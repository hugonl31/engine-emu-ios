#include "game.hpp"
// function 9312
Value w32(const Call& c) { (void)c;     Value p_8803 = c[0]; 
return listed({element(p_8803, 0.0), Value((num(element(p_8803, 1.0)) - 0.003))});
}
// h4 9590
Value f49(Value e_8985, Value seed2_8963, Value id_8964, Box* k_8979) { Globals& G = *now_; 
return ({ const Value t632[] = {seed2_8963, add(Value(960.0), e_8985), id_8964, k_8979->v}; call(G.hash_268, undefined, t632, uint32_t(4)); });
}
// function 9647
Value w54(const Call& c) { Globals& G = *now_; (void)c;   const double b_9024 = num(c.fn->held_()[0]); const double a2_9023 = num(c.fn->held_()[1]);  Value i_9029 = c[0]; 
return ({ const Value t686 = ({ const Value t683 = ({ const Value t682 = ({ const Value t681 = ({ const Value t679 = G.HARD_308; ({ const Value t680[] = {get(i_9029, NM(83), SITE(328))}; invoke(t679, NM(84), SITE(329), t680, uint32_t(1)); }); }); truthy(t681) ? t681 : Value(equal(get(i_9029, NM(83), SITE(330)), TX(54))); }); truthy(t682) ? t682 : Value(equal(get(i_9029, NM(83), SITE(331)), TX(55))); }); !truthy(t683) ? t683 : Value(less(get(i_9029, NM(7), SITE(332)), Value((b_9024 + 320.0)), 0)); }); !truthy(t686) ? t686 : Value(less(({ Value t685 = get(i_9029, NM(7), SITE(333)); add(t685, ({ const Value t684 = get(i_9029, NM(85), SITE(334)); truthy(t684) ? t684 : Value(0.0); })); }), Value((a2_9023 - 320.0)), 1)); });
}
// strap 10759
Value f64(Value P15_9066, Value w_9067) { Globals& G = *now_; 
for (Walk t752(listed({Value(40.0), Value(118.0)})); t752.next();) { Value y_9068 = t752.now();
{
(void)({ const Value t753 = P15_9066; ({ const Value t754[] = {({ const Value t755[] = {Value((-4.0)), y_9068, add(w_9067, Value(4.0)), add(y_9068, Value(4.0))}; call(G.bx_400, undefined, t755, uint32_t(4)); }), listed({Value(40.0), Value(74.0), Value(128.0)})}; invoke(t753, NM(116), SITE(385), t754, uint32_t(2)); }); });
(void)({ const Value t756 = P15_9066; ({ const Value t757[] = {glue({TX(68), y_9068, TX(69), add(w_9067, Value(4.0)), TX(1), y_9068}), Value(0.6), TX(70), Value(0.5)}; invoke(t756, NM(117), SITE(386), t757, uint32_t(4)); }); });
}
}
return undefined;
}
// f3 23630
Value f263(Value x_10523, Value y_10524, double c2_10520, double d_10521) { 
return listed({Value(({ double t3685 = (num(x_10523) * c2_10520); (t3685 - (num(y_10524) * d_10521)); })), Value(({ double t3686 = (num(x_10523) * d_10521); (t3686 + (num(y_10524) * c2_10520)); }))});
}
// bezierCurveTo 23631
Value w266(const Call& c) { (void)c;   const Value o_10525 = c.fn->held_()[0]; const double c2_10520 = num(c.fn->held_()[1]); const double d_10521 = num(c.fn->held_()[2]);  Value a2_10531 = c[0]; Value b_10532 = c[1]; Value e_10533 = c[2]; Value g_10534 = c[3]; Value x_10535 = c[4]; Value y_10536 = c[5]; 
return ({ const Value t3691 = o_10525; ({ Arr* t3692 = array(3); spread(t3692, f263(a2_10531, b_10532, c2_10520, d_10521)); spread(t3692, f263(e_10533, g_10534, c2_10520, d_10521)); spread(t3692, f263(x_10535, y_10536, c2_10520, d_10521)); const Value t3692r = invoke(t3691, NM(338), SITE(1896), t3692->a, uint32_t(t3692->n)); keep(t3692); t3692r; }); });
}
// dir 23860
double f280(Value i_10643, Value q2_10628) { 
Value a2_10644 = element(q2_10628, Jmax(0.0, (num(i_10643) - 1.0))); Value b_10645 = element(q2_10628, ({ double t3872 = (num(lengthOf(q2_10628, SITE(1978))) - 1.0); Jmin(t3872, num(add(i_10643, Value(1.0)))); }));
return ({ double t3875 = ({ Value t3873 = element(b_10645, 1.0); (num(t3873) - num(element(a2_10644, 1.0))); }); std::atan2(t3875, ({ Value t3874 = element(b_10645, 0.0); (num(t3874) - num(element(a2_10644, 0.0))); })); });
}
// m3 23894
Value f283(Value s2_10665, Value ax2_10657) { Globals& G = *now_; 
return ({ const Value t3945[] = {s2_10665, ax2_10657}; call(G.make2_690, undefined, t3945, uint32_t(2)); });
}
// crown3 24097
Value f309(Value q2_10805, Value lit8_10747, Value ctx_10712, double W9_10737, Value lv_10725, double fin2_10727, double u_10738, Value base11_10740, Value P15_10729, Value topL_10743, Value footL_10744, Value lum2_10733, Value fill_10732, Value d_10719) { 
for (Walk t4356(lit8_10747); t4356.next();) { Value l_10806 = t4356.now();
(void)({ double t4358 = (((W9_10737 * 0.5) + (equal(lv_10725, Value(2.0)) ? (1.1 + (0.3 * fin2_10727)) : 0.8)) / u_10738); Value t4359 = element(l_10806, 0.0); Value t4360 = element(l_10806, 1.0); Value t4361 = f307(l_10806, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_10712, topL_10743, footL_10744, lum2_10733, fill_10732, d_10719); f153(ctx_10712, q2_10805, t4358, t4359, t4360, t4361, ({ double t4357 = (num(base11_10740) * num(element(l_10806, 2.0))); (t4357 * (truthy(get(P15_10729, NM(415), SITE(2425))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// function 25252
Value w360(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_10729 = c.fn->held_()[0];  Value c2_11107 = c[0]; 
return ({ const Value t5706[] = {c2_11107, get(P15_10729, NM(186), SITE(3441))}; call(G.rubyOf_714, undefined, t5706, uint32_t(2)); });
}
// of4 37709
Value f378(Value l_11250, double n3_11251, Value r4_11238) { 
return element(l_11250, double(i32(({ Value t5888 = ({ const Value t5887[] = {Value(n3_11251)}; call(r4_11238, undefined, t5887, uint32_t(1)); }); (num(t5888) * num(lengthOf(l_11250, SITE(3561)))); })) | i32(0.0)));
}
// Y 42801
double f592(double b_12877, Value y_12854, Value m3_12855) { 
return (num(y_12854) - (b_12877 * num(m3_12855)));
}
// box11 44509
Value f613(double x_13069, double y_13070, Value u_13071, double v_13072, Value q2_13073, double up6_13074, Value P15_13040, Value a2_13041, Value b_13042, Value K2_13039, Value L5_13048, double on14_13050) { 
if ((less(u_13071, Value(0.02), 1) && (v_13072 > 0.02))) {
(void)({ const Value t9250 = P15_13040; ({ const Value t9251[] = {add(a2_13041, Value(x_13069)), add(b_13042, Value(y_13070)), u_13071, Value(v_13072), f610(q2_13073, up6_13074, K2_13039, L5_13048, on14_13050), Value(false)}; invoke(t9250, NM(476), SITE(5756), t9251, uint32_t(6)); }); });
}
return undefined;
}
// least 48455
Value f654(Value a2_13391, Value b_13392, Value calm2_13370) { Globals& G = *now_; 
return ({ const Value t9865 = calm2_13370; ({ const Value t9866[] = {Value(function(w655, "", 2, {a2_13391, b_13392}, 2)), Value(G.SMALLEST_1460)}; invoke(t9865, NM(132), SITE(6136), t9866, uint32_t(2)); }); });
}
// function 48925
Value w719(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_13494 = c.fn->held_()[0]; const Value R6_13493 = c.fn->held_()[1];  Value q2_13762 = c[0]; Value i_13763 = c[1]; 
if (truthy(({ const Value t10621 = i_13763; !truthy(t10621) ? t10621 : ({ const Value t10619 = r4_13494; ({ const Value t10620[] = {Value((num(get(R6_13493, NM(731), SITE(6585))) * 0.5))}; invoke(t10619, NM(668), SITE(6586), t10620, uint32_t(1)); }); }); }))) {
(void)({ const Value t10622 = global(NM(50), SITE(6587)); ({ const Value t10623[] = {q2_13762, G.GRAVEL_1475}; invoke(t10622, NM(55), SITE(6588), t10623, uint32_t(2)); }); });
}
return undefined;
}
// function 48563
Value w748(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_13863 = c.fn->held_()[1];  const Value t10758 = listOf(c[0]); Value km_13869 = element(t10758, 1.0); Value i_13870 = c[1]; 
return Value((num(km_13869) * num(({ const Value t10759[] = {Value(0.78), Value(1.28), ({ const Value t10760[] = {seed2_13423->v, Value(21.0), j_13863, i_13870}; call(G.hash_268, undefined, t10760, uint32_t(4)); })}; call(G.mix3_265, undefined, t10759, uint32_t(3)); }))));
}
// room9 48590
double f764(Value c2_13909, Box* REG_13426) { 
Value R6_13910 = element(REG_13426->v, get(c2_13909, NM(199), SITE(6751)));
return (truthy(get(R6_13910, NM(699), SITE(6756))) ? 1000000000.0 : ({ double t10818 = ((num((truthy(get(R6_13910, NM(366), SITE(6754))) ? Value(Jmin(num(get(R6_13910, NM(130), SITE(6752))), 4.5)) : get(R6_13910, NM(130), SITE(6753)))) / 100.0) * 0.7); (t10818 * Jmax(200.0, (num(get(c2_13909, NM(207), SITE(6755))) - 1300.0))); }));
}
// function 49106
Value w805(const Call& c) { (void)c;     Value R6_14036 = c[0]; 
return ({ const Value t11000 = get(R6_14036, NM(766), SITE(6913)); !t11000.none() ? t11000 : Value((truthy(get(R6_14036, NM(744), SITE(6914))) ? 9.0 : 0.0)); });
}
// list5 49173
Value f813(Value a2_14057, Value b_14058, Value kind4_14059, Box* land2_13425, Box* find2_13464, Box* here3_13463, Box* journeys9_13433, Box* JOURNEYS_13427, Box* seed2_13423, Box* N8_13441, Box* chapters_13435, Box* build9_13459) { Globals& G = *now_; 
Value out10_14060 = Value(array());
(void)({ double t11010 = Jmax((num(a2_14057) - 3000.0), (-1000000000000.0)); Value t11011 = (truthy(get(land2_13425->v, NM(483), SITE(6929))) ? add(b_14058, element(G.PAVED_1025, 0.0)) : b_14058); f812(t11010, t11011, Value(function(w814, "", 1, {b_14058, a2_14057, kind4_14059, out10_14060}, 2)), find2_13464, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459); });
return ({ const Value t11012 = out10_14060; ({ const Value t11013[] = {Value(function(w815, "", 2, {}, 2))}; invoke(t11012, NM(78), SITE(6930), t11013, uint32_t(1)); }); });
}
Value w813(const Call& c) { (void)c; Box* land2_13425 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_13464 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13463 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13441 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13435 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13459 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f813(c[0], c[1], c[2], land2_13425, find2_13464, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459)); }
// nozzle 57450
Value w998(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value line10_15321 = c.fn->held_()[3]; const Value c2_15317 = c.fn->held_()[4]; const Value w_15318 = c.fn->held_()[5];   
(void)({ Value t14031 = listed({listed({Value((num(x_15328) - 0.04)), Value((num(y_15329) - 0.06))}), listed({x_15328, add(y_15329, Value(0.02))}), listed({add(x_15328, Value(0.12)), Value((num(y_15329) - 0.02))})}); f964(t14031, 0.05, ({ const Value t14030[] = {TX(514)}; call(tint4_15320, undefined, t14030, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
return undefined;
}
// pipe 57626
Value w1046(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value line10_15321 = c.fn->held_()[3]; const Value c2_15317 = c.fn->held_()[4]; const Value w_15318 = c.fn->held_()[5];   
return ({ Value t14242 = listed({listed({Value((num(x_15328) - 0.13)), add(y_15329, Value(0.05))}), listed({add(x_15328, Value(0.34)), Value((num(y_15329) - 0.12))})}); f964(t14242, 0.032, ({ const Value t14241[] = {TX(884)}; call(tint4_15320, undefined, t14241, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
}
// at19 58104
Value f1071(double t_15579, Value l_15572) { 
double u_15580 = (1.0 - t_15579);
if (equal(lengthOf(l_15572, SITE(9475)), Value(3.0))) {
return listed({Value(({ double t14903 = ({ double t14902 = ((u_15580 * u_15580) * num(element(element(l_15572, 0.0), 0.0))); (t14902 + (((2.0 * u_15580) * t_15579) * num(element(element(l_15572, 1.0), 0.0)))); }); (t14903 + ((t_15579 * t_15579) * num(element(element(l_15572, 2.0), 0.0)))); })), Value(({ double t14905 = ({ double t14904 = ((u_15580 * u_15580) * num(element(element(l_15572, 0.0), 1.0))); (t14904 + (((2.0 * u_15580) * t_15579) * num(element(element(l_15572, 1.0), 1.0)))); }); (t14905 + ((t_15579 * t_15579) * num(element(element(l_15572, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t14908 = ({ double t14907 = ({ double t14906 = (((u_15580 * u_15580) * u_15580) * num(element(element(l_15572, 0.0), 0.0))); (t14906 + ((((3.0 * u_15580) * u_15580) * t_15579) * num(element(element(l_15572, 1.0), 0.0)))); }); (t14907 + ((((3.0 * u_15580) * t_15579) * t_15579) * num(element(element(l_15572, 2.0), 0.0)))); }); (t14908 + (((t_15579 * t_15579) * t_15579) * num(element(element(l_15572, 3.0), 0.0)))); })), Value(({ double t14911 = ({ double t14910 = ({ double t14909 = (((u_15580 * u_15580) * u_15580) * num(element(element(l_15572, 0.0), 1.0))); (t14909 + ((((3.0 * u_15580) * u_15580) * t_15579) * num(element(element(l_15572, 1.0), 1.0)))); }); (t14910 + ((((3.0 * u_15580) * t_15579) * t_15579) * num(element(element(l_15572, 2.0), 1.0)))); }); (t14911 + (((t_15579 * t_15579) * t_15579) * num(element(element(l_15572, 3.0), 1.0)))); }))});
}
// hands2 59752
Value f1124(double f3_16054, Box* c2_15979, Value paws_16007, Value K2_15986, Value hand7_15998) { Globals& G = *now_; 
(void)({ const Value t16920 = c2_15979->v; invoke(t16920, NM(119), SITE(10717), nullptr, uint32_t(0)); });
(void)({ Value t16921 = c2_15979->v; Value t16922 = element(element(paws_16007, f3_16054), 0.0); f1060(t16921, t16922, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t16923 = c2_15979->v; Value t16924 = element(element(paws_16007, f3_16054), 1.0); f1060(t16923, t16924, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t16925 = K2_15986; ({ const Value t16926[] = {(truthy(f3_16054) ? ({ const Value t16927[] = {hand7_15998, TX(911), Value(0.34)}; call(G.blend3_1878, undefined, t16927, uint32_t(3)); }) : hand7_15998)}; invoke(t16925, NM(204), SITE(10718), t16926, uint32_t(1)); }); });
return undefined;
}
// rows6 61699
Value f1193(Value V5_16587, Value x_16588, double y_16589, double w_16590, double h4_16591, double m3_16592, Value id_16593, Value tall2_16594, Value r4_16515, Value heap5_16543) { Globals& G = *now_; if (missing(tall2_16594)) tall2_16594 = Value(0.0); 
{ double e_16595 = 0.0;
for (; (e_16595 < m3_16592); (e_16595 = (e_16595 + 1.0))) {
{
double y02_16596 = (y_16589 + ((e_16595 * h4_16591) / m3_16592));
Value u_16597 = add(x_16588, Value(0.04)); double k_16598 = 0.0; double col_16599 = double(i32((num(({ const Value t18702[] = {id_16593, Value(e_16595)}; call(r4_16515, undefined, t18702, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t18703 = u_16597; less(t18703, Value((num(add(x_16588, Value(w_16590))) - 0.07)), 0); })) {
{
if ((Jmod(k_16598, 4.0) == 0.0)) {
(void)(col_16599 = double(i32((num(({ const Value t18704[] = {id_16593, Value(e_16595), Value(k_16598)}; call(r4_16515, undefined, t18704, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_16600 = (truthy(tall2_16594) ? 0.085 : (0.1 + (0.12 * num(({ const Value t18705[] = {id_16593, Value(e_16595), Value(double(i32(k_16598) >> (u32(2.0) & 31))), Value(3.0)}; call(r4_16515, undefined, t18705, uint32_t(4)); }))))); double t_16601 = ((h4_16591 / m3_16592) * (truthy(tall2_16594) ? 0.7 : (0.42 + (0.38 * num(({ const Value t18706[] = {id_16593, Value(e_16595), Value(double(i32(k_16598) >> (u32(2.0) & 31))), Value(4.0)}; call(r4_16515, undefined, t18706, uint32_t(4)); }))))));
if (less(({ const Value t18707[] = {id_16593, Value(e_16595), Value(k_16598), Value(5.0)}; call(r4_16515, undefined, t18707, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t18710 = col_16599; Value t18711 = u_16597; f1189(V5_16587, t18710, t18711, (y02_16596 + 0.03), (num(({ const Value t18708[] = {Value(g_16600), Value(({ double t18709 = (num(add(x_16588, Value(w_16590))) - 0.04); (t18709 - num(u_16597)); }))}; call(G.min7_2047, undefined, t18708, uint32_t(2)); })) - 0.015), t_16601, heap5_16543); });
}
(void)(u_16597 = add(u_16597, Value((g_16600 + 0.008))));
(k_16598 = (k_16598 + 1.0));
}
}
}
} }
return undefined;
}
// function 62624
Value w1257(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16942 = c.fn->held_()[0]; const Value i_16938 = c.fn->held_()[1]; const Value K2_16937 = c.fn->held_()[2]; const Value T6_16955 = c.fn->held_()[3]; const Value box11_16951 = c.fn->held_()[4]; const Value look7_16952 = c.fn->held_()[5]; const Value own9_16953 = c.fn->held_()[6]; const Value B14_16967 = c.fn->held_()[7];   
Value S44_16968 = ({ Value t19320 = G.SLABS_1268; element(t19320, ({ const Value t19319[] = {get(get(world_16942, NM(104), SITE(12266)), NM(80), SITE(12267)), i_16938}; call(G.kindOf2_1303, undefined, t19319, uint32_t(2)); })); });
if (truthy(S44_16968)) { (void)f1204(K2_16937, i_16938, S44_16968, T6_16955, box11_16951);
 } else { (void)({ const Value t19322 = ({ const Value t19321 = get(look7_16952, NM(565), SITE(12268)); truthy(t19321) ? t19321 : get(own9_16953, NM(565), SITE(12269)); }); ({ const Value t19323[] = {K2_16937, i_16938, B14_16967, T6_16955, box11_16951}; call(t19322, undefined, t19323, uint32_t(5)); }); });
 }
return undefined;
}
// function 63337
Value w1286(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_17100 = c.fn->held_()[0]; const Value P15_17101 = c.fn->held_()[1]; const Value r4_17102 = c.fn->held_()[2]; const Value box11_17098 = c.fn->held_()[3]; const Value out10_17099 = c.fn->held_()[4]; const Value c2_17090 = c.fn->held_()[5]; const Value K2_17088 = c.fn->held_()[6]; const Value i_17089 = c.fn->held_()[7]; const Value ink2_17097 = c.fn->held_()[8];  Value x_17130 = c[0]; Value q2_17131 = c[1]; 
if (truthy(get(look7_17100, NM(239), SITE(12550)))) {
(void)({ Value t19703 = add(TX(272), q2_17131); double t19704 = (G.TZ_2106 + 0.9); double t19705 = (num(x_17130) - 2.4); Value t19706 = add(x_17130, Value(2.4)); f1280(t19703, Value(t19704), t19705, t19706, 6.0, Value(function(w1287, "", 2, {look7_17100, P15_17101, x_17130}, 2)), MISSING, box11_17098, out10_17099, c2_17090, K2_17088, i_17089, ink2_17097); });
}
(void)({ Value t19707 = add(TX(1109), q2_17131); double t19708 = (G.TZ_2106 - 0.02); double t19709 = (num(x_17130) - 1.6); Value t19710 = add(x_17130, Value(1.6)); f1280(t19707, Value(t19708), t19709, t19710, 2.0, Value(function(w1288, "", 2, {look7_17100, P15_17101, x_17130, r4_17102, q2_17131, i_17089}, 2)), MISSING, box11_17098, out10_17099, c2_17090, K2_17088, i_17089, ink2_17097); });
if (truthy(get(look7_17100, NM(239), SITE(12551)))) {
(void)({ Value t19711 = add(TX(132), q2_17131); double t19712 = (G.TZ_2106 - 0.8); double t19713 = (num(x_17130) - 2.4); Value t19714 = add(x_17130, Value(2.4)); f1280(t19711, Value(t19712), t19713, t19714, 6.0, Value(function(w1289, "", 2, {look7_17100, P15_17101, x_17130}, 2)), MISSING, box11_17098, out10_17099, c2_17090, K2_17088, i_17089, ink2_17097); });
}
return undefined;
}
// function 63881
static Sleeper g1333(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17331 = c.fn->held_()[0]; const Value i_17345 = c.fn->held_()[1]; const Value a2_17344 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t20465 = S44_17331; ({ const Value t20466[] = {Value((num(i_17345) * 0.3))}; invoke(t20465, NM(1069), SITE(12907), t20466, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20467 = a2_17344; ({ const Value t20468[] = {Value(1.0), made(SHAPE(270), {Value((1.0 - (0.05 * num(i_17345))))})}; invoke(t20467, NM(143), SITE(12908), t20468, uint32_t(2)); }); })});
co_return undefined;
}
Value w1333(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1333(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64048
Value w1362(const Call& c) { (void)c;   const Value S44_17403 = c.fn->held_()[0];  Value a2_17410 = c[0]; 
return ({ const Value t20840 = a2_17410; ({ const Value t20841[] = {TX(1235), ({ const Value t20842 = S44_17403; ({ const Value t20843[] = {Value(6.0), Value(11.0)}; invoke(t20842, NM(126), SITE(13161), t20843, uint32_t(2)); }); })}; invoke(t20840, NM(1131), SITE(13162), t20841, uint32_t(2)); }); });
}
// h4 64366
Value f1417(Value S44_17513) { 
return ({ const Value t21514 = S44_17513; ({ const Value t21515[] = {listed({TX(1320)}), listed({TX(1463), TX(1074)}), listed({TX(1464)}), listed({TX(1465)}), listed({TX(1320), TX(1466)})}; invoke(t21514, NM(1128), SITE(13621), t21515, uint32_t(5)); }); });
}
// function 64472
static Sleeper g1432(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17549 = c[0]; 
Value cloth4_17550 = (equal(get(get(S44_17549, NM(1083), SITE(13763)), NM(200), SITE(13764)), TX(1276)) ? TX(1478) : TX(1479)); Value l_17551 = ({ const Value t21700[] = {S44_17549, Value(function(w1433, "", 1, {cloth4_17550}, 2)), ({ const Value t21701 = S44_17549; ({ const Value t21702[] = {Value(2.0), Value(3.0)}; invoke(t21701, NM(1128), SITE(13765), t21702, uint32_t(2)); }); }), TX(13), Value(1.0)}; call(G.group2_2133, undefined, t21700, uint32_t(5)); });
(void)({ const Value t21703 = l_17551; ({ const Value t21704[] = {Value(function(w1434, "", 1, {}, 2))}; invoke(t21703, NM(21), SITE(13766), t21704, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21705 = S44_17549; ({ Arr* t21706 = array(1); spread(t21706, ({ const Value t21707 = l_17551; ({ const Value t21708[] = {Value(function(w1435, "", 2, {S44_17549}, 2))}; invoke(t21707, NM(16), SITE(13767), t21708, uint32_t(1)); }); })); const Value t21706r = invoke(t21705, NM(292), SITE(13768), t21706->a, uint32_t(t21706->n)); keep(t21706); t21706r; }); })});
Value b_17552 = ({ const Value t21709 = S44_17549; ({ const Value t21710[] = {({ const Value t21711 = S44_17549; ({ const Value t21712[] = {TX(1342), TX(1118), TX(1363)}; invoke(t21711, NM(1128), SITE(13769), t21712, uint32_t(3)); }); }), TX(9)}; invoke(t21709, NM(1129), SITE(13770), t21710, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21713 = b_17552; ({ const Value t21714[] = {add(get(S44_17549, NM(7), SITE(13771)), Value(1.1)), get(S44_17549, NM(493), SITE(13772))}; invoke(t21713, NM(1127), SITE(13773), t21714, uint32_t(2)); }); })});
(void)({ const double t21715 = (-1.0); set(b_17552, NM(370), Value(t21715), SITE(13774)); t21715; });
(void)(co_await Each{({ const Value t21716 = S44_17549; ({ const Value t21717[] = {({ const Value t21718 = b_17552; ({ const Value t21719[] = {TX(1480), Value(2.6)}; invoke(t21718, NM(1131), SITE(13775), t21719, uint32_t(2)); }); }), ({ const Value t21720 = element(l_17551, 0.0); ({ const Value t21721[] = {TX(1375), Value(2.6), made(SHAPE(272), {Value(1.0)})}; invoke(t21720, NM(1131), SITE(13776), t21721, uint32_t(3)); }); })}; invoke(t21716, NM(292), SITE(13777), t21717, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21722 = b_17552; ({ const Value t21723[] = {TX(117), Value(2.0), made(SHAPE(181), {TX(780)})}; invoke(t21722, NM(1131), SITE(13778), t21723, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21724 = S44_17549; ({ Arr* t21725 = array(2); t21725->push(({ const Value t21726 = b_17552; ({ const Value t21727[] = {TX(1480), Value(3.0)}; invoke(t21726, NM(1131), SITE(13779), t21727, uint32_t(2)); }); })); spread(t21725, ({ const Value t21728 = l_17551; ({ const Value t21729[] = {Value(function(w1436, "", 1, {}, 2))}; invoke(t21728, NM(16), SITE(13780), t21729, uint32_t(1)); }); })); const Value t21725r = invoke(t21724, NM(292), SITE(13781), t21725->a, uint32_t(t21725->n)); keep(t21725); t21725r; }); })});
(void)({ const Value t21730 = S44_17549; ({ const Value t21731[] = {({ const Value t21732 = b_17552; ({ const Value t21733[] = {Value(1.0)}; invoke(t21732, NM(143), SITE(13782), t21733, uint32_t(1)); }); })}; invoke(t21730, NM(453), SITE(13783), t21731, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21734 = S44_17549; ({ Arr* t21735 = array(1); spread(t21735, ({ const Value t21736 = l_17551; ({ const Value t21737[] = {Value(function(w1437, "", 1, {}, 2))}; invoke(t21736, NM(16), SITE(13784), t21737, uint32_t(1)); }); })); const Value t21735r = invoke(t21734, NM(292), SITE(13785), t21735->a, uint32_t(t21735->n)); keep(t21735); t21735r; }); })});
co_return undefined;
}
Value w1432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64572
Value w1456(const Call& c) { (void)c;   const Value S44_17591 = c.fn->held_()[0]; const Value s2_17592 = c.fn->held_()[1];  Value c2_17596 = c[0]; Value i_17597 = c[1]; 
return ({ const Value t21961 = c2_17596; ({ const Value t21962[] = {Value(({ Value t21963 = get(S44_17591, NM(7), SITE(13940)); (num(t21963) - ((num(s2_17592) * num(i_17597)) * 0.3)); })), get(c2_17596, NM(493), SITE(13941)), made(SHAPE(270), {Value(0.6)})}; invoke(t21961, NM(1127), SITE(13942), t21962, uint32_t(3)); }); });
}
// function 64583
static Sleeper g1461(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17602 = c[0]; 
Value c2_17603 = ({ const Value t21972 = S44_17602; ({ const Value t21973[] = {TX(1460), get(S44_17602, NM(7), SITE(13953)), add(get(S44_17602, NM(493), SITE(13954)), Value(0.04)), made(SHAPE(279), {TX(1277)})}; invoke(t21972, NM(411), SITE(13955), t21973, uint32_t(4)); }); }); Value a2_17604 = ({ const Value t21974 = S44_17602; ({ const Value t21975[] = {TX(1363), TX(78)}; invoke(t21974, NM(1129), SITE(13956), t21975, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21976 = a2_17604; ({ const Value t21977[] = {get(S44_17602, NM(7), SITE(13957)), get(S44_17602, NM(493), SITE(13958))}; invoke(t21976, NM(1127), SITE(13959), t21977, uint32_t(2)); }); })});
(void)({ const double t21978 = 1.0; set(a2_17604, NM(370), Value(t21978), SITE(13960)); t21978; });
(void)({ const Value t21979 = TX(1465); set(a2_17604, NM(723), t21979, SITE(13961)); t21979; });
(void)({ const Value t21980 = S44_17602; ({ const Value t21981[] = {TX(1461), Value((-24.0)), a2_17604}; invoke(t21980, NM(1113), SITE(13962), t21981, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21982 = a2_17604; ({ const Value t21983[] = {TX(1465), ({ const Value t21984 = S44_17602; ({ const Value t21985[] = {Value(15.0), Value(30.0)}; invoke(t21984, NM(126), SITE(13963), t21985, uint32_t(2)); }); })}; invoke(t21982, NM(1131), SITE(13964), t21983, uint32_t(2)); }); })});
if (truthy(({ const Value t21988 = get(get(S44_17602, NM(219), SITE(13965)), NM(1012), SITE(13966)); truthy(t21988) ? t21988 : ({ const Value t21986 = S44_17602; ({ const Value t21987[] = {Value(0.4)}; invoke(t21986, NM(124), SITE(13967), t21987, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t21989 = S44_17602; ({ const Value t21990[] = {TX(1440), Value((-22.0)), a2_17604}; invoke(t21989, NM(1113), SITE(13968), t21990, uint32_t(3)); }); });
(void)({ const double t21991 = 0.0; set(a2_17604, NM(723), Value(t21991), SITE(13969)); t21991; });
(void)(co_await Each{({ const Value t21992 = a2_17604; ({ const Value t21993[] = {TX(1404), Value(1.0)}; invoke(t21992, NM(1131), SITE(13970), t21993, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21994 = a2_17604; ({ const Value t21995[] = {((equal(get(get(S44_17602, NM(1083), SITE(13971)), NM(200), SITE(13972)), TX(1273)) || equal(get(get(S44_17602, NM(1083), SITE(13973)), NM(200), SITE(13974)), TX(1294))) ? TX(1261) : TX(1480)), Value(2.0)}; invoke(t21994, NM(1131), SITE(13975), t21995, uint32_t(2)); }); })});
}
}
(void)({ const double t21996 = 0.0; set(a2_17604, NM(723), Value(t21996), SITE(13976)); t21996; });
(void)(co_await Each{({ const Value t21997 = a2_17604; ({ const Value t21998[] = {TX(1178), Value(3.0)}; invoke(t21997, NM(1131), SITE(13977), t21998, uint32_t(2)); }); })});
(void)({ const bool t21999 = true; set(c2_17603, NM(1135), Value(t21999), SITE(13978)); t21999; });
(void)(co_await Each{({ const Value t22000 = a2_17604; invoke(t22000, NM(715), SITE(13979), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1461(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1461(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64666
Value w1473(const Call& c) { (void)c;   const Value S44_17626 = c.fn->held_()[0];  Value a2_17632 = c[0]; Value i_17633 = c[1]; 
return ({ const Value t22179 = a2_17632; ({ const Value t22180[] = {Value(({ Value t22181 = add(get(S44_17626, NM(7), SITE(14097)), Value(1.2)); (num(t22181) - (num(i_17633) * 0.8)); })), get(S44_17626, NM(493), SITE(14098))}; invoke(t22179, NM(1127), SITE(14099), t22180, uint32_t(2)); }); });
}
// function 64764
static Sleeper g1492(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_17668 = c.fn->held_()[0]; const Value v_17665 = c.fn->held_()[1]; Box* i_17667 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S44_17664 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22391 = a2_17668; ({ const Value t22392[] = {Value(({ double t22393 = (num(get(v_17665, NM(7), SITE(14244))) - 2.6); (t22393 + (num(i_17667->v) * 1.05)); })), Value((num(get(v_17665, NM(271), SITE(14245))) - 0.1))}; invoke(t22391, NM(1127), SITE(14246), t22392, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22394 = a2_17668; ({ const Value t22395[] = {({ const Value t22396 = S44_17664; ({ const Value t22397[] = {TX(1178), TX(1507), TX(498), TX(497)}; invoke(t22396, NM(1128), SITE(14247), t22397, uint32_t(4)); }); }), ({ const Value t22398 = S44_17664; ({ const Value t22399[] = {Value(6.0), Value(10.0)}; invoke(t22398, NM(126), SITE(14248), t22399, uint32_t(2)); }); }), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t22394, NM(1131), SITE(14249), t22395, uint32_t(3)); }); })});
if ((Jmod(num(i_17667->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t22400 = a2_17668; ({ const Value t22401[] = {({ const Value t22402 = S44_17664; ({ const Value t22403[] = {Value(6.0), Value(10.0)}; invoke(t22402, NM(126), SITE(14250), t22403, uint32_t(2)); }); })}; invoke(t22400, NM(636), SITE(14251), t22401, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t22404[] = {S44_17664, a2_17668, ({ const Value t22405 = S44_17664; ({ const Value t22406[] = {Value(4.0), Value(9.0)}; invoke(t22405, NM(126), SITE(14252), t22406, uint32_t(2)); }); })}; call(G.idle_7497, undefined, t22404, uint32_t(3)); })});
co_return undefined;
}
Value w1492(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1492(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65146
static Sleeper g1551(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17794 = c[0]; 
Value c2_17795 = TX(1576); Value a2_17796 = ({ const Value t23281 = S44_17794; ({ const Value t23282[] = {made(SHAPE(321), {c2_17795, c2_17795, c2_17795, c2_17795, Value(2.0), c2_17795, c2_17795, TX(1119)}), TX(13)}; invoke(t23281, NM(1129), SITE(14792), t23282, uint32_t(2)); }); }); Value h4_17797 = ({ const Value t23283 = S44_17794; ({ const Value t23284[] = {TX(88), add(get(S44_17794, NM(7), SITE(14793)), Value(0.8)), Value((num(get(S44_17794, NM(493), SITE(14794))) - 0.06))}; invoke(t23283, NM(411), SITE(14795), t23284, uint32_t(3)); }); }); Value b_17798 = ({ const Value t23285 = S44_17794; ({ const Value t23286[] = {TX(178), get(S44_17794, NM(7), SITE(14796)), add(get(S44_17794, NM(493), SITE(14797)), Value(0.02))}; invoke(t23285, NM(411), SITE(14798), t23286, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23287 = a2_17796; ({ const Value t23288[] = {get(S44_17794, NM(7), SITE(14799)), get(S44_17794, NM(493), SITE(14800))}; invoke(t23287, NM(1127), SITE(14801), t23288, uint32_t(2)); }); })});
(void)({ const double t23289 = 0.32; set(a2_17796, NM(145), Value(t23289), SITE(14802)); t23289; });
(void)({ const Value t23291 = ({ const Value t23290 = TX(1375); set(a2_17796, NM(361), t23290, SITE(14803)); t23290; }); set(a2_17796, NM(723), t23291, SITE(14804)); t23291; });
{ double i_17799 = 0.0;
for (; (i_17799 < 3.0); (i_17799 = (i_17799 + 1.0))) {
{
Value q2_17800 = ({ const Value t23293 = S44_17794; ({ const Value t23294[] = {TX(1131), ({ const Value t23295 = S44_17794; ({ const Value t23296[] = {TX(13), TX(9)}; invoke(t23295, NM(1128), SITE(14805), t23296, uint32_t(2)); }); })}; invoke(t23293, NM(1129), SITE(14806), t23294, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23297 = q2_17800; ({ const Value t23298[] = {add(get(S44_17794, NM(7), SITE(14807)), Value(1.3)), get(S44_17794, NM(493), SITE(14808))}; invoke(t23297, NM(1127), SITE(14809), t23298, uint32_t(2)); }); })});
(void)({ const double t23299 = (-1.0); set(q2_17800, NM(370), Value(t23299), SITE(14810)); t23299; });
(void)(co_await Each{({ const Value t23300 = q2_17800; ({ const Value t23301[] = {TX(1209), Value(3.0)}; invoke(t23300, NM(1131), SITE(14811), t23301, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23302 = q2_17800; ({ const Value t23303[] = {TX(117), Value(1.0)}; invoke(t23302, NM(1131), SITE(14812), t23303, uint32_t(2)); }); })});
(void)({ const Value t23304 = S44_17794; ({ const Value t23305[] = {TX(1405), Value((-22.0)), q2_17800}; invoke(t23304, NM(1113), SITE(14813), t23305, uint32_t(3)); }); });
(void)({ const Value t23307 = ({ const Value t23306 = TX(1364); set(a2_17796, NM(723), t23306, SITE(14814)); t23306; }); set(a2_17796, NM(361), t23307, SITE(14815)); t23307; });
if (truthy(({ const Value t23308 = S44_17794; ({ const Value t23309[] = {Value(0.5)}; invoke(t23308, NM(124), SITE(14816), t23309, uint32_t(1)); }); }))) {
{
(void)({ const Value t23310 = S44_17794; ({ const Value t23311[] = {TX(1440), Value((-16.0)), q2_17800}; invoke(t23310, NM(1113), SITE(14817), t23311, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23312 = q2_17800; ({ const Value t23313[] = {TX(1382), Value(1.6)}; invoke(t23312, NM(1131), SITE(14818), t23313, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23314 = q2_17800; ({ const Value t23315[] = {TX(1179), Value(1.8)}; invoke(t23314, NM(1131), SITE(14819), t23315, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t23316 = S44_17794; ({ const Value t23317[] = {Value(2.4)}; invoke(t23316, NM(1069), SITE(14820), t23317, uint32_t(1)); }); })});
}
(void)({ const Value t23321 = ({ const Value t23320 = ({ const Value t23318 = S44_17794; ({ const Value t23319[] = {TX(1375), TX(925), TX(1413)}; invoke(t23318, NM(1128), SITE(14821), t23319, uint32_t(3)); }); }); set(a2_17796, NM(723), t23320, SITE(14822)); t23320; }); set(a2_17796, NM(361), t23321, SITE(14823)); t23321; });
(void)({ const Value t23322 = S44_17794; ({ const Value t23323[] = {({ const Value t23324 = q2_17800; invoke(t23324, NM(143), SITE(14824), nullptr, uint32_t(0)); })}; invoke(t23322, NM(453), SITE(14825), t23323, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23325 = S44_17794; ({ const Value t23326[] = {({ const Value t23327 = S44_17794; ({ const Value t23328[] = {Value(2.0), Value(5.0)}; invoke(t23327, NM(126), SITE(14826), t23328, uint32_t(2)); }); })}; invoke(t23325, NM(1069), SITE(14827), t23326, uint32_t(1)); }); })});
}
} }
(void)({ const double t23329 = 0.0; set(a2_17796, NM(723), Value(t23329), SITE(14828)); t23329; });
(void)({ const double t23330 = 0.0; set(a2_17796, NM(145), Value(t23330), SITE(14829)); t23330; });
(void)({ const bool t23332 = ({ const bool t23331 = true; set(h4_17797, NM(1135), Value(t23331), SITE(14830)); t23331; }); set(b_17798, NM(1135), Value(t23332), SITE(14831)); t23332; });
(void)(co_await Each{({ const Value t23333 = a2_17796; ({ const Value t23334[] = {TX(1507), Value(3.0)}; invoke(t23333, NM(1131), SITE(14832), t23334, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23335 = a2_17796; ({ const Value t23336[] = {Value((-1.0))}; invoke(t23335, NM(143), SITE(14833), t23336, uint32_t(1)); }); })});
co_return undefined;
}
Value w1551(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1551(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65174
static Sleeper g1552(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17801 = c[0]; 
Value a2_17802 = ({ const Value t23337 = S44_17801; ({ const Value t23338[] = {({ Obj* t23339 = object(8); copyInto(t23339, ({ const Value t23340 = S44_17801; ({ const Value t23341[] = {TX(1119)}; invoke(t23340, NM(425), SITE(14834), t23341, uint32_t(1)); }); })); t23339->put(NM(884), TX(1426)); t23339->put(NM(460), TX(1577)); t23339->put(NM(258), TX(1577)); t23339->put(NM(138), TX(778)); t23339->put(NM(466), Value(0.0)); t23339->put(NM(462), Value(0.0)); t23339->put(NM(297), Value(0.0)); Value{t23339}; }), TX(78)}; invoke(t23337, NM(1129), SITE(14835), t23338, uint32_t(2)); }); });
(void)({ const Value t23342 = TX(1074); set(a2_17802, NM(84), t23342, SITE(14836)); t23342; });
(void)(co_await Each{({ const Value t23343 = a2_17802; ({ const Value t23344[] = {get(S44_17801, NM(7), SITE(14837)), get(S44_17801, NM(493), SITE(14838))}; invoke(t23343, NM(1127), SITE(14839), t23344, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23345 = a2_17802; ({ const Value t23346[] = {TX(1121), Value(6.0), made(SHAPE(181), {TX(1074)})}; invoke(t23345, NM(1131), SITE(14840), t23346, uint32_t(3)); }); })});
(void)({ const Value t23347 = ({ 0.0; undefined; }); set(a2_17802, NM(84), t23347, SITE(14841)); t23347; });
Value k_17803 = ({ const Value t23348 = S44_17801; ({ const Value t23349[] = {TX(1399), TX(9)}; invoke(t23348, NM(1129), SITE(14842), t23349, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23350 = k_17803; ({ const Value t23351[] = {add(get(S44_17801, NM(7), SITE(14843)), Value(1.0)), get(S44_17801, NM(493), SITE(14844)), made(SHAPE(281), {Value(true)})}; invoke(t23350, NM(1127), SITE(14845), t23351, uint32_t(3)); }); })});
(void)({ const double t23352 = 1.0; set(a2_17802, NM(370), Value(t23352), SITE(14846)); t23352; });
(void)(co_await Each{({ const Value t23353 = S44_17801; ({ const Value t23354[] = {({ const Value t23355 = k_17803; ({ const Value t23356[] = {TX(1382), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t23355, NM(1131), SITE(14847), t23356, uint32_t(3)); }); }), ({ const Value t23357 = a2_17802; ({ const Value t23358[] = {TX(1209), Value(2.6)}; invoke(t23357, NM(1131), SITE(14848), t23358, uint32_t(2)); }); })}; invoke(t23353, NM(292), SITE(14849), t23354, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23359 = S44_17801; ({ const Value t23360[] = {({ const Value t23361 = a2_17802; ({ const Value t23362[] = {TX(286), Value(3.0)}; invoke(t23361, NM(1131), SITE(14850), t23362, uint32_t(2)); }); }), ({ const Value t23363 = k_17803; ({ const Value t23364[] = {TX(286), Value(3.0)}; invoke(t23363, NM(1131), SITE(14851), t23364, uint32_t(2)); }); })}; invoke(t23359, NM(292), SITE(14852), t23360, uint32_t(2)); }); })});
(void)({ const Value t23365 = S44_17801; ({ const Value t23366[] = {TX(1412), Value((-16.0)), k_17803}; invoke(t23365, NM(1113), SITE(14853), t23366, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23367 = S44_17801; ({ const Value t23368[] = {({ const Value t23369 = k_17803; ({ const Value t23370[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t23369, NM(143), SITE(14854), t23370, uint32_t(2)); }); }), ({ const Value t23371 = a2_17802; ({ const Value t23372[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t23371, NM(143), SITE(14855), t23372, uint32_t(2)); }); })}; invoke(t23367, NM(292), SITE(14856), t23368, uint32_t(2)); }); })});
co_return undefined;
}
Value w1552(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1552(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65283
static Sleeper g1560(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17829 = c[0]; 
Value v_17830 = (co_await Each{({ const Value t23588 = S44_17829; ({ const Value t23589[] = {made(SHAPE(318), {TX(1561)})}; invoke(t23588, NM(1137), SITE(14994), t23589, uint32_t(1)); }); })});
if (!truthy(v_17830)) {
co_return undefined;
}
Value a2_17831 = ({ const Value t23590 = v_17830; ({ const Value t23591[] = {TX(1131)}; invoke(t23590, NM(143), SITE(14995), t23591, uint32_t(1)); }); });
(void)({ const Value t23592 = S44_17829; ({ const Value t23593[] = {({ const Value t23594 = a2_17831; ({ const Value t23595[] = {Value(16.0)}; invoke(t23594, NM(636), SITE(14996), t23595, uint32_t(1)); }); })}; invoke(t23592, NM(453), SITE(14997), t23593, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23596 = S44_17829; ({ const Value t23597[] = {Value(9.0)}; invoke(t23596, NM(1069), SITE(14998), t23597, uint32_t(1)); }); })});
Value off3_17832 = ({ const Value t23598 = S44_17829; ({ const Value t23599[] = {TX(1581), v_17830, Value((-12.0))}; invoke(t23598, NM(1144), SITE(14999), t23599, uint32_t(3)); }); }); Value b_17833 = ({ const Value t23600 = S44_17829; ({ const Value t23601[] = {TX(1582), get(v_17830, NM(7), SITE(15000)), Value((num(get(v_17830, NM(493), SITE(15001))) - 0.1)), made(SHAPE(324), {Value(((num(get(v_17830, NM(85), SITE(15002))) / 2.0) - 0.3))})}; invoke(t23600, NM(411), SITE(15003), t23601, uint32_t(4)); }); }); Value n3_17834 = ({ const Value t23602 = S44_17829; ({ const Value t23603[] = {TX(1131), ({ const Value t23604 = S44_17829; ({ const Value t23605[] = {TX(13), TX(9)}; invoke(t23604, NM(1128), SITE(15004), t23605, uint32_t(2)); }); })}; invoke(t23602, NM(1129), SITE(15005), t23603, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23606 = n3_17834; ({ const Value t23607[] = {Value((num(get(v_17830, NM(158), SITE(15006))) - 1.5)), get(v_17830, NM(271), SITE(15007))}; invoke(t23606, NM(1127), SITE(15008), t23607, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23608 = n3_17834; ({ const Value t23609[] = {TX(278), Value(4.0)}; invoke(t23608, NM(1131), SITE(15009), t23609, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23610 = n3_17834; ({ const Value t23611[] = {TX(1237), Value(2.0)}; invoke(t23610, NM(1131), SITE(15010), t23611, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23612 = S44_17829; ({ const Value t23613[] = {Value(function(w1561, "", 0, {a2_17831}, 2)), Value(40.0)}; invoke(t23612, NM(1142), SITE(15011), t23613, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23614 = a2_17831; ({ const Value t23615[] = {add(get(v_17830, NM(7), SITE(15012)), Value(0.6)), get(v_17830, NM(271), SITE(15013)), made(SHAPE(281), {Value(true)})}; invoke(t23614, NM(1127), SITE(15014), t23615, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23616 = a2_17831; ({ const Value t23617[] = {TX(925), Value(1.2), made(SHAPE(272), {Value((-1.0))})}; invoke(t23616, NM(1131), SITE(15015), t23617, uint32_t(3)); }); })});
(void)call(off3_17832, undefined, nullptr, uint32_t(0));
(void)({ const bool t23618 = true; set(b_17833, NM(1135), Value(t23618), SITE(15016)); t23618; });
(void)({ const Value t23619 = S44_17829; ({ const Value t23620[] = {TX(1583), Value((-14.0)), v_17830}; invoke(t23619, NM(1113), SITE(15017), t23620, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23621 = S44_17829; ({ const Value t23622[] = {({ const Value t23623 = a2_17831; ({ const Value t23624[] = {TX(1237), Value(2.0)}; invoke(t23623, NM(1131), SITE(15018), t23624, uint32_t(2)); }); }), ({ const Value t23625 = n3_17834; ({ const Value t23626[] = {TX(1396), Value(2.0)}; invoke(t23625, NM(1131), SITE(15019), t23626, uint32_t(2)); }); })}; invoke(t23621, NM(292), SITE(15020), t23622, uint32_t(2)); }); })});
(void)({ const Value t23627 = S44_17829; ({ const Value t23628[] = {({ const Value t23629 = n3_17834; invoke(t23629, NM(143), SITE(15021), nullptr, uint32_t(0)); })}; invoke(t23627, NM(453), SITE(15022), t23628, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23630 = v_17830; ({ const Value t23631[] = {a2_17831}; invoke(t23630, NM(1138), SITE(15023), t23631, uint32_t(1)); }); })});
(void)({ const Value t23632 = v_17830; invoke(t23632, NM(1139), SITE(15024), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23633 = S44_17829; ({ const Value t23634[] = {Value(1.4)}; invoke(t23633, NM(1069), SITE(15025), t23634, uint32_t(1)); }); })});
(void)({ const Value t23635 = v_17830; invoke(t23635, NM(1140), SITE(15026), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1560(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1560(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65333
Value w1564(const Call& c) { (void)c;   const Value S44_17840 = c.fn->held_()[0];  Value a2_17844 = c[0]; Value i_17845 = c[1]; 
return ({ const Value t23720 = a2_17844; ({ const Value t23721[] = {Value(({ double t23722 = (num(get(S44_17840, NM(7), SITE(15091))) - 0.9); (t23722 + (num(i_17845) * 0.9)); })), get(S44_17840, NM(493), SITE(15092))}; invoke(t23720, NM(1127), SITE(15093), t23721, uint32_t(2)); }); });
}
// function 65349
Value w1567(const Call& c) { (void)c;     Value a2_17848 = c[0]; 
return Value(({ const double t23726 = 0.0; set(a2_17848, NM(723), Value(t23726), SITE(15097)); t23726; }));
}
// function 65554
Value w1600(const Call& c) { (void)c;   Box* busy3_17879 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_17879->v, NM(1072), SITE(15384));
}
// function 65609
static Sleeper g1604(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17920 = c[0]; 
Value a2_17921 = ({ const Value t24215 = S44_17920; ({ const Value t24216[] = {TX(1131), TX(13)}; invoke(t24215, NM(1129), SITE(15453), t24216, uint32_t(2)); }); }); Value b_17922 = ({ const Value t24217 = S44_17920; ({ const Value t24218[] = {TX(1131), TX(9)}; invoke(t24217, NM(1129), SITE(15454), t24218, uint32_t(2)); }); }); Value d_17923 = ({ const Value t24219 = S44_17920; ({ const Value t24220[] = {({ const Value t24221 = S44_17920; ({ const Value t24222[] = {TX(1587), TX(1410), TX(966)}; invoke(t24221, NM(1128), SITE(15455), t24222, uint32_t(3)); }); }), a2_17921}; invoke(t24219, NM(1130), SITE(15456), t24220, uint32_t(2)); }); }); Value e_17924 = ({ const Value t24223 = S44_17920; ({ const Value t24224[] = {({ const Value t24225[] = {S44_17920}; call(G.breed_2154, undefined, t24225, uint32_t(1)); }), b_17922}; invoke(t24223, NM(1130), SITE(15457), t24224, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24226 = S44_17920; ({ const Value t24227[] = {({ const Value t24228 = a2_17921; ({ const Value t24229[] = {Value((num(get(S44_17920, NM(7), SITE(15458))) - 1.8)), get(S44_17920, NM(493), SITE(15459))}; invoke(t24228, NM(1127), SITE(15460), t24229, uint32_t(2)); }); }), ({ const Value t24230 = b_17922; ({ const Value t24231[] = {add(get(S44_17920, NM(7), SITE(15461)), Value(1.8)), get(S44_17920, NM(493), SITE(15462))}; invoke(t24230, NM(1127), SITE(15463), t24231, uint32_t(2)); }); })}; invoke(t24226, NM(292), SITE(15464), t24227, uint32_t(2)); }); })});
(void)({ const bool t24233 = ({ const bool t24232 = true; set(e_17924, NM(1132), Value(t24232), SITE(15465)); t24232; }); set(d_17923, NM(1132), Value(t24233), SITE(15466)); t24233; });
(void)({ const Value t24234 = S44_17920; ({ const Value t24235[] = {TX(1598), Value((-10.0)), d_17923}; invoke(t24234, NM(1113), SITE(15467), t24235, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24236 = S44_17920; ({ const Value t24237[] = {Value(1.6)}; invoke(t24236, NM(1069), SITE(15468), t24237, uint32_t(1)); }); })});
(void)({ const Value t24238[] = {S44_17920, e_17924, Value((-10.0))}; call(G.bark_2155, undefined, t24238, uint32_t(3)); });
(void)({ const bool t24239 = false; set(d_17923, NM(1134), Value(t24239), SITE(15469)); t24239; });
(void)({ const bool t24240 = true; set(d_17923, NM(735), Value(t24240), SITE(15470)); t24240; });
(void)(co_await Each{({ const Value t24241 = d_17923; ({ const Value t24242[] = {Value((num(get(e_17924, NM(7), SITE(15471))) - 0.4)), Value((num(get(S44_17920, NM(493), SITE(15472))) - 0.1)), made(SHAPE(270), {Value(5.0)})}; invoke(t24241, NM(1127), SITE(15473), t24242, uint32_t(3)); }); })});
(void)({ const Value t24243 = S44_17920; ({ const Value t24244[] = {TX(1543), Value((-6.0)), d_17923}; invoke(t24243, NM(1113), SITE(15474), t24244, uint32_t(3)); }); });
Value f3_17925 = ({ const Value t24245 = S44_17920; ({ const Value t24246[] = {TX(1586), get(e_17924, NM(7), SITE(15475)), Value((num(get(S44_17920, NM(493), SITE(15476))) - 0.15))}; invoke(t24245, NM(411), SITE(15477), t24246, uint32_t(3)); }); }); Value x02_17926 = get(e_17924, NM(7), SITE(15478));
(void)({ const bool t24247 = false; set(e_17924, NM(1134), Value(t24247), SITE(15479)); t24247; });
(void)({ const bool t24248 = true; set(e_17924, NM(735), Value(t24248), SITE(15480)); t24248; });
(void)({ const Value t24249 = S44_17920; ({ const Value t24250[] = {({ const Value t24251 = a2_17921; ({ const Value t24252[] = {Value((num(x02_17926) - 1.0)), get(S44_17920, NM(493), SITE(15481)), made(SHAPE(281), {Value(true)})}; invoke(t24251, NM(1127), SITE(15482), t24252, uint32_t(3)); }); })}; invoke(t24249, NM(453), SITE(15483), t24250, uint32_t(1)); }); });
Value t_17927 = Value(0.0);
while (less(t_17927, Value(3.2), 0)) {
{
(void)(t_17927 = ({ Value t24253 = t_17927; add(t24253, (co_await Rest{undefined})); }));
(void)({ const double t24255 = ({ double t24254 = (num(x02_17926) - 0.25); (t24254 + (0.25 * std::sin((num(t_17927) * 13.0)))); }); set(d_17923, NM(7), Value(t24255), SITE(15484)); t24255; });
(void)({ const Value t24257 = ({ Value t24256 = add(x02_17926, Value(0.25)); add(t24256, Value((0.22 * std::sin(((num(t_17927) * 11.0) + 1.0))))); }); set(e_17924, NM(7), t24257, SITE(15485)); t24257; });
(void)({ const double t24258 = Jmax(0.0, (0.15 * std::sin((num(t_17927) * 19.0)))); set(d_17923, NM(145), Value(t24258), SITE(15486)); t24258; });
(void)({ const double t24259 = ((std::sin((num(t_17927) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_17923, NM(370), Value(t24259), SITE(15487)); t24259; });
(void)({ const double t24260 = (-num(get(d_17923, NM(370), SITE(15488)))); set(e_17924, NM(370), Value(t24260), SITE(15489)); t24260; });
if (less(t_17927, Value(1.0), 1)) {
{
(void)({ const Value t24262 = ({ const Value t24261 = TX(1383); set(b_17922, NM(361), t24261, SITE(15490)); t24261; }); set(a2_17921, NM(361), t24262, SITE(15491)); t24262; });
}
}
}
}
(void)({ const double t24263 = 0.0; set(d_17923, NM(145), Value(t24263), SITE(15492)); t24263; });
(void)({ const bool t24264 = true; set(f3_17925, NM(1135), Value(t24264), SITE(15493)); t24264; });
(void)({ const Value t24265 = S44_17920; ({ const Value t24266[] = {TX(1599), Value((-14.0)), e_17924}; invoke(t24265, NM(1113), SITE(15494), t24266, uint32_t(3)); }); });
(void)({ const Value t24267 = S44_17920; ({ const Value t24268[] = {({ const Value t24269 = d_17923; ({ const Value t24270[] = {Value((num(x02_17926) - 2.0)), Value((num(get(S44_17920, NM(493), SITE(15495))) - 0.1)), made(SHAPE(270), {Value(2.0)})}; invoke(t24269, NM(1127), SITE(15496), t24270, uint32_t(3)); }); })}; invoke(t24267, NM(453), SITE(15497), t24268, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24271 = e_17924; ({ const Value t24272[] = {add(x02_17926, Value(1.6)), Value((num(get(S44_17920, NM(493), SITE(15498))) - 0.1)), made(SHAPE(270), {Value(3.0)})}; invoke(t24271, NM(1127), SITE(15499), t24272, uint32_t(3)); }); })});
(void)({ const Value t24273 = S44_17920; ({ const Value t24274[] = {TX(1506), Value((-12.0)), b_17922}; invoke(t24273, NM(1113), SITE(15500), t24274, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24275 = S44_17920; ({ const Value t24276[] = {({ const Value t24277 = a2_17921; ({ const Value t24278[] = {TX(1383), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t24277, NM(1131), SITE(15501), t24278, uint32_t(3)); }); }), ({ const Value t24279 = b_17922; ({ const Value t24280[] = {TX(1235), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24279, NM(1131), SITE(15502), t24280, uint32_t(3)); }); })}; invoke(t24275, NM(292), SITE(15503), t24276, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24281 = S44_17920; ({ const Value t24282[] = {({ const Value t24283 = a2_17921; ({ const Value t24284[] = {TX(1237), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24283, NM(1131), SITE(15504), t24284, uint32_t(3)); }); }), ({ const Value t24285 = b_17922; ({ const Value t24286[] = {TX(1379), Value(4.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t24285, NM(1131), SITE(15505), t24286, uint32_t(3)); }); })}; invoke(t24281, NM(292), SITE(15506), t24282, uint32_t(2)); }); })});
(void)({ const bool t24290 = ({ const bool t24289 = ({ const bool t24288 = ({ const bool t24287 = false; set(e_17924, NM(1132), Value(t24287), SITE(15507)); t24287; }); set(d_17923, NM(1132), Value(t24288), SITE(15508)); t24288; }); set(e_17924, NM(735), Value(t24289), SITE(15509)); t24289; }); set(d_17923, NM(735), Value(t24290), SITE(15510)); t24290; });
(void)({ const bool t24292 = ({ const bool t24291 = true; set(e_17924, NM(1134), Value(t24291), SITE(15511)); t24291; }); set(d_17923, NM(1134), Value(t24292), SITE(15512)); t24292; });
(void)(co_await Each{({ const Value t24293 = S44_17920; ({ const Value t24294[] = {({ const Value t24295 = a2_17921; ({ const Value t24296[] = {Value((-1.0)), made(SHAPE(270), {Value(1.8)})}; invoke(t24295, NM(143), SITE(15513), t24296, uint32_t(2)); }); }), ({ const Value t24297 = b_17922; ({ const Value t24298[] = {Value(1.0)}; invoke(t24297, NM(143), SITE(15514), t24298, uint32_t(1)); }); })}; invoke(t24293, NM(292), SITE(15515), t24294, uint32_t(2)); }); })});
co_return undefined;
}
Value w1604(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1604(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66124
Value w1653(const Call& c) { (void)c;   const Value l_18028 = c.fn->held_()[0];   
return ({ const Value t25305 = l_18028; ({ const Value t25306[] = {Value(function(w1654, "", 1, {}, 2))}; invoke(t25305, NM(597), SITE(16231), t25306, uint32_t(1)); }); });
}
// function 66618
static Sleeper g1715(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_18198 = c.fn->held_()[0]; const Value p_18200 = c.fn->held_()[1];  
while (!truthy(get(a2_18198, NM(1135), SITE(16843)))) {
{
(void)({ const Value t26319 = ({ Value t26318 = get(a2_18198, NM(7), SITE(16844)); add(t26318, Value((num(get(a2_18198, NM(370), SITE(16845))) * 0.8))); }); set(p_18200, NM(7), t26319, SITE(16846)); t26319; });
(void)({ const Value t26320 = get(a2_18198, NM(370), SITE(16847)); set(p_18200, NM(370), t26320, SITE(16848)); t26320; });
(void)({ const Value t26321 = get(a2_18198, NM(1158), SITE(16849)); set(p_18200, NM(1158), t26321, SITE(16850)); t26321; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t26322 = true; set(p_18200, NM(1135), Value(t26322), SITE(16851)); t26322; });
co_return undefined;
}
Value w1715(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1715(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66667
Value w1724(const Call& c) { (void)c;     Value a2_18215 = c[0]; 
return ({ const Value t26387 = a2_18215; ({ const Value t26388[] = {Value(1.0)}; invoke(t26387, NM(143), SITE(16892), t26388, uint32_t(1)); }); });
}
// chevron 72466
Value f1952(Value K2_19167, Value x_19168, double y_19169, double m3_19170, Value paint4_19171, Value shines_19172, double smear_19173, Value big4_19174, Value look7_19175, Value bars7_19176) { if (missing(big4_19174)) big4_19174 = Value(1.0); if (missing(bars7_19176)) bars7_19176 = Value(0.0); 
const Value t30669 = K2_19167; needObject(t30669); Value c2_19177 = get(t30669, NM(186), SITE(20031)); Value css12_19178 = get(t30669, NM(555), SITE(20032)); double w_19179 = ((0.76 * num(big4_19174)) * m3_19170); double h4_19180 = w_19179; double y02_19181 = ((y_19169 - ((less(big4_19174, Value(1.0), 1) ? 0.95 : 0.75) * m3_19170)) - h4_19180); double soft9_19182 = ((smear_19173 * m3_19170) * 0.2); double l_19183 = (num(x_19168) - (w_19179 / 2.0)); double thin4_19184 = Jpow((w_19179 / (w_19179 + soft9_19182)), 0.7);
(void)({ const Value t30672 = ({ const Value t30670[] = {({ const Value t30671[] = {listed({Value(128.0), Value(132.0), Value(132.0)})}; call(paint4_19171, undefined, t30671, uint32_t(1)); }), Value((0.9 * thin4_19184))}; call(css12_19178, undefined, t30670, uint32_t(2)); }); set(c2_19177, NM(289), t30672, SITE(20033)); t30672; });
(void)({ const double t30673 = Jmax(1.2, (0.06 * m3_19170)); set(c2_19177, NM(290), Value(t30673), SITE(20034)); t30673; });
(void)({ const Value t30674 = c2_19177; invoke(t30674, NM(119), SITE(20035), nullptr, uint32_t(0)); });
for (Walk t30675(listed({Value((-0.22)), Value(0.22)})); t30675.next();) { Value e_19185 = t30675.now();
{
(void)({ const Value t30676 = c2_19177; ({ const Value t30677[] = {add(x_19168, Value((num(e_19185) * m3_19170))), Value(y_19169)}; invoke(t30676, NM(326), SITE(20036), t30677, uint32_t(2)); }); });
(void)({ const Value t30678 = c2_19177; ({ const Value t30679[] = {add(x_19168, Value((num(e_19185) * m3_19170))), Value((y02_19181 + h4_19180))}; invoke(t30678, NM(276), SITE(20037), t30679, uint32_t(2)); }); });
}
}
(void)({ const Value t30680 = c2_19177; invoke(t30680, NM(291), SITE(20038), nullptr, uint32_t(0)); });
(void)({ const Value t30683 = ({ const Value t30681[] = {({ const Value t30682[] = {(truthy(look7_19175) ? element(look7_19175, 0.0) : listed({Value(232.0), Value(233.0), Value(229.0)}))}; call(shines_19172, undefined, t30682, uint32_t(1)); }), Value((0.96 * thin4_19184))}; call(css12_19178, undefined, t30681, uint32_t(2)); }); set(c2_19177, NM(27), t30683, SITE(20039)); t30683; });
(void)({ const Value t30684 = c2_19177; ({ const Value t30685[] = {Value((l_19183 - (soft9_19182 / 2.0))), Value(y02_19181), Value((w_19179 + soft9_19182)), Value(h4_19180)}; invoke(t30684, NM(46), SITE(20040), t30685, uint32_t(4)); }); });
if ((soft9_19182 < w_19179)) {
{
(void)({ const Value t30686 = c2_19177; invoke(t30686, NM(35), SITE(20041), nullptr, uint32_t(0)); });
(void)({ const Value t30687 = c2_19177; invoke(t30687, NM(119), SITE(20042), nullptr, uint32_t(0)); });
(void)({ const Value t30688 = c2_19177; ({ const Value t30689[] = {Value(l_19183), Value(y02_19181), Value(w_19179), Value(h4_19180)}; invoke(t30688, NM(120), SITE(20043), t30689, uint32_t(4)); }); });
(void)({ const Value t30690 = c2_19177; invoke(t30690, NM(121), SITE(20044), nullptr, uint32_t(0)); });
(void)({ const Value t30693 = ({ const Value t30691[] = {({ const Value t30692[] = {(truthy(look7_19175) ? element(look7_19175, 1.0) : listed({Value(204.0), Value(44.0), Value(36.0)}))}; call(shines_19172, undefined, t30692, uint32_t(1)); }), Value((0.95 * thin4_19184))}; call(css12_19178, undefined, t30691, uint32_t(2)); }); set(c2_19177, NM(27), t30693, SITE(20045)); t30693; });
(void)({ const Value t30694 = c2_19177; invoke(t30694, NM(119), SITE(20046), nullptr, uint32_t(0)); });
if (truthy(bars7_19176)) {
{ double i_19186 = 0.0;
for (; less(Value(i_19186), bars7_19176, 0); (i_19186 = (i_19186 + 1.0))) {
{
Value a2_19187 = add(x_19168, Value(((({ double t30696 = i_19186; (t30696 - ((num(bars7_19176) - 1.0) / 2.0)); }) * 0.32) * w_19179)));
(void)({ const Value t30697 = c2_19177; ({ const Value t30698[] = {Value((num(a2_19187) - (0.22 * w_19179))), Value((y02_19181 + (0.88 * h4_19180)))}; invoke(t30697, NM(326), SITE(20047), t30698, uint32_t(2)); }); });
(void)({ const Value t30699 = c2_19177; ({ const Value t30700[] = {Value((num(a2_19187) - (0.04 * w_19179))), Value((y02_19181 + (0.88 * h4_19180)))}; invoke(t30699, NM(276), SITE(20048), t30700, uint32_t(2)); }); });
(void)({ const Value t30701 = c2_19177; ({ const Value t30702[] = {add(a2_19187, Value((0.22 * w_19179))), Value((y02_19181 + (0.12 * h4_19180)))}; invoke(t30701, NM(276), SITE(20049), t30702, uint32_t(2)); }); });
(void)({ const Value t30703 = c2_19177; ({ const Value t30704[] = {add(a2_19187, Value((0.04 * w_19179))), Value((y02_19181 + (0.12 * h4_19180)))}; invoke(t30703, NM(276), SITE(20050), t30704, uint32_t(2)); }); });
(void)({ const Value t30705 = c2_19177; invoke(t30705, NM(277), SITE(20051), nullptr, uint32_t(0)); });
}
} }
} else {
for (Walk t30706(listed({Value(0.05), Value(0.52)})); t30706.next();) { Value e_19188 = t30706.now();
{
double a2_19189 = (l_19183 + (num(e_19188) * w_19179)); double t_19190 = (0.22 * w_19179); double p_19191 = (0.26 * w_19179);
(void)({ const Value t30707 = c2_19177; ({ const Value t30708[] = {Value(a2_19189), Value(y02_19181)}; invoke(t30707, NM(326), SITE(20052), t30708, uint32_t(2)); }); });
(void)({ const Value t30709 = c2_19177; ({ const Value t30710[] = {Value((a2_19189 + t_19190)), Value(y02_19181)}; invoke(t30709, NM(276), SITE(20053), t30710, uint32_t(2)); }); });
(void)({ const Value t30711 = c2_19177; ({ const Value t30712[] = {Value(((a2_19189 + t_19190) + p_19191)), Value((y02_19181 + (h4_19180 / 2.0)))}; invoke(t30711, NM(276), SITE(20054), t30712, uint32_t(2)); }); });
(void)({ const Value t30713 = c2_19177; ({ const Value t30714[] = {Value((a2_19189 + t_19190)), Value((y02_19181 + h4_19180))}; invoke(t30713, NM(276), SITE(20055), t30714, uint32_t(2)); }); });
(void)({ const Value t30715 = c2_19177; ({ const Value t30716[] = {Value(a2_19189), Value((y02_19181 + h4_19180))}; invoke(t30715, NM(276), SITE(20056), t30716, uint32_t(2)); }); });
(void)({ const Value t30717 = c2_19177; ({ const Value t30718[] = {Value((a2_19189 + p_19191)), Value((y02_19181 + (h4_19180 / 2.0)))}; invoke(t30717, NM(276), SITE(20057), t30718, uint32_t(2)); }); });
(void)({ const Value t30719 = c2_19177; invoke(t30719, NM(277), SITE(20058), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t30720 = c2_19177; invoke(t30720, NM(204), SITE(20059), nullptr, uint32_t(0)); });
(void)({ const Value t30721 = c2_19177; invoke(t30721, NM(40), SITE(20060), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stone2 72524
Value f1954(Value K2_19196, Value x_19197, double y_19198, double m3_19199, Value n3_19200, Value a2_19201, Value txt_19202) { 
const Value t30744 = K2_19196; needObject(t30744); Value c2_19203 = get(t30744, NM(186), SITE(20076)); Value css12_19204 = get(t30744, NM(555), SITE(20077)); Value mixc18_19205 = get(t30744, NM(556), SITE(20078)); Value L5_19206 = get(t30744, NM(207), SITE(20079)); double k_19207 = (m3_19199 * 1.5); double w_19208 = (0.44 * k_19207); double b_19209 = (0.5 * k_19207); double R6_19210 = (w_19208 / 2.0); Value pale2_19211 = ({ const Value t30745[] = {({ const Value t30746[] = {get(L5_19206, NM(104), SITE(20080)), listed({Value(236.0), Value(236.0), Value(230.0)}), Value((0.2 + (0.8 * num(a2_19201))))}; call(mixc18_19205, undefined, t30746, uint32_t(3)); })}; call(css12_19204, undefined, t30745, uint32_t(1)); }); Value red_19212 = ({ const Value t30747[] = {({ const Value t30748[] = {get(L5_19206, NM(104), SITE(20081)), listed({Value(196.0), Value(44.0), Value(36.0)}), Value((0.2 + (0.8 * num(a2_19201))))}; call(mixc18_19205, undefined, t30748, uint32_t(3)); })}; call(css12_19204, undefined, t30747, uint32_t(1)); }); Value rim4_19213 = ({ const Value t30749[] = {({ const Value t30750[] = {get(L5_19206, NM(104), SITE(20082)), listed({Value(70.0), Value(72.0), Value(70.0)}), Value(0.6)}; call(mixc18_19205, undefined, t30750, uint32_t(3)); }), Value(0.8)}; call(css12_19204, undefined, t30749, uint32_t(2)); });
(void)({ const Value t30751 = pale2_19211; set(c2_19203, NM(27), t30751, SITE(20083)); t30751; });
(void)({ const Value t30752 = c2_19203; ({ const Value t30753[] = {Value((num(x_19197) - R6_19210)), Value((y_19198 - b_19209)), Value(w_19208), Value((b_19209 + 1.0))}; invoke(t30752, NM(46), SITE(20084), t30753, uint32_t(4)); }); });
(void)({ const Value t30754 = red_19212; set(c2_19203, NM(27), t30754, SITE(20085)); t30754; });
(void)({ const Value t30755 = c2_19203; invoke(t30755, NM(119), SITE(20086), nullptr, uint32_t(0)); });
(void)({ const Value t30756 = c2_19203; ({ const Value t30757[] = {x_19197, Value((y_19198 - b_19209)), Value(R6_19210), Value(M_PI), Value(0.0)}; invoke(t30756, NM(275), SITE(20087), t30757, uint32_t(5)); }); });
(void)({ const Value t30758 = c2_19203; invoke(t30758, NM(277), SITE(20088), nullptr, uint32_t(0)); });
(void)({ const Value t30759 = c2_19203; invoke(t30759, NM(204), SITE(20089), nullptr, uint32_t(0)); });
(void)({ const Value t30760 = rim4_19213; set(c2_19203, NM(289), t30760, SITE(20090)); t30760; });
(void)({ const double t30761 = 0.8; set(c2_19203, NM(290), Value(t30761), SITE(20091)); t30761; });
(void)({ const Value t30762 = c2_19203; invoke(t30762, NM(119), SITE(20092), nullptr, uint32_t(0)); });
(void)({ const Value t30763 = c2_19203; ({ const Value t30764[] = {Value((num(x_19197) - R6_19210)), Value(y_19198)}; invoke(t30763, NM(326), SITE(20093), t30764, uint32_t(2)); }); });
(void)({ const Value t30765 = c2_19203; ({ const Value t30766[] = {Value((num(x_19197) - R6_19210)), Value((y_19198 - b_19209))}; invoke(t30765, NM(276), SITE(20094), t30766, uint32_t(2)); }); });
(void)({ const Value t30767 = c2_19203; ({ const Value t30768[] = {x_19197, Value((y_19198 - b_19209)), Value(R6_19210), Value(M_PI), Value(0.0)}; invoke(t30767, NM(275), SITE(20095), t30768, uint32_t(5)); }); });
(void)({ const Value t30769 = c2_19203; ({ const Value t30770[] = {add(x_19197, Value(R6_19210)), Value(y_19198)}; invoke(t30769, NM(276), SITE(20096), t30770, uint32_t(2)); }); });
(void)({ const Value t30771 = c2_19203; invoke(t30771, NM(291), SITE(20097), nullptr, uint32_t(0)); });
(void)({ const Value t30772[] = {n3_19200, x_19197, Value((y_19198 - (b_19209 * 0.36))), ({ const Value t30773[] = {listed({Value(20.0), Value(22.0), Value(24.0)}), Value((0.4 + (0.6 * num(a2_19201))))}; call(css12_19204, undefined, t30773, uint32_t(2)); }), Value(Jmin((w_19208 / (0.58 * num(lengthOf(Value(toStr(n3_19200)), SITE(20098))))), (b_19209 * 0.62))), Value(700.0)}; call(txt_19202, undefined, t30772, uint32_t(6)); });
(void)({ const Value t30774[] = {TX(762), x_19197, Value(((y_19198 - b_19209) - (R6_19210 * 0.18))), ({ const Value t30775[] = {listed({Value(246.0), Value(246.0), Value(242.0)}), Value((0.4 + (0.6 * num(a2_19201))))}; call(css12_19204, undefined, t30775, uint32_t(2)); }), Value((R6_19210 * 0.8)), Value(700.0)}; call(txt_19202, undefined, t30774, uint32_t(6)); });
return undefined;
}
// function 74507
Value w1994(const Call& c) { (void)c;     Value q2_19968 = c[0]; 
return get(q2_19968, NM(117), SITE(20793));
}
// function 78378
Value w2038(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_20395 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_20394 = c.fn->held_()[1]; const Value s2_20392 = c.fn->held_()[2]; const Value R6_20393 = c.fn->held_()[3];  Value p2_20396 = c[0]; 
bool low9_20397 = (std::cos((({ Value t32890 = q2_20395->v; (num(t32890) * num(G.TAU30_2469)); }) / 9.0)) < 0.1);
(void)({ const Value t32891 = p2_20396; ({ const Value t32892[] = {TX(1872), TX(1873), G.INK5_2470, Value(0.004)}; invoke(t32891, NM(550), SITE(21250), t32892, uint32_t(4)); }); });
(void)({ const Value t32893 = p2_20396; ({ const Value t32894[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_20394}; invoke(t32893, NM(61), SITE(21251), t32894, uint32_t(5)); }); });
{ double e_20398 = 0.0;
for (; (e_20398 < 9.0); (e_20398 = (e_20398 + 1.0))) {
(void)({ const Value t32896 = p2_20396; ({ const Value t32897[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_20398 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_20398 * 0.025)))})}), TX(1874), Value(0.007)}; invoke(t32896, NM(117), SITE(21252), t32897, uint32_t(3)); }); });
} }
(void)({ const Value t32898 = p2_20396; ({ const Value t32899[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(1865)}; invoke(t32898, NM(124), SITE(21253), t32899, uint32_t(2)); }); });
{ double e_20399 = 0.0;
for (; (e_20399 < 6.0); (e_20399 = (e_20399 + 1.0))) {
(void)({ const Value t32901 = p2_20396; ({ const Value t32902[] = {listed({listed({Value(((-0.106) - (e_20399 * 0.005))), Value((0.458 + (e_20399 * 0.025)))}), listed({Value((0.106 + (e_20399 * 0.005))), Value((0.458 + (e_20399 * 0.025)))})}), TX(1875), Value(0.006)}; invoke(t32901, NM(117), SITE(21254), t32902, uint32_t(3)); }); });
} }
for (Walk t32903(listed({Value((-1.0)), Value(1.0)})); t32903.next();) { Value d_20400 = t32903.now();
{
(void)({ const Value t32904 = p2_20396; ({ const Value t32905[] = {listed({listed({Value((num(d_20400) * 0.035)), Value(0.17)}), listed({Value((num(d_20400) * 0.083)), Value(0.6)})}), G.INK5_2470, Value(0.022)}; invoke(t32904, NM(117), SITE(21255), t32905, uint32_t(3)); }); });
(void)({ const Value t32906 = p2_20396; ({ const Value t32907[] = {listed({listed({Value((num(d_20400) * 0.035)), Value(0.17)}), listed({Value((num(d_20400) * 0.083)), Value(0.6)})}), TX(1876), Value(0.013)}; invoke(t32906, NM(117), SITE(21256), t32907, uint32_t(3)); }); });
(void)({ const Value t32908 = p2_20396; ({ const Value t32909[] = {Value(((num(d_20400) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(1859), G.INK5_2470, Value(0.02)}; invoke(t32908, NM(61), SITE(21257), t32909, uint32_t(7)); }); });
(void)({ const Value t32910 = p2_20396; ({ const Value t32911[] = {Value((num(d_20400) * 0.083)), Value(0.638), Value(0.02), TX(1860), G.INK5_2470, Value(0.003)}; invoke(t32910, NM(171), SITE(21258), t32911, uint32_t(6)); }); });
}
}
(void)({ const Value t32912 = p2_20396; ({ const Value t32913[] = {Value(0.0), Value(0.52), Value(0.014), TX(1877), G.INK5_2470, Value(0.003)}; invoke(t32912, NM(171), SITE(21259), t32913, uint32_t(6)); }); });
(void)({ const Value t32914 = p2_20396; ({ const Value t32915[] = {TX(1878), Value(0.0), TX(1863), Value(0.008)}; invoke(t32914, NM(550), SITE(21260), t32915, uint32_t(4)); }); });
(void)({ const Value t32916 = p2_20396; ({ const Value t32917[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(1879), Value(0.0)}; invoke(t32916, NM(61), SITE(21261), t32917, uint32_t(6)); }); });
if ((low9_20397 && !equal(get(s2_20392, NM(1391), SITE(21262)), Value(0.0)))) {
{
{ double n3_20401 = 0.0;
for (; (n3_20401 < 5.0); (n3_20401 = (n3_20401 + 1.0))) {
{
double x_20402 = ((-0.09) + (num(call(R6_20393, undefined, nullptr, uint32_t(0))) * 0.15)); double y_20403 = (0.24 + (num(call(R6_20393, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t32919 = p2_20396; ({ const Value t32920[] = {Value(x_20402), Value(y_20403), Value((0.04 + (num(call(R6_20393, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R6_20393, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R6_20393, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_2473 : G.CLOD_2474), Value(0.0), Value(0.008)}; invoke(t32919, NM(61), SITE(21263), t32920, uint32_t(7)); }); });
}
} }
(void)({ const Value t32921 = p2_20396; ({ const Value t32922[] = {glue({TX(1880)}), G.EARTH_2473, Value(0.0)}; invoke(t32921, NM(550), SITE(21264), t32922, uint32_t(3)); }); });
}
}
return undefined;
}
// function 79226
Value w2099(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_20835 = c.fn->held_()[0]; const Value PY_20768 = c.fn->held_()[1]; const Value z_20760 = c.fn->held_()[2]; const Value z2_20761 = c.fn->held_()[3]; const Value box11_20775 = c.fn->held_()[4]; const Value right2_20776 = c.fn->held_()[5]; const Value c2_20763 = c.fn->held_()[6];  Value p_20836 = c[0]; Value x_20837 = c[1]; Value y_20838 = c[2]; Value __20839 = c[3]; Value k_20840 = c[4]; 
if ((!equal(get(p_20836, NM(271), SITE(21658)), side8_20835) || less(get(p_20836, NM(632), SITE(21659)), Value(0.62), 1))) {
return undefined;
}
Value y2_20841 = ({ const Value t33742[] = {({ const Value t33743[] = {element(get(p_20836, NM(704), SITE(21660)), 0.0), z_20760}; call(PY_20768, undefined, t33743, uint32_t(2)); }), ({ const Value t33744[] = {element(get(p_20836, NM(704), SITE(21661)), 1.0), z2_20761}; call(PY_20768, undefined, t33744, uint32_t(2)); }), get(p_20836, NM(125), SITE(21662))}; call(G.mix3_265, undefined, t33742, uint32_t(3)); }); double w_20842 = (num(get(p_20836, NM(997), SITE(21663))) * num(k_20840)); double h4_20843 = ({ double t33748 = ((({ double t33745 = (0.9 + (2.2 * num(get(p_20836, NM(632), SITE(21664))))); Jmin(t33745, (num(get(p_20836, NM(997), SITE(21665))) * 0.16)); }) * num(k_20840)) * 0.62); double t33749 = ((num(y_20838) - num(({ const Value t33746[] = {element(get(p_20836, NM(542), SITE(21666)), 0.0), z_20760}; call(PY_20768, undefined, t33746, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t33748, t33749), ((num(y2_20841) - num(({ const Value t33747[] = {element(get(p_20836, NM(704), SITE(21667)), 0.0), z_20760}; call(PY_20768, undefined, t33747, uint32_t(2)); }))) / 1.35)); });
if (((((h4_20843 < 0.35) || ({ Value t33750 = add(x_20837, Value(w_20842)); less(t33750, get(box11_20775, NM(7), SITE(21668)), 0); })) || less(x_20837, right2_20776, 1)) || (std::fabs((num(y2_20841) - num(y_20838))) > (w_20842 * 0.6)))) {
return undefined;
}

(void)({ const Value t33751 = c2_20763; ({ const Value t33752[] = {x_20837, y_20838}; invoke(t33751, NM(326), SITE(21669), t33752, uint32_t(2)); }); });
for (Walk t33753(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_20836, NM(632), SITE(21670))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t33753.next();) { const Value t33754 = listOf(t33753.now()); Value u_20846 = element(t33754, 0.0); Value v_20847 = element(t33754, 1.0);
(void)({ const Value t33755 = c2_20763; ({ const Value t33756[] = {add(x_20837, Value((num(u_20846) * w_20842))), Value(({ Value t33757 = f2100(u_20846, y_20838, y2_20841); (num(t33757) - (num(v_20847) * h4_20843)); }))}; invoke(t33755, NM(276), SITE(21671), t33756, uint32_t(2)); }); });
}
(void)({ const Value t33758 = c2_20763; ({ const Value t33759[] = {add(x_20837, Value(w_20842)), y2_20841}; invoke(t33758, NM(276), SITE(21672), t33759, uint32_t(2)); }); });
for (Walk t33760(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_20836, NM(632), SITE(21673))))))}), listed({Value(0.24), Value(0.5)})})); t33760.next();) { const Value t33761 = listOf(t33760.now()); Value u_20848 = element(t33761, 0.0); Value v_20849 = element(t33761, 1.0);
(void)({ const Value t33762 = c2_20763; ({ const Value t33763[] = {add(x_20837, Value((num(u_20848) * w_20842))), ({ Value t33764 = f2100(u_20848, y_20838, y2_20841); add(t33764, Value((num(v_20849) * h4_20843))); })}; invoke(t33762, NM(276), SITE(21674), t33763, uint32_t(2)); }); });
}
(void)({ const Value t33765 = c2_20763; invoke(t33765, NM(277), SITE(21675), nullptr, uint32_t(0)); });
return undefined;
}
// cliffsides 82946
Value f2297(double n3_22584, Value z_22585, double dx_22586, double i0_22587, double N8_22588, Value x02_22589, Value Y2_22590, Value world_22014, Box* land2_22030, Value FRONT4_22162, Box* f3_22033, Box* tone3_22113, Box* frost_22103, Box* L5_22070, Box* c2_22012, Box* SP_22115, Box* dz_22025, Box* PX_22048, Box* PY_22049, Value box11_22013, Box* right2_22047, Box* sunD_22053, Box* bot_22046, Box* ground8_22106, Box* rock3_22107, Box* snowy7_22102, Box* white2_22064, Box* carX_22043, Box* s2_22035, Box* yh_22045, Box* H0_22042, Box* airy2_22111, Value st6_22015, Box* here3_22040) { Globals& G = *now_; 
(void)({ const double t37792 = n3_22584; set(G.ROCK_2626, NM(126), Value(t37792), SITE(24212)); t37792; });
(void)({ Value t37794 = G.ROCK_2626; ({ const Value t37793 = Value(array()); set(t37794, NM(117), t37793, SITE(24213)); t37793; }); });
Value id_22591 = get(get(world_22014, NM(104), SITE(24214)), NM(80), SITE(24215)); bool dry7_22592 = equal(id_22591, TX(48)); Value from4_22593 = ({ const Value t37795 = element(G.STEEP__2622, id_22591); truthy(t37795) ? t37795 : Value(0.84); }); Value R6_22594 = element(get(land2_22030->v, NM(855), SITE(24216)), n3_22584); double gap3_22595 = Jmax(1.0, Jround((15.0 / dx_22586))); bool wet__22596 = (equal(id_22591, TX(509)) || equal(id_22591, TX(560))); Value warm__22597 = f2285(id_22591, rock3_22107, ground8_22106);
for (Walk t37796(get(land2_22030->v, NM(1495), SITE(24217))); t37796.next();) { Value b_22598 = t37796.now();
{
if (truthy(({ const Value t37797 = get(b_22598, NM(137), SITE(24218)); truthy(t37797) ? t37797 : Value(less(get(b_22598, NM(718), SITE(24219)), Value((dry7_22592 ? 5.0 : 15.0)), 0)); }))) {
continue;
}
double a2_22599 = Jmax(1.0, (std::ceil((({ double t37798 = (num(get(b_22598, NM(103), SITE(24220))) - 60.0); (t37798 - (num(z_22585) * 0.16)); }) / dx_22586)) - i0_22587)); double e_22600 = Jmin((N8_22588 - 2.0), (std::floor((num(({ Value t37799 = add(get(b_22598, NM(101), SITE(24221)), Value(60.0)); add(t37799, Value((num(z_22585) * 0.16))); })) / dx_22586)) - i0_22587));
if ((e_22600 <= a2_22599)) {
continue;
}
Value z2_22601 = (less(Value((n3_22584 + 1.0)), lengthOf(G.Z3_2624, SITE(24222)), 0) ? element(G.Z3_2624, (n3_22584 + 1.0)) : FRONT4_22162); double dx2_22602 = ((G.STEP7_2625 * num(z2_22601)) / num(f3_22033->v)); Value R22_22603 = (less(Value((n3_22584 + 1.0)), lengthOf(G.Z3_2624, SITE(24224)), 0) ? element(get(land2_22030->v, NM(855), SITE(24223)), (n3_22584 + 1.0)) : null);
if ((equal(id_22591, TX(56)) && less(get(b_22598, NM(718), SITE(24225)), Value(18.0), 1))) {
{
Value scrub3_22606 = ({ const Value t37800[] = {f2592(z_22585, f2588(({ const Value t37801 = L5_22070->v; ({ const Value t37802[] = {listed({Value(99.0), Value(106.0), Value(62.0)})}; invoke(t37801, NM(193), SITE(24226), t37802, uint32_t(1)); }); }), Value(0.7), snowy7_22102, white2_22064), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040)}; call(G.css2_2554, undefined, t37800, uint32_t(1)); });
double from__22607 = (-1.0);
{ double i_22608 = a2_22599;
for (; (i_22608 <= (e_22600 + 1.0)); (i_22608 = (i_22608 + 1.0))) {
{
bool in__22609 = ((i_22608 <= e_22600) && less(({ const Value t37804 = land2_22030->v; ({ const Value t37805[] = {Value(((i0_22587 + i_22608) * dx_22586)), z_22585}; invoke(t37804, NM(599), SITE(24227), t37805, uint32_t(2)); }); }), Value(14.0), 1));
if ((in__22609 && (from__22607 < 0.0))) {
(void)(from__22607 = i_22608);
}
if ((!in__22609 && (from__22607 >= 0.0))) {
{
if ((({ double t37806 = i_22608; (t37806 - from__22607); }) > 1.0)) {
{
(void)({ const Value t37807 = c2_22012->v; invoke(t37807, NM(119), SITE(24228), nullptr, uint32_t(0)); });
{ double j_22610 = from__22607;
for (; ({ double t37809 = j_22610; (t37809 < i_22608); }); (j_22610 = (j_22610 + 1.0))) {
{
double X_22611 = ((i0_22587 + j_22610) * dx_22586);
(void)({ const Value t37810 = c2_22012->v; ({ const Value t37811[] = {add(x02_22589, Value(({ double t37812 = j_22610; (t37812 * num(SP_22115->v)); }))), Value(({ Value t37822 = element(Y2_22590, j_22610); (num(t37822) - (less(z_22585, Value(700.0), 0) ? ({ double t37821 = ({ double t37817 = (num(f3_22033->v) / num(add(z_22585, dz_22025->v))); (t37817 * num(({ const Value t37813[] = {Value((({ double t37816 = ({ double t37814 = j_22610; (t37814 - from__22607); }); Jmin(t37816, ({ double t37815 = (i_22608 - 1.0); (t37815 - j_22610); })); }) * dx_22586)), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t37813, uint32_t(3)); }))); }); (t37821 * Jmax(0.0, ({ double t37820 = (1.3 + (2.2 * num(({ const Value t37818[] = {get(world_22014, NM(492), SITE(24229)), Value((1754.0 + n3_22584)), Value((X_22611 / 6.5))}; call(G.noise_269, undefined, t37818, uint32_t(3)); })))); (t37820 + (1.1 * num(({ const Value t37819[] = {get(world_22014, NM(492), SITE(24230)), Value((1755.0 + n3_22584)), Value((X_22611 / 1.7))}; call(G.noise_269, undefined, t37819, uint32_t(3)); })))); }))); }) : 0.0)); }))}; invoke(t37810, NM(276), SITE(24231), t37811, uint32_t(2)); }); });
}
} }
{ double j_22612 = (i_22608 - 1.0);
for (; ({ double t37824 = j_22612; (t37824 >= from__22607); }); (j_22612 = (j_22612 - 1.0))) {
{
double X_22613 = ((i0_22587 + j_22612) * dx_22586);
(void)({ const Value t37825 = c2_22012->v; ({ const Value t37826[] = {f2571(Value(X_22613), z2_22601, carX_22043, s2_22035, f3_22033, dz_22025), Value((({ Value t37827 = element(Y2_22590, j_22612); Jmax(num(t37827), f2572(f2298(X_22613, R22_22603, land2_22030, n3_22584, f3_22033, dx2_22602, world_22014), z2_22601, yh_22045, H0_22042, f3_22033, dz_22025)); }) + 1.0))}; invoke(t37825, NM(276), SITE(24232), t37826, uint32_t(2)); }); });
}
} }
(void)({ const Value t37828 = c2_22012->v; invoke(t37828, NM(277), SITE(24233), nullptr, uint32_t(0)); });
(void)({ const Value t37829 = scrub3_22606; set(c2_22012->v, NM(27), t37829, SITE(24234)); t37829; });
(void)({ const Value t37830 = c2_22012->v; invoke(t37830, NM(204), SITE(24235), nullptr, uint32_t(0)); });
}
}
(void)(from__22607 = (-1.0));
}
}
}
} }
}
}
if (((less(z_22585, Value(300.0), 0) && (equal(id_22591, TX(56)) || equal(id_22591, TX(49)))) && less(get(b_22598, NM(718), SITE(24236)), Value(18.0), 1))) {
{
double G22_22614 = 3.2; double m3_22615 = (num(f3_22033->v) / num(add(z_22585, dz_22025->v))); Value bushes2_22616 = Value(array()); Value blocks4_22617 = Value(array());
{ Box* q2_22619 = box(Value(std::floor((((i0_22587 + a2_22599) * dx_22586) / G22_22614))));
for (bool t37831 = false;; t37831 = true) { if (t37831) { q2_22619 = box(q2_22619->v); (q2_22619->v = Value((num(q2_22619->v) + 1.0)));
 } if (!((num(q2_22619->v) * G22_22614) < ((i0_22587 + e_22600) * dx_22586))) break;
{ Box* k2_22620 = box(Value(0.0));
for (bool t37832 = false;; t37832 = true) { if (t37832) { k2_22620 = box(k2_22620->v); (k2_22620->v = Value((num(k2_22620->v) + 1.0)));
 } if (!less(k2_22620->v, Value(2.0), 0)) break;
{
Value h5_22621 = Value(function(w2299, "h5", 1, {world_22014, Value(n3_22584), Value(reinterpret_cast<uint64_t>(k2_22620), 0), Value(reinterpret_cast<uint64_t>(q2_22619), 0)}, 2)); double X_22622 = (num(({ Value t37833 = q2_22619->v; add(t37833, f2299(Value(0.0), world_22014, n3_22584, k2_22620, q2_22619)); })) * G22_22614); Value r4_22623 = f2299(Value(1.0), world_22014, n3_22584, k2_22620, q2_22619);
if ((less(r4_22623, Value(0.62), 1) || ({ Value t37836 = ({ const Value t37834 = land2_22030->v; ({ const Value t37835[] = {Value(X_22622), z_22585}; invoke(t37834, NM(599), SITE(24237), t37835, uint32_t(2)); }); }); less(t37836, Value((num(get(b_22598, NM(718), SITE(24238))) * 0.6)), 0); }))) {
continue;
}
double y12_22624 = f2572(({ Value t37839 = get(R6_22594, NM(140), SITE(24239)); element(t37839, ({ const Value t37837 = land2_22030->v; ({ const Value t37838[] = {Value(n3_22584), f3_22033->v, Value(Jround((X_22622 / dx_22586)))}; invoke(t37837, NM(1494), SITE(24240), t37838, uint32_t(3)); }); })); }), z_22585, yh_22045, H0_22042, f3_22033, dz_22025); double y2_22625 = f2572(f2298(X_22622, R22_22603, land2_22030, n3_22584, f3_22033, dx2_22602, world_22014), z2_22601, yh_22045, H0_22042, f3_22033, dz_22025); Value u_22626 = (truthy(k2_22620->v) ? f2299(Value(2.0), world_22014, n3_22584, k2_22620, q2_22619) : Value((0.1 * num(f2299(Value(2.0), world_22014, n3_22584, k2_22620, q2_22619))))); Value x_22627 = ({ const Value t37840[] = {f2571(Value(X_22622), z_22585, carX_22043, s2_22035, f3_22033, dz_22025), f2571(Value(X_22622), z2_22601, carX_22043, s2_22035, f3_22033, dz_22025), u_22626}; call(G.mix3_265, undefined, t37840, uint32_t(3)); }); Value y_22628 = ({ const Value t37841[] = {Value(y12_22624), Value(Jmax(y12_22624, y2_22625)), u_22626}; call(G.mix3_265, undefined, t37841, uint32_t(3)); }); Value M8_22629 = ({ const Value t37842[] = {Value(m3_22615), Value((num(f3_22033->v) / num(add(z2_22601, dz_22025->v)))), u_22626}; call(G.mix3_265, undefined, t37842, uint32_t(3)); });
if (((({ double t37846 = (y12_22624 - f2572(({ Value t37845 = get(R6_22594, NM(140), SITE(24241)); element(t37845, ({ const Value t37843 = land2_22030->v; ({ const Value t37844[] = {Value(n3_22584), f3_22033->v, Value(Jround(((X_22622 + 5.0) / dx_22586)))}; invoke(t37843, NM(1494), SITE(24242), t37844, uint32_t(3)); }); })); }), z_22585, yh_22045, H0_22042, f3_22033, dz_22025)); (t37846 > (6.0 * num(M8_22629))); }) || less(x_22627, Value((num(get(box11_22013, NM(7), SITE(24243))) - 20.0)), 0)) || less(x_22627, add(right2_22047->v, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t37847 = (less(r4_22623, Value(0.44), 0) ? bushes2_22616 : blocks4_22617); ({ const Value t37848[] = {listed({x_22627, y_22628, Value(((less(r4_22623, Value(0.44), 0) ? (0.7 + (1.1 * num(f2299(Value(3.0), world_22014, n3_22584, k2_22620, q2_22619)))) : (0.4 + ({ double t37849 = (0.9 * num(f2299(Value(3.0), world_22014, n3_22584, k2_22620, q2_22619))); (t37849 * num(f2299(Value(3.0), world_22014, n3_22584, k2_22620, q2_22619))); }))) * num(M8_22629))), h5_22621})}; invoke(t37847, NM(2), SITE(24244), t37848, uint32_t(1)); }); });
}
} }
} }

(void)f2300(bushes2_22616, listed({Value(74.0), Value(86.0), Value(50.0)}), 1.15, c2_22012, tone3_22113, z_22585, frost_22103, L5_22070, snowy7_22102, white2_22064, ground8_22106, airy2_22111, st6_22015, here3_22040);
(void)f2300(blocks4_22617, listed({Value(150.0), Value(147.0), Value(136.0)}), 0.8, c2_22012, tone3_22113, z_22585, frost_22103, L5_22070, snowy7_22102, white2_22064, ground8_22106, airy2_22111, st6_22015, here3_22040);
}
}
for (Walk t37850(listed({Value((-1.0)), Value(1.0)})); t37850.next();) { Value way4_22638 = t37850.now();
{
Value runs5_22639 = Value(array());
double run9_22641 = (-1.0); double last4_22642 = (-1.0);
{ double i_22661 = a2_22599;
for (; (i_22661 <= (e_22600 + 1.0)); (i_22661 = (i_22661 + 1.0))) {
{
double X_22662 = ((i0_22587 + i_22661) * dx_22586); double k2_22663 = ((i_22661 > e_22600) ? 0.0 : f2301(X_22662, Value(i_22661), way4_22638, R6_22594, land2_22030, n3_22584, f3_22033, i0_22587, dx_22586, z_22585, z2_22601, R22_22603, dx2_22602, world_22014));
if ((((i_22661 <= e_22600) && less(Value(k2_22663), add(from4_22593, Value((0.3 * num(({ const Value t37852[] = {get(world_22014, NM(492), SITE(24245)), Value((1744.0 + n3_22584)), Value((X_22662 / 9.0))}; call(G.noise_269, undefined, t37852, uint32_t(3)); }))))), 1)) && (less(({ const Value t37853 = land2_22030->v; ({ const Value t37854[] = {Value(X_22662), z_22585}; invoke(t37853, NM(599), SITE(24246), t37854, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t37855 = land2_22030->v; ({ const Value t37856[] = {Value(X_22662), z2_22601}; invoke(t37855, NM(599), SITE(24247), t37856, uint32_t(2)); }); }), Value(6.0), 1)))) {
{
if ((run9_22641 < 0.0)) {
(void)(run9_22641 = i_22661);
}
(void)(last4_22642 = i_22661);
}
} else {
if (((run9_22641 >= 0.0) && ((i_22661 > e_22600) || (({ double t37857 = i_22661; (t37857 - last4_22642); }) > gap3_22595)))) {
{
if (({ double t37859 = (({ double t37858 = last4_22642; (t37858 - run9_22641); }) * dx_22586); (t37859 > (equal(id_22591, TX(56)) ? 4.0 : 14.0)); })) {
(void)({ const Value t37860 = runs5_22639; ({ const Value t37861[] = {listed({Value(run9_22641), Value(last4_22642)})}; invoke(t37860, NM(2), SITE(24248), t37861, uint32_t(1)); }); });
}
(void)(run9_22641 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_22639, SITE(24249)))) {
continue;
}
double lit8_22643 = (0.955 - ({ double t37863 = (0.095 * num(way4_22638)); (t37863 * num(({ const Value t37862[] = {Value(std::sin(num(sunD_22053->v)))}; call(G.sunLean_1152, undefined, t37862, uint32_t(1)); }))); }));
double G22_22645 = 6.0;
double M_2_22648 = (num(f3_22033->v) / num(add(z_22585, dz_22025->v))); bool rough_22649 = (less(z_22585, Value(300.0), 0) && (equal(id_22591, TX(56)) || equal(id_22591, TX(49))));

Value thin4_22652 = Value(array());
Box* some2_22653 = box(Value(array()));
for (Walk t37864(runs5_22639); t37864.next();) { Value r4_22701 = t37864.now();
{
const Value t37865 = listOf(r4_22701); Value p_22702 = element(t37865, 0.0); Value q2_22703 = element(t37865, 1.0); Value o_22704 = Value(array());
double wide4_22705 = 0.0; double len__22706 = 0.0; Value P_4_22707 = null;
{ Value j_22709 = p_22702;
for (; less(j_22709, q2_22703, 2); (j_22709 = Value((num(j_22709) + 1.0)))) {
{
Value A4_22710 = listed({add(x02_22589, Value(({ Value t37867 = j_22709; (num(t37867) * num(SP_22115->v)); }))), element(Y2_22590, j_22709)}); Value B15_22711 = f2304(j_22709, 1.0, i0_22587, dx_22586, way4_22638, from4_22593, world_22014, n3_22584, x02_22589, SP_22115, PX_22048, z2_22601, Y2_22590, PY_22049, R6_22594, land2_22030, f3_22033, z_22585, R22_22603, dx2_22602, G22_22645, carX_22043, s2_22035, dz_22025, yh_22045, H0_22042);
(void)({ const Value t37868 = o_22704; ({ const Value t37869[] = {Value((num(j_22709) - num(p_22702))), Value(0.0), A4_22710}; invoke(t37868, NM(526), SITE(24250), t37869, uint32_t(3)); }); });
(void)({ const Value t37870 = o_22704; ({ const Value t37871[] = {Value(({ Value t37872 = lengthOf(o_22704, SITE(24251)); (num(t37872) - (num(j_22709) - num(p_22702))); })), Value(0.0), B15_22711}; invoke(t37870, NM(526), SITE(24252), t37871, uint32_t(3)); }); });
if (truthy(P_4_22707)) {
{
const Value t37873 = listOf(P_4_22707); Value C7_22712 = element(t37873, 0.0); Value D11_22713 = element(t37873, 1.0);
(void)(wide4_22705 = ({ double t37881 = wide4_22705; (t37881 + std::fabs(({ double t37880 = ({ double t37876 = ({ Value t37874 = element(B15_22711, 0.0); (num(t37874) - num(element(C7_22712, 0.0))); }); (t37876 * ({ Value t37875 = element(A4_22710, 1.0); (num(t37875) - num(element(D11_22713, 1.0))); })); }); (t37880 - ({ double t37879 = ({ Value t37877 = element(A4_22710, 0.0); (num(t37877) - num(element(D11_22713, 0.0))); }); (t37879 * ({ Value t37878 = element(B15_22711, 1.0); (num(t37878) - num(element(C7_22712, 1.0))); })); })); }))); }));
(void)(len__22706 = ({ double t37889 = len__22706; (t37889 + ({ double t37888 = ({ double t37884 = ({ Value t37882 = element(A4_22710, 0.0); (num(t37882) - num(element(C7_22712, 0.0))); }); Jhypot(t37884, ({ Value t37883 = element(A4_22710, 1.0); (num(t37883) - num(element(C7_22712, 1.0))); })); }); (t37888 + ({ double t37887 = ({ Value t37885 = element(B15_22711, 0.0); (num(t37885) - num(element(D11_22713, 0.0))); }); Jhypot(t37887, ({ Value t37886 = element(B15_22711, 1.0); (num(t37886) - num(element(D11_22713, 1.0))); })); })); })); }));
}
} else {
(void)(len__22706 = ({ double t37893 = len__22706; (t37893 + ({ double t37892 = ({ Value t37890 = element(A4_22710, 0.0); (num(t37890) - num(element(B15_22711, 0.0))); }); Jhypot(t37892, ({ Value t37891 = element(A4_22710, 1.0); (num(t37891) - num(element(B15_22711, 1.0))); })); })); }));
}
if (equal(j_22709, q2_22703)) {
(void)(len__22706 = ({ double t37897 = len__22706; (t37897 + ({ double t37896 = ({ Value t37894 = element(A4_22710, 0.0); (num(t37894) - num(element(B15_22711, 0.0))); }); Jhypot(t37896, ({ Value t37895 = element(A4_22710, 1.0); (num(t37895) - num(element(B15_22711, 1.0))); })); })); }));
}
(void)(P_4_22707 = listed({A4_22710, B15_22711}));
}
} }
Value al_22708 = ({ const Value t37898[] = {Value(((({ double t37900 = wide4_22705; (t37900 / ({ const double t37899 = len__22706; truthy(t37899) ? t37899 : 1.0; })); }) - 3.0) / 3.0))}; call(G.clamp4_264, undefined, t37898, uint32_t(1)); });
if (less(al_22708, Value(0.0), 2)) {
continue;
}
(void)({ const Value t37901 = get(G.ROCK_2626, NM(117), SITE(24253)); ({ const Value t37902[] = {o_22704}; invoke(t37901, NM(2), SITE(24254), t37902, uint32_t(1)); }); });
if (less(al_22708, Value(1.0), 0)) {
(void)({ const Value t37903 = thin4_22652; ({ const Value t37904[] = {listed({r4_22701, al_22708})}; invoke(t37903, NM(2), SITE(24255), t37904, uint32_t(1)); }); });
} else {
(void)({ const Value t37905 = some2_22653->v; ({ const Value t37906[] = {r4_22701}; invoke(t37905, NM(2), SITE(24256), t37906, uint32_t(1)); }); });
}
}
}
Value solid3_22654 = some2_22653->v; Value al0_22655 = get(c2_22012->v, NM(30), SITE(24257));
{ double t__22714 = (-1.0);
for (; ({ double t37908 = t__22714; less(Value(t37908), lengthOf(thin4_22652, SITE(24258)), 0); }); (t__22714 = (t__22714 + 1.0))) {
{
(void)(some2_22653->v = ((t__22714 < 0.0) ? solid3_22654 : listed({element(element(thin4_22652, t__22714), 0.0)})));
if (!truthy(lengthOf(some2_22653->v, SITE(24259)))) {
continue;
}
(void)({ Value t37910 = c2_22012->v; ({ const double t37909 = (num(al0_22655) * num(((t__22714 < 0.0) ? Value(1.0) : element(element(thin4_22652, t__22714), 1.0)))); set(t37910, NM(30), Value(t37909), SITE(24260)); t37909; }); });
double lip_22715 = ((n3_22584 == (num(lengthOf(G.Z3_2624, SITE(24261))) - 1.0)) ? 0.05 : 0.0);
if (rough_22649) {
{
(void)f2306(lip_22715, 1.03, 2.2, c2_22012, some2_22653, x02_22589, SP_22115, Y2_22590, land2_22030, i0_22587, dx_22586, z_22585, M_2_22648, world_22014, n3_22584, way4_22638, from4_22593, PX_22048, z2_22601, PY_22049, R6_22594, f3_22033, R22_22603, dx2_22602, G22_22645, carX_22043, s2_22035, dz_22025, yh_22045, H0_22042, bot_22046);
(void)({ Value t37917 = c2_22012->v; ({ const Value t37916 = ({ const Value t37911[] = {f2592(z_22585, ({ const Value t37914 = ({ const Value t37912[] = {({ const Value t37913[] = {warm__22597, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc3_2555, undefined, t37913, uint32_t(3)); }), ground8_22106->v, Value(0.25)}; call(G.mixc3_2555, undefined, t37912, uint32_t(3)); }); ({ const Value t37915[] = {Value(function(w2308, "", 1, {Value(lit8_22643)}, 2))}; invoke(t37914, NM(16), SITE(24262), t37915, uint32_t(1)); }); }), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040)}; call(G.css2_2554, undefined, t37911, uint32_t(1)); }); set(t37917, NM(27), t37916, SITE(24263)); t37916; }); });
(void)({ const Value t37918 = c2_22012->v; invoke(t37918, NM(204), SITE(24264), nullptr, uint32_t(0)); });
}
}
(void)f2306(lip_22715, 1.0, (rough_22649 ? 0.8 : 0.0), c2_22012, some2_22653, x02_22589, SP_22115, Y2_22590, land2_22030, i0_22587, dx_22586, z_22585, M_2_22648, world_22014, n3_22584, way4_22638, from4_22593, PX_22048, z2_22601, PY_22049, R6_22594, f3_22033, R22_22603, dx2_22602, G22_22645, carX_22043, s2_22035, dz_22025, yh_22045, H0_22042, bot_22046);
(void)({ Value t37923 = c2_22012->v; ({ const Value t37922 = ({ const Value t37919[] = {f2592(z_22585, ({ const Value t37920 = warm__22597; ({ const Value t37921[] = {Value(function(w2309, "", 1, {Value(lit8_22643)}, 2))}; invoke(t37920, NM(16), SITE(24265), t37921, uint32_t(1)); }); }), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040)}; call(G.css2_2554, undefined, t37919, uint32_t(1)); }); set(t37923, NM(27), t37922, SITE(24266)); t37922; }); });
(void)({ const Value t37924 = c2_22012->v; invoke(t37924, NM(204), SITE(24267), nullptr, uint32_t(0)); });
(void)f2306(0.74, 1.12, MISSING, c2_22012, some2_22653, x02_22589, SP_22115, Y2_22590, land2_22030, i0_22587, dx_22586, z_22585, M_2_22648, world_22014, n3_22584, way4_22638, from4_22593, PX_22048, z2_22601, PY_22049, R6_22594, f3_22033, R22_22603, dx2_22602, G22_22645, carX_22043, s2_22035, dz_22025, yh_22045, H0_22042, bot_22046);
(void)({ Value t37930 = c2_22012->v; ({ const Value t37929 = ({ const Value t37925[] = {f2592(z_22585, ({ const Value t37927 = ({ const Value t37926[] = {warm__22597, (wet__22596 ? listed({Value(96.0), Value(84.0), Value(58.0)}) : ground8_22106->v), Value((wet__22596 ? 0.5 : 0.3))}; call(G.mixc3_2555, undefined, t37926, uint32_t(3)); }); ({ const Value t37928[] = {Value(function(w2310, "", 2, {Value(lit8_22643), Value(wet__22596)}, 2))}; invoke(t37927, NM(16), SITE(24268), t37928, uint32_t(1)); }); }), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040), Value(0.7)}; call(G.css2_2554, undefined, t37925, uint32_t(2)); }); set(t37930, NM(27), t37929, SITE(24269)); t37929; }); });
if (!rough_22649) {
(void)({ const Value t37931 = c2_22012->v; invoke(t37931, NM(204), SITE(24270), nullptr, uint32_t(0)); });
}
if (less(z_22585, Value(600.0), 0)) {
{
(void)({ const Value t37932 = c2_22012->v; invoke(t37932, NM(119), SITE(24271), nullptr, uint32_t(0)); });
for (Walk t37933(some2_22653->v); t37933.next();) { const Value t37934 = listOf(t37933.now()); Value p_22720 = element(t37934, 0.0); Value q2_22721 = element(t37934, 1.0);
{ Value j_22722 = p_22720;
for (; less(j_22722, q2_22721, 2); (j_22722 = Value((num(j_22722) + 1.0)))) {
{
Value h5_22723 = ({ const Value t37936[] = {get(world_22014, NM(492), SITE(24272)), Value((1746.0 + n3_22584)), add(Value(i0_22587), j_22722)}; call(G.hash_268, undefined, t37936, uint32_t(3)); });
if (less(h5_22723, Value(0.16), 1)) {
continue;
}
Value x_22724 = add(x02_22589, Value(({ Value t37937 = j_22722; (num(t37937) * num(SP_22115->v)); }))); Value y_22725 = ({ Value t37938 = element(Y2_22590, j_22722); add(t37938, Value((60.0 * num(h5_22723)))); }); Value foot_2_22726 = f2304(j_22722, 0.9, i0_22587, dx_22586, way4_22638, from4_22593, world_22014, n3_22584, x02_22589, SP_22115, PX_22048, z2_22601, Y2_22590, PY_22049, R6_22594, land2_22030, f3_22033, z_22585, R22_22603, dx2_22602, G22_22645, carX_22043, s2_22035, dz_22025, yh_22045, H0_22042); double t_22727 = ({ double t37939 = (14.0 + (260.0 * num(h5_22723))); Jmin(t37939, (num(element(foot_2_22726, 1.0)) - num(y_22725))); });
if (((t_22727 < 12.0) || (((num(way4_22638) * (num(element(foot_2_22726, 0.0)) - num(x_22724))) < 0.0) && (std::fabs((num(element(foot_2_22726, 0.0)) - num(x_22724))) > t_22727)))) {
continue;
}
(void)({ const Value t37940 = c2_22012->v; ({ const Value t37941[] = {x_22724, y_22725}; invoke(t37940, NM(326), SITE(24273), t37941, uint32_t(2)); }); });
(void)({ const Value t37942 = c2_22012->v; ({ const Value t37943[] = {({ Value t37944 = add(x_22724, Value(((num(way4_22638) * t_22727) * 0.1))); add(t37944, Value(f2302(j_22722, world_22014, n3_22584))); }), add(y_22725, Value((t_22727 * 0.55)))}; invoke(t37942, NM(276), SITE(24274), t37943, uint32_t(2)); }); });
(void)({ const Value t37945 = c2_22012->v; ({ const Value t37946[] = {add(x_22724, Value(((num(way4_22638) * t_22727) * 0.16))), add(y_22725, Value(t_22727))}; invoke(t37945, NM(276), SITE(24275), t37946, uint32_t(2)); }); });
}
} }
}
(void)({ Value t37951 = c2_22012->v; ({ const Value t37950 = ({ const Value t37947[] = {f2592(z_22585, ({ const Value t37948 = warm__22597; ({ const Value t37949[] = {Value(function(w2311, "", 1, {Value(lit8_22643)}, 2))}; invoke(t37948, NM(16), SITE(24276), t37949, uint32_t(1)); }); }), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040), Value(0.7)}; call(G.css2_2554, undefined, t37947, uint32_t(2)); }); set(t37951, NM(289), t37950, SITE(24277)); t37950; }); });
(void)({ const double t37952 = 1.0; set(c2_22012->v, NM(290), Value(t37952), SITE(24278)); t37952; });
(void)({ const Value t37953 = c2_22012->v; invoke(t37953, NM(291), SITE(24279), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t37954 = al0_22655; set(c2_22012->v, NM(30), t37954, SITE(24280)); t37954; });
}
}
}
}
return undefined;
}
// function 85062
Value w2464(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_23910 = c[0]; Value i_23911 = c[1]; 
return ({ const Value t41267 = c2_22012->v; const Value t41268 = element(t41267, (truthy(i_23911) ? TX(257) : TX(258))); ({ const Value t41269[] = {element(p_23910, 0.0), Value(({ Value t41270 = element(p_23910, 1.0); (num(t41270) - num(element(p_23910, 2.0))); }))}; call(t41268, t41267, t41269, uint32_t(2)); }); });
}
// function 85490
Value w2493(const Call& c) { (void)c;   Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22014 = c.fn->held_()[4]; Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_24048 = c[0]; 
return f2495(t_24048, X0_22148, X1_22149, PX_22048, PY_22049, world_22014, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042);
}
// sign4 85745
Value f2513(Value i_24199, Value hot4_24200, Value world_22014, Box* f3_22033, Box* dz_22025, Box* PX_22048, Value box11_22013, Box* right2_22047, Box* L5_22070, Box* c2_22012, Box* near15_22164, Box* board10_22268, Value st6_22015, Box* PY_22049, Box* line10_22109, Box* pale2_22108, Box* smear_22114, Box* RG_22026, Box* land2_22030, Box* carX_22043, Box* s2_22035, Box* yh_22045, Box* H0_22042, Box* keep4_22124, Box* big4_22117, Box* turn8_22029, Box* sunX_22054, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Box* v_22022, Box* vel_22021, Box* k_22032, Box* bot_22046, Box* X0_22148, Box* X1_22149, Box* white2_22064, Box* here3_22040, Box* here__22068, Box* time_22027, Box* sky3_22051, Box* lamps4_22083, Box* lampK_22080, Box* glare2_22087, Box* thick_22089, Box* win3_22092, Box* hour_22088, Box* dew_22116, Box* doy_22059, Box* sunEl_22052, Box* bare6_22061, Box* autumn2_22060, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* now4_22095, Box* own9_22020, Box* len3_22031, Box* water5_22129, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* tone3_22113, Box* across4_22196, Box* airy2_22111, Box* frost_22103, Box* dry6_22104, Box* ground8_22106, Box* rock3_22107, Box* ride6_22281, Box* veh_22283, Box* folk4_22237, Box* lives_22233, Box* herd_22241, Box* animal_22239, Box* stroll2_22238, Box* looks_22236, Box* dust2_22242, Box* blinkOn_22243, Box* headlamp_22285, Box* clearOf_22171, Box* kit__22120) { Globals& G = *now_; 
bool US3_24201 = equal(get(get(world_22014, NM(104), SITE(26500)), NM(1427), SITE(26501)), TX(758));
Value z_24202 = f2617(get(i_24199, NM(103), SITE(26502)), world_22014, land2_22030); double K2_24203 = (num(f3_22033->v) / num(add(z_24202, dz_22025->v))); Value txt_24206 = Value(function(w2516, "txt", 4, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2));
if (equal(get(i_24199, NM(83), SITE(26503)), TX(54))) {
for (Walk t41928(({ const Value t41929[] = {get(world_22014, NM(104), SITE(26504))}; call(G.boardsOf_1484, undefined, t41929, uint32_t(1)); })); t41928.next();) { Value d_24218 = t41928.now();
{
Box* X_24219 = box(Value((({ Value t41930 = get(i_24199, NM(103), SITE(26505)); (num(t41930) - num(get(G.STOP_1480, NM(123), SITE(26506)))); }) - num(d_24218))));
if (truthy(({ const Value t41931 = near15_22164->v; ({ const Value t41932[] = {Value(function(w2517, "", 1, {Value(reinterpret_cast<uint64_t>(X_24219), 0)}, 2))}; invoke(t41931, NM(73), SITE(26507), t41932, uint32_t(1)); }); }))) {
(void)(X_24219->v = Value((num(X_24219->v) - 26.0)));
}
if (!f2514(X_24219->v, MISSING, PX_22048, z_24202, box11_22013, right2_22047, carX_22043, s2_22035, f3_22033, dz_22025)) {
continue;
}
Value a2_24220 = f2515(X_24219->v, L5_22070, hot4_24200); bool last4_24221 = (equal(d_24218, Value(300.0)) && !truthy(({ const Value t41933[] = {get(world_22014, NM(104), SITE(26508))}; call(G.countsDown_1483, undefined, t41933, uint32_t(1)); }))); double W9_24222 = (less(d_24218, Value(300.0), 1) ? 44.0 : (last4_24221 ? (US3_24201 ? 58.0 : 34.0) : 13.0)); const Value t41939 = listOf(({ Value t41937 = X_24219->v; Value t41938 = ({ const Value t41934[] = {({ const Value t41935[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_24220}; call(G.mixc3_2555, undefined, t41935, uint32_t(3)); })}; call(G.css2_2554, undefined, t41934, uint32_t(1)); }); f2511(t41937, z_24202, Value(1.5), Value(W9_24222), Value(((last4_24221 && US3_24201) ? 26.0 : 17.0)), t41938, ({ const Value t41936[] = {G.WHITE10_2631, Value((0.8 * num(a2_24220)))}; call(G.css2_2554, undefined, t41936, uint32_t(2)); }), undefined, f3_22033, dz_22025, PX_22048, PY_22049, world_22014, smear_22114, line10_22109, c2_22012, carX_22043, s2_22035, yh_22045, H0_22042); })); Value x_24223 = element(t41939, 0.0); Value y_24224 = element(t41939, 1.0);
if (less(d_24218, Value(300.0), 1)) {
{
(void)f2520((num(x_24223) - 15.0), y_24224, a2_24220, c2_22012);
(void)({ Value t41941 = (equal(get(st6_22015, NM(1077), SITE(26509)), TX(1106)) ? add((equal(d_24218, Value(2000.0)) ? TX(2033) : TX(2034)), TX(2035)) : add(Value((num(d_24218) / 1000.0)), TX(2036))); Value t41942 = add(x_24223, Value(7.0)); Value t41943 = add(y_24224, Value(4.0)); f2516(t41941, t41942, t41943, ({ const Value t41940[] = {G.WHITE10_2631, a2_24220}; call(G.css2_2554, undefined, t41940, uint32_t(2)); }), Value(10.5), undefined, c2_22012); });
}
} else {
if (last4_24221) {
{
double h5_24226 = (US3_24201 ? (-5.0) : 0.0); Value q2_24227 = add(x_24223, Value((US3_24201 ? 10.0 : 7.0)));
(void)({ double t41944 = (US3_24201 ? (num(x_24223) - 9.0) : (num(x_24223) - 8.0)); f2520(t41944, add(y_24224, Value(h5_24226)), a2_24220, c2_22012); });
(void)({ Value t41947 = c2_22012->v; ({ const Value t41946 = ({ const Value t41945[] = {G.WHITE10_2631, a2_24220}; call(G.css2_2554, undefined, t41945, uint32_t(2)); }); set(t41947, NM(289), t41946, SITE(26510)); t41946; }); });
(void)({ const double t41948 = 1.8; set(c2_22012->v, NM(290), Value(t41948), SITE(26511)); t41948; });
(void)({ const Value t41949 = c2_22012->v; invoke(t41949, NM(119), SITE(26512), nullptr, uint32_t(0)); });
(void)({ const Value t41950 = c2_22012->v; ({ const Value t41951[] = {Value((num(q2_24227) - 4.0)), add(add(y_24224, Value(h5_24226)), Value(4.0))}; invoke(t41950, NM(326), SITE(26513), t41951, uint32_t(2)); }); });
(void)({ const Value t41952 = c2_22012->v; ({ const Value t41953[] = {add(q2_24227, Value(4.0)), Value((num(add(y_24224, Value(h5_24226))) - 4.0))}; invoke(t41952, NM(276), SITE(26514), t41953, uint32_t(2)); }); });
(void)({ const Value t41954 = c2_22012->v; ({ const Value t41955[] = {Value((num(q2_24227) - 1.5)), Value((num(add(y_24224, Value(h5_24226))) - 4.0))}; invoke(t41954, NM(326), SITE(26515), t41955, uint32_t(2)); }); });
(void)({ const Value t41956 = c2_22012->v; ({ const Value t41957[] = {add(q2_24227, Value(4.0)), Value((num(add(y_24224, Value(h5_24226))) - 4.0))}; invoke(t41956, NM(276), SITE(26516), t41957, uint32_t(2)); }); });
(void)({ const Value t41958 = c2_22012->v; ({ const Value t41959[] = {add(q2_24227, Value(4.0)), add(add(y_24224, Value(h5_24226)), Value(1.5))}; invoke(t41958, NM(276), SITE(26517), t41959, uint32_t(2)); }); });
(void)({ const Value t41960 = c2_22012->v; invoke(t41960, NM(291), SITE(26518), nullptr, uint32_t(0)); });
if (US3_24201) {
(void)({ Value t41962 = add(y_24224, Value(9.5)); f2516(TX(2037), x_24223, t41962, ({ const Value t41961[] = {G.WHITE10_2631, a2_24220}; call(G.css2_2554, undefined, t41961, uint32_t(2)); }), Value(9.5), undefined, c2_22012); });
}
}
} else {
{
(void)({ Value t41965 = c2_22012->v; ({ const Value t41964 = ({ const Value t41963[] = {G.WHITE10_2631, a2_24220}; call(G.css2_2554, undefined, t41963, uint32_t(2)); }); set(t41965, NM(289), t41964, SITE(26519)); t41964; }); });
(void)({ const double t41966 = 1.5; set(c2_22012->v, NM(290), Value(t41966), SITE(26520)); t41966; });
(void)({ const Value t41967 = c2_22012->v; invoke(t41967, NM(119), SITE(26521), nullptr, uint32_t(0)); });
{ double e_24228 = 0.0;
for (; ({ double t41969 = e_24228; (t41969 < (num(d_24218) / 100.0)); }); (e_24228 = (e_24228 + 1.0))) {
{
(void)({ const Value t41970 = c2_22012->v; ({ const Value t41971[] = {Value((num(x_24223) - 3.5)), Value(({ Value t41972 = add(y_24224, Value(5.0)); (num(t41972) - (e_24228 * 4.4)); }))}; invoke(t41970, NM(326), SITE(26522), t41971, uint32_t(2)); }); });
(void)({ const Value t41973 = c2_22012->v; ({ const Value t41974[] = {add(x_24223, Value(3.5)), Value(({ Value t41975 = add(y_24224, Value(2.0)); (num(t41975) - (e_24228 * 4.4)); }))}; invoke(t41973, NM(276), SITE(26523), t41974, uint32_t(2)); }); });
}
} }
(void)({ const Value t41976 = c2_22012->v; invoke(t41976, NM(291), SITE(26524), nullptr, uint32_t(0)); });
}
}
}
(void)({ const double t41977 = 1.0; set(c2_22012->v, NM(30), Value(t41977), SITE(26525)); t41977; });
}
}
}
if ((equal(get(i_24199, NM(83), SITE(26526)), TX(642)) && US3_24201)) {
{
if (!f2514(get(i_24199, NM(103), SITE(26527)), MISSING, PX_22048, z_24202, box11_22013, right2_22047, carX_22043, s2_22035, f3_22033, dz_22025)) {
return undefined;
}
Value a2_24229 = f2515(get(i_24199, NM(103), SITE(26528)), L5_22070, hot4_24200); Value n3_24230 = (equal(get(st6_22015, NM(1077), SITE(26531)), TX(1106)) ? Value((Jround(((num(get(i_24199, NM(296), SITE(26529))) / 1.609) / 5.0)) * 5.0)) : get(i_24199, NM(296), SITE(26530))); const Value t41981 = listOf(({ Value t41980 = get(i_24199, NM(103), SITE(26532)); f2511(t41980, z_24202, Value(1.9), Value(19.0), Value(24.0), ({ const Value t41978[] = {({ const Value t41979[] = {get(L5_22070->v, NM(104), SITE(26533)), G.WHITE10_2631, Value((0.82 * num(a2_24229)))}; call(G.mixc3_2555, undefined, t41979, uint32_t(3)); })}; call(G.css2_2554, undefined, t41978, uint32_t(1)); }), TX(2038), undefined, f3_22033, dz_22025, PX_22048, PY_22049, world_22014, smear_22114, line10_22109, c2_22012, carX_22043, s2_22035, yh_22045, H0_22042); })); Value x_24231 = element(t41981, 0.0); Value y_24232 = element(t41981, 1.0);
(void)f2516(TX(2039), x_24231, Value((num(y_24232) - 5.4)), TX(2038), Value(5.0), Value(700.0), c2_22012);
(void)f2516(TX(2040), x_24231, Value((num(y_24232) - 0.6)), TX(2038), Value(5.0), Value(700.0), c2_22012);
(void)({ Value t41982 = add(y_24232, Value(9.4)); f2516(n3_24230, x_24231, t41982, TX(2038), Value((less(n3_24230, Value(99.0), 1) ? 9.6 : 11.5)), Value(700.0), c2_22012); });
(void)({ const double t41983 = 1.0; set(c2_22012->v, NM(30), Value(t41983), SITE(26534)); t41983; });
return undefined;
}
}
if ((equal(get(i_24199, NM(83), SITE(26535)), TX(642)) && f2514(get(i_24199, NM(103), SITE(26536)), MISSING, PX_22048, z_24202, box11_22013, right2_22047, carX_22043, s2_22035, f3_22033, dz_22025))) {
{
Value a2_24233 = f2515(get(i_24199, NM(103), SITE(26537)), L5_22070, hot4_24200); Value x_24234 = f2571(get(i_24199, NM(103), SITE(26538)), z_24202, carX_22043, s2_22035, f3_22033, dz_22025); double y_24235 = f2572(({ const Value t41984 = world_22014; ({ const Value t41985[] = {get(i_24199, NM(103), SITE(26539))}; invoke(t41984, NM(42), SITE(26540), t41985, uint32_t(1)); }); }), z_24202, yh_22045, H0_22042, f3_22033, dz_22025); double yy_24236 = (y_24235 - (2.5 * K2_24203)); double R6_24237 = 8.6;
(void)({ Value t41989 = c2_22012->v; ({ const Value t41988 = ({ const Value t41986[] = {({ const Value t41987[] = {line10_22109->v, pale2_22108->v, Value(0.45)}; call(G.mixc3_2555, undefined, t41987, uint32_t(3)); }), Value(0.9)}; call(G.css2_2554, undefined, t41986, uint32_t(2)); }); set(t41989, NM(289), t41988, SITE(26541)); t41988; }); });
(void)({ const double t41990 = Jmax(1.4, (0.07 * K2_24203)); set(c2_22012->v, NM(290), Value(t41990), SITE(26542)); t41990; });
(void)({ const Value t41991 = c2_22012->v; invoke(t41991, NM(119), SITE(26543), nullptr, uint32_t(0)); });
(void)({ const Value t41992 = c2_22012->v; ({ const Value t41993[] = {x_24234, Value(y_24235)}; invoke(t41992, NM(326), SITE(26544), t41993, uint32_t(2)); }); });
(void)({ const Value t41994 = c2_22012->v; ({ const Value t41995[] = {x_24234, Value((yy_24236 + R6_24237))}; invoke(t41994, NM(276), SITE(26545), t41995, uint32_t(2)); }); });
(void)({ const Value t41996 = c2_22012->v; invoke(t41996, NM(291), SITE(26546), nullptr, uint32_t(0)); });
(void)({ Value t41999 = c2_22012->v; ({ const double t41998 = (1.0 - (0.5 * num(({ const Value t41997[] = {Value(((num(smear_22114->v) * K2_24203) / 30.0))}; call(G.clamp4_264, undefined, t41997, uint32_t(1)); })))); set(t41999, NM(30), Value(t41998), SITE(26547)); t41998; }); });
(void)({ const Value t42000 = c2_22012->v; invoke(t42000, NM(119), SITE(26548), nullptr, uint32_t(0)); });
(void)({ const Value t42001 = c2_22012->v; ({ const Value t42002[] = {x_24234, Value(yy_24236), Value(R6_24237), Value(0.0), Value(G.TAU35_2617)}; invoke(t42001, NM(275), SITE(26549), t42002, uint32_t(5)); }); });
(void)({ Value t42006 = c2_22012->v; ({ const Value t42005 = ({ const Value t42003[] = {({ const Value t42004[] = {get(L5_22070->v, NM(104), SITE(26550)), G.WHITE10_2631, Value((0.82 * num(a2_24233)))}; call(G.mixc3_2555, undefined, t42004, uint32_t(3)); })}; call(G.css2_2554, undefined, t42003, uint32_t(1)); }); set(t42006, NM(27), t42005, SITE(26551)); t42005; }); });
(void)({ const Value t42007 = c2_22012->v; invoke(t42007, NM(204), SITE(26552), nullptr, uint32_t(0)); });
if (truthy(get(i_24199, NM(296), SITE(26553)))) {
{
(void)({ Value t42011 = c2_22012->v; ({ const Value t42010 = ({ const Value t42008[] = {({ const Value t42009[] = {get(L5_22070->v, NM(104), SITE(26554)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_24233}; call(G.mixc3_2555, undefined, t42009, uint32_t(3)); })}; call(G.css2_2554, undefined, t42008, uint32_t(1)); }); set(t42011, NM(289), t42010, SITE(26555)); t42010; }); });
(void)({ const double t42012 = 2.2; set(c2_22012->v, NM(290), Value(t42012), SITE(26556)); t42012; });
(void)({ const Value t42013 = c2_22012->v; invoke(t42013, NM(119), SITE(26557), nullptr, uint32_t(0)); });
(void)({ const Value t42014 = c2_22012->v; ({ const Value t42015[] = {x_24234, Value(yy_24236), Value((R6_24237 - 1.2)), Value(0.0), Value(G.TAU35_2617)}; invoke(t42014, NM(275), SITE(26558), t42015, uint32_t(5)); }); });
(void)({ const Value t42016 = c2_22012->v; invoke(t42016, NM(291), SITE(26559), nullptr, uint32_t(0)); });
(void)({ Value t42019 = (equal(get(st6_22015, NM(1077), SITE(26562)), TX(1106)) ? Value((Jround(((num(get(i_24199, NM(296), SITE(26560))) / 1.609) / 5.0)) * 5.0)) : get(i_24199, NM(296), SITE(26561))); Value t42020 = ({ const Value t42017[] = {({ const Value t42018[] = {world_22014, get(i_24199, NM(103), SITE(26563))}; call(G.figureAt_1670, undefined, t42018, uint32_t(2)); })}; call(G.css2_2554, undefined, t42017, uint32_t(1)); }); f2516(t42019, x_24234, Value((yy_24236 + 3.8)), t42020, Value((less(get(i_24199, NM(296), SITE(26564)), Value(99.0), 1) ? 10.0 : 11.5)), Value(700.0), c2_22012); });
}
} else {
{
(void)({ const Value t42021 = TX(792); set(c2_22012->v, NM(289), t42021, SITE(26565)); t42021; });
(void)({ const double t42022 = 1.0; set(c2_22012->v, NM(290), Value(t42022), SITE(26566)); t42022; });
(void)({ const Value t42023 = c2_22012->v; invoke(t42023, NM(119), SITE(26567), nullptr, uint32_t(0)); });
for (Walk t42024(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t42024.next();) { Value q2_24238 = t42024.now();
{
(void)({ const Value t42025 = c2_22012->v; ({ const Value t42026[] = {add(Value((num(x_24234) - 5.0)), q2_24238), Value(((yy_24236 + 5.0) + (num(q2_24238) * 0.5)))}; invoke(t42025, NM(326), SITE(26568), t42026, uint32_t(2)); }); });
(void)({ const Value t42027 = c2_22012->v; ({ const Value t42028[] = {add(add(x_24234, Value(5.0)), q2_24238), Value(((yy_24236 - 5.0) + (num(q2_24238) * 0.5)))}; invoke(t42027, NM(276), SITE(26569), t42028, uint32_t(2)); }); });
}
}
(void)({ const Value t42029 = c2_22012->v; invoke(t42029, NM(291), SITE(26570), nullptr, uint32_t(0)); });
}
}
(void)({ const double t42030 = 1.0; set(c2_22012->v, NM(30), Value(t42030), SITE(26571)); t42030; });
}
}
if (equal(get(i_24199, NM(83), SITE(26572)), TX(762))) {
{
if (f2514(get(i_24199, NM(103), SITE(26573)), MISSING, PX_22048, z_24202, box11_22013, right2_22047, carX_22043, s2_22035, f3_22033, dz_22025)) {
(void)({ Value t42033 = f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); Value t42034 = f2571(get(i_24199, NM(103), SITE(26574)), z_24202, carX_22043, s2_22035, f3_22033, dz_22025); double t42035 = f2572(({ const Value t42031 = world_22014; ({ const Value t42032[] = {get(i_24199, NM(103), SITE(26575))}; invoke(t42031, NM(42), SITE(26576), t42032, uint32_t(1)); }); }), z_24202, yh_22045, H0_22042, f3_22033, dz_22025); Value t42036 = get(i_24199, NM(126), SITE(26577)); f1954(t42033, t42034, t42035, K2_24203, t42036, f2515(get(i_24199, NM(103), SITE(26578)), L5_22070, hot4_24200), txt_24206); });
}
return undefined;
}
}

if (equal(get(i_24199, NM(83), SITE(26579)), TX(622))) {
(void)({ Value t42041 = get(i_24199, NM(103), SITE(26580)); Value t42042 = get(i_24199, NM(91), SITE(26581)); f2518(t42041, t42042, (equal(get(st6_22015, NM(1077), SITE(26586)), TX(1106)) ? add(({ const Value t42037 = Value(Jround((num(get(i_24199, NM(42), SITE(26582))) * 3.281))); ({ const Value t42038[] = {TX(2041)}; invoke(t42037, NM(1576), SITE(26583), t42038, uint32_t(1)); }); }), TX(2042)) : add(({ const Value t42039 = get(i_24199, NM(42), SITE(26584)); ({ const Value t42040[] = {TX(2041)}; invoke(t42039, NM(1576), SITE(26585), t42040, uint32_t(1)); }); }), TX(1964))), undefined, undefined, US3_24201, world_22014, c2_22012, board10_22268, z_24202, L5_22070, txt_24206, PX_22048, box11_22013, right2_22047, carX_22043, s2_22035, f3_22033, dz_22025, hot4_24200, PY_22049, smear_22114, line10_22109, yh_22045, H0_22042); });
}
if (equal(get(i_24199, NM(83), SITE(26587)), TX(492))) {
(void)({ Value t42043 = get(i_24199, NM(103), SITE(26588)); f2518(t42043, get(i_24199, NM(91), SITE(26589)), null, Value(true), undefined, US3_24201, world_22014, c2_22012, board10_22268, z_24202, L5_22070, txt_24206, PX_22048, box11_22013, right2_22047, carX_22043, s2_22035, f3_22033, dz_22025, hot4_24200, PY_22049, smear_22114, line10_22109, yh_22045, H0_22042); });
}
if (equal(get(i_24199, NM(83), SITE(26590)), TX(369))) {
(void)({ Value t42048 = get(i_24199, NM(103), SITE(26591)); Value t42049 = Value(toStr(get(i_24199, NM(126), SITE(26592)))); f2518(t42048, t42049, (equal(get(st6_22015, NM(1077), SITE(26597)), TX(1106)) ? add(({ const Value t42044 = Value(Jround((num(get(i_24199, NM(42), SITE(26593))) * 3.281))); ({ const Value t42045[] = {TX(2041)}; invoke(t42044, NM(1576), SITE(26594), t42045, uint32_t(1)); }); }), TX(2042)) : add(({ const Value t42046 = get(i_24199, NM(42), SITE(26595)); ({ const Value t42047[] = {TX(2041)}; invoke(t42046, NM(1576), SITE(26596), t42047, uint32_t(1)); }); }), TX(1964))), Value(false), Value(true), US3_24201, world_22014, c2_22012, board10_22268, z_24202, L5_22070, txt_24206, PX_22048, box11_22013, right2_22047, carX_22043, s2_22035, f3_22033, dz_22025, hot4_24200, PY_22049, smear_22114, line10_22109, yh_22045, H0_22042); });
}
if (equal(get(i_24199, NM(83), SITE(26598)), TX(495))) {
(void)({ double t42050 = (num(get(i_24199, NM(103), SITE(26599))) - 45.0); f2518(Value(t42050), get(i_24199, NM(91), SITE(26600)), undefined, undefined, undefined, US3_24201, world_22014, c2_22012, board10_22268, z_24202, L5_22070, txt_24206, PX_22048, box11_22013, right2_22047, carX_22043, s2_22035, f3_22033, dz_22025, hot4_24200, PY_22049, smear_22114, line10_22109, yh_22045, H0_22042); });
}
if (equal(get(i_24199, NM(83), SITE(26601)), TX(61))) {
(void)({ double t42055 = (num(get(i_24199, NM(103), SITE(26602))) - 130.0); Value t42056 = get(i_24199, NM(91), SITE(26603)); f2518(Value(t42055), t42056, (equal(get(st6_22015, NM(1077), SITE(26610)), TX(1106)) ? add(({ const Value t42051 = Value((num(get(i_24199, NM(85), SITE(26604))) / 1609.0)); ({ const Value t42052[] = {Value(1.0)}; invoke(t42051, NM(437), SITE(26605), t42052, uint32_t(1)); }); }), TX(2035)) : (less(get(i_24199, NM(85), SITE(26609)), Value(950.0), 1) ? add(({ const Value t42053 = Value((num(get(i_24199, NM(85), SITE(26606))) / 1000.0)); ({ const Value t42054[] = {Value(1.0)}; invoke(t42053, NM(437), SITE(26607), t42054, uint32_t(1)); }); }), TX(2036)) : add(Value((Jround((num(get(i_24199, NM(85), SITE(26608))) / 10.0)) * 10.0)), TX(1964)))), undefined, undefined, US3_24201, world_22014, c2_22012, board10_22268, z_24202, L5_22070, txt_24206, PX_22048, box11_22013, right2_22047, carX_22043, s2_22035, f3_22033, dz_22025, hot4_24200, PY_22049, smear_22114, line10_22109, yh_22045, H0_22042); });
}
if (equal(get(i_24199, NM(83), SITE(26611)), TX(55))) {
for (Walk t42057(listed({Value(1000.0), Value(300.0)})); t42057.next();) { Value e_24253 = t42057.now();
{
double X_24254 = (({ Value t42058 = get(i_24199, NM(103), SITE(26612)); (num(t42058) - num(get(G.STOP_1480, NM(123), SITE(26613)))); }) - num(e_24253));
if (!f2514(Value(X_24254), 90.0, PX_22048, z_24202, box11_22013, right2_22047, carX_22043, s2_22035, f3_22033, dz_22025)) {
continue;
}
Value q2_24255 = f2515(Value(X_24254), L5_22070, hot4_24200); Value t_24256 = (equal(e_24253, Value(1000.0)) ? (equal(get(st6_22015, NM(1077), SITE(26614)), TX(1106)) ? TX(2043) : TX(2044)) : (equal(get(st6_22015, NM(1077), SITE(26615)), TX(1106)) ? TX(2045) : TX(2046))); const Value t42063 = listOf(({ Value t42062 = ({ const Value t42059[] = {({ const Value t42060[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_24255}; call(G.mixc3_2555, undefined, t42060, uint32_t(3)); })}; call(G.css2_2554, undefined, t42059, uint32_t(1)); }); f2511(Value(X_24254), z_24202, Value(1.6), Value((US3_24201 ? 66.0 : 56.0)), Value((US3_24201 ? 26.0 : 17.0)), t42062, ({ const Value t42061[] = {G.WHITE10_2631, Value((0.7 * num(q2_24255)))}; call(G.css2_2554, undefined, t42061, uint32_t(2)); }), undefined, f3_22033, dz_22025, PX_22048, PY_22049, world_22014, smear_22114, line10_22109, c2_22012, carX_22043, s2_22035, yh_22045, H0_22042); })); Value x_24257 = element(t42063, 0.0); Value y_24258 = element(t42063, 1.0);
if (US3_24201) {
{
(void)({ double t42065 = (num(y_24258) - 1.0); f2516(TX(2047), x_24257, Value(t42065), ({ const Value t42064[] = {G.WHITE10_2631, q2_24255}; call(G.css2_2554, undefined, t42064, uint32_t(2)); }), Value(10.5), undefined, c2_22012); });
(void)({ Value t42067 = add(y_24258, Value(9.5)); f2516(t_24256, x_24257, t42067, ({ const Value t42066[] = {G.WHITE10_2631, q2_24255}; call(G.css2_2554, undefined, t42066, uint32_t(2)); }), Value(9.5), undefined, c2_22012); });
}
} else {
{
(void)({ double t42069 = (num(x_24257) - 20.0); Value t42070 = add(y_24258, Value(4.8)); f2516(TX(304), Value(t42069), t42070, ({ const Value t42068[] = {G.WHITE10_2631, q2_24255}; call(G.css2_2554, undefined, t42068, uint32_t(2)); }), Value(13.0), Value(700.0), c2_22012); });
(void)f2519((num(x_24257) - 6.0), y_24258, q2_24255, c2_22012);
(void)({ Value t42072 = add(x_24257, Value(14.0)); Value t42073 = add(y_24258, Value(4.0)); f2516(t_24256, t42072, t42073, ({ const Value t42071[] = {G.WHITE10_2631, q2_24255}; call(G.css2_2554, undefined, t42071, uint32_t(2)); }), Value(10.0), undefined, c2_22012); });
}
}
(void)({ const double t42074 = 1.0; set(c2_22012->v, NM(30), Value(t42074), SITE(26616)); t42074; });
}
}
}
if ((((equal(get(i_24199, NM(83), SITE(26617)), TX(55)) || equal(get(i_24199, NM(83), SITE(26618)), TX(623))) && f2514(Value((num(get(i_24199, NM(103), SITE(26619))) - 20.0)), MISSING, PX_22048, z_24202, box11_22013, right2_22047, carX_22043, s2_22035, f3_22033, dz_22025)) && !truthy(get(element(RG_22026->v, get(({ const Value t42075 = world_22014; ({ const Value t42076[] = {get(i_24199, NM(103), SITE(26620))}; invoke(t42075, NM(480), SITE(26621), t42076, uint32_t(1)); }); }), NM(199), SITE(26622))), NM(64), SITE(26623))))) {
{
bool wide4_24259 = (US3_24201 && equal(get(i_24199, NM(83), SITE(26624)), TX(55))); const Value t42083 = listOf(({ double t42080 = (num(get(i_24199, NM(103), SITE(26625))) - 20.0); double t42081 = (equal(get(i_24199, NM(83), SITE(26626)), TX(55)) ? 2.9 : 1.5); Value t42082 = ({ const Value t42077[] = {({ const Value t42078[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2515(get(i_24199, NM(103), SITE(26627)), L5_22070, hot4_24200)}; call(G.mixc3_2555, undefined, t42078, uint32_t(3)); })}; call(G.css2_2554, undefined, t42077, uint32_t(1)); }); f2511(Value(t42080), z_24202, Value(t42081), Value((wide4_24259 ? 54.0 : 15.0)), Value(15.0), t42082, ({ const Value t42079[] = {G.WHITE10_2631, Value(0.7)}; call(G.css2_2554, undefined, t42079, uint32_t(2)); }), undefined, f3_22033, dz_22025, PX_22048, PY_22049, world_22014, smear_22114, line10_22109, c2_22012, carX_22043, s2_22035, yh_22045, H0_22042); })); Value x_24260 = element(t42083, 0.0); Value y_24261 = element(t42083, 1.0);
if (equal(get(i_24199, NM(83), SITE(26628)), TX(55))) {
(void)({ Value t42085 = add(y_24261, Value((wide4_24259 ? 3.8 : 4.6))); f2516((wide4_24259 ? TX(2047) : TX(304)), x_24260, t42085, ({ const Value t42084[] = {G.WHITE10_2631, Value(0.95)}; call(G.css2_2554, undefined, t42084, uint32_t(2)); }), Value((wide4_24259 ? 10.5 : 13.0)), undefined, c2_22012); });
} else {
{
(void)({ Value t42088 = c2_22012->v; ({ const Value t42087 = ({ const Value t42086[] = {G.WHITE10_2631, Value(0.95)}; call(G.css2_2554, undefined, t42086, uint32_t(2)); }); set(t42088, NM(289), t42087, SITE(26629)); t42087; }); });
(void)({ const double t42089 = 1.1; set(c2_22012->v, NM(290), Value(t42089), SITE(26630)); t42089; });
(void)({ const Value t42090 = c2_22012->v; invoke(t42090, NM(119), SITE(26631), nullptr, uint32_t(0)); });
(void)({ const Value t42091 = c2_22012->v; ({ const Value t42092[] = {Value((num(x_24260) - 5.0)), add(y_24261, Value(3.5))}; invoke(t42091, NM(326), SITE(26632), t42092, uint32_t(2)); }); });
(void)({ const Value t42093 = c2_22012->v; ({ const Value t42094[] = {Value((num(x_24260) - 1.5)), Value((num(y_24261) - 2.5))}; invoke(t42093, NM(276), SITE(26633), t42094, uint32_t(2)); }); });
(void)({ const Value t42095 = c2_22012->v; ({ const Value t42096[] = {add(x_24260, Value(1.0)), add(y_24261, Value(1.0))}; invoke(t42095, NM(276), SITE(26634), t42096, uint32_t(2)); }); });
(void)({ const Value t42097 = c2_22012->v; ({ const Value t42098[] = {add(x_24260, Value(2.8)), Value((num(y_24261) - 1.0))}; invoke(t42097, NM(276), SITE(26635), t42098, uint32_t(2)); }); });
(void)({ const Value t42099 = c2_22012->v; ({ const Value t42100[] = {add(x_24260, Value(5.4)), add(y_24261, Value(3.5))}; invoke(t42099, NM(276), SITE(26636), t42100, uint32_t(2)); }); });
(void)({ const Value t42101 = c2_22012->v; invoke(t42101, NM(291), SITE(26637), nullptr, uint32_t(0)); });
}
}
(void)({ const double t42102 = 1.0; set(c2_22012->v, NM(30), Value(t42102), SITE(26638)); t42102; });
}
}
return undefined;
}
Value w2513(const Call& c) { (void)c; const Value world_22014 = c.fn->held_()[0]; Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22013 = c.fn->held_()[4]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board10_22268 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st6_22015 = c.fn->held_()[10]; Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2513(c[0], c[1], world_22014, f3_22033, dz_22025, PX_22048, box11_22013, right2_22047, L5_22070, c2_22012, near15_22164, board10_22268, st6_22015, PY_22049, line10_22109, pale2_22108, smear_22114, RG_22026, land2_22030, carX_22043, s2_22035, yh_22045, H0_22042, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, v_22022, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, clearOf_22171, kit__22120)); }
// function 85759
Value w2517(const Call& c) { (void)c;   Box* X_24219 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24225 = c[0]; 
return Value((equal(get(q2_24225, NM(83), SITE(26646)), TX(492)) && (std::fabs(({ Value t42114 = get(q2_24225, NM(103), SITE(26647)); (num(t42114) - num(X_24219->v)); })) < 14.0)));
}
// function 86508
Value w2692(const Call& c) { (void)c;   const Value T7_25134 = c.fn->held_()[0]; const Value x_25125 = c.fn->held_()[1]; const Value dir_25118 = c.fn->held_()[2]; const double lean6_25137 = num(c.fn->held_()[3]);  Value a2_25156 = c[0]; 
return ({ const Value t43664 = listed({get(T7_25134, NM(368), SITE(27609)), get(T7_25134, NM(369), SITE(27610))}); ({ const Value t43665[] = {Value(function(w2693, "", 1, {x_25125, dir_25118, a2_25156, Value(lean6_25137)}, 2))}; invoke(t43664, NM(16), SITE(27611), t43665, uint32_t(1)); }); });
}
// hut3 88207
Value f2732(Value K2_25379, Value x_25380, Value y_25381, Value m3_25382, Value o_25383) { Globals& G = *now_; 
const Value t44193 = K2_25379; needObject(t44193); Value c2_25384 = get(t44193, NM(186), SITE(28015)); Value css12_25385 = get(t44193, NM(555), SITE(28016)); Value mixc18_25386 = get(t44193, NM(556), SITE(28017)); Value L5_25387 = get(t44193, NM(207), SITE(28018)); Value type_25389 = get(({ const Value t44194 = get(K2_25379, NM(500), SITE(28019)); ({ const Value t44195[] = {get(o_25383, NM(477), SITE(28020)), Value(12.0)}; invoke(t44194, NM(81), SITE(28021), t44195, uint32_t(2)); }); }), NM(650), SITE(28022)); Value k_25390 = ({ const Value t44196 = element(G.HOUSE_2761, type_25389); !t44196.none() ? t44196 : Value(5.0); }); Value dim15_25391 = Value(function(w2734, "dim15", 1, {css12_25385, mixc18_25386, K2_25379, o_25383, L5_25387}, 2)); Value X_25393 = Value(function(w2736, "X", 1, {x_25380, m3_25382}, 2)); Value Yb_25394 = Value(function(w2737, "Yb", 1, {y_25381, m3_25382}, 2));
(void)({ const Value t44201 = ({ const Value t44197[] = {({ const Value t44198[] = {get(K2_25379, NM(49), SITE(28023)), get(L5_25387, NM(579), SITE(28024)), ({ const Value t44199 = K2_25379; ({ const Value t44200[] = {get(o_25383, NM(493), SITE(28025))}; invoke(t44199, NM(589), SITE(28026), t44200, uint32_t(1)); }); })}; call(mixc18_25386, undefined, t44198, uint32_t(3)); }), Value((less(get(o_25383, NM(493), SITE(28027)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_25385, undefined, t44197, uint32_t(2)); }); set(c2_25384, NM(289), t44201, SITE(28028)); t44201; });
(void)({ const double t44202 = 0.7; set(c2_25384, NM(290), Value(t44202), SITE(28029)); t44202; });
Value walls2_25396 = Value(array()); Value WOOD8_25399 = ({ Value t44203 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t44203, double(i32((num(f2733(3.0, K2_25379, o_25383)) * 4.0)) | i32(0.0))); }); double w_25400 = (9.0 + (4.0 * num(f2733(2.0, K2_25379, o_25383))));
double W9_25401 = w_25400;
if (equal(k_25390, Value(0.0))) {
{
Value q2_25423 = ({ Value t44204 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t44204, double(i32((num(f2733(4.0, K2_25379, o_25383)) * 5.0)) | i32(0.0))); });
(void)({ double t44205 = (W9_25401 = w_25400); double t44206 = (6.0 + (3.0 * double(less(f2733(5.0, K2_25379, o_25383), Value(0.4), 0)))); f2740(0.0, t44205, t44206, 1.8, q2_25423, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_25396, dim15_25391, css12_25385, mixc18_25386, K2_25379, o_25383, L5_25387, c2_25384, X_25393, Yb_25394, x_25380, m3_25382, y_25381); });
if (truthy(get(o_25383, NM(34), SITE(28030)))) {
{
(void)({ Value t44207 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2740((w_25400 + 0.4), 7.0, 5.0, 1.4, t44207, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_25396, dim15_25391, css12_25385, mixc18_25386, K2_25379, o_25383, L5_25387, c2_25384, X_25393, Yb_25394, x_25380, m3_25382, y_25381); });
(void)(W9_25401 = (W9_25401 + 7.0));
}
}
if ((less(f2733(6.0, K2_25379, o_25383), Value(0.5), 0) && less(m3_25382, Value(0.5), 1))) {
(void)({ Value t44208 = listed({listed({Value((W9_25401 + 2.0)), Value(0.0)}), listed({Value((W9_25401 + 1.2)), Value(4.0)}), listed({Value((W9_25401 + 2.4)), Value(13.0)}), listed({Value((W9_25401 + 3.6)), Value(4.0)}), listed({Value((W9_25401 + 2.8)), Value(0.0)})}); f2738(t44208, f2734(listed({Value(48.0), Value(68.0), Value(48.0)}), css12_25385, mixc18_25386, K2_25379, o_25383, L5_25387), c2_25384, X_25393, Yb_25394, x_25380, m3_25382, y_25381); });
}
}
} else {
if (equal(k_25390, Value(1.0))) {
{
(void)({ double t44210 = (W9_25401 = (w_25400 + 3.0)); Value t44211 = ({ Value t44209 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t44209, double(i32((num(f2733(4.0, K2_25379, o_25383)) * 3.0)) | i32(0.0))); }); f2739(0.0, t44210, 7.4, 2.8, t44211, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25396, dim15_25391, css12_25385, mixc18_25386, K2_25379, o_25383, L5_25387, c2_25384, X_25393, Yb_25394, x_25380, m3_25382, y_25381); });
if (truthy(get(o_25383, NM(34), SITE(28031)))) {
(void)({ double t44212 = W9_25401; f2740(t44212, 12.0, 6.0, 2.4, WOOD8_25399, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_25396, dim15_25391, css12_25385, mixc18_25386, K2_25379, o_25383, L5_25387, c2_25384, X_25393, Yb_25394, x_25380, m3_25382, y_25381); });
}
}
} else {
if (equal(k_25390, Value(2.0))) {
{
(void)({ double t44213 = (W9_25401 = (w_25400 * 0.7)); Value t44214 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2739(0.0, t44213, 2.6, 2.0, t44214, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_25396, dim15_25391, css12_25385, mixc18_25386, K2_25379, o_25383, L5_25387, c2_25384, X_25393, Yb_25394, x_25380, m3_25382, y_25381); });
}
} else {
if (equal(k_25390, Value(3.0))) {
{
(void)({ double t44215 = (W9_25401 = (w_25400 * 0.85)); Value t44216 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2739(0.0, t44215, 5.0, 2.4, t44216, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD8_25399, walls2_25396, dim15_25391, css12_25385, mixc18_25386, K2_25379, o_25383, L5_25387, c2_25384, X_25393, Yb_25394, x_25380, m3_25382, y_25381); });
if (truthy(get(o_25383, NM(34), SITE(28032)))) {
(void)({ double t44217 = (W9_25401 + 3.0); f2740(t44217, 11.0, 3.6, 2.6, WOOD8_25399, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_25396, dim15_25391, css12_25385, mixc18_25386, K2_25379, o_25383, L5_25387, c2_25384, X_25393, Yb_25394, x_25380, m3_25382, y_25381); });
}
}
} else {
if (equal(k_25390, Value(4.0))) {
{
if (less(f2733(4.0, K2_25379, o_25383), Value(0.5), 0)) {
(void)({ double t44218 = (W9_25401 = (w_25400 * 0.8)); Value t44219 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2739(0.0, t44218, 7.0, 2.8, t44219, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25396, dim15_25391, css12_25385, mixc18_25386, K2_25379, o_25383, L5_25387, c2_25384, X_25393, Yb_25394, x_25380, m3_25382, y_25381); });
} else {
(void)({ double t44220 = (W9_25401 = (w_25400 * 0.8)); Value t44221 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t44222 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2739(0.0, t44220, 6.4, 2.8, t44221, t44222, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_25396, dim15_25391, css12_25385, mixc18_25386, K2_25379, o_25383, L5_25387, c2_25384, X_25393, Yb_25394, x_25380, m3_25382, y_25381); });
}
if (truthy(get(o_25383, NM(34), SITE(28033)))) {
(void)({ double t44223 = (W9_25401 + 1.0); Value t44224 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2739(t44223, 6.0, 5.0, 2.4, t44224, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25396, dim15_25391, css12_25385, mixc18_25386, K2_25379, o_25383, L5_25387, c2_25384, X_25393, Yb_25394, x_25380, m3_25382, y_25381); });
}
}
} else {
{
(void)({ double t44225 = (W9_25401 = (w_25400 + 1.0)); Value t44226 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2739(0.0, t44225, 6.0, 3.2, t44226, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD8_25399, walls2_25396, dim15_25391, css12_25385, mixc18_25386, K2_25379, o_25383, L5_25387, c2_25384, X_25393, Yb_25394, x_25380, m3_25382, y_25381); });
if (truthy(get(o_25383, NM(34), SITE(28034)))) {
(void)({ double t44227 = W9_25401; f2740(t44227, 13.0, 4.8, 3.2, WOOD8_25399, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_25396, dim15_25391, css12_25385, mixc18_25386, K2_25379, o_25383, L5_25387, c2_25384, X_25393, Yb_25394, x_25380, m3_25382, y_25381); });
}
}
}
}
}
}
}
if (less(m3_25382, Value(0.6), 1)) {
(void)({ const Value t44228[] = {c2_25384, walls2_25396, X_25393, Yb_25394, m3_25382, dim15_25391}; call(G.panes2_1406, undefined, t44228, uint32_t(6)); });
}
if (less(get(o_25383, NM(66), SITE(28035)), Value(0.01), 1)) {
{
Value s2_25424 = ({ const Value t44229[] = {Value((1.5 * num(m3_25382))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t44229, uint32_t(3)); });
(void)({ const Value t44231 = ({ const Value t44230[] = {G.WARM4_1157, get(o_25383, NM(66), SITE(28036))}; call(css12_25385, undefined, t44230, uint32_t(2)); }); set(c2_25384, NM(27), t44231, SITE(28037)); t44231; });
(void)({ const Value t44232 = c2_25384; ({ const Value t44233[] = {f2736(Value((W9_25401 * 0.2)), x_25380, m3_25382), Value(f2737(Value(2.6), y_25381, m3_25382)), s2_25424, Value((num(s2_25424) * 1.1))}; invoke(t44232, NM(46), SITE(28038), t44233, uint32_t(4)); }); });
if (less(f2733(8.0, K2_25379, o_25383), Value(0.6), 0)) {
(void)({ const Value t44234 = c2_25384; ({ const Value t44235[] = {f2736(Value((W9_25401 * 0.62)), x_25380, m3_25382), Value(f2737(Value(2.6), y_25381, m3_25382)), s2_25424, Value((num(s2_25424) * 1.1))}; invoke(t44234, NM(46), SITE(28039), t44235, uint32_t(4)); }); });
}
if (less(f2733(9.0, K2_25379, o_25383), Value(0.4), 0)) {
(void)({ const Value t44236 = c2_25384; ({ const Value t44237[] = {f2736(Value((W9_25401 * 0.4)), x_25380, m3_25382), Value(f2737(Value(5.0), y_25381, m3_25382)), s2_25424, s2_25424}; invoke(t44236, NM(46), SITE(28040), t44237, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2732(const Call& c) { (void)c;  return Value(f2732(c[0], c[1], c[2], c[3], c[4])); }
// function 90062
Value w2779(const Call& c) { (void)c;     Value q2_25681 = c[0]; 
return Value((truthy(get(q2_25681, NM(1493), SITE(28473))) ? 1.0 : 0.0));
}
// function 91289
Value w2818(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25857 = c.fn->held_()[0]; const Value P15_25858 = c.fn->held_()[1]; const double a2_25909 = num(c.fn->held_()[2]); const double H7_25905 = num(c.fn->held_()[3]); const double i_25861 = num(c.fn->held_()[4]); const Value on14_25910 = c.fn->held_()[5];  Value q2_25912 = c[0]; Value e_25913 = c[1]; 
return ({ const Value t45381[] = {K2_25857, P15_25858, q2_25912, Value((a2_25909 + 0.57)), Value(((H7_25905 - 0.75) - (num(e_25913) * 0.9))), Value(0.86), ({ Value t45382 = G.NEON2_2822; element(t45382, element(G.COLS2_2857, (truthy(double(i32(i_25861) & i32(3.0))) ? double(i32((Jmod(i_25861, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on14_25910}; call(G.neonText_2828, undefined, t45381, uint32_t(8)); });
}
// foot8 91998
Value f2863(Value K3_26287, Value P16_26288, Value glow_2_26289, Value k_26248, Value W9_26246, Value H7_26247, Value tops2_26256) { Globals& G = *now_; 
if (equal(k_26248, Value(6.0))) {
for (Walk t45991(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t45991.next();) { const Value t45992 = listOf(t45991.now()); Value a2_26290 = element(t45992, 0.0); Value h4_26291 = element(t45992, 1.0);
{
double w_26292 = 0.32; double d_26293 = ((w_26292 * 0.3) * num(W9_26246));
(void)({ const Value t45993[] = {K3_26287, P16_26288, listed({listed({Value((num(W9_26246) * num(a2_26290))), Value(0.0)}), listed({Value((num(W9_26246) * num(a2_26290))), Value(((num(H7_26247) * num(h4_26291)) - d_26293))}), listed({Value((num(W9_26246) * num(add(a2_26290, Value((w_26292 * 0.2)))))), Value((num(H7_26247) * num(h4_26291)))}), listed({Value((num(W9_26246) * num(add(a2_26290, Value((w_26292 * 0.8)))))), Value((num(H7_26247) * num(h4_26291)))}), listed({Value((num(W9_26246) * num(add(a2_26290, Value(w_26292))))), Value(((num(H7_26247) * num(h4_26291)) - d_26293))}), listed({Value((num(W9_26246) * num(add(a2_26290, Value(w_26292))))), Value(0.0)})}), glow_2_26289, Value(0.42)}; call(G.LIT5_2916, undefined, t45993, uint32_t(5)); });
}
}
} else {
(void)({ const Value t45994[] = {K3_26287, P16_26288, ({ Arr* t45995 = array(3); t45995->push(listed({Value(0.0), Value(0.0)})); spread(t45995, ({ const Value t45996 = tops2_26256; ({ const Value t45997[] = {Value(function(w2864, "", 1, {W9_26246, H7_26247}, 2))}; invoke(t45996, NM(16), SITE(29119), t45997, uint32_t(1)); }); })); t45995->push(listed({W9_26246, Value(0.0)})); Value{t45995}; }), glow_2_26289, Value(0.42)}; call(G.LIT5_2916, undefined, t45994, uint32_t(5)); });
}
return undefined;
}
// function 92278
Value w2902(const Call& c) { (void)c;     Value b_26471 = c[0]; 
return listed({listed({Value(0.0), b_26471}), listed({Value(21.0), b_26471})});
}
// on14 96961
double f2954(double X_26888, Value K2_26869) { 
return (equal(get(({ const Value t47413 = get(K2_26869, NM(500), SITE(29978)); ({ const Value t47414[] = {Value(X_26888)}; invoke(t47413, NM(480), SITE(29979), t47414, uint32_t(1)); }); }), NM(199), SITE(29980)), TX(52)) ? 1.0 : 0.0);
}
// path4 99408
Value f3016(Value c2_27219, Value top3_27233, Value y12_27236) { 
(void)({ const Value t48230 = c2_27219; invoke(t48230, NM(119), SITE(30454), nullptr, uint32_t(0)); });
(void)({ const Value t48231 = c2_27219; ({ const Value t48232[] = {element(element(top3_27233, 0.0), 0.0), y12_27236}; invoke(t48231, NM(326), SITE(30455), t48232, uint32_t(2)); }); });
for (Walk t48233(top3_27233); t48233.next();) { const Value t48234 = listOf(t48233.now()); Value x_27253 = element(t48234, 0.0); Value y_27254 = element(t48234, 1.0);
(void)({ const Value t48235 = c2_27219; ({ const Value t48236[] = {x_27253, y_27254}; invoke(t48235, NM(276), SITE(30456), t48236, uint32_t(2)); }); });
}
(void)({ const Value t48237 = c2_27219; ({ const Value t48238[] = {element(({ const Value t48239 = top3_27233; ({ const Value t48240[] = {Value((-1.0))}; invoke(t48239, NM(81), SITE(30457), t48240, uint32_t(1)); }); }), 0.0), y12_27236}; invoke(t48237, NM(276), SITE(30458), t48238, uint32_t(2)); }); });
(void)({ const Value t48241 = c2_27219; invoke(t48241, NM(277), SITE(30459), nullptr, uint32_t(0)); });
return undefined;
}
// function 99540
Value w3027(const Call& c) { (void)c;   const Value c2_27342 = c.fn->held_()[0]; const Value x_27361 = c.fn->held_()[1]; const double m3_27362 = num(c.fn->held_()[2]); const Value PY_27354 = c.fn->held_()[3]; const Value base11_27363 = c.fn->held_()[4]; const double z_27357 = num(c.fn->held_()[5]);  const Value t48513 = listOf(c[0]); Value a2_27372 = element(t48513, 0.0); Value h4_27373 = element(t48513, 1.0); Value i_27374 = c[1]; 
return ({ const Value t48514 = c2_27342; const Value t48515 = element(t48514, (truthy(i_27374) ? TX(257) : TX(258))); ({ const Value t48516[] = {add(x_27361, Value(((num(a2_27372) * 1000.0) * m3_27362))), ({ const Value t48517[] = {add(base11_27363, Value(((num(h4_27373) - 1000.0) * 1.12))), Value(z_27357)}; call(PY_27354, undefined, t48517, uint32_t(2)); })}; call(t48515, t48514, t48516, uint32_t(2)); }); });
}
// function 101444
Value w3126(const Call& c) { (void)c;   const Value c2_28124 = c.fn->held_()[0];  Value p_28159 = c[0]; Value i_28160 = c[1]; 
return ({ const Value t50045 = c2_28124; const Value t50046 = element(t50045, (truthy(i_28160) ? TX(257) : TX(258))); ({ const Value t50047[] = {element(p_28159, 0.0), Value((num(element(p_28159, 1.0)) - 1.0))}; call(t50046, t50045, t50047, uint32_t(2)); }); });
}
// ok2 109496
bool f3272(double X_29543, Value K2_29519) { Globals& G = *now_; 
return less(({ const Value t53035[] = {K2_29519, Value(X_29543), TX(2237)}; call(G.share5_3445, undefined, t53035, uint32_t(3)); }), Value(0.6), 1);
}
// r4 109579
Value f3278(double e_29626, Value world_29606, Value n3_29597, Box* i_29617) { Globals& G = *now_; 
return ({ const Value t53177[] = {get(world_29606, NM(492), SITE(33297)), Value(((1730.0 + e_29626) + (num(n3_29597) * 7.0))), i_29617->v}; call(G.hash_268, undefined, t53177, uint32_t(3)); });
}
// sloughs 111655
Value f3317(Value K2_29921, Value water5_29922, Value weed_29923) { Globals& G = *now_; 
const Value t53785 = K2_29921; needObject(t53785); Value c2_29924 = get(t53785, NM(186), SITE(33642)); Value css12_29925 = get(t53785, NM(555), SITE(33643)); Value mixc18_29926 = get(t53785, NM(556), SITE(33644)); Value L5_29927 = get(t53785, NM(207), SITE(33645)); Value world_29928 = get(t53785, NM(500), SITE(33646)); Value PX_29929 = get(t53785, NM(592), SITE(33647)); Value PY_29930 = get(t53785, NM(593), SITE(33648)); Value box11_29931 = get(t53785, NM(476), SITE(33649)); Value right2_29932 = get(t53785, NM(595), SITE(33650)); Value f3_29933 = get(t53785, NM(116), SITE(33651)); Value dz_29934 = get(t53785, NM(587), SITE(33652)); double m3_29935 = (num(f3_29933) / num(add(Value(68.0), dz_29934))); double a2_29936 = (std::floor(({ double t53789 = ({ Value t53788 = get(K2_29921, NM(103), SITE(33653)); (num(t53788) - (({ Value t53787 = ({ const Value t53786[] = {get(K2_29921, NM(103), SITE(33654)), Value(68.0)}; call(PX_29929, undefined, t53786, uint32_t(2)); }); (num(t53787) - num(get(box11_29931, NM(7), SITE(33655)))); }) / m3_29935)); }); (t53789 / G.POOL2_3507); })) - 1.0); double b_29937 = (std::ceil(({ Value t53792 = ({ Value t53791 = get(K2_29921, NM(103), SITE(33656)); add(t53791, Value(((num(right2_29932) - num(({ const Value t53790[] = {get(K2_29921, NM(103), SITE(33657)), Value(68.0)}; call(PX_29929, undefined, t53790, uint32_t(2)); }))) / m3_29935))); }); (num(t53792) / G.POOL2_3507); })) + 1.0);
{ Box* i_29938 = box(Value(a2_29936));
for (bool t53793 = false;; t53793 = true) { if (t53793) { i_29938 = box(i_29938->v); (i_29938->v = Value((num(i_29938->v) + 1.0)));
 } if (!less(i_29938->v, Value(b_29937), 2)) break;
{
Value q2_29939 = ({ const Value t53794[] = {get(world_29928, NM(492), SITE(33658)), i_29938->v}; call(G.pool3_3508, undefined, t53794, uint32_t(2)); });
if ((!truthy(q2_29939) || less(({ const Value t53795[] = {K2_29921, element(q2_29939, 0.0), TX(2248)}; call(G.share6_3514, undefined, t53795, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H7_29940 = ({ const Value t53796[] = {K2_29921, element(q2_29939, 0.0)}; call(G.levOf_3513, undefined, t53796, uint32_t(2)); });
(void)({ const Value t53798 = ({ const Value t53797[] = {weed_29923}; call(css12_29925, undefined, t53797, uint32_t(1)); }); set(c2_29924, NM(27), t53798, SITE(33659)); t53798; });
(void)f3318(1.06, c2_29924, i_29938, PX_29929, q2_29939, PY_29930, H7_29940);
(void)({ const Value t53799 = c2_29924; invoke(t53799, NM(204), SITE(33660), nullptr, uint32_t(0)); });
(void)({ const Value t53801 = ({ const Value t53800[] = {water5_29922}; call(css12_29925, undefined, t53800, uint32_t(1)); }); set(c2_29924, NM(27), t53801, SITE(33661)); t53801; });
(void)f3318(1.0, c2_29924, i_29938, PX_29929, q2_29939, PY_29930, H7_29940);
(void)({ const Value t53802 = c2_29924; invoke(t53802, NM(204), SITE(33662), nullptr, uint32_t(0)); });
if (less(get(L5_29927, NM(576), SITE(33663)), Value(0.05), 1)) {
{
(void)({ const Value t53805 = ({ const Value t53803[] = {({ const Value t53804[] = {get(L5_29927, NM(579), SITE(33664)), G.WHITE18_3476, Value(0.3)}; call(mixc18_29926, undefined, t53804, uint32_t(3)); }), Value((0.26 * num(get(L5_29927, NM(576), SITE(33665)))))}; call(css12_29925, undefined, t53803, uint32_t(2)); }); set(c2_29924, NM(27), t53805, SITE(33666)); t53805; });
(void)({ const Value t53806 = c2_29924; invoke(t53806, NM(119), SITE(33667), nullptr, uint32_t(0)); });
{ double e_29947 = 0.0;
for (; (e_29947 < 5.0); (e_29947 = (e_29947 + 1.0))) {
{
double z_29948 = (60.0 + (6.0 * num(({ const Value t53808[] = {i_29938->v, Value(e_29947), Value(7.0)}; call(G.hash_268, undefined, t53808, uint32_t(3)); }))));
(void)({ const Value t53809 = c2_29924; ({ const Value t53810[] = {({ const Value t53811[] = {({ Value t53814 = element(q2_29939, 0.0); add(t53814, Value(({ double t53813 = (num(element(q2_29939, 1.0)) * 1.3); (t53813 * (num(({ const Value t53812[] = {i_29938->v, Value(e_29947), Value(8.0)}; call(G.hash_268, undefined, t53812, uint32_t(3)); })) - 0.5)); }))); }), Value(z_29948)}; call(PX_29929, undefined, t53811, uint32_t(2)); }), ({ const Value t53815[] = {H7_29940, Value(z_29948)}; call(PY_29930, undefined, t53815, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t53816[] = {i_29938->v, Value(e_29947), Value(9.0)}; call(G.hash_268, undefined, t53816, uint32_t(3)); })))) * m3_29935)), Value(0.9)}; invoke(t53809, NM(120), SITE(33668), t53810, uint32_t(4)); }); });
}
} }
(void)({ const Value t53817 = c2_29924; invoke(t53817, NM(204), SITE(33669), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53822 = ({ const Value t53818[] = {({ const Value t53819[] = {weed_29923, ({ const Value t53820 = L5_29927; ({ const Value t53821[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t53820, NM(193), SITE(33670), t53821, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_29926, undefined, t53819, uint32_t(3)); })}; call(css12_29925, undefined, t53818, uint32_t(1)); }); set(c2_29924, NM(27), t53822, SITE(33671)); t53822; });
(void)({ const Value t53823 = c2_29924; invoke(t53823, NM(119), SITE(33672), nullptr, uint32_t(0)); });
{ double e_29949 = 0.0;
for (; (e_29949 < 9.0); (e_29949 = (e_29949 + 1.0))) {
{
double z_29950 = (59.5 + (7.0 * num(({ const Value t53825[] = {i_29938->v, Value(e_29949), Value(10.0)}; call(G.hash_268, undefined, t53825, uint32_t(3)); })))); Value x_29951 = ({ const Value t53826[] = {({ Value t53829 = element(q2_29939, 0.0); add(t53829, Value(({ double t53828 = (num(element(q2_29939, 1.0)) * 1.5); (t53828 * (num(({ const Value t53827[] = {i_29938->v, Value(e_29949), Value(11.0)}; call(G.hash_268, undefined, t53827, uint32_t(3)); })) - 0.5)); }))); }), Value(z_29950)}; call(PX_29929, undefined, t53826, uint32_t(2)); }); double w_29952 = ((0.3 + (0.4 * num(({ const Value t53830[] = {i_29938->v, Value(e_29949), Value(12.0)}; call(G.hash_268, undefined, t53830, uint32_t(3)); })))) * m3_29935);
(void)({ const Value t53831 = c2_29924; ({ const Value t53832[] = {add(x_29951, Value(w_29952)), ({ const Value t53833[] = {H7_29940, Value(z_29950)}; call(PY_29930, undefined, t53833, uint32_t(2)); })}; invoke(t53831, NM(326), SITE(33673), t53832, uint32_t(2)); }); });
(void)({ const Value t53834 = c2_29924; ({ const Value t53835[] = {x_29951, ({ const Value t53836[] = {H7_29940, Value(z_29950)}; call(PY_29930, undefined, t53836, uint32_t(2)); }), Value(w_29952), Value(Jmax(0.6, (w_29952 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t53834, NM(324), SITE(33674), t53835, uint32_t(7)); }); });
}
} }
(void)({ const Value t53837 = c2_29924; invoke(t53837, NM(204), SITE(33675), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// callehouse 112036
Value f3345(Value K2_30247, Value P15_30248, Value r4_30249, Value mat5_30250, Value i_30251, Value W9_30252, Value X_30253) { Globals& G = *now_; 
const Value t54513 = K2_30247; needObject(t54513); Value L5_30254 = get(t54513, NM(207), SITE(33979)); Value w_30255 = add(W9_30252, Value(0.03)); double kind3_30256 = double(i32((num(({ const Value t54514[] = {Value(1.0)}; call(r4_30249, undefined, t54514, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_30257 = ({ Value t54516 = G.LOUD_3518; element(t54516, double(i32((num(({ const Value t54515[] = {Value(2.0)}; call(r4_30249, undefined, t54515, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall6_30258 = ({ const Value t54517[] = {wall0_30257}; call(mat5_30250, undefined, t54517, uint32_t(1)); }); Value trim_30259 = ({ const Value t54518[] = {G.CREAM5_3483}; call(mat5_30250, undefined, t54518, uint32_t(1)); }); Value q2_30260 = ({ const Value t54519[] = {({ Value t54523 = G.LOUD_3518; element(t54523, Jmod(double(i32(({ double t54522 = ((num(({ const Value t54520[] = {Value(2.0)}; call(r4_30249, undefined, t54520, uint32_t(1)); })) * 8.0) + 2.0); (t54522 + (3.0 * num(({ const Value t54521[] = {Value(3.0)}; call(r4_30249, undefined, t54521, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_30250, undefined, t54519, uint32_t(1)); }); Value name_30261 = ({ Value t54524 = G.TIENDA_3519; element(t54524, Jmod(double(i32((num(i_30251) * 7.0)) & i32(1023.0)), 10.0)); }); bool big4_30262 = less(get(P15_30248, NM(302), SITE(33980)), Value(4.0), 1); bool open11_30263 = (less(get(get(K2_30247, NM(268), SITE(33981)), NM(174), SITE(33982)), Value(6.0), 1) && less(get(get(K2_30247, NM(268), SITE(33983)), NM(174), SITE(33984)), Value(23.0), 0)); double h4_30264 = ((kind3_30256 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t54525[] = {Value(4.0)}; call(r4_30249, undefined, t54525, uint32_t(1)); })))));
(void)({ const Value t54526 = P15_30248; ({ const Value t54527[] = {Value(0.0), Value(0.0), w_30255, Value(h4_30264), wall6_30258}; invoke(t54526, NM(476), SITE(33985), t54527, uint32_t(5)); }); });
if ((kind3_30256 == 0.0)) {
{
(void)({ const Value t54528 = P15_30248; ({ const Value t54529[] = {listed({listed({Value((num(w_30255) * 0.2)), Value(h4_30264)}), listed({Value((num(w_30255) * 0.28)), Value((h4_30264 + 1.4))}), listed({Value((num(w_30255) * 0.72)), Value((h4_30264 + 1.4))}), listed({Value((num(w_30255) * 0.8)), Value(h4_30264)})}), wall6_30258}; invoke(t54528, NM(562), SITE(33986), t54529, uint32_t(2)); }); });
(void)({ const Value t54530 = P15_30248; ({ const Value t54531[] = {Value((-0.1)), Value((h4_30264 - 0.1)), add(w_30255, Value(0.2)), Value(0.3), trim_30259}; invoke(t54530, NM(476), SITE(33987), t54531, uint32_t(5)); }); });
}
} else {
if ((kind3_30256 == 2.0)) {
{
(void)({ const Value t54532 = P15_30248; ({ const Value t54533[] = {listed({listed({Value((-0.3)), Value((h4_30264 - 0.2))}), listed({Value((-0.1)), Value((h4_30264 + 0.9))}), listed({add(w_30255, Value(0.1)), Value((h4_30264 + 0.9))}), listed({add(w_30255, Value(0.3)), Value((h4_30264 - 0.2))})}), ({ const Value t54534[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_30250, undefined, t54534, uint32_t(1)); })}; invoke(t54532, NM(562), SITE(33988), t54533, uint32_t(2)); }); });
}
} else {
(void)({ const Value t54535 = P15_30248; ({ const Value t54536[] = {Value((-0.15)), Value(h4_30264), add(w_30255, Value(0.3)), Value(0.45), trim_30259}; invoke(t54535, NM(476), SITE(33989), t54536, uint32_t(5)); }); });
}
}
Value front7_30265 = ({ const Value t54537 = K2_30247; ({ const Value t54538[] = {({ const Value t54539 = K2_30247; ({ const Value t54540[] = {({ const Value t54541 = L5_30254; ({ const Value t54542[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t54541, NM(193), SITE(33990), t54542, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L5_30254, NM(65), SITE(33991)))) * (open11_30263 ? 1.0 : 0.15)))}; invoke(t54539, NM(556), SITE(33992), t54540, uint32_t(3)); }); })}; invoke(t54537, NM(555), SITE(33993), t54538, uint32_t(1)); }); });
(void)({ const Value t54543 = P15_30248; ({ const Value t54544[] = {Value(0.5), Value(0.1), Value((num(w_30255) - 1.0)), Value(2.5), front7_30265}; invoke(t54543, NM(476), SITE(33994), t54544, uint32_t(5)); }); });
(void)({ const Value t54545 = P15_30248; ({ const Value t54546[] = {Value((num(w_30255) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall6_30258, Value(false)}; invoke(t54545, NM(476), SITE(33995), t54546, uint32_t(6)); }); });
double a2_30266 = 0.7; double b_30267 = ((num(w_30255) * 0.4) - 0.4);
if (less(({ const Value t54547[] = {Value(5.0)}; call(r4_30249, undefined, t54547, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t54548 = P15_30248; ({ const Value t54549[] = {Value(a2_30266), Value(0.1), Value(b_30267), Value(1.05), ({ const Value t54550[] = {({ Value t54551 = G.LOUD_3518; element(t54551, double(i32(num(i_30251)) & i32(7.0))); })}; call(mat5_30250, undefined, t54550, uint32_t(1)); })}; invoke(t54548, NM(476), SITE(33996), t54549, uint32_t(5)); }); });
(void)({ const Value t54552 = P15_30248; ({ const Value t54553[] = {Value((a2_30266 - 0.15)), Value(1.1), Value((b_30267 + 0.3)), Value(0.14), trim_30259}; invoke(t54552, NM(476), SITE(33997), t54553, uint32_t(5)); }); });
if (big4_30262) {
{ double e_30270 = 0.0;
for (; (e_30270 < 4.0); (e_30270 = (e_30270 + 1.0))) {
(void)({ const Value t54555 = P15_30248; ({ const Value t54556[] = {Value(((a2_30266 + 0.3) + ((e_30270 * b_30267) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t54557[] = {(truthy(double(i32(e_30270) & i32(1.0))) ? G.CREAM5_3483 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_30250, undefined, t54557, uint32_t(1)); }), Value(false)}; invoke(t54555, NM(476), SITE(33998), t54556, uint32_t(6)); }); });
} }
}
if (open11_30263) {
{
(void)({ const Value t54558[] = {K2_30247, add(add(X_30253, Value(a2_30266)), Value((b_30267 * 0.3))), i_30251, made(SHAPE(276), {Value(1.0), TX(1074)})}; call(G.person2_3517, undefined, t54558, uint32_t(4)); });
if (less(({ const Value t54559[] = {Value(6.0)}; call(r4_30249, undefined, t54559, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t54560[] = {K2_30247, add(add(X_30253, Value(a2_30266)), Value((b_30267 * 0.9))), add(i_30251, Value(1.0)), made(SHAPE(272), {Value((-1.0))})}; call(G.person2_3517, undefined, t54560, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t54561 = P15_30248; ({ const Value t54562[] = {Value((a2_30266 + 0.2)), Value(0.3), Value((b_30267 - 0.4)), Value(1.9), ({ const Value t54563[] = {K2_30247, ({ const Value t54564[] = {Value(7.0)}; call(r4_30249, undefined, t54564, uint32_t(1)); })}; call(G.glass2_3492, undefined, t54563, uint32_t(2)); })}; invoke(t54561, NM(476), SITE(33999), t54562, uint32_t(5)); }); });
}
if (big4_30262) {
{
Value g_30271 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_30272 = (num(w_30255) * 0.48); double ww_30273 = ((num(w_30255) - 0.7) - x02_30272);
if (truthy(({ const Value t54565 = regex(TX(2272), ""); ({ const Value t54566[] = {name_30261}; invoke(t54565, NM(72), SITE(34000), t54566, uint32_t(1)); }); }))) {
{ double e_30274 = 0.0;
for (; (e_30274 < 3.0); (e_30274 = (e_30274 + 1.0))) {
{
double x_30275 = (x02_30272 + ((e_30274 * ww_30273) / 3.0)); double q3_30276 = ((ww_30273 / 3.0) - 0.14);
(void)({ const Value t54568 = P15_30248; ({ const Value t54569[] = {Value(x_30275), Value(0.1), Value(q3_30276), Value(0.55), ({ const Value t54570[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_30250, undefined, t54570, uint32_t(1)); })}; invoke(t54568, NM(476), SITE(34001), t54569, uint32_t(5)); }); });
{ double v_30277 = 0.0;
for (; (v_30277 < 7.0); (v_30277 = (v_30277 + 1.0))) {
(void)({ const Value t54572 = P15_30248; ({ const Value t54573[] = {Value(({ double t54574 = ((x_30275 + 0.12) + ((Jmod(v_30277, 4.0) * (q3_30276 - 0.24)) / 3.0)); (t54574 + ((v_30277 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_30277 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t54575[] = {element(g_30271, Jmod(double(i32(num(add(Value(e_30274), i_30251))) & i32(1023.0)), 5.0))}; call(mat5_30250, undefined, t54575, uint32_t(1)); }), Value(false)}; invoke(t54572, NM(349), SITE(34002), t54573, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_30278 = 0.0;
for (; (y2_30278 < 3.0); (y2_30278 = (y2_30278 + 1.0))) {
{
(void)({ const Value t54577 = P15_30248; ({ const Value t54578[] = {Value(x02_30272), Value((0.5 + (y2_30278 * 0.6))), Value(ww_30273), Value(0.06), ({ const Value t54579[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_30250, undefined, t54579, uint32_t(1)); }), Value(false)}; invoke(t54577, NM(476), SITE(34003), t54578, uint32_t(6)); }); });
{ double e_30279 = 0.0;
for (; (e_30279 < 7.0); (e_30279 = (e_30279 + 1.0))) {
if (less(({ const Value t54581[] = {i_30251, Value(y2_30278), Value(e_30279)}; call(G.hash_268, undefined, t54581, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t54582 = P15_30248; ({ const Value t54583[] = {Value(((x02_30272 + 0.08) + ((e_30279 * ww_30273) / 7.0))), Value((0.56 + (y2_30278 * 0.6))), Value(((ww_30273 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t54584[] = {Value(e_30279), Value(y2_30278), i_30251}; call(G.hash_268, undefined, t54584, uint32_t(3)); }))))), ({ const Value t54585[] = {({ const Value t54587 = element(g_30271, Jmod(double(i32(num(add(Value(({ double t54586 = (e_30279 * 2.0); (t54586 + y2_30278); })), i_30251))) & i32(1023.0)), 5.0)); ({ const Value t54588[] = {Value(function(w3346, "", 1, {}, 2))}; invoke(t54587, NM(16), SITE(34004), t54588, uint32_t(1)); }); })}; call(mat5_30250, undefined, t54585, uint32_t(1)); }), Value(false)}; invoke(t54582, NM(476), SITE(34005), t54583, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t54589 = P15_30248; ({ const Value t54590[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_30255, Value(0.1)), Value(2.35)}), listed({Value((num(w_30255) - 0.2)), Value(2.9)})}), q2_30260}; invoke(t54589, NM(562), SITE(34006), t54590, uint32_t(2)); }); });
if (big4_30262) {
(void)({ const Value t54591 = P15_30248; ({ const Value t54592[] = {({ const Value t54593 = global(NM(122), SITE(34007)); ({ const Value t54594[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3347, "", 2, {w_30255}, 2))}; invoke(t54593, NM(123), SITE(34008), t54594, uint32_t(2)); }); }), trim_30259, Value(1.0)}; invoke(t54591, NM(210), SITE(34009), t54592, uint32_t(3)); }); });
}
double y_30268 = ((kind3_30256 == 1.0) ? 3.0 : (h4_30264 - 1.1)); Value lit8_30269 = ({ const Value t54595[] = {get(L5_30254, NM(65), SITE(34010)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t54595, uint32_t(3)); });
if (less(({ const Value t54596[] = {Value(8.0)}; call(r4_30249, undefined, t54596, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t54597[] = {K2_30247, P15_30248, name_30261, Value((num(w_30255) / 2.0)), Value(y_30268), Value(0.85), ({ const Value t54598 = K2_30247; ({ const Value t54599[] = {(less(({ Value t54601 = ({ Value t54600 = element(wall0_30257, 0.0); add(t54600, element(wall0_30257, 1.0)); }); add(t54601, element(wall0_30257, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t54604 = G.NEON3_3169; element(t54604, ({ Value t54603 = listed({TX(2255), TX(2253), TX(2180), TX(59)}); element(t54603, double(i32((num(({ const Value t54602[] = {Value(9.0)}; call(r4_30249, undefined, t54602, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t54605[] = {get(L5_30254, NM(65), SITE(34011)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t54605, uint32_t(3)); })}; invoke(t54598, NM(556), SITE(34012), t54599, uint32_t(3)); }); }), Value((open11_30263 ? 1.0 : 0.3))}; call(G.neonText2_3177, undefined, t54597, uint32_t(8)); });
 } else { (void)({ const Value t54606 = P15_30248; ({ const Value t54607[] = {name_30261, Value((num(w_30255) / 2.0)), Value(y_30268), Value(0.8), ({ const Value t54608 = K2_30247; ({ const Value t54609[] = {({ const Value t54610 = K2_30247; ({ const Value t54611[] = {({ const Value t54612 = L5_30254; ({ const Value t54613[] = {(less(({ Value t54615 = ({ Value t54614 = element(wall0_30257, 0.0); add(t54614, element(wall0_30257, 1.0)); }); add(t54615, element(wall0_30257, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t54612, NM(193), SITE(34013), t54613, uint32_t(1)); }); }), G.WARM19_3477, Value((0.3 * num(lit8_30269)))}; invoke(t54610, NM(556), SITE(34014), t54611, uint32_t(3)); }); })}; invoke(t54608, NM(555), SITE(34015), t54609, uint32_t(1)); }); })}; invoke(t54606, NM(39), SITE(34016), t54607, uint32_t(5)); }); });
 }
if ((kind3_30256 == 1.0)) {
{
for (Walk t54616(listed({Value(0.12), Value(0.42), Value(0.72)})); t54616.next();) { Value u_30283 = t54616.now();
{
(void)({ const Value t54617 = P15_30248; ({ const Value t54618[] = {Value((num(w_30255) * num(u_30283))), Value(4.3), Value((num(w_30255) * 0.16)), Value(2.0), ({ const Value t54619[] = {K2_30247, ({ const Value t54620[] = {i_30251, Value(double(i32((num(u_30283) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54620, uint32_t(2)); })}; call(G.pane7_3173, undefined, t54619, uint32_t(2)); })}; invoke(t54617, NM(476), SITE(34017), t54618, uint32_t(5)); }); });
}
}
(void)({ const Value t54621 = P15_30248; ({ const Value t54622[] = {Value((-0.2)), Value(4.0), add(w_30255, Value(0.4)), Value(0.2), trim_30259}; invoke(t54621, NM(476), SITE(34018), t54622, uint32_t(5)); }); });
(void)({ const Value t54623 = P15_30248; ({ const Value t54624[] = {({ Arr* t54625 = array(2); t54625->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_30255, Value(0.1)), Value(5.0)})})); spread(t54625, ({ const Value t54626 = global(NM(122), SITE(34019)); ({ const Value t54627[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3348, "", 2, {w_30255}, 2))}; invoke(t54626, NM(123), SITE(34020), t54627, uint32_t(2)); }); })); Value{t54625}; }), ({ const Value t54628[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_30250, undefined, t54628, uint32_t(1)); }), Value(1.0)}; invoke(t54623, NM(210), SITE(34021), t54624, uint32_t(3)); }); });
if (less(({ const Value t54629[] = {Value(10.0)}; call(r4_30249, undefined, t54629, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t54630 = P15_30248; ({ const Value t54631[] = {listed({listed({listed({Value((num(w_30255) * 0.26)), Value(5.86)}), listed({Value((num(w_30255) * 0.5)), Value(5.76)}), listed({Value((num(w_30255) * 0.72)), Value(5.86)})})}), ({ const Value t54632[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_30250, undefined, t54632, uint32_t(1)); }), Value(0.8)}; invoke(t54630, NM(210), SITE(34022), t54631, uint32_t(3)); }); });
(void)({ const Value t54633 = P15_30248; ({ const Value t54634[] = {Value((num(w_30255) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t54635[] = {({ Value t54637 = G.LOUD_3518; element(t54637, double(i32((num(({ const Value t54636[] = {Value(11.0)}; call(r4_30249, undefined, t54636, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_30250, undefined, t54635, uint32_t(1)); }), Value(false)}; invoke(t54633, NM(476), SITE(34023), t54634, uint32_t(6)); }); });
(void)({ const Value t54638 = P15_30248; ({ const Value t54639[] = {Value(((num(w_30255) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t54640[] = {G.CREAM5_3483}; call(mat5_30250, undefined, t54640, uint32_t(1)); }), Value(false)}; invoke(t54638, NM(476), SITE(34024), t54639, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t54641[] = {Value(12.0)}; call(r4_30249, undefined, t54641, uint32_t(1)); }), Value(0.3), 0)) {
(void)f3349(P15_30248, mat5_30250, add(w_30255, Value(0.1)), 1.9, i_30251);
} else {
if (less(({ const Value t54642[] = {Value(12.0)}; call(r4_30249, undefined, t54642, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t54646 = (7.0 + (3.0 * num(({ const Value t54643[] = {Value(13.0)}; call(r4_30249, undefined, t54643, uint32_t(1)); })))); Value t54647 = ({ const Value t54644[] = {G.LEAF2_3480}; call(mat5_30250, undefined, t54644, uint32_t(1)); }); f3283(K2_30247, P15_30248, w_30255, Value(t54646), i_30251, t54647, (less(({ const Value t54645[] = {Value(14.0)}; call(r4_30249, undefined, t54645, uint32_t(1)); }), Value(0.5), 0) ? TX(2240) : TX(2239))); });
}
}
return undefined;
}
Value w3345(const Call& c) { (void)c;  return Value(f3345(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 115095
Value w3379(const Call& c) { (void)c;   const Value me_30495 = c.fn->held_()[0];  Value o2_30560 = c[0]; 
return Value(((less(get(o2_30560, NM(370), SITE(34618)), Value(0.0), 1) && ({ Value t55547 = get(o2_30560, NM(103), SITE(34619)); less(t55547, get(me_30495, NM(103), SITE(34620)), 0); })) && less(get(o2_30560, NM(296), SITE(34621)), Value(1.5), 0)));
}
// line10 116923
Value f3435(double h4_30964, double w_30965, Value col_30966, Value c2_30949, Value K2_30944, double a2_30955, double z_30946, double G22_30958, double b_30956, Value Q6_30945, double H7_30947) { 
(void)({ const Value t56264 = c2_30949; invoke(t56264, NM(119), SITE(35120), nullptr, uint32_t(0)); });
(void)({ const Value t56265 = c2_30949; ({ const Value t56266[] = {({ const Value t56267 = K2_30944; ({ const Value t56268[] = {Value(a2_30955), Value(z_30946)}; invoke(t56267, NM(592), SITE(35121), t56268, uint32_t(2)); }); }), f3434(a2_30955, h4_30964, K2_30944, Q6_30945, H7_30947, z_30946)}; invoke(t56265, NM(326), SITE(35122), t56266, uint32_t(2)); }); });
{ double X_30967 = (std::ceil((a2_30955 / G22_30958)) * G22_30958);
for (; (X_30967 < b_30956); (void)(X_30967 = (X_30967 + G22_30958))) {
(void)({ const Value t56270 = c2_30949; ({ const Value t56271[] = {({ const Value t56272 = K2_30944; ({ const Value t56273[] = {Value(X_30967), Value(z_30946)}; invoke(t56272, NM(592), SITE(35123), t56273, uint32_t(2)); }); }), f3434(X_30967, h4_30964, K2_30944, Q6_30945, H7_30947, z_30946)}; invoke(t56270, NM(276), SITE(35124), t56271, uint32_t(2)); }); });
} }
(void)({ const Value t56274 = c2_30949; ({ const Value t56275[] = {({ const Value t56276 = K2_30944; ({ const Value t56277[] = {Value(b_30956), Value(z_30946)}; invoke(t56276, NM(592), SITE(35125), t56277, uint32_t(2)); }); }), f3434(b_30956, h4_30964, K2_30944, Q6_30945, H7_30947, z_30946)}; invoke(t56274, NM(276), SITE(35126), t56275, uint32_t(2)); }); });
(void)({ const Value t56278 = col_30966; set(c2_30949, NM(289), t56278, SITE(35127)); t56278; });
(void)({ const double t56279 = w_30965; set(c2_30949, NM(290), Value(t56279), SITE(35128)); t56279; });
(void)({ const Value t56280 = c2_30949; invoke(t56280, NM(291), SITE(35129), nullptr, uint32_t(0)); });
return undefined;
}
// function 117284
Value w3468(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_31114 = c.fn->held_()[0]; const Value seen4_31122 = c.fn->held_()[1]; const Value at19_31126 = c.fn->held_()[2]; const Value K2_31112 = c.fn->held_()[3]; const Value Q6_31113 = c.fn->held_()[4]; const Value U2_31127 = c.fn->held_()[5]; const Value thing2_31124 = c.fn->held_()[6]; const Value busy3_31119 = c.fn->held_()[7]; const Value time_31117 = c.fn->held_()[8]; const Value c2_31115 = c.fn->held_()[9]; const Value row9_31125 = c.fn->held_()[10];  Value i_31198 = c[0]; Value r4_31199 = c[1]; 
double X_31200 = (num(({ Value t56806 = add(i_31198, Value(0.5)); add(t56806, Value((0.5 * (num(({ const Value t56805[] = {Value(1.0)}; call(r4_31199, undefined, t56805, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_31201 = ({ const Value t56807[] = {Value(0.0)}; call(r4_31199, undefined, t56807, uint32_t(1)); }); double z_31202 = (52.0 + (3.0 * num(({ const Value t56808[] = {Value(2.0)}; call(r4_31199, undefined, t56808, uint32_t(1)); })))); double sd_31203 = std::floor((num(({ const Value t56809[] = {Value(3.0)}; call(r4_31199, undefined, t56809, uint32_t(1)); })) * 12.0));
if (truthy(get(st6_31114, NM(663), SITE(35471)))) {
{
double g_31204 = Jmod((Jmod(num(i_31198), 24.0) + 24.0), 24.0); double C7_31205 = (num(add(i_31198, Value(0.5))) * 9.0);
if (truthy(({ const Value t56811 = ({ const Value t56810 = get(st6_31114, NM(34), SITE(35472)); !truthy(t56810) ? t56810 : Value((g_31204 > 9.0)); }); !truthy(t56811) ? t56811 : Value((g_31204 < 13.0)); }))) {
{
if (((g_31204 == 11.0) && f3456(Value(C7_31205), Value(54.0), Value(16.0), K2_31112, Q6_31113))) {
(void)f3465(Value(54.0), Value(function(w3469, "", 0, {K2_31112, Q6_31113, U2_31127, st6_31114, Value(C7_31205), r4_31199, i_31198}, 2)), row9_31125);
}
return undefined;
}
}
if (truthy(double(i32(num(i_31198)) & i32(1.0)))) {
{
Value own9_31206 = ({ const Value t56812[] = {st6_31114, get(Q6_31113, NM(492), SITE(35473)), i_31198}; call(G.landmark_3674, undefined, t56812, uint32_t(3)); });
if (truthy(({ const Value t56814 = ({ const Value t56813 = own9_31206; truthy(t56813) ? t56813 : Value(less(q2_31201, get(st6_31114, NM(87), SITE(35474)), 0)); }); !truthy(t56814) ? t56814 : Value(f3456(Value(C7_31205), Value(z_31202), Value(6.0), K2_31112, Q6_31113)); }))) {
{
Value it_31207 = ({ const Value t56817 = own9_31206; truthy(t56817) ? t56817 : ({ const Value t56815[] = {st6_31114, ({ const Value t56816[] = {Value(4.0)}; call(r4_31199, undefined, t56816, uint32_t(1)); })}; call(G.pickItem_3675, undefined, t56815, uint32_t(2)); }); });
(void)f3465(Value(z_31202), Value(function(w3470, "", 0, {K2_31112, Q6_31113, U2_31127, it_31207, Value(C7_31205), Value(z_31202), r4_31199, i_31198}, 2)), row9_31125);
return undefined;
}
}
}
}
}
}
if (!f3456(Value(X_31200), Value(z_31202), undefined, K2_31112, Q6_31113)) {
return undefined;
}
if (less(q2_31201, get(st6_31114, NM(552), SITE(35475)), 0)) {
(void)f3465(Value(z_31202), Value(function(w3471, "", 0, {st6_31114, thing2_31124, Value(X_31200), Value(z_31202), Value(sd_31203), seen4_31122, K2_31112, Q6_31113}, 2)), row9_31125);
} else {
if ((less(q2_31201, add(get(st6_31114, NM(552), SITE(35476)), Value(0.1)), 0) && !equal(get(Q6_31113, NM(83), SITE(35477)), TX(1992)))) {
(void)f3465(Value(z_31202), Value(function(w3472, "", 0, {thing2_31124, Value(X_31200), Value(z_31202), Value(sd_31203), seen4_31122, K2_31112, Q6_31113}, 2)), row9_31125);
} else {
if (truthy(({ const bool t56818 = less(q2_31201, add(get(st6_31114, NM(552), SITE(35478)), Value(0.18)), 0); !t56818 ? Value(t56818) : get(st6_31114, NM(1638), SITE(35479)); }))) {
(void)f3465(Value(z_31202), Value(function(w3473, "", 0, {Value(X_31200), K2_31112, Q6_31113, Value(z_31202), r4_31199, busy3_31119}, 2)), row9_31125);
} else {
if (truthy(({ const bool t56819 = less(q2_31201, add(get(st6_31114, NM(552), SITE(35480)), Value(0.24)), 0); !t56819 ? Value(t56819) : get(st6_31114, NM(1638), SITE(35481)); }))) {
(void)f3465(Value(z_31202), Value(function(w3474, "", 0, {thing2_31124, Value(X_31200), Value(z_31202), Value(sd_31203), seen4_31122, K2_31112, Q6_31113}, 2)), row9_31125);
} else {
if (truthy(({ const bool t56820 = less(q2_31201, add(get(st6_31114, NM(552), SITE(35482)), Value(0.27)), 0); !t56820 ? Value(t56820) : get(st6_31114, NM(1103), SITE(35483)); }))) {
(void)f3465(Value(z_31202), Value(function(w3475, "", 0, {thing2_31124, Value(X_31200), Value(z_31202), busy3_31119, time_31117, r4_31199, K2_31112, seen4_31122, Q6_31113}, 2)), row9_31125);
} else {
if (truthy(({ const bool t56821 = less(q2_31201, add(get(st6_31114, NM(552), SITE(35484)), Value(0.3)), 0); !t56821 ? Value(t56821) : get(st6_31114, NM(1103), SITE(35485)); }))) {
(void)f3465(Value(z_31202), Value(function(w3476, "", 0, {thing2_31124, Value(X_31200), Value(z_31202), K2_31112, c2_31115, time_31117, Q6_31113, seen4_31122}, 2)), row9_31125);
}
}
}
}
}
}
if ((less(({ const Value t56822[] = {Value(20.0)}; call(r4_31199, undefined, t56822, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q6_31113, NM(83), SITE(35486)), TX(1992)))) {
(void)f3465(Value(43.0), Value(function(w3477, "", 0, {seen4_31122, Value(X_31200), thing2_31124, r4_31199, busy3_31119, K2_31112, i_31198, Q6_31113}, 2)), row9_31125);
}
return undefined;
}
// t 117898
Value f3544(Value q2_31605, Value K2_31589) { 
return ({ const Value t57896 = K2_31589; ({ const Value t57897[] = {({ const Value t57898 = K2_31589; ({ const Value t57899[] = {({ const Value t57900 = get(K2_31589, NM(207), SITE(36057)); ({ const Value t57901[] = {q2_31605}; invoke(t57900, NM(193), SITE(36058), t57901, uint32_t(1)); }); }), get(get(K2_31589, NM(207), SITE(36059)), NM(104), SITE(36060)), Value(0.1)}; invoke(t57898, NM(556), SITE(36061), t57899, uint32_t(3)); }); })}; invoke(t57896, NM(555), SITE(36062), t57897, uint32_t(1)); }); });
}
// farWall 118017
Value f3553(Value B14_31679, double T6_31680, Value kind3_31681, Value sd_31682) { Globals& G = *now_; 
Value q2_31684 = element(made(SHAPE(565), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_31681);
double n3_31685 = (equal(kind3_31681, TX(2295)) ? 3.0 : 9.0);
{ double j_31687 = 0.0;
for (; (j_31687 < n3_31685); (j_31687 = (j_31687 + 1.0))) {
{
double y_31688 = ({ double t58119 = (6.0 + (j_31687 * 13.0)); (t58119 + (5.0 * num(f3554(j_31687, sd_31682)))); }); double x_31689 = (((-T6_31680) / 2.0) + ((T6_31680 * 0.04) * num(f3554((j_31687 + 9.0), sd_31682)))); double W9_31690 = (T6_31680 * (0.5 + (0.5 * num(f3554((j_31687 + 20.0), sd_31682)))));
(void)({ const Value t58120 = B14_31679; ({ const Value t58121[] = {Value((x_31689 + ((T6_31680 - W9_31690) * num(f3554((j_31687 + 30.0), sd_31682))))), Value(y_31688), Value(W9_31690), Value(7.4), ({ const Value t58122 = q2_31684; ({ const Value t58123[] = {Value(function(w3555, "", 1, {}, 2))}; invoke(t58122, NM(16), SITE(36193), t58123, uint32_t(1)); }); }), Value(0.0)}; invoke(t58120, NM(476), SITE(36194), t58121, uint32_t(6)); }); });
(void)({ const Value t58124 = B14_31679; ({ const Value t58125[] = {Value(((x_31689 + ((T6_31680 - W9_31690) * num(f3554((j_31687 + 30.0), sd_31682)))) + 1.0)), Value((((x_31689 + ((T6_31680 - W9_31690) * num(f3554((j_31687 + 30.0), sd_31682)))) + W9_31690) - 1.0)), Value((y_31688 + 1.0)), Value((y_31688 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_31682, Value(j_31687)), Value((equal(kind3_31681, TX(2295)) ? 0.3 : 0.6)), ((Jmod(j_31687, 3.0) == 1.0) ? G.COOL2_3625 : G.WARM21_3624)}; invoke(t58124, NM(1730), SITE(36195), t58125, uint32_t(11)); }); });
if (!equal(kind3_31681, TX(1992))) {
(void)({ const Value t58126 = B14_31679; ({ const Value t58127[] = {Value((x_31689 + ((T6_31680 - W9_31690) * num(f3554((j_31687 + 30.0), sd_31682))))), Value((y_31688 - 0.6)), Value(W9_31690), Value(1.9), add(sd_31682, Value(j_31687)), Value(0.5)}; invoke(t58126, NM(97), SITE(36196), t58127, uint32_t(6)); }); });
}
}
} }
{ double i_31692 = 0.0;
for (; (i_31692 < 4.0); (i_31692 = (i_31692 + 1.0))) {
{
double x_31693 = (((-T6_31680) / 2.0) + (T6_31680 * num(f3554((50.0 + i_31692), sd_31682))));
(void)({ const Value t58129 = B14_31679; ({ const Value t58130[] = {listed({listed({Value(x_31693), Value(0.0)}), listed({Value(x_31693), Value(120.0)})}), ({ const Value t58131 = B14_31679; ({ const Value t58132[] = {(truthy(double(i32(i_31692) & i32(1.0))) ? G.COOL2_3625 : G.WARM21_3624), Value(0.8), Value(0.3)}; invoke(t58131, NM(220), SITE(36197), t58132, uint32_t(3)); }); }), Value(0.7)}; invoke(t58129, NM(49), SITE(36198), t58130, uint32_t(3)); }); });
}
} }
if (equal(kind3_31681, TX(1992))) {
{ double i_31694 = 0.0;
for (; (i_31694 < 4.0); (i_31694 = (i_31694 + 1.0))) {
(void)({ const Value t58134 = B14_31679; ({ const Value t58135[] = {listed({listed({Value(((-T6_31680) / 2.0)), Value((20.0 + (i_31694 * 26.0)))}), listed({Value((T6_31680 / 2.0)), Value((20.0 + (i_31694 * 26.0)))})}), ({ Value t58136 = G.METAL2_3632; element(t58136, Jmod(i_31694, 3.0)); }), Value(3.0)}; invoke(t58134, NM(49), SITE(36199), t58135, uint32_t(3)); }); });
} }
}
return undefined;
}
// P15 118081
Value f3566(Value q2_31747, Value K2_31727) { 
return ({ const Value t58276 = K2_31727; ({ const Value t58277[] = {({ const Value t58278 = K2_31727; ({ const Value t58279[] = {q2_31747, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t58278, NM(556), SITE(36297), t58279, uint32_t(3)); }); })}; invoke(t58276, NM(555), SITE(36298), t58277, uint32_t(1)); }); });
}
// function 118214
Value w3576(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_31828 = c.fn->held_()[0]; const double u_31829 = num(c.fn->held_()[1]);  Value v_31831 = c[0]; Value i_31832 = c[1]; 
return ({ const Value t58547[] = {v_31831, element(q2_31828, i_31832), Value(u_31829)}; call(G.mix3_265, undefined, t58547, uint32_t(3)); });
}
// function 118675
Value w3628(const Call& c) { (void)c;   const double r4_32155 = num(c.fn->held_()[0]); const Value li_32157 = c.fn->held_()[1];  Value g_32158 = c[0]; 
return f3621(g_32158, r4_32155, li_32157);
}
// r4 118831
Value f3635(double q3_32269, Value w_32242, Value e_32249, Box* i_32261) { Globals& G = *now_; 
return ({ const Value t59210[] = {get(w_32242, NM(492), SITE(36960)), Value((7995.0 + q3_32269)), ({ double t59211 = (num(get(e_32249, NM(126), SITE(36961))) * 64.0); add(Value(t59211), i_32261->v); })}; call(G.hash_268, undefined, t59210, uint32_t(3)); });
}
// roof3 119206
Value f3642(Value K2_32355, Value q2_32356, double a2_32357, double b_32358) { Globals& G = *now_; 
const Value t59446 = K2_32355; needObject(t59446); Value c2_32359 = get(t59446, NM(186), SITE(37079)); Value f3_32360 = get(t59446, NM(116), SITE(37080)); Value dz_32361 = get(t59446, NM(587), SITE(37081)); Value PX_32362 = get(t59446, NM(592), SITE(37082)); Value PY_32363 = get(t59446, NM(593), SITE(37083)); double m3_32364 = (num(f3_32360) / num(add(G.Z0_3747, dz_32361)));
{ Box* i_32369 = box(Value(std::floor((a2_32357 / G.P12_3755))));
for (bool t59447 = false;; t59447 = true) { if (t59447) { i_32369 = box(i_32369->v); (i_32369->v = Value((num(i_32369->v) + 1.0)));
 } if (!({ Value t59448 = i_32369->v; less(t59448, Value(std::ceil((b_32358 / G.P12_3755))), 2); })) break;
{
double X2_32370 = ({ Value t59449 = add(i_32369->v, Value(0.5)); (num(t59449) * G.P12_3755); });
if ((((X2_32370 - 6.0) < (num(get(q2_32356, NM(60), SITE(37084))) - 1.0)) || less(Value((X2_32370 + 6.0)), add(get(q2_32356, NM(129), SITE(37085)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t59450[] = {K2_32355, glue({TX(2376), Value(Jmod((Jmod(num(i_32369->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t59451[] = {Value(X2_32370), G.Z0_3747}; call(PX_32362, undefined, t59451, uint32_t(2)); }), ({ const Value t59452[] = {Value((num(({ Value t59453 = f3643(Value(X2_32370), K2_32355); add(t59453, Value(G.H4_3749)); })) - 0.04)), G.Z0_3747}; call(PY_32363, undefined, t59452, uint32_t(2)); }), Value(m3_32364), Value(function(w3644, "", 1, {Value(reinterpret_cast<uint64_t>(i_32369), 0)}, 2))}; call(G.lay2_7765, undefined, t59450, uint32_t(9)); });
}
} }
Value X_32366 = ({ Value t59456 = add(get(q2_32356, NM(60), SITE(37086)), Value(52.0)); add(t59456, Value((30.0 * num(({ const Value t59454[] = {({ const Value t59455[] = {q2_32356}; call(G.sum2_3771, undefined, t59455, uint32_t(1)); }), Value(4.0)}; call(G.hash_268, undefined, t59454, uint32_t(2)); }))))); }); Value x_32367 = ({ const Value t59457[] = {X_32366, G.Z0_3747}; call(PX_32362, undefined, t59457, uint32_t(2)); });
if (((less(({ const Value t59458[] = {({ const Value t59459[] = {q2_32356}; call(G.sum2_3771, undefined, t59459, uint32_t(1)); }), Value(5.0)}; call(G.hash_268, undefined, t59458, uint32_t(2)); }), Value(0.7), 0) && less(x_32367, Value((num(get(get(K2_32355, NM(476), SITE(37087)), NM(7), SITE(37088))) - 30.0)), 1)) && less(x_32367, add(get(K2_32355, NM(595), SITE(37089)), Value(30.0)), 0))) {
{
(void)({ Value t59465 = ({ const Value t59460[] = {add(({ Value t59461 = f3643(X_32366, K2_32355); add(t59461, Value(G.H4_3749)); }), Value(1.48)), G.Z0_3747}; call(PY_32363, undefined, t59460, uint32_t(2)); }); f3691(K2_32355, x_32367, t59465, m3_32364, made(SHAPE(589), {({ const Value t59462 = K2_32355; ({ const Value t59463[] = {G.BLACK18_3752, Value(0.6)}; invoke(t59462, NM(555), SITE(37090), t59463, uint32_t(2)); }); }), add(({ const Value t59464[] = {q2_32356}; call(G.sum2_3771, undefined, t59464, uint32_t(1)); }), Value(3.0)), TX(1235), Value(1.0)})); });
double t_32372 = Jmod((num(get(K2_32355, NM(502), SITE(37091))) * 1.7), 5.0);
if ((t_32372 < 1.6)) {
{
double s2_32373 = (0.4 + (0.6 * num(({ const Value t59466[] = {Value(std::floor((num(get(K2_32355, NM(502), SITE(37092))) * 24.0))), Value(3.0)}; call(G.hash_268, undefined, t59466, uint32_t(2)); }))));
(void)({ const Value t59467[] = {K2_32355, add(x_32367, Value((0.5 * m3_32364))), ({ const Value t59468[] = {add(({ Value t59469 = f3643(X_32366, K2_32355); add(t59469, Value(G.H4_3749)); }), Value(1.8)), G.Z0_3747}; call(PY_32363, undefined, t59468, uint32_t(2)); }), Value((1.6 * m3_32364)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_32373))}; call(G.glow3_3175, undefined, t59467, uint32_t(6)); });
}
}
}
}
return undefined;
}
// paint 119508
Value w3671(const Call& c) { Globals& G = *now_; (void)c;   const Value k_32575 = c.fn->held_()[0]; const double sd_32577 = num(c.fn->held_()[1]); const Value q2_32567 = c.fn->held_()[2]; Box* i_32569 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B14_32578 = c[0]; 
(void)({ const Value t59974 = G.PANEL_3768; const Value t59975 = element(t59974, k_32575); ({ const Value t59976[] = {B14_32578, Value(12.0), Value(G.H4_3749), Value(sd_32577)}; call(t59975, t59974, t59976, uint32_t(4)); }); });
if ((equal(k_32575, TX(2374)) || equal(k_32575, TX(2373)))) {
(void)({ const Value t59977[] = {B14_32578, Value(function(w3672, "", 1, {q2_32567, Value(reinterpret_cast<uint64_t>(i_32569), 0), k_32575}, 2))}; call(G.onto3_3778, undefined, t59977, uint32_t(2)); });
}
return undefined;
}
// gateFace 119527
Value f3673(Value B14_32580, double w_32581, double h4_32582, Value inner_32583) { Globals& G = *now_; 
Value face7_32584 = ({ const Value t59982 = (truthy(inner_32583) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t59983[] = {Value(function(w3674, "", 1, {}, 2))}; invoke(t59982, NM(16), SITE(37367), t59983, uint32_t(1)); }); }); double x_32585 = ((-w_32581) / 2.0);
for (Walk t59984(listed({Value(0.0), Value(1.0)})); t59984.next();) { Value e_32587 = t59984.now();
{
double y_32588 = ((num(e_32587) * h4_32582) / 2.0);
(void)({ const Value t59985 = B14_32580; ({ const Value t59986[] = {Value(x_32585), Value(y_32588), Value(w_32581), Value((h4_32582 / 2.0)), face7_32584, Value(0.0)}; invoke(t59985, NM(476), SITE(37368), t59986, uint32_t(6)); }); });
for (Walk t59987(listed({Value(0.9), Value(1.5), Value(2.1)})); t59987.next();) { Value r4_32589 = t59987.now();
(void)({ const Value t59988 = B14_32580; ({ const Value t59989[] = {Value(x_32585), (truthy(e_32587) ? add(add(Value(y_32588), r4_32589), Value(0.2)) : Value((((y_32588 + (h4_32582 / 2.0)) - num(r4_32589)) - 0.4))), Value(w_32581), Value(0.14), ({ const Value t59990 = face7_32584; ({ const Value t59991[] = {Value(function(w3675, "", 1, {}, 2))}; invoke(t59990, NM(16), SITE(37369), t59991, uint32_t(1)); }); }), Value(0.0)}; invoke(t59988, NM(476), SITE(37370), t59989, uint32_t(6)); }); });
}
{ double u_32591 = 1.0;
for (; (u_32591 < 6.0); (u_32591 = (u_32591 + 1.0))) {
(void)({ const Value t59993 = B14_32580; ({ const Value t59994[] = {Value(((x_32585 + ((w_32581 * u_32591) / 6.0)) - 0.03)), Value(y_32588), Value(0.06), Value((h4_32582 / 2.0)), ({ const Value t59995 = face7_32584; ({ const Value t59996[] = {Value(function(w3676, "", 1, {}, 2))}; invoke(t59995, NM(16), SITE(37371), t59996, uint32_t(1)); }); }), Value(0.0)}; invoke(t59993, NM(476), SITE(37372), t59994, uint32_t(6)); }); });
} }
(void)({ const Value t59997[] = {B14_32580, Value(x_32585), Value((truthy(e_32587) ? (y_32588 + 0.3) : ((y_32588 + (h4_32582 / 2.0)) - 0.75))), Value(w_32581), Value(0.45)}; call(G.hazard_3767, undefined, t59997, uint32_t(5)); });
(void)({ const Value t59998 = B14_32580; ({ const Value t59999[] = {Value(x_32585), Value((truthy(e_32587) ? y_32588 : ((y_32588 + (h4_32582 / 2.0)) - 0.16))), Value(w_32581), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t59998, NM(476), SITE(37373), t59999, uint32_t(6)); }); });
}
}
return undefined;
}
// r4 124810
Value f3986(double n3_34947, Value s2_34940) { Globals& G = *now_; 
return ({ const Value t65900[] = {s2_34940, Value(n3_34947), Value(85.0)}; call(G.hash_268, undefined, t65900, uint32_t(3)); });
}
// farwall 125834
Value f3996(Value K2_35012) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66023 = get(K2_35012, NM(646), SITE(40522)); element(t66023, get(K2_35012, NM(647), SITE(40523))); }), NM(1244), SITE(40524))) && !truthy(get(({ Value t66024 = get(K2_35012, NM(646), SITE(40525)); element(t66024, get(K2_35012, NM(649), SITE(40526))); }), NM(1244), SITE(40527))))) {
return undefined;
}
const Value t66025 = K2_35012; needObject(t66025); Value L5_35013 = get(t66025, NM(207), SITE(40528)); Value css12_35014 = get(t66025, NM(555), SITE(40529)); Value mixc18_35015 = get(t66025, NM(556), SITE(40530)); Value f3_35016 = get(t66025, NM(116), SITE(40531)); Value dz_35017 = get(t66025, NM(587), SITE(40532)); Value PX_35018 = get(t66025, NM(592), SITE(40533)); Value PY_35019 = get(t66025, NM(593), SITE(40534)); Value world_35020 = get(t66025, NM(500), SITE(40535)); Value c2_35021 = get(t66025, NM(186), SITE(40536)); Value z_35022 = add(get(K2_35012, NM(1593), SITE(40537)), Value(0.7)); double m3_35023 = (num(f3_35016) / num(add(z_35022, dz_35017))); Value F6_35024 = ({ const Value t66026[] = {K2_35012}; call(G.near6_3171, undefined, t66026, uint32_t(1)); }); double thin4_35025 = (1.0 - (0.8 * num(({ const Value t66027[] = {Value(((num(get(K2_35012, NM(645), SITE(40538))) * m3_35023) / 14.0))}; call(G.clamp4_264, undefined, t66027, uint32_t(1)); }))));
for (Walk t66028(({ const Value t66030[] = {K2_35012, Value(10.0), Value(function(w3997, "", 1, {K2_35012}, 2))}; call(G.runs2_4044, undefined, t66030, uint32_t(3)); })); t66028.next();) { const Value t66029 = listOf(t66028.now()); Value a2_35027 = element(t66029, 0.0); Value b_35028 = element(t66029, 1.0);
{
(void)({ const Value t66031[] = {K2_35012, a2_35027, b_35028, z_35022, Value((-0.2)), Value(1.05), ({ const Value t66032[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_35024, undefined, t66032, uint32_t(1)); })}; call(G.band5_4045, undefined, t66031, uint32_t(7)); });
(void)({ const Value t66033[] = {K2_35012, a2_35027, b_35028, z_35022, Value(0.93), Value(1.05), ({ const Value t66034[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_35024, undefined, t66034, uint32_t(1)); })}; call(G.band5_4045, undefined, t66033, uint32_t(7)); });
for (Walk t66035(({ const Value t66037[] = {K2_35012, Value(10.0), Value(function(w3998, "", 1, {a2_35027, b_35028, world_35020}, 2))}; call(G.runs2_4044, undefined, t66037, uint32_t(3)); })); t66035.next();) { const Value t66036 = listOf(t66035.now()); Value p_35030 = element(t66036, 0.0); Value q2_35031 = element(t66036, 1.0);
{
Value clear2_35032 = ({ const Value t66038[] = {world_35020, p_35030}; call(G.clearWall_1812, undefined, t66038, uint32_t(2)); });
(void)({ const Value t66039[] = {K2_35012, p_35030, q2_35031, z_35022, Value(1.05), Value(3.1), (truthy(clear2_35032) ? ({ const Value t66040[] = {({ const Value t66041[] = {({ const Value t66042 = L5_35013; ({ const Value t66043[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t66042, NM(193), SITE(40539), t66043, uint32_t(1)); }); }), get(L5_35013, NM(579), SITE(40540)), Value(0.5)}; call(mixc18_35015, undefined, t66041, uint32_t(3)); }), Value(0.34)}; call(css12_35014, undefined, t66040, uint32_t(2)); }) : ({ const Value t66044[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_35024, undefined, t66044, uint32_t(1)); }))}; call(G.band5_4045, undefined, t66039, uint32_t(7)); });
if (!truthy(clear2_35032)) {
(void)({ const Value t66045[] = {K2_35012, p_35030, q2_35031, z_35022, Value(1.7), Value(1.86), ({ const Value t66046[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_35024, undefined, t66046, uint32_t(1)); })}; call(G.band5_4045, undefined, t66045, uint32_t(7)); });
}
(void)({ const Value t66047[] = {K2_35012, p_35030, q2_35031, z_35022, Value(4.0), Value(1.05), Value(3.15), ({ const Value t66048[] = {({ const Value t66049[] = {({ const Value t66050 = L5_35013; ({ const Value t66051[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t66050, NM(193), SITE(40541), t66051, uint32_t(1)); }); }), get(L5_35013, NM(104), SITE(40542)), Value(0.2)}; call(mixc18_35015, undefined, t66049, uint32_t(3)); }), Value((0.75 * thin4_35025))}; call(css12_35014, undefined, t66048, uint32_t(2)); }), Value(1.1)}; call(G.posts_4046, undefined, t66047, uint32_t(9)); });
(void)({ const Value t66052[] = {K2_35012, p_35030, q2_35031, z_35022, Value(3.05), Value(3.2), ({ const Value t66053[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_35024, undefined, t66053, uint32_t(1)); })}; call(G.band5_4045, undefined, t66052, uint32_t(7)); });
}
}
(void)({ const Value t66054[] = {K2_35012, a2_35027, b_35028, z_35022, Value(8.0), Value(0.0), Value(0.95), ({ const Value t66055[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin4_35025))}; call(css12_35014, undefined, t66055, uint32_t(2)); }), Value(1.0)}; call(G.posts_4046, undefined, t66054, uint32_t(9)); });
if (less(({ const Value t66056[] = {K2_35012}; call(G.eve3_3904, undefined, t66056, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_35033 = (std::ceil((num(a2_35027) / 8.0)) * 8.0);
for (; less(Value(X_35033), b_35028, 0); (void)(X_35033 = (X_35033 + 8.0))) {
{
(void)({ const Value t66060 = ({ const Value t66058[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t66059[] = {K2_35012}; call(G.eve3_3904, undefined, t66059, uint32_t(1)); }))) * thin4_35025))}; call(css12_35014, undefined, t66058, uint32_t(2)); }); set(c2_35021, NM(27), t66060, SITE(40543)); t66060; });
(void)({ const Value t66061 = c2_35021; ({ const Value t66062[] = {Value((num(({ const Value t66063[] = {Value(X_35033), z_35022}; call(PX_35018, undefined, t66063, uint32_t(2)); })) - 1.0)), ({ const Value t66064[] = {add(({ const Value t66065 = world_35020; ({ const Value t66066[] = {Value(X_35033)}; invoke(t66065, NM(42), SITE(40544), t66066, uint32_t(1)); }); }), Value(0.8)), z_35022}; call(PY_35019, undefined, t66064, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t66061, NM(46), SITE(40545), t66062, uint32_t(4)); }); });
}
} }
}
}
}
(void)f3999(K2_35012, (-1.0), ({ Value t66067 = get(K2_35012, NM(1593), SITE(40546)); add(t66067, get(G.MAST_1801, NM(442), SITE(40547))); }));
return undefined;
}
// function 129063
Value w4034(const Call& c) { (void)c;     Value q2_35368 = c[0]; 
return ({ const Value t66731 = get(q2_35368, NM(1109), SITE(40922)); truthy(t66731) ? t66731 : Value(0.0); });
}
// function 129801
Value w4163(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36082 = c.fn->held_()[0];  Value e_36162 = c[0]; 
return ({ const Value t68038[] = {sc_36082, get(e_36162, NM(1195), SITE(41905))}; call(G.R__4209, undefined, t68038, uint32_t(2)); });
}
// function 130467
Value w4283(const Call& c) { (void)c;   const Value X_37120 = c.fn->held_()[0]; const Value r4_37121 = c.fn->held_()[1];  Value q2_37122 = c[0]; 
return Value((less(X_37120, Value(((num(get(q2_37122, NM(103), SITE(42954))) - num(r4_37121)) - 20.0)), 1) && less(X_37120, add(add(get(q2_37122, NM(101), SITE(42955)), r4_37121), Value(20.0)), 0)));
}
// p 130961
Value f4327(Value e_37409, double y_37410, double y02_37402, double r12_37407, double r0_37401, Value a2_37398, Value s2_37399, double o_37400) { 
double r4_37411 = ((y_37410 > y02_37402) ? r12_37407 : r0_37401);
return ({ const Value t70007[] = {add(s2_37399, Value((r4_37411 * std::cos(((num(add(e_37409, Value(0.5))) / 4.0) * M_PI))))), Value((o_37400 + (r4_37411 * std::sin(((num(add(e_37409, Value(0.5))) / 4.0) * M_PI))))), Value(y_37410)}; call(a2_37398, undefined, t70007, uint32_t(3)); });
}
// roof5 131075
bool f4332(Value T6_37459, Value sc_37460, Value L5_37461, Value i_37462, Value out10_37463, Value acc_37464) { Globals& G = *now_; 
Value k_37465 = ({ const Value t70067[] = {get(get(get(sc_37460, NM(4), SITE(43298)), NM(104), SITE(43299)), NM(80), SITE(43300)), i_37462}; call(G.kindOf2_1303, undefined, t70067, uint32_t(2)); }); Value S44_37466 = element(G.SLABS_1268, k_37465); Value f3_37467 = (truthy(S44_37466) ? Value(function(w4333, "", 0, {T6_37459, sc_37460, L5_37461, i_37462, S44_37466}, 2)) : element(G.BUILD2_4285, k_37465));
(void)({ Value t70069; t70069 = ({ const Value t70070 = G.BESIDE3_4288; const Value t70071 = element(t70070, k_37465); if (t70071.none()) goto L70068; ({ const Value t70072[] = {T6_37459, sc_37460, L5_37461, i_37462}; call(t70071, t70070, t70072, uint32_t(4)); }); }); L70068: t70069; });
if (equal(k_37465, TX(176))) {
{ Value s2_37471 = add(get(i_37462, NM(103), SITE(43301)), Value(17.0));
for (; ({ Value t70074 = s2_37471; less(t70074, add(get(i_37462, NM(103), SITE(43302)), Value(80.0)), 0); }); (void)(s2_37471 = add(s2_37471, Value(7.875)))) {
{ double o_37472 = 28.5;
for (; (o_37472 < 50.0); (void)(o_37472 = (o_37472 + 5.5))) {
{

(void)({ const Value t70076 = L5_37461; ({ const Value t70077[] = {({ Value t70078 = s2_37471; f4334(t70078, o_37472, T6_37459); }), ({ Value t70079 = s2_37471; f4334(t70079, (o_37472 + 5.5), T6_37459); }), ({ Value t70080 = add(s2_37471, Value(7.875)); f4334(t70080, (o_37472 + 5.5), T6_37459); }), ({ Value t70081 = add(s2_37471, Value(7.875)); f4334(t70081, o_37472, T6_37459); }), ({ const Value t70082 = sc_37460; ({ const Value t70083[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t70082, NM(584), SITE(43303), t70083, uint32_t(1)); }); }), Value(3.0)}; invoke(t70076, NM(1749), SITE(43304), t70077, uint32_t(6)); }); });
}
} }
} }
}
if (!truthy(f3_37467)) {
return false;
}
Value y_37468 = ({ const Value t70084[] = {T6_37459, sc_37460, L5_37461, i_37462, acc_37464}; call(f3_37467, undefined, t70084, uint32_t(5)); }); const Value t70085 = T6_37459; needObject(t70085); Value a2_37469 = get(t70085, NM(60), SITE(43305)); Value m3_37470 = get(i_37462, NM(103), SITE(43306));
for (Walk t70086((truthy(S44_37466) ? listed({add(get(S44_37466, NM(60), SITE(43307)), Value(2.0)), Value((num(get(S44_37466, NM(129), SITE(43308))) - 2.0))}) : (equal(k_37465, TX(563)) ? listed({Value((-4.0)), Value(4.0)}) : (equal(k_37465, TX(554)) ? listed({Value((-3.6)), Value(3.6)}) : (equal(k_37465, TX(562)) ? listed({Value((-5.2)), Value((-1.2))}) : listed({Value((-10.0)), Value(0.0), Value(10.0)})))))); t70086.next();) { Value s2_37476 = t70086.now();
for (Walk t70087((truthy(S44_37466) ? listed({Value(9.6), Value(14.0)}) : listed({Value(9.4), Value(14.6)}))); t70087.next();) { Value o_37477 = t70087.now();
{
if ((equal(k_37465, TX(558)) && !truthy(s2_37476))) {
continue;
}
double h4_37478 = (num((truthy(S44_37466) ? ({ const Value t70088 = S44_37466; ({ const Value t70089[] = {o_37477}; invoke(t70088, NM(140), SITE(43309), t70089, uint32_t(1)); }); }) : (equal(k_37465, TX(563)) ? ({ const Value t70090 = G.FLYING_1288; ({ const Value t70091[] = {o_37477}; invoke(t70090, NM(140), SITE(43310), t70091, uint32_t(1)); }); }) : (equal(k_37465, TX(562)) ? ({ const Value t70092 = G.FAMILY_1290; ({ const Value t70093[] = {o_37477}; invoke(t70092, NM(140), SITE(43311), t70093, uint32_t(1)); }); }) : ({ const Value t70096 = y_37468; !t70096.none() ? t70096 : ({ const Value t70094 = G.SWEPT_1304; ({ const Value t70095[] = {s2_37476, o_37477}; invoke(t70094, NM(140), SITE(43312), t70095, uint32_t(2)); }); }); }))))) - 0.02);
if (!equal(k_37465, TX(559))) {
(void)({ const Value t70097[] = {L5_37461, listed({({ const Value t70098[] = {add(add(m3_37470, s2_37476), Value(0.8)), Value((num(o_37477) - 0.3)), Value(h4_37478)}; call(a2_37469, undefined, t70098, uint32_t(3)); }), ({ const Value t70099[] = {add(add(m3_37470, s2_37476), Value(0.8)), add(o_37477, Value(0.3)), Value(h4_37478)}; call(a2_37469, undefined, t70099, uint32_t(3)); }), ({ const Value t70100[] = {Value((num(add(m3_37470, s2_37476)) - 0.8)), add(o_37477, Value(0.3)), Value(h4_37478)}; call(a2_37469, undefined, t70100, uint32_t(3)); }), ({ const Value t70101[] = {Value((num(add(m3_37470, s2_37476)) - 0.8)), Value((num(o_37477) - 0.3)), Value(h4_37478)}; call(a2_37469, undefined, t70101, uint32_t(3)); })})}; call(G.pane8_4283, undefined, t70097, uint32_t(2)); });
}
(void)({ const Value t70102 = get(out10_37463, NM(197), SITE(43313)); ({ const Value t70103[] = {made(SHAPE(674), {({ const Value t70104[] = {add(m3_37470, s2_37476), o_37477, Value((h4_37478 - 0.08))}; call(a2_37469, undefined, t70104, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t70105[] = {add(m3_37470, s2_37476), o_37477, Value(0.06)}; call(a2_37469, undefined, t70105, uint32_t(3)); })})}; invoke(t70102, NM(2), SITE(43314), t70103, uint32_t(1)); }); });
}
}
}
return true;
}
// vapour 131271
Value f4344(Value A3_37555, Value st6_37556, Value light5_37557) { Globals& G = *now_; 
Value l_37558 = Value(array()); Value e_37559 = get(A3_37555, NM(287), SITE(43427)); Value s2_37560 = get(st6_37556, NM(103), SITE(43428)); Value time_37561 = ({ const Value t70233 = get(st6_37556, NM(502), SITE(43429)); truthy(t70233) ? t70233 : Value(0.0); });
for (Walk t70234(({ const Value t70235 = get(get(A3_37555, NM(173), SITE(43430)), NM(450), SITE(43431)); invoke(t70235, NM(1411), SITE(43432), nullptr, uint32_t(0)); })); t70234.next();) { Value q2_37568 = t70234.now();
if ((({ Value t70236 = get(q2_37568, NM(103), SITE(43433)); less(t70236, Value((num(s2_37560) - 130.0)), 1); }) && ({ Value t70237 = get(q2_37568, NM(103), SITE(43434)); less(t70237, add(s2_37560, Value(1500.0)), 0); }))) {
{
for (Walk t70238(get(q2_37568, NM(663), SITE(43435))); t70238.next();) { Value i_37569 = t70238.now();
if (truthy(({ Value t70240; t70240 = ({ const Value t70241 = i_37569; if (t70241.none()) goto L70239; get(t70241, NM(1821), SITE(43436)); }); L70239: t70240; }))) {
for (Walk t70242(get(i_37569, NM(1821), SITE(43437))); t70242.next();) { Value p_37570 = t70242.now();
{
double x_37571 = ({ Value t70244 = ({ Value t70243 = element(p_37570, 0.0); add(t70243, get(q2_37568, NM(7), SITE(43438))); }); (num(t70244) - num(element(e_37559, 0.0))); }); double z_37572 = ({ Value t70246 = ({ Value t70245 = element(p_37570, 2.0); add(t70245, get(q2_37568, NM(493), SITE(43439))); }); (num(t70246) - num(element(e_37559, 2.0))); }); double d_37573 = Jhypot(x_37571, z_37572);
Value far8_37574 = ({ const Value t70247[] = {p_37570}; call(G.FAR7_4303, undefined, t70247, uint32_t(1)); });
if ((less(Value(d_37573), far8_37574, 0) && ({ double t70249 = ({ double t70248 = (x_37571 * num(element(get(A3_37555, NM(1822), SITE(43440)), 0.0))); (t70248 + (z_37572 * num(element(get(A3_37555, NM(1822), SITE(43441)), 2.0)))); }); (t70249 > (-num(element(p_37570, 7.0)))); }))) {
(void)({ const Value t70250 = l_37558; ({ const Value t70251[] = {listed({Value((d_37573 / num(far8_37574))), Value(x_37571), Value(({ Value t70253 = ({ Value t70252 = element(p_37570, 1.0); add(t70252, get(q2_37568, NM(8), SITE(43442))); }); (num(t70253) - num(element(e_37559, 1.0))); })), Value(z_37572), p_37570, get(i_37569, NM(66), SITE(43443)), Value(d_37573)})}; invoke(t70250, NM(2), SITE(43444), t70251, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const double t70254 = 0.0; set(A3_37555, NM(1823), Value(t70254), SITE(43445)); t70254; });
if (!truthy(lengthOf(l_37558, SITE(43446)))) {
return undefined;
}
(void)({ const Value t70255 = l_37558; ({ const Value t70256[] = {Value(function(w4345, "", 2, {}, 2))}; invoke(t70255, NM(78), SITE(43447), t70256, uint32_t(1)); }); });
double n3_37562 = 0.0; double k_37563 = 0.0;
{ for (; (({ double t70258 = k_37563; less(Value(t70258), lengthOf(l_37558, SITE(43448)), 0); }) && ({ double t70259 = n3_37562; (t70259 < G.MOST11_4302); })); (k_37563 = (k_37563 + 1.0))) {
(void)(n3_37562 = ({ double t70260 = n3_37562; (t70260 + (less(element(element(l_37558, k_37563), 6.0), Value(90.0), 0) ? 8.0 : 5.0)); }));
} }
(void)({ const double t70261 = k_37563; set(l_37558, NM(82), Value(t70261), SITE(43449)); t70261; });
Value g_37564 = get(get(A3_37555, NM(522), SITE(43450)), NM(127), SITE(43451)); Value X_37565 = get(A3_37555, NM(1591), SITE(43452)); Value b_37566 = ({ const Value t70263 = A3_37555; Value t70262 = get(t70263, NM(1824), SITE(43453)); if (!truthy(t70262)) { t70262 = ({ const Value t70264[] = {Value(((9.0 * 6.0) * (G.MOST11_4302 + 8.0)))}; construct(global(NM(205), SITE(43455)), t70264, uint32_t(1)); }); set(t70263, NM(1824), t70262, SITE(43454)); } t70262; });
double j_37567 = 0.0;
{ Value i_37577 = lengthOf(l_37558, SITE(43456));
for (; truthy(({ const double t70266 = num(i_37577); i_37577 = Value((t70266 - 1.0)); t70266; })); ) {
{
const Value t70267 = listOf(element(l_37558, i_37577)); Value part3_37578 = element(t70267, 0.0); Value x_37579 = element(t70267, 1.0); Value y_37580 = element(t70267, 2.0); Value z_37581 = element(t70267, 3.0); Value p_37582 = element(t70267, 4.0); Value lit8_37583 = element(t70267, 5.0); Value d_37584 = element(t70267, 6.0); double N8_37585 = (less(d_37584, Value(90.0), 0) ? 8.0 : 5.0); double dx_37586 = ({ Value t70268 = element(p_37582, 3.0); (num(t70268) - num(element(p_37582, 0.0))); }); double dy_37587 = ({ Value t70269 = element(p_37582, 4.0); (num(t70269) - num(element(p_37582, 1.0))); }); double dz_37588 = ({ Value t70270 = element(p_37582, 5.0); (num(t70270) - num(element(p_37582, 2.0))); }); double long4_37589 = Jhypot({dx_37586, dy_37587, dz_37588}); double seed2_37590 = std::fabs(Jround(({ double t70271 = (num(element(p_37582, 0.0)) * 7.0); (t70271 + (num(element(p_37582, 2.0)) * 13.0)); }))); double rate_37591 = ((1.1 + (0.5 * num(({ const Value t70272[] = {Value(seed2_37590), Value(1.0)}; call(G.hash_268, undefined, t70272, uint32_t(2)); })))) / Jmax(2.2, long4_37589)); double near15_37592 = (1.0 - num(({ const Value t70273[] = {part3_37578, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t70273, uint32_t(3)); }))); Value was_37593 = (truthy(({ const Value t70276 = lit8_37583; !truthy(t70276) ? t70276 : Value(less(element(lit8_37583, 0.0), Value(0.0), 3)); })) ? ({ const Value t70274 = light5_37557; ({ const Value t70275[] = {Value(function(w4346, "", 2, {lit8_37583}, 2))}; invoke(t70274, NM(16), SITE(43457), t70275, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}));
{ double o_37596 = 0.0;
for (; (o_37596 < N8_37585); (o_37596 = (o_37596 + 1.0))) {
{
double u_37597 = Jmod(num(({ double t70282 = ({ double t70280 = (num(time_37561) * rate_37591); (t70280 + (({ double t70279 = o_37596; (t70279 + (0.5 * num(({ const Value t70278[] = {Value(seed2_37590), Value(2.0), Value(o_37596)}; call(G.hash_268, undefined, t70278, uint32_t(3)); })))); }) / N8_37585)); }); add(Value(t70282), ({ const Value t70281[] = {Value(seed2_37590), Value(3.0)}; call(G.hash_268, undefined, t70281, uint32_t(2)); })); })), 1.0); Value r4_37598 = ({ const Value t70283[] = {element(p_37582, 6.0), element(p_37582, 7.0), Value(Jpow(u_37597, 0.8))}; call(G.mix3_265, undefined, t70283, uint32_t(3)); }); double a2_37599 = ({ double t70288 = (({ double t70286 = ((num(({ const Value t70284[] = {Value((num(element(p_37582, 9.0)) * 1.05)), Value(0.0), Value(0.55)}; call(G.clamp4_264, undefined, t70284, uint32_t(3)); })) * Jpow((8.0 / N8_37585), 0.5)) * Jpow((1.0 - u_37597), 1.4)); (t70286 * num(({ const Value t70285[] = {Value(u_37597), Value(0.0), Value(0.14)}; call(G.ease_267, undefined, t70285, uint32_t(3)); }))); }) * near15_37592); (t70288 * num(({ const Value t70287[] = {d_37584, Value(0.8), Value(3.4)}; call(G.ease_267, undefined, t70287, uint32_t(3)); }))); });
if ((a2_37599 < 0.006)) {
continue;
}
double w_37600 = ((((0.22 * long4_37589) * u_37597) * std::sin((({ double t70289 = ((u_37597 * 4.0) + (num(time_37561) * 0.5)); (t70289 + (o_37596 * 2.4)); }) + seed2_37590))) * 0.4); Value cx_37601 = ({ Value t70290 = add(x_37579, Value((dx_37586 * Jpow(u_37597, 1.4)))); add(t70290, Value((num(element(X_37565, 0.0)) * w_37600))); }); Value cy_37602 = add(y_37580, Value((dy_37587 * u_37597))); Value cz_37603 = ({ Value t70291 = add(z_37581, Value((dz_37588 * Jpow(u_37597, 1.4)))); add(t70291, Value((num(element(X_37565, 2.0)) * w_37600))); });
for (Walk t70292(G.CORNER_4301); t70292.next();) { const Value t70293 = listOf(t70292.now()); Value U2_37604 = element(t70293, 0.0); Value V5_37605 = element(t70293, 1.0);
{
(void)({ double t70296 = ({ const double t70294 = j_37567; j_37567 = (t70294 + 1.0); t70294; }); ({ const Value t70295 = add(cx_37601, Value(((num(element(X_37565, 0.0)) * num(U2_37604)) * num(r4_37598)))); put(b_37566, Value(t70296), t70295); t70295; }); });
(void)({ double t70299 = ({ const double t70297 = j_37567; j_37567 = (t70297 + 1.0); t70297; }); ({ const Value t70298 = add(cy_37602, Value((num(V5_37605) * num(r4_37598)))); put(b_37566, Value(t70299), t70298); t70298; }); });
(void)({ double t70302 = ({ const double t70300 = j_37567; j_37567 = (t70300 + 1.0); t70300; }); ({ const Value t70301 = add(cz_37603, Value(((num(element(X_37565, 2.0)) * num(U2_37604)) * num(r4_37598)))); put(b_37566, Value(t70302), t70301); t70301; }); });
(void)({ const Value t70304 = U2_37604; put(b_37566, Value(({ const double t70303 = j_37567; j_37567 = (t70303 + 1.0); t70303; })), t70304); t70304; });
(void)({ const Value t70306 = V5_37605; put(b_37566, Value(({ const double t70305 = j_37567; j_37567 = (t70305 + 1.0); t70305; })), t70306); t70306; });
{ double c2_37606 = 0.0;
for (; (c2_37606 < 3.0); (c2_37606 = (c2_37606 + 1.0))) {
(void)({ double t70312 = ({ const double t70310 = j_37567; j_37567 = (t70310 + 1.0); t70310; }); ({ const double t70311 = Jmin(1.2, ({ double t70309 = (num(({ Value t70308 = element(p_37582, 8.0); element(t70308, c2_37606); })) / 255.0); (t70309 * num(element(was_37593, c2_37606))); })); put(b_37566, Value(t70312), Value(t70311)); t70311; }); });
} }
(void)({ const double t70314 = a2_37599; put(b_37566, Value(({ const double t70313 = j_37567; j_37567 = (t70313 + 1.0); t70313; })), Value(t70314)); t70314; });
}
}
}
} }
}
} }
(void)({ const double t70315 = (j_37567 / 54.0); set(A3_37555, NM(1823), Value(t70315), SITE(43458)); t70315; });
if (!truthy(j_37567)) {
return undefined;
}
(void)({ const Value t70316 = g_37564; ({ const Value t70317[] = {get(g_37564, NM(1825), SITE(43459))}; invoke(t70316, NM(1826), SITE(43460), t70317, uint32_t(1)); }); });
(void)({ const Value t70318 = g_37564; ({ const Value t70319[] = {Value(false)}; invoke(t70318, NM(1827), SITE(43461), t70319, uint32_t(1)); }); });
(void)({ const Value t70320 = get(A3_37555, NM(522), SITE(43462)); ({ const Value t70321[] = {TX(2575)}; invoke(t70320, NM(839), SITE(43463), t70321, uint32_t(1)); }); });
(void)({ const Value t70322 = g_37564; ({ const Value t70323[] = {element(get(get(get(get(get(A3_37555, NM(522), SITE(43464)), NM(124), SITE(43465)), NM(211), SITE(43466)), NM(125), SITE(43467)), NM(81), SITE(43468)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t70322, NM(1828), SITE(43469), t70323, uint32_t(4)); }); });
(void)({ const Value t70324 = get(A3_37555, NM(522), SITE(43470)); ({ const Value t70325[] = {TX(2576), Value(1.0)}; invoke(t70324, NM(76), SITE(43471), t70325, uint32_t(2)); }); });
(void)({ const Value t70326 = get(A3_37555, NM(522), SITE(43472)); ({ const Value t70327[] = {TX(2575), b_37566, Value(j_37567)}; invoke(t70326, NM(1015), SITE(43473), t70327, uint32_t(3)); }); });
(void)({ const Value t70328 = get(A3_37555, NM(522), SITE(43474)); ({ const Value t70329[] = {TX(2576), Value(0.0)}; invoke(t70328, NM(76), SITE(43475), t70329, uint32_t(2)); }); });
(void)({ const Value t70330 = g_37564; ({ const Value t70331[] = {Value(true)}; invoke(t70330, NM(1827), SITE(43476), t70331, uint32_t(1)); }); });
return undefined;
}
// lit8 131995
Value f4388(Value c2_37924, Value tint4_37887) { 
return listed({Value(({ Value t71252 = element(c2_37924, 0.0); (num(t71252) * num(element(tint4_37887, 0.0))); })), Value(({ Value t71253 = element(c2_37924, 1.0); (num(t71253) * num(element(tint4_37887, 1.0))); })), Value(({ Value t71254 = element(c2_37924, 2.0); (num(t71254) * num(element(tint4_37887, 2.0))); }))});
}
// hoop 132051
Value f4401(Value s0_37989, Value s1_37990, double d_37991, Value c0_37992, Value c1_37993, double u0_37994, double u1_37995, double m3_37996, double N8_37901, Value L5_37876, Value C7_37883, Value sc_37875, Value out10_37877) { Globals& G = *now_; if (missing(u0_37994)) u0_37994 = 0.0; if (missing(u1_37995)) u1_37995 = 1.0; if (missing(m3_37996)) m3_37996 = Jmax(2.0, Jround((N8_37901 * (u1_37995 - u0_37994)))); 
Value p_37997 = f4385(s0_37989, C7_37883, sc_37875, out10_37877); Value q2_37998 = f4385(s1_37990, C7_37883, sc_37875, out10_37877);
{ double j_37999 = 0.0;
for (; (j_37999 < m3_37996); (j_37999 = (j_37999 + 1.0))) {
{
Value a3_38000 = ({ const Value t71283[] = {Value(u0_37994), Value(u1_37995), Value((j_37999 / m3_37996))}; call(G.mix3_265, undefined, t71283, uint32_t(3)); }); Value b2_38001 = ({ const Value t71284[] = {Value(u0_37994), Value(u1_37995), Value(((j_37999 + 1.0) / m3_37996))}; call(G.mix3_265, undefined, t71284, uint32_t(3)); });
(void)({ const Value t71285 = L5_37876; ({ const Value t71286[] = {f4399(p_37997, a3_38000, Value(d_37991), out10_37877), f4399(q2_37998, a3_38000, Value(d_37991), out10_37877), f4399(q2_37998, b2_38001, Value(d_37991), out10_37877), f4399(p_37997, b2_38001, Value(d_37991), out10_37877), c0_37992, Value(18.0)}; invoke(t71285, NM(1749), SITE(43920), t71286, uint32_t(6)); }); });
}
} }
(void)({ c1_37993; undefined; });
return undefined;
}
// fields 134390
Value w4440(const Call& c) { Globals& G = *now_; (void)c;     Value K2_38381 = c[0]; Value X_38382 = c[1]; Value near15_38383 = c[2]; Value s2_38384 = c[3]; const Value t71492 = c[4]; needObject(t71492); Value t71493 = get(t71492, NM(1169), SITE(44023)); if (t71493.undef()) t71493 = Value(1.0); Value food_38385 = t71493; Value t71494 = get(t71492, NM(1804), SITE(44024)); if (t71494.undef()) t71494 = Value(0.0); Value alps2_38386 = t71494; 
(void)({ const Value t71495 = K2_38381; ({ const Value t71496[] = {add(X_38382, Value(12.0)), Value(1.0)}; invoke(t71495, NM(81), SITE(44025), t71496, uint32_t(2)); }); });
(void)({ const double t71497 = (0.25 + (0.75 * num(near15_38383))); set(K2_38381, NM(280), Value(t71497), SITE(44026)); t71497; });
if (less(near15_38383, Value(0.06), 1)) {
(void)({ const Value t71498 = K2_38381; ({ const Value t71499[] = {X_38382, add(X_38382, Value(25.0)), Value(0.85), Value((0.85 + (0.8 * (1.0 - num(near15_38383)))))}; invoke(t71498, NM(1837), SITE(44027), t71499, uint32_t(4)); }); });
}
(void)({ const double t71500 = 1.0; set(K2_38381, NM(280), Value(t71500), SITE(44028)); t71500; });
Value x_38387 = X_38382;
Value n3_38388 = get(K2_38381, NM(126), SITE(44029));
if ((equal(n3_38388, Value(0.0)) || (equal(n3_38388, Value(1.0)) && less(s2_38384, Value(0.0), 1)))) {
{
(void)({ const Value t71501 = K2_38381; ({ const Value t71502[] = {add(X_38382, Value(1.0)), Value(21.0), Value(2.6), Value(5.0)}; invoke(t71501, NM(869), SITE(44030), t71502, uint32_t(4)); }); });
(void)(x_38387 = add(X_38382, Value(26.0)));
}
}
if (truthy(({ const Value t71503 = food_38385; !truthy(t71503) ? t71503 : Value(equal(n3_38388, Value((less(s2_38384, Value(0.0), 0) ? 1.0 : 2.0)))); }))) {
{
(void)({ const Value t71504 = K2_38381; ({ const Value t71505[] = {x_38387, Value(5.0), listed({Value(188.0), Value(184.0), Value(170.0)})}; invoke(t71504, NM(1838), SITE(44031), t71505, uint32_t(3)); }); });
(void)(x_38387 = add(x_38387, Value(7.4)));
(void)({ const Value t71506 = K2_38381; ({ const Value t71507[] = {x_38387, Value(5.0), Value(3.2), get(G.C2_4379, NM(24), SITE(44032)), made(SHAPE(679), {listed({listed({Value(186.0), Value(148.0), Value(78.0)}), listed({Value(150.0), Value(88.0), Value(48.0)}), listed({Value(198.0), Value(180.0), Value(130.0)})})})}; invoke(t71506, NM(1839), SITE(44033), t71507, uint32_t(5)); }); });
(void)(x_38387 = add(x_38387, Value(4.4)));
(void)({ const Value t71508 = K2_38381; ({ const Value t71509[] = {add(x_38387, Value(1.5)), Value(6.0), get(G.C2_4379, NM(1840), SITE(44034))}; invoke(t71508, NM(1841), SITE(44035), t71509, uint32_t(3)); }); });
(void)({ const Value t71510 = K2_38381; ({ const Value t71511[] = {add(x_38387, Value(4.6)), Value(6.5), get(G.C2_4379, NM(1618), SITE(44036))}; invoke(t71510, NM(1841), SITE(44037), t71511, uint32_t(3)); }); });
(void)(x_38387 = add(x_38387, Value(6.0)));
}
}
while (({ Value t71512 = x_38387; less(t71512, add(X_38382, Value(23.0)), 0); })) {
{
Value q2_38389 = ({ const Value t71513 = K2_38381; invoke(t71513, NM(61), SITE(44038), nullptr, uint32_t(0)); }); double d_38390 = (7.0 + (4.0 * num(({ const Value t71514 = K2_38381; invoke(t71514, NM(61), SITE(44039), nullptr, uint32_t(0)); }))));
if (({ Value t71516 = ({ const Value t71515 = K2_38381; invoke(t71515, NM(61), SITE(44040), nullptr, uint32_t(0)); }); less(t71516, Value((0.15 + (0.85 * num(near15_38383)))), 1); })) {
{
(void)(x_38387 = add(x_38387, Value(7.0)));
continue;
}
}
if (less(q2_38389, Value(0.26), 0)) {
{
(void)({ const Value t71517 = K2_38381; ({ const Value t71518[] = {x_38387, Value(d_38390), ({ const Value t71519 = K2_38381; ({ const Value t71520[] = {G.CARS3_4382}; invoke(t71519, NM(1128), SITE(44041), t71520, uint32_t(1)); }); })}; invoke(t71517, NM(1842), SITE(44042), t71518, uint32_t(3)); }); });
(void)(x_38387 = add(x_38387, Value(6.4)));
}
} else {
if (less(q2_38389, Value(0.44), 0)) {
{
(void)({ const Value t71521 = K2_38381; ({ const Value t71522[] = {x_38387, Value(d_38390), ({ const Value t71523 = K2_38381; ({ const Value t71524[] = {G.CARS3_4382}; invoke(t71523, NM(1128), SITE(44043), t71524, uint32_t(1)); }); }), Value(less(({ const Value t71525 = K2_38381; invoke(t71525, NM(61), SITE(44044), nullptr, uint32_t(0)); }), Value(0.5), 0))}; invoke(t71521, NM(1137), SITE(44045), t71522, uint32_t(4)); }); });
(void)(x_38387 = add(x_38387, Value(5.2)));
}
} else {
if (less(q2_38389, Value(0.64), 0)) {
{
Value c2_38391 = ({ const Value t71526 = K2_38381; ({ const Value t71527[] = {G.TENTS_4380}; invoke(t71526, NM(1128), SITE(44046), t71527, uint32_t(1)); }); });
(void)({ const Value t71528 = K2_38381; ({ const Value t71529[] = {x_38387, Value((d_38390 - 1.0)), Value(3.6), c2_38391}; invoke(t71528, NM(1843), SITE(44047), t71529, uint32_t(4)); }); });
(void)({ const Value t71530 = K2_38381; ({ const Value t71531[] = {Value((num(x_38387) - 0.4)), Value((d_38390 - 0.6)), ({ const Value t71532 = K2_38381; ({ const Value t71533[] = {G.CARS3_4382}; invoke(t71532, NM(1128), SITE(44048), t71533, uint32_t(1)); }); })}; invoke(t71530, NM(1137), SITE(44049), t71531, uint32_t(3)); }); });
(void)({ const Value t71534 = K2_38381; ({ const Value t71535[] = {add(x_38387, Value(4.2)), Value((d_38390 - 1.2))}; invoke(t71534, NM(1844), SITE(44050), t71535, uint32_t(2)); }); });
(void)(x_38387 = add(x_38387, Value(6.0)));
}
} else {
if (less(q2_38389, Value(0.78), 0)) {
{
(void)({ const Value t71536 = K2_38381; ({ const Value t71537[] = {x_38387, Value((d_38390 + 1.0))}; invoke(t71536, NM(1845), SITE(44051), t71537, uint32_t(2)); }); });
(void)(x_38387 = add(x_38387, Value(7.6)));
}
} else {
if (truthy(alps2_38386)) {
{
(void)({ const Value t71538 = K2_38381; ({ const Value t71539[] = {x_38387, Value(d_38390)}; invoke(t71538, NM(81), SITE(44052), t71539, uint32_t(2)); }); });
(void)({ const Value t71540 = K2_38381; ({ const Value t71541[] = {x_38387, add(x_38387, Value(2.6)), Value(d_38390), Value((d_38390 + 1.1)), Value(0.68), Value(0.76), get(G.C2_4379, NM(53), SITE(44053))}; invoke(t71540, NM(476), SITE(44054), t71541, uint32_t(7)); }); });
(void)({ const Value t71542 = K2_38381; ({ const Value t71543[] = {add(x_38387, Value(0.4)), Value((d_38390 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4379, NM(53), SITE(44055))}; invoke(t71542, NM(725), SITE(44056), t71543, uint32_t(6)); }); });
(void)({ const Value t71544 = K2_38381; ({ const Value t71545[] = {add(x_38387, Value(2.2)), Value((d_38390 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4379, NM(53), SITE(44057))}; invoke(t71544, NM(725), SITE(44058), t71545, uint32_t(6)); }); });
(void)({ const Value t71546 = K2_38381; ({ const Value t71547[] = {add(x_38387, Value(0.7)), Value((d_38390 + 1.3)), Value(0.45), Value(1.0)}; invoke(t71546, NM(1778), SITE(44059), t71547, uint32_t(4)); }); });
(void)({ const Value t71548 = K2_38381; ({ const Value t71549[] = {add(x_38387, Value(1.8)), Value((d_38390 + 1.3)), Value(0.45), Value(1.0)}; invoke(t71548, NM(1778), SITE(44060), t71549, uint32_t(4)); }); });
(void)(x_38387 = add(x_38387, Value(4.0)));
}
} else {
{
(void)({ const Value t71550 = K2_38381; ({ const Value t71551[] = {x_38387, Value(d_38390), ({ const Value t71552 = K2_38381; ({ const Value t71553[] = {G.CARS3_4382}; invoke(t71552, NM(1128), SITE(44061), t71553, uint32_t(1)); }); }), Value(3.0)}; invoke(t71550, NM(1846), SITE(44062), t71551, uint32_t(4)); }); });
(void)(x_38387 = add(x_38387, Value(6.2)));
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
// layout2 134493
Value f4445(Value site_38419, Value n3_38420, Value s2_38421, Value finish2_38422, double three3_38423) { Globals& G = *now_; if (missing(three3_38423)) three3_38423 = 0.0; 
Value K2_38424 = ({ const Value t71634[] = {n3_38420, s2_38421, site_38419}; construct(G.Kit_4387, t71634, uint32_t(3)); });
(void)({ const double t71635 = three3_38423; set(K2_38424, NM(1849), Value(t71635), SITE(44110)); t71635; });
Value X_38425 = get(K2_38424, NM(477), SITE(44111)); double near15_38426 = (less(X_38425, Value(0.0), 0) ? 1.0 : (1.0 - (0.96 * Jpow(num(({ const Value t71636[] = {Value((num(X_38425) / Jmax(230.0, (num(finish2_38422) * 0.7))))}; call(G.clamp4_264, undefined, t71636, uint32_t(1)); })), 0.8))));
(void)({ const Value t71637 = finish2_38422; set(K2_38424, NM(586), t71637, SITE(44112)); t71637; });
if (less(n3_38420, Value((-2.0)), 0)) {
return K2_38424;
}
if (truthy(get(site_38419, NM(1850), SITE(44113)))) {
{
if (less(X_38425, add(finish2_38422, Value(40.0)), 0)) {
(void)({ const Value t71638 = site_38419; ({ const Value t71639[] = {K2_38424, X_38425, ({ const Value t71640[] = {Value(near15_38426)}; call(G.clamp4_264, undefined, t71640, uint32_t(1)); }), s2_38421}; invoke(t71638, NM(717), SITE(44114), t71639, uint32_t(4)); }); });
}
return K2_38424;
}
}
if (less(X_38425, add(finish2_38422, Value((truthy(get(site_38419, NM(565), SITE(44115))) ? 215.0 : 420.0))), 0)) {
{
(void)({ const Value t71641 = K2_38424; ({ const Value t71642[] = {add(X_38425, Value(12.0)), Value(0.0)}; invoke(t71641, NM(81), SITE(44116), t71642, uint32_t(2)); }); });
Value up6_38427 = ({ const Value t71643 = site_38419; ({ const Value t71644[] = {X_38425}; invoke(t71643, NM(145), SITE(44117), t71644, uint32_t(1)); }); });
(void)({ const bool t71645 = equal(up6_38427, TX(2600)); set(K2_38424, NM(137), Value(t71645), SITE(44118)); t71645; });
(void)({ const Value t71646 = G.FENCE_4390; const Value t71647 = element(t71646, up6_38427); ({ const Value t71648[] = {K2_38424, Value((num(X_38425) - 4.0)), add(X_38425, Value(30.0))}; call(t71647, t71646, t71648, uint32_t(3)); }); });
(void)({ const Value t71649 = K2_38424; ({ const Value t71650[] = {X_38425, Value(1.0)}; invoke(t71649, NM(81), SITE(44119), t71650, uint32_t(2)); }); });
if ((less(X_38425, Value((truthy(get(site_38419, NM(565), SITE(44120))) ? (-90.0) : (-40.0))), 1) && less(X_38425, add(finish2_38422, Value((truthy(get(site_38419, NM(565), SITE(44121))) ? 215.0 : 130.0))), 0))) {
(void)({ const Value t71651 = site_38419; ({ const Value t71652[] = {K2_38424, X_38425, ({ const Value t71653[] = {Value((near15_38426 * (less(X_38425, add(finish2_38422, Value(50.0)), 1) ? 0.5 : 1.0)))}; call(G.clamp4_264, undefined, t71653, uint32_t(1)); }), s2_38421}; invoke(t71651, NM(717), SITE(44122), t71652, uint32_t(4)); }); });
}
}
}
return K2_38424;
}
// area6 134835
Value f4501(Value p_38753, Value f3_38754, Value w_38711, Value A3_38717, double S03_38714, Value S110_38715, double step5_38719, Value P15_38712, Value at19_38713, Value V5_38718) { Globals& G = *now_; 
if ((less(({ Arr* t72137 = array(1); spread(t72137, f3_38754); const Value t72137r = call(G.max10_4406, undefined, t72137->a, uint32_t(t72137->n)); keep(t72137); t72137r; }), Value(1.02), 1) || (({ Value t72140 = ({ Arr* t72138 = array(1); spread(t72138, f3_38754); const Value t72138r = call(G.max10_4406, undefined, t72138->a, uint32_t(t72138->n)); keep(t72138); t72138r; }); (num(t72140) - num(({ Arr* t72139 = array(1); spread(t72139, f3_38754); const Value t72139r = call(G.min10_4405, undefined, t72139->a, uint32_t(t72139->n)); keep(t72139); t72139r; }))); }) > 0.06))) {
{
double s2_38755 = (num(({ Value t72141 = element(element(p_38753, 0.0), 0.0); add(t72141, element(element(p_38753, double(i32(num(lengthOf(p_38753, SITE(44264)))) >> (u32(1.0) & 31))), 0.0)); })) / 2.0); const Value t72142 = listOf(f4498(s2_38755, w_38711)); Value n3_38756 = element(t72142, 0.0); Value g_38757 = element(t72142, 1.0); Value dark5_38759 = ({ const Value t72143 = f4499(f3_38754, s2_38755, A3_38717, w_38711); ({ const Value t72144[] = {Value(function(w4505, "", 2, {f3_38754}, 2))}; invoke(t72143, NM(16), SITE(44265), t72144, uint32_t(1)); }); });
for (Walk t72145(listed({listed({Value((-1000.0)), Value((num(n3_38756) - 0.069)), f3_38754}), listed({Value((num(n3_38756) - 0.069)), add(n3_38756, Value(0.069)), dark5_38759}), listed({add(n3_38756, Value(0.069)), Value((num(g_38757) - 0.069)), f3_38754}), listed({Value((num(g_38757) - 0.069)), add(g_38757, Value(0.069)), dark5_38759}), listed({add(g_38757, Value(0.069)), Value(1000.0), f3_38754})})); t72145.next();) { const Value t72146 = listOf(t72145.now()); Value lo_38774 = element(t72146, 0.0); Value hi_38775 = element(t72146, 1.0); Value c2_38776 = element(t72146, 2.0);
{
Value q2_38777 = f4502(lo_38774, hi_38775, p_38753);
if (less(lengthOf(q2_38777, SITE(44266)), Value(2.0), 1)) {
(void)f4506(q2_38777, c2_38776, S03_38714, S110_38715, step5_38719, P15_38712, at19_38713, V5_38718);
}
}
}
}
} else {
(void)f4506(p_38753, f3_38754, S03_38714, S110_38715, step5_38719, P15_38712, at19_38713, V5_38718);
}
return undefined;
}
// function 137101
Value w4569(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_39424 = c.fn->held_()[0]; const Value L5_39428 = c.fn->held_()[1]; const Value roofs_39430 = c.fn->held_()[2];  Value r4_39438 = c[0]; Value i_39439 = c[1]; 
Value up6_39440 = ({ const Value t73312[] = {get(r4_39438, NM(124), SITE(44986)), ({ Value t73313 = get(r4_39438, NM(368), SITE(44987)); add(t73313, Value((0.16 * num(get(r4_39438, NM(140), SITE(44988)))))); })}; call(G.span5_4498, undefined, t73312, uint32_t(2)); });
if (truthy(({ const Value t73328 = ({ const Value t73324 = ({ const Value t73322 = ({ const Value t73321 = ({ const Value t73320 = ({ const Value t73319 = ({ const Value t73318 = ({ const bool t73315 = (({ Value t73314 = get(r4_39438, NM(13), SITE(44989)); less(t73314, Value((0.3 * num(get(r4_39438, NM(433), SITE(44990))))), 0); }) && less(get(r4_39438, NM(4), SITE(44991)), Value(5.0), 1)); !t73315 ? Value(t73315) : up6_39440; }); !truthy(t73318) ? t73318 : Value(({ double t73317 = ({ Value t73316 = element(up6_39440, 1.0); (num(t73316) - num(element(up6_39440, 0.0))); }); (t73317 > (0.985 * num(get(r4_39438, NM(4), SITE(44992))))); })); }); truthy(t73319) ? t73319 : get(r4_39438, NM(1067), SITE(44993)); }); truthy(t73320) ? t73320 : get(r4_39438, NM(1391), SITE(44994)); }); truthy(t73321) ? t73321 : Value(less(get(r4_39438, NM(4), SITE(44995)), Value(1.8), 0)); }); truthy(t73322) ? t73322 : Value(less(get(r4_39438, NM(140), SITE(44996)), Value(0.7), 0)); }); truthy(t73324) ? t73324 : Value(({ Value t73323 = get(r4_39438, NM(368), SITE(44997)); less(t73323, add(get(r4_39438, NM(127), SITE(44998)), Value(1.3)), 0); })); }); truthy(t73328) ? t73328 : Value(({ Value t73327 = get(r4_39438, NM(204), SITE(44999)); less(t73327, Value(((({ Value t73325 = get(r4_39438, NM(140), SITE(45000)); less(t73325, get(r4_39438, NM(4), SITE(45001)), 1); }) && ({ Value t73326 = get(r4_39438, NM(13), SITE(45002)); less(t73326, Value((0.2 * num(get(r4_39438, NM(433), SITE(45003))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean6_39441 = ({ Value t73329 = get(r4_39438, NM(13), SITE(45004)); less(t73329, Value((num(get(r4_39438, NM(433), SITE(45005))) * 0.985)), 0); }); bool flat12_39442 = (equal(lengthOf(get(r4_39438, NM(124), SITE(45006)), SITE(45007)), Value(4.0)) && less(get(r4_39438, NM(204), SITE(45008)), Value(0.97), 1)); Value told5_39443 = ({ Value t73331; t73331 = ({ const Value t73332 = get(notes_39424, NM(554), SITE(45009)); if (t73332.none()) goto L73330; ({ const Value t73333[] = {Value(function(w4570, "", 1, {r4_39438}, 2))}; invoke(t73332, NM(73), SITE(45010), t73333, uint32_t(1)); }); }); L73330: t73331; });
Value best2_39444 = null; double d_39445 = 0.95;
if (((((lean6_39441 && ({ Value t73334 = get(r4_39438, NM(140), SITE(45011)); less(t73334, Value((0.5 * num(get(r4_39438, NM(4), SITE(45012))))), 1); })) && less(get(r4_39438, NM(204), SITE(45013)), Value(0.7), 1)) && !truthy(({ const Value t73335[] = {r4_39438}; call(G.taper2_4509, undefined, t73335, uint32_t(1)); }))) || ((({ Value t73336 = get(r4_39438, NM(140), SITE(45014)); less(t73336, Value((1.6 * num(get(r4_39438, NM(4), SITE(45015))))), 1); }) && ({ Value t73337 = get(r4_39438, NM(13), SITE(45016)); less(t73337, Value((0.3 * num(get(r4_39438, NM(433), SITE(45017))))), 1); })) && less(get(r4_39438, NM(4), SITE(45018)), Value(6.0), 1)))) {
return undefined;
}
{ double e_39448 = Jmax(0.0, (num(i_39439) - 60.0));
for (; ({ double t73340 = e_39448; (t73340 < ({ Value t73339 = lengthOf(L5_39428, SITE(45019)); Jmin(num(t73339), num(add(i_39439, Value(7.0)))); })); }); (e_39448 = (e_39448 + 1.0))) {
{
Value q2_39449 = element(L5_39428, e_39448);
if (((equal(Value(e_39448), i_39439) || !f4568(q2_39449)) || less(get(q2_39449, NM(140), SITE(45020)), Value(1.5), 0))) {
continue;
}
Value g_39450 = ({ const Value t73341[] = {Value(({ Value t73342 = get(q2_39449, NM(369), SITE(45021)); (num(t73342) - num(get(r4_39438, NM(368), SITE(45022)))); }))}; call(G.abs10_4496, undefined, t73341, uint32_t(1)); });
if (((((lean6_39441 && ({ Value t73343 = get(r4_39438, NM(13), SITE(45023)); less(t73343, Value((0.3 * num(get(r4_39438, NM(433), SITE(45024))))), 0); })) && less(lengthOf(get(r4_39438, NM(124), SITE(45025)), SITE(45026)), Value(6.0), 0)) && less(get(r4_39438, NM(4), SITE(45027)), Value(3.5), 1)) && less(({ const Value t73344[] = {get(q2_39449, NM(186), SITE(45028)), get(r4_39438, NM(186), SITE(45029))}; call(G.far5_4502, undefined, t73344, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t73345 = get(r4_39438, NM(1017), SITE(45030)); equal(t73345, ({ 0.0; undefined; })); })) {
(void)({ const Value t73347 = ({ const Value t73346[] = {r4_39438}; call(G.curled_4507, undefined, t73346, uint32_t(1)); }); set(r4_39438, NM(1017), t73347, SITE(45031)); t73347; });
}
if (truthy(({ const Value t73358 = ({ const Value t73354 = ({ const Value t73353 = ({ const Value t73351 = ({ const Value t73350 = ({ const Value t73349 = ({ const Value t73348 = get(r4_39438, NM(1017), SITE(45032)); !truthy(t73348) ? t73348 : Value(lean6_39441); }); !truthy(t73349) ? t73349 : Value(less(get(q2_39449, NM(4), SITE(45033)), Value(4.5), 1)); }); !truthy(t73350) ? t73350 : Value(less(get(q2_39449, NM(368), SITE(45034)), Value(1.35), 0)); }); !truthy(t73351) ? t73351 : Value(less(get(q2_39449, NM(204), SITE(45035)), Value(0.9), 1)); }); !truthy(t73353) ? t73353 : Value(less(({ const Value t73352[] = {get(q2_39449, NM(186), SITE(45036)), get(r4_39438, NM(186), SITE(45037))}; call(G.far5_4502, undefined, t73352, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t73354) ? t73354 : Value(less(g_39450, Value(d_39445), 2)); }); !truthy(t73358) ? t73358 : Value(({ Value t73357 = ({ const Value t73355[] = {get(q2_39449, NM(321), SITE(45038)), get(q2_39449, NM(322), SITE(45039)), get(r4_39438, NM(321), SITE(45040)), get(r4_39438, NM(322), SITE(45041))}; call(G.cross4_4505, undefined, t73355, uint32_t(4)); }); less(t73357, Value((0.85 * ({ Value t73356 = get(q2_39449, NM(4), SITE(45042)); Jmax(num(t73356), num(get(r4_39438, NM(4), SITE(45043)))); }))), 1); })); }))) {
{
(void)({ const double t73359 = 1.0; set(r4_39438, NM(1873), Value(t73359), SITE(45044)); t73359; });
(void)(best2_39444 = null);
break;
}
}
if (((less(g_39450, Value(d_39445), 1) || ({ Value t73362 = ({ const Value t73360[] = {get(q2_39449, NM(321), SITE(45045)), get(q2_39449, NM(322), SITE(45046)), get(r4_39438, NM(321), SITE(45047)), get(r4_39438, NM(322), SITE(45048))}; call(G.cross4_4505, undefined, t73360, uint32_t(4)); }); less(t73362, Value((0.72 * ({ Value t73361 = get(q2_39449, NM(4), SITE(45049)); Jmax(num(t73361), num(get(r4_39438, NM(4), SITE(45050)))); }))), 0); })) || ({ Value t73363 = get(q2_39449, NM(369), SITE(45051)); less(t73363, Value((num(get(r4_39438, NM(369), SITE(45052))) - 0.4)), 1); }))) {
continue;
}
if ((flat12_39442 && ((less(({ const Value t73364[] = {get(q2_39449, NM(186), SITE(45053)), get(r4_39438, NM(186), SITE(45054))}; call(G.far5_4502, undefined, t73364, uint32_t(2)); }), Value(26.0), 0) || less(get(r4_39438, NM(140), SITE(45055)), Value(1.1), 0)) || ({ Value t73365 = get(r4_39438, NM(140), SITE(45056)); less(t73365, Value((num(get(q2_39449, NM(4), SITE(45057))) * 0.5)), 1); })))) {
continue;
}
if ((!lean6_39441 && !flat12_39442)) {
continue;
}
if (truthy(({ const Value t73369 = ({ const Value t73367 = told5_39443; !truthy(t73367) ? t73367 : Value((flat12_39442 || less(({ const Value t73366[] = {get(q2_39449, NM(186), SITE(45058)), get(r4_39438, NM(186), SITE(45059))}; call(G.far5_4502, undefined, t73366, uint32_t(2)); }), Value(34.0), 0))); }); !truthy(t73369) ? t73369 : Value(less(({ const Value t73368[] = {L5_39428, r4_39438}; call(G.lit32_4506, undefined, t73368, uint32_t(2)); }), Value(4.0), 0)); }))) {
{
(void)({ const double t73370 = 1.0; set(r4_39438, NM(1867), Value(t73370), SITE(45060)); t73370; });
(void)(best2_39444 = null);
break;
}
}
(void)(d_39445 = (num(g_39450) - (less(Value(e_39448), i_39439, 0) ? 0.05 : 0.0)));
(void)(best2_39444 = q2_39449);
}
} }
if (truthy(({ const Value t73373 = best2_39444; !truthy(t73373) ? t73373 : Value(!truthy(({ const Value t73371 = roofs_39430; ({ const Value t73372[] = {best2_39444}; invoke(t73371, NM(84), SITE(45061), t73372, uint32_t(1)); }); }))); }))) {
{
Value n3_39451 = lengthOf(({ const Value t73374 = L5_39428; ({ const Value t73375[] = {Value(function(w4571, "", 1, {r4_39438}, 2))}; invoke(t73374, NM(70), SITE(45062), t73375, uint32_t(1)); }); }), SITE(45063));
if ((flat12_39442 && less(n3_39451, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t73376 = roofs_39430; ({ const Value t73377[] = {best2_39444, r4_39438}; invoke(t73376, NM(76), SITE(45064), t73377, uint32_t(2)); }); });
(void)({ const Value t73378 = best2_39444; set(r4_39438, NM(1866), t73378, SITE(45065)); t73378; });
}
}
return undefined;
}
// function 137575
Value w4609(const Call& c) { (void)c;   const Value ys_39602 = c.fn->held_()[0];  Value y_39617 = c[0]; Value i_39618 = c[1]; 
return Value((!truthy(i_39618) || ((num(y_39617) - num(element(ys_39602, (num(i_39618) - 1.0)))) > 1.6)));
}
// function 137800
Value w4664(const Call& c) { (void)c;     Value v_39913 = c[0]; 
return element(v_39913, 2.0);
}
// spread3 137931
Value f4702(Value free4_40030, Value T6_40031) { 
{ bool go4_40067 = true;
for (; go4_40067; ) {
{
(void)(go4_40067 = false);
for (Walk t74445(free4_40030); t74445.next();) { Value p_40068 = t74445.now();
if (truthy(({ const bool t74450 = !truthy(get(p_40068, NM(1328), SITE(46111))); !t74450 ? Value(t74450) : ({ const Value t74448 = ({ const Value t74446 = T6_40031; ({ const Value t74447[] = {p_40068}; invoke(t74446, NM(75), SITE(46112), t74447, uint32_t(1)); }); }); ({ const Value t74449[] = {Value(function(w4703, "", 1, {p_40068}, 2))}; invoke(t74448, NM(73), SITE(46113), t74449, uint32_t(1)); }); }); }))) {
(void)({ const bool t74451 = (go4_40067 = true); set(p_40068, NM(1328), Value(t74451), SITE(46114)); t74451; });
}
}
}
} }
return undefined;
}
// function 138057
Value w4715(const Call& c) { (void)c;   const double nx_40112 = num(c.fn->held_()[0]); Box* y12_40146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_40145 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_40142 = c.fn->held_()[3];   
double a2_40182 = nx_40112; double b2_40183 = 0.0; double u_40184 = nx_40112; double v_40185 = 0.0;
double h5_40186 = ({ Value t74628 = y12_40146->v; (num(t74628) - num(y02_40145->v)); });
for (Walk t74629(l_40142); t74629.next();) { Value e_40187 = t74629.now();
{
double x_40188 = Jmod(num(e_40187), nx_40112); double y_40189 = double(i32((num(e_40187) / nx_40112)) | i32(0.0));
if (less(Value(y_40189), add(y02_40145->v, Value((h5_40186 * 0.68))), 1)) {
{
(void)(a2_40182 = Jmin(a2_40182, x_40188));
(void)(b2_40183 = Jmax(b2_40183, (x_40188 + 1.0)));
}
}
if (less(Value(y_40189), add(y02_40145->v, Value((h5_40186 * 0.4))), 0)) {
{
(void)(u_40184 = Jmin(u_40184, x_40188));
(void)(v_40185 = Jmax(v_40185, (x_40188 + 1.0)));
}
}
}
}
return Value(({ double t74632 = ({ double t74630 = b2_40183; (t74630 - a2_40182); }); (t74632 < (0.42 * ({ double t74631 = v_40185; (t74631 - u_40184); }))); }));
}
// rise 138284
Value f4744(Value x_40372, Value lots_40355, Value drawn2_40347, Value ground8_40346, Value off3_40345, Value sg_40349, Value M7_40350, Value cols3_40351, Value sc_40341, Value out10_40343) { 
(void)(x_40372 = Value((Jround((num(x_40372) * 2.0)) / 2.0)));
Value v_40373 = ({ const Value t74844 = lots_40355; ({ const Value t74845[] = {x_40372}; invoke(t74844, NM(75), SITE(46426), t74845, uint32_t(1)); }); });
if (({ Value t74846 = v_40373; equal(t74846, ({ 0.0; undefined; })); })) {
{
Value a2_40374 = f4743(x_40372, 0.0, ground8_40346, off3_40345, sg_40349, M7_40350, cols3_40351, sc_40341, out10_40343);
(void)({ const Value t74847 = lots_40355; ({ const Value t74848[] = {x_40372, (v_40373 = listed({Value((num(a2_40374) - num(({ const Value t74849[] = {x_40372}; call(drawn2_40347, undefined, t74849, uint32_t(1)); })))), Value(std::fabs(({ Value t74850 = f4743(add(x_40372, Value(5.0)), 0.0, ground8_40346, off3_40345, sg_40349, M7_40350, cols3_40351, sc_40341, out10_40343); (num(t74850) - num(f4743(Value((num(x_40372) - 5.0)), 0.0, ground8_40346, off3_40345, sg_40349, M7_40350, cols3_40351, sc_40341, out10_40343))); })))}))}; invoke(t74847, NM(76), SITE(46427), t74848, uint32_t(2)); }); });
}
}
return v_40373;
}
// lanesEach 139504
Value w4822(const Call& c) { (void)c;      
return Value(2.0);
}
// helper 139965
Value f4882(Value A3_41254, Value st6_41255, Value lit8_41256) { Globals& G = *now_; 
Value q2_41257 = get(st6_41255, NM(482), SITE(47619)); Value H7_41258 = ({ Value t76597; t76597 = ({ const Value t76598 = q2_41257; if (t76598.none()) goto L76596; get(t76598, NM(1923), SITE(47620)); }); L76596: t76597; });
if (!truthy(H7_41258)) {
return undefined;
}
Value gl_41259 = get(A3_41254, NM(522), SITE(47621)); Value g_41260 = get(gl_41259, NM(127), SITE(47622)); Value T6_41261 = ({ const Value t76600 = A3_41254; Value t76599 = get(t76600, NM(1924), SITE(47623)); if (!truthy(t76599)) { t76599 = ({ const Value t76601 = gl_41259; ({ const Value t76602[] = {Value(G.CW_4625), Value(G.CH_4626)}; invoke(t76601, NM(1434), SITE(47625), t76602, uint32_t(2)); }); }); set(t76600, NM(1924), t76599, SITE(47624)); } t76599; }); Value c2_41262 = ({ const Value t76604 = A3_41254; Value t76603 = get(t76604, NM(1925), SITE(47626)); if (!truthy(t76603)) { t76603 = ({ const Value t76609 = ({ const Value t76605 = global(NM(50), SITE(47628)); ({ const Value t76606[] = {({ const Value t76607 = global(NM(5), SITE(47629)); ({ const Value t76608[] = {TX(19)}; invoke(t76607, NM(41), SITE(47630), t76608, uint32_t(1)); }); }), made(SHAPE(726), {Value(G.CW_4625), Value(G.CH_4626)})}; invoke(t76605, NM(55), SITE(47631), t76606, uint32_t(2)); }); }); ({ const Value t76610[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t76609, NM(43), SITE(47632), t76610, uint32_t(2)); }); }); set(t76604, NM(1925), t76603, SITE(47627)); } t76603; }); double m3_41263 = ({ double t76611 = G.CH_4626; (t76611 / G.TALL9_4627); });
if ((!truthy(get(A3_41254, NM(1926), SITE(47633))) || (Jmod(({ const Value t76612 = A3_41254; const double t76614 = num(get(t76612, NM(1926), SITE(47634))); const double t76615 = (t76614 + 1.0); set(t76612, NM(1926), Value(t76615), SITE(47635)); t76614; }), 2.0) == 0.0))) {
{
(void)({ const Value t76617 = A3_41254; Value t76616 = get(t76617, NM(1926), SITE(47636)); if (!truthy(t76616)) { t76616 = Value(1.0); set(t76617, NM(1926), t76616, SITE(47637)); } t76616; });
(void)({ const Value t76618 = c2_41262; ({ const Value t76619[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t76618, NM(118), SITE(47638), t76619, uint32_t(6)); }); });
(void)({ const Value t76620 = c2_41262; ({ const Value t76621[] = {Value(0.0), Value(0.0), Value(G.CW_4625), Value(G.CH_4626)}; invoke(t76620, NM(1927), SITE(47639), t76621, uint32_t(4)); }); });
(void)({ const Value t76622 = c2_41262; ({ const Value t76623[] = {Value((G.CW_4625 / 2.0)), Value((G.CH_4626 - 6.0))}; invoke(t76622, NM(187), SITE(47640), t76623, uint32_t(2)); }); });
(void)f4780(c2_41262, m3_41263, H7_41258, undefined);
(void)({ const Value t76624 = gl_41259; ({ const Value t76625[] = {T6_41261, get(c2_41262, NM(1618), SITE(47641))}; invoke(t76624, NM(204), SITE(47642), t76625, uint32_t(2)); }); });
}
}
Value p_41264 = ({ const Value t76626 = get(A3_41254, NM(1556), SITE(47643)); ({ const Value t76627[] = {({ Value t76628 = get(get(get(A3_41254, NM(4), SITE(47644)), NM(482), SITE(47645)), NM(103), SITE(47646)); add(t76628, get(H7_41258, NM(103), SITE(47647))); }), get(H7_41258, NM(171), SITE(47648)), Value(0.0)}; invoke(t76626, NM(1044), SITE(47649), t76627, uint32_t(3)); }); }); Value e_41265 = get(A3_41254, NM(287), SITE(47650)); Value X_41266 = get(A3_41254, NM(1591), SITE(47651)); double w_41267 = (({ double t76630 = ({ double t76629 = G.TALL9_4627; (t76629 * G.CW_4625); }); (t76630 / G.CH_4626); }) / 2.0); Value d_41269 = Value(array());
for (Walk t76631(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76631.next();) { const Value t76632 = listOf(t76631.now()); Value u_41275 = element(t76632, 0.0); Value v_41276 = element(t76632, 1.0);
(void)({ const Value t76633 = d_41269; ({ Arr* t76634 = array(1); spread(t76634, f4883(u_41275, v_41276, p_41264, e_41265, X_41266, w_41267, m3_41263)); const Value t76634r = invoke(t76633, NM(2), SITE(47652), t76634->a, uint32_t(t76634->n)); keep(t76634); t76634r; }); });
}
Value S44_41270 = ({ const Value t76636 = A3_41254; Value t76635 = get(t76636, NM(1928), SITE(47653)); if (!truthy(t76635)) { t76635 = ({ const Value t76637[] = {Value(54.0)}; construct(global(NM(205), SITE(47655)), t76637, uint32_t(1)); }); set(t76636, NM(1928), t76635, SITE(47654)); } t76635; }); Value k_41271 = listed({Value(({ Value t76638 = element(p_41264, 0.0); (num(t76638) - num(element(e_41265, 0.0))); })), Value((({ Value t76639 = element(p_41264, 1.0); (num(t76639) - num(element(e_41265, 1.0))); }) + 0.03)), Value(({ Value t76640 = element(p_41264, 2.0); (num(t76640) - num(element(e_41265, 2.0))); }))});
double j_41272 = 0.0;
for (Walk t76641(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76641.next();) { const Value t76642 = listOf(t76641.now()); Value u_41277 = element(t76642, 0.0); Value v_41278 = element(t76642, 1.0);
{
(void)({ double t76646 = ({ const double t76644 = j_41272; j_41272 = (t76644 + 1.0); t76644; }); ({ const Value t76645 = ({ Value t76643 = element(k_41271, 0.0); add(t76643, Value((num(u_41277) * 0.34))); }); put(S44_41270, Value(t76646), t76645); t76645; }); });
(void)({ double t76649 = ({ const double t76647 = j_41272; j_41272 = (t76647 + 1.0); t76647; }); ({ const Value t76648 = element(k_41271, 1.0); put(S44_41270, Value(t76649), t76648); t76648; }); });
(void)({ double t76653 = ({ const double t76651 = j_41272; j_41272 = (t76651 + 1.0); t76651; }); ({ const Value t76652 = ({ Value t76650 = element(k_41271, 2.0); add(t76650, Value((num(v_41278) * 0.34))); }); put(S44_41270, Value(t76653), t76652); t76652; }); });
(void)({ const Value t76655 = u_41277; put(S44_41270, Value(({ const double t76654 = j_41272; j_41272 = (t76654 + 1.0); t76654; })), t76655); t76655; });
(void)({ const Value t76657 = v_41278; put(S44_41270, Value(({ const double t76656 = j_41272; j_41272 = (t76656 + 1.0); t76656; })), t76657); t76657; });
(void)({ const double t76659 = 0.02; put(S44_41270, Value(({ const double t76658 = j_41272; j_41272 = (t76658 + 1.0); t76658; })), Value(t76659)); t76659; });
(void)({ const double t76661 = 0.02; put(S44_41270, Value(({ const double t76660 = j_41272; j_41272 = (t76660 + 1.0); t76660; })), Value(t76661)); t76661; });
(void)({ const double t76663 = 0.025; put(S44_41270, Value(({ const double t76662 = j_41272; j_41272 = (t76662 + 1.0); t76662; })), Value(t76663)); t76663; });
(void)({ const double t76665 = 0.5; put(S44_41270, Value(({ const double t76664 = j_41272; j_41272 = (t76664 + 1.0); t76664; })), Value(t76665)); t76665; });
}
}
(void)({ const Value t76666 = g_41260; ({ const Value t76667[] = {get(g_41260, NM(1825), SITE(47656))}; invoke(t76666, NM(1826), SITE(47657), t76667, uint32_t(1)); }); });
(void)({ const Value t76668 = g_41260; ({ const Value t76669[] = {Value(false)}; invoke(t76668, NM(1827), SITE(47658), t76669, uint32_t(1)); }); });
(void)({ const Value t76670 = gl_41259; ({ const Value t76671[] = {TX(2575)}; invoke(t76670, NM(839), SITE(47659), t76671, uint32_t(1)); }); });
(void)({ const Value t76672 = g_41260; ({ const Value t76673[] = {element(get(get(get(get(gl_41259, NM(124), SITE(47660)), NM(211), SITE(47661)), NM(125), SITE(47662)), NM(81), SITE(47663)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76672, NM(1828), SITE(47664), t76673, uint32_t(4)); }); });
(void)({ const Value t76674 = gl_41259; ({ const Value t76675[] = {TX(2575), S44_41270, Value(54.0)}; invoke(t76674, NM(1015), SITE(47665), t76675, uint32_t(3)); }); });
(void)({ const Value t76676 = g_41260; ({ const Value t76677[] = {Value(true)}; invoke(t76676, NM(1827), SITE(47666), t76677, uint32_t(1)); }); });
(void)({ const Value t76678 = gl_41259; ({ const Value t76679[] = {TX(2617), made(SHAPE(727), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t76680 = lit8_41256; ({ const Value t76681[] = {Value(function(w4884, "", 1, {A3_41254}, 2))}; invoke(t76680, NM(16), SITE(47667), t76681, uint32_t(1)); }); })})}; invoke(t76678, NM(839), SITE(47668), t76679, uint32_t(2)); }); });
(void)({ const Value t76682 = gl_41259; ({ const Value t76683[] = {T6_41261}; invoke(t76682, NM(1128), SITE(47669), t76683, uint32_t(1)); }); });
(void)({ const Value t76684 = g_41260; ({ const Value t76685[] = {element(get(get(get(get(gl_41259, NM(124), SITE(47670)), NM(1820), SITE(47671)), NM(125), SITE(47672)), NM(81), SITE(47673)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76684, NM(1828), SITE(47674), t76685, uint32_t(4)); }); });
(void)({ const Value t76686 = gl_41259; ({ const Value t76687[] = {TX(2617), ({ const Value t76688[] = {d_41269}; construct(global(NM(205), SITE(47675)), t76688, uint32_t(1)); }), Value(30.0)}; invoke(t76686, NM(1015), SITE(47676), t76687, uint32_t(3)); }); });
return undefined;
}
Value w4882(const Call& c) { (void)c;  return Value(f4882(c[0], c[1], c[2])); }
// near15 140466
double f4942(Value p_41705, Value hh_41699, double H7_41683, Value a0_41695, Value b0_41696) { Globals& G = *now_; 
return ({ double t77275 = ((-num(get(p_41705, NM(1784), SITE(48062)))) - 1.6); (t77275 - (5.5 * (1.0 - num(({ const Value t77274[] = {Value(f4941(get(p_41705, NM(103), SITE(48063)), H7_41683, a0_41695, b0_41696)), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t77274, uint32_t(3)); }))))); });
}
Value w4942(const Call& c) { (void)c; const Value hh_41699 = c.fn->held_()[0]; const double H7_41683 = num(c.fn->held_()[1]); const Value a0_41695 = c.fn->held_()[2]; const Value b0_41696 = c.fn->held_()[3]; return Value(f4942(c[0], hh_41699, H7_41683, a0_41695, b0_41696)); }
// function 143845
Value w5023(const Call& c) { (void)c;     Value i_42151 = c[0]; 
return Value(less(i_42151, Value(0.0), 3));
}
// at20 144738
Value f5199(double e_43115, Value r4_43116, double x_43117, Value G22_43109, double N8_43111, Value a2_43110) { 
double t_43118 = ((num(({ Value t79656 = element(get(G22_43109, NM(60), SITE(49409)), 0.0); add(t79656, Value(((({ Value t79655 = element(get(G22_43109, NM(60), SITE(49410)), 1.0); (num(t79655) - num(element(get(G22_43109, NM(60), SITE(49411)), 0.0))); }) * e_43115) / N8_43111))); })) * M_PI) / 180.0);
return listed({listed({Value(x_43117), ({ Value t79657 = get(a2_43110, NM(61), SITE(49412)); add(t79657, Value((num(r4_43116) * std::sin(t_43118)))); }), ({ Value t79658 = get(a2_43110, NM(7), SITE(49413)); add(t79658, Value((num(r4_43116) * std::cos(t_43118)))); })}), listed({Value(0.0), Value(std::sin(t_43118)), Value(std::cos(t_43118))})});
}
// function 144882
Value w5223(const Call& c) { (void)c;   const Value s2_43299 = c.fn->held_()[0]; const Value M_2_43283 = c.fn->held_()[1]; const double S44_42424 = num(c.fn->held_()[2]); const double TT_42426 = num(c.fn->held_()[3]);  Value p_43318 = c[0]; 
return listed({Value(((6.0 + (({ double t79706 = ({ double t79705 = (num(element(p_43318, 0.0)) * num(s2_43299)); (t79705 - num(get(M_2_43283, NM(7), SITE(49422)))); }); (t79706 / num(get(M_2_43283, NM(4), SITE(49423)))); }) * 6.0)) / S44_42424)), Value((((S44_42424 - 6.0) - (({ double t79708 = ({ Value t79707 = element(p_43318, 1.0); (num(t79707) - num(get(M_2_43283, NM(8), SITE(49424)))); }); (t79708 / num(get(M_2_43283, NM(140), SITE(49425)))); }) * 6.0)) / TT_42426))});
}
// function 144990
Value w5257(const Call& c) { (void)c;     Value v_43475 = c[0]; 
return Value((num(v_43475) / 255.0));
}
// function 155573
Value w5395(const Call& c) { (void)c;     Value g2_44525 = c[0]; 
return lengthOf(get(g2_44525, NM(1508), SITE(50987)), SITE(50988));
}
// function 156210
Value w5418(const Call& c) { (void)c;   const Value g_44629 = c.fn->held_()[0];  Value v_44643 = c[0]; Value i_44644 = c[1]; 
return Value((num(element(g_44629, i_44644)) - num(v_44643)));
}
// function 170898
Value w5567(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45598 = c.fn->held_()[0]; const Value s2_45597 = c.fn->held_()[1];  Value k2_45606 = c[0]; 
return Value(((({ Value t83958 = get(element(G.KITS_130, k2_45606), NM(6), SITE(52684)); equal(t83958, get(c2_45598, NM(495), SITE(52685))); }) && !truthy(element(f5593(s2_45597), k2_45606))) && f5594(s2_45597, k2_45606)));
}
// idle 170756
Value w5636(const Call& c) { (void)c;   const Value free4_45467 = c.fn->held_()[0]; Box* own9_45442 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45438 = c.fn->held_()[2]; Box* ready7_45443 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_45497 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_45441 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_45434 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_45797 = c[0]; Value id_45798 = c[1]; 
(void)({ const Value t84521[] = {s2_45797}; call(free4_45467, undefined, t84521, uint32_t(1)); });
Value c2_45799 = ({ const Value t84522[] = {s2_45797, id_45798}; call(own9_45442->v, undefined, t84522, uint32_t(2)); });
(void)({ const Value t84523[] = {({ const Value t84528 = ({ Value t84525; t84525 = ({ const Value t84526 = c2_45799; if (t84526.none()) goto L84524; get(t84526, NM(2145), SITE(53221)); }); L84524: t84525; }); !truthy(t84528) ? t84528 : ({ const Value t84527[] = {s2_45797, c2_45799}; call(ready7_45443->v, undefined, t84527, uint32_t(2)); }); }), TX(3218)}; call(need3_45438, undefined, t84523, uint32_t(2)); });
(void)f5551(s2_45797, c2_45799, TX(3177), stamp3_45441, note2_45434);
return undefined;
}
// entrants 172825
Value f5775(Value s2_46292, Value cls_46293) { Globals& G = *now_; 
Value n3_46294 = ({ const Value t85694 = ({ const Value t85692 = global(NM(50), SITE(54348)); ({ const Value t85693[] = {G.RIVALS_5769}; invoke(t85692, NM(112), SITE(54349), t85693, uint32_t(1)); }); }); ({ const Value t85695[] = {Value(function(w5776, "", 1, {cls_46293, s2_46292}, 2))}; invoke(t85694, NM(70), SITE(54350), t85695, uint32_t(1)); }); });
return ({ const Value t85700 = ({ Arr* t85696 = array(2); spread(t85696, n3_46294); spread(t85696, ({ const Value t85698 = ({ const Value t85697[] = {s2_46292, element(get(s2_46292, NM(2159), SITE(54351)), cls_46293)}; call(G.shuffle_5713, undefined, t85697, uint32_t(2)); }); ({ const Value t85699[] = {Value(function(w5777, "", 1, {}, 2))}; invoke(t85698, NM(16), SITE(54352), t85699, uint32_t(1)); }); })); Value{t85696}; }); ({ const Value t85701[] = {Value(0.0), Value(16.0)}; invoke(t85700, NM(74), SITE(54353), t85701, uint32_t(2)); }); });
}
// atThePump 172953
Value f5791(Value s2_46333, Value car3_46334) { Globals& G = *now_; 
Value now4_46335 = ({ const Value t85816[] = {s2_46333}; call(G.stamp2_5819, undefined, t85816, uint32_t(1)); }); Value about2_46336 = ({ const Value t85819 = ({ const Value t85817 = global(NM(50), SITE(54417)); ({ const Value t85818[] = {G.RIVALS_5769}; invoke(t85817, NM(112), SITE(54418), t85818, uint32_t(1)); }); }); ({ const Value t85820[] = {Value(function(w5792, "", 1, {s2_46333, now4_46335}, 2))}; invoke(t85819, NM(70), SITE(54419), t85820, uint32_t(1)); }); }); Value l_46337 = Value(array());
if ((((!truthy(get(car3_46334, NM(2166), SITE(54420))) && !truthy(get(s2_46333, NM(2268), SITE(54421)))) && !truthy(get(s2_46333, NM(2269), SITE(54422)))) && less(get(s2_46333, NM(2172), SITE(54423)), Value(0.0), 1))) {
{
Value id_46341 = ({ const Value t85821[] = {s2_46333, ({ const Value t85822 = about2_46336; ({ const Value t85823[] = {Value(function(w5793, "", 1, {s2_46333, now4_46335, car3_46334}, 2))}; invoke(t85822, NM(70), SITE(54424), t85823, uint32_t(1)); }); })}; call(G.pick4_5710, undefined, t85821, uint32_t(2)); });
if (truthy(id_46341)) {
(void)({ const Value t85824 = l_46337; ({ const Value t85825[] = {made(SHAPE(922), {TX(3368), id_46341, f5832(s2_46333, id_46341, car3_46334)})}; invoke(t85824, NM(2), SITE(54425), t85825, uint32_t(1)); }); });
}
}
}
{
Value id_46344 = ({ const Value t85826[] = {s2_46333, ({ const Value t85827 = about2_46336; ({ const Value t85828[] = {Value(function(w5795, "", 1, {s2_46333}, 2))}; invoke(t85827, NM(70), SITE(54426), t85828, uint32_t(1)); }); })}; call(G.pick4_5710, undefined, t85826, uint32_t(2)); });
if (truthy(id_46344)) {
(void)({ const Value t85829 = l_46337; ({ const Value t85830[] = {made(SHAPE(923), {TX(3369), id_46344})}; invoke(t85829, NM(2), SITE(54427), t85830, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_46333, NM(695), SITE(54428)), SITE(54429)), Value(2.0), 0)) {
{
Value j_46346 = f5785(s2_46333, undefined);
if (truthy(j_46346)) {
(void)({ const Value t85831 = l_46337; ({ const Value t85832[] = {made(SHAPE(924), {TX(3370), j_46346})}; invoke(t85831, NM(2), SITE(54430), t85832, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_46333, NM(1310), SITE(54431)), SITE(54432)), Value(7.0), 0)) {
{
Value i_46347 = ({ const Value t85833[] = {s2_46333, ({ const Value t85838 = ({ const Value t85836 = ({ const Value t85834 = global(NM(50), SITE(54433)); ({ const Value t85835[] = {G.CARS6_5716}; invoke(t85834, NM(112), SITE(54434), t85835, uint32_t(1)); }); }); ({ const Value t85837[] = {global(NM(305), SITE(54435))}; invoke(t85836, NM(16), SITE(54436), t85837, uint32_t(1)); }); }); ({ const Value t85839[] = {Value(function(w5796, "", 1, {s2_46333}, 2))}; invoke(t85838, NM(70), SITE(54437), t85839, uint32_t(1)); }); })}; call(G.pick4_5710, undefined, t85833, uint32_t(2)); }); Value c2_46348 = f5812(s2_46333, i_46347, undefined);
(void)({ const Value t85842 = ({ const Value t85840[] = {Value(({ double t85841 = (f5766(get(c2_46348, NM(1137), SITE(54438))) * 0.97); Jmax(t85841, (num(get(c2_46348, NM(774), SITE(54439))) * 0.9)); }))}; call(G.round52_5706, undefined, t85840, uint32_t(1)); }); set(c2_46348, NM(774), t85842, SITE(54440)); t85842; });
(void)({ const Value t85843 = TX(3371); set(c2_46348, NM(2281), t85843, SITE(54441)); t85843; });
(void)({ const Value t85844 = TX(3372); set(c2_46348, NM(123), t85844, SITE(54442)); t85844; });
(void)({ const Value t85845 = add(now4_46335, Value(1.0)); set(c2_46348, NM(1081), t85845, SITE(54443)); t85845; });
(void)({ const Value t85846 = l_46337; ({ const Value t85847[] = {made(SHAPE(887), {TX(3373), c2_46348})}; invoke(t85846, NM(2), SITE(54444), t85847, uint32_t(1)); }); });
}
}
if (less(({ const Value t85848 = get(car3_46334, NM(2185), SITE(54445)); truthy(t85848) ? t85848 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t85849 = l_46337; ({ const Value t85850[] = {made(SHAPE(229), {TX(3374)})}; invoke(t85849, NM(2), SITE(54446), t85850, uint32_t(1)); }); });
}
if (truthy(({ const Value t85855 = ({ const Value t85853 = ({ const Value t85851[] = {car3_46334}; call(G.hornOf_5833, undefined, t85851, uint32_t(1)); }); !truthy(t85853) ? t85853 : Value(less(get(({ const Value t85852[] = {get(car3_46334, NM(1012), SITE(54447))}; call(G.hornAt_5832, undefined, t85852, uint32_t(1)); }), NM(743), SITE(54448)), Value(60.0), 3)); }); !truthy(t85855) ? t85855 : Value(!truthy(({ Value t85854 = get(s2_46333, NM(2142), SITE(54449)); element(t85854, add(TX(774), get(s2_46333, NM(678), SITE(54450)))); }))); }))) {
(void)({ const Value t85856 = l_46337; ({ const Value t85857[] = {made(SHAPE(229), {TX(3375)}), made(SHAPE(229), {TX(3375)})}; invoke(t85856, NM(2), SITE(54451), t85857, uint32_t(2)); }); });
}
Value q2_46338 = ({ const Value t85858[] = {s2_46333, l_46337}; call(G.pick4_5710, undefined, t85858, uint32_t(2)); });
if (!truthy(q2_46338)) {
return undefined;
}
Value r4_46339 = ({ Value t85859 = G.RIVALS_5769; element(t85859, get(q2_46338, NM(80), SITE(54452))); });
(void)({ const Value t85874 = ({ Obj* t85860 = object(6); copyInto(t85860, q2_46338); t85860->put(NM(80), ({ const Value t85861 = get(q2_46338, NM(80), SITE(54453)); truthy(t85861) ? t85861 : null; })); t85860->put(NM(107), ({ Value t85865 = made(SHAPE(925), {glue({({ Value t85863; t85863 = ({ const Value t85864 = r4_46339; if (t85864.none()) goto L85862; get(t85864, NM(126), SITE(54454)); }); L85862: t85863; }), TX(3376)}), TX(3377), TX(3378), TX(3379), TX(3380), TX(3381)}); element(t85865, get(q2_46338, NM(152), SITE(54455))); })); t85860->put(NM(39), ({ const Value t85866 = made(SHAPE(925), {Value(function(w5797, "prace", 0, {r4_46339, car3_46334, q2_46338}, 2)), Value(function(w5798, "ptip", 0, {r4_46339}, 2)), Value(function(w5799, "pjob", 0, {q2_46338}, 2)), Value(function(w5800, "pcar", 0, {q2_46338}, 2)), Value(function(w5801, "phood", 0, {}, 2)), Value(function(w5802, "phorn", 0, {car3_46334}, 2))}); const Value t85867 = element(t85866, get(q2_46338, NM(152), SITE(54456))); call(t85867, t85866, nullptr, uint32_t(0)); })); t85860->put(NM(60), ({ Value t85872 = made(SHAPE(925), {listed({TX(3382), TX(3383)}), listed({TX(3384), glue({TX(3385), ({ const Value t85868[] = {({ Value t85870; t85870 = ({ const Value t85871 = r4_46339; if (t85871.none()) goto L85869; get(t85871, NM(126), SITE(54457)); }); L85869: t85870; })}; call(G.short_5865, undefined, t85868, uint32_t(1)); }), TX(3386)})}), listed({TX(3387), TX(3388)}), listed({TX(3389), TX(3390)}), listed({TX(3391), TX(3392)}), listed({TX(3393), TX(3394)})}); element(t85872, get(q2_46338, NM(152), SITE(54458))); })); t85860->put(NM(129), ({ Value t85873 = made(SHAPE(925), {listed({TX(3395), TX(3396)}), listed({TX(3397), TX(3396)}), listed({TX(3398), TX(3396)}), listed({TX(3399), TX(3396)}), listed({TX(3399), TX(3400)}), listed({TX(3401), TX(3396)})}); element(t85873, get(q2_46338, NM(152), SITE(54459))); })); Value{t85860}; }); set(s2_46333, NM(244), t85874, SITE(54460)); t85874; });
return undefined;
}
// function 176322
Value w6019(const Call& c) { (void)c;     Value p2_47145 = c[0]; 
return f2035(p2_47145, Value(22.0), made(SHAPE(990), {Value(0.0)}));
}
// function 176451
Value w6031(const Call& c) { (void)c;   const Value s2_47181 = c.fn->held_()[0];  Value p2_47221 = c[0]; 
return f6066(p2_47221);
}
// function 178298
Value w6208(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_47765 = c.fn->held_()[0]; const double down5_47774 = num(c.fn->held_()[1]);  Value p2_47784 = c[0]; 
return ({ const Value t90366[] = {p2_47784, made(SHAPE(1005), {get(G22_47765, NM(497), SITE(58252)), Value((down5_47774 > 0.5))})}; call(G.gearbox_2426, undefined, t90366, uint32_t(2)); });
}
// function 179564
Value w6305(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_48111 = c.fn->held_()[0];  Value p3_48112 = c[0]; 
return ({ const Value t91514[] = {p3_48112, L5_48111}; call(G.spanner_2439, undefined, t91514, uint32_t(2)); });
}
// view 180605
Value w6349(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48249 = c.fn->held_()[0];  Value t_48253 = c[0]; 
return (less(t_48253, Value(7.6), 0) ? listed({X_48249, Value(0.95), ({ const Value t91888[] = {Value(1.55), Value(1.85), ({ const Value t91889[] = {t_48253, Value(0.0), Value(6.0)}; call(G.S37_6191, undefined, t91889, uint32_t(3)); })}; call(G.mix24_6186, undefined, t91888, uint32_t(3)); })}) : (less(t_48253, Value(12.9), 0) ? listed({({ const Value t91890[] = {add(X_48249, Value(0.02)), Value((num(X_48249) - 0.28)), ({ const Value t91891[] = {t_48253, Value(10.0), Value(11.2)}; call(G.S37_6191, undefined, t91891, uint32_t(3)); })}; call(G.mix24_6186, undefined, t91890, uint32_t(3)); }), ({ const Value t91892[] = {Value(0.66), Value(0.36), ({ const Value t91893[] = {t_48253, Value(10.0), Value(11.2)}; call(G.S37_6191, undefined, t91893, uint32_t(3)); })}; call(G.mix24_6186, undefined, t91892, uint32_t(3)); }), ({ const Value t91894[] = {Value(6.0), Value(8.0), ({ const Value t91895[] = {t_48253, Value(10.0), Value(11.2)}; call(G.S37_6191, undefined, t91895, uint32_t(3)); })}; call(G.mix24_6186, undefined, t91894, uint32_t(3)); })}) : listed({Value((num(X_48249) - 0.1)), Value(0.95), Value(1.7)})));
}
// function 180635
Value w6359(const Call& c) { (void)c;   const Value X_48263 = c.fn->held_()[0];  Value p_48270 = c[0]; 
return ({ const Value t91970 = p_48270; ({ const Value t91971[] = {X_48263, Value(0.12), Value(function(w6360, "", 1, {}, 2))}; invoke(t91970, NM(664), SITE(59075), t91971, uint32_t(3)); }); });
}
// function 181494
Value w6572(const Call& c) { Globals& G = *now_; (void)c;   const Value what_48990 = c.fn->held_()[0]; const Value ex_48992 = c.fn->held_()[1]; const Value t_48997 = c.fn->held_()[2]; const double out10_48998 = num(c.fn->held_()[3]); const bool big4_48995 = truthy(c.fn->held_()[4]); const Value hx7_49000 = c.fn->held_()[5]; const Value G22_48991 = c.fn->held_()[6]; const Value hy2_49001 = c.fn->held_()[7];  Value p_49002 = c[0]; 
if (equal(what_48990, TX(4238))) {
{
(void)({ const Value t93327 = p_49002; ({ const Value t93328[] = {Value((num(ex_48992) - 0.2)), Value(0.0), Value(function(w6573, "", 1, {t_48997}, 2))}; invoke(t93327, NM(664), SITE(59961), t93328, uint32_t(3)); }); });
if (truthy(({ const Value t93329[] = {t_48997, Value(1.0), Value(3.4)}; call(G.on9_6250, undefined, t93329, uint32_t(3)); }))) {
(void)({ const Value t93330 = p_49002; ({ const Value t93331[] = {listed({listed({add(ex_48992, Value(0.02)), Value(0.17)}), listed({add(ex_48992, Value(0.02)), Value(0.1)})}), TX(4243), Value(0.016)}; invoke(t93330, NM(117), SITE(59962), t93331, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out10_48998 <= 0.02)) {
return undefined;
}
if (big4_48995) {
{
(void)({ const Value t93332 = p_49002; ({ const Value t93333[] = {add(hx7_49000, Value((0.75 * num(({ const Value t93334[] = {t_48997, Value(2.0), Value(4.0)}; call(G.S39_6249, undefined, t93334, uint32_t(3)); }))))), Value(0.0), Value(function(w6574, "", 1, {G22_48991}, 2))}; invoke(t93332, NM(664), SITE(59963), t93333, uint32_t(3)); }); });
}
} else {
(void)({ const Value t93335 = p_49002; ({ const Value t93336[] = {hx7_49000, hy2_49001, Value(function(w6576, "", 1, {what_48990, t_48997}, 2))}; invoke(t93335, NM(664), SITE(59964), t93336, uint32_t(3)); }); });
}
return undefined;
}
// function 184196
Value w6676(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_49427 = c.fn->held_()[0]; const Value d_49422 = c.fn->held_()[1];  Value p_49445 = c[0]; 
return ({ const Value t94102[] = {p_49445, f3_49427, get(d_49422, NM(302), SITE(60471))}; call(G.tread_6340, undefined, t94102, uint32_t(3)); });
}
// function 184311
Value w6704(const Call& c) { (void)c;   const Value n3_49540 = c.fn->held_()[0];  Value c2_49553 = c[0]; 
return Value(!truthy(({ const Value t94336 = get(n3_49540, NM(1508), SITE(60660)); ({ const Value t94337[] = {Value(function(w6705, "", 1, {c2_49553}, 2))}; invoke(t94336, NM(73), SITE(60661), t94337, uint32_t(1)); }); })));
}
// fx 184354
Value w6714(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49575 = c.fn->held_()[0]; const Value e_49569 = c.fn->held_()[1];  Value x_49578 = c[0]; Value V5_49579 = c[1]; 
{ double n3_49580 = 0.0;
for (; (n3_49580 < 8.0); (n3_49580 = (n3_49580 + 1.0))) {
{
Value f3_49581 = f417(t_49575, 0.9, n3_49580, Value(8.0), undefined);
(void)({ const Value t94365[] = {x_49578, Value(({ Value t94369 = ({ const Value t94366 = V5_49579; ({ const Value t94367[] = {get(e_49569, NM(7), SITE(60689))}; invoke(t94366, NM(477), SITE(60690), t94367, uint32_t(1)); }); }); (num(t94369) - ({ double t94368 = (num(f3_49581) * 0.9); (t94368 * num(get(V5_49579, NM(152), SITE(60691)))); })); })), Value(({ Value t94372 = get(V5_49579, NM(8), SITE(60692)); (num(t94372) - ({ Value t94371 = ({ Value t94370 = get(e_49569, NM(8), SITE(60693)); add(t94370, Value((num(f3_49581) * 0.35))); }); (num(t94371) * num(get(V5_49579, NM(152), SITE(60694)))); })); })), Value(({ double t94373 = (0.05 + (num(f3_49581) * 0.2)); (t94373 * num(get(V5_49579, NM(152), SITE(60695)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_49581))))}; call(G.puff2_6363, undefined, t94365, uint32_t(6)); });
}
} }
return undefined;
}
// screenful 194900
Value f6847() { Globals& G = *now_; 
Value k_50106 = (truthy(call(G.away2_7074, undefined, nullptr, uint32_t(0))) ? TX(2) : call(G.muchKey_6957, undefined, nullptr, uint32_t(0))); Value n3_50107 = (truthy(k_50106) ? element(get(G.S43_6759, NM(233), SITE(61931)), k_50106) : Value(0.0)); Value hands2_50108 = ({ const Value t95718 = get(G.body2_6733, NM(18), SITE(61932)); ({ const Value t95719[] = {TX(5057)}; invoke(t95718, NM(2081), SITE(61933), t95719, uint32_t(1)); }); }); Value see3_50109 = (truthy(({ const bool t95720 = !truthy(k_50106); t95720 ? Value(t95720) : hands2_50108; })) ? Value(0.0) : (equal(n3_50107, Value(3.0)) ? Value(2.0) : get(get(G.S43_6759, NM(2565), SITE(61934)), NM(1090), SITE(61935)))); Value veil4_50110 = ({ const Value t95727 = ({ const Value t95724 = ({ const bool t95721 = ((equal(see3_50109, Value(2.0)) && (equal(n3_50107, Value(1.0)) || equal(n3_50107, Value(2.0)))) && equal(get(get(G.S43_6759, NM(2565), SITE(61936)), NM(2566), SITE(61937)), Value(1.0))); !t95721 ? Value(t95721) : get(G.tallScreen_6974, NM(2567), SITE(61938)); }); !truthy(t95724) ? t95724 : Value(!truthy(({ const Value t95722 = get(G.body2_6733, NM(18), SITE(61939)); ({ const Value t95723[] = {TX(5114)}; invoke(t95722, NM(2081), SITE(61940), t95723, uint32_t(1)); }); }))); }); !truthy(t95727) ? t95727 : Value(!truthy(({ const Value t95725 = get(G.body2_6733, NM(18), SITE(61941)); ({ const Value t95726[] = {TX(5115)}; invoke(t95725, NM(2081), SITE(61942), t95726, uint32_t(1)); }); }))); }); bool bare6_50111 = (equal(see3_50109, Value(2.0)) && !truthy(veil4_50110)); Value more8_50112 = ({ const Value t95731 = ({ const bool t95728 = (!truthy(n3_50107) && bare6_50111); !t95728 ? Value(t95728) : get(G.tallScreen_6974, NM(2567), SITE(61943)); }); !truthy(t95731) ? t95731 : ({ const Value t95729 = get(G.body2_6733, NM(18), SITE(61944)); ({ const Value t95730[] = {TX(5115)}; invoke(t95729, NM(2081), SITE(61945), t95730, uint32_t(1)); }); }); }); Value at19_50113 = add(add(add(add(add(add(add(n3_50107, TX(254)), see3_50109), TX(254)), k_50106), Value(bare6_50111)), veil4_50110), more8_50112);
{
(void)({ const Value t95732 = get(G.body2_6733, NM(18), SITE(61946)); ({ const Value t95733[] = {TX(5116), Value(equal(get(G.S43_6759, NM(495), SITE(61947)), Value(12.0)))}; invoke(t95732, NM(19), SITE(61948), t95733, uint32_t(2)); }); });
if (({ bool t95736 = equal(get(G.S43_6759, NM(495), SITE(61949)), Value(15.0)); !equal(Value(t95736), ({ const Value t95734 = get(G.body2_6733, NM(18), SITE(61950)); ({ const Value t95735[] = {TX(5117)}; invoke(t95734, NM(2081), SITE(61951), t95735, uint32_t(1)); }); })); })) {
{
(void)({ const Value t95737 = get(G.body2_6733, NM(18), SITE(61952)); ({ const Value t95738[] = {TX(5117), Value(equal(get(G.S43_6759, NM(495), SITE(61953)), Value(15.0)))}; invoke(t95737, NM(19), SITE(61954), t95738, uint32_t(2)); }); });
(void)({ Value t95741 = G.tour_7077; ({ const double t95740 = ({ const double t95739 = 0.0; set(G.strip5_6751, NM(1822), Value(t95739), SITE(61955)); t95739; }); set(t95741, NM(1822), Value(t95740), SITE(61956)); t95740; }); });
(void)({ Value t95744 = get(G.mini_6747, NM(103), SITE(61959)); ({ const bool t95743 = ({ const bool t95742 = true; set(get(G.tach_6745, NM(103), SITE(61957)), NM(2568), Value(t95742), SITE(61958)); t95742; }); set(t95744, NM(2568), Value(t95743), SITE(61960)); t95743; }); });
}
}
Value r4_50114 = ({ const bool t95746 = ((less(global(NM(10), SITE(61961)), Value(520.0), 2) && !equal(get(G.S43_6759, NM(603), SITE(61962)), TX(2385))) && !truthy(call(G.away2_7074, undefined, nullptr, uint32_t(0)))); !t95746 ? Value(t95746) : ({ const Value t95745 = hands2_50108; truthy(t95745) ? t95745 : Value((bare6_50111 && less(n3_50107, Value(3.0), 0))); }); });
if (!equal(r4_50114, ({ const Value t95747 = get(G.body2_6733, NM(18), SITE(61963)); ({ const Value t95748[] = {TX(5118)}; invoke(t95747, NM(2081), SITE(61964), t95748, uint32_t(1)); }); }))) {
{
(void)({ const Value t95749 = get(G.body2_6733, NM(18), SITE(61965)); ({ const Value t95750[] = {TX(5118), r4_50114}; invoke(t95749, NM(19), SITE(61966), t95750, uint32_t(2)); }); });
(void)({ Value t95753 = G.tour_7077; ({ const double t95752 = ({ const double t95751 = 0.0; set(G.strip5_6751, NM(1822), Value(t95751), SITE(61967)); t95751; }); set(t95753, NM(1822), Value(t95752), SITE(61968)); t95752; }); });
(void)({ Value t95756 = get(G.mini_6747, NM(103), SITE(61971)); ({ const bool t95755 = ({ const bool t95754 = true; set(get(G.tach_6745, NM(103), SITE(61969)), NM(2568), Value(t95754), SITE(61970)); t95754; }); set(t95756, NM(2568), Value(t95755), SITE(61972)); t95755; }); });
}
}
}
if (equal(get(G.screenful_8457, NM(81), SITE(61973)), at19_50113)) {
return undefined;
}
(void)({ const Value t95757 = at19_50113; set(G.screenful_8457, NM(81), t95757, SITE(61974)); t95757; });
(void)({ const Value t95758 = more8_50112; set(G.HUD_71, NM(147), t95758, SITE(61975)); t95758; });
(void)({ Value t95760 = G.HUD_71; ({ const Value t95759 = (truthy(more8_50112) ? Value(1.0) : n3_50107); set(t95760, NM(551), t95759, SITE(61976)); t95759; }); });
(void)({ Value t95762 = get(G.body2_6733, NM(105), SITE(61978)); ({ const Value t95761 = get(G.HUD_71, NM(551), SITE(61977)); set(t95762, NM(2569), t95761, SITE(61979)); t95761; }); });
(void)({ const Value t95763 = see3_50109; set(get(G.body2_6733, NM(105), SITE(61980)), NM(1439), t95763, SITE(61981)); t95763; });
(void)({ const Value t95764 = get(G.body2_6733, NM(18), SITE(61982)); ({ const Value t95765[] = {TX(1949), Value(bare6_50111)}; invoke(t95764, NM(19), SITE(61983), t95765, uint32_t(2)); }); });
(void)({ const Value t95766 = get(G.body2_6733, NM(18), SITE(61984)); ({ const Value t95767[] = {TX(2594), veil4_50110}; invoke(t95766, NM(19), SITE(61985), t95767, uint32_t(2)); }); });
(void)({ const Value t95768 = get(G.body2_6733, NM(18), SITE(61986)); ({ const Value t95769[] = {TX(5119), get(G.HUD_71, NM(539), SITE(61987))}; invoke(t95768, NM(19), SITE(61988), t95769, uint32_t(2)); }); });
(void)({ const Value t95770 = get(G.body2_6733, NM(18), SITE(61989)); ({ const Value t95771[] = {TX(3014), Value((bare6_50111 && equal(see3_50109, Value(2.0))))}; invoke(t95770, NM(19), SITE(61990), t95771, uint32_t(2)); }); });
(void)({ Value t95774 = get(({ const Value t95772[] = {TX(5120)}; call(G.__6732, undefined, t95772, uint32_t(1)); }), NM(2570), SITE(61991)); ({ const Value t95773 = element(G.MUCH_6956, n3_50107); set(t95774, NM(109), t95773, SITE(61992)); t95773; }); });
(void)({ const Value t95776 = ({ const Value t95775[] = {TX(5120)}; call(G.__6732, undefined, t95775, uint32_t(1)); }); ({ const Value t95777[] = {TX(64), add(TX(5121), element(G.MUCH_6956, n3_50107))}; invoke(t95776, NM(106), SITE(61993), t95777, uint32_t(2)); }); });
(void)({ Value t95780 = G.tour_7077; ({ const double t95779 = ({ const double t95778 = 0.0; set(G.strip5_6751, NM(1822), Value(t95778), SITE(61994)); t95778; }); set(t95780, NM(1822), Value(t95779), SITE(61995)); t95779; }); });
(void)({ Value t95783 = get(G.mini_6747, NM(103), SITE(61998)); ({ const bool t95782 = ({ const bool t95781 = true; set(get(G.tach_6745, NM(103), SITE(61996)), NM(2568), Value(t95781), SITE(61997)); t95781; }); set(t95783, NM(2568), Value(t95782), SITE(61999)); t95782; }); });
return undefined;
}
Value w6847(const Call& c) { (void)c;  return Value(f6847()); }
// function 195032
Value w6851(const Call& c) { Globals& G = *now_; (void)c;     Value k_50126 = c[0]; 
return listed({k_50126, element(get(G.S43_6759, NM(2536), SITE(62084)), k_50126)});
}
// F 149
Value w6956(const Call& c) { (void)c;     Value px3_50399 = c[0]; Value t97618 = c[1]; if (t97618.undef()) t97618 = Value(500.0); Value w_50400 = t97618; 
return glue({w_50400, TX(67), px3_50399, TX(5373)});
}
// constructor 337
Value w6969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_50435 = c[0]; Value onSize_50436 = c[1]; Value t97830 = c[2]; if (t97830.undef()) t97830 = G.LIVE_52; Value live3_50437 = t97830; 
(void)({ const Value t97831 = el2_50435; set(self, NM(605), t97831, SITE(64241)); t97831; });
(void)({ const Value t97832 = live3_50437; set(self, NM(1015), t97832, SITE(64242)); t97832; });
(void)({ const Value t97835 = ({ const Value t97833 = el2_50435; ({ const Value t97834[] = {TX(20), live3_50437}; invoke(t97833, NM(43), SITE(64243), t97834, uint32_t(2)); }); }); set(self, NM(7), t97835, SITE(64244)); t97835; });
(void)({ const double t97838 = ({ const double t97837 = ({ const double t97836 = 0.0; set(self, NM(394), Value(t97836), SITE(64245)); t97836; }); set(self, NM(140), Value(t97837), SITE(64246)); t97837; }); set(self, NM(4), Value(t97838), SITE(64247)); t97838; });
(void)({ const Value t97839 = onSize_50436; set(self, NM(2682), t97839, SITE(64248)); t97839; });
(void)({ const Value t97841 = ({ const Value t97840[] = {Value(function(w6970, "", 0, {self}, 2))}; construct(global(NM(2683), SITE(64249)), t97840, uint32_t(1)); }); set(self, NM(287), t97841, SITE(64250)); t97841; });
(void)({ const Value t97842 = get(self, NM(287), SITE(64251)); ({ const Value t97843[] = {el2_50435}; invoke(t97842, NM(2684), SITE(64252), t97843, uint32_t(1)); }); });
(void)({ const Value t97844 = self; invoke(t97844, NM(1960), SITE(64253), nullptr, uint32_t(0)); });
return self;
}
// a2 496
double f6986(Value hz_50496, double dt_50490) { 
return (1.0 - std::exp((((-6.2832) * num(hz_50496)) * dt_50490)));
}
// group 782
Value w7033(const Call& c) { Globals& G = *now_; (void)c;     Value w_50642 = c[0]; Value h4_50643 = c[1]; Value plate6_50644 = c[2]; 
if (truthy(get(G.upright_67, NM(2567), SITE(64750)))) {
{
(void)(h4_50643 = Value(Jmax(num(h4_50643), 60.0)));
double d2_50648 = Jmax(40.0, (truthy(plate6_50644) ? Jmax(112.0, (num(w_50642) * 0.32)) : Jmin(104.0, (num(w_50642) * 0.32)))); double side8_50649 = (((num(w_50642) / 2.0) - (d2_50648 / 2.0)) - 8.0);
return made(SHAPE(1263), {Value(1.0), Value(d2_50648), Value((num(h4_50643) - 16.0)), Value((num(w_50642) / 2.0)), Value(({ double t98343 = (num(h4_50643) - 2.0); (t98343 - ((num(h4_50643) - 16.0) / 2.0)); })), Value(side8_50649), Value((((num(w_50642) / 2.0) + (d2_50648 / 2.0)) + 10.0))});
}
}
Value room9_50645 = (less(get(G.HUD_71, NM(673), SITE(64752)), Value(0.0), 1) ? Value(Jmin(num(w_50642), num(get(G.HUD_71, NM(673), SITE(64751))))) : w_50642); bool tight2_50646 = less(room9_50645, Value(200.0), 0); Value d_50647 = (tight2_50646 ? ({ const Value t98344[] = {Value((num(room9_50645) - 88.0)), Value(80.0), Value(96.0)}; call(G.clamp_34, undefined, t98344, uint32_t(3)); }) : (truthy(plate6_50644) ? ({ const Value t98345[] = {Value((num(room9_50645) - 104.0)), Value(96.0), Value(112.0)}; call(G.clamp_34, undefined, t98345, uint32_t(3)); }) : Value(96.0)));
return made(SHAPE(1264), {Value(0.0), Value(tight2_50646), d_50647, Value(Jmin(num(d_50647), 96.0)), Value(((num(d_50647) / 2.0) + 1.0)), Value(((num(h4_50643) - 17.0) - (Jmin(num(d_50647), 96.0) / 2.0))), add(d_50647, Value(9.0)), room9_50645});
}
// figured 1515
Value w7153(const Call& c) { (void)c;   const Value SANS3_51182 = c.fn->held_()[0]; const Value clk2_51168 = c.fn->held_()[1]; const Value mix40_51169 = c.fn->held_()[2]; const Value U2_51179 = c.fn->held_()[3];  Value p_51219 = c[0]; Value x_51220 = c[1]; Value y_51221 = c[2]; Value r4_51222 = c[3]; Value km_51223 = c[4]; const Value t99487 = c[5]; needObject(t99487); Value a0_51224 = get(t99487, NM(2729), SITE(65772)); Value a1_51225 = get(t99487, NM(2730), SITE(65773)); Value t99488 = get(t99487, NM(597), SITE(65774)); if (t99488.undef()) t99488 = Value(20.0); Value every2_51226 = t99488; Value t99489 = get(t99487, NM(140), SITE(65775)); if (t99489.undef()) t99489 = Value(9.0); Value h4_51227 = t99489; Value t99490 = get(t99487, NM(190), SITE(65776)); if (t99490.undef()) t99490 = TX(5516); Value ink2_51228 = t99490; Value t99491 = get(t99487, NM(268), SITE(65777)); if (t99491.undef()) t99491 = SANS3_51182; Value st6_51229 = t99491; Value t99492 = get(t99487, NM(664), SITE(65778)); if (t99492.undef()) t99492 = Value(0.7); Value q2_51230 = t99492; Value t99493 = get(t99487, NM(207), SITE(65779)); if (t99493.undef()) t99493 = listed({Value(0.15), Value(0.1)}); Value L5_51231 = t99493; Value t99494 = get(t99487, NM(997), SITE(65780)); if (t99494.undef()) t99494 = listed({Value(2.6), Value(1.6)}); Value W9_51232 = t99494; Value t99495 = get(t99487, NM(162), SITE(65781)); if (t99495.undef()) t99495 = Value(999.0); Value thin4_51233 = t99495; Value t99496 = get(t99487, NM(1960), SITE(65782)); if (t99496.undef()) t99496 = Value(0.34); Value fit5_51234 = t99496; Value t99497 = get(t99487, NM(1757), SITE(65783)); if (t99497.undef()) t99497 = Value(0.0); Value skip_51235 = t99497; Value t99498 = get(t99487, NM(481), SITE(65784)); if (t99498.undef()) t99498 = Value(0.0); Value base11_51236 = t99498; 
Value top3_51237 = f7151(km_51223, U2_51179); Value from4_51238 = (f7150(U2_51179) ? Value(0.0) : base11_51236); double n3_51239 = (num(top3_51237) / 10.0); double H7_51240 = Jmax(num(h4_51227), (7.0 / num(get(p_51219, NM(152), SITE(65785)))));

Value l_51245 = f7156(every2_51226, thin4_51233, n3_51239, skip_51235, from4_51238);
for (Walk t99499(listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0), Value(100.0)})); t99499.next();) { Value e_51264 = t99499.now();
{
if (truthy(f7157(l_51245, H7_51240, clk2_51168, mix40_51169, a0_51224, a1_51225, n3_51239, x_51220, r4_51222, q2_51230, y_51221, st6_51229, fit5_51234))) {
break;
}
if (less(e_51264, every2_51226, 3)) {
(void)(l_51245 = f7156(e_51264, Value(999.0), n3_51239, skip_51235, from4_51238));
}
}
}
{ double i_51265 = 0.0;
for (; (i_51265 <= n3_51239); (i_51265 = (i_51265 + 1.0))) {
{
Value a2_51266 = ({ const Value t99501[] = {({ const Value t99502[] = {a0_51224, a1_51225, Value((i_51265 / n3_51239))}; call(mix40_51169, undefined, t99502, uint32_t(3)); })}; call(clk2_51168, undefined, t99501, uint32_t(1)); }); double c2_51267 = std::cos(num(a2_51266)); double s2_51268 = std::sin(num(a2_51266)); double b_51269 = Jmod(i_51265, 2.0);
(void)({ const Value t99503 = p_51219; ({ const Value t99504[] = {ink2_51228, element(W9_51232, b_51269), add(x_51220, Value((c2_51267 * num(r4_51222)))), add(y_51221, Value((s2_51268 * num(r4_51222)))), add(x_51220, Value(({ double t99505 = (c2_51267 * num(r4_51222)); (t99505 * (1.0 - num(element(L5_51231, b_51269)))); }))), add(y_51221, Value(({ double t99506 = (s2_51268 * num(r4_51222)); (t99506 * (1.0 - num(element(L5_51231, b_51269)))); })))}; invoke(t99503, NM(49), SITE(65786), t99504, uint32_t(6)); }); });
}
} }
for (Walk t99507(l_51245); t99507.next();) { Value i_51270 = t99507.now();
{
const Value t99508 = listOf(f7155(i_51270, clk2_51168, mix40_51169, a0_51224, a1_51225, n3_51239, x_51220, r4_51222, q2_51230, y_51221)); Value a2_51271 = element(t99508, 0.0); Value b_51272 = element(t99508, 1.0);
(void)({ const Value t99509 = p_51219; ({ const Value t99510[] = {Value(toStr(Value((num(i_51270) * 10.0)))), a2_51271, b_51272, h4_51227, ink2_51228, ({ Obj* t99511 = object(2); copyInto(t99511, st6_51229); t99511->put(NM(1960), Value((num(r4_51222) * num(fit5_51234)))); Value{t99511}; })}; invoke(t99509, NM(2731), SITE(65787), t99510, uint32_t(6)); }); });
}
}
return undefined;
}
// function 1732
Value w7174(const Call& c) { (void)c;   const Value p_51351 = c.fn->held_()[0]; const Value names6_51353 = c.fn->held_()[1];  const Value t99807 = listOf(c[0]); Value x_51354 = element(t99807, 0.0); Value y_51355 = element(t99807, 1.0); Value i_51356 = c[1]; 
(void)({ const Value t99808 = p_51351; ({ const Value t99809[] = {x_51354, y_51355, Value(22.5), TX(5547)}; invoke(t99808, NM(349), SITE(65959), t99809, uint32_t(4)); }); });
(void)({ const Value t99810 = p_51351; ({ const Value t99811[] = {x_51354, y_51355, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1308), {Value(4.0), element(names6_51353, i_51356), TX(5607), Value(1.3), TX(5595), Value(6.8), Value(0.56)})}; invoke(t99810, NM(461), SITE(65960), t99811, uint32_t(6)); }); });
return undefined;
}
// back 1841
Value w7185(const Call& c) { (void)c;   const Value SOFT11_51186 = c.fn->held_()[0]; const Value clk2_51168 = c.fn->held_()[1];  Value p_51399 = c[0]; Value S44_51400 = c[1]; 
(void)({ const Value t99962 = p_51399; ({ const Value t99963[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t99964 = p_51399; ({ const Value t99965[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(5653), TX(5654), TX(5655)}; invoke(t99964, NM(335), SITE(66047), t99965, uint32_t(7)); }); }), TX(5656), Value(1.2)}; invoke(t99962, NM(476), SITE(66048), t99963, uint32_t(8)); }); });
(void)({ const Value t99966 = p_51399; ({ const Value t99967[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(4365)}; invoke(t99966, NM(476), SITE(66049), t99967, uint32_t(6)); }); });
{ double i_51401 = 0.0;
for (; (i_51401 < 16.0); (i_51401 = (i_51401 + 1.0))) {
(void)({ const Value t99969 = p_51399; ({ const Value t99970[] = {Value((66.0 + (i_51401 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(5656)}; invoke(t99969, NM(476), SITE(66050), t99970, uint32_t(6)); }); });
} }
(void)({ const Value t99971 = p_51399; ({ const Value t99972[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t99973 = p_51399; ({ const Value t99974[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(5657), TX(5658), TX(5659)}; invoke(t99973, NM(335), SITE(66051), t99974, uint32_t(7)); }); }), TX(5660), Value(1.4)}; invoke(t99971, NM(581), SITE(66052), t99972, uint32_t(5)); }); });
(void)({ const Value t99975 = p_51399; ({ const Value t99976[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(5661)}; invoke(t99975, NM(349), SITE(66053), t99976, uint32_t(4)); }); });
(void)({ const Value t99977 = p_51399; ({ const Value t99978[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(5662), TX(5663)}; invoke(t99977, NM(914), SITE(66054), t99978, uint32_t(5)); }); });
(void)({ const Value t99979 = p_51399; ({ const Value t99980[] = {S44_51400, Value(68.0), made(SHAPE(1295), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5664), TX(5664), TX(5665)}), TX(5666)})}; invoke(t99979, NM(2732), SITE(66055), t99980, uint32_t(3)); }); });
(void)({ const Value t99981 = p_51399; ({ const Value t99982[] = {S44_51400, get(S44_51400, NM(24), SITE(66056)), get(S44_51400, NM(130), SITE(66057)), Value(69.0), Value(2.6), TX(5666)}; invoke(t99981, NM(1112), SITE(66058), t99982, uint32_t(6)); }); });
(void)({ const Value t99983 = p_51399; ({ const Value t99984[] = {S44_51400, Value(49.0), Value(14.0), TX(5664), made(SHAPE(1296), {SOFT11_51186, TX(5666)})}; invoke(t99983, NM(2733), SITE(66059), t99984, uint32_t(5)); }); });
(void)({ const Value t99985 = p_51399; ({ const Value t99986[] = {add(TX(5624), get(S44_51400, NM(2734), SITE(66060))), Value((-34.0)), Value((-36.0)), Value(7.6), TX(5667)}; invoke(t99985, NM(440), SITE(66061), t99986, uint32_t(5)); }); });
(void)({ const Value t99987 = p_51399; ({ const Value t99988[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t99989 = p_51399; ({ const Value t99990[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(5657), TX(5668)}; invoke(t99989, NM(335), SITE(66062), t99990, uint32_t(6)); }); }), TX(5660), Value(1.2)}; invoke(t99987, NM(476), SITE(66063), t99988, uint32_t(8)); }); });
(void)({ const Value t99991 = p_51399; ({ const Value t99992[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(5662), TX(5660)}; invoke(t99991, NM(476), SITE(66064), t99992, uint32_t(7)); }); });
{ double i_51402 = 0.0;
for (; (i_51402 <= 4.0); (i_51402 = (i_51402 + 1.0))) {
(void)({ const Value t99994 = p_51399; ({ const Value t99995[] = {((i_51402 == 4.0) ? TX(5666) : TX(5664)), Value(1.4), Value(80.0), Value(((-64.0) + (i_51402 * 19.0))), Value(87.0), Value(((-64.0) + (i_51402 * 19.0)))}; invoke(t99994, NM(49), SITE(66065), t99995, uint32_t(6)); }); });
} }
(void)({ const Value t99996 = p_51399; ({ const Value t99997[] = {TX(5629), Value(87.0), Value(22.0), Value(7.0), TX(5669), made(SHAPE(1309), {Value(5.6), Value(28.0)})}; invoke(t99996, NM(440), SITE(66066), t99997, uint32_t(6)); }); });
(void)({ const Value t99998 = p_51399; ({ const Value t99999[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(5662), TX(5660)}; invoke(t99998, NM(476), SITE(66067), t99999, uint32_t(7)); }); });
(void)({ const Value t100000 = p_51399; ({ const Value t100001[] = {TX(5606), Value(114.0), Value((-21.0)), Value(7.0), TX(5669), made(SHAPE(1309), {Value(5.6), Value(24.0)})}; invoke(t100000, NM(440), SITE(66068), t100001, uint32_t(6)); }); });
{ double i_51403 = 0.0;
for (; (i_51403 < 3.0); (i_51403 = (i_51403 + 1.0))) {
{
Value a2_51404 = ({ const Value t100003[] = {Value(((-38.0) + (i_51403 * 38.0)))}; call(clk2_51168, undefined, t100003, uint32_t(1)); });
(void)({ const Value t100004 = p_51399; ({ const Value t100005[] = {TX(5664), Value(1.4), Value((114.0 + (std::cos(num(a2_51404)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_51404)) * 26.0))), Value((114.0 + (std::cos(num(a2_51404)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_51404)) * 20.0)))}; invoke(t100004, NM(49), SITE(66069), t100005, uint32_t(6)); }); });
}
} }
return undefined;
}
// max 2827
Value w7256(const Call& c) { (void)c;     Value r4_51949 = c[0]; 
return Value((std::ceil(((num(r4_51949) * 1.1) / 1000.0)) * 1000.0));
}
// tape2 2956
Value f7268(Value s2_52037, double x_52038, double y_52039, double w_52040, Value p_52032) { 
(void)({ const Value t101666 = p_52032; ({ const Value t101667[] = {Value((x_52038 - (w_52040 / 2.0))), Value((y_52039 - 6.0)), Value(w_52040), Value(12.0), Value(1.0), TX(5997), TX(5611), Value(0.5)}; invoke(t101666, NM(476), SITE(67041), t101667, uint32_t(8)); }); });
(void)({ const Value t101668 = p_52032; ({ const Value t101669[] = {s2_52037, Value(x_52038), Value(y_52039), Value(8.4), TX(5981), made(SHAPE(1330), {TX(5975), Value(700.0), Value((w_52040 - 4.0)), Value(4.5)})}; invoke(t101668, NM(440), SITE(67042), t101669, uint32_t(6)); }); });
return undefined;
}
// function 3119
Value w7282(const Call& c) { (void)c;   const Value p_52127 = c.fn->held_()[0];  const Value t101896 = listOf(c[0]); Value c2_52140 = element(t101896, 0.0); Value on14_52141 = element(t101896, 1.0); Value i_52142 = c[1]; 
return ({ const Value t101897 = p_52127; ({ const Value t101898[] = {Value(((-21.0) + (num(i_52142) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on14_52141) ? c2_52140 : TX(5786))}; invoke(t101897, NM(476), SITE(67180), t101898, uint32_t(6)); }); });
}
// c 4929
Value w7411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52982 = c[0]; 
Value h4_52983 = ({ const Value t103590[] = {q2_52982}; call(G.hue_149, undefined, t103590, uint32_t(1)); });
return (((!truthy(get(self, NM(126), SITE(68234))) || less(get(h4_52983, NM(103), SITE(68235)), Value(0.26), 1)) || less(get(h4_52983, NM(117), SITE(68236)), Value(0.3), 0)) ? q2_52982 : ({ const Value t103591[] = {q2_52982, get(self, NM(126), SITE(68233)), Value(0.82)}; call(G.toward_152, undefined, t103591, uint32_t(3)); }));
}
// wood 4999
Value w7428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53054 = c[0]; Value t_53055 = c[1]; Value w_53056 = c[2]; Value h4_53057 = c[3]; 
(void)({ const Value t103700 = get(self, NM(7), SITE(68302)); invoke(t103700, NM(119), SITE(68303), nullptr, uint32_t(0)); });
(void)({ const Value t103701 = get(self, NM(7), SITE(68304)); ({ const Value t103702[] = {l_53054, t_53055, w_53056, h4_53057}; invoke(t103701, NM(120), SITE(68305), t103702, uint32_t(4)); }); });
return undefined;
}
// back 5671
Value w7483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53318 = c[0]; Value S44_53319 = c[1]; 
Value x_53320 = get(p_53318, NM(7), SITE(68960));
(void)({ const Value t104729 = p_53318; ({ const Value t104730[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t104731 = p_53318; ({ const Value t104732[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(6370), TX(6371), TX(6372)}; invoke(t104731, NM(335), SITE(68961), t104732, uint32_t(7)); }); })}; invoke(t104729, NM(476), SITE(68962), t104730, uint32_t(6)); }); });
for (Walk t104733(listed({Value((-1.0)), Value(1.0)})); t104733.next();) { Value m3_53323 = t104733.now();
{
(void)({ const Value t104734 = p_53318; ({ const Value t104735[] = {Value(((num(m3_53323) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5981), TX(5879)}; invoke(t104734, NM(476), SITE(68963), t104735, uint32_t(7)); }); });
(void)({ const Value t104736 = p_53318; ({ const Value t104737[] = {Value((num(m3_53323) * 74.0)), Value((-84.0)), Value(4.6), m3_53323}; invoke(t104736, NM(2743), SITE(68964), t104737, uint32_t(4)); }); });
}
}
(void)({ const Value t104738 = p_53318; ({ const Value t104739[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(6373)}; invoke(t104738, NM(581), SITE(68965), t104739, uint32_t(3)); }); });
(void)({ const Value t104740 = p_53318; ({ const Value t104741[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(6374), TX(5512), Value(1.4)}; invoke(t104740, NM(581), SITE(68966), t104741, uint32_t(5)); }); });
(void)({ const Value t104742 = p_53318; ({ const Value t104743[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(4324)}; invoke(t104742, NM(2741), SITE(68967), t104743, uint32_t(5)); }); });
for (Walk t104744(listed({listed({Value((-88.0)), TX(6375)}), listed({Value(88.0), TX(6376)})})); t104744.next();) { const Value t104745 = listOf(t104744.now()); Value px3_53324 = element(t104745, 0.0); Value n4_53325 = element(t104745, 1.0);
{
(void)({ const Value t104746 = p_53318; ({ const Value t104747[] = {px3_53324, Value((-36.0)), Value(11.5), TX(5512)}; invoke(t104746, NM(349), SITE(68968), t104747, uint32_t(4)); }); });
{ double i_53326 = 0.0;
for (; (i_53326 < 14.0); (i_53326 = (i_53326 + 1.0))) {
{
double a2_53327 = (({ double t104749 = i_53326; (t104749 * G.TAU2_135); }) / 14.0);
(void)({ const Value t104750 = p_53318; ({ const Value t104751[] = {TX(5572), Value(1.6), add(px3_53324, Value((std::cos(a2_53327) * 7.0))), Value(((-36.0) + (std::sin(a2_53327) * 7.0))), add(px3_53324, Value((std::cos(a2_53327) * 10.8))), Value(((-36.0) + (std::sin(a2_53327) * 10.8)))}; invoke(t104750, NM(49), SITE(68969), t104751, uint32_t(6)); }); });
}
} }
(void)({ const Value t104752 = p_53318; ({ const Value t104753[] = {px3_53324, Value((-36.0)), Value(7.0), TX(5862)}; invoke(t104752, NM(349), SITE(68970), t104753, uint32_t(4)); }); });
(void)({ const Value t104754 = p_53318; ({ const Value t104755[] = {n4_53325, px3_53324, Value((-15.0)), Value(8.0), TX(6377), made(SHAPE(185), {Value(6.8)})}; invoke(t104754, NM(440), SITE(68971), t104755, uint32_t(6)); }); });
}
}
if (!truthy(get(p_53318, NM(1890), SITE(68972)))) {
{
(void)({ const Value t104756 = p_53318; ({ const Value t104757[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(5547), TX(5844), Value(1.2)}; invoke(t104756, NM(476), SITE(68973), t104757, uint32_t(8)); }); });
(void)({ const Value t104758 = p_53318; ({ const Value t104759[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t104760 = p_53318; ({ const Value t104761[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(6378), TX(6379)}; invoke(t104760, NM(335), SITE(68974), t104761, uint32_t(6)); }); })}; invoke(t104758, NM(476), SITE(68975), t104759, uint32_t(6)); }); });
}
}
(void)({ const Value t104762 = p_53318; ({ const Value t104763[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(5547), TX(5844), Value(1.2)}; invoke(t104762, NM(476), SITE(68976), t104763, uint32_t(8)); }); });
(void)({ const Value t104764 = p_53318; ({ const Value t104765[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t104766 = p_53318; ({ const Value t104767[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(6378), TX(6379)}; invoke(t104766, NM(335), SITE(68977), t104767, uint32_t(6)); }); })}; invoke(t104764, NM(476), SITE(68978), t104765, uint32_t(6)); }); });
{ double i_53328 = 0.0;
for (; (i_53328 < 40.0); (i_53328 = (i_53328 + 1.0))) {
(void)({ const Value t104769 = p_53318; ({ const Value t104770[] = {({ const Value t104771 = self; ({ const Value t104772[] = {Value((i_53328 / 40.0))}; invoke(t104771, NM(477), SITE(68979), t104772, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t104773 = self; ({ const Value t104774[] = {Value((i_53328 / 40.0))}; invoke(t104773, NM(145), SITE(68980), t104774, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t104775 = self; ({ const Value t104776[] = {Value((i_53328 / 40.0))}; invoke(t104775, NM(145), SITE(68981), t104776, uint32_t(1)); }); })))), TX(6379)}; invoke(t104769, NM(120), SITE(68982), t104770, uint32_t(5)); }); });
} }
double n3_53321 = ({ Value t104777 = get(S44_53319, NM(130), SITE(68983)); (num(t104777) / num(get(S44_53319, NM(2754), SITE(68984)))); }); Value e_53322 = ({ const Value t104778 = p_53318; ({ const Value t104779[] = {S44_53319, Value((196.0 / n3_53321)), Value(9.6), Value(1.0)}; invoke(t104778, NM(597), SITE(68985), t104779, uint32_t(4)); }); });
{ Value i_53329 = Value(0.0);
for (; less(i_53329, Value(n3_53321), 2); (void)(i_53329 = add(i_53329, e_53322))) {
(void)({ const Value t104781 = p_53318; ({ const Value t104782[] = {Value(toStr(Value(({ double t104784 = ({ Value t104783 = i_53329; (num(t104783) * num(get(S44_53319, NM(2754), SITE(68986)))); }); (t104784 / num(get(S44_53319, NM(2734), SITE(68987)))); })))), ({ const Value t104785[] = {({ const Value t104786 = self; ({ const Value t104787[] = {Value((num(i_53329) / n3_53321))}; invoke(t104786, NM(477), SITE(68988), t104787, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp2_136, undefined, t104785, uint32_t(3)); }), Value(58.0), Value(11.0), TX(6380), made(SHAPE(1342), {TX(5975), Value(700.0)})}; invoke(t104781, NM(39), SITE(68989), t104782, uint32_t(6)); }); });
} }
if (({ Value t104788 = get(p_53318, NM(152), SITE(68990)); less(t104788, Value(G.SMALL_184), 3); })) {
{ Value q2_53330 = ({ const Value t104790 = self; ({ const Value t104791[] = {Value(({ Value t104792 = get(S44_53319, NM(24), SITE(68991)); (num(t104792) / num(get(S44_53319, NM(130), SITE(68992)))); }))}; invoke(t104790, NM(477), SITE(68993), t104791, uint32_t(1)); }); });
for (; less(q2_53330, Value(97.0), 0); (void)(q2_53330 = add(q2_53330, Value(5.0)))) {
(void)({ const Value t104793 = p_53318; ({ const Value t104794[] = {q2_53330, Value(47.4), Value(3.0), Value(2.4), TX(6380)}; invoke(t104793, NM(120), SITE(68994), t104794, uint32_t(5)); }); });
} }
}
(void)({ const Value t104795 = p_53318; ({ const Value t104796[] = {add(add(TX(5530), get(S44_53319, NM(2734), SITE(68995))), TX(6293)), Value(0.0), Value(69.6), Value(7.4), TX(6380), made(SHAPE(1342), {TX(5975), Value(700.0)})}; invoke(t104795, NM(440), SITE(68996), t104796, uint32_t(6)); }); });
if (!truthy(get(p_53318, NM(2334), SITE(68997)))) {
(void)({ const Value t104797 = p_53318; ({ const Value t104798[] = {get(G.U_21, NM(126), SITE(68998)), Value(53.0), Value((-21.4)), Value(7.0), TX(6380), made(SHAPE(1303), {TX(9), Value(700.0), Value(21.0)})}; invoke(t104797, NM(39), SITE(68999), t104798, uint32_t(6)); }); });
}
return undefined;
}
// bend 5809
Value w7495(const Call& c) { (void)c;     Value r4_53375 = c[0]; 
return (less(r4_53375, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// live 6128
Value w7517(const Call& c) { Globals& G = *now_; (void)c;     Value p_53531 = c[0]; Value S44_53532 = c[1]; Value D11_53533 = c[2]; Value v_53534 = c[3]; 
Value s2_53535 = ({ const Value t105406 = Value(toStr(get(v_53534, NM(1110), SITE(69370)))); ({ const Value t105407[] = {Value(3.0), TX(10)}; invoke(t105406, NM(1194), SITE(69371), t105407, uint32_t(2)); }); });
if (truthy(get(p_53531, NM(607), SITE(69372)))) {
(void)({ const Value t105408 = p_53531; ({ const Value t105409[] = {Value((-35.4)), Value(14.6), Value(15.8), Value(17.8), TX(6397)}; invoke(t105408, NM(120), SITE(69373), t105409, uint32_t(5)); }); });
}
(void)({ const Value t105410 = p_53531; ({ const Value t105411[] = {get(v_53534, NM(38), SITE(69374)), Value((-27.5)), Value(23.5), Value(13.0), (truthy(get(p_53531, NM(607), SITE(69377))) ? ({ const Value t105412 = v_53534; ({ const Value t105413[] = {TX(6488), TX(6497)}; invoke(t105412, NM(190), SITE(69375), t105413, uint32_t(2)); }); }) : ({ const Value t105414 = v_53534; ({ const Value t105415[] = {TX(6498), TX(6499)}; invoke(t105414, NM(190), SITE(69376), t105415, uint32_t(2)); }); })), ({ Obj* t105416 = object(2); copyInto(t105416, G.SANS_166); t105416->put(NM(1960), Value(14.0)); Value{t105416}; })}; invoke(t105410, NM(2731), SITE(69378), t105411, uint32_t(6)); }); });
(void)({ const Value t105417 = p_53531; ({ const Value t105418[] = {(truthy(get(p_53531, NM(2334), SITE(69379))) ? TX(2) : s2_53535), Value(11.5), Value(23.5), Value(13.0), TX(6488), ({ Obj* t105419 = object(3); copyInto(t105419, G.SANS_166); t105419->put(NM(359), Value(0.42)); t105419->put(NM(1960), Value(39.0)); Value{t105419}; })}; invoke(t105417, NM(2731), SITE(69380), t105418, uint32_t(6)); }); });
(void)({ const Value t105420 = p_53531; ({ const Value t105421[] = {get(v_53534, NM(2739), SITE(69381)), Value(9.0), Value(39.0), Value(6.4), TX(6493), made(SHAPE(1301), {Value(1.0), Value(40.0)})}; invoke(t105420, NM(39), SITE(69382), t105421, uint32_t(6)); }); });
(void)({ const Value t105422 = p_53531; ({ const Value t105423[] = {Value(0.0), Value(0.0), ({ const Value t105424 = p_53531; ({ const Value t105425[] = {S44_53532, get(v_53534, NM(0), SITE(69383))}; invoke(t105424, NM(1502), SITE(69384), t105425, uint32_t(2)); }); }), TX(1389), Value(78.0), Value(3.8), TX(6500), Value(12.0)}; invoke(t105422, NM(1512), SITE(69385), t105423, uint32_t(8)); }); });
(void)({ const Value t105426 = p_53531; ({ const Value t105427[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t105428 = p_53531; ({ const Value t105429[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t105428, NM(312), SITE(69386), t105429, uint32_t(3)); }); })}; invoke(t105426, NM(349), SITE(69387), t105427, uint32_t(4)); }); });
return undefined;
}
// back 6520
Value w7564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53715 = c[0]; Value S44_53716 = c[1]; 
(void)({ const Value t105957 = p_53715; ({ const Value t105958[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5752), TX(6300), Value(1.4)}; invoke(t105957, NM(581), SITE(69742), t105958, uint32_t(5)); }); });
(void)({ const Value t105959 = p_53715; ({ const Value t105960[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t105961 = p_53715; ({ const Value t105962[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(6587), TX(6588)}; invoke(t105961, NM(335), SITE(69743), t105962, uint32_t(6)); }); }), TX(6589)}; invoke(t105959, NM(581), SITE(69744), t105960, uint32_t(4)); }); });
for (Walk t105963(listed({Value((-1.0)), Value(1.0)})); t105963.next();) { Value m3_53719 = t105963.now();
(void)({ const Value t105964 = p_53715; ({ const Value t105965[] = {listed({Value((num(m3_53719) * 128.0)), Value((-80.0)), Value((num(m3_53719) * 104.0)), Value((-62.0)), Value((num(m3_53719) * 112.0)), Value(72.0), Value((num(m3_53719) * 118.0)), Value(90.0), Value((num(m3_53719) * 140.0)), Value(66.0)}), Value(0.0), TX(6590), TX(6591), Value(1.2)}; invoke(t105964, NM(581), SITE(69745), t105965, uint32_t(5)); }); });
}
(void)({ const Value t105966 = p_53715; ({ const Value t105967[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(6592), TX(6591), Value(1.2)}; invoke(t105966, NM(581), SITE(69746), t105967, uint32_t(5)); }); });
(void)({ const Value t105968 = p_53715; ({ const Value t105969[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(6593), TX(6591), Value(1.2)}; invoke(t105968, NM(581), SITE(69747), t105969, uint32_t(5)); }); });
(void)({ const Value t105970[] = {Value(40.0), Value(function(w7565, "", 2, {p_53715, S44_53716, self}, 2))}; call(G.rowOf_175, undefined, t105970, uint32_t(2)); });
double n3_53717 = ({ Value t105971 = get(S44_53716, NM(130), SITE(69748)); (num(t105971) / num(get(S44_53716, NM(2754), SITE(69749)))); }); Value e_53718 = ({ const Value t105972 = p_53715; ({ const Value t105973[] = {S44_53716, Value((192.0 / n3_53717)), Value(8.0)}; invoke(t105972, NM(597), SITE(69750), t105973, uint32_t(3)); }); });
{ Value i_53722 = Value(0.0);
for (; less(i_53722, Value(n3_53717), 2); (void)(i_53722 = add(i_53722, e_53718))) {
{
double f3_53723 = (num(i_53722) / n3_53717);
(void)({ const Value t105975 = p_53715; ({ const Value t105976[] = {Value(({ double t105978 = ({ Value t105977 = i_53722; (num(t105977) * num(get(S44_53716, NM(2754), SITE(69751)))); }); (t105978 / num(get(S44_53716, NM(2734), SITE(69752)))); })), ({ const Value t105979 = self; ({ const Value t105980[] = {Value(f3_53723)}; invoke(t105979, NM(477), SITE(69753), t105980, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t105982 = ({ Value t105981 = i_53722; (num(t105981) * num(get(S44_53716, NM(2754), SITE(69754)))); }); less(Value(t105982), get(S44_53716, NM(24), SITE(69755)), 3); }) ? TX(6594) : TX(6595)), ({ Obj* t105983 = object(2); copyInto(t105983, G.SQUARE_169); t105983->put(NM(174), Value(0.12)); Value{t105983}; })}; invoke(t105975, NM(2731), SITE(69756), t105976, uint32_t(6)); }); });
}
} }
(void)({ const Value t105984 = p_53715; ({ const Value t105985[] = {add(TX(5530), get(S44_53716, NM(2734), SITE(69757))), Value(84.0), Value(21.0), Value(8.0), TX(6596)}; invoke(t105984, NM(440), SITE(69758), t105985, uint32_t(5)); }); });
return undefined;
}
// function 6898
Value w7609(const Call& c) { (void)c;   const Value v_53892 = c.fn->held_()[0]; const Value S44_53890 = c.fn->held_()[1];  Value f3_53894 = c[0]; 
return (truthy(({ const Value t106532 = v_53892; ({ const Value t106533[] = {f3_53894}; invoke(t106532, NM(66), SITE(70136), t106533, uint32_t(1)); }); })) ? (less(f3_53894, get(S44_53890, NM(24), SITE(70135)), 3) ? TX(5852) : TX(6678)) : Value(0.0));
}
// a2 7767
Value f7700(double f3_54383) { Globals& G = *now_; 
return ({ const Value t107567[] = {({ const Value t107568[] = {Value((-92.0)), Value(92.0), Value(f3_54383)}; call(G.mix2_189, undefined, t107568, uint32_t(3)); })}; call(G.rad_190, undefined, t107567, uint32_t(1)); });
}
// function 8247
Value w7758(const Call& c) { (void)c;     Value c2_54595 = c[0]; 
return Value(((!truthy(get(c2_54595, NM(150), SITE(71701))) && less(get(c2_54595, NM(61), SITE(71702)), Value(2.6), 1)) && !equal(get(c2_54595, NM(152), SITE(71703)), TX(5437))));
}
// write 8293
Value w7768(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54624 = c[0]; Value s2_54625 = c[1]; Value x_54626 = c[2]; Value y_54627 = c[3]; Value h4_54628 = c[4]; Value col_54629 = c[5]; Value st6_54630 = c[6]; 
if (({ double t108128 = (num(h4_54628) * num(get(p_54624, NM(2774), SITE(71754)))); (t108128 < (G.LEAST2_197 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t108129 = regex(TX(6771), ""); ({ const Value t108130[] = {s2_54625}; invoke(t108129, NM(72), SITE(71755), t108130, uint32_t(1)); }); }))) {
(void)({ const Value t108131 = p_54624; ({ const Value t108132[] = {s2_54625, x_54626, y_54627, h4_54628, col_54629, st6_54630}; invoke(t108131, NM(2731), SITE(71756), t108132, uint32_t(6)); }); });
} else {
(void)({ const Value t108133 = p_54624; ({ const Value t108134[] = {s2_54625, x_54626, y_54627, h4_54628, col_54629}; invoke(t108133, NM(2776), SITE(71757), t108134, uint32_t(5)); }); });
}
(void)({ const Value t108135 = get(self, NM(1303), SITE(71758)); ({ const Value t108136[] = {listed({get(self, NM(81), SITE(71759)), s2_54625, x_54626, y_54627, Value((num(h4_54628) * num(get(p_54624, NM(2774), SITE(71760)))))})}; invoke(t108135, NM(2), SITE(71761), t108136, uint32_t(1)); }); });
return Value(true);
}
// noise2 9046
Value w7867(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_55046 = c[0]; Value k_55047 = c[1]; Value x_55048 = c[2]; Value y_55049 = c[3]; 
double i_55050 = std::floor(num(x_55048)); double j_55051 = std::floor(num(y_55049)); Value u_55052 = ({ const Value t109297[] = {Value((num(x_55048) - i_55050))}; call(G.S2_266, undefined, t109297, uint32_t(1)); });
return Value(((num(({ const Value t109298[] = {({ const Value t109299[] = {({ const Value t109300[] = {seed2_55046, k_55047, Value(i_55050), Value(j_55051)}; call(G.hash_268, undefined, t109300, uint32_t(4)); }), ({ const Value t109301[] = {seed2_55046, k_55047, Value((i_55050 + 1.0)), Value(j_55051)}; call(G.hash_268, undefined, t109301, uint32_t(4)); }), u_55052}; call(G.mix3_265, undefined, t109299, uint32_t(3)); }), ({ const Value t109302[] = {({ const Value t109303[] = {seed2_55046, k_55047, Value(i_55050), Value((j_55051 + 1.0))}; call(G.hash_268, undefined, t109303, uint32_t(4)); }), ({ const Value t109304[] = {seed2_55046, k_55047, Value((i_55050 + 1.0)), Value((j_55051 + 1.0))}; call(G.hash_268, undefined, t109304, uint32_t(4)); }), u_55052}; call(G.mix3_265, undefined, t109302, uint32_t(3)); }), ({ const Value t109305[] = {Value((num(y_55049) - j_55051))}; call(G.S2_266, undefined, t109305, uint32_t(1)); })}; call(G.mix3_265, undefined, t109298, uint32_t(3)); })) * 2.0) - 1.0));
}
// function 10589
Value w7967(const Call& c) { Globals& G = *now_; (void)c;     const Value t110533 = listOf(c[0]); Value n3_55708 = element(t110533, 0.0); Value c2_55709 = element(t110533, 1.0); 
return made(SHAPE(1413), {n3_55708, c2_55709, G.SILVER_361, TX(6834)});
}
// nose 11956
Value w8120(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56230 = c[0]; 
(void)({ Value t111682 = ({ const Value t111681[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_444, undefined, t111681, uint32_t(4)); }); f97(P15_56230, t111682, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111683 = P15_56230; ({ const Value t111684[] = {({ const Value t111685[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov3_446, undefined, t111685, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t111683, NM(128), SITE(74068), t111684, uint32_t(4)); }); });
(void)({ const Value t111686 = P15_56230; ({ const Value t111687[] = {TX(143), ({ const Value t111688[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_444, undefined, t111688, uint32_t(4)); })}; invoke(t111686, NM(133), SITE(74069), t111687, uint32_t(2)); }); });
Value d_56231 = ({ const Value t111689[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111689, uint32_t(7)); });
(void)({ const Value t111690[] = {P15_56230, d_56231, Value(56.0), Value(69.0)}; call(G.hole_470, undefined, t111690, uint32_t(4)); });
(void)({ const Value t111691[] = {P15_56230, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(129), Value(0.8)}; call(G.slats_469, undefined, t111691, uint32_t(8)); });
(void)({ const Value t111692 = P15_56230; ({ const Value t111693[] = {d_56231, Value(1.1), TX(152), Value(0.8)}; invoke(t111692, NM(117), SITE(74070), t111693, uint32_t(4)); }); });
(void)({ const Value t111694[] = {P15_56230, ({ const Value t111695[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t111695, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t111694, uint32_t(4)); });
(void)({ const Value t111696 = P15_56230; ({ const Value t111697[] = {({ const Value t111698[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov3_446, undefined, t111698, uint32_t(4)); }), TX(70)}; invoke(t111696, NM(129), SITE(74071), t111697, uint32_t(2)); }); });
(void)f107(P15_56230, 70.0, 32.0, 3.5);
return undefined;
}
// over 11968
Value w8121(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56232 = c[0]; 
(void)({ const Value t111699[] = {P15_56232, Value(52.0), Value(150.0), Value(159.0), G.BLU_480}; call(G.beam_479, undefined, t111699, uint32_t(5)); });
return undefined;
}
// first 12562
Value w8164(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56349 = c[0]; Value back6_56350 = c[1]; 
if (truthy(back6_56350)) {
(void)({ const Value t112328[] = {P15_56349, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(119), Value(true)}; call(G.ears_461, undefined, t112328, uint32_t(7)); });
}
double y_56351 = 211.0;
(void)({ const Value t112329 = P15_56349; ({ const Value t112330[] = {({ const Value t112331[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx3_445, undefined, t112331, uint32_t(5)); }), TX(119)}; invoke(t112329, NM(116), SITE(74254), t112330, uint32_t(2)); }); });
(void)({ const Value t112332 = P15_56349; ({ const Value t112333[] = {({ const Value t112334[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx3_445, undefined, t112334, uint32_t(4)); }), TX(119)}; invoke(t112332, NM(129), SITE(74255), t112333, uint32_t(2)); }); });
Value t_56352 = ({ const Value t112335[] = {Value(y_56351), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112335, uint32_t(7)); });
(void)({ const Value t112336 = P15_56349; ({ const Value t112337[] = {t_56352, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t112336, NM(116), SITE(74256), t112337, uint32_t(2)); }); });
(void)({ const Value t112338 = P15_56349; ({ const Value t112339[] = {t_56352, Value(y_56351), Value(248.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112338, NM(127), SITE(74257), t112339, uint32_t(4)); }); });
(void)({ const Value t112340 = P15_56349; ({ const Value t112341[] = {glue({TX(7011)}), Value(1.0), TX(70), Value(0.5)}; invoke(t112340, NM(117), SITE(74258), t112341, uint32_t(4)); }); });
for (Walk t112342(listed({Value(36.0)})); t112342.next();) { Value x_56354 = t112342.now();
(void)({ const Value t112343 = P15_56349; ({ const Value t112344[] = {glue({TX(89), x_56354, TX(1), Value(y_56351), TX(69), x_56354, TX(7012)}), Value(1.8), TX(119), Value(1.0)}; invoke(t112343, NM(128), SITE(74259), t112344, uint32_t(4)); }); });
}
double sd_56353 = (truthy(back6_56350) ? 1.0 : (-1.0));
(void)({ const Value t112345 = P15_56349; ({ const Value t112346[] = {({ const Value t112347[] = {Value((82.0 * sd_56353)), Value(208.0), Value(6.4)}; call(G.ov3_446, undefined, t112347, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t112345, NM(116), SITE(74260), t112346, uint32_t(2)); }); });
(void)({ const Value t112348 = P15_56349; ({ const Value t112349[] = {({ const Value t112350[] = {Value((82.0 * sd_56353)), Value(208.0), Value(6.4)}; call(G.ov3_446, undefined, t112350, uint32_t(3)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t112348, NM(117), SITE(74261), t112349, uint32_t(4)); }); });
return undefined;
}
// back 13434
Value w8229(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56475 = c[0]; 
(void)({ const Value t113352[] = {P15_56475, TX(7068)}; call(G.line_468, undefined, t113352, uint32_t(2)); });
(void)({ const Value t113353 = P15_56475; ({ const Value t113354[] = {({ const Value t113355[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan_447, undefined, t113355, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t113353, NM(116), SITE(74542), t113354, uint32_t(3)); }); });
(void)({ const Value t113356[] = {P15_56475, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(7069), Value(true), Value(2.6), TX(6943)}; call(G.lam_7223, undefined, t113356, uint32_t(6)); });
(void)({ const Value t113357 = P15_56475; ({ const Value t113358[] = {TX(287), ({ const Value t113359[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx3_445, undefined, t113359, uint32_t(5)); })}; invoke(t113357, NM(133), SITE(74543), t113358, uint32_t(2)); }); });
(void)({ const Value t113360 = P15_56475; ({ const Value t113361[] = {({ const Value t113362[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx3_445, undefined, t113362, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t113360, NM(116), SITE(74544), t113361, uint32_t(3)); }); });
(void)f116(P15_56475);
(void)({ const Value t113363[] = {P15_56475, Value(76.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7227, undefined, t113363, uint32_t(5)); });
return undefined;
}
// lid 14159
Value w8281(const Call& c) { (void)c;     Value P15_56607 = c[0]; 
for (Walk t113968(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t113968.next();) { const Value t113969 = listOf(t113968.now()); Value a2_56608 = element(t113969, 0.0); Value b_56609 = element(t113969, 1.0);
{
(void)({ const Value t113970 = P15_56607; ({ const Value t113971[] = {glue({TX(7106), add(a2_56608, Value(9.0)), TX(7107), Value((num(a2_56608) - 6.0)), TX(7108), add(a2_56608, Value(20.0)), TX(7109), add(b_56609, Value(3.0))}), Value(6.0), TX(165), Value(0.85)}; invoke(t113970, NM(117), SITE(74728), t113971, uint32_t(4)); }); });
(void)({ const Value t113972 = P15_56607; ({ const Value t113973[] = {glue({TX(7106), add(a2_56608, Value(6.0)), TX(7107), Value((num(a2_56608) - 9.0)), TX(7108), add(a2_56608, Value(17.0)), TX(7109), b_56609}), Value(1.0), TX(70), Value(0.3)}; invoke(t113972, NM(117), SITE(74729), t113973, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 14376
Value w8293(const Call& c) { (void)c; Value self = c.self;    Value P15_56656 = c[0]; 
(void)({ Value t114179 = get(self, NM(103), SITE(74799)); f119(P15_56656, t114179, get(self, NM(2739), SITE(74800))); });
return undefined;
}
// nose 14406
Value w8297(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56661 = c[0]; 
(void)({ const Value t114196 = P15_56661; ({ const Value t114197[] = {({ const Value t114198[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t114198, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.3), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t114196, NM(127), SITE(74805), t114197, uint32_t(4)); }); });
(void)({ const Value t114199 = P15_56661; ({ const Value t114200[] = {({ const Value t114201[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t114201, uint32_t(7)); }), Value(0.6), TX(123), Value(0.5)}; invoke(t114199, NM(117), SITE(74806), t114200, uint32_t(4)); }); });
for (Walk t114202(listed({Value(36.0)})); t114202.next();) { Value x_56662 = t114202.now();
(void)({ const Value t114203[] = {P15_56661, ({ const Value t114204[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx3_445, undefined, t114204, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one_488, undefined, t114203, uint32_t(5)); });
}
(void)f135(P15_56661, TX(120), undefined);
return undefined;
}
// head 14983
Value w8350(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56799 = c[0]; Value y_56800 = c[1]; Value front7_56801 = c[2]; Value skin4_56802 = c[3]; Value top3_56803 = c[4]; Value brim_56804 = c[5]; 
if (truthy(({ const Value t114912 = P15_56799; invoke(t114912, NM(200), SITE(75038), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t114913 = P15_56799; ({ const Value t114914[] = {({ const Value t114915[] = {Value((-5.0)), Value((num(y_56800) - 17.0)), Value(5.0), Value((num(y_56800) - 7.0)), Value(2.0)}; call(G.bx3_445, undefined, t114915, uint32_t(5)); }), skin4_56802}; invoke(t114913, NM(116), SITE(75039), t114914, uint32_t(2)); }); });
(void)({ const Value t114916 = P15_56799; ({ const Value t114917[] = {({ const Value t114918[] = {Value(0.0), y_56800, Value(8.2), Value(10.6)}; call(G.ov3_446, undefined, t114918, uint32_t(4)); }), (truthy(front7_56801) ? skin4_56802 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t114916, NM(116), SITE(75040), t114917, uint32_t(2)); }); });
if (truthy(front7_56801)) {
(void)({ const Value t114919 = P15_56799; ({ const Value t114920[] = {({ const Value t114921[] = {Value(0.0), y_56800, Value(8.2), Value(10.6)}; call(G.ov3_446, undefined, t114921, uint32_t(4)); }), Value((num(y_56800) - 11.0)), add(y_56800, Value(11.0)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.5), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t114919, NM(127), SITE(75041), t114920, uint32_t(4)); }); });
}
Value d_56805 = glue({TX(7155), Value((num(y_56800) - (truthy(front7_56801) ? (-2.0) : 3.0))), TX(7156), add(y_56800, Value(15.0)), TX(7157), add(y_56800, Value(15.0)), TX(7158), Value((num(y_56800) - (truthy(front7_56801) ? (-2.0) : 3.0))), TX(125), add(y_56800, Value((truthy(front7_56801) ? 4.0 : (-4.4)))), TX(7159), Value((num(y_56800) - (truthy(front7_56801) ? (-2.0) : 3.0))), TX(91)});
(void)({ const Value t114922 = P15_56799; ({ const Value t114923[] = {d_56805, top3_56803}; invoke(t114922, NM(116), SITE(75042), t114923, uint32_t(2)); }); });
(void)({ const Value t114924 = P15_56799; ({ const Value t114925[] = {d_56805, Value((num(y_56800) - 4.0)), add(y_56800, Value(14.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t114924, NM(127), SITE(75043), t114925, uint32_t(4)); }); });
(void)({ const Value t114926 = P15_56799; ({ const Value t114927[] = {d_56805, Value(0.4), TX(70), Value(0.6)}; invoke(t114926, NM(117), SITE(75044), t114927, uint32_t(4)); }); });
if (truthy(brim_56804)) {
(void)({ const Value t114928 = P15_56799; ({ const Value t114929[] = {({ const Value t114930[] = {Value(0.0), add(y_56800, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov3_446, undefined, t114930, uint32_t(4)); }), top3_56803}; invoke(t114928, NM(116), SITE(75045), t114929, uint32_t(2)); }); });
}
return undefined;
}
// crowd 15291
Value w8362(const Call& c) { (void)c;     Value P15_56848 = c[0]; Value l_56849 = c[1]; Value t115370 = c[2]; if (t115370.undef()) t115370 = Value(0.9); Value s2_56850 = t115370; 
return ({ const Value t115371 = l_56849; ({ const Value t115372[] = {Value(function(w8363, "", 1, {P15_56848, s2_56850}, 2))}; invoke(t115371, NM(21), SITE(75245), t115372, uint32_t(1)); }); });
}
// nose 16119
Value w8434(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57010 = c[0]; 
(void)({ const Value t116263 = P15_57010; ({ const Value t116264[] = {({ const Value t116265[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov3_446, undefined, t116265, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t116263, NM(117), SITE(75515), t116264, uint32_t(4)); }); });
(void)({ const Value t116266[] = {P15_57010, Value(92.0), Value(108.0)}; call(G.deck_529, undefined, t116266, uint32_t(3)); });
(void)({ const Value t116267 = P15_57010; ({ const Value t116268[] = {({ const Value t116269[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx3_445, undefined, t116269, uint32_t(4)); }), TX(119)}; invoke(t116267, NM(129), SITE(75516), t116268, uint32_t(2)); }); });
return undefined;
}
// function 20018
Value w8597(const Call& c) { (void)c;     Value q2_57823 = c[0]; 
return Value(!equal(get(q2_57823, NM(267), SITE(77354)), TX(205)));
}
// bezierCurveTo 23785
Value w8632(const Call& c) { (void)c;   Box* ox_57924 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57925 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57920 = c.fn->held_()[2]; const Value B14_57922 = c.fn->held_()[3]; const Value P15_57923 = c.fn->held_()[4];  Value a3_57945 = c[0]; Value b2_57946 = c[1]; Value c2_57947 = c[2]; Value d_57948 = c[3]; Value x_57949 = c[4]; Value y_57950 = c[5]; 
(void)({ Value t121489 = add(x_57949, ox_57924->v); f8629(t121489, add(y_57950, oy_57925->v), B14_57922, P15_57923); });
(void)({ const Value t121490 = p_57920; ({ const Value t121491[] = {add(a3_57945, ox_57924->v), add(b2_57946, oy_57925->v), add(c2_57947, ox_57924->v), add(d_57948, oy_57925->v), add(x_57949, ox_57924->v), add(y_57950, oy_57925->v)}; invoke(t121490, NM(338), SITE(77467), t121491, uint32_t(6)); }); });
return undefined;
}
// function 25423
Value w8699(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58107 = c[0]; 
Value a2_58108 = ({ const Value t121849[] = {s2_58107}; call(G.list_734, undefined, t121849, uint32_t(1)); }); Value m3_58109 = ({ const Value t121850[] = {a2_58108}; call(G.flip_736, undefined, t121850, uint32_t(1)); });
if (equal(element(element(m3_58109, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t121851 = m3_58109; invoke(t121851, NM(224), SITE(77673), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_58109, (num(lengthOf(m3_58109, SITE(77674))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t121852 = m3_58109; invoke(t121852, NM(79), SITE(77675), nullptr, uint32_t(0)); });
}
return ({ const Value t121853[] = {({ Arr* t121854 = array(2); spread(t121854, a2_58108); spread(t121854, m3_58109); Value{t121854}; }), Value(true)}; call(G.curve_735, undefined, t121853, uint32_t(2)); });
}
// draw 26319
Value w8744(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58354 = c[0]; 
Value c2_58355 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t123725[] = {P15_58354, Value(5.0)}; call(G.stalks_751, undefined, t123725, uint32_t(2)); });
for (Walk t123726(listed({Value((-1.0)), Value(1.0)})); t123726.next();) { Value k_58357 = t123726.now();
{
(void)({ const Value t123727[] = {P15_58354, listed({listed({Value((num(k_58357) * 6.0)), Value(1.0)}), listed({Value((num(k_58357) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_58355}; call(G.spoke2_749, undefined, t123727, uint32_t(5)); });
(void)({ const Value t123728[] = {P15_58354, listed({listed({Value((num(k_58357) * 3.4)), Value((-4.0))}), listed({Value((num(k_58357) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_58355}; call(G.spoke2_749, undefined, t123728, uint32_t(5)); });
}
}
(void)({ const Value t123729[] = {P15_58354, Value(18.6), Value(3.2), c2_58355}; call(G.rim_748, undefined, t123729, uint32_t(4)); });
Value h4_58356 = ({ const Value t123730[] = {TX(8514)}; call(G.half_737, undefined, t123730, uint32_t(1)); });
(void)({ const Value t123731 = P15_58354; ({ const Value t123732[] = {h4_58356, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t123731, NM(127), SITE(78290), t123732, uint32_t(4)); }); });
(void)({ const Value t123733 = P15_58354; ({ const Value t123734[] = {h4_58356, Value(0.4), TX(70), Value(0.8)}; invoke(t123733, NM(117), SITE(78291), t123734, uint32_t(4)); }); });
(void)({ const Value t123735 = P15_58354; ({ const Value t123736[] = {({ const Value t123737[] = {TX(8515)}; call(G.run2_740, undefined, t123737, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t123735, NM(128), SITE(78292), t123736, uint32_t(4)); }); });
(void)({ const Value t123738 = P15_58354; ({ const Value t123739[] = {({ const Value t123740[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t123740, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t123738, NM(117), SITE(78293), t123739, uint32_t(4)); }); });
return undefined;
}
// function 27371
Value w8795(const Call& c) { Globals& G = *now_; (void)c;   const Value where_58539 = c.fn->held_()[0]; const Value lamp8_58540 = c.fn->held_()[1]; const Value w_58542 = c.fn->held_()[2];  Value q2_58545 = c[0]; 
Value k_58546 = element(q2_58545, 0.0);
if (equal(k_58546, TX(245))) {
{
const Value t125785 = listOf(({ const Value t125782[] = {({ const Value t125783 = q2_58545; ({ const Value t125784[] = {Value(2.0)}; invoke(t125783, NM(74), SITE(78981), t125784, uint32_t(1)); }); })}; call(G.num4_779, undefined, t125782, uint32_t(1)); })); Value x_58551 = element(t125785, 0.0); Value y_58552 = element(t125785, 1.0); Value a2_58553 = element(t125785, 2.0); Value t125786 = element(t125785, 3.0); if (t125786.undef()) t125786 = a2_58553; Value b_58554 = t125786;
return made(SHAPE(1464), {({ const Value t125787[] = {x_58551, y_58552, a2_58553, b_58554}; call(G.ov4_741, undefined, t125787, uint32_t(4)); }), Value((num(x_58551) - num(a2_58553))), add(x_58551, a2_58553), Value((num(y_58552) - num(b_58554))), add(y_58552, b_58554)});
}
}
if (equal(k_58546, TX(74))) {
{
const Value t125791 = listOf(({ const Value t125788[] = {({ const Value t125789 = q2_58545; ({ const Value t125790[] = {Value(2.0)}; invoke(t125789, NM(74), SITE(78982), t125790, uint32_t(1)); }); })}; call(G.num4_779, undefined, t125788, uint32_t(1)); })); Value x_58555 = element(t125791, 0.0); Value y_58556 = element(t125791, 1.0); Value u_58557 = element(t125791, 2.0); Value v_58558 = element(t125791, 3.0); Value t125792 = element(t125791, 4.0); if (t125792.undef()) t125792 = Value(0.0); Value r4_58559 = t125792;
return made(SHAPE(1464), {({ const Value t125793[] = {x_58555, y_58556, u_58557, v_58558, r4_58559}; call(G.box4_742, undefined, t125793, uint32_t(5)); }), x_58555, add(x_58555, u_58557), y_58556, add(y_58556, v_58558)});
}
}
Value p_58547 = ({ const Value t125796 = ({ const Value t125794 = q2_58545; ({ const Value t125795[] = {TX(67)}; invoke(t125794, NM(20), SITE(78983), t125795, uint32_t(1)); }); }); ({ const Value t125797[] = {Value(function(w8796, "", 1, {}, 2))}; invoke(t125796, NM(16), SITE(78984), t125797, uint32_t(1)); }); }); Value X_58548 = ({ const Value t125798 = p_58547; ({ const Value t125799[] = {Value(function(w8797, "", 1, {}, 2))}; invoke(t125798, NM(16), SITE(78985), t125799, uint32_t(1)); }); }); Value Y_58549 = ({ const Value t125800 = p_58547; ({ const Value t125801[] = {Value(function(w8798, "", 1, {}, 2))}; invoke(t125800, NM(16), SITE(78986), t125801, uint32_t(1)); }); }); double x12_58550 = num(({ const Value t125802 = global(NM(14), SITE(78987)); ({ Arr* t125803 = array(1); spread(t125803, X_58548); const Value t125803r = invoke(t125802, NM(130), SITE(78988), t125803->a, uint32_t(t125803->n)); keep(t125803); t125803r; }); }));
return made(SHAPE(1464), {(equal(where_58539, TX(975)) ? (truthy(lamp8_58540) ? ({ const Value t125804[] = {({ const Value t125805[] = {q2_58545}; call(G.side1_784, undefined, t125805, uint32_t(1)); })}; call(G.shut_739, undefined, t125804, uint32_t(1)); }) : ({ const Value t125806[] = {q2_58545}; call(G.half_737, undefined, t125806, uint32_t(1)); })) : (truthy(num(w_58542)) ? ({ const Value t125807[] = {q2_58545}; call(G.run2_740, undefined, t125807, uint32_t(1)); }) : ({ const Value t125808[] = {q2_58545}; call(G.shut_739, undefined, t125808, uint32_t(1)); }))), (equal(where_58539, TX(975)) ? Value((-x12_58550)) : ({ const Value t125809 = global(NM(14), SITE(78989)); ({ Arr* t125810 = array(1); spread(t125810, X_58548); const Value t125810r = invoke(t125809, NM(134), SITE(78990), t125810->a, uint32_t(t125810->n)); keep(t125810); t125810r; }); })), Value(x12_58550), ({ const Value t125811 = global(NM(14), SITE(78991)); ({ Arr* t125812 = array(1); spread(t125812, Y_58549); const Value t125812r = invoke(t125811, NM(134), SITE(78992), t125812->a, uint32_t(t125812->n)); keep(t125812); t125812r; }); }), ({ const Value t125813 = global(NM(14), SITE(78993)); ({ Arr* t125814 = array(1); spread(t125814, Y_58549); const Value t125814r = invoke(t125813, NM(130), SITE(78994), t125814->a, uint32_t(t125814->n)); keep(t125814); t125814r; }); })});
}
// front 31025
Value w8970(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59456 = c[0]; 
(void)({ const Value t131233 = P15_59456; ({ const Value t131234[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t131233, NM(150), SITE(81119), t131234, uint32_t(3)); }); });
(void)({ const Value t131235 = P15_59456; ({ const Value t131236[] = {TX(9952), TX(70)}; invoke(t131235, NM(116), SITE(81120), t131236, uint32_t(2)); }); });
(void)({ const Value t131237 = P15_59456; ({ const Value t131238[] = {TX(9953), TX(281)}; invoke(t131237, NM(129), SITE(81121), t131238, uint32_t(2)); }); });
Value O2_59457 = ({ const Value t131239[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull2_835, undefined, t131239, uint32_t(1)); });
(void)({ const Value t131240[] = {P15_59456, O2_59457, Value(86.0), Value(134.2), made(SHAPE(1469), {Value(0.28)})}; call(G.shell2_839, undefined, t131240, uint32_t(5)); });
(void)({ const Value t131241[] = {P15_59456, ({ const Value t131242[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull2_835, undefined, t131242, uint32_t(1)); }), ({ const Value t131243[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull2_835, undefined, t131243, uint32_t(1)); }), Value(90.0), Value(126.0)}; call(G.pane4_840, undefined, t131241, uint32_t(5)); });
(void)({ const Value t131244 = P15_59456; ({ const Value t131245[] = {TX(9954), Value(1.0), TX(70)}; invoke(t131244, NM(117), SITE(81122), t131245, uint32_t(3)); }); });
(void)({ const Value t131246 = P15_59456; ({ const Value t131247[] = {({ const Value t131248[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull2_835, undefined, t131248, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.5), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t131246, NM(127), SITE(81123), t131247, uint32_t(4)); }); });
(void)({ const Value t131249 = P15_59456; ({ const Value t131250[] = {TX(9955), Value(0.5), TX(123), Value(0.8)}; invoke(t131249, NM(128), SITE(81124), t131250, uint32_t(4)); }); });
(void)({ const Value t131251 = P15_59456; ({ const Value t131252[] = {TX(9956), Value(0.6), TX(113), Value(0.6)}; invoke(t131251, NM(128), SITE(81125), t131252, uint32_t(4)); }); });
(void)({ const Value t131253 = P15_59456; ({ const Value t131254[] = {TX(9957), Value(0.4), TX(123), Value(0.5)}; invoke(t131253, NM(128), SITE(81126), t131254, uint32_t(4)); }); });
(void)({ const Value t131255[] = {P15_59456, TX(9958), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.3)})})}; call(G.side3_843, undefined, t131255, uint32_t(5)); });
(void)({ const Value t131256[] = {P15_59456, TX(9959), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.2)})})}; call(G.side3_843, undefined, t131256, uint32_t(5)); });
Value L5_59458 = TX(9960);
(void)({ const Value t131257 = P15_59456; ({ const Value t131258[] = {L5_59458, TX(70)}; invoke(t131257, NM(129), SITE(81127), t131258, uint32_t(2)); }); });
(void)({ const Value t131259 = P15_59456; ({ const Value t131260[] = {TX(117), TX(9961), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t131259, NM(133), SITE(81128), t131260, uint32_t(3)); }); });
(void)({ const Value t131261 = P15_59456; ({ const Value t131262[] = {TX(143), TX(9962), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t131261, NM(133), SITE(81129), t131262, uint32_t(3)); }); });
if (!truthy(({ const Value t131263[] = {P15_59456, TX(117)}; call(G.on_841, undefined, t131263, uint32_t(2)); }))) {
{
(void)({ const Value t131264 = P15_59456; ({ const Value t131265[] = {TX(9961), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(92), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t131264, NM(135), SITE(81130), t131265, uint32_t(4)); }); });
(void)({ const Value t131266 = P15_59456; ({ const Value t131267[] = {({ const Value t131268[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_838, undefined, t131268, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t131266, NM(129), SITE(81131), t131267, uint32_t(3)); }); });
(void)({ const Value t131269 = P15_59456; ({ const Value t131270[] = {({ const Value t131271[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_838, undefined, t131271, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t131269, NM(129), SITE(81132), t131270, uint32_t(3)); }); });
(void)({ const Value t131272 = P15_59456; ({ const Value t131273[] = {({ const Value t131274[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_837, undefined, t131274, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t131272, NM(129), SITE(81133), t131273, uint32_t(3)); }); });
(void)({ const Value t131275 = P15_59456; ({ const Value t131276[] = {({ const Value t131277[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_837, undefined, t131277, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t131275, NM(128), SITE(81134), t131276, uint32_t(4)); }); });
(void)({ const Value t131278 = P15_59456; ({ const Value t131279[] = {({ const Value t131280[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_838, undefined, t131280, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t131278, NM(129), SITE(81135), t131279, uint32_t(3)); }); });
}
}
{ double x_59463 = 35.4;
for (; (x_59463 < 63.0); (void)(x_59463 = (x_59463 + 1.7))) {
(void)({ const Value t131282 = P15_59456; ({ const Value t131283[] = {glue({TX(89), Value(x_59463), TX(9963), Value(x_59463), TX(9964)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t131282, NM(128), SITE(81136), t131283, uint32_t(4)); }); });
} }
for (Walk t131284(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t131284.next();) { Value y_59464 = t131284.now();
(void)({ const Value t131285 = P15_59456; ({ const Value t131286[] = {glue({TX(9965), y_59464, TX(7201), y_59464}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t131285, NM(128), SITE(81137), t131286, uint32_t(4)); }); });
}
(void)({ const Value t131287 = P15_59456; ({ const Value t131288[] = {L5_59458, Value(0.4), TX(70), Value(0.8)}; invoke(t131287, NM(128), SITE(81138), t131288, uint32_t(4)); }); });
Value f3_59459 = TX(9966); Value i_59460 = TX(9967);
(void)({ const Value t131289 = P15_59456; ({ const Value t131290[] = {f3_59459, TX(116)}; invoke(t131289, NM(116), SITE(81139), t131290, uint32_t(2)); }); });
(void)({ const Value t131291 = P15_59456; ({ const Value t131292[] = {f3_59459, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.4), TX(116), Value(0.0)}), listed({Value(0.82), TX(92), Value(0.55)}), listed({Value(0.9), TX(128), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t131291, NM(127), SITE(81140), t131292, uint32_t(4)); }); });
(void)({ const Value t131293 = P15_59456; ({ const Value t131294[] = {f3_59459, Value(0.45), TX(70), Value(0.8)}; invoke(t131293, NM(117), SITE(81141), t131294, uint32_t(4)); }); });
(void)({ const Value t131295 = P15_59456; ({ const Value t131296[] = {i_59460, TX(70)}; invoke(t131295, NM(116), SITE(81142), t131296, uint32_t(2)); }); });
{ double k_59465 = 0.0;
for (; (k_59465 < 20.0); (k_59465 = (k_59465 + 1.0))) {
if (truthy(Jmod(k_59465, 4.0))) {
(void)({ const Value t131298 = P15_59456; ({ const Value t131299[] = {glue({TX(9968), Value((52.8 + (k_59465 * 0.95))), TX(9969), Value((52.8 + (k_59465 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t131298, NM(117), SITE(81143), t131299, uint32_t(4)); }); });
}
} }
{ double k_59466 = 1.0;
for (; (k_59466 < 5.0); (k_59466 = (k_59466 + 1.0))) {
{
double y_59467 = (52.8 + (k_59466 * 3.8)); double x_59468 = (27.8 + (k_59466 * 0.32));
(void)({ const Value t131301 = P15_59456; ({ const Value t131302[] = {glue({TX(89), Value((-x_59468)), TX(1), Value(y_59467), TX(69), Value(x_59468), TX(1), Value(y_59467)}), Value(0.7), TX(152), Value(1.0)}; invoke(t131301, NM(117), SITE(81144), t131302, uint32_t(4)); }); });
}
} }
(void)({ const Value t131303 = P15_59456; ({ const Value t131304[] = {TX(9970), Value(1.1), TX(116), Value(1.0)}; invoke(t131303, NM(117), SITE(81145), t131304, uint32_t(4)); }); });
(void)({ const Value t131305 = P15_59456; ({ const Value t131306[] = {i_59460, Value(0.4), TX(70), Value(0.8)}; invoke(t131305, NM(117), SITE(81146), t131306, uint32_t(4)); }); });
(void)({ const Value t131307 = P15_59456; ({ const Value t131308[] = {({ const Value t131309[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull2_835, undefined, t131309, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(0.88), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t131307, NM(127), SITE(81147), t131308, uint32_t(4)); }); });
(void)({ const Value t131310 = P15_59456; ({ const Value t131311[] = {TX(9971), Value(0.7), TX(70), Value(0.8)}; invoke(t131310, NM(117), SITE(81148), t131311, uint32_t(4)); }); });
(void)({ const Value t131312 = P15_59456; ({ const Value t131313[] = {TX(9972), Value(0.7), TX(70), Value(0.75)}; invoke(t131312, NM(117), SITE(81149), t131313, uint32_t(4)); }); });
(void)({ const Value t131314 = P15_59456; ({ const Value t131315[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t131314, NM(136), SITE(81150), t131315, uint32_t(4)); }); });
(void)({ const Value t131316 = P15_59456; ({ const Value t131317[] = {({ const Value t131318[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull2_835, undefined, t131318, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.65)})})}; invoke(t131316, NM(127), SITE(81151), t131317, uint32_t(4)); }); });
Value m3_59461 = TX(9973);
(void)({ const Value t131319 = P15_59456; ({ const Value t131320[] = {m3_59461, TX(70)}; invoke(t131319, NM(116), SITE(81152), t131320, uint32_t(2)); }); });
for (Walk t131321(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t131321.next();) { Value y_59469 = t131321.now();
(void)({ const Value t131322 = P15_59456; ({ const Value t131323[] = {glue({TX(9974), y_59469, TX(9975), y_59469}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t131322, NM(117), SITE(81153), t131323, uint32_t(4)); }); });
}
{ double x_59470 = (-38.0);
for (; (x_59470 < 40.0); (void)(x_59470 = (x_59470 + 2.4))) {
(void)({ const Value t131325 = P15_59456; ({ const Value t131326[] = {glue({TX(89), Value(x_59470), TX(9976), Value(x_59470), TX(9977)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t131325, NM(117), SITE(81154), t131326, uint32_t(4)); }); });
} }
for (Walk t131327(listed({Value(14.0), Value(30.0)})); t131327.next();) { Value x_59471 = t131327.now();
(void)({ const Value t131328 = P15_59456; ({ const Value t131329[] = {glue({TX(89), Value((num(x_59471) - 0.7)), TX(9978)}), TX(281)}; invoke(t131328, NM(129), SITE(81155), t131329, uint32_t(2)); }); });
}
Value s2_59462 = TX(9979);
(void)({ const Value t131330 = P15_59456; ({ const Value t131331[] = {s2_59462, TX(281)}; invoke(t131330, NM(116), SITE(81156), t131331, uint32_t(2)); }); });
(void)({ const Value t131332 = P15_59456; ({ const Value t131333[] = {s2_59462, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.35), TX(1971), Value(0.5)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t131332, NM(127), SITE(81157), t131333, uint32_t(4)); }); });
(void)({ const Value t131334 = P15_59456; ({ const Value t131335[] = {TX(9980), Value(0.4), TX(123), Value(0.6)}; invoke(t131334, NM(117), SITE(81158), t131335, uint32_t(4)); }); });
(void)({ const Value t131336 = P15_59456; ({ const Value t131337[] = {TX(9981), Value(0.5), TX(123), Value(0.6)}; invoke(t131336, NM(128), SITE(81159), t131337, uint32_t(4)); }); });
return undefined;
}
// rear 34265
Value w9088(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60292 = c[0]; 
(void)({ const Value t137034 = P15_60292; ({ const Value t137035[] = {({ const Value t137036[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box4_742, undefined, t137036, uint32_t(4)); }), TX(70)}; invoke(t137034, NM(116), SITE(83282), t137035, uint32_t(2)); }); });
(void)({ const Value t137037 = P15_60292; ({ const Value t137038[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t137037, NM(150), SITE(83283), t137038, uint32_t(3)); }); });
(void)({ const Value t137039[] = {P15_60292, ({ const Value t137040[] = {G.E54r_900}; call(G.half_737, undefined, t137040, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint_744, undefined, t137039, uint32_t(6)); });
Value T6_60293 = ({ const Value t137041[] = {TX(11056)}; call(G.half_737, undefined, t137041, uint32_t(1)); });
(void)({ const Value t137042 = P15_60292; ({ const Value t137043[] = {T6_60293, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137042, NM(116), SITE(83284), t137043, uint32_t(2)); }); });
(void)({ const Value t137044 = P15_60292; ({ const Value t137045[] = {T6_60293, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t137044, NM(127), SITE(83285), t137045, uint32_t(4)); }); });
(void)({ const Value t137046[] = {P15_60292, ({ const Value t137047[] = {TX(11057)}; call(G.half_737, undefined, t137047, uint32_t(1)); }), ({ const Value t137048[] = {TX(11058)}; call(G.half_737, undefined, t137048, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane2_746, undefined, t137046, uint32_t(5)); });
for (Walk t137049(listed({Value(96.0), Value(101.0), Value(106.0)})); t137049.next();) { Value y_60297 = t137049.now();
(void)({ const Value t137050 = P15_60292; ({ const Value t137051[] = {({ const Value t137052[] = {glue({TX(8481), add(y_60297, Value(0.3)), TX(67), Value((66.0 - ((num(y_60297) - 80.0) * 0.74))), TX(1), y_60297})}; call(G.arch_738, undefined, t137052, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t137050, NM(117), SITE(83286), t137051, uint32_t(4)); }); });
}
Value H7_60294 = ({ const Value t137053[] = {TX(11059)}; call(G.half_737, undefined, t137053, uint32_t(1)); });
(void)({ const Value t137054 = P15_60292; ({ const Value t137055[] = {H7_60294, TX(1971)}; invoke(t137054, NM(116), SITE(83287), t137055, uint32_t(2)); }); });
(void)({ const Value t137056 = P15_60292; ({ const Value t137057[] = {({ const Value t137058[] = {TX(11060)}; call(G.half_737, undefined, t137058, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(120), Value(0.9)})})}; invoke(t137056, NM(127), SITE(83288), t137057, uint32_t(4)); }); });
(void)({ const Value t137059 = P15_60292; ({ const Value t137060[] = {H7_60294, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t137059, NM(127), SITE(83289), t137060, uint32_t(4)); }); });
Value W9_60295 = ({ const Value t137061[] = {TX(11061)}; call(G.half_737, undefined, t137061, uint32_t(1)); });
(void)({ const Value t137062 = P15_60292; ({ const Value t137063[] = {W9_60295}; invoke(t137062, NM(116), SITE(83290), t137063, uint32_t(1)); }); });
(void)({ const Value t137064 = P15_60292; ({ const Value t137065[] = {W9_60295, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.55), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(1.0)})})}; invoke(t137064, NM(127), SITE(83291), t137065, uint32_t(4)); }); });
(void)({ const Value t137066 = P15_60292; ({ const Value t137067[] = {({ const Value t137068[] = {TX(11062)}; call(G.half_737, undefined, t137068, uint32_t(1)); }), Value(0.5), TX(70), Value(0.85)}; invoke(t137066, NM(117), SITE(83292), t137067, uint32_t(4)); }); });
(void)({ const Value t137069 = P15_60292; ({ const Value t137070[] = {({ const Value t137071[] = {TX(11063)}; call(G.arch_738, undefined, t137071, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t137069, NM(117), SITE(83293), t137070, uint32_t(4)); }); });
Value B14_60296 = ({ const Value t137072[] = {TX(11064)}; call(G.half_737, undefined, t137072, uint32_t(1)); });
(void)({ const Value t137073 = P15_60292; ({ const Value t137074[] = {B14_60296, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t137073, NM(116), SITE(83294), t137074, uint32_t(2)); }); });
(void)({ const Value t137075 = P15_60292; ({ const Value t137076[] = {TX(279), ({ const Value t137077[] = {TX(11065)}; call(G.shut_739, undefined, t137077, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t137075, NM(133), SITE(83295), t137076, uint32_t(3)); }); });
(void)({ const Value t137078 = P15_60292; ({ const Value t137079[] = {TX(279), ({ const Value t137080[] = {TX(11066)}; call(G.shut_739, undefined, t137080, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t137078, NM(133), SITE(83296), t137079, uint32_t(3)); }); });
(void)({ const Value t137081 = P15_60292; ({ const Value t137082[] = {TX(60), ({ const Value t137083[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137083, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t137081, NM(133), SITE(83297), t137082, uint32_t(3)); }); });
(void)({ const Value t137084 = P15_60292; ({ const Value t137085[] = {TX(143), ({ const Value t137086[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137086, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t137084, NM(133), SITE(83298), t137085, uint32_t(3)); }); });
(void)({ const Value t137087 = P15_60292; ({ const Value t137088[] = {TX(144), ({ const Value t137089[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137089, uint32_t(5)); }), listed({Value(146.0), Value(34.0), Value(38.0)})}; invoke(t137087, NM(133), SITE(83299), t137088, uint32_t(3)); }); });
(void)({ const Value t137090 = P15_60292; ({ const Value t137091[] = {({ const Value t137092[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137092, uint32_t(5)); }), listed({Value(132.0), Value(18.0), Value(23.0)})}; invoke(t137090, NM(116), SITE(83300), t137091, uint32_t(2)); }); });
(void)({ const Value t137093 = P15_60292; ({ const Value t137094[] = {({ const Value t137095[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137095, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t137093, NM(117), SITE(83301), t137094, uint32_t(4)); }); });
for (Walk t137096(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t137096.next();) { Value x_60298 = t137096.now();
(void)({ const Value t137097 = P15_60292; ({ const Value t137098[] = {glue({TX(89), x_60298, TX(11067)}), Value(0.6), TX(70), Value(0.85)}; invoke(t137097, NM(128), SITE(83302), t137098, uint32_t(4)); }); });
}
for (Walk t137099(listed({Value(71.0), Value(73.8), Value(76.6)})); t137099.next();) { Value y_60299 = t137099.now();
(void)({ const Value t137100 = P15_60292; ({ const Value t137101[] = {glue({TX(11068), y_60299, TX(10945)}), Value(0.22), TX(70), Value(0.45)}; invoke(t137100, NM(128), SITE(83303), t137101, uint32_t(4)); }); });
}
(void)({ const Value t137102 = P15_60292; ({ const Value t137103[] = {B14_60296, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(92), Value(0.0)}), listed({Value(0.62), TX(92), Value(0.22)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t137102, NM(127), SITE(83304), t137103, uint32_t(4)); }); });
(void)({ const Value t137104 = P15_60292; ({ const Value t137105[] = {({ const Value t137106[] = {TX(11069)}; call(G.half_737, undefined, t137106, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137104, NM(117), SITE(83305), t137105, uint32_t(4)); }); });
(void)({ const Value t137107 = P15_60292; ({ const Value t137108[] = {({ const Value t137109[] = {TX(11070)}; call(G.half_737, undefined, t137109, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.28)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t137107, NM(127), SITE(83306), t137108, uint32_t(4)); }); });
(void)({ const Value t137110 = P15_60292; ({ const Value t137111[] = {({ const Value t137112[] = {TX(11071)}; call(G.arch_738, undefined, t137112, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t137110, NM(117), SITE(83307), t137111, uint32_t(4)); }); });
(void)({ const Value t137113 = P15_60292; ({ const Value t137114[] = {({ const Value t137115[] = {TX(11072)}; call(G.half_737, undefined, t137115, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t137113, NM(127), SITE(83308), t137114, uint32_t(4)); }); });
(void)({ const Value t137116 = P15_60292; ({ const Value t137117[] = {({ const Value t137118[] = {TX(11073)}; call(G.half_737, undefined, t137118, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t137116, NM(127), SITE(83309), t137117, uint32_t(4)); }); });
(void)({ const Value t137119 = P15_60292; ({ const Value t137120[] = {({ const Value t137121[] = {TX(11074)}; call(G.half_737, undefined, t137121, uint32_t(1)); }), TX(70)}; invoke(t137119, NM(116), SITE(83310), t137120, uint32_t(2)); }); });
(void)({ const Value t137122 = P15_60292; ({ const Value t137123[] = {({ const Value t137124[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box4_742, undefined, t137124, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t137122, NM(127), SITE(83311), t137123, uint32_t(4)); }); });
(void)({ const Value t137125 = P15_60292; ({ const Value t137126[] = {({ const Value t137127[] = {TX(11075)}; call(G.arch_738, undefined, t137127, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t137125, NM(117), SITE(83312), t137126, uint32_t(4)); }); });
(void)({ const Value t137128 = P15_60292; ({ const Value t137129[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t137128, NM(153), SITE(83313), t137129, uint32_t(4)); }); });
(void)({ const Value t137130 = P15_60292; ({ const Value t137131[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t137130, NM(136), SITE(83314), t137131, uint32_t(4)); }); });
(void)({ const Value t137132 = P15_60292; ({ const Value t137133[] = {({ const Value t137134[] = {TX(11076)}; call(G.run2_740, undefined, t137134, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137132, NM(128), SITE(83315), t137133, uint32_t(4)); }); });
return undefined;
}
// draw 35182
Value w9145(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60649 = c[0]; Value L5_60650 = c[1]; Value X_60651 = c[2]; 
const Value t138753 = listOf(({ const Value t138752[] = {P15_60649, L5_60650, X_60651, made(SHAPE(1477), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap_926, undefined, t138752, uint32_t(4)); })); Value x_60652 = element(t138753, 0.0); Value y_60653 = element(t138753, 1.0);
(void)({ const Value t138754[] = {P15_60649, ({ const Value t138755[] = {Value((num(x_60652) * 0.44)), Value(0.0), Value((num(x_60652) * 0.3)), Value((num(y_60653) - 4.0)), Value(4.0)}; call(G.between_937, undefined, t138755, uint32_t(5)); }), Value(0.0), y_60653, Value(0.1)}; call(G.raise_929, undefined, t138754, uint32_t(5)); });
(void)({ const Value t138756[] = {P15_60649, ({ const Value t138757[] = {Value((num(x_60652) * 0.44)), Value(0.0), Value((num(x_60652) * 0.3)), Value((num(y_60653) - 4.0)), Value(4.0)}; call(G.two3_935, undefined, t138757, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_928, undefined, t138756, uint32_t(4)); });
(void)({ const Value t138758[] = {P15_60649, Value((num(x_60652) * 0.6)), Value((num(x_60652) * 0.52)), Value((num(y_60653) * 0.26)), Value((num(y_60653) * 0.92)), Value((-2.4)), Value((num(x_60652) * 0.24)), made(SHAPE(1478), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing2_924, undefined, t138758, uint32_t(8)); });
(void)({ const Value t138759[] = {P15_60649, Value((num(x_60652) * 1.16)), Value((num(x_60652) * 1.2)), Value(0.0), add(L5_60650, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t138759, uint32_t(8)); });
(void)({ const Value t138760[] = {P15_60649, listed({listed({Value(65.0), Value(42.0)}), listed({Value(68.0), Value(44.0)}), listed({Value(66.0), Value(50.0)}), listed({Value(58.0), Value(62.0)}), listed({Value(48.0), Value(71.0)}), listed({Value(44.0), Value(72.0)}), listed({Value(45.0), Value(68.0)}), listed({Value(54.0), Value(56.0)})}), made(SHAPE(1479), {Value(0.3)})}; call(G.hole3_930, undefined, t138760, uint32_t(3)); });
return undefined;
}
// draw 35551
Value w9193(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60910 = c[0]; Value L5_60911 = c[1]; Value X_60912 = c[2]; 
(void)({ const Value t139378[] = {P15_60910, L5_60911, X_60912, made(SHAPE(1493), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain_938, undefined, t139378, uint32_t(4)); });
return undefined;
}
// KB 38672
Value w9472(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_61967 = c[0]; 
return ({ double t142571 = G.KERB_1088; add(Value(t142571), ({ const Value t142569 = self; ({ const Value t142570[] = {X_61967}; invoke(t142569, NM(1500), SITE(85689), t142570, uint32_t(1)); }); })); });
}
// function 41171
Value w9646(const Call& c) { (void)c;     Value __62913 = c[0]; Value e_62914 = c[1]; 
return listed({Value((14.0 + (num(e_62914) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// h4 41585
Value f9677(double q2_63066, Value T6_63058, Box* e_63063) { Globals& G = *now_; 
return ({ const Value t144870[] = {get(T6_63058, NM(127), SITE(87273)), e_63063->v, Value((q2_63066 + 60.0))}; call(G.hash_268, undefined, t144870, uint32_t(3)); });
}
// shopstreet 41830
Value w9708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63254 = c[0]; Value i_63255 = c[1]; Value T6_63256 = c[2]; 
Value P15_63257 = f477(K2_63254, T6_63256, undefined); const Value t145288 = K2_63254; needObject(t145288); Value c2_63258 = get(t145288, NM(186), SITE(87560)); Value L5_63259 = get(t145288, NM(207), SITE(87561)); double W9_63260 = 8.4; double D11_63261 = 13.0;
(void)({ const Value t145289 = P15_63257; ({ const Value t145290[] = {listed({listed({Value((-W9_63260)), Value(0.0)}), f9710(Value((-W9_63260)), 0.0, Value(f9709(Value(D11_63261)))), f9710(Value(W9_63260), 0.0, Value(f9709(Value(D11_63261)))), listed({Value(W9_63260), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t145289, NM(562), SITE(87562), t145290, uint32_t(2)); }); });
{
double u_63270 = f9709(Value(D11_63261)); const Value t145291 = listOf(f9710(Value((-W9_63260)), 0.0, Value(u_63270))); Value a2_63271 = element(t145291, 0.0); Value b_63272 = element(t145291, 1.0); const Value t145292 = listOf(f9710(Value(W9_63260), 0.0, Value(u_63270))); Value d_63273 = element(t145292, 0.0);
(void)({ const Value t145293 = P15_63257; ({ const Value t145294[] = {listed({listed({a2_63271, b_63272}), listed({a2_63271, add(b_63272, Value(4.0))}), listed({d_63273, add(b_63272, Value(4.0))}), listed({d_63273, b_63272})}), ({ const Value t145295 = K2_63254; ({ const Value t145296[] = {get(get(K2_63254, NM(207), SITE(87563)), NM(579), SITE(87564))}; invoke(t145295, NM(555), SITE(87565), t145296, uint32_t(1)); }); })}; invoke(t145293, NM(562), SITE(87566), t145294, uint32_t(2)); }); });
(void)({ const Value t145297 = P15_63257; ({ const Value t145298[] = {listed({listed({Value((-0.7)), b_63272}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_63272})}), ({ const Value t145299[] = {Value(0.86)}; call(G.stone_1248, undefined, t145299, uint32_t(1)); })}; invoke(t145297, NM(562), SITE(87567), t145298, uint32_t(2)); }); });
(void)({ const Value t145300 = P15_63257; ({ const Value t145301[] = {Value((-0.35)), b_63272, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t145300, NM(476), SITE(87568), t145301, uint32_t(6)); }); });
for (Walk t145302(listed({Value((-1.35)), Value(0.55)})); t145302.next();) { Value q2_63274 = t145302.now();
{
(void)({ const Value t145303 = P15_63257; ({ const Value t145304[] = {q2_63274, b_63272, Value(0.9), Value((6.2 - num(b_63272))), ({ const Value t145305[] = {Value(0.94)}; call(G.stone_1248, undefined, t145305, uint32_t(1)); })}; invoke(t145303, NM(476), SITE(87569), t145304, uint32_t(5)); }); });
(void)({ const Value t145306 = P15_63257; ({ const Value t145307[] = {add(q2_63274, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t145306, NM(476), SITE(87570), t145307, uint32_t(6)); }); });
(void)({ const Value t145308 = P15_63257; ({ const Value t145309[] = {listed({listed({q2_63274, Value(6.2)}), listed({add(q2_63274, Value(0.45)), Value(9.4)}), listed({add(q2_63274, Value(0.9)), Value(6.2)})}), ({ const Value t145310[] = {Value(0.8)}; call(G.stone_1248, undefined, t145310, uint32_t(1)); })}; invoke(t145308, NM(562), SITE(87571), t145309, uint32_t(2)); }); });
}
}
}
{ double e_63275 = (D11_63261 - 1.0);
for (; (e_63275 >= 0.0); (e_63275 = (e_63275 - 1.0))) {
for (Walk t145312(listed({Value((-1.0)), Value(1.0)})); t145312.next();) { Value d_63276 = t145312.now();
{
double u0_63277 = f9709(Value(e_63275)); double u1_63278 = f9709(Value((e_63275 + 1.0))); double h4_63279 = (12.0 + (5.0 * num(({ const Value t145313[] = {get(i_63255, NM(492), SITE(87572)), Value(e_63275), add(d_63276, Value(2.0))}; call(G.hash_268, undefined, t145313, uint32_t(3)); })))); Value q2_63280 = ({ Value t145315 = G.TINTS_1249; element(t145315, double(i32((num(({ const Value t145314[] = {get(i_63255, NM(492), SITE(87573)), Value(e_63275), add(d_63276, Value(5.0))}; call(G.hash_268, undefined, t145314, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_63281 = f9710(Value((num(d_63276) * W9_63260)), 0.0, Value(u0_63277)); Value B14_63282 = f9710(Value((num(d_63276) * W9_63260)), h4_63279, Value(u0_63277)); Value C7_63283 = f9710(Value((num(d_63276) * W9_63260)), h4_63279, Value(u1_63278)); Value E2_63284 = f9710(Value((num(d_63276) * W9_63260)), 0.0, Value(u1_63278));
(void)({ const Value t145316 = P15_63257; ({ const Value t145317[] = {listed({A3_63281, B14_63282, C7_63283, E2_63284}), q2_63280}; invoke(t145316, NM(562), SITE(87574), t145317, uint32_t(2)); }); });
(void)({ const Value t145318 = P15_63257; ({ const Value t145319[] = {listed({A3_63281, B14_63282, C7_63283, E2_63284}), Value((less(d_63276, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t145318, NM(215), SITE(87575), t145319, uint32_t(2)); }); });
Value s2_63285 = listed({({ double t145321 = (num(d_63276) * W9_63260); f9710(Value(t145321), 0.3, ({ const Value t145320[] = {Value(u0_63277), Value(u1_63278), Value(0.1)}; call(G.mix3_265, undefined, t145320, uint32_t(3)); })); }), ({ double t145323 = (num(d_63276) * W9_63260); f9710(Value(t145323), 3.2, ({ const Value t145322[] = {Value(u0_63277), Value(u1_63278), Value(0.1)}; call(G.mix3_265, undefined, t145322, uint32_t(3)); })); }), ({ double t145325 = (num(d_63276) * W9_63260); f9710(Value(t145325), 3.2, ({ const Value t145324[] = {Value(u0_63277), Value(u1_63278), Value(0.9)}; call(G.mix3_265, undefined, t145324, uint32_t(3)); })); }), ({ double t145327 = (num(d_63276) * W9_63260); f9710(Value(t145327), 0.3, ({ const Value t145326[] = {Value(u0_63277), Value(u1_63278), Value(0.9)}; call(G.mix3_265, undefined, t145326, uint32_t(3)); })); })});
(void)({ const Value t145328 = P15_63257; ({ const Value t145329[] = {s2_63285, ({ const Value t145330 = K2_63254; ({ const Value t145331[] = {({ const Value t145332 = K2_63254; ({ const Value t145333[] = {({ const Value t145334 = L5_63259; ({ const Value t145335[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t145334, NM(193), SITE(87576), t145335, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t145338 = (0.85 * num(({ const Value t145336 = L5_63259; ({ const Value t145337[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145336, NM(220), SITE(87577), t145337, uint32_t(4)); }); }))); (t145338 * ((less(get(K2_63254, NM(488), SITE(87578)), Value(21.5), 1) || less(get(K2_63254, NM(488), SITE(87579)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t145332, NM(556), SITE(87580), t145333, uint32_t(3)); }); })}; invoke(t145330, NM(555), SITE(87581), t145331, uint32_t(1)); }); }), Value((e_63275 < 4.0))}; invoke(t145328, NM(562), SITE(87582), t145329, uint32_t(3)); }); });
(void)({ const Value t145339 = P15_63257; ({ const Value t145340[] = {listed({({ double t145342 = (num(d_63276) * W9_63260); f9710(Value(t145342), 3.3, ({ const Value t145341[] = {Value(u0_63277), Value(u1_63278), Value(0.06)}; call(G.mix3_265, undefined, t145341, uint32_t(3)); })); }), ({ double t145344 = (num(d_63276) * W9_63260); f9710(Value(t145344), 4.0, ({ const Value t145343[] = {Value(u0_63277), Value(u1_63278), Value(0.06)}; call(G.mix3_265, undefined, t145343, uint32_t(3)); })); }), ({ double t145346 = (num(d_63276) * W9_63260); f9710(Value(t145346), 4.0, ({ const Value t145345[] = {Value(u0_63277), Value(u1_63278), Value(0.94)}; call(G.mix3_265, undefined, t145345, uint32_t(3)); })); }), ({ double t145348 = (num(d_63276) * W9_63260); f9710(Value(t145348), 3.3, ({ const Value t145347[] = {Value(u0_63277), Value(u1_63278), Value(0.94)}; call(G.mix3_265, undefined, t145347, uint32_t(3)); })); })}), ({ Value t145349 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t145349, Jmod(num(add(add(Value((e_63275 * 2.0)), d_63276), Value(7.0))), 5.0)); }), Value(false)}; invoke(t145339, NM(562), SITE(87583), t145340, uint32_t(3)); }); });
if ((e_63275 < 6.0)) {
{ double f3_63286 = 0.0;
for (; (f3_63286 < 3.0); (f3_63286 = (f3_63286 + 1.0))) {
{ double k_63287 = 0.0;
for (; (k_63287 < 2.0); (k_63287 = (k_63287 + 1.0))) {
{
Value g_63288 = ({ const Value t145352[] = {Value(u0_63277), Value(u1_63278), Value((0.2 + (k_63287 * 0.42)))}; call(G.mix3_265, undefined, t145352, uint32_t(3)); }); Value g2_63289 = ({ const Value t145353[] = {Value(u0_63277), Value(u1_63278), Value((0.4 + (k_63287 * 0.42)))}; call(G.mix3_265, undefined, t145353, uint32_t(3)); }); double y_63290 = (5.0 + (f3_63286 * 3.0));
if (((y_63290 + 1.8) > h4_63279)) {
continue;
}
(void)({ const Value t145354 = P15_63257; ({ const Value t145355[] = {listed({f9710(Value((num(d_63276) * W9_63260)), y_63290, g_63288), f9710(Value((num(d_63276) * W9_63260)), (y_63290 + 1.7), g_63288), f9710(Value((num(d_63276) * W9_63260)), (y_63290 + 1.7), g2_63289), f9710(Value((num(d_63276) * W9_63260)), y_63290, g2_63289)}), ({ const Value t145356 = K2_63254; ({ const Value t145357[] = {({ const Value t145358 = K2_63254; ({ const Value t145359[] = {({ const Value t145360 = L5_63259; ({ const Value t145361[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t145360, NM(193), SITE(87584), t145361, uint32_t(1)); }); }), G.WARM4_1157, Value((0.85 * num(({ const Value t145362 = L5_63259; ({ const Value t145363[] = {({ const Value t145364[] = {get(i_63255, NM(492), SITE(87585)), Value(e_63275), Value(f3_63286)}; call(G.hash_268, undefined, t145364, uint32_t(3)); }), ({ const Value t145365[] = {get(i_63255, NM(492), SITE(87586)), Value(e_63275), Value((f3_63286 + 4.0))}; call(G.hash_268, undefined, t145365, uint32_t(3)); })}; invoke(t145362, NM(154), SITE(87587), t145363, uint32_t(2)); }); }))))}; invoke(t145358, NM(556), SITE(87588), t145359, uint32_t(3)); }); })}; invoke(t145356, NM(555), SITE(87589), t145357, uint32_t(1)); }); }), Value(false)}; invoke(t145354, NM(562), SITE(87590), t145355, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_63264 = ({ const Value t145366[] = {K2_63254}; call(G.doyOf_1165, undefined, t145366, uint32_t(1)); }); bool xmas_63265 = (less(doy_63264, Value(328.0), 1) || less(doy_63264, Value(6.0), 0));
for (Walk t145367(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t145367.next();) { Value e_63291 = t145367.now();
{
double u_63292 = f9709(e_63291); Value l_63293 = Value(array());
{ double k_63294 = 0.0;
for (; (k_63294 <= 12.0); (k_63294 = (k_63294 + 1.0))) {
(void)({ const Value t145369 = l_63293; ({ const Value t145370[] = {({ double t145371 = ((-W9_63260) + (((2.0 * W9_63260) * k_63294) / 12.0)); f9710(Value(t145371), (8.6 - (1.4 * std::sin(((k_63294 / 12.0) * M_PI)))), Value(u_63292)); })}; invoke(t145369, NM(2), SITE(87591), t145370, uint32_t(1)); }); });
} }
(void)({ const Value t145372 = P15_63257; ({ const Value t145373[] = {listed({l_63293}), get(P15_63257, NM(190), SITE(87592)), Value(0.8)}; invoke(t145372, NM(210), SITE(87593), t145373, uint32_t(3)); }); });
if (xmas_63265) {
{ double k_63295 = 1.0;
for (; (k_63295 < 12.0); (k_63295 = (k_63295 + 1.0))) {
{
(void)({ const Value t145375 = P15_63257; ({ Arr* t145376 = array(4); spread(t145376, element(l_63293, k_63295)); t145376->push(Value(Jmax(1.2, ((0.3 * num(get(P15_63257, NM(302), SITE(87594)))) * (1.0 - u_63292))))); t145376->push(({ Value t145377 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t145377, Jmod(k_63295, 3.0)); })); t145376->push(Value(0.95)); const Value t145376r = invoke(t145375, NM(133), SITE(87595), t145376->a, uint32_t(t145376->n)); keep(t145376); t145376r; }); });
}
} }
}
}
}
if (less(get(get(K2_63254, NM(207), SITE(87596)), NM(630), SITE(87597)), Value((-12.0)), 1)) {
{ double e_63296 = 0.0;
for (; (e_63296 < 16.0); (e_63296 = (e_63296 + 1.0))) {
{
double u_63297 = f9709(Value(((6.4 * (1.0 - (e_63296 / 16.0))) + 0.1))); Value v_63298 = ({ const Value t145379[] = {K2_63254, Value(0.8), Value(0.3), ({ const Value t145380[] = {Value(e_63296), Value(4.0)}; call(G.hash_268, undefined, t145380, uint32_t(2)); })}; call(G.toFro_1164, undefined, t145379, uint32_t(4)); }); const Value t145383 = listOf(f9710(({ double t145382 = (((num(({ const Value t145381[] = {Value(e_63296), get(i_63255, NM(492), SITE(87598))}; call(G.hash_268, undefined, t145381, uint32_t(2)); })) - 0.5) * W9_63260) * 1.7); add(Value(t145382), get(v_63298, NM(7), SITE(87599))); }), 0.0, Value(u_63297))); Value x_63299 = element(t145383, 0.0); Value y_63300 = element(t145383, 1.0); double k_63301 = (1.0 - u_63297); const Value t145386 = listOf(listed({({ const Value t145384 = P15_63257; ({ const Value t145385[] = {x_63299}; invoke(t145384, NM(477), SITE(87600), t145385, uint32_t(1)); }); })})); Value X_63302 = element(t145386, 0.0); double h4_63303 = ((1.72 * k_63301) * num(get(P15_63257, NM(302), SITE(87601))));
for (Walk t145387(listed({Value((-1.0)), Value(1.0)})); t145387.next();) { Value q2_63304 = t145387.now();
{
(void)({ const Value t145388 = c2_63258; invoke(t145388, NM(119), SITE(87602), nullptr, uint32_t(0)); });
(void)({ const Value t145389 = c2_63258; ({ const Value t145390[] = {add(X_63302, Value(((num(q2_63304) * h4_63303) * 0.02))), Value((num(({ const Value t145391 = P15_63257; ({ const Value t145392[] = {y_63300}; invoke(t145391, NM(560), SITE(87603), t145392, uint32_t(1)); }); })) - (h4_63303 * 0.5)))}; invoke(t145389, NM(326), SITE(87604), t145390, uint32_t(2)); }); });
(void)({ const Value t145393 = c2_63258; ({ const Value t145394[] = {add(X_63302, Value(({ double t145396 = (num(q2_63304) * h4_63303); (t145396 * (0.05 + (0.05 * std::fabs(std::sin(({ double t145395 = (num(get(K2_63254, NM(502), SITE(87605))) * 2.6); (t145395 + e_63296); })))))); }))), ({ const Value t145397 = P15_63257; ({ const Value t145398[] = {y_63300}; invoke(t145397, NM(560), SITE(87606), t145398, uint32_t(1)); }); })}; invoke(t145393, NM(276), SITE(87607), t145394, uint32_t(2)); }); });
(void)({ const Value t145401 = ({ const Value t145399 = P15_63257; ({ const Value t145400[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t145399, NM(178), SITE(87608), t145400, uint32_t(1)); }); }); set(c2_63258, NM(289), t145401, SITE(87609)); t145401; });
(void)({ const double t145402 = Jmax(0.8, (h4_63303 * 0.085)); set(c2_63258, NM(290), Value(t145402), SITE(87610)); t145402; });
(void)({ const Value t145403 = c2_63258; invoke(t145403, NM(291), SITE(87611), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145404 = c2_63258; invoke(t145404, NM(119), SITE(87612), nullptr, uint32_t(0)); });
(void)({ const Value t145405 = c2_63258; ({ const Value t145406[] = {X_63302, Value((num(({ const Value t145407 = P15_63257; ({ const Value t145408[] = {y_63300}; invoke(t145407, NM(560), SITE(87613), t145408, uint32_t(1)); }); })) - (h4_63303 * 0.65))), Value((h4_63303 * 0.12)), Value((h4_63303 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t145405, NM(324), SITE(87614), t145406, uint32_t(7)); }); });
(void)({ const Value t145412 = ({ const Value t145409 = P15_63257; ({ const Value t145410[] = {({ Value t145411 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t145411, Jmod(e_63296, 5.0)); })}; invoke(t145409, NM(178), SITE(87615), t145410, uint32_t(1)); }); }); set(c2_63258, NM(27), t145412, SITE(87616)); t145412; });
(void)({ const Value t145413 = c2_63258; invoke(t145413, NM(204), SITE(87617), nullptr, uint32_t(0)); });
(void)({ const Value t145414 = c2_63258; invoke(t145414, NM(119), SITE(87618), nullptr, uint32_t(0)); });
(void)({ const Value t145415 = c2_63258; ({ const Value t145416[] = {X_63302, Value((num(({ const Value t145417 = P15_63257; ({ const Value t145418[] = {y_63300}; invoke(t145417, NM(560), SITE(87619), t145418, uint32_t(1)); }); })) - (h4_63303 * 0.92))), Value((h4_63303 * 0.085)), Value(0.0), Value(G.TAU8_1155)}; invoke(t145415, NM(275), SITE(87620), t145416, uint32_t(5)); }); });
(void)({ const Value t145421 = ({ const Value t145419 = P15_63257; ({ const Value t145420[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t145419, NM(178), SITE(87621), t145420, uint32_t(1)); }); }); set(c2_63258, NM(27), t145421, SITE(87622)); t145421; });
(void)({ const Value t145422 = c2_63258; invoke(t145422, NM(204), SITE(87623), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t145423[] = {K2_63254, i_63255, Value((num(get(i_63255, NM(493), SITE(87624))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(181), {TX(1074)})}), listed({Value((-1.0)), made(SHAPE(1530), {Value(1.0), Value((num(get(K2_63254, NM(502), SITE(87625))) * 5.0))})}), listed({Value(3.4), made(SHAPE(635), {TX(498)})}), listed({Value(6.0), made(SHAPE(272), {Value((-1.0))})})})}; call(G.people_1255, undefined, t145423, uint32_t(4)); });
(void)({ const Value t145424 = P15_63257; ({ const Value t145425[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t145424, NM(572), SITE(87626), t145425, uint32_t(5)); }); });
for (Walk t145426(listed({Value((-1.0)), Value(1.0)})); t145426.next();) { Value d_63305 = t145426.now();
{
double a2_63306 = (less(d_63305, Value(0.0), 0) ? ((-W9_63260) - 15.0) : W9_63260);
(void)({ double t145427 = (16.5 + (2.0 * num(d_63305))); double t145428 = double(i32(num(add(get(i_63255, NM(492), SITE(87627)), d_63305))) & i32(1023.0)); f572(P15_63257, a2_63306, 15.0, t145427, t145428, get(P15_63257, NM(302), SITE(87628)), Value(true)); });
(void)({ const Value t145429 = P15_63257; ({ const Value t145430[] = {Value((a2_63306 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t145431 = K2_63254; ({ const Value t145432[] = {({ const Value t145433 = K2_63254; ({ const Value t145434[] = {({ const Value t145435 = L5_63259; ({ const Value t145436[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t145435, NM(193), SITE(87629), t145436, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t145437 = L5_63259; ({ const Value t145438[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145437, NM(220), SITE(87630), t145438, uint32_t(4)); }); }))))}; invoke(t145433, NM(556), SITE(87631), t145434, uint32_t(3)); }); })}; invoke(t145431, NM(555), SITE(87632), t145432, uint32_t(1)); }); })}; invoke(t145429, NM(476), SITE(87633), t145430, uint32_t(5)); }); });
(void)({ const Value t145439 = P15_63257; ({ const Value t145440[] = {Value(a2_63306), Value(3.1), Value(15.0), Value(1.3), (less(d_63305, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t145439, NM(476), SITE(87634), t145440, uint32_t(5)); }); });
(void)({ const Value t145441 = P15_63257; ({ const Value t145442[] = {(less(d_63305, Value(0.0), 0) ? TX(11617) : TX(11618)), Value((a2_63306 + 7.5)), Value(3.34), Value(1.12)}; invoke(t145441, NM(39), SITE(87635), t145442, uint32_t(4)); }); });
}
}
return undefined;
}
// function 42160
Value w9753(const Call& c) { (void)c;      
return Value(5.9);
}
// function 42476
Value w9809(const Call& c) { (void)c;   const Value x_63659 = c.fn->held_()[0];  Value y_63660 = c[0]; Value n3_63661 = c[1]; 
return listed({listed({listed({x_63659, y_63660}), listed({add(x_63659, Value(0.9)), add(y_63660, Value(0.03))})}), listed({listed({add(x_63659, Value((truthy(double(i32(num(n3_63661)) & i32(1.0))) ? 0.32 : 0.58))), y_63660}), listed({add(x_63659, Value((truthy(double(i32(num(n3_63661)) & i32(1.0))) ? 0.34 : 0.56))), add(y_63660, Value(0.42))})})});
}
// at19 42536
Value f9820(Value X_63705, double z_63706, double k_63707, Value K2_63689) { 
return listed({({ const Value t146628 = K2_63689; ({ const Value t146629[] = {X_63705, Value(z_63706)}; invoke(t146628, NM(592), SITE(88399), t146629, uint32_t(2)); }); }), add(({ const Value t146630 = K2_63689; ({ const Value t146631[] = {({ const Value t146632 = get(K2_63689, NM(104), SITE(88400)); ({ const Value t146633[] = {X_63705, Value(z_63706)}; invoke(t146632, NM(81), SITE(88401), t146633, uint32_t(2)); }); }), Value(z_63706)}; invoke(t146630, NM(593), SITE(88402), t146631, uint32_t(2)); }); }), Value(k_63707))});
}
// high4 43401
double f9895(double u_64139, Value i_64131) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_64139)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t147681[] = {get(i_64131, NM(492), SITE(89135)), Value(4.0), Value((u_64139 * 5.0))}; call(G.noise_269, undefined, t147681, uint32_t(3)); }))) * (1.0 - (u_64139 * u_64139))));
}
// snowpoles 44238
Value w9937(const Call& c) { (void)c;     Value K2_64467 = c[0]; Value q2_64468 = c[1]; Value T6_64469 = c[2]; 
const Value t148877 = K2_64467; needObject(t148877); Value c2_64470 = get(t148877, NM(186), SITE(90056)); const Value t148878 = T6_64469; needObject(t148878); Value m3_64471 = get(t148878, NM(302), SITE(90057));
{ double j_64472 = 0.0;
for (; (j_64472 < 12.0); (j_64472 = (j_64472 + 1.0))) {
{
const Value t148883 = listOf(({ const Value t148880 = T6_64469; ({ const Value t148881[] = {({ Value t148882 = get(q2_64468, NM(103), SITE(90058)); add(t148882, Value(((j_64472 - 6.0) * 12.0))); })}; invoke(t148880, NM(81), SITE(90059), t148881, uint32_t(1)); }); })); Value x_64473 = element(t148883, 0.0); Value y_64474 = element(t148883, 1.0);
(void)({ const double t148884 = Jmax(1.2, (0.09 * num(m3_64471))); set(c2_64470, NM(290), Value(t148884), SITE(90060)); t148884; });
{ double e_64475 = 0.0;
for (; (e_64475 < 5.0); (e_64475 = (e_64475 + 1.0))) {
{
(void)({ const Value t148888 = ({ const Value t148886 = T6_64469; ({ const Value t148887[] = {(truthy(double(i32(e_64475) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t148886, NM(204), SITE(90061), t148887, uint32_t(1)); }); }); set(c2_64470, NM(289), t148888, SITE(90062)); t148888; });
(void)({ const Value t148889 = c2_64470; invoke(t148889, NM(119), SITE(90063), nullptr, uint32_t(0)); });
(void)({ const Value t148890 = c2_64470; ({ const Value t148891[] = {x_64473, Value((num(y_64474) - ((e_64475 * 0.6) * num(m3_64471))))}; invoke(t148890, NM(326), SITE(90064), t148891, uint32_t(2)); }); });
(void)({ const Value t148892 = c2_64470; ({ const Value t148893[] = {x_64473, Value((num(y_64474) - (((e_64475 + 1.0) * 0.6) * num(m3_64471))))}; invoke(t148892, NM(276), SITE(90065), t148893, uint32_t(2)); }); });
(void)({ const Value t148894 = c2_64470; invoke(t148894, NM(291), SITE(90066), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// race 44301
Value w9942(const Call& c) { (void)c;     Value K2_64507 = c[0]; Value q2_64508 = c[1]; Value T6_64509 = c[2]; 
{ double j_64510 = 0.0;
for (; (j_64510 < 9.0); (j_64510 = (j_64510 + 1.0))) {
(void)({ const Value t148996 = K2_64507; ({ const Value t148997[] = {({ Value t148998 = get(q2_64508, NM(103), SITE(90156)); add(t148998, Value(((j_64510 - 4.0) * 1.5))); }), get(q2_64508, NM(493), SITE(90157)), ({ Obj* t148999 = object(4); copyInto(t148999, ({ const Value t149000 = K2_64507; ({ const Value t149001[] = {({ Value t149002 = get(q2_64508, NM(495), SITE(90158)); add(t149002, Value(j_64510)); })}; invoke(t149000, NM(631), SITE(90159), t149001, uint32_t(1)); }); })); t148999->put(NM(361), ((Jmod(({ double t149008 = ({ Value t149005 = get(K2_64507, NM(502), SITE(90160)); (num(t149005) * (1.0 + (0.6 * num(({ const Value t149003 = T6_64509; ({ const Value t149004[] = {Value((40.0 + j_64510))}; invoke(t149003, NM(61), SITE(90161), t149004, uint32_t(1)); }); }))))); }); (t149008 + (9.0 * num(({ const Value t149006 = T6_64509; ({ const Value t149007[] = {Value((50.0 + j_64510))}; invoke(t149006, NM(61), SITE(90162), t149007, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(1413) : TX(500))); t148999->put(NM(370), Value((truthy(double(i32(j_64510) & i32(1.0))) ? 1.0 : (-1.0)))); t148999->put(NM(152), Value(((Jmod(j_64510, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t148999}; })}; invoke(t148996, NM(505), SITE(90163), t148997, uint32_t(3)); }); });
} }
(void)({ Value t149010 = ({ Value t149009 = get(T6_64509, NM(7), SITE(90164)); add(t149009, Value((7.0 * num(get(T6_64509, NM(302), SITE(90165)))))); }); Value t149011 = get(T6_64509, NM(8), SITE(90166)); f582(K2_64507, t149010, t149011, get(T6_64509, NM(302), SITE(90167)), 3.0, Value(1.0)); });
(void)({ double t149013 = ({ Value t149012 = get(T6_64509, NM(7), SITE(90168)); (num(t149012) - (8.0 * num(get(T6_64509, NM(302), SITE(90169))))); }); Value t149014 = get(T6_64509, NM(8), SITE(90170)); f582(K2_64507, Value(t149013), t149014, get(T6_64509, NM(302), SITE(90171)), 3.0, Value(2.0)); });
return undefined;
}
// function 44641
Value w9952(const Call& c) { (void)c;   const Value a2_64554 = c.fn->held_()[0];  const Value t149194 = listOf(c[0]); Value x_64568 = element(t149194, 0.0); Value b_64569 = element(t149194, 1.0); 
return listed({add(a2_64554, Value(((num(x_64568) - num(a2_64554)) * 0.35))), b_64569});
}
// function 45090
Value w9980(const Call& c) { (void)c;     Value e_64846 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_64846)}), listed({Value(12.8), add(Value(12.8), e_64846)})});
}
// function 45750
Value w10022(const Call& c) { (void)c;     Value p_65221 = c[0]; Value q2_65222 = c[1]; 
return Value(({ Value t151182 = element(q2_65222, 1.0); (num(t151182) - num(element(p_65221, 1.0))); }));
}
// taken 51286
Value w10390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66788 = c[0]; 
return Value((!!truthy(({ Value t154748; t154748 = ({ const Value t154749 = get(self, NM(2201), SITE(93805)); if (t154749.none()) goto L154747; get(t154749, NM(117), SITE(93806)); }); L154747: t154748; })) && (std::fabs((num(s2_66788) - num(get(get(self, NM(2201), SITE(93807)), NM(103), SITE(93808))))) < 48.0)));
}
// same 51800
Value w10445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67082 = c[0]; Value b_67083 = c[1]; Value limit_67084 = c[2]; 
{ Value x_67085 = a2_67082;
for (; less(x_67085, b_67083, 0); (void)(x_67085 = add(x_67085, Value(40.0)))) {
if (!equal(get(({ const Value t155564 = get(get(self, NM(790), SITE(94683)), NM(474), SITE(94684)); ({ const Value t155565[] = {x_67085}; invoke(t155564, NM(81), SITE(94685), t155565, uint32_t(1)); }); }), NM(733), SITE(94686)), limit_67084)) {
return Value(false);
}
} }
return Value(true);
}
// function 52622
Value w10523(const Call& c) { (void)c;   const Value z0_67514 = c.fn->held_()[0]; const Value to2_67517 = c.fn->held_()[1]; const Value h4_67513 = c.fn->held_()[2];  Value e_67520 = c[0]; 
return Value((({ Value t156573 = get(e_67520, NM(129), SITE(95687)); less(t156573, Value((Jmin(num(z0_67514), num(to2_67517)) - num(h4_67513))), 1); }) && ({ Value t156574 = get(e_67520, NM(60), SITE(95688)); less(t156574, add(Value(Jmax(num(z0_67514), num(to2_67517))), h4_67513), 0); })));
}
// function 52649
Value w10530(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value q2_67536 = c.fn->held_()[0]; const Value e_67533 = c.fn->held_()[1]; const Value m3_67540 = c.fn->held_()[2]; const Value W9_67528 = c.fn->held_()[3]; const Value h4_67537 = c.fn->held_()[4]; const Value L5_67538 = c.fn->held_()[5]; const Value o_67525 = c.fn->held_()[6];   
return ({ const Value t156630 = ({ const Value t156626 = ({ const Value t156620 = self; ({ const Value t156621[] = {q2_67536, get(e_67533, NM(1237), SITE(95726)), ({ const Value t156622[] = {Value(1.85)}; call(m3_67540, undefined, t156622, uint32_t(1)); }), W9_67528, f10529(Value(1.85), L5_67538, o_67525, m3_67540, e_67533, W9_67528)}; invoke(t156620, NM(208), SITE(95727), t156621, uint32_t(5)); }); }); truthy(t156626) ? t156626 : ({ const Value t156623 = self; ({ const Value t156624[] = {q2_67536, get(e_67533, NM(1237), SITE(95728)), ({ const Value t156625[] = {Value(1.6)}; call(m3_67540, undefined, t156625, uint32_t(1)); }), W9_67528, f10529(h4_67537, L5_67538, o_67525, m3_67540, e_67533, W9_67528)}; invoke(t156623, NM(86), SITE(95729), t156624, uint32_t(5)); }); }); }); truthy(t156630) ? t156630 : ({ const Value t156627 = self; ({ const Value t156628[] = {q2_67536, get(e_67533, NM(1237), SITE(95730)), ({ const Value t156629[] = {h4_67537}; call(m3_67540, undefined, t156629, uint32_t(1)); }), W9_67528, f10529(h4_67537, L5_67538, o_67525, m3_67540, e_67533, W9_67528)}; invoke(t156627, NM(86), SITE(95731), t156628, uint32_t(5)); }); }); });
}
// third 54967
Value w10707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68572 = c[0]; Value v_68573 = c[1]; 
bool over25_68574 = less(get(self, NM(143), SITE(99249)), Value(1.6), 1);
bool slow5_68575 = false; bool block8_68576 = false;
for (Walk t159799(get(self, NM(117), SITE(99250))); t159799.next();) { Value q2_68577 = t159799.now();
{
if (truthy(({ const bool t159800 = less(get(q2_68577, NM(370), SITE(99251)), Value(0.0), 0); t159800 ? Value(t159800) : get(q2_68577, NM(780), SITE(99252)); }))) {
continue;
}
double d_68578 = (num(get(q2_68577, NM(103), SITE(99253))) - num(s2_68572)); double g_68579 = (std::fabs(d_68578) - (num(({ Value t159801 = get(q2_68577, NM(85), SITE(99254)); add(t159801, get(self, NM(85), SITE(99255))); })) / 2.0)); double dv3_68580 = ((d_68578 > 0.0) ? (num(v_68573) - num(get(q2_68577, NM(296), SITE(99256)))) : (num(get(q2_68577, NM(296), SITE(99257))) - num(v_68573)));
if (((less(get(q2_68577, NM(81), SITE(99258)), Value(0.5), 1) && less(get(q2_68577, NM(81), SITE(99259)), Value(1.5), 0)) || equal(get(q2_68577, NM(776), SITE(99260)), Value(1.0)))) {
{
if (((((d_68578 > 0.0) && (dv3_68580 > 0.4)) && (g_68579 < Jmax(13.0, (dv3_68580 * 2.8)))) || (less(get(self, NM(143), SITE(99261)), Value(1.2), 1) && (g_68579 < (3.0 + ((d_68578 < 0.0) ? (0.06 * num(v_68573)) : 0.0)))))) {
(void)(slow5_68575 = true);
}
}
}
if ((less(get(q2_68577, NM(81), SITE(99262)), Value(1.45), 1) || equal(get(q2_68577, NM(776), SITE(99263)), Value(2.0)))) {
{
if ((over25_68574 ? (((d_68578 > 0.0) && (dv3_68580 > 0.0)) && ((g_68579 / dv3_68580) < 1.2)) : ((g_68579 < 2.5) || ((dv3_68580 > 0.0) && ((g_68579 / dv3_68580) < ((d_68578 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block8_68576 = true);
}
}
}
}
}
return Value(((slow5_68575 && !block8_68576) ? 2.0 : 1.0));
}
// function 56158
Value w10781(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_68966 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(4), SITE(100701)), NM(482), SITE(100702)))) {
return Value(array());
}
Value l_68967 = ({ const Value t161083 = self; ({ const Value t161084[] = {j_68966}; invoke(t161083, NM(222), SITE(100703), t161084, uint32_t(1)); }); });
for (Walk t161085(l_68967); t161085.next();) { Value m3_68968 = t161085.now();
for (Walk t161086(get(m3_68968, NM(124), SITE(100704))); t161086.next();) { Value p_68969 = t161086.now();
{
Value q2_68970 = ({ const Value t161087 = get(self, NM(4), SITE(100705)); ({ const Value t161088[] = {element(p_68969, 0.0)}; invoke(t161087, NM(497), SITE(100706), t161088, uint32_t(1)); }); });
(void)({ const Value t161094 = ({ const Value t161089[] = {element(p_68969, 1.0), Value((({ Value t161091 = ({ const Value t161090[] = {q2_68970}; call(G.nearOf_298, undefined, t161090, uint32_t(1)); }); (num(t161091) - G.OURS_289); }) - 0.05)), Value((({ Value t161093 = ({ const Value t161092[] = {q2_68970}; call(G.farOf_299, undefined, t161092, uint32_t(1)); }); (num(t161093) - G.OURS_289); }) + 0.05))}; call(G.clamp4_264, undefined, t161089, uint32_t(3)); }); put(p_68969, Value(1.0), t161094); t161094; });
}
}
}
return l_68967;
}
// call 56556
Value w10865(const Call& c) { Globals& G = *now_; (void)c;     Value t_69419 = c[0]; 
return made(SHAPE(1698), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t161899[] = {Value(0.0), ({ const Value t161900[] = {Value((num(t_69419) * 1.3))}; call(G.sin3_1842, undefined, t161900, uint32_t(1)); })}; call(G.max3_1845, undefined, t161899, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t161901[] = {Value((num(t_69419) * 0.6))}; call(G.sin3_1842, undefined, t161901, uint32_t(1)); })))), Value(0.03)});
}
// doze 56625
Value w10894(const Call& c) { Globals& G = *now_; (void)c;     Value t_69462 = c[0]; 
return made(SHAPE(1704), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t161973[] = {Value((num(t_69462) * 1.3))}; call(G.sin3_1842, undefined, t161973, uint32_t(1)); })))))});
}
// blend3 57700
Value w10990(const Call& c) { Globals& G = *now_; (void)c;     Value a2_69582 = c[0]; Value b_69583 = c[1]; Value k_69584 = c[2]; 
Value l_69585 = ({ const Value t162189 = G.MIX_1877; ({ const Value t162190[] = {a2_69582}; invoke(t162189, NM(75), SITE(100999), t162190, uint32_t(1)); }); });
if (!truthy(l_69585)) {
{
if (less(get(G.MIX_1877, NM(111), SITE(101000)), Value(500.0), 1)) {
(void)({ const Value t162191 = G.MIX_1877; invoke(t162191, NM(530), SITE(101001), nullptr, uint32_t(0)); });
}
(void)({ const Value t162192 = G.MIX_1877; ({ const Value t162193[] = {a2_69582, (l_69585 = construct(global(NM(679), SITE(101002)), nullptr, uint32_t(0)))}; invoke(t162192, NM(76), SITE(101003), t162193, uint32_t(2)); }); });
}
}
Value e_69586 = add(b_69583, Value(double(i32((num(k_69584) * 1000.0)) | i32(0.0)))); Value r4_69587 = ({ const Value t162194 = l_69585; ({ const Value t162195[] = {e_69586}; invoke(t162194, NM(75), SITE(101004), t162195, uint32_t(1)); }); });
if (truthy(r4_69587)) {
return r4_69587;
}
Value p_69588 = ({ const Value t162196[] = {a2_69582}; call(G.rgb6_1876, undefined, t162196, uint32_t(1)); }); Value q2_69589 = ({ const Value t162197[] = {b_69583}; call(G.rgb6_1876, undefined, t162197, uint32_t(1)); }); Value s2_69590 = glue({TX(470), ({ const Value t162200 = ({ const Value t162198 = p_69588; ({ const Value t162199[] = {Value(function(w10991, "", 2, {q2_69589, k_69584}, 2))}; invoke(t162198, NM(16), SITE(101005), t162199, uint32_t(1)); }); }); invoke(t162200, NM(17), SITE(101006), nullptr, uint32_t(0)); }), TX(22)});
if (less(get(l_69585, NM(111), SITE(101007)), Value(90.0), 1)) {
(void)({ const Value t162201 = l_69585; invoke(t162201, NM(530), SITE(101008), nullptr, uint32_t(0)); });
}
(void)({ const Value t162202 = l_69585; ({ const Value t162203[] = {e_69586, s2_69590}; invoke(t162202, NM(76), SITE(101009), t162203, uint32_t(2)); }); });
return s2_69590;
}
// dome 60407
Value w11035(const Call& c) { (void)c;     Value s2_69798 = c[0]; 
Value n3_69799 = ({ const Value t162533 = ({ const Value t162532 = ({ const Value t162530 = s2_69798; ({ const Value t162531[] = {regex(TX(7211), "g")}; invoke(t162530, NM(309), SITE(101157), t162531, uint32_t(1)); }); }); truthy(t162532) ? t162532 : Value(array()); }); ({ const Value t162534[] = {global(NM(305), SITE(101158))}; invoke(t162533, NM(16), SITE(101159), t162534, uint32_t(1)); }); }); Value l_69800 = Value(array());
{ double i_69805 = 0.0;
for (; ({ double t162536 = (i_69805 + 1.0); less(Value(t162536), lengthOf(n3_69799, SITE(101160)), 0); }); (void)(i_69805 = (i_69805 + 2.0))) {
if (less(element(n3_69799, (i_69805 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t162537 = l_69800; ({ const Value t162538[] = {listed({element(n3_69799, i_69805), element(n3_69799, (i_69805 + 1.0))})}; invoke(t162537, NM(2), SITE(101161), t162538, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_69800, SITE(101162)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_69801 = ({ const Value t162539 = l_69800; ({ const Value t162540[] = {Value(function(w11036, "", 1, {}, 2))}; invoke(t162539, NM(16), SITE(101163), t162540, uint32_t(1)); }); }); Value b_69802 = ({ const Value t162541 = l_69800; ({ const Value t162542[] = {Value(function(w11037, "", 1, {}, 2))}; invoke(t162541, NM(16), SITE(101164), t162542, uint32_t(1)); }); }); double X_69803 = (num(({ Value t162547 = ({ const Value t162543 = global(NM(14), SITE(101165)); ({ Arr* t162544 = array(1); spread(t162544, a2_69801); const Value t162544r = invoke(t162543, NM(134), SITE(101166), t162544->a, uint32_t(t162544->n)); keep(t162544); t162544r; }); }); add(t162547, ({ const Value t162545 = global(NM(14), SITE(101167)); ({ Arr* t162546 = array(1); spread(t162546, a2_69801); const Value t162546r = invoke(t162545, NM(130), SITE(101168), t162546->a, uint32_t(t162546->n)); keep(t162546); t162546r; }); })); })) / 2.0); double Y_69804 = (num(({ Value t162552 = ({ const Value t162548 = global(NM(14), SITE(101169)); ({ Arr* t162549 = array(1); spread(t162549, b_69802); const Value t162549r = invoke(t162548, NM(134), SITE(101170), t162549->a, uint32_t(t162549->n)); keep(t162549); t162549r; }); }); add(t162552, ({ const Value t162550 = global(NM(14), SITE(101171)); ({ Arr* t162551 = array(1); spread(t162551, b_69802); const Value t162551r = invoke(t162550, NM(130), SITE(101172), t162551->a, uint32_t(t162551->n)); keep(t162551); t162551r; }); })); })) / 2.0);
return listed({Value(X_69803), Value(Y_69804), Value(((num(({ const Value t162553 = global(NM(14), SITE(101173)); ({ Arr* t162554 = array(1); spread(t162554, ({ const Value t162555 = l_69800; ({ const Value t162556[] = {Value(function(w11038, "", 1, {Value(X_69803), Value(Y_69804)}, 2))}; invoke(t162555, NM(16), SITE(101174), t162556, uint32_t(1)); }); })); const Value t162554r = invoke(t162553, NM(130), SITE(101175), t162554->a, uint32_t(t162554->n)); keep(t162554); t162554r; }); })) * 0.9) + 0.012))});
}
// q 61312
Value w11134(const Call& c) { Globals& G = *now_; (void)c;     Value l_70186 = c[0]; Value a2_70187 = restArgs(c, 1); 
return element(l_70186, std::floor(({ Value t163330 = ({ Arr* t163329 = array(1); spread(t163329, a2_70187); const Value t163329r = call(G.hash_268, undefined, t163329->a, uint32_t(t163329->n)); keep(t163329); t163329r; }); (num(t163330) * num(lengthOf(l_70186, SITE(101746)))); })));
}
// locked 61411
Value w11149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(1083), SITE(101795)), NM(1126), SITE(101796))) ? ({ const Value t163398 = ({ const Value t163397 = get(self, NM(1083), SITE(101792)); invoke(t163397, NM(292), SITE(101793), nullptr, uint32_t(0)); }); ({ const Value t163399[] = {Value(function(w11150, "", 1, {}, 2))}; invoke(t163398, NM(70), SITE(101794), t163399, uint32_t(1)); }); }) : Value(array()));
}
// function 61997
Value w11187(const Call& c) { (void)c;   const Value k_70368 = c.fn->held_()[0];  Value v_70369 = c[0]; 
return Value((num(v_70369) * num(k_70368)));
}
// function 62060
Value w11193(const Call& c) { (void)c;   const Value B14_70376 = c.fn->held_()[0]; const Value x_70398 = c.fn->held_()[1]; const double w_70392 = num(c.fn->held_()[2]); const Value P15_70378 = c.fn->held_()[3]; const double t_70393 = num(c.fn->held_()[4]); const Value n3_70400 = c.fn->held_()[5];  Value c2_70409 = c[0]; Value e_70410 = c[1]; 
return ({ double t164109 = (num(e_70410) * 0.6); f11192(t164109, ((num(e_70410) * 0.6) + 0.6), 6.05, 7.25, c2_70409, B14_70376, x_70398, w_70392, P15_70378, t_70393, n3_70400); });
}
// function 62184
Value w11203(const Call& c) { (void)c;     Value v_70489 = c[0]; 
return Value((num(v_70489) * 0.86));
}
// function 63598
Value w11303(const Call& c) { (void)c;   const Value S44_70920 = c.fn->held_()[0]; const Value s2_70922 = c.fn->held_()[1]; const double gap3_70927 = num(c.fn->held_()[2]); const Value v_70926 = c.fn->held_()[3];  Value c2_70933 = c[0]; Value i_70934 = c[1]; 
return ({ const Value t165867 = c2_70933; ({ const Value t165868[] = {Value(({ Value t165869 = get(S44_70920, NM(7), SITE(103666)); (num(t165869) - ((num(s2_70922) * num(i_70934)) * gap3_70927)); })), get(c2_70933, NM(493), SITE(103667)), made(SHAPE(270), {v_70926})}; invoke(t165867, NM(1127), SITE(103668), t165868, uint32_t(3)); }); });
}
// function 68433
Value w11420(const Call& c) { (void)c;   const Value S44_71253 = c.fn->held_()[0]; const Value n3_71257 = c.fn->held_()[1]; const bool walks2_71256 = truthy(c.fn->held_()[2]);  Value b_71265 = c[0]; Value i_71266 = c[1]; 
return ({ const Value t167951 = Value(function(w11421, "", 0, {S44_71253, i_71266, n3_71257, Value(walks2_71256), b_71265}, 0)); call(t167951, undefined, nullptr, uint32_t(0)); });
}
// L4 69152
Value w11459(const Call& c) { (void)c;     Value r4_71361 = c[0]; Value f3_71362 = c[1]; Value H7_71363 = c[2]; Value T6_71364 = c[3]; Value t168593 = c[4]; if (t168593.undef()) t168593 = Value(0.08); Value g_71365 = t168593; 
return listed({listed({Value((num(r4_71361) - num(g_71365))), H7_71363, T6_71364}), listed({r4_71361, H7_71363, T6_71364}), listed({Value((num(f3_71362) - num(g_71365))), H7_71363, T6_71364}), listed({f3_71362, H7_71363, T6_71364})});
}
// slide 69839
static Sleeper g11506(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_71554 = c[0]; Value x_71555 = c[1]; Value t169180 = c[2]; if (t169180.undef()) t169180 = Value(1.2); Value v_71556 = t169180; Value t169181 = c[3]; if (t169181.undef()) t169181 = Value(false); Value back6_71557 = t169181; 
double d_71558 = (less(x_71555, get(a2_71554, NM(7), SITE(106114)), 1) ? 1.0 : (-1.0));
if (!truthy(back6_71557)) {
(void)({ const double t169182 = d_71558; set(a2_71554, NM(370), Value(t169182), SITE(106115)); t169182; });
}
while ((((num(x_71555) - num(get(a2_71554, NM(7), SITE(106116)))) * d_71558) > 0.01)) {
{
(void)({ const Value t169183 = a2_71554; const Value t169185 = get(t169183, NM(7), SITE(106117)); const Value t169186 = add(t169185, Value((d_71558 * ({ double t169187 = (num(v_71556) * num((co_await Rest{undefined}))); Jmin(t169187, ((num(x_71555) - num(get(a2_71554, NM(7), SITE(106118)))) * d_71558)); })))); set(t169183, NM(7), t169186, SITE(106119)); t169186; });
(void)({ const Value t169188 = get(a2_71554, NM(7), SITE(106120)); set(a2_71554, NM(374), t169188, SITE(106121)); t169188; });
}
}
co_return undefined;
}
Value w11506(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11506(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// before 70212
Value w11563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_71705 = ({ const Value t169751 = self; ({ const Value t169752[] = {Value(0.0), G.CALM2_2205}; invoke(t169751, NM(1128), SITE(106685), t169752, uint32_t(2)); }); });
if (!truthy(p_71705)) {
return undefined;
}
Value S44_71706 = ({ const Value t169753 = self; ({ const Value t169754[] = {p_71705, get(p_71705, NM(1044), SITE(106686))}; invoke(t169753, NM(1103), SITE(106687), t169754, uint32_t(2)); }); }); double T6_71707 = (6.0 + (40.0 * num(({ const Value t169755 = self; invoke(t169755, NM(1383), SITE(106688), nullptr, uint32_t(0)); }))));
{ try {
{ double t_71708 = 0.0;
for (; truthy(({ const bool t169760 = (t_71708 < T6_71707); !t169760 ? Value(t169760) : ({ const Value t169758 = get(self, NM(3145), SITE(106689)); ({ const Value t169759[] = {S44_71706}; invoke(t169758, NM(443), SITE(106690), t169759, uint32_t(1)); }); }); })); (void)(t_71708 = (t_71708 + 0.1))) {
{
(void)({ const Value t169761 = self; const Value t169763 = get(t169761, NM(174), SITE(106691)); const Value t169764 = add(t169763, Value(0.1)); set(t169761, NM(174), t169764, SITE(106692)); t169764; });
if (!truthy(({ const Value t169765 = S44_71706; ({ const Value t169766[] = {Value(0.1)}; invoke(t169765, NM(681), SITE(106693), t169766, uint32_t(1)); }); }))) {
(void)({ const Value t169767 = self; ({ const Value t169768[] = {S44_71706}; invoke(t169767, NM(101), SITE(106694), t169768, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t169756) { (void)t169756; Value e_71709 = t169756.v;
(void)({ const Value t169769 = self; ({ const Value t169770[] = {S44_71706}; invoke(t169769, NM(101), SITE(106695), t169770, uint32_t(1)); }); });
if (truthy(get(self, NM(3146), SITE(106696)))) {
throw Thrown{({ const Value t169771 = global(NM(50), SITE(106697)); ({ const Value t169772[] = {e_71709, made(SHAPE(1794), {get(p_71705, NM(80), SITE(106698))})}; invoke(t169771, NM(55), SITE(106699), t169772, uint32_t(2)); }); })};
}
} }
(void)({ const double t169773 = 0.0; set(get(self, NM(143), SITE(106700)), NM(82), Value(t169773), SITE(106701)); t169773; });
return undefined;
}
// cap 70227
Value w11564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M7_71710 = get(self, NM(2281), SITE(106702));
return (!truthy(M7_71710) ? Value(1.0) : (truthy(get(M7_71710, NM(989), SITE(106704))) ? Value(1.0) : get(M7_71710, NM(3), SITE(106703))));
}
// pieces 72342
Value w11756(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_72779 = c[0]; 
Value out10_72780 = Value(array());
for (Walk t172035(({ const Value t172036 = get(self, NM(1015), SITE(108411)); invoke(t172036, NM(1411), SITE(108412), nullptr, uint32_t(0)); })); t172035.next();) { Value g_72781 = t172035.now();
{
double X_72782 = ({ Value t172037 = get(g_72781, NM(103), SITE(108413)); (num(t172037) - G.SIGN2_2240); });
if ((std::fabs((X_72782 - num(get(K2_72779, NM(103), SITE(108414))))) < 80.0)) {
(void)({ const Value t172038 = out10_72780; ({ const Value t172039[] = {listed({Value(36.9), Value(function(w11757, "", 0, {K2_72779, Value(X_72782), g_72781}, 2))})}; invoke(t172038, NM(2), SITE(108415), t172039, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t172040 = get(g_72781, NM(103), SITE(108416)); (num(t172040) - num(get(K2_72779, NM(103), SITE(108417)))); })) > 90.0)) {
continue;
}
const Value t172041 = g_72781; needObject(t172041); Value T6_72783 = get(t172041, NM(1195), SITE(108418));
for (Walk t172042(get(g_72781, NM(117), SITE(108419))); t172042.next();) { Value q2_72785 = t172042.now();
{
Value p_72786 = f1945(g_72781, q2_72785, K2_72779);
if (truthy(p_72786)) {
(void)({ const Value t172043 = out10_72780; ({ const Value t172044[] = {listed({get(q2_72785, NM(493), SITE(108420)), Value(function(w11758, "", 0, {K2_72779, p_72786, q2_72785}, 2))})}; invoke(t172043, NM(2), SITE(108421), t172044, uint32_t(1)); }); });
}
}
}
double up6_72784 = (truthy(get(g_72781, NM(1778), SITE(108425))) ? (1.0 - num(({ const Value t172045 = get(K2_72779, NM(207), SITE(108422)); ({ const Value t172046[] = {({ const Value t172047[] = {Value(double(i32(num(get(g_72781, NM(103), SITE(108423)))) | i32(0.0))), Value(771.0)}; call(G.hash_268, undefined, t172047, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t172045, NM(220), SITE(108424), t172046, uint32_t(4)); }); }))) : 0.0);
if ((up6_72784 > 0.01)) {
{
Value m3_72787 = get(g_72781, NM(1778), SITE(108426));
(void)({ const Value t172048 = out10_72780; ({ const Value t172049[] = {listed({get(m3_72787, NM(493), SITE(108427)), Value(function(w11759, "", 0, {K2_72779, Value(up6_72784), m3_72787}, 2))})}; invoke(t172048, NM(2), SITE(108428), t172049, uint32_t(1)); }); });
}
}
}
}
return out10_72780;
}
// function 73274
Value w11893(const Call& c) { Globals& G = *now_; (void)c;   const double ca_73360 = num(c.fn->held_()[0]); const double sa_73361 = num(c.fn->held_()[1]); const Value s0_73362 = c.fn->held_()[2]; const Value s1_73363 = c.fn->held_()[3]; const Value ph_73356 = c.fn->held_()[4]; const Value torn_73364 = c.fn->held_()[5]; const Value p_73358 = c.fn->held_()[6]; const Value gap3_73365 = c.fn->held_()[7];  Value U2_73366 = c[0]; Value Z7_73367 = c[1]; Value lod_73368 = c[2]; 
double x_73369 = ({ double t172831 = (num(U2_73366) * ca_73360); (t172831 + (num(Z7_73367) * sa_73361)); }); double y_73370 = ({ double t172832 = ((-num(U2_73366)) * sa_73361); (t172832 + (num(Z7_73367) * ca_73360)); }); Value m3_73371 = ({ const Value t172833[] = {add(Value((x_73369 * 0.05)), s0_73362), ({ Value t172834 = add(Value((y_73370 * 0.05)), s1_73363); add(t172834, Value((num(ph_73356) * 0.005))); })}; call(G.fb_2264, undefined, t172833, uint32_t(2)); }); double w_73372 = (0.1 * num(m3_73371)); Value n3_73373 = ({ const Value t172835[] = {add(add(Value(((x_73369 * 0.125) * num(torn_73364))), s1_73363), Value(w_73372)), Value(((y_73370 * 0.135) + w_73372))}; call(G.fb_2264, undefined, t172835, uint32_t(2)); }); Value g_73374 = ({ const Value t172836[] = {({ Value t172837 = add(add(Value((x_73369 * 0.15)), s0_73362), Value((0.5 * w_73372))); add(t172837, Value((0.06 * num(n3_73373)))); }), ({ Value t172838 = add(Value((y_73370 * 0.17)), s1_73363); add(t172838, Value((0.06 * num(n3_73373)))); })}; call(G.wo_2265, undefined, t172836, uint32_t(2)); }); Value g2_73375 = ({ const Value t172839[] = {({ Value t172840 = add(Value((x_73369 * 0.36)), s1_73363); add(t172840, Value((0.05 * num(n3_73373)))); }), ({ Value t172841 = add(Value((y_73370 * 0.4)), s0_73362); add(t172841, Value((0.05 * num(n3_73373)))); })}; call(G.wo_2265, undefined, t172839, uint32_t(2)); }); Value f3_73376 = ({ const Value t172842[] = {Value(((x_73369 * 0.44) + (0.12 * num(n3_73373)))), add(Value((y_73370 * 0.52)), s0_73362)}; call(G.fb_2264, undefined, t172842, uint32_t(2)); }); Value e_73377 = ({ const Value t172843[] = {add(Value((x_73369 * 1.25)), s1_73363), Value((y_73370 * 1.5))}; call(G.fb_2264, undefined, t172843, uint32_t(2)); }); double d_73378 = ({ double t172852 = ({ double t172850 = ({ double t172844 = (truthy(get(p_73358, NM(417), SITE(108481))) ? 0.66 : 0.56); (t172844 + (1.15 * num(m3_73371))); }); (t172850 + ({ double t172849 = ({ double t172847 = ({ double t172845 = (0.66 * num(n3_73373)); (t172845 + (0.72 * (num(g_73374) - 0.52))); }); (t172847 + ({ double t172846 = (0.26 * num(lod_73368)); (t172846 * (num(g2_73375) - 0.5)); })); }); (t172849 * num(({ const Value t172848[] = {Value(0.45), Value(1.0), lod_73368}; call(G.mix3_265, undefined, t172848, uint32_t(3)); }))); })); }); (t172852 + ((({ double t172851 = (0.22 * num(f3_73376)); (t172851 + ((0.09 * num(e_73377)) * num(lod_73368))); }) * num(lod_73368)) * num(lod_73368))); });
Value k_73379 = Value(1.0);
if (truthy(get(p_73358, NM(417), SITE(108482)))) {
{
double t_73380 = (1.0 / num(Z7_73367));
(void)(k_73379 = ({ const Value t172853[] = {Value(({ double t172858 = ({ double t172856 = ({ double t172855 = (t_73380 - num(get(p_73358, NM(417), SITE(108483)))); (t172855 - (0.06 * num(({ const Value t172854[] = {Value((((num(U2_73366) * t_73380) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_2264, undefined, t172854, uint32_t(2)); })))); }); (t172856 - (0.016 * num(n3_73373))); }); (t172858 - (({ double t172857 = (0.02 * num(f3_73376)); (t172857 + (0.012 * num(e_73377))); }) * num(lod_73368))); })), Value((-0.006)), Value(0.034)}; call(G.ease_267, undefined, t172853, uint32_t(3)); }));
}
}
(void)(G.A_2266 = Value(({ Value t172863 = ({ const Value t172859[] = {Value(({ Value t172862 = ({ const Value t172860[] = {Value(d_73378), Value((num(gap3_73365) - 0.16)), add(gap3_73365, Value(0.34))}; call(G.ease_267, undefined, t172860, uint32_t(3)); }); (num(t172862) * (0.6 + (0.4 * num(({ const Value t172861[] = {Value(d_73378), Value(0.15), Value(0.62)}; call(G.ease_267, undefined, t172861, uint32_t(3)); }))))); }))}; call(G.clamp4_264, undefined, t172859, uint32_t(1)); }); (num(t172863) * num(k_73379)); })));
(void)(G.H3_2267 = Value(((0.16 * d_73378) * num(lod_73368))));
(void)(G.O_2268 = ({ const Value t172864[] = {({ Value t172866 = ({ const Value t172865[] = {Value(d_73378), Value(0.1), Value(0.92)}; call(G.ease_267, undefined, t172865, uint32_t(3)); }); add(t172866, Value(((0.1 * num(f3_73376)) * num(lod_73368)))); })}; call(G.clamp4_264, undefined, t172864, uint32_t(1)); }));
return undefined;
}
// formed 74124
Value w11932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73583 = c[0]; Value form2_73584 = c[1]; 
return (less(form2_73584, Value(G.FORMS3_2331), 0) ? ({ Obj* t173322 = object(2); copyInto(t173322, get(q2_73583, NM(124), SITE(108885))); t173322->put(NM(1050), Value((num(form2_73584) / G.FORMS3_2331))); Value{t173322}; }) : (less(form2_73584, Value(G.FORMS3_2331), 1) ? ({ Obj* t173323 = object(3); copyInto(t173323, get(q2_73583, NM(124), SITE(108886))); t173323->put(NM(1236), Value(1.9)); t173323->put(NM(456), Value(1.0)); Value{t173323}; }) : get(q2_73583, NM(124), SITE(108887))));
}
// under 75381
Value w11992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73915 = c[0]; Value t174597 = c[1]; if (t174597.undef()) t174597 = Value(0.0); Value side8_73916 = t174597; 
Value o_73917 = ({ const Value t174598 = get(self, NM(1286), SITE(110141)); truthy(t174598) ? t174598 : Value(object()); });
(void)({ const double t174600 = ({ const double t174599 = 0.0; set(self, NM(3202), Value(t174599), SITE(110142)); t174599; }); set(self, NM(432), Value(t174600), SITE(110143)); t174600; });
if (truthy(get(o_73917, NM(720), SITE(110144)))) {
return Value(0.0);
}
double film2_73918 = ({ double t174602 = G.DEEP_2359; Jmin(t174602, num(({ const Value t174601 = get(o_73917, NM(2017), SITE(110145)); truthy(t174601) ? t174601 : Value(0.0); }))); });
double mm_73919 = film2_73918; double n3_73920 = 0.0; double deep4_73921 = 0.0;
for (Walk t174603(({ const Value t174604 = self; ({ const Value t174605[] = {Value(((num(s2_73915) - G.AXLE_2357) - 0.2)), add(add(s2_73915, Value(G.AXLE_2357)), Value(0.2))}; invoke(t174604, NM(1977), SITE(110146), t174605, uint32_t(2)); }); })); t174603.next();) { Value p_73922 = t174603.now();
for (Walk t174606(listed({Value((-G.AXLE_2357)), Value(G.AXLE_2357)})); t174606.next();) { Value y_73923 = t174606.now();
if (({ double t174608 = std::fabs(({ Value t174607 = add(s2_73915, y_73923); (num(t174607) - num(get(p_73922, NM(103), SITE(110147)))); })); less(Value(t174608), get(p_73922, NM(85), SITE(110148)), 0); })) {
{
for (Walk t174609(listed({Value((-G.WHEEL2_2356)), Value(G.WHEEL2_2356)})); t174609.next();) { Value e_73924 = t174609.now();
if (truthy(({ const bool t174614 = ({ double t174611 = std::fabs(({ Value t174610 = add(side8_73916, e_73924); (num(t174610) - num(get(p_73922, NM(7), SITE(110149)))); })); less(Value(t174611), add(get(p_73922, NM(4), SITE(110150)), Value(0.1)), 0); }); !t174614 ? Value(t174614) : ({ const Value t174612 = G.TREAD2_2358; ({ const Value t174613[] = {Value(function(w11993, "", 1, {p_73922, side8_73916, e_73924, s2_73915, y_73923}, 2))}; invoke(t174612, NM(73), SITE(110151), t174613, uint32_t(1)); }); }); }))) {
{
(n3_73920 = (n3_73920 + 1.0));
(void)(deep4_73921 = ({ double t174615 = deep4_73921; Jmax(t174615, num(get(p_73922, NM(64), SITE(110152)))); }));
}
}
}
}
}
}
}
if (truthy(({ const double t174617 = n3_73920; !truthy(t174617) ? Value(t174617) : Value(({ double t174616 = deep4_73921; (t174616 > mm_73919); })); }))) {
{
(void)(mm_73919 = deep4_73921);
(void)({ const double t174618 = (1.0 - (n3_73920 / 4.0)); set(self, NM(432), Value(t174618), SITE(110153)); t174618; });
(void)({ const double t174619 = ((n3_73920 > 3.0) ? 0.0 : film2_73918); set(self, NM(3202), Value(t174619), SITE(110154)); t174619; });
}
}
for (Walk t174620(({ const Value t174621 = self; ({ const Value t174622[] = {Value((num(s2_73915) - 3.0)), add(s2_73915, Value(3.0))}; invoke(t174621, NM(1978), SITE(110155), t174622, uint32_t(2)); }); })); t174620.next();) { Value f3_73926 = t174620.now();
if (((less(s2_73915, get(f3_73926, NM(123), SITE(110156)), 1) && less(s2_73915, get(f3_73926, NM(428), SITE(110157)), 0)) && ({ double t174626 = (({ Value t174625 = get(f3_73926, NM(13), SITE(110158)); (num(t174625) - num(({ const Value t174623 = get(self, NM(500), SITE(110159)); ({ const Value t174624[] = {s2_73915}; invoke(t174623, NM(42), SITE(110160), t174624, uint32_t(1)); }); }))); }) * 1000.0); (t174626 > mm_73919); }))) {
{
(void)(mm_73919 = (({ Value t174629 = get(f3_73926, NM(13), SITE(110161)); (num(t174629) - num(({ const Value t174627 = get(self, NM(500), SITE(110162)); ({ const Value t174628[] = {s2_73915}; invoke(t174627, NM(42), SITE(110163), t174628, uint32_t(1)); }); }))); }) * 1000.0));
(void)({ const double t174631 = ({ const double t174630 = 0.0; set(self, NM(3202), Value(t174630), SITE(110164)); t174630; }); set(self, NM(432), Value(t174631), SITE(110165)); t174631; });
}
}
}
return Value(mm_73919);
}
// television 78097
Value w12219(const Call& c) { Globals& G = *now_; (void)c;     Value p_75543 = c[0]; Value s2_75544 = c[1]; 
(void)({ const Value t178375 = p_75543; ({ const Value t178376[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(4022)}; invoke(t178375, NM(61), SITE(113098), t178376, uint32_t(5)); }); });
(void)({ const Value t178377 = p_75543; ({ const Value t178378[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t178379 = p_75543; ({ const Value t178380[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(12140)}), listed({Value(1.0), TX(12141)})}; invoke(t178379, NM(127), SITE(113099), t178380, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t178377, NM(61), SITE(113100), t178378, uint32_t(7)); }); });
(void)({ const Value t178381 = p_75543; ({ const Value t178382[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5905), Value(1.0), Value(0.04)}; invoke(t178381, NM(61), SITE(113101), t178382, uint32_t(7)); }); });
for (Walk t178383(listed({Value(0.37), Value(0.28)})); t178383.next();) { Value y_75545 = t178383.now();
{
(void)({ const Value t178384 = p_75543; ({ const Value t178385[] = {Value(0.53), y_75545, Value(0.026), TX(12142)}; invoke(t178384, NM(171), SITE(113102), t178385, uint32_t(4)); }); });
(void)({ const Value t178386 = p_75543; ({ const Value t178387[] = {listed({listed({Value(0.53), y_75545}), listed({Value(0.53), add(y_75545, Value(0.02))})}), G.BLACK6_2411, Value(0.008)}; invoke(t178386, NM(117), SITE(113103), t178387, uint32_t(3)); }); });
}
}
{ double n3_75546 = 0.0;
for (; (n3_75546 < 5.0); (n3_75546 = (n3_75546 + 1.0))) {
(void)({ const Value t178389 = p_75543; ({ const Value t178390[] = {listed({listed({Value(0.495), Value((0.1 + (n3_75546 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_75546 * 0.025)))})}), TX(4022), Value(0.008)}; invoke(t178389, NM(117), SITE(113104), t178390, uint32_t(3)); }); });
} }
for (Walk t178391(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t178391.next();) { Value e_75547 = t178391.now();
{
(void)({ const Value t178392 = p_75543; ({ const Value t178393[] = {listed({listed({Value(0.31), Value(0.47)}), e_75547}), TX(12143), Value(0.01)}; invoke(t178392, NM(117), SITE(113105), t178393, uint32_t(3)); }); });
(void)({ const Value t178394 = p_75543; ({ Arr* t178395 = array(4); spread(t178395, e_75547); t178395->push(Value(0.01)); t178395->push(TX(12143)); t178395->push(Value(0.0)); const Value t178395r = invoke(t178394, NM(171), SITE(113106), t178395->a, uint32_t(t178395->n)); keep(t178395); t178395r; }); });
}
}
if (truthy(get(s2_75544, NM(442), SITE(113107)))) {
{
(void)({ const Value t178396 = p_75543; ({ const Value t178397[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(12144), Value(0.02)}; invoke(t178396, NM(117), SITE(113108), t178397, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t178398 = p_75543; ({ const Value t178399[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w12220, "", 1, {s2_75544}, 2)), Value(0.035)}; invoke(t178398, NM(121), SITE(113109), t178399, uint32_t(6)); }); });
(void)({ const Value t178400 = p_75543; ({ const Value t178401[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1852), Value(0.008)}; invoke(t178400, NM(117), SITE(113110), t178401, uint32_t(3)); }); });
return undefined;
}
// laptop 78306
Value w12250(const Call& c) { (void)c;     Value p_75655 = c[0]; 
(void)({ const Value t178740 = p_75655; ({ const Value t178741[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(4222)}; invoke(t178740, NM(61), SITE(113304), t178741, uint32_t(5)); }); });
(void)({ const Value t178742 = p_75655; ({ const Value t178743[] = {Value(0.17), Value(0.018), Value(function(w12251, "", 1, {}, 2)), Value((-0.25))}; invoke(t178742, NM(664), SITE(113305), t178743, uint32_t(4)); }); });
return undefined;
}
// bears 79187
Value w12343(const Call& c) { (void)c;     Value R6_75931 = c[0]; 
return (truthy(get(R6_75931, NM(1387), SITE(113546))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R6_75931, NM(744), SITE(113545))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R6_75931, NM(1547), SITE(113544))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R6_75931, NM(1530), SITE(113543))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// cone2 81650
Value w12483(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76800 = c[0]; 
Value l_76801 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_76802 = 0.0;
for (; (i_76802 < 30.0); (i_76802 = (i_76802 + 1.0))) {
{
double y_76803 = (0.14 + ((0.82 * i_76802) / 30.0)); double d_76804 = (truthy(double(i32(i_76802) & i32(1.0))) ? 1.0 : (-1.0)); double w_76805 = ((((1.0 - y_76803) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t181007[] = {s2_76800, Value(i_76802)}; call(G.hash_268, undefined, t181007, uint32_t(2)); })))));
(void)({ const Value t181008 = l_76801; ({ const Value t181009[] = {listed({Value(0.0), Value(y_76803), Value(((d_76804 * w_76805) * 0.6)), Value((y_76803 - 0.012)), Value(1.0)}), listed({Value(((d_76804 * w_76805) * 0.6)), Value((y_76803 - 0.012)), Value((d_76804 * w_76805)), Value((y_76803 + 0.012)), Value(1.0)})}; invoke(t181008, NM(2), SITE(114730), t181009, uint32_t(2)); }); });
if ((y_76803 < 0.75)) {
(void)({ const Value t181010 = l_76801; ({ const Value t181011[] = {listed({Value(((d_76804 * w_76805) * 0.55)), Value((y_76803 - 0.01)), Value(((d_76804 * w_76805) * 0.62)), Value((y_76803 - 0.035)), Value(1.0)})}; invoke(t181010, NM(2), SITE(114731), t181011, uint32_t(1)); }); });
}
}
} }
return l_76801;
}
// poly 81844
Value w12513(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76934 = c[0]; Value l_76935 = c[1]; Value X_76936 = c[2]; Value Y_76937 = c[3]; Value m3_76938 = c[4]; Value t181243 = c[5]; if (t181243.undef()) t181243 = Value(1.0); Value wide4_76939 = t181243; 
if (truthy(({ const bool t181246 = (equal(get(c2_76934, NM(522), SITE(114842)), Value(true)) && less(m3_76938, Value(2.0), 1)); !t181246 ? Value(t181246) : ({ const Value t181245 = ({ const Value t181244 = G.BEND_2670; truthy(t181244) ? t181244 : Value(!truthy(get(l_76935, NM(211), SITE(114843)))); }); truthy(t181245) ? t181245 : Value(less(m3_76938, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_76935, NM(51), SITE(114844)))) {
for (Walk t181247(get(l_76935, NM(51), SITE(114845))); t181247.next();) { Value q2_76940 = t181247.now();
(void)({ const Value t181248 = c2_76934; ({ const Value t181249[] = {q2_76940, X_76936, Y_76937, m3_76938, wide4_76939, G.BEND_2670}; invoke(t181248, NM(1455), SITE(114846), t181249, uint32_t(6)); }); });
}
} else {
(void)({ const Value t181250 = c2_76934; ({ const Value t181251[] = {l_76935, X_76936, Y_76937, m3_76938, wide4_76939, G.BEND_2670}; invoke(t181250, NM(1455), SITE(114847), t181251, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_2670)) {
{
Value l1_76941 = ({ const Value t181252 = get(l_76935, NM(51), SITE(114848)); truthy(t181252) ? t181252 : listed({l_76935}); });
for (Walk t181253(l1_76941); t181253.next();) { Value l2_76942 = t181253.now();
{
(void)({ const Value t181254 = c2_76934; ({ const Value t181255[] = {add(X_76936, Value((({ double t181258 = (num(element(element(l2_76942, 0.0), 0.0)) * num(wide4_76939)); (t181258 + ({ double t181257 = ({ Value t181256 = G.BEND_2670; (num(t181256) * num(element(element(l2_76942, 0.0), 1.0))); }); (t181257 * num(element(element(l2_76942, 0.0), 1.0))); })); }) * num(m3_76938)))), Value((num(Y_76937) - (num(element(element(l2_76942, 0.0), 1.0)) * num(m3_76938))))}; invoke(t181254, NM(326), SITE(114849), t181255, uint32_t(2)); }); });
{ double i_76943 = 1.0;
for (; ({ double t181260 = i_76943; less(Value(t181260), lengthOf(l2_76942, SITE(114850)), 0); }); (i_76943 = (i_76943 + 1.0))) {
{
Value y_76944 = element(element(l2_76942, i_76943), 1.0);
(void)({ const Value t181261 = c2_76934; ({ const Value t181262[] = {add(X_76936, Value((({ double t181263 = (num(element(element(l2_76942, i_76943), 0.0)) * num(wide4_76939)); (t181263 + ((num(G.BEND_2670) * num(y_76944)) * num(y_76944))); }) * num(m3_76938)))), Value((num(Y_76937) - (num(y_76944) * num(m3_76938))))}; invoke(t181261, NM(276), SITE(114851), t181262, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_76935, NM(51), SITE(114852)))) {
{
for (Walk t181264(get(l_76935, NM(51), SITE(114853))); t181264.next();) { Value q2_76945 = t181264.now();
(void)({ const Value t181265[] = {c2_76934, q2_76945, X_76936, Y_76937, m3_76938, wide4_76939}; call(G.poly_2672, undefined, t181265, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t181266 = get(l_76935, NM(211), SITE(114854)); !truthy(t181266) ? t181266 : Value(less(m3_76938, Value(26.0), 1)); }))) {
{
(void)({ const Value t181267 = c2_76934; ({ const Value t181268[] = {add(X_76936, Value(((num(element(element(l_76935, 0.0), 0.0)) * num(m3_76938)) * num(wide4_76939)))), Value((num(Y_76937) - (num(element(element(l_76935, 0.0), 1.0)) * num(m3_76938))))}; invoke(t181267, NM(326), SITE(114855), t181268, uint32_t(2)); }); });
{ double i_76946 = 1.0;
for (; ({ double t181270 = i_76946; (t181270 < (num(lengthOf(l_76935, SITE(114856))) - 1.0)); }); (i_76946 = (i_76946 + 1.0))) {
{
Value a2_76947 = element(l_76935, i_76946); Value b_76948 = element(l_76935, (i_76946 + 1.0));
(void)({ const Value t181271 = c2_76934; ({ const Value t181272[] = {add(X_76936, Value(((num(element(a2_76947, 0.0)) * num(m3_76938)) * num(wide4_76939)))), Value((num(Y_76937) - (num(element(a2_76947, 1.0)) * num(m3_76938)))), add(X_76936, Value((((num(({ Value t181273 = element(a2_76947, 0.0); add(t181273, element(b_76948, 0.0)); })) / 2.0) * num(m3_76938)) * num(wide4_76939)))), Value((num(Y_76937) - ((num(({ Value t181274 = element(a2_76947, 1.0); add(t181274, element(b_76948, 1.0)); })) / 2.0) * num(m3_76938))))}; invoke(t181271, NM(327), SITE(114857), t181272, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t181275 = c2_76934; ({ const Value t181276[] = {add(X_76936, Value(((num(element(element(l_76935, 0.0), 0.0)) * num(m3_76938)) * num(wide4_76939)))), Value((num(Y_76937) - (num(element(element(l_76935, 0.0), 1.0)) * num(m3_76938))))}; invoke(t181275, NM(326), SITE(114858), t181276, uint32_t(2)); }); });
{ double i_76949 = 1.0;
for (; ({ double t181278 = i_76949; less(Value(t181278), lengthOf(l_76935, SITE(114859)), 0); }); (i_76949 = (i_76949 + 1.0))) {
(void)({ const Value t181279 = c2_76934; ({ const Value t181280[] = {add(X_76936, Value(((num(element(element(l_76935, i_76949), 0.0)) * num(m3_76938)) * num(wide4_76939)))), Value((num(Y_76937) - (num(element(element(l_76935, i_76949), 1.0)) * num(m3_76938))))}; invoke(t181279, NM(276), SITE(114860), t181280, uint32_t(2)); }); });
} }
return undefined;
}
// middle 88313
Value w12687(const Call& c) { Globals& G = *now_; (void)c;     Value world_77995 = c[0]; Value t_77996 = c[1]; 
if (truthy(get(t_77996, NM(484), SITE(116454)))) {
return null;
}
Value look7_77997 = ({ const Value t183916[] = {world_77995, Value((num(({ Value t183917 = get(t_77996, NM(103), SITE(116455)); add(t183917, get(t_77996, NM(101), SITE(116456))); })) / 2.0))}; call(G.lookOf4_2764, undefined, t183916, uint32_t(2)); }); bool chalet2_77998 = equal(look7_77997, TX(2078)); double G22_77999 = (chalet2_77998 ? 15.5 : 60.0); double g_78000 = Jround(((num(({ Value t183918 = get(t_77996, NM(103), SITE(116457)); add(t183918, get(t_77996, NM(101), SITE(116458))); })) / 2.0) / G22_77999)); double A3_78001 = (g_78000 * G22_77999); Value l_78002 = ({ const Value t183919 = world_77995; ({ const Value t183920[] = {Value((A3_78001 - 3000.0)), Value((A3_78001 + 3000.0))}; invoke(t183919, NM(100), SITE(116459), t183920, uint32_t(2)); }); });
if (chalet2_77998) {
{
const Value t183921 = listOf(f382(world_77995, t_77996)); Value a2_78005 = element(t183921, 0.0); Value b_78006 = element(t183921, 1.0);
return (truthy(({ const bool t183923 = (less(Value(A3_78001), a2_78005, 1) && less(Value(A3_78001), b_78006, 0)); !t183923 ? Value(t183923) : ({ const Value t183922[] = {l_78002, Value((A3_78001 + 7.0)), Value(22.0)}; call(G.clear_1032, undefined, t183922, uint32_t(3)); }); })) ? made(SHAPE(1896), {TX(12353), Value(1.0), Value(A3_78001), Value(94.0), Value(std::fabs(g_78000))}) : null);
}
}
if (truthy(({ const Value t183929 = ({ const Value t183927 = ({ const Value t183926 = get(get(({ const Value t183924 = world_77995; ({ const Value t183925[] = {Value(A3_78001)}; invoke(t183924, NM(480), SITE(116460), t183925, uint32_t(1)); }); }), NM(329), SITE(116461)), NM(1628), SITE(116462)); truthy(t183926) ? t183926 : Value(less(Value(A3_78001), add(get(t_77996, NM(103), SITE(116463)), Value(90.0)), 2)); }); truthy(t183927) ? t183927 : Value(((A3_78001 + G22_77999) >= (num(get(t_77996, NM(101), SITE(116464))) - 110.0))); }); truthy(t183929) ? t183929 : Value(!truthy(({ const Value t183928[] = {l_78002, Value((A3_78001 + (G22_77999 / 2.0))), Value(46.0)}; call(G.clear_1032, undefined, t183928, uint32_t(3)); }))); }))) {
return null;
}
Value what_78003 = ({ const Value t183930 = element(made(SHAPE(1897), {TX(12354), TX(2073)}), look7_77997); truthy(t183930) ? t183930 : TX(12353); }); bool lift6_78004 = equal(what_78003, TX(2073));
return made(SHAPE(1898), {what_78003, Value((A3_78001 + (lift6_78004 ? 22.0 : 8.0))), Value((lift6_78004 ? 74.0 : 92.0)), Value(double(i32(g_78000) & i32(1023.0))), Value(g_78000)});
}
// Pk 88701
Value w12729(const Call& c) { (void)c;     Value K2_78096 = c[0]; Value T6_78097 = c[1]; 
return ({ const Value t184036 = global(NM(50), SITE(116574)); ({ const Value t184037[] = {f477(K2_78096, T6_78097, undefined), made(SHAPE(507), {K2_78096})}; invoke(t184036, NM(55), SITE(116575), t184037, uint32_t(2)); }); });
}
// function 88948
Value w12752(const Call& c) { (void)c;     Value a2_78239 = c[0]; 
return listed({listed({a2_78239, Value(0.0)}), listed({a2_78239, Value(1.05)})});
}
// disc2 89100
Value f12769(double a2_78331, Value P15_78328) { 
(void)({ const Value t184564 = P15_78328; ({ const Value t184565[] = {Value((a2_78331 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t184564, NM(476), SITE(116885), t184565, uint32_t(5)); }); });
(void)({ const Value t184566 = P15_78328; ({ const Value t184567[] = {listed({listed({listed({Value(a2_78331), Value(0.2)}), listed({Value((a2_78331 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t184566, NM(210), SITE(116886), t184567, uint32_t(3)); }); });
return undefined;
}
// dwarf 89446
Value w12796(const Call& c) { (void)c;     Value set8_78414 = c[0]; Value h4_78415 = c[1]; Value S44_78416 = c[2]; 
return get(S44_78416, NM(1101), SITE(116964));
}
// function 90429
Value w12878(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_78805 = c.fn->held_()[0]; const double h4_78807 = num(c.fn->held_()[1]); const double w_78806 = num(c.fn->held_()[2]); const Value css12_78801 = c.fn->held_()[3]; const Value L5_78803 = c.fn->held_()[4];  Value d_78812 = c[0]; Value share9_78813 = c[1]; 
return ({ const Value t185643 = P15_78805; ({ const Value t185644[] = {listed({listed({Value((num(d_78812) * (-6.0))), Value((h4_78807 - 13.0))}), listed({Value((num(d_78812) * (-70.0))), Value((h4_78807 - 4.0))}), listed({Value((num(d_78812) * (-84.0))), Value((h4_78807 - 6.0))}), listed({Value((num(d_78812) * (-150.0))), Value(26.0)}), listed({Value((num(d_78812) * (-w_78806))), Value(4.0)}), listed({Value((num(d_78812) * (-40.0))), Value(6.0)}), listed({Value((num(d_78812) * (-30.0))), Value(40.0)})}), ({ const Value t185645[] = {G.BLACK9_2820, Value(((0.26 * num(add(Value(0.3), get(L5_78803, NM(575), SITE(117463))))) * num(share9_78813)))}; call(css12_78801, undefined, t185645, uint32_t(2)); }), Value(false)}; invoke(t185643, NM(562), SITE(117464), t185644, uint32_t(3)); }); });
}
// tamarisk 91546
Value w13010(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t187755[] = {Value(6.0), G.feather_2901}; call(G.set5_2894, undefined, t187755, uint32_t(2)); });
}
// snowy5 92324
Value w13056(const Call& c) { Globals& G = *now_; (void)c;     Value e_79709 = c[0]; 
return ({ const bool t188025 = less(get(e_79709, NM(613), SITE(118990)), Value(0.4), 1); !t188025 ? Value(t188025) : ({ const Value t188024[] = {e_79709}; call(G.day4_2936, undefined, t188024, uint32_t(1)); }); });
}
// summer2 92326
Value w13058(const Call& c) { Globals& G = *now_; (void)c;     Value e_79711 = c[0]; 
return ({ const bool t188029 = (less(get(e_79711, NM(614), SITE(118993)), Value(130.0), 1) && less(get(e_79711, NM(614), SITE(118994)), Value(270.0), 0)); !t188029 ? Value(t188029) : ({ const Value t188028[] = {e_79711}; call(G.dry_2939, undefined, t188028, uint32_t(1)); }); });
}
// cars2 93364
Value w13109(const Call& c) { (void)c;     Value K2_79853 = c[0]; Value i_79854 = c[1]; Value z_79855 = c[2]; Value l_79856 = c[3]; 
for (Walk t188184(l_79856); t188184.next();) { const Value t188185 = listOf(t188184.now()); Value d_79857 = element(t188185, 0.0); Value k_79858 = element(t188185, 1.0); Value paint4_79859 = element(t188185, 2.0); Value t188186 = element(t188185, 3.0); if (t188186.undef()) t188186 = Value(1.0); Value dir_79860 = t188186; Value t188187 = element(t188185, 4.0); if (t188187.undef()) t188187 = Value(4.7); Value len3_79861 = t188187;
(void)({ const Value t188188 = K2_79853; ({ const Value t188189[] = {made(SHAPE(520), {k_79858, add(get(i_79854, NM(103), SITE(119073)), d_79857), dir_79860, Value(0.0), len3_79861, paint4_79859, Value(0.0), Value(1.0), Value(true)}), z_79855, Value(function(w13110, "", 1, {K2_79853, z_79855}, 2))}; invoke(t188188, NM(1596), SITE(119074), t188189, uint32_t(3)); }); });
}
return undefined;
}
// function 93706
Value w13150(const Call& c) { (void)c;     const Value t188864 = listOf(c[0]); Value a2_80128 = element(t188864, 0.0); Value b_80129 = element(t188864, 1.0); 
return listed({a2_80128, Value((num(b_80129) - 0.8))});
}
// crowd 95234
Value w13309(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81085 = c[0]; Value q2_81086 = c[1]; Value T6_81087 = c[2]; 
double n3_81088 = (less(get(get(K2_81085, NM(207), SITE(121073)), NM(65), SITE(121074)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K2_81085, NM(501), SITE(121075)), NM(489), SITE(121076)), Value(0.5), 1)) {
return ({ const Value t191456[] = {K2_81085, q2_81086, Value(1.0), Value(6.0)}; call(G.walkers_3018, undefined, t191456, uint32_t(4)); });
}
(void)({ const Value t191457[] = {K2_81085, q2_81086, Value(n3_81088), Value(5.0)}; call(G.walkers_3018, undefined, t191457, uint32_t(4)); });
return undefined;
}
// gardeners 95371
Value w13323(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81160 = c[0]; Value q2_81161 = c[1]; Value T6_81162 = c[2]; 
Value P15_81163 = f477(K2_81160, T6_81162, undefined);
(void)({ const Value t191643[] = {K2_81160, q2_81161, Value((-5.0)), TX(1735), Value(5.4), TX(11696)}; call(G.lying2_3009, undefined, t191643, uint32_t(6)); });
for (Walk t191644(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t191644.next();) { const Value t191645 = listOf(t191644.now()); Value a2_81164 = element(t191645, 0.0); Value h4_81165 = element(t191645, 1.0);
{ double e_81166 = 0.0;
for (; (e_81166 < 5.0); (e_81166 = (e_81166 + 1.0))) {
(void)({ const Value t191647 = P15_81163; ({ const Value t191648[] = {listed({listed({listed({a2_81164, Value(0.0)}), listed({add(a2_81164, Value(((e_81166 - 2.0) * 0.34))), Value((num(h4_81165) * (1.0 - (std::fabs((e_81166 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t191647, NM(210), SITE(121206), t191648, uint32_t(3)); }); });
} }
}
(void)({ const Value t191649[] = {K2_81160, q2_81161, Value(1.2), made(SHAPE(1985), {TX(1076), TX(1077), Value(1.0), Value(2.0), TX(11776)})}; call(G.one7_3004, undefined, t191649, uint32_t(4)); });
(void)({ const Value t191650[] = {K2_81160, q2_81161, Value(6.6), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(2.0), TX(11776)}), Value(1.0)}; call(G.one7_3004, undefined, t191650, uint32_t(5)); });
return undefined;
}
// lobe 97412
Value w13494(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82113 = c[0]; Value x_82114 = c[1]; Value y_82115 = c[2]; Value rx_82116 = c[3]; Value ry_82117 = c[4]; Value t194064 = c[5]; if (t194064.undef()) t194064 = Value(14.0); Value n3_82118 = t194064; Value t194065 = c[6]; if (t194065.undef()) t194065 = Value(0.16); Value rough_82119 = t194065; 
Value l_82120 = Value(array());
{ double e_82121 = 0.0;
for (; less(Value(e_82121), n3_82118, 0); (e_82121 = (e_82121 + 1.0))) {
{
double a2_82122 = ({ double t194067 = (e_82121 / num(n3_82118)); (t194067 * G.TAU38_3052); }); double k_82123 = ({ double t194071 = (1.0 - num(rough_82119)); (t194071 + ({ double t194070 = ({ double t194069 = (2.0 * num(rough_82119)); (t194069 * num(({ const Value t194068[] = {s2_82113, Value(e_82121), n3_82118}; call(G.hash_268, undefined, t194068, uint32_t(3)); }))); }); (t194070 * (truthy(double(i32(e_82121) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t194072 = l_82120; ({ const Value t194073[] = {listed({add(x_82114, Value(((std::cos(a2_82122) * num(rx_82116)) * k_82123))), Value(Jmax(0.01, num(add(y_82115, Value(((std::sin(a2_82122) * num(ry_82117)) * k_82123))))))})}; invoke(t194072, NM(2), SITE(122681), t194073, uint32_t(1)); }); });
}
} }
return l_82120;
}
// h4 97447
Value f13500(double n4_82164, Value s2_82149) { Globals& G = *now_; 
return ({ const Value t194161[] = {s2_82149, Value(n4_82164)}; call(G.hash_268, undefined, t194161, uint32_t(2)); });
}
// protea 97620
Value w13526(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82356 = c[0]; 
Value L5_82357 = Value(array()); Value W9_82358 = Value(array());
{ double i_82359 = 0.0;
for (; (i_82359 < 6.0); (i_82359 = (i_82359 + 1.0))) {
{
double a2_82360 = ((-1.0) + ((2.0 * i_82359) / 5.0)); double x_82361 = (std::sin(a2_82360) * 0.5); double y_82362 = (0.4 + ((std::cos(a2_82360) * 0.34) * (0.8 + (0.4 * num(({ const Value t194338[] = {s2_82356, Value(i_82359)}; call(G.hash_268, undefined, t194338, uint32_t(2)); }))))));
(void)({ const Value t194339 = L5_82357; ({ const Value t194340[] = {({ const Value t194341[] = {Value(({ double t194342 = (num(s2_82356) * 5.0); (t194342 + i_82359); })), Value(x_82361), Value(y_82362), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_3056, undefined, t194341, uint32_t(7)); })}; invoke(t194339, NM(2), SITE(122736), t194340, uint32_t(1)); }); });
if (less(({ const Value t194343[] = {s2_82356, Value(i_82359), Value(7.0)}; call(G.hash_268, undefined, t194343, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t194344 = W9_82358; ({ const Value t194345[] = {listed({listed({Value((x_82361 - 0.05)), Value((y_82362 + 0.14))}), listed({Value((x_82361 - 0.07)), Value((y_82362 + 0.25))}), listed({Value(x_82361), Value((y_82362 + 0.3))}), listed({Value((x_82361 + 0.07)), Value((y_82362 + 0.25))}), listed({Value((x_82361 + 0.05)), Value((y_82362 + 0.14))})})}; invoke(t194344, NM(2), SITE(122737), t194345, uint32_t(1)); }); });
}
}
} }
return ({ const Value t194346[] = {L5_82357, W9_82358}; call(G.many2_3054, undefined, t194346, uint32_t(2)); });
}
// roofbags 97875
Value w13566(const Call& c) { Globals& G = *now_; (void)c;     Value c2_82440 = c[0]; Value a2_82441 = c[1]; Value b_82442 = c[2]; Value y_82443 = c[3]; 
Value x_82444 = a2_82441;
{ double i_82445 = 0.0;
for (; ({ Value t194493 = x_82444; less(t194493, Value((num(b_82442) - 0.3)), 0); }); (i_82445 = (i_82445 + 1.0))) {
{
double w_82446 = (0.42 + (0.4 * num(({ const Value t194494[] = {Value(i_82445), Value(5.0)}; call(G.hash_268, undefined, t194494, uint32_t(2)); })))); double h4_82447 = (0.26 + (0.34 * num(({ const Value t194495[] = {Value(i_82445), Value(6.0)}; call(G.hash_268, undefined, t194495, uint32_t(2)); }))));
(void)({ const Value t194496 = c2_82440; ({ const Value t194497[] = {x_82444, add(y_82443, Value(0.05)), Value(Jmin(w_82446, (num(b_82442) - num(x_82444)))), Value(h4_82447)}; invoke(t194496, NM(120), SITE(122795), t194497, uint32_t(4)); }); });
if (less(({ const Value t194498[] = {Value(i_82445), Value(7.0)}; call(G.hash_268, undefined, t194498, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t194499 = c2_82440; ({ const Value t194500[] = {add(x_82444, Value(0.06)), add(add(y_82443, Value(0.05)), Value(h4_82447)), Value((w_82446 * 0.6)), Value(0.2)}; invoke(t194499, NM(120), SITE(122796), t194500, uint32_t(4)); }); });
}
(void)(x_82444 = add(x_82444, Value((w_82446 + 0.03))));
}
} }
(void)({ const Value t194501 = c2_82440; ({ const Value t194502[] = {a2_82441, add(y_82443, Value(0.05))}; invoke(t194501, NM(326), SITE(122797), t194502, uint32_t(2)); }); });
(void)({ const Value t194503 = c2_82440; ({ const Value t194504[] = {b_82442, add(y_82443, Value(0.05))}; invoke(t194503, NM(276), SITE(122798), t194504, uint32_t(2)); }); });
return Value(true);
}
// giraffes 97991
Value w13587(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82534 = c[0]; Value q2_82535 = c[1]; Value T6_82536 = c[2]; 
Value n3_82537 = ({ const Value t194596[] = {T6_82536, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3098, undefined, t194596, uint32_t(4)); });
if (less(({ const Value t194597 = T6_82536; ({ const Value t194598[] = {Value(3.0)}; invoke(t194597, NM(61), SITE(122857), t194598, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f2982(K2_82534, q2_82535, T6_82536, TX(1791), n3_82537, 6.5, 1.3, 120.0, made(SHAPE(2018), {Value(function(w13588, "each", 1, {}, 2))}));
} else {
(void)({ double t194599 = (7.0 * num(n3_82537)); f2980(K2_82534, q2_82535, T6_82536, TX(1791), n3_82537, t194599, made(SHAPE(2023), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// each 98003
Value w13593(const Call& c) { (void)c;     Value j_82548 = c[0]; Value r4_82549 = c[1]; 
return made(SHAPE(2028), {Value(!(Jmod(num(j_82548), 5.0) == 0.0))});
}
// hipponight 98122
Value w13621(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82667 = c[0]; Value q2_82668 = c[1]; Value T6_82669 = c[2]; 
(void)({ Value t194833 = ({ const Value t194832[] = {T6_82669, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t194832, uint32_t(4)); }); f2980(K2_82667, q2_82668, T6_82669, TX(13041), t194833, 14.0, made(SHAPE(2042), {Value(1.2)})); });
return undefined;
}
// kraal 98659
Value w13690(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83053 = c[0]; Value i_83054 = c[1]; Value T6_83055 = c[2]; 
if (!truthy(({ const Value t195981[] = {K2_83053, i_83054, Value((-46.0)), Value(46.0)}; call(G.wide2_3118, undefined, t195981, uint32_t(4)); }))) {
return undefined;
}
double n3_83056 = (3.0 + double(i32((num(({ const Value t195982 = T6_83055; ({ const Value t195983[] = {Value(1.0)}; invoke(t195982, NM(61), SITE(123731), t195983, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit8_83057 = ({ const Value t195984[] = {K2_83053}; call(G.lampOn2_3115, undefined, t195984, uint32_t(1)); }); Value wall6_83058 = ({ Value t195987 = G.CLAY3_3089; element(t195987, double(i32((num(({ const Value t195985 = T6_83055; ({ const Value t195986[] = {Value(2.0)}; invoke(t195985, NM(61), SITE(123732), t195986, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_83059 = (equal(get(get(K2_83053, NM(501), SITE(123733)), NM(650), SITE(123734)), TX(13070)) || equal(get(K2_83053, NM(647), SITE(123735)), TX(13070)));
{
double x_83065 = (f13691((n3_83056 - 1.0), n3_83056, T6_83055) + 15.0); Value P15_83066 = ({ const Value t195988[] = {K2_83053, i_83054, T6_83055, Value(x_83065)}; call(G.at9_3117, undefined, t195988, uint32_t(4)); }); Value R6_83067 = ({ Value t195989 = get(T6_83055, NM(559), SITE(123736)); f2974(K2_83053, P15_83066, t195989, 0.0, 8.5, get(i_83054, NM(492), SITE(123737))); });
(void)({ const Value t195990 = R6_83067; invoke(t195990, NM(158), SITE(123738), nullptr, uint32_t(0)); });
{ double j_83068 = 0.0;
for (; (j_83068 < 4.0); (j_83068 = (j_83068 + 1.0))) {
(void)({ const Value t195992 = K2_83053; ({ const Value t195993[] = {(home2_83059 ? TX(1610) : (less(({ const Value t195994 = T6_83055; ({ const Value t195995[] = {Value(9.0)}; invoke(t195994, NM(61), SITE(123739), t195995, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1610) : TX(1142))), Value(({ double t195996 = (num(add(get(i_83054, NM(103), SITE(123740)), Value(x_83065))) - 5.0); (t195996 + (j_83068 * 3.2)); })), get(i_83054, NM(493), SITE(123741)), made(SHAPE(2051), {Value((truthy(double(i32(j_83068) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t195997 = get(K2_83053, NM(502), SITE(123742)); add(t195997, Value(j_83068)); }), Value(((j_83068 == 2.0) ? 0.8 : 0.1)), TX(13071), Value(double(i32(j_83068) & i32(3.0)))})}; invoke(t195992, NM(1152), SITE(123743), t195993, uint32_t(4)); }); });
} }
(void)({ const Value t195998 = R6_83067; invoke(t195998, NM(149), SITE(123744), nullptr, uint32_t(0)); });
}
{ double e_83069 = 0.0;
for (; (e_83069 < n3_83056); (e_83069 = (e_83069 + 1.0))) {
{
Value P15_83070 = ({ const Value t196000[] = {K2_83053, i_83054, T6_83055, Value(f13691(e_83069, n3_83056, T6_83055))}; call(G.at9_3117, undefined, t196000, uint32_t(4)); });
if (truthy(({ const bool t196003 = less(({ const Value t196001 = T6_83055; ({ const Value t196002[] = {Value((40.0 + e_83069))}; invoke(t196001, NM(61), SITE(123745), t196002, uint32_t(1)); }); }), Value(0.24), 0); !t196003 ? Value(t196003) : Value(e_83069); }))) { (void)({ const Value t196004[] = {K2_83053, P15_83070, get(T6_83055, NM(559), SITE(123746)), ({ Value t196005 = get(i_83054, NM(492), SITE(123747)); add(t196005, Value(e_83069)); }), made(SHAPE(523), {Value((-3.0)), Value(6.2), lit8_83057, Value(false)})}; call(G.tinhouse_7647, undefined, t196004, uint32_t(5)); });
 } else { (void)({ const Value t196006[] = {K2_83053, P15_83070, get(T6_83055, NM(559), SITE(123748)), ({ Value t196007 = get(i_83054, NM(492), SITE(123749)); add(t196007, Value((e_83069 * 3.0))); }), made(SHAPE(2052), {Value((2.1 + (0.7 * num(({ const Value t196008 = T6_83055; ({ const Value t196009[] = {Value((50.0 + e_83069))}; invoke(t196008, NM(61), SITE(123750), t196009, uint32_t(1)); }); }))))), (less(({ const Value t196010 = T6_83055; ({ const Value t196011[] = {Value((60.0 + e_83069))}; invoke(t196010, NM(61), SITE(123751), t196011, uint32_t(1)); }); }), Value(0.6), 0) ? wall6_83058 : ({ 0.0; undefined; })), lit8_83057})}; call(G.rondavel_7646, undefined, t196006, uint32_t(5)); });
 }
}
} }
Value Q6_83061 = ({ const Value t196012[] = {K2_83053, i_83054, T6_83055, Value((f13691(0.0, n3_83056, T6_83055) - 6.0))}; call(G.at9_3117, undefined, t196012, uint32_t(4)); });
if (less(({ const Value t196013 = T6_83055; ({ const Value t196014[] = {Value(3.0)}; invoke(t196013, NM(61), SITE(123752), t196014, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2973(K2_83053, Q6_83061, get(T6_83055, NM(559), SITE(123753)), 0.0, MISSING);
} else {
(void)({ double t196016 = (num(({ Value t196015 = get(i_83054, NM(103), SITE(123754)); add(t196015, Value(f13691(0.0, n3_83056, T6_83055))); })) - 7.0); Value t196017 = get(i_83054, NM(493), SITE(123755)); Value t196018 = get(i_83054, NM(492), SITE(123756)); f2979(K2_83053, TX(13072), Value(t196016), t196017, Value(7.0), t196018, get(T6_83055, NM(559), SITE(123757)), undefined, undefined); });
}
Value W9_83062 = ({ const Value t196019[] = {K2_83053, i_83054, T6_83055, Value((f13691(1.0, n3_83056, T6_83055) - 3.6))}; call(G.at9_3117, undefined, t196019, uint32_t(4)); });
(void)({ const Value t196020[] = {K2_83053, ({ const Value t196021[] = {K2_83053, get(i_83054, NM(492), SITE(123758)), Value(0.0)}; call(G.day10_3080, undefined, t196021, uint32_t(3)); }), Value(function(w13692, "", 0, {W9_83062, T6_83055, i_83054}, 2))}; call(G.show_3082, undefined, t196020, uint32_t(3)); });
Value nite_83063 = ({ const Value t196022[] = {K2_83053, get(i_83054, NM(492), SITE(123759))}; call(G.lamp4_3081, undefined, t196022, uint32_t(2)); });
(void)({ const Value t196023[] = {K2_83053, nite_83063, Value(function(w13693, "", 0, {K2_83053, i_83054, T6_83055, Value(n3_83056)}, 2))}; call(G.show_3082, undefined, t196023, uint32_t(3)); });
(void)({ const Value t196024[] = {K2_83053, Value((1.0 - num(nite_83063))), Value(function(w13694, "", 0, {K2_83053, i_83054, Value(n3_83056), T6_83055}, 2))}; call(G.show_3082, undefined, t196024, uint32_t(3)); });
return undefined;
}
// nest 98765
Value w13707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83121 = c[0]; Value i_83122 = c[1]; Value T6_83123 = c[2]; 
if (!truthy(({ const Value t196232[] = {K2_83121, i_83122, Value((-9.0)), Value(9.0)}; call(G.wide2_3118, undefined, t196232, uint32_t(4)); }))) {
return undefined;
}
Value P15_83124 = ({ const Value t196233[] = {K2_83121, i_83122, T6_83123}; call(G.at9_3117, undefined, t196233, uint32_t(3)); });
(void)({ Value t196236 = get(i_83122, NM(103), SITE(123907)); Value t196237 = get(i_83122, NM(493), SITE(123908)); double t196238 = (10.0 + (2.0 * num(({ const Value t196234 = T6_83123; ({ const Value t196235[] = {Value(1.0)}; invoke(t196234, NM(61), SITE(123909), t196235, uint32_t(1)); }); })))); Value t196239 = get(i_83122, NM(492), SITE(123910)); f2979(K2_83121, TX(2167), t196236, t196237, Value(t196238), t196239, get(T6_83123, NM(559), SITE(123911)), undefined, undefined); });
(void)({ Value t196240 = get(T6_83123, NM(559), SITE(123912)); f2989(K2_83121, P15_83124, t196240, (-0.9), 4.4, 2.7, 2.0, get(i_83122, NM(492), SITE(123913))); });
if (less(({ const Value t196241 = T6_83123; ({ const Value t196242[] = {Value(2.0)}; invoke(t196241, NM(61), SITE(123914), t196242, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t196243 = get(T6_83123, NM(559), SITE(123915)); f2989(K2_83121, P15_83124, t196243, 3.0, 4.9, 1.3, 1.1, add(get(i_83122, NM(492), SITE(123916)), Value(1.0))); });
}
if (less(({ const Value t196244 = T6_83123; ({ const Value t196245[] = {Value(3.0)}; invoke(t196244, NM(61), SITE(123917), t196245, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t196246[] = {K2_83121, ({ const Value t196247[] = {K2_83121, get(i_83122, NM(492), SITE(123918)), Value(0.0)}; call(G.day10_3080, undefined, t196247, uint32_t(3)); }), Value(function(w13708, "", 0, {K2_83121, i_83122}, 2))}; call(G.show_3082, undefined, t196246, uint32_t(3)); });
}
return undefined;
}
// onPavement 99832
Value w13788(const Call& c) { (void)c;     Value K2_83592 = c[0]; 
Value Q6_83593 = ({ const Value t197777 = global(NM(50), SITE(124970)); ({ const Value t197778[] = {K2_83592}; invoke(t197777, NM(1608), SITE(124971), t197778, uint32_t(1)); }); });
(void)({ const Value t197779 = Value(function(w13790, "", 3, {K2_83592}, 2)); set(Q6_83593, NM(505), t197779, SITE(124972)); t197779; });
(void)({ const Value t197780 = Value(function(w13793, "", 4, {K2_83592}, 2)); set(Q6_83593, NM(1152), t197780, SITE(124973)); t197780; });
if (truthy(get(K2_83592, NM(400), SITE(124974)))) {
(void)({ const Value t197781 = Value(function(w13796, "", 7, {K2_83592}, 2)); set(Q6_83593, NM(400), t197781, SITE(124975)); t197781; });
}
return Q6_83593;
}
// curve 100528
Value w13882(const Call& c) { (void)c;   const Value c2_83867 = c.fn->held_()[0]; const Value X_83868 = c.fn->held_()[1]; const Value Y_83869 = c.fn->held_()[2]; const Value ink2_83865 = c.fn->held_()[3]; const Value x_83862 = c.fn->held_()[4]; const Value m3_83864 = c.fn->held_()[5]; const Value dir_83866 = c.fn->held_()[6]; const Value y_83863 = c.fn->held_()[7];  Value l_83882 = c[0]; Value f3_83883 = c[1]; Value t198642 = c[2]; if (t198642.undef()) t198642 = Value(true); Value s2_83884 = t198642; 
(void)({ const Value t198643 = c2_83867; invoke(t198643, NM(119), SITE(125477), nullptr, uint32_t(0)); });
(void)({ const Value t198644 = c2_83867; ({ const Value t198645[] = {f13878(element(element(l_83882, 0.0), 0.0), x_83862, m3_83864, dir_83866), Value(f13879(element(element(l_83882, 0.0), 1.0), y_83863, m3_83864))}; invoke(t198644, NM(326), SITE(125478), t198645, uint32_t(2)); }); });
{ double i_83885 = 1.0;
for (; ({ double t198647 = i_83885; less(Value(t198647), lengthOf(l_83882, SITE(125479)), 0); }); (i_83885 = (i_83885 + 1.0))) {
{
Value q2_83886 = element(l_83882, i_83885);
if (less(lengthOf(q2_83886, SITE(125480)), Value(2.0), 1)) { (void)({ const Value t198648 = c2_83867; ({ const Value t198649[] = {f13878(element(q2_83886, 0.0), x_83862, m3_83864, dir_83866), Value(f13879(element(q2_83886, 1.0), y_83863, m3_83864)), f13878(element(q2_83886, 2.0), x_83862, m3_83864, dir_83866), Value(f13879(element(q2_83886, 3.0), y_83863, m3_83864))}; invoke(t198648, NM(327), SITE(125481), t198649, uint32_t(4)); }); });
 } else { (void)({ const Value t198650 = c2_83867; ({ const Value t198651[] = {f13878(element(q2_83886, 0.0), x_83862, m3_83864, dir_83866), Value(f13879(element(q2_83886, 1.0), y_83863, m3_83864))}; invoke(t198650, NM(276), SITE(125482), t198651, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_83883)) {
{
(void)({ const Value t198652 = c2_83867; invoke(t198652, NM(277), SITE(125483), nullptr, uint32_t(0)); });
(void)({ const Value t198653 = f3_83883; set(c2_83867, NM(27), t198653, SITE(125484)); t198653; });
(void)({ const Value t198654 = c2_83867; invoke(t198654, NM(204), SITE(125485), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_83884)) {
{
(void)({ const Value t198655 = (equal(s2_83884, Value(true)) ? ink2_83865 : s2_83884); set(c2_83867, NM(289), t198655, SITE(125486)); t198655; });
(void)({ const Value t198656 = c2_83867; invoke(t198656, NM(291), SITE(125487), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// towering 101063
Value w13950(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84205 = c[0]; Value X_84206 = c[1]; Value share9_84207 = c[2]; 
return Value(({ Value t199189 = ({ const Value t199188[] = {sd_84205, Value(1910.0), Value((num(X_84206) / 5200.0))}; call(G.noise_269, undefined, t199188, uint32_t(3)); }); less(t199189, Value(((1.0 - (2.0 * num(share9_84207))) * 0.42)), 1); }));
}
// draw5 101558
Value f13959(Value l_84254, Value c2_84251, Value P15_84246, Value a2_84247, Value h4_84248) { 
(void)({ const Value t199264 = c2_84251; invoke(t199264, NM(119), SITE(125752), nullptr, uint32_t(0)); });
for (Walk t199265(l_84254); t199265.next();) { Value g_84255 = t199265.now();
{ double i_84256 = 0.0;
for (; ({ double t199267 = i_84256; less(Value(t199267), lengthOf(g_84255, SITE(125753)), 0); }); (i_84256 = (i_84256 + 1.0))) {
(void)({ const Value t199268 = c2_84251; const Value t199269 = element(t199268, (truthy(i_84256) ? TX(257) : TX(258))); ({ const Value t199270[] = {({ const Value t199271 = P15_84246; ({ const Value t199272[] = {add(a2_84247, Value((num(element(element(g_84255, i_84256), 0.0)) * num(h4_84248))))}; invoke(t199271, NM(477), SITE(125754), t199272, uint32_t(1)); }); }), ({ const Value t199273 = P15_84246; ({ const Value t199274[] = {Value((num(element(element(g_84255, i_84256), 1.0)) * num(h4_84248)))}; invoke(t199273, NM(560), SITE(125755), t199274, uint32_t(1)); }); })}; call(t199269, t199268, t199270, uint32_t(2)); }); });
} }
}
(void)({ const Value t199275 = c2_84251; invoke(t199275, NM(204), SITE(125756), nullptr, uint32_t(0)); });
return undefined;
}
// function 102069
Value w13995(const Call& c) { (void)c;   const double a2_84635 = num(c.fn->held_()[0]); const double w_84637 = num(c.fn->held_()[1]); const double h4_84636 = num(c.fn->held_()[2]);  Value u2_84638 = c[0]; 
return listed({listed({Value((a2_84635 - (w_84637 * 0.56))), Value((4.0 + ((h4_84636 - 4.0) * num(u2_84638))))}), listed({Value((a2_84635 + (w_84637 * 0.56))), Value((4.6 + ((h4_84636 - 4.0) * num(u2_84638))))})});
}
// buffalo 102526
Value w14031(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84969 = c[0]; Value q2_84970 = c[1]; Value T6_84971 = c[2]; 
const Value t201434 = T6_84971; needObject(t201434); Value r4_84972 = get(t201434, NM(61), SITE(127162)); double n3_84973 = (1.0 + double(i32((num(({ const Value t201435[] = {Value(1.0)}; call(r4_84972, undefined, t201435, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_84974 = 0.0;
for (; (j_84974 < 3.0); (j_84974 = (j_84974 + 1.0))) {
if (less(({ const Value t201437[] = {Value((12.0 + j_84974))}; call(r4_84972, undefined, t201437, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t201438 = K2_84969; ({ const Value t201439[] = {TX(13138), ({ double t201442 = ({ double t201440 = (num(get(q2_84970, NM(103), SITE(127163))) - 6.0); (t201440 + (j_84974 * 4.0)); }); add(Value(t201442), ({ const Value t201441[] = {Value((15.0 + j_84974))}; call(r4_84972, undefined, t201441, uint32_t(1)); })); }), add(get(q2_84970, NM(493), SITE(127164)), Value(1.0)), made(SHAPE(1931), {Value((truthy(double(i32(j_84974) & i32(1.0))) ? 1.0 : (-1.0))), TX(13139)})}; invoke(t201438, NM(1152), SITE(127165), t201439, uint32_t(4)); }); });
}
} }
{ double j_84975 = 0.0;
for (; (j_84975 < n3_84973); (j_84975 = (j_84975 + 1.0))) {
{
Value X_84976 = ({ Value t201446 = ({ Value t201444 = get(q2_84970, NM(103), SITE(127166)); add(t201444, Value(((j_84975 - (n3_84973 / 2.0)) * 4.4))); }); add(t201446, Value((2.0 * num(({ const Value t201445[] = {Value((3.0 + j_84975))}; call(r4_84972, undefined, t201445, uint32_t(1)); }))))); }); double dir_84977 = (less(({ const Value t201447[] = {Value((6.0 + j_84975))}; call(r4_84972, undefined, t201447, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t201448 = K2_84969; ({ const Value t201449[] = {TX(1559), X_84976, get(q2_84970, NM(493), SITE(127167)), made(SHAPE(2081), {Value(dir_84977), ({ const Value t201450[] = {Value(std::sin(({ double t201453 = ({ double t201451 = (num(get(K2_84969, NM(502), SITE(127168))) * 0.13); (t201451 + (j_84975 * 2.0)); }); (t201453 + (num(({ const Value t201452[] = {Value(2.0)}; call(r4_84972, undefined, t201452, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_267, undefined, t201450, uint32_t(3)); }), ((Jmod(j_84975, 3.0) == 2.0) ? TX(13140) : TX(12544)), Value(({ double t201454 = (num(get(K2_84969, NM(502), SITE(127169))) * 1.4); (t201454 + j_84975); })), TX(13141)})}; invoke(t201448, NM(1152), SITE(127170), t201449, uint32_t(4)); }); });
if ((!truthy(j_84975) && less(({ const Value t201455[] = {Value(9.0)}; call(r4_84972, undefined, t201455, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t201457 = listOf(({ const Value t201456[] = {K2_84969, X_84976, get(q2_84970, NM(493), SITE(127171))}; call(G.foot4_3225, undefined, t201456, uint32_t(3)); })); Value x_84978 = element(t201457, 0.0); Value y_84979 = element(t201457, 1.0); Value m3_84980 = element(t201457, 2.0); Value P15_84981 = ({ const Value t201458[] = {K2_84969, x_84978, y_84979, m3_84980, get(T6_84971, NM(190), SITE(127172)), Value(dir_84977)}; call(G.pen5_3174, undefined, t201458, uint32_t(6)); });
if (less(m3_84980, Value(3.0), 1)) {
{
(void)({ const Value t201459 = P15_84981; ({ const Value t201460[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t201461 = T6_84971; ({ const Value t201462[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t201461, NM(204), SITE(127173), t201462, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_84980))))}; invoke(t201459, NM(210), SITE(127174), t201460, uint32_t(3)); }); });
(void)({ const Value t201463 = P15_84981; ({ const Value t201464[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t201465 = T6_84971; ({ const Value t201466[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t201465, NM(204), SITE(127175), t201466, uint32_t(1)); }); })}; invoke(t201463, NM(562), SITE(127176), t201464, uint32_t(2)); }); });
(void)({ const Value t201467 = P15_84981; ({ const Value t201468[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t201469 = T6_84971; ({ const Value t201470[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t201469, NM(204), SITE(127177), t201470, uint32_t(1)); }); })}; invoke(t201467, NM(349), SITE(127178), t201468, uint32_t(4)); }); });
(void)({ const Value t201471[] = {K2_84969, ({ const Value t201472 = P15_84981; ({ const Value t201473[] = {Value((-0.1))}; invoke(t201472, NM(477), SITE(127179), t201473, uint32_t(1)); }); }), y_84979, m3_84980, Value(2.2), Value(0.24), get(q2_84970, NM(493), SITE(127180))}; call(G.cone4_3223, undefined, t201471, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// treefern 103277
Value w14079(const Call& c) { Globals& G = *now_; (void)c;     Value s2_85315 = c[0]; 
Value m3_85316 = listed({({ const Value t202398[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_3184, undefined, t202398, uint32_t(6)); })});
{ double i_85318 = 0.0;
for (; (i_85318 < 9.0); (i_85318 = (i_85318 + 1.0))) {
{
Value a2_85319 = ({ Value t202402 = ({ const Value t202400[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_85318 / 8.0))}; call(G.mix3_265, undefined, t202400, uint32_t(3)); }); add(t202402, Value((0.12 * (num(({ const Value t202401[] = {s2_85315, Value(i_85318)}; call(G.hash_268, undefined, t202401, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t202403 = m3_85316; ({ const Value t202404[] = {({ const Value t202405[] = {Value(0.0), Value(0.72), a2_85319, Value((0.44 + (0.08 * num(({ const Value t202406[] = {s2_85315, Value(i_85318), Value(2.0)}; call(G.hash_268, undefined, t202406, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_85319)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_3188, undefined, t202405, uint32_t(7)); })}; invoke(t202403, NM(2), SITE(127872), t202404, uint32_t(1)); }); });
}
} }
Value g_85317 = ({ const Value t202407[] = {m3_85316}; call(G.many3_3183, undefined, t202407, uint32_t(1)); });
(void)({ const Value t202408 = element(m3_85316, 0.0); set(g_85317, NM(52), t202408, SITE(127873)); t202408; });
return g_85317;
}
// function 104890
Value w14180(const Call& c) { (void)c;     Value e_86123 = c[0]; 
return listed({listed({Value((0.5 + (num(e_86123) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_86123) * 0.12))), Value(2.1)})});
}
// stream2 106506
Value w14328(const Call& c) { Globals& G = *now_; (void)c;     Value X_87079 = c[0]; Value z_87080 = c[1]; Value base11_87081 = c[2]; Value k_87082 = c[3]; Value sd_87083 = c[4]; Value w_87084 = c[5]; Value land2_87085 = c[6]; 
if (less(z_87080, Value(45.0), 0)) {
return base11_87081;
}
double T6_87086 = 0.0;
if (less(z_87080, Value(200.0), 0)) {
{
(void)({ const Value t207378 = land2_87085; ({ const Value t207379[] = {X_87079, Value(1000000000.0), Value(0.0)}; invoke(t207378, NM(622), SITE(130818), t207379, uint32_t(3)); }); });
for (Walk t207380(get(land2_87085, NM(530), SITE(130819))); t207380.next();) { Value i_87092 = t207380.now();
if (truthy(({ const Value t207381 = G.DRY3_3338; ({ const Value t207382[] = {get(i_87092, NM(478), SITE(130820))}; invoke(t207381, NM(84), SITE(130821), t207382, uint32_t(1)); }); }))) {
(void)(T6_87086 = ({ double t207384 = T6_87086; Jmax(t207384, (1.0 - num(({ const Value t207383[] = {Value(std::fabs((num(X_87079) - num(get(i_87092, NM(103), SITE(130822)))))), Value(70.0), Value(170.0)}; call(G.ease_267, undefined, t207383, uint32_t(3)); })))); }));
}
}
}
}
double bend4_87087 = (34.0 * num(({ const Value t207385[] = {sd_87083, Value(615.0), Value((num(X_87079) / 1500.0))}; call(G.noise_269, undefined, t207385, uint32_t(3)); }))); Value n3_87088 = ({ const Value t207386[] = {sd_87083, k_87082, X_87079, z_87080}; call(G.roll3_3333, undefined, t207386, uint32_t(4)); }); double a2_87089 = (84.0 + (bend4_87087 * 0.4)); double b_87090 = (330.0 + (bend4_87087 * 2.4)); Value bank7_87091 = ({ const Value t207387[] = {({ const Value t207388[] = {base11_87081, Value((G.RIVER3_3337 - 3.0)), Value(Jpow(num(({ const Value t207389[] = {z_87080, Value(45.0), Value(a2_87089)}; call(G.ease_267, undefined, t207389, uint32_t(3)); })), 0.55))}; call(G.mix3_265, undefined, t207388, uint32_t(3)); }), ({ const Value t207390[] = {Value((num(base11_87081) - (1.2 * num(({ const Value t207391[] = {z_87080, Value(45.0), Value(60.0)}; call(G.ease_267, undefined, t207391, uint32_t(3)); }))))), Value((G.RIVER3_3337 - 3.0)), ({ const Value t207392[] = {z_87080, Value(86.0), Value(126.0)}; call(G.ease_267, undefined, t207392, uint32_t(3)); })}; call(G.mix3_265, undefined, t207390, uint32_t(3)); }), Value(T6_87086)}; call(G.mix3_265, undefined, t207387, uint32_t(3)); });
if (less(z_87080, Value(b_87090), 0)) {
return bank7_87091;
}
return Value(({ double t207400 = (G.RIVER3_3337 + 1.2); Jmax(t207400, ({ double t207399 = ({ double t207396 = ({ double t207393 = (G.RIVER3_3337 + 2.6); (t207393 + (1.4 * num(n3_87088))); }); (t207396 + ({ Value t207395 = ({ const Value t207394[] = {z_87080, Value(420.0), Value(2600.0)}; call(G.ease_267, undefined, t207394, uint32_t(3)); }); (num(t207395) * (24.0 + (40.0 * num(n3_87088)))); })); }); (t207399 + ({ Value t207398 = ({ const Value t207397[] = {z_87080, Value(3000.0), Value(16000.0)}; call(G.ease_267, undefined, t207397, uint32_t(3)); }); (num(t207398) * (150.0 + (260.0 * num(n3_87088)))); })); })); }));
}
// function 108105
Value w14427(const Call& c) { (void)c;     Value e_87336 = c[0]; 
return Value(!equal(e_87336, TX(13214)));
}
// pier 109709
Value w14550(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87753 = c[0]; Value i_87754 = c[1]; Value T6_87755 = c[2]; 
const Value t208688 = K2_87753; needObject(t208688); Value c2_87756 = get(t208688, NM(186), SITE(131493)); Value css12_87757 = get(t208688, NM(555), SITE(131494)); Value L5_87758 = get(t208688, NM(207), SITE(131495)); Value ink2_87760 = get(T6_87755, NM(49), SITE(131496));
(void)({ const double t208689 = 0.9; set(c2_87756, NM(290), Value(t208689), SITE(131497)); t208689; });
(void)({ const Value t208690 = ink2_87760; set(c2_87756, NM(289), t208690, SITE(131498)); t208690; });
Value Z7_87762 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D11_87763 = 5.2;
{ double e_87771 = (num(lengthOf(Z7_87762, SITE(131499))) - 1.0);
for (; (e_87771 >= 0.0); (e_87771 = (e_87771 - 1.0))) {
{
Value z_87772 = element(Z7_87762, e_87771); double m3_87773 = ({ Value t208692 = get(K2_87753, NM(116), SITE(131500)); (num(t208692) / num(add(z_87772, get(K2_87753, NM(587), SITE(131501))))); });
(void)({ const Value t208693 = c2_87756; invoke(t208693, NM(119), SITE(131502), nullptr, uint32_t(0)); });
for (Walk t208694(listed({Value((-2.6)), Value(2.6)})); t208694.next();) { Value x_87774 = t208694.now();
{
const Value t208695 = listOf(f14551(z_87772, x_87774, Value(D11_87763), K2_87753, i_87754)); Value px3_87775 = element(t208695, 0.0); Value py2_87776 = element(t208695, 1.0); const Value t208696 = listOf(f14551(z_87772, x_87774, Value((less(z_87772, Value(112.0), 0) ? 0.8 : 0.0)), K2_87753, i_87754)); Value y02_87777 = element(t208696, 1.0);
(void)({ const Value t208697 = c2_87756; ({ const Value t208698[] = {Value((num(px3_87775) - (0.22 * m3_87773))), py2_87776, Value((0.44 * m3_87773)), Value((num(y02_87777) - num(py2_87776)))}; invoke(t208697, NM(120), SITE(131503), t208698, uint32_t(4)); }); });
}
}
(void)({ const Value t208699 = f14552(z_87772, css12_87757, K2_87753, L5_87758); set(c2_87756, NM(27), t208699, SITE(131504)); t208699; });
(void)({ const Value t208700 = c2_87756; invoke(t208700, NM(204), SITE(131505), nullptr, uint32_t(0)); });
(void)({ const Value t208701 = c2_87756; invoke(t208701, NM(291), SITE(131506), nullptr, uint32_t(0)); });
(void)({ const Value t208702 = c2_87756; invoke(t208702, NM(119), SITE(131507), nullptr, uint32_t(0)); });
for (Walk t208703(listed({Value((-1.0)), Value(1.0)})); t208703.next();) { Value d_87778 = t208703.now();
{
(void)({ const Value t208704 = c2_87756; ({ Arr* t208705 = array(1); spread(t208705, f14551(z_87772, Value(((-2.6) * num(d_87778))), Value(1.6), K2_87753, i_87754)); const Value t208705r = invoke(t208704, NM(326), SITE(131508), t208705->a, uint32_t(t208705->n)); keep(t208705); t208705r; }); });
(void)({ const Value t208706 = c2_87756; ({ Arr* t208707 = array(1); spread(t208707, f14551(z_87772, Value((2.6 * num(d_87778))), Value((D11_87763 - 0.8)), K2_87753, i_87754)); const Value t208707r = invoke(t208706, NM(276), SITE(131509), t208707->a, uint32_t(t208707->n)); keep(t208707); t208707r; }); });
}
}
(void)({ const Value t208708 = c2_87756; invoke(t208708, NM(291), SITE(131510), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t208709 = c2_87756; invoke(t208709, NM(119), SITE(131511), nullptr, uint32_t(0)); });
(void)({ const Value t208710 = c2_87756; ({ Arr* t208711 = array(1); spread(t208711, f14551(element(Z7_87762, 0.0), Value((-3.0)), Value(D11_87763), K2_87753, i_87754)); const Value t208711r = invoke(t208710, NM(326), SITE(131512), t208711->a, uint32_t(t208711->n)); keep(t208711); t208711r; }); });
(void)({ const Value t208712 = c2_87756; ({ Arr* t208713 = array(1); spread(t208713, f14551(Value(330.0), Value((-3.0)), Value(D11_87763), K2_87753, i_87754)); const Value t208713r = invoke(t208712, NM(276), SITE(131513), t208713->a, uint32_t(t208713->n)); keep(t208713); t208713r; }); });
(void)({ const Value t208714 = c2_87756; ({ Arr* t208715 = array(1); spread(t208715, f14551(Value(330.0), Value(3.0), Value(D11_87763), K2_87753, i_87754)); const Value t208715r = invoke(t208714, NM(276), SITE(131514), t208715->a, uint32_t(t208715->n)); keep(t208715); t208715r; }); });
(void)({ const Value t208716 = c2_87756; ({ Arr* t208717 = array(1); spread(t208717, f14551(element(Z7_87762, 0.0), Value(3.0), Value(D11_87763), K2_87753, i_87754)); const Value t208717r = invoke(t208716, NM(276), SITE(131515), t208717->a, uint32_t(t208717->n)); keep(t208717); t208717r; }); });
(void)({ const Value t208718 = c2_87756; invoke(t208718, NM(277), SITE(131516), nullptr, uint32_t(0)); });
(void)({ const Value t208719 = f14552(Value(110.0), css12_87757, K2_87753, L5_87758); set(c2_87756, NM(27), t208719, SITE(131517)); t208719; });
(void)({ const Value t208720 = c2_87756; invoke(t208720, NM(204), SITE(131518), nullptr, uint32_t(0)); });
(void)({ const Value t208721 = c2_87756; invoke(t208721, NM(291), SITE(131519), nullptr, uint32_t(0)); });
(void)({ const Value t208722 = c2_87756; invoke(t208722, NM(119), SITE(131520), nullptr, uint32_t(0)); });
for (Walk t208723(listed({Value((-3.0)), Value(3.0)})); t208723.next();) { Value x_87779 = t208723.now();
for (Walk t208724(listed({Value(0.55), Value(1.1)})); t208724.next();) { Value h4_87780 = t208724.now();
{
(void)({ const Value t208725 = c2_87756; ({ Arr* t208726 = array(1); spread(t208726, ({ Value t208727 = element(Z7_87762, 0.0); f14551(t208727, x_87779, add(Value(D11_87763), h4_87780), K2_87753, i_87754); })); const Value t208726r = invoke(t208725, NM(326), SITE(131521), t208726->a, uint32_t(t208726->n)); keep(t208726); t208726r; }); });
(void)({ const Value t208728 = c2_87756; ({ Arr* t208729 = array(1); spread(t208729, f14551(Value(330.0), x_87779, add(Value(D11_87763), h4_87780), K2_87753, i_87754)); const Value t208729r = invoke(t208728, NM(276), SITE(131522), t208729->a, uint32_t(t208729->n)); keep(t208729); t208729r; }); });
}
}
}
for (Walk t208730(Z7_87762); t208730.next();) { Value z_87781 = t208730.now();
for (Walk t208731(listed({Value((-3.0)), Value(3.0)})); t208731.next();) { Value x_87782 = t208731.now();
{
(void)({ const Value t208732 = c2_87756; ({ Arr* t208733 = array(1); spread(t208733, f14551(z_87781, x_87782, Value(D11_87763), K2_87753, i_87754)); const Value t208733r = invoke(t208732, NM(326), SITE(131523), t208733->a, uint32_t(t208733->n)); keep(t208733); t208733r; }); });
(void)({ const Value t208734 = c2_87756; ({ Arr* t208735 = array(1); spread(t208735, f14551(z_87781, x_87782, Value((D11_87763 + 1.1)), K2_87753, i_87754)); const Value t208735r = invoke(t208734, NM(276), SITE(131524), t208735->a, uint32_t(t208735->n)); keep(t208735); t208735r; }); });
}
}
}
(void)({ const Value t208736 = c2_87756; invoke(t208736, NM(291), SITE(131525), nullptr, uint32_t(0)); });
Value E2_87764 = ({ const Value t208737[] = {K2_87753, ({ const Value t208738 = K2_87753; ({ const Value t208739[] = {get(i_87754, NM(103), SITE(131526)), Value(330.0)}; invoke(t208738, NM(592), SITE(131527), t208739, uint32_t(2)); }); }), ({ const Value t208740 = K2_87753; ({ const Value t208741[] = {Value(D11_87763), Value(330.0)}; invoke(t208740, NM(593), SITE(131528), t208741, uint32_t(2)); }); }), Value(({ Value t208742 = get(K2_87753, NM(116), SITE(131529)); (num(t208742) / num(add(Value(330.0), get(K2_87753, NM(587), SITE(131530))))); })), ink2_87760}; call(G.pen5_3174, undefined, t208737, uint32_t(5)); }); Value mat5_87765 = get(T6_87755, NM(559), SITE(131531));
(void)({ const Value t208743 = E2_87764; ({ const Value t208744[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t208745[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_87765, undefined, t208745, uint32_t(1)); })}; invoke(t208743, NM(476), SITE(131532), t208744, uint32_t(5)); }); });
(void)({ const Value t208746 = E2_87764; ({ const Value t208747[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t208748[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_87765, undefined, t208748, uint32_t(1)); })}; invoke(t208746, NM(476), SITE(131533), t208747, uint32_t(5)); }); });
(void)({ const Value t208749 = E2_87764; ({ const Value t208750[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t208751[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_87765, undefined, t208751, uint32_t(1)); })}; invoke(t208749, NM(562), SITE(131534), t208750, uint32_t(2)); }); });
(void)({ const Value t208752 = E2_87764; ({ const Value t208753[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t208754[] = {K2_87753, ({ const Value t208755 = T6_87755; ({ const Value t208756[] = {Value(2.0)}; invoke(t208755, NM(61), SITE(131535), t208756, uint32_t(1)); }); })}; call(G.pane7_3173, undefined, t208754, uint32_t(2)); })}; invoke(t208752, NM(476), SITE(131536), t208753, uint32_t(5)); }); });
(void)({ const Value t208757 = E2_87764; ({ const Value t208758[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t208759[] = {K2_87753, ({ const Value t208760 = T6_87755; ({ const Value t208761[] = {Value(3.0)}; invoke(t208760, NM(61), SITE(131537), t208761, uint32_t(1)); }); })}; call(G.pane7_3173, undefined, t208759, uint32_t(2)); })}; invoke(t208757, NM(476), SITE(131538), t208758, uint32_t(5)); }); });
{ double e_87783 = 3.0;
for (; (e_87783 >= 0.0); (e_87783 = (e_87783 - 1.0))) {
{
double z_87784 = (104.0 + (40.0 * e_87783)); double m3_87785 = ({ Value t208763 = get(K2_87753, NM(116), SITE(131539)); (num(t208763) / num(add(Value(z_87784), get(K2_87753, NM(587), SITE(131540))))); }); const Value t208764 = listOf(f14551(Value(z_87784), Value(2.3), Value(D11_87763), K2_87753, i_87754)); Value x_87786 = element(t208764, 0.0); Value y_87787 = element(t208764, 1.0);
if ((less(({ const Value t208765 = T6_87755; ({ const Value t208766[] = {Value((20.0 + e_87783))}; invoke(t208765, NM(61), SITE(131541), t208766, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L5_87758, NM(65), SITE(131542)), Value(0.9), 0))) {
{
Value Q6_87788 = ({ const Value t208767[] = {K2_87753, x_87786, y_87787, Value(m3_87785), ink2_87760}; call(G.pen5_3174, undefined, t208767, uint32_t(5)); });
(void)({ const Value t208768 = Q6_87788; ({ const Value t208769[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t208770[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_87765, undefined, t208770, uint32_t(1)); }), Value(false)}; invoke(t208768, NM(476), SITE(131543), t208769, uint32_t(6)); }); });
(void)({ const Value t208771 = Q6_87788; ({ const Value t208772[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t208773[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_87765, undefined, t208773, uint32_t(1)); }), Value(false)}; invoke(t208771, NM(349), SITE(131544), t208772, uint32_t(5)); }); });
(void)({ const Value t208774 = Q6_87788; ({ const Value t208775[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t208776[] = {({ Value t208778 = G.SHADE_3417; element(t208778, Jmod(num(({ Value t208777 = get(i_87754, NM(492), SITE(131545)); add(t208777, Value(e_87783)); })), 6.0)); })}; call(mat5_87765, undefined, t208776, uint32_t(1)); }), Value(false)}; invoke(t208774, NM(476), SITE(131546), t208775, uint32_t(6)); }); });
(void)({ const Value t208779 = Q6_87788; ({ const Value t208780[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D11_87763))})})}), ({ const Value t208781[] = {get(K2_87753, NM(49), SITE(131547)), Value(0.5)}; call(css12_87757, undefined, t208781, uint32_t(2)); }), Value(0.7)}; invoke(t208779, NM(210), SITE(131548), t208780, uint32_t(3)); }); });
}
}
}
} }
Value F6_87766 = ({ const Value t208782[] = {K2_87753, ({ const Value t208783 = K2_87753; ({ const Value t208784[] = {get(i_87754, NM(103), SITE(131549)), Value(96.0)}; invoke(t208783, NM(592), SITE(131550), t208784, uint32_t(2)); }); }), ({ const Value t208785 = K2_87753; ({ const Value t208786[] = {Value(D11_87763), Value(96.0)}; invoke(t208785, NM(593), SITE(131551), t208786, uint32_t(2)); }); }), Value(({ Value t208787 = get(K2_87753, NM(116), SITE(131552)); (num(t208787) / num(add(Value(96.0), get(K2_87753, NM(587), SITE(131553))))); })), ink2_87760}; call(G.pen5_3174, undefined, t208782, uint32_t(5)); });
(void)({ const Value t208788 = F6_87766; ({ const Value t208789[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t208790[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_87765, undefined, t208790, uint32_t(1)); })}; invoke(t208788, NM(476), SITE(131554), t208789, uint32_t(5)); }); });
(void)({ const Value t208791 = F6_87766; ({ const Value t208792[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t208793[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_87765, undefined, t208793, uint32_t(1)); }), Value(1.6)}; invoke(t208791, NM(210), SITE(131555), t208792, uint32_t(3)); }); });
(void)({ const Value t208794 = F6_87766; ({ const Value t208795[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t208796[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_87765, undefined, t208796, uint32_t(1)); })}; invoke(t208794, NM(476), SITE(131556), t208795, uint32_t(5)); }); });
(void)({ const Value t208797 = F6_87766; ({ const Value t208798[] = {({ Value t208799 = listed({TX(13336), TX(13337), TX(13338)}); element(t208799, Jmod(num(get(i_87754, NM(492), SITE(131557))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t208800[] = {G.WHITE17_3410, Value(0.95)}; call(css12_87757, undefined, t208800, uint32_t(2)); })}; invoke(t208797, NM(39), SITE(131558), t208798, uint32_t(5)); }); });
(void)({ const Value t208801[] = {K2_87753, F6_87766, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t208801, uint32_t(4)); });
{ double e_87789 = 1.0;
for (; ({ double t208803 = e_87789; less(Value(t208803), lengthOf(Z7_87762, SITE(131559)), 0); }); (void)(e_87789 = (e_87789 + 2.0))) {
{
double m3_87790 = ({ Value t208805 = get(K2_87753, NM(116), SITE(131560)); (num(t208805) / num(({ Value t208804 = element(Z7_87762, e_87789); add(t208804, get(K2_87753, NM(587), SITE(131561))); }))); }); const Value t208806 = listOf(f14551(element(Z7_87762, e_87789), Value((-3.0)), Value((D11_87763 + 3.0)), K2_87753, i_87754)); Value x_87791 = element(t208806, 0.0); Value y_87792 = element(t208806, 1.0);
(void)({ const Value t208807[] = {K2_87753, made(SHAPE(2115), {Value(m3_87790), Value(function(w14553, "X", 0, {x_87791}, 2)), Value(function(w14554, "Y", 0, {y_87792}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t208807, uint32_t(4)); });
}
} }
return undefined;
}
// shrimpers 110108
Value w14583(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88057 = c[0]; Value i_88058 = c[1]; Value T6_88059 = c[2]; 
const Value t209651 = K2_88057; needObject(t209651); Value time_88060 = get(t209651, NM(502), SITE(132055));
{ double j_88061 = 0.0;
for (; (j_88061 < 3.0); (j_88061 = (j_88061 + 1.0))) {
{
double z_88062 = ({ Value t209653 = get(i_88058, NM(493), SITE(132056)); (num(t209653) * (1.0 + (0.14 * j_88061))); }); Value P15_88063 = ({ const Value t209654[] = {K2_88057, i_88058, T6_88059, Value(z_88062), ({ const Value t209655 = K2_88057; ({ const Value t209656[] = {Value(({ double t209659 = (num(({ Value t209657 = get(i_88058, NM(103), SITE(132057)); add(t209657, Value((j_88061 * 34.0))); })) - 30.0); (t209659 + (6.0 * std::sin(({ double t209658 = (num(time_88060) * 0.03); (t209658 + j_88061); })))); })), Value(z_88062)}; invoke(t209655, NM(592), SITE(132058), t209656, uint32_t(2)); }); })}; call(G.float_3423, undefined, t209654, uint32_t(5)); }); double b_88064 = (0.2 * std::sin(({ double t209660 = (num(time_88060) * 0.8); (t209660 + (j_88061 * 2.0)); })));
Value Q6_88065 = ({ const Value t209661[] = {K2_88057, ({ const Value t209662 = P15_88063; ({ const Value t209663[] = {Value(0.0)}; invoke(t209662, NM(477), SITE(132059), t209663, uint32_t(1)); }); }), ({ const Value t209664 = P15_88063; ({ const Value t209665[] = {Value(b_88064)}; invoke(t209664, NM(560), SITE(132060), t209665, uint32_t(1)); }); }), get(P15_88063, NM(302), SITE(132061)), get(P15_88063, NM(190), SITE(132062))}; call(G.pen5_3174, undefined, t209661, uint32_t(5)); });
(void)({ const Value t209666 = Q6_88065; ({ const Value t209667[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t209668 = T6_88059; ({ const Value t209669[] = {({ Value t209670 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t209670, j_88061); })}; invoke(t209668, NM(559), SITE(132063), t209669, uint32_t(1)); }); })}; invoke(t209666, NM(747), SITE(132064), t209667, uint32_t(2)); }); });
(void)({ const Value t209671 = Q6_88065; ({ const Value t209672[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t209673 = T6_88059; ({ const Value t209674[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t209673, NM(559), SITE(132065), t209674, uint32_t(1)); }); })}; invoke(t209671, NM(476), SITE(132066), t209672, uint32_t(5)); }); });
(void)({ const Value t209675 = Q6_88065; ({ const Value t209676[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t209677[] = {K2_88057, ({ const Value t209678 = T6_88059; ({ const Value t209679[] = {Value(j_88061)}; invoke(t209678, NM(61), SITE(132067), t209679, uint32_t(1)); }); })}; call(G.pane7_3173, undefined, t209677, uint32_t(2)); }), Value(false)}; invoke(t209675, NM(476), SITE(132068), t209676, uint32_t(6)); }); });
(void)({ const Value t209680 = Q6_88065; ({ const Value t209681[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t209682 = K2_88057; ({ const Value t209683[] = {get(K2_88057, NM(49), SITE(132069)), Value(0.75)}; invoke(t209682, NM(555), SITE(132070), t209683, uint32_t(2)); }); }), Value(0.9)}; invoke(t209680, NM(210), SITE(132071), t209681, uint32_t(3)); }); });
(void)({ const Value t209684 = Q6_88065; ({ const Value t209685[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t209686 = T6_88059; ({ const Value t209687[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t209686, NM(559), SITE(132072), t209687, uint32_t(1)); }); }), Value(false)}; invoke(t209684, NM(562), SITE(132073), t209685, uint32_t(3)); }); });
(void)({ const Value t209688[] = {K2_88057, Q6_88065, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t209688, uint32_t(4)); });
}
} }
return undefined;
}
// feedstore 112735
Value w14777(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89399 = c[0]; Value i_89400 = c[1]; Value T6_89401 = c[2]; 
Value P15_89402 = ({ const Value t213774[] = {K2_89399, T6_89401}; call(G.P04_3484, undefined, t213774, uint32_t(2)); }); const Value t213775 = T6_89401; needObject(t213775); Value mat5_89403 = get(t213775, NM(559), SITE(134538)); Value r4_89404 = get(t213775, NM(61), SITE(134539)); double k_89405 = Jmod(num(get(i_89400, NM(492), SITE(134540))), 3.0); Value wall6_89406 = ({ const Value t213776[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_89405)}; call(mat5_89403, undefined, t213776, uint32_t(1)); }); Value w_89407 = ({ const Value t213777[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_89403, undefined, t213777, uint32_t(1)); });
(void)({ const Value t213778 = P15_89402; ({ const Value t213779[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall6_89406}; invoke(t213778, NM(476), SITE(134541), t213779, uint32_t(5)); }); });
(void)({ const Value t213780 = P15_89402; ({ const Value t213781[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall6_89406}; invoke(t213780, NM(476), SITE(134542), t213781, uint32_t(5)); }); });
(void)({ const Value t213782 = P15_89402; ({ const Value t213783[] = {TX(13469), Value(0.0), Value(5.8), Value(1.5), w_89407}; invoke(t213782, NM(39), SITE(134543), t213783, uint32_t(5)); }); });
(void)({ const Value t213784 = P15_89402; ({ const Value t213785[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t213786[] = {G.TIN5_3482}; call(mat5_89403, undefined, t213786, uint32_t(1)); })}; invoke(t213784, NM(562), SITE(134544), t213785, uint32_t(2)); }); });
(void)({ const Value t213787 = P15_89402; ({ const Value t213788[] = {({ const Value t213789 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t213790[] = {Value(function(w14778, "", 1, {}, 2))}; invoke(t213789, NM(16), SITE(134545), t213790, uint32_t(1)); }); }), w_89407, Value(1.6)}; invoke(t213787, NM(210), SITE(134546), t213788, uint32_t(3)); }); });
for (Walk t213791(listed({Value((-11.0)), Value(4.4)})); t213791.next();) { Value x_89409 = t213791.now();
(void)({ const Value t213792 = P15_89402; ({ const Value t213793[] = {x_89409, Value(0.9), Value(5.0), Value(1.8), ({ const Value t213794[] = {K2_89399, ({ const Value t213795[] = {add(x_89409, Value(20.0))}; call(r4_89404, undefined, t213795, uint32_t(1)); })}; call(G.pane7_3173, undefined, t213794, uint32_t(2)); })}; invoke(t213792, NM(476), SITE(134547), t213793, uint32_t(5)); }); });
}
(void)({ const Value t213796 = P15_89402; ({ const Value t213797[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t213798[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_89403, undefined, t213798, uint32_t(1)); })}; invoke(t213796, NM(476), SITE(134548), t213797, uint32_t(5)); }); });
{ double e_89410 = 0.0;
for (; (e_89410 < 6.0); (e_89410 = (e_89410 + 1.0))) {
(void)({ const Value t213800 = P15_89402; ({ const Value t213801[] = {Value((14.6 + (Jmod(e_89410, 3.0) * 1.5))), Value((double(i32((e_89410 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t213802[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_89403, undefined, t213802, uint32_t(1)); })}; invoke(t213800, NM(476), SITE(134549), t213801, uint32_t(5)); }); });
} }
{ double e_89411 = 0.0;
for (; (e_89411 < 4.0); (e_89411 = (e_89411 + 1.0))) {
(void)({ const Value t213804 = P15_89402; ({ const Value t213805[] = {Value(((-6.0) + (e_89411 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_89411) & i32(1.0))))), ({ const Value t213806[] = {(truthy(double(i32(e_89411) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_89403, undefined, t213806, uint32_t(1)); })}; invoke(t213804, NM(476), SITE(134550), t213805, uint32_t(5)); }); });
} }
(void)({ const Value t213807 = K2_89399; ({ const Value t213808[] = {TX(1431), get(i_89400, NM(103), SITE(134551)), get(i_89400, NM(493), SITE(134552)), made(SHAPE(2130), {({ const Value t213809 = P15_89402; ({ const Value t213810[] = {Value(7.8)}; invoke(t213809, NM(560), SITE(134553), t213810, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(11988), TX(13470), Value(0.8)})}; invoke(t213807, NM(1152), SITE(134554), t213808, uint32_t(4)); }); });
(void)({ const Value t213811[] = {K2_89399, made(SHAPE(520), {TX(1735), Value((num(get(i_89400, NM(103), SITE(134555))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t213812 = G.COATS5_3426; element(t213812, Jmod(num(get(i_89400, NM(492), SITE(134556))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_89400, NM(493), SITE(134557))) - 2.0)), Value(function(w14779, "", 1, {K2_89399, i_89400}, 2))}; call(G.park_3425, undefined, t213811, uint32_t(4)); });
if (truthy(({ const Value t213813[] = {K2_89399}; call(G.day13_3489, undefined, t213813, uint32_t(1)); }))) {
(void)({ const Value t213814 = K2_89399; ({ const Value t213815[] = {add(get(i_89400, NM(103), SITE(134558)), Value(13.6)), Value((num(get(i_89400, NM(493), SITE(134559))) - 1.6)), ({ Obj* t213816 = object(3); copyInto(t213816, ({ const Value t213817 = K2_89399; ({ const Value t213818[] = {get(i_89400, NM(492), SITE(134560))}; invoke(t213817, NM(631), SITE(134561), t213818, uint32_t(1)); }); })); t213816->put(NM(361), TX(1076)); t213816->put(NM(370), Value(1.0)); Value{t213816}; })}; invoke(t213814, NM(505), SITE(134562), t213815, uint32_t(3)); }); });
}
(void)({ const Value t213819[] = {K2_89399, P15_89402, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213819, uint32_t(6)); });
return undefined;
}
// trailerpark 113081
Value w14815(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89678 = c[0]; Value i_89679 = c[1]; Value T6_89680 = c[2]; 
Value P15_89681 = ({ const Value t214661[] = {K2_89678, T6_89680}; call(G.P04_3484, undefined, t214661, uint32_t(2)); }); const Value t214662 = T6_89680; needObject(t214662); Value mat5_89682 = get(t214662, NM(559), SITE(134995)); Value r4_89683 = get(t214662, NM(61), SITE(134996));
{ double e_89684 = 0.0;
for (; (e_89684 < 5.0); (e_89684 = (e_89684 + 1.0))) {
{
double a2_89685 = ((-48.0) + (e_89684 * 20.0)); double k_89686 = Jmod(num(({ Value t214664 = get(i_89679, NM(492), SITE(134997)); add(t214664, Value(e_89684)); })), 4.0); Value q2_89687 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_89686); double w_89688 = (13.0 + (2.0 * num(({ const Value t214665[] = {Value(e_89684)}; call(r4_89683, undefined, t214665, uint32_t(1)); }))));
if (truthy(({ const bool t214666 = (k_89686 == 2.0); !t214666 ? Value(t214666) : Value(double(i32(e_89684) & i32(1.0))); }))) {
{
(void)({ const Value t214667 = P15_89681; ({ const Value t214668[] = {listed({listed({Value(a2_89685), Value(0.7)}), listed({Value((a2_89685 - 0.8)), Value(2.9), Value((a2_89685 + 2.0)), Value(3.2)}), listed({Value((a2_89685 + 7.0)), Value(3.4)}), listed({Value((a2_89685 + 10.0)), Value(3.2), Value((a2_89685 + 9.0)), Value(0.7)})}), ({ const Value t214669[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_89682, undefined, t214669, uint32_t(1)); })}; invoke(t214667, NM(747), SITE(134998), t214668, uint32_t(2)); }); });
(void)({ const Value t214670 = P15_89681; ({ const Value t214671[] = {Value((a2_89685 + 4.4)), Value(0.5), Value(0.45), ({ const Value t214672[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_89682, undefined, t214672, uint32_t(1)); })}; invoke(t214670, NM(349), SITE(134999), t214671, uint32_t(4)); }); });
(void)({ const Value t214673 = P15_89681; ({ const Value t214674[] = {listed({listed({listed({Value((a2_89685 + 9.0)), Value(0.8)}), listed({Value((a2_89685 + 11.0)), Value(0.7)})})}), ({ const Value t214675[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_89682, undefined, t214675, uint32_t(1)); }), Value(1.4)}; invoke(t214673, NM(210), SITE(135000), t214674, uint32_t(3)); }); });
for (Walk t214676(listed({Value(1.4), Value(6.0)})); t214676.next();) { Value x_89689 = t214676.now();
(void)({ const Value t214677 = P15_89681; ({ const Value t214678[] = {add(Value(a2_89685), x_89689), Value(1.7), Value(1.8), Value(0.9), ({ const Value t214679[] = {K2_89678, ({ const Value t214680[] = {add(Value(e_89684), x_89689)}; call(r4_89683, undefined, t214680, uint32_t(1)); })}; call(G.pane7_3173, undefined, t214679, uint32_t(2)); })}; invoke(t214677, NM(476), SITE(135001), t214678, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t214681 = P15_89681; ({ const Value t214682[] = {Value(a2_89685), Value(0.7), Value(w_89688), Value(2.7), ({ const Value t214683[] = {q2_89687}; call(mat5_89682, undefined, t214683, uint32_t(1)); })}; invoke(t214681, NM(476), SITE(135002), t214682, uint32_t(5)); }); });
(void)({ const Value t214684 = P15_89681; ({ const Value t214685[] = {Value(a2_89685), Value(1.0), Value(w_89688), Value(0.7), ({ const Value t214686[] = {({ Value t214688 = G.TRIMS_3522; element(t214688, Jmod(num(({ double t214687 = e_89684; add(Value(t214687), get(i_89679, NM(492), SITE(135003))); })), 4.0)); })}; call(mat5_89682, undefined, t214686, uint32_t(1)); }), Value(false)}; invoke(t214684, NM(476), SITE(135004), t214685, uint32_t(6)); }); });
(void)({ const Value t214689 = P15_89681; ({ const Value t214690[] = {listed({listed({Value((a2_89685 - 0.3)), Value(3.3)}), listed({Value((a2_89685 + 0.3)), Value(3.8)}), listed({Value(((a2_89685 + w_89688) - 0.3)), Value(3.8)}), listed({Value(((a2_89685 + w_89688) + 0.3)), Value(3.3)})}), ({ const Value t214691[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_89682, undefined, t214691, uint32_t(1)); })}; invoke(t214689, NM(562), SITE(135005), t214690, uint32_t(2)); }); });
if (less(get(P15_89681, NM(302), SITE(135006)), Value(3.0), 1)) {
(void)({ const Value t214692 = P15_89681; ({ const Value t214693[] = {({ const Value t214694[] = {P15_89681, Value(a2_89685), Value((a2_89685 + w_89688)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__3524, undefined, t214694, uint32_t(6)); }), ({ const Value t214695[] = {K2_89678, Value(0.2)}; call(G.dark3_3486, undefined, t214695, uint32_t(2)); }), Value(1.0)}; invoke(t214692, NM(210), SITE(135007), t214693, uint32_t(3)); }); });
}
for (Walk t214696(listed({Value(0.06), Value(0.3), Value(0.74)})); t214696.next();) { Value u_89690 = t214696.now();
{
(void)({ const Value t214697 = P15_89681; ({ const Value t214698[] = {Value((a2_89685 + (w_89688 * num(u_89690)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t214699[] = {K2_89678, ({ const Value t214700[] = {get(i_89679, NM(492), SITE(135008)), Value(e_89684), Value(double(i32((num(u_89690) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t214700, uint32_t(3)); })}; call(G.pane7_3173, undefined, t214699, uint32_t(2)); })}; invoke(t214697, NM(476), SITE(135009), t214698, uint32_t(5)); }); });
if (less(({ const Value t214701[] = {Value(({ double t214702 = (e_89684 * 3.0); (t214702 + (num(u_89690) * 10.0)); }))}; call(r4_89683, undefined, t214701, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t214703 = P15_89681; ({ const Value t214704[] = {listed({listed({Value(((a2_89685 + (w_89688 * num(u_89690))) - 0.1)), Value(3.1)}), listed({Value(((a2_89685 + (w_89688 * num(u_89690))) - 0.5)), Value(2.6)}), listed({Value(((a2_89685 + (w_89688 * num(u_89690))) + 2.2)), Value(2.6)}), listed({Value(((a2_89685 + (w_89688 * num(u_89690))) + 1.8)), Value(3.1)})}), ({ const Value t214705[] = {({ Value t214708 = G.SHADE_3417; element(t214708, Jmod(num(({ Value t214707 = ({ double t214706 = e_89684; add(Value(t214706), get(i_89679, NM(492), SITE(135010))); }); add(t214707, Value(double(i32((num(u_89690) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_89682, undefined, t214705, uint32_t(1)); })}; invoke(t214703, NM(562), SITE(135011), t214704, uint32_t(2)); }); });
}
}
}
(void)({ const Value t214709 = P15_89681; ({ const Value t214710[] = {Value((a2_89685 + (w_89688 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t214711[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_89682, undefined, t214711, uint32_t(1)); })}; invoke(t214709, NM(476), SITE(135012), t214710, uint32_t(5)); }); });
(void)({ const Value t214712 = P15_89681; ({ const Value t214713[] = {listed({listed({Value((a2_89685 + (w_89688 * 0.5))), Value(0.7)}), listed({Value(((a2_89685 + (w_89688 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_89685 + (w_89688 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_89685 + (w_89688 * 0.62))), Value(0.7)})}), ({ const Value t214714[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_89682, undefined, t214714, uint32_t(1)); })}; invoke(t214712, NM(562), SITE(135013), t214713, uint32_t(2)); }); });
}
}
(void)({ const Value t214715 = P15_89681; ({ const Value t214716[] = {listed({listed({listed({Value(((a2_89685 + w_89688) + 0.4)), Value(0.0)}), listed({Value(((a2_89685 + w_89688) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_89685 + w_89688) + 3.0)), Value(0.0)}), listed({Value(((a2_89685 + w_89688) + 3.0)), Value(2.4)})})}), ({ const Value t214717[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_89682, undefined, t214717, uint32_t(1)); }), Value(1.2)}; invoke(t214715, NM(210), SITE(135014), t214716, uint32_t(3)); }); });
(void)({ const Value t214718 = P15_89681; ({ const Value t214719[] = {listed({listed({Value(((a2_89685 + w_89688) - 0.2)), Value(2.9)}), listed({Value(((a2_89685 + w_89688) + 3.4)), Value(2.5)}), listed({Value(((a2_89685 + w_89688) + 3.4)), Value(2.3)}), listed({Value(((a2_89685 + w_89688) - 0.2)), Value(2.6)})}), ({ const Value t214720[] = {({ Value t214722 = G.SHADE_3417; element(t214722, Jmod(num(({ double t214721 = (e_89684 * 2.0); add(Value(t214721), get(i_89679, NM(492), SITE(135015))); })), 6.0)); })}; call(mat5_89682, undefined, t214720, uint32_t(1)); })}; invoke(t214718, NM(562), SITE(135016), t214719, uint32_t(2)); }); });
if (less(({ const Value t214723[] = {Value((30.0 + e_89684))}; call(r4_89683, undefined, t214723, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t214724[] = {P15_89681, Value(((a2_89685 + w_89688) + 1.6)), ({ const Value t214725[] = {({ Value t214726 = G.SHADE_3417; element(t214726, e_89684); })}; call(mat5_89682, undefined, t214725, uint32_t(1)); }), Value(1.0)}; call(G.lounger_3456, undefined, t214724, uint32_t(4)); });
if (truthy(({ const Value t214727[] = {K2_89678}; call(G.day13_3489, undefined, t214727, uint32_t(1)); }))) {
(void)({ const Value t214728 = K2_89678; ({ const Value t214729[] = {add(add(add(get(i_89679, NM(103), SITE(135017)), Value(a2_89685)), Value(w_89688)), Value(2.6)), Value((num(get(i_89679, NM(493), SITE(135018))) - 1.0)), ({ Obj* t214730 = object(3); copyInto(t214730, ({ const Value t214731 = K2_89678; ({ const Value t214732[] = {({ Value t214733 = get(i_89679, NM(492), SITE(135019)); add(t214733, Value(e_89684)); })}; invoke(t214731, NM(631), SITE(135020), t214732, uint32_t(1)); }); })); t214730->put(NM(361), (less(({ const Value t214734[] = {Value((40.0 + e_89684))}; call(r4_89683, undefined, t214734, uint32_t(1)); }), Value(0.5), 0) ? TX(500) : TX(1413))); t214730->put(NM(370), Value((-1.0))); Value{t214730}; })}; invoke(t214728, NM(505), SITE(135021), t214729, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t214735[] = {Value((50.0 + e_89684))}; call(r4_89683, undefined, t214735, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_89691 = 0.0;
for (; (p_89691 < 2.0); (p_89691 = (p_89691 + 1.0))) {
{
double x_89692 = ((a2_89685 + 2.0) + (p_89691 * 1.1));
(void)({ const Value t214737 = P15_89681; ({ const Value t214738[] = {listed({listed({listed({Value(x_89692), Value(0.0)}), listed({Value((x_89692 + 0.04)), Value(0.6)})})}), ({ const Value t214739[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_89682, undefined, t214739, uint32_t(1)); }), Value(0.9)}; invoke(t214737, NM(210), SITE(135022), t214738, uint32_t(3)); }); });
(void)({ const Value t214740 = P15_89681; ({ const Value t214741[] = {listed({listed({Value((x_89692 - 0.3)), Value(0.62)}), listed({Value(x_89692), Value(0.98), Value((x_89692 + 0.3)), Value(0.7)}), listed({Value((x_89692 + 0.1)), Value(0.5), Value((x_89692 - 0.3)), Value(0.62)})}), ({ const Value t214742[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_89682, undefined, t214742, uint32_t(1)); })}; invoke(t214740, NM(747), SITE(135023), t214741, uint32_t(2)); }); });
(void)({ const Value t214743 = P15_89681; ({ const Value t214744[] = {listed({listed({listed({Value((x_89692 + 0.28)), Value(0.72)}), listed({Value((x_89692 + 0.36)), Value(1.1)}), listed({Value((x_89692 + 0.5)), Value(1.0)})})}), ({ const Value t214745[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_89682, undefined, t214745, uint32_t(1)); }), Value(1.4)}; invoke(t214743, NM(210), SITE(135024), t214744, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_89684) & i32(1.0)))) {
(void)({ double t214749 = (9.0 + (3.0 * num(({ const Value t214746[] = {Value((60.0 + e_89684))}; call(r4_89683, undefined, t214746, uint32_t(1)); })))); Value t214750 = ({ Value t214747 = get(i_89679, NM(492), SITE(135025)); add(t214747, Value(e_89684)); }); f3283(K2_89678, P15_89681, Value((a2_89685 - 2.6)), Value(t214749), t214750, ({ const Value t214748[] = {G.LEAF2_3480}; call(mat5_89682, undefined, t214748, uint32_t(1)); }), TX(2247)); });
}
}
} }
(void)({ const Value t214751[] = {K2_89678, P15_89681, ({ const Value t214752 = global(NM(122), SITE(135026)); ({ const Value t214753[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w14816, "", 2, {}, 2))}; invoke(t214752, NM(123), SITE(135027), t214753, uint32_t(2)); }); }), G.WARM19_3477, Value(1.0), Value(1.4)}; call(G.lampRow_3234, undefined, t214751, uint32_t(6)); });
return undefined;
}
// terrace3 113892
Value w14901(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90164 = c[0]; Value i_90165 = c[1]; Value X_90166 = c[2]; Value m3_90167 = c[3]; 

if ((less(f14902(Value(1.0), K2_90164, i_90165), Value(0.62), 1) || less(get(get(K2_90164, NM(501), SITE(135807)), NM(489), SITE(135808)), Value(0.4), 1))) {
return undefined;
}
Value mat5_90169 = ({ const Value t216091[] = {K2_90164}; call(G.near6_3171, undefined, t216091, uint32_t(1)); }); Value P15_90170 = ({ const Value t216092[] = {K2_90164, ({ const Value t216093 = K2_90164; ({ const Value t216094[] = {X_90166, Value(56.6)}; invoke(t216093, NM(592), SITE(135809), t216094, uint32_t(2)); }); }), add(({ const Value t216095 = K2_90164; ({ const Value t216096[] = {({ const Value t216097 = get(K2_90164, NM(500), SITE(135810)); ({ const Value t216098[] = {add(X_90166, Value(9.0))}; invoke(t216097, NM(42), SITE(135811), t216098, uint32_t(1)); }); }), Value(56.6)}; invoke(t216095, NM(593), SITE(135812), t216096, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t216099 = get(K2_90164, NM(116), SITE(135813)); (num(t216099) / num(add(Value(56.6), get(K2_90164, NM(587), SITE(135814))))); })), ({ const Value t216100 = K2_90164; ({ const Value t216101[] = {get(K2_90164, NM(49), SITE(135815)), Value(0.7)}; invoke(t216100, NM(555), SITE(135816), t216101, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t216092, uint32_t(5)); }); Value q2_90171 = ({ const Value t216102[] = {({ Value t216103 = G.SHADE_3417; element(t216103, double(i32((num(f14902(Value(2.0), K2_90164, i_90165)) * 6.0)) | i32(0.0))); })}; call(mat5_90169, undefined, t216102, uint32_t(1)); });
(void)({ const double t216104 = 0.9; set(get(K2_90164, NM(186), SITE(135817)), NM(290), Value(t216104), SITE(135818)); t216104; });
{ double e_90173 = 0.0;
for (; (e_90173 < 4.0); (e_90173 = (e_90173 + 1.0))) {
{
double a2_90174 = (2.4 + (e_90173 * 4.0));
(void)({ const Value t216106[] = {K2_90164, P15_90170, Value(a2_90174), Value(2.5), q2_90171, Value(0.0)}; call(G.parasol2_3457, undefined, t216106, uint32_t(6)); });
(void)({ const Value t216107 = P15_90170; ({ const Value t216108[] = {Value((a2_90174 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t216109[] = {G.CREAM6_3537}; call(mat5_90169, undefined, t216109, uint32_t(1)); })}; invoke(t216107, NM(476), SITE(135819), t216108, uint32_t(5)); }); });
(void)({ const Value t216110 = P15_90170; ({ const Value t216111[] = {listed({listed({listed({Value(a2_90174), Value(0.0)}), listed({Value(a2_90174), Value(0.7)})})}), get(P15_90170, NM(190), SITE(135820)), Value(1.0)}; invoke(t216110, NM(210), SITE(135821), t216111, uint32_t(3)); }); });
if ((less(get(get(K2_90164, NM(207), SITE(135822)), NM(630), SITE(135823)), Value((-22.0)), 1) && less(get(K2_90164, NM(488), SITE(135824)), Value(8.0), 1))) {
{
for (Walk t216112(listed({Value((-1.0)), Value(1.0)})); t216112.next();) { Value d_90175 = t216112.now();
if (less(f14902(add(Value((10.0 + (e_90173 * 2.0))), d_90175), K2_90164, i_90165), Value(0.72), 0)) {
(void)({ const Value t216113 = K2_90164; ({ const Value t216114[] = {({ Value t216115 = add(X_90166, Value(a2_90174)); add(t216115, Value((num(d_90175) * 0.85))); }), Value(56.4), ({ Obj* t216116 = object(5); copyInto(t216116, ({ const Value t216117 = K2_90164; ({ const Value t216118[] = {Value(double(i32(num(add(Value(({ double t216119 = (num(i_90165) * 11.0); (t216119 + (e_90173 * 2.0)); })), d_90175))) & i32(4095.0)))}; invoke(t216117, NM(631), SITE(135825), t216118, uint32_t(1)); }); })); t216116->put(NM(361), TX(1320)); t216116->put(NM(801), TX(1460)); t216116->put(NM(370), Value((-num(d_90175)))); t216116->put(NM(84), (less(d_90175, Value(0.0), 1) ? TX(1074) : ({ 0.0; undefined; }))); Value{t216116}; })}; invoke(t216113, NM(505), SITE(135826), t216114, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t216120 = P15_90170; ({ const Value t216121[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t216122[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_90169, undefined, t216122, uint32_t(1)); })}; invoke(t216120, NM(562), SITE(135827), t216121, uint32_t(2)); }); });
(void)({ m3_90167; undefined; });
return undefined;
}
// locksNear 114997
Value w14987(const Call& c) { Globals& G = *now_; (void)c;     Value w_90366 = c[0]; Value a2_90367 = c[1]; Value b_90368 = c[2]; 
Value out10_90369 = Value(array());
Value was_90370 = null;
for (Walk t216433(listed({a2_90367, Value((num(add(a2_90367, b_90368)) / 2.0)), b_90368})); t216433.next();) { Value s2_90371 = t216433.now();
{
Value l_90372 = ({ const Value t216434[] = {w_90366, s2_90371}; call(G.spot2_3588, undefined, t216434, uint32_t(2)); });
if (truthy(({ const Value t216435 = l_90372; !truthy(t216435) ? t216435 : Value(!equal(l_90372, was_90370)); }))) {
{
for (Walk t216436(l_90372); t216436.next();) { Value q2_90373 = t216436.now();
if (((less(get(q2_90373, NM(129), SITE(136039)), a2_90367, 1) && less(get(q2_90373, NM(60), SITE(136040)), b_90368, 0)) && !truthy(({ const Value t216437 = out10_90369; ({ const Value t216438[] = {q2_90373}; invoke(t216437, NM(443), SITE(136041), t216438, uint32_t(1)); }); })))) {
(void)({ const Value t216439 = out10_90369; ({ const Value t216440[] = {q2_90373}; invoke(t216439, NM(2), SITE(136042), t216440, uint32_t(1)); }); });
}
}
}
}
(void)(was_90370 = l_90372);
}
}
return out10_90369;
}
// function 115020
Value w14995(const Call& c) { (void)c;      
return construct(global(NM(306), SITE(136075)), nullptr, uint32_t(0));
}
// low 115724
Value w15063(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90711 = c[0]; Value w_90712 = c[1]; Value h4_90713 = c[2]; Value sd_90714 = c[3]; 
double x_90715 = ((-num(w_90712)) / 2.0); Box* i_90716 = box(Value(0.0));
while (({ double t217029 = x_90715; (t217029 < ((num(w_90712) / 2.0) - 5.0)); })) {
{
double W9_90718 = ({ double t217031 = (7.0 + (7.0 * num(f15064(1.0, sd_90714, i_90716)))); Jmin(t217031, ({ double t217030 = (num(w_90712) / 2.0); (t217030 - x_90715); })); }); double hh_90719 = (num(h4_90713) * (0.4 + (0.6 * num(f15064(2.0, sd_90714, i_90716))))); Value st6_90720 = ({ Value t217032 = listed({element(G.STONE3_3631, 0.0), element(G.STONE3_3631, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t217032, double(i32((num(f15064(3.0, sd_90714, i_90716)) * 4.0)) | i32(0.0))); });
if (less(f15064(4.0, sd_90714, i_90716), Value(0.22), 0)) {
{
(void)({ const Value t217033 = B14_90711; ({ const Value t217034[] = {listed({listed({Value(x_90715), Value(0.0)}), listed({Value(x_90715), Value((hh_90719 * 0.3))}), listed({Value(x_90715), Value((hh_90719 * 0.8)), Value((x_90715 + (W9_90718 / 2.0))), Value((hh_90719 * 0.8))}), listed({Value((x_90715 + W9_90718)), Value((hh_90719 * 0.8)), Value((x_90715 + W9_90718)), Value((hh_90719 * 0.3))}), listed({Value((x_90715 + W9_90718)), Value(0.0)})}), st6_90720}; invoke(t217033, NM(562), SITE(136408), t217034, uint32_t(2)); }); });
(void)({ const Value t217035 = B14_90711; ({ const Value t217036[] = {Value((x_90715 + 1.0)), Value(((x_90715 + W9_90718) - 1.0)), Value(1.0), Value((hh_90719 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_90714, i_90716->v), Value(0.7)}; invoke(t217035, NM(1730), SITE(136409), t217036, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t217037 = B14_90711; ({ const Value t217038[] = {Value(x_90715), Value(0.0), Value(W9_90718), Value(hh_90719), st6_90720}; invoke(t217037, NM(476), SITE(136410), t217038, uint32_t(5)); }); });
(void)({ const Value t217039 = B14_90711; ({ const Value t217040[] = {Value((x_90715 + 0.6)), Value(((x_90715 + W9_90718) - 0.6)), Value(0.6), Value((hh_90719 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_90714, i_90716->v), Value(0.68)}; invoke(t217039, NM(1730), SITE(136411), t217040, uint32_t(10)); }); });
(void)({ const Value t217041 = B14_90711; ({ const Value t217042[] = {Value(x_90715), Value(hh_90719), Value(W9_90718), Value(1.6), add(sd_90714, i_90716->v)}; invoke(t217041, NM(97), SITE(136412), t217042, uint32_t(5)); }); });
}
}
(void)(x_90715 = (x_90715 + (W9_90718 + 0.4)));
(i_90716->v = Value((num(i_90716->v) + 1.0)));
}
}
return undefined;
}
// samples 121258
Value w15428(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92467 = c[0]; Value q2_92468 = c[1]; Value T6_92469 = c[2]; 
Value P15_92470 = ({ const Value t221388[] = {K2_92467, T6_92469}; call(G.small8_3839, undefined, t221388, uint32_t(2)); }); Value f3_92471 = get(T6_92469, NM(204), SITE(138925));
(void)({ const Value t221389 = T6_92469; ({ const Value t221390[] = {get(T6_92469, NM(7), SITE(138926)), get(T6_92469, NM(8), SITE(138927)), Value(1.0)}; invoke(t221389, NM(239), SITE(138928), t221390, uint32_t(3)); }); });
(void)({ const Value t221391 = P15_92470; ({ const Value t221392[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t221393[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_92471, undefined, t221393, uint32_t(1)); })}; invoke(t221391, NM(476), SITE(138929), t221392, uint32_t(5)); }); });
(void)({ const Value t221394 = P15_92470; ({ const Value t221395[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t221394, NM(210), SITE(138930), t221395, uint32_t(1)); }); });
(void)({ const Value t221396 = P15_92470; ({ const Value t221397[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t221398[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_92471, undefined, t221398, uint32_t(1)); })}; invoke(t221396, NM(747), SITE(138931), t221397, uint32_t(2)); }); });
(void)({ const Value t221399[] = {K2_92467, get(q2_92468, NM(103), SITE(138932)), get(q2_92468, NM(493), SITE(138933)), made(SHAPE(2201), {Value(1.0), TX(1076), Value((-0.24)), ({ Value t221400 = G.HUE2_3847; element(t221400, double(i32(num(get(q2_92468, NM(495), SITE(138934)))) & i32(3.0))); })})}; call(G.who_3848, undefined, t221399, uint32_t(4)); });
if (less(({ const Value t221401 = q2_92468; ({ const Value t221402[] = {Value(2.0)}; invoke(t221401, NM(61), SITE(138935), t221402, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t221403[] = {K2_92467, add(get(q2_92468, NM(103), SITE(138936)), Value(5.0)), get(q2_92468, NM(493), SITE(138937)), made(SHAPE(1579), {Value((-1.0)), TX(1413)})}; call(G.who_3848, undefined, t221403, uint32_t(4)); });
}
return undefined;
}
// function 121755
Value w15484(const Call& c) { Globals& G = *now_; (void)c;   const Value g_92635 = c.fn->held_()[0]; const Value w_92636 = c.fn->held_()[1];  Value d_92637 = c[0]; 
return ({ const Value t221672[] = {g_92635, w_92636, Value(({ Value t221675 = ({ const Value t221673[] = {d_92637, Value(312.0), Value(350.0)}; call(G.ease_267, undefined, t221673, uint32_t(3)); }); Jmax(num(t221675), (1.0 - num(({ const Value t221674[] = {d_92637, Value(78.0), Value(116.0)}; call(G.ease_267, undefined, t221674, uint32_t(3)); })))); }))}; call(G.rgb9_3899, undefined, t221672, uint32_t(3)); });
}
// function 121984
Value w15515(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_92865 = c.fn->held_()[0]; const Value n3_92863 = c.fn->held_()[1]; const Value wide4_92864 = c.fn->held_()[2]; const Value lay5_92869 = c.fn->held_()[3]; const Value high4_92866 = c.fn->held_()[4]; const Value rx_92867 = c.fn->held_()[5]; const Value ry_92868 = c.fn->held_()[6];  Value s2_92870 = c[0]; 
Value fork3_92871 = add(low9_92865, Value(0.06)); Value m3_92872 = listed({({ const Value t222112[] = {Value(0.0), Value(0.0), Value(0.0), fork3_92871, Value(0.03), Value(0.022)}; call(G.stick3_3184, undefined, t222112, uint32_t(6)); })}); Value bark2_92873 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork3_92871}), listed({Value((-0.008)), add(fork3_92871, Value(0.1))}), listed({Value(0.008), add(fork3_92871, Value(0.1))}), listed({Value(0.022), fork3_92871}), listed({Value(0.034), Value(0.0)})});
{ double i_92876 = 0.0;
for (; less(Value(i_92876), n3_92863, 0); (i_92876 = (i_92876 + 1.0))) {
{
Value a2_92877 = add(Value((i_92876 * 2.4)), s2_92870); double q2_92878 = std::sqrt(((i_92876 + 0.5) / num(n3_92863))); double x_92879 = ({ double t222114 = ((std::cos(num(a2_92877)) * num(wide4_92864)) * q2_92878); (t222114 * (truthy(lay5_92869) ? 1.0 : 0.92)); }); Value y_92880 = ({ const Value t222115[] = {add(low9_92865, Value(0.1)), high4_92866, Value((0.5 + ((0.5 * std::sin(num(a2_92877))) * q2_92878)))}; call(G.mix3_265, undefined, t222115, uint32_t(3)); });
(void)({ const Value t222116 = m3_92872; ({ const Value t222117[] = {({ const Value t222118[] = {Value(({ double t222119 = (num(s2_92870) * 13.0); (t222119 + i_92876); })), Value(x_92879), y_92880, Value((num(rx_92867) * (0.8 + (0.5 * num(({ const Value t222120[] = {s2_92870, Value(i_92876)}; call(G.hash_268, undefined, t222120, uint32_t(2)); })))))), Value((num(ry_92868) * (0.8 + (0.5 * num(({ const Value t222121[] = {s2_92870, Value(i_92876), Value(2.0)}; call(G.hash_268, undefined, t222121, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_3187, undefined, t222118, uint32_t(7)); })}; invoke(t222116, NM(2), SITE(139285), t222117, uint32_t(1)); }); });
}
} }
{ double i_92881 = 0.0;
for (; (i_92881 < 5.0); (i_92881 = (i_92881 + 1.0))) {
{
double x_92882 = (((((i_92881 / 4.0) * 2.0) - 1.0) * num(wide4_92864)) * 0.62);
(void)({ const Value t222123 = m3_92872; ({ const Value t222124[] = {({ const Value t222125[] = {Value(0.0), Value((num(low9_92865) * 0.8)), Value(x_92882), ({ const Value t222126[] = {low9_92865, high4_92866, Value(0.5)}; call(G.mix3_265, undefined, t222126, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_3184, undefined, t222125, uint32_t(6)); })}; invoke(t222123, NM(2), SITE(139286), t222124, uint32_t(1)); }); });
}
} }
Value g_92874 = ({ const Value t222127[] = {m3_92872}; call(G.many3_3183, undefined, t222127, uint32_t(1)); }); Value f3_92875 = Value(array());
{ double i_92883 = 0.0;
for (; (i_92883 <= 14.0); (i_92883 = (i_92883 + 1.0))) {
{
double a2_92884 = ((-0.25) + (((M_PI + 0.5) * i_92883) / 14.0));
(void)({ const Value t222129 = f3_92875; ({ const Value t222130[] = {listed({Value(({ double t222132 = (std::cos(a2_92884) * num(add(wide4_92864, Value((num(rx_92867) * 0.6))))); (t222132 * (1.0 - (0.1 * num(({ const Value t222131[] = {s2_92870, Value(i_92883), Value(5.0)}; call(G.hash_268, undefined, t222131, uint32_t(3)); }))))); })), Value(({ double t222135 = (num(add(low9_92865, high4_92866)) / 2.0); (t222135 + ({ double t222134 = (std::sin(a2_92884) * num(add(Value(((num(high4_92866) - num(low9_92865)) / 2.0)), ry_92868))); (t222134 * (1.0 - (0.08 * num(({ const Value t222133[] = {s2_92870, Value(i_92883), Value(6.0)}; call(G.hash_268, undefined, t222133, uint32_t(3)); }))))); })); }))})}; invoke(t222129, NM(2), SITE(139287), t222130, uint32_t(1)); }); });
}
} }
(void)({ const Value t222136 = bark2_92873; set(g_92874, NM(52), t222136, SITE(139288)); t222136; });
(void)({ const double t222137 = 22.0; set(g_92874, NM(56), Value(t222137), SITE(139289)); t222137; });
(void)({ const Value t222139 = ({ Arr* t222138 = array(5); t222138->push(listed({Value(0.025), Value(0.0)})); t222138->push(listed({Value(0.02), low9_92865})); spread(t222138, f3_92875); t222138->push(listed({Value((-0.02)), low9_92865})); t222138->push(listed({Value((-0.025)), Value(0.0)})); Value{t222138}; }); set(g_92874, NM(57), t222139, SITE(139290)); t222139; });
return g_92874;
}
// function 122176
Value w15542(const Call& c) { (void)c;   const Value k_93028 = c.fn->held_()[0]; const Value RG_93019 = c.fn->held_()[1];  Value e_93029 = c[0]; 
return ({ const bool t222400 = equal(element(e_93029, 0.0), k_93028); !t222400 ? Value(t222400) : ({ Value t222398; t222398 = ({ const Value t222399 = element(RG_93019, k_93028); if (t222399.none()) goto L222397; get(t222399, NM(3357), SITE(139386)); }); L222397: t222398; }); });
}
// swanboats 125272
Value w15669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93803 = c[0]; Value i_93804 = c[1]; Value T6_93805 = c[2]; 
{ double e_93806 = 0.0;
for (; (e_93806 < 5.0); (e_93806 = (e_93806 + 1.0))) {
{
const Value t224055 = listOf(({ const Value t224053[] = {({ Value t224054 = get(K2_93803, NM(502), SITE(140211)); add(t224054, Value((40.0 * e_93806))); }), Value((0.5 + (0.12 * e_93806))), Value(11.0), Value(2.0)}; call(G.lap_2972, undefined, t224053, uint32_t(4)); })); Value u_93807 = element(t224055, 0.0); Value off3_93808 = element(t224055, 1.0); Value h4_93809 = element(t224055, 2.0); Value z_93810 = add(({ Value t224056 = get(i_93804, NM(493), SITE(140212)); add(t224056, Value((3.0 * e_93806))); }), off3_93808); Value P15_93811 = ({ const Value t224057[] = {K2_93803, ({ const Value t224058 = K2_93803; ({ const Value t224059[] = {add(({ Value t224060 = get(i_93804, NM(103), SITE(140213)); add(t224060, Value(((e_93806 - 2.0) * 13.0))); }), u_93807), z_93810}; invoke(t224058, NM(592), SITE(140214), t224059, uint32_t(2)); }); }), ({ const Value t224061 = K2_93803; ({ const Value t224062[] = {Value(0.0), z_93810}; invoke(t224061, NM(593), SITE(140215), t224062, uint32_t(2)); }); }), Value(({ Value t224063 = get(K2_93803, NM(116), SITE(140216)); (num(t224063) / num(add(z_93810, get(K2_93803, NM(587), SITE(140217))))); })), get(T6_93805, NM(49), SITE(140218)), ({ const Value t224064[] = {h4_93809, Value(0.5)}; call(G.broad_2974, undefined, t224064, uint32_t(2)); })}; call(G.pen6_3895, undefined, t224057, uint32_t(6)); });
Value q2_93812 = ({ const Value t224065 = T6_93805; ({ const Value t224066[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t224065, NM(559), SITE(140219), t224066, uint32_t(1)); }); });
(void)({ const Value t224067 = P15_93811; ({ const Value t224068[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_93812}; invoke(t224067, NM(747), SITE(140220), t224068, uint32_t(2)); }); });
(void)({ const Value t224069 = P15_93811; ({ const Value t224070[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t224071 = T6_93805; ({ const Value t224072[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t224071, NM(559), SITE(140221), t224072, uint32_t(1)); }); }), Value(false)}; invoke(t224069, NM(562), SITE(140222), t224070, uint32_t(3)); }); });
(void)({ const Value t224073 = P15_93811; ({ const Value t224074[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t224075 = T6_93805; ({ const Value t224076[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t224075, NM(559), SITE(140223), t224076, uint32_t(1)); }); })}; invoke(t224073, NM(476), SITE(140224), t224074, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 125568
Value w15697(const Call& c) { (void)c;     Value __94016 = c[0]; Value e_94017 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_94017) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_94017) * 3.0))), Value(1.5)})});
}
// function 125739
Value w15711(const Call& c) { Globals& G = *now_; (void)c;   const Value x_94137 = c.fn->held_()[0]; const double w_94136 = num(c.fn->held_()[1]); const Value seed2_94132 = c.fn->held_()[2]; Box* e_94135 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_94131 = c.fn->held_()[4]; const double h4_94138 = num(c.fn->held_()[5]);  const Value t225124 = listOf(c[0]); Value p_94139 = element(t225124, 0.0); Value q2_94140 = element(t225124, 1.0); Value j_94141 = c[1]; 
return listed({add(x_94137, Value(({ double t225126 = (num(p_94139) * w_94136); (t225126 * (0.9 + (0.2 * num(({ const Value t225125[] = {seed2_94132, e_94135->v, j_94141}; call(G.hash_268, undefined, t225125, uint32_t(3)); }))))); }))), add(y_94131, Value((num(q2_94140) * h4_94138)))});
}
// hex7 126009
Value w15729(const Call& c) { (void)c;     Value q2_94231 = c[0]; 
return add(TX(1788), ({ const Value t225283 = ({ const Value t225281 = q2_94231; ({ const Value t225282[] = {Value(function(w15730, "", 1, {}, 2))}; invoke(t225281, NM(16), SITE(140868), t225282, uint32_t(1)); }); }); ({ const Value t225284[] = {TX(2)}; invoke(t225283, NM(17), SITE(140869), t225284, uint32_t(1)); }); }));
}
// busstop 126160
Value w15750(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94333 = c[0]; Value q2_94334 = c[1]; Value T6_94335 = c[2]; 
Value P15_94336 = ({ const Value t225544[] = {K2_94333, T6_94335}; call(G.at11_4051, undefined, t225544, uint32_t(2)); }); Value f3_94337 = ({ const Value t225545[] = {K2_94333}; call(G.near6_3171, undefined, t225545, uint32_t(1)); }); bool hut8_94338 = (less(({ const Value t225546 = T6_94335; ({ const Value t225547[] = {Value(1.0)}; invoke(t225546, NM(61), SITE(140990), t225547, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_94334, NM(493), SITE(140991)), Value(52.0), 0));
(void)({ const Value t225548 = P15_94336; ({ const Value t225549[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t225550[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_94337, undefined, t225550, uint32_t(1)); })}; invoke(t225548, NM(562), SITE(140992), t225549, uint32_t(2)); }); });
(void)({ const Value t225551 = P15_94336; ({ const Value t225552[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t225553[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_94337, undefined, t225553, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_94336, NM(302), SITE(140993))))))}; invoke(t225551, NM(210), SITE(140994), t225552, uint32_t(3)); }); });
(void)({ const Value t225554 = P15_94336; ({ const Value t225555[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t225556[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_94337, undefined, t225556, uint32_t(1)); })}; invoke(t225554, NM(349), SITE(140995), t225555, uint32_t(4)); }); });
(void)({ const Value t225557 = P15_94336; ({ const Value t225558[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t225559[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_94337, undefined, t225559, uint32_t(1)); }), Value(false)}; invoke(t225557, NM(349), SITE(140996), t225558, uint32_t(5)); }); });
(void)({ const Value t225560 = P15_94336; ({ const Value t225561[] = {TX(13729), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t225562[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_94337, undefined, t225562, uint32_t(1)); })}; invoke(t225560, NM(39), SITE(140997), t225561, uint32_t(5)); }); });
(void)({ const Value t225563 = P15_94336; ({ const Value t225564[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t225565[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_94337, undefined, t225565, uint32_t(1)); })}; invoke(t225563, NM(476), SITE(140998), t225564, uint32_t(5)); }); });
if (hut8_94338) {
{
(void)({ const Value t225566 = P15_94336; ({ const Value t225567[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t225568[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_94337, undefined, t225568, uint32_t(1)); })}; invoke(t225566, NM(476), SITE(140999), t225567, uint32_t(5)); }); });
(void)({ const Value t225569 = P15_94336; ({ const Value t225570[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t225571[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_94337, undefined, t225571, uint32_t(1)); }), Value(false)}; invoke(t225569, NM(476), SITE(141000), t225570, uint32_t(6)); }); });
(void)({ const Value t225572 = P15_94336; ({ const Value t225573[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t225574[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_94337, undefined, t225574, uint32_t(1)); })}; invoke(t225572, NM(476), SITE(141001), t225573, uint32_t(5)); }); });
(void)({ const Value t225575 = P15_94336; ({ const Value t225576[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t225577[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_94337, undefined, t225577, uint32_t(1)); })}; invoke(t225575, NM(562), SITE(141002), t225576, uint32_t(2)); }); });
}
} else {
(void)({ const Value t225578 = P15_94336; ({ const Value t225579[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t225580[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_94337, undefined, t225580, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P15_94336, NM(302), SITE(141003))))))}; invoke(t225578, NM(210), SITE(141004), t225579, uint32_t(3)); }); });
}
Value t_94339 = ({ const Value t225581[] = {K2_94333}; call(G.hourOf_3893, undefined, t225581, uint32_t(1)); });
if (((less(t_94339, Value(5.5), 1) && less(t_94339, Value(22.0), 0)) && less(({ const Value t225582 = T6_94335; ({ const Value t225583[] = {Value(2.0)}; invoke(t225582, NM(61), SITE(141005), t225583, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t225584 = K2_94333; ({ const Value t225585[] = {add(get(q2_94334, NM(103), SITE(141006)), Value(0.4)), Value((num(get(q2_94334, NM(493), SITE(141007))) - 0.1)), ({ Obj* t225586 = object(3); copyInto(t225586, ({ const Value t225587 = K2_94333; ({ const Value t225588[] = {get(q2_94334, NM(495), SITE(141008))}; invoke(t225587, NM(631), SITE(141009), t225588, uint32_t(1)); }); })); t225586->put(NM(361), TX(1320)); t225586->put(NM(370), Value((-1.0))); Value{t225586}; })}; invoke(t225584, NM(505), SITE(141010), t225585, uint32_t(3)); }); });
}
return undefined;
}
// function 126230
Value w15761(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94390 = c.fn->held_()[0]; const Value q2_94391 = c.fn->held_()[1]; const Value T6_94392 = c.fn->held_()[2];  Value X_94393 = c[0]; Value d_94394 = c[1]; Value u_94395 = c[2]; 
(void)({ const Value t225714 = K2_94390; ({ const Value t225715[] = {X_94393, get(q2_94391, NM(493), SITE(141095)), ({ Obj* t225716 = object(9); copyInto(t225716, ({ const Value t225717 = K2_94390; ({ const Value t225718[] = {get(q2_94391, NM(495), SITE(141096))}; invoke(t225717, NM(631), SITE(141097), t225718, uint32_t(1)); }); })); t225716->put(NM(152), Value(0.84)); t225716->put(NM(361), TX(501)); t225716->put(NM(496), ({ const Value t225719[] = {u_94395}; call(G.step3_4056, undefined, t225719, uint32_t(1)); })); t225716->put(NM(370), d_94394); t225716->put(NM(283), TX(13740)); t225716->put(NM(297), Value(2.0)); t225716->put(NM(469), TX(13741)); t225716->put(NM(460), ({ Value t225720 = listed({TX(13742), TX(13743), TX(13744)}); element(t225720, double(i32(Jmod(num(get(q2_94391, NM(495), SITE(141098))), 3.0)) | i32(0.0))); })); Value{t225716}; })}; invoke(t225714, NM(505), SITE(141099), t225715, uint32_t(3)); }); });
Value P15_94396 = ({ const Value t225721[] = {K2_94390, ({ const Value t225722 = K2_94390; ({ const Value t225723[] = {X_94393, get(q2_94391, NM(493), SITE(141100))}; invoke(t225722, NM(592), SITE(141101), t225723, uint32_t(2)); }); }), ({ const Value t225724 = K2_94390; ({ const Value t225725[] = {({ const Value t225726 = get(K2_94390, NM(500), SITE(141102)); ({ const Value t225727[] = {X_94393}; invoke(t225726, NM(42), SITE(141103), t225727, uint32_t(1)); }); }), get(q2_94391, NM(493), SITE(141104))}; invoke(t225724, NM(593), SITE(141105), t225725, uint32_t(2)); }); }), get(T6_94392, NM(302), SITE(141106)), get(T6_94392, NM(190), SITE(141107)), d_94394}; call(G.pen6_3895, undefined, t225721, uint32_t(6)); }); Value f3_94397 = ({ const Value t225728[] = {K2_94390}; call(G.near6_3171, undefined, t225728, uint32_t(1)); });
(void)({ const Value t225729 = P15_94396; ({ const Value t225730[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t225731[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_94397, undefined, t225731, uint32_t(1)); })}; invoke(t225729, NM(476), SITE(141108), t225730, uint32_t(5)); }); });
(void)({ const Value t225732 = P15_94396; ({ const Value t225733[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t225734[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_94397, undefined, t225734, uint32_t(1)); }), Value(1.0)}; invoke(t225732, NM(210), SITE(141109), t225733, uint32_t(3)); }); });
(void)({ const Value t225735 = P15_94396; ({ const Value t225736[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t225737[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94397, undefined, t225737, uint32_t(1)); }), Value(false)}; invoke(t225735, NM(349), SITE(141110), t225736, uint32_t(5)); }); });
(void)({ const Value t225738 = P15_94396; ({ const Value t225739[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t225740[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94397, undefined, t225740, uint32_t(1)); }), Value(false)}; invoke(t225738, NM(349), SITE(141111), t225739, uint32_t(5)); }); });
return undefined;
}
// anglers 126722
Value w15811(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94752 = c[0]; Value q2_94753 = c[1]; Value T6_94754 = c[2]; 
if ((less(({ const Value t226871 = get(K2_94752, NM(104), SITE(141792)); ({ const Value t226872[] = {add(get(q2_94753, NM(103), SITE(141793)), Value(4.0)), Value(70.0)}; invoke(t226871, NM(81), SITE(141794), t226872, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t226873 = get(K2_94752, NM(104), SITE(141795)); ({ const Value t226874[] = {add(get(q2_94753, NM(103), SITE(141796)), Value(4.0)), Value(96.0)}; invoke(t226873, NM(81), SITE(141797), t226874, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_94755 = (1.0 + double(i32((num(({ const Value t226875 = T6_94754; ({ const Value t226876[] = {Value(1.0)}; invoke(t226875, NM(61), SITE(141798), t226876, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P15_94756 = ({ const Value t226877[] = {K2_94752, T6_94754}; call(G.at11_4051, undefined, t226877, uint32_t(2)); });
{ double j_94757 = 0.0;
for (; (j_94757 < n3_94755); (j_94757 = (j_94757 + 1.0))) {
{
(void)({ const Value t226879 = K2_94752; ({ const Value t226880[] = {({ Value t226881 = get(q2_94753, NM(103), SITE(141799)); add(t226881, Value((j_94757 * 3.0))); }), get(q2_94753, NM(493), SITE(141800)), ({ Obj* t226882 = object(6); copyInto(t226882, ({ const Value t226883 = K2_94752; ({ const Value t226884[] = {({ Value t226885 = get(q2_94753, NM(495), SITE(141801)); add(t226885, Value(j_94757)); })}; invoke(t226883, NM(631), SITE(141802), t226884, uint32_t(1)); }); })); t226882->put(NM(361), TX(1320)); t226882->put(NM(801), TX(1384)); t226882->put(NM(370), Value(1.0)); t226882->put(NM(297), Value(2.0)); t226882->put(NM(469), TX(13788)); Value{t226882}; })}; invoke(t226879, NM(505), SITE(141803), t226880, uint32_t(3)); }); });
double w_94758 = (0.08 * std::sin(({ double t226886 = (num(get(K2_94752, NM(502), SITE(141804))) * 0.9); (t226886 + j_94757); })));
(void)({ const Value t226887 = P15_94756; ({ const Value t226888[] = {listed({listed({Value(((j_94757 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_94757 * 3.0) + 1.6)), Value(2.6), Value(((j_94757 * 3.0) + 3.4)), Value((2.9 + w_94758))})}), null, get(T6_94754, NM(190), SITE(141805))}; invoke(t226887, NM(747), SITE(141806), t226888, uint32_t(3)); }); });
(void)({ const Value t226889 = P15_94756; ({ const Value t226890[] = {listed({listed({listed({Value(((j_94757 * 3.0) + 3.4)), Value((2.9 + w_94758))}), listed({Value(((j_94757 * 3.0) + 3.6)), Value(1.2)})})}), get(T6_94754, NM(190), SITE(141807)), Value(0.5)}; invoke(t226889, NM(210), SITE(141808), t226890, uint32_t(3)); }); });
(void)({ const Value t226891 = P15_94756; ({ const Value t226892[] = {Value(((j_94757 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t226894 = ({ const Value t226893[] = {K2_94752}; call(G.near6_3171, undefined, t226893, uint32_t(1)); }); ({ const Value t226895[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t226894, undefined, t226895, uint32_t(1)); }); })}; invoke(t226891, NM(476), SITE(141809), t226892, uint32_t(5)); }); });
}
} }
return undefined;
}
// one11 128529
Value w15961(const Call& c) { (void)c;     const Value t228480 = listOf(c[0]); Value len3_95471 = element(t228480, 0.0); Value r4_95472 = element(t228480, 1.0); Value ramp_95473 = element(t228480, 2.0); Value u_95474 = c[1]; 
if ((!truthy(r4_95472) || less(u_95474, Value(0.0), 2))) {
return Value(0.0);
}
double k_95475 = (1.0 / num(r4_95472)); double b_95477 = (num(len3_95471) - num(ramp_95473));
return Value((k_95475 * (less(u_95474, ramp_95473, 0) ? f15962((num(u_95474) / num(ramp_95473)), ramp_95473) : (less(u_95474, Value(b_95477), 0) ? (num(u_95474) - (num(ramp_95473) / 2.0)) : ({ double t228482 = ({ double t228481 = (b_95477 - (num(ramp_95473) / 2.0)); (t228481 + Jmin((num(u_95474) - b_95477), num(ramp_95473))); }); (t228482 - f15962((Jmin((num(u_95474) - b_95477), num(ramp_95473)) / num(ramp_95473)), ramp_95473)); })))));
}
// sizeOf 128819
Value w16002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_95654 = c[0]; 
Value S44_95655 = get(self, NM(3383), SITE(142925)); double most2_95656 = (truthy(({ const Value t228763 = G.SMALL6_4155; ({ const Value t228764[] = {name_95654}; invoke(t228763, NM(84), SITE(142926), t228764, uint32_t(1)); }); })) ? 0.46 : 0.74); Value T6_95657 = ({ const Value t228766 = self; Value t228765 = get(t228766, NM(3384), SITE(142927)); if (!truthy(t228765)) { t228765 = construct(global(NM(679), SITE(142929)), nullptr, uint32_t(0)); set(t228766, NM(3384), t228765, SITE(142928)); } t228765; });
if (!truthy(S44_95655)) {
return Value(most2_95656);
}
Value v_95658 = ({ const Value t228767 = T6_95657; ({ const Value t228768[] = {name_95654}; invoke(t228767, NM(75), SITE(142930), t228768, uint32_t(1)); }); });
if (({ Value t228769 = v_95658; equal(t228769, ({ 0.0; undefined; })); })) {
{
Box* w_95659 = box(Value(0.1)); Box* h4_95660 = box(Value(1.0));

(void)f16003(element(S44_95655, name_95654), w_95659, h4_95660);
(void)f16003(element(S44_95655, add(name_95654, TX(536))), w_95659, h4_95660);
(void)({ const Value t228770 = T6_95657; ({ const Value t228771[] = {name_95654, (v_95658 = Value(({ double t228772 = (0.455 / num(w_95659->v)); Jmin(Jmin(most2_95656, t228772), (0.955 / num(h4_95660->v))); })))}; invoke(t228770, NM(76), SITE(142931), t228771, uint32_t(2)); }); });
}
}
return v_95658;
}
// young 130069
Value w16063(const Call& c) { (void)c;     Value name_95851 = c[0]; Value at19_95852 = c[1]; Value low9_95853 = c[2]; Value D11_95854 = c[3]; Value drop4_95855 = c[4]; 
return ((equal(name_95851, TX(13313)) && (less(at19_95852, Value(42.0), 0) || (less(D11_95854, Value(48.0), 0) && less(drop4_95855, Value(30.0), 0)))) ? (less(at19_95852, Value(26.0), 0) ? low9_95853 : TX(13315)) : (((less(at19_95852, Value(26.0), 0) && !equal(name_95851, TX(2387))) && !equal(name_95851, TX(2564))) ? low9_95853 : name_95851));
}
// family 130835
Value w16105(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96137 = c[0]; Value sc_96138 = c[1]; Value L5_96139 = c[2]; Value i_96140 = c[3]; 
const Value t229420 = T6_96137; needObject(t229420); Value a2_96141 = get(t229420, NM(60), SITE(143322)); Value box11_96142 = get(t229420, NM(476), SITE(143323)); Value m3_96143 = get(i_96140, NM(103), SITE(143324)); Value W9_96144 = G.FAMILY_1290; Value c2_96145 = listed({Value(214.0), Value(208.0), Value(190.0)}); Value p_96146 = add(m3_96143, get(W9_96144, NM(60), SITE(143325))); Value q2_96147 = add(m3_96143, get(W9_96144, NM(129), SITE(143326))); Value acc_96148 = ({ const Value t229421[] = {get(sc_96138, NM(4), SITE(143327)), i_96140}; call(G.capColour_1314, undefined, t229421, uint32_t(2)); }); Value y02_96149 = ({ const Value t229422 = W9_96144; ({ const Value t229423[] = {get(W9_96144, NM(1085), SITE(143328))}; invoke(t229422, NM(140), SITE(143329), t229423, uint32_t(1)); }); }); Value y12_96150 = ({ const Value t229424 = W9_96144; ({ const Value t229425[] = {get(W9_96144, NM(1086), SITE(143330))}; invoke(t229424, NM(140), SITE(143331), t229425, uint32_t(1)); }); }); Value t_96151 = get(W9_96144, NM(174), SITE(143332));
(void)({ const Value t229426 = L5_96139; ({ const Value t229427[] = {({ const Value t229428[] = {p_96146, get(W9_96144, NM(1085), SITE(143333)), add(y02_96149, t_96151)}; call(a2_96141, undefined, t229428, uint32_t(3)); }), ({ const Value t229429[] = {p_96146, get(W9_96144, NM(1086), SITE(143334)), add(y12_96150, t_96151)}; call(a2_96141, undefined, t229429, uint32_t(3)); }), ({ const Value t229430[] = {q2_96147, get(W9_96144, NM(1086), SITE(143335)), add(y12_96150, t_96151)}; call(a2_96141, undefined, t229430, uint32_t(3)); }), ({ const Value t229431[] = {q2_96147, get(W9_96144, NM(1085), SITE(143336)), add(y02_96149, t_96151)}; call(a2_96141, undefined, t229431, uint32_t(3)); }), ({ const Value t229432 = sc_96138; ({ const Value t229433[] = {c2_96145}; invoke(t229432, NM(584), SITE(143337), t229433, uint32_t(1)); }); }), Value(3.0)}; invoke(t229426, NM(1749), SITE(143338), t229427, uint32_t(6)); }); });
(void)({ const Value t229434[] = {T6_96137, L5_96139, m3_96143, listed({listed({get(W9_96144, NM(129), SITE(143339)), get(W9_96144, NM(1085), SITE(143340))}), listed({get(W9_96144, NM(129), SITE(143341)), get(W9_96144, NM(1086), SITE(143342))}), listed({get(W9_96144, NM(60), SITE(143343)), get(W9_96144, NM(1086), SITE(143344))}), listed({get(W9_96144, NM(60), SITE(143345)), get(W9_96144, NM(1085), SITE(143346))})}), Value(function(w16106, "", 2, {W9_96144}, 2)), listed({Value(186.0), Value(182.0), Value(170.0)}), listed({get(W9_96144, NM(60), SITE(143347)), get(W9_96144, NM(129), SITE(143348)), get(W9_96144, NM(1085), SITE(143349)), get(W9_96144, NM(1086), SITE(143350))}), Value(2.0)}; call(G.soffit_4276, undefined, t229434, uint32_t(8)); });
(void)({ const Value t229435 = L5_96139; ({ const Value t229436[] = {({ const Value t229437[] = {p_96146, get(W9_96144, NM(1085), SITE(143351)), y02_96149}; call(a2_96141, undefined, t229437, uint32_t(3)); }), ({ const Value t229438[] = {p_96146, get(W9_96144, NM(1086), SITE(143352)), y12_96150}; call(a2_96141, undefined, t229438, uint32_t(3)); }), ({ const Value t229439[] = {p_96146, get(W9_96144, NM(1086), SITE(143353)), add(y12_96150, t_96151)}; call(a2_96141, undefined, t229439, uint32_t(3)); }), ({ const Value t229440[] = {p_96146, get(W9_96144, NM(1085), SITE(143354)), add(y02_96149, t_96151)}; call(a2_96141, undefined, t229440, uint32_t(3)); }), acc_96148, Value(3.0)}; invoke(t229435, NM(1749), SITE(143355), t229436, uint32_t(6)); }); });
(void)({ const Value t229441 = L5_96139; ({ const Value t229442[] = {({ const Value t229443[] = {q2_96147, get(W9_96144, NM(1086), SITE(143356)), y12_96150}; call(a2_96141, undefined, t229443, uint32_t(3)); }), ({ const Value t229444[] = {q2_96147, get(W9_96144, NM(1085), SITE(143357)), y02_96149}; call(a2_96141, undefined, t229444, uint32_t(3)); }), ({ const Value t229445[] = {q2_96147, get(W9_96144, NM(1085), SITE(143358)), add(y02_96149, t_96151)}; call(a2_96141, undefined, t229445, uint32_t(3)); }), ({ const Value t229446[] = {q2_96147, get(W9_96144, NM(1086), SITE(143359)), add(y12_96150, t_96151)}; call(a2_96141, undefined, t229446, uint32_t(3)); }), acc_96148, Value(3.0)}; invoke(t229441, NM(1749), SITE(143360), t229442, uint32_t(6)); }); });
(void)({ const Value t229447 = L5_96139; ({ const Value t229448[] = {({ const Value t229449[] = {q2_96147, get(W9_96144, NM(1085), SITE(143361)), y02_96149}; call(a2_96141, undefined, t229449, uint32_t(3)); }), ({ const Value t229450[] = {p_96146, get(W9_96144, NM(1085), SITE(143362)), y02_96149}; call(a2_96141, undefined, t229450, uint32_t(3)); }), ({ const Value t229451[] = {p_96146, get(W9_96144, NM(1085), SITE(143363)), add(y02_96149, t_96151)}; call(a2_96141, undefined, t229451, uint32_t(3)); }), ({ const Value t229452[] = {q2_96147, get(W9_96144, NM(1085), SITE(143364)), add(y02_96149, t_96151)}; call(a2_96141, undefined, t229452, uint32_t(3)); }), acc_96148, Value(3.0)}; invoke(t229447, NM(1749), SITE(143365), t229448, uint32_t(6)); }); });
for (Walk t229453(listed({Value((-5.6)), Value((-0.8))})); t229453.next();) { Value s2_96154 = t229453.now();
(void)({ const Value t229454[] = {Value((num(add(m3_96143, s2_96154)) - 0.08)), add(add(m3_96143, s2_96154), Value(0.08)), Value((G.P13_4270 - 0.08)), Value((G.P13_4270 + 0.08)), Value(0.15), ({ const Value t229455 = W9_96144; ({ const Value t229456[] = {Value(G.P13_4270)}; invoke(t229455, NM(140), SITE(143366), t229456, uint32_t(1)); }); }), listed({Value(226.0), Value(222.0), Value(206.0)})}; call(box11_96142, undefined, t229454, uint32_t(7)); });
}
return null;
}
// bar 132673
Value w16229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96833 = c[0]; Value y02_96834 = c[1]; Value d0_96835 = c[2]; Value X1_96836 = c[3]; Value y12_96837 = c[4]; Value d1_96838 = c[5]; Value w_96839 = c[6]; Value c2_96840 = c[7]; Value k_96841 = c[8]; 
(void)({ const Value t230364 = self; ({ const Value t230365[] = {listed({listed({X0_96833, y02_96834, d0_96835}), listed({X1_96836, y12_96837, d1_96838}), listed({X1_96836, add(y12_96837, w_96839), d1_96838}), listed({X0_96833, add(y02_96834, w_96839), d0_96835})}), c2_96840, k_96841}; invoke(t230364, NM(169), SITE(143928), t230365, uint32_t(3)); }); });
return undefined;
}
// tyres 133279
Value w16286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97304 = c[0]; Value d_97305 = c[1]; Value t231346 = c[2]; if (t231346.undef()) t231346 = Value(4.0); Value n3_97306 = t231346; 
(void)({ const Value t231347 = self; ({ const Value t231348[] = {X_97304, d_97305}; invoke(t231347, NM(81), SITE(144393), t231348, uint32_t(2)); }); });
{ double i_97307 = 0.0;
for (; less(Value(i_97307), n3_97306, 0); (i_97307 = (i_97307 + 1.0))) {
(void)({ const Value t231350 = self; ({ const Value t231351[] = {X_97304, add(X_97304, Value(0.62)), d_97305, add(d_97305, Value(0.62)), Value((i_97307 * 0.21)), Value(((i_97307 * 0.21) + 0.19)), ({ const Value t231352[] = {get(G.C2_4379, NM(979), SITE(144394)), Value((1.0 + (0.25 * double(i32(i_97307) & i32(1.0)))))}; call(G.dim10_4378, undefined, t231352, uint32_t(2)); })}; invoke(t231350, NM(476), SITE(144395), t231351, uint32_t(7)); }); });
} }
return undefined;
}
// conc 133345
Value w16294(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97362 = c[0]; Value a2_97363 = c[1]; Value b_97364 = c[2]; 
{ Value X_97365 = a2_97363;
for (; ({ Value t231436 = X_97365; less(t231436, Value((num(b_97364) - 0.1)), 0); }); (void)(X_97365 = add(X_97365, Value(10.0)))) {
{
double i_97366 = Jround((num(X_97365) / 10.0)); Value p_97367 = ((less(X_97365, Value(140.0), 0) || (std::fabs(({ Value t231437 = X_97365; (num(t231437) - num(get(K2_97362, NM(586), SITE(144433)))); })) < 90.0)) ? Value(double(i32(i_97366) & i32(1.0))) : Value((Jmod(i_97366, 5.0) == 0.0))); Value c2_97368 = (truthy(p_97367) ? ({ const Value t231438[] = {({ Value t231440 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t231440, double(i32((num(({ const Value t231439[] = {Value(77.0), Value(i_97366), add(get(K2_97362, NM(103), SITE(144434)), Value(2.0))}; call(G.hash_268, undefined, t231439, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim10_4378, undefined, t231438, uint32_t(2)); }) : ({ const Value t231441[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim10_4378, undefined, t231441, uint32_t(2)); }));
(void)({ const Value t231442 = K2_97362; ({ const Value t231443[] = {X_97365, Value(Jmin(num(b_97364), num(add(X_97365, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t231444[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim10_4378, undefined, t231444, uint32_t(2)); })}; invoke(t231442, NM(621), SITE(144435), t231443, uint32_t(6)); }); });
(void)({ const Value t231445 = K2_97362; ({ const Value t231446[] = {X_97365, Value(Jmin(num(b_97364), num(add(X_97365, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_97368}; invoke(t231445, NM(621), SITE(144436), t231446, uint32_t(6)); }); });
(void)({ const Value t231447 = K2_97362; ({ const Value t231448[] = {X_97365, Value(Jmin(num(b_97364), num(add(X_97365, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t231449[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim10_4378, undefined, t231449, uint32_t(2)); })}; invoke(t231447, NM(700), SITE(144437), t231448, uint32_t(7)); }); });
(void)({ const Value t231450 = K2_97362; ({ const Value t231451[] = {X_97365, Value(Jmin(num(b_97364), num(add(X_97365, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t231452[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim10_4378, undefined, t231452, uint32_t(2)); })}; invoke(t231450, NM(621), SITE(144438), t231451, uint32_t(6)); }); });
}
} }
return undefined;
}
// cloth 133502
Value w16322(const Call& c) { (void)c;   const Value K2_97410 = c.fn->held_()[0]; const Value a2_97411 = c.fn->held_()[1]; const Value b_97412 = c.fn->held_()[2]; const Value g_97413 = c.fn->held_()[3]; const Value S44_97416 = c.fn->held_()[4]; const Value bam_97415 = c.fn->held_()[5];  Value A3_97520 = c[0]; Value B14_97521 = c[1]; 
return f16303(A3_97520, B14_97521, 1.9, Value(function(w16323, "", 3, {K2_97410, bam_97415}, 2)), a2_97411, b_97412, g_97413, S44_97416);
}
// function 134074
Value w16357(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97701 = c.fn->held_()[0]; const Value SHEET4_97709 = c.fn->held_()[1]; const Value PAINTS2_97711 = c.fn->held_()[2];  Value q2_97749 = c[0]; 
(void)({ const Value t232685 = K2_97701; ({ const Value t232686[] = {q2_97749, Value(3.2), Value(2.8), element(SHEET4_97709, 1.0), made(SHAPE(2254), {listed({listed({Value(166.0), Value(176.0), Value(96.0)}), listed({Value(182.0), Value(190.0), Value(112.0)}), listed({Value(142.0), Value(158.0), Value(78.0)})}), ({ const Value t232687[] = {element(PAINTS2_97711, 3.0), Value(0.95)}; call(G.dim10_4378, undefined, t232687, uint32_t(2)); })})}; invoke(t232685, NM(1839), SITE(145032), t232686, uint32_t(5)); }); });
(void)({ const Value t232688 = K2_97701; ({ const Value t232689[] = {add(q2_97749, Value(1.2)), Value(1.35), Value(0.34), Value(3.1), get(G.C2_4379, NM(1847), SITE(145033))}; invoke(t232688, NM(349), SITE(145034), t232689, uint32_t(5)); }); });
(void)({ const Value t232690 = K2_97701; ({ const Value t232691[] = {add(q2_97749, Value(1.2)), Value(1.35), Value(0.1), Value(3.08), get(G.C2_4379, NM(65), SITE(145035))}; invoke(t232690, NM(349), SITE(145036), t232691, uint32_t(5)); }); });
{ double i_97750 = 0.0;
for (; (i_97750 < 7.0); (i_97750 = (i_97750 + 1.0))) {
(void)({ const Value t232693 = K2_97701; ({ const Value t232694[] = {({ Value t232695 = add(q2_97749, Value(3.0)); add(t232695, Value((i_97750 * 0.09))); }), Value(0.0), Value(3.9), ({ Value t232696 = add(q2_97749, Value(3.3)); add(t232696, Value((i_97750 * 0.12))); }), Value(2.2), Value(4.1), Value(0.05), listed({Value(150.0), Value(162.0), Value(84.0)})}; invoke(t232693, NM(146), SITE(145037), t232694, uint32_t(8)); }); });
} }
return undefined;
}
// four2 134802
Value w16385(const Call& c) { Globals& G = *now_; (void)c;     Value a2_97869 = c[0]; Value b_97870 = c[1]; Value c2_97871 = c[2]; Value d_97872 = c[3]; 
(void)({ const Value t233068 = G.dv_4410; ({ const Value t233069[] = {Value(0.0), ({ const Value t233070[] = {a2_97869}; call(G.B12_4409, undefined, t233070, uint32_t(1)); })}; invoke(t233068, NM(3415), SITE(145248), t233069, uint32_t(2)); }); });
(void)({ const Value t233071 = G.dv_4410; ({ const Value t233072[] = {Value(1.0), ({ const Value t233073[] = {b_97870}; call(G.B12_4409, undefined, t233073, uint32_t(1)); })}; invoke(t233071, NM(3415), SITE(145249), t233072, uint32_t(2)); }); });
(void)({ const Value t233074 = G.dv_4410; ({ const Value t233075[] = {Value(2.0), ({ const Value t233076[] = {c2_97871}; call(G.B12_4409, undefined, t233076, uint32_t(1)); })}; invoke(t233074, NM(3415), SITE(145250), t233075, uint32_t(2)); }); });
(void)({ const Value t233077 = G.dv_4410; ({ const Value t233078[] = {Value(3.0), Value(({ const double t233080 = double(i32(num(({ const Value t233079[] = {d_97872}; call(G.B12_4409, undefined, t233079, uint32_t(1)); }))) & i32(254.0)); truthy(t233080) ? t233080 : 1.0; }))}; invoke(t233077, NM(3415), SITE(145251), t233078, uint32_t(2)); }); });
return ({ const Value t233081 = G.dv_4410; ({ const Value t233082[] = {Value(0.0), Value(true)}; invoke(t233081, NM(3416), SITE(145252), t233082, uint32_t(2)); }); });
}
// mixc10 135536
Value w16423(const Call& c) { (void)c;     Value a2_97992 = c[0]; Value b_97993 = c[1]; Value t_97994 = c[2]; 
return listed({({ Value t233229 = element(a2_97992, 0.0); add(t233229, Value((({ Value t233228 = element(b_97993, 0.0); (num(t233228) - num(element(a2_97992, 0.0))); }) * num(t_97994)))); }), ({ Value t233231 = element(a2_97992, 1.0); add(t233231, Value((({ Value t233230 = element(b_97993, 1.0); (num(t233230) - num(element(a2_97992, 1.0))); }) * num(t_97994)))); }), ({ Value t233233 = element(a2_97992, 2.0); add(t233233, Value((({ Value t233232 = element(b_97993, 2.0); (num(t233232) - num(element(a2_97992, 2.0))); }) * num(t_97994)))); })});
}
// shade 135569
Value w16426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_98006 = c[0]; Value t233271 = c[1]; if (t233271.undef()) t233271 = Value(1.0); Value h4_98007 = t233271; 
Value g_98008 = ({ const Value t233272 = c2_98006; ({ const Value t233273[] = {Value(0.0), Value(0.0), Value(0.0), h4_98007}; invoke(t233272, NM(301), SITE(145408), t233273, uint32_t(4)); }); });
(void)({ const Value t233274 = g_98008; ({ const Value t233275[] = {Value(0.0), TX(13866)}; invoke(t233274, NM(45), SITE(145409), t233275, uint32_t(2)); }); });
(void)({ const Value t233276 = g_98008; ({ const Value t233277[] = {Value(0.45), TX(13867)}; invoke(t233276, NM(45), SITE(145410), t233277, uint32_t(2)); }); });
(void)({ const Value t233278 = g_98008; ({ const Value t233279[] = {Value(1.0), TX(200)}; invoke(t233278, NM(45), SITE(145411), t233279, uint32_t(2)); }); });
return g_98008;
}
// field 136029
Value w16499(const Call& c) { (void)c; Value self = c.self;    Value f3_98397 = c[0]; Value u_98398 = c[1]; Value t233965 = c[2]; if (t233965.undef()) t233965 = Value(0.0); Value d_98399 = t233965; 
return Value(function(w16500, "ARC", 2, {}, 2));
}
// function 136342
Value w16572(const Call& c) { (void)c;     Value q3_98830 = c[0]; 
return listed({Value((num(get(q3_98830, NM(60), SITE(146240))) - 0.3)), get(q3_98830, NM(60), SITE(146241)), get(q3_98830, NM(129), SITE(146242)), add(get(q3_98830, NM(129), SITE(146243)), Value(0.3))});
}
// ground 136461
Value w16603(const Call& c) { (void)c;   const Value g_98992 = c.fn->held_()[0];   
return Value((num(g_98992) - 0.6));
}
// function 136497
Value w16618(const Call& c) { (void)c;   const Value h4_99039 = c.fn->held_()[0];  Value s2_99060 = c[0]; 
return Value((less(s2_99060, add(get(h4_99039, NM(60), SITE(146436)), Value(24.0)), 1) && less(s2_99060, Value((num(get(h4_99039, NM(129), SITE(146437))) - 24.0)), 0)));
}
// free 136712
Value w16685(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_99343 = c.fn->held_()[0];   
return ({ const Value t235280 = get(self, NM(522), SITE(146689)); ({ const Value t235281[] = {t_99343}; invoke(t235280, NM(1135), SITE(146690), t235281, uint32_t(1)); }); });
}
// function 137014
Value w16730(const Call& c) { (void)c;   const Value put7_99541 = c.fn->held_()[0]; const Value q2_99535 = c.fn->held_()[1]; const Value sc_99531 = c.fn->held_()[2]; const Value out10_99532 = c.fn->held_()[3]; const double a2_99536 = num(c.fn->held_()[4]); const double b_99537 = num(c.fn->held_()[5]);  Value s2_99583 = c[0]; Value n3_99584 = c[1]; 
Value f3_99585 = f16723(Value((num(s2_99583) - 0.66)), sc_99531, out10_99532);
if (f16727(s2_99583, a2_99536, b_99537)) {
{
(void)f16731(add(TX(13891), n3_99584), (-5.9), 1.5, 5.64, 0.52, put7_99541, f3_99585, out10_99532);
if (equal(n3_99584, Value(0.0))) {
(void)f16731(TX(13888), (-3.1), 3.6, 5.64, 0.52, put7_99541, f3_99585, out10_99532);
}
if (((equal(n3_99584, Value(0.0)) && equal(get(q2_99535, NM(83), SITE(147119)), TX(273))) && less(get(q2_99535, NM(271), SITE(147120)), Value(0.0), 1))) {
{
Value g_99592 = f16723(Value((num(s2_99583) - 1.56)), sc_99531, out10_99532);
(void)({ const Value t235683[] = {TX(13887), f16724(g_99592, Value((-5.8)), Value(10.2), out10_99532), f16724(g_99592, Value(0.6), Value(10.2), out10_99532), f16724(g_99592, Value(0.6), Value(11.25), out10_99532), f16724(g_99592, Value((-5.8)), Value(11.25), out10_99532)}; call(put7_99541, undefined, t235683, uint32_t(5)); });
}
}
}
}
return undefined;
}
// BACK 138462
Value w16783(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK4_4605);
}
// lineAt 141229
Value w16951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100417 = c[0]; Value D11_100418 = c[1]; 
double k_100419 = std::floor((num(s2_100417) / G.PIECE_4679));
for (Walk t237498(listed({Value(k_100419), Value((k_100419 - 1.0))})); t237498.next();) { Value a2_100420 = t237498.now();
{
if ((less(a2_100420, Value(k_100419), 0) && ((num(s2_100417) - (k_100419 * G.PIECE_4679)) > 0.001))) {
break;
}
if (!equal(({ const Value t237499 = self; ({ const Value t237500[] = {a2_100420}; invoke(t237499, NM(3475), SITE(148473), t237500, uint32_t(1)); }); }), D11_100418)) {
continue;
}
for (Walk t237501(({ const Value t237502 = self; ({ const Value t237503[] = {a2_100420}; invoke(t237502, NM(3477), SITE(148474), t237503, uint32_t(1)); }); })); t237501.next();) { Value q2_100421 = t237501.now();
if ((std::fabs((num(get(q2_100421, NM(103), SITE(148475))) - num(s2_100417))) < 1e-9)) {
return q2_100421;
}
}
}
}
return null;
}
// flat 141589
Value w17008(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_100728 = c.fn->held_()[0];  Value e_100799 = c[0]; 
return listed({({ const Value t238540[] = {get(e_100799, NM(103), SITE(149374))}; call(G.toFro3_4719, undefined, t238540, uint32_t(1)); }), Value((num(side8_100728) * num(({ const Value t238541 = get(e_100799, NM(617), SITE(149375)); !t238541.none() ? t238541 : get(e_100799, NM(493), SITE(149376)); }))))});
}
// function 141755
Value w17036(const Call& c) { (void)c;   const Value X2_100925 = c.fn->held_()[0]; const Value r4_100926 = c.fn->held_()[1];  Value q2_100928 = c[0]; 
return Value((less(X2_100925, Value((num(get(q2_100928, NM(103), SITE(149425))) - num(r4_100926))), 1) && less(X2_100925, add(get(q2_100928, NM(101), SITE(149426)), r4_100926), 0)));
}
// function 141776
Value w17042(const Call& c) { (void)c;   const Value X2_100936 = c.fn->held_()[0]; const Value r4_100937 = c.fn->held_()[1];  Value q2_100939 = c[0]; 
return Value((less(X2_100936, Value(((num(get(q2_100939, NM(103), SITE(149438))) - num(r4_100937)) - 10.0)), 1) && less(X2_100936, add(add(get(q2_100939, NM(101), SITE(149439)), r4_100937), Value(10.0)), 0)));
}
// free4 141778
bool f17045(Value X2_100943, Value r4_100944, Value tun_100678, Value bri_100679, Value town2_100680, Value stops2_100681) { 
return (((!truthy(({ const Value t238601 = tun_100678; ({ const Value t238602[] = {Value(function(w17046, "", 1, {X2_100943, r4_100944}, 2))}; invoke(t238601, NM(73), SITE(149443), t238602, uint32_t(1)); }); })) && !truthy(({ const Value t238603 = bri_100679; ({ const Value t238604[] = {Value(function(w17047, "", 1, {X2_100943, r4_100944}, 2))}; invoke(t238603, NM(73), SITE(149444), t238604, uint32_t(1)); }); }))) && !truthy(({ const Value t238605 = town2_100680; ({ const Value t238606[] = {Value(function(w17048, "", 1, {X2_100943, r4_100944}, 2))}; invoke(t238605, NM(73), SITE(149445), t238606, uint32_t(1)); }); }))) && !truthy(({ const Value t238607 = stops2_100681; ({ const Value t238608[] = {Value(function(w17049, "", 1, {X2_100943, r4_100944}, 2))}; invoke(t238607, NM(73), SITE(149446), t238608, uint32_t(1)); }); })));
}
Value w17045(const Call& c) { (void)c; const Value tun_100678 = c.fn->held_()[0]; const Value bri_100679 = c.fn->held_()[1]; const Value town2_100680 = c.fn->held_()[2]; const Value stops2_100681 = c.fn->held_()[3]; return Value(f17045(c[0], c[1], tun_100678, bri_100679, town2_100680, stops2_100681)); }
// X_ 142199
double f17130(double i_101358, Value slot_101359) { 
return ((i_101358 + 0.3) * num(slot_101359));
}
// wooded 142271
Value w17142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101423 = c[0]; Value S03_101424 = c[1]; Value S110_101425 = c[2]; Value tun_101426 = c[3]; Value all6_101427 = c[4]; Value RGN_101428 = c[5]; Value rl2_101429 = c[6]; 
Value w_101430 = get(self, NM(4), SITE(150190)); Value st6_101431 = get(self, NM(268), SITE(150191)); Value sd_101432 = get(w_101430, NM(492), SITE(150192)); Value g_101433 = ({ const Value t239491 = st6_101431; ({ const Value t239492[] = {Value(9.0), add(S03_101424, Value(50.0))}; invoke(t239491, NM(1805), SITE(150193), t239492, uint32_t(2)); }); });
if (!truthy(g_101433)) {
return undefined;
}
bool cedar_101434 = equal(get(get(w_101430, NM(104), SITE(150194)), NM(80), SITE(150195)), TX(560)); bool green5_101435 = (equal(get(get(w_101430, NM(104), SITE(150196)), NM(80), SITE(150197)), TX(56)) || equal(get(get(w_101430, NM(104), SITE(150198)), NM(80), SITE(150199)), TX(49))); Value thick_101436 = (cedar_101434 ? Value(0.85) : (green5_101435 ? Value((0.3 + (0.5 * num(({ const Value t239493[] = {({ const Value t239494[] = {add(S03_101424, Value(50.0))}; call(RGN_101428, undefined, t239494, uint32_t(1)); })}; call(G.clamp4_264, undefined, t239493, uint32_t(1)); }))))) : ({ const Value t239495[] = {Value((0.05 + (num(({ const Value t239496[] = {add(S03_101424, Value(50.0))}; call(RGN_101428, undefined, t239496, uint32_t(1)); })) * 0.6))), Value(0.0), Value(0.6)}; call(G.clamp4_264, undefined, t239495, uint32_t(3)); })));
for (Walk t239497(tun_101426); t239497.next();) { Value t_101437 = t239497.now();
{ Box* i_101438 = box(Value(std::ceil((({ double t239499 = Jmax(num(S03_101424), (num(get(t_101437, NM(103), SITE(150200))) - 12.0)); (t239499 - num(get(t_101437, NM(103), SITE(150201)))); }) / 8.0))));
for (bool t239498 = false;; t239498 = true) { if (t239498) { i_101438 = box(i_101438->v); (i_101438->v = Value((num(i_101438->v) + 1.0)));
 } if (!({ Value t239501 = ({ Value t239500 = get(t_101437, NM(103), SITE(150202)); add(t239500, Value((num(i_101438->v) * 8.0))); }); less(t239501, Value(Jmin(num(S110_101425), num(add(get(t_101437, NM(101), SITE(150203)), Value(12.0))))), 0); })) break;
{ Box* k_101439 = box(Value((-15.0)));
for (bool t239502 = false;; t239502 = true) { if (t239502) { k_101439 = box(k_101439->v); (k_101439->v = Value((num(k_101439->v) + 1.0)));
 } if (!less(k_101439->v, Value(15.0), 2)) break;
{
Value X_101441 = ({ Value t239504 = get(t_101437, NM(103), SITE(150204)); add(t239504, Value((num(({ Value t239503 = i_101438->v; add(t239503, Value((0.8 * (num(f17143(0.0, sd_101432, i_101438, k_101439, t_101437)) - 0.5)))); })) * 8.0))); }); double lat2_101442 = ((num(({ Value t239505 = k_101439->v; add(t239505, Value((0.8 * (num(f17143(1.0, sd_101432, i_101438, k_101439, t_101437)) - 0.5)))); })) * 10.5) - 3.0); double side8_101443 = ((lat2_101442 < 0.0) ? (-1.0) : 1.0);
if (((less(X_101441, S03_101424, 0) || less(X_101441, S110_101425, 3)) || less(({ const Value t239506 = get(out10_101423, NM(1806), SITE(150205)); truthy(t239506) ? t239506 : Value(0.0); }), Value(1400.0), 1))) {
continue;
}
double e_101444 = ({ double t239507 = (num(X_101441) - num(get(t_101437, NM(103), SITE(150206)))); Jmin(t239507, (num(get(t_101437, NM(101), SITE(150207))) - num(X_101441))); });
if (((e_101444 > 170.0) || ({ Value t239509 = f17143(2.0, sd_101432, i_101438, k_101439, t_101437); less(t239509, Value((num(thick_101436) * (0.55 + (0.9 * num(({ const Value t239508[] = {sd_101432, Value(1230.0), Value(((num(X_101441) / 40.0) + (lat2_101442 / 55.0)))}; call(G.noise_269, undefined, t239508, uint32_t(3)); })))))), 1); }))) {
continue;
}
Value p_101445 = ({ const Value t239510 = self; ({ const Value t239511[] = {X_101441, out10_101423}; invoke(t239510, NM(178), SITE(150208), t239511, uint32_t(2)); }); }); Value edge7_101446 = ((side8_101443 < 0.0) ? get(p_101445, NM(1784), SITE(150209)) : get(p_101445, NM(1785), SITE(150210))); double o_101447 = std::fabs(lat2_101442);
if (truthy(({ const bool t239515 = ((less(Value(o_101447), add(edge7_101446, Value(7.0)), 0) && (e_101444 < 7.0)) || ((e_101444 < 1.0) && less(Value(o_101447), add(edge7_101446, Value(12.0)), 0))); t239515 ? Value(t239515) : ({ const Value t239514 = lengthOf(rl2_101429, SITE(150211)); !truthy(t239514) ? t239514 : Value(less(({ const Value t239512 = get(self, NM(342), SITE(150212)); ({ const Value t239513[] = {rl2_101429, X_101441, Value((30.0 - lat2_101442))}; invoke(t239512, NM(530), SITE(150213), t239513, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
double h4_101448 = ({ Value t239520 = (less(Value(o_101447), add(edge7_101446, Value(0.6)), 0) ? ({ const Value t239516 = self; ({ const Value t239517[] = {p_101445, X_101441}; invoke(t239516, NM(159), SITE(150214), t239517, uint32_t(2)); }); }) : ({ const Value t239518 = self; ({ const Value t239519[] = {p_101445, Value(side8_101443), Value(o_101447), X_101441}; invoke(t239518, NM(1264), SITE(150215), t239519, uint32_t(4)); }); })); (num(t239520) - (less(Value(o_101447), add(edge7_101446, Value(14.0)), 0) ? 0.6 : 0.0)); });
if ((less(Value(h4_101448), add(get(p_101445, NM(542), SITE(150216)), Value(2.0)), 0) || ((side8_101443 < 0.0) && !equal(({ const Value t239521 = self; ({ const Value t239522[] = {X_101441, ({ const Value t239523 = self; ({ const Value t239524[] = {p_101445, Value(lat2_101442)}; invoke(t239523, NM(1807), SITE(150217), t239524, uint32_t(2)); }); }), Value(h4_101448)}; invoke(t239521, NM(1592), SITE(150218), t239522, uint32_t(3)); }); }), null)))) {
continue;
}
bool leafy_101449 = less(f17143(4.0, sd_101432, i_101438, k_101439, t_101437), Value(0.4), 0); Value q0_101450 = (cedar_101434 ? made(SHAPE(2329), {(leafy_101449 ? (less(f17143(5.0, sd_101432, i_101438, k_101439, t_101437), Value(0.7), 0) ? TX(2388) : TX(2444)) : TX(2387)), f17143(6.0, sd_101432, i_101438, k_101439, t_101437), Value(double(i32(num(k_101439->v)) & i32(1.0))), Value((leafy_101449 ? (9.0 + (5.0 * num(f17143(7.0, sd_101432, i_101438, k_101439, t_101437)))) : (14.0 + (7.0 * num(f17143(7.0, sd_101432, i_101438, k_101439, t_101437))))))}) : ({ const Value t239530 = ({ const Value t239525[] = {Value(({ double t239526 = Jround((num(X_101441) / 9.0)); (t239526 + (num(k_101439->v) * 31.0)); }))}; call(g_101433, undefined, t239525, uint32_t(1)); }); truthy(t239530) ? t239530 : ({ const bool t239529 = green5_101435; !t239529 ? Value(t239529) : ({ const Value t239527[] = {Value((({ double t239528 = Jround((num(X_101441) / 9.0)); (t239528 + (num(k_101439->v) * 31.0)); }) + 977.0))}; call(g_101433, undefined, t239527, uint32_t(1)); }); }); }));
if (!truthy(q0_101450)) {
continue;
}
Value q2_101451 = ({ const Value t239531 = st6_101431; ({ const Value t239532[] = {get(q0_101450, NM(91), SITE(150219)), Value(std::floor((num(get(q0_101450, NM(1128), SITE(150220))) * 4.0))), Value(double(i32(num(get(q0_101450, NM(632), SITE(150221)))) & i32(1.0))), ({ Value t239534 = (less(get(self, NM(613), SITE(150222)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t239534, ({ const Value t239533 = get(st6_101431, NM(1460), SITE(150223)); truthy(t239533) ? t239533 : TX(2); })); })}; invoke(t239531, NM(574), SITE(150224), t239532, uint32_t(4)); }); }); double T6_101452 = ({ Value t239535 = get(q0_101450, NM(227), SITE(150225)); (num(t239535) * (0.75 + (0.4 * num(f17143(3.0, sd_101432, i_101438, k_101439, t_101437))))); }); double half6_101453 = ((T6_101452 * 0.5) / num(get(q2_101451, NM(111), SITE(150226)))); Value lb_101454 = ({ const Value t239536[] = {p_101445, Value(lat2_101442)}; call(G.lay3_4147, undefined, t239536, uint32_t(2)); }); Value x_101455 = ({ Value t239537 = get(p_101445, NM(7), SITE(150227)); add(t239537, element(lb_101454, 0.0)); }); Value z_101456 = ({ Value t239538 = get(p_101445, NM(493), SITE(150228)); add(t239538, element(lb_101454, 1.0)); }); double y02_101457 = (({ double t239539 = (h4_101448 - num(get(out10_101423, NM(8), SITE(150229)))); (t239539 - ((T6_101452 * 0.06) / num(get(q2_101451, NM(111), SITE(150230))))); }) - 0.3); double y12_101458 = (y02_101457 + (T6_101452 / num(get(q2_101451, NM(111), SITE(150231))))); Value u0_101459 = add(get(q2_101451, NM(125), SITE(150232)), Value(0.001)); Value u1_101460 = add(get(q2_101451, NM(125), SITE(150233)), Value(0.124)); Value v0_101461 = add(get(q2_101451, NM(296), SITE(150234)), Value(0.124)); Value v1_101462 = add(get(q2_101451, NM(296), SITE(150235)), Value(0.001)); Value a2_101463 = listed({Value((num(x_101455) - (num(get(p_101445, NM(186), SITE(150236))) * half6_101453))), Value(y02_101457), Value((num(z_101456) - (num(get(p_101445, NM(126), SITE(150237))) * half6_101453)))}); Value b_101464 = listed({add(x_101455, Value((num(get(p_101445, NM(186), SITE(150238))) * half6_101453))), Value(y02_101457), add(z_101456, Value((num(get(p_101445, NM(126), SITE(150239))) * half6_101453)))});
(void)({ const Value t239541 = add(({ const Value t239540 = get(out10_101423, NM(1806), SITE(150240)); truthy(t239540) ? t239540 : Value(0.0); }), Value(1.0)); set(out10_101423, NM(1806), t239541, SITE(150241)); t239541; });
(void)({ const Value t239542 = all6_101427; ({ const Value t239543[] = {listed({X_101441, ({ Arr* t239544 = array(24); spread(t239544, a2_101463); t239544->push(u0_101459); t239544->push(v0_101461); spread(t239544, b_101464); t239544->push(u1_101460); t239544->push(v0_101461); t239544->push(element(b_101464, 0.0)); t239544->push(Value(y12_101458)); t239544->push(element(b_101464, 2.0)); t239544->push(u1_101460); t239544->push(v1_101462); spread(t239544, a2_101463); t239544->push(u0_101459); t239544->push(v0_101461); t239544->push(element(b_101464, 0.0)); t239544->push(Value(y12_101458)); t239544->push(element(b_101464, 2.0)); t239544->push(u1_101460); t239544->push(v1_101462); t239544->push(element(a2_101463, 0.0)); t239544->push(Value(y12_101458)); t239544->push(element(a2_101463, 2.0)); t239544->push(u0_101459); t239544->push(v1_101462); Value{t239544}; })})}; invoke(t239542, NM(2), SITE(150242), t239543, uint32_t(1)); }); });
}
} }
} }
}
return undefined;
}
// paint 143153
Value w17250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102229 = c[0]; 
Value m3_102230 = ({ const Value t241184 = self; ({ const Value t241185[] = {q2_102229}; invoke(t241184, NM(3516), SITE(152040), t241185, uint32_t(1)); }); });
Value r4_102231 = undefined;
do {
(void)(r4_102231 = ({ const Value t241186 = m3_102230; invoke(t241186, NM(113), SITE(152041), nullptr, uint32_t(0)); }));
} while (!truthy(get(r4_102231, NM(1072), SITE(152042))));
return get(r4_102231, NM(114), SITE(152043));
}
// function 145129
Value w17371(const Call& c) { Globals& G = *now_; (void)c;   const Value top3_102727 = c.fn->held_()[0];  Value z_102735 = c[0]; 
return ({ const Value t242392[] = {Value(47.0), Value((num(({ const Value t242393[] = {z_102735}; call(top3_102727, undefined, t242393, uint32_t(1)); })) - 6.0)), add(({ const Value t242394[] = {z_102735}; call(top3_102727, undefined, t242394, uint32_t(1)); }), Value(4.2)), z_102735, Value(0.12)}; call(G.rounded_4765, undefined, t242392, uint32_t(5)); });
}
// T6 145183
Value f17382(double a3_102807, double b2_102808, double u_102809, Value d_102803, double C7_102804, double y_102788) { 
return listed({Value((num(d_102803) * ((18.0 + (a3_102807 * C7_102804)) + (b2_102808 * C7_102804)))), Value((((y_102788 + 34.0) - (a3_102807 * C7_102804)) + (b2_102808 * C7_102804))), Value(f17380(Value(u_102809)))});
}
// carries 145295
Value w17390(const Call& c) { Globals& G = *now_; (void)c;     Value o_102833 = c[0]; Value land2_102834 = c[1]; 
return (truthy(({ const Value t242491 = ({ const Value t242489 = ({ const Value t242488 = ({ const bool t242487 = (!equal(get(o_102833, NM(152), SITE(153134)), TX(1614)) || !equal(land2_102834, TX(509))); t242487 ? Value(t242487) : get(o_102833, NM(172), SITE(153135)); }); truthy(t242488) ? t242488 : get(o_102833, NM(442), SITE(153136)); }); truthy(t242489) ? t242489 : get(o_102833, NM(1685), SITE(153137)); }); truthy(t242491) ? t242491 : Value(({ Value t242490 = get(o_102833, NM(80), SITE(153138)); equal(t242490, ({ 0.0; undefined; })); })); })) ? null : (truthy(get(o_102833, NM(297), SITE(153133))) ? TX(88) : ({ const Value t242486[] = {Value(std::fabs(num(get(o_102833, NM(80), SITE(153132)))))}; call(G.hauls_398, undefined, t242486, uint32_t(1)); })));
}
// V5 146340
double f17518(Value y_103376) { 
return ({ double t243902 = ((744.0 + (280.0 * (1.0 - (num(y_103376) / 5.6)))) / 1024.0); (t243902 + (less(y_103376, Value(5.5), 1) ? 0.0012 : (less(y_103376, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// on14 146731
Value w17549(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value s2_103621 = c.fn->held_()[0]; const Value st6_103620 = c.fn->held_()[1]; const Value len3_103626 = c.fn->held_()[2]; const Value v_103624 = c.fn->held_()[3];  Value x_103628 = c[0]; Value o_103629 = c[1]; 
double e_103630 = (num(x_103628) - num(s2_103621)); double g_103631 = (less(get(st6_103620, NM(296), SITE(154963)), Value(0.0), 0) ? (-e_103630) : e_103630);
(void)({ const double t244528 = ({ double t244527 = ({ Value t244520 = ({ const Value t244512 = get(st6_103620, NM(442), SITE(154964)); truthy(t244512) ? t244512 : Value(0.0); }); (num(t244520) * ((({ Value t244518 = ({ const Value t244517[] = {Value(e_103630)}; call(G.abs11_4824, undefined, t244517, uint32_t(1)); }); less(t244518, Value((num(len3_103626) / 2.0)), 0); }) || less(({ const Value t244519 = get(st6_103620, NM(442), SITE(154969)); truthy(t244519) ? t244519 : Value(0.0); }), Value(5.0), 0)) ? 1.0 : ({ Value t244516 = ({ const Value t244513[] = {Value((num(x_103628) - num(get(get(self, NM(81), SITE(154965)), NM(103), SITE(154966))))), Value(14.1)}; call(G.lat_2008, undefined, t244513, uint32_t(2)); }); (num(t244516) / num(({ const Value t244514[] = {Value(1.0), ({ const Value t244515[] = {Value((num(s2_103621) - num(get(get(self, NM(81), SITE(154967)), NM(103), SITE(154968))))), Value(14.1)}; call(G.lat_2008, undefined, t244515, uint32_t(2)); })}; call(G.max11_4827, undefined, t244514, uint32_t(2)); }))); }))); }); (t244527 + ((({ Value t244525 = ({ const Value t244524[] = {Value(e_103630)}; call(G.abs11_4824, undefined, t244524, uint32_t(1)); }); less(t244525, Value((num(len3_103626) / 2.0)), 0); }) || less(({ const Value t244526 = get(st6_103620, NM(442), SITE(154974)); truthy(t244526) ? t244526 : Value(0.0); }), Value(5.0), 3)) ? 0.0 : ({ Value t244523 = ({ const Value t244521[] = {Value((num(x_103628) - num(get(get(self, NM(81), SITE(154970)), NM(103), SITE(154971))))), Value(14.1)}; call(G.lat_2008, undefined, t244521, uint32_t(2)); }); (num(t244523) - num(({ const Value t244522[] = {Value((num(s2_103621) - num(get(get(self, NM(81), SITE(154972)), NM(103), SITE(154973))))), Value(14.1)}; call(G.lat_2008, undefined, t244522, uint32_t(2)); }))); }))); }); set(self, NM(776), Value(t244528), SITE(154975)); t244528; });
return Value((((g_103631 > (((-num(len3_103626)) / 2.0) - 0.4)) && (g_103631 < ({ double t244529 = ((num(len3_103626) / 2.0) + 1.2); (t244529 + (num(v_103624) * 2.5)); }))) && less(({ const Value t244530[] = {Value((num(o_103629) - num(get(self, NM(776), SITE(154976)))))}; call(G.abs11_4824, undefined, t244530, uint32_t(1)); }), Value(1.4), 0)));
}
// function 148996
Value w17703(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_104422 = c.fn->held_()[0]; const Value sc_104460 = c.fn->held_()[1]; const Value s2_104421 = c.fn->held_()[2]; const Value eye5_104443 = c.fn->held_()[3]; const Value lit8_104461 = c.fn->held_()[4];  Value w2_104542 = c[0]; 
(void)({ const Value t247358 = gl_104422; ({ const Value t247359[] = {TX(13952), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_104542})}; invoke(t247358, NM(76), SITE(157504), t247359, uint32_t(2)); }); });
for (Walk t247360(({ const Value t247365 = ({ const Value t247363 = ({ Arr* t247361 = array(1); spread(t247361, ({ const Value t247362 = get(sc_104460, NM(57), SITE(157505)); invoke(t247362, NM(1411), SITE(157506), nullptr, uint32_t(0)); })); Value{t247361}; }); ({ const Value t247364[] = {Value(function(w17704, "", 1, {s2_104421}, 2))}; invoke(t247363, NM(70), SITE(157507), t247364, uint32_t(1)); }); }); ({ const Value t247366[] = {Value(function(w17705, "", 2, {}, 2))}; invoke(t247365, NM(78), SITE(157508), t247366, uint32_t(1)); }); })); t247360.next();) { Value q2_104546 = t247360.now();
{
(void)({ const Value t247367 = gl_104422; ({ const Value t247368[] = {get(q2_104546, NM(174), SITE(157509))}; invoke(t247367, NM(1128), SITE(157510), t247368, uint32_t(1)); }); });
(void)f17700(q2_104546, gl_104422, lit8_104461);
Value e_104547 = ({ const Value t247369 = self; ({ const Value t247370[] = {q2_104546, eye5_104443}; invoke(t247369, NM(3661), SITE(157511), t247370, uint32_t(2)); }); }); double d_104548 = ({ const double t247372 = ({ Value t247371 = element(e_104547, 0.0); Jhypot(num(t247371), num(element(e_104547, 2.0))); }); truthy(t247372) ? t247372 : 1.0; });
(void)({ const Value t247373 = gl_104422; ({ const Value t247374[] = {TX(759), e_104547}; invoke(t247373, NM(76), SITE(157512), t247374, uint32_t(2)); }); });
(void)({ const Value t247375 = gl_104422; ({ const Value t247376[] = {TX(961), (truthy(get(q2_104546, NM(1185), SITE(157516))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_104546, NM(212), SITE(157515))) ? listed({Value(std::sin(num(get(q2_104546, NM(60), SITE(157513))))), Value((-std::cos(num(get(q2_104546, NM(60), SITE(157514))))))}) : listed({Value(((-num(element(e_104547, 2.0))) / d_104548)), Value((num(element(e_104547, 0.0)) / d_104548))})))}; invoke(t247375, NM(76), SITE(157517), t247376, uint32_t(2)); }); });
(void)({ const Value t247377 = gl_104422; ({ const Value t247378[] = {get(q2_104546, NM(302), SITE(157518))}; invoke(t247377, NM(451), SITE(157519), t247378, uint32_t(1)); }); });
}
}
return undefined;
}
// function 149491
Value w17754(const Call& c) { (void)c;     Value a2_104874 = c[0]; Value b_104875 = c[1]; 
return Value(({ Value t248170 = element(a2_104874, 0.0); (num(t248170) - num(element(b_104875, 0.0))); }));
}
// spin 153006
Value f18015(Value q2_106515, Value a2_106516, Value x_106499, Value ox_106507, Value k_106503, Value y_106508) { 
(void)({ const Value t252621 = x_106499; ({ const Value t252622[] = {add(ox_106507, Value((num(q2_106515) * num(k_106503)))), y_106508}; invoke(t252621, NM(187), SITE(161919), t252622, uint32_t(2)); }); });
(void)({ const Value t252623 = x_106499; ({ const Value t252624[] = {a2_106516}; invoke(t252623, NM(279), SITE(161920), t252624, uint32_t(1)); }); });
(void)({ const Value t252625 = x_106499; ({ const Value t252626[] = {Value(({ double t252627 = (-num(ox_106507)); (t252627 - (num(q2_106515) * num(k_106503))); })), Value((-num(y_106508)))}; invoke(t252625, NM(187), SITE(161921), t252626, uint32_t(2)); }); });
return undefined;
}
// function 155649
Value w18236(const Call& c) { Globals& G = *now_; (void)c;     Value k_107868 = c[0]; 
return listed({({ const Value t256488 = k_107868; ({ const Value t256489[] = {lengthOf(({ const Value t256490[] = {get(G.D8_5143, NM(219), SITE(165611))}; call(G.pre_5139, undefined, t256490, uint32_t(1)); }), SITE(165612))}; invoke(t256488, NM(74), SITE(165613), t256489, uint32_t(1)); }); }), ({ const Value t256491 = global(NM(3860), SITE(165614)); ({ const Value t256492[] = {k_107868}; invoke(t256491, NM(3861), SITE(165615), t256492, uint32_t(1)); }); })});
}
// function 155868
Value w18259(const Call& c) { (void)c;   Box* id_107893 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_107894 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on14_107899 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_107895 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at19_107903 = c.fn->held_()[4]; Box* last4_107898 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_107896 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_107897 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W9_107900 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way4_107901 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show4_107906 = c.fn->held_()[10];  Value e_107929 = c[0]; 
if (({ Value t256652 = get(e_107929, NM(2563), SITE(165784)); !equal(t256652, id_107893->v); })) {
return undefined;
}
double n3_107930 = ({ Value t256653 = get(e_107929, NM(2558), SITE(165785)); (num(t256653) - num(x02_107894->v)); });
if (!truthy(on14_107899->v)) {
{
if (((std::fabs(n3_107930) < 8.0) || (std::fabs(n3_107930) < std::fabs(({ Value t256654 = get(e_107929, NM(2559), SITE(165786)); (num(t256654) - num(y02_107895->v)); }))))) {
return undefined;
}
if (!truthy(call(at19_107903, undefined, nullptr, uint32_t(0)))) {
return ({ (id_107893->v = null); undefined; });
}
(void)(on14_107899->v = Value(true));
(void)(x02_107894->v = add(x02_107894->v, Value((Jsign(n3_107930) * 8.0))));
return undefined;
}
}
double dt_107931 = Jmax(1.0, ({ Value t256655 = get(e_107929, NM(2672), SITE(165787)); (num(t256655) - num(last4_107898->v)); }));
(void)(vx_107897->v = ({ Value t256657 = vx_107897->v; add(t256657, Value((({ double t256656 = ((n3_107930 - num(dx_107896->v)) / dt_107931); (t256656 - num(vx_107897->v)); }) * Jmin(1.0, (dt_107931 / 40.0))))); }));
(void)(last4_107898->v = get(e_107929, NM(2672), SITE(165788)));
(void)(dx_107896->v = Value(({ double t256658 = (-num(W9_107900->v)); Jmax(t256658, Jmin(num(W9_107900->v), n3_107930)); })));
(void)(way4_107901->v = Value((-Jsign(num(dx_107896->v)))));
if (truthy(way4_107901->v)) {
(void)({ const Value t256659[] = {way4_107901->v}; call(show4_107906, undefined, t256659, uint32_t(1)); });
}
(void)f18253(num(dx_107896->v), MISSING, at19_107903);
return undefined;
}
// say 156637
Value w18332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_108122 = c[0]; Value t257234 = c[1]; if (t257234.undef()) t257234 = Value(array()); Value l_108123 = t257234; 
if (truthy(get(self, NM(450), SITE(166357)))) {
(void)({ const Value t257235 = get(self, NM(153), SITE(166358)); ({ const Value t257236[] = {({ Arr* t257237 = array(3); t257237->push(kind3_108122); t257237->push(get(self, NM(80), SITE(166359))); spread(t257237, l_108123); Value{t257237}; })}; invoke(t257235, NM(2342), SITE(166360), t257236, uint32_t(1)); }); });
}
return undefined;
}
// function 159567
Value w18687(const Call& c) { Globals& G = *now_; (void)c;     Value e_109290 = c[0]; 
return Value(({ double t261594 = ({ double t261592 = ({ double t261591 = ({ Value t261588 = ({ const Value t261586[] = {e_109290, TX(492), TX(13070), TX(14452), TX(2100), TX(14447)}; call(G.at16_5322, undefined, t261586, uint32_t(6)); }); (num(t261588) * num(({ Value t261587 = get(e_109290, NM(607), SITE(170432)); add(t261587, Value((0.6 * num(get(e_109290, NM(426), SITE(170433)))))); }))); }); (t261591 * num(({ const Value t261589 = e_109290; ({ const Value t261590[] = {Value(235.0), Value(110.0)}; invoke(t261589, NM(678), SITE(170434), t261590, uint32_t(2)); }); }))); }); (t261592 * (truthy(get(e_109290, NM(1441), SITE(170435))) ? 1.5 : 0.5)); }); (t261594 * num(({ const Value t261593[] = {get(e_109290, NM(490), SITE(170436)), Value(12.0), Value(17.0)}; call(G.up3_5320, undefined, t261593, uint32_t(3)); }))); }));
}
// function 159634
Value w18749(const Call& c) { Globals& G = *now_; (void)c;     Value e_109352 = c[0]; 
return Value((({ double t262092 = ({ Value t262090 = ({ const Value t262088[] = {e_109352, TX(601), TX(11737), TX(492), TX(547), TX(628), TX(2074), TX(2103), TX(14474), TX(14464), TX(14463)}; call(G.at16_5322, undefined, t262088, uint32_t(11)); }); (num(t262090) * num(({ const Value t262089[] = {e_109352, Value(14.5), Value(20.5)}; call(G.hours_5323, undefined, t262089, uint32_t(3)); }))); }); (t262092 * num(({ const Value t262091[] = {e_109352}; call(G.mild_5326, undefined, t262091, uint32_t(1)); }))); }) * 0.22));
}
// function 159651
Value w18765(const Call& c) { (void)c;     Value e_109368 = c[0]; 
return Value(({ double t262197 = ({ double t262196 = ({ Value t262193 = ({ const Value t262191 = e_109368; ({ const Value t262192[] = {TX(2054), TX(179), TX(265)}; invoke(t262191, NM(81), SITE(170701), t262192, uint32_t(3)); }); }); (num(t262193) * num(get(e_109368, NM(607), SITE(170702)))); }); (t262196 * num(({ const Value t262194 = e_109368; ({ const Value t262195[] = {Value(345.0), Value(55.0)}; invoke(t262194, NM(678), SITE(170703), t262195, uint32_t(2)); }); }))); }); (t262197 * double(less(get(e_109368, NM(140), SITE(170704)), Value(1800.0), 0))); }));
}
// function 159802
Value w18857(const Call& c) { (void)c;     Value e_109468 = c[0]; 
return Value((({ double t262680 = ({ double t262679 = ({ Value t262676 = ({ const Value t262674 = e_109468; ({ const Value t262675[] = {Value(1100.0)}; invoke(t262674, NM(450), SITE(170943), t262675, uint32_t(1)); }); }); (num(t262676) * double((less(get(e_109468, NM(488), SITE(170944)), Value(13.5), 1) && less(get(e_109468, NM(488), SITE(170945)), Value(19.0), 0)))); }); (t262679 * num(({ const Value t262677 = e_109468; ({ const Value t262678[] = {Value(2.0), Value(8.0)}; invoke(t262677, NM(651), SITE(170946), t262678, uint32_t(2)); }); }))); }); (t262680 * double(less(get(e_109468, NM(490), SITE(170947)), Value(8.0), 1))); }) * 0.7));
}
// function 159837
Value w18889(const Call& c) { (void)c;     Value e_109500 = c[0]; 
return Value((({ Value t262890 = get(e_109500, NM(607), SITE(171059)); (num(t262890) * num(({ Value t262889 = ({ const Value t262885 = e_109500; ({ const Value t262886[] = {TX(24), TX(2100)}; invoke(t262885, NM(81), SITE(171060), t262886, uint32_t(2)); }); }); add(t262889, Value((0.4 * num(({ const Value t262887 = e_109500; ({ const Value t262888[] = {TX(1952)}; invoke(t262887, NM(81), SITE(171061), t262888, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// function 159842
Value w18894(const Call& c) { (void)c;     Value e_109505 = c[0]; 
return Value((({ Value t262919 = ({ const Value t262915 = e_109505; ({ const Value t262916[] = {TX(628), TX(179), TX(13074)}; invoke(t262915, NM(81), SITE(171080), t262916, uint32_t(3)); }); }); (num(t262919) * num(({ const Value t262917 = e_109505; ({ const Value t262918[] = {Value((-2.0)), Value(3.0)}; invoke(t262917, NM(651), SITE(171081), t262918, uint32_t(2)); }); }))); }) * 0.8));
}
// sense 159953
Value w18972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109586 = c[0]; 
const Value t263472 = o_109586; needObject(t263472); Value land2_109587 = get(t263472, NM(104), SITE(171416)); Value t263473 = get(t263472, NM(756), SITE(171417)); if (t263473.undef()) t263473 = Value(object()); Value a2_109588 = t263473; Value t263474 = get(t263472, NM(488), SITE(171418)); if (t263474.undef()) t263474 = Value(12.0); Value hour_109589 = t263474; Value t263475 = get(t263472, NM(576), SITE(171419)); if (t263475.undef()) t263475 = Value(160.0); Value day17_109590 = t263475; Value t263476 = get(t263472, NM(678), SITE(171420)); if (t263476.undef()) t263476 = Value(2026.0); Value year_109591 = t263476; Value region2_109592 = (truthy(({ const Value t263481 = get(a2_109588, NM(650), SITE(171422)); !truthy(t263481) ? t263481 : Value(({ Value t263480 = ({ Value t263478; t263478 = ({ const Value t263479 = element(G.TAG_5344, land2_109587); if (t263479.none()) goto L263477; element(t263479, get(a2_109588, NM(650), SITE(171423))); }); L263477: t263478; }); !equal(t263480, ({ 0.0; undefined; })); })); })) ? get(a2_109588, NM(650), SITE(171421)) : element(G.HOME6_5345, land2_109587)); Value h4_109593 = ({ const Value t263482 = get(a2_109588, NM(42), SITE(171424)); !t263482.none() ? t263482 : Value(300.0); }); Value tags_109594 = ({ const Value t263483[] = {({ const Value t263488 = ({ const Value t263487 = ({ Value t263485; t263485 = ({ const Value t263486 = element(G.TAG_5344, land2_109587); if (t263486.none()) goto L263484; element(t263486, region2_109592); }); L263484: t263485; }); truthy(t263487) ? t263487 : TX(2); }); ({ const Value t263489[] = {TX(67)}; invoke(t263488, NM(20), SITE(171425), t263489, uint32_t(1)); }); })}; construct(global(NM(306), SITE(171426)), t263483, uint32_t(1)); });
if ((equal(land2_109587, TX(56)) || (equal(region2_109592, TX(622)) && equal(land2_109587, TX(49))))) {
{
if (less(h4_109593, Value(1950.0), 1)) {
(void)({ const Value t263490 = tags_109594; ({ const Value t263491[] = {TX(2054)}; invoke(t263490, NM(115), SITE(171427), t263491, uint32_t(1)); }); });
}
if (less(h4_109593, Value(1300.0), 0)) {
(void)({ const Value t263492 = tags_109594; ({ const Value t263493[] = {TX(14435)}; invoke(t263492, NM(115), SITE(171428), t263493, uint32_t(1)); }); });
}
if (less(h4_109593, Value(2300.0), 1)) {
(void)({ const Value t263494 = tags_109594; ({ const Value t263495[] = {TX(179)}; invoke(t263494, NM(115), SITE(171429), t263495, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t263498 = get(a2_109588, NM(487), SITE(171430)); !truthy(t263498) ? t263498 : Value(!truthy(({ const Value t263496 = tags_109594; ({ const Value t263497[] = {TX(492)}; invoke(t263496, NM(84), SITE(171431), t263497, uint32_t(1)); }); }))); }))) {
(void)({ const Value t263499 = tags_109594; ({ const Value t263500[] = {TX(492)}; invoke(t263499, NM(307), SITE(171432), t263500, uint32_t(1)); }); });
}
double doy_109595 = (Jmod((Jmod((num(add(day17_109590, Value(std::floor((num(hour_109589) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_109596 = Jmod((Jmod(num(hour_109589), 24.0) + 24.0), 24.0); Value sun_109597 = ({ const Value t263507 = get(o_109586, NM(575), SITE(171433)); !t263507.none() ? t263507 : Value((truthy(({ Value t263505; t263505 = ({ const Value t263506 = get(o_109586, NM(500), SITE(171439)); if (t263506.none()) goto L263504; get(t263506, NM(602), SITE(171440)); }); L263504: t263505; })) ? ({ Value t263503 = get(get(({ const Value t263501 = get(o_109586, NM(500), SITE(171434)); ({ const Value t263502[] = {hour_109589}; invoke(t263501, NM(602), SITE(171435), t263502, uint32_t(1)); }); }), NM(575), SITE(171436)), NM(605), SITE(171437)); (num(t263503) * G.DEG2_5343); }) : (less(get(o_109586, NM(65), SITE(171438)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_109598 = (truthy(get(o_109586, NM(585), SITE(171441))) ? (hr_109596 < 12.5) : (hr_109596 < 12.8)); Value rain2_109599 = ({ const Value t263508[] = {((({ Value t263512 = get(a2_109588, NM(757), SITE(171445)); !equal(t263512, ({ 0.0; undefined; })); }) && !truthy(get(a2_109588, NM(720), SITE(171446)))) ? ({ const Value t263509 = get(a2_109588, NM(489), SITE(171442)); !t263509.none() ? t263509 : Value(0.0); }) : ({ const Value t263511 = ({ const Value t263510 = get(a2_109588, NM(489), SITE(171443)); !t263510.none() ? t263510 : get(o_109586, NM(489), SITE(171444)); }); !t263511.none() ? t263511 : Value(0.0); }))}; call(G.lim4_5341, undefined, t263508, uint32_t(1)); });
if (less(rain2_109599, Value(0.08), 1)) {
{
(void)({ const Value t263513 = get(self, NM(174), SITE(171447)); set(self, NM(3478), t263513, SITE(171448)); t263513; });
(void)({ const bool t263514 = true; set(self, NM(4066), Value(t263514), SITE(171449)); t263514; });
}
}
Value S44_109600 = self; Value dayly_109601 = ({ const Value t263515[] = {sun_109597, Value((-3.0)), Value(6.0)}; call(G.up4_5342, undefined, t263515, uint32_t(3)); }); Value E2_109602 = made(SHAPE(2583), {land2_109587, region2_109592, tags_109594, Value(doy_109595), Value(hr_109596), sun_109597, Value((am_109598 ? 1.0 : 0.0)), Value((less(sun_109597, Value(38.0), 1) || (((hr_109596 > 11.0) && (hr_109596 < 15.5)) && less(sun_109597, Value(12.0), 1)))), h4_109593, ({ const Value t263517 = ({ const Value t263516 = get(a2_109588, NM(490), SITE(171450)); !t263516.none() ? t263516 : get(o_109586, NM(490), SITE(171451)); }); !t263517.none() ? t263517 : Value(15.0); }), (less(get(a2_109588, NM(1102), SITE(171452)), Value(0.5), 1) ? Value(0.0) : rain2_109599), (less(get(a2_109588, NM(1102), SITE(171453)), Value(0.5), 1) ? rain2_109599 : Value(0.0)), ({ const Value t263522 = ({ const Value t263520 = ({ const Value t263518 = get(self, NM(4066), SITE(171454)); !truthy(t263518) ? t263518 : Value(less(rain2_109599, Value(0.06), 0)); }); !truthy(t263520) ? t263520 : Value((({ Value t263519 = get(self, NM(174), SITE(171455)); (num(t263519) - num(get(self, NM(3478), SITE(171456)))); }) < 600.0)); }); !truthy(t263522) ? t263522 : Value((({ Value t263521 = get(self, NM(174), SITE(171457)); (num(t263521) - num(get(self, NM(3478), SITE(171458)))); }) > 4.0)); }), ({ const Value t263523[] = {({ const Value t263524 = get(a2_109588, NM(1063), SITE(171459)); !t263524.none() ? t263524 : Value(0.0); })}; call(G.lim4_5341, undefined, t263523, uint32_t(1)); }), ({ const Value t263525 = get(a2_109588, NM(600), SITE(171460)); !t263525.none() ? t263525 : Value(3.0); }), ({ const Value t263526[] = {({ const Value t263527 = get(a2_109588, NM(1278), SITE(171461)); !t263527.none() ? t263527 : Value(0.0); })}; call(G.lim4_5341, undefined, t263526, uint32_t(1)); }), ({ const Value t263528[] = {({ const Value t263529 = get(a2_109588, NM(534), SITE(171462)); !t263529.none() ? t263529 : Value(0.0); })}; call(G.lim4_5341, undefined, t263528, uint32_t(1)); }), ({ const Value t263530 = get(a2_109588, NM(1246), SITE(171463)); !t263530.none() ? t263530 : Value(0.0); }), Value((!!truthy(get(a2_109588, NM(720), SITE(171464))) && !(equal(land2_109587, TX(452)) && !equal(({ Value t263532; t263532 = ({ const Value t263534 = ({ const Value t263533 = get(o_109586, NM(500), SITE(171465)); if (t263533.none()) goto L263531; get(t263533, NM(104), SITE(171466)); }); if (t263534.none()) goto L263531; const Value t263535 = get(t263534, NM(2075), SITE(171467)); if (t263535.none()) goto L263531; ({ const Value t263536[] = {get(o_109586, NM(500), SITE(171468)), get(self, NM(1911), SITE(171469))}; call(t263535, t263534, t263536, uint32_t(2)); }); }); L263531: t263532; }), TX(1101))))), (equal(land2_109587, TX(452)) ? ({ const Value t263543 = ({ Value t263538; t263538 = ({ const Value t263540 = ({ const Value t263539 = get(o_109586, NM(500), SITE(171470)); if (t263539.none()) goto L263537; get(t263539, NM(104), SITE(171471)); }); if (t263540.none()) goto L263537; const Value t263541 = get(t263540, NM(2075), SITE(171472)); if (t263541.none()) goto L263537; ({ const Value t263542[] = {get(o_109586, NM(500), SITE(171473)), get(self, NM(1911), SITE(171474))}; call(t263541, t263540, t263542, uint32_t(2)); }); }); L263537: t263538; }); truthy(t263543) ? t263543 : TX(2); }) : TX(2)), dayly_109601, ({ const Value t263544[] = {Value((-num(sun_109597))), Value(5.0), Value(11.0)}; call(G.up4_5342, undefined, t263544, uint32_t(3)); }), Value((am_109598 ? 0.0 : ({ Value t263547 = ({ const Value t263545[] = {sun_109597, Value((-10.0)), Value((-3.0))}; call(G.up4_5342, undefined, t263545, uint32_t(3)); }); (num(t263547) * (1.0 - num(({ const Value t263546[] = {sun_109597, Value(5.0), Value(12.0)}; call(G.up4_5342, undefined, t263546, uint32_t(3)); })))); }))), Value((am_109598 ? ({ Value t263550 = ({ const Value t263548[] = {sun_109597, Value((-11.0)), Value((-4.0))}; call(G.up4_5342, undefined, t263548, uint32_t(3)); }); (num(t263550) * (1.0 - num(({ const Value t263549[] = {sun_109597, Value(8.0), Value(18.0)}; call(G.up4_5342, undefined, t263549, uint32_t(3)); })))); }) : 0.0)), ({ const Value t263554 = ({ const Value t263551[] = {({ const Value t263552 = global(NM(768), SITE(171475)); ({ const Value t263553[] = {year_109591, Value(0.0), Value(doy_109595)}; invoke(t263552, NM(769), SITE(171476), t263553, uint32_t(3)); }); })}; construct(global(NM(768), SITE(171477)), t263551, uint32_t(1)); }); invoke(t263554, NM(4071), SITE(171478), nullptr, uint32_t(0)); }), Value(function(w18973, "sees", 2, {S44_109600}, 2)), Value(equal(({ const Value t263558 = ({ const Value t263555[] = {({ const Value t263556 = global(NM(768), SITE(171479)); ({ const Value t263557[] = {year_109591, Value(0.0), Value(doy_109595)}; invoke(t263556, NM(769), SITE(171480), t263557, uint32_t(3)); }); })}; construct(global(NM(768), SITE(171481)), t263555, uint32_t(1)); }); invoke(t263558, NM(4071), SITE(171482), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t263559 = S44_109600; ({ const Value t263560[] = {TX(627), Value(900.0)}; invoke(t263559, NM(3376), SITE(171483), t263560, uint32_t(2)); }); }), Value(function(w18974, "at", 0, {tags_109594}, 2)), Value(function(w18976, "sun_", 2, {sun_109597}, 2)), Value(function(w18977, "year", 2, {Value(doy_109595)}, 2)), Value(function(w18978, "near", 1, {S44_109600}, 2)), Value(function(w18979, "wave", 1, {S44_109600}, 2))});
(void)({ const double t263568 = (truthy(({ const Value t263566 = E2_109602; ({ const Value t263567[] = {TX(2605), TX(1949)}; invoke(t263566, NM(81), SITE(171486), t263567, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t263565 = ({ const Value t263561 = E2_109602; ({ const Value t263562[] = {TX(636), TX(1952)}; invoke(t263561, NM(81), SITE(171484), t263562, uint32_t(2)); }); }); !truthy(t263565) ? t263565 : Value(!truthy(({ const Value t263563 = E2_109602; ({ const Value t263564[] = {TX(492)}; invoke(t263563, NM(81), SITE(171485), t263564, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_109602, NM(172), Value(t263568), SITE(171487)); t263568; });
(void)({ const bool t263569 = less(get(E2_109602, NM(1063), SITE(171488)), Value(0.5), 1); set(E2_109602, NM(4072), Value(t263569), SITE(171489)); t263569; });
(void)({ const Value t263592 = (truthy(({ const Value t263590 = tags_109594; ({ const Value t263591[] = {TX(3245)}; invoke(t263590, NM(84), SITE(171498), t263591, uint32_t(1)); }); })) ? TX(3245) : (truthy(({ const Value t263588 = tags_109594; ({ const Value t263589[] = {TX(775)}; invoke(t263588, NM(84), SITE(171497), t263589, uint32_t(1)); }); })) ? TX(775) : (truthy(({ const Value t263586 = tags_109594; ({ const Value t263587[] = {TX(492)}; invoke(t263586, NM(84), SITE(171496), t263587, uint32_t(1)); }); })) ? TX(492) : (truthy(({ const bool t263585 = (equal(land2_109587, TX(56)) || (equal(region2_109592, TX(622)) && equal(land2_109587, TX(49)))); t263585 ? Value(t263585) : ({ const Value t263583 = tags_109594; ({ const Value t263584[] = {TX(14430)}; invoke(t263583, NM(84), SITE(171495), t263584, uint32_t(1)); }); }); })) ? TX(14439) : (truthy(({ const Value t263581 = tags_109594; ({ const Value t263582[] = {TX(1966)}; invoke(t263581, NM(84), SITE(171494), t263582, uint32_t(1)); }); })) ? TX(1966) : (truthy(({ const Value t263580 = ({ const Value t263577 = ({ const Value t263574 = ({ const Value t263570 = tags_109594; ({ const Value t263571[] = {TX(2054)}; invoke(t263570, NM(84), SITE(171490), t263571, uint32_t(1)); }); }); !truthy(t263574) ? t263574 : Value(!truthy(({ const Value t263572 = tags_109594; ({ const Value t263573[] = {TX(265)}; invoke(t263572, NM(84), SITE(171491), t263573, uint32_t(1)); }); }))); }); truthy(t263577) ? t263577 : ({ const Value t263575 = tags_109594; ({ const Value t263576[] = {TX(34)}; invoke(t263575, NM(84), SITE(171492), t263576, uint32_t(1)); }); }); }); truthy(t263580) ? t263580 : ({ const Value t263578 = tags_109594; ({ const Value t263579[] = {TX(2238)}; invoke(t263578, NM(84), SITE(171493), t263579, uint32_t(1)); }); }); })) ? TX(2054) : TX(265))))))); set(E2_109602, NM(4073), t263592, SITE(171499)); t263592; });
return E2_109602;
}
// function 160225
Value w19009(const Call& c) { (void)c;   const Value r4_109697 = c.fn->held_()[0]; const Value t_109699 = c.fn->held_()[1]; const double long4_109710 = num(c.fn->held_()[2]);  Value q2_109720 = c[0]; 
return Value((((!equal(q2_109720, r4_109697) && ({ Value t264064 = get(q2_109720, NM(296), SITE(171961)); equal(t264064, get(r4_109697, NM(296), SITE(171962))); })) && less(get(q2_109720, NM(126), SITE(171963)), Value(0.0), 2)) && ({ Value t264065 = get(q2_109720, NM(113), SITE(171964)); less(t264065, add(t_109699, Value(long4_109710)), 1); })));
}
// takes 160727
Value w19067(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_109967 = c[0]; 
Value L5_109968 = ({ const Value t264894 = get(self, NM(4102), SITE(172740)); ({ const Value t264895[] = {name_109967}; invoke(t264894, NM(75), SITE(172741), t264895, uint32_t(1)); }); });
if (!truthy(L5_109968)) {
(void)({ const Value t264896 = get(self, NM(4102), SITE(172742)); ({ const Value t264897[] = {name_109967, (L5_109968 = ({ const Value t264900 = ({ const Value t264898 = global(NM(50), SITE(172743)); ({ const Value t264899[] = {get(self, NM(3976), SITE(172744))}; invoke(t264898, NM(112), SITE(172745), t264899, uint32_t(1)); }); }); ({ const Value t264901[] = {Value(function(w19068, "", 1, {name_109967, self}, 2))}; invoke(t264900, NM(70), SITE(172746), t264901, uint32_t(1)); }); }))}; invoke(t264896, NM(76), SITE(172747), t264897, uint32_t(2)); }); });
}
return L5_109968;
}
// function 162114
Value w19231(const Call& c) { (void)c;   const Value w_110593 = c.fn->held_()[0];  Value q2_110597 = c[0]; 
return Value(equal(element(q2_110597, 0.0), w_110593));
}
// function 162199
Value w19258(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_110657 = c.fn->held_()[0];  Value q2_110669 = c[0]; 
return lengthOf(({ const Value t267238 = self; ({ const Value t267239[] = {q2_110669, fig_110657}; invoke(t267238, NM(474), SITE(174874), t267239, uint32_t(2)); }); }), SITE(174875));
}
// P15 162960
Value w19339(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_111005 = c.fn->held_()[0]; const Value w_110997 = c.fn->held_()[1]; const double max13_111003 = num(c.fn->held_()[2]); const double y12_111006 = num(c.fn->held_()[3]); const double H7_111007 = num(c.fn->held_()[4]); const Value tops2_111002 = c.fn->held_()[5];  Value r4_111018 = c[0]; Value v_111019 = c[1]; Value n3_111020 = c[2]; 
return listed({add(x02_111005, Value(({ double t268301 = (num(w_110997) - 12.0); (t268301 * num(({ const Value t268300[] = {Value((num(r4_111018) / max13_111003))}; call(G.clamp26_5397, undefined, t268300, uint32_t(1)); }))); }))), Value((y12_111006 - (H7_111007 * num(({ const Value t268302[] = {Value(({ Value t268305 = ({ const Value t268303 = G.U_21; ({ const Value t268304[] = {(truthy(n3_111020) ? TX(2826) : TX(2823)), v_111019}; invoke(t268303, NM(267), SITE(175792), t268304, uint32_t(2)); }); }); (num(t268305) / num(element(tops2_111002, n3_111020))); }))}; call(G.clamp26_5397, undefined, t268302, uint32_t(1)); })))))});
}
// wires 163693
Value w19399(const Call& c) { (void)c;      
return null;
}
// function 163748
Value w19409(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_111332 = c[0]; 
return ({ const Value t269341 = self; ({ const Value t269342[] = {v_111332}; invoke(t269341, NM(87), SITE(176657), t269342, uint32_t(1)); }); });
}
// function 164050
Value w19452(const Call& c) { (void)c;      
return Value(0.0);
}
// flat12 164271
Value w19480(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_111840 = c[0]; 
return ({ const Value t270422[] = {({ const Value t270423 = self; ({ const Value t270424[] = {q2_111840}; invoke(t270423, NM(3168), SITE(177581), t270424, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t270422, uint32_t(1)); });
}
// q2 164661
Value f19523(Value k_112028, Value L5_112022) { Globals& G = *now_; 
return ({ const Value t270671[] = {L5_112022, k_112028}; call(G.of3_5445, undefined, t270671, uint32_t(2)); });
}
// function 167687
Value w19774(const Call& c) { (void)c;   const Value x_113044 = c.fn->held_()[0]; const Value X_113203 = c.fn->held_()[1]; const Value Y_113204 = c.fn->held_()[2];  const Value t275255 = listOf(c[0]); Value a2_113205 = element(t275255, 0.0); Value b_113206 = element(t275255, 1.0); Value k_113207 = c[1]; 
return (truthy(k_113207) ? ({ const Value t275256 = x_113044; ({ const Value t275257[] = {add(X_113203, a2_113205), add(Y_113204, b_113206)}; invoke(t275256, NM(276), SITE(182862), t275257, uint32_t(2)); }); }) : ({ const Value t275258 = x_113044; ({ const Value t275259[] = {add(X_113203, a2_113205), add(Y_113204, b_113206)}; invoke(t275258, NM(326), SITE(182863), t275259, uint32_t(2)); }); }));
}
// wide_ 167848
Value f19796(Value q2_113288, Value x_113044) { 
return ({ double t275365 = (truthy(element(q2_113288, 4.0)) ? 16.0 : 0.0); add(Value(t275365), get(({ const Value t275363 = x_113044; ({ const Value t275364[] = {element(q2_113288, 1.0)}; invoke(t275363, NM(28), SITE(182937), t275364, uint32_t(1)); }); }), NM(29), SITE(182938))); });
}
// k 169451
Value w19948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113900 = c[0]; 
return Value((less(x_113900, Value(0.0), 2) ? 0.0 : ({ Value t277029 = get(self, NM(126), SITE(184366)); Jmin(num(t277029), double(i32((num(x_113900) / G.STEP16_5601)) | i32(0.0))); })));
}
// step 169838
Value w19970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114048 = c[0]; Value H7_114049 = c[1]; 
Value X_114050 = get(self, NM(1556), SITE(184863)); Value g_114051 = get(self, NM(127), SITE(184864)); double x_114052 = ({ Value t277492 = get(g_114051, NM(103), SITE(184865)); (num(t277492) - num(get(X_114050, NM(486), SITE(184866)))); }); Value k_114053 = ({ const Value t277493 = X_114050; ({ const Value t277494[] = {Value(x_114052)}; invoke(t277493, NM(152), SITE(184867), t277494, uint32_t(1)); }); });
if (!truthy(get(self, NM(817), SITE(184868)))) {
return undefined;
}
(void)f5528(self, dt_114048);
Value m3_114054 = get(H7_114049, NM(1062), SITE(184869)); double a2_114055 = ({ Value t277495 = get(self, NM(103), SITE(184870)); (num(t277495) - num(get(m3_114054, NM(103), SITE(184871)))); }); double b_114056 = ({ Value t277496 = get(g_114051, NM(103), SITE(184872)); (num(t277496) - num(get(m3_114054, NM(103), SITE(184873)))); });
if ((((a2_114055 * b_114056) < 0.0) && (std::fabs(b_114056) > ((num(({ Value t277497 = get(self, NM(85), SITE(184874)); add(t277497, get(m3_114054, NM(85), SITE(184875))); })) / 2.0) + 0.5)))) {
{
(void)({ const Value t277498 = get(g_114051, NM(103), SITE(184876)); set(self, NM(103), t277498, SITE(184877)); t277498; });
(void)({ const Value t277499 = get(g_114051, NM(8), SITE(184878)); set(self, NM(8), t277499, SITE(184879)); t277499; });
}
}
if (less(get(g_114051, NM(1236), SITE(184880)), Value(0.6), 1)) {
{
Value lim9_114057 = ({ const Value t277500 = X_114050; ({ const Value t277501[] = {get(self, NM(142), SITE(184881)), Value(x_114052)}; invoke(t277500, NM(267), SITE(184882), t277501, uint32_t(2)); }); });
if (less(get(g_114051, NM(296), SITE(184883)), lim9_114057, 1)) {
(void)({ const double t277503 = Jmax(num(lim9_114057), ({ Value t277502 = get(g_114051, NM(296), SITE(184884)); (num(t277502) - (7.0 * num(dt_114048))); })); set(g_114051, NM(296), Value(t277503), SITE(184885)); t277503; });
}
(void)({ const Value t277507 = ({ const Value t277504[] = {get(g_114051, NM(8), SITE(184886)), ({ Value t277505 = element(get(X_114050, NM(595), SITE(184887)), k_114053); add(t277505, Value((num(get(self, NM(4), SITE(184888))) / 2.0))); }), Value(({ Value t277506 = element(get(X_114050, NM(12), SITE(184889)), k_114053); (num(t277506) - (num(get(self, NM(4), SITE(184890))) / 2.0)); }))}; call(G.clamp4_264, undefined, t277504, uint32_t(3)); }); set(g_114051, NM(8), t277507, SITE(184891)); t277507; });
}
}
(void)({ const Value t277508 = get(self, NM(302), SITE(184892)); const Value t277510 = get(t277508, NM(0), SITE(184893)); const Value t277511 = add(t277510, Value(({ double t277514 = ({ Value t277512 = get(self, NM(4288), SITE(184894)); (num(t277512) - num(get(get(self, NM(302), SITE(184895)), NM(0), SITE(184896)))); }); (t277514 * num(({ const Value t277513[] = {dt_114048, Value(0.05)}; call(G.near13_5621, undefined, t277513, uint32_t(2)); }))); }))); set(t277508, NM(0), t277511, SITE(184897)); t277511; });
(void)({ const Value t277515 = self; const Value t277517 = get(t277515, NM(847), SITE(184898)); const Value t277518 = add(t277517, Value(({ double t277521 = ({ Value t277519 = get(self, NM(4289), SITE(184899)); (num(t277519) - num(get(self, NM(847), SITE(184900)))); }); (t277521 * num(({ const Value t277520[] = {dt_114048, Value(0.1)}; call(G.near13_5621, undefined, t277520, uint32_t(2)); }))); }))); set(t277515, NM(847), t277518, SITE(184901)); t277518; });
(void)({ const Value t277524 = ({ Value t277523 = get(self, NM(8), SITE(184902)); add(t277523, ({ const Value t277522[] = {Value((num(get(self, NM(850), SITE(184903))) * 0.7)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t277522, uint32_t(3)); })); }); set(self, NM(792), t277524, SITE(184904)); t277524; });
(void)({ const double t277526 = (({ Value t277525 = get(self, NM(8), SITE(184905)); less(t277525, Value((G.LANE_288 / 2.0)), 1); }) ? 1.0 : 0.0); set(self, NM(776), Value(t277526), SITE(184906)); t277526; });
return undefined;
}
// then 171693
Value w20234(const Call& c) { Globals& G = *now_; (void)c;     Value x_114472 = c[0]; Value k_114473 = c[1]; 
return (equal(k_114473, TX(15720)) ? listed({listed({TX(15687), TX(15724), TX(15218)})}) : (equal(k_114473, TX(3141)) ? listed({listed({TX(15687), TX(15725), TX(15245)})}) : listed({listed({TX(2), (truthy(({ const Value t278418[] = {x_114472}; call(G.moved_5664, undefined, t278418, uint32_t(1)); })) ? TX(15726) : TX(15727))})})));
}
// set 171757
Value w20250(const Call& c) { (void)c;     Value x_114494 = c[0]; 
return (truthy(({ const Value t278436 = listed({TX(3236), TX(2593)}); ({ const Value t278437[] = {get(get(get(x_114494, NM(103), SITE(186116)), NM(2196), SITE(186117)), NM(101), SITE(186118))}; invoke(t278436, NM(443), SITE(186119), t278437, uint32_t(1)); }); })) ? TX(15795) : TX(14026));
}
// ok 172137
Value w20319(const Call& c) { (void)c;     Value q2_114557 = c[0]; 
return Value((less(get(get(q2_114557, NM(997), SITE(186241)), NM(126), SITE(186242)), Value(5.0), 3) && !equal(get(q2_114557, NM(1913), SITE(186243)), TX(2651))));
}
// plus 172640
Value w20375(const Call& c) { Globals& G = *now_; (void)c;     Value v_114661 = c[0]; 
return ({ Value t278630 = (less(v_114661, Value(0.0), 1) ? TX(2972) : TX(2)); add(t278630, ({ const Value t278629[] = {v_114661}; call(G.money_5705, undefined, t278629, uint32_t(1)); })); });
}
// function 172863
Value w20434(const Call& c) { (void)c;     Value h4_114791 = c[0]; 
return ({ const bool t278849 = less(get(h4_114791, NM(126), SITE(186467)), Value(0.0), 1); !t278849 ? Value(t278849) : get(h4_114791, NM(91), SITE(186468)); });
}
// thirst2 172925
Value w20460(const Call& c) { Globals& G = *now_; (void)c;     Value i_114828 = c[0]; 
return ({ const Value t278963 = element(made(SHAPE(2815), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8), Value(5.8)}), i_114828); !t278963.none() ? t278963 : ({ const Value t278947[] = {Value((equal(({ Value t278961; t278961 = ({ const Value t278962 = element(G.CARS6_5716, i_114828); if (t278962.none()) goto L278960; get(t278962, NM(83), SITE(186537)); }); L278960: t278961; }), TX(772)) ? (2.8 + (2.4 * num(({ const Value t278951 = ({ Value t278949; t278949 = ({ const Value t278950 = element(G.T5_5721, i_114828); if (t278950.none()) goto L278948; get(t278950, NM(778), SITE(186534)); }); L278948: t278949; }); truthy(t278951) ? t278951 : Value(0.6); })))) : ({ double t278959 = (3.4 + (1.7 * num(({ const Value t278955 = ({ Value t278953; t278953 = ({ const Value t278954 = element(G.T5_5721, i_114828); if (t278954.none()) goto L278952; get(t278954, NM(778), SITE(186535)); }); L278952: t278953; }); truthy(t278955) ? t278955 : Value(2.0); })))); (t278959 * (truthy(({ Value t278957; t278957 = ({ const Value t278958 = element(G.T5_5721, i_114828); if (t278958.none()) goto L278956; get(t278958, NM(2265), SITE(186536)); }); L278956: t278957; })) ? 0.82 : 1.0)); })))}; call(G.r2_5702, undefined, t278947, uint32_t(1)); }); });
}
// function 173306
Value w20503(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114892 = c.fn->held_()[0];  Value c3_114894 = c[0]; 
return ({ const Value t279065 = ({ const Value t279064[] = {s2_114892, c3_114894}; call(G.fit2_5884, undefined, t279064, uint32_t(2)); }); !truthy(t279065) ? t279065 : Value((f5766(c3_114894) > 1200.0)); });
}
// text 173321
Value w20532(const Call& c) { (void)c;      
return TX(15969);
}
// title 173323
Value w20538(const Call& c) { (void)c;      
return TX(15972);
}
// function 173483
Value w20597(const Call& c) { Globals& G = *now_; (void)c;     Value x_114972 = c[0]; 
return Value(equal(get(({ Value t279220 = G.FAULTS_5738; element(t279220, get(x_114972, NM(116), SITE(186760))); }), NM(1869), SITE(186761)), TX(2385)));
}
// work 173604
Value w20620(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115033 = c[0]; Value id_115034 = c[1]; Value what_115035 = c[2]; Value who3_115036 = c[3]; 
(void)({ const Value t279448[] = {s2_115033}; call(G.free2_5893, undefined, t279448, uint32_t(1)); });
Value c2_115037 = ({ const Value t279449[] = {s2_115033, id_115034}; call(G.own8_5820, undefined, t279449, uint32_t(2)); });
(void)({ const Value t279450[] = {c2_115037, TX(16040)}; call(G.need2_5892, undefined, t279450, uint32_t(2)); });
Value q2_115038 = f5847(s2_115033, c2_115037, what_115035, who3_115036);
(void)({ const Value t279451[] = {Value(!truthy(get(q2_115038, NM(442), SITE(186923)))), get(q2_115038, NM(442), SITE(186924))}; call(G.need2_5892, undefined, t279451, uint32_t(2)); });
(void)({ double t279452 = (-num(get(q2_115038, NM(781), SITE(186925)))); f5762(s2_115033, Value(t279452), (equal(who3_115036, TX(3153)) ? TX(3192) : TX(3204))); });
if (equal(who3_115036, TX(3153))) {
{
(void)({ const Value t279453 = made(SHAPE(834), {what_115035, get(q2_115038, NM(2172), SITE(186926)), get(q2_115038, NM(1125), SITE(186927))}); set(c2_115037, NM(2132), t279453, SITE(186928)); t279453; });
(void)({ const Value t279454 = G.A2_5896; ({ const Value t279455[] = {s2_115033, id_115034}; invoke(t279454, NM(2190), SITE(186929), t279455, uint32_t(2)); }); });
return undefined;
}
}
Value was_115039 = made(SHAPE(2826), {get(c2_115037, NM(2000), SITE(186930)), get(c2_115037, NM(2007), SITE(186931)), get(c2_115037, NM(2136), SITE(186932)), get(c2_115037, NM(2138), SITE(186933))}); Value t_115040 = f5849(s2_115033, c2_115037, what_115035, get(q2_115038, NM(1125), SITE(186934)), who3_115036);
if (truthy(get(q2_115038, NM(2176), SITE(186935)))) {
{
(void)({ const Value t279456 = was_115039; set(c2_115037, NM(2318), t279456, SITE(186936)); t279456; });
(void)({ const Value t279459 = ({ Value t279458 = ({ const Value t279457[] = {s2_115033}; call(G.stamp2_5819, undefined, t279457, uint32_t(1)); }); add(t279458, get(q2_115038, NM(2176), SITE(186937))); }); set(c2_115037, NM(143), t279459, SITE(186938)); t279459; });
(void)({ const Value t279460 = listed({who3_115036, get(c2_115037, NM(143), SITE(186939))}); set(c2_115037, NM(81), t279460, SITE(186940)); t279460; });
(void)({ const Value t279462 = glue({get(element(G.HANDS_5750, who3_115036), NM(91), SITE(186941)), TX(16041), ({ const Value t279461[] = {get(c2_115037, NM(495), SITE(186942))}; call(G.the_5726, undefined, t279461, uint32_t(1)); }), TX(16042), t_115040}); set(c2_115037, NM(2097), t279462, SITE(186943)); t279462; });
(void)({ const Value t279463[] = {s2_115033, glue({({ const Value t279464[] = {get(c2_115037, NM(495), SITE(186944))}; call(G.The_5727, undefined, t279464, uint32_t(1)); }), TX(16043), get(element(G.HANDS_5750, who3_115036), NM(91), SITE(186945)), TX(3037), get(({ const Value t279465[] = {what_115035, get(c2_115037, NM(495), SITE(186946))}; call(G.jobOf_5749, undefined, t279465, uint32_t(2)); }), NM(91), SITE(186947)), TX(2834), ({ const Value t279466[] = {get(q2_115038, NM(781), SITE(186948))}; call(G.money_5705, undefined, t279466, uint32_t(1)); }), TX(2883)})}; call(G.note_5782, undefined, t279463, uint32_t(2)); });
}
} else {
(void)({ const Value t279467[] = {s2_115033, glue({get(element(G.HANDS_5750, who3_115036), NM(91), SITE(186949)), TX(16044), ({ const Value t279468[] = {get(q2_115038, NM(781), SITE(186950))}; call(G.money_5705, undefined, t279468, uint32_t(1)); }), TX(3037), t_115040})}; call(G.note_5782, undefined, t279467, uint32_t(2)); });
}
return undefined;
}
// function 175565
Value w20868(const Call& c) { Globals& G = *now_; (void)c;     Value x_115603 = c[0]; Value y_115604 = c[1]; 
return Value(({ Value t281770 = ({ const Value t281768[] = {get(y_115604, NM(806), SITE(189037))}; call(G.RANK_5951, undefined, t281768, uint32_t(1)); }); (num(t281770) - num(({ const Value t281769[] = {get(x_115603, NM(806), SITE(189038))}; call(G.RANK_5951, undefined, t281769, uint32_t(1)); }))); }));
}
// lampOf2 176600
Value w21013(const Call& c) { Globals& G = *now_; (void)c;     Value t_115920 = c[0]; Value s2_115921 = c[1]; 
return listed({({ const Value t282740 = get(s2_115921, NM(4344), SITE(190247)); !t282740.none() ? t282740 : ({ const Value t282739[] = {t_115920}; call(G.dying_6001, undefined, t282739, uint32_t(1)); }); }), ({ const Value t282741 = get(s2_115921, NM(4345), SITE(190248)); !t282741.none() ? t282741 : Value(1.0); })});
}
// function 176916
Value w21075(const Call& c) { (void)c;     Value p_116102 = c[0]; 
return ({ const Value t283258 = ({ const Value t283256 = p_116102; ({ const Value t283257[] = {Value(function(w21076, "", 1, {}, 2))}; invoke(t283256, NM(16), SITE(190751), t283257, uint32_t(1)); }); }); ({ const Value t283259[] = {TX(67)}; invoke(t283258, NM(17), SITE(190752), t283259, uint32_t(1)); }); });
}
// drawing 177194
Value w21108(const Call& c) { (void)c;     Value p_116184 = c[0]; Value t283419 = c[1]; if (t283419.undef()) t283419 = Value(0.0); Value askew_116185 = t283419; 
return ({ const Value t283420 = p_116184; ({ const Value t283421[] = {Value(0.21), Value(0.3), Value(function(w21109, "", 1, {}, 2)), askew_116185}; invoke(t283420, NM(664), SITE(190948), t283421, uint32_t(4)); }); });
}
// function 177290
Value w21128(const Call& c) { (void)c;     Value q2_116229 = c[0]; 
return get(q2_116229, NM(174), SITE(191015));
}
// host 177312
Value w21146(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_6056;
}
// has 178530
Value w21343(const Call& c) { Globals& G = *now_; (void)c;      
return G.has9_6155;
}
// state 178558
Value w21366(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_6136;
}
// light4 178609
Value w21377(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116689 = c[0]; Value t284672 = c[1]; if (t284672.undef()) t284672 = Value(0.0); Value lamps4_116690 = t284672; 
Value d_116691 = ({ const Value t284673[] = {({ const Value t284674 = get(s2_116689, NM(488), SITE(191823)); !t284674.none() ? t284674 : Value(14.0); })}; call(G.dayOf4_5991, undefined, t284673, uint32_t(1)); }); Value dusk5_116692 = ({ const Value t284675[] = {Value((1.0 - (std::fabs((num(d_116691) - 0.45)) * 2.6)))}; call(G.clamp47_6118, undefined, t284675, uint32_t(1)); }); double grey2_116693 = (truthy(get(s2_116689, NM(754), SITE(191824))) ? 0.7 : 0.0);
return made(SHAPE(2945), {d_116691, dusk5_116692, Value(function(w21378, "dim", 1, {lamps4_116690, d_116691, dusk5_116692}, 2)), ({ const Value t284676[] = {({ const Value t284677[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_116691}; call(G.mixc17_6126, undefined, t284677, uint32_t(3)); }), ({ const Value t284678 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t284679[] = {Value(function(w21380, "", 1, {d_116691}, 2))}; invoke(t284678, NM(16), SITE(191825), t284679, uint32_t(1)); }); }), Value(grey2_116693)}; call(G.mixc17_6126, undefined, t284676, uint32_t(3)); }), ({ const Value t284680[] = {({ const Value t284681[] = {({ const Value t284682[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_116691}; call(G.mixc17_6126, undefined, t284682, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk5_116692) * (1.0 - grey2_116693)))}; call(G.mixc17_6126, undefined, t284681, uint32_t(3)); }), ({ const Value t284683 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t284684[] = {Value(function(w21381, "", 1, {d_116691}, 2))}; invoke(t284683, NM(16), SITE(191826), t284684, uint32_t(1)); }); }), Value(grey2_116693)}; call(G.mixc17_6126, undefined, t284680, uint32_t(3)); })});
}
// function 179154
Value w21423(const Call& c) { Globals& G = *now_; (void)c;     Value p3_116817 = c[0]; 
return ({ const Value t285009[] = {p3_116817, Value(0.14), TX(4385)}; call(G.spanner_2439, undefined, t285009, uint32_t(3)); });
}
// at 180004
Value w21529(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117088 = c.fn->held_()[0]; const Value t0_117091 = c.fn->held_()[1]; const Value P15_117087 = c.fn->held_()[2];  Value t_117092 = c[0]; 
return made(SHAPE(2931), {({ const Value t285863 = w_117088; ({ const Value t285864[] = {t_117092}; invoke(t285863, NM(81), SITE(192724), t285864, uint32_t(1)); }); }), made(SHAPE(2957), {Value((truthy(({ const Value t285865[] = {t_117092, Value(1.6), add(t0_117091, Value(2.8))}; call(G.on6_6144, undefined, t285865, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t285868 = ({ const Value t285866[] = {t_117092, Value(1.2), Value(1.6)}; call(G.on6_6144, undefined, t285866, uint32_t(3)); }); truthy(t285868) ? t285868 : ({ const Value t285867[] = {t_117092, add(t0_117091, Value(2.5)), add(t0_117091, Value(2.8))}; call(G.on6_6144, undefined, t285867, uint32_t(3)); }); })}), (truthy(({ const Value t285869[] = {t_117092, add(t0_117091, Value(0.4)), add(t0_117091, Value(2.6))}; call(G.on6_6144, undefined, t285869, uint32_t(3)); })) ? listed({Value(function(w21530, "", 1, {P15_117087}, 2))}) : Value(array()))});
}
// function 180036
Value w21541(const Call& c) { (void)c;     Value c2_117119 = c[0]; 
return Value((less(get(c2_117119, NM(488), SITE(192780)), Value(21.0), 1) || less(get(c2_117119, NM(488), SITE(192781)), Value(5.0), 0)));
}
// function 180262
Value w21570(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_117157 = truthy(c.fn->held_()[0]); const Value shop2_117145 = c.fn->held_()[1];  Value p3_117185 = c[0]; 
(void)({ const Value t286178 = p3_117185; ({ const Value t286179[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t286178, NM(239), SITE(192890), t286179, uint32_t(3)); }); });
(void)({ const Value t286180 = p3_117185; ({ const Value t286181[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(17133), G.INK14_6190, Value(0.03)}; invoke(t286180, NM(61), SITE(192891), t286181, uint32_t(7)); }); });
(void)({ const Value t286182 = p3_117185; ({ const Value t286183[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(4410), Value(0.0)}; invoke(t286182, NM(61), SITE(192892), t286183, uint32_t(6)); }); });
(void)({ const Value t286184 = p3_117185; ({ const Value t286185[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1840), Value(0.0)}; invoke(t286184, NM(61), SITE(192893), t286185, uint32_t(6)); }); });
(void)({ const Value t286186 = p3_117185; ({ const Value t286187[] = {TX(13565), Value(0.5), Value(0.4), Value(0.13), TX(1834), TX(11), Value(600.0)}; invoke(t286186, NM(174), SITE(192894), t286187, uint32_t(7)); }); });
(void)({ const Value t286188 = p3_117185; ({ const Value t286189[] = {TX(17134), Value(0.5), Value(0.3), Value(0.055), TX(4131)}; invoke(t286188, NM(174), SITE(192895), t286189, uint32_t(5)); }); });
(void)({ const Value t286190 = p3_117185; ({ const Value t286191[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(17135), G.INK14_6190, Value(0.004)}; invoke(t286190, NM(61), SITE(192896), t286191, uint32_t(7)); }); });
(void)({ const Value t286192 = p3_117185; ({ const Value t286193[] = {Value(0.3), Value(0.855), Value(function(w21571, "", 1, {}, 2))}; invoke(t286192, NM(664), SITE(192897), t286193, uint32_t(3)); }); });
if (truck3_117157) {
{
(void)({ const Value t286194 = p3_117185; ({ const Value t286195[] = {TX(17136), TX(17137)}; invoke(t286194, NM(550), SITE(192898), t286195, uint32_t(2)); }); });
(void)({ const Value t286196 = p3_117185; ({ const Value t286197[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(4376), Value(0.02)}; invoke(t286196, NM(117), SITE(192899), t286197, uint32_t(3)); }); });
(void)({ const Value t286198 = p3_117185; ({ const Value t286199[] = {TX(17138), TX(4759), Value(0.0)}; invoke(t286198, NM(550), SITE(192900), t286199, uint32_t(3)); }); });
}
} else {
(void)({ const Value t286200 = p3_117185; ({ const Value t286201[] = {Value(0.82), Value(0.82), Value(function(w21572, "", 1, {}, 2))}; invoke(t286200, NM(664), SITE(192901), t286201, uint32_t(3)); }); });
}
(void)({ const Value t286202 = p3_117185; ({ const Value t286203[] = {({ const Value t286205 = ({ Value t286204 = made(SHAPE(2959), {TX(17139), TX(17140), TX(17141)}); element(t286204, get(get(shop2_117145, NM(806), SITE(192902)), NM(2145), SITE(192903))); }); truthy(t286205) ? t286205 : TX(17142); }), Value(0.27), Value(0.828), Value(0.026), TX(17143)}; invoke(t286202, NM(174), SITE(192904), t286203, uint32_t(5)); }); });
return undefined;
}
// function 180495
Value w21607(const Call& c) { (void)c;     Value p_117298 = c[0]; 
return ({ const Value t286489 = p_117298; ({ const Value t286490[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t286489, NM(524), SITE(193101), t286490, uint32_t(6)); }); });
}
// function 180687
Value w21655(const Call& c) { (void)c;     Value p3_117412 = c[0]; 
return f6341(p3_117412, made(SHAPE(2965), {Value(0.0)}));
}
// function 180771
Value w21663(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117436 = c[0]; 
(void)({ const Value t286793 = p3_117436; ({ const Value t286794[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4747), G.INK14_6190, Value(0.06)}; invoke(t286793, NM(61), SITE(193260), t286794, uint32_t(7)); }); });
(void)({ const Value t286795 = p3_117436; ({ const Value t286796[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1913)}; invoke(t286795, NM(61), SITE(193261), t286796, uint32_t(5)); }); });
(void)({ const Value t286797 = p3_117436; ({ const Value t286798[] = {TX(17211), Value(0.0), TX(1913), Value(0.022)}; invoke(t286797, NM(550), SITE(193262), t286798, uint32_t(4)); }); });
(void)({ const Value t286799 = p3_117436; ({ const Value t286800[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4699), G.INK14_6190, Value(0.004)}; invoke(t286799, NM(61), SITE(193263), t286800, uint32_t(7)); }); });
(void)({ const Value t286801 = p3_117436; ({ const Value t286802[] = {TX(17212), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1913)}; invoke(t286801, NM(174), SITE(193264), t286802, uint32_t(5)); }); });
return undefined;
}
// function 182098
Value w21726(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117605 = c.fn->held_()[0]; const bool run9_117608 = truthy(c.fn->held_()[1]);  Value p2_117611 = c[0]; 
(void)({ const Value t287027 = p2_117611; ({ const Value t287028[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t287027, NM(239), SITE(193408), t287028, uint32_t(3)); }); });
(void)({ const Value t287029[] = {p2_117611, made(SHAPE(2973), {t_117605, Value(run9_117608), Value(less(t_117605, Value(6.9), 1))})}; call(G.mouse_2457, undefined, t287029, uint32_t(2)); });
return undefined;
}
// function 182336
Value w21798(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117815 = c[0]; 
const Value t287567 = c2_117815; needObject(t287567); Value P15_117816 = get(t287567, NM(876), SITE(193842)); Value x_117817 = add(get(get(get(P15_117816, NM(81), SITE(193843)), NM(4387), SITE(193844)), NM(7), SITE(193845)), Value(0.2)); Value w_117818 = ({ const Value t287568[] = {TX(3159), get(P15_117816, NM(715), SITE(193846)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6032, t287568, uint32_t(3)); });
(void)({ const Value t287581 = ({ const Value t287579 = ({ const Value t287577 = ({ const Value t287575 = ({ const Value t287573 = ({ const Value t287571 = ({ const Value t287569 = w_117818; ({ const Value t287570[] = {x_117817, Value(1.0)}; invoke(t287569, NM(1127), SITE(193847), t287570, uint32_t(2)); }); }); ({ const Value t287572[] = {Value((-1.0))}; invoke(t287571, NM(169), SITE(193848), t287572, uint32_t(1)); }); }); ({ const Value t287574[] = {TX(1209), Value(1.2), made(SHAPE(1026), {Value(1.0)})}; invoke(t287573, NM(1131), SITE(193849), t287574, uint32_t(3)); }); }); ({ const Value t287576[] = {TX(286), Value(1.8), made(SHAPE(1039), {made(SHAPE(1697), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t287575, NM(1131), SITE(193850), t287576, uint32_t(3)); }); }); ({ const Value t287578[] = {TX(1209), Value(1.6)}; invoke(t287577, NM(1131), SITE(193851), t287578, uint32_t(2)); }); }); ({ const Value t287580[] = {get(P15_117816, NM(715), SITE(193852)), Value(1.0)}; invoke(t287579, NM(1127), SITE(193853), t287580, uint32_t(2)); }); }); invoke(t287581, NM(101), SITE(193854), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_117818, NM(174), SITE(193855)), listed({listed({Value(3.2), TX(3159), TX(17258)})}), Value(array()), Value(function(w21799, "at", 1, {w_117818}, 2))});
}
// at 182367
Value w21806(const Call& c) { Globals& G = *now_; (void)c;   const Value k_117842 = c.fn->held_()[0]; const Value t0_117843 = c.fn->held_()[1]; const Value t1_117844 = c.fn->held_()[2]; const double a2_117840 = num(c.fn->held_()[3]);  Value t_117845 = c[0]; 
Value m3_117846 = ({ const Value t287654 = k_117842; ({ const Value t287655[] = {t_117845}; invoke(t287654, NM(81), SITE(193919), t287655, uint32_t(1)); }); });
return made(SHAPE(1012), {listed({m3_117846}), (truthy(({ const Value t287657 = ({ const Value t287656[] = {t_117845, Value((num(t0_117843) - 0.5)), add(t1_117844, Value(2.6))}; call(G.on10_6277, undefined, t287656, uint32_t(3)); }); !truthy(t287657) ? t287657 : m3_117846; })) ? listed({Value(function(w21807, "", 1, {m3_117846, Value(a2_117840)}, 2))}) : Value(array()))});
}
// function 182587
Value w21858(const Call& c) { (void)c;     Value r4_117938 = c[0]; 
if (!truthy(get(r4_117938, NM(1328), SITE(194109)))) {
throw Thrown{get(r4_117938, NM(2850), SITE(194110))};
}
return ({ const Value t287868 = r4_117938; invoke(t287868, NM(1329), SITE(194111), nullptr, uint32_t(0)); });
}
// X 183518
Value w21977(const Call& c) { (void)c;   const double cx_118273 = num(c.fn->held_()[0]); const double k_118269 = num(c.fn->held_()[1]);  Value m3_118275 = c[0]; 
return Value((cx_118273 + (num(m3_118275) * k_118269)));
}
// function 183769
Value w22019(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118459 = c[0]; 
return ({ const Value t289761[] = {p3_118459}; call(G.brick_2466, undefined, t289761, uint32_t(1)); });
}
// dataOf 184302
Value w22129(const Call& c) { Globals& G = *now_; (void)c;     Value s2_118701 = c[0]; Value l_118702 = c[1]; Value coat3_118703 = c[2]; 
return made(SHAPE(3040), {get(l_118702, NM(80), SITE(196501)), get(get(l_118702, NM(1137), SITE(196502)), NM(495), SITE(196503)), ({ const Value t290342[] = {get(l_118702, NM(1137), SITE(196504))}; call(coat3_118703, undefined, t290342, uint32_t(1)); }), ({ const Value t290343[] = {get(l_118702, NM(123), SITE(196505))}; call(G.sellerOf_5873, undefined, t290343, uint32_t(1)); }), ({ const Value t290344[] = {get(l_118702, NM(1137), SITE(196506))}; call(G.marks4_6337, undefined, t290344, uint32_t(1)); }), get(s2_118701, NM(2120), SITE(196507)), ({ double t290345 = ((num(get(s2_118701, NM(678), SITE(196508))) - 1.0) * 20.0); add(Value(t290345), get(s2_118701, NM(2120), SITE(196509))); })});
}
// play 184519
Value w22159(const Call& c) { (void)c;   const Value d_118784 = c.fn->held_()[0];  Value c2_118785 = c[0]; 
return f6736(c2_118785, d_118784);
}
// function 185042
Value w22228(const Call& c) { Globals& G = *now_; (void)c;   const Value b_119013 = c.fn->held_()[0]; const Value y_119049 = c.fn->held_()[1];  Value __119050 = c[0]; Value i_119051 = c[1]; 
return listed({({ const Value t291205[] = {element(b_119013, 0.0), element(b_119013, 1.0), Value((num(i_119051) / 23.0))}; call(G.mix31_6389, undefined, t291205, uint32_t(3)); }), add(y_119049, Value((0.05 * std::sin(num(add(Value((num(i_119051) * 1.3)), y_119049))))))});
}
// function 185762
Value w22327(const Call& c) { (void)c;   const Value t_119390 = c.fn->held_()[0];  const Value t292261 = listOf(c[0]); Value a2_119391 = element(t292261, 0.0); Value d_119392 = element(t292261, 1.0); 
return Value((less(t_119390, a2_119391, 3) && less(t_119390, add(a2_119391, d_119392), 0)));
}
// function 186269
Value w22374(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119726 = c[0]; 
(void)({ const Value t293086 = p2_119726; ({ const Value t293087[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t293088 = p2_119726; ({ const Value t293089[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(6031)}), listed({Value(0.5), TX(17670)}), listed({Value(1.0), TX(1837)})}; invoke(t293088, NM(127), SITE(198587), t293089, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t293086, NM(124), SITE(198588), t293087, uint32_t(4)); }); });
{ double i_119727 = 0.0;
for (; (i_119727 < 5.0); (i_119727 = (i_119727 + 1.0))) {
(void)({ const Value t293091 = p2_119726; ({ const Value t293092[] = {listed({listed({Value((0.036 + (i_119727 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_119727 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_119727, 2.0))))}), listed({Value((0.041 + (i_119727 * 0.0075))), Value((-0.0048))})}), TX(12113), Value(0.0)}; invoke(t293091, NM(124), SITE(198589), t293092, uint32_t(3)); }); });
} }
(void)({ const Value t293093 = p2_119726; ({ const Value t293094[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1901), Value(0.0014)}; invoke(t293093, NM(117), SITE(198590), t293094, uint32_t(3)); }); });
(void)({ const Value t293095 = p2_119726; ({ const Value t293096[] = {TX(17671), TX(652)}; invoke(t293095, NM(550), SITE(198591), t293096, uint32_t(2)); }); });
(void)({ const Value t293097 = p2_119726; ({ const Value t293098[] = {Value(0.002), Value(0.0), Value(0.0042), TX(12113), G.INK18_6443, Value(0.001)}; invoke(t293097, NM(171), SITE(198592), t293098, uint32_t(6)); }); });
(void)({ const Value t293099 = p2_119726; ({ const Value t293100[] = {TX(17672), TX(6241), Value(0.0)}; invoke(t293099, NM(550), SITE(198593), t293100, uint32_t(3)); }); });
(void)({ const Value t293101 = p2_119726; ({ const Value t293102[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(17673), Value(0.0014)}; invoke(t293101, NM(117), SITE(198594), t293102, uint32_t(3)); }); });
return undefined;
}
// live 187569
Value w22558(const Call& c) { Globals& G = *now_; (void)c;     Value p_120490 = c[0]; Value t_120491 = c[1]; 
Value x_120492 = ({ const Value t294907[] = {Value(4.6), Value(6.7), ({ const Value t294908[] = {t_120491, Value(0.9), Value(4.4)}; call(G.st5_6473, undefined, t294908, uint32_t(3)); })}; call(G.mix37_6518, undefined, t294907, uint32_t(3)); });
(void)({ const Value t294909[] = {p_120490, made(SHAPE(1199), {Value(0.0), Value(2.0)}), x_120492, Value(1.0), made(SHAPE(1201), {Value((num(x_120492) * 3.0)), Value(1.0)})}; call(G.auto_6530, undefined, t294909, uint32_t(5)); });
(void)({ const Value t294910[] = {p_120490, Value(9.15), TX(2775), ({ Obj* t294911 = object(4); t294911->put(NM(174), t_120491); t294911->put(NM(370), Value((-1.0))); t294911->put(NM(361), (less(t_120491, Value(4.5), 0) ? TX(1413) : TX(286))); copyInto(t294911, (less(t_120491, Value(4.5), 0) ? made(SHAPE(1039), {made(SHAPE(160), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t294912[] = {Value((num(t_120491) * 5.0))}; call(G.sin10_6521, undefined, t294912, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t294913[] = {Value(((num(t_120491) * 5.0) + 0.4))}; call(G.sin10_6521, undefined, t294913, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t294911}; })}; call(G.man2_6526, undefined, t294910, uint32_t(4)); });
(void)({ const Value t294914[] = {p_120490, t_120491, TX(4723), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(3077), {TX(1077), TX(617)})}; call(G.walk4_6527, undefined, t294914, uint32_t(5)); });
(void)({ const Value t294915 = p_120490; ({ const Value t294916[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(17096), G.INK21_6516}; invoke(t294915, NM(549), SITE(199678), t294916, uint32_t(6)); }); });
return undefined;
}
// back 187586
Value w22560(const Call& c) { (void)c;     Value p_120494 = c[0]; 
(void)({ const Value t294917 = p_120494; ({ const Value t294918[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(4468)}; invoke(t294917, NM(61), SITE(199679), t294918, uint32_t(5)); }); });
return undefined;
}
// function 187611
Value w22565(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120504 = c[0]; 
(void)({ const Value t294962 = p3_120504; ({ const Value t294963[] = {Value(0.0), Value(0.07), Value(0.065), TX(17368), G.INK21_6516}; invoke(t294962, NM(171), SITE(199697), t294963, uint32_t(5)); }); });
(void)({ const Value t294964 = p3_120504; ({ const Value t294965[] = {Value(0.0), Value(0.07), Value(0.05), TX(4699), Value(0.0)}; invoke(t294964, NM(171), SITE(199698), t294965, uint32_t(5)); }); });
(void)({ const Value t294966 = p3_120504; ({ const Value t294967[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(17905)}; invoke(t294966, NM(61), SITE(199699), t294967, uint32_t(5)); }); });
(void)({ const Value t294968 = p3_120504; ({ const Value t294969[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK21_6516, Value(0.008)}; invoke(t294968, NM(117), SITE(199700), t294969, uint32_t(3)); }); });
return undefined;
}
// function 187731
Value w22588(const Call& c) { (void)c;   const Value q2_120537 = c.fn->held_()[0];  Value p3_120548 = c[0]; 
return ({ Value t295075 = get(get(q2_120537, NM(1062), SITE(199745)), NM(495), SITE(199746)); f2035(p3_120548, t295075, made(SHAPE(1006), {Value(1.0)})); });
}
// live 187746
Value w22592(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120550 = c.fn->held_()[0];  Value p_120554 = c[0]; Value t_120555 = c[1]; 
Value how_120556 = ({ const Value t295079 = ({ Value t295078 = G.PUMP2_6540; element(t295078, get(q2_120550, NM(391), SITE(199748))); }); truthy(t295079) ? t295079 : Value(array()); }); Value like_120557 = made(SHAPE(1199), {({ const Value t295080 = get(q2_120550, NM(1725), SITE(199749)); !t295080.none() ? t295080 : Value(11.0); }), Value(1.0)}); Value L5_120558 = ({ const Value t295081[] = {like_120557}; call(G.long3_6528, undefined, t295081, uint32_t(1)); });
if (equal(element(how_120556, 0.0), TX(17918))) {
{
double X_120561 = (4.75 + (num(L5_120558) / 2.0)); double a2_120562 = (less(element(how_120556, 1.0), Value(0.0), 0) ? 4.35 : (X_120561 + ({ double t295082 = (num(L5_120558) * 0.5); (t295082 * num(element(how_120556, 1.0))); })));
(void)({ const Value t295083[] = {p_120554, get(q2_120550, NM(1062), SITE(199750)), Value((2.0 - (num(({ const Value t295084[] = {get(q2_120550, NM(1062), SITE(199751))}; call(G.long3_6528, undefined, t295084, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_6530, undefined, t295083, uint32_t(4)); });
(void)({ const Value t295085 = p_120554; ({ const Value t295086[] = {listed({listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(0.5)}), listed({Value(2.2), Value(0.52)}), listed({Value(2.0), Value(0.86)})}), TX(5535), Value(0.03)}; invoke(t295085, NM(570), SITE(199752), t295086, uint32_t(3)); }); });
(void)({ const Value t295087[] = {p_120554, Value(2.42), TX(3153), made(SHAPE(3092), {t_120555, Value((-1.0)), TX(530), made(SHAPE(3093), {Value((0.1 * num(({ const Value t295088[] = {Value((num(t_120555) * 0.8))}; call(G.sin10_6521, undefined, t295088, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_6526, undefined, t295087, uint32_t(4)); });
if (less(element(how_120556, 1.0), Value(0.0), 3)) {
(void)({ const Value t295089 = p_120554; ({ const Value t295090[] = {Value(0.0), Value(0.16), Value(function(w22593, "", 1, {Value(a2_120562), how_120556, t_120555}, 2))}; invoke(t295089, NM(664), SITE(199753), t295090, uint32_t(3)); }); });
}
(void)({ const Value t295091[] = {p_120554, like_120557, Value(X_120561), Value(1.0)}; call(G.auto_6530, undefined, t295091, uint32_t(4)); });
if (less(element(how_120556, 1.0), Value(0.0), 0)) {
(void)({ const Value t295092[] = {p_120554, Value(a2_120562), element(how_120556, 2.0), made(SHAPE(3089), {t_120555, element(how_120556, 3.0), (less(t_120555, Value(3.0), 0) ? TX(500) : ({ const Value t295093 = element(how_120556, 4.0); truthy(t295093) ? t295093 : TX(497); }))})}; call(G.man2_6526, undefined, t295092, uint32_t(4)); });
}
return undefined;
}
}
bool slow5_120559 = equal(get(q2_120550, NM(391), SITE(199754)), TX(1613)); double u_120560 = (slow5_120559 ? (num(t_120555) / 7.4) : ((num(t_120555) - 1.4) / 4.0));
if (((!truthy(element(how_120556, 0.0)) && (u_120560 > 0.0)) && (u_120560 < 1.0))) {
{
Value x_120564 = (slow5_120559 ? ({ const Value t295094[] = {Value(3.0), Value(9.0), Value(u_120560)}; call(G.mix37_6518, undefined, t295094, uint32_t(3)); }) : ({ const Value t295095[] = {Value(5.0), Value(14.0), Value((u_120560 * u_120560))}; call(G.mix37_6518, undefined, t295095, uint32_t(3)); }));
(void)({ const Value t295096 = p_120554; ({ const Value t295097[] = {get(like_120557, NM(495), SITE(199755)), x_120564, Value(0.22), Value(0.94), made(SHAPE(1871), {Value(1.0), Value(1.0), Value((num(x_120564) * 3.0))})}; invoke(t295096, NM(1137), SITE(199756), t295097, uint32_t(5)); }); });
if ((equal(get(q2_120550, NM(391), SITE(199757)), TX(17919)) && (u_120560 > 0.4))) {
(void)({ const Value t295098[] = {p_120554, t_120555, Value((num(x_120564) - 2.0)), Value(0.3), Value(9.0), Value(1.0), Value(0.4), listed({Value(214.0), Value(214.0), Value(212.0)}), Value(0.4), Value((-0.8)), Value(0.5)}; call(G.smoke5_6533, undefined, t295098, uint32_t(11)); });
}
}
}
if (truthy(get(q2_120550, NM(3455), SITE(199758)))) {
(void)({ const Value t295099[] = {p_120554, Value(9.3), t_120555, Value((u_120560 > 1.0))}; call(G.boy_6541, undefined, t295099, uint32_t(4)); });
}
if (equal(element(how_120556, 0.0), TX(1088))) {
(void)({ const Value t295100 = p_120554; ({ const Value t295101[] = {Value(0.0), Value(0.1), Value(function(w22594, "", 1, {t_120555}, 2))}; invoke(t295100, NM(664), SITE(199759), t295101, uint32_t(3)); }); });
}
if (equal(element(how_120556, 0.0), TX(17920))) {
(void)({ const Value t295102[] = {p_120554, t_120555, element(how_120556, 1.0), (less(element(how_120556, 2.0), Value(0.0), 0) ? listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.0), Value(2.75)}), listed({Value(9.0), Value(2.75)})}) : listed({listed({Value(0.0), Value(10.4)}), listed({Value(2.4), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t295103[] = {get(q2_120550, NM(1062), SITE(199760))}; call(G.long3_6528, undefined, t295103, uint32_t(1)); })))))}), listed({Value(9.0), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t295104[] = {get(q2_120550, NM(1062), SITE(199761))}; call(G.long3_6528, undefined, t295104, uint32_t(1)); })))))})})), made(SHAPE(56), {(less(t_120555, Value(3.6), 0) ? TX(4668) : TX(497)), Value((less(element(how_120556, 2.0), Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.walk4_6527, undefined, t295102, uint32_t(5)); });
}
(void)({ const Value t295105[] = {p_120554, get(q2_120550, NM(1062), SITE(199762)), Value(((3.9 + (num(({ const Value t295106[] = {get(q2_120550, NM(1062), SITE(199763))}; call(G.long3_6528, undefined, t295106, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_6530, undefined, t295105, uint32_t(4)); });
(void)({ const Value t295107 = p_120554; ({ const Value t295108[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(5535), Value(0.03)}; invoke(t295107, NM(570), SITE(199764), t295108, uint32_t(3)); }); });
(void)({ const Value t295109[] = {p_120554, Value(3.45), TX(3153), made(SHAPE(3094), {t_120555, TX(530), made(SHAPE(3093), {Value((0.14 * num(({ const Value t295110[] = {Value((num(t_120555) * 0.8))}; call(G.sin10_6521, undefined, t295110, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_6526, undefined, t295109, uint32_t(4)); });
return undefined;
}
// function 188150
Value w22657(const Call& c) { Globals& G = *now_; (void)c;   const Value u_120733 = c.fn->held_()[0];  Value p2_120736 = c[0]; 
(void)({ const Value t295548 = p2_120736; ({ const Value t295549[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t295548, NM(239), SITE(199941), t295549, uint32_t(3)); }); });
(void)({ const Value t295550[] = {p2_120736, Value(3.0)}; call(G.lying_2414, undefined, t295550, uint32_t(2)); });
(void)({ const Value t295551 = p2_120736; ({ const Value t295552[] = {Value(0.72), Value(0.0), Value(function(w22658, "", 1, {}, 2))}; invoke(t295551, NM(664), SITE(199942), t295552, uint32_t(3)); }); });
if (less(u_120733, Value(1.0), 0)) {
(void)({ const Value t295553 = p2_120736; ({ const Value t295554[] = {Value(1.0), Value(function(w22659, "", 0, {}, 2))}; invoke(t295553, NM(1191), SITE(199943), t295554, uint32_t(2)); }); });
}
Value a2_120737 = ({ const Value t295555[] = {Value((-0.4)), Value(0.6), u_120733}; call(G.mix37_6518, undefined, t295555, uint32_t(3)); });
(void)({ const Value t295556 = p2_120736; ({ const Value t295557[] = {glue({TX(89), a2_120737, TX(4738), add(a2_120737, Value(0.03)), TX(67), ({ const Value t295558[] = {Value(0.64), Value(0.6), u_120733}; call(G.mix37_6518, undefined, t295558, uint32_t(3)); }), TX(67), add(a2_120737, ({ const Value t295559[] = {Value(0.35), Value(0.22), u_120733}; call(G.mix37_6518, undefined, t295559, uint32_t(3)); })), TX(17968), ({ const Value t295560[] = {Value(0.75), Value(1.0), u_120733}; call(G.mix37_6518, undefined, t295560, uint32_t(3)); }), TX(17969), ({ const Value t295561[] = {Value(1.1), Value(1.2), u_120733}; call(G.mix37_6518, undefined, t295561, uint32_t(3)); }), TX(67), ({ const Value t295562[] = {Value(0.68), Value(0.74), u_120733}; call(G.mix37_6518, undefined, t295562, uint32_t(3)); }), TX(67), ({ const Value t295563[] = {Value(1.12), Value(1.52), u_120733}; call(G.mix37_6518, undefined, t295563, uint32_t(3)); }), TX(67), ({ const Value t295564[] = {Value(0.4), Value(0.86), u_120733}; call(G.mix37_6518, undefined, t295564, uint32_t(3)); }), TX(473), ({ const Value t295565[] = {Value(1.14), Value(1.5), u_120733}; call(G.mix37_6518, undefined, t295565, uint32_t(3)); }), TX(67), ({ const Value t295566[] = {Value(0.2), Value(0.7), u_120733}; call(G.mix37_6518, undefined, t295566, uint32_t(3)); }), TX(17970), ({ const Value t295567[] = {Value(0.1), Value(0.4), u_120733}; call(G.mix37_6518, undefined, t295567, uint32_t(3)); }), TX(17971), ({ const Value t295568[] = {Value(0.7), Value(0.9), u_120733}; call(G.mix37_6518, undefined, t295568, uint32_t(3)); }), TX(4738), ({ const Value t295569[] = {Value(0.4), Value(0.8), u_120733}; call(G.mix37_6518, undefined, t295569, uint32_t(3)); }), TX(1919), ({ const Value t295570[] = {Value(0.2), Value(0.72), u_120733}; call(G.mix37_6518, undefined, t295570, uint32_t(3)); }), TX(4738), ({ const Value t295571[] = {Value((-0.1)), Value(0.66), u_120733}; call(G.mix37_6518, undefined, t295571, uint32_t(3)); }), TX(17972), a2_120737, TX(17973)}), TX(17974), G.INK21_6516, Value(0.02)}; invoke(t295556, NM(550), SITE(199944), t295557, uint32_t(4)); }); });
for (Walk t295572(listed({Value(0.8), Value(0.95), Value(1.05)})); t295572.next();) { Value b_120739 = t295572.now();
(void)({ const Value t295573 = p2_120736; ({ const Value t295574[] = {listed({listed({b_120739, Value(0.08)}), listed({Value((num(b_120739) - 0.03)), Value(0.5)})}), TX(17975), Value(0.015)}; invoke(t295573, NM(117), SITE(199945), t295574, uint32_t(3)); }); });
}
return undefined;
}
// live 188480
Value w22713(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120874 = c.fn->held_()[0];  Value p_120875 = c[0]; Value t_120876 = c[1]; 
Value u_120877 = ({ const Value t296020[] = {t_120876, Value(3.0), Value(3.7)}; call(G.st5_6473, undefined, t296020, uint32_t(3)); });
if (less(t_120876, Value(2.2), 0)) {
(void)({ const Value t296021[] = {p_120875, t_120876, TX(3050), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk4_6527, undefined, t296021, uint32_t(4)); });
} else {
{
if ((!equal(get(q2_120874, NM(2145), SITE(200100)), TX(766)) && !equal(get(q2_120874, NM(2145), SITE(200101)), TX(4698)))) {
(void)({ const Value t296022 = p_120875; ({ const Value t296023[] = {Value(1.9), Value(0.74), Value(function(w22714, "", 1, {}, 2))}; invoke(t296022, NM(664), SITE(200102), t296023, uint32_t(3)); }); });
}
(void)({ const Value t296024[] = {p_120875, Value(2.0), TX(3050), made(SHAPE(3106), {t_120876, made(SHAPE(1722), {listed({({ const Value t296025[] = {Value(0.08), Value(0.46), u_120877}; call(G.mix37_6518, undefined, t296025, uint32_t(3)); }), ({ const Value t296026[] = {Value((-0.46)), Value((-0.16)), u_120877}; call(G.mix37_6518, undefined, t296026, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_120877)))), Value(0.03)})})}; call(G.man2_6526, undefined, t296024, uint32_t(4)); });
}
}
(void)({ const Value t296027[] = {p_120875, Value(3.35), TX(3153), made(SHAPE(3089), {add(t_120876, Value(1.0)), Value((-1.0)), TX(1396)})}; call(G.man2_6526, undefined, t296027, uint32_t(4)); });
if (less(u_120877, Value(0.2), 1)) {
(void)({ const Value t296028 = p_120875; ({ const Value t296029[] = {add(Value((2.0 + 0.03)), ({ const Value t296030[] = {Value(0.08), Value(0.46), u_120877}; call(G.mix37_6518, undefined, t296030, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t296031[] = {Value((-0.46)), Value((-0.16)), u_120877}; call(G.mix37_6518, undefined, t296031, uint32_t(3)); }))) - 0.03)), Value(function(w22715, "", 1, {t_120876}, 2))}; invoke(t296028, NM(664), SITE(200103), t296029, uint32_t(3)); }); });
}
return undefined;
}
// back 189638
Value w22884(const Call& c) { Globals& G = *now_; (void)c;     Value p_121399 = c[0]; Value w_121400 = c[1]; Value h4_121401 = c[2]; 
(void)({ const Value t297337 = p_121399; ({ const Value t297338[] = {Value((-0.1)), Value(0.0), add(w_121400, Value(0.2)), add(h4_121401, Value(0.2)), ({ const Value t297339 = p_121399; ({ const Value t297340[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.4), listed({Value(0.0), TX(18271)}), listed({Value(1.0), TX(18272)})}; invoke(t297339, NM(127), SITE(200791), t297340, uint32_t(6)); }); }), Value(0.0)}; invoke(t297337, NM(61), SITE(200792), t297338, uint32_t(6)); }); });
(void)({ const Value t297341 = p_121399; ({ const Value t297342[] = {Value((-0.1)), Value(0.0), add(w_121400, Value(0.2)), Value(0.82), TX(18273), Value(0.0)}; invoke(t297341, NM(61), SITE(200793), t297342, uint32_t(6)); }); });
(void)({ const Value t297343 = p_121399; ({ const Value t297344[] = {Value((-0.1)), Value(0.8), add(w_121400, Value(0.2)), Value(0.05), TX(18274)}; invoke(t297343, NM(61), SITE(200794), t297344, uint32_t(5)); }); });
(void)({ const Value t297345 = p_121399; ({ const Value t297346[] = {glue({TX(18275), Value((num(w_121400) / 2.0)), TX(18276), add(w_121400, Value(0.1)), TX(18277)}), TX(17252)}; invoke(t297345, NM(550), SITE(200795), t297346, uint32_t(2)); }); });
for (Walk t297347(listed({Value(0.18), Value(1.42), Value(2.66)})); t297347.next();) { Value a2_121402 = t297347.now();
{
(void)({ const Value t297348 = p_121399; ({ const Value t297349[] = {a2_121402, Value(1.12), Value(1.08), Value(0.78), ({ const Value t297350 = p_121399; ({ const Value t297351[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.9), listed({Value(0.0), TX(18278)}), listed({Value(0.35), TX(18279)}), listed({Value(1.0), TX(18280)})}; invoke(t297350, NM(127), SITE(200796), t297351, uint32_t(7)); }); }), TX(18274), Value(0.08), Value(0.05)}; invoke(t297348, NM(61), SITE(200797), t297349, uint32_t(8)); }); });
(void)({ const Value t297352 = p_121399; ({ const Value t297353[] = {listed({listed({a2_121402, Value(1.9)}), listed({add(a2_121402, Value(0.22)), Value(1.9)}), listed({add(a2_121402, Value(0.1)), Value(1.12)}), listed({a2_121402, Value(1.12)})}), TX(18281)}; invoke(t297352, NM(124), SITE(200798), t297353, uint32_t(2)); }); });
}
}
(void)({ const Value t297354 = p_121399; ({ const Value t297355[] = {Value((-0.1)), Value((-2.0)), add(w_121400, Value(0.2)), Value(2.02), ({ const Value t297356 = p_121399; ({ const Value t297357[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(18282)}), listed({Value(1.0), TX(18283)})}; invoke(t297356, NM(127), SITE(200799), t297357, uint32_t(6)); }); }), Value(0.0)}; invoke(t297354, NM(61), SITE(200800), t297355, uint32_t(6)); }); });
(void)({ const Value t297358 = p_121399; ({ const Value t297359[] = {Value(3.62), Value(0.0), Value(0.66), Value(0.84), TX(17433), G.INK22_6571, Value(0.03)}; invoke(t297358, NM(61), SITE(200801), t297359, uint32_t(7)); }); });
(void)({ const Value t297360 = p_121399; ({ const Value t297361[] = {Value(3.7), Value(0.15), Value(0.3), Value(0.34), TX(18284), G.INK22_6571, Value(0.02)}; invoke(t297360, NM(61), SITE(200802), t297361, uint32_t(7)); }); });
(void)({ const Value t297362 = p_121399; ({ const Value t297363[] = {Value(3.73), Value(0.2), Value(0.24), Value(0.2), TX(6577), Value(0.0)}; invoke(t297362, NM(61), SITE(200803), t297363, uint32_t(6)); }); });
(void)({ const Value t297364 = p_121399; ({ const Value t297365[] = {listed({listed({Value(4.1), Value(0.84)}), listed({Value(4.1), Value(3.0)})}), TX(5928), Value(0.09)}; invoke(t297364, NM(570), SITE(200804), t297365, uint32_t(3)); }); });
(void)({ const Value t297366 = p_121399; ({ const Value t297367[] = {Value(3.82), Value(0.86), Value(function(w22885, "", 1, {}, 2))}; invoke(t297366, NM(664), SITE(200805), t297367, uint32_t(3)); }); });
(void)({ const Value t297368 = p_121399; ({ const Value t297369[] = {Value(0.32), Value(2.0), Value(0.5), Value(0.28), TX(18140)}; invoke(t297368, NM(61), SITE(200806), t297369, uint32_t(5)); }); });
(void)({ const Value t297370 = p_121399; ({ const Value t297371[] = {Value(0.35), Value(2.03), Value(0.44), Value(0.22), TX(18285), Value(0.0)}; invoke(t297370, NM(61), SITE(200807), t297371, uint32_t(6)); }); });
{ double r4_121404 = 0.0;
for (; (r4_121404 < 2.0); (r4_121404 = (r4_121404 + 1.0))) {
{ double i_121405 = 0.0;
for (; (i_121405 < 6.0); (i_121405 = (i_121405 + 1.0))) {
{
(void)({ const Value t297374 = p_121399; ({ const Value t297375[] = {Value((0.4 + (i_121405 * 0.068))), Value((2.13 + (r4_121404 * 0.06))), Value((0.018 + (truthy(({ const double t297376 = r4_121404; !truthy(t297376) ? Value(t297376) : Value((i_121405 == 3.0)); })) ? 0.006 : 0.0))), TX(16958), Value(0.0)}; invoke(t297374, NM(171), SITE(200808), t297375, uint32_t(5)); }); });
(void)({ const Value t297377 = p_121399; ({ const Value t297378[] = {Value((0.38 + (i_121405 * 0.068))), Value((2.05 + (r4_121404 * 0.06))), Value(0.04), Value(0.065), ({ Value t297380 = listed({TX(17827), TX(18286), TX(18287), TX(18147)}); element(t297380, Jmod(({ double t297379 = i_121405; (t297379 + r4_121404); }), 4.0)); }), Value(0.0)}; invoke(t297377, NM(61), SITE(200809), t297378, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t297381 = p_121399; ({ const Value t297382[] = {listed({listed({Value(0.62), Value(2.06)}), listed({Value(0.62), Value(2.24)})}), TX(4031), Value(0.006)}; invoke(t297381, NM(117), SITE(200810), t297382, uint32_t(3)); }); });
(void)({ const Value t297383 = p_121399; ({ const Value t297384[] = {Value(0.62), Value(2.055), Value(0.018), Value(0.0), TX(4031), Value(0.005)}; invoke(t297383, NM(171), SITE(200811), t297384, uint32_t(6)); }); });
(void)({ const Value t297385 = p_121399; ({ const Value t297386[] = {Value(0.95), Value(1.98), Value(2.5), Value(0.03), TX(17852)}; invoke(t297385, NM(61), SITE(200812), t297386, uint32_t(5)); }); });
{ double i_121406 = 0.0;
for (; (i_121406 < 26.0); (i_121406 = (i_121406 + 1.0))) {
(void)({ const Value t297388 = p_121399; ({ const Value t297389[] = {Value((1.0 + (i_121406 * 0.09))), Value(2.01), Value(0.07), Value((0.2 + (0.05 * num(({ const Value t297390[] = {Value(i_121406), Value(2.0)}; call(G.hash_268, undefined, t297390, uint32_t(2)); }))))), ({ Value t297392 = listed({TX(4468), TX(17827), TX(17368), TX(18263)}); element(t297392, double(i32((num(({ const Value t297391[] = {Value(i_121406), Value(5.0)}; call(G.hash_268, undefined, t297391, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), G.INK22_6571, Value(0.004)}; invoke(t297388, NM(61), SITE(200813), t297389, uint32_t(7)); }); });
} }
for (Walk t297393(listed({Value(0.75), Value(2.6)})); t297393.next();) { Value a2_121407 = t297393.now();
{
(void)({ const Value t297394 = p_121399; ({ const Value t297395[] = {Value((num(a2_121407) - 0.34)), Value(0.0), Value(0.62), Value(0.44), TX(17827), G.INK22_6571, Value(0.03)}; invoke(t297394, NM(61), SITE(200814), t297395, uint32_t(7)); }); });
(void)({ const Value t297396 = p_121399; ({ const Value t297397[] = {add(a2_121407, Value((less(a2_121407, Value(2.0), 0) ? (-0.4) : 0.2))), Value(0.1), Value(0.14), Value(1.0), TX(17827), G.INK22_6571, Value(0.04)}; invoke(t297396, NM(61), SITE(200815), t297397, uint32_t(7)); }); });
}
}
(void)({ const Value t297398[] = {p_121399, Value(1.22), Value(0.92), Value(0.72), TX(1840)}; call(G.table9_6597, undefined, t297398, uint32_t(5)); });
for (Walk t297399(listed({Value(1.42), Value(1.98)})); t297399.next();) { Value a2_121408 = t297399.now();
(void)({ const Value t297400 = p_121399; ({ const Value t297401[] = {a2_121408, Value(0.72), Value(function(w22886, "", 1, {a2_121408}, 2))}; invoke(t297400, NM(664), SITE(200816), t297401, uint32_t(3)); }); });
}
(void)({ const Value t297402 = p_121399; ({ const Value t297403[] = {Value(1.7), Value(0.72), Value(function(w22887, "", 1, {}, 2))}; invoke(t297402, NM(664), SITE(200817), t297403, uint32_t(3)); }); });
return undefined;
}
// function 189729
Value w22895(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121431 = c[0]; 
(void)({ const Value t297488 = p2_121431; ({ const Value t297489[] = {Value((-0.1)), Value(0.8), Value(0.5), Value(0.06)}; invoke(t297488, NM(239), SITE(200855), t297489, uint32_t(4)); }); });
(void)({ const Value t297490 = p2_121431; ({ const Value t297491[] = {Value((-0.72)), Value(0.12), Value(1.25), Value(0.34), TX(18306), G.INK22_6571, Value(0.05)}; invoke(t297490, NM(61), SITE(200856), t297491, uint32_t(7)); }); });
(void)({ const Value t297492 = p2_121431; ({ const Value t297493[] = {Value((-0.1)), Value(0.46), Value(0.5), Value(0.3), TX(18306), G.INK22_6571, Value(0.04)}; invoke(t297492, NM(61), SITE(200857), t297493, uint32_t(7)); }); });
(void)({ const Value t297494 = p2_121431; ({ const Value t297495[] = {listed({listed({Value((-0.42)), Value(0.46)}), listed({Value((-0.5)), Value(0.98)})}), TX(5928), Value(0.04)}; invoke(t297494, NM(570), SITE(200858), t297495, uint32_t(3)); }); });
for (Walk t297496(listed({Value((-0.52)), Value(0.32)})); t297496.next();) { Value x_121432 = t297496.now();
(void)({ const Value t297497 = p2_121431; ({ const Value t297498[] = {x_121432, Value(0.13), Value(0.13), TX(5535)}; invoke(t297497, NM(171), SITE(200859), t297498, uint32_t(4)); }); });
}
(void)({ const Value t297499 = p2_121431; ({ const Value t297500[] = {Value((-0.62)), Value(0.04), Value(0.22), Value(0.05), TX(18037)}; invoke(t297499, NM(549), SITE(200860), t297500, uint32_t(5)); }); });
return undefined;
}
// over 190049
Value w22949(const Call& c) { (void)c;     Value p_121560 = c[0]; 
for (Walk t297895(listed({Value(4.4), Value(6.6)})); t297895.next();) { Value a2_121561 = t297895.now();
(void)({ const Value t297896 = p_121560; ({ const Value t297897[] = {add(a2_121561, Value(0.53)), Value(2.95), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.6)}; invoke(t297896, NM(524), SITE(201025), t297897, uint32_t(5)); }); });
}
(void)({ const Value t297898 = p_121560; ({ const Value t297899[] = {Value(1.75), Value(2.8), Value(1.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.35)}; invoke(t297898, NM(524), SITE(201026), t297899, uint32_t(5)); }); });
return undefined;
}
// carlanear 190318
Value w22990(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121698 = c[0]; 
return ({ const Value t298212[] = {Value(2.0), Value(0.0), Value(function(w22991, "", 3, {}, 2)), made(SHAPE(3175), {listed({Value(232.0), Value(224.0), Value(212.0)}), listed({listed({Value(0.8), TX(5030), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(2.8), TX(5029), Value((-15.0)), Value(0.1), Value(0.8)})}), Value(function(w22993, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t298212, uint32_t(4)); });
}
// function 192580
Value w23427(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(113), SITE(203470))) ? ({ const Value t301634 = self; invoke(t301634, NM(1103), SITE(203468), nullptr, uint32_t(0)); }) : ({ const Value t301635 = self; ({ const Value t301636[] = {Value(true)}; invoke(t301635, NM(451), SITE(203469), t301636, uint32_t(1)); }); }));
}
// frame 192802
Value w23450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_123032 = c[0]; 
if (truthy(get(get(self, NM(605), SITE(203858)), NM(1158), SITE(203859)))) {
return undefined;
}
if (truthy(get(get(self, NM(767), SITE(203860)), NM(220), SITE(203861)))) {
(void)({ const Value t301936 = get(self, NM(767), SITE(203862)); ({ const Value t301937[] = {dt_123032}; invoke(t301936, NM(386), SITE(203863), t301937, uint32_t(1)); }); });
} else {
if (truthy(get(get(self, NM(2235), SITE(203864)), NM(220), SITE(203865)))) {
(void)({ const Value t301938 = get(self, NM(2235), SITE(203866)); ({ const Value t301939[] = {dt_123032}; invoke(t301938, NM(386), SITE(203867), t301939, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(103), SITE(203868)))) {
(void)({ const Value t301940 = get(self, NM(4455), SITE(203869)); ({ const Value t301941[] = {dt_123032}; invoke(t301940, NM(386), SITE(203870), t301941, uint32_t(1)); }); });
} else {
{
(void)({ const Value t301942 = get(self, NM(1898), SITE(203871)); ({ const Value t301943[] = {dt_123032}; invoke(t301942, NM(386), SITE(203872), t301943, uint32_t(1)); }); });
(void)({ const Value t301944 = get(self, NM(101), SITE(203873)); ({ const Value t301945[] = {dt_123032}; invoke(t301944, NM(386), SITE(203874), t301945, uint32_t(1)); }); });
if (truthy(({ const Value t301946 = get(get(self, NM(1898), SITE(203875)), NM(1132), SITE(203876)); !truthy(t301946) ? t301946 : get(get(get(self, NM(1898), SITE(203877)), NM(476), SITE(203878)), NM(2016), SITE(203879)); }))) {
(void)({ const Value t301947 = get(self, NM(219), SITE(203880)); invoke(t301947, NM(761), SITE(203881), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t301948 = get(self, NM(219), SITE(203882)); ({ const Value t301949[] = {dt_123032}; invoke(t301948, NM(386), SITE(203883), t301949, uint32_t(1)); }); });
}
(void)({ const Value t301950 = get(self, NM(1820), SITE(203884)); ({ const Value t301951[] = {dt_123032}; invoke(t301950, NM(386), SITE(203885), t301951, uint32_t(1)); }); });
(void)({ const Value t301952 = get(self, NM(2235), SITE(203886)); ({ const Value t301953[] = {dt_123032}; invoke(t301952, NM(386), SITE(203887), t301953, uint32_t(1)); }); });
(void)({ const Value t301954 = get(self, NM(636), SITE(203888)); ({ const Value t301955[] = {dt_123032}; invoke(t301954, NM(386), SITE(203889), t301955, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 194195
Value w23706(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_123533 = G.maybe_6834;
(void)call(G.stays_6841, undefined, nullptr, uint32_t(0));
(void)(G.late2_6835 = m3_123533);
return undefined;
}
// cycWipe 194481
Value w23746(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t304065 = (equal(get(G.S43_6759, NM(1221), SITE(205949)), TX(2385)) || !truthy(({ const Value t304064[] = {get(G.S43_6759, NM(495), SITE(205950))}; call(G.paneOf_983, undefined, t304064, uint32_t(1)); }))); t304065 ? Value(t304065) : get(get(G.S43_6759, NM(1137), SITE(205951)), NM(411), SITE(205952)); }))) {
return undefined;
}
Value s2_123576 = ({ const Value t304066 = G.wipers_6889; invoke(t304066, NM(113), SITE(205953), nullptr, uint32_t(0)); });
(void)({ const Value t304067[] = {Value(10.0)}; call(G.buzz_6798, undefined, t304067, uint32_t(1)); });
(void)call(G.wipeKey_6894, undefined, nullptr, uint32_t(0));
if (!less(get(get(G.host4_6740, NM(219), SITE(205954)), NM(449), SITE(205955)), Value(0.0), 1)) {
return ({ const Value t304068[] = {TX(19241), TX(2), Value(1400.0)}; call(G.say4_8449, undefined, t304068, uint32_t(3)); });
}
(void)({ const Value t304069[] = {s2_123576, TX(19242)}; call(G.showEar_6947, undefined, t304069, uint32_t(2)); });
return undefined;
}
// nextMuch 194891
Value w23817(const Call& c) { Globals& G = *now_; (void)c;      
Value k_123640 = call(G.muchKey_6957, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t304457 = !truthy(k_123640); t304457 ? Value(t304457) : call(G.away2_7074, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t304459 = get(G.S43_6759, NM(233), SITE(206331)); ({ const double t304458 = Jmod(num(add(element(get(G.S43_6759, NM(233), SITE(206330)), k_123640), Value(1.0))), 4.0); put(t304459, k_123640, Value(t304458)); t304458; }); });
(void)({ const Value t304460 = G.store4_5144; ({ const Value t304461[] = {TX(767), get(G.S43_6759, NM(233), SITE(206332))}; invoke(t304460, NM(76), SITE(206333), t304461, uint32_t(2)); }); });
(void)f6847();
(void)({ const Value t304462[] = {({ Value t304463 = G.MUCH_6956; element(t304463, element(get(G.S43_6759, NM(233), SITE(206334)), k_123640)); }), TX(19271)}; call(G.showEar_6947, undefined, t304462, uint32_t(2)); });
if ((equal(G.sheet9_6983, TX(19272)) || equal(G.sheet9_6983, TX(5090)))) {
(void)f6857(G.sheet9_6983, Value(true));
}
return undefined;
}
// function 195164
Value w23855(const Call& c) { Globals& G = *now_; (void)c;     Value a2_123684 = c[0]; const Value t304593 = listOf(c[1]); Value t_123685 = element(t304593, 1.0); 
return add(add(a2_123684, ({ const Value t304594[] = {Value(toStr(t_123685))}; call(G.widthOf_4790, undefined, t304594, uint32_t(1)); })), Value(23.0));
}
// talks 195220
Value w23882(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t304712[] = {TX(19327), TX(19328), G.TALK_5379, get(get(G.S43_6759, NM(2502), SITE(206538)), NM(2502), SITE(206539))}; call(G.ask_7005, undefined, t304712, uint32_t(4)); }), (truthy(get(get(G.S43_6759, NM(2502), SITE(206546)), NM(2502), SITE(206547))) ? ({ Value t304715 = (truthy(lengthOf(get(G.pa_6741, NM(1186), SITE(206542)), SITE(206543))) ? ({ const Value t304713[] = {TX(19329), TX(19330), G.WHO_5381, get(get(G.S43_6759, NM(2502), SITE(206540)), NM(425), SITE(206541))}; call(G.ask_7005, undefined, t304713, uint32_t(4)); }) : TX(2)); add(t304715, ({ const Value t304714[] = {TX(19331), TX(19332), G.WILD4_5380, get(get(G.S43_6759, NM(2502), SITE(206544)), NM(110), SITE(206545))}; call(G.ask_7005, undefined, t304714, uint32_t(4)); })); }) : TX(2)), ({ const Value t304716[] = {TX(19333), TX(19334), listed({TX(19335), TX(19336), TX(19337), TX(19338)}), get(get(G.S43_6759, NM(2502), SITE(206548)), NM(1837), SITE(206549))}; call(G.ask_7005, undefined, t304716, uint32_t(4)); })});
}
// function 195233
Value w23897(const Call& c) { Globals& G = *now_; (void)c;   const Value o_123755 = c.fn->held_()[0];  Value v_123762 = c[0]; 
return ({ const Value t304810 = ({ const bool t304807 = !equal(G.openK_6988, TX(19316)); t304807 ? Value(t304807) : ({ const Value t304806[] = {v_123762, get(o_123755, NM(220), SITE(206626))}; call(G.isOn_6999, undefined, t304806, uint32_t(2)); }); }); truthy(t304810) ? t304810 : Value(!truthy(({ const Value t304808 = listed({Value(1.0), Value(2.0), Value(G.MINE_2340)}); ({ const Value t304809[] = {Value(num(v_123762))}; invoke(t304808, NM(443), SITE(206627), t304809, uint32_t(1)); }); }))); });
}
// function 195300
Value w23940(const Call& c) { (void)c;     Value q2_123822 = c[0]; 
return Value(equal(element(q2_123822, 0.0), TX(5128)));
}
// function 195339
Value w23955(const Call& c) { Globals& G = *now_; (void)c;     Value e_123848 = c[0]; 
(void)(G.tagged_7042 = null);
Value b_123849 = ({ Value t305197; t305197 = ({ const Value t305198 = get(e_123848, NM(3868), SITE(206966)); const Value t305199 = get(t305198, NM(2602), SITE(206967)); if (t305199.none()) goto L305196; ({ const Value t305200[] = {TX(19227)}; call(t305199, t305198, t305200, uint32_t(1)); }); }); L305196: t305197; });
(void)call(G.untag_7044, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t305201 = b_123849; !truthy(t305201) ? t305201 : Value(!G.passing_6830); }))) {
(void)(G.tagT_7041 = ({ const Value t305202[] = {Value(function(w23956, "", 0, {b_123849, e_123848}, 2)), Value(380.0)}; call(global(NM(223), SITE(206968)), undefined, t305202, uint32_t(2)); }));
}
return undefined;
}
// function 195836
Value w24028(const Call& c) { (void)c;     Value b_123926 = c[0]; 
return listed({get(get(b_123926, NM(105), SITE(207415)), NM(2577), SITE(207416)), get(b_123926, NM(109), SITE(207417))});
}
// function 196122
Value w24094(const Call& c) { (void)c;   const Value w_123981 = c.fn->held_()[0];  Value c2_123985 = c[0]; 
return Value(({ Value t305960 = get(c2_123985, NM(80), SITE(207617)); equal(t305960, get(w_123981, NM(1830), SITE(207618))); }));
}
// function 197344
Value w24226(const Call& c) { Globals& G = *now_; (void)c;     Value e_124139 = c[0]; 
Value l_124140 = ({ const Value t306641 = get(e_124139, NM(702), SITE(208141)); truthy(t306641) ? t306641 : Value(0.0); }); Value k_124141 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_124140);
(void)({ const Value t306642[] = {get(G.WARM_37, NM(2161), SITE(208143))}; call(global(NM(1327), SITE(208142)), undefined, t306642, uint32_t(1)); });
if (less(k_124141, get(G.WARM_37, NM(152), SITE(208144)), 2)) {
(void)({ const Value t306643 = k_124141; set(G.WARM_37, NM(152), t306643, SITE(208145)); t306643; });
} else {
(void)({ Value t306646 = G.WARM_37; ({ const Value t306645 = ({ const Value t306644[] = {Value(function(w24227, "", 0, {k_124141}, 2)), Value(60000.0)}; call(global(NM(223), SITE(208146)), undefined, t306644, uint32_t(2)); }); set(t306646, NM(2161), t306645, SITE(208147)); t306645; }); });
}
return undefined;
}
// function 197672
Value w24241(const Call& c) { Globals& G = *now_; (void)c;     Value e_124160 = c[0]; 
if (truthy(({ const Value t306721 = get(e_124160, NM(4515), SITE(208245)); !truthy(t306721) ? t306721 : get(G.S43_6759, NM(2546), SITE(208246)); }))) {
(void)({ const Value t306722 = G.host4_6740; ({ const Value t306723[] = {get(G.halt_6950, NM(220), SITE(208247))}; invoke(t306722, NM(1568), SITE(208248), t306723, uint32_t(1)); }); });
}
return undefined;
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)w32, "leafwork.js:54 function"},
{(const void*)f49, "roadshape.js:48 h4"},
{(const void*)w54, "roadshape.js:67 function"},
{(const void*)f64, "loads.js:32 strap"},
{(const void*)f263, "carart.js:1396 f3"},
{(const void*)w266, "carart.js:1396 bezierCurveTo"},
{(const void*)f280, "carart.js:1450 dir"},
{(const void*)f283, "carart.js:1458 m3"},
{(const void*)f309, "carart.js:1519 crown3"},
{(const void*)w360, "carart.js:1646 function"},
{(const void*)f378, "peoples.js:73 of4"},
{(const void*)f592, "alpsview.js:27 Y"},
{(const void*)f613, "window.js:9 box11"},
{(const void*)f654, "bends.js:13 least"},
{(const void*)w719, "road.js:151 function"},
{(const void*)w748, "road.js:27 function"},
{(const void*)f764, "road.js:43 room9"},
{(const void*)w805, "road.js:203 function"},
{(const void*)f813, "road.js:219 list5"}, {(const void*)w813, "road.js:219 list5"},
{(const void*)w998, "figure.js:211 nozzle"},
{(const void*)w1046, "figure.js:215 pipe"},
{(const void*)f1071, "fauna.js:159 at19"},
{(const void*)f1124, "wildkin.js:48 hands2"},
{(const void*)f1193, "stationroom.js:84 rows6"},
{(const void*)w1257, "roadstop.js:57 function"},
{(const void*)w1286, "restplace.js:43 function"},
{(const void*)g1333, "stationlocal.js:55 function"}, {(const void*)w1333, "stationlocal.js:55 function"},
{(const void*)w1362, "stationlocal.js:70 function"},
{(const void*)f1417, "stationlocal.js:110 h4"},
{(const void*)g1432, "stationlocal.js:123 function"}, {(const void*)w1432, "stationlocal.js:123 function"},
{(const void*)w1456, "stationlocal.js:128 function"},
{(const void*)g1461, "stationlocal.js:129 function"}, {(const void*)w1461, "stationlocal.js:129 function"},
{(const void*)w1473, "stationlocal.js:139 function"},
{(const void*)g1492, "stationlocal.js:151 function"}, {(const void*)w1492, "stationlocal.js:151 function"},
{(const void*)g1551, "stationwild.js:22 function"}, {(const void*)w1551, "stationwild.js:22 function"},
{(const void*)g1552, "stationwild.js:23 function"}, {(const void*)w1552, "stationwild.js:23 function"},
{(const void*)g1560, "stationwild.js:28 function"}, {(const void*)w1560, "stationwild.js:28 function"},
{(const void*)w1564, "stationwild.js:30 function"},
{(const void*)w1567, "stationwild.js:30 function"},
{(const void*)w1600, "stationwild.js:45 function"},
{(const void*)g1604, "stationwild.js:48 function"}, {(const void*)w1604, "stationwild.js:48 function"},
{(const void*)w1653, "stationwild.js:62 function"},
{(const void*)g1715, "stationrest.js:62 function"}, {(const void*)w1715, "stationrest.js:62 function"},
{(const void*)w1724, "stationrest.js:63 function"},
{(const void*)f1952, "roadposts.js:15 chevron"},
{(const void*)f1954, "roadposts.js:22 stone2"},
{(const void*)w1994, "clouds.js:245 function"},
{(const void*)w2038, "shopwrecks.js:16 function"},
{(const void*)w2099, "groundwork.js:16 function"},
{(const void*)f2297, "roadview.js:388 cliffsides"},
{(const void*)w2464, "roadview.js:679 function"},
{(const void*)w2493, "roadview.js:750 function"},
{(const void*)f2513, "roadview.js:787 sign4"}, {(const void*)w2513, "roadview.js:787 sign4"},
{(const void*)w2517, "roadview.js:790 function"},
{(const void*)w2692, "roadview.js:914 function"},
{(const void*)f2732, "alpsland.js:49 hut3"}, {(const void*)w2732, "alpsland.js:49 hut3"},
{(const void*)w2779, "nevadaview.js:116 function"},
{(const void*)w2818, "nevadaview.js:331 function"},
{(const void*)f2863, "nevadaland.js:116 foot8"},
{(const void*)w2902, "nevadaland.js:175 function"},
{(const void*)f2954, "nevadacity.js:160 on14"},
{(const void*)f3016, "africaview.js:110 path4"},
{(const void*)w3027, "africaview.js:134 function"},
{(const void*)w3126, "asiaview.js:190 function"},
{(const void*)f3272, "floridaview.js:90 ok2"},
{(const void*)f3278, "floridaview.js:106 r4"},
{(const void*)f3317, "floridaplaces.js:48 sloughs"},
{(const void*)f3345, "floridaplaces.js:112 callehouse"}, {(const void*)w3345, "floridaplaces.js:112 callehouse"},
{(const void*)w3379, "moonlock.js:48 function"},
{(const void*)f3435, "mooncity.js:52 line10"},
{(const void*)w3468, "mooncity.js:107 function"},
{(const void*)f3544, "mooncity.js:180 t"},
{(const void*)f3553, "mooncity.js:188 farWall"},
{(const void*)f3566, "mooncity.js:199 P15"},
{(const void*)w3576, "mooncity.js:212 function"},
{(const void*)w3628, "moonsky.js:67 function"},
{(const void*)f3635, "moonsky.js:87 r4"},
{(const void*)f3642, "moonlockview.js:66 roof3"},
{(const void*)w3671, "moonlockview.js:121 paint"},
{(const void*)f3673, "moonlockview.js:127 gateFace"},
{(const void*)f3986, "japanplaces.js:9 r4"},
{(const void*)f3996, "japanroad.js:14 farwall"},
{(const void*)w4034, "coarse.js:30 function"},
{(const void*)w4163, "earth.js:86 function"},
{(const void*)w4283, "sown.js:48 function"},
{(const void*)f4327, "roofs.js:95 p"},
{(const void*)f4332, "roofs.js:128 roof5"},
{(const void*)f4344, "steam.js:5 vapour"},
{(const void*)f4388, "borewall.js:7 lit8"},
{(const void*)f4401, "borewall.js:29 hoop"},
{(const void*)w4440, "sites.js:287 fields"},
{(const void*)f4445, "sites.js:300 layout2"},
{(const void*)f4501, "mend.js:19 area6"},
{(const void*)w4569, "form3.js:21 function"},
{(const void*)w4609, "form3.js:102 function"},
{(const void*)w4664, "form3.js:133 function"},
{(const void*)f4702, "form3.js:179 spread3"},
{(const void*)w4715, "form3.js:203 function"},
{(const void*)f4744, "houses.js:32 rise"},
{(const void*)w4822, "meet.js:10 lanesEach"},
{(const void*)f4882, "meet.js:118 helper"}, {(const void*)w4882, "meet.js:118 helper"},
{(const void*)f4942, "tokyo.js:34 near15"}, {(const void*)w4942, "tokyo.js:34 near15"},
{(const void*)w5023, "skin.js:22 function"},
{(const void*)f5199, "solid.js:114 at20"},
{(const void*)w5223, "solid.js:141 function"},
{(const void*)w5257, "solid.js:163 function"},
{(const void*)w5395, "order.js:12 function"},
{(const void*)w5418, "rival.js:13 function"},
{(const void*)w5567, "builder.js:104 function"},
{(const void*)w5636, "builder.js:57 idle"},
{(const void*)f5775, "career.js:285 entrants"},
{(const void*)f5791, "career.js:359 atThePump"},
{(const void*)w6019, "shopyard.js:26 function"},
{(const void*)w6031, "shoprudy.js:31 function"},
{(const void*)w6208, "shopollie.js:144 function"},
{(const void*)w6305, "shophome.js:64 function"},
{(const void*)w6349, "shopshed.js:121 view"},
{(const void*)w6359, "shopshed.js:130 function"},
{(const void*)w6572, "shopacts.js:56 function"},
{(const void*)w6676, "shopdeal.js:68 function"},
{(const void*)w6704, "shopdeal.js:115 function"},
{(const void*)w6714, "shopbig.js:17 fx"},
{(const void*)f6847, "main.js:337 screenful"}, {(const void*)w6847, "main.js:337 screenful"},
{(const void*)w6851, "main.js:355 function"},
{(const void*)w6956, "draw.js:6 F"},
{(const void*)w6969, "draw.js:48 constructor"},
{(const void*)f6986, "draw.js:99 a2"},
{(const void*)w7033, "draw.js:205 group"},
{(const void*)w7153, "dials2.js:14 figured"},
{(const void*)w7174, "dials2.js:56 function"},
{(const void*)w7185, "dials2.js:75 back"},
{(const void*)w7256, "dials2.js:280 max"},
{(const void*)f7268, "dials2.js:310 tape2"},
{(const void*)w7282, "dials2.js:341 function"},
{(const void*)w7411, "dials.js:134 c"},
{(const void*)w7428, "dials.js:148 wood"},
{(const void*)w7483, "dials.js:282 back"},
{(const void*)w7495, "dials.js:307 bend"},
{(const void*)w7517, "dials.js:360 live"},
{(const void*)w7564, "dials.js:418 back"},
{(const void*)w7609, "dials.js:464 function"},
{(const void*)f7700, "clocks.js:115 a2"},
{(const void*)w7758, "clocks.js:268 function"},
{(const void*)w7768, "clocks.js:279 write"},
{(const void*)w7867, "noise.js:8 noise2"},
{(const void*)w7967, "paint.js:93 function"},
{(const void*)w8120, "traffic.js:131 nose"},
{(const void*)w8121, "traffic.js:132 over"},
{(const void*)w8164, "traffic.js:226 first"},
{(const void*)w8229, "traffic.js:324 back"},
{(const void*)w8281, "traffic.js:430 lid"},
{(const void*)w8293, "traffic.js:460 nose"},
{(const void*)w8297, "traffic.js:465 nose"},
{(const void*)w8350, "traffic.js:544 head"},
{(const void*)w8362, "traffic.js:570 crowd"},
{(const void*)w8434, "traffic.js:667 nose"},
{(const void*)w8597, "dusk.js:32 function"},
{(const void*)w8632, "carart.js:1429 bezierCurveTo"},
{(const void*)w8699, "young.js:12 function"},
{(const void*)w8744, "young.js:329 draw"},
{(const void*)w8795, "bikes.js:13 function"},
{(const void*)w8970, "icons.js:542 front"},
{(const void*)w9088, "cars2.js:395 rear"},
{(const void*)w9145, "hoods.js:41 draw"},
{(const void*)w9193, "hoods.js:102 draw"},
{(const void*)w9472, "townside.js:59 KB"},
{(const void*)w9646, "germanchurches.js:23 function"},
{(const void*)f9677, "germanydom.js:36 h4"},
{(const void*)w9708, "germanydom.js:80 shopstreet"},
{(const void*)w9753, "pumproofs.js:39 function"},
{(const void*)w9809, "germanystation.js:71 function"},
{(const void*)f9820, "germanystation.js:96 at19"},
{(const void*)f9895, "alpsview.js:103 high4"},
{(const void*)w9937, "alpsview.js:164 snowpoles"},
{(const void*)w9942, "alpsview.js:169 race"},
{(const void*)w9952, "germanysights.js:6 function"},
{(const void*)w9980, "germanysights.js:77 function"},
{(const void*)w10022, "germanysights.js:150 function"},
{(const void*)w10390, "roadfast.js:14 taken"},
{(const void*)w10445, "roadclose.js:43 same"},
{(const void*)w10523, "roadroom.js:63 function"},
{(const void*)w10530, "roadroom.js:68 function"},
{(const void*)w10707, "traffic.js:173 third"},
{(const void*)w10781, "roadage.js:85 function"},
{(const void*)w10865, "figure.js:17 call"},
{(const void*)w10894, "figure.js:47 doze"},
{(const void*)w10990, "fauna.js:11 blend3"},
{(const void*)w11035, "roadbeasts.js:31 dome"},
{(const void*)w11134, "moonsuit.js:6 q"},
{(const void*)w11149, "stationroom.js:23 locked"},
{(const void*)w11187, "stationkinds.js:44 function"},
{(const void*)w11193, "stationkinds.js:59 function"},
{(const void*)w11203, "stationkinds.js:99 function"},
{(const void*)w11303, "stationlocal.js:10 function"},
{(const void*)w11420, "stationplays.js:112 function"},
{(const void*)w11459, "pets.js:3 L4"},
{(const void*)g11506, "stationlife.js:99 slide"}, {(const void*)w11506, "stationlife.js:99 slide"},
{(const void*)w11563, "stationlife.js:164 before"},
{(const void*)w11564, "stationlife.js:165 cap"},
{(const void*)w11756, "roadherd.js:61 pieces"},
{(const void*)w11893, "cloudpaint.js:194 function"},
{(const void*)w11932, "clouds.js:170 formed"},
{(const void*)w11992, "weather.js:213 under"},
{(const void*)w12219, "shopthings.js:108 television"},
{(const void*)w12250, "shopthings.js:135 laptop"},
{(const void*)w12343, "groundwork.js:6 bears"},
{(const void*)w12483, "roadview.js:139 cone2"},
{(const void*)w12513, "roadview.js:178 poly"},
{(const void*)w12687, "alpsland.js:74 middle"},
{(const void*)w12729, "alpslittles.js:9 Pk"},
{(const void*)w12752, "alpslittles.js:49 function"},
{(const void*)f12769, "alpslittles.js:77 disc2"},
{(const void*)w12796, "alps.js:65 dwarf"},
{(const void*)w12878, "nevadaview.js:194 function"},
{(const void*)w13010, "nevadaland.js:30 tamarisk"},
{(const void*)w13056, "nevadaregions.js:6 snowy5"},
{(const void*)w13058, "nevadaregions.js:6 summer2"},
{(const void*)w13109, "nevadasights.js:8 cars2"},
{(const void*)w13150, "nevadasights.js:51 function"},
{(const void*)w13309, "nevadalittles.js:77 crowd"},
{(const void*)w13323, "nevadalittles.js:94 gardeners"},
{(const void*)w13494, "africaplants.js:5 lobe"},
{(const void*)f13500, "africaplants.js:12 h4"},
{(const void*)w13526, "africaplants.js:33 protea"},
{(const void*)w13566, "africahouses.js:58 roofbags"},
{(const void*)w13587, "africalittles.js:34 giraffes"},
{(const void*)w13593, "africalittles.js:37 each"},
{(const void*)w13621, "africalittles.js:54 hipponight"},
{(const void*)w13690, "africaview.js:24 kraal"},
{(const void*)w13707, "africaview.js:36 nest"},
{(const void*)w13788, "stalls.js:22 onPavement"},
{(const void*)w13882, "asiaview.js:14 curve"},
{(const void*)w13950, "asiaview.js:124 towering"},
{(const void*)f13959, "asiaview.js:220 draw5"},
{(const void*)w13995, "asiaview.js:314 function"},
{(const void*)w14031, "asiaview.js:368 buffalo"},
{(const void*)w14079, "asiaplaces.js:15 treefern"},
{(const void*)w14180, "asiaplaces.js:245 function"},
{(const void*)w14328, "africa.js:20 stream2"},
{(const void*)w14427, "asiabazaar.js:53 function"},
{(const void*)w14550, "floridaview.js:136 pier"},
{(const void*)w14583, "floridaview.js:178 shrimpers"},
{(const void*)w14777, "floridaplaces.js:194 feedstore"},
{(const void*)w14815, "floridaplaces.js:226 trailerpark"},
{(const void*)w14901, "floridacity.js:42 terrace3"},
{(const void*)w14987, "moonlock.js:21 locksNear"},
{(const void*)w14995, "moonlock.js:28 function"},
{(const void*)w15063, "moonstamp.js:70 low"},
{(const void*)w15428, "dreamview.js:157 samples"},
{(const void*)w15484, "japankit.js:21 function"},
{(const void*)w15515, "japankit.js:93 function"},
{(const void*)w15542, "japankit.js:121 function"},
{(const void*)w15669, "japanplaces.js:52 swanboats"},
{(const void*)w15697, "japanplaces.js:79 function"},
{(const void*)w15711, "japanplaces.js:98 function"},
{(const void*)w15729, "japanlittles.js:19 hex7"},
{(const void*)w15750, "japanlittles.js:54 busstop"},
{(const void*)w15761, "japanlittles.js:62 function"},
{(const void*)w15811, "japanlittles.js:112 anglers"},
{(const void*)w15961, "track.js:69 one11"},
{(const void*)w16002, "stamps.js:48 sizeOf"},
{(const void*)w16063, "gorge.js:34 young"},
{(const void*)w16105, "roofs.js:58 family"},
{(const void*)w16229, "sites.js:31 bar"},
{(const void*)w16286, "sites.js:114 tyres"},
{(const void*)w16294, "sites.js:125 conc"},
{(const void*)w16322, "sites.js:147 cloth"},
{(const void*)w16357, "sites.js:228 function"},
{(const void*)w16385, "mend.js:6 four2"},
{(const void*)w16423, "close.js:5 mixc10"},
{(const void*)w16426, "close.js:13 shade"},
{(const void*)w16499, "moon.js:65 field"},
{(const void*)w16572, "moon.js:127 function"},
{(const void*)w16603, "moon.js:150 ground"},
{(const void*)w16618, "moon.js:155 function"},
{(const void*)w16685, "moon.js:182 free"},
{(const void*)w16730, "moon.js:242 function"},
{(const void*)w16783, "meet.js:1 BACK"},
{(const void*)w16951, "scene.js:127 lineAt"},
{(const void*)w17008, "scene.js:199 flat"},
{(const void*)w17036, "scene.js:219 function"},
{(const void*)w17042, "scene.js:226 function"},
{(const void*)f17045, "scene.js:227 free4"}, {(const void*)w17045, "scene.js:227 free4"},
{(const void*)f17130, "scene.js:305 X_"},
{(const void*)w17142, "scene.js:322 wooded"},
{(const void*)w17250, "sky.js:12 paint"},
{(const void*)w17371, "out.js:43 function"},
{(const void*)f17382, "out.js:62 T6"},
{(const void*)w17390, "fleet.js:14 carries"},
{(const void*)f17518, "moonview.js:77 V5"},
{(const void*)w17549, "yard.js:31 on14"},
{(const void*)w17703, "view.js:77 function"},
{(const void*)w17754, "view.js:169 function"},
{(const void*)f18015, "scene.js:558 spin"},
{(const void*)w18236, "profile.js:18 function"},
{(const void*)w18259, "garage.js:39 function"},
{(const void*)w18332, "link.js:18 say"},
{(const void*)w18687, "surroundlife.js:100 function"},
{(const void*)w18749, "surroundlife.js:166 function"},
{(const void*)w18765, "surroundlife.js:183 function"},
{(const void*)w18857, "surround.js:68 function"},
{(const void*)w18889, "surround.js:102 function"},
{(const void*)w18894, "surround.js:107 function"},
{(const void*)w18972, "surround.js:181 sense"},
{(const void*)w19009, "surround.js:235 function"},
{(const void*)w19067, "station.js:67 takes"},
{(const void*)w19231, "announcer.js:70 function"},
{(const void*)w19258, "announcer.js:94 function"},
{(const void*)w19339, "stage.js:117 P15"},
{(const void*)w19399, "venue.js:54 wires"},
{(const void*)w19409, "venue.js:71 function"},
{(const void*)w19452, "venue.js:128 function"},
{(const void*)w19480, "venue.js:164 flat12"},
{(const void*)f19523, "board.js:72 q2"},
{(const void*)w19774, "tour.js:256 function"},
{(const void*)f19796, "tour.js:303 wide_"},
{(const void*)w19948, "track.js:19 k"},
{(const void*)w19970, "fed.js:24 step"},
{(const void*)w20234, "story.js:384 then"},
{(const void*)w20250, "story.js:418 set"},
{(const void*)w20319, "roadwords.js:33 ok"},
{(const void*)w20375, "career.js:191 plus"},
{(const void*)w20434, "career.js:300 function"},
{(const void*)w20460, "career.js:344 thirst2"},
{(const void*)w20503, "career.js:484 function"},
{(const void*)w20532, "career.js:494 text"},
{(const void*)w20538, "career.js:496 title"},
{(const void*)w20597, "career.js:555 function"},
{(const void*)w20620, "career.js:567 work"},
{(const void*)w20868, "career.js:1037 function"},
{(const void*)w21013, "shoprudy.js:59 lampOf2"},
{(const void*)w21075, "shopcar.js:40 function"},
{(const void*)w21108, "shopmarta.js:50 drawing"},
{(const void*)w21128, "shopway.js:28 function"},
{(const void*)w21146, "shopollie.js:1 host"},
{(const void*)w21343, "shophome.js:1 has"},
{(const void*)w21366, "shopdrive.js:1 state"},
{(const void*)w21377, "shopdrive.js:26 light4"},
{(const void*)w21423, "shophome.js:25 function"},
{(const void*)w21529, "shophome.js:138 at"},
{(const void*)w21541, "shophome.js:146 function"},
{(const void*)w21570, "shopshed.js:52 function"},
{(const void*)w21607, "shopshed.js:85 function"},
{(const void*)w21655, "shopshed.js:156 function"},
{(const void*)w21663, "shopshed.js:177 function"},
{(const void*)w21726, "shoplife.js:20 function"},
{(const void*)w21798, "shoplife.js:41 function"},
{(const void*)w21806, "shoplife.js:44 at"},
{(const void*)w21858, "shopvoice.js:40 function"},
{(const void*)w21977, "shop.js:69 X"},
{(const void*)w22019, "shop.js:112 function"},
{(const void*)w22129, "shopdeal.js:109 dataOf"},
{(const void*)w22159, "shopbig.js:67 play"},
{(const void*)w22228, "firstplaces.js:73 function"},
{(const void*)w22327, "firstevening.js:77 function"},
{(const void*)w22374, "firstevening.js:169 function"},
{(const void*)w22558, "weekcard.js:78 live"},
{(const void*)w22560, "weekcard.js:81 back"},
{(const void*)w22565, "weekcard.js:84 function"},
{(const void*)w22588, "weekcard.js:102 function"},
{(const void*)w22592, "weekcard.js:105 live"},
{(const void*)w22657, "weekcard.js:147 function"},
{(const void*)w22713, "weekcard.js:186 live"},
{(const void*)w22884, "storyart.js:114 back"},
{(const void*)w22895, "storyart.js:120 function"},
{(const void*)w22949, "storyart.js:142 over"},
{(const void*)w22990, "storyart.js:174 carlanear"},
{(const void*)w23427, "careerview.js:104 function"},
{(const void*)w23450, "careerview.js:141 frame"},
{(const void*)w23706, "main.js:242 function"},
{(const void*)w23746, "main.js:285 cycWipe"},
{(const void*)w23817, "main.js:336 nextMuch"},
{(const void*)w23855, "main.js:390 function"},
{(const void*)w23882, "main.js:409 talks"},
{(const void*)w23897, "main.js:419 function"},
{(const void*)w23940, "main.js:447 function"},
{(const void*)w23955, "main.js:460 function"},
{(const void*)w24028, "main.js:526 function"},
{(const void*)w24094, "main.js:563 function"},
{(const void*)w24226, "main.js:781 function"},
{(const void*)w24241, "main.js:829 function"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
