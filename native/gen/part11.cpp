#include "game.hpp"
// X 11152
Value f199(Value a2_8133, Value x_8098, Value m3_8100) { 
return add(x_8098, Value((num(a2_8133) * num(m3_8100))));
}
// dim10 14770
Value f239(Value q2_8480, Value css11_8459, Value mixc14_8460, Value K_8453, Value o_8457, Value L2_8461) { 
return ({ const Value t3592[] = {({ const Value t3593[] = {({ const Value t3594 = K_8453; ({ const Value t3595[] = {get(o_8457, NM(88), SITE(2296)), ({ const Value t3596 = L2_8461; ({ const Value t3597[] = {q2_8480}; invoke(t3596, NM(237), SITE(2297), t3597, uint32_t(1)); }); })}; invoke(t3594, NM(256), SITE(2298), t3595, uint32_t(2)); }); }), get(L2_8461, NM(63), SITE(2299)), Value((0.2 + (0.5 * (1.0 - num(get(L2_8461, NM(231), SITE(2300)))))))}; call(mixc14_8460, undefined, t3593, uint32_t(3)); })}; call(css11_8459, undefined, t3592, uint32_t(1)); });
}
Value w239(const Call& c) { (void)c; const Value css11_8459 = c.fn->held_()[0]; const Value mixc14_8460 = c.fn->held_()[1]; const Value K_8453 = c.fn->held_()[2]; const Value o_8457 = c.fn->held_()[3]; const Value L2_8461 = c.fn->held_()[4]; return Value(f239(c[0], css11_8459, mixc14_8460, K_8453, o_8457, L2_8461)); }
// function 14879
Value w248(const Call& c) { (void)c;     Value v_8542 = c[0]; 
return Value(Jmin(240.0, num(add(v_8542, Value(26.0)))));
}
// shopfront 15010
Value f255(Value K_8588, Value P14_8589, double w_8590, double sign4_8591, Value r_8592) { Globals& G = *now_; 
const Value t3863 = K_8588; needObject(t3863); Value L2_8593 = get(t3863, NM(154), SITE(2456)); Value css11_8594 = get(t3863, NM(198), SITE(2457)); Value mixc14_8595 = get(t3863, NM(199), SITE(2458)); Value t_8596 = element(G.STREET_500, Jmod((Jmod(sign4_8591, 15.0) + 15.0), 15.0)); double open__8597 = ({ Value t3869 = ({ const Value t3864 = L2_8593; ({ const Value t3865[] = {({ const Value t3866[] = {Value(14.0)}; call(r_8592, undefined, t3866, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t3864, NM(81), SITE(2459), t3865, uint32_t(4)); }); }); (num(t3869) * ((({ Value t3868 = get(K_8588, NM(82), SITE(2460)); less(t3868, add(Value(21.0), ({ const Value t3867[] = {Value(15.0)}; call(r_8592, undefined, t3867, uint32_t(1)); })), 1); }) || less(get(K_8588, NM(82), SITE(2461)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_8598 = ({ Value t3871 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t3871, double(i32((num(({ const Value t3870[] = {Value(16.0)}; call(r_8592, undefined, t3870, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t3872 = P14_8589; ({ const Value t3873[] = {Value(0.3), Value(0.3), Value((w_8590 - 0.6)), Value(2.7), ({ const Value t3874[] = {({ const Value t3875[] = {({ const Value t3876 = L2_8593; ({ const Value t3877[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t3876, NM(237), SITE(2462), t3877, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__8597))}; call(mixc14_8595, undefined, t3875, uint32_t(3)); })}; call(css11_8594, undefined, t3874, uint32_t(1)); })}; invoke(t3872, NM(212), SITE(2463), t3873, uint32_t(5)); }); });
(void)({ const Value t3878[] = {K_8588, P14_8589, Value(0.3), Value(0.3), Value(((w_8590 * 0.7) - 0.3)), Value(2.7), made(SHAPE(34), {t_8596, Value(((sign4_8591 * 13.0) + 5.0)), Value(open__8597)})}; call(G.goods_5473, undefined, t3878, uint32_t(7)); });
(void)({ const Value t3879[] = {K_8588, P14_8589, Value(((w_8590 * 0.7) + 1.1)), Value(0.3), Value(((w_8590 * 0.3) - 1.4)), Value(2.7), made(SHAPE(34), {t_8596, Value(((sign4_8591 * 13.0) + 6.0)), Value(open__8597)})}; call(G.goods_5473, undefined, t3879, uint32_t(7)); });
(void)({ const Value t3880 = P14_8589; ({ const Value t3881[] = {listed({listed({listed({Value((w_8590 * 0.34)), Value(0.3)}), listed({Value((w_8590 * 0.34)), Value(3.0)})}), listed({listed({Value((w_8590 * 0.7)), Value(0.3)}), listed({Value((w_8590 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t3880, NM(213), SITE(2464), t3881, uint32_t(3)); }); });
(void)({ const Value t3882 = P14_8589; ({ const Value t3883[] = {Value(((w_8590 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t3882, NM(212), SITE(2465), t3883, uint32_t(5)); }); });
(void)({ const Value t3884 = P14_8589; ({ const Value t3885[] = {Value((-0.1)), Value(3.0), Value((w_8590 + 0.2)), Value(1.25), q2_8598}; invoke(t3884, NM(212), SITE(2466), t3885, uint32_t(5)); }); });
(void)({ const Value t3886 = P14_8589; ({ const Value t3887[] = {t_8596, Value((w_8590 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_8590 * 0.9) / num(lengthOf(t_8596, SITE(2467)))) * 1.9))), (less(get(L2_8593, NM(189), SITE(2468)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t3886, NM(60), SITE(2469), t3887, uint32_t(5)); }); });
(void)({ const Value t3888 = P14_8589; ({ const Value t3889[] = {Value((w_8590 / 2.0)), Value(1.6), Value((w_8590 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__8597))}; invoke(t3888, NM(227), SITE(2470), t3889, uint32_t(5)); }); });
return undefined;
}
// again3 17175
Value f300(Value what_8947, Value x2_8948, Value put__8777) { 
return ({ const Value t4635 = put__8777; ({ const Value t4636[] = {Value(function(w301, "", 1, {what_8947, x2_8948}, 2))}; invoke(t4635, NM(8), SITE(2910), t4636, uint32_t(1)); }); });
}
// function 16925
Value w358(const Call& c) { (void)c;   const Value key7_9116 = c.fn->held_()[0];  Value q2_9118 = c[0]; 
return Value(equal(f355(element(q2_9118, 0.0)), key7_9116));
}
// chapter2 17293
Value f367(double id_9135, Box* chapters_8670, Box* build8_8694) { 
return f326(chapters_8670->v, Value(id_9135), build8_8694->v, 40.0);
}
// function 18567
Value w459(const Call& c) { (void)c;   const Value c2_9728 = c.fn->held_()[0];  Value p_9745 = c[0]; Value i_9746 = c[1]; 
return ({ const Value t6136 = c2_9728; const Value t6137 = element(t6136, (truthy(i_9746) ? TX(89) : TX(90))); ({ const Value t6138[] = {element(p_9745, 0.0), element(p_9745, 1.0)}; call(t6137, t6136, t6138, uint32_t(2)); }); });
}
// inside4 19986
Value f468(Value p_9804, Value q2_9805) { 
double a2_9806 = ({ double t6279 = ({ Value t6277 = get(p_9804, NM(64), SITE(4244)); (num(t6277) - num(get(p_9804, NM(167), SITE(4245)))); }); Jmax(t6279, ({ Value t6278 = get(q2_9805, NM(64), SITE(4246)); (num(t6278) - num(get(q2_9805, NM(167), SITE(4247)))); })); }); double b_9807 = ({ Value t6282 = ({ Value t6280 = get(p_9804, NM(64), SITE(4248)); add(t6280, get(p_9804, NM(167), SITE(4249))); }); Jmin(num(t6282), num(({ Value t6281 = get(q2_9805, NM(64), SITE(4250)); add(t6281, get(q2_9805, NM(167), SITE(4251))); }))); });
if ((b_9807 <= a2_9806)) {
return null;
}
double ya_9809 = f469(a2_9806, q2_9805, p_9804); double yb_9810 = f469(b_9807, q2_9805, p_9804); double side7_9811 = (((ya_9809 + yb_9810) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(76), {Value((num(({ Value t6283 = get(p_9804, NM(30), SITE(4252)); add(t6283, get(q2_9805, NM(30), SITE(4253))); })) - Jmin((ya_9809 * side7_9811), (yb_9810 * side7_9811)))), Value(side7_9811), Value((b_9807 - a2_9806)), Value(({ Value t6284 = get(q2_9805, NM(64), SITE(4254)); less(t6284, get(p_9804, NM(64), SITE(4255)), 1); }))});
}
// lit6 21947
Value f479(double a3_9894, Value col_9895, Value fire4_9876, Value line8_9877, Value c2_9855, Value css11_9856, Value K_9845, double g_9862) { if (missing(col_9895)) col_9895 = fire4_9876; 
double y02_9896 = f475(add(line8_9877, Value(420.0)), K_9845, g_9862); double y12_9897 = Jmax((y02_9896 + 3.0), f475(Value((num(line8_9877) - 420.0)), K_9845, g_9862)); Value q2_9898 = ({ const Value t6618 = c2_9855; ({ const Value t6619[] = {Value(0.0), Value(y02_9896), Value(0.0), Value(y12_9897)}; invoke(t6618, NM(233), SITE(4542), t6619, uint32_t(4)); }); });
(void)({ const Value t6620 = q2_9898; ({ const Value t6621[] = {Value(0.0), ({ const Value t6622[] = {col_9895, Value(a3_9894)}; call(css11_9856, undefined, t6622, uint32_t(2)); })}; invoke(t6620, NM(234), SITE(4543), t6621, uint32_t(2)); }); });
(void)({ const Value t6623 = q2_9898; ({ const Value t6624[] = {Value(1.0), ({ const Value t6625[] = {col_9895, Value(0.0)}; call(css11_9856, undefined, t6625, uint32_t(2)); })}; invoke(t6623, NM(234), SITE(4544), t6624, uint32_t(2)); }); });
return q2_9898;
}
// bone0 22530
Value f499(Value p_10131, double T4_10132, Value col_10133, Value c2_10045, double w_10052) { Globals& G = *now_; 
(void)({ const Value t7016 = c2_10045; invoke(t7016, NM(141), SITE(4782), nullptr, uint32_t(0)); });
(void)({ const Value t7017 = p_10131; ({ const Value t7018[] = {Value(function(w500, "", 2, {c2_10045}, 2))}; invoke(t7017, NM(12), SITE(4783), t7018, uint32_t(1)); }); });
(void)({ const Value t7019 = col_10133; set(c2_10045, NM(140), t7019, SITE(4784)); t7019; });
(void)({ const Value t7021 = ({ const Value t7020[] = {Value(T4_10132), Value((0.8 * w_10052))}; call(G.max2_711, undefined, t7020, uint32_t(2)); }); set(c2_10045, NM(144), t7021, SITE(4785)); t7021; });
(void)({ const Value t7022 = c2_10045; invoke(t7022, NM(145), SITE(4786), nullptr, uint32_t(0)); });
return undefined;
}
// function 22643
Value w510(const Call& c) { (void)c;   const Value kit5_10079 = c.fn->held_()[0]; const Value o_10049 = c.fn->held_()[1]; const Value Rh_10094 = c.fn->held_()[2]; const Value L2_10085 = c.fn->held_()[3];   
return f514(kit5_10079, get(o_10049, NM(10), SITE(4829)), Rh_10094, false, L2_10085);
}
// corn 22915
Value w532(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
return ({ double t7392 = (num(x_10205) - 0.02); double t7393 = (num(y_10206) - 0.02); f515(Value(t7392), Value(t7393), 0.05, 0.2, ({ const Value t7391[] = {TX(346)}; call(tint4_10197, undefined, t7391, uint32_t(1)); }), undefined, area5_10200); });
}
// cig 22916
Value w533(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value c2_10194 = c.fn->held_()[3]; const Value time_10204 = c.fn->held_()[4]; const Value disc_10201 = c.fn->held_()[5]; const Value line8_10198 = c.fn->held_()[6]; const Value w_10195 = c.fn->held_()[7];   
(void)({ Value t7395 = listed({listed({x_10205, add(y_10206, Value(0.02))}), listed({add(x_10205, Value(0.07)), add(y_10206, Value(0.03))})}); f516(t7395, 0.018, ({ const Value t7394[] = {TX(347)}; call(tint4_10197, undefined, t7394, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7396 = c2_10194; invoke(t7396, NM(54), SITE(5025), nullptr, uint32_t(0)); });
{ double i_10231 = 0.0;
for (; (i_10231 < 4.0); (i_10231 = (i_10231 + 1.0))) {
{
Value u_10232 = f47(time_10204, 0.3, i_10231, Value(4.0), undefined);
(void)({ const double t7398 = (0.22 * (1.0 - num(u_10232))); set(c2_10194, NM(163), Value(t7398), SITE(5026)); t7398; });
(void)({ const Value t7399[] = {({ Value t7402 = add(x_10205, Value(0.08)); add(t7402, Value((0.08 * num(({ const Value t7400[] = {Value(({ double t7401 = (num(u_10232) * 5.0); (t7401 + i_10231); }))}; call(G.sin2_708, undefined, t7400, uint32_t(1)); }))))); }), ({ Value t7403 = add(y_10206, Value(0.05)); add(t7403, Value((num(u_10232) * 0.6))); }), Value((0.03 + (0.07 * num(u_10232)))), ({ const Value t7404[] = {TX(348)}; call(tint4_10197, undefined, t7404, uint32_t(1)); }), Value(false)}; call(disc_10201, undefined, t7399, uint32_t(5)); });
}
} }
(void)({ const Value t7405 = c2_10194; invoke(t7405, NM(61), SITE(5027), nullptr, uint32_t(0)); });
return undefined;
}
// grinder 23052
Value w570(const Call& c) { (void)c;   const Value bone2_10199 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value disc_10201 = c.fn->held_()[4]; const Value line8_10198 = c.fn->held_()[5]; const Value c2_10194 = c.fn->held_()[6]; const Value w_10195 = c.fn->held_()[7];   
(void)({ const Value t7538[] = {listed({listed({Value((num(x_10205) - 0.09)), add(y_10206, Value(0.005))}), listed({add(x_10205, Value(0.12)), Value((num(y_10206) - 0.012))})}), Value(0.062), ({ const Value t7539[] = {TX(385)}; call(tint4_10197, undefined, t7539, uint32_t(1)); })}; call(bone2_10199, undefined, t7538, uint32_t(3)); });
(void)({ Value t7541 = listed({listed({add(x_10205, Value(0.05)), add(y_10206, Value(0.03))}), listed({add(x_10205, Value(0.06)), add(y_10206, Value(0.1))})}); f516(t7541, 0.026, ({ const Value t7540[] = {TX(65)}; call(tint4_10197, undefined, t7540, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7542[] = {add(x_10205, Value(0.135)), Value((num(y_10206) - 0.022)), Value(0.034), ({ const Value t7543[] = {TX(386)}; call(tint4_10197, undefined, t7543, uint32_t(1)); })}; call(disc_10201, undefined, t7542, uint32_t(4)); });
(void)({ Value t7545 = listed({listed({add(x_10205, Value(0.085)), Value((num(y_10206) - 0.056))}), listed({add(x_10205, Value(0.2)), Value((num(y_10206) - 0.062))})}); f516(t7545, 0.014, ({ const Value t7544[] = {TX(387)}; call(tint4_10197, undefined, t7544, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ Value t7547 = listed({listed({Value((num(x_10205) - 0.09)), y_10206}), listed({Value((num(x_10205) - 0.2)), Value((num(y_10206) - 0.12))}), listed({Value((num(x_10205) - 0.3)), Value((num(y_10206) - 0.4))})}); f516(t7547, 0.012, ({ const Value t7546[] = {TX(388)}; call(tint4_10197, undefined, t7546, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// kin 23466
Value f610(Value c2_10279_p, Value name_10280, Value x_10281, Value y_10282, Value m0_10283, Value o_10284) { Globals& G = *now_; Box* c2_10279 = box(c2_10279_p); if (missing(o_10284)) o_10284 = Value(object()); 
Value q2_10285 = ({ const Value t7771[] = {element(G.KIN_759, name_10280)}; call(G.build_773, undefined, t7771, uint32_t(1)); }); Value S37_10286 = get(q2_10285, NM(64), SITE(5081)); double k_10287 = 1.0; double m3_10288 = (((num(m0_10283) * num(({ const Value t7772 = get(o_10284, NM(117), SITE(5082)); truthy(t7772) ? t7772 : Value(1.0); }))) * num(S37_10286)) * k_10287); double px3_10289 = m3_10288; bool young_10290 = less(({ const Value t7773 = get(o_10284, NM(117), SITE(5083)); truthy(t7773) ? t7773 : Value(1.0); }), Value(0.75), 0); Value id_10291 = ({ const Value t7774[] = {o_10284}; call(G.seedOf_768, undefined, t7774, uint32_t(1)); }); Value T4_10292 = ({ const Value t7776 = get(o_10284, NM(105), SITE(5084)); !t7776.none() ? t7776 : Value((num(({ const Value t7775 = get(o_10284, NM(731), SITE(5085)); truthy(t7775) ? t7775 : Value(0.0); })) / 1.4)); }); bool step4_10293 = ({ Value t7777 = get(o_10284, NM(93), SITE(5086)); !equal(t7777, ({ 0.0; undefined; })); }); bool fine_10294 = (px3_10289 > 19.0); bool near13_10295 = (px3_10289 > 30.0); bool close3_10296 = (px3_10289 > 48.0); double lw_10297 = (num(({ const Value t7778 = get(o_10284, NM(30), SITE(5087)); truthy(t7778) ? t7778 : Value(0.8); })) / m3_10288); Value line8_10298 = ({ const Value t7779 = get(o_10284, NM(204), SITE(5088)); truthy(t7779) ? t7779 : G.INK_774; }); Value suit2_10299 = get(o_10284, NM(622), SITE(5089));
Value coat3_10300 = ({ const Value t7785 = ({ const bool t7780 = !truthy(suit2_10299); !t7780 ? Value(t7780) : get(o_10284, NM(263), SITE(5090)); }); !truthy(t7785) ? t7785 : ({ Value t7784 = get(q2_10285, NM(732), SITE(5091)); element(t7784, ({ const Value t7781[] = {Value(({ Value t7783 = ({ const Value t7782[] = {id_10291, Value(41.0)}; call(G.hash_29, undefined, t7782, uint32_t(2)); }); (num(t7783) * num(lengthOf(get(q2_10285, NM(732), SITE(5092)), SITE(5093)))); }))}; call(G.floor_736, undefined, t7781, uint32_t(1)); })); }); }); Value given2_10301 = ({ const Value t7786 = get(o_10284, NM(733), SITE(5094)); truthy(t7786) ? t7786 : Value(!truthy(coat3_10300)); }); Value base9_10302 = (truthy(given2_10301) ? get(o_10284, NM(143), SITE(5095)) : ({ const Value t7787 = o_10284; ({ const Value t7788[] = {element(coat3_10300, 0.0)}; invoke(t7787, NM(263), SITE(5096), t7788, uint32_t(1)); }); })); Value pat_10303 = (truthy(suit2_10299) ? TX(26) : element(({ const Value t7793 = coat3_10300; truthy(t7793) ? t7793 : ({ Value t7792 = get(q2_10285, NM(732), SITE(5097)); element(t7792, ({ const Value t7789[] = {Value(({ Value t7791 = ({ const Value t7790[] = {id_10291, Value(41.0)}; call(G.hash_29, undefined, t7790, uint32_t(2)); }); (num(t7791) * num(lengthOf(get(q2_10285, NM(732), SITE(5098)), SITE(5099)))); }))}; call(G.floor_736, undefined, t7789, uint32_t(1)); })); }); }), 2.0)); Value other2_10304 = (truthy(suit2_10299) ? base9_10302 : (truthy(given2_10301) ? ({ const Value t7798 = get(o_10284, NM(734), SITE(5100)); truthy(t7798) ? t7798 : ({ const Value t7794[] = {base9_10302, (less(({ Value t7797 = element(({ const Value t7795[] = {base9_10302}; call(G.rgb_740, undefined, t7795, uint32_t(1)); }), 0.0); add(t7797, element(({ const Value t7796[] = {base9_10302}; call(G.rgb_740, undefined, t7796, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(430) : TX(431)), Value(0.6)}; call(G.blend2_742, undefined, t7794, uint32_t(3)); }); }) : ({ const Value t7799 = o_10284; ({ const Value t7800[] = {element(coat3_10300, 1.0)}; invoke(t7799, NM(263), SITE(5101), t7800, uint32_t(1)); }); }))); Value hcol_10305 = (truthy(suit2_10299) ? ({ const Value t7801 = get(o_10284, NM(520), SITE(5102)); truthy(t7801) ? t7801 : base9_10302; }) : (truthy(get(q2_10285, NM(735), SITE(5104))) ? other2_10304 : (truthy(({ const bool t7803 = equal(pat_10303, TX(432)); t7803 ? Value(t7803) : ({ const bool t7802 = equal(pat_10303, TX(433)); !t7802 ? Value(t7802) : get(q2_10285, NM(121), SITE(5103)); }); })) ? other2_10304 : base9_10302))); Value ink_10306 = ({ const Value t7804[] = {base9_10302, TX(434), Value(0.82)}; call(G.blend2_742, undefined, t7804, uint32_t(3)); }); Value pale2_10307 = ({ const Value t7805[] = {base9_10302, TX(435), Value(0.55)}; call(G.blend2_742, undefined, t7805, uint32_t(3)); });
Value L42_10308 = (truthy(({ const Value t7815 = G.DARKLEG_771; ({ const Value t7816[] = {pat_10303}; invoke(t7815, NM(10), SITE(5111), t7816, uint32_t(1)); }); })) ? ({ const Value t7806[] = {base9_10302, (equal(pat_10303, TX(438)) ? TX(436) : TX(437)), Value((equal(pat_10303, TX(438)) ? 0.25 : 0.72))}; call(G.blend2_742, undefined, t7806, uint32_t(3)); }) : (truthy(({ const Value t7813 = G.PALELEG_772; ({ const Value t7814[] = {pat_10303}; invoke(t7813, NM(10), SITE(5110), t7814, uint32_t(1)); }); })) ? ((equal(pat_10303, TX(440)) || equal(pat_10303, TX(441))) ? (({ Value t7809 = element(({ const Value t7807[] = {base9_10302}; call(G.rgb_740, undefined, t7807, uint32_t(1)); }), 0.0); less(t7809, element(({ const Value t7808[] = {other2_10304}; call(G.rgb_740, undefined, t7808, uint32_t(1)); }), 0.0), 1); }) ? base9_10302 : other2_10304) : (equal(pat_10303, TX(439)) ? pale2_10307 : other2_10304)) : (truthy(get(q2_10285, NM(736), SITE(5109))) ? (truthy(get(o_10284, NM(263), SITE(5108))) ? ({ const Value t7810 = o_10284; ({ const Value t7811[] = {get(q2_10285, NM(736), SITE(5105))}; invoke(t7810, NM(263), SITE(5106), t7811, uint32_t(1)); }); }) : ({ const Value t7812[] = {base9_10302, get(q2_10285, NM(736), SITE(5107)), Value(0.85)}; call(G.blend2_742, undefined, t7812, uint32_t(3)); })) : (equal(pat_10303, TX(442)) ? other2_10304 : base9_10302))));
Value calm2_10309 = ({ const Value t7818 = ({ const Value t7817 = get(o_10284, NM(737), SITE(5112)); truthy(t7817) ? t7817 : Value(!fine_10294); }); truthy(t7818) ? t7818 : Value(step4_10293); }); Value look7_10310 = (truthy(({ const Value t7824 = ({ const Value t7823 = ({ const Value t7822 = ({ const Value t7821 = get(q2_10285, NM(735), SITE(5114)); truthy(t7821) ? t7821 : calm2_10309; }); truthy(t7822) ? t7822 : Value((less(get(o_10284, NM(738), SITE(5115)), Value(0.3), 1) && !truthy(get(o_10284, NM(70), SITE(5116))))); }); truthy(t7823) ? t7823 : get(o_10284, NM(626), SITE(5117)); }); truthy(t7824) ? t7824 : get(o_10284, NM(739), SITE(5118)); })) ? Value(0.0) : ({ const Value t7820 = get(o_10284, NM(70), SITE(5113)); !t7820.none() ? t7820 : ({ const Value t7819[] = {T4_10292, id_10291, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_767, undefined, t7819, uint32_t(8)); }); })); Value itch_10311 = (truthy(({ const Value t7831 = ({ const Value t7830 = ({ const Value t7829 = ({ const Value t7828 = ({ const Value t7827 = ({ const bool t7826 = !truthy(calm2_10309); !t7826 ? Value(t7826) : get(q2_10285, NM(740), SITE(5119)); }); !truthy(t7827) ? t7827 : Value(!truthy(get(o_10284, NM(738), SITE(5120)))); }); !truthy(t7828) ? t7828 : Value(!truthy(get(o_10284, NM(741), SITE(5121)))); }); !truthy(t7829) ? t7829 : Value(!truthy(get(o_10284, NM(626), SITE(5122)))); }); !truthy(t7830) ? t7830 : Value(!truthy(get(o_10284, NM(739), SITE(5123)))); }); !truthy(t7831) ? t7831 : Value(less(look7_10310, Value(0.01), 0)); })) ? ({ const Value t7825[] = {T4_10292, id_10291, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_767, undefined, t7825, uint32_t(8)); }) : Value(0.0));
bool blink2_10312 = (near13_10295 && (Jmod(({ double t7832 = (num(T4_10292) * 0.29); (t7832 + (num(id_10291) * 0.173)); }), 1.0) < 0.034)); Value chew_10313 = (truthy(({ const Value t7837 = ({ const bool t7834 = (near13_10295 && !step4_10293); !t7834 ? Value(t7834) : get(q2_10285, NM(742), SITE(5124)); }); !truthy(t7837) ? t7837 : ({ const Value t7836 = get(o_10284, NM(738), SITE(5125)); truthy(t7836) ? t7836 : Value(less(({ const Value t7835[] = {T4_10292, id_10291, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_767, undefined, t7835, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t7833[] = {add(Value((num(T4_10292) * 8.6)), id_10291)}; call(G.sin3_728, undefined, t7833, uint32_t(1)); }) : Value(0.0)); double flick3_10314 = (near13_10295 ? ({ Value t7840 = ({ const Value t7838[] = {T4_10292, id_10291, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_767, undefined, t7838, uint32_t(8)); }); (num(t7840) * num(({ const Value t7839[] = {Value((num(T4_10292) * 34.0))}; call(G.sin3_728, undefined, t7839, uint32_t(1)); }))); }) : 0.0); double flick22_10315 = (near13_10295 ? ({ Value t7843 = ({ const Value t7841[] = {T4_10292, id_10291, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_767, undefined, t7841, uint32_t(8)); }); (num(t7843) * num(({ const Value t7842[] = {Value((num(T4_10292) * 31.0))}; call(G.sin3_728, undefined, t7842, uint32_t(1)); }))); }) : 0.0); double breath_10316 = (near13_10295 ? (num(({ const Value t7844[] = {add(Value((num(T4_10292) * 1.7)), id_10291)}; call(G.sin3_728, undefined, t7844, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t7845 = c2_10279->v; invoke(t7845, NM(54), SITE(5126), nullptr, uint32_t(0)); });
(void)({ const Value t7846 = c2_10279->v; ({ const Value t7847[] = {x_10281, y_10282}; invoke(t7846, NM(165), SITE(5127), t7847, uint32_t(2)); }); });
if (truthy(get(o_10284, NM(152), SITE(5128)))) {
(void)({ const Value t7848 = c2_10279->v; ({ const Value t7849[] = {Value((-num(get(o_10284, NM(152), SITE(5129)))))}; invoke(t7848, NM(531), SITE(5130), t7849, uint32_t(1)); }); });
}
(void)({ const Value t7850 = c2_10279->v; ({ const Value t7851[] = {Value((num(({ const Value t7852 = get(o_10284, NM(96), SITE(5131)); truthy(t7852) ? t7852 : Value(1.0); })) * m3_10288)), Value((-m3_10288))}; invoke(t7850, NM(137), SITE(5132), t7851, uint32_t(2)); }); });
(void)({ Value t7855 = c2_10279->v; ({ const Value t7854 = ({ const Value t7853 = TX(72); set(c2_10279->v, NM(139), t7853, SITE(5133)); t7853; }); set(t7855, NM(138), t7854, SITE(5134)); t7854; }); });
Value al_10317 = get(c2_10279->v, NM(163), SITE(5135)); Value eat_10318 = ({ const Value t7856[] = {({ const Value t7857 = get(o_10284, NM(738), SITE(5136)); truthy(t7857) ? t7857 : Value(0.0); })}; call(G.clamp_25, undefined, t7856, uint32_t(1)); });
double ph_10319 = (step4_10293 ? ({ Value t7858 = get(o_10284, NM(93), SITE(5137)); (num(t7858) / G.TAU15_727); }) : 0.0); Value leap3_10320 = ({ const Value t7859 = get(o_10284, NM(470), SITE(5138)); truthy(t7859) ? t7859 : Value(0.0); }); Value g_10321 = (truthy(get(o_10284, NM(311), SITE(5140))) ? (truthy(({ const Value t7860 = get(q2_10285, NM(743), SITE(5139)); !truthy(t7860) ? t7860 : Value((px3_10289 > 0.0)); })) ? TX(443) : TX(444)) : TX(52)); const Value t7861 = listOf(element(G.GAITS_761, g_10321)); Value OFF5_10322 = element(t7861, 0.0); Value duty_10323 = element(t7861, 1.0); double bob_10324 = (step4_10293 ? ({ double t7863 = (truthy(get(o_10284, NM(311), SITE(5141))) ? 0.035 : 0.012); (t7863 * num(({ const Value t7862[] = {Value(((ph_10319 * G.TAU15_727) * 2.0))}; call(G.sin3_728, undefined, t7862, uint32_t(1)); }))); }) : breath_10316); double down5_10325 = (truthy(get(o_10284, NM(741), SITE(5142))) ? 1.0 : 0.0); double drop3_10326 = (truthy(down5_10325) ? ({ double t7865 = (num(({ const Value t7864[] = {element(get(q2_10285, NM(523), SITE(5143)), 1.0), element(get(q2_10285, NM(744), SITE(5144)), 1.0)}; call(G.min3_730, undefined, t7864, uint32_t(2)); })) - 0.13); (t7865 - num(element(get(q2_10285, NM(745), SITE(5145)), 2.0))); }) : 0.0);
double rise_10327 = ({ Value t7868 = ({ const Value t7866 = get(o_10284, NM(360), SITE(5146)); truthy(t7866) ? t7866 : Value(0.0); }); (num(t7868) / (num(S37_10286) * num(({ const Value t7867 = get(o_10284, NM(117), SITE(5147)); truthy(t7867) ? t7867 : Value(1.0); })))); }); Value sit2_10328 = ({ const Value t7869 = get(o_10284, NM(746), SITE(5148)); truthy(t7869) ? t7869 : Value(0.0); }); double tilt2_10329 = ({ double t7877 = ({ double t7874 = ({ double t7871 = (truthy(get(o_10284, NM(739), SITE(5150))) ? (0.5 * num(get(o_10284, NM(739), SITE(5149)))) : 0.0); (t7871 + (truthy(sit2_10328) ? (num(({ const Value t7870[] = {q2_10285}; call(G.sitAt_762, undefined, t7870, uint32_t(1)); })) * num(sit2_10328)) : 0.0)); }); (t7874 + (truthy(rise_10327) ? std::asin(num(({ const Value t7872[] = {Value(((rise_10327 * 0.82) / ({ Value t7873 = element(get(q2_10285, NM(744), SITE(5151)), 0.0); (num(t7873) - num(element(get(q2_10285, NM(523), SITE(5152)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t7872, uint32_t(3)); }))) : 0.0)); }); (t7877 + (truthy(({ const bool t7876 = step4_10293; !t7876 ? Value(t7876) : get(o_10284, NM(311), SITE(5153)); })) ? (0.05 * num(({ const Value t7875[] = {Value(((ph_10319 * G.TAU15_727) + 0.6))}; call(G.sin3_728, undefined, t7875, uint32_t(1)); }))) : 0.0)); }); Value px0_10330 = (truthy(({ const Value t7878 = get(o_10284, NM(739), SITE(5156)); truthy(t7878) ? t7878 : sit2_10328; })) ? element(get(q2_10285, NM(744), SITE(5154)), 0.0) : element(get(q2_10285, NM(523), SITE(5155)), 0.0)); Value py0_10331 = (truthy(({ const Value t7879 = get(o_10284, NM(739), SITE(5159)); truthy(t7879) ? t7879 : sit2_10328; })) ? element(get(q2_10285, NM(744), SITE(5157)), 1.0) : element(get(q2_10285, NM(523), SITE(5158)), 1.0)); Value ct_10332 = ({ const Value t7880[] = {Value(tilt2_10329)}; call(G.cos3_729, undefined, t7880, uint32_t(1)); }); Value st4_10333 = ({ const Value t7881[] = {Value(tilt2_10329)}; call(G.sin3_728, undefined, t7881, uint32_t(1)); });
Value R3_10334 = Value(function(w611, "R3", 2, {px0_10330, py0_10331, ct_10332, st4_10333, Value(drop3_10326), Value(bob_10324)}, 2)); Value hip_10335 = ({ Arr* t7882 = array(1); spread(t7882, get(q2_10285, NM(523), SITE(5160))); const Value t7882r = call(R3_10334, undefined, t7882->a, uint32_t(t7882->n)); keep(t7882); t7882r; }); Value elb_10336 = ({ Arr* t7883 = array(1); spread(t7883, get(q2_10285, NM(744), SITE(5161))); const Value t7883r = call(R3_10334, undefined, t7883->a, uint32_t(t7883->n)); keep(t7883); t7883r; });
Value legs_10337 = ({ const Value t7884 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t7885[] = {Value(function(w612, "", 1, {hip_10335, elb_10336, q2_10285, leap3_10320, Value(step4_10293), Value(ph_10319), OFF5_10322, o_10284, duty_10323, Value(down5_10325), Value(fine_10294), id_10291, Value(rise_10327), sit2_10328, itch_10311, T4_10292}, 2))}; invoke(t7884, NM(41), SITE(5162), t7885, uint32_t(1)); }); });
Value leg3_10338 = Value(function(w613, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_10279), 0)}, 2));
double nod_10339 = ((step4_10293 && !truthy(get(q2_10285, NM(735), SITE(5163)))) ? (0.018 * num(({ const Value t7886[] = {Value((((ph_10319 * G.TAU15_727) * 2.0) + 0.8))}; call(G.sin3_728, undefined, t7886, uint32_t(1)); }))) : 0.0); Value W8_10340 = ({ Arr* t7887 = array(1); spread(t7887, get(q2_10285, NM(747), SITE(5164))); const Value t7887r = call(R3_10334, undefined, t7887->a, uint32_t(t7887->n)); keep(t7887); t7887r; }); Value C4_10341 = ({ Arr* t7888 = array(1); spread(t7888, get(q2_10285, NM(748), SITE(5165))); const Value t7888r = call(R3_10334, undefined, t7888->a, uint32_t(t7888->n)); keep(t7888); t7888r; }); Value N0_10342 = ({ Arr* t7889 = array(1); spread(t7889, get(q2_10285, NM(155), SITE(5166))); const Value t7889r = call(R3_10334, undefined, t7889->a, uint32_t(t7889->n)); keep(t7889); t7889r; }); Value Ny_10343 = element(get(q2_10285, NM(749), SITE(5167)), 1.0); double hs_10344 = (({ Value t7892 = ({ const Value t7890 = get(q2_10285, NM(356), SITE(5168)); truthy(t7890) ? t7890 : Value(1.0); }); (num(t7892) * num(({ const Value t7891 = get(q2_10285, NM(750), SITE(5169)); truthy(t7891) ? t7891 : Value(1.0); }))); }) * (young_10290 ? 1.24 : 1.0)); double tug_10345 = ((less(eat_10318, Value(0.6), 1) && !truthy(get(q2_10285, NM(735), SITE(5170)))) ? (0.02 * num(({ const Value t7893[] = {add(Value((num(T4_10292) * 3.1)), id_10291)}; call(G.sin3_728, undefined, t7893, uint32_t(1)); }))) : 0.0);
Value N8_10346 = listed({add(({ const Value t7894[] = {element(N0_10342, 0.0), add(element(get(q2_10285, NM(749), SITE(5171)), 0.0), Value((truthy(rise_10327) ? 0.02 : 0.0))), ({ const Value t7895[] = {eat_10318, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t7895, uint32_t(3)); })}; call(G.mix_26, undefined, t7894, uint32_t(3)); }), Value(tug_10345)), ({ const Value t7896[] = {add(element(N0_10342, 1.0), Value(nod_10339)), add(Ny_10343, Value((truthy(rise_10327) ? (rise_10327 * 0.6) : 0.0))), eat_10318}; call(G.mix_26, undefined, t7896, uint32_t(3)); })});
if ((less(eat_10318, Value(0.0), 1) && less(eat_10318, Value(1.0), 0))) {
(void)({ const Value t7897 = N8_10346; const Value t7898 = Value(0.0); const Value t7899 = element(t7897, t7898); const Value t7900 = add(t7899, Value((0.16 * num(({ const Value t7901[] = {Value((num(eat_10318) * num(G.PI4_737)))}; call(G.sin3_728, undefined, t7901, uint32_t(1)); }))))); put(t7897, t7898, t7900); t7900; });
}
if (truthy(sit2_10328)) {
{
(void)({ const Value t7902 = N8_10346; const Value t7903 = Value(0.0); const Value t7904 = element(t7902, t7903); const Value t7905 = add(t7904, Value(({ double t7906 = (0.14 * num(sit2_10328)); (t7906 * (1.0 - num(eat_10318))); }))); put(t7902, t7903, t7905); t7905; });
(void)({ const Value t7907 = N8_10346; const Value t7908 = Value(1.0); const Value t7909 = element(t7907, t7908); const double t7910 = (num(t7909) - ({ double t7911 = (0.06 * num(sit2_10328)); (t7911 * (1.0 - num(eat_10318))); })); put(t7907, t7908, Value(t7910)); t7910; });
}
}
if ((young_10290 && !truthy(eat_10318))) {
(void)({ const Value t7912 = N8_10346; const Value t7913 = Value(1.0); const Value t7914 = element(t7912, t7913); const double t7915 = (num(t7914) - 0.04); put(t7912, t7913, Value(t7915)); t7915; });
}
if (truthy(itch_10311)) {
{
(void)({ const Value t7916 = N8_10346; const Value t7917 = Value(0.0); const Value t7918 = element(t7916, t7917); const double t7919 = (num(t7918) - (0.22 * num(itch_10311))); put(t7916, t7917, Value(t7919)); t7919; });
(void)({ const Value t7920 = N8_10346; const Value t7921 = Value(1.0); const Value t7922 = element(t7920, t7921); const double t7923 = (num(t7922) - (0.18 * num(itch_10311))); put(t7920, t7921, Value(t7923)); t7923; });
}
}
if (truthy(({ const double t7924 = down5_10325; !truthy(t7924) ? Value(t7924) : Value(less(eat_10318, Value(0.5), 1)); }))) {
(void)({ const Value t7926 = ({ const Value t7925[] = {element(N8_10346, 1.0), Value(0.3)}; call(G.max3_731, undefined, t7925, uint32_t(2)); }); put(N8_10346, Value(1.0), t7926); t7926; });
}
Value ha_10347 = add(({ Value t7930 = ({ Value t7928 = ({ const Value t7927[] = {get(q2_10285, NM(751), SITE(5172)), get(q2_10285, NM(752), SITE(5173)), eat_10318}; call(G.mix_26, undefined, t7927, uint32_t(3)); }); add(t7928, Value((truthy(itch_10311) ? ((-0.5) * num(itch_10311)) : 0.0))); }); add(t7930, Value(((((near13_10295 && !step4_10293) && !truthy(eat_10318)) && !truthy(get(q2_10285, NM(735), SITE(5174)))) ? (0.1 * num(({ const Value t7929[] = {T4_10292, id_10291, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_767, undefined, t7929, uint32_t(8)); }))) : 0.0))); }), Value(nod_10339));
Value crest2_10348 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_10351 = less(look7_10310, Value(0.5), 1); double squeeze2_10352 = (less(look7_10310, Value(0.0), 1) ? (turnd_10351 ? (0.55 + ((0.45 * (num(look7_10310) - 0.5)) * 2.0)) : (1.0 - (num(look7_10310) * 0.9))) : 1.0); Value face4_10353 = ({ const bool t7931 = turnd_10351; !t7931 ? Value(t7931) : get(q2_10285, NM(625), SITE(5175)); });




Value shadeF_10358 = ({ const Value t7932[] = {base9_10302, TX(445), Value(0.34)}; call(G.blend2_742, undefined, t7932, uint32_t(3)); });
Value toe_10360 = Value(function(w623, "toe", 1, {q2_10285, Value(reinterpret_cast<uint64_t>(c2_10279), 0), suit2_10299, L42_10308, Value(close3_10296), Value(down5_10325), o_10284, base9_10302}, 2));
Value farLegs_10361 = ({ const Value t7933 = legs_10337; ({ const Value t7934[] = {Value(function(w624, "", 1, {}, 2))}; invoke(t7933, NM(4), SITE(5176), t7934, uint32_t(1)); }); }); Value nearLegs_10362 = ({ const Value t7935 = legs_10337; ({ const Value t7936[] = {Value(function(w625, "", 1, {}, 2))}; invoke(t7935, NM(4), SITE(5177), t7936, uint32_t(1)); }); });
(void)({ const Value t7937 = shadeF_10358; set(c2_10279->v, NM(49), t7937, SITE(5178)); t7937; });
(void)({ const Value t7938 = c2_10279->v; invoke(t7938, NM(141), SITE(5179), nullptr, uint32_t(0)); });
(void)({ const Value t7939 = farLegs_10361; ({ const Value t7940[] = {leg3_10338}; invoke(t7939, NM(12), SITE(5180), t7940, uint32_t(1)); }); });
if (fine_10294) {
{
(void)({ Value t7942 = c2_10279->v; ({ const double t7941 = (num(al_10317) * 0.55); set(t7942, NM(163), Value(t7941), SITE(5181)); t7941; }); });
(void)({ const Value t7943 = line8_10298; set(c2_10279->v, NM(140), t7943, SITE(5182)); t7943; });
(void)({ const double t7944 = (lw_10297 * 2.0); set(c2_10279->v, NM(144), Value(t7944), SITE(5183)); t7944; });
(void)({ const Value t7945 = c2_10279->v; invoke(t7945, NM(145), SITE(5184), nullptr, uint32_t(0)); });
(void)({ const Value t7946 = al_10317; set(c2_10279->v, NM(163), t7946, SITE(5185)); t7946; });
}
}
(void)({ const Value t7947 = c2_10279->v; invoke(t7947, NM(143), SITE(5186), nullptr, uint32_t(0)); });
if ((fine_10294 && !equal(L42_10308, base9_10302))) {
(void)f622(farLegs_10361, ({ const Value t7948[] = {L42_10308, TX(445), Value(0.34)}; call(G.blend2_742, undefined, t7948, uint32_t(3)); }), c2_10279);
}
if (fine_10294) {
(void)({ const Value t7949 = farLegs_10361; ({ const Value t7950[] = {toe_10360}; invoke(t7949, NM(12), SITE(5187), t7950, uint32_t(1)); }); });
}




if (truthy(({ const Value t7952 = ({ const Value t7951 = get(q2_10285, NM(735), SITE(5188)); !truthy(t7951) ? t7951 : Value(!truthy(suit2_10299)); }); !truthy(t7952) ? t7952 : Value((px3_10289 > 9.0)); }))) {
(void)f629(true, other2_10304, c2_10279, farLegs_10361, nearLegs_10362, young_10290, bob_10324, eat_10318, tilt2_10329, drop3_10326, fine_10294, near13_10295, R3_10334, crest2_10348, C4_10341, N8_10346, ha_10347, hs_10344);
}
if (truthy(({ const Value t7953 = suit2_10299; !truthy(t7953) ? t7953 : Value(near13_10295); }))) {
(void)f622(farLegs_10361, get(suit2_10299, NM(753), SITE(5189)), c2_10279);
}
(void)f621(q2_10285, R3_10334, step4_10293, ph_10319, T4_10292, id_10291, fine_10294, itch_10311, o_10284, tilt2_10329, m3_10288, base9_10302, c2_10279, pat_10303, other2_10304, al_10317, line8_10298, lw_10297, near13_10295);
if (truthy(({ const Value t7959 = ({ const Value t7957 = ({ const Value t7956 = ({ const Value t7955 = ({ const Value t7954 = get(q2_10285, NM(754), SITE(5190)); !truthy(t7954) ? t7954 : Value(fine_10294); }); !truthy(t7955) ? t7955 : Value(!young_10290); }); !truthy(t7956) ? t7956 : Value(!truthy(suit2_10299)); }); !truthy(t7957) ? t7957 : Value(!truthy(down5_10325)); }); !truthy(t7959) ? t7959 : Value(less(({ const Value t7958[] = {id_10291, Value(49.0)}; call(G.hash_29, undefined, t7958, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t7960 = listOf(get(q2_10285, NM(754), SITE(5191))); Value X_10543 = element(t7960, 0.0); Value Y_10544 = element(t7960, 1.0); Value a2_10545 = element(t7960, 2.0); Value b_10546 = element(t7960, 3.0);
(void)f615(Value(function(w632, "", 0, {Value(reinterpret_cast<uint64_t>(c2_10279), 0), X_10543, Y_10544, a2_10545, b_10546, pale2_10307, Value(near13_10295)}, 2)), c2_10279, tilt2_10329, drop3_10326, bob_10324, px0_10330, py0_10331);
}
}
(void)f616(Value(function(w633, "", 0, {face4_10353, q2_10285, hcol_10305, Value(flick22_10315), Value(flick3_10314), ha_10347, Value(step4_10293), Value(ph_10319), eat_10318, Value(reinterpret_cast<uint64_t>(c2_10279), 0), Value(near13_10295), al_10317, line8_10298, Value(lw_10297), Value(hs_10344), Value(young_10290), o_10284, Value(m3_10288), Value(close3_10296), id_10291}, 2)), c2_10279, N8_10346, face4_10353, squeeze2_10352, hs_10344, ha_10347);

if (fine_10294) {
{
(void)({ Value t7962 = c2_10279->v; ({ const double t7961 = (num(al_10317) * 0.72); set(t7962, NM(163), Value(t7961), SITE(5192)); t7961; }); });
(void)({ const Value t7963 = line8_10298; set(c2_10279->v, NM(140), t7963, SITE(5193)); t7963; });
(void)({ const double t7964 = (lw_10297 * 2.0); set(c2_10279->v, NM(144), Value(t7964), SITE(5194)); t7964; });
(void)({ const Value t7965 = c2_10279->v; invoke(t7965, NM(141), SITE(5195), nullptr, uint32_t(0)); });
(void)({ const Value t7966 = nearLegs_10362; ({ const Value t7967[] = {leg3_10338}; invoke(t7966, NM(12), SITE(5196), t7967, uint32_t(1)); }); });
(void)f614(N8_10346, W8_10340, C4_10341, q2_10285, young_10290, eat_10318, R3_10334, crest2_10348, c2_10279);
(void)({ const Value t7968 = c2_10279->v; invoke(t7968, NM(145), SITE(5197), nullptr, uint32_t(0)); });
(void)f615(Value(function(w635, "", 0, {Value(reinterpret_cast<uint64_t>(c2_10279), 0), q2_10285}, 2)), c2_10279, tilt2_10329, drop3_10326, bob_10324, px0_10330, py0_10331);
(void)f616(Value(function(w636, "", 0, {face4_10353, Value(reinterpret_cast<uint64_t>(c2_10279), 0), q2_10285}, 2)), c2_10279, N8_10346, face4_10353, squeeze2_10352, hs_10344, ha_10347);
(void)({ const Value t7969 = al_10317; set(c2_10279->v, NM(163), t7969, SITE(5198)); t7969; });
}
}
Value nc_10368 = ((equal(pat_10303, TX(432)) && !truthy(get(q2_10285, NM(755), SITE(5200)))) ? other2_10304 : (truthy(({ const bool t7970 = (equal(pat_10303, TX(433)) || equal(pat_10303, TX(446))); t7970 ? Value(t7970) : get(q2_10285, NM(735), SITE(5199)); })) ? other2_10304 : base9_10302));
Value lc_10369 = (truthy(({ const Value t7972 = ({ const Value t7971 = get(q2_10285, NM(755), SITE(5201)); !truthy(t7971) ? t7971 : Value(!truthy(suit2_10299)); }); !truthy(t7972) ? t7972 : Value(equal(pat_10303, TX(432))); })) ? other2_10304 : base9_10302);
if (truthy(({ const bool t7973 = equal(nc_10368, base9_10302); t7973 ? Value(t7973) : get(q2_10285, NM(735), SITE(5202)); }))) {
(void)f637(c2_10279, nc_10368, N8_10346, W8_10340, C4_10341, q2_10285, young_10290, eat_10318, R3_10334, crest2_10348);
}
if (equal(lc_10369, base9_10302)) {
(void)f638(c2_10279, nearLegs_10362, leg3_10338, lc_10369);
}
(void)f615(Value(function(w641, "", 0, {Value(reinterpret_cast<uint64_t>(c2_10279), 0), name_10280, base9_10302, other2_10304, pat_10303, Value(fine_10294), Value(close3_10296), id_10291, given2_10301, suit2_10299, Value(drop3_10326), q2_10285, o_10284, Value(m3_10288)}, 2)), c2_10279, tilt2_10329, drop3_10326, bob_10324, px0_10330, py0_10331);
if ((!equal(nc_10368, base9_10302) && !truthy(get(q2_10285, NM(735), SITE(5203))))) {
(void)f637(c2_10279, nc_10368, N8_10346, W8_10340, C4_10341, q2_10285, young_10290, eat_10318, R3_10334, crest2_10348);
}
if (!equal(lc_10369, base9_10302)) {
(void)f638(c2_10279, nearLegs_10362, leg3_10338, lc_10369);
}
if ((fine_10294 && !truthy(suit2_10299))) {
{
if (((((equal(pat_10303, TX(447)) && less(({ const Value t7974[] = {id_10291, Value(44.0)}; call(G.hash_29, undefined, t7974, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_10303, TX(448))) || equal(pat_10303, TX(449))) || equal(pat_10303, TX(450)))) {
{
(void)({ const Value t7975 = c2_10279->v; invoke(t7975, NM(141), SITE(5204), nullptr, uint32_t(0)); });
Value a2_10558 = listed({({ const Value t7976[] = {element(C4_10341, 0.0), element(N8_10346, 0.0), Value(0.25)}; call(G.mix_26, undefined, t7976, uint32_t(3)); }), ({ const Value t7977[] = {element(C4_10341, 1.0), element(N8_10346, 1.0), Value(0.25)}; call(G.mix_26, undefined, t7977, uint32_t(3)); })});
(void)({ const Value t7978 = c2_10279->v; ({ const Value t7979[] = {Value((num(element(a2_10558, 0.0)) - 0.02)), element(a2_10558, 1.0), Value(0.06), Value(0.16), Value(({ Value t7983 = ({ const Value t7980[] = {Value(({ Value t7981 = element(N8_10346, 1.0); (num(t7981) - num(element(C4_10341, 1.0))); })), Value(({ Value t7982 = element(N8_10346, 0.0); (num(t7982) - num(element(C4_10341, 0.0))); }))}; call(G.atan2_734, undefined, t7980, uint32_t(2)); }); (num(t7983) - (num(G.PI4_737) / 2.0)); })), Value(0.0), Value(G.TAU15_727)}; invoke(t7978, NM(142), SITE(5205), t7979, uint32_t(7)); }); });
(void)({ const Value t7984 = other2_10304; set(c2_10279->v, NM(49), t7984, SITE(5206)); t7984; });
(void)({ const Value t7985 = c2_10279->v; invoke(t7985, NM(143), SITE(5207), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t7987 = fine_10294; !t7987 ? Value(t7987) : ({ const bool t7986 = !equal(L42_10308, base9_10302); t7986 ? Value(t7986) : suit2_10299; }); }))) {
(void)f622(nearLegs_10362, (truthy(suit2_10299) ? get(suit2_10299, NM(753), SITE(5208)) : L42_10308), c2_10279);
}
if (fine_10294) {
{
Value g2_10559 = ({ const Value t7988 = c2_10279->v; ({ const Value t7989[] = {Value(0.0), ({ const Value t7990[] = {Value(0.2), Value(((num(element(get(q2_10285, NM(744), SITE(5209)), 1.0)) * 0.95) - drop3_10326))}; call(G.max3_731, undefined, t7990, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t7988, NM(233), SITE(5210), t7989, uint32_t(4)); }); });
(void)({ const Value t7991 = g2_10559; ({ const Value t7992[] = {Value(0.0), TX(451)}; invoke(t7991, NM(234), SITE(5211), t7992, uint32_t(2)); }); });
(void)({ const Value t7993 = g2_10559; ({ const Value t7994[] = {Value(1.0), TX(452)}; invoke(t7993, NM(234), SITE(5212), t7994, uint32_t(2)); }); });
(void)({ const Value t7995 = g2_10559; set(c2_10279->v, NM(49), t7995, SITE(5213)); t7995; });
(void)({ const Value t7996 = c2_10279->v; invoke(t7996, NM(141), SITE(5214), nullptr, uint32_t(0)); });
(void)({ const Value t7997 = nearLegs_10362; ({ const Value t7998[] = {leg3_10338}; invoke(t7997, NM(12), SITE(5215), t7998, uint32_t(1)); }); });
(void)({ const Value t7999 = c2_10279->v; invoke(t7999, NM(143), SITE(5216), nullptr, uint32_t(0)); });
}
}
if (fine_10294) {
(void)({ const Value t8000 = nearLegs_10362; ({ const Value t8001[] = {toe_10360}; invoke(t8000, NM(12), SITE(5217), t8001, uint32_t(1)); }); });
}
if (truthy(({ const Value t8003 = ({ const Value t8002 = get(q2_10285, NM(755), SITE(5218)); !truthy(t8002) ? t8002 : Value(fine_10294); }); !truthy(t8003) ? t8003 : Value(less(get(q2_10285, NM(755), SITE(5219)), Value(0.5), 1)); }))) {
{
(void)({ const Value t8004 = c2_10279->v; invoke(t8004, NM(141), SITE(5220), nullptr, uint32_t(0)); });
double n3_10560 = 9.0;
{ double i_10561 = 0.0;
for (; (i_10561 < n3_10560); (i_10561 = (i_10561 + 1.0))) {
{
double f3_10562 = (i_10561 / (n3_10560 - 1.0)); double w_10563 = ({ Value t8007 = ({ const Value t8006[] = {Value(0.17), Value((num(get(q2_10285, NM(756), SITE(5221))) * 1.1)), Value(f3_10562)}; call(G.mix_26, undefined, t8006, uint32_t(3)); }); (num(t8007) * (truthy(double(i32(i_10561) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t8008 = c2_10279->v; ({ const Value t8009[] = {add(({ const Value t8010[] = {Value((num(({ Value t8011 = element(W8_10340, 0.0); add(t8011, element(C4_10341, 0.0)); })) / 2.0)), Value((num(element(N8_10346, 0.0)) - 0.02)), Value(f3_10562)}; call(G.mix_26, undefined, t8010, uint32_t(3)); }), Value(w_10563)), ({ const Value t8012[] = {Value(((num(({ Value t8013 = element(W8_10340, 1.0); add(t8013, element(C4_10341, 1.0)); })) / 2.0) + 0.04)), element(N8_10346, 1.0), Value(f3_10562)}; call(G.mix_26, undefined, t8012, uint32_t(3)); })}; invoke(t8008, NM(148), SITE(5222), t8009, uint32_t(2)); }); });
(void)({ const Value t8014 = c2_10279->v; ({ const Value t8015[] = {({ const Value t8016[] = {Value((num(({ Value t8017 = element(W8_10340, 0.0); add(t8017, element(C4_10341, 0.0)); })) / 2.0)), Value((num(element(N8_10346, 0.0)) - 0.02)), Value(f3_10562)}; call(G.mix_26, undefined, t8016, uint32_t(3)); }), ({ const Value t8018[] = {Value(((num(({ Value t8019 = element(W8_10340, 1.0); add(t8019, element(C4_10341, 1.0)); })) / 2.0) + 0.04)), element(N8_10346, 1.0), Value(f3_10562)}; call(G.mix_26, undefined, t8018, uint32_t(3)); }), Value(w_10563), Value(0.0), Value(G.TAU15_727)}; invoke(t8014, NM(158), SITE(5223), t8015, uint32_t(5)); }); });
}
} }
(void)({ const Value t8020 = base9_10302; set(c2_10279->v, NM(49), t8020, SITE(5224)); t8020; });
(void)({ const Value t8021 = c2_10279->v; invoke(t8021, NM(143), SITE(5225), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8023 = ({ const Value t8022 = get(q2_10285, NM(757), SITE(5226)); !truthy(t8022) ? t8022 : Value(fine_10294); }); !truthy(t8023) ? t8023 : Value(!truthy(suit2_10299)); }))) {
{
double n3_10564 = 8.0; Value mc_10565 = (equal(pat_10303, TX(454)) ? other2_10304 : ({ const Value t8024[] = {base9_10302, TX(453), Value((equal(pat_10303, TX(439)) ? 0.15 : 0.72))}; call(G.blend2_742, undefined, t8024, uint32_t(3)); })); bool brush2_10566 = equal(get(q2_10285, NM(757), SITE(5227)), TX(455)); double dx_10568 = ({ Value t8025 = element(crest2_10348, 4.0); (num(t8025) - num(element(crest2_10348, 0.0))); }); double dy_10569 = ({ Value t8026 = element(crest2_10348, 5.0); (num(t8026) - num(element(crest2_10348, 1.0))); }); Value l_10570 = ({ const Value t8028 = ({ const Value t8027[] = {Value(dx_10568), Value(dy_10569)}; call(G.hypot3_735, undefined, t8027, uint32_t(2)); }); truthy(t8028) ? t8028 : Value(1.0); }); double ux_10571 = ((-dy_10569) / num(l_10570)); double uy_10572 = (dx_10568 / num(l_10570));
(void)({ const Value t8029 = c2_10279->v; invoke(t8029, NM(141), SITE(5228), nullptr, uint32_t(0)); });
{ double i_10575 = 0.0;
for (; (i_10575 <= n3_10564); (i_10575 = (i_10575 + 1.0))) {
{
Value p_10576 = f643((1.02 - ((0.74 * i_10575) / n3_10564)), crest2_10348); double k2_10577 = (brush2_10566 ? (0.05 * num(({ const Value t8031[] = {Value(({ Value t8032 = G.PI4_737; (num(t8032) * (0.12 + ((0.8 * i_10575) / n3_10564))); }))}; call(G.sin3_728, undefined, t8031, uint32_t(1)); }))) : 0.012);
(void)({ const Value t8033 = c2_10279->v; const Value t8034 = element(t8033, (truthy(i_10575) ? TX(89) : TX(90))); ({ const Value t8035[] = {add(element(p_10576, 0.0), Value((ux_10571 * k2_10577))), add(element(p_10576, 1.0), Value((uy_10572 * k2_10577)))}; call(t8034, t8033, t8035, uint32_t(2)); }); });
}
} }
{ double i_10578 = n3_10564;
for (; (i_10578 >= 0.0); (i_10578 = (i_10578 - 1.0))) {
{
Value p_10579 = f643((1.02 - ((0.74 * i_10578) / n3_10564)), crest2_10348); Value f3_10580 = ({ const Value t8037[] = {Value(({ Value t8038 = G.PI4_737; (num(t8038) * (0.1 + ((0.82 * i_10578) / n3_10564))); }))}; call(G.sin3_728, undefined, t8037, uint32_t(1)); }); double k2_10581 = (brush2_10566 ? 0.015 : ({ double t8039 = (0.12 * num(f3_10580)); (t8039 + ((0.025 * double(i32(i_10578) & i32(1.0))) * num(f3_10580))); }));
(void)({ const Value t8040 = c2_10279->v; ({ const Value t8041[] = {Value(({ double t8044 = (num(element(p_10579, 0.0)) - ((ux_10571 * k2_10581) * 0.8)); (t8044 + (brush2_10566 ? 0.0 : (0.008 * num(({ const Value t8042[] = {Value(({ double t8043 = (num(T4_10292) * 2.0); (t8043 + i_10578); }))}; call(G.sin3_728, undefined, t8042, uint32_t(1)); }))))); })), Value(({ double t8045 = (num(element(p_10579, 1.0)) - ((uy_10572 * k2_10581) * 0.8)); (t8045 - (brush2_10566 ? 0.0 : (0.05 * num(f3_10580)))); }))}; invoke(t8040, NM(147), SITE(5229), t8041, uint32_t(2)); }); });
}
} }
(void)({ const Value t8046 = c2_10279->v; invoke(t8046, NM(146), SITE(5230), nullptr, uint32_t(0)); });
(void)({ const Value t8047 = mc_10565; set(c2_10279->v, NM(49), t8047, SITE(5231)); t8047; });
(void)({ const Value t8048 = c2_10279->v; invoke(t8048, NM(143), SITE(5232), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8049 = get(q2_10285, NM(758), SITE(5233)); !truthy(t8049) ? t8049 : Value(fine_10294); }))) {
{
(void)({ const Value t8050 = c2_10279->v; invoke(t8050, NM(141), SITE(5234), nullptr, uint32_t(0)); });
(void)({ const Value t8051 = c2_10279->v; ({ const Value t8052[] = {({ const Value t8053[] = {element(C4_10341, 0.0), element(N8_10346, 0.0), Value(0.75)}; call(G.mix_26, undefined, t8053, uint32_t(3)); }), Value((num(({ const Value t8054[] = {element(C4_10341, 1.0), element(N8_10346, 1.0), Value(0.75)}; call(G.mix_26, undefined, t8054, uint32_t(3)); })) - 0.02))}; invoke(t8051, NM(148), SITE(5235), t8052, uint32_t(2)); }); });
{ double i_10582 = 0.0;
for (; (i_10582 < 6.0); (i_10582 = (i_10582 + 1.0))) {
{
double f3_10583 = (0.72 - (i_10582 * 0.13));
(void)({ const Value t8056 = c2_10279->v; ({ const Value t8057[] = {add(({ const Value t8058[] = {element(C4_10341, 0.0), element(N8_10346, 0.0), Value(f3_10583)}; call(G.mix_26, undefined, t8058, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t8059[] = {element(C4_10341, 1.0), element(N8_10346, 1.0), Value(f3_10583)}; call(G.mix_26, undefined, t8059, uint32_t(3)); })) - 0.1))}; invoke(t8056, NM(147), SITE(5236), t8057, uint32_t(2)); }); });
(void)({ const Value t8060 = c2_10279->v; ({ const Value t8061[] = {Value((num(({ const Value t8062[] = {element(C4_10341, 0.0), element(N8_10346, 0.0), Value((f3_10583 - 0.07))}; call(G.mix_26, undefined, t8062, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t8063[] = {element(C4_10341, 1.0), element(N8_10346, 1.0), Value((f3_10583 - 0.07))}; call(G.mix_26, undefined, t8063, uint32_t(3)); })) - 0.02))}; invoke(t8060, NM(147), SITE(5237), t8061, uint32_t(2)); }); });
}
} }
(void)({ const Value t8064 = c2_10279->v; invoke(t8064, NM(146), SITE(5238), nullptr, uint32_t(0)); });
(void)({ const Value t8065 = other2_10304; set(c2_10279->v, NM(49), t8065, SITE(5239)); t8065; });
(void)({ const Value t8066 = c2_10279->v; invoke(t8066, NM(143), SITE(5240), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8068 = ({ const Value t8067 = get(q2_10285, NM(735), SITE(5241)); !truthy(t8067) ? t8067 : Value(!truthy(suit2_10299)); }); !truthy(t8068) ? t8068 : Value((px3_10289 > 9.0)); }))) {
(void)f629(false, other2_10304, c2_10279, farLegs_10361, nearLegs_10362, young_10290, bob_10324, eat_10318, tilt2_10329, drop3_10326, fine_10294, near13_10295, R3_10334, crest2_10348, C4_10341, N8_10346, ha_10347, hs_10344);
}
if (truthy(({ const Value t8069 = get(q2_10285, NM(759), SITE(5242)); !truthy(t8069) ? t8069 : Value(!truthy(suit2_10299)); }))) {
(void)f615(Value(function(w644, "", 0, {Value(reinterpret_cast<uint64_t>(c2_10279), 0), o_10284, line8_10298, Value(lw_10297)}, 2)), c2_10279, tilt2_10329, drop3_10326, bob_10324, px0_10330, py0_10331);
}
if (truthy(({ const Value t8070 = get(q2_10285, NM(760), SITE(5243)); !truthy(t8070) ? t8070 : Value(!truthy(suit2_10299)); }))) {
{
(void)({ const Value t8071 = base9_10302; set(c2_10279->v, NM(49), t8071, SITE(5244)); t8071; });
for (Walk t8072(legs_10337); t8072.next();) { Value l_10584 = t8072.now();
{
(void)({ const Value t8073 = c2_10279->v; invoke(t8073, NM(141), SITE(5245), nullptr, uint32_t(0)); });
(void)({ const Value t8074 = c2_10279->v; ({ const Value t8075[] = {element(element(get(l_10584, NM(584), SITE(5246)), 3.0), 0.0), add(element(element(get(l_10584, NM(584), SITE(5247)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU15_727)}; invoke(t8074, NM(158), SITE(5248), t8075, uint32_t(5)); }); });
(void)({ Value t8077 = c2_10279->v; ({ const Value t8076 = (truthy(get(l_10584, NM(312), SITE(5249))) ? shadeF_10358 : base9_10302); set(t8077, NM(49), t8076, SITE(5250)); t8076; }); });
(void)({ const Value t8078 = c2_10279->v; invoke(t8078, NM(143), SITE(5251), nullptr, uint32_t(0)); });
if ((near13_10295 && !truthy(get(l_10584, NM(312), SITE(5252))))) {
{
(void)({ Value t8080 = c2_10279->v; ({ const double t8079 = (num(al_10317) * 0.4); set(t8080, NM(163), Value(t8079), SITE(5253)); t8079; }); });
(void)({ const Value t8081 = line8_10298; set(c2_10279->v, NM(140), t8081, SITE(5254)); t8081; });
(void)({ const double t8082 = lw_10297; set(c2_10279->v, NM(144), Value(t8082), SITE(5255)); t8082; });
(void)({ const Value t8083 = c2_10279->v; invoke(t8083, NM(145), SITE(5256), nullptr, uint32_t(0)); });
(void)({ const Value t8084 = al_10317; set(c2_10279->v, NM(163), t8084, SITE(5257)); t8084; });
}
}
}
}
(void)({ const Value t8085 = base9_10302; set(c2_10279->v, NM(49), t8085, SITE(5258)); t8085; });
(void)({ const Value t8086 = c2_10279->v; invoke(t8086, NM(141), SITE(5259), nullptr, uint32_t(0)); });
for (Walk t8087(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t8087.next();) { const Value t8088 = listOf(t8087.now()); Value X_10585 = element(t8088, 0.0); Value Y_10586 = element(t8088, 1.0); Value r_10587 = element(t8088, 2.0);
{
Value p_10588 = ({ const Value t8089[] = {X_10585, Y_10586}; call(R3_10334, undefined, t8089, uint32_t(2)); });
(void)({ const Value t8090 = c2_10279->v; ({ const Value t8091[] = {add(element(p_10588, 0.0), r_10587), element(p_10588, 1.0)}; invoke(t8090, NM(148), SITE(5260), t8091, uint32_t(2)); }); });
(void)({ const Value t8092 = c2_10279->v; ({ const Value t8093[] = {element(p_10588, 0.0), element(p_10588, 1.0), r_10587, Value(0.0), Value(G.TAU15_727)}; invoke(t8092, NM(158), SITE(5261), t8093, uint32_t(5)); }); });
}
}
(void)({ const Value t8094 = c2_10279->v; invoke(t8094, NM(143), SITE(5262), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_10299)) {
(void)f615(Value(function(w645, "", 0, {Value(reinterpret_cast<uint64_t>(c2_10279), 0), suit2_10299, Value(fine_10294)}, 2)), c2_10279, tilt2_10329, drop3_10326, bob_10324, px0_10330, py0_10331);
}
if (truthy(({ const Value t8095 = get(q2_10285, NM(761), SITE(5263)); !truthy(t8095) ? t8095 : get(o_10284, NM(762), SITE(5264)); }))) {
{
Value X_10590 = ({ const Value t8096[] = {element(C4_10341, 0.0), element(N8_10346, 0.0), Value(0.62)}; call(G.mix_26, undefined, t8096, uint32_t(3)); }); Value Y_10591 = ({ const Value t8097[] = {element(C4_10341, 1.0), element(N8_10346, 1.0), Value(0.62)}; call(G.mix_26, undefined, t8097, uint32_t(3)); });
(void)({ Value t8100 = c2_10279->v; ({ const Value t8099 = ({ const Value t8098[] = {get(o_10284, NM(762), SITE(5265)), TX(456), Value(0.7)}; call(G.blend2_742, undefined, t8098, uint32_t(3)); }); set(t8100, NM(140), t8099, SITE(5266)); t8099; }); });
(void)({ const double t8101 = 0.035; set(c2_10279->v, NM(144), Value(t8101), SITE(5267)); t8101; });
(void)({ const Value t8102 = c2_10279->v; invoke(t8102, NM(141), SITE(5268), nullptr, uint32_t(0)); });
(void)({ const Value t8103 = c2_10279->v; ({ const Value t8104[] = {Value((num(({ const Value t8105[] = {element(W8_10340, 0.0), element(N8_10346, 0.0), Value(0.7)}; call(G.mix_26, undefined, t8105, uint32_t(3)); })) - 0.0)), add(({ const Value t8106[] = {element(W8_10340, 1.0), element(N8_10346, 1.0), Value(0.7)}; call(G.mix_26, undefined, t8106, uint32_t(3)); }), Value(0.06))}; invoke(t8103, NM(148), SITE(5269), t8104, uint32_t(2)); }); });
(void)({ const Value t8107 = c2_10279->v; ({ const Value t8108[] = {add(X_10590, Value(0.02)), Value((num(Y_10591) - 0.02))}; invoke(t8107, NM(147), SITE(5270), t8108, uint32_t(2)); }); });
(void)({ const Value t8109 = c2_10279->v; invoke(t8109, NM(145), SITE(5271), nullptr, uint32_t(0)); });
(void)({ const Value t8110 = c2_10279->v; invoke(t8110, NM(141), SITE(5272), nullptr, uint32_t(0)); });
(void)({ const Value t8111 = c2_10279->v; ({ const Value t8112[] = {Value((num(X_10590) - 0.03)), Value((num(Y_10591) - 0.02))}; invoke(t8111, NM(148), SITE(5273), t8112, uint32_t(2)); }); });
(void)({ const Value t8113 = c2_10279->v; ({ const Value t8114[] = {add(X_10590, Value(0.05)), Value((num(Y_10591) - 0.02))}; invoke(t8113, NM(147), SITE(5274), t8114, uint32_t(2)); }); });
(void)({ const Value t8115 = c2_10279->v; ({ const Value t8116[] = {add(X_10590, Value(0.075)), Value((num(Y_10591) - 0.13))}; invoke(t8115, NM(147), SITE(5275), t8116, uint32_t(2)); }); });
(void)({ const Value t8117 = c2_10279->v; ({ const Value t8118[] = {Value((num(X_10590) - 0.055)), Value((num(Y_10591) - 0.13))}; invoke(t8117, NM(147), SITE(5276), t8118, uint32_t(2)); }); });
(void)({ const Value t8119 = c2_10279->v; invoke(t8119, NM(146), SITE(5277), nullptr, uint32_t(0)); });
(void)({ Value t8121 = c2_10279->v; ({ const Value t8120 = get(o_10284, NM(762), SITE(5278)); set(t8121, NM(49), t8120, SITE(5279)); t8120; }); });
(void)({ const Value t8122 = c2_10279->v; invoke(t8122, NM(143), SITE(5280), nullptr, uint32_t(0)); });
if (fine_10294) {
{
(void)({ const Value t8123 = line8_10298; set(c2_10279->v, NM(140), t8123, SITE(5281)); t8123; });
(void)({ const double t8124 = lw_10297; set(c2_10279->v, NM(144), Value(t8124), SITE(5282)); t8124; });
(void)({ const Value t8125 = c2_10279->v; invoke(t8125, NM(145), SITE(5283), nullptr, uint32_t(0)); });
}
}
}
}
(void)f616(Value(function(w646, "", 0, {q2_10285, Value(near13_10295), Value(px3_10289), Value(blink2_10312), Value(reinterpret_cast<uint64_t>(c2_10279), 0), ink_10306, hcol_10305, pat_10303, face4_10353, Value(fine_10294), al_10317, line8_10298, Value(lw_10297), Value(hs_10344), id_10291, o_10284, pale2_10307, other2_10304, base9_10302, chew_10313, Value(young_10290), suit2_10299, T4_10292, itch_10311, eat_10318, name_10280, given2_10301, Value(m3_10288), Value(close3_10296), Value(flick22_10315), Value(flick3_10314), ha_10347, Value(step4_10293), Value(ph_10319)}, 2)), c2_10279, N8_10346, face4_10353, squeeze2_10352, hs_10344, ha_10347);
(void)({ const Value t8126 = c2_10279->v; invoke(t8126, NM(61), SITE(5284), nullptr, uint32_t(0)); });
return undefined;
}
// eye 25194
Value w669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_10823 = num(c.fn->held_()[0]); Box* c2_10818 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_10833 = truthy(c.fn->held_()[2]);  Value X_10844 = c[0]; Value Y_10845 = c[1]; Value r_10846 = c[2]; Value iris_10847 = c[3]; 
if (((num(r_10846) * m3_10823) < 0.2)) {
return undefined;
}
Value R3_10848 = ({ const Value t10114[] = {Value((num(r_10846) * 1.5)), ({ const Value t10115[] = {r_10846, Value((0.5 / m3_10823))}; call(G.max4_782, undefined, t10115, uint32_t(2)); })}; call(G.min4_783, undefined, t10114, uint32_t(2)); });
(void)({ const Value t10116 = c2_10818->v; invoke(t10116, NM(141), SITE(6513), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(814), SITE(6514)))) {
{
(void)({ const Value t10117 = c2_10818->v; ({ const Value t10118[] = {Value((num(X_10844) - num(R3_10848))), Y_10845}; invoke(t10117, NM(148), SITE(6515), t10118, uint32_t(2)); }); });
(void)({ const Value t10119 = c2_10818->v; ({ const Value t10120[] = {X_10844, Value((num(Y_10845) - (num(R3_10848) * 0.7))), add(X_10844, R3_10848), Y_10845}; invoke(t10119, NM(329), SITE(6516), t10120, uint32_t(4)); }); });
(void)({ const Value t10121 = self; ({ const Value t10122[] = {TX(558), Value((num(R3_10848) * 0.5))}; invoke(t10121, NM(279), SITE(6517), t10122, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t10123 = c2_10818->v; ({ const Value t10124[] = {X_10844, Y_10845, R3_10848, Value(0.0), Value(G.TAU16_779)}; invoke(t10123, NM(158), SITE(6518), t10124, uint32_t(5)); }); });
if (truthy(({ const Value t10125 = iris_10847; !truthy(t10125) ? t10125 : Value(close3_10833); }))) {
{
(void)({ const Value t10126 = self; ({ const Value t10127[] = {iris_10847}; invoke(t10126, NM(143), SITE(6519), t10127, uint32_t(1)); }); });
(void)({ const Value t10128 = c2_10818->v; invoke(t10128, NM(141), SITE(6520), nullptr, uint32_t(0)); });
(void)({ const Value t10129 = c2_10818->v; ({ const Value t10130[] = {add(X_10844, Value((num(r_10846) * 0.12))), Y_10845, Value((num(r_10846) * 0.62)), Value(0.0), Value(G.TAU16_779)}; invoke(t10129, NM(158), SITE(6521), t10130, uint32_t(5)); }); });
}
}
(void)({ const Value t10131 = self; ({ const Value t10132[] = {TX(558)}; invoke(t10131, NM(143), SITE(6522), t10132, uint32_t(1)); }); });
if (((num(r_10846) * m3_10823) > 1.1)) {
{
(void)({ const Value t10133 = c2_10818->v; invoke(t10133, NM(141), SITE(6523), nullptr, uint32_t(0)); });
(void)({ const Value t10134 = c2_10818->v; ({ const Value t10135[] = {add(X_10844, Value((num(r_10846) * 0.3))), add(Y_10845, Value((num(r_10846) * 0.36))), Value((num(r_10846) * 0.28)), Value(0.0), Value(G.TAU16_779)}; invoke(t10134, NM(158), SITE(6524), t10135, uint32_t(5)); }); });
(void)({ const Value t10136 = self; ({ const Value t10137[] = {TX(559)}; invoke(t10136, NM(143), SITE(6525), t10137, uint32_t(1)); }); });
}
}
return undefined;
}
// g 25824
Value w693(const Call& c) { (void)c;   const Value c2_11021 = c.fn->held_()[0];  Value i_11097 = c[0]; Value p_11098 = restArgs(c, 1); 
return ({ const Value t10996 = c2_11021; const Value t10997 = element(t10996, i_11097); ({ Arr* t10998 = array(1); spread(t10998, ({ const Value t10999 = p_11098; invoke(t10999, NM(618), SITE(6963), nullptr, uint32_t(0)); })); const Value t10998r = call(t10997, t10996, t10998->a, uint32_t(t10998->n)); keep(t10998); t10998r; }); });
}
// tint4 28062
Value f794(Value q2_11768, Value K_11745) { Globals& G = *now_; 
return ({ const Value t12643 = K_11745; ({ const Value t12644[] = {({ const Value t12645 = K_11745; ({ const Value t12646[] = {({ const Value t12647 = K_11745; ({ const Value t12648[] = {({ const Value t12649 = get(K_11745, NM(154), SITE(8115)); ({ const Value t12650[] = {({ const Value t12651[] = {q2_11768}; call(G.hx3_916, undefined, t12651, uint32_t(1)); })}; invoke(t12649, NM(237), SITE(8116), t12650, uint32_t(1)); }); }), get(get(K_11745, NM(154), SITE(8117)), NM(63), SITE(8118)), Value((0.25 * num(get(get(K_11745, NM(154), SITE(8119)), NM(189), SITE(8120)))))}; invoke(t12647, NM(199), SITE(8121), t12648, uint32_t(3)); }); }), ({ const Value t12652[] = {({ const Value t12653[] = {q2_11768}; call(G.hx3_916, undefined, t12653, uint32_t(1)); })}; call(G.lampOn_919, undefined, t12652, uint32_t(1)); }), Value((0.8 * num(get(get(K_11745, NM(154), SITE(8122)), NM(189), SITE(8123)))))}; invoke(t12645, NM(199), SITE(8124), t12646, uint32_t(3)); }); })}; invoke(t12643, NM(198), SITE(8125), t12644, uint32_t(1)); }); });
}
Value w794(const Call& c) { (void)c; const Value K_11745 = c.fn->held_()[0]; return Value(f794(c[0], K_11745)); }
// function 28339
Value w839(const Call& c) { (void)c;   const Value a2_11970 = c.fn->held_()[0]; const Value b_11971 = c.fn->held_()[1];  Value y_11975 = c[0]; 
return listed({listed({a2_11970, y_11975}), listed({b_11971, y_11975})});
}
// function 28895
Value w896(const Call& c) { (void)c;     Value S37_12141 = c[0]; 
return ({ Obj* t13998 = object(3); copyInto(t13998, ({ const Value t13999 = S37_12141; ({ const Value t14000[] = {TX(662)}; invoke(t13999, NM(889), SITE(8877), t14000, uint32_t(1)); }); })); t13998->put(NM(642), Value(1.0)); t13998->put(NM(112), ({ const Value t14001 = S37_12141; ({ const Value t14002[] = {TX(952), TX(953)}; invoke(t14001, NM(899), SITE(8878), t14002, uint32_t(2)); }); })); Value{t13998}; });
}
// n 28999
Value w913(const Call& c) { (void)c;     Value S37_12178 = c[0]; 
return ({ const Value t14190 = S37_12178; ({ const Value t14191[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t14190, NM(899), SITE(9013), t14191, uint32_t(3)); }); });
}
// function 29710
static Sleeper g1032(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12417 = c.fn->held_()[0]; const Value i_12425 = c.fn->held_()[1]; const Value a2_12424 = c.fn->held_()[2]; const Value p_12422 = c.fn->held_()[3]; const Value d_12423 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t15781 = S37_12417; ({ const Value t15782[] = {({ double t15785 = (0.12 * num(i_12425)); add(Value(t15785), ({ const Value t15783 = S37_12417; ({ const Value t15784[] = {Value(0.0), Value(0.2)}; invoke(t15783, NM(97), SITE(10108), t15784, uint32_t(2)); }); })); })}; invoke(t15781, NM(835), SITE(10109), t15782, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t15786 = a2_12424; ({ const Value t15787[] = {p_12422, d_12423}; invoke(t15786, NM(902), SITE(10110), t15787, uint32_t(2)); }); })});
co_return undefined;
}
Value w1032(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1032(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30179
static Sleeper g1090(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12562 = c[0]; 
Value l_12563 = ({ const Value t16844[] = {S37_12562, TX(674), Value(3.0)}; call(G.group2_971, undefined, t16844, uint32_t(3)); });
(void)(co_await Each{({ const Value t16845 = S37_12562; ({ Arr* t16846 = array(1); spread(t16846, ({ const Value t16847 = l_12563; ({ const Value t16848[] = {Value(function(w1091, "", 2, {S37_12562}, 2))}; invoke(t16847, NM(41), SITE(10790), t16848, uint32_t(1)); }); })); const Value t16846r = invoke(t16845, NM(240), SITE(10791), t16846->a, uint32_t(t16846->n)); keep(t16846); t16846r; }); })});
(void)({ const Value t16849 = l_12563; ({ const Value t16850[] = {Value(function(w1092, "", 1, {}, 2))}; invoke(t16849, NM(12), SITE(10792), t16850, uint32_t(1)); }); });
Value u_12564 = ({ const Value t16851 = S37_12562; ({ const Value t16852[] = {TX(1121), add(get(S37_12562, NM(0), SITE(10793)), Value(14.0)), Value(26.8), made(SHAPE(232), {Value(13.0), Value(20.0)})}; invoke(t16851, NM(907), SITE(10794), t16852, uint32_t(4)); }); });
double t_12565 = 0.0;
(void)(co_await Each{({ const Value t16853 = S37_12562; ({ const Value t16854[] = {Value(1.0)}; invoke(t16853, NM(835), SITE(10795), t16854, uint32_t(1)); }); })});
(void)({ const Value t16855 = l_12563; ({ const Value t16856[] = {Value(function(w1093, "", 1, {}, 2))}; invoke(t16855, NM(12), SITE(10796), t16856, uint32_t(1)); }); });
(void)({ const Value t16857 = S37_12562; ({ const Value t16858[] = {TX(976), Value((-14.0)), element(l_12563, 0.0)}; invoke(t16857, NM(882), SITE(10797), t16858, uint32_t(3)); }); });
while ((t_12565 < 1.0)) {
{
(void)(t_12565 = ({ double t16859 = t_12565; (t16859 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t16862 = ({ double t16861 = ({ Value t16860 = add(get(S37_12562, NM(0), SITE(10798)), Value(14.0)); (num(t16860) - (22.0 * t_12565)); }); (t16861 + (2.0 * std::sin((t_12565 * 9.0)))); }); set(u_12564, NM(0), Value(t16862), SITE(10799)); t16862; });
(void)({ const double t16864 = ({ double t16863 = (13.0 + (2.0 * std::sin((t_12565 * 14.0)))); (t16863 + ((t_12565 > 0.85) ? ((t_12565 - 0.85) * 90.0) : 0.0)); }); set(u_12564, NM(616), Value(t16864), SITE(10800)); t16864; });
}
}
(void)({ const bool t16865 = true; set(u_12564, NM(908), Value(t16865), SITE(10801)); t16865; });
(void)({ const Value t16866 = l_12563; ({ const Value t16867[] = {Value(function(w1094, "", 1, {}, 2))}; invoke(t16866, NM(12), SITE(10802), t16867, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16868 = S37_12562; ({ const Value t16869[] = {({ const Value t16870 = element(l_12563, 0.0); ({ const Value t16871[] = {TX(916), Value(2.0)}; invoke(t16870, NM(902), SITE(10803), t16871, uint32_t(2)); }); }), ({ const Value t16872 = element(l_12563, 1.0); ({ const Value t16873[] = {TX(49), Value(3.0), made(SHAPE(98), {TX(49)})}; invoke(t16872, NM(902), SITE(10804), t16873, uint32_t(3)); }); }), ({ const Value t16874 = element(l_12563, 2.0); ({ const Value t16875[] = {TX(782), Value(3.0)}; invoke(t16874, NM(902), SITE(10805), t16875, uint32_t(2)); }); })}; invoke(t16868, NM(240), SITE(10806), t16869, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16876 = S37_12562; ({ Arr* t16877 = array(1); spread(t16877, ({ const Value t16878 = l_12563; ({ const Value t16879[] = {Value(function(w1095, "", 1, {S37_12562}, 2))}; invoke(t16878, NM(41), SITE(10807), t16879, uint32_t(1)); }); })); const Value t16877r = invoke(t16876, NM(240), SITE(10808), t16877->a, uint32_t(t16877->n)); keep(t16877); t16877r; }); })});
co_return undefined;
}
Value w1090(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1090(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30199
Value w1095(const Call& c) { (void)c;   const Value S37_12562 = c.fn->held_()[0];  Value a2_12571 = c[0]; 
return ({ const Value t16887 = a2_12571; ({ const Value t16888[] = {Value((-1.0)), made(SHAPE(185), {({ const Value t16889 = S37_12562; ({ const Value t16890[] = {Value(0.5)}; invoke(t16889, NM(584), SITE(10816), t16890, uint32_t(1)); }); })})}; invoke(t16887, NM(904), SITE(10817), t16888, uint32_t(2)); }); });
}
// function 30808
static Sleeper g1162(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12707 = c.fn->held_()[0]; const Value g_12709 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18163 = S37_12707; ({ const Value t18164[] = {Value(1.0)}; invoke(t18163, NM(835), SITE(11729), t18164, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18165 = g_12709; ({ const Value t18166[] = {Value((num(element(get(S37_12707, NM(296), SITE(11730)), 0.0)) - 4.0)), get(G.Z_986, NM(93), SITE(11731)), made(SHAPE(175), {Value(0.8)})}; invoke(t18165, NM(898), SITE(11732), t18166, uint32_t(3)); }); })});
co_return undefined;
}
Value w1162(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1162(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30879
Value w1169(const Call& c) { (void)c;   const Value S37_12724 = c.fn->held_()[0];  Value a2_12729 = c[0]; Value i_12730 = c[1]; 
return ({ const Value t18340 = a2_12729; ({ const Value t18341[] = {add(add(get(S37_12724, NM(0), SITE(11867)), Value(2.0)), i_12730), get(S37_12724, NM(88), SITE(11868))}; invoke(t18340, NM(898), SITE(11869), t18341, uint32_t(2)); }); });
}
// function 30914
Value w1172(const Call& c) { (void)c;   const Value S37_12733 = c.fn->held_()[0];  Value m3_12738 = c[0]; Value i_12739 = c[1]; 
return ({ const Value t18399 = m3_12738; ({ const Value t18400[] = {Value(({ double t18401 = (num(get(S37_12733, NM(0), SITE(11906))) - 0.3); (t18401 + (num(i_12739) * 0.5)); })), get(m3_12738, NM(88), SITE(11907)), made(SHAPE(175), {Value(3.2)})}; invoke(t18399, NM(898), SITE(11908), t18400, uint32_t(3)); }); });
}
// function 31740
static Sleeper g1270(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12990 = c.fn->held_()[0]; const Value g_12994 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20032 = S37_12990; ({ const Value t20033[] = {Value(0.8)}; invoke(t20032, NM(835), SITE(12951), t20033, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20034 = g_12994; ({ const Value t20035[] = {Value((-1.0)), made(SHAPE(175), {Value(0.95)})}; invoke(t20034, NM(904), SITE(12952), t20035, uint32_t(2)); }); })});
co_return undefined;
}
Value w1270(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1270(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33919
static Sleeper g1406(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13426 = c[0]; 
Value a2_13427 = ({ const Value t22588 = S37_13426; ({ const Value t22589[] = {TX(934), TX(35)}; invoke(t22588, NM(900), SITE(14587), t22589, uint32_t(2)); }); }); Value b_13428 = ({ const Value t22590 = S37_13426; ({ const Value t22591[] = {TX(661), TX(35)}; invoke(t22590, NM(900), SITE(14588), t22591, uint32_t(2)); }); }); Value c2_13429 = ({ const Value t22592 = S37_13426; ({ const Value t22593[] = {TX(900), null, made(SHAPE(191), {add(element(get(S37_13426, NM(296), SITE(14589)), 1.0), Value(1.0)), get(S37_13426, NM(88), SITE(14590))})}; invoke(t22592, NM(901), SITE(14591), t22593, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22594 = S37_13426; ({ const Value t22595[] = {({ const Value t22596 = a2_13427; ({ const Value t22597[] = {Value((num(get(S37_13426, NM(0), SITE(14592))) - 0.8)), get(S37_13426, NM(88), SITE(14593))}; invoke(t22596, NM(898), SITE(14594), t22597, uint32_t(2)); }); }), ({ const Value t22598 = b_13428; ({ const Value t22599[] = {Value((num(get(S37_13426, NM(0), SITE(14595))) - 1.9)), get(S37_13426, NM(88), SITE(14596))}; invoke(t22598, NM(898), SITE(14597), t22599, uint32_t(2)); }); })}; invoke(t22594, NM(240), SITE(14598), t22595, uint32_t(2)); }); })});
(void)({ const double t22601 = ({ const double t22600 = 1.0; set(b_13428, NM(96), Value(t22600), SITE(14599)); t22600; }); set(a2_13427, NM(96), Value(t22601), SITE(14600)); t22601; });
(void)({ const double t22602 = (-1.0); set(c2_13429, NM(96), Value(t22602), SITE(14601)); t22602; });
(void)(co_await Each{({ const Value t22603 = c2_13429; ({ const Value t22604[] = {add(get(S37_13426, NM(0), SITE(14602)), Value(1.6)), get(S37_13426, NM(88), SITE(14603)), made(SHAPE(175), {Value(1.0)})}; invoke(t22603, NM(898), SITE(14604), t22604, uint32_t(3)); }); })});
double t_13430 = 0.0;
Value x02_13431 = get(c2_13429, NM(0), SITE(14605));
while ((t_13430 < 1.0)) {
{
(void)(t_13430 = Jmin(1.0, ({ double t22605 = t_13430; (t22605 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t22606 = (num(x02_13431) - (1.7 * t_13430)); set(c2_13429, NM(0), Value(t22606), SITE(14606)); t22606; });
(void)({ const double t22608 = ({ double t22607 = ((4.0 * 1.35) * t_13430); (t22607 * (1.0 - t_13430)); }); set(c2_13429, NM(616), Value(t22608), SITE(14607)); t22608; });
}
}
(void)({ const double t22609 = 0.0; set(c2_13429, NM(616), Value(t22609), SITE(14608)); t22609; });
(void)({ const Value t22610 = S37_13426; ({ const Value t22611[] = {TX(976), Value((-22.0)), b_13428}; invoke(t22610, NM(882), SITE(14609), t22611, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22612 = S37_13426; ({ const Value t22613[] = {({ const Value t22614 = a2_13427; ({ const Value t22615[] = {TX(964), Value(2.0)}; invoke(t22614, NM(902), SITE(14610), t22615, uint32_t(2)); }); }), ({ const Value t22616 = b_13428; ({ const Value t22617[] = {TX(916), Value(2.0)}; invoke(t22616, NM(902), SITE(14611), t22617, uint32_t(2)); }); })}; invoke(t22612, NM(240), SITE(14612), t22613, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22618 = a2_13427; ({ const Value t22619[] = {TX(779), Value(4.0)}; invoke(t22618, NM(902), SITE(14613), t22619, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22620 = S37_13426; ({ const Value t22621[] = {({ const Value t22622 = c2_13429; ({ const Value t22623[] = {Value((num(element(get(S37_13426, NM(296), SITE(14614)), 0.0)) - 2.0)), get(S37_13426, NM(88), SITE(14615)), made(SHAPE(175), {Value(2.0)})}; invoke(t22622, NM(898), SITE(14616), t22623, uint32_t(3)); }); }), ({ const Value t22624 = Value(function(w1407, "", 0, {S37_13426, a2_13427}, 0)); call(t22624, undefined, nullptr, uint32_t(0)); }), ({ const Value t22625 = Value(function(w1408, "", 0, {S37_13426, b_13428}, 0)); call(t22625, undefined, nullptr, uint32_t(0)); })}; invoke(t22620, NM(240), SITE(14617), t22621, uint32_t(3)); }); })});
(void)({ const bool t22626 = true; set(c2_13429, NM(908), Value(t22626), SITE(14618)); t22626; });
co_return undefined;
}
Value w1406(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1406(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at14 34069
Value f1427(Value q2_13502, Value X_13497, Box* x_13473, Box* z_13474, Value Z6_13498) { Globals& G = *now_; 
return (less(({ const Value t22770[] = {Value((num(X_13497) - num(x_13473->v)))}; call(G.abs6_1003, undefined, t22770, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t22764[] = {z_13474->v, Z6_13498}; call(G.max7_1005, undefined, t22764, uint32_t(2)); }) : ({ Value t22769 = z_13474->v; add(t22769, Value(({ double t22768 = (num(Z6_13498) - num(z_13474->v)); (t22768 * num(({ const Value t22765[] = {Value(1.0), ({ const Value t22766[] = {Value(0.0), Value(({ double t22767 = (num(q2_13502) - num(x_13473->v)); (t22767 / (num(X_13497) - num(x_13473->v))); }))}; call(G.max7_1005, undefined, t22766, uint32_t(2)); })}; call(G.min7_1004, undefined, t22765, uint32_t(2)); }))); }))); }));
}
// function 41545
Value w1547(const Call& c) { (void)c;     Value x_14552 = c[0]; 
return (truthy(({ const Value t25074[] = {x_14552}; call(global(NM(1051), SITE(16431)), undefined, t25074, uint32_t(1)); })) ? x_14552 : Value(num(x_14552)));
}
// wheels2 42954
Value f1638(Value a2_14755, Value wheel5_14813, Value P14_14766, Value lv_14762, Value d_14756, Value o_14754, Value ctx_14749, Value base9_14777, double fin_14763) { 
(void)({ const Value t26903 = get(a2_14755, NM(557), SITE(17829)); ({ const Value t26904[] = {wheel5_14813}; invoke(t26903, NM(12), SITE(17830), t26904, uint32_t(1)); }); });
if (truthy(({ const Value t26906 = ({ const bool t26905 = (!truthy(P14_14766) || !truthy(lv_14762)); t26905 ? Value(t26905) : get(a2_14755, NM(350), SITE(17831)); }); truthy(t26906) ? t26906 : get(d_14756, NM(241), SITE(17832)); }))) {
return undefined;
}
(void)({ const Value t26907 = get(a2_14755, NM(557), SITE(17833)); ({ const Value t26908[] = {Value(function(w1639, "", 2, {o_14754, ctx_14749, base9_14777, Value(fin_14763)}, 2))}; invoke(t26907, NM(12), SITE(17834), t26908, uint32_t(1)); }); });
return undefined;
}
// function 43054
Value w1644(const Call& c) { (void)c;   const Value g_15111 = c.fn->held_()[0]; const Value L2_15110 = c.fn->held_()[1]; const Value tone3_14767 = c.fn->held_()[2];  Value c2_15112 = c[0]; Value n3_15113 = c[1]; 
return ({ const Value t26939 = g_15111; ({ const Value t26940[] = {Value((num(n3_15113) / (num(lengthOf(L2_15110, SITE(17854))) - 1.0))), ({ const Value t26941[] = {c2_15112}; call(tone3_14767, undefined, t26941, uint32_t(1)); })}; invoke(t26939, NM(234), SITE(17855), t26940, uint32_t(2)); }); });
}
// function 49371
Value w1755(const Call& c) { (void)c;   const double X_16382 = num(c.fn->held_()[0]);  const Value t29393 = listOf(c[0]); Value d_16389 = element(t29393, 0.0); Value v_16390 = element(t29393, 1.0); 
return listed({add(Value(X_16382), d_16389), v_16390});
}
// function 49443
Value w1761(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_16312 = c.fn->held_()[0]; const double line8_16441 = num(c.fn->held_()[1]); const Value S37_16440 = c.fn->held_()[2];  Value X_16444 = c[0]; Value t_16445 = c[1]; Value i_16446 = c[2]; 
double r_16447 = (0.05 + (0.17 * Jpow(num(({ const Value t29430[] = {sd_16312, Value(1032.0), i_16446}; call(G.hash_29, undefined, t29430, uint32_t(3)); })), 2.2))); double v_16448 = ({ double t29433 = (line8_16441 + (0.5 * num(({ const Value t29431[] = {sd_16312, Value(1010.0), Value((num(X_16444) / 13.0))}; call(G.noise_30, undefined, t29431, uint32_t(3)); })))); (t29433 + ((num(({ const Value t29432[] = {sd_16312, Value(1033.0), i_16446}; call(G.hash_29, undefined, t29432, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_16448 < (num(t_16445) - 0.6))) {
(void)({ const Value t29434 = S37_16440; ({ const Value t29435[] = {listed({X_16444, Value(v_16448), Value(r_16447), i_16446})}; invoke(t29434, NM(5), SITE(19069), t29435, uint32_t(1)); }); });
}
return undefined;
}
// function 49951
Value w1802(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_16754 = c.fn->held_()[0]; const double s0_16755 = num(c.fn->held_()[1]); const Value c2_16678 = c.fn->held_()[2]; const Value PX_16679 = c.fn->held_()[3]; const Value PY_16680 = c.fn->held_()[4]; const Value H6_16688 = c.fn->held_()[5];  const Value t29890 = listOf(c[0]); Value x_16756 = element(t29890, 0.0); Value o_16757 = element(t29890, 1.0); Value i_16758 = c[1]; 
Value X_16759 = add(x_16756, Value((({ double t29892 = (num(x_16756) - num(get(m3_16754, NM(75), SITE(19435)))); (t29892 < (({ Value t29891 = get(m3_16754, NM(76), SITE(19436)); (num(t29891) - num(get(m3_16754, NM(75), SITE(19437)))); }) / 2.0)); }) ? (-s0_16755) : s0_16755))); Value z_16760 = add(Value(G.OURS_33), o_16757);
(void)({ const Value t29893 = c2_16678; const Value t29894 = element(t29893, (truthy(i_16758) ? TX(89) : TX(90))); ({ const Value t29895[] = {({ const Value t29896[] = {X_16759, z_16760}; call(PX_16679, undefined, t29896, uint32_t(2)); }), ({ const Value t29897[] = {({ const Value t29898[] = {X_16759}; call(H6_16688, undefined, t29898, uint32_t(1)); }), z_16760}; call(PY_16680, undefined, t29897, uint32_t(2)); })}; call(t29894, t29893, t29895, uint32_t(2)); }); });
return undefined;
}
// r 52262
Value f1932(double q2_18050, Value world_17716, Box* i_18040, Box* j_18041) { Globals& G = *now_; 
return ({ const Value t32991[] = {get(world_17716, NM(86), SITE(21338)), Value((921.0 + q2_18050)), i_18040->v, j_18041->v}; call(G.hash_29, undefined, t32991, uint32_t(4)); });
}
// jag 54334
double f2057(Value X_19072, double e_19073, Value world_17716) { Globals& G = *now_; if (missing(e_19073)) e_19073 = 0.0; 
return ({ double t35979 = (0.55 * num(({ const Value t35977[] = {get(world_17716, NM(86), SITE(23062)), Value((985.0 + e_19073)), Value((num(X_19072) / 7.0))}; call(G.noise_30, undefined, t35977, uint32_t(3)); }))); (t35979 + (0.3 * num(({ const Value t35978[] = {get(world_17716, NM(86), SITE(23063)), Value((990.0 + e_19073)), Value((num(X_19072) / 2.3))}; call(G.noise_30, undefined, t35978, uint32_t(3)); })))); });
}
// flush2 54643
Value f2069(Box* l_19121, Box* c2_17714, Box* PX_17750, Box* PY_17751, Value world_17716, Value low9_19120, Value up6_19119, double m3_19115, Value z_19113, Box* L2_17771, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
if (less(lengthOf(l_19121->v, SITE(23092)), Value(2.0), 1)) {
{
(void)({ const Value t36021 = c2_17714->v; invoke(t36021, NM(141), SITE(23093), nullptr, uint32_t(0)); });
for (Walk t36022(l_19121->v); t36022.next();) { const Value t36023 = listOf(t36022.now()); Value X_19131 = element(t36023, 0.0); Value h5_19132 = element(t36023, 1.0);
(void)({ const Value t36024 = c2_17714->v; ({ const Value t36025[] = {f2154(X_19131, f2063(X_19131, world_17716), carX_17745, s2_17737, f3_17735, dz_17727), Value(({ Value t36028 = add(({ const Value t36026 = world_17716; ({ const Value t36027[] = {X_19131}; invoke(t36026, NM(344), SITE(23094), t36027, uint32_t(1)); }); }), h5_19132); f2155(t36028, f2063(X_19131, world_17716), yh_17747, H0_17744, f3_17735, dz_17727); }))}; invoke(t36024, NM(147), SITE(23095), t36025, uint32_t(2)); }); });
}
{ double i_19133 = (num(lengthOf(l_19121->v, SITE(23096))) - 1.0);
for (; (i_19133 >= 0.0); (i_19133 = (i_19133 - 1.0))) {
(void)({ const Value t36030 = c2_17714->v; ({ const Value t36031[] = {({ Value t36034 = element(({ Value t36032 = l_19121->v; element(t36032, i_19133); }), 0.0); f2154(t36034, f2063(element(({ Value t36033 = l_19121->v; element(t36033, i_19133); }), 0.0), world_17716), carX_17745, s2_17737, f3_17735, dz_17727); }), Value(({ Value t36039 = ({ const Value t36035 = world_17716; ({ const Value t36036[] = {element(({ Value t36037 = l_19121->v; element(t36037, i_19133); }), 0.0)}; invoke(t36035, NM(344), SITE(23097), t36036, uint32_t(1)); }); }); f2155(t36039, f2063(element(({ Value t36038 = l_19121->v; element(t36038, i_19133); }), 0.0), world_17716), yh_17747, H0_17744, f3_17735, dz_17727); }))}; invoke(t36030, NM(147), SITE(23098), t36031, uint32_t(2)); }); });
} }
(void)({ const Value t36040 = c2_17714->v; invoke(t36040, NM(146), SITE(23099), nullptr, uint32_t(0)); });
(void)({ Value t36043 = c2_17714->v; ({ const Value t36042 = ({ const Value t36041[] = {low9_19120}; call(G.css_1467, undefined, t36041, uint32_t(1)); }); set(t36043, NM(49), t36042, SITE(23100)); t36042; }); });
(void)({ const Value t36044 = c2_17714->v; invoke(t36044, NM(143), SITE(23101), nullptr, uint32_t(0)); });
(void)({ const Value t36045 = c2_17714->v; invoke(t36045, NM(141), SITE(23102), nullptr, uint32_t(0)); });
for (Walk t36046(l_19121->v); t36046.next();) { const Value t36047 = listOf(t36046.now()); Value X_19134 = element(t36047, 0.0); Value h5_19135 = element(t36047, 1.0);
(void)({ const Value t36048 = c2_17714->v; ({ const Value t36049[] = {f2154(X_19134, f2063(X_19134, world_17716), carX_17745, s2_17737, f3_17735, dz_17727), Value(({ Value t36052 = add(({ const Value t36050 = world_17716; ({ const Value t36051[] = {X_19134}; invoke(t36050, NM(344), SITE(23103), t36051, uint32_t(1)); }); }), h5_19135); f2155(t36052, f2063(X_19134, world_17716), yh_17747, H0_17744, f3_17735, dz_17727); }))}; invoke(t36048, NM(147), SITE(23104), t36049, uint32_t(2)); }); });
}
(void)({ Value t36055 = c2_17714->v; ({ const Value t36054 = ({ const Value t36053[] = {up6_19119}; call(G.css_1467, undefined, t36053, uint32_t(1)); }); set(t36055, NM(140), t36054, SITE(23105)); t36054; }); });
(void)({ const double t36056 = Jmax(1.6, (0.16 * m3_19115)); set(c2_17714->v, NM(144), Value(t36056), SITE(23106)); t36056; });
(void)({ const Value t36057 = c2_17714->v; invoke(t36057, NM(145), SITE(23107), nullptr, uint32_t(0)); });
if (truthy(({ const Value t36058 = l_19121->v; ({ const Value t36059[] = {Value(function(w2070, "", 1, {}, 2))}; invoke(t36058, NM(8), SITE(23108), t36059, uint32_t(1)); }); }))) {
{
(void)({ const Value t36060 = c2_17714->v; invoke(t36060, NM(141), SITE(23109), nullptr, uint32_t(0)); });
for (Walk t36061(listed({Value(0.3), Value(0.55), Value(0.8)})); t36061.next();) { Value e_19137 = t36061.now();
{
bool pen7_19138 = false;
for (Walk t36062(l_19121->v); t36062.next();) { const Value t36063 = listOf(t36062.now()); Value X_19139 = element(t36063, 0.0); Value h5_19140 = element(t36063, 1.0);
{
if (less(h5_19140, Value(0.9), 0)) {
{
(void)(pen7_19138 = false);
continue;
}
}
Value x_19141 = f2154(X_19139, z_19113, carX_17745, s2_17737, f3_17735, dz_17727); double y_19142 = f2155(({ Value t36069 = ({ Value t36066 = ({ const Value t36064 = world_17716; ({ const Value t36065[] = {X_19139}; invoke(t36064, NM(344), SITE(23110), t36065, uint32_t(1)); }); }); add(t36066, Value((num(h5_19140) * num(e_19137)))); }); add(t36069, Value((0.05 * num(({ const Value t36067[] = {get(world_17716, NM(86), SITE(23111)), Value(834.0), Value(({ double t36068 = (num(X_19139) / 9.0); (t36068 + (num(e_19137) * 9.0)); }))}; call(G.noise_30, undefined, t36067, uint32_t(3)); }))))); }), z_19113, yh_17747, H0_17744, f3_17735, dz_17727);
if (pen7_19138) { (void)({ const Value t36070 = c2_17714->v; ({ const Value t36071[] = {x_19141, Value(y_19142)}; invoke(t36070, NM(147), SITE(23112), t36071, uint32_t(2)); }); });
 } else { (void)({ const Value t36072 = c2_17714->v; ({ const Value t36073[] = {x_19141, Value(y_19142)}; invoke(t36072, NM(148), SITE(23113), t36073, uint32_t(2)); }); });
 }
(void)(pen7_19138 = true);
}
}
}
}
(void)({ Value t36077 = c2_17714->v; ({ const Value t36076 = ({ const Value t36074[] = {({ const Value t36075[] = {low9_19120, get(L2_17771->v, NM(63), SITE(23114)), Value(0.35)}; call(G.mixc_1468, undefined, t36075, uint32_t(3)); }), Value(0.5)}; call(G.css_1467, undefined, t36074, uint32_t(2)); }); set(t36077, NM(140), t36076, SITE(23115)); t36076; }); });
(void)({ const double t36078 = 0.7; set(c2_17714->v, NM(144), Value(t36078), SITE(23116)); t36078; });
(void)({ const Value t36079 = c2_17714->v; invoke(t36079, NM(145), SITE(23117), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_19121->v = Value(array()));
return undefined;
}
// thing 52497
Value w2219(const Call& c) { (void)c;   Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17716 = c.fn->held_()[4]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value MATS_17798 = c.fn->held_()[9]; const Value line__17808 = c.fn->held_()[10]; Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box10_17715 = c.fn->held_()[18]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[25].b); const Value st4_17717 = c.fn->held_()[26]; Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__17730 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_19947 = c[0]; 
return f2013(q2_19947, f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, airy2_17809, tone3_17811, L2_17771, MATS_17798, line__17808, win3_17791, c2_17714, time_17729, bot_17748, big3_17815, here3_17742, turn4_17731, box10_17715, right_17749, hour_17787, k_17734, carX_17745, s2_17737, yh_17747, H0_17744, st4_17717, ground4_17804, gone__17730, keep4_17822, sunX_17756, view10_17752, along3_17920, inTunnel_17828, v_17724, vel_17723, X02_17846, X12_17847, line8_17807, pale2_17806, white2_17765, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818);
}
// function 56972
Value w2288(const Call& c) { (void)c;     Value p_20351 = c[0]; 
return element(p_20351, 0.0);
}
// function 58975
Value w2322(const Call& c) { Globals& G = *now_; (void)c;   const Value o_20523 = c.fn->held_()[0]; const Value q2_20526 = c.fn->held_()[1]; const Value K_20522 = c.fn->held_()[2]; const Value z_20524 = c.fn->held_()[3];  Value c2_20527 = c[0]; Value dim10_20528 = c[1]; Value x02_20529 = c[2]; 
(void)({ const Value t38957 = c2_20527; ({ const Value t38958[] = {Value((-num(x02_20529))), Value(0.0)}; invoke(t38957, NM(165), SITE(24987), t38958, uint32_t(2)); }); });
(void)({ const Value t38964 = ({ const Value t38959[] = {({ const Value t38960[] = {(equal(({ Value t38962; t38962 = ({ const Value t38963 = get(o_20523, NM(237), SITE(24989)); if (t38963.none()) goto L38961; element(t38963, 0.0); }); L38961: t38962; }), TX(1331)) ? get(o_20523, NM(237), SITE(24988)) : TX(1866))}; call(G.hexed_1721, undefined, t38960, uint32_t(1)); })}; call(dim10_20528, undefined, t38959, uint32_t(1)); }); set(c2_20527, NM(49), t38964, SITE(24990)); t38964; });
(void)({ const Value t38965 = c2_20527; ({ const Value t38966[] = {element(q2_20526, 0.0)}; invoke(t38965, NM(143), SITE(24991), t38966, uint32_t(1)); }); });
(void)({ const Value t38967 = c2_20527; ({ const Value t38968[] = {element(q2_20526, 0.0)}; invoke(t38967, NM(145), SITE(24992), t38968, uint32_t(1)); }); });
if ((({ Value t38969 = get(K_20522, NM(166), SITE(24993)); (num(t38969) / num(add(z_20524, get(K_20522, NM(257), SITE(24994))))); }) > 5.0)) {
{
(void)({ const Value t38970 = c2_20527; const Value t38972 = get(t38970, NM(144), SITE(24995)); const double t38973 = (num(t38972) * 0.7); set(t38970, NM(144), Value(t38973), SITE(24996)); t38973; });
(void)({ const Value t38974 = c2_20527; const Value t38976 = get(t38974, NM(163), SITE(24997)); const double t38977 = (num(t38976) * 0.5); set(t38974, NM(163), Value(t38977), SITE(24998)); t38977; });
(void)({ const Value t38978 = c2_20527; ({ const Value t38979[] = {element(q2_20526, 1.0)}; invoke(t38978, NM(145), SITE(24999), t38979, uint32_t(1)); }); });
(void)({ const Value t38980 = c2_20527; const Value t38982 = get(t38980, NM(163), SITE(25000)); const double t38983 = (num(t38982) / 0.5); set(t38980, NM(163), Value(t38983), SITE(25001)); t38983; });
}
}
return undefined;
}
// function 60672
Value w2382(const Call& c) { (void)c;   const Value W8_20968 = c.fn->held_()[0]; const Value i0_20955 = c.fn->held_()[1]; const Value dx_20958 = c.fn->held_()[2]; const Value want_20961 = c.fn->held_()[3];  Value i_20970 = c[0]; 
return Value(less(({ const Value t39908 = W8_20968; ({ const Value t39909[] = {Value((num(add(i0_20955, i_20970)) * num(dx_20958))), want_20961}; invoke(t39908, NM(274), SITE(25545), t39909, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 61096
Value w2425(const Call& c) { Globals& G = *now_; (void)c;   const Value z_21301 = c.fn->held_()[0]; const double X_21299 = num(c.fn->held_()[1]); const Value w_21300 = c.fn->held_()[2];  Value q2_21303 = c[0]; 
return Value((((equal(get(q2_21303, NM(9), SITE(25916)), TX(165)) && ({ Value t40490 = get(q2_21303, NM(88), SITE(25917)); less(t40490, Value((num(z_21301) - 25.0)), 1); })) && ({ Value t40494 = add(Value(X_21299), w_21300); less(t40494, Value(({ Value t40493 = get(q2_21303, NM(64), SITE(25918)); (num(t40493) - num(({ const Value t40492 = ({ Value t40491 = G.HALF2_1819; element(t40491, get(q2_21303, NM(149), SITE(25919))); }); truthy(t40492) ? t40492 : Value(50.0); }))); })), 1); })) && less(Value(X_21299), ({ Value t40497 = get(q2_21303, NM(64), SITE(25920)); add(t40497, ({ const Value t40496 = ({ Value t40495 = G.HALF2_1819; element(t40495, get(q2_21303, NM(149), SITE(25921))); }); truthy(t40496) ? t40496 : Value(50.0); })); }), 0)));
}
// Q 67480
Value f2539(Value a2_22068, Value K_22058, Value X_22059, Value z_22060) { Globals& G = *now_; 
return ({ const Value t42244[] = {K_22058, add(X_22059, a2_22068), z_22060}; call(G.spot_1992, undefined, t42244, uint32_t(3)); });
}
Value w2539(const Call& c) { (void)c; const Value K_22058 = c.fn->held_()[0]; const Value X_22059 = c.fn->held_()[1]; const Value z_22060 = c.fn->held_()[2]; return Value(f2539(c[0], K_22058, X_22059, z_22060)); }
// function 67482
Value w2541(const Call& c) { (void)c;   const Value z_22060 = c.fn->held_()[0]; const Value K_22058 = c.fn->held_()[1];  Value X12_22070 = c[0]; 
return (less(z_22060, Value(52.0), 1) ? ({ const Value t42247 = get(K_22058, NM(63), SITE(26968)); ({ const Value t42248[] = {X12_22070, z_22060}; invoke(t42247, NM(6), SITE(26969), t42248, uint32_t(2)); }); }) : ({ const Value t42249 = get(K_22058, NM(101), SITE(26970)); ({ const Value t42250[] = {X12_22070}; invoke(t42249, NM(344), SITE(26971), t42250, uint32_t(1)); }); }));
}
// heaven2 68479
Value f2567(Value E2_22249) { Globals& G = *now_; 
const Value t42709 = E2_22249; needObject(t42709); Value c2_22250 = get(t42709, NM(110), SITE(27243)); Value css11_22251 = get(t42709, NM(198), SITE(27244)); Value mixc14_22252 = get(t42709, NM(199), SITE(27245)); Value L2_22253 = get(t42709, NM(154), SITE(27246)); Value box10_22254 = get(t42709, NM(212), SITE(27247)); Value right_22255 = get(t42709, NM(272), SITE(27248)); Value yh_22256 = get(t42709, NM(587), SITE(27249)); Value time_22257 = get(t42709, NM(105), SITE(27250)); Value here3_22258 = get(t42709, NM(102), SITE(27251)); Value world_22259 = get(t42709, NM(101), SITE(27252)); Value s2_22260 = get(t42709, NM(64), SITE(27253)); Value PX_22261 = get(t42709, NM(268), SITE(27254)); Value PY_22262 = get(t42709, NM(269), SITE(27255)); Value f3_22263 = get(t42709, NM(166), SITE(27256)); double on13_22264 = ({ double t42715 = ({ Value t42713 = ({ const Value t42710 = world_22259; ({ const Value t42711[] = {s2_22260, Value(function(w2568, "", 1, {}, 2))}; invoke(t42710, NM(274), SITE(27257), t42711, uint32_t(2)); }); }); (num(t42713) * (1.0 - (0.75 * num(({ const Value t42712[] = {get(here3_22258, NM(343), SITE(27258)), Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t42712, uint32_t(3)); }))))); }); (t42715 * (1.0 - num(({ const Value t42714[] = {get(here3_22258, NM(83), SITE(27259)), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t42714, uint32_t(3)); })))); });
if ((on13_22264 < 0.03)) {
return undefined;
}
double z_22265 = 52000.0; double J4_22266 = 230000.0; double j_22267 = Jround(((num(s2_22260) - 4000.0) / J4_22266)); double X_22268 = (((j_22267 * J4_22266) + 4000.0) + (9000.0 * (num(({ const Value t42716[] = {get(world_22259, NM(86), SITE(27260)), Value(1820.0), Value(j_22267)}; call(G.hash_29, undefined, t42716, uint32_t(3)); })) - 0.5))); Value x_22269 = ({ const Value t42717[] = {Value(X_22268), Value(z_22265)}; call(PX_22261, undefined, t42717, uint32_t(2)); }); double m3_22270 = (num(f3_22263) / z_22265);
if ((less(x_22269, Value((num(get(box10_22254, NM(0), SITE(27261))) - 330.0)), 0) || less(x_22269, add(right_22255, Value(330.0)), 1))) {
return undefined;
}
Value base9_22271 = get(here3_22258, NM(344), SITE(27262)); Value rock3_22273 = ({ const Value t42718[] = {({ const Value t42719[] = {({ const Value t42720 = L2_22253; ({ const Value t42721[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t42720, NM(237), SITE(27263), t42721, uint32_t(1)); }); }), get(L2_22253, NM(246), SITE(27264)), Value((0.46 + (0.1 * num(get(L2_22253, NM(231), SITE(27265))))))}; call(mixc14_22252, undefined, t42719, uint32_t(3)); }), get(L2_22253, NM(63), SITE(27266)), Value((0.55 * (1.0 - num(get(L2_22253, NM(231), SITE(27267))))))}; call(mixc14_22252, undefined, t42718, uint32_t(3)); }); Value snow2_22274 = ({ const Value t42722[] = {({ const Value t42723[] = {get(L2_22253, NM(246), SITE(27268)), ({ const Value t42724 = L2_22253; ({ const Value t42725[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t42724, NM(237), SITE(27269), t42725, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L2_22253, NM(231), SITE(27270))))))}; call(mixc14_22252, undefined, t42723, uint32_t(3)); }), get(L2_22253, NM(288), SITE(27271)), Value((0.45 * num(get(L2_22253, NM(1299), SITE(27272)))))}; call(mixc14_22252, undefined, t42722, uint32_t(3)); });
(void)({ const Value t42726 = c2_22250; invoke(t42726, NM(54), SITE(27273), nullptr, uint32_t(0)); });
(void)({ const double t42727 = on13_22264; set(c2_22250, NM(163), Value(t42727), SITE(27274)); t42727; });
Value dome3_22276 = Value(array());
{ double e_22285 = 0.0;
for (; (e_22285 <= 44.0); (e_22285 = (e_22285 + 1.0))) {
{
double a2_22286 = ((-34.0) + ((e_22285 * 68.0) / 44.0)); double q2_22287 = std::fabs(a2_22286); Value h4_22288 = ((q2_22287 < 1.9) ? Value((5820.0 + (f2571(0.0, a2_22286, world_22259) * 0.6))) : ((q2_22287 < 7.0) ? ({ const Value t42729[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_22287 - 1.9) / 5.1), 0.86))}; call(G.mix_26, undefined, t42729, uint32_t(3)); }) : ({ const Value t42730[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_22287 - 7.0) / 27.0), 0.55))}; call(G.mix_26, undefined, t42730, uint32_t(3)); })));
(void)({ const Value t42731 = dome3_22276; ({ const Value t42732[] = {listed({Value(a2_22286), add(h4_22288, Value((f2571(1.0, a2_22286, world_22259) * ((q2_22287 < 2.0) ? 0.3 : 1.0))))})}; invoke(t42731, NM(5), SITE(27275), t42732, uint32_t(1)); }); });
}
} }
Value g_22277 = ({ const Value t42733 = c2_22250; ({ const Value t42734[] = {Value(0.0), ({ const Value t42735[] = {add(base9_22271, Value((4800.0 * 1.12))), Value(z_22265)}; call(PY_22262, undefined, t42735, uint32_t(2)); }), Value(0.0), yh_22256}; invoke(t42733, NM(233), SITE(27276), t42734, uint32_t(4)); }); });
(void)({ const Value t42736 = g_22277; ({ const Value t42737[] = {Value(0.0), ({ const Value t42738[] = {rock3_22273}; call(css11_22251, undefined, t42738, uint32_t(1)); })}; invoke(t42736, NM(234), SITE(27277), t42737, uint32_t(2)); }); });
(void)({ const Value t42739 = g_22277; ({ const Value t42740[] = {Value(0.55), ({ const Value t42741[] = {({ const Value t42742[] = {rock3_22273, get(L2_22253, NM(246), SITE(27278)), Value(0.35)}; call(mixc14_22252, undefined, t42742, uint32_t(3)); })}; call(css11_22251, undefined, t42741, uint32_t(1)); })}; invoke(t42739, NM(234), SITE(27279), t42740, uint32_t(2)); }); });
(void)({ const Value t42743 = g_22277; ({ const Value t42744[] = {Value(1.0), ({ const Value t42745[] = {get(L2_22253, NM(246), SITE(27280)), Value(0.0)}; call(css11_22251, undefined, t42745, uint32_t(2)); })}; invoke(t42743, NM(234), SITE(27281), t42744, uint32_t(2)); }); });
(void)({ const Value t42746 = g_22277; set(c2_22250, NM(49), t42746, SITE(27282)); t42746; });
(void)({ const Value t42747 = c2_22250; invoke(t42747, NM(141), SITE(27283), nullptr, uint32_t(0)); });
(void)f2569(({ Arr* t42748 = array(3); spread(t42748, dome3_22276); t42748->push(listed({Value(34.0), Value(900.0)})); t42748->push(listed({Value((-34.0)), Value(900.0)})); Value{t42748}; }), c2_22250, x_22269, m3_22270, PY_22262, base9_22271, z_22265);
(void)({ const Value t42749 = c2_22250; invoke(t42749, NM(146), SITE(27284), nullptr, uint32_t(0)); });
(void)({ const Value t42750 = c2_22250; invoke(t42750, NM(143), SITE(27285), nullptr, uint32_t(0)); });
(void)({ const Value t42751 = c2_22250; invoke(t42751, NM(141), SITE(27286), nullptr, uint32_t(0)); });
(void)f2569(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_22250, x_22269, m3_22270, PY_22262, base9_22271, z_22265);
(void)({ const Value t42752 = c2_22250; invoke(t42752, NM(146), SITE(27287), nullptr, uint32_t(0)); });
(void)({ const Value t42753 = c2_22250; invoke(t42753, NM(143), SITE(27288), nullptr, uint32_t(0)); });
(void)({ const Value t42754 = c2_22250; invoke(t42754, NM(141), SITE(27289), nullptr, uint32_t(0)); });
(void)f2569(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_22250, x_22269, m3_22270, PY_22262, base9_22271, z_22265);
(void)({ const Value t42755 = c2_22250; invoke(t42755, NM(146), SITE(27290), nullptr, uint32_t(0)); });
(void)({ const Value t42757 = ({ const Value t42756[] = {snow2_22274, Value(0.95)}; call(css11_22251, undefined, t42756, uint32_t(2)); }); set(c2_22250, NM(49), t42757, SITE(27291)); t42757; });
(void)({ const Value t42758 = c2_22250; invoke(t42758, NM(143), SITE(27292), nullptr, uint32_t(0)); });
(void)({ const Value t42759 = c2_22250; invoke(t42759, NM(141), SITE(27293), nullptr, uint32_t(0)); });
(void)f2569(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_22250, x_22269, m3_22270, PY_22262, base9_22271, z_22265);
(void)({ const Value t42760 = c2_22250; invoke(t42760, NM(146), SITE(27294), nullptr, uint32_t(0)); });
(void)({ const Value t42763 = ({ const Value t42761[] = {({ const Value t42762[] = {get(L2_22253, NM(63), SITE(27295)), get(L2_22253, NM(38), SITE(27296)), Value(0.4)}; call(mixc14_22252, undefined, t42762, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L2_22253, NM(230), SITE(27297)))))))}; call(css11_22251, undefined, t42761, uint32_t(2)); }); set(c2_22250, NM(49), t42763, SITE(27298)); t42763; });
(void)({ const Value t42764 = c2_22250; invoke(t42764, NM(143), SITE(27299), nullptr, uint32_t(0)); });
{ double e_22289 = 0.0;
for (; (e_22289 < 9.0); (e_22289 = (e_22289 + 1.0))) {
{
double a2_22290 = ({ double t42768 = ((-20.0) + (e_22289 * 5.0)); (t42768 + Jmod(({ double t42767 = (num(time_22257) * 0.02); (t42767 + (num(({ const Value t42766[] = {Value(e_22289), Value(5.0)}; call(G.hash_29, undefined, t42766, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_22291 = (3300.0 + (500.0 * num(({ const Value t42769[] = {Value(e_22289), Value(7.0)}; call(G.hash_29, undefined, t42769, uint32_t(2)); })))); Value X12_22292 = add(x_22269, Value(((a2_22290 * 1000.0) * m3_22270))); Value Y12_22293 = ({ const Value t42770[] = {add(base9_22271, Value(((h4_22291 - 1000.0) * 1.12))), Value(z_22265)}; call(PY_22262, undefined, t42770, uint32_t(2)); }); double w_22294 = (16.0 + (26.0 * num(({ const Value t42771[] = {Value(e_22289), Value(8.0)}; call(G.hash_29, undefined, t42771, uint32_t(2)); }))));
(void)({ const Value t42772 = c2_22250; invoke(t42772, NM(141), SITE(27300), nullptr, uint32_t(0)); });
(void)({ const Value t42773 = c2_22250; ({ const Value t42774[] = {X12_22292, Y12_22293, Value(w_22294), Value((1.8 + (2.0 * num(({ const Value t42775[] = {Value(e_22289), Value(9.0)}; call(G.hash_29, undefined, t42775, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU36_1985)}; invoke(t42773, NM(142), SITE(27301), t42774, uint32_t(7)); }); });
(void)({ const Value t42778 = ({ const Value t42776[] = {({ const Value t42777[] = {get(L2_22253, NM(246), SITE(27302)), G.WHITE10_1986, Value((0.5 * num(get(L2_22253, NM(231), SITE(27303)))))}; call(mixc14_22252, undefined, t42777, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_22258, NM(171), SITE(27304))))))}; call(css11_22251, undefined, t42776, uint32_t(2)); }); set(c2_22250, NM(49), t42778, SITE(27305)); t42778; });
(void)({ const Value t42779 = c2_22250; invoke(t42779, NM(143), SITE(27306), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t42780 = c2_22250; invoke(t42780, NM(61), SITE(27307), nullptr, uint32_t(0)); });
return undefined;
}
Value w2567(const Call& c) { (void)c;  return Value(f2567(c[0])); }
// G15 68486
double f2571(double n3_22283, double a2_22284, Value world_22259) { Globals& G = *now_; 
return (60.0 * num(({ const Value t42789[] = {get(world_22259, NM(86), SITE(27310)), Value((1821.0 + n3_22283)), Value((a2_22284 * 1.7))}; call(G.noise_30, undefined, t42789, uint32_t(3)); })));
}
// word3 69300
Value f2600(Value t_22569, double x_22570, double y_22571, double h4_22572, Value on13_22573, double ww_22574, Value P14_22549, Value K_22548, Value L2_22556) { Globals& G = *now_; 
return ({ const Value t43287 = P14_22549; ({ const Value t43288[] = {t_22569, Value(x_22570), Value(y_22571), Value(Jmin(h4_22572, ((ww_22574 / num(lengthOf(t_22569, SITE(27635)))) * 1.7))), ({ const Value t43289 = K_22548; ({ const Value t43290[] = {(f2599(on13_22573) ? ({ const Value t43291 = K_22548; ({ const Value t43292[] = {G.WHITE11_2038, G.WARM10_2037, Value((0.2 * num(get(L2_22556, NM(189), SITE(27636)))))}; invoke(t43291, NM(199), SITE(27637), t43292, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t43289, NM(198), SITE(27638), t43290, uint32_t(2)); }); })}; invoke(t43287, NM(60), SITE(27639), t43288, uint32_t(5)); }); });
}
// function 72189
Value w2703(const Call& c) { (void)c;   const Value z_23391 = c.fn->held_()[0];  Value q2_23414 = c[0]; 
return Value(((((equal(get(q2_23414, NM(9), SITE(28695)), TX(165)) && ({ Value t45059 = get(q2_23414, NM(88), SITE(28696)); less(t45059, add(z_23391, Value(60.0)), 0); })) && ({ Value t45060 = get(q2_23414, NM(88), SITE(28697)); less(t45060, Value((num(z_23391) - 60.0)), 1); })) || equal(get(q2_23414, NM(9), SITE(28698)), TX(17))) || equal(get(q2_23414, NM(9), SITE(28699)), TX(18))));
}
// vinerows 73950
Value f2759(Value K_23907, Value z_23908, Value i0_23909, Value N8_23910, Value x02_23911, Value dx_23912, Value SP_23913, Value Y_23914) { Globals& G = *now_; 
const Value t46108 = K_23907; needObject(t46108); Value c2_23915 = get(t46108, NM(110), SITE(29273)); Value css11_23916 = get(t46108, NM(198), SITE(29274)); Value mixc14_23917 = get(t46108, NM(199), SITE(29275)); Value L2_23918 = get(t46108, NM(154), SITE(29276)); Value tone3_23919 = get(t46108, NM(256), SITE(29277)); Value world_23920 = get(t46108, NM(101), SITE(29278)); Value PX_23921 = get(t46108, NM(268), SITE(29279)); Value sd_23922 = get(world_23920, NM(86), SITE(29280)); Value D9_23923 = element(made(SHAPE(444), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_23908); double doy_23924 = Jmod(num(({ Value t46109 = get(world_23920, NM(327), SITE(29281)); add(t46109, Value((num(get(get(K_23907, NM(103), SITE(29282)), NM(104), SITE(29283))) / 24.0))); })), 365.0); double gold_23925 = ({ Value t46112 = ({ const Value t46110[] = {Value(doy_23924), Value(95.0), Value(125.0)}; call(G.ease_28, undefined, t46110, uint32_t(3)); }); (num(t46112) * (1.0 - num(({ const Value t46111[] = {Value(doy_23924), Value(150.0), Value(175.0)}; call(G.ease_28, undefined, t46111, uint32_t(3)); })))); }); double bare__23926 = ({ Value t46115 = ({ const Value t46113[] = {Value(doy_23924), Value(150.0), Value(180.0)}; call(G.ease_28, undefined, t46113, uint32_t(3)); }); (num(t46115) * (1.0 - num(({ const Value t46114[] = {Value(doy_23924), Value(240.0), Value(270.0)}; call(G.ease_28, undefined, t46114, uint32_t(3)); })))); }); Value leaf4_23927 = ({ const Value t46116[] = {({ const Value t46117[] = {listed({Value(97.0), Value(117.0), Value(70.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold_23925)}; call(mixc14_23917, undefined, t46117, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__23926)}; call(mixc14_23917, undefined, t46116, uint32_t(3)); }); double field4_23928 = 170.0;
if (!truthy(D9_23923)) {
return undefined;
}
{ double j_23929 = (std::floor(((num(i0_23909) * num(dx_23912)) / field4_23928)) - 1.0);
for (; ({ double t46119 = j_23929; (t46119 <= std::ceil(((num(add(i0_23909, N8_23910)) * num(dx_23912)) / field4_23928))); }); (j_23929 = (j_23929 + 1.0))) {
{
if (less(({ const Value t46120[] = {sd_23922, add(Value(2530.0), z_23908), Value(j_23929)}; call(G.hash_29, undefined, t46120, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X02_23930 = ((j_23929 * field4_23928) + 8.0); double X12_23931 = ((X02_23930 + field4_23928) - 20.0); double G15_23932 = (less(z_23908, Value(200.0), 1) ? 5.4 : (less(z_23908, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t46121 = world_23920; ({ const Value t46122[] = {Value(((X02_23930 + X12_23931) / 2.0)), Value(function(w2760, "", 1, {}, 2))}; invoke(t46121, NM(274), SITE(29284), t46122, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean5_23933 = ((num(({ const Value t46123[] = {sd_23922, Value(2531.0), Value(j_23929)}; call(G.hash_29, undefined, t46123, uint32_t(3)); })) - 0.5) * 1.1); Value rows3_23934 = Value(array());
{ double X_23940 = X02_23930;
for (; (X_23940 < X12_23931); (void)(X_23940 = (X_23940 + G15_23932))) {
{
if (!truthy(({ const Value t46125 = K_23907; ({ const Value t46126[] = {Value(X_23940), Value(24.0)}; invoke(t46125, NM(277), SITE(29285), t46126, uint32_t(2)); }); }))) {
continue;
}
double u_23941 = ((X_23940 / num(dx_23912)) - num(i0_23909));
if (((u_23941 < 0.0) || (u_23941 > (num(N8_23910) - 2.0)))) {
continue;
}
Value y_23942 = ({ const Value t46127[] = {element(Y_23914, double(i32(u_23941) | i32(0.0))), element(Y_23914, (double(i32(u_23941) | i32(0.0)) + 1.0)), Value(Jmod(u_23941, 1.0))}; call(G.mix_26, undefined, t46127, uint32_t(3)); }); Value x_23943 = ({ const Value t46128[] = {Value(X_23940), z_23908}; call(PX_23921, undefined, t46128, uint32_t(2)); }); double Xb_23944 = ({ double t46129 = X_23940; (t46129 + ((lean5_23933 * num(D9_23923)) * 1.0)); }); Value zb_23945 = add(z_23908, D9_23923); Value yb_23946 = ({ const Value t46130 = K_23907; ({ const Value t46131[] = {({ const Value t46132 = get(K_23907, NM(63), SITE(29286)); ({ const Value t46133[] = {Value(Xb_23944), zb_23945}; invoke(t46132, NM(6), SITE(29287), t46133, uint32_t(2)); }); }), zb_23945}; invoke(t46130, NM(269), SITE(29288), t46131, uint32_t(2)); }); }); Value xb_23947 = ({ const Value t46134[] = {Value(Xb_23944), zb_23945}; call(PX_23921, undefined, t46134, uint32_t(2)); });
(void)({ const Value t46135 = rows3_23934; ({ const Value t46136[] = {listed({x_23943, y_23942, xb_23947, Value(Jmin(num(yb_23946), (num(y_23942) - 1.0)))})}; invoke(t46135, NM(5), SITE(29289), t46136, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows3_23934, SITE(29290)))) {
continue;
}
double m3_23935 = ({ Value t46137 = get(K_23907, NM(166), SITE(29291)); (num(t46137) / num(add(z_23908, get(K_23907, NM(257), SITE(29292))))); }); double w_23936 = Jmax(1.0, (0.95 * m3_23935)); double w2_23937 = Jmax(0.5, (0.5 * m3_23935));
if ((bare__23926 > 0.02)) {
(void)({ double t46141 = ({ double t46139 = (m3_23935 * num(add(z_23908, get(K_23907, NM(257), SITE(29293))))); (t46139 / num(({ Value t46138 = add(z_23908, D9_23923); add(t46138, get(K_23907, NM(257), SITE(29294))); }))); }); f2762(c2_23915, rows3_23934, m3_23935, t46141, ({ const Value t46140[] = {f2761(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc14_23917, tone3_23919, z_23908, L2_23918), Value((0.9 * bare__23926))}; call(css11_23916, undefined, t46140, uint32_t(2)); })); });
}
if ((bare__23926 > 0.98)) {
continue;
}
(void)({ const Value t46142 = c2_23915; invoke(t46142, NM(141), SITE(29295), nullptr, uint32_t(0)); });
for (Walk t46143(rows3_23934); t46143.next();) { const Value t46144 = listOf(t46143.now()); Value x_23949 = element(t46144, 0.0); Value y_23950 = element(t46144, 1.0); Value xb_23951 = element(t46144, 2.0); Value yb_23952 = element(t46144, 3.0);
{
double h4_23953 = (1.35 * m3_23935);
(void)({ const Value t46145 = c2_23915; ({ const Value t46146[] = {Value((num(x_23949) - (w_23936 / 2.0))), y_23950}; invoke(t46145, NM(148), SITE(29296), t46146, uint32_t(2)); }); });
(void)({ const Value t46147 = c2_23915; ({ const Value t46148[] = {Value((num(x_23949) - (w_23936 / 2.0))), Value((num(y_23950) - (h4_23953 * 0.8)))}; invoke(t46147, NM(147), SITE(29297), t46148, uint32_t(2)); }); });
(void)({ const Value t46149 = c2_23915; ({ const Value t46150[] = {Value((num(xb_23951) - (w2_23937 / 2.0))), Value((num(yb_23952) - (h4_23953 * 0.5)))}; invoke(t46149, NM(147), SITE(29298), t46150, uint32_t(2)); }); });
(void)({ const Value t46151 = c2_23915; ({ const Value t46152[] = {add(xb_23951, Value((w2_23937 / 2.0))), Value((num(yb_23952) - (h4_23953 * 0.5)))}; invoke(t46151, NM(147), SITE(29299), t46152, uint32_t(2)); }); });
(void)({ const Value t46153 = c2_23915; ({ const Value t46154[] = {add(x_23949, Value((w_23936 / 2.0))), Value((num(y_23950) - h4_23953))}; invoke(t46153, NM(147), SITE(29300), t46154, uint32_t(2)); }); });
(void)({ const Value t46155 = c2_23915; ({ const Value t46156[] = {add(x_23949, Value((w_23936 / 2.0))), y_23950}; invoke(t46155, NM(147), SITE(29301), t46156, uint32_t(2)); }); });
(void)({ const Value t46157 = c2_23915; invoke(t46157, NM(146), SITE(29302), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46165 = ({ const Value t46158[] = {({ const Value t46159[] = {({ const Value t46160[] = {z_23908, ({ const Value t46161 = L2_23918; ({ const Value t46162[] = {leaf4_23927}; invoke(t46161, NM(237), SITE(29303), t46162, uint32_t(1)); }); })}; call(tone3_23919, undefined, t46160, uint32_t(2)); }), get(L2_23918, NM(63), SITE(29304)), Value(({ double t46164 = (0.1 + (0.34 * (1.0 - num(get(L2_23918, NM(231), SITE(29305)))))); (t46164 + (0.1 * num(({ const Value t46163[] = {sd_23922, Value(2532.0), Value(j_23929)}; call(G.hash_29, undefined, t46163, uint32_t(3)); })))); }))}; call(mixc14_23917, undefined, t46159, uint32_t(3)); }), Value((0.92 * (1.0 - bare__23926)))}; call(css11_23916, undefined, t46158, uint32_t(2)); }); set(c2_23915, NM(49), t46165, SITE(29306)); t46165; });
(void)({ const Value t46166 = c2_23915; invoke(t46166, NM(143), SITE(29307), nullptr, uint32_t(0)); });
if (less(z_23908, Value(100.0), 0)) {
{
(void)({ const Value t46168 = ({ const Value t46167[] = {get(K_23907, NM(204), SITE(29308)), Value((0.16 * (1.0 - bare__23926)))}; call(css11_23916, undefined, t46167, uint32_t(2)); }); set(c2_23915, NM(140), t46168, SITE(29309)); t46168; });
(void)({ const double t46169 = 0.6; set(c2_23915, NM(144), Value(t46169), SITE(29310)); t46169; });
(void)({ const Value t46170 = c2_23915; invoke(t46170, NM(145), SITE(29311), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// at14 79949
Value f2829(double n3_24641, Value f3_24642, Value K_24634, Value o_24635, Value z_24636, Value H6_24637) { 
return f2319(K_24634, o_24635, z_24636, H6_24637, n3_24641, Value(function(w2830, "", 4, {f3_24642}, 2)));
}
// function 80055
Value w2847(const Call& c) { (void)c;   const double a2_24728 = num(c.fn->held_()[0]); const double w_24729 = num(c.fn->held_()[1]); const double top2_24727 = num(c.fn->held_()[2]);  Value e_24761 = c[0]; 
return listed({listed({Value(((a2_24728 + 1.0) + ((num(e_24761) * (w_24729 - 4.0)) / 4.0))), Value((top2_24727 + 0.3))}), listed({Value(((a2_24728 + 1.0) + ((num(e_24761) * (w_24729 - 4.0)) / 4.0))), Value((top2_24727 + 1.1))})});
}
// function 80117
Value w2855(const Call& c) { (void)c;   const double y_24802 = num(c.fn->held_()[0]); const double w_24783 = num(c.fn->held_()[1]);  Value x_24806 = c[0]; 
return listed({listed({listed({x_24806, Value((y_24802 + 2.3))}), listed({add(x_24806, Value(0.5)), Value((y_24802 + 2.8))})}), listed({listed({add(x_24806, Value(((w_24783 + 1.0) / 4.0))), Value((y_24802 + 2.3))}), listed({Value((num(add(x_24806, Value(((w_24783 + 1.0) / 4.0)))) - 0.5)), Value((y_24802 + 2.8))})})});
}
// r 85510
Value f2951(double i_25670, Value Q_25662, Value z_25663, double j_25664) { Globals& G = *now_; 
return ({ const Value t50030[] = {({ const Value t50031 = get(Q_25662, NM(1580), SITE(31512)); !t50031.none() ? t50031 : get(Q_25662, NM(86), SITE(31513)); }), Value((7100.0 + i_25670)), Value(double(i32(num(z_25663)) | i32(0.0))), Value(j_25664)}; call(G.hash_29, undefined, t50030, uint32_t(4)); });
}
// function 86207
Value w3039(const Call& c) { (void)c;   const Value U2_26177 = c.fn->held_()[0]; const Value out8_26179 = c.fn->held_()[1]; const Value K_26175 = c.fn->held_()[2]; const Value Q_26176 = c.fn->held_()[3];  Value i_26180 = c[0]; Value r_26181 = c[1]; 
double X_26182 = (num(add(i_26180, Value(0.5))) * 26.0);
if (!truthy(({ const Value t51203 = U2_26177; ({ const Value t51204[] = {Value(X_26182), Value(56.0), Value(16.0)}; invoke(t51203, NM(1106), SITE(32257), t51204, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t51205[] = {Value(0.0)}; call(r_26181, undefined, t51205, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t51206 = out8_26179; ({ const Value t51207[] = {listed({Value(56.0), Value(function(w3040, "", 0, {U2_26177, Value(X_26182), r_26181}, 2))})}; invoke(t51206, NM(5), SITE(32258), t51207, uint32_t(1)); }); });
} else {
if (less(({ const Value t51208[] = {Value(0.0)}; call(r_26181, undefined, t51208, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t51209 = out8_26179; ({ const Value t51210[] = {listed({Value(55.0), Value(function(w3041, "", 0, {r_26181, K_26175, Q_26176, U2_26177, Value(X_26182), i_26180}, 2))})}; invoke(t51209, NM(5), SITE(32259), t51210, uint32_t(1)); }); });
} else {
(void)({ const Value t51211 = out8_26179; ({ const Value t51212[] = {listed({Value(55.0), Value(function(w3042, "", 0, {K_26175, Q_26176, U2_26177, Value(X_26182), i_26180}, 2))})}; invoke(t51211, NM(5), SITE(32260), t51212, uint32_t(1)); }); });
}
}
return undefined;
}
// mixc 87124
Value w3139(const Call& c) { (void)c;     Value p_26836 = c[0]; 
return p_26836;
}
// edgeOf2 88189
Value f3200(Value K_27383, Value q2_27384, Value S37_27385, double k_27386) { Globals& G = *now_; 
Value X_27387 = element(get(q2_27384, NM(1564), SITE(33928)), k_27386); Value o_27388 = element(get(S37_27385, NM(94), SITE(33929)), k_27386); double m3_27389 = ({ Value t53997 = get(K_27383, NM(166), SITE(33930)); (num(t53997) / num(({ Value t53996 = G.Z0_2642; add(t53996, get(K_27383, NM(257), SITE(33931))); }))); }); const Value t53999 = ({ const Value t53998[] = {K_27383, X_27387}; call(G.quadOf_2670, undefined, t53998, uint32_t(2)); }); needObject(t53999); Value p_27390 = get(t53999, NM(584), SITE(33932)); Value P14_27391 = ({ Arr* t54000 = array(4); t54000->push(K_27383); spread(t54000, ({ const Value t54001[] = {G.Z0_2642, Value(0.0)}; call(p_27390, undefined, t54001, uint32_t(2)); })); t54000->push(Value(m3_27389)); t54000->push(({ const Value t54002 = K_27383; ({ const Value t54003[] = {G.BLACK17_2647, Value(0.7)}; invoke(t54002, NM(198), SITE(33933), t54003, uint32_t(2)); }); })); const Value t54000r = call(G.pen5_2078, undefined, t54000->a, uint32_t(t54000->n)); keep(t54000); t54000r; }); double up6_27392 = (G.HALF3_2645 * num(o_27388));
(void)({ const double t54004 = 0.9; set(get(K_27383, NM(110), SITE(33934)), NM(144), Value(t54004), SITE(33935)); t54004; });
if (((G.HALF3_2645 - up6_27392) > 0.03)) {
(void)f3186(K_27383, P14_27391, 0.0, (G.HALF3_2645 - up6_27392), 1.0);
}
if (({ double t54005 = (G.HALF3_2645 + up6_27392); (t54005 < G.H3_2644); })) {
(void)({ double t54007 = (G.HALF3_2645 + up6_27392); f3186(K_27383, P14_27391, t54007, ({ double t54006 = G.H3_2644; Jmin(t54006, (G.GATE_2476 + up6_27392)); }), (-1.0)); });
}
return undefined;
}
// function 92720
Value w3461(const Call& c) { (void)c;   const double a2_29254 = num(c.fn->held_()[0]); const double w_29255 = num(c.fn->held_()[1]);  Value __29276 = c[0]; Value e_29277 = c[1]; 
return listed({listed({Value(((a2_29254 + 0.5) + ((num(e_29277) * w_29255) * 0.055))), Value(0.0)}), listed({Value(((a2_29254 + 0.62) + ((num(e_29277) * w_29255) * 0.055))), Value(1.0)})});
}
// function 97575
Value w3584(const Call& c) { (void)c;     Value q2_30266 = c[0]; 
return Value((truthy(get(q2_30266, NM(1533), SITE(37579))) ? 1.0 : 0.0));
}
// banks 97658
Value f3604(Value sc_30401, Value L2_30402, Value out8_30403, double S03_30404, Value len_30405, Value free4_30406) { Globals& G = *now_; 
if (!truthy(({ Value t61022 = G.PLOTS_3045; element(t61022, get(get(get(sc_30401, NM(30), SITE(37646)), NM(63), SITE(37647)), NM(1), SITE(37648))); }))) {
return undefined;
}
Value col_30407 = ({ const Value t61023 = sc_30401; ({ const Value t61024[] = {f699(listed({Value(112.0), Value(122.0), Value(66.0)}), undefined)}; invoke(t61023, NM(253), SITE(37649), t61024, uint32_t(1)); }); }); Value low9_30408 = f699(listed({Value(92.0), Value(100.0), Value(56.0)}), undefined);
for (Walk t61025(listed({Value((-1.0)), Value(1.0)})); t61025.next();) { Value side7_30409 = t61025.now();
{

{ double n3_30421 = 8.0;
for (; (n3_30421 <= 10.0); (n3_30421 = (n3_30421 + 1.0))) {
{
Value z0_30422 = ({ Value t61028 = ({ Value t61027 = G.Z4_3042; element(t61027, (n3_30421 + 1.0)); }); add(t61028, Value(((n3_30421 == 10.0) ? 4.0 : 0.0))); }); Value z1_30423 = ({ Value t61029 = G.Z4_3042; element(t61029, n3_30421); });
Value last3_30424 = null;
{ double X_30425 = (S03_30404 + 5.0);
for (; ({ double t61031 = X_30425; less(Value(t61031), add(Value(S03_30404), len_30405), 0); }); (void)(X_30425 = (X_30425 + 10.0))) {
{
Value r_30426 = ({ double t61032 = X_30425; f3578(sc_30401, Value(t61032), Value(n3_30421), side7_30409); });
if ((!truthy(r_30426) || !truthy(({ const Value t61033[] = {Value(X_30425), Value(4.0)}; call(free4_30406, undefined, t61033, uint32_t(2)); })))) {
{
(void)(last3_30424 = null);
continue;
}
}
{
Value a2_30427 = f3605(Value((X_30425 - 5.0)), z1_30423, sc_30401, out8_30403, side7_30409); Value b_30428 = f3605(Value((X_30425 + 5.0)), z1_30423, sc_30401, out8_30403, side7_30409);
if (truthy(({ const Value t61036 = ({ const Value t61034 = a2_30427; !truthy(t61034) ? t61034 : b_30428; }); !truthy(t61036) ? t61036 : Value((std::fabs(({ Value t61035 = get(a2_30427, NM(167), SITE(37650)); (num(t61035) - num(get(b_30428, NM(167), SITE(37651)))); })) < 3.0)); }))) {
{
(void)({ const Value t61037 = L2_30402; ({ const Value t61038[] = {({ const Value t61039 = a2_30427; ({ const Value t61040[] = {Value((num(get(a2_30427, NM(167), SITE(37652))) - 0.1)), Value((-0.5))}; invoke(t61039, NM(599), SITE(37653), t61040, uint32_t(2)); }); }), ({ const Value t61041 = b_30428; ({ const Value t61042[] = {Value((num(get(b_30428, NM(167), SITE(37654))) - 0.1)), Value((-0.5))}; invoke(t61041, NM(599), SITE(37655), t61042, uint32_t(2)); }); }), ({ const Value t61043 = b_30428; ({ const Value t61044[] = {add(get(b_30428, NM(167), SITE(37656)), Value(0.34)), Value(0.0)}; invoke(t61043, NM(599), SITE(37657), t61044, uint32_t(2)); }); }), ({ const Value t61045 = a2_30427; ({ const Value t61046[] = {add(get(a2_30427, NM(167), SITE(37658)), Value(0.34)), Value(0.0)}; invoke(t61045, NM(599), SITE(37659), t61046, uint32_t(2)); }); }), col_30407, Value(0.0)}; invoke(t61037, NM(1605), SITE(37660), t61038, uint32_t(6)); }); });
(void)({ const Value t61047 = L2_30402; ({ const Value t61048[] = {({ const Value t61049 = a2_30427; ({ const Value t61050[] = {add(get(a2_30427, NM(167), SITE(37661)), Value(0.34)), Value(0.0)}; invoke(t61049, NM(599), SITE(37662), t61050, uint32_t(2)); }); }), ({ const Value t61051 = b_30428; ({ const Value t61052[] = {add(get(b_30428, NM(167), SITE(37663)), Value(0.34)), Value(0.0)}; invoke(t61051, NM(599), SITE(37664), t61052, uint32_t(2)); }); }), ({ const Value t61053 = b_30428; ({ const Value t61054[] = {Value((num(get(b_30428, NM(167), SITE(37665))) - 0.1)), Value(0.5)}; invoke(t61053, NM(599), SITE(37666), t61054, uint32_t(2)); }); }), ({ const Value t61055 = a2_30427; ({ const Value t61056[] = {Value((num(get(a2_30427, NM(167), SITE(37667))) - 0.1)), Value(0.5)}; invoke(t61055, NM(599), SITE(37668), t61056, uint32_t(2)); }); }), low9_30408, Value(0.0)}; invoke(t61047, NM(1605), SITE(37669), t61048, uint32_t(6)); }); });
}
}
}
if ((!equal(last3_30424, null) && ({ Value t61057 = last3_30424; !equal(t61057, element(r_30426, 2.0)); }))) {
{
Value G15_30429 = element(r_30426, 2.0); double M7_30430 = 3.0;
{ double j_30431 = 0.0;
for (; (j_30431 < M7_30430); (j_30431 = (j_30431 + 1.0))) {
{
Value za_30432 = ({ const Value t61059[] = {z0_30422, z1_30423, Value((j_30431 / M7_30430))}; call(G.mix_26, undefined, t61059, uint32_t(3)); }); Value zb_30433 = ({ const Value t61060[] = {z0_30422, z1_30423, Value(((j_30431 + 1.0) / M7_30430))}; call(G.mix_26, undefined, t61060, uint32_t(3)); }); Value a2_30434 = f3605(Value((num(G15_30429) - 0.5)), za_30432, sc_30401, out8_30403, side7_30409); Value a22_30435 = f3605(add(G15_30429, Value(0.5)), za_30432, sc_30401, out8_30403, side7_30409); Value b_30436 = f3605(Value((num(G15_30429) - 0.5)), zb_30433, sc_30401, out8_30403, side7_30409); Value b2_30437 = f3605(add(G15_30429, Value(0.5)), zb_30433, sc_30401, out8_30403, side7_30409);
if (((((!truthy(a2_30434) || !truthy(b_30436)) || !truthy(a22_30435)) || !truthy(b2_30437)) || (std::fabs(({ Value t61061 = get(a2_30434, NM(167), SITE(37670)); (num(t61061) - num(get(b_30436, NM(167), SITE(37671)))); })) > 4.0))) {
continue;
}
(void)({ const Value t61062 = L2_30402; ({ const Value t61063[] = {({ const Value t61064 = a2_30434; ({ const Value t61065[] = {add(get(a2_30434, NM(167), SITE(37672)), Value(0.3)), Value(0.0)}; invoke(t61064, NM(599), SITE(37673), t61065, uint32_t(2)); }); }), ({ const Value t61066 = a22_30435; ({ const Value t61067[] = {add(get(a2_30434, NM(167), SITE(37674)), Value(0.3)), Value(0.0)}; invoke(t61066, NM(599), SITE(37675), t61067, uint32_t(2)); }); }), ({ const Value t61068 = b2_30437; ({ const Value t61069[] = {add(get(b_30436, NM(167), SITE(37676)), Value(0.3)), Value(0.0)}; invoke(t61068, NM(599), SITE(37677), t61069, uint32_t(2)); }); }), ({ const Value t61070 = b_30436; ({ const Value t61071[] = {add(get(b_30436, NM(167), SITE(37678)), Value(0.3)), Value(0.0)}; invoke(t61070, NM(599), SITE(37679), t61071, uint32_t(2)); }); }), col_30407, Value(0.0)}; invoke(t61062, NM(1605), SITE(37680), t61063, uint32_t(6)); }); });
Value u_30438 = f3605(Value((num(G15_30429) - 0.5)), za_30432, sc_30401, out8_30403, side7_30409); Value v_30439 = f3605(Value((num(G15_30429) - 0.5)), zb_30433, sc_30401, out8_30403, side7_30409);
(void)({ const Value t61072 = L2_30402; ({ const Value t61073[] = {({ const Value t61074 = u_30438; ({ const Value t61075[] = {Value((num(get(a2_30434, NM(167), SITE(37681))) - 0.1)), Value(0.0)}; invoke(t61074, NM(599), SITE(37682), t61075, uint32_t(2)); }); }), ({ const Value t61076 = u_30438; ({ const Value t61077[] = {add(get(a2_30434, NM(167), SITE(37683)), Value(0.3)), Value(0.0)}; invoke(t61076, NM(599), SITE(37684), t61077, uint32_t(2)); }); }), ({ const Value t61078 = v_30439; ({ const Value t61079[] = {add(get(b_30436, NM(167), SITE(37685)), Value(0.3)), Value(0.0)}; invoke(t61078, NM(599), SITE(37686), t61079, uint32_t(2)); }); }), ({ const Value t61080 = v_30439; ({ const Value t61081[] = {Value((num(get(b_30436, NM(167), SITE(37687))) - 0.1)), Value(0.0)}; invoke(t61080, NM(599), SITE(37688), t61081, uint32_t(2)); }); }), low9_30408, Value(0.0)}; invoke(t61072, NM(1605), SITE(37689), t61073, uint32_t(6)); }); });
}
} }
}
}
(void)(last3_30424 = element(r_30426, 2.0));
}
} }
}
} }
}
}
return undefined;
}
// pick7 97716
Value f3608(Value l_30452, Value u_30453) { 
return element(l_30452, double(i32((num(u_30453) * num(lengthOf(l_30452, SITE(37722))))) | i32(0.0)));
}
// P14 98719
Value f3691(double u_31046, double v_31047, double x02_31041, double d_31007, double y12_31043, Box* frame5_30992) { 
return listed({Value((x02_31041 - ((d_31007 * u_31046) * 0.52))), Value((((y12_31043 - 0.02) - (v_31047 * 0.32)) + (0.05 * std::sin(num(add(Value((u_31046 * 5.0)), frame5_30992->v))))))});
}
// function 101989
Value w3786(const Call& c) { Globals& G = *now_; (void)c;   const Value l_31690 = c.fn->held_()[0]; const Value by2_31695 = c.fn->held_()[1]; const double G15_31693 = num(c.fn->held_()[2]); const Value box10_31691 = c.fn->held_()[3];  Value i_31708 = c[0]; Value n3_31709 = c[1]; 
Value s2_31710 = element(l_31690, i_31708);
{ double r_31711 = 0.0; bool go4_31712 = true;
for (; (go4_31712 && (r_31711 < 6.0)); (r_31711 = (r_31711 + 1.0))) {
{
(void)(go4_31712 = false);
{ double m3_31713 = 0.0;
for (; less(Value(m3_31713), n3_31709, 0); (m3_31713 = (m3_31713 + 1.0))) {
{
Value q2_31714 = element(l_31690, element(by2_31695, m3_31713));
if (!f3780(i_31708, element(by2_31695, m3_31713), box10_31691)) {
continue;
}
bool wide4_31715 = less(({ const Value t63320[] = {get(s2_31710, NM(304), SITE(39097)), get(s2_31710, NM(610), SITE(39098)), get(q2_31714, NM(304), SITE(39099)), get(q2_31714, NM(610), SITE(39100))}; call(G.cross3_3220, undefined, t63320, uint32_t(4)); }), Value(0.15), 1); bool deep4_31716 = less(({ const Value t63321[] = {get(s2_31710, NM(76), SITE(39101)), ({ Value t63322 = get(s2_31710, NM(76), SITE(39102)); add(t63322, get(s2_31710, NM(840), SITE(39103))); }), get(q2_31714, NM(76), SITE(39104)), ({ Value t63323 = get(q2_31714, NM(76), SITE(39105)); add(t63323, get(q2_31714, NM(840), SITE(39106))); })}; call(G.cross3_3220, undefined, t63321, uint32_t(4)); }), Value(0.15), 1);
if ((wide4_31715 && less(({ const Value t63324[] = {Value(({ double t63327 = ({ Value t63326 = ({ Value t63325 = get(s2_31710, NM(76), SITE(39107)); add(t63325, get(s2_31710, NM(840), SITE(39108))); }); (num(t63326) - num(get(q2_31714, NM(76), SITE(39109)))); }); (t63327 - num(get(q2_31714, NM(840), SITE(39110)))); }))}; call(G.abs10_3211, undefined, t63324, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t63328 = s2_31710; const Value t63330 = get(t63328, NM(840), SITE(39111)); const Value t63331 = add(t63330, Value((less(get(s2_31710, NM(840), SITE(39112)), Value(0.5), 1) ? (-G15_31693) : G15_31693))); set(t63328, NM(840), t63331, SITE(39113)); t63331; });
(void)(go4_31712 = true);
}
}
if ((wide4_31715 && less(({ const Value t63332[] = {Value(({ Value t63333 = get(s2_31710, NM(76), SITE(39114)); (num(t63333) - num(get(q2_31714, NM(76), SITE(39115)))); }))}; call(G.abs10_3211, undefined, t63332, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t63334 = s2_31710; const Value t63336 = get(t63334, NM(76), SITE(39116)); const double t63337 = (num(t63336) - G15_31693); set(t63334, NM(76), Value(t63337), SITE(39117)); t63337; });
(void)({ const Value t63338 = s2_31710; const Value t63340 = get(t63338, NM(840), SITE(39118)); const Value t63341 = add(t63340, Value(G15_31693)); set(t63338, NM(840), t63341, SITE(39119)); t63341; });
(void)(go4_31712 = true);
}
}
if (((((wide4_31715 && deep4_31716) && !truthy(get(s2_31710, NM(217), SITE(39120)))) && !truthy(get(q2_31714, NM(217), SITE(39121)))) && less(({ const Value t63342[] = {Value(({ Value t63343 = get(s2_31710, NM(612), SITE(39122)); (num(t63343) - num(get(q2_31714, NM(612), SITE(39123)))); }))}; call(G.abs10_3211, undefined, t63342, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t63346 = ({ const Value t63344 = get(s2_31710, NM(584), SITE(39124)); ({ const Value t63345[] = {Value(function(w3787, "", 1, {s2_31710, Value(G15_31693)}, 2))}; invoke(t63344, NM(41), SITE(39125), t63345, uint32_t(1)); }); }); set(s2_31710, NM(584), t63346, SITE(39126)); t63346; });
(void)({ const Value t63347 = s2_31710; const Value t63349 = get(t63347, NM(612), SITE(39127)); const double t63350 = (num(t63349) - G15_31693); set(t63347, NM(612), Value(t63350), SITE(39128)); t63350; });
(void)(go4_31712 = true);
}
}
if ((deep4_31716 && less(({ const Value t63351[] = {Value(({ Value t63352 = get(s2_31710, NM(304), SITE(39129)); (num(t63352) - num(get(q2_31714, NM(304), SITE(39130)))); }))}; call(G.abs10_3211, undefined, t63351, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3781(s2_31710, get(s2_31710, NM(304), SITE(39131)), G15_31693);
(void)({ const Value t63353 = s2_31710; const Value t63355 = get(t63353, NM(304), SITE(39132)); const Value t63356 = add(t63355, Value(G15_31693)); set(t63353, NM(304), t63356, SITE(39133)); t63356; });
(void)(go4_31712 = true);
}
}
if ((deep4_31716 && less(({ const Value t63357[] = {Value(({ Value t63358 = get(s2_31710, NM(610), SITE(39134)); (num(t63358) - num(get(q2_31714, NM(610), SITE(39135)))); }))}; call(G.abs10_3211, undefined, t63357, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3781(s2_31710, get(s2_31710, NM(610), SITE(39136)), (-G15_31693));
(void)({ const Value t63359 = s2_31710; const Value t63361 = get(t63359, NM(610), SITE(39137)); const double t63362 = (num(t63361) - G15_31693); set(t63359, NM(610), Value(t63362), SITE(39138)); t63362; });
(void)(go4_31712 = true);
}
}
}
} }
}
} }
(void)({ const double t63364 = ({ Value t63363 = get(s2_31710, NM(610), SITE(39139)); (num(t63363) - num(get(s2_31710, NM(304), SITE(39140)))); }); set(s2_31710, NM(30), Value(t63364), SITE(39141)); t63364; });
return undefined;
}
// sheet 102840
Value w3922(const Call& c) { (void)c;   const Value at14_32402 = c.fn->held_()[0]; const Value out8_32392 = c.fn->held_()[1]; const Value off3_32394 = c.fn->held_()[2]; const Value sg_32398 = c.fn->held_()[3]; const Value cols_32400 = c.fn->held_()[4]; const Value sc_32390 = c.fn->held_()[5]; const Value M7_32399 = c.fn->held_()[6]; const Value lots_32404 = c.fn->held_()[7]; const Value drawn_32396 = c.fn->held_()[8]; const Value ground4_32395 = c.fn->held_()[9];  Value x_32435 = c[0]; Value b_32436 = c[1]; 
Value q2_32437 = f3916(x_32435, b_32436, off3_32394, sg_32398, cols_32400, sc_32390, M7_32399, out8_32392);
return listed({element(q2_32437, 0.0), Value(({ Value t64440 = element(f3918(x_32435, lots_32404, drawn_32396, ground4_32395, off3_32394, sg_32398, M7_32399, cols_32400, sc_32390, out8_32392), 0.0); (num(t64440) - num(get(out8_32392, NM(33), SITE(40082)))); })), element(q2_32437, 1.0)});
}
// at14 102993
double f3938(Value p2_32546, Value X_32536, double W8_32538) { Globals& G = *now_; 
double e_32547 = (1.0 / 1.24); double v_32548 = (less(p2_32546, Value(0.0), 2) ? (e_32547 * (1.0 - std::sqrt(num(({ const Value t64637[] = {Value(((-num(p2_32546)) / 12.0))}; call(G.clamp11_3250, undefined, t64637, uint32_t(1)); }))))) : (e_32547 + ((1.0 - e_32547) * num(({ const Value t64638[] = {Value(std::sqrt((num(p2_32546) / 1.2)))}; call(G.clamp11_3250, undefined, t64638, uint32_t(1)); })))));
return ((num(X_32536) - W8_32538) + (v_32548 * W8_32538));
}
// clump 104302
Value f4058(double X_33311, double z_33312, Value side7_33313, double wide4_33314, double H6_33315, Value seed2_33316, Value sc_33294, Value L2_33295, Value out8_33298) { 
double M7_33317 = 12.0; double deep4_33318 = Jmin((wide4_33314 * 0.6), (z_33312 * 0.12)); Value R3_33319 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_33320 = f4066(X_33311, Value(z_33312), side7_33313, sc_33294, out8_33298); Value l_33321 = ({ const Value t65920 = R3_33319; ({ const Value t65921[] = {Value(function(w4059, "", 2, {Value(M7_33317), seed2_33316, Value(X_33311), Value(wide4_33314), Value(z_33312), Value(deep4_33318), side7_33313, c0_33320, Value(H6_33315), sc_33294, out8_33298}, 2))}; invoke(t65920, NM(41), SITE(41020), t65921, uint32_t(1)); }); }); Value top2_33322 = ({ const Value t65922 = c0_33320; ({ const Value t65923[] = {add(get(c0_33320, NM(167), SITE(41021)), Value(H6_33315))}; invoke(t65922, NM(599), SITE(41022), t65923, uint32_t(1)); }); });
{ Box* e_33331 = box(Value(0.0));
for (bool t65924 = false;; t65924 = true) { if (t65924) { e_33331 = box(e_33331->v); (e_33331->v = Value((num(e_33331->v) + 1.0)));
 } if (!({ Value t65925 = e_33331->v; less(t65925, lengthOf(R3_33319, SITE(41023)), 0); })) break;
{ Box* i_33332 = box(Value(0.0));
for (bool t65926 = false;; t65926 = true) { if (t65926) { i_33332 = box(i_33332->v); (i_33332->v = Value((num(i_33332->v) + 1.0)));
 } if (!less(i_33332->v, Value(M7_33317), 0)) break;
{
double k_33333 = Jmod(num(add(i_33332->v, Value(1.0))), M7_33317); double sun_33334 = ({ double t65927 = (0.8 + ((0.16 * num(e_33331->v)) / 3.0)); (t65927 + (0.1 * std::cos((((num(add(i_33332->v, Value(0.5))) / M7_33317) * 6.2832) + 1.9)))); }); Value c2_33335 = ({ const Value t65928 = sc_33294; ({ const Value t65929[] = {({ const Value t65930 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t65931[] = {Value(function(w4061, "", 1, {Value(sun_33334), seed2_33316, Value(reinterpret_cast<uint64_t>(e_33331), 0), Value(reinterpret_cast<uint64_t>(i_33332), 0)}, 2))}; invoke(t65930, NM(41), SITE(41024), t65931, uint32_t(1)); }); }), Value(0.5)}; invoke(t65928, NM(253), SITE(41025), t65929, uint32_t(2)); }); });
(void)({ const Value t65932 = L2_33295; ({ const Value t65933[] = {({ Value t65934 = element(l_33321, e_33331->v); element(t65934, i_33332->v); }), element(element(l_33321, e_33331->v), k_33333), ({ const Value t65938 = ({ Value t65936; t65936 = ({ const Value t65937 = element(l_33321, add(e_33331->v, Value(1.0))); if (t65937.none()) goto L65935; element(t65937, k_33333); }); L65935: t65936; }); truthy(t65938) ? t65938 : top2_33322; }), ({ const Value t65942 = ({ Value t65940; t65940 = ({ const Value t65941 = element(l_33321, add(e_33331->v, Value(1.0))); if (t65941.none()) goto L65939; element(t65941, num(i_33332->v)); }); L65939: t65940; }); truthy(t65942) ? t65942 : top2_33322; }), c2_33335, Value(4.0), ({ Value t65943 = i_33332->v; f4062(num(t65943), element(element(R3_33319, e_33331->v), 0.0), M7_33317, wide4_33314, seed2_33316, H6_33315); }), ({ Value t65944 = add(i_33332->v, Value(1.0)); f4062(num(t65944), element(element(R3_33319, e_33331->v), 0.0), M7_33317, wide4_33314, seed2_33316, H6_33315); }), ({ Value t65949 = add(i_33332->v, Value(1.0)); f4062(num(t65949), ({ const Value t65948 = ({ Value t65946; t65946 = ({ const Value t65947 = element(R3_33319, add(e_33331->v, Value(1.0))); if (t65947.none()) goto L65945; element(t65947, 0.0); }); L65945: t65946; }); truthy(t65948) ? t65948 : Value(1.0); }), M7_33317, wide4_33314, seed2_33316, H6_33315); }), ({ Value t65954 = i_33332->v; f4062(num(t65954), ({ const Value t65953 = ({ Value t65951; t65951 = ({ const Value t65952 = element(R3_33319, add(e_33331->v, Value(1.0))); if (t65952.none()) goto L65950; element(t65952, 0.0); }); L65950: t65951; }); truthy(t65953) ? t65953 : Value(1.0); }), M7_33317, wide4_33314, seed2_33316, H6_33315); })}; invoke(t65932, NM(1605), SITE(41026), t65933, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// a2 106632
double f4149(double q2_33793, double H6_33762, Value d_33763, double W8_33761, double i2_33790) { 
return (((q2_33793 >= 0.0) && (q2_33793 < H6_33762)) ? (num(element(d_33763, ((q2_33793 * W8_33761) + i2_33790))) / 255.0) : 0.0);
}
// function 106896
Value w4192(const Call& c) { (void)c;     Value p_34082 = c[0]; Value q2_34083 = c[1]; 
return Value((num(p_34082) - num(q2_34083)));
}
// quad2 107110
Value f4251(Value q2_34330, Value f3_34331, double k_34332, double md_34333, Value n4_34334, Value put5_33867, Value V3_33866, Value len_33829) { 
for (Walk t67545(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t67545.next();) { Value i_34335 = t67545.now();
(void)({ Value t67547 = element(q2_34330, i_34335); f4187(t67547, ({ const Value t67546[] = {element(q2_34330, i_34335)}; call(f3_34331, undefined, t67546, uint32_t(1)); }), Value(k_34332), Value(md_34333), n4_34334, V3_33866, len_33829); });
}
return undefined;
}
// lug 110944
Value f4354(Value P14_34873, double x_34874, double r_34875, double w_34876, Value small9_34877) { Globals& G = *now_; 
Value d_34878 = ({ const Value t68590[] = {Value((x_34874 - (w_34876 / 2.0))), Value(0.0), Value((x_34874 + (w_34876 / 2.0))), Value((2.0 * r_34875)), Value((w_34876 * 0.22))}; call(G.bx_3413, undefined, t68590, uint32_t(5)); });
(void)({ const Value t68591 = P14_34873; ({ const Value t68592[] = {d_34878, TX(2468)}; invoke(t68591, NM(76), SITE(42314), t68592, uint32_t(2)); }); });
double n3_34879 = (truthy(small9_34877) ? 9.0 : 11.0);
{ double i_34880 = 0.0;
for (; (i_34880 < n3_34879); (i_34880 = (i_34880 + 1.0))) {
{
Value y_34881 = ({ const Value t68594[] = {Value(4.0), Value(((2.0 * r_34875) - 8.0)), Value((i_34880 / (n3_34879 - 1.0)))}; call(G.I_3411, undefined, t68594, uint32_t(3)); }); double k_34882 = (std::cos((((num(y_34881) / r_34875) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t68595 = P14_34873; ({ const Value t68596[] = {glue({TX(1625), Value(((x_34874 - (w_34876 / 2.0)) + 1.0)), TX(25), ({ const Value t68597[] = {Value((num(y_34881) - (k_34882 * 0.2)))}; call(G.N4_3410, undefined, t68597, uint32_t(1)); }), TX(2426), Value((x_34874 - 1.0)), TX(25), ({ const Value t68598[] = {add(y_34881, Value(k_34882))}; call(G.N4_3410, undefined, t68598, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t68595, NM(1753), SITE(42315), t68596, uint32_t(4)); }); });
(void)({ const Value t68599 = P14_34873; ({ const Value t68600[] = {glue({TX(1625), Value(((x_34874 + (w_34876 / 2.0)) - 1.0)), TX(25), ({ const Value t68601[] = {Value(((num(y_34881) - (k_34882 * 0.2)) + 3.0))}; call(G.N4_3410, undefined, t68601, uint32_t(1)); }), TX(2426), Value((x_34874 + 1.0)), TX(25), ({ const Value t68602[] = {add(add(y_34881, Value(k_34882)), Value(3.0))}; call(G.N4_3410, undefined, t68602, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t68599, NM(1753), SITE(42316), t68600, uint32_t(4)); }); });
}
} }
(void)({ const Value t68603 = P14_34873; ({ const Value t68604[] = {d_34878, Value(0.0), Value((2.0 * r_34875)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.4), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t68603, NM(1754), SITE(42317), t68604, uint32_t(4)); }); });
return undefined;
}
// fend 110955
Value f4355(Value P14_34883) { Globals& G = *now_; 
Value d_34884 = ({ const Value t68605[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_3412, undefined, t68605, uint32_t(4)); });
(void)({ const Value t68606 = P14_34883; ({ const Value t68607[] = {d_34884, TX(1436)}; invoke(t68606, NM(76), SITE(42318), t68607, uint32_t(2)); }); });
(void)({ const Value t68608 = P14_34883; ({ const Value t68609[] = {d_34884, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_3421, Value(0.45)}), listed({Value(0.5), G.SH_3421, Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t68608, NM(1754), SITE(42319), t68609, uint32_t(4)); }); });
(void)({ const Value t68610 = P14_34883; ({ const Value t68611[] = {d_34884, Value(0.6), TX(2429), Value(0.7)}; invoke(t68610, NM(1753), SITE(42320), t68611, uint32_t(4)); }); });
return undefined;
}
// stride 131236
Value f4435(Value p_35356, Value amp_35357, Value run9_35358, Value o_35359) { Globals& G = *now_; 
double L2_35360 = ((truthy(run9_35358) ? G.RUNLONG_4006 : G.LONG5_4005) * num(amp_35357));
(void)({ const Value t69409 = (truthy(run9_35358) ? Value((0.855 - (0.03 * std::cos(({ double t69406 = ((num(p_35356) - 0.14) * 2.0); (t69406 * G.TAU61_3977); }))))) : ({ const Value t69407[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t69408 = ((num(p_35356) - 0.3) * 2.0); (t69408 * G.TAU61_3977); }))))), Value(Jmin(1.0, num(amp_35357)))}; call(G.mix13_3984, undefined, t69407, uint32_t(3)); })); put(o_35359, Value(0.0), t69409); t69409; });
{ double s2_35361 = 0.0;
for (; (s2_35361 < 2.0); (s2_35361 = (s2_35361 + 1.0))) {
{
Value c2_35362 = add(p_35356, Value((s2_35361 * 0.5))); double b_35363 = (3.0 + (s2_35361 * 3.0));
(void)f4433(c2_35362, Value(L2_35360), amp_35357, run9_35358);
(void)({ const Value t69411 = element(G._f_4017, 0.0); put(o_35359, Value(b_35363), t69411); t69411; });
(void)({ const Value t69412 = element(G._f_4017, 1.0); put(o_35359, Value((b_35363 + 1.0)), t69412); t69412; });
(void)({ const Value t69413 = element(G._f_4017, 2.0); put(o_35359, Value((b_35363 + 2.0)), t69413); t69413; });
double w_35364 = std::cos(({ Value t69414 = add(c2_35362, Value(0.53)); (num(t69414) * G.TAU61_3977); })); double ua_35365 = ({ double t69415 = (truthy(run9_35358) ? (5.0 + (34.0 * w_35364)) : ((-4.0) + ((17.0 * w_35364) * num(amp_35357)))); (t69415 * G.D5_3978); }); double el2_35366 = ({ double t69416 = (truthy(run9_35358) ? (88.0 + (14.0 * w_35364)) : (20.0 + ((11.0 * w_35364) * num(amp_35357)))); (t69416 * G.D5_3978); }); double h4_35367 = (9.0 + (s2_35361 * 2.0));
(void)({ const double t69418 = ({ double t69417 = (G.UA_3999 * std::sin(ua_35365)); (t69417 + (G.FA_4000 * std::sin((ua_35365 + el2_35366)))); }); put(o_35359, Value(h4_35367), Value(t69418)); t69418; });
(void)({ const double t69420 = ({ double t69419 = ((-G.UA_3999) * std::cos(ua_35365)); (t69419 - (G.FA_4000 * std::cos((ua_35365 + el2_35366)))); }); put(o_35359, Value((h4_35367 + 1.0)), Value(t69420)); t69420; });
}
} }
(void)({ const double t69422 = ({ double t69421 = (truthy(run9_35358) ? 12.0 : 2.5); (t69421 * G.D5_3978); }); put(o_35359, Value(1.0), Value(t69422)); t69422; });
(void)({ const double t69423 = 0.0; put(o_35359, Value(2.0), Value(t69423)); t69423; });
return undefined;
}
Value w4435(const Call& c) { (void)c;  return Value(f4435(c[0], c[1], c[2], c[3])); }
// cog 131855
Value f4444(Value c2_35483, Value x_35484, double y_35485, double r_35486, double a2_35487) { Globals& G = *now_; 
{ double n3_35488 = 0.0;
for (; (n3_35488 < 10.0); (n3_35488 = (n3_35488 + 1.0))) {
for (Walk t69694(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t69694.next();) { const Value t69695 = listOf(t69694.now()); Value u_35489 = element(t69695, 0.0); Value q2_35490 = element(t69695, 1.0);
{
double e_35491 = (a2_35487 + (({ double t69697 = ({ double t69696 = n3_35488; (t69696 + (num(u_35489) * 1.6)); }); (t69697 * G.TAU61_3977); }) / 10.0));
(void)({ const Value t69698 = c2_35483; ({ const Value t69699[] = {add(x_35484, Value(((std::cos(e_35491) * r_35486) * num(q2_35490)))), Value((y_35485 + ((std::sin(e_35491) * r_35486) * num(q2_35490))))}; invoke(t69698, NM(147), SITE(42920), t69699, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t69700 = c2_35483; invoke(t69700, NM(146), SITE(42921), nullptr, uint32_t(0)); });
(void)({ const Value t69701 = c2_35483; ({ const Value t69702[] = {add(x_35484, Value((r_35486 * 0.3))), Value(y_35485)}; invoke(t69701, NM(148), SITE(42922), t69702, uint32_t(2)); }); });
(void)({ const Value t69703 = c2_35483; ({ const Value t69704[] = {x_35484, Value(y_35485), Value((r_35486 * 0.3)), Value(0.0), Value(G.TAU61_3977), Value(true)}; invoke(t69703, NM(158), SITE(42923), t69704, uint32_t(6)); }); });
return undefined;
}
// function 134412
Value w4462(const Call& c) { (void)c;     Value v_35620 = c[0]; 
return Value((num(v_35620) * 0.92));
}
// wonder 143788
Value f4572(Value s2_36168, Value c2_36169, Box* stamp3_35942, Box* ours3_35953, Value K_35929, Box* ch2_35949) { Globals& G = *now_; 
Value D9_36170 = ({ Value t71048 = G.DOOMED_164; element(t71048, get(c2_36169, NM(1855), SITE(44032))); }); bool dead2_36171 = (less(get(c2_36169, NM(1817), SITE(44033)), Value(0.0), 2) || less(get(c2_36169, NM(1837), SITE(44034)), Value(0.0), 2)); Value off3_36172 = (({ Value t71050 = get(c2_36169, NM(904), SITE(44035)); less(t71050, ({ const Value t71049[] = {s2_36168}; call(stamp3_35942->v, undefined, t71049, uint32_t(1)); }), 1); }) ? TX(2736) : (dead2_36171 ? TX(2737) : TX(26)));
return made(SHAPE(690), {TX(185), ({ const Value t71051[] = {get(c2_36169, NM(92), SITE(44036))}; call(ours3_35953->v, undefined, t71051, uint32_t(1)); }), get(c2_36169, NM(92), SITE(44037)), ({ const Value t71052 = K_35929; ({ const Value t71053[] = {c2_36169}; invoke(t71052, NM(1884), SITE(44038), t71053, uint32_t(1)); }); }), listed({TX(2738)}), (dead2_36171 ? glue({get(D9_36170, NM(1857), SITE(44039)), TX(2739)}) : (truthy(off3_36172) ? TX(2740) : get(D9_36170, NM(919), SITE(44040)))), (truthy(({ const bool t71056 = dead2_36171; t71056 ? Value(t71056) : off3_36172; })) ? null : ({ const Value t71054 = K_35929; ({ const Value t71055[] = {s2_36168, c2_36169}; invoke(t71054, NM(1895), SITE(44041), t71055, uint32_t(2)); }); })), (truthy(({ const bool t71057 = dead2_36171; t71057 ? Value(t71057) : off3_36172; })) ? null : get(c2_36169, NM(1), SITE(44042))), get(D9_36170, NM(1896), SITE(44043)), listed({listed({TX(2741), ((dead2_36171 && less(get(c2_36169, NM(1817), SITE(44044)), Value(0.0), 2)) ? TX(2742) : TX(2743))}), listed({TX(2744), (less(get(c2_36169, NM(1837), SITE(44045)), Value(0.0), 2) ? TX(2745) : TX(2746))}), listed({TX(2747), TX(196)})}), listed({made(SHAPE(676), {TX(26), listed({made(SHAPE(677), {TX(2748), listed({TX(2631), get(c2_36169, NM(1), SITE(44046))}), TX(2749), off3_36172}), ({ const Value t71058[] = {TX(2750), listed({TX(2577), get(c2_36169, NM(1), SITE(44047))}), made(SHAPE(691), {Value(200.0), Value(1.0), off3_36172})}; call(ch2_35949->v, undefined, t71058, uint32_t(3)); }), ({ const Value t71059[] = {TX(2751), listed({TX(2752), get(c2_36169, NM(1), SITE(44048))}), made(SHAPE(689), {TX(2753), off3_36172})}; call(ch2_35949->v, undefined, t71059, uint32_t(3)); })})}), made(SHAPE(679), {TX(2754), TX(2755), Value(array())})})});
}
Value w4572(const Call& c) { (void)c; Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_35953 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_35929 = c.fn->held_()[2]; Box* ch2_35949 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4572(c[0], c[1], stamp3_35942, ours3_35953, K_35929, ch2_35949)); }
// buildable 143424
Value f4599(Value s2_36220, Value c2_36221, Value k_36222, Value need3_35939, Box* stamp3_35942) { Globals& G = *now_; 
Value q2_36223 = element(G.KITS_163, k_36222);
(void)({ const Value t71151[] = {({ const Value t71152 = q2_36223; !truthy(t71152) ? t71152 : element(f4580(s2_36220), k_36222); }), TX(2757)}; call(need3_35939, undefined, t71151, uint32_t(2)); });
(void)({ const Value t71153[] = {({ const Value t71156 = ({ const Value t71155 = c2_36221; !truthy(t71155) ? t71155 : Value(({ Value t71154 = get(c2_36221, NM(92), SITE(44141)); equal(t71154, get(q2_36223, NM(32), SITE(44142))); })); }); !truthy(t71156) ? t71156 : Value(!truthy(get(c2_36221, NM(365), SITE(44143)))); }), TX(2758)}; call(need3_35939, undefined, t71153, uint32_t(2)); });
(void)({ const Value t71157[] = {f4577(s2_36220, c2_36221, stamp3_35942), TX(2655)}; call(need3_35939, undefined, t71157, uint32_t(2)); });
return q2_36223;
}
// function 143604
Value w4627(const Call& c) { (void)c;     Value n3_36306 = c[0]; Value x_36307 = c[1]; 
return add(n3_36306, get(x_36307, NM(1885), SITE(44376)));
}
// phorn 144371
Value w4700(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_36499 = c.fn->held_()[0];   
return (truthy(get(({ const Value t72078[] = {get(car3_36499, NM(764), SITE(44905))}; call(G.hornAt_4442, undefined, t72078, uint32_t(1)); }), NM(1970), SITE(44906))) ? glue({TX(2884)}) : glue({TX(2885)}));
}
// drawThem 145860
Value f4779(Value s2_36803, Value e_36804, Value vsYou_36805) { Globals& G = *now_; if (missing(vsYou_36805)) vsYou_36805 = Value(true); 
Value id_36806 = (truthy(vsYou_36805) ? get(e_36804, NM(2002), SITE(45869)) : get(e_36804, NM(2002), SITE(45870)));
if (truthy(get(e_36804, NM(2011), SITE(45871)))) {
{
Value b_36810 = ({ Value t73135 = get(({ Value t73134 = G.T3_4349; element(t73134, get(e_36804, NM(2011), SITE(45872))); }), NM(1811), SITE(45873)); element(t73135, get(e_36804, NM(1320), SITE(45874))); });
return made(SHAPE(752), {get(e_36804, NM(2011), SITE(45875)), ({ const Value t73136[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t73137[] = {s2_36803}; call(G.bell4_4337, undefined, t73137, uint32_t(1)); }))))))}; call(G.r3_4331, undefined, t73136, uint32_t(1)); }), ({ const Value t73138[] = {Value((num(b_36810) * (1.01 + (0.012 * num(({ const Value t73139[] = {s2_36803}; call(G.bell4_4337, undefined, t73139, uint32_t(1)); }))))))}; call(G.r3_4331, undefined, t73138, uint32_t(1)); }), null});
}
}
Value f3_36807 = ({ const Value t73140[] = {e_36804, id_36806}; call(G.fieldOf_4525, undefined, t73140, uint32_t(2)); }); Value p_36808 = ({ const Value t73141[] = {s2_36803, id_36806}; call(G.person5_4434, undefined, t73141, uint32_t(2)); }); Value r_36809 = ({ const Value t73142[] = {s2_36803, id_36806, get(e_36804, NM(1320), SITE(45876)), made(SHAPE(753), {({ const Value t73143 = get(e_36804, NM(1955), SITE(45877)); !truthy(t73143) ? t73143 : Value(!truthy(get(e_36804, NM(59), SITE(45878)))); }), vsYou_36805, Value((truthy(f3_36807) ? ({ double t73150 = ({ Value t73146 = ({ Value t73145 = get(({ Value t73144 = G.T3_4349; element(t73144, get(f3_36807, NM(92), SITE(45879))); }), NM(1811), SITE(45880)); element(t73145, get(e_36804, NM(1320), SITE(45881))); }); (num(t73146) * num(get(f3_36807, NM(117), SITE(45882)))); }); (t73150 / ({ Value t73149 = ({ Value t73148 = get(({ Value t73147 = G.T3_4349; element(t73147, get(p_36808, NM(92), SITE(45883))); }), NM(1811), SITE(45884)); element(t73148, get(e_36804, NM(1320), SITE(45885))); }); (num(t73149) * num(get(p_36808, NM(833), SITE(45886)))); })); }) : (truthy(get(e_36804, NM(201), SITE(45892))) ? (1.0 + ({ Value t73154 = ({ const Value t73151 = get(get(e_36804, NM(201), SITE(45887)), NM(361), SITE(45888)); truthy(t73151) ? t73151 : Value(0.0); }); (num(t73154) / num(({ Value t73153 = get(({ Value t73152 = G.T3_4349; element(t73152, get(p_36808, NM(92), SITE(45889))); }), NM(1811), SITE(45890)); element(t73153, get(e_36804, NM(1320), SITE(45891))); }))); })) : 1.0)))})}; call(G.theirRun_6248, undefined, t73142, uint32_t(4)); });
if (equal(get(e_36804, NM(9), SITE(45893)), TX(3036))) {
{
(void)({ const Value t73157 = ({ const Value t73155[] = {(less(get(r_36809, NM(1449), SITE(45897)), Value(0.0), 0) ? get(r_36809, NM(1449), SITE(45894)) : Value(({ Value t73156 = get(r_36809, NM(1449), SITE(45895)); (num(t73156) * num(get(e_36804, NM(1417), SITE(45896)))); })))}; call(G.r3_4331, undefined, t73155, uint32_t(1)); }); set(r_36809, NM(1449), t73157, SITE(45898)); t73157; });
}
}
if (((equal(get(e_36804, NM(9), SITE(45899)), TX(518)) && ({ Value t73159 = get(get(s2_36803, NM(1852), SITE(45900)), NM(2016), SITE(45901)); equal(t73159, ({ const Value t73158[] = {s2_36803}; call(G.stamp2_4429, undefined, t73158, uint32_t(1)); })); })) && equal(id_36806, TX(3099)))) {
(void)({ const bool t73160 = true; set(e_36804, NM(733), Value(t73160), SITE(45902)); t73160; });
}
return ({ Obj* t73161 = object(2); copyInto(t73161, r_36809); t73161->put(NM(92), (truthy(f3_36807) ? get(f3_36807, NM(92), SITE(45903)) : get(p_36808, NM(92), SITE(45904)))); Value{t73161}; });
}
// function 148136
Value w4965(const Call& c) { (void)c;     Value q2_37475 = c[0]; 
return listed({get(q2_37475, NM(1), SITE(47840)), q2_37475});
}
// function 148546
Value w5011(const Call& c) { Globals& G = *now_; (void)c;   const Value y_37638 = c.fn->held_()[0];  Value p2_37645 = c[0]; 
(void)({ const Value t75631 = p2_37645; ({ const Value t75632[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t75631, NM(289), SITE(48027), t75632, uint32_t(3)); }); });
(void)({ const Value t75633[] = {p2_37645, Value(Jmax(0.14, (num(y_37638) - 0.035))), Value(0.3)}; call(G.jack_1349, undefined, t75633, uint32_t(3)); });
(void)({ const Value t75634[] = {p2_37645, Value(Jmax(0.14, (num(y_37638) - 0.035)))}; call(G.wood3_4626, undefined, t75634, uint32_t(2)); });
return undefined;
}
// function 149102
Value w5056(const Call& c) { (void)c;   const Value d_37788 = c.fn->held_()[0];  Value q2_37795 = c[0]; 
return Value(double(i32((num(q2_37795) * (0.2 + (0.8 * num(d_37788))))) | i32(0.0)));
}
// function 149136
Value w5066(const Call& c) { Globals& G = *now_; (void)c;     Value p4_37815 = c[0]; 
return ({ const Value t76130[] = {p4_37815, Value(0.1), TX(3817)}; call(G.spanner_1369, undefined, t76130, uint32_t(3)); });
}
// function 149783
Value w5109(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0]; const Value D9_37961 = c.fn->held_()[1]; const Value d_37962 = c.fn->held_()[2];  Value p3_38014 = c[0]; 
(void)({ const Value t76554 = p3_38014; ({ const Value t76555[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t76556[] = {get(D9_37961, NM(1037), SITE(48532))}; call(dim10_37963, undefined, t76556, uint32_t(1)); })}; invoke(t76554, NM(94), SITE(48533), t76555, uint32_t(4)); }); });
(void)({ const Value t76557 = p3_38014; ({ const Value t76558[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_37962, Value(0.4), 0) ? TX(3854) : ({ const Value t76559[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim10_37963, undefined, t76559, uint32_t(1)); }))}; invoke(t76557, NM(94), SITE(48534), t76558, uint32_t(4)); }); });
(void)({ const Value t76560 = p3_38014; ({ const Value t76561[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t76562[] = {get(D9_37961, NM(1037), SITE(48535))}; call(dim10_37963, undefined, t76562, uint32_t(1)); }), Value(0.035)}; invoke(t76560, NM(168), SITE(48536), t76561, uint32_t(3)); }); });
(void)({ const Value t76563 = p3_38014; ({ const Value t76564[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t76565[] = {get(D9_37961, NM(1037), SITE(48537))}; call(dim10_37963, undefined, t76565, uint32_t(1)); }), Value(0.035)}; invoke(t76563, NM(168), SITE(48538), t76564, uint32_t(3)); }); });
return undefined;
}
// function 150566
Value w5156(const Call& c) { (void)c;   const Value s2_38112 = c.fn->held_()[0];  Value p2_38168 = c[0]; 
return ({ const Value t77219 = p2_38168; ({ const Value t77220[] = {Value(0.0), Value(0.0), Value(function(w5157, "", 1, {s2_38112}, 2)), Value(0.0), Value(0.95)}; invoke(t77219, NM(410), SITE(48853), t77220, uint32_t(5)); }); });
}
// found 151835
Value f5265(Value c2_38424, Value d_38425) { Globals& G = *now_; 
const Value t78029 = c2_38424; needObject(t78029); Value P14_38426 = get(t78029, NM(614), SITE(49268)); Value G15_38427 = get(t78029, NM(404), SITE(49269)); Value w_38428 = ({ const Value t78030[] = {G15_38427}; call(G.screen4_4791, undefined, t78030, uint32_t(1)); }); Value y_38429 = ({ const Value t78031[] = {TX(2726), add(get(get(get(P14_38426, NM(6), SITE(49270)), NM(2132), SITE(49271)), NM(0), SITE(49272)), Value(0.4)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t78031, uint32_t(3)); }); bool v_38430 = equal(get(d_38425, NM(117), SITE(49273)), TX(4125)); Value X_38431 = (equal(get(d_38425, NM(117), SITE(49277)), TX(2500)) ? add(get(G15_38427, NM(512), SITE(49274)), Value(0.75)) : Value(({ Value t78032 = add(element(w_38428, 0.0), Value(0.62)); Jmax(num(t78032), num(add(get(get(G15_38427, NM(336), SITE(49275)), NM(0), SITE(49276)), Value(0.1)))); })));
(void)({ const Value t78037 = ({ const Value t78035 = ({ const Value t78033 = y_38429; ({ const Value t78034[] = {TX(664), Value(1.5), made(SHAPE(98), {TX(613)})}; invoke(t78033, NM(902), SITE(49278), t78034, uint32_t(3)); }); }); ({ const Value t78036[] = {X_38431, Value(1.0), made(SHAPE(98), {TX(613)})}; invoke(t78035, NM(898), SITE(49279), t78036, uint32_t(3)); }); }); ({ const Value t78038[] = {Value((-1.0))}; invoke(t78037, NM(625), SITE(49280), t78038, uint32_t(1)); }); });
Value t0_38432 = get(y_38429, NM(104), SITE(49281));
(void)({ const Value t78043 = ({ const Value t78041 = ({ const Value t78039 = y_38429; ({ const Value t78040[] = {TX(3827), Value(0.9)}; invoke(t78039, NM(902), SITE(49282), t78040, uint32_t(2)); }); }); ({ const Value t78042[] = {TX(915), Value(40.0)}; invoke(t78041, NM(902), SITE(49283), t78042, uint32_t(2)); }); }); invoke(t78043, NM(65), SITE(49284), nullptr, uint32_t(0)); });
Value c1_38433 = add(t0_38432, Value(2.0)); Value c22_38434 = add(c1_38433, Value(3.4)); Value c3_38435 = add(c22_38434, Value(2.8)); Value len_38436 = add(c3_38435, Value(3.0)); Value l_38437 = ({ Value t78044 = made(SHAPE(849), {listed({TX(4126), TX(4127), TX(26), TX(4128)}), listed({TX(4129), TX(4130), TX(4131), TX(4132)}), listed({TX(4133), TX(4134), TX(4135), TX(4128)}), listed({TX(4136), TX(4137), TX(4138), TX(4128)})}); element(t78044, get(d_38425, NM(117), SITE(49285))); }); double hx7_38438 = (num(X_38431) - 0.39); double hy2_38439 = 1.24;
return made(SHAPE(842), {len_38436, listed({c1_38433, c22_38434, c3_38435}), Value(function(w5266, "view", 1, {c1_38433, c3_38435, P14_38426, c22_38434, Value(hx7_38438), Value(hy2_38439), d_38425, G15_38427}, 2)), Value(array()), ({ Arr* t78045 = array(2); t78045->push(listed({add(t0_38432, Value(0.8)), TX(683)})); spread(t78045, (v_38430 ? Value(array()) : listed({listed({add(c3_38435, Value(0.04)), TX(976)})}))); Value{t78045}; }), Value(function(w5267, "at", 1, {y_38429, t0_38432, w_38428, c3_38435, Value(v_38430), d_38425, G15_38427, Value(hx7_38438), Value(hy2_38439), l_38437, c22_38434}, 0))});
}
// function 151850
Value w5268(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38441 = c.fn->held_()[0]; const Value t0_38432 = c.fn->held_()[1]; const Value G15_38427 = c.fn->held_()[2]; const Value c3_38435 = c.fn->held_()[3]; const double hx7_38438 = num(c.fn->held_()[4]); const double hy2_38439 = num(c.fn->held_()[5]); const Value l_38437 = c.fn->held_()[6]; const Value c22_38434 = c.fn->held_()[7]; const Value d_38425 = c.fn->held_()[8];  Value p_38443 = c[0]; 
if (less(t_38441, add(t0_38432, Value(0.8)), 0)) {
(void)({ const Value t78055[] = {p_38443, G15_38427}; call(G.wiper_4792, undefined, t78055, uint32_t(2)); });
}
if (truthy(({ const Value t78056[] = {t_38441, add(t0_38432, Value(0.9)), c3_38435}; call(G.on6_4774, undefined, t78056, uint32_t(3)); }))) {
(void)({ const Value t78057 = p_38443; ({ const Value t78058[] = {Value(hx7_38438), Value(hy2_38439), Value(function(w5269, "", 1, {l_38437}, 2))}; invoke(t78057, NM(410), SITE(49295), t78058, uint32_t(3)); }); });
}
if (truthy(({ const Value t78060 = ({ const Value t78059[] = {t_38441, c22_38434, c3_38435}; call(G.on6_4774, undefined, t78059, uint32_t(3)); }); !truthy(t78060) ? t78060 : Value(!equal(get(d_38425, NM(117), SITE(49296)), TX(2500))); }))) {
if (equal(get(d_38425, NM(117), SITE(49297)), TX(1275))) { (void)({ const Value t78061[] = {p_38443, get(G15_38427, NM(110), SITE(49298)), Value(1.3)}; call(G.backseat_4803, undefined, t78061, uint32_t(3)); });
 } else { (void)({ const Value t78062[] = {p_38443, get(G15_38427, NM(110), SITE(49299)), Value(1.3), Value(equal(get(d_38425, NM(117), SITE(49300)), TX(4139)))}; call(G.onseat_4802, undefined, t78062, uint32_t(4)); });
 }
}
return undefined;
}
// function 152550
Value w5438(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39031 = c.fn->held_()[0]; const Value n3_39032 = c.fn->held_()[1]; const Value c2_39030 = c.fn->held_()[2];  Value p3_39053 = c[0]; 
return ({ const Value t79122[] = {p3_39053, get(G15_39031, NM(92), SITE(50015)), n3_39032, Value(0.4), get(c2_39030, NM(1002), SITE(50016))}; call(G.wheel3_1343, undefined, t79122, uint32_t(5)); });
}
// function 152676
Value w5471(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39165 = c.fn->held_()[0]; const Value hx7_39172 = c.fn->held_()[1]; const Value hy2_39171 = c.fn->held_()[2];  Value p_39173 = c[0]; 
if (truthy(({ const Value t79306[] = {t_39165, Value(0.75), Value(3.12)}; call(G.on8_4832, undefined, t79306, uint32_t(3)); }))) {
(void)({ const Value t79307 = p_39173; ({ const Value t79308[] = {Value((num(hx7_39172) - 0.02)), Value((num(hy2_39171) - 0.05)), Value(function(w5472, "", 1, {t_39165}, 2)), Value((less(t_39165, Value(2.1), 0) ? ({ double t79310 = (0.14 * std::sin((num(t_39165) * 16.0))); (t79310 * num(({ const Value t79309[] = {t_39165, Value(1.2), Value(1.4)}; call(G.S21_4831, undefined, t79309, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t79311[] = {t_39165, Value(2.05), Value(2.3)}; call(G.on8_4832, undefined, t79311, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_39165) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t79307, NM(410), SITE(50112), t79308, uint32_t(6)); }); });
}
return undefined;
}
// at 152699
Value w5481(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_39196 = c.fn->held_()[0]; const double sx_39197 = num(c.fn->held_()[1]); const Value y_39198 = c.fn->held_()[2]; const Value c2_39194 = c.fn->held_()[3];  Value t_39199 = c[0]; 
Value u_39200 = ({ const Value t79349[] = {t_39199, Value(0.7), Value(1.4)}; call(G.S21_4831, undefined, t79349, uint32_t(3)); }); Value hx7_39201 = ({ const Value t79350[] = {add(x02_39196, Value(0.42)), Value((sx_39197 + 0.04)), u_39200}; call(G.mix27_4827, undefined, t79350, uint32_t(3)); }); Value hy2_39202 = ({ const Value t79351[] = {Value(1.12), add(y_39198, Value(0.09)), u_39200}; call(G.mix27_4827, undefined, t79351, uint32_t(3)); }); Value m3_39203 = ({ Value t79352 = get(c2_39194, NM(889), SITE(50135)); Value t79353 = listed({listed({Value(0.0), x02_39196, TX(3827)}), listed({Value(1.55), x02_39196, TX(173), made(SHAPE(98), {TX(3677)})}), listed({Value(3.2), x02_39196, TX(3827)})}); f4980(t_39199, t79352, t79353, made(SHAPE(177), {Value(1.0)})); });
(void)({ const Value t79354 = made(SHAPE(936), {Value((less(t_39199, Value(1.55), 0) ? (0.5 * num(u_39200)) : (less(t_39199, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_39203, NM(614), t79354, SITE(50136)); t79354; });
if (less(t_39199, Value(1.55), 0)) {
(void)f4981(m3_39203, hx7_39201, hy2_39202, made(SHAPE(813), {Value(1.0)}));
} else {
if (less(t_39199, Value(3.2), 0)) {
(void)f4981(m3_39203, Value(sx_39197), ({ Value t79356 = add(y_39198, Value(0.14)); add(t79356, Value((0.03 * num(({ const Value t79355[] = {t_39199, Value(1.62)}; call(G.swing2_4608, undefined, t79355, uint32_t(2)); }))))); }), undefined);
} else {
(void)f4981(m3_39203, add(x02_39196, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(926), {made(SHAPE(937), {Value(({ Value t79359 = ({ const Value t79357[] = {t_39199, Value(0.06), Value(0.42)}; call(G.S21_4831, undefined, t79357, uint32_t(3)); }); (num(t79359) * (1.0 - num(({ const Value t79358[] = {t_39199, Value(3.45), Value(3.85)}; call(G.S21_4831, undefined, t79358, uint32_t(3)); })))); }))}), listed({m3_39203}), (less(t_39199, Value(3.6), 0) ? listed({Value(function(w5482, "", 1, {hx7_39201, hy2_39202, t_39199}, 2))}) : Value(array()))});
}
// haggle 155301
Value f5554(Value c2_39541, Value d_39542) { Globals& G = *now_; 
const Value t79960 = c2_39541; needObject(t79960); Value P14_39543 = get(t79960, NM(614), SITE(50556)); Value G15_39544 = get(t79960, NM(404), SITE(50557)); Value q2_39545 = ({ Value t79961 = G.SELLERS_4925; element(t79961, get(d_39542, NM(80), SITE(50558))); }); Value a2_39546 = ({ const Value t79962[] = {P14_39543}; call(G.spot4_4927, undefined, t79962, uint32_t(1)); }); double say5_39547 = 2.6; bool shut3_39548 = equal(get(d_39542, NM(65), SITE(50559)), TX(4304)); double len_39549 = (shut3_39548 ? 9.6 : (equal(get(d_39542, NM(65), SITE(50560)), TX(4305)) ? 7.6 : 6.4)); Value door4_39550 = add(get(P14_39543, NM(110), SITE(50561)), Value(0.1)); Value line8_39551 = ({ Value t79963 = made(SHAPE(962), {TX(4306), TX(4307), TX(4308), TX(4309)}); element(t79963, get(d_39542, NM(65), SITE(50562))); }); Value s2_39552 = ({ const Value t79964[] = {get(q2_39545, NM(889), SITE(50563)), add(a2_39546, Value(1.0))}; construct(G.Way2_4614, t79964, uint32_t(2)); });
(void)({ const Value t79967 = ({ const Value t79965 = s2_39552; ({ const Value t79966[] = {Value((-1.0))}; invoke(t79965, NM(625), SITE(50564), t79966, uint32_t(1)); }); }); ({ const Value t79968[] = {TX(931), Value(say5_39547)}; invoke(t79967, NM(902), SITE(50565), t79968, uint32_t(2)); }); });
if (shut3_39548) {
(void)({ const Value t79973 = ({ const Value t79971 = ({ const Value t79969 = s2_39552; ({ const Value t79970[] = {TX(459), Value(0.9)}; invoke(t79969, NM(902), SITE(50566), t79970, uint32_t(2)); }); }); ({ const Value t79972[] = {door4_39550, Value(1.7)}; invoke(t79971, NM(898), SITE(50567), t79972, uint32_t(2)); }); }); ({ const Value t79974[] = {Value(1.0)}; invoke(t79973, NM(65), SITE(50568), t79974, uint32_t(1)); }); });
} else {
(void)({ const Value t79977 = ({ const Value t79975 = s2_39552; ({ const Value t79976[] = {(equal(get(d_39542, NM(65), SITE(50570)), TX(4310)) ? TX(782) : (equal(get(d_39542, NM(65), SITE(50569)), TX(4305)) ? TX(725) : TX(931))), Value(9.0), (equal(get(d_39542, NM(65), SITE(50571)), TX(4305)) ? made(SHAPE(98), {TX(49)}) : Value(object()))}; invoke(t79975, NM(902), SITE(50572), t79976, uint32_t(3)); }); }); invoke(t79977, NM(65), SITE(50573), nullptr, uint32_t(0)); });
}
Value in__39553 = get(s2_39552, NM(104), SITE(50574)); Value y_39554 = G.man_6316;
return made(SHAPE(877), {Value(len_39549), ({ const Value t79978[] = {P14_39543, G15_39544}; call(G.look5_4928, undefined, t79978, uint32_t(2)); }), listed({listed({Value((shut3_39548 ? (say5_39547 + 0.1) : say5_39547)), get(q2_39545, NM(889), SITE(50575)), line8_39551})}), ({ Arr* t79979 = array(2); t79979->push(listed({Value(0.1), TX(4144), Value(0.0), Value(0.5), Value(len_39549)})); spread(t79979, (shut3_39548 ? listed({listed({add(in__39553, Value(1.88)), TX(1042), Value(0.0), Value(0.5)}), listed({add(in__39553, Value(2.64)), TX(139), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t79979}; }), Value(function(w5555, "at", 1, {y_39554, a2_39546, Value(say5_39547), d_39542, Value(shut3_39548), in__39553, q2_39545, c2_39541, G15_39544, s2_39552, P14_39543}, 0))});
}
// fx 155495
Value w5605(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39712 = c.fn->held_()[0]; const Value shots_39708 = c.fn->held_()[1];  Value x_39737 = c[0]; Value V3_39738 = c[1]; 
return ({ const Value t80284[] = {x_39737, V3_39738, t_39712, shots_39708}; call(G.flash3_4950, undefined, t80284, uint32_t(4)); });
}
// text 162532
Value f5711(Value el2_40076, Value s2_40077) { 
if (!equal(get(get(el2_40076, NM(2256), SITE(52063)), NM(64), SITE(52064)), s2_40077)) {
{
(void)({ const Value t81513 = s2_40077; set(get(el2_40076, NM(2256), SITE(52065)), NM(64), t81513, SITE(52066)); t81513; });
(void)({ const Value t81514 = s2_40077; set(el2_40076, NM(2205), t81514, SITE(52067)); t81514; });
(void)({ const Value t81515 = el2_40076; ({ const Value t81516[] = {({ const Value t81517 = global(NM(31), SITE(52068)); ({ const Value t81518[] = {TX(4558)}; invoke(t81517, NM(604), SITE(52069), t81518, uint32_t(1)); }); })}; invoke(t81515, NM(2241), SITE(52070), t81516, uint32_t(1)); }); });
}
}
return undefined;
}
// no 9
Value f5724() { 
return undefined;
}
Value w5724(const Call& c) { (void)c;  return Value(f5724()); }
// mid 28
Value w5736(const Call& c) { Globals& G = *now_; (void)c;     Value l_40165 = c[0]; Value f3_40166 = c[1]; 
if (!truthy(lengthOf(l_40165, SITE(52885)))) {
return Value(0.0);
}
Value a2_40167 = ({ const Value t82174 = ({ const Value t82173 = l_40165; invoke(t82173, NM(197), SITE(52886), nullptr, uint32_t(0)); }); ({ const Value t82175[] = {Value(function(w5737, "", 2, {}, 2))}; invoke(t82174, NM(21), SITE(52887), t82175, uint32_t(1)); }); });
return ({ const Value t82176[] = {element(a2_40167, ({ double t82177 = (num(lengthOf(a2_40167, SITE(52888))) - 1.0); Jmin(t82177, double(i32((num(lengthOf(a2_40167, SITE(52889))) * num(f3_40166))) | i32(0.0))); }))}; call(G.r1_9, undefined, t82176, uint32_t(1)); });
}
// tick 300
Value w5783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_40258 = c[0]; 
if (((equal(get(self, NM(104), SITE(53279)), null) || ((num(ts_40258) - num(get(self, NM(1252), SITE(53280)))) > 250.0)) || less(ts_40258, get(self, NM(1252), SITE(53281)), 0))) {
{
(void)({ const double t82578 = ((equal(get(self, NM(104), SITE(53283)), null) || less(ts_40258, get(self, NM(1252), SITE(53284)), 0)) ? 0.0 : (num(ts_40258) - num(get(self, NM(1252), SITE(53282))))); set(self, NM(2309), Value(t82578), SITE(53285)); t82578; });
(void)({ const Value t82580 = ({ const Value t82579 = ts_40258; set(self, NM(1252), t82579, SITE(53286)); t82579; }); set(self, NM(104), t82580, SITE(53287)); t82580; });
return get(self, NM(104), SITE(53288));
}
}
double d_40259 = (num(ts_40258) - num(get(self, NM(1252), SITE(53289))));
(void)({ const Value t82581 = ts_40258; set(self, NM(1252), t82581, SITE(53290)); t82581; });
Value P14_40260 = get(self, NM(614), SITE(53291));
if (!truthy(P14_40260)) {
{
(void)(P14_40260 = ({ const Value t82584 = ({ const Value t82582 = self; ({ const Value t82583[] = {Value(d_40259)}; invoke(t82582, NM(1801), SITE(53292), t82583, uint32_t(1)); }); }); set(self, NM(614), t82584, SITE(53293)); t82584; }));
if (!truthy(P14_40260)) {
{
(void)({ const double t82585 = (num(ts_40258) - num(get(self, NM(104), SITE(53294)))); set(self, NM(2309), Value(t82585), SITE(53295)); t82585; });
return ({ const Value t82586 = ts_40258; set(self, NM(104), t82586, SITE(53296)); t82586; });
}
}
}
}
double n3_40261 = Jround((d_40259 / num(P14_40260)));
if (((n3_40261 < 1.0) || ({ double t82588 = std::fabs((d_40259 - ({ double t82587 = n3_40261; (t82587 * num(P14_40260)); }))); (t82588 > ((0.22 * num(P14_40260)) + 0.6)); }))) {
{
({ const Value t82589 = self; const Value t82591 = get(t82589, NM(875), SITE(53297)); const double t82592 = (num(t82591) + 1.0); set(t82589, NM(875), Value(t82592), SITE(53298)); t82592; });
if (less(get(self, NM(875), SITE(53299)), Value(6.0), 1)) {
{
(void)({ const double t82593 = 0.0; set(self, NM(614), Value(t82593), SITE(53300)); t82593; });
(void)({ const Value t82594 = Value(array()); set(self, NM(436), t82594, SITE(53301)); t82594; });
(void)({ const double t82595 = 0.0; set(self, NM(875), Value(t82595), SITE(53302)); t82595; });
}
}
(void)(n3_40261 = Jmax(1.0, n3_40261));
}
} else {
{
(void)({ const double t82596 = Jmax(0.0, (num(get(self, NM(875), SITE(53303))) - 0.5)); set(self, NM(875), Value(t82596), SITE(53304)); t82596; });
(void)({ const Value t82597 = self; const Value t82599 = get(t82597, NM(614), SITE(53305)); const Value t82600 = add(t82599, Value(({ double t82602 = (({ double t82601 = (d_40259 / n3_40261); (t82601 - num(P14_40260)); }) * 0.03); (t82602 / n3_40261); }))); set(t82597, NM(614), t82600, SITE(53306)); t82600; });
}
}
Value to_40262 = ({ Value t82604 = get(self, NM(104), SITE(53307)); add(t82604, Value(({ double t82603 = n3_40261; (t82603 * num(P14_40260)); }))); }); double e_40263 = (num(ts_40258) - num(to_40262));
if ((std::fabs(e_40263) > Jmax(6.0, (0.8 * num(P14_40260))))) {
(void)(to_40262 = ts_40258);
} else {
(void)(to_40262 = add(to_40262, Value((e_40263 * 0.06))));
}
(void)({ const double t82606 = Jmax(0.0, ({ Value t82605 = to_40262; (num(t82605) - num(get(self, NM(104), SITE(53308)))); })); set(self, NM(2309), Value(t82606), SITE(53309)); t82606; });
return ({ const Value t82607 = to_40262; set(self, NM(104), t82607, SITE(53310)); t82607; });
}
// fields 928
Value w5846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_40567 = c[0]; 
Value q2_40568 = ({ const Value t83227[] = {Value(std::fabs(num(get(K_40567, NM(150), SITE(53794))))), Value(9.0), Value(40.0)}; call(G.ease_28, undefined, t83227, uint32_t(3)); });
if ((!truthy(get(self, NM(1436), SITE(53795))) || less(q2_40568, Value(0.02), 0))) {
return undefined;
}
const Value t83228 = K_40567; needObject(t83228); Value c2_40569 = get(t83228, NM(110), SITE(53796)); Value f3_40570 = get(t83228, NM(166), SITE(53797)); Value dz_40571 = get(t83228, NM(257), SITE(53798)); Value PX_40572 = get(t83228, NM(268), SITE(53799)); Value PY_40573 = get(t83228, NM(269), SITE(53800)); Value world_40574 = get(t83228, NM(101), SITE(53801)); Value s2_40575 = get(t83228, NM(64), SITE(53802)); Value L2_40576 = get(t83228, NM(154), SITE(53803)); Value css11_40577 = get(t83228, NM(198), SITE(53804)); Value mixc14_40578 = get(t83228, NM(199), SITE(53805)); Value right_40579 = get(t83228, NM(272), SITE(53806)); Value box10_40580 = get(t83228, NM(212), SITE(53807)); Value here3_40581 = get(t83228, NM(102), SITE(53808)); Value R3_40582 = ({ Value t83229 = get(K_40567, NM(351), SITE(53809)); element(t83229, get(here3_40581, NM(355), SITE(53810))); });
if (truthy(({ const Value t83231 = get(R3_40582, NM(79), SITE(53811)); truthy(t83231) ? t83231 : ({ const Value t83230 = get(K_40567, NM(1450), SITE(53812)); !truthy(t83230) ? t83230 : Value(less(get(L2_40576, NM(231), SITE(53813)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_40583 = ({ const Value t83232 = K_40567; ({ const Value t83233[] = {({ const Value t83234 = L2_40576; ({ const Value t83235[] = {({ const Value t83236 = K_40567; ({ const Value t83237[] = {({ const Value t83240 = ({ const Value t83238 = K_40567; ({ const Value t83239[] = {get(R3_40582, NM(1389), SITE(53814))}; invoke(t83238, NM(919), SITE(53815), t83239, uint32_t(1)); }); }); truthy(t83240) ? t83240 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t83236, NM(326), SITE(53816), t83237, uint32_t(1)); }); })}; invoke(t83234, NM(237), SITE(53817), t83235, uint32_t(1)); }); })}; invoke(t83232, NM(253), SITE(53818), t83233, uint32_t(1)); }); }); double sm_40584 = (std::fabs(num(get(K_40567, NM(150), SITE(53819)))) * 0.034); Value z0_40585 = add(get(K_40567, NM(1451), SITE(53820)), Value(2.2)); Value cx_40586 = ({ const Value t83241[] = {s2_40575, Value(1000000000.0)}; call(PX_40572, undefined, t83241, uint32_t(2)); });
for (Walk t83242(listed({Value(0.0), Value(1.0)})); t83242.next();) { Value two6_40587 = t83242.now();
{
(void)({ const Value t83243 = c2_40569; invoke(t83243, NM(141), SITE(53821), nullptr, uint32_t(0)); });
{ Value e_40588 = two6_40587;
for (; less(e_40588, Value(8.0), 0); (void)(e_40588 = add(e_40588, Value(2.0)))) {
{
Value z_40589 = ({ Value t83246 = add(z0_40585, Value((num(e_40588) * 1.9))); add(t83246, Value((({ Value t83245 = e_40588; (num(t83245) * num(e_40588)); }) * 0.12))); }); double gap3_40590 = (5.3 + (num(e_40588) * 0.9)); double k_40591 = (num(add(z_40589, dz_40571)) / num(f3_40570)); double a2_40592 = (num(s2_40575) - ((num(cx_40586) - num(get(box10_40580, NM(0), SITE(53822)))) * k_40591)); Value b_40593 = add(s2_40575, Value(((num(right_40579) - num(cx_40586)) * k_40591)));
{ double i_40594 = (std::floor(((a2_40592 - sm_40584) / gap3_40590)) - 1.0);
for (; ({ double t83248 = (i_40594 * gap3_40590); less(Value(t83248), add(b_40593, Value(sm_40584)), 0); }); (i_40594 = (i_40594 + 1.0))) {
{
Value r_40595 = ({ const Value t83249[] = {get(world_40574, NM(86), SITE(53823)), add(Value(1580.0), e_40588), Value(i_40594)}; call(G.hash_29, undefined, t83249, uint32_t(3)); });
if (less(r_40595, Value(0.66), 1)) {
continue;
}
double X_40596 = (({ double t83250 = i_40594; (t83250 + (num(r_40595) / 0.66)); }) * gap3_40590); double l_40597 = (0.3 + (sm_40584 * (0.5 + (0.8 * num(({ const Value t83251[] = {get(world_40574, NM(86), SITE(53824)), add(Value(1590.0), e_40588), Value(i_40594)}; call(G.hash_29, undefined, t83251, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_40594, 5.0)) && !truthy(({ const Value t83252 = self; ({ const Value t83253[] = {K_40567, Value(X_40596)}; invoke(t83252, NM(350), SITE(53825), t83253, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t83254 = c2_40569; ({ const Value t83255[] = {({ const Value t83256[] = {Value((X_40596 - l_40597)), z_40589}; call(PX_40572, undefined, t83256, uint32_t(2)); }), ({ const Value t83257[] = {({ const Value t83258 = world_40574; ({ const Value t83259[] = {Value((X_40596 - l_40597))}; invoke(t83258, NM(344), SITE(53826), t83259, uint32_t(1)); }); }), z_40589}; call(PY_40573, undefined, t83257, uint32_t(2)); })}; invoke(t83254, NM(148), SITE(53827), t83255, uint32_t(2)); }); });
(void)({ const Value t83260 = c2_40569; ({ const Value t83261[] = {({ const Value t83262[] = {Value((X_40596 + l_40597)), z_40589}; call(PX_40572, undefined, t83262, uint32_t(2)); }), ({ const Value t83263[] = {({ const Value t83264 = world_40574; ({ const Value t83265[] = {Value((X_40596 + l_40597))}; invoke(t83264, NM(344), SITE(53828), t83265, uint32_t(1)); }); }), z_40589}; call(PY_40573, undefined, t83263, uint32_t(2)); })}; invoke(t83260, NM(147), SITE(53829), t83261, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t83270 = ({ const Value t83266[] = {(truthy(two6_40587) ? ({ const Value t83267[] = {leaf4_40583, G.WHITE_66, Value((0.16 * num(get(L2_40576, NM(231), SITE(53830)))))}; call(mixc14_40578, undefined, t83267, uint32_t(3)); }) : ({ const Value t83268[] = {leaf4_40583, G.BLACK_65, Value(0.45)}; call(mixc14_40578, undefined, t83268, uint32_t(3)); })), Value(({ double t83269 = ((truthy(two6_40587) ? 0.34 : 0.5) * num(q2_40568)); (t83269 * (0.35 + (0.65 * num(get(L2_40576, NM(231), SITE(53831)))))); }))}; call(css11_40577, undefined, t83266, uint32_t(2)); }); set(c2_40569, NM(140), t83270, SITE(53832)); t83270; });
(void)({ const double t83271 = 1.2; set(c2_40569, NM(144), Value(t83271), SITE(53833)); t83271; });
(void)({ const Value t83272 = c2_40569; invoke(t83272, NM(145), SITE(53834), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// constructor 1694
Value w5919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_40973 = c[0]; 
(void)({ const Value t84129 = ({ const Value t84128[] = {el2_40973}; construct(G.Surface_130, t84128, uint32_t(1)); }); set(self, NM(64), t84129, SITE(54640)); t84129; });
(void)({ const Value t84130 = null; set(self, NM(2202), t84130, SITE(54641)); t84130; });
(void)({ const Value t84131 = construct(G.Calm_132, nullptr, uint32_t(0)); set(self, NM(737), t84131, SITE(54642)); t84131; });
return self;
}
// function 3689
Value w6114(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_42211 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value N8_42216 = c.fn->held_()[3]; const Value H6_42217 = c.fn->held_()[4];  Value f3_42218 = c[0]; Value i_42219 = c[1]; 
const Value t87164 = listOf(element(get(self, NM(1135), SITE(56540)), i_42219)); Value x_42220 = element(t87164, 0.0); Value y_42221 = element(t87164, 1.0); double r_42222 = (less(i_42219, Value(3.0), 1) ? 13.4 : (truthy(i_42219) ? 9.2 : 12.6));
(void)({ const Value t87165 = p_42211; ({ const Value t87166[] = {x_42220, y_42221, ({ const Value t87167[] = {Value(((-52.0) + (104.0 * num(({ const Value t87168[] = {f3_42218, Value((-0.03)), Value(1.05)}; call(clamp51_41244, undefined, t87168, uint32_t(3)); })))))}; call(clk2_41242, undefined, t87167, uint32_t(1)); }), TX(4866), Value(r_42222), Value(1.9), N8_42216, Value(3.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t87165, NM(527), SITE(56541), t87166, uint32_t(9)); }); });
(void)({ const Value t87169 = p_42211; ({ const Value t87170[] = {x_42220, y_42221, Value(2.6), H6_42217}; invoke(t87169, NM(215), SITE(56542), t87170, uint32_t(4)); }); });
return undefined;
}
// back 3822
Value w6127(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_42297 = c[0]; Value S37_42298 = c[1]; Value D9_42299 = c[2]; 
Value W8_42300 = TX(5361); Value st4_42301 = made(SHAPE(1042), {Value(0.72), Value(0.14), Value(0.9)}); Value x_42302 = get(p_42297, NM(0), SITE(56640));
(void)({ const Value t87338 = p_42297; ({ const Value t87339[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t87340 = p_42297; ({ const Value t87341[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5024), TX(1520), TX(4841)}; invoke(t87340, NM(1043), SITE(56641), t87341, uint32_t(7)); }); }), TX(4844), Value(1.4)}; invoke(t87338, NM(250), SITE(56642), t87339, uint32_t(5)); }); });
(void)({ const Value t87342 = p_42297; ({ const Value t87343[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(4985), TX(4818), Value(1.2)}; invoke(t87342, NM(250), SITE(56643), t87343, uint32_t(5)); }); });
for (Walk t87344(listed({Value((-60.0)), Value(60.0)})); t87344.next();) { Value X_42303 = t87344.now();
{
(void)({ const Value t87345 = p_42297; ({ const Value t87346[] = {X_42303, Value(8.0), Value(60.0), TX(238), TX(4822)}; invoke(t87345, NM(661), SITE(56644), t87346, uint32_t(5)); }); });
(void)({ const Value t87347 = p_42297; ({ const Value t87348[] = {X_42303, Value(8.0), Value(61.0), Value(2.2), ({ const Value t87349 = p_42297; ({ const Value t87350[] = {X_42303, Value(8.0), Value(61.0)}; invoke(t87349, NM(1028), SITE(56645), t87350, uint32_t(3)); }); })}; invoke(t87347, NM(313), SITE(56646), t87348, uint32_t(5)); }); });
(void)({ const Value t87351 = p_42297; ({ const Value t87352[] = {X_42303, Value(8.0), Value(59.6), Value(0.7), TX(4818)}; invoke(t87351, NM(313), SITE(56647), t87352, uint32_t(5)); }); });
}
}
(void)({ const Value t87353 = p_42297; ({ const Value t87354[] = {S37_42298, Value(57.0), made(SHAPE(1067), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W8_42300, W8_42300, W8_42300}), TX(5362)})}; invoke(t87353, NM(2465), SITE(56648), t87354, uint32_t(3)); }); });
(void)({ const Value t87355 = p_42297; ({ const Value t87356[] = {S37_42298, get(S37_42298, NM(1079), SITE(56649)), get(S37_42298, NM(260), SITE(56650)), Value(55.4), Value(3.2), TX(5363)}; invoke(t87355, NM(881), SITE(56651), t87356, uint32_t(6)); }); });
(void)({ const Value t87357 = p_42297; ({ const Value t87358[] = {S37_42298, Value(41.0), Value(11.0), W8_42300, made(SHAPE(1081), {st4_42301})}; invoke(t87357, NM(2466), SITE(56652), t87358, uint32_t(5)); }); });
(void)({ const Value t87359 = p_42297; ({ const Value t87360[] = {add(add(TX(4834), get(S37_42298, NM(2467), SITE(56653))), TX(4848)), Value((-60.0)), Value(45.0), Value(6.8), TX(4833), made(SHAPE(1071), {Value(44.0)})}; invoke(t87359, NM(570), SITE(56654), t87360, uint32_t(6)); }); });
(void)({ const Value t87361[] = {p_42297, Value(60.0), Value(8.0), Value(57.0), Value(f5980(D9_42299)), made(SHAPE(1092), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t87362 = object(2); copyInto(t87362, st4_42301); t87362->put(NM(30), Value(0.64)); Value{t87362}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_41270, undefined, t87361, uint32_t(6)); });
(void)({ const Value t87363 = p_42297; ({ const Value t87364[] = {get(U2_41253, NM(97), SITE(56655)), Value(60.0), Value(45.0), Value(6.8), TX(4833)}; invoke(t87363, NM(570), SITE(56656), t87364, uint32_t(5)); }); });
(void)({ const Value t87365 = get(self, NM(1135), SITE(56657)); ({ const Value t87366[] = {Value(function(w6128, "", 2, {clk2_41242, p_42297, W8_42300, st4_42301}, 2))}; invoke(t87365, NM(12), SITE(56658), t87366, uint32_t(1)); }); });
(void)({ const Value t87367 = p_42297; ({ const Value t87368[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(4822), TX(5166), Value(0.8)}; invoke(t87367, NM(212), SITE(56659), t87368, uint32_t(8)); }); });
return undefined;
}
// function 3850
Value w6130(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_42313 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value N8_42318 = c.fn->held_()[3]; const Value hub2_42319 = c.fn->held_()[4];  Value f3_42320 = c[0]; Value i_42321 = c[1]; 
const Value t87406 = listOf(element(get(self, NM(1135), SITE(56682)), i_42321)); Value X_42322 = element(t87406, 0.0); Value y_42323 = element(t87406, 1.0);
(void)({ const Value t87407 = p_42313; ({ const Value t87408[] = {X_42322, y_42323, ({ const Value t87409[] = {Value(((-56.0) + (112.0 * num(({ const Value t87410[] = {f3_42320, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t87410, uint32_t(3)); })))))}; call(clk2_41242, undefined, t87409, uint32_t(1)); }), TX(4866), Value(19.0), Value(2.4), N8_42318, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t87407, NM(527), SITE(56683), t87408, uint32_t(9)); }); });
(void)({ const Value t87411 = p_42313; ({ const Value t87412[] = {X_42322, y_42323, Value(5.4), hub2_42319}; invoke(t87411, NM(215), SITE(56684), t87412, uint32_t(4)); }); });
return undefined;
}
// labels 5173
Value w6206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_42842 = c[0]; Value r_42843 = c[1]; Value h4_42844 = c[2]; Value c2_42845 = c[3]; Value t88355 = c[4]; if (t88355.undef()) t88355 = Value(object()); const Value t88356 = t88355; needObject(t88356); Value t88357 = get(t88356, NM(103), SITE(57282)); if (t88357.undef()) t88357 = Value(object()); Value st4_42846 = t88357; Value red_42847 = get(t88356, NM(1079), SITE(57283)); Value follow2_42848 = get(t88356, NM(2441), SITE(57284)); Value f3_42849 = get(t88356, NM(166), SITE(57285)); Value t88358 = get(t88356, NM(48), SITE(57286)); if (t88358.undef()) t88358 = Value(object()); Value font_42850 = t88358; Value t88359 = get(t88356, NM(80), SITE(57287)); if (t88359.undef()) t88359 = Value(0.0); Value from3_42851 = t88359; Value t88360 = get(t88356, NM(276), SITE(57288)); if (t88360.undef()) t88360 = Value(1.0); Value every_42852 = t88360; Value t88361 = get(t88356, NM(484), SITE(57289)); if (t88361.undef()) t88361 = Value(INFINITY); Value to_42853 = t88361; 
double n3_42854 = ({ double t88363 = ({ Value t88362 = get(S37_42842, NM(260), SITE(57290)); (num(t88362) / num(get(S37_42842, NM(2485), SITE(57291)))); }); (t88363 / num(every_42852)); });
Value far6_42855 = lengthOf(Value(toStr(Value(Jround(({ Value t88364 = get(S37_42842, NM(260), SITE(57292)); (num(t88364) / num(get(S37_42842, NM(2467), SITE(57293)))); }))))), SITE(57294)); double room7_42856 = (std::fabs(({ Value t88371 = ({ const Value t88365 = self; ({ const Value t88366[] = {S37_42842, get(S37_42842, NM(260), SITE(57295))}; invoke(t88365, NM(1369), SITE(57296), t88366, uint32_t(2)); }); }); (num(t88371) - num(({ const Value t88367 = self; ({ const Value t88368[] = {S37_42842, Value(({ Value t88370 = get(S37_42842, NM(260), SITE(57297)); (num(t88370) - ({ Value t88369 = get(S37_42842, NM(2485), SITE(57298)); (num(t88369) * num(every_42852)); })); }))}; invoke(t88367, NM(1369), SITE(57299), t88368, uint32_t(2)); }); }))); })) * num(r_42843)); Value wide4_42857 = (truthy(f3_42849) ? Value(0.56) : ({ Value t88374 = ({ const Value t88372 = get(st4_42846, NM(30), SITE(57300)); truthy(t88372) ? t88372 : Value(0.6); }); add(t88374, ({ const Value t88373 = get(st4_42846, NM(275), SITE(57301)); !t88373.none() ? t88373 : Value(0.24); })); }));
(void)(h4_42844 = Value(({ Value t88375 = h4_42844; Jmin(num(t88375), ((room7_42856 * 0.86) / (num(far6_42855) * num(wide4_42857)))); })));
if ((({ Value t88376 = h4_42844; (num(t88376) * num(get(self, NM(117), SITE(57302)))); }) < 7.0)) {
(void)(every_42852 = Value(({ Value t88379 = every_42852; (num(t88379) * num(({ const Value t88377 = self; ({ const Value t88378[] = {S37_42842, Value(room7_42856), Value((7.0 / num(get(self, NM(117), SITE(57303))))), Value((num(wide4_42857) * 0.92))}; invoke(t88377, NM(276), SITE(57304), t88378, uint32_t(4)); }); }))); })));
}
(void)(n3_42854 = ({ double t88381 = ({ Value t88380 = get(S37_42842, NM(260), SITE(57305)); (num(t88380) / num(get(S37_42842, NM(2485), SITE(57306)))); }); (t88381 / num(every_42852)); }));
{ double i_42858 = 0.0;
for (; ({ double t88383 = i_42858; (t88383 <= (n3_42854 + 0.01)); }); (i_42858 = (i_42858 + 1.0))) {
{
double v_42859 = ({ double t88385 = ({ double t88384 = i_42858; (t88384 * num(get(S37_42842, NM(2485), SITE(57307)))); }); (t88385 * num(every_42852)); });
if ((less(Value(v_42859), from3_42851, 0) || less(Value(v_42859), to_42853, 1))) {
continue;
}
Value a2_42860 = ({ const Value t88386 = self; ({ const Value t88387[] = {S37_42842, Value(v_42859)}; invoke(t88386, NM(1369), SITE(57308), t88387, uint32_t(2)); }); }); Value X_42861 = ({ Value t88388 = get(S37_42842, NM(0), SITE(57309)); add(t88388, Value((std::cos(num(a2_42860)) * num(r_42843)))); }); Value Y_42862 = ({ Value t88389 = get(S37_42842, NM(33), SITE(57310)); add(t88389, Value((std::sin(num(a2_42860)) * num(r_42843)))); }); Value s2_42863 = Value(toStr(Value((v_42859 / num(get(S37_42842, NM(2467), SITE(57311))))))); Value col_42864 = (truthy(({ const Value t88390 = red_42847; !truthy(t88390) ? t88390 : Value((v_42859 >= (num(get(S37_42842, NM(1079), SITE(57312))) - 1.0))); })) ? red_42847 : c2_42845); Value rot_42865 = (truthy(follow2_42848) ? add(a2_42860, Value((G.PI_167 / 2.0))) : Value(0.0));
if (truthy(f3_42849)) {
(void)({ const Value t88391 = self; ({ const Value t88392[] = {s2_42863, X_42861, Y_42862, Value((num(h4_42844) * 1.36)), col_42864, ({ Obj* t88393 = object(3); t88393->put(NM(166), f3_42849); copyInto(t88393, font_42850); t88393->put(NM(617), rot_42865); Value{t88393}; })}; invoke(t88391, NM(60), SITE(57313), t88392, uint32_t(6)); }); });
} else {
(void)({ const Value t88394 = self; ({ const Value t88395[] = {s2_42863, X_42861, Y_42862, h4_42844, col_42864, st4_42846, rot_42865}; invoke(t88394, NM(2464), SITE(57314), t88395, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// X 6716
Value w6343(const Call& c) { (void)c;     Value f3_43540 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_43540))));
}
// live 6725
Value w6347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43548 = c[0]; Value S37_43549 = c[1]; Value D9_43550 = c[2]; Value v_43551 = c[3]; 
(void)({ const Value t90682[] = {Value(40.0), Value(function(w6348, "", 2, {v_43551, S37_43549, p_43548, self}, 2))}; call(G.rowOf_200, undefined, t90682, uint32_t(2)); });
if (truthy(get(v_43551, NM(81), SITE(58750)))) {
{
(void)({ const double t90683 = 0.12; set(get(p_43548, NM(0), SITE(58751)), NM(163), Value(t90683), SITE(58752)); t90683; });
(void)({ const Value t90684 = p_43548; ({ const Value t90685[] = {get(v_43551, NM(879), SITE(58753)), Value(1.5), Value(47.5), Value(44.0), TX(5879), Value(0.0), made(SHAPE(1137), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t90684, NM(2472), SITE(58754), t90685, uint32_t(7)); }); });
(void)({ const double t90686 = 1.0; set(get(p_43548, NM(0), SITE(58755)), NM(163), Value(t90686), SITE(58756)); t90686; });
}
}
(void)({ const Value t90687 = p_43548; ({ const Value t90688[] = {get(v_43551, NM(879), SITE(58757)), Value(0.0), Value(46.0), Value(42.0), TX(5883), TX(5884), made(SHAPE(1072), {Value(3.0), Value(94.0)})}; invoke(t90687, NM(2472), SITE(58758), t90688, uint32_t(7)); }); });
(void)({ const Value t90689 = p_43548; ({ const Value t90690[] = {get(v_43551, NM(2473), SITE(58759)), Value(72.0), Value(60.0), Value(9.6), TX(5880), made(SHAPE(1071), {Value(34.0)})}; invoke(t90689, NM(60), SITE(58760), t90690, uint32_t(6)); }); });
(void)({ const Value t90691 = p_43548; ({ const Value t90692[] = {get(v_43551, NM(57), SITE(58761)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t90693 = v_43551; ({ const Value t90694[] = {TX(5883), TX(5885)}; invoke(t90693, NM(205), SITE(58762), t90694, uint32_t(2)); }); }), TX(5884), made(SHAPE(1071), {Value(28.0)})}; invoke(t90691, NM(2472), SITE(58763), t90692, uint32_t(7)); }); });
return undefined;
}
// function 7066
Value w6383(const Call& c) { (void)c;   const Value S37_43698 = c.fn->held_()[0];  Value f3_43699 = c[0]; 
return (less(f3_43699, get(S37_43698, NM(1079), SITE(59096)), 3) ? TX(5963) : TX(5964));
}
// n 7716
Value w6425(const Call& c) { (void)c;      
return Value(16.0);
}
// workOf 8288
Value w6449(const Call& c) { Globals& G = *now_; (void)c;     Value name_44013 = c[0]; Value sh3_44014 = c[1]; 
Value w_44015 = ({ const Value t91791 = G.store_271; ({ const Value t91792[] = {sh3_44014}; invoke(t91791, NM(159), SITE(59642), t91792, uint32_t(1)); }); });
if (({ Value t91793 = w_44015; equal(t91793, ({ 0.0; undefined; })); })) {
{
double s2_44016 = 0.0;
Value l_44017 = (truthy(get(sh3_44014, NM(194), SITE(59645))) ? ({ const Value t91794 = get(sh3_44014, NM(194), SITE(59643)); ({ const Value t91795[] = {Value((-1.0))}; invoke(t91794, NM(6), SITE(59644), t91795, uint32_t(1)); }); }) : sh3_44014);
for (Walk t91796(l_44017); t91796.next();) { Value p_44018 = t91796.now();
(void)(s2_44016 = Jmod(({ double t91798 = ({ double t91797 = (s2_44016 * 31.0); (t91797 + std::fabs(double(i32((num(element(p_44018, 0.0)) * 997.0)) | i32(0.0)))); }); (t91798 + double(i32((num(element(p_44018, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t91799 = G.store_271; ({ const Value t91800[] = {sh3_44014, (w_44015 = ({ Value t91803 = ({ const Value t91801 = name_44013; ({ const Value t91802[] = {regex(TX(5992), ""), TX(26)}; invoke(t91801, NM(1515), SITE(59646), t91802, uint32_t(2)); }); }); f74(t91803, sh3_44014, s2_44016); }))}; invoke(t91799, NM(162), SITE(59647), t91800, uint32_t(2)); }); });
}
}
return w_44015;
}
// function 10411
Value w6598(const Call& c) { (void)c;   const Value used_44788 = c.fn->held_()[0];  Value a2_44802 = c[0]; Value b_44803 = c[1]; 
return (({ Value t93608 = f6597(b_44803, used_44788); less(t93608, f6597(a2_44802, used_44788), 0); }) ? b_44803 : a2_44802);
}
// bank 10432
Value w6602(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44814 = c[0]; Value X_44815 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t93623[] = {sd_44814, Value(1428.0), Value((num(X_44815) / 1900.0))}; call(G.noise_30, undefined, t93623, uint32_t(3)); })))));
}
// squares 10729
Value w6632(const Call& c) { Globals& G = *now_; (void)c;     Value K_44948 = c[0]; 
for (Walk t93935(get(K_44948, NM(183), SITE(61091))); t93935.next();) { Value i_44949 = t93935.now();
if (equal(get(i_44949, NM(9), SITE(61092)), TX(165))) {
{
if (equal(get(i_44949, NM(149), SITE(61093)), TX(104))) {
(void)({ const Value t93936[] = {K_44948, i_44949, Value(63.0), Value(150.0)}; call(G.before_409, undefined, t93936, uint32_t(4)); });
} else {
if (equal(get(i_44949, NM(149), SITE(61094)), TX(6009))) {
(void)({ const Value t93937[] = {K_44948, i_44949, Value(63.0), Value(142.0), Value(function(w6633, "", 1, {K_44948, i_44949}, 2))}; call(G.before_409, undefined, t93937, uint32_t(5)); });
} else {
if (equal(get(i_44949, NM(149), SITE(61095)), TX(6010))) {
(void)({ const Value t93938[] = {K_44948, i_44949, Value(63.0), Value(118.0), Value(function(w6635, "", 1, {i_44949, K_44948}, 2))}; call(G.before_409, undefined, t93938, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// function 10732
Value w6633(const Call& c) { Globals& G = *now_; (void)c;   const Value K_44948 = c.fn->held_()[0]; const Value i_44949 = c.fn->held_()[1];  Value z_44950 = c[0]; 
(void)({ const Value t93939[] = {K_44948, add(get(i_44949, NM(64), SITE(61096)), Value(40.0)), z_44950, TX(936), TX(6011)}; call(G.cab_410, undefined, t93939, uint32_t(5)); });
for (Walk t93940(listed({Value(0.0), Value(1.0)})); t93940.next();) { Value e_44951 = t93940.now();
{
Value P14_44952 = f92(K_44948, made(SHAPE(31), {({ const Value t93941 = K_44948; ({ const Value t93942[] = {Value(({ double t93943 = (num(get(i_44949, NM(64), SITE(61097))) - 40.0); (t93943 + (num(e_44951) * 26.0)); })), z_44950}; invoke(t93941, NM(268), SITE(61098), t93942, uint32_t(2)); }); }), add(({ const Value t93944 = K_44948; ({ const Value t93945[] = {({ const Value t93946 = get(K_44948, NM(63), SITE(61099)); ({ const Value t93947[] = {Value(({ double t93948 = (num(get(i_44949, NM(64), SITE(61100))) - 40.0); (t93948 + (num(e_44951) * 26.0)); })), z_44950}; invoke(t93946, NM(6), SITE(61101), t93947, uint32_t(2)); }); }), z_44950}; invoke(t93944, NM(269), SITE(61102), t93945, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t93949 = get(K_44948, NM(166), SITE(61103)); (num(t93949) / num(add(z_44950, get(K_44948, NM(257), SITE(61104))))); })), ({ const Value t93950[] = {K_44948, z_44950}; call(G.matAt_394, undefined, t93950, uint32_t(2)); }), ({ const Value t93951 = K_44948; ({ const Value t93952[] = {get(K_44948, NM(204), SITE(61105)), Value(0.5)}; invoke(t93951, NM(198), SITE(61106), t93952, uint32_t(2)); }); }), Value(function(w6634, "r", 1, {i_44949, e_44951}, 2))}), undefined);
(void)({ const Value t93953 = P14_44952; ({ const Value t93954[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t93953, NM(212), SITE(61107), t93954, uint32_t(5)); }); });
(void)({ const Value t93955 = P14_44952; ({ const Value t93956[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t93957 = K_44948; ({ const Value t93958[] = {({ const Value t93959 = K_44948; ({ const Value t93960[] = {({ const Value t93961 = get(K_44948, NM(154), SITE(61108)); ({ const Value t93962[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t93961, NM(237), SITE(61109), t93962, uint32_t(1)); }); }), G.WARM3_275, Value((0.8 * num(({ const Value t93963 = get(K_44948, NM(154), SITE(61110)); ({ const Value t93964[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t93963, NM(81), SITE(61111), t93964, uint32_t(4)); }); }))))}; invoke(t93959, NM(199), SITE(61112), t93960, uint32_t(3)); }); })}; invoke(t93957, NM(198), SITE(61113), t93958, uint32_t(1)); }); })}; invoke(t93955, NM(212), SITE(61114), t93956, uint32_t(5)); }); });
(void)({ const Value t93965 = P14_44952; ({ const Value t93966[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t93965, NM(211), SITE(61115), t93966, uint32_t(2)); }); });
(void)({ const Value t93967 = P14_44952; ({ const Value t93968[] = {(truthy(e_44951) ? TX(6012) : TX(6013)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t93967, NM(60), SITE(61116), t93968, uint32_t(4)); }); });
}
}
return undefined;
}
// band 12433
Value w6744(const Call& c) { Globals& G = *now_; (void)c;     Value K_45748 = c[0]; Value q2_45749 = c[1]; Value T4_45750 = c[2]; 
const Value t96216 = K_45748; needObject(t96216); Value c2_45751 = get(t96216, NM(110), SITE(62715)); const Value t96217 = T4_45750; needObject(t96217); Value m3_45752 = get(t96217, NM(200), SITE(62716));
{ double j_45753 = 0.0;
for (; (j_45753 < 9.0); (j_45753 = (j_45753 + 1.0))) {
{
Value X_45754 = ({ Value t96219 = get(q2_45749, NM(64), SITE(62717)); add(t96219, Value(((j_45753 - 4.0) * 1.35))); }); const Value t96222 = listOf(({ const Value t96220 = T4_45750; ({ const Value t96221[] = {X_45754}; invoke(t96220, NM(6), SITE(62718), t96221, uint32_t(1)); }); })); Value x_45755 = element(t96222, 0.0); Value y_45756 = element(t96222, 1.0);
(void)({ const Value t96223 = K_45748; ({ const Value t96224[] = {X_45754, get(q2_45749, NM(88), SITE(62719)), made(SHAPE(1184), {TX(6090), TX(6091), Value(2.0), TX(6092), Value(1.0), TX(613)})}; invoke(t96223, NM(107), SITE(62720), t96224, uint32_t(3)); }); });
(void)({ const Value t96228 = ({ const Value t96227 = ({ const Value t96225 = T4_45750; ({ const Value t96226[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t96225, NM(143), SITE(62721), t96226, uint32_t(1)); }); }); set(c2_45751, NM(49), t96227, SITE(62722)); t96227; }); set(c2_45751, NM(140), t96228, SITE(62723)); t96228; });
if ((Jmod(j_45753, 4.0) == 3.0)) {
{
(void)({ const Value t96231 = ({ const Value t96229 = T4_45750; ({ const Value t96230[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t96229, NM(143), SITE(62724), t96230, uint32_t(1)); }); }); set(c2_45751, NM(49), t96231, SITE(62725)); t96231; });
(void)({ const Value t96232 = c2_45751; invoke(t96232, NM(141), SITE(62726), nullptr, uint32_t(0)); });
(void)({ const Value t96233 = c2_45751; ({ const Value t96234[] = {add(x_45755, Value((0.4 * num(m3_45752)))), Value((num(y_45756) - (1.05 * num(m3_45752)))), Value((0.2 * num(m3_45752))), Value((0.42 * num(m3_45752))), Value(0.0), Value(0.0), Value(G.TAU10_420)}; invoke(t96233, NM(142), SITE(62727), t96234, uint32_t(7)); }); });
(void)({ const Value t96235 = c2_45751; invoke(t96235, NM(143), SITE(62728), nullptr, uint32_t(0)); });
(void)({ const Value t96236 = get(T4_45750, NM(205), SITE(62729)); set(c2_45751, NM(140), t96236, SITE(62730)); t96236; });
(void)({ const double t96237 = 0.7; set(c2_45751, NM(144), Value(t96237), SITE(62731)); t96237; });
(void)({ const Value t96238 = c2_45751; invoke(t96238, NM(145), SITE(62732), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t96239 = Jmax(1.0, (0.07 * num(m3_45752))); set(c2_45751, NM(144), Value(t96239), SITE(62733)); t96239; });
(void)({ const Value t96240 = c2_45751; invoke(t96240, NM(141), SITE(62734), nullptr, uint32_t(0)); });
(void)({ const Value t96241 = c2_45751; ({ const Value t96242[] = {add(x_45755, Value((0.16 * num(m3_45752)))), Value((num(y_45756) - (1.5 * num(m3_45752))))}; invoke(t96241, NM(148), SITE(62735), t96242, uint32_t(2)); }); });
(void)({ const Value t96243 = c2_45751; ({ const Value t96244[] = {add(x_45755, Value((0.7 * num(m3_45752)))), Value((num(y_45756) - (1.46 * num(m3_45752))))}; invoke(t96243, NM(147), SITE(62736), t96244, uint32_t(2)); }); });
(void)({ const Value t96245 = c2_45751; invoke(t96245, NM(145), SITE(62737), nullptr, uint32_t(0)); });
(void)({ const Value t96246 = c2_45751; invoke(t96246, NM(141), SITE(62738), nullptr, uint32_t(0)); });
(void)({ const Value t96247 = c2_45751; ({ const Value t96248[] = {add(x_45755, Value((0.66 * num(m3_45752)))), Value((num(y_45756) - (1.47 * num(m3_45752))))}; invoke(t96247, NM(148), SITE(62739), t96248, uint32_t(2)); }); });
(void)({ const Value t96249 = c2_45751; ({ const Value t96250[] = {add(x_45755, Value((0.92 * num(m3_45752)))), Value((num(y_45756) - (1.64 * num(m3_45752))))}; invoke(t96249, NM(147), SITE(62740), t96250, uint32_t(2)); }); });
(void)({ const Value t96251 = c2_45751; ({ const Value t96252[] = {add(x_45755, Value((0.92 * num(m3_45752)))), Value((num(y_45756) - (1.3 * num(m3_45752))))}; invoke(t96251, NM(147), SITE(62741), t96252, uint32_t(2)); }); });
(void)({ const Value t96253 = c2_45751; invoke(t96253, NM(143), SITE(62742), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t96254 = K_45748; ({ const Value t96255[] = {add(get(q2_45749, NM(64), SITE(62743)), Value(7.4)), get(q2_45749, NM(88), SITE(62744)), ({ Obj* t96256 = object(5); copyInto(t96256, ({ const Value t96257 = K_45748; ({ const Value t96258[] = {get(q2_45749, NM(92), SITE(62745))}; invoke(t96257, NM(330), SITE(62746), t96258, uint32_t(1)); }); })); t96256->put(NM(95), TX(949)); t96256->put(NM(96), Value((-1.0))); t96256->put(NM(125), Value(2.0)); t96256->put(NM(126), TX(6092)); Value{t96256}; })}; invoke(t96254, NM(107), SITE(62747), t96255, uint32_t(3)); }); });
return undefined;
}
// busstop 12509
Value w6749(const Call& c) { Globals& G = *now_; (void)c;     Value K_45787 = c[0]; Value q2_45788 = c[1]; Value T4_45789 = c[2]; 
const Value t96378 = K_45787; needObject(t96378); Value c2_45790 = get(t96378, NM(110), SITE(62838)); Value css11_45791 = get(t96378, NM(198), SITE(62839)); Value L2_45792 = get(t96378, NM(154), SITE(62840)); const Value t96379 = T4_45789; needObject(t96379); Value x_45793 = get(t96379, NM(0), SITE(62841)); Value y_45794 = get(t96379, NM(33), SITE(62842)); Value m3_45795 = get(t96379, NM(200), SITE(62843)); Value ink_45796 = get(t96379, NM(205), SITE(62844));
(void)({ const Value t96380 = ink_45796; set(c2_45790, NM(140), t96380, SITE(62845)); t96380; });
(void)({ const double t96381 = 1.0; set(c2_45790, NM(144), Value(t96381), SITE(62846)); t96381; });
(void)({ const Value t96384 = ({ const Value t96382 = T4_45789; ({ const Value t96383[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t96382, NM(143), SITE(62847), t96383, uint32_t(1)); }); }); set(c2_45790, NM(49), t96384, SITE(62848)); t96384; });
(void)({ const Value t96385 = c2_45790; invoke(t96385, NM(141), SITE(62849), nullptr, uint32_t(0)); });
(void)({ const Value t96386 = c2_45790; ({ const Value t96387[] = {Value((num(x_45793) - (1.8 * num(m3_45795)))), Value((num(y_45794) - (2.3 * num(m3_45795)))), Value((3.4 * num(m3_45795))), Value((2.3 * num(m3_45795)))}; invoke(t96386, NM(235), SITE(62850), t96387, uint32_t(4)); }); });
(void)({ const Value t96388 = c2_45790; invoke(t96388, NM(143), SITE(62851), nullptr, uint32_t(0)); });
(void)({ const Value t96389 = c2_45790; invoke(t96389, NM(145), SITE(62852), nullptr, uint32_t(0)); });
(void)({ const Value t96395 = ({ const Value t96390[] = {({ const Value t96391 = K_45787; ({ const Value t96392[] = {({ const Value t96393 = L2_45792; ({ const Value t96394[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t96393, NM(237), SITE(62853), t96394, uint32_t(1)); }); }), G.WARM5_422, Value((0.3 * num(get(L2_45792, NM(189), SITE(62854)))))}; invoke(t96391, NM(199), SITE(62855), t96392, uint32_t(3)); }); })}; call(css11_45791, undefined, t96390, uint32_t(1)); }); set(c2_45790, NM(49), t96395, SITE(62856)); t96395; });
(void)({ const Value t96396 = c2_45790; ({ const Value t96397[] = {Value((num(x_45793) - (1.6 * num(m3_45795)))), Value((num(y_45794) - (2.0 * num(m3_45795)))), Value((3.0 * num(m3_45795))), Value((1.9 * num(m3_45795)))}; invoke(t96396, NM(243), SITE(62857), t96397, uint32_t(4)); }); });
(void)({ const Value t96398 = c2_45790; invoke(t96398, NM(141), SITE(62858), nullptr, uint32_t(0)); });
(void)({ const Value t96399 = c2_45790; ({ const Value t96400[] = {Value((num(x_45793) - (2.2 * num(m3_45795)))), Value((num(y_45794) - (2.25 * num(m3_45795))))}; invoke(t96399, NM(148), SITE(62859), t96400, uint32_t(2)); }); });
(void)({ const Value t96401 = c2_45790; ({ const Value t96402[] = {add(x_45793, Value((2.0 * num(m3_45795)))), Value((num(y_45794) - (2.25 * num(m3_45795))))}; invoke(t96401, NM(147), SITE(62860), t96402, uint32_t(2)); }); });
(void)({ const Value t96403 = c2_45790; ({ const Value t96404[] = {add(x_45793, Value((1.6 * num(m3_45795)))), Value((num(y_45794) - (3.0 * num(m3_45795))))}; invoke(t96403, NM(147), SITE(62861), t96404, uint32_t(2)); }); });
(void)({ const Value t96405 = c2_45790; ({ const Value t96406[] = {Value((num(x_45793) - (1.8 * num(m3_45795)))), Value((num(y_45794) - (3.0 * num(m3_45795))))}; invoke(t96405, NM(147), SITE(62862), t96406, uint32_t(2)); }); });
(void)({ const Value t96407 = c2_45790; invoke(t96407, NM(146), SITE(62863), nullptr, uint32_t(0)); });
(void)({ const Value t96410 = ({ const Value t96408 = T4_45789; ({ const Value t96409[] = {(less(get(K_45787, NM(307), SITE(62864)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t96408, NM(143), SITE(62865), t96409, uint32_t(1)); }); }); set(c2_45790, NM(49), t96410, SITE(62866)); t96410; });
(void)({ const Value t96411 = c2_45790; invoke(t96411, NM(143), SITE(62867), nullptr, uint32_t(0)); });
(void)({ const Value t96412 = c2_45790; invoke(t96412, NM(145), SITE(62868), nullptr, uint32_t(0)); });
(void)({ const Value t96413 = c2_45790; invoke(t96413, NM(141), SITE(62869), nullptr, uint32_t(0)); });
(void)({ const Value t96414 = c2_45790; ({ const Value t96415[] = {add(x_45793, Value((2.8 * num(m3_45795)))), y_45794}; invoke(t96414, NM(148), SITE(62870), t96415, uint32_t(2)); }); });
(void)({ const Value t96416 = c2_45790; ({ const Value t96417[] = {add(x_45793, Value((2.8 * num(m3_45795)))), Value((num(y_45794) - (2.4 * num(m3_45795))))}; invoke(t96416, NM(147), SITE(62871), t96417, uint32_t(2)); }); });
(void)({ const Value t96418 = c2_45790; invoke(t96418, NM(145), SITE(62872), nullptr, uint32_t(0)); });
(void)({ const Value t96419 = c2_45790; invoke(t96419, NM(141), SITE(62873), nullptr, uint32_t(0)); });
(void)({ const Value t96420 = c2_45790; ({ const Value t96421[] = {add(x_45793, Value((2.8 * num(m3_45795)))), Value((num(y_45794) - (2.7 * num(m3_45795)))), Value((0.34 * num(m3_45795))), Value(0.0), Value(G.TAU10_420)}; invoke(t96420, NM(158), SITE(62874), t96421, uint32_t(5)); }); });
(void)({ const Value t96424 = ({ const Value t96422 = T4_45789; ({ const Value t96423[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t96422, NM(143), SITE(62875), t96423, uint32_t(1)); }); }); set(c2_45790, NM(49), t96424, SITE(62876)); t96424; });
(void)({ const Value t96425 = c2_45790; invoke(t96425, NM(143), SITE(62877), nullptr, uint32_t(0)); });
(void)({ const Value t96426 = c2_45790; invoke(t96426, NM(145), SITE(62878), nullptr, uint32_t(0)); });
(void)({ const Value t96429 = ({ const Value t96427 = T4_45789; ({ const Value t96428[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t96427, NM(143), SITE(62879), t96428, uint32_t(1)); }); }); set(c2_45790, NM(49), t96429, SITE(62880)); t96429; });
(void)({ const Value t96430 = c2_45790; ({ const Value t96431[] = {Value((num(x_45793) - (1.5 * num(m3_45795)))), Value((num(y_45794) - (0.46 * num(m3_45795)))), Value((2.8 * num(m3_45795))), Value((0.09 * num(m3_45795)))}; invoke(t96430, NM(243), SITE(62881), t96431, uint32_t(4)); }); });
for (Walk t96432(listed({Value((-1.35)), Value(1.05)})); t96432.next();) { Value a2_45797 = t96432.now();
(void)({ const Value t96433 = c2_45790; ({ const Value t96434[] = {add(x_45793, Value((num(a2_45797) * num(m3_45795)))), Value((num(y_45794) - (0.4 * num(m3_45795)))), Value((0.1 * num(m3_45795))), Value((0.4 * num(m3_45795)))}; invoke(t96433, NM(243), SITE(62882), t96434, uint32_t(4)); }); });
}
if (less(get(L2_45792, NM(328), SITE(62883)), Value((-4.0)), 1)) {
{
(void)({ const Value t96435 = K_45787; ({ const Value t96436[] = {Value((num(get(q2_45788, NM(64), SITE(62884))) - 0.8)), get(q2_45788, NM(88), SITE(62885)), ({ Obj* t96437 = object(2); copyInto(t96437, ({ const Value t96438 = K_45787; ({ const Value t96439[] = {get(q2_45788, NM(92), SITE(62886))}; invoke(t96438, NM(330), SITE(62887), t96439, uint32_t(1)); }); })); t96437->put(NM(95), TX(856)); Value{t96437}; })}; invoke(t96435, NM(107), SITE(62888), t96436, uint32_t(3)); }); });
if (less(({ const Value t96440 = T4_45789; ({ const Value t96441[] = {Value(1.0)}; invoke(t96440, NM(108), SITE(62889), t96441, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t96442 = K_45787; ({ const Value t96443[] = {add(get(q2_45788, NM(64), SITE(62890)), Value(0.9)), get(q2_45788, NM(88), SITE(62891)), ({ Obj* t96444 = object(3); copyInto(t96444, ({ const Value t96445 = K_45787; ({ const Value t96446[] = {add(get(q2_45788, NM(92), SITE(62892)), Value(2.0))}; invoke(t96445, NM(330), SITE(62893), t96446, uint32_t(1)); }); })); t96444->put(NM(95), TX(49)); t96444->put(NM(10), ({ 0.0; undefined; })); Value{t96444}; })}; invoke(t96442, NM(107), SITE(62894), t96443, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 14227
Value w6847(const Call& c) { (void)c;     Value v_46643 = c[0]; 
return Value((num(v_46643) * 0.9));
}
// P2 17951
Value w7071(const Call& c) { Globals& G = *now_; (void)c;     Value t_47767 = c[0]; 
return (G.DOM_588 ? ({ const Value t101678[] = {t_47767}; construct(global(NM(348), SITE(66146)), t101678, uint32_t(1)); }) : t_47767);
}
// function 17981
Value w7081(const Call& c) { (void)c;   const Value a2_47782 = c.fn->held_()[0]; const Value b_47783 = c.fn->held_()[1]; const Value n3_47784 = c.fn->held_()[2];  Value __47785 = c[0]; Value i_47786 = c[1]; 
return glue({TX(1625), ({ const Value t101722 = add(a2_47782, Value((((num(b_47783) - num(a2_47782)) * num(i_47786)) / num(n3_47784)))); ({ const Value t101723[] = {Value(2.0)}; invoke(t101722, NM(157), SITE(66167), t101723, uint32_t(1)); }); }), TX(6176)});
}
// tree 18101
Value w7092(const Call& c) { (void)c;     Value c2_47814 = c[0]; Value a2_47815 = c[1]; Value b_47816 = c[2]; Value y_47817 = c[3]; 
double A3_47818 = (num(a2_47815) - 0.5); Value B12_47819 = add(b_47816, Value(0.45)); double n3_47820 = 7.0; double w_47821 = (num(B12_47819) - A3_47818);
(void)({ const Value t101794 = c2_47814; ({ const Value t101795[] = {B12_47819, add(y_47817, Value(0.1))}; invoke(t101794, NM(148), SITE(66207), t101795, uint32_t(2)); }); });
(void)({ const Value t101796 = c2_47814; ({ const Value t101797[] = {B12_47819, add(y_47817, Value(0.24))}; invoke(t101796, NM(147), SITE(66208), t101797, uint32_t(2)); }); });
{ double i_47822 = 0.0;
for (; (i_47822 < n3_47820); (i_47822 = (i_47822 + 1.0))) {
{
double x_47823 = ({ double t101799 = (num(B12_47819) - 0.12); (t101799 - ((i_47822 * w_47821) / n3_47820)); }); double t_47824 = (0.3 * (1.0 - (i_47822 / n3_47820)));
(void)({ const Value t101800 = c2_47814; ({ const Value t101801[] = {Value(x_47823), add(add(y_47817, Value(0.22)), Value(t_47824))}; invoke(t101800, NM(147), SITE(66209), t101801, uint32_t(2)); }); });
(void)({ const Value t101802 = c2_47814; ({ const Value t101803[] = {Value((x_47823 - ((w_47821 / n3_47820) * 0.5))), add(add(y_47817, Value(0.2)), Value((t_47824 * 0.62)))}; invoke(t101802, NM(147), SITE(66210), t101803, uint32_t(2)); }); });
}
} }
(void)({ const Value t101804 = c2_47814; ({ const Value t101805[] = {Value((A3_47818 - 0.1)), add(y_47817, Value(0.16))}; invoke(t101804, NM(147), SITE(66211), t101805, uint32_t(2)); }); });
(void)({ const Value t101806 = c2_47814; ({ const Value t101807[] = {Value((num(B12_47819) - 0.1)), add(y_47817, Value(0.04))}; invoke(t101806, NM(147), SITE(66212), t101807, uint32_t(2)); }); });
(void)({ const Value t101808 = c2_47814; invoke(t101808, NM(146), SITE(66213), nullptr, uint32_t(0)); });
return Value(true);
}
// do 18828
Value w7122(const Call& c) { (void)c;     Value q2_47928 = c[0]; 
(void)({ const double t102142 = 0.7; set(q2_47928, NM(190), Value(t102142), SITE(66552)); t102142; });
return undefined;
}
// taken 19106
Value w7142(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47968 = c[0]; 
return Value((!!truthy(({ Value t102229; t102229 = ({ const Value t102230 = get(self, NM(2141), SITE(66664)); if (t102230.none()) goto L102228; get(t102230, NM(168), SITE(66665)); }); L102228: t102229; })) && (std::fabs((num(s2_47968) - num(get(get(self, NM(2141), SITE(66666)), NM(64), SITE(66667))))) < 48.0)));
}
// hold4 19317
Value f7162(Value V3_48094, Value c2_48085) { 
{ double i_48095 = 1.0;
for (; ({ double t102630 = i_48095; less(Value(t102630), lengthOf(get(c2_48085, NM(168), SITE(67076)), SITE(67077)), 0); }); (i_48095 = (i_48095 + 1.0))) {
{
Value p_48096 = ({ Value t102631 = get(c2_48085, NM(168), SITE(67078)); element(t102631, (i_48095 - 1.0)); }); Value o_48097 = ({ Value t102632 = get(c2_48085, NM(168), SITE(67079)); element(t102632, i_48095); }); double g_48098 = ({ double t102636 = ({ double t102634 = ({ Value t102633 = get(p_48096, NM(64), SITE(67080)); (num(t102633) - num(get(o_48097, NM(64), SITE(67081)))); }); (t102634 * num(get(c2_48085, NM(96), SITE(67082)))); }); (t102636 - (num(({ Value t102635 = get(p_48096, NM(11), SITE(67083)); add(t102635, get(o_48097, NM(11), SITE(67084))); })) / 2.0)); });
if (truthy(get(o_48097, NM(552), SITE(67085)))) {
(void)({ const double t102639 = ({ const double t102638 = Jmax(4.0, ({ Value t102637 = add(V3_48094, Value(2.5)); Jmin(num(t102637), num(add(get(p_48096, NM(150), SITE(67086)), Value(((g_48098 - 24.0) * 0.3))))); })); set(o_48097, NM(570), Value(t102638), SITE(67087)); t102638; }); set(o_48097, NM(450), Value(t102639), SITE(67088)); t102639; });
}
}
} }
return undefined;
}
// function 19420
Value w7179(const Call& c) { (void)c;     Value q2_48158 = c[0]; 
return Value((({ const Value t102789 = q2_48158; const Value t102791 = get(t102789, NM(97), SITE(67232)); const double t102792 = (num(t102791) - 1.0); set(t102789, NM(97), Value(t102792), SITE(67233)); t102792; }) > 0.0));
}
// function 19438
Value w7183(const Call& c) { (void)c;   const Value S37_48168 = c.fn->held_()[0]; const Value M7_48169 = c.fn->held_()[1]; const Value T4_48167 = c.fn->held_()[2];  Value o_48177 = c[0]; 
return Value(((((!truthy(get(o_48177, NM(502), SITE(67273))) && !truthy(({ const Value t102842 = S37_48168; ({ const Value t102843[] = {o_48177}; invoke(t102842, NM(10), SITE(67274), t102843, uint32_t(1)); }); }))) && !truthy(({ const Value t102844 = M7_48169; ({ const Value t102845[] = {o_48177}; invoke(t102844, NM(10), SITE(67275), t102845, uint32_t(1)); }); }))) && !equal(get(o_48177, NM(117), SITE(67276)), TX(1953))) && (f7181(o_48177, T4_48167) < 450.0)));
}
// gate 19512
Value w7193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48202 = c[0]; Value v_48203 = c[1]; Value hit2_48204 = c[2]; Value t_48205 = c[3]; 
Value T4_48206 = get(self, NM(809), SITE(67332));
if (truthy(({ const bool t102887 = !truthy(hit2_48204); t102887 ? Value(t102887) : get(self, NM(1127), SITE(67333)); }))) {
return Value(true);
}
double half5_48207 = (num(({ Value t102888 = get(hit2_48204, NM(11), SITE(67334)); add(t102888, get(T4_48206, NM(11), SITE(67335))); })) / 2.0); Value need3_48208 = add(({ const Value t102889 = self; ({ const Value t102890[] = {Value(((num(get(hit2_48204, NM(64), SITE(67336))) - num(s2_48202)) - half5_48207)), Value(half5_48207), Value((num(v_48203) - num(get(hit2_48204, NM(150), SITE(67337)))))}; invoke(t102889, NM(514), SITE(67338), t102890, uint32_t(3)); }); }), Value(1.0));
for (Walk t102891(get(T4_48206, NM(168), SITE(67339))); t102891.next();) { Value o_48209 = t102891.now();
if (((less(get(o_48209, NM(96), SITE(67340)), Value(0.0), 0) && !truthy(get(o_48209, NM(502), SITE(67341)))) && less(get(o_48209, NM(150), SITE(67342)), Value(3.0), 1))) {
{
double d_48210 = (num(get(o_48209, NM(64), SITE(67343))) - num(s2_48202));
if (((d_48210 < 0.0) || less(Value(d_48210), add(Value(G.FAR_651), v_48203), 1))) {
continue;
}
double tm_48211 = ({ double t102893 = (d_48210 - (num(({ Value t102892 = get(o_48209, NM(11), SITE(67344)); add(t102892, get(T4_48206, NM(11), SITE(67345))); })) / 2.0)); (t102893 / num(add(v_48203, get(o_48209, NM(150), SITE(67346))))); });
if ((less(Value(tm_48211), need3_48208, 0) && (tm_48211 > (-0.2)))) {
{
if ((({ Value t102895 = get(T4_48206, NM(105), SITE(67347)); (num(t102895) - num(({ const Value t102894 = get(self, NM(1426), SITE(67348)); truthy(t102894) ? t102894 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t102896 = get(self, NM(2180), SITE(67349)); const Value t102898 = get(t102896, NM(835), SITE(67350)); const double t102899 = (num(t102898) + 1.0); set(t102896, NM(835), Value(t102899), SITE(67351)); t102899; });
}
(void)({ const Value t102900 = get(T4_48206, NM(105), SITE(67352)); set(self, NM(1426), t102900, SITE(67353)); t102900; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// clear 21150
Value w7331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49035 = c[0]; 
return Value((num(add(({ Value t105118 = ({ const Value t105116[] = {o_49035}; call(G.halfOf_674, undefined, t105116, uint32_t(1)); }); add(t105118, ({ const Value t105117[] = {self}; call(G.halfOf_674, undefined, t105117, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// mix3 22200
Value w7358(const Call& c) { (void)c;     Value a2_49338 = c[0]; Value b_49339 = c[1]; Value u_49340 = c[2]; 
return add(a2_49338, Value(((num(b_49339) - num(a2_49338)) * num(u_49340))));
}
// twist 22303
Value w7406(const Call& c) { Globals& G = *now_; (void)c;     Value t_49413 = c[0]; 
double b_49414 = (num(t_49413) * 6.0);
return made(SHAPE(1295), {Value(0.84), Value((0.05 * num(({ const Value t106304[] = {Value(b_49414)}; call(G.sin2_708, undefined, t106304, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t106305[] = {Value(b_49414)}; call(G.sin2_708, undefined, t106305, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t106306[] = {Value(b_49414)}; call(G.sin2_708, undefined, t106306, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t106307[] = {Value(b_49414)}; call(G.sin2_708, undefined, t106307, uint32_t(1)); })))))})})});
}
// up 22335
Value w7423(const Call& c) { Globals& G = *now_; (void)c;     Value t_49435 = c[0]; 
return made(SHAPE(847), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t106355[] = {Value((num(t_49435) * 20.0))}; call(G.sin2_708, undefined, t106355, uint32_t(1)); })))))});
}
// selfie 22356
Value w7441(const Call& c) { Globals& G = *now_; (void)c;     Value t_49449 = c[0]; 
return made(SHAPE(1282), {listed({Value(0.5), Value(0.24)}), G.E_722, Value(((-0.12) + (0.08 * num(({ const Value t106374[] = {Value((num(t_49449) * 2.0))}; call(G.sin2_708, undefined, t106374, uint32_t(1)); })))))});
}
// function 23236
Value w7493(const Call& c) { (void)c;   const Value q2_49527 = c.fn->held_()[0]; const Value k_49522 = c.fn->held_()[1];  Value v_49529 = c[0]; Value i_49530 = c[1]; 
return Value(Jround(num(add(v_49529, Value(((num(element(q2_49527, i_49530)) - num(v_49529)) * num(k_49522)))))));
}
// ground 26349
Value w7558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_49806 = c[0]; Value z_49807 = c[1]; Value side7_49808 = c[2]; 
return (less(side7_49808, Value(0.0), 0) ? ({ const Value t106959 = get(self, NM(63), SITE(71381)); ({ const Value t106960[] = {X_49806, z_49807}; invoke(t106959, NM(6), SITE(71382), t106960, uint32_t(2)); }); }) : ({ Value t106961 = get(self, NM(30), SITE(71383)); Value t106962 = get(self, NM(63), SITE(71384)); f708(t106961, t106962, X_49806, z_49807, get(self, NM(299), SITE(71385))); }));
}
// into 26662
Value w7607(const Call& c) { Globals& G = *now_; (void)c;     Value len_50014 = c[0]; Value t107386 = c[1]; if (t107386.undef()) t107386 = Value(3.0); Value shift_50015 = t107386; 
Value k_50016 = add(add(Value(Jround((num(len_50014) * 5.0))), TX(190)), shift_50015);
Value n3_50017 = ({ const Value t107387 = G.into__882; ({ const Value t107388[] = {k_50016}; invoke(t107387, NM(159), SITE(71670), t107388, uint32_t(1)); }); });
if (({ Value t107389 = n3_50017; equal(t107389, ({ 0.0; undefined; })); })) {
{
(void)(n3_50017 = Value(99.0));
double w_50018 = (less(len_50014, Value(5.4), 0) ? 1.8 : (less(len_50014, Value(6.6), 0) ? 2.1 : 2.5)); Value T4_50019 = listed({made(SHAPE(1328), {({ const Value t107390[] = {Value(0.0), get(G.STOP_553, NM(833), SITE(71671)), Value(4.6), Value(1.9)}; call(G.box3_874, undefined, t107390, uint32_t(4)); })})});
{ double s2_50020 = (-4.0);
for (; (s2_50020 < 14.0); (void)(s2_50020 = (s2_50020 + 0.25))) {
{
Value rec_50021 = Value(array()); Value q2_50022 = ({ Value t107392 = made(SHAPE(1329), {Value(s2_50020), add(get(G.STOP_553, NM(833), SITE(71672)), shift_50015), Value(0.0), len_50014, Value(0.0), Value(w_50018)}); Value t107393 = get(G.STOP_553, NM(833), SITE(71673)); f714(t107392, t107393, Value(0.0), T4_50019, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_50021, undefined); });
if (({ Value t107394 = get(q2_50022, NM(838), SITE(71674)); !equal(t107394, ({ 0.0; undefined; })); })) {
{
(void)(n3_50017 = Value(({ double t107395 = (num(get(rec_50021, NM(65), SITE(71675))) - 2.3); (t107395 - (num(len_50014) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t107396 = G.into__882; ({ const Value t107397[] = {k_50016, n3_50017}; invoke(t107396, NM(162), SITE(71676), t107397, uint32_t(2)); }); });
}
}
return n3_50017;
}
// reach2 28239
Value w7735(const Call& c) { Globals& G = *now_; (void)c;     Value S37_50462 = c[0]; Value name_50463 = c[1]; 
Value w_50464 = ({ const Value t108995 = G.WIDE3_956; ({ const Value t108996[] = {element(S37_50462, name_50463)}; invoke(t108995, NM(159), SITE(73149), t108996, uint32_t(1)); }); });
if (({ Value t108997 = w_50464; equal(t108997, ({ 0.0; undefined; })); })) {
{
(void)(w_50464 = Value(0.6));
for (Walk t108998(listed({element(S37_50462, name_50463), element(S37_50462, add(name_50463, TX(91)))})); t108998.next();) { Value l_50465 = t108998.now();
for (Walk t108999(({ const Value t109000 = l_50465; truthy(t109000) ? t109000 : Value(array()); })); t108999.next();) { Value g_50466 = t108999.now();
for (Walk t109001((truthy(get(g_50466, NM(194), SITE(73151))) ? get(g_50466, NM(194), SITE(73150)) : listed({g_50466}))); t109001.next();) { Value q2_50467 = t109001.now();
for (Walk t109002(q2_50467); t109002.next();) { Value p_50468 = t109002.now();
(void)(w_50464 = Value(({ Value t109003 = w_50464; double t109004 = (std::fabs(num(element(p_50468, 0.0))) + 0.02); Jmax(Jmax(num(t109003), t109004), (less(lengthOf(p_50468, SITE(73152)), Value(2.0), 1) ? (std::fabs(num(element(p_50468, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t109005 = G.WIDE3_956; ({ const Value t109006[] = {element(S37_50462, name_50463), w_50464}; invoke(t109005, NM(162), SITE(73153), t109006, uint32_t(2)); }); });
}
}
return w_50464;
}
// function 33242
Value w7857(const Call& c) { (void)c;   const Value S37_50828 = c.fn->held_()[0]; const Value n3_50832 = c.fn->held_()[1]; const bool walks_50831 = truthy(c.fn->held_()[2]);  Value b_50840 = c[0]; Value i_50841 = c[1]; 
return ({ const Value t111205 = Value(function(w7858, "", 0, {S37_50828, i_50841, n3_50832, Value(walks_50831), b_50840}, 0)); call(t111205, undefined, nullptr, uint32_t(0)); });
}
// function 34982
Value w7998(const Call& c) { (void)c;     Value x_51266 = c[0]; 
return made(SHAPE(1383), {x_51266, null});
}
// cap 35008
Value w8000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M7_51273 = get(self, NM(1944), SITE(76209));
return (!truthy(M7_51273) ? Value(1.0) : (truthy(get(M7_51273, NM(737), SITE(76211))) ? Value(1.0) : get(M7_51273, NM(941), SITE(76210))));
}
// basin 35504
Value w8104(const Call& c) { Globals& G = *now_; (void)c;     Value K_51771 = c[0]; Value a2_51772 = c[1]; Value x_51773 = c[2]; Value y_51774 = c[3]; Value m3_51775 = c[4]; Value t_51776 = c[5]; Value line8_51777 = c[6]; 
return ({ const Value t113814 = ({ const Value t113813[] = {K_51771, a2_51772, x_51773, y_51774, m3_51775, line8_51777}; call(G.pen2_1045, undefined, t113813, uint32_t(6)); }); ({ const Value t113815[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t113816[] = {TX(1233)}; call(t_51776, undefined, t113816, uint32_t(1)); })}; invoke(t113814, NM(250), SITE(76826), t113815, uint32_t(2)); }); });
}
// foot2 36527
Value w8164(const Call& c) { (void)c;     Value u_52190 = c[0]; Value duty_52191 = c[1]; Value reach6_52192 = c[2]; Value up6_52193 = c[3]; 
(void)(u_52190 = Value(({ Value t114904 = u_52190; (num(t114904) - std::floor(num(u_52190))); })));
if (less(u_52190, duty_52191, 0)) {
return listed({Value((num(reach6_52192) * (1.0 - ((2.0 * num(u_52190)) / num(duty_52191))))), Value(0.0)});
}
double t_52194 = ({ double t114905 = (num(u_52190) - num(duty_52191)); (t114905 / (1.0 - num(duty_52191))); }); double e_52195 = ((t_52194 * t_52194) * (3.0 - (2.0 * t_52194)));
return listed({Value((num(reach6_52192) * ((2.0 * e_52195) - 1.0))), Value((num(up6_52193) * std::sin((M_PI * t_52194))))});
}
// soon2 37011
Value w8181(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_52276 = c.fn->held_()[0]; const Value v_52277 = c.fn->held_()[1]; const Value len_52278 = c.fn->held_()[2]; const Value cars6_52279 = c.fn->held_()[3];  Value X_52288 = c[0]; Value own8_52289 = c[1]; 
Box* t_52290 = box(Value(99.0));

if (!equal(own8_52289, get(self, NM(459), SITE(77825)))) {
(void)f8182((({ double t115155 = ({ double t115154 = (num(X_52288) - num(s2_52276)); (t115154 * Jsign(num(({ const Value t115153 = v_52277; truthy(t115153) ? t115153 : Value(1.0); })))); }); (t115155 - (num(len_52278) / 2.0)); }) - 1.2), Value(std::fabs(num(v_52277))), len_52278, t_52290);
}
for (Walk t115156(cars6_52279); t115156.next();) { Value o_52296 = t115156.now();
if (((!truthy(get(o_52296, NM(502), SITE(77826))) && equal(Value((less(get(o_52296, NM(96), SITE(77827)), Value(0.0), 1) && less(({ const Value t115157 = get(o_52296, NM(6), SITE(77828)); truthy(t115157) ? t115157 : Value(0.0); }), Value((-0.5)), 1))), own8_52289)) && (std::fabs((num(get(o_52296, NM(64), SITE(77829))) - num(X_52288))) < 420.0))) {
(void)({ double t115160 = (({ double t115159 = ({ double t115158 = (num(X_52288) - num(get(o_52296, NM(64), SITE(77830)))); (t115158 * num(get(o_52296, NM(96), SITE(77831)))); }); (t115159 - (num(get(o_52296, NM(11), SITE(77832))) / 2.0)); }) - 1.2); Value t115161 = get(o_52296, NM(150), SITE(77833)); f8182(t115160, t115161, get(o_52296, NM(11), SITE(77834)), t_52290); });
}
}
return t_52290->v;
}
// closePath 37277
Value w8204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t115272; t115272 = ({ const Value t115273 = get(self, NM(529), SITE(77949)); if (t115273.none()) goto L115271; lengthOf(t115273, SITE(77950)); }); L115271: t115272; }))) {
(void)({ const Value t115274 = get(self, NM(529), SITE(77951)); ({ const Value t115275[] = {({ Arr* t115276 = array(1); spread(t115276, element(get(self, NM(529), SITE(77952)), 0.0)); Value{t115276}; })}; invoke(t115274, NM(5), SITE(77953), t115275, uint32_t(1)); }); });
}
return undefined;
}
// function 38485
Value w8217(const Call& c) { Globals& G = *now_; (void)c;     const Value t115363 = listOf(c[0]); Value n3_52428 = element(t115363, 0.0); Value c2_52429 = element(t115363, 1.0); Value rim4_52430 = element(t115363, 2.0); Value brake_52431 = element(t115363, 3.0); Value more7_52432 = element(t115363, 4.0); 
return ({ Obj* t115364 = object(5); t115364->put(NM(97), n3_52428); t115364->put(NM(110), c2_52429); t115364->put(NM(192), ({ const Value t115365 = rim4_52430; truthy(t115365) ? t115365 : G.GREY2_1112; })); t115364->put(NM(515), ({ const Value t115366 = brake_52431; truthy(t115366) ? t115366 : TX(6379); })); copyInto(t115364, more7_52432); Value{t115364}; });
}
// lying 43260
Value w8356(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_1344;
}
// function 43347
Value w8386(const Call& c) { (void)c;     Value a2_52795 = c[0]; Value c2_52796 = c[1]; 
return Value(double(i32(num(({ double t116118 = (num(a2_52795) * 31.0); add(Value(t116118), ({ const Value t116116 = c2_52796; ({ const Value t116117[] = {Value(0.0)}; invoke(t116116, NM(132), SITE(78391), t116117, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// function 44132
Value w8501(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_53404 = c.fn->held_()[0]; const Value s2_53403 = c.fn->held_()[1]; const Value ph_53401 = c.fn->held_()[2]; const Value C4_53406 = c.fn->held_()[3]; const double reach6_53407 = num(c.fn->held_()[4]);  Value x_53409 = c[0]; Value y_53410 = c[1]; 
Value X_53411 = add(x_53409, Value((num(lean5_53404) * (num(y_53410) - 0.82)))); Value m3_53412 = ({ const Value t117177[] = {add(Value((num(X_53411) * 0.7)), s2_53403), Value(({ double t117178 = (num(y_53410) * 0.22); (t117178 + (num(ph_53401) * 0.05)); }))}; call(G.fb_1219, undefined, t117177, uint32_t(2)); }); Value n1_53413 = ({ const Value t117179[] = {add(Value((num(X_53411) * 1.6)), s2_53403), Value(({ double t117180 = (num(y_53410) * 0.13); (t117180 + (num(ph_53401) * 0.09)); }))}; call(G.fb_1219, undefined, t117179, uint32_t(2)); }); Value n22_53414 = ({ const Value t117181[] = {add(Value((num(X_53411) * 4.1)), s2_53403), Value(({ double t117182 = (num(y_53410) * 0.18); (t117182 + (num(ph_53401) * 0.14)); }))}; call(G.fb_1219, undefined, t117181, uint32_t(2)); }); Value b_53415 = ({ const Value t117183[] = {Value(({ double t117184 = (num(x_53409) * 1.9); (t117184 + (num(s2_53403) * 3.0)); })), Value(({ double t117185 = (num(y_53410) * 3.1); (t117185 + (num(ph_53401) * 0.04)); }))}; call(G.fb_1219, undefined, t117183, uint32_t(2)); }); Value b2_53416 = ({ const Value t117186[] = {add(Value((num(x_53409) * 5.2)), s2_53403), Value(({ double t117187 = (num(y_53410) * 7.3); (t117187 + (num(ph_53401) * 0.06)); }))}; call(G.fb_1219, undefined, t117186, uint32_t(2)); });
double v_53417 = 0.0; double cap3_53418 = 0.0;
for (Walk t117188(C4_53406); t117188.next();) { const Value t117189 = listOf(t117188.now()); Value c2_53421 = element(t117189, 0.0); Value w_53422 = element(t117189, 1.0); Value k_53423 = element(t117189, 2.0);
{
double d_53424 = ({ double t117190 = (num(X_53411) - num(c2_53421)); (t117190 / (num(w_53422) * (1.45 - (0.45 * num(y_53410))))); }); double e_53425 = ({ double t117191 = (num(x_53409) - num(c2_53421)); (t117191 / (num(w_53422) * 2.3)); }); double h4_53426 = ({ double t117193 = ({ double t117192 = (num(y_53410) - 0.845); (t117192 - (0.03 * num(b_53415))); }); (t117193 / (less(y_53410, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_53416))))); });
(void)(v_53417 = ({ double t117194 = v_53417; Jmax(t117194, (num(k_53423) * std::exp((((-d_53424) * d_53424) * 1.2)))); }));
(void)(cap3_53418 = ({ double t117195 = cap3_53418; Jmax(t117195, (num(k_53423) * std::exp(((((-e_53425) * e_53425) * 1.6) - (h4_53426 * h4_53426))))); }));
}
}
(void)(v_53417 = ({ double t117199 = v_53417; (t117199 * num(({ const Value t117196[] = {Value(({ double t117198 = ({ double t117197 = (1.0 + (0.55 * num(m3_53412))); (t117197 + (0.3 * num(n1_53413))); }); (t117198 + (0.1 * num(n22_53414))); }))}; call(G.clamp_25, undefined, t117196, uint32_t(1)); }))); }));
Value foot7_53419 = ((reach6_53407 > 0.0) ? ({ const Value t117200[] = {y_53410, Value((reach6_53407 * (0.6 + (0.8 * num(add(Value(0.5), n1_53413)))))), Value((reach6_53407 + 0.34))}; call(G.ease_28, undefined, t117200, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t117201[] = {y_53410, Value(0.0), Value(0.45)}; call(G.ease_28, undefined, t117201, uint32_t(3)); })))))); double up6_53420 = (1.0 - num(({ const Value t117202[] = {y_53410, Value(0.8), Value(0.9)}; call(G.ease_28, undefined, t117202, uint32_t(3)); })));
(void)(cap3_53418 = ({ Value t117207 = ({ const Value t117203[] = {Value(({ double t117205 = ({ double t117204 = cap3_53418; (t117204 + (0.35 * num(b_53415))); }); (t117205 + (0.14 * num(b2_53416))); })), Value(0.22), Value(0.8)}; call(G.ease_28, undefined, t117203, uint32_t(3)); }); (num(t117207) * num(({ const Value t117206[] = {Value(cap3_53418), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t117206, uint32_t(3)); }))); }));
(void)(G.A_1221 = Value(({ double t117209 = (((0.62 * num(({ const Value t117208[] = {Value(v_53417), Value(0.0), Value(1.05)}; call(G.ease_28, undefined, t117208, uint32_t(3)); }))) * num(foot7_53419)) * up6_53420); Jmax(t117209, (0.92 * cap3_53418)); })));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = ({ const Value t117210[] = {Value(({ double t117212 = ({ double t117211 = (0.1 + ((0.62 * v_53417) * up6_53420)); (t117211 + (0.55 * cap3_53418)); }); (t117212 + (0.08 * num(n22_53414))); }))}; call(G.clamp_25, undefined, t117210, uint32_t(1)); }));
return undefined;
}
// function 44405
Value w8538(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_53819 = c.fn->held_()[0]; const Value s1_53820 = c.fn->held_()[1]; const Value ph_53818 = c.fn->held_()[2];  Value U2_53821 = c[0]; Value Z6_53822 = c[1]; Value lod_53823 = c[2]; 
Value m3_53824 = ({ const Value t117668[] = {add(Value((num(U2_53821) * 0.035)), s0_53819), ({ Value t117669 = add(Value((num(Z6_53822) * 0.06)), s1_53820); add(t117669, Value((num(ph_53818) * 0.006))); })}; call(G.fb_1219, undefined, t117668, uint32_t(2)); }); Value n3_53825 = ({ const Value t117670[] = {add(Value((num(U2_53821) * 0.16)), s1_53820), Value(({ double t117671 = (num(Z6_53822) * 0.3); (t117671 + (0.2 * num(m3_53824))); }))}; call(G.fb_1219, undefined, t117670, uint32_t(2)); }); Value f3_53826 = ({ const Value t117672[] = {Value(({ double t117673 = (num(U2_53821) * 0.1); (t117673 + (0.3 * num(m3_53824))); })), add(Value((num(Z6_53822) * 1.5)), s0_53819)}; call(G.fb_1219, undefined, t117672, uint32_t(2)); }); Value band5_53827 = ({ const Value t117674[] = {({ const Value t117675[] = {add(Value((num(U2_53821) * 0.045)), s1_53820), add(Value(({ double t117676 = (num(Z6_53822) * 0.1); (t117676 + (0.25 * num(m3_53824))); })), s0_53819)}; call(G.fb_1219, undefined, t117675, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_28, undefined, t117674, uint32_t(3)); }); double y_53828 = ({ double t117678 = ({ double t117677 = (num(Z6_53822) * 1.0); (t117677 + (2.2 * num(m3_53824))); }); (t117678 + (0.22 * num(U2_53821))); }); double w_53829 = (0.5 + (0.5 * std::sin(((y_53828 * 13.0) + (3.5 * num(n3_53825)))))); double w2_53830 = (0.5 + (0.5 * std::sin(({ double t117680 = (({ double t117679 = (num(Z6_53822) * 0.8); (t117679 - (num(U2_53821) * 0.8)); }) * 15.0); (t117680 + (9.0 * num(m3_53824))); })))); Value side7_53831 = ({ const Value t117681[] = {({ const Value t117682[] = {Value(((num(U2_53821) * 0.08) - num(s0_53819))), Value((num(Z6_53822) * 0.08))}; call(G.fb_1219, undefined, t117682, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_28, undefined, t117681, uint32_t(3)); });
(void)(G.A_1221 = ({ const Value t117683[] = {Value(({ double t117689 = ((({ double t117687 = ({ double t117686 = ({ double t117685 = (0.16 + ({ double t117684 = ((0.42 * Jpow(w_53829, 1.6)) * num(lod_53823)); (t117684 * (1.0 - (0.6 * num(side7_53831)))); })); (t117685 + (((0.3 * Jpow(w2_53830, 2.0)) * num(lod_53823)) * num(side7_53831))); }); (t117686 + (0.55 * num(f3_53826))); }); (t117687 + (0.3 * num(n3_53825))); }) * num(band5_53827)) * 1.35); (t117689 * num(({ const Value t117688[] = {Z6_53822, Value(2.7), Value(5.5)}; call(G.ease_28, undefined, t117688, uint32_t(3)); }))); }))}; call(G.clamp_25, undefined, t117683, uint32_t(1)); }));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = Value((0.45 * (1.0 - num(G.A_1221)))));
return undefined;
}
// swarm 47027
Value w8690(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_54582 = num(c.fn->held_()[0]); const Value css11_54558 = c.fn->held_()[1]; const Value mixc14_54559 = c.fn->held_()[2]; const Value L2_54560 = c.fn->held_()[3]; const Value air_54574 = c.fn->held_()[4]; const Value c2_54557 = c.fn->held_()[5]; const Value time_54562 = c.fn->held_()[6]; const Value q2_54556 = c.fn->held_()[7]; const double slim2_54571 = num(c.fn->held_()[8]); const double m3_54565 = num(c.fn->held_()[9]); const Value K_54555 = c.fn->held_()[10]; const Value z_54564 = c.fn->held_()[11]; const Value G15_54566 = c.fn->held_()[12];  Value front6_54596 = c[0]; 
if ((dusty2_54582 < 0.05)) {
return undefined;
}
double n3_54597 = Jround(((34.0 * num(get(get(self, NM(150), SITE(81192)), NM(875), SITE(81193)))) + 8.0));
(void)({ const Value t120440 = ({ const Value t120438[] = {({ const Value t120439[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L2_54560, NM(246), SITE(81194)), Value((num(air_54574) * 0.6))}; call(mixc14_54559, undefined, t120439, uint32_t(3)); }), Value((0.95 * dusty2_54582))}; call(css11_54558, undefined, t120438, uint32_t(2)); }); set(c2_54557, NM(49), t120440, SITE(81195)); t120440; });
(void)({ const Value t120441 = c2_54557; invoke(t120441, NM(141), SITE(81196), nullptr, uint32_t(0)); });
{ double i_54598 = 0.0;
for (; (i_54598 < n3_54597); (i_54598 = (i_54598 + 1.0))) {
{
double w_54599 = (1.9 / (1.0 + (0.5 * num(({ const Value t120443[] = {Value(i_54598), Value(81.0)}; call(G.hash_29, undefined, t120443, uint32_t(2)); }))))); double a2_54600 = ({ double t120446 = (num(time_54562) * w_54599); (t120446 + ({ Value t120445 = ({ const Value t120444[] = {Value(i_54598), Value(82.0)}; call(G.hash_29, undefined, t120444, uint32_t(2)); }); (num(t120445) * G.TAU25_1310); })); }); bool F6_54601 = (std::sin(a2_54600) > 0.0);
if (!equal(Value(F6_54601), front6_54596)) {
continue;
}
double h4_54602 = ({ double t120449 = (150.0 * Jpow(num(({ const Value t120447[] = {Value(i_54598), Value(83.0)}; call(G.hash_29, undefined, t120447, uint32_t(2)); })), 1.7)); (t120449 + (12.0 * std::sin(({ double t120448 = (num(time_54562) * 0.8); (t120448 + i_54598); })))); }); double R3_54603 = (((({ Value t120451 = get(q2_54556, NM(108), SITE(81197)); (num(t120451) * (1.2 + (1.5 * num(({ const Value t120450[] = {Value(i_54598), Value(84.0)}; call(G.hash_29, undefined, t120450, uint32_t(2)); }))))); }) + (0.16 * h4_54602)) * slim2_54571) + 6.0); Value x_54604 = add(f8684(Value(h4_54602), K_54555, q2_54556, time_54562, z_54564), Value(((std::cos(a2_54600) * R3_54603) * m3_54565))); double y_54605 = (num(f8685(Value(h4_54602), K_54555, G15_54566, z_54564)) - (((std::sin(a2_54600) * R3_54603) * 0.16) * m3_54565)); double s2_54606 = Jmax(0.7, ({ double t120453 = ((1.2 + (3.0 * num(({ const Value t120452[] = {Value(i_54598), Value(85.0)}; call(G.hash_29, undefined, t120452, uint32_t(2)); })))) * m3_54565); (t120453 * (less(get(q2_54556, NM(88), SITE(81198)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_54607 = ({ double t120454 = (num(time_54562) * 5.0); (t120454 + i_54598); });
(void)({ const Value t120455 = c2_54557; ({ const Value t120456[] = {add(x_54604, Value((std::cos(b_54607) * s2_54606))), Value((y_54605 + (std::sin(b_54607) * s2_54606)))}; invoke(t120455, NM(148), SITE(81199), t120456, uint32_t(2)); }); });
(void)({ const Value t120457 = c2_54557; ({ const Value t120458[] = {Value((num(x_54604) - ((std::sin(b_54607) * s2_54606) * 0.4))), Value((y_54605 + ((std::cos(b_54607) * s2_54606) * 0.4)))}; invoke(t120457, NM(147), SITE(81200), t120458, uint32_t(2)); }); });
(void)({ const Value t120459 = c2_54557; ({ const Value t120460[] = {Value((num(x_54604) - (std::cos(b_54607) * s2_54606))), Value((y_54605 - (std::sin(b_54607) * s2_54606)))}; invoke(t120459, NM(147), SITE(81201), t120460, uint32_t(2)); }); });
(void)({ const Value t120461 = c2_54557; invoke(t120461, NM(146), SITE(81202), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t120462 = c2_54557; invoke(t120462, NM(143), SITE(81203), nullptr, uint32_t(0)); });
if (truthy(({ const Value t120463 = front6_54596; !truthy(t120463) ? t120463 : Value(less(get(q2_54556, NM(88), SITE(81204)), Value(460.0), 0)); }))) {
{
Value a2_54608 = ({ double t120464 = (num(time_54562) * 0.9); add(Value(t120464), get(q2_54556, NM(86), SITE(81205))); }); double F6_54609 = std::sin(num(a2_54608));
if ((F6_54609 > 0.0)) {
{
double h4_54610 = (34.0 + (18.0 * std::sin((num(time_54562) * 0.5)))); Value x_54611 = ({ Value t120465 = f8684(Value(h4_54610), K_54555, q2_54556, time_54562, z_54564); add(t120465, Value(((std::cos(num(a2_54608)) * ((num(get(q2_54556, NM(108), SITE(81206))) * 1.8) + 8.0)) * m3_54565))); }); double k_54612 = Jmax(3.4, (m3_54565 * 1.7));
(void)({ const Value t120466 = c2_54557; invoke(t120466, NM(54), SITE(81207), nullptr, uint32_t(0)); });
(void)({ const Value t120467 = c2_54557; ({ const Value t120468[] = {x_54611, Value((num(f8685(Value(h4_54610), K_54555, G15_54566, z_54564)) - ((F6_54609 * 5.0) * m3_54565)))}; invoke(t120467, NM(165), SITE(81208), t120468, uint32_t(2)); }); });
(void)({ const Value t120469 = c2_54557; ({ const Value t120470[] = {Value((0.4 * std::sin(num(time_54562))))}; invoke(t120469, NM(531), SITE(81209), t120470, uint32_t(1)); }); });
Value col_54613 = ({ const Value t120471[] = {({ const Value t120472[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L2_54560, NM(246), SITE(81210)), Value((num(air_54574) * 0.5))}; call(mixc14_54559, undefined, t120472, uint32_t(3)); })}; call(css11_54558, undefined, t120471, uint32_t(1)); });
(void)({ const Value t120473 = K_54555; ({ const Value t120474[] = {c2_54557, TX(440), Value(0.0), Value(k_54612), Value(k_54612), made(SHAPE(1470), {Value(((std::cos(num(a2_54608)) > 0.0) ? (-1.0) : 1.0)), time_54562, col_54613, col_54613, ({ const Value t120475[] = {({ const Value t120476[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L2_54560, NM(246), SITE(81211)), Value((num(air_54574) * 0.5))}; call(mixc14_54559, undefined, t120476, uint32_t(3)); })}; call(css11_54558, undefined, t120475, uint32_t(1)); }), ({ const Value t120477[] = {({ const Value t120478[] = {get(L2_54560, NM(204), SITE(81212)), get(L2_54560, NM(246), SITE(81213)), air_54574}; call(mixc14_54559, undefined, t120478, uint32_t(3)); }), Value(0.5)}; call(css11_54558, undefined, t120477, uint32_t(2)); }), time_54562, Value(0.5)})}; invoke(t120473, NM(1463), SITE(81214), t120474, uint32_t(6)); }); });
(void)({ const Value t120479 = c2_54557; invoke(t120479, NM(61), SITE(81215), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 47441
Value w8728(const Call& c) { (void)c;   const Value R3_54806 = c.fn->held_()[0];  Value i_54864 = c[0]; 
return element(get(R3_54806, NM(1369), SITE(81672)), i_54864);
}
// stones 47898
Value w8754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55344 = c[0]; Value A3_55345 = c[1]; 
const Value t121747 = K_55344; needObject(t121747); Value c2_55346 = get(t121747, NM(110), SITE(82333)); Value box10_55347 = get(t121747, NM(212), SITE(82334)); Value css11_55348 = get(t121747, NM(198), SITE(82335)); Value mixc14_55349 = get(t121747, NM(199), SITE(82336)); Value L2_55350 = get(t121747, NM(154), SITE(82337)); Value here3_55351 = get(t121747, NM(102), SITE(82338)); Value f3_55352 = get(t121747, NM(166), SITE(82339)); Value dz_55353 = get(t121747, NM(257), SITE(82340)); Value WHITE30_55354 = get(t121747, NM(1004), SITE(82341)); Value PX_55355 = get(t121747, NM(268), SITE(82342)); Value PY_55356 = get(t121747, NM(269), SITE(82343)); Value world_55357 = get(t121747, NM(101), SITE(82344)); Value time_55358 = get(t121747, NM(105), SITE(82345)); Value h4_55359 = get(here3_55351, NM(1236), SITE(82346)); Value own8_55360 = ({ const Value t121748 = get(get(K_55344, NM(103), SITE(82347)), NM(150), SITE(82348)); truthy(t121748) ? t121748 : Value(0.0); }); Value speed_55361 = ({ Value t121751 = ({ const Value t121749 = self; ({ const Value t121750[] = {own8_55360}; invoke(t121749, NM(1106), SITE(82349), t121750, uint32_t(1)); }); }); add(t121751, get(here3_55351, NM(245), SITE(82350))); }); double climb_55362 = (num(own8_55360) * num(({ const Value t121752 = get(here3_55351, NM(370), SITE(82351)); truthy(t121752) ? t121752 : Value(0.0); }))); Value sky2_55363 = ({ const Value t121753 = self; ({ const Value t121754[] = {K_55344}; invoke(t121753, NM(2766), SITE(82352), t121754, uint32_t(1)); }); }); double big3_55364 = ({ double t121756 = std::sqrt((({ Value t121755 = get(box10_55347, NM(30), SITE(82353)); (num(t121755) * num(get(box10_55347, NM(167), SITE(82354)))); }) / 100000.0)); (t121756 * num(get(self, NM(875), SITE(82355)))); }); double fall2_55365 = 14.0; double fast_55366 = (fall2_55365 / 8.5); Value expo_55367 = ({ const Value t121757[] = {Value((1.15 * num(({ const Value t121758 = get(self, NM(937), SITE(82356)); truthy(t121758) ? t121758 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp_25, undefined, t121757, uint32_t(3)); }); Value ice_55368 = ({ const Value t121759[] = {get(L2_55350, NM(204), SITE(82357)), WHITE30_55354, Value(0.75)}; call(mixc14_55349, undefined, t121759, uint32_t(3)); });
(void)({ const Value t121760 = TX(72); set(c2_55346, NM(139), t121760, SITE(82358)); t121760; });
for (Walk t121761(listed({listed({Value(((120.0 * num(h4_55359)) * big3_55364)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_55359)) * big3_55364)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t121761.next();) { const Value t121762 = listOf(t121761.now()); Value n3_55372 = element(t121762, 0.0); Value z0_55373 = element(t121762, 1.0); Value z1_55374 = element(t121762, 2.0); Value w_55375 = element(t121762, 3.0); Value al_55376 = element(t121762, 4.0);
{
(void)({ const Value t121763 = c2_55346; invoke(t121763, NM(141), SITE(82359), nullptr, uint32_t(0)); });
double N8_55377 = Jround((num(n3_55372) * num(({ const Value t121764 = sky2_55363; ({ const Value t121765[] = {Value((num(add(z0_55373, z1_55374)) / 2.0))}; invoke(t121764, NM(1594), SITE(82360), t121765, uint32_t(1)); }); }))));
{ double i_55378 = 0.0;
for (; (i_55378 < N8_55377); (i_55378 = (i_55378 + 1.0))) {
{
double k_55379 = (0.75 + (0.5 * num(({ const Value t121767[] = {Value(63.0), Value(i_55378), z0_55373}; call(G.hash_29, undefined, t121767, uint32_t(3)); })))); Value p_55380 = ({ const Value t121768 = sky2_55363; ({ const Value t121769[] = {add(z0_55373, Value(({ double t121771 = (num(z1_55374) - num(z0_55373)); (t121771 * num(({ const Value t121770[] = {Value(61.0), Value(i_55378), z0_55373}; call(G.hash_29, undefined, t121770, uint32_t(3)); }))); }))), ({ const Value t121772[] = {Value(62.0), Value(i_55378), z0_55373}; call(G.hash_29, undefined, t121772, uint32_t(3)); }), add(add(Value((i_55378 * 200.0)), z0_55373), Value(13.0)), Value((fast_55366 * k_55379)), Value(0.0), Value(0.0)}; invoke(t121768, NM(6), SITE(82361), t121769, uint32_t(6)); }); });
if (!truthy(p_55380)) {
continue;
}
double dx_55381 = ({ double t121773 = (num(speed_55361) * num(expo_55367)); (t121773 * num(get(p_55380, NM(200), SITE(82362)))); }); double dy_55382 = ({ double t121774 = (((fall2_55365 * k_55379) + climb_55362) * num(expo_55367)); (t121774 * num(get(p_55380, NM(200), SITE(82363)))); }); Value l_55383 = ({ const Value t121775[] = {Value(dx_55381), Value(dy_55382), Value(34.0)}; call(G.cut_1318, undefined, t121775, uint32_t(3)); });
(void)({ const Value t121776 = c2_55346; ({ const Value t121777[] = {get(p_55380, NM(0), SITE(82364)), get(p_55380, NM(33), SITE(82365))}; invoke(t121776, NM(148), SITE(82366), t121777, uint32_t(2)); }); });
(void)({ const Value t121778 = c2_55346; ({ const Value t121779[] = {({ Value t121780 = get(p_55380, NM(0), SITE(82367)); add(t121780, Value((dx_55381 * num(l_55383)))); }), Value(({ Value t121781 = get(p_55380, NM(33), SITE(82368)); (num(t121781) - (dy_55382 * num(l_55383))); }))}; invoke(t121778, NM(147), SITE(82369), t121779, uint32_t(2)); }); });
}
} }
(void)({ const Value t121783 = ({ const Value t121782[] = {ice_55368, Value((num(al_55376) * (0.5 + (0.5 * num(get(L2_55350, NM(231), SITE(82370)))))))}; call(css11_55348, undefined, t121782, uint32_t(2)); }); set(c2_55346, NM(140), t121783, SITE(82371)); t121783; });
(void)({ const Value t121784 = w_55375; set(c2_55346, NM(144), t121784, SITE(82372)); t121784; });
(void)({ const Value t121785 = c2_55346; invoke(t121785, NM(145), SITE(82373), nullptr, uint32_t(0)); });
}
}
double P14_55369 = (((num(get(box10_55347, NM(30), SITE(82374))) * 62.0) / num(f3_55352)) + 6.0);
(void)({ const Value t121786 = c2_55346; invoke(t121786, NM(141), SITE(82375), nullptr, uint32_t(0)); });
{ double i_55387 = 0.0; double n3_55388 = Jround(({ double t121789 = ((90.0 * num(h4_55359)) * big3_55364); (t121789 * Jmax(1.0, (P14_55369 / ({ Value t121788 = get(K_55344, NM(100), SITE(82376)); (num(t121788) - num(get(K_55344, NM(99), SITE(82377)))); })))); }));
for (; (i_55387 < n3_55388); (i_55387 = (i_55387 + 1.0))) {
{
double top2_55389 = (0.06 + (0.42 * Jpow(num(({ const Value t121790[] = {Value(64.0), Value(i_55387)}; call(G.hash_29, undefined, t121790, uint32_t(2)); })), 2.0))); double T4_55390 = (2.0 * std::sqrt(((2.0 * top2_55389) / 9.81))); Value u_55391 = ({ double t121792 = (num(time_55358) / (T4_55390 + 0.25)); add(Value(t121792), ({ const Value t121791[] = {Value(65.0), Value(i_55387)}; call(G.hash_29, undefined, t121791, uint32_t(2)); })); }); double j_55392 = std::floor(num(u_55391)); double t_55393 = ((num(u_55391) - j_55392) * (T4_55390 + 0.25));
if ((t_55393 > T4_55390)) {
continue;
}
double z_55394 = (23.0 + (16.0 * num(({ const Value t121793[] = {Value(66.0), Value(i_55387), Value(j_55392)}; call(G.hash_29, undefined, t121793, uint32_t(3)); })))); Value X_55395 = ({ Value t121799 = ({ Value t121796 = get(K_55344, NM(99), SITE(82378)); add(t121796, Value(Jmod((Jmod(({ double t121795 = (num(({ const Value t121794[] = {Value(67.0), Value(i_55387), Value(j_55392)}; call(G.hash_29, undefined, t121794, uint32_t(3)); })) * P14_55369); (t121795 - num(get(K_55344, NM(99), SITE(82379)))); }), P14_55369) + P14_55369), P14_55369))); }); add(t121799, Value((({ double t121798 = (num(({ const Value t121797[] = {Value(68.0), Value(i_55387), Value(j_55392)}; call(G.hash_29, undefined, t121797, uint32_t(3)); })) - 0.5); (t121798 + (num(get(here3_55351, NM(245), SITE(82380))) * 0.04)); }) * t_55393))); }); double m3_55396 = (num(f3_55352) / num(add(Value(z_55394), dz_55353)));
(void)({ Value t121804 = ({ const Value t121800[] = {X_55395, Value(z_55394)}; call(PX_55355, undefined, t121800, uint32_t(2)); }); f8755(t121804, ({ const Value t121801[] = {Value((num(add(({ const Value t121802 = world_55357; ({ const Value t121803[] = {X_55395}; invoke(t121802, NM(344), SITE(82381), t121803, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top2_55389)) * t_55393)))) - ((4.905 * t_55393) * t_55393))), Value(z_55394)}; call(PY_55356, undefined, t121801, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_55396)), c2_55346); });
}
} }
Value B12_55371 = ({ Value t121805 = G.ART_1167; element(t121805, get(get(K_55344, NM(103), SITE(82382)), NM(9), SITE(82383))); });
if (truthy(({ const Value t121806 = B12_55371; !truthy(t121806) ? t121806 : Value(less(lengthOf(B12_55371, SITE(82384)), Value(2.9), 1)); }))) {
{ double i_55397 = 0.0; double n3_55398 = Jround((16.0 * num(h4_55359)));
for (; (i_55397 < n3_55398); (i_55397 = (i_55397 + 1.0))) {
{
double top2_55399 = (0.1 + (0.5 * num(({ const Value t121808[] = {Value(71.0), Value(i_55397)}; call(G.hash_29, undefined, t121808, uint32_t(2)); })))); double vy_55400 = std::sqrt(((2.0 * 9.81) * top2_55399)); double T4_55401 = (0.42 + (0.2 * num(({ const Value t121809[] = {Value(72.0), Value(i_55397)}; call(G.hash_29, undefined, t121809, uint32_t(2)); })))); Value u_55402 = ({ double t121811 = (num(time_55358) / T4_55401); add(Value(t121811), ({ const Value t121810[] = {Value(73.0), Value(i_55397)}; call(G.hash_29, undefined, t121810, uint32_t(2)); })); }); double j_55403 = std::floor(num(u_55402)); double t_55404 = ((num(u_55402) - j_55403) * T4_55401); double q2_55405 = (num(({ const Value t121812[] = {Value(74.0), Value(i_55397), Value(j_55403)}; call(G.hash_29, undefined, t121812, uint32_t(3)); })) - 0.5); double y_55406 = ({ Value t121814 = get(B12_55371, NM(344), SITE(82385)); (num(t121814) * num(((q2_55405 > 0.2) ? ({ const Value t121813[] = {Value(0.7), Value(0.56), Value(((q2_55405 - 0.2) / 0.3))}; call(G.mix_26, undefined, t121813, uint32_t(3)); }) : Value(((q2_55405 > 0.08) ? 0.84 : ((q2_55405 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t121821 = ({ Value t121819 = get(A3_55345, NM(1168), SITE(82386)); add(t121819, Value(({ double t121818 = ({ double t121817 = ({ double t121816 = (q2_55405 * num(get(A3_55345, NM(11), SITE(82387)))); (t121816 + (((num(({ const Value t121815[] = {Value(75.0), Value(i_55397), Value(j_55403)}; call(G.hash_29, undefined, t121815, uint32_t(3)); })) - 0.5) * 1.6) * t_55404)); }); (t121817 - (((num(speed_55361) * 0.35) * t_55404) * t_55404)); }); (t121818 * num(get(A3_55345, NM(825), SITE(82388)))); }))); }); double t121822 = ({ Value t121820 = get(A3_55345, NM(1478), SITE(82389)); (num(t121820) - (Jmax(0.0, ((y_55406 + (vy_55400 * t_55404)) - ((4.905 * t_55404) * t_55404))) * num(get(A3_55345, NM(825), SITE(82390))))); }); f8755(t121821, Value(t121822), Jmax(0.6, (0.015 * num(get(A3_55345, NM(825), SITE(82391))))), c2_55346); });
}
} }
}
(void)({ const Value t121824 = ({ const Value t121823[] = {ice_55368, Value((0.9 * (0.45 + (0.55 * num(get(L2_55350, NM(231), SITE(82392)))))))}; call(css11_55348, undefined, t121823, uint32_t(2)); }); set(c2_55346, NM(49), t121824, SITE(82393)); t121824; });
(void)({ const Value t121825 = c2_55346; invoke(t121825, NM(143), SITE(82394), nullptr, uint32_t(0)); });
(void)({ const Value t121826 = c2_55346; invoke(t121826, NM(141), SITE(82395), nullptr, uint32_t(0)); });
for (Walk t121827(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t121827.next();) { Value z_55407 = t121827.now();
{
double m3_55408 = (num(f3_55352) / num(add(z_55407, dz_55353))); double G15_55409 = 0.42;
if (less(get(K_55344, NM(349), SITE(82396)), Value(14.0), 1)) {
break;
}
{ double i_55410 = std::floor((num(get(K_55344, NM(99), SITE(82397))) / G15_55409));
for (; ({ double t121829 = i_55410; (t121829 <= (num(get(K_55344, NM(100), SITE(82398))) / G15_55409)); }); (i_55410 = (i_55410 + 1.0))) {
{
Value q2_55411 = ({ const Value t121830[] = {get(world_55357, NM(86), SITE(82399)), Value(double(i32((2150.0 + (num(z_55407) * 10.0))) | i32(0.0))), Value(i_55410)}; call(G.hash_29, undefined, t121830, uint32_t(3)); });
if (less(q2_55411, Value((0.75 * num(h4_55359))), 1)) {
continue;
}
double X_55412 = ({ double t121831 = (i_55410 * G15_55409); (t121831 + ((G15_55409 * num(q2_55411)) * 1.3)); }); double r_55413 = Jmax(0.45, (0.012 * m3_55408));
(void)({ const Value t121832 = c2_55346; ({ const Value t121833[] = {Value((num(({ const Value t121834[] = {Value(X_55412), z_55407}; call(PX_55355, undefined, t121834, uint32_t(2)); })) - r_55413)), Value((num(({ const Value t121835[] = {({ const Value t121836 = world_55357; ({ const Value t121837[] = {Value(X_55412)}; invoke(t121836, NM(344), SITE(82400), t121837, uint32_t(1)); }); }), add(z_55407, Value((0.8 * (num(({ const Value t121838[] = {get(world_55357, NM(86), SITE(82401)), Value(2151.0), Value(i_55410), z_55407}; call(G.hash_29, undefined, t121838, uint32_t(4)); })) - 0.5))))}; call(PY_55356, undefined, t121835, uint32_t(2)); })) - r_55413)), Value((2.0 * r_55413)), Value((1.6 * r_55413))}; invoke(t121832, NM(235), SITE(82402), t121833, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t121840 = ({ const Value t121839[] = {ice_55368, Value((0.55 * (0.45 + (0.55 * num(get(L2_55350, NM(231), SITE(82403)))))))}; call(css11_55348, undefined, t121839, uint32_t(2)); }); set(c2_55346, NM(49), t121840, SITE(82404)); t121840; });
(void)({ const Value t121841 = c2_55346; invoke(t121841, NM(143), SITE(82405), nullptr, uint32_t(0)); });
(void)({ const Value t121842 = TX(656); set(c2_55346, NM(139), t121842, SITE(82406)); t121842; });
return undefined;
}
// vinehamlet 56617
Value w9123(const Call& c) { Globals& G = *now_; (void)c;     Value K_57267 = c[0]; Value i_57268 = c[1]; Value T4_57269 = c[2]; 
Value P14_57270 = f92(K_57267, T4_57269, made(SHAPE(765), {({ const Value t126072 = K_57267; ({ const Value t126073[] = {Value(0.7), get(T4_57269, NM(200), SITE(84953))}; invoke(t126072, NM(356), SITE(84954), t126073, uint32_t(2)); }); })})); double n3_57271 = (6.0 + double(i32((num(({ const Value t126074 = T4_57269; ({ const Value t126075[] = {Value(1.0)}; invoke(t126074, NM(108), SITE(84955), t126075, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_57272 = 1.0;
for (; (q2_57272 >= 0.0); (q2_57272 = (q2_57272 - 1.0))) {
{
if (!truthy(q2_57272)) {
{
(void)({ const Value t126077 = P14_57270; ({ const Value t126078[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t126077, NM(133), SITE(84956), t126078, uint32_t(8)); }); });
(void)({ const Value t126079 = P14_57270; ({ const Value t126080[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_57268, NM(86), SITE(84957)), Value(60.0)), made(SHAPE(420), {Value(1.0), Value(0.5)})}; invoke(t126079, NM(222), SITE(84958), t126080, uint32_t(10)); }); });
(void)({ const Value t126081[] = {P14_57270, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_57268, NM(86), SITE(84959)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_1616, undefined, t126081, uint32_t(8)); });
}
}
{ double e_57273 = 0.0;
for (; ({ double t126083 = e_57273; (t126083 < (n3_57271 - (q2_57272 * 2.0))); }); (e_57273 = (e_57273 + 1.0))) {
{
double a2_57274 = ({ double t126088 = (({ double t126084 = (e_57273 - (n3_57271 / 2.0)); (t126084 + q2_57272); }) * 12.0); (t126088 + (5.0 * num(({ const Value t126085 = T4_57269; ({ const Value t126086[] = {Value(2.0), Value(({ double t126087 = e_57273; (t126087 + (q2_57272 * 9.0)); }))}; invoke(t126085, NM(108), SITE(84960), t126086, uint32_t(2)); }); })))); }); double b_57275 = ((q2_57272 * 6.0) - 1.0); double w_57276 = (8.0 + (3.0 * num(({ const Value t126089 = T4_57269; ({ const Value t126090[] = {Value(3.0), Value(({ double t126091 = e_57273; (t126091 + (q2_57272 * 9.0)); }))}; invoke(t126089, NM(108), SITE(84961), t126090, uint32_t(2)); }); })))); bool stone2_57277 = less(({ const Value t126092 = T4_57269; ({ const Value t126093[] = {Value(4.0), Value(({ double t126094 = e_57273; (t126094 + (q2_57272 * 9.0)); }))}; invoke(t126092, NM(108), SITE(84962), t126093, uint32_t(2)); }); }), Value(0.5), 0);
if (stone2_57277) {
(void)({ const Value t126095 = P14_57270; ({ const Value t126096[] = {Value(a2_57274), Value(b_57275), Value(w_57276), Value(7.6), Value(3.0), ({ Value t126099 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t126099, double(i32((num(({ const Value t126097 = T4_57269; ({ const Value t126098[] = {Value(5.0), Value(e_57273)}; invoke(t126097, NM(108), SITE(84963), t126098, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t126095, NM(221), SITE(84964), t126096, uint32_t(8)); }); });
} else {
{
(void)({ const Value t126100 = P14_57270; ({ const Value t126101[] = {Value(a2_57274), Value(b_57275), Value(w_57276), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t126100, NM(221), SITE(84965), t126101, uint32_t(8)); }); });
(void)({ const Value t126102 = P14_57270; ({ const Value t126103[] = {Value(a2_57274), Value(b_57275), Value(w_57276), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t126102, NM(212), SITE(84966), t126103, uint32_t(5)); }); });
}
}
(void)({ const Value t126104 = P14_57270; ({ const Value t126105[] = {Value((a2_57274 + 1.4)), Value((b_57275 + 1.4)), Value(2.0), Value(2.0), Value((w_57276 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t126107 = ({ Value t126106 = get(i_57268, NM(86), SITE(84967)); add(t126106, Value(e_57273)); }); add(t126107, Value((q2_57272 * 20.0))); })}; invoke(t126104, NM(222), SITE(84968), t126105, uint32_t(9)); }); });
if (!truthy(q2_57272)) {
(void)({ const Value t126108 = P14_57270; ({ const Value t126109[] = {Value(((a2_57274 + (w_57276 / 2.0)) - 0.6)), Value(b_57275), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t126108, NM(212), SITE(84969), t126109, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// single 57270
Value w9207(const Call& c) { (void)c;     Value f3_57691 = c[0]; 
return Value(function(w9208, "", 3, {f3_57691}, 2));
}
// function 57360
Value w9224(const Call& c) { (void)c;     Value R3_57780 = c[0]; 
return ({ const Value t127343 = get(R3_57780, NM(878), SITE(85773)); truthy(t127343) ? t127343 : Value(0.0); });
}
// larch 58601
Value w9339(const Call& c) { (void)c;     Value set7_58225 = c[0]; Value h4_58226 = c[1]; Value S37_58227 = c[2]; 
return get(S37_58227, NM(346), SITE(86329));
}
// ghosttown 59473
Value w9412(const Call& c) { Globals& G = *now_; (void)c;     Value K_58548 = c[0]; Value i_58549 = c[1]; Value T4_58550 = c[2]; 
const Value t128936 = T4_58550; needObject(t128936); Value r_58551 = get(t128936, NM(108), SITE(86729)); double n3_58552 = (6.0 + double(i32((num(({ const Value t128937[] = {Value(1.0)}; call(r_58551, undefined, t128937, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole3_58554 = ({ const Value t128938 = T4_58550; ({ const Value t128939[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t128938, NM(206), SITE(86730), t128939, uint32_t(1)); }); }); Value P14_58555 = ({ const Value t128940[] = {K_58548, get(T4_58550, NM(90), SITE(86731)), add(get(T4_58550, NM(33), SITE(86732)), Value(1.0)), get(T4_58550, NM(200), SITE(86733)), get(T4_58550, NM(204), SITE(86734))}; call(G.pen4_1730, undefined, t128940, uint32_t(5)); });
(void)({ const double t128941 = 0.9; set(get(K_58548, NM(110), SITE(86735)), NM(144), Value(t128941), SITE(86736)); t128941; });
double a2_58556 = ((-n3_58552) * 5.6);
{ double j_58558 = 0.0;
for (; (j_58558 < n3_58552); (j_58558 = (j_58558 + 1.0))) {
{
double w_58559 = (6.0 + (4.0 * num(({ const Value t128943[] = {Value((10.0 + j_58558))}; call(r_58551, undefined, t128943, uint32_t(1)); })))); double h4_58560 = (3.0 + (1.6 * num(({ const Value t128944[] = {Value((20.0 + j_58558))}; call(r_58551, undefined, t128944, uint32_t(1)); })))); double lean5_58561 = ((num(({ const Value t128945[] = {Value((30.0 + j_58558))}; call(r_58551, undefined, t128945, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_58562 = ({ const Value t128946[] = {Value((40.0 + j_58558))}; call(r_58551, undefined, t128946, uint32_t(1)); }); Value f3_58563 = f9413(({ const Value t128947[] = {Value((50.0 + j_58558))}; call(r_58551, undefined, t128947, uint32_t(1)); }), T4_58550);
if ((j_58558 == double(i32(n3_58552) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t128948 = P14_58555; ({ const Value t128949[] = {Value(a2_58556), Value(0.0), Value(7.0), Value(4.0), f3_58563}; invoke(t128948, NM(212), SITE(86737), t128949, uint32_t(5)); }); });
(void)({ const Value t128950 = P14_58555; ({ const Value t128951[] = {listed({listed({Value((a2_58556 - 0.4)), Value(3.9)}), listed({Value((a2_58556 + 3.5)), Value(7.4)}), listed({Value((a2_58556 + 7.4)), Value(3.9)})}), f3_58563}; invoke(t128950, NM(211), SITE(86738), t128951, uint32_t(2)); }); });
(void)({ const Value t128952 = P14_58555; ({ const Value t128953[] = {Value((a2_58556 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_58563}; invoke(t128952, NM(212), SITE(86739), t128953, uint32_t(5)); }); });
(void)({ const Value t128954 = P14_58555; ({ const Value t128955[] = {listed({listed({Value((a2_58556 + 2.2)), Value(9.6)}), listed({Value((a2_58556 + 3.5)), Value(13.6)}), listed({Value((a2_58556 + 4.8)), Value(9.6)})}), ({ const Value t128956 = T4_58550; ({ const Value t128957[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t128956, NM(206), SITE(86740), t128957, uint32_t(1)); }); })}; invoke(t128954, NM(211), SITE(86741), t128955, uint32_t(2)); }); });
(void)({ const Value t128958 = P14_58555; ({ const Value t128959[] = {Value((a2_58556 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole3_58554}; invoke(t128958, NM(212), SITE(86742), t128959, uint32_t(5)); }); });
(void)({ const Value t128960 = P14_58555; ({ const Value t128961[] = {listed({listed({listed({Value((a2_58556 + 3.5)), Value(13.6)}), listed({Value((a2_58556 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_58556 + 3.1)), Value(14.2)}), listed({Value((a2_58556 + 3.9)), Value(14.2)})})})}; invoke(t128960, NM(213), SITE(86743), t128961, uint32_t(1)); }); });
(void)(a2_58556 = (a2_58556 + 11.0));
continue;
}
}
(void)({ const Value t128962 = P14_58555; ({ const Value t128963[] = {listed({listed({Value(a2_58556), Value(0.0)}), listed({Value((a2_58556 + lean5_58561)), Value(h4_58560)}), listed({Value(((a2_58556 + w_58559) + lean5_58561)), Value(h4_58560)}), listed({Value((a2_58556 + w_58559)), Value(0.0)})}), f3_58563}; invoke(t128962, NM(211), SITE(86744), t128963, uint32_t(2)); }); });
if (less(kind3_58562, Value(0.45), 0)) {
(void)({ const Value t128964 = P14_58555; ({ const Value t128965[] = {listed({listed({Value(((a2_58556 + lean5_58561) - 0.3)), Value((h4_58560 - 0.3))}), listed({Value(((a2_58556 + lean5_58561) - 0.3)), Value((h4_58560 + 2.0))}), listed({Value(((a2_58556 + (w_58559 * 0.5)) + lean5_58561)), Value((h4_58560 + 2.5))}), listed({Value((((a2_58556 + w_58559) + lean5_58561) + 0.3)), Value((h4_58560 + 1.8))}), listed({Value((((a2_58556 + w_58559) + lean5_58561) + 0.3)), Value((h4_58560 - 0.3))})}), f3_58563}; invoke(t128964, NM(211), SITE(86745), t128965, uint32_t(2)); }); });
} else {
{
(void)({ const Value t128966 = P14_58555; ({ const Value t128967[] = {listed({listed({Value(((a2_58556 + lean5_58561) - 0.5)), Value(h4_58560)}), listed({Value(((a2_58556 + (w_58559 * 0.5)) + lean5_58561)), Value((h4_58560 + 2.4))}), listed({Value((((a2_58556 + w_58559) + lean5_58561) + 0.5)), Value(h4_58560)})}), f3_58563}; invoke(t128966, NM(211), SITE(86746), t128967, uint32_t(2)); }); });
if (less(({ const Value t128968[] = {Value((60.0 + j_58558))}; call(r_58551, undefined, t128968, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t128969 = P14_58555; ({ const Value t128970[] = {listed({listed({Value(((a2_58556 + (w_58559 * 0.55)) + lean5_58561)), Value((h4_58560 + 0.4))}), listed({Value(((a2_58556 + (w_58559 * 0.6)) + lean5_58561)), Value((h4_58560 + 1.7))}), listed({Value(((a2_58556 + (w_58559 * 0.8)) + lean5_58561)), Value((h4_58560 + 0.6))})}), hole3_58554, Value(false)}; invoke(t128969, NM(211), SITE(86747), t128970, uint32_t(3)); }); });
}
}
}
(void)({ const Value t128971 = P14_58555; ({ const Value t128972[] = {Value((a2_58556 + (w_58559 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole3_58554}; invoke(t128971, NM(212), SITE(86748), t128972, uint32_t(5)); }); });
(void)({ const Value t128973 = P14_58555; ({ const Value t128974[] = {Value((a2_58556 + (w_58559 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole3_58554}; invoke(t128973, NM(212), SITE(86749), t128974, uint32_t(5)); }); });
if (less(get(T4_58550, NM(200), SITE(86750)), Value(1.8), 1)) {
{
Value l_58564 = Value(array());
{ double e_58565 = 1.0;
for (; (e_58565 < 6.0); (e_58565 = (e_58565 + 1.0))) {
(void)({ const Value t128976 = l_58564; ({ const Value t128977[] = {listed({listed({Value(({ double t128978 = a2_58556; (t128978 + ((w_58559 * e_58565) / 6.0)); })), Value(0.1)}), listed({Value((({ double t128979 = a2_58556; (t128979 + ((w_58559 * e_58565) / 6.0)); }) + lean5_58561)), Value((h4_58560 - 0.1))})})}; invoke(t128976, NM(5), SITE(86751), t128977, uint32_t(1)); }); });
} }
(void)({ const Value t128980 = P14_58555; ({ const Value t128981[] = {l_58564, ({ const Value t128982 = K_58548; ({ const Value t128983[] = {G.BLACK8_1725, Value(0.16)}; invoke(t128982, NM(198), SITE(86752), t128983, uint32_t(2)); }); }), Value(0.6)}; invoke(t128980, NM(213), SITE(86753), t128981, uint32_t(3)); }); });
(void)({ const Value t128984 = P14_58555; ({ const Value t128985[] = {listed({listed({listed({Value((a2_58556 + (w_58559 * 0.5))), Value(0.9)}), listed({Value((a2_58556 + (w_58559 * 0.82))), Value(2.3)})})}), f3_58563, Value(1.4)}; invoke(t128984, NM(213), SITE(86754), t128985, uint32_t(3)); }); });
}
}
(void)(a2_58556 = ({ double t128987 = a2_58556; (t128987 + ((w_58559 + 1.5) + (4.0 * num(({ const Value t128986[] = {Value((70.0 + j_58558))}; call(r_58551, undefined, t128986, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t128988[] = {Value(3.0)}; call(r_58551, undefined, t128988, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t128989 = P14_58555; ({ const Value t128990[] = {listed({listed({listed({Value((a2_58556 + 3.0)), Value(0.0)}), listed({Value((a2_58556 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_58556 + 7.0)), Value(0.0)}), listed({Value((a2_58556 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_58556 + 3.0)), Value(0.0)}), listed({Value((a2_58556 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_58556 + 7.0)), Value(0.0)}), listed({Value((a2_58556 + 3.6)), Value(7.0)})})})}; invoke(t128989, NM(213), SITE(86755), t128990, uint32_t(1)); }); });
(void)({ const Value t128991 = P14_58555; ({ const Value t128992[] = {Value((a2_58556 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f9413(Value(0.5), T4_58550)}; invoke(t128991, NM(212), SITE(86756), t128992, uint32_t(5)); }); });
}
}
(void)({ const Value t128993 = P14_58555; ({ const Value t128994[] = {listed({listed({listed({Value((((-n3_58552) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_58552) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_58552) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_58552) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t128993, NM(213), SITE(86757), t128994, uint32_t(1)); }); });
if ((less(get(get(K_58548, NM(154), SITE(86758)), NM(300), SITE(86759)), Value(0.4), 1) && (Jmod(num(get(i_58549, NM(86), SITE(86760))), 5.0) == 0.0))) {
{
(void)({ Value t128998 = get(K_58548, NM(110), SITE(86762)); ({ const Value t128997 = ({ const Value t128995 = T4_58550; ({ const Value t128996[] = {Value(0.8)}; invoke(t128995, NM(190), SITE(86761), t128996, uint32_t(1)); }); }); set(t128998, NM(49), t128997, SITE(86763)); t128997; }); });
(void)({ const Value t128999 = get(K_58548, NM(110), SITE(86764)); ({ const Value t129000[] = {({ const Value t129001 = P14_58555; ({ const Value t129002[] = {Value((((-n3_58552) * 5.6) + 5.0))}; invoke(t129001, NM(90), SITE(86765), t129002, uint32_t(1)); }); }), ({ const Value t129003 = P14_58555; ({ const Value t129004[] = {Value(1.8)}; invoke(t129003, NM(207), SITE(86766), t129004, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t128999, NM(243), SITE(86767), t129000, uint32_t(4)); }); });
}
}
return undefined;
}
// function 59839
Value w9436(const Call& c) { (void)c;   const Value a2_58761 = c.fn->held_()[0]; const Value k_58762 = c.fn->held_()[1];  Value b_58763 = c[0]; 
return listed({listed({Value((num(a2_58761) - (3.3 * num(k_58762)))), Value((num(b_58763) * num(k_58762)))}), listed({add(a2_58761, Value((3.3 * num(k_58762)))), Value((num(b_58763) * num(k_58762)))})});
}
// d 59950
Value f9449(Value q2_58849, Value K_58833, Value z_58835) { Globals& G = *now_; 
return ({ const Value t130086 = K_58833; ({ const Value t130087[] = {({ const Value t130088 = K_58833; ({ const Value t130089[] = {({ const Value t130090 = K_58833; ({ const Value t130091[] = {({ const Value t130092 = K_58833; ({ const Value t130093[] = {z_58835, ({ const Value t130094 = get(K_58833, NM(154), SITE(87469)); ({ const Value t130095[] = {({ const Value t130096 = K_58833; ({ const Value t130097[] = {q2_58849}; invoke(t130096, NM(1452), SITE(87470), t130097, uint32_t(1)); }); })}; invoke(t130094, NM(237), SITE(87471), t130095, uint32_t(1)); }); })}; invoke(t130092, NM(256), SITE(87472), t130093, uint32_t(2)); }); }), get(get(K_58833, NM(154), SITE(87473)), NM(63), SITE(87474)), Value((0.3 * num(get(get(K_58833, NM(154), SITE(87475)), NM(189), SITE(87476)))))}; invoke(t130090, NM(199), SITE(87477), t130091, uint32_t(3)); }); }), G.BLACK8_1725, Value(0.02)}; invoke(t130088, NM(199), SITE(87478), t130089, uint32_t(3)); }); })}; invoke(t130086, NM(198), SITE(87479), t130087, uint32_t(1)); }); });
}
// stem 60595
Value w9535(const Call& c) { (void)c;     Value x02_59285 = c[0]; Value y02_59286 = c[1]; Value x12_59287 = c[2]; Value y12_59288 = c[3]; Value w0_59289 = c[4]; Value w1_59290 = c[5]; 
return listed({listed({Value((num(x02_59285) - num(w0_59289))), y02_59286}), listed({Value((num(x12_59287) - num(w1_59290))), y12_59288}), listed({add(x12_59287, w1_59290), y12_59288}), listed({add(x02_59285, w0_59289), y02_59286})});
}
// function 60611
Value w9539(const Call& c) { (void)c;   const double lean5_59301 = num(c.fn->held_()[0]); const double y_59308 = num(c.fn->held_()[1]);  const Value t131126 = listOf(c[0]); Value a2_59309 = element(t131126, 0.0); Value b_59310 = element(t131126, 1.0); 
return listed({add(a2_59309, Value((lean5_59301 * y_59308))), b_59310});
}
// LIT3 60974
Value w9561(const Call& c) { (void)c;     Value K_59389 = c[0]; Value P14_59390 = c[1]; Value l_59391 = c[2]; Value col_59392 = c[3]; Value t131253 = c[4]; if (t131253.undef()) t131253 = Value(0.5); Value al_59393 = t131253; 
double v_59394 = (num(get(get(K_59389, NM(154), SITE(88171)), NM(189), SITE(88172))) * num(al_59393));
if ((v_59394 < 0.02)) {
return undefined;
}
double a0_59395 = 1000000000.0; double a1_59396 = (-1000000000.0);
for (Walk t131254(l_59391); t131254.next();) { const Value t131255 = listOf(t131254.now()); Value b_59398 = element(t131255, 1.0);
{
(void)(a0_59395 = Jmin(a0_59395, Jmax(0.0, num(b_59398))));
(void)(a1_59396 = Jmax(a1_59396, num(b_59398)));
}
}
Value g_59397 = ({ const Value t131256 = get(K_59389, NM(110), SITE(88173)); ({ const Value t131257[] = {Value(0.0), ({ const Value t131258 = P14_59390; ({ const Value t131259[] = {Value(a0_59395)}; invoke(t131258, NM(207), SITE(88174), t131259, uint32_t(1)); }); }), Value(0.0), ({ const Value t131260 = P14_59390; ({ const Value t131261[] = {Value(a1_59396)}; invoke(t131260, NM(207), SITE(88175), t131261, uint32_t(1)); }); })}; invoke(t131256, NM(233), SITE(88176), t131257, uint32_t(4)); }); });
(void)({ const Value t131262 = g_59397; ({ const Value t131263[] = {Value(0.0), ({ const Value t131264 = K_59389; ({ const Value t131265[] = {col_59392, Value(v_59394)}; invoke(t131264, NM(198), SITE(88177), t131265, uint32_t(2)); }); })}; invoke(t131262, NM(234), SITE(88178), t131263, uint32_t(2)); }); });
(void)({ const Value t131266 = g_59397; ({ const Value t131267[] = {Value(0.5), ({ const Value t131268 = K_59389; ({ const Value t131269[] = {col_59392, Value((v_59394 * 0.5))}; invoke(t131268, NM(198), SITE(88179), t131269, uint32_t(2)); }); })}; invoke(t131266, NM(234), SITE(88180), t131267, uint32_t(2)); }); });
(void)({ const Value t131270 = g_59397; ({ const Value t131271[] = {Value(1.0), ({ const Value t131272 = K_59389; ({ const Value t131273[] = {col_59392, Value((v_59394 * 0.26))}; invoke(t131272, NM(198), SITE(88181), t131273, uint32_t(2)); }); })}; invoke(t131270, NM(234), SITE(88182), t131271, uint32_t(2)); }); });
(void)({ const Value t131274 = P14_59390; ({ const Value t131275[] = {l_59391}; invoke(t131274, NM(210), SITE(88183), t131275, uint32_t(1)); }); });
(void)({ const Value t131276 = g_59397; set(get(K_59389, NM(110), SITE(88184)), NM(49), t131276, SITE(88185)); t131276; });
(void)({ const Value t131277 = get(K_59389, NM(110), SITE(88186)); invoke(t131277, NM(143), SITE(88187), nullptr, uint32_t(0)); });
return undefined;
}
// function 61183
Value w9579(const Call& c) { Globals& G = *now_; (void)c;   const Value x_59448 = c.fn->held_()[0]; const Value y_59449 = c.fn->held_()[1]; const double m3_59438 = num(c.fn->held_()[2]); const Value ink_59443 = c.fn->held_()[3]; const Value r_59447 = c.fn->held_()[4];  Value K2_59455 = c[0]; 
return ({ const Value t131361 = global(NM(2), SITE(88279)); ({ const Value t131362[] = {f92(K2_59455, made(SHAPE(31), {x_59448, y_59449, Value(m3_59438), ({ const Value t131363[] = {K2_59455}; call(G.near5_1728, undefined, t131363, uint32_t(1)); }), ink_59443, r_59447}), undefined), made(SHAPE(1539), {K2_59455, ({ const Value t131364[] = {K2_59455, x_59448, y_59449, Value(m3_59438), ink_59443}; call(G.pen4_1730, undefined, t131364, uint32_t(5)); })})}; invoke(t131361, NM(406), SITE(88280), t131362, uint32_t(2)); }); });
}
// fountains 62797
Value w9690(const Call& c) { Globals& G = *now_; (void)c;     Value K_59930 = c[0]; Value i_59931 = c[1]; Value T4_59932 = c[2]; 
Value P14_59933 = ({ const Value t132379[] = {K_59930, T4_59932}; call(G.kit3_1879, undefined, t132379, uint32_t(2)); }); Value c2_59934 = get(K_59930, NM(110), SITE(88855)); Value d_59935 = get(get(K_59930, NM(154), SITE(88856)), NM(189), SITE(88857)); Value t_59936 = get(K_59930, NM(105), SITE(88858)); double on13_59937 = (0.35 + (0.65 * num(({ const Value t132380[] = {Value(std::sin(num(({ double t132381 = (num(t_59936) * 0.05); add(Value(t132381), get(i_59931, NM(86), SITE(88859))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_28, undefined, t132380, uint32_t(3)); }))));
(void)({ const Value t132382 = P14_59933; ({ const Value t132383[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t132382, NM(212), SITE(88860), t132383, uint32_t(5)); }); });
(void)({ const Value t132384 = P14_59933; ({ const Value t132385[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t132386 = K_59930; ({ const Value t132387[] = {({ const Value t132388 = K_59930; ({ const Value t132389[] = {get(get(K_59930, NM(154), SITE(88861)), NM(246), SITE(88862)), get(get(K_59930, NM(154), SITE(88863)), NM(63), SITE(88864)), Value(0.5)}; invoke(t132388, NM(199), SITE(88865), t132389, uint32_t(3)); }); })}; invoke(t132386, NM(198), SITE(88866), t132387, uint32_t(1)); }); }), Value(false)}; invoke(t132384, NM(211), SITE(88867), t132385, uint32_t(3)); }); });
Value water5_59938 = ({ const Value t132390 = K_59930; ({ const Value t132391[] = {get(get(K_59930, NM(154), SITE(88868)), NM(63), SITE(88869)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K_59930, NM(154), SITE(88870)), NM(231), SITE(88871))))))}; invoke(t132390, NM(199), SITE(88872), t132391, uint32_t(3)); }); }); Value l_59939 = Value(array()); Value g_59940 = Value(array());
{ double e_59943 = 0.0;
for (; (e_59943 < 26.0); (e_59943 = (e_59943 + 1.0))) {
{
double a2_59944 = ((-38.0) + (e_59943 * 3.04)); double h4_59945 = f9691(e_59943, on13_59937, t_59936); double lean5_59946 = (2.4 * std::sin(({ double t132393 = (num(t_59936) * 0.5); (t132393 + (e_59943 * 0.3)); })));
(void)({ const Value t132394 = l_59939; ({ const Value t132395[] = {listed({listed({Value(a2_59944), Value(0.9)}), listed({Value((a2_59944 + (lean5_59946 * 0.4))), Value((h4_59945 * 0.7))}), listed({Value((a2_59944 + lean5_59946)), Value(h4_59945)})})}; invoke(t132394, NM(5), SITE(88873), t132395, uint32_t(1)); }); });
(void)({ const Value t132396 = g_59940; ({ const Value t132397[] = {listed({Value((a2_59944 + lean5_59946)), Value(h4_59945), Value(e_59943)})}; invoke(t132396, NM(5), SITE(88874), t132397, uint32_t(1)); }); });
}
} }
(void)({ const Value t132398 = P14_59933; ({ const Value t132399[] = {l_59939, ({ const Value t132400 = K_59930; ({ const Value t132401[] = {water5_59938, Value(0.22)}; invoke(t132400, NM(198), SITE(88875), t132401, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P14_59933, NM(200), SITE(88876))))))}; invoke(t132398, NM(213), SITE(88877), t132399, uint32_t(3)); }); });
(void)({ const Value t132402 = P14_59933; ({ const Value t132403[] = {l_59939, ({ const Value t132404 = K_59930; ({ const Value t132405[] = {water5_59938, Value(0.5)}; invoke(t132404, NM(198), SITE(88878), t132405, uint32_t(2)); }); }), Value(1.4)}; invoke(t132402, NM(213), SITE(88879), t132403, uint32_t(3)); }); });
for (Walk t132406(g_59940); t132406.next();) { const Value t132407 = listOf(t132406.now()); Value a2_59947 = element(t132407, 0.0); Value h4_59948 = element(t132407, 1.0); Value e_59949 = element(t132407, 2.0);
(void)({ Value t132413 = ({ const Value t132408 = P14_59933; ({ const Value t132409[] = {a2_59947}; invoke(t132408, NM(90), SITE(88880), t132409, uint32_t(1)); }); }); Value t132414 = ({ const Value t132410 = P14_59933; ({ const Value t132411[] = {h4_59948}; invoke(t132410, NM(207), SITE(88881), t132411, uint32_t(1)); }); }); f55(c2_59934, t132413, t132414, ({ double t132412 = (0.7 + (num(h4_59948) * 0.07)); (t132412 * num(get(P14_59933, NM(200), SITE(88882)))); }), water5_59938, Value(0.3), e_59949); });
}
if (less(d_59935, Value(0.02), 1)) {
{ double e_59950 = 0.0;
for (; (e_59950 < 6.0); (e_59950 = (e_59950 + 1.0))) {
(void)({ const Value t132416 = P14_59933; ({ const Value t132417[] = {Value(((-32.0) + (e_59950 * 13.0))), Value(4.0), Value(11.0), ({ const Value t132418[] = {K_59930, Value((e_59950 + 1.0)), Value(15.0)}; call(G.hue_1814, undefined, t132418, uint32_t(3)); }), Value(0.3)}; invoke(t132416, NM(227), SITE(88883), t132417, uint32_t(5)); }); });
} }
}
(void)({ const Value t132419[] = {K_59930, i_59931, Value((num(get(i_59931, NM(88), SITE(88884))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(181), {Value(1.0), TX(614)})}), listed({Value((-12.0)), made(SHAPE(177), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(177), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(3), {TX(949), Value(1.0)})}), listed({Value(16.0), made(SHAPE(177), {Value((-1.0))})})})}; call(G.people3_1885, undefined, t132419, uint32_t(4)); });
return undefined;
}
// hillletter 63563
Value w9757(const Call& c) { Globals& G = *now_; (void)c;     Value K_60373 = c[0]; Value i_60374 = c[1]; Value T4_60375 = c[2]; 
Value P14_60376 = ({ const Value t133710[] = {K_60373, T4_60375, made(SHAPE(765), {({ const Value t133711 = K_60373; ({ const Value t133712[] = {Value(0.5), get(T4_60375, NM(200), SITE(89668))}; invoke(t133711, NM(356), SITE(89669), t133712, uint32_t(2)); }); })})}; call(G.kit3_1879, undefined, t133710, uint32_t(3)); }); Value l_60377 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_60381 = 0.0;
for (; (e_60381 <= 24.0); (e_60381 = (e_60381 + 1.0))) {
{
double a2_60382 = ((-264.0) + (e_60381 * 22.0));
(void)({ const Value t133714 = l_60377; ({ const Value t133715[] = {listed({Value(a2_60382), Value(((((100.0 * std::exp((-Jpow(((a2_60382 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_60382 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t133716[] = {get(i_60374, NM(86), SITE(89670)), Value(e_60381)}; call(G.hash_29, undefined, t133716, uint32_t(2)); })))))})}; invoke(t133714, NM(5), SITE(89671), t133715, uint32_t(1)); }); });
}
} }
(void)({ const Value t133717 = l_60377; ({ const Value t133718[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t133717, NM(5), SITE(89672), t133718, uint32_t(1)); }); });
(void)({ const Value t133719 = P14_60376; ({ const Value t133720[] = {l_60377, ({ const Value t133721 = K_60373; ({ const Value t133722[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t133721, NM(253), SITE(89673), t133722, uint32_t(2)); }); })}; invoke(t133719, NM(211), SITE(89674), t133720, uint32_t(2)); }); });
(void)({ const Value t133723[] = {K_60373, P14_60376, l_60377, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade3_1892, undefined, t133723, uint32_t(5)); });
Value q2_60378 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_60379 = Jmod(num(get(i_60374, NM(86), SITE(89675))), 4.0); Value S37_60380 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_60379);
for (Walk t133724(S37_60380); t133724.next();) { Value p_60383 = t133724.now();
(void)({ const Value t133725 = P14_60376; ({ const Value t133726[] = {p_60383, q2_60378, Value(false)}; invoke(t133725, NM(211), SITE(89676), t133726, uint32_t(3)); }); });
}
return undefined;
}
// hotspring 63782
Value w9781(const Call& c) { Globals& G = *now_; (void)c;     Value K_60515 = c[0]; Value i_60516 = c[1]; Value T4_60517 = c[2]; 
Value P14_60518 = ({ const Value t134129[] = {K_60515, T4_60517}; call(G.kit3_1879, undefined, t134129, uint32_t(2)); });
(void)({ const Value t134130 = P14_60518; ({ const Value t134131[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t134132 = K_60515; ({ const Value t134133[] = {({ const Value t134134 = K_60515; ({ const Value t134135[] = {get(get(K_60515, NM(154), SITE(89913)), NM(246), SITE(89914)), ({ const Value t134136 = get(K_60515, NM(154), SITE(89915)); ({ const Value t134137[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t134136, NM(237), SITE(89916), t134137, uint32_t(1)); }); }), Value(0.5)}; invoke(t134134, NM(199), SITE(89917), t134135, uint32_t(3)); }); })}; invoke(t134132, NM(198), SITE(89918), t134133, uint32_t(1)); }); }), Value(false)}; invoke(t134130, NM(211), SITE(89919), t134131, uint32_t(3)); }); });
(void)({ const Value t134138 = P14_60518; ({ const Value t134139[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t134138, NM(212), SITE(89920), t134139, uint32_t(5)); }); });
(void)({ const Value t134140 = P14_60518; ({ const Value t134141[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t134140, NM(213), SITE(89921), t134141, uint32_t(3)); }); });
(void)({ const Value t134142 = P14_60518; ({ const Value t134143[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t134142, NM(213), SITE(89922), t134143, uint32_t(3)); }); });
if (less(get(get(K_60515, NM(154), SITE(89923)), NM(328), SITE(89924)), Value((-9.0)), 1)) {
for (Walk t134144(listed({listed({Value((-2.4)), TX(6921)}), listed({Value(0.4), TX(6922)}), listed({Value(2.6), null})})); t134144.next();) { const Value t134145 = listOf(t134144.now()); Value a2_60519 = element(t134145, 0.0); Value h4_60520 = element(t134145, 1.0);
{
(void)({ const Value t134146 = P14_60518; ({ const Value t134147[] = {Value((num(a2_60519) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t134146, NM(212), SITE(89925), t134147, uint32_t(6)); }); });
(void)({ const Value t134148 = P14_60518; ({ const Value t134149[] = {a2_60519, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t134148, NM(215), SITE(89926), t134149, uint32_t(4)); }); });
if (truthy(h4_60520)) {
(void)({ const Value t134150 = P14_60518; ({ const Value t134151[] = {listed({listed({Value((num(a2_60519) - 0.42)), Value(1.78)}), listed({add(a2_60519, Value(0.42)), Value(1.78)}), listed({add(a2_60519, Value(0.2)), Value(2.02)}), listed({Value((num(a2_60519) - 0.2)), Value(2.02)})}), ({ const Value t134152 = K_60515; ({ const Value t134153[] = {h4_60520}; invoke(t134152, NM(1452), SITE(89927), t134153, uint32_t(1)); }); })}; invoke(t134150, NM(211), SITE(89928), t134151, uint32_t(2)); }); });
}
}
}
}
{ double e_60521 = 0.0;
for (; (e_60521 < 7.0); (e_60521 = (e_60521 + 1.0))) {
{
Value u_60522 = ({ Value t134155 = get(K_60515, NM(105), SITE(89929)); f47(t134155, 0.09, e_60521, Value(7.0), undefined); });
(void)({ Value t134166 = get(K_60515, NM(110), SITE(89930)); Value t134167 = ({ const Value t134156 = P14_60518; ({ const Value t134157[] = {Value(({ double t134158 = ((-3.0) + e_60521); (t134158 + (num(u_60522) * 2.0)); }))}; invoke(t134156, NM(90), SITE(89931), t134157, uint32_t(1)); }); }); Value t134168 = ({ const Value t134159 = P14_60518; ({ const Value t134160[] = {Value((1.4 + (num(u_60522) * 3.6)))}; invoke(t134159, NM(207), SITE(89932), t134160, uint32_t(1)); }); }); double t134169 = ({ double t134161 = (0.5 + (1.0 * num(u_60522))); (t134161 * num(get(P14_60518, NM(200), SITE(89933)))); }); Value t134170 = ({ const Value t134162 = K_60515; ({ const Value t134163[] = {get(get(K_60515, NM(154), SITE(89934)), NM(246), SITE(89935)), G.WHITE2_274, Value(0.3)}; invoke(t134162, NM(199), SITE(89936), t134163, uint32_t(3)); }); }); double t134171 = ({ double t134165 = (0.26 * (1.0 - num(u_60522))); (t134165 * (1.0 - (0.5 * num(({ const Value t134164[] = {get(get(K_60515, NM(102), SITE(89937)), NM(84), SITE(89938)), Value(10.0), Value(28.0)}; call(G.ease_28, undefined, t134164, uint32_t(3)); }))))); }); f55(t134166, t134167, t134168, t134169, t134170, Value(t134171), Value(e_60521)); });
}
} }
(void)({ const Value t134172[] = {K_60515, i_60516, Value((num(get(i_60516, NM(88), SITE(89939))) - 1.0)), listed({listed({Value((-16.0)), TX(1274), ({ Value t134173 = G.PAINT_1889; element(t134173, Jmod(num(get(i_60516, NM(86), SITE(89940))), 7.0)); })})})}; call(G.cars2_1886, undefined, t134172, uint32_t(4)); });
return undefined;
}
// function 64706
Value w9894(const Call& c) { (void)c;   const Value K_61109 = c.fn->held_()[0]; const Value q2_61110 = c.fn->held_()[1];  Value X_61116 = c[0]; 
return ({ const Value t135532 = get(K_61109, NM(63), SITE(90823)); ({ const Value t135533[] = {X_61116, get(q2_61110, NM(88), SITE(90824))}; invoke(t135532, NM(6), SITE(90825), t135533, uint32_t(2)); }); });
}
// h4 65649
Value f9987(double q2_61744, Value i_61725, Box* e_61736, Value z_61731) { Globals& G = *now_; 
return ({ const Value t137258[] = {get(i_61725, NM(86), SITE(91875)), e_61736->v, add(Value(q2_61744), z_61731)}; call(G.hash_29, undefined, t137258, uint32_t(3)); });
}
// h4 66521
Value f10043(double n3_62011, Value s2_62007) { Globals& G = *now_; 
return ({ const Value t137612[] = {s2_62007, Value(n3_62011)}; call(G.hash_29, undefined, t137612, uint32_t(2)); });
}
// papyrus 66594
Value w10074(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137700[] = {({ const Value t137701[] = {Value(5.0), G.reed_1973}; call(G.set5_1954, undefined, t137701, uint32_t(2)); })}; call(G.bare2_1978, undefined, t137700, uint32_t(1)); });
}
// floor5 66634
Value w10083(const Call& c) { (void)c;     Value K_62103 = c[0]; Value X_62104 = c[1]; Value z_62105 = c[2]; 
return ({ Value t137733 = ({ const Value t137727 = K_62103; ({ const Value t137728[] = {(less(z_62105, Value(52.0), 0) ? ({ const Value t137729 = get(K_62103, NM(101), SITE(92058)); ({ const Value t137730[] = {X_62104}; invoke(t137729, NM(344), SITE(92059), t137730, uint32_t(1)); }); }) : ({ const Value t137731 = get(K_62103, NM(63), SITE(92060)); ({ const Value t137732[] = {X_62104, z_62105}; invoke(t137731, NM(6), SITE(92061), t137732, uint32_t(2)); }); })), z_62105}; invoke(t137727, NM(269), SITE(92062), t137728, uint32_t(2)); }); }); add(t137733, Value((less(z_62105, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// function 66990
Value w10126(const Call& c) { (void)c;   const Value T4_62288 = c.fn->held_()[0]; const Value K_62286 = c.fn->held_()[1]; const Value q2_62287 = c.fn->held_()[2]; const Value P14_62289 = c.fn->held_()[3];  const Value t138006 = listOf(c[0]); Value a2_62292 = element(t138006, 0.0); Value b_62293 = element(t138006, 1.0); Value j_62294 = c[1]; 
return ({ const bool t138014 = less(({ const Value t138007 = T4_62288; ({ const Value t138008[] = {add(Value(9.0), j_62294)}; invoke(t138007, NM(108), SITE(92217), t138008, uint32_t(1)); }); }), Value(0.85), 0); !t138014 ? Value(t138014) : ({ const Value t138009 = K_62286; ({ const Value t138010[] = {TX(7466), add(get(q2_62287, NM(64), SITE(92218)), a2_62292), get(q2_62287, NM(88), SITE(92219)), made(SHAPE(1631), {Value((truthy(double(i32(num(j_62294)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t138011 = P14_62289; ({ const Value t138012[] = {b_62293}; invoke(t138011, NM(207), SITE(92220), t138012, uint32_t(1)); }); }), Value(((std::sin(({ double t138013 = (num(get(K_62286, NM(105), SITE(92221))) * 0.5); (t138013 + (num(j_62294) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t138009, NM(926), SITE(92222), t138010, uint32_t(4)); }); }); });
}
// kudus 67024
Value w10132(const Call& c) { Globals& G = *now_; (void)c;     Value K_62321 = c[0]; Value q2_62322 = c[1]; Value T4_62323 = c[2]; 
(void)({ Value t138056 = ({ const Value t138055[] = {T4_62323, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_1999, undefined, t138055, uint32_t(4)); }); f2527(K_62321, q2_62322, T4_62323, TX(7468), t138056, 14.0, made(SHAPE(1633), {Value(function(w10133, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// function 67327
Value w10183(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_62567 = c.fn->held_()[0]; Box* e_62570 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_62573 = c[0]; 
return ({ const Value t138820[] = {({ const Value t138823 = ({ Value t138822 = G.CLOTH3_2000; element(t138822, Jmod(num(({ Value t138821 = get(q2_62567, NM(92), SITE(92725)); add(t138821, e_62570->v); })), 8.0)); }); ({ const Value t138824[] = {n3_62573, add(n3_62573, Value(2.0))}; invoke(t138823, NM(197), SITE(92726), t138824, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(92724)), undefined, t138820, uint32_t(2)); });
}
// tea 67990
Value w10261(const Call& c) { Globals& G = *now_; (void)c;     Value K_63000 = c[0]; Value i_63001 = c[1]; Value T4_63002 = c[2]; 
const Value t140153 = K_63000; needObject(t140153); Value c2_63003 = get(t140153, NM(110), SITE(93657)); Value PX_63004 = get(t140153, NM(268), SITE(93658)); Value PY_63005 = get(t140153, NM(269), SITE(93659)); Value L2_63006 = get(t140153, NM(154), SITE(93660)); Value m3_63007 = get(T4_63002, NM(200), SITE(93661)); double W8_63008 = 70.0; Value y02_63009 = ({ const Value t140154 = get(K_63000, NM(63), SITE(93662)); ({ const Value t140155[] = {get(i_63001, NM(64), SITE(93663)), get(i_63001, NM(88), SITE(93664))}; invoke(t140154, NM(6), SITE(93665), t140155, uint32_t(2)); }); });
if (!truthy(({ const Value t140156[] = {K_63000, i_63001, Value((-90.0)), Value(90.0)}; call(G.wide2_2019, undefined, t140156, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t140157 = c2_63003; invoke(t140157, NM(141), SITE(93666), nullptr, uint32_t(0)); });
{ double e_63010 = 0.0;
for (; (e_63010 <= 24.0); (e_63010 = (e_63010 + 1.0))) {
{
double a2_63011 = (((e_63010 / 24.0) * 2.0) - 1.0);
(void)({ const Value t140159 = c2_63003; const Value t140160 = element(t140159, (truthy(e_63010) ? TX(89) : TX(90))); ({ const Value t140161[] = {({ Value t140162 = get(T4_63002, NM(90), SITE(93667)); add(t140162, Value(((a2_63011 * W8_63008) * num(m3_63007)))); }), Value(({ Value t140166 = ({ const Value t140163[] = {({ const Value t140164 = get(K_63000, NM(63), SITE(93668)); ({ const Value t140165[] = {add(get(i_63001, NM(64), SITE(93669)), Value((a2_63011 * W8_63008))), get(i_63001, NM(88), SITE(93670))}; invoke(t140164, NM(6), SITE(93671), t140165, uint32_t(2)); }); }), get(i_63001, NM(88), SITE(93672))}; call(PY_63005, undefined, t140163, uint32_t(2)); }); (num(t140166) - ((13.0 * (1.0 - (a2_63011 * a2_63011))) * num(m3_63007))); }))}; call(t140160, t140159, t140161, uint32_t(2)); }); });
}
} }
{ double e_63012 = 24.0;
for (; (e_63012 >= 0.0); (e_63012 = (e_63012 - 1.0))) {
{
double a2_63013 = (((e_63012 / 24.0) * 2.0) - 1.0);
(void)({ const Value t140168 = c2_63003; ({ const Value t140169[] = {({ Value t140170 = get(T4_63002, NM(90), SITE(93673)); add(t140170, Value(((a2_63013 * W8_63008) * num(m3_63007)))); }), ({ Value t140174 = ({ const Value t140171[] = {({ const Value t140172 = get(K_63000, NM(63), SITE(93674)); ({ const Value t140173[] = {add(get(i_63001, NM(64), SITE(93675)), Value((a2_63013 * W8_63008))), get(i_63001, NM(88), SITE(93676))}; invoke(t140172, NM(6), SITE(93677), t140173, uint32_t(2)); }); }), get(i_63001, NM(88), SITE(93678))}; call(PY_63005, undefined, t140171, uint32_t(2)); }); add(t140174, Value((3.0 * num(m3_63007)))); })}; invoke(t140168, NM(147), SITE(93679), t140169, uint32_t(2)); }); });
}
} }
(void)({ const Value t140175 = c2_63003; invoke(t140175, NM(146), SITE(93680), nullptr, uint32_t(0)); });
(void)({ const Value t140178 = ({ const Value t140176 = T4_63002; ({ const Value t140177[] = {listed({Value(110.0), Value(134.0), Value(81.0)})}; invoke(t140176, NM(206), SITE(93681), t140177, uint32_t(1)); }); }); set(c2_63003, NM(49), t140178, SITE(93682)); t140178; });
(void)({ const Value t140179 = c2_63003; invoke(t140179, NM(143), SITE(93683), nullptr, uint32_t(0)); });
(void)({ const Value t140180 = c2_63003; invoke(t140180, NM(54), SITE(93684), nullptr, uint32_t(0)); });
(void)({ const Value t140181 = c2_63003; invoke(t140181, NM(262), SITE(93685), nullptr, uint32_t(0)); });
(void)({ const Value t140184 = ({ const Value t140182 = K_63000; ({ const Value t140183[] = {G.BLACK9_1988, Value(0.22)}; invoke(t140182, NM(198), SITE(93686), t140183, uint32_t(2)); }); }); set(c2_63003, NM(140), t140184, SITE(93687)); t140184; });
(void)({ const double t140185 = Jmax(0.7, (0.5 * num(m3_63007))); set(c2_63003, NM(144), Value(t140185), SITE(93688)); t140185; });
(void)({ const Value t140186 = c2_63003; invoke(t140186, NM(141), SITE(93689), nullptr, uint32_t(0)); });
{ double r_63014 = 0.0;
for (; (r_63014 < 9.0); (r_63014 = (r_63014 + 1.0))) {
{ double e_63015 = 0.0;
for (; (e_63015 <= 24.0); (e_63015 = (e_63015 + 1.0))) {
{
double a2_63016 = (((e_63015 / 24.0) * 2.0) - 1.0); double h4_63017 = (((13.0 * (1.0 - (a2_63016 * a2_63016))) * (1.0 - (r_63014 / 9.0))) - 1.0);
(void)({ const Value t140189 = c2_63003; const Value t140190 = element(t140189, (truthy(e_63015) ? TX(89) : TX(90))); ({ const Value t140191[] = {({ Value t140192 = get(T4_63002, NM(90), SITE(93690)); add(t140192, Value(((a2_63016 * W8_63008) * num(m3_63007)))); }), Value(({ Value t140196 = ({ const Value t140193[] = {({ const Value t140194 = get(K_63000, NM(63), SITE(93691)); ({ const Value t140195[] = {add(get(i_63001, NM(64), SITE(93692)), Value((a2_63016 * W8_63008))), get(i_63001, NM(88), SITE(93693))}; invoke(t140194, NM(6), SITE(93694), t140195, uint32_t(2)); }); }), get(i_63001, NM(88), SITE(93695))}; call(PY_63005, undefined, t140193, uint32_t(2)); }); (num(t140196) - (h4_63017 * num(m3_63007))); }))}; call(t140190, t140189, t140191, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t140197 = c2_63003; invoke(t140197, NM(145), SITE(93696), nullptr, uint32_t(0)); });
(void)({ const Value t140198 = c2_63003; invoke(t140198, NM(61), SITE(93697), nullptr, uint32_t(0)); });
(void)({ listed({L2_63006, y02_63009}); undefined; });
(void)({ const Value t140199[] = {K_63000, ({ const Value t140200[] = {K_63000, get(i_63001, NM(86), SITE(93698)), Value(0.8)}; call(G.day10_1981, undefined, t140200, uint32_t(3)); }), Value(function(w10262, "", 0, {K_63000, T4_63002, Value(W8_63008), m3_63007, PY_63005, i_63001}, 2))}; call(G.show_1983, undefined, t140199, uint32_t(3)); });
return undefined;
}
// top2 68030
double f10264(double a2_63039, double h4_63031, Value i_63022) { Globals& G = *now_; 
return ((h4_63031 * (1.0 - (0.28 * Jpow(std::fabs(a2_63039), 1.6)))) + (6.0 * num(({ const Value t140328[] = {get(i_63022, NM(86), SITE(93787)), Value(3.0), Value((a2_63039 * 5.0))}; call(G.noise_30, undefined, t140328, uint32_t(3)); }))));
}
// pinnacles 68132
Value w10269(const Call& c) { Globals& G = *now_; (void)c;     Value K_63076 = c[0]; Value i_63077 = c[1]; Value T4_63078 = c[2]; 
if (!truthy(({ const Value t140423[] = {K_63076, i_63077, Value((-200.0)), Value(200.0)}; call(G.wide2_2019, undefined, t140423, uint32_t(4)); }))) {
return undefined;
}
Value P14_63079 = ({ const Value t140424[] = {K_63076, i_63077, T4_63078}; call(G.at5_2018, undefined, t140424, uint32_t(3)); }); Value rock3_63080 = ({ const Value t140425 = T4_63078; ({ const Value t140426[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t140425, NM(206), SITE(93840), t140426, uint32_t(1)); }); }); Value veg_63081 = ({ const Value t140427 = T4_63078; ({ const Value t140428[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t140427, NM(206), SITE(93841), t140428, uint32_t(1)); }); });
{ double e_63082 = 0.0;
for (; (e_63082 < 5.0); (e_63082 = (e_63082 + 1.0))) {
{
double x_63083 = ({ double t140432 = ((e_63082 - 2.0) * 62.0); (t140432 + (20.0 * num(({ const Value t140430 = T4_63078; ({ const Value t140431[] = {Value(e_63082)}; invoke(t140430, NM(108), SITE(93842), t140431, uint32_t(1)); }); })))); }); double h4_63084 = (80.0 + (110.0 * num(({ const Value t140433 = T4_63078; ({ const Value t140434[] = {Value((e_63082 + 5.0))}; invoke(t140433, NM(108), SITE(93843), t140434, uint32_t(1)); }); })))); double w_63085 = (22.0 + (14.0 * num(({ const Value t140435 = T4_63078; ({ const Value t140436[] = {Value((e_63082 + 10.0))}; invoke(t140435, NM(108), SITE(93844), t140436, uint32_t(1)); }); }))));
(void)({ const Value t140437 = P14_63079; ({ const Value t140438[] = {listed({listed({Value((x_63083 - (w_63085 * 1.9))), Value((-8.0))}), listed({Value((x_63083 - w_63085)), Value((h4_63084 * 0.34))}), listed({Value((x_63083 - (w_63085 * 0.8))), Value((h4_63084 * 0.7))}), listed({Value((x_63083 - (w_63085 * 0.46))), Value((h4_63084 * 0.93))}), listed({Value((x_63083 + (w_63085 * 0.1))), Value(h4_63084)}), listed({Value((x_63083 + (w_63085 * 0.56))), Value((h4_63084 * 0.9))}), listed({Value((x_63083 + (w_63085 * 0.8))), Value((h4_63084 * 0.62))}), listed({Value((x_63083 + (w_63085 * 1.1))), Value((h4_63084 * 0.3))}), listed({Value((x_63083 + (w_63085 * 2.0))), Value((-8.0))})}), rock3_63080}; invoke(t140437, NM(211), SITE(93845), t140438, uint32_t(2)); }); });
(void)({ const Value t140439 = P14_63079; ({ const Value t140440[] = {listed({listed({Value((x_63083 + (w_63085 * 0.1))), Value(h4_63084)}), listed({Value((x_63083 + (w_63085 * 0.56))), Value((h4_63084 * 0.9))}), listed({Value((x_63083 + (w_63085 * 0.8))), Value((h4_63084 * 0.62))}), listed({Value((x_63083 + (w_63085 * 1.1))), Value((h4_63084 * 0.3))}), listed({Value((x_63083 + (w_63085 * 0.5))), Value((h4_63084 * 0.3))}), listed({Value((x_63083 + (w_63085 * 0.3))), Value((h4_63084 * 0.66))})}), ({ const Value t140441[] = {K_63076}; call(G.SKIRT_2015, undefined, t140441, uint32_t(1)); }), Value(false)}; invoke(t140439, NM(211), SITE(93846), t140440, uint32_t(3)); }); });
(void)({ const Value t140442 = P14_63079; ({ const Value t140443[] = {({ const Value t140444 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t140445[] = {Value(function(w10270, "", 1, {Value(x_63083), Value(w_63085), Value(h4_63084)}, 2))}; invoke(t140444, NM(41), SITE(93847), t140445, uint32_t(1)); }); }), ({ const Value t140446[] = {K_63076}; call(G.SKIRT_2015, undefined, t140446, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P14_63079, NM(200), SITE(93848))))))}; invoke(t140442, NM(213), SITE(93849), t140443, uint32_t(3)); }); });
(void)({ const Value t140447 = P14_63079; ({ const Value t140448[] = {listed({listed({Value((x_63083 - (w_63085 * 1.9))), Value((-8.0))}), listed({Value((x_63083 - (w_63085 * 1.1))), Value((h4_63084 * 0.3))}), listed({Value((x_63083 - (w_63085 * 0.3))), Value((h4_63084 * 0.2))}), listed({Value((x_63083 + (w_63085 * 0.4))), Value((h4_63084 * 0.32))}), listed({Value((x_63083 + (w_63085 * 1.1))), Value((h4_63084 * 0.26))}), listed({Value((x_63083 + (w_63085 * 2.0))), Value((-8.0))})}), veg_63081, Value(false)}; invoke(t140447, NM(211), SITE(93850), t140448, uint32_t(3)); }); });
(void)({ const Value t140449 = P14_63079; ({ const Value t140450[] = {listed({listed({Value((x_63083 - (w_63085 * 0.5))), Value((h4_63084 * 0.9))}), listed({Value((x_63083 - (w_63085 * 0.1))), Value((h4_63084 * 1.03))}), listed({Value((x_63083 + (w_63085 * 0.4))), Value((h4_63084 * 0.98))}), listed({Value((x_63083 + (w_63085 * 0.5))), Value((h4_63084 * 0.9))})}), veg_63081, Value(false)}; invoke(t140449, NM(211), SITE(93851), t140450, uint32_t(3)); }); });
}
} }
return undefined;
}
// shipwreck 68225
Value w10279(const Call& c) { Globals& G = *now_; (void)c;     Value K_63146 = c[0]; Value i_63147 = c[1]; Value T03_63148 = c[2]; 
if (!truthy(({ const Value t140644[] = {K_63146, i_63147, Value((-46.0)), Value(46.0)}; call(G.wide2_2019, undefined, t140644, uint32_t(4)); }))) {
return undefined;
}
Value T4_63149 = ({ const Value t140645[] = {K_63146, i_63147, T03_63148, Value(12.0)}; call(G.shoreline_2031, undefined, t140645, uint32_t(4)); }); Value y_63150 = ({ Value t140648 = ({ const Value t140646 = K_63146; ({ const Value t140647[] = {Value((-0.4)), get(T4_63149, NM(88), SITE(93962))}; invoke(t140646, NM(269), SITE(93963), t140647, uint32_t(2)); }); }); add(t140648, Value((0.6 * std::sin(num(get(K_63146, NM(105), SITE(93964))))))); }); Value P14_63151 = ({ const Value t140649[] = {K_63146, get(T4_63149, NM(90), SITE(93965)), y_63150, get(T4_63149, NM(200), SITE(93966)), get(T4_63149, NM(204), SITE(93967))}; call(G.pen4_1730, undefined, t140649, uint32_t(5)); }); Value rust2_63152 = ({ const Value t140650 = T4_63149; ({ const Value t140651[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t140650, NM(206), SITE(93968), t140651, uint32_t(1)); }); }); Value dark4_63153 = ({ const Value t140652 = T4_63149; ({ const Value t140653[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t140652, NM(206), SITE(93969), t140653, uint32_t(1)); }); });
(void)({ const Value t140654 = P14_63151; ({ const Value t140655[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_63152}; invoke(t140654, NM(211), SITE(93970), t140655, uint32_t(2)); }); });
(void)({ const Value t140656 = P14_63151; ({ const Value t140657[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t140658 = T4_63149; ({ const Value t140659[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t140658, NM(206), SITE(93971), t140659, uint32_t(1)); }); })}; invoke(t140656, NM(211), SITE(93972), t140657, uint32_t(2)); }); });
(void)({ const Value t140660 = P14_63151; ({ const Value t140661[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T4_63149, NM(204), SITE(93973)), Value(1.0)}; invoke(t140660, NM(213), SITE(93974), t140661, uint32_t(3)); }); });
(void)({ const Value t140662 = P14_63151; ({ const Value t140663[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_63152}; invoke(t140662, NM(211), SITE(93975), t140663, uint32_t(2)); }); });
(void)({ const Value t140664 = P14_63151; ({ const Value t140665[] = {({ const Value t140666 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t140667[] = {Value(function(w10280, "", 1, {}, 2))}; invoke(t140666, NM(41), SITE(93976), t140667, uint32_t(1)); }); }), dark4_63153, Value(Jmax(1.0, (0.5 * num(get(P14_63151, NM(200), SITE(93977))))))}; invoke(t140664, NM(213), SITE(93978), t140665, uint32_t(3)); }); });
for (Walk t140668(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t140668.next();) { const Value t140669 = listOf(t140668.now()); Value a2_63155 = element(t140669, 0.0); Value b_63156 = element(t140669, 1.0); Value w_63157 = element(t140669, 2.0); Value h4_63158 = element(t140669, 3.0);
(void)({ const Value t140670 = P14_63151; ({ const Value t140671[] = {listed({listed({a2_63155, b_63156}), listed({add(a2_63155, Value(0.8)), add(b_63156, h4_63158)}), listed({add(a2_63155, w_63157), add(b_63156, Value((num(h4_63158) * 0.8)))}), listed({add(a2_63155, Value((num(w_63157) * 0.9))), Value((num(b_63156) - 0.4))})}), dark4_63153, Value(false)}; invoke(t140670, NM(211), SITE(93979), t140671, uint32_t(3)); }); });
}
{ double e_63159 = 0.0;
for (; (e_63159 < 8.0); (e_63159 = (e_63159 + 1.0))) {
{
const Value t140674 = listOf(({ Value t140673 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t140673, e_63159); })); Value a2_63160 = element(t140674, 0.0); Value b_63161 = element(t140674, 1.0);
(void)({ const Value t140675 = P14_63151; ({ const Value t140676[] = {a2_63160, add(b_63161, Value(0.35)), Value(0.32), ({ const Value t140677 = T4_63149; ({ const Value t140678[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t140677, NM(206), SITE(93980), t140678, uint32_t(1)); }); })}; invoke(t140675, NM(215), SITE(93981), t140676, uint32_t(4)); }); });
}
} }
(void)({ Value t140682 = get(K_63146, NM(110), SITE(93985)); ({ const Value t140681 = ({ const Value t140679 = K_63146; ({ const Value t140680[] = {G.WHITE10_1986, Value((0.55 * (0.35 + (0.65 * num(get(get(K_63146, NM(154), SITE(93982)), NM(231), SITE(93983)))))))}; invoke(t140679, NM(198), SITE(93984), t140680, uint32_t(2)); }); }); set(t140682, NM(140), t140681, SITE(93986)); t140681; }); });
(void)({ Value t140684 = get(K_63146, NM(110), SITE(93988)); ({ const double t140683 = Jmax(1.4, (0.5 * num(get(T4_63149, NM(200), SITE(93987))))); set(t140684, NM(144), Value(t140683), SITE(93989)); t140683; }); });
(void)({ const Value t140685 = get(K_63146, NM(110), SITE(93990)); invoke(t140685, NM(141), SITE(93991), nullptr, uint32_t(0)); });
{ double e_63162 = 0.0;
for (; (e_63162 <= 16.0); (e_63162 = (e_63162 + 1.0))) {
{
double a2_63163 = ((-38.0) + (e_63162 * 4.6));
(void)({ const Value t140687 = get(K_63146, NM(110), SITE(93992)); ({ const Value t140688[] = {({ const Value t140689 = P14_63151; ({ const Value t140690[] = {Value(a2_63163)}; invoke(t140689, NM(90), SITE(93993), t140690, uint32_t(1)); }); }), ({ const Value t140691 = P14_63151; ({ const Value t140692[] = {Value((0.5 + (0.7 * std::sin(({ double t140693 = (num(get(K_63146, NM(105), SITE(93994))) * 1.2); (t140693 + (e_63162 * 1.4)); })))))}; invoke(t140691, NM(207), SITE(93995), t140692, uint32_t(1)); }); })}; invoke(t140687, NM(147), SITE(93996), t140688, uint32_t(2)); }); });
}
} }
(void)({ const Value t140694 = get(K_63146, NM(110), SITE(93997)); invoke(t140694, NM(145), SITE(93998), nullptr, uint32_t(0)); });
return undefined;
}
// room 68628
Value w10286(const Call& c) { Globals& G = *now_; (void)c;     Value i_63187 = c[0]; 
return ({ const Value t140738 = ({ Value t140737 = made(SHAPE(1663), {made(SHAPE(1664), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(81)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1518), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(81)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t140737, ({ const Value t140736[] = {i_63187}; call(G.look2_2033, undefined, t140736, uint32_t(1)); })); }); truthy(t140738) ? t140738 : made(SHAPE(1664), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(81)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// r 68634
Value f10289(double n3_63199, Value i_63189) { Globals& G = *now_; 
return ({ const Value t140846[] = {get(i_63189, NM(86), SITE(94099)), Value(n3_63199)}; call(G.hash_29, undefined, t140846, uint32_t(2)); });
}
// tuft2 68920
Value w10332(const Call& c) { (void)c;     Value S37_63344 = c[0]; Value x_63345 = c[1]; Value y_63346 = c[2]; 
return ({ const Value t141156 = get(S37_63344, NM(614), SITE(94299)); ({ const Value t141157[] = {listed({listed({Value((num(x_63345) - 0.16)), y_63346}), listed({Value((num(x_63345) - 0.3)), add(y_63346, Value(0.3))}), listed({Value((num(x_63345) - 0.08)), add(y_63346, Value(0.22))}), listed({x_63345, add(y_63346, Value(0.42))}), listed({add(x_63345, Value(0.1)), add(y_63346, Value(0.22))}), listed({add(x_63345, Value(0.3)), add(y_63346, Value(0.3))}), listed({add(x_63345, Value(0.16)), y_63346})}), ({ const Value t141158 = S37_63344; ({ const Value t141159[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; invoke(t141158, NM(206), SITE(94300), t141159, uint32_t(1)); }); }), Value(false)}; invoke(t141156, NM(211), SITE(94301), t141157, uint32_t(3)); }); });
}
// washing 70409
Value w10458(const Call& c) { Globals& G = *now_; (void)c;     Value K_63842 = c[0]; Value P14_63843 = c[1]; Value a2_63844 = c[2]; Value b_63845 = c[3]; Value h4_63846 = c[4]; Value seed2_63847 = c[5]; Value fill_63848 = c[6]; 
double n3_63849 = Jmax(3.0, double(i32(((num(b_63845) - num(a2_63844)) / 0.8)) | i32(0.0)));
(void)({ const Value t142377 = P14_63843; ({ const Value t142378[] = {listed({listed({listed({a2_63844, Value(0.0)}), listed({a2_63844, h4_63846})}), listed({listed({b_63845, Value(0.0)}), listed({b_63845, h4_63846})}), listed({listed({a2_63844, h4_63846}), listed({Value((num(add(a2_63844, b_63845)) / 2.0)), Value((num(h4_63846) - 0.2))}), listed({b_63845, h4_63846})})})}; invoke(t142377, NM(213), SITE(94986), t142378, uint32_t(1)); }); });
if (less(get(get(K_63842, NM(102), SITE(94987)), NM(83), SITE(94988)), Value(0.3), 1)) {
return undefined;
}
{ double e_63850 = 0.0;
for (; (e_63850 < n3_63849); (e_63850 = (e_63850 + 1.0))) {
{
Value x_63851 = ({ Value t142381 = add(a2_63844, Value(0.4)); add(t142381, Value((({ double t142380 = ((num(b_63845) - num(a2_63844)) - 0.8); (t142380 * e_63850); }) / n3_63849))); }); double s2_63852 = (0.06 * std::sin(({ double t142382 = (num(get(K_63842, NM(105), SITE(94989))) * 1.7); (t142382 + e_63850); })));
(void)({ const Value t142383 = P14_63843; ({ const Value t142384[] = {listed({listed({x_63851, Value((num(h4_63846) - 0.12))}), listed({add(x_63851, Value(0.5)), Value((num(h4_63846) - 0.12))}), listed({add(add(x_63851, Value(0.5)), Value(s2_63852)), Value(({ double t142386 = (num(h4_63846) - 0.8); (t142386 - (0.3 * num(({ const Value t142385[] = {seed2_63847, Value(e_63850)}; call(G.hash_29, undefined, t142385, uint32_t(2)); })))); }))}), listed({add(x_63851, Value(s2_63852)), Value(({ double t142388 = (num(h4_63846) - 0.8); (t142388 - (0.3 * num(({ const Value t142387[] = {seed2_63847, Value(e_63850)}; call(G.hash_29, undefined, t142387, uint32_t(2)); })))); }))})}), ({ const Value t142389[] = {({ Value t142391 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t142391, double(i32((num(({ const Value t142390[] = {seed2_63847, Value(e_63850), Value(3.0)}; call(G.hash_29, undefined, t142390, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_63848, undefined, t142389, uint32_t(1)); })}; invoke(t142383, NM(211), SITE(94990), t142384, uint32_t(2)); }); });
}
} }
return undefined;
}
// temple 70521
Value w10468(const Call& c) { Globals& G = *now_; (void)c;     Value K_63945 = c[0]; Value i_63946 = c[1]; Value T4_63947 = c[2]; 
const Value t142607 = T4_63947; needObject(t142607); Value r_63948 = get(t142607, NM(108), SITE(95129)); double dir_63949 = (less(({ const Value t142608[] = {Value(1.0)}; call(r_63948, undefined, t142608, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_63950 = ({ const Value t142609[] = {K_63945, i_63946, T4_63947, Value(27.0), Value(dir_63949)}; call(G.street2_2126, undefined, t142609, uint32_t(5)); }); Value wall4_63951 = ({ const Value t142610 = T4_63947; ({ const Value t142611[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t142610, NM(206), SITE(95130), t142611, uint32_t(1)); }); }); Value tile_63952 = ({ const Value t142612 = T4_63947; ({ const Value t142613[] = {({ Value t142615 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t142615, double(i32((num(({ const Value t142614[] = {Value(2.0)}; call(r_63948, undefined, t142614, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t142612, NM(206), SITE(95131), t142613, uint32_t(1)); }); }); Value gold_63953 = ({ const Value t142616 = T4_63947; ({ const Value t142617[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t142616, NM(206), SITE(95132), t142617, uint32_t(1)); }); }); Value rim4_63954 = ({ const Value t142618 = T4_63947; ({ const Value t142619[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t142618, NM(206), SITE(95133), t142619, uint32_t(1)); }); }); const Value t142620 = K_63945; needObject(t142620); Value c2_63955 = get(t142620, NM(110), SITE(95134)); Value L2_63956 = get(t142620, NM(154), SITE(95135));
(void)({ const double t142621 = 0.9; set(c2_63955, NM(144), Value(t142621), SITE(95136)); t142621; });
(void)({ const Value t142622 = P14_63950; ({ const Value t142623[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t142624 = T4_63947; ({ const Value t142625[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t142624, NM(206), SITE(95137), t142625, uint32_t(1)); }); })}; invoke(t142622, NM(212), SITE(95138), t142623, uint32_t(5)); }); });
(void)({ const Value t142626 = P14_63950; ({ const Value t142627[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall4_63951}; invoke(t142626, NM(212), SITE(95139), t142627, uint32_t(5)); }); });
{ double e_63958 = 0.0;
for (; (e_63958 < 7.0); (e_63958 = (e_63958 + 1.0))) {
(void)({ const Value t142629 = P14_63950; ({ const Value t142630[] = {Value(((-8.6) + (e_63958 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t142631 = T4_63947; ({ const Value t142632[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t142631, NM(206), SITE(95140), t142632, uint32_t(1)); }); }), Value(false)}; invoke(t142629, NM(212), SITE(95141), t142630, uint32_t(6)); }); });
} }
(void)({ const Value t142633 = P14_63950; ({ const Value t142634[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t142635[] = {K_63945, Value(0.1), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t142635, uint32_t(3)); })}; invoke(t142633, NM(212), SITE(95142), t142634, uint32_t(5)); }); });
for (Walk t142636(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t142636.next();) { const Value t142637 = listOf(t142636.now()); Value w_63959 = element(t142637, 0.0); Value y_63960 = element(t142637, 1.0); Value h4_63961 = element(t142637, 2.0);
{
(void)({ const Value t142638 = P14_63950; ({ const Value t142639[] = {listed({listed({Value((-num(w_63959))), y_63960}), listed({Value(((-num(w_63959)) * 0.82)), add(y_63960, Value(0.5)), Value(((-num(w_63959)) * 0.62)), add(y_63960, h4_63961)}), listed({Value((num(w_63959) * 0.62)), add(y_63960, h4_63961)}), listed({Value((num(w_63959) * 0.82)), add(y_63960, Value(0.5)), w_63959, y_63960})}), tile_63952}; invoke(t142638, NM(461), SITE(95143), t142639, uint32_t(2)); }); });
(void)({ const Value t142640 = P14_63950; ({ const Value t142641[] = {listed({listed({listed({Value((-num(w_63959))), y_63960}), listed({w_63959, y_63960})})}), rim4_63954, Value(Jmax(1.0, (0.3 * num(get(T4_63947, NM(200), SITE(95144))))))}; invoke(t142640, NM(213), SITE(95145), t142641, uint32_t(3)); }); });
for (Walk t142642(listed({Value((-1.0)), Value(1.0)})); t142642.next();) { Value d_63962 = t142642.now();
(void)({ const Value t142643 = P14_63950; ({ const Value t142644[] = {listed({listed({Value(((num(d_63962) * num(w_63959)) * 0.62)), add(y_63960, h4_63961)}), listed({Value((num(d_63962) * (num(w_63959) * 0.7))), add(add(y_63960, h4_63961), Value(0.2)), Value((num(d_63962) * (num(w_63959) * 0.74))), add(add(y_63960, h4_63961), Value(1.5))})}), null, rim4_63954}; invoke(t142643, NM(461), SITE(95146), t142644, uint32_t(3)); }); });
}
}
}
double S37_63957 = 18.5;
(void)({ const Value t142645 = P14_63950; ({ const Value t142646[] = {Value((S37_63957 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t142647 = T4_63947; ({ const Value t142648[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t142647, NM(206), SITE(95147), t142648, uint32_t(1)); }); })}; invoke(t142645, NM(212), SITE(95148), t142646, uint32_t(5)); }); });
(void)({ const Value t142649 = P14_63950; ({ const Value t142650[] = {listed({listed({Value((S37_63957 - 5.0)), Value(2.4)}), listed({Value((S37_63957 - 4.9)), Value(4.4), Value((S37_63957 - 4.0)), Value(5.0)}), listed({Value((S37_63957 - 3.4)), Value(8.6), Value((S37_63957 - 1.4)), Value(9.6)}), listed({Value((S37_63957 - 0.8)), Value(13.0), Value(S37_63957), Value(19.0)}), listed({Value((S37_63957 + 0.8)), Value(13.0), Value((S37_63957 + 1.4)), Value(9.6)}), listed({Value((S37_63957 + 3.4)), Value(8.6), Value((S37_63957 + 4.0)), Value(5.0)}), listed({Value((S37_63957 + 4.9)), Value(4.4), Value((S37_63957 + 5.0)), Value(2.4)})}), gold_63953}; invoke(t142649, NM(461), SITE(95149), t142650, uint32_t(2)); }); });
if (less(get(T4_63947, NM(200), SITE(95150)), Value(1.6), 1)) {
(void)({ const Value t142651 = P14_63950; ({ const Value t142652[] = {listed({listed({listed({Value((S37_63957 - 4.0)), Value(5.0)}), listed({Value((S37_63957 + 4.0)), Value(5.0)})}), listed({listed({Value((S37_63957 - 1.5)), Value(9.6)}), listed({Value((S37_63957 + 1.5)), Value(9.6)})}), listed({listed({Value((S37_63957 - 1.1)), Value(11.0)}), listed({Value((S37_63957 + 1.1)), Value(11.0)})}), listed({listed({Value((S37_63957 - 0.8)), Value(12.4)}), listed({Value((S37_63957 + 0.8)), Value(12.4)})})})}; invoke(t142651, NM(213), SITE(95151), t142652, uint32_t(1)); }); });
}
if (less(get(L2_63956, NM(230), SITE(95152)), Value(0.1), 1)) {
{
(void)({ const Value t142655 = ({ const Value t142653 = K_63945; ({ const Value t142654[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L2_63956, NM(230), SITE(95153)))))}; invoke(t142653, NM(198), SITE(95154), t142654, uint32_t(2)); }); }); set(c2_63955, NM(49), t142655, SITE(95155)); t142655; });
(void)({ const Value t142656 = c2_63955; ({ const Value t142657[] = {Value((num(({ const Value t142658 = P14_63950; ({ const Value t142659[] = {Value((S37_63957 + ((1.4 * num(({ const Value t142660[] = {K_63945}; call(G.sunSide2_2082, undefined, t142660, uint32_t(1)); }))) * dir_63949)))}; invoke(t142658, NM(90), SITE(95156), t142659, uint32_t(1)); }); })) - 0.8)), ({ const Value t142661 = P14_63950; ({ const Value t142662[] = {Value(8.4)}; invoke(t142661, NM(207), SITE(95157), t142662, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T4_63947, NM(200), SITE(95158)))))}; invoke(t142656, NM(243), SITE(95159), t142657, uint32_t(4)); }); });
}
}
(void)({ const Value t142663[] = {K_63945, ({ const Value t142664 = P14_63950; ({ const Value t142665[] = {Value(S37_63957)}; invoke(t142664, NM(90), SITE(95160), t142665, uint32_t(1)); }); }), ({ const Value t142666 = P14_63950; ({ const Value t142667[] = {Value(6.0)}; invoke(t142666, NM(207), SITE(95161), t142667, uint32_t(1)); }); }), Value((15.0 * num(get(T4_63947, NM(200), SITE(95162))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L2_63956, NM(189), SITE(95163)))))}; call(G.glow2_2079, undefined, t142663, uint32_t(6)); });
if (less(get(L2_63956, NM(189), SITE(95164)), Value(0.01), 1)) {
{
(void)({ const Value t142670 = ({ const Value t142668 = K_63945; ({ const Value t142669[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L2_63956, NM(189), SITE(95165)))))}; invoke(t142668, NM(198), SITE(95166), t142669, uint32_t(2)); }); }); set(c2_63955, NM(49), t142670, SITE(95167)); t142670; });
(void)({ const Value t142671 = c2_63955; ({ const Value t142672[] = {Value(({ Value t142675 = ({ const Value t142673 = P14_63950; ({ const Value t142674[] = {Value(S37_63957)}; invoke(t142673, NM(90), SITE(95168), t142674, uint32_t(1)); }); }); (num(t142675) - (3.4 * num(get(T4_63947, NM(200), SITE(95169))))); })), ({ const Value t142676 = P14_63950; ({ const Value t142677[] = {Value(9.0)}; invoke(t142676, NM(207), SITE(95170), t142677, uint32_t(1)); }); }), Value((6.8 * num(get(T4_63947, NM(200), SITE(95171))))), Value((6.6 * num(get(T4_63947, NM(200), SITE(95172)))))}; invoke(t142671, NM(243), SITE(95173), t142672, uint32_t(4)); }); });
}
}
if (less(({ const Value t142678[] = {Value(4.0)}; call(r_63948, undefined, t142678, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t142679 = P14_63950; ({ const Value t142680[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t142681 = T4_63947; ({ const Value t142682[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t142681, NM(206), SITE(95174), t142682, uint32_t(1)); }); }), Value(1.2)}; invoke(t142679, NM(213), SITE(95175), t142680, uint32_t(3)); }); });
(void)({ const Value t142683 = P14_63950; ({ const Value t142684[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K_63945, NM(105), SITE(95176))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t142685 = T4_63947; ({ const Value t142686[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t142685, NM(206), SITE(95177), t142686, uint32_t(1)); }); })}; invoke(t142683, NM(211), SITE(95178), t142684, uint32_t(2)); }); });
}
return undefined;
}
// buffalojam 71455
Value w10535(const Call& c) { Globals& G = *now_; (void)c;     Value K_64627 = c[0]; Value q2_64628 = c[1]; Value T4_64629 = c[2]; 
double dir_64630 = (less(({ const Value t144786 = T4_64629; ({ const Value t144787[] = {Value(1.0)}; invoke(t144786, NM(108), SITE(96565), t144787, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_64631 = (Jmod(({ double t144790 = (num(get(K_64627, NM(105), SITE(96566))) * 0.7); (t144790 + (num(({ const Value t144788 = T4_64629; ({ const Value t144789[] = {Value(2.0)}; invoke(t144788, NM(108), SITE(96567), t144789, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_64632 = 6.0;
for (; (j_64632 >= 0.0); (j_64632 = (j_64632 - 1.0))) {
(void)({ const Value t144792 = K_64627; ({ const Value t144793[] = {TX(1096), ({ Value t144797 = get(q2_64628, NM(64), SITE(96568)); add(t144797, Value((dir_64630 * ({ double t144796 = (u_64631 - (j_64632 * 2.7)); (t144796 + (0.5 * num(({ const Value t144794 = T4_64629; ({ const Value t144795[] = {Value((5.0 + j_64632))}; invoke(t144794, NM(108), SITE(96569), t144795, uint32_t(1)); }); })))); })))); }), Value(({ Value t144798 = get(q2_64628, NM(88), SITE(96570)); (num(t144798) - (0.5 * Jmod(j_64632, 2.0))); })), made(SHAPE(1685), {Value(dir_64630), Value(((u_64631 * 1.7) + (j_64632 * 1.3))), ((Jmod(j_64632, 4.0) == 3.0) ? TX(7589) : TX(7590)), Value(({ double t144799 = (num(get(K_64627, NM(105), SITE(96571))) * 1.5); (t144799 + j_64632); })), TX(7580)})}; invoke(t144792, NM(926), SITE(96572), t144793, uint32_t(4)); }); });
} }
(void)({ const Value t144800[] = {K_64627, add(get(q2_64628, NM(64), SITE(96573)), Value((dir_64630 * (u_64631 - 21.0)))), get(q2_64628, NM(88), SITE(96574)), get(q2_64628, NM(92), SITE(96575)), made(SHAPE(1686), {Value((num(get(K_64627, NM(105), SITE(96576))) * 3.0)), Value(dir_64630), Value(0.7), TX(924)})}; call(G.farmer_2121, undefined, t144800, uint32_t(5)); });
return undefined;
}
// toddyman 73598
Value w10664(const Call& c) { Globals& G = *now_; (void)c;     Value K_65620 = c[0]; Value q2_65621 = c[1]; Value T4_65622 = c[2]; 
Value P14_65623 = ({ const Value t147653[] = {K_65620, get(T4_65622, NM(0), SITE(98346)), get(T4_65622, NM(33), SITE(98347)), get(T4_65622, NM(200), SITE(98348)), get(T4_65622, NM(205), SITE(98349))}; call(G.pen5_2078, undefined, t147653, uint32_t(5)); }); Value f3_65624 = get(T4_65622, NM(143), SITE(98350)); const Value t147654 = K_65620; needObject(t147654); Value c2_65625 = get(t147654, NM(110), SITE(98351)); double H6_65626 = 13.0; double u_65627 = (0.5 + (0.42 * std::sin(({ double t147657 = (num(get(K_65620, NM(105), SITE(98352))) * 0.07); (t147657 + (num(({ const Value t147655 = T4_65622; ({ const Value t147656[] = {Value(1.0)}; invoke(t147655, NM(108), SITE(98353), t147656, uint32_t(1)); }); })) * 6.0)); })))); double s2_65628 = (0.1 * std::sin((num(get(K_65620, NM(105), SITE(98354))) * 1.4))); double y_65629 = ((H6_65626 * 0.84) * u_65627);
(void)({ const Value t147658 = c2_65625; invoke(t147658, NM(141), SITE(98355), nullptr, uint32_t(0)); });
(void)({ const Value t147659 = K_65620; ({ const Value t147660[] = {c2_65625, element(get(get(K_65620, NM(247), SITE(98356)), NM(2850), SITE(98357)), 1.0), get(T4_65622, NM(0), SITE(98358)), get(T4_65622, NM(33), SITE(98359)), Value((H6_65626 * num(get(T4_65622, NM(200), SITE(98360)))))}; invoke(t147659, NM(250), SITE(98361), t147660, uint32_t(5)); }); });
(void)({ const Value t147662 = ({ const Value t147661[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_65624, undefined, t147661, uint32_t(1)); }); set(c2_65625, NM(49), t147662, SITE(98362)); t147662; });
(void)({ const Value t147663 = c2_65625; invoke(t147663, NM(143), SITE(98363), nullptr, uint32_t(0)); });
(void)({ const Value t147666 = ({ const Value t147664 = K_65620; ({ const Value t147665[] = {get(K_65620, NM(204), SITE(98364)), Value(0.5)}; invoke(t147664, NM(198), SITE(98365), t147665, uint32_t(2)); }); }); set(c2_65625, NM(140), t147666, SITE(98366)); t147666; });
(void)({ const Value t147667 = c2_65625; invoke(t147667, NM(145), SITE(98367), nullptr, uint32_t(0)); });
(void)({ const Value t147668 = c2_65625; invoke(t147668, NM(141), SITE(98368), nullptr, uint32_t(0)); });
(void)({ const Value t147669 = K_65620; ({ const Value t147670[] = {c2_65625, get(element(get(get(K_65620, NM(247), SITE(98369)), NM(2850), SITE(98370)), 1.0), NM(195), SITE(98371)), get(T4_65622, NM(0), SITE(98372)), get(T4_65622, NM(33), SITE(98373)), Value((H6_65626 * num(get(T4_65622, NM(200), SITE(98374)))))}; invoke(t147669, NM(250), SITE(98375), t147670, uint32_t(5)); }); });
(void)({ const Value t147672 = ({ const Value t147671[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_65624, undefined, t147671, uint32_t(1)); }); set(c2_65625, NM(49), t147672, SITE(98376)); t147672; });
(void)({ const Value t147673 = c2_65625; invoke(t147673, NM(143), SITE(98377), nullptr, uint32_t(0)); });
(void)({ const Value t147674 = P14_65623; ({ const Value t147675[] = {({ Arr* t147676 = array(2); t147676->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H6_65626 * 0.82))})})); spread(t147676, ({ const Value t147677 = global(NM(136), SITE(98378)); ({ const Value t147678[] = {made(SHAPE(10), {Value(18.0)}), Value(function(w10665, "", 2, {}, 2))}; invoke(t147677, NM(80), SITE(98379), t147678, uint32_t(2)); }); })); Value{t147676}; }), ({ const Value t147679[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_65624, undefined, t147679, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T4_65622, NM(200), SITE(98380))))))}; invoke(t147674, NM(213), SITE(98381), t147675, uint32_t(3)); }); });
(void)({ const Value t147680 = P14_65623; ({ const Value t147681[] = {listed({listed({listed({Value(0.34), Value((y_65629 + 0.8))}), listed({Value(0.52), Value(((y_65629 + 0.4) + s2_65628))}), listed({Value(0.36), Value((y_65629 + s2_65628))})}), listed({listed({Value(0.34), Value((y_65629 + 0.8))}), listed({Value(0.5), Value(((y_65629 + 0.3) - s2_65628))}), listed({Value(0.34), Value(((y_65629 - 0.1) - s2_65628))})}), listed({listed({Value(0.42), Value((y_65629 + 1.3))}), listed({Value(0.3), Value(((y_65629 + 1.6) + s2_65628))})})}), ({ const Value t147682[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_65624, undefined, t147682, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_65622, NM(200), SITE(98382))))))}; invoke(t147680, NM(213), SITE(98383), t147681, uint32_t(3)); }); });
(void)({ const Value t147683 = P14_65623; ({ const Value t147684[] = {listed({listed({Value(0.3), Value((y_65629 + 0.8))}), listed({Value(0.34), Value((y_65629 + 1.4))}), listed({Value(0.6), Value((y_65629 + 1.4))}), listed({Value(0.56), Value((y_65629 + 0.8))})}), ({ const Value t147685[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_65624, undefined, t147685, uint32_t(1)); })}; invoke(t147683, NM(211), SITE(98384), t147684, uint32_t(2)); }); });
(void)({ const Value t147686 = P14_65623; ({ const Value t147687[] = {Value(0.42), Value((y_65629 + 1.58)), Value(0.12), ({ const Value t147688[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_65624, undefined, t147688, uint32_t(1)); })}; invoke(t147686, NM(215), SITE(98385), t147687, uint32_t(4)); }); });
(void)({ const Value t147689 = P14_65623; ({ const Value t147690[] = {Value(0.7), Value((y_65629 + 0.74)), Value(0.16), ({ const Value t147691[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_65624, undefined, t147691, uint32_t(1)); })}; invoke(t147689, NM(215), SITE(98386), t147690, uint32_t(4)); }); });
{ double e_65632 = 0.0;
for (; (e_65632 < 4.0); (e_65632 = (e_65632 + 1.0))) {
(void)({ const Value t147693 = P14_65623; ({ const Value t147694[] = {Value(((-1.8) + (e_65632 * 0.36))), Value(0.17), Value(0.17), ({ const Value t147695[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_65624, undefined, t147695, uint32_t(1)); })}; invoke(t147693, NM(215), SITE(98387), t147694, uint32_t(4)); }); });
} }
(void)({ const Value t147696 = K_65620; ({ const Value t147697[] = {Value((num(get(q2_65621, NM(64), SITE(98388))) - 2.8)), get(q2_65621, NM(88), SITE(98389)), ({ Obj* t147698 = object(3); copyInto(t147698, ({ const Value t147699 = K_65620; ({ const Value t147700[] = {get(q2_65621, NM(92), SITE(98390))}; invoke(t147699, NM(330), SITE(98391), t147700, uint32_t(1)); }); })); t147698->put(NM(95), TX(856)); t147698->put(NM(96), Value(1.0)); Value{t147698}; })}; invoke(t147696, NM(107), SITE(98392), t147697, uint32_t(3)); }); });
return undefined;
}
// marabout 74585
Value w10737(const Call& c) { Globals& G = *now_; (void)c;     Value K_66115 = c[0]; Value i_66116 = c[1]; Value T4_66117 = c[2]; 
Value P14_66118 = ({ const Value t148946[] = {K_66115, T4_66117, Value(1.0), Value(1.0)}; call(G.P02_2186, undefined, t148946, uint32_t(4)); }); Value w_66119 = ({ const Value t148947 = T4_66117; ({ const Value t148948[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t148947, NM(206), SITE(99092), t148948, uint32_t(1)); }); });
(void)({ const Value t148949 = P14_66118; ({ const Value t148950[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_66119}; invoke(t148949, NM(212), SITE(99093), t148950, uint32_t(5)); }); });
for (Walk t148951(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t148951.next();) { Value a2_66120 = t148951.now();
(void)({ const Value t148952 = P14_66118; ({ const Value t148953[] = {listed({listed({a2_66120, Value(3.6)}), listed({add(a2_66120, Value(0.1)), Value(4.1)}), listed({add(a2_66120, Value(0.35)), Value(4.4)}), listed({add(a2_66120, Value(0.6)), Value(4.1)}), listed({add(a2_66120, Value(0.7)), Value(3.6)})}), w_66119}; invoke(t148952, NM(211), SITE(99094), t148953, uint32_t(2)); }); });
}
(void)({ const Value t148954 = P14_66118; ({ const Value t148955[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_66119}; invoke(t148954, NM(461), SITE(99095), t148955, uint32_t(2)); }); });
(void)({ const Value t148956 = P14_66118; ({ const Value t148957[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t148958 = T4_66117; ({ const Value t148959[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t148958, NM(206), SITE(99096), t148959, uint32_t(1)); }); })}; invoke(t148956, NM(215), SITE(99097), t148957, uint32_t(4)); }); });
(void)({ const Value t148960 = P14_66118; ({ const Value t148961[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t148962 = T4_66117; ({ const Value t148963[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t148962, NM(206), SITE(99098), t148963, uint32_t(1)); }); })}; invoke(t148960, NM(461), SITE(99099), t148961, uint32_t(2)); }); });
(void)({ const Value t148964 = P14_66118; ({ const Value t148965[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_66119}; invoke(t148964, NM(212), SITE(99100), t148965, uint32_t(5)); }); });
(void)({ const Value t148966 = P14_66118; ({ const Value t148967[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_66119}; invoke(t148966, NM(212), SITE(99101), t148967, uint32_t(5)); }); });
(void)({ Value t148968 = add(get(i_66116, NM(64), SITE(99102)), Value(7.0)); Value t148969 = add(get(i_66116, NM(88), SITE(99103)), Value(1.0)); double t148970 = double(i32(num(get(i_66116, NM(86), SITE(99104)))) & i32(7.0)); f2526(K_66115, TX(7510), t148968, t148969, Value(5.0), Value(t148970), get(T4_66117, NM(206), SITE(99105)), undefined, undefined); });
if (less(get(get(K_66115, NM(154), SITE(99106)), NM(189), SITE(99107)), Value(0.01), 1)) {
(void)({ const Value t148971[] = {K_66115, P14_66118, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_2185, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t148971, uint32_t(6)); });
}
return undefined;
}
// flat4 77033
Value w10951(const Call& c) { Globals& G = *now_; (void)c;     Value X_67025 = c[0]; Value z_67026 = c[1]; Value base9_67027 = c[2]; Value k_67028 = c[3]; Value sd_67029 = c[4]; 
Value n3_67030 = ({ const Value t151334[] = {sd_67029, k_67028, X_67025, Value(((num(z_67026) * 0.42) + 230.0)), Value(((num(z_67026) * 0.15) + 70.0)), Value(((num(z_67026) * 0.05) + 22.0))}; call(G.N3_2285, undefined, t151334, uint32_t(6)); }); double low9_67031 = ({ double t151335 = (num(base9_67027) - 0.9); (t151335 + ((Jmin(num(z_67026), 900.0) * 0.0012) * num(n3_67030))); });
if (less(z_67026, Value(3000.0), 0)) {
return Value(low9_67031);
}
Value on13_67032 = ({ const Value t151336[] = {({ const Value t151337[] = {sd_67029, add(k_67028, Value(160.0)), Value((num(X_67025) / 13000.0))}; call(G.noise_30, undefined, t151337, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_28, undefined, t151336, uint32_t(3)); }); Value r_67033 = ({ const Value t151338[] = {sd_67029, add(k_67028, Value(100.0)), X_67025, Value(((num(z_67026) * 0.3) + 900.0))}; call(G.ridge5_2286, undefined, t151338, uint32_t(4)); });
return Value((low9_67031 + ({ double t151340 = (num(on13_67032) * (less(z_67026, Value(5000.0), 0) ? 60.0 : (less(z_67026, Value(9000.0), 0) ? 190.0 : (less(z_67026, Value(20000.0), 0) ? 520.0 : 980.0)))); (t151340 * ({ double t151339 = (0.25 + ((0.6 * num(r_67033)) * num(r_67033))); (t151339 + (0.3 * num(n3_67030))); })); })));
}
// boards 79406
Value w11110(const Call& c) { Globals& G = *now_; (void)c;     Value K_67965 = c[0]; Value q2_67966 = c[1]; Value T4_67967 = c[2]; 
Value P14_67968 = ({ const Value t153975[] = {K_67965, T4_67967}; call(G.small5_2316, undefined, t153975, uint32_t(2)); }); const Value t153976 = T4_67967; needObject(t153976); Value r_67969 = get(t153976, NM(108), SITE(102006));
{ double j_67970 = 0.0;
for (; (j_67970 < 7.0); (j_67970 = (j_67970 + 1.0))) {
{
double a2_67971 = ((-3.0) + (j_67970 * 0.85)); double h4_67972 = (2.0 + (0.7 * num(({ const Value t153978[] = {Value(j_67970)}; call(r_67969, undefined, t153978, uint32_t(1)); })))); double t_67973 = (0.18 * (num(({ const Value t153979[] = {Value((20.0 + j_67970))}; call(r_67969, undefined, t153979, uint32_t(1)); })) - 0.3));
(void)({ const Value t153980 = P14_67968; ({ const Value t153981[] = {listed({listed({Value((a2_67971 - 0.16)), Value(0.0)}), listed({Value(((a2_67971 - 0.34) + (t_67973 * 0.5))), Value((h4_67972 * 0.5)), Value((a2_67971 + t_67973)), Value(h4_67972)}), listed({Value(((a2_67971 + 0.34) + (t_67973 * 0.5))), Value((h4_67972 * 0.5)), Value((a2_67971 + 0.16)), Value(0.0)})}), ({ const Value t153982 = T4_67967; ({ const Value t153983[] = {({ Value t153986 = G.SHADE_2311; element(t153986, Jmod(({ double t153985 = j_67970; (t153985 + double(i32((num(({ const Value t153984[] = {Value(9.0)}; call(r_67969, undefined, t153984, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t153982, NM(143), SITE(102007), t153983, uint32_t(1)); }); })}; invoke(t153980, NM(461), SITE(102008), t153981, uint32_t(2)); }); });
(void)({ const Value t153987 = P14_67968; ({ const Value t153988[] = {listed({listed({listed({Value(a2_67971), Value(0.1)}), listed({Value((a2_67971 + t_67973)), Value((h4_67972 - 0.1))})})}), ({ const Value t153989 = K_67965; ({ const Value t153990[] = {G.WHITE15_2304, Value(0.55)}; invoke(t153989, NM(198), SITE(102009), t153990, uint32_t(2)); }); }), Value(0.8)}; invoke(t153987, NM(213), SITE(102010), t153988, uint32_t(3)); }); });
}
} }
(void)({ const Value t153991 = P14_67968; ({ const Value t153992[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t153993 = T4_67967; ({ const Value t153994[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t153993, NM(143), SITE(102011), t153994, uint32_t(1)); }); })}; invoke(t153991, NM(212), SITE(102012), t153992, uint32_t(5)); }); });
if (less(get(get(K_67965, NM(154), SITE(102013)), NM(189), SITE(102014)), Value(0.5), 0)) {
(void)({ const Value t153995[] = {K_67965, add(get(q2_67966, NM(64), SITE(102015)), Value(4.2)), get(q2_67966, NM(88), SITE(102016)), get(q2_67966, NM(92), SITE(102017)), made(SHAPE(547), {TX(51)})}; call(G.swim_2322, undefined, t153995, uint32_t(5)); });
}
return undefined;
}
// fireflies 79870
Value w11165(const Call& c) { Globals& G = *now_; (void)c;     Value K_68352 = c[0]; Value q2_68353 = c[1]; Value T4_68354 = c[2]; 
const Value t155077 = K_68352; needObject(t155077); Value c2_68355 = get(t155077, NM(110), SITE(102785)); Value css11_68356 = get(t155077, NM(198), SITE(102786)); Value L2_68357 = get(t155077, NM(154), SITE(102787)); Value time_68358 = get(t155077, NM(105), SITE(102788));
if (less(get(get(K_68352, NM(102), SITE(102789)), NM(83), SITE(102790)), Value(0.3), 1)) {
return undefined;
}
{ double j_68359 = 0.0;
for (; (j_68359 < 20.0); (j_68359 = (j_68359 + 1.0))) {
{
double p_68360 = ({ double t155083 = Jpow(Jmax(0.0, std::sin(({ double t155081 = (num(time_68358) * (0.7 + (0.5 * num(({ const Value t155079 = T4_68354; ({ const Value t155080[] = {Value(j_68359)}; invoke(t155079, NM(108), SITE(102791), t155080, uint32_t(1)); }); }))))); (t155081 + (j_68359 * 2.4)); }))), 6.0); (t155083 * num(({ const Value t155082[] = {get(L2_68357, NM(189), SITE(102792)), Value(0.6), Value(0.95)}; call(G.ease_28, undefined, t155082, uint32_t(3)); }))); });
if ((p_68360 < 0.03)) {
continue;
}
Value X_68361 = ({ Value t155088 = ({ Value t155086 = get(q2_68353, NM(64), SITE(102793)); add(t155086, Value(((num(({ const Value t155084 = T4_68354; ({ const Value t155085[] = {Value((20.0 + j_68359))}; invoke(t155084, NM(108), SITE(102794), t155085, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t155088, Value((0.8 * std::sin(({ double t155087 = (num(time_68358) * 0.5); (t155087 + j_68359); }))))); }); double z_68362 = ({ Value t155091 = get(q2_68353, NM(88), SITE(102795)); (num(t155091) - (5.0 * num(({ const Value t155089 = T4_68354; ({ const Value t155090[] = {Value((40.0 + j_68359))}; invoke(t155089, NM(108), SITE(102796), t155090, uint32_t(1)); }); })))); }); double m3_68363 = ({ Value t155092 = get(K_68352, NM(166), SITE(102797)); (num(t155092) / num(add(Value(z_68362), get(K_68352, NM(257), SITE(102798))))); }); Value x_68364 = ({ const Value t155093 = K_68352; ({ const Value t155094[] = {X_68361, Value(z_68362)}; invoke(t155093, NM(268), SITE(102799), t155094, uint32_t(2)); }); }); Value y_68365 = ({ const Value t155095 = K_68352; ({ const Value t155096[] = {({ Value t155101 = add(({ const Value t155097 = get(K_68352, NM(63), SITE(102800)); ({ const Value t155098[] = {X_68361, Value(z_68362)}; invoke(t155097, NM(6), SITE(102801), t155098, uint32_t(2)); }); }), Value(0.5)); add(t155101, Value((2.0 * num(({ const Value t155099 = T4_68354; ({ const Value t155100[] = {Value((60.0 + j_68359))}; invoke(t155099, NM(108), SITE(102802), t155100, uint32_t(1)); }); }))))); }), Value(z_68362)}; invoke(t155095, NM(269), SITE(102803), t155096, uint32_t(2)); }); });
(void)({ const Value t155102[] = {K_68352, x_68364, y_68365, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_68360))}; call(G.glow2_2079, undefined, t155102, uint32_t(6)); });
(void)({ const Value t155104 = ({ const Value t155103[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_68360)}; call(css11_68356, undefined, t155103, uint32_t(2)); }); set(c2_68355, NM(49), t155104, SITE(102804)); t155104; });
(void)({ const Value t155105 = c2_68355; ({ const Value t155106[] = {Value((num(x_68364) - 0.8)), Value((num(y_68365) - 0.8)), Value(1.6), Value(1.6)}; invoke(t155105, NM(243), SITE(102805), t155106, uint32_t(4)); }); });
(void)({ m3_68363; undefined; });
}
} }
return undefined;
}
// function 82055
Value w11325(const Call& c) { (void)c;     Value x_69394 = c[0]; 
return listed({listed({x_69394, Value((-0.5))}), listed({x_69394, Value(2.2)})});
}
// free 82532
Value w11374(const Call& c) { (void)c;     Value K_69700 = c[0]; Value X_69701 = c[1]; Value w_69702 = c[2]; 
return ({ const Value t159113 = ({ const Value t159109 = K_69700; ({ const Value t159110[] = {X_69701, w_69702}; invoke(t159109, NM(277), SITE(104979), t159110, uint32_t(2)); }); }); !truthy(t159113) ? t159113 : Value(!truthy(({ const Value t159111 = get(K_69700, NM(183), SITE(104980)); ({ const Value t159112[] = {Value(function(w11375, "", 1, {X_69701, w_69702}, 2))}; invoke(t159111, NM(8), SITE(104981), t159112, uint32_t(1)); }); }))); });
}
// function 83682
Value w11463(const Call& c) { Globals& G = *now_; (void)c;     Value K0_69912 = c[0]; 
Value K_69913 = ({ const Value t159485[] = {K0_69912}; call(G.onPavement_2044, undefined, t159485, uint32_t(1)); });
(void)({ const Value t159486 = G.more6_2426; ({ const Value t159487[] = {K_69913}; invoke(t159486, NM(1350), SITE(105243), t159487, uint32_t(1)); }); });
if (truthy(({ const Value t159490 = get(({ Value t159488 = get(K_69913, NM(351), SITE(105244)); element(t159488, get(K_69913, NM(352), SITE(105245))); }), NM(2862), SITE(105246)); truthy(t159490) ? t159490 : get(({ Value t159489 = get(K_69913, NM(351), SITE(105247)); element(t159489, get(K_69913, NM(354), SITE(105248))); }), NM(2862), SITE(105249)); }))) {
(void)({ const Value t159491[] = {K_69913}; call(G.front2_2447, undefined, t159491, uint32_t(1)); });
}
return undefined;
}
// stateOf 83787
Value w11481(const Call& c) { Globals& G = *now_; (void)c;     Value w_69955 = c[0]; Value q2_69956 = c[1]; 
return ({ const Value t159550 = ({ Value t159544; t159544 = ({ const Value t159548 = ({ const Value t159547 = ({ const Value t159545 = G.all3_2489; ({ const Value t159546[] = {w_69955}; invoke(t159545, NM(159), SITE(105303), t159546, uint32_t(1)); }); }); if (t159547.none()) goto L159543; get(t159547, NM(575), SITE(105304)); }); ({ const Value t159549[] = {get(q2_69956, NM(1), SITE(105305))}; invoke(t159548, NM(159), SITE(105306), t159549, uint32_t(1)); }); }); L159543: t159544; }); truthy(t159550) ? t159550 : null; });
}
// domeAt 84065
Value w11494(const Call& c) { Globals& G = *now_; (void)c;     Value w_70015 = c[0]; Value s2_70016 = c[1]; 
Value d_70017 = get(({ const Value t159643[] = {w_70015, s2_70016}; call(G.chapter_2500, undefined, t159643, uint32_t(2)); }), NM(823), SITE(105381));
return (truthy(({ const Value t159645 = ({ const Value t159644 = d_70017; !truthy(t159644) ? t159644 : Value(less(s2_70016, get(d_70017, NM(64), SITE(105382)), 3)); }); !truthy(t159645) ? t159645 : Value(less(s2_70016, get(d_70017, NM(65), SITE(105383)), 2)); })) ? d_70017 : null);
}
// flight2 85018
Value w11612(const Call& c) { Globals& G = *now_; (void)c;     Value t_70637 = c[0]; Value T4_70638 = c[1]; 
double u_70639 = Jmod((Jmod((num(t_70637) / num(T4_70638)), 1.0) + 1.0), 1.0);
return made(SHAPE(1744), {Value(u_70639), Value(std::floor((num(t_70637) / num(T4_70638)))), Value((((((G.G6_2538 / 2.0) * num(T4_70638)) * num(T4_70638)) * u_70639) * (1.0 - u_70639)))});
}
// function 85503
Value w11681(const Call& c) { (void)c;     Value a2_70876 = c[0]; Value e_70877 = c[1]; 
return add(a2_70876, element(e_70877, 1.0));
}
// dusty 86252
Value w11712(const Call& c) { Globals& G = *now_; (void)c;     Value K_70960 = c[0]; Value P14_70961 = c[1]; Value x_70962 = c[2]; Value y_70963 = c[3]; Value r_70964 = c[4]; Value m3_70965 = c[5]; Value k_70966 = c[6]; Value t161593 = c[7]; if (t161593.undef()) t161593 = Value(5.0); Value n3_70967 = t161593; 
({ const Value t161594 = G.fumes_2591; const Value t161596 = get(t161594, NM(97), SITE(106459)); const double t161597 = (num(t161596) + 1.0); set(t161594, NM(97), Value(t161597), SITE(106460)); t161597; });
{ double i_70968 = 0.0;
for (; less(Value(i_70968), n3_70967, 0); (i_70968 = (i_70968 + 1.0))) {
{
Value u_70969 = ({ Value t161600 = get(K_70960, NM(105), SITE(106461)); double t161601 = i_70968; f47(t161600, 0.12, t161601, n3_70967, ({ const Value t161599[] = {k_70966, Value(9.0)}; call(G.hash_29, undefined, t161599, uint32_t(2)); })); });
(void)({ const Value t161602[] = {K_70960, ({ const Value t161603 = P14_70961; ({ const Value t161604[] = {({ Value t161606 = add(x_70962, Value((((num(({ const Value t161605[] = {k_70966, Value(i_70968)}; call(G.hash_29, undefined, t161605, uint32_t(2)); })) - 0.5) * 2.0) * num(r_70964)))); add(t161606, Value((num(u_70969) * 1.6))); })}; invoke(t161603, NM(90), SITE(106462), t161604, uint32_t(1)); }); }), ({ const Value t161607 = P14_70961; ({ const Value t161608[] = {add(y_70963, Value(((num(u_70969) * num(r_70964)) * 1.6)))}; invoke(t161607, NM(207), SITE(106463), t161608, uint32_t(1)); }); }), Value((({ double t161609 = (num(r_70964) * 0.5); (t161609 + (num(r_70964) * num(u_70969))); }) * num(m3_70965))), ({ const Value t161610 = K_70960; ({ const Value t161611[] = {({ const Value t161612 = get(K_70960, NM(154), SITE(106464)); ({ const Value t161613[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t161612, NM(237), SITE(106465), t161613, uint32_t(1)); }); }), get(get(K_70960, NM(154), SITE(106466)), NM(63), SITE(106467)), Value(0.15)}; invoke(t161610, NM(199), SITE(106468), t161611, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_70969)))))}; call(G.glow2_2079, undefined, t161602, uint32_t(6)); });
}
} }
return undefined;
}
// function 86830
Value w11715(const Call& c) { (void)c;   const Value K_70975 = c.fn->held_()[0];  Value h4_70977 = c[0]; 
return Value((({ Value t161623 = get(K_70975, NM(99), SITE(106477)); less(t161623, add(get(h4_70977, NM(75), SITE(106478)), Value(14.0)), 1); }) && ({ Value t161624 = get(K_70975, NM(100), SITE(106479)); less(t161624, Value((num(get(h4_70977, NM(76), SITE(106480))) - 14.0)), 0); })));
}
// pipe 87623
Value w11748(const Call& c) { (void)c;     Value B12_71049 = c[0]; Value y_71050 = c[1]; Value q2_71051 = c[2]; Value w_71052 = c[3]; 
(void)({ const Value t161735 = B12_71049; ({ const Value t161736[] = {listed({listed({Value((-6.0)), y_71050}), listed({Value(6.0), y_71050})}), q2_71051, w_71052}; invoke(t161735, NM(204), SITE(106565), t161736, uint32_t(3)); }); });
(void)({ const Value t161737 = B12_71049; ({ const Value t161738[] = {listed({listed({Value((-6.0)), add(y_71050, Value((num(w_71052) * 0.24)))}), listed({Value(6.0), add(y_71050, Value((num(w_71052) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_71052) * 0.16)), Value(0.7)}; invoke(t161737, NM(204), SITE(106566), t161738, uint32_t(4)); }); });
{ double x_71053 = (-5.0);
for (; (x_71053 < 6.0); (void)(x_71053 = (x_71053 + 3.4))) {
(void)({ const Value t161740 = B12_71049; ({ const Value t161741[] = {Value(x_71053), Value((num(y_71050) - (num(w_71052) * 0.7))), Value(0.16), Value((num(w_71052) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t161740, NM(212), SITE(106567), t161741, uint32_t(6)); }); });
} }
return undefined;
}
// ginkgo 90515
Value w11953(const Call& c) { Globals& G = *now_; (void)c;     Value d_72181 = c[0]; 
return ({ const Value t164734[] = {d_72181, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_2793, undefined, t164734, uint32_t(5)); });
}
// function 90860
Value w12012(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_72514 = c.fn->held_()[0]; const Value b_72515 = c.fn->held_()[1]; const Value k_72513 = c.fn->held_()[2];  Value set__72516 = c[0]; Value h4_72517 = c[1]; Value all6_72518 = c[2]; 
(void)(G.POOL3_2835 = all6_72518);
(void)({ Value t165300 = G.HELD_2834; ({ const Value t165299 = listed({({ const Value t165296[] = {Value(6.0), ({ const Value t165297[] = {a2_72514}; call(G.mid3_2103, undefined, t165297, uint32_t(1)); })}; call(set__72516, undefined, t165296, uint32_t(2)); }), ({ const Value t165298[] = {Value(6.0), b_72515}; call(set__72516, undefined, t165298, uint32_t(2)); })}); put(t165300, k_72513, t165299); t165299; }); });
return element(element(G.HELD_2834, k_72513), 0.0);
}
// trees 92876
Value w12097(const Call& c) { (void)c;     Value K_72959 = c[0]; Value P14_72960 = c[1]; Value l_72961 = c[2]; Value seed2_72962 = c[3]; 
return ({ const Value t166003 = l_72961; ({ const Value t166004[] = {Value(function(w12098, "", 2, {K_72959, P14_72960, seed2_72962}, 2))}; invoke(t166003, NM(12), SITE(108853), t166004, uint32_t(1)); }); });
}
// function 94273
Value w12172(const Call& c) { (void)c;     Value __73553 = c[0]; Value e_73554 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_73554) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_73554) * 3.0))), Value(1.5)})});
}
// tetrapods 95481
Value w12296(const Call& c) { Globals& G = *now_; (void)c;     Value K_74365 = c[0]; Value q2_74366 = c[1]; Value T4_74367 = c[2]; 
if (less(({ const Value t170092 = get(K_74365, NM(63), SITE(111101)); ({ const Value t170093[] = {get(q2_74366, NM(64), SITE(111102)), Value(92.0)}; invoke(t170092, NM(6), SITE(111103), t170093, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P14_74368 = ({ const Value t170094[] = {K_74365, T4_74367}; call(G.at7_2945, undefined, t170094, uint32_t(2)); }); Value f3_74369 = ({ const Value t170095[] = {K_74365}; call(G.near6_2075, undefined, t170095, uint32_t(1)); });
{ double e_74370 = 0.0;
for (; (e_74370 < 13.0); (e_74370 = (e_74370 + 1.0))) {
(void)({ const Value t170097[] = {P14_74368, Value(((-8.0) + (e_74370 * 1.35))), Value((0.3 + (0.7 * double(i32(e_74370) & i32(1.0))))), ({ const Value t170098[] = {({ const Value t170099[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t170100[] = {get(q2_74366, NM(92), SITE(111104)), Value(e_74370)}; call(G.hash_29, undefined, t170100, uint32_t(2)); })}; call(G.rgb4_2796, undefined, t170099, uint32_t(3)); })}; call(f3_74369, undefined, t170098, uint32_t(1)); }), Value(1.1)}; call(G.tetra_2927, undefined, t170097, uint32_t(5)); });
} }
return undefined;
}
// open6 96157
Value w12368(const Call& c) { Globals& G = *now_; (void)c;     Value w_74711 = c[0]; Value X_74712 = c[1]; 
if (!truthy(({ Value t170891; t170891 = ({ const Value t170892 = w_74711; if (t170892.none()) goto L170890; get(t170892, NM(73), SITE(111511)); }); L170890: t170891; }))) {
return Value(0.0);
}
Value m3_74713 = ({ const Value t170893 = G.VIEWS_3000; ({ const Value t170894[] = {w_74711}; invoke(t170893, NM(159), SITE(111512), t170894, uint32_t(1)); }); });
if (!truthy(m3_74713)) {
(void)({ const Value t170895 = G.VIEWS_3000; ({ const Value t170896[] = {w_74711, (m3_74713 = construct(global(NM(375), SITE(111513)), nullptr, uint32_t(0)))}; invoke(t170895, NM(162), SITE(111514), t170896, uint32_t(2)); }); });
}
double k_74714 = std::floor((num(X_74712) / 2000.0));
Value l_74715 = ({ const Value t170897 = m3_74713; ({ const Value t170898[] = {Value(k_74714)}; invoke(t170897, NM(159), SITE(111515), t170898, uint32_t(1)); }); });
if (!truthy(l_74715)) {
{
if (less(get(m3_74713, NM(160), SITE(111516)), Value(60.0), 1)) {
(void)({ const Value t170899 = m3_74713; invoke(t170899, NM(161), SITE(111517), nullptr, uint32_t(0)); });
}
(void)({ const Value t170900 = m3_74713; ({ const Value t170901[] = {Value(k_74714), (l_74715 = ({ const Value t170904 = ({ const Value t170902 = w_74711; ({ const Value t170903[] = {Value(((k_74714 * 2000.0) - 1100.0)), Value(((k_74714 * 2000.0) + 3100.0)), TX(18)}; invoke(t170902, NM(73), SITE(111518), t170903, uint32_t(3)); }); }); ({ const Value t170905[] = {Value(function(w12369, "", 1, {}, 2))}; invoke(t170904, NM(41), SITE(111519), t170905, uint32_t(1)); }); }))}; invoke(t170900, NM(162), SITE(111520), t170901, uint32_t(2)); }); });
}
}
double o_74716 = 0.0;
for (Walk t170906(l_74715); t170906.next();) { Value s2_74718 = t170906.now();
(void)(o_74716 = ({ double t170908 = o_74716; Jmax(t170908, (1.0 - num(({ const Value t170907[] = {Value(std::fabs((num(X_74712) - num(s2_74718)))), Value(330.0), Value(1050.0)}; call(G.ease_28, undefined, t170907, uint32_t(3)); })))); }));
}
return Value(o_74716);
}
// valley3 96196
Value w12375(const Call& c) { Globals& G = *now_; (void)c;     Value X_74756 = c[0]; Value z_74757 = c[1]; Value base9_74758 = c[2]; Value k_74759 = c[3]; Value sd_74760 = c[4]; 
Value n3_74761 = ({ const Value t170946[] = {sd_74760, k_74759, X_74756, Value(((num(z_74757) * 0.42) + 200.0)), Value(((num(z_74757) * 0.15) + 60.0)), Value(((num(z_74757) * 0.05) + 20.0))}; call(G.N34_2993, undefined, t170946, uint32_t(6)); }); double edge5_74762 = (210.0 + (90.0 * num(({ const Value t170947[] = {sd_74760, Value(611.0), Value((num(X_74756) / 1100.0))}; call(G.noise_30, undefined, t170947, uint32_t(3)); })))); double off3_74763 = Jmax(0.0, (num(z_74757) - edge5_74762)); Value r_74764 = ({ const Value t170948[] = {sd_74760, add(k_74759, Value(100.0)), X_74756, Value(((num(z_74757) * 0.24) + 260.0))}; call(G.ribs2_2995, undefined, t170948, uint32_t(4)); });
return Value(({ double t170953 = ({ double t170952 = ({ double t170951 = ({ double t170950 = ({ double t170949 = (num(base9_74758) - 0.5); (t170949 + ((Jmin(num(z_74757), 260.0) * 0.006) * num(n3_74761))); }); (t170950 + ((Jmin(off3_74763, 900.0) * 0.5) * (0.3 + (1.0 * num(r_74764))))); }); (t170951 + (less(z_74757, Value(1500.0), 1) ? (200.0 * num(r_74764)) : 0.0)); }); (t170952 + (less(z_74757, Value(5000.0), 1) ? (460.0 * num(r_74764)) : 0.0)); }); (t170953 + (less(z_74757, Value(12000.0), 1) ? (700.0 * num(r_74764)) : 0.0)); }));
}
// true 96894
Value w12402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74812 = c[0]; 
if (({ Value t171022 = get(get(self, NM(30), SITE(111545)), NM(416), SITE(111546)); !equal(t171022, ({ 0.0; undefined; })); })) {
return get(get(self, NM(30), SITE(111547)), NM(416), SITE(111548));
}
Value c2_74813 = ({ const Value t171023 = get(self, NM(30), SITE(111549)); ({ const Value t171024[] = {s2_74812}; invoke(t171023, NM(66), SITE(111550), t171024, uint32_t(1)); }); });
return element(({ const Value t171025 = c2_74813; ({ const Value t171026[] = {Value((num(s2_74812) - num(get(c2_74813, NM(78), SITE(111551)))))}; invoke(t171025, NM(417), SITE(111552), t171026, uint32_t(1)); }); }), 1.0);
}
// function 97530
Value w12455(const Call& c) { (void)c;   const Value a2_75042 = c.fn->held_()[0]; const Value b_75043 = c.fn->held_()[1]; const Value side7_75044 = c.fn->held_()[2]; Box* out8_75045 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K_75046 = c[0]; 
(void)(out8_75045->v = ({ const Value t171514 = ({ const Value t171512 = K_75046; ({ const Value t171513[] = {a2_75042, b_75043, side7_75044}; invoke(t171512, NM(1345), SITE(111962), t171513, uint32_t(3)); }); }); ({ const Value t171515[] = {Value(function(w12456, "", 1, {a2_75042, b_75043}, 2))}; invoke(t171514, NM(4), SITE(111963), t171515, uint32_t(1)); }); }));
return Value(1.0);
}
// function 97876
Value w12466(const Call& c) { (void)c;   const Value s2_75072 = c.fn->held_()[0];  Value g_75073 = c[0]; 
return Value((less(s2_75072, get(g_75073, NM(64), SITE(111985)), 1) && less(s2_75072, get(g_75073, NM(65), SITE(111986)), 0)));
}
// near 97957
Value w12468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75075 = c[0]; Value b_75076 = c[1]; 
Value out8_75077 = Value(array());
for (Walk t171548(({ const Value t171549 = get(get(self, NM(110), SITE(111990)), NM(30), SITE(111991)); ({ const Value t171550[] = {Value((num(a2_75075) - G.REACH4_3077)), add(b_75076, Value(G.REACH4_3077)), TX(165)}; invoke(t171549, NM(73), SITE(111992), t171550, uint32_t(3)); }); })); t171548.next();) { Value i_75078 = t171548.now();
{
if (!truthy(({ const Value t171551[] = {i_75078}; call(G.isTrain_236, undefined, t171551, uint32_t(1)); }))) {
continue;
}
Value g_75079 = ({ const Value t171552 = get(get(self, NM(110), SITE(111993)), NM(2917), SITE(111994)); ({ const Value t171553[] = {i_75078, Value(4.6)}; invoke(t171552, NM(1471), SITE(111995), t171553, uint32_t(2)); }); });
if (((!truthy(({ const Value t171554[] = {g_75079}; call(G.isTrain_236, undefined, t171554, uint32_t(1)); })) || less(a2_75075, add(({ Value t171556 = get(g_75079, NM(64), SITE(111996)); add(t171556, get(({ Value t171555 = G.LINES_3075; element(t171555, get(g_75079, NM(149), SITE(111997))); }), NM(321), SITE(111998))); }), Value(80.0)), 1)) || less(b_75076, Value((({ Value t171558 = get(g_75079, NM(64), SITE(111999)); (num(t171558) - num(get(({ Value t171557 = G.LINES_3075; element(t171557, get(g_75079, NM(149), SITE(112000))); }), NM(321), SITE(112001)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t171559 = out8_75077; ({ const Value t171560[] = {({ const Value t171561 = self; ({ const Value t171562[] = {g_75079}; invoke(t171561, NM(204), SITE(112002), t171562, uint32_t(1)); }); })}; invoke(t171559, NM(5), SITE(112003), t171560, uint32_t(1)); }); });
}
}
return out8_75077;
}
// travel 103212
Value w13014(const Call& c) { Globals& G = *now_; (void)c;     Value c2_77736 = c[0]; Value u_77737 = c[1]; 
if (less(u_77737, get(c2_77736, NM(809), SITE(115009)), 0)) {
{
double s2_77738 = std::sin((((num(u_77737) / num(get(c2_77736, NM(809), SITE(115010)))) * M_PI) / 2.0));
(void)({ const double t176038 = (num(get(c2_77736, NM(240), SITE(115011))) * s2_77738); set(c2_77736, NM(202), Value(t176038), SITE(115012)); t176038; });
(void)({ const double t176039 = (num(get(c2_77736, NM(1776), SITE(115013))) * s2_77738); set(c2_77736, NM(166), Value(t176039), SITE(115014)); t176039; });
(void)({ const double t176040 = (num(get(c2_77736, NM(2545), SITE(115015))) * s2_77738); set(c2_77736, NM(201), Value(t176040), SITE(115016)); t176040; });
}
} else {
{
double w_77739 = (num(u_77737) - num(get(c2_77736, NM(809), SITE(115017)))); double tb_77740 = std::sqrt(({ double t176041 = (2.0 * num(get(c2_77736, NM(513), SITE(115018)))); (t176041 / (0.55 * G.G10_3268)); })); double q2_77741 = Jmin(w_77739, tb_77740);
(void)({ const double t176042 = (num(get(c2_77736, NM(1776), SITE(115019))) * 0.93); set(c2_77736, NM(166), Value(t176042), SITE(115020)); t176042; });
(void)({ const Value t176044 = ({ const Value t176043[] = {get(c2_77736, NM(2545), SITE(115021)), get(c2_77736, NM(894), SITE(115022)), Value((1.0 - std::exp(((-w_77739) * 5.0))))}; call(G.mix8_3270, undefined, t176043, uint32_t(3)); }); set(c2_77736, NM(201), t176044, SITE(115023)); t176044; });
(void)({ const double t176046 = ({ Value t176045 = get(c2_77736, NM(240), SITE(115024)); (num(t176045) - ((0.55 * G.G10_3268) * ((tb_77740 * q2_77741) - ((q2_77741 * q2_77741) / 2.0)))); }); set(c2_77736, NM(202), Value(t176046), SITE(115025)); t176046; });
}
}
return c2_77736;
}
// line8 104626
Value w13109(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T4_78114 = c.fn->held_()[0]; const Value w_78113 = c.fn->held_()[1]; const Value ox_78117 = c.fn->held_()[2]; const Value oy_78118 = c.fn->held_()[3]; const Value oz_78119 = c.fn->held_()[4]; const Value stops2_78130 = c.fn->held_()[5]; const Value tun_78127 = c.fn->held_()[6];  Value s2_78158 = c[0]; 
Value p_78159 = ({ const Value t177248 = T4_78114; ({ const Value t177249[] = {s2_78158, Value(object())}; invoke(t177248, NM(6), SITE(115967), t177249, uint32_t(2)); }); }); Value q2_78160 = ({ const Value t177250 = w_78113; ({ const Value t177251[] = {s2_78158}; invoke(t177250, NM(98), SITE(115968), t177251, uint32_t(1)); }); });
return ({ Obj* t177252 = object(13); t177252->put(NM(64), s2_78158); copyInto(t177252, ({ const Value t177253 = T4_78114; ({ const Value t177254[] = {s2_78158, Value(object())}; invoke(t177253, NM(961), SITE(115969), t177254, uint32_t(2)); }); })); t177252->put(NM(0), Value((num(get(p_78159, NM(0), SITE(115970))) - num(ox_78117)))); t177252->put(NM(33), Value((num(get(p_78159, NM(33), SITE(115971))) - num(oy_78118)))); t177252->put(NM(88), Value((num(get(p_78159, NM(88), SITE(115972))) - num(oz_78119)))); t177252->put(NM(110), Value(std::cos(num(get(p_78159, NM(75), SITE(115973)))))); t177252->put(NM(97), Value(std::sin(num(get(p_78159, NM(75), SITE(115974)))))); t177252->put(NM(186), get(p_78159, NM(33), SITE(115975))); t177252->put(NM(529), q2_78160); t177252->put(NM(1646), Value((num(({ const Value t177255[] = {q2_78160}; call(G.farOf_43, undefined, t177255, uint32_t(1)); })) - 30.0))); t177252->put(NM(1647), ({ double t177260 = (30.0 - num(({ const Value t177256[] = {q2_78160}; call(G.nearOf_42, undefined, t177256, uint32_t(1)); }))); add(Value(t177260), (truthy(f13107(s2_78158, stops2_78130)) ? ({ const Value t177257 = self; ({ const Value t177258[] = {f13107(s2_78158, stops2_78130), s2_78158, Value((30.0 - num(({ const Value t177259[] = {q2_78160}; call(G.nearOf_42, undefined, t177259, uint32_t(1)); }))))}; invoke(t177257, NM(1397), SITE(115976), t177258, uint32_t(3)); }); }) : Value(0.0))); })); t177252->put(NM(1650), Value((30.0 - num(({ const Value t177261[] = {q2_78160}; call(G.nearOf_42, undefined, t177261, uint32_t(1)); }))))); t177252->put(NM(1733), f13103(s2_78158, tun_78127)); Value{t177252}; });
}
// function 104748
Value w13125(const Call& c) { (void)c;   const double k2_78249 = num(c.fn->held_()[0]);  Value v_78250 = c[0]; 
return Value((num(v_78250) * k2_78249));
}
// function 104825
Value w13156(const Call& c) { (void)c;   const Value X2_78316 = c.fn->held_()[0]; const Value r_78317 = c.fn->held_()[1];  Value q2_78321 = c[0]; 
return Value(({ double t177396 = std::fabs((num(X2_78316) - num(get(q2_78321, NM(64), SITE(116143))))); less(Value(t177396), add(Value(60.0), r_78317), 0); }));
}
// function 105061
Value w13208(const Call& c) { (void)c;   const Value s2_78563 = c.fn->held_()[0]; const Value f3_78565 = c.fn->held_()[1];  Value o_78568 = c[0]; 
return Value(((equal(get(o_78568, NM(9), SITE(116560)), TX(45)) && less(get(o_78568, NM(64), SITE(116561)), Value((Jmax(num(s2_78563), num(f3_78565)) + 6.0)), 0)) && less(get(o_78568, NM(65), SITE(116562)), Value((Jmin(num(s2_78563), num(f3_78565)) - 6.0)), 1)));
}
// X_ 105141
double f13223(double i_78667, Value slot_78668) { 
return ((i_78667 + 0.3) * num(slot_78668));
}
// rise 105572
Value w13288(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_79136 = c.fn->held_()[0]; const Value out8_79128 = c.fn->held_()[1]; const double lat2_79135 = num(c.fn->held_()[2]); const Value sg_79134 = c.fn->held_()[3]; const Value i_79127 = c.fn->held_()[4];  Value X_79147 = c[0]; 
(void)(X_79147 = Value(Jround(num(X_79147))));
Value v_79148 = ({ const Value t178949 = hs_79136; ({ const Value t178950[] = {X_79147}; invoke(t178949, NM(159), SITE(117739), t178950, uint32_t(1)); }); });
if (({ Value t178951 = v_79148; equal(t178951, ({ 0.0; undefined; })); })) {
{
Value p_79149 = ({ const Value t178952 = self; ({ const Value t178953[] = {X_79147, out8_79128}; invoke(t178952, NM(156), SITE(117740), t178953, uint32_t(2)); }); }); double o_79150 = std::fabs(lat2_79135);
(void)(v_79148 = Value(({ Value t178965 = ({ const Value t178954 = self; ({ const Value t178955[] = {({ Obj* t178956 = object(2); copyInto(t178956, p_79149); t178956->put(NM(64), X_79147); Value{t178956}; }), sg_79134, Value(o_79150), ({ const Value t178957 = self; ({ const Value t178958[] = {p_79149, Value(lat2_79135)}; invoke(t178957, NM(2920), SITE(117741), t178958, uint32_t(2)); }); })}; invoke(t178954, NM(737), SITE(117742), t178955, uint32_t(4)); }); }); (num(t178965) - num(({ const Value t178959 = get(self, NM(2917), SITE(117743)); ({ const Value t178960[] = {({ Value t178964 = get(i_79127, NM(1729), SITE(117744)); add(t178964, Value(({ double t178963 = ({ double t178962 = ({ Value t178961 = X_79147; (num(t178961) - num(get(i_79127, NM(90), SITE(117745)))); }); (t178962 - (num(get(i_79127, NM(747), SITE(117746))) / 2.0)); }); (t178963 * (-num(sg_79134))); }))); }), get(i_79127, NM(88), SITE(117747))}; invoke(t178959, NM(6), SITE(117748), t178960, uint32_t(2)); }); }))); })));
(void)({ const Value t178966 = hs_79136; ({ const Value t178967[] = {X_79147, v_79148}; invoke(t178966, NM(162), SITE(117749), t178967, uint32_t(2)); }); });
}
}
return v_79148;
}
// u 105640
Value f13297(double m3_79231, Value c2_79219) { Globals& G = *now_; 
return ({ const Value t179075[] = {Value(({ double t179077 = (m3_79231 - num(get(c2_79219, NM(304), SITE(117844)))); (t179077 / ({ Value t179076 = get(c2_79219, NM(610), SITE(117845)); (num(t179076) - num(get(c2_79219, NM(304), SITE(117846)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t179075, uint32_t(3)); });
}
// function 105718
Value w13312(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_79336 = c[0]; 
return ({ const Value t179203 = self; ({ const Value t179204[] = {k_79336, Value(G.PIECE_3352), Value(10.0), G.NEARD_3361, Value(true)}; invoke(t179203, NM(3010), SITE(117967), t179204, uint32_t(5)); }); });
}
// function 110275
Value w13621(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80254 = c.fn->held_()[0];   
(void)({ const Value t183117 = P14_80254; ({ const Value t183118[] = {({ const Value t183119[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx_3413, undefined, t183119, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t183117, NM(201), SITE(119723), t183118, uint32_t(4)); }); });
(void)({ const Value t183120 = P14_80254; ({ const Value t183121[] = {({ const Value t183122[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov_3414, undefined, t183122, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t183120, NM(166), SITE(119724), t183121, uint32_t(2)); }); });
(void)({ const Value t183123 = P14_80254; ({ const Value t183124[] = {TX(8497), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t183123, NM(166), SITE(119725), t183124, uint32_t(2)); }); });
(void)({ const Value t183125 = P14_80254; ({ const Value t183126[] = {TX(8498), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t183125, NM(166), SITE(119726), t183126, uint32_t(2)); }); });
for (Walk t183127(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t183127.next();) { const Value t183128 = listOf(t183127.now()); Value y_80257 = element(t183128, 0.0); Value o_80258 = element(t183128, 1.0); Value c2_80259 = element(t183128, 2.0);
{ double i_80260 = (-4.0);
for (; (i_80260 < 5.0); (i_80260 = (i_80260 + 1.0))) {
{
Value x_80261 = add(Value((i_80260 * 34.0)), o_80258);
(void)({ const Value t183130 = P14_80254; ({ const Value t183131[] = {glue({TX(1625), Value((num(x_80261) - 24.0)), TX(25), Value((num(y_80257) - 22.0)), TX(2442), Value((num(x_80261) - 22.0)), TX(25), add(y_80257, Value(10.0)), TX(190), add(x_80261, Value(4.0)), TX(25), add(y_80257, Value(20.0)), TX(190), add(x_80261, Value(14.0)), TX(25), add(y_80257, Value(4.0)), TX(2442), add(x_80261, Value(6.0)), TX(25), add(y_80257, Value(8.0)), TX(190), add(x_80261, Value(2.0)), TX(25), Value((num(y_80257) - 2.0)), TX(190), add(x_80261, Value(22.0)), TX(25), Value((num(y_80257) - 22.0)), TX(2427)}), c2_80259}; invoke(t183130, NM(166), SITE(119727), t183131, uint32_t(2)); }); });
(void)({ const Value t183132 = P14_80254; ({ const Value t183133[] = {glue({TX(1625), Value((num(x_80261) - 23.0)), TX(25), Value((num(y_80257) - 8.0)), TX(2442), Value((num(x_80261) - 18.0)), TX(25), add(y_80257, Value(12.0)), TX(190), add(x_80261, Value(4.0)), TX(25), add(y_80257, Value(18.0)), TX(190), add(x_80261, Value(13.0)), TX(25), add(y_80257, Value(4.0))}), Value(1.8), TX(1557), Value(0.85)}; invoke(t183132, NM(168), SITE(119728), t183133, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// nose 110460
Value w13632(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80296 = c[0]; 
(void)({ const Value t183248 = P14_80296; ({ const Value t183249[] = {({ const Value t183250[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_3415, undefined, t183250, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.3), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t183248, NM(201), SITE(119765), t183249, uint32_t(4)); }); });
(void)({ const Value t183251 = P14_80296; ({ const Value t183252[] = {({ const Value t183253[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_3415, undefined, t183253, uint32_t(7)); }), Value(0.6), TX(2429), Value(0.5)}; invoke(t183251, NM(168), SITE(119766), t183252, uint32_t(4)); }); });
for (Walk t183254(listed({Value(36.0)})); t183254.next();) { Value x_80297 = t183254.now();
(void)({ const Value t183255[] = {P14_80296, ({ const Value t183256[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx_3413, undefined, t183256, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one5_3456, undefined, t183255, uint32_t(5)); });
}
(void)f4351(P14_80296, TX(1436), undefined);
return undefined;
}
// rear 111243
Value w13692(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80462 = c[0]; 
(void)({ const Value t184303[] = {P14_80462, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3523, undefined, t184303, uint32_t(4)); });
(void)({ const Value t184304[] = {P14_80462, Value(31.4), Value(113.0)}; call(G.mirrorglass_3524, undefined, t184304, uint32_t(3)); });
(void)({ const Value t184305[] = {P14_80462, Value(22.0), Value(12.0)}; call(G.tyre_3514, undefined, t184305, uint32_t(3)); });
Value sk_80463 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t184306[] = {P14_80462, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_80463, Value(7.4), sk_80463}; call(G.arm_3518, undefined, t184306, uint32_t(7)); });
(void)({ const Value t184307[] = {P14_80462, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), G.JEANS_3516, Value(13.0)}; call(G.leg_3517, undefined, t184307, uint32_t(6)); });
(void)({ const Value t184308[] = {P14_80462, Value(74.0), Value(132.0), Value(17.0), Value(21.0), TX(2479)}; call(G.trunk2_3519, undefined, t184308, uint32_t(6)); });
(void)({ const Value t184309 = P14_80462; ({ const Value t184310[] = {TX(8574), Value(10.4), TX(2479), Value(1.0)}; invoke(t184309, NM(1753), SITE(120116), t184310, uint32_t(4)); }); });
(void)({ const Value t184311 = P14_80462; ({ const Value t184312[] = {({ const Value t184313[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov_3414, undefined, t184313, uint32_t(3)); }), TX(2447)}; invoke(t184311, NM(166), SITE(120117), t184312, uint32_t(2)); }); });
(void)({ const Value t184314 = P14_80462; ({ const Value t184315[] = {({ const Value t184316[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov_3414, undefined, t184316, uint32_t(3)); }), TX(1414)}; invoke(t184314, NM(166), SITE(120118), t184315, uint32_t(2)); }); });
Value b_80464 = ({ const Value t184317[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_3412, undefined, t184317, uint32_t(6)); });
(void)({ const Value t184318 = P14_80462; ({ const Value t184319[] = {b_80464, TX(1436)}; invoke(t184318, NM(166), SITE(120119), t184319, uint32_t(2)); }); });
(void)({ const Value t184320 = P14_80462; ({ const Value t184321[] = {b_80464, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_3421, Value(0.45)}), listed({Value(0.5), G.SH_3421, Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.26)})})}; invoke(t184320, NM(201), SITE(120120), t184321, uint32_t(4)); }); });
(void)({ const Value t184322 = P14_80462; ({ const Value t184323[] = {b_80464, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_3421, Value(0.3)}), listed({Value(0.25), G.SH_3421, Value(0.0)}), listed({Value(0.75), G.SH_3421, Value(0.0)}), listed({Value(1.0), G.SH_3421, Value(0.3)})})}; invoke(t184322, NM(1752), SITE(120121), t184323, uint32_t(4)); }); });
(void)({ const Value t184324 = P14_80462; ({ const Value t184325[] = {b_80464, Value(0.6), TX(2429), Value(0.7)}; invoke(t184324, NM(168), SITE(120122), t184325, uint32_t(4)); }); });
(void)({ const Value t184326 = P14_80462; ({ const Value t184327[] = {({ const Value t184328[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_3412, undefined, t184328, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t184326, NM(166), SITE(120123), t184327, uint32_t(2)); }); });
(void)({ const Value t184329 = P14_80462; ({ const Value t184330[] = {TX(8575), Value(1.8), TX(1413), Value(1.0)}; invoke(t184329, NM(1753), SITE(120124), t184330, uint32_t(4)); }); });
(void)({ const Value t184331 = P14_80462; ({ const Value t184332[] = {TX(1411), ({ const Value t184333[] = {listed({Value((-7.0)), Value(59.0), Value(2.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value((-8.0)), Value(67.0), Value(3.0)})}; call(G.pp_3412, undefined, t184333, uint32_t(4)); })}; invoke(t184331, NM(225), SITE(120125), t184332, uint32_t(2)); }); });
(void)({ const Value t184334 = P14_80462; ({ const Value t184335[] = {TX(1838), ({ const Value t184336[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov_3414, undefined, t184336, uint32_t(4)); })}; invoke(t184334, NM(225), SITE(120126), t184335, uint32_t(2)); }); });
(void)({ const Value t184337 = P14_80462; ({ const Value t184338[] = {({ const Value t184339[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_3412, undefined, t184339, uint32_t(4)); }), TX(2434)}; invoke(t184337, NM(166), SITE(120127), t184338, uint32_t(2)); }); });
(void)({ const Value t184340 = P14_80462; ({ const Value t184341[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t184340, NM(547), SITE(120128), t184341, uint32_t(4)); }); });
(void)({ const Value t184342[] = {P14_80462, Value(145.0), Value(0.0), sk_80463, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head4_3521, undefined, t184342, uint32_t(5)); });
return undefined;
}
// nose 111700
Value w13721(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80541 = c[0]; 
(void)({ Value t184877 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4330(P14_80541, t184877, TX(35), made(SHAPE(639), {Value(164.0), Value(38.0), Value(1.0), Value(0.0), Value(2.6)})); });
Value n3_80542 = ({ const Value t184878[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_3412, undefined, t184878, uint32_t(6)); });
(void)({ const Value t184879 = P14_80541; ({ const Value t184880[] = {n3_80542, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_3421, Value(0.1)}), listed({Value(0.8), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t184879, NM(201), SITE(120309), t184880, uint32_t(4)); }); });
(void)({ const Value t184881 = P14_80541; ({ const Value t184882[] = {n3_80542, Value(0.6), TX(2429), Value(0.6)}; invoke(t184881, NM(168), SITE(120310), t184882, uint32_t(4)); }); });
(void)({ const Value t184883 = P14_80541; ({ const Value t184884[] = {({ const Value t184885[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan2_3415, undefined, t184885, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t184883, NM(166), SITE(120311), t184884, uint32_t(2)); }); });
(void)({ const Value t184886[] = {P14_80541, TX(173), ({ const Value t184887[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx_3413, undefined, t184887, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184886, uint32_t(3)); });
(void)({ const Value t184888[] = {P14_80541, TX(1838), ({ const Value t184889[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx_3413, undefined, t184889, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184888, uint32_t(3)); });
(void)({ const Value t184890 = P14_80541; ({ const Value t184891[] = {({ const Value t184892[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx_3413, undefined, t184892, uint32_t(5)); }), TX(2479)}; invoke(t184890, NM(166), SITE(120312), t184891, uint32_t(2)); }); });
(void)({ const Value t184893[] = {P14_80541, Value(36.0), Value(54.0), TX(2448), Value(86.0), Value(80.0)}; call(G.bump2_6159, undefined, t184893, uint32_t(6)); });
return undefined;
}
// hull4 112371
Value w13791(const Call& c) { Globals& G = *now_; (void)c;     Value sec6_80677 = c[0]; Value low9_80678 = c[1]; 
return ({ const Value t185537[] = {({ Value t185542 = add(low9_80678, TX(190)); add(t185542, ({ const Value t185540 = ({ const Value t185538 = sec6_80677; ({ const Value t185539[] = {Value(function(w13792, "", 1, {}, 2))}; invoke(t185538, NM(41), SITE(120501), t185539, uint32_t(1)); }); }); ({ const Value t185541[] = {TX(190)}; invoke(t185540, NM(42), SITE(120502), t185541, uint32_t(1)); }); })); })}; call(G.m_3543, undefined, t185537, uint32_t(1)); });
}
// bonnet 113503
Value w13830(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80956 = c[0]; 
Value d_80957 = ({ const Value t187933[] = {TX(9184)}; call(G.s_3542, undefined, t187933, uint32_t(1)); });
(void)({ const Value t187934 = P14_80956; ({ const Value t187935[] = {d_80957}; invoke(t187934, NM(166), SITE(121318), t187935, uint32_t(1)); }); });
(void)({ const Value t187936 = P14_80956; ({ const Value t187937[] = {d_80957, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t187936, NM(201), SITE(121319), t187937, uint32_t(4)); }); });
(void)({ const Value t187938 = P14_80956; ({ const Value t187939[] = {({ const Value t187940[] = {TX(9185)}; call(G.s_3542, undefined, t187940, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t187938, NM(168), SITE(121320), t187939, uint32_t(4)); }); });
return undefined;
}
// w 116256
Value f13948(Value d_81658, double y02_81659, double y12_81660, Value P14_81655) { 
(void)({ const Value t193647 = P14_81655; ({ const Value t193648[] = {d_81658, TX(1835)}; invoke(t193647, NM(166), SITE(123254), t193648, uint32_t(2)); }); });
(void)({ const Value t193649 = P14_81655; ({ const Value t193650[] = {d_81658, Value(y02_81659), Value(y12_81660), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t193649, NM(201), SITE(123255), t193650, uint32_t(4)); }); });
(void)({ const Value t193651 = P14_81655; ({ const Value t193652[] = {d_81658, Value(0.5), TX(1414), Value(0.8)}; invoke(t193651, NM(168), SITE(123256), t193652, uint32_t(4)); }); });
return undefined;
}
// front 116513
Value w13958(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81704 = c[0]; 
Value c2_81705 = ({ const Value t194098[] = {P14_81704}; call(G.under4_3595, undefined, t194098, uint32_t(1)); });
(void)({ const Value t194099 = P14_81704; ({ const Value t194100[] = {({ const Value t194101[] = {TX(10296)}; call(G.shut_3569, undefined, t194101, uint32_t(1)); }), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t194099, NM(166), SITE(123399), t194100, uint32_t(2)); }); });
(void)({ const Value t194102[] = {P14_81704, listed({listed({Value(10.0), Value(92.0), Value(9.0)}), listed({Value(23.0), Value(86.0), Value(8.8)}), listed({Value(25.4), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.6), Value(50.0), Value(4.6)})})}; call(G.limb4_3585, undefined, t194102, uint32_t(2)); });
(void)({ const Value t194103[] = {P14_81704, listed({listed({Value(20.4), Value(49.0), Value(4.6)}), listed({Value(21.0), Value(42.6), Value(4.6)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t194103, uint32_t(3)); });
(void)({ const Value t194104[] = {P14_81704, ({ const Value t194105[] = {TX(10297)}; call(G.half2_3567, undefined, t194105, uint32_t(1)); }), Value(88.0), Value(126.0)}; call(G.back3_3586, undefined, t194104, uint32_t(4)); });
(void)({ const Value t194106[] = {P14_81704, listed({listed({Value(19.4), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(99.0), Value(5.6)}), listed({Value(31.4), Value(90.0), Value(4.0)})})}; call(G.limb4_3585, undefined, t194106, uint32_t(2)); });
Value t_81706 = ({ const Value t194107[] = {TX(10298)}; call(G.half2_3567, undefined, t194107, uint32_t(1)); });
(void)({ const Value t194108 = P14_81704; ({ const Value t194109[] = {t_81706}; invoke(t194108, NM(166), SITE(123400), t194109, uint32_t(1)); }); });
(void)({ const Value t194110 = P14_81704; ({ const Value t194111[] = {t_81706, Value(84.0), Value(100.0), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t194110, NM(201), SITE(123401), t194111, uint32_t(4)); }); });
(void)({ const Value t194112[] = {P14_81704, Value(121.6), Value(1.0)}; call(G.hat2_3588, undefined, t194112, uint32_t(3)); });
(void)({ const Value t194113[] = {P14_81704, TX(10299), Value(3.2), TX(1414), Value(0.1)}; call(G.tube6_3593, undefined, t194113, uint32_t(5)); });
(void)({ const Value t194114[] = {P14_81704, listed({listed({Value(29.0), Value(89.6), Value(4.0)}), listed({Value(33.0), Value(88.4), Value(4.0)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t194114, uint32_t(3)); });
Value l_81707 = ({ const Value t194115[] = {TX(10300)}; call(G.half2_3567, undefined, t194115, uint32_t(1)); });
(void)({ const Value t194116 = P14_81704; ({ const Value t194117[] = {l_81707, c2_81705}; invoke(t194116, NM(166), SITE(123402), t194117, uint32_t(2)); }); });
(void)({ const Value t194118 = P14_81704; ({ const Value t194119[] = {l_81707, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.5), TX(1414), Value(0.08)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t194118, NM(201), SITE(123403), t194119, uint32_t(4)); }); });
(void)({ const Value t194120 = P14_81704; ({ const Value t194121[] = {l_81707, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.16), TX(1414), Value(0.05)}), listed({Value(0.84), TX(1414), Value(0.05)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t194120, NM(1752), SITE(123404), t194121, uint32_t(4)); }); });
(void)({ const Value t194122 = P14_81704; ({ const Value t194123[] = {l_81707, Value(0.45), TX(1414), Value(0.55)}; invoke(t194122, NM(168), SITE(123405), t194123, uint32_t(4)); }); });
(void)({ const Value t194124 = P14_81704; ({ const Value t194125[] = {({ const Value t194126[] = {TX(10301)}; call(G.shut_3569, undefined, t194126, uint32_t(1)); }), TX(1436)}; invoke(t194124, NM(76), SITE(123406), t194125, uint32_t(2)); }); });
(void)({ const Value t194127 = P14_81704; ({ const Value t194128[] = {({ const Value t194129[] = {TX(10302)}; call(G.shut_3569, undefined, t194129, uint32_t(1)); }), TX(1414), Value(0.85)}; invoke(t194127, NM(76), SITE(123407), t194128, uint32_t(3)); }); });
(void)({ const Value t194130 = P14_81704; ({ const Value t194131[] = {({ const Value t194132[] = {TX(10303)}; call(G.half2_3567, undefined, t194132, uint32_t(1)); }), TX(1414)}; invoke(t194130, NM(166), SITE(123408), t194131, uint32_t(2)); }); });
{ double y_81712 = 36.0;
for (; (y_81712 < 66.0); (void)(y_81712 = (y_81712 + 2.6))) {
(void)({ const Value t194134 = P14_81704; ({ const Value t194135[] = {glue({TX(10304), ({ const Value t194136[] = {Value(y_81712)}; call(G.R_3563, undefined, t194136, uint32_t(1)); }), TX(10305)}), Value(0.5), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.8)}; invoke(t194134, NM(168), SITE(123409), t194135, uint32_t(4)); }); });
} }
for (Walk t194137(listed({listed({TX(10306), Value(5.4), listed({Value(176.0), Value(134.0), Value(52.0)})}), listed({TX(10307), Value(4.4), TX(2447)})})); t194137.next();) { const Value t194138 = listOf(t194137.now()); Value d_81713 = element(t194138, 0.0); Value w_81714 = element(t194138, 1.0); Value q2_81715 = element(t194138, 2.0);
{
(void)({ const Value t194139 = P14_81704; ({ const Value t194140[] = {d_81713, add(w_81714, Value(0.5)), TX(1414), Value(0.7)}; invoke(t194139, NM(1753), SITE(123410), t194140, uint32_t(4)); }); });
(void)({ const Value t194141 = P14_81704; ({ const Value t194142[] = {d_81713, w_81714, q2_81715, Value(1.0)}; invoke(t194141, NM(1753), SITE(123411), t194142, uint32_t(4)); }); });
(void)({ const Value t194143 = P14_81704; ({ const Value t194144[] = {d_81713, Value((num(w_81714) * 0.25)), TX(1557), Value(0.45)}; invoke(t194143, NM(1753), SITE(123412), t194144, uint32_t(4)); }); });
}
}
(void)({ const Value t194145[] = {P14_81704, Value(30.0), Value(12.0)}; call(G.tread_3592, undefined, t194145, uint32_t(3)); });
(void)({ const Value t194146 = P14_81704; ({ const Value t194147[] = {TX(10308), Value(0.9), TX(2447), Value(0.9)}; invoke(t194146, NM(1753), SITE(123413), t194147, uint32_t(4)); }); });
(void)({ const Value t194148 = P14_81704; ({ const Value t194149[] = {({ const Value t194150[] = {TX(10309)}; call(G.shut_3569, undefined, t194150, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t194148, NM(76), SITE(123414), t194149, uint32_t(2)); }); });
(void)({ const Value t194151 = P14_81704; ({ const Value t194152[] = {({ const Value t194153[] = {Value(9.8), Value(30.0), Value(2.4)}; call(G.ov2_3571, undefined, t194153, uint32_t(3)); }), TX(2447)}; invoke(t194151, NM(76), SITE(123415), t194152, uint32_t(2)); }); });
Value g_81708 = ({ const Value t194154[] = {TX(10310)}; call(G.half2_3567, undefined, t194154, uint32_t(1)); });
(void)({ const Value t194155 = P14_81704; ({ const Value t194156[] = {g_81708}; invoke(t194155, NM(166), SITE(123416), t194156, uint32_t(1)); }); });
(void)({ const Value t194157 = P14_81704; ({ const Value t194158[] = {g_81708, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.5), TX(1748), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.8)})})}; invoke(t194157, NM(201), SITE(123417), t194158, uint32_t(4)); }); });
(void)({ const Value t194159 = P14_81704; ({ const Value t194160[] = {g_81708, Value(0.4), TX(2429), Value(0.8)}; invoke(t194159, NM(168), SITE(123418), t194160, uint32_t(4)); }); });
(void)({ const Value t194161 = P14_81704; ({ const Value t194162[] = {({ const Value t194163[] = {TX(10311)}; call(G.run4_3570, undefined, t194163, uint32_t(1)); }), Value(1.4), TX(1436), Value(1.0)}; invoke(t194161, NM(1753), SITE(123419), t194162, uint32_t(4)); }); });
Value n3_81709 = ({ const Value t194164[] = {TX(10312)}; call(G.half2_3567, undefined, t194164, uint32_t(1)); });
(void)({ const Value t194165 = P14_81704; ({ const Value t194166[] = {n3_81709}; invoke(t194165, NM(166), SITE(123420), t194166, uint32_t(1)); }); });
(void)({ const Value t194167 = P14_81704; ({ const Value t194168[] = {n3_81709, Value(70.0), Value(102.0), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.5), TX(1748), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t194167, NM(201), SITE(123421), t194168, uint32_t(4)); }); });
(void)({ const Value t194169 = P14_81704; ({ const Value t194170[] = {n3_81709, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(0.2), TX(1748), Value(0.0)}), listed({Value(0.8), TX(1748), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.7)})})}; invoke(t194169, NM(1752), SITE(123422), t194170, uint32_t(4)); }); });
(void)({ const Value t194171 = P14_81704; ({ const Value t194172[] = {n3_81709, Value(0.45), TX(2429), Value(0.8)}; invoke(t194171, NM(168), SITE(123423), t194172, uint32_t(4)); }); });
Value m3_81710 = ({ const Value t194173[] = {TX(10313)}; call(G.half2_3567, undefined, t194173, uint32_t(1)); });
(void)({ const Value t194174 = P14_81704; ({ const Value t194175[] = {m3_81710, TX(1414)}; invoke(t194174, NM(166), SITE(123424), t194175, uint32_t(2)); }); });
(void)({ const Value t194176 = P14_81704; ({ const Value t194177[] = {({ const Value t194178[] = {TX(10314)}; call(G.half2_3567, undefined, t194178, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t194176, NM(166), SITE(123425), t194177, uint32_t(2)); }); });
(void)({ const Value t194179 = P14_81704; ({ const Value t194180[] = {TX(10315), Value(0.5), TX(1414), Value(0.9)}; invoke(t194179, NM(168), SITE(123426), t194180, uint32_t(4)); }); });
(void)({ const Value t194181 = P14_81704; ({ const Value t194182[] = {({ const Value t194183[] = {Value(9.2), Value(76.4), Value(2.7)}; call(G.ov2_3571, undefined, t194183, uint32_t(3)); }), listed({Value(60.0), Value(68.0), Value(73.0)})}; invoke(t194181, NM(76), SITE(123427), t194182, uint32_t(2)); }); });
(void)({ const Value t194184 = P14_81704; ({ const Value t194185[] = {TX(173), ({ const Value t194186[] = {Value(9.2), Value(76.4), Value(2.0)}; call(G.ov2_3571, undefined, t194186, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t194184, NM(225), SITE(123428), t194185, uint32_t(3)); }); });
(void)({ const Value t194187 = P14_81704; ({ const Value t194188[] = {TX(8301), ({ const Value t194189[] = {TX(10316)}; call(G.shut_3569, undefined, t194189, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t194187, NM(225), SITE(123429), t194188, uint32_t(3)); }); });
Value s2_81711 = ({ const Value t194190[] = {TX(10317)}; call(G.half2_3567, undefined, t194190, uint32_t(1)); });
(void)({ const Value t194191 = P14_81704; ({ const Value t194192[] = {s2_81711, listed({Value(96.0), Value(112.0), Value(122.0)}), Value(0.55)}; invoke(t194191, NM(166), SITE(123430), t194192, uint32_t(3)); }); });
(void)({ const Value t194193 = P14_81704; ({ const Value t194194[] = {s2_81711, Value(99.0), Value(115.0), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t194193, NM(201), SITE(123431), t194194, uint32_t(4)); }); });
(void)({ const Value t194195 = P14_81704; ({ const Value t194196[] = {s2_81711, Value(0.4), TX(1414), Value(0.6)}; invoke(t194195, NM(168), SITE(123432), t194196, uint32_t(4)); }); });
(void)({ const Value t194197 = P14_81704; ({ const Value t194198[] = {TX(10318), Value(1.8), TX(1414), Value(1.0)}; invoke(t194197, NM(1753), SITE(123433), t194198, uint32_t(4)); }); });
(void)({ const Value t194199 = P14_81704; ({ const Value t194200[] = {({ const Value t194201[] = {TX(10319)}; call(G.shut_3569, undefined, t194201, uint32_t(1)); }), TX(1414)}; invoke(t194199, NM(76), SITE(123434), t194200, uint32_t(2)); }); });
(void)({ const Value t194202 = P14_81704; ({ const Value t194203[] = {({ const Value t194204[] = {TX(10319)}; call(G.shut_3569, undefined, t194204, uint32_t(1)); }), Value(102.0), Value(111.0), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t194202, NM(1754), SITE(123435), t194203, uint32_t(4)); }); });
(void)({ const Value t194205 = P14_81704; ({ const Value t194206[] = {TX(1838), ({ const Value t194207[] = {TX(10320)}; call(G.shut_3569, undefined, t194207, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t194205, NM(225), SITE(123436), t194206, uint32_t(3)); }); });
return undefined;
}
// front 117067
Value w13988(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81879 = c[0]; 
Value D9_81880 = ({ const Value t195039[] = {G.F9_3629}; call(G.sym_3618, undefined, t195039, uint32_t(1)); });
(void)({ const Value t195040 = P14_81879; ({ const Value t195041[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t195040, NM(518), SITE(123721), t195041, uint32_t(3)); }); });
(void)({ const Value t195042 = P14_81879; ({ const Value t195043[] = {D9_81880}; invoke(t195042, NM(166), SITE(123722), t195043, uint32_t(1)); }); });
(void)({ const Value t195044[] = {P14_81879, D9_81880, Value(84.7), Value(16.0), Value(142.5)}; call(G.round11_3622, undefined, t195044, uint32_t(5)); });
(void)({ const Value t195045[] = {P14_81879, TX(10456), TX(10457), Value(92.0), Value(135.0), listed({listed({Value(35.0), Value(112.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3625, undefined, t195045, uint32_t(6)); });
(void)({ const Value t195046 = P14_81879; ({ const Value t195047[] = {({ const Value t195048[] = {Value(0.0), Value(128.6), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3621, undefined, t195048, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t195046, NM(166), SITE(123723), t195047, uint32_t(3)); }); });
(void)({ const Value t195049 = P14_81879; ({ const Value t195050[] = {TX(10458), Value(0.9), TX(1414), Value(1.0)}; invoke(t195049, NM(168), SITE(123724), t195050, uint32_t(4)); }); });
(void)({ const Value t195051 = P14_81879; ({ const Value t195052[] = {TX(10459), Value(0.9), TX(1414), Value(1.0)}; invoke(t195051, NM(168), SITE(123725), t195052, uint32_t(4)); }); });
Value N8_81881 = TX(10460);
(void)({ const Value t195053 = P14_81879; ({ const Value t195054[] = {N8_81881, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(1345), Value(0.75)}), listed({Value(0.4), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.18)})})}; invoke(t195053, NM(201), SITE(123726), t195054, uint32_t(4)); }); });
(void)({ const Value t195055 = P14_81879; ({ const Value t195056[] = {TX(10461), Value(0.5), TX(2429), Value(0.8)}; invoke(t195055, NM(1753), SITE(123727), t195056, uint32_t(4)); }); });
(void)({ const Value t195057 = P14_81879; ({ const Value t195058[] = {TX(10462), Value(2.4), TX(1406), Value(0.13)}; invoke(t195057, NM(1753), SITE(123728), t195058, uint32_t(4)); }); });
(void)({ const Value t195059 = P14_81879; ({ const Value t195060[] = {({ const Value t195061[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_3620, undefined, t195061, uint32_t(3)); }), TX(2429)}; invoke(t195059, NM(76), SITE(123729), t195060, uint32_t(2)); }); });
Value L2_81882 = TX(10463);
(void)({ const Value t195062 = P14_81879; ({ const Value t195063[] = {L2_81882, TX(1414)}; invoke(t195062, NM(76), SITE(123730), t195063, uint32_t(2)); }); });
(void)({ const Value t195064 = P14_81879; ({ const Value t195065[] = {TX(10464), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t195064, NM(76), SITE(123731), t195065, uint32_t(2)); }); });
(void)({ const Value t195066 = P14_81879; ({ const Value t195067[] = {TX(8301), TX(10465), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t195066, NM(225), SITE(123732), t195067, uint32_t(3)); }); });
(void)({ const Value t195068 = P14_81879; ({ const Value t195069[] = {({ const Value t195070[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_3620, undefined, t195070, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t195068, NM(76), SITE(123733), t195069, uint32_t(2)); }); });
(void)({ const Value t195071 = P14_81879; ({ const Value t195072[] = {TX(173), ({ const Value t195073[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_3620, undefined, t195073, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t195071, NM(225), SITE(123734), t195072, uint32_t(3)); }); });
(void)({ const Value t195074 = P14_81879; ({ const Value t195075[] = {TX(1838), TX(10466), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t195074, NM(225), SITE(123735), t195075, uint32_t(3)); }); });
(void)({ const Value t195076 = P14_81879; ({ const Value t195077[] = {({ const Value t195078[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_3620, undefined, t195078, uint32_t(3)); }), TX(1578), Value(0.9)}; invoke(t195076, NM(76), SITE(123736), t195077, uint32_t(3)); }); });
for (Walk t195079(listed({Value(69.0), Value(71.0), Value(73.0)})); t195079.next();) { Value x_81885 = t195079.now();
(void)({ const Value t195080 = P14_81879; ({ const Value t195081[] = {glue({TX(1625), x_81885, TX(10467), add(x_81885, Value(1.6)), TX(10468)}), Value(0.35), TX(2448), Value(0.5)}; invoke(t195080, NM(1753), SITE(123737), t195081, uint32_t(4)); }); });
}
(void)({ const Value t195082 = P14_81879; ({ const Value t195083[] = {L2_81882, Value(0.5), TX(2429), Value(0.8)}; invoke(t195082, NM(1753), SITE(123738), t195083, uint32_t(4)); }); });
Value G15_81883 = TX(10469);
(void)({ const Value t195084 = P14_81879; ({ const Value t195085[] = {G15_81883, TX(1414)}; invoke(t195084, NM(166), SITE(123739), t195085, uint32_t(2)); }); });
{ double i_81886 = (-7.0);
for (; (i_81886 < 8.0); (i_81886 = (i_81886 + 1.0))) {
{
double x_81887 = (i_81886 * 4.0);
(void)({ const Value t195087 = P14_81879; ({ const Value t195088[] = {glue({TX(1625), Value((x_81887 - 3.0)), TX(25), Value((63.6 - (std::fabs(i_81886) * 0.1))), TX(2426), Value((x_81887 + 3.0)), TX(25), Value((54.4 + (std::fabs(i_81886) * 0.55)))}), Value(0.4), TX(2448), Value(0.55)}; invoke(t195087, NM(168), SITE(123740), t195088, uint32_t(4)); }); });
(void)({ const Value t195089 = P14_81879; ({ const Value t195090[] = {glue({TX(1625), Value((x_81887 + 3.0)), TX(25), Value((63.6 - (std::fabs(i_81886) * 0.1))), TX(2426), Value((x_81887 - 3.0)), TX(25), Value((54.4 + (std::fabs(i_81886) * 0.55)))}), Value(0.4), TX(2448), Value(0.55)}; invoke(t195089, NM(168), SITE(123741), t195090, uint32_t(4)); }); });
}
} }
(void)({ const Value t195091 = P14_81879; ({ const Value t195092[] = {G15_81883, Value(0.6), TX(2429), Value(0.8)}; invoke(t195091, NM(168), SITE(123742), t195092, uint32_t(4)); }); });
(void)({ const Value t195093 = P14_81879; ({ const Value t195094[] = {TX(10470), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1406), Value(0.4)})})}; invoke(t195093, NM(1754), SITE(123743), t195094, uint32_t(4)); }); });
(void)({ const Value t195095 = P14_81879; ({ const Value t195096[] = {TX(10471), Value(0.4), TX(2429), Value(0.5)}; invoke(t195095, NM(168), SITE(123744), t195096, uint32_t(4)); }); });
Value M7_81884 = TX(10472);
(void)({ const Value t195097 = P14_81879; ({ const Value t195098[] = {M7_81884, TX(1414)}; invoke(t195097, NM(166), SITE(123745), t195098, uint32_t(2)); }); });
(void)({ const Value t195099[] = {P14_81879, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars3_3627, undefined, t195099, uint32_t(5)); });
(void)({ const Value t195100 = P14_81879; ({ const Value t195101[] = {({ const Value t195102[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_3620, undefined, t195102, uint32_t(3)); }), TX(2434)}; invoke(t195100, NM(76), SITE(123746), t195101, uint32_t(2)); }); });
(void)({ const Value t195103 = P14_81879; ({ const Value t195104[] = {TX(8301), ({ const Value t195105[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_3620, undefined, t195105, uint32_t(3)); })}; invoke(t195103, NM(225), SITE(123747), t195104, uint32_t(2)); }); });
(void)({ const Value t195106 = P14_81879; ({ const Value t195107[] = {M7_81884, Value(0.5), TX(2429), Value(0.7)}; invoke(t195106, NM(168), SITE(123748), t195107, uint32_t(4)); }); });
(void)({ const Value t195108 = P14_81879; ({ const Value t195109[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t195108, NM(547), SITE(123749), t195109, uint32_t(4)); }); });
(void)({ const Value t195110 = P14_81879; ({ const Value t195111[] = {TX(10473), Value(0.45), TX(2429), Value(0.6)}; invoke(t195110, NM(1753), SITE(123750), t195111, uint32_t(4)); }); });
(void)({ const Value t195112 = P14_81879; ({ const Value t195113[] = {TX(10474), TX(1414)}; invoke(t195112, NM(166), SITE(123751), t195113, uint32_t(2)); }); });
(void)({ const Value t195114 = P14_81879; ({ const Value t195115[] = {TX(10475), Value(0.4), TX(2429), Value(0.4)}; invoke(t195114, NM(1753), SITE(123752), t195115, uint32_t(4)); }); });
(void)({ const Value t195116 = P14_81879; ({ const Value t195117[] = {TX(10476), Value(0.4), TX(2429), Value(0.6)}; invoke(t195116, NM(1753), SITE(123753), t195117, uint32_t(4)); }); });
return undefined;
}
// bonnet 117455
Value w14000(const Call& c) { (void)c;     Value P14_81946 = c[0]; 
(void)({ const Value t195655 = P14_81946; ({ const Value t195656[] = {TX(10608), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t195655, NM(201), SITE(123979), t195656, uint32_t(4)); }); });
(void)({ const Value t195657 = P14_81946; ({ const Value t195658[] = {TX(10609), Value(0.4), TX(2429), Value(0.6)}; invoke(t195657, NM(168), SITE(123980), t195658, uint32_t(4)); }); });
(void)({ const Value t195659 = P14_81946; ({ const Value t195660[] = {TX(10610), Value(0.9), TX(1414), Value(1.0)}; invoke(t195659, NM(168), SITE(123981), t195660, uint32_t(4)); }); });
(void)({ const Value t195661 = P14_81946; ({ const Value t195662[] = {TX(10611), Value(0.9), TX(1414), Value(1.0)}; invoke(t195661, NM(168), SITE(123982), t195662, uint32_t(4)); }); });
return undefined;
}
// bonnet 118705
Value w14068(const Call& c) { (void)c;     Value P14_82315 = c[0]; 
Value d_82316 = TX(11057);
(void)({ const Value t197829 = P14_82315; ({ const Value t197830[] = {d_82316, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.7), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t197829, NM(201), SITE(124845), t197830, uint32_t(4)); }); });
(void)({ const Value t197831 = P14_82315; ({ const Value t197832[] = {TX(11058), Value(0.5), TX(2429), Value(0.5)}; invoke(t197831, NM(168), SITE(124846), t197832, uint32_t(4)); }); });
(void)({ const Value t197833 = P14_82315; ({ const Value t197834[] = {TX(11059), Value(0.5), TX(2429), Value(0.5)}; invoke(t197833, NM(168), SITE(124847), t197834, uint32_t(4)); }); });
return undefined;
}
// rear 119886
Value w14109(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82542 = c[0]; 
(void)({ const Value t199869 = P14_82542; ({ const Value t199870[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t199869, NM(518), SITE(125633), t199870, uint32_t(3)); }); });
(void)({ const Value t199871 = P14_82542; ({ const Value t199872[] = {TX(11474), TX(1414)}; invoke(t199871, NM(166), SITE(125634), t199872, uint32_t(2)); }); });
(void)({ const Value t199873[] = {P14_82542, ({ const Value t199874[] = {G.S33_3676}; call(G.hull5_3650, undefined, t199874, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(637), {Value(0.5)})}; call(G.shell3_3654, undefined, t199873, uint32_t(5)); });
(void)({ const Value t199875[] = {P14_82542, TX(11475), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(0.5), TX(1345), Value(0.4)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; call(G.side4_3658, undefined, t199875, uint32_t(5)); });
Value g_82543 = TX(11476);
(void)({ const Value t199876 = P14_82542; ({ const Value t199877[] = {g_82543, TX(1414)}; invoke(t199876, NM(76), SITE(125635), t199877, uint32_t(2)); }); });
(void)({ const Value t199878 = P14_82542; ({ const Value t199879[] = {g_82543, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t199878, NM(1754), SITE(125636), t199879, uint32_t(4)); }); });
(void)({ const Value t199880 = P14_82542; ({ const Value t199881[] = {g_82543, Value(0.8), TX(1414), Value(1.0)}; invoke(t199880, NM(1753), SITE(125637), t199881, uint32_t(4)); }); });
(void)({ const Value t199882 = P14_82542; ({ const Value t199883[] = {TX(11477), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t199882, NM(76), SITE(125638), t199883, uint32_t(2)); }); });
{ double x_82551 = 17.0;
for (; (x_82551 < 36.0); (void)(x_82551 = (x_82551 + 1.7))) {
(void)({ const Value t199885 = P14_82542; ({ const Value t199886[] = {glue({TX(1625), Value(x_82551), TX(11478), Value((x_82551 - 0.3)), TX(11479)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t199885, NM(1753), SITE(125639), t199886, uint32_t(4)); }); });
} }
Value d_82544 = TX(11480);
(void)({ const Value t199887 = P14_82542; ({ const Value t199888[] = {d_82544, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t199887, NM(166), SITE(125640), t199888, uint32_t(2)); }); });
(void)({ const Value t199889 = P14_82542; ({ const Value t199890[] = {d_82544, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.8)})})}; invoke(t199889, NM(1752), SITE(125641), t199890, uint32_t(4)); }); });
(void)({ const Value t199891 = P14_82542; ({ const Value t199892[] = {d_82544, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.4), TX(1414), Value(0.15)}), listed({Value(1.0), TX(1557), Value(0.12)})})}; invoke(t199891, NM(201), SITE(125642), t199892, uint32_t(4)); }); });
(void)({ const Value t199893 = P14_82542; ({ const Value t199894[] = {d_82544, Value(0.45), TX(1414), Value(0.9)}; invoke(t199893, NM(168), SITE(125643), t199894, uint32_t(4)); }); });
(void)({ const Value t199895 = P14_82542; ({ const Value t199896[] = {TX(11481), Value(0.8), TX(1414), Value(1.0)}; invoke(t199895, NM(168), SITE(125644), t199896, uint32_t(4)); }); });
(void)({ const Value t199897 = P14_82542; ({ const Value t199898[] = {TX(11482), Value(0.8), TX(1414), Value(1.0)}; invoke(t199897, NM(168), SITE(125645), t199898, uint32_t(4)); }); });
Value t_82545 = ({ const Value t199899[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull5_3650, undefined, t199899, uint32_t(1)); });
(void)({ const Value t199900 = P14_82542; ({ const Value t199901[] = {t_82545, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t199900, NM(166), SITE(125646), t199901, uint32_t(2)); }); });
(void)({ const Value t199902 = P14_82542; ({ const Value t199903[] = {t_82545, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.4), TX(1414), Value(0.1)}), listed({Value(0.9), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t199902, NM(201), SITE(125647), t199903, uint32_t(4)); }); });
(void)({ const Value t199904 = P14_82542; ({ const Value t199905[] = {t_82545, Value(0.5), TX(1414), Value(0.9)}; invoke(t199904, NM(168), SITE(125648), t199905, uint32_t(4)); }); });
Value m3_82546 = TX(11483);
(void)({ const Value t199906 = P14_82542; ({ const Value t199907[] = {m3_82546, TX(1414)}; invoke(t199906, NM(76), SITE(125649), t199907, uint32_t(2)); }); });

(void)({ const Value t199908 = P14_82542; ({ const Value t199909[] = {TX(11484), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t199908, NM(76), SITE(125650), t199909, uint32_t(3)); }); });
(void)({ const Value t199910 = P14_82542; ({ const Value t199911[] = {TX(11485), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t199910, NM(1753), SITE(125651), t199911, uint32_t(4)); }); });
(void)f14110(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P14_82542);
(void)f14110(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P14_82542);
(void)({ const Value t199912 = P14_82542; ({ const Value t199913[] = {TX(11486), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t199912, NM(1753), SITE(125652), t199913, uint32_t(4)); }); });
(void)({ const Value t199914 = P14_82542; ({ const Value t199915[] = {TX(11487), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t199914, NM(1753), SITE(125653), t199915, uint32_t(4)); }); });
(void)({ const Value t199916 = P14_82542; ({ const Value t199917[] = {({ const Value t199918[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_3653, undefined, t199918, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t199916, NM(76), SITE(125654), t199917, uint32_t(2)); }); });
(void)({ const Value t199919 = P14_82542; ({ const Value t199920[] = {({ const Value t199921[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_3653, undefined, t199921, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t199919, NM(76), SITE(125655), t199920, uint32_t(2)); }); });
(void)({ const Value t199922 = P14_82542; ({ const Value t199923[] = {({ const Value t199924[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_3653, undefined, t199924, uint32_t(3)); }), TX(1414)}; invoke(t199922, NM(76), SITE(125656), t199923, uint32_t(2)); }); });
(void)({ const Value t199925 = P14_82542; ({ const Value t199926[] = {TX(11488), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t199925, NM(76), SITE(125657), t199926, uint32_t(3)); }); });
(void)({ const Value t199927 = P14_82542; ({ const Value t199928[] = {({ const Value t199929[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_3653, undefined, t199929, uint32_t(3)); }), TX(1414)}; invoke(t199927, NM(76), SITE(125658), t199928, uint32_t(2)); }); });
(void)({ const Value t199930 = P14_82542; ({ const Value t199931[] = {({ const Value t199932[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_3667, undefined, t199932, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t199930, NM(76), SITE(125659), t199931, uint32_t(2)); }); });
for (Walk t199933(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t199933.next();) { const Value t199934 = listOf(t199933.now()); Value a2_82569 = element(t199934, 0.0); Value b_82570 = element(t199934, 1.0);
(void)({ const Value t199935 = P14_82542; ({ const Value t199936[] = {TX(23), ({ const Value t199937[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_82569, b_82570}; call(G.arc_3667, undefined, t199937, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t199935, NM(225), SITE(125660), t199936, uint32_t(3)); }); });
}
(void)({ const Value t199938 = P14_82542; ({ const Value t199939[] = {TX(1838), ({ const Value t199940[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_3667, undefined, t199940, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t199938, NM(225), SITE(125661), t199939, uint32_t(3)); }); });
(void)({ const Value t199941 = P14_82542; ({ const Value t199942[] = {TX(2459), ({ const Value t199943[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_3653, undefined, t199943, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t199941, NM(225), SITE(125662), t199942, uint32_t(3)); }); });
(void)({ const Value t199944 = P14_82542; ({ const Value t199945[] = {({ const Value t199946[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_3653, undefined, t199946, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t199944, NM(76), SITE(125663), t199945, uint32_t(3)); }); });
(void)({ const Value t199947 = P14_82542; ({ const Value t199948[] = {TX(11489), TX(1557), Value(0.3)}; invoke(t199947, NM(76), SITE(125664), t199948, uint32_t(3)); }); });
(void)({ const Value t199949 = P14_82542; ({ const Value t199950[] = {({ const Value t199951[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_3653, undefined, t199951, uint32_t(3)); }), TX(1414)}; invoke(t199949, NM(166), SITE(125665), t199950, uint32_t(2)); }); });
(void)({ const Value t199952 = P14_82542; ({ const Value t199953[] = {({ const Value t199954[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3653, undefined, t199954, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t199952, NM(166), SITE(125666), t199953, uint32_t(2)); }); });
(void)({ const Value t199955 = P14_82542; ({ const Value t199956[] = {({ const Value t199957[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3653, undefined, t199957, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.6)})})}; invoke(t199955, NM(201), SITE(125667), t199956, uint32_t(4)); }); });
(void)({ const Value t199958 = P14_82542; ({ const Value t199959[] = {({ const Value t199960[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3653, undefined, t199960, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t199958, NM(166), SITE(125668), t199959, uint32_t(2)); }); });
for (Walk t199961(listed({Value(6.4), Value(9.6), Value(12.8)})); t199961.next();) { Value r_82571 = t199961.now();
(void)({ const Value t199962 = P14_82542; ({ const Value t199963[] = {({ const Value t199964[] = {Value(0.0), Value(79.4), r_82571}; call(G.el_3653, undefined, t199964, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t199962, NM(168), SITE(125669), t199963, uint32_t(4)); }); });
}
{ double i_82572 = 0.0;
for (; (i_82572 < 8.0); (i_82572 = (i_82572 + 1.0))) {
{
double a2_82573 = ((((i_82572 * 45.0) + 14.0) * M_PI) / 180.0); double x_82574 = std::cos(a2_82573); double y_82575 = std::sin(a2_82573); double n3_82576 = 0.42;
(void)({ const Value t199966 = P14_82542; ({ const Value t199967[] = {glue({TX(1625), Value(((2.0 * x_82574) - (n3_82576 * y_82575))), TX(25), Value(((79.4 + (2.0 * y_82575)) + (n3_82576 * x_82574))), TX(2426), Value(((15.6 * x_82574) - (0.2 * y_82575))), TX(25), Value(((79.4 + (15.6 * y_82575)) + (0.2 * x_82574))), TX(2426), Value(((15.6 * x_82574) + (0.2 * y_82575))), TX(25), Value(((79.4 + (15.6 * y_82575)) - (0.2 * x_82574))), TX(2426), Value(((2.0 * x_82574) + (n3_82576 * y_82575))), TX(25), Value(((79.4 + (2.0 * y_82575)) - (n3_82576 * x_82574))), TX(2427)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t199966, NM(166), SITE(125670), t199967, uint32_t(2)); }); });
}
} }
(void)({ const Value t199968 = P14_82542; ({ const Value t199969[] = {({ const Value t199970[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3653, undefined, t199970, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.9)}; invoke(t199968, NM(168), SITE(125671), t199969, uint32_t(4)); }); });
(void)({ const Value t199971 = P14_82542; ({ const Value t199972[] = {({ const Value t199973[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_3653, undefined, t199973, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t199971, NM(166), SITE(125672), t199972, uint32_t(2)); }); });
(void)({ const Value t199974 = P14_82542; ({ const Value t199975[] = {({ const Value t199976[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_3653, undefined, t199976, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t199974, NM(166), SITE(125673), t199975, uint32_t(3)); }); });
(void)({ const Value t199977 = P14_82542; ({ const Value t199978[] = {({ const Value t199979[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_3652, undefined, t199979, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199977, NM(166), SITE(125674), t199978, uint32_t(2)); }); });
Value c2_82548 = TX(11490);
(void)({ const Value t199980 = P14_82542; ({ const Value t199981[] = {c2_82548, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t199980, NM(166), SITE(125675), t199981, uint32_t(2)); }); });
(void)f14110(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P14_82542);
(void)({ const Value t199982 = P14_82542; ({ const Value t199983[] = {c2_82548, Value(0.6), TX(1414), Value(0.9)}; invoke(t199982, NM(168), SITE(125676), t199983, uint32_t(4)); }); });
(void)({ const Value t199984 = P14_82542; ({ const Value t199985[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t199984, NM(547), SITE(125677), t199985, uint32_t(4)); }); });
Value u_82549 = TX(11491);
(void)({ const Value t199986 = P14_82542; ({ const Value t199987[] = {u_82549, TX(1414)}; invoke(t199986, NM(76), SITE(125678), t199987, uint32_t(2)); }); });
(void)({ const Value t199988 = P14_82542; ({ const Value t199989[] = {TX(11492), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t199988, NM(1753), SITE(125679), t199989, uint32_t(4)); }); });
(void)f14110(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P14_82542);
(void)({ const Value t199990 = P14_82542; ({ const Value t199991[] = {TX(11493), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t199990, NM(76), SITE(125680), t199991, uint32_t(2)); }); });
(void)({ const Value t199992 = P14_82542; ({ const Value t199993[] = {TX(11493), Value(0.3), TX(1414), Value(0.8)}; invoke(t199992, NM(1753), SITE(125681), t199993, uint32_t(4)); }); });
Value f3_82550 = TX(11494);
(void)({ const Value t199994 = P14_82542; ({ const Value t199995[] = {f3_82550, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199994, NM(166), SITE(125682), t199995, uint32_t(2)); }); });
(void)({ const Value t199996 = P14_82542; ({ const Value t199997[] = {f3_82550, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t199996, NM(201), SITE(125683), t199997, uint32_t(4)); }); });
(void)({ const Value t199998 = P14_82542; ({ const Value t199999[] = {({ const Value t200000[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_3652, undefined, t200000, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t199998, NM(166), SITE(125684), t199999, uint32_t(3)); }); });
(void)({ const Value t200001 = P14_82542; ({ const Value t200002[] = {({ const Value t200003[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_3653, undefined, t200003, uint32_t(3)); }), TX(1414)}; invoke(t200001, NM(76), SITE(125685), t200002, uint32_t(2)); }); });
(void)({ const Value t200004 = P14_82542; ({ const Value t200005[] = {({ const Value t200006[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3653, undefined, t200006, uint32_t(3)); }), TX(22)}; invoke(t200004, NM(76), SITE(125686), t200005, uint32_t(2)); }); });
(void)({ const Value t200007 = P14_82542; ({ const Value t200008[] = {({ const Value t200009[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3653, undefined, t200009, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t200007, NM(1754), SITE(125687), t200008, uint32_t(4)); }); });
for (Walk t200010(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t200010.next();) { Value y_82577 = t200010.now();
(void)({ const Value t200011 = P14_82542; ({ const Value t200012[] = {glue({TX(8593), y_82577, TX(2426), Value((less(y_82577, Value(50.0), 0) ? (82.6 - ((num(y_82577) - 44.0) * 0.5)) : 78.4)), TX(25), y_82577}), Value(0.35), TX(1414), Value(0.8)}; invoke(t200011, NM(1753), SITE(125688), t200012, uint32_t(4)); }); });
}
(void)({ const Value t200013[] = {P14_82542, TX(11495), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.35), TX(1345), Value(0.7)}), listed({Value(0.7), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1748), Value(0.35)})})}; call(G.side4_3658, undefined, t200013, uint32_t(5)); });
return undefined;
}
// X 121236
Value f14157(double y_82932, double f3_82933) { 
Value o_82934 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_82935 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_82936 = (truthy(f3_82933) ? o_82934 : i_82935);
double k_82937 = 0.0;
while ((({ double t202291 = k_82937; (t202291 < (num(lengthOf(t_82936, SITE(126587))) - 2.0)); }) && less(Value(y_82932), element(element(t_82936, (k_82937 + 1.0)), 0.0), 1))) {
(k_82937 = (k_82937 + 1.0));
}
const Value t202292 = listOf(listed({element(t_82936, k_82937), element(t_82936, (k_82937 + 1.0))})); Value a2_82938 = element(t202292, 0.0); Value b_82939 = element(t202292, 1.0);
return ({ Value t202297 = element(a2_82938, 1.0); add(t202297, Value(({ double t202296 = ({ double t202294 = ({ Value t202293 = element(b_82939, 1.0); (num(t202293) - num(element(a2_82938, 1.0))); }); (t202294 * (y_82932 - num(element(a2_82938, 0.0)))); }); (t202296 / ({ Value t202295 = element(b_82939, 0.0); (num(t202295) - num(element(a2_82938, 0.0))); })); }))); });
}
// rear 121902
Value w14179(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83122 = c[0]; 
(void)({ const Value t203354 = P14_83122; ({ const Value t203355[] = {({ const Value t203356[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_3572, undefined, t203356, uint32_t(4)); }), TX(1414)}; invoke(t203354, NM(166), SITE(127000), t203355, uint32_t(2)); }); });
(void)({ const Value t203357 = P14_83122; ({ const Value t203358[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t203357, NM(518), SITE(127001), t203358, uint32_t(3)); }); });
(void)({ const Value t203359[] = {P14_83122, ({ const Value t203360[] = {G.E45r_3703}; call(G.half2_3567, undefined, t203360, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint2_3574, undefined, t203359, uint32_t(6)); });
Value T4_83123 = ({ const Value t203361[] = {TX(12156)}; call(G.half2_3567, undefined, t203361, uint32_t(1)); });
(void)({ const Value t203362 = P14_83122; ({ const Value t203363[] = {T4_83123, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t203362, NM(166), SITE(127002), t203363, uint32_t(2)); }); });
(void)({ const Value t203364 = P14_83122; ({ const Value t203365[] = {T4_83123, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t203364, NM(201), SITE(127003), t203365, uint32_t(4)); }); });
(void)({ const Value t203366 = P14_83122; ({ const Value t203367[] = {({ const Value t203368[] = {TX(12157)}; call(G.shut_3569, undefined, t203368, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(0.6), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t203366, NM(1754), SITE(127004), t203367, uint32_t(4)); }); });
(void)({ const Value t203369 = P14_83122; ({ const Value t203370[] = {({ const Value t203371[] = {TX(12158)}; call(G.shut_3569, undefined, t203371, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t203369, NM(1754), SITE(127005), t203370, uint32_t(4)); }); });
(void)({ const Value t203372 = P14_83122; ({ const Value t203373[] = {({ const Value t203374[] = {TX(12159)}; call(G.run4_3570, undefined, t203374, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.6)}; invoke(t203372, NM(1753), SITE(127006), t203373, uint32_t(4)); }); });
(void)({ const Value t203375 = P14_83122; ({ const Value t203376[] = {({ const Value t203377[] = {TX(12160)}; call(G.half2_3567, undefined, t203377, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t203375, NM(166), SITE(127007), t203376, uint32_t(2)); }); });
(void)({ const Value t203378 = P14_83122; ({ const Value t203379[] = {({ const Value t203380[] = {TX(12161)}; call(G.half2_3567, undefined, t203380, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t203378, NM(201), SITE(127008), t203379, uint32_t(4)); }); });
(void)({ const Value t203381 = P14_83122; ({ const Value t203382[] = {({ const Value t203383[] = {TX(12162)}; call(G.shut_3569, undefined, t203383, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)}), Value(0.75)}; invoke(t203381, NM(76), SITE(127009), t203382, uint32_t(3)); }); });
(void)({ const Value t203384 = P14_83122; ({ const Value t203385[] = {({ const Value t203386[] = {Value((-9.6)), Value(98.6), Value(19.2), Value(4.2), Value(1.8)}; call(G.box6_3572, undefined, t203386, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t203384, NM(166), SITE(127010), t203385, uint32_t(3)); }); });
Value l_83124 = ({ const Value t203387[] = {TX(12163)}; call(G.half2_3567, undefined, t203387, uint32_t(1)); });
(void)({ const Value t203388 = P14_83122; ({ const Value t203389[] = {l_83124, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t203388, NM(201), SITE(127011), t203389, uint32_t(4)); }); });
(void)({ const Value t203390 = P14_83122; ({ const Value t203391[] = {({ const Value t203392[] = {TX(12164)}; call(G.run4_3570, undefined, t203392, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.55)}; invoke(t203390, NM(168), SITE(127012), t203391, uint32_t(4)); }); });
(void)({ const Value t203393 = P14_83122; ({ const Value t203394[] = {({ const Value t203395[] = {TX(12165)}; call(G.shut_3569, undefined, t203395, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t203393, NM(76), SITE(127013), t203394, uint32_t(2)); }); });
for (Walk t203396(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t203396.next();) { Value y_83129 = t203396.now();
(void)({ const Value t203397 = P14_83122; ({ const Value t203398[] = {glue({TX(12166), y_83129, TX(12167)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t203397, NM(1753), SITE(127014), t203398, uint32_t(4)); }); });
}
Value lip_83125 = ({ const Value t203399[] = {TX(12168)}; call(G.half2_3567, undefined, t203399, uint32_t(1)); });
(void)({ const Value t203400 = P14_83122; ({ const Value t203401[] = {lip_83125}; invoke(t203400, NM(166), SITE(127015), t203401, uint32_t(1)); }); });
(void)({ const Value t203402 = P14_83122; ({ const Value t203403[] = {lip_83125, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.5), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t203402, NM(201), SITE(127016), t203403, uint32_t(4)); }); });
(void)({ const Value t203404 = P14_83122; ({ const Value t203405[] = {({ const Value t203406[] = {TX(12169)}; call(G.arch2_3568, undefined, t203406, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.8)}; invoke(t203404, NM(168), SITE(127017), t203405, uint32_t(4)); }); });
(void)({ const Value t203407 = P14_83122; ({ const Value t203408[] = {({ const Value t203409[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box6_3572, undefined, t203409, uint32_t(5)); }), TX(1414), Value(0.7)}; invoke(t203407, NM(76), SITE(127018), t203408, uint32_t(3)); }); });
(void)({ const Value t203410 = P14_83122; ({ const Value t203411[] = {TX(1411), ({ const Value t203412[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box6_3572, undefined, t203412, uint32_t(5)); }), TX(8325)}; invoke(t203410, NM(225), SITE(127019), t203411, uint32_t(3)); }); });
Value h4_83126 = ({ const Value t203413[] = {TX(12170)}; call(G.half2_3567, undefined, t203413, uint32_t(1)); });
(void)({ const Value t203414 = P14_83122; ({ const Value t203415[] = {h4_83126, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(1345), Value(0.14)}), listed({Value(0.5), TX(1406), Value(0.06)}), listed({Value(1.0), TX(1748), Value(0.6)})})}; invoke(t203414, NM(201), SITE(127020), t203415, uint32_t(4)); }); });
(void)({ const Value t203416 = P14_83122; ({ const Value t203417[] = {({ const Value t203418[] = {TX(12171)}; call(G.arch2_3568, undefined, t203418, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t203416, NM(168), SITE(127021), t203417, uint32_t(4)); }); });
for (Walk t203419(listed({listed({Value(55.6), Value(71.6), TX(23)}), listed({Value(40.0), Value(72.6), TX(1838)})})); t203419.next();) { const Value t203420 = listOf(t203419.now()); Value x_83130 = element(t203420, 0.0); Value y_83131 = element(t203420, 1.0); Value k_83132 = element(t203420, 2.0);
{
(void)({ const Value t203421 = P14_83122; ({ const Value t203422[] = {({ const Value t203423[] = {x_83130, y_83131, Value(6.4)}; call(G.ov2_3571, undefined, t203423, uint32_t(3)); }), TX(1414), Value(0.9)}; invoke(t203421, NM(76), SITE(127022), t203422, uint32_t(3)); }); });
(void)({ const Value t203424 = P14_83122; ({ const Value t203425[] = {TX(148), ({ const Value t203426[] = {x_83130, y_83131, Value(5.9)}; call(G.ov2_3571, undefined, t203426, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t203424, NM(225), SITE(127023), t203425, uint32_t(3)); }); });
if (equal(k_83132, TX(23))) {
(void)({ const Value t203427 = P14_83122; ({ const Value t203428[] = {TX(4528), ({ const Value t203429[] = {x_83130, y_83131, Value(4.4)}; call(G.ov2_3571, undefined, t203429, uint32_t(3)); }), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t203427, NM(225), SITE(127024), t203428, uint32_t(3)); }); });
} else {
(void)({ const Value t203430 = P14_83122; ({ const Value t203431[] = {TX(1838), ({ const Value t203432[] = {x_83130, y_83131, Value(3.4)}; call(G.ov2_3571, undefined, t203432, uint32_t(3)); }), listed({Value(176.0), Value(52.0), Value(44.0)})}; invoke(t203430, NM(225), SITE(127025), t203431, uint32_t(3)); }); });
}
(void)({ const Value t203433 = P14_83122; ({ const Value t203434[] = {({ const Value t203435[] = {x_83130, y_83131, Value(4.2)}; call(G.ov2_3571, undefined, t203435, uint32_t(3)); }), Value(0.45), listed({Value(70.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t203433, NM(1753), SITE(127026), t203434, uint32_t(4)); }); });
(void)({ const Value t203436 = P14_83122; ({ const Value t203437[] = {({ const Value t203438[] = {x_83130, y_83131, Value(5.9)}; call(G.ov2_3571, undefined, t203438, uint32_t(3)); }), Value((num(y_83131) - 6.0)), add(y_83131, Value(6.0)), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(0.55), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.24)})})}; invoke(t203436, NM(1754), SITE(127027), t203437, uint32_t(4)); }); });
(void)({ const Value t203439 = P14_83122; ({ const Value t203440[] = {({ const Value t203441[] = {x_83130, y_83131, Value(6.2)}; call(G.ov2_3571, undefined, t203441, uint32_t(3)); }), Value(0.4), TX(1413), Value(0.45)}; invoke(t203439, NM(1753), SITE(127028), t203440, uint32_t(4)); }); });
}
}
(void)({ const Value t203442 = P14_83122; ({ const Value t203443[] = {({ const Value t203444[] = {TX(12172)}; call(G.run4_3570, undefined, t203444, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t203442, NM(168), SITE(127029), t203443, uint32_t(4)); }); });
(void)({ const Value t203445 = P14_83122; ({ const Value t203446[] = {({ const Value t203447[] = {TX(12173)}; call(G.run4_3570, undefined, t203447, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t203445, NM(168), SITE(127030), t203446, uint32_t(4)); }); });
Value M7_83127 = ({ const Value t203448[] = {TX(12174)}; call(G.half2_3567, undefined, t203448, uint32_t(1)); });
(void)({ const Value t203449 = P14_83122; ({ const Value t203450[] = {M7_83127, TX(1414)}; invoke(t203449, NM(166), SITE(127031), t203450, uint32_t(2)); }); });
(void)({ const Value t203451 = P14_83122; ({ const Value t203452[] = {M7_83127, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t203451, NM(201), SITE(127032), t203452, uint32_t(4)); }); });
(void)({ const Value t203453 = P14_83122; ({ const Value t203454[] = {({ const Value t203455[] = {TX(12175)}; call(G.arch2_3568, undefined, t203455, uint32_t(1)); }), Value(0.8), TX(1345), Value(0.3)}; invoke(t203453, NM(168), SITE(127033), t203454, uint32_t(4)); }); });
(void)({ const Value t203456 = P14_83122; ({ const Value t203457[] = {({ const Value t203458[] = {TX(12176)}; call(G.arch2_3568, undefined, t203458, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.9)}; invoke(t203456, NM(168), SITE(127034), t203457, uint32_t(4)); }); });
{ double y_83133 = 31.0;
for (; (y_83133 < 53.0); (void)(y_83133 = (y_83133 + 1.7))) {
{
double w_83134 = ((y_83133 < 42.0) ? (60.0 - ((y_83133 - 31.0) * 0.42)) : (55.0 - ((y_83133 - 42.0) * 2.1)));
if ((w_83134 > 27.0)) {
(void)({ const Value t203460 = P14_83122; ({ const Value t203461[] = {glue({TX(12177), Value(y_83133), TX(8728), Value(Jround(w_83134))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t203460, NM(1753), SITE(127035), t203461, uint32_t(4)); }); });
}
}
} }
{ double x_83135 = 29.0;
for (; (x_83135 < 58.0); (void)(x_83135 = (x_83135 + 2.2))) {
(void)({ const Value t203463 = P14_83122; ({ const Value t203464[] = {glue({TX(1625), Value(x_83135), TX(12178), Value(Jround(((x_83135 < 44.0) ? 51.0 : (50.0 - ((x_83135 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t203463, NM(1753), SITE(127036), t203464, uint32_t(4)); }); });
} }
(void)({ const Value t203465 = P14_83122; ({ const Value t203466[] = {TX(12179), ({ const Value t203467[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_3572, undefined, t203467, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t203465, NM(225), SITE(127037), t203466, uint32_t(3)); }); });
(void)({ const Value t203468 = P14_83122; ({ const Value t203469[] = {TX(12179), ({ const Value t203470[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_3572, undefined, t203470, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t203468, NM(225), SITE(127038), t203469, uint32_t(3)); }); });
(void)({ const Value t203471 = P14_83122; ({ const Value t203472[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t203471, NM(547), SITE(127039), t203472, uint32_t(4)); }); });
Value D9_83128 = ({ const Value t203473[] = {TX(12180)}; call(G.half2_3567, undefined, t203473, uint32_t(1)); });
(void)({ const Value t203474 = P14_83122; ({ const Value t203475[] = {D9_83128, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t203474, NM(201), SITE(127040), t203475, uint32_t(4)); }); });
(void)({ const Value t203476 = P14_83122; ({ const Value t203477[] = {({ const Value t203478[] = {TX(12180)}; call(G.half2_3567, undefined, t203478, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.8)}; invoke(t203476, NM(168), SITE(127041), t203477, uint32_t(4)); }); });
for (Walk t203479(listed({Value(18.0), Value(32.0), Value(46.0)})); t203479.next();) { Value x_83136 = t203479.now();
(void)({ const Value t203480 = P14_83122; ({ const Value t203481[] = {glue({TX(1625), x_83136, TX(12181), Value((num(x_83136) - 0.6)), TX(25), Value((less(x_83136, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t203480, NM(1753), SITE(127042), t203481, uint32_t(4)); }); });
}
(void)({ const Value t203482 = P14_83122; ({ const Value t203483[] = {({ const Value t203484[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box6_3572, undefined, t203484, uint32_t(5)); }), TX(1414)}; invoke(t203482, NM(166), SITE(127043), t203483, uint32_t(2)); }); });
(void)({ const Value t203485 = P14_83122; ({ const Value t203486[] = {Value((-4.1)), Value(22.0), Value(3.1), Value(3.1), Value(false)}; invoke(t203485, NM(720), SITE(127044), t203486, uint32_t(5)); }); });
(void)({ const Value t203487 = P14_83122; ({ const Value t203488[] = {Value(4.1), Value(22.0), Value(3.1), Value(3.1), Value(false)}; invoke(t203487, NM(720), SITE(127045), t203488, uint32_t(5)); }); });
(void)({ const Value t203489 = P14_83122; ({ const Value t203490[] = {({ const Value t203491[] = {TX(12182)}; call(G.half2_3567, undefined, t203491, uint32_t(1)); }), TX(1414), Value(0.85)}; invoke(t203489, NM(166), SITE(127046), t203490, uint32_t(3)); }); });
(void)({ const Value t203492 = P14_83122; ({ const Value t203493[] = {({ const Value t203494[] = {TX(12183)}; call(G.run4_3570, undefined, t203494, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t203492, NM(1753), SITE(127047), t203493, uint32_t(4)); }); });
return undefined;
}
// draw 123890
Value w14264(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83666 = c[0]; Value L2_83667 = c[1]; Value X_83668 = c[2]; 
(void)({ const Value t207297 = P14_83666; ({ const Value t207298[] = {({ const Value t207299[] = {Value(((-num(({ const Value t207300[] = {Value(4.0)}; call(X_83668, undefined, t207300, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t207301[] = {Value(4.0)}; call(X_83668, undefined, t207301, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box8_3737, undefined, t207299, uint32_t(5)); }), TX(1414), Value(0.92)}; invoke(t207297, NM(166), SITE(128332), t207298, uint32_t(3)); }); });
const Value t207303 = listOf(({ const Value t207302[] = {P14_83666, L2_83667, X_83668, made(SHAPE(1964), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap2_3732, undefined, t207302, uint32_t(4)); })); Value x_83669 = element(t207303, 0.0); Value y_83670 = element(t207303, 1.0);
(void)({ const Value t207304[] = {P14_83666, ({ const Value t207305[] = {Value((num(x_83669) * 1.46)), Value(0.0), Value((num(x_83669) * 1.5)), Value((num(y_83670) - 6.0)), Value(4.0)}; call(G.two5_3740, undefined, t207305, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_3734, undefined, t207304, uint32_t(4)); });
(void)({ const Value t207306[] = {P14_83666, Value((num(x_83669) * 1.42)), Value((num(x_83669) * 1.5)), Value(0.0), add(L2_83667, Value(20.0)), Value(7.0), Value(26.0), made(SHAPE(1959), {Value(3.0)})}; call(G.wing2_3730, undefined, t207306, uint32_t(8)); });
(void)({ const Value t207307[] = {P14_83666, Value((num(x_83669) * 1.0)), Value((num(x_83669) * 0.98)), Value(8.0), add(L2_83667, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_3729, undefined, t207307, uint32_t(7)); });
(void)({ const Value t207308[] = {P14_83666, ({ const Value t207309[] = {Value((num(x_83669) * 1.18)), Value(8.0), Value((num(x_83669) * 1.14)), Value((num(y_83670) - 6.0)), Value(3.0)}; call(G.two5_3740, undefined, t207309, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim8_3731, undefined, t207308, uint32_t(4)); });
return undefined;
}
// clear 124994
Value w14423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t208774 = true; set(self, NM(1254), Value(t208774), SITE(129083)); t208774; });
for (Walk t208775(listed({get(self, NM(183), SITE(129084)), get(self, NM(271), SITE(129085)), get(self, NM(596), SITE(129086)), get(self, NM(312), SITE(129087))})); t208775.next();) { Value m3_84322 = t208775.now();
(void)({ const Value t208776 = m3_84322; invoke(t208776, NM(161), SITE(129088), nullptr, uint32_t(0)); });
}
return undefined;
}
// draw 125910
Value w14517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_84871 = c[0]; Value K_84872 = c[1]; Value st4_84873 = c[2]; Value s2_84874 = c[3]; 
(void)({ const double t210093 = 0.0; set(self, NM(3087), Value(t210093), SITE(130105)); t210093; });
(void)({ const Value t210094 = self; ({ const Value t210095[] = {A3_84871, K_84872, s2_84874}; invoke(t210094, NM(2402), SITE(130106), t210095, uint32_t(3)); }); });
const Value t210097 = ({ const Value t210096 = get(self, NM(286), SITE(130107)); !truthy(t210096) ? t210096 : made(SHAPE(1999), {get(self, NM(286), SITE(130108)), get(A3_84871, NM(30), SITE(130109))}); }); needObject(t210097); Value gl_84875 = get(t210097, NM(286), SITE(130110)); Value w_84876 = get(t210097, NM(30), SITE(130111)); Value here3_84877 = get(K_84872, NM(102), SITE(130112)); Value q2_84878 = made(SHAPE(2000), {get(st4_84873, NM(104), SITE(130113)), ({ const Value t210098 = get(here3_84877, NM(83), SITE(130114)); truthy(t210098) ? t210098 : Value(0.0); }), get(here3_84877, NM(84), SITE(130115)), Value(1.0)}); Value l_84879 = (truthy(get(A3_84871, NM(299), SITE(130119))) ? ({ Value t210099 = add(s2_84874, Value(1.0)); Value t210100 = add(s2_84874, Value(G.FAR10_3806)); Value t210101 = get(st4_84873, NM(105), SITE(130116)); f4392(w_84876, t210099, t210100, t210101, get(st4_84873, NM(104), SITE(130117))); }) : ({ Value t210102 = add(s2_84874, Value(1.0)); Value t210103 = add(s2_84874, Value(G.FAR10_3806)); f24(w_84876, t210102, t210103, get(st4_84873, NM(105), SITE(130118)), q2_84878); }));
if (!truthy(lengthOf(l_84879, SITE(130120)))) {
{
if (truthy(({ const Value t210108 = get(self, NM(104), SITE(130121)); !truthy(t210108) ? t210108 : Value((({ const Value t210104 = self; const Value t210106 = get(t210104, NM(1782), SITE(130122)); const double t210107 = (num(t210106) + 1.0); set(t210104, NM(1782), Value(t210107), SITE(130123)); t210107; }) > 1200.0)); }))) {
(void)({ const Value t210109 = self; invoke(t210109, NM(893), SITE(130124), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t210110 = 0.0; set(self, NM(1782), Value(t210110), SITE(130125)); t210110; });
Value key7_84880 = ({ Value t210112 = ({ Value t210111 = get(get(w_84876, NM(63), SITE(130126)), NM(1), SITE(130127)); add(t210111, (less(get(q2_84878, NM(84), SITE(130129)), Value(21.0), 1) ? TX(511) : (less(get(q2_84878, NM(84), SITE(130128)), Value(8.0), 0) ? TX(1579) : TX(26)))); }); add(t210112, (less(get(q2_84878, NM(83), SITE(130130)), Value(0.25), 1) ? TX(1380) : TX(26))); });
if (!truthy(get(self, NM(104), SITE(130131)))) {
{
(void)({ const Value t210117 = ({ const Value t210113 = gl_84875; ({ const Value t210114[] = {Value(({ double t210115 = G.W5_3800; (t210115 * G.COLS4_3804); })), Value(({ double t210116 = G.H5_3801; (t210116 * G.KINDS_215); }))}; invoke(t210113, NM(1302), SITE(130132), t210114, uint32_t(2)); }); }); set(self, NM(104), t210117, SITE(130133)); t210117; });
(void)({ const double t210118 = 0.0; set(self, NM(97), Value(t210118), SITE(130134)); t210118; });
(void)({ const Value t210119 = key7_84880; set(self, NM(179), t210119, SITE(130135)); t210119; });
}
}
if ((!equal(key7_84880, get(self, NM(179), SITE(130136))) && ({ Value t210120 = get(self, NM(97), SITE(130137)); less(t210120, Value((G.KINDS_215 * 2.0)), 3); }))) {
{
(void)({ const Value t210121 = key7_84880; set(self, NM(179), t210121, SITE(130138)); t210121; });
(void)({ const double t210122 = 0.0; set(self, NM(97), Value(t210122), SITE(130139)); t210122; });
(void)({ const double t210123 = 1.0; set(self, NM(1616), Value(t210123), SITE(130140)); t210123; });
}
}
if (({ Value t210124 = get(self, NM(97), SITE(130141)); less(t210124, Value(G.KINDS_215), 0); })) {
{
(void)({ const Value t210125 = self; ({ const Value t210126[] = {get(w_84876, NM(63), SITE(130142)), Value(({ const Value t210127 = self; const double t210129 = num(get(t210127, NM(97), SITE(130143))); const double t210130 = (t210129 + 1.0); set(t210127, NM(97), Value(t210130), SITE(130144)); t210129; })), q2_84878}; invoke(t210125, NM(1363), SITE(130145), t210126, uint32_t(3)); }); });
if (({ Value t210131 = get(self, NM(97), SITE(130146)); equal(t210131, Value(G.KINDS_215)); })) {
{
(void)({ const double t210132 = (G.KINDS_215 * 2.0); set(self, NM(97), Value(t210132), SITE(130147)); t210132; });
(void)({ const double t210133 = 0.0; set(self, NM(1616), Value(t210133), SITE(130148)); t210133; });
}
}
}
}
if ((({ Value t210134 = get(self, NM(97), SITE(130149)); less(t210134, Value(G.KINDS_215), 0); }) && !truthy(get(self, NM(1616), SITE(130150))))) {
return Value(0.0);
}
const Value t210135 = A3_84871; needObject(t210135); Value T4_84881 = get(t210135, NM(1415), SITE(130151)); Value eye3_84882 = get(t210135, NM(783), SITE(130152)); Value d_84883 = get(self, NM(766), SITE(130153));
for (Walk t210136(l_84879); t210136.next();) { Value p_84887 = t210136.now();
{
Value e_84888 = ({ const Value t210137 = T4_84881; ({ const Value t210138[] = {get(p_84887, NM(90), SITE(130154)), Value(object())}; invoke(t210137, NM(6), SITE(130155), t210138, uint32_t(2)); }); });
(void)({ const double t210142 = ({ Value t210141 = ({ Value t210140 = get(e_84888, NM(0), SITE(130156)); add(t210140, Value(({ double t210139 = std::cos(num(get(e_84888, NM(75), SITE(130157)))); (t210139 * num(get(p_84887, NM(94), SITE(130158)))); }))); }); (num(t210141) - num(element(eye3_84882, 0.0))); }); set(p_84887, NM(0), Value(t210142), SITE(130159)); t210142; });
(void)({ const double t210146 = ({ Value t210145 = ({ const Value t210143 = w_84876; ({ const Value t210144[] = {get(p_84887, NM(90), SITE(130160))}; invoke(t210143, NM(344), SITE(130161), t210144, uint32_t(1)); }); }); (num(t210145) - num(element(eye3_84882, 1.0))); }); set(p_84887, NM(33), Value(t210146), SITE(130162)); t210146; });
(void)({ const double t210150 = ({ Value t210149 = ({ Value t210148 = get(e_84888, NM(88), SITE(130163)); add(t210148, Value(({ double t210147 = std::sin(num(get(e_84888, NM(75), SITE(130164)))); (t210147 * num(get(p_84887, NM(94), SITE(130165)))); }))); }); (num(t210149) - num(element(eye3_84882, 2.0))); }); set(p_84887, NM(30), Value(t210150), SITE(130166)); t210150; });
(void)({ const double t210152 = ({ Value t210151 = get(p_84887, NM(0), SITE(130167)); Jhypot(num(t210151), num(get(p_84887, NM(30), SITE(130168)))); }); set(p_84887, NM(312), Value(t210152), SITE(130169)); t210152; });
(void)({ const double t210154 = ({ double t210153 = std::sin(num(get(e_84888, NM(75), SITE(130170)))); (t210153 * num(get(p_84887, NM(96), SITE(130171)))); }); set(p_84887, NM(945), Value(t210154), SITE(130172)); t210154; });
(void)({ const double t210156 = ({ double t210155 = (-std::cos(num(get(e_84888, NM(75), SITE(130173))))); (t210155 * num(get(p_84887, NM(96), SITE(130174)))); }); set(p_84887, NM(3089), Value(t210156), SITE(130175)); t210156; });
}
}
(void)({ const Value t210157 = l_84879; ({ const Value t210158[] = {Value(function(w14518, "", 2, {}, 2))}; invoke(t210157, NM(21), SITE(130176), t210158, uint32_t(1)); }); });
double j_84884 = 0.0;
if (({ Value t210159 = lengthOf(l_84879, SITE(130177)); less(t210159, Value(G.MOST12_3805), 1); })) {
(void)({ const Value t210160 = l_84879; ({ const Value t210161[] = {Value(0.0), Value(({ Value t210162 = lengthOf(l_84879, SITE(130178)); (num(t210162) - G.MOST12_3805); }))}; invoke(t210160, NM(292), SITE(130179), t210161, uint32_t(2)); }); });
}
for (Walk t210163(l_84879); t210163.next();) { Value p_84891 = t210163.now();
{
if ((({ Value t210164 = get(p_84891, NM(312), SITE(130180)); less(t210164, Value(G.FAR10_3806), 1); }) || less(get(p_84891, NM(312), SITE(130181)), Value(1.4), 0))) {
continue;
}
Value a2_84892 = ({ const Value t210165 = get(p_84891, NM(312), SITE(130182)); truthy(t210165) ? t210165 : Value(1.0); }); double ex_84893 = ((-num(get(p_84891, NM(0), SITE(130183)))) / num(a2_84892)); double ez_84894 = ((-num(get(p_84891, NM(30), SITE(130184)))) / num(a2_84892)); double to_84895 = ({ double t210166 = (num(get(p_84891, NM(945), SITE(130185))) * ex_84893); (t210166 + (num(get(p_84891, NM(3089), SITE(130186))) * ez_84894)); }); double step4_84896 = (({ Value t210168 = get(p_84891, NM(93), SITE(130188)); equal(t210168, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t210167 = get(p_84891, NM(93), SITE(130187)); (num(t210167) / G.TAU57_3807); }), 1.0) + 1.0), 1.0)); double cx_84897 = (-ez_84894); double cz_84898 = ex_84893;
Value f3_84899 = undefined; double flip4_84900 = 1.0;
if (({ Value t210169 = get(p_84891, NM(93), SITE(130189)); equal(t210169, ({ 0.0; undefined; })); })) {
{
(void)(f3_84899 = Value(20.0));
(void)(flip4_84900 = ((({ double t210170 = (num(get(p_84891, NM(945), SITE(130190))) * cx_84897); (t210170 + (num(get(p_84891, NM(3089), SITE(130191))) * cz_84898)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to_84895) > 0.8) && !equal(get(p_84891, NM(95), SITE(130192)), TX(48)))) {
(void)(f3_84899 = Value(21.0));
}
}
} else {
if ((to_84895 > 0.74)) {
(void)(f3_84899 = Value(std::floor((step4_84896 * 6.0))));
} else {
if ((to_84895 < (-0.74))) {
(void)(f3_84899 = Value((6.0 + std::floor((step4_84896 * 6.0)))));
} else {
{
(void)(f3_84899 = Value((12.0 + std::floor((step4_84896 * 8.0)))));
(void)(flip4_84900 = ((({ double t210171 = (num(get(p_84891, NM(945), SITE(130193))) * cx_84897); (t210171 + (num(get(p_84891, NM(3089), SITE(130194))) * cz_84898)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t210172 = f3_84899; set(p_84891, NM(166), t210172, SITE(130195)); t210172; });
(void)({ const double t210173 = flip4_84900; set(p_84891, NM(965), Value(t210173), SITE(130196)); t210173; });
double u0_84901 = ({ Value t210174 = add(f3_84899, Value(0.02)); (num(t210174) / G.COLS4_3804); }); double u1_84902 = ({ Value t210175 = add(f3_84899, Value(0.98)); (num(t210175) / G.COLS4_3804); }); double v0_84903 = ({ Value t210176 = get(p_84891, NM(97), SITE(130197)); (num(t210176) / G.KINDS_215); }); double v1_84904 = ({ Value t210177 = add(get(p_84891, NM(97), SITE(130198)), Value(1.0)); (num(t210177) / G.KINDS_215); }); double x02_84905 = ((-G.WIDE11_3803) / 2.0); double x12_84906 = (G.WIDE11_3803 / 2.0); double y02_84907 = ({ double t210178 = ((-5.0) / G.H5_3801); (t210178 * G.HIGH2_3802); }); double y12_84908 = ({ double t210180 = G.HIGH2_3802; (t210180 - ({ double t210179 = (5.0 / G.H5_3801); (t210179 * G.HIGH2_3802); })); });
for (Walk t210181(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t210181.next();) { const Value t210182 = listOf(t210181.now()); Value u_84909 = element(t210182, 0.0); Value v_84910 = element(t210182, 1.0);
{
double X_84911 = (truthy(u_84909) ? x12_84906 : x02_84905);
(void)({ double t210185 = ({ const double t210183 = j_84884; j_84884 = (t210183 + 1.0); t210183; }); ({ const Value t210184 = add(get(p_84891, NM(0), SITE(130199)), Value((cx_84897 * X_84911))); put(d_84883, Value(t210185), t210184); t210184; }); });
(void)({ double t210189 = ({ const double t210187 = j_84884; j_84884 = (t210187 + 1.0); t210187; }); ({ const Value t210188 = ({ Value t210186 = get(p_84891, NM(33), SITE(130200)); add(t210186, Value((truthy(v_84910) ? y02_84907 : y12_84908))); }); put(d_84883, Value(t210189), t210188); t210188; }); });
(void)({ double t210192 = ({ const double t210190 = j_84884; j_84884 = (t210190 + 1.0); t210190; }); ({ const Value t210191 = add(get(p_84891, NM(30), SITE(130201)), Value((cz_84898 * X_84911))); put(d_84883, Value(t210192), t210191); t210191; }); });
(void)({ double t210196 = ({ const double t210194 = j_84884; j_84884 = (t210194 + 1.0); t210194; }); ({ const double t210195 = (({ double t210193 = (truthy(u_84909) ? 1.0 : 0.0); (t210193 == ((flip4_84900 > 0.0) ? 1.0 : 0.0)); }) ? u1_84902 : u0_84901); put(d_84883, Value(t210196), Value(t210195)); t210195; }); });
(void)({ double t210199 = ({ const double t210197 = j_84884; j_84884 = (t210197 + 1.0); t210197; }); ({ const double t210198 = (truthy(v_84910) ? v1_84904 : v0_84903); put(d_84883, Value(t210199), Value(t210198)); t210198; }); });
}
}
}
}
if (!truthy(j_84884)) {
return Value(0.0);
}
(void)({ const Value t210200 = self; ({ const Value t210201[] = {A3_84871, l_84879}; invoke(t210200, NM(3090), SITE(130202), t210201, uint32_t(2)); }); });
(void)({ const Value t210202 = gl_84875; ({ const Value t210203[] = {TX(2422), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t210202, NM(162), SITE(130203), t210203, uint32_t(2)); }); });
Value D9_84885 = ({ const Value t210207 = ({ Value t210205; t210205 = ({ const Value t210206 = get(gl_84875, NM(3080), SITE(130204)); if (t210206.none()) goto L210204; get(t210206, NM(3081), SITE(130205)); }); L210204: t210205; }); truthy(t210207) ? t210207 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_84886 = ({ Value t210210 = ({ const Value t210208[] = {w_84876, s2_84874}; call(G.glowOf_221, undefined, t210208, uint32_t(2)); }); (num(t210210) * num(({ const Value t210209 = get(get(K_84872, NM(154), SITE(130206)), NM(189), SITE(130207)); truthy(t210209) ? t210209 : Value(0.0); }))); });
(void)({ const Value t210211 = gl_84875; ({ const Value t210212[] = {TX(12891), (truthy(get(A3_84871, NM(299), SITE(130210))) ? ({ const Value t210213 = get(A3_84871, NM(299), SITE(130208)); ({ const Value t210214[] = {s2_84874}; invoke(t210213, NM(307), SITE(130209), t210214, uint32_t(1)); }); }) : listed({add(element(D9_84885, 0.0), Value((0.4 * g_84886))), add(element(D9_84885, 1.0), Value((0.335 * g_84886))), add(element(D9_84885, 2.0), Value((0.25 * g_84886)))}))}; invoke(t210211, NM(162), SITE(130211), t210212, uint32_t(2)); }); });
(void)({ const Value t210215 = gl_84875; ({ const Value t210216[] = {TX(12892), listed({Value(0.0), Value(0.0), Value(G.FAR10_3806), Value(0.0)})}; invoke(t210215, NM(162), SITE(130212), t210216, uint32_t(2)); }); });
(void)({ const Value t210217 = gl_84875; ({ const Value t210218[] = {get(self, NM(104), SITE(130213))}; invoke(t210217, NM(899), SITE(130214), t210218, uint32_t(1)); }); });
(void)({ const Value t210219 = gl_84875; ({ const Value t210220[] = {TX(2382), d_84883, Value(j_84884)}; invoke(t210219, NM(768), SITE(130215), t210220, uint32_t(3)); }); });
return lengthOf(l_84879, SITE(130216));
}
// v 127603
Value w14671(const Call& c) { (void)c;     Value t_85836 = c[0]; 
return ({ const Value t212928 = get(t_85836, NM(28), SITE(132750)); truthy(t212928) ? t212928 : Value(0.0); });
}
// show 128576
Value w14765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_86376 = c[0]; Value what_86377 = c[1]; Value x_86378 = c[2]; Value y_86379 = c[3]; Value h4_86380 = c[4]; Value col_86381 = c[5]; 
if (({ double t214026 = (num(h4_86380) * num(get(p_86376, NM(3175), SITE(133780)))); (t214026 < (G.LEAST_3869 * 0.98)); })) {
return undefined;
}
Value s2_86382 = (equal(what_86377, TX(12951)) ? ({ const Value t214027 = self; invoke(t214027, NM(2490), SITE(133781), nullptr, uint32_t(0)); }) : ({ const Value t214028 = self; invoke(t214028, NM(3194), SITE(133782), nullptr, uint32_t(0)); })); double w_86383 = (num(h4_86380) * 0.74); Value o_86384 = made(SHAPE(1134), {Value(0.06)});
if (equal(what_86377, TX(12951))) {
{
(void)({ const Value t214029 = p_86376; ({ const Value t214030[] = {({ const Value t214031 = s2_86382; ({ const Value t214032[] = {Value(0.0), Value((-2.0))}; invoke(t214031, NM(197), SITE(133783), t214032, uint32_t(2)); }); }), Value((num(x_86378) - (w_86383 * 0.3))), y_86379, h4_86380, col_86381, Value(0.0), ({ Obj* t214033 = object(2); copyInto(t214033, o_86384); t214033->put(NM(242), Value(1.0)); Value{t214033}; })}; invoke(t214029, NM(2472), SITE(133784), t214030, uint32_t(7)); }); });
(void)({ const Value t214034 = p_86376; ({ const Value t214035[] = {({ const Value t214036 = s2_86382; ({ const Value t214037[] = {Value((-2.0))}; invoke(t214036, NM(197), SITE(133785), t214037, uint32_t(1)); }); }), add(x_86378, Value((w_86383 * 0.3))), y_86379, h4_86380, col_86381, Value(0.0), ({ Obj* t214038 = object(2); copyInto(t214038, o_86384); t214038->put(NM(242), Value((-1.0))); Value{t214038}; })}; invoke(t214034, NM(2472), SITE(133786), t214035, uint32_t(7)); }); });
for (Walk t214039(listed({Value((-1.0)), Value(1.0)})); t214039.next();) { Value m3_86388 = t214039.now();
(void)({ const Value t214040 = p_86376; ({ const Value t214041[] = {x_86378, add(y_86379, Value(((num(m3_86388) * num(h4_86380)) * 0.2))), Value((num(h4_86380) * 0.08)), col_86381}; invoke(t214040, NM(215), SITE(133787), t214041, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t214044 = listOf(({ const Value t214042 = s2_86382; ({ const Value t214043[] = {TX(2645)}; invoke(t214042, NM(45), SITE(133788), t214043, uint32_t(1)); }); })); Value a2_86385 = element(t214044, 0.0); Value b_86386 = element(t214044, 1.0); double all6_86387 = (num(({ Value t214045 = lengthOf(a2_86385, SITE(133789)); add(t214045, Value((truthy(b_86386) ? 1.0 : 0.0))); })) * w_86383);
(void)({ const Value t214046 = p_86376; ({ const Value t214047[] = {a2_86385, Value(({ Value t214048 = add(x_86378, Value((all6_86387 / 2.0))); (num(t214048) - (truthy(b_86386) ? (w_86383 * 1.15) : 0.0)); })), y_86379, h4_86380, col_86381, Value(0.0), ({ Obj* t214049 = object(2); copyInto(t214049, o_86384); t214049->put(NM(242), Value(1.0)); Value{t214049}; })}; invoke(t214046, NM(2472), SITE(133790), t214047, uint32_t(7)); }); });
if (truthy(b_86386)) {
{
(void)({ const Value t214050 = p_86376; ({ const Value t214051[] = {b_86386, Value((num(add(x_86378, Value((all6_86387 / 2.0)))) - (w_86383 * 0.8))), y_86379, h4_86380, col_86381, Value(0.0), ({ Obj* t214052 = object(2); copyInto(t214052, o_86384); t214052->put(NM(242), Value((-1.0))); Value{t214052}; })}; invoke(t214050, NM(2472), SITE(133791), t214051, uint32_t(7)); }); });
(void)({ const Value t214053 = p_86376; ({ const Value t214054[] = {Value((num(add(x_86378, Value((all6_86387 / 2.0)))) - (w_86383 * 0.96))), add(y_86379, Value((num(h4_86380) * 0.45))), Value((num(h4_86380) * 0.09)), col_86381}; invoke(t214053, NM(215), SITE(133792), t214054, uint32_t(4)); }); });
}
}
return undefined;
}
// door 129045
Value w14832(const Call& c) { (void)c;     Value D9_86688 = c[0]; 
(void)({ const Value t214767 = D9_86688; ({ const Value t214768[] = {TX(13058), Value(0.5), TX(1414), Value(0.7)}; invoke(t214767, NM(168), SITE(134182), t214768, uint32_t(4)); }); });
(void)({ const Value t214769 = D9_86688; ({ const Value t214770[] = {TX(13059), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t214769, NM(166), SITE(134183), t214770, uint32_t(2)); }); });
(void)({ const Value t214771 = D9_86688; ({ const Value t214772[] = {TX(13059), listed({listed({Value(0.0), TX(1557), Value(0.08)}), listed({Value(0.5), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.35)})})}; invoke(t214771, NM(201), SITE(134184), t214772, uint32_t(2)); }); });
(void)({ const Value t214773 = D9_86688; ({ const Value t214774[] = {TX(13059), Value(0.4), TX(1414), Value(0.7)}; invoke(t214773, NM(313), SITE(134185), t214774, uint32_t(4)); }); });
(void)({ const Value t214775 = D9_86688; ({ const Value t214776[] = {({ const Value t214777 = D9_86688; ({ const Value t214778[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t214777, NM(212), SITE(134186), t214778, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t214775, NM(166), SITE(134187), t214776, uint32_t(2)); }); });
(void)({ const Value t214779 = D9_86688; ({ const Value t214780[] = {({ const Value t214781 = D9_86688; ({ const Value t214782[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t214781, NM(212), SITE(134188), t214782, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t214779, NM(166), SITE(134189), t214780, uint32_t(4)); }); });
(void)({ const Value t214783 = D9_86688; ({ const Value t214784[] = {TX(13060), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t214783, NM(166), SITE(134190), t214784, uint32_t(4)); }); });
(void)({ const Value t214785 = D9_86688; ({ const Value t214786[] = {TX(13061), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t214785, NM(168), SITE(134191), t214786, uint32_t(5)); }); });
(void)({ const Value t214787 = D9_86688; ({ const Value t214788[] = {({ const Value t214789 = D9_86688; ({ const Value t214790[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t214789, NM(40), SITE(134192), t214790, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214787, NM(166), SITE(134193), t214788, uint32_t(2)); }); });
(void)({ const Value t214791 = D9_86688; ({ const Value t214792[] = {({ const Value t214793 = D9_86688; ({ const Value t214794[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t214793, NM(40), SITE(134194), t214794, uint32_t(3)); }); }), Value(0.4), TX(2448), Value(0.35)}; invoke(t214791, NM(313), SITE(134195), t214792, uint32_t(4)); }); });
(void)({ const Value t214795 = D9_86688; ({ const Value t214796[] = {TX(13062), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214795, NM(166), SITE(134196), t214796, uint32_t(2)); }); });
(void)({ const Value t214797 = D9_86688; ({ const Value t214798[] = {TX(13062), Value(0.35), TX(1414), Value(0.7)}; invoke(t214797, NM(313), SITE(134197), t214798, uint32_t(4)); }); });
return undefined;
}
// able 134434
Value w15203(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_3857, undefined, nullptr, uint32_t(0));
}
// function 134572
Value w15228(const Call& c) { Globals& G = *now_; (void)c;   const Value l_88869 = c.fn->held_()[0]; const Value r_88870 = c.fn->held_()[1];  Value v_88871 = c[0]; const Value t221690 = listOf(c[1]); Value x_88872 = element(t221690, 0.0); Value y_88873 = element(t221690, 1.0); Value q2_88874 = element(t221690, 2.0); 
double d_88875 = std::fabs((num(({ const Value t221691[] = {x_88872, l_88869, r_88870}; call(G.clamp20_4074, undefined, t221691, uint32_t(3)); })) - num(x_88872)));
return (less(Value(d_88875), q2_88874, 0) ? Value(Jmin(num(v_88871), (num(y_88873) - std::sqrt(((num(q2_88874) * num(q2_88874)) - (d_88875 * d_88875)))))) : v_88871);
}
// free 134578
Value w15229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_88876 = c[0]; Value t_88877 = c[1]; Value r_88878 = c[2]; Value b_88879 = c[3]; 
return (truthy(get(self, NM(2300), SITE(139473))) ? ({ const Value t221693 = ({ const Value t221692 = get(get(self, NM(3204), SITE(139470)), NM(779), SITE(139471)); truthy(t221692) ? t221692 : Value(array()); }); ({ const Value t221694[] = {Value(function(w15230, "", 2, {t_88877, b_88879, r_88878}, 2)), l_88876}; invoke(t221693, NM(478), SITE(139472), t221694, uint32_t(2)); }); }) : l_88876);
}
// again 136074
Value w15396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t223627 = self; invoke(t223627, NM(1254), SITE(141496), nullptr, uint32_t(0)); });
(void)({ const double t223628 = 0.0; set(self, NM(2035), Value(t223628), SITE(141497)); t223628; });
(void)({ const double t223629 = 0.0; set(self, NM(3391), Value(t223629), SITE(141498)); t223629; });
(void)({ const Value t223632 = ({ const Value t223630 = get(self, NM(424), SITE(141499)); ({ const Value t223631[] = {Value(function(w15397, "", 1, {}, 2))}; invoke(t223630, NM(4), SITE(141500), t223631, uint32_t(1)); }); }); set(self, NM(424), t223632, SITE(141501)); t223632; });
double one7_89412 = 0.0;
for (Walk t223633(({ Arr* t223634 = array(1); spread(t223634, get(self, NM(1341), SITE(141502))); Value{t223634}; })); t223633.next();) { Value v_89414 = t223633.now();
if ((({ Value t223635 = get(v_89414, NM(484), SITE(141503)); (num(t223635) - num(get(self, NM(104), SITE(141504)))); }) > 2.5)) {
(void)({ const Value t223636 = self; ({ const Value t223637[] = {v_89414, Value((truthy(({ const double t223638 = one7_89412; one7_89412 = (t223638 + 1.0); t223638; })) ? 0.9 : 2.5))}; invoke(t223636, NM(893), SITE(141505), t223637, uint32_t(2)); }); });
}
}
return undefined;
}
// start 136500
Value w15440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89567 = c[0]; 
if (((less(get(self, NM(3391), SITE(142130)), Value(0.5), 1) && !truthy(get(p_89567, NM(3405), SITE(142131)))) && less(get(p_89567, NM(3417), SITE(142132)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(2035), SITE(142133)), Value(0.5), 1) && less(get(p_89567, NM(3417), SITE(142134)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t224336 = equal(get(p_89567, NM(3417), SITE(142135)), Value(0.0)); !t224336 ? Value(t224336) : lengthOf(get(self, NM(1341), SITE(142136)), SITE(142137)); }))) {
return undefined;
}
if (truthy(({ const Value t224343 = ({ const Value t224340 = ({ const Value t224337 = get(get(self, NM(919), SITE(142138)), NM(1187), SITE(142139)); !truthy(t224337) ? t224337 : Value(!truthy(get(get(self, NM(919), SITE(142140)), NM(1950), SITE(142141)))); }); !truthy(t224340) ? t224340 : Value(!truthy(({ const Value t224338 = G.SAD_4132; ({ const Value t224339[] = {get(get(p_89567, NM(110), SITE(142142)), NM(1995), SITE(142143))}; invoke(t224338, NM(10), SITE(142144), t224339, uint32_t(1)); }); }))); }); !truthy(t224343) ? t224343 : Value(!truthy(({ const Value t224341 = listed({TX(13521), TX(13523)}); ({ const Value t224342[] = {get(get(p_89567, NM(110), SITE(142145)), NM(1995), SITE(142146))}; invoke(t224341, NM(249), SITE(142147), t224342, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t224347 = ({ const Value t224344 = get(get(p_89567, NM(110), SITE(142148)), NM(889), SITE(142149)); !truthy(t224344) ? t224344 : Value(less(get(p_89567, NM(3417), SITE(142150)), Value(3.0), 0)); }); !truthy(t224347) ? t224347 : ({ const Value t224345 = self; ({ const Value t224346[] = {get(p_89567, NM(110), SITE(142151))}; invoke(t224345, NM(3431), SITE(142152), t224346, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t224351 = ({ const Value t224349 = ({ const Value t224348 = get(self, NM(3432), SITE(142153)); truthy(t224348) ? t224348 : Value(array()); }); ({ const Value t224350[] = {Value(function(w15441, "", 1, {self}, 2))}; invoke(t224349, NM(4), SITE(142154), t224350, uint32_t(1)); }); }); set(self, NM(3432), t224351, SITE(142155)); t224351; });
if ((less(get(p_89567, NM(3417), SITE(142156)), Value(2.0), 0) && ({ Value t224353 = lengthOf(get(self, NM(3432), SITE(142157)), SITE(142158)); less(t224353, ({ Value t224352 = listed({Value(9.0), Value(13.0)}); element(t224352, get(p_89567, NM(3417), SITE(142159))); }), 3); }))) {
return undefined;
}
Value many4_89568 = element(({ Value t224354 = G.KIND12_4130; element(t224354, get(get(p_89567, NM(110), SITE(142160)), NM(1995), SITE(142161))); }), 3.0); Value out8_89569 = Value(array()); bool shock_89570 = less(get(p_89567, NM(3417), SITE(142162)), Value(2.0), 1); Value young_89571 = Value(function(w15442, "young", 1, {Value(shock_89570), self}, 2)); Value same_89572 = ({ const Value t224357 = ({ const Value t224355 = get(self, NM(1341), SITE(142163)); ({ const Value t224356[] = {Value(function(w15443, "", 1, {many4_89568}, 2))}; invoke(t224355, NM(4), SITE(142164), t224356, uint32_t(1)); }); }); ({ const Value t224358[] = {Value(function(w15444, "", 2, {}, 2))}; invoke(t224357, NM(21), SITE(142165), t224358, uint32_t(1)); }); });
if (truthy(many4_89568)) {
for (Walk t224359(same_89572); t224359.next();) { Value v2_89579 = t224359.now();
{
if (({ Value t224364 = ({ const Value t224360 = G.SAD_4132; ({ const Value t224361[] = {get(v2_89579, NM(1995), SITE(142166))}; invoke(t224360, NM(10), SITE(142167), t224361, uint32_t(1)); }); }); !equal(t224364, ({ const Value t224362 = G.SAD_4132; ({ const Value t224363[] = {get(get(p_89567, NM(110), SITE(142168)), NM(1995), SITE(142169))}; invoke(t224362, NM(10), SITE(142170), t224363, uint32_t(1)); }); })); })) {
(void)({ const Value t224365 = out8_89569; ({ const Value t224366[] = {listed({v2_89579, Value(0.6)})}; invoke(t224365, NM(5), SITE(142171), t224366, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_89567, NM(2443), SITE(142172))) && ({ Value t224367 = get(v2_89579, NM(3417), SITE(142173)); less(t224367, get(p_89567, NM(3417), SITE(142174)), 0); }))) {
(void)({ const Value t224368 = out8_89569; ({ const Value t224369[] = {listed({v2_89579, Value((({ Value t224370 = get(v2_89579, NM(1995), SITE(142175)); equal(t224370, get(get(p_89567, NM(110), SITE(142176)), NM(1995), SITE(142177))); }) ? 0.95 : 0.7))})}; invoke(t224368, NM(5), SITE(142178), t224369, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t224372 = ({ Value t224371 = lengthOf(same_89572, SITE(142179)); (num(t224371) - num(lengthOf(out8_89569, SITE(142180)))); }); (t224372 >= (truthy(many4_89568) ? 3.0 : 2.0)); })) {
{
Value v2_89580 = ({ const Value t224373 = same_89572; ({ const Value t224374[] = {Value(function(w15445, "", 1, {out8_89569}, 2))}; invoke(t224373, NM(332), SITE(142181), t224374, uint32_t(1)); }); });
if (({ Value t224375 = get(v2_89580, NM(3417), SITE(142182)); less(t224375, get(p_89567, NM(3417), SITE(142183)), 1); })) {
return undefined;
}
(void)({ const Value t224376 = out8_89569; ({ const Value t224377[] = {listed({v2_89580, Value(0.5)})}; invoke(t224376, NM(5), SITE(142184), t224377, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t224378 = out8_89569; ({ const Value t224379[] = {Value(function(w15447, "", 1, {young_89571}, 2))}; invoke(t224378, NM(8), SITE(142185), t224379, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t224382 = get(p_89567, NM(2443), SITE(142186)); truthy(t224382) ? t224382 : Value(less(({ const Value t224381 = add(({ const Value t224380 = get(p_89567, NM(1624), SITE(142187)); truthy(t224380) ? t224380 : Value(0.0); }), Value(1.0)); set(p_89567, NM(1624), t224381, SITE(142188)); t224381; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t224383 = add(get(self, NM(104), SITE(142189)), Value(0.7)); set(p_89567, NM(6), t224383, SITE(142190)); t224383; });
(void)({ const Value t224384 = get(self, NM(424), SITE(142191)); ({ const Value t224385[] = {p_89567}; invoke(t224384, NM(5), SITE(142192), t224385, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t224386(out8_89569); t224386.next();) { const Value t224387 = listOf(t224386.now()); Value v2_89584 = element(t224387, 0.0); Value f3_89585 = element(t224387, 1.0);
(void)({ const Value t224388 = self; ({ const Value t224389[] = {v2_89584, f3_89585}; invoke(t224388, NM(893), SITE(142193), t224389, uint32_t(2)); }); });
}
Value v_89573 = made(SHAPE(2145), {get(get(p_89567, NM(110), SITE(142194)), NM(1), SITE(142195)), get(get(p_89567, NM(110), SITE(142196)), NM(1995), SITE(142197)), get(p_89567, NM(3417), SITE(142198)), many4_89568, get(self, NM(104), SITE(142199)), ({ Value t224392 = get(self, NM(104), SITE(142200)); add(t224392, Value(({ double t224391 = ({ Value t224390 = get(get(p_89567, NM(110), SITE(142201)), NM(11), SITE(142202)); (num(t224390) / num(get(p_89567, NM(1569), SITE(142203)))); }); Jmin(t224391, num(get(p_89567, NM(894), SITE(142204)))); }))); }), p_89567});
(void)({ const Value t224393 = get(self, NM(1341), SITE(142205)); ({ const Value t224394[] = {v_89573}; invoke(t224393, NM(5), SITE(142206), t224394, uint32_t(1)); }); });
(void)({ const Value t224395 = get(self, NM(3432), SITE(142207)); ({ const Value t224396[] = {get(self, NM(104), SITE(142208))}; invoke(t224395, NM(5), SITE(142209), t224396, uint32_t(1)); }); });
(void)({ Value t224398 = get(self, NM(3388), SITE(142211)); Value t224399 = get(v_89573, NM(1), SITE(142212)); ({ const Value t224397 = get(self, NM(104), SITE(142210)); put(t224398, t224399, t224397); t224397; }); });
if (truthy(get(get(p_89567, NM(110), SITE(142213)), NM(889), SITE(142214)))) {
{
(void)({ const Value t224400 = get(self, NM(3389), SITE(142215)); ({ const Value t224401[] = {get(self, NM(104), SITE(142216))}; invoke(t224400, NM(5), SITE(142217), t224401, uint32_t(1)); }); });
(void)({ Value t224403 = get(self, NM(1939), SITE(142219)); Value t224404 = get(get(p_89567, NM(110), SITE(142220)), NM(947), SITE(142221)); ({ const Value t224402 = get(self, NM(104), SITE(142218)); put(t224403, t224404, t224402); t224402; }); });
}
}
(void)({ Value t224406; t224406 = ({ const Value t224407 = self; const Value t224408 = get(t224407, NM(1839), SITE(142222)); if (t224408.none()) goto L224405; ({ const Value t224409[] = {made(SHAPE(2146), {get(self, NM(104), SITE(142223)), get(self, NM(311), SITE(142224)), get(v_89573, NM(1), SITE(142225)), get(v_89573, NM(1995), SITE(142226)), get(v_89573, NM(3417), SITE(142227)), get(get(p_89567, NM(110), SITE(142228)), NM(160), SITE(142229)), get(get(p_89567, NM(110), SITE(142230)), NM(1022), SITE(142231)), Value(({ Value t224410 = get(v_89573, NM(484), SITE(142232)); (num(t224410) - num(get(v_89573, NM(80), SITE(142233)))); })), get(p_89567, NM(883), SITE(142234)), get(self, NM(2396), SITE(142235)), get(self, NM(3391), SITE(142236)), get(self, NM(2035), SITE(142237)), get(p_89567, NM(2443), SITE(142238)), get(get(p_89567, NM(110), SITE(142239)), NM(889), SITE(142240)), get(get(p_89567, NM(110), SITE(142241)), NM(947), SITE(142242)), get(p_89567, NM(718), SITE(142243)), get(p_89567, NM(312), SITE(142244))})}; call(t224408, t224407, t224409, uint32_t(1)); }); }); L224405: t224406; });
(void)({ const Value t224411 = self; ({ const Value t224412[] = {v_89573}; invoke(t224411, NM(2017), SITE(142245), t224412, uint32_t(1)); }); });
return undefined;
}
// function 136880
Value w15508(const Call& c) { Globals& G = *now_; (void)c;     Value e_89738 = c[0]; 
return Value(({ double t225056 = ({ double t225054 = ({ Value t225051 = ({ Value t225048 = ({ const Value t225045[] = {e_89738, TX(2006)}; call(G.at11_4146, undefined, t225045, uint32_t(2)); }); add(t225048, Value(({ double t225047 = (0.6 * num(({ const Value t225046[] = {e_89738, TX(13550), TX(154)}; call(G.at11_4146, undefined, t225046, uint32_t(3)); }))); (t225047 * num(get(e_89738, NM(1599), SITE(142810)))); }))); }); (num(t225051) * num(({ Value t225050 = ({ double t225049 = (num(get(e_89738, NM(3473), SITE(142811))) * 1.2); add(Value(t225049), get(e_89738, NM(300), SITE(142812))); }); add(t225050, Value((0.25 * num(get(e_89738, NM(231), SITE(142813)))))); }))); }); (t225054 * num(({ const Value t225052 = e_89738; ({ const Value t225053[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t225052, NM(374), SITE(142814), t225053, uint32_t(3)); }); }))); }); (t225056 * num(({ const Value t225055[] = {get(e_89738, NM(84), SITE(142815)), Value(10.0), Value(15.0)}; call(G.up3_4144, undefined, t225055, uint32_t(3)); }))); }));
}
// function 136973
Value w15595(const Call& c) { Globals& G = *now_; (void)c;     Value e_89825 = c[0]; 
return Value(({ Value t225654 = ({ const Value t225651[] = {e_89825, TX(1969), TX(168), TX(7724)}; call(G.at11_4146, undefined, t225651, uint32_t(4)); }); (num(t225654) * num(({ const Value t225652 = e_89825; ({ const Value t225653[] = {Value((-1.0)), Value(5.0)}; invoke(t225652, NM(357), SITE(143104), t225653, uint32_t(2)); }); }))); }));
}
// open7 137065
Value w15681(const Call& c) { (void)c;     Value a2_89911 = c[0]; Value b_89912 = c[1]; Value t226310 = c[2]; if (t226310.undef()) t226310 = Value(8.0); Value t_89913 = t226310; 
return Value(function(w15682, "", 1, {a2_89911, b_89912, t_89913}, 2));
}
// function 137075
Value w15690(const Call& c) { Globals& G = *now_; (void)c;     Value e_89923 = c[0]; 
return ({ const Value t226323[] = {get(e_89923, NM(84), SITE(143418)), Value(2.0), Value(6.0)}; call(G.up3_4144, undefined, t226323, uint32_t(3)); });
}
// function 137079
Value w15691(const Call& c) { Globals& G = *now_; (void)c;     Value e_89924 = c[0]; 
return Value(({ Value t226326 = ({ const Value t226324[] = {e_89924}; call(G.eve5_4162, undefined, t226324, uint32_t(1)); }); (num(t226326) * num(({ const Value t226325[] = {e_89924}; call(G.dry5_4160, undefined, t226325, uint32_t(1)); }))); }));
}
// worth 137493
Value w15879(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90164 = c[0]; 
Value V3_90165 = element(G.VOX_4172, v_90164); Value e_90166 = get(self, NM(599), SITE(144280)); Value m3_90167 = element(V3_90165, 7.0);
if ((!truthy(({ const Value t227722 = element(V3_90165, 0.0); ({ const Value t227723[] = {get(e_90166, NM(63), SITE(144281))}; invoke(t227722, NM(249), SITE(144282), t227723, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t227724 = self; ({ const Value t227725[] = {v_90164}; invoke(t227724, NM(3496), SITE(144283), t227725, uint32_t(1)); }); }), SITE(144284))))) {
return Value(0.0);
}
Value w_90168 = ({ const Value t227726 = V3_90165; const Value t227727 = element(t227726, Value(6.0)); ({ const Value t227728[] = {e_90166}; call(t227727, t227726, t227728, uint32_t(1)); }); });
if (!less(w_90168, Value(0.015), 1)) {
return Value(0.0);
}
Value wet6_90169 = ({ const Value t227729[] = {Value((num(get(e_90166, NM(83), SITE(144285))) * 2.2))}; call(G.lim4_4165, undefined, t227729, uint32_t(1)); });
(void)(w_90168 = Value(({ Value t227731 = w_90168; (num(t227731) * (1.0 - (num(wet6_90169) * (1.0 - num(({ const Value t227730 = get(m3_90167, NM(83), SITE(144286)); !t227730.none() ? t227730 : Value(1.0); })))))); })));
if (less(get(e_90166, NM(209), SITE(144287)), Value(0.2), 1)) {
(void)(w_90168 = Value((num(w_90168) * 0.35)));
}
if (truthy(({ const Value t227732 = get(e_90166, NM(3486), SITE(144288)); !truthy(t227732) ? t227732 : Value(equal(get(m3_90167, NM(3497), SITE(144289)), Value(1.0))); }))) {
(void)(w_90168 = Value((num(w_90168) * 0.35)));
}
(void)(w_90168 = Value(({ Value t227735 = w_90168; (num(t227735) * (1.0 - ({ Value t227734 = ({ const Value t227733[] = {Value(((num(get(e_90166, NM(245), SITE(144290))) - 7.0) / 6.0))}; call(G.lim4_4165, undefined, t227733, uint32_t(1)); }); (num(t227734) * (truthy(get(m3_90167, NM(3497), SITE(144291))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_90168)));
}
// function 137539
Value w15889(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_90211 = c[0]; 
return Value(!truthy(({ const Value t227884 = get(self, NM(768), SITE(144428)); ({ const Value t227885[] = {Value(function(w15890, "", 1, {g_90211}, 2))}; invoke(t227884, NM(8), SITE(144429), t227885, uint32_t(1)); }); })));
}
// function 137694
Value w15912(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_90299 = c[0]; 
return ({ const Value t228185 = ({ Value t228182 = G.CHURCH2_4175; element(t228182, get(i_90299, NM(149), SITE(144715))); }); !truthy(t228185) ? t228185 : Value((({ double t228184 = ({ Value t228183 = get(i_90299, NM(64), SITE(144716)); (num(t228183) - num(get(self, NM(1716), SITE(144717)))); }); Jhypot(t228184, num(get(i_90299, NM(88), SITE(144718)))); }) < 2400.0)); });
}
// do 137698
Value w15915(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_90302 = c.fn->held_()[0]; const Value C4_90284 = c.fn->held_()[1]; const Value L2_90305 = c.fn->held_()[2]; const Value rate_90304 = c.fn->held_()[3];   
return ({ const Value t228193 = get(self, NM(94), SITE(144728)); ({ const Value t228194[] = {made(SHAPE(2162), {k_90302, TX(13533), get(C4_90284, NM(64), SITE(144729)), get(C4_90284, NM(88), SITE(144730)), Value(25.0), Value(({ Value t228198 = ({ const Value t228195 = self; ({ const Value t228196[] = {L2_90305, get(C4_90284, NM(64), SITE(144731)), get(C4_90284, NM(88), SITE(144732)), Value(25.0)}; invoke(t228195, NM(3501), SITE(144733), t228196, uint32_t(4)); }); }); (num(t228198) - (0.8 * num(({ const Value t228197 = self; invoke(t228197, NM(1250), SITE(144734), nullptr, uint32_t(0)); })))); })), rate_90304})}; invoke(t228193, NM(869), SITE(144735), t228194, uint32_t(1)); }); });
}
// landOf2 137934
Value w15938(const Call& c) { Globals& G = *now_; (void)c;     Value l_90422 = c[0]; 
return (truthy(({ const Value t228597 = G.LANDS4_4183; ({ const Value t228598[] = {l_90422}; invoke(t228597, NM(249), SITE(145137), t228598, uint32_t(1)); }); })) ? l_90422 : ({ const Value t228596 = element(G.ALSO_4184, l_90422); truthy(t228596) ? t228596 : TX(12); }));
}
// drop 138498
Value w16001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90641 = c[0]; Value t229447 = c[1]; if (t229447.undef()) t229447 = Value(0.3); Value s2_90642 = t229447; 
Value i_90643 = ({ const Value t229448 = get(self, NM(1341), SITE(145929)); ({ const Value t229449[] = {v_90641}; invoke(t229448, NM(334), SITE(145930), t229449, uint32_t(1)); }); });
if (less(i_90643, Value(0.0), 3)) {
(void)({ const Value t229450 = get(self, NM(1341), SITE(145931)); ({ const Value t229451[] = {i_90643, Value(1.0)}; invoke(t229450, NM(292), SITE(145932), t229451, uint32_t(2)); }); });
}
(void)({ const bool t229452 = true; set(v_90641, NM(2029), Value(t229452), SITE(145933)); t229452; });
if (truthy(get(v_90641, NM(603), SITE(145934)))) {
{ try {
Value a2_90644 = get(get(self, NM(3433), SITE(145935)), NM(3434), SITE(145936));
(void)({ const Value t229454 = get(get(v_90641, NM(603), SITE(145937)), NM(603), SITE(145938)); ({ const Value t229455[] = {a2_90644}; invoke(t229454, NM(3435), SITE(145939), t229455, uint32_t(1)); }); });
(void)({ const Value t229456 = get(get(v_90641, NM(603), SITE(145940)), NM(603), SITE(145941)); ({ const Value t229457[] = {Value(0.0), a2_90644, Value((num(s2_90642) / 4.0))}; invoke(t229456, NM(3436), SITE(145942), t229457, uint32_t(3)); }); });
(void)({ const Value t229458 = get(v_90641, NM(824), SITE(145943)); ({ const Value t229459[] = {add(a2_90644, Value((num(s2_90642) * 1.3)))}; invoke(t229458, NM(924), SITE(145944), t229459, uint32_t(1)); }); });
}
 catch (Thrown& t229453) { (void)t229453; 
} }
}
return undefined;
}
// function 138531
Value w16006(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_90647 = c.fn->held_()[0];  Value x_90650 = c[0]; 
if (!truthy(x_90650)) {
(void)({ const Value t229502 = get(self, NM(2778), SITE(145984)); ({ const Value t229503[] = {id_90647}; invoke(t229502, NM(476), SITE(145985), t229503, uint32_t(1)); }); });
}
return x_90650;
}
// F6 138571
Value f16015(Value type_90666, Value f3_90667, Value q2_90668, Value c2_90657) { 
Value b_90669 = ({ const Value t229622 = c2_90657; invoke(t229622, NM(3453), SITE(146131), nullptr, uint32_t(0)); });
(void)({ const Value t229623 = type_90666; set(b_90669, NM(68), t229623, SITE(146132)); t229623; });
(void)({ const Value t229624 = f3_90667; set(get(b_90669, NM(3454), SITE(146133)), NM(475), t229624, SITE(146134)); t229624; });
if (truthy(q2_90668)) {
(void)({ const Value t229625 = q2_90668; set(get(b_90669, NM(1135), SITE(146135)), NM(475), t229625, SITE(146136)); t229625; });
}
return b_90669;
}
// G15 138934
Value f16038(Value n4_90821, double v_90822, double s2_90823, Value a2_90808) { if (missing(s2_90823)) s2_90823 = 0.5; 
return ({ const Value t230124 = get(n4_90821, NM(603), SITE(146603)); ({ const Value t230125[] = {Value(v_90822), a2_90808, Value(s2_90823)}; invoke(t230124, NM(3436), SITE(146604), t230125, uint32_t(3)); }); });
}
// function 139451
Value w16115(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who4_91079 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_91093 = c[0]; 
return (equal(Value(kindOf(w_91093)), TX(1736)) ? w_91093 : (truthy(get(w_91093, NM(2531), SITE(147252))) ? ({ const Value t230859 = self; ({ const Value t230860[] = {who4_91079->v, w_91093}; invoke(t230859, NM(1180), SITE(147250), t230860, uint32_t(2)); }); }) : ({ const Value t230861 = self; ({ const Value t230862[] = {who4_91079->v, w_91093}; invoke(t230861, NM(899), SITE(147251), t230862, uint32_t(2)); }); })));
}
// act5 139713
Value f16154(Value pose3_91210, double s3_91211, Value has8_91212) { if (missing(has8_91212)) has8_91212 = TX(26); 
return made(SHAPE(2236), {pose3_91210, Value(s3_91211), has8_91212});
}
// foot7 139886
Value f16171(Value a2_91309, Value b_91310, Value l_91311, Value al_91312, Value x_91279, Value k_91282) { if (missing(al_91312)) al_91312 = Value(0.4); 
return ({ double t231707 = Jmax(2.0, (0.07 * num(k_91282))); f1710(x_91279, a2_91309, b_91310, l_91311, Value(t231707), listed({Value(8.0), Value(12.0), Value(14.0)}), al_91312); });
}
Value w16171(const Call& c) { (void)c; const Value x_91279 = c.fn->held_()[0]; const Value k_91282 = c.fn->held_()[1]; return Value(f16171(c[0], c[1], c[2], c[3], x_91279, k_91282)); }
// function 140873
Value w16224(const Call& c) { (void)c;     Value __91668 = c[0]; Value a2_91669 = c[1]; Value b_91670 = c[2]; Value c2_91671 = c[3]; 
return add(TX(1331), ({ const Value t232689 = ({ const Value t232687 = listed({a2_91669, b_91670, c2_91671}); ({ const Value t232688[] = {Value(function(w16225, "", 1, {}, 2))}; invoke(t232687, NM(41), SITE(148812), t232688, uint32_t(1)); }); }); ({ const Value t232690[] = {TX(26)}; invoke(t232689, NM(42), SITE(148813), t232690, uint32_t(1)); }); }));
}
// watch 141964
Value w16344(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_92298 = c[0]; 
(void)({ const double t234220 = ({ const double t234219 = ({ const double t234218 = ({ const double t234217 = 0.0; set(self, NM(1078), Value(t234217), SITE(150347)); t234217; }); set(self, NM(3596), Value(t234218), SITE(150348)); t234218; }); set(self, NM(70), Value(t234219), SITE(150349)); t234219; }); set(self, NM(812), Value(t234220), SITE(150350)); t234220; });
Box* at14_92299 = box(null); Box* tap_92300 = box(Value(0.0));
(void)({ const Value t234221 = TX(196); set(get(el2_92298, NM(46), SITE(150351)), NM(3597), t234221, SITE(150352)); t234221; });
Value end_92301 = Value(function(w16345, "end", 1, {Value(reinterpret_cast<uint64_t>(at14_92299), 0), Value(reinterpret_cast<uint64_t>(tap_92300), 0), self}, 2));
Box* go4_92302 = box(null);
(void)({ const Value t234222 = el2_92298; ({ const Value t234223[] = {TX(4448), Value(function(w16346, "", 1, {Value(reinterpret_cast<uint64_t>(go4_92302), 0), Value(reinterpret_cast<uint64_t>(at14_92299), 0), el2_92298, self}, 2))}; invoke(t234222, NM(2247), SITE(150353), t234223, uint32_t(2)); }); });
(void)({ const Value t234224 = el2_92298; ({ const Value t234225[] = {TX(4449), Value(function(w16347, "", 1, {Value(reinterpret_cast<uint64_t>(go4_92302), 0), Value(reinterpret_cast<uint64_t>(at14_92299), 0), self}, 2))}; invoke(t234224, NM(2247), SITE(150354), t234225, uint32_t(2)); }); });
(void)({ const Value t234226 = el2_92298; ({ const Value t234227[] = {TX(4450), end_92301}; invoke(t234226, NM(2247), SITE(150355), t234227, uint32_t(2)); }); });
(void)({ const Value t234228 = el2_92298; ({ const Value t234229[] = {TX(4451), end_92301}; invoke(t234228, NM(2247), SITE(150356), t234229, uint32_t(2)); }); });
return undefined;
}
// on13 143053
bool f16471(Value i_92753, Value p_92745) { Globals& G = *now_; 
return (({ Value t235738 = ({ const Value t235737 = ({ Value t235735; t235735 = ({ const Value t235736 = element(get(p_92745, NM(2428), SITE(152059)), i_92753); if (t235736.none()) goto L235734; get(t235736, NM(475), SITE(152060)); }); L235734: t235735; }); truthy(t235737) ? t235737 : Value(0.0); }); less(t235738, Value(G.ON_4313), 1); }) || !!truthy(({ Value t235740; t235740 = ({ const Value t235741 = element(get(p_92745, NM(2428), SITE(152061)), i_92753); if (t235741.none()) goto L235739; get(t235741, NM(3614), SITE(152062)); }); L235739: t235740; })));
}
// hit 143820
Value w16505(const Call& c) { (void)c;     Value s2_92833 = c[0]; Value p_92834 = c[1]; 
return Value(less(Value(f4648(s2_92833)), p_92834, 0));
}
// function 144253
Value w16583(const Call& c) { (void)c;     Value h4_93001 = c[0]; 
return ({ const bool t236207 = less(get(h4_93001, NM(97), SITE(152398)), Value(0.0), 1); !t236207 ? Value(t236207) : get(h4_93001, NM(18), SITE(152399)); });
}
// wayOf 144316
Value w16610(const Call& c) { Globals& G = *now_; (void)c;     Value km_93038 = c[0]; 
return Value(Jmax(num(km_93038), ({ double t236324 = G.EVENINGKM_4464; Jmin(t236324, (num(km_93038) * G.STAND3_4465)); })));
}
// ok 144672
Value w16662(const Call& c) { (void)c;     Value s2_93099 = c[0]; 
return ({ const Value t236417 = get(s2_93099, NM(1375), SITE(152553)); ({ const Value t236418[] = {Value(function(w16663, "", 1, {s2_93099}, 2))}; invoke(t236417, NM(8), SITE(152554), t236418, uint32_t(1)); }); });
}
// title 144680
Value w16693(const Call& c) { (void)c;      
return TX(13958);
}
// hopeless 145581
Value w16810(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93416 = c[0]; 
return Value((((!!truthy(get(s2_93416, NM(1887), SITE(153488))) && less(get(get(s2_93416, NM(1887), SITE(153489)), NM(37), SITE(153490)), Value(4000.0), 1)) && ({ Value t237648 = get(get(s2_93416, NM(1887), SITE(153491)), NM(37), SITE(153492)); less(t237648, Value((num(({ const Value t237645[] = {({ const Value t237646 = get(s2_93416, NM(1375), SITE(153493)); ({ const Value t237647[] = {G.worth_6244}; invoke(t237646, NM(41), SITE(153494), t237647, uint32_t(1)); }); })}; call(G.sum3_4332, undefined, t237645, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_93416, NM(864), SITE(153495)), Value(300.0), 0)));
}
// function 145819
Value w16834(const Call& c) { Globals& G = *now_; (void)c;   const double mine5_93457 = num(c.fn->held_()[0]);  Value i2_93460 = c[0]; 
return ({ const Value t237732 = ({ const Value t237731 = element(G.T3_4349, i2_93460); !truthy(t237731) ? t237731 : Value(((num(element(get(element(G.T3_4349, i2_93460), NM(1811), SITE(153581)), 2.0)) / mine5_93457) > 0.9)); }); !truthy(t237732) ? t237732 : Value(((num(element(get(element(G.T3_4349, i2_93460), NM(1811), SITE(153582)), 2.0)) / mine5_93457) < 1.3)); });
}
// function 146646
Value w16868(const Call& c) { (void)c;     Value x_93536 = c[0]; 
return get(x_93536, NM(529), SITE(153860));
}
// function 146734
Value w16916(const Call& c) { Globals& G = *now_; (void)c;     const Value t238442 = listOf(c[0]); Value k_93643 = element(t238442, 0.0); Value v_93644 = element(t238442, 1.0); 
return listed({({ const Value t238443[] = {k_93643}; call(G.cap2_4397, undefined, t238443, uint32_t(1)); }), ({ const Value t238444[] = {v_93644}; call(G.plus_4402, undefined, t238444, uint32_t(1)); })});
}
// par 146822
Value w16995(const Call& c) { Globals& G = *now_; (void)c;     Value i_93777 = c[0]; 
return element(get(element(G.T3_4349, i_93777), NM(1811), SITE(154982)), 2.0);
}
// function 147709
Value w17079(const Call& c) { (void)c;   const Value c2_93969 = c.fn->held_()[0];  Value p_93970 = c[0]; 
return ({ Value t239605 = get(c2_93969, NM(64), SITE(155734)); f4888(p_93970, Value(1.3), Value(0.95), t239605, get(c2_93969, NM(104), SITE(155735)), TX(2693)); });
}
// function 147770
Value w17097(const Call& c) { (void)c;     Value c2_94010 = c[0]; 
return ({ const Value t239699 = c2_94010; ({ const Value t239700[] = {TX(3524), Value(function(w17098, "", 1, {c2_94010}, 2))}; invoke(t239699, NM(2107), SITE(155833), t239700, uint32_t(2)); }); });
}
// function 148211
Value w17146(const Call& c) { (void)c;     Value c2_94184 = c[0]; 
return ({ const Value t240164 = get(c2_94184, NM(1471), SITE(156285)); ({ const Value t240165[] = {get(c2_94184, NM(0), SITE(156286))}; invoke(t240164, NM(2490), SITE(156287), t240165, uint32_t(1)); }); });
}
// function 149066
Value w17269(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_94419 = c.fn->held_()[0]; const Value R3_94424 = c.fn->held_()[1]; const double deck4_94422 = num(c.fn->held_()[2]);  Value p2_94426 = c[0]; 
if (!truthy(near13_94419)) {
{
(void)({ const Value t240762 = p2_94426; ({ const Value t240763[] = {Value(0.04), Value(0.14), Value(function(w17270, "", 1, {R3_94424, Value(deck4_94422)}, 2))}; invoke(t240762, NM(410), SITE(156706), t240763, uint32_t(3)); }); });
(void)({ const Value t240764 = p2_94426; ({ const Value t240765[] = {Value((-num(R3_94424))), Value(((deck4_94422 - G.DECK3_4643) + 0.03)), Value((2.0 * num(R3_94424))), Value((G.DECK3_4643 - 0.03)), TX(14783)}; invoke(t240764, NM(108), SITE(156707), t240765, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t240766[] = {p2_94426, R3_94424, Value(deck4_94422), Value(1.0)}; call(G.posts2_4671, undefined, t240766, uint32_t(4)); });
for (Walk t240767(listed({Value((-1.0)), Value(1.0)})); t240767.next();) { Value d_94428 = t240767.now();
(void)({ const Value t240768 = p2_94426; ({ const Value t240769[] = {Value(((num(d_94428) * (num(R3_94424) - 0.02)) - 0.07)), Value(((deck4_94422 - G.DECK3_4643) - 0.02)), Value(0.14), Value(0.13), TX(14774)}; invoke(t240768, NM(108), SITE(156708), t240769, uint32_t(5)); }); });
}
(void)({ const Value t240770 = p2_94426; ({ const Value t240771[] = {Value((-num(R3_94424))), Value((deck4_94422 - G.DECK3_4643)), Value((2.0 * num(R3_94424))), Value(G.DECK3_4643), ({ const Value t240772 = p2_94426; ({ const Value t240773[] = {Value(0.0), Value((deck4_94422 - G.DECK3_4643)), Value(0.0), Value(deck4_94422), listed({Value(0.0), TX(14784)}), listed({Value(0.75), TX(14785)}), listed({Value(1.0), TX(14786)})}; invoke(t240772, NM(201), SITE(156709), t240773, uint32_t(7)); }); })}; invoke(t240770, NM(108), SITE(156710), t240771, uint32_t(5)); }); });
(void)({ const Value t240774 = p2_94426; ({ const Value t240775[] = {listed({listed({Value(((-num(R3_94424)) + 0.02)), Value((deck4_94422 - 0.012))}), listed({Value((num(R3_94424) - 0.02)), Value((deck4_94422 - 0.012))})}), TX(14787), Value(0.008)}; invoke(t240774, NM(168), SITE(156711), t240775, uint32_t(3)); }); });
{ double n3_94429 = 0.0;
for (; (n3_94429 < 5.0); (n3_94429 = (n3_94429 + 1.0))) {
(void)({ const Value t240777 = p2_94426; ({ const Value t240778[] = {Value((({ double t240780 = ((-num(R3_94424)) + 0.5); (t240780 + (({ double t240779 = n3_94429; (t240779 * ((2.0 * num(R3_94424)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_94422 - 0.1)), Value(0.04), Value(0.03), TX(14788), Value(0.0)}; invoke(t240777, NM(108), SITE(156712), t240778, uint32_t(6)); }); });
} }
(void)({ const Value t240781 = p2_94426; ({ const Value t240782[] = {Value(((-num(R3_94424)) - 0.02)), Value((deck4_94422 - 0.02)), Value(0.05), Value(0.09), TX(3725)}; invoke(t240781, NM(108), SITE(156713), t240782, uint32_t(5)); }); });
(void)({ const Value t240783 = p2_94426; ({ const Value t240784[] = {Value((num(R3_94424) - 0.03)), Value((deck4_94422 - 0.02)), Value(0.05), Value(0.13), TX(3725)}; invoke(t240783, NM(108), SITE(156714), t240784, uint32_t(5)); }); });
return undefined;
}
// function 149551
Value w17364(const Call& c) { (void)c;   const Value m3_94680 = c.fn->held_()[0]; const Value t_94679 = c.fn->held_()[1]; const Value t0_94673 = c.fn->held_()[2]; const Value t1_94676 = c.fn->held_()[3];  Value p_94681 = c[0]; 
return ({ const Value t241364 = p_94681; ({ const Value t241365[] = {add(get(m3_94680, NM(0), SITE(157188)), Value(0.14)), add(({ Value t241366 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t241366, (less(t_94679, add(t0_94673, Value(1.6)), 0) ? 0.0 : (less(t_94679, Value((num(t1_94676) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w17365, "", 1, {}, 2))}; invoke(t241364, NM(410), SITE(157189), t241365, uint32_t(3)); }); });
}
// extras 149654
Value w17421(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_4716;
}
// function 150129
Value w17460(const Call& c) { (void)c;     Value c2_94805 = c[0]; 
if (truthy(({ const Value t241713 = ({ const Value t241711 = listed({TX(1950), TX(3093)}); ({ const Value t241712[] = {get(get(c2_94805, NM(614), SITE(157490)), NM(909), SITE(157491))}; invoke(t241711, NM(249), SITE(157492), t241712, uint32_t(1)); }); }); truthy(t241713) ? t241713 : get(get(c2_94805, NM(64), SITE(157493)), NM(468), SITE(157494)); }))) {
return undefined;
}
{ Box* n3_94806 = box(Value(0.0));
for (bool t241714 = false;; t241714 = true) { if (t241714) { n3_94806 = box(n3_94806->v); (n3_94806->v = Value((num(n3_94806->v) + 1.0)));
 } if (!less(n3_94806->v, Value(4.0), 0)) break;
{
Value u_94807 = ({ Value t241715 = get(c2_94805, NM(104), SITE(157495)); f47(t241715, 0.08, num(n3_94806->v), Value(4.0), undefined); });
(void)({ const Value t241716 = get(c2_94805, NM(584), SITE(157496)); ({ const Value t241717[] = {({ const Value t241718 = c2_94805; ({ const Value t241719[] = {add(get(get(c2_94805, NM(614), SITE(157497)), NM(37), SITE(157498)), Value(0.55))}; invoke(t241718, NM(90), SITE(157499), t241719, uint32_t(1)); }); }), Value(({ Value t241721 = get(get(c2_94805, NM(2101), SITE(157500)), NM(67), SITE(157501)); (num(t241721) - ({ double t241720 = (1.95 + (num(u_94807) * 1.5)); (t241720 * num(get(get(c2_94805, NM(2101), SITE(157502)), NM(117), SITE(157503)))); })); })), Value(function(w17461, "", 1, {u_94807, c2_94805, Value(reinterpret_cast<uint64_t>(n3_94806), 0)}, 2))}; invoke(t241716, NM(6), SITE(157504), t241717, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 150143
Value w17465(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94820 = c[0]; 
const Value t241749 = c2_94820; needObject(t241749); Value x_94821 = get(t241749, NM(0), SITE(157523)); Value V3_94822 = get(t241749, NM(2101), SITE(157524)); Value s2_94823 = get(t241749, NM(64), SITE(157525)); Value t_94824 = get(t241749, NM(104), SITE(157526)); const Value t241750 = V3_94822; needObject(t241750); Value w_94825 = get(t241750, NM(30), SITE(157527)); Value y_94826 = get(t241750, NM(33), SITE(157528));
if (equal(get(s2_94823, NM(468), SITE(157529)), Value(1.0))) {
{
(void)({ const Value t241751 = TX(14869); set(x_94821, NM(140), t241751, SITE(157530)); t241751; });
(void)({ const double t241752 = 1.0; set(x_94821, NM(144), Value(t241752), SITE(157531)); t241752; });
(void)({ const Value t241753 = x_94821; invoke(t241753, NM(141), SITE(157532), nullptr, uint32_t(0)); });
{ double n3_94828 = 0.0;
for (; (n3_94828 < 60.0); (n3_94828 = (n3_94828 + 1.0))) {
{
double a2_94829 = ({ double t241755 = ((Jmod((n3_94828 * 61.0), 100.0) / 100.0) * num(w_94825)); (t241755 + (Jmod(n3_94828, 7.0) * 3.0)); }); double b_94830 = Jmod(({ double t241757 = ((Jmod((n3_94828 * 37.0), 100.0) / 100.0) * num(y_94826)); (t241757 + ({ double t241756 = (num(t_94824) * 6.0); (t241756 * num(get(V3_94822, NM(117), SITE(157533)))); })); }), num(y_94826));
(void)({ const Value t241758 = x_94821; ({ const Value t241759[] = {Value(a2_94829), Value(b_94830)}; invoke(t241758, NM(148), SITE(157534), t241759, uint32_t(2)); }); });
(void)({ const Value t241760 = x_94821; ({ const Value t241761[] = {Value((a2_94829 - 2.0)), Value((b_94830 + (0.16 * num(get(V3_94822, NM(117), SITE(157535))))))}; invoke(t241760, NM(147), SITE(157536), t241761, uint32_t(2)); }); });
}
} }
(void)({ const Value t241762 = x_94821; invoke(t241762, NM(145), SITE(157537), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_94823, NM(468), SITE(157538)), Value(2.0))) {
{
(void)({ const Value t241763 = TX(3519); set(x_94821, NM(49), t241763, SITE(157539)); t241763; });
{ double n3_94831 = 0.0;
for (; (n3_94831 < 50.0); (n3_94831 = (n3_94831 + 1.0))) {
{
double a2_94832 = Jmod(num(add(Value(({ double t241766 = ((Jmod((n3_94831 * 61.0), 100.0) / 100.0) * num(w_94825)); (t241766 + (9.0 * std::sin(({ double t241765 = (num(t_94824) * 0.8); (t241765 + n3_94831); })))); })), w_94825)), num(w_94825)); double b_94833 = Jmod(({ double t241769 = ((Jmod((n3_94831 * 37.0), 100.0) / 100.0) * num(y_94826)); (t241769 + ({ double t241768 = ({ double t241767 = (num(t_94824) * 0.7); (t241767 * num(get(V3_94822, NM(117), SITE(157540)))); }); (t241768 * (1.0 + (Jmod(n3_94831, 3.0) * 0.25))); })); }), num(y_94826));
(void)({ const Value t241770 = x_94821; ({ const Value t241771[] = {Value(a2_94832), Value(b_94833), Value(2.0), Value(2.0)}; invoke(t241770, NM(243), SITE(157541), t241771, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_94823, NM(468), SITE(157542)), Value(3.0))) {
{
(void)({ const Value t241772 = TX(14870); set(x_94821, NM(49), t241772, SITE(157543)); t241772; });
(void)({ const Value t241773 = x_94821; ({ const Value t241774[] = {Value(0.0), Value(0.0), w_94825, get(V3_94822, NM(167), SITE(157544))}; invoke(t241773, NM(243), SITE(157545), t241774, uint32_t(4)); }); });
}
}
Value d_94827 = ({ const Value t241775[] = {({ const Value t241776 = get(s2_94823, NM(82), SITE(157546)); !t241776.none() ? t241776 : Value(14.0); })}; call(G.dayOf4_4573, undefined, t241775, uint32_t(1)); });
if (less(d_94827, Value(0.5), 0)) {
{
(void)({ const Value t241777 = glue({TX(14871), Value((0.34 * (1.0 - (num(d_94827) * 2.0)))), TX(76)}); set(x_94821, NM(49), t241777, SITE(157547)); t241777; });
(void)({ const Value t241778 = x_94821; ({ const Value t241779[] = {Value(0.0), Value(0.0), w_94825, y_94826}; invoke(t241778, NM(243), SITE(157548), t241779, uint32_t(4)); }); });
}
}
return undefined;
}
// function 151443
Value w17644(const Call& c) { (void)c;   const Value c2_95252 = c.fn->held_()[0];  Value p2_95255 = c[0]; 
(void)({ const Value t243119 = p2_95255; ({ const Value t243120[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1692), Value(0.012)}; invoke(t243119, NM(168), SITE(158420), t243120, uint32_t(3)); }); });
(void)({ const Value t243121 = p2_95255; ({ const Value t243122[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1692)}; invoke(t243121, NM(108), SITE(158421), t243122, uint32_t(5)); }); });
(void)({ const Value t243123 = p2_95255; ({ const Value t243124[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(6653), Value(0.0)}; invoke(t243123, NM(94), SITE(158422), t243124, uint32_t(5)); }); });
(void)({ const Value t243125 = p2_95255; ({ const Value t243126[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_95252, NM(104), SITE(158423))) * 23.0)))))}; invoke(t243125, NM(288), SITE(158424), t243126, uint32_t(5)); }); });
return undefined;
}
// eased 152057
Value w17735(const Call& c) { (void)c;     Value d_95518 = c[0]; 
return Value((equal(get(d_95518, NM(117), SITE(158764)), TX(1275)) || equal(get(d_95518, NM(117), SITE(158765)), TX(4139))));
}
// rgb7 152279
Value w17740(const Call& c) { (void)c;     Value c2_95529 = c[0]; 
return ({ const Value t243726 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t243727[] = {Value(function(w17741, "", 1, {c2_95529}, 2))}; invoke(t243726, NM(41), SITE(158772), t243727, uint32_t(1)); }); });
}
// function 153228
Value w17791(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95664 = c[0]; 
const Value t243925 = c2_95664; needObject(t243925); Value P14_95665 = get(t243925, NM(614), SITE(158921)); Value w_95666 = ({ const Value t243926[] = {TX(2730), get(P14_95665, NM(426), SITE(158922))}; construct(G.Way2_4614, t243926, uint32_t(2)); });
(void)({ const Value t243931 = ({ const Value t243929 = ({ const Value t243927 = w_95666; ({ const Value t243928[] = {Value(1.0)}; invoke(t243927, NM(625), SITE(158923), t243928, uint32_t(1)); }); }); ({ const Value t243930[] = {TX(916), Value(1.4)}; invoke(t243929, NM(902), SITE(158924), t243930, uint32_t(2)); }); }); ({ const Value t243932[] = {Value((num(get(P14_95665, NM(108), SITE(158925))) - 0.28))}; invoke(t243931, NM(898), SITE(158926), t243932, uint32_t(1)); }); });
Value t1_95667 = get(w_95666, NM(104), SITE(158927));
(void)({ const Value t243937 = ({ const Value t243935 = ({ const Value t243933 = w_95666; ({ const Value t243934[] = {Value(1.0)}; invoke(t243933, NM(625), SITE(158928), t243934, uint32_t(1)); }); }); ({ const Value t243936[] = {TX(752), Value(1.2)}; invoke(t243935, NM(902), SITE(158929), t243936, uint32_t(2)); }); }); ({ const Value t243938[] = {TX(15127), Value(0.9)}; invoke(t243937, NM(902), SITE(158930), t243938, uint32_t(2)); }); });
double hit2_95668 = (num(get(w_95666, NM(104), SITE(158931))) - 0.3);
(void)({ const Value t243945 = ({ const Value t243943 = ({ const Value t243941 = ({ const Value t243939 = w_95666; ({ const Value t243940[] = {TX(752), Value(2.0)}; invoke(t243939, NM(902), SITE(158932), t243940, uint32_t(2)); }); }); ({ const Value t243942[] = {TX(780), Value(1.2), made(SHAPE(840), {made(SHAPE(2418), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t243941, NM(902), SITE(158933), t243942, uint32_t(3)); }); }); ({ const Value t243944[] = {get(P14_95665, NM(426), SITE(158934))}; invoke(t243943, NM(898), SITE(158935), t243944, uint32_t(1)); }); }); invoke(t243945, NM(65), SITE(158936), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95666, NM(104), SITE(158937)), listed({listed({Value((num(t1_95667) - 0.6)), TX(2730), TX(15128)}), listed({Value((hit2_95668 + 0.8)), TX(2730), TX(15129)})}), listed({listed({Value(hit2_95668), TX(3682), Value((-3.0)), Value(0.8)}), listed({Value((hit2_95668 + 0.02)), TX(15130), Value(0.0), Value(0.8)})}), Value(function(w17792, "at", 1, {w_95666, Value(hit2_95668)}, 0))});
}
// function 153394
Value w17842(const Call& c) { (void)c;     Value p2_95818 = c[0]; 
return ({ const Value t244301 = p2_95818; ({ const Value t244302[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t244301, NM(289), SITE(159232), t244302, uint32_t(3)); }); });
}
// function 153695
Value w17920(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_95979 = c.fn->held_()[0]; const Value d_95978 = c.fn->held_()[1];  Value f3_95982 = c[0]; Value k_95983 = c[1]; 
return (truthy(({ const Value t244720 = ({ const Value t244717 = want_95979; !truthy(t244717) ? t244717 : get(d_95978, NM(889), SITE(159583)); }); !truthy(t244720) ? t244720 : Value(!truthy(({ const Value t244718 = want_95979; ({ const Value t244719[] = {element(get(d_95978, NM(889), SITE(159584)), k_95983)}; invoke(t244718, NM(249), SITE(159585), t244719, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t244715 = self; ({ const Value t244716[] = {k_95983}; invoke(t244715, NM(1736), SITE(159582), t244716, uint32_t(1)); }); }));
}
// cloth3 155976
Value w18275(const Call& c) { Globals& G = *now_; (void)c;     Value p_96982 = c[0]; Value u_96983 = c[1]; Value T4_96984 = c[2]; 
Value C4_96985 = TX(15339); Value xe_96986 = ({ const Value t247790[] = {Value(3.46), Value((-0.86)), u_96983}; call(G.mix34_4969, undefined, t247790, uint32_t(3)); }); double n3_96987 = 22.0; Value L2_96988 = Value(array());
if (less(u_96983, Value(0.985), 0)) {
{
double a0_96991 = (-0.8);
{ double i_96994 = 0.0;
for (; (i_96994 <= n3_96987); (i_96994 = (i_96994 + 1.0))) {
{
Value a2_96995 = ({ const Value t247792[] = {Value(a0_96991), xe_96986, Value((i_96994 / n3_96987))}; call(G.mix34_4969, undefined, t247792, uint32_t(3)); });
(void)({ const Value t247793 = L2_96988; ({ const Value t247794[] = {listed({a2_96995, ({ Value t247797 = add(({ const Value t247795[] = {({ const Value t247796[] = {a2_96995, Value((-0.72)), Value(3.36)}; call(G.clamp46_4968, undefined, t247796, uint32_t(3)); })}; call(G.topAt_4990, undefined, t247795, uint32_t(1)); }), Value(0.045)); add(t247797, Value(((i_96994 == n3_96987) ? (-0.03) : (0.012 * std::sin((num(a2_96995) * 7.0)))))); })})}; invoke(t247793, NM(5), SITE(162376), t247794, uint32_t(1)); }); });
}
} }
Value hand5_96992 = (less(u_96983, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_96983)))), Value(1.02)}) : null); Value low9_96993 = Value(array());
{ double i_96996 = n3_96987;
for (; (i_96996 >= 0.0); (i_96996 = (i_96996 - 1.0))) {
{
Value a2_96997 = ({ const Value t247799[] = {Value((a0_96991 - 0.04)), add(xe_96986, Value((0.07 * (1.0 - num(u_96983))))), Value((i_96996 / n3_96987))}; call(G.mix34_4969, undefined, t247799, uint32_t(3)); });
(void)({ const Value t247800 = low9_96993; ({ const Value t247801[] = {listed({a2_96997, Value(({ double t247802 = f18276(a2_96997, u_96983); (t247802 + ((less(u_96983, Value(0.0), 1) && (i_96996 > (n3_96987 - 3.0))) ? ((0.1 * ((i_96996 - n3_96987) + 3.0)) * num(u_96983)) : 0.0)); }))})}; invoke(t247800, NM(5), SITE(162377), t247801, uint32_t(1)); }); });
}
} }
(void)({ const Value t247803 = p_96982; ({ const Value t247804[] = {({ Arr* t247805 = array(3); spread(t247805, L2_96988); spread(t247805, low9_96993); spread(t247805, (truthy(hand5_96992) ? listed({listed({Value((-1.0)), Value(0.25)}), hand5_96992, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t247805}; }), ({ const Value t247806 = p_96982; ({ const Value t247807[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(15340)}), listed({Value(0.45), C4_96985}), listed({Value(1.0), TX(15341)})}; invoke(t247806, NM(201), SITE(162378), t247807, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t247803, NM(584), SITE(162379), t247804, uint32_t(4)); }); });
{ double i_96998 = 1.0;
for (; (i_96998 < 13.0); (i_96998 = (i_96998 + 1.0))) {
{
Value a2_96999 = ({ const Value t247809[] = {Value(a0_96991), xe_96986, Value((i_96998 / 13.0))}; call(G.mix34_4969, undefined, t247809, uint32_t(3)); }); Value y_97000 = ({ const Value t247810[] = {({ const Value t247811[] = {a2_96999, Value((-0.72)), Value(3.36)}; call(G.clamp46_4968, undefined, t247811, uint32_t(3)); })}; call(G.topAt_4990, undefined, t247810, uint32_t(1)); }); double w_97001 = (0.05 * std::sin((i_96998 * 2.7))); double e_97002 = (0.5 + (0.5 * std::sin((i_96998 * 4.1))));
(void)({ const Value t247812 = p_96982; ({ const Value t247813[] = {listed({listed({a2_96999, add(y_97000, Value(0.02))}), listed({add(a2_96999, Value(w_97001)), ({ const Value t247814[] = {y_97000, Value(0.2), Value(0.5)}; call(G.mix34_4969, undefined, t247814, uint32_t(3)); })}), listed({add(a2_96999, Value((w_97001 * 1.7))), Value((f18276(a2_96999, u_96983) + 0.02))})}), glue({TX(15342), Value((0.16 + (0.16 * e_97002))), TX(76)}), Value((0.018 + (0.014 * e_97002)))}; invoke(t247812, NM(168), SITE(162380), t247813, uint32_t(3)); }); });
(void)({ const Value t247815 = p_96982; ({ const Value t247816[] = {listed({listed({add(a2_96999, Value(0.05)), Value((num(y_97000) - 0.02))}), listed({add(add(a2_96999, Value(0.05)), Value(w_97001)), ({ const Value t247817[] = {y_97000, Value(0.2), Value(0.45)}; call(G.mix34_4969, undefined, t247817, uint32_t(3)); })})}), TX(15343), Value(0.02)}; invoke(t247815, NM(168), SITE(162381), t247816, uint32_t(3)); }); });
}
} }
(void)({ const Value t247818 = p_96982; ({ const Value t247819[] = {({ const Value t247820[] = {Value(a0_96991), xe_96986, Value(0.42)}; call(G.mix34_4969, undefined, t247820, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_96986) - a0_96991)) * 0.2))), Value(0.3), TX(15344), TX(15345), Value(0.0), Value(0.008)}; invoke(t247818, NM(108), SITE(162382), t247819, uint32_t(8)); }); });
if (truthy(hand5_96992)) {
for (Walk t247821(listed({Value(0.3), Value(0.6)})); t247821.next();) { Value q2_97003 = t247821.now();
(void)({ const Value t247822 = p_96982; ({ const Value t247823[] = {listed({listed({({ const Value t247824[] = {Value((-0.8)), element(hand5_96992, 0.0), q2_97003}; call(G.mix34_4969, undefined, t247824, uint32_t(3)); }), ({ const Value t247825[] = {Value(1.05), element(hand5_96992, 1.0), q2_97003}; call(G.mix34_4969, undefined, t247825, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_97003)))), Value(0.3)})}), TX(15346), Value(0.014)}; invoke(t247822, NM(168), SITE(162383), t247823, uint32_t(3)); }); });
}
}
}
}
if (less(u_96983, Value(0.03), 1)) {
{
double w_97004 = (0.16 + (0.36 * num(u_96983))); double h4_97005 = (0.1 + (0.3 * num(u_96983))); double x_97006 = (-0.93);
(void)({ const Value t247826 = get(p_96982, NM(0), SITE(162384)); invoke(t247826, NM(141), SITE(162385), nullptr, uint32_t(0)); });
(void)({ const Value t247827 = get(p_96982, NM(0), SITE(162386)); ({ const Value t247828[] = {Value((x_97006 - w_97004)), Value((-0.05))}; invoke(t247827, NM(148), SITE(162387), t247828, uint32_t(2)); }); });
{ double i_97007 = 0.0;
for (; (i_97007 <= 12.0); (i_97007 = (i_97007 + 1.0))) {
{
double e_97008 = (i_97007 / 12.0);
(void)({ const Value t247830 = get(p_96982, NM(0), SITE(162388)); ({ const Value t247831[] = {Value(((x_97006 - w_97004) + ((2.0 * w_97004) * e_97008))), Value(((-0.05) + ((Jpow(std::sin((e_97008 * M_PI)), 0.7) * h4_97005) * (1.0 + (0.16 * std::sin(((i_97007 * 2.3) + 1.0)))))))}; invoke(t247830, NM(147), SITE(162389), t247831, uint32_t(2)); }); });
}
} }
(void)({ const Value t247832 = get(p_96982, NM(0), SITE(162390)); invoke(t247832, NM(146), SITE(162391), nullptr, uint32_t(0)); });
(void)({ Value t247836 = get(p_96982, NM(0), SITE(162393)); ({ const Value t247835 = ({ const Value t247833 = p_96982; ({ const Value t247834[] = {Value(0.0), Value(h4_97005), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(15340)}), listed({Value(1.0), TX(15347)})}; invoke(t247833, NM(201), SITE(162392), t247834, uint32_t(6)); }); }); set(t247836, NM(49), t247835, SITE(162394)); t247835; }); });
(void)({ const Value t247837 = get(p_96982, NM(0), SITE(162395)); invoke(t247837, NM(143), SITE(162396), nullptr, uint32_t(0)); });
(void)({ const Value t247838 = p_96982; ({ const Value t247839[] = {Value(1.0), Value(0.012)}; invoke(t247838, NM(205), SITE(162397), t247839, uint32_t(2)); }); });
{ double i_97009 = 0.0;
for (; (i_97009 < 6.0); (i_97009 = (i_97009 + 1.0))) {
(void)({ const Value t247841 = p_96982; ({ const Value t247842[] = {listed({listed({Value(((x_97006 - (w_97004 * 0.8)) + ((i_97009 * w_97004) * 0.3))), Value(0.0)}), listed({Value(((x_97006 - (w_97004 * 0.6)) + ((i_97009 * w_97004) * 0.26))), Value((h4_97005 * (0.35 + (0.35 * Jpow(std::sin((i_97009 * 1.9)), 2.0)))))}), listed({Value(((x_97006 - (w_97004 * 0.3)) + ((i_97009 * w_97004) * 0.2))), Value((h4_97005 * 0.3))})}), TX(15348), Value(0.014)}; invoke(t247841, NM(168), SITE(162398), t247842, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 157655
Value w18486(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_97919 = c.fn->held_()[0];   
return Value((num(till2_97919) - num(get(self, NM(104), SITE(164213)))));
}
// live 158872
Value w18661(const Call& c) { Globals& G = *now_; (void)c;     Value p_98611 = c[0]; Value t_98612 = c[1]; 
Value u_98613 = ({ const Value t251908[] = {t_98612, Value(2.6), Value(3.6)}; call(G.st3_5052, undefined, t251908, uint32_t(3)); }); Value v_98614 = ({ const Value t251909[] = {t_98612, Value(4.0), Value(4.8)}; call(G.st3_5052, undefined, t251909, uint32_t(3)); }); Value x_98615 = ({ const Value t251910[] = {Value(3.05), Value(2.35), u_98613}; call(G.mix38_5097, undefined, t251910, uint32_t(3)); });
(void)({ const Value t251911[] = {p_98611, x_98615, TX(15826), made(SHAPE(2584), {t_98612, Value((less(t_98612, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_98612, Value(2.5), 0) ? made(SHAPE(1282), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_98612, Value(5.0), 0) ? made(SHAPE(1282), {listed({({ const Value t251912[] = {Value(0.3), Value(0.46), v_98614}; call(G.mix38_5097, undefined, t251912, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1293), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t251913[] = {Value((num(t_98612) * 5.0))}; call(G.sin9_5100, undefined, t251913, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t251914[] = {Value((num(t_98612) * 2.0))}; call(G.sin9_5100, undefined, t251914, uint32_t(1)); }))))})))})}; call(G.man2_5105, undefined, t251911, uint32_t(4)); });
(void)({ const Value t251915[] = {p_98611, Value(5.0), Value(0.6)}; call(G.bar2_5122, undefined, t251915, uint32_t(3)); });
(void)({ const Value t251916[] = {p_98611, Value(0.75)}; call(G.till_5123, undefined, t251916, uint32_t(2)); });
if (less(t_98612, Value(2.5), 0)) {
(void)({ const Value t251917[] = {p_98611, Value(3.5), Value(1.09), TX(1720)}; call(G.cup3_5115, undefined, t251917, uint32_t(4)); });
} else {
if (less(t_98612, Value(4.8), 0)) {
(void)({ const Value t251918[] = {p_98611, Value((num(x_98615) - num(({ const Value t251919[] = {Value(0.32), Value(0.48), v_98614}; call(G.mix38_5097, undefined, t251919, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_98614))))), TX(1720)}; call(G.cup3_5115, undefined, t251918, uint32_t(4)); });
}
}
Value c2_98616 = (less(t_98612, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t251920(({ Arr* t251921 = array(2); spread(t251921, c2_98616); t251921->push(Value(1.66)); Value{t251921}; })); t251920.next();) { Value a2_98617 = t251920.now();
(void)({ const Value t251922[] = {p_98611, a2_98617, Value(0.99), TX(1720)}; call(G.cup3_5115, undefined, t251922, uint32_t(4)); });
}
for (Walk t251923(({ Arr* t251924 = array(2); spread(t251924, c2_98616); t251924->push(Value(1.66)); Value{t251924}; })); t251923.next();) { Value a2_98618 = t251923.now();
(void)({ const Value t251925[] = {p_98611, t_98612, a2_98618, Value(1.12)}; call(G.steam2_5113, undefined, t251925, uint32_t(4)); });
}
return undefined;
}
// live 158949
Value w18670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_98631 = c.fn->held_()[0];  Value p_98639 = c[0]; Value t_98640 = c[1]; 
double a2_98641 = 4.9; double l_98642 = ((a2_98641 - (num(({ const Value t252012[] = {get(q2_98631, NM(3059), SITE(165212))}; call(G.long2_5107, undefined, t252012, uint32_t(1)); })) / 2.0)) - 0.25); double up6_98643 = (num(({ const Value t252013[] = {t_98640, Value(4.6), Value(5.4)}; call(G.st3_5052, undefined, t252013, uint32_t(3)); })) * 0.75); Value c2_98644 = ({ const Value t252014[] = {self, get(q2_98631, NM(3059), SITE(165213)), get(p_98639, NM(117), SITE(165214))}; call(G.sheeted_5128, undefined, t252014, uint32_t(3)); });
(void)({ const Value t252015 = p_98639; ({ const Value t252016[] = {Value(a2_98641), Value((num(({ const Value t252017[] = {get(q2_98631, NM(3059), SITE(165215))}; call(G.long2_5107, undefined, t252017, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t252015, NM(289), SITE(165216), t252016, uint32_t(4)); }); });
if (truthy(up6_98643)) {
(void)({ const Value t252018[] = {p_98639, get(q2_98631, NM(3059), SITE(165217)), Value(a2_98641), Value(1.0)}; call(G.auto_5109, undefined, t252018, uint32_t(4)); });
}
double lift6_98645 = ((l_98642 + 0.1) + (0.9 * up6_98643));
if (truthy(up6_98643)) {
{
(void)({ const Value t252019 = get(p_98639, NM(0), SITE(165218)); invoke(t252019, NM(54), SITE(165219), nullptr, uint32_t(0)); });
(void)({ const Value t252020 = get(p_98639, NM(0), SITE(165220)); invoke(t252020, NM(141), SITE(165221), nullptr, uint32_t(0)); });
(void)({ const Value t252021 = get(p_98639, NM(0), SITE(165222)); ({ const Value t252022[] = {Value((lift6_98645 + (0.3 * up6_98643))), Value((-0.3))}; invoke(t252021, NM(148), SITE(165223), t252022, uint32_t(2)); }); });
(void)({ const Value t252023 = get(p_98639, NM(0), SITE(165224)); ({ const Value t252024[] = {Value((lift6_98645 + (0.75 * up6_98643))), Value(0.55)}; invoke(t252023, NM(147), SITE(165225), t252024, uint32_t(2)); }); });
(void)({ const Value t252025 = get(p_98639, NM(0), SITE(165226)); ({ const Value t252026[] = {Value((l_98642 + 0.2)), Value(1.05)}; invoke(t252025, NM(147), SITE(165227), t252026, uint32_t(2)); }); });
(void)({ const Value t252027 = get(p_98639, NM(0), SITE(165228)); ({ const Value t252028[] = {Value((l_98642 - 0.4)), Value(2.6)}; invoke(t252027, NM(147), SITE(165229), t252028, uint32_t(2)); }); });
(void)({ const Value t252029 = get(p_98639, NM(0), SITE(165230)); ({ const Value t252030[] = {Value(11.0), Value(2.6)}; invoke(t252029, NM(147), SITE(165231), t252030, uint32_t(2)); }); });
(void)({ const Value t252031 = get(p_98639, NM(0), SITE(165232)); ({ const Value t252032[] = {Value(11.0), Value((-0.3))}; invoke(t252031, NM(147), SITE(165233), t252032, uint32_t(2)); }); });
(void)({ const Value t252033 = get(p_98639, NM(0), SITE(165234)); invoke(t252033, NM(146), SITE(165235), nullptr, uint32_t(0)); });
(void)({ const Value t252034 = get(p_98639, NM(0), SITE(165236)); invoke(t252034, NM(262), SITE(165237), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t252035[] = {p_98639, Value(a2_98641), Value(0.0), Value(function(w18671, "", 2, {c2_98644}, 2))}; call(G.px2_4978, undefined, t252035, uint32_t(4)); });
if (truthy(up6_98643)) {
{
(void)({ const Value t252036 = get(p_98639, NM(0), SITE(165238)); invoke(t252036, NM(61), SITE(165239), nullptr, uint32_t(0)); });
(void)({ const Value t252037 = p_98639; ({ const Value t252038[] = {listed({listed({Value((lift6_98645 + (0.3 * up6_98643))), Value((-0.02))}), listed({Value((lift6_98645 + (0.75 * up6_98643))), Value(0.55)}), listed({Value((l_98642 + 0.25)), Value(1.05)}), listed({Value((l_98642 + 0.12)), Value(0.92)}), listed({Value((l_98642 + 0.3)), Value(0.62)})}), TX(15839), G.INK21_5095}; invoke(t252037, NM(584), SITE(165240), t252038, uint32_t(3)); }); });
}
}
double f3_98646 = ({ double t252040 = (0.05 * num(({ const Value t252039[] = {Value((num(t_98640) * 3.1))}; call(G.sin9_5100, undefined, t252039, uint32_t(1)); }))); (t252040 * (less(t_98640, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t252041 = p_98639; ({ const Value t252042[] = {listed({listed({Value(((a2_98641 + (num(({ const Value t252043[] = {get(q2_98631, NM(3059), SITE(165241))}; call(G.long2_5107, undefined, t252043, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_98641 + (num(({ const Value t252044[] = {get(q2_98631, NM(3059), SITE(165242))}; call(G.long2_5107, undefined, t252044, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_98641 + (num(({ const Value t252045[] = {get(q2_98631, NM(3059), SITE(165243))}; call(G.long2_5107, undefined, t252045, uint32_t(1)); })) / 2.0)) + 0.42) + f3_98646)), Value((0.14 + f3_98646))}), listed({Value(((a2_98641 + (num(({ const Value t252046[] = {get(q2_98631, NM(3059), SITE(165244))}; call(G.long2_5107, undefined, t252046, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(15840), G.INK21_5095}; invoke(t252041, NM(584), SITE(165245), t252042, uint32_t(3)); }); });
(void)({ const Value t252047[] = {p_98639, t_98640, TX(3092), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_98642 - 0.32))}), listed({Value(9.0), Value((l_98642 - 0.32))})}), (less(t_98640, Value(4.4), 0) ? made(SHAPE(547), {TX(50)}) : made(SHAPE(840), {made(SHAPE(1293), {listed({({ const Value t252048[] = {Value(0.2), Value(0.5), Value((up6_98643 / 0.75))}; call(G.mix38_5097, undefined, t252048, uint32_t(3)); }), ({ const Value t252049[] = {Value((-0.5)), Value((-0.36)), Value((up6_98643 / 0.75))}; call(G.mix38_5097, undefined, t252049, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk3_5106, undefined, t252047, uint32_t(5)); });
return undefined;
}
// before 159044
Value w18686(const Call& c) { (void)c;     Value q2_98681 = c[0]; 
return made(SHAPE(2568), {Value(10.2), Value(9.0), listed({TX(3112), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4144), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4149), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(6259), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w18687, "live", 2, {q2_98681}, 2))});
}
// function 159198
Value w18712(const Call& c) { (void)c;      
return Value(0.0);
}
// function 159217
Value w18716(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98756 = c[0]; 
(void)({ const Value t252353[] = {p2_98756, Value(0.3)}; call(G.boxstand_1346, undefined, t252353, uint32_t(2)); });
return undefined;
}
// live 159443
Value w18755(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98845 = c.fn->held_()[0];  Value p_98852 = c[0]; Value t_98853 = c[1]; 
Value u_98854 = ({ const Value t252675[] = {t_98853, Value(0.3), Value(1.2)}; call(G.st3_5052, undefined, t252675, uint32_t(3)); });
(void)({ const Value t252676[] = {p_98852, get(q2_98845, NM(825), SITE(165453)), Value((6.6 + (num(({ const Value t252677[] = {get(q2_98845, NM(825), SITE(165454))}; call(G.long2_5107, undefined, t252677, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5109, undefined, t252676, uint32_t(4)); });
if (equal(get(q2_98845, NM(1484), SITE(165455)), TX(2620))) {
(void)({ const Value t252678[] = {p_98852, t_98853, TX(2620), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t252679 = object(2); t252679->put(NM(95), TX(931)); copyInto(t252679, (less(t_98853, Value(4.6), 1) ? made(SHAPE(840), {made(SHAPE(1282), {listed({({ const Value t252680[] = {Value(0.2), Value(0.4), ({ const Value t252681[] = {t_98853, Value(4.6), Value(5.1)}; call(G.st3_5052, undefined, t252681, uint32_t(3)); })}; call(G.mix38_5097, undefined, t252680, uint32_t(3)); }), ({ const Value t252682[] = {Value((-0.22)), Value((-0.14)), ({ const Value t252683[] = {t_98853, Value(4.6), Value(5.1)}; call(G.st3_5052, undefined, t252683, uint32_t(3)); })}; call(G.mix38_5097, undefined, t252682, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t252684[] = {Value((num(t_98853) * 3.0))}; call(G.sin9_5100, undefined, t252684, uint32_t(1)); }))))})}) : Value(0.0))); Value{t252679}; })}; call(G.walk3_5106, undefined, t252678, uint32_t(5)); });
} else {
(void)({ const Value t252685[] = {p_98852, t_98853, TX(2639), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(547), {TX(48)})}; call(G.walk3_5106, undefined, t252685, uint32_t(5)); });
}
(void)({ const Value t252686[] = {p_98852, Value(4.45), TX(2726), made(SHAPE(2566), {add(t_98853, Value(2.0)), Value((-1.0)), (less(t_98853, Value(4.0), 0) ? TX(51) : TX(931)), (less(t_98853, Value(4.0), 0) ? TX(771) : Value(0.0))})}; call(G.man2_5105, undefined, t252686, uint32_t(4)); });
return undefined;
}
// perGal 159705
Value w18809(const Call& c) { Globals& G = *now_; (void)c;     Value t_98988 = c[0]; 
return (equal(element(get(get(G.U_107, NM(529), SITE(165696)), NM(2222), SITE(165697)), 1.0), TX(15982)) ? ({ const Value t253024 = t_98988; ({ const Value t253025[] = {regex(TX(15981), "g"), Value(function(w18810, "", 2, {}, 2))}; invoke(t253024, NM(1515), SITE(165695), t253025, uint32_t(2)); }); }) : t_98988);
}
// row 160147
Value w18880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_99113 = c[0]; 
double n3_99114 = (num(({ const Value t253670 = get(self, NM(73), SITE(166408)); ({ const Value t253671[] = {c2_99113}; invoke(t253670, NM(5), SITE(166409), t253671, uint32_t(1)); }); })) - 1.0); Value sure3_99115 = ({ const Value t253675 = get(c2_99113, NM(902), SITE(166410)); !truthy(t253675) ? t253675 : Value(({ Value t253674 = get(self, NM(273), SITE(166411)); equal(t253674, ({ const Value t253672 = global(NM(2348), SITE(166412)); ({ const Value t253673[] = {get(c2_99113, NM(902), SITE(166413))}; invoke(t253672, NM(2349), SITE(166414), t253673, uint32_t(1)); }); })); })); }); Value t_99116 = ({ const Value t253677 = listed({({ const Value t253676[] = {c2_99113}; call(G.sum4_5143, undefined, t253676, uint32_t(1)); }), (truthy(get(c2_99113, NM(1885), SITE(166417))) ? glue({get(c2_99113, NM(1885), SITE(166415)), TX(2796), (less(get(c2_99113, NM(1885), SITE(166416)), Value(1.0), 1) ? TX(483) : TX(26))}) : TX(26))}); ({ const Value t253678[] = {global(NM(481), SITE(166418))}; invoke(t253677, NM(4), SITE(166419), t253678, uint32_t(1)); }); });
if (!looseEqual(get(c2_99113, NM(764), SITE(166420)), null)) {
return glue({TX(16033), ({ const Value t253679 = self; ({ const Value t253680[] = {({ Obj* t253681 = object(2); copyInto(t253681, c2_99113); t253681->put(NM(764), null); Value{t253681}; })}; invoke(t253679, NM(1363), SITE(166421), t253680, uint32_t(1)); }); }), TX(16034), get(c2_99113, NM(764), SITE(166422)), TX(16035)});
}
return glue({TX(16036), (truthy(sure3_99115) ? TX(16037) : TX(26)), TX(16038), Value(n3_99114), TX(13474), (truthy(get(c2_99113, NM(833), SITE(166423))) ? TX(13475) : TX(26)), TX(16039), (truthy(sure3_99115) ? TX(16040) : ({ const Value t253682[] = {get(c2_99113, NM(1880), SITE(166424))}; call(G.h3_5140, undefined, t253682, uint32_t(1)); })), TX(15492), (truthy(element(t_99116, 0.0)) ? ({ const Value t253683[] = {element(t_99116, 0.0)}; call(G.h3_5140, undefined, t253683, uint32_t(1)); }) : TX(26)), (truthy(element(t_99116, 1.0)) ? glue({TX(4417), element(t_99116, 1.0), TX(16041)}) : TX(26)), (truthy(get(c2_99113, NM(484), SITE(166425))) ? TX(16042) : TX(26)), TX(15493), (truthy(({ const Value t253686 = get(c2_99113, NM(833), SITE(166428)); truthy(t253686) ? t253686 : get(c2_99113, NM(456), SITE(166429)); })) ? glue({TX(16012), ({ const Value t253684[] = {({ const Value t253685 = get(c2_99113, NM(833), SITE(166426)); truthy(t253685) ? t253685 : get(c2_99113, NM(456), SITE(166427)); })}; call(G.h3_5140, undefined, t253684, uint32_t(1)); }), TX(16013)}) : TX(26)), TX(4477)});
}
// function 160255
Value w18934(const Call& c) { (void)c;   const Value b_99230 = c.fn->held_()[0];  const Value t254066 = listOf(c[0]); Value v_99231 = element(t254066, 0.0); Value n3_99232 = element(t254066, 1.0); 
return glue({TX(16132), v_99231, TX(4476), (equal(v_99231, b_99230) ? TX(2376) : TX(26)), TX(13456), Value(equal(v_99231, b_99230)), TX(4440), n3_99232, TX(4477)});
}
// upDown 161139
Value w19043(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t254852 = true; set(G.S36_5175, NM(1685), Value(t254852), SITE(167557)); t254852; });
if (truthy(({ const Value t254853 = call(G.pro_5227, undefined, nullptr, uint32_t(0)); !truthy(t254853) ? t254853 : Value(less(get(get(G.host3_5156, NM(919), SITE(167558)), NM(57), SITE(167559)), Value(0.0), 3)); }))) {
{
(void)({ const double t254854 = 1.0; set(G.S36_5175, NM(1845), Value(t254854), SITE(167560)); t254854; });
(void)call(G.pedals_5216, undefined, nullptr, uint32_t(0));
}
} else {
(void)({ const Value t254855 = G.host3_5156; ({ const Value t254856[] = {TX(4568), made(SHAPE(58), {Value(1.0)})}; invoke(t254855, NM(2207), SITE(167561), t254856, uint32_t(2)); }); });
}
return undefined;
}
// down4 161326
Value w19079(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t254977 = true; set(G.S36_5175, NM(1685), Value(t254977), SITE(167672)); t254977; });
(void)({ const Value t254978 = G.host3_5156; ({ const Value t254979[] = {TX(4568), made(SHAPE(58), {Value((-1.0))})}; invoke(t254978, NM(2207), SITE(167673), t254979, uint32_t(2)); }); });
return undefined;
}
// bUp 161337
Value w19084(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t254993 = G.cranking_5266; !truthy(t254993) ? t254993 : Value(!truthy(call(G.easy_5269, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t254994[] = {Value(false)}; call(G.crank6_5267, undefined, t254994, uint32_t(1)); });
}
if (truthy(G.spraying_5221)) {
(void)f5682(Value(false));
}
return undefined;
}
// showBuild 161423
Value w19110(const Call& c) { Globals& G = *now_; (void)c;     Value dt_99455 = c[0]; 
Value q2_99456 = ((equal(get(G.S36_5175, NM(296), SITE(167766)), TX(2631)) && equal(get(G.S36_5175, NM(1000), SITE(167767)), TX(2631))) ? ({ const Value t255080 = G.tour_5348; invoke(t255080, NM(1567), SITE(167762), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_5175, NM(296), SITE(167764)), TX(15)) && equal(get(G.S36_5175, NM(1000), SITE(167765)), TX(15))) ? ({ const Value t255081 = G.strip3_5167; invoke(t255081, NM(1567), SITE(167763), nullptr, uint32_t(0)); }) : null)); Value r_99457 = ({ const Value t255082 = G.wait3_5283; ({ const Value t255083[] = {q2_99456, dt_99455}; invoke(t255082, NM(376), SITE(167768), t255083, uint32_t(2)); }); }); Value B12_99458 = G.build32_5284;
if (truthy(get(r_99457, NM(1684), SITE(167769)))) {
{
(void)({ const Value t255084 = G.wait3_5283; ({ const Value t255085[] = {TX(16319)}; invoke(t255084, NM(947), SITE(167770), t255085, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t255089 = ({ Value t255087; t255087 = ({ const Value t255088 = q2_99456; if (t255088.none()) goto L255086; get(t255088, NM(2389), SITE(167771)); }); L255086: t255087; }); truthy(t255089) ? t255089 : get(r_99457, NM(1684), SITE(167772)); }))) {
{
(void)({ const Value t255090 = G.tour_5348; ({ const Value t255091[] = {Value(false)}; invoke(t255090, NM(855), SITE(167773), t255091, uint32_t(1)); }); });
(void)({ const Value t255092 = TX(26); set(G.tour_5348, NM(3333), t255092, SITE(167774)); t255092; });
(void)f5693();
}
}
Value k_99459 = (truthy(get(r_99457, NM(903), SITE(167777))) ? add(({ const Value t255093 = Value((num(get(r_99457, NM(117), SITE(167775))) * 100.0)); ({ const Value t255094[] = {Value(1.0)}; invoke(t255093, NM(157), SITE(167776), t255094, uint32_t(1)); }); }), TX(4454)) : TX(26)); Value cls_99460 = (truthy(get(r_99457, NM(1015), SITE(167779))) ? (truthy(get(r_99457, NM(2389), SITE(167778))) ? TX(16320) : TX(2958)) : TX(26));
if (truthy(({ const bool t255096 = ({ Value t255095 = get(B12_99458, NM(60), SITE(167780)); !equal(t255095, get(r_99457, NM(60), SITE(167781))); }); !t255096 ? Value(t255096) : get(r_99457, NM(60), SITE(167782)); }))) {
(void)({ Value t255099 = get(get(B12_99458, NM(298), SITE(167785)), NM(3354), SITE(167786)); ({ const Value t255098 = ({ const Value t255097 = get(r_99457, NM(60), SITE(167783)); set(B12_99458, NM(60), t255097, SITE(167784)); t255097; }); set(t255099, NM(2205), t255098, SITE(167787)); t255098; }); });
}
if (!equal(get(B12_99458, NM(117), SITE(167788)), k_99459)) {
{
(void)({ const Value t255100 = k_99459; set(B12_99458, NM(117), t255100, SITE(167789)); t255100; });
if (truthy(k_99459)) {
(void)({ const Value t255101 = get(get(B12_99458, NM(298), SITE(167790)), NM(46), SITE(167791)); ({ const Value t255102[] = {TX(16321), k_99459}; invoke(t255101, NM(47), SITE(167792), t255102, uint32_t(2)); }); });
}
for (Walk t255103(listed({TX(4498), TX(4499)})); t255103.next();) { Value e_99461 = t255103.now();
{
Value b_99462 = ({ const Value t255104[] = {e_99461}; call(G.__5148, undefined, t255104, uint32_t(1)); });
if (truthy(k_99459)) {
{
(void)({ const double t255105 = 1.0; set(get(b_99462, NM(2256), SITE(167793)), NM(544), Value(t255105), SITE(167794)); t255105; });
(void)({ const Value t255106 = get(b_99462, NM(46), SITE(167795)); ({ const Value t255107[] = {TX(16321), k_99459}; invoke(t255106, NM(47), SITE(167796), t255107, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_99462, NM(2256), SITE(167797)), NM(544));
}
}
}
}
}
if (!equal(get(B12_99458, NM(1960), SITE(167798)), cls_99460)) {
{
(void)({ Value t255110 = get(B12_99458, NM(298), SITE(167800)); ({ const Value t255109 = ({ const Value t255108 = cls_99460; set(B12_99458, NM(1960), t255108, SITE(167799)); t255108; }); set(t255110, NM(2242), t255109, SITE(167801)); t255109; }); });
(void)({ const Value t255111 = get(G.body2_5149, NM(43), SITE(167802)); ({ const Value t255112[] = {TX(16322), Value(!!truthy(cls_99460))}; invoke(t255111, NM(44), SITE(167803), t255112, uint32_t(2)); }); });
}
}
if (truthy(cls_99460)) {
(void)({ const Value t255113[] = {get(B12_99458, NM(298), SITE(167804))}; call(G.atLine_5281, undefined, t255113, uint32_t(1)); });
}
return undefined;
}
// function 162048
Value w19247(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t255931 = G.sheet8_5305; !truthy(t255931) ? t255931 : Value(!equal(G.sheet8_5305, TX(4463))); })) ? f5690(G.sheet8_5305, undefined) : f5690(G.last5_5306, undefined));
}
// aid 162140
Value w19258(const Call& c) { Globals& G = *now_; (void)c;     Value a2_99640 = c[0]; 
return ({ const Value t255949[] = {a2_99640}; call(G.helped_5217, undefined, t255949, uint32_t(1)); });
}
// function 163076
Value w19375(const Call& c) { (void)c;     Value b_99739 = c[0]; 
return ({ const Value t256356 = Value(function(w19376, "", 0, {b_99739}, 2)); set(b_99739, NM(3355), t256356, SITE(168965)); t256356; });
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)f199, "alpsview.js:14 X"},
{(const void*)f239, "germanyland.js:84 dim10"}, {(const void*)w239, "germanyland.js:84 dim10"},
{(const void*)w248, "germanyland.js:114 function"},
{(const void*)f255, "germanyland.js:136 shopfront"},
{(const void*)f300, "road.js:138 again3"},
{(const void*)w358, "road.js:49 function"},
{(const void*)f367, "road.js:162 chapter2"},
{(const void*)w459, "roadcars.js:166 function"},
{(const void*)f468, "roadsolid.js:26 inside4"},
{(const void*)f479, "massif.js:23 lit6"},
{(const void*)f499, "figure.js:153 bone0"},
{(const void*)w510, "figure.js:167 function"},
{(const void*)w532, "figure.js:192 corn"},
{(const void*)w533, "figure.js:193 cig"},
{(const void*)w570, "figure.js:197 grinder"},
{(const void*)f610, "fauna.js:126 kin"},
{(const void*)w669, "wildkin.js:21 eye"},
{(const void*)w693, "wildkin.js:132 g"},
{(const void*)f794, "roadstop.js:189 tint4"}, {(const void*)w794, "roadstop.js:189 tint4"},
{(const void*)w839, "restplace.js:71 function"},
{(const void*)w896, "stationlocal.js:71 function"},
{(const void*)w913, "stationlocal.js:85 n"},
{(const void*)g1032, "stationlocal.js:159 function"}, {(const void*)w1032, "stationlocal.js:159 function"},
{(const void*)g1090, "stationwild.js:30 function"}, {(const void*)w1090, "stationwild.js:30 function"},
{(const void*)w1095, "stationwild.js:30 function"},
{(const void*)g1162, "stationwild.js:57 function"}, {(const void*)w1162, "stationwild.js:57 function"},
{(const void*)w1169, "stationwild.js:60 function"},
{(const void*)w1172, "stationwild.js:61 function"},
{(const void*)g1270, "stationrest.js:73 function"}, {(const void*)w1270, "stationrest.js:73 function"},
{(const void*)g1406, "stationmoon.js:34 function"}, {(const void*)w1406, "stationmoon.js:34 function"},
{(const void*)f1427, "stationway.js:30 at14"},
{(const void*)w1547, "carart.js:1234 function"},
{(const void*)f1638, "carart.js:1445 wheels2"},
{(const void*)w1644, "carart.js:1458 function"},
{(const void*)w1755, "roadcut.js:30 function"},
{(const void*)w1761, "roadcut.js:39 function"},
{(const void*)w1802, "roadpaint.js:30 function"},
{(const void*)f1932, "roadview.js:223 r"},
{(const void*)f2057, "roadview.js:512 jag"},
{(const void*)f2069, "roadview.js:566 flush2"},
{(const void*)w2219, "roadview.js:274 thing"},
{(const void*)w2288, "alpsvillage.js:34 function"},
{(const void*)w2322, "nevadaview.js:62 function"},
{(const void*)w2382, "nevadaland.js:41 function"},
{(const void*)w2425, "nevadaland.js:125 function"},
{(const void*)f2539, "africalittles.js:106 Q"}, {(const void*)w2539, "africalittles.js:106 Q"},
{(const void*)w2541, "africalittles.js:106 function"},
{(const void*)f2567, "africaview.js:128 heaven2"}, {(const void*)w2567, "africaview.js:128 heaven2"},
{(const void*)f2571, "africaview.js:130 G15"},
{(const void*)f2600, "africamarket.js:64 word3"},
{(const void*)w2703, "asiaplaces.js:51 function"},
{(const void*)f2759, "africaplaces.js:46 vinerows"},
{(const void*)f2829, "floridaview.js:302 at14"},
{(const void*)w2847, "floridaview.js:329 function"},
{(const void*)w2855, "floridaview.js:343 function"},
{(const void*)f2951, "mooncity.js:26 r"},
{(const void*)w3039, "mooncity.js:128 function"},
{(const void*)w3139, "mooncity.js:247 mixc"},
{(const void*)f3200, "moonlockview.js:105 edgeOf2"},
{(const void*)w3461, "japantowns.js:30 function"},
{(const void*)w3584, "coarse.js:23 function"},
{(const void*)f3604, "coarse.js:61 banks"},
{(const void*)f3608, "coarse.js:75 pick7"},
{(const void*)f3691, "fans.js:13 P14"},
{(const void*)w3786, "form3.js:63 function"},
{(const void*)w3922, "houses.js:34 sheet"},
{(const void*)f3938, "lineup.js:20 at14"},
{(const void*)f4058, "wetland.js:24 clump"},
{(const void*)f4149, "solid.js:19 a2"},
{(const void*)w4192, "solid.js:57 function"},
{(const void*)f4251, "solid.js:86 quad2"},
{(const void*)f4354, "traffic.js:520 lug"},
{(const void*)f4355, "traffic.js:521 fend"},
{(const void*)f4435, "scene.js:112 stride"}, {(const void*)w4435, "scene.js:112 stride"},
{(const void*)f4444, "scene.js:236 cog"},
{(const void*)w4462, "crash.js:143 function"},
{(const void*)f4572, "builder.js:134 wonder"}, {(const void*)w4572, "builder.js:134 wonder"},
{(const void*)f4599, "builder.js:35 buildable"},
{(const void*)w4627, "builder.js:59 function"},
{(const void*)w4700, "career.js:343 phorn"},
{(const void*)f4779, "career.js:691 drawThem"},
{(const void*)w4965, "shopmarta.js:13 function"},
{(const void*)w5011, "shopunder.js:47 function"},
{(const void*)w5056, "shopollie.js:89 function"},
{(const void*)w5066, "shopollie.js:94 function"},
{(const void*)w5109, "shopdrive.js:35 function"},
{(const void*)w5156, "shophome.js:55 function"},
{(const void*)f5265, "shopshed.js:169 found"},
{(const void*)w5268, "shopshed.js:173 function"},
{(const void*)w5438, "shopacts.js:39 function"},
{(const void*)w5471, "shopacts.js:84 function"},
{(const void*)w5481, "shopacts.js:96 at"},
{(const void*)f5554, "shopdeal.js:72 haggle"},
{(const void*)w5605, "shopbig.js:34 fx"},
{(const void*)f5711, "main.js:465 text"},
{(const void*)f5724, "shim.js:2 no"}, {(const void*)w5724, "shim.js:2 no"},
{(const void*)w5736, "report.js:7 mid"},
{(const void*)w5783, "beat.js:12 tick"},
{(const void*)w5846, "motion.js:106 fields"},
{(const void*)w5919, "draw.js:159 constructor"},
{(const void*)w6114, "dials2.js:346 function"},
{(const void*)w6127, "dials2.js:374 back"},
{(const void*)w6130, "dials2.js:381 function"},
{(const void*)w6206, "dials.js:101 labels"},
{(const void*)w6343, "dials.js:374 X"},
{(const void*)w6347, "dials.js:375 live"},
{(const void*)w6383, "dials.js:415 function"},
{(const void*)w6425, "trains.js:8 n"},
{(const void*)w6449, "leafwork.js:51 workOf"},
{(const void*)w6598, "germanchurches.js:62 function"},
{(const void*)w6602, "germanydom.js:7 bank"},
{(const void*)w6632, "germanydom.js:58 squares"},
{(const void*)w6633, "germanydom.js:58 function"},
{(const void*)w6744, "alpsview.js:144 band"},
{(const void*)w6749, "alpsview.js:149 busstop"},
{(const void*)w6847, "germanysights.js:161 function"},
{(const void*)w7071, "roadcars.js:5 P2"},
{(const void*)w7081, "roadcars.js:23 function"},
{(const void*)w7092, "roadcars.js:83 tree"},
{(const void*)w7122, "roadhorn.js:63 do"},
{(const void*)w7142, "roadfast.js:14 taken"},
{(const void*)f7162, "roadfast.js:57 hold4"},
{(const void*)w7179, "roadfast.js:78 function"},
{(const void*)w7183, "roadfast.js:82 function"},
{(const void*)w7193, "roadclose.js:18 gate"},
{(const void*)w7331, "traffic.js:48 clear"},
{(const void*)w7358, "figure.js:5 mix3"},
{(const void*)w7406, "figure.js:55 twist"},
{(const void*)w7423, "figure.js:72 up"},
{(const void*)w7441, "figure.js:90 selfie"},
{(const void*)w7493, "fauna.js:11 function"},
{(const void*)w7558, "roadside.js:29 ground"},
{(const void*)w7607, "roadyard.js:48 into"},
{(const void*)w7735, "restplace.js:57 reach2"},
{(const void*)w7857, "stationplays.js:106 function"},
{(const void*)w7998, "stationlife.js:157 function"},
{(const void*)w8000, "stationlife.js:162 cap"},
{(const void*)w8104, "stationlife.js:256 basin"},
{(const void*)w8164, "africabeasts.js:81 foot2"},
{(const void*)w8181, "roadherd.js:40 soon2"},
{(const void*)w8204, "carlines.js:71 closePath"},
{(const void*)w8217, "paint.js:69 function"},
{(const void*)w8356, "shopthings.js:1 lying"},
{(const void*)w8386, "roadage.js:49 function"},
{(const void*)w8501, "cloudpaint.js:117 function"},
{(const void*)w8538, "cloudpaint.js:182 function"},
{(const void*)w8690, "wild.js:149 swarm"},
{(const void*)w8728, "weatherview.js:83 function"},
{(const void*)w8754, "weatherview.js:169 stones"},
{(const void*)w9123, "alpssights.js:84 vinehamlet"},
{(const void*)w9207, "alpsland.js:18 single"},
{(const void*)w9224, "alpsland.js:34 function"},
{(const void*)w9339, "alps.js:65 larch"},
{(const void*)w9412, "nevadaview.js:175 ghosttown"},
{(const void*)w9436, "nevadaview.js:229 function"},
{(const void*)f9449, "nevadaview.js:251 d"},
{(const void*)w9535, "nevadaland.js:26 stem"},
{(const void*)w9539, "nevadaland.js:28 function"},
{(const void*)w9561, "nevadaland.js:102 LIT3"},
{(const void*)w9579, "nevadaland.js:144 function"},
{(const void*)w9690, "nevadasights.js:62 fountains"},
{(const void*)w9757, "nevadasights.js:141 hillletter"},
{(const void*)w9781, "nevadasights.js:165 hotspring"},
{(const void*)w9894, "nevadalittles.js:138 function"},
{(const void*)f9987, "nevadacity.js:110 h4"},
{(const void*)f10043, "africaplants.js:23 h4"},
{(const void*)w10074, "africaplants.js:32 papyrus"},
{(const void*)w10083, "africahouses.js:10 floor5"},
{(const void*)w10126, "africalittles.js:41 function"},
{(const void*)w10132, "africalittles.js:44 kudus"},
{(const void*)w10183, "africalittles.js:83 function"},
{(const void*)w10261, "africaview.js:61 tea"},
{(const void*)f10264, "africaview.js:63 top2"},
{(const void*)w10269, "africaview.js:68 pinnacles"},
{(const void*)w10279, "africaview.js:78 shipwreck"},
{(const void*)w10286, "africaview.js:152 room"},
{(const void*)f10289, "africaview.js:154 r"},
{(const void*)w10332, "africamarket.js:7 tuft2"},
{(const void*)w10458, "asiaview.js:195 washing"},
{(const void*)w10468, "asiaview.js:215 temple"},
{(const void*)w10535, "asiaview.js:342 buffalojam"},
{(const void*)w10664, "asiaplaces.js:237 toddyman"},
{(const void*)w10737, "africaplaces.js:150 marabout"},
{(const void*)w10951, "asia.js:9 flat4"},
{(const void*)w11110, "floridaview.js:227 boards"},
{(const void*)w11165, "floridaview.js:289 fireflies"},
{(const void*)w11325, "floridaplaces.js:245 function"},
{(const void*)w11374, "floridacity.js:9 free"},
{(const void*)w11463, "florida.js:154 function"},
{(const void*)w11481, "moonlock.js:29 stateOf"},
{(const void*)w11494, "moonplace.js:27 domeAt"},
{(const void*)w11612, "moontown.js:71 flight2"},
{(const void*)w11681, "mooncity.js:24 function"},
{(const void*)w11712, "mooncity.js:134 dusty"},
{(const void*)w11715, "mooncity.js:196 function"},
{(const void*)w11748, "moonlockview.js:17 pipe"},
{(const void*)w11953, "japankit.js:16 ginkgo"},
{(const void*)w12012, "japankit.js:105 function"},
{(const void*)w12097, "japansights.js:12 trees"},
{(const void*)w12172, "japanplaces.js:78 function"},
{(const void*)w12296, "japanlittles.js:122 tetrapods"},
{(const void*)w12368, "japan.js:18 open6"},
{(const void*)w12375, "japan.js:28 valley3"},
{(const void*)w12402, "track.js:9 true"},
{(const void*)w12455, "stamps.js:70 function"},
{(const void*)w12466, "gallery.js:6 function"},
{(const void*)w12468, "rails.js:11 near"},
{(const void*)w13014, "loose.js:28 travel"},
{(const void*)w13109, "scene.js:78 line8"},
{(const void*)w13125, "scene.js:90 function"},
{(const void*)w13156, "scene.js:103 function"},
{(const void*)w13208, "scene.js:149 function"},
{(const void*)f13223, "scene.js:165 X_"},
{(const void*)w13288, "scene.js:252 rise"},
{(const void*)f13297, "scene.js:266 u"},
{(const void*)w13312, "scene.js:281 function"},
{(const void*)w13621, "traffic.js:435 function"},
{(const void*)w13632, "traffic.js:465 nose"},
{(const void*)w13692, "traffic.js:560 rear"},
{(const void*)w13721, "traffic.js:613 nose"},
{(const void*)w13791, "eight.js:15 hull4"},
{(const void*)w13830, "eight.js:423 bonnet"},
{(const void*)f13948, "young.js:591 w"},
{(const void*)w13958, "young.js:662 front"},
{(const void*)w13988, "street.js:73 front"},
{(const void*)w14000, "street.js:197 bonnet"},
{(const void*)w14068, "icons.js:102 bonnet"},
{(const void*)w14109, "icons.js:587 rear"},
{(const void*)f14157, "cars3.js:290 X"},
{(const void*)w14179, "cars2.js:16 rear"},
{(const void*)w14264, "hoods.js:36 draw"},
{(const void*)w14423, "mirror.js:23 clear"},
{(const void*)w14517, "folk.js:27 draw"},
{(const void*)w14671, "clocks.js:22 v"},
{(const void*)w14765, "clocks.js:318 show"},
{(const void*)w14832, "young.js:53 door"},
{(const void*)w15203, "ride.js:5 able"},
{(const void*)w15228, "ride.js:48 function"},
{(const void*)w15229, "ride.js:50 free"},
{(const void*)w15396, "crowd.js:99 again"},
{(const void*)w15440, "crowd.js:238 start"},
{(const void*)w15508, "surroundlife.js:28 function"},
{(const void*)w15595, "surroundlife.js:119 function"},
{(const void*)w15681, "surroundlife.js:206 open7"},
{(const void*)w15690, "surroundlife.js:208 function"},
{(const void*)w15691, "surroundlife.js:209 function"},
{(const void*)w15879, "surround.js:213 worth"},
{(const void*)w15889, "surround.js:222 function"},
{(const void*)w15912, "surround.js:252 function"},
{(const void*)w15915, "surround.js:253 do"},
{(const void*)w15938, "station.js:13 landOf2"},
{(const void*)w16001, "station.js:147 drop"},
{(const void*)w16006, "station.js:153 function"},
{(const void*)f16015, "station.js:162 F6"},
{(const void*)f16038, "station.js:217 G15"},
{(const void*)w16115, "announcer.js:65 function"},
{(const void*)f16154, "stage.js:45 act5"},
{(const void*)f16171, "stage.js:82 foot7"}, {(const void*)w16171, "stage.js:82 foot7"},
{(const void*)w16224, "venue.js:27 function"},
{(const void*)w16344, "tour.js:42 watch"},
{(const void*)f16471, "pad.js:59 on13"},
{(const void*)w16505, "career.js:20 hit"},
{(const void*)w16583, "career.js:281 function"},
{(const void*)w16610, "career.js:325 wayOf"},
{(const void*)w16662, "career.js:458 ok"},
{(const void*)w16693, "career.js:466 title"},
{(const void*)w16810, "career.js:604 hopeless"},
{(const void*)w16834, "career.js:678 function"},
{(const void*)w16868, "career.js:891 function"},
{(const void*)w16916, "career.js:933 function"},
{(const void*)w16995, "career.js:973 par"},
{(const void*)w17079, "shoprudy.js:62 function"},
{(const void*)w17097, "shoprudy.js:70 function"},
{(const void*)w17146, "shopmarta.js:34 function"},
{(const void*)w17269, "shopollie.js:84 function"},
{(const void*)w17364, "shopollie.js:183 function"},
{(const void*)w17421, "shopdrive.js:1 extras"},
{(const void*)w17460, "shopdrive.js:65 function"},
{(const void*)w17465, "shopdrive.js:67 function"},
{(const void*)w17644, "shopshed.js:57 function"},
{(const void*)w17735, "shopshed.js:244 eased"},
{(const void*)w17740, "shoppaint.js:8 rgb7"},
{(const void*)w17791, "shoplife.js:22 function"},
{(const void*)w17842, "shoplife.js:36 function"},
{(const void*)w17920, "shopvoice.js:41 function"},
{(const void*)w18275, "firstplaces.js:47 cloth3"},
{(const void*)w18486, "tin.js:50 function"},
{(const void*)w18661, "weekcard.js:109 live"},
{(const void*)w18670, "weekcard.js:116 live"},
{(const void*)w18686, "weekcard.js:125 before"},
{(const void*)w18712, "weekcard.js:140 function"},
{(const void*)w18716, "weekcard.js:143 function"},
{(const void*)w18755, "weekcard.js:172 live"},
{(const void*)w18809, "careerview.js:13 perGal"},
{(const void*)w18880, "careerview.js:149 row"},
{(const void*)w18934, "careerview.js:203 function"},
{(const void*)w19043, "main.js:217 upDown"},
{(const void*)w19079, "main.js:242 down4"},
{(const void*)w19084, "main.js:244 bUp"},
{(const void*)w19110, "main.js:254 showBuild"},
{(const void*)w19247, "main.js:387 function"},
{(const void*)w19258, "main.js:406 aid"},
{(const void*)w19375, "main.js:587 function"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
