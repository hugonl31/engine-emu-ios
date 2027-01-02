#include "game.hpp"
// function 9260
Value w27(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8808 = c.fn->held_()[0]; Box* nx_8815 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_8809 = c.fn->held_()[2]; Box* ny_8816 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_8819 = c[0]; 
return ({ const Value t413[] = {t2_8819, Value((num(x_8808) - (num(nx_8815->v) * 0.02))), Value((num(y_8809) - (num(ny_8816->v) * 0.02)))}; call(G.inside_277, undefined, t413, uint32_t(3)); });
}
// function 11387
Value w93(const Call& c) { (void)c;   const Value r4_9322 = c.fn->held_()[0];  Value p_9341 = c[0]; 
return ({ Arr* t993 = array(2); spread(t993, p_9341); t993->push(r4_9322); Value{t993}; });
}
// function 12094
Value w112(const Call& c) { (void)c;   const Value q2_9415 = c.fn->held_()[0]; const Value P15_9421 = c.fn->held_()[1];   
return ({ Value t1295; t1295 = ({ const Value t1296 = q2_9415; const Value t1297 = get(t1296, NM(160), SITE(615)); if (t1297.none()) goto L1294; ({ const Value t1298[] = {P15_9421}; call(t1297, t1296, t1298, uint32_t(1)); }); }); L1294: t1295; });
}
// gust 37679
Value f382(Value s2_11335, double n3_11336, double way4_11337, double seed2_11338, Value f3_11339) { Globals& G = *now_; 
{ Box* j_11340 = box(Value(0.0));
for (bool t5847 = false;; t5847 = true) { if (t5847) { j_11340 = box(j_11340->v); (j_11340->v = Value((num(j_11340->v) + 1.0)));
 } if (!less(j_11340->v, Value(n3_11336), 0)) break;
{
double pace5_11341 = (0.72 + (0.56 * num(({ const Value t5848[] = {Value(seed2_11338), j_11340->v, Value(1.0)}; call(G.hash_268, undefined, t5848, uint32_t(3)); })))); Value p_11342 = ({ double t5852 = ({ double t5850 = (num(s2_11335) * pace5_11341); (t5850 / (way4_11337 * (0.85 + (0.4 * num(({ const Value t5849[] = {Value(seed2_11338), j_11340->v, Value(2.0)}; call(G.hash_268, undefined, t5849, uint32_t(3)); })))))); }); add(Value(t5852), ({ const Value t5851[] = {Value(seed2_11338), j_11340->v, Value(3.0)}; call(G.hash_268, undefined, t5851, uint32_t(3)); })); }); double k_11343 = std::floor(num(p_11342));
(void)({ const Value t5853[] = {Value((num(p_11342) - k_11343)), Value(pace5_11341), Value(function(w383, "", 1, {Value(seed2_11338), Value(reinterpret_cast<uint64_t>(j_11340), 0), Value(k_11343)}, 2)), j_11340->v}; call(f3_11339, undefined, t5853, uint32_t(4)); });
}
} }
return undefined;
}
// function 38039
Value w418(const Call& c) { (void)c;   const Value col_11514 = c.fn->held_()[0];  Value i_11524 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_11514, i_11524)) / 8.0)) * 8.0))));
}
// smoke 38276
Value w446(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_11525 = c.fn->held_()[0]; const Value mixc18_11530 = c.fn->held_()[1]; const Value L5_11531 = c.fn->held_()[2]; const Value c2_11528 = c.fn->held_()[3]; const Value X_11539 = c.fn->held_()[4]; const double m3_11533 = num(c.fn->held_()[5]); const Value Y_11540 = c.fn->held_()[6]; const Value x_11535 = c.fn->held_()[7]; Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_11534 = c.fn->held_()[9]; const double y_11536 = num(c.fn->held_()[10]);  Value a2_11699 = c[0]; Value b_11700 = c[1]; Value r0_11701 = c[2]; Value r12_11702 = c[3]; Value rise_11703 = c[4]; Value t6357 = c[5]; if (t6357.undef()) t6357 = Value(0.4); Value al_11704 = t6357; Value t6358 = c[6]; if (t6358.undef()) t6358 = Value(12.0); Value n3_11705 = t6358; Value q2_11706 = c[7]; 
double d_11707 = (-Jsign(num(({ const Value t6359 = get(get(K2_11525, NM(504), SITE(3805)), NM(505), SITE(3806)); truthy(t6359) ? t6359 : Value(1.0); })))); Value tint4_11708 = ({ const Value t6360[] = {get(L5_11531, NM(506), SITE(3807)), ({ const Value t6361 = q2_11706; truthy(t6361) ? t6361 : G.WHITE3_1030; }), Value((truthy(q2_11706) ? (0.6 * num(get(L5_11531, NM(502), SITE(3808)))) : 0.3))}; call(mixc18_11530, undefined, t6360, uint32_t(3)); });
{ double e_11709 = (num(n3_11705) - 1.0);
for (; (e_11709 >= 0.0); (e_11709 = (e_11709 - 1.0))) {
{
Value u_11710 = ({ Value t6364 = get(K2_11525, NM(507), SITE(3809)); double t6365 = e_11709; f379(t6364, 0.035, t6365, n3_11705, ({ const Value t6363[] = {Value(double(i32((num(a2_11699) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t6363, uint32_t(2)); })); }); double ew_11711 = Jmin(1.0, (num(u_11710) * 7.0));
(void)({ Value t6370 = ({ Value t6366 = f420(a2_11699, x_11535, ox_11545, m3_11533, dir_11534); add(t6366, Value(((d_11707 * ((Jpow(num(u_11710), 1.35) * num(rise_11703)) * 1.1)) * m3_11533))); }); double t6371 = ({ double t6367 = f421(b_11700, y_11536, m3_11533); (t6367 - (((1.0 - Jpow((1.0 - num(u_11710)), 1.6)) * num(rise_11703)) * m3_11533)); }); double t6372 = Jmax(1.0, (num(({ const Value t6368[] = {r0_11701, r12_11702, u_11710}; call(G.mix3_265, undefined, t6368, uint32_t(3)); })) * m3_11533)); double t6373 = ({ double t6369 = (num(al_11704) * ew_11711); (t6369 * Jpow((1.0 - num(u_11710)), 1.3)); }); f417(c2_11528, t6370, Value(t6371), t6372, tint4_11708, Value(t6373), Value(e_11709)); });
}
} }
return undefined;
}
// function 40170
Value w510(const Call& c) { Globals& G = *now_; (void)c;     Value k_12335 = c[0]; 
return Value(!truthy(({ const Value t7600 = G.RHINE_1137; ({ const Value t7601[] = {k_12335}; invoke(t7600, NM(443), SITE(4631), t7601, uint32_t(1)); }); })));
}
// P15 42490
Value f548(double t_12636, Value X_12619, double d_12622, double W9_12624, Value m3_12618, Value y_12620, double H7_12625) { 
return listed({add(X_12619, Value((((d_12622 * W9_12624) * t_12636) * num(m3_12618)))), Value((num(y_12620) - ((9.0 + (H7_12625 * Jpow(t_12636, 1.15))) * num(m3_12618))))});
}
// cut3 47975
Value f674(Value a2_13495, Value b_13496, double v_13497, Value zones_13281) { 
return ({ const Value t10185 = zones_13281; ({ const Value t10186[] = {listed({a2_13495, Value(v_13497), b_13496})}; invoke(t10185, NM(2), SITE(6220), t10186, uint32_t(1)); }); });
}
// function 48007
Value w686(const Call& c) { (void)c;   const Value x_13531 = c.fn->held_()[0]; const Value what_13520 = c.fn->held_()[1]; const double r4_13532 = num(c.fn->held_()[2]);  Value i_13534 = c[0]; 
return Value((equal(get(i_13534, NM(83), SITE(6250)), TX(587)) ? ({ double t10218 = std::fabs((num(get(i_13534, NM(7), SITE(6243))) - num(x_13531))); (t10218 < (equal(get(i_13534, NM(603), SITE(6245)), what_13520) ? 8000.0 : (less(get(i_13534, NM(522), SITE(6244)), Value(180.0), 1) ? 0.0 : r4_13532))); }) : (equal(get(i_13534, NM(83), SITE(6249)), TX(614)) ? false : (less(x_13531, Value((num(get(i_13534, NM(7), SITE(6246))) - 200.0)), 1) && less(x_13531, add(({ Value t10220 = get(i_13534, NM(7), SITE(6247)); add(t10220, ({ const Value t10219 = get(i_13534, NM(85), SITE(6248)); truthy(t10219) ? t10219 : Value(0.0); })); }), Value(200.0)), 0)))));
}
// idOf3 47614
double f704(double j_13605, double i_13606, Box* N8_13170) { 
return ((j_13605 * num(N8_13170->v)) + i_13606);
}
// function 48597
Value w812(const Call& c) { (void)c;   const Value out10_13987 = c.fn->held_()[0];  Value p2_14045 = c[0]; Value o_14046 = c[1]; Value y2_14047 = c[2]; 
return f800(p2_14045, o_14046, (num(y2_14047) - num(get(p2_14045, NM(552), SITE(6747)))), out10_13987);
}
// function 49398
Value w838(const Call& c) { (void)c;   const double X_14257 = num(c.fn->held_()[0]);  Value q2_14267 = c[0]; 
return Value((std::fabs((num(get(q2_14267, NM(103), SITE(7009))) - X_14257)) < 200.0));
}
// dipped 56715
double f945(double a2_15281, double b_15282, double v_15283, Value gap3_15284) { Globals& G = *now_; if (missing(gap3_15284)) gap3_15284 = Value(0.55); 
if ((a2_15281 < 0.1)) {
return 0.0;
}
double c2_15285 = (b_15282 - (0.05 * a2_15281)); Value w_15286 = add(add(gap3_15284, Value(0.55)), Value((((c2_15285 > 0.0) ? 0.2 : 0.15) * a2_15281))); Value k_15287 = add(add(gap3_15284, Value(1.3)), Value((0.42 * a2_15281))); double e_15288 = ({ double t13413 = (0.76 * std::exp((((-c2_15285) * c2_15285) / (num(w_15286) * num(w_15286))))); (t13413 + (0.24 * std::exp((((-b_15282) * b_15282) / (num(k_15287) * num(k_15287)))))); }); double u_15289 = ((v_15283 + (0.01 * a2_15281)) - (0.1 * num(({ const Value t13414[] = {Value((b_15282 - (0.02 * a2_15281))), Value(0.0), Value((0.1 * a2_15281))}; call(G.clamp4_264, undefined, t13414, uint32_t(3)); }))));
return ({ double t13421 = ({ double t13419 = (e_15288 * ({ double t13417 = (0.64 * num(({ const Value t13415[] = {Value(a2_15281), Value(0.0), Value(2.2)}; call(G.ease_267, undefined, t13415, uint32_t(3)); }))); (t13417 + (0.36 * num(({ const Value t13416[] = {Value(a2_15281), Value(3.0), Value(15.0)}; call(G.ease_267, undefined, t13416, uint32_t(3)); })))); })); (t13419 * std::exp(((-Jmax(0.0, (a2_15281 - 10.0))) / (30.0 + (14.0 * num(({ const Value t13418[] = {Value((b_15282 / a2_15281)), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t13418, uint32_t(3)); }))))))); }); (t13421 * (1.0 - num(({ const Value t13420[] = {Value(u_15289), Value((-0.03)), Value((0.12 + (0.012 * a2_15281)))}; call(G.ease_267, undefined, t13420, uint32_t(3)); })))); });
}
// foot8 57674
Value f961(Value b_15472, double run9_15470) { Globals& G = *now_; 
Value S45_15473 = ({ const Value t13790[] = {b_15472}; call(G.sin4_1932, undefined, t13790, uint32_t(1)); }); Value C7_15474 = ({ const Value t13791[] = {Value(0.0), ({ const Value t13792[] = {b_15472}; call(G.cos3_1933, undefined, t13792, uint32_t(1)); })}; call(G.max4_1935, undefined, t13791, uint32_t(2)); });
return listed({Value((num(S45_15473) * (truthy(run9_15470) ? 0.5 : 0.33))), Value((num(C7_15474) * (truthy(run9_15470) ? 0.3 : 0.09)))});
}
// beer 58239
Value w1003(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
(void)({ double t14309 = (num(x_15593) - 0.035); double t14310 = (num(y_15594) - 0.04); f991(Value(t14309), Value(t14310), 0.08, 0.13, ({ const Value t14308[] = {TX(810)}; call(tint4_15585, undefined, t14308, uint32_t(1)); }), undefined, area6_15588); });
(void)({ double t14312 = (num(x_15593) - 0.035); Value t14313 = add(y_15594, Value(0.09)); f991(Value(t14312), t14313, 0.08, 0.035, ({ const Value t14311[] = {TX(811)}; call(tint4_15585, undefined, t14311, uint32_t(1)); }), Value(false), area6_15588); });
return undefined;
}
// hat 58433
Value w1056(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value o_15591 = c.fn->held_()[4];   
return ({ const Value t14523[] = {listed({listed({Value((num(x_15593) - 0.1)), add(y_15594, Value(0.02))}), listed({add(x_15593, Value(0.16)), add(y_15594, Value(0.02))}), listed({add(x_15593, Value(0.1)), Value((num(y_15594) - 0.1))}), listed({Value((num(x_15593) - 0.04)), Value((num(y_15594) - 0.1))})}), ({ const Value t14524[] = {({ const Value t14525 = get(o_15591, NM(792), SITE(9397)); truthy(t14525) ? t14525 : TX(825); })}; call(tint4_15585, undefined, t14524, uint32_t(1)); })}; call(area6_15588, undefined, t14523, uint32_t(2)); });
}
// bar 58485
Value w1068(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
return ({ Value t14603 = listed({listed({Value((num(x_15593) - 0.3)), Value((num(y_15594) - 0.12))}), listed({add(x_15593, Value(0.2)), add(y_15594, Value(0.1))})}); f992(t14603, 0.024, ({ const Value t14602[] = {TX(856)}; call(tint4_15585, undefined, t14602, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
}
// function 59267
Value w1111(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_15938 = c.fn->held_()[1]; const Value Y_15939 = c.fn->held_()[2]; const Value a2_15940 = c.fn->held_()[3]; const Value b_15941 = c.fn->held_()[4]; const Value pale2_15702 = c.fn->held_()[5]; const bool near14_15690 = truthy(c.fn->held_()[6]);   
(void)({ const Value t15600 = c2_15674->v; invoke(t15600, NM(119), SITE(9931), nullptr, uint32_t(0)); });
(void)({ const Value t15601 = c2_15674->v; ({ const Value t15602[] = {X_15938, Y_15939, a2_15940, b_15941, Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t15601, NM(324), SITE(9932), t15602, uint32_t(7)); }); });
(void)({ Value t15605 = c2_15674->v; ({ const Value t15604 = ({ const Value t15603[] = {pale2_15702, TX(951), Value(0.6)}; call(G.blend3_1968, undefined, t15603, uint32_t(3)); }); set(t15605, NM(27), t15604, SITE(9933)); t15604; }); });
(void)({ const Value t15606 = c2_15674->v; invoke(t15606, NM(204), SITE(9934), nullptr, uint32_t(0)); });
if (near14_15690) {
{
(void)({ const Value t15607 = c2_15674->v; invoke(t15607, NM(119), SITE(9935), nullptr, uint32_t(0)); });
(void)({ const Value t15608 = c2_15674->v; ({ const Value t15609[] = {Value((num(X_15938) - 0.03)), Value((num(Y_15939) - (num(b_15941) * 0.8)))}; invoke(t15608, NM(326), SITE(9936), t15609, uint32_t(2)); }); });
(void)({ const Value t15610 = c2_15674->v; ({ const Value t15611[] = {Value((num(X_15938) - 0.03)), Value((num(Y_15939) - (num(b_15941) * 1.35)))}; invoke(t15610, NM(276), SITE(9937), t15611, uint32_t(2)); }); });
(void)({ const Value t15612 = c2_15674->v; ({ const Value t15613[] = {add(X_15938, Value(0.05)), Value((num(Y_15939) - (num(b_15941) * 0.8)))}; invoke(t15612, NM(326), SITE(9938), t15613, uint32_t(2)); }); });
(void)({ const Value t15614 = c2_15674->v; ({ const Value t15615[] = {add(X_15938, Value(0.055)), Value((num(Y_15939) - (num(b_15941) * 1.3)))}; invoke(t15614, NM(276), SITE(9939), t15615, uint32_t(2)); }); });
(void)({ Value t15617 = c2_15674->v; ({ const Value t15616 = get(c2_15674->v, NM(27), SITE(9940)); set(t15617, NM(289), t15616, SITE(9941)); t15616; }); });
(void)({ const double t15618 = 0.028; set(c2_15674->v, NM(290), Value(t15618), SITE(9942)); t15618; });
(void)({ const Value t15619 = c2_15674->v; invoke(t15619, NM(291), SITE(9943), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// part3 60680
Value f1154(Value key7_16321, Value box11_16322, Value f3_16323, Box* c2_16244, Value q2_16249, Value base11_16254, Value fine2_16257, Value near14_16256, Value close3_16258, Value al_16259, Box* A3_16279, Value K2_16251) { Globals& G = *now_; 
return ({ const Value t17324[] = {c2_16244->v, add(add(add(add(add(key7_16321, (truthy(get(q2_16249, NM(1022), SITE(10978))) ? TX(1035) : TX(1036))), base11_16254), fine2_16257), near14_16256), close3_16258), box11_16322, Value(function(w1155, "", 1, {Value(reinterpret_cast<uint64_t>(c2_16244), 0), al_16259, Value(reinterpret_cast<uint64_t>(A3_16279), 0), K2_16251, f3_16323}, 2))}; call(G.still5_1974, undefined, t17324, uint32_t(4)); });
}
// drumPump 62772
Value f1238(Value K2_16940, Value B14_16941, Value T6_16942, double x_16943, double n3_16944, Value filling_16945) { 
Value P15_16946 = get(T6_16942, NM(892), SITE(12143));
(void)({ const Value t19158 = listed({Value((-0.42)), Value(0.42)}); ({ const Value t19159[] = {Value(function(w1239, "", 2, {P15_16946, filling_16945, K2_16940, Value(n3_16944), B14_16941, Value(x_16943)}, 2))}; invoke(t19158, NM(21), SITE(12144), t19159, uint32_t(1)); }); });
return undefined;
}
// function 64336
Value w1367(const Call& c) { (void)c;   const Value S44_17547 = c.fn->held_()[0];  Value a2_17551 = c[0]; Value i_17552 = c[1]; 
return ({ const Value t20913 = a2_17551; ({ const Value t20914[] = {Value(({ double t20915 = (num(get(S44_17547, NM(7), SITE(13201))) - 3.0); (t20915 + (num(i_17552) * 3.0)); })), get(S44_17547, NM(522), SITE(13202))}; invoke(t20913, NM(1136), SITE(13203), t20914, uint32_t(2)); }); });
}
// moonhop 65145
static Sleeper g1514(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17843 = c[0]; Value a2_17844 = c[1]; Value x_17845 = c[2]; 
double d_17846 = (less(x_17845, get(a2_17844, NM(7), SITE(14392)), 1) ? 1.0 : (-1.0));
(void)({ const double t22624 = d_17846; set(a2_17844, NM(370), Value(t22624), SITE(14393)); t22624; });
while ((((num(x_17845) - num(get(a2_17844, NM(7), SITE(14394)))) * d_17846) > 0.0)) {
{
{ double n3_17848 = 0.0;
for (; truthy(({ const bool t22628 = (n3_17848 < 600.0); !t22628 ? Value(t22628) : ({ const Value t22626 = get(S44_17843, NM(1093), SITE(14395)); ({ const Value t22627[] = {add(get(a2_17844, NM(7), SITE(14396)), Value((d_17846 * 1.7))), get(a2_17844, NM(522), SITE(14397)), get(a2_17844, NM(7), SITE(14398)), get(a2_17844, NM(522), SITE(14399))}; invoke(t22626, NM(1156), SITE(14400), t22627, uint32_t(4)); }); }); })); (n3_17848 = (n3_17848 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_17847 = 0.0;
(void)({ const Value t22629 = TX(1408); set(a2_17844, NM(361), t22629, SITE(14401)); t22629; });
while ((t_17847 < 1.0)) {
{
Value dt_17849 = (co_await Rest{undefined});
(void)(t_17847 = ({ double t22630 = t_17847; (t22630 + (num(dt_17849) / 1.5)); }));
(void)({ const Value t22631 = a2_17844; const Value t22633 = get(t22631, NM(7), SITE(14402)); const Value t22634 = add(t22633, Value(((d_17846 * 0.9) * num(dt_17849)))); set(t22631, NM(7), t22634, SITE(14403)); t22634; });
(void)({ const double t22636 = ({ double t22635 = (3.0 * t_17847); (t22635 * (1.0 - t_17847)); }); set(a2_17844, NM(145), Value(t22636), SITE(14404)); t22636; });
}
}
(void)({ const double t22637 = 0.0; set(a2_17844, NM(145), Value(t22637), SITE(14405)); t22637; });
(void)({ const Value t22638 = TX(509); set(a2_17844, NM(361), t22638, SITE(14406)); t22638; });
(void)(co_await Each{({ const Value t22639 = S44_17843; ({ const Value t22640[] = {Value(0.25)}; invoke(t22639, NM(859), SITE(14407), t22640, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1514(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1514(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65210
Value w1521(const Call& c) { (void)c;   const Value S44_17862 = c.fn->held_()[0];  Value a2_17864 = c[0]; Value i_17865 = c[1]; 
return ({ const Value t22790 = a2_17864; ({ const Value t22791[] = {({ Value t22792 = get(S44_17862, NM(7), SITE(14495)); add(t22792, Value((1.4 * (num(i_17865) - 1.0)))); }), ({ Value t22793 = get(S44_17862, NM(522), SITE(14496)); add(t22793, Value((0.06 * Jmod(num(i_17865), 2.0)))); })}; invoke(t22790, NM(1136), SITE(14497), t22791, uint32_t(2)); }); });
}
// function 65524
static Sleeper g1570(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17968 = c[0]; 
Value a2_17969 = ({ const Value t23511 = S44_17968; ({ const Value t23512[] = {({ Obj* t23513 = object(8); copyInto(t23513, ({ const Value t23514 = S44_17968; ({ const Value t23515[] = {TX(1123)}; invoke(t23514, NM(425), SITE(14942), t23515, uint32_t(1)); }); })); t23513->put(NM(900), TX(1430)); t23513->put(NM(588), TX(1581)); t23513->put(NM(258), TX(1581)); t23513->put(NM(138), TX(782)); t23513->put(NM(594), Value(0.0)); t23513->put(NM(590), Value(0.0)); t23513->put(NM(297), Value(0.0)); Value{t23513}; }), TX(78)}; invoke(t23511, NM(1138), SITE(14943), t23512, uint32_t(2)); }); });
(void)({ const Value t23516 = TX(1078); set(a2_17969, NM(84), t23516, SITE(14944)); t23516; });
(void)(co_await Each{({ const Value t23517 = a2_17969; ({ const Value t23518[] = {get(S44_17968, NM(7), SITE(14945)), get(S44_17968, NM(522), SITE(14946))}; invoke(t23517, NM(1136), SITE(14947), t23518, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23519 = a2_17969; ({ const Value t23520[] = {TX(1125), Value(6.0), made(SHAPE(182), {TX(1078)})}; invoke(t23519, NM(1140), SITE(14948), t23520, uint32_t(3)); }); })});
(void)({ const Value t23521 = ({ 0.0; undefined; }); set(a2_17969, NM(84), t23521, SITE(14949)); t23521; });
Value k_17970 = ({ const Value t23522 = S44_17968; ({ const Value t23523[] = {TX(1403), TX(9)}; invoke(t23522, NM(1138), SITE(14950), t23523, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23524 = k_17970; ({ const Value t23525[] = {add(get(S44_17968, NM(7), SITE(14951)), Value(1.0)), get(S44_17968, NM(522), SITE(14952)), made(SHAPE(282), {Value(true)})}; invoke(t23524, NM(1136), SITE(14953), t23525, uint32_t(3)); }); })});
(void)({ const double t23526 = 1.0; set(a2_17969, NM(370), Value(t23526), SITE(14954)); t23526; });
(void)(co_await Each{({ const Value t23527 = S44_17968; ({ const Value t23528[] = {({ const Value t23529 = k_17970; ({ const Value t23530[] = {TX(1386), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t23529, NM(1140), SITE(14955), t23530, uint32_t(3)); }); }), ({ const Value t23531 = a2_17969; ({ const Value t23532[] = {TX(1213), Value(2.6)}; invoke(t23531, NM(1140), SITE(14956), t23532, uint32_t(2)); }); })}; invoke(t23527, NM(292), SITE(14957), t23528, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23533 = S44_17968; ({ const Value t23534[] = {({ const Value t23535 = a2_17969; ({ const Value t23536[] = {TX(286), Value(3.0)}; invoke(t23535, NM(1140), SITE(14958), t23536, uint32_t(2)); }); }), ({ const Value t23537 = k_17970; ({ const Value t23538[] = {TX(286), Value(3.0)}; invoke(t23537, NM(1140), SITE(14959), t23538, uint32_t(2)); }); })}; invoke(t23533, NM(292), SITE(14960), t23534, uint32_t(2)); }); })});
(void)({ const Value t23539 = S44_17968; ({ const Value t23540[] = {TX(1416), Value((-16.0)), k_17970}; invoke(t23539, NM(1122), SITE(14961), t23540, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23541 = S44_17968; ({ const Value t23542[] = {({ const Value t23543 = k_17970; ({ const Value t23544[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t23543, NM(143), SITE(14962), t23544, uint32_t(2)); }); }), ({ const Value t23545 = a2_17969; ({ const Value t23546[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t23545, NM(143), SITE(14963), t23546, uint32_t(2)); }); })}; invoke(t23541, NM(292), SITE(14964), t23542, uint32_t(2)); }); })});
co_return undefined;
}
Value w1570(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1570(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65817
static Sleeper g1610(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18041 = c.fn->held_()[0]; const Value i_18066 = c.fn->held_()[1]; const Value a2_18065 = c.fn->held_()[2]; const Value D11_18043 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t24259 = S44_18041; ({ const Value t24260[] = {Value((num(i_18066) * 0.5))}; invoke(t24259, NM(859), SITE(15465), t24260, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24261 = a2_18065; ({ const Value t24262[] = {Value((num(D11_18043) - (num(i_18066) * 0.6))), get(G.Z_2175, NM(784), SITE(15466)), made(SHAPE(282), {Value(true)})}; invoke(t24261, NM(1136), SITE(15467), t24262, uint32_t(3)); }); })});
co_return undefined;
}
Value w1610(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1610(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66064
static Sleeper g1626(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18106 = c[0]; 
Value a2_18107 = ({ const Value t24578 = S44_18106; ({ const Value t24579[] = {TX(1139), TX(13)}; invoke(t24578, NM(1138), SITE(15690), t24579, uint32_t(2)); }); }); Value b_18108 = ({ const Value t24580 = S44_18106; ({ const Value t24581[] = {({ const Value t24582 = S44_18106; ({ const Value t24583[] = {TX(1123), TX(1402)}; invoke(t24582, NM(1137), SITE(15691), t24583, uint32_t(2)); }); }), TX(9)}; invoke(t24580, NM(1138), SITE(15692), t24581, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24584 = S44_18106; ({ const Value t24585[] = {({ const Value t24586 = a2_18107; ({ const Value t24587[] = {Value((num(get(S44_18106, NM(7), SITE(15693))) - 0.6)), get(S44_18106, NM(522), SITE(15694))}; invoke(t24586, NM(1136), SITE(15695), t24587, uint32_t(2)); }); }), ({ const Value t24588 = b_18108; ({ const Value t24589[] = {add(get(S44_18106, NM(7), SITE(15696)), Value(0.6)), get(S44_18106, NM(522), SITE(15697))}; invoke(t24588, NM(1136), SITE(15698), t24589, uint32_t(2)); }); })}; invoke(t24584, NM(292), SITE(15699), t24585, uint32_t(2)); }); })});
(void)({ const Value t24590 = S44_18106; ({ const Value t24591[] = {TX(1383), Value((-12.0)), a2_18107}; invoke(t24590, NM(1122), SITE(15700), t24591, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24592 = S44_18106; ({ const Value t24593[] = {({ const Value t24594 = a2_18107; ({ const Value t24595[] = {TX(1383), Value(4.0)}; invoke(t24594, NM(1140), SITE(15701), t24595, uint32_t(2)); }); }), ({ const Value t24596 = b_18108; ({ const Value t24597[] = {TX(1383), Value(4.0)}; invoke(t24596, NM(1140), SITE(15702), t24597, uint32_t(2)); }); })}; invoke(t24592, NM(292), SITE(15703), t24593, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24598 = S44_18106; ({ const Value t24599[] = {({ const Value t24600 = a2_18107; ({ const Value t24601[] = {TX(1604), Value(1.0)}; invoke(t24600, NM(1140), SITE(15704), t24601, uint32_t(2)); }); }), ({ const Value t24602 = b_18108; ({ const Value t24603[] = {TX(1386), Value(1.0)}; invoke(t24602, NM(1140), SITE(15705), t24603, uint32_t(2)); }); })}; invoke(t24598, NM(292), SITE(15706), t24599, uint32_t(2)); }); })});
{ double i_18110 = 0.0;
for (; (i_18110 < 3.0); (i_18110 = (i_18110 + 1.0))) {
{
(void)(co_await Each{({ const Value t24605 = S44_18106; ({ const Value t24606[] = {({ const Value t24607 = a2_18107; ({ const Value t24608[] = {(truthy(double(i32(i_18110) & i32(1.0))) ? TX(117) : TX(1605)), Value(1.1)}; invoke(t24607, NM(1140), SITE(15707), t24608, uint32_t(2)); }); }), ({ const Value t24609 = b_18108; ({ const Value t24610[] = {(truthy(double(i32(i_18110) & i32(1.0))) ? TX(1605) : TX(117)), Value(1.1)}; invoke(t24609, NM(1140), SITE(15708), t24610, uint32_t(2)); }); })}; invoke(t24605, NM(292), SITE(15709), t24606, uint32_t(2)); }); })});
(void)({ const Value t24611 = S44_18106; ({ const Value t24612[] = {TX(1442), Value((-12.0)), a2_18107}; invoke(t24611, NM(1122), SITE(15710), t24612, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t24613 = S44_18106; ({ const Value t24614[] = {({ const Value t24615 = a2_18107; ({ const Value t24616[] = {TX(1463), Value(2.0)}; invoke(t24615, NM(1140), SITE(15711), t24616, uint32_t(2)); }); }), ({ const Value t24617 = b_18108; ({ const Value t24618[] = {TX(1463), Value(2.0)}; invoke(t24617, NM(1140), SITE(15712), t24618, uint32_t(2)); }); })}; invoke(t24613, NM(292), SITE(15713), t24614, uint32_t(2)); }); })});
Value w_18109 = ({ const Value t24619 = S44_18106; ({ const Value t24620[] = {TX(1122), TX(9)}; invoke(t24619, NM(1138), SITE(15714), t24620, uint32_t(2)); }); });
(void)({ const Value t24621 = TX(1440); set(w_18109, NM(84), t24621, SITE(15715)); t24621; });
(void)(co_await Each{({ const Value t24622 = w_18109; ({ const Value t24623[] = {add(get(S44_18106, NM(7), SITE(15716)), Value(1.8)), get(S44_18106, NM(522), SITE(15717)), made(SHAPE(271), {Value(1.8)})}; invoke(t24622, NM(1136), SITE(15718), t24623, uint32_t(3)); }); })});
(void)({ const double t24624 = (-1.0); set(w_18109, NM(370), Value(t24624), SITE(15719)); t24624; });
(void)({ const Value t24625 = S44_18106; ({ const Value t24626[] = {TX(634), add(get(S44_18106, NM(7), SITE(15720)), Value(1.3)), Value((num(get(S44_18106, NM(522), SITE(15721))) - 0.1)), made(SHAPE(273), {Value((-1.0))})}; invoke(t24625, NM(411), SITE(15722), t24626, uint32_t(4)); }); });
(void)({ const Value t24627 = S44_18106; ({ const Value t24628[] = {TX(1441), Value((-8.0)), w_18109}; invoke(t24627, NM(1122), SITE(15723), t24628, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24629 = w_18109; ({ const Value t24630[] = {TX(1394), Value(1.0)}; invoke(t24629, NM(1140), SITE(15724), t24630, uint32_t(2)); }); })});
(void)({ const Value t24631 = S44_18106; ({ const Value t24632[] = {TX(1453), get(S44_18106, NM(7), SITE(15725)), get(S44_18106, NM(522), SITE(15726)), Value(120.0), made(SHAPE(287), {Value(0.9)})}; invoke(t24631, NM(1149), SITE(15727), t24632, uint32_t(5)); }); });
(void)({ const Value t24634 = ({ const Value t24633 = TX(1083); set(b_18108, NM(361), t24633, SITE(15728)); t24633; }); set(a2_18107, NM(361), t24634, SITE(15729)); t24634; });
(void)(co_await Each{({ const Value t24635 = w_18109; ({ const Value t24636[] = {TX(1383), Value(4.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t24635, NM(1140), SITE(15730), t24636, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24637 = S44_18106; ({ const Value t24638[] = {({ const Value t24639 = a2_18107; ({ const Value t24640[] = {TX(1158), Value(2.0)}; invoke(t24639, NM(1140), SITE(15731), t24640, uint32_t(2)); }); }), ({ const Value t24641 = b_18108; ({ const Value t24642[] = {TX(1158), Value(2.0)}; invoke(t24641, NM(1140), SITE(15732), t24642, uint32_t(2)); }); })}; invoke(t24637, NM(292), SITE(15733), t24638, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24643 = S44_18106; ({ const Value t24644[] = {({ const Value t24645 = a2_18107; ({ const Value t24646[] = {TX(1568), Value(2.0)}; invoke(t24645, NM(1140), SITE(15734), t24646, uint32_t(2)); }); }), ({ const Value t24647 = b_18108; ({ const Value t24648[] = {TX(1568), Value(2.0)}; invoke(t24647, NM(1140), SITE(15735), t24648, uint32_t(2)); }); })}; invoke(t24643, NM(292), SITE(15736), t24644, uint32_t(2)); }); })});
(void)({ const Value t24649 = S44_18106; ({ const Value t24650[] = {TX(1184), Value((-16.0)), b_18108}; invoke(t24649, NM(1122), SITE(15737), t24650, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24651 = S44_18106; ({ const Value t24652[] = {({ const Value t24653 = a2_18107; ({ const Value t24654[] = {Value((-1.0))}; invoke(t24653, NM(143), SITE(15738), t24654, uint32_t(1)); }); }), ({ const Value t24655 = b_18108; ({ const Value t24656[] = {Value(1.0)}; invoke(t24655, NM(143), SITE(15739), t24656, uint32_t(1)); }); }), ({ const Value t24657 = w_18109; ({ const Value t24658[] = {Value(1.0)}; invoke(t24657, NM(143), SITE(15740), t24658, uint32_t(1)); }); })}; invoke(t24651, NM(292), SITE(15741), t24652, uint32_t(3)); }); })});
co_return undefined;
}
Value w1626(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1626(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66244
Value w1641(const Call& c) { (void)c;   const Value S44_18133 = c.fn->held_()[0];  Value b_18145 = c[0]; 
return ({ const Value t25030 = Value(function(w1642, "", 0, {b_18145, S44_18133}, 0)); call(t25030, undefined, nullptr, uint32_t(0)); });
}
// function 66546
Value w1685(const Call& c) { (void)c;     Value a2_18227 = c[0]; 
return ({ const Value t25661 = TX(286); set(a2_18227, NM(361), t25661, SITE(16456)); t25661; });
}
// function 67183
static Sleeper g1752(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18426 = c[0]; 
Value l_18427 = ({ const Value t26920 = global(NM(122), SITE(17252)); ({ const Value t26921[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w1753, "", 2, {S44_18426}, 2))}; invoke(t26920, NM(123), SITE(17253), t26921, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26922 = S44_18426; ({ Arr* t26923 = array(1); spread(t26923, ({ const Value t26924 = l_18427; ({ const Value t26925[] = {Value(function(w1754, "", 1, {S44_18426}, 2))}; invoke(t26924, NM(16), SITE(17254), t26925, uint32_t(1)); }); })); const Value t26923r = invoke(t26922, NM(292), SITE(17255), t26923->a, uint32_t(t26923->n)); keep(t26923); t26923r; }); })});
Value c2_18428 = ({ const Value t26926 = S44_18426; ({ const Value t26927[] = {TX(1372), TX(9)}; invoke(t26926, NM(1138), SITE(17256), t26927, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26928 = c2_18428; ({ const Value t26929[] = {add(get(S44_18426, NM(7), SITE(17257)), Value(3.2)), get(S44_18426, NM(522), SITE(17258))}; invoke(t26928, NM(1136), SITE(17259), t26929, uint32_t(2)); }); })});
(void)({ const double t26930 = (-1.0); set(c2_18428, NM(370), Value(t26930), SITE(17260)); t26930; });
(void)({ const Value t26931 = TX(1195); set(element(l_18427, 2.0), NM(84), t26931, SITE(17261)); t26931; });
Value off3_18429 = ({ const Value t26932 = S44_18426; ({ const Value t26933[] = {TX(1195), element(l_18427, 2.0), Value((-16.0))}; invoke(t26932, NM(1153), SITE(17262), t26933, uint32_t(3)); }); });
(void)({ const Value t26934 = l_18427; ({ const Value t26935[] = {Value(function(w1755, "", 2, {}, 2))}; invoke(t26934, NM(21), SITE(17263), t26935, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26936 = c2_18428; ({ const Value t26937[] = {TX(635), ({ const Value t26938 = S44_18426; ({ const Value t26939[] = {Value(18.0), Value(30.0)}; invoke(t26938, NM(126), SITE(17264), t26939, uint32_t(2)); }); })}; invoke(t26936, NM(1140), SITE(17265), t26937, uint32_t(2)); }); })});
(void)call(off3_18429, undefined, nullptr, uint32_t(0));
(void)({ const Value t26940 = l_18427; ({ const Value t26941[] = {Value(function(w1756, "", 1, {}, 2))}; invoke(t26940, NM(21), SITE(17266), t26941, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26942 = S44_18426; ({ Arr* t26943 = array(2); t26943->push(({ const Value t26944 = c2_18428; ({ const Value t26945[] = {TX(1432), Value(3.0)}; invoke(t26944, NM(1140), SITE(17267), t26945, uint32_t(2)); }); })); spread(t26943, ({ const Value t26946 = l_18427; ({ const Value t26947[] = {Value(function(w1757, "", 1, {}, 2))}; invoke(t26946, NM(16), SITE(17268), t26947, uint32_t(1)); }); })); const Value t26943r = invoke(t26942, NM(292), SITE(17269), t26943->a, uint32_t(t26943->n)); keep(t26943); t26943r; }); })});
(void)(co_await Each{({ const Value t26948 = S44_18426; ({ Arr* t26949 = array(2); t26949->push(({ const Value t26950 = c2_18428; ({ const Value t26951[] = {Value(1.0)}; invoke(t26950, NM(143), SITE(17270), t26951, uint32_t(1)); }); })); spread(t26949, ({ const Value t26952 = l_18427; ({ const Value t26953[] = {Value(function(w1758, "", 1, {}, 2))}; invoke(t26952, NM(16), SITE(17271), t26953, uint32_t(1)); }); })); const Value t26949r = invoke(t26948, NM(292), SITE(17272), t26949->a, uint32_t(t26949->n)); keep(t26949); t26949r; }); })});
co_return undefined;
}
Value w1752(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1752(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67592
Value w1801(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18574 = c.fn->held_()[0]; const Value at19_18580 = c.fn->held_()[1];  Value a2_18581 = c[0]; Value i_18582 = c[1]; 
return ({ const Value t27869[] = {S44_18574, a2_18581, add(at19_18580, Value(((num(i_18582) - 1.0) * 0.9))), ({ const Value t27870 = S44_18574; ({ const Value t27871[] = {Value(0.3), Value(0.6)}; invoke(t27870, NM(126), SITE(17839), t27871, uint32_t(2)); }); })}; call(G.leap_7552, undefined, t27869, uint32_t(4)); });
}
// function 69424
static Sleeper g1892(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18862 = c[0]; 
const Value t29540 = listOf(({ const Value t29539[] = {S44_18862, TX(1169), Value(2.0)}; call(G.group5_2188, undefined, t29539, uint32_t(3)); })); Value a2_18863 = element(t29540, 0.0); Value b_18864 = element(t29540, 1.0);
(void)(co_await Each{({ const Value t29541 = S44_18862; ({ const Value t29542[] = {({ const Value t29543 = a2_18863; ({ const Value t29544[] = {Value((num(get(S44_18862, NM(7), SITE(18949))) - 1.2)), get(S44_18862, NM(522), SITE(18950))}; invoke(t29543, NM(1136), SITE(18951), t29544, uint32_t(2)); }); }), ({ const Value t29545 = b_18864; ({ const Value t29546[] = {add(get(S44_18862, NM(7), SITE(18952)), Value(1.2)), get(S44_18862, NM(522), SITE(18953))}; invoke(t29545, NM(1136), SITE(18954), t29546, uint32_t(2)); }); })}; invoke(t29541, NM(292), SITE(18955), t29542, uint32_t(2)); }); })});
(void)({ const double t29547 = 1.0; set(a2_18863, NM(370), Value(t29547), SITE(18956)); t29547; });
(void)({ const double t29548 = (-1.0); set(b_18864, NM(370), Value(t29548), SITE(18957)); t29548; });
Value q2_18865 = ({ const Value t29549 = S44_18862; ({ const Value t29550[] = {TX(1404), add(get(a2_18863, NM(7), SITE(18958)), Value(0.3)), get(S44_18862, NM(522), SITE(18959)), made(SHAPE(8), {Value(1.0)})}; invoke(t29549, NM(411), SITE(18960), t29550, uint32_t(4)); }); });
Value from4_18866 = a2_18863; Value to2_18867 = b_18864;
{ double i_18868 = 0.0;
for (; ({ double t29554 = i_18868; less(Value(t29554), ({ const Value t29552 = S44_18862; ({ const Value t29553[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t29552, NM(1137), SITE(18961), t29553, uint32_t(3)); }); }), 0); }); (i_18868 = (i_18868 + 1.0))) {
{
(void)(co_await Each{({ const Value t29555 = from4_18866; ({ const Value t29556[] = {TX(1394), Value(0.5)}; invoke(t29555, NM(1140), SITE(18962), t29556, uint32_t(2)); }); })});
Value x02_18869 = get(q2_18865, NM(7), SITE(18963)); double x12_18870 = ({ Value t29557 = get(to2_18867, NM(7), SITE(18964)); (num(t29557) - (0.3 * num(get(from4_18866, NM(370), SITE(18965))))); }); double T6_18871 = 5.4;
double t_18872 = 0.0;
(void)({ const Value t29558 = S44_18862; ({ const Value t29559[] = {({ const Value t29560 = to2_18867; ({ const Value t29561[] = {TX(1133), Value((T6_18871 - 0.5))}; invoke(t29560, NM(1140), SITE(18966), t29561, uint32_t(2)); }); })}; invoke(t29558, NM(453), SITE(18967), t29559, uint32_t(1)); }); });
while ((t_18872 < 1.0)) {
{
(void)(t_18872 = Jmin(1.0, ({ double t29562 = t_18872; (t29562 + (num((co_await Rest{undefined})) / T6_18871)); })));
(void)({ const Value t29564 = add(x02_18869, Value(({ double t29563 = (x12_18870 - num(x02_18869)); (t29563 * t_18872); }))); set(q2_18865, NM(7), t29564, SITE(18968)); t29564; });
(void)({ const double t29566 = (1.0 + ({ double t29565 = ((((1.62 / 2.0) * T6_18871) * T6_18871) * t_18872); (t29565 * (1.0 - t_18872)); })); set(q2_18865, NM(145), Value(t29566), SITE(18969)); t29566; });
}
}
(void)(co_await Each{({ const Value t29567 = to2_18867; ({ const Value t29568[] = {TX(1490), Value(0.6)}; invoke(t29567, NM(1140), SITE(18970), t29568, uint32_t(2)); }); })});
(void)({ const Value t29569 = listed({to2_18867, from4_18866}); const Value t29570 = listOf(t29569); from4_18866 = element(t29570, 0.0); to2_18867 = element(t29570, 1.0); t29569; });
}
} }
(void)({ const bool t29571 = true; set(q2_18865, NM(1144), Value(t29571), SITE(18971)); t29571; });
(void)(co_await Each{({ const Value t29572 = S44_18862; ({ const Value t29573[] = {({ const Value t29574 = a2_18863; ({ const Value t29575[] = {Value(1.0)}; invoke(t29574, NM(143), SITE(18972), t29575, uint32_t(1)); }); }), ({ const Value t29576 = b_18864; ({ const Value t29577[] = {Value(1.0)}; invoke(t29576, NM(143), SITE(18973), t29577, uint32_t(1)); }); })}; invoke(t29572, NM(292), SITE(18974), t29573, uint32_t(2)); }); })});
co_return undefined;
}
Value w1892(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1892(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stone2 72874
Value f1972(Value K2_19363, Value x_19364, double y_19365, double m3_19366, Value n3_19367, Value a2_19368, Value txt_19369) { 
const Value t30918 = K2_19363; needObject(t30918); Value c2_19370 = get(t30918, NM(186), SITE(20184)); Value css12_19371 = get(t30918, NM(479), SITE(20185)); Value mixc18_19372 = get(t30918, NM(480), SITE(20186)); Value L5_19373 = get(t30918, NM(207), SITE(20187)); double k_19374 = (m3_19366 * 1.5); double w_19375 = (0.44 * k_19374); double b_19376 = (0.5 * k_19374); double R6_19377 = (w_19375 / 2.0); Value pale2_19378 = ({ const Value t30919[] = {({ const Value t30920[] = {get(L5_19373, NM(104), SITE(20188)), listed({Value(236.0), Value(236.0), Value(230.0)}), Value((0.2 + (0.8 * num(a2_19368))))}; call(mixc18_19372, undefined, t30920, uint32_t(3)); })}; call(css12_19371, undefined, t30919, uint32_t(1)); }); Value red_19379 = ({ const Value t30921[] = {({ const Value t30922[] = {get(L5_19373, NM(104), SITE(20189)), listed({Value(196.0), Value(44.0), Value(36.0)}), Value((0.2 + (0.8 * num(a2_19368))))}; call(mixc18_19372, undefined, t30922, uint32_t(3)); })}; call(css12_19371, undefined, t30921, uint32_t(1)); }); Value rim4_19380 = ({ const Value t30923[] = {({ const Value t30924[] = {get(L5_19373, NM(104), SITE(20190)), listed({Value(70.0), Value(72.0), Value(70.0)}), Value(0.6)}; call(mixc18_19372, undefined, t30924, uint32_t(3)); }), Value(0.8)}; call(css12_19371, undefined, t30923, uint32_t(2)); });
(void)({ const Value t30925 = pale2_19378; set(c2_19370, NM(27), t30925, SITE(20191)); t30925; });
(void)({ const Value t30926 = c2_19370; ({ const Value t30927[] = {Value((num(x_19364) - R6_19377)), Value((y_19365 - b_19376)), Value(w_19375), Value((b_19376 + 1.0))}; invoke(t30926, NM(46), SITE(20192), t30927, uint32_t(4)); }); });
(void)({ const Value t30928 = red_19379; set(c2_19370, NM(27), t30928, SITE(20193)); t30928; });
(void)({ const Value t30929 = c2_19370; invoke(t30929, NM(119), SITE(20194), nullptr, uint32_t(0)); });
(void)({ const Value t30930 = c2_19370; ({ const Value t30931[] = {x_19364, Value((y_19365 - b_19376)), Value(R6_19377), Value(M_PI), Value(0.0)}; invoke(t30930, NM(275), SITE(20195), t30931, uint32_t(5)); }); });
(void)({ const Value t30932 = c2_19370; invoke(t30932, NM(277), SITE(20196), nullptr, uint32_t(0)); });
(void)({ const Value t30933 = c2_19370; invoke(t30933, NM(204), SITE(20197), nullptr, uint32_t(0)); });
(void)({ const Value t30934 = rim4_19380; set(c2_19370, NM(289), t30934, SITE(20198)); t30934; });
(void)({ const double t30935 = 0.8; set(c2_19370, NM(290), Value(t30935), SITE(20199)); t30935; });
(void)({ const Value t30936 = c2_19370; invoke(t30936, NM(119), SITE(20200), nullptr, uint32_t(0)); });
(void)({ const Value t30937 = c2_19370; ({ const Value t30938[] = {Value((num(x_19364) - R6_19377)), Value(y_19365)}; invoke(t30937, NM(326), SITE(20201), t30938, uint32_t(2)); }); });
(void)({ const Value t30939 = c2_19370; ({ const Value t30940[] = {Value((num(x_19364) - R6_19377)), Value((y_19365 - b_19376))}; invoke(t30939, NM(276), SITE(20202), t30940, uint32_t(2)); }); });
(void)({ const Value t30941 = c2_19370; ({ const Value t30942[] = {x_19364, Value((y_19365 - b_19376)), Value(R6_19377), Value(M_PI), Value(0.0)}; invoke(t30941, NM(275), SITE(20203), t30942, uint32_t(5)); }); });
(void)({ const Value t30943 = c2_19370; ({ const Value t30944[] = {add(x_19364, Value(R6_19377)), Value(y_19365)}; invoke(t30943, NM(276), SITE(20204), t30944, uint32_t(2)); }); });
(void)({ const Value t30945 = c2_19370; invoke(t30945, NM(291), SITE(20205), nullptr, uint32_t(0)); });
(void)({ const Value t30946[] = {n3_19367, x_19364, Value((y_19365 - (b_19376 * 0.36))), ({ const Value t30947[] = {listed({Value(20.0), Value(22.0), Value(24.0)}), Value((0.4 + (0.6 * num(a2_19368))))}; call(css12_19371, undefined, t30947, uint32_t(2)); }), Value(Jmin((w_19375 / (0.58 * num(lengthOf(Value(toStr(n3_19367)), SITE(20206))))), (b_19376 * 0.62))), Value(700.0)}; call(txt_19369, undefined, t30946, uint32_t(6)); });
(void)({ const Value t30948[] = {TX(627), x_19364, Value(((y_19365 - b_19376) - (R6_19377 * 0.18))), ({ const Value t30949[] = {listed({Value(246.0), Value(246.0), Value(242.0)}), Value((0.4 + (0.6 * num(a2_19368))))}; call(css12_19371, undefined, t30949, uint32_t(2)); }), Value((R6_19377 * 0.8)), Value(700.0)}; call(txt_19369, undefined, t30948, uint32_t(6)); });
return undefined;
}
// function 73067
Value w1977(const Call& c) { Globals& G = *now_; (void)c;   Box* row9_19414 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near14_19413 = c.fn->held_()[1]; const Value o_19396 = c.fn->held_()[2]; const Value flat12_19400 = c.fn->held_()[3]; const Value ox_19411 = c.fn->held_()[4]; const Value oy_19412 = c.fn->held_()[5]; const Value knit_19410 = c.fn->held_()[6]; const Value melt_19407 = c.fn->held_()[7]; const Value foot8_19399 = c.fn->held_()[8]; const Value fine2_19403 = c.fn->held_()[9]; const Value rough_19401 = c.fn->held_()[10]; const Value wisp_19404 = c.fn->held_()[11]; const Value fray_19408 = c.fn->held_()[12]; const Value soft9_19402 = c.fn->held_()[13]; const Value bump3_19409 = c.fn->held_()[14]; const Value dark5_19405 = c.fn->held_()[15]; const Value high4_19406 = c.fn->held_()[16];  Value x_19415 = c[0]; Value y_19416 = c[1]; 
if (!equal(y_19416, row9_19414->v)) {
{
(void)(row9_19414->v = y_19416);
(void)({ const double t31003 = 0.0; set(near14_19413, NM(82), Value(t31003), SITE(20223)); t31003; });
for (Walk t31004(o_19396); t31004.next();) { Value q3_19429 = t31004.now();
if (({ double t31005 = std::fabs((num(y_19416) - num(element(q3_19429, 1.0)))); (t31005 < ((num(element(q3_19429, 2.0)) / num(flat12_19400)) * 1.5)); })) {
(void)({ const Value t31006 = near14_19413; ({ const Value t31007[] = {q3_19429}; invoke(t31006, NM(2), SITE(20224), t31007, uint32_t(1)); }); });
}
}
}
}
Value s1_19417 = ({ const Value t31008[] = {add(Value((num(x_19415) * 0.55)), ox_19411), add(Value((num(y_19416) * 0.55)), oy_19412)}; call(G.fb_2288, undefined, t31008, uint32_t(2)); }); Value s2_19418 = ({ const Value t31009[] = {add(Value((num(x_19415) * 1.7)), oy_19412), add(Value((num(y_19416) * 1.7)), ox_19411)}; call(G.fb_2288, undefined, t31009, uint32_t(2)); }); Value xx_19419 = ({ Value t31010 = add(x_19415, Value((0.06 * num(s1_19417)))); add(t31010, Value((0.025 * num(s2_19418)))); }); Value yy_19420 = ({ Value t31011 = add(y_19416, Value((0.045 * num(s1_19417)))); add(t31011, Value((0.015 * num(s2_19418)))); });
Value q2_19421 = Value((-3.0)); Value z_19422 = Value((less(knit_19410, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t31012(near14_19413); t31012.next();) { const Value t31013 = listOf(t31012.now()); Value cx_19430 = element(t31013, 0.0); Value cy_19431 = element(t31013, 1.0); Value r4_19432 = element(t31013, 2.0); Value f3_19433 = element(t31013, 3.0);
{
double dx_19434 = ((num(xx_19419) - num(cx_19430)) / num(r4_19432)); double dy_19435 = (((num(yy_19420) - num(cy_19431)) * num(flat12_19400)) / num(r4_19432)); double d_19436 = ((1.0 - (dx_19434 * dx_19434)) - (dy_19435 * dy_19435));
if ((d_19436 < (-1.6))) {
continue;
}
(void)(q2_19421 = ({ const Value t31014[] = {q2_19421, Value(d_19436), melt_19407}; call(G.join_2295, undefined, t31014, uint32_t(3)); }));
if (less(knit_19410, Value(0.06), 1)) {
(void)(z_19422 = ({ const Value t31015[] = {z_19422, Value(({ double t31016 = (0.7 * num(f3_19433)); (t31016 + (num(r4_19432) * ((1.05 * d_19436) - 0.55))); })), knit_19410}; call(G.join_2295, undefined, t31015, uint32_t(3)); }));
} else {
if ((d_19436 > 0.0)) {
(void)(z_19422 = ({ const Value t31017[] = {z_19422, add(f3_19433, Value((num(r4_19432) * std::sqrt(d_19436)))), knit_19410}; call(G.join_2295, undefined, t31017, uint32_t(3)); }));
}
}
}
}
if (less(q2_19421, Value((-0.95)), 0)) {
{
(void)(G.A_2290 = (G.H3_2291 = (G.O_2292 = Value(0.0))));
return undefined;
}
}
Value up6_19423 = ({ const Value t31018[] = {Value(((num(y_19416) - num(foot8_19399)) / 0.14))}; call(G.clamp4_264, undefined, t31018, uint32_t(1)); }); Value g_19424 = ({ const Value t31019[] = {add(Value(((num(x_19415) * num(fine2_19403)) * 0.42)), ox_19411), add(Value(((num(y_19416) * num(fine2_19403)) * 0.42)), oy_19412)}; call(G.wo_2289, undefined, t31019, uint32_t(2)); }); Value g2_19425 = ({ const Value t31020[] = {add(Value((num(x_19415) * num(fine2_19403))), oy_19412), add(Value((num(y_19416) * num(fine2_19403))), ox_19411)}; call(G.wo_2289, undefined, t31020, uint32_t(2)); }); Value s3_19426 = ({ const Value t31021[] = {add(Value((num(x_19415) * 4.1)), ox_19411), add(Value((num(y_19416) * 4.1)), oy_19412)}; call(G.fb_2288, undefined, t31021, uint32_t(2)); });
(void)(q2_19421 = ({ Value t31026 = q2_19421; add(t31026, Value(({ double t31025 = ({ double t31024 = ({ double t31023 = (num(rough_19401) * ({ double t31022 = ((num(g_19424) - 0.52) * 0.95); (t31022 + ((num(g2_19425) - 0.5) * 0.5)); })); (t31023 * (0.35 + (0.65 * num(up6_19423)))); }); (t31024 + (num(wisp_19404) * num(s2_19418))); }); (t31025 + (num(fray_19408) * num(s3_19426))); }))); }));
Value base11_19427 = ({ Value t31027 = add(foot8_19399, Value((0.016 * num(s1_19417)))); add(t31027, Value((0.014 * num(s2_19418)))); }); Value body3_19428 = ({ const Value t31028[] = {q2_19421, Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t31028, uint32_t(3)); });
(void)(G.A_2290 = Value(({ Value t31032 = ({ const Value t31029[] = {q2_19421, Value((-0.08)), add(soft9_19402, Value((0.2 * (1.0 - num(up6_19423)))))}; call(G.ease_267, undefined, t31029, uint32_t(3)); }); (num(t31032) * num(({ const Value t31030[] = {y_19416, Value((num(base11_19427) - 0.03)), ({ Value t31031 = add(base11_19427, Value(0.045)); add(t31031, Value((0.03 * num(wisp_19404)))); })}; call(G.ease_267, undefined, t31030, uint32_t(3)); }))); })));
(void)(G.H3_2291 = ({ Value t31035 = z_19422; add(t31035, Value(({ double t31034 = ((({ double t31033 = (0.07 * num(g_19424)); (t31033 + (0.026 * num(g2_19425))); }) * num(bump3_19409)) * num(rough_19401)); (t31034 * (0.4 + (0.6 * num(body3_19428)))); }))); }));
(void)(G.O_2292 = Value(({ double t31039 = ({ double t31038 = ({ double t31037 = (num(dark5_19405) * (1.0 - num(({ const Value t31036[] = {y_19416, foot8_19399, add(foot8_19399, Value((0.42 * num(high4_19406))))}; call(G.ease_267, undefined, t31036, uint32_t(3)); })))); (t31037 * (0.55 + (0.45 * num(body3_19428)))); }); (t31038 + ((0.2 * (1.0 - num(g_19424))) * num(body3_19428))); }); (t31039 + (0.05 * num(s2_19418))); })));
return undefined;
}
// function 75151
Value w2027(const Call& c) { (void)c;   const double k_20389 = num(c.fn->held_()[0]);  Value v_20390 = c[0]; Value j_20391 = c[1]; 
return ((Jmod(num(j_20391), 4.0) < 2.0) ? v_20390 : Value((num(v_20390) * k_20389)));
}
// Y0 79278
Value f2083(Value X_20736, Value PY_20704, Value world_20705, Value z_20709) { 
return ({ const Value t33657[] = {({ const Value t33658 = world_20705; ({ const Value t33659[] = {X_20736}; invoke(t33658, NM(42), SITE(21650), t33659, uint32_t(1)); }); }), z_20709}; call(PY_20704, undefined, t33657, uint32_t(2)); });
}
// function 80359
Value w2196(const Call& c) { (void)c;   const Value c2_21306 = c.fn->held_()[0]; const Value PX_21307 = c.fn->held_()[1]; const Value X0_21320 = c.fn->held_()[2]; const Value dX_21322 = c.fn->held_()[3]; Box* mid6_21346 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value Q6_21318 = c.fn->held_()[5]; const Value a2_21431 = c.fn->held_()[6]; const Value PY_21308 = c.fn->held_()[7]; const Value H7_21324 = c.fn->held_()[8];  Value i_21436 = c[0]; Value n3_21437 = c[1]; 
return ({ const Value t34659 = c2_21306; const Value t34660 = element(t34659, (truthy(n3_21437) ? TX(257) : TX(258))); ({ const Value t34661[] = {({ const Value t34662[] = {add(X0_21320, Value((num(i_21436) * num(dX_21322)))), Value(({ double t34663 = f2197(element(Q6_21318, i_21436)); (t34663 + (num(a2_21431) * f2194(i_21436, Q6_21318))); }))}; call(PX_21307, undefined, t34662, uint32_t(2)); }), ({ const Value t34664[] = {({ const Value t34665[] = {add(X0_21320, Value((num(i_21436) * num(dX_21322))))}; call(H7_21324, undefined, t34665, uint32_t(1)); }), Value(({ double t34666 = f2197(element(Q6_21318, i_21436)); (t34666 + (num(a2_21431) * f2194(i_21436, Q6_21318))); }))}; call(PY_21308, undefined, t34664, uint32_t(2)); })}; call(t34660, t34659, t34661, uint32_t(2)); }); });
}
// notch 83240
double f2306(Value i_22695, Value way4_22682, Box* X0_22315, double dX_22314, Value world_22181, Value P15_22318, Value V5_22319) { Globals& G = *now_; 
double h5_22696 = num(({ double t37939 = (f2305(i_22695, P15_22318, V5_22319) * num(way4_22682)); add(Value(t37939), add(X0_22315->v, Value((num(i_22695) * dX_22314)))); }));
return Jmax(0.0, ({ double t37942 = (1.3 + (1.8 * num(({ const Value t37940[] = {get(world_22181, NM(516), SITE(24321)), Value(1760.0), Value((h5_22696 / 2.3))}; call(G.noise_269, undefined, t37940, uint32_t(3)); })))); (t37942 + (1.5 * (num(({ const Value t37941[] = {get(world_22181, NM(516), SITE(24322)), Value(1761.0), Value(Jround((h5_22696 / 0.9)))}; call(G.hash_268, undefined, t37941, uint32_t(3)); })) - 0.5))); }));
}
// mouth2 83537
Value f2337(Value X_22952, Value za_22953, Value zb_22954, Value Ha_22955, Value Hb_22956, Box* PX_22215, Box* PY_22216, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { 

return listed({f2338((-3.4), za_22953, ({ const Value t38353[] = {Value((num(X_22952) - 3.4))}; call(Ha_22955, undefined, t38353, uint32_t(1)); }), PX_22215, X_22952, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209), f2338(3.4, za_22953, ({ const Value t38354[] = {add(X_22952, Value(3.4))}; call(Ha_22955, undefined, t38354, uint32_t(1)); }), PX_22215, X_22952, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209), f2338(3.4, zb_22954, ({ const Value t38355[] = {add(X_22952, Value(3.4))}; call(Hb_22956, undefined, t38355, uint32_t(1)); }), PX_22215, X_22952, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209), f2338((-3.4), zb_22954, ({ const Value t38356[] = {Value((num(X_22952) - 3.4))}; call(Hb_22956, undefined, t38356, uint32_t(1)); }), PX_22215, X_22952, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)});
}
// function 83721
Value w2350(const Call& c) { Globals& G = *now_; (void)c;   const double q0_23063 = num(c.fn->held_()[0]); const double w2_23064 = num(c.fn->held_()[1]); Box* e_23078 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tall2_23066 = num(c.fn->held_()[3]); const Value world_22181 = c.fn->held_()[4]; const Value zz_23062 = c.fn->held_()[5];  Value k2_23080 = c[0]; Value i_23081 = c[1]; 
double X_23082 = (num(add(Value(q0_23063), i_23081)) * w2_23064);
return Value((less(k2_23080, Value(0.0), 1) ? ({ double t38687 = ((num(k2_23080) * (truthy(e_23078->v) ? 0.66 : 1.0)) * tall2_23066); (t38687 * Jmax(0.0, ({ double t38686 = (2.1 + (1.5 * num(({ const Value t38684[] = {get(world_22181, NM(516), SITE(24663)), add(Value(780.0), e_23078->v), add(Value((X_23082 / 11.0)), zz_23062)}; call(G.noise_269, undefined, t38684, uint32_t(3)); })))); (t38686 + (0.9 * num(({ const Value t38685[] = {get(world_22181, NM(516), SITE(24664)), add(Value(782.0), e_23078->v), add(Value((X_23082 / 2.7)), zz_23062)}; call(G.noise_269, undefined, t38685, uint32_t(3)); })))); }))); }) : 0.0));
}
// function 85895
Value w2518(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24257 = c[0]; Value i_24258 = c[1]; 
return ({ const Value t41968 = c2_22179->v; const Value t41969 = element(t41968, (truthy(i_24258) ? TX(257) : TX(258))); ({ Arr* t41970 = array(1); spread(t41970, p_24257); const Value t41970r = call(t41969, t41968, t41970->a, uint32_t(t41970->n)); keep(t41970); t41970r; }); });
}
// tone 86403
Value w2557(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24509 = num(c.fn->held_()[0]); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24505 = c.fn->held_()[2]; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24504 = c.fn->held_()[4]; const double lit__24510 = num(c.fn->held_()[5]); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22182 = c.fn->held_()[8]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value h5_24542 = c[0]; 
return ({ const Value t42657[] = {f2550(h5_24542, kin6_24509, tone3_22280, z_24505, L5_22237, o_24504, lit__24510, ground9_22273, airy2_22278, st6_22182, here3_22207)}; call(G.css2_2578, undefined, t42657, uint32_t(1)); });
}
// block2 91559
Value f2825(Value sd_25994, double b_25995) { Globals& G = *now_; 
Value key7_25996 = add(add(sd_25994, TX(67)), Value(b_25995));
if (truthy(({ const Value t45253 = G.blocks2_2900; ({ const Value t45254[] = {key7_25996}; invoke(t45253, NM(84), SITE(28729), t45254, uint32_t(1)); }); }))) {
return ({ const Value t45255 = G.blocks2_2900; ({ const Value t45256[] = {key7_25996}; invoke(t45255, NM(75), SITE(28730), t45256, uint32_t(1)); }); });
}
if (less(get(G.blocks2_2900, NM(111), SITE(28731)), Value(60.0), 1)) {
(void)({ const Value t45257 = G.blocks2_2900; invoke(t45257, NM(478), SITE(28732), nullptr, uint32_t(0)); });
}
Value l_25998 = Value(array()); double e_25999 = double(i32((num(f2826(17.0, sd_25994, b_25995)) * 3.0)) | i32(0.0));
(void)({ const double t45258 = (less(f2826(16.0, sd_25994, b_25995), Value(0.5), 0) ? 0.0 : 1.0); put(l_25998, Value(0.0), Value(t45258)); t45258; });
(void)({ const double t45259 = (1.0 - num(element(l_25998, 0.0))); put(l_25998, Value(1.0), Value(t45259)); t45259; });
(void)({ const double t45260 = (2.0 + e_25999); put(l_25998, Value(14.0), Value(t45260)); t45260; });
(void)({ const double t45261 = (2.0 + Jmod(((e_25999 + 1.0) + double(i32((num(f2826(18.0, sd_25994, b_25995)) * 2.0)) | i32(0.0))), 3.0)); put(l_25998, Value(15.0), Value(t45261)); t45261; });
{ Box* i_26001 = box(Value(2.0));
for (bool t45262 = false;; t45262 = true) { if (t45262) { i_26001 = box(i_26001->v); (i_26001->v = Value((num(i_26001->v) + 1.0)));
 } if (!less(i_26001->v, Value(14.0), 0)) break;
{
Value k_26002 = Value(0.0);
{ double n3_26003 = 0.0;
for (; (n3_26003 < 12.0); (n3_26003 = (n3_26003 + 1.0))) {
{
(void)(k_26002 = ({ Value t45265 = G.SHARE_2899; element(t45265, double(i32((num(f2826(({ double t45264 = (num(i_26001->v) * 1.0); (t45264 + (n3_26003 * 3.1)); }), sd_25994, b_25995)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t45266 = k_26002; !equal(t45266, element(l_25998, (num(i_26001->v) - 1.0))); }) && ({ Value t45267 = k_26002; !equal(t45267, element(l_25998, (num(i_26001->v) - 2.0))); })) && ({ Value t45268 = k_26002; !equal(t45268, element(l_25998, add(i_26001->v, Value(1.0)))); })) && ({ Value t45269 = k_26002; !equal(t45269, element(l_25998, add(i_26001->v, Value(2.0)))); }))) {
break;
}
(void)(k_26002 = ({ const Value t45272 = ({ const Value t45270 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t45271[] = {Value(function(w2827, "", 1, {l_25998, Value(reinterpret_cast<uint64_t>(i_26001), 0)}, 2))}; invoke(t45270, NM(208), SITE(28733), t45271, uint32_t(1)); }); }); !t45272.none() ? t45272 : Value(6.0); }));
}
} }
(void)({ Value t45274 = i_26001->v; ({ const Value t45273 = k_26002; put(l_25998, t45274, t45273); t45273; }); });
}
} }
(void)({ const Value t45275 = G.blocks2_2900; ({ const Value t45276[] = {key7_25996, l_25998}; invoke(t45275, NM(76), SITE(28734), t45276, uint32_t(2)); }); });
return l_25998;
}
// mirror6 92035
Value f2856(Value K2_26216, Value i0_26217, Value N8_26218, Value x02_26219, Value dx_26220, Value SP_26221, Value Y_26222, Value z_26223) { Globals& G = *now_; 
const Value t45774 = K2_26216; needObject(t45774); Value c2_26224 = get(t45774, NM(186), SITE(29009)); Value css12_26225 = get(t45774, NM(479), SITE(29010)); Value L5_26226 = get(t45774, NM(207), SITE(29011)); double wet__26227 = ({ Value t45778 = ({ const Value t45775[] = {({ const Value t45777 = ({ const Value t45776 = get(get(K2_26216, NM(504), SITE(29012)), NM(744), SITE(29013)); !t45776.none() ? t45776 : get(get(K2_26216, NM(504), SITE(29014)), NM(729), SITE(29015)); }); !t45777.none() ? t45777 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t45775, uint32_t(3)); }); (num(t45778) * (1.0 - num(get(K2_26216, NM(559), SITE(29016))))); });
if ((wet__26227 < 0.02)) {
return undefined;
}
Value on14_26228 = ({ const Value t45779[] = {K2_26216, TX(2100)}; call(G.share3_2917, undefined, t45779, uint32_t(2)); });
(void)({ const Value t45780[] = {N8_26218, Value(function(w2857, "", 1, {on14_26228, i0_26217, dx_26220}, 2)), Value(function(w2858, "", 2, {c2_26224, x02_26219, SP_26221, Y_26222, K2_26216, css12_26225, L5_26226, z_26223, Value(wet__26227)}, 2))}; call(G.runs_2932, undefined, t45780, uint32_t(3)); });
return undefined;
}
// name 99701
Value f3021(double y_27355, double h4_27356, Value on14_27357, Value P15_27338, Value word5_27347, double W9_27350, Value K2_27337, Value lit8_27344) { Globals& G = *now_; 
return ({ const Value t48272 = P15_27338; ({ const Value t48273[] = {word5_27347, Value((W9_27350 / 2.0)), Value(y_27355), ({ const Value t48274[] = {word5_27347, Value((W9_27350 * 0.86)), Value(h4_27356)}; call(G.fitOf_1205, undefined, t48274, uint32_t(3)); }), ({ const Value t48275 = K2_27337; ({ const Value t48276[] = {(f3020(on14_27357) ? ({ const Value t48277 = K2_27337; ({ const Value t48278[] = {G.WHITE12_3109, G.WARM13_3110, Value((0.2 * num(lit8_27344)))}; invoke(t48277, NM(480), SITE(30469), t48278, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t48279 = get(get(K2_27337, NM(207), SITE(30470)), NM(502), SITE(30471)); Jmax(num(t48279), (0.6 * num(lit8_27344))); }))))}; invoke(t48275, NM(479), SITE(30472), t48276, uint32_t(2)); }); })}; invoke(t48272, NM(39), SITE(30473), t48273, uint32_t(5)); }); });
}
// tarp 100281
Value w3064(const Call& c) { (void)c;     Value S44_27689 = c[0]; Value x_27690 = c[1]; Value w_27691 = c[2]; Value h4_27692 = c[3]; Value col_27693 = c[4]; Value t48928 = c[5]; if (t48928.undef()) t48928 = Value(object()); const Value t48929 = t48928; needObject(t48929); Value stripe_27694 = get(t48929, NM(348), SITE(30900)); Value t48930 = get(t48929, NM(675), SITE(30901)); if (t48930.undef()) t48930 = Value(0.25); Value slope2_27695 = t48930; 
const Value t48931 = S44_27689; needObject(t48931); Value P15_27696 = get(t48931, NM(892), SITE(30902)); Value mat5_27697 = get(t48931, NM(484), SITE(30903)); Value r4_27698 = get(t48931, NM(61), SITE(30904));
(void)({ const Value t48932 = P15_27696; ({ const Value t48933[] = {listed({listed({listed({Value(((num(x_27690) - (num(w_27691) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_27690) - (num(w_27691) / 2.0)) + 0.1)), h4_27692})}), listed({listed({Value((num(add(x_27690, Value((num(w_27691) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_27690, Value((num(w_27691) / 2.0)))) - 0.1)), add(h4_27692, slope2_27695)})})}), get(S44_27689, NM(53), SITE(30905)), get(S44_27689, NM(407), SITE(30906))}; invoke(t48932, NM(210), SITE(30907), t48933, uint32_t(3)); }); });
Value top3_27699 = listed({listed({Value(((num(x_27690) - (num(w_27691) / 2.0)) - 0.3)), Value((num(h4_27692) - 0.16))}), listed({Value((num(x_27690) - (num(w_27691) / 2.0))), add(h4_27692, Value(0.12))}), listed({add(x_27690, Value((num(w_27691) * 0.1))), Value((num(add(h4_27692, Value((num(slope2_27695) * 0.6)))) - 0.05))}), listed({add(add(x_27690, Value((num(w_27691) / 2.0))), Value(0.1)), add(add(h4_27692, slope2_27695), Value(0.12))}), listed({add(add(x_27690, Value((num(w_27691) / 2.0))), Value(0.35)), Value((num(add(h4_27692, slope2_27695)) - 0.2))})}); Value low9_27700 = Value(array());
{ double e_27701 = 6.0;
for (; (e_27701 >= 0.0); (e_27701 = (e_27701 - 1.0))) {
(void)({ const Value t48935 = low9_27700; ({ const Value t48936[] = {listed({Value(({ double t48938 = ((num(x_27690) - (num(w_27691) / 2.0)) - 0.3); (t48938 + (({ Value t48937 = add(w_27691, Value(0.65)); (num(t48937) * e_27701); }) / 6.0)); })), Value(({ double t48942 = ({ double t48940 = ({ double t48939 = (num(h4_27692) - 0.18); (t48939 + (((num(slope2_27695) * e_27701) / 6.0) * 0.9)); }); (t48940 - (truthy(double(i32(e_27701) & i32(1.0))) ? 0.0 : 0.13)); }); (t48942 - (0.04 * num(({ const Value t48941[] = {Value((40.0 + e_27701))}; call(r4_27698, undefined, t48941, uint32_t(1)); })))); }))})}; invoke(t48935, NM(2), SITE(30908), t48936, uint32_t(1)); }); });
} }
(void)({ const Value t48943 = P15_27696; ({ const Value t48944[] = {({ Arr* t48945 = array(2); spread(t48945, top3_27699); spread(t48945, low9_27700); Value{t48945}; }), ({ const Value t48946[] = {col_27693}; call(mat5_27697, undefined, t48946, uint32_t(1)); })}; invoke(t48943, NM(487), SITE(30909), t48944, uint32_t(2)); }); });
if (truthy(stripe_27694)) {
{ double e_27702 = 0.0;
for (; (e_27702 < 3.0); (e_27702 = (e_27702 + 1.0))) {
{
double a2_27703 = ({ double t48948 = (num(x_27690) - (num(w_27691) / 2.0)); (t48948 + (num(w_27691) * (0.08 + (e_27702 * 0.33)))); }); double b_27704 = (num(w_27691) * 0.15); Value y_27705 = add(h4_27692, Value((num(slope2_27695) * (0.08 + (e_27702 * 0.33)))));
(void)({ const Value t48949 = P15_27696; ({ const Value t48950[] = {listed({listed({Value(a2_27703), add(y_27705, Value(0.08))}), listed({Value((a2_27703 + b_27704)), add(y_27705, Value(0.1))}), listed({Value(((a2_27703 + b_27704) + 0.06)), Value((num(y_27705) - 0.24))}), listed({Value((a2_27703 - 0.04)), Value((num(y_27705) - 0.24))})}), ({ const Value t48951[] = {stripe_27694}; call(mat5_27697, undefined, t48951, uint32_t(1)); }), Value(false)}; invoke(t48949, NM(487), SITE(30910), t48950, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 100813
Value w3088(const Call& c) { (void)c;   const Value K2_27805 = c.fn->held_()[0]; const Value X_27811 = c.fn->held_()[1]; const Value i_27809 = c.fn->held_()[2];   
{ double j_27857 = 0.0;
for (; (j_27857 < 4.0); (j_27857 = (j_27857 + 1.0))) {
(void)({ const Value t49256 = K2_27805; ({ const Value t49257[] = {({ Value t49258 = add(X_27811, Value(2.0)); add(t49258, Value((j_27857 * 1.5))); }), Value(59.4), ({ Obj* t49259 = object(4); copyInto(t49259, ({ const Value t49260 = K2_27805; ({ const Value t49261[] = {Value(double(i32(num(add(i_27809, Value(j_27857)))) & i32(1023.0)))}; invoke(t49260, NM(578), SITE(31086), t49261, uint32_t(1)); }); })); t49259->put(NM(361), (truthy(double(i32(j_27857) & i32(1.0))) ? TX(1324) : TX(509))); t49259->put(NM(818), TX(1388)); t49259->put(NM(370), Value((truthy(double(i32(j_27857) & i32(1.0))) ? (-1.0) : 1.0))); Value{t49259}; })}; invoke(t49256, NM(579), SITE(31087), t49257, uint32_t(3)); }); });
} }
return undefined;
}
// wall2 101692
Value f3128(Value K2_28202, Value z_28203, Value i0_28204, Value N8_28205, Value x02_28206, Value dx_28207, Value SP_28208, Value Y_28209) { Globals& G = *now_; 
const Value t49954 = K2_28202; needObject(t49954); Value c2_28210 = get(t49954, NM(186), SITE(31508)); Value L5_28211 = get(t49954, NM(207), SITE(31509)); Value css12_28212 = get(t49954, NM(479), SITE(31510)); Value mixc18_28213 = get(t49954, NM(480), SITE(31511)); Value tone3_28214 = get(t49954, NM(372), SITE(31512)); Value world_28215 = get(t49954, NM(515), SITE(31513)); Value sd_28216 = add(get(world_28215, NM(516), SITE(31514)), z_28203); double m3_28217 = ({ Value t49955 = get(K2_28202, NM(116), SITE(31515)); (num(t49955) / num(add(z_28203, get(K2_28202, NM(517), SITE(31516))))); }); bool deepRow_28218 = less(z_28203, Value(100.0), 1); double G23_28219 = (deepRow_28218 ? 7.5 : (less(z_28203, Value(80.0), 1) ? 4.6 : 2.3)); Value tall2_28220 = (deepRow_28218 ? listed({Value(9.0), Value(8.5)}) : (less(z_28203, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_28221 = Value(array()); Value share9_28222 = ({ const Value t49957 = get(K2_28202, NM(104), SITE(31519)); Value t49956 = get(t49957, NM(1689), SITE(31517)); if (!truthy(t49956)) { t49956 = construct(global(NM(653), SITE(31520)), nullptr, uint32_t(0)); set(t49957, NM(1689), t49956, SITE(31518)); } t49956; }); Value block8_28223 = ({ const Value t49960 = ({ const Value t49958 = get(K2_28202, NM(450), SITE(31521)); ({ const Value t49959[] = {Value(function(w3129, "", 1, {z_28203}, 2))}; invoke(t49958, NM(70), SITE(31522), t49959, uint32_t(1)); }); }); ({ const Value t49961[] = {Value(function(w3130, "", 1, {}, 2))}; invoke(t49960, NM(16), SITE(31523), t49961, uint32_t(1)); }); });
{ double k_28232 = (std::floor(((num(i0_28204) * num(dx_28207)) / G23_28219)) - 1.0);
for (; ({ double t49963 = k_28232; (t49963 <= (std::ceil(((num(add(i0_28204, N8_28205)) * num(dx_28207)) / G23_28219)) + 1.0)); }); (k_28232 = (k_28232 + 1.0))) {
{
double X_28233 = (k_28232 * G23_28219); Value key7_28234 = add(add(Value(k_28232), TX(115)), z_28203);
Value h4_28235 = ({ const Value t49964 = share9_28222; ({ const Value t49965[] = {key7_28234}; invoke(t49964, NM(75), SITE(31524), t49965, uint32_t(1)); }); });
if (({ Value t49966 = h4_28235; equal(t49966, ({ 0.0; undefined; })); })) {
{
Value a2_28236 = ({ const Value t49967 = world_28215; ({ const Value t49968[] = {Value(X_28233), Value(function(w3131, "", 1, {}, 2))}; invoke(t49967, NM(267), SITE(31525), t49968, uint32_t(2)); }); }); double g2_28237 = ({ double t49971 = (num(({ const Value t49969[] = {sd_28216, Value(1940.0), Value((X_28233 / 150.0))}; call(G.noise_269, undefined, t49969, uint32_t(3)); })) * 0.9); (t49971 + (num(({ const Value t49970[] = {sd_28216, Value(1941.0), Value((X_28233 / 47.0))}; call(G.noise_269, undefined, t49970, uint32_t(3)); })) * 0.4)); });
(void)(h4_28235 = Value((less(a2_28236, Value(0.05), 0) ? 0.0 : ({ double t49985 = ({ double t49981 = ({ Value t49976 = ({ const Value t49972[] = {Value(g2_28237), Value((0.62 - (1.25 * num(a2_28236)))), Value((0.95 - (1.25 * num(a2_28236))))}; call(G.ease_267, undefined, t49972, uint32_t(3)); }); (num(t49976) * num(({ const Value t49973[] = {({ const Value t49974 = get(K2_28202, NM(104), SITE(31526)); ({ const Value t49975[] = {Value(X_28233), z_28203}; invoke(t49974, NM(137), SITE(31527), t49975, uint32_t(2)); }); })}; call(G.clamp4_264, undefined, t49973, uint32_t(1)); }))); }); (t49981 * ((less(({ const Value t49977 = get(K2_28202, NM(104), SITE(31528)); ({ const Value t49978[] = {Value(X_28233), z_28203}; invoke(t49977, NM(531), SITE(31529), t49978, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t49979 = get(K2_28202, NM(104), SITE(31530)); ({ const Value t49980[] = {Value(X_28233), z_28203}; invoke(t49979, NM(81), SITE(31531), t49980, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t49985 * num(({ Value t49984 = element(tall2_28220, 0.0); add(t49984, Value(({ Value t49983 = element(tall2_28220, 1.0); (num(t49983) * num(({ const Value t49982[] = {sd_28216, Value(1942.0), Value(k_28232)}; call(G.hash_268, undefined, t49982, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share9_28222, NM(111), SITE(31532)), Value(4000.0), 1)) {
(void)({ const Value t49986 = share9_28222; invoke(t49986, NM(478), SITE(31533), nullptr, uint32_t(0)); });
}
(void)({ const Value t49987 = share9_28222; ({ const Value t49988[] = {key7_28234, h4_28235}; invoke(t49987, NM(76), SITE(31534), t49988, uint32_t(2)); }); });
}
}
for (Walk t49989(block8_28223); t49989.next();) { const Value t49990 = listOf(t49989.now()); Value p_28239 = element(t49990, 0.0); Value q2_28240 = element(t49990, 1.0);
{
double e_28241 = ({ double t49991 = (num(p_28239) - X_28233); Jmax(t49991, (X_28233 - num(q2_28240))); });
if ((e_28241 < 26.0)) {
(void)(h4_28235 = Value(({ Value t49993 = h4_28235; (num(t49993) * num(({ const Value t49992[] = {Value((e_28241 / 26.0))}; call(G.clamp4_264, undefined, t49992, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t49994 = l_28221; ({ const Value t49995[] = {listed({({ const Value t49996 = K2_28202; ({ const Value t49997[] = {Value(X_28233), z_28203}; invoke(t49996, NM(523), SITE(31535), t49997, uint32_t(2)); }); }), element(Y_28209, ({ const Value t49998[] = {Value((Jround((X_28233 / num(dx_28207))) - num(i0_28204))), Value(0.0), Value((num(N8_28205) - 1.0))}; call(G.clamp4_264, undefined, t49998, uint32_t(3)); })), h4_28235, Value(k_28232)})}; invoke(t49994, NM(2), SITE(31536), t49995, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t49999 = l_28221; ({ const Value t50000[] = {Value(function(w3132, "", 1, {tall2_28220}, 2))}; invoke(t49999, NM(73), SITE(31537), t50000, uint32_t(1)); }); }))) {
return undefined;
}
double W9_28224 = (G23_28219 * m3_28217); Value leaf4_28225 = ({ const Value t50001[] = {({ const Value t50002[] = {z_28203, ({ const Value t50003 = L5_28211; ({ const Value t50004[] = {(deepRow_28218 ? listed({Value(69.0), Value(85.0), Value(53.0)}) : (less(z_28203, Value(80.0), 1) ? listed({Value(81.0), Value(98.0), Value(59.0)}) : listed({Value(98.0), Value(118.0), Value(70.0)})))}; invoke(t50003, NM(193), SITE(31538), t50004, uint32_t(1)); }); })}; call(tone3_28214, undefined, t50002, uint32_t(2)); }), get(L5_28211, NM(104), SITE(31539)), Value((0.12 + (0.4 * (1.0 - num(get(L5_28211, NM(502), SITE(31540)))))))}; call(mixc18_28213, undefined, t50001, uint32_t(3)); }); Value deep4_28226 = ({ const Value t50005[] = {leaf4_28225, ({ const Value t50006[] = {get(L5_28211, NM(104), SITE(31541)), G.BLACK12_3190, Value(0.3)}; call(mixc18_28213, undefined, t50006, uint32_t(3)); }), Value(0.48)}; call(mixc18_28213, undefined, t50005, uint32_t(3)); }); double ys_28227 = num(({ const Value t50007 = global(NM(14), SITE(31542)); ({ Arr* t50008 = array(1); spread(t50008, ({ const Value t50009 = l_28221; ({ const Value t50010[] = {Value(function(w3133, "", 1, {Value(m3_28217)}, 2))}; invoke(t50009, NM(16), SITE(31543), t50010, uint32_t(1)); }); })); const Value t50008r = invoke(t50007, NM(134), SITE(31544), t50008->a, uint32_t(t50008->n)); keep(t50008); t50008r; }); })); Value g_28228 = ({ const Value t50011 = c2_28210; ({ const Value t50012[] = {Value(0.0), Value(ys_28227), Value(0.0), ({ const Value t50013 = global(NM(14), SITE(31545)); ({ Arr* t50014 = array(1); spread(t50014, ({ const Value t50015 = l_28221; ({ const Value t50016[] = {Value(function(w3134, "", 1, {}, 2))}; invoke(t50015, NM(16), SITE(31546), t50016, uint32_t(1)); }); })); const Value t50014r = invoke(t50013, NM(130), SITE(31547), t50014->a, uint32_t(t50014->n)); keep(t50014); t50014r; }); })}; invoke(t50011, NM(301), SITE(31548), t50012, uint32_t(4)); }); });
(void)({ const Value t50017 = g_28228; ({ const Value t50018[] = {Value(0.0), ({ const Value t50019[] = {leaf4_28225}; call(css12_28212, undefined, t50019, uint32_t(1)); })}; invoke(t50017, NM(45), SITE(31549), t50018, uint32_t(2)); }); });
(void)({ const Value t50020 = g_28228; ({ const Value t50021[] = {Value(0.45), ({ const Value t50022[] = {({ const Value t50023[] = {leaf4_28225, deep4_28226, Value(0.4)}; call(mixc18_28213, undefined, t50023, uint32_t(3)); })}; call(css12_28212, undefined, t50022, uint32_t(1)); })}; invoke(t50020, NM(45), SITE(31550), t50021, uint32_t(2)); }); });
(void)({ const Value t50024 = g_28228; ({ const Value t50025[] = {Value(1.0), ({ const Value t50026[] = {deep4_28226}; call(css12_28212, undefined, t50026, uint32_t(1)); })}; invoke(t50024, NM(45), SITE(31551), t50025, uint32_t(2)); }); });

(void)({ const Value t50027 = c2_28210; invoke(t50027, NM(119), SITE(31552), nullptr, uint32_t(0)); });
for (Walk t50028(l_28221); t50028.next();) { const Value t50029 = listOf(t50028.now()); Value x_28246 = element(t50029, 0.0); Value y_28247 = element(t50029, 1.0); Value h4_28248 = element(t50029, 2.0); Value k_28249 = element(t50029, 3.0);
{
if (((less(h4_28248, Value((num(element(tall2_28220, 0.0)) * 0.5)), 0) || less(x_28246, Value((num(get(get(K2_28202, NM(488), SITE(31553)), NM(7), SITE(31554))) - (W9_28224 * 2.0))), 0)) || less(x_28246, add(get(K2_28202, NM(526), SITE(31555)), Value((W9_28224 * 2.0))), 1))) {
continue;
}
double b_28251 = (num(h4_28248) * m3_28217);
(void)({ const Value t50030 = c2_28210; ({ const Value t50031[] = {Value((num(x_28246) - (W9_28224 * 0.75))), add(y_28247, Value(2.0))}; invoke(t50030, NM(326), SITE(31556), t50031, uint32_t(2)); }); });
(void)({ const Value t50032 = c2_28210; ({ const Value t50033[] = {Value((num(x_28246) - (W9_28224 * 0.5))), Value((num(y_28247) - (b_28251 * 0.6)))}; invoke(t50032, NM(276), SITE(31557), t50033, uint32_t(2)); }); });
(void)({ const Value t50034 = c2_28210; ({ const Value t50035[] = {add(x_28246, Value((W9_28224 * 0.5))), Value((num(y_28247) - (b_28251 * 0.6)))}; invoke(t50034, NM(276), SITE(31558), t50035, uint32_t(2)); }); });
(void)({ const Value t50036 = c2_28210; ({ const Value t50037[] = {add(x_28246, Value((W9_28224 * 0.75))), add(y_28247, Value(2.0))}; invoke(t50036, NM(276), SITE(31559), t50037, uint32_t(2)); }); });
(void)({ const Value t50038 = c2_28210; invoke(t50038, NM(277), SITE(31560), nullptr, uint32_t(0)); });
{ double e_28253 = 0.0;
for (; (e_28253 < 3.0); (e_28253 = (e_28253 + 1.0))) {
{
double w_28254 = (W9_28224 * (0.42 + (0.4 * num(f3136(e_28253, sd_28216, k_28249))))); double v_28255 = (b_28251 * (0.16 + (0.12 * num(f3136((e_28253 + 3.0), sd_28216, k_28249))))); Value X_28256 = ({ Value t50040 = add(x_28246, Value((((e_28253 - 1.0) * W9_28224) * 0.42))); add(t50040, Value((((num(f3136((e_28253 + 6.0), sd_28216, k_28249)) - 0.5) * W9_28224) * 0.3))); }); double T6_28257 = (num(y_28247) - (b_28251 * ((e_28253 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f3136((e_28253 + 9.0), sd_28216, k_28249)))))));
(void)({ const Value t50041 = c2_28210; ({ const Value t50042[] = {add(X_28256, Value(w_28254)), Value(T6_28257)}; invoke(t50041, NM(326), SITE(31561), t50042, uint32_t(2)); }); });
(void)({ const Value t50043 = c2_28210; ({ const Value t50044[] = {X_28256, Value(T6_28257), Value(w_28254), Value(v_28255), Value(0.0), Value(0.0), Value(G.TAU41_3187)}; invoke(t50043, NM(324), SITE(31562), t50044, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t50045 = g_28228; set(c2_28210, NM(27), t50045, SITE(31563)); t50045; });
(void)({ const Value t50046 = c2_28210; invoke(t50046, NM(204), SITE(31564), nullptr, uint32_t(0)); });
(void)({ const Value t50047 = c2_28210; invoke(t50047, NM(119), SITE(31565), nullptr, uint32_t(0)); });
for (Walk t50048(l_28221); t50048.next();) { Value q2_28258 = t50048.now();
{
if (((less(z_28203, Value(80.0), 0) || less(element(q2_28258, 2.0), Value(2.4), 0)) || !f3135(q2_28258, K2_28202, W9_28224))) {
continue;
}
{ Box* e_28259 = box(Value(0.0));
for (bool t50049 = false;; t50049 = true) { if (t50049) { e_28259 = box(e_28259->v); (e_28259->v = Value((num(e_28259->v) + 1.0)));
 } if (!less(e_28259->v, Value(2.0), 0)) break;
{

if (less(f3137(0.0, sd_28216, q2_28258, e_28259), Value(0.72), 1)) {
continue;
}
double w_28261 = (W9_28224 * (0.3 + (0.28 * num(f3137(1.0, sd_28216, q2_28258, e_28259))))); Value x_28262 = ({ Value t50050 = element(q2_28258, 0.0); add(t50050, Value(((num(f3137(2.0, sd_28216, q2_28258, e_28259)) - 0.5) * W9_28224))); }); double y_28263 = ({ Value t50052 = element(q2_28258, 1.0); (num(t50052) - ({ double t50051 = (num(element(q2_28258, 2.0)) * m3_28217); (t50051 * (0.24 + (0.42 * num(f3137(3.0, sd_28216, q2_28258, e_28259))))); })); });
(void)({ const Value t50053 = c2_28210; ({ const Value t50054[] = {Value((num(x_28262) - w_28261)), Value((y_28263 + (w_28261 * 0.4)))}; invoke(t50053, NM(326), SITE(31566), t50054, uint32_t(2)); }); });
(void)({ const Value t50055 = c2_28210; ({ const Value t50056[] = {Value((num(x_28262) - (w_28261 * 0.9))), Value((y_28263 - (w_28261 * 0.3))), Value((num(x_28262) - (w_28261 * 0.3))), Value((y_28263 - (w_28261 * 0.5))), add(x_28262, Value((w_28261 * 0.1))), Value((y_28263 - (w_28261 * 0.44)))}; invoke(t50055, NM(338), SITE(31567), t50056, uint32_t(6)); }); });
(void)({ const Value t50057 = c2_28210; ({ const Value t50058[] = {add(x_28262, Value((w_28261 * 0.6))), Value((y_28263 - (w_28261 * 0.4))), add(x_28262, Value(w_28261)), Value(y_28263), add(x_28262, Value(w_28261)), Value((y_28263 + (w_28261 * 0.3)))}; invoke(t50057, NM(338), SITE(31568), t50058, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t50063 = ({ const Value t50059[] = {({ const Value t50060[] = {leaf4_28225, ({ const Value t50061 = L5_28211; ({ const Value t50062[] = {listed({Value(158.0), Value(182.0), Value(115.0)})}; invoke(t50061, NM(193), SITE(31569), t50062, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_28213, undefined, t50060, uint32_t(3)); }), Value(((0.5 * num(get(L5_28211, NM(502), SITE(31570)))) + 0.08))}; call(css12_28212, undefined, t50059, uint32_t(2)); }); set(c2_28210, NM(289), t50063, SITE(31571)); t50063; });
(void)({ const double t50064 = 0.9; set(c2_28210, NM(290), Value(t50064), SITE(31572)); t50064; });
(void)({ const Value t50065 = c2_28210; invoke(t50065, NM(291), SITE(31573), nullptr, uint32_t(0)); });
if (!deepRow_28218) {
return undefined;
}
(void)({ const Value t50066 = c2_28210; invoke(t50066, NM(119), SITE(31574), nullptr, uint32_t(0)); });
for (Walk t50067(l_28221); t50067.next();) { Value q2_28265 = t50067.now();
{
if (((less(element(q2_28265, 2.0), Value(6.0), 0) || !f3135(q2_28265, K2_28202, W9_28224)) || less(({ const Value t50068[] = {sd_28216, Value(1947.0), element(q2_28265, 3.0)}; call(G.hash_268, undefined, t50068, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_28266 = ({ Value t50070 = element(q2_28265, 0.0); add(t50070, Value(((num(({ const Value t50069[] = {sd_28216, Value(1948.0), element(q2_28265, 3.0)}; call(G.hash_268, undefined, t50069, uint32_t(3)); })) - 0.5) * W9_28224))); }); double w_28267 = ((0.14 + (0.2 * num(({ const Value t50071[] = {sd_28216, Value(1949.0), element(q2_28265, 3.0)}; call(G.hash_268, undefined, t50071, uint32_t(3)); })))) * m3_28217); double h4_28268 = ({ double t50073 = (num(element(q2_28265, 2.0)) * m3_28217); (t50073 * (0.42 + (0.2 * num(({ const Value t50072[] = {sd_28216, Value(1938.0), element(q2_28265, 3.0)}; call(G.hash_268, undefined, t50072, uint32_t(3)); }))))); });
(void)({ const Value t50074 = c2_28210; ({ const Value t50075[] = {Value((num(x_28266) - (w_28267 * 1.8))), add(element(q2_28265, 1.0), Value(2.0))}; invoke(t50074, NM(326), SITE(31575), t50075, uint32_t(2)); }); });
(void)({ const Value t50076 = c2_28210; ({ const Value t50077[] = {Value((num(x_28266) - (w_28267 * 0.7))), Value((num(element(q2_28265, 1.0)) - (h4_28268 * 0.3)))}; invoke(t50076, NM(276), SITE(31576), t50077, uint32_t(2)); }); });
(void)({ const Value t50078 = c2_28210; ({ const Value t50079[] = {Value((num(x_28266) - (w_28267 * 0.5))), Value((num(element(q2_28265, 1.0)) - h4_28268))}; invoke(t50078, NM(276), SITE(31577), t50079, uint32_t(2)); }); });
(void)({ const Value t50080 = c2_28210; ({ const Value t50081[] = {add(x_28266, Value((w_28267 * 0.5))), Value((num(element(q2_28265, 1.0)) - h4_28268))}; invoke(t50080, NM(276), SITE(31578), t50081, uint32_t(2)); }); });
(void)({ const Value t50082 = c2_28210; ({ const Value t50083[] = {add(x_28266, Value((w_28267 * 0.7))), Value((num(element(q2_28265, 1.0)) - (h4_28268 * 0.3)))}; invoke(t50082, NM(276), SITE(31579), t50083, uint32_t(2)); }); });
(void)({ const Value t50084 = c2_28210; ({ const Value t50085[] = {add(x_28266, Value((w_28267 * 1.8))), add(element(q2_28265, 1.0), Value(2.0))}; invoke(t50084, NM(276), SITE(31580), t50085, uint32_t(2)); }); });
}
}
(void)({ const Value t50091 = ({ const Value t50086[] = {({ const Value t50087[] = {({ const Value t50088[] = {z_28203, ({ const Value t50089 = L5_28211; ({ const Value t50090[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t50089, NM(193), SITE(31581), t50090, uint32_t(1)); }); })}; call(tone3_28214, undefined, t50088, uint32_t(2)); }), get(L5_28211, NM(104), SITE(31582)), Value((0.34 + (0.4 * (1.0 - num(get(L5_28211, NM(502), SITE(31583)))))))}; call(mixc18_28213, undefined, t50087, uint32_t(3)); }), Value(0.75)}; call(css12_28212, undefined, t50086, uint32_t(2)); }); set(c2_28210, NM(27), t50091, SITE(31584)); t50091; });
(void)({ const Value t50092 = c2_28210; invoke(t50092, NM(204), SITE(31585), nullptr, uint32_t(0)); });
(void)({ const Value t50093 = c2_28210; invoke(t50093, NM(119), SITE(31586), nullptr, uint32_t(0)); });
for (Walk t50094(l_28221); t50094.next();) { Value q2_28269 = t50094.now();
{
if ((less(element(q2_28269, 2.0), Value(5.0), 0) || !f3135(q2_28269, K2_28202, W9_28224))) {
continue;
}
{ Box* e_28270 = box(Value(0.0));
for (bool t50095 = false;; t50095 = true) { if (t50095) { e_28270 = box(e_28270->v); (e_28270->v = Value((num(e_28270->v) + 1.0)));
 } if (!less(e_28270->v, Value(2.0), 0)) break;
{

if (less(f3138(0.0, sd_28216, q2_28269, e_28270), Value(0.4), 1)) {
continue;
}
Value x_28272 = ({ Value t50096 = element(q2_28269, 0.0); add(t50096, Value(((num(f3138(1.0, sd_28216, q2_28269, e_28270)) - 0.5) * W9_28224))); }); double y_28273 = ({ Value t50098 = element(q2_28269, 1.0); (num(t50098) - ({ double t50097 = (num(element(q2_28269, 2.0)) * m3_28217); (t50097 * (0.55 + (0.2 * num(f3138(2.0, sd_28216, q2_28269, e_28270))))); })); }); double h4_28274 = ({ double t50099 = (num(element(q2_28269, 2.0)) * m3_28217); (t50099 * (0.2 + (0.3 * num(f3138(3.0, sd_28216, q2_28269, e_28270))))); });
(void)({ const Value t50100 = c2_28210; ({ const Value t50101[] = {x_28272, Value(y_28273)}; invoke(t50100, NM(326), SITE(31587), t50101, uint32_t(2)); }); });
(void)({ const Value t50102 = c2_28210; ({ const Value t50103[] = {add(x_28272, Value(1.5)), Value((y_28273 + (h4_28274 * 0.5))), add(x_28272, Value((0.8 * std::sin(num(({ double t50104 = (num(get(K2_28202, NM(507), SITE(31588))) * 0.7); add(Value(t50104), element(q2_28269, 3.0)); })))))), Value((y_28273 + h4_28274))}; invoke(t50102, NM(327), SITE(31589), t50103, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t50107 = ({ const Value t50105[] = {({ const Value t50106[] = {leaf4_28225, G.BLACK12_3190, Value(0.45)}; call(mixc18_28213, undefined, t50106, uint32_t(3)); }), Value(0.7)}; call(css12_28212, undefined, t50105, uint32_t(2)); }); set(c2_28210, NM(289), t50107, SITE(31590)); t50107; });
(void)({ const double t50108 = 0.8; set(c2_28210, NM(290), Value(t50108), SITE(31591)); t50108; });
(void)({ const Value t50109 = c2_28210; invoke(t50109, NM(291), SITE(31592), nullptr, uint32_t(0)); });
return undefined;
}
// function 103716
Value w3175(const Call& c) { (void)c;     Value q2_28625 = c[0]; 
return ({ const Value t50958 = get(q2_28625, NM(1698), SITE(32088)); truthy(t50958) ? t50958 : Value(0.0); });
}
// r4 109939
Value f3298(double e_29784, Value world_29770, Value n3_29757, Box* i_29777) { Globals& G = *now_; 
return ({ const Value t53369[] = {get(world_29770, NM(516), SITE(33409)), Value(((1700.0 + e_29784) + (num(n3_29757) * 11.0))), i_29777->v}; call(G.hash_268, undefined, t53369, uint32_t(3)); });
}
// groves3 110019
Value f3302(Value K2_29854, Value n3_29855, Value z_29856, Value i0_29857, Value N8_29858, Value x02_29859, Value dx_29860, Value SP_29861, Value Y_29862) { Globals& G = *now_; 
const Value t53459 = K2_29854; needObject(t53459); Value c2_29863 = get(t53459, NM(186), SITE(33476)); Value css12_29864 = get(t53459, NM(479), SITE(33477)); Value L5_29865 = get(t53459, NM(207), SITE(33478)); Value world_29866 = get(t53459, NM(515), SITE(33479)); Value PX_29867 = get(t53459, NM(523), SITE(33480)); Value PY_29868 = get(t53459, NM(524), SITE(33481)); Value land3_29869 = get(t53459, NM(104), SITE(33482)); Value f3_29870 = get(t53459, NM(116), SITE(33483)); Value dz_29871 = get(t53459, NM(517), SITE(33484)); Value G23_29872 = element(G.ROWS_2_3474, z_29856); double m3_29873 = (num(f3_29870) / num(add(z_29856, dz_29871))); double a2_29874 = (std::floor(((num(i0_29857) * num(dx_29860)) / num(G23_29872))) - 1.0); double b_29875 = (std::ceil(((num(add(i0_29857, N8_29858)) * num(dx_29860)) / num(G23_29872))) + 1.0); Value leaf4_29876 = ({ const Value t53460 = K2_29854; ({ const Value t53461[] = {z_29856, ({ const Value t53462 = L5_29865; ({ const Value t53463[] = {listed({Value(84.0), Value(101.0), Value(63.0)})}; invoke(t53462, NM(193), SITE(33485), t53463, uint32_t(1)); }); })}; invoke(t53460, NM(372), SITE(33486), t53461, uint32_t(2)); }); }); double d_29877 = Jmod(num(({ Value t53464 = get(world_29866, NM(576), SITE(33487)); add(t53464, Value((num(get(get(K2_29854, NM(268), SITE(33488)), NM(174), SITE(33489))) / 24.0))); })), 365.0); double ripe_29878 = (((d_29877 > 300.0) || (d_29877 < 40.0)) ? 1.0 : ((d_29877 < 150.0) ? 0.7 : 0.12)); Value dots3_29879 = Value(array());
(void)({ const Value t53465 = c2_29863; invoke(t53465, NM(119), SITE(33490), nullptr, uint32_t(0)); });
double any2_29880 = 0.0;
{ double i_29881 = a2_29874;
for (; (i_29881 <= b_29875); (i_29881 = (i_29881 + 1.0))) {
{
double X_29882 = (i_29881 * num(G23_29872));
if ((((less(({ const Value t53467[] = {get(world_29866, NM(516), SITE(33491)), Value(1743.0), Value(i_29881), n3_29855}; call(G.hash_268, undefined, t53467, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t53468[] = {K2_29854, Value(X_29882), TX(2240)}; call(G.share5_3469, undefined, t53468, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t53469[] = {K2_29854, Value(X_29882), z_29856}; call(G.planted2_3475, undefined, t53469, uint32_t(3)); }))) || less(({ const Value t53470 = land3_29869; ({ const Value t53471[] = {Value(X_29882), z_29856}; invoke(t53470, NM(531), SITE(33492), t53471, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_29856, Value(100.0), 0) && !truthy(({ const Value t53472 = K2_29854; ({ const Value t53473[] = {Value(X_29882), Value(26.0)}; invoke(t53472, NM(530), SITE(33493), t53473, uint32_t(2)); }); })))) {
continue;
}
double j_29883 = Jround((X_29882 / num(dx_29860))); Value h0_29884 = ({ Value t53476 = get(element(get(land3_29869, NM(871), SITE(33494)), n3_29855), NM(140), SITE(33495)); element(t53476, ({ const Value t53474 = land3_29869; ({ const Value t53475[] = {n3_29855, f3_29870, Value(j_29883)}; invoke(t53474, NM(1502), SITE(33496), t53475, uint32_t(3)); }); })); }); Value x_29885 = ({ const Value t53477[] = {Value(X_29882), z_29856}; call(PX_29867, undefined, t53477, uint32_t(2)); }); Value y_29886 = add(({ const Value t53478[] = {h0_29884, z_29856}; call(PY_29868, undefined, t53478, uint32_t(2)); }), Value(1.5)); double R6_29887 = ((1.9 + (0.5 * num(({ const Value t53479[] = {Value(i_29881), Value(4.0), n3_29855}; call(G.hash_268, undefined, t53479, uint32_t(3)); })))) * m3_29873);
if ((less(x_29885, Value((num(get(get(K2_29854, NM(488), SITE(33497)), NM(7), SITE(33498))) - (R6_29887 * 2.0))), 0) || less(x_29885, add(get(K2_29854, NM(526), SITE(33499)), Value((R6_29887 * 2.0))), 1))) {
continue;
}
(any2_29880 = (any2_29880 + 1.0));
Value g_29888 = ({ Value t53481 = G.BUSH_3476; element(t53481, ({ double t53480 = Jmod(num(add(Value((i_29881 * 7.0)), n3_29855)), 6.0); (t53480 + ((Jmod(num(add(Value((i_29881 * 7.0)), n3_29855)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_29856, Value(400.0), 1)) {
{
(void)({ const Value t53482 = c2_29863; ({ const Value t53483[] = {add(x_29885, Value((R6_29887 * 1.1))), y_29886}; invoke(t53482, NM(326), SITE(33500), t53483, uint32_t(2)); }); });
(void)({ const Value t53484 = c2_29863; ({ const Value t53485[] = {x_29885, Value((num(y_29886) - (R6_29887 * 0.9))), Value((R6_29887 * 1.1)), Value(R6_29887), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t53484, NM(324), SITE(33501), t53485, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t53486 = c2_29863; ({ Arr* t53487 = array(1); spread(t53487, f3303(0.0, x_29885, g_29888, R6_29887, y_29886)); const Value t53487r = invoke(t53486, NM(326), SITE(33502), t53487->a, uint32_t(t53487->n)); keep(t53487); t53487r; }); });
{ double e_29891 = 1.0;
for (; (e_29891 < 14.0); (e_29891 = (e_29891 + 1.0))) {
{
Value p_29892 = f3303(e_29891, x_29885, g_29888, R6_29887, y_29886); Value q2_29893 = f3303((e_29891 + 1.0), x_29885, g_29888, R6_29887, y_29886);
(void)({ const Value t53489 = c2_29863; ({ const Value t53490[] = {element(p_29892, 0.0), element(p_29892, 1.0), Value((num(({ Value t53491 = element(p_29892, 0.0); add(t53491, element(q2_29893, 0.0)); })) / 2.0)), Value((num(({ Value t53492 = element(p_29892, 1.0); add(t53492, element(q2_29893, 1.0)); })) / 2.0))}; invoke(t53489, NM(327), SITE(33503), t53490, uint32_t(4)); }); });
}
} }
(void)({ const Value t53493 = c2_29863; ({ Arr* t53494 = array(1); spread(t53494, f3303(14.0, x_29885, g_29888, R6_29887, y_29886)); const Value t53494r = invoke(t53493, NM(276), SITE(33504), t53494->a, uint32_t(t53494->n)); keep(t53494); t53494r; }); });
(void)({ const Value t53495 = c2_29863; ({ Arr* t53496 = array(3); t53496->push(x_29885); t53496->push(add(y_29886, Value((0.06 * R6_29887)))); spread(t53496, f3303(0.0, x_29885, g_29888, R6_29887, y_29886)); const Value t53496r = invoke(t53495, NM(327), SITE(33505), t53496->a, uint32_t(t53496->n)); keep(t53496); t53496r; }); });
}
}
if (less(z_29856, Value(300.0), 0)) {
{ double e_29894 = 0.0;
for (; ({ double t53498 = e_29894; (t53498 < ((less(z_29856, Value(100.0), 0) ? 9.0 : 4.0) * ripe_29878)); }); (e_29894 = (e_29894 + 1.0))) {
{
double q2_29895 = ({ Value t53500 = ({ const Value t53499[] = {Value(i_29881), Value(e_29894), Value(11.0)}; call(G.hash_268, undefined, t53499, uint32_t(3)); }); (num(t53500) * G.TAU44_3433); }); double p_29896 = (0.25 + (0.65 * num(({ const Value t53501[] = {Value(i_29881), Value(e_29894), Value(12.0)}; call(G.hash_268, undefined, t53501, uint32_t(3)); }))));
(void)({ const Value t53502 = dots3_29879; ({ const Value t53503[] = {listed({add(x_29885, Value(((std::cos(q2_29895) * R6_29887) * p_29896))), Value(((num(y_29886) - R6_29887) + ((std::sin(q2_29895) * R6_29887) * p_29896)))})}; invoke(t53502, NM(2), SITE(33506), t53503, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_29880)) {
return undefined;
}
(void)({ const Value t53505 = ({ const Value t53504[] = {leaf4_29876}; call(css12_29864, undefined, t53504, uint32_t(1)); }); set(c2_29863, NM(27), t53505, SITE(33507)); t53505; });
(void)({ const Value t53506 = c2_29863; invoke(t53506, NM(204), SITE(33508), nullptr, uint32_t(0)); });
(void)({ const Value t53512 = ({ const Value t53507[] = {({ const Value t53508 = K2_29854; ({ const Value t53509[] = {get(K2_29854, NM(49), SITE(33509)), get(L5_29865, NM(506), SITE(33510)), Value((num(({ const Value t53510 = K2_29854; ({ const Value t53511[] = {z_29856}; invoke(t53510, NM(519), SITE(33511), t53511, uint32_t(1)); }); })) * 0.8))}; invoke(t53508, NM(480), SITE(33512), t53509, uint32_t(3)); }); }), Value(0.34)}; call(css12_29864, undefined, t53507, uint32_t(2)); }); set(c2_29863, NM(289), t53512, SITE(33513)); t53512; });
(void)({ const double t53513 = 0.8; set(c2_29863, NM(290), Value(t53513), SITE(33514)); t53513; });
(void)({ const Value t53514 = c2_29863; invoke(t53514, NM(291), SITE(33515), nullptr, uint32_t(0)); });
if (truthy(({ const Value t53515 = lengthOf(dots3_29879, SITE(33516)); !truthy(t53515) ? t53515 : Value(less(get(L5_29865, NM(502), SITE(33517)), Value(0.03), 1)); }))) {
{
Value w_29897 = ({ const Value t53516[] = {Value((0.2 * m3_29873)), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t53516, uint32_t(3)); });
(void)({ const Value t53522 = ({ const Value t53517[] = {({ const Value t53518 = K2_29854; ({ const Value t53519[] = {z_29856, ({ const Value t53520 = L5_29865; ({ const Value t53521[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t53520, NM(193), SITE(33518), t53521, uint32_t(1)); }); })}; invoke(t53518, NM(372), SITE(33519), t53519, uint32_t(2)); }); }), Value(0.95)}; call(css12_29864, undefined, t53517, uint32_t(2)); }); set(c2_29863, NM(27), t53522, SITE(33520)); t53522; });
for (Walk t53523(dots3_29879); t53523.next();) { const Value t53524 = listOf(t53523.now()); Value x_29898 = element(t53524, 0.0); Value y_29899 = element(t53524, 1.0);
(void)({ const Value t53525 = c2_29863; ({ const Value t53526[] = {Value((num(x_29898) - (num(w_29897) / 2.0))), Value((num(y_29899) - (num(w_29897) / 2.0))), w_29897, w_29897}; invoke(t53525, NM(46), SITE(33521), t53526, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 111626
Value w3321(const Call& c) { (void)c;   const double X_29994 = num(c.fn->held_()[0]); const double G23_29988 = num(c.fn->held_()[1]); const Value wide4_29985 = c.fn->held_()[2];  Value q2_29998 = c[0]; 
return Value(((equal(get(q2_29998, NM(83), SITE(33667)), TX(587)) && less(get(q2_29998, NM(522), SITE(33668)), Value(90.0), 0)) && ({ double t53731 = std::fabs(((X_29994 + (G23_29988 / 2.0)) - num(get(q2_29998, NM(103), SITE(33669))))); less(Value(t53731), add(({ const Value t53730 = element(wide4_29985, get(q2_29998, NM(603), SITE(33670))); truthy(t53730) ? t53730 : Value(12.0); }), Value((G23_29988 * 0.4))), 0); })));
}
// function 111741
Value w3335(const Call& c) { (void)c;   const double y_30108 = num(c.fn->held_()[0]);  Value x_30109 = c[0]; 
return listed({listed({x_30109, Value(y_30108)}), listed({x_30109, Value((y_30108 + 2.9))})});
}
// roofAt 115758
double f3416(Value h4_30838, Value X_30839, Value z_30840, Value sd_30841) { Globals& G = *now_; 
double rag_30842 = ({ double t55822 = (6.0 + (num(z_30840) * 0.035)); (t55822 * num(({ const Value t55819[] = {sd_30841, Value(7010.0), Value(({ double t55821 = ({ double t55820 = Jmod(num(get(h4_30838, NM(516), SITE(34805))), 97.0); (t55820 + (num(z_30840) / 60.0)); }); (t55821 + (num(X_30839) / (30.0 + (num(z_30840) * 0.12)))); }))}; call(G.noise_269, undefined, t55819, uint32_t(3)); }))); }); double d_30843 = ({ double t55827 = ((({ double t55823 = (num(X_30839) - num(get(h4_30838, NM(60), SITE(34806)))); Jmin(t55823, (num(get(h4_30838, NM(129), SITE(34807))) - num(X_30839))); }) + rag_30842) - 4.0); (t55827 - (less(z_30840, Value(40.0), 1) ? ({ double t55826 = (num(z_30840) * 0.05); (t55826 * (0.5 + (0.5 * num(({ const Value t55824[] = {sd_30841, Value(7011.0), Value(({ double t55825 = Jmod(num(get(h4_30838, NM(516), SITE(34808))), 89.0); (t55825 + (num(z_30840) / 90.0)); }))}; call(G.noise_269, undefined, t55824, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_30843 <= 0.0)) {
return (-9.0);
}
double side8_30844 = (1.0 - std::exp(((-d_30843) / (equal(get(h4_30838, NM(83), SITE(34809)), TX(2297)) ? 46.0 : 62.0)))); double u_30845 = (num(z_30840) / num(get(h4_30838, NM(64), SITE(34810)))); double arch4_30846 = (equal(get(h4_30838, NM(83), SITE(34811)), TX(2297)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_30845) * u_30845)))) : (1.0 - ((0.28 * u_30845) * u_30845))); double rough_30847 = ({ double t55832 = (1.0 + ({ double t55829 = (equal(get(h4_30838, NM(83), SITE(34812)), TX(2297)) ? 0.1 : 0.055); (t55829 * num(({ const Value t55828[] = {sd_30841, Value(7012.0), add(Value((num(X_30839) / (24.0 + (num(z_30840) * 0.1)))), z_30840)}; call(G.noise_269, undefined, t55828, uint32_t(3)); }))); })); (t55832 + (0.05 * num(({ const Value t55830[] = {sd_30841, Value(7013.0), Value(({ double t55831 = (num(X_30839) / (7.0 + (num(z_30840) * 0.03))); (t55831 + (num(z_30840) * 3.0)); }))}; call(G.noise_269, undefined, t55830, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_30838, NM(227), SITE(34813))) * arch4_30846) * side8_30844) - 4.0) * rough_30847)));
}
// mixc 118761
Value w3623(const Call& c) { (void)c;     Value p_32149 = c[0]; 
return p_32149;
}
// bent 118788
Value f3628(double v_32171, double d_32172, double g_32173) { Globals& G = *now_; if (missing(g_32173)) g_32173 = 0.0; 
Value sun_32174 = ({ const Value t58930[] = {Value((-5.2)), ({ const Value t58931[] = {Value(2.4), Value(17.0), Value(g_32173)}; call(G.mix3_265, undefined, t58931, uint32_t(3)); }), Value(d_32172)}; call(G.mix3_265, undefined, t58930, uint32_t(3)); });
return made(SHAPE(582), {Value(function(w3629, "before", 1, {sun_32174, Value(v_32171)}, 2)), Value(function(w3630, "after", 2, {Value(v_32171), Value(d_32172)}, 0))});
}
// function 118813
Value w3631(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t58986[] = {Value(0.014)}; call(G.space_3755, undefined, t58986, uint32_t(1)); });
}
// r4 119226
Value f3657(double q3_32465, Value w_32438, Value e_32445, Box* i_32457) { Globals& G = *now_; 
return ({ const Value t59441[] = {get(w_32438, NM(516), SITE(37104)), Value((7995.0 + q3_32465)), ({ double t59442 = (num(get(e_32445, NM(126), SITE(37105))) * 64.0); add(Value(t59442), i_32457->v); })}; call(G.hash_268, undefined, t59441, uint32_t(3)); });
}
// function 119928
Value w3698(const Call& c) { (void)c;     Value v_32788 = c[0]; 
return Value((num(v_32788) * 0.8));
}
// function 123186
Value w3821(const Call& c) { (void)c;   Box* i_33714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double W9_33728 = num(c.fn->held_()[1]);  Value q2_33746 = c[0]; 
return Value((({ Value t62161 = get(q2_33746, NM(532), SITE(38726)); equal(t62161, i_33714->v); }) && less(get(q2_33746, NM(1013), SITE(38727)), Value((W9_33728 - 0.01)), 3)));
}
// wetlight 124139
Value f3922(Value K2_34468) { Globals& G = *now_; 
Value l_34469 = get(K2_34468, NM(1772), SITE(39630)); const Value t64064 = K2_34468; needObject(t64064); Value c2_34470 = get(t64064, NM(186), SITE(39631)); Value L5_34471 = get(t64064, NM(207), SITE(39632)); Value PX_34472 = get(t64064, NM(523), SITE(39633)); Value PY_34473 = get(t64064, NM(524), SITE(39634)); Value world_34474 = get(t64064, NM(515), SITE(39635)); Value f3_34475 = get(t64064, NM(116), SITE(39636)); Value dz_34476 = get(t64064, NM(517), SITE(39637));
if ((!truthy(l_34469) || less(({ const Value t64065[] = {K2_34468}; call(G.eve3_3928, undefined, t64065, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet7_34477 = ({ const Value t64066[] = {Value((num(get(get(K2_34468, NM(504), SITE(39638)), NM(729), SITE(39639))) * 1.3))}; call(G.clamp4_264, undefined, t64066, uint32_t(1)); }); Value sm_34478 = ({ const Value t64067[] = {get(K2_34468, NM(618), SITE(39640)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t64067, uint32_t(3)); });
(void)({ const Value t64068 = c2_34470; invoke(t64068, NM(35), SITE(39641), nullptr, uint32_t(0)); });
(void)({ const Value t64069 = TX(751); set(c2_34470, NM(468), t64069, SITE(39642)); t64069; });
Value seen4_34480 = ({ const Value t64072 = ({ const Value t64070 = l_34469; ({ const Value t64071[] = {Value(function(w3924, "", 1, {PX_34472, K2_34468}, 2))}; invoke(t64070, NM(70), SITE(39643), t64071, uint32_t(1)); }); }); ({ const Value t64073[] = {Value(0.0), Value(26.0)}; invoke(t64072, NM(74), SITE(39644), t64073, uint32_t(2)); }); });
for (Walk t64074(seen4_34480); t64074.next();) { const Value t64075 = listOf(t64074.now()); Value X_34484 = element(t64075, 0.0); Value q2_34485 = element(t64075, 1.0); Value k_34486 = element(t64075, 2.0);
{
double z_34487 = 40.5; double m3_34488 = (num(f3_34475) / num(add(Value(z_34487), dz_34476))); Value x_34489 = ({ const Value t64076[] = {X_34484, Value(z_34487)}; call(PX_34472, undefined, t64076, uint32_t(2)); }); Value y_34490 = ({ const Value t64077[] = {f3923(X_34484, world_34474), Value(z_34487)}; call(PY_34473, undefined, t64077, uint32_t(2)); }); double R6_34491 = (5.4 * m3_34488);
(void)({ const Value t64078 = c2_34470; invoke(t64078, NM(35), SITE(39645), nullptr, uint32_t(0)); });
(void)({ const Value t64079 = c2_34470; ({ const Value t64080[] = {x_34489, y_34490}; invoke(t64079, NM(187), SITE(39646), t64080, uint32_t(2)); }); });
(void)({ const Value t64081 = c2_34470; ({ const Value t64082[] = {Value((1.0 + (0.5 * num(sm_34478)))), Value(0.2)}; invoke(t64081, NM(188), SITE(39647), t64082, uint32_t(2)); }); });
(void)({ const Value t64083[] = {K2_34468, Value(0.0), Value(0.0), Value(R6_34491), q2_34485, Value(({ double t64085 = (0.3 * num(k_34486)); (t64085 * num(({ const Value t64084[] = {K2_34468}; call(G.eve3_3928, undefined, t64084, uint32_t(1)); }))); }))}; call(G.glow3_3199, undefined, t64083, uint32_t(6)); });
(void)({ const Value t64086 = c2_34470; invoke(t64086, NM(40), SITE(39648), nullptr, uint32_t(0)); });
if (less(wet7_34477, Value(0.08), 1)) {
{
Value y02_34492 = ({ const Value t64087[] = {f3923(X_34484, world_34474), Value(45.0)}; call(PY_34473, undefined, t64087, uint32_t(2)); }); Value y12_34493 = ({ const Value t64088[] = {f3923(X_34484, world_34474), Value(27.6)}; call(PY_34473, undefined, t64088, uint32_t(2)); }); double w_34494 = ({ double t64089 = ((1.5 * m3_34488) * (1.0 + (0.4 * num(sm_34478)))); (t64089 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K2_34468, NM(507), SITE(39649))) * 1.3)), X_34484)))))); }); Value xx_34495 = ({ const Value t64090[] = {X_34484, Value(34.0)}; call(PX_34472, undefined, t64090, uint32_t(2)); }); Value g_34496 = ({ const Value t64091 = c2_34470; ({ const Value t64092[] = {Value(0.0), y02_34492, Value(0.0), y12_34493}; invoke(t64091, NM(301), SITE(39650), t64092, uint32_t(4)); }); }); double a2_34497 = ({ double t64094 = ((0.5 * num(k_34486)) * num(wet7_34477)); (t64094 * num(({ const Value t64093[] = {K2_34468}; call(G.eve3_3928, undefined, t64093, uint32_t(1)); }))); });
(void)({ const Value t64095 = g_34496; ({ const Value t64096[] = {Value(0.0), ({ const Value t64097 = K2_34468; ({ const Value t64098[] = {q2_34485, Value(a2_34497)}; invoke(t64097, NM(479), SITE(39651), t64098, uint32_t(2)); }); })}; invoke(t64095, NM(45), SITE(39652), t64096, uint32_t(2)); }); });
(void)({ const Value t64099 = g_34496; ({ const Value t64100[] = {Value(0.5), ({ const Value t64101 = K2_34468; ({ const Value t64102[] = {q2_34485, Value((a2_34497 * 0.55))}; invoke(t64101, NM(479), SITE(39653), t64102, uint32_t(2)); }); })}; invoke(t64099, NM(45), SITE(39654), t64100, uint32_t(2)); }); });
(void)({ const Value t64103 = g_34496; ({ const Value t64104[] = {Value(1.0), ({ const Value t64105 = K2_34468; ({ const Value t64106[] = {q2_34485, Value(0.0)}; invoke(t64105, NM(479), SITE(39655), t64106, uint32_t(2)); }); })}; invoke(t64103, NM(45), SITE(39656), t64104, uint32_t(2)); }); });
(void)({ const Value t64107 = g_34496; set(c2_34470, NM(27), t64107, SITE(39657)); t64107; });
(void)({ const Value t64108 = c2_34470; invoke(t64108, NM(119), SITE(39658), nullptr, uint32_t(0)); });
(void)({ const Value t64109 = c2_34470; ({ const Value t64110[] = {Value((num(xx_34495) - (w_34494 * 0.5))), y02_34492}; invoke(t64109, NM(326), SITE(39659), t64110, uint32_t(2)); }); });
double n3_34498 = 7.0;
{ double e_34499 = 1.0;
for (; (e_34499 <= n3_34498); (e_34499 = (e_34499 + 1.0))) {
(void)({ const Value t64112 = c2_34470; ({ const Value t64113[] = {add(xx_34495, Value((w_34494 * (0.5 + (0.22 * std::sin(num(({ Value t64114 = add(Value((e_34499 * 2.3)), X_34484); add(t64114, Value((num(get(K2_34468, NM(507), SITE(39660))) * 0.9))); })))))))), ({ const Value t64115[] = {y02_34492, y12_34493, Value((e_34499 / n3_34498))}; call(G.mix3_265, undefined, t64115, uint32_t(3)); })}; invoke(t64112, NM(276), SITE(39661), t64113, uint32_t(2)); }); });
} }
{ double e_34500 = n3_34498;
for (; (e_34500 >= 0.0); (e_34500 = (e_34500 - 1.0))) {
(void)({ const Value t64117 = c2_34470; ({ const Value t64118[] = {Value((num(xx_34495) - (w_34494 * (0.5 + (0.22 * std::sin(({ double t64120 = ({ double t64119 = (e_34500 * 1.9); (t64119 + (num(X_34484) * 2.0)); }); (t64120 + (num(get(K2_34468, NM(507), SITE(39662))) * 0.8)); }))))))), ({ const Value t64121[] = {y02_34492, y12_34493, Value((e_34500 / n3_34498))}; call(G.mix3_265, undefined, t64121, uint32_t(3)); })}; invoke(t64117, NM(276), SITE(39663), t64118, uint32_t(2)); }); });
} }
(void)({ const Value t64122 = c2_34470; invoke(t64122, NM(277), SITE(39664), nullptr, uint32_t(0)); });
(void)({ const Value t64123 = c2_34470; invoke(t64123, NM(204), SITE(39665), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t64124 = c2_34470; invoke(t64124, NM(40), SITE(39666), nullptr, uint32_t(0)); });
return undefined;
}
// behindCity 124174
Value f3925(Value K2_34501, Value flat12_34502) { Globals& G = *now_; if (missing(flat12_34502)) flat12_34502 = Value(false); 
Value l_34503 = ({ const Value t64129 = listed({Value((num(get(K2_34501, NM(613), SITE(39671))) - 40.0)), get(K2_34501, NM(103), SITE(39672)), add(get(K2_34501, NM(614), SITE(39673)), Value(40.0))}); ({ const Value t64130[] = {Value(function(w3926, "", 1, {K2_34501}, 2))}; invoke(t64129, NM(16), SITE(39674), t64130, uint32_t(1)); }); }); Value has10_34504 = Value(function(w3927, "has10", 0, {l_34503}, 2));
if (truthy(({ const Value t64131[] = {TX(2111)}; call(has10_34504, undefined, t64131, uint32_t(1)); }))) {
(void)({ double t64132 = G.FZ_3981; Value t64133 = listed({TX(2111)}); f3808(K2_34501, t64132, 15.0, t64133, get(G.cellOf_4011, NM(837), SITE(39675)), undefined); });
}
if (truthy(({ const Value t64134[] = {TX(777)}; call(has10_34504, undefined, t64134, uint32_t(1)); }))) {
{
(void)({ double t64135 = G.FZ_3981; Value t64136 = listed({TX(777)}); f3808(K2_34501, t64135, 38.0, t64136, G.plazaCell_7971, made(SHAPE(626), {Value(function(w3929, "skip", 2, {}, 2))})); });
if (truthy(flat12_34502)) {
return undefined;
}
(void)f3933(K2_34501);
(void)f3886(K2_34501, Value(function(w3930, "", 1, {K2_34501}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t64137[] = {TX(2395)}; call(has10_34504, undefined, t64137, uint32_t(1)); }))) {
(void)({ double t64138 = G.FZ_3981; Value t64139 = listed({TX(2395)}); f3808(K2_34501, t64138, 14.0, t64139, get(G.cellOf_4011, NM(1773), SITE(39676)), undefined); });
}
if (truthy(({ const Value t64140[] = {TX(2396)}; call(has10_34504, undefined, t64140, uint32_t(1)); }))) {
(void)({ double t64141 = G.FZ_3981; Value t64142 = listed({TX(2396)}); f3808(K2_34501, t64141, 12.0, t64142, get(G.cellOf_4011, NM(1774), SITE(39677)), undefined); });
}
if (truthy(({ const Value t64143[] = {TX(2106)}; call(has10_34504, undefined, t64143, uint32_t(1)); }))) {
(void)({ double t64144 = G.FZ_3981; Value t64145 = listed({TX(2106)}); f3808(K2_34501, t64144, 15.0, t64145, get(G.cellOf_4011, NM(1775), SITE(39678)), undefined); });
}
if (truthy(flat12_34502)) {
return undefined;
}
if (truthy(({ const Value t64146[] = {TX(2394)}; call(has10_34504, undefined, t64146, uint32_t(1)); }))) {
(void)f3900(K2_34501, undefined);
}
if (truthy(({ const Value t64147[] = {TX(2396), TX(2106), TX(2395)}; call(has10_34504, undefined, t64147, uint32_t(3)); }))) {
(void)f3910(K2_34501);
}
return undefined;
}
// templehall 124817
Value f3977(Value K2_34843, Value i_34844, Value T6_34845) { Globals& G = *now_; 
Value P15_34846 = ({ const Value t65158[] = {K2_34843, T6_34845}; call(G.at10_4036, undefined, t65158, uint32_t(2)); }); Value s2_34847 = get(i_34844, NM(516), SITE(40134)); double w_34848 = (20.0 + (8.0 * num(({ const Value t65159 = T6_34845; ({ const Value t65160[] = {Value(1.0)}; invoke(t65159, NM(61), SITE(40135), t65160, uint32_t(1)); }); }))));
(void)({ const Value t65161[] = {K2_34843, P15_34846, listed({listed({Value(((-w_34848) * 0.82)), Value(11.0), TX(2433)}), listed({Value((w_34848 * 0.8)), Value(10.0), TX(2479)}), listed({Value((w_34848 * 1.02)), Value(8.0), TX(2441)})}), s2_34847}; call(G.trees_4041, undefined, t65161, uint32_t(4)); });
(void)f3937(K2_34843, P15_34846, 0.0, w_34848, made(SHAPE(641), {s2_34847, Value(less(({ const Value t65162 = T6_34845; ({ const Value t65163[] = {Value(2.0)}; invoke(t65162, NM(61), SITE(40136), t65163, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t65165 = listed({TX(2499), TX(2500), TX(2501), TX(2502)}); element(t65165, ({ const Value t65164[] = {s2_34847, Value(4.0)}; call(G.mod2_3982, undefined, t65164, uint32_t(2)); })); })}));
for (Walk t65166(listed({Value(((-w_34848) * 0.56)), Value((w_34848 * 0.56))})); t65166.next();) { Value a2_34850 = t65166.now();
(void)({ const Value t65167[] = {K2_34843, P15_34846, a2_34850, Value(2.4)}; call(G.lantern_4030, undefined, t65167, uint32_t(4)); });
}
(void)f3978(K2_34843, P15_34846, ((-w_34848) * 0.98), s2_34847);
Value t_34849 = ({ const Value t65168[] = {K2_34843}; call(G.hourOf_3917, undefined, t65168, uint32_t(1)); });
if ((less(t_34849, Value(6.0), 1) && less(t_34849, Value(18.0), 0))) {
(void)({ const Value t65169[] = {K2_34843, add(get(i_34844, NM(103), SITE(40137)), Value(3.0)), Value((num(get(i_34844, NM(522), SITE(40138))) - 0.4)), Value(3.0), s2_34847, Value((w_34848 * 0.6))}; call(G.crowd3_4038, undefined, t65169, uint32_t(6)); });
}
return undefined;
}
Value w3977(const Call& c) { (void)c;  return Value(f3977(c[0], c[1], c[2])); }
// flag2 124939
Value f3987(Value K2_34943, Value P15_34944, double a2_34945, double h4_34946, Value q2_34947, Value t_34948, Value seed2_34949) { Globals& G = *now_; if (missing(seed2_34949)) seed2_34949 = Value(0.0); 
Value f3_34950 = ({ const Value t65439[] = {K2_34943}; call(G.near6_3195, undefined, t65439, uint32_t(1)); }); double sw_34951 = ({ double t65441 = (0.12 * std::sin(num(add(Value(((num(get(K2_34943, NM(507), SITE(40236))) * 2.1) + (a2_34945 * 1.7))), seed2_34949)))); (t65441 + (num(({ const Value t65440 = get(get(K2_34943, NM(504), SITE(40237)), NM(505), SITE(40238)); truthy(t65440) ? t65440 : Value(0.0); })) * 0.012)); });
(void)({ const Value t65442 = P15_34944; ({ const Value t65443[] = {listed({listed({listed({Value(a2_34945), Value(0.0)}), listed({Value(a2_34945), Value(h4_34946)}), listed({Value((a2_34945 + 0.62)), Value(h4_34946)})})}), ({ const Value t65444[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_34950, undefined, t65444, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P15_34944, NM(302), SITE(40239))))))}; invoke(t65442, NM(210), SITE(40240), t65443, uint32_t(3)); }); });
(void)({ const Value t65445 = P15_34944; ({ const Value t65446[] = {listed({listed({Value((a2_34945 + 0.02)), Value((h4_34946 - 0.02))}), listed({Value((a2_34945 + 0.6)), Value((h4_34946 - 0.02))}), listed({Value(((a2_34945 + 0.62) + sw_34951)), Value((h4_34946 * 0.56))}), listed({Value(((a2_34945 + 0.58) + (sw_34951 * 1.7))), Value((h4_34946 * 0.24))}), listed({Value((a2_34945 + 0.03)), Value((h4_34946 * 0.24))})}), ({ const Value t65447[] = {q2_34947}; call(f3_34950, undefined, t65447, uint32_t(1)); })}; invoke(t65445, NM(487), SITE(40241), t65446, uint32_t(2)); }); });
if (truthy(t_34948)) {
(void)({ const Value t65448[] = {K2_34943, P15_34944, t_34948, Value(((a2_34945 + 0.32) + (sw_34951 * 0.5))), Value((h4_34946 * 0.96)), Value(Jmin(0.44, ((h4_34946 * 0.68) / num(lengthOf(({ Arr* t65449 = array(1); spread(t65449, t_34948); Value{t65449}; }), SITE(40242)))))), ({ const Value t65450 = K2_34943; ({ const Value t65451[] = {({ const Value t65452 = K2_34943; ({ const Value t65453[] = {({ const Value t65454 = get(K2_34943, NM(207), SITE(40243)); ({ const Value t65455[] = {(less(({ Value t65457 = ({ Value t65456 = element(q2_34947, 0.0); add(t65456, element(q2_34947, 1.0)); }); add(t65457, element(q2_34947, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE25_3908)}; invoke(t65454, NM(193), SITE(40244), t65455, uint32_t(1)); }); }), get(get(K2_34943, NM(207), SITE(40245)), NM(104), SITE(40246)), Value(0.1)}; invoke(t65452, NM(480), SITE(40247), t65453, uint32_t(3)); }); })}; invoke(t65450, NM(479), SITE(40248), t65451, uint32_t(1)); }); })}; call(G.down2_3927, undefined, t65448, uint32_t(7)); });
}
return undefined;
}
// warehouses 125143
Value f3998(Value K2_35089, Value i_35090, Value T6_35091) { Globals& G = *now_; 
Value P15_35092 = ({ const Value t65941[] = {K2_35089, T6_35091}; call(G.at10_4036, undefined, t65941, uint32_t(2)); }); Value f3_35093 = ({ const Value t65942[] = {K2_35089}; call(G.near6_3195, undefined, t65942, uint32_t(1)); }); Value s2_35094 = get(i_35090, NM(516), SITE(40511));
{ double e_35095 = 0.0;
for (; (e_35095 < 3.0); (e_35095 = (e_35095 + 1.0))) {
{
double a2_35096 = ((-25.0) + (e_35095 * 17.0));
(void)({ const Value t65944 = P15_35092; ({ const Value t65945[] = {Value(a2_35096), Value(0.0), Value(16.0), Value(7.0), ({ const Value t65946[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_35093, undefined, t65946, uint32_t(1)); })}; invoke(t65944, NM(488), SITE(40512), t65945, uint32_t(5)); }); });
(void)({ const Value t65947 = P15_35092; ({ const Value t65948[] = {listed({listed({Value((a2_35096 - 0.4)), Value(7.0)}), listed({Value((a2_35096 + 8.0)), Value(10.4)}), listed({Value((a2_35096 + 16.4)), Value(7.0)})}), ({ const Value t65949[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_35093, undefined, t65949, uint32_t(1)); })}; invoke(t65947, NM(487), SITE(40513), t65948, uint32_t(2)); }); });
(void)({ const Value t65950 = P15_35092; ({ const Value t65951[] = {Value((a2_35096 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t65952[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_35093, undefined, t65952, uint32_t(1)); })}; invoke(t65950, NM(488), SITE(40514), t65951, uint32_t(5)); }); });
for (Walk t65953(listed({Value(1.6), Value(12.4)})); t65953.next();) { Value x_35097 = t65953.now();
(void)({ const Value t65954 = P15_35092; ({ const Value t65955[] = {add(Value(a2_35096), x_35097), Value(3.4), Value(2.0), Value(1.8), ({ const Value t65956 = K2_35089; ({ const Value t65957[] = {({ const Value t65958 = K2_35089; ({ const Value t65959[] = {({ const Value t65960 = get(K2_35089, NM(207), SITE(40515)); ({ const Value t65961[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t65960, NM(193), SITE(40516), t65961, uint32_t(1)); }); }), G.WARM25_3909, Value((0.8 * num(({ const Value t65962[] = {K2_35089, ({ const Value t65963[] = {s2_35094, Value(e_35095), x_35097}; call(G.hash_268, undefined, t65963, uint32_t(3)); }), Value(0.6)}; call(G.windows2_3929, undefined, t65962, uint32_t(3)); }))))}; invoke(t65958, NM(480), SITE(40517), t65959, uint32_t(3)); }); })}; invoke(t65956, NM(479), SITE(40518), t65957, uint32_t(1)); }); })}; invoke(t65954, NM(488), SITE(40519), t65955, uint32_t(5)); }); });
}
(void)({ const Value t65964 = P15_35092; ({ const Value t65965[] = {Value(a2_35096), Value(5.6), Value(16.0), Value(0.3), ({ const Value t65966[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_35093, undefined, t65966, uint32_t(1)); }), Value(false)}; invoke(t65964, NM(488), SITE(40520), t65965, uint32_t(6)); }); });
(void)({ const Value t65967 = P15_35092; ({ const Value t65968[] = {add(({ Value t65969 = listed({TX(2535), TX(2536), TX(2537)}); element(t65969, e_35095); }), TX(2538)), Value((a2_35096 + 8.0)), Value(7.4), Value(1.0), ({ const Value t65970[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_35093, undefined, t65970, uint32_t(1)); })}; invoke(t65967, NM(39), SITE(40521), t65968, uint32_t(5)); }); });
}
} }
{ double e_35098 = 0.0;
for (; (e_35098 < 4.0); (e_35098 = (e_35098 + 1.0))) {
(void)({ const Value t65972 = P15_35092; ({ const Value t65973[] = {Value(((-26.0) + (e_35098 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t65974[] = {({ Value t65976 = G.BAND_3915; element(t65976, ({ const Value t65975[] = {add(s2_35094, Value((e_35098 * 3.0))), Value(8.0)}; call(G.mod2_3982, undefined, t65975, uint32_t(2)); })); })}; call(f3_35093, undefined, t65974, uint32_t(1)); })}; invoke(t65972, NM(488), SITE(40522), t65973, uint32_t(5)); }); });
} }
(void)({ const Value t65977[] = {K2_35089, add(get(i_35090, NM(103), SITE(40523)), Value(17.0)), Value((num(get(i_35090, NM(522), SITE(40524))) - 2.4)), TX(2196), Value(1.0), s2_35094}; call(G.park3_4039, undefined, t65977, uint32_t(6)); });
return undefined;
}
Value w3998(const Call& c) { (void)c;  return Value(f3998(c[0], c[1], c[2])); }
// W9 125228
double f4012(double u_35162, Value K2_35144, Value e_35155, Value s2_35148, double d_35157, Value L__35154) { 
return ({ double t66167 = ((0.22 * std::sin(num(add(Value((({ Value t66166 = get(K2_35144, NM(507), SITE(40622)); (num(t66166) * (2.4 + (num(e_35155) * 0.3))); }) - (u_35162 * 5.0))), s2_35148)))) * u_35162); (t66167 - (((d_35157 * num(L__35154)) * 0.7) * u_35162)); });
}
// r4 130540
Value f4237(Value e_36814, Value sd_36783, Box* i_36796, Box* j_36792, Value side8_36794) { Globals& G = *now_; 
return ({ const Value t68994[] = {sd_36783, add(Value(1690.0), e_36814), ({ double t68995 = (num(i_36796->v) * 128.0); add(Value(t68995), j_36792->v); }), side8_36794}; call(G.hash_268, undefined, t68994, uint32_t(4)); });
}
Value w4237(const Call& c) { (void)c; const Value sd_36783 = c.fn->held_()[0]; Box* i_36796 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36792 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36794 = c.fn->held_()[3]; return Value(f4237(c[0], sd_36783, i_36796, j_36792, side8_36794)); }
// r4 130577
Value f4249(Value e_36913, Value sd_36896, Box* s2_36899, Value side8_36898) { Globals& G = *now_; 
return ({ const Value t69111[] = {sd_36896, add(Value(1790.0), e_36913), s2_36899->v, side8_36898}; call(G.hash_268, undefined, t69111, uint32_t(4)); });
}
// function 130873
Value w4310(const Call& c) { (void)c;   const Value P15_37309 = c.fn->held_()[0];  Value d_37323 = c[0]; 
return Value(less(d_37323, get(get(P15_37309, NM(1204), SITE(43107)), NM(428), SITE(43108)), 0));
}
// function 130981
Value w4330(const Call& c) { (void)c;   const bool fresh5_37446 = truthy(c.fn->held_()[0]);  Value v_37466 = c[0]; 
return Value((num(v_37466) * (fresh5_37446 ? 1.3 : 1.14)));
}
// Q6 132186
Value f4378(Value a2_37888, Value b_37889, Value c2_37890, Value d_37891, Value col_37892, Value L5_37842) { 
return ({ const Value t70790 = L5_37842; ({ const Value t70791[] = {a2_37888, b_37889, c2_37890, d_37891, col_37892, Value(3.0)}; invoke(t70790, NM(767), SITE(43726), t70791, uint32_t(6)); }); });
}
// deep4 134960
double f4477(Value n3_38705, Value j_38701) { Globals& G = *now_; 
Value q3_38706 = ({ const Value t72018[] = {n3_38705, add(Value(653.0), j_38701)}; call(G.hash_268, undefined, t72018, uint32_t(2)); }); Value big4_38707 = ({ const Value t72019[] = {Value(std::floor((num(n3_38705) / 5.0))), add(Value(655.0), j_38701)}; call(G.hash_268, undefined, t72019, uint32_t(2)); });
return ({ double t72021 = (0.08 + (0.34 * num(q3_38706))); (t72021 + (less(big4_38707, Value(0.34), 0) ? (0.75 * num(({ const Value t72020[] = {n3_38705, add(Value(657.0), j_38701)}; call(G.hash_268, undefined, t72020, uint32_t(2)); }))) : 0.0)); });
}
// paintBack 135854
Value f4571(Value K0_39525, Value i_39526, Value X_39527) { Globals& G = *now_; 
Value land3_39528 = get(get(K0_39525, NM(515), SITE(44771)), NM(104), SITE(44772)); Value zr_39529 = get(i_39526, NM(1864), SITE(44773)); Value z_39530 = get(i_39526, NM(522), SITE(44774)); double m3_39531 = ({ Value t73196 = get(K0_39525, NM(116), SITE(44775)); (num(t73196) / num(add(z_39530, get(K0_39525, NM(517), SITE(44776))))); }); Value x_39532 = ({ const Value t73197 = K0_39525; ({ const Value t73198[] = {X_39527, z_39530}; invoke(t73197, NM(523), SITE(44777), t73198, uint32_t(2)); }); }); double r4_39533 = (((num(get(i_39526, NM(1013), SITE(44778))) / 2.0) + 70.0) * m3_39531); Value K2_39534 = ({ Obj* t73199 = object(6); copyInto(t73199, K0_39525); t73199->put(NM(382), get(i_39526, NM(382), SITE(44779))); t73199->put(NM(634), Value(true)); t73199->put(NM(1727), Value(less(get(i_39526, NM(271), SITE(44780)), Value(0.0), 1))); t73199->put(NM(488), ({ Obj* t73200 = object(3); copyInto(t73200, get(K0_39525, NM(488), SITE(44781))); t73200->put(NM(7), Value((num(x_39532) - r4_39533))); t73200->put(NM(4), Value((2.0 * r4_39533))); Value{t73200}; })); t73199->put(NM(526), add(x_39532, Value(r4_39533))); Value{t73199}; }); double dx_39535 = ({ double t73201 = (num(get(K2_39534, NM(1598), SITE(44782))) * num(zr_39529)); (t73201 / num(get(K2_39534, NM(116), SITE(44783)))); }); double i0_39536 = (std::floor(((num(X_39527) - num(get(i_39526, NM(1013), SITE(44784)))) / dx_39535)) - 1.0); double N8_39537 = (std::ceil(((2.0 * num(get(i_39526, NM(1013), SITE(44785)))) / dx_39535)) + 4.0); Value Y_39538 = ({ const Value t73202[] = {Value((N8_39537 + 2.0))}; construct(global(NM(205), SITE(44786)), t73202, uint32_t(1)); });
{ double e_39539 = 0.0;
for (; (e_39539 < (N8_39537 + 2.0)); (e_39539 = (e_39539 + 1.0))) {
(void)({ double t73209 = e_39539; ({ const Value t73208 = ({ const Value t73204 = K2_39534; ({ const Value t73205[] = {({ const Value t73206 = get(K2_39534, NM(104), SITE(44787)); ({ const Value t73207[] = {Value(((i0_39536 + e_39539) * dx_39535)), zr_39529}; invoke(t73206, NM(81), SITE(44788), t73207, uint32_t(2)); }); }), zr_39529}; invoke(t73204, NM(524), SITE(44789), t73205, uint32_t(2)); }); }); put(Y_39538, Value(t73209), t73208); t73208; }); });
} }
(void)({ const Value t73213 = ({ const Value t73212 = ({ const Value t73211 = get(i_39526, NM(451), SITE(44790)); truthy(t73211) ? t73211 : ({ Value t73210 = G.DRAW_4475; element(t73210, get(land3_39528, NM(80), SITE(44791))); }); }); truthy(t73212) ? t73212 : get(land3_39528, NM(159), SITE(44792)); }); ({ const Value t73214[] = {K2_39534, ({ const Value t73215 = G.Z5_4476; ({ const Value t73216[] = {zr_39529}; invoke(t73215, NM(229), SITE(44793), t73216, uint32_t(1)); }); }), zr_39529, Value(i0_39536), Value(N8_39537), ({ const Value t73217 = K2_39534; ({ const Value t73218[] = {Value((i0_39536 * dx_39535)), zr_39529}; invoke(t73217, NM(523), SITE(44794), t73218, uint32_t(2)); }); }), Value(dx_39535), Value(({ double t73219 = (num(get(K2_39534, NM(1598), SITE(44795))) * num(zr_39529)); (t73219 / num(add(zr_39529, get(K2_39534, NM(517), SITE(44796))))); })), Y_39538}; call(t73213, undefined, t73214, uint32_t(9)); }); });
return undefined;
}
// function 137690
Value w4597(const Call& c) { (void)c;   const Value l_39648 = c.fn->held_()[0];  Value a2_39664 = c[0]; Value b_39665 = c[1]; 
return Value(({ double t73704 = ({ Value t73702 = get(element(l_39648, b_39665), NM(4), SITE(45429)); (num(t73702) * num(get(element(l_39648, b_39665), NM(140), SITE(45430)))); }); (t73704 - ({ Value t73703 = get(element(l_39648, a2_39664), NM(4), SITE(45431)); (num(t73703) * num(get(element(l_39648, a2_39664), NM(140), SITE(45432)))); })); }));
}
// p 138011
Value f4644(double t_39881, Value y_39882, double x_39874, Value w_39869, Value z_39875) { 
return listed({Value((x_39874 + ((num(w_39869) / 2.0) * std::sin(t_39881)))), y_39882, Value((num(z_39875) - ((num(w_39869) / 2.0) * std::cos(t_39881))))});
}
// yy 138185
Value f4686(Value v_40116, Value xx_40106, Value t_40093, Value ax0_40100) { Globals& G = *now_; 
return ({ const Value t74397[] = {Value(f4685(xx_40106, true, t_40093)), get(t_40093, NM(369), SITE(46025)), Value(({ double t74399 = (num(v_40116) - num(xx_40106)); (t74399 / ({ const double t74398 = (num(ax0_40100) - num(xx_40106)); truthy(t74398) ? t74398 : 1.0; })); }))}; call(G.mix3_265, undefined, t74397, uint32_t(3)); });
}
// w 138767
Value f4777(Value x_40655, Value P15_40620, Value mid6_40643, Value b_40642, Box* x02_40638, Box* x12_40640, Value g_40646) { 
if (truthy(({ const Value t75188 = get(P15_40620, NM(1059), SITE(46763)); !truthy(t75188) ? t75188 : Value(equal(mid6_40643, null)); }))) {
return ({ const Value t75189 = P15_40620; ({ const Value t75190[] = {x_40655, b_40642}; invoke(t75189, NM(1059), SITE(46764), t75190, uint32_t(2)); }); });
}
Value m3_40656 = ({ const Value t75192 = mid6_40643; !t75192.none() ? t75192 : Value((num(({ Value t75191 = x02_40638->v; add(t75191, x12_40640->v); })) / 2.0)); });
return listed({({ Value t75194 = element(g_40646, 0.0); add(t75194, Value(({ Value t75193 = element(get(P15_40620, NM(1880), SITE(46765)), 0.0); (num(t75193) * (num(x_40655) - num(m3_40656))); }))); }), ({ Value t75196 = element(g_40646, 2.0); add(t75196, Value(({ Value t75195 = element(get(P15_40620, NM(1880), SITE(46766)), 1.0); (num(t75195) * (num(x_40655) - num(m3_40656))); }))); })});
}
// arches2 140719
Value f4938(Value sc_41727, Value L5_41728, Value at19_41729, Value out10_41730, Value q2_41731, Value V5_41732) { Globals& G = *now_; 
Value w_41733 = get(sc_41727, NM(4), SITE(48073)); double G23_41734 = 9.0; Value H7_41735 = get(G.METRO_1280, NM(227), SITE(48074)); Value S03_41736 = get(out10_41730, NM(103), SITE(48075)); Value S110_41737 = add(S03_41736, get(out10_41730, NM(85), SITE(48076))); Value list5_41738 = get(out10_41730, NM(100), SITE(48077)); double i0_41739 = std::ceil(((num(get(q2_41731, NM(60), SITE(48078))) / G23_41734) - 0.5)); double i1_41740 = (std::floor(((num(get(q2_41731, NM(129), SITE(48079))) / G23_41734) - 0.5)) + 1.0); Value F6_41742 = Value(function(w4940, "F6", 1, {}, 2)); Value B14_41743 = Value(function(w4941, "B14", 1, {F6_41742}, 2));

double x02_41745 = Jmax(num(S03_41736), (i0_41739 * G23_41734)); double x12_41746 = Jmin(num(S110_41737), (i1_41740 * G23_41734));
if (((x12_41746 - x02_41745) < 0.5)) {
return undefined;
}
Value P15_41747 = ({ const Value t77256[] = {sc_41727, out10_41730, Value(x02_41745), Value(x12_41746)}; call(G.cuts_4682, undefined, t77256, uint32_t(4)); });
{ double e_41765 = 0.0;
for (; ({ double t77258 = (e_41765 + 1.0); less(Value(t77258), lengthOf(P15_41747, SITE(48080)), 0); }); (e_41765 = (e_41765 + 1.0))) {
{
Value a2_41766 = element(P15_41747, e_41765); Value b_41767 = element(P15_41747, (e_41765 + 1.0));
(void)({ Value t77259 = G.LEDGE_4675; f4942(a2_41766, b_41767, t77259, F6_41742, Value((num(H7_41735) - 0.5)), 0.3, H7_41735, 0.3, L5_41728, at19_41729); });
(void)({ Value t77261 = ({ const Value t77260[] = {G.LEDGE_4675, Value(0.55)}; call(G.sh2_4680, undefined, t77260, uint32_t(2)); }); double t77262 = (num(H7_41735) - 0.5); f4942(a2_41766, b_41767, t77261, F6_41742, Value(t77262), (-0.1), Value((num(H7_41735) - 0.5)), 0.3, L5_41728, at19_41729); });
(void)({ Value t77263 = listed({Value(128.0), Value(122.0), Value(112.0)}); Value t77264 = add(H7_41735, Value(0.02)); Value t77265 = add(H7_41735, Value(0.02)); f4942(a2_41766, b_41767, t77263, F6_41742, t77264, 0.3, t77265, (-G.WIDE13_4671), L5_41728, at19_41729); });
(void)({ Value t77267 = ({ const Value t77266[] = {G.LEDGE_4675, Value(0.7)}; call(G.sh2_4680, undefined, t77266, uint32_t(2)); }); f4942(a2_41766, b_41767, t77267, B14_41743, H7_41735, 0.0, add(H7_41735, Value(1.1)), 0.0, L5_41728, at19_41729); });
(void)({ Value t77269 = ({ const Value t77268[] = {G.BRICK2_4674, Value(0.7)}; call(G.sh2_4680, undefined, t77268, uint32_t(2)); }); f4942(a2_41766, b_41767, t77269, B14_41743, Value((num(H7_41735) - 1.4)), 0.0, H7_41735, 0.0, L5_41728, at19_41729); });
}
} }
{ double i_41768 = (std::floor((x02_41745 / G23_41734)) - 1.0);
for (; ((i_41768 * G23_41734) < x12_41746); (i_41768 = (i_41768 + 1.0))) {
{
double s2_41769 = f4939(i_41768, i0_41739, i1_41740, list5_41738, G23_41734); double was_41770 = f4939((i_41768 - 1.0), i0_41739, i1_41740, list5_41738, G23_41734); double X_41771 = (i_41768 * G23_41734);
if ((((less(Value(X_41771), S03_41736, 3) && less(Value(X_41771), S110_41737, 0)) && !(s2_41769 == was_41770)) && ((s2_41769 == 2.0) || (was_41770 == 2.0)))) {
{
Value p_41776 = ({ const Value t77271 = sc_41727; ({ const Value t77272[] = {Value(X_41771), out10_41730}; invoke(t77271, NM(178), SITE(48081), t77272, uint32_t(2)); }); });
(void)({ const Value t77273 = L5_41728; ({ const Value t77274[] = {({ const Value t77275[] = {p_41776, Value(f4940(p_41776)), Value((num(get(p_41776, NM(552), SITE(48082))) - 1.5))}; call(at19_41729, undefined, t77275, uint32_t(3)); }), ({ const Value t77276[] = {p_41776, Value(f4941(p_41776, F6_41742)), Value((num(get(p_41776, NM(552), SITE(48083))) - 1.5))}; call(at19_41729, undefined, t77276, uint32_t(3)); }), ({ const Value t77277[] = {p_41776, Value(f4941(p_41776, F6_41742)), add(get(p_41776, NM(552), SITE(48084)), H7_41735)}; call(at19_41729, undefined, t77277, uint32_t(3)); }), ({ const Value t77278[] = {p_41776, Value(f4940(p_41776)), add(get(p_41776, NM(552), SITE(48085)), H7_41735)}; call(at19_41729, undefined, t77278, uint32_t(3)); }), ({ const Value t77279[] = {G.BRICK2_4674, Value(0.78)}; call(G.sh2_4680, undefined, t77279, uint32_t(2)); }), Value(3.0)}; invoke(t77273, NM(767), SITE(48086), t77274, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t77281 = (((less(Value(X_41771), S03_41736, 3) && less(Value(X_41771), S110_41737, 0)) && (s2_41769 == 1.0)) && (was_41770 == 1.0)); !t77281 ? Value(t77281) : ({ const Value t77280[] = {list5_41738, Value(i_41768)}; call(G.pierAt_4016, undefined, t77280, uint32_t(2)); }); }))) {
{
Value p_41777 = ({ const Value t77282 = sc_41727; ({ const Value t77283[] = {Value(X_41771), out10_41730}; invoke(t77282, NM(178), SITE(48087), t77283, uint32_t(2)); }); });
for (Walk t77284(listed({Value((f4940(p_41777) - 0.5)), Value((f4941(p_41777, F6_41742) + 0.5))})); t77284.next();) { Value o_41778 = t77284.now();
(void)({ const Value t77285 = sc_41727; ({ const Value t77286[] = {L5_41728, p_41777, at19_41729, o_41778, Value(1.0), Value((num(H7_41735) - 1.4)), Value(1.0), G.CEMENT2_4677}; invoke(t77285, NM(766), SITE(48088), t77286, uint32_t(8)); }); });
}
}
}
if ((((less(Value(X_41771), S03_41736, 3) && less(Value(X_41771), S110_41737, 0)) && (!truthy(s2_41769) || !truthy(was_41770))) && !(s2_41769 == was_41770))) {
{
Value p_41779 = ({ const Value t77287 = sc_41727; ({ const Value t77288[] = {Value(X_41771), out10_41730}; invoke(t77287, NM(178), SITE(48089), t77288, uint32_t(2)); }); });
(void)({ const Value t77289 = L5_41728; ({ const Value t77290[] = {({ const Value t77291[] = {p_41779, Value((f4940(p_41779) + 0.3)), Value((num(add(get(p_41779, NM(552), SITE(48090)), H7_41735)) - 1.4))}; call(at19_41729, undefined, t77291, uint32_t(3)); }), ({ const Value t77292[] = {p_41779, Value(f4941(p_41779, F6_41742)), Value((num(add(get(p_41779, NM(552), SITE(48091)), H7_41735)) - 1.4))}; call(at19_41729, undefined, t77292, uint32_t(3)); }), ({ const Value t77293[] = {p_41779, Value(f4941(p_41779, F6_41742)), add(add(get(p_41779, NM(552), SITE(48092)), H7_41735), Value(1.1))}; call(at19_41729, undefined, t77293, uint32_t(3)); }), ({ const Value t77294[] = {p_41779, Value((f4940(p_41779) + 0.3)), add(add(get(p_41779, NM(552), SITE(48093)), H7_41735), Value(1.1))}; call(at19_41729, undefined, t77294, uint32_t(3)); }), ({ const Value t77295[] = {G.LEDGE_4675, Value(0.8)}; call(G.sh2_4680, undefined, t77295, uint32_t(2)); }), Value(3.0)}; invoke(t77289, NM(767), SITE(48094), t77290, uint32_t(6)); }); });
}
}
double u0_41772 = Jmax(x02_41745, X_41771); double u1_41773 = Jmin(x12_41746, (X_41771 + G23_41734));
if (((u1_41773 - u0_41772) < 0.05)) {
continue;
}
Value a2_41774 = ({ const Value t77296 = sc_41727; ({ const Value t77297[] = {Value(u0_41772), out10_41730}; invoke(t77296, NM(178), SITE(48095), t77297, uint32_t(2)); }); }); Value b_41775 = ({ const Value t77298 = sc_41727; ({ const Value t77299[] = {Value(u1_41773), out10_41730}; invoke(t77298, NM(178), SITE(48096), t77299, uint32_t(2)); }); });
if ((s2_41769 == 1.0)) {
{
(void)({ Value t77301 = ({ const Value t77300[] = {G.GIRDER_4676, Value(0.5)}; call(G.sh2_4680, undefined, t77300, uint32_t(2)); }); double t77302 = (num(H7_41735) - 1.4); double t77303 = (num(H7_41735) - 1.4); f4942(a2_41774, b_41775, t77301, F6_41742, Value(t77302), 0.0, Value(t77303), (-G.WIDE13_4671), L5_41728, at19_41729); });
}
} else {
if ((s2_41769 == 2.0)) {
(void)({ Value t77305 = ({ const Value t77304[] = {G.BRICK2_4674, Value(0.7)}; call(G.sh2_4680, undefined, t77304, uint32_t(2)); }); f4942(a2_41774, b_41775, t77305, B14_41743, Value((-1.5)), 0.0, Value((num(H7_41735) - 1.4)), 0.0, L5_41728, at19_41729); });
}
}
}
} }
double T6_41748 = 36.0;
{ double X_41781 = (std::ceil(((num(S03_41736) - 0.000001) / T6_41748)) * T6_41748);
for (; less(Value(X_41781), S110_41737, 0); (void)(X_41781 = (X_41781 + T6_41748))) {
{
if (!f4943(X_41781, i0_41739, G23_41734, i1_41740)) {
continue;
}
Value p_41782 = ({ const Value t77307 = sc_41727; ({ const Value t77308[] = {Value(X_41781), out10_41730}; invoke(t77307, NM(178), SITE(48097), t77308, uint32_t(2)); }); }); Value y_41783 = H7_41735;
(void)({ const Value t77309 = sc_41727; ({ const Value t77310[] = {L5_41728, p_41782, at19_41729, Value((f4940(p_41782) - 0.35)), Value(0.22), Value(7.4), Value(0.22), G.STEEL10_4679, y_41783}; invoke(t77309, NM(766), SITE(48098), t77310, uint32_t(9)); }); });
(void)({ const Value t77311 = sc_41727; ({ const Value t77312[] = {L5_41728, p_41782, at19_41729, Value((f4941(p_41782, F6_41742) + 0.45)), Value(0.22), Value(7.4), Value(0.22), G.STEEL10_4679, y_41783}; invoke(t77311, NM(766), SITE(48099), t77312, uint32_t(9)); }); });
(void)({ const Value t77313 = sc_41727; ({ const Value t77314[] = {L5_41728, p_41782, at19_41729, Value(({ double t77315 = f4940(p_41782); (t77315 - (G.WIDE13_4671 / 2.0)); })), Value((G.WIDE13_4671 - 0.6)), Value(0.22), Value(0.16), G.STEEL10_4679, add(y_41783, Value(6.7))}; invoke(t77313, NM(766), SITE(48100), t77314, uint32_t(9)); }); });
if (f4943((X_41781 + T6_41748), i0_41739, G23_41734, i1_41740)) {
{
Value n3_41784 = ({ const Value t77316 = sc_41727; ({ const Value t77317[] = {Value((X_41781 + T6_41748)), out10_41730}; invoke(t77316, NM(178), SITE(48101), t77317, uint32_t(2)); }); });
for (Walk t77318(G.TRACK3_4672); t77318.next();) { Value k_41785 = t77318.now();
for (Walk t77319(listed({listed({Value(6.0), Value(0.15)}), listed({Value(7.1), Value(0.6)})})); t77319.next();) { const Value t77320 = listOf(t77319.now()); Value h5_41786 = element(t77320, 0.0); Value sag_41787 = element(t77320, 1.0);
(void)({ Value t77323 = ({ const Value t77321[] = {sc_41727, out10_41730, Value(X_41781), Value((f4940(p_41782) - num(k_41785))), add(add(get(p_41782, NM(552), SITE(48102)), y_41783), h5_41786)}; call(G.place5_4669, undefined, t77321, uint32_t(5)); }); f4931(V5_41732, t77323, ({ const Value t77322[] = {sc_41727, out10_41730, Value((X_41781 + T6_41748)), Value((f4940(n3_41784) - num(k_41785))), add(add(get(n3_41784, NM(552), SITE(48103)), y_41783), h5_41786)}; call(G.place5_4669, undefined, t77322, uint32_t(5)); }), sag_41787, 4.0); });
}
}
}
}
}
} }
{ double X_41788 = (std::ceil((num(S03_41736) / 50.0)) * 50.0);
for (; less(Value(X_41788), S110_41737, 0); (void)(X_41788 = (X_41788 + 50.0))) {
if ((({ double t77325 = (X_41788 + 50.0); less(Value(t77325), get(q2_41731, NM(60), SITE(48104)), 1); }) && ({ double t77326 = X_41788; less(Value(t77326), get(q2_41731, NM(129), SITE(48105)), 0); }))) {
(void)({ const Value t77327 = get(out10_41730, NM(637), SITE(48106)); ({ const Value t77328[] = {made(SHAPE(731), {TX(628), Value(X_41788), Value(X_41788), Value((-1.0)), Value(1.0), made(SHAPE(437), {Value(47.0), Value(function(w4944, "draw", 1, {}, 2))})})}; invoke(t77327, NM(2), SITE(48107), t77328, uint32_t(1)); }); });
}
} }
Value h4_41750 = Value(array()); Value lat2_41751 = Value(array());
{ Value X_41790 = S03_41736;
for (; ({ Value t77331 = X_41790; less(t77331, add(S110_41737, Value(0.1)), 2); }); (void)(X_41790 = ({ Value t77329 = X_41790; add(t77329, Value(G.PACE4_4673)); }))) {
{
Value p_41791 = ({ const Value t77332 = sc_41727; ({ const Value t77333[] = {X_41790, out10_41730}; invoke(t77332, NM(178), SITE(48108), t77333, uint32_t(2)); }); });
(void)({ const Value t77334 = h4_41750; ({ const Value t77335[] = {add(add(get(p_41791, NM(552), SITE(48109)), H7_41735), Value(0.3))}; invoke(t77334, NM(2), SITE(48110), t77335, uint32_t(1)); }); });
(void)({ const Value t77336 = lat2_41751; ({ const Value t77337[] = {Value(f4940(p_41791))}; invoke(t77336, NM(2), SITE(48111), t77337, uint32_t(1)); }); });
}
} }
(void)({ const Value t77338 = get(out10_41730, NM(637), SITE(48112)); ({ const Value t77339[] = {made(SHAPE(732), {TX(2394), S03_41736, Value(true), Value(true), made(SHAPE(733), {Value(true), Value(true), add(TX(249), get(q2_41731, NM(60), SITE(48113))), get(q2_41731, NM(60), SITE(48114)), get(q2_41731, NM(129), SITE(48115)), Value((i0_41739 * G23_41734)), Value((i1_41740 * G23_41734)), G.TRACK3_4672, h4_41750, lat2_41751})})}; invoke(t77338, NM(2), SITE(48116), t77339, uint32_t(1)); }); });
return undefined;
}
// quad2 140801
Value f4951(Value x_41829, Value ya_41830, Value y_41831, Value za_41832, Value col_41833, Value L5_41793, Value at19_41794, Value a2_41825, Value b_41826) { 
return ({ const Value t77404 = L5_41793; ({ const Value t77405[] = {({ const Value t77406[] = {a2_41825, ({ const Value t77407[] = {a2_41825}; call(x_41829, undefined, t77407, uint32_t(1)); }), ({ Value t77409 = get(a2_41825, NM(552), SITE(48157)); add(t77409, ({ const Value t77408[] = {get(a2_41825, NM(103), SITE(48158))}; call(ya_41830, undefined, t77408, uint32_t(1)); })); })}; call(at19_41794, undefined, t77406, uint32_t(3)); }), ({ const Value t77410[] = {b_41826, ({ const Value t77411[] = {b_41826}; call(x_41829, undefined, t77411, uint32_t(1)); }), ({ Value t77413 = get(b_41826, NM(552), SITE(48159)); add(t77413, ({ const Value t77412[] = {get(b_41826, NM(103), SITE(48160))}; call(ya_41830, undefined, t77412, uint32_t(1)); })); })}; call(at19_41794, undefined, t77410, uint32_t(3)); }), ({ const Value t77414[] = {b_41826, ({ const Value t77415[] = {b_41826}; call(za_41832, undefined, t77415, uint32_t(1)); }), ({ Value t77417 = get(b_41826, NM(552), SITE(48161)); add(t77417, ({ const Value t77416[] = {get(b_41826, NM(103), SITE(48162))}; call(y_41831, undefined, t77416, uint32_t(1)); })); })}; call(at19_41794, undefined, t77414, uint32_t(3)); }), ({ const Value t77418[] = {a2_41825, ({ const Value t77419[] = {a2_41825}; call(za_41832, undefined, t77419, uint32_t(1)); }), ({ Value t77421 = get(a2_41825, NM(552), SITE(48163)); add(t77421, ({ const Value t77420[] = {get(a2_41825, NM(103), SITE(48164))}; call(y_41831, undefined, t77420, uint32_t(1)); })); })}; call(at19_41794, undefined, t77418, uint32_t(3)); }), col_41833, Value(3.0)}; invoke(t77404, NM(767), SITE(48165), t77405, uint32_t(6)); }); });
}
// out10 140908
double f4970(double b_41943, double H7_41932, Value n3_41933, Value sd_41903, Value C7_41906, Value X_41920, double z_41912) { Globals& G = *now_; 
return ({ double t77561 = (Jmin(9.0, (H7_41932 * 0.07)) * ((num(n3_41933) - 1.0) - b_41943)); (t77561 + (Jmin(5.0, (H7_41932 * 0.06)) * num(({ const Value t77560[] = {add(sd_41903, get(C7_41906, NM(221), SITE(48253))), Value((1631.0 + b_41943)), Value(((num(X_41920) / 26.0) + z_41912))}; call(G.noise_269, undefined, t77560, uint32_t(3)); })))); });
}
// foot6 151694
Value f5358(Value c2_44323, Value L5_44324, Value amp_44325, Value run9_44326) { Globals& G = *now_; 
(void)(c2_44323 = Value(({ Value t81400 = c2_44323; (num(t81400) - std::floor(num(c2_44323))); })));
double u_44327 = (num(c2_44323) * 20.0); double i_44328 = Jmin(19.0, double(i32(u_44327) | i32(0.0))); double off3_44329 = (truthy(run9_44326) ? 0.33 : 0.6); double mid6_44330 = (truthy(run9_44326) ? 0.12 : 0.26); double a2_44331 = Jmin(1.0, num(amp_44325)); double t_44332 = ({ double t81402 = (num(({ const Value t81401[] = {(truthy(run9_44326) ? G.RPITCH_5065 : G.PITCH_5062), Value(i_44328), Value((u_44327 - i_44328))}; call(G.smooth2_5068, undefined, t81401, uint32_t(3)); })) * a2_44331); (t81402 * G.D6_5033); });
(void)({ const double t81403 = t_44332; put(G._f_5071, Value(2.0), Value(t81403)); t81403; });
if (less(c2_44323, Value(off3_44329), 2)) {
{
(void)f5359((num(L5_44324) * (mid6_44330 - num(c2_44323))), t_44332);
return undefined;
}
}
if (truthy(run9_44326)) {
{
double w2_44337 = ((num(c2_44323) - 0.3) * 20.0); double j2_44338 = Jmin(13.0, double(i32(w2_44337) | i32(0.0)));
(void)({ Value t81406 = G._f_5071; ({ const Value t81405 = ({ const Value t81404[] = {G.RX_5066, Value(j2_44338), Value((w2_44337 - j2_44338))}; call(G.smooth2_5068, undefined, t81404, uint32_t(3)); }); put(t81406, Value(0.0), t81405); t81405; }); });
(void)({ Value t81409 = G._f_5071; ({ const Value t81408 = ({ const Value t81407[] = {G.RY_5067, Value(j2_44338), Value((w2_44337 - j2_44338))}; call(G.smooth2_5068, undefined, t81407, uint32_t(3)); }); put(t81409, Value(1.0), t81408); t81408; }); });
return undefined;
}
}
double w_44333 = ((num(c2_44323) - 0.6) * 20.0); double j_44334 = Jmin(7.0, double(i32(w_44333) | i32(0.0)));
(void)({ double t81411 = (num(L5_44324) * (mid6_44330 - off3_44329)); f5359(t81411, ({ double t81410 = (num(element(G.PITCH_5062, 12.0)) * a2_44331); (t81410 * G.D6_5033); })); });
Value x02_44335 = element(G._f_5071, 0.0);
(void)({ double t81413 = (num(L5_44324) * mid6_44330); f5359(t81413, ({ double t81412 = (num(element(G.PITCH_5062, 0.0)) * a2_44331); (t81412 * G.D6_5033); })); });
Value x12_44336 = element(G._f_5071, 0.0);
(void)({ Value t81417 = G._f_5071; ({ const Value t81416 = add(x02_44335, Value(({ double t81415 = (num(x12_44336) - num(x02_44335)); (t81415 * num(({ const Value t81414[] = {G.SWX_5063, Value(j_44334), Value((w_44333 - j_44334))}; call(G.smooth2_5068, undefined, t81414, uint32_t(3)); }))); }))); put(t81417, Value(0.0), t81416); t81416; }); });
(void)({ Value t81422 = G._f_5071; ({ const double t81421 = ({ double t81420 = G.AN_5052; (t81420 + (({ Value t81419 = ({ const Value t81418[] = {G.SWY_5064, Value(j_44334), Value((w_44333 - j_44334))}; call(G.smooth2_5068, undefined, t81418, uint32_t(3)); }); (num(t81419) - G.AN_5052); }) * std::sqrt(a2_44331))); }); put(t81422, Value(1.0), Value(t81421)); t81421; }); });
(void)({ const double t81423 = t_44332; put(G._f_5071, Value(2.0), Value(t81423)); t81423; });
return undefined;
}
Value w5358(const Call& c) { (void)c;  return Value(f5358(c[0], c[1], c[2], c[3])); }
// prop 152345
Value f5370(Value c2_44480, Value a2_44481, Value k_44482) { Globals& G = *now_; 
bool left_44483 = (equal(get(a2_44481, NM(84), SITE(50791)), TX(2775)) || equal(get(a2_44481, NM(84), SITE(50792)), TX(267))); Value x_44484 = (left_44483 ? get(a2_44481, NM(1249), SITE(50793)) : get(a2_44481, NM(1990), SITE(50794))); Value y_44485 = (left_44483 ? get(a2_44481, NM(1250), SITE(50795)) : get(a2_44481, NM(868), SITE(50796))); double d_44486 = ((G.Fc_5083 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t81728 = (less(k_44482, Value(14.0), 0) ? 1.0 : 1.2); set(c2_44480, NM(290), Value(t81728), SITE(50797)); t81728; });
(void)({ const Value t81729 = get(get(a2_44481, NM(256), SITE(50798)), NM(49), SITE(50799)); set(c2_44480, NM(289), t81729, SITE(50800)); t81729; });
(void)({ const Value t81732 = ({ const Value t81731 = ({ Value t81730 = made(SHAPE(792), {TX(828), TX(828), get(get(a2_44481, NM(256), SITE(50801)), NM(297), SITE(50802)), TX(2780), TX(2781), TX(2782), TX(2783)}); element(t81730, get(a2_44481, NM(84), SITE(50803))); }); truthy(t81731) ? t81731 : TX(2784); }); set(c2_44480, NM(27), t81732, SITE(50804)); t81732; });
(void)({ const Value t81733 = c2_44480; invoke(t81733, NM(119), SITE(50805), nullptr, uint32_t(0)); });
if (equal(get(a2_44481, NM(84), SITE(50806)), TX(1078))) {
{
(void)({ const Value t81734 = c2_44480; ({ const Value t81735[] = {Value((num(x_44484) - (0.045 * num(k_44482)))), Value((num(y_44485) - (0.1 * num(k_44482)))), Value((0.09 * num(k_44482))), Value((0.11 * num(k_44482)))}; invoke(t81734, NM(120), SITE(50807), t81735, uint32_t(4)); }); });
}
}
if (equal(get(a2_44481, NM(84), SITE(50808)), TX(2785))) {
(void)({ double t81736 = (num(y_44485) - (0.04 * num(k_44482))); f5369(c2_44480, x_44484, t81736, (0.12 * num(k_44482)), 0.3); });
}
if (equal(get(a2_44481, NM(84), SITE(50809)), TX(1144))) {
{
double w_44487 = (0.28 * num(k_44482)); double h4_44488 = (0.33 * num(k_44482)); Value t_44489 = add(y_44485, Value((0.05 * num(k_44482))));
(void)({ const Value t81737 = c2_44480; ({ const Value t81738[] = {Value((num(x_44484) - (w_44487 * 0.5))), t_44489, Value(w_44487), Value(h4_44488)}; invoke(t81737, NM(120), SITE(50810), t81738, uint32_t(4)); }); });
(void)({ const Value t81739 = c2_44480; ({ const Value t81740[] = {Value((num(x_44484) - (w_44487 * 0.28))), t_44489}; invoke(t81739, NM(326), SITE(50811), t81740, uint32_t(2)); }); });
(void)({ const Value t81741 = c2_44480; ({ const Value t81742[] = {Value((num(x_44484) - (w_44487 * 0.2))), y_44485}; invoke(t81741, NM(276), SITE(50812), t81742, uint32_t(2)); }); });
(void)({ const Value t81743 = c2_44480; ({ const Value t81744[] = {add(x_44484, Value((w_44487 * 0.2))), y_44485}; invoke(t81743, NM(276), SITE(50813), t81744, uint32_t(2)); }); });
(void)({ const Value t81745 = c2_44480; ({ const Value t81746[] = {add(x_44484, Value((w_44487 * 0.28))), t_44489}; invoke(t81745, NM(276), SITE(50814), t81746, uint32_t(2)); }); });
(void)({ const Value t81747 = c2_44480; ({ const Value t81748[] = {Value((num(x_44484) - (w_44487 * 0.32))), add(t_44489, Value((h4_44488 * 0.22)))}; invoke(t81747, NM(326), SITE(50815), t81748, uint32_t(2)); }); });
(void)({ const Value t81749 = c2_44480; ({ const Value t81750[] = {add(x_44484, Value((w_44487 * 0.32))), add(t_44489, Value((h4_44488 * 0.8)))}; invoke(t81749, NM(276), SITE(50816), t81750, uint32_t(2)); }); });
(void)({ const Value t81751 = c2_44480; ({ const Value t81752[] = {add(x_44484, Value((w_44487 * 0.32))), add(t_44489, Value((h4_44488 * 0.22)))}; invoke(t81751, NM(326), SITE(50817), t81752, uint32_t(2)); }); });
(void)({ const Value t81753 = c2_44480; ({ const Value t81754[] = {Value((num(x_44484) - (w_44487 * 0.32))), add(t_44489, Value((h4_44488 * 0.8)))}; invoke(t81753, NM(276), SITE(50818), t81754, uint32_t(2)); }); });
}
}
if (equal(get(a2_44481, NM(84), SITE(50819)), TX(2775))) {
{
(void)({ const Value t81755 = c2_44480; ({ const Value t81756[] = {x_44484, add(y_44485, Value((0.11 * num(k_44482)))), Value((0.145 * num(k_44482))), Value(0.0), Value(G.TAU63_5032)}; invoke(t81755, NM(275), SITE(50820), t81756, uint32_t(5)); }); });
(void)({ const Value t81757 = c2_44480; ({ const Value t81758[] = {add(x_44484, Value(((d_44486 * 0.02) * num(k_44482)))), add(y_44485, Value((0.06 * num(k_44482))))}; invoke(t81757, NM(326), SITE(50821), t81758, uint32_t(2)); }); });
(void)({ const Value t81759 = c2_44480; ({ const Value t81760[] = {add(x_44484, Value(((d_44486 * 0.14) * num(k_44482)))), add(y_44485, Value((0.07 * num(k_44482))))}; invoke(t81759, NM(276), SITE(50822), t81760, uint32_t(2)); }); });
(void)({ const Value t81761 = c2_44480; ({ const Value t81762[] = {add(x_44484, Value(((d_44486 * 0.02) * num(k_44482)))), add(y_44485, Value((0.15 * num(k_44482))))}; invoke(t81761, NM(326), SITE(50823), t81762, uint32_t(2)); }); });
(void)({ const Value t81763 = c2_44480; ({ const Value t81764[] = {add(x_44484, Value(((d_44486 * 0.14) * num(k_44482)))), add(y_44485, Value((0.14 * num(k_44482))))}; invoke(t81763, NM(276), SITE(50824), t81764, uint32_t(2)); }); });
}
}
if (equal(get(a2_44481, NM(84), SITE(50825)), TX(267))) {
{
(void)({ const Value t81765 = c2_44480; ({ const Value t81766[] = {x_44484, add(y_44485, Value((0.15 * num(k_44482)))), Value((0.19 * num(k_44482))), Value(0.0), Value(G.TAU63_5032)}; invoke(t81765, NM(275), SITE(50826), t81766, uint32_t(5)); }); });
(void)({ const Value t81767 = c2_44480; ({ const Value t81768[] = {add(x_44484, Value((0.06 * num(k_44482)))), add(y_44485, Value((0.15 * num(k_44482))))}; invoke(t81767, NM(326), SITE(50827), t81768, uint32_t(2)); }); });
(void)({ const Value t81769 = c2_44480; ({ const Value t81770[] = {x_44484, add(y_44485, Value((0.15 * num(k_44482)))), Value((0.06 * num(k_44482))), Value(0.0), Value(G.TAU63_5032)}; invoke(t81769, NM(275), SITE(50828), t81770, uint32_t(5)); }); });
{ double n3_44490 = 0.0;
for (; (n3_44490 < 5.0); (n3_44490 = (n3_44490 + 1.0))) {
{
double e_44491 = ((({ double t81772 = n3_44490; (t81772 * G.TAU63_5032); }) / 5.0) + 0.3);
(void)({ const Value t81773 = c2_44480; ({ const Value t81774[] = {add(x_44484, Value(((std::cos(e_44491) * 0.06) * num(k_44482)))), add(y_44485, Value(((0.15 + (std::sin(e_44491) * 0.06)) * num(k_44482))))}; invoke(t81773, NM(326), SITE(50829), t81774, uint32_t(2)); }); });
(void)({ const Value t81775 = c2_44480; ({ const Value t81776[] = {add(x_44484, Value(((std::cos(e_44491) * 0.17) * num(k_44482)))), add(y_44485, Value(((0.15 + (std::sin(e_44491) * 0.17)) * num(k_44482))))}; invoke(t81775, NM(276), SITE(50830), t81776, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_44481, NM(84), SITE(50831)), TX(2786))) {
{
double X_44492 = (num(x_44484) - ((d_44486 * 0.22) * num(k_44482)));
(void)({ const Value t81777 = c2_44480; ({ const Value t81778[] = {Value((X_44492 - (0.08 * num(k_44482)))), Value((num(y_44485) - (0.02 * num(k_44482)))), Value((0.16 * num(k_44482))), Value((0.44 * num(k_44482))), Value((0.05 * num(k_44482)))}; invoke(t81777, NM(1634), SITE(50832), t81778, uint32_t(5)); }); });
(void)({ const Value t81779 = c2_44480; ({ const Value t81780[] = {Value(X_44492), Value((num(y_44485) - (0.02 * num(k_44482))))}; invoke(t81779, NM(326), SITE(50833), t81780, uint32_t(2)); }); });
(void)({ const Value t81781 = c2_44480; ({ const Value t81782[] = {Value(X_44492), Value((num(y_44485) - (0.08 * num(k_44482))))}; invoke(t81781, NM(276), SITE(50834), t81782, uint32_t(2)); }); });
(void)({ const Value t81783 = c2_44480; ({ const Value t81784[] = {Value((X_44492 + ((d_44486 * 0.1) * num(k_44482)))), Value((num(y_44485) - (0.16 * num(k_44482)))), add(x_44484, Value(((d_44486 * 0.06) * num(k_44482)))), Value((num(y_44485) - (0.02 * num(k_44482))))}; invoke(t81783, NM(327), SITE(50835), t81784, uint32_t(4)); }); });
(void)({ const Value t81785 = c2_44480; ({ const Value t81786[] = {add(x_44484, Value(((d_44486 * 0.22) * num(k_44482)))), Value((num(y_44485) - (0.01 * num(k_44482))))}; invoke(t81785, NM(276), SITE(50836), t81786, uint32_t(2)); }); });
}
}
if (equal(get(a2_44481, NM(84), SITE(50837)), TX(1081))) {
{
(void)({ const Value t81787 = c2_44480; ({ const Value t81788[] = {Value((num(x_44484) - ((d_44486 * 0.3) * num(k_44482)))), Value((num(y_44485) - (0.42 * num(k_44482))))}; invoke(t81787, NM(326), SITE(50838), t81788, uint32_t(2)); }); });
(void)({ const Value t81789 = c2_44480; ({ const Value t81790[] = {add(x_44484, Value(((d_44486 * 0.34) * num(k_44482)))), add(y_44485, Value((0.5 * num(k_44482))))}; invoke(t81789, NM(276), SITE(50839), t81790, uint32_t(2)); }); });
(void)({ const Value t81791 = c2_44480; ({ const Value t81792[] = {add(x_44484, Value(((d_44486 * 0.14) * num(k_44482)))), add(y_44485, Value((0.55 * num(k_44482))))}; invoke(t81791, NM(326), SITE(50840), t81792, uint32_t(2)); }); });
(void)({ const Value t81793 = c2_44480; ({ const Value t81794[] = {add(x_44484, Value(((d_44486 * 0.54) * num(k_44482)))), add(y_44485, Value((0.55 * num(k_44482))))}; invoke(t81793, NM(276), SITE(50841), t81794, uint32_t(2)); }); });
}
}
if (equal(get(a2_44481, NM(84), SITE(50842)), TX(636))) {
(void)({ const Value t81795 = c2_44480; ({ const Value t81796[] = {Value((num(x_44484) - (0.025 * num(k_44482)))), Value((num(y_44485) - (0.08 * num(k_44482)))), Value((0.05 * num(k_44482))), Value((0.14 * num(k_44482)))}; invoke(t81795, NM(120), SITE(50843), t81796, uint32_t(4)); }); });
}
if (!equal(get(a2_44481, NM(84), SITE(50844)), TX(1081))) {
(void)({ const Value t81797 = c2_44480; invoke(t81797, NM(204), SITE(50845), nullptr, uint32_t(0)); });
}
(void)({ const Value t81798 = c2_44480; invoke(t81798, NM(291), SITE(50846), nullptr, uint32_t(0)); });
return undefined;
}
// function 154884
Value w5383(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_44543 = c.fn->held_()[0]; const Value g_44545 = c.fn->held_()[1]; const Value s2_44544 = c.fn->held_()[2]; const Value pale2_44547 = c.fn->held_()[3]; const Value x_44535 = c.fn->held_()[4]; const Value k_44537 = c.fn->held_()[5]; const Value cx_44538 = c.fn->held_()[6]; const Value cy_44539 = c.fn->held_()[7];  const Value t81913 = listOf(c[0]); Value X_44551 = element(t81913, 0.0); Value Y_44552 = element(t81913, 1.0); Value big4_44553 = element(t81913, 2.0); Value n3_44554 = c[1]; 
double N8_44555 = 11.0; double L5_44556 = (((22.0 + (46.0 * Jmin(1.0, num(h4_44543)))) * num(big4_44553)) * num(g_44545)); Value ray_44557 = Value(array());
{ double i_44558 = 0.0;
for (; (i_44558 < N8_44555); (i_44558 = (i_44558 + 1.0))) {
{
double a2_44559 = ({ double t81919 = (({ double t81918 = i_44558; (t81918 + (0.7 * num(({ const Value t81915[] = {Value(({ double t81917 = ({ double t81916 = i_44558; (t81916 + (num(n3_44554) * 31.0)); }); (t81917 + (num(element(s2_44544, 5.0)) * 9.0)); }))}; call(G.rand_5116, undefined, t81915, uint32_t(1)); })))); }) / N8_44555); (t81919 * G.TAU64_5113); }); double l_44560 = (L5_44556 * (0.45 + (0.75 * num(({ const Value t81920[] = {Value(({ double t81922 = ({ double t81921 = (i_44558 * 3.0); (t81921 + (num(n3_44554) * 17.0)); }); (t81922 + (num(element(s2_44544, 4.0)) * 9.0)); }))}; call(G.rand_5116, undefined, t81920, uint32_t(1)); }))))); Value pts3_44561 = listed({listed({X_44551, Y_44552})});
{ double q2_44562 = 1.0;
for (; (q2_44562 < 5.0); (q2_44562 = (q2_44562 + 1.0))) {
(void)({ const Value t81924 = pts3_44561; ({ const Value t81925[] = {listed({add(X_44551, Value((({ double t81928 = (std::cos((a2_44559 + ((num(({ const Value t81926[] = {add(Value(({ double t81927 = (i_44558 * 7.0); (t81927 + q2_44562); })), n3_44554)}; call(G.rand_5116, undefined, t81926, uint32_t(1)); })) - 0.5) * 0.28))) * l_44560); (t81928 * q2_44562); }) / 4.0))), add(Y_44552, Value((({ double t81931 = (std::sin((a2_44559 + ((num(({ const Value t81929[] = {add(Value(({ double t81930 = (i_44558 * 9.0); (t81930 + q2_44562); })), n3_44554)}; call(G.rand_5116, undefined, t81929, uint32_t(1)); })) - 0.5) * 0.28))) * l_44560); (t81931 * q2_44562); }) / 4.0)))})}; invoke(t81924, NM(2), SITE(50901), t81925, uint32_t(1)); }); });
} }
(void)({ const Value t81932 = ray_44557; ({ const Value t81933[] = {pts3_44561}; invoke(t81932, NM(2), SITE(50902), t81933, uint32_t(1)); }); });
}
} }
for (Walk t81934(listed({listed({Value(0.12), TX(2790), Value(0.2)}), listed({Value(0.0), glue({TX(218), pale2_44547, TX(1), add(pale2_44547, Value(6.0)), TX(1), add(pale2_44547, Value(10.0)), TX(2791)}), Value(0.13)})})); t81934.next();) { const Value t81935 = listOf(t81934.now()); Value o_44563 = element(t81935, 0.0); Value c2_44564 = element(t81935, 1.0); Value W9_44565 = element(t81935, 2.0);
{
(void)({ const Value t81936 = c2_44564; set(x_44535, NM(289), t81936, SITE(50903)); t81936; });
(void)({ const double t81937 = Jmax(0.6, (num(W9_44565) * num(k_44537))); set(x_44535, NM(290), Value(t81937), SITE(50904)); t81937; });
(void)({ const Value t81938 = x_44535; invoke(t81938, NM(119), SITE(50905), nullptr, uint32_t(0)); });
for (Walk t81939(ray_44557); t81939.next();) { Value r4_44566 = t81939.now();
(void)({ const Value t81940 = r4_44566; ({ const Value t81941[] = {Value(function(w5384, "", 2, {x_44535, o_44563, cx_44538, k_44537, cy_44539}, 2))}; invoke(t81940, NM(21), SITE(50906), t81941, uint32_t(1)); }); });
}
{ double q2_44570 = 1.0;
for (; (q2_44570 < 4.0); (q2_44570 = (q2_44570 + 1.0))) {
{ double i_44571 = 0.0;
for (; (i_44571 < N8_44555); (i_44571 = (i_44571 + 1.0))) {
if (less(({ const Value t81944[] = {add(Value(({ double t81945 = (i_44571 * 13.0); (t81945 + (q2_44570 * 5.0)); })), n3_44554)}; call(G.rand_5116, undefined, t81944, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_44572 = ({ Value t81946 = element(ray_44557, i_44571); element(t81946, q2_44570); }); Value b_44573 = ({ Value t81947 = element(ray_44557, Jmod((i_44571 + 1.0), N8_44555)); element(t81947, q2_44570); });
(void)({ const Value t81948 = x_44535; ({ Arr* t81949 = array(1); spread(t81949, ({ Value t81950 = add(element(a2_44572, 0.0), o_44563); f5382(t81950, Value((num(element(a2_44572, 1.0)) - num(o_44563))), cx_44538, k_44537, cy_44539); })); const Value t81949r = invoke(t81948, NM(326), SITE(50907), t81949->a, uint32_t(t81949->n)); keep(t81949); t81949r; }); });
(void)({ const Value t81951 = x_44535; ({ Arr* t81952 = array(1); spread(t81952, ({ Value t81953 = add(element(b_44573, 0.0), o_44563); f5382(t81953, Value((num(element(b_44573, 1.0)) - num(o_44563))), cx_44538, k_44537, cy_44539); })); const Value t81952r = invoke(t81951, NM(276), SITE(50908), t81952->a, uint32_t(t81952->n)); keep(t81952); t81952r; }); });
}
}
} }
} }
(void)({ const Value t81954 = x_44535; invoke(t81954, NM(291), SITE(50909), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t81955 = glue({TX(218), pale2_44547, TX(1), add(pale2_44547, Value(6.0)), TX(1), add(pale2_44547, Value(10.0)), TX(219)}); set(x_44535, NM(27), t81955, SITE(50910)); t81955; });
(void)({ const Value t81956 = x_44535; invoke(t81956, NM(119), SITE(50911), nullptr, uint32_t(0)); });
{ double i_44574 = 0.0;
for (; (i_44574 < N8_44555); (i_44574 = (i_44574 + 1.0))) {
{
Value r4_44575 = element(element(ray_44557, i_44574), 1.0);
(void)({ const Value t81958 = x_44535; const Value t81959 = element(t81958, (truthy(i_44574) ? TX(257) : TX(258))); ({ Arr* t81960 = array(1); spread(t81960, ({ Value t81961 = add(X_44551, Value(((num(element(r4_44575, 0.0)) - num(X_44551)) * 0.5))); f5382(t81961, add(Y_44552, Value(((num(element(r4_44575, 1.0)) - num(Y_44552)) * 0.5))), cx_44538, k_44537, cy_44539); })); const Value t81960r = call(t81959, t81958, t81960->a, uint32_t(t81960->n)); keep(t81960); t81960r; }); });
}
} }
(void)({ const Value t81962 = x_44535; invoke(t81962, NM(204), SITE(50912), nullptr, uint32_t(0)); });
return undefined;
}
// function 156889
Value w5438(const Call& c) { Globals& G = *now_; (void)c;   const Value restage2_44833 = c.fn->held_()[0];   
(void)(G.coming_5200 = true);
{ Finally fin_82482([&] {
(void)(G.coming_5200 = false);
});
{
(void)call(restage2_44833, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// tile 165679
Value f5523(Value c2_45506, Value q2_45507, bool on14_45508) { Globals& G = *now_; 
double lo_45510 = num(({ const Value t83750 = global(NM(14), SITE(52337)); ({ Arr* t83751 = array(1); spread(t83751, get(q2_45507, NM(1469), SITE(52338))); const Value t83751r = invoke(t83750, NM(134), SITE(52339), t83751->a, uint32_t(t83751->n)); keep(t83751); t83751r; }); })); double hi_45511 = num(({ const Value t83752 = global(NM(14), SITE(52340)); ({ Arr* t83753 = array(1); spread(t83753, get(q2_45507, NM(1469), SITE(52341))); const Value t83753r = invoke(t83752, NM(130), SITE(52342), t83753->a, uint32_t(t83753->n)); keep(t83753); t83753r; }); })); double span7_45512 = Jmax(40.0, (hi_45511 - lo_45510)); double n3_45513 = (num(lengthOf(get(q2_45507, NM(1469), SITE(52343)), SITE(52344))) - 1.0); Value H7_45514 = ({ const Value t83754 = get(q2_45507, NM(1469), SITE(52345)); ({ const Value t83755[] = {Value(function(w5526, "", 2, {Value(n3_45513), Value(lo_45510), Value(span7_45512)}, 2))}; invoke(t83754, NM(16), SITE(52346), t83755, uint32_t(1)); }); }); Value a2_45515 = element(get(q2_45507, NM(562), SITE(52347)), 0.0); Value z_45516 = ({ const Value t83756 = get(q2_45507, NM(562), SITE(52348)); ({ const Value t83757[] = {Value((-1.0))}; invoke(t83756, NM(81), SITE(52349), t83757, uint32_t(1)); }); }); double up6_45517 = (Jround((({ Value t83760 = ({ const Value t83758 = get(q2_45507, NM(1469), SITE(52350)); ({ const Value t83759[] = {Value(function(w5527, "", 3, {q2_45507}, 2)), Value(0.0)}; invoke(t83758, NM(132), SITE(52351), t83759, uint32_t(2)); }); }); (num(t83760) * (truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? 3.2808 : 1.0)); }) / 10.0)) * 10.0); Value line10_45518 = glue({({ const Value t83761[] = {get(c2_45506, NM(85), SITE(52352))}; call(G.lengthOf_5480, undefined, t83761, uint32_t(1)); }), (truthy(get(q2_45507, NM(134), SITE(52354))) ? glue({TX(2976), get(q2_45507, NM(134), SITE(52353)), TX(2977)}) : TX(2))}); const Value t83762 = listOf(listed({Value(Jmin(92.0, Jmax(1.0, num(element(z_45516, 0.0))))), Value(Jmax(14.0, num(element(z_45516, 1.0))))})); Value fx2_45519 = element(t83762, 0.0); Value fy2_45520 = element(t83762, 1.0);
Value flag3_45521 = ({ const Value t83765 = ({ const Value t83763 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t83764[] = {Value(function(w5528, "", 1, {fx2_45519, fy2_45520}, 2))}; invoke(t83763, NM(16), SITE(52355), t83764, uint32_t(1)); }); }); ({ const Value t83766[] = {TX(2)}; invoke(t83765, NM(17), SITE(52356), t83766, uint32_t(1)); }); });
return glue({TX(2978), (on14_45508 ? TX(2979) : TX(2)), TX(2980), get(c2_45506, NM(80), SITE(52357)), TX(2981), Value(!!on14_45508), TX(2982), ({ const Value t83767[] = {get(c2_45506, NM(91), SITE(52358))}; call(G.esc2_5497, undefined, t83767, uint32_t(1)); }), TX(2835), line10_45518, TX(2835), ({ const Value t83768 = get(q2_45507, NM(2090), SITE(52359)); truthy(t83768) ? t83768 : TX(2); }), (truthy(get(q2_45507, NM(2086), SITE(52361))) ? glue({TX(2983), ({ const Value t83769[] = {get(q2_45507, NM(2086), SITE(52360))}; call(G.clock3_5498, undefined, t83769, uint32_t(1)); })}) : TX(2)), TX(2984), f5524(get(q2_45507, NM(562), SITE(52362))), TX(2985), ({ const Value t83770 = element(a2_45515, 0.0); ({ const Value t83771[] = {Value(1.0)}; invoke(t83770, NM(437), SITE(52363), t83771, uint32_t(1)); }); }), TX(2986), ({ const Value t83772 = element(a2_45515, 1.0); ({ const Value t83773[] = {Value(1.0)}; invoke(t83772, NM(437), SITE(52364), t83773, uint32_t(1)); }); }), TX(2987), ({ const Value t83774 = Value((num(fx2_45519) - 1.2)); ({ const Value t83775[] = {Value(1.0)}; invoke(t83774, NM(437), SITE(52365), t83775, uint32_t(1)); }); }), TX(2988), ({ const Value t83776 = Value((num(fy2_45520) - 13.0)); ({ const Value t83777[] = {Value(1.0)}; invoke(t83776, NM(437), SITE(52366), t83777, uint32_t(1)); }); }), TX(2989), flag3_45521, TX(2990), ({ const Value t83778[] = {get(c2_45506, NM(91), SITE(52367))}; call(G.esc2_5497, undefined, t83778, uint32_t(1)); }), TX(2991), line10_45518, TX(2992), ({ const Value t83779 = get(q2_45507, NM(2090), SITE(52368)); truthy(t83779) ? t83779 : TX(2); }), TX(2965), (truthy(({ const bool t83780 = on14_45508; !t83780 ? Value(t83780) : get(c2_45506, NM(629), SITE(52369)); })) ? TX(2993) : TX(2)), TX(2994), f5524(H7_45514), TX(2995), Value(up6_45517), TX(67), (truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? TX(2996) : TX(249)), TX(2997), (truthy(get(q2_45507, NM(2086), SITE(52371))) ? glue({TX(2998), ({ const Value t83781[] = {get(q2_45507, NM(2086), SITE(52370))}; call(G.clock3_5498, undefined, t83781, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(2999)});
}
// function 171679
Value w5547(const Call& c) { (void)c;     Value l_45646 = c[0]; 
return get(l_45646, NM(1146), SITE(52597));
}
// sellengine 171943
Value w5644(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45698 = c.fn->held_()[0]; const Value need3_45669 = c.fn->held_()[1]; Box* pay3_45666 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_45665 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_45692 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_45693 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_46016 = c[0]; Value eid_46017 = c[1]; 
(void)({ const Value t84915[] = {s2_46016}; call(free4_45698, undefined, t84915, uint32_t(1)); });
Value e_46018 = ({ const Value t84916 = f5598(s2_46016); ({ const Value t84917[] = {Value(function(w5645, "", 1, {eid_46017}, 2))}; invoke(t84916, NM(208), SITE(53500), t84917, uint32_t(1)); }); });
(void)({ const Value t84918[] = {e_46018, TX(3199)}; call(need3_45669, undefined, t84918, uint32_t(2)); });
Value v_46019 = f5617(e_46018, round53_45693);
(void)({ const Value t84919[] = {s2_46016, v_46019, TX(3194)}; call(pay3_45666->v, undefined, t84919, uint32_t(3)); });
(void)({ Value t84923 = get(s2_46016, NM(364), SITE(53502)); ({ const Value t84922 = ({ const Value t84920 = f5598(s2_46016); ({ const Value t84921[] = {Value(function(w5646, "", 1, {e_46018}, 2))}; invoke(t84920, NM(70), SITE(53501), t84921, uint32_t(1)); }); }); set(t84923, NM(2199), t84922, SITE(53503)); t84922; }); });
(void)({ const Value t84924[] = {s2_46016, glue({TX(3213), get(({ Value t84925 = G.KITS_130; element(t84925, get(e_46018, NM(152), SITE(53504))); }), NM(594), SITE(53505)), TX(3214), ({ const Value t84926[] = {v_46019}; call(money2_45692->v, undefined, t84926, uint32_t(1)); }), TX(3215)})}; call(note2_45665->v, undefined, t84924, uint32_t(2)); });
return undefined;
}
// ev 172099
Value f5660(Value n3_46047) { 
return glue({n3_46047, TX(3223), (less(n3_46047, Value(1.0), 1) ? TX(295) : TX(2))});
}
// function 173252
Value w5684(const Call& c) { (void)c;   const Value st6_46137 = c.fn->held_()[0]; const Value x_46138 = c.fn->held_()[1];  Value t2_46143 = c[0]; 
return ({ const bool t85182 = (!truthy(({ const Value t85174 = get(st6_46137, NM(2131), SITE(53759)); ({ const Value t85175[] = {element(t2_46143, 0.0)}; invoke(t85174, NM(443), SITE(53760), t85175, uint32_t(1)); }); })) && (less(get(x_46138, NM(126), SITE(53763)), Value(1.0), 0) ? (equal(element(t2_46143, 1.0), Value(1.0)) && equal(element(t2_46143, 2.0), Value(99.0))) : (({ Value t85176 = get(x_46138, NM(126), SITE(53761)); less(t85176, element(t2_46143, 1.0), 3); }) && ({ Value t85177 = get(x_46138, NM(126), SITE(53762)); less(t85177, element(t2_46143, 2.0), 2); })))); !t85182 ? Value(t85182) : ({ const bool t85181 = !truthy(element(t2_46143, 5.0)); t85181 ? Value(t85181) : ({ const Value t85178 = t2_46143; const Value t85179 = element(t85178, Value(5.0)); ({ const Value t85180[] = {x_46138}; call(t85179, t85178, t85180, uint32_t(1)); }); }); }); });
}
// function 173268
Value w5687(const Call& c) { (void)c;     Value __46157 = c[0]; Value k2_46158 = c[1]; 
return k2_46158;
}
// grid 173564
Value w5759(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46236 = c.fn->held_()[0]; const Value D11_46220 = c.fn->held_()[1];  Value s2_46394 = c[0]; 
Value e_46395 = get(s2_46394, NM(2255), SITE(54310)); Value c2_46396 = ({ const Value t85739[] = {s2_46394, get(e_46395, NM(2252), SITE(54311))}; call(own9_46236, undefined, t85739, uint32_t(2)); }); Value C7_46397 = ({ Value t85740 = G.CIRCLES_5733; element(t85740, get(e_46395, NM(104), SITE(54312))); });
return made(SHAPE(901), {TX(3334), ({ const Value t85741[] = {get(e_46395, NM(80), SITE(54313))}; call(G.courseIn_5748, undefined, t85741, uint32_t(1)); }), C7_46397, get(e_46395, NM(104), SITE(54314)), get(c2_46396, NM(532), SITE(54315)), ({ const Value t85742 = D11_46220; ({ const Value t85743[] = {c2_46396}; invoke(t85742, NM(2187), SITE(54316), t85743, uint32_t(1)); }); }), c2_46396, get(e_46395, NM(91), SITE(54317)), glue({get(e_46395, NM(502), SITE(54318)), TX(2835), get(C7_46397, NM(91), SITE(54319))}), get(C7_46397, NM(1148), SITE(54320)), get(e_46395, NM(1914), SITE(54321)), (truthy(get(e_46395, NM(1914), SITE(54324))) ? get(({ Value t85744 = G.MEET_5734; element(t85744, get(e_46395, NM(1914), SITE(54322))); }), NM(1299), SITE(54323)) : TX(2)), ({ const Value t85745 = get(e_46395, NM(2217), SITE(54325)); truthy(t85745) ? t85745 : null; }), ({ const Value t85746 = get(e_46395, NM(2248), SITE(54326)); ({ const Value t85747[] = {Value(function(w5760, "", 1, {D11_46220, s2_46394}, 2))}; invoke(t85746, NM(16), SITE(54327), t85747, uint32_t(1)); }); }), get(e_46395, NM(459), SITE(54328)), listed({made(SHAPE(847), {TX(2), listed({({ const Value t85748 = D11_46220; ({ const Value t85749[] = {TX(3335), listed({TX(3336)}), made(SHAPE(852), {TX(3337)})}; invoke(t85748, NM(1261), SITE(54329), t85749, uint32_t(3)); }); })})})})});
}
// function 173688
Value w5769(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46424 = c[0]; 
return ({ const Value t85831[] = {get(c2_46424, NM(532), SITE(54430))}; call(G.kitOf_132, undefined, t85831, uint32_t(1)); });
}
// function 174473
Value w5850(const Call& c) { (void)c;   const Value s2_46713 = c.fn->held_()[0];  Value n3_46719 = c[0]; 
return Value((!truthy(({ Value t86803 = get(s2_46713, NM(2158), SITE(55222)); element(t86803, add(TX(3059), n3_46719)); })) && !truthy(({ const Value t86804 = get(s2_46713, NM(2160), SITE(55223)); ({ const Value t86805[] = {Value(function(w5851, "", 1, {n3_46719}, 2))}; invoke(t86804, NM(73), SITE(55224), t86805, uint32_t(1)); }); }))));
}
// function 175709
Value w5895(const Call& c) { (void)c;   const Value q2_46846 = c.fn->held_()[0];  Value g_46874 = c[0]; 
return Value(!equal(g_46874, get(q2_46846, NM(127), SITE(55802))));
}
// at 178664
Value w6151(const Call& c) { (void)c;   const Value at19_47771 = c.fn->held_()[0]; const Value a2_47769 = c.fn->held_()[1]; const Value c2_47755 = c.fn->held_()[2]; const double T1_47770 = num(c.fn->held_()[3]); const Value y02_47765 = c.fn->held_()[4]; const double y12_47766 = num(c.fn->held_()[5]); const bool swap4_47761 = truthy(c.fn->held_()[6]); const Value X_47764 = c.fn->held_()[7]; const double end2_47767 = num(c.fn->held_()[8]); const double mx_47768 = num(c.fn->held_()[9]); const Value up6_47763 = c.fn->held_()[10]; const Value i1_47759 = c.fn->held_()[11]; const Value i2_47760 = c.fn->held_()[12];  Value t_47787 = c[0]; 
if (less(t_47787, Value(8.7), 0)) {
return f6144(t_47787, T1_47770, y02_47765, y12_47766, swap4_47761, X_47764, end2_47767, c2_47755, mx_47768, up6_47763, i1_47759, i2_47760);
}
Value q2_47788 = ({ const Value t90207 = a2_47769; ({ const Value t90208[] = {t_47787}; invoke(t90207, NM(81), SITE(58248), t90208, uint32_t(1)); }); });
for (Walk t90209(get(q2_47788, NM(2426), SITE(58249))); t90209.next();) { Value m3_47789 = t90209.now();
if (equal(get(m3_47789, NM(425), SITE(58250)), TX(3155))) {
(void)({ const Value t90210 = get(c2_47755, NM(425), SITE(58251)); set(m3_47789, NM(425), t90210, SITE(58252)); t90210; });
}
}
return q2_47788;
}
// function 179047
Value w6176(const Call& c) { (void)c;     Value p3_47894 = c[0]; 
(void)({ const Value t90491 = p3_47894; ({ const Value t90492[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(4303)}; invoke(t90491, NM(61), SITE(58396), t90492, uint32_t(5)); }); });
(void)({ const Value t90493 = p3_47894; ({ const Value t90494[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(4335), Value(0.0)}; invoke(t90493, NM(61), SITE(58397), t90494, uint32_t(6)); }); });
Value c2_47895 = TX(4336);
(void)({ const Value t90495 = p3_47894; ({ const Value t90496[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(4337), Value(0.0)}; invoke(t90495, NM(61), SITE(58398), t90496, uint32_t(6)); }); });
(void)({ const Value t90497 = p3_47894; ({ const Value t90498[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_47895, Value(0.014)}; invoke(t90497, NM(117), SITE(58399), t90498, uint32_t(3)); }); });
(void)({ const Value t90499 = p3_47894; ({ const Value t90500[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_47895, Value(0.012)}; invoke(t90499, NM(117), SITE(58400), t90500, uint32_t(3)); }); });
for (Walk t90501(listed({Value((-0.09)), Value(0.09)})); t90501.next();) { Value a2_47896 = t90501.now();
(void)({ const Value t90502 = p3_47894; ({ const Value t90503[] = {listed({listed({a2_47896, Value((-0.11))}), listed({a2_47896, Value((-0.17))})}), c2_47895, Value(0.006)}; invoke(t90502, NM(117), SITE(58401), t90503, uint32_t(3)); }); });
}
(void)({ const Value t90504 = p3_47894; ({ const Value t90505[] = {TX(4338), c2_47895, Value(0.0)}; invoke(t90504, NM(473), SITE(58402), t90505, uint32_t(3)); }); });
(void)({ const Value t90506 = p3_47894; ({ const Value t90507[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_47895, Value(0.008)}; invoke(t90506, NM(171), SITE(58403), t90507, uint32_t(6)); }); });
(void)({ const Value t90508 = p3_47894; ({ const Value t90509[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_47895, Value(0.0)}; invoke(t90508, NM(171), SITE(58404), t90509, uint32_t(5)); }); });
(void)({ const Value t90510 = p3_47894; ({ const Value t90511[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(4339), Value(0.02)}; invoke(t90510, NM(117), SITE(58405), t90511, uint32_t(3)); }); });
(void)({ const Value t90512 = p3_47894; ({ const Value t90513[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(4339), Value(0.0)}; invoke(t90512, NM(171), SITE(58406), t90513, uint32_t(5)); }); });
return undefined;
}
// function 180752
Value w6310(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_48335 = c.fn->held_()[0]; const double L5_48334 = num(c.fn->held_()[1]);   
return ({ const Value t91923[] = {p3_48335, Value(L5_48334), TX(4485)}; call(G.spanner_2463, undefined, t91923, uint32_t(3)); });
}
// x 181912
double f6394(double t_48548, double run9_48540, double t1_48539) { Globals& G = *now_; 
return ((-run9_48540) * ({ double t92565 = (1.0 - (num(({ const Value t92563[] = {Value(t_48548), Value(0.0), Value(t1_48539)}; call(G.S37_6242, undefined, t92563, uint32_t(3)); })) * 0.25)); (t92565 - (0.75 * num(({ const Value t92564[] = {Value((t_48548 / t1_48539))}; call(G.clamp52_6238, undefined, t92564, uint32_t(1)); })))); }));
}
// view 182122
Value w6442(const Call& c) { (void)c;   const Value P15_48701 = c.fn->held_()[0];  Value t_48709 = c[0]; 
return listed({add(get(P15_48701, NM(186), SITE(59629)), Value(0.3)), Value(1.15), Value(1.3)});
}
// leaves4 182135
Value f6447(Value c2_48719, Value d_48720) { 
const Value t92806 = c2_48719; needObject(t92806); Value P15_48721 = get(t92806, NM(892), SITE(59647)); Value G23_48722 = get(t92806, NM(678), SITE(59648)); Value X_48723 = add(get(G23_48722, NM(166), SITE(59649)), Value(0.42)); double t0_48724 = 5.0; double t1_48725 = 5.55; double len3_48726 = 15.0; double x02_48727 = (num(get(G23_48722, NM(394), SITE(59650))) - 0.3); double mid6_48728 = (num(add(add(Value((num(get(G23_48722, NM(394), SITE(59651))) - 1.2)), X_48723), Value(1.1))) / 2.0);
return made(SHAPE(1052), {Value(len3_48726), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len3_48726 - 0.1)), Value(function(w6448, "view", 1, {Value(mid6_48728), G23_48722}, 2)), listed({listed({Value(1.4), TX(3052), TX(4707)}), listed({Value(9.4), TX(3052), TX(4708)})}), listed({listed({Value(0.8), TX(4709), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4709), Value(0.0), Value(0.3)}), listed({Value((t0_48724 - 0.5)), TX(4710), Value(4.0), Value(0.4), Value((t0_48724 - 0.2))}), listed({Value(t0_48724), TX(268), Value(5.0), Value(0.3)}), listed({Value(t1_48725), TX(4711), Value(4.0), Value(0.7)}), listed({Value((t1_48725 + 0.02)), TX(4247), Value(2.0), Value(0.7)})}), Value(function(w6449, "at", 1, {Value(t0_48724), Value(t1_48725), X_48723, d_48720, G23_48722, Value(x02_48727)}, 0))});
}
Value w6447(const Call& c) { (void)c;  return Value(f6447(c[0], c[1])); }
// ditched 182263
Value f6498(Value c2_48867) { 
const Value t93066 = c2_48867; needObject(t93066); Value P15_48868 = get(t93066, NM(892), SITE(59843)); Value G23_48869 = get(t93066, NM(678), SITE(59844)); Value X_48870 = get(P15_48868, NM(7), SITE(59845)); double len3_48871 = 13.0;

return made(SHAPE(1043), {Value(len3_48871), listed({Value(6.8)}), Value(function(w6500, "view", 1, {P15_48868}, 2)), listed({listed({Value(2.6), TX(3052), TX(4732)}), listed({Value(8.6), TX(3637), TX(4733)})}), listed({listed({Value(0.1), TX(4727), Value(0.0), Value(0.5), Value(len3_48871)}), listed({Value(1.0), TX(4734), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4728), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(2062), Value(0.0), Value(0.2), Value(len3_48871)})}), Value(function(w6501, "at", 1, {P15_48868, X_48870}, 0))});
}
Value w6498(const Call& c) { (void)c;  return Value(f6498(c[0])); }
// at 182847
Value w6624(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49355 = c.fn->held_()[0]; const double mx_49358 = num(c.fn->held_()[1]); const double wx_49359 = num(c.fn->held_()[2]); const double wy_49360 = num(c.fn->held_()[3]); const bool cage_49361 = truthy(c.fn->held_()[4]);  Value t_49362 = c[0]; 
Value arc2_49363 = ({ const Value t93974 = ({ const Value t93972[] = {t_49362, Value(0.5), Value(1.5)}; call(G.on9_6301, undefined, t93972, uint32_t(3)); }); truthy(t93974) ? t93974 : ({ const Value t93973[] = {t_49362, Value(1.8), Value(3.0)}; call(G.on9_6301, undefined, t93973, uint32_t(3)); }); }); double f3_49364 = (truthy(arc2_49363) ? (0.55 + (0.45 * std::fabs(({ double t93975 = std::sin((num(t_49362) * 91.0)); (t93975 * std::sin(((num(t_49362) * 57.0) + 1.0))); })))) : 0.0); Value m3_49365 = ({ Value t93976 = get(c2_49355, NM(425), SITE(60380)); Value t93977 = listed({listed({Value(0.0), Value(mx_49358), TX(2329), made(SHAPE(1139), {TX(4824), Value(1.0)})}), listed({Value(3.2), Value(mx_49358), TX(2329), made(SHAPE(182), {TX(4242)})}), listed({Value(4.1), Value(mx_49358), TX(4244)})}); f6115(t_49362, t93976, t93977, made(SHAPE(273), {Value(1.0)})); });
if (less(t_49362, Value(3.2), 0)) {
(void)f6116(m3_49365, Value((wx_49359 - 0.16)), Value(((wy_49360 + 0.02) + (0.012 * std::sin((num(t_49362) * 21.0))))), undefined);
} else {
(void)f6116(m3_49365, Value((wx_49359 - 0.14)), Value(((wy_49360 + 0.03) + (0.04 * num(({ const Value t93978[] = {Value(Jmin(num(t_49362), 4.1)), Value(3.27)}; call(G.swing2_6077, undefined, t93978, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(1140), {made(SHAPE(1141), {Value(1.0), ({ const Value t93979[] = {Value((num(t_49362) / 3.0))}; call(G.clamp54_6297, undefined, t93979, uint32_t(1)); }), Value(cage_49361), Value(f3_49364)}), listed({m3_49365}), made(SHAPE(1142), {Value(wx_49359), Value(wy_49360), Value(f3_49364)}), Value(function(w6625, "fx", 3, {arc2_49363, Value(wx_49359), Value(wy_49360), t_49362}, 2))});
}
// y 185655
double f6753(double u_49922) { 
return (2.5 - (0.34 * std::sin((u_49922 * M_PI))));
}
// r4 192692
Value f6807(Value e_50153, Box* m3_50163) { Globals& G = *now_; 
return ({ const Value t95534[] = {get(e_50153, NM(516), SITE(61539)), Value(977.0), (m3_50163->v = Value((num(m3_50163->v) + 1.0)))}; call(G.hash_268, undefined, t95534, uint32_t(3)); });
}
Value w6807(const Call& c) { (void)c; const Value e_50153 = c.fn->held_()[0]; Box* m3_50163 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f6807(e_50153, m3_50163)); }
// function 192701
Value w6811(const Call& c) { (void)c;   const Value out10_50162 = c.fn->held_()[0];  Value o_50175 = c[0]; 
return Value((!f6808(o_50175) && !truthy(({ const Value t95537 = out10_50162; ({ const Value t95538[] = {Value(function(w6812, "", 1, {o_50175}, 2))}; invoke(t95537, NM(73), SITE(61543), t95538, uint32_t(1)); }); }))));
}
// function 194499
Value w6819(const Call& c) { (void)c;   const Value l_50187 = c.fn->held_()[0];  Value q2_50189 = c[0]; 
return Value(equal(get(q2_50189, NM(80), SITE(61577)), l_50187));
}
// function 198060
Value w6906(const Call& c) { (void)c;   const Value used_50463 = c.fn->held_()[0];  Value n3_50472 = c[0]; 
return Value(!truthy(({ const Value t96998 = used_50463; ({ const Value t96999[] = {n3_50472}; invoke(t96998, NM(443), SITE(63149), t96999, uint32_t(1)); }); })));
}
// contains 10
Value w6934(const Call& c) { (void)c;      
return Value(false);
}
// byKey 744
Value w7036(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50842 = c[0]; 
return ({ const Value t98701 = global(NM(50), SITE(64995)); ({ const Value t98702[] = {({ const Value t98706 = ({ const Value t98704 = ({ const Value t98703[] = {car3_50842}; call(G.channels_63, undefined, t98703, uint32_t(1)); }); ({ const Value t98705[] = {Value(function(w7037, "", 1, {}, 2))}; invoke(t98704, NM(206), SITE(64996), t98705, uint32_t(1)); }); }); ({ const Value t98707[] = {Value(function(w7038, "", 1, {}, 2))}; invoke(t98706, NM(16), SITE(64997), t98707, uint32_t(1)); }); })}; invoke(t98701, NM(1388), SITE(64998), t98702, uint32_t(1)); }); });
}
// function 1739
Value w7189(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51592 = c.fn->held_()[0];  Value f3_51597 = c[0]; Value i_51598 = c[1]; 
return ({ const Value t100264 = p_51592; ({ Arr* t100265 = array(6); spread(t100265, element(get(self, NM(552), SITE(66265)), i_51598)); t100265->push(Value(20.5)); t100265->push(Value((-125.0))); t100265->push(Value(125.0)); t100265->push(f3_51597); t100265->push(TX(5599)); const Value t100265r = invoke(t100264, NM(2753), SITE(66266), t100265->a, uint32_t(t100265->n)); keep(t100265); t100265r; }); });
}
// live 2371
Value w7231(const Call& c) { (void)c; Value self = c.self;  const Value water5_51407 = c.fn->held_()[0]; const Value fuel2_51408 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value clamp67_51404 = c.fn->held_()[3]; const Value SANS3_51416 = c.fn->held_()[4]; const Value SOFT11_51420 = c.fn->held_()[5]; const Value TOP17_51424 = c.fn->held_()[6]; const Value bodyOf3_51414 = c.fn->held_()[7]; const Value U2_51413 = c.fn->held_()[8];  Value p_51897 = c[0]; Value S44_51898 = c[1]; Value D11_51899 = c[2]; Value v_51900 = c[3]; 
Value t_51901 = get(v_51900, NM(174), SITE(66772)); Value N8_51902 = TX(5831); Value hub2_51903 = TX(5832);
(void)({ const Value t101143 = listed({({ const Value t101141[] = {t_51901}; call(water5_51407, undefined, t101141, uint32_t(1)); }), ({ const Value t101142[] = {t_51901, D11_51899}; call(fuel2_51408, undefined, t101142, uint32_t(2)); })}); ({ const Value t101144[] = {Value(function(w7232, "", 2, {p_51897, clk2_51402, clamp67_51404, N8_51902, hub2_51903, self}, 2))}; invoke(t101143, NM(21), SITE(66773), t101144, uint32_t(1)); }); });
(void)({ const Value t101150 = listed({listed({TX(5833), ({ const Value t101145 = get(v_51900, NM(220), SITE(66774)); !truthy(t101145) ? t101145 : Value(!truthy(get(t_51901, NM(2543), SITE(66775)))); })}), listed({TX(5833), ({ const Value t101148 = ({ const Value t101146 = get(v_51900, NM(220), SITE(66776)); !truthy(t101146) ? t101146 : get(t_51901, NM(2543), SITE(66777)); }); !truthy(t101148) ? t101148 : Value(less(({ const Value t101147 = get(t_51901, NM(2711), SITE(66778)); truthy(t101147) ? t101147 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101149 = get(v_51900, NM(220), SITE(66779)); !truthy(t101149) ? t101149 : Value(!!truthy(get(t_51901, NM(2712), SITE(66780)))); })}), listed({TX(5833), Value(!!truthy(get(t_51901, NM(1520), SITE(66781))))})}); ({ const Value t101151[] = {Value(function(w7233, "", 2, {p_51897}, 2))}; invoke(t101150, NM(21), SITE(66782), t101151, uint32_t(1)); }); });
(void)f7160(p_51897, get(v_51900, NM(1119), SITE(66783)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT11_51420);
(void)({ const Value t101152 = p_51897; ({ const Value t101153[] = {get(v_51900, NM(38), SITE(66784)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t101154 = v_51900; ({ const Value t101155[] = {TX(5822), TX(5834)}; invoke(t101154, NM(190), SITE(66785), t101155, uint32_t(2)); }); }), ({ Obj* t101156 = object(2); copyInto(t101156, SANS3_51416); t101156->put(NM(1961), Value(14.0)); Value{t101156}; })}; invoke(t101152, NM(2747), SITE(66786), t101153, uint32_t(6)); }); });
for (Walk t101157(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t101159 = p_51897; ({ const Value t101160[] = {S44_51898, get(v_51900, NM(0), SITE(66787))}; invoke(t101159, NM(1510), SITE(66788), t101160, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t101161[] = {Value(((-126.0) + (252.0 * num(f7165(v_51900, f7161(D11_51899, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t101161, uint32_t(1)); })})})); t101157.next();) { const Value t101158 = listOf(t101157.now()); Value X_51911 = element(t101158, 0.0); Value y_51912 = element(t101158, 1.0); Value L5_51913 = element(t101158, 2.0); Value w_51914 = element(t101158, 3.0);
{
(void)({ const Value t101162 = p_51897; ({ const Value t101163[] = {X_51911, y_51912, w_51914, TX(5537), L5_51913, Value(4.0), N8_51902, Value(6.0)}; invoke(t101162, NM(1520), SITE(66789), t101163, uint32_t(8)); }); });
(void)({ const Value t101164 = p_51897; ({ const Value t101165[] = {X_51911, y_51912, Value(11.0), hub2_51903}; invoke(t101164, NM(349), SITE(66790), t101165, uint32_t(4)); }); });
(void)({ const Value t101166 = p_51897; ({ const Value t101167[] = {X_51911, y_51912, Value(11.0), Value(0.9), TX(4834)}; invoke(t101166, NM(48), SITE(66791), t101167, uint32_t(5)); }); });
}
}
return undefined;
}
// back 5298
Value w7475(const Call& c) { Globals& G = *now_; (void)c;     Value p_53411 = c[0]; Value S44_53412 = c[1]; 
(void)({ const Value t104575 = p_53411; ({ const Value t104576[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(685), TX(6261), Value(1.2)}; invoke(t104575, NM(509), SITE(68888), t104576, uint32_t(5)); }); });

(void)f7476((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_53411);
(void)f7476(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_53411);
(void)f7476((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_53411);
(void)f7476(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_53411);
(void)({ const Value t104577 = p_53411; ({ const Value t104578[] = {TX(6262), Value((-108.0)), Value(41.0), Value(Jmax(12.0, (8.6 / num(get(p_53411, NM(152), SITE(68889)))))), TX(6263)}; invoke(t104577, NM(626), SITE(68890), t104578, uint32_t(5)); }); });
(void)({ const Value t104579 = p_53411; ({ const Value t104580[] = {get(G.U_21, NM(126), SITE(68891)), Value(107.0), Value(43.0), Value(7.4), TX(6263), (less(get(p_53411, NM(152), SITE(68892)), Value(0.68), 0) ? made(SHAPE(1301), {Value(28.0)}) : made(SHAPE(1303), {Value(1.0), Value(20.0)}))}; invoke(t104579, NM(39), SITE(68893), t104580, uint32_t(6)); }); });
(void)({ const Value t104581 = p_53411; ({ const Value t104582[] = {Value(0.0), Value(0.0), Value(100.0), TX(5517)}; invoke(t104581, NM(349), SITE(68894), t104582, uint32_t(4)); }); });
(void)({ const Value t104583 = p_53411; ({ const Value t104584[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(6264)}; invoke(t104583, NM(48), SITE(68895), t104584, uint32_t(5)); }); });
(void)({ const Value t104585 = p_53411; ({ const Value t104586[] = {Value(0.0), Value(0.0), Value(94.0), TX(5544)}; invoke(t104585, NM(349), SITE(68896), t104586, uint32_t(4)); }); });
(void)({ const Value t104587 = p_53411; ({ const Value t104588[] = {Value(0.0), Value(0.0), Value(92.0), TX(1916), TX(5773)}; invoke(t104587, NM(930), SITE(68897), t104588, uint32_t(5)); }); });
(void)({ const Value t104589 = p_53411; ({ const Value t104590[] = {S44_53412, Value(90.0), made(SHAPE(1297), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(200), TX(200), TX(6265)}), TX(6266)})}; invoke(t104589, NM(2748), SITE(68898), t104590, uint32_t(3)); }); });
(void)({ const Value t104591 = p_53411; ({ const Value t104592[] = {S44_53412, get(S44_53412, NM(24), SITE(68899)), get(S44_53412, NM(130), SITE(68900)), Value(91.0), Value(2.6), TX(6266)}; invoke(t104591, NM(1121), SITE(68901), t104592, uint32_t(6)); }); });
(void)({ const Value t104593 = p_53411; ({ const Value t104594[] = {S44_53412, Value(65.0), Value(16.5), TX(309), made(SHAPE(1313), {G.DIN_167})}; invoke(t104593, NM(2749), SITE(68902), t104594, uint32_t(5)); }); });
(void)({ const Value t104595 = p_53411; ({ const Value t104596[] = {add(TX(5584), get(S44_53412, NM(2750), SITE(68903))), Value(0.0), Value(33.0), Value(8.0), TX(6263)}; invoke(t104595, NM(440), SITE(68904), t104596, uint32_t(5)); }); });
(void)({ const Value t104597 = p_53411; ({ const Value t104598[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4857), TX(6267)}; invoke(t104597, NM(154), SITE(68905), t104598, uint32_t(7)); }); });
return undefined;
}
// back 6217
Value w7538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53796 = c[0]; Value S44_53797 = c[1]; 
(void)({ const Value t105954 = p_53796; ({ const Value t105955[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(5614), TX(5883), Value(1.4)}; invoke(t105954, NM(509), SITE(69748), t105955, uint32_t(5)); }); });
(void)({ const Value t105956 = p_53796; ({ const Value t105957[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(6522), TX(4135)}; invoke(t105956, NM(509), SITE(69749), t105957, uint32_t(4)); }); });
(void)({ const Value t105958[] = {Value(34.0), Value(function(w7539, "", 2, {p_53796, S44_53797, self}, 2))}; call(G.rowOf_175, undefined, t105958, uint32_t(2)); });
(void)({ const Value t105959[] = {Value(20.0), Value(function(w7540, "", 2, {p_53796, self}, 2))}; call(G.rowOf_175, undefined, t105959, uint32_t(2)); });
double n3_53798 = ({ Value t105960 = get(S44_53797, NM(130), SITE(69750)); (num(t105960) / num(get(S44_53797, NM(2770), SITE(69751)))); });
Value e_53799 = ({ const Value t105961 = p_53796; ({ const Value t105962[] = {S44_53797, Value((206.0 / n3_53798)), Value(10.0)}; invoke(t105961, NM(529), SITE(69752), t105962, uint32_t(3)); }); });
{ Value i_53804 = Value(0.0);
for (; less(i_53804, Value(n3_53798), 2); (void)(i_53804 = add(i_53804, e_53799))) {
{
double f3_53805 = (num(i_53804) / n3_53798); bool r4_53806 = ({ double t105965 = ({ Value t105964 = i_53804; (num(t105964) * num(get(S44_53797, NM(2770), SITE(69753)))); }); less(Value(t105965), get(S44_53797, NM(24), SITE(69754)), 3); });
(void)({ const Value t105966 = p_53796; ({ const Value t105967[] = {Value(({ double t105969 = ({ Value t105968 = i_53804; (num(t105968) * num(get(S44_53797, NM(2770), SITE(69755)))); }); (t105969 / num(get(S44_53797, NM(2750), SITE(69756)))); })), Value((num(({ const Value t105970 = self; ({ const Value t105971[] = {Value(f3_53805)}; invoke(t105970, NM(481), SITE(69757), t105971, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t105972 = self; ({ const Value t105973[] = {Value(f3_53805)}; invoke(t105972, NM(485), SITE(69758), t105973, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_53798))), (r4_53806 ? TX(5655) : TX(6523)), ({ Obj* t105974 = object(2); copyInto(t105974, G.SQUARE_169); t105974->put(NM(2725), Value(0.2)); Value{t105974}; })}; invoke(t105966, NM(2747), SITE(69759), t105967, uint32_t(6)); }); });
}
} }
(void)({ const Value t105975 = p_53796; ({ const Value t105976[] = {add(TX(5602), get(S44_53797, NM(2750), SITE(69760))), Value((-88.0)), Value(78.0), Value(7.6), TX(6524)}; invoke(t105975, NM(440), SITE(69761), t105976, uint32_t(5)); }); });
return undefined;
}
// pos 6473
Value w7573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53929 = c[0]; Value r4_53930 = c[1]; 
Value f3_53931 = ({ const Value t106338[] = {Value((num(r4_53930) / num(get(S44_53929, NM(130), SITE(69997)))))}; call(G.clamp2_136, undefined, t106338, uint32_t(1)); }); const Value t106341 = listOf(({ const Value t106339 = self; ({ const Value t106340[] = {Value((-1.0)), f3_53931}; invoke(t106339, NM(892), SITE(69998), t106340, uint32_t(2)); }); })); Value x_53932 = element(t106341, 0.0); Value y_53933 = element(t106341, 1.0);
return listed({add(add(x_53932, Value((num(({ const Value t106342[] = {Value(20.0), Value(9.0), f3_53931}; call(G.mix_138, undefined, t106342, uint32_t(3)); })) / 2.0))), Value(3.0)), y_53933, Value(1.0), Value(0.0)});
}
// live 6893
Value w7621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54123 = c[0]; Value S44_54124 = c[1]; Value D11_54125 = c[2]; Value v_54126 = c[3]; 
(void)({ const Value t106944 = self; ({ const Value t106945[] = {p_54123, S44_54124, Value(function(w7622, "", 1, {v_54126, S44_54124}, 2))}; invoke(t106944, NM(275), SITE(70416), t106945, uint32_t(3)); }); });
(void)({ const Value t106946 = p_54123; ({ const Value t106947[] = {get(v_54126, NM(1119), SITE(70417)), Value((-2.0)), Value(18.0), Value(46.0), TX(6687), TX(6686), made(SHAPE(1302), {Value(3.0), Value(96.0)})}; invoke(t106946, NM(2754), SITE(70418), t106947, uint32_t(7)); }); });
(void)({ const Value t106948 = p_54123; ({ const Value t106949[] = {get(v_54126, NM(2755), SITE(70419)), Value(80.0), Value(36.0), Value(9.4), TX(6683), made(SHAPE(1301), {Value(40.0)})}; invoke(t106948, NM(39), SITE(70420), t106949, uint32_t(6)); }); });
(void)({ const Value t106950 = p_54123; ({ const Value t106951[] = {get(v_54126, NM(38), SITE(70421)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t106952 = v_54126; ({ const Value t106953[] = {TX(6687), TX(6688)}; invoke(t106952, NM(190), SITE(70422), t106953, uint32_t(2)); }); }), TX(6686)}; invoke(t106950, NM(2754), SITE(70423), t106951, uint32_t(6)); }); });
Value t_54127 = get(v_54126, NM(174), SITE(70424));
for (Walk t106954(listed({listed({Value((-110.0)), ({ const Value t106956[] = {t_54127}; call(G.oilT_155, undefined, t106956, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t106957[] = {t_54127, D11_54125}; call(G.fuel_157, undefined, t106957, uint32_t(2)); })})})); t106954.next();) { const Value t106955 = listOf(t106954.now()); Value x_54129 = element(t106955, 0.0); Value f3_54130 = element(t106955, 1.0);
(void)({ const Value t106958[] = {Value(12.0), Value(function(w7623, "", 2, {p_54123, x_54129, v_54126, f3_54130}, 2))}; call(G.rowOf_175, undefined, t106958, uint32_t(2)); });
}
return undefined;
}
// ink 7153
Value w7642(const Call& c) { (void)c;   const Value t_54221 = c.fn->held_()[0];  Value a2_54280 = c[0]; Value b_54281 = c[1]; 
return (truthy(get(t_54221, NM(2608), SITE(70912))) ? b_54281 : a2_54280);
}
// side8 7853
Value f7719(Value v_54633, Value p_54632) { 
(void)({ const Value t108032 = listed({listed({TX(5976), Value(((num(get(v_54633, NM(777), SITE(71538))) - 40.0) / 90.0)), Value(less(get(v_54633, NM(777), SITE(71539)), Value(116.0), 1)), Value((-1.0))}), listed({TX(622), get(v_54633, NM(685), SITE(71540)), Value(less(get(v_54633, NM(685), SITE(71541)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t108033[] = {Value(function(w7720, "", 1, {p_54632}, 2))}; invoke(t108032, NM(21), SITE(71542), t108033, uint32_t(1)); }); });
return undefined;
}
// glint 10145
Value w7943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55754 = c[0]; Value x_55755 = c[1]; Value y_55756 = c[2]; Value k_55757 = c[3]; Value len3_55758 = c[4]; Value high4_55759 = c[5]; Value s2_55760 = c[6]; 
double v_55761 = std::fabs(num(get(self, NM(296), SITE(73787))));
if (((!truthy(get(self, NM(1588), SITE(73788))) || (v_55761 < 2.0)) || !truthy(get(self, NM(1204), SITE(73789))))) {
return undefined;
}
const Value t110594 = get(self, NM(1204), SITE(73790)); needObject(t110594); Value css12_55762 = get(t110594, NM(479), SITE(73791)); Value WARM29_55763 = get(t110594, NM(882), SITE(73792)); double X_55764 = ((Jround((num(s2_55760) / 12.0)) * 12.0) - num(s2_55760)); double a2_55765 = ({ double t110597 = (0.5 * (1.0 - (0.55 * num(({ const Value t110595[] = {Value(v_55761), Value(10.0), Value(60.0)}; call(G.ease_267, undefined, t110595, uint32_t(3)); }))))); (t110597 * (1.0 - num(({ const Value t110596[] = {Value(std::fabs(X_55764)), Value((num(len3_55758) * 0.4)), Value(((num(len3_55758) * 0.5) + 1.4))}; call(G.ease_267, undefined, t110596, uint32_t(3)); })))); });
if ((a2_55765 < 0.02)) {
return undefined;
}
(void)({ const Value t110598 = c2_55754; invoke(t110598, NM(35), SITE(73793), nullptr, uint32_t(0)); });
(void)({ const Value t110599 = TX(751); set(c2_55754, NM(468), t110599, SITE(73794)); t110599; });
double w_55766 = ((0.8 + (v_55761 * 0.012)) * num(k_55757)); Value px3_55767 = add(x_55755, Value((num(({ const Value t110600[] = {Value(X_55764), Value(((-num(len3_55758)) * 0.46)), Value((num(len3_55758) * 0.46))}; call(G.clamp4_264, undefined, t110600, uint32_t(3)); })) * num(k_55757)))); Value g_55768 = ({ const Value t110601 = c2_55754; ({ const Value t110602[] = {Value((num(px3_55767) - w_55766)), Value(0.0), add(px3_55767, Value(w_55766)), Value(0.0)}; invoke(t110601, NM(301), SITE(73795), t110602, uint32_t(4)); }); });
(void)({ const Value t110603 = g_55768; ({ const Value t110604[] = {Value(0.0), ({ const Value t110605[] = {WARM29_55763, Value(0.0)}; call(css12_55762, undefined, t110605, uint32_t(2)); })}; invoke(t110603, NM(45), SITE(73796), t110604, uint32_t(2)); }); });
(void)({ const Value t110606 = g_55768; ({ const Value t110607[] = {Value(0.5), ({ const Value t110608[] = {WARM29_55763, Value(a2_55765)}; call(css12_55762, undefined, t110608, uint32_t(2)); })}; invoke(t110606, NM(45), SITE(73797), t110607, uint32_t(2)); }); });
(void)({ const Value t110609 = g_55768; ({ const Value t110610[] = {Value(1.0), ({ const Value t110611[] = {WARM29_55763, Value(0.0)}; call(css12_55762, undefined, t110611, uint32_t(2)); })}; invoke(t110609, NM(45), SITE(73798), t110610, uint32_t(2)); }); });
(void)({ const Value t110612 = g_55768; set(c2_55754, NM(27), t110612, SITE(73799)); t110612; });
(void)({ const Value t110613 = c2_55754; ({ const Value t110614[] = {Value((num(px3_55767) - w_55766)), Value((num(y_55756) - ({ double t110615 = (num(high4_55759) * num(k_55757)); (t110615 * ((std::fabs(X_55764) < (num(len3_55758) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_55766 * 2.0)), Value(1.4)}; invoke(t110613, NM(46), SITE(73800), t110614, uint32_t(4)); }); });
(void)({ const Value t110616 = c2_55754; invoke(t110616, NM(40), SITE(73801), nullptr, uint32_t(0)); });
return undefined;
}
// darkRed 10630
Value w7989(const Call& c) { (void)c;     Value b_55964 = c[0]; 
return Value((((less(element(b_55964, 0.0), Value(124.0), 0) && less(element(b_55964, 0.0), Value(34.0), 1)) && ({ Value t110998 = element(b_55964, 0.0); less(t110998, Value((num(element(b_55964, 1.0)) * 1.8)), 1); })) && ({ Value t110999 = element(b_55964, 0.0); less(t110999, Value((num(element(b_55964, 2.0)) * 1.4)), 1); })));
}
// bx3 11325
Value w8082(const Call& c) { Globals& G = *now_; (void)c;     Value x02_56305 = c[0]; Value y02_56306 = c[1]; Value x12_56307 = c[2]; Value y12_56308 = c[3]; Value t111586 = c[4]; if (t111586.undef()) t111586 = Value(0.0); Value r4_56309 = t111586; 
return ({ const Value t111587[] = {listed({x02_56305, y02_56306, r4_56309}), listed({x12_56307, y02_56306, r4_56309}), listed({x12_56307, y12_56308, r4_56309}), listed({x02_56305, y12_56308, r4_56309})}; call(G.pp_444, undefined, t111587, uint32_t(4)); });
}
// back 11598
Value w8106(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56409 = c[0]; 
(void)({ const Value t111772[] = {P15_56409, TX(6936)}; call(G.line_468, undefined, t111772, uint32_t(2)); });
(void)({ const Value t111773 = P15_56409; ({ const Value t111774[] = {({ const Value t111775[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx3_445, undefined, t111775, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111773, NM(116), SITE(74258), t111774, uint32_t(3)); }); });
(void)({ const Value t111776[] = {P15_56409, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(6937), Value(true), Value(3.0)}; call(G.lam_7283, undefined, t111776, uint32_t(5)); });
(void)({ const Value t111777 = P15_56409; ({ const Value t111778[] = {TX(287), ({ const Value t111779[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx3_445, undefined, t111779, uint32_t(5)); })}; invoke(t111777, NM(133), SITE(74259), t111778, uint32_t(2)); }); });
(void)({ const Value t111780 = P15_56409; ({ const Value t111781[] = {({ const Value t111782[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx3_445, undefined, t111782, uint32_t(5)); }), TX(119)}; invoke(t111780, NM(116), SITE(74260), t111781, uint32_t(2)); }); });
return undefined;
}
// nose 12226
Value w8156(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56526 = c[0]; 
(void)({ const Value t112365 = P15_56526; ({ const Value t112366[] = {({ const Value t112367[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112367, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112365, NM(127), SITE(74443), t112366, uint32_t(4)); }); });
(void)({ const Value t112368[] = {P15_56526, TX(6995), TX(6996)}; call(G.line_468, undefined, t112368, uint32_t(3)); });
(void)f115(P15_56526, listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t112369[] = {P15_56526, Value(92.0)}; call(G.vanface_498, undefined, t112369, uint32_t(2)); });
Value d_56527 = ({ const Value t112370[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112370, uint32_t(7)); });
(void)({ const Value t112371[] = {P15_56526, d_56527, Value(74.0), Value(97.0)}; call(G.hole_470, undefined, t112371, uint32_t(4)); });
(void)({ const Value t112372[] = {P15_56526, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112372, uint32_t(9)); });
(void)({ const Value t112373[] = {P15_56526, Value(36.0), Value(70.0), TX(119), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump_7286, undefined, t112373, uint32_t(7)); });
(void)({ const Value t112374[] = {P15_56526, ({ const Value t112375[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t112375, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole_470, undefined, t112374, uint32_t(4)); });
(void)({ const Value t112376 = P15_56526; ({ const Value t112377[] = {({ const Value t112378[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t112378, uint32_t(4)); }), TX(70)}; invoke(t112376, NM(129), SITE(74444), t112377, uint32_t(2)); }); });
(void)({ const Value t112379[] = {P15_56526, Value(59.0), TX(121)}; call(G.plate_7287, undefined, t112379, uint32_t(3)); });
return undefined;
}
// face 13052
Value w8211(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56661 = c[0]; 
(void)({ const Value t113369 = P15_56661; ({ const Value t113370[] = {({ const Value t113371[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx3_445, undefined, t113371, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113369, NM(116), SITE(74722), t113370, uint32_t(3)); }); });
(void)({ const Value t113372 = P15_56661; ({ const Value t113373[] = {({ const Value t113374[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx3_445, undefined, t113374, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t113372, NM(116), SITE(74723), t113373, uint32_t(3)); }); });
return undefined;
}
// face 13158
Value w8220(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56676 = c[0]; 
(void)({ const Value t113505 = P15_56676; ({ const Value t113506[] = {({ const Value t113507[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx3_445, undefined, t113507, uint32_t(4)); }), TX(165), Value(0.85)}; invoke(t113505, NM(116), SITE(74760), t113506, uint32_t(3)); }); });
return undefined;
}
// back 13211
Value w8228(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56686 = c[0]; 
(void)({ const Value t113571[] = {P15_56686, ({ const Value t113572[] = {G.TROL_514}; call(G.shell_450, undefined, t113572, uint32_t(1)); }), Value(function(w8229, "", 0, {P15_56686}, 2))}; call(G.inside3_452, undefined, t113571, uint32_t(3)); });
for (Walk t113573(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t113573.next();) { Value x_56687 = t113573.now();
(void)({ const Value t113574[] = {P15_56686, ({ const Value t113575[] = {Value((num(x_56687) - 32.0)), Value(146.0), add(x_56687, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx3_445, undefined, t113575, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one_488, undefined, t113574, uint32_t(5)); });
}
for (Walk t113576(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t113576.next();) { Value x_56688 = t113576.now();
(void)({ const Value t113577 = P15_56686; ({ const Value t113578[] = {({ const Value t113579[] = {Value((num(x_56688) - 34.6)), Value(143.4), add(x_56688, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx3_445, undefined, t113579, uint32_t(5)); }), Value(1.6), TX(165), Value(0.8)}; invoke(t113577, NM(117), SITE(74778), t113578, uint32_t(4)); }); });
}
for (Walk t113580(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t113580.next();) { Value x_56689 = t113580.now();
(void)({ const Value t113581 = P15_56686; ({ const Value t113582[] = {({ const Value t113583[] = {Value((num(x_56689) - 16.0)), Value(52.0), add(x_56689, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t113583, uint32_t(5)); }), Value(0.9), TX(165), Value(0.6)}; invoke(t113581, NM(117), SITE(74779), t113582, uint32_t(4)); }); });
}
(void)f96(P15_56686, TX(60), Value(100.0), 122.0, 6.4, TX(116), undefined);
(void)f96(P15_56686, TX(143), Value(84.0), 122.0, 5.0, TX(116), undefined);
(void)({ const Value t113584 = P15_56686; ({ const Value t113585[] = {TX(144), ({ const Value t113586[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov3_446, undefined, t113586, uint32_t(3)); })}; invoke(t113584, NM(133), SITE(74780), t113585, uint32_t(2)); }); });
(void)({ const Value t113587 = P15_56686; ({ const Value t113588[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t113587, NM(136), SITE(74781), t113588, uint32_t(4)); }); });
(void)({ const Value t113589 = P15_56686; ({ const Value t113590[] = {({ const Value t113591[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx3_445, undefined, t113591, uint32_t(5)); }), TX(119)}; invoke(t113589, NM(116), SITE(74782), t113590, uint32_t(2)); }); });
(void)({ const Value t113592 = P15_56686; ({ const Value t113593[] = {TX(287), ({ const Value t113594[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx3_445, undefined, t113594, uint32_t(5)); })}; invoke(t113592, NM(133), SITE(74783), t113593, uint32_t(2)); }); });
return undefined;
}
// face 13867
Value w8272(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56784 = c[0]; 
(void)({ const Value t114068 = P15_56784; ({ const Value t114069[] = {({ const Value t114070[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx3_445, undefined, t114070, uint32_t(4)); }), TX(70), Value(0.12)}; invoke(t114068, NM(116), SITE(74913), t114069, uint32_t(3)); }); });
return undefined;
}
// function 14217
Value w8299(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56853 = c.fn->held_()[0];   
(void)({ const Value t114492 = P15_56853; ({ const Value t114493[] = {({ const Value t114494[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx3_445, undefined, t114494, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t114492, NM(127), SITE(75053), t114493, uint32_t(4)); }); });
(void)({ const Value t114495 = P15_56853; ({ const Value t114496[] = {({ const Value t114497[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov3_446, undefined, t114497, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t114495, NM(116), SITE(75054), t114496, uint32_t(2)); }); });
(void)({ const Value t114498 = P15_56853; ({ const Value t114499[] = {TX(7119), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t114498, NM(116), SITE(75055), t114499, uint32_t(2)); }); });
(void)({ const Value t114500 = P15_56853; ({ const Value t114501[] = {TX(7120), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t114500, NM(116), SITE(75056), t114501, uint32_t(2)); }); });
for (Walk t114502(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t114502.next();) { const Value t114503 = listOf(t114502.now()); Value y_56856 = element(t114503, 0.0); Value o_56857 = element(t114503, 1.0); Value c2_56858 = element(t114503, 2.0);
{ double i_56859 = (-4.0);
for (; (i_56859 < 5.0); (i_56859 = (i_56859 + 1.0))) {
{
Value x_56860 = add(Value((i_56859 * 34.0)), o_56857);
(void)({ const Value t114505 = P15_56853; ({ const Value t114506[] = {glue({TX(89), Value((num(x_56860) - 24.0)), TX(1), Value((num(y_56856) - 22.0)), TX(124), Value((num(x_56860) - 22.0)), TX(1), add(y_56856, Value(10.0)), TX(67), add(x_56860, Value(4.0)), TX(1), add(y_56856, Value(20.0)), TX(67), add(x_56860, Value(14.0)), TX(1), add(y_56856, Value(4.0)), TX(124), add(x_56860, Value(6.0)), TX(1), add(y_56856, Value(8.0)), TX(67), add(x_56860, Value(2.0)), TX(1), Value((num(y_56856) - 2.0)), TX(67), add(x_56860, Value(22.0)), TX(1), Value((num(y_56856) - 22.0)), TX(91)}), c2_56858}; invoke(t114505, NM(116), SITE(75057), t114506, uint32_t(2)); }); });
(void)({ const Value t114507 = P15_56853; ({ const Value t114508[] = {glue({TX(89), Value((num(x_56860) - 23.0)), TX(1), Value((num(y_56856) - 8.0)), TX(124), Value((num(x_56860) - 18.0)), TX(1), add(y_56856, Value(12.0)), TX(67), add(x_56860, Value(4.0)), TX(1), add(y_56856, Value(18.0)), TX(67), add(x_56860, Value(13.0)), TX(1), add(y_56856, Value(4.0))}), Value(1.8), TX(92), Value(0.85)}; invoke(t114507, NM(117), SITE(75058), t114508, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// dash 16569
Value w8480(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57357 = c[0]; 
(void)({ const Value t117428 = P15_57357; ({ const Value t117429[] = {({ const Value t117430[] = {TX(7411)}; call(G.s_576, undefined, t117430, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t117428, NM(116), SITE(76054), t117429, uint32_t(2)); }); });
(void)({ const Value t117431 = P15_57357; ({ const Value t117432[] = {({ const Value t117433[] = {TX(7412)}; call(G.s_576, undefined, t117433, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t117431, NM(127), SITE(76055), t117432, uint32_t(4)); }); });
(void)({ const Value t117434 = P15_57357; ({ const Value t117435[] = {({ const Value t117436[] = {TX(7413)}; call(G.s_576, undefined, t117436, uint32_t(1)); }), TX(152)}; invoke(t117434, NM(116), SITE(76056), t117435, uint32_t(2)); }); });
(void)({ const Value t117437 = P15_57357; ({ const Value t117438[] = {({ const Value t117439[] = {TX(7413)}; call(G.s_576, undefined, t117439, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t117437, NM(127), SITE(76057), t117438, uint32_t(4)); }); });
(void)({ const Value t117440 = P15_57357; ({ const Value t117441[] = {({ const Value t117442[] = {TX(7414)}; call(G.s_576, undefined, t117442, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t117440, NM(117), SITE(76058), t117441, uint32_t(4)); }); });
(void)({ const Value t117443 = P15_57357; ({ const Value t117444[] = {({ const Value t117445[] = {TX(7415)}; call(G.s_576, undefined, t117445, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117443, NM(117), SITE(76059), t117444, uint32_t(4)); }); });
(void)({ const Value t117446 = P15_57357; ({ const Value t117447[] = {({ const Value t117448[] = {TX(7416)}; call(G.s_576, undefined, t117448, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t117446, NM(116), SITE(76060), t117447, uint32_t(2)); }); });
(void)({ const Value t117449 = P15_57357; ({ const Value t117450[] = {({ const Value t117451[] = {TX(7417)}; call(G.s_576, undefined, t117451, uint32_t(1)); }), TX(70)}; invoke(t117449, NM(116), SITE(76061), t117450, uint32_t(2)); }); });
{ double y_57359 = (-23.4);
for (; (y_57359 > (-36.0)); (void)(y_57359 = (y_57359 - 2.1))) {
(void)({ const Value t117453 = P15_57357; ({ const Value t117454[] = {glue({TX(7418), Value(y_57359), TX(69), Value((45.0 + (((-23.0) - y_57359) * 0.24))), TX(1), Value((y_57359 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117453, NM(117), SITE(76062), t117454, uint32_t(4)); }); });
} }
(void)({ const Value t117455 = P15_57357; ({ const Value t117456[] = {({ const Value t117457[] = {TX(7419)}; call(G.s_576, undefined, t117457, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t117455, NM(116), SITE(76063), t117456, uint32_t(2)); }); });
(void)({ const Value t117458 = P15_57357; ({ const Value t117459[] = {({ const Value t117460[] = {TX(7420)}; call(G.s_576, undefined, t117460, uint32_t(1)); }), TX(70)}; invoke(t117458, NM(116), SITE(76064), t117459, uint32_t(2)); }); });
{ double q2_57360 = 0.0;
for (; (q2_57360 < 4.0); (q2_57360 = (q2_57360 + 1.0))) {
(void)({ const Value t117462 = P15_57357; ({ const Value t117463[] = {glue({TX(89), Value((69.8 - (q2_57360 * 0.7))), TX(1), Value(((-40.0) - (q2_57360 * 1.9))), TX(69), Value((76.0 - (q2_57360 * 1.5))), TX(1), Value(((-40.4) - (q2_57360 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117462, NM(117), SITE(76065), t117463, uint32_t(4)); }); });
} }
(void)({ const Value t117464 = P15_57357; ({ const Value t117465[] = {({ const Value t117466[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring_579, undefined, t117466, uint32_t(3)); }), TX(70)}; invoke(t117464, NM(116), SITE(76066), t117465, uint32_t(2)); }); });
(void)({ const Value t117467 = P15_57357; ({ const Value t117468[] = {({ const Value t117469[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring_579, undefined, t117469, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t117467, NM(117), SITE(76067), t117468, uint32_t(4)); }); });
(void)({ const Value t117470 = P15_57357; ({ const Value t117471[] = {({ const Value t117472[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring_579, undefined, t117472, uint32_t(3)); }), TX(70)}; invoke(t117470, NM(116), SITE(76068), t117471, uint32_t(2)); }); });
Value H7_57358 = ({ const Value t117473[] = {TX(7421)}; call(G.m_577, undefined, t117473, uint32_t(1)); });
(void)({ const Value t117474 = P15_57357; ({ const Value t117475[] = {H7_57358, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t117474, NM(116), SITE(76069), t117475, uint32_t(2)); }); });
(void)({ const Value t117476 = P15_57357; ({ const Value t117477[] = {({ const Value t117478[] = {TX(7422)}; call(G.s_576, undefined, t117478, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t117476, NM(117), SITE(76070), t117477, uint32_t(4)); }); });
(void)({ const Value t117479 = P15_57357; ({ const Value t117480[] = {({ const Value t117481[] = {TX(7423)}; call(G.s_576, undefined, t117481, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117479, NM(128), SITE(76071), t117480, uint32_t(4)); }); });
(void)({ const Value t117482 = P15_57357; ({ const Value t117483[] = {({ const Value t117484[] = {TX(7424)}; call(G.s_576, undefined, t117484, uint32_t(1)); }), TX(70)}; invoke(t117482, NM(129), SITE(76072), t117483, uint32_t(2)); }); });
(void)({ const Value t117485 = P15_57357; ({ const Value t117486[] = {({ const Value t117487[] = {TX(7425)}; call(G.s_576, undefined, t117487, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t117485, NM(129), SITE(76073), t117486, uint32_t(2)); }); });
(void)({ const Value t117488 = P15_57357; ({ const Value t117489[] = {({ const Value t117490[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring_579, undefined, t117490, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t117488, NM(116), SITE(76074), t117489, uint32_t(2)); }); });
(void)({ const Value t117491 = P15_57357; ({ const Value t117492[] = {({ const Value t117493[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring_579, undefined, t117493, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t117491, NM(117), SITE(76075), t117492, uint32_t(4)); }); });
(void)({ const Value t117494 = P15_57357; ({ const Value t117495[] = {({ const Value t117496[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring_579, undefined, t117496, uint32_t(3)); }), TX(70)}; invoke(t117494, NM(116), SITE(76076), t117495, uint32_t(2)); }); });
(void)({ const Value t117497 = P15_57357; ({ const Value t117498[] = {({ const Value t117499[] = {TX(7426)}; call(G.s_576, undefined, t117499, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t117497, NM(116), SITE(76077), t117498, uint32_t(2)); }); });
(void)({ const Value t117500 = P15_57357; ({ const Value t117501[] = {({ const Value t117502[] = {TX(7427)}; call(G.s_576, undefined, t117502, uint32_t(1)); }), TX(70)}; invoke(t117500, NM(116), SITE(76078), t117501, uint32_t(2)); }); });
{ double y_57361 = (-27.0);
for (; (y_57361 > (-36.6)); (void)(y_57361 = (y_57361 - 2.1))) {
(void)({ const Value t117504 = P15_57357; ({ const Value t117505[] = {glue({TX(7428), Value(y_57361), TX(7429), Value((y_57361 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117504, NM(117), SITE(76079), t117505, uint32_t(4)); }); });
} }
(void)({ const Value t117506 = P15_57357; ({ const Value t117507[] = {({ const Value t117508[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box3_580, undefined, t117508, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t117506, NM(116), SITE(76080), t117507, uint32_t(2)); }); });
(void)({ const Value t117509 = P15_57357; ({ const Value t117510[] = {({ const Value t117511[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box3_580, undefined, t117511, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117509, NM(117), SITE(76081), t117510, uint32_t(4)); }); });
for (Walk t117512(listed({Value((-42.6)), Value((-33.6))})); t117512.next();) { Value x_57362 = t117512.now();
{
(void)({ const Value t117513 = P15_57357; ({ const Value t117514[] = {({ const Value t117515[] = {x_57362, Value((-47.0)), Value(3.0)}; call(G.ring_579, undefined, t117515, uint32_t(3)); }), TX(70)}; invoke(t117513, NM(116), SITE(76082), t117514, uint32_t(2)); }); });
(void)({ const Value t117516 = P15_57357; ({ const Value t117517[] = {({ const Value t117518[] = {x_57362, Value((-47.0)), Value(3.0)}; call(G.ring_579, undefined, t117518, uint32_t(3)); }), Value(0.45), TX(152), Value(0.7)}; invoke(t117516, NM(117), SITE(76083), t117517, uint32_t(4)); }); });
}
}
(void)({ const Value t117519 = P15_57357; ({ const Value t117520[] = {({ const Value t117521[] = {TX(7430)}; call(G.s_576, undefined, t117521, uint32_t(1)); }), TX(70)}; invoke(t117519, NM(116), SITE(76084), t117520, uint32_t(2)); }); });
(void)({ const Value t117522 = P15_57357; ({ const Value t117523[] = {({ const Value t117524[] = {TX(7431)}; call(G.s_576, undefined, t117524, uint32_t(1)); }), TX(70)}; invoke(t117522, NM(116), SITE(76085), t117523, uint32_t(2)); }); });
(void)({ const Value t117525 = P15_57357; ({ const Value t117526[] = {({ const Value t117527[] = {TX(7432)}; call(G.s_576, undefined, t117527, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117525, NM(116), SITE(76086), t117526, uint32_t(2)); }); });
return undefined;
}
// key7 17865
Value f8520(double x_57674, double y_57675, Value c2_57676, Value P15_57663) { Globals& G = *now_; 
(void)({ const Value t120170 = P15_57663; ({ const Value t120171[] = {({ const Value t120172[] = {Value(x_57674), Value(y_57675), Value(1.15)}; call(G.ring_579, undefined, t120172, uint32_t(3)); }), TX(70)}; invoke(t120170, NM(116), SITE(77011), t120171, uint32_t(2)); }); });
(void)({ const Value t120173 = P15_57663; ({ const Value t120174[] = {({ const Value t120175[] = {Value(x_57674), Value(y_57675), Value(0.9)}; call(G.ring_579, undefined, t120175, uint32_t(3)); }), c2_57676}; invoke(t120173, NM(116), SITE(77012), t120174, uint32_t(2)); }); });
return undefined;
}
// soft 18544
Value w8545(const Call& c) { (void)c;     Value v_57858 = c[0]; 
(void)(v_57858 = (less(v_57858, Value(0.0), 0) ? Value(0.0) : (less(v_57858, Value(1.0), 1) ? Value(1.0) : v_57858)));
return Value(({ double t121285 = ({ Value t121284 = v_57858; (num(t121284) * num(v_57858)); }); (t121285 * (3.0 - (2.0 * num(v_57858)))); }));
}
// function 20014
Value w8610(const Call& c) { (void)c;     Value q2_58057 = c[0]; 
return Value(!equal(get(q2_58057, NM(267), SITE(77644)), TX(205)));
}
// function 23759
Value w8641(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_58150 = c.fn->held_()[0];  Value s2_58151 = c[0]; 
bool beside8_58152 = equal(element(s2_58151, 0.0), TX(252));
if (beside8_58152) {
(void)(s2_58151 = ({ const Value t121875 = s2_58151; ({ const Value t121876[] = {Value(1.0)}; invoke(t121875, NM(74), SITE(77741), t121876, uint32_t(1)); }); }));
}
Value m3_58153 = ({ const Value t121877 = s2_58151; ({ const Value t121878[] = {regex(TX(8165), "")}; invoke(t121877, NM(309), SITE(77742), t121878, uint32_t(1)); }); });
if (!truthy(m3_58153)) {
throw Thrown{({ const Value t121879[] = {add(TX(8166), ({ const Value t121880 = s2_58151; ({ const Value t121881[] = {Value(0.0), Value(60.0)}; invoke(t121880, NM(74), SITE(77744), t121881, uint32_t(2)); }); }))}; call(global(NM(1619), SITE(77743)), undefined, t121879, uint32_t(1)); })};
}
Value p_58154 = construct(global(NM(274), SITE(77745)), nullptr, uint32_t(0)); double n3_58155 = ({ const double t121882 = num(element(m3_58153, 6.0)); truthy(t121882) ? t121882 : 1.0; }); Value B14_58156 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P15_58157 = Value(array());
Box* ox_58158 = box(Value(0.0)); Box* oy_58159 = box(Value(0.0));
Value q2_58161 = made(SHAPE(36), {Value(function(w8643, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_58158), 0), Value(reinterpret_cast<uint64_t>(oy_58159), 0), p_58154, B14_58156, P15_58157}, 0)), Value(function(w8644, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_58158), 0), Value(reinterpret_cast<uint64_t>(oy_58159), 0), p_58154, B14_58156, P15_58157}, 0)), Value(function(w8645, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_58158), 0), Value(reinterpret_cast<uint64_t>(oy_58159), 0), p_58154, B14_58156, P15_58157}, 0)), Value(function(w8646, "closePath", 0, {p_58154}, 0)), Value(function(w8647, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_58158), 0), Value(reinterpret_cast<uint64_t>(oy_58159), 0), p_58154, B14_58156, P15_58157}, 0))});
{ double i_58193 = 0.0;
for (; (i_58193 < n3_58155); (i_58193 = (i_58193 + 1.0))) {
{
(void)(ox_58158->v = Value(({ double t121885 = i_58193; (t121885 * ({ const double t121884 = num(element(m3_58153, 7.0)); truthy(t121884) ? t121884 : 0.0; })); })));
(void)(oy_58159->v = Value(({ double t121887 = i_58193; (t121887 * ({ const double t121886 = num(element(m3_58153, 8.0)); truthy(t121886) ? t121886 : 0.0; })); })));
(void)f239(q2_58161, element(m3_58153, 9.0), ax2_58150, undefined);
}
} }
double w_58162 = ({ const double t121888 = num(element(m3_58153, 4.0)); truthy(t121888) ? t121888 : 0.0; }); double t_58163 = (({ double t121890 = ({ const double t121889 = num(element(m3_58153, 3.0)); truthy(t121889) ? t121889 : 0.0; }); (t121890 * G.TAU6_678); }) / 360.0); Value U2_58164 = listed({Value((-std::sin(t_58163))), Value(std::cos(t_58163))}); Value H7_58165 = ({ const Value t121891 = P15_58157; ({ const Value t121892[] = {Value(function(w8648, "", 1, {U2_58164}, 2))}; invoke(t121891, NM(16), SITE(77746), t121892, uint32_t(1)); }); }); double h0_58166 = num(({ const Value t121893 = global(NM(14), SITE(77747)); ({ Arr* t121894 = array(1); spread(t121894, H7_58165); const Value t121894r = invoke(t121893, NM(134), SITE(77748), t121894->a, uint32_t(t121894->n)); keep(t121894); t121894r; }); })); double h1_58167 = num(({ const Value t121895 = global(NM(14), SITE(77749)); ({ Arr* t121896 = array(1); spread(t121896, H7_58165); const Value t121896r = invoke(t121895, NM(130), SITE(77750), t121896->a, uint32_t(t121896->n)); keep(t121896); t121896r; }); })); Value a2_58168 = element(P15_58157, 0.0); Value b_58169 = element(P15_58157, ({ double t121897 = (num(lengthOf(P15_58157, SITE(77751))) - 1.0); Jmin(t121897, Jmax(1.0, (Jround((num(lengthOf(P15_58157, SITE(77752))) / n3_58155)) - 1.0))); })); double l_58170 = ({ const double t121901 = ({ double t121900 = ({ Value t121898 = element(b_58169, 0.0); (num(t121898) - num(element(a2_58168, 0.0))); }); Jhypot(t121900, ({ Value t121899 = element(b_58169, 1.0); (num(t121899) - num(element(a2_58168, 1.0))); })); }); truthy(t121901) ? t121901 : 1.0; });
double nx_58171 = ((-({ Value t121902 = element(b_58169, 1.0); (num(t121902) - num(element(a2_58168, 1.0))); })) / l_58170); double ny_58172 = (({ Value t121903 = element(b_58169, 0.0); (num(t121903) - num(element(a2_58168, 0.0))); }) / l_58170);
if (((ny_58172 < (-0.05)) || ((std::fabs(ny_58172) <= 0.05) && (nx_58171 > 0.0)))) {
{
(void)(nx_58171 = (-nx_58171));
(void)(ny_58172 = (-ny_58172));
}
}
return made(SHAPE(1453), {p_58154, Value(w_58162), Value(equal(element(m3_58153, 5.0), TX(246))), Value((equal(element(m3_58153, 1.0), TX(2)) ? 1.0 : num(element(m3_58153, 1.0)))), element(m3_58153, 2.0), (truthy(t_58163) ? listed({Value((num(element(U2_58164, 0.0)) * h1_58167)), Value((num(element(U2_58164, 1.0)) * h1_58167))}) : listed({Value(0.0), element(B14_58156, 3.0)})), (truthy(t_58163) ? listed({Value((num(element(U2_58164, 0.0)) * h0_58166)), Value((num(element(U2_58164, 1.0)) * h0_58166))}) : listed({Value(0.0), element(B14_58156, 1.0)})), listed({Value(nx_58171), Value(ny_58172)}), P15_58157, B14_58156, Value(beside8_58152)});
}
// tinted 23830
Value w8649(const Call& c) { Globals& G = *now_; (void)c;     Value pic4_58195 = c[0]; Value c2_58196 = c[1]; 
(void)({ Value t121934 = G.dye_694; if (t121934.none()) { t121934 = ({ const Value t121935 = global(NM(5), SITE(77760)); ({ const Value t121936[] = {TX(19)}; invoke(t121935, NM(41), SITE(77761), t121936, uint32_t(1)); }); }); G.dye_694 = t121934; } t121934; });
(void)({ Value t121938 = G.dye_694; ({ const Value t121937 = get(pic4_58195, NM(29), SITE(77762)); set(t121938, NM(29), t121937, SITE(77763)); t121937; }); });
(void)({ Value t121940 = G.dye_694; ({ const Value t121939 = get(pic4_58195, NM(42), SITE(77764)); set(t121940, NM(42), t121939, SITE(77765)); t121939; }); });
Value x_58197 = ({ const Value t121941 = G.dye_694; ({ const Value t121942[] = {TX(20)}; invoke(t121941, NM(43), SITE(77766), t121942, uint32_t(1)); }); });
(void)({ const Value t121943 = x_58197; ({ const Value t121944[] = {pic4_58195, Value(0.0), Value(0.0)}; invoke(t121943, NM(47), SITE(77767), t121944, uint32_t(3)); }); });
(void)({ const Value t121945 = TX(8167); set(x_58197, NM(468), t121945, SITE(77768)); t121945; });
(void)({ const Value t121946 = c2_58196; set(x_58197, NM(27), t121946, SITE(77769)); t121946; });
(void)({ const Value t121947 = x_58197; ({ const Value t121948[] = {Value(0.0), Value(0.0), get(G.dye_694, NM(29), SITE(77770)), get(G.dye_694, NM(42), SITE(77771))}; invoke(t121947, NM(46), SITE(77772), t121948, uint32_t(4)); }); });
return G.dye_694;
}
// function 25400
Value w8705(const Call& c) { (void)c;     Value t_58310 = c[0]; 
Value c2_58311 = ({ const Value t122227 = t_58310; ({ const Value t122228[] = {TX(253)}; invoke(t122227, NM(202), SITE(77955), t122228, uint32_t(1)); }); }); const Value t122235 = listOf(({ const Value t122233 = ({ const Value t122231 = ({ const Value t122229 = t_58310; ({ const Value t122230[] = {TX(253), TX(2)}; invoke(t122229, NM(1662), SITE(77956), t122230, uint32_t(2)); }); }); ({ const Value t122232[] = {TX(1)}; invoke(t122231, NM(20), SITE(77957), t122232, uint32_t(1)); }); }); ({ const Value t122234[] = {global(NM(305), SITE(77958))}; invoke(t122233, NM(16), SITE(77959), t122234, uint32_t(1)); }); })); Value x_58312 = element(t122235, 0.0); Value y_58313 = element(t122235, 1.0);
return listed({x_58312, y_58313, c2_58311});
}
// beside 27539
Value w8823(const Call& c) { (void)c;     Value i_58868 = c[0]; 
return Value(function(w8824, "", 5, {i_58868}, 2));
}
// bonnet 29065
Value w8890(const Call& c) { (void)c;     Value P15_59181 = c[0]; 
Value N8_59182 = TX(9284);
(void)({ const Value t128284 = P15_59181; ({ const Value t128285[] = {N8_59182, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t128284, NM(127), SITE(80084), t128285, uint32_t(4)); }); });
(void)({ const Value t128286 = P15_59181; ({ const Value t128287[] = {TX(9285), Value(0.4), TX(123), Value(0.6)}; invoke(t128286, NM(117), SITE(80085), t128287, uint32_t(4)); }); });
(void)({ const Value t128288 = P15_59181; ({ const Value t128289[] = {TX(9286), Value(0.6), TX(281), Value(0.45)}; invoke(t128288, NM(117), SITE(80086), t128289, uint32_t(4)); }); });
(void)({ const Value t128290 = P15_59181; ({ const Value t128291[] = {TX(9287), Value(0.4), TX(123), Value(0.55)}; invoke(t128290, NM(117), SITE(80087), t128291, uint32_t(4)); }); });
return undefined;
}
// front 29307
Value w8901(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59236 = c[0]; 
Value D11_59237 = ({ const Value t128673[] = {G.F22_826}; call(G.sym_803, undefined, t128673, uint32_t(1)); }); Value R6_59238 = ({ const Value t128674[] = {TX(9371)}; call(G.sym_803, undefined, t128674, uint32_t(1)); });
(void)({ const Value t128675 = P15_59236; ({ const Value t128676[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t128675, NM(150), SITE(80240), t128676, uint32_t(3)); }); });
(void)({ const Value t128677[] = {P15_59236, Value(123.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t128677, uint32_t(4)); });
(void)({ const Value t128678 = P15_59236; ({ const Value t128679[] = {D11_59237}; invoke(t128678, NM(116), SITE(80241), t128679, uint32_t(1)); }); });
(void)({ const Value t128680[] = {P15_59236, D11_59237, Value(86.0), Value(34.0), Value(182.0)}; call(G.round6_807, undefined, t128680, uint32_t(5)); });
(void)({ const Value t128681[] = {P15_59236, D11_59237, Value(88.0), Value(104.0), Value(126.0), TX(113), Value(0.2)}; call(G.band3_808, undefined, t128681, uint32_t(7)); });
(void)({ const Value t128682 = P15_59236; ({ const Value t128683[] = {R6_59238, TX(165)}; invoke(t128682, NM(116), SITE(80242), t128683, uint32_t(2)); }); });
(void)({ const Value t128684 = P15_59236; ({ const Value t128685[] = {R6_59238, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128684, NM(127), SITE(80243), t128685, uint32_t(4)); }); });
(void)({ const Value t128686 = P15_59236; ({ const Value t128687[] = {TX(9372), Value(0.8), TX(123), Value(0.6)}; invoke(t128686, NM(117), SITE(80244), t128687, uint32_t(4)); }); });
Value W9_59239 = TX(9373);
(void)({ const Value t128688[] = {P15_59236, W9_59239, TX(9374), Value(133.0), Value(175.0)}; call(G.pane3_810, undefined, t128688, uint32_t(5)); });
(void)({ const Value t128689 = P15_59236; ({ const Value t128690[] = {W9_59239, Value(0.6), TX(152), Value(0.7)}; invoke(t128689, NM(117), SITE(80245), t128690, uint32_t(4)); }); });
(void)({ const Value t128691 = P15_59236; ({ const Value t128692[] = {W9_59239, Value(0.25), TX(123), Value(0.4)}; invoke(t128691, NM(117), SITE(80246), t128692, uint32_t(4)); }); });
(void)({ const Value t128693 = P15_59236; ({ const Value t128694[] = {TX(9375), Value(0.9), TX(152), Value(0.95)}; invoke(t128693, NM(117), SITE(80247), t128694, uint32_t(4)); }); });
(void)({ const Value t128695 = P15_59236; ({ const Value t128696[] = {TX(9376), Value(0.9), TX(152), Value(0.95)}; invoke(t128695, NM(117), SITE(80248), t128696, uint32_t(4)); }); });
for (Walk t128697(listed({Value(11.0), Value(57.0)})); t128697.next();) { Value x_59243 = t128697.now();
(void)({ const Value t128698 = P15_59236; ({ const Value t128699[] = {({ const Value t128700[] = {x_59243, Value(131.6), Value(1.3)}; call(G.ell_805, undefined, t128700, uint32_t(3)); }), TX(152)}; invoke(t128698, NM(116), SITE(80249), t128699, uint32_t(2)); }); });
}
(void)({ const Value t128701 = P15_59236; ({ const Value t128702[] = {TX(9377), Value(0.45), TX(123), Value(0.45)}; invoke(t128701, NM(128), SITE(80250), t128702, uint32_t(4)); }); });
(void)({ const Value t128703 = P15_59236; ({ const Value t128704[] = {TX(9378), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128703, NM(127), SITE(80251), t128704, uint32_t(4)); }); });
(void)({ const Value t128705 = P15_59236; ({ const Value t128706[] = {TX(9379), Value(0.45), TX(281), Value(0.6)}; invoke(t128705, NM(117), SITE(80252), t128706, uint32_t(4)); }); });
(void)({ const Value t128707 = P15_59236; ({ const Value t128708[] = {TX(9380), Value(0.4), TX(281), Value(0.55)}; invoke(t128707, NM(117), SITE(80253), t128708, uint32_t(4)); }); });
Value G23_59240 = TX(9381);
(void)({ const Value t128709 = P15_59236; ({ const Value t128710[] = {G23_59240}; invoke(t128709, NM(116), SITE(80254), t128710, uint32_t(1)); }); });
(void)({ const Value t128711 = P15_59236; ({ const Value t128712[] = {G23_59240, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t128711, NM(127), SITE(80255), t128712, uint32_t(4)); }); });
(void)({ const Value t128713 = P15_59236; ({ const Value t128714[] = {G23_59240, Value(0.8), TX(152), Value(0.8)}; invoke(t128713, NM(117), SITE(80256), t128714, uint32_t(4)); }); });
(void)({ const Value t128715 = P15_59236; ({ const Value t128716[] = {G23_59240, Value(0.3), TX(123), Value(0.5)}; invoke(t128715, NM(117), SITE(80257), t128716, uint32_t(4)); }); });
{ double x_59244 = 6.0;
for (; (x_59244 < 58.0); (void)(x_59244 = (x_59244 + 2.3))) {
(void)({ const Value t128718 = P15_59236; ({ const Value t128719[] = {glue({TX(89), Value(x_59244), TX(9382), Value(x_59244), TX(7068)}), Value(1.2), TX(70), Value(1.0)}; invoke(t128718, NM(128), SITE(80258), t128719, uint32_t(4)); }); });
} }
(void)({ const Value t128720 = P15_59236; ({ const Value t128721[] = {({ const Value t128722[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_805, undefined, t128722, uint32_t(3)); }), TX(281), Value(0.35)}; invoke(t128720, NM(116), SITE(80259), t128721, uint32_t(3)); }); });
(void)({ const Value t128723 = P15_59236; ({ const Value t128724[] = {({ const Value t128725[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_805, undefined, t128725, uint32_t(3)); })}; invoke(t128723, NM(116), SITE(80260), t128724, uint32_t(1)); }); });
(void)({ const Value t128726 = P15_59236; ({ const Value t128727[] = {({ const Value t128728[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_805, undefined, t128728, uint32_t(3)); }), Value(1.6), TX(152), Value(0.95)}; invoke(t128726, NM(117), SITE(80261), t128727, uint32_t(4)); }); });
(void)({ const Value t128729 = P15_59236; ({ const Value t128730[] = {({ const Value t128731[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_805, undefined, t128731, uint32_t(3)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t128729, NM(117), SITE(80262), t128730, uint32_t(4)); }); });
(void)({ const Value t128732 = P15_59236; ({ const Value t128733[] = {({ const Value t128734[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_805, undefined, t128734, uint32_t(4)); }), TX(281), Value(0.5)}; invoke(t128732, NM(129), SITE(80263), t128733, uint32_t(3)); }); });
(void)({ const Value t128735 = P15_59236; ({ const Value t128736[] = {({ const Value t128737[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_805, undefined, t128737, uint32_t(3)); }), TX(116)}; invoke(t128735, NM(129), SITE(80264), t128736, uint32_t(2)); }); });
(void)({ const Value t128738 = P15_59236; ({ const Value t128739[] = {({ const Value t128740[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_805, undefined, t128740, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t128738, NM(128), SITE(80265), t128739, uint32_t(4)); }); });
(void)({ const Value t128741 = P15_59236; ({ const Value t128742[] = {({ const Value t128743[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_805, undefined, t128743, uint32_t(3)); }), TX(129)}; invoke(t128741, NM(129), SITE(80266), t128742, uint32_t(2)); }); });
(void)({ const Value t128744 = P15_59236; ({ const Value t128745[] = {TX(117), ({ const Value t128746[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_805, undefined, t128746, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t128744, NM(133), SITE(80267), t128745, uint32_t(3)); }); });
{ double x_59245 = 55.6;
for (; (x_59245 < 70.0); (void)(x_59245 = (x_59245 + 1.9))) {
(void)({ const Value t128748 = P15_59236; ({ const Value t128749[] = {glue({TX(89), Value(x_59245), TX(1), Value((84.0 - std::sqrt((79.0 - Jpow((x_59245 - 62.4), 2.0))))), TX(69), Value(x_59245), TX(1), Value((84.0 + std::sqrt((79.0 - Jpow((x_59245 - 62.4), 2.0)))))}), Value(0.25), TX(129), Value(0.6)}; invoke(t128748, NM(128), SITE(80268), t128749, uint32_t(4)); }); });
} }
Value V5_59241 = ({ const Value t128750[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box5_806, undefined, t128750, uint32_t(5)); });
(void)({ const Value t128751 = P15_59236; ({ const Value t128752[] = {V5_59241, TX(152)}; invoke(t128751, NM(129), SITE(80269), t128752, uint32_t(2)); }); });
(void)({ const Value t128753 = P15_59236; ({ const Value t128754[] = {V5_59241, Value(0.35), TX(123), Value(0.7)}; invoke(t128753, NM(128), SITE(80270), t128754, uint32_t(4)); }); });
(void)({ const Value t128755 = P15_59236; ({ const Value t128756[] = {TX(143), ({ const Value t128757[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box5_806, undefined, t128757, uint32_t(5)); }), TX(149)}; invoke(t128755, NM(133), SITE(80271), t128756, uint32_t(3)); }); });
{ double x_59246 = 55.0;
for (; (x_59246 < 72.0); (void)(x_59246 = (x_59246 + 2.0))) {
(void)({ const Value t128759 = P15_59236; ({ const Value t128760[] = {glue({TX(89), Value(x_59246), TX(9383)}), Value(0.25), TX(123), Value(0.25)}; invoke(t128759, NM(128), SITE(80272), t128760, uint32_t(4)); }); });
} }
Value K2_59242 = ({ const Value t128761[] = {TX(9384)}; call(G.sym_803, undefined, t128761, uint32_t(1)); });
(void)({ const Value t128762 = P15_59236; ({ const Value t128763[] = {K2_59242, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t128762, NM(116), SITE(80273), t128763, uint32_t(2)); }); });
(void)({ const Value t128764 = P15_59236; ({ const Value t128765[] = {K2_59242, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(123), Value(0.6)}), listed({Value(0.25), TX(123), Value(0.22)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(0.68), TX(92), Value(0.5)}), listed({Value(0.82), TX(123), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t128764, NM(127), SITE(80274), t128765, uint32_t(4)); }); });
(void)({ const Value t128766 = P15_59236; ({ const Value t128767[] = {K2_59242, Value(0.4), TX(123), Value(0.7)}; invoke(t128766, NM(117), SITE(80275), t128767, uint32_t(4)); }); });
(void)({ const Value t128768 = P15_59236; ({ const Value t128769[] = {TX(9385), Value(0.4), TX(123), Value(0.6)}; invoke(t128768, NM(128), SITE(80276), t128769, uint32_t(4)); }); });
(void)({ const Value t128770 = P15_59236; ({ const Value t128771[] = {({ const Value t128772[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t128772, uint32_t(5)); }), TX(70)}; invoke(t128770, NM(116), SITE(80277), t128771, uint32_t(2)); }); });
(void)({ const Value t128773 = P15_59236; ({ const Value t128774[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t128773, NM(136), SITE(80278), t128774, uint32_t(4)); }); });
return undefined;
}
// bonnet 29967
Value w8946(const Call& c) { (void)c;     Value P15_59486 = c[0]; 
Value d_59487 = TX(9590);
(void)({ const Value t129831 = P15_59486; ({ const Value t129832[] = {d_59487, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129831, NM(127), SITE(80703), t129832, uint32_t(4)); }); });
(void)({ const Value t129833 = P15_59486; ({ const Value t129834[] = {TX(9591), Value(0.5), TX(123), Value(0.5)}; invoke(t129833, NM(117), SITE(80704), t129834, uint32_t(4)); }); });
(void)({ const Value t129835 = P15_59486; ({ const Value t129836[] = {TX(9592), Value(0.5), TX(123), Value(0.5)}; invoke(t129835, NM(117), SITE(80705), t129836, uint32_t(4)); }); });
return undefined;
}
// rear 30117
Value w8952(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59506 = c[0]; 
(void)({ const Value t130078 = P15_59506; ({ const Value t130079[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t130078, NM(150), SITE(80793), t130079, uint32_t(3)); }); });
(void)({ const Value t130080[] = {P15_59506, ({ const Value t130081[] = {G.S25_855}; call(G.hull2_835, undefined, t130081, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(1471), {Value(0.3)})}; call(G.shell2_839, undefined, t130080, uint32_t(5)); });
(void)({ const Value t130082[] = {P15_59506, ({ const Value t130083[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull2_835, undefined, t130083, uint32_t(1)); }), ({ const Value t130084[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull2_835, undefined, t130084, uint32_t(1)); }), Value(99.0), Value(130.0)}; call(G.pane4_840, undefined, t130082, uint32_t(5)); });
(void)({ const Value t130085 = P15_59506; ({ const Value t130086[] = {TX(9650), TX(70)}; invoke(t130085, NM(116), SITE(80794), t130086, uint32_t(2)); }); });
(void)({ const Value t130087 = P15_59506; ({ const Value t130088[] = {TX(9651), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t130087, NM(117), SITE(80795), t130088, uint32_t(4)); }); });
Value lidd_59507 = ({ const Value t130089[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull2_835, undefined, t130089, uint32_t(1)); });
(void)({ const Value t130090 = P15_59506; ({ const Value t130091[] = {({ const Value t130092[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull2_835, undefined, t130092, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t130090, NM(127), SITE(80796), t130091, uint32_t(4)); }); });
(void)({ const Value t130093 = P15_59506; ({ const Value t130094[] = {TX(9652), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.55)})})}; invoke(t130093, NM(127), SITE(80797), t130094, uint32_t(4)); }); });
(void)({ const Value t130095 = P15_59506; ({ const Value t130096[] = {TX(9653), Value(0.4), TX(123), Value(0.4)}; invoke(t130095, NM(117), SITE(80798), t130096, uint32_t(4)); }); });
(void)({ const Value t130097 = P15_59506; ({ const Value t130098[] = {TX(287), ({ const Value t130099[] = {Value((-8.6)), Value(93.0), Value(17.2), Value(2.6), Value(0.5)}; call(G.rr_837, undefined, t130099, uint32_t(5)); }), listed({Value(128.0), Value(20.0), Value(20.0)})}; invoke(t130097, NM(133), SITE(80799), t130098, uint32_t(3)); }); });
(void)({ const Value t130100 = P15_59506; ({ const Value t130101[] = {lidd_59507, Value(0.55), TX(123), Value(0.85)}; invoke(t130100, NM(117), SITE(80800), t130101, uint32_t(4)); }); });
(void)({ const Value t130102 = P15_59506; ({ const Value t130103[] = {TX(9654), Value(0.55), TX(123), Value(0.8)}; invoke(t130102, NM(128), SITE(80801), t130103, uint32_t(4)); }); });
(void)({ const Value t130104 = P15_59506; ({ const Value t130105[] = {({ const Value t130106[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_838, undefined, t130106, uint32_t(3)); }), TX(70)}; invoke(t130104, NM(116), SITE(80802), t130105, uint32_t(2)); }); });
(void)({ const Value t130107 = P15_59506; ({ const Value t130108[] = {({ const Value t130109[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_838, undefined, t130109, uint32_t(3)); }), TX(116)}; invoke(t130107, NM(116), SITE(80803), t130108, uint32_t(2)); }); });
(void)({ const Value t130110 = P15_59506; ({ const Value t130111[] = {({ const Value t130112[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_838, undefined, t130112, uint32_t(3)); }), TX(70)}; invoke(t130110, NM(129), SITE(80804), t130111, uint32_t(2)); }); });
(void)({ const Value t130113 = P15_59506; ({ const Value t130114[] = {TX(60), ({ const Value t130115[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_838, undefined, t130115, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t130113, NM(133), SITE(80805), t130114, uint32_t(3)); }); });
(void)({ const Value t130116 = P15_59506; ({ const Value t130117[] = {({ const Value t130118[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_838, undefined, t130118, uint32_t(3)); }), TX(70)}; invoke(t130116, NM(129), SITE(80806), t130117, uint32_t(2)); }); });
(void)({ const Value t130119 = P15_59506; ({ const Value t130120[] = {TX(279), ({ const Value t130121[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_838, undefined, t130121, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t130119, NM(133), SITE(80807), t130120, uint32_t(3)); }); });
if (!truthy(({ const Value t130122[] = {P15_59506, TX(279)}; call(G.on_841, undefined, t130122, uint32_t(2)); }))) {
{
(void)({ const Value t130123 = P15_59506; ({ const Value t130124[] = {({ const Value t130125[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_838, undefined, t130125, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t130123, NM(135), SITE(80808), t130124, uint32_t(4)); }); });
(void)({ const Value t130126 = P15_59506; ({ const Value t130127[] = {({ const Value t130128[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_838, undefined, t130128, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t130126, NM(129), SITE(80809), t130127, uint32_t(2)); }); });
(void)({ const Value t130129 = P15_59506; ({ const Value t130130[] = {({ const Value t130131[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_838, undefined, t130131, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t130129, NM(128), SITE(80810), t130130, uint32_t(4)); }); });
(void)({ const Value t130132 = P15_59506; ({ const Value t130133[] = {({ const Value t130134[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_838, undefined, t130134, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t130132, NM(135), SITE(80811), t130133, uint32_t(4)); }); });
}
}
(void)({ const Value t130135 = P15_59506; ({ const Value t130136[] = {({ const Value t130137[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_838, undefined, t130137, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t130135, NM(129), SITE(80812), t130136, uint32_t(2)); }); });
(void)({ const Value t130138 = P15_59506; ({ const Value t130139[] = {TX(143), ({ const Value t130140[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_838, undefined, t130140, uint32_t(3)); })}; invoke(t130138, NM(133), SITE(80813), t130139, uint32_t(2)); }); });
(void)({ const Value t130141 = P15_59506; ({ const Value t130142[] = {TX(9655), TX(92), Value(0.35)}; invoke(t130141, NM(129), SITE(80814), t130142, uint32_t(3)); }); });
(void)({ const Value t130143 = P15_59506; ({ const Value t130144[] = {TX(9656), TX(92), Value(0.3)}; invoke(t130143, NM(129), SITE(80815), t130144, uint32_t(3)); }); });
(void)({ const Value t130145 = P15_59506; ({ const Value t130146[] = {({ const Value t130147[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull2_835, undefined, t130147, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.3), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t130145, NM(127), SITE(80816), t130146, uint32_t(4)); }); });
(void)({ const Value t130148 = P15_59506; ({ const Value t130149[] = {({ const Value t130150[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull2_835, undefined, t130150, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t130148, NM(127), SITE(80817), t130149, uint32_t(4)); }); });
(void)({ const Value t130151 = P15_59506; ({ const Value t130152[] = {TX(9657), Value(0.4), TX(123), Value(0.45)}; invoke(t130151, NM(117), SITE(80818), t130152, uint32_t(4)); }); });
(void)({ const Value t130153 = P15_59506; ({ const Value t130154[] = {TX(9658), TX(70)}; invoke(t130153, NM(116), SITE(80819), t130154, uint32_t(2)); }); });
(void)({ const Value t130155[] = {P15_59506, TX(144), ({ const Value t130156[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t130156, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one2_844, undefined, t130155, uint32_t(4)); });
(void)({ const Value t130157 = P15_59506; ({ const Value t130158[] = {({ const Value t130159[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t130159, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t130157, NM(116), SITE(80820), t130158, uint32_t(2)); }); });
(void)({ const Value t130160 = P15_59506; ({ const Value t130161[] = {({ const Value t130162[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t130162, uint32_t(5)); }), Value(0.35), TX(70), Value(0.55)}; invoke(t130160, NM(117), SITE(80821), t130161, uint32_t(4)); }); });
{ double x_59509 = 23.0;
for (; (x_59509 < 36.0); (void)(x_59509 = (x_59509 + 1.9))) {
(void)({ const Value t130164 = P15_59506; ({ const Value t130165[] = {glue({TX(89), Value(x_59509), TX(9659), Value(x_59509), TX(9660)}), Value(0.2), TX(70), Value(0.3)}; invoke(t130164, NM(128), SITE(80822), t130165, uint32_t(4)); }); });
} }
for (Walk t130166(listed({Value(44.7), Value(46.4), Value(48.1)})); t130166.next();) { Value y_59510 = t130166.now();
(void)({ const Value t130167 = P15_59506; ({ const Value t130168[] = {glue({TX(9661), y_59510, TX(9662), y_59510}), Value(0.2), TX(70), Value(0.3)}; invoke(t130167, NM(128), SITE(80823), t130168, uint32_t(4)); }); });
}
(void)({ const Value t130169 = P15_59506; ({ const Value t130170[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t130169, NM(136), SITE(80824), t130170, uint32_t(4)); }); });
Value du_59508 = TX(9663);
(void)({ const Value t130171 = P15_59506; ({ const Value t130172[] = {TX(9664), TX(70)}; invoke(t130171, NM(116), SITE(80825), t130172, uint32_t(2)); }); });
(void)({ const Value t130173 = P15_59506; ({ const Value t130174[] = {du_59508, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130173, NM(116), SITE(80826), t130174, uint32_t(2)); }); });
(void)({ const Value t130175 = P15_59506; ({ const Value t130176[] = {du_59508, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(0.35), TX(70), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t130175, NM(127), SITE(80827), t130176, uint32_t(4)); }); });
(void)({ const Value t130177 = P15_59506; ({ const Value t130178[] = {TX(9665), TX(70)}; invoke(t130177, NM(116), SITE(80828), t130178, uint32_t(2)); }); });
(void)({ const Value t130179 = P15_59506; ({ const Value t130180[] = {TX(9666), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t130179, NM(129), SITE(80829), t130180, uint32_t(2)); }); });
(void)({ const Value t130181 = P15_59506; ({ const Value t130182[] = {TX(9667), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t130181, NM(128), SITE(80830), t130182, uint32_t(4)); }); });
(void)({ const Value t130183 = P15_59506; ({ const Value t130184[] = {TX(9668), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t130183, NM(116), SITE(80831), t130184, uint32_t(2)); }); });
(void)({ const Value t130185 = P15_59506; ({ const Value t130186[] = {TX(9669), TX(120)}; invoke(t130185, NM(129), SITE(80832), t130186, uint32_t(2)); }); });
(void)({ const Value t130187 = P15_59506; ({ const Value t130188[] = {TX(9669), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t130187, NM(135), SITE(80833), t130188, uint32_t(4)); }); });
(void)({ const Value t130189 = P15_59506; ({ const Value t130190[] = {TX(9670), Value(0.5), TX(123), Value(0.8)}; invoke(t130189, NM(128), SITE(80834), t130190, uint32_t(4)); }); });
(void)({ const Value t130191 = P15_59506; ({ const Value t130192[] = {TX(9671), TX(70)}; invoke(t130191, NM(116), SITE(80835), t130192, uint32_t(2)); }); });
for (Walk t130193(listed({Value((-48.0)), Value((-38.4))})); t130193.next();) { Value x_59511 = t130193.now();
{
(void)({ const Value t130194 = P15_59506; ({ const Value t130195[] = {x_59511, Value(26.6), Value(4.6), Value(4.6), Value(false)}; invoke(t130194, NM(153), SITE(80836), t130195, uint32_t(5)); }); });
(void)({ const Value t130196 = P15_59506; ({ const Value t130197[] = {({ const Value t130198[] = {x_59511, Value(26.6), Value(4.2), Value(4.2)}; call(G.el_838, undefined, t130198, uint32_t(4)); }), Value(0.6), TX(116), Value(0.7)}; invoke(t130196, NM(117), SITE(80837), t130197, uint32_t(4)); }); });
}
}
if (!truthy(get(get(P15_59506, NM(171), SITE(80838)), NM(1194), SITE(80839)))) {
{
(void)({ const Value t130199 = P15_59506; ({ const Value t130200[] = {TX(9672), TX(120)}; invoke(t130199, NM(129), SITE(80840), t130200, uint32_t(2)); }); });
(void)({ const Value t130201 = P15_59506; ({ const Value t130202[] = {TX(9672), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.8), TX(1974), Value(0.4)}), listed({Value(1.0), TX(1974), Value(0.8)})})}; invoke(t130201, NM(135), SITE(80841), t130202, uint32_t(4)); }); });
(void)({ const Value t130203 = P15_59506; ({ const Value t130204[] = {TX(9673), Value(0.4), TX(123), Value(0.7)}; invoke(t130203, NM(128), SITE(80842), t130204, uint32_t(4)); }); });
(void)({ const Value t130205 = P15_59506; ({ const Value t130206[] = {TX(9674), TX(281)}; invoke(t130205, NM(116), SITE(80843), t130206, uint32_t(2)); }); });
(void)({ const Value t130207 = P15_59506; ({ const Value t130208[] = {TX(9675), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1974), Value(0.85)}), listed({Value(0.45), TX(120), Value(0.8)}), listed({Value(1.0), TX(281), Value(0.7)})})}; invoke(t130207, NM(127), SITE(80844), t130208, uint32_t(4)); }); });
(void)({ const Value t130209 = P15_59506; ({ const Value t130210[] = {TX(9676), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t130209, NM(127), SITE(80845), t130210, uint32_t(4)); }); });
(void)({ const Value t130211 = P15_59506; ({ const Value t130212[] = {TX(9677), Value(0.4), TX(123), Value(0.8)}; invoke(t130211, NM(117), SITE(80846), t130212, uint32_t(4)); }); });
Value pl_59512 = TX(9678);
(void)({ const Value t130213 = P15_59506; ({ const Value t130214[] = {pl_59512, TX(120)}; invoke(t130213, NM(129), SITE(80847), t130214, uint32_t(2)); }); });
(void)({ const Value t130215 = P15_59506; ({ const Value t130216[] = {pl_59512, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t130215, NM(135), SITE(80848), t130216, uint32_t(4)); }); });
(void)({ const Value t130217 = P15_59506; ({ const Value t130218[] = {pl_59512, Value(0.4), TX(123), Value(0.7)}; invoke(t130217, NM(128), SITE(80849), t130218, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 30256
Value w8955(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59524 = c[0]; 
(void)({ const Value t130348[] = {P15_59524, TX(9713), Value((-28.0)), Value((-15.8))}; call(G.lid2_849, undefined, t130348, uint32_t(4)); });
(void)({ const Value t130349 = P15_59524; ({ const Value t130350[] = {TX(9714), Value(0.5), TX(70), Value(0.8)}; invoke(t130349, NM(117), SITE(80904), t130350, uint32_t(4)); }); });
(void)({ const Value t130351 = P15_59524; ({ const Value t130352[] = {TX(9715), Value(0.5), TX(70), Value(0.7)}; invoke(t130351, NM(117), SITE(80905), t130352, uint32_t(4)); }); });
Value c2_59525 = TX(9716);
(void)({ const Value t130353 = P15_59524; ({ const Value t130354[] = {c2_59525, TX(70)}; invoke(t130353, NM(116), SITE(80906), t130354, uint32_t(2)); }); });
(void)({ const Value t130355 = P15_59524; ({ const Value t130356[] = {c2_59525, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t130355, NM(127), SITE(80907), t130356, uint32_t(4)); }); });
(void)({ const Value t130357 = P15_59524; ({ const Value t130358[] = {c2_59525, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t130357, NM(117), SITE(80908), t130358, uint32_t(4)); }); });
(void)({ const Value t130359 = P15_59524; ({ const Value t130360[] = {TX(9717), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t130359, NM(116), SITE(80909), t130360, uint32_t(2)); }); });
(void)({ const Value t130361 = P15_59524; ({ const Value t130362[] = {TX(9718), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t130361, NM(116), SITE(80910), t130362, uint32_t(2)); }); });
(void)({ const Value t130363 = P15_59524; ({ const Value t130364[] = {TX(9719), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t130363, NM(117), SITE(80911), t130364, uint32_t(4)); }); });
(void)({ const Value t130365 = P15_59524; ({ const Value t130366[] = {({ const Value t130367[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_837, undefined, t130367, uint32_t(5)); }), TX(70)}; invoke(t130365, NM(116), SITE(80912), t130366, uint32_t(2)); }); });
(void)({ const Value t130368 = P15_59524; ({ const Value t130369[] = {({ const Value t130370[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_837, undefined, t130370, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t130368, NM(127), SITE(80913), t130369, uint32_t(4)); }); });
(void)({ const Value t130371 = P15_59524; ({ const Value t130372[] = {({ const Value t130373[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_838, undefined, t130373, uint32_t(3)); }), TX(152)}; invoke(t130371, NM(116), SITE(80914), t130372, uint32_t(2)); }); });
(void)({ const Value t130374 = P15_59524; ({ const Value t130375[] = {({ const Value t130376[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_838, undefined, t130376, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130374, NM(116), SITE(80915), t130375, uint32_t(2)); }); });
for (Walk t130377(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t130377.next();) { Value x_59526 = t130377.now();
(void)({ const Value t130378 = P15_59524; ({ const Value t130379[] = {({ const Value t130380[] = {Value((num(x_59526) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_837, undefined, t130380, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t130378, NM(116), SITE(80916), t130379, uint32_t(2)); }); });
}
(void)({ const Value t130381[] = {P15_59524, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_846, undefined, t130381, uint32_t(6)); });
(void)({ const Value t130382[] = {P15_59524, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent4_846, undefined, t130382, uint32_t(6)); });
(void)({ const Value t130383[] = {P15_59524, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_846, undefined, t130383, uint32_t(6)); });
(void)({ const Value t130384 = P15_59524; ({ const Value t130385[] = {({ const Value t130386[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_837, undefined, t130386, uint32_t(5)); }), TX(70)}; invoke(t130384, NM(116), SITE(80917), t130385, uint32_t(2)); }); });
{ double i_59527 = 0.0;
for (; (i_59527 < 6.0); (i_59527 = (i_59527 + 1.0))) {
(void)({ const Value t130388 = P15_59524; ({ const Value t130389[] = {({ const Value t130390[] = {Value(((-56.0) + (i_59527 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_837, undefined, t130390, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t130388, NM(116), SITE(80918), t130389, uint32_t(2)); }); });
} }
(void)({ const Value t130391 = P15_59524; ({ const Value t130392[] = {({ const Value t130393[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_837, undefined, t130393, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t130391, NM(116), SITE(80919), t130392, uint32_t(2)); }); });
(void)({ const Value t130394 = P15_59524; ({ const Value t130395[] = {({ const Value t130396[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_838, undefined, t130396, uint32_t(3)); }), TX(152)}; invoke(t130394, NM(116), SITE(80920), t130395, uint32_t(2)); }); });
(void)({ const Value t130397 = P15_59524; ({ const Value t130398[] = {({ const Value t130399[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_837, undefined, t130399, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t130397, NM(116), SITE(80921), t130398, uint32_t(2)); }); });
(void)({ const Value t130400[] = {P15_59524, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent4_846, undefined, t130400, uint32_t(6)); });
(void)({ const Value t130401 = P15_59524; ({ const Value t130402[] = {TX(9720), Value(0.5), TX(70), Value(0.7)}; invoke(t130401, NM(117), SITE(80922), t130402, uint32_t(4)); }); });
(void)({ const Value t130403[] = {P15_59524, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror2_850, undefined, t130403, uint32_t(5)); });
return undefined;
}
// rocker 31562
Value w9007(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59835 = c[0]; Value x_59836 = c[1]; Value y_59837 = c[2]; Value t132523 = c[3]; if (t132523.undef()) t132523 = Value(2.6); Value w_59838 = t132523; Value t132524 = c[4]; if (t132524.undef()) t132524 = Value(4.2); Value h4_59839 = t132524; Value t132525 = c[5]; if (t132525.undef()) t132525 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face7_59840 = t132525; 
(void)({ const Value t132526 = P15_59835; ({ const Value t132527[] = {({ const Value t132528[] = {x_59836, y_59837, w_59838, h4_59839, Value(0.3)}; call(G.box5_806, undefined, t132528, uint32_t(5)); }), TX(70)}; invoke(t132526, NM(116), SITE(81749), t132527, uint32_t(2)); }); });
(void)({ const Value t132529 = P15_59835; ({ const Value t132530[] = {({ const Value t132531[] = {x_59836, y_59837, w_59838, h4_59839, Value(0.3)}; call(G.box5_806, undefined, t132531, uint32_t(5)); }), Value(0.3), TX(152), Value(0.85)}; invoke(t132529, NM(117), SITE(81750), t132530, uint32_t(4)); }); });
(void)({ const Value t132532 = P15_59835; ({ const Value t132533[] = {({ const Value t132534[] = {x_59836, y_59837, Value((num(w_59838) - 0.9)), Value((num(h4_59839) - 1.0)), Value(0.2)}; call(G.box5_806, undefined, t132534, uint32_t(5)); }), Value((num(y_59837) - (num(h4_59839) / 2.0))), add(y_59837, Value((num(h4_59839) / 2.0))), listed({listed({Value(0.0), face7_59840, Value(0.5)}), listed({Value(0.5), face7_59840}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t132532, NM(127), SITE(81751), t132533, uint32_t(4)); }); });
return undefined;
}
// draw 35252
Value w9167(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60928 = c[0]; Value L5_60929 = c[1]; Value X_60930 = c[2]; 
const Value t139291 = listOf(({ const Value t139290[] = {P15_60928, L5_60929, X_60930, made(SHAPE(1487), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain_938, undefined, t139290, uint32_t(4)); })); Value x_60931 = element(t139291, 0.0); Value y_60932 = element(t139291, 1.0);
(void)({ const Value t139292[] = {P15_60928, ({ const Value t139293[] = {Value((num(x_60931) * 0.6)), Value(0.0), Value((num(x_60931) * 0.36)), Value((num(y_60932) - 3.0))}; call(G.two3_935, undefined, t139293, uint32_t(4)); }), Value(0.24)}; call(G.fold_928, undefined, t139292, uint32_t(3)); });
return undefined;
}
// draw 35415
Value w9187(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61040 = c[0]; Value L5_61041 = c[1]; Value X_61042 = c[2]; 
const Value t139539 = listOf(({ const Value t139538[] = {P15_61040, L5_61041, X_61042, made(SHAPE(1479), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap_926, undefined, t139538, uint32_t(4)); })); Value x_61043 = element(t139539, 0.0); Value y_61044 = element(t139539, 1.0);
(void)({ const Value t139540[] = {P15_61040, ({ const Value t139541[] = {Value((num(x_61043) * 1.1)), Value(0.0), Value((num(x_61043) * 0.92)), y_61044, Value(3.0)}; call(G.between_937, undefined, t139541, uint32_t(5)); }), Value(0.0), y_61044, Value(0.07)}; call(G.raise_929, undefined, t139540, uint32_t(5)); });
(void)({ const Value t139542[] = {P15_61040, ({ const Value t139543[] = {Value((num(x_61043) * 1.4)), Value(0.0), Value((num(x_61043) * 1.34)), y_61044, Value(5.0)}; call(G.two3_935, undefined, t139543, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_928, undefined, t139542, uint32_t(4)); });
(void)({ const Value t139544[] = {P15_61040, Value((num(x_61043) * 1.42)), Value((num(x_61043) * 1.4)), Value(0.0), add(L5_61041, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(1475), {Value(5.0)})}; call(G.wing2_924, undefined, t139544, uint32_t(8)); });
Value w_61045 = ({ const Value t139545[] = {Value((num(L5_61041) * 0.4))}; call(X_61042, undefined, t139545, uint32_t(1)); }); double a2_61046 = (num(w_61045) * 0.185); double b_61047 = (num(w_61045) * 0.12); double c2_61048 = (num(L5_61041) * 0.22); double d_61049 = (num(L5_61041) * 0.7);
(void)({ const Value t139546[] = {P15_61040, Value(a2_61046), Value(b_61047), Value(c2_61048), Value(d_61049), Value((-3.4)), Value(2.4), made(SHAPE(1488), {Value(2.0), Value((num(L5_61041) * 0.36))})}; call(G.swell_923, undefined, t139546, uint32_t(8)); });
(void)({ const Value t139547 = P15_61040; ({ const Value t139548[] = {glue({TX(89), ({ const Value t139549[] = {Value(((-num(w_61045)) * 0.42))}; call(G.N3_922, undefined, t139549, uint32_t(1)); }), TX(11327), ({ const Value t139550[] = {Value(((-num(w_61045)) * 0.39))}; call(G.N3_922, undefined, t139550, uint32_t(1)); }), TX(1), ({ const Value t139551[] = {Value((num(L5_61041) * 0.07))}; call(G.N3_922, undefined, t139551, uint32_t(1)); }), TX(125), ({ const Value t139552[] = {Value((num(L5_61041) * 0.13))}; call(G.N3_922, undefined, t139552, uint32_t(1)); }), TX(67), ({ const Value t139553[] = {Value((num(w_61045) * 0.39))}; call(G.N3_922, undefined, t139553, uint32_t(1)); }), TX(1), ({ const Value t139554[] = {Value((num(L5_61041) * 0.07))}; call(G.N3_922, undefined, t139554, uint32_t(1)); }), TX(69), ({ const Value t139555[] = {Value((num(w_61045) * 0.42))}; call(G.N3_922, undefined, t139555, uint32_t(1)); }), TX(11328)}), TX(70), Value(0.94)}; invoke(t139547, NM(116), SITE(84224), t139548, uint32_t(3)); }); });
Value D11_61050 = glue({TX(89), ({ const Value t139556[] = {Value((-a2_61046))}; call(G.N3_922, undefined, t139556, uint32_t(1)); }), TX(1), ({ const Value t139557[] = {Value(c2_61048)}; call(G.N3_922, undefined, t139557, uint32_t(1)); }), TX(69), ({ const Value t139558[] = {Value((-b_61047))}; call(G.N3_922, undefined, t139558, uint32_t(1)); }), TX(1), ({ const Value t139559[] = {Value(d_61049)}; call(G.N3_922, undefined, t139559, uint32_t(1)); }), TX(69), ({ const Value t139560[] = {Value(b_61047)}; call(G.N3_922, undefined, t139560, uint32_t(1)); }), TX(1), ({ const Value t139561[] = {Value(d_61049)}; call(G.N3_922, undefined, t139561, uint32_t(1)); }), TX(69), ({ const Value t139562[] = {Value(a2_61046)}; call(G.N3_922, undefined, t139562, uint32_t(1)); }), TX(1), ({ const Value t139563[] = {Value(c2_61048)}; call(G.N3_922, undefined, t139563, uint32_t(1)); }), TX(91)});
(void)({ const Value t139564 = P15_61040; ({ const Value t139565[] = {D11_61050, Value(c2_61048), Value(d_61049), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.16), TX(70), Value(0.24)}), listed({Value(0.6), TX(70), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t139564, NM(127), SITE(84225), t139565, uint32_t(4)); }); });
(void)({ const Value t139566 = P15_61040; ({ const Value t139567[] = {D11_61050, Value(0.5), TX(70), Value(0.5)}; invoke(t139566, NM(117), SITE(84226), t139567, uint32_t(4)); }); });
(void)({ const Value t139568[] = {P15_61040, glue({TX(89), ({ const Value t139569[] = {Value((a2_61046 + 0.8))}; call(G.N3_922, undefined, t139569, uint32_t(1)); }), TX(1), ({ const Value t139570[] = {Value(c2_61048)}; call(G.N3_922, undefined, t139570, uint32_t(1)); }), TX(69), ({ const Value t139571[] = {Value((b_61047 + 0.8))}; call(G.N3_922, undefined, t139571, uint32_t(1)); }), TX(1), ({ const Value t139572[] = {Value(d_61049)}; call(G.N3_922, undefined, t139572, uint32_t(1)); })}), Value(0.34), Value(1.0)}; call(G.fold_928, undefined, t139568, uint32_t(4)); });
return undefined;
}
// f 35671
Value w9234(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61254 = c[0]; Value col_61255 = c[1]; Value t139987 = c[2]; if (t139987.undef()) t139987 = Value(1.0); Value a2_61256 = t139987; Value t139988 = c[3]; if (t139988.undef()) t139988 = Value(0.0); Value o_61257 = t139988; 
(void)({ const Value t139989 = get(self, NM(892), SITE(84318)); ({ const Value t139990[] = {({ const Value t139991 = self; ({ const Value t139992[] = {t_61254, Value(true), o_61257}; invoke(t139991, NM(473), SITE(84319), t139992, uint32_t(3)); }); }), col_61255, a2_61256}; invoke(t139989, NM(116), SITE(84320), t139990, uint32_t(3)); }); });
return undefined;
}
// door 36333
Value w9295(const Call& c) { (void)c;     Value D11_61534 = c[0]; 
(void)({ const Value t140925 = D11_61534; ({ const Value t140926[] = {TX(11423), Value(0.4), TX(70), Value(0.8)}; invoke(t140925, NM(117), SITE(84804), t140926, uint32_t(4)); }); });
{ double b_61535 = 3.0;
for (; (b_61535 < 60.0); (void)(b_61535 = (b_61535 + 6.0))) {
(void)({ const Value t140928 = D11_61534; ({ const Value t140929[] = {({ const Value t140930 = D11_61534; ({ const Value t140931[] = {Value(b_61535), Value(1.7), Value(0.5)}; invoke(t140930, NM(15), SITE(84805), t140931, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t140928, NM(116), SITE(84806), t140929, uint32_t(2)); }); });
} }
(void)({ const Value t140932 = D11_61534; ({ const Value t140933[] = {({ const Value t140934 = D11_61534; ({ const Value t140935[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t140934, NM(488), SITE(84807), t140935, uint32_t(5)); }); }), TX(70)}; invoke(t140932, NM(116), SITE(84808), t140933, uint32_t(2)); }); });
(void)({ const Value t140936 = D11_61534; ({ const Value t140937[] = {TX(11424), Value(1.2), TX(59), Value(0.9), Value(2.0)}; invoke(t140936, NM(117), SITE(84809), t140937, uint32_t(5)); }); });
(void)({ const Value t140938 = D11_61534; ({ const Value t140939[] = {TX(11425), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t140938, NM(48), SITE(84810), t140939, uint32_t(4)); }); });
{ double i_61536 = 0.0;
for (; (i_61536 < 9.0); (i_61536 = (i_61536 + 1.0))) {
(void)({ const Value t140941 = D11_61534; ({ const Value t140942[] = {listed({listed({Value((8.0 + (i_61536 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_61536 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t140941, NM(117), SITE(84811), t140942, uint32_t(4)); }); });
} }
return undefined;
}
// function 36359
Value w9298(const Call& c) { (void)c;   const Value r4_61540 = c.fn->held_()[0];  Value q2_61543 = c[0]; Value i_61544 = c[1]; 
return listed({({ Value t140968 = element(r4_61540, 0.0); add(t140968, Value((3.2 * std::cos((num(i_61544) * 0.628))))); }), ({ Value t140969 = element(r4_61540, 1.0); add(t140969, Value((3.2 * std::sin((num(i_61544) * 0.628))))); })});
}
// halves 38063
Value w9404(const Call& c) { (void)c;     Value s2_61949 = c[0]; Value draw5_61950 = c[1]; 
double w_61951 = (num(add(s2_61949, Value(1.0))) / 2.0);
if ((w_61951 > 0.005)) {
(void)({ const Value t142539[] = {Value(1.0), Value(w_61951)}; call(draw5_61950, undefined, t142539, uint32_t(2)); });
}
if ((w_61951 < 0.995)) {
(void)({ const Value t142540[] = {Value((-1.0)), Value((1.0 - w_61951))}; call(draw5_61950, undefined, t142540, uint32_t(2)); });
}
return undefined;
}
// over3 40474
Value w9576(const Call& c) { (void)c;     Value first4_62839 = c[0]; 
return Value(function(w9577, "", 9, {first4_62839}, 2));
}
// function 41395
Value w9716(const Call& c) { (void)c;     Value x_63392 = c[0]; 
return listed({listed({x_63392, Value(0.0)}), listed({x_63392, Value(16.3)})});
}
// heap 43790
Value w9891(const Call& c) { (void)c;     Value K2_64471 = c[0]; Value i_64472 = c[1]; Value T6_64473 = c[2]; 
Value P15_64474 = f419(K2_64471, T6_64473, made(SHAPE(1553), {Value(1.0), Value(0.0)})); double h4_64475 = (62.0 + (26.0 * num(({ const Value t149120 = T6_64473; ({ const Value t149121[] = {Value(1.0)}; invoke(t149120, NM(61), SITE(90176), t149121, uint32_t(1)); }); })))); double W9_64476 = (270.0 + (90.0 * num(({ const Value t149122 = T6_64473; ({ const Value t149123[] = {Value(2.0)}; invoke(t149122, NM(61), SITE(90177), t149123, uint32_t(1)); }); })))); Value l_64477 = listed({listed({Value((-W9_64476)), Value((-14.0))}), listed({Value(((-W9_64476) * 0.72)), Value((h4_64475 * 0.28))}), listed({Value(((-W9_64476) * 0.55)), Value((h4_64475 * 0.3))}), listed({Value(((-W9_64476) * 0.3)), Value((h4_64475 * 0.82))}), listed({Value(((-W9_64476) * 0.2)), Value((h4_64475 * 0.97))}), listed({Value((-20.0)), Value(h4_64475)}), listed({Value((W9_64476 * 0.16)), Value(h4_64475)}), listed({Value((W9_64476 * 0.34)), Value((h4_64475 * 0.7))}), listed({Value((W9_64476 * 0.5)), Value((h4_64475 * 0.66))}), listed({Value((W9_64476 * 0.76)), Value((h4_64475 * 0.2))}), listed({Value(W9_64476), Value((-14.0))})});
(void)({ const Value t149124 = P15_64474; ({ const Value t149125[] = {l_64477, ({ const Value t149126 = K2_64471; ({ const Value t149127[] = {({ const Value t149128 = K2_64471; ({ const Value t149129[] = {({ const Value t149130 = K2_64471; ({ const Value t149131[] = {get(i_64472, NM(522), SITE(90178)), ({ const Value t149132 = K2_64471; ({ const Value t149133[] = {({ const Value t149134 = get(K2_64471, NM(207), SITE(90179)); ({ const Value t149135[] = {listed({Value(98.0), Value(111.0), Value(74.0)})}; invoke(t149134, NM(193), SITE(90180), t149135, uint32_t(1)); }); })}; invoke(t149132, NM(512), SITE(90181), t149133, uint32_t(1)); }); })}; invoke(t149130, NM(372), SITE(90182), t149131, uint32_t(2)); }); }), get(get(K2_64471, NM(207), SITE(90183)), NM(104), SITE(90184)), Value((0.5 * (1.0 - num(get(get(K2_64471, NM(207), SITE(90185)), NM(502), SITE(90186))))))}; invoke(t149128, NM(480), SITE(90187), t149129, uint32_t(3)); }); })}; invoke(t149126, NM(479), SITE(90188), t149127, uint32_t(1)); }); })}; invoke(t149124, NM(487), SITE(90189), t149125, uint32_t(2)); }); });
(void)({ const Value t149136 = P15_64474; ({ const Value t149137[] = {listed({listed({Value((W9_64476 * 0.16)), Value(h4_64475)}), listed({Value((W9_64476 * 0.34)), Value((h4_64475 * 0.7))}), listed({Value((W9_64476 * 0.5)), Value((h4_64475 * 0.66))}), listed({Value((W9_64476 * 0.76)), Value((h4_64475 * 0.2))}), listed({Value(W9_64476), Value((-14.0))}), listed({Value((W9_64476 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t149136, NM(215), SITE(90190), t149137, uint32_t(2)); }); });
(void)({ const Value t149138 = P15_64474; ({ const Value t149139[] = {listed({listed({listed({Value(((-W9_64476) * 0.72)), Value((h4_64475 * 0.2))}), listed({Value(((-W9_64476) * 0.1)), Value((h4_64475 * 0.5))}), listed({Value((W9_64476 * 0.3)), Value((h4_64475 * 0.5))})}), listed({listed({Value((W9_64476 * 0.5)), Value((h4_64475 * 0.4))}), listed({Value(((-W9_64476) * 0.05)), Value((h4_64475 * 0.72))}), listed({Value(((-W9_64476) * 0.2)), Value((h4_64475 * 0.95))})})}), ({ const Value t149140 = K2_64471; ({ const Value t149141[] = {({ const Value t149142 = K2_64471; ({ const Value t149143[] = {get(i_64472, NM(522), SITE(90191)), ({ const Value t149144 = get(K2_64471, NM(207), SITE(90192)); ({ const Value t149145[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t149144, NM(193), SITE(90193), t149145, uint32_t(1)); }); })}; invoke(t149142, NM(372), SITE(90194), t149143, uint32_t(2)); }); }), Value(0.8)}; invoke(t149140, NM(479), SITE(90195), t149141, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T6_64473, NM(302), SITE(90196))))))}; invoke(t149138, NM(210), SITE(90197), t149139, uint32_t(3)); }); });
double k_64478 = double(i32((num(({ const Value t149146 = T6_64473; ({ const Value t149147[] = {Value(3.0)}; invoke(t149146, NM(61), SITE(90198), t149147, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_64479 = (-6.0);
if ((k_64478 == 0.0)) {
{
(void)({ const Value t149148 = P15_64474; ({ const Value t149149[] = {listed({listed({Value((a2_64479 - 28.0)), Value(h4_64475)}), listed({Value(a2_64479), Value((h4_64475 + 50.0))})}), listed({listed({Value((a2_64479 + 28.0)), Value(h4_64475)}), listed({Value(a2_64479), Value((h4_64475 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t149148, NM(497), SITE(90199), t149149, uint32_t(5)); }); });
(void)({ const Value t149150 = P15_64474; ({ const Value t149151[] = {listed({listed({listed({Value((a2_64479 - 28.0)), Value(h4_64475)}), listed({Value(a2_64479), Value((h4_64475 + 50.0))}), listed({Value((a2_64479 + 28.0)), Value(h4_64475)}), listed({Value((a2_64479 - 28.0)), Value(h4_64475)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T6_64473, NM(302), SITE(90200))))))}; invoke(t149150, NM(210), SITE(90201), t149151, uint32_t(3)); }); });
}
} else {
if ((k_64478 == 1.0)) {
{
(void)({ const Value t149152 = P15_64474; ({ const Value t149153[] = {listed({listed({Value((a2_64479 - 8.0)), Value((h4_64475 - 2.0))}), listed({Value((a2_64479 - 8.6)), Value((h4_64475 + 15.0))}), listed({Value((a2_64479 + 8.0)), Value((h4_64475 + 14.0))}), listed({Value((a2_64479 + 8.4)), Value((h4_64475 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t149152, NM(487), SITE(90202), t149153, uint32_t(2)); }); });
}
} else {
{
Value q2_64480 = Value(array());
{ double e_64481 = 0.0;
for (; (e_64481 <= 26.0); (e_64481 = (e_64481 + 1.0))) {
{
double u_64482 = (e_64481 / 26.0);
(void)({ const Value t149155 = q2_64480; ({ const Value t149156[] = {listed({Value(((a2_64479 - 21.0) + (42.0 * u_64482))), Value(((h4_64475 + 3.0) + ((15.0 * std::fabs(std::sin((u_64482 * 7.2)))) * (0.4 + (0.6 * u_64482)))))})}; invoke(t149155, NM(2), SITE(90203), t149156, uint32_t(1)); }); });
}
} }
(void)({ const Value t149157 = P15_64474; ({ const Value t149158[] = {listed({q2_64480, ({ const Value t149159 = q2_64480; ({ const Value t149160[] = {Value(function(w9892, "", 1, {}, 2))}; invoke(t149159, NM(16), SITE(90204), t149160, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64473, NM(302), SITE(90205))))))}; invoke(t149157, NM(210), SITE(90206), t149158, uint32_t(3)); }); });
(void)({ const Value t149161 = P15_64474; ({ const Value t149162[] = {listed({listed({listed({Value((a2_64479 - 14.0)), Value(h4_64475)}), listed({Value((a2_64479 - 14.0)), Value((h4_64475 + 11.0))})}), listed({listed({Value((a2_64479 + 2.0)), Value(h4_64475)}), listed({Value((a2_64479 + 2.0)), Value((h4_64475 + 10.0))})}), listed({listed({Value((a2_64479 + 17.0)), Value(h4_64475)}), listed({Value((a2_64479 + 17.0)), Value((h4_64475 + 15.0))})})}), get(P15_64474, NM(190), SITE(90207)), Value(0.7)}; invoke(t149161, NM(210), SITE(90208), t149162, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K2_64471, NM(207), SITE(90209)), NM(577), SITE(90210)), Value((-4.0)), 1) && less(get(T6_64473, NM(302), SITE(90211)), Value(0.3), 1))) {
{ double e_64485 = 0.0;
for (; (e_64485 < 5.0); (e_64485 = (e_64485 + 1.0))) {
{
(void)({ Value t149168 = get(K2_64471, NM(186), SITE(90213)); ({ const Value t149167 = ({ const Value t149164 = T6_64473; ({ const Value t149165[] = {({ Value t149166 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t149166, Jmod(e_64485, 3.0)); })}; invoke(t149164, NM(484), SITE(90212), t149165, uint32_t(1)); }); }); set(t149168, NM(27), t149167, SITE(90214)); t149167; }); });
(void)({ const Value t149169 = get(K2_64471, NM(186), SITE(90215)); ({ const Value t149170[] = {({ const Value t149171 = P15_64474; ({ const Value t149172[] = {Value(({ double t149174 = ((-40.0) + (e_64485 * 13.0)); (t149174 + (5.0 * std::sin(({ double t149173 = (num(get(K2_64471, NM(507), SITE(90216))) * 0.05); (t149173 + (e_64485 * 2.0)); })))); }))}; invoke(t149171, NM(481), SITE(90217), t149172, uint32_t(1)); }); }), ({ const Value t149175 = P15_64474; ({ const Value t149176[] = {Value((h4_64475 + 1.8))}; invoke(t149175, NM(485), SITE(90218), t149176, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T6_64473, NM(302), SITE(90219)))))), Value(Jmax(1.5, (1.8 * num(get(T6_64473, NM(302), SITE(90220))))))}; invoke(t149169, NM(46), SITE(90221), t149170, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t149177 = P15_64474; ({ const Value t149178[] = {Value(a2_64479), Value((h4_64475 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t149177, NM(498), SITE(90222), t149178, uint32_t(5)); }); });
return undefined;
}
// tanks 45194
Value w9992(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65328 = c[0]; Value r4_65329 = c[1]; Value s2_65330 = c[2]; 
double n3_65331 = (3.0 + double(i32((num(({ const Value t151680[] = {Value(2.0)}; call(r4_65329, undefined, t151680, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_65332 = 0.0;
for (; (e_65332 < n3_65331); (e_65332 = (e_65332 + 1.0))) {
{
double w_65333 = (15.0 + (7.0 * num(({ const Value t151682[] = {s2_65330, Value(e_65332)}; call(G.hash_268, undefined, t151682, uint32_t(2)); })))); double a2_65334 = ((e_65332 - (n3_65331 / 2.0)) * 23.0); double h4_65335 = (11.0 + (5.0 * num(({ const Value t151683[] = {s2_65330, Value(e_65332), Value(1.0)}; call(G.hash_268, undefined, t151683, uint32_t(3)); }))));
(void)({ const Value t151684 = P15_65328; ({ const Value t151685[] = {Value(a2_65334), Value((-1.0)), Value(w_65333), Value((h4_65335 + 1.0)), ({ Value t151687 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t151687, double(i32((num(({ const Value t151686[] = {s2_65330, Value(e_65332), Value(2.0)}; call(G.hash_268, undefined, t151686, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t151684, NM(496), SITE(91700), t151685, uint32_t(5)); }); });
(void)({ const Value t151688 = P15_65328; ({ const Value t151689[] = {listed({listed({listed({Value(a2_65334), Value(h4_65335)}), listed({Value((a2_65334 + w_65333)), Value(h4_65335)})}), listed({listed({Value((a2_65334 + (w_65333 * 0.2))), Value(0.0)}), listed({Value((a2_65334 + (w_65333 * 0.7))), Value(h4_65335)})})}), get(P15_65328, NM(190), SITE(91701)), Value(0.7)}; invoke(t151688, NM(210), SITE(91702), t151689, uint32_t(3)); }); });
}
} }
(void)({ const Value t151690 = P15_65328; ({ const Value t151691[] = {listed({listed({listed({Value(((-n3_65331) * 11.5)), Value(2.0)}), listed({Value((n3_65331 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t151690, NM(210), SITE(91703), t151691, uint32_t(3)); }); });
return undefined;
}
// function 45789
Value w10045(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65561 = c.fn->held_()[0];  Value K2_65562 = c[0]; Value i_65563 = c[1]; Value T6_65564 = c[2]; 
if (truthy(({ const Value t152142[] = {K2_65562, i_65563, get(i_65563, NM(522), SITE(92004))}; call(G.wet2_1372, undefined, t152142, uint32_t(3)); }))) {
(void)({ const Value t152143 = G.sights3_1321; const Value t152144 = element(t152143, k_65561); ({ const Value t152145[] = {K2_65562, i_65563, T6_65564}; call(t152144, t152143, t152145, uint32_t(3)); }); });
}
return undefined;
}
// species 47272
Value w10161(const Call& c) { (void)c;     Value r4_66150 = c[0]; 
return (less(r4_66150, Value(0.74), 0) ? listed({TX(499), Value(13.0), Value(25.0)}) : (less(r4_66150, Value(0.93), 0) ? listed({TX(225), Value(11.0), Value(19.0)}) : listed({TX(24), Value(1.5), Value(3.5)})));
}
// snowAt 48251
Value w10177(const Call& c) { (void)c;     Value land3_66173 = c[0]; Value day17_66174 = c[1]; 
return (truthy(get(land3_66173, NM(486), SITE(92935))) ? ({ const Value t153641 = land3_66173; ({ const Value t153642[] = {day17_66174}; invoke(t153641, NM(486), SITE(92934), t153642, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_66174) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// clearWall 48514
Value w10196(const Call& c) { Globals& G = *now_; (void)c;     Value w_66229 = c[0]; Value from4_66230 = c[1]; 
return Value(less(({ const Value t153730[] = {get(w_66229, NM(516), SITE(93005)), Value(4812.0), Value(std::floor((num(from4_66230) / 400.0)))}; call(G.hash_268, undefined, t153730, uint32_t(3)); }), Value(0.4), 0));
}
// constructor 48774
Value w10216(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_66284 = c[0]; Value land3_66285 = c[1]; 
(void)({ const Value t153787 = w_66284; set(self, NM(4), t153787, SITE(93039)); t153787; });
(void)({ const Value t153788 = land3_66285; set(self, NM(104), t153788, SITE(93040)); t153788; });
(void)({ const bool t153789 = (equal(get(get(w_66284, NM(104), SITE(93041)), NM(80), SITE(93042)), TX(191)) && !truthy(get(w_66284, NM(457), SITE(93043)))); set(self, NM(548), Value(t153789), SITE(93044)); t153789; });
(void)({ const Value t153790 = listed({construct(global(NM(653), SITE(93045)), nullptr, uint32_t(0)), construct(global(NM(653), SITE(93046)), nullptr, uint32_t(0))}); set(self, NM(329), t153790, SITE(93047)); t153790; });
(void)({ const Value t153791 = listed({construct(global(NM(653), SITE(93048)), nullptr, uint32_t(0)), construct(global(NM(653), SITE(93049)), nullptr, uint32_t(0)), construct(global(NM(653), SITE(93050)), nullptr, uint32_t(0)), construct(global(NM(653), SITE(93051)), nullptr, uint32_t(0))}); set(self, NM(365), t153791, SITE(93052)); t153791; });
(void)({ const Value t153792 = (truthy(get(self, NM(548), SITE(93054))) ? construct(global(NM(306), SITE(93053)), nullptr, uint32_t(0)) : G.WHEELS_1516); set(self, NM(1564), t153792, SITE(93055)); t153792; });
return self;
}
// spot 48949
Value w10245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_66437 = c[0]; Value side8_66438 = c[1]; Value town2_66439 = c[2]; 
return ({ const Value t154120[] = {({ Value t154122 = get(self, NM(365), SITE(93285)); element(t154122, ({ double t154121 = (less(side8_66438, Value(0.0), 1) ? 1.0 : 0.0); (t154121 + (truthy(town2_66439) ? 2.0 : 0.0)); })); }), n3_66437, Value(function(w10246, "", 0, {town2_66439, side8_66438, n3_66437, self}, 2))}; call(G.keep_1522, undefined, t154120, uint32_t(3)); });
}
// clamp6 49121
Value w10271(const Call& c) { (void)c;     Value x_66550 = c[0]; Value t154388 = c[1]; if (t154388.undef()) t154388 = Value(0.0); Value a2_66551 = t154388; Value t154389 = c[2]; if (t154389.undef()) t154389 = Value(1.0); Value b_66552 = t154389; 
return (less(x_66550, a2_66551, 0) ? a2_66551 : (less(x_66550, b_66552, 1) ? b_66552 : x_66550));
}
// function 49342
Value w10290(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_66683 = c.fn->held_()[0]; const Value b_66684 = c.fn->held_()[1];  Value i_66685 = c[0]; 
return Value((((equal(get(i_66685, NM(83), SITE(93587)), TX(54)) || equal(get(i_66685, NM(83), SITE(93588)), TX(55))) && ({ Value t154602 = get(i_66685, NM(103), SITE(93589)); less(t154602, Value((num(a2_66683) - G.APART_1554)), 1); })) && ({ Value t154603 = get(i_66685, NM(103), SITE(93590)); less(t154603, add(b_66684, Value(G.APART_1554)), 0); })));
}
// lushOf 50208
Value w10367(const Call& c) { Globals& G = *now_; (void)c;     Value id_67080 = c[0]; Value doy_67081 = c[1]; Value el2_67082 = c[2]; Value here3_67083 = c[3]; Value t155241 = c[4]; if (t155241.undef()) t155241 = Value(0.0); Value up6_67084 = t155241; 
if ((!truthy(element(G.LANDS_1593, id_67080)) || less(el2_67082, Value(0.08), 0))) {
return G.NONE3_1597;
}
Value d_67085 = (less(doy_67081, Value(170.0), 0) ? Value((num(doy_67081) - (28.0 * num(({ const Value t155242[] = {up6_67084, Value(800.0), Value(1900.0)}; call(G.ease_267, undefined, t155242, uint32_t(3)); }))))) : doy_67081);
double i_67086 = 0.0;
while ((({ double t155243 = i_67086; (t155243 < (num(lengthOf(G.YEAR_1594, SITE(94067))) - 1.0)); }) && less(d_67085, element(({ Value t155244 = G.YEAR_1594; element(t155244, (i_67086 + 1.0)); }), 0.0), 3))) {
(i_67086 = (i_67086 + 1.0));
}
Value a2_67087 = ({ Value t155245 = G.YEAR_1594; element(t155245, i_67086); }); Value b_67088 = ({ Value t155247 = G.YEAR_1594; element(t155247, ({ double t155246 = (i_67086 + 1.0); Jmin(t155246, (num(lengthOf(G.YEAR_1594, SITE(94068))) - 1.0)); })); }); double t_67089 = ((less(d_67085, element(a2_67087, 0.0), 0) || equal(a2_67087, b_67088)) ? 0.0 : ({ double t155249 = (num(d_67085) - num(element(a2_67087, 0.0))); (t155249 / ({ Value t155248 = element(b_67088, 0.0); (num(t155248) - num(element(a2_67087, 0.0))); })); }));
Value wet7_67090 = ({ const Value t155250[] = {({ const Value t155251 = get(here3_67083, NM(542), SITE(94069)); truthy(t155251) ? t155251 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.ease_267, undefined, t155250, uint32_t(3)); }); double sun_67091 = ({ double t155256 = ({ Value t155255 = ({ const Value t155252[] = {el2_67082, Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t155252, uint32_t(3)); }); (num(t155255) * (1.0 - num(({ const Value t155253[] = {({ const Value t155254 = get(here3_67083, NM(551), SITE(94070)); truthy(t155254) ? t155254 : Value(0.0); }), Value(0.35), Value(0.85)}; call(G.ease_267, undefined, t155253, uint32_t(3)); })))); }); (t155256 * (1.0 - num(wet7_67090))); }); double grey2_67092 = ({ double t155261 = ({ double t155259 = ((1.0 - sun_67091) * num(({ const Value t155257[] = {el2_67082, Value(0.1), Value(0.45)}; call(G.ease_267, undefined, t155257, uint32_t(3)); }))); (t155259 * num(({ const Value t155258[] = {d_67085, Value(80.0), Value(120.0)}; call(G.ease_267, undefined, t155258, uint32_t(3)); }))); }); (t155261 * (1.0 - num(({ const Value t155260[] = {d_67085, Value(230.0), Value(310.0)}; call(G.ease_267, undefined, t155260, uint32_t(3)); })))); });
return ({ const Value t155262 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t155263[] = {Value(function(w10368, "", 1, {Value(sun_67091), a2_67087, b_67088, Value(t_67089), Value(grey2_67092), wet7_67090}, 2))}; invoke(t155262, NM(16), SITE(94071), t155263, uint32_t(1)); }); });
}
// glazed 50543
Value w10385(const Call& c) { (void)c;     Value q2_67166 = c[0]; 
return ({ const Value t155358 = ({ const Value t155356 = get(q2_67166, NM(129), SITE(94097)); !truthy(t155356) ? t155356 : Value(!truthy(get(q2_67166, NM(294), SITE(94098)))); }); !truthy(t155358) ? t155358 : ({ const Value t155357 = get(q2_67166, NM(127), SITE(94099)); truthy(t155357) ? t155357 : get(q2_67166, NM(255), SITE(94100)); }); });
}
// trike 50612
Value w10400(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({get(({ const Value t155407[] = {TX(11810)}; call(G.posed_1663, undefined, t155407, uint32_t(1)); }), NM(817), SITE(94129)), Value(0.0), Value(2.0)})});
}
// now5 51553
bool f10461(Value l_67367, Value was_67364, double ttc_67363) { 
return (less(was_67364, l_67367, 1) && less(Value(ttc_67363), l_67367, 2));
}
// function 51648
Value w10472(const Call& c) { (void)c;   const Value s2_67404 = c.fn->held_()[0];  Value a2_67410 = c[0]; Value b_67411 = c[1]; 
return Value(({ double t155961 = std::fabs((num(get(a2_67410, NM(103), SITE(94581))) - num(s2_67404))); (t155961 - std::fabs((num(get(b_67411, NM(103), SITE(94582))) - num(s2_67404)))); }));
}
// function 51664
Value w10475(const Call& c) { (void)c;     Value q2_67419 = c[0]; 
(void)({ const double t155968 = 0.9; set(q2_67419, NM(66), Value(t155968), SITE(94587)); t155968; });
return undefined;
}
// function 52484
Value w10560(const Call& c) { (void)c;   const double mid6_67731 = num(c.fn->held_()[0]);  Value t_67753 = c[0]; 
return ({ Obj* t156868 = object(2); copyInto(t156868, t_67753); t156868->put(NM(488), ({ Obj* t156869 = object(3); copyInto(t156869, get(t_67753, NM(488), SITE(95462))); t156869->put(NM(7), Value(((2.0 * mid6_67731) - num(get(get(t_67753, NM(488), SITE(95463)), NM(7), SITE(95464)))))); t156869->put(NM(103), Value((-num(get(get(t_67753, NM(488), SITE(95465)), NM(103), SITE(95466)))))); Value{t156869}; })); Value{t156868}; });
}
// do 52842
Value w10597(const Call& c) { (void)c;   const Value T6_67934 = c.fn->held_()[0];  Value q2_67937 = c[0]; 
(void)({ const double t157326 = 1.0; set(q2_67937, NM(66), Value(t157326), SITE(95983)); t157326; });
(void)({ const Value t157327 = get(T6_67934, NM(1454), SITE(95984)); ({ const Value t157328[] = {q2_67937, ({ const Value t157329 = get(T6_67934, NM(1454), SITE(95985)); ({ const Value t157330[] = {Value(2.0)}; invoke(t157329, NM(1445), SITE(95986), t157330, uint32_t(1)); }); }), TX(11841)}; invoke(t157327, NM(2966), SITE(95987), t157328, uint32_t(3)); }); });
return undefined;
}
// end 53683
Value w10678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68385 = c[0]; Value far8_68386 = c[1]; Value t158317 = c[2]; if (t158317.undef()) t158317 = get(get(self, NM(807), SITE(96944)), NM(143), SITE(96945)); Value out10_68387 = t158317; 
Value T6_68388 = get(self, NM(807), SITE(96946)); Value q2_68389 = get(T6_68388, NM(707), SITE(96947));
if ((!truthy(q2_68389) || !less(out10_68387, Value((num(({ Value t158318 = get(q2_68389, NM(126), SITE(96948)); add(t158318, get(q2_68389, NM(302), SITE(96949))); })) - 0.9)), 1))) {
return null;
}
Value nose2_68390 = add(s2_68385, Value((num(get(T6_68388, NM(85), SITE(96950))) / 2.0))); Value w_68391 = ({ const Value t158319[] = {T6_68388}; call(G.halfOf_1802, undefined, t158319, uint32_t(1)); });
{ double X_68392 = std::floor(num(nose2_68390)); Value e_68393 = add(nose2_68390, far8_68386);
for (; less(Value(X_68392), e_68393, 2); (X_68392 = (X_68392 + 1.0))) {
{
Value B14_68394 = ({ const Value t158321 = self; ({ const Value t158322[] = {Value(X_68392)}; invoke(t158321, NM(1851), SITE(96951), t158322, uint32_t(1)); }); });
if (!truthy(B14_68394)) {
continue;
}
double deep4_68395 = ({ Value t158327 = add(({ double t158326 = G.OURS_289; add(Value(t158326), ({ const Value t158323[] = {({ const Value t158324 = get(T6_68388, NM(4), SITE(96952)); ({ const Value t158325[] = {Value(X_68392)}; invoke(t158324, NM(661), SITE(96953), t158325, uint32_t(1)); }); }), out10_68387}; call(G.oursAt_297, undefined, t158323, uint32_t(2)); })); }), w_68391); (num(t158327) - num(get(B14_68394, NM(522), SITE(96954)))); });
if ((deep4_68395 > 0.05)) {
return (({ double t158328 = X_68392; (t158328 < (num(nose2_68390) - 1.2)); }) ? null : made(SHAPE(1663), {Value(Jmax(0.0, (X_68392 - num(nose2_68390)))), get(B14_68394, NM(603), SITE(96955)), Value(deep4_68395)}));
}
}
} }
return null;
}
// brim 55755
Value w10842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69316 = c[0]; Value v_69317 = c[1]; Value t161264 = c[2]; if (t161264.undef()) t161264 = get(self, NM(3045), SITE(100173)); Value far8_69318 = t161264; 
Value g_69319 = ({ const Value t161265 = self; ({ const Value t161266[] = {s2_69316, v_69317}; invoke(t161265, NM(611), SITE(100174), t161266, uint32_t(2)); }); });
if (truthy(({ const Value t161267 = far8_69318; truthy(t161267) ? t161267 : Value(!truthy(get(self, NM(518), SITE(100175)))); }))) {
return g_69319;
}
Value q2_69320 = ({ const Value t161268 = get(self, NM(4), SITE(100176)); ({ const Value t161269[] = {s2_69316}; invoke(t161268, NM(661), SITE(100177), t161269, uint32_t(1)); }); }); Value h4_69321 = ({ const Value t161270[] = {self}; call(G.halfOf_1802, undefined, t161270, uint32_t(1)); });
return Value(Jmax(num(g_69319), ((-((num(({ Value t161273 = add(Value(1.9), get(q2_69320, NM(203), SITE(100178))); add(t161273, ({ const Value t161271 = get(self, NM(518), SITE(100179)); ({ const Value t161272[] = {q2_69320, Value(1.0), Value((2.0 * num(h4_69321)))}; invoke(t161271, NM(450), SITE(100180), t161272, uint32_t(3)); }); })); })) - 0.08) - num(h4_69321))) / 2.4)));
}
// peak 56465
Value w10859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_69565 = c[0]; 
Value p_69566 = ({ const Value t162352 = get(self, NM(2708), SITE(101586)); ({ const Value t162353[] = {i_69565}; invoke(t162352, NM(75), SITE(101587), t162353, uint32_t(1)); }); });
if (!truthy(p_69566)) {
{
if (less(get(get(self, NM(2708), SITE(101588)), NM(111), SITE(101589)), Value(80.0), 1)) {
(void)({ const Value t162354 = get(self, NM(2708), SITE(101590)); invoke(t162354, NM(478), SITE(101591), nullptr, uint32_t(0)); });
}
(void)({ const Value t162355 = get(self, NM(2708), SITE(101592)); ({ const Value t162356[] = {i_69565, (p_69566 = ({ Value t162357 = get(self, NM(1731), SITE(101593)); Value t162358 = get(self, NM(126), SITE(101594)); Value t162359 = get(self, NM(329), SITE(101595)); f932(t162357, t162358, i_69565, t162359, get(self, NM(482), SITE(101596))); }))}; invoke(t162355, NM(76), SITE(101597), t162356, uint32_t(2)); }); });
}
}
return p_69566;
}
// drink 57445
Value w11001(const Call& c) { Globals& G = *now_; (void)c;     Value t_70192 = c[0]; 
Value u_70193 = ({ const Value t163485[] = {t_70192, Value(5.0), Value(1.4)}; call(G.tog_1943, undefined, t163485, uint32_t(3)); });
return made(SHAPE(1709), {({ const Value t163486[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_70193}; call(G.mid2_1944, undefined, t163486, uint32_t(3)); }), G.E_1946, Value(((-0.35) * num(u_70193)))});
}
// drum 57545
Value w11043(const Call& c) { Globals& G = *now_; (void)c;     Value t_70254 = c[0]; 
return made(SHAPE(1716), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t163594[] = {Value(0.0), ({ const Value t163595[] = {Value((num(t_70254) * 13.0))}; call(G.sin4_1932, undefined, t163595, uint32_t(1)); })}; call(G.max4_1935, undefined, t163594, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t163596[] = {Value(0.0), ({ const Value t163597[] = {Value(((num(t_70254) * 13.0) + 2.4))}; call(G.sin4_1932, undefined, t163597, uint32_t(1)); })}; call(G.max4_1935, undefined, t163596, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t163598[] = {Value((num(t_70254) * 6.5))}; call(G.sin4_1932, undefined, t163598, uint32_t(1)); }))))});
}
// sing 57546
Value w11044(const Call& c) { Globals& G = *now_; (void)c;     Value t_70255 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t163599[] = {Value((num(t_70255) * 1.5))}; call(G.sin4_1932, undefined, t163599, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t163600[] = {Value(((num(t_70255) * 1.5) + 0.9))}; call(G.sin4_1932, undefined, t163600, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t163601[] = {Value((num(t_70255) * 2.0))}; call(G.sin4_1932, undefined, t163601, uint32_t(1)); })))))});
}
// itch 57613
Value w11090(const Call& c) { Globals& G = *now_; (void)c;     Value t_70303 = c[0]; 
return made(SHAPE(1741), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t163670[] = {Value((num(t_70303) * 12.0))}; call(G.sin4_1932, undefined, t163670, uint32_t(1)); })))))}), G.E_1946, Value(1.0)});
}
// path 61752
Value w11191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_70645 = c[0]; Value z0_70646 = c[1]; Value x12_70647 = c[2]; Value z1_70648 = c[3]; 
Value G23_70649 = get(get(self, NM(124), SITE(102356)), NM(678), SITE(102357)); Value m3_70650 = get(G.IN_2080, NM(1090), SITE(102358)); Value out10_70651 = Value(array());
if (truthy(({ const Value t164252 = G23_70649; !truthy(t164252) ? t164252 : Value(((({ double t164250 = (num(z0_70646) - num(m3_70650)); (t164250 * (num(z1_70648) - num(m3_70650))); }) < 0.0) || less(({ const Value t164251[] = {Value((num(z0_70646) - num(m3_70650)))}; call(G.abs6_2073, undefined, t164251, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_70652 = ({ const Value t164257 = element(({ const Value t164255 = ({ const Value t164253 = listed({x02_70645, x12_70647, get(get(self, NM(124), SITE(102359)), NM(1084), SITE(102360)), Value((num(element(G23_70649, 0.0)) - 0.4)), add(element(G23_70649, 1.0), Value(0.4))}); ({ const Value t164254[] = {Value(function(w11192, "", 1, {G23_70649, self}, 2))}; invoke(t164253, NM(70), SITE(102361), t164254, uint32_t(1)); }); }); ({ const Value t164256[] = {Value(function(w11193, "", 2, {x02_70645, x12_70647}, 2))}; invoke(t164255, NM(78), SITE(102362), t164256, uint32_t(1)); }); }), 0.0); !t164257.none() ? t164257 : get(get(self, NM(124), SITE(102363)), NM(1084), SITE(102364)); });
(void)({ const Value t164258 = out10_70651; ({ const Value t164259[] = {listed({c2_70652, z0_70646}), listed({c2_70652, z1_70648})}; invoke(t164258, NM(2), SITE(102365), t164259, uint32_t(2)); }); });
}
}
(void)({ const Value t164260 = out10_70651; ({ const Value t164261[] = {listed({x12_70647, z1_70648})}; invoke(t164260, NM(2), SITE(102366), t164261, uint32_t(1)); }); });
return ({ const Value t164262 = out10_70651; ({ const Value t164263[] = {Value(function(w11194, "", 1, {}, 2))}; invoke(t164262, NM(16), SITE(102367), t164263, uint32_t(1)); }); });
}
// constructor 63175
Value w11287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_71109 = c[0]; 
(void)({ const Value t165809 = w_71109; set(self, NM(4), t165809, SITE(103261)); t165809; });
(void)({ const Value t165810 = Value(array()); set(self, NM(117), t165810, SITE(103262)); t165810; });
(void)({ const Value t165811 = null; set(self, NM(532), t165811, SITE(103263)); t165811; });
(void)({ const double t165812 = 0.0; set(self, NM(220), Value(t165812), SITE(103264)); t165812; });
(void)({ const double t165813 = 0.0; set(self, NM(126), Value(t165813), SITE(103265)); t165813; });
(void)({ const Value t165814 = null; set(self, NM(1028), t165814, SITE(103266)); t165814; });
(void)({ const Value t165815 = null; set(self, NM(670), t165815, SITE(103267)); t165815; });
(void)({ const double t165816 = 0.0; set(self, NM(2349), Value(t165816), SITE(103268)); t165816; });
return self;
}
// function 63239
Value w11294(const Call& c) { (void)c;     Value g_71124 = c[0]; 
return get(g_71124, NM(488), SITE(103386));
}
// function 68456
static Sleeper g11437(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71611 = c[0]; 
Value a2_71612 = ({ const Value t168098 = S44_71611; ({ const Value t168099[] = {TX(1135)}; invoke(t168098, NM(1138), SITE(105245), t168099, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168100 = a2_71612; ({ const Value t168101[] = {get(S44_71611, NM(7), SITE(105246)), get(S44_71611, NM(522), SITE(105247))}; invoke(t168100, NM(1136), SITE(105248), t168101, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168102 = a2_71612; ({ const Value t168103[] = {TX(1385), ({ const Value t168104 = S44_71611; ({ const Value t168105[] = {Value(5.0), Value(9.0)}; invoke(t168104, NM(126), SITE(105249), t168105, uint32_t(2)); }); }), made(SHAPE(182), {TX(1667)})}; invoke(t168102, NM(1140), SITE(105250), t168103, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168106 = a2_71612; ({ const Value t168107[] = {TX(929), Value(1.6)}; invoke(t168106, NM(1140), SITE(105251), t168107, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168108 = a2_71612; ({ const Value t168109[] = {TX(929), Value(1.6), made(SHAPE(273), {Value((-num(get(a2_71612, NM(370), SITE(105252)))))})}; invoke(t168108, NM(1140), SITE(105253), t168109, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168110 = a2_71612; ({ const Value t168111[] = {TX(1446), Value(2.5), made(SHAPE(182), {TX(1667)})}; invoke(t168110, NM(1140), SITE(105254), t168111, uint32_t(3)); }); })});
if (truthy(({ const Value t168112 = S44_71611; ({ const Value t168113[] = {Value(0.6)}; invoke(t168112, NM(124), SITE(105255), t168113, uint32_t(1)); }); }))) {
{
Value b_71613 = ({ const Value t168114 = S44_71611; ({ const Value t168115[] = {({ const Value t168116 = S44_71611; ({ const Value t168117[] = {TX(53), TX(1123), TX(1122), TX(1367)}; invoke(t168116, NM(1137), SITE(105256), t168117, uint32_t(4)); }); })}; invoke(t168114, NM(1138), SITE(105257), t168115, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168118 = b_71613; ({ const Value t168119[] = {add(get(S44_71611, NM(7), SITE(105258)), Value(1.0)), get(S44_71611, NM(522), SITE(105259))}; invoke(t168118, NM(1136), SITE(105260), t168119, uint32_t(2)); }); })});
(void)({ const double t168120 = 1.0; set(a2_71612, NM(370), Value(t168120), SITE(105261)); t168120; });
(void)(co_await Each{({ const Value t168121 = b_71613; ({ const Value t168122[] = {TX(635), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t168121, NM(1140), SITE(105262), t168122, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168123 = S44_71611; ({ const Value t168124[] = {({ const Value t168125 = b_71613; ({ const Value t168126[] = {TX(929), Value(3.0), made(SHAPE(273), {({ const Value t168127 = S44_71611; ({ const Value t168128[] = {Value((-1.0)), Value(1.0)}; invoke(t168127, NM(1137), SITE(105263), t168128, uint32_t(2)); }); })})}; invoke(t168125, NM(1140), SITE(105264), t168126, uint32_t(3)); }); }), ({ const Value t168129 = a2_71612; ({ const Value t168130[] = {TX(1213), Value(3.0)}; invoke(t168129, NM(1140), SITE(105265), t168130, uint32_t(2)); }); })}; invoke(t168123, NM(292), SITE(105266), t168124, uint32_t(2)); }); })});
if (truthy(({ const Value t168131 = S44_71611; ({ const Value t168132[] = {Value(0.35)}; invoke(t168131, NM(124), SITE(105267), t168132, uint32_t(1)); }); }))) {
{
Value c2_71614 = ({ const Value t168133 = S44_71611; ({ const Value t168134[] = {TX(1135)}; invoke(t168133, NM(1138), SITE(105268), t168134, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168135 = c2_71614; ({ const Value t168136[] = {add(get(S44_71611, NM(7), SITE(105269)), Value(2.0)), get(S44_71611, NM(522), SITE(105270))}; invoke(t168135, NM(1136), SITE(105271), t168136, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168137 = S44_71611; ({ const Value t168138[] = {({ const Value t168139 = c2_71614; ({ const Value t168140[] = {TX(929), Value(3.0), made(SHAPE(273), {Value((-num(get(b_71613, NM(370), SITE(105272)))))})}; invoke(t168139, NM(1140), SITE(105273), t168140, uint32_t(3)); }); }), ({ const Value t168141 = b_71613; ({ const Value t168142[] = {TX(1383), Value(3.0)}; invoke(t168141, NM(1140), SITE(105274), t168142, uint32_t(2)); }); })}; invoke(t168137, NM(292), SITE(105275), t168138, uint32_t(2)); }); })});
(void)({ const Value t168143 = S44_71611; ({ const Value t168144[] = {({ const Value t168145 = c2_71614; invoke(t168145, NM(143), SITE(105276), nullptr, uint32_t(0)); })}; invoke(t168143, NM(453), SITE(105277), t168144, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t168146 = S44_71611; ({ const Value t168147[] = {({ const Value t168148 = a2_71612; ({ const Value t168149[] = {TX(1568), Value(1.6)}; invoke(t168148, NM(1140), SITE(105278), t168149, uint32_t(2)); }); }), ({ const Value t168150 = b_71613; ({ const Value t168151[] = {TX(1568), Value(1.6)}; invoke(t168150, NM(1140), SITE(105279), t168151, uint32_t(2)); }); })}; invoke(t168146, NM(292), SITE(105280), t168147, uint32_t(2)); }); })});
(void)({ const Value t168152 = S44_71611; ({ const Value t168153[] = {({ const Value t168154 = b_71613; invoke(t168154, NM(143), SITE(105281), nullptr, uint32_t(0)); })}; invoke(t168152, NM(453), SITE(105282), t168153, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t168155 = a2_71612; invoke(t168155, NM(143), SITE(105283), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11437(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11437(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68630
static Sleeper g11450(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71646 = c[0]; 
Value a2_71647 = ({ const Value t168465 = S44_71646; ({ const Value t168466[] = {TX(1123), TX(13)}; invoke(t168465, NM(1138), SITE(105487), t168466, uint32_t(2)); }); }); Value b_71648 = ({ const Value t168467 = S44_71646; ({ const Value t168468[] = {TX(1346), TX(13)}; invoke(t168467, NM(1138), SITE(105488), t168468, uint32_t(2)); }); });
(void)({ const Value t168469 = b_71648; const Value t168471 = get(t168469, NM(7), SITE(105489)); const double t168472 = (num(t168471) - 1.0); set(t168469, NM(7), Value(t168472), SITE(105490)); t168472; });
(void)(co_await Each{({ const Value t168473 = S44_71646; ({ const Value t168474[] = {({ const Value t168475 = a2_71647; ({ const Value t168476[] = {Value((num(get(S44_71646, NM(7), SITE(105491))) - 0.6)), get(S44_71646, NM(522), SITE(105492))}; invoke(t168475, NM(1136), SITE(105493), t168476, uint32_t(2)); }); }), ({ const Value t168477 = b_71648; ({ const Value t168478[] = {add(get(S44_71646, NM(7), SITE(105494)), Value(0.6)), get(S44_71646, NM(522), SITE(105495))}; invoke(t168477, NM(1136), SITE(105496), t168478, uint32_t(2)); }); })}; invoke(t168473, NM(292), SITE(105497), t168474, uint32_t(2)); }); })});
(void)({ const double t168479 = 1.0; set(a2_71647, NM(370), Value(t168479), SITE(105498)); t168479; });
(void)({ const double t168480 = (-1.0); set(b_71648, NM(370), Value(t168480), SITE(105499)); t168480; });
(void)({ const Value t168481 = S44_71646; ({ const Value t168482[] = {TX(1383), Value((-20.0)), a2_71647}; invoke(t168481, NM(1122), SITE(105500), t168482, uint32_t(3)); }); });
{ double i_71649 = 0.0;
for (; (i_71649 < 4.0); (i_71649 = (i_71649 + 1.0))) {
(void)(co_await Each{({ const Value t168484 = S44_71646; ({ const Value t168485[] = {({ const Value t168486 = a2_71647; ({ const Value t168487[] = {(truthy(double(i32(i_71649) & i32(1.0))) ? TX(1383) : TX(1400)), ({ const Value t168488 = S44_71646; ({ const Value t168489[] = {Value(2.0), Value(4.0)}; invoke(t168488, NM(126), SITE(105501), t168489, uint32_t(2)); }); })}; invoke(t168486, NM(1140), SITE(105502), t168487, uint32_t(2)); }); }), ({ const Value t168490 = b_71648; ({ const Value t168491[] = {(truthy(double(i32(i_71649) & i32(1.0))) ? TX(1213) : TX(1383)), ({ const Value t168492 = S44_71646; ({ const Value t168493[] = {Value(2.0), Value(4.0)}; invoke(t168492, NM(126), SITE(105503), t168493, uint32_t(2)); }); })}; invoke(t168490, NM(1140), SITE(105504), t168491, uint32_t(2)); }); })}; invoke(t168484, NM(292), SITE(105505), t168485, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t168494 = S44_71646; ({ const Value t168495[] = {Value(0.6)}; invoke(t168494, NM(124), SITE(105506), t168495, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168496 = S44_71646; ({ const Value t168497[] = {({ const Value t168498 = a2_71647; ({ const Value t168499[] = {TX(1241), Value(2.4)}; invoke(t168498, NM(1140), SITE(105507), t168499, uint32_t(2)); }); }), ({ const Value t168500 = b_71648; ({ const Value t168501[] = {TX(1400), Value(2.4), made(SHAPE(273), {Value(1.0)})}; invoke(t168500, NM(1140), SITE(105508), t168501, uint32_t(3)); }); })}; invoke(t168496, NM(292), SITE(105509), t168497, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168502 = a2_71647; ({ const Value t168503[] = {Value((num(get(b_71648, NM(7), SITE(105510))) - 0.45)), get(S44_71646, NM(522), SITE(105511))}; invoke(t168502, NM(1136), SITE(105512), t168503, uint32_t(2)); }); })});
(void)({ const double t168504 = (-1.0); set(b_71648, NM(370), Value(t168504), SITE(105513)); t168504; });
(void)(co_await Each{({ const Value t168505 = S44_71646; ({ const Value t168506[] = {({ const Value t168507 = a2_71647; ({ const Value t168508[] = {TX(1573), Value(3.5)}; invoke(t168507, NM(1140), SITE(105514), t168508, uint32_t(2)); }); }), ({ const Value t168509 = b_71648; ({ const Value t168510[] = {TX(1573), Value(3.5)}; invoke(t168509, NM(1140), SITE(105515), t168510, uint32_t(2)); }); })}; invoke(t168505, NM(292), SITE(105516), t168506, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168511 = S44_71646; ({ const Value t168512[] = {({ const Value t168513 = a2_71647; ({ const Value t168514[] = {Value(1.0)}; invoke(t168513, NM(143), SITE(105517), t168514, uint32_t(1)); }); }), ({ const Value t168515 = b_71648; ({ const Value t168516[] = {Value(1.0)}; invoke(t168515, NM(143), SITE(105518), t168516, uint32_t(1)); }); })}; invoke(t168511, NM(292), SITE(105519), t168512, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t168517 = S44_71646; ({ const Value t168518[] = {({ const Value t168519 = b_71648; ({ const Value t168520[] = {Value(1.0), made(SHAPE(271), {Value(1.9)})}; invoke(t168519, NM(143), SITE(105520), t168520, uint32_t(2)); }); })}; invoke(t168517, NM(453), SITE(105521), t168518, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168521 = a2_71647; ({ const Value t168522[] = {TX(1386), Value(2.0)}; invoke(t168521, NM(1140), SITE(105522), t168522, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168523 = a2_71647; ({ const Value t168524[] = {TX(1213), Value(3.0)}; invoke(t168523, NM(1140), SITE(105523), t168524, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168525 = a2_71647; ({ const Value t168526[] = {Value(1.0), made(SHAPE(271), {Value(1.8)})}; invoke(t168525, NM(143), SITE(105524), t168526, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w11450(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11450(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// place 70063
Value w11535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1093), SITE(106529)), NM(1145), SITE(106530));
}
// n 70069
Value w11537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71934 = c[0]; Value b_71935 = c[1]; 
return add(a2_71934, Value(({ double t169840 = (num(b_71935) - num(a2_71934)); (t169840 * num(({ const Value t169839 = self; invoke(t169839, NM(61), SITE(106533), nullptr, uint32_t(0)); }))); })));
}
// enter 70142
Value w11545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_71961 = c[0]; Value t169984 = c[1]; if (t169984.undef()) t169984 = ({ const Value t169985 = self; ({ const Value t169986[] = {TX(13), TX(9), TX(78)}; invoke(t169985, NM(1137), SITE(106630), t169986, uint32_t(3)); }); }); Value from4_71962 = t169984; Value t169987 = c[2]; if (t169987.undef()) t169987 = get(self, NM(522), SITE(106631)); Value z_71963 = t169987; 
const Value t169988 = listOf(get(self, NM(545), SITE(106632))); Value a2_71964 = element(t169988, 0.0); Value b_71965 = element(t169988, 1.0); Value P15_71966 = get(self, NM(1145), SITE(106633));
if ((equal(from4_71962, TX(78)) && ({ Value t169989 = get(P15_71966, NM(1083), SITE(106634)); equal(t169989, ({ 0.0; undefined; })); }))) {
(void)(from4_71962 = ({ const Value t169990 = self; ({ const Value t169991[] = {TX(13), TX(9)}; invoke(t169990, NM(1137), SITE(106635), t169991, uint32_t(2)); }); }));
}
if (equal(from4_71962, TX(78))) {
{
(void)({ const Value t169992 = self; ({ const Value t169993[] = {TX(1593), Value((-20.0)), made(SHAPE(288), {get(P15_71966, NM(1083), SITE(106636)), get(G.Z2_2220, NM(568), SITE(106637))}), Value(0.6)}; invoke(t169992, NM(1122), SITE(106638), t169993, uint32_t(4)); }); });
Value R6_71969 = get(get(self, NM(1093), SITE(106639)), NM(647), SITE(106640));
if (truthy(R6_71969)) {
{
Value m4_71970 = ({ const Value t169994 = self; ({ const Value t169995[] = {o_71961, ({ Value t169998 = get(P15_71966, NM(1083), SITE(106641)); add(t169998, ({ const Value t169996 = self; ({ const Value t169997[] = {Value((-0.5)), Value(0.5)}; invoke(t169996, NM(126), SITE(106642), t169997, uint32_t(2)); }); })); }), get(G.IN_2080, NM(149), SITE(106643))}; invoke(t169994, NM(691), SITE(106644), t169995, uint32_t(3)); }); });
(void)({ const bool t169999 = true; set(m4_71970, NM(638), Value(t169999), SITE(106645)); t169999; });
return m4_71970;
}
}
return ({ const Value t170000 = self; ({ const Value t170001[] = {o_71961, get(P15_71966, NM(1083), SITE(106646)), get(G.Z2_2220, NM(568), SITE(106647))}; invoke(t170000, NM(691), SITE(106648), t170001, uint32_t(3)); }); });
}
}
Box* X_71967 = box((equal(from4_71962, TX(13)) ? ({ const Value t170002[] = {Value((-75.0)), Value((num(a2_71964) - 2.0))}; call(G.max9_2213, undefined, t170002, uint32_t(2)); }) : ({ const Value t170003[] = {Value(75.0), add(b_71965, Value(2.0))}; call(G.min9_2212, undefined, t170003, uint32_t(2)); })));
{ double n3_71971 = 0.0;
for (; truthy(({ const bool t170007 = (n3_71971 < 9.0); !t170007 ? Value(t170007) : ({ const Value t170005 = get(get(get(self, NM(1093), SITE(106649)), NM(1524), SITE(106650)), NM(117), SITE(106651)); ({ const Value t170006[] = {Value(function(w11546, "", 1, {Value(reinterpret_cast<uint64_t>(X_71967), 0), P15_71966, z_71963}, 2))}; invoke(t170005, NM(73), SITE(106652), t170006, uint32_t(1)); }); }); })); (n3_71971 = (n3_71971 + 1.0))) {
(void)(X_71967->v = ({ Value t170008 = X_71967->v; add(t170008, Value((equal(from4_71962, TX(13)) ? (-1.0) : 1.0))); }));
} }
Value m3_71968 = ({ const Value t170009 = self; ({ const Value t170010[] = {o_71961, X_71967->v, z_71963}; invoke(t170009, NM(691), SITE(106653), t170010, uint32_t(3)); }); });
(void)({ const double t170011 = (equal(from4_71962, TX(13)) ? 1.0 : (-1.0)); set(m3_71968, NM(370), Value(t170011), SITE(106654)); t170011; });
(void)({ const Value t170012 = from4_71962; set(m3_71968, NM(123), t170012, SITE(106655)); t170012; });
return m3_71968;
}
// car 70214
static Sleeper g11558(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t170076 = c[0]; if (t170076.undef()) t170076 = Value(object()); Value o_72005 = t170076; 
Value g_72006 = ({ const Value t170077 = get(get(self, NM(1093), SITE(106712)), NM(1524), SITE(106713)); ({ const Value t170078[] = {({ Obj* t170079 = object(3); t170079->put(NM(737), Value(true)); t170079->put(NM(753), TX(1565)); copyInto(t170079, o_72005); Value{t170079}; })}; invoke(t170077, NM(3143), SITE(106714), t170078, uint32_t(1)); }); });
if (!truthy(g_72006)) {
co_return null;
}
(void)({ const Value t170080 = get(self, NM(1516), SITE(106715)); ({ const Value t170081[] = {g_72006}; invoke(t170080, NM(2), SITE(106716), t170081, uint32_t(1)); }); });
(void)({ const Value t170082 = self; set(g_72006, NM(2217), t170082, SITE(106717)); t170082; });
(void)(co_await Each{({ const Value t170083 = self; ({ const Value t170084[] = {Value(function(w11559, "", 0, {g_72006}, 2)), Value(75.0)}; invoke(t170083, NM(1151), SITE(106718), t170084, uint32_t(2)); }); })});
if (less(get(g_72006, NM(174), SITE(106719)), Value(0.0), 0)) {
{
(void)({ const bool t170085 = false; set(g_72006, NM(737), Value(t170085), SITE(106720)); t170085; });
co_return null;
}
}
(void)(co_await Each{({ const Value t170086 = self; ({ const Value t170087[] = {Value(0.8)}; invoke(t170086, NM(859), SITE(106721), t170087, uint32_t(1)); }); })});
co_return ({ const Value t170088 = self; ({ const Value t170089[] = {g_72006}; invoke(t170088, NM(3162), SITE(106722), t170089, uint32_t(1)); }); });
}
Value w11558(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11558(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// follow 70303
Value w11578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72032 = c[0]; Value dt_72033 = c[1]; 
Value o_72034 = get(a2_72032, NM(1172), SITE(106831)); Value L5_72035 = get(self, NM(1093), SITE(106832));
if (truthy(get(o_72034, NM(1144), SITE(106833)))) {
{
(void)({ const bool t170212 = true; set(a2_72032, NM(1144), Value(t170212), SITE(106834)); t170212; });
return undefined;
}
}
(void)({ const Value t170213 = get(o_72034, NM(1167), SITE(106835)); set(a2_72032, NM(1167), t170213, SITE(106836)); t170213; });
(void)({ const Value t170214 = get(o_72034, NM(638), SITE(106837)); set(a2_72032, NM(638), t170214, SITE(106838)); t170214; });
if (truthy(get(o_72034, NM(1167), SITE(106839)))) {
{
(void)({ const Value t170215 = get(o_72034, NM(7), SITE(106840)); set(a2_72032, NM(7), t170215, SITE(106841)); t170215; });
(void)({ const Value t170216 = get(o_72034, NM(522), SITE(106842)); set(a2_72032, NM(522), t170216, SITE(106843)); t170216; });
return undefined;
}
}
if (truthy(get(a2_72032, NM(1141), SITE(106844)))) {
return undefined;
}
if (less(get(a2_72032, NM(2981), SITE(106845)), Value(0.0), 1)) {
{
(void)({ const Value t170217 = a2_72032; const Value t170219 = get(t170217, NM(2981), SITE(106846)); const double t170220 = (num(t170219) - num(dt_72033)); set(t170217, NM(2981), Value(t170220), SITE(106847)); t170220; });
return undefined;
}
}
const Value t170222 = listOf(({ const Value t170221 = f1909(a2_72032); truthy(t170221) ? t170221 : listed({Value(0.3), Value(0.1)}); })); Value w_72036 = element(t170222, 0.0); Value h4_72037 = element(t170222, 1.0); double far8_72038 = ({ double t170227 = Jsign(num(({ const Value t170223 = get(a2_72032, NM(1154), SITE(106848)); truthy(t170223) ? t170223 : Value(1.0); }))); (t170227 * num(({ const Value t170224[] = {({ const Value t170225[] = {({ const Value t170226 = get(a2_72032, NM(1154), SITE(106849)); truthy(t170226) ? t170226 : Value(1.0); })}; call(G.abs8_2214, undefined, t170225, uint32_t(1)); }), add(w_72036, Value(0.32))}; call(G.max9_2213, undefined, t170224, uint32_t(2)); }))); });
Value X_72039 = ({ Value t170228 = get(o_72034, NM(7), SITE(106850)); add(t170228, Value((num((truthy(get(a2_72032, NM(1173), SITE(106853))) ? Value((-num(get(o_72034, NM(370), SITE(106851))))) : get(o_72034, NM(370), SITE(106852)))) * far8_72038))); }); Value Z7_72040 = ({ const Value t170229[] = {({ const Value t170230[] = {Value(9.9), get(o_72034, NM(522), SITE(106854))}; call(G.min9_2212, undefined, t170230, uint32_t(2)); }), Value(((num(get(o_72034, NM(522), SITE(106855))) - 0.24) - num(h4_72037)))}; call(G.max9_2213, undefined, t170229, uint32_t(2)); });

if (truthy(({ const bool t170232 = (!truthy(get(L5_72035, NM(662), SITE(106856))) && !truthy(get(o_72034, NM(638), SITE(106857)))); !t170232 ? Value(t170232) : ({ Value t170231 = X_72039; f11579(t170231, Z7_72040, L5_72035, a2_72032, w_72036, h4_72037); }); }))) {
{
for (Walk t170233(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t170235 = X_72039; (num(t170235) - num(get(o_72034, NM(7), SITE(106858)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t170236 = X_72039; (num(t170236) - num(get(o_72034, NM(7), SITE(106859)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t170233.next();) { const Value t170234 = listOf(t170233.now()); Value u_72048 = element(t170234, 0.0); Value v_72049 = element(t170234, 1.0);
if ((less(add(Z7_72040, v_72049), Value(9.7), 1) && !truthy(({ Value t170237 = add(X_72039, u_72048); f11579(t170237, add(Z7_72040, v_72049), L5_72035, a2_72032, w_72036, h4_72037); })))) {
{
(void)(X_72039 = add(X_72039, u_72048));
(void)(Z7_72040 = add(Z7_72040, v_72049));
break;
}
}
}
}
}
double d_72042 = ({ Value t170238 = X_72039; (num(t170238) - num(get(a2_72032, NM(7), SITE(106860)))); }); double dz_72043 = ({ Value t170239 = Z7_72040; (num(t170239) - num(get(a2_72032, NM(522), SITE(106861)))); }); Value D11_72044 = ({ const Value t170240[] = {Value(d_72042), Value(dz_72043)}; call(G.hypot5_2215, undefined, t170240, uint32_t(2)); });
Value D02_72045 = D11_72044;
if (((less(D11_72044, Value(1.3), 1) && !truthy(get(o_72034, NM(638), SITE(106862)))) && !truthy(get(L5_72035, NM(662), SITE(106863))))) {
{
Value W9_72050 = ({ const Value t170241 = L5_72035; ({ const Value t170242[] = {get(a2_72032, NM(7), SITE(106864)), get(a2_72032, NM(522), SITE(106865)), X_72039, Z7_72040, a2_72032}; invoke(t170241, NM(762), SITE(106866), t170242, uint32_t(5)); }); }); Value q2_72051 = ({ const Value t170247 = ({ const bool t170246 = less(({ const Value t170243[] = {Value(({ Value t170244 = element(element(W9_72050, 0.0), 0.0); (num(t170244) - num(get(a2_72032, NM(7), SITE(106867)))); })), Value(({ Value t170245 = element(element(W9_72050, 0.0), 1.0); (num(t170245) - num(get(a2_72032, NM(522), SITE(106868)))); }))}; call(G.hypot5_2215, undefined, t170243, uint32_t(2)); }), Value(0.15), 0); !t170246 ? Value(t170246) : element(W9_72050, 1.0); }); truthy(t170247) ? t170247 : element(W9_72050, 0.0); });
(void)(d_72042 = ({ Value t170248 = element(q2_72051, 0.0); (num(t170248) - num(get(a2_72032, NM(7), SITE(106869)))); }));
(void)(dz_72043 = ({ Value t170249 = element(q2_72051, 1.0); (num(t170249) - num(get(a2_72032, NM(522), SITE(106870)))); }));
(void)(D11_72044 = ({ const Value t170251 = ({ const Value t170250[] = {Value(d_72042), Value(dz_72043)}; call(G.hypot5_2215, undefined, t170250, uint32_t(2)); }); truthy(t170251) ? t170251 : Value(0.01); }));
}
}
if ((less(D11_72044, Value(0.12), 1) || (({ Value t170252 = get(o_72034, NM(784), SITE(106871)); !equal(t170252, ({ 0.0; undefined; })); }) && less(D11_72044, Value(0.02), 1)))) {
{
Value v_72052 = ({ const Value t170253[] = {Value((num(D02_72045) * 2.2)), Value(0.5), Value((truthy(get(o_72034, NM(563), SITE(106872))) ? 4.4 : 2.0))}; call(G.clamp8_2218, undefined, t170253, uint32_t(3)); }); Value q2_72053 = ({ const Value t170254[] = {D11_72044, Value((num(v_72052) * num(dt_72033)))}; call(G.min9_2212, undefined, t170254, uint32_t(2)); }); Value to2_72054 = (truthy(({ const Value t170264 = ({ const Value t170263 = get(L5_72035, NM(662), SITE(106877)); truthy(t170263) ? t170263 : get(o_72034, NM(638), SITE(106878)); }); truthy(t170264) ? t170264 : Value(less(D02_72045, Value(9.0), 1)); })) ? listed({Value(({ double t170255 = d_72042; (t170255 / num(D11_72044)); })), Value(({ double t170256 = dz_72043; (t170256 / num(D11_72044)); }))}) : ({ const Value t170262 = ({ const Value t170257[] = {L5_72035, a2_72032, ({ Value t170258 = get(a2_72032, NM(7), SITE(106873)); add(t170258, Value(d_72042)); }), ({ Value t170259 = get(a2_72032, NM(522), SITE(106874)); add(t170259, Value(dz_72043)); }), made(SHAPE(107), {v_72052}), made(SHAPE(1775), {Value((less(get(a2_72032, NM(629), SITE(106875)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_7577, undefined, t170257, uint32_t(6)); }); truthy(t170262) ? t170262 : ((less(D02_72045, Value(2.6), 1) && less(get(a2_72032, NM(629), SITE(106876)), Value(9.0), 1)) ? listed({Value(({ double t170260 = d_72042; (t170260 / num(D11_72044)); })), Value(({ double t170261 = dz_72043; (t170261 / num(D11_72044)); }))}) : null); }));
(void)({ const Value t170269 = (truthy(to2_72054) ? ({ const Value t170265[] = {Value(0.0), Value(({ Value t170267 = ({ const Value t170266 = get(a2_72032, NM(629), SITE(106879)); truthy(t170266) ? t170266 : Value(0.0); }); (num(t170267) - (num(dt_72033) * 0.5)); }))}; call(G.max9_2213, undefined, t170265, uint32_t(2)); }) : add(({ const Value t170268 = get(a2_72032, NM(629), SITE(106880)); truthy(t170268) ? t170268 : Value(0.0); }), dt_72033)); set(a2_72032, NM(629), t170269, SITE(106881)); t170269; });
Value x12_72055 = (truthy(to2_72054) ? ({ Value t170271 = get(a2_72032, NM(7), SITE(106882)); add(t170271, Value(({ Value t170270 = element(to2_72054, 0.0); (num(t170270) * num(add(q2_72053, Value(0.1)))); }))); }) : Value(0.0)); Value z1_72056 = (truthy(to2_72054) ? ({ Value t170273 = get(a2_72032, NM(522), SITE(106883)); add(t170273, Value(({ Value t170272 = element(to2_72054, 1.0); (num(t170272) * num(add(q2_72053, Value(0.1)))); }))); }) : Value(0.0));
if (truthy(({ const Value t170289 = ({ const bool t170281 = !truthy(to2_72054); t170281 ? Value(t170281) : ({ const Value t170280 = ({ const Value t170277 = ({ const Value t170274 = get(L5_72035, NM(374), SITE(106884)); !truthy(t170274) ? t170274 : Value(!truthy(get(a2_72032, NM(638), SITE(106885)))); }); !truthy(t170277) ? t170277 : ({ const Value t170275 = L5_72035; ({ const Value t170276[] = {x12_72055, z1_72056}; invoke(t170275, NM(3165), SITE(106886), t170276, uint32_t(2)); }); }); }); !truthy(t170280) ? t170280 : Value(!truthy(({ const Value t170278 = L5_72035; ({ const Value t170279[] = {get(a2_72032, NM(7), SITE(106887)), get(a2_72032, NM(522), SITE(106888))}; invoke(t170278, NM(3165), SITE(106889), t170279, uint32_t(2)); }); }))); }); }); truthy(t170289) ? t170289 : ({ const bool t170288 = (!truthy(get(a2_72032, NM(638), SITE(106890))) && less(D02_72045, Value(5.0), 0)); !t170288 ? Value(t170288) : ({ const Value t170282 = L5_72035; ({ const Value t170283[] = {({ Value t170285 = get(a2_72032, NM(7), SITE(106891)); add(t170285, Value(({ Value t170284 = element(to2_72054, 0.0); (num(t170284) * num(add(q2_72053, Value(0.1)))); }))); }), ({ Value t170287 = get(a2_72032, NM(522), SITE(106892)); add(t170287, Value(({ Value t170286 = element(to2_72054, 1.0); (num(t170286) * num(add(q2_72053, Value(0.1)))); }))); }), get(a2_72032, NM(7), SITE(106893)), get(a2_72032, NM(522), SITE(106894))}; invoke(t170282, NM(1156), SITE(106895), t170283, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t170290 = a2_72032; invoke(t170290, NM(757), SITE(106896), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t170291 = a2_72032; const Value t170293 = get(t170291, NM(7), SITE(106897)); const Value t170294 = add(t170293, Value((num(element(to2_72054, 0.0)) * num(q2_72053)))); set(t170291, NM(7), t170294, SITE(106898)); t170294; });
(void)({ const Value t170295 = a2_72032; const Value t170297 = get(t170295, NM(522), SITE(106899)); const Value t170298 = add(t170297, Value((num(element(to2_72054, 1.0)) * num(q2_72053)))); set(t170295, NM(522), t170298, SITE(106900)); t170298; });
if ((less(({ const Value t170299[] = {Value(d_72042)}; call(G.abs8_2214, undefined, t170299, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t170300[] = {element(to2_72054, 0.0)}; call(G.abs8_2214, undefined, t170300, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t170301 = (less(element(to2_72054, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_72032, NM(370), Value(t170301), SITE(106901)); t170301; });
}
(void)({ const Value t170302 = listed({Value((num(element(to2_72054, 0.0)) * num(v_72052))), Value((num(element(to2_72054, 1.0)) * num(v_72052)))}); set(a2_72032, NM(1199), t170302, SITE(106902)); t170302; });
(void)({ const Value t170303 = a2_72032; ({ const Value t170304[] = {q2_72053, v_72052}; invoke(t170303, NM(1878), SITE(106903), t170304, uint32_t(2)); }); });
(void)({ const double t170305 = 0.0; set(a2_72032, NM(1006), Value(t170305), SITE(106904)); t170305; });
}
} else {
{
(void)({ const Value t170306 = a2_72032; invoke(t170306, NM(757), SITE(106905), nullptr, uint32_t(0)); });
if (({ Value t170307 = get(o_72034, NM(784), SITE(106906)); !equal(t170307, ({ 0.0; undefined; })); })) {
(void)({ const Value t170308 = get(o_72034, NM(370), SITE(106907)); set(a2_72032, NM(370), t170308, SITE(106908)); t170308; });
}
}
}
return undefined;
}
// chair 71039
Value w11702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72541 = c[0]; Value a2_72542 = c[1]; Value x_72543 = c[2]; Value y_72544 = c[3]; Value m3_72545 = c[4]; Value t_72546 = c[5]; Value line10_72547 = c[6]; 
Value P15_72548 = ({ const Value t171433[] = {K2_72541, a2_72542, x_72543, y_72544, m3_72545, line10_72547}; call(G.pen2_2236, undefined, t171433, uint32_t(6)); }); Value q2_72549 = ({ const Value t171434[] = {({ const Value t171435 = get(a2_72542, NM(792), SITE(107896)); truthy(t171435) ? t171435 : TX(11994); })}; call(t_72546, undefined, t171434, uint32_t(1)); });
(void)({ const Value t171436 = P15_72548; ({ const Value t171437[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_72549, Value(0.06)}; invoke(t171436, NM(49), SITE(107897), t171437, uint32_t(3)); }); });
(void)({ const Value t171438 = P15_72548; ({ const Value t171439[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t171440[] = {TX(855)}; call(t_72546, undefined, t171440, uint32_t(1)); }), Value(0.025)}; invoke(t171438, NM(49), SITE(107898), t171439, uint32_t(3)); }); });
(void)({ const Value t171441 = P15_72548; ({ const Value t171442[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t171443[] = {TX(855)}; call(t_72546, undefined, t171443, uint32_t(1)); }), Value(0.025)}; invoke(t171441, NM(49), SITE(107899), t171442, uint32_t(3)); }); });
return undefined;
}
// fight 71244
Value w11736(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72818 = c[0]; Value a2_72819 = c[1]; Value x_72820 = c[2]; Value y_72821 = c[3]; Value m3_72822 = c[4]; Value t_72823 = c[5]; 
Value P15_72824 = ({ const Value t171812[] = {K2_72818, a2_72819, x_72820, y_72821, m3_72822}; call(G.pen2_2236, undefined, t171812, uint32_t(5)); });
(void)({ const Value t171813 = get(K2_72818, NM(186), SITE(108083)); invoke(t171813, NM(35), SITE(108084), nullptr, uint32_t(0)); });
{ double i_72825 = 0.0;
for (; (i_72825 < 6.0); (i_72825 = (i_72825 + 1.0))) {
{
(void)({ const double t171815 = 0.3; set(get(K2_72818, NM(186), SITE(108085)), NM(30), Value(t171815), SITE(108086)); t171815; });
(void)({ const Value t171816 = P15_72824; ({ const Value t171817[] = {Value((0.5 * std::sin(({ double t171818 = (num(get(K2_72818, NM(507), SITE(108087))) * 6.0); (t171818 + (i_72825 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t171819 = (num(get(K2_72818, NM(507), SITE(108088))) * 7.0); (t171819 + i_72825); }))))), Value(0.16), ({ const Value t171820[] = {TX(12007)}; call(t_72823, undefined, t171820, uint32_t(1)); }), Value(false)}; invoke(t171816, NM(349), SITE(108089), t171817, uint32_t(5)); }); });
}
} }
(void)({ const Value t171821 = get(K2_72818, NM(186), SITE(108090)); invoke(t171821, NM(40), SITE(108091), nullptr, uint32_t(0)); });
return undefined;
}
// herdsman 72717
Value w11806(const Call& c) { (void)c;     Value m3_73225 = c[0]; Value K2_73226 = c[1]; 
return ({ Obj* t172933 = object(6); copyInto(t172933, ({ const Value t172934 = K2_73226; ({ const Value t172935[] = {get(m3_73225, NM(256), SITE(109023))}; invoke(t172934, NM(578), SITE(109024), t172935, uint32_t(1)); }); })); t172933->put(NM(84), TX(1393)); t172933->put(NM(297), Value(2.0)); t172933->put(NM(597), TX(2174)); t172933->put(NM(370), Value(1.0)); t172933->put(NM(784), (truthy(get(m3_73225, NM(220), SITE(109026))) ? Value(((num(get(m3_73225, NM(302), SITE(109025))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t172933}; });
}
// calm 73343
Value w11906(const Call& c) { Globals& G = *now_; (void)c;     Value a2_73442 = c[0]; Value y_73443 = c[1]; 
return ({ const Value t173279[] = {y_73443, Value(0.52), Value(0.74)}; call(G.ease_267, undefined, t173279, uint32_t(3)); });
}
// cs 73637
Value w11940(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73818 = c[0]; Value ph_73819 = c[1]; Value r4_73820 = c[2]; 
Value a2_73821 = ({ const Value t173742[] = {Value((-0.7)), Value(0.7)}; call(r4_73820, undefined, t173742, uint32_t(2)); }); double ca_73822 = std::cos(num(a2_73821)); double sa_73823 = std::sin(num(a2_73821)); Value s0_73824 = ({ const Value t173743[] = {s2_73818, Value(7.0)}; call(G.hash_268, undefined, t173743, uint32_t(2)); }); Value s1_73825 = ({ const Value t173744[] = {s2_73818, Value(8.0)}; call(G.hash_268, undefined, t173744, uint32_t(2)); });
return Value(function(w11941, "", 3, {s0_73824, Value(ca_73822), Value(sa_73823), s1_73825, ph_73819}, 2));
}
// floor 75447
Value w12021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74205 = c[0]; 
double G23_74206 = 1000.0; double u_74207 = (num(s2_74205) / G23_74206); double i_74208 = std::floor(u_74207); Value low9_74209 = Value(function(w12022, "low9", 1, {Value(G23_74206), self}, 2));
return ({ const Value t174965[] = {({ const Value t174966[] = {Value(i_74208)}; call(low9_74209, undefined, t174966, uint32_t(1)); }), ({ const Value t174967[] = {Value((i_74208 + 1.0))}; call(low9_74209, undefined, t174967, uint32_t(1)); }), ({ const Value t174968[] = {Value((u_74207 - i_74208)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174968, uint32_t(3)); })}; call(G.mix3_265, undefined, t174965, uint32_t(3)); });
}
// when 75929
Value w12053(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74394 = c[0]; 
return Value(({ Value t175599 = ({ const Value t175598[] = {get(q2_74394, NM(268), SITE(110817)), Value(0.45), Value(0.8)}; call(G.ease_267, undefined, t175598, uint32_t(3)); }); (num(t175599) * (1.0 - num(get(q2_74394, NM(486), SITE(110818))))); }));
}
// fly 76011
Value w12066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74446 = c[0]; Value e_74447 = c[1]; 
Value R6_74448 = ({ Value t175721 = G.RATES2_2405; element(t175721, get(e_74447, NM(152), SITE(110954))); }); const Value t175722 = K2_74446; needObject(t175722); Value c2_74449 = get(t175722, NM(186), SITE(110955)); double m3_74450 = ({ Value t175724 = get(K2_74446, NM(116), SITE(110956)); (num(t175724) / num(({ Value t175723 = get(e_74447, NM(522), SITE(110957)); add(t175723, get(K2_74446, NM(517), SITE(110958))); }))); }); Value t_74451 = get(e_74447, NM(174), SITE(110959)); Value x_74452 = ({ const Value t175725 = K2_74446; ({ const Value t175726[] = {get(e_74447, NM(481), SITE(110960)), get(e_74447, NM(522), SITE(110961))}; invoke(t175725, NM(523), SITE(110962), t175726, uint32_t(2)); }); }); double hop2_74453 = (truthy(get(R6_74448, NM(1053), SITE(110968))) ? ({ double t175728 = std::fabs(std::sin(num(({ double t175727 = (num(t_74451) * 2.6); add(Value(t175727), get(e_74447, NM(80), SITE(110963))); })))); (t175728 * num(get(R6_74448, NM(1053), SITE(110964)))); }) : ({ double t175732 = ({ Value t175730 = get(e_74447, NM(140), SITE(110965)); (num(t175730) * (0.8 + (0.35 * num(({ const Value t175729[] = {get(e_74447, NM(80), SITE(110966)), Value(5.0), Value((num(t_74451) * 0.5))}; call(G.noise_269, undefined, t175729, uint32_t(3)); }))))); }); (t175732 + (0.5 * std::sin(num(({ double t175731 = (num(t_74451) * 1.4); add(Value(t175731), get(e_74447, NM(80), SITE(110967))); }))))); }));
if ((less(x_74452, Value((num(get(get(K2_74446, NM(488), SITE(110969)), NM(7), SITE(110970))) - (6.0 * m3_74450))), 0) || less(x_74452, add(get(K2_74446, NM(526), SITE(110971)), Value((6.0 * m3_74450))), 1))) {
return undefined;
}
Value y_74454 = ({ const Value t175733 = K2_74446; ({ const Value t175734[] = {add(({ const Value t175735 = self; ({ const Value t175736[] = {K2_74446, get(e_74447, NM(481), SITE(110972)), get(e_74447, NM(522), SITE(110973))}; invoke(t175735, NM(611), SITE(110974), t175736, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_74453))), get(e_74447, NM(522), SITE(110975))}; invoke(t175733, NM(524), SITE(110976), t175734, uint32_t(2)); }); }); Value P15_74455 = Value(function(w12067, "P15", 1, {K2_74446, e_74447, self}, 2)); Value ink2_74456 = get(K2_74446, NM(190), SITE(110977));
if (equal(get(e_74447, NM(152), SITE(110978)), TX(1003))) {
{
(void)({ const Value t175738 = ({ const Value t175737[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P15_74455, undefined, t175737, uint32_t(1)); }); set(c2_74449, NM(289), t175738, SITE(110979)); t175738; });
(void)({ const double t175739 = 1.5; set(c2_74449, NM(290), Value(t175739), SITE(110980)); t175739; });
(void)({ const Value t175740 = c2_74449; invoke(t175740, NM(119), SITE(110981), nullptr, uint32_t(0)); });
(void)({ const Value t175741 = K2_74446; ({ const Value t175742[] = {c2_74449, x_74452, y_74454, Value(Jmax(4.0, (0.7 * m3_74450))), Value((num(t_74451) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_74451) * 3.0)))), Value(1.0)}; invoke(t175741, NM(1612), SITE(110982), t175742, uint32_t(8)); }); });
(void)({ const Value t175743 = c2_74449; invoke(t175743, NM(291), SITE(110983), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_74447, NM(152), SITE(110984)), TX(910))) {
{
(void)({ const Value t175744 = c2_74449; invoke(t175744, NM(35), SITE(110985), nullptr, uint32_t(0)); });
(void)({ const Value t175745 = c2_74449; ({ const Value t175746[] = {x_74452, y_74454}; invoke(t175745, NM(187), SITE(110986), t175746, uint32_t(2)); }); });
(void)({ const Value t175747 = c2_74449; ({ const Value t175748[] = {Value(({ double t175750 = (0.22 * std::sin(num(({ double t175749 = (num(t_74451) * 0.7); add(Value(t175749), get(e_74447, NM(80), SITE(110987))); })))); (t175750 + (0.1 * std::sin((num(t_74451) * 1.9)))); }))}; invoke(t175747, NM(279), SITE(110988), t175748, uint32_t(1)); }); });
(void)({ const Value t175751 = K2_74446; ({ const Value t175752[] = {c2_74449, TX(910), Value(0.0), Value((1.0 * m3_74450)), Value(m3_74450), made(SHAPE(1861), {Value((-num(get(e_74447, NM(169), SITE(110989))))), Value((std::sin((num(t_74451) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_74451) * 7.5))))), ({ const Value t175753[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P15_74455, undefined, t175753, uint32_t(1)); }), ({ const Value t175754[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_74455, undefined, t175754, uint32_t(1)); }), ({ const Value t175755[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P15_74455, undefined, t175755, uint32_t(1)); }), ({ const Value t175756[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P15_74455, undefined, t175756, uint32_t(1)); }), ({ const Value t175757[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P15_74455, undefined, t175757, uint32_t(1)); }), ink2_74456, Value((num(t_74451) * 1.6)), Value(0.8)})}; invoke(t175751, NM(1613), SITE(110990), t175752, uint32_t(6)); }); });
(void)({ const Value t175758 = c2_74449; invoke(t175758, NM(40), SITE(110991), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t175759 = c2_74449; invoke(t175759, NM(35), SITE(110992), nullptr, uint32_t(0)); });
(void)({ const Value t175760 = c2_74449; ({ const Value t175761[] = {x_74452, y_74454}; invoke(t175760, NM(187), SITE(110993), t175761, uint32_t(2)); }); });
{
Value b_74458 = ({ const Value t175763 = ({ Value t175762 = G.BIG3_2406; element(t175762, get(e_74447, NM(152), SITE(110994))); }); truthy(t175763) ? t175763 : Value(1.0); }); double M7_74459 = (m3_74450 * num(b_74458));
(void)({ const Value t175764 = c2_74449; ({ const Value t175765[] = {Value(M7_74459), Value((-M7_74459))}; invoke(t175764, NM(188), SITE(110995), t175765, uint32_t(2)); }); });
(void)({ const double t175766 = (Jmin(1.0, (M7_74459 / 22.0)) / M7_74459); set(c2_74449, NM(290), Value(t175766), SITE(110996)); t175766; });
}
(void)({ const Value t175768 = ({ const Value t175767 = TX(225); set(c2_74449, NM(325), t175767, SITE(110997)); t175767; }); set(c2_74449, NM(303), t175768, SITE(110998)); t175768; });
(void)({ const Value t175769 = ink2_74456; set(c2_74449, NM(289), t175769, SITE(110999)); t175769; });
(void)({ const Value t175770 = self; const Value t175771 = element(t175770, get(e_74447, NM(152), SITE(111000))); ({ const Value t175772[] = {K2_74446, e_74447, c2_74449, P15_74455, t_74451, Value(m3_74450)}; call(t175771, t175770, t175772, uint32_t(6)); }); });
(void)({ const Value t175773 = c2_74449; invoke(t175773, NM(40), SITE(111001), nullptr, uint32_t(0)); });
if (truthy(({ const Value t175774 = get(R6_74448, NM(2993), SITE(111002)); !truthy(t175774) ? t175774 : Value(less(get(e_74447, NM(522), SITE(111003)), Value(37.0), 1)); }))) {
(void)({ const Value t175775 = K2_74446; ({ const Value t175776[] = {Value(({ Value t175779 = get(e_74447, NM(481), SITE(111004)); (num(t175779) - ({ double t175778 = Jsign(num(({ const Value t175777 = get(e_74447, NM(3227), SITE(111005)); truthy(t175777) ? t175777 : Value(1.0); }))); (t175778 * (2.2 + (0.7 * std::sin((num(t_74451) * 0.8))))); })); })), get(e_74447, NM(522), SITE(111006)), ({ Obj* t175780 = object(5); copyInto(t175780, ({ const Value t175781 = K2_74446; ({ const Value t175782[] = {get(e_74447, NM(80), SITE(111007))}; invoke(t175781, NM(578), SITE(111008), t175782, uint32_t(1)); }); })); t175780->put(NM(784), Value((num(t_74451) * 9.5))); t175780->put(NM(563), Value(true)); t175780->put(NM(370), Value(Jsign(num(({ const Value t175783 = get(e_74447, NM(3227), SITE(111009)); truthy(t175783) ? t175783 : Value(1.0); }))))); t175780->put(NM(214), Value(true)); Value{t175780}; })}; invoke(t175775, NM(579), SITE(111010), t175776, uint32_t(3)); }); });
}
return undefined;
}
// draw 76320
Value w12087(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74562 = c.fn->held_()[0]; const Value e_74565 = c.fn->held_()[1];   
return ({ const Value t176205 = self; ({ const Value t176206[] = {K2_74562, e_74565}; invoke(t176205, NM(1155), SITE(111299), t176206, uint32_t(2)); }); });
}
// function 76642
Value w12110(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74660 = c.fn->held_()[0]; const Value e_74666 = c.fn->held_()[1];   
return ({ const Value t176679 = self; ({ const Value t176680[] = {K2_74660, e_74666}; invoke(t176679, NM(1155), SITE(111627), t176680, uint32_t(2)); }); });
}
// heavyOf 76952
Value w12138(const Call& c) { Globals& G = *now_; (void)c;     Value o_74855 = c[0]; 
return (({ Value t177112 = get(o_74855, NM(433), SITE(111989)); equal(t177112, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t177104[] = {Value(({ double t177111 = ({ double t177110 = ({ double t177109 = ({ double t177107 = (1.05 * num(({ const Value t177105[] = {Value(({ Value t177106 = get(o_74855, NM(542), SITE(111982)); (num(t177106) * (1.0 - num(get(o_74855, NM(1111), SITE(111983))))); })), Value(0.2), Value(1.0)}; call(G.ease_267, undefined, t177105, uint32_t(3)); }))); (t177107 + (0.3 * num(get(o_74855, NM(433), SITE(111984))))); }); (t177109 + ({ double t177108 = (0.42 * num(get(o_74855, NM(1271), SITE(111985)))); (t177108 * (1.0 - num(get(o_74855, NM(1466), SITE(111986))))); })); }); (t177110 + (0.5 * num(get(o_74855, NM(1376), SITE(111987))))); }); (t177111 + (0.4 * num(get(o_74855, NM(1466), SITE(111988))))); }))}; call(G.clamp4_264, undefined, t177104, uint32_t(1)); }));
}
// function 77428
Value w12178(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_75227 = c.fn->held_()[0]; const Value q2_75262 = c.fn->held_()[1];   
return ({ const Value t177899 = get(self, NM(110), SITE(112712)); ({ const Value t177900[] = {K2_75227, q2_75262}; invoke(t177899, NM(3247), SITE(112713), t177900, uint32_t(2)); }); });
}
// alike 82086
Value w12544(const Call& c) { Globals& G = *now_; (void)c;     Value l_77315 = c[0]; 
for (Walk t181976(({ const Value t181977 = l_77315; truthy(t181977) ? t181977 : Value(array()); })); t181976.next();) { Value s2_77316 = t181976.now();
for (Walk t181978(listed({s2_77316, get(s2_77316, NM(58), SITE(115342)), get(s2_77316, NM(1550), SITE(115343)), get(s2_77316, NM(57), SITE(115344)), get(s2_77316, NM(1970), SITE(115345))})); t181978.next();) { Value q2_77317 = t181978.now();
{
for (Walk t181979(({ const Value t181983 = ({ Value t181981; t181981 = ({ const Value t181982 = q2_77317; if (t181982.none()) goto L181980; get(t181982, NM(51), SITE(115346)); }); L181980: t181981; }); truthy(t181983) ? t181983 : Value(array()); })); t181979.next();) { Value p_77318 = t181979.now();
if (less(({ const Value t181984[] = {p_77318}; call(G.turning_2680, undefined, t181984, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t181985 = p_77318; invoke(t181985, NM(59), SITE(115347), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t181987; t181987 = ({ const Value t181988 = q2_77317; if (t181988.none()) goto L181986; get(t181988, NM(51), SITE(115348)); }); L181986: t181987; }))) {
{
Value all6_77319 = ({ const Value t181989[] = {({ Arr* t181990 = array(3); spread(t181990, get(q2_77317, NM(51), SITE(115349))); spread(t181990, ({ const Value t181991 = get(q2_77317, NM(53), SITE(115350)); truthy(t181991) ? t181991 : Value(array()); })); spread(t181990, (truthy(get(q2_77317, NM(52), SITE(115352))) ? listed({get(q2_77317, NM(52), SITE(115351))}) : Value(array()))); Value{t181990}; })}; construct(global(NM(306), SITE(115353)), t181989, uint32_t(1)); });
double lo_77320 = 9.0; double hi_77321 = (-9.0);
for (Walk t181992(all6_77319); t181992.next();) { Value p_77322 = t181992.now();
for (Walk t181993(p_77322); t181993.next();) { const Value t181994 = listOf(t181993.now()); Value y_77323 = element(t181994, 1.0);
{
(void)(lo_77320 = Jmin(lo_77320, num(y_77323)));
(void)(hi_77321 = Jmax(hi_77321, num(y_77323)));
}
}
}
if ((lo_77320 > 0.08)) {
for (Walk t181995(({ const Value t181996[] = {({ const Value t181998 = ({ Arr* t181997 = array(1); spread(t181997, all6_77319); Value{t181997}; }); invoke(t181998, NM(212), SITE(115354), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(115355)), t181996, uint32_t(1)); })); t181995.next();) { Value o_77324 = t181995.now();
(void)({ const double t182003 = ({ double t182002 = ({ double t182001 = ({ Value t181999 = element(o_77324, 1.0); (num(t181999) - lo_77320); }); (t182001 / ({ double t182000 = hi_77321; (t182000 - lo_77320); })); }); (t182002 * hi_77321); }); put(o_77324, Value(1.0), Value(t182003)); t182003; });
}
}
}
}
}
}
}
return l_77315;
}
// function 82125
Value w12551(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77345 = c[0]; 
return ({ const Value t182032[] = {add(s2_77345, Value(20.0))}; call(G.firBig_2668, undefined, t182032, uint32_t(1)); });
}
// function 87618
Value w12606(const Call& c) { (void)c;     const Value t183165 = listOf(c[0]); Value x_77752 = element(t183165, 0.0); Value y_77753 = element(t183165, 1.0); 
return listed({x_77752, y_77753});
}
// sailboats 87986
Value w12630(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77971 = c[0]; Value i_77972 = c[1]; Value T6_77973 = c[2]; 
(void)({ const Value t183777 = get(K2_77971, NM(186), SITE(116406)); invoke(t183777, NM(35), SITE(116407), nullptr, uint32_t(0)); });
(void)({ const Value t183778 = G.sights3_1321; ({ const Value t183779[] = {K2_77971, i_77972, T6_77973}; invoke(t183778, NM(3285), SITE(116408), t183779, uint32_t(3)); }); });
(void)({ const Value t183780 = get(K2_77971, NM(186), SITE(116409)); invoke(t183780, NM(40), SITE(116410), nullptr, uint32_t(0)); });
return undefined;
}
// p 88268
Value f12674(double u_78147, Value K2_78134, Value i_78135, double d_78137) { 
return listed({({ const Value t184289 = K2_78134; ({ const Value t184290[] = {f12672(u_78147, i_78135, d_78137), Value(f12671(u_78147))}; invoke(t184289, NM(523), SITE(116736), t184290, uint32_t(2)); }); }), ({ const Value t184291 = K2_78134; ({ const Value t184292[] = {f12673(u_78147, K2_78134, i_78135, d_78137), Value(f12671(u_78147))}; invoke(t184291, NM(524), SITE(116737), t184292, uint32_t(2)); }); })});
}
// function 89018
Value w12761(const Call& c) { Globals& G = *now_; (void)c;     Value e_78499 = c[0]; 
return ({ const Value t184883 = ({ const Value t184882[] = {e_78499}; call(G.day2_2798, undefined, t184882, uint32_t(1)); }); !truthy(t184883) ? t184883 : Value(less(get(get(e_78499, NM(504), SITE(117123)), NM(42), SITE(117124)), Value(1700.0), 1)); });
}
// function 89028
Value w12765(const Call& c) { (void)c;     Value e_78503 = c[0]; 
return Value(less(get(e_78503, NM(559), SITE(117130)), Value(0.5), 1));
}
// roped 89364
Value w12803(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78697 = c[0]; Value q2_78698 = c[1]; Value T6_78699 = c[2]; 
if (!truthy(({ const Value t185294[] = {K2_78697}; call(G.out4_2813, undefined, t185294, uint32_t(1)); }))) {
return undefined;
}
Value g_78700 = ({ const Value t185295[] = {K2_78697, Value(60.0), Value(0.8), Value((num(({ const Value t185296 = T6_78699; ({ const Value t185297[] = {Value(1.0)}; invoke(t185296, NM(61), SITE(117364), t185297, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t185295, uint32_t(4)); }); Value P15_78701 = f419(K2_78697, T6_78699, undefined); Value l_78702 = Value(array());
{ double e_78704 = 0.0;
for (; (e_78704 < 5.0); (e_78704 = (e_78704 + 1.0))) {
{
double X_78705 = ({ Value t185301 = ({ Value t185299 = get(q2_78698, NM(103), SITE(117365)); add(t185299, get(g_78700, NM(7), SITE(117366))); }); (num(t185301) - (({ Value t185300 = get(g_78700, NM(370), SITE(117367)); (num(t185300) * e_78704); }) * 2.6)); }); const Value t185304 = listOf(({ const Value t185302 = T6_78699; ({ const Value t185303[] = {Value(X_78705)}; invoke(t185302, NM(81), SITE(117368), t185303, uint32_t(1)); }); })); Value x_78706 = element(t185304, 0.0); Value y_78707 = element(t185304, 1.0);
(void)({ const Value t185305 = K2_78697; ({ const Value t185306[] = {Value(X_78705), get(q2_78698, NM(522), SITE(117369)), ({ Obj* t185307 = object(6); copyInto(t185307, ({ const Value t185308 = K2_78697; ({ const Value t185309[] = {({ Value t185310 = get(q2_78698, NM(532), SITE(117370)); add(t185310, Value(e_78704)); })}; invoke(t185308, NM(578), SITE(117371), t185309, uint32_t(1)); }); })); t185307->put(NM(784), Value(({ double t185311 = (num(get(g_78700, NM(762), SITE(117372))) * 4.4); (t185311 + e_78704); }))); t185307->put(NM(370), get(g_78700, NM(370), SITE(117373))); t185307->put(NM(84), TX(510)); t185307->put(NM(297), Value(1.0)); t185307->put(NM(597), ({ Value t185312 = listed({TX(12480), TX(12481), TX(12482)}); element(t185312, Jmod(e_78704, 3.0)); })); Value{t185307}; })}; invoke(t185305, NM(579), SITE(117374), t185306, uint32_t(3)); }); });
(void)({ const Value t185313 = l_78702; ({ const Value t185314[] = {listed({x_78706, Value((num(y_78707) - (0.95 * num(get(T6_78699, NM(302), SITE(117375))))))})}; invoke(t185313, NM(2), SITE(117376), t185314, uint32_t(1)); }); });
}
} }
const Value t185315 = K2_78697; needObject(t185315); Value c2_78703 = get(t185315, NM(186), SITE(117377));
(void)({ const Value t185316 = c2_78703; invoke(t185316, NM(119), SITE(117378), nullptr, uint32_t(0)); });
(void)({ const Value t185317 = l_78702; ({ const Value t185318[] = {Value(function(w12804, "", 2, {l_78702, c2_78703, T6_78699}, 2))}; invoke(t185317, NM(21), SITE(117379), t185318, uint32_t(1)); }); });
(void)({ const Value t185321 = ({ const Value t185319 = T6_78699; ({ const Value t185320[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t185319, NM(204), SITE(117380), t185320, uint32_t(1)); }); }); set(c2_78703, NM(289), t185321, SITE(117381)); t185321; });
(void)({ const double t185322 = 1.0; set(c2_78703, NM(290), Value(t185322), SITE(117382)); t185322; });
(void)({ const Value t185323 = c2_78703; invoke(t185323, NM(291), SITE(117383), nullptr, uint32_t(0)); });
(void)({ P15_78701; undefined; });
return undefined;
}
// function 89538
Value w12826(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_78805 = c.fn->held_()[0]; const Value down5_78806 = c.fn->held_()[1]; const Value flat12_78807 = c.fn->held_()[2]; const Value tall2_78808 = c.fn->held_()[3];  Value X_78809 = c[0]; Value z_78810 = c[1]; Value base11_78811 = c[2]; Value k_78812 = c[3]; Value sd_78813 = c[4]; 
double off3_78814 = Jmax(0.0, (num(z_78810) - 36.0)); double n3_78815 = ({ double t185556 = ({ double t185554 = (num(({ const Value t185552[] = {sd_78813, k_78812, Value((num(X_78809) / ((num(z_78810) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t185552, uint32_t(3)); })) * 0.6); (t185554 + (num(({ const Value t185553[] = {sd_78813, add(k_78812, Value(40.0)), Value((num(X_78809) / ((num(z_78810) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t185553, uint32_t(3)); })) * 0.28)); }); (t185556 + (num(({ const Value t185555[] = {sd_78813, add(k_78812, Value(80.0)), Value((num(X_78809) / ((num(z_78810) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t185555, uint32_t(3)); })) * 0.12)); }); Value side8_78816 = ({ const Value t185557[] = {Value(((num(({ const Value t185558[] = {sd_78813, Value(610.0), Value((num(X_78809) / 2600.0))}; call(G.noise_269, undefined, t185558, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t185557, uint32_t(3)); }); Value near14_78817 = add(add(base11_78811, Value(({ double t185560 = ((Jmin(off3_78814, 620.0) * num((less(side8_78816, Value(0.0), 1) ? up6_78805 : down5_78806))) * num(side8_78816)); (t185560 * num(({ const Value t185559[] = {Value(off3_78814), Value(0.0), flat12_78807}; call(G.ease_267, undefined, t185559, uint32_t(3)); }))); }))), Value(((off3_78814 * 0.035) * n3_78815)));
if (less(z_78810, Value(500.0), 0)) {
return near14_78817;
}
Value open11_78818 = ({ const Value t185561[] = {({ const Value t185562[] = {sd_78813, add(Value(614.0), k_78812), Value((num(X_78809) / (num(z_78810) * 1.5)))}; call(G.noise_269, undefined, t185562, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_267, undefined, t185561, uint32_t(3)); }); double r4_78819 = (1.0 - std::fabs(num(({ const Value t185563[] = {sd_78813, k_78812, Value((num(X_78809) / ((num(z_78810) * 0.55) + 300.0)))}; call(G.noise_269, undefined, t185563, uint32_t(3)); })))); double far8_78820 = ({ Value t185566 = add(base11_78811, Value((({ double t185564 = (num(z_78810) * num(tall2_78808)); (t185564 * (0.28 + (0.72 * num(open11_78818)))); }) * ((0.45 + ((0.55 * r4_78819) * r4_78819)) + (0.22 * n3_78815))))); (num(t185566) - (less(side8_78816, Value(0.0), 0) ? ({ double t185565 = (num(down5_78806) * 260.0); (t185565 * (-num(side8_78816))); }) : 0.0)); });
return ({ const Value t185567[] = {near14_78817, Value(far8_78820), ({ const Value t185568[] = {Value(std::log(num(z_78810))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_267, undefined, t185568, uint32_t(3)); })}; call(G.mix3_265, undefined, t185567, uint32_t(3)); });
}
// prickly 90201
Value w12898(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186093[] = {Value(6.0), G.prickly_2862}; call(G.set4_2854, undefined, t186093, uint32_t(2)); });
}
// slickrock 91840
Value w13036(const Call& c) { Globals& G = *now_; (void)c;     Value X_79898 = c[0]; Value z_79899 = c[1]; Value base11_79900 = c[2]; Value k_79901 = c[3]; Value sd_79902 = c[4]; 
double off3_79903 = Jmax(0.0, (num(z_79899) - 36.0)); Value q2_79904 = ({ const Value t188550[] = {sd_79902, add(Value(1440.0), k_79901), Value((num(X_79898) / ((num(z_79899) * 0.16) + 50.0)))}; call(G.noise_269, undefined, t188550, uint32_t(3)); }); Value R6_79905 = ({ const Value t188551[] = {sd_79902, add(Value(1430.0), k_79901), Value((num(X_79898) / ((num(z_79899) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t188551, uint32_t(3)); });
if (less(z_79899, Value(400.0), 0)) {
return Value(({ Value t188554 = ({ Value t188552 = add(base11_79900, Value((off3_79903 * (0.012 + (0.03 * num(R6_79905)))))); add(t188552, Value(((0.6 + (off3_79903 * 0.012)) * num(q2_79904)))); }); (num(t188554) - (1.6 * num(({ const Value t188553[] = {Value(off3_79903), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t188553, uint32_t(3)); })))); }));
}
Value H7_79906 = ({ const Value t188555 = element(G.WALL2_2913, z_79899); !t188555.none() ? t188555 : Value((less(z_79899, Value(700.0), 0) ? 17.0 : (less(z_79899, Value(1300.0), 0) ? 40.0 : (less(z_79899, Value(2600.0), 0) ? 92.0 : (less(z_79899, Value(5000.0), 0) ? 170.0 : (less(z_79899, Value(9000.0), 0) ? 260.0 : (less(z_79899, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_79907 = ({ const Value t188556[] = {sd_79902, X_79898, z_79899}; call(G.mesa2_2912, undefined, t188556, uint32_t(3)); }); double up6_79908 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t188557[] = {sd_79902, add(Value(1764.0), k_79901), Value((num(X_79898) / ((num(z_79899) * 0.7) + 200.0)))}; call(G.noise_269, undefined, t188557, uint32_t(3)); })))));
return ({ Value t188563 = ({ Value t188560 = ({ Value t188559 = ({ Value t188558 = add(base11_79900, Value((off3_79903 * 0.01))); add(t188558, Value((6.0 * num(R6_79905)))); }); add(t188559, Value((1.6 * num(q2_79904)))); }); add(t188560, Value(((num(H7_79906) * num(M7_79907)) * up6_79908))); }); add(t188563, Value((({ double t188562 = (num(H7_79906) * 0.12); (t188562 * Jmax(0.0, num(({ const Value t188561[] = {sd_79902, add(Value(1766.0), k_79901), Value((num(X_79898) / ((num(z_79899) * 0.06) + 20.0)))}; call(G.noise_269, undefined, t188561, uint32_t(3)); })))); }) * num(M7_79907)))); });
}
// function 92478
Value w13083(const Call& c) { Globals& G = *now_; (void)c;   const Value p_80095 = c.fn->held_()[0]; const Value T6_80094 = c.fn->held_()[1];  Value K3_80100 = c[0]; 
return ({ const Value t188836 = global(NM(50), SITE(119505)); ({ const Value t188837[] = {f419(K3_80100, made(SHAPE(76), {get(p_80095, NM(7), SITE(119506)), get(p_80095, NM(8), SITE(119507)), get(T6_80094, NM(302), SITE(119508)), ({ const Value t188838[] = {K3_80100, get(T6_80094, NM(522), SITE(119509))}; call(G.near23_2780, undefined, t188838, uint32_t(2)); }), get(T6_80094, NM(190), SITE(119510)), get(T6_80094, NM(61), SITE(119511))}), undefined), made(SHAPE(508), {K3_80100})}; invoke(t188836, NM(55), SITE(119512), t188837, uint32_t(2)); }); });
}
// function 93988
Value w13184(const Call& c) { (void)c;   const Value a2_80490 = c.fn->held_()[0]; const Value b_80491 = c.fn->held_()[1]; const Value h4_80493 = c.fn->held_()[2];  Value __80494 = c[0]; Value e_80495 = c[1]; 
return listed({listed({({ Value t189543 = add(a2_80490, Value(0.9)); add(t189543, Value((num(e_80495) * 1.6))); }), Value((num(add(b_80491, h4_80493)) - 0.8))}), listed({({ Value t189544 = add(a2_80490, Value(0.9)); add(t189544, Value((num(e_80495) * 1.6))); }), Value((num(add(b_80491, h4_80493)) - 0.55))})});
}
// y 94905
double f13266(double u_81028) { 
return ((-40.0) + (250.0 * u_81028));
}
// saltcamp 95385
Value w13329(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81377 = c[0]; Value q2_81378 = c[1]; Value T6_81379 = c[2]; 
Value P15_81380 = f419(K2_81377, T6_81379, undefined);
(void)({ const Value t192007[] = {P15_81380, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_3037, undefined, t192007, uint32_t(5)); });
(void)({ const Value t192008[] = {P15_81380, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_3037, undefined, t192008, uint32_t(5)); });
(void)({ const Value t192009[] = {K2_81377, q2_81378, Value(8.0), TX(766), Value(7.0), TX(12878), Value((-1.0))}; call(G.lying2_3033, undefined, t192009, uint32_t(7)); });
if (truthy(({ const Value t192010[] = {K2_81377}; call(G.out5_3025, undefined, t192010, uint32_t(1)); }))) {
{
(void)({ const Value t192011[] = {K2_81377, q2_81378, Value((-1.2)), made(SHAPE(124), {TX(1324), Value(1.0)})}; call(G.one7_3028, undefined, t192011, uint32_t(4)); });
(void)({ const Value t192012[] = {K2_81377, q2_81378, Value(3.8), made(SHAPE(299), {TX(1078), Value((-1.0))}), Value(1.0)}; call(G.one7_3028, undefined, t192012, uint32_t(5)); });
}
}
if (less(get(get(K2_81377, NM(207), SITE(121439)), NM(65), SITE(121440)), Value(0.3), 1)) {
(void)({ const Value t192013 = P15_81380; ({ const Value t192014[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM3_1031, Value(0.5)}; invoke(t192013, NM(498), SITE(121441), t192014, uint32_t(5)); }); });
}
return undefined;
}
// guitar 95502
Value w13340(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81442 = c[0]; Value q2_81443 = c[1]; Value T6_81444 = c[2]; 
Value P15_81445 = f419(K2_81442, T6_81444, undefined);
(void)({ const Value t192178[] = {P15_81445, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_81443, NM(532), SITE(121563))}; call(G.rockOf_3039, undefined, t192178, uint32_t(6)); });
(void)({ const Value t192179[] = {K2_81442, q2_81443, Value(0.0), made(SHAPE(1968), {Value(1.0), TX(1205), TX(1204), Value(1.0), Value(2.0), TX(12887)})}; call(G.doer_3030, undefined, t192179, uint32_t(4)); });
(void)({ const Value t192180[] = {K2_81442, q2_81443, Value(2.6), made(SHAPE(124), {TX(1324), Value((-1.0))}), Value(1.0)}; call(G.one7_3028, undefined, t192180, uint32_t(5)); });
if (less(get(get(K2_81442, NM(207), SITE(121564)), NM(65), SITE(121565)), Value(0.5), 1)) {
(void)({ const Value t192181[] = {K2_81442, P15_81445, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_3040, undefined, t192181, uint32_t(5)); });
}
return undefined;
}
// wash3 96502
Value w13458(const Call& c) { (void)c;     Value K2_82069 = c[0]; Value P15_82070 = c[1]; Value l_82071 = c[2]; Value col_82072 = c[3]; Value t193720 = c[4]; if (t193720.undef()) t193720 = Value(0.5); Value al_82073 = t193720; 
double v_82074 = (num(get(get(K2_82069, NM(207), SITE(122526)), NM(65), SITE(122527))) * num(al_82073));
if ((v_82074 < 0.02)) {
return undefined;
}
Value c2_82075 = get(K2_82069, NM(186), SITE(122528));
double a0_82076 = 1000000000.0; double a1_82077 = (-1000000000.0);
for (Walk t193721(l_82071); t193721.next();) { const Value t193722 = listOf(t193721.now()); Value b_82079 = element(t193722, 1.0);
{
(void)(a0_82076 = Jmin(a0_82076, Jmax(0.0, num(b_82079))));
(void)(a1_82077 = Jmax(a1_82077, num(b_82079)));
}
}
Value g_82078 = ({ const Value t193723 = c2_82075; ({ const Value t193724[] = {Value(0.0), ({ const Value t193725 = P15_82070; ({ const Value t193726[] = {Value(a0_82076)}; invoke(t193725, NM(485), SITE(122529), t193726, uint32_t(1)); }); }), Value(0.0), ({ const Value t193727 = P15_82070; ({ const Value t193728[] = {Value(a1_82077)}; invoke(t193727, NM(485), SITE(122530), t193728, uint32_t(1)); }); })}; invoke(t193723, NM(301), SITE(122531), t193724, uint32_t(4)); }); });
(void)({ const Value t193729 = g_82078; ({ const Value t193730[] = {Value(0.0), ({ const Value t193731 = K2_82069; ({ const Value t193732[] = {col_82072, Value(v_82074)}; invoke(t193731, NM(479), SITE(122532), t193732, uint32_t(2)); }); })}; invoke(t193729, NM(45), SITE(122533), t193730, uint32_t(2)); }); });
(void)({ const Value t193733 = g_82078; ({ const Value t193734[] = {Value(0.5), ({ const Value t193735 = K2_82069; ({ const Value t193736[] = {col_82072, Value((v_82074 * 0.55))}; invoke(t193735, NM(479), SITE(122534), t193736, uint32_t(2)); }); })}; invoke(t193733, NM(45), SITE(122535), t193734, uint32_t(2)); }); });
(void)({ const Value t193737 = g_82078; ({ const Value t193738[] = {Value(1.0), ({ const Value t193739 = K2_82069; ({ const Value t193740[] = {col_82072, Value((v_82074 * 0.22))}; invoke(t193739, NM(479), SITE(122536), t193740, uint32_t(2)); }); })}; invoke(t193737, NM(45), SITE(122537), t193738, uint32_t(2)); }); });
(void)({ const Value t193741 = P15_82070; ({ const Value t193742[] = {l_82071}; invoke(t193741, NM(314), SITE(122538), t193742, uint32_t(1)); }); });
(void)({ const Value t193743 = g_82078; set(c2_82075, NM(27), t193743, SITE(122539)); t193743; });
(void)({ const Value t193744 = c2_82075; invoke(t193744, NM(204), SITE(122540), nullptr, uint32_t(0)); });
return undefined;
}
// pool2 96531
Value w13466(const Call& c) { (void)c;     Value K2_82115 = c[0]; Value P15_82116 = c[1]; Value a2_82117 = c[2]; Value w_82118 = c[3]; Value t193763 = c[4]; if (t193763.undef()) t193763 = Value(0.5); Value y_82119 = t193763; 
(void)({ const Value t193764 = P15_82116; ({ const Value t193765[] = {Value((num(a2_82117) - 0.6)), Value((-1.4)), add(w_82118, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t193764, NM(488), SITE(122548), t193765, uint32_t(5)); }); });
(void)({ const Value t193766 = P15_82116; ({ const Value t193767[] = {listed({listed({a2_82117, y_82119}), listed({add(a2_82117, Value(1.4)), add(y_82119, Value(0.7))}), listed({Value((num(add(a2_82117, w_82118)) - 1.4)), add(y_82119, Value(0.7))}), listed({add(a2_82117, w_82118), y_82119})}), ({ const Value t193768 = K2_82115; ({ const Value t193769[] = {({ const Value t193770 = K2_82115; ({ const Value t193771[] = {({ const Value t193772 = K2_82115; ({ const Value t193773[] = {get(get(K2_82115, NM(207), SITE(122549)), NM(506), SITE(122550)), ({ const Value t193774 = get(K2_82115, NM(207), SITE(122551)); ({ const Value t193775[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t193774, NM(193), SITE(122552), t193775, uint32_t(1)); }); }), Value(0.4)}; invoke(t193772, NM(480), SITE(122553), t193773, uint32_t(3)); }); }), get(get(K2_82115, NM(207), SITE(122554)), NM(104), SITE(122555)), Value(0.2)}; invoke(t193770, NM(480), SITE(122556), t193771, uint32_t(3)); }); })}; invoke(t193768, NM(479), SITE(122557), t193769, uint32_t(1)); }); }), Value(false)}; invoke(t193766, NM(487), SITE(122558), t193767, uint32_t(3)); }); });
return undefined;
}
// function 96821
Value w13487(const Call& c) { (void)c;   const double W9_82266 = num(c.fn->held_()[0]); const double u_82280 = num(c.fn->held_()[1]); const double vx_82268 = num(c.fn->held_()[2]); const double vy_82269 = num(c.fn->held_()[3]);  Value v_82281 = c[0]; 
double a2_82282 = (M_PI * (1.0 - num(v_82281)));
return f13484((std::cos(a2_82282) * W9_82266), (15.0 + (std::sin(a2_82282) * 12.0)), Value(u_82280), vx_82268, vy_82269);
}
// function 97015
Value w13502(const Call& c) { (void)c;   const double a2_82403 = num(c.fn->held_()[0]); const double w_82404 = num(c.fn->held_()[1]);  Value __82406 = c[0]; Value e_82407 = c[1]; 
return listed({listed({Value(a2_82403), Value((3.0 + (num(e_82407) * 0.5)))}), listed({Value((a2_82403 + w_82404)), Value((3.0 + (num(e_82407) * 0.5)))})});
}
// impala 98397
Value w13638(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82984 = c[0]; Value q2_82985 = c[1]; Value T6_82986 = c[2]; 
(void)({ Value t195497 = ({ const Value t195496[] = {T6_82986, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_3122, undefined, t195496, uint32_t(4)); }); f3002(K2_82984, q2_82985, T6_82986, TX(1798), t195497, 22.0, made(SHAPE(2020), {Value(function(w13639, "each", 2, {}, 2))})); });
return undefined;
}
// function 98604
Value w13680(const Call& c) { (void)c;   const Value T6_83176 = c.fn->held_()[0];  Value o_83181 = c[0]; 
return ({ const Value t195938 = T6_83176; ({ const Value t195939[] = {o_83181}; invoke(t195938, NM(204), SITE(123720), t195939, uint32_t(1)); }); });
}
// photo 98818
Value w13709(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83325 = c[0]; Value q2_83326 = c[1]; Value T6_83327 = c[2]; 
(void)({ const Value t196502[] = {K2_83325, q2_83326, made(SHAPE(2045), {({ Value t196505 = listed({TX(186), TX(2171), TX(1508), TX(139)}); element(t196505, double(i32((num(({ const Value t196503 = T6_83327; ({ const Value t196504[] = {Value(1.0)}; invoke(t196503, NM(61), SITE(124079), t196504, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_83326, NM(103), SITE(124080))) - 5.0)), Value(5.0), ({ Value t196508 = listed({TX(7213), TX(2172), TX(13062)}); element(t196508, double(i32((num(({ const Value t196506 = T6_83327; ({ const Value t196507[] = {Value(2.0)}; invoke(t196506, NM(61), SITE(124081), t196507, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_3135, undefined, t196502, uint32_t(3)); });
{ double j_83328 = 0.0;
for (; ({ double t196512 = j_83328; (t196512 < (2.0 + double(i32((num(({ const Value t196510 = T6_83327; ({ const Value t196511[] = {Value(3.0)}; invoke(t196510, NM(61), SITE(124082), t196511, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_83328 = (j_83328 + 1.0))) {
(void)({ const Value t196513 = K2_83325; ({ const Value t196514[] = {({ Value t196515 = get(q2_83326, NM(103), SITE(124083)); add(t196515, Value((j_83328 * 1.4))); }), ({ Value t196516 = get(q2_83326, NM(522), SITE(124084)); add(t196516, Value((0.3 * j_83328))); }), ({ Obj* t196517 = object(6); copyInto(t196517, ({ const Value t196518 = K2_83325; ({ const Value t196519[] = {({ Value t196520 = get(q2_83326, NM(532), SITE(124085)); add(t196520, Value(j_83328)); })}; invoke(t196518, NM(578), SITE(124086), t196519, uint32_t(1)); }); })); t196517->put(NM(297), Value((less(({ const Value t196521 = T6_83327; ({ const Value t196522[] = {Value((6.0 + j_83328))}; invoke(t196521, NM(61), SITE(124087), t196522, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t196517->put(NM(597), TX(2174)); t196517->put(NM(361), ((j_83328 == 1.0) ? TX(1417) : TX(509))); t196517->put(NM(84), (truthy(j_83328) ? ({ 0.0; undefined; }) : TX(1079))); t196517->put(NM(370), Value((truthy(j_83328) ? (-1.0) : 1.0))); Value{t196517}; })}; invoke(t196513, NM(579), SITE(124088), t196514, uint32_t(3)); }); });
} }
return undefined;
}
// kopje 99011
Value w13729(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83456 = c[0]; Value i_83457 = c[1]; Value T6_83458 = c[2]; 
if (!truthy(({ const Value t196769[] = {K2_83456, i_83457, Value((-40.0)), Value(40.0)}; call(G.wide2_3142, undefined, t196769, uint32_t(4)); }))) {
return undefined;
}
Value P15_83459 = ({ const Value t196770[] = {K2_83456, i_83457, T6_83458}; call(G.at9_3141, undefined, t196770, uint32_t(3)); }); double k_83460 = (1.0 + (0.8 * num(({ const Value t196771 = T6_83458; ({ const Value t196772[] = {Value(1.0)}; invoke(t196771, NM(61), SITE(124258), t196772, uint32_t(1)); }); })))); Value l_83461 = Value(array());
{ double e_83463 = 0.0;
for (; (e_83463 < 13.0); (e_83463 = (e_83463 + 1.0))) {
{
double u_83464 = ((num(({ const Value t196774 = T6_83458; ({ const Value t196775[] = {Value((10.0 + e_83463))}; invoke(t196774, NM(61), SITE(124259), t196775, uint32_t(1)); }); })) * 2.0) - 1.0); double y_83465 = (((1.0 - std::fabs(u_83464)) * 13.0) * num(({ const Value t196776 = T6_83458; ({ const Value t196777[] = {Value((30.0 + e_83463))}; invoke(t196776, NM(61), SITE(124260), t196777, uint32_t(1)); }); })));
(void)({ const Value t196778 = l_83461; ({ const Value t196779[] = {listed({Value(((u_83464 * 17.0) * k_83460)), Value(y_83465), Value((((2.4 + (3.6 * num(({ const Value t196780 = T6_83458; ({ const Value t196781[] = {Value((50.0 + e_83463))}; invoke(t196780, NM(61), SITE(124261), t196781, uint32_t(1)); }); })))) * k_83460) * (1.0 - (0.3 * std::fabs(u_83464)))))})}; invoke(t196778, NM(2), SITE(124262), t196779, uint32_t(1)); }); });
}
} }
(void)({ const Value t196782 = l_83461; ({ const Value t196783[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_83460))}), listed({Value(((-6.0) * k_83460)), Value(1.6), Value((4.6 * k_83460))}), listed({Value((7.0 * k_83460)), Value(1.8), Value((5.0 * k_83460))}), listed({Value((0.9 * k_83460)), Value((7.6 * k_83460)), Value((3.4 * k_83460)), Value(0.9)})}; invoke(t196782, NM(2), SITE(124263), t196783, uint32_t(4)); }); });
double top3_83462 = num(({ const Value t196784 = global(NM(14), SITE(124264)); ({ Arr* t196785 = array(1); spread(t196785, ({ const Value t196786 = l_83461; ({ const Value t196787[] = {Value(function(w13730, "", 1, {Value(k_83460)}, 2))}; invoke(t196786, NM(16), SITE(124265), t196787, uint32_t(1)); }); })); const Value t196785r = invoke(t196784, NM(130), SITE(124266), t196785->a, uint32_t(t196785->n)); keep(t196785); t196785r; }); }));
(void)({ const Value t196788 = l_83461; ({ const Value t196789[] = {listed({Value(k_83460), Value((top3_83462 + (2.0 * k_83460))), Value((2.4 * k_83460)), Value(0.95)})}; invoke(t196788, NM(2), SITE(124267), t196789, uint32_t(1)); }); });
(void)({ const Value t196790 = l_83461; ({ const Value t196791[] = {Value(function(w13731, "", 2, {}, 2))}; invoke(t196790, NM(78), SITE(124268), t196791, uint32_t(1)); }); });
(void)({ const Value t196792[] = {K2_83456, P15_83459, get(T6_83458, NM(484), SITE(124269)), l_83461, get(i_83457, NM(516), SITE(124270))}; call(G.rocks2_3146, undefined, t196792, uint32_t(5)); });
(void)({ double t196793 = (num(get(i_83457, NM(103), SITE(124271))) - (9.0 * k_83460)); double t196794 = (num(get(i_83457, NM(522), SITE(124272))) - 2.0); Value t196795 = get(i_83457, NM(516), SITE(124273)); f3001(K2_83456, TX(1983), Value(t196793), Value(t196794), Value(8.0), t196795, get(T6_83458, NM(484), SITE(124274)), undefined, undefined); });
(void)({ Value t196796 = add(get(i_83457, NM(103), SITE(124275)), Value((13.0 * k_83460))); double t196797 = (num(get(i_83457, NM(522), SITE(124276))) - 3.0); Value t196798 = get(i_83457, NM(516), SITE(124277)); f3001(K2_83456, TX(13073), t196796, Value(t196797), Value(3.0), t196798, get(T6_83458, NM(484), SITE(124278)), undefined, undefined); });
if (less(({ const Value t196799 = T6_83458; ({ const Value t196800[] = {Value(4.0)}; invoke(t196799, NM(61), SITE(124279), t196800, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t196801[] = {K2_83456, ({ const Value t196802[] = {K2_83456, get(i_83457, NM(516), SITE(124280)), Value(0.0)}; call(G.day10_3104, undefined, t196802, uint32_t(3)); }), Value(function(w13732, "", 0, {K2_83456, i_83457, P15_83459, Value(top3_83462), Value(k_83460)}, 2))}; call(G.show_3106, undefined, t196801, uint32_t(3)); });
}
return undefined;
}
// g 99399
Value f13779(Value z_83713, Value PY_83709, Value y_83710) { 
return ({ const Value t197677[] = {y_83710, z_83713}; call(PY_83709, undefined, t197677, uint32_t(2)); });
}
// function 100149
Value w13818(const Call& c) { (void)c;   const double y_83956 = num(c.fn->held_()[0]);  Value a2_83970 = c[0]; 
return listed({listed({Value((num(a2_83970) * 0.62)), Value((y_83956 + 2.7))}), listed({Value((num(a2_83970) * 1.08)), Value(y_83956)})});
}
// hand7 100408
Value f13858(double x_84096, double y_84097, double k_84098, Value q2_84099, Value P15_84093, Value S44_84092, Value mat5_84094) { 
(void)({ const Value t198822 = P15_84093; ({ const Value t198823[] = {listed({listed({listed({Value(x_84096), Value((y_84097 + (0.55 * k_84098)))}), listed({Value(x_84096), Value((y_84097 + (0.8 * k_84098)))})})}), get(S44_84092, NM(190), SITE(125633)), Value(1.4)}; invoke(t198822, NM(210), SITE(125634), t198823, uint32_t(3)); }); });
{ double e_84100 = 0.0;
for (; (e_84100 < 3.0); (e_84100 = (e_84100 + 1.0))) {
(void)({ const Value t198825 = P15_84093; ({ const Value t198826[] = {listed({listed({Value(((x_84096 - (0.3 * k_84098)) + (e_84100 * 0.02))), Value(((y_84097 + (0.42 * k_84098)) - ((e_84100 * 0.22) * k_84098)))}), listed({Value((x_84096 - (0.24 * k_84098))), Value(((y_84097 + (0.2 * k_84098)) - ((e_84100 * 0.22) * k_84098)))}), listed({Value(x_84096), Value(((y_84097 + (0.1 * k_84098)) - ((e_84100 * 0.22) * k_84098)))}), listed({Value((x_84096 + (0.24 * k_84098))), Value(((y_84097 + (0.2 * k_84098)) - ((e_84100 * 0.22) * k_84098)))}), listed({Value((x_84096 + (0.3 * k_84098))), Value(((y_84097 + (0.42 * k_84098)) - ((e_84100 * 0.22) * k_84098)))}), listed({Value(x_84096), Value(((y_84097 + (0.56 * k_84098)) - ((e_84100 * 0.22) * k_84098)))})}), ({ const Value t198827[] = {q2_84099}; call(mat5_84094, undefined, t198827, uint32_t(1)); }), Value((e_84100 < 2.0))}; invoke(t198825, NM(487), SITE(125635), t198826, uint32_t(3)); }); });
} }
return undefined;
}
// function 100677
Value w13897(const Call& c) { (void)c;   const Value S44_84220 = c.fn->held_()[0];   
{ double e_84224 = 0.0;
for (; (e_84224 < 3.0); (e_84224 = (e_84224 + 1.0))) {
(void)({ double t199252 = ((-1.1) + (e_84224 * 1.0)); Value t199253 = ((e_84224 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f3066(S44_84220, t199252, 0.94, 0.98, 0.46, t199253, 5.0, (e_84224 * 11.0)); });
} }
(void)({ const Value t199254 = S44_84220; ({ const Value t199255[] = {Value(2.6), made(SHAPE(2074), {Value(0.0), Value((-1.0))})}; invoke(t199254, NM(579), SITE(125885), t199255, uint32_t(2)); }); });
return undefined;
}
// towering 101458
Value w13996(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84644 = c[0]; Value X_84645 = c[1]; Value share9_84646 = c[2]; 
return Value(({ Value t200077 = ({ const Value t200076[] = {sd_84644, Value(1910.0), Value((num(X_84645) / 5200.0))}; call(G.noise_269, undefined, t200076, uint32_t(3)); }); less(t200077, Value(((1.0 - (2.0 * num(share9_84646))) * 0.42)), 1); }));
}
// squid 102506
Value w14044(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85096 = c[0]; Value i_85097 = c[1]; Value T6_85098 = c[2]; 
const Value t201385 = K2_85096; needObject(t201385); Value c2_85099 = get(t201385, NM(186), SITE(127118)); Value css12_85100 = get(t201385, NM(479), SITE(127119)); Value L5_85101 = get(t201385, NM(207), SITE(127120)); const Value t201386 = T6_85098; needObject(t201386); Value r4_85102 = get(t201386, NM(61), SITE(127121)); Value y_85103 = ({ const Value t201387 = K2_85096; ({ const Value t201388[] = {Value(0.0), get(i_85097, NM(522), SITE(127122))}; invoke(t201387, NM(524), SITE(127123), t201388, uint32_t(2)); }); }); double n3_85104 = 6.0;
{ double j_85105 = 0.0;
for (; (j_85105 < n3_85104); (j_85105 = (j_85105 + 1.0))) {
{
Value x_85106 = ({ Value t201393 = get(T6_85098, NM(481), SITE(127124)); add(t201393, Value(({ double t201392 = ({ double t201391 = ((j_85105 - (n3_85104 / 2.0)) * 240.0); (t201391 + (160.0 * num(({ const Value t201390[] = {Value(j_85105)}; call(r4_85102, undefined, t201390, uint32_t(1)); })))); }); (t201392 * num(get(T6_85098, NM(302), SITE(127125)))); }))); });
if (less(get(L5_85101, NM(65), SITE(127126)), Value(0.9), 0)) {
{
(void)({ const Value t201396 = ({ const Value t201394 = T6_85098; ({ const Value t201395[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t201394, NM(484), SITE(127127), t201395, uint32_t(1)); }); }); set(c2_85099, NM(27), t201396, SITE(127128)); t201396; });
(void)({ const Value t201397 = c2_85099; ({ const Value t201398[] = {Value((num(x_85106) - 2.4)), Value((num(y_85103) - 1.6)), Value(4.8), Value(1.8)}; invoke(t201397, NM(46), SITE(127129), t201398, uint32_t(4)); }); });
(void)({ const Value t201399 = c2_85099; ({ const Value t201400[] = {Value((num(x_85106) - 1.0)), Value((num(y_85103) - 3.4)), Value(1.0), Value(2.0)}; invoke(t201399, NM(46), SITE(127130), t201400, uint32_t(4)); }); });
}
}
if (less(get(L5_85101, NM(65), SITE(127131)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t201401[] = {K2_85096, x_85106, Value((num(y_85103) - 2.0)), Value(30.0), (less(({ const Value t201402[] = {Value((10.0 + j_85105))}; call(r4_85102, undefined, t201402, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L5_85101, NM(65), SITE(127132)))))}; call(G.glow3_3199, undefined, t201401, uint32_t(6)); });
(void)({ const Value t201404 = ({ const Value t201403[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L5_85101, NM(65), SITE(127133))}; call(css12_85100, undefined, t201403, uint32_t(2)); }); set(c2_85099, NM(27), t201404, SITE(127134)); t201404; });
(void)({ const Value t201405 = c2_85099; ({ const Value t201406[] = {Value((num(x_85106) - 1.8)), Value((num(y_85103) - 2.4)), Value(3.6), Value(1.8)}; invoke(t201405, NM(46), SITE(127135), t201406, uint32_t(4)); }); });
(void)({ const Value t201408 = ({ const Value t201407[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L5_85101, NM(65), SITE(127136)))))}; call(css12_85100, undefined, t201407, uint32_t(2)); }); set(c2_85099, NM(27), t201408, SITE(127137)); t201408; });
(void)({ const Value t201409 = c2_85099; ({ const Value t201410[] = {Value((num(x_85106) - 0.8)), add(y_85103, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t201409, NM(46), SITE(127138), t201410, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 103460
Value w14105(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85674 = c[0]; Value i_85675 = c[1]; Value T6_85676 = c[2]; 
Value P15_85677 = ({ const Value t203049[] = {K2_85674, get(T6_85676, NM(481), SITE(128304)), add(({ const Value t203050 = K2_85674; ({ const Value t203051[] = {({ const Value t203052 = get(K2_85674, NM(515), SITE(128305)); ({ const Value t203053[] = {get(i_85675, NM(103), SITE(128306))}; invoke(t203052, NM(42), SITE(128307), t203053, uint32_t(1)); }); }), get(i_85675, NM(522), SITE(128308))}; invoke(t203050, NM(524), SITE(128309), t203051, uint32_t(2)); }); }), Value(1.0)), get(T6_85676, NM(302), SITE(128310)), get(T6_85676, NM(49), SITE(128311))}; call(G.pen5_3198, undefined, t203049, uint32_t(5)); }); Value br_85678 = ({ const Value t203054 = T6_85676; ({ const Value t203055[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t203054, NM(484), SITE(128312), t203055, uint32_t(1)); }); }); Value pale2_85679 = ({ const Value t203056 = T6_85676; ({ const Value t203057[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t203056, NM(484), SITE(128313), t203057, uint32_t(1)); }); }); Value dk_85680 = ({ const Value t203058 = K2_85674; ({ const Value t203059[] = {G.BLACK12_3190, Value(0.55)}; invoke(t203058, NM(479), SITE(128314), t203059, uint32_t(2)); }); }); Value rows6_85681 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t203060 = 0.9; set(get(K2_85674, NM(186), SITE(128315)), NM(290), Value(t203060), SITE(128316)); t203060; });
(void)({ const Value t203061 = P15_85677; ({ const Value t203062[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t203063 = T6_85676; ({ const Value t203064[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t203063, NM(484), SITE(128317), t203064, uint32_t(1)); }); })}; invoke(t203061, NM(487), SITE(128318), t203062, uint32_t(2)); }); });
(void)({ const Value t203065 = P15_85677; ({ const Value t203066[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t203067 = T6_85676; ({ const Value t203068[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t203067, NM(484), SITE(128319), t203068, uint32_t(1)); }); })}; invoke(t203065, NM(488), SITE(128320), t203066, uint32_t(5)); }); });
for (Walk t203069(listed({Value((-16.0)), Value((-12.6))})); t203069.next();) { Value a2_85682 = t203069.now();
(void)({ const Value t203070 = P15_85677; ({ const Value t203071[] = {a2_85682, Value(1.4), Value(1.5), Value(0.45), dk_85680, Value(false)}; invoke(t203070, NM(488), SITE(128321), t203071, uint32_t(6)); }); });
}
(void)({ const Value t203072 = P15_85677; ({ const Value t203073[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_85678}; invoke(t203072, NM(488), SITE(128322), t203073, uint32_t(5)); }); });
(void)({ const Value t203074 = P15_85677; ({ const Value t203075[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_85678}; invoke(t203074, NM(487), SITE(128323), t203075, uint32_t(2)); }); });
(void)({ const Value t203076 = P15_85677; ({ const Value t203077[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_85680}; invoke(t203076, NM(722), SITE(128324), t203077, uint32_t(2)); }); });
(void)({ const Value t203078 = P15_85677; ({ const Value t203079[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_85679, Value(Jmax(1.2, (0.22 * num(get(T6_85676, NM(302), SITE(128325))))))}; invoke(t203078, NM(210), SITE(128326), t203079, uint32_t(3)); }); });
(void)({ const Value t203080 = P15_85677; ({ const Value t203081[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_85679}; invoke(t203080, NM(488), SITE(128327), t203081, uint32_t(5)); }); });
(void)({ const Value t203082 = P15_85677; ({ const Value t203083[] = {({ const Value t203086 = ({ const Value t203084 = rows6_85681; ({ const Value t203085[] = {Value(function(w14106, "", 1, {}, 2))}; invoke(t203084, NM(16), SITE(128328), t203085, uint32_t(1)); }); }); ({ const Value t203087[] = {({ const Value t203088 = rows6_85681; ({ const Value t203089[] = {Value(function(w14107, "", 1, {}, 2))}; invoke(t203088, NM(16), SITE(128329), t203089, uint32_t(1)); }); })}; invoke(t203086, NM(358), SITE(128330), t203087, uint32_t(1)); }); }), ({ const Value t203090 = K2_85674; ({ const Value t203091[] = {G.BLACK12_3190, Value(0.16)}; invoke(t203090, NM(479), SITE(128331), t203091, uint32_t(2)); }); }), Value(0.6)}; invoke(t203082, NM(210), SITE(128332), t203083, uint32_t(3)); }); });
(void)({ const Value t203092 = P15_85677; ({ const Value t203093[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t203094 = T6_85676; ({ const Value t203095[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t203094, NM(484), SITE(128333), t203095, uint32_t(1)); }); })}; invoke(t203092, NM(488), SITE(128334), t203093, uint32_t(5)); }); });
(void)({ const Value t203096 = P15_85677; ({ const Value t203097[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_85680, Value(false)}; invoke(t203096, NM(488), SITE(128335), t203097, uint32_t(6)); }); });
(void)({ const Value t203098 = P15_85677; ({ const Value t203099[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_85680, Value(false)}; invoke(t203098, NM(488), SITE(128336), t203099, uint32_t(6)); }); });
for (Walk t203100(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t203100.next();) { const Value t203101 = listOf(t203100.now()); Value a2_85685 = element(t203101, 0.0); Value b_85686 = element(t203101, 1.0); Value w_85687 = element(t203101, 2.0);
(void)({ const Value t203102 = P15_85677; ({ const Value t203103[] = {({ const Value t203104[] = {Value(double(i32((num(a2_85685) * 10.0)) | i32(0.0))), a2_85685, b_85686, w_85687, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_3211, undefined, t203104, uint32_t(7)); }), ({ const Value t203105 = T6_85676; ({ const Value t203106[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t203105, NM(484), SITE(128337), t203106, uint32_t(1)); }); }), Value(false)}; invoke(t203102, NM(487), SITE(128338), t203103, uint32_t(3)); }); });
}
{ double e_85688 = 0.0;
for (; (e_85688 < 3.0); (e_85688 = (e_85688 + 1.0))) {
(void)({ const Value t203108[] = {K2_85674, ({ Value t203109 = add(get(i_85675, NM(103), SITE(128339)), Value(14.0)); add(t203109, Value((e_85688 * 2.1))); }), Value(50.6), Value(({ double t203110 = e_85688; (t203110 + double(i32(num(get(i_85675, NM(516), SITE(128340)))) & i32(3.0))); }))}; call(G.scoot_3265, undefined, t203108, uint32_t(4)); });
} }
(void)({ const Value t203111 = K2_85674; ({ const Value t203112[] = {Value((num(get(i_85675, NM(103), SITE(128341))) - 7.6)), Value(50.8), ({ Obj* t203113 = object(3); copyInto(t203113, ({ const Value t203114 = K2_85674; ({ const Value t203115[] = {get(i_85675, NM(516), SITE(128342))}; invoke(t203114, NM(578), SITE(128343), t203115, uint32_t(1)); }); })); t203113->put(NM(84), TX(1079)); t203113->put(NM(370), Value(1.0)); Value{t203113}; })}; invoke(t203111, NM(579), SITE(128344), t203112, uint32_t(3)); }); });
return undefined;
}
// groves2 103709
Value w14136(const Call& c) { Globals& G = *now_; (void)c;     Value X_85798 = c[0]; Value z_85799 = c[1]; Value base11_85800 = c[2]; Value k_85801 = c[3]; Value sd_85802 = c[4]; 
double n3_85803 = ({ double t203340 = (num(({ const Value t203338[] = {sd_85802, k_85801, Value((num(X_85798) / ((num(z_85799) * 0.42) + 200.0)))}; call(G.noise_269, undefined, t203338, uint32_t(3)); })) * 0.65); (t203340 + (num(({ const Value t203339[] = {sd_85802, add(k_85801, Value(40.0)), Value((num(X_85798) / ((num(z_85799) * 0.15) + 60.0)))}; call(G.noise_269, undefined, t203339, uint32_t(3)); })) * 0.35)); }); double off3_85804 = Jmax(0.0, (num(z_85799) - 46.0)); double r4_85805 = (1.06 - Jhypot(num(({ const Value t203341[] = {sd_85802, add(k_85801, Value(100.0)), Value((num(X_85798) / ((num(z_85799) * 0.3) + 420.0)))}; call(G.noise_269, undefined, t203341, uint32_t(3)); })), 0.18));
return Value(({ double t203342 = ((num(base11_85800) - 0.6) + ((Jmin(off3_85804, 1500.0) * 0.045) * (0.3 + n3_85803))); (t203342 + (less(z_85799, Value(2500.0), 0) ? 0.0 : ((((less(z_85799, Value(9000.0), 0) ? 130.0 : 460.0) * r4_85805) * r4_85805) + (60.0 * n3_85803)))); }));
}
// species 107683
Value w14409(const Call& c) { (void)c;     Value r4_87605 = c[0]; 
return (less(r4_87605, Value(0.44), 0) ? listed({TX(2177), Value(7.0), Value(12.0)}) : (less(r4_87605, Value(0.7), 0) ? listed({TX(2178), Value(6.0), Value(10.0)}) : (less(r4_87605, Value(0.88), 0) ? listed({TX(13083), Value(9.0), Value(15.0)}) : listed({TX(13092), Value(6.0), Value(10.0)}))));
}
// sit 108188
Value w14426(const Call& c) { (void)c;     Value S44_87631 = c[0]; Value x_87632 = c[1]; Value e_87633 = c[2]; Value t208364 = c[3]; if (t208364.undef()) t208364 = Value(object()); Value q2_87634 = t208364; 
return ({ const Value t208365 = get(S44_87631, NM(1204), SITE(131421)); ({ const Value t208366[] = {add(get(S44_87631, NM(481), SITE(131422)), x_87632), Value(({ Value t208368 = get(S44_87631, NM(522), SITE(131423)); (num(t208368) - num(({ const Value t208367 = get(q2_87634, NM(450), SITE(131424)); truthy(t208367) ? t208367 : Value(0.3); }))); })), ({ Obj* t208369 = object(4); copyInto(t208369, ({ const Value t208370 = get(S44_87631, NM(1204), SITE(131425)); ({ const Value t208371[] = {Value(double(i32(num(add(Value((num(get(S44_87631, NM(532), SITE(131426))) * 7.0)), e_87633))) & i32(4095.0)))}; invoke(t208370, NM(578), SITE(131427), t208371, uint32_t(1)); }); })); t208369->put(NM(361), TX(1324)); t208369->put(NM(818), TX(1501)); copyInto(t208369, q2_87634); Value{t208369}; })}; invoke(t208365, NM(579), SITE(131428), t208366, uint32_t(3)); }); });
}
// function 109741
Value w14587(const Call& c) { (void)c;     Value x_88151 = c[0]; 
return glue({TX(89), Value((num(x_88151) - 0.18)), TX(13331), x_88151, TX(13332), add(x_88151, Value(0.18)), TX(13333), add(x_88151, Value(0.13)), TX(13334), add(x_88151, Value(0.13)), TX(13335)});
}
// dolphins 111104
Value w14676(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88891 = c[0]; Value q2_88892 = c[1]; Value T6_88893 = c[2]; 
{ double j_88894 = 0.0;
for (; (j_88894 < 4.0); (j_88894 = (j_88894 + 1.0))) {
{
Value t0_88895 = ({ Value t211936 = ({ double t211935 = (num(get(K2_88891, NM(507), SITE(133466))) * 0.3); add(Value(t211935), ({ const Value t211933 = T6_88893; ({ const Value t211934[] = {Value(j_88894)}; invoke(t211933, NM(61), SITE(133467), t211934, uint32_t(1)); }); })); }); add(t211936, Value((j_88894 * 0.11))); }); double t_88896 = Jmod(num(t0_88895), 1.0); Value X_88897 = ({ Value t211939 = ({ Value t211938 = get(q2_88892, NM(103), SITE(133468)); add(t211938, element(({ const Value t211937[] = {Value((std::floor(num(t0_88895)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_3477, undefined, t211937, uint32_t(3)); }), 0.0)); }); add(t211939, Value((j_88894 * 4.0))); }); Value z_88898 = ({ Value t211940 = get(q2_88892, NM(522), SITE(133469)); add(t211940, Value((j_88894 * 3.0))); }); double m3_88899 = ({ Value t211941 = get(K2_88891, NM(116), SITE(133470)); (num(t211941) / num(add(z_88898, get(K2_88891, NM(517), SITE(133471))))); }); double u_88900 = (t_88896 / 0.34);
if ((u_88900 > 1.0)) {
{
continue;
}
}
double h4_88901 = ((std::sin((M_PI * u_88900)) * 1.5) - 0.4); double a2_88902 = (std::cos((M_PI * u_88900)) * 0.7); const Value t211942 = K2_88891; needObject(t211942); Value c2_88903 = get(t211942, NM(186), SITE(133472));
Value x_88904 = ({ const Value t211943 = K2_88891; ({ const Value t211944[] = {add(X_88897, Value((u_88900 * 4.0))), z_88898}; invoke(t211943, NM(523), SITE(133473), t211944, uint32_t(2)); }); }); Value y02_88905 = ({ const Value t211945 = K2_88891; ({ const Value t211946[] = {Value(0.0), z_88898}; invoke(t211945, NM(524), SITE(133474), t211946, uint32_t(2)); }); });
(void)({ const Value t211947 = c2_88903; invoke(t211947, NM(35), SITE(133475), nullptr, uint32_t(0)); });
(void)({ const Value t211948 = c2_88903; invoke(t211948, NM(119), SITE(133476), nullptr, uint32_t(0)); });
(void)({ const Value t211949 = c2_88903; ({ const Value t211950[] = {Value((num(x_88904) - (5.0 * m3_88899))), Value((num(y02_88905) - (5.0 * m3_88899))), Value((10.0 * m3_88899)), Value((5.0 * m3_88899))}; invoke(t211949, NM(120), SITE(133477), t211950, uint32_t(4)); }); });
(void)({ const Value t211951 = c2_88903; invoke(t211951, NM(121), SITE(133478), nullptr, uint32_t(0)); });
(void)({ const Value t211952 = c2_88903; ({ const Value t211953[] = {x_88904, Value((num(y02_88905) - (h4_88901 * m3_88899)))}; invoke(t211952, NM(187), SITE(133479), t211953, uint32_t(2)); }); });
(void)({ const Value t211954 = c2_88903; ({ const Value t211955[] = {Value((-a2_88902))}; invoke(t211954, NM(279), SITE(133480), t211955, uint32_t(1)); }); });
Value P15_88906 = ({ const Value t211956[] = {K2_88891, Value(0.0), Value(0.0), Value((m3_88899 * 1.15)), get(T6_88893, NM(190), SITE(133481))}; call(G.pen5_3198, undefined, t211956, uint32_t(5)); });
(void)({ const double t211957 = 0.8; set(c2_88903, NM(290), Value(t211957), SITE(133482)); t211957; });
(void)({ const Value t211958 = P15_88906; ({ const Value t211959[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t211960 = T6_88893; ({ const Value t211961[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t211960, NM(204), SITE(133483), t211961, uint32_t(1)); }); })}; invoke(t211958, NM(722), SITE(133484), t211959, uint32_t(2)); }); });
(void)({ const Value t211962 = c2_88903; invoke(t211962, NM(40), SITE(133485), nullptr, uint32_t(0)); });
(void)({ Value t211966 = get(K2_88891, NM(186), SITE(133489)); ({ const Value t211965 = ({ const Value t211963 = K2_88891; ({ const Value t211964[] = {G.WHITE17_3434, Value(((0.5 * num(get(get(K2_88891, NM(207), SITE(133486)), NM(502), SITE(133487)))) * (1.0 - (std::fabs((u_88900 - 0.5)) * 1.4))))}; invoke(t211963, NM(479), SITE(133488), t211964, uint32_t(2)); }); }); set(t211966, NM(27), t211965, SITE(133490)); t211965; }); });
(void)({ const Value t211967 = get(K2_88891, NM(186), SITE(133491)); ({ const Value t211968[] = {Value((num(x_88904) - (1.2 * m3_88899))), Value((num(y02_88905) - 1.0)), Value((2.4 * m3_88899)), Value(1.4)}; invoke(t211967, NM(46), SITE(133492), t211968, uint32_t(4)); }); });
}
} }
return undefined;
}
// canetrain 113417
Value w14856(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90080 = c[0]; Value i_90081 = c[1]; Value T6_90082 = c[2]; 
Value P15_90083 = ({ const Value t215411[] = {K2_90080, T6_90082}; call(G.P04_3508, undefined, t215411, uint32_t(2)); }); const Value t215412 = T6_90082; needObject(t215412); Value mat5_90084 = get(t215412, NM(484), SITE(135520)); Value r4_90085 = get(t215412, NM(61), SITE(135521)); double E2_90086 = 260.0; double y_90087 = 1.5;
(void)({ const Value t215413 = P15_90083; ({ const Value t215414[] = {listed({listed({Value((-E2_90086)), Value(0.0)}), listed({Value(((-E2_90086) + 3.0)), Value((y_90087 - 0.3))}), listed({Value((E2_90086 - 3.0)), Value((y_90087 - 0.3))}), listed({Value(E2_90086), Value(0.0)})}), ({ const Value t215415[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_90084, undefined, t215415, uint32_t(1)); }), Value(false)}; invoke(t215413, NM(487), SITE(135522), t215414, uint32_t(3)); }); });
(void)({ const Value t215416 = P15_90083; ({ const Value t215417[] = {listed({listed({listed({Value(((-E2_90086) + 3.0)), Value((y_90087 - 0.1))}), listed({Value((E2_90086 - 3.0)), Value((y_90087 - 0.1))})})}), ({ const Value t215418[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_90084, undefined, t215418, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P15_90083, NM(302), SITE(135523))))))}; invoke(t215416, NM(210), SITE(135524), t215417, uint32_t(3)); }); });
double u_90088 = (58.0 + (88.0 * std::sin((num(({ Value t215420 = get(K2_90080, NM(507), SITE(135525)); add(t215420, Value((num(({ const Value t215419[] = {Value(1.0)}; call(r4_90085, undefined, t215419, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_90093 = 0.0;
for (; (e_90093 < 8.0); (e_90093 = (e_90093 + 1.0))) {
{
double a2_90094 = ((u_90088 - 15.0) - (e_90093 * 11.4));
(void)({ const Value t215422 = P15_90083; ({ const Value t215423[] = {Value((a2_90094 - 5.2)), Value((y_90087 + 0.8)), Value(10.4), Value(0.3), ({ const Value t215424[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_90084, undefined, t215424, uint32_t(1)); })}; invoke(t215422, NM(488), SITE(135526), t215423, uint32_t(5)); }); });
(void)({ const Value t215425 = P15_90083; ({ const Value t215426[] = {listed({listed({Value((a2_90094 - 5.1)), Value((y_90087 + 1.1))}), listed({Value((a2_90094 - 5.0)), Value((y_90087 + 3.6))}), listed({Value((a2_90094 - 2.0)), Value((y_90087 + 4.2))}), listed({Value((a2_90094 + 2.0)), Value((y_90087 + 4.0))}), listed({Value((a2_90094 + 5.0)), Value((y_90087 + 3.6))}), listed({Value((a2_90094 + 5.1)), Value((y_90087 + 1.1))})}), ({ const Value t215427[] = {(less(({ const Value t215428[] = {K2_90080}; call(G.season2_3512, undefined, t215428, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(141.0), Value(138.0), Value(94.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_90084, undefined, t215427, uint32_t(1)); })}; invoke(t215425, NM(487), SITE(135527), t215426, uint32_t(2)); }); });
(void)({ const Value t215429 = P15_90083; ({ const Value t215430[] = {({ Arr* t215431 = array(3); spread(t215431, ({ const Value t215432[] = {P15_90083, Value((a2_90094 - 5.1)), Value((a2_90094 + 5.1)), Value(7.0), Value((y_90087 + 1.1)), Value((y_90087 + 3.7))}; call(G.rows__3548, undefined, t215432, uint32_t(6)); })); t215431->push(listed({listed({Value((a2_90094 - 5.1)), Value((y_90087 + 3.7))}), listed({Value((a2_90094 + 5.1)), Value((y_90087 + 3.7))})})); t215431->push(listed({listed({Value((a2_90094 - 5.1)), Value((y_90087 + 2.4))}), listed({Value((a2_90094 + 5.1)), Value((y_90087 + 2.4))})})); Value{t215431}; }), ({ const Value t215433[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_90084, undefined, t215433, uint32_t(1)); }), Value(1.1)}; invoke(t215429, NM(210), SITE(135528), t215430, uint32_t(3)); }); });
for (Walk t215434(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t215434.next();) { Value x_90095 = t215434.now();
(void)f14857(add(Value(a2_90094), x_90095), MISSING, P15_90083, y_90087, mat5_90084);
}
}
} }
Value q2_90090 = ({ const Value t215435[] = {({ Value t215436 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t215436, Jmod(num(get(i_90081, NM(516), SITE(135529))), 3.0)); })}; call(mat5_90084, undefined, t215435, uint32_t(1)); });
(void)({ const Value t215437 = P15_90083; ({ const Value t215438[] = {Value((u_90088 - 8.4)), Value((y_90087 + 0.8)), Value(17.0), Value(0.5), ({ const Value t215439[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_90084, undefined, t215439, uint32_t(1)); })}; invoke(t215437, NM(488), SITE(135530), t215438, uint32_t(5)); }); });
(void)({ const Value t215440 = P15_90083; ({ const Value t215441[] = {Value((u_90088 - 8.0)), Value((y_90087 + 1.3)), Value(10.6), Value(2.4), q2_90090}; invoke(t215440, NM(488), SITE(135531), t215441, uint32_t(5)); }); });
(void)({ const Value t215442 = P15_90083; ({ const Value t215443[] = {Value((u_90088 + 2.6)), Value((y_90087 + 1.3)), Value(3.0), Value(3.4), q2_90090}; invoke(t215442, NM(488), SITE(135532), t215443, uint32_t(5)); }); });
(void)({ const Value t215444 = P15_90083; ({ const Value t215445[] = {Value((u_90088 + 5.6)), Value((y_90087 + 1.3)), Value(2.8), Value(1.9), q2_90090}; invoke(t215444, NM(488), SITE(135533), t215445, uint32_t(5)); }); });
(void)({ const Value t215446 = P15_90083; ({ const Value t215447[] = {Value((u_90088 + 3.0)), Value((y_90087 + 3.0)), Value(2.2), Value(1.2), ({ const Value t215448[] = {K2_90080, Value(0.4)}; call(G.pane7_3197, undefined, t215448, uint32_t(2)); })}; invoke(t215446, NM(488), SITE(135534), t215447, uint32_t(5)); }); });
(void)({ const Value t215449 = P15_90083; ({ const Value t215450[] = {Value((u_90088 - 8.0)), Value((y_90087 + 2.2)), Value(10.6), Value(0.5), ({ const Value t215451[] = {G.CREAM5_3507}; call(mat5_90084, undefined, t215451, uint32_t(1)); }), Value(false)}; invoke(t215449, NM(488), SITE(135535), t215450, uint32_t(6)); }); });
for (Walk t215452(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t215452.next();) { Value x_90096 = t215452.now();
(void)f14857(add(Value(u_90088), x_90096), 0.5, P15_90083, y_90087, mat5_90084);
}
(void)({ const Value t215453[] = {K2_90080, P15_90083, listed({listed({Value((u_90088 + 8.6)), Value((y_90087 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t215453, uint32_t(6)); });
{ double e_90097 = 0.0;
for (; (e_90097 < 3.0); (e_90097 = (e_90097 + 1.0))) {
{
Value v_90098 = ({ Value t215455 = get(K2_90080, NM(507), SITE(135536)); f379(t215455, 0.6, e_90097, Value(3.0), undefined); });
(void)({ Value t215461 = get(K2_90080, NM(186), SITE(135537)); Value t215462 = ({ const Value t215456 = P15_90083; ({ const Value t215457[] = {Value(((u_90088 - 2.0) - (num(v_90098) * 5.0)))}; invoke(t215456, NM(481), SITE(135538), t215457, uint32_t(1)); }); }); Value t215463 = ({ const Value t215458 = P15_90083; ({ const Value t215459[] = {Value(((y_90087 + 4.2) + (num(v_90098) * 2.0)))}; invoke(t215458, NM(485), SITE(135539), t215459, uint32_t(1)); }); }); double t215464 = ({ Value t215460 = add(Value(0.4), v_90098); (num(t215460) * num(get(P15_90083, NM(302), SITE(135540)))); }); Value t215465 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t215466 = (0.2 * (1.0 - num(v_90098))); f417(t215461, t215462, t215463, t215464, t215465, Value(t215466), Value(e_90097)); });
}
} }
return undefined;
}
// function 113546
Value w14866(const Call& c) { (void)c;     Value __90159 = c[0]; Value e_90160 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_90160) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_90160) * 8.0)))})});
}
// x 113803
double f14898(double u_90350, double a2_90344, double d_90347) { 
return (a2_90344 + (u_90350 * d_90347));
}
// species 115130
Value w15013(const Call& c) { (void)c;     Value r4_90753 = c[0]; 
return (less(r4_90753, Value(0.4), 0) ? listed({TX(2249), Value(6.0), Value(11.0)}) : (less(r4_90753, Value(0.66), 0) ? listed({TX(13514), Value(3.0), Value(5.5)}) : (less(r4_90753, Value(0.86), 0) ? listed({TX(2241), Value(7.0), Value(11.0)}) : listed({TX(2243), Value(7.0), Value(11.0)}))));
}
// function 115688
Value w15052(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90872 = c[0]; const Value t217423 = c[1]; needObject(t217423); Value put7_90873 = get(t217423, NM(691), SITE(136717)); Value seed2_90874 = get(t217423, NM(516), SITE(136718)); 
Value q2_90875 = ({ const Value t217424[] = {seed2_90874, Value(7004.0), get(c2_90872, NM(80), SITE(136719))}; call(G.hash_268, undefined, t217424, uint32_t(3)); }); Value what_90876 = (less(q2_90875, get(G.RARE2_3628, NM(2210), SITE(136722)), 0) ? TX(13564) : (less(q2_90875, ({ Value t217425 = get(G.RARE2_3628, NM(2210), SITE(136720)); add(t217425, get(G.RARE2_3628, NM(3349), SITE(136721))); }), 0) ? TX(658) : TX(2)));
if (truthy(({ const Value t217426 = what_90876; !truthy(t217426) ? t217426 : Value(less(get(c2_90872, NM(207), SITE(136723)), Value(6000.0), 1)); }))) {
(void)({ const Value t217427[] = {TX(587), Value(({ Value t217430 = get(c2_90872, NM(207), SITE(136724)); (num(t217430) * num(({ const Value t217428[] = {Value(0.34), Value(0.66), ({ const Value t217429[] = {seed2_90874, Value(7005.0), get(c2_90872, NM(80), SITE(136725))}; call(G.hash_268, undefined, t217429, uint32_t(3)); })}; call(G.mix3_265, undefined, t217428, uint32_t(3)); }))); })), made(SHAPE(2144), {what_90876, Value(Jround(num((equal(what_90876, TX(13564)) ? ({ const Value t217431[] = {Value(300.0), Value(400.0), ({ const Value t217432[] = {seed2_90874, Value(7006.0), get(c2_90872, NM(80), SITE(136726))}; call(G.hash_268, undefined, t217432, uint32_t(3)); })}; call(G.mix3_265, undefined, t217431, uint32_t(3)); }) : ({ const Value t217433[] = {Value(900.0), Value(1300.0), ({ const Value t217434[] = {seed2_90874, Value(7006.0), get(c2_90872, NM(80), SITE(136727))}; call(G.hash_268, undefined, t217434, uint32_t(3)); })}; call(G.mix3_265, undefined, t217433, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t217435[] = {seed2_90874, Value(7007.0), get(c2_90872, NM(80), SITE(136728))}; call(G.hash_268, undefined, t217435, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_90873, undefined, t217427, uint32_t(3)); });
}
if ((equal(what_90876, TX(658)) && less(({ const Value t217436[] = {seed2_90874, Value(7008.0), get(c2_90872, NM(80), SITE(136729))}; call(G.hash_268, undefined, t217436, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t217437[] = {TX(587), ({ Value t217441 = add(get(({ const Value t217438 = get(c2_90872, NM(637), SITE(136730)); ({ const Value t217439[] = {Value((-1.0))}; invoke(t217438, NM(81), SITE(136731), t217439, uint32_t(1)); }); }), NM(7), SITE(136732)), Value(150.0)); add(t217441, Value((200.0 * num(({ const Value t217440[] = {seed2_90874, Value(7009.0), get(c2_90872, NM(80), SITE(136733))}; call(G.hash_268, undefined, t217440, uint32_t(3)); }))))); }), made(SHAPE(2144), {TX(13565), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t217442[] = {seed2_90874, Value(7007.0), get(c2_90872, NM(80), SITE(136734))}; call(G.hash_268, undefined, t217442, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_90873, undefined, t217437, uint32_t(3)); });
}
return undefined;
}
// basalt 116218
Value w15118(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91229 = c[0]; Value w_91230 = c[1]; Value h4_91231 = c[2]; Value sd_91232 = c[3]; 
double x_91233 = ((-num(w_91230)) / 2.0); double i_91234 = 0.0;
while (({ double t218070 = x_91233; (t218070 < (num(w_91230) / 2.0)); })) {
{
double W9_91235 = (2.0 + (1.6 * num(({ const Value t218071[] = {sd_91232, Value(1.0), Value(i_91234)}; call(G.hash_268, undefined, t218071, uint32_t(3)); })))); double H7_91236 = ({ double t218074 = (num(h4_91231) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t218072[] = {sd_91232, Value(2.0), Value((x_91233 / 11.0))}; call(G.noise_269, undefined, t218072, uint32_t(3)); }))))))); (t218074 + (1.4 * num(({ const Value t218073[] = {sd_91232, Value(3.0), Value(i_91234)}; call(G.hash_268, undefined, t218073, uint32_t(3)); })))); }); Value q2_91237 = ({ const Value t218075[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t218076[] = {sd_91232, Value(4.0), Value(i_91234)}; call(G.hash_268, undefined, t218076, uint32_t(3)); })}; call(G.mixc4_3647, undefined, t218075, uint32_t(3)); });
(void)({ const Value t218077 = B14_91229; ({ const Value t218078[] = {Value(x_91233), Value((-1.0)), Value((W9_91235 * 0.62)), Value((H7_91236 + 1.0)), q2_91237, Value(0.0)}; invoke(t218077, NM(488), SITE(137045), t218078, uint32_t(6)); }); });
(void)({ const Value t218079 = B14_91229; ({ const Value t218080[] = {Value((x_91233 + (W9_91235 * 0.62))), Value((-1.0)), Value((W9_91235 * 0.38)), Value((H7_91236 + 0.6)), ({ const Value t218081[] = {q2_91237, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc4_3647, undefined, t218081, uint32_t(3)); }), Value(0.0)}; invoke(t218079, NM(488), SITE(137046), t218080, uint32_t(6)); }); });
(void)({ const Value t218082 = B14_91229; ({ const Value t218083[] = {listed({listed({Value(x_91233), Value(H7_91236)}), listed({Value((x_91233 + (W9_91235 * 0.3))), Value((H7_91236 + 0.7))}), listed({Value((x_91233 + (W9_91235 * 0.8))), Value((H7_91236 + 0.6))}), listed({Value((x_91233 + W9_91235)), Value((H7_91236 - 0.3))}), listed({Value((x_91233 + (W9_91235 * 0.62))), Value((H7_91236 - 0.1))})}), ({ const Value t218084[] = {q2_91237, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc4_3647, undefined, t218084, uint32_t(3)); }), Value(0.0)}; invoke(t218082, NM(487), SITE(137047), t218083, uint32_t(3)); }); });
(void)(x_91233 = (x_91233 + W9_91235));
(i_91234 = (i_91234 + 1.0));
}
}
return undefined;
}
// swing 116549
Value w15157(const Call& c) { (void)c;     Value B14_91454 = c[0]; 
for (Walk t218554(listed({Value((-1.0)), Value(1.0)})); t218554.next();) { Value s2_91455 = t218554.now();
{
(void)({ const Value t218555 = B14_91454; ({ const Value t218556[] = {listed({listed({Value(((num(s2_91455) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_91455) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t218555, NM(49), SITE(137236), t218556, uint32_t(3)); }); });
(void)({ const Value t218557 = B14_91454; ({ const Value t218558[] = {listed({listed({Value(((num(s2_91455) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_91455) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t218557, NM(49), SITE(137237), t218558, uint32_t(3)); }); });
}
}
(void)({ const Value t218559 = B14_91454; ({ const Value t218560[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t218559, NM(49), SITE(137238), t218560, uint32_t(3)); }); });
return undefined;
}
// shed 116903
Value w15204(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91644 = c[0]; 
(void)({ const Value t219060 = E2_91644; ({ const Value t219061[] = {TX(4762), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_91644, NM(532), SITE(137567)))), 3.0))}; invoke(t219060, NM(691), SITE(137568), t219061, uint32_t(6)); }); });
if (less(get(E2_91644, NM(1141), SITE(137569)), Value(0.3), 1)) {
{
(void)({ const Value t219062 = get(E2_91644, NM(892), SITE(137570)); ({ const Value t219063[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t219064 = E2_91644; ({ const Value t219065[] = {G.POST2_3688}; invoke(t219064, NM(178), SITE(137571), t219065, uint32_t(1)); }); }), Value(true)}; invoke(t219062, NM(488), SITE(137572), t219063, uint32_t(6)); }); });
(void)({ const Value t219066 = E2_91644; ({ const Value t219067[] = {Value(1.0), Value(2.7), made(SHAPE(2169), {TX(1324), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t219066, NM(425), SITE(137573), t219067, uint32_t(3)); }); });
}
}
return undefined;
}
// haze 117219
Value w15244(const Call& c) { (void)c;     Value K2_91749 = c[0]; Value col_91750 = c[1]; Value a2_91751 = c[2]; 
if (truthy(get(K2_91749, NM(1728), SITE(137701)))) {
return undefined;
}
(void)({ Value t219242 = get(K2_91749, NM(186), SITE(137703)); ({ const Value t219241 = ({ const Value t219239 = K2_91749; ({ const Value t219240[] = {col_91750, a2_91751}; invoke(t219239, NM(479), SITE(137702), t219240, uint32_t(2)); }); }); set(t219242, NM(27), t219241, SITE(137704)); t219241; }); });
(void)({ const Value t219243 = get(K2_91749, NM(186), SITE(137705)); ({ const Value t219244[] = {get(get(K2_91749, NM(488), SITE(137706)), NM(7), SITE(137707)), get(get(K2_91749, NM(488), SITE(137708)), NM(8), SITE(137709)), Value(({ Value t219245 = get(K2_91749, NM(526), SITE(137710)); (num(t219245) - num(get(get(K2_91749, NM(488), SITE(137711)), NM(7), SITE(137712)))); })), Value(({ Value t219246 = get(K2_91749, NM(521), SITE(137713)); (num(t219246) - num(get(get(K2_91749, NM(488), SITE(137714)), NM(8), SITE(137715)))); }))}; invoke(t219243, NM(46), SITE(137716), t219244, uint32_t(4)); }); });
return undefined;
}
// look 117805
Value w15257(const Call& c) { (void)c;     Value id_91797 = c[0]; 
return (truthy(Jmod(num(id_91797), 9.0)) ? f3460(id_91797) : ({ Obj* t219371 = object(6); copyInto(t219371, f3460(id_91797)); t219371->put(NM(152), Value(1.0)); t219371->put(NM(906), TX(1780)); t219371->put(NM(297), Value(4.0)); t219371->put(NM(597), TX(12896)); t219371->put(NM(788), Value(0.0)); Value{t219371}; }));
}
// lamp6 119031
Value w15297(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91880 = c[0]; Value x_91881 = c[1]; Value y_91882 = c[2]; Value r4_91883 = c[3]; Value col_91884 = c[4]; Value a2_91885 = c[5]; 
if (less(a2_91885, Value(0.004), 0)) {
return undefined;
}
Value g_91886 = ({ const Value t219472 = c2_91880; ({ const Value t219473[] = {x_91881, y_91882, Value(0.0), x_91881, y_91882, r4_91883}; invoke(t219472, NM(44), SITE(137883), t219473, uint32_t(6)); }); });
(void)({ const Value t219474 = g_91886; ({ const Value t219475[] = {Value(0.0), ({ const Value t219476[] = {col_91884, a2_91885}; call(G.css2_2578, undefined, t219476, uint32_t(2)); })}; invoke(t219474, NM(45), SITE(137884), t219475, uint32_t(2)); }); });
(void)({ const Value t219477 = g_91886; ({ const Value t219478[] = {Value(0.35), ({ const Value t219479[] = {col_91884, Value((num(a2_91885) * 0.32))}; call(G.css2_2578, undefined, t219479, uint32_t(2)); })}; invoke(t219477, NM(45), SITE(137885), t219478, uint32_t(2)); }); });
(void)({ const Value t219480 = g_91886; ({ const Value t219481[] = {Value(1.0), ({ const Value t219482[] = {col_91884, Value(0.0)}; call(G.css2_2578, undefined, t219482, uint32_t(2)); })}; invoke(t219480, NM(45), SITE(137886), t219481, uint32_t(2)); }); });
(void)({ const Value t219483 = g_91886; set(c2_91880, NM(27), t219483, SITE(137887)); t219483; });
(void)({ const Value t219484 = c2_91880; ({ const Value t219485[] = {Value((num(x_91881) - num(r4_91883))), Value((num(y_91882) - num(r4_91883))), Value((2.0 * num(r4_91883))), Value((2.0 * num(r4_91883)))}; invoke(t219484, NM(46), SITE(137888), t219485, uint32_t(4)); }); });
return undefined;
}
// function 120662
Value w15401(const Call& c) { (void)c;   const Value T6_92480 = c.fn->held_()[0];  Value q2_92484 = c[0]; 
return ({ const Value t221254 = T6_92480; ({ const Value t221255[] = {q2_92484}; invoke(t221254, NM(892), SITE(138857), t221255, uint32_t(1)); }); });
}
// function 121264
Value w15438(const Call& c) { (void)c;   const double R6_92620 = num(c.fn->held_()[0]);  Value u_92624 = c[0]; 
return listed({listed({Value((num(u_92624) * R6_92620)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// mare 121842
Value w15490(const Call& c) { Globals& G = *now_; (void)c;     Value X_92969 = c[0]; Value z_92970 = c[1]; Value base11_92971 = c[2]; Value k_92972 = c[3]; Value sd_92973 = c[4]; 
Value n3_92974 = ({ const Value t222432[] = {sd_92973, k_92972, X_92969, Value(((num(z_92970) * 0.42) + 230.0)), Value(((num(z_92970) * 0.15) + 70.0)), Value(((num(z_92970) * 0.05) + 22.0))}; call(G.N34_3891, undefined, t222432, uint32_t(6)); }); double low9_92975 = (9.5 * num(({ const Value t222433[] = {z_92970, Value(64.0), Value(190.0)}; call(G.ease_267, undefined, t222433, uint32_t(3)); })));
return Value(({ double t222441 = ({ double t222435 = ({ double t222434 = ((num(base11_92971) - 0.4) - low9_92975); (t222434 + (Jmin(3.5, (num(z_92970) * 0.012)) * num(n3_92974))); }); (t222435 + (less(z_92970, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_92974, Value(0.1)))) * num(z_92970)) * 0.012) : 0.0)); }); (t222441 + (less(z_92970, Value(5000.0), 1) ? ({ double t222440 = (620.0 * num(({ const Value t222436[] = {({ const Value t222437[] = {({ Value t222439 = ({ const Value t222438[] = {sd_92973, add(k_92972, Value(300.0)), Value((num(X_92969) / (num(z_92970) * 0.3)))}; call(G.noise_269, undefined, t222438, uint32_t(3)); }); add(t222439, Value((0.4 * num(n3_92974)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_267, undefined, t222437, uint32_t(3)); })}; call(G.S18_3892, undefined, t222436, uint32_t(1)); }))); (t222440 * (less(z_92970, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// function 122488
Value w15575(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93401 = c[0]; 
return ({ const Value t223119[] = {add(s2_93401, Value(4.0))}; call(G.thicket_3225, undefined, t223119, uint32_t(1)); });
}
// function 123129
Value w15612(const Call& c) { (void)c;     Value z_93613 = c[0]; 
return Value(double(i32(num(z_93613)) | i32(0.0)));
}
// lantern 124246
Value w15651(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93751 = c[0]; Value P15_93752 = c[1]; Value x_93753 = c[2]; Value t223667 = c[3]; if (t223667.undef()) t223667 = Value(1.9); Value h4_93754 = t223667; Value t223668 = c[4]; if (t223668.undef()) t223668 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_93755 = t223668; 
Value f3_93756 = ({ const Value t223670 = ({ const Value t223669[] = {K2_93751}; call(G.near6_3195, undefined, t223669, uint32_t(1)); }); ({ const Value t223671[] = {q2_93755}; call(t223670, undefined, t223671, uint32_t(1)); }); }); double k_93757 = (num(h4_93754) / 1.9); Value n3_93758 = ({ const Value t223672[] = {K2_93751}; call(G.eve3_3928, undefined, t223672, uint32_t(1)); });
(void)({ const Value t223673 = P15_93752; ({ const Value t223674[] = {Value((num(x_93753) - (0.34 * k_93757))), Value(0.0), Value((0.68 * k_93757)), Value((0.2 * k_93757)), f3_93756}; invoke(t223673, NM(488), SITE(140161), t223674, uint32_t(5)); }); });
(void)({ const Value t223675 = P15_93752; ({ const Value t223676[] = {Value((num(x_93753) - (0.11 * k_93757))), Value((0.2 * k_93757)), Value((0.22 * k_93757)), Value((0.8 * k_93757)), f3_93756}; invoke(t223675, NM(488), SITE(140162), t223676, uint32_t(5)); }); });
(void)({ const Value t223677 = P15_93752; ({ const Value t223678[] = {Value((num(x_93753) - (0.28 * k_93757))), Value((1.0 * k_93757)), Value((0.56 * k_93757)), Value((0.14 * k_93757)), f3_93756}; invoke(t223677, NM(488), SITE(140163), t223678, uint32_t(5)); }); });
(void)({ const Value t223679 = P15_93752; ({ const Value t223680[] = {Value((num(x_93753) - (0.2 * k_93757))), Value((1.14 * k_93757)), Value((0.4 * k_93757)), Value((0.34 * k_93757)), ({ const Value t223681 = K2_93751; ({ const Value t223682[] = {({ const Value t223683 = K2_93751; ({ const Value t223684[] = {({ const Value t223685 = get(K2_93751, NM(207), SITE(140164)); ({ const Value t223686[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t223685, NM(193), SITE(140165), t223686, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_93758}; invoke(t223683, NM(480), SITE(140166), t223684, uint32_t(3)); }); })}; invoke(t223681, NM(479), SITE(140167), t223682, uint32_t(1)); }); })}; invoke(t223679, NM(488), SITE(140168), t223680, uint32_t(5)); }); });
(void)({ const Value t223687 = P15_93752; ({ const Value t223688[] = {listed({listed({Value((num(x_93753) - (0.46 * k_93757))), Value((1.5 * k_93757))}), listed({Value((num(x_93753) - (0.34 * k_93757))), Value((1.5 * k_93757))}), listed({Value((num(x_93753) - (0.08 * k_93757))), Value((1.74 * k_93757))}), listed({x_93753, Value((1.94 * k_93757))}), listed({add(x_93753, Value((0.08 * k_93757))), Value((1.74 * k_93757))}), listed({add(x_93753, Value((0.34 * k_93757))), Value((1.5 * k_93757))}), listed({add(x_93753, Value((0.46 * k_93757))), Value((1.5 * k_93757))}), listed({add(x_93753, Value((0.42 * k_93757))), Value((1.44 * k_93757))}), listed({Value((num(x_93753) - (0.42 * k_93757))), Value((1.44 * k_93757))})}), f3_93756}; invoke(t223687, NM(487), SITE(140169), t223688, uint32_t(2)); }); });
if (less(n3_93758, Value(0.04), 1)) {
(void)({ const Value t223689[] = {K2_93751, ({ const Value t223690 = P15_93752; ({ const Value t223691[] = {x_93753}; invoke(t223690, NM(481), SITE(140170), t223691, uint32_t(1)); }); }), ({ const Value t223692 = P15_93752; ({ const Value t223693[] = {Value((1.3 * k_93757))}; invoke(t223692, NM(485), SITE(140171), t223693, uint32_t(1)); }); }), Value((1.6 * num(get(P15_93752, NM(302), SITE(140172))))), G.WARM25_3909, Value((0.4 * num(n3_93758)))}; call(G.glow3_3199, undefined, t223689, uint32_t(6)); });
}
return undefined;
}
// sobaya 125373
Value w15687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94021 = c[0]; Value i_94022 = c[1]; Value T6_94023 = c[2]; 
Value P15_94024 = ({ const Value t224284[] = {K2_94021, T6_94023}; call(G.at10_4036, undefined, t224284, uint32_t(2)); }); Value f3_94025 = ({ const Value t224285[] = {K2_94021}; call(G.near6_3195, undefined, t224285, uint32_t(1)); }); Value s2_94026 = get(i_94022, NM(516), SITE(140492)); Value wood5_94027 = ({ const Value t224286[] = {({ Value t224288 = G.WOOD5_4025; element(t224288, ({ const Value t224287[] = {s2_94026, Value(3.0)}; call(G.mod2_3982, undefined, t224287, uint32_t(2)); })); })}; call(f3_94025, undefined, t224286, uint32_t(1)); }); Value t_94028 = ({ const Value t224289[] = {K2_94021}; call(G.hourOf_3917, undefined, t224289, uint32_t(1)); }); bool open11_94029 = (less(t_94028, Value(10.5), 1) && less(t_94028, Value(20.5), 0));
(void)({ const Value t224290 = P15_94024; ({ const Value t224291[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t224292[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_94025, undefined, t224292, uint32_t(1)); })}; invoke(t224290, NM(488), SITE(140493), t224291, uint32_t(5)); }); });
(void)({ const Value t224293[] = {K2_94021, P15_94024, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood5_94027, s2_94026}; call(G.lattice2_4029, undefined, t224293, uint32_t(8)); });
(void)({ const Value t224294[] = {K2_94021, P15_94024, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood5_94027, add(s2_94026, Value(1.0))}; call(G.lattice2_4029, undefined, t224294, uint32_t(8)); });
(void)({ const Value t224295 = P15_94024; ({ const Value t224296[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t224297 = K2_94021; ({ const Value t224298[] = {({ const Value t224299 = K2_94021; ({ const Value t224300[] = {({ const Value t224301 = get(K2_94021, NM(207), SITE(140494)); ({ const Value t224302[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t224301, NM(193), SITE(140495), t224302, uint32_t(1)); }); }), G.WARM25_3909, Value((open11_94029 ? ((0.85 * num(({ const Value t224303[] = {K2_94021}; call(G.eve3_3928, undefined, t224303, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t224299, NM(480), SITE(140496), t224300, uint32_t(3)); }); })}; invoke(t224297, NM(479), SITE(140497), t224298, uint32_t(1)); }); })}; invoke(t224295, NM(488), SITE(140498), t224296, uint32_t(5)); }); });
if (open11_94029) {
(void)({ const Value t224304[] = {K2_94021, P15_94024, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2405)}; call(G.noren_3942, undefined, t224304, uint32_t(8)); });
}
(void)({ const Value t224305[] = {K2_94021, P15_94024, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t224306[] = {(less(({ const Value t224309 = T6_94023; ({ const Value t224310[] = {Value(1.0)}; invoke(t224309, NM(61), SITE(140499), t224310, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH4_4051 : ({ Value t224308 = G.TILE5_4024; element(t224308, ({ const Value t224307[] = {s2_94026, Value(3.0)}; call(G.mod2_3982, undefined, t224307, uint32_t(2)); })); }))}; call(f3_94025, undefined, t224306, uint32_t(1)); }), made(SHAPE(2215), {Value(1.2), Value(less(({ const Value t224311 = T6_94023; ({ const Value t224312[] = {Value(1.0)}; invoke(t224311, NM(61), SITE(140500), t224312, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof4_3937, undefined, t224305, uint32_t(8)); });
(void)({ const Value t224313[] = {K2_94021, P15_94024, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2424), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(614), {Value((open11_94029 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate5_3934, undefined, t224313, uint32_t(9)); });
(void)({ const Value t224314[] = {K2_94021, P15_94024, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2405), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(625), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open11_94029 ? 1.0 : 0.1))})}; call(G.pole2_4042, undefined, t224314, uint32_t(9)); });
{ double e_94030 = 0.0;
for (; (e_94030 < 3.0); (e_94030 = (e_94030 + 1.0))) {
(void)({ double t224318 = ((-9.0) - (e_94030 * 1.3)); Value t224319 = ({ Value t224316 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t224316, e_94030); }); f3987(K2_94021, P15_94024, t224318, 2.9, t224319, ({ Value t224317 = listed({TX(2405), TX(13690), TX(13691)}); element(t224317, e_94030); }), undefined); });
} }
(void)f3846(K2_94021, P15_94024, Value(7.6), s2_94026, MISSING);
(void)({ const Value t224320[] = {K2_94021, P15_94024, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(13692), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open11_94029 ? 1.0 : 0.0))}; call(G.chochin_3941, undefined, t224320, uint32_t(10)); });
if (open11_94029) {
{
{ double e_94031 = 0.0;
for (; (e_94031 < 3.0); (e_94031 = (e_94031 + 1.0))) {
if (less(({ const Value t224322 = T6_94023; ({ const Value t224323[] = {Value((10.0 + e_94031))}; invoke(t224322, NM(61), SITE(140501), t224323, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t224324[] = {K2_94021, Value(({ double t224325 = (num(get(i_94022, NM(103), SITE(140502))) - 8.0); (t224325 + (e_94031 * 6.0)); })), Value((num(get(i_94022, NM(522), SITE(140503))) - 3.4)), ({ Value t224327 = listed({TX(2439), TX(2440), TX(2530), TX(137)}); element(t224327, ({ const Value t224326[] = {add(s2_94026, Value(e_94031)), Value(4.0)}; call(G.mod2_3982, undefined, t224326, uint32_t(2)); })); }), Value((truthy(double(i32(e_94031) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_94026, Value(e_94031))}; call(G.park3_4039, undefined, t224324, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// dam 125447
Value w15695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94077 = c[0]; Value i_94078 = c[1]; Value T6_94079 = c[2]; 
(void)({ const double t224464 = 0.9; set(get(K2_94077, NM(186), SITE(140573)), NM(290), Value(t224464), SITE(140574)); t224464; });
Value P15_94080 = ({ const Value t224465[] = {K2_94077, get(T6_94079, NM(481), SITE(140575)), add(get(T6_94079, NM(8), SITE(140576)), Value(1.0)), Value((num(get(T6_94079, NM(302), SITE(140577))) * 0.42)), get(T6_94079, NM(49), SITE(140578))}; call(G.pen6_3919, undefined, t224465, uint32_t(5)); }); Value q2_94081 = get(T6_94079, NM(484), SITE(140579));
(void)({ const Value t224466 = P15_94080; ({ const Value t224467[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t224468[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_94081, undefined, t224468, uint32_t(1)); })}; invoke(t224466, NM(487), SITE(140580), t224467, uint32_t(2)); }); });
(void)({ const Value t224469 = P15_94080; ({ const Value t224470[] = {({ const Value t224471 = global(NM(122), SITE(140581)); ({ const Value t224472[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15696, "", 2, {}, 2))}; invoke(t224471, NM(123), SITE(140582), t224472, uint32_t(2)); }); }), ({ const Value t224473[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_94081, undefined, t224473, uint32_t(1)); }), Value(0.8)}; invoke(t224469, NM(210), SITE(140583), t224470, uint32_t(3)); }); });
(void)({ const Value t224474 = P15_94080; ({ const Value t224475[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t224476[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_94081, undefined, t224476, uint32_t(1)); })}; invoke(t224474, NM(488), SITE(140584), t224475, uint32_t(5)); }); });
for (Walk t224477(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t224477.next();) { Value a2_94084 = t224477.now();
{
(void)({ const Value t224478 = P15_94080; ({ const Value t224479[] = {Value((num(a2_94084) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t224480[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_94081, undefined, t224480, uint32_t(1)); })}; invoke(t224478, NM(488), SITE(140585), t224479, uint32_t(5)); }); });
(void)({ const Value t224481 = P15_94080; ({ const Value t224482[] = {listed({listed({Value((num(a2_94084) - 5.0)), Value(60.0)}), listed({add(a2_94084, Value(5.0)), Value(60.0)}), listed({add(a2_94084, Value(7.0)), Value(0.0)}), listed({Value((num(a2_94084) - 7.0)), Value(0.0)})}), ({ const Value t224483 = K2_94077; ({ const Value t224484[] = {({ const Value t224485 = K2_94077; ({ const Value t224486[] = {get(i_94078, NM(522), SITE(140586)), ({ const Value t224487 = get(K2_94077, NM(207), SITE(140587)); ({ const Value t224488[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t224487, NM(193), SITE(140588), t224488, uint32_t(1)); }); })}; invoke(t224485, NM(372), SITE(140589), t224486, uint32_t(2)); }); }), Value(0.8)}; invoke(t224483, NM(479), SITE(140590), t224484, uint32_t(2)); }); }), Value(false)}; invoke(t224481, NM(487), SITE(140591), t224482, uint32_t(3)); }); });
}
}
{ double e_94085 = 0.0;
for (; (e_94085 < 3.0); (e_94085 = (e_94085 + 1.0))) {
(void)({ const Value t224490 = P15_94080; ({ const Value t224491[] = {Value(((-23.0) + (e_94085 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t224492[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_94081, undefined, t224492, uint32_t(1)); })}; invoke(t224490, NM(488), SITE(140592), t224491, uint32_t(5)); }); });
} }
(void)({ const Value t224493[] = {K2_94077, P15_94080, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_94078, NM(516), SITE(140593))}; call(G.steam_3977, undefined, t224493, uint32_t(8)); });
if (less(({ const Value t224494[] = {K2_94077}; call(G.eve3_3928, undefined, t224494, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_94086 = 0.0;
for (; (e_94086 < 9.0); (e_94086 = (e_94086 + 1.0))) {
(void)({ const Value t224496 = T6_94079; ({ const Value t224497[] = {({ const Value t224498 = P15_94080; ({ const Value t224499[] = {Value(((-110.0) + (e_94086 * 27.0)))}; invoke(t224498, NM(481), SITE(140594), t224499, uint32_t(1)); }); }), ({ const Value t224500 = P15_94080; ({ const Value t224501[] = {Value(75.0)}; invoke(t224500, NM(485), SITE(140595), t224501, uint32_t(1)); }); }), Value(1.4)}; invoke(t224496, NM(66), SITE(140596), t224497, uint32_t(3)); }); });
} }
}
return undefined;
}
// goldhall 125901
Value w15734(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94406 = c[0]; Value i_94407 = c[1]; Value T6_94408 = c[2]; 
Value P15_94409 = ({ const Value t225523[] = {K2_94406, T6_94408}; call(G.at10_4036, undefined, t225523, uint32_t(2)); }); Value f3_94410 = ({ const Value t225524[] = {K2_94406}; call(G.near6_3195, undefined, t225524, uint32_t(1)); }); Value gold2_94411 = ({ const Value t225525[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_94410, undefined, t225525, uint32_t(1)); }); Value dk_94412 = ({ const Value t225526[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_94410, undefined, t225526, uint32_t(1)); }); Value top3_94413 = ({ const Value t225527[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_94410, undefined, t225527, uint32_t(1)); }); double w_94414 = 14.0;
(void)({ const Value t225528 = P15_94409; ({ const Value t225529[] = {({ const Value t225530 = global(NM(122), SITE(141116)); ({ const Value t225531[] = {made(SHAPE(6), {Value(28.0)}), Value(function(w15735, "", 2, {}, 2))}; invoke(t225530, NM(123), SITE(141117), t225531, uint32_t(2)); }); }), ({ const Value t225532 = K2_94406; ({ const Value t225533[] = {({ const Value t225534 = K2_94406; ({ const Value t225535[] = {get(get(K2_94406, NM(207), SITE(141118)), NM(506), SITE(141119)), ({ const Value t225536 = get(K2_94406, NM(207), SITE(141120)); ({ const Value t225537[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t225536, NM(193), SITE(141121), t225537, uint32_t(1)); }); }), Value(0.42)}; invoke(t225534, NM(480), SITE(141122), t225535, uint32_t(3)); }); })}; invoke(t225532, NM(479), SITE(141123), t225533, uint32_t(1)); }); }), Value(false)}; invoke(t225528, NM(487), SITE(141124), t225529, uint32_t(3)); }); });
(void)({ const Value t225538[] = {K2_94406, P15_94409, listed({listed({Value((-22.0)), Value(15.0), TX(2389)}), listed({Value((-16.0)), Value(13.0), TX(2390)}), listed({Value(14.0), Value(14.0), TX(2389)}), listed({Value(21.0), Value(11.0), TX(2479)}), listed({Value(26.0), Value(13.0), TX(2441)})}), get(i_94407, NM(516), SITE(141125))}; call(G.trees_4041, undefined, t225538, uint32_t(4)); });
(void)({ const Value t225539 = P15_94409; ({ const Value t225540[] = {Value((((-w_94414) / 2.0) - 0.7)), Value((-0.1)), Value((w_94414 + 1.4)), Value(0.5), ({ const Value t225541[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_94410, undefined, t225541, uint32_t(1)); })}; invoke(t225539, NM(488), SITE(141126), t225540, uint32_t(5)); }); });
(void)({ const Value t225542 = P15_94409; ({ const Value t225543[] = {Value(((-w_94414) / 2.0)), Value(0.4), Value(w_94414), Value(3.4), ({ const Value t225544[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_94410, undefined, t225544, uint32_t(1)); })}; invoke(t225542, NM(488), SITE(141127), t225543, uint32_t(5)); }); });
(void)({ const Value t225545 = P15_94409; ({ const Value t225546[] = {({ const Value t225547 = global(NM(122), SITE(141128)); ({ const Value t225548[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15736, "", 2, {Value(w_94414)}, 2))}; invoke(t225547, NM(123), SITE(141129), t225548, uint32_t(2)); }); }), ({ const Value t225549[] = {element(G.WOOD5_4025, 1.0)}; call(f3_94410, undefined, t225549, uint32_t(1)); }), Value(1.6)}; invoke(t225545, NM(210), SITE(141130), t225546, uint32_t(3)); }); });
(void)({ const Value t225550 = P15_94409; ({ const Value t225551[] = {Value((((-w_94414) / 2.0) - 1.2)), Value(3.8), Value((w_94414 + 2.4)), Value(0.3), gold2_94411, Value(false)}; invoke(t225550, NM(488), SITE(141131), t225551, uint32_t(6)); }); });
(void)({ const Value t225552 = P15_94409; ({ const Value t225553[] = {Value(((-w_94414) / 2.0)), Value(4.1), Value(w_94414), Value(3.0), gold2_94411}; invoke(t225552, NM(488), SITE(141132), t225553, uint32_t(5)); }); });
(void)({ const Value t225554 = P15_94409; ({ const Value t225555[] = {({ const Value t225556 = global(NM(122), SITE(141133)); ({ const Value t225557[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15737, "", 2, {Value(w_94414)}, 2))}; invoke(t225556, NM(123), SITE(141134), t225557, uint32_t(2)); }); }), dk_94412, Value(1.2)}; invoke(t225554, NM(210), SITE(141135), t225555, uint32_t(3)); }); });
(void)({ const Value t225558 = P15_94409; ({ const Value t225559[] = {listed({listed({listed({Value((((-w_94414) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_94414 / 2.0) + 1.2)), Value(4.9)})})}), dk_94412, Value(1.0)}; invoke(t225558, NM(210), SITE(141136), t225559, uint32_t(3)); }); });
(void)({ const Value t225560[] = {K2_94406, P15_94409, Value(0.0), Value(w_94414), Value(7.0), Value(1.7), top3_94413, made(SHAPE(630), {TX(578), Value(2.0), Value(0.6)})}; call(G.roof4_3937, undefined, t225560, uint32_t(8)); });
(void)({ const Value t225561 = P15_94409; ({ const Value t225562[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold2_94411}; invoke(t225561, NM(488), SITE(141137), t225562, uint32_t(5)); }); });
(void)({ const Value t225563 = P15_94409; ({ const Value t225564[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_94412, Value(1.0)}; invoke(t225563, NM(210), SITE(141138), t225564, uint32_t(3)); }); });
(void)({ const Value t225565[] = {K2_94406, P15_94409, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top3_94413, made(SHAPE(630), {TX(578), Value(1.7), Value(0.5)})}; call(G.roof4_3937, undefined, t225565, uint32_t(8)); });
(void)({ const Value t225566 = P15_94409; ({ const Value t225567[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold2_94411}; invoke(t225566, NM(487), SITE(141139), t225567, uint32_t(2)); }); });
(void)({ const Value t225568[] = {K2_94406, ({ const Value t225569[] = {K2_94406, ({ const Value t225570 = P15_94409; ({ const Value t225571[] = {Value(0.0)}; invoke(t225570, NM(481), SITE(141140), t225571, uint32_t(1)); }); }), ({ const Value t225572 = P15_94409; ({ const Value t225573[] = {Value((-0.4))}; invoke(t225572, NM(485), SITE(141141), t225573, uint32_t(1)); }); }), get(P15_94409, NM(302), SITE(141142)), get(T6_94408, NM(49), SITE(141143))}; call(G.pen6_3919, undefined, t225569, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_4058, undefined, t225568, uint32_t(5)); });
if (less(({ const Value t225574[] = {K2_94406}; call(G.eve3_3928, undefined, t225574, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t225575[] = {K2_94406, P15_94409, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_3933, undefined, t225575, uint32_t(8)); });
}
return undefined;
}
// function 125903
Value w15735(const Call& c) { Globals& G = *now_; (void)c;     Value __94415 = c[0]; Value e_94416 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_94416) * G.TAU54_3907) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_94416) * G.TAU54_3907) / 28.0)))))});
}
// nobori 126985
Value w15842(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95095 = c[0]; Value q2_95096 = c[1]; Value T6_95097 = c[2]; 
Value P15_95098 = ({ const Value t227452[] = {K2_95095, T6_95097}; call(G.at11_4075, undefined, t227452, uint32_t(2)); }); double n3_95099 = (3.0 + double(i32((num(({ const Value t227453 = T6_95097; ({ const Value t227454[] = {Value(1.0)}; invoke(t227453, NM(61), SITE(142170), t227454, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_95100 = ({ Value t227458 = listed({listed({TX(13774), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t227455[] = {K2_95095}; call(G.dayOf2_3916, undefined, t227455, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t227456[] = {K2_95095}; call(G.dayOf2_3916, undefined, t227456, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(13775), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(13776), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(13777), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(13778), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(13779), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2404), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t227458, ({ const Value t227457[] = {get(q2_95096, NM(532), SITE(142171)), Value(6.0)}; call(G.mod2_3982, undefined, t227457, uint32_t(2)); })); });
{ double e_95101 = 0.0;
for (; (e_95101 < n3_95099); (e_95101 = (e_95101 + 1.0))) {
(void)({ double t227460 = ((e_95101 - (n3_95099 / 2.0)) * 1.5); Value t227461 = element(l_95100, 1.0); Value t227462 = element(l_95100, 0.0); f3987(K2_95095, P15_95098, t227460, 2.7, t227461, t227462, get(q2_95096, NM(532), SITE(142172))); });
} }
return undefined;
}
// spotOf 128805
Value w15990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95811 = c[0]; 
double u_95812 = ({ double t229208 = (num(s2_95811) - num(get(self, NM(461), SITE(143139)))); (t229208 / G.STEP10_4154); });
double n3_95813 = std::floor(u_95812);
if (less(Value((n3_95813 + 2.0)), get(self, NM(126), SITE(143140)), 1)) {
(void)({ const Value t229209 = self; ({ const Value t229210[] = {Value((n3_95813 + 400.0))}; invoke(t229209, NM(1552), SITE(143141), t229210, uint32_t(1)); }); });
}
if (less(Value(n3_95813), get(self, NM(302), SITE(143142)), 2)) {
(void)({ const Value t229211 = self; ({ const Value t229212[] = {Value((n3_95813 - 400.0))}; invoke(t229211, NM(158), SITE(143143), t229212, uint32_t(1)); }); });
}
(void)({ Value t229214 = G.R02_4170; ({ const Value t229213 = add(Value(n3_95813), get(self, NM(171), SITE(143144))); set(t229214, NM(532), t229213, SITE(143145)); t229213; }); });
(void)({ Value t229216 = G.R02_4170; ({ const double t229215 = ((u_95812 - n3_95813) * G.STEP10_4154); set(t229216, NM(125), Value(t229215), SITE(143146)); t229215; }); });
return G.R02_4170;
}
// run9 129027
Value w16024(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_95953 = c.fn->held_()[0]; Box* run__95968 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* plumes_95965 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_95998 = restArgs(c, 0); 
if (!truthy(get(at19_95953, NM(519), SITE(143356)))) {
return ({ Arr* t229482 = array(1); spread(t229482, a2_95998); const Value t229482r = call(run__95968->v, undefined, t229482->a, uint32_t(t229482->n)); keep(t229482); t229482r; });
}
Value l_95999 = Value(array()); Value was_96000 = ({ const Value t229483[] = {l_95999}; call(G.vent5_1023, undefined, t229483, uint32_t(1)); }); const Value t229484 = listOf(a2_95998); Value m4_96001 = element(t229484, 3.0); Value ox2_96002 = element(t229484, 4.0); Value oy2_96003 = element(t229484, 5.0); Value k2_96004 = element(t229484, 6.0); Value t229485 = element(t229484, 7.0); if (t229485.undef()) t229485 = k2_96004; Value k22_96005 = t229485;
{ Finally fin_229486([&] {
(void)({ const Value t229487[] = {was_96000}; call(G.vent5_1023, undefined, t229487, uint32_t(1)); });
});
{
(void)({ Arr* t229488 = array(1); spread(t229488, a2_95998); const Value t229488r = call(run__95968->v, undefined, t229488->a, uint32_t(t229488->n)); keep(t229488); t229488r; });
}
}
(void)(plumes_95965->v = ({ const Value t229491 = ({ const Value t229489 = l_95999; ({ const Value t229490[] = {Value(function(w16025, "", 1, {k2_96004, ox2_96002, m4_96001, oy2_96003, k22_96005}, 2))}; invoke(t229489, NM(16), SITE(143357), t229490, uint32_t(1)); }); }); ({ const Value t229492[] = {Value(function(w16026, "", 1, {}, 2))}; invoke(t229491, NM(70), SITE(143358), t229492, uint32_t(1)); }); }));
return undefined;
}
// grow 129246
Value w16051(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t229678 = c[0]; if (t229678.undef()) t229678 = Value(3.0); Value most2_96106 = t229678; 
double n3_96107 = 0.0;
while (truthy(({ const Value t229679 = lengthOf(get(self, NM(3394), SITE(143533)), SITE(143534)); !truthy(t229679) ? t229679 : Value(less(Value(n3_96107), most2_96106, 0)); }))) {
{
Value q2_96108 = ({ const Value t229680 = get(self, NM(3394), SITE(143535)); invoke(t229680, NM(224), SITE(143536), nullptr, uint32_t(0)); });
(void)({ const Value t229681 = self; ({ const Value t229682[] = {q2_96108}; invoke(t229681, NM(764), SITE(143537), t229682, uint32_t(1)); }); });
(n3_96107 = (n3_96107 + 1.0));
}
}
if (truthy(n3_96107)) {
(void)({ const Value t229683 = get(self, NM(537), SITE(143538)); ({ const Value t229684[] = {get(self, NM(2866), SITE(143539))}; invoke(t229683, NM(3401), SITE(143540), t229684, uint32_t(1)); }); });
}
return Value(n3_96107);
}
// function 129443
Value w16075(const Call& c) { (void)c;     Value q2_96186 = c[0]; 
return Value((truthy(({ const Value t229807 = get(q2_96186, NM(1676), SITE(143655)); truthy(t229807) ? t229807 : get(q2_96186, NM(1688), SITE(143656)); })) ? 1.0 : 0.0));
}
// steep2 130268
Value w16103(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96272 = c[0]; Value X_96273 = c[1]; 
Value id_96274 = get(get(get(sc_96272, NM(4), SITE(143775)), NM(104), SITE(143776)), NM(80), SITE(143777)); Value kind3_96275 = get(({ const Value t229943 = get(sc_96272, NM(4), SITE(143778)); ({ const Value t229944[] = {X_96273}; invoke(t229943, NM(455), SITE(143779), t229944, uint32_t(1)); }); }), NM(199), SITE(143780)); Value q2_96276 = ({ const Value t229950 = ({ Value t229949 = G.LOOKS4_4241; element(t229949, ({ const Value t229948 = ({ Value t229946; t229946 = ({ const Value t229947 = element(G.TYPE_4242, id_96274); if (t229947.none()) goto L229945; element(t229947, kind3_96275); }); L229945: t229946; }); truthy(t229948) ? t229948 : (equal(id_96274, TX(531)) ? TX(586) : element(G.BASE_4243, id_96274)); })); }); truthy(t229950) ? t229950 : get(G.LOOKS4_4241, NM(574), SITE(143781)); });
return q2_96276;
}
// frost 131120
Value f16134(Value q2_96433, Value sc_96416) { 
return ({ const Value t230133 = sc_96416; ({ const Value t230134[] = {q2_96433}; invoke(t230133, NM(512), SITE(143840), t230134, uint32_t(1)); }); });
}
// nose 133088
Value w16282(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97352 = c[0]; Value d_97353 = c[1]; Value c2_97354 = c[2]; Value t231395 = c[3]; if (t231395.undef()) t231395 = Value(0.0); Value h4_97355 = t231395; 
(void)({ const Value t231396 = self; ({ const Value t231397[] = {add(X_97352, Value(1.2)), d_97353}; invoke(t231396, NM(81), SITE(144585), t231397, uint32_t(2)); }); });
double w_97356 = 1.76; Value x_97357 = add(X_97352, Value(0.35)); Value D11_97358 = add(d_97353, Value(4.2)); double T6_97359 = (less(h4_97355, Value(0.4), 0) ? 1.62 : 1.4); bool on14_97360 = less(h4_97355, Value(0.5), 0);
(void)({ const Value t231398 = self; ({ const Value t231399[] = {x_97357, add(x_97357, Value(w_97356)), d_97353, D11_97358, Value(0.28), Value(0.82), c2_97354}; invoke(t231398, NM(488), SITE(144586), t231399, uint32_t(7)); }); });
(void)({ const Value t231400 = self; ({ const Value t231401[] = {listed({listed({add(x_97357, Value(0.1)), Value(0.82), add(d_97353, Value((on14_97360 ? 0.5 : 1.1)))}), listed({Value((num(add(x_97357, Value(w_97356))) - 0.1)), Value(0.82), add(d_97353, Value((on14_97360 ? 0.5 : 1.1)))}), listed({Value((num(add(x_97357, Value(w_97356))) - 0.24)), Value(T6_97359), add(d_97353, Value((on14_97360 ? 0.95 : 1.9)))}), listed({add(x_97357, Value(0.24)), Value(T6_97359), add(d_97353, Value((on14_97360 ? 0.95 : 1.9)))})}), get(G.C2_4392, NM(228), SITE(144587))}; invoke(t231400, NM(169), SITE(144588), t231401, uint32_t(2)); }); });
(void)({ const Value t231402 = self; ({ const Value t231403[] = {add(x_97357, Value(0.24)), Value((num(add(x_97357, Value(w_97356))) - 0.24)), add(d_97353, Value((on14_97360 ? 0.95 : 1.9))), Value((num(D11_97358) - 1.0)), Value(T6_97359), Value(T6_97359), ({ const Value t231404[] = {c2_97354, Value(1.05)}; call(G.dim10_4391, undefined, t231404, uint32_t(2)); })}; invoke(t231402, NM(675), SITE(144589), t231403, uint32_t(7)); }); });
for (Walk t231405(listed({listed({add(x_97357, Value(0.1)), Value(0.7)}), listed({Value((num(add(x_97357, Value(w_97356))) - 0.1)), Value(0.78)})})); t231405.next();) { const Value t231406 = listOf(t231405.now()); Value q2_97361 = element(t231406, 0.0); Value f3_97362 = element(t231406, 1.0);
(void)({ const Value t231407 = self; ({ const Value t231408[] = {listed({listed({q2_97361, Value(0.82), add(d_97353, Value(0.6))}), listed({q2_97361, Value(0.82), Value((num(D11_97358) - 0.4))}), listed({add(q2_97361, Value((less(f3_97362, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T6_97359), Value((num(D11_97358) - 1.0))}), listed({add(q2_97361, Value((less(f3_97362, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T6_97359), add(d_97353, Value(1.4))})}), ({ const Value t231409[] = {get(G.C2_4392, NM(228), SITE(144590)), f3_97362}; call(G.dim10_4391, undefined, t231409, uint32_t(2)); })}; invoke(t231407, NM(169), SITE(144591), t231408, uint32_t(2)); }); });
}
for (Walk t231410(listed({Value(0.08), Value((w_97356 - 0.42))})); t231410.next();) { Value q2_97363 = t231410.now();
(void)({ const Value t231411 = self; ({ const Value t231412[] = {add(x_97357, q2_97363), add(add(x_97357, q2_97363), Value(0.34)), Value(0.52), Value(0.66), Value((num(d_97353) - 0.015)), (on14_97360 ? listed({Value(136.0), Value(40.0), Value(34.0)}) : listed({Value(186.0), Value(190.0), Value(184.0)}))}; invoke(t231411, NM(568), SITE(144592), t231412, uint32_t(6)); }); });
}
(void)({ const Value t231413 = self; ({ const Value t231414[] = {Value((num(add(x_97357, Value((w_97356 / 2.0)))) - 0.26)), add(add(x_97357, Value((w_97356 / 2.0))), Value(0.26)), Value(0.42), Value(0.54), Value((num(d_97353) - 0.015)), listed({Value(206.0), Value(204.0), Value(190.0)})}; invoke(t231413, NM(568), SITE(144593), t231414, uint32_t(6)); }); });
for (Walk t231415(listed({Value(0.06), Value((w_97356 - 0.28))})); t231415.next();) { Value q2_97364 = t231415.now();
(void)({ const Value t231416 = self; ({ const Value t231417[] = {add(x_97357, q2_97364), add(add(x_97357, q2_97364), Value(0.22)), Value(0.0), Value(0.3), add(d_97353, Value(0.1)), get(G.C2_4392, NM(995), SITE(144594))}; invoke(t231416, NM(568), SITE(144595), t231417, uint32_t(6)); }); });
}
(void)({ const Value t231418 = self; ({ const Value t231419[] = {Value((num(x_97357) - 0.01)), add(d_97353, Value(0.5)), add(d_97353, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_4392, NM(995), SITE(144596))}; invoke(t231418, NM(271), SITE(144597), t231419, uint32_t(6)); }); });
(void)({ const Value t231420 = self; ({ const Value t231421[] = {Value((num(x_97357) - 0.01)), Value((num(D11_97358) - 1.2)), Value((num(D11_97358) - 0.6)), Value(0.0), Value(0.6), get(G.C2_4392, NM(995), SITE(144598))}; invoke(t231420, NM(271), SITE(144599), t231421, uint32_t(6)); }); });
(void)({ const Value t231422 = self; ({ const Value t231423[] = {add(add(x_97357, Value(w_97356)), Value(0.01)), add(d_97353, Value(0.5)), add(d_97353, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_4392, NM(995), SITE(144600))}; invoke(t231422, NM(271), SITE(144601), t231423, uint32_t(6)); }); });
(void)({ const Value t231424 = self; ({ const Value t231425[] = {add(add(x_97357, Value(w_97356)), Value(0.01)), Value((num(D11_97358) - 1.2)), Value((num(D11_97358) - 0.6)), Value(0.0), Value(0.6), get(G.C2_4392, NM(995), SITE(144602))}; invoke(t231424, NM(271), SITE(144603), t231425, uint32_t(6)); }); });
return undefined;
}
// each 133234
Value w16298(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_97474 = c[0]; Value fn_97475 = c[1]; 
{ Box* i_97476 = box(Value(std::ceil((((num(get(self, NM(481), SITE(144717))) - 4.0) / num(e_97474)) - 0.000001))));
for (bool t231651 = false;; t231651 = true) { if (t231651) { i_97476 = box(i_97476->v); (i_97476->v = Value((num(i_97476->v) + 1.0)));
 } if (!({ double t231652 = (num(i_97476->v) * num(e_97474)); less(Value(t231652), add(get(self, NM(481), SITE(144718)), Value(29.999)), 0); })) break;
(void)({ const Value t231653[] = {Value((num(i_97476->v) * num(e_97474))), i_97476->v, Value(function(w16299, "", 0, {Value(reinterpret_cast<uint64_t>(i_97476), 0), self}, 2))}; call(fn_97475, undefined, t231653, uint32_t(3)); });
} }
return undefined;
}
// function 133778
Value w16357(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97841 = c.fn->held_()[0];  Value X_97915 = c[0]; Value i_97916 = c[1]; Value h4_97917 = c[2]; 
double n3_97918 = (3.0 + double(less(({ const Value t232518[] = {Value(8.0)}; call(h4_97917, undefined, t232518, uint32_t(1)); }), Value(0.45), 0)));
{ double e_97919 = 0.0;
for (; (e_97919 < n3_97918); (e_97919 = (e_97919 + 1.0))) {
{
Value c2_97920 = ({ const Value t232520[] = {(less(({ const Value t232521[] = {Value(e_97919)}; call(h4_97917, undefined, t232521, uint32_t(1)); }), Value(0.25), 0) ? listed({Value(122.0), Value(128.0), Value(104.0)}) : listed({Value(176.0), Value(160.0), Value(128.0)})), Value((0.84 + (0.26 * num(({ const Value t232522[] = {Value(e_97919), Value(1.0)}; call(h4_97917, undefined, t232522, uint32_t(2)); })))))}; call(G.dim10_4391, undefined, t232520, uint32_t(2)); }); double q2_97921 = (double(i32(e_97919) & i32(1.0)) * 0.33); double k_97922 = (0.1 * num(({ const Value t232523[] = {Value(e_97919), Value(2.0)}; call(h4_97917, undefined, t232523, uint32_t(2)); }))); double y_97923 = (e_97919 * 0.2);
if (!truthy(get(K2_97841, NM(1850), SITE(145090)))) {
{
(void)({ const Value t232524 = K2_97841; ({ const Value t232525[] = {listed({listed({add(add(X_97915, Value(q2_97921)), Value(0.04)), Value(y_97923), Value((0.03 + k_97922))}), listed({add(add(X_97915, Value(q2_97921)), Value(0.62)), Value(y_97923), Value((0.03 + k_97922))}), listed({add(add(X_97915, Value(q2_97921)), Value(0.6)), Value((y_97923 + 0.19)), Value((0.03 + k_97922))}), listed({add(add(X_97915, Value(q2_97921)), Value(0.06)), Value((y_97923 + 0.19)), Value((0.03 + k_97922))})}), ({ const Value t232526[] = {c2_97920, Value((0.8 + (0.16 * num(({ const Value t232527[] = {Value(e_97919), Value(3.0)}; call(h4_97917, undefined, t232527, uint32_t(2)); })))))}; call(G.dim10_4391, undefined, t232526, uint32_t(2)); })}; invoke(t232524, NM(169), SITE(145091), t232525, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t232528 = K2_97841; ({ const Value t232529[] = {listed({listed({add(add(X_97915, Value(q2_97921)), Value(0.05)), Value(y_97923), Value((0.04 + k_97922))}), listed({add(add(X_97915, Value(q2_97921)), Value(0.6)), Value(y_97923), Value((0.04 + k_97922))}), listed({add(add(X_97915, Value(q2_97921)), Value(0.66)), Value((y_97923 + 0.12)), Value((0.02 + k_97922))}), listed({add(X_97915, Value(q2_97921)), Value((y_97923 + 0.12)), Value((0.02 + k_97922))})}), ({ const Value t232530[] = {c2_97920, Value(0.8)}; call(G.dim10_4391, undefined, t232530, uint32_t(2)); })}; invoke(t232528, NM(169), SITE(145092), t232529, uint32_t(2)); }); });
(void)({ const Value t232531 = K2_97841; ({ const Value t232532[] = {listed({listed({add(X_97915, Value(q2_97921)), Value((y_97923 + 0.12)), Value((0.02 + k_97922))}), listed({add(add(X_97915, Value(q2_97921)), Value(0.66)), Value((y_97923 + 0.12)), Value((0.02 + k_97922))}), listed({add(add(X_97915, Value(q2_97921)), Value(0.58)), Value((y_97923 + 0.21)), Value((0.16 + k_97922))}), listed({add(add(X_97915, Value(q2_97921)), Value(0.08)), Value((y_97923 + 0.21)), Value((0.16 + k_97922))})}), c2_97920}; invoke(t232531, NM(169), SITE(145093), t232532, uint32_t(2)); }); });
(void)({ const Value t232533 = K2_97841; ({ const Value t232534[] = {add(X_97915, Value(q2_97921)), Value((0.03 + k_97922)), Value((0.5 + k_97922)), Value(y_97923), Value((y_97923 + 0.2)), ({ const Value t232535[] = {c2_97920, Value(0.7)}; call(G.dim10_4391, undefined, t232535, uint32_t(2)); })}; invoke(t232533, NM(271), SITE(145094), t232534, uint32_t(6)); }); });
if ((e_97919 == (n3_97918 - 1.0))) {
(void)({ const Value t232536 = K2_97841; ({ const Value t232537[] = {add(add(X_97915, Value(q2_97921)), Value(0.06)), add(add(X_97915, Value(q2_97921)), Value(0.6)), Value((0.14 + k_97922)), Value((0.5 + k_97922)), Value((y_97923 + 0.21)), Value((y_97923 + 0.19)), ({ const Value t232538[] = {c2_97920, Value(1.08)}; call(G.dim10_4391, undefined, t232538, uint32_t(2)); })}; invoke(t232536, NM(675), SITE(145095), t232537, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// hall 133841
Value w16368(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97970 = c[0]; Value a2_97971 = c[1]; Value b_97972 = c[2]; 
Value g_97973 = get(get(K2_97970, NM(1903), SITE(145108)), NM(359), SITE(145109));
if (truthy(({ const Value t232599 = ({ const Value t232598 = g_97973; !truthy(t232598) ? t232598 : Value(less(a2_97971, element(g_97973, 1.0), 0)); }); !truthy(t232599) ? t232599 : Value(less(b_97972, element(g_97973, 0.0), 1)); }))) {
{
if (less(a2_97971, element(g_97973, 0.0), 0)) {
(void)({ const Value t232600 = G.FENCE_4403; ({ const Value t232601[] = {K2_97970, a2_97971, element(g_97973, 0.0)}; invoke(t232600, NM(1717), SITE(145110), t232601, uint32_t(3)); }); });
}
if (less(b_97972, element(g_97973, 1.0), 1)) {
(void)({ const Value t232602 = G.FENCE_4403; ({ const Value t232603[] = {K2_97970, element(g_97973, 1.0), b_97972}; invoke(t232602, NM(1717), SITE(145111), t232603, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t232604 = K2_97970; ({ const Value t232605[] = {a2_97971, b_97972, Value(0.0), Value(0.16), Value(0.12), listed({Value(186.0), Value(158.0), Value(60.0)})}; invoke(t232604, NM(568), SITE(145112), t232605, uint32_t(6)); }); });
(void)({ const Value t232606 = K2_97970; ({ const Value t232607[] = {a2_97971, b_97972, Value(0.12), Value(0.34), Value(0.16), Value(0.16), ({ const Value t232608[] = {get(G.C2_4392, NM(3410), SITE(145113)), Value(0.9)}; call(G.dim10_4391, undefined, t232608, uint32_t(2)); })}; invoke(t232606, NM(675), SITE(145114), t232607, uint32_t(7)); }); });
return undefined;
}
// function 135998
Value w16481(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_98484 = c.fn->held_()[0]; const double k_98489 = num(c.fn->held_()[1]);  const Value t234299 = listOf(c[0]); Value x_98499 = element(t234299, 0.0); Value y_98500 = element(t234299, 1.0); Value i_98501 = c[1]; 
return ({ const Value t234300 = c2_98484; const Value t234301 = element(t234300, (truthy(i_98501) ? TX(257) : TX(258))); ({ const Value t234302[] = {Value(({ double t234303 = (G.CELL16_4479 / 2.0); (t234303 + (num(x_98499) * k_98489)); })), Value(({ double t234304 = (G.CELL16_4479 - 1.0); (t234304 - (num(y_98500) * k_98489)); }))}; call(t234301, t234300, t234302, uint32_t(2)); }); });
}
// make 136042
Value w16484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98528 = c[0]; Value out10_98529 = c[1]; Value D11_98530 = c[2]; const Value t234341 = c[3]; needObject(t234341); Value tun_98531 = get(t234341, NM(1797), SITE(146112)); Value bri_98532 = get(t234341, NM(1813), SITE(146113)); Value town2_98533 = get(t234341, NM(462), SITE(146114)); 
Value w_98534 = get(sc_98528, NM(4), SITE(146115)); Value land3_98535 = get(sc_98528, NM(104), SITE(146116)); Value S03_98536 = get(out10_98529, NM(103), SITE(146117)); Value len3_98537 = get(out10_98529, NM(85), SITE(146118)); Value K2_98538 = ({ const Value t234342 = self; ({ const Value t234343[] = {add(S03_98536, Value((num(len3_98537) / 2.0)))}; invoke(t234342, NM(391), SITE(146119), t234343, uint32_t(1)); }); });
if (!truthy(K2_98538)) {
return undefined;
}
(void)({ const double t234344 = 0.0; set(self, NM(126), Value(t234344), SITE(146120)); t234344; });
Value LEAFS2_98540 = ({ const Value t234345 = get(K2_98538, NM(1497), SITE(146121)); truthy(t234345) ? t234345 : Value(object()); }); double warm16_98541 = (1.0 - num(({ const Value t234346 = get(K2_98538, NM(294), SITE(146122)); truthy(t234346) ? t234346 : Value(0.0); }))); Value autumn2_98542 = ({ const Value t234347 = get(K2_98538, NM(511), SITE(146123)); truthy(t234347) ? t234347 : Value(0.0); }); Value all6_98544 = Value(array());

for (Walk t234348(listed({Value((-1.0)), Value(1.0)})); t234348.next();) { Value side8_98553 = t234348.now();
{ double m3_98554 = 0.0;
for (; less(Value(m3_98554), len3_98537, 0); (void)(m3_98554 = (m3_98554 + 1.0))) {
{
Value s2_98555 = add(S03_98536, Value(m3_98554)); const Value t234352 = listOf(({ const Value t234350 = w_98534; ({ const Value t234351[] = {s2_98555}; invoke(t234350, NM(658), SITE(146124), t234351, uint32_t(1)); }); })); Value a2_98556 = element(t234352, 0.0); Value b_98557 = element(t234352, 1.0); Value t_98558 = element(t234352, 2.0); Value id_98559 = (less(({ const Value t234353[] = {get(w_98534, NM(516), SITE(146125)), Value(77.0), s2_98555}; call(G.hash_268, undefined, t234353, uint32_t(3)); }), t_98558, 0) ? b_98557 : a2_98556); Value R6_98560 = element(get(land3_98535, NM(619), SITE(146126)), id_98559);
if (truthy(({ const Value t234367 = ({ const Value t234361 = ({ const Value t234360 = ({ const bool t234357 = !truthy(R6_98560); t234357 ? Value(t234357) : ({ const Value t234356 = ({ const Value t234355 = get(R6_98560, NM(462), SITE(146127)); truthy(t234355) ? t234355 : ({ const Value t234354 = get(R6_98560, NM(1703), SITE(146128)); !truthy(t234354) ? t234354 : Value(!truthy(get(R6_98560, NM(699), SITE(146129)))); }); }); !truthy(t234356) ? t234356 : Value(!truthy(get(R6_98560, NM(142), SITE(146130)))); }); }); truthy(t234360) ? t234360 : ({ const Value t234358 = town2_98533; ({ const Value t234359[] = {Value(function(w16490, "", 1, {s2_98555}, 2))}; invoke(t234358, NM(73), SITE(146131), t234359, uint32_t(1)); }); }); }); truthy(t234361) ? t234361 : Value(!f16486(s2_98555, tun_98531, bri_98532)); }); truthy(t234367) ? t234367 : ({ Value t234363; t234363 = ({ const Value t234364 = land3_98535; const Value t234365 = get(t234364, NM(601), SITE(146132)); if (t234365.none()) goto L234362; ({ const Value t234366[] = {w_98534, s2_98555}; call(t234365, t234364, t234366, uint32_t(2)); }); }); L234362: t234363; }); }))) {
continue;
}
bool arid_98561 = !!truthy(get(R6_98560, NM(719), SITE(146133))); bool bald_98562 = !!truthy(get(R6_98560, NM(1395), SITE(146134))); bool stony_98563 = ((!!truthy(get(R6_98560, NM(1555), SITE(146135))) || arid_98561) || bald_98562); Value up6_98564 = ({ const Value t234368 = w_98534; ({ const Value t234369[] = {s2_98555}; invoke(t234368, NM(42), SITE(146136), t234369, uint32_t(1)); }); }); Value g0_98565 = ({ const Value t234370[] = {get(get(w_98534, NM(104), SITE(146137)), NM(80), SITE(146138)), ({ const Value t234371 = sc_98528; ({ const Value t234372[] = {f16485(get(R6_98560, NM(611), SITE(146139)), sc_98528)}; invoke(t234371, NM(575), SITE(146140), t234372, uint32_t(1)); }); }), get(sc_98528, NM(560), SITE(146141)), up6_98564}; call(G.straw2_1600, undefined, t234370, uint32_t(4)); }); Value leaf4_98566 = ({ const Value t234373[] = {get(get(w_98534, NM(104), SITE(146142)), NM(80), SITE(146143)), ({ const Value t234374 = sc_98528; ({ const Value t234375[] = {({ const Value t234376 = f16485(get(R6_98560, NM(1537), SITE(146144)), sc_98528); truthy(t234376) ? t234376 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t234374, NM(575), SITE(146145), t234375, uint32_t(1)); }); }), get(sc_98528, NM(560), SITE(146146)), up6_98564}; call(G.straw2_1600, undefined, t234373, uint32_t(4)); }); Value rock3_98567 = ({ const Value t234377 = f16485(get(R6_98560, NM(566), SITE(146147)), sc_98528); truthy(t234377) ? t234377 : listed({Value(118.0), Value(110.0), Value(100.0)}); }); bool mow_98568 = ((equal(get(get(w_98534, NM(104), SITE(146148)), NM(80), SITE(146149)), TX(56)) || equal(get(get(w_98534, NM(104), SITE(146150)), NM(80), SITE(146151)), TX(49))) && !stony_98563);
Box* p_98569 = box(null);
Value cut3_98570 = (truthy(({ const Value t234379 = get(land3_98535, NM(561), SITE(146152)); !truthy(t234379) ? t234379 : Value(!truthy(get(get(w_98534, NM(104), SITE(146153)), NM(1079), SITE(146154)))); })) ? ({ const Value t234378[] = {w_98534, s2_98555}; call(G.front5_4357, undefined, t234378, uint32_t(2)); }) : null); Value bay4_98571 = ({ const Value t234384 = ({ Value t234381; t234381 = ({ const Value t234382 = get(sc_98528, NM(271), SITE(146155)); if (t234382.none()) goto L234380; ({ const Value t234383[] = {s2_98555, side8_98553}; invoke(t234382, NM(1508), SITE(146156), t234383, uint32_t(2)); }); }); L234380: t234381; }); truthy(t234384) ? t234384 : Value(0.0); });

Value rice3_98574 = (truthy(get(R6_98560, NM(1676), SITE(146159))) ? get(({ const Value t234385 = sc_98528; ({ const Value t234386[] = {s2_98555, add(({ const Value t234387[] = {w_98534, s2_98555, side8_98553}; call(G.tarAt_1495, undefined, t234387, uint32_t(3)); }), Value(6.0)), up6_98564, side8_98553}; invoke(t234385, NM(1792), SITE(146157), t234386, uint32_t(4)); }); }), NM(514), SITE(146158)) : null); Value wood5_98575 = f814(w_98534, s2_98555, side8_98553); bool sownto_98576 = !!truthy(f2075(w_98534, s2_98555, side8_98553)); bool shrubby_98577 = !!truthy(({ const Value t234388[] = {w_98534, s2_98555}; call(G.shrubsAt_1499, undefined, t234388, uint32_t(2)); }));
if (truthy(({ const Value t234391 = ({ const Value t234390 = ({ const Value t234389 = rice3_98574; !truthy(t234389) ? t234389 : Value(!truthy(get(rice3_98574, NM(871), SITE(146160)))); }); !truthy(t234390) ? t234390 : Value(!truthy(get(rice3_98574, NM(729), SITE(146161)))); }); !truthy(t234391) ? t234391 : Value((warm16_98541 > 0.3)); }))) {
{ Box* i_98591 = box(Value(0.0));
for (bool t234392 = false;; t234392 = true) { if (t234392) { i_98591 = box(i_98591->v); (i_98591->v = Value((num(i_98591->v) + 1.0)));
 } if (!less(i_98591->v, Value(11.0), 0)) break;
{
Value k_98592 = ({ const Value t234393[] = {get(w_98534, NM(516), SITE(146162)), add(Value(6210.0), i_98591->v), s2_98555, side8_98553}; call(G.hash_268, undefined, t234393, uint32_t(4)); });
(void)({ Value t234401 = ({ Value t234394 = add(Value(5.3), i_98591->v); add(t234394, Value((0.25 * num(k_98592)))); }); Value t234402 = add(Value(6210.0), i_98591->v); Value t234403 = ({ const Value t234395 = self; ({ const Value t234396[] = {Value(0.0), Value(double(i32(double(i32((num(k_98592) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t234395, NM(1189), SITE(146163), t234396, uint32_t(2)); }); }); double t234404 = (0.42 + (0.16 * num(k_98592))); f16492(t234401, num(t234402), t234403, Value(t234404), ({ const Value t234397 = sc_98528; ({ const Value t234398[] = {({ const Value t234399 = get(rice3_98574, NM(186), SITE(146164)); ({ const Value t234400[] = {Value(function(w16493, "", 1, {w_98534, Value(reinterpret_cast<uint64_t>(i_98591), 0), s2_98555, side8_98553}, 2))}; invoke(t234399, NM(16), SITE(146165), t234400, uint32_t(1)); }); }), Value(0.7)}; invoke(t234397, NM(512), SITE(146166), t234398, uint32_t(2)); }); }), 0.8, w_98534, s2_98555, side8_98553, all6_98544, bay4_98571, cut3_98570, sc_98528, out10_98529, p_98569); });
}
} }
}
if (truthy(({ const Value t234406 = ({ const Value t234405 = rice3_98574; !truthy(t234405) ? t234405 : Value(!truthy(get(rice3_98574, NM(871), SITE(146167)))); }); !truthy(t234406) ? t234406 : Value((warm16_98541 > 0.3)); }))) {
{ double i_98594 = 0.0;
for (; (i_98594 < 4.0); (i_98594 = (i_98594 + 1.0))) {
{
Value k_98595 = ({ const Value t234408[] = {get(w_98534, NM(516), SITE(146168)), Value((6250.0 + i_98594)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234408, uint32_t(4)); });
(void)({ double t234415 = ({ double t234409 = (4.1 + (0.42 * i_98594)); (t234409 + (0.3 * num(k_98595))); }); double t234416 = (6250.0 + i_98594); Value t234417 = ({ const Value t234410 = self; ({ const Value t234411[] = {Value(double(i32(i_98594) & i32(1.0))), Value(double(i32(double(i32((num(k_98595) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t234410, NM(1189), SITE(146169), t234411, uint32_t(2)); }); }); double t234418 = (0.5 + (0.3 * num(k_98595))); f16492(Value(t234415), t234416, t234417, Value(t234418), ({ const Value t234412 = sc_98528; ({ const Value t234413[] = {({ const Value t234414[] = {leaf4_98566, (less(k_98595, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value(0.2)}; call(G.mixc10_4482, undefined, t234414, uint32_t(3)); }), Value(0.7)}; invoke(t234412, NM(512), SITE(146170), t234413, uint32_t(2)); }); }), 1.0, w_98534, s2_98555, side8_98553, all6_98544, bay4_98571, cut3_98570, sc_98528, out10_98529, p_98569); });
}
} }
}
if (!bald_98562) {
{ double i_98596 = 0.0; double n3_98597 = (arid_98561 ? 3.0 : 16.0);
for (; (i_98596 < n3_98597); (i_98596 = (i_98596 + 1.0))) {
{
Value r4_98598 = ({ const Value t234420[] = {get(w_98534, NM(516), SITE(146171)), Value((6000.0 + i_98596)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234420, uint32_t(4)); });
if (less(r4_98598, Value(({ double t234424 = ((arid_98561 ? 0.6 : (stony_98563 ? 0.7 : 1.0)) * (1.0 - (0.82 * num(({ const Value t234421[] = {get(sc_98528, NM(559), SITE(146172)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t234421, uint32_t(3)); }))))); (t234424 * (0.85 + (0.5 * num(({ const Value t234422[] = {get(w_98534, NM(516), SITE(146173)), add(Value(6010.0), side8_98553), Value(({ double t234423 = (num(s2_98555) / 23.0); (t234423 + i_98596); }))}; call(G.noise_269, undefined, t234422, uint32_t(3)); }))))); })), 1)) {
continue;
}
bool rim4_98599 = (i_98596 >= (arid_98561 ? 2.0 : 11.0)); Value u0_98600 = ({ const Value t234425[] = {get(w_98534, NM(516), SITE(146174)), Value((6200.0 + i_98596)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234425, uint32_t(4)); }); double d_98601 = (rim4_98599 ? (0.12 + (2.3 * num(u0_98600))) : (0.1 + ((arid_98561 ? 13.0 : 16.0) * Jpow(num(u0_98600), 2.0)))); Value wild3_98602 = ({ const Value t234426[] = {Value(((d_98601 - 2.0) / 5.0))}; call(G.clamp4_264, undefined, t234426, uint32_t(1)); }); Value paddy_98603 = ({ const Value t234428 = ({ const Value t234427 = rice3_98574; !truthy(t234427) ? t234427 : Value((d_98601 > 4.9)); }); truthy(t234428) ? t234428 : Value((sownto_98576 && (d_98601 > 6.0))); });
if (truthy(({ const Value t234431 = ({ const Value t234429 = paddy_98603; truthy(t234429) ? t234429 : Value((less(Value(d_98601), add(wood5_98575, Value(1.0)), 1) && less(r4_98598, Value(0.3), 1))); }); truthy(t234431) ? t234431 : Value((shrubby_98577 && less(({ const Value t234430[] = {get(w_98534, NM(516), SITE(146175)), Value((6046.0 + i_98596)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234430, uint32_t(4)); }), Value(0.34), 1))); }))) {
continue;
}
double T6_98604 = ((({ double t234433 = (0.16 + (0.24 * Jpow(num(({ const Value t234432[] = {get(w_98534, NM(516), SITE(146176)), Value((6030.0 + i_98596)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234432, uint32_t(4)); })), 1.5))); (t234433 * (1.0 + (1.1 * num(wild3_98602)))); }) * (rim4_98599 ? 0.62 : 1.0)) * (arid_98561 ? 1.15 : 1.0)); double kind3_98605 = (arid_98561 ? 1.0 : ((less(wild3_98602, Value(0.5), 1) && less(({ const Value t234435[] = {get(w_98534, NM(516), SITE(146178)), Value((6035.0 + i_98596)), s2_98555}; call(G.hash_268, undefined, t234435, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t234434[] = {get(w_98534, NM(516), SITE(146177)), Value((6036.0 + i_98596)), s2_98555}; call(G.hash_268, undefined, t234434, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_98606 = ({ const Value t234436[] = {get(w_98534, NM(516), SITE(146179)), Value((6040.0 + i_98596)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234436, uint32_t(4)); });
if (((mow_98568 && (d_98601 > 3.2)) && less(({ const Value t234437[] = {get(w_98534, NM(516), SITE(146180)), Value((6045.0 + i_98596)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234437, uint32_t(4)); }), Value(0.72), 0))) {
continue;
}
(void)({ double t234445 = i_98596; Value t234446 = ({ const Value t234438 = self; ({ const Value t234439[] = {Value(kind3_98605), Value(double(i32(double(i32((num(tone3_98606) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t234438, NM(1189), SITE(146181), t234439, uint32_t(2)); }); }); f16492(Value(d_98601), t234445, t234446, Value(T6_98604), ({ const Value t234440 = sc_98528; ({ const Value t234441[] = {({ const Value t234442[] = {({ const Value t234443[] = {((mow_98568 && (d_98601 < 3.2)) ? ({ const Value t234444[] = {leaf4_98566, listed({Value(158.0), Value(152.0), Value(84.0)}), Value((0.18 * warm16_98541))}; call(G.mixc10_4482, undefined, t234444, uint32_t(3)); }) : leaf4_98566), g0_98565, Value((0.22 + (0.25 * num(tone3_98606))))}; call(G.mixc10_4482, undefined, t234443, uint32_t(3)); }), (less(tone3_98606, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_98606, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc10_4482, undefined, t234442, uint32_t(3)); }), Value(0.7)}; invoke(t234440, NM(512), SITE(146182), t234441, uint32_t(2)); }); }), 1.0, w_98534, s2_98555, side8_98553, all6_98544, bay4_98571, cut3_98570, sc_98528, out10_98529, p_98569); });
}
} }
}
if ((((((!arid_98561 && !bald_98562) && (warm16_98541 > 0.3)) && less(autumn2_98542, Value(0.7), 0)) && less(get(sc_98528, NM(559), SITE(146183)), Value(0.1), 0)) && ({ Value t234451 = ({ const Value t234447[] = {get(w_98534, NM(516), SITE(146184)), Value(6050.0), s2_98555, side8_98553}; call(G.hash_268, undefined, t234447, uint32_t(4)); }); less(t234451, Value(({ double t234450 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t234448[] = {get(w_98534, NM(516), SITE(146185)), add(Value(6051.0), side8_98553), Value((num(s2_98555) / 60.0))}; call(G.noise_269, undefined, t234448, uint32_t(3)); }))))); (t234450 * num(({ const Value t234449 = get(R6_98560, NM(1414), SITE(146186)); !t234449.none() ? t234449 : Value(1.0); }))); })), 0); }))) {
(void)({ double t234460 = (0.4 + (7.0 * num(({ const Value t234452[] = {get(w_98534, NM(516), SITE(146187)), Value(6052.0), s2_98555, side8_98553}; call(G.hash_268, undefined, t234452, uint32_t(4)); })))); Value t234461 = ({ const Value t234453 = self; ({ const Value t234454[] = {Value(double(i32(num(s2_98555)) & i32(3.0)))}; invoke(t234453, NM(2956), SITE(146188), t234454, uint32_t(1)); }); }); double t234462 = (0.3 + (0.25 * num(({ const Value t234455[] = {get(w_98534, NM(516), SITE(146189)), Value(6053.0), s2_98555, side8_98553}; call(G.hash_268, undefined, t234455, uint32_t(4)); })))); f16492(Value(t234460), 8.0, t234461, Value(t234462), ({ Value t234459 = G.BLOOM2_4483; element(t234459, double(i32(num(({ double t234458 = ((num(({ const Value t234456[] = {get(w_98534, NM(516), SITE(146190)), Value(728.0), Value((num(s2_98555) / 90.0))}; call(G.noise_269, undefined, t234456, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t234458), ({ const Value t234457[] = {get(w_98534, NM(516), SITE(146191)), Value(6054.0), s2_98555}; call(G.hash_268, undefined, t234457, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_98534, s2_98555, side8_98553, all6_98544, bay4_98571, cut3_98570, sc_98528, out10_98529, p_98569); });
}
if (((arid_98561 && (warm16_98541 > 0.3)) && less(({ const Value t234463[] = {get(w_98534, NM(516), SITE(146192)), Value(6055.0), s2_98555, side8_98553}; call(G.hash_268, undefined, t234463, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t234468 = (1.0 + (8.0 * num(({ const Value t234464[] = {get(w_98534, NM(516), SITE(146193)), Value(6052.0), s2_98555, side8_98553}; call(G.hash_268, undefined, t234464, uint32_t(4)); })))); Value t234469 = ({ const Value t234465 = self; ({ const Value t234466[] = {Value(double(i32(num(s2_98555)) & i32(3.0)))}; invoke(t234465, NM(2956), SITE(146194), t234466, uint32_t(1)); }); }); f16492(Value(t234468), 8.0, t234469, Value(0.25), ({ Value t234467 = G.DESERT_4484; element(t234467, double(i32(num(s2_98555)) & i32(1.0))); }), 0.9, w_98534, s2_98555, side8_98553, all6_98544, bay4_98571, cut3_98570, sc_98528, out10_98529, p_98569); });
}
{ double i_98607 = 0.0; double n3_98608 = (stony_98563 ? 2.0 : 1.0);
for (; (i_98607 < n3_98608); (i_98607 = (i_98607 + 1.0))) {
{
Value r4_98609 = ({ const Value t234471[] = {get(w_98534, NM(516), SITE(146195)), Value((6060.0 + i_98607)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234471, uint32_t(4)); });
if (less(r4_98609, Value((stony_98563 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_98610 = ({ const Value t234472[] = {get(w_98534, NM(516), SITE(146196)), Value((6061.0 + i_98607)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234472, uint32_t(4)); }); double h4_98611 = (0.035 + ((stony_98563 ? 0.3 : 0.12) * Jpow(num(u_98610), 4.0)));
(void)({ double t234479 = ((0.15 + (12.0 * Jpow(num(({ const Value t234473[] = {get(w_98534, NM(516), SITE(146197)), Value((6062.0 + i_98607)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234473, uint32_t(4)); })), 1.7))) + (h4_98611 * 2.0)); double t234480 = (10.0 + i_98607); Value t234481 = ({ const Value t234474 = self; ({ const Value t234475[] = {Value(double(i32(double(i32((num(u_98610) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t234474, NM(1113), SITE(146198), t234475, uint32_t(1)); }); }); f16492(Value(t234479), t234480, t234481, Value(h4_98611), ({ const Value t234476 = sc_98528; ({ const Value t234477[] = {({ const Value t234478[] = {rock3_98567, g0_98565, Value((0.3 + (0.2 * num(r4_98609))))}; call(G.mixc10_4482, undefined, t234478, uint32_t(3)); }), Value(0.85)}; invoke(t234476, NM(512), SITE(146199), t234477, uint32_t(2)); }); }), 0.0, w_98534, s2_98555, side8_98553, all6_98544, bay4_98571, cut3_98570, sc_98528, out10_98529, p_98569); });
}
} }
if (truthy(get(R6_98560, NM(450), SITE(146200)))) {
{ double i_98612 = 0.0;
for (; ({ double t234483 = i_98612; less(Value(t234483), lengthOf(get(R6_98560, NM(450), SITE(146201)), SITE(146202)), 0); }); (i_98612 = (i_98612 + 1.0))) {
{
const Value t234485 = listOf(({ Value t234484 = get(R6_98560, NM(450), SITE(146203)); element(t234484, i_98612); })); Value name_98613 = element(t234485, 0.0); Value lo_98614 = element(t234485, 1.0); Value hi_98615 = element(t234485, 2.0); Value share9_98616 = element(t234485, 3.0); Value col_98617 = element(t234485, 4.0);
if (equal(name_98613, TX(504))) {
continue;
}
Value r4_98618 = ({ const Value t234486[] = {get(w_98534, NM(516), SITE(146204)), Value((6070.0 + i_98612)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234486, uint32_t(4)); });
if (less(r4_98618, Value(({ double t234489 = (num(share9_98616) * 0.42); (t234489 * (0.65 + (1.3 * num(({ const Value t234487[] = {get(w_98534, NM(516), SITE(146205)), Value(758.0), Value(({ double t234488 = (num(s2_98555) / 9.0); (t234488 + (i_98612 * 3.3)); }))}; call(G.noise_269, undefined, t234487, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_98619 = ({ const Value t234490[] = {get(w_98534, NM(516), SITE(146206)), Value((6080.0 + i_98612)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234490, uint32_t(4)); }); Value h4_98620 = ({ const Value t234491[] = {lo_98614, hi_98615, ({ const Value t234492[] = {get(w_98534, NM(516), SITE(146207)), Value((6081.0 + i_98612)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234492, uint32_t(4)); })}; call(G.mix3_265, undefined, t234491, uint32_t(3)); });
if (truthy(({ const Value t234496 = ({ const Value t234493 = rice3_98574; truthy(t234493) ? t234493 : Value(sownto_98576); }); !truthy(t234496) ? t234496 : Value(({ Value t234495 = ({ Value t234494 = add(Value(1.3), h4_98620); add(t234494, Value((15.0 * Jpow(num(u_98619), 1.3)))); }); less(t234495, Value((truthy(rice3_98574) ? 4.4 : 5.8)), 1); })); }))) {
continue;
}
(void)({ Value t234507 = ({ Value t234497 = add(Value(1.3), h4_98620); add(t234497, Value((15.0 * Jpow(num(u_98619), 1.3)))); }); double t234508 = (14.0 + i_98612); Value t234509 = ({ const Value t234498 = self; ({ const Value t234499[] = {K2_98538, name_98613, Value(double(i32(double(i32((num(r4_98618) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t234498, NM(3436), SITE(146208), t234499, uint32_t(3)); }); }); Value t234510 = ({ const Value t234500 = sc_98528; ({ const Value t234501[] = {({ const Value t234504 = ({ const Value t234503 = ({ const Value t234502 = f16485(col_98617, sc_98528); truthy(t234502) ? t234502 : element(LEAFS2_98540, name_98613); }); truthy(t234503) ? t234503 : get(LEAFS2_98540, NM(1110), SITE(146209)); }); truthy(t234504) ? t234504 : leaf4_98566; }), Value(0.8)}; invoke(t234500, NM(512), SITE(146210), t234501, uint32_t(2)); }); }); f16492(t234507, t234508, t234509, h4_98620, t234510, (truthy(({ const Value t234505 = regex(TX(13882), ""); ({ const Value t234506[] = {name_98613}; invoke(t234505, NM(72), SITE(146211), t234506, uint32_t(1)); }); })) ? 0.0 : 0.6), w_98534, s2_98555, side8_98553, all6_98544, bay4_98571, cut3_98570, sc_98528, out10_98529, p_98569); });
}
} }
}
}
} }
}
(void)({ const Value t234511 = all6_98544; ({ const Value t234512[] = {Value(function(w16494, "", 2, {}, 2))}; invoke(t234511, NM(78), SITE(146212), t234512, uint32_t(1)); }); });
for (Walk t234513(all6_98544); t234513.next();) { const Value t234514 = listOf(t234513.now()); Value s2_98623 = element(t234514, 0.0); Value e_98624 = element(t234514, 2.0); Value q2_98625 = element(t234514, 3.0); Value h4_98626 = element(t234514, 4.0); Value col_98627 = element(t234514, 5.0); Value sway2_98628 = element(t234514, 6.0); Value fl_98629 = element(t234514, 7.0);
{
Value c2_98630 = ({ const Value t234515 = self; ({ const Value t234516[] = {sc_98528, s2_98623}; invoke(t234515, NM(370), SITE(146213), t234516, uint32_t(2)); }); });
(void)({ const Value t234517 = self; ({ const Value t234518[] = {element(e_98624, 0.0), element(e_98624, 1.0), element(e_98624, 2.0), element(c2_98630, 0.0), element(c2_98630, 1.0), q2_98625, h4_98626, col_98627, sway2_98628, fl_98629}; invoke(t234517, NM(691), SITE(146214), t234518, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1476), SITE(146215)))) {
{
(void)({ const bool t234519 = false; set(self, NM(1476), Value(t234519), SITE(146216)); t234519; });
(void)({ const Value t234520 = get(self, NM(537), SITE(146217)); ({ const Value t234521[] = {get(self, NM(1442), SITE(146218))}; invoke(t234520, NM(3401), SITE(146219), t234521, uint32_t(1)); }); });
}
}
(void)({ const Value t234526 = (truthy(get(self, NM(126), SITE(146226))) ? ({ const Value t234522 = get(self, NM(537), SITE(146220)); ({ const Value t234523[] = {TX(85), ({ const Value t234525 = ({ const Value t234524[] = {get(self, NM(129), SITE(146221)), Value(0.0), Value((num(get(self, NM(126), SITE(146222))) * 24.0))}; construct(global(NM(77), SITE(146223)), t234524, uint32_t(3)); }); invoke(t234525, NM(74), SITE(146224), nullptr, uint32_t(0)); })}; invoke(t234522, NM(1890), SITE(146225), t234523, uint32_t(2)); }); }) : null); set(out10_98529, NM(1064), t234526, SITE(146227)); t234526; });
return undefined;
}
// lat 136253
Value w16518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_98714 = c[0]; Value f3_98715 = c[1]; Value z_98716 = c[2]; 
return Value((less(side8_98714, Value(0.0), 0) ? (30.0 - num(z_98716)) : (num(add(get(f3_98715, NM(770), SITE(146406)), z_98716)) - 35.6)));
}
// lanterns 136882
Value w16690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 136950
Value w16715(const Call& c) { (void)c;   const Value o_99709 = c.fn->held_()[0];  Value f3_99721 = c[0]; 
return Value((num(({ const Value t236080[] = {f3_99721}; call(o_99709, undefined, t236080, uint32_t(1)); })) - 3.4));
}
// function 136950
Value w16716(const Call& c) { (void)c;   const Value o_99709 = c.fn->held_()[0];  Value f3_99722 = c[0]; 
return add(({ const Value t236081[] = {f3_99722}; call(o_99709, undefined, t236081, uint32_t(1)); }), Value(3.4));
}
// function 137076
Value w16732(const Call& c) { (void)c;     Value d_99795 = c[0]; 
return Value(!equal(get(d_99795, NM(501), SITE(147332)), Value(false)));
}
// function 137320
Value w16762(const Call& c) { (void)c;   const double w_99966 = num(c.fn->held_()[0]); const double h4_99967 = num(c.fn->held_()[1]); const Value t_99968 = c.fn->held_()[2];  Value B14_99970 = c[0]; 
(void)({ const Value t236508 = B14_99970; ({ const Value t236509[] = {Value(((-w_99966) / 2.0)), Value(0.0), Value(w_99966), Value(h4_99967), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t236508, NM(488), SITE(147649), t236509, uint32_t(6)); }); });
(void)({ const Value t236510 = B14_99970; ({ const Value t236511[] = {t_99968, Value(0.0), Value((h4_99967 * 0.27)), Value(Jmin((h4_99967 * 0.72), ((w_99966 * 1.9) / num(lengthOf(t_99968, SITE(147650)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t236510, NM(39), SITE(147651), t236511, uint32_t(5)); }); });
return undefined;
}
// taper2 137618
Value w16789(const Call& c) { Globals& G = *now_; (void)c;     Value r4_100105 = c[0]; 
Value g_100106 = ({ const Value t236666[] = {get(r4_100105, NM(124), SITE(147776)), ({ Value t236667 = get(r4_100105, NM(368), SITE(147777)); add(t236667, Value((0.3 * num(get(r4_100105, NM(140), SITE(147778)))))); })}; call(G.span5_4511, undefined, t236666, uint32_t(2)); });
return ({ const Value t236670 = g_100106; !truthy(t236670) ? t236670 : Value(({ double t236669 = ({ Value t236668 = element(g_100106, 1.0); (num(t236668) - num(element(g_100106, 0.0))); }); (t236669 < (0.96 * num(get(r4_100105, NM(4), SITE(147779))))); })); });
}
// mid22 137939
Value w16806(const Call& c) { (void)c;     Value l_100177 = c[0]; 
return ({ Value t236819 = ({ const Value t236817 = ({ const Value t236816 = l_100177; invoke(t236816, NM(74), SITE(147890), nullptr, uint32_t(0)); }); ({ const Value t236818[] = {Value(function(w16807, "", 2, {}, 2))}; invoke(t236817, NM(78), SITE(147891), t236818, uint32_t(1)); }); }); element(t236819, double(i32(num(lengthOf(l_100177, SITE(147892)))) >> (u32(1.0) & 31))); });
}
// chute 138805
Value w16835(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_8174;
}
// function 141061
Value w16930(const Call& c) { (void)c;   const Value k_100525 = c.fn->held_()[0];  Value n3_100527 = c[0]; 
return listed({n3_100527, k_100525});
}
// laid 141329
Value w16966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100651 = c[0]; Value side8_100652 = c[1]; Value o_100653 = c[2]; Value z_100654 = c[3]; 
Value w_100655 = get(self, NM(4), SITE(148761)); Value real3_100656 = ({ const Value t237991 = get(p_100651, NM(1856), SITE(148762)); !truthy(t237991) ? t237991 : Value(!truthy(get(self, NM(548), SITE(148763)))); }); double near14_100657 = (truthy(real3_100656) ? 150.0 : 500.0); double lies3_100658 = (truthy(get(get(w_100655, NM(104), SITE(148764)), NM(870), SITE(148765))) ? G.LAID_4700 : 0.9); double u_100659 = (truthy(({ const Value t238001 = ({ const Value t238000 = ({ const Value t237999 = ({ const bool t237998 = (!truthy(get(get(w_100655, NM(104), SITE(148768)), NM(870), SITE(148769))) && !truthy(real3_100656)); t237998 ? Value(t237998) : get(self, NM(548), SITE(148770)); }); truthy(t237999) ? t237999 : get(w_100655, NM(457), SITE(148771)); }); truthy(t238000) ? t238000 : Value(less(o_100653, Value(near14_100657), 0)); }); truthy(t238001) ? t238001 : Value(less(o_100653, Value(3000.0), 1)); })) ? 0.0 : ({ double t237997 = ({ Value t237994 = ({ const Value t237992[] = {o_100653, Value(near14_100657), Value((near14_100657 + 300.0))}; call(G.ease_267, undefined, t237992, uint32_t(3)); }); (num(t237994) * (1.0 - num(({ const Value t237993[] = {o_100653, Value(2600.0), Value(3000.0)}; call(G.ease_267, undefined, t237993, uint32_t(3)); })))); }); (t237997 * num(({ const Value t237995 = self; ({ const Value t237996[] = {get(p_100651, NM(103), SITE(148766))}; invoke(t237995, NM(3483), SITE(148767), t237996, uint32_t(1)); }); }))); }));
if ((u_100659 <= 0.0)) {
return ({ const Value t238002 = self; ({ const Value t238003[] = {p_100651, side8_100652, o_100653, z_100654}; invoke(t238002, NM(1469), SITE(148772), t238003, uint32_t(4)); }); });
}
double v_100660 = (num(get(p_100651, NM(103), SITE(148773))) / 40.0); double j_100661 = std::floor(v_100660); Value A3_100662 = ({ const Value t238004 = self; ({ const Value t238005[] = {Value(j_100661), side8_100652, o_100653}; invoke(t238004, NM(2319), SITE(148774), t238005, uint32_t(3)); }); }); Value B14_100663 = ((v_100660 == j_100661) ? A3_100662 : ({ const Value t238006 = self; ({ const Value t238007[] = {Value((j_100661 + 1.0)), side8_100652, o_100653}; invoke(t238006, NM(2319), SITE(148775), t238007, uint32_t(3)); }); })); Value h4_100664 = ({ const Value t238008[] = {({ const Value t238009 = self; ({ const Value t238010[] = {Value(j_100661), side8_100652, o_100653}; invoke(t238009, NM(88), SITE(148776), t238010, uint32_t(3)); }); }), ((v_100660 == j_100661) ? Value(0.0) : ({ const Value t238011 = self; ({ const Value t238012[] = {Value((j_100661 + 1.0)), side8_100652, o_100653}; invoke(t238011, NM(88), SITE(148777), t238012, uint32_t(3)); }); })), Value((v_100660 - j_100661))}; call(G.mix3_265, undefined, t238008, uint32_t(3)); }); Value x_100665 = ({ const Value t238013[] = {element(A3_100662, 1.0), element(B14_100663, 1.0), Value((v_100660 - j_100661))}; call(G.mix3_265, undefined, t238013, uint32_t(3)); }); Value y_100666 = ({ const Value t238014[] = {element(A3_100662, 2.0), element(B14_100663, 2.0), Value((v_100660 - j_100661))}; call(G.mix3_265, undefined, t238014, uint32_t(3)); });
Value lo_100667 = h4_100664; Value hi_100668 = h4_100664;
{ double i_100669 = std::ceil(((num(get(p_100651, NM(103), SITE(148778))) - 480.0) / 40.0)); double e_100670 = std::floor((num(add(get(p_100651, NM(103), SITE(148779)), Value(480.0))) / 40.0));
for (; (i_100669 <= e_100670); (i_100669 = (i_100669 + 1.0))) {
{
Value q2_100671 = ({ const Value t238016 = self; ({ const Value t238017[] = {Value(i_100669), side8_100652, o_100653}; invoke(t238016, NM(2319), SITE(148780), t238017, uint32_t(3)); }); }); double d_100672 = (lies3_100658 * ({ double t238020 = ({ double t238018 = (num(element(q2_100671, 1.0)) - num(x_100665)); Jhypot(t238018, (num(element(q2_100671, 2.0)) - num(y_100666))); }); Jmin(t238020, std::fabs(({ double t238019 = (i_100669 * 40.0); (t238019 - num(get(p_100651, NM(103), SITE(148781)))); }))); })); Value g_100673 = ({ const Value t238021 = self; ({ const Value t238022[] = {Value(i_100669), side8_100652, o_100653}; invoke(t238021, NM(88), SITE(148782), t238022, uint32_t(3)); }); });
if (({ Value t238023 = add(g_100673, Value(d_100672)); less(t238023, lo_100667, 0); })) {
(void)(lo_100667 = add(g_100673, Value(d_100672)));
}
if (({ double t238024 = (num(g_100673) - d_100672); less(Value(t238024), hi_100668, 1); })) {
(void)(hi_100668 = Value((num(g_100673) - d_100672)));
}
}
} }
if (truthy(real3_100656)) {
{
double c2_100674 = (num(({ Value t238025 = lo_100667; add(t238025, hi_100668); })) / 2.0); Value t_100675 = ({ const Value t238026[] = {Value(({ double t238027 = (num(h4_100664) - num(lo_100667)); Jmax(t238027, (num(hi_100668) - num(h4_100664))); })), Value(8.0), Value(70.0)}; call(G.ease_267, undefined, t238026, uint32_t(3)); });
if (less(t_100675, Value(0.0), 1)) {
{
Value sd_100676 = add(get(get(self, NM(4), SITE(148783)), NM(516), SITE(148784)), side8_100652); double q2_100677 = (num(t_100675) * ({ double t238031 = (15.0 * num(({ const Value t238028[] = {sd_100676, Value(1405.0), Value(({ double t238029 = (num(get(p_100651, NM(103), SITE(148785))) / 58.0); (t238029 + (num(o_100653) / 340.0)); })), Value((num(o_100653) / 210.0))}; call(G.noise2_270, undefined, t238028, uint32_t(4)); }))); (t238031 + (7.0 * num(({ const Value t238030[] = {sd_100676, Value(1406.0), Value((num(get(p_100651, NM(103), SITE(148786))) / 27.0)), Value((num(o_100653) / 120.0))}; call(G.noise2_270, undefined, t238030, uint32_t(4)); })))); }));
(void)(lo_100667 = (hi_100668 = Value((c2_100674 + q2_100677))));
}
}
}
}
return ((u_100659 < 1.0) ? ({ const Value t238032[] = {({ const Value t238033 = self; ({ const Value t238034[] = {p_100651, side8_100652, o_100653, z_100654}; invoke(t238033, NM(1469), SITE(148787), t238034, uint32_t(4)); }); }), Value((num(({ Value t238035 = lo_100667; add(t238035, hi_100668); })) / 2.0)), Value(u_100659)}; call(G.mix3_265, undefined, t238032, uint32_t(3)); }) : Value((num(({ Value t238036 = lo_100667; add(t238036, hi_100668); })) / 2.0)));
}
// frost 141777
Value w17020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_101084 = c[0]; Value t238786 = c[1]; if (t238786.undef()) t238786 = Value(1.0); Value k_101085 = t238786; 
return (less(get(self, NM(559), SITE(149351)), Value(0.01), 1) ? ({ const Value t238787[] = {c2_101084, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(559), SITE(149350))) * 0.88) * num(k_101085)))}; call(G.mixc12_4711, undefined, t238787, uint32_t(3)); }) : c2_101084);
}
// function 141818
Value w17024(const Call& c) { (void)c;     Value i_101142 = c[0]; 
return Value(equal(get(i_101142, NM(83), SITE(149787)), TX(61)));
}
// function 142144
Value w17093(const Call& c) { (void)c;     Value i_101401 = c[0]; 
return Value((equal(get(i_101401, NM(83), SITE(150052)), TX(54)) || (equal(get(i_101401, NM(83), SITE(150053)), TX(55)) && ({ Value t239509 = get(i_101401, NM(516), SITE(150054)); !equal(t239509, ({ 0.0; undefined; })); }))));
}
// P15 142541
Value f17169(Value X_101785, double k_101786, Value C7_101675, Value at19_101667, Value side8_101687, Value q2_101768) { 
Value p_101787 = ({ const Value t240248[] = {X_101785}; call(C7_101675, undefined, t240248, uint32_t(1)); });
return ({ const Value t240249[] = {p_101787, Value((num(side8_101687) * ({ double t240250 = (num(f17167(p_101787, side8_101687)) - 0.05); (t240250 + ((f17166(X_101785, q2_101768) + 0.05) * k_101786)); }))), add(get(p_101787, NM(552), SITE(150655)), Value(0.015))}; call(at19_101667, undefined, t240249, uint32_t(3)); });
}
// function 142979
Value w17234(const Call& c) { (void)c;   const Value feet4_102185 = c.fn->held_()[0];  Value m4_102203 = c[0]; 
return element(feet4_102185, m4_102203);
}
// making 143524
static Sleeper g17295(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_102688 = c[0]; 
Box* kind3_102699 = box();
Value c2_102689 = get(self, NM(186), SITE(152688)); const Value t242127 = q2_102688; needObject(t242127); Value a2_102690 = get(t242127, NM(60), SITE(152689)); Value W9_102691 = get(t242127, NM(1013), SITE(152690)); Value H7_102692 = get(t242127, NM(552), SITE(152691)); Value F6_102693 = get(t242127, NM(514), SITE(152692)); Value B14_102694 = (truthy(({ const Value t242130 = get(self, NM(456), SITE(152698)); !truthy(t242130) ? t242130 : Value((std::fabs(({ Value t242129 = get(get(q2_102688, NM(268), SITE(152699)), NM(103), SITE(152700)); (num(t242129) - num(get(get(self, NM(456), SITE(152701)), NM(81), SITE(152702)))); })) < 6000.0)); })) ? get(self, NM(456), SITE(152693)) : ({ const Value t242128 = made(SHAPE(2355), {a2_102690, Value(0.0), get(get(q2_102688, NM(268), SITE(152694)), NM(103), SITE(152695)), construct(global(NM(653), SITE(152696)), nullptr, uint32_t(0))}); set(self, NM(456), t242128, SITE(152697)); t242128; }));
(void)({ const Value t242131 = B14_102694; const Value t242133 = get(t242131, NM(1297), SITE(152703)); const Value t242134 = add(t242133, ({ const Value t242135[] = {Value((num(a2_102690) - num(get(B14_102694, NM(60), SITE(152704)))))}; call(G.wrap_4736, undefined, t242135, uint32_t(1)); })); set(t242131, NM(1297), t242134, SITE(152705)); t242134; });
(void)({ const Value t242136 = a2_102690; set(B14_102694, NM(60), t242136, SITE(152706)); t242136; });
(void)({ const Value t242137 = get(get(q2_102688, NM(268), SITE(152707)), NM(103), SITE(152708)); set(B14_102694, NM(81), t242137, SITE(152709)); t242137; });
Value stay_102695 = made(SHAPE(2356), {get(B14_102694, NM(103), SITE(152710)), get(B14_102694, NM(1297), SITE(152711)), get(get(q2_102688, NM(268), SITE(152712)), NM(103), SITE(152713)), get(B14_102694, NM(871), SITE(152714)), ({ const Value t242138 = get(get(q2_102688, NM(268), SITE(152715)), NM(507), SITE(152716)); truthy(t242138) ? t242138 : Value(0.0); }), Value(array()), Value(!!truthy(get(q2_102688, NM(1398), SITE(152717))))}); double low9_102696 = (({ double t242139 = (num(H7_102692) - (G.DOWN_4734 * num(F6_102693))); (t242139 + ((num(F6_102693) / 30.0) * 4.6)); }) / num(H7_102692));
if ((!equal(get(self, NM(1013), SITE(152718)), W9_102691) || !equal(get(self, NM(552), SITE(152719)), H7_102692))) {
{
(void)({ const Value t242140 = W9_102691; set(self, NM(1013), t242140, SITE(152720)); t242140; });
(void)({ const Value t242141 = H7_102692; set(self, NM(552), t242141, SITE(152721)); t242141; });
(void)({ const Value t242142 = W9_102691; set(get(c2_102689, NM(1626), SITE(152722)), NM(29), t242142, SITE(152723)); t242142; });
(void)({ const Value t242143 = H7_102692; set(get(c2_102689, NM(1626), SITE(152724)), NM(42), t242143, SITE(152725)); t242143; });
}
}
Box* r4_102697 = box(undefined);
Value one11_102698 = Value(function(w17296, "one11", 1, {Value(reinterpret_cast<uint64_t>(kind3_102699), 0), stay_102695, c2_102689, W9_102691, H7_102692, q2_102688, F6_102693, a2_102690, Value(low9_102696), Value(reinterpret_cast<uint64_t>(r4_102697), 0), self}, 2)); kind3_102699->v = get(({ const Value t242144[] = {get(self, NM(4), SITE(152726))}; call(G.heavenOf_2359, undefined, t242144, uint32_t(1)); }), NM(1260), SITE(152727));
Value d0_102700 = Value(0.0);
{ double i_102711 = 0.0;
for (; (i_102711 < 40.0); (i_102711 = (i_102711 + 1.0))) {
{
(void)({ const Value t242146[] = {Value(true)}; call(one11_102698, undefined, t242146, uint32_t(1)); });
if (((i_102711 > 1.0) && !truthy(get(({ const Value t242147[] = {get(self, NM(4), SITE(152728))}; call(G.heavenOf_2359, undefined, t242147, uint32_t(1)); }), NM(1141), SITE(152729))))) {
break;
}
(void)({ Value t242148 = d0_102700; if (!truthy(t242148)) { t242148 = ({ const Value t242150 = get(({ const Value t242149[] = {get(self, NM(4), SITE(152730))}; call(G.heavenOf_2359, undefined, t242149, uint32_t(1)); }), NM(3179), SITE(152731)); truthy(t242150) ? t242150 : Value(1.0); }); d0_102700 = t242148; } t242148; });
(void)(co_await Rest{Value(({ double t242154 = (0.05 + (0.15 * (1.0 - ({ Value t242152 = get(({ const Value t242151[] = {get(self, NM(4), SITE(152732))}; call(G.heavenOf_2359, undefined, t242151, uint32_t(1)); }), NM(3179), SITE(152733)); (num(t242152) / num(d0_102700)); })))); (t242154 + ({ double t242153 = (0.3 * i_102711); (t242153 / (i_102711 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(4), SITE(152734)), NM(104), SITE(152735)), NM(1079), SITE(152736)))) {
{
(void)(co_await Each{({ const Value t242156 = ({ const Value t242155[] = {get(self, NM(4), SITE(152737))}; call(G.heavenOf_2359, undefined, t242155, uint32_t(1)); }); invoke(t242156, NM(3534), SITE(152738), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one11_102698, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t242159 = ({ const bool t242157 = !truthy(get(self, NM(1469), SITE(152739))); t242157 ? Value(t242157) : get(q2_102688, NM(1398), SITE(152740)); }); truthy(t242159) ? t242159 : Value((std::fabs(({ Value t242158 = get(get(q2_102688, NM(268), SITE(152741)), NM(103), SITE(152742)); (num(t242158) - num(get(get(self, NM(1469), SITE(152743)), NM(103), SITE(152744)))); })) > 5200.0)); }))) {
(void)({ const Value t242160 = made(SHAPE(2357), {get(get(q2_102688, NM(268), SITE(152745)), NM(103), SITE(152746)), a2_102690}); set(self, NM(1469), t242160, SITE(152747)); t242160; });
}
double off3_102701 = ((-num(({ const Value t242161[] = {Value((num(a2_102690) - num(get(get(self, NM(1469), SITE(152748)), NM(60), SITE(152749)))))}; call(G.wrap_4736, undefined, t242161, uint32_t(1)); }))) * num(F6_102693));
double top3_102702 = Jmax(0.0, std::floor(({ Value t242162 = get(r4_102697->v, NM(872), SITE(152750)); (num(t242162) - (0.62 * num(F6_102693))); }))); double HH2_102703 = (num(H7_102692) - top3_102702); Value far8_102704 = ({ const Value t242164 = self; Value t242163 = get(t242164, NM(57), SITE(152751)); if (!truthy(t242163)) { t242163 = ({ const Value t242167 = ({ const Value t242165 = global(NM(5), SITE(152753)); ({ const Value t242166[] = {TX(19)}; invoke(t242165, NM(41), SITE(152754), t242166, uint32_t(1)); }); }); ({ const Value t242168[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t242167, NM(43), SITE(152755), t242168, uint32_t(2)); }); }); set(t242164, NM(57), t242163, SITE(152752)); } t242163; });
if ((!equal(get(get(far8_102704, NM(1626), SITE(152756)), NM(29), SITE(152757)), W9_102691) || !equal(get(get(far8_102704, NM(1626), SITE(152758)), NM(42), SITE(152759)), Value(HH2_102703)))) {
{
(void)({ const Value t242169 = W9_102691; set(get(far8_102704, NM(1626), SITE(152760)), NM(29), t242169, SITE(152761)); t242169; });
(void)({ const double t242170 = HH2_102703; set(get(far8_102704, NM(1626), SITE(152762)), NM(42), Value(t242170), SITE(152763)); t242170; });
}
} else {
{
(void)({ const Value t242171 = far8_102704; ({ const Value t242172[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t242171, NM(118), SITE(152764), t242172, uint32_t(6)); }); });
(void)({ const Value t242173 = far8_102704; ({ const Value t242174[] = {Value(0.0), Value(0.0), W9_102691, Value(HH2_102703)}; invoke(t242173, NM(1928), SITE(152765), t242174, uint32_t(4)); }); });
}
}
(void)({ Value t242176 = made(SHAPE(2235), {Value(0.0), Value((-top3_102702)), W9_102691, H7_102692}); Value t242177 = get(self, NM(4), SITE(152766)); f2279(far8_102704, t242176, t242177, ({ Obj* t242175 = object(15); copyInto(t242175, get(q2_102688, NM(268), SITE(152767))); t242175->put(NM(507), get(self, NM(2227), SITE(152768))); t242175->put(NM(103), get(get(self, NM(1469), SITE(152769)), NM(103), SITE(152770))); t242175->put(NM(1460), null); t242175->put(NM(81), Value(0.5)); t242175->put(NM(188), Value((num(F6_102693) / 30.0))); t242175->put(NM(1461), Value(1.0)); t242175->put(NM(450), Value(0.0)); t242175->put(NM(256), Value(0.0)); t242175->put(NM(442), Value(0.0)); t242175->put(NM(545), a2_102690); t242175->put(NM(382), TX(1972)); t242175->put(NM(15), Value(true)); t242175->put(NM(987), Value(off3_102701)); t242175->put(NM(433), Value(low9_102696)); Value{t242175}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet10_102705 = Value(function(w17297, "sheet10", 2, {self}, 2));
Value all6_102706 = ({ const Value t242179 = self; Value t242178 = get(t242179, NM(1920), SITE(152771)); if (!truthy(t242178)) { t242178 = construct(global(NM(306), SITE(152773)), nullptr, uint32_t(0)); set(t242179, NM(1920), t242178, SITE(152772)); } t242178; }); Value clouds2_102707 = Value(array()); Value old3_102708 = ({ const Value t242181 = self; Value t242180 = get(t242181, NM(584), SITE(152774)); if (!truthy(t242180)) { t242180 = Value(array()); set(t242181, NM(584), t242180, SITE(152775)); } t242180; });
{ Value i_102717 = lengthOf(old3_102708, SITE(152776));
for (; truthy(({ const double t242183 = num(i_102717); i_102717 = Value((t242183 - 1.0)); t242183; })); ) {
if (!truthy(({ Value t242185; t242185 = ({ const Value t242186 = get(q2_102688, NM(400), SITE(152777)); if (t242186.none()) goto L242184; ({ const Value t242187[] = {get(element(old3_102708, i_102717), NM(80), SITE(152778))}; invoke(t242186, NM(443), SITE(152779), t242187, uint32_t(1)); }); }); L242184: t242185; }))) {
{
(void)({ const Value t242188 = get(self, NM(537), SITE(152780)); ({ const Value t242189[] = {element(old3_102708, i_102717)}; invoke(t242188, NM(1144), SITE(152781), t242189, uint32_t(1)); }); });
(void)({ const Value t242190 = old3_102708; ({ const Value t242191[] = {i_102717, Value(1.0)}; invoke(t242190, NM(540), SITE(152782), t242191, uint32_t(2)); }); });
}
}
} }
for (Walk t242192(get(stay_102695, NM(100), SITE(152783))); t242192.next();) { Value e_102718 = t242192.now();
{
Value p_102719 = get(e_102718, NM(779), SITE(152784));
if (!truthy(get(p_102719, NM(923), SITE(152785)))) {
continue;
}
if ((({ Value t242193 = get(p_102719, NM(2334), SITE(152786)); !equal(t242193, get(p_102719, NM(81), SITE(152787))); }) || !truthy(get(p_102719, NM(1442), SITE(152788))))) {
{
Value t_102720 = ({ const Value t242194 = get(self, NM(537), SITE(152789)); ({ const Value t242195[] = {get(p_102719, NM(879), SITE(152790)), get(p_102719, NM(1261), SITE(152791)), Value(false)}; invoke(t242194, NM(1442), SITE(152792), t242195, uint32_t(3)); }); });
(void)({ const Value t242196 = get(self, NM(537), SITE(152793)); ({ const Value t242197[] = {t_102720, get(p_102719, NM(923), SITE(152794)), Value(0.0), Value(0.0), Value(false)}; invoke(t242196, NM(204), SITE(152795), t242197, uint32_t(5)); }); });
if (truthy(get(p_102719, NM(1442), SITE(152796)))) {
(void)({ const Value t242198 = old3_102708; ({ const Value t242199[] = {get(p_102719, NM(1442), SITE(152797))}; invoke(t242198, NM(2), SITE(152798), t242199, uint32_t(1)); }); });
}
(void)({ const Value t242200 = t_102720; set(p_102719, NM(1442), t242200, SITE(152799)); t242200; });
(void)({ const Value t242201 = get(p_102719, NM(81), SITE(152800)); set(p_102719, NM(2334), t242201, SITE(152801)); t242201; });
(void)({ const Value t242202 = all6_102706; ({ const Value t242203[] = {p_102719}; invoke(t242202, NM(307), SITE(152802), t242203, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_102707, SITE(152803))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t242204 = clouds2_102707; ({ const Value t242205[] = {made(SHAPE(2358), {get(e_102718, NM(80), SITE(152804)), get(get(p_102719, NM(1442), SITE(152805)), NM(80), SITE(152806)), get(e_102718, NM(1323), SITE(152807)), get(e_102718, NM(522), SITE(152808)), get(e_102718, NM(1305), SITE(152809)), get(e_102718, NM(4), SITE(152810)), get(e_102718, NM(140), SITE(152811)), get(e_102718, NM(265), SITE(152812)), get(e_102718, NM(124), SITE(152813)), get(e_102718, NM(604), SITE(152814)), get(e_102718, NM(1280), SITE(152815)), get(e_102718, NM(83), SITE(152816))})}; invoke(t242204, NM(2), SITE(152817), t242205, uint32_t(1)); }); });
}
}
for (Walk t242206(all6_102706); t242206.next();) { Value p_102721 = t242206.now();
if (!truthy(get(p_102721, NM(923), SITE(152818)))) {
{
if (truthy(get(p_102721, NM(1442), SITE(152819)))) {
(void)({ const Value t242207 = old3_102708; ({ const Value t242208[] = {get(p_102721, NM(1442), SITE(152820))}; invoke(t242207, NM(2), SITE(152821), t242208, uint32_t(1)); }); });
}
(void)({ const Value t242209 = null; set(p_102721, NM(1442), t242209, SITE(152822)); t242209; });
(void)({ const Value t242210 = all6_102706; ({ const Value t242211[] = {p_102721}; invoke(t242210, NM(115), SITE(152823), t242211, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(2359), {({ const Value t242212[] = {get(self, NM(152), SITE(152824)), get(c2_102689, NM(1626), SITE(152825))}; call(sheet10_102705, undefined, t242212, uint32_t(2)); }), a2_102690, get(r4_102697->v, NM(872), SITE(152826)), W9_102691, H7_102692, F6_102693, ({ const Value t242213[] = {({ const Value t242215 = self; Value t242214 = get(t242215, NM(3536), SITE(152827)); if (!truthy(t242214)) { t242214 = Value(array()); set(t242215, NM(3536), t242214, SITE(152828)); } t242214; }), get(far8_102704, NM(1626), SITE(152829))}; call(sheet10_102705, undefined, t242213, uint32_t(2)); }), Value(top3_102702), Value(HH2_102703), clouds2_102707, get(get(q2_102688, NM(268), SITE(152830)), NM(103), SITE(152831)), ({ const Value t242217 = get(({ const Value t242216[] = {get(self, NM(4), SITE(152832))}; call(G.heavenOf_2359, undefined, t242216, uint32_t(1)); }), NM(1377), SITE(152833)); truthy(t242217) ? t242217 : listed({Value(0.0), Value(0.0)}); }), get(({ const Value t242218[] = {get(self, NM(4), SITE(152834))}; call(G.heavenOf_2359, undefined, t242218, uint32_t(1)); }), NM(460), SITE(152835))});
}
Value w17295(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g17295(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// turn8 145493
Value f17416(double a3_103199, Value b2_103200, Value z_103201, Value d_103192, double C7_103193, double S44_103194) { 
return listed({Value((num(d_103192) * ((26.0 + (a3_103199 * C7_103193)) + (num(b2_103200) * S44_103194)))), Value(((101.0 - (a3_103199 * S44_103194)) + (num(b2_103200) * C7_103193))), z_103201});
}
// step 145770
Value w17453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243565 = c[0]; if (t243565.undef()) t243565 = Value(10.0); Value budget_103336 = t243565; Value t243566 = c[1]; if (t243566.undef()) t243566 = Value(3.0); Value most2_103337 = t243566; 
if (truthy(get(self, NM(2148), SITE(153929)))) {
{
Value j_103348 = get(self, NM(2148), SITE(153930)); Value r4_103349 = ({ const Value t243567 = get(j_103348, NM(2938), SITE(153931)); invoke(t243567, NM(113), SITE(153932), nullptr, uint32_t(0)); });
if (truthy(get(r4_103349, NM(862), SITE(153933)))) {
{
(void)({ const Value t243568 = null; set(self, NM(2148), t243568, SITE(153934)); t243568; });
(void)({ const Value t243569 = self; ({ const Value t243570[] = {TX(1721), get(j_103348, NM(126), SITE(153935)), get(r4_103349, NM(114), SITE(153936))}; invoke(t243569, NM(1182), SITE(153937), t243570, uint32_t(3)); }); });
(void)({ const Value t243571 = get(self, NM(537), SITE(153938)); invoke(t243571, NM(172), SITE(153939), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r4_103349, NM(114), SITE(153940)))) {
(void)({ const Value t243572 = self; ({ const Value t243573[] = {TX(13938), get(j_103348, NM(126), SITE(153941)), get(r4_103349, NM(114), SITE(153942))}; invoke(t243572, NM(1182), SITE(153943), t243573, uint32_t(3)); }); });
}
}
}
}
Value l_103338 = ({ const Value t243574 = get(self, NM(1516), SITE(153944)); truthy(t243574) ? t243574 : Value(array()); }); Value own9_103339 = ({ const Value t243575 = l_103338; ({ const Value t243576[] = {Value(function(w17454, "", 1, {}, 2))}; invoke(t243575, NM(686), SITE(153945), t243576, uint32_t(1)); }); }); Value car3_103340 = Value(function(w17455, "car3", 1, {l_103338, self}, 2));
if (less(own9_103339, Value(0.0), 3)) {
return ({ const Value t243577[] = {own9_103339}; call(car3_103340, undefined, t243577, uint32_t(1)); });
}
if (truthy(({ const Value t243579 = lengthOf(l_103338, SITE(153946)); !truthy(t243579) ? t243579 : Value(({ const bool t243578 = !truthy(get(self, NM(610), SITE(153947))); set(self, NM(610), Value(t243578), SITE(153948)); t243578; })); }))) {
return ({ const Value t243580[] = {Value(0.0)}; call(car3_103340, undefined, t243580, uint32_t(1)); });
}
Value q2_103341 = get(self, NM(779), SITE(153949));
if ((!truthy(q2_103341) || !truthy(get(self, NM(1974), SITE(153950))))) {
return (truthy(lengthOf(l_103338, SITE(153952))) ? ({ const Value t243581[] = {Value(0.0)}; call(car3_103340, undefined, t243581, uint32_t(1)); }) : Value(!!truthy(get(self, NM(2148), SITE(153951)))));
}
Value st6_103342 = get(self, NM(3570), SITE(153953));
(void)({ const Value t243582 = get(q2_103341, NM(174), SITE(153954)); set(st6_103342, NM(633), t243582, SITE(153955)); t243582; });
(void)({ const Value t243583 = get(q2_103341, NM(507), SITE(153956)); set(st6_103342, NM(507), t243583, SITE(153957)); t243583; });
(void)({ const Value t243584 = get(q2_103341, NM(103), SITE(153958)); set(st6_103342, NM(81), t243584, SITE(153959)); t243584; });
(void)({ const Value t243585 = get(q2_103341, NM(66), SITE(153960)); set(st6_103342, NM(66), t243585, SITE(153961)); t243585; });
if (!equal(get(self, NM(3571), SITE(153962)), q2_103341)) {
{
(void)({ const Value t243586 = q2_103341; set(self, NM(3571), t243586, SITE(153963)); t243586; });
(void)({ const Value t243587 = st6_103342; ({ const Value t243588[] = {get(q2_103341, NM(103), SITE(153964))}; invoke(t243587, NM(3572), SITE(153965), t243588, uint32_t(1)); }); });
}
}
Value sc_103343 = ({ const Value t243590 = self; Value t243589 = get(t243590, NM(2217), SITE(153966)); if (!truthy(t243589)) { t243589 = ({ const Value t243591[] = {get(self, NM(537), SITE(153968)), get(self, NM(4), SITE(153969)), get(self, NM(1565), SITE(153970)), st6_103342, get(q2_103341, NM(103), SITE(153971))}; construct(G.Scene2_4733, t243591, uint32_t(5)); }); set(t243590, NM(2217), t243589, SITE(153967)); } t243589; });
(void)({ const Value t243592 = get(q2_103341, NM(559), SITE(153972)); set(sc_103343, NM(559), t243592, SITE(153973)); t243592; });
(void)({ const Value t243593 = get(q2_103341, NM(560), SITE(153974)); set(sc_103343, NM(560), t243593, SITE(153975)); t243593; });
(void)({ const Value t243594 = get(q2_103341, NM(440), SITE(153976)); set(sc_103343, NM(440), t243594, SITE(153977)); t243594; });
double lead_103344 = (less(get(q2_103341, NM(296), SITE(153980)), Value((-0.2)), 0) ? (-Jmin(500.0, (110.0 - (num(get(q2_103341, NM(296), SITE(153978))) * 7.0)))) : Jmin(400.0, (Jmax(0.0, num(get(q2_103341, NM(296), SITE(153979)))) * 1.6)));
if (truthy(({ const Value t243601 = get(self, NM(3573), SITE(153981)); !truthy(t243601) ? t243601 : Value(((({ double t243599 = ({ double t243597 = std::fabs(({ Value t243595 = element(get(self, NM(3573), SITE(153982)), 0.0); (num(t243595) - num(element(get(q2_103341, NM(66), SITE(153983)), 0.0))); })); (t243597 + std::fabs(({ Value t243596 = element(get(self, NM(3573), SITE(153984)), 1.0); (num(t243596) - num(element(get(q2_103341, NM(66), SITE(153985)), 1.0))); }))); }); (t243599 + std::fabs(({ Value t243598 = element(get(self, NM(3573), SITE(153986)), 2.0); (num(t243598) - num(element(get(q2_103341, NM(66), SITE(153987)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t243600 = get(self, NM(3574), SITE(153988)); (num(t243600) - num(get(q2_103341, NM(65), SITE(153989)))); })) > 0.14))); }))) {
{
(void)({ const Value t243602 = sc_103343; invoke(t243602, NM(3534), SITE(153990), nullptr, uint32_t(0)); });
(void)({ const Value t243603 = null; set(self, NM(3573), t243603, SITE(153991)); t243603; });
}
}
if (!truthy(get(self, NM(3573), SITE(153992)))) {
{
(void)({ const Value t243604 = get(q2_103341, NM(66), SITE(153993)); set(self, NM(3573), t243604, SITE(153994)); t243604; });
(void)({ const Value t243605 = get(q2_103341, NM(65), SITE(153995)); set(self, NM(3574), t243605, SITE(153996)); t243605; });
}
}
Value t0_103345 = ({ const Value t243606 = global(NM(218), SITE(153997)); invoke(t243606, NM(219), SITE(153998), nullptr, uint32_t(0)); });
Value n3_103346 = Value(0.0); Value m3_103347 = undefined;
do {
{
(void)(m3_103347 = (truthy(({ const Value t243609 = sc_103343; ({ const Value t243610[] = {get(q2_103341, NM(103), SITE(154001)), Value(lead_103344)}; invoke(t243609, NM(294), SITE(154002), t243610, uint32_t(2)); }); })) ? ({ const Value t243607 = sc_103343; ({ const Value t243608[] = {get(q2_103341, NM(103), SITE(153999)), Value(1.0), budget_103336, Value(lead_103344)}; invoke(t243607, NM(1296), SITE(154000), t243608, uint32_t(4)); }); }) : Value(0.0)));
(void)({ Value t243611 = m3_103347; if (!truthy(t243611)) { t243611 = ({ const Value t243612 = sc_103343; ({ const Value t243613[] = {get(q2_103341, NM(103), SITE(154003)), Value(1.0), Value(lead_103344)}; invoke(t243612, NM(2537), SITE(154004), t243613, uint32_t(3)); }); }); m3_103347 = t243611; } t243611; });
if (!truthy(m3_103347)) {
(void)(m3_103347 = ({ Value t243616 = m3_103347; add(t243616, ({ const Value t243614 = sc_103343; ({ const Value t243615[] = {get(q2_103341, NM(103), SITE(154005)), Value(2.0), budget_103336, Value(lead_103344)}; invoke(t243614, NM(1296), SITE(154006), t243615, uint32_t(4)); }); })); }));
}
if (!truthy(m3_103347)) {
(void)(m3_103347 = ({ Value t243619 = m3_103347; add(t243619, ({ const Value t243617 = sc_103343; ({ const Value t243618[] = {get(q2_103341, NM(103), SITE(154007))}; invoke(t243617, NM(3302), SITE(154008), t243618, uint32_t(1)); }); })); }));
}
(void)(n3_103346 = ({ Value t243620 = n3_103346; add(t243620, m3_103347); }));
}
} while (truthy(({ const Value t243623 = ({ const Value t243622 = m3_103347; !truthy(t243622) ? t243622 : Value(less(Value((num(({ const Value t243621 = global(NM(218), SITE(154009)); invoke(t243621, NM(219), SITE(154010), nullptr, uint32_t(0)); })) - num(t0_103345))), budget_103336, 0)); }); !truthy(t243623) ? t243623 : Value(less(n3_103346, most2_103337, 0)); })));
(void)({ const Value t243624 = self; ({ const Value t243625[] = {sc_103343}; invoke(t243624, NM(2356), SITE(154011), t243625, uint32_t(1)); }); });
return Value(((less(n3_103346, Value(0.0), 1) || less(lengthOf(l_103338, SITE(154012)), Value(0.0), 1)) || !!truthy(get(self, NM(2148), SITE(154013)))));
}
// one 146061
Value w17486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t243925 = listOf(c[0]); Value what_103425 = element(t243925, 0.0); Value a2_103426 = element(t243925, 1.0); Value b_103427 = element(t243925, 2.0); Value c2_103428 = element(t243925, 3.0); Value d_103429 = element(t243925, 4.0); Value e_103430 = element(t243925, 5.0); Value f3_103431 = element(t243925, 6.0); 
const Value t243926 = self; needObject(t243926); Value gl_103432 = get(t243926, NM(537), SITE(154376)); Value o_103433 = get(t243926, NM(171), SITE(154377));
{ const Value t243927 = what_103425; int t243928 = -1; if (t243928 < 0 && equal(t243927, TX(266))) t243928 = 0; if (t243928 < 0 && equal(t243927, TX(13935))) t243928 = 1; if (t243928 < 0 && equal(t243927, TX(490))) t243928 = 2; if (t243928 < 0 && equal(t243927, TX(13936))) t243928 = 3; if (t243928 < 0 && equal(t243927, TX(5045))) t243928 = 4; if (t243928 < 0 && equal(t243927, TX(4127))) t243928 = 5; if (t243928 < 0 && equal(t243927, TX(13937))) t243928 = 6; if (t243928 < 0 && equal(t243927, TX(1721))) t243928 = 7; if (t243928 < 0 && equal(t243927, TX(13938))) t243928 = 8; if (t243928 < 0 && equal(t243927, TX(2744))) t243928 = 9; if (t243928 < 0 && equal(t243927, TX(13939))) t243928 = 10; if (t243928 < 0 && equal(t243927, TX(13941))) t243928 = 11; if (t243928 < 0 && equal(t243927, TX(13944))) t243928 = 12; if (t243928 < 0 && equal(t243927, TX(5328))) t243928 = 13; if (t243928 < 0 && equal(t243927, TX(27))) t243928 = 14; if (t243928 < 0 && equal(t243927, TX(13942))) t243928 = 15; if (t243928 < 0 && equal(t243927, TX(13945))) t243928 = 16; if (t243928 < 0 && equal(t243927, TX(13943))) t243928 = 17; switch (t243928) {
case 0: {
(void)({ const Value t243929 = o_103433; ({ const Value t243930[] = {a2_103426, ({ const Value t243931 = gl_103432; ({ const Value t243932[] = {b_103427, c2_103428}; invoke(t243931, NM(1890), SITE(154378), t243932, uint32_t(2)); }); })}; invoke(t243929, NM(76), SITE(154379), t243930, uint32_t(2)); }); });
return get(c2_103428, NM(3435), SITE(154380));
}
case 1: {
(void)({ const Value t243933 = o_103433; ({ const Value t243934[] = {a2_103426, ({ const Value t243935 = gl_103432; ({ const Value t243936[] = {b_103427, c2_103428, d_103429}; invoke(t243935, NM(1442), SITE(154381), t243936, uint32_t(3)); }); })}; invoke(t243933, NM(76), SITE(154382), t243934, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t243937 = gl_103432; ({ const Value t243938[] = {({ const Value t243939 = o_103433; ({ const Value t243940[] = {a2_103426}; invoke(t243939, NM(75), SITE(154383), t243940, uint32_t(1)); }); }), b_103427, c2_103428, d_103429, e_103430, f3_103431}; invoke(t243937, NM(3264), SITE(154384), t243938, uint32_t(6)); }); });
return get(b_103427, NM(3435), SITE(154385));
}
case 3: {
(void)({ const Value t243941 = gl_103432; ({ const Value t243942[] = {({ const Value t243943 = o_103433; ({ const Value t243944[] = {a2_103426}; invoke(t243943, NM(75), SITE(154386), t243944, uint32_t(1)); }); })}; invoke(t243941, NM(3401), SITE(154387), t243942, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t243945 = get(self, NM(1771), SITE(154388)); ({ const Value t243946[] = {listed({({ const Value t243947 = global(NM(218), SITE(154389)); invoke(t243947, NM(219), SITE(154390), nullptr, uint32_t(0)); }), what_103425, ({ const Value t243948 = o_103433; ({ const Value t243949[] = {a2_103426}; invoke(t243948, NM(75), SITE(154391), t243949, uint32_t(1)); }); })})}; invoke(t243945, NM(2), SITE(154392), t243946, uint32_t(1)); }); });
(void)({ const Value t243950 = o_103433; ({ const Value t243951[] = {a2_103426}; invoke(t243950, NM(115), SITE(154393), t243951, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t243952 = a2_103426; set(self, NM(2866), t243952, SITE(154394)); t243952; });
return Value(0.0);
}
case 7: {
(void)({ Value t243954; t243954 = ({ const Value t243955 = get(self, NM(544), SITE(154395)); if (t243955.none()) goto L243953; ({ const Value t243956[] = {a2_103426, b_103427}; invoke(t243955, NM(2269), SITE(154396), t243956, uint32_t(2)); }); }); L243953: t243954; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t243957 = get(self, NM(544), SITE(154397)); !truthy(t243957) ? t243957 : Value(equal(a2_103426, get(get(self, NM(544), SITE(154398)), NM(2989), SITE(154399)))); }))) {
(void)({ Value t243960 = get(self, NM(544), SITE(154402)); ({ const double t243959 = Jmax(num(({ const Value t243958 = get(get(self, NM(544), SITE(154400)), NM(2867), SITE(154401)); truthy(t243958) ? t243958 : Value(0.0); })), num(b_103427)); set(t243960, NM(2867), Value(t243959), SITE(154403)); t243959; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_103434 = ({ const Value t243961 = get(self, NM(1516), SITE(154404)); ({ const Value t243962[] = {a2_103426}; invoke(t243961, NM(75), SITE(154405), t243962, uint32_t(1)); }); });
if (truthy(q2_103434)) {
(void)({ const Value t243966 = ({ const Value t243964 = ({ const Value t243963 = b_103427; truthy(t243963) ? t243963 : Value(array()); }); ({ const Value t243965[] = {Value(function(w17487, "", 1, {o_103433}, 2))}; invoke(t243964, NM(16), SITE(154406), t243965, uint32_t(1)); }); }); set(q2_103434, NM(815), t243966, SITE(154407)); t243966; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t243967 = global(NM(2510), SITE(154408)); ({ const Value t243968[] = {TX(13923), a2_103426}; invoke(t243967, NM(32), SITE(154409), t243968, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_103426, get(self, NM(1974), SITE(154410)))) {
(void)({ const Value t243969 = element(self, b_103427); ({ const Value t243970[] = {c2_103428, ({ Obj* t243971 = object(8); copyInto(t243971, d_103429); t243971->put(NM(152), c2_103428); t243971->put(NM(104), ({ const Value t243972 = o_103433; ({ const Value t243973[] = {get(d_103429, NM(104), SITE(154411))}; invoke(t243972, NM(75), SITE(154412), t243973, uint32_t(1)); }); })); t243971->put(NM(670), ({ const Value t243974 = o_103433; ({ const Value t243975[] = {get(d_103429, NM(670), SITE(154413))}; invoke(t243974, NM(75), SITE(154414), t243975, uint32_t(1)); }); })); t243971->put(NM(2633), ({ const Value t243976 = o_103433; ({ const Value t243977[] = {get(d_103429, NM(2633), SITE(154415))}; invoke(t243976, NM(75), SITE(154416), t243977, uint32_t(1)); }); })); t243971->put(NM(475), ({ const Value t243978 = o_103433; ({ const Value t243979[] = {get(d_103429, NM(475), SITE(154417))}; invoke(t243978, NM(75), SITE(154418), t243979, uint32_t(1)); }); })); t243971->put(NM(1816), ({ const Value t243980 = o_103433; ({ const Value t243981[] = {get(d_103429, NM(1816), SITE(154419))}; invoke(t243980, NM(75), SITE(154420), t243981, uint32_t(1)); }); })); t243971->put(NM(637), ({ const Value t243987 = ({ Value t243983; t243983 = ({ const Value t243986 = ({ const Value t243984 = element(self, b_103427); ({ const Value t243985[] = {c2_103428}; invoke(t243984, NM(75), SITE(154421), t243985, uint32_t(1)); }); }); if (t243986.none()) goto L243982; get(t243986, NM(1398), SITE(154422)); }); L243982: t243983; }); truthy(t243987) ? t243987 : Value(array()); })); Value{t243971}; })}; invoke(t243969, NM(76), SITE(154423), t243970, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_103438 = ({ const bool t243990 = equal(a2_103426, get(self, NM(1974), SITE(154424))); !t243990 ? Value(t243990) : ({ const Value t243988 = element(self, b_103427); ({ const Value t243989[] = {c2_103428}; invoke(t243988, NM(75), SITE(154425), t243989, uint32_t(1)); }); }); });
if (truthy(({ const Value t243997 = ({ const Value t243991 = q2_103438; !truthy(t243991) ? t243991 : Value(equal(b_103427, TX(4836))); }); !truthy(t243997) ? t243997 : Value(({ Value t243996 = get(q2_103438, NM(103), SITE(154426)); less(t243996, add(({ const Value t243995 = ({ Value t243993; t243993 = ({ const Value t243994 = get(self, NM(1294), SITE(154427)); if (t243994.none()) goto L243992; get(t243994, NM(103), SITE(154428)); }); L243992: t243993; }); truthy(t243995) ? t243995 : Value(0.0); }), Value(5000.0)), 0); })); }))) {
(void)({ const bool t243998 = true; set(q2_103438, NM(584), Value(t243998), SITE(154429)); t243998; });
} else {
if (truthy(q2_103438)) {
(void)({ const Value t243999 = element(self, b_103427); ({ const Value t244000[] = {c2_103428}; invoke(t243999, NM(115), SITE(154430), t244000, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_103439 = ({ const bool t244003 = equal(a2_103426, get(self, NM(1974), SITE(154431))); !t244003 ? Value(t244003) : ({ const Value t244001 = get(self, NM(450), SITE(154432)); ({ const Value t244002[] = {b_103427}; invoke(t244001, NM(75), SITE(154433), t244002, uint32_t(1)); }); }); });
if (truthy(q2_103439)) {
{
(void)({ const Value t244006 = ({ const Value t244004 = o_103433; ({ const Value t244005[] = {c2_103428}; invoke(t244004, NM(75), SITE(154434), t244005, uint32_t(1)); }); }); set(q2_103439, NM(1064), t244006, SITE(154435)); t244006; });
(void)({ const Value t244009 = ({ const Value t244007 = o_103433; ({ const Value t244008[] = {d_103429}; invoke(t244007, NM(75), SITE(154436), t244008, uint32_t(1)); }); }); set(q2_103439, NM(3583), t244009, SITE(154437)); t244009; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_103440 = ({ const bool t244012 = equal(a2_103426, get(self, NM(1974), SITE(154438))); !t244012 ? Value(t244012) : ({ const Value t244010 = get(self, NM(450), SITE(154439)); ({ const Value t244011[] = {b_103427}; invoke(t244010, NM(75), SITE(154440), t244011, uint32_t(1)); }); }); });
if (truthy(q2_103440)) {
{
(void)({ const Value t244015 = ({ const Value t244013 = o_103433; ({ const Value t244014[] = {c2_103428}; invoke(t244013, NM(75), SITE(154441), t244014, uint32_t(1)); }); }); set(q2_103440, NM(54), t244015, SITE(154442)); t244015; });
(void)({ const Value t244018 = ({ const Value t244016 = o_103433; ({ const Value t244017[] = {d_103429}; invoke(t244016, NM(75), SITE(154443), t244017, uint32_t(1)); }); }); set(q2_103440, NM(3584), t244018, SITE(154444)); t244018; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_103441 = ({ const bool t244021 = equal(a2_103426, get(self, NM(1974), SITE(154445))); !t244021 ? Value(t244021) : ({ const Value t244019 = get(self, NM(450), SITE(154446)); ({ const Value t244020[] = {b_103427}; invoke(t244019, NM(75), SITE(154447), t244020, uint32_t(1)); }); }); });
if (truthy(q2_103441)) {
{
(void)({ const Value t244022 = c2_103428; set(q2_103441, NM(137), t244022, SITE(154448)); t244022; });
(void)({ const Value t244023 = d_103429; set(q2_103441, NM(2947), t244023, SITE(154449)); t244023; });
}
}
return Value(0.0);
}
}
case 16: {
{
Value q2_103442 = ({ const bool t244026 = equal(a2_103426, get(self, NM(1974), SITE(154450))); !t244026 ? Value(t244026) : ({ const Value t244024 = element(self, b_103427); ({ const Value t244025[] = {c2_103428}; invoke(t244024, NM(75), SITE(154451), t244025, uint32_t(1)); }); }); });
if (truthy(q2_103442)) {
(void)({ Value t244044 = get(q2_103442, NM(637), SITE(154470)); ({ const Value t244043 = (truthy(({ Value t244041; t244041 = ({ const Value t244042 = e_103430; if (t244042.none()) goto L244040; get(t244042, NM(780), SITE(154469)); }); L244040: t244041; })) ? e_103430 : ({ const Value t244039 = e_103430; !truthy(t244039) ? t244039 : ({ Obj* t244027 = object(11); t244027->put(NM(302), ({ const Value t244028 = o_103433; ({ const Value t244029[] = {get(e_103430, NM(302), SITE(154452))}; invoke(t244028, NM(75), SITE(154453), t244029, uint32_t(1)); }); })); t244027->put(NM(688), ({ const Value t244030 = o_103433; ({ const Value t244031[] = {get(e_103430, NM(688), SITE(154454))}; invoke(t244030, NM(75), SITE(154455), t244031, uint32_t(1)); }); })); t244027->put(NM(234), ({ const Value t244032 = o_103433; ({ const Value t244033[] = {get(e_103430, NM(234), SITE(154456))}; invoke(t244032, NM(75), SITE(154457), t244033, uint32_t(1)); }); })); t244027->put(NM(174), ({ const Value t244034 = o_103433; ({ const Value t244035[] = {get(e_103430, NM(174), SITE(154458))}; invoke(t244034, NM(75), SITE(154459), t244035, uint32_t(1)); }); })); t244027->put(NM(226), ({ const Value t244036 = get(e_103430, NM(226), SITE(154460)); truthy(t244036) ? t244036 : Value(0.0); })); { const Name k_ = nameOf((truthy(get(e_103430, NM(3528), SITE(154461))) ? TX(13950) : TX(574))); t244027->put(k_, ({ const Value t244037 = o_103433; ({ const Value t244038[] = {get(e_103430, NM(494), SITE(154462))}; invoke(t244037, NM(75), SITE(154463), t244038, uint32_t(1)); }); })); } t244027->put(NM(481), get(e_103430, NM(481), SITE(154464))); t244027->put(NM(81), get(e_103430, NM(81), SITE(154465))); t244027->put(NM(66), get(e_103430, NM(66), SITE(154466))); t244027->put(NM(1822), get(e_103430, NM(1822), SITE(154467))); t244027->put(NM(1888), get(e_103430, NM(1888), SITE(154468))); Value{t244027}; }); })); put(t244044, d_103429, t244043); t244043; }); });
}
return Value(0.0);
}
}
case 17: {
if (equal(a2_103426, get(self, NM(1974), SITE(154471)))) {
{
Value q2_103443 = c2_103428; Value m3_103444 = (truthy(get(q2_103443, NM(1194), SITE(154488))) ? ({ const Value t244045 = o_103433; ({ const Value t244046[] = {get(q2_103443, NM(302), SITE(154472))}; invoke(t244045, NM(75), SITE(154473), t244046, uint32_t(1)); }); }) : ({ const Value t244047 = gl_103432; ({ const Value t244048[] = {TX(2618), ({ const Value t244049[] = {listed({get(q2_103443, NM(321), SITE(154474)), get(q2_103443, NM(368), SITE(154475)), Value(0.0), Value(0.0), Value(1.0), get(q2_103443, NM(322), SITE(154476)), get(q2_103443, NM(368), SITE(154477)), Value(0.0), Value(1.0), Value(1.0), get(q2_103443, NM(322), SITE(154478)), get(q2_103443, NM(369), SITE(154479)), Value(0.0), Value(1.0), Value(0.0), get(q2_103443, NM(321), SITE(154480)), get(q2_103443, NM(368), SITE(154481)), Value(0.0), Value(0.0), Value(1.0), get(q2_103443, NM(322), SITE(154482)), get(q2_103443, NM(369), SITE(154483)), Value(0.0), Value(1.0), Value(0.0), get(q2_103443, NM(321), SITE(154484)), get(q2_103443, NM(369), SITE(154485)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(205), SITE(154486)), t244049, uint32_t(1)); })}; invoke(t244047, NM(1890), SITE(154487), t244048, uint32_t(2)); }); }));
Value was_103445 = ({ const Value t244050 = get(self, NM(57), SITE(154489)); ({ const Value t244051[] = {b_103427}; invoke(t244050, NM(75), SITE(154490), t244051, uint32_t(1)); }); });
if (truthy(({ const Value t244052 = was_103445; !truthy(t244052) ? t244052 : Value(!truthy(get(was_103445, NM(1194), SITE(154491)))); }))) {
(void)({ const Value t244053 = gl_103432; ({ const Value t244054[] = {get(was_103445, NM(302), SITE(154492))}; invoke(t244053, NM(710), SITE(154493), t244054, uint32_t(1)); }); });
}
(void)({ const Value t244055 = get(self, NM(57), SITE(154494)); ({ const Value t244056[] = {b_103427, ({ Obj* t244057 = object(4); copyInto(t244057, q2_103443); t244057->put(NM(174), ({ const Value t244058 = o_103433; ({ const Value t244059[] = {get(q2_103443, NM(174), SITE(154495))}; invoke(t244058, NM(75), SITE(154496), t244059, uint32_t(1)); }); })); t244057->put(NM(688), ({ const Value t244060 = o_103433; ({ const Value t244061[] = {get(q2_103443, NM(688), SITE(154497))}; invoke(t244060, NM(75), SITE(154498), t244061, uint32_t(1)); }); })); t244057->put(NM(302), m3_103444); Value{t244057}; })}; invoke(t244055, NM(76), SITE(154499), t244056, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// stopWay 146249
Value w17496(const Call& c) { (void)c;     Value d_103467 = c[0]; Value chute2_103468 = c[1]; Value t244117 = c[2]; if (t244117.undef()) t244117 = Value(1.0); Value more8_103469 = t244117; Value t244118 = c[3]; if (t244118.undef()) t244118 = Value(1.0); Value hold4_103470 = t244118; 
double v0_103471 = (num(get(d_103467, NM(2023), SITE(154538))) / 3.6); double way4_103472 = (Jmax(5.0, (less(more8_103469, Value(1.03), 1) ? ({ double t244119 = ((num(get(d_103467, NM(2024), SITE(154539))) * num(more8_103469)) - (0.45 * v0_103471)); (t244119 * (0.8 + (0.2 * num(more8_103469)))); }) : (({ double t244120 = (num(get(d_103467, NM(2024), SITE(154540))) - 10.0); (t244120 - ((truthy(chute2_103468) ? 1.2 : 0.4) * v0_103471)); }) / 1.2))) / Jmin(1.0, num(hold4_103470)));
return Value(function(w17497, "", 1, {Value(way4_103472), chute2_103468, Value(v0_103471)}, 2));
}
// behind_ 149095
Value w17719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104806 = c[0]; Value L5_104807 = c[1]; Value s2_104808 = c[2]; Value tar5_104809 = c[3]; Value visible_104810 = c[4]; 
if (truthy(({ const Value t247419 = get(get(K2_104806, NM(504), SITE(157370)), NM(491), SITE(157371)); truthy(t247419) ? t247419 : ({ Value t247417; t247417 = ({ const Value t247418 = get(get(self, NM(4), SITE(157372)), NM(1903), SITE(157373)); if (t247418.none()) goto L247416; get(t247418, NM(491), SITE(157374)); }); L247416: t247417; }); }))) {
return made(SHAPE(1754), {Value(1.0)});
}
Value F6_104811 = get(get(get(self, NM(537), SITE(157375)), NM(3595), SITE(157376)), NM(3643), SITE(157377)); Value snow2_104812 = listed({Value((num(element(F6_104811, 0.0)) * 255.0)), Value((num(element(F6_104811, 1.0)) * 255.0)), Value((num(element(F6_104811, 2.0)) * 255.0))}); double mist5_104813 = (0.75 * (1.0 - num(({ const Value t247420[] = {visible_104810, Value(80.0), Value(1500.0)}; call(G.ease_267, undefined, t247420, uint32_t(3)); })))); Value mixc18_104815 = get(K2_104806, NM(480), SITE(157378)); Value g_104816 = ({ const Value t247421 = self; ({ const Value t247422[] = {K2_104806, s2_104808}; invoke(t247421, NM(3644), SITE(157379), t247422, uint32_t(2)); }); });
return made(SHAPE(2415), {({ const Value t247423[] = {({ const Value t247424 = L5_104807; ({ const Value t247425[] = {Value(0.0), Value(16.0)}; invoke(t247424, NM(544), SITE(157380), t247425, uint32_t(2)); }); }), get(L5_104807, NM(506), SITE(157381)), Value((mist5_104813 * 0.6))}; call(mixc18_104815, undefined, t247423, uint32_t(3)); }), ({ const Value t247426 = get(L5_104807, NM(506), SITE(157382)); invoke(t247426, NM(74), SITE(157383), nullptr, uint32_t(0)); }), f17720(({ const Value t247427[] = {({ const Value t247428 = L5_104807; ({ const Value t247429[] = {g_104816}; invoke(t247428, NM(193), SITE(157384), t247429, uint32_t(1)); }); }), snow2_104812, Value((0.94 * num(element(F6_104811, 3.0))))}; call(mixc18_104815, undefined, t247427, uint32_t(3)); }), (0.08 + (mist5_104813 * 0.8)), K2_104806, L5_104807), f17720(({ const Value t247430[] = {({ const Value t247431 = L5_104807; ({ const Value t247432[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t247431, NM(193), SITE(157385), t247432, uint32_t(1)); }); }), snow2_104812, Value(({ double t247433 = (0.8 * num(tar5_104809)); (t247433 * (less(element(F6_104811, 3.0), Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(mixc18_104815, undefined, t247430, uint32_t(3)); }), (0.05 + (mist5_104813 * 0.7)), K2_104806, L5_104807)});
}
// O2 149348
Value f17744(Value q2_105036, Value ex_104976, Value ey_104977, Value ez_104978) { 
return listed({Value((num(get(q2_105036, NM(7), SITE(158309))) - num(ex_104976))), Value((num(get(q2_105036, NM(8), SITE(158310))) - num(ey_104977))), Value((num(get(q2_105036, NM(522), SITE(158311))) - num(ez_104978)))});
}
Value w17744(const Call& c) { (void)c; const Value ex_104976 = c.fn->held_()[0]; const Value ey_104977 = c.fn->held_()[1]; const Value ez_104978 = c.fn->held_()[2]; return Value(f17744(c[0], ex_104976, ey_104977, ez_104978)); }
// clamp17 150188
Value w17830(const Call& c) { (void)c;     Value x_105574 = c[0]; Value t249613 = c[1]; if (t249613.undef()) t249613 = Value(0.0); Value a2_105575 = t249613; Value t249614 = c[2]; if (t249614.undef()) t249614 = Value(1.0); Value b_105576 = t249614; 
return (less(x_105574, a2_105575, 0) ? a2_105575 : (less(x_105574, b_105576, 1) ? b_105576 : x_105574));
}
// lights 150273
Value w17851(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105627 = c[0]; Value L5_105628 = c[1]; Value a2_105629 = restArgs(c, 2); 
(void)({ const Value t249690 = a2_105629; set(self, NM(146), t249690, SITE(159353)); t249690; });
return undefined;
}
// dial 150438
Value w17869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105724 = c[0]; Value K2_105725 = c[1]; Value cx_105726 = c[2]; Value cy_105727 = c[3]; Value r4_105728 = c[4]; Value over25_105729 = c[5]; 
(void)({ const Value t249887 = x_105724; invoke(t249887, NM(35), SITE(159546), nullptr, uint32_t(0)); });
if (truthy(get(K2_105725, NM(15), SITE(159547)))) {
{
(void)({ const Value t249888 = x_105724; invoke(t249888, NM(119), SITE(159548), nullptr, uint32_t(0)); });
(void)({ const Value t249889 = x_105724; ({ const Value t249890[] = {cx_105726, cy_105727, r4_105728, Value(0.0), Value(7.0)}; invoke(t249889, NM(275), SITE(159549), t249890, uint32_t(5)); }); });
(void)({ const Value t249891 = TX(14026); set(x_105724, NM(27), t249891, SITE(159550)); t249891; });
(void)({ const Value t249892 = x_105724; invoke(t249892, NM(204), SITE(159551), nullptr, uint32_t(0)); });
Value n3_105730 = ({ Value t249894 = G.CLEAN_180; element(t249894, ({ const Value t249893[] = {get(get(K2_105725, NM(1146), SITE(159552)), NM(532), SITE(159553))}; call(G.bodyOf_127, undefined, t249893, uint32_t(1)); })); });
if (truthy(n3_105730)) {
{
(void)({ const Value t249895 = x_105724; invoke(t249895, NM(119), SITE(159554), nullptr, uint32_t(0)); });
(void)({ const Value t249896 = x_105724; ({ const Value t249897[] = {cx_105726, cy_105727, Value((num(r4_105728) * num(n3_105730))), Value(0.0), Value(7.0)}; invoke(t249896, NM(275), SITE(159555), t249897, uint32_t(5)); }); });
}
}
(void)({ const Value t249898 = x_105724; invoke(t249898, NM(121), SITE(159556), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t249899 = x_105724; ({ const Value t249900[] = {get(get(K2_105725, NM(103), SITE(159557)), NM(547), SITE(159558)), Value((num(cx_105726) - (num(r4_105728) * num(over25_105729)))), Value((num(cy_105727) - (num(r4_105728) * num(over25_105729)))), Value(((2.0 * num(r4_105728)) * num(over25_105729))), Value(((2.0 * num(r4_105728)) * num(over25_105729)))}; invoke(t249899, NM(47), SITE(159559), t249900, uint32_t(5)); }); });
(void)({ const Value t249901 = x_105724; invoke(t249901, NM(40), SITE(159560), nullptr, uint32_t(0)); });
return undefined;
}
// function 150555
Value w17874(const Call& c) { (void)c;     Value g_105786 = c[0]; 
return Value(!truthy(get(g_105786, NM(150), SITE(159998))));
}
// sheet 151387
Value w17928(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_8227;
}
// scratch 151760
Value w17958(const Call& c) { Globals& G = *now_; (void)c;     Value o_106368 = c[0]; Value u_106369 = c[1]; 
(void)({ const Value t251312[] = {o_106368, Value(G.STAND2_5056), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t251313[] = {u_106369}; call(G.ease10_5039, undefined, t251313, uint32_t(1)); }))))), TX(1213), TX(278)}; call(G.pose3_5072, undefined, t251312, uint32_t(6)); });
(void)({ const Value t251314 = o_106368; const Value t251315 = Value(11.0); const Value t251316 = element(t251314, t251315); const Value t251317 = add(t251316, Value(({ double t251319 = (0.025 * std::sin((num(u_106369) * 19.0))); (t251319 * num(({ const Value t251318[] = {Value(((num(u_106369) * 3.0) - 0.8))}; call(G.ease10_5039, undefined, t251318, uint32_t(1)); }))); }))); put(t251314, t251315, t251317); t251317; });
(void)({ const Value t251320 = o_106368; const Value t251321 = Value(12.0); const Value t251322 = element(t251320, t251321); const Value t251323 = add(t251322, Value((0.02 * std::cos((num(u_106369) * 19.0))))); put(t251320, t251321, t251323); t251323; });
return undefined;
}
// body3 153817
Value f18090(Value x_107204, Value l_107218, Value r4_107219) { 
(void)({ const Value t254187 = x_107204; invoke(t254187, NM(119), SITE(163161), nullptr, uint32_t(0)); });
for (Walk t254188(l_107218); t254188.next();) { Value p_107226 = t254188.now();
(void)({ const Value t254189 = x_107204; ({ const Value t254190[] = {element(p_107226, 0.0), element(p_107226, 1.0)}; invoke(t254189, NM(276), SITE(163162), t254190, uint32_t(2)); }); });
}
{ Value i_107227 = lengthOf(r4_107219, SITE(163163));
for (; truthy(({ const double t254192 = num(i_107227); i_107227 = Value((t254192 - 1.0)); t254192; })); ) {
(void)({ const Value t254193 = x_107204; ({ const Value t254194[] = {element(element(r4_107219, i_107227), 0.0), element(element(r4_107219, i_107227), 1.0)}; invoke(t254193, NM(276), SITE(163164), t254194, uint32_t(2)); }); });
} }
(void)({ const Value t254195 = x_107204; invoke(t254195, NM(277), SITE(163165), nullptr, uint32_t(0)); });
return undefined;
}
// step 158177
Value w18478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109024 = c[0]; Value H7_109025 = c[1]; 
Value X_109026 = get(self, NM(1565), SITE(168237)); double x_109027 = ({ Value t259537 = get(self, NM(103), SITE(168238)); (num(t259537) - num(get(X_109026, NM(461), SITE(168239)))); }); Value v_109028 = get(self, NM(296), SITE(168240));
if (truthy(get(self, NM(143), SITE(168241)))) {
return ({ const Value t259538 = self; ({ const Value t259539[] = {dt_109024, ({ const Value t259540 = X_109026; ({ const Value t259541[] = {Value(x_109027)}; invoke(t259540, NM(152), SITE(168242), t259541, uint32_t(1)); }); })}; invoke(t259538, NM(374), SITE(168243), t259539, uint32_t(2)); }); });
}
if (!truthy(get(H7_109025, NM(1136), SITE(168244)))) {
{
(void)({ const double t259543 = ({ const double t259542 = 0.0; set(self, NM(866), Value(t259542), SITE(168245)); t259542; }); set(self, NM(296), Value(t259543), SITE(168246)); t259543; });
(void)({ const Value t259544 = self; ({ const Value t259545[] = {dt_109024, H7_109025}; invoke(t259544, NM(3950), SITE(168247), t259545, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t259546 = self; const Value t259548 = get(t259546, NM(2055), SITE(168248)); const Value t259549 = add(t259548, dt_109024); set(t259546, NM(2055), t259549, SITE(168249)); t259549; });
if (({ Value t259550 = get(self, NM(2055), SITE(168250)); less(t259550, get(self, NM(3055), SITE(168251)), 0); })) {
{
(void)({ const Value t259551 = self; ({ const Value t259552[] = {dt_109024, H7_109025}; invoke(t259551, NM(3950), SITE(168252), t259552, uint32_t(2)); }); });
return undefined;
}
}
if ((less(get(self, NM(1162), SITE(168253)), Value(0.0), 1) && ({ double t259557 = ({ const Value t259553 = self; const Value t259555 = get(t259553, NM(1162), SITE(168254)); const double t259556 = (num(t259555) - (2600.0 * num(dt_109024))); set(t259553, NM(1162), Value(t259556), SITE(168255)); t259556; }); less(Value(t259557), get(get(self, NM(302), SITE(168256)), NM(0), SITE(168257)), 0); }))) {
(void)({ const double t259558 = 0.0; set(self, NM(1162), Value(t259558), SITE(168258)); t259558; });
}
if ((less(get(self, NM(3941), SITE(168259)), Value(0.0), 1) && (({ const Value t259559 = self; const Value t259561 = get(t259559, NM(3941), SITE(168260)); const double t259562 = (num(t259561) - num(dt_109024)); set(t259559, NM(3941), Value(t259562), SITE(168261)); t259562; }) <= 0.0))) {
(void)({ const Value t259563 = TX(2); set(self, NM(2222), t259563, SITE(168262)); t259563; });
}
if (less(get(self, NM(3942), SITE(168263)), Value(0.0), 1)) {
(void)({ const Value t259564 = self; const Value t259566 = get(t259564, NM(3942), SITE(168264)); const double t259567 = (num(t259566) - num(dt_109024)); set(t259564, NM(3942), Value(t259567), SITE(168265)); t259567; });
}
if ((({ const Value t259568 = self; const Value t259570 = get(t259568, NM(3146), SITE(168266)); const double t259571 = (num(t259570) - num(dt_109024)); set(t259568, NM(3146), Value(t259571), SITE(168267)); t259571; }) <= 0.0)) {
{
(void)({ const Value t259572 = self; const Value t259574 = get(t259572, NM(3146), SITE(168268)); const Value t259575 = add(t259574, Value((1.0 / num(get(get(self, NM(863), SITE(168269)), NM(2706), SITE(168270)))))); set(t259572, NM(3146), t259575, SITE(168271)); t259575; });
(void)({ const Value t259576 = self; ({ const Value t259577[] = {H7_109025, Value(x_109027), v_109028}; invoke(t259576, NM(3951), SITE(168272), t259577, uint32_t(3)); }); });
}
}
Value k_109029 = ({ const Value t259578 = X_109026; ({ const Value t259579[] = {Value(x_109027)}; invoke(t259578, NM(152), SITE(168273), t259579, uint32_t(1)); }); }); double late3_109030 = (equal(get(self, NM(2222), SITE(168274)), TX(3557)) ? (-0.22) : 0.1); double g_109031 = ({ const double t259582 = ({ Value t259581 = get(H7_109025, NM(2361), SITE(168275)); (num(t259581) * (less(get(H7_109025, NM(777), SITE(168277)), Value(0.6), 1) ? (1.0 - (0.8 * num(({ const Value t259580[] = {get(H7_109025, NM(777), SITE(168276)), v_109028}; call(G.swims_5311, undefined, t259580, uint32_t(2)); })))) : 1.0)); }); set(self, NM(3946), Value(t259582), SITE(168278)); t259582; }); double lim9_109032 = Jmin(198.0, (({ Value t259587 = ({ const Value t259583 = X_109026; ({ const Value t259584[] = {get(self, NM(142), SITE(168279)), Value((x_109027 + (num(v_109028) * late3_109030)))}; invoke(t259583, NM(267), SITE(168280), t259584, uint32_t(2)); }); }); (num(t259587) * (1.0 + ({ Value t259586 = get(get(self, NM(863), SITE(168281)), NM(3952), SITE(168282)); (num(t259586) * num(({ const Value t259585[] = {Value((x_109027 / num(get(X_109026, NM(85), SITE(168283)))))}; call(G.fresh3_5312, undefined, t259585, uint32_t(1)); }))); }))); }) * ((g_109031 < 1.0) ? std::sqrt(g_109031) : 1.0))); double M7_109033 = (num(get(X_109026, NM(2020), SITE(168284))) * g_109031);
double want_109034 = (equal(get(self, NM(507), SITE(168285)), null) ? lim9_109032 : Jmin(lim9_109032, 33.0));
Value room9_109035 = ({ const Value t259588 = self; ({ const Value t259589[] = {H7_109025, v_109028}; invoke(t259588, NM(1507), SITE(168286), t259589, uint32_t(2)); }); });
(void)(want_109034 = Jmin(want_109034, num(room9_109035)));
double e_109036 = (num(v_109028) - want_109034); double B14_109037 = (num(get(get(self, NM(779), SITE(168287)), NM(392), SITE(168288))) * M7_109033);
double gas_109038 = 0.0; Value brake_109039 = Value(0.0);
if ((e_109036 > 0.25)) {
(void)(brake_109039 = ({ const Value t259590[] = {Value((0.18 + (e_109036 * 0.55))), Value(0.0), Value(((equal(get(self, NM(507), SITE(168289)), null) || less(v_109028, room9_109035, 1)) ? 0.97 : 0.35))}; call(G.clamp4_264, undefined, t259590, uint32_t(3)); }));
} else {
(void)(gas_109038 = ({ Value t259592 = get(get(self, NM(863), SITE(168290)), NM(191), SITE(168291)); Jmin(num(t259592), num(((e_109036 < (-0.6)) ? Value(1.0) : ({ const Value t259591[] = {Value((0.25 - e_109036)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t259591, uint32_t(3)); })))); }));
}
if (equal(get(self, NM(2222), SITE(168292)), TX(537))) {
(void)(gas_109038 = Jmin(gas_109038, 0.2));
}
(void)({ const double t259593 = gas_109038; set(self, NM(2027), Value(t259593), SITE(168293)); t259593; });
(void)({ const Value t259594 = brake_109039; set(self, NM(392), t259594, SITE(168294)); t259594; });
(void)({ Value t259596 = get(self, NM(302), SITE(168296)); ({ const Value t259595 = get(self, NM(449), SITE(168295)); set(t259596, NM(2075), t259595, SITE(168297)); t259595; }); });
(void)({ const Value t259597 = v_109028; set(get(self, NM(302), SITE(168298)), NM(296), t259597, SITE(168299)); t259597; });
(void)({ const Value t259598 = get(self, NM(302), SITE(168300)); ({ const Value t259599[] = {dt_109024, Value((less(v_109028, get(get(self, NM(779), SITE(168301)), NM(13), SITE(168302)), 1) ? 0.0 : gas_109038)), brake_109039, element(get(X_109026, NM(648), SITE(168303)), k_109029), element(get(X_109026, NM(732), SITE(168304)), k_109029), get(self, NM(2270), SITE(168305)), Value(M7_109033), ({ Value t259600 = get(self, NM(3943), SITE(168306)); add(t259600, Value((equal(get(self, NM(2222), SITE(168307)), TX(5200)) ? 0.45 : 0.0))); })}; invoke(t259598, NM(2009), SITE(168308), t259599, uint32_t(8)); }); });
Value u_109040 = get(get(self, NM(302), SITE(168309)), NM(296), SITE(168310));
bool on14_109041 = (({ Value t259601 = get(self, NM(8), SITE(168311)); less(t259601, element(get(X_109026, NM(526), SITE(168312)), k_109029), 1); }) && ({ Value t259602 = get(self, NM(8), SITE(168313)); less(t259602, element(get(X_109026, NM(12), SITE(168314)), k_109029), 0); })); double mu_109042 = (on14_109041 ? 1.0 : G.DIRT2_5317); Value c2_109043 = element(get(X_109026, NM(722), SITE(168315)), k_109029); double ask2_109044 = (({ Value t259603 = u_109040; (num(t259603) * num(u_109040)); }) * std::fabs(num(c2_109043))); double hold4_109045 = (num(({ const Value t259604[] = {get(self, NM(779), SITE(168316)), u_109040, Value(M7_109033), get(self, NM(2011), SITE(168317))}; call(G.sideOf2_5289, undefined, t259604, uint32_t(4)); })) * mu_109042); double over25_109046 = (ask2_109044 - hold4_109045);
if (!on14_109041) {
(void)(u_109040 = Value(({ double t259606 = Jmin(num(u_109040), 6.0); Jmax(t259606, ({ Value t259605 = u_109040; (num(t259605) - ((1.6 + (0.03 * num(u_109040))) * num(dt_109024))); })); })));
}
double free4_109047 = ({ const double t259607 = Jmin(7.0, Jmax(1.2, (std::sqrt(Jmax(0.0, ((hold4_109045 * hold4_109045) - (ask2_109044 * ask2_109044)))) * 0.6))); set(self, NM(661), Value(t259607), SITE(168318)); t259607; }); double ay2_109048 = Jmin(free4_109047, (truthy(({ const Value t259608 = get(self, NM(3945), SITE(168319)); !truthy(t259608) ? t259608 : Value(less(u_109040, Value(0.5), 1)); })) ? Jmax(2.6, (1.2 + (0.35 * num(u_109040)))) : (1.2 + (0.35 * num(u_109040))))); double top3_109049 = (truthy(get(self, NM(3945), SITE(168320))) ? Jmin(({ double t259610 = (0.3 * num(u_109040)); Jmax(t259610, Jmin(({ double t259609 = G.TURN2_5316; (t259609 * num(u_109040)); }), 2.6)); }), 4.6) : Jmin((0.3 * num(u_109040)), 4.6)); double d_109050 = ({ Value t259618 = ({ const Value t259611[] = {({ Value t259613 = get(self, NM(809), SITE(168321)); add(t259613, Value((less(get(self, NM(2034), SITE(168324)), Value(60.0), 0) ? ({ double t259612 = (0.3 * std::sin((num(get(self, NM(2055), SITE(168322))) * 1.7))); (t259612 * (1.0 - (num(get(self, NM(2034), SITE(168323))) / 60.0))); }) : 0.0))); }), ({ const Value t259614 = self; ({ const Value t259615[] = {k_109029}; invoke(t259614, NM(3953), SITE(168325), t259615, uint32_t(1)); }); }), ({ const Value t259616 = self; ({ const Value t259617[] = {k_109029}; invoke(t259616, NM(3954), SITE(168326), t259617, uint32_t(1)); }); })}; call(G.clamp4_264, undefined, t259611, uint32_t(3)); }); (num(t259618) - num(get(self, NM(8), SITE(168327)))); }); double to2_109051 = (Jsign(d_109050) * Jmin(Jmin(top3_109049, std::sqrt(((1.5 * ay2_109048) * std::fabs(d_109050)))), (5.0 * std::fabs(d_109050))));
(void)({ const Value t259619 = self; const Value t259621 = get(t259619, NM(866), SITE(168328)); const Value t259622 = add(t259621, ({ const Value t259623[] = {Value((to2_109051 - num(get(self, NM(866), SITE(168329))))), Value((((-ay2_109048) * 1.3) * num(dt_109024))), Value(((ay2_109048 * 1.3) * num(dt_109024)))}; call(G.clamp4_264, undefined, t259623, uint32_t(3)); })); set(t259619, NM(866), t259622, SITE(168330)); t259622; });
if ((over25_109046 > 0.0)) {
{
(void)({ const Value t259624 = self; const Value t259626 = get(t259624, NM(866), SITE(168331)); const Value t259627 = add(t259626, Value((((Jsign(num(c2_109043)) * over25_109046) * num(dt_109024)) * 0.8))); set(t259624, NM(866), t259627, SITE(168332)); t259627; });
(void)(u_109040 = Value(({ Value t259629 = u_109040; (num(t259629) - ({ Value t259628 = u_109040; Jmin(num(t259628), ((over25_109046 * 0.25) * num(dt_109024))); })); })));
}
}
(void)({ const Value t259634 = ({ const Value t259633 = ({ const Value t259630 = get(self, NM(2059), SITE(168333)); !truthy(t259630) ? t259630 : Value(less(u_109040, Value(0.6), 0)); }); !truthy(t259633) ? t259633 : ({ const Value t259631 = self; ({ const Value t259632[] = {H7_109025}; invoke(t259631, NM(3069), SITE(168334), t259632, uint32_t(1)); }); }); }); set(self, NM(158), t259634, SITE(168335)); t259634; });
if (truthy(get(self, NM(158), SITE(168336)))) {
{
(void)(u_109040 = Value(({ const double t259635 = 0.0; set(self, NM(866), Value(t259635), SITE(168337)); t259635; })));
(void)({ const Value t259636 = self; const Value t259638 = get(t259636, NM(103), SITE(168338)); const double t259639 = (num(t259638) - (num(get(self, NM(3062), SITE(168339))) * num(dt_109024))); set(t259636, NM(103), Value(t259639), SITE(168340)); t259639; });
(void)({ const Value t259640 = self; const Value t259642 = get(t259640, NM(8), SITE(168341)); const Value t259643 = add(t259642, Value(((Jsign(d_109050) * Jmin((0.35 * num(get(self, NM(3062), SITE(168342)))), (2.0 * std::fabs(d_109050)))) * num(dt_109024)))); set(t259640, NM(8), t259643, SITE(168343)); t259643; });
}
} else {
if ((equal(room9_109035, Value(0.0)) && less(u_109040, Value(0.6), 0))) {
(void)(u_109040 = Value(0.0));
}
}
(void)({ const Value t259644 = u_109040; set(self, NM(296), t259644, SITE(168344)); t259644; });
(void)({ const Value t259645 = self; const Value t259647 = get(t259645, NM(8), SITE(168345)); const Value t259648 = add(t259647, Value((num(get(self, NM(866), SITE(168346))) * num(dt_109024)))); set(t259645, NM(8), t259648, SITE(168347)); t259648; });
(void)({ const Value t259649 = self; const Value t259651 = get(t259649, NM(103), SITE(168348)); const Value t259652 = add(t259651, Value(((num(add(v_109028, u_109040)) / 2.0) * num(dt_109024)))); set(t259649, NM(103), t259652, SITE(168349)); t259652; });
(void)({ const Value t259653 = self; const Value t259655 = get(t259653, NM(857), SITE(168350)); const Value t259656 = add(t259655, Value(({ double t259659 = ({ double t259658 = ({ Value t259657 = get(self, NM(866), SITE(168351)); std::atan2(num(t259657), Jmax(4.0, num(u_109040))); }); (t259658 - num(get(self, NM(857), SITE(168352)))); }); (t259659 * Jmin(1.0, (num(dt_109024) * 12.0))); }))); set(t259653, NM(857), t259656, SITE(168353)); t259656; });
return undefined;
}
// gap 158437
Value w18487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109195 = c[0]; Value y_109196 = c[1]; Value t_109197 = c[2]; Value d_109198 = c[3]; Value u_109199 = c[4]; 
Value air_109200 = get(get(self, NM(863), SITE(168617)), NM(732), SITE(168618));
{ double i_109201 = 0.0;
for (; ({ double t259917 = i_109201; less(Value(t259917), get(H7_109195, NM(126), SITE(168619)), 0); }); (i_109201 = (i_109201 + 1.0))) {
{
Value b_109202 = ({ Value t259918 = get(H7_109195, NM(292), SITE(168620)); element(t259918, i_109201); });
if (equal(b_109202, self)) {
continue;
}
Value by3_109203 = (truthy(({ const Value t259921 = get(b_109202, NM(3936), SITE(168624)); !truthy(t259921) ? t259921 : Value(!truthy(({ const Value t259920 = get(b_109202, NM(1077), SITE(168625)); truthy(t259920) ? t259920 : get(b_109202, NM(1614), SITE(168626)); }))); })) ? get(b_109202, NM(809), SITE(168621)) : ({ const Value t259919 = get(b_109202, NM(428), SITE(168622)); !t259919.none() ? t259919 : get(b_109202, NM(8), SITE(168623)); }));
if (({ double t259923 = std::fabs((num(by3_109203) - num(y_109196))); (t259923 > ((num(({ Value t259922 = get(b_109202, NM(4), SITE(168627)); add(t259922, get(self, NM(4), SITE(168628))); })) / 2.0) + 0.2)); })) {
continue;
}
Value w_109204 = ({ const Value t259924[] = {b_109202, u_109199}; call(G.paceOf_5314, undefined, t259924, uint32_t(2)); }); double e_109205 = (({ double t259926 = ({ Value t259925 = get(b_109202, NM(103), SITE(168629)); (num(t259925) - num(get(self, NM(103), SITE(168630)))); }); (t259926 + (num(w_109204) * num(t_109197))); }) - num(d_109198)); double L5_109206 = (num(({ Value t259927 = get(b_109202, NM(85), SITE(168631)); add(t259927, get(self, NM(85), SITE(168632))); })) / 2.0);
if (((e_109205 > ((-L5_109206) - num(air_109200))) && less(Value(e_109205), ({ Value t259928 = add(Value(L5_109206), air_109200); add(t259928, Value((Jmax(0.0, (num(u_109199) - num(w_109204))) * 0.5))); }), 0))) {
return Value(false);
}
}
} }
return Value(true);
}
// tick 159001
Value w18555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now5_109419 = c[0]; 
if (!truthy(get(self, NM(2537), SITE(169362)))) {
return undefined;
}
(void)({ const Value t260607 = get(self, NM(670), SITE(169363)); invoke(t260607, NM(2198), SITE(169364), nullptr, uint32_t(0)); });
if (((num(now5_109419) - num(get(self, NM(81), SITE(169365)))) < 200.0)) {
return undefined;
}
(void)({ const Value t260608 = now5_109419; set(self, NM(81), t260608, SITE(169366)); t260608; });
const Value t260609 = get(self, NM(60), SITE(169367)); needObject(t260609); Value S44_109420 = get(t260609, NM(863), SITE(169368)); Value n3_109421 = get(self, NM(1400), SITE(169369)); Value sheet10_109422 = ({ const Value t260610 = get(self, NM(60), SITE(169370)); invoke(t260610, NM(775), SITE(169371), nullptr, uint32_t(0)); });
if (truthy(get(S44_109420, NM(654), SITE(169372)))) {
return ({ const Value t260611 = self; invoke(t260611, NM(101), SITE(169373), nullptr, uint32_t(0)); });
}
Value place9_109423 = (truthy(n3_109421) ? get(n3_109421, NM(1145), SITE(169374)) : Value(G.FAILED_5334));
if ((!equal(place9_109423, Value(G.TOGETHER_5333)) && !equal(sheet10_109422, TX(3027)))) {
return ({ const Value t260612 = self; invoke(t260612, NM(101), SITE(169375), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t260613 = n3_109421; !truthy(t260613) ? t260613 : Value(!equal(place9_109423, Value(G.TOGETHER_5333))); }))) {
{
Value w_109425 = ({ const Value t260614 = get(self, NM(60), SITE(169376)); invoke(t260614, NM(3969), SITE(169377), nullptr, uint32_t(0)); });
if (!equal(w_109425, get(self, NM(91), SITE(169378)))) {
(void)({ const Value t260615 = n3_109421; ({ const Value t260616[] = {({ const Value t260617 = w_109425; set(self, NM(91), t260617, SITE(169379)); t260617; })}; invoke(t260615, NM(3983), SITE(169380), t260616, uint32_t(1)); }); });
}
(void)({ const Value t260618 = get(n3_109421, NM(450), SITE(169381)); set(self, NM(632), t260618, SITE(169382)); t260618; });
}
}
if (equal(place9_109423, Value(G.TOGETHER_5333))) {
{
(void)({ const Value t260619[] = {n3_109421, get(S44_109420, NM(532), SITE(169383)), ({ const Value t260620 = get(self, NM(60), SITE(169384)); ({ const Value t260621[] = {get(S44_109420, NM(532), SITE(169385))}; invoke(t260620, NM(1232), SITE(169386), t260621, uint32_t(1)); }); }), ({ Obj* t260622 = object(3); t260622->put(NM(2022), Value(Jround((num(({ const Value t260623 = get(self, NM(60), SITE(169387)); invoke(t260623, NM(2022), SITE(169388), nullptr, uint32_t(0)); })) * 1000.0)))); t260622->put(NM(677), get(S44_109420, NM(677), SITE(169389))); copyInto(t260622, ({ const Value t260624 = get(self, NM(60), SITE(169390)); invoke(t260624, NM(3984), SITE(169391), nullptr, uint32_t(0)); })); Value{t260622}; })}; call(G.myCar_5206, undefined, t260619, uint32_t(4)); });
(void)({ const Value t260625 = get(self, NM(670), SITE(169392)); invoke(t260625, NM(655), SITE(169393), nullptr, uint32_t(0)); });
if (truthy(get(n3_109421, NM(3958), SITE(169394)))) {
(void)({ const Value t260626 = self; ({ const Value t260627[] = {n3_109421}; invoke(t260626, NM(1520), SITE(169395), t260627, uint32_t(1)); }); });
}
bool there2_109426 = ((equal(get(S44_109420, NM(545), SITE(169396)), TX(52)) && equal(get(S44_109420, NM(1230), SITE(169397)), TX(52))) && !equal(sheet10_109422, TX(3027))); bool idle5_109427 = less(get(({ const Value t260628 = get(self, NM(60), SITE(169398)); invoke(t260628, NM(219), SITE(169399), nullptr, uint32_t(0)); }), NM(1913), SITE(169400)), Value(1.0), 0);
if (!truthy(get(n3_109421, NM(15), SITE(169401)))) {
{
if (!equal(get(n3_109421, NM(3985), SITE(169402)), Value(there2_109426))) {
(void)({ const Value t260629 = n3_109421; ({ const Value t260630[] = {Value(there2_109426)}; invoke(t260629, NM(2113), SITE(169403), t260630, uint32_t(1)); }); });
}
}
} else {
if (((((there2_109426 && idle5_109427) && !truthy(({ Value t260632; t260632 = ({ const Value t260633 = get(S44_109420, NM(563), SITE(169404)); if (t260633.none()) goto L260631; get(t260633, NM(555), SITE(169405)); }); L260631: t260632; }))) && !equal(get(n3_109421, NM(2235), SITE(169406)), null)) && !truthy(get(n3_109421, NM(3986), SITE(169407))))) {
(void)({ const Value t260634 = n3_109421; invoke(t260634, NM(1763), SITE(169408), nullptr, uint32_t(0)); });
}
}
}
}
Value sign4_109424 = ({ const Value t260640 = listed({place9_109423, ({ const Value t260635 = get(self, NM(632), SITE(169409)); invoke(t260635, NM(17), SITE(169410), nullptr, uint32_t(0)); }), ({ const Value t260639 = n3_109421; !truthy(t260639) ? t260639 : ({ const Value t260638 = listed({get(n3_109421, NM(2030), SITE(169411)), get(n3_109421, NM(3976), SITE(169412)), get(n3_109421, NM(1379), SITE(169413)), get(n3_109421, NM(3977), SITE(169414)), get(n3_109421, NM(2028), SITE(169415)), get(n3_109421, NM(3982), SITE(169416)), get(n3_109421, NM(3958), SITE(169417)), get(n3_109421, NM(1853), SITE(169418)), get(n3_109421, NM(1895), SITE(169419)), get(n3_109421, NM(1771), SITE(169420)), ({ const Value t260636 = n3_109421; ({ const Value t260637[] = {TX(5044)}; invoke(t260636, NM(3975), SITE(169421), t260637, uint32_t(1)); }); }), get(n3_109421, NM(15), SITE(169422)), get(n3_109421, NM(3986), SITE(169423)), get(n3_109421, NM(3987), SITE(169424)), get(n3_109421, NM(3956), SITE(169425)), get(n3_109421, NM(2235), SITE(169426)), get(n3_109421, NM(2307), SITE(169427)), get(n3_109421, NM(2308), SITE(169428)), get(n3_109421, NM(1892), SITE(169429)), get(n3_109421, NM(1893), SITE(169430))}); invoke(t260638, NM(17), SITE(169431), nullptr, uint32_t(0)); }); })}); ({ const Value t260641[] = {TX(254)}; invoke(t260640, NM(17), SITE(169432), t260641, uint32_t(1)); }); });
if (!equal(sign4_109424, get(self, NM(626), SITE(169433)))) {
{
(void)({ const Value t260642 = sign4_109424; set(self, NM(626), t260642, SITE(169434)); t260642; });
if (equal(place9_109423, Value(G.WAITING_5330))) {
(void)({ const Value t260643 = TX(2); set(self, NM(3966), t260643, SITE(169435)); t260643; });
}
(void)({ const Value t260644 = get(self, NM(60), SITE(169436)); invoke(t260644, NM(3961), SITE(169437), nullptr, uint32_t(0)); });
if (truthy(({ const Value t260645 = get(self, NM(778), SITE(169438)); !truthy(t260645) ? t260645 : Value(!truthy(get(get(self, NM(778), SITE(169439)), NM(12), SITE(169440)))); }))) {
(void)({ const Value t260646 = self; invoke(t260646, NM(233), SITE(169441), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// alarm 159525
Value w18589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109534 = get(self, NM(219), SITE(169990));
if (truthy(({ const Value t261161 = get(n3_109534, NM(2074), SITE(169991)); !truthy(t261161) ? t261161 : Value(({ double t261160 = ({ Value t261159 = get(self, NM(174), SITE(169992)); (num(t261159) - num(get(n3_109534, NM(860), SITE(169993)))); }); (t261160 < (G.CALM5_5355 + 1.0)); })); }))) {
{
(void)({ const bool t261162 = false; set(n3_109534, NM(2074), Value(t261162), SITE(169994)); t261162; });
(void)({ const Value t261163 = get(self, NM(174), SITE(169995)); set(n3_109534, NM(4034), t261163, SITE(169996)); t261163; });
(void)({ const Value t261164 = Value(array()); set(self, NM(142), t261164, SITE(169997)); t261164; });
}
}
if (truthy(get(n3_109534, NM(2074), SITE(169998)))) {
{
(void)({ const Value t261165 = self; ({ const Value t261166[] = {Value(3.0), listed({TX(1444), TX(14420)}), made(SHAPE(2567), {Value(0.5), Value(true)})}; invoke(t261165, NM(3055), SITE(169999), t261166, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_109534, NM(4034), SITE(170000)))) {
(void)({ const double t261168 = ({ Value t261167 = get(n3_109534, NM(4034), SITE(170001)); Jmax(num(t261167), num(add(get(self, NM(174), SITE(170002)), Value(2.4)))); }); set(n3_109534, NM(4034), Value(t261168), SITE(170003)); t261168; });
}
(void)({ const Value t261169 = self; ({ const Value t261170[] = {Value(3.0), Value(0.4)}; invoke(t261169, NM(2349), SITE(170004), t261170, uint32_t(2)); }); });
(void)({ const double t261171 = Jmax(num(get(self, NM(2379), SITE(170005))), 0.9); set(self, NM(2379), Value(t261171), SITE(170006)); t261171; });
(void)({ const double t261173 = Jmax(num(({ const Value t261172 = get(self, NM(1576), SITE(170007)); truthy(t261172) ? t261172 : Value(0.0); })), 9.0); set(self, NM(1576), Value(t261173), SITE(170008)); t261173; });
(void)({ const Value t261174 = self; ({ const Value t261175[] = {Value(3.0), listed({TX(1444), TX(14420), TX(1444)}), made(SHAPE(2567), {Value(0.8), Value(true)})}; invoke(t261174, NM(3055), SITE(170009), t261175, uint32_t(3)); }); });
(void)({ const Value t261176 = self; invoke(t261176, NM(4025), SITE(170010), nullptr, uint32_t(0)); });
return undefined;
}
// drop 159890
Value w18636(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109685 = c[0]; Value t261828 = c[1]; if (t261828.undef()) t261828 = Value(0.4); Value s2_109686 = t261828; 
(void)({ const double t261830 = ({ Value t261829 = get(v_109685, NM(428), SITE(170646)); Jmin(num(t261829), num(add(get(self, NM(174), SITE(170647)), s2_109686))); }); set(v_109685, NM(428), Value(t261830), SITE(170648)); t261830; });
(void)({ const Value t261835 = ({ Arr* t261831 = array(2); spread(t261831, ({ const Value t261833 = ({ const Value t261832 = get(self, NM(1176), SITE(170649)); truthy(t261832) ? t261832 : Value(array()); }); ({ const Value t261834[] = {Value(function(w18637, "", 1, {v_109685, self}, 2))}; invoke(t261833, NM(70), SITE(170650), t261834, uint32_t(1)); }); })); t261831->push(v_109685); Value{t261831}; }); set(self, NM(1176), t261835, SITE(170651)); t261835; });
(void)({ Value t261837; t261837 = ({ const Value t261838 = self; const Value t261839 = get(t261838, NM(2104), SITE(170652)); if (t261839.none()) goto L261836; ({ const Value t261840[] = {made(SHAPE(2583), {get(self, NM(174), SITE(170653)), get(v_109685, NM(80), SITE(170654)), s2_109686})}; call(t261839, t261838, t261840, uint32_t(1)); }); }); L261836: t261837; });
Value g_109687 = get(v_109685, NM(886), SITE(170655));
if (truthy(g_109687)) {
{
Value c2_109690 = get(self, NM(2220), SITE(170656)); Value a2_109691 = get(c2_109690, NM(4048), SITE(170657));
{ try {
(void)({ const Value t261842 = get(g_109687, NM(886), SITE(170658)); ({ const Value t261843[] = {a2_109691}; invoke(t261842, NM(4049), SITE(170659), t261843, uint32_t(1)); }); });
(void)({ const Value t261844 = get(g_109687, NM(886), SITE(170660)); ({ const Value t261845[] = {Value(0.0), a2_109691, Value((num(s2_109686) / 4.0))}; invoke(t261844, NM(4050), SITE(170661), t261845, uint32_t(3)); }); });
(void)({ const Value t261846 = get(v_109685, NM(1076), SITE(170662)); ({ const Value t261847[] = {add(a2_109691, Value((num(s2_109686) * 1.2)))}; invoke(t261846, NM(1159), SITE(170663), t261847, uint32_t(1)); }); });
}
 catch (Thrown& t261841) { (void)t261841; 
} }
}
} else {
(void)({ const bool t261848 = true; set(v_109685, NM(2373), Value(t261848), SITE(170664)); t261848; });
}
Value i_109688 = ({ const Value t261849 = get(self, NM(1482), SITE(170665)); ({ const Value t261850[] = {v_109685}; invoke(t261849, NM(229), SITE(170666), t261850, uint32_t(1)); }); });
if (less(i_109688, Value(0.0), 3)) {
(void)({ const Value t261851 = get(self, NM(1482), SITE(170667)); ({ const Value t261852[] = {i_109688, Value(1.0)}; invoke(t261851, NM(540), SITE(170668), t261852, uint32_t(2)); }); });
}
return undefined;
}
// quiet 159907
Value w18638(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below5_109692 = c[0]; Value s2_109693 = c[1]; Value t261854 = c[2]; if (t261854.undef()) t261854 = Value(0.0); Value older_109694 = t261854; 
for (Walk t261855(({ Arr* t261856 = array(1); spread(t261856, get(self, NM(1482), SITE(170671))); Value{t261856}; })); t261855.next();) { Value v_109695 = t261855.now();
if (((less(get(v_109695, NM(4032), SITE(170672)), below5_109692, 2) && less(Value(({ Value t261857 = get(self, NM(174), SITE(170673)); (num(t261857) - num(get(v_109695, NM(123), SITE(170674)))); })), older_109694, 3)) && (!equal(get(v_109695, NM(2342), SITE(170675)), TX(14422)) || less(below5_109692, Value(2.0), 1)))) {
(void)({ const Value t261858 = self; ({ const Value t261859[] = {v_109695, s2_109693}; invoke(t261858, NM(1131), SITE(170676), t261859, uint32_t(2)); }); });
}
}
(void)({ const Value t261862 = ({ const Value t261860 = get(self, NM(142), SITE(170677)); ({ const Value t261861[] = {Value(function(w18639, "", 1, {below5_109692}, 2))}; invoke(t261860, NM(70), SITE(170678), t261861, uint32_t(1)); }); }); set(self, NM(142), t261862, SITE(170679)); t261862; });
return undefined;
}
// F6 159995
Value f18655(Value type_109742, double f3_109743, Value c2_109725) { 
Value b2_109744 = ({ const Value t262041 = c2_109725; invoke(t262041, NM(4067), SITE(170860), nullptr, uint32_t(0)); });
(void)({ const Value t262042 = type_109742; set(b2_109744, NM(199), t262042, SITE(170861)); t262042; });
(void)({ const double t262043 = f3_109743; set(get(b2_109744, NM(4068), SITE(170862)), NM(114), Value(t262043), SITE(170863)); t262043; });
return b2_109744;
}
// function 160417
Value w18868(const Call& c) { (void)c;     Value e_110009 = c[0]; 
return Value(((equal(get(e_110009, NM(647), SITE(171797)), TX(572)) || equal(get(e_110009, NM(647), SITE(171798)), TX(1995))) ? 1.0 : (equal(get(e_110009, NM(647), SITE(171796)), TX(273)) ? 0.5 : (equal(get(e_110009, NM(647), SITE(171795)), TX(1105)) ? 0.8 : (truthy(get(e_110009, NM(647), SITE(171794))) ? 0.3 : 0.0)))));
}
// function 160639
Value w19028(const Call& c) { Globals& G = *now_; (void)c;     Value e_110177 = c[0]; 
return Value(({ double t264686 = ({ double t264683 = ({ Value t264680 = ({ const Value t264677[] = {get(e_110177, NM(608), SITE(172308)), Value(25.0), Value(31.0)}; call(G.up4_5387, undefined, t264677, uint32_t(3)); }); (num(t264680) * num(({ const Value t264678 = e_110177; ({ const Value t264679[] = {Value(15.0), Value(28.0)}; invoke(t264678, NM(624), SITE(172309), t264679, uint32_t(2)); }); }))); }); (t264683 * num(({ const Value t264681 = e_110177; ({ const Value t264682[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t264681, NM(652), SITE(172310), t264682, uint32_t(3)); }); }))); }); (t264686 * num(({ const Value t264684 = e_110177; ({ const Value t264685[] = {TX(24), TX(2103), TX(2057)}; invoke(t264684, NM(81), SITE(172311), t264685, uint32_t(3)); }); }))); }));
}
// function 160641
Value w19036(const Call& c) { (void)c;     Value e_110185 = c[0]; 
return Value(({ Value t264726 = ({ const Value t264724 = e_110185; ({ const Value t264725[] = {TX(618)}; invoke(t264724, NM(81), SITE(172335), t264725, uint32_t(1)); }); }); (num(t264726) * (equal(get(e_110185, NM(623), SITE(172336)), TX(2275)) ? 0.35 : 1.0)); }));
}
// function 160751
Value w19059(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_110233 = c.fn->held_()[0]; const Value r4_110234 = c.fn->held_()[1];  Value i_110235 = c[0]; 
return Value((equal(get(i_110235, NM(603), SITE(172514)), what_110233) && less(Value(({ double t264975 = ({ Value t264974 = get(i_110235, NM(103), SITE(172515)); (num(t264974) - num(get(self, NM(1912), SITE(172516)))); }); Jhypot(t264975, num(get(i_110235, NM(522), SITE(172517)))); })), r4_110234, 0)));
}
// one11 161100
Value w19108(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_110421 = c.fn->held_()[0]; const double L5_110423 = num(c.fn->held_()[1]);  Value x_110432 = c[0]; Value z2_110433 = c[1]; Value wait_110434 = c[2]; 
return ({ const Value t265670 = get(self, NM(2177), SITE(173191)); ({ const Value t265671[] = {made(SHAPE(2596), {add(get(self, NM(174), SITE(173192)), wait_110434), Value(function(w19109, "do", 0, {k_110421, x_110432, z2_110433, Value(L5_110423), self}, 2))})}; invoke(t265670, NM(2), SITE(173193), t265671, uint32_t(1)); }); });
}
// function 161375
Value w19132(const Call& c) { (void)c;     Value v_110528 = c[0]; 
return made(SHAPE(2618), {get(get(v_110528, NM(124), SITE(173574)), NM(296), SITE(173575)), get(get(v_110528, NM(124), SITE(173576)), NM(4110), SITE(173577))});
}
// warm 161375
Value w19135(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L5_110532 = c[0]; 
return ({ const Value t266059 = self; ({ const Value t266060[] = {L5_110532}; invoke(t266059, NM(743), SITE(173580), t266060, uint32_t(1)); }); });
}
// names 162702
Value w19274(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((equal(get(get(self, NM(76), SITE(175490)), NM(425), SITE(175491)), Value(1.0)) || !truthy(lengthOf(get(self, NM(1195), SITE(175492)), SITE(175493))))) {
return listed({TX(1974)});
}
if (!truthy(get(self, NM(4176), SITE(175494)))) {
{
double n3_111107 = ({ Value t268057 = ({ const Value t268054 = self; invoke(t268054, NM(1391), SITE(175495), nullptr, uint32_t(0)); }); (num(t268057) * num(({ const Value t268055 = get(self, NM(1195), SITE(175496)); ({ const Value t268056[] = {Value(function(w19275, "", 2, {}, 2)), Value(0.0)}; invoke(t268055, NM(132), SITE(175497), t268056, uint32_t(2)); }); }))); }); double k_111108 = 0.0;
while ((({ double t268058 = k_111108; (t268058 < (num(lengthOf(get(self, NM(1195), SITE(175498)), SITE(175499))) - 1.0)); }) && ((n3_111107 = ({ double t268060 = n3_111107; (t268060 - num(element(({ Value t268059 = get(self, NM(1195), SITE(175500)); element(t268059, k_111108); }), 1.0))); })) > 0.0))) {
(k_111108 = (k_111108 + 1.0));
}
(void)({ const Value t268062 = element(({ Value t268061 = get(self, NM(1195), SITE(175501)); element(t268061, k_111108); }), 0.0); set(self, NM(4176), t268062, SITE(175502)); t268062; });
}
}
return listed({TX(1974), get(self, NM(4176), SITE(175503))});
}
// function 162950
Value w19341(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who3_111274 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_111292 = c[0]; 
return (equal(Value(kindOf(w_111292)), TX(1963)) ? w_111292 : (truthy(get(w_111292, NM(2090), SITE(175887))) ? ({ const Value t268608 = self; ({ const Value t268609[] = {who3_111274->v, w_111292}; invoke(t268608, NM(762), SITE(175885), t268609, uint32_t(2)); }); }) : ({ const Value t268610 = self; ({ const Value t268611[] = {who3_111274->v, w_111292}; invoke(t268610, NM(1137), SITE(175886), t268611, uint32_t(2)); }); })));
}
// function 162971
Value w19349(const Call& c) { (void)c;     Value c2_111311 = c[0]; 
return get(c2_111311, NM(80), SITE(175931));
}
// boots 163309
Value w19393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111440 = c[0]; Value dt_111441 = c[1]; 
Value sc_111442 = get(self, NM(2217), SITE(176357)); Value open11_111443 = ({ const Value t269078 = ({ const Value t269075 = ({ const bool t269074 = less(get(t_111440, NM(2001), SITE(176358)), Value(0.0), 2); !t269074 ? Value(t269074) : get(sc_111442, NM(2073), SITE(176359)); }); !truthy(t269075) ? t269075 : Value(less(get(get(sc_111442, NM(2073), SITE(176360)), NM(1230), SITE(176361)), Value(3.0), 0)); }); truthy(t269078) ? t269078 : ({ const Value t269077 = ({ const bool t269076 = less(get(t_111440, NM(2008), SITE(176362)), Value(0.0), 2); !t269076 ? Value(t269076) : get(sc_111442, NM(488), SITE(176363)); }); !truthy(t269077) ? t269077 : Value(equal(get(get(sc_111442, NM(488), SITE(176364)), NM(1230), SITE(176365)), Value(1.0))); }); }); Value at19_111444 = ({ Value t269079 = get(sc_111442, NM(321), SITE(176366)); add(t269079, (less(get(t_111440, NM(2001), SITE(176370)), Value(0.0), 2) ? get(get(sc_111442, NM(186), SITE(176367)), NM(2149), SITE(176368)) : Value((num(get(sc_111442, NM(435), SITE(176369))) * 0.5)))); });
if (!truthy(open11_111443)) {
{
(void)({ const double t269080 = 0.0; set(self, NM(769), Value(t269080), SITE(176371)); t269080; });
(void)({ const Value t269081 = Value(array()); set(self, NM(885), t269081, SITE(176372)); t269081; });
(void)({ const Value t269082 = null; set(self, NM(1854), t269082, SITE(176373)); t269082; });
return undefined;
}
}
(void)({ const double t269085 = Jmin(1.0, num(({ Value t269084 = ({ const Value t269083 = get(self, NM(769), SITE(176374)); truthy(t269083) ? t269083 : Value(0.0); }); add(t269084, Value((num(dt_111441) / 7.0))); }))); set(self, NM(769), Value(t269085), SITE(176375)); t269085; });
(void)({ const Value t269086 = at19_111444; set(self, NM(4184), t269086, SITE(176376)); t269086; });
if (!truthy(get(self, NM(1854), SITE(176377)))) {
(void)({ const Value t269087 = construct(global(NM(653), SITE(176378)), nullptr, uint32_t(0)); set(self, NM(1854), t269087, SITE(176379)); t269087; });
}
Value m3_111445 = get(self, NM(1785), SITE(176380)); Value who3_111446 = ({ const Value t269090 = ({ const Value t269088 = get(sc_111442, NM(200), SITE(176381)); ({ const Value t269089[] = {Value(function(w19394, "", 1, {}, 2))}; invoke(t269088, NM(70), SITE(176382), t269089, uint32_t(1)); }); }); ({ const Value t269091[] = {Value(function(w19395, "", 1, {}, 2))}; invoke(t269090, NM(16), SITE(176383), t269091, uint32_t(1)); }); });
if (!equal(get(m3_111445, NM(7), SITE(176384)), null)) {
(void)({ const Value t269092 = who3_111446; ({ const Value t269093[] = {listed({m3_111445, get(m3_111445, NM(7), SITE(176385))})}; invoke(t269092, NM(2), SITE(176386), t269093, uint32_t(1)); }); });
}
for (Walk t269094(who3_111446); t269094.next();) { const Value t269095 = listOf(t269094.now()); Value a2_111449 = element(t269095, 0.0); Value x_111450 = element(t269095, 1.0);
{
Value f3_111451 = ({ const Value t269096 = get(self, NM(1854), SITE(176387)); ({ const Value t269097[] = {a2_111449}; invoke(t269096, NM(75), SITE(176388), t269097, uint32_t(1)); }); });
if (!truthy(f3_111451)) {
(void)({ const Value t269098 = get(self, NM(1854), SITE(176389)); ({ const Value t269099[] = {a2_111449, (f3_111451 = made(SHAPE(2675), {x_111450, Value(0.0), Value(0.0)}))}; invoke(t269098, NM(76), SITE(176390), t269099, uint32_t(2)); }); });
}
if (({ double t269100 = std::fabs((num(x_111450) - num(at19_111444))); (t269100 < (0.3 + (0.62 * num(get(self, NM(769), SITE(176391)))))); })) {
(void)({ const double t269101 = 1.0; set(f3_111451, NM(729), Value(t269101), SITE(176392)); t269101; });
}
double d_111452 = (num(x_111450) - num(get(f3_111451, NM(7), SITE(176393))));
if ((std::fabs(d_111452) >= 0.68)) {
{
(void)({ const Value t269102 = x_111450; set(f3_111451, NM(7), t269102, SITE(176394)); t269102; });
(void)({ const Value t269103 = f3_111451; const Value t269105 = get(t269103, NM(271), SITE(176395)); const double t269106 = double(i32(num(t269105)) ^ i32(1.0)); set(t269103, NM(271), Value(t269106), SITE(176396)); t269106; });
if (less(get(f3_111451, NM(729), SITE(176397)), Value(0.1), 1)) {
{
(void)({ const Value t269107 = get(self, NM(885), SITE(176398)); ({ const Value t269108[] = {listed({x_111450, Value(Jsign(d_111452)), get(f3_111451, NM(271), SITE(176399)), get(f3_111451, NM(729), SITE(176400))})}; invoke(t269107, NM(2), SITE(176401), t269108, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(885), SITE(176402)), SITE(176403)), Value(60.0), 1)) {
(void)({ const Value t269109 = get(self, NM(885), SITE(176404)); invoke(t269109, NM(224), SITE(176405), nullptr, uint32_t(0)); });
}
(void)({ const Value t269110 = f3_111451; const Value t269112 = get(t269110, NM(729), SITE(176406)); const double t269113 = (num(t269112) * 0.86); set(t269110, NM(729), Value(t269113), SITE(176407)); t269113; });
}
}
}
}
}
}
return undefined;
}
// tube8 163894
Value f19432(Value way4_111735, double r5_111736, Value x_111719, Value k_111721) { Globals& G = *now_; 
(void)({ const Value t269916 = TX(225); set(x_111719, NM(325), t269916, SITE(177012)); t269916; });
(void)({ const Value t269917 = TX(225); set(x_111719, NM(303), t269917, SITE(177013)); t269917; });
for (Walk t269918(listed({listed({G.INK8_5445, Value(r5_111736)}), listed({TX(14611), Value((r5_111736 - 1.8))}), listed({TX(14612), Value((r5_111736 * 0.3))})})); t269918.next();) { const Value t269919 = listOf(t269918.now()); Value c2_111737 = element(t269919, 0.0); Value l_111738 = element(t269919, 1.0);
{
(void)({ const Value t269920 = c2_111737; set(x_111719, NM(289), t269920, SITE(177014)); t269920; });
(void)({ const Value t269921 = l_111738; set(x_111719, NM(290), t269921, SITE(177015)); t269921; });
(void)call(way4_111735, undefined, nullptr, uint32_t(0));
(void)({ const Value t269922 = x_111719; invoke(t269922, NM(291), SITE(177016), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269923 = TX(241); set(x_111719, NM(325), t269923, SITE(177017)); t269923; });
(void)({ const Value t269924 = TX(14613); set(x_111719, NM(289), t269924, SITE(177018)); t269924; });
(void)({ const double t269925 = (r5_111736 - 2.0); set(x_111719, NM(290), Value(t269925), SITE(177019)); t269925; });
(void)({ const Value t269926 = x_111719; ({ const Value t269927[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_111721))))})}; invoke(t269926, NM(445), SITE(177020), t269927, uint32_t(1)); }); });
(void)call(way4_111735, undefined, nullptr, uint32_t(0));
(void)({ const Value t269928 = x_111719; invoke(t269928, NM(291), SITE(177021), nullptr, uint32_t(0)); });
(void)({ const Value t269929 = x_111719; ({ const Value t269930[] = {Value(array())}; invoke(t269929, NM(445), SITE(177022), t269930, uint32_t(1)); }); });
return undefined;
}
// lane3 164771
double f19525(Value d_112236) { 
return (less(d_112236, Value(2.0), 0) ? 0.0 : (less(d_112236, Value(5.0), 0) ? 1.0 : (less(d_112236, Value(10.0), 0) ? 2.0 : (less(d_112236, Value(17.0), 0) ? 3.0 : (less(d_112236, Value(30.0), 0) ? 4.0 : (less(d_112236, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// helps 166306
Value w19660(const Call& c) { (void)c;     Value r4_112910 = c[0]; 
return Value((!!truthy(r4_112910) && equal(get(r4_112910, NM(781), SITE(179768)), Value(0.0))));
}
// anew 168001
Value w19792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t275310 = false; set(self, NM(1771), Value(t275310), SITE(182095)); t275310; });
(void)({ const Value t275311 = TX(2); set(self, NM(2604), t275311, SITE(182096)); t275311; });
(void)({ const Value t275312 = self; invoke(t275312, NM(2592), SITE(182097), nullptr, uint32_t(0)); });
return undefined;
}
// W0 168944
Value f19888(Value top__113913, Value L5_114052, double tight2_114053) { 
return ({ double t277319 = (truthy(top__113913) ? 36.0 : 0.0); add(Value(t277319), ({ const Value t277317 = L5_114052; ({ const Value t277318[] = {Value(function(w19889, "", 2, {Value(tight2_114053)}, 2)), Value(0.0)}; invoke(t277317, NM(132), SITE(184546), t277318, uint32_t(2)); }); })); });
}
// level 169190
Value w19916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(220), SITE(184610))) || !truthy(get(self, NM(174), SITE(184611))))) {
return null;
}
(void)({ Value t277421 = get(self, NM(2357), SITE(184613)); Value t277422 = get(self, NM(610), SITE(184614)); ({ const double t277420 = (Jround((Jmax((-35.0), Jmin(35.0, num(get(self, NM(296), SITE(184612))))) * 10.0)) / 10.0); put(t277421, t277422, Value(t277420)); t277420; }); });
(void)({ const double t277423 = 0.0; set(self, NM(143), Value(t277423), SITE(184615)); t277423; });
return ({ Value t277424 = get(self, NM(2357), SITE(184616)); element(t277424, get(self, NM(610), SITE(184617))); });
}
// code 170207
Value w20029(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side8_114610 = c.fn->held_()[0]; const Value p_114608 = c.fn->held_()[1];  Value c2_114616 = c[0]; 
return ({ const Value t278693 = ({ const Value t278692[] = {c2_114616}; call(G.codes_5630, undefined, t278692, uint32_t(1)); }); ({ const Value t278694[] = {Value(function(w20030, "", 1, {side8_114610, p_114608, self}, 2))}; invoke(t278693, NM(73), SITE(185753), t278694, uint32_t(1)); }); });
}
// none 173031
Value w20392(const Call& c) { (void)c;      
return TX(15914);
}
// function 173052
Value w20394(const Call& c) { (void)c;     Value x_115350 = c[0]; 
return Value(less(get(x_115350, NM(126), SITE(187864)), Value(40.0), 0));
}
// function 173849
Value w20489(const Call& c) { (void)c;     Value x_115496 = c[0]; 
return element(x_115496, 1.0);
}
// sprayPrice 173909
Value w20504(const Call& c) { Globals& G = *now_; (void)c;     Value i_115528 = c[0]; Value v_115529 = c[1]; 
Value c2_115530 = element(G.CARS6_5767, i_115528); double base11_115531 = ({ Value t280714 = ({ const Value t280711[] = {Value((500.0 + (num(get(c2_115530, NM(2261), SITE(188046))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp43_5752, undefined, t280711, uint32_t(3)); }); (num(t280714) * num(({ const Value t280713 = ({ Value t280712 = made(SHAPE(2823), {Value(0.4), Value(0.12), Value(2.2)}); element(t280712, get(c2_115530, NM(83), SITE(188047))); }); truthy(t280713) ? t280713 : Value(1.0); }))); });
return ({ const Value t280715[] = {Value((base11_115531 * num((equal(Value(kindOf(v_115529)), TX(1963)) ? Value(1.15) : (truthy(({ const Value t280719 = v_115529; ({ const Value t280720[] = {TX(4768)}; invoke(t280719, NM(201), SITE(188050), t280720, uint32_t(1)); }); })) ? get(({ Value t280718 = G.WILD_374; element(t280718, ({ const Value t280716 = v_115529; ({ const Value t280717[] = {Value(2.0)}; invoke(t280716, NM(74), SITE(188048), t280717, uint32_t(1)); }); })); }), NM(152), SITE(188049)) : Value(1.0))))))}; call(G.round52_5757, undefined, t280715, uint32_t(1)); });
}
// forNew 173914
Value w20506(const Call& c) { Globals& G = *now_; (void)c;     Value i_115534 = c[0]; 
return ({ const Value t280728 = ({ const Value t280727 = element(G.CARS6_5767, i_115534); !truthy(t280727) ? t280727 : Value(!truthy(({ const Value t280725 = listed({TX(3356), TX(1617)}); ({ const Value t280726[] = {get(element(G.CARS6_5767, i_115534), NM(83), SITE(188055))}; invoke(t280725, NM(443), SITE(188056), t280726, uint32_t(1)); }); }))); }); !truthy(t280728) ? t280728 : Value(less(get(element(G.CARS6_5767, i_115534), NM(2178), SITE(188057)), Value(3.0), 2)); });
}
// wet5 174347
Value w20583(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115676 = c[0]; 
return ({ const bool t281029 = equal(get(q2_115676, NM(152), SITE(188256)), TX(776)); t281029 ? Value(t281029) : ({ const Value t281027 = G.OPEN6_5918; ({ const Value t281028[] = {get(q2_115676, NM(532), SITE(188257))}; invoke(t281027, NM(443), SITE(188258), t281028, uint32_t(1)); }); }); });
}
// title 174522
Value w20625(const Call& c) { (void)c;      
return TX(15979);
}
// function 174745
Value w20724(const Call& c) { (void)c;   const Value l_115834 = c.fn->held_()[0];  Value x_115840 = c[0]; 
return Value(!equal(x_115840, l_115834));
}
// waydrop 175434
Value w20793(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116065 = c[0]; 
(void)({ const Value t282384 = G.WAY6_6023; ({ const Value t282385[] = {s2_116065}; invoke(t282384, NM(1131), SITE(189306), t282385, uint32_t(1)); }); });
return undefined;
}
// go 176604
Value w20877(const Call& c) { (void)c;     Value label2_116230 = c[0]; Value to2_116231 = c[1]; Value t282702 = c[2]; if (t282702.undef()) t282702 = Value(object()); Value x_116232 = t282702; 
return ({ Obj* t282703 = object(4); t282703->put(NM(2184), label2_116230); t282703->put(NM(428), to2_116231); t282703->put(NM(717), TX(2)); copyInto(t282703, x_116232); Value{t282703}; });
}
// slip 176720
Value w20930(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116351 = c[0]; 
Value p_116352 = get(s2_116351, NM(2222), SITE(190264));
if (truthy(get(p_116352, NM(670), SITE(190265)))) {
return made(SHAPE(2879), {TX(3025), get(p_116352, NM(91), SITE(190266)), ({ const Value t283330 = ({ const Value t283328 = ({ Arr* t283324 = array(2); t283324->push(({ Value t283326; t283326 = ({ const Value t283327 = get(p_116352, NM(2329), SITE(190267)); if (t283327.none()) goto L283325; get(t283327, NM(174), SITE(190268)); }); L283325: t283326; })); spread(t283324, get(p_116352, NM(210), SITE(190269))); Value{t283324}; }); ({ const Value t283329[] = {global(NM(332), SITE(190270))}; invoke(t283328, NM(70), SITE(190271), t283329, uint32_t(1)); }); }); ({ const Value t283331[] = {TX(67)}; invoke(t283330, NM(17), SITE(190272), t283331, uint32_t(1)); }); }), (looseEqual(get(p_116352, NM(2201), SITE(190275)), null) ? null : made(SHAPE(2880), {get(p_116352, NM(2201), SITE(190273)), get(p_116352, NM(2328), SITE(190274))})), ({ Arr* t283332 = array(4); t283332->push(listed({TX(16499), ({ const Value t283333[] = {get(p_116352, NM(57), SITE(190276))}; call(G.kms_6011, undefined, t283333, uint32_t(1)); })})); spread(t283332, (truthy(get(p_116352, NM(267), SITE(190281))) ? listed({listed({TX(16500), ({ const Value t283334[] = {get(p_116352, NM(267), SITE(190277))}; call(G.kms_6011, undefined, t283334, uint32_t(1)); })})}) : (({ Value t283336 = get(p_116352, NM(762), SITE(190279)); less(t283336, add(get(p_116352, NM(57), SITE(190280)), Value(0.5)), 1); }) ? listed({listed({TX(16501), ({ const Value t283335[] = {get(p_116352, NM(762), SITE(190278))}; call(G.kms_6011, undefined, t283335, uint32_t(1)); })})}) : Value(array())))); spread(t283332, ({ const Value t283338 = ({ const Value t283337 = get(p_116352, NM(2254), SITE(190282)); truthy(t283337) ? t283337 : Value(array()); }); ({ const Value t283339[] = {Value(function(w20931, "", 1, {}, 2))}; invoke(t283338, NM(16), SITE(190283), t283339, uint32_t(1)); }); })); spread(t283332, (truthy(({ const Value t283342 = get(p_116352, NM(2164), SITE(190287)); !truthy(t283342) ? t283342 : Value(!looseEqual(get(p_116352, NM(2201), SITE(190288)), null)); })) ? listed({listed({TX(16495), ({ const Value t283340[] = {get(p_116352, NM(2164), SITE(190284))}; call(G.kms_6011, undefined, t283340, uint32_t(1)); })}), listed({TX(16502), (truthy(get(p_116352, NM(441), SITE(190286))) ? add(TX(5096), ({ const Value t283341[] = {get(p_116352, NM(441), SITE(190285))}; call(G.money_5756, undefined, t283341, uint32_t(1)); })) : TX(16503))})}) : Value(array()))); Value{t283332}; }), get(p_116352, NM(1339), SITE(190289)), ({ const Value t283343 = G.ROADDO_5897; ({ const Value t283344[] = {Value(function(w20932, "", 1, {p_116352}, 2))}; invoke(t283343, NM(16), SITE(190290), t283344, uint32_t(1)); }); }), listed({made(SHAPE(850), {TX(2), TX(2), listed({({ const Value t283345[] = {(truthy(get(p_116352, NM(2226), SITE(190291))) ? TX(16504) : TX(3342)), listed({TX(2613)}), made(SHAPE(903), {Value(true)})}; call(G.ch_6013, undefined, t283345, uint32_t(3)); })})})})});
}
return made(SHAPE(2881), {TX(3025), (truthy(get(p_116352, NM(2266), SITE(190293))) ? TX(16505) : get(p_116352, NM(91), SITE(190292))), ({ const Value t283349 = ({ const Value t283347 = ({ Arr* t283346 = array(2); t283346->push(get(p_116352, NM(2374), SITE(190294))); spread(t283346, get(p_116352, NM(1884), SITE(190295))); Value{t283346}; }); ({ const Value t283348[] = {global(NM(332), SITE(190296))}; invoke(t283347, NM(70), SITE(190297), t283348, uint32_t(1)); }); }); ({ const Value t283350[] = {TX(67)}; invoke(t283349, NM(17), SITE(190298), t283350, uint32_t(1)); }); }), ({ Arr* t283351 = array(2); spread(t283351, ({ const Value t283353 = ({ const Value t283352 = get(p_116352, NM(2254), SITE(190299)); truthy(t283352) ? t283352 : Value(array()); }); ({ const Value t283354[] = {Value(function(w20933, "", 1, {}, 2))}; invoke(t283353, NM(16), SITE(190300), t283354, uint32_t(1)); }); })); spread(t283351, (less(({ Value t283360; t283360 = ({ const Value t283361 = get(p_116352, NM(2254), SITE(190303)); if (t283361.none()) goto L283359; lengthOf(t283361, SITE(190304)); }); L283359: t283360; }), Value(1.0), 1) ? listed({listed({TX(16506), ({ const Value t283355[] = {({ const Value t283356[] = {({ const Value t283357 = get(p_116352, NM(2254), SITE(190301)); ({ const Value t283358[] = {Value(function(w20934, "", 1, {}, 2))}; invoke(t283357, NM(16), SITE(190302), t283358, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t283356, uint32_t(1)); })}; call(G.plus_5835, undefined, t283355, uint32_t(1)); })})}) : Value(array()))); Value{t283351}; }), get(p_116352, NM(2104), SITE(190305)), listed({made(SHAPE(850), {TX(2), ({ const Value t283367 = ({ Value t283363; t283363 = ({ const Value t283366 = ({ const Value t283364 = get(s2_116351, NM(2293), SITE(190306)); ({ const Value t283365[] = {Value((-1.0))}; invoke(t283364, NM(81), SITE(190307), t283365, uint32_t(1)); }); }); if (t283366.none()) goto L283362; get(t283366, NM(174), SITE(190308)); }); L283362: t283363; }); truthy(t283367) ? t283367 : TX(2); }), listed({({ const Value t283368[] = {TX(3342), listed({TX(2613)}), made(SHAPE(903), {Value(true)})}; call(G.ch_6013, undefined, t283368, uint32_t(3)); })})})})});
}
// function 178321
Value w21203(const Call& c) { (void)c;   const Value c2_116978 = c.fn->held_()[0];  Value p_116979 = c[0]; 
(void)({ const Value t285362 = p_116979; ({ const Value t285363[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_116978, NM(174), SITE(192518))), 2.4) < 1.8) ? TX(12229) : TX(12230)), Value(0.0)}; invoke(t285362, NM(171), SITE(192519), t285363, uint32_t(5)); }); });
double u_116980 = Jmod(num(get(c2_116978, NM(174), SITE(192520))), 21.0);
if ((u_116980 < 5.0)) {
{
(void)({ const Value t285364 = p_116979; ({ const Value t285365[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(16820), Value(0.0)}; invoke(t285364, NM(61), SITE(192521), t285365, uint32_t(6)); }); });
}
}
if ((u_116980 < 9.0)) {
{ double n3_116981 = 0.0;
for (; (n3_116981 < 3.0); (n3_116981 = (n3_116981 + 1.0))) {
{
Value f3_116982 = ({ Value t285367 = get(c2_116978, NM(174), SITE(192522)); f379(t285367, 0.4, n3_116981, Value(3.0), undefined); });
(void)({ const Value t285368 = p_116979; ({ const Value t285369[] = {Value((0.14 + (0.02 * std::sin(({ double t285370 = (num(get(c2_116978, NM(174), SITE(192523))) * 2.0); (t285370 + n3_116981); }))))), Value((0.16 + (num(f3_116982) * 0.32))), Value((0.03 + (num(f3_116982) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_116982))))}; invoke(t285368, NM(470), SITE(192524), t285369, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 178357
Value w21210(const Call& c) { (void)c;     Value c2_116991 = c[0]; 
if (truthy(get(get(c2_116991, NM(103), SITE(192578)), NM(4394), SITE(192579)))) {
return undefined;
}
(void)({ const Value t285414 = c2_116991; ({ const Value t285415[] = {TX(1370), Value(function(w21211, "", 1, {c2_116991}, 2))}; invoke(t285414, NM(2445), SITE(192580), t285415, uint32_t(2)); }); });
return undefined;
}
// function 178792
Value w21300(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117134 = c[0]; 
(void)({ const Value t285710 = p2_117134; ({ const Value t285711[] = {TX(16856), TX(4481)}; invoke(t285710, NM(473), SITE(192808), t285711, uint32_t(2)); }); });
(void)({ const Value t285712 = p2_117134; ({ const Value t285713[] = {TX(16857), TX(4481)}; invoke(t285712, NM(473), SITE(192809), t285713, uint32_t(2)); }); });
(void)({ const Value t285714 = p2_117134; ({ const Value t285715[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(16858)}; invoke(t285714, NM(61), SITE(192810), t285715, uint32_t(5)); }); });
(void)({ const Value t285716 = p2_117134; ({ const Value t285717[] = {Value(0.12), Value(0.175), Value(0.012), G.INK11_6103}; invoke(t285716, NM(171), SITE(192811), t285717, uint32_t(4)); }); });
(void)({ const Value t285718 = p2_117134; ({ const Value t285719[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(661), Value(0.014)}; invoke(t285718, NM(275), SITE(192812), t285719, uint32_t(7)); }); });
(void)({ const Value t285720 = p2_117134; ({ const Value t285721[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1913), Value(0.008)}; invoke(t285720, NM(117), SITE(192813), t285721, uint32_t(3)); }); });
return undefined;
}
// state 179409
Value w21373(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_117356 = c[0]; Value s2_117357 = c[1]; Value r4_117358 = c[2]; Value touch3_117359 = c[3]; Value n3_117360 = c[4]; 
Value cold3_117361 = ({ const Value t286259 = ({ const Value t286258 = ({ const Value t286257 = get(get(shop2_117356, NM(779), SITE(193192)), NM(1193), SITE(193193)); truthy(t286257) ? t286257 : get(get(shop2_117356, NM(296), SITE(193194)), NM(1878), SITE(193195)); }); truthy(t286258) ? t286258 : get(get(shop2_117356, NM(678), SITE(193196)), NM(589), SITE(193197)); }); truthy(t286259) ? t286259 : Value(!truthy(get(get(shop2_117356, NM(678), SITE(193198)), NM(1146), SITE(193199)))); }); Value G23_117362 = get(shop2_117356, NM(678), SITE(193200)); Value run9_117363 = get(shop2_117356, NM(563), SITE(193201)); double x_117364 = (truthy(get(G23_117362, NM(148), SITE(193206))) ? ({ Value t286260 = get(G23_117362, NM(2149), SITE(193202)); Jmax(num(t286260), num(add(get(G23_117362, NM(394), SITE(193203)), Value(0.3)))); }) : ({ Value t286261 = add(get(G23_117362, NM(2149), SITE(193204)), Value(0.1)); Jmin(num(t286261), (num(get(G23_117362, NM(166), SITE(193205))) - 0.35)); })); Value lid6_117365 = ({ const bool t286263 = (!truthy(cold3_117361) && !truthy(get(get(shop2_117356, NM(779), SITE(193207)), NM(137), SITE(193208)))); !t286263 ? Value(t286263) : ({ const Value t286262[] = {shop2_117356, Value(x_117364)}; call(G.lidAt_6148, undefined, t286262, uint32_t(2)); }); });
if (truthy(({ const Value t286264 = run9_117363; !truthy(t286264) ? t286264 : Value(!truthy(get(get(shop2_117356, NM(296), SITE(193209)), NM(1878), SITE(193210)))); }))) {
(void)({ const double t286265 = 1.0; set(get(shop2_117356, NM(296), SITE(193211)), NM(1878), Value(t286265), SITE(193212)); t286265; });
}
if ((equal(({ Value t286267; t286267 = ({ const Value t286268 = run9_117363; if (t286268.none()) goto L286266; get(t286268, NM(80), SITE(193213)); }); L286266: t286267; }), TX(3020)) && ({ Value t286269 = get(run9_117363, NM(125), SITE(193214)); less(t286269, Value((num(get(run9_117363, NM(85), SITE(193215))) - 0.5)), 1); }))) {
(void)({ const double t286270 = 0.0; set(get(shop2_117356, NM(296), SITE(193216)), NM(1878), Value(t286270), SITE(193217)); t286270; });
}
return made(SHAPE(2940), {(equal(r4_117358, TX(16941)) ? TX(4260) : (truthy(({ const Value t286271 = lid6_117365; !truthy(t286271) ? t286271 : Value(!truthy(run9_117363)); })) ? TX(1566) : TX(4260))), ({ const Value t286273 = lid6_117365; !truthy(t286273) ? t286273 : ({ Arr* t286272 = array(2); t286272->push(Value(x_117364)); spread(t286272, lid6_117365); Value{t286272}; }); }), Value((less(({ const Value t286274[] = {TX(4260)}; call(touch3_117359, undefined, t286274, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t286275[] = {TX(1370)}; call(touch3_117359, undefined, t286275, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t286276[] = {TX(4258)}; call(touch3_117359, undefined, t286276, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t286277[] = {TX(4250)}; call(touch3_117359, undefined, t286277, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t286278[] = {TX(16942)}; call(n3_117360, undefined, t286278, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t286279[] = {TX(16943)}; call(n3_117360, undefined, t286279, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t286280[] = {TX(16942)}; call(touch3_117359, undefined, t286280, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t286281[] = {TX(16943)}; call(touch3_117359, undefined, t286281, uint32_t(1)); })) / 4.0)))), Value((equal(r4_117358, TX(9)) || (less(({ const Value t286282[] = {TX(4253)}; call(touch3_117359, undefined, t286282, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t286283[] = {TX(4253)}; call(n3_117360, undefined, t286283, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r4_117358, TX(1952))), (equal(r4_117358, TX(529)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r4_117358, TX(12350))), Value(equal(r4_117358, TX(16941))), Value(equal(r4_117358, TX(16944))), Value(less(({ const Value t286284[] = {TX(16945)}; call(touch3_117359, undefined, t286284, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r4_117358, TX(16944))), Value(equal(r4_117358, TX(4214))), Value(equal(r4_117358, TX(16946))), Value(equal(r4_117358, TX(3295))), Value(0.0)});
}
// function 180408
Value w21543(const Call& c) { (void)c;   const Value p_117661 = c.fn->held_()[0];  const Value t287127 = listOf(c[0]); Value c2_117669 = element(t287127, 0.0); Value a2_117670 = element(t287127, 1.0); Value b_117671 = element(t287127, 2.0); Value q2_117672 = element(t287127, 3.0); 
return ({ const Value t287128 = p_117661; ({ const Value t287129[] = {q2_117672, a2_117670, b_117671, Value(0.075), c2_117669}; invoke(t287128, NM(174), SITE(193875), t287129, uint32_t(5)); }); });
}
// function 181778
Value w21740(const Call& c) { (void)c;     Value a3_118196 = c[0]; Value b_118197 = c[1]; 
return (({ Value t288691 = element(b_118197, 0.0); less(t288691, element(a3_118196, 0.0), 1); }) ? b_118197 : a3_118196);
}
// rgb11 182388
Value w21795(const Call& c) { (void)c;     Value c2_118323 = c[0]; 
return ({ const Value t288922 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t288923[] = {Value(function(w21796, "", 1, {c2_118323}, 2))}; invoke(t288922, NM(16), SITE(195003), t288923, uint32_t(1)); }); });
}
// hose 182426
Value w21800(const Call& c) { (void)c;     Value m3_118344 = c[0]; Value to2_118345 = c[1]; Value y_118346 = c[2]; Value col_118347 = c[3]; 
return Value(function(w21801, "", 1, {m3_118344, col_118347, to2_118345, y_118346}, 2));
}
// function 183525
Value w21908(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118636 = c[0]; 
return ({ const Value t289553[] = {p3_118636, Value(0.17), TX(4069)}; call(G.spanner_2463, undefined, t289553, uint32_t(3)); });
}
// paint 184755
Value w22099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_119127 = c[0]; Value w_119128 = c[1]; Value h4_119129 = c[2]; Value t291309 = c[3]; if (t291309.undef()) t291309 = Value(1.0); Value d_119130 = t291309; 
(void)({ const Value t291310 = self; ({ const Value t291311[] = {w_119128, h4_119129}; invoke(t291310, NM(4309), SITE(197198), t291311, uint32_t(2)); }); });
Value V5_119131 = get(self, NM(806), SITE(197199)); Value P15_119132 = get(self, NM(142), SITE(197200)); Value k_119133 = get(V5_119131, NM(152), SITE(197201)); Value run9_119134 = get(self, NM(563), SITE(197202)); Value tell2_119135 = get(self, NM(2356), SITE(197203)); Value cam_119136 = get(self, NM(1464), SITE(197204)); Value z_119137 = get(cam_119136, NM(522), SITE(197205)); double ox_119138 = ({ double t291312 = (num(w_119128) / 2.0); (t291312 - (num(get(cam_119136, NM(7), SITE(197206))) * num(z_119137))); }); double oy_119139 = ({ double t291313 = (num(h4_119129) / 2.0); (t291313 - (num(get(cam_119136, NM(8), SITE(197207))) * num(z_119137))); }); Value s2_119140 = ({ const Value t291314 = self; invoke(t291314, NM(754), SITE(197208), nullptr, uint32_t(0)); }); Value G23_119141 = get(self, NM(678), SITE(197209)); bool rudy_119142 = equal(get(self, NM(647), SITE(197210)), TX(3159)); Value R6_119143 = ({ Value t291315 = G.PLACE5_6283; element(t291315, get(self, NM(647), SITE(197211))); }); bool marta_119144 = equal(get(self, NM(647), SITE(197212)), TX(3161)); Value a2_119145 = (truthy(run9_119134) ? ({ const Value t291316 = run9_119134; ({ const Value t291317[] = {get(run9_119134, NM(125), SITE(197213))}; invoke(t291316, NM(81), SITE(197214), t291317, uint32_t(1)); }); }) : ({ const Value t291318 = self; ({ const Value t291319[] = {(truthy(tell2_119135) ? ({ const Value t291320 = tell2_119135; ({ const Value t291321[] = {get(tell2_119135, NM(174), SITE(197215))}; invoke(t291320, NM(81), SITE(197216), t291321, uint32_t(1)); }); }) : Value(object()))}; invoke(t291318, NM(4455), SITE(197217), t291319, uint32_t(1)); }); })); bool busy3_119146 = !!truthy(run9_119134);
(void)({ const Value t291322 = global(NM(50), SITE(197218)); ({ const Value t291323[] = {s2_119140, get(a2_119145, NM(76), SITE(197219))}; invoke(t291322, NM(55), SITE(197220), t291323, uint32_t(2)); }); });
(void)({ const Value t291324 = get(a2_119145, NM(1577), SITE(197221)); set(s2_119140, NM(1577), t291324, SITE(197222)); t291324; });
(void)({ const Value t291325 = s2_119140; set(self, NM(76), t291325, SITE(197223)); t291325; });
(void)({ const Value t291326 = z_119137; set(G.Pen2_2429, NM(522), t291326, SITE(197224)); t291326; });
Value part3_119147 = get(get(self, NM(779), SITE(197225)), NM(137), SITE(197226)); Value car3_119148 = ({ Obj* t291327 = object(3); copyInto(t291327, (truthy(({ const bool t291330 = !busy3_119146; !t291330 ? Value(t291330) : part3_119147; })) ? (truthy(({ const Value t291328 = listed({TX(3028), TX(3029)}); ({ const Value t291329[] = {part3_119147}; invoke(t291328, NM(443), SITE(197228), t291329, uint32_t(1)); }); })) ? made(SHAPE(1128), {Value(1.0)}) : made(SHAPE(8), {Value((truthy(get(G23_119141, NM(1146), SITE(197227))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t291327, (truthy(({ Value t291332; t291332 = ({ const Value t291333 = tell2_119135; if (t291333.none()) goto L291331; get(t291333, NM(145), SITE(197230)); }); L291331: t291332; })) ? made(SHAPE(8), {get(tell2_119135, NM(145), SITE(197229))}) : Value(0.0))); copyInto(t291327, get(a2_119145, NM(1146), SITE(197231))); Value{t291327}; }); double up6_119149 = ({ Value t291341 = ({ const Value t291334 = get(car3_119148, NM(145), SITE(197232)); truthy(t291334) ? t291334 : Value(0.0); }); Jmax(num(t291341), num(({ const Value t291340 = ({ Value t291336; t291336 = ({ const Value t291337 = R6_119143; if (t291337.none()) goto L291335; const Value t291338 = get(t291337, NM(698), SITE(197233)); if (t291338.none()) goto L291335; ({ const Value t291339[] = {G23_119141}; call(t291338, t291337, t291339, uint32_t(1)); }); }); L291335: t291336; }); truthy(t291340) ? t291340 : Value(0.0); }))); }); Value B14_119150 = get(V5_119131, NM(456), SITE(197234)); Value p_119151 = ({ const Value t291342[] = {x_119127, k_119133}; construct(G.Pen2_2429, t291342, uint32_t(2)); }); Value X_119152 = get(V5_119131, NM(481), SITE(197235));
(void)({ const double t291343 = up6_119149; set(car3_119148, NM(145), Value(t291343), SITE(197236)); t291343; });
(void)({ const Value t291344 = made(SHAPE(3035), {get(a2_119145, NM(621), SITE(197237)), get(a2_119145, NM(1253), SITE(197238))}); set(s2_119140, NM(1146), t291344, SITE(197239)); t291344; });
Value april_119153 = get(s2_119140, NM(2411), SITE(197240)); Value plain12_119154 = ({ const Value t291346 = april_119153; !truthy(t291346) ? t291346 : ({ const Value t291345[] = {x_119127}; call(G.readable_6376, undefined, t291345, uint32_t(1)); }); });
(void)({ const Value t291347 = x_119127; invoke(t291347, NM(35), SITE(197241), nullptr, uint32_t(0)); });
if (truthy(april_119153)) {
{
(void)({ const Value t291348 = x_119127; ({ const Value t291349[] = {w_119128, Value(0.0)}; invoke(t291348, NM(187), SITE(197242), t291349, uint32_t(2)); }); });
(void)({ const Value t291350 = x_119127; ({ const Value t291351[] = {Value((-1.0)), Value(1.0)}; invoke(t291350, NM(188), SITE(197243), t291351, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_119145, NM(2217), SITE(197244)))) {
(void)({ const Value t291352 = self; ({ const Value t291353[] = {x_119127, w_119128, h4_119129, d_119130, z_119137, Value(ox_119138), Value(oy_119139), s2_119140, a2_119145}; invoke(t291352, NM(757), SITE(197245), t291353, uint32_t(9)); }); });
}
if (!equal(z_119137, Value(1.0))) {
{
(void)({ const Value t291354 = x_119127; ({ const Value t291355[] = {Value(ox_119138), Value(oy_119139)}; invoke(t291354, NM(187), SITE(197246), t291355, uint32_t(2)); }); });
(void)({ const Value t291356 = x_119127; ({ const Value t291357[] = {z_119137, z_119137}; invoke(t291356, NM(188), SITE(197247), t291357, uint32_t(2)); }); });
}
}
Value live3_119155 = get(({ const Value t291358 = R6_119143; truthy(t291358) ? t291358 : (rudy_119142 ? G.shoprudy_exports_6036 : G.shopmarta_exports_6056); }), NM(4456), SITE(197248)); Value c2_119156 = made(SHAPE(3036), {x_119127, V5_119131, P15_119132, p_119151, get(self, NM(174), SITE(197249)), s2_119140, X_119152, get(self, NM(1717), SITE(197250)), G23_119141, run9_119134, Value(up6_119149), a2_119145, self, Value(function(w22100, "hang", 2, {P15_119132, p_119151, X_119152, B14_119150, k_119133}, 2))});
(void)({ Value t291360 = get(self, NM(1717), SITE(197252)); ({ const Value t291359 = get(self, NM(174), SITE(197251)); set(t291360, NM(507), t291359, SITE(197253)); t291359; }); });
(void)({ Value t291362 = get(get(self, NM(1717), SITE(197257)), NM(296), SITE(197258)); ({ const Value t291361 = get(get(get(self, NM(1717), SITE(197254)), NM(296), SITE(197255)), NM(481), SITE(197256)); set(t291362, NM(481), t291361, SITE(197259)); t291361; }); });
if (marta_119144) {
(void)({ Value t291364 = get(self, NM(1717), SITE(197261)); ({ const Value t291363 = get(V5_119131, NM(331), SITE(197260)); set(t291364, NM(331), t291363, SITE(197262)); t291363; }); });
}
(void)f22101(TX(1535), a2_119145, live3_119155, run9_119134, marta_119144, c2_119156);
if (truthy(get(a2_119145, NM(2217), SITE(197263)))) {
(void)({ const Value t291365 = a2_119145; ({ const Value t291366[] = {x_119127, V5_119131, X_119152, w_119128, h4_119129, get(self, NM(174), SITE(197264)), ({ Value t291367 = G.LOOKS6_6329; element(t291367, get(self, NM(647), SITE(197265))); })}; invoke(t291365, NM(2217), SITE(197266), t291366, uint32_t(7)); }); });
} else {
(void)({ const Value t291368 = self; ({ const Value t291369[] = {c2_119156, TX(1535)}; invoke(t291368, NM(3830), SITE(197267), t291369, uint32_t(2)); }); });
}
Value floor9_119158 = Value(function(w22102, "floor9", 1, {p_119151, X_119152, V5_119131}, 2));
if (((rudy_119142 && !truthy(get(a2_119145, NM(2217), SITE(197268)))) && !(less(get(s2_119140, NM(633), SITE(197269)), Value(6.6), 1) && less(get(s2_119140, NM(633), SITE(197270)), Value(19.0), 0)))) {
{
(void)({ const Value t291370 = TX(17326); set(x_119127, NM(27), t291370, SITE(197271)); t291370; });
(void)({ const Value t291371 = x_119127; ({ const Value t291372[] = {Value(0.0), Value(0.0), w_119128, get(V5_119131, NM(8), SITE(197272))}; invoke(t291371, NM(46), SITE(197273), t291372, uint32_t(4)); }); });
}
}
if ((rudy_119142 && !truthy(get(a2_119145, NM(2217), SITE(197274))))) {
{
const Value t291374 = listOf(({ const Value t291373[] = {get(self, NM(174), SITE(197275)), s2_119140}; call(G.lampOf2_6053, undefined, t291373, uint32_t(2)); })); Value la_119170 = element(t291374, 0.0); Value lb_119171 = element(t291374, 1.0); double dk_119172 = (0.24 * (1.0 - (num(add(la_119170, lb_119171)) / 2.0)));
if ((dk_119172 > 0.01)) {
{
(void)({ const Value t291375 = glue({TX(17327), Value(dk_119172), TX(22)}); set(x_119127, NM(27), t291375, SITE(197276)); t291375; });
(void)({ const Value t291376 = x_119127; ({ const Value t291377[] = {Value(0.0), Value(0.0), w_119128, h4_119129}; invoke(t291376, NM(46), SITE(197277), t291377, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_119145, NM(621), SITE(197278)))) {
(void)({ const Value t291378 = p_119151; ({ const Value t291379[] = {({ const Value t291380[] = {element(get(P15_119132, NM(621), SITE(197279)), 0.0)}; call(X_119152, undefined, t291380, uint32_t(1)); }), get(V5_119131, NM(8), SITE(197280)), Value(function(w22104, "", 1, {P15_119132}, 2))}; invoke(t291378, NM(81), SITE(197281), t291379, uint32_t(3)); }); });
} else {
(void)({ const Value t291381 = p_119151; ({ const Value t291382[] = {({ const Value t291383[] = {element(get(P15_119132, NM(621), SITE(197282)), 0.0)}; call(X_119152, undefined, t291383, uint32_t(1)); }), get(V5_119131, NM(8), SITE(197283)), Value(function(w22105, "", 1, {P15_119132}, 2))}; invoke(t291381, NM(81), SITE(197284), t291382, uint32_t(3)); }); });
}
(void)f22101(TX(2765), a2_119145, live3_119155, run9_119134, marta_119144, c2_119156);
}
}
if (truthy(get(a2_119145, NM(4424), SITE(197285)))) {
for (Walk t291384(get(a2_119145, NM(4424), SITE(197286))); t291384.next();) { const Value t291385 = listOf(t291384.now()); Value m3_119175 = element(t291385, 0.0); Value dir_119176 = element(t291385, 1.0); Value side8_119177 = element(t291385, 2.0); Value wet7_119178 = element(t291385, 3.0);
(void)({ Value t291388 = ({ const Value t291386[] = {m3_119175}; call(X_119152, undefined, t291386, uint32_t(1)); }); f5475(x_119127, t291388, ({ Value t291387 = get(V5_119131, NM(8), SITE(197287)); (num(t291387) - ((truthy(side8_119177) ? 0.1 : 0.17) * num(k_119133))); }), k_119133, dir_119176, wet7_119178, undefined); });
}
}
(void)f22101(TX(2606), a2_119145, live3_119155, run9_119134, marta_119144, c2_119156);
(void)f22101(TX(272), a2_119145, live3_119155, run9_119134, marta_119144, c2_119156);
Value men_119160 = ({ const Value t291394 = ({ Arr* t291389 = array(2); spread(t291389, ({ const Value t291390 = get(a2_119145, NM(2426), SITE(197288)); truthy(t291390) ? t291390 : Value(array()); })); t291389->push(((({ Value t291393 = get(a2_119145, NM(2428), SITE(197291)); equal(t291393, ({ 0.0; undefined; })); }) && !busy3_119146) ? ({ const Value t291391 = self; ({ const Value t291392[] = {s2_119140}; invoke(t291391, NM(2971), SITE(197289), t291392, uint32_t(1)); }); }) : get(a2_119145, NM(2428), SITE(197290)))); Value{t291389}; }); ({ const Value t291395[] = {global(NM(332), SITE(197292))}; invoke(t291394, NM(70), SITE(197293), t291395, uint32_t(1)); }); });
(void)({ const Value t291396 = men_119160; set(self, NM(2426), t291396, SITE(197294)); t291396; });
if (truthy(({ Value t291398; t291398 = ({ const Value t291399 = run9_119134; if (t291399.none()) goto L291397; get(t291399, NM(1520), SITE(197295)); }); L291397: t291398; }))) {
{
for (Walk t291400(men_119160); t291400.next();) { Value m3_119179 = t291400.now();
if (({ Value t291401 = get(m3_119179, NM(425), SITE(197296)); equal(t291401, get(self, NM(647), SITE(197297))); })) {
(void)({ const Value t291402 = get(run9_119134, NM(1520), SITE(197298)); set(m3_119179, NM(256), t291402, SITE(197299)); t291402; });
}
}
}
}
for (Walk t291403(({ const Value t291404 = get(a2_119145, NM(568), SITE(197300)); truthy(t291404) ? t291404 : Value(array()); })); t291403.next();) { Value f3_119180 = t291403.now();
(void)f22103(f3_119180, p_119151, X_119152, V5_119131, marta_119144, k_119133);
}
for (Walk t291405(men_119160); t291405.next();) { Value m3_119181 = t291405.now();
if (truthy(({ const Value t291406 = get(m3_119181, NM(522), SITE(197301)); !truthy(t291406) ? t291406 : Value(!truthy(get(m3_119181, NM(446), SITE(197302)))); }))) {
(void)({ const Value t291407 = self; ({ const Value t291408[] = {x_119127, m3_119181, s2_119140}; invoke(t291407, NM(1614), SITE(197303), t291408, uint32_t(3)); }); });
}
}
for (Walk t291409(({ const Value t291410 = get(a2_119145, NM(158), SITE(197304)); truthy(t291410) ? t291410 : Value(array()); })); t291409.next();) { Value f3_119182 = t291409.now();
(void)f22103(f3_119182, p_119151, X_119152, V5_119131, marta_119144, k_119133);
}
Value nocar_119161 = ({ const Value t291414 = ({ Value t291412; t291412 = ({ const Value t291413 = R6_119143; if (t291413.none()) goto L291411; get(t291413, NM(2466), SITE(197305)); }); L291411: t291412; }); truthy(t291414) ? t291414 : get(a2_119145, NM(2466), SITE(197306)); });
if (!truthy(nocar_119161)) {
(void)({ Value t291419 = ({ const Value t291415[] = {({ double t291418 = (num(({ Value t291416 = get(G23_119141, NM(394), SITE(197307)); add(t291416, get(G23_119141, NM(166), SITE(197308))); })) / 2.0); add(Value(t291418), ({ const Value t291417 = get(car3_119148, NM(482), SITE(197309)); truthy(t291417) ? t291417 : Value(0.0); })); })}; call(X_119152, undefined, t291415, uint32_t(1)); }); double t291420 = (num(get(V5_119131, NM(8), SITE(197310))) - 1.0); double t291421 = ((num(get(G23_119141, NM(85), SITE(197311))) * (0.56 + (0.06 * up6_119149))) * num(k_119133)); double t291422 = ((0.12 + (0.05 * up6_119149)) * num(k_119133)); f2046(x_119127, t291419, Value(t291420), Value(t291421), Value(t291422), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_119149 * 0.9))))); });
}
if (truthy(({ const bool t291423 = marta_119144; !t291423 ? Value(t291423) : get(a2_119145, NM(898), SITE(197312)); }))) {
(void)f22102(Value(function(w22106, "", 1, {G23_119141, Value(up6_119149)}, 2)), p_119151, X_119152, V5_119131);
}
(void)({ Value t291425; t291425 = ({ const Value t291426 = R6_119143; if (t291426.none()) goto L291424; const Value t291427 = get(t291426, NM(898), SITE(197313)); if (t291427.none()) goto L291424; ({ const Value t291428[] = {floor9_119158, G23_119141, Value(up6_119149), Value(false), P15_119132, s2_119140}; call(t291427, t291426, t291428, uint32_t(6)); }); }); L291424: t291425; });
for (Walk t291429(({ const Value t291430 = get(a2_119145, NM(433), SITE(197314)); truthy(t291430) ? t291430 : Value(array()); })); t291429.next();) { Value f3_119184 = t291429.now();
(void)f22102(f3_119184, p_119151, X_119152, V5_119131);
}
for (Walk t291431(({ const Value t291432 = get(a2_119145, NM(58), SITE(197315)); truthy(t291432) ? t291432 : Value(array()); })); t291431.next();) { Value f3_119185 = t291431.now();
(void)f22102(f3_119185, p_119151, X_119152, V5_119131);
}
for (Walk t291433(({ const Value t291434 = get(a2_119145, NM(1507), SITE(197316)); truthy(t291434) ? t291434 : Value(array()); })); t291433.next();) { Value f3_119186 = t291433.now();
(void)f22102(f3_119186, p_119151, X_119152, V5_119131);
}
for (Walk t291435(men_119160); t291435.next();) { Value m3_119187 = t291435.now();
if (truthy(({ const bool t291437 = !truthy(get(m3_119187, NM(522), SITE(197317))); !t291437 ? Value(t291437) : ({ const bool t291436 = less(get(m3_119187, NM(8), SITE(197318)), Value((-0.1)), 0); t291436 ? Value(t291436) : get(m3_119187, NM(176), SITE(197319)); }); }))) {
(void)({ const Value t291438 = self; ({ const Value t291439[] = {x_119127, m3_119187, s2_119140}; invoke(t291438, NM(1614), SITE(197320), t291439, uint32_t(3)); }); });
}
}
if (truthy(get(a2_119145, NM(621), SITE(197321)))) {
for (Walk t291440(({ const Value t291441 = get(a2_119145, NM(176), SITE(197322)); truthy(t291441) ? t291441 : Value(array()); })); t291440.next();) { Value f3_119188 = t291440.now();
(void)f22102(f3_119188, p_119151, X_119152, V5_119131);
}
} else {
for (Walk t291442(({ const Value t291443 = get(a2_119145, NM(176), SITE(197323)); truthy(t291443) ? t291443 : Value(array()); })); t291442.next();) { Value f3_119189 = t291442.now();
(void)f22102(f3_119189, p_119151, X_119152, V5_119131);
}
}
if (!truthy(nocar_119161)) {
{
(void)({ const Value t291444 = get(self, NM(1146), SITE(197324)); ({ const Value t291445[] = {x_119127, V5_119131, ({ Obj* t291446 = object(2); copyInto(t291446, car3_119148); t291446->put(NM(470), ({ Value t291448; t291448 = ({ const Value t291449 = get(a2_119145, NM(913), SITE(197325)); if (t291449.none()) goto L291447; get(t291449, NM(60), SITE(197326)); }); L291447: t291448; })); Value{t291446}; })}; invoke(t291444, NM(451), SITE(197327), t291445, uint32_t(3)); }); });
if (truthy(({ Value t291451; t291451 = ({ const Value t291452 = R6_119143; if (t291452.none()) goto L291450; get(t291452, NM(1851), SITE(197328)); }); L291450: t291451; }))) {
{
if ((up6_119149 > 0.02)) {
(void)f22102(Value(function(w22107, "", 1, {R6_119143, G23_119141, Value(up6_119149), a2_119145}, 2)), p_119151, X_119152, V5_119131);
}
}
} else {
if ((((up6_119149 > 0.02) && (!truthy(get(a2_119145, NM(898), SITE(197329))) || ((!marta_119144 && !truthy(({ Value t291454; t291454 = ({ const Value t291455 = R6_119143; if (t291455.none()) goto L291453; get(t291455, NM(898), SITE(197330)); }); L291453: t291454; }))) && !rudy_119142))) && equal(get(G23_119141, NM(83), SITE(197331)), TX(776)))) {
(void)f22102(Value(function(w22108, "", 1, {G23_119141, Value(up6_119149)}, 2)), p_119151, X_119152, V5_119131);
} else {
if (((up6_119149 > 0.02) && (!truthy(get(a2_119145, NM(898), SITE(197332))) || ((!marta_119144 && !truthy(({ Value t291457; t291457 = ({ const Value t291458 = R6_119143; if (t291458.none()) goto L291456; get(t291458, NM(898), SITE(197333)); }); L291456: t291457; }))) && !rudy_119142)))) {
(void)f22102(Value(function(w22110, "", 1, {G23_119141, Value(up6_119149)}, 2)), p_119151, X_119152, V5_119131);
} else {
if (((rudy_119142 && (up6_119149 > 0.02)) && equal(get(G23_119141, NM(83), SITE(197334)), TX(776)))) {
(void)f22102(Value(function(w22112, "", 1, {G23_119141, Value(up6_119149)}, 2)), p_119151, X_119152, V5_119131);
} else {
if ((rudy_119142 && (up6_119149 > 0.02))) {
(void)f22102(Value(function(w22114, "", 1, {G23_119141, Value(up6_119149)}, 2)), p_119151, X_119152, V5_119131);
}
}
}
}
}
if (truthy(({ const bool t291459 = marta_119144; !t291459 ? Value(t291459) : get(a2_119145, NM(898), SITE(197335)); }))) {
(void)f22102(Value(function(w22116, "", 1, {G23_119141, Value(up6_119149)}, 2)), p_119151, X_119152, V5_119131);
}
}
}
(void)({ Value t291461; t291461 = ({ const Value t291462 = R6_119143; if (t291462.none()) goto L291460; const Value t291463 = get(t291462, NM(898), SITE(197336)); if (t291463.none()) goto L291460; ({ const Value t291464[] = {floor9_119158, G23_119141, Value(up6_119149), Value(true), P15_119132, s2_119140}; call(t291463, t291462, t291464, uint32_t(6)); }); }); L291460: t291461; });
if (((!truthy(nocar_119161) && equal(get(G23_119141, NM(83), SITE(197337)), TX(776))) && !(up6_119149 > 0.02))) {
(void)f22102(Value(function(w22117, "", 1, {G23_119141, car3_119148, self}, 2)), p_119151, X_119152, V5_119131);
}
if (truthy(({ const Value t291465 = get(s2_119140, NM(4453), SITE(197338)); !truthy(t291465) ? t291465 : Value(!busy3_119146); }))) {
(void)({ const Value t291466 = p_119151; ({ const Value t291467[] = {({ const Value t291468[] = {Value((num(get(get(self, NM(678), SITE(197339)), NM(186), SITE(197340))) - 0.3))}; call(X_119152, undefined, t291468, uint32_t(1)); }), Value(({ Value t291469 = get(V5_119131, NM(8), SITE(197341)); (num(t291469) - (num(add(get(G23_119141, NM(227), SITE(197342)), Value(up6_119149))) * num(k_119133))); })), Value(function(w22118, "", 1, {s2_119140, self}, 2))}; invoke(t291466, NM(81), SITE(197343), t291467, uint32_t(3)); }); });
}
if (truthy(get(a2_119145, NM(2448), SITE(197344)))) {
(void)({ const Value t291470 = self; ({ const Value t291471[] = {p_119151, V5_119131, G23_119141, Value(rudy_119142), R6_119143}; invoke(t291470, NM(2448), SITE(197345), t291471, uint32_t(5)); }); });
}
(void)f22101(TX(132), a2_119145, live3_119155, run9_119134, marta_119144, c2_119156);
if (truthy(({ Value t291473; t291473 = ({ const Value t291474 = get(a2_119145, NM(913), SITE(197346)); if (t291474.none()) goto L291472; get(t291474, NM(60), SITE(197347)); }); L291472: t291473; }))) {
{
Value f3_119206 = get(get(a2_119145, NM(913), SITE(197348)), NM(60), SITE(197349)); const Value t291477 = listOf(listed({({ const Value t291475[] = {get(get(a2_119145, NM(913), SITE(197350)), NM(7), SITE(197351))}; call(X_119152, undefined, t291475, uint32_t(1)); }), Value(({ Value t291476 = get(V5_119131, NM(8), SITE(197352)); (num(t291476) - (num(get(get(a2_119145, NM(913), SITE(197353)), NM(8), SITE(197354))) * num(k_119133))); }))})); Value wx_119207 = element(t291477, 0.0); Value wy_119208 = element(t291477, 1.0);
(void)({ const Value t291478 = glue({TX(507), Value((0.42 * num(f3_119206))), TX(22)}); set(x_119127, NM(27), t291478, SITE(197355)); t291478; });
(void)({ const Value t291479 = x_119127; ({ const Value t291480[] = {Value(0.0), Value(0.0), w_119128, h4_119129}; invoke(t291479, NM(46), SITE(197356), t291480, uint32_t(4)); }); });
(void)({ const Value t291481 = x_119127; invoke(t291481, NM(35), SITE(197357), nullptr, uint32_t(0)); });
(void)({ const Value t291482 = TX(751); set(x_119127, NM(468), t291482, SITE(197358)); t291482; });
(void)({ double t291483 = (2.9 * num(k_119133)); double t291484 = (2.1 * num(k_119133)); Value t291485 = listed({Value(120.0), Value(170.0), Value(255.0)}); f2046(x_119127, wx_119207, wy_119208, Value(t291483), Value(t291484), t291485, Value((0.42 * num(f3_119206)))); });
(void)({ Value t291486 = get(V5_119131, NM(8), SITE(197359)); double t291487 = (1.7 * num(k_119133)); double t291488 = (0.16 * num(k_119133)); Value t291489 = listed({Value(190.0), Value(216.0), Value(255.0)}); f2046(x_119127, wx_119207, t291486, Value(t291487), Value(t291488), t291489, Value((0.5 * num(f3_119206)))); });
(void)({ double t291490 = (0.5 * num(k_119133)); double t291491 = (0.5 * num(k_119133)); f2046(x_119127, wx_119207, wy_119208, Value(t291490), Value(t291491), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_119206); });
(void)({ double t291492 = (0.13 * num(k_119133)); double t291493 = (0.13 * num(k_119133)); f2046(x_119127, wx_119207, wy_119208, Value(t291492), Value(t291493), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t291494 = x_119127; invoke(t291494, NM(40), SITE(197360), nullptr, uint32_t(0)); });
{ double n3_119209 = 0.0;
for (; (n3_119209 < 3.0); (n3_119209 = (n3_119209 + 1.0))) {
{
Value u_119210 = ({ Value t291496 = get(self, NM(174), SITE(197361)); f379(t291496, 0.7, n3_119209, Value(3.0), undefined); });
(void)({ Value t291498 = add(wx_119207, Value(((0.1 * std::sin(({ double t291497 = (num(u_119210) * 7.0); (t291497 + n3_119209); }))) * num(k_119133)))); double t291499 = (num(wy_119208) - ((num(u_119210) * 0.9) * num(k_119133))); double t291500 = ((0.08 + (0.2 * num(u_119210))) * num(k_119133)); double t291501 = ((0.08 + (0.2 * num(u_119210))) * num(k_119133)); Value t291502 = listed({Value(190.0), Value(206.0), Value(222.0)}); f2046(x_119127, t291498, Value(t291499), Value(t291500), Value(t291501), t291502, Value((0.16 * (1.0 - num(u_119210))))); });
}
} }
}
}
(void)({ Value t291504; t291504 = ({ const Value t291505 = a2_119145; const Value t291506 = get(t291505, NM(1180), SITE(197362)); if (t291506.none()) goto L291503; ({ const Value t291507[] = {x_119127, V5_119131, X_119152}; call(t291506, t291505, t291507, uint32_t(3)); }); }); L291503: t291504; });
for (Walk t291508(({ const Value t291509 = get(a2_119145, NM(149), SITE(197363)); truthy(t291509) ? t291509 : Value(array()); })); t291508.next();) { Value f3_119211 = t291508.now();
(void)f22102(f3_119211, p_119151, X_119152, V5_119131);
}
for (Walk t291510(men_119160); t291510.next();) { Value m3_119212 = t291510.now();
if (((!truthy(get(m3_119212, NM(522), SITE(197364))) && !less(get(m3_119212, NM(8), SITE(197365)), Value((-0.1)), 0)) && !truthy(get(m3_119212, NM(176), SITE(197366))))) {
(void)({ const Value t291511 = self; ({ const Value t291512[] = {x_119127, m3_119212, s2_119140}; invoke(t291511, NM(1614), SITE(197367), t291512, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_119145, NM(2217), SITE(197368)))) {
(void)({ const Value t291513 = self; ({ const Value t291514[] = {c2_119156, TX(132)}; invoke(t291513, NM(3830), SITE(197369), t291514, uint32_t(2)); }); });
}
if (truthy(get(a2_119145, NM(499), SITE(197370)))) {
(void)({ const Value t291515 = self; ({ const Value t291516[] = {x_119127, V5_119131, get(a2_119145, NM(499), SITE(197371))}; invoke(t291515, NM(499), SITE(197372), t291516, uint32_t(3)); }); });
}
if (truthy(get(a2_119145, NM(2479), SITE(197373)))) {
{
const Value t291517 = listOf(get(a2_119145, NM(2479), SITE(197374))); Value q2_119213 = element(t291517, 0.0); Value b_119214 = element(t291517, 1.0); Value e_119215 = element(t291517, 2.0); Value f3_119216 = element(t291517, 3.0);
(void)({ const Value t291518 = TX(376); set(x_119127, NM(289), t291518, SITE(197375)); t291518; });
(void)({ const double t291519 = Jmax(1.0, (0.012 * num(k_119133))); set(x_119127, NM(290), Value(t291519), SITE(197376)); t291519; });
(void)({ const Value t291520 = x_119127; invoke(t291520, NM(119), SITE(197377), nullptr, uint32_t(0)); });
(void)({ const Value t291521 = x_119127; ({ const Value t291522[] = {({ const Value t291523[] = {q2_119213}; call(X_119152, undefined, t291523, uint32_t(1)); }), Value(({ Value t291524 = get(V5_119131, NM(8), SITE(197378)); (num(t291524) - (num(b_119214) * num(k_119133))); }))}; invoke(t291521, NM(326), SITE(197379), t291522, uint32_t(2)); }); });
(void)({ const Value t291525 = x_119127; ({ const Value t291526[] = {({ const Value t291527[] = {Value((num(add(q2_119213, e_119215)) / 2.0))}; call(X_119152, undefined, t291527, uint32_t(1)); }), Value(({ double t291529 = ({ Value t291528 = get(V5_119131, NM(8), SITE(197380)); (num(t291528) - (Jmin(num(b_119214), num(f3_119216)) * num(k_119133))); }); (t291529 + (0.4 * num(k_119133))); })), ({ const Value t291530[] = {e_119215}; call(X_119152, undefined, t291530, uint32_t(1)); }), Value(({ Value t291531 = get(V5_119131, NM(8), SITE(197381)); (num(t291531) - (num(f3_119216) * num(k_119133))); }))}; invoke(t291525, NM(327), SITE(197382), t291526, uint32_t(4)); }); });
(void)({ const Value t291532 = x_119127; invoke(t291532, NM(291), SITE(197383), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_119145, NM(522), SITE(197384)))) {
{ double n3_119217 = 0.0;
for (; (n3_119217 < 2.0); (n3_119217 = (n3_119217 + 1.0))) {
{
const Value t291535 = listOf(({ Value t291534 = get(self, NM(174), SITE(197385)); f380(t291534, Value(0.5), Value(n3_119217), Value(3.0)); })); Value f3_119218 = element(t291535, 0.0);
(void)({ const Value t291536 = p_119151; ({ const Value t291537[] = {({ const Value t291538[] = {({ Value t291539 = element(get(a2_119145, NM(522), SITE(197386)), 0.0); add(t291539, Value((num(f3_119218) * 0.2))); })}; call(X_119152, undefined, t291538, uint32_t(1)); }), Value(({ Value t291541 = get(V5_119131, NM(8), SITE(197387)); (num(t291541) - (num(({ Value t291540 = element(get(a2_119145, NM(522), SITE(197388)), 1.0); add(t291540, Value((num(f3_119218) * 0.4))); })) * num(k_119133))); })), Value(function(w22119, "", 1, {f3_119218}, 2))}; invoke(t291536, NM(81), SITE(197389), t291537, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t291542 = x_119127; invoke(t291542, NM(40), SITE(197390), nullptr, uint32_t(0)); });
if (truthy(plain12_119154)) { (void)call(plain12_119154, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_119134)) {
{
double e_119220 = num(({ const Value t291543 = global(NM(14), SITE(197391)); ({ Arr* t291544 = array(3); t291544->push(Value(({ Value t291545 = get(run9_119134, NM(125), SITE(197392)); (num(t291545) - num(get(run9_119134, NM(123), SITE(197393)))); }))); t291544->push(Value(({ Value t291546 = get(run9_119134, NM(428), SITE(197394)); (num(t291546) - num(get(run9_119134, NM(125), SITE(197395)))); }))); spread(t291544, ({ const Value t291548 = ({ const Value t291547 = get(run9_119134, NM(2427), SITE(197396)); truthy(t291547) ? t291547 : Value(array()); }); ({ const Value t291549[] = {Value(function(w22120, "", 1, {run9_119134}, 2))}; invoke(t291548, NM(16), SITE(197397), t291549, uint32_t(1)); }); })); const Value t291544r = invoke(t291543, NM(134), SITE(197398), t291544->a, uint32_t(t291544->n)); keep(t291544); t291544r; }); }));
if ((e_119220 < G.BLINK_6369)) {
{
(void)({ const Value t291551 = glue({TX(17328), Value((0.9 * (1.0 - num(({ const Value t291550[] = {Value((e_119220 / G.BLINK_6369))}; call(G.clamp56_6365, undefined, t291550, uint32_t(1)); }))))), TX(22)}); set(x_119127, NM(27), t291551, SITE(197399)); t291551; });
(void)({ const Value t291552 = x_119127; ({ const Value t291553[] = {Value(0.0), Value(0.0), w_119128, h4_119129}; invoke(t291552, NM(46), SITE(197400), t291553, uint32_t(4)); }); });
}
}
}
}
Value S44_119162 = get(self, NM(2253), SITE(197401));
if (truthy(({ const Value t291555 = ({ const Value t291554 = S44_119162; !truthy(t291554) ? t291554 : Value(less(get(S44_119162, NM(174), SITE(197402)), Value(0.0), 1)); }); !truthy(t291555) ? t291555 : get(self, NM(2584), SITE(197403)); }))) {
{
Value m3_119222 = ({ const Value t291558 = ({ const Value t291556 = men_119160; ({ const Value t291557[] = {Value(function(w22121, "", 1, {S44_119162}, 2))}; invoke(t291556, NM(208), SITE(197404), t291557, uint32_t(1)); }); }); truthy(t291558) ? t291558 : made(SHAPE(33), {(equal(get(S44_119162, NM(425), SITE(197407)), TX(3159)) ? get(P15_119132, NM(690), SITE(197405)) : get(P15_119132, NM(690), SITE(197406))), Value(0.0)}); }); Value top3_119223 = (less(get(m3_119222, NM(8), SITE(197413)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_119222, NM(8), SITE(197408))) : Value((truthy(({ const Value t291563 = ({ const Value t291561 = get(m3_119222, NM(361), SITE(197409)); !truthy(t291561) ? t291561 : ({ const Value t291559 = listed({TX(4803), TX(117), TX(4244), TX(2329), TX(2827), TX(1239), TX(1572)}); ({ const Value t291560[] = {get(m3_119222, NM(361), SITE(197410))}; invoke(t291559, NM(443), SITE(197411), t291560, uint32_t(1)); }); }); }); !truthy(t291563) ? t291563 : Value(({ Value t291562 = get(m3_119222, NM(784), SITE(197412)); equal(t291562, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t291578 = ({ Value t291574 = get(S44_119162, NM(39), SITE(197414)); double t291575 = (truthy(april_119153) ? ((num(w_119128) - (num(({ const Value t291564[] = {get(m3_119222, NM(7), SITE(197415))}; call(X_119152, undefined, t291564, uint32_t(1)); })) * num(z_119137))) - ox_119138) : ((num(({ const Value t291565[] = {get(m3_119222, NM(7), SITE(197416))}; call(X_119152, undefined, t291565, uint32_t(1)); })) * num(z_119137)) + ox_119138)); double t291576 = ((({ Value t291566 = get(V5_119131, NM(8), SITE(197417)); (num(t291566) - (num(top3_119223) * num(k_119133))); }) * num(z_119137)) + oy_119139); double t291577 = ({ Value t291570 = ({ const Value t291567[] = {Value((num(get(S44_119162, NM(174), SITE(197418))) * 6.0))}; call(G.clamp56_6365, undefined, t291567, uint32_t(1)); }); (num(t291570) * num(({ const Value t291568[] = {Value((({ Value t291569 = get(S44_119162, NM(103), SITE(197419)); (num(t291569) - num(get(S44_119162, NM(174), SITE(197420)))); }) * 5.0))}; call(G.clamp56_6365, undefined, t291568, uint32_t(1)); }))); }); f5472(x_119127, t291574, Value(t291575), t291576, w_119128, t291577, ({ const Value t291572 = S44_119162; Value t291571 = get(t291572, NM(62), SITE(197421)); if (!truthy(t291571)) { t291571 = ({ const Value t291573[] = {x_119127, get(S44_119162, NM(39), SITE(197423))}; call(G.wideOf3_6375, undefined, t291573, uint32_t(2)); }); set(t291572, NM(62), t291571, SITE(197422)); } t291571; })); }); set(self, NM(488), t291578, SITE(197424)); t291578; });
}
}
return undefined;
}
// hang 184776
Value w22100(const Call& c) { (void)c;   const Value P15_119132 = c.fn->held_()[0]; const Value p_119151 = c.fn->held_()[1]; const Value X_119152 = c.fn->held_()[2]; const Value B14_119150 = c.fn->held_()[3]; const Value k_119133 = c.fn->held_()[4];  Value id_119163 = c[0]; Value f3_119164 = c[1]; 
Value q2_119165 = element(get(P15_119132, NM(81), SITE(197425)), id_119163);
if (truthy(q2_119165)) {
(void)({ const Value t291579 = p_119151; ({ const Value t291580[] = {({ const Value t291581[] = {get(q2_119165, NM(7), SITE(197426))}; call(X_119152, undefined, t291581, uint32_t(1)); }), Value((num(B14_119150) - (num(get(q2_119165, NM(8), SITE(197427))) * num(k_119133)))), f3_119164}; invoke(t291579, NM(81), SITE(197428), t291580, uint32_t(3)); }); });
}
return undefined;
}
// done 185133
Value w22179(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t292064 = true; set(self, NM(1398), Value(t292064), SITE(197922)); t292064; });
(void)({ const Value t292065 = self; invoke(t292065, NM(2184), SITE(197923), nullptr, uint32_t(0)); });
return undefined;
}
// dataOf 185512
Value w22244(const Call& c) { Globals& G = *now_; (void)c;     Value s2_119537 = c[0]; Value l_119538 = c[1]; Value coat3_119539 = c[2]; 
return made(SHAPE(3052), {get(l_119538, NM(80), SITE(198205)), get(get(l_119538, NM(1146), SITE(198206)), NM(532), SITE(198207)), ({ const Value t292385[] = {get(l_119538, NM(1146), SITE(198208))}; call(coat3_119539, undefined, t292385, uint32_t(1)); }), ({ const Value t292386[] = {get(l_119538, NM(123), SITE(198209))}; call(G.sellerOf_5924, undefined, t292386, uint32_t(1)); }), ({ const Value t292387[] = {get(l_119538, NM(1146), SITE(198210))}; call(G.marks4_6388, undefined, t292387, uint32_t(1)); }), get(s2_119537, NM(2136), SITE(198211)), ({ double t292388 = ((num(get(s2_119537, NM(652), SITE(198212))) - 1.0) * 20.0); add(Value(t292388), get(s2_119537, NM(2136), SITE(198213))); })});
}
// function 185849
Value w22290(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_119657 = c[0]; 
(void)({ const Value t292679 = e_119657; invoke(t292679, NM(3917), SITE(198427), nullptr, uint32_t(0)); });
if (truthy(({ const Value t292684 = ({ const Value t292680 = get(e_119657, NM(3895), SITE(198428)); ({ const Value t292681[] = {TX(14147)}; invoke(t292680, NM(2615), SITE(198429), t292681, uint32_t(1)); }); }); truthy(t292684) ? t292684 : ({ const Value t292682 = get(e_119657, NM(3895), SITE(198430)); ({ const Value t292683[] = {TX(14267)}; invoke(t292682, NM(2615), SITE(198431), t292683, uint32_t(1)); }); }); }))) {
(void)({ const Value t292685 = self; invoke(t292685, NM(1064), SITE(198432), nullptr, uint32_t(0)); });
}
return undefined;
}
// box 186040
Value w22325(const Call& c) { (void)c;     Value v_119767 = c[0]; 
return listed({Value((((-num(v_119767)) / 2.0) - 0.4)), Value(((num(v_119767) / 2.0) + 0.4))});
}
// on 186417
Value w22371(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120011 = c[0]; Value n3_120012 = c[1]; 
return Value(({ Value t293510 = ({ const Value t293508[] = {get(c2_120011, NM(174), SITE(198889)), element(G.LOTS3_6476, n3_120012), add(element(G.LOTS3_6476, n3_120012), Value(0.16))}; call(G.st3_6442, undefined, t293508, uint32_t(3)); }); (num(t293510) * (0.8 + (0.2 * num(({ const Value t293509[] = {get(c2_120011, NM(174), SITE(198890)), add(element(G.LOTS3_6476, n3_120012), Value(0.1)), add(element(G.LOTS3_6476, n3_120012), Value(1.3))}; call(G.st3_6442, undefined, t293509, uint32_t(3)); }))))); }));
}
// lit 186418
Value w22372(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120013 = c[0]; 
return ({ const Value t293511[] = {get(c2_120013, NM(174), SITE(198891)), Value(G.SIGN3_6477), Value((G.SIGN3_6477 + 0.3))}; call(G.st3_6442, undefined, t293511, uint32_t(3)); });
}
// still 186765
Value w22421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t294027 = ({ Value t294024; t294024 = ({ const Value t294025 = get(self, NM(3876), SITE(199220)); const Value t294026 = get(t294025, NM(2584), SITE(199221)); if (t294026.none()) goto L294023; call(t294026, t294025, nullptr, uint32_t(0)); }); L294023: t294024; }); !t294027.none() ? t294027 : Value(2.0); })));
}
// function 187631
Value w22525(const Call& c) { (void)c;     Value k_120694 = c[0]; 
return listed({k_120694, listed({TX(17736), TX(2716)})});
}
// function 187641
Value w22533(const Call& c) { (void)c;   const Value keep4_120700 = c.fn->held_()[0];  Value q2_120709 = c[0]; 
return ({ const Value t295376 = keep4_120700; ({ const Value t295377[] = {q2_120709}; invoke(t295376, NM(84), SITE(200402), t295377, uint32_t(1)); }); });
}
// function 189075
Value w22729(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121445 = c.fn->held_()[0];  Value p2_121454 = c[0]; 
(void)({ const Value t297240 = p2_121454; ({ const Value t297241[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(17952), Value(0.0)}; invoke(t297240, NM(61), SITE(201498), t297241, uint32_t(6)); }); });
(void)({ const Value t297242 = p2_121454; ({ const Value t297243[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(17953), G.INK21_6567, Value(0.002), Value(0.003)}; invoke(t297242, NM(61), SITE(201499), t297243, uint32_t(8)); }); });
{ double i_121455 = 1.0;
for (; (i_121455 < 6.0); (i_121455 = (i_121455 + 1.0))) {
(void)({ const Value t297245 = p2_121454; ({ const Value t297246[] = {Value(0.0), Value((0.045 * i_121455)), Value(0.36), Value(0.0012), TX(17954), Value(0.0)}; invoke(t297245, NM(61), SITE(201500), t297246, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t297248; t297248 = ({ const Value t297249 = get(q2_121445, NM(1615), SITE(201501)); if (t297249.none()) goto L297247; get(t297249, NM(532), SITE(201502)); }); L297247: t297248; }), null)) {
{
Value L5_121456 = ({ const Value t297250[] = {get(q2_121445, NM(1615), SITE(201503))}; call(G.long3_6579, undefined, t297250, uint32_t(1)); });
(void)({ const Value t297251 = p2_121454; ({ const Value t297252[] = {get(get(q2_121445, NM(1615), SITE(201504)), NM(532), SITE(201505)), Value((0.18 - ((num(({ const Value t297253[] = {get(q2_121445, NM(1615), SITE(201506))}; call(G.mid5_6580, undefined, t297253, uint32_t(1)); })) * 0.27) / num(L5_121456)))), Value(0.1), Value((0.27 / num(L5_121456))), made(SHAPE(3111), {TX(308), TX(4702), Value(1.0), Value(0.0)})}; invoke(t297251, NM(1146), SITE(201507), t297252, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t297254 = p2_121454; ({ const Value t297255[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4702), Value(0.004)}; invoke(t297254, NM(124), SITE(201508), t297255, uint32_t(4)); }); });
(void)({ const Value t297256 = p2_121454; ({ const Value t297257[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4702), Value(0.004)}; invoke(t297256, NM(124), SITE(201509), t297257, uint32_t(4)); }); });
(void)({ const Value t297258 = p2_121454; ({ const Value t297259[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4702), Value(0.004)}; invoke(t297258, NM(117), SITE(201510), t297259, uint32_t(3)); }); });
(void)({ const Value t297260 = p2_121454; ({ const Value t297261[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4702), Value(0.003)}; invoke(t297260, NM(117), SITE(201511), t297261, uint32_t(3)); }); });
}
}
(void)({ const Value t297262 = p2_121454; ({ const Value t297263[] = {({ const Value t297267 = ({ Value t297265; t297265 = ({ const Value t297266 = get(q2_121445, NM(1615), SITE(201512)); if (t297266.none()) goto L297264; get(t297266, NM(1085), SITE(201513)); }); L297264: t297265; }); truthy(t297267) ? t297267 : TX(2); }), Value(0.18), Value(0.036), Value(0.05), TX(17435), TX(11), Value(600.0)}; invoke(t297262, NM(174), SITE(201514), t297263, uint32_t(7)); }); });
(void)({ const Value t297268 = p2_121454; ({ const Value t297269[] = {({ const Value t297273 = ({ Value t297271; t297271 = ({ const Value t297272 = get(q2_121445, NM(1615), SITE(201515)); if (t297272.none()) goto L297270; get(t297272, NM(255), SITE(201516)); }); L297270: t297271; }); truthy(t297273) ? t297273 : TX(2); }), Value(0.18), Value(0.272), Value(0.032), TX(4702), TX(11), Value(600.0)}; invoke(t297268, NM(174), SITE(201517), t297269, uint32_t(7)); }); });
return undefined;
}
// pcar 189092
Value w22730(const Call& c) { (void)c;     Value q2_121457 = c[0]; 
return made(SHAPE(3102), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4727), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(927), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(927), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(927), Value((-6.0)), Value(0.4)})}), Value(function(w22731, "back", 3, {}, 2)), Value(function(w22732, "live", 2, {q2_121457}, 0))});
}
// torch 189281
Value w22760(const Call& c) { Globals& G = *now_; (void)c;     Value t_121531 = c[0]; 
Value w_121532 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_121533 = 0.0;
while ((({ double t297475 = i_121533; (t297475 < (num(lengthOf(w_121532, SITE(201606))) - 2.0)); }) && less(element(element(w_121532, (i_121533 + 1.0)), 0.0), t_121531, 2))) {
(i_121533 = (i_121533 + 1.0));
}
Value u_121534 = ({ const Value t297476[] = {t_121531, element(element(w_121532, i_121533), 0.0), element(element(w_121532, (i_121533 + 1.0)), 0.0)}; call(G.st5_6524, undefined, t297476, uint32_t(3)); }); Value x_121535 = ({ const Value t297477[] = {element(element(w_121532, i_121533), 1.0), element(element(w_121532, (i_121533 + 1.0)), 1.0), u_121534}; call(G.mix37_6569, undefined, t297477, uint32_t(3)); }); Value y_121536 = ({ const Value t297478[] = {element(element(w_121532, i_121533), 2.0), element(element(w_121532, (i_121533 + 1.0)), 2.0), u_121534}; call(G.mix37_6569, undefined, t297478, uint32_t(3)); }); double k_121537 = (less(t_121531, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t297479[] = {t_121531, Value(7.4), Value(8.3)}; call(G.st5_6524, undefined, t297479, uint32_t(3)); })))) : 1.0);
return listed({listed({x_121535, y_121536, Value((0.95 * k_121537)), Value((0.62 * k_121537)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_121535, y_121536, Value((0.5 * k_121537)), Value((0.34 * k_121537)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// function 189434
Value w22789(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121601 = c[0]; 
(void)({ const Value t297722 = p3_121601; ({ const Value t297723[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4786), G.INK21_6567, Value(0.02)}; invoke(t297722, NM(61), SITE(201686), t297723, uint32_t(7)); }); });
(void)({ const Value t297724 = p3_121601; ({ const Value t297725[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(18013), G.INK21_6567}; invoke(t297724, NM(61), SITE(201687), t297725, uint32_t(6)); }); });
return undefined;
}
// function 189650
Value w22821(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121681 = c.fn->held_()[0]; const bool T6_121682 = truthy(c.fn->held_()[1]); const Value y02_121684 = c.fn->held_()[2]; const Value draw5_121683 = c.fn->held_()[3]; const Value big4_121685 = c.fn->held_()[4]; const Value t_121699 = c.fn->held_()[5]; const double foot8_121688 = num(c.fn->held_()[6]); const Value bw_121686 = c.fn->held_()[7]; const Value bh_121687 = c.fn->held_()[8];  Value p2_121700 = c[0]; 
(void)({ const Value t298024 = p2_121700; ({ const Value t298025[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t298024, NM(239), SITE(201786), t298025, uint32_t(3)); }); });
if (equal(get(q2_121681, NM(2161), SITE(201787)), TX(2748))) {
{
(void)({ const Value t298026 = p2_121700; ({ const Value t298027[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(18035)}; invoke(t298026, NM(124), SITE(201788), t298027, uint32_t(2)); }); });
(void)({ const Value t298028 = p2_121700; ({ const Value t298029[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(18035)}; invoke(t298028, NM(124), SITE(201789), t298029, uint32_t(2)); }); });
}
} else {
if (equal(get(q2_121681, NM(2161), SITE(201790)), TX(4700))) {
for (Walk t298030(listed({Value((-0.42)), Value(0.42)})); t298030.next();) { Value a2_121701 = t298030.now();
{
(void)({ const Value t298031 = p2_121700; ({ const Value t298032[] = {Value((num(a2_121701) - 0.33)), Value(0.0), Value(0.66), Value(0.15), TX(2711), G.INK21_6567, Value(0.06)}; invoke(t298031, NM(61), SITE(201791), t298032, uint32_t(7)); }); });
{ double i_121702 = 0.0;
for (; (i_121702 < 9.0); (i_121702 = (i_121702 + 1.0))) {
(void)({ const Value t298034 = p2_121700; ({ const Value t298035[] = {Value(({ double t298036 = (num(a2_121701) - 0.28); (t298036 + (i_121702 * 0.065)); })), Value(0.03), Value(0.012), Value(0.09), TX(18059), Value(0.0)}; invoke(t298034, NM(61), SITE(201792), t298035, uint32_t(6)); }); });
} }
}
}
} else {
{
for (Walk t298037(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t298037.next();) { Value a2_121703 = t298037.now();
(void)({ const Value t298038 = p2_121700; ({ const Value t298039[] = {a2_121703, Value(0.0), Value(0.14), Value(0.09), TX(18035)}; invoke(t298038, NM(61), SITE(201793), t298039, uint32_t(5)); }); });
}
(void)({ const Value t298040 = p2_121700; ({ const Value t298041[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(17178)}; invoke(t298040, NM(61), SITE(201794), t298041, uint32_t(5)); }); });
}
}
}
if (T6_121682) {
(void)({ const Value t298042 = p2_121700; ({ const Value t298043[] = {Value(0.0), Value(0.13), Value(function(w22822, "", 1, {}, 2))}; invoke(t298042, NM(638), SITE(201795), t298043, uint32_t(3)); }); });
} else {
{
(void)({ const Value t298044 = p2_121700; ({ const Value t298045[] = {Value(0.0), y02_121684, Value(function(w22823, "", 1, {draw5_121683}, 2)), Value(0.0), big4_121685}; invoke(t298044, NM(638), SITE(201796), t298045, uint32_t(5)); }); });
Value u_121705 = ({ const Value t298046[] = {Value(((num(t_121699) - 2.4) / 2.0))}; call(G.clamp64_6568, undefined, t298046, uint32_t(1)); });
if (less(u_121705, Value(1.0), 0)) {
(void)({ const Value t298047 = p2_121700; ({ const Value t298048[] = {Value(0.0), Value(foot8_121688), Value(function(w22824, "", 1, {bw_121686, bh_121687, u_121705, big4_121685, t_121699}, 2)), Value(0.0), big4_121685}; invoke(t298047, NM(638), SITE(201797), t298048, uint32_t(5)); }); });
} else {
(void)({ const Value t298049 = p2_121700; ({ const Value t298050[] = {Value(1.35), Value(0.0), Value(function(w22825, "", 1, {}, 2))}; invoke(t298049, NM(638), SITE(201798), t298050, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 189694
Value w22829(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121714 = c[0]; 
(void)({ const Value t298075 = p2_121714; ({ const Value t298076[] = {TX(18062), TX(18063), G.INK21_6567, Value(0.01)}; invoke(t298075, NM(473), SITE(201808), t298076, uint32_t(4)); }); });
(void)({ const Value t298077 = p2_121714; ({ const Value t298078[] = {Value((-0.06)), Value(0.03), Value(0.05), Value(0.05), TX(4471), G.INK21_6567, Value(0.008)}; invoke(t298077, NM(61), SITE(201809), t298078, uint32_t(7)); }); });
(void)({ const Value t298079 = p2_121714; ({ const Value t298080[] = {Value(0.04), Value(0.06), Value(0.03), TX(4471), G.INK21_6567, Value(0.008)}; invoke(t298079, NM(171), SITE(201810), t298080, uint32_t(6)); }); });
return undefined;
}
// function 190139
Value w22870(const Call& c) { (void)c;   const double f3_121842 = num(c.fn->held_()[0]);  Value p2_121843 = c[0]; 
(void)({ const Value t298347 = p2_121843; ({ const Value t298348[] = {Value(((-0.012) * f3_121842)), Value(0.004), Value((0.014 * f3_121842)), Value(0.011), TX(18117), Value(0.0)}; invoke(t298347, NM(472), SITE(202022), t298348, uint32_t(6)); }); });
(void)({ const Value t298349 = p2_121843; ({ const Value t298350[] = {Value((0.012 * f3_121842)), Value(0.004), Value((0.014 * f3_121842)), Value(0.011), TX(18118), Value(0.0)}; invoke(t298349, NM(472), SITE(202023), t298350, uint32_t(6)); }); });
(void)({ const Value t298351 = p2_121843; ({ const Value t298352[] = {listed({listed({Value(0.0), Value((-0.008))}), listed({Value(0.0), Value(0.012)})}), TX(16891), Value(0.005)}; invoke(t298351, NM(117), SITE(202024), t298352, uint32_t(3)); }); });
return undefined;
}
// hills4 190168
Value w22873(const Call& c) { (void)c;     Value p_121856 = c[0]; Value w_121857 = c[1]; Value y_121858 = c[2]; Value t298375 = c[3]; if (t298375.undef()) t298375 = TX(18124); Value c1_121859 = t298375; Value t298376 = c[4]; if (t298376.undef()) t298376 = TX(18125); Value c2_121860 = t298376; 

(void)f22874(9.0, 0.62, c1_121859, 3.0, y_121858, w_121857, p_121856);
(void)f22874(22.0, 0.3, c2_121860, 4.0, y_121858, w_121857, p_121856);
return undefined;
}
// FLAT3 190554
Value w22939(const Call& c) { (void)c;     Value w_122112 = c[0]; Value low9_122113 = c[1]; Value back6_122114 = c[2]; Value t298961 = c[3]; if (t298961.undef()) t298961 = Value(object()); Value o_122115 = t298961; 
return made(SHAPE(3138), {w_122112, low9_122113, Value(1.0), ({ const Value t298962 = get(o_122115, NM(1252), SITE(202319)); truthy(t298962) ? t298962 : listed({Value(236.0), Value(226.0), Value(206.0)}); }), get(o_122115, NM(197), SITE(202320)), get(o_122115, NM(2358), SITE(202321)), back6_122114, ({ const Value t298963 = get(o_122115, NM(780), SITE(202322)); truthy(t298963) ? t298963 : Value(function(w22940, "", 0, {}, 2)); }), get(o_122115, NM(159), SITE(202323))});
}
// function 192228
Value w23258(const Call& c) { Globals& G = *now_; (void)c;     Value p_123007 = c[0]; Value w_123008 = c[1]; Value h4_123009 = c[2]; 
(void)({ const Value t301394[] = {p_123007, w_123008, h4_123009, made(SHAPE(3217), {Value(0.42), listed({TX(18383), TX(18384)}), listed({TX(18385), TX(18386)}), TX(18387), TX(18388), TX(18389)})}; call(G.FAR15_6674, undefined, t301394, uint32_t(4)); });
(void)({ const Value t301395 = p_123007; ({ const Value t301396[] = {Value(1.42), Value(((num(h4_123009) * 0.42) - 0.02)), Value(function(w23259, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t301395, NM(638), SITE(203412), t301396, uint32_t(5)); }); });
for (Walk t301397(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t301397.next();) { const Value t301398 = listOf(t301397.now()); Value a2_123011 = element(t301398, 0.0); Value b_123012 = element(t301398, 1.0);
(void)({ const Value t301399 = p_123007; ({ const Value t301400[] = {a2_123011, Value((num(h4_123009) * num(b_123012))), Value(0.03), TX(18137), Value(0.0)}; invoke(t301399, NM(171), SITE(203413), t301400, uint32_t(5)); }); });
}
return undefined;
}
// act 192377
Value w23289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_123083 = c[0]; Value t_123084 = c[1]; Value who3_123085 = c[2]; Value a2_123086 = c[3]; Value t301600 = c[4]; if (t301600.undef()) t301600 = Value(object()); Value o_123087 = t301600; Value t301601 = c[5]; if (t301601.undef()) t301601 = Value(0.0); Value y_123088 = t301601; 
if ((!truthy(get(o_123087, NM(1833), SITE(203559))) && !truthy(({ const Value t301602 = self; ({ const Value t301603[] = {who3_123085}; invoke(t301602, NM(84), SITE(203560), t301603, uint32_t(1)); }); })))) {
return null;
}
Value on14_123089 = ({ const Value t301604 = self; ({ const Value t301605[] = {who3_123085, t_123084}; invoke(t301604, NM(2515), SITE(203561), t301605, uint32_t(2)); }); });
Value x_123090 = a2_123086; Value go4_123091 = Value(object());
if (truthy(({ const bool t301611 = ({ Value t301606 = get(o_123087, NM(1771), SITE(203562)); !equal(t301606, ({ 0.0; undefined; })); }); !t301611 ? Value(t301611) : ({ Value t301608; t301608 = ({ const Value t301609 = get(self, NM(504), SITE(203563)); if (t301609.none()) goto L301607; ({ const Value t301610[] = {who3_123085}; invoke(t301609, NM(84), SITE(203564), t301610, uint32_t(1)); }); }); L301607: t301608; }); }))) {
} else {
if ((({ Value t301612 = get(o_123087, NM(1771), SITE(203565)); !equal(t301612, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(778), SITE(203566))))) {
{
Value f3_123096 = element(get(self, NM(177), SITE(203567)), who3_123085);
if (equal(f3_123096, ({ 0.0; undefined; }))) {
return null;
}
if (!truthy(get(self, NM(757), SITE(203568)))) {
{
Value u_123097 = ({ const Value t301613[] = {Value(((num(t_123084) - num(f3_123096)) / 2.2))}; call(G.clamp65_6623, undefined, t301613, uint32_t(1)); }); double v_123098 = (1.0 - Jpow((1.0 - num(u_123097)), 2.0));
(void)(x_123090 = ({ const Value t301614[] = {get(o_123087, NM(1771), SITE(203569)), a2_123086, Value(v_123098)}; call(G.mix38_6624, undefined, t301614, uint32_t(3)); }));
if ((less(u_123097, Value(1.0), 0) && !truthy(get(o_123087, NM(818), SITE(203570))))) {
(void)(go4_123091 = made(SHAPE(3224), {Value(({ double t301615 = (num(x_123090) * 4.8); (t301615 * Jsign((num(a2_123086) - num(get(o_123087, NM(1771), SITE(203571)))))); })), Value((truthy(get(o_123087, NM(84), SITE(203572))) ? 1.0 : 0.0)), Value(Jsign((num(a2_123086) - num(get(o_123087, NM(1771), SITE(203573))))))}));
}
}
}
}
} else {
if (({ Value t301616 = get(o_123087, NM(1771), SITE(203574)); !equal(t301616, ({ 0.0; undefined; })); })) {
return null;
}
}
}
Value does_123092 = ({ Value t301618; t301618 = ({ const Value t301619 = get(self, NM(4481), SITE(203575)); if (t301619.none()) goto L301617; element(t301619, who3_123085); }); L301617: t301618; }); Value own9_123093 = element(G.DOES_6686, does_123092); Value pose4_123094 = (truthy(does_123092) ? ({ const Value t301623 = ({ Value t301621; t301621 = ({ const Value t301622 = own9_123093; if (t301622.none()) goto L301620; get(t301622, NM(361), SITE(203576)); }); L301620: t301621; }); truthy(t301623) ? t301623 : does_123092; }) : (truthy(on14_123089) ? ({ const Value t301626 = ({ const Value t301625 = get(o_123087, NM(1182), SITE(203577)); truthy(t301625) ? t301625 : ({ Value t301624 = G.SAY7_6685; element(t301624, get(o_123087, NM(361), SITE(203578))); }); }); truthy(t301626) ? t301626 : (truthy(get(o_123087, NM(818), SITE(203579))) ? TX(1468) : TX(635)); }) : get(o_123087, NM(361), SITE(203580)))); Value q2_123095 = ({ Obj* t301627 = object(7); copyInto(t301627, ({ const Value t301628[] = {who3_123085}; call(G.LOOK9_6629, undefined, t301628, uint32_t(1)); })); copyInto(t301627, o_123087); copyInto(t301627, (truthy(get(o_123087, NM(310), SITE(203581))) ? made(SHAPE(3225), {Value(0.0), TX(18636), Value(0.0)}) : Value(0.0))); t301627->put(NM(361), pose4_123094); t301627->put(NM(174), add(t_123084, Value((num(lengthOf(who3_123085, SITE(203582))) * 1.7)))); copyInto(t301627, own9_123093); copyInto(t301627, go4_123091); Value{t301627}; });
if (truthy(({ const Value t301629 = on14_123089; !truthy(t301629) ? t301629 : Value(equal(get(o_123087, NM(361), SITE(203583)), TX(1467))); }))) {
(void)({ const double t301630 = 0.0; set(q2_123095, NM(84), Value(t301630), SITE(203584)); t301630; });
}
if (truthy(get(o_123087, NM(1507), SITE(203585)))) {
(void)({ const Value t301631 = p_123083; ({ const Value t301632[] = {x_123090, Value(0.3), Value(0.3), Value(0.04)}; invoke(t301631, NM(239), SITE(203586), t301632, uint32_t(4)); }); });
}
(void)({ const Value t301633[] = {p_123083, x_123090, who3_123085, q2_123095, ({ const Value t301634 = y_123088; truthy(t301634) ? t301634 : Value((truthy(get(o_123087, NM(1507), SITE(203587))) ? 0.001 : 0.0)); })}; call(G.man2_6577, undefined, t301633, uint32_t(5)); });
if (truthy(get(o_123087, NM(310), SITE(203588)))) {
(void)({ const Value t301635[] = {p_123083, x_123090, y_123088, Value(function(w23290, "", 2, {o_123087}, 2))}; call(G.px2_6449, undefined, t301635, uint32_t(4)); });
}
return x_123090;
}
// scene 192593
Value w23314(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t301945 = listOf(c[0]); Value name_123172 = element(t301945, 1.0); Value t301946 = element(t301945, 2.0); if (t301946.undef()) t301946 = TX(2); Value here3_123173 = t301946; 
(void)({ const Value t301947 = name_123172; set(self, NM(76), t301947, SITE(203914)); t301947; });
(void)({ Value t301951 = get(self, NM(1518), SITE(203919)); ({ const Value t301950 = ({ const Value t301948 = self; ({ const Value t301949[] = {get(self, NM(863), SITE(203915)), name_123172, get(self, NM(147), SITE(203916)), get(self, NM(81), SITE(203917))}; invoke(t301948, NM(425), SITE(203918), t301949, uint32_t(4)); }); }); set(t301951, NM(234), t301950, SITE(203920)); t301950; }); });
(void)({ Value t301953 = get(get(self, NM(1518), SITE(203921)), NM(473), SITE(203922)); ({ const Value t301952 = add(name_123172, Value(chance())); set(t301953, NM(221), t301952, SITE(203923)); t301952; }); });
(void)({ const Value t301954 = get(self, NM(1518), SITE(203924)); ({ const Value t301955[] = {name_123172, here3_123173}; invoke(t301954, NM(1962), SITE(203925), t301955, uint32_t(2)); }); });
return undefined;
}
// LINE5 192726
Value w23329(const Call& c) { (void)c;     Value l_123194 = c[0]; Value w_123195 = c[1]; Value h4_123196 = c[2]; Value pad3_123197 = c[3]; Value flat12_123198 = c[4]; 
Value xs_123199 = ({ const Value t302072 = l_123194; ({ const Value t302073[] = {Value(function(w23330, "", 1, {}, 2))}; invoke(t302072, NM(16), SITE(204067), t302073, uint32_t(1)); }); }); Value ys_123200 = ({ const Value t302074 = l_123194; ({ const Value t302075[] = {Value(function(w23331, "", 1, {}, 2))}; invoke(t302074, NM(16), SITE(204068), t302075, uint32_t(1)); }); }); double x02_123201 = num(({ const Value t302076 = global(NM(14), SITE(204069)); ({ Arr* t302077 = array(1); spread(t302077, xs_123199); const Value t302077r = invoke(t302076, NM(134), SITE(204070), t302077->a, uint32_t(t302077->n)); keep(t302077); t302077r; }); })); double y02_123202 = num(({ const Value t302078 = global(NM(14), SITE(204071)); ({ Arr* t302079 = array(1); spread(t302079, ys_123200); const Value t302079r = invoke(t302078, NM(134), SITE(204072), t302079->a, uint32_t(t302079->n)); keep(t302079); t302079r; }); })); double k_123203 = (truthy(flat12_123198) ? 1.0 : ({ double t302086 = ({ double t302082 = (num(w_123195) - (2.0 * num(pad3_123197))); (t302082 / Jmax(0.000001, (num(({ const Value t302080 = global(NM(14), SITE(204073)); ({ Arr* t302081 = array(1); spread(t302081, xs_123199); const Value t302081r = invoke(t302080, NM(130), SITE(204074), t302081->a, uint32_t(t302081->n)); keep(t302081); t302081r; }); })) - x02_123201))); }); Jmin(t302086, ({ double t302085 = (num(h4_123196) - (2.0 * num(pad3_123197))); (t302085 / Jmax(0.000001, (num(({ const Value t302083 = global(NM(14), SITE(204075)); ({ Arr* t302084 = array(1); spread(t302084, ys_123200); const Value t302084r = invoke(t302083, NM(130), SITE(204076), t302084->a, uint32_t(t302084->n)); keep(t302084); t302084r; }); })) - y02_123202))); })); }));
return ({ const Value t302087 = l_123194; ({ const Value t302088[] = {Value(function(w23332, "", 1, {pad3_123197, Value(x02_123201), Value(k_123203), Value(y02_123202)}, 2))}; invoke(t302087, NM(16), SITE(204077), t302088, uint32_t(1)); }); });
}
// shifting 192806
Value w23365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V5_123304 = get(self, NM(296), SITE(204328)); bool auto3_123305 = !truthy(({ Value t302341; t302341 = get(({ const Value t302343 = ({ Value t302342 = G.LEVELS3_4808; element(t302342, get(get(V5_123304, NM(103), SITE(204329)), NM(677), SITE(204330))); }); if (t302343.none()) goto L302340; get(t302343, NM(76), SITE(204331)); }), NM(488), SITE(204332)); L302340: t302341; })); Value b_123306 = ({ const Value t302353 = ({ Value t302345; t302345 = get(({ const Value t302346 = get(V5_123304, NM(3876), SITE(204333)); const Value t302347 = get(t302346, NM(4467), SITE(204334)); if (t302347.none()) goto L302344; call(t302347, t302346, nullptr, uint32_t(0)); }), NM(670), SITE(204335)); L302344: t302345; }); truthy(t302353) ? t302353 : (auto3_123305 ? Value(0.0) : ({ const Value t302352 = ({ Value t302349; t302349 = get(({ const Value t302351 = ({ Value t302350 = G.LEVELS3_4808; element(t302350, get(get(V5_123304, NM(103), SITE(204336)), NM(677), SITE(204337))); }); if (t302351.none()) goto L302348; get(t302351, NM(76), SITE(204338)); }), NM(488), SITE(204339)); L302348: t302349; }); truthy(t302352) ? t302352 : Value(1.0); })); }); Value l_123307 = ({ Arr* t302354 = array(3); spread(t302354, (auto3_123305 ? listed({listed({Value(0.0), TX(5163)})}) : Value(array()))); t302354->push(listed({Value(1.0), TX(5160)})); t302354->push(listed({Value(2.0), TX(18721)})); Value{t302354}; });
return glue({TX(18722), (auto3_123305 ? TX(18723) : TX(18724)), TX(5098), ({ const Value t302357 = ({ const Value t302355 = l_123307; ({ const Value t302356[] = {Value(function(w23366, "", 1, {b_123306}, 2))}; invoke(t302355, NM(16), SITE(204340), t302356, uint32_t(1)); }); }); ({ const Value t302358[] = {TX(2)}; invoke(t302357, NM(17), SITE(204341), t302358, uint32_t(1)); }); }), TX(2849)});
}
// done 193926
Value w23559(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123849 = c[0]; 
Value was_123850 = get(self, NM(103), SITE(205393));
(void)({ const Value t303868 = ({ const Value t303866 = G.way2_6024; ({ const Value t303867[] = {get(self, NM(103), SITE(205394)), r4_123849}; invoke(t303866, NM(2245), SITE(205395), t303867, uint32_t(2)); }); }); set(self, NM(103), t303868, SITE(205396)); t303868; });
(void)({ const Value t303869 = self; ({ const Value t303870[] = {was_123850}; invoke(t303869, NM(2356), SITE(205397), t303870, uint32_t(1)); }); });
(void)({ const Value t303871 = self; invoke(t303871, NM(35), SITE(205398), nullptr, uint32_t(0)); });
return undefined;
}
// main 194094
Value w23604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123958 = c[0]; Value t304248 = c[1]; if (t304248.undef()) t304248 = TX(2); Value small11_123959 = t304248; 
if (!truthy(c2_123958)) {
return TX(2);
}
double n3_123960 = (num(({ const Value t304249 = get(self, NM(100), SITE(205852)); ({ const Value t304250[] = {c2_123958}; invoke(t304249, NM(2), SITE(205853), t304250, uint32_t(1)); }); })) - 1.0);
return glue({TX(18978), Value(n3_123960), TX(14238), (truthy(get(c2_123958, NM(442), SITE(205854))) ? TX(2958) : TX(2)), TX(5143), ({ const Value t304251[] = {get(c2_123958, NM(2184), SITE(205855))}; call(G.h3_6769, undefined, t304251, uint32_t(1)); }), (truthy(({ const Value t304253[] = {c2_123958}; call(G.sum4_6772, undefined, t304253, uint32_t(1)); })) ? glue({TX(18979), ({ const Value t304252[] = {c2_123958}; call(G.sum4_6772, undefined, t304252, uint32_t(1)); }), TX(66)}) : TX(2)), (truthy(({ const Value t304256 = get(c2_123958, NM(442), SITE(205857)); truthy(t304256) ? t304256 : small11_123959; })) ? glue({TX(2964), ({ const Value t304254[] = {({ const Value t304255 = get(c2_123958, NM(442), SITE(205856)); truthy(t304255) ? t304255 : small11_123959; })}; call(G.h3_6769, undefined, t304254, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(5149)});
}
// function 194238
Value w23674(const Call& c) { Globals& G = *now_; (void)c;     const Value t304781 = listOf(c[0]); Value n3_124119 = element(t304781, 0.0); Value y_124120 = element(t304781, 1.0); 
return glue({TX(19107), (truthy(y_124120) ? TX(2613) : TX(2)), TX(5098), ({ const Value t304782[] = {n3_124119}; call(G.h3_6769, undefined, t304782, uint32_t(1)); }), TX(66)});
}
// function 194677
Value w23763(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305335 = G.fresh4_6830; invoke(t305335, NM(1315), SITE(206939), nullptr, uint32_t(0)); });
}
// crowd5 195081
Value w23790(const Call& c) { Globals& G = *now_; (void)c;     Value k_124315 = c[0]; Value v_124316 = c[1]; 
return ({ const Value t305631 = ({ const Value t305627 = ({ const bool t305626 = equal(get(G.S43_6810, NM(1230), SITE(207177)), TX(52)); !t305626 ? Value(t305626) : get(get(G.S43_6810, NM(2515), SITE(207178)), NM(1838), SITE(207179)); }); !truthy(t305627) ? t305627 : Value(!truthy(get(G.stand8_6793, NM(2113), SITE(207180)))); }); !truthy(t305631) ? t305631 : ({ const Value t305628 = G.host4_6791; ({ const Value t305629[] = {TX(3010), made(SHAPE(1211), {k_124315, Value((num(v_124316) * num(({ Value t305630 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t305630, get(get(G.S43_6810, NM(2515), SITE(207181)), NM(1838), SITE(207182))); }))))})}; invoke(t305628, NM(2539), SITE(207183), t305629, uint32_t(2)); }); }); });
}
// function 195136
Value w23797(const Call& c) { Globals& G = *now_; (void)c;     Value e_124324 = c[0]; 
if ((({ Value t305670 = ({ const Value t305669 = global(NM(218), SITE(207227)); invoke(t305669, NM(219), SITE(207228), nullptr, uint32_t(0)); }); (num(t305670) - num(G.swallow_6860)); }) < 900.0)) {
{
(void)(G.swallow_6860 = Value((-9000000000.0)));
(void)({ const Value t305671 = e_124324; invoke(t305671, NM(3917), SITE(207229), nullptr, uint32_t(0)); });
(void)({ const Value t305672 = e_124324; invoke(t305672, NM(2574), SITE(207230), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// foot7 195498
Value w23829(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t305960 = G.S43_6810; ({ const double t305959 = ({ double t305956 = G.byUp_6899; double t305957 = G.byDown_6900; Value t305958 = G.byPad_6901; Jmax(Jmax(Jmax(t305956, t305957), num(t305958)), G.byKey2_6902); }); set(t305960, NM(2152), Value(t305959), SITE(207525)); t305959; }); });
(void)call(G.pedals_6865, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 195915
Value w23902(const Call& c) { Globals& G = *now_; (void)c;      
return G.downFoot_6982;
}
// function 196449
Value w24001(const Call& c) { Globals& G = *now_; (void)c;     Value k_124582 = c[0]; 
return listed({k_124582, ({ const Value t306783 = ({ Value t306781; t306781 = ({ const Value t306782 = element(G.SAY3_4396, k_124582); if (t306782.none()) goto L306780; element(t306782, 0.0); }); L306780: t306781; }); truthy(t306783) ? t306783 : get(element(G.SITES_4406, k_124582), NM(91), SITE(208262)); })});
}
// main 196652
Value w24088(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307337 = ({ const Value t307334 = ({ const Value t307331 = ({ const Value t307330 = ({ const Value t307329 = ({ const Value t307328 = ({ const Value t307327 = ({ const Value t307326 = ({ const bool t307325 = equal(get(G.S43_6810, NM(677), SITE(208733)), Value(0.0)); !t307325 ? Value(t307325) : ({ const Value t307324 = G.isStd_7111; invoke(t307324, NM(2548), SITE(208734), nullptr, uint32_t(0)); }); }); !truthy(t307326) ? t307326 : Value(equal(get(G.S43_6810, NM(2551), SITE(208735)), Value(0.9))); }); !truthy(t307327) ? t307327 : Value(!truthy(get(G.S43_6810, NM(972), SITE(208736)))); }); !truthy(t307328) ? t307328 : Value(equal(get(G.S43_6810, NM(57), SITE(208737)), Value(2.0))); }); !truthy(t307329) ? t307329 : Value(!truthy(get(get(G.S43_6810, NM(233), SITE(208738)), NM(1087), SITE(208739)))); }); !truthy(t307330) ? t307330 : Value(!truthy(get(get(G.S43_6810, NM(233), SITE(208740)), NM(4530), SITE(208741)))); }); !truthy(t307331) ? t307331 : Value(!truthy(get(get(G.S43_6810, NM(233), SITE(208742)), NM(4529), SITE(208743)))); }); !truthy(t307334) ? t307334 : ({ const Value t307332 = G.TOUCH_7107; ({ const Value t307333[] = {Value(function(w24089, "", 1, {}, 2))}; invoke(t307332, NM(529), SITE(208744), t307333, uint32_t(1)); }); }); }); !truthy(t307337) ? t307337 : ({ const Value t307335 = listed({TX(14686), TX(14320), TX(1971), TX(14691)}); ({ const Value t307336[] = {Value(function(w24090, "", 1, {}, 2))}; invoke(t307335, NM(529), SITE(208745), t307336, uint32_t(1)); }); }); });
}
// function 196691
Value w24106(const Call& c) { Globals& G = *now_; (void)c;   const Value second4_124707 = c.fn->held_()[0];  Value e_124709 = c[0]; 
Value q2_124710 = ({ const Value t307431 = second4_124707; ({ const Value t307432[] = {get(e_124709, NM(2575), SITE(208834))}; invoke(t307431, NM(75), SITE(208835), t307432, uint32_t(1)); }); });
(void)({ const Value t307433 = second4_124707; ({ const Value t307434[] = {get(e_124709, NM(2575), SITE(208836))}; invoke(t307433, NM(115), SITE(208837), t307434, uint32_t(1)); }); });
if ((!truthy(({ Value t307436; t307436 = ({ const Value t307437 = q2_124710; if (t307437.none()) goto L307435; element(t307437, 0.0); }); L307435: t307436; })) || (({ double t307440 = ({ Value t307438 = get(e_124709, NM(2570), SITE(208838)); (num(t307438) - num(element(q2_124710, 1.0))); }); Jhypot(t307440, ({ Value t307439 = get(e_124709, NM(2571), SITE(208839)); (num(t307439) - num(element(q2_124710, 2.0))); })); }) > 12.0))) {
return undefined;
}
(void)(G.clicked_7119 = false);
(void)({ const Value t307441[] = {Value(function(w24107, "", 0, {q2_124710}, 2)), Value(30.0)}; call(global(NM(223), SITE(208840)), undefined, t307441, uint32_t(2)); });
return undefined;
}
// send 197189
Value w24142(const Call& c) { Globals& G = *now_; (void)c;     Value k_124756 = c[0]; Value v_124757 = c[1]; 
return ({ const Value t307805 = G.host4_6791; ({ const Value t307806[] = {k_124756, v_124757}; invoke(t307805, NM(2539), SITE(209151), t307806, uint32_t(2)); }); });
}
// tour 197286
Value w24162(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_7129;
}
// way 197292
Value w24171(const Call& c) { Globals& G = *now_; (void)c;     Value run9_124772 = c[0]; Value o_124773 = c[1]; 
return ({ const Value t307862 = G.runs4_7137; ({ const Value t307863[] = {run9_124772, o_124773}; invoke(t307862, NM(762), SITE(209213), t307863, uint32_t(2)); }); });
}
// runs 197298
Value w24180(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t307885; t307885 = ({ const Value t307886 = get(G.S43_6810, NM(654), SITE(209227)); if (t307886.none()) goto L307884; get(t307886, NM(2194), SITE(209228)); }); L307884: t307885; })) && less(get(get(G.host4_6791, NM(219), SITE(209229)), NM(2543), SITE(209230)), Value(0.0), 1)));
}
// function 197806
Value w24289(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_6967, undefined, nullptr, uint32_t(0));
(void)f6858(Value(false));
return undefined;
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)w27, "leafwork.js:46 function"},
{(const void*)w93, "traffic.js:27 function"},
{(const void*)w112, "traffic.js:152 function"},
{(const void*)f382, "flow.js:16 gust"},
{(const void*)w418, "puff.js:18 function"},
{(const void*)w446, "germanykit.js:33 smoke"},
{(const void*)w510, "germanchurches.js:49 function"},
{(const void*)f548, "alpsview.js:113 P15"},
{(const void*)f674, "road.js:158 cut3"},
{(const void*)w686, "road.js:168 function"},
{(const void*)f704, "road.js:31 idOf3"},
{(const void*)w812, "gallery.js:21 function"},
{(const void*)w838, "townfolk.js:50 function"},
{(const void*)f945, "lampmap.js:6 dipped"},
{(const void*)f961, "figure.js:147 foot8"},
{(const void*)w1003, "figure.js:207 beer"},
{(const void*)w1056, "figure.js:212 hat"},
{(const void*)w1068, "figure.js:214 bar"},
{(const void*)w1111, "fauna.js:192 function"},
{(const void*)f1154, "wildkin.js:55 part3"},
{(const void*)f1238, "stationkinds.js:159 drumPump"},
{(const void*)w1367, "stationlocal.js:62 function"},
{(const void*)g1514, "stationlocal.js:154 moonhop"}, {(const void*)w1514, "stationlocal.js:154 moonhop"},
{(const void*)w1521, "stationlocal.js:161 function"},
{(const void*)g1570, "stationwild.js:23 function"}, {(const void*)w1570, "stationwild.js:23 function"},
{(const void*)g1610, "stationwild.js:39 function"}, {(const void*)w1610, "stationwild.js:39 function"},
{(const void*)g1626, "stationwild.js:51 function"}, {(const void*)w1626, "stationwild.js:51 function"},
{(const void*)w1641, "stationwild.js:55 function"},
{(const void*)w1685, "stationwild.js:65 function"},
{(const void*)g1752, "stationrest.js:71 function"}, {(const void*)w1752, "stationrest.js:71 function"},
{(const void*)w1801, "stationmoonrest.js:38 function"},
{(const void*)g1892, "stationmoon.js:32 function"}, {(const void*)w1892, "stationmoon.js:32 function"},
{(const void*)f1972, "roadposts.js:22 stone2"},
{(const void*)w1977, "cloudpaint.js:30 function"},
{(const void*)w2027, "weather.js:56 function"},
{(const void*)f2083, "roadcut.js:12 Y0"},
{(const void*)w2196, "roadpaint.js:75 function"},
{(const void*)f2306, "roadview.js:379 notch"},
{(const void*)f2337, "roadview.js:419 mouth2"},
{(const void*)w2350, "roadview.js:456 function"},
{(const void*)w2518, "roadview.js:757 function"},
{(const void*)w2557, "roadview.js:832 tone"},
{(const void*)f2825, "nevadaview.js:313 block2"},
{(const void*)f2856, "nevadaland.js:54 mirror6"},
{(const void*)f3021, "africaview.js:87 name"},
{(const void*)w3064, "stalls.js:36 tarp"},
{(const void*)w3088, "africamarket.js:68 function"},
{(const void*)f3128, "asiaview.js:168 wall2"},
{(const void*)w3175, "asiaplaces.js:31 function"},
{(const void*)f3298, "floridaview.js:99 r4"},
{(const void*)f3302, "floridaview.js:114 groves3"},
{(const void*)w3321, "floridaview.js:316 function"},
{(const void*)w3335, "floridaview.js:345 function"},
{(const void*)f3416, "moonplace.js:50 roofAt"},
{(const void*)w3623, "mooncity.js:247 mixc"},
{(const void*)f3628, "moonsky.js:10 bent"},
{(const void*)w3631, "moonsky.js:16 function"},
{(const void*)f3657, "moonsky.js:87 r4"},
{(const void*)w3698, "moonlockview.js:127 function"},
{(const void*)w3821, "japantokyo.js:53 function"},
{(const void*)f3922, "japantokyo.js:225 wetlight"},
{(const void*)f3925, "japantokyo.js:232 behindCity"},
{(const void*)f3977, "japansights.js:52 templehall"}, {(const void*)w3977, "japansights.js:52 templehall"},
{(const void*)f3987, "japansights.js:68 flag2"},
{(const void*)f3998, "japansights.js:87 warehouses"}, {(const void*)w3998, "japansights.js:87 warehouses"},
{(const void*)f4012, "japanplaces.js:11 W9"},
{(const void*)f4237, "gorge.js:56 r4"}, {(const void*)w4237, "gorge.js:56 r4"},
{(const void*)f4249, "gorge.js:73 r4"},
{(const void*)w4310, "sown.js:49 function"},
{(const void*)w4330, "craters.js:12 function"},
{(const void*)f4378, "portal.js:34 Q6"},
{(const void*)f4477, "sites.js:329 deep4"},
{(const void*)f4571, "backs.js:17 paintBack"},
{(const void*)w4597, "form3.js:69 function"},
{(const void*)f4644, "form3.js:156 p"},
{(const void*)f4686, "form3.js:138 yy"},
{(const void*)f4777, "houses.js:58 w"},
{(const void*)f4938, "tokyo.js:14 arches2"},
{(const void*)f4951, "tokyo.js:35 quad2"},
{(const void*)f4970, "cliffs.js:13 out10"},
{(const void*)f5358, "scene.js:105 foot6"}, {(const void*)w5358, "scene.js:105 foot6"},
{(const void*)f5370, "scene.js:237 prop"},
{(const void*)w5383, "crash.js:137 function"},
{(const void*)w5438, "together.js:19 function"},
{(const void*)f5523, "board.js:139 tile"},
{(const void*)w5547, "retuned.js:39 function"},
{(const void*)w5644, "builder.js:54 sellengine"},
{(const void*)f5660, "builder.js:98 ev"},
{(const void*)w5684, "story.js:567 function"},
{(const void*)w5687, "story.js:573 function"},
{(const void*)w5759, "careerroad.js:70 grid"},
{(const void*)w5769, "career.js:78 function"},
{(const void*)w5850, "career.js:468 function"},
{(const void*)w5895, "career.js:724 function"},
{(const void*)w6151, "shopunder.js:49 at"},
{(const void*)w6176, "shopollie.js:68 function"},
{(const void*)w6310, "shophome.js:64 function"},
{(const void*)f6394, "shopshed.js:163 x"},
{(const void*)w6442, "shopshed.js:224 view"},
{(const void*)f6447, "shopshed.js:229 leaves4"}, {(const void*)w6447, "shopshed.js:229 leaves4"},
{(const void*)f6498, "shopshed.js:275 ditched"}, {(const void*)w6498, "shopshed.js:275 ditched"},
{(const void*)w6624, "shopacts.js:111 at"},
{(const void*)f6753, "shopbig.js:54 y"},
{(const void*)f6807, "careerfield.js:12 r4"}, {(const void*)w6807, "careerfield.js:12 r4"},
{(const void*)w6811, "careerfield.js:15 function"},
{(const void*)w6819, "main.js:38 function"},
{(const void*)w6906, "main.js:659 function"},
{(const void*)w6934, "shim.js:2 contains"},
{(const void*)w7036, "draw.js:195 byKey"},
{(const void*)w7189, "dials2.js:57 function"},
{(const void*)w7231, "dials2.js:182 live"},
{(const void*)w7475, "dials.js:216 back"},
{(const void*)w7538, "dials.js:378 back"},
{(const void*)w7573, "dials.js:413 pos"},
{(const void*)w7621, "dials.js:464 live"},
{(const void*)w7642, "dials.js:549 ink"},
{(const void*)f7719, "clocks.js:154 side8"},
{(const void*)w7943, "motion.js:142 glint"},
{(const void*)w7989, "paint.js:111 darkRed"},
{(const void*)w8082, "traffic.js:10 bx3"},
{(const void*)w8106, "traffic.js:78 back"},
{(const void*)w8156, "traffic.js:178 nose"},
{(const void*)w8211, "traffic.js:278 face"},
{(const void*)w8220, "traffic.js:288 face"},
{(const void*)w8228, "traffic.js:294 back"},
{(const void*)w8272, "traffic.js:400 face"},
{(const void*)w8299, "traffic.js:435 function"},
{(const void*)w8480, "eight.js:143 dash"},
{(const void*)f8520, "eight.js:578 key7"},
{(const void*)w8545, "carlines.js:74 soft"},
{(const void*)w8610, "dusk.js:32 function"},
{(const void*)w8641, "carart.js:1426 function"},
{(const void*)w8649, "carart.js:1444 tinted"},
{(const void*)w8705, "young.js:6 function"},
{(const void*)w8823, "bikes.js:96 beside"},
{(const void*)w8890, "street.js:304 bonnet"},
{(const void*)w8901, "street.js:392 front"},
{(const void*)w8946, "icons.js:102 bonnet"},
{(const void*)w8952, "icons.js:174 rear"},
{(const void*)w8955, "icons.js:228 dash"},
{(const void*)w9007, "cars3.js:8 rocker"},
{(const void*)w9167, "hoods.js:55 draw"},
{(const void*)w9187, "hoods.js:83 draw"},
{(const void*)w9234, "room.js:28 f"},
{(const void*)w9295, "street.js:61 door"},
{(const void*)w9298, "eight.js:8 function"},
{(const void*)w9404, "sunside.js:6 halves"},
{(const void*)w9576, "germanydom.js:43 over3"},
{(const void*)w9716, "germanystation.js:47 function"},
{(const void*)w9891, "germanysights.js:31 heap"},
{(const void*)w9992, "germanyland.js:44 tanks"},
{(const void*)w10045, "germanyland.js:172 function"},
{(const void*)w10161, "europe.js:44 species"},
{(const void*)w10177, "road.js:230 snowAt"},
{(const void*)w10196, "roadlamps.js:17 clearWall"},
{(const void*)w10216, "roadside.js:33 constructor"},
{(const void*)w10245, "roadside.js:90 spot"},
{(const void*)w10271, "openland.js:8 clamp6"},
{(const void*)w10290, "townfolk.js:29 function"},
{(const void*)w10367, "meadow.js:8 lushOf"},
{(const void*)w10385, "roadfine.js:27 glazed"},
{(const void*)w10400, "roadfine.js:47 trike"},
{(const void*)f10461, "roadhorn.js:36 now5"},
{(const void*)w10472, "roadhorn.js:66 function"},
{(const void*)w10475, "roadhorn.js:68 function"},
{(const void*)w10560, "roadyard.js:84 function"},
{(const void*)w10597, "roadclose.js:82 do"},
{(const void*)w10678, "roadhand.js:40 end"},
{(const void*)w10842, "traffic.js:162 brim"},
{(const void*)w10859, "massif.js:10 peak"},
{(const void*)w11001, "figure.js:23 drink"},
{(const void*)w11043, "figure.js:66 drum"},
{(const void*)w11044, "figure.js:67 sing"},
{(const void*)w11090, "figure.js:113 itch"},
{(const void*)w11191, "stationroom.js:22 path"},
{(const void*)w11287, "roadstop.js:110 constructor"},
{(const void*)w11294, "roadstop.js:123 function"},
{(const void*)g11437, "stationplays.js:94 function"}, {(const void*)w11437, "stationplays.js:94 function"},
{(const void*)g11450, "stationplays.js:103 function"}, {(const void*)w11450, "stationplays.js:103 function"},
{(const void*)w11535, "stationlife.js:72 place"},
{(const void*)w11537, "stationlife.js:73 n"},
{(const void*)w11545, "stationlife.js:88 enter"},
{(const void*)g11558, "stationlife.js:105 car"}, {(const void*)w11558, "stationlife.js:105 car"},
{(const void*)w11578, "stationlife.js:114 follow"},
{(const void*)w11702, "stationlife.js:262 chair"},
{(const void*)w11736, "stationlife.js:267 fight"},
{(const void*)w11806, "roadherd.js:69 herdsman"},
{(const void*)w11906, "cloudpaint.js:113 calm"},
{(const void*)w11940, "cloudpaint.js:197 cs"},
{(const void*)w12021, "weather.js:132 floor"},
{(const void*)w12053, "wild.js:16 when"},
{(const void*)w12066, "wild.js:45 fly"},
{(const void*)w12087, "wild.js:79 draw"},
{(const void*)w12110, "wild.js:119 function"},
{(const void*)w12138, "weatherview.js:27 heavyOf"},
{(const void*)w12178, "weatherview.js:118 function"},
{(const void*)w12544, "roadview.js:153 alike"},
{(const void*)w12551, "roadview.js:159 function"},
{(const void*)w12606, "alpssights.js:65 function"},
{(const void*)w12630, "alpssights.js:105 sailboats"},
{(const void*)f12674, "alpsvillage.js:67 p"},
{(const void*)w12761, "alpsregions.js:41 function"},
{(const void*)w12765, "alpsregions.js:44 function"},
{(const void*)w12803, "alpslittles.js:58 roped"},
{(const void*)w12826, "alps.js:9 function"},
{(const void*)w12898, "nevadaview.js:46 prickly"},
{(const void*)w13036, "nevadaland.js:16 slickrock"},
{(const void*)w13083, "nevadaland.js:142 function"},
{(const void*)w13184, "nevadasights.js:40 function"},
{(const void*)f13266, "nevadasights.js:133 y"},
{(const void*)w13329, "nevadalittles.js:36 saltcamp"},
{(const void*)w13340, "nevadalittles.js:55 guitar"},
{(const void*)w13458, "nevadacity.js:10 wash3"},
{(const void*)w13466, "nevadacity.js:15 pool2"},
{(const void*)w13487, "nevadacity.js:65 function"},
{(const void*)w13502, "nevadacity.js:101 function"},
{(const void*)w13638, "africalittles.js:37 impala"},
{(const void*)w13680, "africalittles.js:65 function"},
{(const void*)w13709, "africalittles.js:92 photo"},
{(const void*)w13729, "africaview.js:18 kopje"},
{(const void*)f13779, "africaview.js:60 g"},
{(const void*)w13818, "africaview.js:163 function"},
{(const void*)f13858, "africamarket.js:12 hand7"},
{(const void*)w13897, "africamarket.js:41 function"},
{(const void*)w13996, "asiaview.js:124 towering"},
{(const void*)w14044, "asiaview.js:322 squid"},
{(const void*)w14105, "asiaview.js:450 function"},
{(const void*)w14136, "asiaplaces.js:28 groves2"},
{(const void*)w14409, "africa.js:125 species"},
{(const void*)w14426, "asiabazaar.js:8 sit"},
{(const void*)w14587, "floridaview.js:56 function"},
{(const void*)w14676, "floridaview.js:236 dolphins"},
{(const void*)w14856, "floridaplaces.js:222 canetrain"},
{(const void*)w14866, "floridaplaces.js:231 function"},
{(const void*)f14898, "floridaplaces.js:262 x"},
{(const void*)w15013, "florida.js:98 species"},
{(const void*)w15052, "moonplace.js:24 function"},
{(const void*)w15118, "moonstamp.js:80 basalt"},
{(const void*)w15157, "moontown.js:56 swing"},
{(const void*)w15204, "moontown.js:111 shed"},
{(const void*)w15244, "mooncity.js:43 haze"},
{(const void*)w15257, "mooncity.js:123 look"},
{(const void*)w15297, "moonsky.js:62 lamp6"},
{(const void*)w15401, "moonstation.js:71 function"},
{(const void*)w15438, "dreamview.js:107 function"},
{(const void*)w15490, "dream.js:8 mare"},
{(const void*)w15575, "japankit.js:105 function"},
{(const void*)w15612, "japantokyo.js:33 function"},
{(const void*)w15651, "japantowns.js:8 lantern"},
{(const void*)w15687, "japanplaces.js:30 sobaya"},
{(const void*)w15695, "japanplaces.js:36 dam"},
{(const void*)w15734, "japanplaces.js:74 goldhall"},
{(const void*)w15735, "japanplaces.js:74 function"},
{(const void*)w15842, "japanlittles.js:96 nobori"},
{(const void*)w15990, "track.js:40 spotOf"},
{(const void*)w16024, "stamps.js:22 run9"},
{(const void*)w16051, "stamps.js:53 grow"},
{(const void*)w16075, "coarse.js:19 function"},
{(const void*)w16103, "earth.js:111 steep2"},
{(const void*)f16134, "roofs.js:23 frost"},
{(const void*)w16282, "sites.js:47 nose"},
{(const void*)w16298, "sites.js:69 each"},
{(const void*)w16357, "sites.js:143 function"},
{(const void*)w16368, "sites.js:152 hall"},
{(const void*)w16481, "close.js:19 function"},
{(const void*)w16484, "close.js:22 make"},
{(const void*)w16518, "moon.js:35 lat"},
{(const void*)w16690, "moon.js:160 lanterns"},
{(const void*)w16715, "moon.js:167 function"},
{(const void*)w16716, "moon.js:167 function"},
{(const void*)w16732, "moon.js:190 function"},
{(const void*)w16762, "moon.js:235 function"},
{(const void*)w16789, "form3.js:48 taper2"},
{(const void*)w16806, "form3.js:106 mid22"},
{(const void*)w16835, "meet.js:1 chute"},
{(const void*)w16930, "scene.js:20 function"},
{(const void*)w16966, "scene.js:78 laid"},
{(const void*)w17020, "scene.js:181 frost"},
{(const void*)w17024, "scene.js:190 function"},
{(const void*)w17093, "scene.js:236 function"},
{(const void*)f17169, "scene.js:305 P15"},
{(const void*)w17234, "scene.js:388 function"},
{(const void*)g17295, "sky.js:14 making"}, {(const void*)w17295, "sky.js:14 making"},
{(const void*)f17416, "out.js:45 turn8"},
{(const void*)w17453, "maker.js:22 step"},
{(const void*)w17486, "mirror.js:29 one"},
{(const void*)w17496, "rules.js:45 stopWay"},
{(const void*)w17719, "view.js:14 behind_"},
{(const void*)f17744, "view.js:61 O2"}, {(const void*)w17744, "view.js:61 O2"},
{(const void*)w17830, "cab.js:6 clamp17"},
{(const void*)w17851, "cab.js:26 lights"},
{(const void*)w17869, "cab.js:64 dial"},
{(const void*)w17874, "cab.js:75 function"},
{(const void*)w17928, "crash.js:1 sheet"},
{(const void*)w17958, "scene.js:127 scratch"},
{(const void*)f18090, "scene.js:603 body3"},
{(const void*)w18478, "rivals.js:79 step"},
{(const void*)w18487, "rivals.js:138 gap"},
{(const void*)w18555, "evening.js:85 tick"},
{(const void*)w18589, "crowd.js:130 alarm"},
{(const void*)w18636, "crowd.js:249 drop"},
{(const void*)w18638, "crowd.js:250 quiet"},
{(const void*)f18655, "crowd.js:271 F6"},
{(const void*)w18868, "surroundlife.js:203 function"},
{(const void*)w19028, "surround.js:163 function"},
{(const void*)w19036, "surround.js:165 function"},
{(const void*)w19059, "surround.js:189 function"},
{(const void*)w19108, "surround.js:263 one11"},
{(const void*)w19132, "station.js:37 function"},
{(const void*)w19135, "station.js:37 warm"},
{(const void*)w19274, "announcer.js:29 names"},
{(const void*)w19341, "announcer.js:98 function"},
{(const void*)w19349, "announcer.js:103 function"},
{(const void*)w19393, "stage.js:58 boots"},
{(const void*)f19432, "stage.js:143 tube8"},
{(const void*)f19525, "venue.js:123 lane3"},
{(const void*)w19660, "roadaid.js:92 helps"},
{(const void*)w19792, "tour.js:73 anew"},
{(const void*)f19888, "tour.js:293 W0"},
{(const void*)w19916, "tilt.js:15 level"},
{(const void*)w20029, "pad.js:56 code"},
{(const void*)w20392, "story.js:448 none"},
{(const void*)w20394, "story.js:465 function"},
{(const void*)w20489, "career.js:191 function"},
{(const void*)w20504, "career.js:214 sprayPrice"},
{(const void*)w20506, "career.js:215 forNew"},
{(const void*)w20583, "career.js:406 wet5"},
{(const void*)w20625, "career.js:488 title"},
{(const void*)w20724, "career.js:558 function"},
{(const void*)w20793, "career.js:637 waydrop"},
{(const void*)w20877, "career.js:956 go"},
{(const void*)w20930, "career.js:1014 slip"},
{(const void*)w21203, "shopmarta.js:35 function"},
{(const void*)w21210, "shopmarta.js:39 function"},
{(const void*)w21300, "shopollie.js:31 function"},
{(const void*)w21373, "shopollie.js:121 state"},
{(const void*)w21543, "shophome.js:28 function"},
{(const void*)w21740, "shopshed.js:101 function"},
{(const void*)w21795, "shoppaint.js:8 rgb11"},
{(const void*)w21800, "shoppaint.js:23 hose"},
{(const void*)w21908, "shoplife.js:38 function"},
{(const void*)w22099, "shop.js:79 paint"},
{(const void*)w22100, "shop.js:83 hang"},
{(const void*)w22179, "shopview.js:40 done"},
{(const void*)w22244, "shopdeal.js:109 dataOf"},
{(const void*)w22290, "shopfilm.js:37 function"},
{(const void*)w22325, "firstplaces.js:29 box"},
{(const void*)w22371, "firstplaces.js:118 on"},
{(const void*)w22372, "firstplaces.js:118 lit"},
{(const void*)w22421, "firstevening.js:42 still"},
{(const void*)w22525, "tin.js:12 function"},
{(const void*)w22533, "tin.js:16 function"},
{(const void*)w22729, "weekcard.js:120 function"},
{(const void*)w22730, "weekcard.js:121 pcar"},
{(const void*)w22760, "weekcard.js:141 torch"},
{(const void*)w22789, "weekcard.js:157 function"},
{(const void*)w22821, "weekcard.js:182 function"},
{(const void*)w22829, "weekcard.js:186 function"},
{(const void*)w22870, "storynear.js:102 function"},
{(const void*)w22873, "storyart.js:21 hills4"},
{(const void*)w22939, "storyart.js:84 FLAT3"},
{(const void*)w23258, "storyart.js:229 function"},
{(const void*)w23289, "storyart.js:256 act"},
{(const void*)w23314, "storyview.js:49 scene"},
{(const void*)w23329, "roadpages.js:19 LINE5"},
{(const void*)w23365, "roadpages.js:51 shifting"},
{(const void*)w23559, "careerview.js:126 done"},
{(const void*)w23604, "careerview.js:175 main"},
{(const void*)w23674, "careerview.js:254 function"},
{(const void*)w23763, "main.js:88 function"},
{(const void*)w23790, "main.js:169 crowd5"},
{(const void*)w23797, "main.js:187 function"},
{(const void*)w23829, "main.js:265 foot7"},
{(const void*)w23902, "main.js:311 function"},
{(const void*)w24001, "main.js:413 function"},
{(const void*)w24088, "main.js:474 main"},
{(const void*)w24106, "main.js:484 function"},
{(const void*)w24142, "main.js:539 send"},
{(const void*)w24162, "main.js:552 tour"},
{(const void*)w24171, "main.js:553 way"},
{(const void*)w24180, "main.js:553 runs"},
{(const void*)w24289, "main.js:634 function"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
