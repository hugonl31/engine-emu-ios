#include "game.hpp"
// free4 9584
bool f46(Value a2_9007, Value b_9008, bool all6_9009, Value items_8999) { 
return !truthy(({ const Value t617 = items_8999; ({ const Value t618[] = {Value(function(w47, "", 1, {Value(all6_9009), b_9008, a2_9007}, 2))}; invoke(t617, NM(73), SITE(288), t618, uint32_t(1)); }); }));
}
// stripes 14271
Value f132(Value P15_9501, double y02_9502, double y12_9503, double w_9504) { Globals& G = *now_; if (missing(w_9504)) w_9504 = 114.0; 
(void)({ const Value t1650[] = {P15_9501, ({ const Value t1651[] = {Value((-w_9504)), Value(y02_9502), Value(w_9504), Value(y12_9503)}; call(G.bx3_445, undefined, t1651, uint32_t(4)); }), Value(function(w133, "", 0, {P15_9501, Value(w_9504), Value(y02_9502), Value(y12_9503)}, 2))}; call(G.inside3_452, undefined, t1650, uint32_t(3)); });
return undefined;
}
// at19 23850
Value f278(double i_10667, Value P15_10659, Value n3_10660) { 
return element(P15_10659, Jmax(0.0, Jmin((num(n3_10660) - 1.0), i_10667)));
}
// function 24081
Value w305(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_10745 = c.fn->held_()[0]; const Value topL_10776 = c.fn->held_()[1]; const Value footL_10777 = c.fn->held_()[2]; const Value fill_10765 = c.fn->held_()[3]; const Value pale2_10768 = c.fn->held_()[4]; const Value lum2_10766 = c.fn->held_()[5];   
Value g_10824 = ({ const Value t4331 = ctx_10745; ({ const Value t4332[] = {Value(0.0), topL_10776, Value(0.0), footL_10777}; invoke(t4331, NM(301), SITE(2415), t4332, uint32_t(4)); }); }); Value own9_10825 = ({ const Value t4333[] = {fill_10765, pale2_10768, Value(0.1)}; call(G.mix4_712, undefined, t4333, uint32_t(3)); });
(void)({ const Value t4334 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t4335[] = {Value(function(w306, "", 2, {g_10824, lum2_10766, fill_10765, pale2_10768, own9_10825}, 2))}; invoke(t4334, NM(21), SITE(2416), t4335, uint32_t(1)); }); });
return g_10824;
}
// at19 37926
double f390(double X2_11390, Value m4_11391, Value w_11354, Value side8_11358, bool front7_11372, Value q2_11362) { Globals& G = *now_; 
Value S44_11392 = ({ const Value t6018 = w_11354; ({ const Value t6019[] = {Value(X2_11390)}; invoke(t6018, NM(497), SITE(3686), t6019, uint32_t(1)); }); }); double k2_11393 = (less(side8_11358, Value(0.0), 0) ? (num(({ const Value t6020[] = {S44_11392}; call(G.farOf_299, undefined, t6020, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t6021[] = {S44_11392}; call(G.nearOf_298, undefined, t6021, uint32_t(1)); }))));
return (front7_11372 ? (truthy(get(q2_11362, NM(491), SITE(3687))) ? ((k2_11393 + 7.2) + (2.9 * num(m4_11391))) : Jmax((k2_11393 + 2.0), (27.4 - (3.2 * num(m4_11391))))) : ((k2_11393 + 1.5) + (4.2 * num(m4_11391))));
}
// h4 41328
Value f559(double a2_12670, Value b_12671, Value world_12649, Value dom_12660, Value c2_12657) { Globals& G = *now_; 
return ({ const Value t8122[] = {get(world_12649, NM(492), SITE(5077)), Value((1820.0 + a2_12670)), (truthy(dom_12660) ? add(Value(7000.0), get(c2_12657, NM(632), SITE(5078))) : Value(double(i32((num(get(c2_12657, NM(486), SITE(5079))) / 100.0)) | i32(0.0)))), b_12671}; call(G.hash_268, undefined, t8122, uint32_t(4)); });
}
// lit8 42593
Value f580(double n3_12797, Value K2_12791, Value L5_12793) { Globals& G = *now_; 
return ({ const Value t8444 = K2_12791; ({ const Value t8445[] = {({ const Value t8446 = K2_12791; ({ const Value t8447[] = {({ const Value t8448 = L5_12793; ({ const Value t8449[] = {listed({Value(92.0), Value(100.0), Value(104.0)})}; invoke(t8448, NM(193), SITE(5276), t8449, uint32_t(1)); }); }), G.WARM6_1327, Value((0.8 * num(({ const Value t8450 = L5_12793; ({ const Value t8451[] = {Value(n3_12797), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t8450, NM(220), SITE(5277), t8451, uint32_t(4)); }); }))))}; invoke(t8446, NM(556), SITE(5278), t8447, uint32_t(3)); }); })}; invoke(t8444, NM(555), SITE(5279), t8445, uint32_t(1)); }); });
}
// at19 43525
Value w599(const Call& c) { (void)c;   const Value a2_12970 = c.fn->held_()[0]; const double d_12926 = num(c.fn->held_()[1]); const Value m3_12922 = c.fn->held_()[2];  Value q2_12974 = c[0]; Value h4_12975 = c[1]; 
return listed({({ Value t8953 = element(a2_12970, 0.0); add(t8953, Value(((d_12926 * num(q2_12974)) * num(m3_12922)))); }), Value(({ Value t8954 = element(a2_12970, 1.0); (num(t8954) - (num(h4_12975) * num(m3_12922))); }))});
}
// function 44593
Value w617(const Call& c) { Globals& G = *now_; (void)c;     Value v_13159 = c[0]; Value i_13160 = c[1]; 
return ({ const Value t9331[] = {v_13159, element(G.GLASS4_1360, i_13160), Value(0.56)}; call(G.mix3_265, undefined, t9331, uint32_t(3)); });
}
// function 48802
Value w697(const Call& c) { (void)c;   const Value high4_13556 = c.fn->held_()[0]; Box* a2_13727 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_13554 = c.fn->held_()[2]; const double m3_13545 = num(c.fn->held_()[3]); const Value X_13543 = c.fn->held_()[4]; const Value E2_13551 = c.fn->held_()[5]; const Value H7_13549 = c.fn->held_()[6]; const Value G23_13550 = c.fn->held_()[7];  Value u_13729 = c[0]; 
return Value(std::fabs(num(element(f684(add(a2_13727->v, u_13729), humps_13554, m3_13545, X_13543, E2_13551, H7_13549, G23_13550), 1.0))));
}
// wished 48578
Value f756(Value c2_13919, Box* seed2_13456, Box* REG_13459, Box* journeys9_13466, Box* JOURNEYS_13460) { Globals& G = *now_; 
Value p_13921 = f754(c2_13919, journeys9_13466, JOURNEYS_13460, seed2_13456); Value pt_13922 = f757(p_13921, REG_13459); Value ct_13923 = f757(c2_13919, REG_13459); Value a2_13924 = (truthy(pt_13922) ? f755(f754(p_13921, journeys9_13466, JOURNEYS_13460, seed2_13456), REG_13459, seed2_13456) : f755(p_13921, REG_13459, seed2_13456)); Value b_13925 = (truthy(ct_13923) ? f755(f753(c2_13919, journeys9_13466, JOURNEYS_13460, seed2_13456), REG_13459, seed2_13456) : f755(c2_13919, REG_13459, seed2_13456));
Value far8_13928 = (truthy(ct_13923) ? f753(c2_13919, journeys9_13466, JOURNEYS_13460, seed2_13456) : (truthy(pt_13922) ? f754(p_13921, journeys9_13466, JOURNEYS_13460, seed2_13456) : c2_13919)); Value low9_13929 = ({ const Value t10781 = ({ const Value t10776 = f759(p_13921, REG_13459); truthy(t10776) ? t10776 : f759(c2_13919, REG_13459); }); truthy(t10781) ? t10781 : ({ const Value t10780 = ({ const Value t10777 = pt_13922; truthy(t10777) ? t10777 : ct_13923; }); !truthy(t10780) ? t10780 : ({ const Value t10779 = ({ const Value t10778 = f758(p_13921, REG_13459); truthy(t10778) ? t10778 : f758(c2_13919, REG_13459); }); truthy(t10779) ? t10779 : f758(far8_13928, REG_13459); }); }); });
if (truthy(low9_13929)) {
return Value((truthy(({ const Value t10787 = listed({p_13921, c2_13919, far8_13928}); ({ const Value t10788[] = {Value(function(w760, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13459), 0)}, 2))}; invoke(t10787, NM(73), SITE(6739), t10788, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t10782[] = {seed2_13456->v, Value(32.0), get(c2_13919, NM(632), SITE(6732)), get(c2_13919, NM(495), SITE(6733))}; call(G.hash_268, undefined, t10782, uint32_t(4)); })))) : (truthy(({ const Value t10785 = listed({p_13921, c2_13919, far8_13928}); ({ const Value t10786[] = {Value(function(w761, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13459), 0)}, 2))}; invoke(t10785, NM(73), SITE(6738), t10786, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t10783[] = {seed2_13456->v, Value(32.0), get(c2_13919, NM(632), SITE(6734)), get(c2_13919, NM(495), SITE(6735))}; call(G.hash_268, undefined, t10783, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t10784[] = {seed2_13456->v, Value(32.0), get(c2_13919, NM(632), SITE(6736)), get(c2_13919, NM(495), SITE(6737))}; call(G.hash_268, undefined, t10784, uint32_t(4)); })))))));
}
if (truthy(({ const Value t10789 = pt_13922; truthy(t10789) ? t10789 : ct_13923; }))) {
return ({ const Value t10790[] = {a2_13924, b_13925, Value((truthy(pt_13922) ? 0.53 : 0.47))}; call(G.mix3_265, undefined, t10790, uint32_t(3)); });
}
return Value((({ Value t10793 = get(p_13921, NM(199), SITE(6743)); equal(t10793, get(c2_13919, NM(199), SITE(6744))); }) ? (num(add(a2_13924, b_13925)) / 2.0) : (Jmin(num(a2_13924), num(b_13925)) + ({ double t10792 = std::fabs((num(a2_13924) - num(b_13925))); (t10792 * num(({ const Value t10791 = get((less(a2_13924, b_13925, 1) ? element(REG_13459->v, get(p_13921, NM(199), SITE(6740))) : element(REG_13459->v, get(c2_13919, NM(199), SITE(6741)))), NM(761), SITE(6742)); !t10791.none() ? t10791 : Value(0.42); }))); }))));
}
Value w756(const Call& c) { (void)c; Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f756(c[0], seed2_13456, REG_13459, journeys9_13466, JOURNEYS_13460)); }
// plan 49446
Value f835(Value o_14245, double d_14246, Value acc_14247, double top3_14248, Value kind3_14249) { Globals& G = *now_; 
Value c2_14250 = ({ const Value t11161[] = {o_14245}; call(G.share_1528, undefined, t11161, uint32_t(1)); }); double fast_14251 = (num(element(G.FAST_1522, kind3_14249)) * num(c2_14250)); double most2_14252 = ({ double t11163 = (num(acc_14247) * G.LANE2_1520); Jmin(t11163, ({ double t11162 = G.G3_1519; (t11162 * std::tan((num(element(G.MOST4_1523, kind3_14249)) * num(c2_14250)))); })); }); double v_14253 = ({ Value t11165 = ({ const Value t11164 = get(o_14245, NM(786), SITE(7035)); truthy(t11164) ? t11164 : Value(0.0); }); (num(t11165) * G.LANE2_1520); }); double a2_14254 = ({ double t11166 = G.G3_1519; (t11166 * std::tan(num(get(o_14245, NM(787), SITE(7036))))); }); double j_14255 = ({ double t11169 = ({ Value t11167 = get(o_14245, NM(278), SITE(7037)); (num(t11167) * G.G3_1519); }); (t11169 * (1.0 + ({ double t11168 = ((a2_14254 * a2_14254) / G.G3_1519); (t11168 / G.G3_1519); }))); }); double V5_14256 = (Jmax((top3_14248 * G.LANE2_1520), std::fabs(v_14253)) * 1.05); double A3_14257 = (Jmax(most2_14252, std::fabs(a2_14254)) * 1.03); double F6_14258 = (Jmax(fast_14251, std::fabs(num(get(o_14245, NM(278), SITE(7038))))) * 1.03);
Value best2_14259 = null; double least_14260 = 1000000000.0; double T6_14261 = Jmax(0.35, (num(({ const Value t11170[] = {Value(std::fabs(d_14246)), Value(most2_14252), Value((top3_14248 * G.LANE2_1520)), Value(fast_14251)}; call(G.secs_1529, undefined, t11170, uint32_t(4)); })) * (((d_14246 * v_14253) > 0.0) ? 0.5 : 1.0)));
double lo_14262 = Jmin(0.0, d_14246); double hi_14263 = Jmax(0.0, d_14246); double u_14264 = Jsign(v_14253); double tr_14265 = (0.3 + ((Jmax(0.0, (a2_14254 * u_14264)) / G.G3_1519) / fast_14251)); double vp_14266 = (std::fabs(v_14253) + ((Jmax(0.0, (a2_14254 * u_14264)) * tr_14265) / 2.0)); double more8_14267 = ((0.15 + (vp_14266 * tr_14265)) + (((vp_14266 * vp_14266) / 2.0) / most2_14252));
{ double n3_14268 = 0.0;
for (; (n3_14268 < 26.0); (n3_14268 = (n3_14268 + 1.0)), (void)(T6_14261 = (T6_14261 * 1.09))) {
{
Value C7_14269 = ({ const Value t11172[] = {Value(d_14246), Value(v_14253), Value(a2_14254), Value(j_14255), Value(T6_14261)}; call(G.curve3_1530, undefined, t11172, uint32_t(5)); });
double bad_14270 = (({ double t11175 = (std::fabs(num(({ const Value t11173[] = {Value(a2_14254), Value(({ double t11174 = (24.0 * num(element(get(C7_14269, NM(186), SITE(7039)), 0.0))); (t11174 / Jpow(T6_14261, 4.0)); }))}; call(G.tipOf_1532, undefined, t11173, uint32_t(2)); }))) / fast_14251); (t11175 / G.SOFT2_1524); }) / 1.6);
{ double i_14271 = 1.0;
for (; ((i_14271 < 14.0) && ({ double t11177 = bad_14270; (t11177 < least_14260); })); (i_14271 = (i_14271 + 1.0))) {
{
const Value t11179 = listOf(({ const Value t11178[] = {C7_14269, Value((i_14271 / 14.0))}; call(G.at4_1531, undefined, t11178, uint32_t(2)); })); Value x_14272 = element(t11179, 0.0); Value q2_14273 = element(t11179, 1.0); Value r4_14274 = element(t11179, 2.0); Value s2_14275 = element(t11179, 3.0);
(void)(bad_14270 = ({ double t11182 = bad_14270; double t11183 = (std::fabs(num(({ const Value t11180[] = {r4_14274, s2_14275}; call(G.tipOf_1532, undefined, t11180, uint32_t(2)); }))) / F6_14258); Jmax(Jmax(Jmax(Jmax(t11182, (std::fabs(num(q2_14273)) / V5_14256)), (std::fabs(num(r4_14274)) / A3_14257)), t11183), ((({ double t11181 = (lo_14262 - num(x_14272)); Jmax(t11181, (num(x_14272) - hi_14263)); }) - (((d_14246 * v_14253) < 0.0) ? more8_14267 : 0.0)) / 0.25)); }));
}
} }
if (({ double t11184 = bad_14270; (t11184 < least_14260); })) {
{
(void)(least_14260 = bad_14270);
(void)(best2_14259 = C7_14269);
}
}
if ((bad_14270 <= 1.0)) {
break;
}
}
} }
return best2_14259;
}
// function 50001
Value w857(const Call& c) { (void)c;   const Value o_14485 = c.fn->held_()[0];  Value e_14487 = c[0]; 
return add(element(e_14487, 0.0), o_14485);
}
// pool4 50404
Value f873(double px3_14621, double py2_14622, double rx_14623, double ry_14624, Value col_14625, double A3_14626, Value c2_14611) { Globals& G = *now_; 
if ((A3_14626 < 0.01)) {
return undefined;
}
(void)({ const Value t12036 = c2_14611; invoke(t12036, NM(35), SITE(7758), nullptr, uint32_t(0)); });
(void)({ const Value t12037 = c2_14611; ({ const Value t12038[] = {Value(px3_14621), Value(py2_14622)}; invoke(t12037, NM(187), SITE(7759), t12038, uint32_t(2)); }); });
(void)({ const Value t12039 = c2_14611; ({ const Value t12040[] = {Value(1.0), Value((ry_14624 / rx_14623))}; invoke(t12039, NM(188), SITE(7760), t12040, uint32_t(2)); }); });
Value g_14627 = ({ const Value t12041 = c2_14611; ({ const Value t12042[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_14623)}; invoke(t12041, NM(44), SITE(7761), t12042, uint32_t(6)); }); });
(void)({ const Value t12043 = g_14627; ({ const Value t12044[] = {Value(0.0), ({ const Value t12045[] = {col_14625, Value(A3_14626)}; call(G.rgba_1606, undefined, t12045, uint32_t(2)); })}; invoke(t12043, NM(45), SITE(7762), t12044, uint32_t(2)); }); });
(void)({ const Value t12046 = g_14627; ({ const Value t12047[] = {Value(0.45), ({ const Value t12048[] = {col_14625, Value((A3_14626 * 0.42))}; call(G.rgba_1606, undefined, t12048, uint32_t(2)); })}; invoke(t12046, NM(45), SITE(7763), t12047, uint32_t(2)); }); });
(void)({ const Value t12049 = g_14627; ({ const Value t12050[] = {Value(1.0), ({ const Value t12051[] = {col_14625, Value(0.0)}; call(G.rgba_1606, undefined, t12051, uint32_t(2)); })}; invoke(t12049, NM(45), SITE(7764), t12050, uint32_t(2)); }); });
(void)({ const Value t12052 = g_14627; set(c2_14611, NM(27), t12052, SITE(7765)); t12052; });
(void)({ const Value t12053 = c2_14611; ({ const Value t12054[] = {Value((-rx_14623)), Value((-rx_14623)), Value((rx_14623 * 2.0)), Value((rx_14623 * 2.0))}; invoke(t12053, NM(46), SITE(7766), t12054, uint32_t(4)); }); });
(void)({ const Value t12055 = c2_14611; invoke(t12055, NM(40), SITE(7767), nullptr, uint32_t(0)); });
return undefined;
}
// at19 57031
Value f953(double q2_15306, double d_15307, Value hx7_15200, Value ls_15202, Value lc_15203, Value h4_15199) { 
return listed({({ Value t13549 = add(hx7_15200, Value((num(ls_15202) * q2_15306))); add(t13549, Value((num(lc_15203) * d_15307))); }), Value(({ Value t13550 = add(h4_15199, Value((num(lc_15203) * q2_15306))); (num(t13550) - (num(ls_15202) * d_15307)); }))});
}
// plug 57650
Value w1043(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value line10_15354 = c.fn->held_()[3]; const Value c2_15350 = c.fn->held_()[4]; const Value w_15351 = c.fn->held_()[5];   
(void)({ Value t14225 = listed({listed({x_15361, Value((num(y_15362) - 0.02))}), listed({add(x_15361, Value(0.03)), add(y_15362, Value(0.07))})}); f964(t14225, 0.03, ({ const Value t14224[] = {TX(879)}; call(tint4_15353, undefined, t14224, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ Value t14227 = listed({listed({add(x_15361, Value(0.03)), add(y_15362, Value(0.07))}), listed({add(x_15361, Value(0.04)), add(y_15362, Value(0.1))})}); f964(t14227, 0.02, ({ const Value t14226[] = {TX(520)}; call(tint4_15353, undefined, t14226, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
return undefined;
}
// function 57995
Value w1063(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_15498 = c.fn->held_()[0]; const Value elb_15499 = c.fn->held_()[1]; const Value q2_15448 = c.fn->held_()[2]; const Value leap3_15483 = c.fn->held_()[3]; const bool step5_15456 = truthy(c.fn->held_()[4]); const double ph_15482 = num(c.fn->held_()[5]); const Value OFF7_15485 = c.fn->held_()[6]; const Value o_15447 = c.fn->held_()[7]; const Value duty_15486 = c.fn->held_()[8]; const double down5_15488 = num(c.fn->held_()[9]); const bool fine2_15457 = truthy(c.fn->held_()[10]); const Value id_15454 = c.fn->held_()[11]; const double rise_15490 = num(c.fn->held_()[12]); const Value sit2_15491 = c.fn->held_()[13]; const Value itch_15474 = c.fn->held_()[14]; const Value T6_15455 = c.fn->held_()[15];  Value i_15540 = c[0]; 
bool hind_15541 = less(i_15540, Value(2.0), 0); bool far8_15542 = !truthy(double(i32(num(i_15540)) & i32(1.0)));
Value top3_15543 = (hind_15541 ? hip_15498 : elb_15499);
Value rest5_15544 = (hind_15541 ? get(q2_15448, NM(246), SITE(9372)) : get(q2_15448, NM(249), SITE(9373))); Value H7_15545 = element(rest5_15544, 1.0); Value X0_15546 = add(add(element(rest5_15544, 0.0), Value((hind_15541 ? (-0.05) : 0.01))), Value((far8_15542 ? (hind_15541 ? 0.07 : (-0.06)) : 0.0))); Value w_15547 = (hind_15541 ? get(q2_15448, NM(996), SITE(9374)) : get(q2_15448, NM(577), SITE(9375)));
Value fx2_15548 = X0_15546; Value fy2_15549 = Value(0.0);
if (truthy(leap3_15483)) {
{
double e_15556 = (far8_15542 ? 0.06 : 0.0);
if (hind_15541) {
{
(void)(fx2_15548 = ({ Value t14698 = fx2_15548; add(t14698, Value((num(({ const Value t14697[] = {Value((-0.36)), Value(0.16), leap3_15483}; call(G.mix3_265, undefined, t14697, uint32_t(3)); })) - e_15556))); }));
(void)(fy2_15549 = Value((num(({ const Value t14699[] = {Value(0.04), Value(0.3), leap3_15483}; call(G.mix3_265, undefined, t14699, uint32_t(3)); })) * num(H7_15545))));
}
} else {
{
(void)(fx2_15548 = ({ Value t14701 = fx2_15548; add(t14701, add(({ const Value t14700[] = {Value(0.02), Value(0.26), leap3_15483}; call(G.mix3_265, undefined, t14700, uint32_t(3)); }), Value(e_15556))); }));
(void)(fy2_15549 = Value((num(({ const Value t14702[] = {Value(0.42), Value(0.06), leap3_15483}; call(G.mix3_265, undefined, t14702, uint32_t(3)); })) * num(H7_15545))));
}
}
}
} else {
if (step5_15456) {
{
Value f3_15557 = ({ const Value t14703[] = {add(Value(ph_15482), element(OFF7_15485, i_15540)), ({ const Value t14704[] = {q2_15448, get(o_15447, NM(617), SITE(9376)), duty_15486}; call(G.reach__1899, undefined, t14704, uint32_t(3)); }), duty_15486, Value(((hind_15541 ? 0.1 : 0.13) * (truthy(get(o_15447, NM(617), SITE(9377))) ? 1.7 : 1.0)))}; call(G.foot__1902, undefined, t14703, uint32_t(4)); });
(void)(fx2_15548 = ({ Value t14705 = fx2_15548; add(t14705, element(f3_15557, 0.0)); }));
(void)(fy2_15549 = ({ Value t14706 = fy2_15549; add(t14706, element(f3_15557, 1.0)); }));
(void)(top3_15543 = listed({({ Value t14707 = element(top3_15543, 0.0); add(t14707, Value((num(element(f3_15557, 0.0)) * (hind_15541 ? 0.12 : 0.3)))); }), element(top3_15543, 1.0)}));
}
} else {
if ((!truthy(down5_15488) && fine2_15457)) {
(void)(fx2_15548 = ({ Value t14709 = fx2_15548; add(t14709, Value(((num(({ const Value t14708[] = {id_15454, add(Value(60.0), i_15540)}; call(G.hash_268, undefined, t14708, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t14710 = !hind_15541; !t14710 ? Value(t14710) : Value(rise_15490); }))) {
{
(void)(fy2_15549 = add(fy2_15549, Value(rise_15490)));
(void)(fx2_15548 = add(fx2_15548, Value(0.06)));
}
}
if (truthy(({ const Value t14711 = get(o_15447, NM(991), SITE(9378)); !truthy(t14711) ? t14711 : Value(hind_15541); }))) {
(void)(fx2_15548 = ({ Value t14712 = fx2_15548; add(t14712, Value((0.16 * num(get(o_15447, NM(991), SITE(9379)))))); }));
}
if (truthy(({ const Value t14713 = sit2_15491; !truthy(t14713) ? t14713 : Value(hind_15541); }))) {
{
Value hk_15558 = listed({add(add(element(top3_15543, 0.0), Value(0.06)), Value((far8_15542 ? 0.07 : 0.0))), Value((num(element(w_15547, 2.0)) * 1.3))}); Value kn2_15559 = listed({add(({ Value t14714 = element(top3_15543, 0.0); add(t14714, Value((0.36 * num(H7_15545)))); }), Value((far8_15542 ? 0.06 : 0.0))), ({ Value t14715 = element(top3_15543, 1.0); add(t14715, Value((0.28 * num(H7_15545)))); })});
return made(SHAPE(162), {Value(far8_15542), Value(hind_15541), listed({top3_15543, kn2_15559, hk_15558, listed({({ Value t14716 = element(hk_15558, 0.0); add(t14716, Value((0.14 * num(H7_15545)))); }), element(w_15547, 2.0)}), listed({({ Value t14717 = element(hk_15558, 0.0); add(t14717, Value((0.34 * num(H7_15545)))); }), Value((num(element(w_15547, 3.0)) * 0.8))})}), listed({Value((num(element(w_15547, 0.0)) * 1.15)), Value((num(element(w_15547, 1.0)) * 1.7)), Value((num(element(w_15547, 2.0)) * 1.2)), element(w_15547, 2.0), element(w_15547, 3.0)})});
}
}
if (truthy(down5_15488)) {
{
if (hind_15541) {
{
Value hk_15561 = listed({Value((num(add(element(get(q2_15448, NM(246), SITE(9380)), 0.0), Value(0.02))) - (far8_15542 ? (-0.08) : 0.0))), add(element(w_15547, 2.0), Value(0.01))});
return made(SHAPE(162), {Value(far8_15542), Value(hind_15541), listed({top3_15543, ({ const Value t14718[] = {element(top3_15543, 0.0), element(top3_15543, 1.0), element(hk_15561, 0.0), element(hk_15561, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_1896, undefined, t14718, uint32_t(7)); }), hk_15561, listed({({ Value t14719 = element(hk_15561, 0.0); add(t14719, Value((num(H7_15545) * 0.36))); }), element(w_15547, 2.0)}), listed({({ Value t14720 = element(hk_15561, 0.0); add(t14720, Value((num(H7_15545) * 0.42))); }), Value((num(element(w_15547, 3.0)) * 0.8))})}), listed({Value((num(element(w_15547, 0.0)) * 1.1)), Value((num(element(w_15547, 1.0)) * 1.2)), element(w_15547, 2.0), element(w_15547, 2.0), element(w_15547, 3.0)})});
}
}
Value kn2_15560 = listed({add(({ Value t14721 = element(get(q2_15448, NM(249), SITE(9381)), 0.0); add(t14721, Value((num(H7_15545) * 0.34))); }), Value((far8_15542 ? 0.1 : 0.0))), add(element(w_15547, 2.0), Value(0.01))});
return made(SHAPE(162), {Value(far8_15542), Value(hind_15541), listed({top3_15543, listed({({ const Value t14722[] = {element(top3_15543, 0.0), element(kn2_15560, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t14722, uint32_t(3)); }), ({ const Value t14723[] = {element(top3_15543, 1.0), element(kn2_15560, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t14723, uint32_t(3)); })}), kn2_15560, listed({Value(({ Value t14724 = element(kn2_15560, 0.0); (num(t14724) - (num(H7_15545) * 0.3)); })), Value((num(element(w_15547, 2.0)) * 0.9))}), listed({Value(({ Value t14725 = element(kn2_15560, 0.0); (num(t14725) - (num(H7_15545) * 0.36)); })), Value((num(element(w_15547, 3.0)) * 0.7))})}), listed({element(w_15547, 0.0), element(w_15547, 1.0), Value((num(element(w_15547, 1.0)) * 0.9)), element(w_15547, 2.0), element(w_15547, 3.0)})});
}
}
double turn8_15550 = 0.0;
if (truthy(({ const Value t14726 = get(o_15447, NM(882), SITE(9382)); !truthy(t14726) ? t14726 : Value(equal(i_15540, Value(1.0))); }))) {
{
(void)(fx2_15548 = Value(({ Value t14727 = element(get(q2_15448, NM(246), SITE(9383)), 0.0); (num(t14727) - (0.62 * num(H7_15545))); })));
(void)(fy2_15549 = Value((num(H7_15545) * 0.78)));
(void)(turn8_15550 = 1.35);
}
}
if (truthy(({ const Value t14728 = itch_15474; !truthy(t14728) ? t14728 : Value(equal(i_15540, Value(1.0))); }))) {
{
(void)(fx2_15548 = ({ const Value t14729[] = {fx2_15548, add(element(get(q2_15448, NM(249), SITE(9384)), 0.0), Value(0.12)), itch_15474}; call(G.mix3_265, undefined, t14729, uint32_t(3)); }));
(void)(fy2_15549 = ({ const Value t14730[] = {fy2_15549, Value((0.86 + (0.05 * num(({ const Value t14731[] = {Value((num(T6_15455) * 40.0))}; call(G.sin4_1864, undefined, t14731, uint32_t(1)); }))))), itch_15474}; call(G.mix3_265, undefined, t14730, uint32_t(3)); }));
(void)(turn8_15550 = ((-1.2) * num(itch_15474)));
}
}
double pn_15551 = (truthy(get(q2_15448, NM(995), SITE(9385))) ? 0.085 : 0.075); double up6_15552 = ({ Value t14733 = fy2_15549; (num(t14733) - (truthy(({ const double t14732 = rise_15490; !truthy(t14732) ? Value(t14732) : Value(!hind_15541); })) ? rise_15490 : 0.0)); });
if (hind_15541) {
{
Value lean6_15562 = ({ Value t14735 = add(({ const Value t14734[] = {Value(((num(X0_15546) - num(fx2_15548)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp4_264, undefined, t14734, uint32_t(3)); }), Value((up6_15552 * 1.6))); add(t14735, Value(turn8_15550)); }); double Mt_15563 = (num(H7_15545) * (truthy(get(q2_15448, NM(995), SITE(9386))) ? 0.3 : 0.33)); Value ft2_15564 = listed({Value(((num(fx2_15548) - 0.02) - (0.25 * up6_15552))), add(fy2_15549, Value(pn_15551))}); Value hk_15565 = listed({Value(({ Value t14738 = ({ Value t14737 = element(ft2_15564, 0.0); add(t14737, Value((num(({ const Value t14736[] = {lean6_15562}; call(G.sin4_1864, undefined, t14736, uint32_t(1)); })) * Mt_15563))); }); (num(t14738) - (truthy(get(q2_15448, NM(995), SITE(9387))) ? 0.045 : 0.02)); })), ({ Value t14740 = element(ft2_15564, 1.0); add(t14740, Value((num(({ const Value t14739[] = {lean6_15562}; call(G.cos3_1865, undefined, t14739, uint32_t(1)); })) * Mt_15563))); })}); Value d2_15566 = ({ const Value t14741[] = {Value(((num(element(get(q2_15448, NM(246), SITE(9388)), 0.0)) - num(X0_15546)) + 0.02)), Value(((num(H7_15545) - pn_15551) - Mt_15563))}; call(G.hypot3_1871, undefined, t14741, uint32_t(2)); }); double la_15567 = (num(d2_15566) * 0.56); double lb_15568 = (num(d2_15566) * 0.54);
return made(SHAPE(162), {Value(far8_15542), Value(hind_15541), listed({top3_15543, ({ const Value t14742[] = {element(top3_15543, 0.0), element(top3_15543, 1.0), element(hk_15565, 0.0), element(hk_15565, 1.0), Value(la_15567), Value(lb_15568), Value(1.0)}; call(G.bend_1896, undefined, t14742, uint32_t(7)); }), hk_15565, ft2_15564, listed({({ Value t14743 = fx2_15548; add(t14743, Value((truthy(get(q2_15448, NM(995), SITE(9389))) ? 0.03 : 0.012))); }), add(fy2_15549, Value(0.02))})}), listed({element(w_15547, 0.0), Value((num(element(w_15547, 1.0)) * 1.45)), Value((num(element(w_15547, 1.0)) * 0.8)), element(w_15547, 2.0), element(w_15547, 3.0)})});
}
}
Value ft_15553 = listed({Value(((num(fx2_15548) - 0.012) - (0.5 * up6_15552))), add(fy2_15549, Value(pn_15551))}); double d_15554 = (num(H7_15545) - pn_15551); Value kn_15555 = ({ const Value t14744[] = {element(top3_15543, 0.0), element(top3_15543, 1.0), element(ft_15553, 0.0), element(ft_15553, 1.0), Value((d_15554 * 0.52)), Value((d_15554 * 0.492)), Value(1.0)}; call(G.bend_1896, undefined, t14744, uint32_t(7)); });
return made(SHAPE(162), {Value(far8_15542), Value(hind_15541), listed({top3_15543, listed({({ const Value t14745[] = {element(top3_15543, 0.0), element(kn_15555, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t14745, uint32_t(3)); }), ({ const Value t14746[] = {element(top3_15543, 1.0), element(kn_15555, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t14746, uint32_t(3)); })}), kn_15555, ft_15553, listed({({ Value t14747 = fx2_15548; add(t14747, Value((truthy(get(q2_15448, NM(995), SITE(9390))) ? 0.03 : 0.012))); }), add(fy2_15549, Value(0.02))})}), listed({element(w_15547, 0.0), Value((num(element(w_15547, 1.0)) * 1.12)), Value((num(element(w_15547, 1.0)) * 0.88)), element(w_15547, 2.0), element(w_15547, 3.0)})});
}
// function 58423
Value w1083(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15442 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_15706 = c.fn->held_()[1]; const Value Y_15707 = c.fn->held_()[2]; const Value a2_15708 = c.fn->held_()[3]; const Value b_15709 = c.fn->held_()[4]; const Value pale2_15470 = c.fn->held_()[5]; const bool near14_15458 = truthy(c.fn->held_()[6]);   
(void)({ const Value t15212 = c2_15442->v; invoke(t15212, NM(119), SITE(9673), nullptr, uint32_t(0)); });
(void)({ const Value t15213 = c2_15442->v; ({ const Value t15214[] = {X_15706, Y_15707, a2_15708, b_15709, Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15213, NM(324), SITE(9674), t15214, uint32_t(7)); }); });
(void)({ Value t15217 = c2_15442->v; ({ const Value t15216 = ({ const Value t15215[] = {pale2_15470, TX(947), Value(0.6)}; call(G.blend3_1878, undefined, t15215, uint32_t(3)); }); set(t15217, NM(27), t15216, SITE(9675)); t15216; }); });
(void)({ const Value t15218 = c2_15442->v; invoke(t15218, NM(204), SITE(9676), nullptr, uint32_t(0)); });
if (near14_15458) {
{
(void)({ const Value t15219 = c2_15442->v; invoke(t15219, NM(119), SITE(9677), nullptr, uint32_t(0)); });
(void)({ const Value t15220 = c2_15442->v; ({ const Value t15221[] = {Value((num(X_15706) - 0.03)), Value((num(Y_15707) - (num(b_15709) * 0.8)))}; invoke(t15220, NM(326), SITE(9678), t15221, uint32_t(2)); }); });
(void)({ const Value t15222 = c2_15442->v; ({ const Value t15223[] = {Value((num(X_15706) - 0.03)), Value((num(Y_15707) - (num(b_15709) * 1.35)))}; invoke(t15222, NM(276), SITE(9679), t15223, uint32_t(2)); }); });
(void)({ const Value t15224 = c2_15442->v; ({ const Value t15225[] = {add(X_15706, Value(0.05)), Value((num(Y_15707) - (num(b_15709) * 0.8)))}; invoke(t15224, NM(326), SITE(9680), t15225, uint32_t(2)); }); });
(void)({ const Value t15226 = c2_15442->v; ({ const Value t15227[] = {add(X_15706, Value(0.055)), Value((num(Y_15707) - (num(b_15709) * 1.3)))}; invoke(t15226, NM(276), SITE(9681), t15227, uint32_t(2)); }); });
(void)({ Value t15229 = c2_15442->v; ({ const Value t15228 = get(c2_15442->v, NM(27), SITE(9682)); set(t15229, NM(289), t15228, SITE(9683)); t15228; }); });
(void)({ const double t15230 = 0.028; set(c2_15442->v, NM(290), Value(t15230), SITE(9684)); t15230; });
(void)({ const Value t15231 = c2_15442->v; invoke(t15231, NM(291), SITE(9685), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 58440
Value w1084(const Call& c) { (void)c;   const Value face7_15516 = c.fn->held_()[0]; const Value q2_15448 = c.fn->held_()[1]; const Value hcol_15468 = c.fn->held_()[2]; const double flick22_15478 = num(c.fn->held_()[3]); const double flick3_15477 = num(c.fn->held_()[4]); const Value ha_15510 = c.fn->held_()[5]; const bool step5_15456 = truthy(c.fn->held_()[6]); const double ph_15482 = num(c.fn->held_()[7]); const Value eat_15481 = c.fn->held_()[8]; Box* c2_15442 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near14_15458 = truthy(c.fn->held_()[10]); const Value al_15480 = c.fn->held_()[11]; const Value line10_15461 = c.fn->held_()[12]; const double lw_15460 = num(c.fn->held_()[13]); const double hs_15507 = num(c.fn->held_()[14]); const bool young2_15453 = truthy(c.fn->held_()[15]); const Value o_15447 = c.fn->held_()[16]; const double m3_15451 = num(c.fn->held_()[17]); const bool close3_15459 = truthy(c.fn->held_()[18]); const Value id_15454 = c.fn->held_()[19];   
if (truthy(face7_15516)) {
return undefined;
}
if (truthy(get(q2_15448, NM(144), SITE(9686)))) {
(void)f1068(get(q2_15448, NM(144), SITE(9687)), true, undefined, undefined, hcol_15468, flick22_15478, flick3_15477, face7_15516, ha_15510, step5_15456, ph_15482, eat_15481, c2_15442, near14_15458, al_15480, line10_15461, lw_15460, hs_15507);
}
(void)f1069(true, q2_15448, young2_15453, o_15447, near14_15458, m3_15451, c2_15442, close3_15459, face7_15516, id_15454);
return undefined;
}
// function 58720
Value w1097(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15448 = c.fn->held_()[0]; const bool near14_15458 = truthy(c.fn->held_()[1]); const double px3_15452 = num(c.fn->held_()[2]); const bool blink2_15475 = truthy(c.fn->held_()[3]); Box* c2_15442 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink2_15469 = c.fn->held_()[5]; const Value hcol_15468 = c.fn->held_()[6]; const Value pat_15466 = c.fn->held_()[7]; const Value face7_15516 = c.fn->held_()[8]; const bool fine2_15457 = truthy(c.fn->held_()[9]); const Value al_15480 = c.fn->held_()[10]; const Value line10_15461 = c.fn->held_()[11]; const double lw_15460 = num(c.fn->held_()[12]); const double hs_15507 = num(c.fn->held_()[13]); const Value id_15454 = c.fn->held_()[14]; const Value o_15447 = c.fn->held_()[15]; const Value pale2_15470 = c.fn->held_()[16]; const Value other2_15467 = c.fn->held_()[17]; const Value base11_15465 = c.fn->held_()[18]; const Value chew_15476 = c.fn->held_()[19]; const bool young2_15453 = truthy(c.fn->held_()[20]); const Value suit2_15462 = c.fn->held_()[21]; const Value T6_15455 = c.fn->held_()[22]; const Value itch_15474 = c.fn->held_()[23]; const Value eat_15481 = c.fn->held_()[24]; const Value name_15443 = c.fn->held_()[25]; const Value given3_15464 = c.fn->held_()[26]; const double m3_15451 = num(c.fn->held_()[27]); const bool close3_15459 = truthy(c.fn->held_()[28]); const double flick22_15478 = num(c.fn->held_()[29]); const double flick3_15477 = num(c.fn->held_()[30]); const Value ha_15510 = c.fn->held_()[31]; const bool step5_15456 = truthy(c.fn->held_()[32]); const double ph_15482 = num(c.fn->held_()[33]);   
Value iris_15755 = (truthy(get(q2_15448, NM(1024), SITE(9834))) ? TX(958) : (truthy(({ const Value t15406 = ({ const Value t15404 = ({ const Value t15403 = get(q2_15448, NM(1012), SITE(9829)); !truthy(t15403) ? t15403 : Value(!truthy(get(q2_15448, NM(387), SITE(9830)))); }); !truthy(t15404) ? t15404 : Value(!truthy(get(q2_15448, NM(1013), SITE(9831)))); }); truthy(t15406) ? t15406 : ({ const Value t15405 = get(q2_15448, NM(506), SITE(9832)); !truthy(t15405) ? t15405 : Value(!truthy(get(q2_15448, NM(1013), SITE(9833)))); }); })) ? TX(959) : TX(960))); Value eyeAt_15756 = Value(function(w1098, "eyeAt", 3, {Value(near14_15458), Value(px3_15452), Value(blink2_15475), Value(reinterpret_cast<uint64_t>(c2_15442), 0), ink2_15469, hcol_15468, iris_15755, q2_15448}, 2)); bool wmark_15757 = (((((equal(pat_15466, TX(906)) || equal(pat_15466, TX(961))) || equal(pat_15466, TX(913))) || equal(pat_15466, TX(962))) || equal(pat_15466, TX(963))) || equal(pat_15466, TX(201))); Value white2_15758 = (wmark_15757 ? (less(element(({ const Value t15407[] = {hcol_15468}; call(G.rgb6_1876, undefined, t15407, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(964)) : Value(0.0));
if (truthy(face7_15516)) {
{
const Value t15408 = listOf(get(q2_15448, NM(169), SITE(9835))); Value a2_15762 = element(t15408, 0.0); Value b_15763 = element(t15408, 1.0); Value l_15764 = element(t15408, 2.0); Value dy_15765 = element(get(q2_15448, NM(287), SITE(9836)), 1.0);
(void)f1069(true, q2_15448, young2_15453, o_15447, near14_15458, m3_15451, c2_15442, close3_15459, face7_15516, id_15454);
(void)f1069(false, q2_15448, young2_15453, o_15447, near14_15458, m3_15451, c2_15442, close3_15459, face7_15516, id_15454);
Value E2_15766 = get(q2_15448, NM(144), SITE(9837));
for (Walk t15409(listed({Value((-1.0)), Value(1.0)})); t15409.next();) { Value sg_15769 = t15409.now();
{
bool flap_15770 = (equal(element(E2_15766, 5.0), TX(923)) || equal(element(E2_15766, 5.0), TX(924))); bool up6_15771 = (equal(element(E2_15766, 5.0), TX(925)) || equal(element(E2_15766, 5.0), TX(225)));
(void)f1068(listed({Value(((num(sg_15769) * num(a2_15762)) * (up6_15771 ? 0.62 : 0.9))), Value((up6_15771 ? 0.13 : 0.075)), Value((num(element(E2_15766, 2.0)) * (up6_15771 ? 0.95 : 0.92))), element(E2_15766, 3.0), Value((up6_15771 ? 1.25 : (flap_15770 ? (-1.15) : (truthy(get(q2_15448, NM(1005), SITE(9838))) ? 1.25 : (0.12 + (less(element(E2_15766, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_15766, 5.0)}), false, sg_15769, undefined, hcol_15468, flick22_15478, flick3_15477, face7_15516, ha_15510, step5_15456, ph_15482, eat_15481, c2_15442, near14_15458, al_15480, line10_15461, lw_15460, hs_15507);
}
}
(void)({ const Value t15410 = c2_15442->v; invoke(t15410, NM(119), SITE(9839), nullptr, uint32_t(0)); });
(void)({ const Value t15411 = c2_15442->v; ({ const Value t15412[] = {Value(0.0), Value(0.15)}; invoke(t15411, NM(326), SITE(9840), t15412, uint32_t(2)); }); });
(void)({ const Value t15413 = c2_15442->v; ({ const Value t15414[] = {Value((num(a2_15762) * 1.05)), Value(0.16), Value((num(a2_15762) * 1.25)), Value(0.04), Value((num(a2_15762) * 0.95)), Value((-0.06))}; invoke(t15413, NM(338), SITE(9841), t15414, uint32_t(6)); }); });
(void)({ const Value t15415 = c2_15442->v; ({ const Value t15416[] = {Value((num(a2_15762) * 0.75)), Value(((-num(l_15764)) * 0.4)), Value((num(b_15763) * 1.25)), Value(((-num(l_15764)) * 0.5)), Value((num(b_15763) * 1.15)), Value(((-num(l_15764)) * 0.68))}; invoke(t15415, NM(338), SITE(9842), t15416, uint32_t(6)); }); });
(void)({ const Value t15417 = c2_15442->v; ({ const Value t15418[] = {Value((num(b_15763) * 1.05)), Value(((-num(l_15764)) * 0.86)), Value((num(b_15763) * 0.5)), Value(((-num(l_15764)) * 0.88)), Value(0.0), Value(((-num(l_15764)) * 0.88))}; invoke(t15417, NM(338), SITE(9843), t15418, uint32_t(6)); }); });
(void)({ const Value t15419 = c2_15442->v; ({ const Value t15420[] = {Value(((-num(b_15763)) * 0.5)), Value(((-num(l_15764)) * 0.88)), Value(((-num(b_15763)) * 1.05)), Value(((-num(l_15764)) * 0.86)), Value(((-num(b_15763)) * 1.15)), Value(((-num(l_15764)) * 0.68))}; invoke(t15419, NM(338), SITE(9844), t15420, uint32_t(6)); }); });
(void)({ const Value t15421 = c2_15442->v; ({ const Value t15422[] = {Value(((-num(b_15763)) * 1.25)), Value(((-num(l_15764)) * 0.5)), Value(((-num(a2_15762)) * 0.75)), Value(((-num(l_15764)) * 0.4)), Value(((-num(a2_15762)) * 0.95)), Value((-0.06))}; invoke(t15421, NM(338), SITE(9845), t15422, uint32_t(6)); }); });
(void)({ const Value t15423 = c2_15442->v; ({ const Value t15424[] = {Value(((-num(a2_15762)) * 1.25)), Value(0.04), Value(((-num(a2_15762)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t15423, NM(338), SITE(9846), t15424, uint32_t(6)); }); });
(void)({ const Value t15425 = c2_15442->v; invoke(t15425, NM(277), SITE(9847), nullptr, uint32_t(0)); });
if (fine2_15457) {
{
(void)({ Value t15427 = c2_15442->v; ({ const double t15426 = (num(al_15480) * 0.72); set(t15427, NM(30), Value(t15426), SITE(9848)); t15426; }); });
(void)({ const Value t15428 = line10_15461; set(c2_15442->v, NM(289), t15428, SITE(9849)); t15428; });
(void)({ const double t15429 = ((lw_15460 * 2.0) / hs_15507); set(c2_15442->v, NM(290), Value(t15429), SITE(9850)); t15429; });
(void)({ const Value t15430 = c2_15442->v; invoke(t15430, NM(291), SITE(9851), nullptr, uint32_t(0)); });
(void)({ const Value t15431 = al_15480; set(c2_15442->v, NM(30), t15431, SITE(9852)); t15431; });
}
}
(void)({ const Value t15432 = hcol_15468; set(c2_15442->v, NM(27), t15432, SITE(9853)); t15432; });
(void)({ const Value t15433 = c2_15442->v; invoke(t15433, NM(204), SITE(9854), nullptr, uint32_t(0)); });
(void)({ const Value t15434 = c2_15442->v; invoke(t15434, NM(35), SITE(9855), nullptr, uint32_t(0)); });
(void)({ const Value t15435 = c2_15442->v; invoke(t15435, NM(121), SITE(9856), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15438 = ({ const Value t15437 = get(q2_15448, NM(1025), SITE(9857)); !truthy(t15437) ? t15437 : Value(less(({ const Value t15436[] = {id_15454, Value(45.0)}; call(G.hash_268, undefined, t15436, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t15438) ? t15438 : white2_15758; }))) {
{
(void)({ const Value t15439 = c2_15442->v; invoke(t15439, NM(119), SITE(9858), nullptr, uint32_t(0)); });
(void)({ const Value t15440 = c2_15442->v; ({ const Value t15441[] = {Value((-0.02)), Value(0.16)}; invoke(t15440, NM(326), SITE(9859), t15441, uint32_t(2)); }); });
(void)({ const Value t15442 = c2_15442->v; ({ const Value t15443[] = {Value(0.02), Value(0.16)}; invoke(t15442, NM(276), SITE(9860), t15443, uint32_t(2)); }); });
(void)({ const Value t15444 = c2_15442->v; ({ const Value t15445[] = {Value((num(b_15763) * 0.5)), Value(((-num(l_15764)) * 0.8))}; invoke(t15444, NM(276), SITE(9861), t15445, uint32_t(2)); }); });
(void)({ const Value t15446 = c2_15442->v; ({ const Value t15447[] = {Value(((-num(b_15763)) * 0.5)), Value(((-num(l_15764)) * 0.8))}; invoke(t15446, NM(276), SITE(9862), t15447, uint32_t(2)); }); });
(void)({ const Value t15448 = c2_15442->v; invoke(t15448, NM(277), SITE(9863), nullptr, uint32_t(0)); });
(void)({ Value t15453 = c2_15442->v; ({ const Value t15452 = (truthy(({ const Value t15451 = white2_15758; !truthy(t15451) ? t15451 : get(o_15447, NM(168), SITE(9865)); })) ? ({ const Value t15449 = o_15447; ({ const Value t15450[] = {white2_15758}; invoke(t15449, NM(168), SITE(9864), t15450, uint32_t(1)); }); }) : pale2_15470); set(t15453, NM(27), t15452, SITE(9866)); t15452; }); });
(void)({ const Value t15454 = c2_15442->v; invoke(t15454, NM(204), SITE(9867), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15455 = get(q2_15448, NM(1013), SITE(9868)); truthy(t15455) ? t15455 : get(q2_15448, NM(36), SITE(9869)); }))) {
{
(void)({ const Value t15456 = c2_15442->v; invoke(t15456, NM(119), SITE(9870), nullptr, uint32_t(0)); });
(void)({ const Value t15457 = c2_15442->v; ({ const Value t15458[] = {Value(0.0), Value(((-num(l_15764)) * 0.74)), Value((num(b_15763) * 1.3)), Value((num(l_15764) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15457, NM(324), SITE(9871), t15458, uint32_t(7)); }); });
(void)({ Value t15462 = c2_15442->v; ({ const Value t15461 = (truthy(get(q2_15448, NM(36), SITE(9872))) ? pale2_15470 : (equal(pat_15466, TX(906)) ? ({ const Value t15459[] = {pale2_15470, TX(927), Value(0.5)}; call(G.blend3_1878, undefined, t15459, uint32_t(3)); }) : ({ const Value t15460[] = {hcol_15468, TX(941), Value(0.55)}; call(G.blend3_1878, undefined, t15460, uint32_t(3)); }))); set(t15462, NM(27), t15461, SITE(9873)); t15461; }); });
(void)({ const Value t15463 = c2_15442->v; invoke(t15463, NM(204), SITE(9874), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t15464 = equal(pat_15466, TX(965)); t15464 ? Value(t15464) : get(q2_15448, NM(896), SITE(9875)); }))) {
{
(void)({ Value t15467 = c2_15442->v; ({ const Value t15466 = ({ const Value t15465[] = {hcol_15468, TX(900), Value(0.72)}; call(G.blend3_1878, undefined, t15465, uint32_t(3)); }); set(t15467, NM(27), t15466, SITE(9876)); t15466; }); });
for (Walk t15468(listed({Value((-1.0)), Value(1.0)})); t15468.next();) { Value sg_15772 = t15468.now();
{
(void)({ const Value t15469 = c2_15442->v; invoke(t15469, NM(119), SITE(9877), nullptr, uint32_t(0)); });
(void)({ const Value t15470 = c2_15442->v; ({ const Value t15471[] = {Value(((num(sg_15772) * num(a2_15762)) * 0.5)), Value(0.1)}; invoke(t15470, NM(326), SITE(9878), t15471, uint32_t(2)); }); });
(void)({ const Value t15472 = c2_15442->v; ({ const Value t15473[] = {Value(((num(sg_15772) * num(a2_15762)) * 0.95)), Value(0.02)}; invoke(t15472, NM(276), SITE(9879), t15473, uint32_t(2)); }); });
(void)({ const Value t15474 = c2_15442->v; ({ const Value t15475[] = {Value(((num(sg_15772) * num(b_15763)) * 0.95)), Value(((-num(l_15764)) * 0.6))}; invoke(t15474, NM(276), SITE(9880), t15475, uint32_t(2)); }); });
(void)({ const Value t15476 = c2_15442->v; ({ const Value t15477[] = {Value(((num(sg_15772) * num(b_15763)) * 0.4)), Value(((-num(l_15764)) * 0.55))}; invoke(t15476, NM(276), SITE(9881), t15477, uint32_t(2)); }); });
(void)({ const Value t15478 = c2_15442->v; invoke(t15478, NM(277), SITE(9882), nullptr, uint32_t(0)); });
(void)({ const Value t15479 = c2_15442->v; invoke(t15479, NM(204), SITE(9883), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t15481 = ((((equal(pat_15466, TX(914)) || equal(pat_15466, TX(915))) || equal(pat_15466, TX(966))) || equal(pat_15466, TX(916))) || equal(pat_15466, TX(967))); t15481 ? Value(t15481) : ({ const bool t15480 = equal(pat_15466, TX(948)); !t15480 ? Value(t15480) : get(q2_15448, NM(995), SITE(9884)); }); }))) {
{
(void)({ const Value t15482 = c2_15442->v; invoke(t15482, NM(119), SITE(9885), nullptr, uint32_t(0)); });
(void)({ const Value t15483 = c2_15442->v; ({ const Value t15484[] = {Value(0.0), Value(((-num(l_15764)) * 0.7)), Value((num(a2_15762) * 0.8)), Value((num(l_15764) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15483, NM(324), SITE(9886), t15484, uint32_t(7)); }); });
(void)({ const Value t15485 = other2_15467; set(c2_15442->v, NM(27), t15485, SITE(9887)); t15485; });
(void)({ const Value t15486 = c2_15442->v; invoke(t15486, NM(204), SITE(9888), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t15488 = (equal(pat_15466, TX(916)) || equal(pat_15466, TX(968))); t15488 ? Value(t15488) : ({ const Value t15487 = get(q2_15448, NM(1026), SITE(9889)); !truthy(t15487) ? t15487 : Value(equal(pat_15466, TX(2))); }); }))) {
{
(void)({ const Value t15489 = c2_15442->v; invoke(t15489, NM(119), SITE(9890), nullptr, uint32_t(0)); });
(void)({ const Value t15490 = c2_15442->v; ({ const Value t15491[] = {Value(0.0), Value(-0.0), Value((num(a2_15762) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15490, NM(324), SITE(9891), t15491, uint32_t(7)); }); });
(void)({ Value t15494 = c2_15442->v; ({ const Value t15493 = ({ const Value t15492[] = {base11_15465, TX(900), Value(0.75)}; call(G.blend3_1878, undefined, t15492, uint32_t(3)); }); set(t15494, NM(27), t15493, SITE(9892)); t15493; }); });
(void)({ const Value t15495 = c2_15442->v; invoke(t15495, NM(204), SITE(9893), nullptr, uint32_t(0)); });
if (equal(pat_15466, TX(968))) {
{
(void)({ const Value t15496 = c2_15442->v; invoke(t15496, NM(119), SITE(9894), nullptr, uint32_t(0)); });
(void)({ const Value t15497 = c2_15442->v; ({ const Value t15498[] = {Value(0.0), Value(((-num(l_15764)) * 0.55)), Value((num(b_15763) * 1.3)), Value((num(l_15764) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15497, NM(324), SITE(9895), t15498, uint32_t(7)); }); });
(void)({ const Value t15499 = c2_15442->v; invoke(t15499, NM(204), SITE(9896), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15500 = c2_15442->v; invoke(t15500, NM(40), SITE(9897), nullptr, uint32_t(0)); });
double ex_15767 = (num(a2_15762) * (truthy(get(q2_15448, NM(995), SITE(9898))) ? 0.5 : 0.82)); double ey_15768 = (truthy(get(q2_15448, NM(995), SITE(9899))) ? 0.02 : 0.025);
(void)({ const Value t15501[] = {Value((-ex_15767)), Value(ey_15768), Value((num(element(get(q2_15448, NM(287), SITE(9900)), 2.0)) * 1.05))}; call(eyeAt_15756, undefined, t15501, uint32_t(3)); });
(void)({ const Value t15502[] = {Value(ex_15767), Value(ey_15768), Value((num(element(get(q2_15448, NM(287), SITE(9901)), 2.0)) * 1.05))}; call(eyeAt_15756, undefined, t15502, uint32_t(3)); });
if (near14_15458) {
{
double ny_15773 = ({ double t15503 = (-num(l_15764)); (t15503 * (truthy(get(q2_15448, NM(995), SITE(9902))) ? 0.52 : 0.7)); });
(void)({ Value t15505 = c2_15442->v; ({ const Value t15504 = (truthy(get(q2_15448, NM(1027), SITE(9903))) ? TX(969) : TX(941)); set(t15505, NM(27), t15504, SITE(9904)); t15504; }); });
if (truthy(({ const Value t15507 = ({ const Value t15506 = get(q2_15448, NM(387), SITE(9905)); truthy(t15506) ? t15506 : get(q2_15448, NM(1027), SITE(9906)); }); truthy(t15507) ? t15507 : get(q2_15448, NM(995), SITE(9907)); }))) {
{
(void)({ const Value t15508 = c2_15442->v; invoke(t15508, NM(119), SITE(9908), nullptr, uint32_t(0)); });
(void)({ const Value t15509 = c2_15442->v; ({ const Value t15510[] = {Value(0.0), Value(ny_15773), Value((num(b_15763) * 0.42)), Value((num(b_15763) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15509, NM(324), SITE(9909), t15510, uint32_t(7)); }); });
(void)({ const Value t15511 = c2_15442->v; invoke(t15511, NM(204), SITE(9910), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_15448, NM(349), SITE(9911)))) {
{
(void)({ const Value t15512 = c2_15442->v; invoke(t15512, NM(119), SITE(9912), nullptr, uint32_t(0)); });
(void)({ const Value t15513 = c2_15442->v; ({ const Value t15514[] = {Value(0.0), Value(ny_15773), Value((num(b_15763) * 0.8)), Value((num(b_15763) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15513, NM(324), SITE(9913), t15514, uint32_t(7)); }); });
(void)({ Value t15517 = c2_15442->v; ({ const Value t15516 = ({ const Value t15515[] = {base11_15465, TX(970), Value(0.5)}; call(G.blend3_1878, undefined, t15515, uint32_t(3)); }); set(t15517, NM(27), t15516, SITE(9914)); t15516; }); });
(void)({ const Value t15518 = c2_15442->v; invoke(t15518, NM(204), SITE(9915), nullptr, uint32_t(0)); });
(void)({ const Value t15519 = TX(971); set(c2_15442->v, NM(27), t15519, SITE(9916)); t15519; });
}
}
for (Walk t15520(listed({Value((-1.0)), Value(1.0)})); t15520.next();) { Value sg_15775 = t15520.now();
{
(void)({ const Value t15521 = c2_15442->v; invoke(t15521, NM(119), SITE(9917), nullptr, uint32_t(0)); });
(void)({ const Value t15522 = c2_15442->v; ({ const Value t15523[] = {Value(((num(sg_15775) * num(b_15763)) * 0.42)), Value(ny_15773), Value((num(b_15763) * 0.17)), Value((num(b_15763) * 0.22)), Value((num(sg_15775) * 0.5)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15522, NM(324), SITE(9918), t15523, uint32_t(7)); }); });
(void)({ const Value t15524 = c2_15442->v; invoke(t15524, NM(204), SITE(9919), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15525 = c2_15442->v; invoke(t15525, NM(119), SITE(9920), nullptr, uint32_t(0)); });
(void)({ const Value t15526 = c2_15442->v; ({ const Value t15527[] = {Value(0.0), Value((ny_15773 - (num(b_15763) * 0.3)))}; invoke(t15526, NM(326), SITE(9921), t15527, uint32_t(2)); }); });
(void)({ const Value t15528 = c2_15442->v; ({ const Value t15529[] = {Value(0.0), Value((ny_15773 - (num(b_15763) * 0.55)))}; invoke(t15528, NM(276), SITE(9922), t15529, uint32_t(2)); }); });
double w_15774 = (num(chew_15476) * 0.01);
(void)({ const Value t15530 = c2_15442->v; ({ const Value t15531[] = {Value((((-num(b_15763)) * 0.5) + w_15774)), Value((ny_15773 - (num(b_15763) * 0.8)))}; invoke(t15530, NM(326), SITE(9923), t15531, uint32_t(2)); }); });
(void)({ const Value t15532 = c2_15442->v; ({ const Value t15533[] = {Value(w_15774), Value((ny_15773 - (num(b_15763) * 0.52))), Value(((num(b_15763) * 0.5) + w_15774)), Value((ny_15773 - (num(b_15763) * 0.8)))}; invoke(t15532, NM(327), SITE(9924), t15533, uint32_t(4)); }); });
(void)({ const Value t15534 = TX(972); set(c2_15442->v, NM(289), t15534, SITE(9925)); t15534; });
(void)({ const double t15535 = 0.01; set(c2_15442->v, NM(290), Value(t15535), SITE(9926)); t15535; });
(void)({ const Value t15536 = c2_15442->v; invoke(t15536, NM(291), SITE(9927), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15537 = get(q2_15448, NM(506), SITE(9928)); !truthy(t15537) ? t15537 : Value(!young2_15453); }))) {
{
(void)({ const Value t15538 = c2_15442->v; invoke(t15538, NM(119), SITE(9929), nullptr, uint32_t(0)); });
(void)({ const Value t15539 = c2_15442->v; ({ const Value t15540[] = {Value(((-num(b_15763)) * 0.5)), Value(((-num(l_15764)) * 0.84))}; invoke(t15539, NM(326), SITE(9930), t15540, uint32_t(2)); }); });
(void)({ const Value t15541 = c2_15442->v; ({ const Value t15542[] = {Value(((-num(b_15763)) * 0.3)), Value(({ double t15543 = ((-num(l_15764)) * 0.84); (t15543 - (num(get(q2_15448, NM(506), SITE(9931))) * 0.8)); })), Value((num(b_15763) * 0.15)), Value(({ double t15544 = ((-num(l_15764)) * 0.84); (t15544 - num(get(q2_15448, NM(506), SITE(9932)))); }))}; invoke(t15541, NM(327), SITE(9933), t15542, uint32_t(4)); }); });
(void)({ const Value t15545 = c2_15442->v; ({ const Value t15546[] = {Value((num(b_15763) * 0.6)), Value(((-num(l_15764)) * 0.9)), Value((num(b_15763) * 0.5)), Value(((-num(l_15764)) * 0.84))}; invoke(t15545, NM(327), SITE(9934), t15546, uint32_t(4)); }); });
(void)({ const Value t15547 = c2_15442->v; invoke(t15547, NM(277), SITE(9935), nullptr, uint32_t(0)); });
(void)({ Value t15549 = c2_15442->v; ({ const Value t15548 = (truthy(get(q2_15448, NM(1013), SITE(9936))) ? ink2_15469 : pale2_15470); set(t15549, NM(27), t15548, SITE(9937)); t15548; }); });
(void)({ const Value t15550 = c2_15442->v; invoke(t15550, NM(204), SITE(9938), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15462)) {
{
(void)({ const Value t15551 = c2_15442->v; invoke(t15551, NM(119), SITE(9939), nullptr, uint32_t(0)); });
(void)({ const Value t15552 = c2_15442->v; ({ const Value t15553[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU17_1863)}; invoke(t15552, NM(275), SITE(9940), t15553, uint32_t(5)); }); });
(void)({ const Value t15554 = TX(973); set(c2_15442->v, NM(27), t15554, SITE(9941)); t15554; });
(void)({ const Value t15555 = c2_15442->v; invoke(t15555, NM(204), SITE(9942), nullptr, uint32_t(0)); });
(void)({ const Value t15556 = TX(782); set(c2_15442->v, NM(289), t15556, SITE(9943)); t15556; });
(void)({ const double t15557 = 0.012; set(c2_15442->v, NM(290), Value(t15557), SITE(9944)); t15557; });
(void)({ const Value t15558 = c2_15442->v; invoke(t15558, NM(291), SITE(9945), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t15560 = ({ const Value t15559 = get(q2_15448, NM(506), SITE(9946)); !truthy(t15559) ? t15559 : Value(!young2_15453); }); !truthy(t15560) ? t15560 : Value(!truthy(get(q2_15448, NM(987), SITE(9947)))); }))) {
{
double s1_15776 = (0.02 * num(({ const Value t15561[] = {add(Value((num(T6_15455) * 1.9)), id_15454)}; call(G.sin4_1864, undefined, t15561, uint32_t(1)); })));
(void)({ const Value t15562 = c2_15442->v; invoke(t15562, NM(119), SITE(9948), nullptr, uint32_t(0)); });
(void)({ const Value t15563 = c2_15442->v; ({ const Value t15564[] = {Value(0.13), Value((-0.09))}; invoke(t15563, NM(326), SITE(9949), t15564, uint32_t(2)); }); });
(void)({ const Value t15565 = c2_15442->v; ({ const Value t15566[] = {Value((0.13 + s1_15776)), Value(((-0.09) - (num(get(q2_15448, NM(506), SITE(9950))) * 0.7))), Value((0.19 + (s1_15776 * 2.0))), Value(((-0.1) - num(get(q2_15448, NM(506), SITE(9951)))))}; invoke(t15565, NM(327), SITE(9952), t15566, uint32_t(4)); }); });
(void)({ const Value t15567 = c2_15442->v; ({ const Value t15568[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t15567, NM(327), SITE(9953), t15568, uint32_t(4)); }); });
(void)({ const Value t15569 = c2_15442->v; invoke(t15569, NM(277), SITE(9954), nullptr, uint32_t(0)); });
(void)({ Value t15571 = c2_15442->v; ({ const Value t15570 = (truthy(get(q2_15448, NM(1013), SITE(9955))) ? ink2_15469 : pale2_15470); set(t15571, NM(27), t15570, SITE(9956)); t15570; }); });
(void)({ const Value t15572 = c2_15442->v; invoke(t15572, NM(204), SITE(9957), nullptr, uint32_t(0)); });
if (fine2_15457) {
{
(void)({ Value t15574 = c2_15442->v; ({ const double t15573 = (num(al_15480) * 0.5); set(t15574, NM(30), Value(t15573), SITE(9958)); t15573; }); });
(void)({ const Value t15575 = line10_15461; set(c2_15442->v, NM(289), t15575, SITE(9959)); t15575; });
(void)({ const double t15576 = lw_15460; set(c2_15442->v, NM(290), Value(t15576), SITE(9960)); t15576; });
(void)({ const Value t15577 = c2_15442->v; invoke(t15577, NM(291), SITE(9961), nullptr, uint32_t(0)); });
(void)({ const Value t15578 = al_15480; set(c2_15442->v, NM(30), t15578, SITE(9962)); t15578; });
}
}
}
}
if (truthy(({ const bool t15584 = near14_15458; !t15584 ? Value(t15584) : ({ const Value t15583 = chew_15476; truthy(t15583) ? t15583 : ({ const Value t15582 = ({ const Value t15580 = ({ const Value t15579 = get(q2_15448, NM(1016), SITE(9963)); !truthy(t15579) ? t15579 : Value(!truthy(itch_15474)); }); !truthy(t15580) ? t15580 : Value(!truthy(eat_15481)); }); !truthy(t15582) ? t15582 : Value(less(({ const Value t15581[] = {T6_15455, id_15454, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_1903, undefined, t15581, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_15777 = (truthy(chew_15476) ? (0.012 + (0.012 * num(chew_15476))) : 0.035); const Value t15585 = listOf(get(q2_15448, NM(1028), SITE(9964))); Value a2_15778 = element(t15585, 0.0); Value b_15779 = element(t15585, 1.0); Value d_15780 = element(t15585, 2.0); Value e_15781 = element(t15585, 3.0);
(void)({ const Value t15586 = c2_15442->v; invoke(t15586, NM(119), SITE(9965), nullptr, uint32_t(0)); });
(void)({ const Value t15587 = c2_15442->v; ({ const Value t15588[] = {d_15780, add(e_15781, Value(0.01))}; invoke(t15587, NM(326), SITE(9966), t15588, uint32_t(2)); }); });
(void)({ const Value t15589 = c2_15442->v; ({ const Value t15590[] = {Value((num(a2_15778) - 0.02)), Value(((num(b_15779) - 0.05) - j_15777)), Value((num(a2_15778) - 0.012)), Value((num(b_15779) - (j_15777 * 0.6)))}; invoke(t15589, NM(327), SITE(9967), t15590, uint32_t(4)); }); });
(void)({ const Value t15591 = c2_15442->v; ({ const Value t15592[] = {Value((num(a2_15778) - 0.02)), add(b_15779, Value(0.01))}; invoke(t15591, NM(276), SITE(9968), t15592, uint32_t(2)); }); });
(void)({ const Value t15593 = c2_15442->v; invoke(t15593, NM(277), SITE(9969), nullptr, uint32_t(0)); });
(void)({ Value t15596 = c2_15442->v; ({ const Value t15595 = ({ const Value t15594[] = {hcol_15468, TX(926), Value(0.16)}; call(G.blend3_1878, undefined, t15594, uint32_t(3)); }); set(t15596, NM(27), t15595, SITE(9970)); t15595; }); });
(void)({ const Value t15597 = c2_15442->v; invoke(t15597, NM(204), SITE(9971), nullptr, uint32_t(0)); });
if (!truthy(chew_15476)) {
{
(void)({ const Value t15598 = c2_15442->v; invoke(t15598, NM(119), SITE(9972), nullptr, uint32_t(0)); });
(void)({ const Value t15599 = c2_15442->v; ({ const Value t15600[] = {Value((num(a2_15778) - 0.06)), Value(({ double t15602 = (num(b_15779) - 0.045); (t15602 - (0.008 * num(({ const Value t15601[] = {Value((num(T6_15455) * 16.0))}; call(G.sin4_1864, undefined, t15601, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU17_1863)}; invoke(t15599, NM(324), SITE(9973), t15600, uint32_t(7)); }); });
(void)({ const Value t15603 = TX(974); set(c2_15442->v, NM(27), t15603, SITE(9974)); t15603; });
(void)({ const Value t15604 = c2_15442->v; invoke(t15604, NM(204), SITE(9975), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15605[] = {c2_15442->v, glue({TX(975), name_15443, TX(254), hcol_15468, TX(254), base11_15465, TX(254), other2_15467, TX(254), pat_15466, TX(254), ({ const Value t15606 = white2_15758; truthy(t15606) ? t15606 : TX(2); }), TX(254), Value(fine2_15457), Value(near14_15458), TX(254), Value((truthy(given3_15464) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f1090(Value(function(w1099, "", 0, {hcol_15468, Value(reinterpret_cast<uint64_t>(c2_15442), 0), q2_15448, Value(fine2_15457), white2_15758, o_15447, pat_15466, other2_15467, pale2_15470, base11_15465, Value(near14_15458), suit2_15462}, 2)), c2_15442)}; call(G.still5_1884, undefined, t15605, uint32_t(4)); });
(void)({ Arr* t15607 = array(1); spread(t15607, get(q2_15448, NM(287), SITE(9976))); const Value t15607r = call(eyeAt_15756, undefined, t15607->a, uint32_t(t15607->n)); keep(t15607); t15607r; });
if (near14_15458) {
{
const Value t15608 = listOf(get(q2_15448, NM(166), SITE(9977))); Value nx_15794 = element(t15608, 0.0); Value ny_15795 = element(t15608, 1.0); double n3_15796 = 0.014;
(void)({ Value t15611 = c2_15442->v; ({ const Value t15610 = (truthy(get(q2_15448, NM(1027), SITE(9979))) ? TX(969) : (truthy(get(q2_15448, NM(349), SITE(9978))) ? ({ const Value t15609[] = {base11_15465, TX(970), Value(0.5)}; call(G.blend3_1878, undefined, t15609, uint32_t(3)); }) : TX(786))); set(t15611, NM(27), t15610, SITE(9980)); t15610; }); });
(void)({ const Value t15612 = c2_15442->v; invoke(t15612, NM(119), SITE(9981), nullptr, uint32_t(0)); });
if (truthy(get(q2_15448, NM(349), SITE(9982)))) {
{
(void)({ const Value t15613 = c2_15442->v; ({ const Value t15614[] = {add(nx_15794, Value(0.015)), Value((num(ny_15795) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU17_1863)}; invoke(t15613, NM(324), SITE(9983), t15614, uint32_t(7)); }); });
(void)({ const Value t15615 = c2_15442->v; invoke(t15615, NM(204), SITE(9984), nullptr, uint32_t(0)); });
(void)({ const Value t15616 = c2_15442->v; invoke(t15616, NM(119), SITE(9985), nullptr, uint32_t(0)); });
(void)({ const Value t15617 = TX(971); set(c2_15442->v, NM(27), t15617, SITE(9986)); t15617; });
(void)({ const Value t15618 = c2_15442->v; ({ const Value t15619[] = {add(nx_15794, Value(0.02)), add(ny_15795, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15618, NM(324), SITE(9987), t15619, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t15621 = ({ const Value t15620 = get(q2_15448, NM(387), SITE(9988)); truthy(t15620) ? t15620 : get(q2_15448, NM(1027), SITE(9989)); }); truthy(t15621) ? t15621 : get(q2_15448, NM(995), SITE(9990)); }))) {
(void)({ const Value t15622 = c2_15442->v; ({ const Value t15623[] = {Value((num(nx_15794) - 0.004)), ny_15795, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15622, NM(324), SITE(9991), t15623, uint32_t(7)); }); });
} else {
(void)({ const Value t15624 = c2_15442->v; ({ const Value t15625[] = {Value((num(nx_15794) - 0.012)), ny_15795, Value((n3_15796 * 1.3)), Value((n3_15796 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15624, NM(324), SITE(9992), t15625, uint32_t(7)); }); });
}
}
(void)({ const Value t15626 = c2_15442->v; invoke(t15626, NM(204), SITE(9993), nullptr, uint32_t(0)); });
const Value t15627 = listOf(get(q2_15448, NM(1028), SITE(9994))); Value a2_15797 = element(t15627, 0.0); Value b_15798 = element(t15627, 1.0); Value d_15799 = element(t15627, 2.0); Value e_15800 = element(t15627, 3.0);
(void)({ const Value t15628 = c2_15442->v; invoke(t15628, NM(119), SITE(9995), nullptr, uint32_t(0)); });
(void)({ const Value t15629 = c2_15442->v; ({ const Value t15630[] = {a2_15797, b_15798}; invoke(t15629, NM(326), SITE(9996), t15630, uint32_t(2)); }); });
(void)({ const Value t15631 = c2_15442->v; ({ const Value t15632[] = {Value((num(add(a2_15797, d_15799)) / 2.0)), Value(({ double t15633 = (num(b_15798) - 0.012); (t15633 - (0.01 * num(chew_15476))); })), d_15799, e_15800}; invoke(t15631, NM(327), SITE(9997), t15632, uint32_t(4)); }); });
(void)({ const Value t15634 = TX(976); set(c2_15442->v, NM(289), t15634, SITE(9998)); t15634; });
(void)({ Value t15637 = c2_15442->v; ({ const Value t15636 = ({ const Value t15635[] = {Value(0.008), Value((0.6 / m3_15451))}; call(G.max4_1867, undefined, t15635, uint32_t(2)); }); set(t15637, NM(290), t15636, SITE(9999)); t15636; }); });
(void)({ const Value t15638 = c2_15442->v; invoke(t15638, NM(291), SITE(10000), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15639 = get(q2_15448, NM(1024), SITE(10001)); !truthy(t15639) ? t15639 : Value(close3_15459); }))) {
{
(void)({ const Value t15640 = c2_15442->v; invoke(t15640, NM(119), SITE(10002), nullptr, uint32_t(0)); });
for (Walk t15641(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t15641.next();) { Value e2_15801 = t15641.now();
{
(void)({ const Value t15642 = c2_15442->v; ({ const Value t15643[] = {Value(0.2), Value((0.0 + (num(e2_15801) * 0.4)))}; invoke(t15642, NM(326), SITE(10003), t15643, uint32_t(2)); }); });
(void)({ const Value t15644 = c2_15442->v; ({ const Value t15645[] = {Value(0.34), e2_15801}; invoke(t15644, NM(276), SITE(10004), t15645, uint32_t(2)); }); });
}
}
(void)({ const Value t15646 = TX(977); set(c2_15442->v, NM(289), t15646, SITE(10005)); t15646; });
(void)({ const double t15647 = 0.005; set(c2_15442->v, NM(290), Value(t15647), SITE(10006)); t15647; });
(void)({ const Value t15648 = c2_15442->v; invoke(t15648, NM(291), SITE(10007), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t15649 = get(q2_15448, NM(1029), SITE(10008)); !truthy(t15649) ? t15649 : Value(near14_15458); }))) {
{
(void)({ const Value t15650 = c2_15442->v; invoke(t15650, NM(119), SITE(10009), nullptr, uint32_t(0)); });
(void)({ const Value t15651 = c2_15442->v; ({ const Value t15652[] = {Value(0.27), Value((-0.08))}; invoke(t15651, NM(326), SITE(10010), t15652, uint32_t(2)); }); });
(void)({ const Value t15653 = c2_15442->v; ({ const Value t15654[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t15653, NM(327), SITE(10011), t15654, uint32_t(4)); }); });
(void)({ const Value t15655 = TX(978); set(c2_15442->v, NM(289), t15655, SITE(10012)); t15655; });
(void)({ const double t15656 = 0.02; set(c2_15442->v, NM(290), Value(t15656), SITE(10013)); t15656; });
(void)({ const Value t15657 = c2_15442->v; invoke(t15657, NM(291), SITE(10014), nullptr, uint32_t(0)); });
}
}
(void)f1069(false, q2_15448, young2_15453, o_15447, near14_15458, m3_15451, c2_15442, close3_15459, face7_15516, id_15454);
if (truthy(get(q2_15448, NM(144), SITE(10015)))) {
(void)({ Value t15658 = get(q2_15448, NM(144), SITE(10016)); f1068(t15658, false, Value(1.0), ((equal(pat_15466, TX(963)) || (equal(pat_15466, TX(979)) && !equal(element(get(q2_15448, NM(144), SITE(10017)), 5.0), TX(925)))) ? other2_15467 : (equal(pat_15466, TX(906)) ? hcol_15468 : hcol_15468)), hcol_15468, flick22_15478, flick3_15477, face7_15516, ha_15510, step5_15456, ph_15482, eat_15481, c2_15442, near14_15458, al_15480, line10_15461, lw_15460, hs_15507); });
}
if (truthy(({ const Value t15660 = ({ const Value t15659 = get(q2_15448, NM(1005), SITE(10018)); !truthy(t15659) ? t15659 : Value(fine2_15457); }); !truthy(t15660) ? t15660 : Value(!truthy(suit2_15462)); }))) {
{
(void)({ const Value t15661 = c2_15442->v; invoke(t15661, NM(119), SITE(10019), nullptr, uint32_t(0)); });
(void)({ const Value t15662 = c2_15442->v; ({ const Value t15663[] = {Value((-0.03)), Value(0.12)}; invoke(t15662, NM(326), SITE(10020), t15663, uint32_t(2)); }); });
(void)({ const Value t15664 = c2_15442->v; ({ const Value t15665[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t15664, NM(327), SITE(10021), t15665, uint32_t(4)); }); });
(void)({ const Value t15666 = c2_15442->v; ({ const Value t15667[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t15666, NM(327), SITE(10022), t15667, uint32_t(4)); }); });
(void)({ const Value t15668 = c2_15442->v; invoke(t15668, NM(277), SITE(10023), nullptr, uint32_t(0)); });
(void)({ Value t15671 = c2_15442->v; ({ const Value t15670 = (equal(pat_15466, TX(920)) ? other2_15467 : ({ const Value t15669[] = {base11_15465, TX(919), Value((equal(pat_15466, TX(905)) ? 0.15 : 0.72))}; call(G.blend3_1878, undefined, t15669, uint32_t(3)); })); set(t15671, NM(27), t15670, SITE(10024)); t15670; }); });
(void)({ const Value t15672 = c2_15442->v; invoke(t15672, NM(204), SITE(10025), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15462)) {
{
(void)({ const Value t15673 = c2_15442->v; invoke(t15673, NM(119), SITE(10026), nullptr, uint32_t(0)); });
(void)({ const Value t15674 = c2_15442->v; ({ const Value t15675[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU17_1863)}; invoke(t15674, NM(275), SITE(10027), t15675, uint32_t(5)); }); });
(void)({ const Value t15676 = TX(973); set(c2_15442->v, NM(27), t15676, SITE(10028)); t15676; });
(void)({ const Value t15677 = c2_15442->v; invoke(t15677, NM(204), SITE(10029), nullptr, uint32_t(0)); });
(void)({ const Value t15678 = TX(782); set(c2_15442->v, NM(289), t15678, SITE(10030)); t15678; });
(void)({ Value t15681 = c2_15442->v; ({ const Value t15680 = ({ const Value t15679[] = {Value(0.012), Value((0.8 / m3_15451))}; call(G.max4_1867, undefined, t15679, uint32_t(2)); }); set(t15681, NM(290), t15680, SITE(10031)); t15680; }); });
(void)({ const Value t15682 = c2_15442->v; invoke(t15682, NM(291), SITE(10032), nullptr, uint32_t(0)); });
if (near14_15458) {
{
(void)({ const Value t15683 = c2_15442->v; invoke(t15683, NM(119), SITE(10033), nullptr, uint32_t(0)); });
(void)({ const Value t15684 = c2_15442->v; ({ const Value t15685[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t15684, NM(275), SITE(10034), t15685, uint32_t(5)); }); });
(void)({ const Value t15686 = TX(783); set(c2_15442->v, NM(289), t15686, SITE(10035)); t15686; });
(void)({ const Value t15687 = c2_15442->v; invoke(t15687, NM(291), SITE(10036), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// tint4 59156
Value f1103(Value v_15893, Value o_15807) { 
return (truthy(get(o_15807, NM(168), SITE(10443))) ? ({ const Value t16301 = o_15807; ({ const Value t16302[] = {v_15893}; invoke(t16301, NM(168), SITE(10442), t16302, uint32_t(1)); }); }) : v_15893);
}
// rect 62596
Value w1232(const Call& c) { (void)c;   const Value N8_16794 = c.fn->held_()[0]; const double x02_16806 = num(c.fn->held_()[1]); const Value z_16807 = c.fn->held_()[2]; const Value y2_16855 = c.fn->held_()[3];  Value x_16857 = c[0]; Value u_16858 = c[1]; Value w_16859 = c[2]; Value h4_16860 = c[3]; Value f3_16861 = c[4]; Value s2_16862 = c[5]; 
return ({ const Value t19055 = N8_16794; ({ const Value t19056[] = {Value((x02_16806 + (num(x_16857) * num(z_16807)))), add(y2_16855, Value((num(u_16858) * num(z_16807)))), Value((num(w_16859) * num(z_16807))), Value((num(h4_16860) * num(z_16807))), f3_16861, s2_16862}; invoke(t19055, NM(120), SITE(12064), t19056, uint32_t(6)); }); });
}
// function 62722
Value w1251(const Call& c) { (void)c;   const Value f3_16983 = c.fn->held_()[0]; const Value dz_16984 = c.fn->held_()[1]; const Value PX_16981 = c.fn->held_()[2]; const Value i_16974 = c.fn->held_()[3]; const Value PY_16982 = c.fn->held_()[4]; const Value K2_16973 = c.fn->held_()[5]; const Value c2_16977 = c.fn->held_()[6]; const Value css12_16979 = c.fn->held_()[7]; const Value ink2_16975 = c.fn->held_()[8]; const Value mixc18_16980 = c.fn->held_()[9]; const Value line10_16985 = c.fn->held_()[10]; const Value level2_16976 = c.fn->held_()[11]; const Value world_16978 = c.fn->held_()[12];  Value z_16988 = c[0]; 
double m3_16989 = (num(f3_16983) / num(add(z_16988, dz_16984)));
return made(SHAPE(174), {Value(m3_16989), z_16988, Value(function(w1252, "X", 1, {PX_16981, i_16974, z_16988}, 2)), Value(function(w1253, "Y", 1, {PY_16982, i_16974, z_16988, Value(m3_16989), level2_16976, world_16978}, 2)), Value(function(w1254, "see", 2, {PX_16981, i_16974, z_16988, K2_16973}, 2)), Value(function(w1255, "rect", 5, {c2_16977, Value(m3_16989), css12_16979, ink2_16975}, 0)), Value(function(w1256, "poly", 2, {c2_16977, css12_16979, ink2_16975}, 0)), Value(function(w1258, "lines", 1, {c2_16977, css12_16979, mixc18_16980, line10_16985}, 0)), Value(function(w1260, "disc", 4, {c2_16977, Value(m3_16989), css12_16979}, 0)), Value(function(w1261, "text", 5, {K2_16973, Value(m3_16989), c2_16977}, 0))});
}
// function 62825
Value w1271(const Call& c) { (void)c;   const Value K2_17050 = c.fn->held_()[0]; const Value i_17051 = c.fn->held_()[1]; const Value B14_17076 = c.fn->held_()[2]; const Value T6_17068 = c.fn->held_()[3]; const Value look7_17065 = c.fn->held_()[4]; const Value me_17052 = c.fn->held_()[5];   
return f1274(K2_17050, i_17051, B14_17076, T6_17068, look7_17065, me_17052);
}
// function 62850
Value w1275(const Call& c) { (void)c;   const Value x_17098 = c.fn->held_()[0];  const Value t19550 = listOf(c[0]); Value u_17099 = element(t19550, 0.0); Value v_17100 = element(t19550, 1.0); 
return listed({add(x_17098, u_17099), v_17100});
}
// function 63589
Value w1314(const Call& c) { (void)c;   const Value K2_17201 = c.fn->held_()[0];  Value q2_17269 = c[0]; 
return ({ Value t19892 = get(K2_17201, NM(580), SITE(12632)); element(t19892, element(q2_17269, 0.0)); });
}
// function 63674
Value w1326(const Call& c) { (void)c;   const Value w_17320 = c.fn->held_()[0]; const Value light5_17324 = c.fn->held_()[1]; const double day17_17321 = num(c.fn->held_()[2]); const Value sun_17322 = c.fn->held_()[3]; const Value c2_17303 = c.fn->held_()[4]; const Value K2_17297 = c.fn->held_()[5]; const Value X_17311 = c.fn->held_()[6]; const Value Y_17312 = c.fn->held_()[7]; const double T6_17308 = num(c.fn->held_()[8]); const Value css12_17304 = c.fn->held_()[9];  Value d_17351 = c[0]; Value share9_17352 = c[1]; 
double k_17353 = (less(d_17351, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t20046 = element(get(w_17320, NM(66), SITE(12740)), k_17353); f1325(t20046, light5_17324, (((0.72 * day17_17321) * num(sun_17322)) * num(share9_17352)), c2_17303, K2_17297, X_17311, Y_17312, T6_17308, css12_17304); });
(void)({ Value t20047 = element(get(w_17320, NM(67), SITE(12741)), k_17353); f1325(t20047, light5_17324, (((0.8 * day17_17321) * num(sun_17322)) * num(share9_17352)), c2_17303, K2_17297, X_17311, Y_17312, T6_17308, css12_17304); });
return undefined;
}
// house 63709
Value f1327(Value K2_17354, Value B14_17355, Value look7_17356, Value P15_17357, Value warm16_17358, Value i_17359) { Globals& G = *now_; 
const Value t20048 = K2_17354; needObject(t20048); Value c2_17360 = get(t20048, NM(186), SITE(12742)); const Value t20049 = G.WC_2119; needObject(t20049); Value a2_17361 = get(t20049, NM(60), SITE(12743)); Value b_17362 = get(t20049, NM(129), SITE(12744)); double w_17363 = (num(b_17362) - num(a2_17361)); Value m3_17364 = get(B14_17355, NM(302), SITE(12745));
(void)({ const Value t20050 = B14_17355; ({ const Value t20051[] = {a2_17361, Value(0.0), Value(w_17363), Value(2.7), ({ const Value t20052[] = {get(look7_17356, NM(621), SITE(12746))}; call(P15_17357, undefined, t20052, uint32_t(1)); })}; invoke(t20050, NM(120), SITE(12747), t20051, uint32_t(5)); }); });
if (!equal(get(look7_17356, NM(83), SITE(12748)), TX(606))) {
(void)({ const Value t20053 = B14_17355; ({ const Value t20054[] = {a2_17361, Value(0.0), Value(w_17363), Value(0.5), ({ const Value t20055[] = {({ const Value t20056 = get(look7_17356, NM(621), SITE(12749)); ({ const Value t20057[] = {Value(function(w1328, "", 1, {}, 2))}; invoke(t20056, NM(16), SITE(12750), t20057, uint32_t(1)); }); })}; call(P15_17357, undefined, t20055, uint32_t(1)); }), Value(false)}; invoke(t20053, NM(120), SITE(12751), t20054, uint32_t(6)); }); });
}
if (truthy(get(look7_17356, NM(1108), SITE(12752)))) {
(void)({ const Value t20058 = B14_17355; ({ const Value t20059[] = {({ const Value t20060 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t20061[] = {Value(function(w1329, "", 1, {a2_17361, b_17362}, 2))}; invoke(t20060, NM(16), SITE(12753), t20061, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t20058, NM(210), SITE(12754), t20059, uint32_t(3)); }); });
}
for (Walk t20062(listed({listed({Value((num(get(G.WC_2119, NM(1078), SITE(12755))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_2119, NM(1078), SITE(12756)), Value(1.6)), Value(1.0)})})); t20062.next();) { const Value t20063 = listOf(t20062.now()); Value x_17368 = element(t20063, 0.0); Value who3_17369 = element(t20063, 1.0);
{
(void)({ const Value t20064 = B14_17355; ({ const Value t20065[] = {x_17368, Value(0.0), Value(1.0), Value(2.1), ({ const Value t20066[] = {(truthy(who3_17369) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P15_17357, undefined, t20066, uint32_t(1)); })}; invoke(t20064, NM(120), SITE(12757), t20065, uint32_t(5)); }); });
(void)({ const Value t20067 = B14_17355; ({ const Value t20068[] = {add(x_17368, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t20069 = K2_17354; ({ const Value t20070[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t20069, NM(555), SITE(12758), t20070, uint32_t(2)); }); })}; invoke(t20067, NM(349), SITE(12759), t20068, uint32_t(4)); }); });
(void)({ const Value t20071 = B14_17355; ({ const Value t20072[] = {(truthy(who3_17369) ? listed({listed({add(x_17368, Value(0.5)), Value(1.64)}), listed({add(x_17368, Value(0.34)), Value(1.3)}), listed({add(x_17368, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_17368, Value(0.38)), Value(1.62)}), listed({add(x_17368, Value(0.62)), Value(1.62)}), listed({add(x_17368, Value(0.57)), Value(1.3)}), listed({add(x_17368, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t20071, NM(581), SITE(12760), t20072, uint32_t(3)); }); });
(void)({ const Value t20073 = B14_17355; ({ const Value t20074[] = {add(x_17368, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t20075 = K2_17354; ({ const Value t20076[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t20075, NM(555), SITE(12761), t20076, uint32_t(2)); }); })}; invoke(t20073, NM(349), SITE(12762), t20074, uint32_t(4)); }); });
}
}
for (Walk t20077(listed({add(a2_17361, Value(0.3)), Value((num(b_17362) - 1.0))})); t20077.next();) { Value x_17370 = t20077.now();
{
(void)({ const Value t20078 = B14_17355; ({ const Value t20079[] = {x_17370, Value(1.85), Value(0.7), Value(0.42), call(warm16_17358, undefined, nullptr, uint32_t(0))}; invoke(t20078, NM(120), SITE(12763), t20079, uint32_t(5)); }); });
(void)({ const Value t20080 = B14_17355; ({ const Value t20081[] = {listed({listed({listed({add(x_17370, Value(0.35)), Value(1.85)}), listed({add(x_17370, Value(0.35)), Value(2.27)})})})}; invoke(t20080, NM(210), SITE(12764), t20081, uint32_t(1)); }); });
}
}
(void)({ const Value t20082[] = {B14_17355, look7_17356, P15_17357, a2_17361, b_17362, Value(2.7), Value(1.15)}; call(G.lid4_2135, undefined, t20082, uint32_t(7)); });
(void)({ const Value t20083 = B14_17355; ({ const Value t20084[] = {Value((num(add(a2_17361, Value((w_17363 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t20085 = K2_17354; ({ const Value t20086[] = {({ const Value t20087[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P15_17357, undefined, t20087, uint32_t(1)); })}; invoke(t20085, NM(555), SITE(12765), t20086, uint32_t(1)); }); })}; invoke(t20083, NM(120), SITE(12766), t20084, uint32_t(5)); }); });
Value wc2_17365 = ({ const Value t20089 = ({ const Value t20088[] = {get(K2_17354, NM(500), SITE(12767)), get(i_17359, NM(103), SITE(12768)), TX(1111)}; call(G.wordAt_998, undefined, t20088, uint32_t(3)); }); truthy(t20089) ? t20089 : get(look7_17356, NM(653), SITE(12769)); });
(void)({ const Value t20090 = B14_17355; ({ const Value t20091[] = {wc2_17365, add(a2_17361, Value((w_17363 / 2.0))), Value(2.35), ({ const Value t20092[] = {wc2_17365, Value(2.0), Value(0.27)}; call(G.fitOf_1007, undefined, t20092, uint32_t(3)); }), ({ const Value t20093 = K2_17354; ({ const Value t20094[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t20093, NM(555), SITE(12770), t20094, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t20090, NM(39), SITE(12771), t20091, uint32_t(7)); }); });
(void)({ const Value t20095 = B14_17355; ({ const Value t20096[] = {add(b_17362, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t20097[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_17357, undefined, t20097, uint32_t(1)); })}; invoke(t20095, NM(120), SITE(12772), t20096, uint32_t(5)); }); });
(void)({ const Value t20098 = B14_17355; ({ const Value t20099[] = {listed({listed({listed({add(b_17362, Value(0.35)), Value(0.72)}), listed({add(b_17362, Value(0.35)), Value(0.94)}), listed({add(b_17362, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_17364)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t20098, NM(210), SITE(12773), t20099, uint32_t(4)); }); });
if (less(get(get(K2_17354, NM(207), SITE(12774)), NM(65), SITE(12775)), Value(0.01), 1)) {
{
Value X_17371 = ({ const Value t20100 = B14_17355; ({ const Value t20101[] = {add(get(G.WC_2119, NM(1078), SITE(12776)), Value(0.8))}; invoke(t20100, NM(477), SITE(12777), t20101, uint32_t(1)); }); }); Value Y_17372 = ({ const Value t20102 = B14_17355; ({ const Value t20103[] = {Value(2.3), get(G.WC_2119, NM(1078), SITE(12778))}; invoke(t20102, NM(560), SITE(12779), t20103, uint32_t(2)); }); }); Value g_17373 = ({ const Value t20104 = c2_17360; ({ const Value t20105[] = {X_17371, Y_17372, Value(0.0), X_17371, Y_17372, Value((3.4 * num(m3_17364)))}; invoke(t20104, NM(44), SITE(12780), t20105, uint32_t(6)); }); });
(void)({ const Value t20106 = g_17373; ({ const Value t20107[] = {Value(0.0), ({ const Value t20108 = K2_17354; ({ const Value t20109[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K2_17354, NM(207), SITE(12781)), NM(65), SITE(12782)))))}; invoke(t20108, NM(555), SITE(12783), t20109, uint32_t(2)); }); })}; invoke(t20106, NM(45), SITE(12784), t20107, uint32_t(2)); }); });
(void)({ const Value t20110 = g_17373; ({ const Value t20111[] = {Value(1.0), ({ const Value t20112 = K2_17354; ({ const Value t20113[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t20112, NM(555), SITE(12785), t20113, uint32_t(2)); }); })}; invoke(t20110, NM(45), SITE(12786), t20111, uint32_t(2)); }); });
(void)({ const Value t20114 = g_17373; set(c2_17360, NM(27), t20114, SITE(12787)); t20114; });
(void)({ const Value t20115 = c2_17360; ({ const Value t20116[] = {Value((num(X_17371) - (3.4 * num(m3_17364)))), Value((num(Y_17372) - (3.4 * num(m3_17364)))), Value((6.8 * num(m3_17364))), Value((6.8 * num(m3_17364)))}; invoke(t20115, NM(46), SITE(12788), t20116, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1327(const Call& c) { (void)c;  return Value(f1327(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 64179
Value w1360(const Call& c) { (void)c;   const Value S44_17483 = c.fn->held_()[0];  Value a2_17485 = c[0]; Value i_17486 = c[1]; 
return ({ const Value t20796 = a2_17485; ({ const Value t20797[] = {add(Value((num(get(S44_17483, NM(7), SITE(13107))) - 1.5)), i_17486), get(S44_17483, NM(493), SITE(13108))}; invoke(t20796, NM(1131), SITE(13109), t20797, uint32_t(2)); }); });
}
// function 65304
Value w1559(const Call& c) { (void)c;     Value b_17891 = c[0]; 
return ({ const Value t23285 = b_17891; ({ const Value t23286[] = {TX(1179), Value(2.5)}; invoke(t23285, NM(1135), SITE(14767), t23286, uint32_t(2)); }); });
}
// function 65681
Value w1609(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_17989 = c.fn->held_()[0]; const Value n3_17993 = c.fn->held_()[1];  Value a2_18013 = c[0]; Value i_18014 = c[1]; 
(void)({ const bool t24199 = false; set(a2_18013, NM(1162), Value(t24199), SITE(15412)); t24199; });
(void)({ const double t24200 = (num(D11_17989) - (num(i_18014) * 0.6)); set(a2_18013, NM(7), Value(t24200), SITE(15413)); t24200; });
(void)({ const Value t24201 = get(G.Z_2163, NM(496), SITE(15414)); set(a2_18013, NM(493), t24201, SITE(15415)); t24201; });
(void)({ const Value t24203 = (truthy(({ const Value t24202 = i_18014; truthy(t24202) ? t24202 : Value(equal(n3_17993, Value(1.0))); })) ? TX(1595) : TX(1591)); set(a2_18013, NM(84), t24203, SITE(15416)); t24203; });
(void)({ const double t24204 = (-1.0); set(a2_18013, NM(370), Value(t24204), SITE(15417)); t24204; });
return undefined;
}
// leap 67162
static Sleeper g1767(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18418 = c[0]; Value a2_18419 = c[1]; Value x_18420 = c[2]; Value t27070 = c[3]; if (t27070.undef()) t27070 = Value(0.3); Value high4_18421 = t27070; 
double d_18422 = (less(x_18420, get(a2_18419, NM(7), SITE(17332)), 1) ? 1.0 : (-1.0));
(void)({ const double t27071 = d_18422; set(a2_18419, NM(370), Value(t27071), SITE(17333)); t27071; });
while ((((num(x_18420) - num(get(a2_18419, NM(7), SITE(17334)))) * d_18422) > 0.05)) {
{
{ double n3_18427 = 0.0;
for (; truthy(({ const bool t27076 = (n3_18427 < 600.0); !t27076 ? Value(t27076) : ({ const Value t27073 = get(S44_18418, NM(1088), SITE(17335)); ({ const Value t27074[] = {({ Value t27075 = get(a2_18419, NM(7), SITE(17336)); add(t27075, Value((d_18422 * Jmin(1.8, (std::fabs((num(x_18420) - num(get(a2_18419, NM(7), SITE(17337))))) + 0.3))))); }), get(a2_18419, NM(493), SITE(17338)), get(a2_18419, NM(7), SITE(17339)), get(a2_18419, NM(493), SITE(17340))}; invoke(t27073, NM(1151), SITE(17341), t27074, uint32_t(4)); }); }); })); (n3_18427 = (n3_18427 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_18423 = 0.0;
Value x02_18424 = get(a2_18419, NM(7), SITE(17342)); double w_18425 = Jmin(1.5, std::fabs((num(x_18420) - num(x02_18424)))); double T6_18426 = (2.0 * std::sqrt(((2.0 * num(high4_18421)) / 1.62)));
(void)({ const Value t27077 = TX(1404); set(a2_18419, NM(361), t27077, SITE(17343)); t27077; });
while ((t_18423 < 1.0)) {
{
(void)(t_18423 = Jmin(1.0, ({ double t27078 = t_18423; (t27078 + (num((co_await Rest{undefined})) / T6_18426)); })));
(void)({ const Value t27079 = add(x02_18424, Value(((d_18422 * w_18425) * t_18423))); set(a2_18419, NM(7), t27079, SITE(17344)); t27079; });
(void)({ const double t27082 = ({ double t27081 = ({ double t27080 = (4.0 * num(high4_18421)); (t27080 * t_18423); }); (t27081 * (1.0 - t_18423)); }); set(a2_18419, NM(145), Value(t27082), SITE(17345)); t27082; });
}
}
(void)({ const double t27083 = 0.0; set(a2_18419, NM(145), Value(t27083), SITE(17346)); t27083; });
(void)({ const Value t27084 = TX(500); set(a2_18419, NM(361), t27084, SITE(17347)); t27084; });
(void)(co_await Each{({ const Value t27085 = S44_18418; ({ const Value t27086[] = {Value(0.14)}; invoke(t27085, NM(1074), SITE(17348), t27086, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1767(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1767(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// draw2 70694
Value f1932(Value K2_19012, Value a2_19013, Value x_19014, Value y_19015, double m3_19016) { Globals& G = *now_; 
Value roof6_19017 = (({ Value t29966 = get(a2_19013, NM(563), SITE(19238)); !equal(t29966, ({ 0.0; undefined; })); }) ? get(a2_19013, NM(563), SITE(19226)) : Value((equal(({ Value t29963; t29963 = ({ const Value t29965 = ({ const Value t29964 = get(K2_19012, NM(1088), SITE(19235)); if (t29964.none()) goto L29962; get(t29964, NM(1140), SITE(19236)); }); if (t29965.none()) goto L29962; get(t29965, NM(83), SITE(19237)); }); L29962: t29963; }), TX(54)) ? ({ double t29952 = ({ Value t29950 = ({ const Value t29947[] = {Value(((17.0 - num(({ const Value t29948[] = {get(a2_19013, NM(7), SITE(19227))}; call(G.abs8_2202, undefined, t29948, uint32_t(1)); }))) / 4.0))}; call(G.clamp7_2206, undefined, t29947, uint32_t(1)); }); (num(t29950) * num(({ const Value t29949[] = {Value(((25.0 - num(get(a2_19013, NM(493), SITE(19228)))) / 2.0))}; call(G.clamp7_2206, undefined, t29949, uint32_t(1)); }))); }); (t29952 * num(({ const Value t29951[] = {Value(((num(get(a2_19013, NM(493), SITE(19229))) - 12.4) / 2.0))}; call(G.clamp7_2206, undefined, t29951, uint32_t(1)); }))); }) : (equal(({ Value t29959; t29959 = ({ const Value t29961 = ({ const Value t29960 = get(K2_19012, NM(1088), SITE(19232)); if (t29960.none()) goto L29958; get(t29960, NM(1140), SITE(19233)); }); if (t29961.none()) goto L29958; get(t29961, NM(83), SITE(19234)); }); L29958: t29959; }), TX(55)) ? (0.15 + ({ double t29957 = (0.65 * num(({ const Value t29953[] = {Value(((num(get(a2_19013, NM(493), SITE(19230))) - 20.0) / 3.0))}; call(G.clamp7_2206, undefined, t29953, uint32_t(1)); }))); (t29957 * num(({ Arr* t29954 = array(1); spread(t29954, ({ const Value t29955 = G.LAMPS3_2120; ({ const Value t29956[] = {Value(function(w1933, "", 1, {a2_19013}, 2))}; invoke(t29955, NM(16), SITE(19231), t29956, uint32_t(1)); }); })); const Value t29954r = call(G.max9_2201, undefined, t29954->a, uint32_t(t29954->n)); keep(t29954); t29954r; }))); })) : 0.25)))); Value tint4_19018 = ({ const Value t29967[] = {K2_19012, roof6_19017}; call(G.toner_2220, undefined, t29967, uint32_t(2)); }); Value line10_19019 = (truthy(get(K2_19012, NM(1087), SITE(19241))) ? TX(1786) : ({ const Value t29968 = K2_19012; ({ const Value t29969[] = {get(K2_19012, NM(49), SITE(19239)), Value(0.7)}; invoke(t29968, NM(555), SITE(19240), t29969, uint32_t(2)); }); }));
if (truthy(get(a2_19013, NM(1195), SITE(19242)))) {
{
(void)({ const Value t29970 = get(K2_19012, NM(186), SITE(19243)); invoke(t29970, NM(35), SITE(19244), nullptr, uint32_t(0)); });
(void)({ const Value t29971 = get(K2_19012, NM(186), SITE(19245)); const Value t29973 = get(t29971, NM(30), SITE(19246)); const double t29974 = (num(t29973) * num(({ const Value t29975[] = {get(a2_19013, NM(1195), SITE(19247))}; call(G.clamp7_2206, undefined, t29975, uint32_t(1)); }))); set(t29971, NM(30), Value(t29974), SITE(19248)); t29974; });
}
}
if (truthy(get(a2_19013, NM(1147), SITE(19249)))) {
{
(void)({ const Value t29982 = ({ const Value t29981 = ({ Value t29980 = G.THINGS_2227; element(t29980, ({ const Value t29979 = ({ const Value t29978 = ({ const Value t29976[] = {K2_19012, a2_19013}; call(G.outside_2221, undefined, t29976, uint32_t(2)); }); !truthy(t29978) ? t29978 : ({ Value t29977 = G.PACKS2_2226; element(t29977, get(a2_19013, NM(1147), SITE(19250))); }); }); truthy(t29979) ? t29979 : get(a2_19013, NM(1147), SITE(19251)); })); }); truthy(t29981) ? t29981 : Value(function(w1934, "", 0, {}, 2)); }); ({ const Value t29983[] = {K2_19012, a2_19013, x_19014, y_19015, Value(m3_19016), tint4_19018, line10_19019}; call(t29982, undefined, t29983, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_19013, NM(1156), SITE(19252)))) {
{
Value B14_19021 = ({ Value t29984 = G.BEASTS_1948; element(t29984, get(a2_19013, NM(1156), SITE(19253))); }); Value lying5_19022 = get(a2_19013, NM(993), SITE(19254)); Value cloth4_19023 = ({ const bool t29986 = !truthy(get(K2_19012, NM(1087), SITE(19255))); !t29986 ? Value(t29986) : ({ const Value t29985[] = {K2_19012, a2_19013}; call(G.clothes_2222, undefined, t29985, uint32_t(2)); }); });
if (truthy(B14_19021)) {
{
if ((!truthy(get(a2_19013, NM(145), SITE(19256))) && !truthy(get(a2_19013, NM(602), SITE(19257))))) {
(void)({ Value t29991 = x_19014; Value t29992 = y_19015; f1930(K2_19012, t29991, t29992, (({ Value t29990 = ({ const Value t29988 = get(B14_19021, NM(62), SITE(19258)); truthy(t29988) ? t29988 : ({ const Value t29987[] = {Value(0.2), Value((num(get(B14_19021, NM(227), SITE(19259))) * 0.7))}; call(G.max9_2201, undefined, t29987, uint32_t(2)); }); }); (num(t29990) * num(({ const Value t29989 = get(a2_19013, NM(152), SITE(19260)); truthy(t29989) ? t29989 : Value(1.0); }))); }) * m3_19016)); });
}
Value o_19024 = made(SHAPE(368), {get(a2_19013, NM(370), SITE(19261)), (({ Value t29999 = get(a2_19013, NM(496), SITE(19270)); equal(t29999, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B14_19021, NM(451), SITE(19269))) ? get(a2_19013, NM(496), SITE(19262)) : Value(({ double t29998 = ({ Value t29997 = get(a2_19013, NM(496), SITE(19263)); (num(t29997) / num(({ const Value t29996 = ({ const Value t29995 = ({ const Value t29993[] = {get(a2_19013, NM(1156), SITE(19264)), get(a2_19013, NM(617), SITE(19265)), get(a2_19013, NM(152), SITE(19266))}; call(G.STRIDE_1901, undefined, t29993, uint32_t(3)); }); truthy(t29995) ? t29995 : ({ Value t29994 = G.PACE_2181; element(t29994, get(a2_19013, NM(1156), SITE(19267))); }); }); truthy(t29996) ? t29996 : Value((num(get(B14_19021, NM(227), SITE(19268))) * 0.85)); }))); }); (t29998 * G.TAU20_2205); })))), get(a2_19013, NM(80), SITE(19271)), tint4_19018, get(a2_19013, NM(256), SITE(19272)), get(a2_19013, NM(654), SITE(19273)), get(a2_19013, NM(756), SITE(19274)), get(a2_19013, NM(380), SITE(19275)), get(a2_19013, NM(985), SITE(19276)), get(a2_19013, NM(617), SITE(19277)), get(a2_19013, NM(390), SITE(19278)), get(a2_19013, NM(1039), SITE(19279)), get(a2_19013, NM(739), SITE(19280)), get(a2_19013, NM(1033), SITE(19281)), get(a2_19013, NM(258), SITE(19282)), get(a2_19013, NM(877), SITE(19283)), get(a2_19013, NM(1034), SITE(19284)), ({ const Value t30000 = get(a2_19013, NM(990), SITE(19285)); truthy(t30000) ? t30000 : Value(0.0); }), ({ double t30003 = ({ Value t30002 = get(K2_19012, NM(502), SITE(19286)); (num(t30002) * num(({ const Value t30001 = get(a2_19013, NM(983), SITE(19287)); truthy(t30001) ? t30001 : Value(5.0); }))); }); add(Value(t30003), get(a2_19013, NM(80), SITE(19288))); }), get(a2_19013, NM(1182), SITE(19289)), get(a2_19013, NM(991), SITE(19290)), lying5_19022, get(a2_19013, NM(152), SITE(19291)), get(K2_19012, NM(502), SITE(19292)), Value(0.8), line10_19019});
if (truthy(get(a2_19013, NM(1196), SITE(19293)))) {
{
(void)({ const Value t30004 = get(K2_19012, NM(186), SITE(19294)); invoke(t30004, NM(35), SITE(19295), nullptr, uint32_t(0)); });
(void)({ const Value t30005 = get(K2_19012, NM(186), SITE(19296)); ({ const Value t30006[] = {x_19014, y_19015}; invoke(t30005, NM(187), SITE(19297), t30006, uint32_t(2)); }); });
(void)({ const Value t30007 = get(K2_19012, NM(186), SITE(19298)); ({ const Value t30008[] = {get(a2_19013, NM(1196), SITE(19299))}; invoke(t30007, NM(279), SITE(19300), t30008, uint32_t(1)); }); });
(void)(x_19014 = (y_19015 = Value(0.0)));
}
}
if (truthy(({ const Value t30009 = get(B14_19021, NM(451), SITE(19301)); !truthy(t30009) ? t30009 : Value(!less(get(a2_19013, NM(390), SITE(19302)), Value(0.01), 1)); }))) {
(void)({ const Value t30010 = B14_19021; ({ const Value t30011[] = {get(K2_19012, NM(186), SITE(19303)), x_19014, y_19015, Value(m3_19016), ({ Obj* t30012 = object(2); copyInto(t30012, o_19024); t30012->put(NM(372), Value(function(w1935, "tone", 1, {tint4_19018}, 2))); Value{t30012}; })}; invoke(t30010, NM(451), SITE(19304), t30011, uint32_t(5)); }); });
} else {
(void)({ Value t30028 = get(K2_19012, NM(186), SITE(19305)); Value t30029 = get(a2_19013, NM(1156), SITE(19306)); Value t30030 = x_19014; Value t30031 = y_19015; f1145(t30028, t30029, t30030, t30031, Value(m3_19016), ({ Obj* t30013 = object(8); copyInto(t30013, o_19024); copyInto(t30013, (truthy(cloth4_19023) ? made(SHAPE(369), {made(SHAPE(370), {({ const Value t30014[] = {get(cloth4_19023, NM(408), SITE(19307))}; call(tint4_19018, undefined, t30014, uint32_t(1)); }), ({ const Value t30015[] = {get(cloth4_19023, NM(510), SITE(19308))}; call(tint4_19018, undefined, t30015, uint32_t(1)); }), ({ const Value t30017 = get(cloth4_19023, NM(348), SITE(19309)); !truthy(t30017) ? t30017 : ({ const Value t30016[] = {get(cloth4_19023, NM(348), SITE(19310))}; call(tint4_19018, undefined, t30016, uint32_t(1)); }); })})}) : Value(0.0))); t30013->put(NM(204), ({ const Value t30018[] = {(truthy(cloth4_19023) ? get(cloth4_19023, NM(178), SITE(19311)) : get(a2_19013, NM(178), SITE(19312)))}; call(tint4_19018, undefined, t30018, uint32_t(1)); })); t30013->put(NM(239), ({ const Value t30019[] = {({ const Value t30020[] = {(truthy(cloth4_19023) ? get(cloth4_19023, NM(178), SITE(19313)) : get(a2_19013, NM(178), SITE(19314)))}; call(G.dark2_2223, undefined, t30020, uint32_t(1)); })}; call(tint4_19018, undefined, t30019, uint32_t(1)); })); t30013->put(NM(986), ({ const Value t30022 = get(a2_19013, NM(986), SITE(19315)); !truthy(t30022) ? t30022 : ({ const Value t30021[] = {get(a2_19013, NM(986), SITE(19316))}; call(tint4_19018, undefined, t30021, uint32_t(1)); }); })); t30013->put(NM(255), (truthy(get(a2_19013, NM(255), SITE(19319))) ? ({ const Value t30023[] = {get(a2_19013, NM(255), SITE(19317))}; call(tint4_19018, undefined, t30023, uint32_t(1)); }) : (truthy(cloth4_19023) ? ({ const Value t30024[] = {get(a2_19013, NM(178), SITE(19318))}; call(tint4_19018, undefined, t30024, uint32_t(1)); }) : ({ 0.0; undefined; })))); t30013->put(NM(1012), ({ const Value t30025[] = {TX(928)}; call(tint4_19018, undefined, t30025, uint32_t(1)); })); t30013->put(NM(1010), ({ const Value t30027 = get(a2_19013, NM(1010), SITE(19320)); !truthy(t30027) ? t30027 : ({ const Value t30026[] = {TX(1787)}; call(tint4_19018, undefined, t30026, uint32_t(1)); }); })); Value{t30013}; })); });
}
if (truthy(get(a2_19013, NM(1196), SITE(19321)))) {
(void)({ const Value t30032 = get(K2_19012, NM(186), SITE(19322)); invoke(t30032, NM(40), SITE(19323), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_19013, NM(145), SITE(19324)))) {
(void)({ Value t30034 = x_19014; Value t30035 = y_19015; f1930(K2_19012, t30034, t30035, ((0.35 * m3_19016) * num(({ const Value t30033 = get(a2_19013, NM(152), SITE(19325)); truthy(t30033) ? t30033 : Value(1.0); })))); });
}
Value out10_19027 = ({ const Value t30036[] = {K2_19012, a2_19013}; call(G.outside_2221, undefined, t30036, uint32_t(2)); });
(void)({ Value t30040 = get(K2_19012, NM(186), SITE(19326)); Value t30041 = x_19014; Value t30042 = y_19015; f931(t30040, t30041, t30042, Value(m3_19016), ({ Obj* t30037 = object(6); copyInto(t30037, a2_19013); copyInto(t30037, ({ const Value t30038[] = {K2_19012, a2_19013}; call(G.clothes_2222, undefined, t30038, uint32_t(2)); })); t30037->put(NM(168), tint4_19018); t30037->put(NM(49), line10_19019); t30037->put(NM(502), ({ Value t30039 = get(K2_19012, NM(502), SITE(19327)); add(t30039, get(a2_19013, NM(80), SITE(19328))); })); t30037->put(NM(174), get(a2_19013, NM(174), SITE(19329))); Value{t30037}; })); });
if (truthy(({ const Value t30043 = get(a2_19013, NM(220), SITE(19330)); !truthy(t30043) ? t30043 : Value(!truthy(out10_19027)); }))) {
{
const Value t30044 = listOf(get(a2_19013, NM(220), SITE(19331))); Value k_19028 = element(t30044, 0.0); Value dx_19029 = element(t30044, 1.0); Value dy_19030 = element(t30044, 2.0); Value col_19031 = element(t30044, 3.0); double h4_19032 = (num(({ const Value t30045 = get(a2_19013, NM(152), SITE(19332)); truthy(t30045) ? t30045 : Value(1.0); })) * m3_19016);
(void)({ Value t30051 = get(K2_19012, NM(186), SITE(19333)); Value t30052 = ({ Value t30046 = x_19014; add(t30046, Value(((num(get(a2_19013, NM(370), SITE(19334))) * num(dx_19029)) * h4_19032))); }); double t30053 = ({ Value t30047 = y_19015; (num(t30047) - (num(dy_19030) * h4_19032)); }); f1145(t30051, k_19028, t30052, Value(t30053), Value(m3_19016), made(SHAPE(371), {get(a2_19013, NM(370), SITE(19335)), ({ const Value t30048[] = {({ const Value t30049 = col_19031; truthy(t30049) ? t30049 : TX(489); })}; call(tint4_19018, undefined, t30048, uint32_t(1)); }), ({ const Value t30050[] = {TX(521)}; call(tint4_19018, undefined, t30050, uint32_t(1)); }), line10_19019, Value((num(get(K2_19012, NM(502), SITE(19336))) * 4.0)), get(K2_19012, NM(502), SITE(19337)), get(a2_19013, NM(80), SITE(19338))})); });
}
}
}
}
}
if (truthy(get(a2_19013, NM(1195), SITE(19339)))) {
(void)({ const Value t30054 = get(K2_19012, NM(186), SITE(19340)); invoke(t30054, NM(40), SITE(19341), nullptr, uint32_t(0)); });
}
return undefined;
}
// cyl2 78635
Value f2062(double a2_20533, Value p_20529, Value hot3_20531, Value s2_20530) { Globals& G = *now_; 
double c2_20534 = std::cos(a2_20533); double z_20535 = std::fabs(std::sin(a2_20533)); double y02_20536 = (0.2 * c2_20534); double y12_20537 = (0.62 * c2_20534); double w_20538 = 0.13; double lo_20539 = (Jmin(y02_20536, y12_20537) - ((w_20538 * z_20535) * 0.8)); double hi_20540 = (Jmax(y02_20536, y12_20537) + ((w_20538 * z_20535) * 0.8)); Value G23_20541 = ({ const Value t33071 = p_20529; ({ const Value t33072[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(1861)}), listed({Value(0.45), TX(1883)}), listed({Value(1.0), TX(1882)})}; invoke(t33071, NM(127), SITE(21332), t33072, uint32_t(7)); }); });
(void)({ const Value t33073 = p_20529; ({ const Value t33074[] = {Value((-0.13)), Value(lo_20539), Value(0.26), Value((hi_20540 - lo_20539)), G23_20541, G.INK5_2482, Value(0.02)}; invoke(t33073, NM(61), SITE(21333), t33074, uint32_t(7)); }); });
{ double y_20542 = (lo_20539 + 0.02);
for (; (y_20542 < hi_20540); (void)(y_20542 = (y_20542 + 0.026))) {
(void)({ const Value t33076 = p_20529; ({ const Value t33077[] = {listed({listed({Value((-0.135)), Value(y_20542)}), listed({Value(0.135), Value(y_20542)})}), TX(1875), Value(0.007)}; invoke(t33076, NM(117), SITE(21334), t33077, uint32_t(3)); }); });
} }
if (less(hot3_20531, Value(0.02), 1)) {
(void)({ const Value t33078 = p_20529; ({ const Value t33079[] = {Value((num(hot3_20531) * 0.55)), Value(function(w2063, "", 1, {Value(lo_20539), Value(hi_20540)}, 2))}; invoke(t33078, NM(1195), SITE(21335), t33079, uint32_t(2)); }); });
}
if ((z_20535 > 0.7)) {
{
(void)({ const Value t33080 = p_20529; ({ const Value t33081[] = {Value(0.0), Value(((lo_20539 + hi_20540) / 2.0)), Value(0.085), TX(1884)}; invoke(t33080, NM(171), SITE(21336), t33081, uint32_t(4)); }); });
for (Walk t33082(listed({Value((-1.0)), Value(1.0)})); t33082.next();) { Value d_20544 = t33082.now();
(void)({ const Value t33083 = p_20529; ({ const Value t33084[] = {Value(((num(d_20544) * 0.075) - 0.04)), Value((((lo_20539 + hi_20540) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(1859), G.INK5_2482, Value(0.02)}; invoke(t33083, NM(61), SITE(21337), t33084, uint32_t(7)); }); });
}
}
} else {
{
double q2_20545 = ((c2_20534 > 0.0) ? hi_20540 : lo_20539);
(void)({ const Value t33085 = p_20529; ({ const Value t33086[] = {Value((-0.11)), Value((q2_20545 - ((c2_20534 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1859), G.INK5_2482, Value(0.015)}; invoke(t33085, NM(61), SITE(21338), t33086, uint32_t(7)); }); });
(void)({ const Value t33087 = p_20529; ({ const Value t33088[] = {Value(0.01), Value((q2_20545 - ((c2_20534 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1859), G.INK5_2482, Value(0.015)}; invoke(t33087, NM(61), SITE(21339), t33088, uint32_t(7)); }); });
(void)({ const Value t33089 = p_20529; ({ const Value t33090[] = {listed({listed({Value(0.12), Value(((c2_20534 > 0.0) ? lo_20539 : hi_20540))}), listed({Value(0.1), Value(q2_20545)})}), TX(1876), Value(0.014)}; invoke(t33089, NM(117), SITE(21340), t33090, uint32_t(3)); }); });
}
}
if (((c2_20534 < 0.0) && !equal(get(s2_20530, NM(1395), SITE(21341)), Value(0.0)))) {
{
(void)({ const Value t33091 = p_20529; ({ const Value t33092[] = {Value((-0.12)), Value((lo_20539 + 0.01)), Value(0.24), Value(0.028), G.EARTH_2485, Value(0.0)}; invoke(t33091, NM(61), SITE(21342), t33092, uint32_t(6)); }); });
(void)({ const Value t33093 = p_20529; ({ const Value t33094[] = {Value((-0.04)), Value((lo_20539 + 0.06)), Value(0.12), Value(0.022), G.CLOD_2486, Value(0.0)}; invoke(t33093, NM(61), SITE(21343), t33094, uint32_t(6)); }); });
(void)({ const Value t33095 = p_20529; ({ const Value t33096[] = {Value((-0.13)), Value((lo_20539 + 0.11)), Value(0.1), Value(0.02), G.EARTH_2485, Value(0.0)}; invoke(t33095, NM(61), SITE(21344), t33096, uint32_t(6)); }); });
}
}
return undefined;
}
// Y0 79137
Value f2081(Value X_20682, Value PY_20650, Value world_20651, Value z_20655) { 
return ({ const Value t33593[] = {({ const Value t33594 = world_20651; ({ const Value t33595[] = {X_20682}; invoke(t33594, NM(42), SITE(21594), t33595, uint32_t(1)); }); }), z_20655}; call(PY_20650, undefined, t33593, uint32_t(2)); });
}
// slabs 80040
Value f2152(Value K2_21162, Value R6_21163, Value a2_21164, Value b_21165, Value calm2_21166, Value near14_21167, Value far8_21168) { Globals& G = *now_; 
const Value t34220 = K2_21162; needObject(t34220); Value c2_21169 = get(t34220, NM(186), SITE(22039)); Value PX_21170 = get(t34220, NM(592), SITE(22040)); Value PY_21171 = get(t34220, NM(593), SITE(22041)); Value world_21172 = get(t34220, NM(500), SITE(22042)); Value css12_21173 = get(t34220, NM(555), SITE(22043)); Value BLACK23_21174 = get(t34220, NM(1230), SITE(22044)); Value H7_21175 = get(world_21172, NM(42), SITE(22045)); Value Q6_21176 = ({ const Value t34221 = world_21172; ({ const Value t34222[] = {Value((num(add(a2_21164, b_21165)) / 2.0))}; invoke(t34221, NM(497), SITE(22046), t34222, uint32_t(1)); }); });
(void)({ const Value t34223 = c2_21169; invoke(t34223, NM(119), SITE(22047), nullptr, uint32_t(0)); });
{ double l_21177 = 1.0;
for (; ({ double t34225 = l_21177; less(Value(t34225), add(get(Q6_21176, NM(126), SITE(22048)), Value(0.5)), 0); }); (l_21177 = (l_21177 + 1.0))) {
(void)({ const Value t34226[] = {K2_21162, R6_21163, Value(({ double t34228 = G.OURS_289; (t34228 + ({ double t34227 = G.LANE_288; (t34227 * (l_21177 - 0.5)); })); })), Value(function(w2153, "", 1, {R6_21163, a2_21164, b_21165}, 2))}; call(G.path2_2548, undefined, t34226, uint32_t(4)); });
} }
(void)({ const Value t34230 = ({ const Value t34229[] = {BLACK23_21174, Value(0.28)}; call(css12_21173, undefined, t34229, uint32_t(2)); }); set(c2_21169, NM(289), t34230, SITE(22049)); t34230; });
(void)({ const double t34231 = 0.8; set(c2_21169, NM(290), Value(t34231), SITE(22050)); t34231; });
(void)({ const Value t34232 = c2_21169; invoke(t34232, NM(291), SITE(22051), nullptr, uint32_t(0)); });
if (less(calm2_21166, Value(0.03), 1)) {
{
(void)({ const Value t34233 = c2_21169; invoke(t34233, NM(119), SITE(22052), nullptr, uint32_t(0)); });
{ double X_21180 = (std::ceil((num(a2_21164) / 5.0)) * 5.0);
for (; less(Value(X_21180), b_21165, 2); (void)(X_21180 = (X_21180 + 5.0))) {
{
Value n3_21181 = ({ const Value t34235[] = {Value(X_21180)}; call(near14_21167, undefined, t34235, uint32_t(1)); }); Value e_21182 = ({ const Value t34236[] = {Value(X_21180)}; call(far8_21168, undefined, t34236, uint32_t(1)); }); Value y_21183 = ({ const Value t34237[] = {Value(X_21180)}; call(H7_21175, undefined, t34237, uint32_t(1)); });
(void)({ const Value t34238 = c2_21169; ({ const Value t34239[] = {({ const Value t34240[] = {Value(X_21180), n3_21181}; call(PX_21170, undefined, t34240, uint32_t(2)); }), ({ const Value t34241[] = {y_21183, n3_21181}; call(PY_21171, undefined, t34241, uint32_t(2)); })}; invoke(t34238, NM(326), SITE(22053), t34239, uint32_t(2)); }); });
(void)({ const Value t34242 = c2_21169; ({ const Value t34243[] = {({ const Value t34244[] = {Value(X_21180), e_21182}; call(PX_21170, undefined, t34244, uint32_t(2)); }), ({ const Value t34245[] = {y_21183, e_21182}; call(PY_21171, undefined, t34245, uint32_t(2)); })}; invoke(t34242, NM(276), SITE(22054), t34243, uint32_t(2)); }); });
}
} }
(void)({ const Value t34247 = ({ const Value t34246[] = {BLACK23_21174, Value((0.52 * num(calm2_21166)))}; call(css12_21173, undefined, t34246, uint32_t(2)); }); set(c2_21169, NM(289), t34247, SITE(22055)); t34247; });
(void)({ const double t34248 = 1.15; set(c2_21169, NM(290), Value(t34248), SITE(22056)); t34248; });
(void)({ const Value t34249 = c2_21169; invoke(t34249, NM(291), SITE(22057), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mistOf 81218
Value f2263(Value K2_21945) { Globals& G = *now_; 
const Value t35629 = K2_21945; needObject(t35629); Value L5_21946 = get(t35629, NM(207), SITE(22653)); Value here3_21947 = get(t35629, NM(501), SITE(22654)); Value world_21948 = get(t35629, NM(500), SITE(22655)); Value st6_21949 = get(t35629, NM(268), SITE(22656)); double die2_21950 = ((num(({ const Value t35630[] = {get(world_21948, NM(492), SITE(22657)), Value(887.0), Value(((num(get(st6_21949, NM(174), SITE(22658))) / 24.0) + 0.3))}; call(G.noise_269, undefined, t35630, uint32_t(3)); })) * 0.5) + 0.5); double still13_21951 = (1.0 - num(({ const Value t35631[] = {Value(std::fabs(num(({ const Value t35632 = get(here3_21947, NM(578), SITE(22659)); truthy(t35632) ? t35632 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_267, undefined, t35631, uint32_t(3)); }))); double dawn_21952 = ({ Value t35635 = ({ const Value t35633[] = {get(L5_21946, NM(605), SITE(22660)), Value((-12.0)), Value((-3.0))}; call(G.ease_267, undefined, t35633, uint32_t(3)); }); (num(t35635) * (1.0 - num(({ const Value t35634[] = {get(L5_21946, NM(605), SITE(22661)), Value(4.0), Value(11.0)}; call(G.ease_267, undefined, t35634, uint32_t(3)); })))); });
return ({ const Value t35636[] = {Value(({ double t35647 = ({ double t35645 = ({ double t35643 = ({ double t35641 = (({ double t35640 = (dawn_21952 * num(({ const Value t35637[] = {Value(0.2), Value(1.0), ({ const Value t35638[] = {Value((-num(get(L5_21946, NM(295), SITE(22662))))), Value((-0.3)), Value(0.3)}; call(G.ease_267, undefined, t35638, uint32_t(3)); })}; call(G.mix3_265, undefined, t35637, uint32_t(3)); }))); (t35640 * (1.0 - (0.7 * num(({ const Value t35639[] = {get(here3_21947, NM(533), SITE(22663)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t35639, uint32_t(3)); }))))); }) * still13_21951); (t35641 * (1.0 - num(get(here3_21947, NM(489), SITE(22664))))); }); (t35643 * (1.0 - num(({ const Value t35642 = get(here3_21947, NM(534), SITE(22665)); truthy(t35642) ? t35642 : Value(0.0); })))); }); (t35645 * num(({ const Value t35644[] = {Value((die2_21950 + (0.35 * num(get(here3_21947, NM(754), SITE(22666)))))), Value(0.12), Value(0.62)}; call(G.ease_267, undefined, t35644, uint32_t(3)); }))); }); (t35647 * (truthy(get(({ Value t35646 = get(K2_21945, NM(646), SITE(22667)); element(t35646, get(here3_21947, NM(650), SITE(22668))); }), NM(744), SITE(22669))) ? 0.1 : 1.0)); }))}; call(G.clamp4_264, undefined, t35636, uint32_t(1)); });
}
// h5 83196
Value f2315(Value o_22745, Value world_22127, double n3_22699, Box* k2_22735, Box* q2_22734) { Globals& G = *now_; 
return ({ const Value t38079[] = {get(world_22127, NM(492), SITE(24345)), Value(((1752.0 + n3_22699) + (20.0 * num(k2_22735->v)))), add(Value((num(q2_22734->v) * 8.0)), o_22745)}; call(G.hash_268, undefined, t38079, uint32_t(3)); });
}
Value w2315(const Call& c) { (void)c; const Value world_22127 = c.fn->held_()[0]; const double n3_22699 = num(c.fn->held_()[1]); Box* k2_22735 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* q2_22734 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2315(c[0], world_22127, n3_22699, k2_22735, q2_22734)); }
// at_ 83744
Value f2366(Value u_23158, Value n3_23104, Value E2_23113, Box* land2_22143, Value b_23109, double turn9_23117, Box* f3_22146, Box* dz_22138, Box* WX_22184, Value FRONT5_22275) { 
return (less(u_23158, Value(0.0), 0) ? ({ double t38895 = (num(n3_23104) - 1.0); f2364(Value(t38895), add(Value(1.0), u_23158), E2_23113, n3_23104, land2_22143, b_23109, turn9_23117, f3_22146, dz_22138, WX_22184, FRONT5_22275); }) : (less(u_23158, Value(1.0), 1) ? ({ Value t38896 = add(n3_23104, Value(1.0)); f2364(t38896, Value((num(u_23158) - 1.0)), E2_23113, n3_23104, land2_22143, b_23109, turn9_23117, f3_22146, dz_22138, WX_22184, FRONT5_22275); }) : f2364(n3_23104, u_23158, E2_23113, n3_23104, land2_22143, b_23109, turn9_23117, f3_22146, dz_22138, WX_22184, FRONT5_22275)));
}
Value w2366(const Call& c) { (void)c; const Value n3_23104 = c.fn->held_()[0]; const Value E2_23113 = c.fn->held_()[1]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_23109 = c.fn->held_()[3]; const double turn9_23117 = num(c.fn->held_()[4]); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_22184 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value FRONT5_22275 = c.fn->held_()[8]; return Value(f2366(c[0], n3_23104, E2_23113, land2_22143, b_23109, turn9_23117, f3_22146, dz_22138, WX_22184, FRONT5_22275)); }
// function 84331
Value w2422(const Call& c) { (void)c;   const double k2_23533 = num(c.fn->held_()[0]);  Value w2_23534 = c[0]; Value T7_23535 = c[1]; 
return (less(T7_23535, Value(72.0), 0) ? element(get(w2_23534, NM(66), SITE(25269)), k2_23533) : element(({ const Value t39785 = w2_23534; Value t39784 = get(t39785, NM(99), SITE(25270)); if (!truthy(t39784)) { t39784 = listed({({ Arr* t39786 = array(2); spread(t39786, element(get(w2_23534, NM(66), SITE(25272)), 0.0)); spread(t39786, element(get(w2_23534, NM(67), SITE(25273)), 0.0)); Value{t39786}; }), ({ Arr* t39787 = array(2); spread(t39787, element(get(w2_23534, NM(66), SITE(25274)), 1.0)); spread(t39787, element(get(w2_23534, NM(67), SITE(25275)), 1.0)); Value{t39787}; })}); set(t39785, NM(99), t39784, SITE(25271)); } t39784; }), k2_23533));
}
// function 84424
Value w2434(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_23604 = c.fn->held_()[1]; Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22128 = c.fn->held_()[5]; Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_23625 = c[0]; 
return ({ const Value t40541[] = {({ const Value t40542[] = {({ Value t40545 = get(i_23604, NM(493), SITE(25711)); f2609(t40545, ({ const Value t40543 = L5_22183->v; ({ const Value t40544[] = {q2_23625}; invoke(t40543, NM(651), SITE(25712), t40544, uint32_t(1)); }); }), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153); }), get(L5_22183->v, NM(104), SITE(25713)), Value((0.5 * (1.0 - num(get(L5_22183->v, NM(576), SITE(25714))))))}; call(G.mixc3_2567, undefined, t40542, uint32_t(3)); })}; call(G.css2_2566, undefined, t40541, uint32_t(1)); });
}
// course2 86628
Value f2584(double u_24719, Value col_24720, double al_24721, double w2_24722, Box* c2_22125, Value XS_24709, Value world_22127, Value q2_24554, Value A4_24696, Value B15_24697, Box* PX_22161, double z_24575, Box* PY_22162, double m3_24576, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Box* yh_22158, Box* H0_22155) { Globals& G = *now_; 
(void)({ const Value t43176 = c2_22125->v; invoke(t43176, NM(119), SITE(27270), nullptr, uint32_t(0)); });
bool on14_24723 = false;
for (Walk t43177(XS_24709); t43177.next();) { Value X_24724 = t43177.now();
{
if ((f2582(X_24724, world_22127, q2_24554, A4_24696, B15_24697) > (u_24719 + 0.07))) {
{
(void)({ const Value t43178 = c2_22125->v; const Value t43179 = element(t43178, (on14_24723 ? TX(257) : TX(258))); ({ Arr* t43180 = array(1); spread(t43180, f2583(X_24724, Value(u_24719), PX_22161, z_24575, PY_22162, m3_24576, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, yh_22158, H0_22155)); const Value t43180r = call(t43179, t43178, t43180->a, uint32_t(t43180->n)); keep(t43180); t43180r; }); });
(void)(on14_24723 = true);
}
} else {
(void)(on14_24723 = false);
}
}
}
(void)({ Value t43183 = c2_22125->v; ({ const Value t43182 = ({ const Value t43181[] = {col_24720, Value(al_24721)}; call(G.css2_2566, undefined, t43181, uint32_t(2)); }); set(t43183, NM(289), t43182, SITE(27271)); t43182; }); });
(void)({ const double t43184 = w2_24722; set(c2_22125->v, NM(290), Value(t43184), SITE(27272)); t43184; });
(void)({ const Value t43185 = c2_22125->v; invoke(t43185, NM(291), SITE(27273), nullptr, uint32_t(0)); });
return undefined;
}
// function 82186
Value w2621(const Call& c) { (void)c;     Value l_24818 = c[0]; 
return ({ const Value t43280 = ({ const Value t43278 = ({ const Value t43277 = l_24818; invoke(t43277, NM(328), SITE(27318), nullptr, uint32_t(0)); }); ({ const Value t43279[] = {TX(255)}; invoke(t43278, NM(20), SITE(27319), t43279, uint32_t(1)); }); }); invoke(t43280, NM(79), SITE(27320), nullptr, uint32_t(0)); });
}
// function 91855
Value w2850(const Call& c) { (void)c;     Value R6_26123 = c[0]; 
return Value((truthy(get(R6_26123, NM(48), SITE(28918))) ? 1.0 : 0.0));
}
// r4 93330
Value f2942(double q2_26801, Value sd_26793, Box* j_26795) { Globals& G = *now_; 
return ({ const Value t46988[] = {sd_26793, Value((1750.0 + q2_26801)), j_26795->v}; call(G.hash_268, undefined, t46988, uint32_t(3)); });
}
// flush2 93343
Value f2944(Value l_26816, Value c2_26803, Value css12_26804, Value mixc18_26805, Value col_26815, Value L5_26806, Value K2_26802, double m3_26810, Value sd_26808) { Globals& G = *now_; 
if (less(lengthOf(l_26816, SITE(29699)), Value(3.0), 0)) {
{
(void)({ const double t47016 = 0.0; set(l_26816, NM(82), Value(t47016), SITE(29700)); t47016; });
return undefined;
}
}
(void)({ const Value t47017 = c2_26803; invoke(t47017, NM(119), SITE(29701), nullptr, uint32_t(0)); });
for (Walk t47018(l_26816); t47018.next();) { const Value t47019 = listOf(t47018.now()); Value x_26818 = element(t47019, 0.0); Value y_26819 = element(t47019, 1.0); Value h4_26820 = element(t47019, 2.0);
(void)({ const Value t47020 = c2_26803; ({ const Value t47021[] = {x_26818, Value((num(y_26819) - num(h4_26820)))}; invoke(t47020, NM(276), SITE(29702), t47021, uint32_t(2)); }); });
}
{ double i_26821 = (num(lengthOf(l_26816, SITE(29703))) - 1.0);
for (; (i_26821 >= 0.0); (i_26821 = (i_26821 - 1.0))) {
(void)({ const Value t47023 = c2_26803; ({ const Value t47024[] = {element(element(l_26816, i_26821), 0.0), add(element(element(l_26816, i_26821), 1.0), Value(1.0))}; invoke(t47023, NM(276), SITE(29704), t47024, uint32_t(2)); }); });
} }
(void)({ const Value t47025 = c2_26803; invoke(t47025, NM(277), SITE(29705), nullptr, uint32_t(0)); });
(void)({ const Value t47028 = ({ const Value t47026[] = {({ const Value t47027[] = {col_26815, get(L5_26806, NM(104), SITE(29706)), Value((0.3 * num(get(L5_26806, NM(65), SITE(29707)))))}; call(mixc18_26805, undefined, t47027, uint32_t(3)); })}; call(css12_26804, undefined, t47026, uint32_t(1)); }); set(c2_26803, NM(27), t47028, SITE(29708)); t47028; });
(void)({ const Value t47029 = c2_26803; invoke(t47029, NM(204), SITE(29709), nullptr, uint32_t(0)); });
(void)({ const Value t47032 = ({ const Value t47030[] = {({ const Value t47031[] = {col_26815, G.BLACK3_1158, Value(0.45)}; call(mixc18_26805, undefined, t47031, uint32_t(3)); }), Value(0.75)}; call(css12_26804, undefined, t47030, uint32_t(2)); }); set(c2_26803, NM(289), t47032, SITE(29710)); t47032; });
(void)({ const double t47033 = 1.0; set(c2_26803, NM(290), Value(t47033), SITE(29711)); t47033; });
(void)({ const Value t47034 = c2_26803; invoke(t47034, NM(291), SITE(29712), nullptr, uint32_t(0)); });
if (less(get(K2_26802, NM(645), SITE(29713)), Value(1.2), 0)) {
{
(void)({ const Value t47035 = c2_26803; invoke(t47035, NM(119), SITE(29714), nullptr, uint32_t(0)); });
for (Walk t47036(l_26816); t47036.next();) { const Value t47037 = listOf(t47036.now()); Value x_26822 = element(t47037, 0.0); Value y_26823 = element(t47037, 1.0); Value h4_26824 = element(t47037, 2.0); Value j_26825 = element(t47037, 3.0);
{
double w_26826 = (1.6 * m3_26810);
(void)({ const Value t47038 = c2_26803; ({ const Value t47039[] = {x_26822, Value((num(y_26823) - (num(h4_26824) * 0.52)))}; invoke(t47038, NM(326), SITE(29715), t47039, uint32_t(2)); }); });
(void)({ const Value t47040 = c2_26803; ({ const Value t47041[] = {add(x_26822, Value(w_26826)), Value((num(y_26823) - (num(h4_26824) * (0.46 + (0.1 * num(({ const Value t47042[] = {sd_26808, Value(1.0), j_26825}; call(G.hash_268, undefined, t47042, uint32_t(3)); })))))))}; invoke(t47040, NM(276), SITE(29716), t47041, uint32_t(2)); }); });
(void)({ const Value t47043 = c2_26803; ({ const Value t47044[] = {add(x_26822, Value((w_26826 * (0.2 + (0.5 * num(({ const Value t47045[] = {sd_26808, Value(2.0), j_26825}; call(G.hash_268, undefined, t47045, uint32_t(3)); }))))))), Value((num(y_26823) - num(h4_26824)))}; invoke(t47043, NM(326), SITE(29717), t47044, uint32_t(2)); }); });
(void)({ const Value t47046 = c2_26803; ({ const Value t47047[] = {add(x_26822, Value((w_26826 * (0.24 + (0.5 * num(({ const Value t47048[] = {sd_26808, Value(2.0), j_26825}; call(G.hash_268, undefined, t47048, uint32_t(3)); }))))))), Value((num(y_26823) - (num(h4_26824) * 0.5)))}; invoke(t47046, NM(276), SITE(29718), t47047, uint32_t(2)); }); });
(void)({ const Value t47049 = c2_26803; ({ const Value t47050[] = {add(x_26822, Value((w_26826 * (0.1 + (0.7 * num(({ const Value t47051[] = {sd_26808, Value(3.0), j_26825}; call(G.hash_268, undefined, t47051, uint32_t(3)); }))))))), Value((num(y_26823) - (num(h4_26824) * 0.5)))}; invoke(t47049, NM(326), SITE(29719), t47050, uint32_t(2)); }); });
(void)({ const Value t47052 = c2_26803; ({ const Value t47053[] = {add(x_26822, Value((w_26826 * (0.1 + (0.7 * num(({ const Value t47054[] = {sd_26808, Value(3.0), j_26825}; call(G.hash_268, undefined, t47054, uint32_t(3)); }))))))), y_26823}; invoke(t47052, NM(276), SITE(29720), t47053, uint32_t(2)); }); });
}
}
(void)({ const Value t47057 = ({ const Value t47055[] = {({ const Value t47056[] = {col_26815, G.BLACK3_1158, Value(0.5)}; call(mixc18_26805, undefined, t47056, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K2_26802, NM(645), SITE(29721))) / 1.2))))}; call(css12_26804, undefined, t47055, uint32_t(2)); }); set(c2_26803, NM(289), t47057, SITE(29722)); t47057; });
(void)({ const double t47058 = 0.8; set(c2_26803, NM(290), Value(t47058), SITE(29723)); t47058; });
(void)({ const Value t47059 = c2_26803; invoke(t47059, NM(291), SITE(29724), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47060 = c2_26803; invoke(t47060, NM(119), SITE(29725), nullptr, uint32_t(0)); });
for (Walk t47061(l_26816); t47061.next();) { const Value t47062 = listOf(t47061.now()); Value x_26827 = element(t47062, 0.0); Value y_26828 = element(t47062, 1.0); Value h4_26829 = element(t47062, 2.0);
(void)({ const Value t47063 = c2_26803; ({ const Value t47064[] = {x_26827, Value(((num(y_26828) - num(h4_26829)) + 1.2))}; invoke(t47063, NM(276), SITE(29726), t47064, uint32_t(2)); }); });
}
(void)({ const Value t47067 = ({ const Value t47065[] = {({ const Value t47066[] = {col_26815, G.WHITE3_1156, Value(0.4)}; call(mixc18_26805, undefined, t47066, uint32_t(3)); }), Value((0.35 * num(get(L5_26806, NM(576), SITE(29727)))))}; call(css12_26804, undefined, t47065, uint32_t(2)); }); set(c2_26803, NM(289), t47067, SITE(29728)); t47067; });
(void)({ const Value t47068 = c2_26803; invoke(t47068, NM(291), SITE(29729), nullptr, uint32_t(0)); });
(void)({ const double t47069 = 0.0; set(l_26816, NM(82), Value(t47069), SITE(29730)); t47069; });
return undefined;
}
// function 97201
Value w2972(const Call& c) { Globals& G = *now_; (void)c;   const double H7_26985 = num(c.fn->held_()[0]); const double W9_26983 = num(c.fn->held_()[1]); Box* g_26980 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_26997 = c.fn->held_()[3];  Value K4_27005 = c[0]; Value P16_27006 = c[1]; 
return ({ const Value t47504 = P16_27006; ({ const Value t47505[] = {listed({listed({listed({Value(0.0), Value((H7_26985 * 0.7))}), listed({Value(W9_26983), Value((H7_26985 * 0.7))})})}), ({ const Value t47506 = K4_27005; ({ const Value t47507[] = {({ const Value t47508[] = {K4_27005, Value(double(i32(num(g_26980->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2924, undefined, t47508, uint32_t(3)); }), Value((0.8 * num(l_26997)))}; invoke(t47506, NM(555), SITE(30007), t47507, uint32_t(2)); }); }), Value(1.2)}; invoke(t47504, NM(210), SITE(30008), t47505, uint32_t(3)); }); });
}
// graze 98157
Value f3000(Value K2_27176, Value q2_27177, Value T6_27178, Value kind3_27179, Value n3_27180, double wide4_27181, Value o_27182) { Globals& G = *now_; if (missing(o_27182)) o_27182 = Value(object()); 
double dir_27183 = (less(({ const Value t47897 = T6_27178; ({ const Value t47898[] = {Value(31.0)}; invoke(t47897, NM(61), SITE(30243), t47898, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_27184 = box(Value(0.0));
for (bool t47899 = false;; t47899 = true) { if (t47899) { j_27184 = box(j_27184->v); (j_27184->v = Value((num(j_27184->v) + 1.0)));
 } if (!less(j_27184->v, n3_27180, 0)) break;
{
Value r4_27185 = Value(function(w3001, "r4", 1, {q2_27177, Value(reinterpret_cast<uint64_t>(j_27184), 0)}, 2)); Value k_27186 = (truthy(({ const Value t47901 = global(NM(122), SITE(30245)); ({ const Value t47902[] = {kind3_27179}; invoke(t47901, NM(785), SITE(30246), t47902, uint32_t(1)); }); })) ? element(kind3_27179, ({ Value t47900 = j_27184->v; Jmod(num(t47900), num(lengthOf(kind3_27179, SITE(30244)))); })) : kind3_27179); Value X0_27187 = ({ Value t47904 = ({ Value t47903 = get(q2_27177, NM(103), SITE(30247)); add(t47903, Value((((num(add(j_27184->v, Value(0.5))) / num(n3_27180)) - 0.5) * wide4_27181))); }); add(t47904, Value(((((num(f3001(Value(1.0), q2_27177, j_27184)) - 0.5) * wide4_27181) / num(n3_27180)) * 0.7))); }); Value z_27188 = ({ Value t47906 = get(q2_27177, NM(493), SITE(30248)); add(t47906, Value(({ double t47905 = (num(f3001(Value(2.0), q2_27177, j_27184)) - 0.5); (t47905 * (less(get(q2_27177, NM(493), SITE(30250)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_27177, NM(493), SITE(30249))) - 52.0) * 1.2)) : 1.0)); }))); }); double P15_27189 = (13.0 + (12.0 * num(f3001(Value(3.0), q2_27177, j_27184)))); Value u_27190 = ({ double t47907 = (num(get(K2_27176, NM(502), SITE(30251))) / P15_27189); add(Value(t47907), f3001(Value(4.0), q2_27177, j_27184)); }); double i_27191 = std::floor(num(u_27190)); double t_27192 = (num(u_27190) - i_27191); double W9_27193 = 0.34; Value st6_27194 = ({ const Value t47908 = get(o_27182, NM(681), SITE(30252)); !t47908.none() ? t47908 : Value(2.4); }); double dn_27195 = ((Jmod(i_27191, 8.0) < 4.0) ? 1.0 : (-1.0)); double base11_27196 = ({ double t47909 = (((Jmod(i_27191, 8.0) < 4.0) ? Jmod(i_27191, 8.0) : (8.0 - Jmod(i_27191, 8.0))) * num(st6_27194)); (t47909 - (2.0 * num(st6_27194))); }); Value go4_27197 = ({ const Value t47910[] = {Value(t_27192), Value(0.0), Value(W9_27193)}; call(G.ease_267, undefined, t47910, uint32_t(3)); }); Value X_27198 = add(X0_27187, Value((dir_27183 * (base11_27196 + ((dn_27195 * num(go4_27197)) * num(st6_27194)))))); bool on14_27199 = (t_27192 < W9_27193);
double d_27200 = ((dir_27183 * dn_27195) * ((less(f3001(Value(5.0), q2_27177, j_27184), Value(0.22), 0) && !truthy(get(o_27182, NM(1667), SITE(30253)))) ? (-1.0) : 1.0)); bool back6_27201 = !(d_27200 == (dir_27183 * dn_27195));
if (!truthy(({ const Value t47911[] = {K2_27176, X_27198, z_27188}; call(G.sees_3112, undefined, t47911, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t47912 = K2_27176; ({ const Value t47913[] = {k_27186, X_27198, z_27188, ({ Obj* t47914 = object(6); t47914->put(NM(370), Value(d_27200)); t47914->put(NM(496), (on14_27199 ? Value(((num(go4_27197) * num(st6_27194)) * (back6_27201 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t47914->put(NM(990), Value((on14_27199 ? 0.12 : (truthy(get(o_27182, NM(145), SITE(30254))) ? 0.0 : (less(f3001(Value((6.0 + Jmod(i_27191, 5.0))), q2_27177, j_27184), Value(0.72), 0) ? ({ Value t47917 = ({ const Value t47915[] = {Value(t_27192), Value(W9_27193), Value((W9_27193 + 0.14))}; call(G.ease_267, undefined, t47915, uint32_t(3)); }); (num(t47917) * num(({ const Value t47916[] = {Value(t_27192), Value(1.0), Value(0.9)}; call(G.ease_267, undefined, t47916, uint32_t(3)); }))); }) : 0.06))))); t47914->put(NM(983), Value(({ double t47918 = (num(get(K2_27176, NM(502), SITE(30255))) * 1.3); (t47918 + (num(j_27184->v) * 2.0)); }))); t47914->put(NM(152), Value(({ Value t47922 = ({ const Value t47919 = get(o_27182, NM(152), SITE(30256)); truthy(t47919) ? t47919 : Value(1.0); }); (num(t47922) * (({ Value t47921 = f3001(Value(9.0), q2_27177, j_27184); less(t47921, ({ const Value t47920 = get(o_27182, NM(1050), SITE(30257)); !t47920.none() ? t47920 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f3001(Value(10.0), q2_27177, j_27184)))))); }))); copyInto(t47914, ({ const Value t47928 = ({ Value t47924; t47924 = ({ const Value t47925 = o_27182; const Value t47926 = get(t47925, NM(1174), SITE(30258)); if (t47926.none()) goto L47923; ({ const Value t47927[] = {j_27184->v, r4_27185}; call(t47926, t47925, t47927, uint32_t(2)); }); }); L47923: t47924; }); truthy(t47928) ? t47928 : Value(object()); })); Value{t47914}; })}; invoke(t47912, NM(1156), SITE(30259), t47913, uint32_t(4)); }); });
}
} }
return undefined;
}
// part3 99750
Value f3042(double a2_27467, double b_27468, Value N8_27413, Value T_2_27451) { Globals& G = *now_; 
return (((b_27468 < 0.0) || less(Value(b_27468), N8_27413, 3)) ? Value(0.0) : ({ const Value t48596[] = {Value(({ double t48599 = (num(f3040(a2_27467, T_2_27451)) - 0.84); (t48599 / ({ const double t48598 = ({ Value t48597 = f3040(a2_27467, T_2_27451); (num(t48597) - num(f3040(b_27468, T_2_27451))); }); truthy(t48598) ? t48598 : 1.0; })); }))}; call(G.clamp4_264, undefined, t48596, uint32_t(1)); }));
}
// P15 99792
Value f3046(Value l_27513, Value c2_27484, Value x_27503, double m3_27504, Value PY_27496, Value base11_27505, double z_27499) { 
(void)({ const Value t48678 = l_27513; ({ const Value t48679[] = {Value(function(w3047, "", 2, {c2_27484, x_27503, Value(m3_27504), PY_27496, base11_27505, Value(z_27499)}, 2))}; invoke(t48678, NM(21), SITE(30715), t48679, uint32_t(1)); }); });
return undefined;
}
// y 99840
Value f3051(Value X_27554, Value z_27555, Value PY_27541, Value world_27542) { 
return ({ const Value t48743[] = {({ const Value t48744 = world_27542; ({ const Value t48745[] = {X_27554}; invoke(t48744, NM(42), SITE(30777), t48745, uint32_t(1)); }); }), z_27555}; call(PY_27541, undefined, t48743, uint32_t(2)); });
}
// stand3 100106
Value f3054(Value K2_27596, Value X_27597, Value z_27598, double i_27599, Value o_27600) { Globals& G = *now_; if (missing(o_27600)) o_27600 = Value(object()); 
double m3_27601 = ({ Value t48791 = get(K2_27596, NM(116), SITE(30794)); (num(t48791) / num(add(z_27598, get(K2_27596, NM(587), SITE(30795))))); }); Value y_27602 = ({ const Value t48798 = get(o_27600, NM(8), SITE(30796)); !t48798.none() ? t48798 : add(({ const Value t48792 = K2_27596; ({ const Value t48793[] = {(less(z_27598, Value(52.0), 0) ? ({ const Value t48794 = get(K2_27596, NM(500), SITE(30797)); ({ const Value t48795[] = {X_27597}; invoke(t48794, NM(42), SITE(30798), t48795, uint32_t(1)); }); }) : ({ const Value t48796 = get(K2_27596, NM(104), SITE(30799)); ({ const Value t48797[] = {X_27597, z_27598}; invoke(t48796, NM(81), SITE(30800), t48797, uint32_t(2)); }); })), z_27598}; invoke(t48792, NM(593), SITE(30801), t48793, uint32_t(2)); }); }), Value(1.0)); }); Value ink2_27603 = ({ const Value t48799 = K2_27596; ({ const Value t48800[] = {get(K2_27596, NM(49), SITE(30802)), Value((0.72 * (1.0 - num(({ const Value t48801 = K2_27596; ({ const Value t48802[] = {z_27598}; invoke(t48801, NM(589), SITE(30803), t48802, uint32_t(1)); }); })))))}; invoke(t48799, NM(555), SITE(30804), t48800, uint32_t(2)); }); }); Value P15_27604 = ({ const Value t48803[] = {K2_27596, ({ const Value t48804 = K2_27596; ({ const Value t48805[] = {X_27597, z_27598}; invoke(t48804, NM(592), SITE(30805), t48805, uint32_t(2)); }); }), y_27602, Value(m3_27601), ink2_27603, ({ const Value t48806 = get(o_27600, NM(370), SITE(30806)); truthy(t48806) ? t48806 : Value(1.0); })}; call(G.pen4_2837, undefined, t48803, uint32_t(6)); }); Value mat5_27605 = (less(z_27598, Value(100.0), 0) ? ({ const Value t48807[] = {K2_27596}; call(G.near5_2835, undefined, t48807, uint32_t(1)); }) : Value(function(w3055, "", 1, {K2_27596, z_27598}, 2))); Value r4_27606 = Value(function(w3056, "r4", 1, {Value(i_27599)}, 2)); Value L5_27607 = get(K2_27596, NM(207), SITE(30807)); Value area6_27608 = get(P15_27604, NM(562), SITE(30808));
(void)({ const Value t48808 = Value(function(w3057, "", 2, {area6_27608, P15_27604, Value(m3_27601)}, 2)); set(P15_27604, NM(562), t48808, SITE(30809)); t48808; });
double out10_27609 = (1.0 - num(({ const Value t48809 = L5_27607; ({ const Value t48810[] = {f3056(Value(90.0), i_27599), ({ const Value t48811 = get(o_27600, NM(656), SITE(30810)); !t48811.none() ? t48811 : Value((-3.0)); }), Value((num(({ const Value t48812 = get(o_27600, NM(656), SITE(30811)); !t48812.none() ? t48812 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t48809, NM(220), SITE(30812), t48810, uint32_t(4)); }); }))); Value S44_27610 = made(SHAPE(526), {K2_27596, P15_27604, mat5_27605, r4_27606, X_27597, z_27598, Value(i_27599), Value(m3_27601), Value(out10_27609), get(L5_27607, NM(65), SITE(30813)), ink2_27603, ({ const Value t48813[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_27605, undefined, t48813, uint32_t(1)); }), Value((m3_27601 > 4.5)), Value(function(w3058, "pick", 2, {r4_27606, Value(i_27599)}, 2))});
(void)({ const Value t48814 = Value(function(w3059, "", 1, {Value(out10_27609), K2_27596}, 2)); set(S44_27610, NM(233), t48814, SITE(30814)); t48814; });
(void)({ const Value t48815 = Value(function(w3060, "", 1, {K2_27596, Value(i_27599), o_27600, S44_27610, X_27597, z_27598}, 2)); set(S44_27610, NM(505), t48815, SITE(30815)); t48815; });
(void)({ const Value t48816 = Value(function(w3061, "", 2, {L5_27607, Value(out10_27609), P15_27604, K2_27596, Value(m3_27601)}, 2)); set(S44_27610, NM(1669), t48816, SITE(30816)); t48816; });
(void)({ const double t48817 = Jmax(1.0, (0.07 * m3_27601)); set(S44_27610, NM(407), Value(t48817), SITE(30817)); t48817; });
return S44_27610;
}
// function 105684
Value w3260(const Call& c) { (void)c;   const double w_29353 = num(c.fn->held_()[0]); const double h4_29381 = num(c.fn->held_()[1]);  Value __29383 = c[0]; Value e_29384 = c[1]; 
return listed({listed({Value((1.0 + (((w_29353 - 2.0) * num(add(e_29384, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_29353 - 2.0) * num(add(e_29384, Value(1.0)))) / 6.0))), Value(h4_29381)})});
}
// sloughs 111908
Value f3337(Value K2_30063, Value water5_30064, Value weed_30065) { Globals& G = *now_; 
const Value t53952 = K2_30063; needObject(t53952); Value c2_30066 = get(t53952, NM(186), SITE(33730)); Value css12_30067 = get(t53952, NM(555), SITE(33731)); Value mixc18_30068 = get(t53952, NM(556), SITE(33732)); Value L5_30069 = get(t53952, NM(207), SITE(33733)); Value world_30070 = get(t53952, NM(500), SITE(33734)); Value PX_30071 = get(t53952, NM(592), SITE(33735)); Value PY_30072 = get(t53952, NM(593), SITE(33736)); Value box11_30073 = get(t53952, NM(476), SITE(33737)); Value right2_30074 = get(t53952, NM(595), SITE(33738)); Value f3_30075 = get(t53952, NM(116), SITE(33739)); Value dz_30076 = get(t53952, NM(587), SITE(33740)); double m3_30077 = (num(f3_30075) / num(add(Value(68.0), dz_30076))); double a2_30078 = (std::floor(({ double t53956 = ({ Value t53955 = get(K2_30063, NM(103), SITE(33741)); (num(t53955) - (({ Value t53954 = ({ const Value t53953[] = {get(K2_30063, NM(103), SITE(33742)), Value(68.0)}; call(PX_30071, undefined, t53953, uint32_t(2)); }); (num(t53954) - num(get(box11_30073, NM(7), SITE(33743)))); }) / m3_30077)); }); (t53956 / G.POOL2_3519); })) - 1.0); double b_30079 = (std::ceil(({ Value t53959 = ({ Value t53958 = get(K2_30063, NM(103), SITE(33744)); add(t53958, Value(((num(right2_30074) - num(({ const Value t53957[] = {get(K2_30063, NM(103), SITE(33745)), Value(68.0)}; call(PX_30071, undefined, t53957, uint32_t(2)); }))) / m3_30077))); }); (num(t53959) / G.POOL2_3519); })) + 1.0);
{ Box* i_30080 = box(Value(a2_30078));
for (bool t53960 = false;; t53960 = true) { if (t53960) { i_30080 = box(i_30080->v); (i_30080->v = Value((num(i_30080->v) + 1.0)));
 } if (!less(i_30080->v, Value(b_30079), 2)) break;
{
Value q2_30081 = ({ const Value t53961[] = {get(world_30070, NM(492), SITE(33746)), i_30080->v}; call(G.pool3_3520, undefined, t53961, uint32_t(2)); });
if ((!truthy(q2_30081) || less(({ const Value t53962[] = {K2_30063, element(q2_30081, 0.0), TX(2248)}; call(G.share6_3526, undefined, t53962, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H7_30082 = ({ const Value t53963[] = {K2_30063, element(q2_30081, 0.0)}; call(G.levOf_3525, undefined, t53963, uint32_t(2)); });
(void)({ const Value t53965 = ({ const Value t53964[] = {weed_30065}; call(css12_30067, undefined, t53964, uint32_t(1)); }); set(c2_30066, NM(27), t53965, SITE(33747)); t53965; });
(void)f3338(1.06, c2_30066, i_30080, PX_30071, q2_30081, PY_30072, H7_30082);
(void)({ const Value t53966 = c2_30066; invoke(t53966, NM(204), SITE(33748), nullptr, uint32_t(0)); });
(void)({ const Value t53968 = ({ const Value t53967[] = {water5_30064}; call(css12_30067, undefined, t53967, uint32_t(1)); }); set(c2_30066, NM(27), t53968, SITE(33749)); t53968; });
(void)f3338(1.0, c2_30066, i_30080, PX_30071, q2_30081, PY_30072, H7_30082);
(void)({ const Value t53969 = c2_30066; invoke(t53969, NM(204), SITE(33750), nullptr, uint32_t(0)); });
if (less(get(L5_30069, NM(576), SITE(33751)), Value(0.05), 1)) {
{
(void)({ const Value t53972 = ({ const Value t53970[] = {({ const Value t53971[] = {get(L5_30069, NM(579), SITE(33752)), G.WHITE18_3488, Value(0.3)}; call(mixc18_30068, undefined, t53971, uint32_t(3)); }), Value((0.26 * num(get(L5_30069, NM(576), SITE(33753)))))}; call(css12_30067, undefined, t53970, uint32_t(2)); }); set(c2_30066, NM(27), t53972, SITE(33754)); t53972; });
(void)({ const Value t53973 = c2_30066; invoke(t53973, NM(119), SITE(33755), nullptr, uint32_t(0)); });
{ double e_30089 = 0.0;
for (; (e_30089 < 5.0); (e_30089 = (e_30089 + 1.0))) {
{
double z_30090 = (60.0 + (6.0 * num(({ const Value t53975[] = {i_30080->v, Value(e_30089), Value(7.0)}; call(G.hash_268, undefined, t53975, uint32_t(3)); }))));
(void)({ const Value t53976 = c2_30066; ({ const Value t53977[] = {({ const Value t53978[] = {({ Value t53981 = element(q2_30081, 0.0); add(t53981, Value(({ double t53980 = (num(element(q2_30081, 1.0)) * 1.3); (t53980 * (num(({ const Value t53979[] = {i_30080->v, Value(e_30089), Value(8.0)}; call(G.hash_268, undefined, t53979, uint32_t(3)); })) - 0.5)); }))); }), Value(z_30090)}; call(PX_30071, undefined, t53978, uint32_t(2)); }), ({ const Value t53982[] = {H7_30082, Value(z_30090)}; call(PY_30072, undefined, t53982, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t53983[] = {i_30080->v, Value(e_30089), Value(9.0)}; call(G.hash_268, undefined, t53983, uint32_t(3)); })))) * m3_30077)), Value(0.9)}; invoke(t53976, NM(120), SITE(33756), t53977, uint32_t(4)); }); });
}
} }
(void)({ const Value t53984 = c2_30066; invoke(t53984, NM(204), SITE(33757), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53989 = ({ const Value t53985[] = {({ const Value t53986[] = {weed_30065, ({ const Value t53987 = L5_30069; ({ const Value t53988[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t53987, NM(193), SITE(33758), t53988, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_30068, undefined, t53986, uint32_t(3)); })}; call(css12_30067, undefined, t53985, uint32_t(1)); }); set(c2_30066, NM(27), t53989, SITE(33759)); t53989; });
(void)({ const Value t53990 = c2_30066; invoke(t53990, NM(119), SITE(33760), nullptr, uint32_t(0)); });
{ double e_30091 = 0.0;
for (; (e_30091 < 9.0); (e_30091 = (e_30091 + 1.0))) {
{
double z_30092 = (59.5 + (7.0 * num(({ const Value t53992[] = {i_30080->v, Value(e_30091), Value(10.0)}; call(G.hash_268, undefined, t53992, uint32_t(3)); })))); Value x_30093 = ({ const Value t53993[] = {({ Value t53996 = element(q2_30081, 0.0); add(t53996, Value(({ double t53995 = (num(element(q2_30081, 1.0)) * 1.5); (t53995 * (num(({ const Value t53994[] = {i_30080->v, Value(e_30091), Value(11.0)}; call(G.hash_268, undefined, t53994, uint32_t(3)); })) - 0.5)); }))); }), Value(z_30092)}; call(PX_30071, undefined, t53993, uint32_t(2)); }); double w_30094 = ((0.3 + (0.4 * num(({ const Value t53997[] = {i_30080->v, Value(e_30091), Value(12.0)}; call(G.hash_268, undefined, t53997, uint32_t(3)); })))) * m3_30077);
(void)({ const Value t53998 = c2_30066; ({ const Value t53999[] = {add(x_30093, Value(w_30094)), ({ const Value t54000[] = {H7_30082, Value(z_30092)}; call(PY_30072, undefined, t54000, uint32_t(2)); })}; invoke(t53998, NM(326), SITE(33761), t53999, uint32_t(2)); }); });
(void)({ const Value t54001 = c2_30066; ({ const Value t54002[] = {x_30093, ({ const Value t54003[] = {H7_30082, Value(z_30092)}; call(PY_30072, undefined, t54003, uint32_t(2)); }), Value(w_30094), Value(Jmax(0.6, (w_30094 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU45_3487)}; invoke(t54001, NM(324), SITE(33762), t54002, uint32_t(7)); }); });
}
} }
(void)({ const Value t54004 = c2_30066; invoke(t54004, NM(204), SITE(33763), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// spanishhouse 112231
Value f3361(Value K2_30353, Value P15_30354, Value r4_30355, Value mat5_30356, Value i_30357, Value W9_30358, Value X_30359) { Globals& G = *now_; 
const Value t54553 = K2_30353; needObject(t54553); Value L5_30360 = get(t54553, NM(207), SITE(34027)); Value w_30361 = add(W9_30358, Value(0.03)); double kind3_30362 = double(i32((num(({ const Value t54554[] = {Value(1.0)}; call(r4_30355, undefined, t54554, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two11_30363 = (!(kind3_30362 == 3.0) && less(({ const Value t54555[] = {Value(2.0)}; call(r4_30355, undefined, t54555, uint32_t(1)); }), Value(0.72), 0)); double h4_30364 = (two11_30363 ? 6.6 : 3.8); Value wall6_30365 = ({ const Value t54556[] = {({ Value t54558 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t54558, double(i32((num(({ const Value t54557[] = {Value(3.0)}; call(r4_30355, undefined, t54557, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_30356, undefined, t54556, uint32_t(1)); }); Value wood5_30366 = ({ const Value t54559[] = {({ Value t54561 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t54561, double(i32((num(({ const Value t54560[] = {Value(4.0)}; call(r4_30355, undefined, t54560, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30356, undefined, t54559, uint32_t(1)); }); Value tile2_30367 = ({ const Value t54562[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_30356, undefined, t54562, uint32_t(1)); }); bool big4_30368 = less(get(P15_30354, NM(302), SITE(34028)), Value(4.0), 1); Value sh4_30369 = ({ const Value t54563[] = {({ Value t54565 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t54565, double(i32((num(({ const Value t54564[] = {Value(5.0)}; call(r4_30355, undefined, t54564, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30356, undefined, t54563, uint32_t(1)); });
if ((kind3_30362 == 4.0)) {
{
(void)({ const Value t54566 = P15_30354; ({ const Value t54567[] = {Value(0.0), Value(0.0), w_30361, Value(3.0), wall6_30365}; invoke(t54566, NM(476), SITE(34029), t54567, uint32_t(5)); }); });
(void)({ const Value t54568 = P15_30354; ({ const Value t54569[] = {Value((-0.05)), Value(2.9), add(w_30361, Value(0.1)), Value(0.35), tile2_30367}; invoke(t54568, NM(476), SITE(34030), t54569, uint32_t(5)); }); });
double x_30370 = (num(w_30361) * 0.5);
(void)({ const Value t54570 = P15_30354; ({ const Value t54571[] = {listed({listed({Value((x_30370 - 1.3)), Value(0.0)}), listed({Value((x_30370 - 1.3)), Value(2.3)}), listed({Value((x_30370 - 1.2)), Value(3.6), Value(x_30370), Value(3.7)}), listed({Value((x_30370 + 1.2)), Value(3.6), Value((x_30370 + 1.3)), Value(2.3)}), listed({Value((x_30370 + 1.3)), Value(0.0)})}), wall6_30365}; invoke(t54570, NM(747), SITE(34031), t54571, uint32_t(2)); }); });
(void)({ const Value t54572 = P15_30354; ({ const Value t54573[] = {listed({listed({Value((x_30370 - 0.95)), Value(0.0)}), listed({Value((x_30370 - 0.95)), Value(2.2)}), listed({Value((x_30370 - 0.9)), Value(3.1), Value(x_30370), Value(3.15)}), listed({Value((x_30370 + 0.9)), Value(3.1), Value((x_30370 + 0.95)), Value(2.2)}), listed({Value((x_30370 + 0.95)), Value(0.0)})}), ({ const Value t54574[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_30356, undefined, t54574, uint32_t(1)); })}; invoke(t54572, NM(747), SITE(34032), t54573, uint32_t(2)); }); });
(void)({ const Value t54575 = P15_30354; ({ const Value t54576[] = {({ const Value t54577 = global(NM(122), SITE(34033)); ({ const Value t54578[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3362, "", 2, {Value(x_30370)}, 2))}; invoke(t54577, NM(123), SITE(34034), t54578, uint32_t(2)); }); }), ({ const Value t54579[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_30356, undefined, t54579, uint32_t(1)); }), Value(1.0)}; invoke(t54575, NM(210), SITE(34035), t54576, uint32_t(3)); }); });
{ double e_30373 = 0.0;
for (; (e_30373 < 7.0); (e_30373 = (e_30373 + 1.0))) {
(void)({ const Value t54581 = P15_30354; ({ const Value t54582[] = {({ const Value t54583[] = {Value(({ double t54584 = (num(i_30357) * 7.0); (t54584 + e_30373); })), Value((0.7 + ((e_30373 * num(w_30361)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t54585[] = {Value((30.0 + e_30373))}; call(r4_30355, undefined, t54585, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_3199, undefined, t54583, uint32_t(7)); }), ({ const Value t54586[] = {(truthy(Jmod(e_30373, 3.0)) ? listed({Value(105.0), Value(121.0), Value(80.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_30356, undefined, t54586, uint32_t(1)); }), Value(false)}; invoke(t54581, NM(562), SITE(34036), t54582, uint32_t(3)); }); });
} }
(void)({ double t54588 = (num(w_30361) * 0.16); f3303(K2_30353, P15_30354, Value(t54588), Value(8.0), i_30357, ({ const Value t54587[] = {G.LEAF2_3492}; call(mat5_30356, undefined, t54587, uint32_t(1)); }), TX(2247)); });
}
} else {
{
(void)({ const Value t54589 = P15_30354; ({ const Value t54590[] = {Value(0.0), Value(0.0), w_30361, Value(h4_30364), wall6_30365}; invoke(t54589, NM(476), SITE(34037), t54590, uint32_t(5)); }); });
if (less(({ const Value t54591[] = {Value(6.0)}; call(r4_30355, undefined, t54591, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_30374 = 0.0;
for (; ({ double t54593 = e_30374; (t54593 < ((num(w_30361) / 1.6) - 1.0)); }); (e_30374 = (e_30374 + 1.0))) {
(void)({ const Value t54594 = P15_30354; ({ const Value t54595[] = {Value((0.2 + (e_30374 * 1.6))), Value(h4_30364), Value(0.8), Value(0.6), wall6_30365}; invoke(t54594, NM(476), SITE(34038), t54595, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t54596 = P15_30354; ({ const Value t54597[] = {listed({listed({Value((-0.4)), Value((h4_30364 - 0.1))}), listed({Value(0.8), Value((h4_30364 + 1.9))}), listed({Value((num(w_30361) - 0.8)), Value((h4_30364 + 1.9))}), listed({add(w_30361, Value(0.4)), Value((h4_30364 - 0.1))})}), (less(({ const Value t54599[] = {Value(7.0)}; call(r4_30355, undefined, t54599, uint32_t(1)); }), Value(0.6), 0) ? tile2_30367 : ({ const Value t54598[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_30356, undefined, t54598, uint32_t(1)); }))}; invoke(t54596, NM(562), SITE(34039), t54597, uint32_t(2)); }); });
}
if (big4_30368) {
{ double e_30375 = 0.0;
for (; (e_30375 < 5.0); (e_30375 = (e_30375 + 1.0))) {
(void)({ const Value t54601 = P15_30354; ({ const Value t54602[] = {({ const Value t54603[] = {Value(({ double t54604 = (num(i_30357) * 9.0); (t54604 + e_30375); })), Value((num(w_30361) * num(({ const Value t54605[] = {Value((40.0 + e_30375))}; call(r4_30355, undefined, t54605, uint32_t(1)); })))), Value((h4_30364 * num(({ const Value t54606[] = {Value((45.0 + e_30375))}; call(r4_30355, undefined, t54606, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_3199, undefined, t54603, uint32_t(7)); }), ({ const Value t54607[] = {K2_30353, Value(0.06)}; call(G.dark3_3498, undefined, t54607, uint32_t(2)); }), Value(false)}; invoke(t54601, NM(562), SITE(34040), t54602, uint32_t(3)); }); });
} }
}
if ((kind3_30362 == 1.0)) {
{ double e_30376 = 0.0;
for (; (e_30376 < 3.0); (e_30376 = (e_30376 + 1.0))) {
{
double x_30377 = ((num(w_30361) * (e_30376 + 0.5)) / 3.0);
(void)({ const Value t54609 = P15_30354; ({ const Value t54610[] = {listed({listed({Value((x_30377 - 1.0)), Value(0.0)}), listed({Value((x_30377 - 1.0)), Value(1.9)}), listed({Value((x_30377 - 1.0)), Value(2.8), Value(x_30377), Value(2.85)}), listed({Value((x_30377 + 1.0)), Value(2.8), Value((x_30377 + 1.0)), Value(1.9)}), listed({Value((x_30377 + 1.0)), Value(0.0)})}), ({ const Value t54611 = K2_30353; ({ const Value t54612[] = {({ const Value t54613 = K2_30353; ({ const Value t54614[] = {({ const Value t54615 = L5_30360; ({ const Value t54616[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t54615, NM(193), SITE(34041), t54616, uint32_t(1)); }); }), G.WARM19_3489, Value((0.6 * num(get(L5_30360, NM(65), SITE(34042)))))}; invoke(t54613, NM(556), SITE(34043), t54614, uint32_t(3)); }); })}; invoke(t54611, NM(555), SITE(34044), t54612, uint32_t(1)); }); })}; invoke(t54609, NM(747), SITE(34045), t54610, uint32_t(2)); }); });
}
} }
} else {
{
double x_30378 = (num(w_30361) * (0.2 + (0.1 * num(({ const Value t54617[] = {Value(8.0)}; call(r4_30355, undefined, t54617, uint32_t(1)); })))));
(void)({ const Value t54618 = P15_30354; ({ const Value t54619[] = {Value((x_30378 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood5_30366}; invoke(t54618, NM(476), SITE(34046), t54619, uint32_t(5)); }); });
if (less(({ const Value t54620[] = {Value(9.0)}; call(r4_30355, undefined, t54620, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_30379 = (num(w_30361) * 0.5); double b_30380 = (num(w_30361) * 0.4);
(void)({ const Value t54621 = P15_30354; ({ const Value t54622[] = {Value(a2_30379), Value(0.5), Value(b_30380), Value(1.8), ({ const Value t54623[] = {K2_30353, ({ const Value t54624[] = {Value(10.0)}; call(r4_30355, undefined, t54624, uint32_t(1)); })}; call(G.glass2_3504, undefined, t54623, uint32_t(2)); })}; invoke(t54621, NM(476), SITE(34047), t54622, uint32_t(5)); }); });
(void)({ const Value t54625 = P15_30354; ({ const Value t54626[] = {listed({listed({Value((a2_30379 - 0.2)), Value(2.5)}), listed({Value((a2_30379 - 0.5)), Value(2.0)}), listed({Value(((a2_30379 + b_30380) + 0.5)), Value(2.0)}), listed({Value(((a2_30379 + b_30380) + 0.2)), Value(2.5)})}), ({ const Value t54627[] = {({ Value t54629 = G.SHADE_3429; element(t54629, double(i32((num(({ const Value t54628[] = {Value(11.0)}; call(r4_30355, undefined, t54628, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_30356, undefined, t54627, uint32_t(1)); })}; invoke(t54625, NM(562), SITE(34048), t54626, uint32_t(2)); }); });
(void)({ const Value t54630 = P15_30354; ({ const Value t54631[] = {({ Value t54633 = listed({TX(2265), TX(2266), TX(2267), TX(2268), TX(2269), TX(2270), TX(2271)}); element(t54633, double(i32((num(({ const Value t54632[] = {Value(12.0)}; call(r4_30355, undefined, t54632, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_30379 + (b_30380 / 2.0))), Value(2.66), Value(0.5), ({ const Value t54634[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_30356, undefined, t54634, uint32_t(1)); })}; invoke(t54630, NM(39), SITE(34049), t54631, uint32_t(5)); }); });
}
} else {
for (Walk t54635(listed({Value(0.52), Value(0.78)})); t54635.next();) { Value q2_30381 = t54635.now();
{
(void)({ const Value t54636 = P15_30354; ({ const Value t54637[] = {Value((num(w_30361) * num(q2_30381))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t54638[] = {K2_30353, ({ const Value t54639[] = {i_30357, Value(double(i32((num(q2_30381) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54639, uint32_t(2)); })}; call(G.pane7_3185, undefined, t54638, uint32_t(2)); })}; invoke(t54636, NM(476), SITE(34050), t54637, uint32_t(5)); }); });
(void)({ const Value t54640 = P15_30354; ({ const Value t54641[] = {Value(((num(w_30361) * num(q2_30381)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh4_30369}; invoke(t54640, NM(476), SITE(34051), t54641, uint32_t(5)); }); });
(void)({ const Value t54642 = P15_30354; ({ const Value t54643[] = {Value(((num(w_30361) * num(q2_30381)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh4_30369}; invoke(t54642, NM(476), SITE(34052), t54643, uint32_t(5)); }); });
}
}
}
}
}
if (two11_30363) {
{
for (Walk t54644(listed({Value(0.18), Value(0.46), Value(0.74)})); t54644.next();) { Value q2_30382 = t54644.now();
{
(void)({ const Value t54645 = P15_30354; ({ const Value t54646[] = {Value((num(w_30361) * num(q2_30382))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t54647[] = {K2_30353, ({ const Value t54648[] = {i_30357, Value(double(i32((num(q2_30382) * 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54648, uint32_t(2)); })}; call(G.pane7_3185, undefined, t54647, uint32_t(2)); })}; invoke(t54645, NM(476), SITE(34053), t54646, uint32_t(5)); }); });
if (big4_30368) {
{
(void)({ const Value t54649 = P15_30354; ({ const Value t54650[] = {Value(((num(w_30361) * num(q2_30382)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh4_30369}; invoke(t54649, NM(476), SITE(34054), t54650, uint32_t(5)); }); });
(void)({ const Value t54651 = P15_30354; ({ const Value t54652[] = {Value(((num(w_30361) * num(q2_30382)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh4_30369}; invoke(t54651, NM(476), SITE(34055), t54652, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t54653[] = {Value(13.0)}; call(r4_30355, undefined, t54653, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_30383 = 0.3; double b_30384 = (num(w_30361) - 0.3);
(void)({ const Value t54654 = P15_30354; ({ const Value t54655[] = {listed({listed({listed({Value(a2_30383), Value(3.3)}), listed({Value(a2_30383), Value(3.0)})}), listed({listed({Value(b_30384), Value(3.3)}), listed({Value(b_30384), Value(3.0)})})}), wood5_30366, Value(2.0)}; invoke(t54654, NM(210), SITE(34056), t54655, uint32_t(3)); }); });
(void)({ const Value t54656 = P15_30354; ({ const Value t54657[] = {Value(a2_30383), Value(3.1), Value((b_30384 - a2_30383)), Value(0.24), wood5_30366}; invoke(t54656, NM(476), SITE(34057), t54657, uint32_t(5)); }); });
(void)({ const Value t54658 = P15_30354; ({ const Value t54659[] = {({ Arr* t54660 = array(2); t54660->push(listed({listed({Value(a2_30383), Value(4.2)}), listed({Value(b_30384), Value(4.2)})})); spread(t54660, ({ const Value t54661 = global(NM(122), SITE(34058)); ({ const Value t54662[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3363, "", 2, {Value(a2_30383), Value(b_30384)}, 2))}; invoke(t54661, NM(123), SITE(34059), t54662, uint32_t(2)); }); })); Value{t54660}; }), wood5_30366, Value(1.0)}; invoke(t54658, NM(210), SITE(34060), t54659, uint32_t(3)); }); });
(void)({ const Value t54663 = P15_30354; ({ const Value t54664[] = {({ const Value t54665 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t54666[] = {Value(function(w3364, "", 1, {Value(a2_30383), Value(b_30384)}, 2))}; invoke(t54665, NM(16), SITE(34061), t54666, uint32_t(1)); }); }), wood5_30366, Value(Jmax(1.2, (0.13 * num(get(P15_30354, NM(302), SITE(34062))))))}; invoke(t54663, NM(210), SITE(34063), t54664, uint32_t(3)); }); });
(void)({ const Value t54667 = P15_30354; ({ const Value t54668[] = {listed({listed({Value((a2_30383 - 0.3)), Value(5.9)}), listed({Value(a2_30383), Value(6.5)}), listed({Value(b_30384), Value(6.5)}), listed({Value((b_30384 + 0.3)), Value(5.9)})}), wood5_30366}; invoke(t54667, NM(562), SITE(34064), t54668, uint32_t(2)); }); });
if (less(({ const Value t54669[] = {Value(14.0)}; call(r4_30355, undefined, t54669, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_30388 = 0.0;
for (; (e_30388 < 4.0); (e_30388 = (e_30388 + 1.0))) {
(void)({ const Value t54671 = P15_30354; ({ const Value t54672[] = {({ const Value t54673[] = {add(i_30357, Value(e_30388)), Value(((a2_30383 + 1.0) + ((e_30388 * ((b_30384 - a2_30383) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_3199, undefined, t54673, uint32_t(7)); }), ({ const Value t54674[] = {(truthy(double(i32(e_30388) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(111.0), Value(129.0), Value(85.0)}))}; call(mat5_30356, undefined, t54674, uint32_t(1)); }), Value(false)}; invoke(t54671, NM(562), SITE(34065), t54672, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t54675[] = {Value(15.0)}; call(r4_30355, undefined, t54675, uint32_t(1)); }), Value(0.4), 0) && less(get(L5_30360, NM(65), SITE(34066)), Value(0.8), 0))) {
(void)({ const Value t54676[] = {K2_30353, add(X_30359, Value((num(w_30361) * 0.4))), i_30357, made(SHAPE(56), {(less(({ const Value t54677[] = {Value(16.0)}; call(r4_30355, undefined, t54677, uint32_t(1)); }), Value(0.4), 0) ? TX(1320) : TX(500)), Value((less(({ const Value t54678[] = {Value(17.0)}; call(r4_30355, undefined, t54678, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_3529, undefined, t54676, uint32_t(4)); });
}
(void)({ const Value t54679[] = {K2_30353, P15_30354, listed({listed({Value((num(w_30361) * 0.34)), Value(2.7)})}), G.WARM19_3489, Value(1.0), Value(2.2)}; call(G.lampRow_3246, undefined, t54679, uint32_t(6)); });
return undefined;
}
Value w3361(const Call& c) { (void)c;  return Value(f3361(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// cyclists 117607
Value f3508(Value K2_31370, Value Q6_31371, double z_31372, Value v_31373, Value G23_31374, double share9_31375, Value key7_31376) { Globals& G = *now_; 
if (truthy(get(K2_31370, NM(1725), SITE(35593)))) {
return undefined;
}
double off3_31377 = (num(v_31373) * num(get(K2_31370, NM(502), SITE(35594)))); const Value t57044 = listOf(({ const Value t57043[] = {K2_31370, Value(z_31372), Value(4.0)}; call(G.span3_3693, undefined, t57043, uint32_t(3)); })); Value x02_31378 = element(t57044, 0.0); Value x12_31379 = element(t57044, 1.0);
{ Box* i_31380 = box(Value((std::floor(((num(x02_31378) - off3_31377) / num(G23_31374))) - 1.0)));
for (bool t57045 = false;; t57045 = true) { if (t57045) { i_31380 = box(i_31380->v); (i_31380->v = Value((num(i_31380->v) + 1.0)));
 } if (!({ Value t57046 = i_31380->v; less(t57046, Value(std::ceil(((num(x12_31379) - off3_31377) / num(G23_31374)))), 2); })) break;
{

if (less(f3509(0.0, Q6_31371, key7_31376, i_31380), Value(share9_31375), 1)) {
continue;
}
double X_31382 = ((num(({ Value t57047 = i_31380->v; add(t57047, Value((0.7 * num(f3509(1.0, Q6_31371, key7_31376, i_31380))))); })) * num(G23_31374)) + off3_31377);
if ((less(Value(X_31382), add(({ const Value t57048 = Q6_31371; ({ const Value t57049[] = {Value(z_31372)}; invoke(t57048, NM(60), SITE(35595), t57049, uint32_t(1)); }); }), Value(12.0)), 0) || (X_31382 > (num(({ const Value t57050 = Q6_31371; ({ const Value t57051[] = {Value(z_31372)}; invoke(t57050, NM(129), SITE(35596), t57051, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t57052 = K2_31370; ({ const Value t57053[] = {made(SHAPE(563), {TX(2164), Value(Jmod(std::fabs(num(i_31380->v)), 7.0)), Value(X_31382), Value(Jsign(num(v_31373))), Value(std::fabs(num(v_31373))), Value(1.8), ({ Value t57054 = listed({TX(2320), TX(2321), TX(2322), TX(2323)}); element(t57054, Jmod(std::fabs(num(i_31380->v)), 4.0)); }), Value(std::fabs(X_31382)), Value(0.0), Value(true)}), Value(z_31372), Value(function(w3510, "", 1, {Q6_31371}, 2))}; invoke(t57052, NM(1601), SITE(35597), t57053, uint32_t(3)); }); });
double m3_31383 = ({ Value t57055 = get(K2_31370, NM(116), SITE(35598)); (num(t57055) / num(add(Value(z_31372), get(K2_31370, NM(587), SITE(35599))))); }); double n3_31384 = (0.74 * num(get(get(K2_31370, NM(207), SITE(35600)), NM(65), SITE(35601))));
(void)({ Value t57065 = ({ const Value t57056[] = {K2_31370, ({ const Value t57057 = K2_31370; ({ const Value t57058[] = {Value(X_31382), Value(z_31372)}; invoke(t57057, NM(592), SITE(35602), t57058, uint32_t(2)); }); }), ({ const Value t57059 = K2_31370; ({ const Value t57060[] = {add(({ const Value t57061 = Q6_31371; ({ const Value t57062[] = {Value(X_31382)}; invoke(t57061, NM(640), SITE(35603), t57062, uint32_t(1)); }); }), Value(0.3)), Value(z_31372)}; invoke(t57059, NM(593), SITE(35604), t57060, uint32_t(2)); }); }), Value(m3_31383), ({ const Value t57063 = K2_31370; ({ const Value t57064[] = {get(K2_31370, NM(49), SITE(35605)), Value(0.6)}; invoke(t57063, NM(555), SITE(35606), t57064, uint32_t(2)); }); }), Value(Jsign(num(v_31373)))}; call(G.pen5_3186, undefined, t57056, uint32_t(6)); }); Value t57066 = f3458(Value(std::floor((num(f3509(2.0, Q6_31371, key7_31376, i_31380)) * 1000000.0)))); f2984(t57065, std::fabs(X_31382), t57066, Value(function(w3511, "", 1, {K2_31370, Value(n3_31384)}, 2)), undefined); });
}
} }
return undefined;
}
// rails 117666
Value f3518(Value K2_31421, Value Q6_31422, double z_31423, Value U2_31424) { 
if (truthy(get(K2_31421, NM(1725), SITE(35655)))) {
{
(void)({ const Value t57145 = K2_31421; ({ const Value t57146[] = {TX(2189), made(SHAPE(561), {Value(z_31423)})}; invoke(t57145, NM(1725), SITE(35656), t57146, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_31423), Value(function(w3519, "", 0, {K2_31421, Value(z_31423), Q6_31422, U2_31424}, 2))})});
}
// function 117706
Value w3523(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_31439 = c.fn->held_()[0]; const Value K2_31433 = c.fn->held_()[1]; const Value Q6_31434 = c.fn->held_()[2]; const Value U2_31435 = c.fn->held_()[3]; const double X_31440 = num(c.fn->held_()[4]); const Value i_31438 = c.fn->held_()[5];   
return ({ const Value t57226 = (less(({ const Value t57225[] = {Value(0.0)}; call(r4_31439, undefined, t57225, uint32_t(1)); }), Value(0.78), 1) ? G.drill_7830 : G.heap4_7831); ({ const Value t57227[] = {K2_31433, Q6_31434, U2_31435, Value(X_31440), i_31438}; call(t57226, undefined, t57227, uint32_t(5)); }); });
}
// rock3 117910
Value f3548(double z_31610, double u_31611, Value K2_31573, Value Q6_31574, Value mixc18_31578, Value fog_31590, Value day17_31585) { 
return ({ Value t57726 = ({ const Value t57724[] = {f3543(u_31611, mixc18_31578, day17_31585), fog_31590, Value((u_31611 * 0.4))}; call(mixc18_31578, undefined, t57724, uint32_t(3)); }); f3448(K2_31573, Q6_31574, Value(z_31610), t57726, ({ const Value t57725[] = {f3544(u_31611, mixc18_31578, day17_31585), fog_31590, Value((u_31611 * 0.3))}; call(mixc18_31578, undefined, t57725, uint32_t(3)); })); });
}
// function 118334
Value w3585(const Call& c) { (void)c;   const double X_31887 = num(c.fn->held_()[0]);  Value h4_31888 = c[0]; 
return Value(((X_31887 > (num(get(h4_31888, NM(60), SITE(36383))) - 1.0)) && less(Value(X_31887), add(get(h4_31888, NM(129), SITE(36384)), Value(1.0)), 0)));
}
// h4 122740
Value f3801(double e_33534, Value sd_33464, Value n3_33446, Box* i_33523, Box* q2_33521, Value H_3_33525) { Globals& G = *now_; 
return ({ const Value t61890 = H_3_33525; const Value t61891 = Value(((num(q2_33521->v) * 8.0) + e_33534)); Value t61889 = element(t61890, t61891); if (t61889.none()) { t61889 = ({ const Value t61892[] = {sd_33464, Value(((3590.0 + e_33534) + (num(n3_33446) * 7.0))), ({ double t61893 = (num(i_33523->v) * 5.0); add(Value(t61893), q2_33521->v); })}; call(G.hash_268, undefined, t61892, uint32_t(3)); }); put(t61890, t61891, t61889); } t61889; });
}
// skyline4 123053
Value f3820(Value K2_33694, Value z_33695, Value i0_33696, Value N8_33697, Value x02_33698, Value dx_33699, Value SP_33700, Value Y_33701, Value key7_33702) { Globals& G = *now_; if (missing(key7_33702)) key7_33702 = TX(1991); 
const Value t62098 = K2_33694; needObject(t62098); Value c2_33703 = get(t62098, NM(186), SITE(38672)); Value L5_33704 = get(t62098, NM(207), SITE(38673)); Value css12_33705 = get(t62098, NM(555), SITE(38674)); Value mixc18_33706 = get(t62098, NM(556), SITE(38675)); Value tone3_33707 = get(t62098, NM(372), SITE(38676)); Value world_33708 = get(t62098, NM(500), SITE(38677)); Value G23_33709 = element(G.GRID_3988, z_33695);
if (!truthy(G23_33709)) {
return undefined;
}
Value sd_33710 = get(world_33708, NM(492), SITE(38678)); double m3_33711 = ({ Value t62099 = get(K2_33694, NM(116), SITE(38679)); (num(t62099) / num(add(z_33695, get(K2_33694, NM(587), SITE(38680))))); }); Value air_33712 = ({ const Value t62100 = K2_33694; ({ const Value t62101[] = {z_33695}; invoke(t62100, NM(589), SITE(38681), t62101, uint32_t(1)); }); }); double dim15_33713 = (0.06 + (0.5 * (1.0 - num(get(L5_33704, NM(576), SITE(38682)))))); double k_33714 = Jmax(0.35, (1.0 - num(air_33712))); double sun_33715 = std::sin(({ Value t62104 = get(get(get(K2_33694, NM(602), SITE(38683)), NM(575), SITE(38684)), NM(608), SITE(38685)); (num(t62104) - (num(({ const Value t62102 = world_33708; ({ const Value t62103[] = {get(K2_33694, NM(103), SITE(38686))}; invoke(t62102, NM(694), SITE(38687), t62103, uint32_t(1)); }); })) - (M_PI / 2.0))); })); Value shone_33716 = ({ const Value t62105[] = {get(L5_33704, NM(575), SITE(38688)), Value(0.2), Value(0.4)}; call(G.ease_267, undefined, t62105, uint32_t(3)); });
double top3_33717 = (num(get(K2_33694, NM(856), SITE(38689))) - 300.0); Value gl_33718 = ({ const Value t62106 = G.GLASS9_3987; ({ const Value t62107[] = {Value(function(w3821, "", 1, {c2_33703, Value(top3_33717), K2_33694, mixc18_33706, tone3_33707, z_33695, L5_33704, Value(dim15_33713), css12_33705}, 2))}; invoke(t62106, NM(16), SITE(38690), t62107, uint32_t(1)); }); }); Value wall6_33719 = ({ const Value t62108 = G.BODY3_3986; ({ const Value t62109[] = {Value(function(w3822, "", 1, {css12_33705, mixc18_33706, tone3_33707, z_33695, L5_33704, Value(dim15_33713)}, 2))}; invoke(t62108, NM(16), SITE(38691), t62109, uint32_t(1)); }); }); Value side8_33720 = ({ const Value t62110 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t62111[] = {Value(function(w3823, "", 1, {css12_33705, mixc18_33706, tone3_33707, z_33695, L5_33704, Value(dim15_33713), shone_33716, Value(sun_33715)}, 2))}; invoke(t62110, NM(16), SITE(38692), t62111, uint32_t(1)); }); }); Value dark5_33721 = ({ const Value t62112[] = {({ const Value t62113[] = {({ const Value t62114[] = {z_33695, ({ const Value t62115 = L5_33704; ({ const Value t62116[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t62115, NM(193), SITE(38693), t62116, uint32_t(1)); }); })}; call(tone3_33707, undefined, t62114, uint32_t(2)); }), get(L5_33704, NM(104), SITE(38694)), Value((dim15_33713 + 0.1))}; call(mixc18_33706, undefined, t62113, uint32_t(3)); })}; call(css12_33705, undefined, t62112, uint32_t(1)); }); Value beacon3_33722 = Value(array());
for (Walk t62117(({ const Value t62119 = element(f3812(K2_33694, key7_33702), z_33695); truthy(t62119) ? t62119 : Value(array()); })); t62117.next();) { const Value t62118 = t62117.now(); needObject(t62118); Value r4_33730 = get(t62118, NM(61), SITE(38695)); Value i_33731 = get(t62118, NM(495), SITE(38696)); Value X_33732 = get(t62118, NM(477), SITE(38697)); Value lk_33733 = get(t62118, NM(1764), SITE(38698)); Value w_33734 = get(t62118, NM(4), SITE(38699)); Value h4_33735 = get(t62118, NM(140), SITE(38700)); Value x_33736 = get(t62118, NM(7), SITE(38701)); Value W9_33737 = get(t62118, NM(997), SITE(38702)); Value H7_33738 = get(t62118, NM(542), SITE(38703)); Value y_33739 = get(t62118, NM(8), SITE(38704)); Value t_33740 = get(t62118, NM(174), SITE(38705)); Value glass3_33741 = get(t62118, NM(228), SITE(38706)); Value u_33742 = get(t62118, NM(125), SITE(38707)); Value kind3_33743 = get(t62118, NM(83), SITE(38708)); Value cw_33744 = get(t62118, NM(863), SITE(38709)); Value cr_33745 = get(t62118, NM(1765), SITE(38710)); Value form2_33746 = get(t62118, NM(655), SITE(38711)); Value low9_33747 = get(t62118, NM(433), SITE(38712));
{
if ((less(z_33695, Value(600.0), 0) && !truthy(get(get(K2_33694, NM(268), SITE(38713)), NM(1459), SITE(38714))))) {
{
double D11_33753 = Jmin(num(w_33734), 20.0); Value l_33754 = (({ Value t62124 = add(x_33736, W9_33737); less(t62124, ({ const Value t62122 = K2_33694; ({ const Value t62123[] = {get(K2_33694, NM(103), SITE(38717)), z_33695}; invoke(t62122, NM(592), SITE(38718), t62123, uint32_t(2)); }); }), 0); }) ? add(x_33736, W9_33737) : (less(x_33736, ({ const Value t62120 = K2_33694; ({ const Value t62121[] = {get(K2_33694, NM(103), SITE(38715)), z_33695}; invoke(t62120, NM(592), SITE(38716), t62121, uint32_t(2)); }); }), 1) ? x_33736 : null));
if (!equal(l_33754, null)) {
{
Value x2_33755 = ({ const Value t62125 = K2_33694; ({ const Value t62126[] = {add(X_33732, (equal(l_33754, x_33736) ? Value(0.0) : w_33734)), add(z_33695, Value(D11_33753))}; invoke(t62125, NM(592), SITE(38719), t62126, uint32_t(2)); }); }); double q2_33756 = ({ Value t62128 = add(z_33695, get(K2_33694, NM(587), SITE(38720))); (num(t62128) / num(({ Value t62127 = add(z_33695, Value(D11_33753)); add(t62127, get(K2_33694, NM(587), SITE(38721))); }))); }); Value y2_33757 = ({ Value t62129 = get(K2_33694, NM(856), SITE(38722)); add(t62129, Value(((num(t_33740) - num(get(K2_33694, NM(856), SITE(38723)))) * q2_33756))); });
(void)({ const Value t62130 = c2_33703; invoke(t62130, NM(119), SITE(38724), nullptr, uint32_t(0)); });
(void)({ const Value t62131 = c2_33703; ({ const Value t62132[] = {l_33754, t_33740}; invoke(t62131, NM(326), SITE(38725), t62132, uint32_t(2)); }); });
(void)({ const Value t62133 = c2_33703; ({ const Value t62134[] = {x2_33755, y2_33757}; invoke(t62133, NM(276), SITE(38726), t62134, uint32_t(2)); }); });
(void)({ const Value t62135 = c2_33703; ({ const Value t62136[] = {x2_33755, Value(Jmin(num(y_33739), num(add(low9_33747, Value(2.0)))))}; invoke(t62135, NM(276), SITE(38727), t62136, uint32_t(2)); }); });
(void)({ const Value t62137 = c2_33703; ({ const Value t62138[] = {l_33754, Value(Jmin(num(y_33739), num(add(low9_33747, Value(2.0)))))}; invoke(t62137, NM(276), SITE(38728), t62138, uint32_t(2)); }); });
(void)({ const Value t62139 = c2_33703; invoke(t62139, NM(277), SITE(38729), nullptr, uint32_t(0)); });
(void)({ const Value t62140 = element(element(side8_33720, (equal(l_33754, x_33736) ? 0.0 : 1.0)), u_33742); set(c2_33703, NM(27), t62140, SITE(38730)); t62140; });
(void)({ const Value t62141[] = {Value(Jmin(num(l_33754), num(x2_33755))), Value(Jmin(num(t_33740), num(y2_33757))), Value(Jmax(num(l_33754), num(x2_33755))), y_33739, Value(function(w3825, "", 0, {c2_33703}, 2))}; call(G.partOf_1086, undefined, t62141, uint32_t(5)); });
}
}
}
}
(void)({ const Value t62142 = (truthy(glass3_33741) ? element(gl_33718, Jmod(num(u_33742), 4.0)) : element(wall6_33719, u_33742)); set(c2_33703, NM(27), t62142, SITE(38731)); t62142; });
(void)({ const Value t62143 = c2_33703; invoke(t62143, NM(119), SITE(38732), nullptr, uint32_t(0)); });
Value a2_33748 = x_33736; Value b_33749 = W9_33737; Value tt_33750 = t_33740;
double foot8_33751 = Jmin(num(y_33739), num(add(low9_33747, Value(2.0)))); double Hs_33752 = (foot8_33751 - num(t_33740));
if (less(form2_33746, Value(0.2), 0)) {
{
(void)({ const Value t62144 = c2_33703; ({ const Value t62145[] = {x_33736, Value(foot8_33751)}; invoke(t62144, NM(326), SITE(38733), t62145, uint32_t(2)); }); });
(void)({ const Value t62146 = c2_33703; ({ const Value t62147[] = {x_33736, add(t_33740, Value((10.0 * m3_33711)))}; invoke(t62146, NM(276), SITE(38734), t62147, uint32_t(2)); }); });
(void)({ const Value t62148 = c2_33703; ({ const Value t62149[] = {add(x_33736, Value((num(W9_33737) * 0.4))), t_33740}; invoke(t62148, NM(276), SITE(38735), t62149, uint32_t(2)); }); });
(void)({ const Value t62150 = c2_33703; ({ const Value t62151[] = {add(x_33736, W9_33737), t_33740}; invoke(t62150, NM(276), SITE(38736), t62151, uint32_t(2)); }); });
(void)({ const Value t62152 = c2_33703; ({ const Value t62153[] = {add(x_33736, W9_33737), Value(foot8_33751)}; invoke(t62152, NM(276), SITE(38737), t62153, uint32_t(2)); }); });
(void)({ const Value t62154 = c2_33703; invoke(t62154, NM(277), SITE(38738), nullptr, uint32_t(0)); });
}
} else {
if (less(form2_33746, Value(0.42), 0)) {
{
(void)({ const Value t62155 = c2_33703; ({ const Value t62156[] = {x_33736, add(t_33740, Value((num(H7_33738) * 0.3))), W9_33737, Value(Jmax(0.0, (Hs_33752 - (num(H7_33738) * 0.3))))}; invoke(t62155, NM(120), SITE(38739), t62156, uint32_t(4)); }); });
(void)({ const Value t62157 = c2_33703; ({ const Value t62158[] = {add(x_33736, Value((num(W9_33737) * 0.14))), t_33740, Value((num(W9_33737) * 0.72)), Value((num(H7_33738) * 0.32))}; invoke(t62157, NM(120), SITE(38740), t62158, uint32_t(4)); }); });
}
} else {
if (less(form2_33746, Value(0.56), 0)) {
{
double R6_33758 = (num(W9_33737) * 0.3);
(void)({ const Value t62159 = c2_33703; ({ const Value t62160[] = {x_33736, Value(foot8_33751)}; invoke(t62159, NM(326), SITE(38741), t62160, uint32_t(2)); }); });
(void)({ const Value t62161 = c2_33703; ({ const Value t62162[] = {x_33736, add(t_33740, Value(R6_33758))}; invoke(t62161, NM(276), SITE(38742), t62162, uint32_t(2)); }); });
(void)({ const Value t62163 = c2_33703; ({ const Value t62164[] = {x_33736, t_33740, add(x_33736, Value(R6_33758)), t_33740}; invoke(t62163, NM(327), SITE(38743), t62164, uint32_t(4)); }); });
(void)({ const Value t62165 = c2_33703; ({ const Value t62166[] = {Value((num(add(x_33736, W9_33737)) - R6_33758)), t_33740}; invoke(t62165, NM(276), SITE(38744), t62166, uint32_t(2)); }); });
(void)({ const Value t62167 = c2_33703; ({ const Value t62168[] = {add(x_33736, W9_33737), t_33740, add(x_33736, W9_33737), add(t_33740, Value(R6_33758))}; invoke(t62167, NM(327), SITE(38745), t62168, uint32_t(4)); }); });
(void)({ const Value t62169 = c2_33703; ({ const Value t62170[] = {add(x_33736, W9_33737), Value(foot8_33751)}; invoke(t62169, NM(276), SITE(38746), t62170, uint32_t(2)); }); });
(void)({ const Value t62171 = c2_33703; invoke(t62171, NM(277), SITE(38747), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t62172 = c2_33703; ({ const Value t62173[] = {x_33736, t_33740, W9_33737, Value(Jmax(1.0, Hs_33752))}; invoke(t62172, NM(120), SITE(38748), t62173, uint32_t(4)); }); });
}
}
}
if ((less(z_33695, Value(400.0), 1) || less(get(L5_33704, NM(65), SITE(38749)), Value(0.6), 1))) {
(void)({ const Value t62174[] = {Value(function(w3826, "", 0, {c2_33703}, 2))}; call(G.plain2_1087, undefined, t62174, uint32_t(1)); });
} else {
(void)({ const Value t62175[] = {x_33736, t_33740, add(x_33736, W9_33737), y_33739, Value(function(w3827, "", 0, {c2_33703}, 2))}; call(G.partOf_1086, undefined, t62175, uint32_t(5)); });
}
if ((less(form2_33746, Value(0.42), 0) && less(form2_33746, Value(0.2), 3))) {
{
(void)(a2_33748 = add(x_33736, Value((num(W9_33737) * 0.14))));
(void)(b_33749 = Value((num(W9_33737) * 0.72)));
(void)(tt_33750 = t_33740);
}
}
(void)({ const Value t62176[] = {K2_33694, kind3_33743, a2_33748, add(tt_33750, Value((2.0 * m3_33711))), b_33749, Value((({ double t62177 = (num(low9_33747) - num(tt_33750)); Jmin(t62177, (num(H7_33738) * ((less(form2_33746, Value(0.42), 0) && less(form2_33746, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_33711))), cw_33744, cr_33745, Value(({ double t62178 = ((truthy(glass3_33741) ? 0.85 : 0.75) * k_33714); (t62178 * (0.12 + (0.88 * num(get(L5_33704, NM(576), SITE(38750)))))); })), i_33731}; call(G.cover2_3982, undefined, t62176, uint32_t(10)); });
if ((less(form2_33746, Value(0.42), 0) && less(form2_33746, Value(0.2), 3))) {
(void)({ const Value t62179[] = {K2_33694, kind3_33743, x_33736, add(t_33740, Value((num(H7_33738) * 0.3))), W9_33737, Value(({ double t62181 = ({ double t62180 = (num(low9_33747) - num(t_33740)); (t62180 - (num(H7_33738) * 0.3)); }); Jmin(t62181, (num(H7_33738) * 0.7)); })), cw_33744, cr_33745, Value(((0.8 * k_33714) * (0.12 + (0.88 * num(get(L5_33704, NM(576), SITE(38751))))))), add(i_33731, Value(1.0))}; call(G.cover2_3982, undefined, t62179, uint32_t(10)); });
}
(void)({ const Value t62182[] = {K2_33694, a2_33748, add(tt_33750, Value((3.0 * m3_33711))), b_33749, Value(((num(low9_33747) - num(tt_33750)) - (3.0 * m3_33711))), cw_33744, cr_33745, add(Value((num(i_33731) * 7.0)), z_33695), Value((k_33714 * (truthy(glass3_33741) ? 0.9 : 0.8)))}; call(G.nightly_3985, undefined, t62182, uint32_t(9)); });
if ((m3_33711 > 0.8)) {
{
Value q2_33759 = ({ const Value t62183[] = {Value(8.0)}; call(r4_33730, undefined, t62183, uint32_t(1)); });
if (less(q2_33759, Value(0.5), 0)) {
{
(void)({ const Value t62184 = dark5_33721; set(c2_33703, NM(27), t62184, SITE(38752)); t62184; });
(void)({ const Value t62185 = c2_33703; ({ const Value t62186[] = {add(x_33736, Value((num(W9_33737) * (0.2 + (0.3 * num(({ const Value t62187[] = {Value(9.0)}; call(r4_33730, undefined, t62187, uint32_t(1)); }))))))), Value((num(t_33740) - (3.0 * m3_33711))), Value((num(W9_33737) * 0.3)), Value(((3.0 * m3_33711) + 0.5))}; invoke(t62185, NM(46), SITE(38753), t62186, uint32_t(4)); }); });
}
} else {
if ((less(q2_33759, Value(0.62), 0) && less(h4_33735, Value(60.0), 1))) {
{
(void)({ const Value t62188 = c2_33703; invoke(t62188, NM(119), SITE(38754), nullptr, uint32_t(0)); });
(void)({ const Value t62189 = c2_33703; ({ const Value t62190[] = {add(x_33736, Value((num(W9_33737) * 0.5))), t_33740}; invoke(t62189, NM(326), SITE(38755), t62190, uint32_t(2)); }); });
(void)({ const Value t62191 = c2_33703; ({ const Value t62192[] = {add(x_33736, Value((num(W9_33737) * 0.5))), Value((num(t_33740) - (13.0 * m3_33711)))}; invoke(t62191, NM(276), SITE(38756), t62192, uint32_t(2)); }); });
(void)({ const Value t62193 = c2_33703; ({ const Value t62194[] = {Value((num(add(x_33736, Value((num(W9_33737) * 0.5)))) - (4.0 * m3_33711))), Value((num(t_33740) - (10.0 * m3_33711)))}; invoke(t62193, NM(326), SITE(38757), t62194, uint32_t(2)); }); });
(void)({ const Value t62195 = c2_33703; ({ const Value t62196[] = {add(add(x_33736, Value((num(W9_33737) * 0.5))), Value((13.0 * m3_33711))), Value((num(t_33740) - (17.0 * m3_33711)))}; invoke(t62195, NM(276), SITE(38758), t62196, uint32_t(2)); }); });
(void)({ const Value t62202 = ({ const Value t62197[] = {({ const Value t62198[] = {({ const Value t62199[] = {z_33695, ({ const Value t62200 = L5_33704; ({ const Value t62201[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t62200, NM(193), SITE(38759), t62201, uint32_t(1)); }); })}; call(tone3_33707, undefined, t62199, uint32_t(2)); }), get(L5_33704, NM(104), SITE(38760)), Value(dim15_33713)}; call(mixc18_33706, undefined, t62198, uint32_t(3)); })}; call(css12_33705, undefined, t62197, uint32_t(1)); }); set(c2_33703, NM(289), t62202, SITE(38761)); t62202; });
(void)({ const double t62203 = Jmax(0.8, (0.5 * m3_33711)); set(c2_33703, NM(290), Value(t62203), SITE(38762)); t62203; });
(void)({ const Value t62204 = c2_33703; invoke(t62204, NM(291), SITE(38763), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_33735, Value(60.0), 0) && ({ Value t62206 = ({ const Value t62205[] = {Value(10.0)}; call(r4_33730, undefined, t62205, uint32_t(1)); }); less(t62206, Value((equal(lk_33733, TX(2108)) ? 0.7 : 0.34)), 0); })) && (m3_33711 > 1.5))) {
{
Value col_33760 = ({ const Value t62207[] = {({ const Value t62208 = G.BAND_3903; ({ const Value t62209[] = {Value(0.0), Value(8.0)}; invoke(t62208, NM(74), SITE(38764), t62209, uint32_t(2)); }); }), ({ const Value t62210[] = {Value(11.0)}; call(r4_33730, undefined, t62210, uint32_t(1)); })}; call(G.pickOf3_3971, undefined, t62207, uint32_t(2)); }); Value P15_33761 = ({ const Value t62211[] = {K2_33694, x_33736, t_33740, Value(m3_33711)}; call(G.pen6_3907, undefined, t62211, uint32_t(4)); });
(void)({ const Value t62212[] = {K2_33694, P15_33761, Value((num(w_33734) * 0.12)), Value(0.8), Value((num(w_33734) * 0.76)), Value(4.6), ({ const Value t62213[] = {({ Arr* t62214 = array(5); spread(t62214, get(G.WORD_3913, NM(1766), SITE(38765))); spread(t62214, ({ const Value t62215 = get(G.WORD_3913, NM(1767), SITE(38766)); ({ const Value t62216[] = {Value(0.0), Value(1.0)}; invoke(t62215, NM(74), SITE(38767), t62216, uint32_t(2)); }); })); t62214->push(TX(2399)); t62214->push(TX(2400)); t62214->push(TX(2401)); Value{t62214}; }), ({ const Value t62217[] = {Value(12.0)}; call(r4_33730, undefined, t62217, uint32_t(1)); })}; call(G.pickOf3_3971, undefined, t62213, uint32_t(2)); }), (less(({ const Value t62218[] = {Value(13.0)}; call(r4_33730, undefined, t62218, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_33760), made(SHAPE(612), {({ const Value t62219[] = {K2_33694}; call(G.signOn_3972, undefined, t62219, uint32_t(1)); }), (less(({ const Value t62220[] = {Value(13.0)}; call(r4_33730, undefined, t62220, uint32_t(1)); }), Value(0.4), 0) ? col_33760 : null), Value(false)})}; call(G.plate5_3922, undefined, t62212, uint32_t(9)); });
}
}
}
}
if ((less(h4_33735, Value(62.0), 1) && less(({ const Value t62221[] = {K2_33694}; call(G.eve3_3916, undefined, t62221, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t62222 = beacon3_33722; ({ const Value t62223[] = {add(x_33736, Value((num(W9_33737) * 0.06))), t_33740, add(x_33736, Value((num(W9_33737) * 0.94))), t_33740}; invoke(t62222, NM(2), SITE(38768), t62223, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_33722, SITE(38769)))) {
{
double a2_33762 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K2_33694, NM(502), SITE(38770))) * 2.1)), z_33695))), 2.0))); Value q2_33763 = ({ const Value t62224[] = {Value((1.5 * m3_33711)), Value(0.7), Value(2.2)}; call(G.clamp4_264, undefined, t62224, uint32_t(3)); });
(void)({ const Value t62225 = c2_33703; invoke(t62225, NM(119), SITE(38771), nullptr, uint32_t(0)); });
{ double i_33764 = 0.0;
for (; ({ double t62227 = i_33764; less(Value(t62227), lengthOf(beacon3_33722, SITE(38772)), 0); }); (void)(i_33764 = (i_33764 + 2.0))) {
(void)({ const Value t62228 = c2_33703; ({ const Value t62229[] = {Value(({ Value t62230 = element(beacon3_33722, i_33764); (num(t62230) - (num(q2_33763) / 2.0)); })), Value((num(element(beacon3_33722, (i_33764 + 1.0))) - num(q2_33763))), q2_33763, q2_33763}; invoke(t62228, NM(120), SITE(38773), t62229, uint32_t(4)); }); });
} }
(void)({ const Value t62233 = ({ const Value t62231[] = {G.RED17_3900, Value((num(({ const Value t62232[] = {K2_33694}; call(G.eve3_3916, undefined, t62232, uint32_t(1)); })) * a2_33762))}; call(css12_33705, undefined, t62231, uint32_t(2)); }); set(c2_33703, NM(27), t62233, SITE(38774)); t62233; });
(void)({ const Value t62234 = c2_33703; invoke(t62234, NM(204), SITE(38775), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ryokan 124290
Value f3951(Value K2_34591, Value P15_34592, double a2_34593, double w_34594, double s2_34595, Value X_34596) { Globals& G = *now_; 
Value f3_34597 = ({ const Value t64456[] = {K2_34591}; call(G.near6_3183, undefined, t64456, uint32_t(1)); }); double fl_34599 = (3.0 + (less(f3952(1.0, s2_34595), Value(0.5), 0) ? 1.0 : 0.0)); double h4_34600 = 3.0; Value wood5_34601 = ({ const Value t64457[] = {({ Value t64458 = G.WOOD5_4013; element(t64458, double(i32((num(f3952(2.0, s2_34595)) * 3.0)) | i32(0.0))); })}; call(f3_34597, undefined, t64457, uint32_t(1)); }); Value tile2_34602 = ({ const Value t64459[] = {({ Value t64460 = G.TILE5_4012; element(t64460, double(i32((num(f3952(3.0, s2_34595)) * 3.0)) | i32(0.0))); })}; call(f3_34597, undefined, t64459, uint32_t(1)); }); Value wall6_34603 = ({ const Value t64461[] = {({ Value t64462 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t64462, double(i32((num(f3952(4.0, s2_34595)) * 3.0)) | i32(0.0))); })}; call(f3_34597, undefined, t64461, uint32_t(1)); });
(void)({ const Value t64463[] = {K2_34591, P15_34592, X_34596, Value((a2_34593 + 0.3)), Value((w_34594 - 0.6)), Value((fl_34599 * h4_34600)), Value(G.FZ_3969), Value(9.0), ({ const Value t64464[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_34597, undefined, t64464, uint32_t(1)); })}; call(G.flank2_3977, undefined, t64463, uint32_t(9)); });
(void)({ const Value t64465 = P15_34592; ({ const Value t64466[] = {Value((a2_34593 + 0.3)), Value(0.0), Value((w_34594 - 0.6)), Value((fl_34599 * h4_34600)), wall6_34603}; invoke(t64465, NM(476), SITE(39822), t64466, uint32_t(5)); }); });
{ double e_34605 = 1.0;
for (; (e_34605 < fl_34599); (e_34605 = (e_34605 + 1.0))) {
{
double y_34606 = (e_34605 * h4_34600); double n3_34607 = Jround((w_34594 / 2.4));
{ double k_34610 = 0.0;
for (; (k_34610 < n3_34607); (k_34610 = (k_34610 + 1.0))) {
(void)({ const Value t64469[] = {K2_34591, P15_34592, Value(((a2_34593 + 0.7) + ((k_34610 * (w_34594 - 1.4)) / n3_34607))), Value((y_34606 + 0.5)), Value((((w_34594 - 1.4) / n3_34607) - 0.22)), Value(1.7), Value(3.0), Value(({ double t64470 = ((s2_34595 * 9.0) + (e_34605 * 5.0)); (t64470 + k_34610); })), wood5_34601}; call(G.shoji_4016, undefined, t64469, uint32_t(9)); });
} }
(void)({ const Value t64471 = P15_34592; ({ const Value t64472[] = {Value((a2_34593 - 0.1)), Value((y_34606 + 0.1)), Value((w_34594 + 0.2)), Value(0.16), wood5_34601, Value(false)}; invoke(t64471, NM(476), SITE(39823), t64472, uint32_t(6)); }); });
Value l_34608 = listed({listed({listed({Value((a2_34593 - 0.1)), Value((y_34606 + 0.95))}), listed({Value(((a2_34593 + w_34594) + 0.1)), Value((y_34606 + 0.95))})})});
double q2_34609 = Jround((w_34594 / 0.5));
{ double k_34611 = 0.0;
for (; (k_34611 <= q2_34609); (k_34611 = (k_34611 + 1.0))) {
(void)({ const Value t64474 = l_34608; ({ const Value t64475[] = {listed({listed({Value(((a2_34593 - 0.1) + ((k_34611 * (w_34594 + 0.2)) / q2_34609))), Value((y_34606 + 0.1))}), listed({Value(((a2_34593 - 0.1) + ((k_34611 * (w_34594 + 0.2)) / q2_34609))), Value((y_34606 + 0.95))})})}; invoke(t64474, NM(2), SITE(39824), t64475, uint32_t(1)); }); });
} }
if (less(get(P15_34592, NM(302), SITE(39825)), Value(4.0), 1)) {
(void)({ const Value t64476 = P15_34592; ({ const Value t64477[] = {l_34608, wood5_34601, Value(0.9)}; invoke(t64476, NM(210), SITE(39826), t64477, uint32_t(3)); }); });
}
if ((e_34605 > 1.0)) {
(void)({ const Value t64478 = P15_34592; ({ const Value t64479[] = {listed({listed({Value((a2_34593 - 0.4)), Value((y_34606 - 0.1))}), listed({Value(a2_34593), Value((y_34606 + 0.3))}), listed({Value((a2_34593 + w_34594)), Value((y_34606 + 0.3))}), listed({Value(((a2_34593 + w_34594) + 0.4)), Value((y_34606 - 0.1))})}), tile2_34602}; invoke(t64478, NM(562), SITE(39827), t64479, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t64480 = P15_34592; ({ const Value t64481[] = {listed({listed({Value((a2_34593 - 0.6)), Value((h4_34600 - 0.2))}), listed({Value(a2_34593), Value((h4_34600 + 0.4))}), listed({Value((a2_34593 + w_34594)), Value((h4_34600 + 0.4))}), listed({Value(((a2_34593 + w_34594) + 0.6)), Value((h4_34600 - 0.2))})}), tile2_34602}; invoke(t64480, NM(562), SITE(39828), t64481, uint32_t(2)); }); });
(void)({ const Value t64482[] = {K2_34591, P15_34592, Value((a2_34593 + 0.7)), Value(0.5), Value((w_34594 * 0.32)), Value(1.8), Value(4.0), Value(s2_34595), wood5_34601}; call(G.shoji_4016, undefined, t64482, uint32_t(9)); });
(void)({ const Value t64483[] = {K2_34591, P15_34592, Value((a2_34593 + (w_34594 * 0.64))), Value(0.5), Value((w_34594 * 0.3)), Value(1.8), Value(4.0), Value((s2_34595 + 1.0)), wood5_34601}; call(G.shoji_4016, undefined, t64483, uint32_t(9)); });
(void)({ const Value t64484 = P15_34592; ({ const Value t64485[] = {Value((a2_34593 + (w_34594 * 0.4))), Value(0.0), Value((w_34594 * 0.2)), Value(2.4), ({ const Value t64486 = K2_34591; ({ const Value t64487[] = {({ const Value t64488 = K2_34591; ({ const Value t64489[] = {({ const Value t64490 = get(K2_34591, NM(207), SITE(39829)); ({ const Value t64491[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t64490, NM(193), SITE(39830), t64491, uint32_t(1)); }); }), G.WARM25_3897, Value(((0.9 * num(({ const Value t64492[] = {K2_34591}; call(G.eve3_3916, undefined, t64492, uint32_t(1)); }))) + 0.05))}; invoke(t64488, NM(556), SITE(39831), t64489, uint32_t(3)); }); })}; invoke(t64486, NM(555), SITE(39832), t64487, uint32_t(1)); }); })}; invoke(t64484, NM(476), SITE(39833), t64485, uint32_t(5)); }); });
(void)({ const Value t64493[] = {K2_34591, P15_34592, Value((a2_34593 + (w_34594 * 0.38))), Value(2.5), Value((w_34594 * 0.24)), Value(0.8), ({ Value t64494 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t64494, double(i32((num(f3952(5.0, s2_34595)) * 3.0)) | i32(0.0))); }), TX(2466)}; call(G.noren_3930, undefined, t64493, uint32_t(8)); });
for (Walk t64495(listed({Value(0.36), Value(0.64)})); t64495.next();) { Value d_34612 = t64495.now();
(void)({ const Value t64496[] = {K2_34591, P15_34592, Value((a2_34593 + (w_34594 * num(d_34612)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t64497[] = {listed({TX(2467), TX(2459), TX(2468)}), f3952(6.0, s2_34595)}; call(G.pickOf3_3971, undefined, t64497, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3929, undefined, t64496, uint32_t(9)); });
}
(void)({ const Value t64498[] = {K2_34591, P15_34592, Value((a2_34593 + (w_34594 * 0.3))), Value((h4_34600 + 0.5)), Value((w_34594 * 0.4)), Value(0.62), ({ const Value t64499[] = {listed({TX(2469), TX(2470), TX(2471), TX(2472), TX(2473), TX(2474)}), Value(s2_34595)}; call(G.turnOf2_3968, undefined, t64499, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(614), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate5_3922, undefined, t64498, uint32_t(9)); });
(void)({ const Value t64500[] = {K2_34591, P15_34592, Value((a2_34593 + (w_34594 / 2.0))), Value((w_34594 - 0.6)), Value((fl_34599 * h4_34600)), Value(2.6), tile2_34602, made(SHAPE(635), {Value(1.0), (less(f3952(8.0, s2_34595), Value(0.5), 0) ? TX(2475) : TX(603)), Value(0.7)})}; call(G.roof4_3925, undefined, t64500, uint32_t(8)); });
if (less(({ const Value t64501[] = {K2_34591}; call(G.eve3_3916, undefined, t64501, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t64502[] = {K2_34591, P15_34592, Value(a2_34593), Value(0.0), Value(w_34594), Value((fl_34599 * h4_34600)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_3921, undefined, t64502, uint32_t(8)); });
}
if (less(f3952(9.0, s2_34595), Value(0.6), 0)) {
(void)({ const Value t64503[] = {K2_34591, P15_34592, Value((a2_34593 + (w_34594 * 0.84))), Value(((fl_34599 * h4_34600) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_34595)}; call(G.steam_3965, undefined, t64503, uint32_t(8)); });
}
return undefined;
}
// stationfront 124629
Value f3972(Value K2_34757, Value i_34758, Value T6_34759) { Globals& G = *now_; 
Value P15_34760 = ({ const Value t65003[] = {K2_34757, T6_34759}; call(G.at10_4024, undefined, t65003, uint32_t(2)); }); Value f3_34761 = ({ const Value t65004[] = {K2_34757}; call(G.near6_3183, undefined, t65004, uint32_t(1)); }); const Value t65005 = K2_34757; needObject(t65005); Value L5_34762 = get(t65005, NM(207), SITE(40043)); Value s2_34763 = get(i_34758, NM(492), SITE(40044)); Value wall6_34764 = ({ const Value t65006[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_34761, undefined, t65006, uint32_t(1)); }); Value band7_34765 = ({ const Value t65007[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_34761, undefined, t65007, uint32_t(1)); }); Value slate_34766 = ({ const Value t65008[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_34761, undefined, t65008, uint32_t(1)); });
(void)({ const Value t65009 = P15_34760; ({ const Value t65010[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall6_34764}; invoke(t65009, NM(476), SITE(40045), t65010, uint32_t(5)); }); });
for (Walk t65011(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t65011.next();) { Value y_34768 = t65011.now();
(void)({ const Value t65012 = P15_34760; ({ const Value t65013[] = {Value((-26.0)), y_34768, Value(52.0), Value(0.4), band7_34765, Value(false)}; invoke(t65012, NM(476), SITE(40046), t65013, uint32_t(6)); }); });
}
(void)({ const Value t65014[] = {K2_34757, P15_34760, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_34763, made(SHAPE(619), {Value(0.4), Value(0.7)})}; call(G.panes4_3923, undefined, t65014, uint32_t(10)); });
(void)({ const Value t65015 = P15_34760; ({ const Value t65016[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_34766}; invoke(t65015, NM(562), SITE(40047), t65016, uint32_t(2)); }); });
for (Walk t65017(listed({Value((-19.0)), Value(19.0)})); t65017.next();) { Value x_34769 = t65017.now();
{
(void)({ const Value t65018 = P15_34760; ({ const Value t65019[] = {Value((num(x_34769) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall6_34764}; invoke(t65018, NM(476), SITE(40048), t65019, uint32_t(5)); }); });
for (Walk t65020(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t65020.next();) { Value y_34770 = t65020.now();
(void)({ const Value t65021 = P15_34760; ({ const Value t65022[] = {Value((num(x_34769) - 5.6)), y_34770, Value(11.2), Value(0.4), band7_34765, Value(false)}; invoke(t65021, NM(476), SITE(40049), t65022, uint32_t(6)); }); });
}
(void)({ const Value t65023[] = {K2_34757, P15_34760, Value((num(x_34769) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_34763, x_34769), made(SHAPE(619), {Value(0.5), Value(0.66)})}; call(G.panes4_3923, undefined, t65023, uint32_t(10)); });
(void)({ const Value t65024 = P15_34760; ({ const Value t65025[] = {listed({listed({Value((num(x_34769) - 5.8)), Value(15.0)}), listed({Value((num(x_34769) - 5.4)), Value(19.0), Value((num(x_34769) - 1.6)), Value(20.6)}), listed({add(x_34769, Value(1.6)), Value(20.6)}), listed({add(x_34769, Value(5.4)), Value(19.0), add(x_34769, Value(5.8)), Value(15.0)})}), slate_34766}; invoke(t65024, NM(747), SITE(40050), t65025, uint32_t(2)); }); });
(void)({ const Value t65026 = P15_34760; ({ const Value t65027[] = {Value((num(x_34769) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band7_34765}; invoke(t65026, NM(476), SITE(40051), t65027, uint32_t(5)); }); });
(void)({ const Value t65028 = P15_34760; ({ const Value t65029[] = {listed({listed({Value((num(x_34769) - 1.6)), Value(22.0)}), listed({x_34769, Value(24.4)}), listed({add(x_34769, Value(1.6)), Value(22.0)})}), slate_34766}; invoke(t65028, NM(562), SITE(40052), t65029, uint32_t(2)); }); });
}
}
(void)({ const Value t65030 = P15_34760; ({ const Value t65031[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall6_34764}; invoke(t65030, NM(476), SITE(40053), t65031, uint32_t(5)); }); });
(void)({ const Value t65032 = P15_34760; ({ const Value t65033[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_34766}; invoke(t65032, NM(562), SITE(40054), t65033, uint32_t(2)); }); });
(void)({ const Value t65034 = P15_34760; ({ const Value t65035[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t65036 = K2_34757; ({ const Value t65037[] = {({ const Value t65038 = K2_34757; ({ const Value t65039[] = {({ const Value t65040 = L5_34762; ({ const Value t65041[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t65040, NM(193), SITE(40055), t65041, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t65042[] = {K2_34757}; call(G.eve3_3916, undefined, t65042, uint32_t(1)); })}; invoke(t65038, NM(556), SITE(40056), t65039, uint32_t(3)); }); })}; invoke(t65036, NM(555), SITE(40057), t65037, uint32_t(1)); }); })}; invoke(t65034, NM(349), SITE(40058), t65035, uint32_t(4)); }); });
Value h4_34767 = ({ const Value t65043[] = {K2_34757}; call(G.hourOf_3905, undefined, t65043, uint32_t(1)); });
(void)({ const Value t65044 = P15_34760; ({ const Value t65045[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t65046 = (num(h4_34767) / 12.0); (t65046 * G.TAU54_3895); })) * 0.6)), Value((11.0 + (std::cos(({ double t65047 = (num(h4_34767) / 12.0); (t65047 * G.TAU54_3895); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t65048 = Jmod(num(h4_34767), 1.0); (t65048 * G.TAU54_3895); })) * 0.95)), Value((11.0 + (std::cos(({ double t65049 = Jmod(num(h4_34767), 1.0); (t65049 * G.TAU54_3895); })) * 0.95)))})})}), ({ const Value t65050[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_34761, undefined, t65050, uint32_t(1)); }), Value(1.4)}; invoke(t65044, NM(210), SITE(40059), t65045, uint32_t(3)); }); });
(void)({ const Value t65051 = P15_34760; ({ const Value t65052[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t65053[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_34761, undefined, t65053, uint32_t(1)); })}; invoke(t65051, NM(476), SITE(40060), t65052, uint32_t(5)); }); });
(void)({ const Value t65054 = P15_34760; ({ const Value t65055[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t65056 = K2_34757; ({ const Value t65057[] = {({ const Value t65058 = K2_34757; ({ const Value t65059[] = {({ const Value t65060 = L5_34762; ({ const Value t65061[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t65060, NM(193), SITE(40061), t65061, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t65062[] = {K2_34757}; call(G.eve3_3916, undefined, t65062, uint32_t(1)); })))))}; invoke(t65058, NM(556), SITE(40062), t65059, uint32_t(3)); }); })}; invoke(t65056, NM(555), SITE(40063), t65057, uint32_t(1)); }); })}; invoke(t65054, NM(476), SITE(40064), t65055, uint32_t(5)); }); });
(void)({ const Value t65063[] = {K2_34757, P15_34760, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t65065 = listed({TX(2490), TX(2491), TX(2492)}); element(t65065, ({ const Value t65064[] = {s2_34763, Value(3.0)}; call(G.mod2_3970, undefined, t65064, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(613), {Value(0.9)})}; call(G.plate5_3922, undefined, t65063, uint32_t(9)); });
if (less(({ const Value t65066[] = {K2_34757}; call(G.eve3_3916, undefined, t65066, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t65067(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t65067.next();) { Value x_34771 = t65067.now();
(void)({ const Value t65068[] = {K2_34757, P15_34760, Value((num(x_34771) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_3921, undefined, t65068, uint32_t(8)); });
}
}
{ double e_34772 = 0.0;
for (; (e_34772 < 3.0); (e_34772 = (e_34772 + 1.0))) {
(void)({ const Value t65070[] = {K2_34757, Value(({ double t65071 = (num(get(i_34758, NM(103), SITE(40065))) - 14.0); (t65071 - (e_34772 * 5.4)); })), Value((num(get(i_34758, NM(493), SITE(40066))) - 3.4)), TX(2493), Value(1.0), add(s2_34763, Value(e_34772))}; call(G.park3_4027, undefined, t65070, uint32_t(6)); });
} }
if ((less(h4_34767, Value(5.0), 1) || less(h4_34767, Value(1.0), 0))) {
{ double e_34773 = 0.0;
for (; (e_34773 < 5.0); (e_34773 = (e_34773 + 1.0))) {
(void)({ const Value t65073[] = {K2_34757, add(get(i_34758, NM(103), SITE(40067)), Value(6.0)), Value((num(get(i_34758, NM(493), SITE(40068))) - 0.8)), Value(({ double t65074 = (num(s2_34763) * 7.0); (t65074 + e_34773); })), Value(40.0), Value((1.1 + (0.08 * e_34773))), made(SHAPE(182), {(truthy(double(i32(e_34773) & i32(1.0))) ? TX(511) : ({ 0.0; undefined; }))})}; call(G.goes_4028, undefined, t65073, uint32_t(7)); });
} }
}
return undefined;
}
Value w3972(const Call& c) { (void)c;  return Value(f3972(c[0], c[1], c[2])); }
// function 129715
Value w4113(const Call& c) { (void)c;     Value t_35993 = c[0]; 
return get(t_35993, NM(140), SITE(41392));
}
// function 129913
Value w4138(const Call& c) { (void)c;     Value l_36173 = c[0]; 
return ({ const Value t67971 = l_36173; ({ const Value t67972[] = {Value(function(w4139, "", 1, {}, 2))}; invoke(t67971, NM(16), SITE(41713), t67972, uint32_t(1)); }); });
}
// function 130682
Value w4294(const Call& c) { (void)c;   const double H7_37183 = num(c.fn->held_()[0]); const Value sc_37171 = c.fn->held_()[1]; Box* X_37187 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __37199 = c[0]; Value j_37200 = c[1]; 
return Value((H7_37183 * (0.95 + (0.1 * num(f4293(j_37200, sc_37171, X_37187))))));
}
// free4 134952
bool f4493(Value s3_38766, Value w_38761) { 
{ double a2_38767 = (-500.0);
for (; (a2_38767 <= 2100.0); (void)(a2_38767 = (a2_38767 + 260.0))) {
{
Value q2_38768 = ({ const Value t72090 = w_38761; ({ const Value t72091[] = {add(s3_38766, Value(a2_38767)), Value(12.0)}; invoke(t72090, NM(81), SITE(44213), t72091, uint32_t(2)); }); });
if (truthy(({ const Value t72092 = get(q2_38768, NM(720), SITE(44214)); truthy(t72092) ? t72092 : get(q2_38768, NM(751), SITE(44215)); }))) {
return false;
}
}
} }
return true;
}
// function 135042
Value w4511(const Call& c) { (void)c;     Value x_38850 = c[0]; Value y_38851 = c[1]; 
return Value((num(x_38850) - num(y_38851)));
}
// board6 135325
Value f4542(Value S44_39147, Value L5_39148, Value p_39149, Value at19_39150, double o_39151, Value side8_39152, Value out10_39153, Value big4_39154, Value look7_39155, Value bars7_39156) { if (missing(big4_39154)) big4_39154 = Value(1.0); if (missing(bars7_39156)) bars7_39156 = Value(0.0); 
Value f3_39157 = ({ const Value t72573 = S44_39147; ({ const Value t72574[] = {p_39149, Value(0.05)}; invoke(t72573, NM(158), SITE(44486), t72574, uint32_t(2)); }); }); Value g_39158 = ({ const Value t72575 = S44_39147; ({ const Value t72576[] = {p_39149, Value(0.07)}; invoke(t72575, NM(158), SITE(44487), t72576, uint32_t(2)); }); }); double w_39160 = (0.38 * num(big4_39154)); double y02_39161 = (less(big4_39154, Value(1.0), 1) ? 0.95 : 0.75); double y12_39162 = (y02_39161 + (0.76 * num(big4_39154))); double to2_39163 = (-num(side8_39152));
for (Walk t72577(listed({Value(((-0.22) * num(big4_39154))), Value((0.22 * num(big4_39154)))})); t72577.next();) { Value e_39170 = t72577.now();
(void)({ const Value t72578 = S44_39147; ({ const Value t72579[] = {L5_39148, p_39149, at19_39150, add(Value(o_39151), e_39170), Value(0.06), Value((y12_39162 - 0.1)), Value(0.05), listed({Value(128.0), Value(132.0), Value(132.0)})}; invoke(t72578, NM(1068), SITE(44488), t72579, uint32_t(8)); }); });
}
(void)({ const Value t72580 = L5_39148; ({ const Value t72581[] = {f4543(f3_39157, (o_39151 - w_39160), y02_39161, at19_39150, p_39149), f4543(f3_39157, (o_39151 + w_39160), y02_39161, at19_39150, p_39149), f4543(f3_39157, (o_39151 + w_39160), y12_39162, at19_39150, p_39149), f4543(f3_39157, (o_39151 - w_39160), y12_39162, at19_39150, p_39149), (truthy(look7_39155) ? element(look7_39155, 0.0) : listed({Value(232.0), Value(233.0), Value(229.0)})), Value(19.0)}; invoke(t72580, NM(1069), SITE(44489), t72581, uint32_t(6)); }); });
Value b_39164 = ({ const Value t72582 = S44_39147; ({ const Value t72583[] = {p_39149, Value(0.04)}; invoke(t72582, NM(158), SITE(44490), t72583, uint32_t(2)); }); });
(void)({ const Value t72584 = L5_39148; ({ const Value t72585[] = {f4543(b_39164, (o_39151 + w_39160), y02_39161, at19_39150, p_39149), f4543(b_39164, (o_39151 - w_39160), y02_39161, at19_39150, p_39149), f4543(b_39164, (o_39151 - w_39160), y12_39162, at19_39150, p_39149), f4543(b_39164, (o_39151 + w_39160), y12_39162, at19_39150, p_39149), listed({Value(120.0), Value(124.0), Value(124.0)}), Value(3.0)}; invoke(t72584, NM(1069), SITE(44491), t72585, uint32_t(6)); }); });
double m3_39165 = ((y02_39161 + y12_39162) / 2.0); Value RED22_39166 = (truthy(look7_39155) ? element(look7_39155, 1.0) : listed({Value(204.0), Value(44.0), Value(36.0)}));
if (truthy(bars7_39156)) {
{ double i_39171 = 0.0;
for (; less(Value(i_39171), bars7_39156, 0); (i_39171 = (i_39171 + 1.0))) {
{
double x_39172 = (o_39151 + ((({ double t72587 = i_39171; (t72587 - ((num(bars7_39156) - 1.0) / 2.0)); }) * 0.24) * num(big4_39154))); double t_39173 = (0.07 * num(big4_39154)); double s2_39174 = ((0.1 * num(big4_39154)) * to2_39163); double y_39175 = (0.29 * num(big4_39154));
(void)({ const Value t72588 = L5_39148; ({ const Value t72589[] = {f4543(g_39158, ((x_39172 - t_39173) - s2_39174), (m3_39165 - y_39175), at19_39150, p_39149), f4543(g_39158, ((x_39172 + t_39173) - s2_39174), (m3_39165 - y_39175), at19_39150, p_39149), f4543(g_39158, ((x_39172 + t_39173) + s2_39174), (m3_39165 + y_39175), at19_39150, p_39149), f4543(g_39158, ((x_39172 - t_39173) + s2_39174), (m3_39165 + y_39175), at19_39150, p_39149), RED22_39166, Value(19.0)}; invoke(t72588, NM(1069), SITE(44492), t72589, uint32_t(6)); }); });
}
} }
} else {
for (Walk t72590(listed({Value(((-0.36) * num(big4_39154))), Value(0.0)})); t72590.next();) { Value c2_39176 = t72590.now();
for (Walk t72591(listed({Value((-1.0)), Value(1.0)})); t72591.next();) { Value u_39177 = t72591.now();
{
double x02_39178 = (o_39151 + (to2_39163 * num(c2_39176))); double tip2_39179 = (0.2 * num(big4_39154)); double t_39180 = (0.18 * num(big4_39154)); double e_39181 = ((num(u_39177) * (y12_39162 - y02_39161)) / 2.0); Value q2_39182 = listed({f4543(g_39158, x02_39178, (m3_39165 + e_39181), at19_39150, p_39149), f4543(g_39158, (x02_39178 + (to2_39163 * t_39180)), (m3_39165 + e_39181), at19_39150, p_39149), f4543(g_39158, (x02_39178 + (to2_39163 * (t_39180 + tip2_39179))), m3_39165, at19_39150, p_39149), f4543(g_39158, (x02_39178 + (to2_39163 * tip2_39179)), m3_39165, at19_39150, p_39149)});
if (((to2_39163 * num(u_39177)) > 0.0)) {
(void)({ const Value t72592 = L5_39148; ({ const Value t72593[] = {element(q2_39182, 3.0), element(q2_39182, 2.0), element(q2_39182, 1.0), element(q2_39182, 0.0), RED22_39166, Value(19.0)}; invoke(t72592, NM(1069), SITE(44493), t72593, uint32_t(6)); }); });
} else {
(void)({ const Value t72594 = L5_39148; ({ Arr* t72595 = array(3); spread(t72595, q2_39182); t72595->push(RED22_39166); t72595->push(Value(19.0)); const Value t72595r = invoke(t72594, NM(1069), SITE(44494), t72595->a, uint32_t(t72595->n)); keep(t72595); t72595r; }); });
}
}
}
}
}
(void)({ const Value t72596 = get(out10_39153, NM(1093), SITE(44495)); ({ const Value t72597[] = {made(SHAPE(693), {({ const Value t72598[] = {({ const Value t72599 = S44_39147; ({ const Value t72600[] = {p_39149, Value(0.14)}; invoke(t72599, NM(158), SITE(44496), t72600, uint32_t(2)); }); }), Value(o_39151), add(get(p_39149, NM(542), SITE(44497)), Value(m3_39165))}; call(at19_39150, undefined, t72598, uint32_t(3)); }), side8_39152, listed({Value(1.0), Value(0.72), Value(0.66)})})}; invoke(t72596, NM(2), SITE(44498), t72597, uint32_t(1)); }); });
return undefined;
}
// function 137403
Value w4583(const Call& c) { (void)c;   const Value base11_39542 = c.fn->held_()[0];  Value s2_39546 = c[0]; 
return Value(!truthy(({ const Value t73481 = base11_39542; ({ const Value t73482[] = {s2_39546}; invoke(t73481, NM(84), SITE(45195), t73482, uint32_t(1)); }); })));
}
// function 137978
Value w4670(const Call& c) { (void)c;     Value v_39977 = c[0]; 
return element(v_39977, 1.0);
}
// box11 138082
Value f4692(Value l_40097) { 
return ({ const Value t74461 = l_40097; ({ const Value t74462[] = {Value(function(w4693, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t74461, NM(132), SITE(46067), t74462, uint32_t(2)); }); });
}
// function 138288
Value w4723(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40270 = c.fn->held_()[0]; const Value a2_40268 = c.fn->held_()[1]; const Value b_40269 = c.fn->held_()[2];  Value l_40276 = c[0]; 
return Value(((({ Value t74700 = element(l_40276, 1.0); less(t74700, Value((num(y_40270) - 0.12)), 0); }) && ({ Value t74701 = element(l_40276, 3.0); less(t74701, add(y_40270, Value(0.12)), 1); })) && ({ Value t74703 = ({ const Value t74702[] = {element(l_40276, 0.0), element(l_40276, 2.0), a2_40268, b_40269}; call(G.cross4_4506, undefined, t74702, uint32_t(4)); }); less(t74703, Value((0.8 * (num(b_40269) - num(a2_40268)))), 1); })));
}
// dl 138398
double f4733(Value x_40348, Value b_40349, double sn_40315, Value sg_40305, double cs2_40314) { 
return ({ double t74846 = (num(x_40348) * sn_40315); (t74846 + (num((less(sg_40305, Value(0.0), 0) ? Value((-num(b_40349))) : b_40349)) * cs2_40314)); });
}
// street7 138448
Value f4744(Value sc_40403, Value i_40404, Value out10_40405, Value W9_40406, Value off3_40407, Value ground8_40408, Value drawn2_40409) { 
Value f3_40410 = get(i_40404, NM(655), SITE(46435)); Value sg_40411 = get(i_40404, NM(271), SITE(46436)); Value M7_40412 = ({ Value t74882 = get(i_40404, NM(477), SITE(46437)); add(t74882, Value((num(W9_40406) / 2.0))); }); Value cols3_40413 = construct(global(NM(679), SITE(46438)), nullptr, uint32_t(0)); Value at19_40415 = Value(function(w4746, "at19", 2, {off3_40407, sg_40411, cols3_40413, sc_40403, M7_40412, out10_40405}, 2));
(void)f4725(f3_40410);
Value lots_40417 = construct(global(NM(679), SITE(46439)), nullptr, uint32_t(0)); Value mid6_40419 = construct(global(NM(679), SITE(46440)), nullptr, uint32_t(0));
for (Walk t74883(get(f3_40410, NM(117), SITE(46441))); t74883.next();) { Value s2_40437 = t74883.now();
if (!truthy(get(s2_40437, NM(176), SITE(46442)))) {
{
Value e_40438 = ({ const Value t74884 = mid6_40419; ({ const Value t74885[] = {get(s2_40437, NM(1314), SITE(46443))}; invoke(t74884, NM(75), SITE(46444), t74885, uint32_t(1)); }); });
if (!truthy(e_40438)) {
(void)({ const Value t74886 = mid6_40419; ({ const Value t74887[] = {get(s2_40437, NM(1314), SITE(46445)), listed({get(s2_40437, NM(321), SITE(46446)), get(s2_40437, NM(322), SITE(46447))})}; invoke(t74886, NM(76), SITE(46448), t74887, uint32_t(2)); }); });
} else {
{
(void)({ const double t74889 = ({ Value t74888 = element(e_40438, 0.0); Jmin(num(t74888), num(get(s2_40437, NM(321), SITE(46449)))); }); put(e_40438, Value(0.0), Value(t74889)); t74889; });
(void)({ const double t74891 = ({ Value t74890 = element(e_40438, 1.0); Jmax(num(t74890), num(get(s2_40437, NM(322), SITE(46450)))); }); put(e_40438, Value(1.0), Value(t74891)); t74891; });
}
}
}
}
}

Value p0_40422 = f4745(Value(0.0), cols3_40413, sc_40403, M7_40412, sg_40411, out10_40405); Value side8_40423 = listed({get(p0_40422, NM(186), SITE(46451)), get(p0_40422, NM(126), SITE(46452))});
return made(SHAPE(710), {Value(std::fabs(num(({ const Value t74892[] = {p0_40422}; call(off3_40407, undefined, t74892, uint32_t(1)); })))), listed({Value(((-num(W9_40406)) / 2.0)), Value((num(W9_40406) / 2.0))}), side8_40423, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t74893 = (-num(sg_40411)); (t74893 * num(get(p0_40422, NM(126), SITE(46453)))); })), Value((num(sg_40411) * num(get(p0_40422, NM(186), SITE(46454)))))}), listed({Value((num(sg_40411) * num(get(p0_40422, NM(186), SITE(46455))))), Value((num(sg_40411) * num(get(p0_40422, NM(126), SITE(46456)))))}), Value(function(w4751, "body", 1, {at19_40415, out10_40405, sg_40411, lots_40417, drawn2_40409, ground8_40408, off3_40407, M7_40412, cols3_40413, sc_40403}, 2)), at19_40415, Value(function(w4753, "sheet", 2, {at19_40415, out10_40405, off3_40407, sg_40411, cols3_40413, sc_40403, M7_40412, lots_40417, drawn2_40409, ground8_40408}, 2))});
}
// col 139706
Value f4850(Value X_41030, Value cache2_40917, Value sc_40910, Value S03_40914, Value out10_40912) { 
Value p_41031 = ({ const Value t76305 = cache2_40917; ({ const Value t76306[] = {X_41030}; invoke(t76305, NM(75), SITE(47374), t76306, uint32_t(1)); }); });
if (!truthy(p_41031)) {
(void)({ const Value t76307 = cache2_40917; ({ const Value t76308[] = {X_41030, (p_41031 = ({ const Value t76309 = sc_40910; ({ const Value t76310[] = {add(S03_40914, X_41030), out10_40912}; invoke(t76309, NM(178), SITE(47375), t76310, uint32_t(2)); }); }))}; invoke(t76307, NM(76), SITE(47376), t76308, uint32_t(2)); }); });
}
return p_41031;
}
// function 139989
Value w4865(const Call& c) { (void)c;   const double f3_41169 = num(c.fn->held_()[0]);  Value v_41170 = c[0]; 
return Value((num(v_41170) * f3_41169));
}
// at19 140155
Value f4887(Value u_41335, Value v_41336, Value p_41326, Value e_41327, Value X_41328, double w_41329, double m3_41325) { Globals& G = *now_; 
return listed({Value(({ double t76754 = ({ Value t76753 = element(p_41326, 0.0); (num(t76753) - num(element(e_41327, 0.0))); }); (t76754 + ((num(element(X_41328, 0.0)) * num(u_41335)) * w_41329)); })), Value((({ double t76756 = ({ Value t76755 = element(p_41326, 1.0); (num(t76755) - num(element(e_41327, 1.0))); }); (t76756 + (num(v_41336) * G.TALL9_4628)); }) - (6.0 / m3_41325))), Value(({ double t76758 = ({ Value t76757 = element(p_41326, 2.0); (num(t76757) - num(element(e_41327, 2.0))); }); (t76758 + ((num(element(X_41328, 2.0)) * num(u_41335)) * w_41329)); })), Value((0.5 + (num(u_41335) * 0.5))), Value((1.0 - num(v_41336)))});
}
// t 140367
Value f4914(double x_41524, double y_41525, Value X_41520, Value o_41522, Value out10_41411, Value cache2_41416, Value sc_41409) { 
return ({ double t77056 = (num(X_41520) - 0.05); f4902(Value(t77056), add(o_41522, Value(x_41524)), Value((2.1 + y_41525)), out10_41411, cache2_41416, sc_41409); });
}
// relit 140445
Value f4920(Value sc_41582) { Globals& G = *now_; 
Value st6_41583 = get(sc_41582, NM(268), SITE(47916)); Value c2_41584 = ({ const Value t77076 = st6_41583; Value t77075 = get(t77076, NM(1935), SITE(47917)); if (!truthy(t77075)) { t77075 = ({ const Value t77077 = global(NM(5), SITE(47919)); ({ const Value t77078[] = {TX(19)}; invoke(t77077, NM(41), SITE(47920), t77078, uint32_t(1)); }); }); set(t77076, NM(1935), t77075, SITE(47918)); } t77075; }); double x02_41585 = (G.W6_4651 * 0.575); double u_41586 = (G.H5_4652 / 46.0);
if (!truthy(get(st6_41583, NM(1936), SITE(47921)))) {
return undefined;
}
(void)({ const double t77079 = G.W6_4651; set(c2_41584, NM(29), Value(t77079), SITE(47922)); t77079; });
(void)({ const double t77080 = G.H5_4652; set(c2_41584, NM(42), Value(t77080), SITE(47923)); t77080; });
Value g_41589 = ({ const Value t77081 = c2_41584; ({ const Value t77082[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t77081, NM(43), SITE(47924), t77082, uint32_t(2)); }); });
Box* wood5_41590 = box(TX(2)); Box* steel_41591 = box(TX(2));
(void)({ const Value t77083 = st6_41583; ({ const Value t77084[] = {({ const Value t77086 = ({ const Value t77085 = get(st6_41583, NM(81), SITE(47925)); !t77085.none() ? t77085 : get(sc_41582, NM(486), SITE(47926)); }); !t77086.none() ? t77086 : Value(0.0); }), Value(function(w4923, "", 1, {Value(reinterpret_cast<uint64_t>(wood5_41590), 0), Value(reinterpret_cast<uint64_t>(steel_41591), 0)}, 2))}; invoke(t77083, NM(1937), SITE(47927), t77084, uint32_t(2)); }); });
(void)({ const Value t77087 = wood5_41590->v; set(g_41589, NM(27), t77087, SITE(47928)); t77087; });
(void)({ const Value t77088 = g_41589; ({ const Value t77089[] = {Value(0.0), Value(((G.H5_4652 / 2.0) - 24.0)), Value((G.W6_4651 * 0.12)), Value(48.0)}; invoke(t77088, NM(46), SITE(47929), t77089, uint32_t(4)); }); });
(void)({ const Value t77090 = steel_41591->v; set(g_41589, NM(289), t77090, SITE(47930)); t77090; });
(void)({ const double t77091 = 2.0; set(g_41589, NM(290), Value(t77091), SITE(47931)); t77091; });
(void)({ const Value t77092 = g_41589; invoke(t77092, NM(119), SITE(47932), nullptr, uint32_t(0)); });
Value line10_41592 = Value(function(w4925, "line10", 0, {g_41589, Value(x02_41585), Value(u_41586)}, 2));
(void)({ const Value t77093[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line10_41592, undefined, t77093, uint32_t(5)); });
for (Walk t77094(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t77094.next();) { const Value t77095 = listOf(t77094.now()); Value y_41603 = element(t77095, 0.0); Value q2_41604 = element(t77095, 1.0);
{
(void)({ const Value t77096[] = {listed({Value((-num(q2_41604))), y_41603}), listed({q2_41604, y_41603})}; call(line10_41592, undefined, t77096, uint32_t(2)); });
(void)({ const Value t77097[] = {listed({Value((-num(q2_41604))), y_41603}), listed({Value(0.0), add(y_41603, Value(2.2))}), listed({q2_41604, y_41603})}; call(line10_41592, undefined, t77097, uint32_t(3)); });
}
}
{ double e_41605 = 0.0;
for (; (e_41605 < 4.0); (e_41605 = (e_41605 + 1.0))) {
{
double a2_41606 = (e_41605 * 7.4); double b_41607 = (a2_41606 + 7.4);
(void)({ const Value t77099[] = {listed({Value((-f4927(a2_41606))), Value(a2_41606)}), listed({Value(f4927(b_41607)), Value(b_41607)})}; call(line10_41592, undefined, t77099, uint32_t(2)); });
(void)({ const Value t77100[] = {listed({Value(f4927(a2_41606)), Value(a2_41606)}), listed({Value((-f4927(b_41607))), Value(b_41607)})}; call(line10_41592, undefined, t77100, uint32_t(2)); });
}
} }
(void)({ const Value t77101 = g_41589; invoke(t77101, NM(291), SITE(47933), nullptr, uint32_t(0)); });
(void)({ const Value t77102 = get(sc_41582, NM(522), SITE(47934)); ({ const Value t77103[] = {get(st6_41583, NM(1936), SITE(47935)), c2_41584}; invoke(t77102, NM(204), SITE(47936), t77103, uint32_t(2)); }); });
return undefined;
}
// tokyo 140549
Value f4935(Value sc_41664, Value L5_41665, Value at19_41666, Value out10_41667) { Globals& G = *now_; 
Value w_41668 = get(sc_41664, NM(4), SITE(48010)); Value S03_41669 = get(out10_41667, NM(103), SITE(48011)); Value S110_41670 = add(S03_41669, get(out10_41667, NM(85), SITE(48012))); Value V5_41671 = Value(array());
for (Walk t77188(f383(w_41668, S03_41669, S110_41670)); t77188.next();) { Value q2_41672 = t77188.now();
{
if (equal(get(q2_41672, NM(256), SITE(48013)), TX(2392))) {
(void)f4936(sc_41664, L5_41665, at19_41666, out10_41667, q2_41672, V5_41671);
} else {
if (equal(get(q2_41672, NM(256), SITE(48014)), TX(773))) {
(void)f4943(sc_41664, L5_41665, at19_41666, out10_41667, q2_41672);
} else {
if (truthy(({ const Value t77189 = listed({TX(2394), TX(2103), TX(2393)}); ({ const Value t77190[] = {get(q2_41672, NM(256), SITE(48015))}; invoke(t77189, NM(443), SITE(48016), t77190, uint32_t(1)); }); }))) {
(void)f4954(sc_41664, L5_41665, at19_41666, out10_41667, q2_41672, V5_41671);
}
}
}
}
}
(void)({ const Value t77191[] = {sc_41664, out10_41667, V5_41671}; call(G.hang2_4655, undefined, t77191, uint32_t(3)); });
return undefined;
}
// function 140649
Value w4953(const Call& c) { (void)c;   const Value near14_41762 = c.fn->held_()[0]; const Value hh_41761 = c.fn->held_()[1]; const double H7_41745 = num(c.fn->held_()[2]); const Value a0_41757 = c.fn->held_()[3]; const Value b0_41758 = c.fn->held_()[4];  Value p_41783 = c[0]; 
return Value((f4946(p_41783, hh_41761, H7_41745, a0_41757, b0_41758) - 0.3));
}
// fade 144121
Value f5041(double t_42307, Value W22_42288) { 
return ((t_42307 <= 0.0) ? Value(0.5) : ((t_42307 >= 1.0) ? Value(0.0) : element(W22_42288, double(i32((t_42307 * 256.0)) | i32(0.0)))));
}
// sheetOf3 144754
Value f5160(Value q2_42935, Value sx_42936, double i_42937, double j_42938, Box* trim2_42495, Value E2_42493, Value kind3_42778, double M7_42760, Value tub_42757, Value skin4_42777, Value own9_42503, double zH_42531, Value bay4_42755, Value Hd_42529, Value uH_42536, Value put7_42550, Value V5_42549, Value len3_42508, double kS_42510, double S44_42502, double sideY_42511, double TT_42504, double tw_42512, double kE_42514, double th2_42513) { 
if (truthy(({ const Value t79561 = ({ const Value t79548 = ({ const Value t79547 = trim2_42495->v; !truthy(t79547) ? t79547 : get(E2_42493, NM(1040), SITE(49353)); }); !truthy(t79548) ? t79548 : Value(!truthy(element(kind3_42778, i_42937))); }); !truthy(t79561) ? t79561 : Value(((j_42938 >= M7_42760) ? ({ Value t79551 = element(get(element(q2_42935, 0.0), NM(124), SITE(49354)), 2.0); less(t79551, element(({ const Value t79549 = get(E2_42493, NM(1040), SITE(49355)); ({ const Value t79550[] = {Value((-1.0))}; invoke(t79549, NM(81), SITE(49356), t79550, uint32_t(1)); }); }), 0.0), 0); }) : ((({ Value t79554 = element(get(element(q2_42935, 2.0), NM(124), SITE(49357)), 2.0); less(t79554, Value((num(element(({ const Value t79552 = get(E2_42493, NM(1040), SITE(49358)); ({ const Value t79553[] = {Value((-1.0))}; invoke(t79552, NM(81), SITE(49359), t79553, uint32_t(1)); }); }), 0.0)) - 20.0)), 0); }) && ({ Value t79557 = element(get(element(q2_42935, 0.0), NM(124), SITE(49360)), 1.0); less(t79557, Value((num(({ const Value t79556 = ({ const Value t79555 = get(E2_42493, NM(760), SITE(49361)); truthy(t79555) ? t79555 : get(E2_42493, NM(138), SITE(49362)); }); truthy(t79556) ? t79556 : Value(90.0); })) - 3.0)), 1); })) && ({ Value t79560 = element(get(element(q2_42935, 3.0), NM(124), SITE(49363)), 1.0); less(t79560, Value((num(({ const Value t79559 = ({ const Value t79558 = get(E2_42493, NM(760), SITE(49364)); truthy(t79558) ? t79558 : get(E2_42493, NM(138), SITE(49365)); }); truthy(t79559) ? t79559 : Value(90.0); })) - 3.0)), 1); })))); }))) {
{
const Value t79562 = listOf(f5013(q2_42935, Value(function(w5161, "", 1, {E2_42493}, 2)))); Value a3_42941 = element(t79562, 0.0); Value r5_42942 = element(t79562, 1.0);
(void)f5153(a3_42941, Value(0.0), sx_42936, Value(2.0), E2_42493, trim2_42495, bay4_42755, Hd_42529, zH_42531, uH_42536, put7_42550, V5_42549, len3_42508, kS_42510, S44_42502, sideY_42511, TT_42504, tw_42512, kE_42514, th2_42513);
return f5153(r5_42942, Value(0.0), sx_42936, Value(1.0), E2_42493, trim2_42495, bay4_42755, Hd_42529, zH_42531, uH_42536, put7_42550, V5_42549, len3_42508, kS_42510, S44_42502, sideY_42511, TT_42504, tw_42512, kE_42514, th2_42513);
}
}
if ((j_42938 >= M7_42760)) {
return (truthy(({ const Value t79565 = tub_42757; !truthy(t79565) ? t79565 : ({ const Value t79563 = q2_42935; ({ const Value t79564[] = {Value(function(w5162, "", 1, {tub_42757}, 2))}; invoke(t79563, NM(73), SITE(49366), t79564, uint32_t(1)); }); }); })) ? f5153(q2_42935, Value(0.0), sx_42936, Value(4.0), E2_42493, trim2_42495, bay4_42755, Hd_42529, zH_42531, uH_42536, put7_42550, V5_42549, len3_42508, kS_42510, S44_42502, sideY_42511, TT_42504, tw_42512, kE_42514, th2_42513) : f5153(q2_42935, element(kind3_42778, i_42937), sx_42936, undefined, E2_42493, trim2_42495, bay4_42755, Hd_42529, zH_42531, uH_42536, put7_42550, V5_42549, len3_42508, kS_42510, S44_42502, sideY_42511, TT_42504, tw_42512, kE_42514, th2_42513));
}
if (({ Value t79566 = element(get(element(q2_42935, 0.0), NM(124), SITE(49367)), 1.0); less(t79566, get(E2_42493, NM(681), SITE(49368)), 1); })) {
{
Value X_42945 = ({ const Value t79567 = q2_42935; ({ const Value t79568[] = {Value(function(w5163, "", 1, {}, 2))}; invoke(t79567, NM(16), SITE(49369), t79568, uint32_t(1)); }); }); Value Y_42946 = ({ const Value t79569 = q2_42935; ({ const Value t79570[] = {Value(function(w5164, "", 1, {}, 2))}; invoke(t79569, NM(16), SITE(49370), t79570, uint32_t(1)); }); }); double wide4_42947 = ({ Value t79575 = ({ const Value t79571 = global(NM(14), SITE(49371)); ({ Arr* t79572 = array(1); spread(t79572, X_42945); const Value t79572r = invoke(t79571, NM(130), SITE(49372), t79572->a, uint32_t(t79572->n)); keep(t79572); t79572r; }); }); (num(t79575) - num(({ const Value t79573 = global(NM(14), SITE(49373)); ({ Arr* t79574 = array(1); spread(t79574, X_42945); const Value t79574r = invoke(t79573, NM(134), SITE(49374), t79574->a, uint32_t(t79574->n)); keep(t79574); t79574r; }); }))); });
if (((wide4_42947 > 6.0) && (wide4_42947 > (2.5 * ({ Value t79580 = ({ const Value t79576 = global(NM(14), SITE(49375)); ({ Arr* t79577 = array(1); spread(t79577, Y_42946); const Value t79577r = invoke(t79576, NM(130), SITE(49376), t79577->a, uint32_t(t79577->n)); keep(t79577); t79577r; }); }); (num(t79580) - num(({ const Value t79578 = global(NM(14), SITE(49377)); ({ Arr* t79579 = array(1); spread(t79579, Y_42946); const Value t79579r = invoke(t79578, NM(134), SITE(49378), t79579->a, uint32_t(t79579->n)); keep(t79579); t79579r; }); }))); }))))) {
return f5153(q2_42935, Value(0.0), sx_42936, undefined, E2_42493, trim2_42495, bay4_42755, Hd_42529, zH_42531, uH_42536, put7_42550, V5_42549, len3_42508, kS_42510, S44_42502, sideY_42511, TT_42504, tw_42512, kE_42514, th2_42513);
}
}
}
const Value t79581 = listOf(f5013(q2_42935, Value(function(w5165, "", 1, {skin4_42777}, 2)))); Value a2_42939 = element(t79581, 0.0); Value r4_42940 = element(t79581, 1.0);
(void)f5153(a2_42939, Value(1.0), sx_42936, undefined, E2_42493, trim2_42495, bay4_42755, Hd_42529, zH_42531, uH_42536, put7_42550, V5_42549, len3_42508, kS_42510, S44_42502, sideY_42511, TT_42504, tw_42512, kE_42514, th2_42513);
if (!truthy(r4_42940)) {
return undefined;
}
(void)({ const Value t79582 = ({ Value t79584 = r4_42940; f5013(t79584, Value(function(w5166, "", 1, {skin4_42777}, 2))); }); const Value t79583 = listOf(t79582); a2_42939 = element(t79583, 0.0); r4_42940 = element(t79583, 1.0); t79582; });
(void)f5153(a2_42939, Value(2.0), sx_42936, undefined, E2_42493, trim2_42495, bay4_42755, Hd_42529, zH_42531, uH_42536, put7_42550, V5_42549, len3_42508, kS_42510, S44_42502, sideY_42511, TT_42504, tw_42512, kE_42514, th2_42513);
if (!truthy(r4_42940)) {
return undefined;
}
if (truthy(({ const Value t79587 = ({ const Value t79586 = ({ const Value t79585 = own9_42503; !truthy(t79585) ? t79585 : get(get(E2_42493, NM(164), SITE(49379)), NM(1970), SITE(49380)); }); !truthy(t79586) ? t79586 : Value((j_42938 >= (M7_42760 - num(get(get(E2_42493, NM(164), SITE(49381)), NM(1970), SITE(49382)))))); }); !truthy(t79587) ? t79587 : Value(less(element(get(element(r4_42940, 0.0), NM(124), SITE(49383)), 2.0), Value(zH_42531), 1)); }))) {
return f5153(r4_42940, Value(0.0), sx_42936, undefined, E2_42493, trim2_42495, bay4_42755, Hd_42529, zH_42531, uH_42536, put7_42550, V5_42549, len3_42508, kS_42510, S44_42502, sideY_42511, TT_42504, tw_42512, kE_42514, th2_42513);
}
(void)({ const Value t79588 = ({ Value t79590 = r4_42940; f5013(t79590, Value(function(w5167, "", 1, {skin4_42777}, 2))); }); const Value t79589 = listOf(t79588); a2_42939 = element(t79589, 0.0); r4_42940 = element(t79589, 1.0); t79588; });
(void)({ Value t79591 = a2_42939; f5153(t79591, element(kind3_42778, i_42937), sx_42936, undefined, E2_42493, trim2_42495, bay4_42755, Hd_42529, zH_42531, uH_42536, put7_42550, V5_42549, len3_42508, kS_42510, S44_42502, sideY_42511, TT_42504, tw_42512, kE_42514, th2_42513); });
(void)f5153(r4_42940, Value(3.0), sx_42936, undefined, E2_42493, trim2_42495, bay4_42755, Hd_42529, zH_42531, uH_42536, put7_42550, V5_42549, len3_42508, kS_42510, S44_42502, sideY_42511, TT_42504, tw_42512, kE_42514, th2_42513);
return undefined;
}
// on14 150969
Value f5351(Value r4_44177, double deg_44178, Value B14_44153) { 
double a2_44179 = ((deg_44178 * M_PI) / 180.0);
return listed({({ Value t81304 = get(B14_44153, NM(61), SITE(50545)); add(t81304, Value((num(r4_44177) * std::sin(a2_44179)))); }), ({ Value t81305 = get(B14_44153, NM(81), SITE(50546)); add(t81305, Value((num(r4_44177) * std::cos(a2_44179)))); })});
}
// function 165098
Value w5500(const Call& c) { Globals& G = *now_; (void)c;   Box* T6_45313 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value L5_45308 = c.fn->held_()[1]; const Value e_45296 = c.fn->held_()[2]; const Value l_45295 = c.fn->held_()[3]; const Value x_45293 = c.fn->held_()[4]; Box* short2_45312 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value Y_45310 = c.fn->held_()[6]; Box* z_45311 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value grey2_45299 = c.fn->held_()[8];  Value q2_45318 = c[0]; Value i_45319 = c[1]; 
const Value t83405 = listOf(element(T6_45313->v, i_45319)); Value a2_45320 = element(t83405, 0.0); Value n3_45321 = element(t83405, 1.0); Value u_45322 = element(t83405, 2.0); Value all6_45323 = add(add(add(a2_45320, Value(5.0)), n3_45321), u_45322); Value X_45324 = (truthy(({ const Value t83408 = i_45319; !truthy(t83408) ? t83408 : Value(equal(i_45319, Value((num(lengthOf(L5_45308, SITE(52002))) - 1.0)))); })) ? Value((num(e_45296) - num(all6_45323))) : add(l_45295, Value((truthy(({ const bool t83407 = less(lengthOf(L5_45308, SITE(52001)), Value(2.0), 1); !t83407 ? Value(t83407) : i_45319; })) ? ({ double t83406 = (((num(e_45296) - num(l_45295)) - num(all6_45323)) * num(i_45319)); (t83406 / (num(lengthOf(L5_45308, SITE(52000))) - 1.0)); }) : 0.0)))); Value r4_45325 = (less(lengthOf(L5_45308, SITE(52003)), Value(2.0), 0) ? Value((num(e_45296) - num(u_45322))) : add(add(add(X_45324, a2_45320), Value(5.0)), n3_45321));
(void)({ const Value t83409[] = {x_45293, (truthy(({ const Value t83410 = short2_45312->v; !truthy(t83410) ? t83410 : get(q2_45318, NM(302), SITE(52006)); })) ? get(q2_45318, NM(302), SITE(52004)) : get(q2_45318, NM(126), SITE(52005))), X_45324, Y_45310, z_45311->v, grey2_45299}; call(G.label_60, undefined, t83409, uint32_t(6)); });
(void)({ Value t83413 = get(q2_45318, NM(174), SITE(52007)); Value t83414 = ({ const Value t83411[] = {add(z_45311->v, Value(0.5)), Value(600.0)}; call(G.F_31, undefined, t83411, uint32_t(2)); }); f4(x_45293, t83413, r4_45325, Y_45310, t83414, ({ const Value t83412 = get(q2_45318, NM(186), SITE(52008)); truthy(t83412) ? t83412 : get(G.C_30, NM(39), SITE(52009)); }), undefined); });
if (truthy(get(q2_45318, NM(125), SITE(52010)))) {
(void)({ const Value t83415[] = {x_45293, get(q2_45318, NM(125), SITE(52011)), add(r4_45325, Value(2.5)), Y_45310, z_45311->v, grey2_45299}; call(G.label_60, undefined, t83415, uint32_t(6)); });
}
if (!looseEqual(get(q2_45318, NM(146), SITE(52012)), null)) {
{
if (less(lengthOf(L5_45308, SITE(52013)), Value(2.0), 0)) {
(void)({ const Value t83416[] = {x_45293, add(add(X_45324, a2_45320), Value(7.0)), Value((num(Y_45310) - 6.0)), Value(Jmax(10.0, (((((num(r4_45325) - num(n3_45321)) - 7.0) - num(X_45324)) - num(a2_45320)) - 7.0))), q2_45318}; call(G.bar2_5468, undefined, t83416, uint32_t(5)); });
} else {
(void)({ const Value t83417[] = {x_45293, X_45324, add(Y_45310, Value(3.0)), all6_45323, q2_45318}; call(G.bar2_5468, undefined, t83417, uint32_t(5)); });
}
}
}
return undefined;
}
// tile 165381
Value f5521(Value c2_45447, Value q2_45448, bool on14_45449) { Globals& G = *now_; 
double lo_45451 = num(({ const Value t83668 = global(NM(14), SITE(52278)); ({ Arr* t83669 = array(1); spread(t83669, get(q2_45448, NM(1465), SITE(52279))); const Value t83669r = invoke(t83668, NM(134), SITE(52280), t83669->a, uint32_t(t83669->n)); keep(t83669); t83669r; }); })); double hi_45452 = num(({ const Value t83670 = global(NM(14), SITE(52281)); ({ Arr* t83671 = array(1); spread(t83671, get(q2_45448, NM(1465), SITE(52282))); const Value t83671r = invoke(t83670, NM(130), SITE(52283), t83671->a, uint32_t(t83671->n)); keep(t83671); t83671r; }); })); double span7_45453 = Jmax(40.0, (hi_45452 - lo_45451)); double n3_45454 = (num(lengthOf(get(q2_45448, NM(1465), SITE(52284)), SITE(52285))) - 1.0); Value H7_45455 = ({ const Value t83672 = get(q2_45448, NM(1465), SITE(52286)); ({ const Value t83673[] = {Value(function(w5524, "", 2, {Value(n3_45454), Value(lo_45451), Value(span7_45453)}, 2))}; invoke(t83672, NM(16), SITE(52287), t83673, uint32_t(1)); }); }); Value a2_45456 = element(get(q2_45448, NM(616), SITE(52288)), 0.0); Value z_45457 = ({ const Value t83674 = get(q2_45448, NM(616), SITE(52289)); ({ const Value t83675[] = {Value((-1.0))}; invoke(t83674, NM(81), SITE(52290), t83675, uint32_t(1)); }); }); double up6_45458 = (Jround((({ Value t83678 = ({ const Value t83676 = get(q2_45448, NM(1465), SITE(52291)); ({ const Value t83677[] = {Value(function(w5525, "", 3, {q2_45448}, 2)), Value(0.0)}; invoke(t83676, NM(132), SITE(52292), t83677, uint32_t(2)); }); }); (num(t83678) * (truthy(call(G.mile_5451, undefined, nullptr, uint32_t(0))) ? 3.2808 : 1.0)); }) / 10.0)) * 10.0); Value line10_45459 = glue({({ const Value t83679[] = {get(c2_45447, NM(85), SITE(52293))}; call(G.lengthOf_5456, undefined, t83679, uint32_t(1)); }), (truthy(get(q2_45448, NM(134), SITE(52295))) ? glue({TX(2975), get(q2_45448, NM(134), SITE(52294)), TX(2976)}) : TX(2))}); const Value t83680 = listOf(listed({Value(Jmin(92.0, Jmax(1.0, num(element(z_45457, 0.0))))), Value(Jmax(14.0, num(element(z_45457, 1.0))))})); Value fx2_45460 = element(t83680, 0.0); Value fy2_45461 = element(t83680, 1.0);
Value flag3_45462 = ({ const Value t83683 = ({ const Value t83681 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t83682[] = {Value(function(w5526, "", 1, {fx2_45460, fy2_45461}, 2))}; invoke(t83681, NM(16), SITE(52296), t83682, uint32_t(1)); }); }); ({ const Value t83684[] = {TX(2)}; invoke(t83683, NM(17), SITE(52297), t83684, uint32_t(1)); }); });
return glue({TX(2977), (on14_45449 ? TX(2978) : TX(2)), TX(2979), get(c2_45447, NM(80), SITE(52298)), TX(2980), Value(!!on14_45449), TX(2981), ({ const Value t83685[] = {get(c2_45447, NM(91), SITE(52299))}; call(G.esc2_5473, undefined, t83685, uint32_t(1)); }), TX(2834), line10_45459, TX(2834), ({ const Value t83686 = get(q2_45448, NM(2089), SITE(52300)); truthy(t83686) ? t83686 : TX(2); }), (truthy(get(q2_45448, NM(2085), SITE(52302))) ? glue({TX(2982), ({ const Value t83687[] = {get(q2_45448, NM(2085), SITE(52301))}; call(G.clock3_5474, undefined, t83687, uint32_t(1)); })}) : TX(2)), TX(2983), f5522(get(q2_45448, NM(616), SITE(52303))), TX(2984), ({ const Value t83688 = element(a2_45456, 0.0); ({ const Value t83689[] = {Value(1.0)}; invoke(t83688, NM(437), SITE(52304), t83689, uint32_t(1)); }); }), TX(2985), ({ const Value t83690 = element(a2_45456, 1.0); ({ const Value t83691[] = {Value(1.0)}; invoke(t83690, NM(437), SITE(52305), t83691, uint32_t(1)); }); }), TX(2986), ({ const Value t83692 = Value((num(fx2_45460) - 1.2)); ({ const Value t83693[] = {Value(1.0)}; invoke(t83692, NM(437), SITE(52306), t83693, uint32_t(1)); }); }), TX(2987), ({ const Value t83694 = Value((num(fy2_45461) - 13.0)); ({ const Value t83695[] = {Value(1.0)}; invoke(t83694, NM(437), SITE(52307), t83695, uint32_t(1)); }); }), TX(2988), flag3_45462, TX(2989), ({ const Value t83696[] = {get(c2_45447, NM(91), SITE(52308))}; call(G.esc2_5473, undefined, t83696, uint32_t(1)); }), TX(2990), line10_45459, TX(2991), ({ const Value t83697 = get(q2_45448, NM(2089), SITE(52309)); truthy(t83697) ? t83697 : TX(2); }), TX(2964), (truthy(({ const bool t83698 = on14_45449; !t83698 ? Value(t83698) : get(c2_45447, NM(656), SITE(52310)); })) ? TX(2992) : TX(2)), TX(2993), f5522(H7_45455), TX(2994), Value(up6_45458), TX(67), (truthy(call(G.mile_5451, undefined, nullptr, uint32_t(0))) ? TX(2995) : TX(249)), TX(2996), (truthy(get(q2_45448, NM(2085), SITE(52312))) ? glue({TX(2997), ({ const Value t83699[] = {get(q2_45448, NM(2085), SITE(52311))}; call(G.clock3_5474, undefined, t83699, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(2998)});
}
// waiting 172657
Value f5698(Value s2_46125, Box* n3_46020, Box* ctx_46021, Value D11_46019) { Globals& G = *now_; 
if ((!truthy(get(s2_46125, NM(2211), SITE(53806))) || (f5692(s2_46125, D11_46019) < 1.0))) {
return null;
}
Value x_46126 = f5693(s2_46125, n3_46020, D11_46019); Value p_46127 = ({ const bool t85183 = less(get(x_46126, NM(126), SITE(53807)), Value(18.0), 0); !t85183 ? Value(t85183) : get(get(s2_46125, NM(2211), SITE(53808)), NM(142), SITE(53809)); }); Value k_46128 = ({ const Value t85184 = G.ORDER2_5691; ({ const Value t85185[] = {Value(function(w5699, "", 1, {p_46127, x_46126}, 2))}; invoke(t85184, NM(208), SITE(53810), t85185, uint32_t(1)); }); });
return ({ const Value t85186 = k_46128; truthy(t85186) ? t85186 : null; });
}
Value w5698(const Call& c) { (void)c; Box* n3_46020 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_46021 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46019 = c.fn->held_()[2]; return Value(f5698(c[0], n3_46020, ctx_46021, D11_46019)); }
// function 173071
Value w5751(const Call& c) { (void)c;   const Value speedOf_46184 = c.fn->held_()[0]; const Value D11_46161 = c.fn->held_()[1];  Value x_46328 = c[0]; Value y_46329 = c[1]; 
return Value(({ Value t85648 = f5714(y_46329, D11_46161); (num(t85648) - num(f5714(x_46328, D11_46161))); }));
}
// phorn 173725
Value w5812(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46506 = c.fn->held_()[0];   
return (truthy(get(({ const Value t86241[] = {get(car3_46506, NM(1012), SITE(54747))}; call(G.hornAt_5855, undefined, t86241, uint32_t(1)); }), NM(2319), SITE(54748))) ? glue({TX(3419)}) : glue({TX(3420)}));
}
// function 173918
Value w5833(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46607 = c.fn->held_()[0];  Value i_46613 = c[0]; 
return Value(less(get(element(G.CARS6_5739, i_46613), NM(2177), SITE(55088)), t_46607, 2));
}
// function 175110
Value w5873(const Call& c) { (void)c;     Value c2_46760 = c[0]; 
return add(TX(3610), c2_46760);
}
// function 175865
Value w5944(const Call& c) { (void)c;     Value c2_47047 = c[0]; 
return Value(!truthy(get(c2_47047, NM(2336), SITE(56952))));
}
// function 175938
Value w5954(const Call& c) { Globals& G = *now_; (void)c;     Value c3_47073 = c[0]; 
return ({ const Value t88571[] = {c3_47073}; call(G.winterCar_5967, undefined, t88571, uint32_t(1)); });
}
// function 176027
Value w5963(const Call& c) { Globals& G = *now_; (void)c;     Value j_47095 = c[0]; 
return Value((!truthy(({ const Value t88637 = G.GONE2_5129; ({ const Value t88638[] = {get(j_47095, NM(495), SITE(57149))}; invoke(t88637, NM(84), SITE(57150), t88638, uint32_t(1)); }); })) && !truthy(({ const Value t88639 = G.GONE2_5129; ({ const Value t88640[] = {({ Value t88642; t88642 = ({ const Value t88643 = get(j_47095, NM(1141), SITE(57151)); if (t88643.none()) goto L88641; get(t88643, NM(495), SITE(57152)); }); L88641: t88642; })}; invoke(t88639, NM(84), SITE(57153), t88640, uint32_t(1)); }); }))));
}
// sky3 176843
Value f6013(Value a2_47218, Value b_47219, Value p2_47209, double x02_47203, double y02_47204, double W9_47201, double H7_47202) { 
return ({ const Value t89163 = p2_47209; ({ const Value t89164[] = {Value(x02_47203), Value(y02_47204), Value(W9_47201), Value(H7_47202), ({ const Value t89165 = p2_47209; ({ const Value t89166[] = {Value(0.0), Value(y02_47204), Value(0.0), Value((y02_47204 + H7_47202)), listed({Value(0.0), b_47219}), listed({Value(1.0), a2_47218})}; invoke(t89165, NM(127), SITE(57588), t89166, uint32_t(6)); }); }), Value(0.0)}; invoke(t89163, NM(61), SITE(57589), t89164, uint32_t(6)); }); });
}
// function 176908
Value w6020(const Call& c) { (void)c;     Value __47244 = c[0]; Value k_47245 = c[1]; 
return k_47245;
}
// function 177158
Value w6037(const Call& c) { (void)c;     Value p2_47383 = c[0]; 
(void)({ const Value t89445 = p2_47383; ({ const Value t89446[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(4130), Value(0.05)}; invoke(t89445, NM(570), SITE(57747), t89446, uint32_t(3)); }); });
(void)({ const Value t89447 = p2_47383; ({ const Value t89448[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(4131), Value(1.0), Value(0.05)}; invoke(t89447, NM(61), SITE(57748), t89448, uint32_t(7)); }); });
return undefined;
}
// function 177328
Value w6087(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47476 = c[0]; 
return ({ const Value t89663[] = {p3_47476, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1832), TX(2)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(4164), TX(2)})})}; call(G.tins_2464, undefined, t89663, uint32_t(2)); });
}
// function 178146
Value w6130(const Call& c) { (void)c;   const Value c2_47656 = c.fn->held_()[0];  const Value t90021 = listOf(c[0]); Value t_47667 = element(t90021, 0.0); Value q2_47668 = element(t90021, 2.0); 
return listed({t_47667, ({ const Value t90022 = get(c2_47656, NM(1477), SITE(58138)); truthy(t90022) ? t90022 : get(c2_47656, NM(425), SITE(58139)); }), q2_47668});
}
// function 178517
Value w6163(const Call& c) { (void)c;     Value p2_47807 = c[0]; 
(void)({ const Value t90316 = p2_47807; ({ const Value t90317[] = {TX(4295), TX(4179), TX(4296), Value(0.006)}; invoke(t90316, NM(550), SITE(58290), t90317, uint32_t(4)); }); });
return undefined;
}
// function 179570
Value w6261(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48040 = c.fn->held_()[0];  Value p2_48141 = c[0]; 
for (Walk t91311(listed({Value(0.04), Value(2.12)})); t91311.next();) { Value a2_48142 = t91311.now();
(void)({ const Value t91312 = p2_48141; ({ const Value t91313[] = {a2_48142, Value(0.0), Value(0.05), Value(2.05), ({ const Value t91314[] = {TX(1864)}; call(dim15_48040, undefined, t91314, uint32_t(1)); })}; invoke(t91312, NM(61), SITE(58792), t91313, uint32_t(5)); }); });
}
(void)({ const Value t91315 = p2_48141; ({ const Value t91316[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t91317[] = {TX(4469)}; call(dim15_48040, undefined, t91317, uint32_t(1)); })}; invoke(t91315, NM(124), SITE(58793), t91316, uint32_t(2)); }); });
{ double a2_48143 = (-0.1);
for (; (a2_48143 < 2.2); (void)(a2_48143 = (a2_48143 + 0.3))) {
(void)({ const Value t91319 = p2_48141; ({ const Value t91320[] = {listed({listed({Value(a2_48143), Value(1.98)}), listed({Value((a2_48143 + 0.3)), Value(1.98)}), listed({Value((a2_48143 + 0.15)), Value(1.84)})}), ({ const Value t91321[] = {TX(4469)}; call(dim15_48040, undefined, t91321, uint32_t(1)); }), G.INK12_6143, Value(0.008)}; invoke(t91319, NM(124), SITE(58794), t91320, uint32_t(4)); }); });
} }
(void)({ const Value t91322 = p2_48141; ({ const Value t91323[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t91324[] = {TX(4470)}; call(dim15_48040, undefined, t91324, uint32_t(1)); })}; invoke(t91322, NM(61), SITE(58795), t91323, uint32_t(5)); }); });
for (Walk t91325(listed({Value(0.45), Value(1.6)})); t91325.next();) { Value a2_48144 = t91325.now();
(void)({ const Value t91326 = p2_48141; ({ const Value t91327[] = {listed({listed({a2_48144, Value(0.0)}), listed({a2_48144, Value(0.72)})}), ({ const Value t91328[] = {TX(1840)}; call(dim15_48040, undefined, t91328, uint32_t(1)); }), Value(0.03)}; invoke(t91326, NM(117), SITE(58796), t91327, uint32_t(3)); }); });
}
(void)({ const Value t91329 = p2_48141; ({ const Value t91330[] = {Value(1.2), Value(0.77), Value(function(w6262, "", 1, {}, 2))}; invoke(t91329, NM(664), SITE(58797), t91330, uint32_t(3)); }); });
(void)({ const Value t91331 = p2_48141; ({ const Value t91332[] = {Value(0.8), Value(0.77), Value(function(w6263, "", 1, {}, 2))}; invoke(t91331, NM(664), SITE(58798), t91332, uint32_t(3)); }); });
(void)({ const Value t91333 = p2_48141; ({ const Value t91334[] = {Value(1.75), Value(0.31), Value(function(w6264, "", 1, {dim15_48040}, 2))}; invoke(t91333, NM(664), SITE(58799), t91334, uint32_t(3)); }); });
return undefined;
}
// function 180226
Value w6298(const Call& c) { (void)c;     Value p2_48256 = c[0]; 
return ({ const Value t91736 = listed({listed({TX(4558), TX(1900)}), listed({TX(4559), TX(4147)}), listed({TX(4560), TX(1829)})}); ({ const Value t91737[] = {Value(function(w6299, "", 2, {p2_48256}, 2))}; invoke(t91736, NM(21), SITE(59026), t91737, uint32_t(1)); }); });
}
// function 180275
Value w6306(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48199 = c.fn->held_()[0];  Value p2_48269 = c[0]; 
if (truthy(({ const Value t91801[] = {H7_48199, TX(4489)}; call(G.has9_6178, undefined, t91801, uint32_t(2)); }))) {
{
(void)({ const Value t91802 = p2_48269; ({ const Value t91803[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(4581)}; invoke(t91802, NM(61), SITE(59060), t91803, uint32_t(5)); }); });
if (less(get(p2_48269, NM(152), SITE(59061)), Value(40.0), 1)) {
{ double a2_48271 = 0.06;
for (; (a2_48271 < 1.24); (void)(a2_48271 = (a2_48271 + 0.08))) {
{ double b_48272 = 0.06;
for (; (b_48272 < 0.76); (void)(b_48272 = (b_48272 + 0.08))) {
(void)({ const Value t91806 = p2_48269; ({ const Value t91807[] = {Value(a2_48271), Value(b_48272), Value(0.011), Value(0.011), TX(4582), Value(0.0)}; invoke(t91806, NM(61), SITE(59062), t91807, uint32_t(6)); }); });
} }
} }
}
Value n3_48270 = ({ const Value t91808[] = {Value(std::floor(((num(get(H7_48199, NM(260), SITE(59063))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp49_6161, undefined, t91808, uint32_t(3)); });
{ double i_48273 = 0.0;
for (; (i_48273 < 11.0); (i_48273 = (i_48273 + 1.0))) {
{
double a2_48274 = (0.08 + (i_48273 * 0.072)); double L5_48275 = (0.13 + (i_48273 * 0.017));
if ((i_48273 == 3.0)) {
{
(void)({ const Value t91810 = p2_48269; ({ const Value t91811[] = {Value(a2_48274), Value((0.68 - L5_48275)), Value(function(w6307, "", 1, {Value(L5_48275)}, 2))}; invoke(t91810, NM(664), SITE(59064), t91811, uint32_t(3)); }); });
(void)({ const Value t91812 = p2_48269; ({ const Value t91813[] = {TX(4583), Value(a2_48274), Value(((0.69 - L5_48275) - 0.06)), Value(0.035), TX(4484)}; invoke(t91812, NM(174), SITE(59065), t91813, uint32_t(5)); }); });
}
} else {
if (({ double t91814 = i_48273; less(Value(t91814), add(n3_48270, Value(1.0)), 0); })) {
(void)({ const Value t91815 = p2_48269; ({ const Value t91816[] = {Value(a2_48274), Value((0.68 - L5_48275)), Value(function(w6309, "", 1, {Value(L5_48275)}, 2))}; invoke(t91815, NM(664), SITE(59066), t91816, uint32_t(3)); }); });
} else {
(void)({ const Value t91817 = p2_48269; ({ const Value t91818[] = {Value(a2_48274), Value((0.68 - L5_48275)), Value(function(w6310, "", 1, {Value(L5_48275)}, 2))}; invoke(t91817, NM(664), SITE(59067), t91818, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t91819 = p2_48269; ({ const Value t91820[] = {Value(1.0), Value(0.3), Value(function(w6312, "", 1, {}, 2))}; invoke(t91819, NM(664), SITE(59068), t91820, uint32_t(3)); }); });
(void)({ const Value t91821 = p2_48269; ({ const Value t91822[] = {Value(1.14), Value(0.32), Value(function(w6313, "", 1, {}, 2))}; invoke(t91821, NM(664), SITE(59069), t91822, uint32_t(3)); }); });
(void)({ const Value t91823 = p2_48269; ({ const Value t91824[] = {Value(0.5), Value(0.16), Value(function(w6314, "", 1, {}, 2))}; invoke(t91823, NM(664), SITE(59070), t91824, uint32_t(3)); }); });
(void)({ const Value t91825 = p2_48269; ({ const Value t91826[] = {TX(4584), Value(0.3), Value(0.06), Value(0.035), TX(4484)}; invoke(t91825, NM(174), SITE(59071), t91826, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t91827 = p2_48269; ({ const Value t91828[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(4297), Value(0.03)}; invoke(t91827, NM(570), SITE(59072), t91828, uint32_t(3)); }); });
for (Walk t91829(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t91829.next();) { const Value t91830 = listOf(t91829.now()); Value a2_48282 = element(t91830, 0.0); Value L5_48283 = element(t91830, 1.0);
{
(void)({ const Value t91831 = p2_48269; ({ const Value t91832[] = {listed({listed({a2_48282, Value(0.5)}), listed({a2_48282, Value(0.46)})}), G.INK13_6164, Value(0.008)}; invoke(t91831, NM(117), SITE(59073), t91832, uint32_t(3)); }); });
(void)({ const Value t91833 = p2_48269; ({ const Value t91834[] = {a2_48282, Value((0.44 - num(L5_48283))), Value(function(w6315, "", 1, {L5_48283}, 2))}; invoke(t91833, NM(664), SITE(59074), t91834, uint32_t(3)); }); });
}
}
(void)({ const Value t91835 = p2_48269; ({ const Value t91836[] = {Value(0.7), Value(0.16), Value(function(w6316, "", 1, {}, 2))}; invoke(t91835, NM(664), SITE(59075), t91836, uint32_t(3)); }); });
(void)({ const Value t91837 = p2_48269; ({ const Value t91838[] = {Value(0.98), Value(0.2), Value(function(w6317, "", 1, {}, 2))}; invoke(t91837, NM(664), SITE(59076), t91838, uint32_t(3)); }); });
}
}
return undefined;
}
// function 180344
Value w6323(const Call& c) { (void)c;   const Value p2_48296 = c.fn->held_()[0];  const Value t91916 = listOf(c[0]); Value q2_48297 = element(t91916, 0.0); Value a2_48298 = element(t91916, 1.0); Value y_48299 = element(t91916, 2.0); 
return ({ const Value t91917 = p2_48296; ({ const Value t91918[] = {a2_48298, y_48299, Value(function(w6324, "", 1, {q2_48297}, 2))}; invoke(t91917, NM(664), SITE(59116), t91918, uint32_t(3)); }); });
}
// smells 181651
Value f6438(Value c2_48640, Value d_48641) { Globals& G = *now_; 
const Value t92702 = c2_48640; needObject(t92702); Value P15_48642 = get(t92702, NM(876), SITE(59566)); Value G23_48643 = get(t92702, NM(703), SITE(59567)); double dies_48645 = 1.8; double len3_48646 = 11.5; Value X_48647 = add(get(G23_48643, NM(166), SITE(59568)), Value(0.75)); Value pitch_48648 = get(({ const Value t92703[] = {d_48641}; call(G.low7_6236, undefined, t92703, uint32_t(1)); }), NM(380), SITE(59569));
return made(SHAPE(1060), {Value(len3_48646), listed({Value(0.6)}), Value(dies_48645), Value(array()), Value(function(w6440, "view", 1, {P15_48642}, 2)), listed({listed({Value(8.6), TX(4644), TX(4712)})}), listed({listed({Value(dies_48645), TX(268), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1580)})}), Value(function(w6441, "at", 1, {G23_48643, X_48647, P15_48642, d_48641, Value(dies_48645), pitch_48648, Value(len3_48646)}, 0))});
}
Value w6438(const Call& c) { (void)c;  return Value(f6438(c[0], c[1])); }
// fx 181691
Value w6458(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48698 = c.fn->held_()[0]; const double t0_48690 = num(c.fn->held_()[1]); const double x02_48691 = num(c.fn->held_()[2]); const Value G23_48688 = c.fn->held_()[3];  Value x__48705 = c[0]; Value V5_48706 = c[1]; 
if (truthy(({ const Value t92777[] = {t_48698, Value((t0_48690 + 0.28)), Value((t0_48690 + 1.6))}; call(G.on7_6215, undefined, t92777, uint32_t(3)); }))) {
(void)({ const Value t92778[] = {x__48705, ({ const Value t92779 = V5_48706; ({ const Value t92780[] = {add(f6453(t_48698, x02_48691, G23_48688, t0_48690), Value(0.4))}; invoke(t92779, NM(477), SITE(59627), t92780, uint32_t(1)); }); }), Value(({ Value t92781 = get(V5_48706, NM(8), SITE(59628)); (num(t92781) - (0.04 * num(get(V5_48706, NM(152), SITE(59629))))); })), get(V5_48706, NM(152), SITE(59630)), t_48698, Value(16.0), Value(0.9)}; call(G.sparks2_6034, undefined, t92778, uint32_t(7)); });
}
return undefined;
}
// function 181724
Value w6469(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48739 = c[0]; 
return ({ const Value t92860[] = {p2_48739, Value(1.0)}; call(G.shadesOn_6221, undefined, t92860, uint32_t(2)); });
}
// function 182020
Value w6544(const Call& c) { (void)c;   const Value X_48998 = c.fn->held_()[0]; const double py2_48999 = num(c.fn->held_()[1]); const Value hot3_48997 = c.fn->held_()[2];  Value x_49005 = c[0]; Value V5_49006 = c[1]; Value X__49007 = c[2]; 
(void)({ const Value t93312 = x_49005; invoke(t93312, NM(35), SITE(60020), nullptr, uint32_t(0)); });
(void)({ const Value t93313 = TX(742); set(x_49005, NM(517), t93313, SITE(60021)); t93313; });
Value cx_49008 = ({ const Value t93314[] = {Value((num(X_48998) - 1.05))}; call(X__49007, undefined, t93314, uint32_t(1)); }); double y_49009 = ({ Value t93315 = get(V5_49006, NM(8), SITE(60022)); (num(t93315) - ((py2_48999 - 0.3) * num(get(V5_49006, NM(152), SITE(60023))))); });
(void)({ double t93316 = (0.85 * num(get(V5_49006, NM(152), SITE(60024)))); double t93317 = (0.5 * num(get(V5_49006, NM(152), SITE(60025)))); Value t93318 = listed({Value(255.0), Value(96.0), Value(30.0)}); f2044(x_49005, cx_49008, Value(y_49009), Value(t93316), Value(t93317), t93318, Value((0.4 * num(hot3_48997)))); });
(void)({ double t93320 = ({ Value t93319 = get(V5_49006, NM(8), SITE(60026)); (num(t93319) - ((py2_48999 - 0.06) * num(get(V5_49006, NM(152), SITE(60027))))); }); double t93321 = (0.55 * num(get(V5_49006, NM(152), SITE(60028)))); double t93322 = (0.12 * num(get(V5_49006, NM(152), SITE(60029)))); Value t93323 = listed({Value(255.0), Value(170.0), Value(90.0)}); f2044(x_49005, cx_49008, Value(t93320), Value(t93321), Value(t93322), t93323, Value((0.55 * num(hot3_48997)))); });
(void)({ const Value t93324 = x_49005; invoke(t93324, NM(40), SITE(60030), nullptr, uint32_t(0)); });
return undefined;
}
// function 182190
Value w6571(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49108 = c.fn->held_()[0]; const Value n3_49109 = c.fn->held_()[1]; const Value c2_49107 = c.fn->held_()[2];  Value p3_49130 = c[0]; 
return ({ const Value t93608[] = {p3_49130, get(G23_49108, NM(495), SITE(60173)), n3_49109, Value(0.4), get(c2_49107, NM(1227), SITE(60174))}; call(G.wheel4_2425, undefined, t93608, uint32_t(5)); });
}
// swap3 182446
Value f6634(Value c2_49348) { Globals& G = *now_; 
const Value t93959 = c2_49348; needObject(t93959); Value G23_49349 = get(t93959, NM(703), SITE(60372)); Value i1_49350 = ({ const Value t93960 = get(c2_49348, NM(2431), SITE(60373)); !t93960.none() ? t93960 : get(G23_49349, NM(495), SITE(60374)); }); Value i2_49351 = ({ const Value t93961 = get(c2_49348, NM(2432), SITE(60375)); !t93961.none() ? t93961 : get(G23_49349, NM(495), SITE(60376)); }); Value H1_49352 = element(({ const Value t93962[] = {i1_49350}; call(G.engineSize_2437, undefined, t93962, uint32_t(1)); }), 1.0); double y02_49353 = (equal(get(G23_49349, NM(83), SITE(60377)), TX(766)) ? 0.7 : 0.24); Value clear2_49354 = add(get(G23_49349, NM(2418), SITE(60378)), Value(0.12)); Value d_49355 = ({ const Value t93963[] = {G23_49349}; call(G.side7_6279, undefined, t93963, uint32_t(1)); }); Value H22_49356 = element(({ const Value t93964[] = {i2_49351}; call(G.engineSize_2437, undefined, t93964, uint32_t(1)); }), 1.0); Value far8_49357 = (less(d_49355, Value(0.0), 1) ? get(G23_49349, NM(166), SITE(60379)) : get(G23_49349, NM(394), SITE(60380)));
if (truthy(({ const Value t93965 = get(G23_49349, NM(1934), SITE(60381)); !truthy(t93965) ? t93965 : Value(!equal(get(G23_49349, NM(83), SITE(60382)), TX(766))); }))) {
return f6639(c2_49348, i1_49350, i2_49351);
}
Value near14_49358 = listed({({ Value t93966 = get(G23_49349, NM(2148), SITE(60383)); add(t93966, Value((num(d_49355) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_49359 = listed({get(G23_49349, NM(186), SITE(60384)), Value(1.2), Value(1.08)});
return made(SHAPE(1027), {TX(3019), listed({Value(3.75), Value(8.7)}), Value(function(w6635, "view", 1, {near14_49358, all6_49359}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_49348, NM(425), SITE(60385)), TX(3019)}), listed({Value(8.7), get(c2_49348, NM(425), SITE(60386)), TX(3026)}), listed({Value(11.3), get(c2_49348, NM(425), SITE(60387)), TX(4393)})}), ({ Arr* t93967 = array(8); t93967->push(listed({Value(0.34), TX(4815), Value((-4.0))})); spread(t93967, ({ const Value t93968[] = {({ const Value t93969[] = {Value(0.2), Value(2.1)}; call(G.strokes2_6051, undefined, t93969, uint32_t(2)); }), TX(650)}; call(G.cue_6054, undefined, t93968, uint32_t(2)); })); t93967->push(listed({Value(2.36), TX(4248), Value(0.0), Value(0.5), Value(3.74)})); t93967->push(listed({Value(3.75), TX(4248), Value(0.0), Value(0.5), Value(5.24)})); spread(t93967, ({ const Value t93970[] = {({ const Value t93971[] = {Value(5.4), Value(7.0)}; call(G.strokes2_6051, undefined, t93971, uint32_t(2)); }), TX(650)}; call(G.cue_6054, undefined, t93970, uint32_t(2)); })); t93967->push(listed({Value(7.0), TX(4815), Value((-7.0))})); t93967->push(listed({Value(7.46), TX(4248), Value(0.0), Value(0.5), Value(8.7)})); t93967->push(listed({Value(11.4), TX(1236)})); Value{t93967}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6637, "at", 1, {Value(y02_49353), clear2_49354, c2_49348, G23_49349, H1_49352, H22_49356, d_49355, far8_49357, i1_49350, i2_49351}, 0))});
}
Value w6634(const Call& c) { (void)c;  return Value(f6634(c[0])); }
// make5 182497
Value f6648(Value id_49411, Value c2_49412) { Globals& G = *now_; 
if (truthy(({ const Value t94059 = ({ const bool t94057 = equal(id_49411, TX(4240)); !t94057 ? Value(t94057) : get(c2_49412, NM(806), SITE(60426)); }); !truthy(t94059) ? t94059 : ({ const Value t94058[] = {get(get(c2_49412, NM(806), SITE(60427)), NM(495), SITE(60428))}; call(G.stubs_2511, undefined, t94058, uint32_t(1)); }); }))) {
(void)(id_49411 = TX(4817));
}
Value G23_49413 = get(c2_49412, NM(703), SITE(60429)); Value own9_49414 = ({ Value t94061; t94061 = ({ const Value t94063 = ({ Value t94062 = G.OWN9_6253; element(t94062, get(c2_49412, NM(673), SITE(60430))); }); if (t94063.none()) goto L94060; const Value t94064 = get(t94063, NM(2204), SITE(60431)); if (t94064.none()) goto L94060; ({ const Value t94065[] = {id_49411, c2_49412, G.ACTS2_6289}; call(t94064, t94063, t94065, uint32_t(3)); }); }); L94060: t94061; });
if (truthy(own9_49414)) {
return own9_49414;
}
if (truthy(get(G23_49413, NM(461), SITE(60432)))) {
{
if (truthy(({ const Value t94066 = listed({TX(1563), TX(3005), TX(3006), TX(4239), TX(2875)}); ({ const Value t94067[] = {id_49411}; invoke(t94066, NM(443), SITE(60433), t94067, uint32_t(1)); }); }))) {
return f6580(c2_49412, id_49411);
}
if (truthy(({ const Value t94068 = listed({TX(4817), TX(2582), TX(2557), TX(4240), TX(4822)}); ({ const Value t94069[] = {id_49411}; invoke(t94068, NM(443), SITE(60434), t94069, uint32_t(1)); }); }))) {
return ({ Obj* t94070 = object(2); copyInto(t94070, f6580(c2_49412, TX(4239))); t94070->put(NM(210), listed({listed({Value(1.0), get(c2_49412, NM(425), SITE(60435)), ({ const Value t94072 = ({ Value t94071 = made(SHAPE(1150), {TX(2557), TX(2582), TX(4240), TX(4817)}); element(t94071, id_49411); }); truthy(t94072) ? t94072 : TX(4817); })})})); Value{t94070}; });
}
if (equal(id_49411, TX(3019))) {
{
Value a2_49415 = f6580(c2_49412, TX(1563));
return ({ Obj* t94073 = object(9); copyInto(t94073, a2_49415); t94073->put(NM(80), TX(3019)); t94073->put(NM(34), Value(1.0)); t94073->put(NM(85), Value(8.6)); t94073->put(NM(485), listed({Value(0.0), Value(8.6)})); t94073->put(NM(210), listed({listed({Value(0.8), get(c2_49412, NM(425), SITE(60436)), TX(3019)}), listed({Value(6.6), get(c2_49412, NM(425), SITE(60437)), TX(4393)})})); t94073->put(NM(1143), listed({Value(5.6), Value(6.2)})); t94073->put(NM(2424), ({ Arr* t94074 = array(1); spread(t94074, ({ const Value t94077 = ({ const Value t94075 = get(a2_49415, NM(2424), SITE(60438)); ({ const Value t94076[] = {Value(function(w6649, "", 1, {}, 2))}; invoke(t94075, NM(70), SITE(60439), t94076, uint32_t(1)); }); }); ({ const Value t94078[] = {Value(function(w6650, "", 1, {}, 2))}; invoke(t94077, NM(16), SITE(60440), t94078, uint32_t(1)); }); })); Value{t94074}; })); t94073->put(NM(81), Value(function(w6651, "at", 1, {a2_49415, c2_49412}, 2))); Value{t94073}; });
}
}
}
}
return ({ const Value t94081 = ({ const Value t94080 = ({ Value t94079 = G.ACTS2_6289; element(t94079, id_49411); }); truthy(t94080) ? t94080 : get(G.ACTS2_6289, NM(2429), SITE(60441)); }); ({ const Value t94082[] = {c2_49412}; call(t94081, undefined, t94082, uint32_t(1)); }); });
}
// actFor 182511
Value f6652(Value a2_49419) { 
const Value t94092 = listOf(a2_49419); Value n3_49420 = element(t94092, 0.0); Value x_49421 = element(t94092, 2.0);
if (equal(n3_49420, TX(1076))) {
return ({ const Value t94093 = element(made(SHAPE(1151), {TX(4239), TX(1563), TX(1563), TX(3005), TX(3006), TX(2875), TX(913), TX(4239), TX(4239), TX(1563), TX(1563), TX(1563), TX(1563), TX(3005), TX(3005), TX(3006), TX(2875), TX(4239), TX(913)}), x_49421); truthy(t94093) ? t94093 : TX(4239); });
}
if (equal(n3_49420, TX(1213))) {
return TX(557);
}
if ((equal(n3_49420, TX(3302)) || equal(n3_49420, TX(3019)))) {
return TX(3302);
}
if (equal(n3_49420, TX(2784))) {
return (truthy(({ const Value t94094 = listed({TX(3364), TX(3363), TX(3361)}); ({ const Value t94095[] = {element(a2_49419, 1.0)}; invoke(t94094, NM(443), SITE(60448), t94095, uint32_t(1)); }); })) ? TX(4822) : TX(4817));
}
if (equal(n3_49420, TX(2687))) {
return (equal(x_49421, TX(4835)) ? TX(3302) : TX(4817));
}
if (equal(n3_49420, TX(4836))) {
return TX(3005);
}
if (equal(n3_49420, TX(4837))) {
return TX(2557);
}
if (equal(n3_49420, TX(2582))) {
return TX(2582);
}
if (equal(n3_49420, TX(4838))) {
return TX(3019);
}
return null;
}
// sold 185006
Value f6699(Value c2_49678, Value d_49679) { Globals& G = *now_; 
const Value t94553 = c2_49678; needObject(t94553); Value P15_49680 = get(t94553, NM(876), SITE(60803)); Value G23_49681 = get(t94553, NM(703), SITE(60804)); Value a2_49682 = ({ const Value t94554[] = {P15_49680}; call(G.spot5_6368, undefined, t94554, uint32_t(1)); }); bool dealer2_49683 = equal(get(d_49679, NM(425), SITE(60805)), TX(4879)); Value b_49684 = (dealer2_49683 ? TX(4879) : (equal(get(d_49679, NM(425), SITE(60806)), TX(1168)) ? TX(4729) : TX(3636))); Value f3_49685 = get(G23_49681, NM(149), SITE(60807)); Value z_49686 = ({ const Value t94555[] = {b_49684, add(a2_49682, Value(0.2))}; construct(G.Way2_6055, t94555, uint32_t(2)); }); Value X_49687 = add(({ Value t94556 = get(f3_49685, NM(7), SITE(60808)); add(t94556, get(f3_49685, NM(61), SITE(60809))); }), Value(0.2));
(void)({ const Value t94563 = ({ const Value t94561 = ({ const Value t94559 = ({ const Value t94557 = z_49686; ({ const Value t94558[] = {Value((-1.0))}; invoke(t94557, NM(169), SITE(60810), t94558, uint32_t(1)); }); }); ({ const Value t94560[] = {TX(1209), Value(0.8)}; invoke(t94559, NM(1135), SITE(60811), t94560, uint32_t(2)); }); }); ({ const Value t94562[] = {X_49687, Value(1.1)}; invoke(t94561, NM(1131), SITE(60812), t94562, uint32_t(2)); }); }); ({ const Value t94564[] = {Value((-1.0))}; invoke(t94563, NM(169), SITE(60813), t94564, uint32_t(1)); }); });
Value kick_49688 = add(get(z_49686, NM(174), SITE(60814)), Value(0.45));
(void)({ const Value t94571 = ({ const Value t94569 = ({ const Value t94567 = ({ const Value t94565 = z_49686; ({ const Value t94566[] = {TX(1212), Value(1.1)}; invoke(t94565, NM(1135), SITE(60815), t94566, uint32_t(2)); }); }); ({ const Value t94568[] = {(dealer2_49683 ? TX(1376) : TX(1235)), Value(2.0), (dealer2_49683 ? made(SHAPE(182), {TX(31)}) : Value(object()))}; invoke(t94567, NM(1135), SITE(60816), t94568, uint32_t(3)); }); }); ({ const Value t94570[] = {a2_49682, Value(1.2)}; invoke(t94569, NM(1131), SITE(60817), t94570, uint32_t(2)); }); }); ({ const Value t94572[] = {Value(1.0)}; invoke(t94571, NM(169), SITE(60818), t94572, uint32_t(1)); }); });
Value t1_49689 = add(get(z_49686, NM(174), SITE(60819)), Value(1.6));
(void)({ const Value t94575 = ({ const Value t94573 = z_49686; ({ const Value t94574[] = {TX(497), Value(1.2)}; invoke(t94573, NM(1135), SITE(60820), t94574, uint32_t(2)); }); }); ({ const Value t94576[] = {TX(500), Value(5.4)}; invoke(t94575, NM(1135), SITE(60821), t94576, uint32_t(2)); }); });
Value t2_49690 = add(t1_49689, Value(3.4)); bool back6_49691 = equal(get(d_49679, NM(425), SITE(60822)), TX(4212)); Value len0_49692 = get(z_49686, NM(174), SITE(60823));
(void)({ const Value t94582 = ({ const Value t94579 = ({ const Value t94577 = z_49686; ({ const Value t94578[] = {Value((-1.0))}; invoke(t94577, NM(169), SITE(60824), t94578, uint32_t(1)); }); }); ({ const Value t94580[] = {(truthy(({ const Value t94581[] = {G23_49681}; call(G.pushed2_6373, undefined, t94581, uint32_t(1)); })) ? Value((num(get(get(G23_49681, NM(149), SITE(60825)), NM(7), SITE(60826))) - 0.25)) : get(G23_49681, NM(186), SITE(60827))), Value(1.6)}; invoke(t94579, NM(1131), SITE(60828), t94580, uint32_t(2)); }); }); ({ const Value t94583[] = {Value(1.0)}; invoke(t94582, NM(101), SITE(60829), t94583, uint32_t(1)); }); });
Value go4_49693 = add(get(z_49686, NM(174), SITE(60830)), Value(0.4)); Value len3_49694 = add(go4_49693, Value(3.4)); Value foot8_49695 = ({ const Value t94584[] = {G23_49681}; call(G.pushed2_6373, undefined, t94584, uint32_t(1)); }); bool girls_49696 = (equal(get(d_49679, NM(425), SITE(60831)), TX(1168)) && !truthy(foot8_49695)); Value line10_49697 = ({ Value t94585 = made(SHAPE(1168), {TX(4880), TX(4881), TX(4882), TX(4883)}); element(t94585, get(d_49679, NM(425), SITE(60832))); });
return made(SHAPE(1166), {len3_49694, ({ const Value t94586[] = {P15_49680, G23_49681}; call(G.look5_6369, undefined, t94586, uint32_t(2)); }), (girls_49696 ? listed({add(kick_49688, Value(2.2))}) : (truthy(foot8_49695) ? null : listed({add(go4_49693, Value(0.1))}))), Value((truthy(foot8_49695) ? 0.0 : (num(len3_49694) - 0.1))), ({ Arr* t94587 = array(2); t94587->push(listed({(back6_49691 ? add(t1_49689, Value(0.9)) : add(kick_49688, Value(0.5))), b_49684, line10_49697})); spread(t94587, (equal(get(d_49679, NM(425), SITE(60833)), TX(1168)) ? listed({listed({add(kick_49688, Value(3.6)), TX(1168), TX(4884)})}) : (dealer2_49683 ? listed({listed({add(t1_49689, Value(1.2)), b_49684, TX(4885)})}) : Value(array())))); Value{t94587}; }), ({ Arr* t94588 = array(4); t94588->push(listed({kick_49688, TX(4722), Value(0.0), Value(0.6)})); t94588->push(listed({t1_49689, TX(1139), Value(2.0), Value(0.7)})); t94588->push(listed({t2_49690, TX(1405), Value(0.0), Value(0.7)})); spread(t94588, (truthy(foot8_49695) ? Value(array()) : listed({listed({get(z_49686, NM(174), SITE(60834)), TX(1519), Value(0.0), Value(0.4)})}))); Value{t94588}; }), Value(function(w6700, "at", 1, {G23_49681, go4_49693, z_49686, a2_49682, t1_49689, kick_49688, t2_49690, Value(back6_49691), Value(dealer2_49683), len0_49692, d_49679, f3_49685, Value(girls_49696), foot8_49695, b_49684, P15_49680}, 0))});
}
// street8 185090
Value f6721(Value c2_49737, Value d_49738) { Globals& G = *now_; 
const Value t94696 = c2_49737; needObject(t94696); Value P15_49739 = get(t94696, NM(876), SITE(60921)); Value G23_49740 = get(t94696, NM(703), SITE(60922)); Value e_49741 = ({ const Value t94701 = ({ Value t94698; t94698 = ({ const Value t94700 = get(({ Value t94699 = G.ART2_708; element(t94699, get(G23_49740, NM(495), SITE(60923))); }), NM(313), SITE(60924)); if (t94700.none()) goto L94697; element(t94700, 0.0); }); L94697: t94698; }); truthy(t94701) ? t94701 : made(SHAPE(33), {get(G23_49740, NM(394), SITE(60925)), Value(0.3)}); }); Value a2_49742 = ({ const Value t94702[] = {P15_49739, Value(1.9)}; call(G.spot6_6390, undefined, t94702, uint32_t(2)); }); Value b_49743 = ({ const Value t94704 = get(d_49738, NM(1516), SITE(60926)); truthy(t94704) ? t94704 : ({ const Value t94703[] = {get(d_49738, NM(673), SITE(60927))}; call(G.HOST_6345, undefined, t94703, uint32_t(1)); }); }); double cut3_49744 = 1.9; double len3_49745 = 6.4;
return made(SHAPE(1052), {Value(len3_49745), listed({Value(cut3_49744)}), listed({Value(0.62)}), Value((len3_49745 - 0.1)), Value(function(w6722, "view", 1, {Value(cut3_49744), e_49741, G23_49740, a2_49742}, 2)), listed({listed({Value((cut3_49744 + 0.9)), TX(4644), TX(4716)})}), listed({listed({Value((cut3_49744 + 0.3)), TX(4684), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(1419), Value(0.0), Value(0.1)})}), Value(function(w6723, "at", 1, {a2_49742, b_49743, Value(cut3_49744), e_49741}, 0))});
}
// view 185118
Value w6731(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49776 = c.fn->held_()[0]; const Value a2_49778 = c.fn->held_()[1];  Value t_49787 = c[0]; 
return listed({({ const Value t94734[] = {Value((num(add(add(get(G23_49776, NM(394), SITE(60954)), a2_49778), Value(1.4))) / 2.0)), add(a2_49778, Value(0.25)), ({ const Value t94735[] = {t_49787, Value(1.5), Value(3.0)}; call(G.S42_6384, undefined, t94735, uint32_t(3)); })}; call(G.mix30_6381, undefined, t94734, uint32_t(3)); }), Value(1.25), ({ const Value t94736[] = {Value(1.2), Value(1.6), ({ const Value t94737[] = {t_49787, Value(1.5), Value(3.0)}; call(G.S42_6384, undefined, t94737, uint32_t(3)); })}; call(G.mix30_6381, undefined, t94736, uint32_t(3)); })});
}
// function 196242
Value w6869(const Call& c) { (void)c;   const Value k_50307 = c.fn->held_()[0];  Value q2_50314 = c[0]; 
return Value(equal(element(q2_50314, 0.0), k_50307));
}
// fuelOff 196770
Value f6882() { Globals& G = *now_; 
if (truthy(G.holdOut_7102)) {
{
(void)({ const Value t96514[] = {G.holdOut_7102}; call(global(NM(1331), SITE(62636)), undefined, t96514, uint32_t(1)); });
(void)f6878(TX(1109));
}
}
(void)({ const bool t96515 = false; set(G.tour_7099, NM(774), Value(t96515), SITE(62637)); t96515; });
return undefined;
}
// Clocks 21
Value w6940(const Call& c) { Globals& G = *now_; (void)c;      
return G.Clocks_237;
}
// function 464
Value w6989(const Call& c) { (void)c;   const Value d_50635 = c.fn->held_()[0];  Value k_50636 = c[0]; 
return ({ const Value t98312 = get(d_50635, NM(0), SITE(64640)); ({ const Value t98313[] = {Value(function(w6990, "", 3, {k_50636, d_50635}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t98312, NM(132), SITE(64641), t98313, uint32_t(2)); }); });
}
// function 1117
Value w7107(const Call& c) { (void)c;   const Value all6_51057 = c.fn->held_()[0]; const double ch2_51063 = num(c.fn->held_()[1]); const double foot8_51067 = num(c.fn->held_()[2]); const double fs_51066 = num(c.fn->held_()[3]); const double over25_51068 = num(c.fn->held_()[4]); const Value cw_51062 = c.fn->held_()[5]; const Value row9_51061 = c.fn->held_()[6]; const Value h4_51059 = c.fn->held_()[7]; const double L5_51060 = num(c.fn->held_()[8]); const Value w_51058 = c.fn->held_()[9]; const double y02_51064 = num(c.fn->held_()[10]);  Value b_51083 = c[0]; 
return ({ const Value t99231 = all6_51057; ({ const Value t99232[] = {Value(function(w7108, "", 2, {Value(ch2_51063), Value(foot8_51067), b_51083, Value(fs_51066), Value(over25_51068), cw_51062, row9_51061, h4_51059, Value(L5_51060), w_51058, Value(y02_51064)}, 2))}; invoke(t99231, NM(21), SITE(65488), t99232, uint32_t(1)); }); });
}
// pos 1225
double f7119(Value q2_51186, Value lowest_51174, Value top3_51171, Value cw_51129) { Globals& G = *now_; 
return (num(({ const Value t99454[] = {Value(({ double t99455 = (num(q2_51186) - num(lowest_51174)); (t99455 / (num(top3_51171) - num(lowest_51174))); }))}; call(G.clamp_34, undefined, t99454, uint32_t(1)); })) * num(cw_51129));
}
// live 1819
Value w7194(const Call& c) { (void)c; Value self = c.self;  const Value water5_51347 = c.fn->held_()[0]; const Value oilP2_51345 = c.fn->held_()[1]; const Value fuel2_51348 = c.fn->held_()[2]; const Value oilT2_51346 = c.fn->held_()[3]; const Value volt2_51350 = c.fn->held_()[4]; const Value num22_51351 = c.fn->held_()[5]; const Value ITAL_51359 = c.fn->held_()[6];  Value p_51566 = c[0]; Value S44_51567 = c[1]; Value D11_51568 = c[2]; Value v_51569 = c[3]; 
Value t_51570 = get(v_51569, NM(174), SITE(66257));
(void)({ const Value t100283 = listed({({ const Value t100277[] = {t_51570}; call(water5_51347, undefined, t100277, uint32_t(1)); }), ({ const Value t100278[] = {t_51570}; call(oilP2_51345, undefined, t100278, uint32_t(1)); }), ({ const Value t100279[] = {t_51570, D11_51568}; call(fuel2_51348, undefined, t100279, uint32_t(2)); }), ({ const Value t100280[] = {t_51570}; call(oilT2_51346, undefined, t100280, uint32_t(1)); }), ({ const Value t100281[] = {t_51570}; call(volt2_51350, undefined, t100281, uint32_t(1)); }), Value((num(({ const Value t100282[] = {t_51570}; call(volt2_51350, undefined, t100282, uint32_t(1)); })) * 0.8))}); ({ const Value t100284[] = {Value(function(w7195, "", 2, {p_51566, self}, 2))}; invoke(t100283, NM(21), SITE(66258), t100284, uint32_t(1)); }); });
(void)({ const Value t100285[] = {p_51566, get(v_51569, NM(1114), SITE(66259)), Value(122.0), Value(9.0), Value(24.0), TX(5646), Value(60.0)}; call(num22_51351, undefined, t100285, uint32_t(7)); });
(void)({ const Value t100286 = p_51566; ({ const Value t100287[] = {get(v_51569, NM(2754), SITE(66260)), Value(122.0), Value(26.0), Value(7.8), TX(5650), made(SHAPE(1301), {Value(60.0)})}; invoke(t100286, NM(39), SITE(66261), t100287, uint32_t(6)); }); });
(void)({ const Value t100288 = p_51566; ({ const Value t100289[] = {get(v_51569, NM(38), SITE(66262)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t100290 = v_51569; ({ const Value t100291[] = {TX(5646), TX(5653)}; invoke(t100290, NM(190), SITE(66263), t100291, uint32_t(2)); }); }), ({ Obj* t100292 = object(2); copyInto(t100292, ITAL_51359); t100292->put(NM(1961), Value(24.0)); Value{t100292}; })}; invoke(t100288, NM(2746), SITE(66264), t100289, uint32_t(6)); }); });
(void)({ const Value t100293 = p_51566; ({ const Value t100294[] = {Value(0.0), Value((-8.0)), ({ const Value t100295 = p_51566; ({ const Value t100296[] = {S44_51567, get(v_51569, NM(0), SITE(66265))}; invoke(t100295, NM(1506), SITE(66266), t100296, uint32_t(2)); }); }), TX(5536), Value(69.0), Value(5.0), TX(5654), Value(14.0)}; invoke(t100293, NM(1516), SITE(66267), t100294, uint32_t(8)); }); });
(void)({ const Value t100297 = p_51566; ({ const Value t100298[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(1913)}; invoke(t100297, NM(349), SITE(66268), t100298, uint32_t(4)); }); });
(void)({ const Value t100299 = p_51566; ({ const Value t100300[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(5655)}; invoke(t100299, NM(48), SITE(66269), t100300, uint32_t(5)); }); });
return undefined;
}
// live 2023
Value w7206(const Call& c) { (void)c;   const Value U2_51353 = c.fn->held_()[0]; const Value oilT2_51346 = c.fn->held_()[1]; const Value water5_51347 = c.fn->held_()[2]; const Value fuel2_51348 = c.fn->held_()[3]; const Value clamp65_51344 = c.fn->held_()[4]; const Value num22_51351 = c.fn->held_()[5];  Value p_51659 = c[0]; Value S44_51660 = c[1]; Value D11_51661 = c[2]; Value v_51662 = c[3]; 
Value t_51663 = get(v_51662, NM(174), SITE(66422)); Value W9_51664 = TX(2780); Value dim15_51665 = TX(5730);
if (truthy(get(v_51662, NM(220), SITE(66423)))) {
{
(void)({ const Value t100578 = listed({listed({TX(5486), glue({Value(Jround(num(({ const Value t100568 = U2_51353; ({ const Value t100569[] = {TX(5296), ({ const Value t100570 = get(t_51663, NM(2543), SITE(66424)); !t100570.none() ? t100570 : Value(20.0); })}; invoke(t100568, NM(267), SITE(66425), t100569, uint32_t(2)); }); })))), TX(5394)}), ({ const Value t100571[] = {t_51663}; call(oilT2_51346, undefined, t100571, uint32_t(1)); })}), listed({TX(5494), glue({Value(Jround(num(({ const Value t100572 = U2_51353; ({ const Value t100573[] = {TX(5296), ({ const Value t100574 = get(t_51663, NM(2709), SITE(66426)); !t100574.none() ? t100574 : Value(20.0); })}; invoke(t100572, NM(267), SITE(66427), t100573, uint32_t(2)); }); })))), TX(5394)}), ({ const Value t100575[] = {t_51663}; call(water5_51347, undefined, t100575, uint32_t(1)); })}), listed({TX(5490), glue({Value(Jround((100.0 * num(({ const Value t100576[] = {t_51663, D11_51661}; call(fuel2_51348, undefined, t100576, uint32_t(2)); }))))), TX(5113)}), ({ const Value t100577[] = {t_51663, D11_51661}; call(fuel2_51348, undefined, t100577, uint32_t(2)); })})}); ({ const Value t100579[] = {Value(function(w7207, "", 2, {p_51659, dim15_51665, W9_51664, clamp65_51344}, 2))}; invoke(t100578, NM(21), SITE(66428), t100579, uint32_t(1)); }); });
(void)({ const Value t100580 = p_51659; ({ const Value t100581[] = {TX(5731), Value(115.5), Value((-32.0)), Value(7.0), dim15_51665, made(SHAPE(1316), {Value(32.0), Value(9.0)})}; invoke(t100580, NM(440), SITE(66429), t100581, uint32_t(6)); }); });
}
}
(void)({ const Value t100582 = p_51659; ({ const Value t100583[] = {get(v_51662, NM(38), SITE(66430)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t100584 = v_51662; ({ const Value t100585[] = {W9_51664, TX(5732)}; invoke(t100584, NM(190), SITE(66431), t100585, uint32_t(2)); }); }), made(SHAPE(1317), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t100582, NM(2746), SITE(66432), t100583, uint32_t(6)); }); });
(void)({ const Value t100586[] = {p_51659, get(v_51662, NM(1114), SITE(66433)), Value(115.5), Value(27.0), Value(17.0), W9_51664, Value(32.0)}; call(num22_51351, undefined, t100586, uint32_t(7)); });
(void)({ const Value t100587 = p_51659; ({ const Value t100588[] = {get(v_51662, NM(2754), SITE(66434)), Value(115.5), Value(42.0), Value(7.0), dim15_51665, made(SHAPE(1303), {Value(1.0), Value(32.0)})}; invoke(t100587, NM(39), SITE(66435), t100588, uint32_t(6)); }); });
(void)({ const Value t100589 = p_51659; ({ const Value t100590[] = {Value(0.0), Value((-2.0)), ({ const Value t100591 = p_51659; ({ const Value t100592[] = {S44_51660, get(v_51662, NM(0), SITE(66436))}; invoke(t100591, NM(1506), SITE(66437), t100592, uint32_t(2)); }); }), TX(5536), Value(77.0), Value(5.0), ({ const Value t100593 = p_51659; ({ const Value t100594[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(309), TX(5733)}; invoke(t100593, NM(335), SITE(66438), t100594, uint32_t(6)); }); }), Value(13.0)}; invoke(t100589, NM(1516), SITE(66439), t100590, uint32_t(8)); }); });
(void)({ const Value t100595 = p_51659; ({ const Value t100596[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5734)}; invoke(t100595, NM(349), SITE(66440), t100596, uint32_t(4)); }); });
(void)({ const Value t100597 = p_51659; ({ const Value t100598[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5735)}; invoke(t100597, NM(48), SITE(66441), t100598, uint32_t(5)); }); });
return undefined;
}
// paper2 2110
Value f7211(double x_51704, double y_51705, double r4_51706, double k_51707, Value p_51698) { 
(void)({ const Value t100729 = p_51698; ({ const Value t100730[] = {Value(x_51704), Value(y_51705), Value((r4_51706 + 1.6)), TX(5543)}; invoke(t100729, NM(349), SITE(66508), t100730, uint32_t(4)); }); });
(void)({ const Value t100731 = p_51698; ({ const Value t100732[] = {Value((x_51704 + k_51707)), Value((y_51705 - (k_51707 * 0.6))), Value(r4_51706), ({ const Value t100733 = p_51698; ({ const Value t100734[] = {Value((x_51704 - r4_51706)), Value((y_51705 - r4_51706)), Value((x_51704 + r4_51706)), Value((y_51705 + r4_51706)), TX(5764), TX(5765)}; invoke(t100733, NM(335), SITE(66509), t100734, uint32_t(6)); }); })}; invoke(t100731, NM(349), SITE(66510), t100732, uint32_t(4)); }); });
(void)({ const Value t100735 = p_51698; ({ const Value t100736[] = {Value((x_51704 + k_51707)), Value((y_51705 - (k_51707 * 0.6))), Value((r4_51706 - 1.4)), Value(0.8), TX(5758)}; invoke(t100735, NM(48), SITE(66511), t100736, uint32_t(5)); }); });
return undefined;
}
// live 3107
Value w7291(const Call& c) { (void)c; Value self = c.self;  const Value volt2_51350 = c.fn->held_()[0]; const Value oilT2_51346 = c.fn->held_()[1]; const Value oilP2_51345 = c.fn->held_()[2]; const Value water5_51347 = c.fn->held_()[3]; const Value fuel2_51348 = c.fn->held_()[4]; const Value clk2_51342 = c.fn->held_()[5]; const Value clamp65_51344 = c.fn->held_()[6]; const Value SANS3_51356 = c.fn->held_()[7]; const Value SOFT11_51360 = c.fn->held_()[8]; const Value TOP17_51364 = c.fn->held_()[9]; const Value bodyOf3_51354 = c.fn->held_()[10]; const Value U2_51353 = c.fn->held_()[11];  Value p_52301 = c[0]; Value S44_52302 = c[1]; Value D11_52303 = c[2]; Value v_52304 = c[3]; 
Value t_52305 = get(v_52304, NM(174), SITE(67381)); Value N8_52306 = TX(6026); Value hub2_52307 = TX(676);
(void)({ const Value t102203 = listed({({ const Value t102198[] = {t_52305}; call(volt2_51350, undefined, t102198, uint32_t(1)); }), ({ const Value t102199[] = {t_52305}; call(oilT2_51346, undefined, t102199, uint32_t(1)); }), ({ const Value t102200[] = {t_52305}; call(oilP2_51345, undefined, t102200, uint32_t(1)); }), ({ const Value t102201[] = {t_52305}; call(water5_51347, undefined, t102201, uint32_t(1)); }), ({ const Value t102202[] = {t_52305, D11_52303}; call(fuel2_51348, undefined, t102202, uint32_t(2)); })}); ({ const Value t102204[] = {Value(function(w7292, "", 2, {p_52301, clk2_51342, clamp65_51344, N8_52306, hub2_52307, self}, 2))}; invoke(t102203, NM(21), SITE(67382), t102204, uint32_t(1)); }); });
(void)({ const Value t102210 = listed({listed({TX(5832), ({ const Value t102205 = get(v_52304, NM(220), SITE(67383)); !truthy(t102205) ? t102205 : Value(!truthy(get(t_52305, NM(2542), SITE(67384)))); })}), listed({TX(5832), ({ const Value t102208 = ({ const Value t102206 = get(v_52304, NM(220), SITE(67385)); !truthy(t102206) ? t102206 : get(t_52305, NM(2542), SITE(67386)); }); !truthy(t102208) ? t102208 : Value(less(({ const Value t102207 = get(t_52305, NM(2710), SITE(67387)); truthy(t102207) ? t102207 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5556), ({ const Value t102209 = get(v_52304, NM(220), SITE(67388)); !truthy(t102209) ? t102209 : Value(!!truthy(get(t_52305, NM(2711), SITE(67389)))); })}), listed({TX(5832), Value(!!truthy(get(t_52305, NM(1516), SITE(67390))))})}); ({ const Value t102211[] = {Value(function(w7293, "", 2, {p_52301}, 2))}; invoke(t102210, NM(21), SITE(67391), t102211, uint32_t(1)); }); });
(void)f7158(p_52301, get(v_52304, NM(1114), SITE(67392)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT11_51360);
(void)({ const Value t102212 = p_52301; ({ const Value t102213[] = {get(v_52304, NM(38), SITE(67393)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t102214 = v_52304; ({ const Value t102215[] = {TX(6019), TX(5957)}; invoke(t102214, NM(190), SITE(67394), t102215, uint32_t(2)); }); }), ({ Obj* t102216 = object(2); copyInto(t102216, SANS3_51356); t102216->put(NM(1961), Value(14.0)); Value{t102216}; })}; invoke(t102212, NM(2746), SITE(67395), t102213, uint32_t(6)); }); });
for (Walk t102217(listed({listed({Value((-57.0)), ({ const Value t102219[] = {Value(((-125.0) + (250.0 * num(f7163(v_52304, f7159(D11_52303, TOP17_51364, bodyOf3_51354), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t102219, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t102220 = p_52301; ({ const Value t102221[] = {S44_52302, get(v_52304, NM(0), SITE(67396))}; invoke(t102220, NM(1506), SITE(67397), t102221, uint32_t(2)); }); })})})); t102217.next();) { const Value t102218 = listOf(t102217.now()); Value X_52317 = element(t102218, 0.0); Value w_52318 = element(t102218, 1.0);
{
(void)({ const Value t102222 = p_52301; ({ const Value t102223[] = {X_52317, Value(14.0), w_52318, TX(5565), Value(48.0), Value(3.0), N8_52306, Value(0.0)}; invoke(t102222, NM(1516), SITE(67398), t102223, uint32_t(8)); }); });
(void)({ const Value t102224 = p_52301; ({ const Value t102225[] = {X_52317, Value(14.0), Value(9.4), hub2_52307}; invoke(t102224, NM(349), SITE(67399), t102225, uint32_t(4)); }); });
(void)({ const Value t102226 = p_52301; ({ const Value t102227[] = {X_52317, Value(14.0), Value(9.4), Value(0.9), TX(6017)}; invoke(t102226, NM(48), SITE(67400), t102227, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3287
Value w7308(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51348 = c.fn->held_()[0]; const Value water5_51347 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2]; const Value clamp65_51344 = c.fn->held_()[3]; const Value SANS3_51356 = c.fn->held_()[4]; const Value SOFT11_51360 = c.fn->held_()[5]; const Value TOP17_51364 = c.fn->held_()[6]; const Value bodyOf3_51354 = c.fn->held_()[7]; const Value U2_51353 = c.fn->held_()[8];  Value p_52422 = c[0]; Value S44_52423 = c[1]; Value D11_52424 = c[2]; Value v_52425 = c[3]; 
Value t_52426 = get(v_52425, NM(174), SITE(67526)); Value N8_52427 = TX(6061); Value hub2_52428 = TX(1913);
(void)({ const Value t102479 = listed({({ const Value t102477[] = {t_52426, D11_52424}; call(fuel2_51348, undefined, t102477, uint32_t(2)); }), ({ const Value t102478[] = {t_52426}; call(water5_51347, undefined, t102478, uint32_t(1)); })}); ({ const Value t102480[] = {Value(function(w7309, "", 2, {p_52422, clk2_51342, clamp65_51344, N8_52427, hub2_52428, self}, 2))}; invoke(t102479, NM(21), SITE(67527), t102480, uint32_t(1)); }); });
(void)({ const Value t102486 = listed({listed({TX(5832), ({ const Value t102481 = get(v_52425, NM(220), SITE(67528)); !truthy(t102481) ? t102481 : Value(!truthy(get(t_52426, NM(2542), SITE(67529)))); })}), listed({TX(5832), ({ const Value t102484 = ({ const Value t102482 = get(v_52425, NM(220), SITE(67530)); !truthy(t102482) ? t102482 : get(t_52426, NM(2542), SITE(67531)); }); !truthy(t102484) ? t102484 : Value(less(({ const Value t102483 = get(t_52426, NM(2710), SITE(67532)); truthy(t102483) ? t102483 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5556), ({ const Value t102485 = get(v_52425, NM(220), SITE(67533)); !truthy(t102485) ? t102485 : Value(!!truthy(get(t_52426, NM(2711), SITE(67534)))); })}), listed({TX(5832), Value(!!truthy(get(t_52426, NM(1516), SITE(67535))))})}); ({ const Value t102487[] = {Value(function(w7310, "", 2, {p_52422}, 2))}; invoke(t102486, NM(21), SITE(67536), t102487, uint32_t(1)); }); });
(void)f7158(p_52422, get(v_52425, NM(1114), SITE(67537)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT11_51360);
(void)({ const Value t102488 = p_52422; ({ const Value t102489[] = {get(v_52425, NM(38), SITE(67538)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t102490 = v_52425; ({ const Value t102491[] = {TX(6046), TX(5843)}; invoke(t102490, NM(190), SITE(67539), t102491, uint32_t(2)); }); }), ({ Obj* t102492 = object(2); copyInto(t102492, SANS3_51356); t102492->put(NM(1961), Value(14.0)); Value{t102492}; })}; invoke(t102488, NM(2746), SITE(67540), t102489, uint32_t(6)); }); });
for (Walk t102493(listed({listed({Value((-54.0)), ({ const Value t102495[] = {Value(((-112.0) + (224.0 * num(f7163(v_52425, f7159(D11_52424, TOP17_51364, bodyOf3_51354), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t102495, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t102496 = p_52422; ({ const Value t102497[] = {S44_52423, get(v_52425, NM(0), SITE(67541))}; invoke(t102496, NM(1506), SITE(67542), t102497, uint32_t(2)); }); })})})); t102493.next();) { const Value t102494 = listOf(t102493.now()); Value X_52437 = element(t102494, 0.0); Value w_52438 = element(t102494, 1.0);
{
(void)({ const Value t102498 = p_52422; ({ const Value t102499[] = {X_52437, Value(12.0), w_52438, TX(5565), Value(48.0), Value(3.0), N8_52427, Value(0.0)}; invoke(t102498, NM(1516), SITE(67543), t102499, uint32_t(8)); }); });
(void)({ const Value t102500 = p_52422; ({ const Value t102501[] = {X_52437, Value(12.0), Value(10.0), hub2_52428}; invoke(t102500, NM(349), SITE(67544), t102501, uint32_t(4)); }); });
(void)({ const Value t102502 = p_52422; ({ const Value t102503[] = {X_52437, Value(12.0), Value(10.0), Value(0.8), TX(6062)}; invoke(t102502, NM(48), SITE(67545), t102503, uint32_t(5)); }); });
}
}
return undefined;
}
// ring 4620
Value w7384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52927 = c[0]; Value py2_52928 = c[1]; Value r4_52929 = c[2]; Value w_52930 = c[3]; Value c2_52931 = c[4]; Value t103507 = c[5]; if (t103507.undef()) t103507 = Value(0.0); Value a2_52932 = t103507; Value t103508 = c[6]; if (t103508.undef()) t103508 = Value(G.TAU2_135); Value b_52933 = t103508; 
if (truthy(({ const Value t103509 = self; ({ const Value t103510[] = {px3_52927, py2_52928}; invoke(t103509, NM(1139), SITE(68162), t103510, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52934 = get(self, NM(7), SITE(68163));
(void)({ const Value t103511 = c2_52931; set(x_52934, NM(289), t103511, SITE(68164)); t103511; });
(void)({ const Value t103512 = w_52930; set(x_52934, NM(290), t103512, SITE(68165)); t103512; });
(void)({ const Value t103513 = x_52934; invoke(t103513, NM(119), SITE(68166), nullptr, uint32_t(0)); });
(void)({ const Value t103514 = x_52934; ({ const Value t103515[] = {px3_52927, py2_52928, r4_52929, a2_52932, b_52933, Value(less(b_52933, a2_52932, 0))}; invoke(t103514, NM(275), SITE(68167), t103515, uint32_t(6)); }); });
(void)({ const Value t103516 = x_52934; invoke(t103516, NM(291), SITE(68168), nullptr, uint32_t(0)); });
return undefined;
}
// back 5100
Value w7456(const Call& c) { Globals& G = *now_; (void)c;     Value p_53277 = c[0]; Value S44_53278 = c[1]; 
Value x_53279 = get(p_53277, NM(7), SITE(68611));
(void)({ const Value t104166 = p_53277; ({ const Value t104167[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t104168 = p_53277; ({ const Value t104169[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(5526), TX(6189), TX(5518), TX(5603)}; invoke(t104168, NM(335), SITE(68612), t104169, uint32_t(8)); }); })}; invoke(t104166, NM(476), SITE(68613), t104167, uint32_t(6)); }); });
(void)({ const Value t104170 = p_53277; ({ const Value t104171[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t104172 = p_53277; ({ const Value t104173[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(415), TX(6190), TX(5685)}; invoke(t104172, NM(335), SITE(68614), t104173, uint32_t(7)); }); }), TX(5518)}; invoke(t104170, NM(476), SITE(68615), t104171, uint32_t(7)); }); });
(void)({ const Value t104174 = p_53277; ({ const Value t104175[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t104174, NM(2758), SITE(68616), t104175, uint32_t(4)); }); });
(void)({ const Value t104176 = p_53277; ({ const Value t104177[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t104176, NM(2758), SITE(68617), t104177, uint32_t(4)); }); });
(void)({ const Value t104178 = p_53277; ({ const Value t104179[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t104180 = p_53277; ({ const Value t104181[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t104180, NM(312), SITE(68618), t104181, uint32_t(3)); }); })}; invoke(t104178, NM(349), SITE(68619), t104179, uint32_t(4)); }); });
(void)({ const Value t104182 = p_53277; ({ const Value t104183[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1894)}; invoke(t104182, NM(48), SITE(68620), t104183, uint32_t(5)); }); });
(void)({ const Value t104184 = p_53277; ({ const Value t104185[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5790)}; invoke(t104184, NM(349), SITE(68621), t104185, uint32_t(4)); }); });
(void)({ const Value t104186 = p_53277; ({ const Value t104187[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(6191)}; invoke(t104186, NM(349), SITE(68622), t104187, uint32_t(4)); }); });
(void)({ const Value t104188 = p_53277; ({ const Value t104189[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(6192), ({ const Value t104190 = p_53277; ({ const Value t104191[] = {S44_53278, Value(0.0)}; invoke(t104190, NM(1506), SITE(68623), t104191, uint32_t(2)); }); }), ({ const Value t104192 = p_53277; ({ const Value t104193[] = {S44_53278, get(S44_53278, NM(130), SITE(68624))}; invoke(t104192, NM(1506), SITE(68625), t104193, uint32_t(2)); }); })}; invoke(t104188, NM(48), SITE(68626), t104189, uint32_t(7)); }); });
(void)({ const Value t104194 = p_53277; ({ const Value t104195[] = {S44_53278, Value(62.0), made(SHAPE(1343), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(200), TX(200), TX(6193)}), TX(5690)})}; invoke(t104194, NM(2747), SITE(68627), t104195, uint32_t(3)); }); });
(void)({ const Value t104196 = p_53277; ({ const Value t104197[] = {S44_53278, get(S44_53278, NM(24), SITE(68628)), get(S44_53278, NM(130), SITE(68629)), Value(65.0), Value(5.0), TX(5690)}; invoke(t104196, NM(1116), SITE(68630), t104197, uint32_t(6)); }); });
(void)({ const Value t104198 = p_53277; ({ const Value t104199[] = {S44_53278, Value(41.0), Value(16.5), TX(309), made(SHAPE(1298), {({ Obj* t104200 = object(3); copyInto(t104200, G.BOLD_170); t104200->put(NM(4), Value(0.56)); t104200->put(NM(174), Value(0.19)); Value{t104200}; }), TX(6194)})}; invoke(t104198, NM(2748), SITE(68631), t104199, uint32_t(5)); }); });
(void)({ const Value t104201 = p_53277; ({ const Value t104202[] = {add(TX(5780), get(S44_53278, NM(2749), SITE(68632))), Value(0.0), Value(29.0), Value(8.0), TX(6160), made(SHAPE(1344), {TX(5978), Value(700.0)})}; invoke(t104201, NM(440), SITE(68633), t104202, uint32_t(6)); }); });
(void)({ const Value t104203 = p_53277; ({ const Value t104204[] = {listed({Value(52.0), Value((-66.0)), Value(64.0), Value((-78.0)), Value(82.0), Value((-68.0)), Value(74.0), Value((-54.0))}), Value(3.0), ({ const Value t104205 = p_53277; ({ const Value t104206[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t104205, NM(1848), SITE(68634), t104206, uint32_t(3)); }); }), TX(5518)}; invoke(t104203, NM(581), SITE(68635), t104204, uint32_t(4)); }); });
(void)({ const Value t104207 = p_53277; ({ const Value t104208[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(5526), TX(409)}; invoke(t104207, NM(154), SITE(68636), t104208, uint32_t(7)); }); });
(void)({ const Value t104209 = p_53277; ({ const Value t104210[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(5526), TX(409)}; invoke(t104209, NM(154), SITE(68637), t104210, uint32_t(7)); }); });
return undefined;
}
// back 5429
Value w7480(const Call& c) { Globals& G = *now_; (void)c;     Value p_53408 = c[0]; Value S44_53409 = c[1]; 
(void)({ const Value t104685 = p_53408; ({ const Value t104686[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5805), TX(6303), Value(1.4)}; invoke(t104685, NM(581), SITE(68939), t104686, uint32_t(5)); }); });
(void)({ const Value t104687 = p_53408; ({ const Value t104688[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(5543)}; invoke(t104687, NM(581), SITE(68940), t104688, uint32_t(3)); }); });
(void)({ const Value t104689 = p_53408; ({ const Value t104690[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t104691 = p_53408; ({ const Value t104692[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t104691, NM(1848), SITE(68941), t104692, uint32_t(3)); }); })}; invoke(t104689, NM(349), SITE(68942), t104690, uint32_t(4)); }); });
(void)({ const Value t104693 = p_53408; ({ const Value t104694[] = {Value(73.0), Value(16.0), Value(58.0), TX(6304), TX(6305)}; invoke(t104693, NM(914), SITE(68943), t104694, uint32_t(5)); }); });
(void)({ const Value t104695 = p_53408; ({ const Value t104696[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t104697 = p_53408; ({ const Value t104698[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t104697, NM(1848), SITE(68944), t104698, uint32_t(3)); }); })}; invoke(t104695, NM(349), SITE(68945), t104696, uint32_t(4)); }); });
(void)({ const Value t104699 = p_53408; ({ const Value t104700[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(6306), TX(6307)}; invoke(t104699, NM(914), SITE(68946), t104700, uint32_t(5)); }); });
(void)({ const Value t104701 = p_53408; ({ const Value t104702[] = {S44_53409, get(S44_53409, NM(24), SITE(68947)), get(S44_53409, NM(130), SITE(68948)), Value(84.0), Value(7.0), TX(6308)}; invoke(t104701, NM(1116), SITE(68949), t104702, uint32_t(6)); }); });
(void)({ const Value t104703 = p_53408; ({ const Value t104704[] = {S44_53409, Value(88.0), made(SHAPE(1300), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6309), TX(6309), TX(6310)})})}; invoke(t104703, NM(2747), SITE(68950), t104704, uint32_t(3)); }); });
(void)({ const Value t104705 = p_53408; ({ const Value t104706[] = {S44_53409, Value(62.0), Value(14.0), TX(6309), made(SHAPE(1298), {({ Obj* t104707 = object(2); copyInto(t104707, G.SANS_166); t104707->put(NM(2724), Value(0.14)); Value{t104707}; }), TX(6308)})}; invoke(t104705, NM(2748), SITE(68951), t104706, uint32_t(5)); }); });
(void)({ const Value t104708 = p_53408; ({ const Value t104709[] = {add(add(TX(6277), get(S44_53409, NM(2749), SITE(68952))), TX(5426)), Value((-36.0)), Value(30.0), Value(8.0), TX(5836), made(SHAPE(1222), {Value(1.0)})}; invoke(t104708, NM(440), SITE(68953), t104709, uint32_t(6)); }); });
(void)({ const Value t104710 = p_53408; ({ const Value t104711[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(6311), TX(6312)}; invoke(t104710, NM(154), SITE(68954), t104711, uint32_t(7)); }); });
for (Walk t104712(listed({listed({Value((-12.0)), TX(2089), TX(1387)}), listed({Value(45.0), TX(1827), TX(2091)})})); t104712.next();) { const Value t104713 = listOf(t104712.now()); Value y_53410 = element(t104713, 0.0); Value hi_53411 = element(t104713, 1.0); Value lo_53412 = element(t104713, 2.0);
{
{ double i_53413 = 0.0;
for (; (i_53413 <= 4.0); (i_53413 = (i_53413 + 1.0))) {
{
Value an2_53414 = ({ const Value t104715[] = {Value((62.0 + (i_53413 * 14.0)))}; call(G.clk_137, undefined, t104715, uint32_t(1)); }); double c2_53415 = std::cos(num(an2_53414)); double q2_53416 = std::sin(num(an2_53414));
(void)({ const Value t104716 = p_53408; ({ const Value t104717[] = {(({ double t104718 = i_53413; (t104718 == (less(y_53410, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(6308) : TX(6309)), Value((truthy(Jmod(i_53413, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_53415 * 34.0))), add(y_53410, Value((q2_53416 * 34.0))), Value((75.0 + (c2_53415 * 43.0))), add(y_53410, Value((q2_53416 * 43.0)))}; invoke(t104716, NM(49), SITE(68955), t104717, uint32_t(6)); }); });
}
} }
(void)({ const Value t104719 = p_53408; ({ const Value t104720[] = {hi_53411, Value(91.0), Value((num(y_53410) - 18.0)), Value(7.6), TX(6309), made(SHAPE(1315), {Value(700.0)})}; invoke(t104719, NM(39), SITE(68956), t104720, uint32_t(6)); }); });
(void)({ const Value t104721 = p_53408; ({ const Value t104722[] = {lo_53412, Value(91.0), add(y_53410, Value(18.0)), Value(7.6), TX(6309), made(SHAPE(1315), {Value(700.0)})}; invoke(t104721, NM(39), SITE(68957), t104722, uint32_t(6)); }); });
}
}
return undefined;
}
// back 6217
Value w7536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53736 = c[0]; Value S44_53737 = c[1]; 
(void)({ const Value t105868 = p_53736; ({ const Value t105869[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(5613), TX(5882), Value(1.4)}; invoke(t105868, NM(581), SITE(69683), t105869, uint32_t(5)); }); });
(void)({ const Value t105870 = p_53736; ({ const Value t105871[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(6521), TX(4134)}; invoke(t105870, NM(581), SITE(69684), t105871, uint32_t(4)); }); });
(void)({ const Value t105872[] = {Value(34.0), Value(function(w7537, "", 2, {p_53736, S44_53737, self}, 2))}; call(G.rowOf_175, undefined, t105872, uint32_t(2)); });
(void)({ const Value t105873[] = {Value(20.0), Value(function(w7538, "", 2, {p_53736, self}, 2))}; call(G.rowOf_175, undefined, t105873, uint32_t(2)); });
double n3_53738 = ({ Value t105874 = get(S44_53737, NM(130), SITE(69685)); (num(t105874) / num(get(S44_53737, NM(2769), SITE(69686)))); });
Value e_53739 = ({ const Value t105875 = p_53736; ({ const Value t105876[] = {S44_53737, Value((206.0 / n3_53738)), Value(10.0)}; invoke(t105875, NM(597), SITE(69687), t105876, uint32_t(3)); }); });
{ Value i_53744 = Value(0.0);
for (; less(i_53744, Value(n3_53738), 2); (void)(i_53744 = add(i_53744, e_53739))) {
{
double f3_53745 = (num(i_53744) / n3_53738); bool r4_53746 = ({ double t105879 = ({ Value t105878 = i_53744; (num(t105878) * num(get(S44_53737, NM(2769), SITE(69688)))); }); less(Value(t105879), get(S44_53737, NM(24), SITE(69689)), 3); });
(void)({ const Value t105880 = p_53736; ({ const Value t105881[] = {Value(({ double t105883 = ({ Value t105882 = i_53744; (num(t105882) * num(get(S44_53737, NM(2769), SITE(69690)))); }); (t105883 / num(get(S44_53737, NM(2749), SITE(69691)))); })), Value((num(({ const Value t105884 = self; ({ const Value t105885[] = {Value(f3_53745)}; invoke(t105884, NM(477), SITE(69692), t105885, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t105886 = self; ({ const Value t105887[] = {Value(f3_53745)}; invoke(t105886, NM(560), SITE(69693), t105887, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_53738))), (r4_53746 ? TX(5654) : TX(6522)), ({ Obj* t105888 = object(2); copyInto(t105888, G.SQUARE_169); t105888->put(NM(2724), Value(0.2)); Value{t105888}; })}; invoke(t105880, NM(2746), SITE(69694), t105881, uint32_t(6)); }); });
}
} }
(void)({ const Value t105889 = p_53736; ({ const Value t105890[] = {add(TX(5601), get(S44_53737, NM(2749), SITE(69695))), Value((-88.0)), Value(78.0), Value(7.6), TX(6523)}; invoke(t105889, NM(440), SITE(69696), t105890, uint32_t(5)); }); });
return undefined;
}
// live 6631
Value w7594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53948 = c[0]; Value S44_53949 = c[1]; Value D11_53950 = c[2]; Value v_53951 = c[3]; 
Value e_53952 = ({ const Value t106477 = self; ({ const Value t106478[] = {({ const Value t106479[] = {Value(({ Value t106480 = get(v_53951, NM(0), SITE(70093)); (num(t106480) / num(get(S44_53949, NM(130), SITE(70094)))); }))}; call(G.clamp2_136, undefined, t106479, uint32_t(1)); })}; invoke(t106477, NM(477), SITE(70095), t106478, uint32_t(1)); }); });
(void)({ const Value t106481 = p_53948; ({ const Value t106482[] = {Value((-139.0)), Value((-7.0)), add(e_53952, Value(139.0)), Value(20.0), ({ const Value t106483 = p_53948; ({ const Value t106484[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(6629), TX(6203), TX(6630)}; invoke(t106483, NM(335), SITE(70096), t106484, uint32_t(7)); }); })}; invoke(t106481, NM(120), SITE(70097), t106482, uint32_t(5)); }); });
(void)({ const Value t106485 = p_53948; ({ const Value t106486[] = {TX(6631), Value(1.4), e_53952, Value((-7.0)), e_53952, Value(13.0)}; invoke(t106485, NM(49), SITE(70098), t106486, uint32_t(6)); }); });
(void)({ const Value t106487 = p_53948; ({ const Value t106488[] = {get(v_53951, NM(38), SITE(70099)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t106489 = v_53951; ({ const Value t106490[] = {TX(6625), TX(6632)}; invoke(t106489, NM(190), SITE(70100), t106490, uint32_t(2)); }); }), ({ Obj* t106491 = object(2); copyInto(t106491, G.SANS_166); t106491->put(NM(1961), Value(20.0)); Value{t106491}; })}; invoke(t106487, NM(2746), SITE(70101), t106488, uint32_t(6)); }); });
(void)({ const Value t106492 = p_53948; ({ const Value t106493[] = {get(v_53951, NM(1114), SITE(70102)), Value(15.5), Value(41.0), Value(17.0), TX(6625), ({ Obj* t106494 = object(2); copyInto(t106494, G.SANS_166); t106494->put(NM(1961), Value(52.0)); Value{t106494}; })}; invoke(t106492, NM(2746), SITE(70103), t106493, uint32_t(6)); }); });
(void)({ const Value t106495 = p_53948; ({ const Value t106496[] = {get(v_53951, NM(2754), SITE(70104)), Value(64.0), Value(47.0), Value(9.0), TX(6627), made(SHAPE(1301), {Value(34.0)})}; invoke(t106495, NM(39), SITE(70105), t106496, uint32_t(6)); }); });
return undefined;
}
// function 7034
Value w7634(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_54156 = c.fn->held_()[0]; const Value f3_54158 = c.fn->held_()[1];  Value q2_54159 = c[0]; Value i_54160 = c[1]; 
(void)({ const Value t107029 = (truthy(get(q2_54159, NM(61), SITE(70529))) ? listed({Value(({ double t107021 = ({ Value t107020 = get(q2_54159, NM(302), SITE(70512)); (num(t107020) - num(get(q2_54159, NM(7), SITE(70513)))); }); (t107021 / num(get(q2_54159, NM(152), SITE(70514)))); })), Value(({ double t107023 = ({ Value t107022 = get(q2_54159, NM(186), SITE(70515)); (num(t107022) - num(get(q2_54159, NM(8), SITE(70516)))); }); (t107023 / num(get(q2_54159, NM(152), SITE(70517)))); })), Value(({ Value t107024 = get(q2_54159, NM(61), SITE(70518)); (num(t107024) / num(get(q2_54159, NM(152), SITE(70519)))); }))}) : (truthy(get(self, NM(15), SITE(70528))) ? listed({get(get(self, NM(846), SITE(70520)), NM(7), SITE(70521)), get(get(self, NM(846), SITE(70522)), NM(8), SITE(70523)), Value(({ double t107028 = (num(get(get(self, NM(846), SITE(70524)), NM(61), SITE(70525))) * 1.17); (t107028 * num(({ const Value t107027 = ({ Value t107026 = G.CLEAN_180; element(t107026, ({ const Value t107025[] = {get(get(self, NM(1141), SITE(70526)), NM(495), SITE(70527))}; call(G.bodyOf_127, undefined, t107025, uint32_t(1)); })); }); truthy(t107027) ? t107027 : Value(1.0); }))); }))}) : null)); set(self, NM(219), t107029, SITE(70530)); t107029; });
(void)({ const Value t107030 = x_54156; invoke(t107030, NM(35), SITE(70531), nullptr, uint32_t(0)); });
if (truthy(get(q2_54159, NM(61), SITE(70532)))) {
{
(void)({ const Value t107031 = x_54156; invoke(t107031, NM(119), SITE(70533), nullptr, uint32_t(0)); });
(void)({ const Value t107032 = x_54156; ({ const Value t107033[] = {get(q2_54159, NM(302), SITE(70534)), get(q2_54159, NM(186), SITE(70535)), get(q2_54159, NM(61), SITE(70536)), Value(0.0), Value(G.TAU2_135)}; invoke(t107032, NM(275), SITE(70537), t107033, uint32_t(5)); }); });
(void)({ const Value t107034 = x_54156; invoke(t107034, NM(121), SITE(70538), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107035 = x_54156; ({ const Value t107036[] = {get(q2_54159, NM(7), SITE(70539)), get(q2_54159, NM(8), SITE(70540))}; invoke(t107035, NM(187), SITE(70541), t107036, uint32_t(2)); }); });
(void)({ const Value t107037 = x_54156; ({ const Value t107038[] = {get(q2_54159, NM(152), SITE(70542)), get(q2_54159, NM(152), SITE(70543))}; invoke(t107037, NM(188), SITE(70544), t107038, uint32_t(2)); }); });
(void)({ const Value t107039[] = {get(q2_54159, NM(152), SITE(70545)), i_54160}; call(f3_54158, undefined, t107039, uint32_t(2)); });
(void)({ const Value t107040 = x_54156; invoke(t107040, NM(40), SITE(70546), nullptr, uint32_t(0)); });
return undefined;
}
// v 7501
Value w7677(const Call& c) { (void)c;     Value t_54411 = c[0]; 
return ({ const Value t107681 = get(t_54411, NM(2543), SITE(71253)); !t107681.none() ? t107681 : Value(20.0); });
}
// function 8799
Value w7840(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t109325 = listOf(c[0]); Value k_55097 = element(t109325, 0.0); Value v_55098 = element(t109325, 1.0); 
return listed({k_55097, listed({({ const Value t109326[] = {Value(({ Value t109327 = element(v_55098, 0.0); (num(t109327) / Jmax(1.0, num(lengthOf(get(self, NM(484), SITE(72830)), SITE(72831))))); }))}; call(G.r1_244, undefined, t109326, uint32_t(1)); }), Value(Jround(num(element(v_55098, 1.0))))})});
}
// usual 9575
Value w7900(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55314 = c[0]; Value R6_55315 = c[1]; Value road7_55316 = c[2]; 
Value q2_55317 = ({ const Value t109763[] = {land2_55314, R6_55315, road7_55316}; call(G.wantOf_306, undefined, t109763, uint32_t(3)); });
for (Keys t109764(q2_55317); t109764.next();) { Value k_55318 = t109764.now();
if (truthy(({ const bool t109765 = less(element(q2_55317, k_55318), Value(1.0), 3); !t109765 ? Value(t109765) : element(G.SHAPES_292, k_55318); }))) {
return ((equal(road7_55316, TX(492)) && equal(k_55318, TX(6827))) ? TX(2301) : k_55318);
}
}
return ((equal(road7_55316, TX(492)) && equal(get(land2_55314, NM(80), SITE(73116)), TX(191))) ? TX(763) : ({ const Value t109766 = element(G.USUAL_302, road7_55316); truthy(t109766) ? t109766 : TX(763); }));
}
// straw 10651
Value w7995(const Call& c) { Globals& G = *now_; (void)c;     Value o_55923 = c[0]; 
return ({ const Value t110932 = ({ const Value t110930 = ({ const Value t110928[] = {o_55923}; call(G.isLoaded_393, undefined, t110928, uint32_t(1)); }); !truthy(t110930) ? t110930 : Value(!truthy(({ const Value t110929[] = {Value(std::fabs(num(get(o_55923, NM(80), SITE(73969)))))}; call(G.loadOf_391, undefined, t110929, uint32_t(1)); }))); }); !truthy(t110932) ? t110932 : Value(less(({ const Value t110931[] = {Value(std::fabs(num(get(o_55923, NM(80), SITE(73970))))), Value(6.0), Value(91.0)}; call(G.hash_268, undefined, t110931, uint32_t(3)); }), Value(0.8), 0)); });
}
// function 10767
Value w8019(const Call& c) { (void)c;     Value v_56015 = c[0]; 
return Value((num(v_56015) * 0.7));
}
// function 11062
Value w8042(const Call& c) { (void)c;   const double rise_56144 = num(c.fn->held_()[0]);  const Value t111191 = listOf(c[0]); Value z_56148 = element(t111191, 0.0); Value h4_56149 = element(t111191, 1.0); 
return listed({z_56148, add(h4_56149, Value(rise_56144))});
}
// function 11274
Value w8070(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56218 = c.fn->held_()[0];  Value s2_56221 = c[0]; 
return ({ const Value t111465[] = {K2_56218, listed({Value(172.0), Value(104.0), Value((num(s2_56221) * 24.0))}), listed({Value(168.0), Value(118.0), Value((num(s2_56221) * 34.0))}), Value(1.2), G.DARK3_418}; call(G.rod_433, undefined, t111465, uint32_t(5)); });
}
// nose 11573
Value w8103(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56347 = c[0]; 
Value d_56348 = ({ const Value t111675[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx3_445, undefined, t111675, uint32_t(5)); });
(void)({ const Value t111676[] = {P15_56347, d_56348, Value(50.0), Value(72.0)}; call(G.hole_470, undefined, t111676, uint32_t(4)); });
(void)({ const Value t111677[] = {P15_56347, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(129), Value(0.5)}; call(G.slats_469, undefined, t111677, uint32_t(8)); });
(void)({ const Value t111678 = P15_56347; ({ const Value t111679[] = {d_56348, Value(1.0), TX(116), Value(0.8)}; invoke(t111678, NM(117), SITE(74190), t111679, uint32_t(4)); }); });
(void)f96(P15_56347, TX(117), Value(58.0), 61.0, 8.4, TX(116), undefined);
(void)({ const Value t111680 = P15_56347; ({ const Value t111681[] = {TX(143), ({ const Value t111682[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx3_445, undefined, t111682, uint32_t(5)); })}; invoke(t111680, NM(133), SITE(74191), t111681, uint32_t(2)); }); });
(void)({ const Value t111683 = P15_56347; ({ const Value t111684[] = {({ const Value t111685[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx3_445, undefined, t111685, uint32_t(4)); }), TX(119)}; invoke(t111683, NM(129), SITE(74192), t111684, uint32_t(2)); }); });
return undefined;
}
// nose 11952
Value w8131(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56404 = c[0]; 
(void)({ Value t112023 = ({ const Value t112022[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_444, undefined, t112022, uint32_t(4)); }); f97(P15_56404, t112023, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112024 = P15_56404; ({ const Value t112025[] = {({ const Value t112026[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov3_446, undefined, t112026, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t112024, NM(128), SITE(74293), t112025, uint32_t(4)); }); });
(void)({ const Value t112027 = P15_56404; ({ const Value t112028[] = {TX(143), ({ const Value t112029[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_444, undefined, t112029, uint32_t(4)); })}; invoke(t112027, NM(133), SITE(74294), t112028, uint32_t(2)); }); });
Value d_56405 = ({ const Value t112030[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112030, uint32_t(7)); });
(void)({ const Value t112031[] = {P15_56404, d_56405, Value(56.0), Value(69.0)}; call(G.hole_470, undefined, t112031, uint32_t(4)); });
(void)({ const Value t112032[] = {P15_56404, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(129), Value(0.8)}; call(G.slats_469, undefined, t112032, uint32_t(8)); });
(void)({ const Value t112033 = P15_56404; ({ const Value t112034[] = {d_56405, Value(1.1), TX(152), Value(0.8)}; invoke(t112033, NM(117), SITE(74295), t112034, uint32_t(4)); }); });
(void)({ const Value t112035[] = {P15_56404, ({ const Value t112036[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t112036, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t112035, uint32_t(4)); });
(void)({ const Value t112037 = P15_56404; ({ const Value t112038[] = {({ const Value t112039[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov3_446, undefined, t112039, uint32_t(4)); }), TX(70)}; invoke(t112037, NM(129), SITE(74296), t112038, uint32_t(2)); }); });
(void)f107(P15_56404, 70.0, 32.0, 3.5);
return undefined;
}
// nose 16115
Value w8445(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57184 = c[0]; 
(void)({ const Value t116604 = P15_57184; ({ const Value t116605[] = {({ const Value t116606[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov3_446, undefined, t116606, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t116604, NM(117), SITE(75740), t116605, uint32_t(4)); }); });
(void)({ const Value t116607[] = {P15_57184, Value(92.0), Value(108.0)}; call(G.deck_529, undefined, t116607, uint32_t(3)); });
(void)({ const Value t116608 = P15_57184; ({ const Value t116609[] = {({ const Value t116610[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx3_445, undefined, t116610, uint32_t(4)); }), TX(119)}; invoke(t116608, NM(129), SITE(75741), t116609, uint32_t(2)); }); });
return undefined;
}
// back 16137
Value w8447(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57187 = c[0]; 
Value d_57188 = ({ const Value t116613[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx3_445, undefined, t116613, uint32_t(5)); });
(void)({ const Value t116614 = P15_57187; ({ const Value t116615[] = {d_57188, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t116614, NM(116), SITE(75742), t116615, uint32_t(2)); }); });
(void)({ const Value t116616 = P15_57187; ({ const Value t116617[] = {d_57188, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116616, NM(127), SITE(75743), t116617, uint32_t(4)); }); });
{ double x_57189 = 12.0;
for (; (x_57189 < 120.0); (void)(x_57189 = (x_57189 + 18.0))) {
(void)({ const Value t116619 = P15_57187; ({ const Value t116620[] = {glue({TX(89), Value(x_57189), TX(7247), Value(x_57189), TX(7248)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t116619, NM(128), SITE(75744), t116620, uint32_t(4)); }); });
} }
for (Walk t116621(listed({Value(186.0), Value(250.0)})); t116621.next();) { Value y_57190 = t116621.now();
(void)({ const Value t116622 = P15_57187; ({ const Value t116623[] = {({ const Value t116624[] = {Value((-120.0)), y_57190, Value(120.0), add(y_57190, Value(9.0))}; call(G.bx3_445, undefined, t116624, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t116622, NM(116), SITE(75745), t116623, uint32_t(2)); }); });
}
(void)({ const Value t116625 = P15_57187; ({ const Value t116626[] = {d_57188, Value(0.9), TX(70), Value(0.8)}; invoke(t116625, NM(117), SITE(75746), t116626, uint32_t(4)); }); });
(void)({ const Value t116627 = P15_57187; ({ const Value t116628[] = {({ const Value t116629[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx3_445, undefined, t116629, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t116627, NM(116), SITE(75747), t116628, uint32_t(2)); }); });
(void)({ const Value t116630 = P15_57187; ({ const Value t116631[] = {({ const Value t116632[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov3_446, undefined, t116632, uint32_t(4)); }), TX(129)}; invoke(t116630, NM(116), SITE(75748), t116631, uint32_t(2)); }); });
(void)({ const Value t116633 = P15_57187; ({ const Value t116634[] = {({ const Value t116635[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx3_445, undefined, t116635, uint32_t(4)); }), TX(70)}; invoke(t116633, NM(116), SITE(75749), t116634, uint32_t(2)); }); });
(void)({ const Value t116636[] = {P15_57187, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_569, undefined, t116636, uint32_t(5)); });
(void)({ const Value t116637[] = {P15_57187, Value(120.0), Value(92.0)}; call(G.moontail_567, undefined, t116637, uint32_t(3)); });
return undefined;
}
// s 16253
Value w8458(const Call& c) { Globals& G = *now_; (void)c;     Value t_57208 = c[0]; 
return ({ const Value t116701[] = {t_57208, Value(function(w8459, "", 0, {t_57208}, 2))}; call(G.memo_573, undefined, t116701, uint32_t(2)); });
}
// function 17248
Value w8500(const Call& c) { (void)c;   const Value k_57465 = c.fn->held_()[0];  Value p_57468 = c[0]; 
if (equal(p_57468, TX(247))) {
return p_57468;
}
Value h4_57469 = ({ const Value t118857 = p_57468; ({ const Value t118858[] = {TX(253)}; invoke(t118857, NM(202), SITE(76504), t118858, uint32_t(1)); }); }); const Value t118865 = listOf(({ const Value t118863 = ({ const Value t118861 = ({ const Value t118859 = p_57468; ({ const Value t118860[] = {TX(253), TX(2)}; invoke(t118859, NM(1659), SITE(76505), t118860, uint32_t(2)); }); }); ({ const Value t118862[] = {TX(1)}; invoke(t118861, NM(20), SITE(76506), t118862, uint32_t(1)); }); }); ({ const Value t118864[] = {global(NM(305), SITE(76507))}; invoke(t118863, NM(16), SITE(76508), t118864, uint32_t(1)); }); })); Value a2_57470 = element(t118865, 0.0); Value b_57471 = element(t118865, 1.0);
return glue({Value((num(a2_57470) * num(k_57465))), TX(1), b_57471, (truthy(h4_57469) ? TX(253) : TX(2))});
}
// fine 19744
Value w8573(const Call& c) { (void)c;     Value S44_57900 = c[0]; Value m3_57901 = c[1]; 
Value q2_57902 = Value(array()); Value n3_57903 = lengthOf(S44_57900, SITE(77450));
{ double i_57906 = 0.0;
for (; ({ double t121388 = i_57906; (t121388 < (num(n3_57903) - 1.0)); }); (i_57906 = (i_57906 + 1.0))) {
{ double k_57907 = 0.0;
for (; less(Value(k_57907), m3_57901, 0); (k_57907 = (k_57907 + 1.0))) {
{
double t_57908 = (k_57907 / num(m3_57901)); Value a2_57909 = f8574((i_57906 - 1.0), S44_57900, n3_57903); Value b_57910 = f8574(i_57906, S44_57900, n3_57903); Value c2_57911 = f8574((i_57906 + 1.0), S44_57900, n3_57903); Value d_57912 = f8574((i_57906 + 2.0), S44_57900, n3_57903);
(void)({ const Value t121390 = q2_57902; ({ const Value t121391[] = {({ const Value t121392 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t121393[] = {Value(function(w8575, "", 1, {b_57910, c2_57911, a2_57909, Value(t_57908), d_57912}, 2))}; invoke(t121392, NM(16), SITE(77451), t121393, uint32_t(1)); }); })}; invoke(t121390, NM(2), SITE(77452), t121391, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t121394 = q2_57902; ({ const Value t121395[] = {element(S44_57900, (num(n3_57903) - 1.0))}; invoke(t121394, NM(2), SITE(77453), t121395, uint32_t(1)); }); });
return q2_57902;
}
// function 19748
Value w8575(const Call& c) { (void)c;   const Value b_57910 = c.fn->held_()[0]; const Value c2_57911 = c.fn->held_()[1]; const Value a2_57909 = c.fn->held_()[2]; const double t_57908 = num(c.fn->held_()[3]); const Value d_57912 = c.fn->held_()[4];  Value j_57913 = c[0]; 
return Value((0.5 * ({ double t121405 = ({ double t121401 = ({ double t121397 = (2.0 * num(element(b_57910, j_57913))); (t121397 + (({ Value t121396 = element(c2_57911, j_57913); (num(t121396) - num(element(a2_57909, j_57913))); }) * t_57908)); }); (t121401 + ((({ double t121400 = ({ double t121399 = ({ double t121398 = (2.0 * num(element(a2_57909, j_57913))); (t121398 - (5.0 * num(element(b_57910, j_57913)))); }); (t121399 + (4.0 * num(element(c2_57911, j_57913)))); }); (t121400 - num(element(d_57912, j_57913))); }) * t_57908) * t_57908)); }); (t121405 + (num(({ double t121404 = ({ double t121403 = ({ double t121402 = (3.0 * num(element(b_57910, j_57913))); (t121402 - num(element(a2_57909, j_57913))); }); (t121403 - (3.0 * num(element(c2_57911, j_57913)))); }); add(Value(t121404), element(d_57912, j_57913)); })) * Jpow(t_57908, 3.0))); })));
}
// HAT 23846
Value w8648(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121863 = G.hat_696; if (t121863.none()) { t121863 = ({ const Value t121864[] = {TX(8167)}; call(G.make2_690, undefined, t121864, uint32_t(1)); }); G.hat_696 = t121863; } t121863; });
}
// h4 25442
double f8719(double j_58322, double k3_58320, double k2_58319, Value p_58303, Value k_58318, Value A3_58310, Value q2_58304, Value B14_58311) { 
return ({ double t122236 = ({ double t122235 = ({ double t122234 = ((((2.0 * k3_58320) - (3.0 * k2_58319)) + 1.0) * num(element(p_58303, j_58322))); (t122234 + ({ Value t122233 = add(Value((k3_58320 - (2.0 * k2_58319))), k_58318); (num(t122233) * num(element(A3_58310, j_58322))); })); }); (t122235 + (((3.0 * k2_58319) - (2.0 * k3_58320)) * num(element(q2_58304, j_58322)))); }); (t122236 + ((k3_58320 - k2_58319) * num(element(B14_58311, j_58322)))); });
}
// dash 26715
Value w8772(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58586 = c[0]; 
(void)({ const Value t124907 = P15_58586; ({ const Value t124908[] = {({ const Value t124909[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box4_742, undefined, t124909, uint32_t(5)); }), TX(70)}; invoke(t124907, NM(116), SITE(78788), t124908, uint32_t(2)); }); });
(void)({ const Value t124910 = P15_58586; ({ const Value t124911[] = {({ const Value t124912[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box4_742, undefined, t124912, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124910, NM(127), SITE(78789), t124911, uint32_t(4)); }); });
(void)({ const Value t124913 = P15_58586; ({ const Value t124914[] = {({ const Value t124915[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124915, uint32_t(4)); }), TX(70)}; invoke(t124913, NM(116), SITE(78790), t124914, uint32_t(2)); }); });
Value d_58587 = ({ const Value t124916[] = {TX(8707)}; call(G.shut_739, undefined, t124916, uint32_t(1)); });
(void)({ const Value t124917 = P15_58586; ({ const Value t124918[] = {d_58587, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t124917, NM(116), SITE(78791), t124918, uint32_t(2)); }); });
(void)({ const Value t124919 = P15_58586; ({ const Value t124920[] = {d_58587, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t124919, NM(127), SITE(78792), t124920, uint32_t(4)); }); });
(void)({ const Value t124921 = P15_58586; ({ const Value t124922[] = {({ const Value t124923[] = {TX(8708)}; call(G.shut_739, undefined, t124923, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t124921, NM(127), SITE(78793), t124922, uint32_t(4)); }); });
(void)({ const Value t124924[] = {P15_58586, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent2_750, undefined, t124924, uint32_t(7)); });
(void)({ const Value t124925 = P15_58586; ({ const Value t124926[] = {({ const Value t124927[] = {TX(8709)}; call(G.shut_739, undefined, t124927, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t124925, NM(116), SITE(78794), t124926, uint32_t(2)); }); });
(void)({ const Value t124928 = P15_58586; ({ const Value t124929[] = {({ const Value t124930[] = {TX(8710)}; call(G.run2_740, undefined, t124930, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t124928, NM(117), SITE(78795), t124929, uint32_t(4)); }); });
(void)({ const Value t124931 = P15_58586; ({ const Value t124932[] = {({ const Value t124933[] = {TX(8711)}; call(G.shut_739, undefined, t124933, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t124931, NM(127), SITE(78796), t124932, uint32_t(4)); }); });
(void)({ const Value t124934[] = {P15_58586, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent2_750, undefined, t124934, uint32_t(7)); });
(void)({ const Value t124935 = P15_58586; ({ const Value t124936[] = {({ const Value t124937[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box4_742, undefined, t124937, uint32_t(5)); }), TX(70)}; invoke(t124935, NM(116), SITE(78797), t124936, uint32_t(2)); }); });
for (Walk t124938(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t124938.next();) { Value x_58588 = t124938.now();
(void)({ const Value t124939 = P15_58586; ({ const Value t124940[] = {({ const Value t124941[] = {x_58588, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box4_742, undefined, t124941, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t124939, NM(116), SITE(78798), t124940, uint32_t(2)); }); });
}
(void)({ const Value t124942 = P15_58586; ({ const Value t124943[] = {TX(8712), Value(0.4), TX(129), Value(0.8)}; invoke(t124942, NM(117), SITE(78799), t124943, uint32_t(4)); }); });
(void)({ const Value t124944 = P15_58586; ({ const Value t124945[] = {({ const Value t124946[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box4_742, undefined, t124946, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t124944, NM(116), SITE(78800), t124945, uint32_t(3)); }); });
(void)({ const Value t124947 = P15_58586; ({ const Value t124948[] = {({ const Value t124949[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t124949, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t124947, NM(116), SITE(78801), t124948, uint32_t(2)); }); });
(void)({ const Value t124950 = P15_58586; ({ const Value t124951[] = {({ const Value t124952[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box4_742, undefined, t124952, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t124950, NM(116), SITE(78802), t124951, uint32_t(3)); }); });
(void)({ const Value t124953 = P15_58586; ({ const Value t124954[] = {({ const Value t124955[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box4_742, undefined, t124955, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t124953, NM(116), SITE(78803), t124954, uint32_t(2)); }); });
(void)({ const Value t124956 = P15_58586; ({ const Value t124957[] = {({ const Value t124958[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box4_742, undefined, t124958, uint32_t(5)); }), TX(59), Value(0.9)}; invoke(t124956, NM(116), SITE(78804), t124957, uint32_t(3)); }); });
(void)({ const Value t124959 = P15_58586; ({ const Value t124960[] = {({ const Value t124961[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t124961, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t124959, NM(116), SITE(78805), t124960, uint32_t(2)); }); });
(void)({ const Value t124962 = P15_58586; ({ const Value t124963[] = {({ const Value t124964[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t124964, uint32_t(5)); }), Value(0.35), TX(129), Value(0.5)}; invoke(t124962, NM(117), SITE(78806), t124963, uint32_t(4)); }); });
(void)({ const Value t124965 = P15_58586; ({ const Value t124966[] = {({ const Value t124967[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t124967, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t124965, NM(116), SITE(78807), t124966, uint32_t(2)); }); });
(void)({ const Value t124968 = P15_58586; ({ const Value t124969[] = {({ const Value t124970[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t124970, uint32_t(5)); }), Value(0.35), TX(129), Value(0.5)}; invoke(t124968, NM(117), SITE(78808), t124969, uint32_t(4)); }); });
(void)({ const Value t124971[] = {P15_58586, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent2_750, undefined, t124971, uint32_t(7)); });
return undefined;
}
// front 28678
Value w8875(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59049 = c[0]; 
Value D11_59050 = ({ const Value t127523[] = {G.F19_818}; call(G.sym_803, undefined, t127523, uint32_t(1)); });
(void)({ const Value t127524 = P15_59049; ({ const Value t127525[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t127524, NM(150), SITE(79752), t127525, uint32_t(3)); }); });
(void)({ const Value t127526 = P15_59049; ({ const Value t127527[] = {D11_59050}; invoke(t127526, NM(116), SITE(79753), t127527, uint32_t(1)); }); });
(void)({ const Value t127528[] = {P15_59049, D11_59050, Value(86.7), Value(17.0), Value(143.9)}; call(G.round6_807, undefined, t127528, uint32_t(5)); });
Value W9_59051 = TX(9128);
(void)({ const Value t127529[] = {P15_59049, W9_59051, TX(9129), Value(95.0), Value(135.0)}; call(G.pane3_810, undefined, t127529, uint32_t(5)); });
(void)({ const Value t127530 = P15_59049; ({ const Value t127531[] = {TX(9130), Value(0.9), TX(70), Value(1.0)}; invoke(t127530, NM(117), SITE(79754), t127531, uint32_t(4)); }); });
(void)({ const Value t127532 = P15_59049; ({ const Value t127533[] = {TX(9131), Value(0.9), TX(70), Value(1.0)}; invoke(t127532, NM(117), SITE(79755), t127533, uint32_t(4)); }); });
Value N8_59052 = TX(9132);
(void)({ const Value t127534 = P15_59049; ({ const Value t127535[] = {N8_59052, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t127534, NM(127), SITE(79756), t127535, uint32_t(4)); }); });
(void)({ const Value t127536 = P15_59049; ({ const Value t127537[] = {TX(9133), Value(0.5), TX(123), Value(0.8)}; invoke(t127536, NM(128), SITE(79757), t127537, uint32_t(4)); }); });
(void)({ const Value t127538 = P15_59049; ({ const Value t127539[] = {TX(9134), Value(1.6), TX(281), Value(0.3)}; invoke(t127538, NM(128), SITE(79758), t127539, uint32_t(4)); }); });
Value G23_59053 = TX(9135);
(void)({ const Value t127540 = P15_59049; ({ const Value t127541[] = {G23_59053, TX(70)}; invoke(t127540, NM(116), SITE(79759), t127541, uint32_t(2)); }); });
for (Walk t127542(listed({Value(65.8), Value(69.2)})); t127542.next();) { Value y_59059 = t127542.now();
{
(void)({ const Value t127543 = P15_59049; ({ const Value t127544[] = {glue({TX(9136), Value((num(y_59059) - 0.75)), TX(9137)})}; invoke(t127543, NM(116), SITE(79760), t127544, uint32_t(1)); }); });
(void)({ const Value t127545 = P15_59049; ({ const Value t127546[] = {glue({TX(9136), add(y_59059, Value(0.6)), TX(9138)}), Value(0.4), TX(113), Value(0.6)}; invoke(t127545, NM(117), SITE(79761), t127546, uint32_t(4)); }); });
}
}
(void)({ const Value t127547 = P15_59049; ({ const Value t127548[] = {G23_59053, Value(0.5), TX(123), Value(0.8)}; invoke(t127547, NM(117), SITE(79762), t127548, uint32_t(4)); }); });
(void)({ const Value t127549 = P15_59049; ({ const Value t127550[] = {({ const Value t127551[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_805, undefined, t127551, uint32_t(3)); }), TX(120)}; invoke(t127549, NM(116), SITE(79763), t127550, uint32_t(2)); }); });
(void)({ const Value t127552 = P15_59049; ({ const Value t127553[] = {({ const Value t127554[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_805, undefined, t127554, uint32_t(3)); }), TX(129), Value(0.9)}; invoke(t127552, NM(116), SITE(79764), t127553, uint32_t(3)); }); });
(void)({ const Value t127555 = P15_59049; ({ const Value t127556[] = {({ const Value t127557[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_805, undefined, t127557, uint32_t(3)); }), TX(70), Value(0.75)}; invoke(t127555, NM(116), SITE(79765), t127556, uint32_t(3)); }); });
Value L5_59054 = TX(9139);
(void)({ const Value t127558 = P15_59049; ({ const Value t127559[] = {L5_59054, TX(70)}; invoke(t127558, NM(129), SITE(79766), t127559, uint32_t(2)); }); });
(void)({ const Value t127560 = P15_59049; ({ const Value t127561[] = {TX(9140), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t127560, NM(129), SITE(79767), t127561, uint32_t(2)); }); });
(void)({ const Value t127562 = P15_59049; ({ const Value t127563[] = {({ const Value t127564[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_805, undefined, t127564, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t127562, NM(129), SITE(79768), t127563, uint32_t(2)); }); });
(void)({ const Value t127565 = P15_59049; ({ const Value t127566[] = {TX(117), ({ const Value t127567[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_805, undefined, t127567, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t127565, NM(133), SITE(79769), t127566, uint32_t(3)); }); });
(void)({ const Value t127568 = P15_59049; ({ const Value t127569[] = {({ const Value t127570[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_805, undefined, t127570, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t127568, NM(129), SITE(79770), t127569, uint32_t(2)); }); });
(void)({ const Value t127571 = P15_59049; ({ const Value t127572[] = {TX(7019), ({ const Value t127573[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_805, undefined, t127573, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t127571, NM(133), SITE(79771), t127572, uint32_t(3)); }); });
(void)({ const Value t127574 = P15_59049; ({ const Value t127575[] = {TX(143), ({ const Value t127576[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_805, undefined, t127576, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t127574, NM(133), SITE(79772), t127575, uint32_t(3)); }); });
(void)({ const Value t127577 = P15_59049; ({ const Value t127578[] = {({ const Value t127579[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_805, undefined, t127579, uint32_t(3)); }), TX(129), Value(0.7)}; invoke(t127577, NM(129), SITE(79773), t127578, uint32_t(3)); }); });
(void)({ const Value t127580 = P15_59049; ({ const Value t127581[] = {TX(9141), Value(0.3), TX(129), Value(0.6)}; invoke(t127580, NM(128), SITE(79774), t127581, uint32_t(4)); }); });
(void)({ const Value t127582 = P15_59049; ({ const Value t127583[] = {L5_59054, Value(0.5), TX(123), Value(0.8)}; invoke(t127582, NM(128), SITE(79775), t127583, uint32_t(4)); }); });
Value S44_59055 = TX(9142);
(void)({ const Value t127584 = P15_59049; ({ const Value t127585[] = {S44_59055, TX(119)}; invoke(t127584, NM(116), SITE(79776), t127585, uint32_t(2)); }); });
(void)({ const Value t127586 = P15_59049; ({ const Value t127587[] = {S44_59055, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t127586, NM(127), SITE(79777), t127587, uint32_t(4)); }); });
(void)({ const Value t127588 = P15_59049; ({ const Value t127589[] = {S44_59055, Value(0.4), TX(123), Value(0.8)}; invoke(t127588, NM(117), SITE(79778), t127589, uint32_t(4)); }); });
(void)({ const Value t127590 = P15_59049; ({ const Value t127591[] = {TX(9143), Value(0.4), TX(123), Value(0.35)}; invoke(t127590, NM(117), SITE(79779), t127591, uint32_t(4)); }); });
Value A3_59056 = TX(9144); Value C7_59057 = TX(9145);
(void)({ const Value t127592 = P15_59049; ({ const Value t127593[] = {A3_59056, TX(70)}; invoke(t127592, NM(116), SITE(79780), t127593, uint32_t(2)); }); });
(void)({ const Value t127594 = P15_59049; ({ const Value t127595[] = {C7_59057, TX(70)}; invoke(t127594, NM(129), SITE(79781), t127595, uint32_t(2)); }); });
for (Walk t127596(listed({Value(30.4), Value(33.4), Value(36.4)})); t127596.next();) { Value y_59060 = t127596.now();
{
(void)({ const Value t127597 = P15_59049; ({ const Value t127598[] = {glue({TX(9146), y_59060, TX(9147)}), Value(0.7), TX(129), Value(0.5)}; invoke(t127597, NM(117), SITE(79782), t127598, uint32_t(4)); }); });
(void)({ const Value t127599 = P15_59049; ({ const Value t127600[] = {glue({TX(9148), y_59060, TX(9149), y_59060}), Value(0.7), TX(129), Value(0.5)}; invoke(t127599, NM(128), SITE(79783), t127600, uint32_t(4)); }); });
}
}
(void)({ const Value t127601 = P15_59049; ({ const Value t127602[] = {A3_59056, Value(0.45), TX(123), Value(0.7)}; invoke(t127601, NM(117), SITE(79784), t127602, uint32_t(4)); }); });
(void)({ const Value t127603 = P15_59049; ({ const Value t127604[] = {C7_59057, Value(0.45), TX(123), Value(0.7)}; invoke(t127603, NM(128), SITE(79785), t127604, uint32_t(4)); }); });
(void)({ const Value t127605 = P15_59049; ({ const Value t127606[] = {({ const Value t127607[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t127607, uint32_t(5)); }), TX(70)}; invoke(t127605, NM(116), SITE(79786), t127606, uint32_t(2)); }); });
(void)({ const Value t127608 = P15_59049; ({ const Value t127609[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t127608, NM(136), SITE(79787), t127609, uint32_t(4)); }); });
Value U2_59058 = ({ const Value t127610[] = {TX(9150)}; call(G.sym_803, undefined, t127610, uint32_t(1)); });
(void)({ const Value t127611 = P15_59049; ({ const Value t127612[] = {U2_59058, TX(119)}; invoke(t127611, NM(116), SITE(79788), t127612, uint32_t(2)); }); });
(void)({ const Value t127613 = P15_59049; ({ const Value t127614[] = {U2_59058, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t127613, NM(127), SITE(79789), t127614, uint32_t(4)); }); });
(void)({ const Value t127615 = P15_59049; ({ const Value t127616[] = {TX(9151), TX(70)}; invoke(t127615, NM(116), SITE(79790), t127616, uint32_t(2)); }); });
(void)({ const Value t127617 = P15_59049; ({ const Value t127618[] = {TX(9152), Value(0.4), TX(123), Value(0.5)}; invoke(t127617, NM(128), SITE(79791), t127618, uint32_t(4)); }); });
return undefined;
}
// dash 29509
Value w8906(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59216 = c[0]; 
(void)({ const Value t128939 = P15_59216; ({ const Value t128940[] = {TX(9456), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t128939, NM(116), SITE(80321), t128940, uint32_t(2)); }); });
(void)({ const Value t128941 = P15_59216; ({ const Value t128942[] = {TX(9457), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t128941, NM(127), SITE(80322), t128942, uint32_t(4)); }); });
Value H7_59217 = TX(9458);
(void)({ const Value t128943 = P15_59216; ({ const Value t128944[] = {H7_59217, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t128943, NM(116), SITE(80323), t128944, uint32_t(2)); }); });
(void)({ const Value t128945 = P15_59216; ({ const Value t128946[] = {H7_59217, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t128945, NM(127), SITE(80324), t128946, uint32_t(4)); }); });
(void)({ const Value t128947 = P15_59216; ({ const Value t128948[] = {H7_59217, Value(0.4), TX(70), Value(0.7)}; invoke(t128947, NM(117), SITE(80325), t128948, uint32_t(4)); }); });
(void)({ const Value t128949 = P15_59216; ({ const Value t128950[] = {TX(9459), TX(70)}; invoke(t128949, NM(116), SITE(80326), t128950, uint32_t(2)); }); });
(void)({ const Value t128951 = P15_59216; ({ const Value t128952[] = {TX(9460), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t128951, NM(117), SITE(80327), t128952, uint32_t(4)); }); });
(void)({ const Value t128953 = P15_59216; ({ const Value t128954[] = {({ const Value t128955[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_805, undefined, t128955, uint32_t(3)); }), TX(59)}; invoke(t128953, NM(116), SITE(80328), t128954, uint32_t(2)); }); });
(void)({ const Value t128956 = P15_59216; ({ const Value t128957[] = {({ const Value t128958[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_805, undefined, t128958, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t128956, NM(117), SITE(80329), t128957, uint32_t(4)); }); });
for (Walk t128959(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t128959.next();) { const Value t128960 = listOf(t128959.now()); Value x_59218 = element(t128960, 0.0); Value y_59219 = element(t128960, 1.0); Value r4_59220 = element(t128960, 2.0);
{
(void)({ const Value t128961 = P15_59216; ({ const Value t128962[] = {({ const Value t128963[] = {x_59218, y_59219, r4_59220}; call(G.ell_805, undefined, t128963, uint32_t(3)); }), TX(70)}; invoke(t128961, NM(116), SITE(80330), t128962, uint32_t(2)); }); });
(void)({ const Value t128964 = P15_59216; ({ const Value t128965[] = {({ const Value t128966[] = {x_59218, y_59219, r4_59220}; call(G.ell_805, undefined, t128966, uint32_t(3)); }), Value(0.35), TX(129), Value(0.8)}; invoke(t128964, NM(117), SITE(80331), t128965, uint32_t(4)); }); });
(void)({ const Value t128967 = P15_59216; ({ const Value t128968[] = {glue({TX(89), x_59218, TX(1), y_59219, TX(2726), Value((num(r4_59220) - 0.5))}), Value(0.4), TX(152), Value(0.7)}; invoke(t128967, NM(117), SITE(80332), t128968, uint32_t(4)); }); });
}
}
for (Walk t128969(listed({Value((-19.4)), Value((-21.4))})); t128969.next();) { Value y_59221 = t128969.now();
(void)({ const Value t128970 = P15_59216; ({ const Value t128971[] = {({ const Value t128972[] = {Value((-24.0)), y_59221, Value(4.0), Value(1.3), Value(0.3)}; call(G.box5_806, undefined, t128972, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t128970, NM(116), SITE(80333), t128971, uint32_t(3)); }); });
}
(void)({ const Value t128973[] = {P15_59216, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_832, undefined, t128973, uint32_t(6)); });
(void)({ const Value t128974 = P15_59216; ({ const Value t128975[] = {TX(9461), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t128974, NM(116), SITE(80334), t128975, uint32_t(2)); }); });
(void)({ const Value t128976 = P15_59216; ({ const Value t128977[] = {TX(9462), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t128976, NM(117), SITE(80335), t128977, uint32_t(4)); }); });
(void)({ const Value t128978[] = {P15_59216, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_832, undefined, t128978, uint32_t(6)); });
(void)({ const Value t128979[] = {P15_59216, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_832, undefined, t128979, uint32_t(6)); });
(void)({ const Value t128980 = P15_59216; ({ const Value t128981[] = {({ const Value t128982[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box5_806, undefined, t128982, uint32_t(5)); }), TX(70)}; invoke(t128980, NM(116), SITE(80336), t128981, uint32_t(2)); }); });
(void)({ const Value t128983 = P15_59216; ({ const Value t128984[] = {TX(9463), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t128983, NM(117), SITE(80337), t128984, uint32_t(4)); }); });
(void)({ const Value t128985 = P15_59216; ({ const Value t128986[] = {TX(9464), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t128985, NM(117), SITE(80338), t128986, uint32_t(4)); }); });
for (Walk t128987(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t128987.next();) { Value x_59222 = t128987.now();
(void)({ const Value t128988 = P15_59216; ({ const Value t128989[] = {({ const Value t128990[] = {x_59222, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box5_806, undefined, t128990, uint32_t(5)); }), TX(119)}; invoke(t128988, NM(116), SITE(80339), t128989, uint32_t(2)); }); });
}
(void)({ const Value t128991 = P15_59216; ({ const Value t128992[] = {({ const Value t128993[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box5_806, undefined, t128993, uint32_t(5)); }), TX(70)}; invoke(t128991, NM(116), SITE(80340), t128992, uint32_t(2)); }); });
(void)({ const Value t128994 = P15_59216; ({ const Value t128995[] = {({ const Value t128996[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t128996, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t128994, NM(116), SITE(80341), t128995, uint32_t(3)); }); });
for (Walk t128997(listed({Value(36.0), Value(58.0)})); t128997.next();) { Value x_59223 = t128997.now();
(void)({ const Value t128998 = P15_59216; ({ const Value t128999[] = {({ const Value t129000[] = {x_59223, Value((-45.0)), Value(1.8)}; call(G.ell_805, undefined, t129000, uint32_t(3)); }), TX(119)}; invoke(t128998, NM(116), SITE(80342), t128999, uint32_t(2)); }); });
}
for (Walk t129001(listed({Value(36.0), Value(58.0)})); t129001.next();) { Value x_59224 = t129001.now();
(void)({ const Value t129002 = P15_59216; ({ const Value t129003[] = {({ const Value t129004[] = {x_59224, Value((-45.0)), Value(1.8)}; call(G.ell_805, undefined, t129004, uint32_t(3)); }), Value(0.35), TX(129), Value(0.8)}; invoke(t129002, NM(117), SITE(80343), t129003, uint32_t(4)); }); });
}
(void)({ const Value t129005 = P15_59216; ({ const Value t129006[] = {({ const Value t129007[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box5_806, undefined, t129007, uint32_t(5)); }), TX(70)}; invoke(t129005, NM(116), SITE(80344), t129006, uint32_t(2)); }); });
(void)({ const Value t129008 = P15_59216; ({ const Value t129009[] = {TX(9465), Value(0.6), TX(129), Value(0.8)}; invoke(t129008, NM(117), SITE(80345), t129009, uint32_t(4)); }); });
(void)({ const Value t129010 = P15_59216; ({ const Value t129011[] = {TX(9466), Value(0.5), TX(70), Value(0.6)}; invoke(t129010, NM(117), SITE(80346), t129011, uint32_t(4)); }); });
(void)({ const Value t129012[] = {P15_59216, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror_811, undefined, t129012, uint32_t(5)); });
return undefined;
}
// rear 32492
Value w9039(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60045 = c[0]; 
Value D11_60046 = ({ const Value t134047[] = {G.B40_880}; call(G.sym_803, undefined, t134047, uint32_t(1)); }); Value Q6_60047 = TX(10461);
(void)({ const Value t134048 = P15_60045; ({ const Value t134049[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t134048, NM(150), SITE(82319), t134049, uint32_t(3)); }); });
(void)({ const Value t134050[] = {P15_60045, Value(124.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t134050, uint32_t(4)); });
(void)({ const Value t134051 = P15_60045; ({ const Value t134052[] = {({ const Value t134053[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box5_806, undefined, t134053, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t134051, NM(116), SITE(82320), t134052, uint32_t(2)); }); });
(void)({ const Value t134054 = P15_60045; ({ const Value t134055[] = {Q6_60047, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t134054, NM(129), SITE(82321), t134055, uint32_t(2)); }); });
(void)({ const Value t134056 = P15_60045; ({ const Value t134057[] = {D11_60046}; invoke(t134056, NM(116), SITE(82322), t134057, uint32_t(1)); }); });
(void)({ const Value t134058[] = {P15_60045, D11_60046, Value(88.0), Value(27.0), Value(141.6)}; call(G.round6_807, undefined, t134058, uint32_t(5)); });
(void)({ const Value t134059 = P15_60045; ({ const Value t134060[] = {Q6_60047, Value(0.3), TX(123), Value(0.7)}; invoke(t134059, NM(128), SITE(82323), t134060, uint32_t(4)); }); });
Value W9_60048 = TX(10462);
(void)({ const Value t134061 = P15_60045; ({ const Value t134062[] = {W9_60048, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t134061, NM(116), SITE(82324), t134062, uint32_t(2)); }); });
(void)({ const Value t134063 = P15_60045; ({ const Value t134064[] = {TX(10463), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t134063, NM(127), SITE(82325), t134064, uint32_t(4)); }); });
{ double y_60057 = 100.0;
for (; (y_60057 < 132.0); (void)(y_60057 = (y_60057 + 2.6))) {
(void)({ const Value t134066 = P15_60045; ({ const Value t134067[] = {glue({TX(89), Value(((-55.0) + ((y_60057 - 98.0) * 0.125))), TX(1), Value(y_60057), TX(69), Value((55.0 - ((y_60057 - 98.0) * 0.125))), TX(1), Value(y_60057)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t134066, NM(117), SITE(82326), t134067, uint32_t(4)); }); });
} }
(void)({ const Value t134068 = P15_60045; ({ const Value t134069[] = {W9_60048, Value(0.5), TX(123), Value(0.8)}; invoke(t134068, NM(117), SITE(82327), t134069, uint32_t(4)); }); });
(void)({ const Value t134070 = P15_60045; ({ const Value t134071[] = {TX(10464), Value(0.9), TX(70)}; invoke(t134070, NM(117), SITE(82328), t134071, uint32_t(3)); }); });
(void)({ const Value t134072 = P15_60045; ({ const Value t134073[] = {TX(10465), Value(0.6), TX(70), Value(0.9)}; invoke(t134072, NM(117), SITE(82329), t134073, uint32_t(4)); }); });
(void)({ const Value t134074 = P15_60045; ({ const Value t134075[] = {({ const Value t134076[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_805, undefined, t134076, uint32_t(4)); }), TX(70)}; invoke(t134074, NM(116), SITE(82330), t134075, uint32_t(2)); }); });
Value G23_60049 = TX(10466);
(void)({ const Value t134077 = P15_60045; ({ const Value t134078[] = {G23_60049, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.6), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t134077, NM(127), SITE(82331), t134078, uint32_t(4)); }); });
(void)({ const Value t134079 = P15_60045; ({ const Value t134080[] = {TX(10467), Value(0.5), TX(123), Value(0.8)}; invoke(t134079, NM(117), SITE(82332), t134080, uint32_t(4)); }); });
Value N8_60050 = TX(10468);
(void)({ const Value t134081 = P15_60045; ({ const Value t134082[] = {N8_60050, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(0.8), TX(281), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t134081, NM(127), SITE(82333), t134082, uint32_t(4)); }); });
(void)({ const Value t134083 = P15_60045; ({ const Value t134084[] = {N8_60050, Value(0.35), TX(123), Value(0.5)}; invoke(t134083, NM(117), SITE(82334), t134084, uint32_t(4)); }); });
Value Y_60051 = TX(10469);
(void)({ const Value t134085 = P15_60045; ({ const Value t134086[] = {Y_60051, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t134085, NM(127), SITE(82335), t134086, uint32_t(4)); }); });
(void)({ const Value t134087 = P15_60045; ({ const Value t134088[] = {Y_60051, Value(0.4), TX(123), Value(0.6)}; invoke(t134087, NM(117), SITE(82336), t134088, uint32_t(4)); }); });
(void)({ const Value t134089 = P15_60045; ({ const Value t134090[] = {({ const Value t134091[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box5_806, undefined, t134091, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t134089, NM(116), SITE(82337), t134090, uint32_t(3)); }); });
(void)({ const Value t134092 = P15_60045; ({ const Value t134093[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t134092, NM(136), SITE(82338), t134093, uint32_t(4)); }); });
(void)({ const Value t134094 = P15_60045; ({ const Value t134095[] = {({ const Value t134096[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t134096, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t134094, NM(116), SITE(82339), t134095, uint32_t(3)); }); });
(void)({ const Value t134097 = P15_60045; ({ const Value t134098[] = {({ const Value t134099[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t134099, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t134097, NM(116), SITE(82340), t134098, uint32_t(3)); }); });
(void)({ const Value t134100 = P15_60045; ({ const Value t134101[] = {({ const Value t134102[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t134102, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t134100, NM(116), SITE(82341), t134101, uint32_t(3)); }); });


Value L5_60054 = f9041(66.0, 136.4);
(void)({ const Value t134103 = P15_60045; ({ const Value t134104[] = {L5_60054, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t134103, NM(129), SITE(82342), t134104, uint32_t(2)); }); });
(void)({ const Value t134105 = P15_60045; ({ const Value t134106[] = {TX(60), f9041(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t134105, NM(133), SITE(82343), t134106, uint32_t(3)); }); });
(void)({ const Value t134107 = P15_60045; ({ const Value t134108[] = {TX(143), f9041(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t134107, NM(133), SITE(82344), t134108, uint32_t(3)); }); });
(void)({ const Value t134109 = P15_60045; ({ const Value t134110[] = {TX(144), f9041(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t134109, NM(133), SITE(82345), t134110, uint32_t(3)); }); });
(void)({ const Value t134111 = P15_60045; ({ const Value t134112[] = {TX(60), f9041(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t134111, NM(133), SITE(82346), t134112, uint32_t(3)); }); });
(void)({ const Value t134113 = P15_60045; ({ const Value t134114[] = {f9041(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t134113, NM(129), SITE(82347), t134114, uint32_t(2)); }); });
{ double y_60071 = 68.0;
for (; (y_60071 < 135.0); (void)(y_60071 = (y_60071 + 1.9))) {
(void)({ const Value t134116 = P15_60045; ({ const Value t134117[] = {glue({TX(89), add(f9040(y_60071, 0.0), Value(0.6)), TX(1), Value(y_60071), TX(69), Value((num(f9040(y_60071, 1.0)) - 0.6)), TX(1), Value(y_60071)}), Value(0.22), TX(70), Value(0.3)}; invoke(t134116, NM(128), SITE(82348), t134117, uint32_t(4)); }); });
} }
(void)({ const Value t134118 = P15_60045; ({ const Value t134119[] = {L5_60054, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t134118, NM(135), SITE(82349), t134119, uint32_t(4)); }); });
(void)({ const Value t134120 = P15_60045; ({ const Value t134121[] = {L5_60054, Value(0.5), TX(123), Value(0.85)}; invoke(t134120, NM(128), SITE(82350), t134121, uint32_t(4)); }); });
Value U2_60055 = TX(10470);
(void)({ const Value t134122 = P15_60045; ({ const Value t134123[] = {U2_60055, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t134122, NM(116), SITE(82351), t134123, uint32_t(2)); }); });
(void)({ const Value t134124 = P15_60045; ({ const Value t134125[] = {U2_60055, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t134124, NM(127), SITE(82352), t134125, uint32_t(4)); }); });
(void)({ const Value t134126 = P15_60045; ({ const Value t134127[] = {U2_60055, Value(0.4), TX(123), Value(0.8)}; invoke(t134126, NM(117), SITE(82353), t134127, uint32_t(4)); }); });
(void)({ const Value t134128 = P15_60045; ({ const Value t134129[] = {TX(10471), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t134128, NM(127), SITE(82354), t134129, uint32_t(4)); }); });
(void)({ const Value t134130 = P15_60045; ({ const Value t134131[] = {TX(10472), Value(0.35), TX(123), Value(0.4)}; invoke(t134130, NM(117), SITE(82355), t134131, uint32_t(4)); }); });
(void)({ const Value t134132 = P15_60045; ({ const Value t134133[] = {TX(10473), Value(0.4), TX(123), Value(0.5)}; invoke(t134132, NM(117), SITE(82356), t134133, uint32_t(4)); }); });
(void)({ const Value t134134 = P15_60045; ({ const Value t134135[] = {({ const Value t134136[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box5_806, undefined, t134136, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t134134, NM(116), SITE(82357), t134135, uint32_t(3)); }); });
(void)({ const Value t134137 = P15_60045; ({ const Value t134138[] = {({ const Value t134139[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box5_806, undefined, t134139, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t134137, NM(116), SITE(82358), t134138, uint32_t(3)); }); });
(void)({ const Value t134140 = P15_60045; ({ const Value t134141[] = {TX(10474), Value(0.4), TX(123), Value(0.4)}; invoke(t134140, NM(128), SITE(82359), t134141, uint32_t(4)); }); });
(void)({ const Value t134142 = P15_60045; ({ const Value t134143[] = {TX(10475), TX(70)}; invoke(t134142, NM(116), SITE(82360), t134143, uint32_t(2)); }); });
(void)({ const Value t134144 = P15_60045; ({ const Value t134145[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t134144, NM(153), SITE(82361), t134145, uint32_t(5)); }); });
Value R6_60056 = TX(10476);
(void)({ const Value t134146 = P15_60045; ({ const Value t134147[] = {R6_60056}; invoke(t134146, NM(116), SITE(82362), t134147, uint32_t(1)); }); });
(void)({ const Value t134148 = P15_60045; ({ const Value t134149[] = {R6_60056, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134148, NM(127), SITE(82363), t134149, uint32_t(4)); }); });
(void)({ const Value t134150 = P15_60045; ({ const Value t134151[] = {TX(10477), Value(0.5), TX(123), Value(0.8)}; invoke(t134150, NM(117), SITE(82364), t134151, uint32_t(4)); }); });
return undefined;
}
// q2 33135
Value f9059(Value a2_60241, Value s2_60238) { 
return ({ const Value t135196 = ({ const Value t135194 = a2_60241; ({ const Value t135195[] = {Value(function(w9060, "", 1, {s2_60238}, 2))}; invoke(t135194, NM(16), SITE(82773), t135195, uint32_t(1)); }); }); ({ const Value t135197[] = {TX(67)}; invoke(t135196, NM(17), SITE(82774), t135197, uint32_t(1)); }); });
}
// draw 35360
Value w9179(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60944 = c[0]; Value L5_60945 = c[1]; Value X_60946 = c[2]; 
(void)({ const Value t139379[] = {P15_60944, L5_60945, X_60946, made(SHAPE(1495), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain_938, undefined, t139379, uint32_t(4)); });
return undefined;
}
// draw 35579
Value w9209(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61109 = c[0]; Value L5_61110 = c[1]; Value X_61111 = c[2]; 
const Value t139757 = listOf(({ const Value t139756[] = {P15_61109, L5_61110, X_61111, made(SHAPE(1479), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap_926, undefined, t139756, uint32_t(4)); })); Value x_61112 = element(t139757, 0.0); Value y_61113 = element(t139757, 1.0);
(void)({ const Value t139758[] = {P15_61109, ({ const Value t139759[] = {Value((num(x_61112) * 0.7)), Value(0.0), Value((num(x_61112) * 0.48)), Value((num(y_61113) - 4.0)), Value(3.0)}; call(G.between_937, undefined, t139759, uint32_t(5)); }), Value(0.0), y_61113, Value(0.07)}; call(G.raise_929, undefined, t139758, uint32_t(5)); });
(void)({ const Value t139760[] = {P15_61109, ({ const Value t139761[] = {Value((num(x_61112) * 0.7)), Value(0.0), Value((num(x_61112) * 0.48)), Value((num(y_61113) - 4.0)), Value(3.0)}; call(G.two3_935, undefined, t139761, uint32_t(5)); }), Value(0.28)}; call(G.fold_928, undefined, t139760, uint32_t(3)); });
return undefined;
}
// door 36705
Value w9322(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61566 = c[0]; 
(void)({ const Value t141348 = D11_61566; ({ const Value t141349[] = {({ const Value t141350 = D11_61566; ({ const Value t141351[] = {Value(0.0), Value(60.0)}; invoke(t141350, NM(1270), SITE(84980), t141351, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t141348, NM(127), SITE(84981), t141349, uint32_t(2)); }); });
(void)({ const Value t141352 = D11_61566; ({ const Value t141353[] = {TX(11338), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t141352, NM(117), SITE(84982), t141353, uint32_t(4)); }); });
Value I2_61567 = TX(11489);
(void)({ const Value t141354 = D11_61566; ({ const Value t141355[] = {I2_61567, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t141354, NM(116), SITE(84983), t141355, uint32_t(2)); }); });
(void)({ const Value t141356 = D11_61566; ({ const Value t141357[] = {I2_61567, listed({listed({Value(0.0), TX(70), Value(0.62)}), listed({Value(0.7), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t141356, NM(127), SITE(84984), t141357, uint32_t(2)); }); });
(void)({ const Value t141358 = D11_61566; ({ const Value t141359[] = {I2_61567, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t141358, NM(48), SITE(84985), t141359, uint32_t(4)); }); });
(void)({ const Value t141360 = D11_61566; ({ const Value t141361[] = {({ const Value t141362 = D11_61566; ({ const Value t141363[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t141362, NM(476), SITE(84986), t141363, uint32_t(5)); }); }), TX(70)}; invoke(t141360, NM(116), SITE(84987), t141361, uint32_t(2)); }); });
(void)({ const Value t141364 = D11_61566; ({ const Value t141365[] = {({ const Value t141366 = D11_61566; ({ const Value t141367[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t141366, NM(476), SITE(84988), t141367, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t141364, NM(48), SITE(84989), t141365, uint32_t(4)); }); });
(void)({ const Value t141368 = D11_61566; ({ const Value t141369[] = {({ const Value t141370 = D11_61566; ({ const Value t141371[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t141370, NM(476), SITE(84990), t141371, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t141368, NM(116), SITE(84991), t141369, uint32_t(4)); }); });
for (Walk t141372(listed({Value(22.0), Value(24.4)})); t141372.next();) { Value h4_61568 = t141372.now();
(void)({ const Value t141373 = D11_61566; ({ const Value t141374[] = {listed({listed({Value(22.0), h4_61568}), listed({Value(60.0), h4_61568})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t141373, NM(117), SITE(84992), t141374, uint32_t(4)); }); });
}
(void)({ const Value t141375[] = {D11_61566, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_963, undefined, t141375, uint32_t(6)); });
return undefined;
}
// arcTo 38318
Value w9435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_61929 = restArgs(c, 0); 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142482 = get(G.P_1053, NM(2766), SITE(85613)); ({ const Value t142483[] = {self, l_61929}; invoke(t142482, NM(547), SITE(85614), t142483, uint32_t(2)); }); });
return undefined;
}
// high4 38829
Value w9502(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62298 = c[0]; 
return ({ const Value t143106 = self; ({ const Value t143107[] = {X_62298}; invoke(t143106, NM(227), SITE(86108), t143107, uint32_t(1)); }); });
}
// function 38836
Value w9508(const Call& c) { (void)c;   const Value c2_62267 = c.fn->held_()[0];   
return ({ const Value t143125 = c2_62267; invoke(t143125, NM(204), SITE(86115), nullptr, uint32_t(0)); });
}
// function 39345
Value w9545(const Call& c) { (void)c;   const Value f3_62432 = c.fn->held_()[0];  Value i_62434 = c[0]; 
return ({ const Value t143305[] = {({ const Value t143306 = f3_62432; ({ const Value t143307[] = {i_62434, add(i_62434, Value(2.0))}; invoke(t143306, NM(74), SITE(86235), t143307, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(86234)), undefined, t143305, uint32_t(2)); });
}
// r4 40062
Value f9565(double n3_62509, Value sd_62506, Value i_62503) { Globals& G = *now_; 
return ({ const Value t143400[] = {sd_62506, Value((2600.0 + n3_62509)), i_62503}; call(G.hash_268, undefined, t143400, uint32_t(3)); });
}
// westerlight 40740
Value w9610(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62822 = c[0]; Value i_62823 = c[1]; Value T6_62824 = c[2]; 
const Value t144220 = K2_62822; needObject(t144220); Value c2_62825 = get(t144220, NM(186), SITE(86904)); Value L5_62826 = get(t144220, NM(207), SITE(86905)); Value m3_62827 = get(T6_62824, NM(302), SITE(86906)); Value y_62828 = ({ const Value t144221 = K2_62822; ({ const Value t144222[] = {Value(5.5), get(i_62823, NM(493), SITE(86907))}; invoke(t144221, NM(593), SITE(86908), t144222, uint32_t(2)); }); }); Value P15_62829 = ({ const Value t144223[] = {K2_62822, get(T6_62824, NM(477), SITE(86909)), y_62828, m3_62827, get(T6_62824, NM(49), SITE(86910))}; call(G.pen_1193, undefined, t144223, uint32_t(5)); });
(void)({ const double t144224 = 0.8; set(get(K2_62822, NM(186), SITE(86911)), NM(290), Value(t144224), SITE(86912)); t144224; });
(void)({ const Value t144225 = P15_62829; ({ const Value t144226[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T6_62824, NM(1409), SITE(86913))}; invoke(t144225, NM(562), SITE(86914), t144226, uint32_t(2)); }); });
for (Walk t144227(listed({Value((-29.0)), Value(17.0)})); t144227.next();) { Value a2_62832 = t144227.now();
{
(void)({ const Value t144228 = P15_62829; ({ const Value t144229[] = {a2_62832, Value(0.0), Value(12.0), Value(4.0), ({ const Value t144230 = T6_62824; ({ const Value t144231[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t144230, NM(559), SITE(86915), t144231, uint32_t(1)); }); })}; invoke(t144228, NM(476), SITE(86916), t144229, uint32_t(5)); }); });
(void)({ const Value t144232 = P15_62829; ({ const Value t144233[] = {listed({listed({Value((num(a2_62832) - 0.6)), Value(4.0)}), listed({add(a2_62832, Value(2.6)), Value(8.4)}), listed({add(a2_62832, Value(9.4)), Value(8.4)}), listed({add(a2_62832, Value(12.6)), Value(4.0)})}), ({ const Value t144234 = T6_62824; ({ const Value t144235[] = {(less(get(K2_62822, NM(613), SITE(86917)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t144234, NM(559), SITE(86918), t144235, uint32_t(1)); }); })}; invoke(t144232, NM(562), SITE(86919), t144233, uint32_t(2)); }); });
}
}
double H7_62830 = 34.0;
{ double e_62834 = 0.0;
for (; (e_62834 < 7.0); (e_62834 = (e_62834 + 1.0))) {
{
double b_62835 = ((e_62834 * H7_62830) / 7.0); double q2_62836 = (((e_62834 + 1.0) * H7_62830) / 7.0);
(void)({ const Value t144237 = P15_62829; ({ const Value t144238[] = {listed({listed({Value((-num(f9611(b_62835, H7_62830)))), Value(b_62835)}), listed({Value((-num(f9611(q2_62836, H7_62830)))), Value(q2_62836)}), listed({f9611(q2_62836, H7_62830), Value(q2_62836)}), listed({f9611(b_62835, H7_62830), Value(b_62835)})}), ({ const Value t144239 = T6_62824; ({ const Value t144240[] = {(truthy(double(i32(e_62834) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t144239, NM(559), SITE(86920), t144240, uint32_t(1)); }); }), Value(false)}; invoke(t144237, NM(562), SITE(86921), t144238, uint32_t(3)); }); });
}
} }
(void)({ const Value t144241 = P15_62829; ({ const Value t144242[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H7_62830)}), listed({Value(2.5), Value(H7_62830)}), listed({Value(4.2), Value(0.0)})})}), get(T6_62824, NM(49), SITE(86922)), Value(0.8)}; invoke(t144241, NM(210), SITE(86923), t144242, uint32_t(3)); }); });
(void)({ const Value t144243 = P15_62829; ({ const Value t144244[] = {Value((-3.4)), Value(H7_62830), Value(6.8), Value(0.8), ({ const Value t144245 = T6_62824; ({ const Value t144246[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t144245, NM(559), SITE(86924), t144246, uint32_t(1)); }); })}; invoke(t144243, NM(476), SITE(86925), t144244, uint32_t(5)); }); });
(void)({ const Value t144247 = P15_62829; ({ const Value t144248[] = {Value((-1.8)), Value((H7_62830 + 0.8)), Value(3.6), Value(3.2), ({ const Value t144249 = K2_62822; ({ const Value t144250[] = {({ const Value t144251 = K2_62822; ({ const Value t144252[] = {({ const Value t144253 = L5_62826; ({ const Value t144254[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t144253, NM(193), SITE(86926), t144254, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t144255 = L5_62826; ({ const Value t144256[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t144255, NM(220), SITE(86927), t144256, uint32_t(4)); }); })}; invoke(t144251, NM(556), SITE(86928), t144252, uint32_t(3)); }); })}; invoke(t144249, NM(555), SITE(86929), t144250, uint32_t(1)); }); })}; invoke(t144247, NM(476), SITE(86930), t144248, uint32_t(5)); }); });
(void)({ const Value t144257 = P15_62829; ({ const Value t144258[] = {listed({listed({Value((-2.1)), Value((H7_62830 + 4.0))}), listed({Value(0.0), Value((H7_62830 + 6.4))}), listed({Value(2.1), Value((H7_62830 + 4.0))})}), ({ const Value t144259 = T6_62824; ({ const Value t144260[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t144259, NM(559), SITE(86931), t144260, uint32_t(1)); }); })}; invoke(t144257, NM(562), SITE(86932), t144258, uint32_t(2)); }); });
if (less(get(L5_62826, NM(65), SITE(86933)), Value(0.01), 1)) {
{
double t_62837 = Jmod(num(get(K2_62822, NM(502), SITE(86934))), 3.0); double on14_62838 = ((t_62837 < 1.0) ? 1.0 : 0.12); Value yy_62839 = ({ const Value t144261 = P15_62829; ({ const Value t144262[] = {Value((H7_62830 + 2.4))}; invoke(t144261, NM(560), SITE(86935), t144262, uint32_t(1)); }); }); Value g_62840 = ({ const Value t144263 = c2_62825; ({ const Value t144264[] = {get(T6_62824, NM(477), SITE(86936)), yy_62839, Value(0.0), get(T6_62824, NM(477), SITE(86937)), yy_62839, Value(30.0)}; invoke(t144263, NM(44), SITE(86938), t144264, uint32_t(6)); }); });
(void)({ const Value t144265 = g_62840; ({ const Value t144266[] = {Value(0.0), ({ const Value t144267 = K2_62822; ({ const Value t144268[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t144269 = L5_62826; ({ const Value t144270[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t144269, NM(220), SITE(86939), t144270, uint32_t(4)); }); }))) * on14_62838))}; invoke(t144267, NM(555), SITE(86940), t144268, uint32_t(2)); }); })}; invoke(t144265, NM(45), SITE(86941), t144266, uint32_t(2)); }); });
(void)({ const Value t144271 = g_62840; ({ const Value t144272[] = {Value(1.0), ({ const Value t144273 = K2_62822; ({ const Value t144274[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t144273, NM(555), SITE(86942), t144274, uint32_t(2)); }); })}; invoke(t144271, NM(45), SITE(86943), t144272, uint32_t(2)); }); });
(void)({ const Value t144275 = g_62840; set(c2_62825, NM(27), t144275, SITE(86944)); t144275; });
(void)({ const Value t144276 = c2_62825; ({ const Value t144277[] = {Value((num(get(T6_62824, NM(477), SITE(86945))) - 30.0)), Value((num(yy_62839) - 30.0)), Value(60.0), Value(60.0)}; invoke(t144276, NM(46), SITE(86946), t144277, uint32_t(4)); }); });
}
}
return undefined;
}
// dep 41827
double f9720(Value e_63440) { 
return (1.0 - (1.0 / (1.0 + (num(e_63440) * 0.34))));
}
// rise 43119
double f9873(Value a3_64125, double peak3_64096, double W9_64095, double h4_64094, Value i_64091, Value K2_64090, Value P15_64093) { 
return ({ double t147558 = f9869(a3_64125, peak3_64096, W9_64095, h4_64094, i_64091, K2_64090, P15_64093); (t147558 - f9868(a3_64125, K2_64090, i_64091, P15_64093)); });
}
// sag 43141
Value f9881(Value p_64148, Value q2_64149, double u2_64150, double d_64151) { Globals& G = *now_; 
return listed({({ const Value t147601[] = {element(p_64148, 0.0), element(q2_64149, 0.0), Value(u2_64150)}; call(G.mix3_265, undefined, t147601, uint32_t(3)); }), Value((num(({ const Value t147602[] = {element(p_64148, 1.0), element(q2_64149, 1.0), Value(u2_64150)}; call(G.mix3_265, undefined, t147602, uint32_t(3)); })) - (((d_64151 * 4.0) * u2_64150) * (1.0 - u2_64150))))});
}
// woodpile 43643
Value w9918(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64372 = c[0]; Value q2_64373 = c[1]; Value T6_64374 = c[2]; 
const Value t148162 = K2_64372; needObject(t148162); Value c2_64375 = get(t148162, NM(186), SITE(89467)); const Value t148163 = T6_64374; needObject(t148163); Value x_64376 = get(t148163, NM(7), SITE(89468)); Value y_64377 = get(t148163, NM(8), SITE(89469)); Value m3_64378 = get(t148163, NM(302), SITE(89470)); Value fill_64379 = get(t148163, NM(204), SITE(89471)); Value ink2_64380 = get(t148163, NM(190), SITE(89472)); double w_64381 = (3.0 + (2.4 * num(({ const Value t148164 = T6_64374; ({ const Value t148165[] = {Value(1.0)}; invoke(t148164, NM(61), SITE(89473), t148165, uint32_t(1)); }); }))));
(void)({ const Value t148166 = T6_64374; ({ const Value t148167[] = {x_64376, y_64377, Value((w_64381 * 0.55))}; invoke(t148166, NM(239), SITE(89474), t148167, uint32_t(3)); }); });
(void)({ const Value t148169 = ({ const Value t148168[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_64379, undefined, t148168, uint32_t(1)); }); set(c2_64375, NM(27), t148169, SITE(89475)); t148169; });
(void)({ const Value t148170 = c2_64375; invoke(t148170, NM(119), SITE(89476), nullptr, uint32_t(0)); });
(void)({ const Value t148171 = c2_64375; ({ const Value t148172[] = {Value((num(x_64376) - ((w_64381 / 2.0) * num(m3_64378)))), y_64377}; invoke(t148171, NM(326), SITE(89477), t148172, uint32_t(2)); }); });
(void)({ const Value t148173 = c2_64375; ({ const Value t148174[] = {Value((num(x_64376) - ((w_64381 / 2.0) * num(m3_64378)))), Value((num(y_64377) - (1.52 * num(m3_64378))))}; invoke(t148173, NM(276), SITE(89478), t148174, uint32_t(2)); }); });
(void)({ const Value t148175 = c2_64375; ({ const Value t148176[] = {add(x_64376, Value(((w_64381 / 2.0) * num(m3_64378)))), Value((num(y_64377) - (1.7 * num(m3_64378))))}; invoke(t148175, NM(276), SITE(89479), t148176, uint32_t(2)); }); });
(void)({ const Value t148177 = c2_64375; ({ const Value t148178[] = {add(x_64376, Value(((w_64381 / 2.0) * num(m3_64378)))), y_64377}; invoke(t148177, NM(276), SITE(89480), t148178, uint32_t(2)); }); });
(void)({ const Value t148179 = c2_64375; invoke(t148179, NM(204), SITE(89481), nullptr, uint32_t(0)); });
(void)({ const Value t148181 = ({ const Value t148180[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_64379, undefined, t148180, uint32_t(1)); }); set(c2_64375, NM(27), t148181, SITE(89482)); t148181; });
(void)({ const Value t148182 = ink2_64380; set(c2_64375, NM(289), t148182, SITE(89483)); t148182; });
(void)({ const double t148183 = 0.5; set(c2_64375, NM(290), Value(t148183), SITE(89484)); t148183; });
{ double b_64382 = 0.0;
for (; (b_64382 < 5.0); (b_64382 = (b_64382 + 1.0))) {
{ double e_64383 = 0.0;
for (; (e_64383 < ((w_64381 / 0.3) - 1.35)); (e_64383 = (e_64383 + 1.0))) {
{
(void)({ const Value t148186 = c2_64375; invoke(t148186, NM(119), SITE(89485), nullptr, uint32_t(0)); });
(void)({ const Value t148187 = c2_64375; ({ const Value t148188[] = {add(x_64376, Value((({ double t148189 = ((((-w_64381) / 2.0) + 0.17) + (e_64383 * 0.3)); (t148189 + (double(i32(b_64382) & i32(1.0)) * 0.12)); }) * num(m3_64378)))), Value((num(y_64377) - ((0.16 + (b_64382 * 0.28)) * num(m3_64378)))), Value((0.13 * num(m3_64378))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148187, NM(275), SITE(89486), t148188, uint32_t(5)); }); });
(void)({ const Value t148190 = c2_64375; invoke(t148190, NM(204), SITE(89487), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t148192 = ({ const Value t148191[] = {(less(get(K2_64372, NM(613), SITE(89488)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_64379, undefined, t148191, uint32_t(1)); }); set(c2_64375, NM(27), t148192, SITE(89489)); t148192; });
(void)({ const Value t148193 = c2_64375; invoke(t148193, NM(119), SITE(89490), nullptr, uint32_t(0)); });
(void)({ const Value t148194 = c2_64375; ({ const Value t148195[] = {Value((num(x_64376) - (((w_64381 / 2.0) + 0.3) * num(m3_64378)))), Value((num(y_64377) - (1.5 * num(m3_64378))))}; invoke(t148194, NM(326), SITE(89491), t148195, uint32_t(2)); }); });
(void)({ const Value t148196 = c2_64375; ({ const Value t148197[] = {add(x_64376, Value((((w_64381 / 2.0) + 0.3) * num(m3_64378)))), Value((num(y_64377) - (1.7 * num(m3_64378))))}; invoke(t148196, NM(276), SITE(89492), t148197, uint32_t(2)); }); });
(void)({ const Value t148198 = c2_64375; ({ const Value t148199[] = {add(x_64376, Value((((w_64381 / 2.0) + 0.3) * num(m3_64378)))), Value((num(y_64377) - (1.86 * num(m3_64378))))}; invoke(t148198, NM(276), SITE(89493), t148199, uint32_t(2)); }); });
(void)({ const Value t148200 = c2_64375; ({ const Value t148201[] = {Value((num(x_64376) - (((w_64381 / 2.0) + 0.3) * num(m3_64378)))), Value((num(y_64377) - (1.68 * num(m3_64378))))}; invoke(t148200, NM(276), SITE(89494), t148201, uint32_t(2)); }); });
(void)({ const Value t148202 = c2_64375; invoke(t148202, NM(277), SITE(89495), nullptr, uint32_t(0)); });
(void)({ const Value t148203 = c2_64375; invoke(t148203, NM(204), SITE(89496), nullptr, uint32_t(0)); });
(void)({ const double t148204 = 0.8; set(c2_64375, NM(290), Value(t148204), SITE(89497)); t148204; });
(void)({ const Value t148205 = c2_64375; invoke(t148205, NM(291), SITE(89498), nullptr, uint32_t(0)); });
return undefined;
}
// sledge 43824
Value w9927(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64455 = c[0]; Value q2_64456 = c[1]; Value T6_64457 = c[2]; 
const Value t148476 = K2_64455; needObject(t148476); Value c2_64458 = get(t148476, NM(186), SITE(89719)); const Value t148477 = T6_64457; needObject(t148477); Value m3_64459 = get(t148477, NM(302), SITE(89720));
{ double j_64460 = 0.0;
for (; (j_64460 < 4.0); (j_64460 = (j_64460 + 1.0))) {
{
double u_64461 = Jmod(num(({ double t148481 = (num(get(K2_64455, NM(502), SITE(89721))) / 17.0); add(Value(t148481), ({ const Value t148479 = T6_64457; ({ const Value t148480[] = {Value(j_64460)}; invoke(t148479, NM(61), SITE(89722), t148480, uint32_t(1)); }); })); })), 1.0); double d_64462 = (less(({ const Value t148482 = T6_64457; ({ const Value t148483[] = {Value(9.0)}; invoke(t148482, NM(61), SITE(89723), t148483, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_64461 < 0.3)) {
{
double g_64463 = (u_64461 / 0.3); Value X_64464 = ({ Value t148485 = get(q2_64456, NM(103), SITE(89724)); add(t148485, Value((d_64462 * num(({ const Value t148484[] = {Value((-13.0)), Value(13.0), Value((g_64463 * g_64463))}; call(G.mix3_265, undefined, t148484, uint32_t(3)); }))))); }); const Value t148488 = listOf(({ const Value t148486 = T6_64457; ({ const Value t148487[] = {X_64464}; invoke(t148486, NM(81), SITE(89725), t148487, uint32_t(1)); }); })); Value x_64465 = element(t148488, 0.0); Value y_64466 = element(t148488, 1.0);
(void)({ const Value t148491 = ({ const Value t148489 = T6_64457; ({ const Value t148490[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t148489, NM(204), SITE(89726), t148490, uint32_t(1)); }); }); set(c2_64458, NM(289), t148491, SITE(89727)); t148491; });
(void)({ const double t148492 = Jmax(1.0, (0.1 * num(m3_64459))); set(c2_64458, NM(290), Value(t148492), SITE(89728)); t148492; });
(void)({ const Value t148493 = c2_64458; invoke(t148493, NM(119), SITE(89729), nullptr, uint32_t(0)); });
(void)({ const Value t148494 = c2_64458; ({ const Value t148495[] = {Value((num(x_64465) - (0.6 * num(m3_64459)))), Value((num(y_64466) - (0.3 * num(m3_64459))))}; invoke(t148494, NM(326), SITE(89730), t148495, uint32_t(2)); }); });
(void)({ const Value t148496 = c2_64458; ({ const Value t148497[] = {add(x_64465, Value((0.6 * num(m3_64459)))), Value((num(y_64466) - (0.3 * num(m3_64459))))}; invoke(t148496, NM(276), SITE(89731), t148497, uint32_t(2)); }); });
(void)({ const Value t148498 = c2_64458; ({ const Value t148499[] = {Value((num(x_64465) - (0.6 * num(m3_64459)))), y_64466}; invoke(t148498, NM(326), SITE(89732), t148499, uint32_t(2)); }); });
(void)({ const Value t148500 = c2_64458; ({ const Value t148501[] = {add(x_64465, Value(((d_64462 * 0.6) * num(m3_64459)))), y_64466}; invoke(t148500, NM(276), SITE(89733), t148501, uint32_t(2)); }); });
(void)({ const Value t148502 = c2_64458; ({ const Value t148503[] = {add(x_64465, Value(((d_64462 * 0.8) * num(m3_64459)))), Value((num(y_64466) - (0.3 * num(m3_64459))))}; invoke(t148502, NM(276), SITE(89734), t148503, uint32_t(2)); }); });
(void)({ const Value t148504 = c2_64458; invoke(t148504, NM(291), SITE(89735), nullptr, uint32_t(0)); });
(void)({ const Value t148505 = K2_64455; ({ const Value t148506[] = {X_64464, get(q2_64456, NM(493), SITE(89736)), ({ const Value t148507[] = {K2_64455, ({ Value t148508 = get(q2_64456, NM(495), SITE(89737)); add(t148508, Value(j_64460)); }), made(SHAPE(56), {TX(1320), Value(d_64462)})}; call(G.kid_1356, undefined, t148507, uint32_t(3)); })}; invoke(t148505, NM(505), SITE(89738), t148506, uint32_t(3)); }); });
}
} else {
{
double g_64467 = ((u_64461 - 0.3) / 0.7); Value X_64468 = ({ Value t148510 = get(q2_64456, NM(103), SITE(89739)); add(t148510, Value((d_64462 * num(({ const Value t148509[] = {Value(13.0), Value((-13.0)), Value(g_64467)}; call(G.mix3_265, undefined, t148509, uint32_t(3)); }))))); });
(void)({ const Value t148511 = K2_64455; ({ const Value t148512[] = {X_64468, get(q2_64456, NM(493), SITE(89740)), ({ const Value t148513[] = {K2_64455, ({ Value t148514 = get(q2_64456, NM(495), SITE(89741)); add(t148514, Value(j_64460)); }), made(SHAPE(1550), {Value((((g_64467 * 26.0) / 0.46) * M_PI)), Value((-d_64462))})}; call(G.kid_1356, undefined, t148513, uint32_t(3)); })}; invoke(t148511, NM(505), SITE(89742), t148512, uint32_t(3)); }); });
const Value t148517 = listOf(({ const Value t148515 = T6_64457; ({ const Value t148516[] = {add(X_64468, Value((d_64462 * 1.3)))}; invoke(t148515, NM(81), SITE(89743), t148516, uint32_t(1)); }); })); Value x_64469 = element(t148517, 0.0); Value y_64470 = element(t148517, 1.0);
(void)({ const Value t148520 = ({ const Value t148518 = T6_64457; ({ const Value t148519[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t148518, NM(204), SITE(89744), t148519, uint32_t(1)); }); }); set(c2_64458, NM(289), t148520, SITE(89745)); t148520; });
(void)({ const double t148521 = 1.0; set(c2_64458, NM(290), Value(t148521), SITE(89746)); t148521; });
(void)({ const Value t148522 = c2_64458; invoke(t148522, NM(119), SITE(89747), nullptr, uint32_t(0)); });
(void)({ const Value t148523 = c2_64458; ({ const Value t148524[] = {Value((num(x_64469) - (0.6 * num(m3_64459)))), Value((num(y_64470) - (0.3 * num(m3_64459))))}; invoke(t148523, NM(326), SITE(89748), t148524, uint32_t(2)); }); });
(void)({ const Value t148525 = c2_64458; ({ const Value t148526[] = {add(x_64469, Value((0.6 * num(m3_64459)))), Value((num(y_64470) - (0.3 * num(m3_64459))))}; invoke(t148525, NM(276), SITE(89749), t148526, uint32_t(2)); }); });
(void)({ const Value t148527 = c2_64458; ({ const Value t148528[] = {Value((num(x_64469) - (0.6 * num(m3_64459)))), Value((num(y_64470) - 1.0))}; invoke(t148527, NM(326), SITE(89750), t148528, uint32_t(2)); }); });
(void)({ const Value t148529 = c2_64458; ({ const Value t148530[] = {add(x_64469, Value((0.6 * num(m3_64459)))), Value((num(y_64470) - 1.0))}; invoke(t148529, NM(276), SITE(89751), t148530, uint32_t(2)); }); });
(void)({ const Value t148531 = c2_64458; ({ const Value t148532[] = {Value((num(x_64469) - ((d_64462 * 0.6) * num(m3_64459)))), Value((num(y_64470) - (0.3 * num(m3_64459))))}; invoke(t148531, NM(326), SITE(89752), t148532, uint32_t(2)); }); });
(void)({ const Value t148533 = c2_64458; ({ const Value t148534[] = {Value((num(x_64469) - ((d_64462 * 1.2) * num(m3_64459)))), Value((num(y_64470) - (0.6 * num(m3_64459))))}; invoke(t148533, NM(276), SITE(89753), t148534, uint32_t(2)); }); });
(void)({ const Value t148535 = c2_64458; invoke(t148535, NM(291), SITE(89754), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// bastion 45325
Value w10007(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65160 = c[0]; Value i_65161 = c[1]; Value T6_65162 = c[2]; 
Value P15_65163 = f477(K2_65160, T6_65162, made(SHAPE(1567), {Value((num(({ const Value t150741 = K2_65160; ({ const Value t150742[] = {Value(0.9), get(T6_65162, NM(302), SITE(91246))}; invoke(t150741, NM(34), SITE(91247), t150742, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t150743 = T6_65162; ({ const Value t150744[] = {Value(1.0)}; invoke(t150743, NM(61), SITE(91248), t150744, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock3_65164 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f10008((-62.0), 26.0, 66.0, 3.0, P15_65163, rock3_65164, K2_65160);
(void)f10008(54.0, 24.0, 58.0, 4.0, P15_65163, rock3_65164, K2_65160);
(void)f10008(84.0, 18.0, 38.0, 6.0, P15_65163, rock3_65164, K2_65160);
(void)({ const Value t150745 = P15_65163; ({ const Value t150746[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t150745, NM(476), SITE(91249), t150746, uint32_t(5)); }); });
{ double e_65177 = 0.0;
for (; (e_65177 < 6.0); (e_65177 = (e_65177 + 1.0))) {
{
double a2_65178 = ((-40.0) + (e_65177 * 13.4));
(void)({ const Value t150748 = P15_65163; ({ const Value t150749[] = {listed({listed({Value(a2_65178), Value(32.0)}), listed({Value(a2_65178), Value(35.0)}), listed({Value((a2_65178 + 2.0)), Value(38.6)}), listed({Value((a2_65178 + 4.5)), Value(39.6)}), listed({Value((a2_65178 + 7.0)), Value(38.6)}), listed({Value((a2_65178 + 9.0)), Value(35.0)}), listed({Value((a2_65178 + 9.0)), Value(32.0)})}), ({ const Value t150750 = K2_65160; ({ const Value t150751[] = {({ const Value t150752 = K2_65160; ({ const Value t150753[] = {({ const Value t150754 = K2_65160; ({ const Value t150755[] = {get(i_65161, NM(493), SITE(91250))}; invoke(t150754, NM(372), SITE(91251), t150755, uint32_t(1)); }); }), get(get(K2_65160, NM(207), SITE(91252)), NM(104), SITE(91253)), Value(0.55)}; invoke(t150752, NM(556), SITE(91254), t150753, uint32_t(3)); }); })}; invoke(t150750, NM(555), SITE(91255), t150751, uint32_t(1)); }); }), Value(false)}; invoke(t150748, NM(562), SITE(91256), t150749, uint32_t(3)); }); });
(void)({ const Value t150756 = P15_65163; ({ const Value t150757[] = {Value((a2_65178 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t150756, NM(476), SITE(91257), t150757, uint32_t(5)); }); });
}
} }
(void)({ const Value t150758 = P15_65163; ({ const Value t150759[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t150758, NM(476), SITE(91258), t150759, uint32_t(5)); }); });
(void)({ const Value t150760 = P15_65163; ({ const Value t150761[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t150760, NM(476), SITE(91259), t150761, uint32_t(5)); }); });
if (less(get(get(K2_65160, NM(207), SITE(91260)), NM(630), SITE(91261)), Value((-2.0)), 1)) {
{ double e_65179 = 0.0;
for (; (e_65179 < 9.0); (e_65179 = (e_65179 + 1.0))) {
(void)({ const Value t150763 = P15_65163; ({ const Value t150764[] = {Value(({ double t150766 = ((-40.0) + (e_65179 * 9.0)); (t150766 + (4.0 * std::sin(({ double t150765 = (num(get(K2_65160, NM(502), SITE(91262))) * 0.06); (t150765 + (e_65179 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t150767 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t150767, Jmod(e_65179, 3.0)); }), Value(false)}; invoke(t150763, NM(476), SITE(91263), t150764, uint32_t(6)); }); });
} }
}
(void)f10008((-34.0), 15.0, 27.0, 8.0, P15_65163, rock3_65164, K2_65160);
(void)f10008(20.0, 13.0, 22.0, 9.0, P15_65163, rock3_65164, K2_65160);
(void)f10008((-104.0), 28.0, 44.0, 11.0, P15_65163, rock3_65164, K2_65160);
(void)f10008(116.0, 26.0, 40.0, 12.0, P15_65163, rock3_65164, K2_65160);
(void)({ const Value t150768[] = {K2_65160, P15_65163, Value(150.0), Value(17.0), get(i_65161, NM(492), SITE(91264))}; call(G.skirt_1377, undefined, t150768, uint32_t(5)); });
return undefined;
}
// silo 46169
Value w10075(const Call& c) { (void)c;     Value P15_65702 = c[0]; Value r4_65703 = c[1]; Value s2_65704 = c[2]; 
double n3_65705 = (5.0 + double(i32((num(({ const Value t152296[] = {Value(2.0)}; call(r4_65703, undefined, t152296, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_65706 = 0.0;
for (; (e_65706 < n3_65705); (e_65706 = (e_65706 + 1.0))) {
(void)({ const Value t152298 = P15_65702; ({ const Value t152299[] = {Value(((e_65706 - (n3_65705 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t152298, NM(570), SITE(92154), t152299, uint32_t(5)); }); });
} }
(void)({ const Value t152300 = P15_65702; ({ const Value t152301[] = {Value(((-n3_65705) * 4.0)), Value(33.0), Value((n3_65705 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t152300, NM(476), SITE(92155), t152301, uint32_t(5)); }); });
(void)({ const Value t152302 = P15_65702; ({ const Value t152303[] = {Value((n3_65705 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t152302, NM(476), SITE(92156), t152303, uint32_t(5)); }); });
(void)({ const Value t152304 = P15_65702; ({ const Value t152305[] = {Value(((n3_65705 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_65704}; invoke(t152304, NM(569), SITE(92157), t152305, uint32_t(9)); }); });
(void)({ const Value t152306 = P15_65702; ({ const Value t152307[] = {Value(((n3_65705 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t152306, NM(133), SITE(92158), t152307, uint32_t(4)); }); });
return undefined;
}
// near22 46238
Value w10084(const Call& c) { (void)c;     Value K2_65751 = c[0]; Value z_65752 = c[1]; 
const Value t152404 = K2_65751; needObject(t152404); Value css12_65753 = get(t152404, NM(555), SITE(92223)); Value mixc18_65754 = get(t152404, NM(556), SITE(92224)); Value L5_65755 = get(t152404, NM(207), SITE(92225)); double dark5_65756 = (0.5 * (1.0 - num(get(L5_65755, NM(576), SITE(92226))))); Value mat5_65757 = Value(function(w10085, "mat5", 1, {css12_65753, mixc18_65754, K2_65751, z_65752, L5_65755, Value(dark5_65756)}, 2));
(void)({ const Value t152405 = Value(function(w10086, "", 1, {K2_65751, mat5_65757, css12_65753, mixc18_65754, z_65752, L5_65755, Value(dark5_65756)}, 2)); set(mat5_65757, NM(575), t152405, SITE(92227)); t152405; });
return mat5_65757;
}
// move 46733
Value w10121(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65905 = c[0]; Value i_65906 = c[1]; Value T6_65907 = c[2]; Value z_65908 = c[3]; 
double m3_65909 = ({ Value t152703 = get(K2_65905, NM(116), SITE(92417)); (num(t152703) / num(add(z_65908, get(K2_65905, NM(587), SITE(92418))))); });
return listed({({ Obj* t152704 = object(2); copyInto(t152704, i_65906); t152704->put(NM(493), z_65908); Value{t152704}; }), ({ Obj* t152705 = object(5); copyInto(t152705, T6_65907); t152705->put(NM(477), ({ const Value t152706 = K2_65905; ({ const Value t152707[] = {get(i_65906, NM(103), SITE(92419)), z_65908}; invoke(t152706, NM(592), SITE(92420), t152707, uint32_t(2)); }); })); t152705->put(NM(8), ({ const Value t152708 = K2_65905; ({ const Value t152709[] = {({ const Value t152710 = get(K2_65905, NM(104), SITE(92421)); ({ const Value t152711[] = {get(i_65906, NM(103), SITE(92422)), z_65908}; invoke(t152710, NM(81), SITE(92423), t152711, uint32_t(2)); }); }), z_65908}; invoke(t152708, NM(593), SITE(92424), t152709, uint32_t(2)); }); })); t152705->put(NM(302), Value(m3_65909)); t152705->put(NM(559), ({ const Value t152712[] = {K2_65905, z_65908}; call(G.near22_1401, undefined, t152712, uint32_t(2)); })); Value{t152705}; })});
}
// inPit 46741
Value w10123(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65914 = c[0]; Value i_65915 = c[1]; 
return Value(({ Value t152723 = ({ const Value t152720[] = {get(get(K2_65914, NM(500), SITE(92435)), NM(492), SITE(92436)), get(i_65915, NM(103), SITE(92437))}; call(G.pit_1387, undefined, t152720, uint32_t(2)); }); (num(t152723) * num(({ const Value t152721 = get(K2_65914, NM(500), SITE(92438)); ({ const Value t152722[] = {get(i_65915, NM(103), SITE(92439)), Value(function(w10124, "", 1, {}, 2))}; invoke(t152721, NM(267), SITE(92440), t152722, uint32_t(2)); }); }))); }));
}
// function 49909
Value w10325(const Call& c) { Globals& G = *now_; (void)c;     Value i_66732 = c[0]; 
double row9_66733 = Jmod(num(i_66732), 6.0); double y_66734 = (1.36 + (row9_66733 * 0.36)); double a2_66735 = ({ double t154507 = (less(i_66732, Value(6.0), 0) ? (-11.75) : (-5.05)); (t154507 + (0.3 * num(({ const Value t154506[] = {i_66732, Value(61.0)}; call(G.hash_268, undefined, t154506, uint32_t(2)); })))); }); double b_66736 = ({ double t154509 = (less(i_66732, Value(6.0), 0) ? (-5.75) : 1.05); (t154509 - (0.35 * num(({ const Value t154508[] = {i_66732, Value(62.0)}; call(G.hash_268, undefined, t154508, uint32_t(2)); })))); });
return glue({TX(89), ({ const Value t154510 = Value(a2_66735); ({ const Value t154511[] = {Value(2.0)}; invoke(t154510, NM(437), SITE(93496), t154511, uint32_t(1)); }); }), TX(67), ({ const Value t154512 = Value((y_66734 + 0.02)); ({ const Value t154513[] = {Value(2.0)}; invoke(t154512, NM(437), SITE(93497), t154513, uint32_t(1)); }); }), TX(393), ({ const Value t154514 = Value((a2_66735 - 0.06)); ({ const Value t154515[] = {Value(2.0)}; invoke(t154514, NM(437), SITE(93498), t154515, uint32_t(1)); }); }), TX(67), ({ const Value t154516 = Value((y_66734 + 0.18)); ({ const Value t154517[] = {Value(2.0)}; invoke(t154516, NM(437), SITE(93499), t154517, uint32_t(1)); }); }), TX(67), ({ const Value t154518 = Value(a2_66735); ({ const Value t154519[] = {Value(2.0)}; invoke(t154518, NM(437), SITE(93500), t154519, uint32_t(1)); }); }), TX(67), ({ const Value t154520 = Value((y_66734 + 0.35)); ({ const Value t154521[] = {Value(2.0)}; invoke(t154520, NM(437), SITE(93501), t154521, uint32_t(1)); }); }), TX(473), ({ const Value t154522 = Value(b_66736); ({ const Value t154523[] = {Value(2.0)}; invoke(t154522, NM(437), SITE(93502), t154523, uint32_t(1)); }); }), TX(67), ({ const Value t154524 = Value((y_66734 + 0.32)); ({ const Value t154525[] = {Value(2.0)}; invoke(t154524, NM(437), SITE(93503), t154525, uint32_t(1)); }); }), TX(393), ({ const Value t154526 = Value((b_66736 + 0.05)); ({ const Value t154527[] = {Value(2.0)}; invoke(t154526, NM(437), SITE(93504), t154527, uint32_t(1)); }); }), TX(67), ({ const Value t154528 = Value((y_66734 + 0.18)); ({ const Value t154529[] = {Value(2.0)}; invoke(t154528, NM(437), SITE(93505), t154529, uint32_t(1)); }); }), TX(67), ({ const Value t154530 = Value(b_66736); ({ const Value t154531[] = {Value(2.0)}; invoke(t154530, NM(437), SITE(93506), t154531, uint32_t(1)); }); }), TX(67), ({ const Value t154532 = Value((y_66734 + 0.04)); ({ const Value t154533[] = {Value(2.0)}; invoke(t154532, NM(437), SITE(93507), t154533, uint32_t(1)); }); }), TX(4007)});
}
// wait 50648
Value w10361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66822 = c[0]; 
return Value(({ Value t154704 = get(q2_66822, NM(1671), SITE(93607)); (num(t154704) - ({ double t154703 = (num(({ const Value t154701 = get(q2_66822, NM(2683), SITE(93608)); truthy(t154701) ? t154701 : get(q2_66822, NM(1671), SITE(93609)); })) * 0.9); (t154703 * std::log((1.0 - (0.97 * num(({ const Value t154702 = self; invoke(t154702, NM(1387), SITE(93610), nullptr, uint32_t(0)); })))))); })); }));
}
// good 51313
Value w10404(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66978 = c[0]; Value v_66979 = c[1]; Value here3_66980 = c[2]; Value k_66981 = c[3]; 
if (truthy(({ const Value t155150 = ({ const Value t155149 = ({ const Value t155148 = ({ const Value t155147 = get(here3_66980, NM(487), SITE(94083)); truthy(t155147) ? t155147 : get(here3_66980, NM(720), SITE(94084)); }); truthy(t155148) ? t155148 : Value(equal(get(here3_66980, NM(695), SITE(94085)), TX(492))); }); truthy(t155149) ? t155149 : Value(((!equal(k_66981, TX(752)) && !equal(k_66981, TX(754))) && equal(get(here3_66980, NM(695), SITE(94086)), TX(622)))); }); truthy(t155150) ? t155150 : Value(((equal(k_66981, TX(752)) || equal(k_66981, TX(754))) && !truthy(get(get(self, NM(790), SITE(94087)), NM(346), SITE(94088))))); }))) {
return Value(false);
}
for (Walk t155151(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t155151.next();) { Value a2_66982 = t155151.now();
{
Value c2_66983 = ({ const Value t155152 = get(get(self, NM(790), SITE(94089)), NM(474), SITE(94090)); ({ const Value t155153[] = {add(s2_66978, a2_66982)}; invoke(t155152, NM(81), SITE(94091), t155153, uint32_t(1)); }); });
if (truthy(({ const Value t155156 = ({ const Value t155154 = get(c2_66983, NM(487), SITE(94092)); truthy(t155154) ? t155154 : Value((equal(get(c2_66983, NM(695), SITE(94093)), TX(622)) && equal(k_66981, TX(756)))); }); truthy(t155156) ? t155156 : ({ const Value t155155 = get(c2_66983, NM(720), SITE(94094)); !truthy(t155155) ? t155155 : Value(equal(k_66981, TX(756))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// soon 53268
Value w10588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t157793 = c[0]; if (t157793.undef()) t157793 = get(get(self, NM(790), SITE(96765)), NM(296), SITE(96766)); Value v_68023 = t157793; 
return ({ const Value t157794[] = {Value(((22.0 - std::fabs(num(v_68023))) / 11.0))}; call(G.clamp4_264, undefined, t157794, uint32_t(1)); });
}
// slimmer 54199
Value w10652(const Call& c) { Globals& G = *now_; (void)c;     Value o_68421 = c[0]; 
return Value(less(({ const Value t159096[] = {o_68421}; call(G.halfOf_1700, undefined, t159096, uint32_t(1)); }), Value(0.5), 0));
}
// function 55436
Value w10728(const Call& c) { (void)c;   const Value m3_68923 = c.fn->held_()[0]; const Value o_68911 = c.fn->held_()[1];  Value h4_68935 = c[0]; 
return Value(((!truthy(({ const Value t161051 = get(h4_68935, NM(189), SITE(100590)); !truthy(t161051) ? t161051 : m3_68923; })) && (({ double t161053 = ({ Value t161052 = get(h4_68935, NM(103), SITE(100591)); (num(t161052) - num(get(o_68911, NM(103), SITE(100592)))); }); (t161053 * num(get(o_68911, NM(370), SITE(100593)))); }) > (-20.0))) && (({ double t161055 = ({ Value t161054 = get(h4_68935, NM(103), SITE(100594)); (num(t161054) - num(get(o_68911, NM(103), SITE(100595)))); }); (t161055 * num(get(o_68911, NM(370), SITE(100596)))); }) < 330.0)));
}
// deckOn 56022
Value w10748(const Call& c) { Globals& G = *now_; (void)c;     Value w_69030 = c[0]; Value X_69031 = c[1]; Value list5_69032 = c[2]; Value t161265 = c[3]; if (t161265.undef()) t161265 = Value(1.0); Value side8_69033 = t161265; 
return ({ const Value t161283 = ({ const Value t161280 = ({ const Value t161274 = ({ const Value t161267 = ({ const Value t161266[] = {get(w_69030, NM(104), SITE(100826))}; call(G.decks_1807, undefined, t161266, uint32_t(1)); }); !truthy(t161267) ? t161267 : Value(!truthy(get(w_69030, NM(482), SITE(100827)))); }); !truthy(t161274) ? t161274 : Value(!!truthy(({ Value t161269; t161269 = ({ const Value t161273 = ({ Value t161272 = get(get(w_69030, NM(104), SITE(100828)), NM(675), SITE(100829)); element(t161272, get(({ const Value t161270 = w_69030; ({ const Value t161271[] = {X_69031}; invoke(t161270, NM(81), SITE(100830), t161271, uint32_t(1)); }); }), NM(650), SITE(100831))); }); if (t161273.none()) goto L161268; get(t161273, NM(1248), SITE(100832)); }); L161268: t161269; }))); }); !truthy(t161280) ? t161280 : Value(!truthy(({ const Value t161278 = ({ const Value t161277 = list5_69032; truthy(t161277) ? t161277 : ({ const Value t161275 = w_69030; ({ const Value t161276[] = {Value((num(X_69031) - 240.0)), add(X_69031, Value(240.0))}; invoke(t161275, NM(100), SITE(100833), t161276, uint32_t(2)); }); }); }); ({ const Value t161279[] = {Value(function(w10749, "", 1, {side8_69033, X_69031}, 2))}; invoke(t161278, NM(73), SITE(100834), t161279, uint32_t(1)); }); }))); }); !truthy(t161283) ? t161283 : Value(!less(({ const Value t161281 = w_69030; ({ const Value t161282[] = {X_69031}; invoke(t161281, NM(685), SITE(100835), t161282, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// function 56177
Value w10785(const Call& c) { (void)c;      
return Value(1.8);
}
// function 56500
Value w10848(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_69508 = c.fn->held_()[0]; const Value on14_69515 = c.fn->held_()[1]; const Value near14_69513 = c.fn->held_()[2]; const Value far8_69514 = c.fn->held_()[3]; const Value j_69507 = c.fn->held_()[4]; const Value area6_69511 = c.fn->held_()[5]; const Value k_69509 = c.fn->held_()[6];  Value h4_69527 = c[0]; 
Value X_69528 = add(S03_69508, Value(({ Value t162188 = ({ const Value t162187[] = {Value(0.0)}; call(h4_69527, undefined, t162187, uint32_t(1)); }); (num(t162188) * G.CELL6_1813); }))); double l_69529 = (7.0 + (24.0 * Jpow(num(({ const Value t162189[] = {Value(1.0)}; call(h4_69527, undefined, t162189, uint32_t(1)); })), 1.4))); double side8_69530 = (less(({ const Value t162190[] = {Value(2.0)}; call(h4_69527, undefined, t162190, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t162191[] = {X_69528, add(X_69528, Value(l_69529))}; call(on14_69515, undefined, t162191, uint32_t(2)); }))) {
(void)({ const Value t162192 = self; ({ const Value t162193[] = {X_69528, Value(l_69529), Value((0.3 + (0.8 * num(({ const Value t162194[] = {Value(3.0)}; call(h4_69527, undefined, t162194, uint32_t(1)); }))))), Value(side8_69530), near14_69513, far8_69514, j_69507, ({ const Value t162195[] = {Value(4.0)}; call(h4_69527, undefined, t162195, uint32_t(1)); }), Value(function(w10849, "", 1, {area6_69511, k_69509}, 2))}; invoke(t162192, NM(3122), SITE(101212), t162193, uint32_t(9)); }); });
}
return undefined;
}
// aim 56716
Value w10936(const Call& c) { Globals& G = *now_; (void)c;     Value t_69695 = c[0]; 
return made(SHAPE(1718), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t162481[] = {Value((num(t_69695) * 3.0))}; call(G.sin3_1842, undefined, t162481, uint32_t(1)); }))))});
}
// swat 56774
Value w10976(const Call& c) { Globals& G = *now_; (void)c;     Value t_69736 = c[0]; 
return made(SHAPE(1700), {listed({Value((0.3 + (0.16 * num(({ const Value t162540[] = {Value((num(t_69736) * 11.0))}; call(G.sin3_1842, undefined, t162540, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t162541[] = {Value((num(t_69736) * 9.0))}; call(G.cos2_1843, undefined, t162541, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t162542[] = {Value((num(t_69736) * 8.0))}; call(G.sin3_1842, undefined, t162542, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t162543[] = {Value((num(t_69736) * 4.0))}; call(G.sin3_1842, undefined, t162543, uint32_t(1)); })))), Value((0.05 * num(({ const Value t162544[] = {Value((num(t_69736) * 6.0))}; call(G.sin3_1842, undefined, t162544, uint32_t(1)); }))))});
}
// own4 60707
Value w11058(const Call& c) { (void)c;     Value o_70039 = c[0]; 
Value q2_70040 = glue({({ const Value t163054 = get(o_70039, NM(80), SITE(101519)); !t163054.none() ? t163054 : TX(2); }), get(o_70039, NM(460), SITE(101520)), get(o_70039, NM(258), SITE(101521)), get(o_70039, NM(284), SITE(101522))});
double h4_70041 = 7.0;
{ double i_70042 = 0.0;
for (; ({ double t163056 = i_70042; less(Value(t163056), lengthOf(q2_70040, SITE(101523)), 0); }); (i_70042 = (i_70042 + 1.0))) {
(void)(h4_70041 = double(i32(num(({ double t163059 = (h4_70041 * 31.0); add(Value(t163059), ({ const Value t163057 = q2_70040; ({ const Value t163058[] = {Value(i_70042)}; invoke(t163057, NM(513), SITE(101524), t163058, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_70041) >> (u32(0.0) & 31)), 997.0));
}
// wet 60957
Value w11077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70083 = c[0]; Value side8_70084 = c[1]; Value t163113 = c[2]; if (t163113.undef()) t163113 = Value(54.0); Value z_70085 = t163113; 
if (less(side8_70084, Value(0.0), 1)) {
return Value(false);
}
Value w_70086 = get(self, NM(4), SITE(101572)); Value l_70087 = get(self, NM(104), SITE(101573)); const Value t163116 = listOf(({ const Value t163114 = w_70086; ({ const Value t163115[] = {X_70083}; invoke(t163114, NM(684), SITE(101574), t163115, uint32_t(1)); }); })); Value a2_70088 = element(t163116, 0.0); Value b_70089 = element(t163116, 1.0); Value t_70090 = element(t163116, 2.0); Value A3_70091 = element(get(l_70087, NM(646), SITE(101575)), a2_70088); Value B14_70092 = element(get(l_70087, NM(646), SITE(101576)), b_70089); Value h4_70093 = ({ const Value t163117 = l_70087; ({ const Value t163118[] = {X_70083, z_70085}; invoke(t163117, NM(81), SITE(101577), t163118, uint32_t(2)); }); }); Value rv_70094 = ({ const Value t163119 = get(A3_70091, NM(701), SITE(101578)); truthy(t163119) ? t163119 : get(B14_70092, NM(701), SITE(101579)); });
return Value(!!truthy(({ const Value t163128 = ({ const Value t163122 = ({ const Value t163120 = rv_70094; !truthy(t163120) ? t163120 : Value(less(h4_70093, get(rv_70094, NM(702), SITE(101580)), 0)); }); truthy(t163122) ? t163122 : Value((less(({ double t163121 = (truthy(get(A3_70091, NM(724), SITE(101581))) ? (1.0 - num(t_70090)) : 0.0); add(Value(t163121), (truthy(get(B14_70092, NM(724), SITE(101582))) ? t_70090 : Value(0.0))); }), Value(0.4), 1) && less(h4_70093, Value(0.2), 0))); }); truthy(t163128) ? t163128 : ({ Value t163124; t163124 = ({ const Value t163125 = get(l_70087, NM(615), SITE(101583)); const Value t163126 = get(t163125, NM(754), SITE(101584)); if (t163126.none()) goto L163123; ({ const Value t163127[] = {X_70083, z_70085}; call(t163126, t163125, t163127, uint32_t(2)); }); }); L163123: t163124; }); })));
}
// function 61737
Value w11199(const Call& c) { (void)c;   const Value k_70524 = c.fn->held_()[0];  Value a2_70529 = c[0]; 
return Value((!equal(a2_70529, k_70524) && !truthy(get(a2_70529, NM(1139), SITE(102436)))));
}
// tube 62320
Value w11226(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70699 = c[0]; Value i_70700 = c[1]; Value B14_70701 = c[2]; Value T6_70702 = c[3]; 
Value P15_70703 = get(T6_70702, NM(876), SITE(102750)); Value wall6_70704 = ({ Value t164784 = listed({listed({Value(232.0), Value(200.0), Value(116.0)}), listed({Value(150.0), Value(196.0), Value(186.0)}), listed({Value(226.0), Value(170.0), Value(158.0)}), listed({Value(170.0), Value(190.0), Value(214.0)})}); element(t164784, Jmod(num(get(i_70700, NM(492), SITE(102751))), 4.0)); }); Value white2_70705 = listed({Value(244.0), Value(240.0), Value(228.0)}); Value sheet10_70706 = listed({Value(142.0), Value(150.0), Value(150.0)}); Value C7_70707 = get(get(K2_70699, NM(207), SITE(102752)), NM(65), SITE(102753));
(void)({ const Value t164785 = B14_70701; ({ const Value t164786[] = {Value(2.6), Value(0.0), Value(6.6), Value(3.1), ({ const Value t164787[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(P15_70703, undefined, t164787, uint32_t(1)); })}; invoke(t164785, NM(120), SITE(102754), t164786, uint32_t(5)); }); });
(void)({ const Value t164788 = B14_70701; ({ const Value t164789[] = {listed({listed({Value(2.6), Value(3.7)}), listed({Value(2.6), Value(3.0)}), listed({Value(9.8), Value(2.7)}), listed({Value(9.8), Value(3.1)})}), ({ const Value t164790[] = {sheet10_70706}; call(P15_70703, undefined, t164790, uint32_t(1)); })}; invoke(t164788, NM(581), SITE(102755), t164789, uint32_t(2)); }); });
(void)({ const Value t164791 = B14_70701; ({ const Value t164792[] = {Value((-3.0)), Value(0.0), Value(5.6), Value(13.0), ({ const Value t164793[] = {wall6_70704}; call(P15_70703, undefined, t164793, uint32_t(1)); })}; invoke(t164791, NM(120), SITE(102756), t164792, uint32_t(5)); }); });
(void)({ const Value t164794 = T6_70702; ({ const Value t164795[] = {B14_70701}; invoke(t164794, NM(673), SITE(102757), t164795, uint32_t(1)); }); });
(void)({ const Value t164796 = B14_70701; ({ const Value t164797[] = {Value((-3.0)), Value(2.95), Value(5.6), Value(0.8), ({ const Value t164798 = K2_70699; ({ const Value t164799[] = {({ const Value t164800[] = {listed({Value(94.0), Value(156.0), Value(138.0)})}; call(P15_70703, undefined, t164800, uint32_t(1)); })}; invoke(t164798, NM(555), SITE(102758), t164799, uint32_t(1)); }); })}; invoke(t164796, NM(120), SITE(102759), t164797, uint32_t(5)); }); });
(void)({ const Value t164801[] = {K2_70699, B14_70701, T6_70702, TX(11902), Value((-0.2)), Value(3.16), Value(0.43), listed({Value(250.0), Value(244.0), Value(226.0)})}; call(G.say2_2078, undefined, t164801, uint32_t(8)); });
{ double f3_70708 = 0.0;
for (; (f3_70708 < 3.0); (f3_70708 = (f3_70708 + 1.0))) {
{
double y_70709 = (4.1 + (f3_70708 * 3.0));
(void)({ const Value t164803[] = {B14_70701, Value((-2.3)), Value((y_70709 + 0.1)), Value(1.5), Value(2.1), ({ const Value t164804[] = {K2_70699, T6_70702, ({ const Value t164805[] = {get(i_70700, NM(492), SITE(102760)), Value(f3_70708)}; call(G.hash_268, undefined, t164805, uint32_t(2)); })}; call(G.lit4_2077, undefined, t164804, uint32_t(3)); })}; call(G.lone2_2085, undefined, t164803, uint32_t(6)); });
(void)({ const Value t164806[] = {B14_70701, Value(0.2), Value((y_70709 + 0.1)), Value(1.7), Value(2.1), ({ const Value t164807[] = {K2_70699, T6_70702, ({ const Value t164808[] = {get(i_70700, NM(492), SITE(102761)), Value((f3_70708 + 5.0))}; call(G.hash_268, undefined, t164808, uint32_t(2)); })}; call(G.lit4_2077, undefined, t164807, uint32_t(3)); })}; call(G.lone2_2085, undefined, t164806, uint32_t(6)); });
(void)({ const Value t164809 = B14_70701; ({ const Value t164810[] = {listed({listed({listed({Value((-1.55)), Value((y_70709 + 0.1))}), listed({Value((-1.55)), Value((y_70709 + 2.2))})}), listed({listed({Value(1.05), Value((y_70709 + 0.1))}), listed({Value(1.05), Value((y_70709 + 2.2))})})}), Value(1.1), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)})}; invoke(t164809, NM(210), SITE(102762), t164810, uint32_t(4)); }); });
(void)({ const Value t164811 = B14_70701; ({ const Value t164812[] = {Value((-3.1)), Value((y_70709 - 0.22)), Value(5.8), Value(0.24), ({ const Value t164813[] = {white2_70705}; call(P15_70703, undefined, t164813, uint32_t(1)); })}; invoke(t164811, NM(120), SITE(102763), t164812, uint32_t(5)); }); });
if (less(get(B14_70701, NM(302), SITE(102764)), Value(5.0), 1)) {
(void)({ const Value t164814 = B14_70701; ({ const Value t164815[] = {({ Arr* t164816 = array(2); spread(t164816, ({ const Value t164817[] = {Value(y_70709), Value((y_70709 + 0.85)), Value((-2.9)), Value(2.5), Value(0.36)}; call(G.cols_2080, undefined, t164817, uint32_t(5)); })); t164816->push(listed({listed({Value((-3.0)), Value((y_70709 + 0.85))}), listed({Value(2.6), Value((y_70709 + 0.85))})})); Value{t164816}; }), Value(0.9), Value(0.95), white2_70705}; invoke(t164814, NM(210), SITE(102765), t164815, uint32_t(4)); }); });
}
{ double e_70710 = 0.0;
for (; (e_70710 < 5.0); (e_70710 = (e_70710 + 1.0))) {
if (less(({ const Value t164819[] = {get(i_70700, NM(492), SITE(102766)), Value(f3_70708), Value((e_70710 + 9.0))}; call(G.hash_268, undefined, t164819, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t164820 = B14_70701; ({ const Value t164821[] = {Value(((-2.6) + (e_70710 * 1.15))), Value(((y_70709 + 0.95) + (0.1 * double(i32(e_70710) & i32(1.0))))), Value(0.26), ({ const Value t164822[] = {((Jmod(e_70710, 3.0) == 1.0) ? listed({Value(206.0), Value(84.0), Value(128.0)}) : listed({Value(96.0), Value(134.0), Value(76.0)}))}; call(P15_70703, undefined, t164822, uint32_t(1)); })}; invoke(t164820, NM(349), SITE(102767), t164821, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t164823 = B14_70701; ({ const Value t164824[] = {listed({listed({Value((-3.2)), Value(12.9)}), listed({Value((-3.2)), Value(13.35)}), listed({Value((-1.4)), Value(13.35)}), listed({Value((-0.2)), Value(14.3)}), listed({Value(1.0), Value(13.35)}), listed({Value(2.8), Value(13.35)}), listed({Value(2.8), Value(12.9)})}), ({ const Value t164825[] = {white2_70705}; call(P15_70703, undefined, t164825, uint32_t(1)); })}; invoke(t164823, NM(581), SITE(102768), t164824, uint32_t(2)); }); });
(void)({ const Value t164826[] = {K2_70699, B14_70701, T6_70702, TX(11903), Value(6.2), Value(3.02), Value(0.44), white2_70705}; call(G.say2_2078, undefined, t164826, uint32_t(8)); });
{ double e_70711 = 0.0;
for (; (e_70711 < 4.0); (e_70711 = (e_70711 + 1.0))) {
(void)({ const Value t164828 = B14_70701; ({ const Value t164829[] = {Value(9.6), Value((e_70711 * 0.24)), Value(0.86), Value(0.24), ({ const Value t164830[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_70703, undefined, t164830, uint32_t(1)); })}; invoke(t164828, NM(120), SITE(102769), t164829, uint32_t(5)); }); });
} }
if (!truthy(get(T6_70702, NM(682), SITE(102770)))) {
{
(void)({ const Value t164831 = B14_70701; ({ const Value t164832[] = {Value(1.0), Value(13.35), Value(1.3), Value(1.3), ({ const Value t164833[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(P15_70703, undefined, t164833, uint32_t(1)); })}; invoke(t164831, NM(120), SITE(102771), t164832, uint32_t(5)); }); });
(void)({ const Value t164834 = B14_70701; ({ const Value t164835[] = {Value(10.9), Value(0.3), Value(1.2), Value(0.5), ({ const Value t164836[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; call(P15_70703, undefined, t164836, uint32_t(1)); })}; invoke(t164834, NM(120), SITE(102772), t164835, uint32_t(5)); }); });
(void)({ const Value t164837 = B14_70701; ({ const Value t164838[] = {Value(11.1), Value(0.2), Value(0.2), ({ const Value t164839[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70703, undefined, t164839, uint32_t(1)); })}; invoke(t164837, NM(349), SITE(102773), t164838, uint32_t(4)); }); });
(void)({ const Value t164840 = B14_70701; ({ const Value t164841[] = {Value(11.9), Value(0.2), Value(0.2), ({ const Value t164842[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70703, undefined, t164842, uint32_t(1)); })}; invoke(t164840, NM(349), SITE(102774), t164841, uint32_t(4)); }); });
{ double e_70712 = 0.0;
for (; (e_70712 < 4.0); (e_70712 = (e_70712 + 1.0))) {
{
double x_70713 = ((-4.4) - (e_70712 * 0.62)); Value q2_70714 = ({ const Value t164844[] = {(truthy(double(i32(e_70712) & i32(1.0))) ? listed({Value(56.0), Value(104.0), Value(170.0)}) : listed({Value(196.0), Value(58.0), Value(48.0)}))}; call(P15_70703, undefined, t164844, uint32_t(1)); });
(void)({ const Value t164845 = B14_70701; ({ const Value t164846[] = {listed({listed({Value(x_70713), Value(0.0)}), listed({Value((x_70713 + 0.06)), Value(0.42)}), listed({Value((x_70713 + 0.4)), Value(0.42)}), listed({Value((x_70713 + 0.46)), Value(0.0)})}), q2_70714}; invoke(t164845, NM(581), SITE(102775), t164846, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t164847 = B14_70701; ({ const Value t164848[] = {listed({listed({Value(2.24), Value(0.0)}), listed({Value(2.24), Value(0.55)}), listed({Value(2.14), Value(0.55)}), listed({Value(2.52), Value(0.86)}), listed({Value(2.9), Value(0.55)}), listed({Value(2.8), Value(0.55)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t164849[] = {listed({Value(190.0), Value(60.0), Value(46.0)})}; call(P15_70703, undefined, t164849, uint32_t(1)); })}; invoke(t164847, NM(581), SITE(102776), t164848, uint32_t(2)); }); });
(void)({ const Value t164850 = B14_70701; ({ const Value t164851[] = {Value(2.36), Value(0.12), Value(0.32), Value(0.34), ({ const Value t164852 = K2_70699; ({ const Value t164853[] = {({ const Value t164854 = K2_70699; ({ const Value t164855[] = {({ const Value t164856[] = {listed({Value(222.0), Value(168.0), Value(60.0)})}; call(P15_70703, undefined, t164856, uint32_t(1)); }), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.7 * num(C7_70707)))}; invoke(t164854, NM(556), SITE(102777), t164855, uint32_t(3)); }); })}; invoke(t164852, NM(555), SITE(102778), t164853, uint32_t(1)); }); }), Value(false)}; invoke(t164850, NM(120), SITE(102779), t164851, uint32_t(6)); }); });
(void)({ const Value t164857 = B14_70701; ({ const Value t164858[] = {listed({listed({listed({Value(2.6), Value(0.4)}), listed({Value(2.6), Value(1.05)})})}), Value(0.8), Value(0.8), listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t164857, NM(210), SITE(102780), t164858, uint32_t(4)); }); });
(void)({ const Value t164859[] = {B14_70701, T6_70702, Value((-3.6)), Value(0.5), listed({Value(186.0), Value(104.0), Value(70.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}; call(G.pot_2083, undefined, t164859, uint32_t(6)); });
return undefined;
}
// roof 63009
Value w11268(const Call& c) { (void)c;     Value K2_70915 = c[0]; Value i_70916 = c[1]; Value B14_70917 = c[2]; Value T6_70918 = c[3]; 
(void)({ const Value t165489 = B14_70917; ({ const Value t165490[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t165491 = T6_70918; ({ const Value t165492[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t165491, NM(876), SITE(103079), t165492, uint32_t(1)); }); })}; invoke(t165489, NM(581), SITE(103080), t165490, uint32_t(2)); }); });
return undefined;
}
// function 68452
static Sleeper g11431(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71459 = c[0]; 
Value a2_71460 = ({ const Value t168113 = S44_71459; ({ const Value t168114[] = {TX(1131)}; invoke(t168113, NM(1133), SITE(105280), t168114, uint32_t(1)); }); }); Value n3_71461 = ({ const Value t168115 = S44_71459; ({ const Value t168116[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t168115, NM(1132), SITE(105281), t168116, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168117 = a2_71460; ({ const Value t168118[] = {get(S44_71459, NM(7), SITE(105282)), get(S44_71459, NM(493), SITE(105283))}; invoke(t168117, NM(1131), SITE(105284), t168118, uint32_t(2)); }); })});
{ double i_71462 = 0.0;
for (; less(Value(i_71462), n3_71461, 0); (i_71462 = (i_71462 + 1.0))) {
{
(void)({ const Value t168120 = S44_71459; ({ const Value t168121[] = {TX(1470), Value((-14.0)), a2_71460, Value(1.0)}; invoke(t168120, NM(1117), SITE(105285), t168121, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168122 = a2_71460; ({ const Value t168123[] = {TX(1470), Value(2.0)}; invoke(t168122, NM(1135), SITE(105286), t168123, uint32_t(2)); }); })});
}
} }
if (less(n3_71461, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t168124 = a2_71460; ({ const Value t168125[] = {TX(1382), Value(1.6)}; invoke(t168124, NM(1135), SITE(105287), t168125, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t168126 = a2_71460; ({ const Value t168127[] = {TX(1138), Value(1.4), made(SHAPE(185), {TX(1227), TX(519)})}; invoke(t168126, NM(1135), SITE(105288), t168127, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168128 = a2_71460; invoke(t168128, NM(143), SITE(105289), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68661
static Sleeper g11458(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71511 = c.fn->held_()[0]; const Value i_71532 = c.fn->held_()[1]; const Value b_71531 = c.fn->held_()[2]; const bool walks2_71514 = truthy(c.fn->held_()[3]); const Value to2_71521 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t168574 = S44_71511; ({ const Value t168575[] = {Value((num(i_71532) * num(({ const Value t168576 = S44_71511; ({ const Value t168577[] = {Value(0.05), Value(0.3)}; invoke(t168576, NM(126), SITE(105595), t168577, uint32_t(2)); }); }))))}; invoke(t168574, NM(1074), SITE(105596), t168575, uint32_t(1)); }); })});
(void)({ const double t168578 = 1.0; set(b_71531, NM(1136), Value(t168578), SITE(105597)); t168578; });
if (walks2_71514) {
(void)(co_await Each{({ const Value t168579 = b_71531; ({ const Value t168580[] = {to2_71521, made(SHAPE(271), {Value(1.6)})}; invoke(t168579, NM(143), SITE(105598), t168580, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t168581 = b_71531; ({ const Value t168582[] = {({ Value t168585 = get(b_71531, NM(7), SITE(105599)); add(t168585, Value((num(to2_71521) * num(({ const Value t168583 = S44_71511; ({ const Value t168584[] = {Value(12.0), Value(16.0)}; invoke(t168583, NM(126), SITE(105600), t168584, uint32_t(2)); }); }))))); }), ({ const Value t168586 = S44_71511; ({ const Value t168587[] = {Value(6.0), Value(9.0)}; invoke(t168586, NM(126), SITE(105601), t168587, uint32_t(2)); }); }), made(SHAPE(344), {Value(false)})}; invoke(t168581, NM(1150), SITE(105602), t168582, uint32_t(3)); }); })});
}
(void)({ const bool t168588 = true; set(b_71531, NM(1139), Value(t168588), SITE(105603)); t168588; });
co_return undefined;
}
Value w11458(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11458(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// through 69722
static Sleeper g11501(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_71683 = c[0]; 
const Value t169324 = self; needObject(t169324); Value S44_71684 = get(t169324, NM(846), SITE(106153)); Value D11_71685 = get(get(get(self, NM(1088), SITE(106154)), NM(1140), SITE(106155)), NM(1078), SITE(106156)); Value X_71686 = add(D11_71685, Value(((Jmod(num(get(self, NM(80), SITE(106157))), 3.0) - 1.0) * 0.22))); Value step5_71687 = Value(function(w11502, "step5", 2, {}, 0)); Value R6_71688 = get(get(self, NM(1088), SITE(106158)), NM(673), SITE(106159));
if (!truthy(into2_71683)) {
{
(void)({ const bool t169325 = false; set(self, NM(664), Value(t169325), SITE(106160)); t169325; });
(void)({ const double t169326 = 1.0; set(self, NM(1188), Value(t169326), SITE(106161)); t169326; });
(void)({ const Value t169327 = X_71686; set(self, NM(7), t169327, SITE(106162)); t169327; });
(void)({ const double t169328 = 25.5; set(self, NM(493), Value(t169328), SITE(106163)); t169328; });
(void)({ const Value t169329 = self; invoke(t169329, NM(780), SITE(106164), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t169330 = S44_71684; ({ const Value t169331[] = {Value(2.6)}; invoke(t169330, NM(1074), SITE(106165), t169331, uint32_t(1)); }); })});
}
}
(void)({ const double t169332 = 2.0; set(self, NM(1188), Value(t169332), SITE(106166)); t169332; });
(void)(co_await Each{({ const Value t169333 = S44_71684; ({ const Value t169334[] = {Value(function(w11503, "", 0, {R6_71688}, 2)), Value(4.0)}; invoke(t169333, NM(1146), SITE(106167), t169334, uint32_t(2)); }); })});
if (truthy(into2_71683)) {
{
(void)(co_await Each{({ const Value t169335[] = {self, Value(25.5)}; call(step5_71687, undefined, t169335, uint32_t(2)); })});
(void)({ const double t169336 = 1.0; set(self, NM(1188), Value(t169336), SITE(106168)); t169336; });
(void)({ const Value t169337 = X_71686; set(self, NM(7), t169337, SITE(106169)); t169337; });
(void)({ const double t169338 = 1.0; set(self, NM(370), Value(t169338), SITE(106170)); t169338; });
(void)(co_await Each{({ const Value t169339 = S44_71684; ({ const Value t169340[] = {Value(function(w11504, "", 0, {R6_71688}, 2)), Value(6.0)}; invoke(t169339, NM(1146), SITE(106171), t169340, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169341 = S44_71684; ({ const Value t169342[] = {Value(2.6)}; invoke(t169341, NM(1074), SITE(106172), t169342, uint32_t(1)); }); })});
(void)({ const bool t169343 = true; set(self, NM(664), Value(t169343), SITE(106173)); t169343; });
(void)({ const Value t169344 = D11_71685; set(self, NM(7), t169344, SITE(106174)); t169344; });
(void)({ const Value t169345 = get(G.IN_2068, NM(149), SITE(106175)); set(self, NM(493), t169345, SITE(106176)); t169345; });
}
} else {
(void)(co_await Each{({ const Value t169346[] = {self, Value(24.35)}; call(step5_71687, undefined, t169346, uint32_t(2)); })});
}
(void)({ const double t169347 = 0.0; set(self, NM(1188), Value(t169347), SITE(106177)); t169347; });
co_return undefined;
}
Value w11501(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11501(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// view 69919
Value w11518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1088), SITE(106360)), NM(603), SITE(106361));
}
// dust 71094
Value w11719(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72630 = c[0]; Value a2_72631 = c[1]; Value x_72632 = c[2]; Value y_72633 = c[3]; Value m3_72634 = c[4]; Value t_72635 = c[5]; 
Value P15_72636 = ({ const Value t171510[] = {K2_72630, a2_72631, x_72632, y_72633, m3_72634}; call(G.pen2_2224, undefined, t171510, uint32_t(5)); }); double al_72637 = (1.0 - num(({ const Value t171511[] = {Value(({ Value t171513 = get(a2_72631, NM(174), SITE(107903)); (num(t171513) / num(({ const Value t171512 = get(a2_72631, NM(159), SITE(107904)); truthy(t171512) ? t171512 : Value(1.6); }))); }))}; call(G.clamp7_2206, undefined, t171511, uint32_t(1)); })));
(void)({ const Value t171514 = get(K2_72630, NM(186), SITE(107905)); invoke(t171514, NM(35), SITE(107906), nullptr, uint32_t(0)); });
{ double i_72638 = 0.0;
for (; (i_72638 < 7.0); (i_72638 = (i_72638 + 1.0))) {
{
(void)({ const double t171516 = (0.34 * al_72637); set(get(K2_72630, NM(186), SITE(107907)), NM(30), Value(t171516), SITE(107908)); t171516; });
(void)({ const Value t171517 = P15_72636; ({ const Value t171518[] = {Value(({ double t171521 = ({ double t171519 = ((i_72638 - 3.0) * 0.22); (t171519 * (1.0 + (num(get(a2_72631, NM(174), SITE(107909))) * 0.5))); }); (t171521 + (0.06 * std::sin(({ double t171520 = (num(get(K2_72630, NM(502), SITE(107910))) * 20.0); (t171520 + i_72638); })))); })), Value(({ double t171522 = (0.16 + (0.12 * Jmod(i_72638, 3.0))); (t171522 + (num(get(a2_72631, NM(174), SITE(107911))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_72631, NM(174), SITE(107912)))))), ({ const Value t171523[] = {TX(12005)}; call(t_72635, undefined, t171523, uint32_t(1)); }), Value(false)}; invoke(t171517, NM(349), SITE(107913), t171518, uint32_t(5)); }); });
}
} }
(void)({ const Value t171524 = get(K2_72630, NM(186), SITE(107914)); invoke(t171524, NM(40), SITE(107915), nullptr, uint32_t(0)); });
return undefined;
}
// near14 72512
bool f11781(double c2_73018, Value q2_72998) { Globals& G = *now_; 
return (({ double t172600 = std::fabs((num(get(q2_72998, NM(493), SITE(108781))) - c2_73018)); (t172600 < G.CLEAR3_2253); }) || (equal(get(q2_72998, NM(1225), SITE(108782)), TX(1794)) && ({ double t172603 = ({ double t172601 = (num(get(q2_72998, NM(1068), SITE(108783))) - c2_73018); (t172601 * (num(get(q2_72998, NM(493), SITE(108784))) - c2_73018)); }); (t172603 <= ({ double t172602 = G.CLEAR3_2253; (t172602 * std::fabs((num(get(q2_72998, NM(493), SITE(108785))) - c2_73018))); })); })));
}
// pieces 72551
Value w11786(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73037 = c[0]; 
Value out10_73038 = Value(array());
for (Walk t172623(({ const Value t172624 = get(self, NM(1015), SITE(108824)); invoke(t172624, NM(1415), SITE(108825), nullptr, uint32_t(0)); })); t172623.next();) { Value g_73039 = t172623.now();
{
double X_73040 = ({ Value t172625 = get(g_73039, NM(103), SITE(108826)); (num(t172625) - G.SIGN2_2252); });
if ((std::fabs((X_73040 - num(get(K2_73037, NM(103), SITE(108827))))) < 80.0)) {
(void)({ const Value t172626 = out10_73038; ({ const Value t172627[] = {listed({Value(36.9), Value(function(w11787, "", 0, {K2_73037, Value(X_73040), g_73039}, 2))})}; invoke(t172626, NM(2), SITE(108828), t172627, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t172628 = get(g_73039, NM(103), SITE(108829)); (num(t172628) - num(get(K2_73037, NM(103), SITE(108830)))); })) > 90.0)) {
continue;
}
const Value t172629 = g_73039; needObject(t172629); Value T6_73041 = get(t172629, NM(1199), SITE(108831));
for (Walk t172630(get(g_73039, NM(117), SITE(108832))); t172630.next();) { Value q2_73043 = t172630.now();
{
Value p_73044 = f1961(g_73039, q2_73043, K2_73037);
if (truthy(p_73044)) {
(void)({ const Value t172631 = out10_73038; ({ const Value t172632[] = {listed({get(q2_73043, NM(493), SITE(108833)), Value(function(w11788, "", 0, {K2_73037, p_73044, q2_73043}, 2))})}; invoke(t172631, NM(2), SITE(108834), t172632, uint32_t(1)); }); });
}
}
}
double up6_73042 = (truthy(get(g_73039, NM(1782), SITE(108838))) ? (1.0 - num(({ const Value t172633 = get(K2_73037, NM(207), SITE(108835)); ({ const Value t172634[] = {({ const Value t172635[] = {Value(double(i32(num(get(g_73039, NM(103), SITE(108836)))) | i32(0.0))), Value(771.0)}; call(G.hash_268, undefined, t172635, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t172633, NM(220), SITE(108837), t172634, uint32_t(4)); }); }))) : 0.0);
if ((up6_73042 > 0.01)) {
{
Value m3_73045 = get(g_73039, NM(1782), SITE(108839));
(void)({ const Value t172636 = out10_73038; ({ const Value t172637[] = {listed({get(m3_73045, NM(493), SITE(108840)), Value(function(w11789, "", 0, {K2_73037, Value(up6_73042), m3_73045}, 2))})}; invoke(t172636, NM(2), SITE(108841), t172637, uint32_t(1)); }); });
}
}
}
}
return out10_73038;
}
// clamp 72792
Value w11821(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp8_2410;
}
// med 73175
Value w11887(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73227 = c[0]; Value seed2_73228 = c[1]; Value r4_73229 = c[2]; 
Value l_73230 = Value(array()); double foot8_73231 = 0.07; double n3_73232 = (2.0 + double(i32((num(call(r4_73229, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top3_73233 = double(i32((num(call(r4_73229, undefined, nullptr, uint32_t(0))) * n3_73232)) | i32(0.0));
(void)({ const Value t172923[] = {l_73230, r4_73229, Value((num(W9_73227) * 0.08)), Value((num(W9_73227) * 0.92)), Value(foot8_73231), ({ const Value t172924[] = {Value(0.12), Value(0.2)}; call(r4_73229, undefined, t172924, uint32_t(2)); }), Value((std::ceil((num(W9_73227) * 6.0)) + 3.0))}; call(G.bank3_2286, undefined, t172923, uint32_t(7)); });
{ double i_73234 = 0.0;
for (; (i_73234 < n3_73232); (i_73234 = (i_73234 + 1.0))) {
{
double at19_73235 = (num(W9_73227) * (0.17 + ((0.66 * num(({ double t172927 = i_73234; add(Value(t172927), ({ const Value t172926[] = {Value(0.15), Value(0.85)}; call(r4_73229, undefined, t172926, uint32_t(2)); })); }))) / n3_73232))); Value t_73236 = ((i_73234 == top3_73233) ? ({ const Value t172928[] = {Value(0.54), Value(0.69)}; call(r4_73229, undefined, t172928, uint32_t(2)); }) : ({ const Value t172929[] = {Value(0.25), Value(0.5)}; call(r4_73229, undefined, t172929, uint32_t(2)); })); double wa_73237 = ({ double t172931 = ((num(W9_73227) * num(({ const Value t172930[] = {Value(0.13), Value(0.24)}; call(r4_73229, undefined, t172930, uint32_t(2)); }))) * std::sqrt((2.6 / n3_73232))); double t172932 = (num(W9_73227) * 0.28); Jmin(Jmin(t172931, t172932), (num(t_73236) * 2.2)); });
(void)({ Value t172937 = ({ const Value t172933[] = {W9_73227, Value(at19_73235), Value(wa_73237)}; call(G.within3_2285, undefined, t172933, uint32_t(3)); }); Value t172938 = ({ const Value t172934[] = {Value(1.4), Value(2.3)}; call(r4_73229, undefined, t172934, uint32_t(2)); }); Value t172939 = ({ const Value t172935[] = {Value((-0.25)), Value(0.04)}; call(r4_73229, undefined, t172935, uint32_t(2)); }); f1978(l_73230, r4_73229, t172937, Value(foot8_73231), t_73236, Value(wa_73237), t172938, t172939, ({ const Value t172936[] = {Value((-0.05)), Value(0.08)}; call(r4_73229, undefined, t172936, uint32_t(2)); })); });
}
} }
return listed({l_73230, made(SHAPE(1829), {Value(3.0), Value(6.0), Value(foot8_73231), Value(1.15)}), made(SHAPE(1828), {Value(foot8_73231), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// film 74995
Value w11977(const Call& c) { (void)c;     Value i_73930 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_73930))));
}
// name 75194
Value w12001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_73995 = get(self, NM(1290), SITE(109904)); Value n3_73996 = get(self, NM(219), SITE(109905)); Value names6_73997 = made(SHAPE(1853), {TX(12031), TX(12051), TX(12052), TX(12043)});
if (truthy(({ const Value t174451 = ({ const Value t174450 = o_73995; !truthy(t174450) ? t174450 : Value(less(get(o_73995, NM(489), SITE(109906)), Value(0.05), 1)); }); !truthy(t174451) ? t174451 : Value(((equal(n3_73996, TX(12042)) || equal(n3_73996, TX(12041))) || equal(n3_73996, TX(12043)))); }))) {
return (less(get(o_73995, NM(1106), SITE(109907)), Value(0.5), 1) ? (equal(n3_73996, TX(12043)) ? TX(12053) : TX(12048)) : n3_73996);
}
return ({ const Value t174452 = element(names6_73997, n3_73996); truthy(t174452) ? t174452 : n3_73996; });
}
// field 75200
Value w12002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_73998 = c[0]; Value s2_73999 = c[1]; Value t_74000 = c[2]; Value o_74001 = c[3]; Value F6_74002 = c[4]; 
Value n12_74003 = ({ const Value t174453[] = {get(self, NM(492), SITE(109908)), Value(111.0), Value(({ double t174454 = (num(t_74000) * 0.31); (t174454 + (num(s2_73999) / 61000.0)); }))}; call(G.noise_269, undefined, t174453, uint32_t(3)); }); Value n22_74004 = ({ const Value t174455[] = {get(self, NM(492), SITE(109909)), Value(112.0), Value(({ double t174456 = (num(t_74000) * 0.23); (t174456 - (num(s2_73999) / 83000.0)); }))}; call(G.noise_269, undefined, t174455, uint32_t(3)); }); Value n3_74005 = ({ const Value t174457[] = {get(self, NM(492), SITE(109910)), Value(113.0), Value(({ double t174458 = (num(t_74000) * 0.37); (t174458 + (num(s2_73999) / 47000.0)); }))}; call(G.noise_269, undefined, t174457, uint32_t(3)); });
if (equal(name_73998, TX(3548))) {
{
(void)({ const Value t174459 = get(o_74001, NM(533), SITE(109911)); set(F6_74002, NM(533), t174459, SITE(109912)); t174459; });
(void)({ const Value t174460 = get(o_74001, NM(481), SITE(109913)); set(F6_74002, NM(489), t174460, SITE(109914)); t174460; });
(void)({ const Value t174461 = get(o_74001, NM(641), SITE(109915)); set(F6_74002, NM(641), t174461, SITE(109916)); t174461; });
(void)({ const Value t174462 = get(o_74001, NM(490), SITE(109917)); set(F6_74002, NM(490), t174462, SITE(109918)); t174462; });
(void)({ const Value t174463 = get(o_74001, NM(600), SITE(109919)); set(F6_74002, NM(578), t174463, SITE(109920)); t174463; });
(void)({ const Value t174464 = get(o_74001, NM(370), SITE(109921)); set(F6_74002, NM(370), t174464, SITE(109922)); t174464; });
(void)({ const double t174469 = ({ const double t174468 = ({ const double t174467 = ({ const double t174466 = ({ const double t174465 = 0.0; set(F6_74002, NM(433), Value(t174465), SITE(109923)); t174465; }); set(F6_74002, NM(1462), Value(t174466), SITE(109924)); t174466; }); set(F6_74002, NM(3187), Value(t174467), SITE(109925)); t174467; }); set(F6_74002, NM(534), Value(t174468), SITE(109926)); t174468; }); set(F6_74002, NM(1372), Value(t174469), SITE(109927)); t174469; });
(void)({ const Value t174471 = ({ const Value t174470[] = {Value(((num(get(o_74001, NM(600), SITE(109928))) - 4.0) / 9.0))}; call(G.clamp4_264, undefined, t174470, uint32_t(1)); }); set(F6_74002, NM(1373), t174471, SITE(109929)); t174471; });
(void)({ const double t174472 = ((less(get(o_74001, NM(481), SITE(109931)), Value(0.75), 1) && less(get(o_74001, NM(490), SITE(109932)), Value(7.0), 1)) ? (0.67 * (num(get(o_74001, NM(481), SITE(109930))) - 0.55)) : 0.0); set(F6_74002, NM(1266), Value(t174472), SITE(109933)); t174472; });
double h4_74008 = Jmod(num(t_74000), 24.0); double early3_74009 = ({ Value t174475 = ({ const Value t174473[] = {Value(h4_74008), Value(2.5), Value(5.0)}; call(G.ease_267, undefined, t174473, uint32_t(3)); }); (num(t174475) * (1.0 - num(({ const Value t174474[] = {Value(h4_74008), Value(8.2), Value(10.5)}; call(G.ease_267, undefined, t174474, uint32_t(3)); })))); });
(void)({ const double t174489 = (((early3_74009 > 0.0) && less(get(o_74001, NM(481), SITE(109942)), Value(0.1), 0)) ? ({ double t174488 = ({ double t174486 = ({ double t174483 = ((truthy(({ Value t174477; t174477 = ({ const Value t174479 = ({ const Value t174478 = get(get(self, NM(104), SITE(109934)), NM(675), SITE(109935)); if (t174478.none()) goto L174476; element(t174478, get(o_74001, NM(650), SITE(109936))); }); if (t174479.none()) goto L174476; get(t174479, NM(744), SITE(109937)); }); L174476: t174477; })) ? 0.0 : 0.8) * early3_74009); (t174483 * num(({ const Value t174480[] = {({ const Value t174481[] = {get(self, NM(492), SITE(109938)), Value(91.0), Value(({ double t174482 = (num(s2_73999) / 7000.0); (t174482 + (std::floor((num(t_74000) / 24.0)) * 3.7)); }))}; call(G.noise_269, undefined, t174481, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_267, undefined, t174480, uint32_t(3)); }))); }); (t174486 * (1.0 - num(({ const Value t174484[] = {({ const Value t174485 = get(o_74001, NM(989), SITE(109939)); !t174485.none() ? t174485 : get(o_74001, NM(600), SITE(109940)); }), Value(3.5), Value(6.0)}; call(G.ease_267, undefined, t174484, uint32_t(3)); })))); }); (t174488 * (1.0 - num(({ const Value t174487[] = {get(o_74001, NM(533), SITE(109941)), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t174487, uint32_t(3)); })))); }) : 0.0); set(F6_74002, NM(1250), Value(t174489), SITE(109943)); t174489; });
Value c2_74010 = get(o_74001, NM(533), SITE(109944)); Value w_74011 = get(o_74001, NM(481), SITE(109945));
(void)({ const Value t174493 = ({ const Value t174490[] = {Value(({ double t174492 = ({ double t174491 = ((num(c2_74010) * 1.25) - 0.3); (t174491 + (0.2 * num(n12_74003))); }); (t174492 + (0.5 * num(w_74011))); }))}; call(G.clamp4_264, undefined, t174490, uint32_t(1)); }); set(F6_74002, NM(1370), t174493, SITE(109946)); t174493; });
(void)({ const Value t174498 = ({ const Value t174494[] = {Value(({ double t174497 = (num(c2_74010) * 0.8); (t174497 + ({ double t174496 = (0.25 * num(n22_74004)); (t174496 * num(({ const Value t174495[] = {c2_74010, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t174495, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t174494, uint32_t(1)); }); set(F6_74002, NM(1371), t174498, SITE(109947)); t174498; });
(void)({ const Value t174501 = ({ const Value t174499[] = {Value(({ double t174500 = (0.42 + (0.75 * num(n3_74005))); (t174500 * (1.0 - (0.8 * num(w_74011)))); }))}; call(G.clamp4_264, undefined, t174499, uint32_t(1)); }); set(F6_74002, NM(532), t174501, SITE(109948)); t174501; });
(void)({ const Value t174507 = ({ const Value t174502[] = {Value(({ double t174506 = ({ double t174503 = (1.12 - (0.95 * num(c2_74010))); (t174503 - (0.3 * num(w_74011))); }); (t174506 + ({ double t174505 = (0.3 * num(n22_74004)); (t174505 * num(({ const Value t174504[] = {c2_74010, Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t174504, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t174502, uint32_t(1)); }); set(F6_74002, NM(730), t174507, SITE(109949)); t174507; });
(void)({ const Value t174513 = ({ const Value t174508[] = {Value(({ double t174512 = ({ double t174509 = (1.05 - (0.8 * num(c2_74010))); (t174509 - (0.35 * num(w_74011))); }); (t174512 + ({ double t174511 = (0.55 * num(n12_74003)); (t174511 * num(({ const Value t174510[] = {c2_74010, Value(0.15), Value(0.5)}; call(G.ease_267, undefined, t174510, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t174508, uint32_t(1)); }); set(F6_74002, NM(359), t174513, SITE(109950)); t174513; });
return F6_74002;
}
}
if (equal(name_73998, TX(12030))) {
{
Value q2_74012 = get(self, NM(3178), SITE(109951)); Value w_74013 = get(q2_74012, NM(489), SITE(109952)); double c2_74014 = ({ Value t174515 = get(q2_74012, NM(1063), SITE(109953)); double t174516 = (0.92 * num(({ const Value t174514[] = {w_74013, Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t174514, uint32_t(3)); }))); Jmax(Jmax(num(t174515), t174516), (0.5 * num(get(q2_74012, NM(1282), SITE(109954))))); });
(void)({ const double t174517 = c2_74014; set(F6_74002, NM(533), Value(t174517), SITE(109955)); t174517; });
(void)({ const Value t174518 = w_74013; set(F6_74002, NM(489), t174518, SITE(109956)); t174518; });
(void)({ const double t174519 = (0.12 * c2_74014); set(F6_74002, NM(641), Value(t174519), SITE(109957)); t174519; });
(void)({ const Value t174520 = get(o_74001, NM(490), SITE(109958)); set(F6_74002, NM(490), t174520, SITE(109959)); t174520; });
(void)({ const double t174521 = (30.0 * Jpow(num(get(q2_74012, NM(578), SITE(109960))), 1.4)); set(F6_74002, NM(578), Value(t174521), SITE(109961)); t174521; });
(void)({ const double t174524 = ({ double t174523 = (258.0 + (34.0 * num(({ const Value t174522[] = {get(self, NM(492), SITE(109962)), Value(92.0), Value((num(get(self, NM(502), SITE(109963))) / 420.0))}; call(G.noise_269, undefined, t174522, uint32_t(3)); })))); (t174523 * G.RAD6_2348); }); set(F6_74002, NM(370), Value(t174524), SITE(109964)); t174524; });
(void)({ const double t174528 = ({ const double t174527 = ({ const double t174526 = ({ const double t174525 = 0.0; set(F6_74002, NM(1462), Value(t174525), SITE(109965)); t174525; }); set(F6_74002, NM(3187), Value(t174526), SITE(109966)); t174526; }); set(F6_74002, NM(534), Value(t174527), SITE(109967)); t174527; }); set(F6_74002, NM(1372), Value(t174528), SITE(109968)); t174528; });
(void)({ const double t174532 = ({ Value t174531 = ({ const Value t174529[] = {get(F6_74002, NM(578), SITE(109969)), Value(25.0), Value(34.0)}; call(G.ease_267, undefined, t174529, uint32_t(3)); }); (num(t174531) * num(({ const Value t174530[] = {w_74013, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t174530, uint32_t(3)); }))); }); set(F6_74002, NM(433), Value(t174532), SITE(109970)); t174532; });
(void)({ const Value t174534 = ({ const Value t174533[] = {Value(((num(get(F6_74002, NM(578), SITE(109971))) - 4.0) / 14.0))}; call(G.clamp4_264, undefined, t174533, uint32_t(1)); }); set(F6_74002, NM(1373), t174534, SITE(109972)); t174534; });
(void)({ const Value t174535 = get(q2_74012, NM(1282), SITE(109973)); set(F6_74002, NM(1266), t174535, SITE(109974)); t174535; });
(void)({ const double t174536 = (0.95 * Jpow(num(get(q2_74012, NM(1250), SITE(109975))), 1.7)); set(F6_74002, NM(1250), Value(t174536), SITE(109976)); t174536; });
(void)({ const Value t174538 = ({ const Value t174537[] = {Value((((c2_74014 * 1.25) - 0.3) + (0.5 * num(w_74013))))}; call(G.clamp4_264, undefined, t174537, uint32_t(1)); }); set(F6_74002, NM(1370), t174538, SITE(109977)); t174538; });
(void)({ const Value t174540 = ({ const Value t174539[] = {Value((c2_74014 * 0.8))}; call(G.clamp4_264, undefined, t174539, uint32_t(1)); }); set(F6_74002, NM(1371), t174540, SITE(109978)); t174540; });
(void)({ const Value t174543 = ({ const Value t174541[] = {Value(({ double t174542 = (0.42 + (0.4 * num(n3_74005))); (t174542 * (1.0 - (0.8 * num(w_74013)))); }))}; call(G.clamp4_264, undefined, t174541, uint32_t(1)); }); set(F6_74002, NM(532), t174543, SITE(109979)); t174543; });
(void)({ const Value t174545 = ({ const Value t174544[] = {Value(((1.12 - (0.95 * c2_74014)) - (0.3 * num(w_74013))))}; call(G.clamp4_264, undefined, t174544, uint32_t(1)); }); set(F6_74002, NM(730), t174545, SITE(109980)); t174545; });
(void)({ const Value t174547 = ({ const Value t174546[] = {Value(((1.05 - (0.8 * c2_74014)) - (0.35 * num(w_74013))))}; call(G.clamp4_264, undefined, t174546, uint32_t(1)); }); set(F6_74002, NM(359), t174547, SITE(109981)); t174547; });
return F6_74002;
}
}
Value p_74006 = (equal(name_73998, TX(12032)) ? ({ const Value t174548 = get(self, NM(1015), SITE(109982)); truthy(t174548) ? t174548 : get(G.P10_2355, NM(3209), SITE(109983)); }) : element(G.P10_2355, name_73998));
for (Walk t174549(G.KEYS_2358); t174549.next();) { Value k_74015 = t174549.now();
(void)({ const Value t174551 = ({ const Value t174550 = element(p_74006, k_74015); truthy(t174550) ? t174550 : Value(0.0); }); put(F6_74002, k_74015, t174551); t174551; });
}
{
Value l_74016 = (equal(name_73998, TX(12032)) ? null : element(G.LAYERS_2356, name_73998));
if (truthy(l_74016)) {
{
(void)({ const Value t174552 = element(l_74016, 0.0); set(F6_74002, NM(1370), t174552, SITE(109984)); t174552; });
(void)({ const Value t174555 = ({ const Value t174553[] = {Value(({ Value t174554 = element(l_74016, 1.0); (num(t174554) * (1.0 + (0.3 * num(n22_74004)))); }))}; call(G.clamp4_264, undefined, t174553, uint32_t(1)); }); set(F6_74002, NM(1371), t174555, SITE(109985)); t174555; });
(void)({ const Value t174558 = ({ const Value t174556[] = {Value(({ Value t174557 = element(l_74016, 2.0); (num(t174557) * (1.0 + (1.1 * num(n3_74005)))); }))}; call(G.clamp4_264, undefined, t174556, uint32_t(1)); }); set(F6_74002, NM(532), t174558, SITE(109986)); t174558; });
(void)({ const Value t174562 = ({ const Value t174559[] = {({ Value t174561 = element(l_74016, 3.0); add(t174561, Value(({ double t174560 = (0.22 * num(n22_74004)); (t174560 * num(element(l_74016, 1.0))); }))); })}; call(G.clamp4_264, undefined, t174559, uint32_t(1)); }); set(F6_74002, NM(730), t174562, SITE(109987)); t174562; });
(void)({ const Value t174567 = ({ const Value t174563[] = {({ Value t174566 = element(l_74016, 4.0); add(t174566, Value(({ double t174565 = ({ double t174564 = (0.4 * num(n12_74003)); (t174564 * Jmin(1.0, (3.0 * num(element(l_74016, 4.0))))); }); (t174565 * (less(element(l_74016, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp4_264, undefined, t174563, uint32_t(1)); }); set(F6_74002, NM(359), t174567, SITE(109988)); t174567; });
}
} else {
if (equal(({ Value t174569 = ({ Value t174568 = get(F6_74002, NM(1370), SITE(109989)); add(t174568, get(F6_74002, NM(1371), SITE(109990))); }); add(t174569, get(F6_74002, NM(532), SITE(109991))); }), Value(0.0))) {
{
(void)({ const Value t174570 = get(F6_74002, NM(533), SITE(109992)); set(F6_74002, NM(1370), t174570, SITE(109993)); t174570; });
}
}
}
}
(void)({ const Value t174572 = ({ const Value t174571 = get(p_74006, NM(641), SITE(109994)); !t174571.none() ? t174571 : Value((0.12 * num(get(F6_74002, NM(533), SITE(109995))))); }); set(F6_74002, NM(641), t174572, SITE(109996)); t174572; });
Value T6_74007 = (equal(name_73998, TX(12032)) ? ({ Value t174575 = get(p_74006, NM(490), SITE(109997)); add(t174575, Value((0.0065 * ({ Value t174574 = ({ const Value t174573 = get(p_74006, NM(1374), SITE(109998)); !t174573.none() ? t174573 : Value(500.0); }); (num(t174574) - num(get(o_74001, NM(42), SITE(109999)))); })))); }) : get(o_74001, NM(490), SITE(110000)));
if ((!equal(name_73998, TX(12032)) && ({ Value t174576 = get(self, NM(3188), SITE(110001)); !equal(t174576, Value(G.RANDOM_2351)); }))) {
{
if ((({ Value t174577 = get(p_74006, NM(458), SITE(110002)); !equal(t174577, ({ 0.0; undefined; })); }) && ({ Value t174578 = T6_74007; less(t174578, get(p_74006, NM(458), SITE(110003)), 1); }))) {
(void)(T6_74007 = Value(({ Value t174580 = get(p_74006, NM(458), SITE(110004)); Jmax(num(t174580), ({ Value t174579 = T6_74007; (num(t174579) - num(get(p_74006, NM(1126), SITE(110005)))); })); })));
}
if ((({ Value t174581 = get(p_74006, NM(457), SITE(110006)); !equal(t174581, ({ 0.0; undefined; })); }) && ({ Value t174582 = T6_74007; less(t174582, get(p_74006, NM(457), SITE(110007)), 0); }))) {
(void)(T6_74007 = Value(({ Value t174584 = get(p_74006, NM(457), SITE(110008)); Jmin(num(t174584), num(({ Value t174583 = T6_74007; add(t174583, get(p_74006, NM(882), SITE(110009))); }))); })));
}
if ((({ Value t174585 = get(p_74006, NM(2960), SITE(110010)); !equal(t174585, ({ 0.0; undefined; })); }) && ({ Value t174586 = T6_74007; less(t174586, get(p_74006, NM(2960), SITE(110011)), 0); }))) {
(void)(T6_74007 = Value(({ Value t174587 = get(p_74006, NM(2960), SITE(110012)); Jmin(num(t174587), num(add(T6_74007, Value(10.0)))); })));
}
}
} else {
if (({ Value t174588 = get(self, NM(3188), SITE(110013)); equal(t174588, Value(G.RANDOM_2351)); })) {
{
Value H7_74017 = get(self, NM(3195), SITE(110014)); Value a2_74018 = ({ const Value t174589[] = {get(self, NM(492), SITE(110015)), Value(131.0), Value((num(H7_74017) / 1.7))}; call(G.noise_269, undefined, t174589, uint32_t(3)); }); Value b_74019 = ({ const Value t174590[] = {get(self, NM(492), SITE(110016)), Value(132.0), Value((num(H7_74017) / 2.6))}; call(G.noise_269, undefined, t174590, uint32_t(3)); });
(void)({ const Value t174591 = F6_74002; const Value t174593 = get(t174591, NM(489), SITE(110017)); const double t174594 = (num(t174593) * (0.82 + (0.4 * num(a2_74018)))); set(t174591, NM(489), Value(t174594), SITE(110018)); t174594; });
(void)({ const Value t174598 = ({ const Value t174595[] = {({ Value t174597 = get(F6_74002, NM(533), SITE(110019)); add(t174597, Value(({ double t174596 = (0.16 * num(b_74019)); (t174596 * Jmin(1.0, (4.0 * num(get(F6_74002, NM(533), SITE(110020)))))); }))); })}; call(G.clamp4_264, undefined, t174595, uint32_t(1)); }); set(F6_74002, NM(533), t174598, SITE(110021)); t174598; });
(void)({ const Value t174602 = ({ const Value t174599[] = {({ Value t174601 = get(F6_74002, NM(1370), SITE(110022)); add(t174601, Value(({ double t174600 = (0.16 * num(b_74019)); (t174600 * Jmin(1.0, (4.0 * num(get(F6_74002, NM(1370), SITE(110023)))))); }))); })}; call(G.clamp4_264, undefined, t174599, uint32_t(1)); }); set(F6_74002, NM(1370), t174602, SITE(110024)); t174602; });
(void)({ const Value t174603 = F6_74002; const Value t174605 = get(t174603, NM(578), SITE(110025)); const double t174606 = (num(t174605) * (1.0 + (0.35 * num(a2_74018)))); set(t174603, NM(578), Value(t174606), SITE(110026)); t174606; });
if (truthy(get(p_74006, NM(457), SITE(110027)))) {
(void)(T6_74007 = add(T6_74007, Value(4.0)));
}
(void)(T6_74007 = Value(({ Value t174608 = T6_74007; (num(t174608) - (1.5 * num(({ const Value t174607[] = {get(F6_74002, NM(489), SITE(110028)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t174607, uint32_t(3)); })))); })));
}
}
}
(void)({ const Value t174609 = T6_74007; set(F6_74002, NM(490), t174609, SITE(110029)); t174609; });
(void)({ const Value t174613 = ({ const Value t174612 = get(p_74006, NM(370), SITE(110030)); !t174612.none() ? t174612 : Value(({ double t174611 = (258.0 + (34.0 * num(({ const Value t174610[] = {get(self, NM(492), SITE(110031)), Value(92.0), Value((num(get(self, NM(502), SITE(110032))) / 420.0))}; call(G.noise_269, undefined, t174610, uint32_t(3)); })))); (t174611 * G.RAD6_2348); })); }); set(F6_74002, NM(370), t174613, SITE(110033)); t174613; });
if (truthy(get(p_74006, NM(1740), SITE(110034)))) {
{
Value q0_74020 = ({ const Value t174614[] = {Value(({ double t174618 = (num(({ const Value t174615[] = {get(self, NM(492), SITE(110035)), Value(93.0), Value(({ Value t174616 = add(s2_73999, Value((num(get(self, NM(502), SITE(110036))) * 9.0))); (num(t174616) / num(get(p_74006, NM(1740), SITE(110037)))); }))}; call(G.noise_269, undefined, t174615, uint32_t(3)); })) * 0.8); (t174618 + (num(({ const Value t174617[] = {get(self, NM(492), SITE(110038)), Value(94.0), Value((num(s2_73999) / (num(get(p_74006, NM(1740), SITE(110039))) * 0.3)))}; call(G.noise_269, undefined, t174617, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_267, undefined, t174614, uint32_t(3)); }); Value k_74021 = get(self, NM(1312), SITE(110040)); Value beat3_74022 = (less(k_74021, Value(0.0), 1) ? ({ const Value t174619[] = {Value((0.15 - std::cos(((2.0 * M_PI) * ({ double t174621 = (num(get(self, NM(502), SITE(110041))) / 96.0); (t174621 + (0.1 * num(({ const Value t174620[] = {get(self, NM(492), SITE(110042)), Value(97.0), Value((num(get(self, NM(502), SITE(110043))) / 140.0))}; call(G.noise_269, undefined, t174620, uint32_t(3)); })))); }))))), Value((-0.5)), Value(0.6)}; call(G.ease_267, undefined, t174619, uint32_t(3)); }) : Value(0.0)); Value q2_74023 = ({ const Value t174622[] = {q0_74020, Value(Jmax(num(q0_74020), num(beat3_74022))), k_74021}; call(G.mix3_265, undefined, t174622, uint32_t(3)); });
(void)({ const Value t174623 = F6_74002; const Value t174625 = get(t174623, NM(489), SITE(110044)); const double t174626 = (num(t174625) * num(({ const Value t174627[] = {Value((0.12 + (0.88 * num(q2_74023)))), Value((0.34 + (0.66 * num(q2_74023)))), k_74021}; call(G.mix3_265, undefined, t174627, uint32_t(3)); }))); set(t174623, NM(489), Value(t174626), SITE(110045)); t174626; });
(void)({ const Value t174628 = F6_74002; const Value t174630 = get(t174628, NM(1372), SITE(110046)); const double t174631 = (num(t174630) * num((less(q2_74023, Value(0.6), 1) ? Value(1.0) : ({ const Value t174632[] = {q2_74023, Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t174632, uint32_t(3)); })))); set(t174628, NM(1372), Value(t174631), SITE(110047)); t174631; });
}
}
if (truthy(get(F6_74002, NM(1250), SITE(110048)))) {
{
Value k_74024 = ({ const Value t174633[] = {Value(({ double t174636 = (0.78 + (0.34 * num(({ const Value t174634[] = {get(self, NM(492), SITE(110049)), Value(95.0), Value((num(s2_73999) / 900.0))}; call(G.noise_269, undefined, t174634, uint32_t(3)); })))); (t174636 + (0.3 * num(({ const Value t174635[] = {get(self, NM(492), SITE(110050)), Value(96.0), Value((num(s2_73999) / 260.0))}; call(G.noise_269, undefined, t174635, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t174633, uint32_t(1)); });
(void)({ const Value t174637 = F6_74002; const Value t174639 = get(t174637, NM(1250), SITE(110051)); const double t174640 = (num(t174639) * num(({ const Value t174641[] = {k_74024, Value((0.72 + (0.3 * (num(k_74024) - 0.72)))), get(self, NM(1312), SITE(110052))}; call(G.mix3_265, undefined, t174641, uint32_t(3)); }))); set(t174637, NM(1250), Value(t174640), SITE(110053)); t174640; });
}
}
if (equal(name_73998, TX(12038))) {
{
Value e_74025 = get(self, NM(287), SITE(110054));
(void)({ const Value t174642 = F6_74002; const Value t174644 = get(t174642, NM(578), SITE(110055)); const double t174645 = (num(t174644) * num(({ const Value t174646[] = {Value(1.0), Value(0.07), e_74025}; call(G.mix3_265, undefined, t174646, uint32_t(3)); }))); set(t174642, NM(578), Value(t174645), SITE(110056)); t174645; });
(void)({ const Value t174647 = F6_74002; const Value t174649 = get(t174647, NM(489), SITE(110057)); const double t174650 = (num(t174649) * (1.0 - num(e_74025))); set(t174647, NM(489), Value(t174650), SITE(110058)); t174650; });
(void)({ const Value t174652 = ({ const Value t174651[] = {Value(1.0), Value(0.32), e_74025}; call(G.mix3_265, undefined, t174651, uint32_t(3)); }); set(F6_74002, NM(533), t174652, SITE(110059)); t174652; });
(void)({ const Value t174654 = ({ const Value t174653[] = {get(F6_74002, NM(1370), SITE(110060)), Value(0.2), e_74025}; call(G.mix3_265, undefined, t174653, uint32_t(3)); }); set(F6_74002, NM(1370), t174654, SITE(110061)); t174654; });
(void)({ const Value t174656 = ({ const Value t174655[] = {get(F6_74002, NM(1371), SITE(110062)), Value(0.2), e_74025}; call(G.mix3_265, undefined, t174655, uint32_t(3)); }); set(F6_74002, NM(1371), t174656, SITE(110063)); t174656; });
(void)({ const Value t174658 = ({ const Value t174657[] = {get(F6_74002, NM(532), SITE(110064)), Value(0.5), e_74025}; call(G.mix3_265, undefined, t174657, uint32_t(3)); }); set(F6_74002, NM(532), t174658, SITE(110065)); t174658; });
(void)({ const Value t174660 = ({ const Value t174659[] = {get(F6_74002, NM(730), SITE(110066)), Value(0.8), e_74025}; call(G.mix3_265, undefined, t174659, uint32_t(3)); }); set(F6_74002, NM(730), t174660, SITE(110067)); t174660; });
(void)({ const Value t174662 = ({ const Value t174661[] = {get(F6_74002, NM(359), SITE(110068)), Value(0.1), e_74025}; call(G.mix3_265, undefined, t174661, uint32_t(3)); }); set(F6_74002, NM(359), t174662, SITE(110069)); t174662; });
(void)({ const Value t174663 = F6_74002; const Value t174665 = get(t174663, NM(1373), SITE(110070)); const double t174666 = (num(t174665) * (1.0 - num(e_74025))); set(t174663, NM(1373), Value(t174666), SITE(110071)); t174666; });
if (({ Value t174667 = get(self, NM(1240), SITE(110072)); less(t174667, Value((G.EYE3_2377 + 100.0)), 1); })) {
(void)({ const Value t174668 = F6_74002; const Value t174670 = get(t174668, NM(370), SITE(110073)); const Value t174671 = add(t174670, Value(M_PI)); set(t174668, NM(370), t174671, SITE(110074)); t174671; });
}
}
}
return F6_74002;
}
// function 78365
Value w12254(const Call& c) { (void)c;     Value p3_75827 = c[0]; 
return ({ const Value t179074 = p3_75827; ({ const Value t179075[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(12164), Value(0.0)}; invoke(t179074, NM(549), SITE(113572), t179075, uint32_t(6)); }); });
}
// function 78535
Value w12285(const Call& c) { (void)c;   const Value p_75920 = c.fn->held_()[0];  const Value t179358 = listOf(c[0]); Value a2_75921 = element(t179358, 0.0); Value r4_75922 = element(t179358, 1.0); 
(void)({ const Value t179359 = p_75920; ({ const Value t179360[] = {a2_75921, Value((-num(r4_75922))), Value(0.028), Value((num(r4_75922) * 2.0)), TX(4353)}; invoke(t179359, NM(61), SITE(113732), t179360, uint32_t(5)); }); });
(void)({ const Value t179361 = p_75920; ({ const Value t179362[] = {listed({listed({add(a2_75921, Value(0.009)), Value((-num(r4_75922)))}), listed({add(a2_75921, Value(0.009)), r4_75922})}), TX(1840), Value(0.004)}; invoke(t179361, NM(117), SITE(113733), t179362, uint32_t(3)); }); });
(void)({ const Value t179363 = p_75920; ({ const Value t179364[] = {listed({listed({add(a2_75921, Value(0.019)), Value((-num(r4_75922)))}), listed({add(a2_75921, Value(0.019)), r4_75922})}), TX(1840), Value(0.004)}; invoke(t179363, NM(117), SITE(113734), t179364, uint32_t(3)); }); });
return undefined;
}
// function 78959
Value w12346(const Call& c) { (void)c;     Value n3_76092 = c[0]; 
return made(SHAPE(33), {Value((2.44 + (num(n3_76092) * 0.228))), Value(1.02)});
}
// cutNow 79036
Value w12353(const Call& c) { Globals& G = *now_; (void)c;     Value P15_76101 = c[0]; Value doy_76102 = c[1]; 
return Value((equal(get(P15_76101, NM(83), SITE(113933)), TX(2561)) && ({ Value t179740 = ({ const Value t179735 = P15_76101; ({ const Value t179736[] = {Value(3.0)}; invoke(t179735, NM(140), SITE(113934), t179736, uint32_t(1)); }); }); less(t179740, Value((0.03 + (0.33 * ({ double t179739 = (1.0 - num(({ const Value t179737[] = {doy_76102, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t179737, uint32_t(3)); }))); Jmax(t179739, num(({ const Value t179738[] = {doy_76102, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t179738, uint32_t(3)); }))); })))), 0); })));
}
// function 79781
Value w12399(const Call& c) { (void)c;     Value v_76397 = c[0]; 
return Value((num(v_76397) * 0.95));
}
// driver2 80939
Value w12448(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76641 = c[0]; Value r4_76642 = c[1]; Value t180660 = c[2]; if (t180660.undef()) t180660 = Value(0.0); Value need3_76643 = t180660; 
return Value(({ Value t180663 = ({ const Value t180661[] = {get(L5_76641, NM(630), SITE(114497)), Value((num(r4_76642) * num(r4_76642))), Value(3.6), Value((-2.6))}; call(G.lampAt_2602, undefined, t180661, uint32_t(4)); }); Jmax(num(t180663), num(({ const Value t180662[] = {need3_76643}; call(G.clamp4_264, undefined, t180662, uint32_t(1)); }))); }));
}
// r 87852
Value w12616(const Call& c) { (void)c;   const Value T6_77795 = c.fn->held_()[0]; const Value e_77796 = c.fn->held_()[1];  Value n3_77797 = c[0]; 
return (equal(n3_77797, Value(3.0)) ? ({ Value t183489 = ({ const Value t183487 = T6_77795; ({ const Value t183488[] = {Value(3.0)}; invoke(t183487, NM(61), SITE(116244), t183488, uint32_t(1)); }); }); add(t183489, Value((num(e_77796) * 0.5))); }) : ({ const Value t183490 = T6_77795; ({ const Value t183491[] = {n3_77797}; invoke(t183490, NM(61), SITE(116245), t183491, uint32_t(1)); }); }));
}
// function 88100
Value w12651(const Call& c) { (void)c;   const Value a2_77941 = c.fn->held_()[0];  Value __77942 = c[0]; Value e_77943 = c[1]; 
return listed({listed({({ Value t183903 = add(a2_77941, Value(0.3)); add(t183903, Value((num(e_77943) * 0.27))); }), Value(0.0)}), listed({({ Value t183904 = add(a2_77941, Value(0.2)); add(t183904, Value((num(e_77943) * 0.28))); }), Value(1.72)})});
}
// r4 88517
Value f12713(Value n3_78241, Value o_78230) { Globals& G = *now_; 
return ({ const Value t184501[] = {get(o_78230, NM(492), SITE(116866)), n3_78241}; call(G.hash_268, undefined, t184501, uint32_t(2)); });
}
Value w12713(const Call& c) { (void)c; const Value o_78230 = c.fn->held_()[0]; return Value(f12713(c[0], o_78230)); }
// middle 88545
Value w12717(const Call& c) { Globals& G = *now_; (void)c;     Value world_78253 = c[0]; Value t_78254 = c[1]; 
if (truthy(get(t_78254, NM(484), SITE(116867)))) {
return null;
}
Value look7_78255 = ({ const Value t184504[] = {world_78253, Value((num(({ Value t184505 = get(t_78254, NM(103), SITE(116868)); add(t184505, get(t_78254, NM(101), SITE(116869))); })) / 2.0))}; call(G.lookOf4_2776, undefined, t184504, uint32_t(2)); }); bool chalet2_78256 = equal(look7_78255, TX(2078)); double G23_78257 = (chalet2_78256 ? 15.5 : 60.0); double g_78258 = Jround(((num(({ Value t184506 = get(t_78254, NM(103), SITE(116870)); add(t184506, get(t_78254, NM(101), SITE(116871))); })) / 2.0) / G23_78257)); double A3_78259 = (g_78258 * G23_78257); Value l_78260 = ({ const Value t184507 = world_78253; ({ const Value t184508[] = {Value((A3_78259 - 3000.0)), Value((A3_78259 + 3000.0))}; invoke(t184507, NM(100), SITE(116872), t184508, uint32_t(2)); }); });
if (chalet2_78256) {
{
const Value t184509 = listOf(f382(world_78253, t_78254)); Value a2_78263 = element(t184509, 0.0); Value b_78264 = element(t184509, 1.0);
return (truthy(({ const bool t184511 = (less(Value(A3_78259), a2_78263, 1) && less(Value(A3_78259), b_78264, 0)); !t184511 ? Value(t184511) : ({ const Value t184510[] = {l_78260, Value((A3_78259 + 7.0)), Value(22.0)}; call(G.clear_1032, undefined, t184510, uint32_t(3)); }); })) ? made(SHAPE(1898), {TX(12357), Value(1.0), Value(A3_78259), Value(94.0), Value(std::fabs(g_78258))}) : null);
}
}
if (truthy(({ const Value t184517 = ({ const Value t184515 = ({ const Value t184514 = get(get(({ const Value t184512 = world_78253; ({ const Value t184513[] = {Value(A3_78259)}; invoke(t184512, NM(480), SITE(116873), t184513, uint32_t(1)); }); }), NM(329), SITE(116874)), NM(1633), SITE(116875)); truthy(t184514) ? t184514 : Value(less(Value(A3_78259), add(get(t_78254, NM(103), SITE(116876)), Value(90.0)), 2)); }); truthy(t184515) ? t184515 : Value(((A3_78259 + G23_78257) >= (num(get(t_78254, NM(101), SITE(116877))) - 110.0))); }); truthy(t184517) ? t184517 : Value(!truthy(({ const Value t184516[] = {l_78260, Value((A3_78259 + (G23_78257 / 2.0))), Value(46.0)}; call(G.clear_1032, undefined, t184516, uint32_t(3)); }))); }))) {
return null;
}
Value what_78261 = ({ const Value t184518 = element(made(SHAPE(1899), {TX(12358), TX(2073)}), look7_78255); truthy(t184518) ? t184518 : TX(12357); }); bool lift6_78262 = equal(what_78261, TX(2073));
return made(SHAPE(1900), {what_78261, Value((A3_78259 + (lift6_78262 ? 22.0 : 8.0))), Value((lift6_78262 ? 74.0 : 92.0)), Value(double(i32(g_78258) & i32(1023.0))), Value(g_78258)});
}
// function 89577
Value w12820(const Call& c) { (void)c;     Value e_78653 = c[0]; 
return Value(less(get(get(e_78653, NM(501), SITE(117369)), NM(42), SITE(117370)), Value(1700.0), 0));
}
// shown 90477
Value w12894(const Call& c) { (void)c;     Value K2_78964 = c[0]; Value a2_78965 = c[1]; Value draw5_78966 = c[2]; 
if (less(a2_78965, Value(0.015), 0)) {
return undefined;
}
Value was_78967 = get(get(K2_78964, NM(186), SITE(117640)), NM(30), SITE(117641));
(void)({ Value t185834 = get(K2_78964, NM(186), SITE(117642)); ({ const double t185833 = (num(was_78967) * num(a2_78965)); set(t185834, NM(30), Value(t185833), SITE(117643)); t185833; }); });
(void)call(draw5_78966, undefined, nullptr, uint32_t(0));
(void)({ const Value t185835 = was_78967; set(get(K2_78964, NM(186), SITE(117644)), NM(30), t185835, SITE(117645)); t185835; });
return undefined;
}
// function 91093
Value w12948(const Call& c) { (void)c;   const double breath_79341 = num(c.fn->held_()[0]);  Value p_79350 = c[0]; 
return listed({element(p_79350, 0.0), add(element(p_79350, 1.0), Value(breath_79341))});
}
// set5 91728
Value w13028(const Call& c) { (void)c;     Value n3_79764 = c[0]; Value f3_79765 = c[1]; 
return ({ const Value t188288 = global(NM(122), SITE(119208)); ({ const Value t188289[] = {made(SHAPE(6), {n3_79764}), Value(function(w13029, "", 2, {f3_79765}, 2))}; invoke(t188288, NM(123), SITE(119209), t188289, uint32_t(2)); }); });
}
// function 92049
Value w13049(const Call& c) { (void)c;     Value R6_79840 = c[0]; 
return Value((truthy(get(R6_79840, NM(184), SITE(119231))) ? 1.0 : 0.0));
}
// function 92872
Value w13102(const Call& c) { Globals& G = *now_; (void)c;     Value e_79994 = c[0]; 
return ({ const Value t188646 = ({ const Value t188645[] = {e_79994}; call(G.warm8_2952, undefined, t188645, uint32_t(1)); }); !truthy(t188646) ? t188646 : Value(less(get(get(e_79994, NM(501), SITE(119439)), NM(490), SITE(119440)), Value(19.0), 1)); });
}
// function 93696
Value w13152(const Call& c) { (void)c;   const Value R6_80198 = c.fn->held_()[0];  Value p_80202 = c[0]; 
return ({ Arr* t188958 = array(1); spread(t188958, p_80202); const Value t188958r = call(R6_80198, undefined, t188958->a, uint32_t(t188958->n)); keep(t188958); t188958r; });
}
// shed 93705
Value w13156(const Call& c) { (void)c;     Value P15_80208 = c[0]; Value a2_80209 = c[1]; Value b_80210 = c[2]; Value w_80211 = c[3]; Value h4_80212 = c[4]; Value q2_80213 = c[5]; Value roof6_80214 = c[6]; Value t188962 = c[7]; if (t188962.undef()) t188962 = Value(false); Value open11_80215 = t188962; 
(void)({ const Value t188963 = P15_80208; ({ const Value t188964[] = {a2_80209, b_80210, w_80211, h4_80212, q2_80213}; invoke(t188963, NM(476), SITE(119598), t188964, uint32_t(5)); }); });
(void)({ const Value t188965 = P15_80208; ({ const Value t188966[] = {listed({listed({Value((num(a2_80209) - 0.8)), Value((num(add(b_80210, h4_80212)) - 0.1))}), listed({add(a2_80209, Value((num(w_80211) / 2.0))), ({ Value t188967 = add(b_80210, h4_80212); add(t188967, Value((num(w_80211) * 0.16))); })}), listed({add(add(a2_80209, w_80211), Value(0.8)), Value((num(add(b_80210, h4_80212)) - 0.1))})}), ({ const Value t188968 = P15_80208; ({ const Value t188969[] = {roof6_80214}; invoke(t188968, NM(565), SITE(119599), t188969, uint32_t(1)); }); })}; invoke(t188965, NM(562), SITE(119600), t188966, uint32_t(2)); }); });
if (truthy(open11_80215)) {
(void)({ const Value t188970 = P15_80208; ({ const Value t188971[] = {add(a2_80209, Value((num(w_80211) * 0.12))), b_80210, Value((num(w_80211) * 0.76)), Value((num(h4_80212) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t188970, NM(476), SITE(119601), t188971, uint32_t(5)); }); });
}
return undefined;
}
// beaverpond 94430
Value w13221(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80646 = c[0]; Value i_80647 = c[1]; Value T6_80648 = c[2]; 
Value P15_80649 = ({ const Value t190243[] = {K2_80646, T6_80648}; call(G.kit3_2990, undefined, t190243, uint32_t(2)); }); Value sky3_80650 = ({ const Value t190244 = K2_80646; ({ const Value t190245[] = {({ const Value t190246 = K2_80646; ({ const Value t190247[] = {get(get(K2_80646, NM(207), SITE(120361)), NM(579), SITE(120362)), get(get(K2_80646, NM(207), SITE(120363)), NM(104), SITE(120364)), Value(0.4)}; invoke(t190246, NM(556), SITE(120365), t190247, uint32_t(3)); }); })}; invoke(t190244, NM(555), SITE(120366), t190245, uint32_t(1)); }); });
(void)({ const Value t190248 = P15_80649; ({ const Value t190249[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky3_80650}; invoke(t190248, NM(562), SITE(120367), t190249, uint32_t(2)); }); });
(void)({ const Value t190250 = P15_80649; ({ const Value t190251[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t190252 = K2_80646; ({ const Value t190253[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t190252, NM(584), SITE(120368), t190253, uint32_t(1)); }); }), Value(1.6)}; invoke(t190250, NM(210), SITE(120369), t190251, uint32_t(3)); }); });
{ double e_80651 = 0.0;
for (; (e_80651 < 26.0); (e_80651 = (e_80651 + 1.0))) {
{
double a2_80652 = ((-33.0) + (e_80651 * 2.5));
(void)({ const Value t190255 = P15_80649; ({ const Value t190256[] = {listed({listed({listed({Value((a2_80652 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t190257[] = {Value(e_80651), Value(3.0)}; call(G.hash_268, undefined, t190257, uint32_t(2)); })))))}), listed({Value((a2_80652 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t190258[] = {Value(e_80651), Value(4.0)}; call(G.hash_268, undefined, t190258, uint32_t(2)); })))))})})}), (truthy(double(i32(e_80651) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P15_80649, NM(302), SITE(120370))))))}; invoke(t190255, NM(210), SITE(120371), t190256, uint32_t(3)); }); });
}
} }
(void)({ const Value t190259 = P15_80649; ({ const Value t190260[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t190259, NM(562), SITE(120372), t190260, uint32_t(2)); }); });
(void)({ const Value t190261 = P15_80649; ({ const Value t190262[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t190261, NM(210), SITE(120373), t190262, uint32_t(3)); }); });
for (Walk t190263(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t190263.next();) { const Value t190264 = listOf(t190263.now()); Value a2_80653 = element(t190264, 0.0); Value h4_80654 = element(t190264, 1.0);
(void)({ const Value t190265 = P15_80649; ({ const Value t190266[] = {listed({listed({listed({a2_80653, Value(0.3)}), listed({add(a2_80653, Value(0.2)), h4_80654})}), listed({listed({add(a2_80653, Value(0.1)), Value((num(h4_80654) * 0.6))}), listed({add(a2_80653, Value(1.0)), Value((num(h4_80654) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t190265, NM(210), SITE(120374), t190266, uint32_t(3)); }); });
}
if ((less(get(get(K2_80646, NM(207), SITE(120375)), NM(630), SITE(120376)), Value((-8.0)), 1) && less(get(K2_80646, NM(613), SITE(120377)), Value(0.4), 0))) {
{
Value q2_80655 = ({ const Value t190267[] = {K2_80646, Value(7.0), Value(0.5), ({ const Value t190268 = T6_80648; ({ const Value t190269[] = {Value(3.0)}; invoke(t190268, NM(61), SITE(120378), t190269, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t190267, uint32_t(4)); }); Value a2_80656 = add(get(q2_80655, NM(7), SITE(120379)), Value(3.0));
(void)({ const Value t190270 = P15_80649; ({ const Value t190271[] = {listed({listed({Value((num(a2_80656) - 0.5)), Value(0.9)}), listed({Value((num(a2_80656) - 0.2)), Value(1.15)}), listed({add(a2_80656, Value(0.4)), Value(1.12)}), listed({add(a2_80656, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t190270, NM(562), SITE(120380), t190271, uint32_t(3)); }); });
(void)({ const Value t190272 = P15_80649; ({ const Value t190273[] = {listed({listed({listed({Value((num(a2_80656) - (0.5 * num(get(q2_80655, NM(370), SITE(120381)))))), Value(0.9)}), listed({Value((num(a2_80656) - (4.0 * num(get(q2_80655, NM(370), SITE(120382)))))), Value(0.8)})})}), ({ const Value t190274 = K2_80646; ({ const Value t190275[] = {({ const Value t190276 = K2_80646; ({ const Value t190277[] = {get(get(K2_80646, NM(207), SITE(120383)), NM(104), SITE(120384)), G.WHITE3_1156, Value((0.5 * num(get(get(K2_80646, NM(207), SITE(120385)), NM(576), SITE(120386)))))}; invoke(t190276, NM(556), SITE(120387), t190277, uint32_t(3)); }); }), Value(0.4)}; invoke(t190274, NM(555), SITE(120388), t190275, uint32_t(2)); }); }), Value(1.0)}; invoke(t190272, NM(210), SITE(120389), t190273, uint32_t(3)); }); });
}
}
return undefined;
}
// function 94487
Value w13226(const Call& c) { (void)c;   const Value a2_80675 = c.fn->held_()[0];  Value e_80676 = c[0]; 
return listed({listed({Value((num(a2_80675) - (0.6 * std::cos((num(e_80676) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_80676) * 1.047)))))}), listed({add(a2_80675, Value((0.6 * std::cos((num(e_80676) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_80676) * 1.047)))))})});
}
// boneyard 94638
Value w13238(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80761 = c[0]; Value i_80762 = c[1]; Value T6_80763 = c[2]; 
Value P15_80764 = ({ const Value t190590[] = {K2_80761, T6_80763, made(SHAPE(1567), {({ const Value t190591 = K2_80761; ({ const Value t190592[] = {Value(0.9), get(T6_80763, NM(302), SITE(120588))}; invoke(t190591, NM(34), SITE(120589), t190592, uint32_t(2)); }); }), Value((less(({ const Value t190593 = T6_80763; ({ const Value t190594[] = {Value(1.0)}; invoke(t190593, NM(61), SITE(120590), t190594, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t190590, uint32_t(3)); }); Value C7_80765 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_80766 = 2.0;
for (; (q2_80766 >= 0.0); (q2_80766 = (q2_80766 - 1.0))) {
{ double e_80767 = 0.0;
for (; (e_80767 < 4.0); (e_80767 = (e_80767 + 1.0))) {
{
Value s2_80768 = ({ Value t190598 = ({ Value t190597 = get(i_80762, NM(492), SITE(120591)); add(t190597, Value((e_80767 * 3.0))); }); add(t190598, Value((q2_80766 * 7.0))); }); Value len3_80769 = ({ Value t190599 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t190599, double(i32(double(i32(num(s2_80768)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t190600[] = {P15_80764, Value(({ double t190603 = ({ double t190601 = ((-118.0) + (e_80767 * 58.0)); (t190601 + (q2_80766 * 15.0)); }); (t190603 + (8.0 * num(({ const Value t190602[] = {s2_80768, Value(1.0)}; call(G.hash_268, undefined, t190602, uint32_t(2)); })))); })), Value(((q2_80766 * 5.4) - 1.0)), len3_80769, element(C7_80765, Jmod(num(s2_80768), 7.0)), s2_80768, made(SHAPE(1958), {Value(true)})}; call(G.liner_3004, undefined, t190600, uint32_t(7)); });
}
} }
} }
(void)({ const Value t190604[] = {K2_80761, i_80762, Value((num(get(i_80762, NM(493), SITE(120592))) - 1.0)), listed({listed({Value((-24.0)), TX(1735), TX(11779)})})}; call(G.cars2_2997, undefined, t190604, uint32_t(4)); });
return undefined;
}
// swimmers 95750
Value w13365(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81487 = c[0]; Value q2_81488 = c[1]; Value T6_81489 = c[2]; 
if (!truthy(({ const Value t192430[] = {K2_81487, q2_81488}; call(G.byWater_3011, undefined, t192430, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t192431[] = {K2_81487}; call(G.out5_3013, undefined, t192431, uint32_t(1)); }))) {
return undefined;
}
Value P15_81490 = f477(K2_81487, T6_81489, undefined);
{ double e_81491 = 0.0;
for (; (e_81491 < 3.0); (e_81491 = (e_81491 + 1.0))) {
{
(void)({ const Value t192433 = P15_81490; ({ const Value t192434[] = {Value(((-4.0) + (e_81491 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t192435 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t192435, e_81491); }), Value(false)}; invoke(t192433, NM(476), SITE(121724), t192434, uint32_t(6)); }); });
(void)({ const Value t192436[] = {K2_81487, q2_81488, Value(((-3.0) + (e_81491 * 2.7))), made(SHAPE(1991), {((e_81491 == 1.0) ? TX(1413) : TX(1320)), TX(12910), Value((truthy(double(i32(e_81491) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_81491)}; call(G.one7_3016, undefined, t192436, uint32_t(5)); });
}
} }
(void)({ const Value t192437 = K2_81487; ({ const Value t192438[] = {add(get(q2_81488, NM(103), SITE(121725)), Value(5.0)), get(q2_81488, NM(493), SITE(121726)), ({ const Value t192439[] = {K2_81487, get(q2_81488, NM(495), SITE(121727)), made(SHAPE(1992), {Value(1.0), TX(12911), TX(1413)})}; call(G.kids_1166, undefined, t192439, uint32_t(3)); })}; invoke(t192437, NM(505), SITE(121728), t192438, uint32_t(3)); }); });
(void)({ const Value t192440 = P15_81490; ({ const Value t192441[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t192440, NM(349), SITE(121729), t192441, uint32_t(4)); }); });
(void)({ const Value t192442 = P15_81490; ({ const Value t192443[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t192442, NM(349), SITE(121730), t192443, uint32_t(5)); }); });
return undefined;
}
// minerstatue 96014
Value w13399(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81653 = c[0]; Value q2_81654 = c[1]; Value T6_81655 = c[2]; 
Value P15_81656 = f477(K2_81653, T6_81655, undefined); Value c2_81657 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t192822 = P15_81656; ({ const Value t192823[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t192822, NM(476), SITE(121957), t192823, uint32_t(5)); }); });
(void)({ const Value t192824 = P15_81656; ({ const Value t192825[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t192824, NM(476), SITE(121958), t192825, uint32_t(5)); }); });
{
Value b_81658 = TX(12949);
(void)({ const Value t192826[] = {K2_81653, get(q2_81654, NM(493), SITE(121959)), ({ const Value t192827 = P15_81656; ({ const Value t192828[] = {Value((-0.2))}; invoke(t192827, NM(477), SITE(121960), t192828, uint32_t(1)); }); }), ({ const Value t192829 = P15_81656; ({ const Value t192830[] = {Value(1.4)}; invoke(t192829, NM(560), SITE(121961), t192830, uint32_t(1)); }); }), Value(1.0), made(SHAPE(2003), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_81658, b_81658, b_81658, b_81658, Value(4.0), b_81658, made(SHAPE(1703), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_3017, undefined, t192826, uint32_t(6)); });
}
(void)({ const Value t192831 = P15_81656; ({ const Value t192832[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_81657, Value(Jmax(1.6, (0.11 * num(get(T6_81655, NM(302), SITE(121962))))))}; invoke(t192831, NM(210), SITE(121963), t192832, uint32_t(3)); }); });
(void)({ const Value t192833 = P15_81656; ({ const Value t192834[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_81657, Value(Jmax(1.8, (0.13 * num(get(T6_81655, NM(302), SITE(121964))))))}; invoke(t192833, NM(210), SITE(121965), t192834, uint32_t(3)); }); });
return undefined;
}
// blackpyramid 96396
Value w13451(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81939 = c[0]; Value i_81940 = c[1]; Value T6_81941 = c[2]; 
Value P15_81942 = ({ const Value t193476[] = {K2_81939, T6_81941}; call(G.kit4_3032, undefined, t193476, uint32_t(2)); }); double H7_81943 = 107.0; double W9_81944 = 98.0; Value c2_81945 = get(K2_81939, NM(186), SITE(122387)); Value d_81946 = get(get(K2_81939, NM(207), SITE(122388)), NM(65), SITE(122389)); Value L5_81947 = get(K2_81939, NM(207), SITE(122390)); double sun_81948 = ({ Value t193478 = ({ const Value t193477[] = {K2_81939}; call(G.sunSide_1153, undefined, t193477, uint32_t(1)); }); (num(t193478) * num(get(P15_81942, NM(370), SITE(122391)))); });
if (less(d_81946, Value(0.1), 1)) {
{
Value g_81951 = ({ const Value t193479 = c2_81945; ({ const Value t193480[] = {Value(0.0), ({ const Value t193481 = P15_81942; ({ const Value t193482[] = {Value(H7_81943)}; invoke(t193481, NM(560), SITE(122392), t193482, uint32_t(1)); }); }), Value(0.0), ({ const Value t193483 = P15_81942; ({ const Value t193484[] = {Value((H7_81943 + 420.0))}; invoke(t193483, NM(560), SITE(122393), t193484, uint32_t(1)); }); })}; invoke(t193479, NM(301), SITE(122394), t193480, uint32_t(4)); }); });
(void)({ const Value t193485 = g_81951; ({ const Value t193486[] = {Value(0.0), ({ const Value t193487 = K2_81939; ({ const Value t193488[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_81946)))}; invoke(t193487, NM(555), SITE(122395), t193488, uint32_t(2)); }); })}; invoke(t193485, NM(45), SITE(122396), t193486, uint32_t(2)); }); });
(void)({ const Value t193489 = g_81951; ({ const Value t193490[] = {Value(0.35), ({ const Value t193491 = K2_81939; ({ const Value t193492[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_81946)))}; invoke(t193491, NM(555), SITE(122397), t193492, uint32_t(2)); }); })}; invoke(t193489, NM(45), SITE(122398), t193490, uint32_t(2)); }); });
(void)({ const Value t193493 = g_81951; ({ const Value t193494[] = {Value(1.0), ({ const Value t193495 = K2_81939; ({ const Value t193496[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t193495, NM(555), SITE(122399), t193496, uint32_t(2)); }); })}; invoke(t193493, NM(45), SITE(122400), t193494, uint32_t(2)); }); });
for (Walk t193497(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t193497.next();) { const Value t193498 = listOf(t193497.now()); Value w0_81952 = element(t193498, 0.0); Value w1_81953 = element(t193498, 1.0);
{
(void)({ const Value t193499 = P15_81942; ({ const Value t193500[] = {listed({listed({Value((-num(w0_81952))), Value((H7_81943 - 1.0))}), listed({Value((-num(w1_81953))), Value((H7_81943 + 420.0))}), listed({w1_81953, Value((H7_81943 + 420.0))}), listed({w0_81952, Value((H7_81943 - 1.0))})})}; invoke(t193499, NM(314), SITE(122401), t193500, uint32_t(1)); }); });
(void)({ const Value t193501 = g_81951; set(c2_81945, NM(27), t193501, SITE(122402)); t193501; });
(void)({ const double t193502 = (less(w0_81952, Value(1.0), 1) ? 0.4 : 1.0); set(c2_81945, NM(30), Value(t193502), SITE(122403)); t193502; });
(void)({ const Value t193503 = c2_81945; invoke(t193503, NM(204), SITE(122404), nullptr, uint32_t(0)); });
}
}
(void)({ const double t193504 = 1.0; set(c2_81945, NM(30), Value(t193504), SITE(122405)); t193504; });
}
}
(void)({ const Value t193505 = P15_81942; ({ const Value t193506[] = {listed({listed({Value((-W9_81944)), Value((-30.0))}), listed({Value((-W9_81944)), Value(0.0)}), listed({Value(0.0), Value(H7_81943)}), listed({Value(W9_81944), Value(0.0)}), listed({Value(W9_81944), Value((-30.0))})}), ({ const Value t193507 = K2_81939; ({ const Value t193508[] = {({ const Value t193509 = K2_81939; ({ const Value t193510[] = {({ const Value t193511 = K2_81939; ({ const Value t193512[] = {get(i_81940, NM(493), SITE(122406)), ({ const Value t193513 = L5_81947; ({ const Value t193514[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t193513, NM(193), SITE(122407), t193514, uint32_t(1)); }); })}; invoke(t193511, NM(372), SITE(122408), t193512, uint32_t(2)); }); }), get(L5_81947, NM(579), SITE(122409)), Value(0.16)}; invoke(t193509, NM(556), SITE(122410), t193510, uint32_t(3)); }); })}; invoke(t193507, NM(555), SITE(122411), t193508, uint32_t(1)); }); })}; invoke(t193505, NM(562), SITE(122412), t193506, uint32_t(2)); }); });
(void)({ const Value t193515[] = {Value(sun_81948), Value(function(w13452, "", 2, {P15_81942, Value(H7_81943), Value(W9_81944), K2_81939, L5_81947, c2_81945}, 2))}; call(G.halves_1154, undefined, t193515, uint32_t(2)); });
Value l_81949 = Value(array());
{ double y_81956 = 5.0;
for (; (y_81956 < (H7_81943 - 4.0)); (void)(y_81956 = (y_81956 + 7.0))) {
(void)({ const Value t193517 = l_81949; ({ const Value t193518[] = {listed({listed({Value(((-W9_81944) * (1.0 - (y_81956 / H7_81943)))), Value(y_81956)}), listed({Value((W9_81944 * (1.0 - (y_81956 / H7_81943)))), Value(y_81956)})})}; invoke(t193517, NM(2), SITE(122413), t193518, uint32_t(1)); }); });
} }
{ double e_81957 = (-5.0);
for (; (e_81957 <= 5.0); (e_81957 = (e_81957 + 1.0))) {
(void)({ const Value t193520 = l_81949; ({ const Value t193521[] = {listed({listed({Value(((e_81957 * W9_81944) / 5.5)), Value(0.0)}), listed({Value((((e_81957 * W9_81944) / 5.5) * 0.12)), Value((H7_81943 * 0.88))})})}; invoke(t193520, NM(2), SITE(122414), t193521, uint32_t(1)); }); });
} }
(void)({ const Value t193522 = P15_81942; ({ const Value t193523[] = {l_81949, ({ const Value t193524 = K2_81939; ({ const Value t193525[] = {({ const Value t193526 = K2_81939; ({ const Value t193527[] = {get(L5_81947, NM(579), SITE(122415)), G.BLACK3_1158, Value(0.3)}; invoke(t193526, NM(556), SITE(122416), t193527, uint32_t(3)); }); }), Value(0.3)}; invoke(t193524, NM(555), SITE(122417), t193525, uint32_t(2)); }); }), Value(0.7)}; invoke(t193522, NM(210), SITE(122418), t193523, uint32_t(3)); }); });
if (less(d_81946, Value(0.02), 1)) {
{
{ double f3_81959 = 0.0;
for (; (f3_81959 < 13.0); (f3_81959 = (f3_81959 + 1.0))) {
{
double y_81960 = (5.0 + (f3_81959 * 7.0)); double w_81961 = ((W9_81944 * (1.0 - (y_81960 / H7_81943))) - 4.0); double n3_81962 = std::floor((w_81961 / 5.0));
{ double e_81963 = (-n3_81962);
for (; (e_81963 <= n3_81962); (e_81963 = (e_81963 + 1.0))) {
{
Value h4_81964 = ({ const Value t193530[] = {get(i_81940, NM(492), SITE(122419)), Value(f3_81959), Value(e_81963)}; call(G.hash_268, undefined, t193530, uint32_t(3)); });
if (less(h4_81964, Value(0.3), 0)) {
(void)({ const Value t193531 = P15_81942; ({ const Value t193532[] = {Value(((e_81963 * 5.0) + 1.2)), Value((y_81960 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P15_81942, NM(302), SITE(122420)))))), G.WARM4_1157, Value(0.75), ({ const Value t193533[] = {Value(f3_81959), Value(e_81963)}; call(G.hash_268, undefined, t193533, uint32_t(2)); })}; invoke(t193531, NM(133), SITE(122421), t193532, uint32_t(6)); }); });
}
}
} }
}
} }
double u_81958 = Jmod((num(get(K2_81939, NM(502), SITE(122422))) * 0.35), 1.0);
for (Walk t193534(listed({Value((-1.0)), Value(1.0)})); t193534.next();) { Value s2_81965 = t193534.now();
{
(void)({ const Value t193535[] = {K2_81939, P15_81942, listed({listed({listed({Value((num(s2_81965) * W9_81944)), Value(0.0)}), listed({Value(0.0), Value(H7_81943)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube5_2839, undefined, t193535, uint32_t(5)); });
{ double e_81966 = 0.0;
for (; (e_81966 < 9.0); (e_81966 = (e_81966 + 1.0))) {
{
double v_81967 = ((e_81966 + u_81958) / 9.0);
(void)({ const Value t193537 = P15_81942; ({ const Value t193538[] = {Value(((num(s2_81965) * W9_81944) * (1.0 - v_81967))), Value((H7_81943 * v_81967)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t193537, NM(133), SITE(122423), t193538, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t193539 = P15_81942; ({ const Value t193540[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t193539, NM(562), SITE(122424), t193540, uint32_t(2)); }); });
(void)({ const Value t193541 = P15_81942; ({ const Value t193542[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t193541, NM(215), SITE(122425), t193542, uint32_t(2)); }); });
{ double e_81968 = 0.0;
for (; (e_81968 < 7.0); (e_81968 = (e_81968 + 1.0))) {
(void)({ const Value t193544 = P15_81942; ({ const Value t193545[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_81968 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_81968 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t193544, NM(210), SITE(122426), t193545, uint32_t(3)); }); });
} }
(void)({ const Value t193546[] = {K2_81939, P15_81942, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_3037, undefined, t193546, uint32_t(5)); });
Value S44_81950 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t193547 = P15_81942; ({ const Value t193548[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S44_81950}; invoke(t193547, NM(562), SITE(122427), t193548, uint32_t(2)); }); });
(void)({ const Value t193549 = P15_81942; ({ const Value t193550[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S44_81950}; invoke(t193549, NM(562), SITE(122428), t193550, uint32_t(2)); }); });
(void)({ const Value t193551 = P15_81942; ({ const Value t193552[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t193551, NM(562), SITE(122429), t193552, uint32_t(2)); }); });
(void)({ const Value t193553 = P15_81942; ({ const Value t193554[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S44_81950}; invoke(t193553, NM(562), SITE(122430), t193554, uint32_t(2)); }); });
(void)({ const Value t193555 = P15_81942; ({ const Value t193556[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t193555, NM(210), SITE(122431), t193556, uint32_t(3)); }); });
{ double e_81969 = 0.0;
for (; (e_81969 < 4.0); (e_81969 = (e_81969 + 1.0))) {
(void)({ const Value t193558 = P15_81942; ({ const Value t193559[] = {listed({listed({listed({Value((29.0 + e_81969)), Value((28.0 - (e_81969 * 2.4)))}), listed({Value((31.4 + (e_81969 * 0.6))), Value((17.0 + e_81969))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t193558, NM(210), SITE(122432), t193559, uint32_t(3)); }); });
} }
(void)({ const Value t193560 = P15_81942; ({ const Value t193561[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t193560, NM(215), SITE(122433), t193561, uint32_t(2)); }); });
(void)({ const Value t193562[] = {K2_81939, P15_81942, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_3037, undefined, t193562, uint32_t(5)); });
(void)({ const Value t193563 = P15_81942; ({ const Value t193564[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t193563, NM(476), SITE(122434), t193564, uint32_t(5)); }); });
(void)({ const Value t193565 = P15_81942; ({ const Value t193566[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_81940, NM(492), SITE(122435)), made(SHAPE(511), {Value(1.0), Value(0.8)})}; invoke(t193565, NM(569), SITE(122436), t193566, uint32_t(10)); }); });
for (Walk t193567(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t193567.next();) { Value a2_81970 = t193567.now();
(void)({ const Value t193568[] = {P15_81942, a2_81970, Value(0.0), Value((12.0 + double(i32(num(a2_81970)) & i32(3.0)))), Value(double(i32(num(a2_81970)) & i32(15.0)))}; call(G.palm2_2715, undefined, t193568, uint32_t(5)); });
}
return undefined;
}
// function 96618
Value w13458(const Call& c) { (void)c;     Value u_82043 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_82043)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_82043))))))});
}
// species 97541
Value w13515(const Call& c) { (void)c;     Value r4_82349 = c[0]; 
return (less(r4_82349, Value(0.4), 0) ? listed({TX(12809), Value(7.0), Value(12.0)}) : (less(r4_82349, Value(0.7), 0) ? listed({TX(12631), Value(1.0), Value(2.0)}) : listed({TX(12632), Value(1.0), Value(2.0)})));
}
// shade6 98211
Value w13607(const Call& c) { (void)c;     Value K2_82750 = c[0]; Value P15_82751 = c[1]; Value x_82752 = c[2]; Value w_82753 = c[3]; Value h4_82754 = c[4]; Value cloth4_82755 = c[5]; 
(void)({ const Value t195130 = P15_82751; ({ const Value t195131[] = {listed({listed({listed({Value((num(x_82752) - (num(w_82753) / 2.0))), Value(0.0)}), listed({Value((num(x_82752) - (num(w_82753) / 2.0))), h4_82754})}), listed({listed({add(x_82752, Value((num(w_82753) / 2.0))), Value(0.0)}), listed({add(x_82752, Value((num(w_82753) / 2.0))), add(h4_82754, Value(0.12))})})}), ({ const Value t195132 = K2_82750; ({ const Value t195133[] = {({ const Value t195134 = K2_82750; ({ const Value t195135[] = {({ const Value t195136 = get(K2_82750, NM(207), SITE(123236)); ({ const Value t195137[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t195136, NM(193), SITE(123237), t195137, uint32_t(1)); }); }), get(get(K2_82750, NM(207), SITE(123238)), NM(104), SITE(123239)), Value(0.15)}; invoke(t195134, NM(556), SITE(123240), t195135, uint32_t(3)); }); })}; invoke(t195132, NM(555), SITE(123241), t195133, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_82751, NM(302), SITE(123242))))))}; invoke(t195130, NM(210), SITE(123243), t195131, uint32_t(3)); }); });
(void)({ const Value t195138 = P15_82751; ({ const Value t195139[] = {listed({listed({Value(((num(x_82752) - (num(w_82753) / 2.0)) - 0.3)), Value((num(h4_82754) - 0.16))}), listed({Value(((num(x_82752) - (num(w_82753) / 2.0)) - 0.1)), add(h4_82754, Value(0.14))}), listed({add(add(x_82752, Value((num(w_82753) / 2.0))), Value(0.2)), add(h4_82754, Value(0.3))}), listed({add(add(x_82752, Value((num(w_82753) / 2.0))), Value(0.4)), Value((num(h4_82754) - 0.02))})}), cloth4_82755}; invoke(t195138, NM(562), SITE(123244), t195139, uint32_t(2)); }); });
return undefined;
}
// function 98284
Value w13630(const Call& c) { (void)c;   const Value T6_82833 = c.fn->held_()[0]; const Value K2_82831 = c.fn->held_()[1]; const Value q2_82832 = c.fn->held_()[2]; const Value P15_82834 = c.fn->held_()[3];  const Value t195263 = listOf(c[0]); Value a2_82837 = element(t195263, 0.0); Value b_82838 = element(t195263, 1.0); Value j_82839 = c[1]; 
return ({ const bool t195271 = less(({ const Value t195264 = T6_82833; ({ const Value t195265[] = {add(Value(9.0), j_82839)}; invoke(t195264, NM(61), SITE(123324), t195265, uint32_t(1)); }); }), Value(0.85), 0); !t195271 ? Value(t195271) : ({ const Value t195266 = K2_82831; ({ const Value t195267[] = {TX(13033), add(get(q2_82832, NM(103), SITE(123325)), a2_82837), get(q2_82832, NM(493), SITE(123326)), made(SHAPE(2033), {Value((truthy(double(i32(num(j_82839)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t195268 = P15_82834; ({ const Value t195269[] = {b_82838}; invoke(t195268, NM(560), SITE(123327), t195269, uint32_t(1)); }); }), Value(((std::sin(({ double t195270 = (num(get(K2_82831, NM(502), SITE(123328))) * 0.5); (t195270 + (num(j_82839) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t195266, NM(1156), SITE(123329), t195267, uint32_t(4)); }); }); });
}
// flatWater 98843
Value w13711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83251 = c[0]; Value i_83252 = c[1]; Value a2_83253 = c[2]; Value b_83254 = c[3]; Value z0_83255 = c[4]; Value z1_83256 = c[5]; Value y_83257 = c[6]; Value t196425 = c[7]; if (t196425.undef()) t196425 = Value(0.92); Value al_83258 = t196425; 
const Value t196426 = K2_83251; needObject(t196426); Value c2_83259 = get(t196426, NM(186), SITE(124055)); Value L5_83260 = get(t196426, NM(207), SITE(124056)); Value PX_83261 = get(t196426, NM(592), SITE(124057)); Value PY_83262 = get(t196426, NM(593), SITE(124058)); Value h4_83263 = ({ const Value t196429 = y_83257; !t196429.none() ? t196429 : ({ const Value t196427 = get(K2_83251, NM(104), SITE(124059)); ({ const Value t196428[] = {get(i_83252, NM(103), SITE(124060)), get(i_83252, NM(493), SITE(124061))}; invoke(t196427, NM(81), SITE(124062), t196428, uint32_t(2)); }); }); });
(void)({ const Value t196430 = c2_83259; invoke(t196430, NM(119), SITE(124063), nullptr, uint32_t(0)); });
{ double e_83264 = 0.0;
for (; (e_83264 <= 14.0); (e_83264 = (e_83264 + 1.0))) {
(void)({ const Value t196432 = c2_83259; ({ const Value t196433[] = {({ const Value t196434[] = {({ Value t196436 = get(i_83252, NM(103), SITE(124064)); add(t196436, ({ const Value t196435[] = {a2_83253, b_83254, Value((e_83264 / 14.0))}; call(G.mix3_265, undefined, t196435, uint32_t(3)); })); }), ({ const Value t196437[] = {Value((num(add(z0_83255, z1_83256)) / 2.0)), z1_83256, Value(std::sin(((e_83264 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t196437, uint32_t(3)); })}; call(PX_83261, undefined, t196434, uint32_t(2)); }), ({ const Value t196438[] = {h4_83263, ({ const Value t196439[] = {Value((num(add(z0_83255, z1_83256)) / 2.0)), z1_83256, Value(std::sin(((e_83264 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t196439, uint32_t(3)); })}; call(PY_83262, undefined, t196438, uint32_t(2)); })}; invoke(t196432, NM(276), SITE(124065), t196433, uint32_t(2)); }); });
} }
{ double e_83265 = 14.0;
for (; (e_83265 >= 0.0); (e_83265 = (e_83265 - 1.0))) {
{
Value z_83266 = ({ const Value t196441[] = {Value((num(add(z0_83255, z1_83256)) / 2.0)), z0_83255, Value(std::sin(((e_83265 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t196441, uint32_t(3)); });
(void)({ const Value t196442 = c2_83259; ({ const Value t196443[] = {({ const Value t196444[] = {({ Value t196446 = get(i_83252, NM(103), SITE(124066)); add(t196446, ({ const Value t196445[] = {a2_83253, b_83254, Value((e_83265 / 14.0))}; call(G.mix3_265, undefined, t196445, uint32_t(3)); })); }), z_83266}; call(PX_83261, undefined, t196444, uint32_t(2)); }), ({ const Value t196447[] = {h4_83263, z_83266}; call(PY_83262, undefined, t196447, uint32_t(2)); })}; invoke(t196442, NM(276), SITE(124067), t196443, uint32_t(2)); }); });
}
} }
(void)({ const Value t196448 = c2_83259; invoke(t196448, NM(277), SITE(124068), nullptr, uint32_t(0)); });
(void)({ const Value t196453 = ({ const Value t196449 = K2_83251; ({ const Value t196450[] = {({ const Value t196451 = K2_83251; ({ const Value t196452[] = {get(L5_83260, NM(579), SITE(124069)), get(L5_83260, NM(13), SITE(124070)), Value(0.42)}; invoke(t196451, NM(556), SITE(124071), t196452, uint32_t(3)); }); }), al_83258}; invoke(t196449, NM(555), SITE(124072), t196450, uint32_t(2)); }); }); set(c2_83259, NM(27), t196453, SITE(124073)); t196453; });
(void)({ const Value t196454 = c2_83259; invoke(t196454, NM(204), SITE(124074), nullptr, uint32_t(0)); });
return undefined;
}
// function 98934
Value w13723(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83311 = c.fn->held_()[0]; const Value i_83312 = c.fn->held_()[1]; const Value T6_83313 = c.fn->held_()[2]; const double n3_83314 = num(c.fn->held_()[3]);   
Value F6_83330 = ({ const Value t196624[] = {K2_83311, i_83312, T6_83313, Value((f13721(1.0, n3_83314, T6_83313) + 3.6))}; call(G.at9_3129, undefined, t196624, uint32_t(4)); });
(void)f2998(K2_83311, F6_83330, 0.0, 0.9);
(void)({ const Value t196625 = K2_83311; ({ const Value t196626[] = {add(({ Value t196627 = get(i_83312, NM(103), SITE(124179)); add(t196627, Value(f13721(1.0, n3_83314, T6_83313))); }), Value(5.0)), Value((num(get(i_83312, NM(493), SITE(124180))) - 1.0)), ({ Obj* t196628 = object(4); copyInto(t196628, ({ const Value t196629 = K2_83311; ({ const Value t196630[] = {Value(Jmod(num(get(i_83312, NM(492), SITE(124181))), 83.0))}; invoke(t196629, NM(631), SITE(124182), t196630, uint32_t(1)); }); })); t196628->put(NM(361), TX(1320)); t196628->put(NM(801), TX(2171)); t196628->put(NM(370), Value((-1.0))); Value{t196628}; })}; invoke(t196625, NM(505), SITE(124183), t196626, uint32_t(3)); }); });
(void)({ const Value t196631 = K2_83311; ({ const Value t196632[] = {add(({ Value t196633 = get(i_83312, NM(103), SITE(124184)); add(t196633, Value(f13721(1.0, n3_83314, T6_83313))); }), Value(2.2)), Value((num(get(i_83312, NM(493), SITE(124185))) - 1.0)), ({ Obj* t196634 = object(3); copyInto(t196634, ({ const Value t196635 = K2_83311; ({ const Value t196636[] = {Value(Jmod(num(get(i_83312, NM(492), SITE(124186))), 79.0))}; invoke(t196635, NM(631), SITE(124187), t196636, uint32_t(1)); }); })); t196634->put(NM(361), TX(1320)); t196634->put(NM(801), TX(2171)); Value{t196634}; })}; invoke(t196631, NM(505), SITE(124188), t196632, uint32_t(3)); }); });
(void)({ const Value t196637[] = {K2_83311, F6_83330, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_3105, undefined, t196637, uint32_t(6)); });
return undefined;
}
// gate 99061
Value w13742(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83402 = c[0]; Value i_83403 = c[1]; Value T6_83404 = c[2]; 
if (!truthy(({ const Value t196904[] = {K2_83402, i_83403, Value((-14.0)), Value(14.0)}; call(G.wide2_3130, undefined, t196904, uint32_t(4)); }))) {
return undefined;
}
Value P15_83405 = ({ const Value t196905[] = {K2_83402, i_83403, T6_83404}; call(G.at9_3129, undefined, t196905, uint32_t(3)); }); Value w_83406 = ({ const Value t196906 = T6_83404; ({ const Value t196907[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t196906, NM(559), SITE(124392), t196907, uint32_t(1)); }); });
(void)({ const Value t196908[] = {K2_83402, P15_83405, get(T6_83404, NM(559), SITE(124393)), get(i_83403, NM(492), SITE(124394)), made(SHAPE(2059), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t196909[] = {K2_83402}; call(G.lampOn2_3127, undefined, t196909, uint32_t(1)); })})}; call(G.tinhouse_7679, undefined, t196908, uint32_t(5)); });
(void)({ const Value t196910 = P15_83405; ({ const Value t196911[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t196912 = T6_83404; ({ const Value t196913[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t196912, NM(559), SITE(124395), t196913, uint32_t(1)); }); })}; invoke(t196910, NM(476), SITE(124396), t196911, uint32_t(5)); }); });
(void)({ const Value t196914 = P15_83405; ({ const Value t196915[] = {TX(13079), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t196916 = K2_83402; ({ const Value t196917[] = {G.WHITE12_3097, Value(0.9)}; invoke(t196916, NM(555), SITE(124397), t196917, uint32_t(2)); }); })}; invoke(t196914, NM(39), SITE(124398), t196915, uint32_t(5)); }); });
for (Walk t196918(listed({Value(0.0), Value(7.0)})); t196918.next();) { Value a2_83407 = t196918.now();
{
(void)({ const Value t196919 = P15_83405; ({ const Value t196920[] = {Value((num(a2_83407) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_83406}; invoke(t196919, NM(476), SITE(124399), t196920, uint32_t(5)); }); });
(void)({ const Value t196921 = P15_83405; ({ const Value t196922[] = {Value((num(a2_83407) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t196923 = T6_83404; ({ const Value t196924[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t196923, NM(559), SITE(124400), t196924, uint32_t(1)); }); })}; invoke(t196921, NM(476), SITE(124401), t196922, uint32_t(5)); }); });
}
}
(void)({ const Value t196925 = P15_83405; ({ const Value t196926[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_83406, Value(Jmax(1.6, (0.14 * num(get(P15_83405, NM(302), SITE(124402))))))}; invoke(t196925, NM(210), SITE(124403), t196926, uint32_t(3)); }); });
(void)({ const Value t196927 = P15_83405; ({ const Value t196928[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t196929 = T6_83404; ({ const Value t196930[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t196929, NM(559), SITE(124404), t196930, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P15_83405, NM(302), SITE(124405))))))}; invoke(t196927, NM(210), SITE(124406), t196928, uint32_t(3)); }); });
(void)({ const Value t196931 = K2_83402; ({ const Value t196932[] = {Value((num(get(i_83403, NM(103), SITE(124407))) - 2.0)), Value((num(get(i_83403, NM(493), SITE(124408))) - 0.6)), ({ Obj* t196933 = object(6); copyInto(t196933, ({ const Value t196934 = K2_83402; ({ const Value t196935[] = {Value(Jmod(num(get(i_83403, NM(492), SITE(124409))), 61.0))}; invoke(t196934, NM(631), SITE(124410), t196935, uint32_t(1)); }); })); t196933->put(NM(460), TX(13080)); t196933->put(NM(258), TX(13081)); t196933->put(NM(297), Value(1.0)); t196933->put(NM(469), TX(13081)); t196933->put(NM(361), ((std::fabs(({ Value t196936 = get(i_83403, NM(103), SITE(124411)); (num(t196936) - num(get(K2_83402, NM(103), SITE(124412)))); })) < 60.0) ? TX(1413) : TX(500))); Value{t196933}; })}; invoke(t196931, NM(505), SITE(124413), t196932, uint32_t(3)); }); });
(void)({ const Value t196937 = K2_83402; ({ const Value t196938[] = {Value((num(get(i_83403, NM(103), SITE(124414))) - 7.0)), Value((num(get(i_83403, NM(493), SITE(124415))) - 0.6)), ({ Obj* t196939 = object(3); copyInto(t196939, ({ const Value t196940 = K2_83402; ({ const Value t196941[] = {Value(Jmod(num(get(i_83403, NM(492), SITE(124416))), 59.0))}; invoke(t196940, NM(631), SITE(124417), t196941, uint32_t(1)); }); })); t196939->put(NM(361), TX(1320)); t196939->put(NM(801), TX(1384)); Value{t196939}; })}; invoke(t196937, NM(505), SITE(124418), t196938, uint32_t(3)); }); });
return undefined;
}
// function 99197
Value w13756(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83490 = c.fn->held_()[0]; const Value i_83491 = c.fn->held_()[1]; const Value T6_83492 = c.fn->held_()[2];   
return ({ const Value t197238 = G.things5_3137; ({ const Value t197239[] = {K2_83490, i_83491, T6_83492}; invoke(t197238, NM(3324), SITE(124629), t197239, uint32_t(3)); }); });
}
// function 100459
Value w13873(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84011 = c.fn->held_()[0]; const Value P15_84012 = c.fn->held_()[1]; const Value mat5_84013 = c.fn->held_()[2];   
{ double e_84015 = 0.0;
for (; (e_84015 < 5.0); (e_84015 = (e_84015 + 1.0))) {
{
double x_84016 = ((-1.7) + (e_84015 * 0.82)); Value q2_84017 = ({ Value t198852 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t198852, Jmod(double(i32(num(({ double t198851 = e_84015; add(Value(t198851), get(S44_84011, NM(495), SITE(125665))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t198853 = P15_84012; ({ const Value t198854[] = {Value(x_84016), Value(1.68), Value(0.32), ({ const Value t198855[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_84013, undefined, t198855, uint32_t(1)); })}; invoke(t198853, NM(349), SITE(125666), t198854, uint32_t(4)); }); });
(void)({ const Value t198856 = P15_84012; ({ const Value t198857[] = {Value(x_84016), Value(1.68), Value(0.2), ({ const Value t198858[] = {q2_84017}; call(mat5_84013, undefined, t198858, uint32_t(1)); }), Value(false)}; invoke(t198856, NM(349), SITE(125667), t198857, uint32_t(5)); }); });
(void)({ const Value t198859 = P15_84012; ({ const Value t198860[] = {Value(x_84016), Value(1.68), Value(0.09), ({ const Value t198861[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_84013, undefined, t198861, uint32_t(1)); }), Value(false)}; invoke(t198859, NM(349), SITE(125668), t198860, uint32_t(5)); }); });
}
} }
(void)({ const Value t198862[] = {S44_84011, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_3155, undefined, t198862, uint32_t(4)); });
{ double e_84018 = 0.0;
for (; (e_84018 < 6.0); (e_84018 = (e_84018 + 1.0))) {
{
double x_84019 = ((-1.6) + (e_84018 * 0.62)); double k_84020 = Jmod(num(({ double t198864 = e_84018; add(Value(t198864), get(S44_84011, NM(495), SITE(125669))); })), 3.0);
if ((k_84020 == 0.0)) { (void)({ const Value t198865 = P15_84012; ({ const Value t198866[] = {listed({listed({Value((x_84019 - 0.14)), Value(0.7)}), listed({Value((x_84019 - 0.1)), Value(1.16)}), listed({Value((x_84019 + 0.1)), Value(1.16)}), listed({Value((x_84019 + 0.14)), Value(0.7)})}), ({ const Value t198867[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_84013, undefined, t198867, uint32_t(1)); })}; invoke(t198865, NM(562), SITE(125670), t198866, uint32_t(2)); }); });
 } else { if ((k_84020 == 1.0)) { (void)({ const Value t198868 = P15_84012; ({ const Value t198869[] = {listed({listed({listed({Value((x_84019 - 0.14)), Value(0.7)}), listed({Value((x_84019 - 0.12)), Value(0.94)}), listed({Value((x_84019 + 0.1)), Value(0.96)}), listed({Value((x_84019 + 0.1)), Value(0.7)})}), listed({listed({Value((x_84019 + 0.08)), Value(0.95)}), listed({Value((x_84019 + 0.16)), Value(1.24)})})}), ({ const Value t198870[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_84013, undefined, t198870, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S44_84011, NM(302), SITE(125671))))))}; invoke(t198868, NM(210), SITE(125672), t198869, uint32_t(3)); }); });
 } else { (void)f3066(S44_84011, x_84019, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f3066(S44_84011, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f3066(S44_84011, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// taro 101045
Value w13947(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84378 = c[0]; 
Value m3_84379 = Value(array()); double n3_84380 = 5.0;
{ double i_84381 = 0.0;
for (; (i_84381 < n3_84380); (i_84381 = (i_84381 + 1.0))) {
{
double u_84382 = (((i_84381 / (n3_84380 - 1.0)) * 2.0) - 1.0); double y_84383 = (0.5 + ((0.42 * num(({ const Value t199604[] = {s2_84378, Value(i_84381)}; call(G.hash_268, undefined, t199604, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_84382))))); double x_84384 = (u_84382 * 0.52); double d_84385 = ((u_84382 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t199605 = m3_84379; ({ const Value t199606[] = {({ const Value t199607[] = {Value(0.0), Value(0.0), Value((x_84384 * 0.9)), Value(y_84383), Value(0.014), Value(0.01)}; call(G.stick3_3196, undefined, t199607, uint32_t(6)); })}; invoke(t199605, NM(2), SITE(126032), t199606, uint32_t(1)); }); });
(void)({ const Value t199608 = m3_84379; ({ const Value t199609[] = {listed({listed({Value((x_84384 - (0.02 * d_84385))), Value((y_84383 + 0.1))}), listed({Value((x_84384 + (0.13 * d_84385))), Value((y_84383 + 0.11))}), listed({Value((x_84384 + (0.27 * d_84385))), Value((y_84383 - 0.04))}), listed({Value((x_84384 + (0.33 * d_84385))), Value((y_84383 - 0.24))}), listed({Value((x_84384 + (0.16 * d_84385))), Value((y_84383 - 0.14))}), listed({Value((x_84384 - (0.02 * d_84385))), Value((y_84383 - 0.1))}), listed({Value((x_84384 + (0.01 * d_84385))), Value(y_84383)})})}; invoke(t199608, NM(2), SITE(126033), t199609, uint32_t(1)); }); });
}
} }
return ({ const Value t199610[] = {m3_84379}; call(G.many3_3195, undefined, t199610, uint32_t(1)); });
}
// sampans 102226
Value w14019(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84808 = c[0]; Value i_84809 = c[1]; Value T6_84810 = c[2]; 
const Value t200734 = T6_84810; needObject(t200734); Value r4_84811 = get(t200734, NM(61), SITE(126717)); const Value t200735 = K2_84808; needObject(t200735); Value c2_84812 = get(t200735, NM(186), SITE(126718)); double end2_84813 = (less(({ Value t200738; t200738 = ({ const Value t200742 = get(({ Value t200741 = get(K2_84808, NM(646), SITE(126721)); element(t200741, get(({ const Value t200739 = get(K2_84808, NM(500), SITE(126722)); ({ const Value t200740[] = {get(i_84809, NM(103), SITE(126723)), Value(12.0)}; invoke(t200739, NM(81), SITE(126724), t200740, uint32_t(2)); }); }), NM(650), SITE(126725))); }), NM(701), SITE(126726)); if (t200742.none()) goto L200737; get(t200742, NM(702), SITE(126727)); }); L200737: t200738; }), Value(1.0), 1) ? (num(({ const Value t200736[] = {get(K2_84808, NM(500), SITE(126719)), get(i_84809, NM(103), SITE(126720))}; call(G.far3_1205, undefined, t200736, uint32_t(2)); })) - 16.0) : 214.0);
if ((end2_84813 < 130.0)) {
return undefined;
}
{ double j_84814 = 0.0;
for (; (j_84814 < 4.0); (j_84814 = (j_84814 + 1.0))) {
{
const Value t200748 = listOf((truthy(get(K2_84808, NM(780), SITE(126729))) ? listed({Value(((j_84814 * 34.0) - 51.0)), Value(0.0), Value((truthy(double(i32(j_84814) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t200744[] = {({ Value t200746 = get(K2_84808, NM(502), SITE(126728)); add(t200746, Value((300.0 * num(({ const Value t200745[] = {Value((4.0 + j_84814))}; call(r4_84811, undefined, t200745, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t200747[] = {Value(j_84814)}; call(r4_84811, undefined, t200747, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_2984, undefined, t200744, uint32_t(4)); }))); Value run9_84815 = element(t200748, 0.0); Value off3_84816 = element(t200748, 1.0); Value turned3_84817 = element(t200748, 2.0); Value z_84818 = (truthy(get(K2_84808, NM(780), SITE(126731))) ? get(i_84809, NM(493), SITE(126730)) : add(Value((104.0 + (((end2_84813 - 104.0) * j_84814) / 3.0))), off3_84816)); double m3_84819 = ({ Value t200749 = get(K2_84808, NM(116), SITE(126732)); (num(t200749) / num(add(z_84818, get(K2_84808, NM(587), SITE(126733))))); }); Value P15_84820 = ({ const Value t200750[] = {K2_84808, ({ const Value t200751 = K2_84808; ({ const Value t200752[] = {add(get(i_84809, NM(103), SITE(126734)), run9_84815), z_84818}; invoke(t200751, NM(592), SITE(126735), t200752, uint32_t(2)); }); }), ({ const Value t200753 = K2_84808; ({ const Value t200754[] = {({ const Value t200755[] = {K2_84808}; call(G.level_3245, undefined, t200755, uint32_t(1)); }), z_84818}; invoke(t200753, NM(593), SITE(126736), t200754, uint32_t(2)); }); }), Value(m3_84819), get(T6_84810, NM(49), SITE(126737)), ({ const Value t200756[] = {turned3_84817, Value(0.4)}; call(G.broad_2986, undefined, t200756, uint32_t(2)); })}; call(G.pen5_3186, undefined, t200750, uint32_t(6)); });
(void)({ const double t200757 = 0.9; set(c2_84812, NM(290), Value(t200757), SITE(126738)); t200757; });
bool barge_84821 = ((j_84814 == 3.0) && less(({ const Value t200758[] = {Value(9.0)}; call(r4_84811, undefined, t200758, uint32_t(1)); }), Value(0.7), 0));
if (barge_84821) {
{
(void)({ const Value t200759 = P15_84820; ({ const Value t200760[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t200761 = T6_84810; ({ const Value t200762[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t200761, NM(559), SITE(126739), t200762, uint32_t(1)); }); })}; invoke(t200759, NM(747), SITE(126740), t200760, uint32_t(2)); }); });
(void)({ const Value t200763 = P15_84820; ({ const Value t200764[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t200765 = T6_84810; ({ const Value t200766[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t200765, NM(559), SITE(126741), t200766, uint32_t(1)); }); })}; invoke(t200763, NM(476), SITE(126742), t200764, uint32_t(5)); }); });
(void)({ const Value t200767 = P15_84820; ({ const Value t200768[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t200769 = T6_84810; ({ const Value t200770[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t200769, NM(559), SITE(126743), t200770, uint32_t(1)); }); })}; invoke(t200767, NM(562), SITE(126744), t200768, uint32_t(2)); }); });
(void)({ const Value t200771 = P15_84820; ({ const Value t200772[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t200773[] = {K2_84808, Value(0.1), G.KEROSENE_3231}; call(G.pane7_3185, undefined, t200773, uint32_t(3)); })}; invoke(t200771, NM(476), SITE(126745), t200772, uint32_t(5)); }); });
(void)({ const Value t200774 = P15_84820; ({ const Value t200775[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t200776 = T6_84810; ({ const Value t200777[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t200776, NM(559), SITE(126746), t200777, uint32_t(1)); }); })}; invoke(t200774, NM(349), SITE(126747), t200775, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t200778[] = {K2_84808, P15_84820, Value(0.0), Value(7.0), ({ const Value t200779 = T6_84810; ({ const Value t200780[] = {({ Value t200781 = G.TEAK_3233; element(t200781, j_84814); })}; invoke(t200779, NM(559), SITE(126748), t200780, uint32_t(1)); }); })}; call(G.boat_3242, undefined, t200778, uint32_t(5)); });
if ((m3_84819 > 1.6)) {
{
Value Q6_84822 = ({ const Value t200782[] = {K2_84808, ({ const Value t200783 = P15_84820; ({ const Value t200784[] = {Value((-2.4))}; invoke(t200783, NM(477), SITE(126749), t200784, uint32_t(1)); }); }), ({ const Value t200785 = P15_84820; ({ const Value t200786[] = {Value(0.6)}; invoke(t200785, NM(560), SITE(126750), t200786, uint32_t(1)); }); }), Value(m3_84819), get(T6_84810, NM(49), SITE(126751)), get(P15_84820, NM(370), SITE(126752))}; call(G.pen5_3186, undefined, t200782, uint32_t(6)); }); double w_84823 = (std::sin(({ double t200787 = (num(get(K2_84808, NM(502), SITE(126753))) * 1.6); (t200787 + j_84814); })) * 0.2);
(void)({ const Value t200788 = Q6_84822; ({ const Value t200789[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t200790 = T6_84810; ({ const Value t200791[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t200790, NM(559), SITE(126754), t200791, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_84819)))}; invoke(t200788, NM(210), SITE(126755), t200789, uint32_t(3)); }); });
(void)({ const Value t200792 = Q6_84822; ({ const Value t200793[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_84823 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_84823 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t200794 = T6_84810; ({ const Value t200795[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t200794, NM(559), SITE(126756), t200795, uint32_t(1)); }); })}; invoke(t200792, NM(562), SITE(126757), t200793, uint32_t(2)); }); });
(void)({ const Value t200796 = Q6_84822; ({ const Value t200797[] = {listed({listed({listed({Value((0.2 + (w_84823 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_84823)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_84823)), Value(1.9)}), listed({Value((1.8 - w_84823)), Value((-0.7))})})}), get(T6_84810, NM(49), SITE(126758)), Value(1.0)}; invoke(t200796, NM(210), SITE(126759), t200797, uint32_t(3)); }); });
(void)({ const Value t200798[] = {K2_84808, ({ const Value t200799 = Q6_84822; ({ const Value t200800[] = {Value((0.1 + (w_84823 * 0.4)))}; invoke(t200799, NM(477), SITE(126760), t200800, uint32_t(1)); }); }), ({ const Value t200801 = P15_84820; ({ const Value t200802[] = {Value(0.6)}; invoke(t200801, NM(560), SITE(126761), t200802, uint32_t(1)); }); }), Value(m3_84819), Value(1.62), Value(0.3), z_84818}; call(G.cone4_3235, undefined, t200798, uint32_t(7)); });
}
}
}
}
(void)({ const Value t200803 = P15_84820; ({ const Value t200804[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t200805 = K2_84808; ({ const Value t200806[] = {({ const Value t200807 = K2_84808; ({ const Value t200808[] = {get(get(K2_84808, NM(207), SITE(126762)), NM(49), SITE(126763)), G.WHITE14_3176, Value((0.4 * num(get(get(K2_84808, NM(207), SITE(126764)), NM(576), SITE(126765)))))}; invoke(t200807, NM(556), SITE(126766), t200808, uint32_t(3)); }); }), Value(0.35)}; invoke(t200805, NM(555), SITE(126767), t200806, uint32_t(2)); }); }), Value(0.8)}; invoke(t200803, NM(210), SITE(126768), t200804, uint32_t(3)); }); });
if (less(get(get(K2_84808, NM(207), SITE(126769)), NM(65), SITE(126770)), Value(0.01), 1)) {
(void)({ const Value t200809[] = {K2_84808, P15_84820, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_3231, Value(0.9), Value(2.0)}; call(G.lampRow_3246, undefined, t200809, uint32_t(6)); });
}
}
} }
return undefined;
}
// treefern 103540
Value w14113(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t203000[] = {Value(4.0), ({ const Value t203001[] = {G.treefern_3271}; call(G.mid3_3216, undefined, t203001, uint32_t(1)); })}; call(G.set7_3193, undefined, t203000, uint32_t(2)); });
}
// griot 106631
Value w14333(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87203 = c[0]; Value q2_87204 = c[1]; Value T6_87205 = c[2]; 
Value P15_87206 = ({ const Value t207704[] = {K2_87203, get(T6_87205, NM(7), SITE(131072)), get(T6_87205, NM(8), SITE(131073)), get(T6_87205, NM(302), SITE(131074)), get(T6_87205, NM(190), SITE(131075))}; call(G.pen5_3186, undefined, t207704, uint32_t(5)); }); Value f3_87207 = get(T6_87205, NM(204), SITE(131076));
(void)({ const Value t207705 = K2_87203; ({ const Value t207706[] = {get(q2_87204, NM(103), SITE(131077)), get(q2_87204, NM(493), SITE(131078)), ({ Obj* t207707 = object(4); copyInto(t207707, ({ const Value t207708 = K2_87203; ({ const Value t207709[] = {get(q2_87204, NM(495), SITE(131079))}; invoke(t207708, NM(631), SITE(131080), t207709, uint32_t(1)); }); })); t207707->put(NM(361), TX(1320)); t207707->put(NM(801), TX(1497)); t207707->put(NM(370), Value(1.0)); Value{t207707}; })}; invoke(t207705, NM(505), SITE(131081), t207706, uint32_t(3)); }); });
(void)({ const Value t207710 = P15_87206; ({ const Value t207711[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t207712[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_87207, undefined, t207712, uint32_t(1)); })}; invoke(t207710, NM(349), SITE(131082), t207711, uint32_t(4)); }); });
(void)({ const Value t207713 = P15_87206; ({ const Value t207714[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t207715[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_87207, undefined, t207715, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T6_87205, NM(302), SITE(131083))))))}; invoke(t207713, NM(210), SITE(131084), t207714, uint32_t(3)); }); });
if (less(get(T6_87205, NM(302), SITE(131085)), Value(5.0), 1)) {
(void)({ const Value t207716 = P15_87206; ({ const Value t207717[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t207718 = K2_87203; ({ const Value t207719[] = {G.WHITE16_3297, Value(0.7)}; invoke(t207718, NM(555), SITE(131086), t207719, uint32_t(2)); }); }), Value(0.6)}; invoke(t207716, NM(210), SITE(131087), t207717, uint32_t(3)); }); });
}
{ double j_87208 = 0.0;
for (; (j_87208 < 4.0); (j_87208 = (j_87208 + 1.0))) {
(void)({ const Value t207721 = K2_87203; ({ const Value t207722[] = {({ Value t207723 = add(get(q2_87204, NM(103), SITE(131088)), Value(1.8)); add(t207723, Value((j_87208 * 0.7))); }), ({ Value t207724 = get(q2_87204, NM(493), SITE(131089)); add(t207724, Value((double(i32(j_87208) & i32(1.0)) * 0.5))); }), ({ Obj* t207725 = object(4); copyInto(t207725, ({ const Value t207726 = K2_87203; ({ const Value t207727[] = {({ Value t207728 = add(get(q2_87204, NM(495), SITE(131090)), Value(3.0)); add(t207728, Value(j_87208)); })}; invoke(t207726, NM(631), SITE(131091), t207727, uint32_t(1)); }); })); t207725->put(NM(152), Value((0.62 + (0.1 * Jmod(j_87208, 3.0))))); t207725->put(NM(370), Value((-1.0))); t207725->put(NM(361), ((std::sin(({ double t207729 = (num(get(K2_87203, NM(502), SITE(131092))) * 3.0); (t207729 + j_87208); })) > 0.2) ? TX(1413) : TX(500))); Value{t207725}; })}; invoke(t207721, NM(505), SITE(131093), t207722, uint32_t(3)); }); });
} }
return undefined;
}
// function 108096
Value w14421(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87478 = c.fn->held_()[0]; const Value r4_87481 = c.fn->held_()[1];   
{ double e_87482 = 0.0;
for (; (e_87482 < 4.0); (e_87482 = (e_87482 + 1.0))) {
(void)({ double t208178 = ((-1.3) + (e_87482 * 0.86)); double t208179 = (0.36 + (0.14 * num(({ const Value t208175[] = {Value((20.0 + e_87482))}; call(r4_87481, undefined, t208175, uint32_t(1)); })))); Value t208180 = ({ Value t208177 = G.FRUITS_3367; element(t208177, Jmod(double(i32(num(({ double t208176 = (e_87482 * 3.0); add(Value(t208176), get(S44_87478, NM(495), SITE(131315))); }))) & i32(63.0)), 7.0)); }); f3064(S44_87478, t208178, 0.51, 0.8, t208179, t208180, 4.0, (e_87482 * 7.0)); });
} }
{ double e_87483 = 0.0;
for (; (e_87483 < 3.0); (e_87483 = (e_87483 + 1.0))) {
{
(void)f3066(S44_87478, ((-1.3) + (e_87483 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t208184 = ((-1.3) + (e_87483 * 0.86)); Value t208185 = ({ Value t208183 = G.FRUITS_3367; element(t208183, Jmod(double(i32(num(({ double t208182 = ((e_87483 * 2.0) + 1.0); add(Value(t208182), get(S44_87478, NM(495), SITE(131316))); }))) & i32(63.0)), 7.0)); }); f3064(S44_87478, t208184, 0.22, 0.58, 0.2, t208185, 4.0, ((e_87483 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// function 108146
Value w14427(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87500 = c.fn->held_()[0]; const Value K2_87502 = c.fn->held_()[1]; const Value S44_87499 = c.fn->held_()[2]; const Value mat5_87501 = c.fn->held_()[3];   
(void)({ const Value t208251 = P15_87500; ({ const Value t208252[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t208253 = K2_87502; ({ const Value t208254[] = {({ const Value t208255 = K2_87502; ({ const Value t208256[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t208257 = (num(get(K2_87502, NM(502), SITE(131357))) * 5.0); add(Value(t208257), get(S44_87499, NM(495), SITE(131358))); }))))))}; invoke(t208255, NM(556), SITE(131359), t208256, uint32_t(3)); }); }), Value(0.9)}; invoke(t208253, NM(555), SITE(131360), t208254, uint32_t(2)); }); }), Value(false)}; invoke(t208251, NM(476), SITE(131361), t208252, uint32_t(6)); }); });
{ double e_87503 = 0.0;
for (; (e_87503 < 7.0); (e_87503 = (e_87503 + 1.0))) {
(void)({ const Value t208259 = P15_87500; ({ const Value t208260[] = {listed({listed({listed({Value(((-0.7) + (e_87503 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_87503 * 0.22))), Value(1.5)})})}), ({ const Value t208261[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_87501, undefined, t208261, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S44_87499, NM(302), SITE(131362))))))}; invoke(t208259, NM(210), SITE(131363), t208260, uint32_t(3)); }); });
} }
(void)({ const Value t208262 = S44_87499; ({ const Value t208263[] = {Value(1.6), made(SHAPE(2072), {Value(0.1), TX(1076), Value((-1.0))})}; invoke(t208262, NM(505), SITE(131364), t208263, uint32_t(2)); }); });
(void)({ const Value t208264[] = {S44_87499, Value((-1.9)), Value(3.0), made(SHAPE(273), {Value(1.0)})}; call(G.sit_3369, undefined, t208264, uint32_t(4)); });
return undefined;
}
// clouds 108557
Value w14495(const Call& c) { Globals& G = *now_; (void)c;     Value X_87756 = c[0]; Value z_87757 = c[1]; Value base11_87758 = c[2]; Value k_87759 = c[3]; Value sd_87760 = c[4]; 
Value n3_87761 = ({ const Value t208896[] = {sd_87760, k_87759, X_87756, Value(((num(z_87757) * 0.42) + 230.0)), Value(((num(z_87757) * 0.15) + 70.0)), Value(((num(z_87757) * 0.05) + 22.0))}; call(G.N32_3401, undefined, t208896, uint32_t(6)); }); double off3_87762 = Jmax(0.0, (num(z_87757) - 38.0)); Value open11_87763 = ({ const Value t208897[] = {z_87757, Value(function(w14496, "", 1, {sd_87760, X_87756}, 2))}; call(G.softly_3407, undefined, t208897, uint32_t(2)); }); Value r4_87764 = ({ const Value t208898[] = {sd_87760, add(k_87759, Value(100.0)), X_87756, Value(((num(z_87757) * 0.28) + 700.0))}; call(G.ridge5_3402, undefined, t208898, uint32_t(4)); });
if (less(z_87757, Value(60.0), 0)) {
return Value((num(base11_87758) - ((off3_87762 * 0.5) * num(open11_87763))));
}
Value hill2_87765 = ({ Value t208899 = add(base11_87758, Value(((Jmin(off3_87762, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_87761)))))); add(t208899, Value((Jmax(0.0, (num(z_87757) - 2200.0)) * 0.02))); }); double cape2_87766 = (num(({ const Value t208900[] = {sd_87760, add(k_87759, Value(200.0)), Value((num(X_87756) / ((num(z_87757) * 0.5) + 800.0)))}; call(G.noise_269, undefined, t208900, uint32_t(3)); })) - 0.06); Value out10_87767 = (less(z_87757, Value(2000.0), 0) ? Value(({ Value t208902 = ({ const Value t208901[] = {Value(20.0), z_87757}; call(G.deep2_3406, undefined, t208901, uint32_t(2)); }); Jmax(num(t208902), (num(base11_87758) - (off3_87762 * (0.62 + (0.35 * num(n3_87761)))))); })) : ((cape2_87766 > 0.0) ? Value(({ double t208903 = ((1.0 - std::exp(((-cape2_87766) * 4.2))) * (less(z_87757, Value(20000.0), 1) ? 900.0 : 620.0)); (t208903 * (0.55 + (0.6 * num(r4_87764)))); })) : ({ const Value t208904[] = {Value(25.0), z_87757}; call(G.deep2_3406, undefined, t208904, uint32_t(2)); })));
return ({ const Value t208905[] = {hill2_87765, out10_87767, open11_87763}; call(G.mix3_265, undefined, t208905, uint32_t(3)); });
}
// either 109606
Value w14572(const Call& c) { (void)c;     Value K2_87971 = c[0]; Value k_87972 = c[1]; 
return ({ const Value t209218 = element(({ Value t209216 = get(K2_87971, NM(646), SITE(131871)); element(t209216, get(K2_87971, NM(647), SITE(131872))); }), k_87972); truthy(t209218) ? t209218 : element(({ Value t209217 = get(K2_87971, NM(646), SITE(131873)); element(t209217, get(K2_87971, NM(649), SITE(131874))); }), k_87972); });
}
// function 115526
Value w15033(const Call& c) { (void)c;     Value q2_90675 = c[0]; 
return Value(equal(get(q2_90675, NM(83), SITE(136521)), TX(601)));
}
// disc 115692
Value w15063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90790 = c[0]; Value y_90791 = c[1]; Value r4_90792 = c[2]; Value v_90793 = c[3]; Value t217300 = c[4]; if (t217300.undef()) t217300 = Value(0.0); Value s2_90794 = t217300; 
const Value t217301 = self; needObject(t217301); Value c2_90795 = get(t217301, NM(186), SITE(136675));
(void)({ const Value t217302 = c2_90795; invoke(t217302, NM(119), SITE(136676), nullptr, uint32_t(0)); });
(void)({ const Value t217303 = c2_90795; ({ const Value t217304[] = {x_90790, y_90791, r4_90792, Value(0.0), Value(G.TAU47_3632)}; invoke(t217303, NM(275), SITE(136677), t217304, uint32_t(5)); }); });
(void)({ const Value t217309 = (!truthy(({ const Value t217307 = global(NM(122), SITE(136679)); ({ const Value t217308[] = {v_90793}; invoke(t217307, NM(785), SITE(136680), t217308, uint32_t(1)); }); })) ? v_90793 : ({ const Value t217305 = self; ({ const Value t217306[] = {v_90793}; invoke(t217305, NM(806), SITE(136678), t217306, uint32_t(1)); }); })); set(c2_90795, NM(27), t217309, SITE(136681)); t217309; });
(void)({ const Value t217310 = c2_90795; invoke(t217310, NM(204), SITE(136682), nullptr, uint32_t(0)); });
if (truthy(s2_90794)) {
{
(void)({ const Value t217311 = self; ({ const Value t217312[] = {s2_90794}; invoke(t217311, NM(190), SITE(136683), t217312, uint32_t(1)); }); });
(void)({ const Value t217313 = c2_90795; invoke(t217313, NM(291), SITE(136684), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 116441
Value w15147(const Call& c) { (void)c;     Value p_91286 = c[0]; Value i_91287 = c[1]; 
return (equal(i_91287, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_91286);
}
// BENCH2 117400
Value w15235(const Call& c) { (void)c;     Value B14_91594 = c[0]; 
(void)({ const Value t218990 = B14_91594; ({ const Value t218991[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t218990, NM(476), SITE(137562), t218991, uint32_t(5)); }); });
(void)({ const Value t218992 = B14_91594; ({ const Value t218993[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t218992, NM(476), SITE(137563), t218993, uint32_t(5)); }); });
(void)({ const Value t218994 = B14_91594; ({ const Value t218995[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t218994, NM(49), SITE(137564), t218995, uint32_t(3)); }); });
(void)({ const Value t218996 = B14_91594; ({ const Value t218997[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t218996, NM(49), SITE(137565), t218997, uint32_t(3)); }); });
return undefined;
}
// lookOf5 117441
Value w15239(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91611 = c[0]; Value Q6_91612 = c[1]; 
return ({ const Value t219062 = Q6_91612; Value t219061 = get(t219062, NM(256), SITE(137612)); if (!truthy(t219061)) { t219061 = ({ ({ const Value t219067 = (truthy(get(Q6_91612, NM(550), SITE(137623))) ? ({ const Value t219063[] = {get(K2_91611, NM(500), SITE(137614)), get(Q6_91612, NM(550), SITE(137615))}; call(G.charOf_3659, undefined, t219063, uint32_t(2)); }) : ({ const Value t219064[] = {get(K2_91611, NM(500), SITE(137616)), ({ const Value t219065[] = {get(K2_91611, NM(500), SITE(137617)), Value((num(({ Value t219066 = get(get(Q6_91612, NM(140), SITE(137618)), NM(60), SITE(137619)); add(t219066, get(get(Q6_91612, NM(140), SITE(137620)), NM(129), SITE(137621))); })) / 2.0))}; call(G.underAt_3618, undefined, t219065, uint32_t(2)); }), get(Q6_91612, NM(140), SITE(137622))}; call(G.charHall_3660, undefined, t219064, uint32_t(3)); })); set(Q6_91612, NM(1256), t219067, SITE(137624)); t219067; }); (({ Obj* t219068 = object(2); copyInto(t219068, ({ Value t219069 = G.LOOKS3_3724; element(t219069, get(Q6_91612, NM(83), SITE(137625))); })); copyInto(t219068, ({ Value t219070 = G.SQUARE2_3684; element(t219070, get(Q6_91612, NM(1256), SITE(137626))); })); Value{t219068}; })); }); set(t219062, NM(256), t219061, SITE(137613)); } t219061; });
}
// room4 120696
Value w15396(const Call& c) { (void)c;     Value c2_92356 = c[0]; Value x_92357 = c[1]; 
Value s2_92358 = add(get(c2_92356, NM(486), SITE(138732)), x_92357); Value t_92359 = get(c2_92356, NM(176), SITE(138733)); Value d_92360 = get(c2_92356, NM(1060), SITE(138734));
if (truthy(({ Value t221037; t221037 = ({ const Value t221040 = ({ const Value t221039 = ({ const Value t221038 = t_92359; truthy(t221038) ? t221038 : d_92360; }); if (t221039.none()) goto L221036; get(t221039, NM(3126), SITE(138735)); }); ({ const Value t221041[] = {Value(function(w15397, "", 1, {s2_92358}, 2))}; invoke(t221040, NM(73), SITE(138736), t221041, uint32_t(1)); }); }); L221036: t221037; }))) {
return Value(false);
}
if (truthy(({ const Value t221043 = ({ const Value t221042 = t_92359; !truthy(t221042) ? t221042 : Value(less(s2_92358, Value((num(get(t_92359, NM(103), SITE(138737))) - 300.0)), 1)); }); !truthy(t221043) ? t221043 : Value(less(s2_92358, add(get(t_92359, NM(101), SITE(138738)), Value(300.0)), 0)); }))) {
return ({ const Value t221044 = get(t_92359, NM(102), SITE(138739)); ({ const Value t221045[] = {Value(function(w15398, "", 1, {s2_92358}, 2))}; invoke(t221044, NM(73), SITE(138740), t221045, uint32_t(1)); }); });
}
if (truthy(({ const Value t221047 = ({ const Value t221046 = d_92360; !truthy(t221046) ? t221046 : Value(less(s2_92358, Value((num(get(d_92360, NM(103), SITE(138741))) - 300.0)), 1)); }); !truthy(t221047) ? t221047 : Value(less(s2_92358, add(get(d_92360, NM(101), SITE(138742)), Value(300.0)), 0)); }))) {
return Value((({ double t221048 = (num(s2_92358) - 190.0); less(Value(t221048), get(d_92360, NM(103), SITE(138743)), 1); }) && ({ Value t221049 = add(s2_92358, Value(190.0)); less(t221049, get(d_92360, NM(101), SITE(138744)), 0); })));
}
return Value(true);
}
// function 123546
Value w15610(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93478 = c.fn->held_()[0]; const Value P15_93479 = c.fn->held_()[1]; const Value G23_93482 = c.fn->held_()[2]; const double w_93488 = num(c.fn->held_()[3]); const double n3_93485 = num(c.fn->held_()[4]); const Value X_93483 = c.fn->held_()[5];   
return ({ const Value t223273[] = {K2_93478, P15_93479, Value((num(G23_93482) * w_93488)), Value((num(G23_93482) * (1.0 - w_93488))), Value((n3_93485 + 2.0)), X_93483, f15608(2.0, n3_93485)}; call(G.pencil_3994, undefined, t223273, uint32_t(7)); });
}
// function 123552
Value w15613(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93489 = c.fn->held_()[0]; const Value P15_93490 = c.fn->held_()[1]; const Value G23_93493 = c.fn->held_()[2]; const double n3_93495 = num(c.fn->held_()[3]); const Value X_93494 = c.fn->held_()[4]; const Value r4_93491 = c.fn->held_()[5];   
return ({ const Value t223280[] = {K2_93489, P15_93490, Value((num(G23_93493) * 0.48)), Value((num(G23_93493) * 0.52)), Value((n3_93495 + 2.0)), X_93494, made(SHAPE(2209), {Value((7.0 + double(i32((num(({ const Value t223281[] = {Value(4.0)}; call(r4_93491, undefined, t223281, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3994, undefined, t223280, uint32_t(7)); });
}
// function 123575
Value w15616(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93504 = c.fn->held_()[0]; const Value P15_93505 = c.fn->held_()[1]; const Value G23_93508 = c.fn->held_()[2]; const double n3_93511 = num(c.fn->held_()[3]); const Value X_93509 = c.fn->held_()[4];   
return ({ const Value t223298[] = {K2_93504, P15_93505, Value(0.0), Value((num(G23_93508) * 0.5)), Value(n3_93511), X_93509}; call(G.oldshop_3997, undefined, t223298, uint32_t(6)); });
}
// policebox 126798
Value w15823(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94896 = c[0]; Value q2_94897 = c[1]; Value T6_94898 = c[2]; 
Value P15_94899 = ({ const Value t227033[] = {K2_94896, T6_94898}; call(G.at11_4063, undefined, t227033, uint32_t(2)); }); Value f3_94900 = ({ const Value t227034[] = {K2_94896}; call(G.near6_3183, undefined, t227034, uint32_t(1)); }); const Value t227035 = K2_94896; needObject(t227035); Value L5_94901 = get(t227035, NM(207), SITE(141942));
(void)({ const Value t227036 = T6_94898; ({ const Value t227037[] = {get(T6_94898, NM(7), SITE(141943)), get(T6_94898, NM(8), SITE(141944)), Value(2.2)}; invoke(t227036, NM(239), SITE(141945), t227037, uint32_t(3)); }); });
(void)({ const Value t227038 = P15_94899; ({ const Value t227039[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t227040[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_94900, undefined, t227040, uint32_t(1)); })}; invoke(t227038, NM(476), SITE(141946), t227039, uint32_t(5)); }); });
(void)({ const Value t227041 = P15_94899; ({ const Value t227042[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t227043 = K2_94896; ({ const Value t227044[] = {({ const Value t227045 = K2_94896; ({ const Value t227046[] = {({ const Value t227047 = L5_94901; ({ const Value t227048[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t227047, NM(193), SITE(141947), t227048, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t227049[] = {K2_94896}; call(G.eve3_3916, undefined, t227049, uint32_t(1)); })))))}; invoke(t227045, NM(556), SITE(141948), t227046, uint32_t(3)); }); })}; invoke(t227043, NM(555), SITE(141949), t227044, uint32_t(1)); }); })}; invoke(t227041, NM(476), SITE(141950), t227042, uint32_t(5)); }); });
(void)({ const Value t227050 = P15_94899; ({ const Value t227051[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t227052 = K2_94896; ({ const Value t227053[] = {({ const Value t227054 = K2_94896; ({ const Value t227055[] = {({ const Value t227056 = L5_94901; ({ const Value t227057[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t227056, NM(193), SITE(141951), t227057, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t227058[] = {K2_94896}; call(G.eve3_3916, undefined, t227058, uint32_t(1)); })))))}; invoke(t227054, NM(556), SITE(141952), t227055, uint32_t(3)); }); })}; invoke(t227052, NM(555), SITE(141953), t227053, uint32_t(1)); }); })}; invoke(t227050, NM(476), SITE(141954), t227051, uint32_t(5)); }); });
(void)({ const Value t227059 = P15_94899; ({ const Value t227060[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t227061[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_94900, undefined, t227061, uint32_t(1)); })}; invoke(t227059, NM(476), SITE(141955), t227060, uint32_t(5)); }); });
(void)({ const Value t227062 = P15_94899; ({ const Value t227063[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t227064[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_94900, undefined, t227064, uint32_t(1)); })}; invoke(t227062, NM(476), SITE(141956), t227063, uint32_t(5)); }); });
(void)({ const Value t227065 = P15_94899; ({ const Value t227066[] = {TX(13769), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t227067[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_94900, undefined, t227067, uint32_t(1)); })}; invoke(t227065, NM(39), SITE(141957), t227066, uint32_t(5)); }); });
(void)({ const Value t227068 = P15_94899; ({ const Value t227069[] = {TX(13770), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t227070[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_94900, undefined, t227070, uint32_t(1)); })}; invoke(t227068, NM(39), SITE(141958), t227069, uint32_t(5)); }); });
(void)({ const Value t227071 = P15_94899; ({ const Value t227072[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t227073 = K2_94896; ({ const Value t227074[] = {({ const Value t227075 = K2_94896; ({ const Value t227076[] = {({ const Value t227077 = L5_94901; ({ const Value t227078[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t227077, NM(193), SITE(141959), t227078, uint32_t(1)); }); }), G.RED17_3900, Value((0.4 + (0.6 * num(({ const Value t227079[] = {K2_94896}; call(G.eve3_3916, undefined, t227079, uint32_t(1)); })))))}; invoke(t227075, NM(556), SITE(141960), t227076, uint32_t(3)); }); })}; invoke(t227073, NM(555), SITE(141961), t227074, uint32_t(1)); }); })}; invoke(t227071, NM(349), SITE(141962), t227072, uint32_t(4)); }); });
(void)({ const Value t227080[] = {K2_94896, ({ const Value t227081 = P15_94899; ({ const Value t227082[] = {Value(0.2)}; invoke(t227081, NM(477), SITE(141963), t227082, uint32_t(1)); }); }), ({ const Value t227083 = P15_94899; ({ const Value t227084[] = {Value(2.66)}; invoke(t227083, NM(560), SITE(141964), t227084, uint32_t(1)); }); }), Value((1.6 * num(get(P15_94899, NM(302), SITE(141965))))), G.RED17_3900, Value((0.15 + (0.5 * num(({ const Value t227085[] = {K2_94896}; call(G.eve3_3916, undefined, t227085, uint32_t(1)); })))))}; call(G.glow3_3187, undefined, t227080, uint32_t(6)); });
if (less(({ const Value t227086[] = {K2_94896}; call(G.hourOf_3905, undefined, t227086, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t227087 = K2_94896; ({ const Value t227088[] = {Value((num(get(q2_94897, NM(103), SITE(141966))) - 1.1)), Value((num(get(q2_94897, NM(493), SITE(141967))) - 0.3)), ({ Obj* t227089 = object(5); copyInto(t227089, ({ const Value t227090 = K2_94896; ({ const Value t227091[] = {get(q2_94897, NM(495), SITE(141968))}; invoke(t227090, NM(631), SITE(141969), t227091, uint32_t(1)); }); })); t227089->put(NM(460), TX(13771)); t227089->put(NM(258), TX(13772)); t227089->put(NM(297), Value(1.0)); t227089->put(NM(469), TX(13772)); Value{t227089}; })}; invoke(t227087, NM(505), SITE(141970), t227088, uint32_t(3)); }); });
}
(void)({ const Value t227092 = P15_94899; ({ const Value t227093[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t227094[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94900, undefined, t227094, uint32_t(1)); })}; invoke(t227092, NM(476), SITE(141971), t227093, uint32_t(5)); }); });
return undefined;
}
// truckshow 126928
Value w15835(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94976 = c[0]; Value q2_94977 = c[1]; Value T6_94978 = c[2]; 
Value H7_94979 = get(get(K2_94976, NM(500), SITE(142117)), NM(42), SITE(142118)); Value P15_94980 = get(get(get(get(K2_94976, NM(500), SITE(142119)), NM(104), SITE(142120)), NM(827), SITE(142121)), NM(193), SITE(142122));
{ double e_94981 = 0.0;
for (; (e_94981 < 1.0); (e_94981 = (e_94981 + 1.0))) {
(void)({ const Value t227353 = K2_94976; ({ const Value t227354[] = {made(SHAPE(564), {TX(13785), add(Value(40.0), ({ const Value t227355[] = {get(q2_94977, NM(495), SITE(142123)), Value(60.0)}; call(G.mod2_3970, undefined, t227355, uint32_t(2)); })), ({ Value t227356 = get(q2_94977, NM(103), SITE(142124)); add(t227356, Value((e_94981 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P15_94980, ({ const Value t227357[] = {get(q2_94977, NM(495), SITE(142125)), lengthOf(P15_94980, SITE(142126))}; call(G.mod2_3970, undefined, t227357, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_94977, NM(493), SITE(142127)), H7_94979}; invoke(t227353, NM(1601), SITE(142128), t227354, uint32_t(3)); }); });
} }
return undefined;
}
// tetrapods 127073
Value w15851(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95087 = c[0]; Value q2_95088 = c[1]; Value T6_95089 = c[2]; 
if (less(({ const Value t227658 = get(K2_95087, NM(104), SITE(142325)); ({ const Value t227659[] = {get(q2_95088, NM(103), SITE(142326)), Value(92.0)}; invoke(t227658, NM(81), SITE(142327), t227659, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P15_95090 = ({ const Value t227660[] = {K2_95087, T6_95089}; call(G.at11_4063, undefined, t227660, uint32_t(2)); }); Value f3_95091 = ({ const Value t227661[] = {K2_95087}; call(G.near6_3183, undefined, t227661, uint32_t(1)); });
{ double e_95092 = 0.0;
for (; (e_95092 < 13.0); (e_95092 = (e_95092 + 1.0))) {
(void)({ const Value t227663[] = {P15_95090, Value(((-8.0) + (e_95092 * 1.35))), Value((0.3 + (0.7 * double(i32(e_95092) & i32(1.0))))), ({ const Value t227664[] = {({ const Value t227665[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t227666[] = {get(q2_95088, NM(495), SITE(142328)), Value(e_95092)}; call(G.hash_268, undefined, t227666, uint32_t(2)); })}; call(G.rgb9_3911, undefined, t227665, uint32_t(3)); })}; call(f3_95091, undefined, t227664, uint32_t(1)); }), Value(1.1)}; call(G.tetra_4045, undefined, t227663, uint32_t(5)); });
} }
return undefined;
}
// sospost 127131
Value w15857(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95127 = c[0]; Value q2_95128 = c[1]; Value T6_95129 = c[2]; 
Value P15_95130 = ({ const Value t227779[] = {K2_95127, T6_95129}; call(G.at11_4063, undefined, t227779, uint32_t(2)); }); Value f3_95131 = ({ const Value t227780[] = {K2_95127}; call(G.near6_3183, undefined, t227780, uint32_t(1)); });
(void)({ const Value t227781 = P15_95130; ({ const Value t227782[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t227783[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_95131, undefined, t227783, uint32_t(1)); })}; invoke(t227781, NM(476), SITE(142373), t227782, uint32_t(5)); }); });
(void)({ const Value t227784 = P15_95130; ({ const Value t227785[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t227786[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_95131, undefined, t227786, uint32_t(1)); })}; invoke(t227784, NM(476), SITE(142374), t227785, uint32_t(5)); }); });
(void)({ const Value t227787 = P15_95130; ({ const Value t227788[] = {TX(13799), Value(0.0), Value(1.68), Value(0.36), ({ const Value t227789[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_95131, undefined, t227789, uint32_t(1)); })}; invoke(t227787, NM(39), SITE(142375), t227788, uint32_t(5)); }); });
(void)({ const Value t227790 = P15_95130; ({ const Value t227791[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t227792[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_95131, undefined, t227792, uint32_t(1)); })}; invoke(t227790, NM(476), SITE(142376), t227791, uint32_t(5)); }); });
(void)({ const Value t227793 = P15_95130; ({ const Value t227794[] = {TX(13799), Value(0.0), Value(1.72), Value(0.34), ({ const Value t227795[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_95131, undefined, t227795, uint32_t(1)); })}; invoke(t227793, NM(39), SITE(142377), t227794, uint32_t(5)); }); });
(void)({ const Value t227796 = P15_95130; ({ const Value t227797[] = {TX(13800), Value(0.0), Value(0.98), Value(0.15), ({ const Value t227798[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_95131, undefined, t227798, uint32_t(1)); })}; invoke(t227796, NM(39), SITE(142378), t227797, uint32_t(5)); }); });
return undefined;
}
// photographers 127208
Value w15869(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95190 = c[0]; Value q2_95191 = c[1]; Value T6_95192 = c[2]; 
double n3_95193 = (1.0 + double(i32((num(({ const Value t227938 = T6_95192; ({ const Value t227939[] = {Value(1.0)}; invoke(t227938, NM(61), SITE(142444), t227939, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_95194 = ({ const Value t227940[] = {K2_95190, T6_95192}; call(G.at11_4063, undefined, t227940, uint32_t(2)); }); Value f3_95195 = ({ const Value t227941[] = {K2_95190}; call(G.near6_3183, undefined, t227941, uint32_t(1)); });
{ double j_95196 = 0.0;
for (; (j_95196 < n3_95193); (j_95196 = (j_95196 + 1.0))) {
{
double a2_95197 = (j_95196 * 1.7);
(void)({ const Value t227943 = P15_95194; ({ const Value t227944[] = {listed({listed({listed({Value((a2_95197 + 0.4)), Value(0.0)}), listed({Value((a2_95197 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_95197 + 0.8)), Value(0.0)}), listed({Value((a2_95197 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_95197 + 0.6)), Value(0.0)}), listed({Value((a2_95197 + 0.6)), Value(1.3)})})}), ({ const Value t227945[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_95195, undefined, t227945, uint32_t(1)); }), Value(1.0)}; invoke(t227943, NM(210), SITE(142445), t227944, uint32_t(3)); }); });
(void)({ const Value t227946 = P15_95194; ({ const Value t227947[] = {Value((a2_95197 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t227948[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_95195, undefined, t227948, uint32_t(1)); })}; invoke(t227946, NM(476), SITE(142446), t227947, uint32_t(5)); }); });
(void)({ const Value t227949 = P15_95194; ({ const Value t227950[] = {Value((a2_95197 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t227951[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_95195, undefined, t227951, uint32_t(1)); })}; invoke(t227949, NM(476), SITE(142447), t227950, uint32_t(5)); }); });
(void)({ const Value t227952 = K2_95190; ({ const Value t227953[] = {add(get(q2_95191, NM(103), SITE(142448)), Value(a2_95197)), get(q2_95191, NM(493), SITE(142449)), ({ Obj* t227954 = object(6); copyInto(t227954, ({ const Value t227955 = K2_95190; ({ const Value t227956[] = {({ Value t227957 = get(q2_95191, NM(495), SITE(142450)); add(t227957, Value(j_95196)); })}; invoke(t227955, NM(631), SITE(142451), t227956, uint32_t(1)); }); })); t227954->put(NM(361), TX(530)); t227954->put(NM(370), Value(1.0)); t227954->put(NM(84), TX(511)); t227954->put(NM(297), Value(1.0)); t227954->put(NM(469), TX(13809)); Value{t227954}; })}; invoke(t227952, NM(505), SITE(142452), t227953, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 127467
Value w15893(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_95330 = c.fn->held_()[0]; const Value b_95331 = c.fn->held_()[1];  Value __95332 = c[0]; Value e_95333 = c[1]; 
return listed({listed({({ const Value t228323[] = {a2_95330, b_95331, Value((num(add(e_95333, Value(1.0))) / 6.0))}; call(G.mix3_265, undefined, t228323, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t228324[] = {a2_95330, b_95331, Value((num(add(e_95333, Value(1.0))) / 6.0))}; call(G.mix3_265, undefined, t228324, uint32_t(3)); }), Value(2.0)})});
}
// function 127816
Value w15937(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_95513 = c.fn->held_()[0]; const Value X_95509 = c.fn->held_()[1];  Value q2_95520 = c[0]; 
return ({ const Value t228566[] = {({ const Value t228567[] = {sd_95513, Value(610.0), Value((num(add(X_95509, q2_95520)) / 1300.0))}; call(G.noise_269, undefined, t228567, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_267, undefined, t228566, uint32_t(3)); });
}
// function 129129
Value w16039(const Call& c) { (void)c;   const Value id_95942 = c.fn->held_()[0]; const Value v_95943 = c.fn->held_()[1];   
return made(SHAPE(411), {id_95942, v_95943});
}
// COVER 129329
Value w16060(const Call& c) { (void)c;     Value R6_96006 = c[0]; 
return Value((truthy(get(R6_96006, NM(487), SITE(143492))) ? 0.1 : (({ Value t229509 = get(R6_96006, NM(1113), SITE(143491)); !equal(t229509, ({ 0.0; undefined; })); }) ? (0.3 + (0.7 * num(get(R6_96006, NM(1113), SITE(143485))))) : (less(get(R6_96006, NM(1110), SITE(143490)), Value(0.5), 1) ? 1.0 : (truthy(get(R6_96006, NM(1538), SITE(143489))) ? 0.85 : (truthy(get(R6_96006, NM(1676), SITE(143488))) ? 0.8 : (truthy(({ const Value t229508 = get(R6_96006, NM(1685), SITE(143486)); truthy(t229508) ? t229508 : get(R6_96006, NM(1673), SITE(143487)); })) ? 0.5 : 0.65)))))));
}
// steep2 130126
Value w16087(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96091 = c[0]; Value X_96092 = c[1]; 
Value id_96093 = get(get(get(sc_96091, NM(4), SITE(143603)), NM(104), SITE(143604)), NM(80), SITE(143605)); Value kind3_96094 = get(({ const Value t229643 = get(sc_96091, NM(4), SITE(143606)); ({ const Value t229644[] = {X_96092}; invoke(t229643, NM(480), SITE(143607), t229644, uint32_t(1)); }); }), NM(199), SITE(143608)); Value q2_96095 = ({ const Value t229650 = ({ Value t229649 = G.LOOKS4_4229; element(t229649, ({ const Value t229648 = ({ Value t229646; t229646 = ({ const Value t229647 = element(G.TYPE_4230, id_96093); if (t229647.none()) goto L229645; element(t229647, kind3_96094); }); L229645: t229646; }); truthy(t229648) ? t229648 : (equal(id_96093, TX(560)) ? TX(615) : element(G.BASE_4231, id_96093)); })); }); truthy(t229650) ? t229650 : get(G.LOOKS4_4229, NM(627), SITE(143609)); });
return q2_96095;
}
// function 130420
Value w16097(const Call& c) { (void)c;   const Value side8_96125 = c.fn->held_()[0]; const Value X_96123 = c.fn->held_()[1]; const Value D11_96124 = c.fn->held_()[2];  Value q2_96126 = c[0]; 
return Value((((equal(element(q2_96126, 2.0), side8_96125) && (std::fabs((num(X_96123) - num(element(q2_96126, 0.0)))) < 6.0)) && less(D11_96124, add(element(q2_96126, 1.0), Value(7.0)), 0)) && (less(D11_96124, Value((num(element(q2_96126, 1.0)) - 7.0)), 1) || less(element(q2_96126, 1.0), Value(30.0), 0))));
}
// function 131164
Value w16152(const Call& c) { (void)c;   const Value y_96496 = c.fn->held_()[0];   
return Value((num(y_96496) - 0.11));
}
// function 131332
Value w16170(const Call& c) { (void)c;   const Value mid6_96612 = c.fn->held_()[0]; const Value i_96611 = c.fn->held_()[1]; const Value front7_96613 = c.fn->held_()[2];  Value q2_96615 = c[0]; 
return made(SHAPE(2248), {Value(({ double t230352 = (num(mid6_96612) - num(get(i_96611, NM(103), SITE(143932)))); (t230352 - num(get(q2_96615, NM(103), SITE(143933)))); })), Value((num(get(q2_96615, NM(171), SITE(143934))) - num(front7_96613))), get(q2_96615, NM(8), SITE(143935)), get(q2_96615, NM(4), SITE(143936)), get(q2_96615, NM(140), SITE(143937)), get(q2_96615, NM(186), SITE(143938)), get(q2_96615, NM(493), SITE(143939)), get(q2_96615, NM(568), SITE(143940))});
}
// near 131594
Value w16179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96641 = c[0]; Value b_96642 = c[1]; 
Value out10_96643 = Value(array());
for (Walk t230388(({ const Value t230389 = get(get(self, NM(186), SITE(143953)), NM(4), SITE(143954)); ({ const Value t230390[] = {Value((num(a2_96641) - G.REACH7_4326)), add(b_96642, Value(G.REACH7_4326)), TX(616)}; invoke(t230389, NM(100), SITE(143955), t230390, uint32_t(3)); }); })); t230388.next();) { Value i_96644 = t230388.now();
{
if (!truthy(({ const Value t230391[] = {i_96644}; call(G.isTrain_1104, undefined, t230391, uint32_t(1)); }))) {
continue;
}
Value g_96645 = ({ const Value t230392 = get(get(self, NM(186), SITE(143956)), NM(3400), SITE(143957)); ({ const Value t230393[] = {i_96644, Value(4.6)}; invoke(t230392, NM(1618), SITE(143958), t230393, uint32_t(2)); }); });
if (((!truthy(({ const Value t230394[] = {g_96645}; call(G.isTrain_1104, undefined, t230394, uint32_t(1)); })) || less(a2_96641, add(({ Value t230396 = get(g_96645, NM(103), SITE(143959)); add(t230396, get(({ Value t230395 = G.LINES2_4324; element(t230395, get(g_96645, NM(478), SITE(143960))); }), NM(295), SITE(143961))); }), Value(80.0)), 1)) || less(b_96642, Value((({ Value t230398 = get(g_96645, NM(103), SITE(143962)); (num(t230398) - num(get(({ Value t230397 = G.LINES2_4324; element(t230397, get(g_96645, NM(478), SITE(143963))); }), NM(295), SITE(143964)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t230399 = out10_96643; ({ const Value t230400[] = {({ const Value t230401 = self; ({ const Value t230402[] = {g_96645}; invoke(t230401, NM(49), SITE(143965), t230402, uint32_t(1)); }); })}; invoke(t230399, NM(2), SITE(143966), t230400, uint32_t(1)); }); });
}
}
return out10_96643;
}
// function 131669
Value w16196(const Call& c) { (void)c;   const double k_96724 = num(c.fn->held_()[0]);  Value v_96725 = c[0]; 
return Value((num(v_96725) * k_96724));
}
// clear 131731
Value w16202(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines7_96795 = c[0]; Value X_96796 = c[1]; Value z_96797 = c[2]; 
double k_96798 = 1.0;
for (Walk t230646(lines7_96795); t230646.next();) { Value l_96799 = t230646.now();
if (({ double t230647 = std::fabs((num(X_96796) - num(get(l_96799, NM(103), SITE(144123))))); (t230647 < (num(get(l_96799, NM(295), SITE(144124))) - 20.0)); })) {
(void)(k_96798 = ({ double t230649 = k_96798; Jmin(t230649, num(({ const Value t230648[] = {Value(std::fabs((num(z_96797) - num(get(l_96799, NM(493), SITE(144125)))))), add(get(l_96799, NM(62), SITE(144126)), Value(5.0)), add(get(l_96799, NM(62), SITE(144127)), Value(7.0))}; call(G.ease_267, undefined, t230648, uint32_t(3)); }))); }));
}
}
return Value(k_96798);
}
// h4 132507
Value f16237(Value v_97020) { Globals& G = *now_; 
return ({ const Value t230866 = element(G.HUE3_4369, v_97020); truthy(t230866) ? t230866 : get(G.HUE3_4369, NM(1835), SITE(144287)); });
}
// slope 132819
Value w16250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97048 = c[0]; Value X1_97049 = c[1]; Value d0_97050 = c[2]; Value d1_97051 = c[3]; Value y02_97052 = c[4]; Value y12_97053 = c[5]; Value c2_97054 = c[6]; Value t230909 = c[7]; if (t230909.undef()) t230909 = Value(3.0); Value k_97055 = t230909; 
(void)({ const Value t230910 = self; ({ const Value t230911[] = {listed({listed({X0_97048, y02_97052, d0_97050}), listed({X0_97048, y12_97053, d1_97051}), listed({X1_97049, y12_97053, d1_97051}), listed({X1_97049, y02_97052, d0_97050})}), c2_97054, k_97055, Value(1.0)}; invoke(t230910, NM(169), SITE(144316), t230911, uint32_t(4)); }); });
return undefined;
}
// bus 133305
Value w16302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97465 = c[0]; Value d_97466 = c[1]; Value c2_97467 = c[2]; Value t231686 = c[3]; if (t231686.undef()) t231686 = listed({Value(204.0), Value(196.0), Value(176.0)}); Value trim2_97468 = t231686; Value t231687 = c[4]; if (t231687.undef()) t231687 = Value(9.0); Value people9_97469 = t231687; 
(void)({ const Value t231688 = self; ({ const Value t231689[] = {add(X_97465, Value(4.0)), d_97466}; invoke(t231688, NM(81), SITE(144681), t231689, uint32_t(2)); }); });
double L5_97470 = 8.6; Value D11_97471 = add(d_97466, Value(2.3));
(void)({ const Value t231690 = self; ({ const Value t231691[] = {X_97465, add(X_97465, Value(L5_97470)), d_97466, D11_97471, Value(0.5), Value(2.85), c2_97467}; invoke(t231690, NM(476), SITE(144682), t231691, uint32_t(7)); }); });
(void)({ const Value t231692 = self; ({ const Value t231693[] = {X_97465, add(X_97465, Value(L5_97470)), Value(1.25), Value(1.42), Value((num(d_97466) - 0.015)), trim2_97468}; invoke(t231692, NM(621), SITE(144683), t231693, uint32_t(6)); }); });
(void)({ const Value t231694 = self; ({ const Value t231695[] = {X_97465, add(X_97465, Value(L5_97470)), Value(2.5), Value(2.7), Value((num(d_97466) - 0.015)), ({ const Value t231696[] = {trim2_97468, Value(0.92)}; call(G.dim10_4379, undefined, t231696, uint32_t(2)); })}; invoke(t231694, NM(621), SITE(144684), t231695, uint32_t(6)); }); });
{ double i_97472 = 0.0;
for (; (i_97472 < 7.0); (i_97472 = (i_97472 + 1.0))) {
(void)({ const Value t231698 = self; ({ const Value t231699[] = {({ Value t231700 = add(X_97465, Value(0.4)); add(t231700, Value((i_97472 * 1.02))); }), ({ Value t231701 = add(X_97465, Value(1.26)); add(t231701, Value((i_97472 * 1.02))); }), Value(1.55), Value(2.36), Value((num(d_97466) - 0.02)), ((Jmod(i_97472, 3.0) == 1.0) ? listed({Value(70.0), Value(76.0), Value(78.0)}) : get(G.C2_4380, NM(228), SITE(144685)))}; invoke(t231698, NM(621), SITE(144686), t231699, uint32_t(6)); }); });
} }
(void)({ const Value t231702 = self; ({ const Value t231703[] = {Value((num(add(X_97465, Value(L5_97470))) - 1.0)), Value((num(add(X_97465, Value(L5_97470))) - 0.25)), Value(0.62), Value(2.4), Value((num(d_97466) - 0.025)), ({ const Value t231704[] = {c2_97467, Value(0.72)}; call(G.dim10_4379, undefined, t231704, uint32_t(2)); })}; invoke(t231702, NM(621), SITE(144687), t231703, uint32_t(6)); }); });
(void)({ const Value t231705 = self; ({ const Value t231706[] = {Value((num(X_97465) - 0.015)), add(d_97466, Value(0.15)), Value((num(D11_97471) - 0.15)), Value(1.5), Value(2.45), ({ const Value t231707[] = {get(G.C2_4380, NM(228), SITE(144688)), Value(0.9)}; call(G.dim10_4379, undefined, t231707, uint32_t(2)); })}; invoke(t231705, NM(271), SITE(144689), t231706, uint32_t(6)); }); });
(void)({ const Value t231708 = self; ({ const Value t231709[] = {Value((num(X_97465) - 0.02)), add(d_97466, Value(0.1)), add(d_97466, Value(0.4)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t231708, NM(271), SITE(144690), t231709, uint32_t(6)); }); });
(void)({ const Value t231710 = self; ({ const Value t231711[] = {Value((num(X_97465) - 0.02)), Value((num(D11_97471) - 0.4)), Value((num(D11_97471) - 0.1)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t231710, NM(271), SITE(144691), t231711, uint32_t(6)); }); });
(void)({ const Value t231712 = self; ({ const Value t231713[] = {add(add(X_97465, Value(L5_97470)), Value(0.015)), add(d_97466, Value(0.12)), Value((num(D11_97471) - 0.12)), Value(1.4), Value(2.5), get(G.C2_4380, NM(228), SITE(144692))}; invoke(t231712, NM(271), SITE(144693), t231713, uint32_t(6)); }); });
(void)({ const Value t231714 = self; ({ const Value t231715[] = {listed({add(X_97465, Value(1.7)), Value((num(add(X_97465, Value(L5_97470))) - 2.0))}), Value((num(d_97466) - 0.03)), Value(0.5)}; invoke(t231714, NM(1560), SITE(144694), t231715, uint32_t(3)); }); });
(void)({ const Value t231716 = self; ({ const Value t231717[] = {add(X_97465, Value(1.2)), d_97466, add(d_97466, Value(0.3)), Value(0.0), Value(0.9), get(G.C2_4380, NM(979), SITE(144695))}; invoke(t231716, NM(271), SITE(144696), t231717, uint32_t(6)); }); });
(void)({ const Value t231718 = self; ({ const Value t231719[] = {X_97465, add(X_97465, Value(L5_97470)), d_97466, D11_97471, Value(2.86), Value(2.86), ({ const Value t231720[] = {c2_97467, Value(1.05)}; call(G.dim10_4379, undefined, t231720, uint32_t(2)); })}; invoke(t231718, NM(700), SITE(144697), t231719, uint32_t(7)); }); });
for (Walk t231721(listed({add(d_97466, Value(0.1)), Value((num(D11_97471) - 0.1))})); t231721.next();) { Value e_97473 = t231721.now();
{
(void)({ const Value t231722 = self; ({ const Value t231723[] = {add(X_97465, Value(0.2)), Value(3.2), e_97473, Value((num(add(X_97465, Value(L5_97470))) - 0.4)), Value(3.2), e_97473, Value(0.04), get(G.C2_4380, NM(1848), SITE(144698))}; invoke(t231722, NM(146), SITE(144699), t231723, uint32_t(8)); }); });
{ double i_97474 = 0.0;
for (; (i_97474 < 6.0); (i_97474 = (i_97474 + 1.0))) {
(void)({ const Value t231725 = self; ({ const Value t231726[] = {({ Value t231727 = add(X_97465, Value(0.3)); add(t231727, Value((i_97474 * 1.55))); }), e_97473, Value(2.86), Value(3.22), Value(0.035), get(G.C2_4380, NM(1848), SITE(144700))}; invoke(t231725, NM(725), SITE(144701), t231726, uint32_t(6)); }); });
} }
}
}
for (Walk t231728(listed({listed({Value(0.5), Value(0.8), Value(0.5), listed({Value(134.0), Value(86.0), Value(58.0)})}), listed({Value(3.6), Value(0.9), Value(0.42), listed({Value(92.0), Value(112.0), Value(124.0)})}), listed({Value(6.6), Value(0.7), Value(0.6), listed({Value(172.0), Value(146.0), Value(90.0)})})})); t231728.next();) { const Value t231729 = listOf(t231728.now()); Value e_97475 = element(t231729, 0.0); Value w_97476 = element(t231729, 1.0); Value h4_97477 = element(t231729, 2.0); Value q2_97478 = element(t231729, 3.0);
(void)({ const Value t231730 = self; ({ const Value t231731[] = {add(X_97465, e_97475), add(add(X_97465, e_97475), w_97476), add(d_97466, Value(1.0)), add(d_97466, Value(1.7)), Value(2.86), add(Value(2.86), h4_97477), q2_97478}; invoke(t231730, NM(476), SITE(144702), t231731, uint32_t(7)); }); });
}
{ double i_97479 = 0.0;
for (; less(Value(i_97479), people9_97469, 0); (i_97479 = (i_97479 + 1.0))) {
(void)({ const Value t231733 = self; ({ const Value t231734[] = {({ Value t231735 = add(X_97465, Value(0.55)); add(t231735, Value((i_97479 * 0.86))); }), add(d_97466, Value(0.28)), Value(2.92), Value(1.0)}; invoke(t231733, NM(1782), SITE(144703), t231734, uint32_t(4)); }); });
} }
for (Walk t231736(listed({add(X_97465, Value(0.5)), add(X_97465, Value(0.85))})); t231736.next();) { Value q2_97480 = t231736.now();
(void)({ const Value t231737 = self; ({ const Value t231738[] = {q2_97480, add(D11_97471, Value(0.03)), Value(0.5), Value(3.1), Value(0.03), get(G.C2_4380, NM(1848), SITE(144704))}; invoke(t231737, NM(725), SITE(144705), t231738, uint32_t(6)); }); });
}
return undefined;
}
// rope 133660
Value w16344(const Call& c) { (void)c;   const Value K2_97660 = c.fn->held_()[0]; const Value lime_97664 = c.fn->held_()[1]; const Value a2_97661 = c.fn->held_()[2]; const Value b_97662 = c.fn->held_()[3]; const Value g_97663 = c.fn->held_()[4]; const Value S44_97666 = c.fn->held_()[5]; const Value bam_97665 = c.fn->held_()[6];  Value A3_97751 = c[0]; Value B14_97752 = c[1]; 
return f16329(A3_97751, B14_97752, 4.2, Value(function(w16345, "", 3, {K2_97660, lime_97664, bam_97665}, 2)), a2_97661, b_97662, g_97663, S44_97666);
}
// hut8 134303
double f16394(Value a2_98026, double d_98027, double i_98028, Value o_98029, Value h4_97965, Value K2_97951, Value WALLS_97960, Value n3_97955, bool L5_97956, Value PAINTS2_97961, Value near14_97953) { if (missing(o_98029)) o_98029 = Value(object()); 
double w_98030 = (5.4 + (2.4 * num(({ const Value t233355[] = {Value(i_98028), Value(1.0)}; call(h4_97965, undefined, t233355, uint32_t(2)); })))); double y_98031 = (2.75 + (0.5 * num(({ const Value t233356[] = {Value(i_98028), Value(2.0)}; call(h4_97965, undefined, t233356, uint32_t(2)); }))));
(void)({ const Value t233357 = K2_97951; ({ const Value t233358[] = {a2_98026, Value(d_98027), Value(w_98030), Value(y_98031), element(WALLS_97960, Jmod(((((num(n3_97955) * 2.0) + i_98028) + (L5_97956 ? 0.0 : 3.0)) + 12.0), 6.0)), element(PAINTS2_97961, Jmod(num(add(add(n3_97955, Value((i_98028 * 2.0))), Value(10.0))), 5.0)), o_98029}; invoke(t233357, NM(1541), SITE(145480), t233358, uint32_t(7)); }); });
if (truthy(({ const Value t233359 = get(o_98029, NM(505), SITE(145481)); !truthy(t233359) ? t233359 : Value(less(near14_97953, Value(0.2), 1)); }))) {
(void)f16393(a2_98026, w_98030, d_98027, (y_98031 + 0.1), get(o_98029, NM(505), SITE(145482)), h4_97965, near14_97953, K2_97951);
}
return w_98030;
}
// siteOf 134949
Value w16408(const Call& c) { Globals& G = *now_; (void)c;     Value w_98116 = c[0]; 
return (truthy(({ Value t233633; t233633 = ({ const Value t233635 = ({ const Value t233634 = w_98116; if (t233634.none()) goto L233632; get(t233634, NM(1903), SITE(145647)); }); if (t233635.none()) goto L233632; get(t233635, NM(717), SITE(145648)); }); L233632: t233633; })) ? get(w_98116, NM(1903), SITE(145642)) : ({ const Value t233631 = ({ const Value t233630 = ({ Value t233624 = G.SITES_4394; element(t233624, ({ Value t233622; t233622 = ({ const Value t233623 = w_98116; if (t233623.none()) goto L233621; get(t233623, NM(1903), SITE(145643)); }); L233621: t233622; })); }); truthy(t233630) ? t233630 : ({ Value t233629 = G.SITES_4394; element(t233629, ({ Value t233628 = G.LANDS3_4395; element(t233628, ({ Value t233626; t233626 = get(({ const Value t233627 = w_98116; if (t233627.none()) goto L233625; get(t233627, NM(104), SITE(145644)); }), NM(80), SITE(145645)); L233625: t233626; })); })); }); }); truthy(t233631) ? t233631 : get(G.SITES_4394, NM(715), SITE(145646)); }));
}
// function 135558
Value w16436(const Call& c) { Globals& G = *now_; (void)c;     Value k_98223 = c[0]; 
return element(G.BAR_4456, k_98223);
}
// sheet 136114
Value w16506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98540 = c[0]; 
Value id_98541 = (truthy(get(q2_98540, NM(1715), SITE(146234))) ? add(TX(473), get(q2_98540, NM(80), SITE(146230))) : ({ double t234411 = Jround(num(({ const Value t234409 = get(q2_98540, NM(60), SITE(146231)); !t234409.none() ? t234409 : get(q2_98540, NM(103), SITE(146232)); }))); add(Value(t234411), (({ Value t234410 = get(q2_98540, NM(60), SITE(146233)); !equal(t234410, ({ 0.0; undefined; })); }) ? TX(975) : TX(75))); }));
Value A3_98542 = ({ const Value t234412 = get(self, NM(2809), SITE(146235)); ({ const Value t234413[] = {id_98541}; invoke(t234412, NM(75), SITE(146236), t234413, uint32_t(1)); }); });
if (!truthy(A3_98542)) {
(void)({ const Value t234414 = get(self, NM(2809), SITE(146237)); ({ const Value t234415[] = {id_98541, (A3_98542 = (truthy(get(q2_98540, NM(1715), SITE(146238))) ? ({ const Value t234416[] = {self, id_98541, q2_98540}; construct(G.LockSheet_4496, t234416, uint32_t(3)); }) : ({ const Value t234417[] = {self, id_98541, q2_98540}; construct(G.Sheet_4495, t234417, uint32_t(3)); })))}; invoke(t234414, NM(76), SITE(146239), t234415, uint32_t(2)); }); });
}
return A3_98542;
}
// free 136844
Value w16706(const Call& c) { (void)c;      
return undefined;
}
// darkAt 136864
Value w16708(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99584 = c[0]; 
Box* d_99585 = box(Value(0.0));
(void)({ const Value t235832 = get(self, NM(268), SITE(147063)); ({ const Value t235833[] = {s2_99584, Value(function(w16709, "", 1, {Value(reinterpret_cast<uint64_t>(d_99585), 0)}, 2))}; invoke(t235832, NM(1937), SITE(147064), t235833, uint32_t(2)); }); });
return d_99585->v;
}
// function 136866
Value w16709(const Call& c) { (void)c;   Box* d_99585 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_99586 = c[0]; 
(void)(d_99585->v = get(get(K2_99586, NM(207), SITE(147065)), NM(65), SITE(147066)));
return Value(1.0);
}
// F6 137134
Value w16739(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_99719 = c.fn->held_()[0]; const Value V5_99706 = c.fn->held_()[1]; const Value x_99724 = c.fn->held_()[2]; const Value f3_99720 = c.fn->held_()[3]; const double y_99726 = num(c.fn->held_()[4]); const Value z_99725 = c.fn->held_()[5]; const Value b0_99730 = c.fn->held_()[6]; const Value t_99732 = c.fn->held_()[7]; const Value d_99717 = c.fn->held_()[8]; const Value e_99716 = c.fn->held_()[9]; const Value N8_99707 = c.fn->held_()[10]; const Value NH2_99708 = c.fn->held_()[11];  Value m3_99742 = c[0]; Value dp_99743 = c[1]; Value h4_99744 = c[2]; Value tex2_99745 = c[3]; Value sh4_99746 = c[4]; 
Value w_99747 = (less(side8_99719, Value(0.0), 0) ? m3_99742 : Value((-num(m3_99742))));
(void)({ const Value t236164 = V5_99706; ({ const Value t236165[] = {({ Value t236166 = add(x_99724, Value((num(get(f3_99720, NM(126), SITE(147437))) * num(w_99747)))); add(t236166, Value(((num(get(f3_99720, NM(186), SITE(147438))) * num(side8_99719)) * num(dp_99743)))); }), add(Value(y_99726), h4_99744), Value(({ double t236167 = (num(z_99725) - (num(get(f3_99720, NM(186), SITE(147439))) * num(w_99747))); (t236167 + ((num(get(f3_99720, NM(126), SITE(147440))) * num(side8_99719)) * num(dp_99743))); })), Value(f16737(tex2_99745, d_99717, e_99716, N8_99707)), Value(f16738(({ const Value t236168[] = {h4_99744, b0_99730, t_99732}; call(G.clamp4_264, undefined, t236168, uint32_t(3)); }), d_99717, NH2_99708)), Value(0.0), sh4_99746}; invoke(t236164, NM(2), SITE(147441), t236165, uint32_t(7)); }); });
return undefined;
}
// apartX 138077
Value w16796(const Call& c) { (void)c;     Value a2_100001 = c[0]; Value b_100002 = c[1]; 
return Value(({ double t236526 = ({ double t236522 = ({ Value t236520 = element(a2_100001, 0.0); (num(t236520) - num(element(b_100002, 2.0))); }); Jmax(Jmax(0.0, t236522), ({ Value t236521 = element(b_100002, 0.0); (num(t236521) - num(element(a2_100001, 2.0))); })); }); Jhypot(t236526, ({ double t236525 = ({ Value t236523 = element(a2_100001, 1.0); (num(t236523) - num(element(b_100002, 3.0))); }); Jmax(Jmax(0.0, t236525), ({ Value t236524 = element(b_100002, 1.0); (num(t236524) - num(element(a2_100001, 3.0))); })); })); }));
}
// mix10 138936
Value w16844(const Call& c) { (void)c;     Value a2_100073 = c[0]; Value b_100074 = c[1]; Value f3_100075 = c[2]; 
return add(a2_100073, Value(((num(b_100074) - num(a2_100073)) * num(f3_100075))));
}
// blow 138982
Value w16850(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_100083 = c[0]; Value kind3_100084 = c[1]; 
double v_100085 = (num(kmh_100083) / 3.6); Value hard_100086 = ({ const Value t236647[] = {Value((num(kmh_100083) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp13_4561, undefined, t236647, uint32_t(3)); }); Value fold2_100087 = ({ const Value t236648[] = {Value((((num(kmh_100083) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t236649 = element(G.MOST13_4577, kind3_100084); !t236649.none() ? t236649 : Value(1.0); })}; call(G.clamp13_4561, undefined, t236648, uint32_t(3)); }); double mean_100088 = ({ double t236651 = G.G14_4560; (t236651 * num(({ const Value t236650[] = {Value((16.0 + ((num(kmh_100083) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp13_4561, undefined, t236650, uint32_t(3)); }))); }); double all6_100089 = Jmax(num(add(fold2_100087, Value(0.06))), ((v_100085 * v_100085) / (2.0 * mean_100088))); double give2_100090 = (all6_100089 - num(fold2_100087)); Value e_100091 = ({ const Value t236652[] = {Value((0.33 - (num(fold2_100087) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp13_4561, undefined, t236652, uint32_t(3)); });
return made(SHAPE(2302), {Value(0.0), Value(v_100085), kmh_100083, hard_100086, fold2_100087, Value(give2_100090), Value(all6_100089), Value(((M_PI * all6_100089) / (2.0 * v_100085))), Value(Jmin(1.6, ({ double t236653 = Jpow((v_100085 * num(e_100091)), 2.0); (t236653 / ((2.0 * 0.55) * G.G14_4560)); }))), e_100091, Value(0.0), Value(0.0), Value(0.0), Value((give2_100090 * ((give2_100090 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_100083, Value(25.0), 0) ? 0.0 : (less(kmh_100083, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_100086))))});
}
// hang2 140484
Value w16884(const Call& c) { (void)c;     Value sc_100265 = c[0]; Value out10_100266 = c[1]; Value V5_100267 = c[2]; 
if (truthy(lengthOf(V5_100267, SITE(148185)))) {
(void)({ const Value t237220 = get(out10_100266, NM(663), SITE(148186)); ({ const Value t237221[] = {made(SHAPE(2310), {TX(965), get(out10_100266, NM(103), SITE(148187)), Value(true), Value(true), ({ const Value t237222 = get(sc_100265, NM(522), SITE(148188)); ({ const Value t237223[] = {TX(2617), ({ const Value t237224[] = {V5_100267}; construct(global(NM(205), SITE(148189)), t237224, uint32_t(1)); })}; invoke(t237222, NM(1890), SITE(148190), t237223, uint32_t(2)); }); }), made(SHAPE(2292), {f4928(sc_100265), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w16885, "free", 0, {}, 0))})})}; invoke(t237220, NM(2), SITE(148191), t237221, uint32_t(1)); }); });
}
return undefined;
}
// japan 140692
Value w16892(const Call& c) { (void)c;     Value R6_100294 = c[0]; 
return (truthy(get(R6_100294, NM(1762), SITE(148202))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// dry 141070
Value w16931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100386 = c[0]; 
return (truthy(get(self, NM(606), SITE(148457))) ? q2_100386 : ({ const Value t237515[] = {q2_100386, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t237516[] = {get(self, NM(4), SITE(148455)), get(self, NM(614), SITE(148456))}; call(G.dryOf_4178, undefined, t237516, uint32_t(2)); })) * 0.3))}; call(G.mixc12_4699, undefined, t237515, uint32_t(3)); }));
}
// yields 141251
Value w16958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100527 = c[0]; Value side8_100528 = c[1]; Value o_100529 = c[2]; Value h4_100530 = c[3]; Value t237800 = c[4]; if (t237800.undef()) t237800 = Value(std::fabs(num(({ const Value t237801[] = {p_100527, Value((num(side8_100528) * num(o_100529)))}; call(G.bow2_4163, undefined, t237801, uint32_t(2)); })))); Value r4_100531 = t237800; 
if (truthy(({ const bool t237802 = (less(o_100529, Value(500.0), 0) || less(r4_100531, Value(450.0), 0)); t237802 ? Value(t237802) : get(get(self, NM(4), SITE(148651)), NM(482), SITE(148652)); }))) {
return h4_100530;
}
if (truthy(get(p_100527, NM(1856), SITE(148653)))) {
return h4_100530;
}
const Value t237805 = listOf(({ const Value t237803 = get(self, NM(174), SITE(148654)); ({ const Value t237804[] = {get(p_100527, NM(103), SITE(148655)), Value((num(side8_100528) * num(r4_100531)))}; invoke(t237803, NM(1044), SITE(148656), t237804, uint32_t(2)); }); })); Value x_100532 = element(t237805, 0.0); Value z_100533 = element(t237805, 2.0); double i0_100534 = Jmax(0.0, std::ceil(({ double t237807 = ({ Value t237806 = get(p_100527, NM(103), SITE(148657)); (num(t237806) - G.REACH9_4687); }); (t237807 / G.KNOT_4146); }))); double i1_100535 = std::floor(({ Value t237809 = ({ Value t237808 = get(p_100527, NM(103), SITE(148658)); add(t237808, Value(G.REACH9_4687)); }); (num(t237809) / G.KNOT_4146); }));
double u_100536 = 0.0; double at19_100537 = 0.0; double near14_100538 = 1000000000.0;
{ double i_100545 = i0_100534;
for (; (i_100545 <= i1_100535); (i_100545 = (i_100545 + 1.0))) {
{
Value q3_100546 = ({ const Value t237811 = get(self, NM(174), SITE(148659)); ({ const Value t237812[] = {Value(i_100545)}; invoke(t237811, NM(1855), SITE(148660), t237812, uint32_t(1)); }); }); double d_100547 = ({ double t237813 = (num(element(q3_100546, 0.0)) - num(x_100532)); Jhypot(t237813, (num(element(q3_100546, 1.0)) - num(z_100533))); });
if (less(Value(d_100547), r4_100531, 1)) {
continue;
}
double v_100548 = ({ Value t237819 = ({ const Value t237814[] = {Value(((num(r4_100531) - d_100547) / num(r4_100531))), Value(0.02), Value(0.25)}; call(G.ease_267, undefined, t237814, uint32_t(3)); }); (num(t237819) * num(({ const Value t237815[] = {Value(({ double t237818 = G.REACH9_4687; (t237818 - std::fabs(({ double t237817 = ({ double t237816 = i_100545; (t237816 * G.KNOT_4146); }); (t237817 - num(get(p_100527, NM(103), SITE(148661)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_267, undefined, t237815, uint32_t(3)); }))); });
if (((v_100548 > u_100536) || ((v_100548 == u_100536) && (d_100547 < near14_100538)))) {
{
(void)(u_100536 = v_100548);
(void)(at19_100537 = ({ double t237820 = i_100545; (t237820 * G.KNOT_4146); }));
(void)(near14_100538 = d_100547);
}
}
}
} }
if ((u_100536 <= 0.0)) {
return h4_100530;
}
const Value t237823 = listOf(({ const Value t237821 = get(self, NM(174), SITE(148662)); ({ const Value t237822[] = {x_100532, z_100533, Value(at19_100537)}; invoke(t237821, NM(432), SITE(148663), t237822, uint32_t(3)); }); })); Value s2_100539 = element(t237823, 0.0); Value l_100540 = element(t237823, 1.0); Value q2_100541 = ({ const Value t237824 = self; ({ const Value t237825[] = {s2_100539, G.EMPTY_4689}; invoke(t237824, NM(178), SITE(148664), t237825, uint32_t(2)); }); }); double k_100542 = (less(l_100540, Value(0.0), 0) ? (-1.0) : 1.0); double e_100543 = (k_100542 * Jmin(std::fabs(num(({ const Value t237826[] = {q2_100541, l_100540}; call(G.unbow_4165, undefined, t237826, uint32_t(2)); }))), 4000.0)); double g_100544 = (({ Value t237832 = get(q2_100541, NM(542), SITE(148665)); Jmin(num(t237832), num(({ const Value t237827 = self; ({ const Value t237828[] = {({ Obj* t237829 = object(2); copyInto(t237829, q2_100541); t237829->put(NM(103), s2_100539); Value{t237829}; }), Value(k_100542), Value(std::fabs(e_100543)), ({ const Value t237830 = self; ({ const Value t237831[] = {q2_100541, Value(e_100543)}; invoke(t237830, NM(1809), SITE(148666), t237831, uint32_t(2)); }); })}; invoke(t237827, NM(3483), SITE(148667), t237828, uint32_t(4)); }); }))); }) - 25.0);
return (less(h4_100530, Value(g_100544), 1) ? ({ const Value t237833[] = {h4_100530, Value(g_100544), Value(u_100536)}; call(G.mix3_265, undefined, t237833, uint32_t(3)); }) : h4_100530);
}
// function 141537
Value w16989(const Call& c) { (void)c;   const double d2_100795 = num(c.fn->held_()[0]);  Value v_100799 = c[0]; 
return Value((num(v_100799) * d2_100795));
}
// function 142660
Value w17194(const Call& c) { (void)c;     Value p_101904 = c[0]; Value q2_101905 = c[1]; 
return Value(({ Value t240515 = element(p_101904, 0.0); (num(t240515) - num(element(q2_101905, 0.0))); }));
}
// function 142736
Value w17208(const Call& c) { Globals& G = *now_; (void)c;   const bool shop2_101960 = truthy(c.fn->held_()[0]); const Value i_101912 = c.fn->held_()[1]; const Value H8_101961 = c.fn->held_()[2];  Value K2_101962 = c[0]; 
if (shop2_101960) {
(void)({ Value t240962 = get(i_101912, NM(495), SITE(151617)); f1262(K2_101962, t240962, 1.0, H8_101961, G.hush_1148); });
} else {
(void)f1319(K2_101962, get(i_101912, NM(495), SITE(151618)), H8_101961);
}
return undefined;
}
// lat2 143150
Value f17253(Value e_102364, Value i_102351, Value off3_102358) { 
return (less(get(i_102351, NM(271), SITE(152198)), Value(0.0), 0) ? Value(((-num(get(e_102364, NM(1070), SITE(152196)))) - num(off3_102358))) : add(get(e_102364, NM(1788), SITE(152197)), off3_102358));
}
// mixc13 143771
Value w17308(const Call& c) { (void)c;     Value a2_102659 = c[0]; Value b_102660 = c[1]; Value t_102661 = c[2]; 
return ({ const Value t242404 = a2_102659; ({ const Value t242405[] = {Value(function(w17309, "", 2, {b_102660, t_102661}, 2))}; invoke(t242404, NM(16), SITE(153162), t242405, uint32_t(1)); }); });
}
// blown 145375
Value w17407(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103044 = c[0]; const Value t243034 = c[1]; needObject(t243034); Value top3_103045 = get(t243034, NM(13), SITE(153541)); Value tail4_103046 = c[2]; 
(void)({ top3_103045; undefined; });
double y_103047 = 38.0;
(void)f17409((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(13931), s2_103044, y_103047);
(void)f17409((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(597), s2_103044, y_103047);
for (Walk t243035(listed({Value((-1.0)), Value(1.0)})); t243035.next();) { Value d_103062 = t243035.now();
{
double C7_103063 = std::cos((M_PI / 4.0));
(void)({ const Value t243036 = s2_103044; ({ const Value t243037[] = {listed({f17411((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_103062, C7_103063, y_103047), f17411((-9.0), 9.0, (-12.0), 7.0, 0.28, d_103062, C7_103063, y_103047)}), TX(128)}; invoke(t243036, NM(3564), SITE(153542), t243037, uint32_t(2)); }); });
(void)({ const Value t243038 = s2_103044; ({ const Value t243039[] = {listed({f17411((-7.0), 7.0, 7.0, 14.0, (-0.31), d_103062, C7_103063, y_103047), f17411((-7.0), 7.0, 7.0, 14.0, 0.26, d_103062, C7_103063, y_103047)}), TX(152)}; invoke(t243038, NM(3564), SITE(153543), t243039, uint32_t(2)); }); });
{ double q3_103074 = 0.0;
for (; (q3_103074 < 4.0); (q3_103074 = (q3_103074 + 1.0))) {
{
double u_103075 = ((-0.24) + (q3_103074 * 0.13));
(void)({ const Value t243041 = s2_103044; ({ const Value t243042[] = {listed({listed({Value((num(d_103062) * 30.0)), Value((y_103047 + 30.0)), Value(f17408(Value(u_103075)))}), listed({Value((num(d_103062) * 40.0)), Value((y_103047 + 24.0)), Value(f17408(Value((u_103075 + 0.03))))}), listed({Value((num(d_103062) * 48.0)), Value((y_103047 + 28.0)), Value(f17408(Value((u_103075 + 0.08))))}), listed({Value((num(d_103062) * 53.0)), Value((y_103047 + 46.0)), Value(f17408(Value((u_103075 + 0.13))))})}), Value(2.5), TX(152), made(SHAPE(2367), {TX(281)})}; invoke(t243041, NM(945), SITE(153544), t243042, uint32_t(4)); }); });
}
} }
}
}
(void)f17409((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(597), s2_103044, y_103047);
(void)f17409((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(152), s2_103044, y_103047);
{ double e_103076 = 0.0;
for (; (e_103076 < 8.0); (e_103076 = (e_103076 + 1.0))) {
for (Walk t243044(listed({Value((-1.0)), Value(1.0)})); t243044.next();) { Value d_103077 = t243044.now();
(void)({ double t243045 = ((num(d_103077) * 15.6) - 0.7); double t243046 = ((num(d_103077) * 15.6) + 0.7); double t243047 = ((-0.27) + (e_103076 * 0.062)); f17409(t243045, t243046, 52.0, 68.0, t243047, ((-0.25) + (e_103076 * 0.062)), TX(13931), s2_103044, y_103047); });
}
} }
(void)f17409((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(13931), s2_103044, y_103047);
(void)({ const Value t243048 = s2_103044; ({ const Value t243049[] = {({ const Value t243050 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t243051[] = {Value(function(w17412, "", 1, {Value(y_103047)}, 2))}; invoke(t243050, NM(16), SITE(153545), t243051, uint32_t(1)); }); }), TX(59)}; invoke(t243048, NM(3564), SITE(153546), t243049, uint32_t(2)); }); });
for (Walk t243052(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t243052.next();) { Value x_103079 = t243052.now();
(void)({ const Value t243053 = s2_103044; ({ const Value t243054[] = {listed({listed({x_103079, Value((y_103047 + 85.0)), Value(f17408(Value(0.19)))}), listed({x_103079, Value((y_103047 + 85.0)), Value(f17408(Value(0.215)))})}), Value(3.6), TX(281), made(SHAPE(1117), {Value(10.0)})}; invoke(t243053, NM(945), SITE(153547), t243054, uint32_t(4)); }); });
}
for (Walk t243055(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t243055.next();) { const Value t243056 = listOf(t243055.now()); Value h4_103080 = element(t243056, 0.0); Value r4_103081 = element(t243056, 1.0);
(void)({ const Value t243057 = s2_103044; ({ const Value t243058[] = {listed({listed({Value(0.0), add(Value(y_103047), h4_103080), Value(f17408(Value(0.3)))}), listed({Value(0.0), add(Value(y_103047), h4_103080), Value(f17408(Value(0.42)))})}), r4_103081, TX(152), made(SHAPE(1117), {Value(14.0)})}; invoke(t243057, NM(945), SITE(153548), t243058, uint32_t(4)); }); });
}
for (Walk t243059(listed({Value((-1.0)), Value(1.0)})); t243059.next();) { Value d_103082 = t243059.now();
(void)({ const Value t243060 = s2_103044; ({ const Value t243061[] = {Value(((num(d_103082) * 6.8) - 0.6)), Value(((num(d_103082) * 6.8) + 0.6)), Value((y_103047 + 17.0)), Value((y_103047 + 60.0)), Value(f17408(Value(0.41))), Value(f17408(Value(0.345))), TX(70)}; invoke(t243060, NM(476), SITE(153549), t243061, uint32_t(7)); }); });
}
(void)({ const Value t243062 = s2_103044; ({ const Value t243063[] = {listed({listed({Value((-14.0)), Value((y_103047 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_103047 + 22.0)), Value(f17408(Value((-0.36))))})}), Value(9.0), TX(597), made(SHAPE(1117), {Value(10.0)})}; invoke(t243062, NM(945), SITE(153550), t243063, uint32_t(4)); }); });
Value a2_103050 = listed({Value(2.0), Value(118.0)}); Value b_103051 = listed({Value((-50.0)), Value(152.0)}); Value N8_103052 = ({ const Value t243064[] = {listed({Value(0.0), Value(({ Value t243065 = element(a2_103050, 0.0); (num(t243065) - num(element(b_103051, 0.0))); })), Value(({ Value t243066 = element(b_103051, 1.0); (num(t243066) - num(element(a2_103050, 1.0))); }))})}; call(G.unit3_4762, undefined, t243064, uint32_t(1)); });
(void)({ const Value t243067 = s2_103044; ({ const Value t243068[] = {listed({listed({f17413((-50.0), a2_103050, 0.0, N8_103052), f17413(50.0, a2_103050, 0.0, N8_103052), f17413(50.0, a2_103050, 3.4, N8_103052), f17413((-50.0), a2_103050, 3.4, N8_103052)}), listed({f17413((-47.0), b_103051, 0.0, N8_103052), f17413(47.0, b_103051, 0.0, N8_103052), f17413(47.0, b_103051, 3.4, N8_103052), f17413((-47.0), b_103051, 3.4, N8_103052)})}), TX(120)}; invoke(t243067, NM(3564), SITE(153551), t243068, uint32_t(2)); }); });
return undefined;
}
// one 145892
Value w17470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t243575 = listOf(c[0]); Value what_103228 = element(t243575, 0.0); Value a2_103229 = element(t243575, 1.0); Value b_103230 = element(t243575, 2.0); Value c2_103231 = element(t243575, 3.0); Value d_103232 = element(t243575, 4.0); Value e_103233 = element(t243575, 5.0); Value f3_103234 = element(t243575, 6.0); 
const Value t243576 = self; needObject(t243576); Value gl_103235 = get(t243576, NM(522), SITE(154143)); Value o_103236 = get(t243576, NM(171), SITE(154144));
{ const Value t243577 = what_103228; int t243578 = -1; if (t243578 < 0 && equal(t243577, TX(266))) t243578 = 0; if (t243578 < 0 && equal(t243577, TX(13935))) t243578 = 1; if (t243578 < 0 && equal(t243577, TX(530))) t243578 = 2; if (t243578 < 0 && equal(t243577, TX(13936))) t243578 = 3; if (t243578 < 0 && equal(t243577, TX(5044))) t243578 = 4; if (t243578 < 0 && equal(t243577, TX(4126))) t243578 = 5; if (t243578 < 0 && equal(t243577, TX(13937))) t243578 = 6; if (t243578 < 0 && equal(t243577, TX(1718))) t243578 = 7; if (t243578 < 0 && equal(t243577, TX(13938))) t243578 = 8; if (t243578 < 0 && equal(t243577, TX(2743))) t243578 = 9; if (t243578 < 0 && equal(t243577, TX(13939))) t243578 = 10; if (t243578 < 0 && equal(t243577, TX(13941))) t243578 = 11; if (t243578 < 0 && equal(t243577, TX(13943))) t243578 = 12; if (t243578 < 0 && equal(t243577, TX(5327))) t243578 = 13; if (t243578 < 0 && equal(t243577, TX(27))) t243578 = 14; if (t243578 < 0 && equal(t243577, TX(13944))) t243578 = 15; if (t243578 < 0 && equal(t243577, TX(13942))) t243578 = 16; switch (t243578) {
case 0: {
(void)({ const Value t243579 = o_103236; ({ const Value t243580[] = {a2_103229, ({ const Value t243581 = gl_103235; ({ const Value t243582[] = {b_103230, c2_103231}; invoke(t243581, NM(1890), SITE(154145), t243582, uint32_t(2)); }); })}; invoke(t243579, NM(76), SITE(154146), t243580, uint32_t(2)); }); });
return get(c2_103231, NM(3430), SITE(154147));
}
case 1: {
(void)({ const Value t243583 = o_103236; ({ const Value t243584[] = {a2_103229, ({ const Value t243585 = gl_103235; ({ const Value t243586[] = {b_103230, c2_103231, d_103232}; invoke(t243585, NM(1438), SITE(154148), t243586, uint32_t(3)); }); })}; invoke(t243583, NM(76), SITE(154149), t243584, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t243587 = gl_103235; ({ const Value t243588[] = {({ const Value t243589 = o_103236; ({ const Value t243590[] = {a2_103229}; invoke(t243589, NM(75), SITE(154150), t243590, uint32_t(1)); }); }), b_103230, c2_103231, d_103232, e_103233, f3_103234}; invoke(t243587, NM(3260), SITE(154151), t243588, uint32_t(6)); }); });
return get(b_103230, NM(3430), SITE(154152));
}
case 3: {
(void)({ const Value t243591 = gl_103235; ({ const Value t243592[] = {({ const Value t243593 = o_103236; ({ const Value t243594[] = {a2_103229}; invoke(t243593, NM(75), SITE(154153), t243594, uint32_t(1)); }); })}; invoke(t243591, NM(3397), SITE(154154), t243592, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t243595 = get(self, NM(1768), SITE(154155)); ({ const Value t243596[] = {listed({({ const Value t243597 = global(NM(218), SITE(154156)); invoke(t243597, NM(219), SITE(154157), nullptr, uint32_t(0)); }), what_103228, ({ const Value t243598 = o_103236; ({ const Value t243599[] = {a2_103229}; invoke(t243598, NM(75), SITE(154158), t243599, uint32_t(1)); }); })})}; invoke(t243595, NM(2), SITE(154159), t243596, uint32_t(1)); }); });
(void)({ const Value t243600 = o_103236; ({ const Value t243601[] = {a2_103229}; invoke(t243600, NM(115), SITE(154160), t243601, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t243602 = a2_103229; set(self, NM(2865), t243602, SITE(154161)); t243602; });
return Value(0.0);
}
case 7: {
(void)({ Value t243604; t243604 = ({ const Value t243605 = get(self, NM(602), SITE(154162)); if (t243605.none()) goto L243603; ({ const Value t243606[] = {a2_103229, b_103230}; invoke(t243605, NM(2268), SITE(154163), t243606, uint32_t(2)); }); }); L243603: t243604; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t243607 = get(self, NM(602), SITE(154164)); !truthy(t243607) ? t243607 : Value(equal(a2_103229, get(get(self, NM(602), SITE(154165)), NM(2978), SITE(154166)))); }))) {
(void)({ Value t243610 = get(self, NM(602), SITE(154169)); ({ const double t243609 = Jmax(num(({ const Value t243608 = get(get(self, NM(602), SITE(154167)), NM(2866), SITE(154168)); truthy(t243608) ? t243608 : Value(0.0); })), num(b_103230)); set(t243610, NM(2866), Value(t243609), SITE(154170)); t243609; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_103237 = ({ const Value t243611 = get(self, NM(1512), SITE(154171)); ({ const Value t243612[] = {a2_103229}; invoke(t243611, NM(75), SITE(154172), t243612, uint32_t(1)); }); });
if (truthy(q2_103237)) {
(void)({ const Value t243616 = ({ const Value t243614 = ({ const Value t243613 = b_103230; truthy(t243613) ? t243613 : Value(array()); }); ({ const Value t243615[] = {Value(function(w17471, "", 1, {o_103236}, 2))}; invoke(t243614, NM(16), SITE(154173), t243615, uint32_t(1)); }); }); set(q2_103237, NM(798), t243616, SITE(154174)); t243616; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t243617 = global(NM(2509), SITE(154175)); ({ const Value t243618[] = {TX(13923), a2_103229}; invoke(t243617, NM(32), SITE(154176), t243618, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_103229, get(self, NM(1974), SITE(154177)))) {
(void)({ const Value t243619 = element(self, b_103230); ({ const Value t243620[] = {c2_103231, ({ Obj* t243621 = object(8); copyInto(t243621, d_103232); t243621->put(NM(152), c2_103231); t243621->put(NM(104), ({ const Value t243622 = o_103236; ({ const Value t243623[] = {get(d_103232, NM(104), SITE(154178))}; invoke(t243622, NM(75), SITE(154179), t243623, uint32_t(1)); }); })); t243621->put(NM(695), ({ const Value t243624 = o_103236; ({ const Value t243625[] = {get(d_103232, NM(695), SITE(154180))}; invoke(t243624, NM(75), SITE(154181), t243625, uint32_t(1)); }); })); t243621->put(NM(2631), ({ const Value t243626 = o_103236; ({ const Value t243627[] = {get(d_103232, NM(2631), SITE(154182))}; invoke(t243626, NM(75), SITE(154183), t243627, uint32_t(1)); }); })); t243621->put(NM(552), ({ const Value t243628 = o_103236; ({ const Value t243629[] = {get(d_103232, NM(552), SITE(154184))}; invoke(t243628, NM(75), SITE(154185), t243629, uint32_t(1)); }); })); t243621->put(NM(1815), ({ const Value t243630 = o_103236; ({ const Value t243631[] = {get(d_103232, NM(1815), SITE(154186))}; invoke(t243630, NM(75), SITE(154187), t243631, uint32_t(1)); }); })); t243621->put(NM(663), ({ const Value t243637 = ({ Value t243633; t243633 = ({ const Value t243636 = ({ const Value t243634 = element(self, b_103230); ({ const Value t243635[] = {c2_103231}; invoke(t243634, NM(75), SITE(154188), t243635, uint32_t(1)); }); }); if (t243636.none()) goto L243632; get(t243636, NM(1394), SITE(154189)); }); L243632: t243633; }); truthy(t243637) ? t243637 : Value(array()); })); Value{t243621}; })}; invoke(t243619, NM(76), SITE(154190), t243620, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_103241 = ({ const bool t243640 = equal(a2_103229, get(self, NM(1974), SITE(154191))); !t243640 ? Value(t243640) : ({ const Value t243638 = element(self, b_103230); ({ const Value t243639[] = {c2_103231}; invoke(t243638, NM(75), SITE(154192), t243639, uint32_t(1)); }); }); });
if (truthy(({ const Value t243647 = ({ const Value t243641 = q2_103241; !truthy(t243641) ? t243641 : Value(equal(b_103230, TX(4835))); }); !truthy(t243647) ? t243647 : Value(({ Value t243646 = get(q2_103241, NM(103), SITE(154193)); less(t243646, add(({ const Value t243645 = ({ Value t243643; t243643 = ({ const Value t243644 = get(self, NM(1290), SITE(154194)); if (t243644.none()) goto L243642; get(t243644, NM(103), SITE(154195)); }); L243642: t243643; }); truthy(t243645) ? t243645 : Value(0.0); }), Value(5000.0)), 0); })); }))) {
(void)({ const bool t243648 = true; set(q2_103241, NM(456), Value(t243648), SITE(154196)); t243648; });
} else {
if (truthy(q2_103241)) {
(void)({ const Value t243649 = element(self, b_103230); ({ const Value t243650[] = {c2_103231}; invoke(t243649, NM(115), SITE(154197), t243650, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_103242 = ({ const bool t243653 = equal(a2_103229, get(self, NM(1974), SITE(154198))); !t243653 ? Value(t243653) : ({ const Value t243651 = get(self, NM(450), SITE(154199)); ({ const Value t243652[] = {b_103230}; invoke(t243651, NM(75), SITE(154200), t243652, uint32_t(1)); }); }); });
if (truthy(q2_103242)) {
{
(void)({ const Value t243656 = ({ const Value t243654 = o_103236; ({ const Value t243655[] = {c2_103231}; invoke(t243654, NM(75), SITE(154201), t243655, uint32_t(1)); }); }); set(q2_103242, NM(1049), t243656, SITE(154202)); t243656; });
(void)({ const Value t243659 = ({ const Value t243657 = o_103236; ({ const Value t243658[] = {d_103232}; invoke(t243657, NM(75), SITE(154203), t243658, uint32_t(1)); }); }); set(q2_103242, NM(3580), t243659, SITE(154204)); t243659; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_103243 = ({ const bool t243662 = equal(a2_103229, get(self, NM(1974), SITE(154205))); !t243662 ? Value(t243662) : ({ const Value t243660 = get(self, NM(450), SITE(154206)); ({ const Value t243661[] = {b_103230}; invoke(t243660, NM(75), SITE(154207), t243661, uint32_t(1)); }); }); });
if (truthy(q2_103243)) {
{
(void)({ const Value t243665 = ({ const Value t243663 = o_103236; ({ const Value t243664[] = {c2_103231}; invoke(t243663, NM(75), SITE(154208), t243664, uint32_t(1)); }); }); set(q2_103243, NM(54), t243665, SITE(154209)); t243665; });
(void)({ const Value t243668 = ({ const Value t243666 = o_103236; ({ const Value t243667[] = {d_103232}; invoke(t243666, NM(75), SITE(154210), t243667, uint32_t(1)); }); }); set(q2_103243, NM(3581), t243668, SITE(154211)); t243668; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_103244 = ({ const bool t243671 = equal(a2_103229, get(self, NM(1974), SITE(154212))); !t243671 ? Value(t243671) : ({ const Value t243669 = element(self, b_103230); ({ const Value t243670[] = {c2_103231}; invoke(t243669, NM(75), SITE(154213), t243670, uint32_t(1)); }); }); });
if (truthy(q2_103244)) {
(void)({ Value t243689 = get(q2_103244, NM(663), SITE(154231)); ({ const Value t243688 = (truthy(({ Value t243686; t243686 = ({ const Value t243687 = e_103233; if (t243687.none()) goto L243685; get(t243687, NM(1015), SITE(154230)); }); L243685: t243686; })) ? e_103233 : ({ const Value t243684 = e_103233; !truthy(t243684) ? t243684 : ({ Obj* t243672 = object(10); t243672->put(NM(302), ({ const Value t243673 = o_103236; ({ const Value t243674[] = {get(e_103233, NM(302), SITE(154214))}; invoke(t243673, NM(75), SITE(154215), t243674, uint32_t(1)); }); })); t243672->put(NM(713), ({ const Value t243675 = o_103236; ({ const Value t243676[] = {get(e_103233, NM(713), SITE(154216))}; invoke(t243675, NM(75), SITE(154217), t243676, uint32_t(1)); }); })); t243672->put(NM(234), ({ const Value t243677 = o_103236; ({ const Value t243678[] = {get(e_103233, NM(234), SITE(154218))}; invoke(t243677, NM(75), SITE(154219), t243678, uint32_t(1)); }); })); t243672->put(NM(174), ({ const Value t243679 = o_103236; ({ const Value t243680[] = {get(e_103233, NM(174), SITE(154220))}; invoke(t243679, NM(75), SITE(154221), t243680, uint32_t(1)); }); })); t243672->put(NM(226), ({ const Value t243681 = get(e_103233, NM(226), SITE(154222)); truthy(t243681) ? t243681 : Value(0.0); })); { const Name k_ = nameOf((truthy(get(e_103233, NM(3525), SITE(154223))) ? TX(13949) : TX(603))); t243672->put(k_, ({ const Value t243682 = o_103236; ({ const Value t243683[] = {get(e_103233, NM(568), SITE(154224))}; invoke(t243682, NM(75), SITE(154225), t243683, uint32_t(1)); }); })); } t243672->put(NM(477), get(e_103233, NM(477), SITE(154226))); t243672->put(NM(66), get(e_103233, NM(66), SITE(154227))); t243672->put(NM(1822), get(e_103233, NM(1822), SITE(154228))); t243672->put(NM(1888), get(e_103233, NM(1888), SITE(154229))); Value{t243672}; }); })); put(t243689, d_103232, t243688); t243688; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_103229, get(self, NM(1974), SITE(154232)))) {
{
Value q2_103245 = c2_103231; Value m3_103246 = (truthy(get(q2_103245, NM(1189), SITE(154249))) ? ({ const Value t243690 = o_103236; ({ const Value t243691[] = {get(q2_103245, NM(302), SITE(154233))}; invoke(t243690, NM(75), SITE(154234), t243691, uint32_t(1)); }); }) : ({ const Value t243692 = gl_103235; ({ const Value t243693[] = {TX(2617), ({ const Value t243694[] = {listed({get(q2_103245, NM(321), SITE(154235)), get(q2_103245, NM(368), SITE(154236)), Value(0.0), Value(0.0), Value(1.0), get(q2_103245, NM(322), SITE(154237)), get(q2_103245, NM(368), SITE(154238)), Value(0.0), Value(1.0), Value(1.0), get(q2_103245, NM(322), SITE(154239)), get(q2_103245, NM(369), SITE(154240)), Value(0.0), Value(1.0), Value(0.0), get(q2_103245, NM(321), SITE(154241)), get(q2_103245, NM(368), SITE(154242)), Value(0.0), Value(0.0), Value(1.0), get(q2_103245, NM(322), SITE(154243)), get(q2_103245, NM(369), SITE(154244)), Value(0.0), Value(1.0), Value(0.0), get(q2_103245, NM(321), SITE(154245)), get(q2_103245, NM(369), SITE(154246)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(205), SITE(154247)), t243694, uint32_t(1)); })}; invoke(t243692, NM(1890), SITE(154248), t243693, uint32_t(2)); }); }));
Value was_103247 = ({ const Value t243695 = get(self, NM(57), SITE(154250)); ({ const Value t243696[] = {b_103230}; invoke(t243695, NM(75), SITE(154251), t243696, uint32_t(1)); }); });
if (truthy(({ const Value t243697 = was_103247; !truthy(t243697) ? t243697 : Value(!truthy(get(was_103247, NM(1189), SITE(154252)))); }))) {
(void)({ const Value t243698 = gl_103235; ({ const Value t243699[] = {get(was_103247, NM(302), SITE(154253))}; invoke(t243698, NM(735), SITE(154254), t243699, uint32_t(1)); }); });
}
(void)({ const Value t243700 = get(self, NM(57), SITE(154255)); ({ const Value t243701[] = {b_103230, ({ Obj* t243702 = object(4); copyInto(t243702, q2_103245); t243702->put(NM(174), ({ const Value t243703 = o_103236; ({ const Value t243704[] = {get(q2_103245, NM(174), SITE(154256))}; invoke(t243703, NM(75), SITE(154257), t243704, uint32_t(1)); }); })); t243702->put(NM(713), ({ const Value t243705 = o_103236; ({ const Value t243706[] = {get(q2_103245, NM(713), SITE(154258))}; invoke(t243705, NM(75), SITE(154259), t243706, uint32_t(1)); }); })); t243702->put(NM(302), m3_103246); Value{t243702}; })}; invoke(t243700, NM(76), SITE(154260), t243701, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// function 146346
Value w17526(const Call& c) { (void)c;     Value c2_103512 = c[0]; 
return Value((num(c2_103512) / 255.0));
}
// constructor 146700
Value w17560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103746 = c[0]; 
(void)({ const Value t244721 = gl_103746; set(self, NM(522), t244721, SITE(155040)); t244721; });
(void)({ const Value t244722 = null; set(self, NM(174), t244722, SITE(155041)); t244722; });
(void)({ const Value t244723 = TX(2); set(self, NM(221), t244723, SITE(155042)); t244723; });
(void)({ const double t244724 = 0.0; set(self, NM(126), Value(t244724), SITE(155043)); t244724; });
(void)({ const double t244725 = 0.0; set(self, NM(2025), Value(t244725), SITE(155044)); t244725; });
(void)({ const Value t244727 = ({ const Value t244726[] = {Value((30.0 * G.MOST14_4823))}; construct(global(NM(205), SITE(155045)), t244726, uint32_t(1)); }); set(self, NM(550), t244727, SITE(155046)); t244727; });
(void)({ const Value t244728 = null; set(self, NM(186), t244728, SITE(155047)); t244728; });
return self;
}
// outline 146774
Value w17565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103780 = c[0]; Value l_103781 = c[1]; 
Value S44_103782 = ({ const Value t244840 = self; Value t244839 = get(t244840, NM(103), SITE(155131)); if (!truthy(t244839)) { t244839 = ({ const Value t244841[] = {Value((54.0 * G.MOST14_4823))}; construct(global(NM(205), SITE(155133)), t244841, uint32_t(1)); }); set(t244840, NM(103), t244839, SITE(155132)); } t244839; });
double j_103783 = 0.0;
for (Walk t244842(l_103781); t244842.next();) { Value p_103784 = t244842.now();
{
if (((less(get(p_103784, NM(57), SITE(155134)), Value(160.0), 1) || less(get(p_103784, NM(57), SITE(155135)), Value(1.4), 0)) || ({ Value t244843 = get(p_103784, NM(116), SITE(155136)); equal(t244843, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_103785 = ({ Value t244844 = add(get(p_103784, NM(116), SITE(155137)), Value(0.02)); (num(t244844) / G.COLS4_4822); }); double u1_103786 = ({ Value t244845 = add(get(p_103784, NM(116), SITE(155138)), Value(0.98)); (num(t244845) / G.COLS4_4822); });
for (Walk t244846(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t244846.next();) { const Value t244847 = listOf(t244846.now()); Value u_103787 = element(t244847, 0.0); Value v_103788 = element(t244847, 1.0);
{
(void)({ double t244850 = ({ const double t244848 = j_103783; j_103783 = (t244848 + 1.0); t244848; }); ({ const Value t244849 = get(p_103784, NM(7), SITE(155139)); put(S44_103782, Value(t244850), t244849); t244849; }); });
(void)({ double t244853 = ({ const double t244851 = j_103783; j_103783 = (t244851 + 1.0); t244851; }); ({ const Value t244852 = get(p_103784, NM(8), SITE(155140)); put(S44_103782, Value(t244853), t244852); t244852; }); });
(void)({ double t244856 = ({ const double t244854 = j_103783; j_103783 = (t244854 + 1.0); t244854; }); ({ const Value t244855 = get(p_103784, NM(4), SITE(155141)); put(S44_103782, Value(t244856), t244855); t244855; }); });
(void)({ double t244860 = ({ const double t244858 = j_103783; j_103783 = (t244858 + 1.0); t244858; }); ({ const double t244859 = (({ double t244857 = (truthy(u_103787) ? 1.0 : 0.0); (t244857 == (less(get(p_103784, NM(1196), SITE(155142)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_103786 : u0_103785); put(S44_103782, Value(t244860), Value(t244859)); t244859; }); });
(void)({ double t244865 = ({ const double t244863 = j_103783; j_103783 = (t244863 + 1.0); t244863; }); ({ const double t244864 = ({ Value t244862 = ({ Value t244861 = get(p_103784, NM(126), SITE(155143)); add(t244861, Value((truthy(v_103788) ? 0.96 : 0.0))); }); (num(t244862) / G.KINDS2_1033); }); put(S44_103782, Value(t244865), Value(t244864)); t244864; }); });
(void)({ double t244869 = ({ const double t244867 = j_103783; j_103783 = (t244867 + 1.0); t244867; }); ({ const double t244868 = ({ double t244866 = (num(u_103787) - 0.5); (t244866 * G.WIDE13_4821); }); put(S44_103782, Value(t244869), Value(t244868)); t244868; }); });
(void)({ double t244873 = ({ const double t244871 = j_103783; j_103783 = (t244871 + 1.0); t244871; }); ({ const double t244872 = (truthy(v_103788) ? 0.0 : ({ double t244870 = G.HIGH4_4820; (t244870 * (1.0 - (5.0 / G.H6_4819))); })); put(S44_103782, Value(t244873), Value(t244872)); t244872; }); });
(void)({ const double t244875 = 0.0; put(S44_103782, Value(({ const double t244874 = j_103783; j_103783 = (t244874 + 1.0); t244874; })), Value(t244875)); t244875; });
(void)({ const double t244877 = 0.0; put(S44_103782, Value(({ const double t244876 = j_103783; j_103783 = (t244876 + 1.0); t244876; })), Value(t244877)); t244877; });
}
}
}
}
(void)({ const double t244878 = j_103783; set(self, NM(3595), Value(t244878), SITE(155144)); t244878; });
(void)({ const Value t244880 = ({ Arr* t244879 = array(1); spread(t244879, get(A3_103780, NM(287), SITE(155145))); Value{t244879}; }); set(self, NM(3596), t244880, SITE(155146)); t244880; });
return undefined;
}
// look 148912
Value w17706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104635 = c[0]; Value cock_104636 = c[1]; Value hood_104637 = c[2]; Value back6_104638 = c[3]; Value off3_104639 = c[4]; Value up6_104640 = c[5]; 
Value W9_104641 = get(st6_104635, NM(1568), SITE(157082));
if (!truthy(W9_104641)) {
return null;
}
Value e_104642 = (truthy(({ const Value t247101 = cock_104636; truthy(t247101) ? t247101 : hood_104637; })) ? listed({off3_104639, up6_104640, Value((-num(back6_104638)))}) : listed({Value(0.0), up6_104640, Value((-num(back6_104638)))})); Value q2_104643 = Value(object());
Value J4_104644 = ({ const Value t247102 = W9_104641; ({ const Value t247103[] = {(truthy(cock_104636) ? TX(13994) : (truthy(hood_104637) ? TX(2591) : TX(756))), e_104642, q2_104643}; invoke(t247102, NM(256), SITE(157083), t247103, uint32_t(3)); }); });
if (!truthy(J4_104644)) {
return null;
}
if (truthy(({ const Value t247104 = cock_104636; !truthy(t247104) ? t247104 : Value(equal(get(get(W9_104641, NM(186), SITE(157084)), NM(83), SITE(157085)), TX(772))); }))) {
(void)(J4_104644 = ({ const Value t247105 = W9_104641; ({ const Value t247106[] = {J4_104644, e_104642, Value(({ Value t247107 = get(get(W9_104641, NM(767), SITE(157086)), NM(321), SITE(157087)); (num(t247107) - num(get(get(W9_104641, NM(186), SITE(157088)), NM(148), SITE(157089)))); }))}; invoke(t247105, NM(3639), SITE(157090), t247106, uint32_t(3)); }); }));
}
Value a2_104645 = get(({ const Value t247108 = get(self, NM(1561), SITE(157091)); ({ const Value t247109[] = {get(st6_104635, NM(103), SITE(157092)), Value(object())}; invoke(t247108, NM(81), SITE(157093), t247109, uint32_t(2)); }); }), NM(60), SITE(157094)); double c2_104646 = std::cos(num(a2_104645)); double s2_104647 = std::sin(num(a2_104645)); Value E2_104648 = get(self, NM(287), SITE(157095));
(void)({ const Value t247110 = E2_104648; const Value t247111 = Value(0.0); const Value t247112 = element(t247110, t247111); const Value t247113 = add(t247112, Value(({ double t247114 = (c2_104646 * num(get(J4_104644, NM(61), SITE(157096)))); (t247114 + (s2_104647 * num(get(J4_104644, NM(116), SITE(157097))))); }))); put(t247110, t247111, t247113); t247113; });
(void)({ const Value t247115 = E2_104648; const Value t247116 = Value(1.0); const Value t247117 = element(t247115, t247116); const Value t247118 = add(t247117, get(J4_104644, NM(125), SITE(157098))); put(t247115, t247116, t247118); t247118; });
(void)({ const Value t247119 = E2_104648; const Value t247120 = Value(2.0); const Value t247121 = element(t247119, t247120); const Value t247122 = add(t247121, Value(({ double t247123 = (s2_104647 * num(get(J4_104644, NM(61), SITE(157099)))); (t247123 - (c2_104646 * num(get(J4_104644, NM(116), SITE(157100))))); }))); put(t247119, t247120, t247122); t247122; });
return J4_104644;
}
// function 149752
Value w17790(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_105147 = c.fn->held_()[0]; const double go4_105162 = num(c.fn->held_()[1]);  const Value t248874 = listOf(c[0]); Value q2_105175 = element(t248874, 1.0); Value lit8_105176 = element(t248874, 2.0); Value i_105177 = c[1]; 
(void)({ Value t248884 = get(q2_105175, NM(171), SITE(158776)); ({ const Value t248883 = ({ Value t248882 = ({ const Value t248875 = get(get(q2_105175, NM(171), SITE(158768)), NM(3622), SITE(158769)); !t248875.none() ? t248875 : (truthy(get(st6_105147, NM(780), SITE(158770))) ? lit8_105176 : Value(0.0)); }); add(t248882, Value(({ double t248881 = ({ double t248880 = (less(i_105177, Value(3.0), 0) ? ({ double t248878 = (num(lit8_105176) * (1.0 - num(({ const Value t248876[] = {get(q2_105175, NM(550), SITE(158771)), Value(150.0), Value(250.0)}; call(G.ease_267, undefined, t248876, uint32_t(3)); })))); (t248878 * (1.0 - num(({ const Value t248877[] = {Value((-num(get(q2_105175, NM(550), SITE(158772))))), Value(30.0), Value(95.0)}; call(G.ease_267, undefined, t248877, uint32_t(3)); })))); }) : 0.0); (t248880 - num(({ const Value t248879 = get(get(q2_105175, NM(171), SITE(158773)), NM(3622), SITE(158774)); !t248879.none() ? t248879 : Value(0.0); }))); }); (t248881 * (truthy(get(st6_105147, NM(780), SITE(158775))) ? 1.0 : go4_105162)); }))); }); set(t248884, NM(3622), t248883, SITE(158777)); t248883; }); });
return undefined;
}
// street_ 149777
Value w17793(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_105190 = c[0]; Value L5_105191 = c[1]; Value t248892 = c[2]; if (t248892.undef()) t248892 = Value(0.0); Value v_105192 = t248892; 
Value at19_105193 = ({ const Value t248894 = self; Value t248893 = get(t248894, NM(3702), SITE(158783)); if (!truthy(t248893)) { t248893 = ({ const Value t248895[] = {Value(80.0)}; construct(global(NM(205), SITE(158785)), t248895, uint32_t(1)); }); set(t248894, NM(3702), t248893, SITE(158784)); } t248893; }); Value col_105194 = ({ const Value t248897 = self; Value t248896 = get(t248897, NM(3703), SITE(158786)); if (!truthy(t248896)) { t248896 = ({ const Value t248898[] = {Value(80.0)}; construct(global(NM(205), SITE(158788)), t248898, uint32_t(1)); }); set(t248897, NM(3703), t248896, SITE(158787)); } t248896; }); Value on14_105195 = ({ const Value t248899[] = {get(L5_105191, NM(65), SITE(158789)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t248899, uint32_t(3)); }); Value fast_105196 = ({ const Value t248900[] = {Value(std::fabs(num(v_105192))), Value(42.0), Value(62.0)}; call(G.ease_267, undefined, t248900, uint32_t(3)); }); Value l_105197 = Value(array());
if (less(on14_105195, Value(0.01), 1)) {
for (Walk t248901(({ const Value t248902 = get(get(self, NM(173), SITE(158790)), NM(450), SITE(158791)); invoke(t248902, NM(1415), SITE(158792), nullptr, uint32_t(0)); })); t248901.next();) { Value q2_105200 = t248901.now();
{
if ((({ Value t248903 = get(q2_105200, NM(103), SITE(158793)); less(t248903, add(s2_105190, Value(320.0)), 1); }) || ({ Value t248905 = ({ Value t248904 = get(q2_105200, NM(103), SITE(158794)); add(t248904, Value(G.PIECE_4680)); }); less(t248905, Value((num(s2_105190) - 70.0)), 0); }))) {
continue;
}
double x_105201 = ({ Value t248906 = get(q2_105200, NM(7), SITE(158795)); (num(t248906) - num(element(get(self, NM(287), SITE(158796)), 0.0))); }); double y_105202 = ({ Value t248907 = get(q2_105200, NM(8), SITE(158797)); (num(t248907) - num(element(get(self, NM(287), SITE(158798)), 1.0))); }); double z_105203 = ({ Value t248908 = get(q2_105200, NM(493), SITE(158799)); (num(t248908) - num(element(get(self, NM(287), SITE(158800)), 2.0))); });
for (Walk t248909(get(q2_105200, NM(197), SITE(158801))); t248909.next();) { Value e_105204 = t248909.now();
if (truthy(get(e_105204, NM(1818), SITE(158802)))) {
{
Value X_105205 = add(element(get(e_105204, NM(124), SITE(158803)), 0.0), Value(x_105201)); Value Y_105206 = add(element(get(e_105204, NM(124), SITE(158804)), 1.0), Value(y_105202)); Value Z7_105207 = add(element(get(e_105204, NM(124), SITE(158805)), 2.0), Value(z_105203)); double d_105208 = Jhypot(num(X_105205), num(Z7_105207)); double a2_105209 = ({ double t248910 = (num(X_105205) * num(element(get(self, NM(1823), SITE(158806)), 0.0))); (t248910 + (num(Z7_105207) * num(element(get(self, NM(1823), SITE(158807)), 2.0)))); });
(void)({ const Value t248911 = l_105197; ({ const Value t248912[] = {listed({Value(d_105208), e_105204, X_105205, Y_105206, Z7_105207, Value(({ double t248915 = (1.0 - num(({ const Value t248913[] = {Value(d_105208), Value(210.0), Value(300.0)}; call(G.ease_267, undefined, t248913, uint32_t(3)); }))); (t248915 * (1.0 - num(({ const Value t248914[] = {Value((-a2_105209)), Value(30.0), Value(62.0)}; call(G.ease_267, undefined, t248914, uint32_t(3)); })))); }))})}; invoke(t248911, NM(2), SITE(158808), t248912, uint32_t(1)); }); });
}
}
}
}
}
}
(void)({ const Value t248916 = l_105197; ({ const Value t248917[] = {Value(function(w17794, "", 2, {}, 2))}; invoke(t248916, NM(78), SITE(158809), t248917, uint32_t(1)); }); });
Value next3_105198 = ({ const Value t248921 = ({ Value t248919; t248919 = ({ const Value t248920 = element(l_105197, 20.0); if (t248920.none()) goto L248918; element(t248920, 0.0); }); L248918: t248919; }); !t248921.none() ? t248921 : Value(1000000000.0); });
double n3_105199 = 0.0;
for (Walk t248922(l_105197); t248922.next();) { const Value t248923 = listOf(t248922.now()); Value d_105212 = element(t248923, 0.0); Value e_105213 = element(t248923, 1.0); Value X_105214 = element(t248923, 2.0); Value Y_105215 = element(t248923, 3.0); Value Z7_105216 = element(t248923, 4.0); Value w_105217 = element(t248923, 5.0);
{
double k_105218 = ((n3_105199 < 20.0) ? (num(w_105217) * (1.0 - num(({ const Value t248924[] = {d_105212, Value((0.8 * num(next3_105198))), next3_105198}; call(G.ease_267, undefined, t248924, uint32_t(3)); })))) : 0.0);
(void)({ const double t248925 = k_105218; set(e_105213, NM(66), Value(t248925), SITE(158810)); t248925; });
if ((k_105218 < 0.004)) {
continue;
}
(void)({ const Value t248926 = at19_105193; ({ const Value t248927[] = {listed({X_105214, Y_105215, Z7_105216, Value(({ double t248928 = (((1.05 - (0.6 * num(fast_105196))) * num(on14_105195)) * k_105218); (t248928 * num(get(e_105213, NM(1818), SITE(158811)))); }))}), Value((n3_105199 * 4.0))}; invoke(t248926, NM(76), SITE(158812), t248927, uint32_t(2)); }); });
(void)({ const Value t248929 = col_105194; ({ const Value t248930[] = {({ Arr* t248931 = array(2); spread(t248931, get(e_105213, NM(186), SITE(158813))); t248931->push(Value(({ double t248933 = Jpow(({ Value t248932 = element(get(e_105213, NM(124), SITE(158814)), 1.0); (num(t248932) - num(element(get(e_105213, NM(1071), SITE(158815)), 1.0))); }), 2.0); (t248933 * (1.0 + (1.4 * num(fast_105196)))); }))); Value{t248931}; }), Value((({ const double t248934 = n3_105199; n3_105199 = (t248934 + 1.0); t248934; }) * 4.0))}; invoke(t248929, NM(76), SITE(158816), t248930, uint32_t(2)); }); });
}
}
return made(SHAPE(2438), {Value(n3_105199), at19_105193, col_105194});
}
// function 154864
Value w18167(const Call& c) { (void)c;   const Value r4_107682 = c.fn->held_()[0]; const Value l_107681 = c.fn->held_()[1];  Value v_107683 = c[0]; const Value t255431 = listOf(c[1]); Value a2_107684 = element(t255431, 0.0); Value b_107685 = element(t255431, 1.0); Value top3_107686 = element(t255431, 2.0); 
return ((less(a2_107684, r4_107682, 0) && less(b_107685, l_107681, 1)) ? Value(Jmin(num(v_107683), num(top3_107686))) : v_107683);
}
// own7 155946
Value w18276(const Call& c) { Globals& G = *now_; (void)c;     Value i_108179 = c[0]; 
Value v_108180 = element(call(G.all5_5152, undefined, nullptr, uint32_t(0)), i_108179);
return (equal(Value(kindOf(v_108180)), TX(523)) ? ({ const Value t257253[] = {v_108180}; call(G.clean2_5153, undefined, t257253, uint32_t(1)); }) : TX(2));
}
// end2 156108
Value w18292(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_108197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on14_108203 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way4_108205 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_108200 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W9_108204 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_108201 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside8_108209 = c.fn->held_()[6]; const Value settle5_108213 = c.fn->held_()[7]; Box* land2_108206 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at19_108207 = c.fn->held_()[9]; const Value side8_108208 = c.fn->held_()[10];  Value keep4_108227 = c[0]; 
(void)(id_108197->v = null);
if (!truthy(on14_108203->v)) {
return undefined;
}
(void)(on14_108203->v = Value(false));
double d_108228 = num((truthy(({ const Value t257354 = ({ const Value t257351 = keep4_108227; !truthy(t257351) ? t257351 : way4_108205->v; }); !truthy(t257354) ? t257354 : Value((({ double t257352 = std::fabs(num(dx_108200->v)); (t257352 > (num(W9_108204->v) * 0.28)); }) || ((std::fabs(num(vx_108201->v)) > 0.35) && (({ Value t257353 = vx_108201->v; (num(t257353) * num(dx_108200->v)); }) > 0.0)))); })) ? way4_108205->v : Value(0.0))); Value to2_108229 = (truthy(d_108228) ? ({ const Value t257355[] = {Value(d_108228)}; call(beside8_108209, undefined, t257355, uint32_t(1)); }) : Value((-1.0))); double ms_108230 = (equal(({ Value t257357; t257357 = ({ const Value t257358 = get(self, NM(3866), SITE(166303)); const Value t257359 = get(t257358, NM(2583), SITE(166304)); if (t257359.none()) goto L257356; call(t257359, t257358, nullptr, uint32_t(0)); }); L257356: t257357; }), Value(false)) ? 0.0 : 200.0);
(void)f18289((((-d_108228) * num(W9_108204->v)) * 1.08), ms_108230, at19_108207);
Value f3_108231 = Value(function(w18293, "f3", 0, {Value(d_108228), to2_108229, side8_108208, at19_108207, self}, 2));
(void)(land2_108206->v = made(SHAPE(2527), {f3_108231, ({ const Value t257360[] = {settle5_108213, Value(ms_108230)}; call(global(NM(223), SITE(166305)), undefined, t257360, uint32_t(2)); })}));
return undefined;
}
// asked4 156583
Value w18352(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_108387 = call(G.friend_5179, undefined, nullptr, uint32_t(0));
return ({ const bool t257875 = (!!truthy(n3_108387) && !G.coming_5177); !t257875 ? Value(t257875) : ({ const Value t257874 = n3_108387; invoke(t257874, NM(1760), SITE(166830), nullptr, uint32_t(0)); }); });
}
// grid 158259
Value w18463(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108981 = c.fn->held_()[0];  Value n3_108990 = c[0]; Value t259492 = c[1]; if (t259492.undef()) t259492 = Value(4.6); Value len3_108991 = t259492; Value t259493 = c[2]; if (t259493.undef()) t259493 = len3_108991; Value longest2_108992 = t259493; 
return made(SHAPE(2545), {Value(({ double t259497 = ({ double t259496 = (num(get(c2_108981, NM(103), SITE(168307))) - 0.6); (t259496 - ({ double t259495 = ({ double t259494 = G.ROW7_5298; Jmax(t259494, num(add(longest2_108992, Value(3.0)))); }); (t259495 * double(i32(num(n3_108990)) >> (u32(1.0) & 31))); })); }); (t259497 - (num(len3_108991) / 2.0)); })), Value((truthy(double(i32(num(n3_108990)) & i32(1.0))) ? G.LANE_288 : 0.0))});
}
// function 159326
Value w18567(const Call& c) { (void)c;     Value p_109276 = c[0]; 
return Value(less(get(p_109276, NM(4022), SITE(169723)), Value(1.0), 1));
}
// often 159531
Value w18585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109354 = c[0]; 
(void)({ const Value t261099 = ({ const Value t261097 = get(self, NM(3995), SITE(170017)); ({ const Value t261098[] = {Value(function(w18586, "", 1, {self}, 2))}; invoke(t261097, NM(70), SITE(170018), t261098, uint32_t(1)); }); }); set(self, NM(3995), t261099, SITE(170019)); t261099; });
return ({ const Value t261105 = ({ const Value t261100 = G.FEW3_5330; ({ const Value t261101[] = {Value(function(w18587, "", 1, {self}, 2))}; invoke(t261100, NM(73), SITE(170020), t261101, uint32_t(1)); }); }); truthy(t261105) ? t261105 : Value((({ Value t261104 = get(self, NM(174), SITE(170021)); (num(t261104) - num(({ const Value t261103 = ({ Value t261102 = get(self, NM(2252), SITE(170022)); element(t261102, get(c2_109354, NM(1177), SITE(170023))); }); !t261103.none() ? t261103 : Value((-99.0)); }))); }) < 30.0)); });
}
// function 159564
Value w18599(const Call& c) { (void)c;   const Value many4_109391 = c.fn->held_()[0];  Value v2_109399 = c[0]; 
return Value(equal(get(v2_109399, NM(51), SITE(170214)), many4_109391));
}
// function 160007
Value w18731(const Call& c) { Globals& G = *now_; (void)c;     Value e_109628 = c[0]; 
return Value((({ Value t262387 = ({ const Value t262384[] = {e_109628, TX(14450), TX(14451), TX(14453)}; call(G.at16_5343, undefined, t262384, uint32_t(4)); }); (num(t262387) * num(({ Value t262386 = ({ double t262385 = (0.5 * num(get(e_109628, NM(576), SITE(171006)))); add(Value(t262385), get(e_109628, NM(426), SITE(171007))); }); add(t262386, Value((0.6 * num(get(e_109628, NM(607), SITE(171008)))))); }))); }) * 0.7));
}
// function 160146
Value w18853(const Call& c) { (void)c;     Value e_109753 = c[0]; 
return Value(1.0);
}
// function 160160
Value w18864(const Call& c) { Globals& G = *now_; (void)c;     Value e_109764 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t263197[] = {e_109764}; call(G.warm15_5358, undefined, t263197, uint32_t(1)); })))));
}
// function 160237
Value w18895(const Call& c) { (void)c;     Value e_109800 = c[0]; 
return Value(({ double t263417 = ({ double t263414 = ({ bool t263411 = (less(get(e_109800, NM(140), SITE(171484)), Value(1300.0), 1) && less(get(e_109800, NM(140), SITE(171485)), Value(2300.0), 0)); (double(t263411) * num(({ const Value t263409 = e_109800; ({ const Value t263410[] = {TX(14438), TX(2054)}; invoke(t263409, NM(81), SITE(171486), t263410, uint32_t(2)); }); }))); }); (t263414 * num(({ Value t263413 = ({ Value t263412 = get(e_109800, NM(4076), SITE(171487)); add(t263412, get(e_109800, NM(426), SITE(171488))); }); add(t263413, Value((0.3 * num(get(e_109800, NM(576), SITE(171489)))))); }))); }); (t263417 * num(({ const Value t263415 = e_109800; ({ const Value t263416[] = {Value(95.0), Value(190.0)}; invoke(t263415, NM(678), SITE(171490), t263416, uint32_t(2)); }); }))); }));
}
// function 160265
Value w18920(const Call& c) { (void)c;     Value e_109825 = c[0]; 
return Value(({ double t263609 = ({ double t263608 = ({ Value t263605 = ({ const Value t263601 = e_109825; ({ const Value t263602[] = {TX(24), TX(13077), TX(179), TX(628), TX(2100), TX(1952), TX(492)}; invoke(t263601, NM(81), SITE(171593), t263602, uint32_t(7)); }); }); (num(t263605) * (truthy(({ const Value t263603 = e_109825; ({ const Value t263604[] = {TX(1949)}; invoke(t263603, NM(81), SITE(171594), t263604, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t263608 * num(({ const Value t263606 = e_109825; ({ const Value t263607[] = {Value((-3.0)), Value(2.0)}; invoke(t263606, NM(651), SITE(171595), t263607, uint32_t(2)); }); }))); }); (t263609 * (truthy(get(e_109825, NM(1886), SITE(171596))) ? 0.5 : 1.4)); }));
}
// sounding 161077
Value w19098(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t265491 = ({ const Value t265489 = get(self, NM(1478), SITE(173140)); ({ const Value t265490[] = {Value(function(w19099, "", 1, {}, 2))}; invoke(t265489, NM(70), SITE(173141), t265490, uint32_t(1)); }); }); ({ const Value t265492[] = {Value(function(w19100, "", 1, {}, 2))}; invoke(t265491, NM(16), SITE(173142), t265492, uint32_t(1)); }); });
}
// life 161217
Value w19120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_110327 = c[0]; Value t265804 = c[1]; if (t265804.undef()) t265804 = Value(0.0); Value look7_110328 = t265804; 
Value l_110329 = ({ const Value t265805 = get(L5_110327, NM(143), SITE(173413)); ({ const Value t265806[] = {Value(0.0)}; invoke(t265805, NM(526), SITE(173414), t265806, uint32_t(1)); }); });
if (!truthy(get(self, NM(2112), SITE(173415)))) {
return undefined;
}
for (Walk t265807(l_110329); t265807.next();) { Value q2_110331 = t265807.now();
{
Value all6_110332 = ({ const Value t265808 = self; ({ const Value t265809[] = {get(q2_110331, NM(152), SITE(173416))}; invoke(t265808, NM(1119), SITE(173417), t265809, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_110332, SITE(173418)))) {
continue;
}
Value k_110333 = element(all6_110332, double(i32(({ Value t265811 = ({ const Value t265810 = self; invoke(t265810, NM(1387), SITE(173419), nullptr, uint32_t(0)); }); (num(t265811) * num(lengthOf(all6_110332, SITE(173420)))); })) | i32(0.0)));
if ((less(lengthOf(all6_110332, SITE(173421)), Value(1.0), 1) && ({ Value t265815 = k_110333; equal(t265815, ({ Value t265813; t265813 = ({ const Value t265814 = get(self, NM(4123), SITE(173422)); if (t265814.none()) goto L265812; element(t265814, get(q2_110331, NM(152), SITE(173423))); }); L265812: t265813; })); }))) {
(void)(k_110333 = element(all6_110332, ({ Value t265818 = add(({ const Value t265816 = all6_110332; ({ const Value t265817[] = {k_110333}; invoke(t265816, NM(229), SITE(173424), t265817, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t265818), num(lengthOf(all6_110332, SITE(173425)))); })));
}
(void)({ Value t265822 = ({ const Value t265820 = self; Value t265819 = get(t265820, NM(4123), SITE(173426)); if (!truthy(t265819)) { t265819 = Value(object()); set(t265820, NM(4123), t265819, SITE(173427)); } t265819; }); Value t265823 = get(q2_110331, NM(152), SITE(173428)); ({ const Value t265821 = k_110333; put(t265822, t265823, t265821); t265821; }); });
const Value t265826 = listOf(({ const Value t265824 = self; ({ const Value t265825[] = {q2_110331, L5_110327, look7_110328}; invoke(t265824, NM(2236), SITE(173429), t265825, uint32_t(3)); }); })); Value v_110334 = element(t265826, 0.0); Value d_110335 = element(t265826, 1.0);
(void)({ const Value t265827 = self; ({ const Value t265828[] = {k_110333, ({ const Value t265829 = get(q2_110331, NM(1074), SITE(173430)); truthy(t265829) ? t265829 : Value(0.0); }), add(get(q2_110331, NM(1118), SITE(173431)), d_110335), made(SHAPE(2627), {v_110334, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_110331, NM(493), SITE(173432))) - 16.0))))), Value((less(get(q2_110331, NM(1118), SITE(173433)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(14529), ({ const Value t265830 = get(self, NM(1130), SITE(173434)); !truthy(t265830) ? t265830 : Value(!truthy(get(q2_110331, NM(1628), SITE(173435)))); })})}; invoke(t265827, NM(4035), SITE(173436), t265828, uint32_t(4)); }); });
}
}
double near14_110330 = 0.0;
for (Walk t265831(({ const Value t265834 = self; Value t265833 = get(t265834, NM(4124), SITE(173437)); if (!truthy(t265833)) { t265833 = construct(global(NM(679), SITE(173439)), nullptr, uint32_t(0)); set(t265834, NM(4124), t265833, SITE(173438)); } t265833; })); t265831.next();) { const Value t265832 = listOf(t265831.now()); Value q2_110336 = element(t265832, 0.0); Value b_110337 = element(t265832, 1.0);
if (!truthy(({ const Value t265835 = get(L5_110327, NM(3159), SITE(173440)); ({ const Value t265836[] = {q2_110336}; invoke(t265835, NM(84), SITE(173441), t265836, uint32_t(1)); }); }))) {
{
(void)({ const Value t265837 = get(self, NM(4124), SITE(173442)); ({ const Value t265838[] = {q2_110336}; invoke(t265837, NM(115), SITE(173443), t265838, uint32_t(1)); }); });
(void)({ const bool t265839 = true; set(b_110337, NM(2372), Value(t265839), SITE(173444)); t265839; });
(void)({ const Value t265840 = self; ({ const Value t265841[] = {b_110337, Value(0.8)}; invoke(t265840, NM(4125), SITE(173445), t265841, uint32_t(2)); }); });
}
}
}
for (Walk t265842(get(L5_110327, NM(3159), SITE(173446))); t265842.next();) { Value q2_110338 = t265842.now();
{
Value b_110339 = ({ const Value t265843 = get(self, NM(4124), SITE(173447)); ({ const Value t265844[] = {q2_110338}; invoke(t265843, NM(75), SITE(173448), t265844, uint32_t(1)); }); });
if (!truthy(b_110339)) {
{
(void)({ const Value t265845 = get(self, NM(4124), SITE(173449)); ({ const Value t265846[] = {q2_110338, (b_110339 = Value(object()))}; invoke(t265845, NM(76), SITE(173450), t265846, uint32_t(2)); }); });
(void)({ const Value t265847 = self; ({ const Value t265848[] = {q2_110338, b_110339}; invoke(t265847, NM(4126), SITE(173451), t265848, uint32_t(2)); }); });
}
}
const Value t265851 = listOf(({ const Value t265849 = self; ({ const Value t265850[] = {get(q2_110338, NM(60), SITE(173452)), L5_110327, look7_110328}; invoke(t265849, NM(2236), SITE(173453), t265850, uint32_t(3)); }); })); Value v_110340 = element(t265851, 0.0); Value d_110341 = element(t265851, 1.0);
if (truthy(get(b_110339, NM(870), SITE(173454)))) {
{
Value a2_110342 = get(get(self, NM(2219), SITE(173455)), NM(4038), SITE(173456));
(void)({ const Value t265852 = get(get(b_110339, NM(870), SITE(173457)), NM(870), SITE(173458)); ({ const Value t265853[] = {({ const Value t265854[] = {add(get(q2_110338, NM(1118), SITE(173459)), d_110341)}; call(G.db2_5376, undefined, t265854, uint32_t(1)); }), a2_110342, Value(0.25)}; invoke(t265852, NM(4040), SITE(173460), t265853, uint32_t(3)); }); });
(void)({ Value t265856; t265856 = ({ const Value t265858 = ({ const Value t265857 = get(b_110339, NM(971), SITE(173461)); if (t265857.none()) goto L265855; get(t265857, NM(971), SITE(173462)); }); ({ const Value t265859[] = {v_110340, a2_110342, Value(0.2)}; invoke(t265858, NM(4040), SITE(173463), t265859, uint32_t(3)); }); }); L265855: t265856; });
(void)(near14_110330 = 1.0);
}
}
}
}
(void)({ const double t265860 = near14_110330; set(self, NM(4127), Value(t265860), SITE(173464)); t265860; });
return undefined;
}
// function 162708
Value w19331(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t268179 = listOf(c[0]); Value w_111064 = element(t268179, 0.0); Value c2_111065 = element(t268179, 1.0); 
return Value((({ Value t268181 = get(c2_111065, NM(110), SITE(175562)); less(t268181, add(({ Value t268180 = G.LIMIT_5408; element(t268180, get(get(self, NM(76), SITE(175563)), NM(110), SITE(175564))); }), Value(0.001)), 1); }) || !truthy(({ const Value t268182 = self; ({ const Value t268183[] = {({ Value t268184 = add(w_111064, TX(67)); add(t268184, get(c2_111065, NM(91), SITE(175565))); })}; invoke(t268182, NM(3016), SITE(175566), t268183, uint32_t(1)); }); }))));
}
// function 163971
Value w19419(const Call& c) { (void)c;   const Value h4_111588 = c.fn->held_()[0];  Value i_111589 = c[0]; 
return ({ const Value t269809[] = {({ const Value t269810 = h4_111588; ({ const Value t269811[] = {i_111589, add(i_111589, Value(2.0))}; invoke(t269810, NM(74), SITE(176939), t269811, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(176938)), undefined, t269809, uint32_t(2)); });
}
// mile 164871
Value w19545(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(G.U_21, NM(152), SITE(178236)), Value(1.0), 0));
}
// function 165331
Value w19577(const Call& c) { (void)c;     Value c2_112397 = c[0]; 
return glue({TX(14135), ({ const Value t271596 = c2_112397; ({ const Value t271597[] = {Value(0.0)}; invoke(t271596, NM(513), SITE(178489), t271597, uint32_t(1)); }); }), TX(243)});
}
// pass 165468
Value w19593(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t271695 = false; set(self, NM(639), Value(t271695), SITE(178616)); t271695; });
(void)({ const bool t271696 = true; set(self, NM(3174), Value(t271696), SITE(178617)); t271696; });
return undefined;
}
// function 166163
Value w19639(const Call& c) { (void)c;      
return null;
}
// clamp33 166963
Value w19697(const Call& c) { (void)c;     Value x_113028 = c[0]; Value t273777 = c[1]; if (t273777.undef()) t273777 = Value(0.0); Value a2_113029 = t273777; Value t273778 = c[2]; if (t273778.undef()) t273778 = Value(1.0); Value b_113030 = t273778; 
return (less(x_113028, a2_113029, 0) ? a2_113029 : (less(x_113028, b_113030, 1) ? b_113030 : x_113028));
}
// cell3 168510
double f19849(Value q2_113706, double tight2_113702) { 
return (equal(element(q2_113706, 0.0), TX(5458)) ? (56.0 - (tight2_113702 / 2.0)) : ((equal(element(q2_113706, 0.0), TX(5450)) || equal(element(q2_113706, 0.0), TX(5459))) ? 38.0 : (52.0 - (tight2_113702 * 1.25))));
}
// need3 168584
Value f19864(Value L5_113750, double air_113754, Value x_113515) { 
return ({ const Value t276610 = L5_113750; ({ const Value t276611[] = {Value(function(w19865, "", 2, {Value(air_113754), x_113515}, 2)), Value((-air_113754))}; invoke(t276610, NM(132), SITE(183990), t276611, uint32_t(2)); }); });
}
// rnd 170249
Value w20025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t278338[] = {get(self, NM(492), SITE(185467)), Value(771.0), Value(({ const Value t278339 = self; const Value t278341 = get(t278339, NM(126), SITE(185468)); const double t278342 = (num(t278341) + 1.0); set(t278339, NM(126), Value(t278342), SITE(185469)); t278342; }))}; call(G.hash_268, undefined, t278338, uint32_t(3)); });
}
// monthOf 171168
Value w20087(const Call& c) { Globals& G = *now_; (void)c;     Value week2_114739 = c[0]; 
return Value(Jmin(11.0, std::floor(((num(({ const Value t279507[] = {week2_114739}; call(G.yearDay_5670, undefined, t279507, uint32_t(1)); })) - 1.0) / 30.44))));
}
// tease 171915
Value w20154(const Call& c) { (void)c;      
return TX(15113);
}
// then 172142
Value w20223(const Call& c) { (void)c;     Value x_114863 = c[0]; Value k_114864 = c[1]; 
return (equal(k_114864, TX(2896)) ? listed({listed({TX(3492), TX(15411), TX(3248)}), listed({TX(2), TX(15412)})}) : listed({listed({TX(3492), TX(15413), TX(3248)})}));
}
// ok 172878
Value w20388(const Call& c) { (void)c;     Value q2_115031 = c[0]; 
return Value((less(get(get(q2_115031, NM(997), SITE(187299)), NM(126), SITE(187300)), Value(5.0), 3) && !equal(get(q2_115031, NM(1914), SITE(187301)), TX(2651))));
}
// movesText 173382
Value w20445(const Call& c) { Globals& G = *now_; (void)c;     Value l_115136 = c[0]; 
return ({ const Value t279878 = ({ const Value t279876 = ({ const Value t279875[] = {l_115136}; call(G.added_5806, undefined, t279875, uint32_t(1)); }); ({ const Value t279877[] = {Value(function(w20446, "", 1, {}, 2))}; invoke(t279876, NM(16), SITE(187371), t279877, uint32_t(1)); }); }); ({ const Value t279879[] = {TX(2834)}; invoke(t279878, NM(17), SITE(187372), t279879, uint32_t(1)); }); });
}
// hornsFor 173610
Value w20507(const Call& c) { Globals& G = *now_; (void)c;     Value i_115269 = c[0]; 
return (truthy(({ const Value t280101[] = {i_115269}; call(G.roadable_5815, undefined, t280101, uint32_t(1)); })) ? ({ const Value t280099 = G.HORNS2_5852; ({ const Value t280100[] = {Value(function(w20508, "", 1, {i_115269}, 2))}; invoke(t280099, NM(70), SITE(187531), t280100, uint32_t(1)); }); }) : Value(array()));
}
// wayOf 173669
Value w20530(const Call& c) { Globals& G = *now_; (void)c;     Value km_115303 = c[0]; 
return Value(Jmax(num(km_115303), ({ double t280208 = G.EVENINGKM_5878; Jmin(t280208, (num(km_115303) * G.STAND3_5879)); })));
}
// function 174214
Value w20663(const Call& c) { (void)c;     Value x_115441 = c[0]; 
return get(x_115441, NM(116), SITE(187804));
}
// buyback 174942
Value w20744(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115697 = c[0]; 
Value e_115698 = get(s2_115697, NM(2254), SITE(188641));
(void)({ const Value t281563[] = {({ const bool t281567 = equal(({ Value t281565; t281565 = ({ const Value t281566 = e_115698; if (t281566.none()) goto L281564; get(t281566, NM(1913), SITE(188642)); }); L281564: t281565; }), TX(3305)); !t281567 ? Value(t281567) : get(e_115698, NM(2374), SITE(188643)); }), TX(16205)}; call(G.need2_5915, undefined, t281563, uint32_t(2)); });
(void)({ const Value t281568[] = {s2_115697, get(e_115698, NM(2340), SITE(188644))}; call(G.cash_5918, undefined, t281568, uint32_t(2)); });
(void)f5772(s2_115697, Value((-num(get(e_115698, NM(2340), SITE(188645))))), TX(3298));
(void)({ const bool t281569 = false; set(e_115698, NM(2374), Value(t281569), SITE(188646)); t281569; });
(void)({ const Value t281571 = ({ const Value t281570[] = {s2_115697, get(e_115698, NM(2346), SITE(188647))}; call(G.nameOf2_5848, undefined, t281570, uint32_t(2)); }); set(e_115698, NM(2361), t281571, SITE(188648)); t281571; });
(void)({ const Value t281572 = get(e_115698, NM(1870), SITE(188649)); set(e_115698, NM(4349), t281572, SITE(188650)); t281572; });
(void)({ const Value t281574 = add(({ const Value t281573 = get(e_115698, NM(2333), SITE(188651)); truthy(t281573) ? t281573 : Value(0.0); }), Value(1.0)); set(e_115698, NM(2333), t281574, SITE(188652)); t281574; });
(void)({ const Value t281575 = get(e_115698, NM(2252), SITE(188653)); ({ const Value t281576[] = {TX(16206)}; invoke(t281575, NM(2), SITE(188654), t281576, uint32_t(1)); }); });
(void)({ const bool t281577 = true; set(e_115698, NM(2353), Value(t281577), SITE(188655)); t281577; });
(void)({ const Value t281578 = TX(3306); set(e_115698, NM(1913), t281578, SITE(188656)); t281578; });
(void)f5894(s2_115697);
return undefined;
}
// function 176161
Value w20843(const Call& c) { (void)c;   const Value s2_115884 = c.fn->held_()[0]; const Value x_115892 = c.fn->held_()[1];  Value r4_115893 = c[0]; 
Value m3_115894 = f5877(s2_115884, get(x_115892, NM(152), SITE(189138)), r4_115893);
return Value((!truthy(get(m3_115894, NM(442), SITE(189139))) || !truthy(({ const Value t282057 = regex(TX(16303), ""); ({ const Value t282058[] = {get(m3_115894, NM(442), SITE(189140))}; invoke(t282057, NM(72), SITE(189141), t282058, uint32_t(1)); }); }))));
}
// function 176246
Value w20879(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115960 = c.fn->held_()[0]; const Value c2_115963 = c.fn->held_()[1];  Value x_115983 = c[0]; 
return ({ const Value t282516[] = {s2_115960, c2_115963, x_115983}; call(G.spell3_5872, undefined, t282516, uint32_t(3)); });
}
// slip 176251
Value w20884(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115989 = c[0]; 
Value p_115990 = get(s2_115989, NM(2221), SITE(189618));
if (truthy(get(p_115990, NM(695), SITE(189619)))) {
return made(SHAPE(2875), {TX(3024), get(p_115990, NM(91), SITE(189620)), ({ const Value t282531 = ({ const Value t282529 = ({ Arr* t282525 = array(2); t282525->push(({ Value t282527; t282527 = ({ const Value t282528 = get(p_115990, NM(2328), SITE(189621)); if (t282528.none()) goto L282526; get(t282528, NM(174), SITE(189622)); }); L282526: t282527; })); spread(t282525, get(p_115990, NM(210), SITE(189623))); Value{t282525}; }); ({ const Value t282530[] = {global(NM(332), SITE(189624))}; invoke(t282529, NM(70), SITE(189625), t282530, uint32_t(1)); }); }); ({ const Value t282532[] = {TX(67)}; invoke(t282531, NM(17), SITE(189626), t282532, uint32_t(1)); }); }), (looseEqual(get(p_115990, NM(2200), SITE(189629)), null) ? null : made(SHAPE(2876), {get(p_115990, NM(2200), SITE(189627)), get(p_115990, NM(2327), SITE(189628))})), ({ Arr* t282533 = array(4); t282533->push(listed({TX(16478), ({ const Value t282534[] = {get(p_115990, NM(57), SITE(189630))}; call(G.kms_5983, undefined, t282534, uint32_t(1)); })})); spread(t282533, (truthy(get(p_115990, NM(267), SITE(189635))) ? listed({listed({TX(16479), ({ const Value t282535[] = {get(p_115990, NM(267), SITE(189631))}; call(G.kms_5983, undefined, t282535, uint32_t(1)); })})}) : (({ Value t282537 = get(p_115990, NM(474), SITE(189633)); less(t282537, add(get(p_115990, NM(57), SITE(189634)), Value(0.5)), 1); }) ? listed({listed({TX(16480), ({ const Value t282536[] = {get(p_115990, NM(474), SITE(189632))}; call(G.kms_5983, undefined, t282536, uint32_t(1)); })})}) : Value(array())))); spread(t282533, ({ const Value t282539 = ({ const Value t282538 = get(p_115990, NM(2253), SITE(189636)); truthy(t282538) ? t282538 : Value(array()); }); ({ const Value t282540[] = {Value(function(w20885, "", 1, {}, 2))}; invoke(t282539, NM(16), SITE(189637), t282540, uint32_t(1)); }); })); spread(t282533, (truthy(({ const Value t282543 = get(p_115990, NM(2163), SITE(189641)); !truthy(t282543) ? t282543 : Value(!looseEqual(get(p_115990, NM(2200), SITE(189642)), null)); })) ? listed({listed({TX(16474), ({ const Value t282541[] = {get(p_115990, NM(2163), SITE(189638))}; call(G.kms_5983, undefined, t282541, uint32_t(1)); })}), listed({TX(16481), (truthy(get(p_115990, NM(441), SITE(189640))) ? add(TX(5095), ({ const Value t282542[] = {get(p_115990, NM(441), SITE(189639))}; call(G.money_5728, undefined, t282542, uint32_t(1)); })) : TX(16482))})}) : Value(array()))); Value{t282533}; }), get(p_115990, NM(1335), SITE(189643)), ({ const Value t282544 = G.ROADDO_5869; ({ const Value t282545[] = {Value(function(w20886, "", 1, {p_115990}, 2))}; invoke(t282544, NM(16), SITE(189644), t282545, uint32_t(1)); }); }), listed({made(SHAPE(850), {TX(2), TX(2), listed({({ const Value t282546[] = {(truthy(get(p_115990, NM(2225), SITE(189645))) ? TX(16483) : TX(3341)), listed({TX(2612)}), made(SHAPE(903), {Value(true)})}; call(G.ch_5985, undefined, t282546, uint32_t(3)); })})})})});
}
return made(SHAPE(2877), {TX(3024), (truthy(get(p_115990, NM(2265), SITE(189647))) ? TX(16484) : get(p_115990, NM(91), SITE(189646))), ({ const Value t282550 = ({ const Value t282548 = ({ Arr* t282547 = array(2); t282547->push(get(p_115990, NM(2373), SITE(189648))); spread(t282547, get(p_115990, NM(1884), SITE(189649))); Value{t282547}; }); ({ const Value t282549[] = {global(NM(332), SITE(189650))}; invoke(t282548, NM(70), SITE(189651), t282549, uint32_t(1)); }); }); ({ const Value t282551[] = {TX(67)}; invoke(t282550, NM(17), SITE(189652), t282551, uint32_t(1)); }); }), ({ Arr* t282552 = array(2); spread(t282552, ({ const Value t282554 = ({ const Value t282553 = get(p_115990, NM(2253), SITE(189653)); truthy(t282553) ? t282553 : Value(array()); }); ({ const Value t282555[] = {Value(function(w20887, "", 1, {}, 2))}; invoke(t282554, NM(16), SITE(189654), t282555, uint32_t(1)); }); })); spread(t282552, (less(({ Value t282561; t282561 = ({ const Value t282562 = get(p_115990, NM(2253), SITE(189657)); if (t282562.none()) goto L282560; lengthOf(t282562, SITE(189658)); }); L282560: t282561; }), Value(1.0), 1) ? listed({listed({TX(16485), ({ const Value t282556[] = {({ const Value t282557[] = {({ const Value t282558 = get(p_115990, NM(2253), SITE(189655)); ({ const Value t282559[] = {Value(function(w20888, "", 1, {}, 2))}; invoke(t282558, NM(16), SITE(189656), t282559, uint32_t(1)); }); })}; call(G.sum3_5727, undefined, t282557, uint32_t(1)); })}; call(G.plus_5807, undefined, t282556, uint32_t(1)); })})}) : Value(array()))); Value{t282552}; }), get(p_115990, NM(2103), SITE(189659)), listed({made(SHAPE(850), {TX(2), ({ const Value t282568 = ({ Value t282564; t282564 = ({ const Value t282567 = ({ const Value t282565 = get(s2_115989, NM(2292), SITE(189660)); ({ const Value t282566[] = {Value((-1.0))}; invoke(t282565, NM(81), SITE(189661), t282566, uint32_t(1)); }); }); if (t282567.none()) goto L282563; get(t282567, NM(174), SITE(189662)); }); L282563: t282564; }); truthy(t282568) ? t282568 : TX(2); }), listed({({ const Value t282569[] = {TX(3341), listed({TX(2612)}), made(SHAPE(903), {Value(true)})}; call(G.ch_5985, undefined, t282569, uint32_t(3)); })})})})});
}
// people 176339
Value w20959(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116121 = c[0]; 
return made(SHAPE(2900), {TX(3958), TX(3960), ({ Value t283183 = listed({TX(16659), TX(16660), TX(16661), TX(16662)}); element(t283183, ({ const Value t283182[] = {s2_116121}; call(G.tier_5898, undefined, t283182, uint32_t(1)); })); }), G.SCREENS_5988, ({ const Value t283186 = ({ const Value t283184 = global(NM(50), SITE(190295)); ({ const Value t283185[] = {G.RIVALS_5792}; invoke(t283184, NM(71), SITE(190296), t283185, uint32_t(1)); }); }); ({ const Value t283187[] = {Value(function(w20960, "", 1, {s2_116121}, 2))}; invoke(t283186, NM(16), SITE(190297), t283187, uint32_t(1)); }); })});
}
// HIGH 176823
Value w21067(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_6021);
}
// function 177391
Value w21102(const Call& c) { (void)c;   const Value c2_116432 = c.fn->held_()[0];  Value p_116433 = c[0]; 
(void)({ const Value t284076 = p_116433; ({ const Value t284077[] = {Value(0.041), Value(0.0), Value(function(w21103, "", 1, {}, 2))}; invoke(t284076, NM(664), SITE(191400), t284077, uint32_t(3)); }); });
{ double n3_116435 = 0.0;
for (; (n3_116435 < 3.0); (n3_116435 = (n3_116435 + 1.0))) {
{
Value f3_116436 = ({ Value t284079 = get(c2_116432, NM(174), SITE(191401)); f417(t284079, 0.32, n3_116435, Value(3.0), undefined); });
(void)({ const Value t284080 = p_116433; ({ const Value t284081[] = {Value((0.041 + (0.025 * std::sin(({ double t284083 = ({ double t284082 = (num(get(c2_116432, NM(174), SITE(191402))) * 1.6); (t284082 + (n3_116435 * 2.0)); }); (t284083 + (num(f3_116436) * 3.0)); }))))), Value((0.11 + (num(f3_116436) * 0.34))), Value((0.025 + (num(f3_116436) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_116436) * M_PI))))}; invoke(t284080, NM(524), SITE(191403), t284081, uint32_t(5)); }); });
}
} }
return undefined;
}
// LIVE 177460
Value w21122(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_6041;
}
// function 178117
Value w21241(const Call& c) { (void)c;   const Value x_116730 = c.fn->held_()[0]; const Value pull2_116732 = c.fn->held_()[1];  Value p_116733 = c[0]; 
(void)({ const Value t284765 = p_116733; ({ const Value t284766[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t284765, NM(239), SITE(192084), t284766, uint32_t(3)); }); });
for (Walk t284767(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t284767.next();) { const Value t284768 = listOf(t284767.now()); Value a2_116734 = element(t284768, 0.0); Value r4_116735 = element(t284768, 1.0);
(void)({ const Value t284769 = p_116733; ({ const Value t284770[] = {({ Value t284771 = add(x_116730, a2_116734); add(t284771, Value((0.012 * num(pull2_116732)))); }), Value(0.0), Value(function(w21242, "", 1, {}, 2)), add(r4_116735, Value((0.05 * num(pull2_116732))))}; invoke(t284769, NM(664), SITE(192085), t284770, uint32_t(4)); }); });
}
return undefined;
}
// rng3 178215
Value w21246(const Call& c) { (void)c;     Box* s2_116746 = box(c[0]); 
return Value(function(w21247, "", 0, {Value(reinterpret_cast<uint64_t>(s2_116746), 0)}, 2));
}
// function 179233
Value w21387(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117143 = c[0]; 
const Value t285883 = c2_117143; needObject(t285883); Value P15_117144 = get(t285883, NM(876), SITE(192847)); Value w_117145 = ({ const Value t285884[] = {TX(3159), get(P15_117144, NM(715), SITE(192848))}; construct(G.Way2_6055, t285884, uint32_t(2)); });
(void)({ const Value t285889 = ({ const Value t285887 = ({ const Value t285885 = w_117145; ({ const Value t285886[] = {TX(500), Value(0.6)}; invoke(t285885, NM(1135), SITE(192849), t285886, uint32_t(2)); }); }); ({ const Value t285888[] = {Value((num(get(get(get(P15_117144, NM(81), SITE(192850)), NM(766), SITE(192851)), NM(7), SITE(192852))) - 0.3)), Value(1.05)}; invoke(t285887, NM(1131), SITE(192853), t285888, uint32_t(2)); }); }); ({ const Value t285890[] = {Value(1.0)}; invoke(t285889, NM(169), SITE(192854), t285890, uint32_t(1)); }); });
Value t0_117146 = get(w_117145, NM(174), SITE(192855));
(void)({ const Value t285899 = ({ const Value t285897 = ({ const Value t285895 = ({ const Value t285893 = ({ const Value t285891 = w_117145; ({ const Value t285892[] = {TX(4391), Value(1.4), made(SHAPE(1041), {made(SHAPE(2944), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t285891, NM(1135), SITE(192856), t285892, uint32_t(3)); }); }); ({ const Value t285894[] = {TX(272), Value(1.2)}; invoke(t285893, NM(1135), SITE(192857), t285894, uint32_t(2)); }); }); ({ const Value t285896[] = {TX(1364), Value(2.4)}; invoke(t285895, NM(1135), SITE(192858), t285896, uint32_t(2)); }); }); ({ const Value t285898[] = {get(P15_117144, NM(715), SITE(192859)), Value(1.05)}; invoke(t285897, NM(1131), SITE(192860), t285898, uint32_t(2)); }); }); invoke(t285899, NM(101), SITE(192861), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_117145, NM(174), SITE(192862)), listed({listed({add(t0_117146, Value(2.2)), TX(3159), TX(16926)})}), listed({listed({add(t0_117146, Value(1.2)), TX(11931), Value(0.0), Value(0.9)})}), Value(function(w21388, "at", 1, {w_117145, t0_117146}, 2))});
}
// function 181083
Value w21653(const Call& c) { (void)c;   const Value c2_117684 = c.fn->held_()[0];  Value p2_117687 = c[0]; 
(void)({ const Value t287516 = p2_117687; ({ const Value t287517[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1913), Value(0.012)}; invoke(t287516, NM(117), SITE(194005), t287517, uint32_t(3)); }); });
(void)({ const Value t287518 = p2_117687; ({ const Value t287519[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1913)}; invoke(t287518, NM(61), SITE(194006), t287519, uint32_t(5)); }); });
(void)({ const Value t287520 = p2_117687; ({ const Value t287521[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(12235), Value(0.0)}; invoke(t287520, NM(171), SITE(194007), t287521, uint32_t(5)); }); });
(void)({ const Value t287522 = p2_117687; ({ const Value t287523[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_117684, NM(174), SITE(194008))) * 23.0)))))}; invoke(t287522, NM(524), SITE(194009), t287523, uint32_t(5)); }); });
return undefined;
}
// glitter 181540
Value w21737(const Call& c) { (void)c;     Value p_117919 = c[0]; Value x_117920 = c[1]; Value u_117921 = c[2]; Value t_117922 = c[3]; 
(void)({ const Value t288075 = p_117919; ({ const Value t288076[] = {glue({TX(89), Value((num(x_117920) - (0.16 * num(u_117921)))), TX(17210), x_117920, TX(67), Value(0.03), TX(67), add(x_117920, Value((0.2 * num(u_117921)))), TX(17210), add(x_117920, Value(0.05)), TX(17224), Value((num(x_117920) - (0.16 * num(u_117921)))), TX(17212)}), TX(4705), Value(0.0)}; invoke(t288075, NM(550), SITE(194336), t288076, uint32_t(3)); }); });
{ double n3_117923 = 0.0;
for (; (n3_117923 < 16.0); (n3_117923 = (n3_117923 + 1.0))) {
{
Value a2_117924 = add(x_117920, Value(((((Jmod((n3_117923 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_117921))));
if ((std::sin(({ double t288078 = (num(t_117922) * 3.0); (t288078 + (n3_117923 * 2.0)); })) > (-0.2))) {
(void)({ const Value t288079 = p_117919; ({ const Value t288080[] = {a2_117924, Value((0.012 + ((Jmod((n3_117923 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_117923) & i32(1.0))) ? TX(17225) : TX(4068)), Value(0.0)}; invoke(t288079, NM(171), SITE(194337), t288080, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// at 182902
Value w21814(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118132 = c.fn->held_()[0]; const Value x02_118130 = c.fn->held_()[1]; const Value x12_118131 = c.fn->held_()[2];  Value t_118133 = c[0]; 
bool back6_118134 = less(t_118133, Value((num(get(w_118132, NM(174), SITE(194569))) - 3.4)), 1); Value u_118135 = (back6_118134 ? Value((1.0 - num(({ const Value t288397[] = {Value((((num(t_118133) - num(get(w_118132, NM(174), SITE(194570)))) + 3.4) / 1.2))}; call(G.clamp53_6295, undefined, t288397, uint32_t(1)); })))) : ({ const Value t288398[] = {Value(((num(t_118133) - 0.8) / 1.2))}; call(G.clamp53_6295, undefined, t288398, uint32_t(1)); })); Value x_118136 = ({ const Value t288399[] = {add(x02_118130, Value(0.2)), x12_118131, u_118135}; call(G.mix27_6296, undefined, t288399, uint32_t(3)); }); bool sit2_118137 = (!back6_118134 && less(t_118133, Value(2.0), 1));
return made(SHAPE(2986), {({ const Value t288400 = w_118132; ({ const Value t288401[] = {t_118133}; invoke(t288400, NM(81), SITE(194571), t288401, uint32_t(1)); }); }), made(SHAPE(2987), {Value(1.0)}), listed({Value(function(w21815, "", 1, {x_118136, t_118133, Value(sit2_118137), u_118135, Value(back6_118134)}, 2))})});
}
// has 183358
Value w21932(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118424 = c[0]; 
Value c2_118425 = ({ Value t289134; t289134 = element(({ const Value t289135 = get(self, NM(16), SITE(195188)); if (t289135.none()) goto L289133; get(t289135, NM(3991), SITE(195189)); }), id_118424); L289133: t289134; });
return Value((!!truthy(c2_118425) && !!truthy(({ Value t289137 = get(self, NM(4413), SITE(195190)); element(t289137, ({ const Value t289136 = element(c2_118425, 5.0); truthy(t289136) ? t289136 : Value(0.0); })); }))));
}
// function 184194
Value w22035(const Call& c) { (void)c;   Box* X_118710 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_118711 = c.fn->held_()[1];  Value q2_118714 = c[0]; 
double dx_118715 = ({ double t290315 = ({ Value t290312 = get(q2_118714, NM(7), SITE(196328)); (num(t290312) - num(X_118710->v)); }); Jmax(Jmax(t290315, 0.0), ({ double t290314 = ({ Value t290313 = X_118710->v; (num(t290313) - num(get(q2_118714, NM(7), SITE(196329)))); }); (t290314 - num(get(q2_118714, NM(4), SITE(196330)))); })); }); double dy_118716 = ({ double t290317 = (num(get(q2_118714, NM(8), SITE(196331))) - num(Y_118711)); Jmax(Jmax(t290317, 0.0), ({ double t290316 = (num(Y_118711) - num(get(q2_118714, NM(8), SITE(196332)))); (t290316 - num(get(q2_118714, NM(140), SITE(196333)))); })); });
return listed({Value(((Jhypot(dx_118715, dy_118716) * 40.0) + std::sqrt(({ Value t290318 = get(q2_118714, NM(4), SITE(196334)); (num(t290318) * num(get(q2_118714, NM(140), SITE(196335)))); })))), q2_118714, Value(Jhypot(dx_118715, dy_118716))});
}
// function 184539
Value w22094(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_118923 = c.fn->held_()[0];  Value p2_118944 = c[0]; 
return ({ const Value t291026[] = {p2_118944, get(s2_118923, NM(4410), SITE(197046))}; call(G.drawing_6043, undefined, t291026, uint32_t(2)); });
}
// function 184542
Value w22096(const Call& c) { (void)c;     Value p2_118946 = c[0]; 
for (Walk t291028(listed({Value(0.03), Value(0.022), Value(0.014)})); t291028.next();) { Value r4_118947 = t291028.now();
(void)({ const Value t291029 = p2_118946; ({ const Value t291030[] = {Value(0.0), Value(0.0), Value((num(r4_118947) * 0.72)), r4_118947, Value(0.0), TX(17317), Value(0.006)}; invoke(t291029, NM(549), SITE(197047), t291030, uint32_t(7)); }); });
}
return undefined;
}
// function 184586
Value w22109(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_118954 = c.fn->held_()[0];  Value id_118962 = c[0]; 
Value l_118963 = element(G.BY_6293, id_118962);
if (truthy(l_118963)) {
(void)({ Value t291091 = get(self, NM(2337), SITE(197092)); ({ const Value t291090 = element(l_118963, 3.0); set(t291091, NM(109), t291090, SITE(197093)); t291090; }); });
}
(void)({ Value t291093; t291093 = ({ const Value t291094 = app_118954; const Value t291095 = get(t291094, NM(2514), SITE(197094)); if (t291095.none()) goto L291092; ({ const Value t291096[] = {get(self, NM(636), SITE(197095)), id_118962}; call(t291095, t291094, t291096, uint32_t(2)); }); }); L291092: t291093; });
return undefined;
}
// rooms 184635
Value w22121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now4_118982 = ({ const Value t291191 = get(self, NM(1188), SITE(197199)); truthy(t291191) ? t291191 : get(self, NM(673), SITE(197200)); });
return glue({TX(17326), ({ const Value t291196 = ({ const Value t291194 = ({ const Value t291192 = global(NM(50), SITE(197201)); ({ const Value t291193[] = {G.ROOM17_6343}; invoke(t291192, NM(112), SITE(197202), t291193, uint32_t(1)); }); }); ({ const Value t291195[] = {Value(function(w22122, "", 1, {now4_118982, self}, 2))}; invoke(t291194, NM(16), SITE(197203), t291195, uint32_t(1)); }); }); ({ const Value t291197[] = {TX(2)}; invoke(t291196, NM(17), SITE(197204), t291197, uint32_t(1)); }); }), TX(2848)});
}
// who2 185504
Value w22266(const Call& c) { Globals& G = *now_; (void)c;     Value p_119334 = c[0]; Value m3_119335 = c[1]; Value look7_119336 = c[2]; Value T6_119337 = c[3]; 
return ({ const Value t292054[] = {p_119334, get(m3_119335, NM(7), SITE(197933)), ({ const Value t292055 = get(m3_119335, NM(8), SITE(197934)); truthy(t292055) ? t292055 : Value(0.0); }), Value(function(w22267, "", 2, {look7_119336, m3_119335, T6_119337}, 2))}; call(G.px2_6421, undefined, t292054, uint32_t(4)); });
}
// function 187468
Value w22517(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120440 = c.fn->held_()[0];  Value p2_120441 = c[0]; 
(void)({ const Value t294891 = p2_120441; ({ const Value t294892[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t294891, NM(239), SITE(200029), t294892, uint32_t(4)); }); });
(void)({ const Value t294893 = p2_120441; ({ const Value t294894[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(6574)}; invoke(t294893, NM(124), SITE(200030), t294894, uint32_t(2)); }); });
(void)({ const Value t294895 = p2_120441; ({ const Value t294896[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t294897 = p2_120441; ({ const Value t294898[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(17744)}), listed({Value(0.5), TX(17745)}), listed({Value(1.0), TX(17746)})}; invoke(t294897, NM(127), SITE(200031), t294898, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t294895, NM(61), SITE(200032), t294896, uint32_t(7)); }); });
(void)({ const Value t294899 = p2_120441; ({ const Value t294900[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(17747), G.INK19_6492, Value(0.0), Value(0.0016)}; invoke(t294899, NM(61), SITE(200033), t294900, uint32_t(8)); }); });
(void)({ const Value t294901 = p2_120441; ({ const Value t294902[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w22518, "", 1, {q2_120440}, 2))}; invoke(t294901, NM(121), SITE(200034), t294902, uint32_t(5)); }); });
(void)({ const Value t294903 = p2_120441; ({ const Value t294904[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1910), Value(0.003)}; invoke(t294903, NM(117), SITE(200035), t294904, uint32_t(3)); }); });
(void)({ const Value t294905 = p2_120441; ({ const Value t294906[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(14047), Value(0.003)}; invoke(t294905, NM(117), SITE(200036), t294906, uint32_t(3)); }); });
return undefined;
}
// garden 187775
Value w22557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_120585 = std::ceil(({ Value t295317 = element(G.PANE3_6522, 2.0); (num(t295317) * num(get(self, NM(152), SITE(200318)))); })); double h4_120586 = std::ceil(({ Value t295318 = element(G.PANE3_6522, 3.0); (num(t295318) * num(get(self, NM(152), SITE(200319)))); })); double g_120587 = ({ const double t295319 = (w_120585 / G.ACROSS_6523); set(self, NM(127), Value(t295319), SITE(200320)); t295319; }); Value bare6_120589 = ({ const Value t295320 = f22558(w_120585, h4_120586); set(self, NM(294), t295320, SITE(200321)); t295320; }); Value snow2_120590 = ({ const Value t295321 = f22558(w_120585, h4_120586); set(self, NM(561), t295321, SITE(200322)); t295321; }); Value b_120591 = ({ const Value t295322 = get(G.PLACES8_6461, NM(3230), SITE(200323)); ({ const Value t295323[] = {Value(G.ACROSS_6523)}; invoke(t295322, NM(476), SITE(200324), t295323, uint32_t(1)); }); }); Value W9_120593 = TX(17803);
(void)f22559(bare6_120589, Value(function(w22560, "", 1, {b_120591}, 2)), g_120587, w_120585, h4_120586);
if (truthy(get(get(self, NM(550), SITE(200325)), NM(3458), SITE(200326)))) {
{
Value sky3_120598 = ({ const Value t295324 = f22558(w_120585, h4_120586); set(self, NM(149), t295324, SITE(200327)); t295324; }); Value q2_120599 = ({ const Value t295327 = ({ const Value t295325 = bare6_120589; ({ const Value t295326[] = {TX(20)}; invoke(t295325, NM(43), SITE(200328), t295326, uint32_t(1)); }); }); ({ const Value t295328[] = {Value(0.0), Value(0.0), Value(w_120585), Value(h4_120586)}; invoke(t295327, NM(242), SITE(200329), t295328, uint32_t(4)); }); }); Value z_120600 = get(q2_120599, NM(235), SITE(200330)); Value tone3_120601 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_120602 = 0.0;
for (; (j_120602 < h4_120586); (j_120602 = (j_120602 + 1.0))) {
{
Value row9_120603 = Value(array());
{ double i_120607 = 0.0;
for (; (i_120607 < w_120585); (i_120607 = (i_120607 + 1.0))) {
(void)({ const Value t295331 = row9_120603; ({ const Value t295332[] = {Value((({ double t295333 = (j_120602 * w_120585); (t295333 + i_120607); }) * 4.0))}; invoke(t295331, NM(2), SITE(200331), t295332, uint32_t(1)); }); });
} }
Value lum2_120604 = ({ const Value t295336 = ({ const Value t295334 = row9_120603; ({ const Value t295335[] = {Value(function(w22561, "", 1, {z_120600}, 2))}; invoke(t295334, NM(16), SITE(200332), t295335, uint32_t(1)); }); }); ({ const Value t295337[] = {Value(function(w22562, "", 2, {}, 2))}; invoke(t295336, NM(78), SITE(200333), t295337, uint32_t(1)); }); }); Value top3_120605 = element(lum2_120604, double(i32((w_120585 * 0.97)) | i32(0.0))); Value o_120606 = ({ const Value t295338 = row9_120603; ({ const Value t295339[] = {Value(function(w22563, "", 1, {z_120600, top3_120605}, 2))}; invoke(t295338, NM(208), SITE(200334), t295339, uint32_t(1)); }); });
if ((j_120602 < (h4_120586 * 0.5))) {
{ double c2_120612 = 0.0;
for (; (c2_120612 < 3.0); (c2_120612 = (c2_120612 + 1.0))) {
(void)({ double t295342 = c2_120612; ({ const Value t295341 = element(z_120600, add(o_120606, Value(c2_120612))); put(tone3_120601, Value(t295342), t295341); t295341; }); });
} }
}
for (Walk t295343(row9_120603); t295343.next();) { Value o2_120613 = t295343.now();
{
double far8_120614 = ({ double t295348 = ({ double t295346 = std::fabs(({ Value t295344 = element(z_120600, o2_120613); (num(t295344) - num(element(tone3_120601, 0.0))); })); (t295346 + std::fabs(({ Value t295345 = element(z_120600, add(o2_120613, Value(1.0))); (num(t295345) - num(element(tone3_120601, 1.0))); }))); }); (t295348 + std::fabs(({ Value t295347 = element(z_120600, add(o2_120613, Value(2.0))); (num(t295347) - num(element(tone3_120601, 2.0))); }))); });
(void)({ Value t295351 = add(o2_120613, Value(3.0)); ({ const double t295350 = ((j_120602 < (h4_120586 * 0.62)) ? (num(({ const Value t295349[] = {Value(((far8_120614 - 14.0) / 40.0))}; call(G.clamp61_6518, undefined, t295349, uint32_t(1)); })) * 255.0) : 255.0); put(z_120600, t295351, Value(t295350)); t295350; }); });
}
}
}
} }
(void)({ const Value t295354 = ({ const Value t295352 = sky3_120598; ({ const Value t295353[] = {TX(20)}; invoke(t295352, NM(43), SITE(200335), t295353, uint32_t(1)); }); }); ({ const Value t295355[] = {q2_120599, Value(0.0), Value(0.0)}; invoke(t295354, NM(243), SITE(200336), t295355, uint32_t(3)); }); });
}
}
(void)f22559(snow2_120590, Value(function(w22564, "", 1, {W9_120593, b_120591}, 2)), g_120587, w_120585, h4_120586);
return undefined;
}
// cup3 188055
Value w22598(const Call& c) { (void)c;     Value p_120817 = c[0]; Value a2_120818 = c[1]; Value y_120819 = c[2]; Value c2_120820 = c[3]; 
return ({ const Value t295735 = p_120817; ({ const Value t295736[] = {a2_120818, y_120819, Value(function(w22599, "", 1, {c2_120820}, 2))}; invoke(t295735, NM(664), SITE(200573), t295736, uint32_t(3)); }); });
}
// heardcard 188400
Value w22640(const Call& c) { (void)c;     Value q2_120990 = c[0]; 
return made(SHAPE(3093), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3637), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(1139), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(1139), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4897), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w22641, "back", 1, {}, 2)), Value(function(w22643, "live", 2, {}, 2))});
}
// over 190536
Value w22977(const Call& c) { (void)c;     Value p_121937 = c[0]; 
return ({ const Value t298811 = p_121937; ({ const Value t298812[] = {Value(5.2), Value(1.75), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t298811, NM(524), SITE(201945), t298812, uint32_t(5)); }); });
}
// function 190610
Value w22992(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121970 = c[0]; 
return ({ const Value t298914[] = {p2_121970, made(SHAPE(929), {Value(0.0)})}; call(G.compressor_2446, undefined, t298914, uint32_t(2)); });
}
// live 191206
Value w23093(const Call& c) { Globals& G = *now_; (void)c;     Value p_122279 = c[0]; Value t_122280 = c[1]; Value q3_122281 = c[2]; 
if (less(({ Value t299731; t299731 = ({ const Value t299732 = get(q3_122281, NM(550), SITE(202357)); if (t299732.none()) goto L299730; get(t299732, NM(126), SITE(202358)); }); L299730: t299731; }), Value(20.0), 1)) {
{
(void)({ const Value t299733 = p_122279; ({ const Value t299734[] = {Value(0.8), Value(((num(get(q3_122281, NM(542), SITE(202359))) * 0.02) + 0.025)), Value(function(w23094, "", 1, {t_122280}, 2))}; invoke(t299733, NM(664), SITE(202360), t299734, uint32_t(3)); }); });
return undefined;
}
}
Value u_122282 = ({ const Value t299735[] = {q3_122281, t_122280, Value(0.6), Value(2.4)}; call(G.since_6643, undefined, t299735, uint32_t(4)); });
(void)({ double t299738 = (0.98 - (0.16 * num(u_122282))); double t299739 = ((num(get(q3_122281, NM(542), SITE(202361))) * 0.5) - 0.1); double t299740 = ((-0.12) + (0.02 * num(({ const Value t299736[] = {Value((num(t_122280) * 1.4))}; call(G.sin12_6597, undefined, t299736, uint32_t(1)); })))); f6784(p_122279, TX(265), Value(t299738), Value(t299739), Value(t299740), 1.0, ({ Obj* t299737 = object(2); copyInto(t299737, get(G.CUFF_6647, NM(2231), SITE(202362))); t299737->put(NM(370), Value((-1.0))); Value{t299737}; })); });
return undefined;
}
// hughnear 191217
Value w23095(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122284 = c[0]; 
return ({ const Value t299746[] = {Value(1.8), Value(0.0), Value(function(w23096, "", 4, {}, 2)), made(SHAPE(3193), {listed({Value(126.0), Value(122.0), Value(126.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(236.0), Value(204.0)}), Value(0.55)}), listed({Value(0.1), Value(0.1), Value(0.8), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4709), Value((-18.0)), Value(0.8), Value(0.6)})}), Value(function(w23097, "live", 3, {}, 2)), Value(function(w23101, "over", 1, {}, 2))})}; call(G.FLAT3_6637, undefined, t299746, uint32_t(4)); });
}
// function 192170
Value w23274(const Call& c) { (void)c;   const Value k_122819 = c.fn->held_()[0];  Value c3_122821 = c[0]; 
return Value(equal(get(c3_122821, NM(152), SITE(203361)), k_122819));
}
// function 192961
Value w23428(const Call& c) { Globals& G = *now_; (void)c;   const double g_123340 = num(c.fn->held_()[0]); const Value W9_123334 = c.fn->held_()[1]; const Value p_123338 = c.fn->held_()[2];  const Value t302400 = listOf(c[0]); Value i_123341 = element(t302400, 0.0); Value d_123342 = element(t302400, 1.0); Value coat3_123343 = element(t302400, 2.0); 
double a2_123344 = ((-2.6) + (3.4 * Jpow(Jmax(0.0, (g_123340 - num(d_123342))), 2.0)));
if (less(Value(a2_123344), add(W9_123334, Value(3.0)), 0)) {
(void)({ const Value t302401 = p_123338; ({ const Value t302402[] = {Value((-0.1)), Value((G.FAR16_6683 + 0.3)), add(W9_123334, Value(0.2)), Value(3.0), Value(function(w23429, "", 1, {Value(a2_123344), i_123341, coat3_123343}, 2))}; invoke(t302401, NM(121), SITE(204098), t302402, uint32_t(5)); }); });
}
return undefined;
}
// sum4 193120
Value w23461(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123410 = c[0]; 
return (truthy(get(c2_123410, NM(743), SITE(204226))) ? ({ Value t302573 = (truthy(get(c2_123410, NM(2344), SITE(204222))) ? TX(5095) : TX(2)); add(t302573, ({ const Value t302572[] = {get(c2_123410, NM(743), SITE(204223))}; call(G.__2_6742, undefined, t302572, uint32_t(1)); })); }) : (truthy(get(c2_123410, NM(2208), SITE(204225))) ? add(TX(2973), ({ const Value t302574[] = {get(c2_123410, NM(2208), SITE(204224))}; call(G.__2_6742, undefined, t302574, uint32_t(1)); })) : TX(2)));
}
// function 193646
Value w23571(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_123617 = c.fn->held_()[0];  Value g_123626 = c[0]; 
return glue({TX(18986), get(get(now4_123617, NM(2397), SITE(205393)), NM(80), SITE(205394)), TX(18624), ({ const Value t303629[] = {get(g_123626, NM(107), SITE(205395))}; call(G.h3_6741, undefined, t303629, uint32_t(1)); }), TX(18987)});
}
// function 193665
Value w23580(const Call& c) { Globals& G = *now_; (void)c;     Value l_123641 = c[0]; 
return glue({TX(17599), ({ const Value t303648 = ({ const Value t303647[] = {l_123641}; call(G.h3_6741, undefined, t303647, uint32_t(1)); }); ({ const Value t303649[] = {regex(TX(18992), "g"), TX(18993)}; invoke(t303648, NM(1659), SITE(205405), t303649, uint32_t(2)); }); }), TX(66)});
}
// function 193685
Value w23594(const Call& c) { (void)c;     Value c2_123670 = c[0]; 
return get(c2_123670, NM(2190), SITE(205552));
}
// function 193774
Value w23630(const Call& c) { (void)c;     Value l_123764 = c[0]; 
return Value(equal(get(l_123764, NM(1225), SITE(205764)), TX(3355)));
}
// function 193802
Value w23655(const Call& c) { (void)c;   const Value who3_123796 = c.fn->held_()[0];  Value c2_123813 = c[0]; 
return Value((!truthy(get(c2_123813, NM(1135), SITE(205914))) || !equal(f23654(get(c2_123813, NM(1135), SITE(205915))), who3_123796)));
}
// say 193882
Value w23678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_123847 = c[0]; Value who3_123848 = c[1]; Value text2_123849 = c[2]; Value t304336 = c[3]; if (t304336.undef()) t304336 = TX(2); Value set8_123850 = t304336; 
(void)({ const Value t304337 = self; invoke(t304337, NM(1154), SITE(206080), nullptr, uint32_t(0)); });
Value x_123851 = ({ const Value t304338 = self; invoke(t304338, NM(123), SITE(206081), nullptr, uint32_t(0)); });
if ((!truthy(x_123851) || !truthy(who3_123848))) {
return Value(0.0);
}
(void)({ const Value t304339 = get(self, NM(296), SITE(206082)); ({ const Value t304340[] = {x_123851, listed({who3_123848})}; invoke(t304339, NM(818), SITE(206083), t304340, uint32_t(2)); }); });
return ({ const Value t304341 = get(self, NM(296), SITE(206084)); ({ const Value t304342[] = {({ const Value t304343[] = {scene3_123847, who3_123848, text2_123849}; call(G.lineId_5702, undefined, t304343, uint32_t(3)); }), made(SHAPE(3275), {(truthy(({ const Value t304346 = element(G.ROOM18_6750, set8_123850); !truthy(t304346) ? t304346 : Value(!truthy(({ const Value t304344 = G.PHONE2_6751; ({ const Value t304345[] = {scene3_123847}; invoke(t304344, NM(84), SITE(206085), t304345, uint32_t(1)); }); }))); })) ? element(G.ROOM18_6750, set8_123850) : TX(3122)), (truthy(({ const Value t304349 = G.PHONE2_6751; ({ const Value t304350[] = {scene3_123847}; invoke(t304349, NM(84), SITE(206087), t304350, uint32_t(1)); }); })) ? Value(0.0) : ({ const Value t304347 = self; ({ const Value t304348[] = {who3_123848}; invoke(t304347, NM(271), SITE(206086), t304348, uint32_t(1)); }); })), Value(0.08)})}; invoke(t304341, NM(1177), SITE(206088), t304342, uint32_t(2)); }); });
}
// parks 195117
Value w23799(const Call& c) { Globals& G = *now_; (void)c;     Value now4_124026 = c[0]; 
if (truthy(({ const bool t305193 = ((!G.rollSaid_6891 && equal(get(G.S43_6782, NM(1225), SITE(206922)), TX(3062))) && !G.shut2_6797); !t305193 ? Value(t305193) : get(G.S43_6782, NM(2557), SITE(206923)); }))) {
{
double k_124027 = std::fabs(num(({ const Value t305194 = get(get(G.host4_6763, NM(219), SITE(206924)), NM(1992), SITE(206925)); truthy(t305194) ? t305194 : Value(0.0); }))); bool b_124028 = less(get(G.S43_6782, NM(392), SITE(206926)), Value(0.15), 1);
if ((b_124028 && (k_124027 < 0.5))) {
(void)(G.stoodAt_6890 = now4_124026);
} else {
if (((((((!b_124028 && !truthy(G.handOn_6881)) && less(get(G.S43_6782, NM(2027), SITE(206927)), Value(0.05), 0)) && (k_124027 > 1.0)) && (k_124027 < 6.0)) && ((num(now4_124026) - num(G.stoodAt_6890)) < 4000.0)) && !truthy(({ const Value t305197 = get(get(G.host4_6763, NM(219), SITE(206928)), NM(38), SITE(206929)); !truthy(t305197) ? t305197 : Value((({ Value t305196 = ({ const Value t305195 = get(get(G.host4_6763, NM(219), SITE(206930)), NM(1523), SITE(206931)); truthy(t305195) ? t305195 : Value(0.0); }); (num(t305196) * num(get(get(G.host4_6763, NM(219), SITE(206932)), NM(38), SITE(206933)))); }) > 0.0)); })))) {
{
(void)(G.rollSaid_6891 = true);
(void)({ const Value t305198[] = {glue({call(G.handName_6880, undefined, nullptr, uint32_t(0)), TX(19243)}), TX(2), Value(3600.0)}; call(G.say4_8482, undefined, t305198, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 195487
Value w23870(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124082 = c[0]; 
return ({ const Value t305541[] = {q2_124082}; call(G.__6755, undefined, t305541, uint32_t(1)); });
}
// learn2 196054
Value w24010(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306371 = get(G.body2_6756, NM(18), SITE(207974)); ({ const Value t306372[] = {TX(19692), Value(({ Value t306375 = ({ const Value t306373 = G.store4_5148; ({ const Value t306374[] = {TX(5259), Value(0.0)}; invoke(t306373, NM(75), SITE(207975), t306374, uint32_t(2)); }); }); less(t306375, Value(G.LEARN_7060), 0); }))}; invoke(t306371, NM(19), SITE(207976), t306372, uint32_t(2)); }); });
}
// only 196122
Value w24023(const Call& c) { (void)c;     Value o_124322 = c[0]; Value l_124323 = c[1]; 
return ({ const Value t306450 = global(NM(50), SITE(208033)); ({ const Value t306451[] = {({ const Value t306452 = l_124323; ({ const Value t306453[] = {Value(function(w24024, "", 1, {o_124322}, 2))}; invoke(t306452, NM(16), SITE(208034), t306453, uint32_t(1)); }); })}; invoke(t306450, NM(1384), SITE(208035), t306451, uint32_t(1)); }); });
}
// road 196171
Value w24033(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306498 = ({ const Value t306496 = global(NM(50), SITE(208059)); ({ const Value t306497[] = {G.TOUR_5563}; invoke(t306496, NM(112), SITE(208060), t306497, uint32_t(1)); }); }); ({ const Value t306499[] = {Value(function(w24034, "", 1, {}, 2))}; invoke(t306498, NM(597), SITE(208061), t306499, uint32_t(1)); }); });
}
// tank 196709
Value w24096(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S43_6782, NM(1141), SITE(208498)), NM(775), SITE(208499)), NM(130), SITE(208500));
}
// keepPick 196828
Value w24140(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307093 = G.store4_5148; ({ const Value t307094[] = {TX(5975), G.pick6_7109}; invoke(t307093, NM(76), SITE(208589), t307094, uint32_t(2)); }); });
}
// function 197308
Value w24221(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307559 = G.tour_7099; ({ const Value t307560[] = {Value((-1.0))}; invoke(t307559, NM(2623), SITE(208945), t307560, uint32_t(1)); }); });
}
// hint2 197482
Value w24267(const Call& c) { Globals& G = *now_; (void)c;     Value e_124555 = c[0]; Value a2_124556 = c[1]; 
Value n3_124557 = (truthy(a2_124556) ? ({ const Value t307744 = G.pad2_7170; ({ const Value t307745[] = {element(get(G.pad2_7170, NM(16), SITE(209041)), a2_124556)}; invoke(t307744, NM(91), SITE(209042), t307745, uint32_t(1)); }); }) : TX(2));
if (!equal(get(get(e_124555, NM(105), SITE(209043)), NM(969), SITE(209044)), n3_124557)) {
(void)({ const Value t307746 = n3_124557; set(get(e_124555, NM(105), SITE(209045)), NM(969), t307746, SITE(209046)); t307746; });
}
return undefined;
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)f46, "roadshape.js:46 free4"},
{(const void*)f132, "traffic.js:438 stripes"},
{(const void*)f278, "carart.js:1448 at19"},
{(const void*)w305, "carart.js:1515 function"},
{(const void*)f390, "townfolk.js:36 at19"},
{(const void*)f559, "germanchurches.js:49 h4"},
{(const void*)f580, "germanystation.js:117 lit8"},
{(const void*)w599, "alpsview.js:121 at19"},
{(const void*)w617, "window.js:20 function"},
{(const void*)w697, "road.js:130 function"},
{(const void*)f756, "road.js:35 wished"}, {(const void*)w756, "road.js:35 wished"},
{(const void*)f835, "roadlean.js:15 plan"},
{(const void*)w857, "roadcars.js:75 function"},
{(const void*)f873, "roadcars.js:144 pool4"},
{(const void*)f953, "figure.js:171 at19"},
{(const void*)w1043, "figure.js:214 plug"},
{(const void*)w1063, "fauna.js:140 function"},
{(const void*)w1083, "fauna.js:192 function"},
{(const void*)w1084, "fauna.js:193 function"},
{(const void*)w1097, "fauna.js:221 function"},
{(const void*)f1103, "fauna.js:275 tint4"},
{(const void*)w1232, "stationkinds.js:146 rect"},
{(const void*)w1251, "roadstop.js:34 function"},
{(const void*)w1271, "roadstop.js:55 function"},
{(const void*)w1275, "roadstop.js:65 function"},
{(const void*)w1314, "restplace.js:52 function"},
{(const void*)w1326, "restplace.js:71 function"},
{(const void*)f1327, "restplace.js:75 house"}, {(const void*)w1327, "restplace.js:75 house"},
{(const void*)w1360, "stationlocal.js:61 function"},
{(const void*)w1559, "stationwild.js:19 function"},
{(const void*)w1609, "stationwild.js:40 function"},
{(const void*)g1767, "stationmoonrest.js:11 leap"}, {(const void*)w1767, "stationmoonrest.js:11 leap"},
{(const void*)f1932, "stationlife.js:235 draw2"},
{(const void*)f2062, "shopwrecks.js:35 cyl2"},
{(const void*)f2081, "roadcut.js:12 Y0"},
{(const void*)f2152, "roadpaint.js:42 slabs"},
{(const void*)f2263, "lightview.js:8 mistOf"},
{(const void*)f2315, "roadview.js:392 h5"}, {(const void*)w2315, "roadview.js:392 h5"},
{(const void*)f2366, "roadview.js:485 at_"}, {(const void*)w2366, "roadview.js:485 at_"},
{(const void*)w2422, "roadview.js:571 function"},
{(const void*)w2434, "roadview.js:589 function"},
{(const void*)f2584, "roadview.js:896 course2"},
{(const void*)w2621, "roadview.js:218 function"},
{(const void*)w2850, "nevadaland.js:46 function"},
{(const void*)f2942, "nevadacanyon.js:59 r4"},
{(const void*)f2944, "nevadacanyon.js:63 flush2"},
{(const void*)w2972, "nevadacity.js:155 function"},
{(const void*)f3000, "africalittles.js:6 graze"},
{(const void*)f3042, "africaview.js:126 part3"},
{(const void*)f3046, "africaview.js:134 P15"},
{(const void*)f3051, "africaview.js:143 y"},
{(const void*)f3054, "stalls.js:26 stand3"},
{(const void*)w3260, "africaplaces.js:99 function"},
{(const void*)f3337, "floridaplaces.js:48 sloughs"},
{(const void*)f3361, "floridaplaces.js:102 spanishhouse"}, {(const void*)w3361, "floridaplaces.js:102 spanishhouse"},
{(const void*)f3508, "mooncity.js:115 cyclists"},
{(const void*)f3518, "mooncity.js:125 rails"},
{(const void*)w3523, "mooncity.js:128 function"},
{(const void*)f3548, "mooncity.js:151 rock3"},
{(const void*)w3585, "mooncity.js:199 function"},
{(const void*)f3801, "japankit.js:177 h4"},
{(const void*)f3820, "japantokyo.js:56 skyline4"},
{(const void*)f3951, "japantowns.js:34 ryokan"},
{(const void*)f3972, "japansights.js:46 stationfront"}, {(const void*)w3972, "japansights.js:46 stationfront"},
{(const void*)w4113, "bridges.js:48 function"},
{(const void*)w4138, "earth.js:47 function"},
{(const void*)w4294, "sown.js:38 function"},
{(const void*)f4493, "sites.js:361 free4"},
{(const void*)w4511, "mend.js:20 function"},
{(const void*)f4542, "stakes.js:20 board6"},
{(const void*)w4583, "form3.js:39 function"},
{(const void*)w4670, "form3.js:133 function"},
{(const void*)f4692, "form3.js:172 box11"},
{(const void*)w4723, "form3.js:206 function"},
{(const void*)f4733, "houses.js:16 dl"},
{(const void*)f4744, "houses.js:31 street7"},
{(const void*)f4850, "meet.js:17 col"},
{(const void*)w4865, "meet.js:82 function"},
{(const void*)f4887, "meet.js:120 at19"},
{(const void*)f4914, "gate.js:40 t"},
{(const void*)f4920, "lines.js:6 relit"},
{(const void*)f4935, "tokyo.js:6 tokyo"},
{(const void*)w4953, "tokyo.js:35 function"},
{(const void*)f5041, "skin.js:30 fade"},
{(const void*)f5160, "solid.js:81 sheetOf3"},
{(const void*)f5351, "fork.js:16 on14"},
{(const void*)w5500, "board.js:70 function"},
{(const void*)f5521, "board.js:139 tile"},
{(const void*)f5698, "story.js:537 waiting"}, {(const void*)w5698, "story.js:537 waiting"},
{(const void*)w5751, "careerroad.js:66 function"},
{(const void*)w5812, "career.js:365 phorn"},
{(const void*)w5833, "career.js:423 function"},
{(const void*)w5873, "career.js:695 function"},
{(const void*)w5944, "career.js:872 function"},
{(const void*)w5954, "career.js:892 function"},
{(const void*)w5963, "career.js:904 function"},
{(const void*)f6013, "shopcal.js:10 sky3"},
{(const void*)w6020, "shopcal.js:15 function"},
{(const void*)w6037, "shoprudy.js:25 function"},
{(const void*)w6087, "shoprudy.js:53 function"},
{(const void*)w6130, "shopunder.js:33 function"},
{(const void*)w6163, "shopollie.js:62 function"},
{(const void*)w6261, "shopdrive.js:48 function"},
{(const void*)w6298, "shophome.js:57 function"},
{(const void*)w6306, "shophome.js:64 function"},
{(const void*)w6323, "shophome.js:68 function"},
{(const void*)f6438, "shopshed.js:222 smells"}, {(const void*)w6438, "shopshed.js:222 smells"},
{(const void*)w6458, "shopshed.js:240 fx"},
{(const void*)w6469, "shopshed.js:254 function"},
{(const void*)w6544, "shoppaint.js:47 function"},
{(const void*)w6571, "shopacts.js:39 function"},
{(const void*)f6634, "shopacts.js:145 swap3"}, {(const void*)w6634, "shopacts.js:145 swap3"},
{(const void*)f6648, "shopacts.js:175 make5"},
{(const void*)f6652, "shopacts.js:181 actFor"},
{(const void*)f6699, "shopdeal.js:95 sold"},
{(const void*)f6721, "shopbig.js:13 street8"},
{(const void*)w6731, "shopbig.js:31 view"},
{(const void*)w6869, "main.js:487 function"},
{(const void*)f6882, "main.js:544 fuelOff"},
{(const void*)w6940, "clocks.js:1 Clocks"},
{(const void*)w6989, "draw.js:91 function"},
{(const void*)w7107, "draw.js:294 function"},
{(const void*)f7119, "draw.js:308 pos"},
{(const void*)w7194, "dials2.js:72 live"},
{(const void*)w7206, "dials2.js:110 live"},
{(const void*)f7211, "dials2.js:129 paper2"},
{(const void*)w7291, "dials2.js:339 live"},
{(const void*)w7308, "dials2.js:376 live"},
{(const void*)w7384, "dials.js:78 ring"},
{(const void*)w7456, "dials.js:175 back"},
{(const void*)w7480, "dials.js:241 back"},
{(const void*)w7536, "dials.js:378 back"},
{(const void*)w7594, "dials.js:434 live"},
{(const void*)w7634, "dials.js:526 function"},
{(const void*)w7677, "clocks.js:18 v"},
{(const void*)w7840, "report.js:42 function"},
{(const void*)w7900, "roadshape.js:41 usual"},
{(const void*)w7995, "loads.js:14 straw"},
{(const void*)w8019, "loads.js:34 function"},
{(const void*)w8042, "threewheel.js:21 function"},
{(const void*)w8070, "threewheel.js:65 function"},
{(const void*)w8103, "traffic.js:75 nose"},
{(const void*)w8131, "traffic.js:131 nose"},
{(const void*)w8445, "traffic.js:667 nose"},
{(const void*)w8447, "traffic.js:670 back"},
{(const void*)w8458, "eight.js:12 s"},
{(const void*)w8500, "eight.js:379 function"},
{(const void*)w8573, "bones.js:29 fine"},
{(const void*)w8575, "bones.js:29 function"},
{(const void*)w8648, "carart.js:1445 HAT"},
{(const void*)f8719, "young.js:17 h4"},
{(const void*)w8772, "young.js:482 dash"},
{(const void*)w8875, "street.js:181 front"},
{(const void*)w8906, "street.js:464 dash"},
{(const void*)w9039, "cars3.js:283 rear"},
{(const void*)f9059, "cars3.js:459 q2"},
{(const void*)w9179, "hoods.js:75 draw"},
{(const void*)w9209, "hoods.js:109 draw"},
{(const void*)w9322, "icons.js:28 door"},
{(const void*)w9435, "form.js:43 arcTo"},
{(const void*)w9502, "townside.js:85 high4"},
{(const void*)w9508, "townside.js:87 function"},
{(const void*)w9545, "mould.js:8 function"},
{(const void*)f9565, "water.js:47 r4"},
{(const void*)w9610, "germanyview.js:75 westerlight"},
{(const void*)f9720, "germanydom.js:81 dep"},
{(const void*)f9873, "alpsview.js:63 rise"},
{(const void*)f9881, "alpsview.js:70 sag"},
{(const void*)w9918, "alpsview.js:135 woodpile"},
{(const void*)w9927, "alpsview.js:144 sledge"},
{(const void*)w10007, "germanysights.js:102 bastion"},
{(const void*)w10075, "germanyland.js:46 silo"},
{(const void*)w10084, "germanyland.js:57 near22"},
{(const void*)w10121, "germanyland.js:169 move"},
{(const void*)w10123, "germanyland.js:170 inPit"},
{(const void*)w10325, "roadcars.js:10 function"},
{(const void*)w10361, "roadhorn.js:17 wait"},
{(const void*)w10404, "roadfast.js:23 good"},
{(const void*)w10588, "roadhand.js:117 soon"},
{(const void*)w10652, "traffic.js:14 slimmer"},
{(const void*)w10728, "traffic.js:248 function"},
{(const void*)w10748, "roadlamps.js:13 deckOn"},
{(const void*)w10785, "roadage.js:76 function"},
{(const void*)w10848, "roadage.js:161 function"},
{(const void*)w10936, "figure.js:75 aim"},
{(const void*)w10976, "figure.js:115 swat"},
{(const void*)w11058, "roadbeasts.js:63 own4"},
{(const void*)w11077, "roadside.js:36 wet"},
{(const void*)w11199, "stationroom.js:47 function"},
{(const void*)w11226, "stationkinds.js:74 tube"},
{(const void*)w11268, "roadstop.js:99 roof"},
{(const void*)g11431, "stationplays.js:100 function"}, {(const void*)w11431, "stationplays.js:100 function"},
{(const void*)g11458, "stationplays.js:112 function"}, {(const void*)w11458, "stationplays.js:112 function"},
{(const void*)g11501, "stationlife.js:45 through"}, {(const void*)w11501, "stationlife.js:45 through"},
{(const void*)w11518, "stationlife.js:72 view"},
{(const void*)w11719, "stationlife.js:267 dust"},
{(const void*)f11781, "roadherd.js:50 near14"},
{(const void*)w11786, "roadherd.js:61 pieces"},
{(const void*)w11821, "shopthings.js:1 clamp"},
{(const void*)w11887, "cloudpaint.js:106 med"},
{(const void*)w11977, "weather.js:50 film"},
{(const void*)w12001, "weather.js:105 name"},
{(const void*)w12002, "weather.js:108 field"},
{(const void*)w12254, "shopthings.js:114 function"},
{(const void*)w12285, "shopthings.js:138 function"},
{(const void*)w12346, "outside.js:10 function"},
{(const void*)w12353, "crops.js:34 cutNow"},
{(const void*)w12399, "roaddust.js:77 function"},
{(const void*)w12448, "light.js:152 driver2"},
{(const void*)w12616, "alpssights.js:105 r"},
{(const void*)w12651, "alpsvillage.js:57 function"},
{(const void*)f12713, "alpsland.js:70 r4"}, {(const void*)w12713, "alpsland.js:70 r4"},
{(const void*)w12717, "alpsland.js:74 middle"},
{(const void*)w12820, "alps.js:45 function"},
{(const void*)w12894, "nevadaview.js:156 shown"},
{(const void*)w12948, "nevadaview.js:262 function"},
{(const void*)w13028, "nevadaland.js:26 set5"},
{(const void*)w13049, "nevadaland.js:76 function"},
{(const void*)w13102, "nevadaregions.js:47 function"},
{(const void*)w13152, "nevadasights.js:22 function"},
{(const void*)w13156, "nevadasights.js:23 shed"},
{(const void*)w13221, "nevadasights.js:98 beaverpond"},
{(const void*)w13226, "nevadasights.js:104 function"},
{(const void*)w13238, "nevadasights.js:122 boneyard"},
{(const void*)w13365, "nevadalittles.js:107 swimmers"},
{(const void*)w13399, "nevadalittles.js:144 minerstatue"},
{(const void*)w13451, "nevadacity.js:19 blackpyramid"},
{(const void*)w13458, "nevadacity.js:51 function"},
{(const void*)w13515, "nevada.js:52 species"},
{(const void*)w13607, "africalittles.js:23 shade6"},
{(const void*)w13630, "africalittles.js:41 function"},
{(const void*)w13711, "africaview.js:13 flatWater"},
{(const void*)w13723, "africaview.js:27 function"},
{(const void*)w13742, "africaview.js:41 gate"},
{(const void*)w13756, "africaview.js:55 function"},
{(const void*)w13873, "africamarket.js:35 function"},
{(const void*)w13947, "asiaview.js:54 taro"},
{(const void*)w14019, "asiaview.js:300 sampans"},
{(const void*)w14113, "asiaplaces.js:16 treefern"},
{(const void*)w14333, "africaplaces.js:225 griot"},
{(const void*)w14421, "asiabazaar.js:15 function"},
{(const void*)w14427, "asiabazaar.js:21 function"},
{(const void*)w14495, "asia.js:18 clouds"},
{(const void*)w14572, "floridaview.js:62 either"},
{(const void*)w15033, "moonplace.js:14 function"},
{(const void*)w15063, "moonstamp.js:18 disc"},
{(const void*)w15147, "moontown.js:61 function"},
{(const void*)w15235, "mooncity.js:88 BENCH2"},
{(const void*)w15239, "mooncity.js:92 lookOf5"},
{(const void*)w15396, "moonrest.js:48 room4"},
{(const void*)w15610, "japantokyo.js:153 function"},
{(const void*)w15613, "japantokyo.js:154 function"},
{(const void*)w15616, "japantokyo.js:156 function"},
{(const void*)w15823, "japanlittles.js:92 policebox"},
{(const void*)w15835, "japanlittles.js:106 truckshow"},
{(const void*)w15851, "japanlittles.js:122 tetrapods"},
{(const void*)w15857, "japanlittles.js:128 sospost"},
{(const void*)w15869, "japanlittles.js:140 photographers"},
{(const void*)w15893, "japancars.js:38 function"},
{(const void*)w15937, "japan.js:32 function"},
{(const void*)w16039, "stamps.js:59 function"},
{(const void*)w16060, "coarse.js:35 COVER"},
{(const void*)w16087, "earth.js:111 steep2"},
{(const void*)w16097, "gorge.js:63 function"},
{(const void*)w16152, "roofs.js:77 function"},
{(const void*)w16170, "roofs.js:127 function"},
{(const void*)w16179, "rails.js:11 near"},
{(const void*)w16196, "rails.js:28 function"},
{(const void*)w16202, "rails.js:48 clear"},
{(const void*)f16237, "fans.js:25 h4"},
{(const void*)w16250, "sites.js:25 slope"},
{(const void*)w16302, "sites.js:98 bus"},
{(const void*)w16344, "sites.js:145 rope"},
{(const void*)f16394, "sites.js:234 hut8"},
{(const void*)w16408, "sites.js:357 siteOf"},
{(const void*)w16436, "stop.js:58 function"},
{(const void*)w16506, "moon.js:41 sheet"},
{(const void*)w16706, "moon.js:175 free"},
{(const void*)w16708, "moon.js:180 darkAt"},
{(const void*)w16709, "moon.js:180 function"},
{(const void*)w16739, "moon.js:224 F6"},
{(const void*)w16796, "form3.js:170 apartX"},
{(const void*)w16844, "loose.js:4 mix10"},
{(const void*)w16850, "loose.js:26 blow"},
{(const void*)w16884, "lines.js:14 hang2"},
{(const void*)w16892, "skyline.js:5 japan"},
{(const void*)w16931, "scene.js:49 dry"},
{(const void*)w16958, "scene.js:92 yields"},
{(const void*)w16989, "scene.js:157 function"},
{(const void*)w17194, "scene.js:367 function"},
{(const void*)w17208, "scene.js:380 function"},
{(const void*)f17253, "scene.js:456 lat2"},
{(const void*)w17308, "pen.js:14 mixc13"},
{(const void*)w17407, "out.js:59 blown"},
{(const void*)w17470, "mirror.js:29 one"},
{(const void*)w17526, "moonview.js:23 function"},
{(const void*)w17560, "folk.js:6 constructor"},
{(const void*)w17565, "folk.js:21 outline"},
{(const void*)w17706, "view.js:29 look"},
{(const void*)w17790, "view.js:176 function"},
{(const void*)w17793, "view.js:184 street_"},
{(const void*)w18167, "ride.js:55 function"},
{(const void*)w18276, "names.js:5 own7"},
{(const void*)w18292, "garage.js:36 end2"},
{(const void*)w18352, "together.js:17 asked4"},
{(const void*)w18463, "courses.js:44 grid"},
{(const void*)w18567, "crowd.js:154 function"},
{(const void*)w18585, "crowd.js:227 often"},
{(const void*)w18599, "crowd.js:241 function"},
{(const void*)w18731, "surroundlife.js:98 function"},
{(const void*)w18853, "surroundlife.js:210 function"},
{(const void*)w18864, "surroundlife.js:211 function"},
{(const void*)w18895, "surround.js:60 function"},
{(const void*)w18920, "surround.js:87 function"},
{(const void*)w19098, "station.js:37 sounding"},
{(const void*)w19120, "station.js:81 life"},
{(const void*)w19331, "announcer.js:114 function"},
{(const void*)w19419, "venue.js:7 function"},
{(const void*)w19545, "board.js:11 mile"},
{(const void*)w19577, "board.js:119 function"},
{(const void*)w19593, "roaddock.js:30 pass"},
{(const void*)w19639, "cast.js:7 function"},
{(const void*)w19697, "offroad.js:4 clamp33"},
{(const void*)f19849, "tour.js:290 cell3"},
{(const void*)f19864, "tour.js:308 need3"},
{(const void*)w20025, "others.js:17 rnd"},
{(const void*)w20087, "yearday.js:4 monthOf"},
{(const void*)w20154, "story.js:127 tease"},
{(const void*)w20223, "story.js:258 then"},
{(const void*)w20388, "roadwords.js:33 ok"},
{(const void*)w20445, "career.js:192 movesText"},
{(const void*)w20507, "career.js:302 hornsFor"},
{(const void*)w20530, "career.js:346 wayOf"},
{(const void*)w20663, "career.js:554 function"},
{(const void*)w20744, "career.js:633 buyback"},
{(const void*)w20843, "career.js:970 function"},
{(const void*)w20879, "career.js:1009 function"},
{(const void*)w20884, "career.js:1014 slip"},
{(const void*)w20959, "career.js:1054 people"},
{(const void*)w21067, "shoprudy.js:1 HIGH"},
{(const void*)w21102, "shoprudy.js:68 function"},
{(const void*)w21122, "shopmarta.js:1 LIVE"},
{(const void*)w21241, "shopunder.js:23 function"},
{(const void*)w21246, "shopollie.js:7 rng3"},
{(const void*)w21387, "shopollie.js:188 function"},
{(const void*)w21653, "shopshed.js:57 function"},
{(const void*)w21737, "shopshed.js:181 glitter"},
{(const void*)w21814, "shoplife.js:25 at"},
{(const void*)w21932, "shopvoice.js:51 has"},
{(const void*)w22035, "shop.js:59 function"},
{(const void*)w22094, "shop.js:116 function"},
{(const void*)w22096, "shop.js:116 function"},
{(const void*)w22109, "shopview.js:18 function"},
{(const void*)w22121, "shopview.js:31 rooms"},
{(const void*)w22266, "firstplaces.js:12 who2"},
{(const void*)w22517, "tin.js:86 function"},
{(const void*)w22557, "lastweek.js:50 garden"},
{(const void*)w22598, "weekcard.js:33 cup3"},
{(const void*)w22640, "weekcard.js:93 heardcard"},
{(const void*)w22977, "storyart.js:124 over"},
{(const void*)w22992, "storyart.js:132 function"},
{(const void*)w23093, "storyart.js:188 live"},
{(const void*)w23095, "storyart.js:189 hughnear"},
{(const void*)w23274, "storyview.js:62 function"},
{(const void*)w23428, "roadcards.js:103 function"},
{(const void*)w23461, "careerview.js:63 sum4"},
{(const void*)w23571, "careerview.js:189 function"},
{(const void*)w23580, "careerview.js:201 function"},
{(const void*)w23594, "careerview.js:210 function"},
{(const void*)w23630, "careerview.js:256 function"},
{(const void*)w23655, "careerview.js:270 function"},
{(const void*)w23678, "storyvoice.js:20 say"},
{(const void*)w23799, "main.js:275 parks"},
{(const void*)w23870, "main.js:315 function"},
{(const void*)w24010, "main.js:453 learn2"},
{(const void*)w24023, "main.js:465 only"},
{(const void*)w24033, "main.js:473 road"},
{(const void*)w24096, "main.js:538 tank"},
{(const void*)w24140, "main.js:556 keepPick"},
{(const void*)w24221, "main.js:633 function"},
{(const void*)w24267, "main.js:647 hint2"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
