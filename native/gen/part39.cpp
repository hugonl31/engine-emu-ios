#include "game.hpp"
// function 19306
Value w169(const Call& c) { (void)c;     Value q2_9732 = c[0]; 
return element(q2_9732, 0.0);
}
// next 19416
Value f174() { Globals& G = *now_; 
Value q2_9778 = ({ const Value t2310 = G.queue_618; invoke(t2310, NM(224), SITE(1076), nullptr, uint32_t(0)); });
if (truthy(({ const Value t2313 = q2_9778; !truthy(t2313) ? t2313 : Value(!truthy(({ const Value t2311 = G.kept3_617; ({ const Value t2312[] = {get(q2_9778, NM(221), SITE(1077))}; invoke(t2311, NM(84), SITE(1078), t2312, uint32_t(1)); }); }))); }))) {
(void)({ const Value t2314 = q2_9778; ({ const Value t2315[] = {Value(true)}; invoke(t2314, NM(222), SITE(1079), t2315, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_618, SITE(1080)))) {
(void)({ const Value t2316[] = {G.next_7271, Value(60.0)}; call(global(NM(223), SITE(1081)), undefined, t2316, uint32_t(2)); });
} else {
(void)(G.busy_622 = false);
}
return undefined;
}
Value w174(const Call& c) { (void)c;  return Value(f174()); }
// crown3 24097
Value f309(Value q2_10814, Value lit8_10756, Value ctx_10721, double W9_10746, Value lv_10734, double fin2_10736, double u_10747, Value base11_10749, Value P15_10738, Value topL_10752, Value footL_10753, Value lum2_10742, Value fill_10741, Value d_10728) { 
for (Walk t4356(lit8_10756); t4356.next();) { Value l_10815 = t4356.now();
(void)({ double t4358 = (((W9_10746 * 0.5) + (equal(lv_10734, Value(2.0)) ? (1.1 + (0.3 * fin2_10736)) : 0.8)) / u_10747); Value t4359 = element(l_10815, 0.0); Value t4360 = element(l_10815, 1.0); Value t4361 = f307(l_10815, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_10721, topL_10752, footL_10753, lum2_10742, fill_10741, d_10728); f153(ctx_10721, q2_10814, t4358, t4359, t4360, t4361, ({ double t4357 = (num(base11_10749) * num(element(l_10815, 2.0))); (t4357 * (truthy(get(P15_10738, NM(415), SITE(2425))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// sides 37309
Value f368(Value i_11210, Value C7_11211, Value P15_11212, Value O2_11213) { Globals& G = *now_; 
Value q2_11214 = element(G.SIDES_971, i_11210);
if (!truthy(q2_11214)) {
return null;
}
double s2_11215 = (equal(get(C7_11211, NM(271), SITE(3470)), TX(9)) ? 1.0 : (-1.0)); Value near15_11216 = ({ const Value t5764[] = {P15_11212, O2_11213, Value(s2_11215), get(q2_11214, NM(450), SITE(3471))}; construct(G.Wall_950, t5764, uint32_t(4)); }); Value far8_11217 = ({ const Value t5766 = get(q2_11214, NM(57), SITE(3472)); !truthy(t5766) ? t5766 : ({ const Value t5765[] = {P15_11212, O2_11213, Value((-s2_11215)), (equal(get(q2_11214, NM(57), SITE(3475)), TX(472)) ? get(q2_11214, NM(450), SITE(3473)) : get(q2_11214, NM(57), SITE(3474)))}; construct(G.Wall_950, t5765, uint32_t(4)); }); });
return made(SHAPE(53), {near15_11216, far8_11217, Value(function(w373, "clip", 2, {q2_11214, near15_11216, Value(s2_11215), far8_11217}, 0)), Value(function(w374, "draw", 1, {near15_11216, far8_11217, q2_11214, P15_11212}, 0))});
}
// draw 37318
Value w374(const Call& c) { Globals& G = *now_; (void)c;   const Value near15_11216 = c.fn->held_()[0]; const Value far8_11217 = c.fn->held_()[1]; const Value q2_11214 = c.fn->held_()[2]; const Value P15_11212 = c.fn->held_()[3];  Value tall2_11231 = c[0]; 
(void)({ const Value t5793 = tall2_11231; set(near15_11216, NM(294), t5793, SITE(3488)); t5793; });
if (truthy(far8_11217)) {
(void)({ const Value t5794 = tall2_11231; set(far8_11217, NM(294), t5794, SITE(3489)); t5794; });
}
(void)({ Value t5796; t5796 = ({ const Value t5797 = q2_11214; const Value t5798 = get(t5797, NM(453), SITE(3490)); if (t5798.none()) goto L5795; ({ const Value t5799[] = {P15_11212, near15_11216, far8_11217}; call(t5798, t5797, t5799, uint32_t(3)); }); }); L5795: t5796; });
if (truthy(far8_11217)) {
(void)({ const Value t5800[] = {far8_11217, q2_11214, P15_11212, Value(true)}; call(G.wall_972, undefined, t5800, uint32_t(4)); });
}
(void)({ const Value t5801[] = {near15_11216, q2_11214, P15_11212, Value(false)}; call(G.wall_972, undefined, t5801, uint32_t(4)); });
return undefined;
}
// l 39748
Value f497(double u_12010, double v_12011, Value a2_12002, Value w_12004, Value b_12003, double e_12008, Value w1_12007, Value h4_12005) { 
return listed({listed({add(a2_12002, Value((num(w_12004) * u_12010))), b_12003}), listed({({ Value t6894 = add(a2_12002, Value(e_12008)); add(t6894, Value((num(w1_12007) * u_12010))); }), add(b_12003, h4_12005)}), listed({({ Value t6895 = add(a2_12002, Value(e_12008)); add(t6895, Value((num(w1_12007) * v_12011))); }), add(b_12003, h4_12005)}), listed({add(a2_12002, Value((num(w_12004) * v_12011))), b_12003})});
}
// at19 39761
Value f499(Value g_12019, double u_12020) { Globals& G = *now_; 
double j_12021 = ({ double t6902 = (num(lengthOf(g_12019, SITE(4300))) - 2.0); Jmin(t6902, double(i32((u_12020 * (num(lengthOf(g_12019, SITE(4301))) - 1.0))) | i32(0.0))); }); double v_12022 = ((u_12020 * (num(lengthOf(g_12019, SITE(4302))) - 1.0)) - j_12021);
return listed({({ const Value t6903[] = {element(element(g_12019, j_12021), 0.0), element(element(g_12019, (j_12021 + 1.0)), 0.0), Value(v_12022)}; call(G.mix3_265, undefined, t6903, uint32_t(3)); }), ({ const Value t6904[] = {element(element(g_12019, j_12021), 1.0), element(element(g_12019, (j_12021 + 1.0)), 1.0), Value(v_12022)}; call(G.mix3_265, undefined, t6904, uint32_t(3)); })});
}
// has10 40957
bool f549(double i_12560, Value N8_12545, Value land2_12551, Value i0_12544, Value dx_12547, Value world_12552) { 
return ((less(Value(i_12560), N8_12545, 0) && less(({ const Value t7961 = land2_12551; ({ const Value t7962[] = {Value((num(add(i0_12544, Value(i_12560))) * num(dx_12547)))}; invoke(t7961, NM(90), SITE(4989), t7962, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t7963 = world_12552; ({ const Value t7964[] = {Value((num(add(i0_12544, Value(i_12560))) * num(dx_12547))), Value(function(w550, "", 1, {}, 2))}; invoke(t7963, NM(267), SITE(4990), t7964, uint32_t(2)); }); }), Value(0.85), 1));
}
// function 48868
Value w713(const Call& c) { (void)c;   Box* x2_13737 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13749 = c[0]; 
return ({ const Value t10617 = ({ const Value t10614 = get(q2_13749, NM(137), SITE(6581)); !truthy(t10614) ? t10614 : Value(({ Value t10613 = x2_13737->v; less(t10613, Value((num(get(q2_13749, NM(7), SITE(6582))) - 90.0)), 1); })); }); !truthy(t10617) ? t10617 : Value(({ Value t10616 = x2_13737->v; less(t10616, add(({ Value t10615 = get(q2_13749, NM(7), SITE(6583)); add(t10615, get(q2_13749, NM(85), SITE(6584))); }), Value(90.0)), 0); })); });
}
// function 48892
Value w715(const Call& c) { (void)c;     Value q2_13756 = c[0]; 
return element(q2_13756, 0.0);
}
// function 48966
Value w732(const Call& c) { (void)c;   const Value x_13811 = c.fn->held_()[0];  Value q2_13813 = c[0]; 
return Value((std::fabs((num(q2_13813) - num(x_13811))) > 8000.0));
}
// pretzel 57367
Value w978(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_15329 = c.fn->held_()[0]; const Value c2_15326 = c.fn->held_()[1]; const Value x_15337 = c.fn->held_()[2]; const Value y_15338 = c.fn->held_()[3];   
(void)({ const Value t13933 = ({ const Value t13932[] = {TX(811)}; call(tint4_15329, undefined, t13932, uint32_t(1)); }); set(c2_15326, NM(289), t13933, SITE(9100)); t13933; });
(void)({ const double t13934 = 0.035; set(c2_15326, NM(290), Value(t13934), SITE(9101)); t13934; });
(void)({ const Value t13935 = c2_15326; invoke(t13935, NM(119), SITE(9102), nullptr, uint32_t(0)); });
(void)({ const Value t13936 = c2_15326; ({ const Value t13937[] = {add(x_15337, Value(0.03)), add(y_15338, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU16_1841)}; invoke(t13936, NM(275), SITE(9103), t13937, uint32_t(5)); }); });
(void)({ const Value t13938 = c2_15326; ({ const Value t13939[] = {Value((num(x_15337) - 0.02)), add(y_15338, Value(0.03))}; invoke(t13938, NM(326), SITE(9104), t13939, uint32_t(2)); }); });
(void)({ const Value t13940 = c2_15326; ({ const Value t13941[] = {add(x_15337, Value(0.08)), add(y_15338, Value(0.1))}; invoke(t13940, NM(276), SITE(9105), t13941, uint32_t(2)); }); });
(void)({ const Value t13942 = c2_15326; invoke(t13942, NM(291), SITE(9106), nullptr, uint32_t(0)); });
return undefined;
}
// loot 57462
Value w1004(const Call& c) { (void)c;   const Value disc2_15333 = c.fn->held_()[0]; const Value x_15337 = c.fn->held_()[1]; const Value y_15338 = c.fn->held_()[2]; const Value tint4_15329 = c.fn->held_()[3]; const Value line10_15330 = c.fn->held_()[4]; const Value c2_15326 = c.fn->held_()[5]; const Value w_15327 = c.fn->held_()[6];   
(void)({ const Value t14042[] = {add(x_15337, Value(0.04)), Value((num(y_15338) - 0.2)), Value(0.17), ({ const Value t14043[] = {TX(835)}; call(tint4_15329, undefined, t14043, uint32_t(1)); })}; call(disc2_15333, undefined, t14042, uint32_t(4)); });
(void)({ Value t14045 = listed({listed({add(x_15337, Value(0.02)), Value((num(y_15338) - 0.04))}), listed({add(x_15337, Value(0.06)), add(y_15338, Value(0.02))})}); f964(t14045, 0.05, ({ const Value t14044[] = {TX(835)}; call(tint4_15329, undefined, t14044, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
return undefined;
}
// cane 57481
Value w1009(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value line10_15330 = c.fn->held_()[3]; const Value c2_15326 = c.fn->held_()[4]; const Value w_15327 = c.fn->held_()[5];   
(void)({ Value t14061 = listed({listed({Value((num(x_15337) - 0.04)), add(y_15338, Value(0.03))}), listed({add(x_15337, Value(0.03)), add(y_15338, Value(0.04))}), listed({add(x_15337, Value(0.07)), Value(0.02)})}); f964(t14061, 0.028, ({ const Value t14060[] = {TX(840)}; call(tint4_15329, undefined, t14060, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
return undefined;
}
// guitar 57561
Value w1031(const Call& c) { (void)c;   const Value S44_15334 = c.fn->held_()[0]; const Value L5_15325 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value disc2_15333 = c.fn->held_()[3]; const Value o_15335 = c.fn->held_()[4]; const Value line10_15330 = c.fn->held_()[5]; const Value c2_15326 = c.fn->held_()[6]; const Value w_15327 = c.fn->held_()[7];   
Value a2_15389 = listed({add(element(S44_15334, 0.0), Value(0.02)), Value((num(element(S44_15334, 1.0)) - 0.42))}); Value b_15390 = L5_15325;
(void)({ Value t14151 = listed({a2_15389, listed({add(element(b_15390, 0.0), Value(0.16)), add(element(b_15390, 1.0), Value(0.08))})}); f964(t14151, 0.05, ({ const Value t14150[] = {TX(866)}; call(tint4_15329, undefined, t14150, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ const Value t14152[] = {add(element(a2_15389, 0.0), Value(0.02)), add(element(a2_15389, 1.0), Value(0.0)), Value(0.17), ({ const Value t14153[] = {({ const Value t14154 = get(o_15335, NM(512), SITE(9140)); truthy(t14154) ? t14154 : TX(867); })}; call(tint4_15329, undefined, t14153, uint32_t(1)); })}; call(disc2_15333, undefined, t14152, uint32_t(4)); });
(void)({ const Value t14155[] = {add(element(a2_15389, 0.0), Value(0.17)), add(element(a2_15389, 1.0), Value(0.06)), Value(0.125), ({ const Value t14156[] = {({ const Value t14157 = get(o_15335, NM(512), SITE(9141)); truthy(t14157) ? t14157 : TX(867); })}; call(tint4_15329, undefined, t14156, uint32_t(1)); })}; call(disc2_15333, undefined, t14155, uint32_t(4)); });
(void)({ const Value t14158[] = {add(element(a2_15389, 0.0), Value(0.11)), add(element(a2_15389, 1.0), Value(0.04)), Value(0.045), ({ const Value t14159[] = {TX(868)}; call(tint4_15329, undefined, t14159, uint32_t(1)); }), Value(false)}; call(disc2_15333, undefined, t14158, uint32_t(5)); });
return undefined;
}
// R6 57954
Value w1062(const Call& c) { (void)c;   const Value px0_15469 = c.fn->held_()[0]; const Value py0_15470 = c.fn->held_()[1]; const Value ct_15471 = c.fn->held_()[2]; const Value st6_15472 = c.fn->held_()[3]; const double drop4_15465 = num(c.fn->held_()[4]); const double bob_15463 = num(c.fn->held_()[5]);  Value X_15512 = c[0]; Value Y_15513 = c[1]; 
double u_15514 = (num(X_15512) - num(px0_15469)); double v_15515 = (num(Y_15513) - num(py0_15470));
return listed({Value(({ Value t14694 = add(px0_15469, Value((u_15514 * num(ct_15471)))); (num(t14694) - (v_15515 * num(st6_15472))); })), Value(((num(({ Value t14695 = add(py0_15470, Value((u_15514 * num(st6_15472)))); add(t14695, Value((v_15515 * num(ct_15471)))); })) - drop4_15465) + bob_15463))});
}
// function 61789
Value w1197(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16509 = c.fn->held_()[0]; const Value p_16514 = c.fn->held_()[1]; const Value T6_16504 = c.fn->held_()[2]; const Value css12_16511 = c.fn->held_()[3]; const Value I2_16526 = c.fn->held_()[4]; const Value n3_16516 = c.fn->held_()[5]; const Value r4_16524 = c.fn->held_()[6]; const Value heap5_16552 = c.fn->held_()[7]; const Value c2_16510 = c.fn->held_()[8]; const Value G22_16523 = c.fn->held_()[9];   
Value V5_16639 = ({ const Value t18713[] = {get(G.IN_2056, NM(1080), SITE(11831))}; call(box11_16509, undefined, t18713, uint32_t(1)); }); const Value t18714 = listOf(get(p_16514, NM(703), SITE(11832))); Value x_16640 = element(t18714, 0.0); Value e_16641 = element(t18714, 1.0); double w_16642 = (num(e_16641) - num(x_16640));
(void)({ const Value t18715 = V5_16639; ({ const Value t18716[] = {x_16640, Value(0.0), Value(w_16642), Value(1.32), f1180(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516)}; invoke(t18715, NM(120), SITE(11833), t18716, uint32_t(5)); }); });
(void)f1193(V5_16639, add(x_16640, Value(0.03)), 0.1, (w_16642 - 0.06), 1.18, 3.0, Value(90.0), undefined, r4_16524, heap5_16552);
(void)f1190(MISSING, heap5_16552, c2_16510, G22_16523, css12_16511, I2_16526, T6_16504, n3_16516);
(void)({ const Value t18717 = V5_16639; ({ const Value t18718[] = {({ const Value t18719 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t18720[] = {Value(function(w1198, "", 1, {x_16640, Value(w_16642)}, 2))}; invoke(t18719, NM(16), SITE(11834), t18720, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t18717, NM(210), SITE(11835), t18718, uint32_t(3)); }); });
(void)({ const Value t18721 = V5_16639; ({ const Value t18722[] = {Value((num(x_16640) - 0.04)), Value(1.32), Value((w_16642 + 0.08)), Value(0.06), f1180(get(T6_16504, NM(1079), SITE(11836)), undefined, css12_16511, I2_16526, T6_16504, n3_16516), Value(false)}; invoke(t18721, NM(120), SITE(11837), t18722, uint32_t(6)); }); });
return undefined;
}
// function 62515
Value w1235(const Call& c) { (void)c;   const Value f3_16879 = c.fn->held_()[0]; const Value dz_16880 = c.fn->held_()[1]; const Value PX_16877 = c.fn->held_()[2]; const Value i_16870 = c.fn->held_()[3]; const Value PY_16878 = c.fn->held_()[4]; const Value K2_16869 = c.fn->held_()[5]; const Value c2_16873 = c.fn->held_()[6]; const Value css12_16875 = c.fn->held_()[7]; const Value ink2_16871 = c.fn->held_()[8]; const Value mixc18_16876 = c.fn->held_()[9]; const Value line10_16881 = c.fn->held_()[10]; const Value level2_16872 = c.fn->held_()[11]; const Value world_16874 = c.fn->held_()[12];  Value z_16884 = c[0]; 
double m3_16885 = (num(f3_16879) / num(add(z_16884, dz_16880)));
return made(SHAPE(173), {Value(m3_16885), z_16884, Value(function(w1236, "X", 1, {PX_16877, i_16870, z_16884}, 2)), Value(function(w1237, "Y", 1, {PY_16878, i_16870, z_16884, Value(m3_16885), level2_16872, world_16874}, 2)), Value(function(w1238, "see", 2, {PX_16877, i_16870, z_16884, K2_16869}, 2)), Value(function(w1239, "rect", 5, {c2_16873, Value(m3_16885), css12_16875, ink2_16871}, 0)), Value(function(w1240, "poly", 2, {c2_16873, css12_16875, ink2_16871}, 0)), Value(function(w1242, "lines", 1, {c2_16873, css12_16875, mixc18_16876, line10_16881}, 0)), Value(function(w1244, "disc", 4, {c2_16873, Value(m3_16885), css12_16875}, 0)), Value(function(w1245, "text", 5, {K2_16869, Value(m3_16885), c2_16873}, 0))});
}
// restCard 63391
Value f1303(Value K2_17180, Value i_17181, Value level2_17182) { Globals& G = *now_; 
const Value t19805 = K2_17180; needObject(t19805); Value c2_17183 = get(t19805, NM(186), SITE(12591)); Value world_17184 = get(t19805, NM(500), SITE(12592)); Value css12_17185 = get(t19805, NM(555), SITE(12593)); Value mixc18_17186 = get(t19805, NM(556), SITE(12594)); Value L5_17187 = get(t19805, NM(207), SITE(12595)); Value line10_17188 = get(t19805, NM(49), SITE(12596)); Value ink2_17189 = ({ const Value t19806[] = {({ const Value t19807[] = {line10_17188, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17186, undefined, t19807, uint32_t(3)); }), Value(0.9)}; call(css12_17185, undefined, t19806, uint32_t(2)); }); Value look7_17190 = ({ Obj* t19808 = object(3); copyInto(t19808, ({ const Value t19809[] = {world_17184, i_17181}; call(G.lookOf3_2116, undefined, t19809, uint32_t(2)); })); t19808->put(NM(561), get(K2_17180, NM(613), SITE(12597))); t19808->put(NM(1102), ({ const Value t19810[] = {get(L5_17187, NM(104), SITE(12598)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t19811 = (0.2 + (0.16 * num(get(L5_17187, NM(606), SITE(12599))))); (t19811 + (0.64 * num(get(L5_17187, NM(576), SITE(12600))))); }))}; call(mixc18_17186, undefined, t19810, uint32_t(3)); })); Value{t19808}; }); Value n3_17191 = get(L5_17187, NM(65), SITE(12601));
(void)({ const Value t19812 = c2_17183; invoke(t19812, NM(35), SITE(12602), nullptr, uint32_t(0)); });
(void)({ const Value t19814 = ({ const Value t19813 = get(look7_17190, NM(713), SITE(12603)); truthy(t19813) ? t19813 : G.house_7480; }); ({ const Value t19815[] = {K2_17180, ({ const Value t19816 = f1233(K2_17180, i_17181, ink2_17189, level2_17182); ({ const Value t19817[] = {get(G.WC_2107, NM(493), SITE(12604))}; call(t19816, undefined, t19817, uint32_t(1)); }); }), look7_17190, ({ const Value t19818[] = {K2_17180}; call(G.paintOf2_2118, undefined, t19818, uint32_t(1)); }), Value(function(w1304, "", 0, {css12_17185, n3_17191}, 2)), i_17181, G.WC_2107}; call(t19814, undefined, t19815, uint32_t(7)); }); });
(void)({ const Value t19819 = c2_17183; invoke(t19819, NM(40), SITE(12605), nullptr, uint32_t(0)); });
return undefined;
}
// function 64485
Value w1437(const Call& c) { (void)c;     Value a2_17567 = c[0]; 
return ({ const Value t21746 = a2_17567; ({ const Value t21747[] = {Value(1.0), made(SHAPE(270), {Value(0.8)})}; invoke(t21746, NM(143), SITE(13792), t21747, uint32_t(2)); }); });
}
// function 64628
static Sleeper g1464(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17623 = c[0]; 
Value o_17624 = ({ const Value t22049 = S44_17623; ({ const Value t22050[] = {({ Obj* t22051 = object(3); copyInto(t22051, ({ const Value t22052 = S44_17623; ({ const Value t22053[] = {TX(53)}; invoke(t22052, NM(425), SITE(14011), t22053, uint32_t(1)); }); })); t22051->put(NM(297), Value(6.0)); t22051->put(NM(469), TX(510)); Value{t22051}; }), TX(13)}; invoke(t22049, NM(1129), SITE(14012), t22050, uint32_t(2)); }); });
(void)({ const Value t22054 = TX(1389); set(o_17624, NM(84), t22054, SITE(14013)); t22054; });
Value l_17625 = Value(array());
{ double i_17626 = 0.0;
for (; (i_17626 < 9.0); (i_17626 = (i_17626 + 1.0))) {
(void)({ const Value t22056 = l_17625; ({ const Value t22057[] = {({ const Value t22058 = S44_17623; ({ const Value t22059[] = {TX(1484), null, made(SHAPE(297), {({ Value t22060 = add(get(o_17624, NM(7), SITE(14014)), Value(1.0)); add(t22060, Value((i_17626 * 0.42))); }), ({ double t22063 = (num(get(S44_17623, NM(493), SITE(14015))) - 0.1); add(Value(t22063), ({ const Value t22061 = S44_17623; ({ const Value t22062[] = {Value((-0.2)), Value(0.2)}; invoke(t22061, NM(126), SITE(14016), t22062, uint32_t(2)); }); })); }), TX(519), ({ const Value t22064 = S44_17623; ({ const Value t22065[] = {Value(0.9), Value(1.1)}; invoke(t22064, NM(126), SITE(14017), t22065, uint32_t(2)); }); })})}; invoke(t22058, NM(1130), SITE(14018), t22059, uint32_t(3)); }); })}; invoke(t22056, NM(2), SITE(14019), t22057, uint32_t(1)); }); });
} }
(void)({ const Value t22066 = S44_17623; ({ const Value t22067[] = {TX(1485), Value((-18.0)), element(l_17625, 5.0)}; invoke(t22066, NM(1113), SITE(14020), t22067, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22068 = S44_17623; ({ Arr* t22069 = array(2); t22069->push(({ const Value t22070 = o_17624; ({ const Value t22071[] = {Value((num(get(S44_17623, NM(7), SITE(14021))) - 3.0)), get(S44_17623, NM(493), SITE(14022)), made(SHAPE(270), {Value(0.8)})}; invoke(t22070, NM(1127), SITE(14023), t22071, uint32_t(3)); }); })); spread(t22069, ({ const Value t22072 = l_17625; ({ const Value t22073[] = {Value(function(w1465, "", 2, {S44_17623}, 2))}; invoke(t22072, NM(16), SITE(14024), t22073, uint32_t(1)); }); })); const Value t22069r = invoke(t22068, NM(292), SITE(14025), t22069->a, uint32_t(t22069->n)); keep(t22069); t22069r; }); })});
(void)(co_await Each{({ const Value t22074 = S44_17623; ({ Arr* t22075 = array(2); t22075->push(({ const Value t22076 = o_17624; ({ const Value t22077[] = {TX(1183), Value(5.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t22076, NM(1131), SITE(14026), t22077, uint32_t(3)); }); })); spread(t22075, ({ const Value t22078 = l_17625; ({ const Value t22079[] = {Value(function(w1466, "", 1, {S44_17623}, 2))}; invoke(t22078, NM(16), SITE(14027), t22079, uint32_t(1)); }); })); const Value t22075r = invoke(t22074, NM(292), SITE(14028), t22075->a, uint32_t(t22075->n)); keep(t22075); t22075r; }); })});
(void)(co_await Each{({ const Value t22080 = S44_17623; ({ Arr* t22081 = array(2); spread(t22081, ({ const Value t22082 = l_17625; ({ const Value t22083[] = {Value(function(w1468, "", 1, {S44_17623}, 2))}; invoke(t22082, NM(16), SITE(14029), t22083, uint32_t(1)); }); })); t22081->push(({ const Value t22084 = o_17624; ({ const Value t22085[] = {Value(1.0), made(SHAPE(270), {Value(0.9)})}; invoke(t22084, NM(143), SITE(14030), t22085, uint32_t(2)); }); })); const Value t22081r = invoke(t22080, NM(292), SITE(14031), t22081->a, uint32_t(t22081->n)); keep(t22081); t22081r; }); })});
co_return undefined;
}
Value w1464(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1464(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64766
static Sleeper g1492(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_17677 = c.fn->held_()[0]; const Value v_17674 = c.fn->held_()[1]; Box* i_17676 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S44_17673 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22391 = a2_17677; ({ const Value t22392[] = {Value(({ double t22393 = (num(get(v_17674, NM(7), SITE(14244))) - 2.6); (t22393 + (num(i_17676->v) * 1.05)); })), Value((num(get(v_17674, NM(271), SITE(14245))) - 0.1))}; invoke(t22391, NM(1127), SITE(14246), t22392, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22394 = a2_17677; ({ const Value t22395[] = {({ const Value t22396 = S44_17673; ({ const Value t22397[] = {TX(1178), TX(1507), TX(498), TX(497)}; invoke(t22396, NM(1128), SITE(14247), t22397, uint32_t(4)); }); }), ({ const Value t22398 = S44_17673; ({ const Value t22399[] = {Value(6.0), Value(10.0)}; invoke(t22398, NM(126), SITE(14248), t22399, uint32_t(2)); }); }), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t22394, NM(1131), SITE(14249), t22395, uint32_t(3)); }); })});
if ((Jmod(num(i_17676->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t22400 = a2_17677; ({ const Value t22401[] = {({ const Value t22402 = S44_17673; ({ const Value t22403[] = {Value(6.0), Value(10.0)}; invoke(t22402, NM(126), SITE(14250), t22403, uint32_t(2)); }); })}; invoke(t22400, NM(636), SITE(14251), t22401, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t22404[] = {S44_17673, a2_17677, ({ const Value t22405 = S44_17673; ({ const Value t22406[] = {Value(4.0), Value(9.0)}; invoke(t22405, NM(126), SITE(14252), t22406, uint32_t(2)); }); })}; call(G.idle_7505, undefined, t22404, uint32_t(3)); })});
co_return undefined;
}
Value w1492(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1492(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65059
static Sleeper g1537(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17775 = c[0]; 
const Value t23056 = listOf(({ const Value t23055[] = {S44_17775, Value(function(w1538, "", 2, {}, 2)), Value(2.0)}; call(G.group3_2136, undefined, t23055, uint32_t(3)); })); Value w_17776 = element(t23056, 0.0); Value m3_17777 = element(t23056, 1.0);
(void)(co_await Each{({ const Value t23057 = S44_17775; ({ const Value t23058[] = {({ const Value t23059 = w_17776; ({ const Value t23060[] = {add(get(S44_17775, NM(7), SITE(14642)), Value(0.5)), get(S44_17775, NM(493), SITE(14643))}; invoke(t23059, NM(1127), SITE(14644), t23060, uint32_t(2)); }); }), ({ const Value t23061 = m3_17777; ({ const Value t23062[] = {Value((num(get(S44_17775, NM(7), SITE(14645))) - 0.5)), get(S44_17775, NM(493), SITE(14646))}; invoke(t23061, NM(1127), SITE(14647), t23062, uint32_t(2)); }); })}; invoke(t23057, NM(292), SITE(14648), t23058, uint32_t(2)); }); })});
(void)({ const double t23063 = (-1.0); set(w_17776, NM(370), Value(t23063), SITE(14649)); t23063; });
(void)({ const double t23064 = 1.0; set(m3_17777, NM(370), Value(t23064), SITE(14650)); t23064; });
(void)(co_await Each{({ const Value t23065 = m3_17777; ({ const Value t23066[] = {TX(1442), Value(2.0)}; invoke(t23065, NM(1131), SITE(14651), t23066, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23067 = S44_17775; ({ const Value t23068[] = {({ const Value t23069 = m3_17777; ({ const Value t23070[] = {TX(1568), Value(5.0), made(SHAPE(181), {TX(1496)})}; invoke(t23069, NM(1131), SITE(14652), t23070, uint32_t(3)); }); }), ({ const Value t23071 = w_17776; ({ const Value t23072[] = {TX(1382), Value(5.0)}; invoke(t23071, NM(1131), SITE(14653), t23072, uint32_t(2)); }); })}; invoke(t23067, NM(292), SITE(14654), t23068, uint32_t(2)); }); })});
if (truthy(({ const Value t23073 = S44_17775; ({ const Value t23074[] = {Value(0.8)}; invoke(t23073, NM(124), SITE(14655), t23074, uint32_t(1)); }); }))) {
{
(void)({ const Value t23075 = S44_17775; ({ const Value t23076[] = {TX(1236), Value((-16.0)), w_17776}; invoke(t23075, NM(1113), SITE(14656), t23076, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23077 = S44_17775; ({ const Value t23078[] = {({ const Value t23079 = m3_17777; ({ const Value t23080[] = {TX(1236), Value(2.0)}; invoke(t23079, NM(1131), SITE(14657), t23080, uint32_t(2)); }); }), ({ const Value t23081 = w_17776; ({ const Value t23082[] = {TX(1404), Value(2.0)}; invoke(t23081, NM(1131), SITE(14658), t23082, uint32_t(2)); }); })}; invoke(t23077, NM(292), SITE(14659), t23078, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23083 = w_17776; ({ const Value t23084[] = {Value((num(get(S44_17775, NM(7), SITE(14660))) - 0.1)), get(S44_17775, NM(493), SITE(14661)), made(SHAPE(281), {Value(true)})}; invoke(t23083, NM(1127), SITE(14662), t23084, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23085 = S44_17775; ({ const Value t23086[] = {({ const Value t23087 = m3_17777; ({ const Value t23088[] = {TX(1569), Value(4.0)}; invoke(t23087, NM(1131), SITE(14663), t23088, uint32_t(2)); }); }), ({ const Value t23089 = w_17776; ({ const Value t23090[] = {TX(1569), Value(4.0)}; invoke(t23089, NM(1131), SITE(14664), t23090, uint32_t(2)); }); })}; invoke(t23085, NM(292), SITE(14665), t23086, uint32_t(2)); }); })});
(void)({ const Value t23091 = S44_17775; ({ const Value t23092[] = {TX(1419), Value((-18.0)), m3_17777}; invoke(t23091, NM(1113), SITE(14666), t23092, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23093 = S44_17775; ({ const Value t23094[] = {({ const Value t23095 = w_17776; ({ const Value t23096[] = {Value(1.0)}; invoke(t23095, NM(143), SITE(14667), t23096, uint32_t(1)); }); }), ({ const Value t23097 = m3_17777; ({ const Value t23098[] = {Value(1.0)}; invoke(t23097, NM(143), SITE(14668), t23098, uint32_t(1)); }); })}; invoke(t23093, NM(292), SITE(14669), t23094, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t23099 = w_17776; ({ const Value t23100[] = {TX(1237), Value(2.4)}; invoke(t23099, NM(1131), SITE(14670), t23100, uint32_t(2)); }); })});
(void)({ const Value t23101 = S44_17775; ({ const Value t23102[] = {({ const Value t23103 = w_17776; ({ const Value t23104[] = {Value(1.0), made(SHAPE(270), {Value(1.9)})}; invoke(t23103, NM(143), SITE(14671), t23104, uint32_t(2)); }); })}; invoke(t23101, NM(453), SITE(14672), t23102, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23105 = m3_17777; ({ const Value t23106[] = {TX(1568), Value(3.0)}; invoke(t23105, NM(1131), SITE(14673), t23106, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23107 = m3_17777; ({ const Value t23108[] = {TX(1320), Value(0.1)}; invoke(t23107, NM(1131), SITE(14674), t23108, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23109 = m3_17777; ({ const Value t23110[] = {TX(1570), Value(4.0)}; invoke(t23109, NM(1131), SITE(14675), t23110, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23111 = m3_17777; ({ const Value t23112[] = {TX(1133), Value(2.0)}; invoke(t23111, NM(1131), SITE(14676), t23112, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23113 = m3_17777; ({ const Value t23114[] = {Value(12.0)}; invoke(t23113, NM(636), SITE(14677), t23114, uint32_t(1)); }); })});
(void)({ const Value t23115 = TX(1140); set(m3_17777, NM(84), t23115, SITE(14678)); t23115; });
(void)(co_await Each{({ const Value t23116 = m3_17777; ({ const Value t23117[] = {TX(1121), Value(6.0), made(SHAPE(181), {TX(1140)})}; invoke(t23116, NM(1131), SITE(14679), t23117, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23118 = m3_17777; ({ const Value t23119[] = {Value((-1.0))}; invoke(t23118, NM(143), SITE(14680), t23119, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1537(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1537(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65101
Value w1546(const Call& c) { (void)c;     Value b_17790 = c[0]; 
return ({ const Value t23178 = b_17790; ({ const Value t23179[] = {Value(1.0)}; invoke(t23178, NM(143), SITE(14718), t23179, uint32_t(1)); }); });
}
// function 65260
static Sleeper g1559(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17834 = c[0]; 
Value v_17835 = (co_await Each{({ const Value t23530 = S44_17834; ({ const Value t23531[] = {made(SHAPE(318), {TX(1561)})}; invoke(t23530, NM(1137), SITE(14959), t23531, uint32_t(1)); }); })});
if (!truthy(v_17835)) {
co_return undefined;
}
Value a2_17836 = ({ const Value t23532 = v_17835; ({ const Value t23533[] = {TX(1131)}; invoke(t23532, NM(143), SITE(14960), t23533, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23534 = a2_17836; ({ const Value t23535[] = {({ const Value t23536 = S44_17834; ({ const Value t23537[] = {Value(8.0), Value(14.0)}; invoke(t23536, NM(126), SITE(14961), t23537, uint32_t(2)); }); })}; invoke(t23534, NM(636), SITE(14962), t23535, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23538 = a2_17836; ({ const Value t23539[] = {add(get(v_17835, NM(7), SITE(14963)), Value(0.3)), get(v_17835, NM(271), SITE(14964))}; invoke(t23538, NM(1127), SITE(14965), t23539, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23540 = a2_17836; ({ const Value t23541[] = {TX(1383), Value(2.0)}; invoke(t23540, NM(1131), SITE(14966), t23541, uint32_t(2)); }); })});
(void)({ const Value t23542 = S44_17834; ({ const Value t23543[] = {TX(1438), Value((-18.0)), a2_17836}; invoke(t23542, NM(1113), SITE(14967), t23543, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23544 = a2_17836; ({ const Value t23545[] = {TX(1442), Value(2.0)}; invoke(t23544, NM(1131), SITE(14968), t23545, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23546 = a2_17836; ({ const Value t23547[] = {TX(1382), Value(2.0)}; invoke(t23546, NM(1131), SITE(14969), t23547, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23548 = a2_17836; ({ const Value t23549[] = {TX(117), Value(3.0)}; invoke(t23548, NM(1131), SITE(14970), t23549, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23550 = a2_17836; ({ const Value t23551[] = {TX(1183), Value(8.0), made(SHAPE(181), {TX(498)})}; invoke(t23550, NM(1131), SITE(14971), t23551, uint32_t(3)); }); })});
Value b_17837 = ({ const Value t23552 = S44_17834; ({ const Value t23553[] = {TX(1441), ({ const Value t23554 = S44_17834; ({ const Value t23555[] = {TX(13), TX(9)}; invoke(t23554, NM(1128), SITE(14972), t23555, uint32_t(2)); }); })}; invoke(t23552, NM(1129), SITE(14973), t23553, uint32_t(2)); }); });
(void)({ const Value t23556 = TX(1579); set(b_17837, NM(84), t23556, SITE(14974)); t23556; });
(void)(co_await Each{({ const Value t23557 = b_17837; ({ const Value t23558[] = {add(get(v_17835, NM(7), SITE(14975)), Value(1.2)), get(v_17835, NM(271), SITE(14976))}; invoke(t23557, NM(1127), SITE(14977), t23558, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23559 = S44_17834; ({ const Value t23560[] = {({ const Value t23561 = b_17837; ({ const Value t23562[] = {TX(117), Value(7.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t23561, NM(1131), SITE(14978), t23562, uint32_t(3)); }); }), ({ const Value t23563 = a2_17836; ({ const Value t23564[] = {TX(278), Value(7.0)}; invoke(t23563, NM(1131), SITE(14979), t23564, uint32_t(2)); }); })}; invoke(t23559, NM(292), SITE(14980), t23560, uint32_t(2)); }); })});
(void)({ const Value t23565 = S44_17834; ({ const Value t23566[] = {TX(1580), Value((-14.0)), v_17835}; invoke(t23565, NM(1113), SITE(14981), t23566, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23567 = S44_17834; ({ const Value t23568[] = {({ const Value t23569 = a2_17836; ({ const Value t23570[] = {TX(1236), Value(2.0)}; invoke(t23569, NM(1131), SITE(14982), t23570, uint32_t(2)); }); }), ({ const Value t23571 = b_17837; ({ const Value t23572[] = {TX(1261), Value(2.0)}; invoke(t23571, NM(1131), SITE(14983), t23572, uint32_t(2)); }); })}; invoke(t23567, NM(292), SITE(14984), t23568, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23573 = S44_17834; ({ const Value t23574[] = {({ const Value t23575 = a2_17836; ({ const Value t23576[] = {TX(1564), Value(1.6)}; invoke(t23575, NM(1131), SITE(14985), t23576, uint32_t(2)); }); }), ({ const Value t23577 = b_17837; ({ const Value t23578[] = {TX(1564), Value(1.6)}; invoke(t23577, NM(1131), SITE(14986), t23578, uint32_t(2)); }); })}; invoke(t23573, NM(292), SITE(14987), t23574, uint32_t(2)); }); })});
(void)({ const Value t23579 = S44_17834; ({ const Value t23580[] = {({ const Value t23581 = b_17837; invoke(t23581, NM(143), SITE(14988), nullptr, uint32_t(0)); })}; invoke(t23579, NM(453), SITE(14989), t23580, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23582 = v_17835; ({ const Value t23583[] = {a2_17836}; invoke(t23582, NM(1138), SITE(14990), t23583, uint32_t(1)); }); })});
(void)({ const Value t23584 = v_17835; invoke(t23584, NM(1139), SITE(14991), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23585 = S44_17834; ({ const Value t23586[] = {Value(1.4)}; invoke(t23585, NM(1069), SITE(14992), t23586, uint32_t(1)); }); })});
(void)({ const Value t23587 = v_17835; invoke(t23587, NM(1140), SITE(14993), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1559(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1559(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66037
Value w1642(const Call& c) { (void)c;   const Value S44_18013 = c.fn->held_()[0];  Value a2_18018 = c[0]; Value i_18019 = c[1]; 
return ({ const Value t25185 = a2_18018; ({ const Value t25186[] = {add(add(get(S44_18013, NM(7), SITE(16149)), Value(2.0)), i_18019), get(S44_18013, NM(493), SITE(16150))}; invoke(t25185, NM(1127), SITE(16151), t25186, uint32_t(2)); }); });
}
// function 66349
Value w1678(const Call& c) { (void)c;   const Value S44_18100 = c.fn->held_()[0]; const Value k_18103 = c.fn->held_()[1]; const Value T6_18102 = c.fn->held_()[2];  Value q2_18106 = c[0]; Value i_18107 = c[1]; 
return ({ const Value t25684 = S44_18100; ({ const Value t25685[] = {({ const Value t25686 = Value(function(w1679, "", 0, {k_18103, q2_18106, i_18107, S44_18100, T6_18102}, 0)); call(t25686, undefined, nullptr, uint32_t(0)); })}; invoke(t25684, NM(453), SITE(16447), t25685, uint32_t(1)); }); });
}
// beside3 69302
Value f1905(Value L5_18819, Value a2_18820, Value x_18821, Value z_18822, Value sit2_18823) { Globals& G = *now_; if (missing(sit2_18823)) sit2_18823 = Value(false); 
const Value t29686 = listOf(({ const Value t29685 = f1891(a2_18820); truthy(t29685) ? t29685 : listed({Value(0.2), Value(0.15)}); })); Value w_18824 = element(t29686, 0.0); Value d_18825 = element(t29686, 1.0);
Value first4_18827 = f1906(x_18821, z_18822, L5_18819, a2_18820, sit2_18823, w_18824, d_18825);
if (!truthy(first4_18827)) {
return listed({x_18821, z_18822});
}
if ((equal(get(first4_18827, NM(91), SITE(19067)), TX(1779)) && !truthy(get(a2_18820, NM(1152), SITE(19068))))) {
return listed({x_18821, z_18822});
}
Value P15_18828 = get(L5_18819, NM(1136), SITE(19069)); double top3_18829 = (equal(get(P15_18828, NM(83), SITE(19070)), TX(55)) ? 27.8 : 24.2); double away3_18830 = ({ const double t29687 = Jsign((num(get(a2_18820, NM(7), SITE(19071))) - num(x_18821))); truthy(t29687) ? t29687 : 1.0; });
if (equal(get(first4_18827, NM(91), SITE(19072)), TX(1107))) {
return f1905(L5_18819, a2_18820, x_18821, Value(24.45), sit2_18823);
}
for (Walk t29688(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t29688.next();) { Value r4_18834 = t29688.now();
for (Walk t29689(listed({listed({Value(away3_18830), Value(0.0)}), listed({Value((-away3_18830)), Value(0.0)}), listed({Value((away3_18830 * 0.7)), Value((-0.45))}), listed({Value(((-away3_18830) * 0.7)), Value((-0.45))}), listed({Value((away3_18830 * 0.7)), Value(0.4)}), listed({Value(((-away3_18830) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t29689.next();) { const Value t29690 = listOf(t29689.now()); Value u_18835 = element(t29690, 0.0); Value v_18836 = element(t29690, 1.0);
{
Value X_18837 = add(x_18821, Value((num(u_18835) * num(r4_18834)))); Value Z7_18838 = add(z_18822, Value((num(v_18836) * num(r4_18834))));
if ((less(Z7_18838, ({ const Value t29691[] = {Value(top3_18829), z_18822}; call(G.max8_2172, undefined, t29691, uint32_t(2)); }), 1) || less(Z7_18838, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1906(X_18837, Z7_18838, L5_18819, a2_18820, sit2_18823, w_18824, d_18825)) && !truthy(({ const Value t29692 = L5_18819; ({ const Value t29693[] = {X_18837, Z7_18838, X_18837, add(Z7_18838, Value(9.0))}; invoke(t29692, NM(1147), SITE(19073), t29693, uint32_t(4)); }); }))) && !truthy(({ const Value t29694 = L5_18819; ({ const Value t29695[] = {X_18837, Z7_18838}; invoke(t29694, NM(1188), SITE(19074), t29695, uint32_t(2)); }); }))) && !truthy(({ const Value t29696[] = {L5_18819, X_18837, Z7_18838}; call(G.ours_2185, undefined, t29696, uint32_t(3)); })))) {
return listed({X_18837, Z7_18838});
}
}
}
}
return listed({x_18821, z_18822});
}
// function 71779
Value w1926(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_18986 = c.fn->held_()[0]; const double ph_18997 = num(c.fn->held_()[1]); const double S44_18996 = num(c.fn->held_()[2]); const Value k_18987 = c.fn->held_()[3]; const Value duty_18998 = c.fn->held_()[4]; const bool moving_18993 = truthy(c.fn->held_()[5]); const Value run9_18994 = c.fn->held_()[6]; const Value legs_19002 = c.fn->held_()[7]; const Value gait_18995 = c.fn->held_()[8]; const Value lift6_19000 = c.fn->held_()[9];  const Value t30175 = listOf(c[0]); Value X_19014 = element(t30175, 0.0); Value H7_19015 = element(t30175, 1.0); Value T6_19016 = element(t30175, 2.0); Value t_19017 = element(t30175, 3.0); Value i_19018 = c[1]; 
if (truthy(get(q2_18986, NM(1204), SITE(19538)))) {
{
double u2_19025 = (ph_18997 + (truthy(i_19018) ? 0.5 : 0.0)); double A4_19026 = (((S44_18996 / num(k_18987)) * num(duty_18998)) / 2.0); const Value t30177 = listOf((moving_18993 ? ({ const Value t30176[] = {Value(u2_19025), duty_18998, Value(A4_19026), Value((num(H7_19015) * (truthy(run9_18994) ? 0.42 : 0.2)))}; call(G.foot2_2232, undefined, t30176, uint32_t(4)); }) : listed({Value((truthy(i_19018) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_19027 = element(t30177, 0.0); Value up7_19028 = element(t30177, 1.0); double kx2_19029 = ({ Value t30178 = add(X_19014, Value((num(fx3_19027) * 0.35))); (num(t30178) - (num(H7_19015) * (0.1 + (less(up7_19028, Value(0.0), 1) ? ((0.55 * num(up7_19028)) / num(H7_19015)) : 0.0)))); }); double ky2_19030 = ({ Value t30180 = add(up7_19028, Value((num(H7_19015) * 0.34))); Jmax(num(t30180), ({ double t30179 = (num(H7_19015) * 0.5); (t30179 + (num(up7_19028) * 0.35)); })); });
(void)({ const Value t30181 = legs_19002; ({ const Value t30182[] = {listed({i_19018, listed({listed({Value((num(X_19014) - 0.02)), add(H7_19015, Value(0.04)), T6_19016}), listed({({ Value t30183 = add(X_19014, Value(((kx2_19029 - num(X_19014)) * 0.45))); add(t30183, Value((num(H7_19015) * 0.07))); }), Value((num(add(H7_19015, Value(ky2_19030))) / 2.0)), Value((num(T6_19016) * 0.6))}), listed({Value(kx2_19029), Value(ky2_19030), Value((num(t_19017) * 1.25))}), listed({add(X_19014, fx3_19027), add(up7_19028, Value(0.03)), t_19017}), listed({({ Value t30184 = add(X_19014, fx3_19027); add(t30184, Value((truthy(get(q2_18986, NM(34), SITE(19539))) ? 0.16 : 0.07))); }), add(up7_19028, Value(0.012)), Value((num(t_19017) * 0.5))})})})}; invoke(t30181, NM(2), SITE(19540), t30182, uint32_t(1)); }); });
return undefined;
}
}
Value u_19019 = add(Value(ph_18997), element(element(G.STEP5_2225, gait_18995), i_19018)); bool hind_19020 = less(i_19018, Value(2.0), 0); double A3_19021 = ({ double t30185 = (((S44_18996 / num(k_18987)) * num(duty_18998)) / 2.0); Jmin(t30185, (num(H7_19015) * (truthy(run9_18994) ? 0.62 : 0.42))); }); const Value t30189 = listOf(((moving_18993 && less(lift6_19000, Value(0.02), 0)) ? ({ const Value t30186[] = {u_19019, duty_18998, Value(A3_19021), Value((num(H7_19015) * (truthy(run9_18994) ? 0.34 : (truthy(get(q2_18986, NM(1205), SITE(19541))) ? 0.1 : 0.16))))}; call(G.foot2_2232, undefined, t30186, uint32_t(4)); }) : listed({Value((hind_19020 ? ({ double t30187 = ((-0.05) * num(H7_19015)); (t30187 - (num(lift6_19000) * 0.1)); }) : ({ double t30188 = (0.03 * num(H7_19015)); (t30188 + (num(lift6_19000) * 0.06)); }))), Value(0.0)}))); Value fx2_19022 = element(t30189, 0.0); Value up6_19023 = element(t30189, 1.0); double b_19024 = (num(up6_19023) / num(H7_19015));
if (truthy(get(q2_18986, NM(1205), SITE(19542)))) {
{
(void)({ const Value t30190 = legs_19002; ({ const Value t30191[] = {listed({i_19018, listed({listed({X_19014, H7_19015, T6_19016}), listed({({ Value t30193 = ({ Value t30192 = add(X_19014, Value((num(fx2_19022) * 0.5))); add(t30192, Value(((hind_19020 ? 0.03 : (-0.02)) * num(H7_19015)))); }); add(t30193, Value(((b_19024 * (hind_19020 ? 0.1 : 0.5)) * num(H7_19015)))); }), Value(({ double t30194 = (num(H7_19015) * 0.52); (t30194 + (num(up6_19023) * 0.6)); })), Value((num(add(T6_19016, t_19017)) / 2.0))}), listed({add(X_19014, fx2_19022), add(up6_19023, Value((0.1 * num(H7_19015)))), t_19017}), listed({add(add(X_19014, fx2_19022), Value(0.02)), up6_19023, Value((num(t_19017) * 1.12))})})})}; invoke(t30190, NM(2), SITE(19543), t30191, uint32_t(1)); }); });
return undefined;
}
}
if (hind_19020) {
(void)({ const Value t30195 = legs_19002; ({ const Value t30196[] = {listed({i_19018, listed({listed({X_19014, H7_19015, T6_19016}), listed({({ Value t30197 = add(X_19014, Value((num(fx2_19022) * 0.4))); add(t30197, Value((num(H7_19015) * 0.05))); }), Value(({ double t30198 = (num(H7_19015) * 0.7); (t30198 + (num(up6_19023) * 0.3)); })), Value((num(T6_19016) * 0.72))}), listed({Value(({ Value t30199 = add(X_19014, Value((num(fx2_19022) * 0.72))); (num(t30199) - (num(H7_19015) * (0.09 + (0.3 * b_19024)))); })), Value(({ double t30200 = (num(H7_19015) * 0.44); (t30200 + (num(up6_19023) * 0.75)); })), Value((num(t_19017) * 1.5))}), listed({Value(({ Value t30201 = add(X_19014, fx2_19022); (num(t30201) - ((num(H7_19015) * 0.02) * b_19024)); })), add(up6_19023, Value((num(H7_19015) * 0.1))), t_19017}), listed({add(add(X_19014, fx2_19022), Value(0.03)), up6_19023, Value((num(t_19017) * 1.25))})})})}; invoke(t30195, NM(2), SITE(19544), t30196, uint32_t(1)); }); });
} else {
(void)({ const Value t30202 = legs_19002; ({ const Value t30203[] = {listed({i_19018, listed({listed({X_19014, H7_19015, T6_19016}), listed({({ Value t30204 = add(X_19014, Value((num(fx2_19022) * 0.42))); add(t30204, Value(((num(H7_19015) * 0.5) * b_19024))); }), Value(({ double t30205 = (num(H7_19015) * 0.5); (t30205 + (num(up6_19023) * 0.62)); })), Value((num(t_19017) * 1.5))}), listed({Value(({ Value t30206 = add(X_19014, fx2_19022); (num(t30206) - ((num(H7_19015) * 0.16) * b_19024)); })), add(up6_19023, Value((num(H7_19015) * 0.11))), t_19017}), listed({add(add(X_19014, fx2_19022), Value(0.03)), up6_19023, Value((num(t_19017) * 1.25))})})})}; invoke(t30202, NM(2), SITE(19545), t30203, uint32_t(1)); }); });
}
return undefined;
}
// mass 72862
Value f1962(Value l_19373, Value r4_19374, Value x_19375, Value foot8_19376, Value tall2_19377, Value wa_19378, Value full_19379, Value lean6_19380, Value z_19381) { if (missing(full_19379)) full_19379 = Value(1.4); if (missing(lean6_19380)) lean6_19380 = Value(0.0); if (missing(z_19381)) z_19381 = Value(0.0); 
double y_19382 = 0.0;
{ double g_19383 = 0.0;
for (; (g_19383 < 30.0); (g_19383 = (g_19383 + 1.0))) {
{
double u_19384 = (y_19382 / num(tall2_19377)); double hw_19385 = ({ double t30992 = (num(wa_19378) * Jpow(Jmax(0.0, (1.0 - Jpow(u_19384, num(full_19379)))), 0.62)); (t30992 * num(({ const Value t30991[] = {Value(0.86), Value(1.12)}; call(r4_19374, undefined, t30991, uint32_t(2)); }))); });
if (((u_19384 > 0.93) || (hw_19385 < 0.012))) {
break;
}
double R03_19386 = ({ double t30995 = (num(tall2_19377) * 0.36); Jmin(Jmin((hw_19385 * 0.72), t30995), ({ double t30994 = (num(tall2_19377) * 0.1); Jmax(t30994, (hw_19385 * num(({ const Value t30993[] = {Value(0.36), Value(0.52)}; call(r4_19374, undefined, t30993, uint32_t(2)); })))); })); }); double n3_19387 = Jmax(1.0, Jround((((hw_19385 - (R03_19386 * 0.6)) * 2.0) / (R03_19386 * 1.15))));
(void)({ const Value t30996 = l_19373; ({ const Value t30997[] = {listed({add(x_19375, Value((num(lean6_19380) * y_19382))), add(add(foot8_19376, Value(y_19382)), Value((R03_19386 * 0.3))), Value((num(z_19381) - (hw_19385 * 0.5))), Value(Jmin((hw_19385 * 0.86), ((num(tall2_19377) - y_19382) * 0.62)))})}; invoke(t30996, NM(2), SITE(20138), t30997, uint32_t(1)); }); });
{ double k_19388 = 0.0;
for (; (k_19388 < n3_19387); (k_19388 = (k_19388 + 1.0))) {
{
Value q2_19389 = ((n3_19387 > 1.0) ? Value((((num(({ double t31000 = k_19388; add(Value(t31000), ({ const Value t30999[] = {Value((-0.3)), Value(0.3)}; call(r4_19374, undefined, t30999, uint32_t(2)); })); })) / (n3_19387 - 1.0)) * 2.0) - 1.0)) : ({ const Value t31001[] = {Value((-0.15)), Value(0.15)}; call(r4_19374, undefined, t31001, uint32_t(2)); })); double R6_19390 = (R03_19386 * num(({ const Value t31002[] = {Value(0.72), Value(1.25)}; call(r4_19374, undefined, t31002, uint32_t(2)); })));
(void)({ const Value t31003 = l_19373; ({ const Value t31004[] = {listed({({ Value t31005 = add(x_19375, Value((num(lean6_19380) * y_19382))); add(t31005, Value((num(q2_19389) * (hw_19385 - (R6_19390 * 0.7))))); }), ({ Value t31007 = add(foot8_19376, Value(y_19382)); add(t31007, Value((R6_19390 * num(({ const Value t31006[] = {Value(0.1), Value(0.55)}; call(r4_19374, undefined, t31006, uint32_t(2)); }))))); }), Value((num(add(z_19381, Value(((0.5 * hw_19385) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_19389) * num(q2_19389))))))))) - (R6_19390 * 0.4))), Value(R6_19390)})}; invoke(t31003, NM(2), SITE(20139), t31004, uint32_t(1)); }); });
}
} }
(void)(y_19382 = ({ double t31009 = y_19382; (t31009 + (R03_19386 * num(({ const Value t31008[] = {Value(0.62), Value(0.92)}; call(r4_19374, undefined, t31008, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// pool 73662
Value f1976(Value K2_19760, Value H7_19761, Value bot_19762) { Globals& G = *now_; 
Value p_19763 = ({ Value t31657; t31657 = ({ const Value t31658 = H7_19761; if (t31658.none()) goto L31656; get(t31658, NM(895), SITE(20375)); }); L31656: t31657; });
if (!truthy(p_19763)) {
return undefined;
}
const Value t31659 = K2_19760; needObject(t31659); Value c2_19764 = get(t31659, NM(186), SITE(20376)); Value box11_19765 = get(t31659, NM(476), SITE(20377)); Value right2_19766 = get(t31659, NM(595), SITE(20378)); Value yh_19767 = get(t31659, NM(856), SITE(20379));
(void)({ const Value t31660 = c2_19764; invoke(t31660, NM(35), SITE(20380), nullptr, uint32_t(0)); });
(void)({ const Value t31661 = TX(396); set(c2_19764, NM(517), t31661, SITE(20381)); t31661; });
(void)({ const Value t31663 = ({ const Value t31662[] = {Value((0.8 * num(get(p_19763, NM(60), SITE(20382)))))}; call(G.clamp4_264, undefined, t31662, uint32_t(1)); }); set(c2_19764, NM(30), t31663, SITE(20383)); t31663; });
(void)({ const Value t31664 = c2_19764; ({ const Value t31665[] = {get(p_19763, NM(907), SITE(20384)), get(box11_19765, NM(7), SITE(20385)), add(yh_19767, Value(0.5)), Value((num(right2_19766) - num(get(box11_19765, NM(7), SITE(20386))))), Value(((num(bot_19762) - num(yh_19767)) * 0.62))}; invoke(t31664, NM(47), SITE(20387), t31665, uint32_t(5)); }); });
(void)({ const Value t31666 = c2_19764; invoke(t31666, NM(40), SITE(20388), nullptr, uint32_t(0)); });
return undefined;
}
// wide4 79766
Value f2128(Value open11_20972, double sm_20973, Value c2_20931, Value PX_20932, Value PY_20933, Value H7_20941) { 
for (Walk t34095(open11_20972); t34095.next();) { Value m3_21024 = t34095.now();
{
(void)f2126(m3_21024, sm_20973, c2_20931, PX_20932, PY_20933, H7_20941);
(void)({ const Value t34096 = c2_20931; invoke(t34096, NM(277), SITE(21977), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 84101
Value w2402(const Call& c) { (void)c;   const Value l_23360 = c.fn->held_()[0]; Box* i_23404 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_23413 = 9.0; double b2_23414 = (-9.0); double d2_23415 = 9.0; double e2_23416 = (-9.0);
for (Walk t39662(({ const Value t39663 = get(element(l_23360, i_23404->v), NM(51), SITE(25206)); truthy(t39663) ? t39663 : listed({element(l_23360, i_23404->v)}); })); t39662.next();) { Value p_23417 = t39662.now();
for (Walk t39664(p_23417); t39664.next();) { const Value t39665 = listOf(t39664.now()); Value x_23418 = element(t39665, 0.0); Value y_23419 = element(t39665, 1.0);
{
(void)(a3_23413 = Jmin(a3_23413, num(x_23418)));
(void)(b2_23414 = Jmax(b2_23414, num(x_23418)));
(void)(d2_23415 = Jmin(d2_23415, num(y_23419)));
(void)(e2_23416 = Jmax(e2_23416, num(y_23419)));
}
}
}
return listed({Value(a3_23413), Value(b2_23414), Value(d2_23415), Value(e2_23416)});
}
// stones 85381
Value f2476(Value g_23973, Value zf_23974, Box* X0_22157, Box* X1_22158, Box* f3_22042, Box* dz_22034, Box* smear_22123, Box* PX_22057, Box* PY_22058, Value world_22023, Box* c2_22021, Box* along4_22253, Box* L5_22079, Box* carX_22052, Box* s2_22044, Box* yh_22054, Box* H0_22051) { Globals& G = *now_; 
double a2_23975 = ({ Value t41368 = get(g_23973, NM(60), SITE(26200)); Jmax(num(t41368), (num(X0_22157->v) - 6.0)); }); double b_23976 = ({ Value t41369 = get(g_23973, NM(129), SITE(26201)); Jmin(num(t41369), num(add(X1_22158->v, Value(6.0)))); });
if ((b_23976 <= a2_23975)) {
return undefined;
}
double m3_23977 = (num(f3_22042->v) / num(add(({ const Value t41370[] = {Value(((a2_23975 + b_23976) / 2.0))}; call(zf_23974, undefined, t41370, uint32_t(1)); }), dz_22034->v))); double fade2_23978 = (1.0 - (0.7 * num(({ const Value t41371[] = {Value(((num(smear_22123->v) * m3_23977) / 16.0))}; call(G.clamp4_264, undefined, t41371, uint32_t(1)); })))); bool wall6_23979 = equal(get(g_23973, NM(83), SITE(26202)), Value(1.0));
(void)({ const Value t41372 = c2_22021->v; invoke(t41372, NM(119), SITE(26203), nullptr, uint32_t(0)); });
if (wall6_23979) {
{
Value XS_23984 = f2458(Value(a2_23975), Value(b_23976), Value(3.0));
(void)({ const Value t41373 = XS_23984; ({ const Value t41374[] = {Value(function(w2479, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), zf_23974, Value(reinterpret_cast<uint64_t>(PY_22058), 0), world_22023, Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), g_23973, Value(m3_23977)}, 2))}; invoke(t41373, NM(21), SITE(26204), t41374, uint32_t(1)); }); });
{ double i_23989 = (num(lengthOf(XS_23984, SITE(26205))) - 1.0);
for (; (i_23989 >= 0.0); (i_23989 = (i_23989 - 1.0))) {
(void)({ const Value t41376 = c2_22021->v; ({ Arr* t41377 = array(1); spread(t41377, f2477(element(XS_23984, i_23989), PX_22057, zf_23974, PY_22058, world_22023, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051)); const Value t41377r = invoke(t41376, NM(276), SITE(26206), t41377->a, uint32_t(t41377->n)); keep(t41377); t41377r; }); });
} }
(void)({ const Value t41378 = c2_22021->v; invoke(t41378, NM(277), SITE(26207), nullptr, uint32_t(0)); });
}
} else {
{ double X_23990 = (std::ceil(((a2_23975 + 0.9) / 5.0)) * 5.0);
for (; (X_23990 < (b_23976 - 0.9)); (void)(X_23990 = (X_23990 + 5.0))) {
{
const Value t41380 = listOf(f2477(Value(X_23990), PX_22057, zf_23974, PY_22058, world_22023, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051)); Value x_23991 = element(t41380, 0.0); Value y_23992 = element(t41380, 1.0); double W9_23993 = ((1.7 * m3_23977) + ((num(smear_22123->v) * m3_23977) * 0.5));
(void)({ const Value t41381 = c2_22021->v; ({ const Value t41382[] = {x_23991, Value((num(y_23992) - (0.55 * m3_23977))), Value(W9_23993), Value(((0.55 * m3_23977) + 1.0))}; invoke(t41381, NM(120), SITE(26208), t41382, uint32_t(4)); }); });
}
} }
}
(void)({ Value t41387 = c2_22021->v; ({ const Value t41386 = ({ const Value t41383[] = {({ const Value t41384 = L5_22079->v; ({ const Value t41385[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t41384, NM(193), SITE(26209), t41385, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t41383, uint32_t(1)); }); set(t41387, NM(27), t41386, SITE(26210)); t41386; }); });
(void)({ const Value t41388 = c2_22021->v; invoke(t41388, NM(204), SITE(26211), nullptr, uint32_t(0)); });
(void)({ Value t41394 = c2_22021->v; ({ const Value t41393 = ({ const Value t41389[] = {({ const Value t41390[] = {({ const Value t41391 = L5_22079->v; ({ const Value t41392[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t41391, NM(193), SITE(26212), t41392, uint32_t(1)); }); }), G.BLACK8_2634, Value(0.42)}; call(G.mixc3_2555, undefined, t41390, uint32_t(3)); }), Value(0.6)}; call(G.css2_2554, undefined, t41389, uint32_t(2)); }); set(t41394, NM(289), t41393, SITE(26213)); t41393; }); });
(void)({ const double t41395 = 0.9; set(c2_22021->v, NM(290), Value(t41395), SITE(26214)); t41395; });
(void)({ const Value t41396 = c2_22021->v; invoke(t41396, NM(291), SITE(26215), nullptr, uint32_t(0)); });
if ((wall6_23979 && (fade2_23978 > 0.35))) {
{
(void)({ const Value t41397 = c2_22021->v; invoke(t41397, NM(119), SITE(26216), nullptr, uint32_t(0)); });
{ double X_23994 = (std::ceil((a2_23975 / 1.1)) * 1.1);
for (; (X_23994 < b_23976); (void)(X_23994 = (X_23994 + 1.1))) {
{
double j_23995 = Jround((X_23994 / 1.1)); const Value t41399 = listOf(f2477(Value(X_23994), PX_22057, zf_23974, PY_22058, world_22023, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051)); Value x_23996 = element(t41399, 0.0); Value y_23997 = element(t41399, 1.0); double h5_23998 = (f2478(Value(X_23994), g_23973, m3_23977) / 0.78); double u_23999 = (truthy(double(i32(j_23995) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t41400 = c2_22021->v; ({ const Value t41401[] = {x_23996, Value((num(y_23997) - (u_23999 * h5_23998)))}; invoke(t41400, NM(326), SITE(26217), t41401, uint32_t(2)); }); });
(void)({ const Value t41402 = c2_22021->v; ({ const Value t41403[] = {x_23996, Value((num(y_23997) - (Jmin(0.78, (u_23999 + 0.38)) * h5_23998)))}; invoke(t41402, NM(276), SITE(26218), t41403, uint32_t(2)); }); });
}
} }
(void)({ const Value t41404 = f2458(Value(a2_23975), Value(b_23976), Value(3.0)); ({ const Value t41405[] = {Value(function(w2480, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), zf_23974, Value(reinterpret_cast<uint64_t>(PY_22058), 0), world_22023, Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), g_23973, Value(m3_23977)}, 2))}; invoke(t41404, NM(21), SITE(26219), t41405, uint32_t(1)); }); });
(void)({ Value t41410 = c2_22021->v; ({ const Value t41409 = ({ const Value t41406[] = {({ const Value t41407 = L5_22079->v; ({ const Value t41408[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t41407, NM(193), SITE(26220), t41408, uint32_t(1)); }); }), Value((0.8 * fade2_23978))}; call(G.css2_2554, undefined, t41406, uint32_t(2)); }); set(t41410, NM(289), t41409, SITE(26221)); t41409; }); });
(void)({ const double t41411 = 0.7; set(c2_22021->v, NM(290), Value(t41411), SITE(26222)); t41411; });
(void)({ const Value t41412 = c2_22021->v; invoke(t41412, NM(291), SITE(26223), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 85704
Value w2510(const Call& c) { (void)c;   Box* X_24178 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_24189 = c[0]; 
return Value((((equal(get(i_24189, NM(83), SITE(26476)), TX(61)) || equal(get(i_24189, NM(83), SITE(26477)), TX(495))) && ({ Value t41894 = X_24178->v; less(t41894, Value((num(get(i_24189, NM(103), SITE(26478))) - 5.0)), 1); })) && ({ Value t41895 = X_24178->v; less(t41895, add(get(i_24189, NM(101), SITE(26479)), Value(5.0)), 0); })));
}
// parked 86206
Value w2552(const Call& c) { (void)c;   const Value rested_22240 = c.fn->held_()[0]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value a3_24474 = c[0]; Value b2_24475 = c[1]; 
return ({ const Value t42994 = f2431(a3_24474, b2_24475, Value(1.0), land2_22039, L5_22079, white2_22073, here3_22049, bare6_22070, autumn2_22069, sunEl_22061, doy_22068); ({ const Value t42995[] = {Value(function(w2553, "", 1, {}, 2))}; invoke(t42994, NM(73), SITE(27176), t42995, uint32_t(1)); }); });
}
// unlit2 81935
bool f2581(Value o_24665) { 
return (equal(get(o_24665, NM(442), SITE(27212)), Value(1.0)) || equal(get(o_24665, NM(442), SITE(27213)), Value(true)));
}
// function 82545
Value w2635(const Call& c) { (void)c;   Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22023 = c.fn->held_()[1]; Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22022 = c.fn->held_()[4]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_24850 = c[0]; 
Value X_24851 = ({ Value t43379 = get(i_24850, NM(103), SITE(27410)); f2571(t43379, get(i_24850, NM(493), SITE(27411)), carX_22052, s2_22044, f3_22042, dz_22034); }); double far8_24852 = Jmax(260.0, ({ double t43384 = (num(add(Value(150.0), ({ const Value t43383 = ({ Value t43381; t43381 = ({ const Value t43382 = get(get(world_22023, NM(104), SITE(27412)), NM(1614), SITE(27413)); if (t43382.none()) goto L43380; element(t43382, get(i_24850, NM(478), SITE(27414))); }); L43380: t43381; }); truthy(t43383) ? t43383 : Value(0.0); }))) * num(f3_22042->v)); (t43384 / num(add(get(i_24850, NM(493), SITE(27415)), dz_22034->v))); }));
return Value(((less(X_24851, Value((num(get(box11_22022, NM(7), SITE(27416))) - far8_24852)), 1) && less(X_24851, add(right2_22056->v, Value(far8_24852)), 0)) || ({ double t43389 = std::fabs((num(get(i_24850, NM(103), SITE(27417))) - num(s2_22044->v))); less(Value(t43389), (equal(get(i_24850, NM(478), SITE(27421)), TX(1990)) ? Value(3200.0) : ({ const Value t43388 = ({ Value t43386; t43386 = ({ const Value t43387 = get(get(world_22023, NM(104), SITE(27418)), NM(1614), SITE(27419)); if (t43387.none()) goto L43385; element(t43387, get(i_24850, NM(478), SITE(27420))); }); L43385: t43386; }); truthy(t43388) ? t43388 : Value(0.0); })), 0); })));
}
// function 86618
Value w2706(const Call& c) { (void)c;     Value p_25265 = c[0]; Value q2_25266 = c[1]; 
return Value(({ Value t43937 = get(p_25265, NM(103), SITE(27851)); (num(t43937) - num(get(q2_25266, NM(103), SITE(27852)))); }));
}
// joint2 89567
Value f2754(Value name_25491, Value front7_25492, Value tow_25493, Value can5_25494) { Globals& G = *now_; 
const Value t44389 = listOf(get(front7_25492, NM(418), SITE(28160))); Value x_25495 = element(t44389, 0.0); Value t_25496 = ({ Obj* t44390 = object(5); copyInto(t44390, tow_25493); t44390->put(NM(166), Value((num(get(tow_25493, NM(166), SITE(28161))) - num(x_25495)))); t44390->put(NM(158), Value((num(get(tow_25493, NM(158), SITE(28162))) - num(x_25495)))); t44390->put(NM(4), ({ const Value t44391 = get(tow_25493, NM(4), SITE(28163)); ({ const Value t44392[] = {Value(function(w2755, "", 1, {x_25495}, 2))}; invoke(t44391, NM(16), SITE(28164), t44392, uint32_t(1)); }); })); t44390->put(NM(394), listed({Value((num(element(get(tow_25493, NM(394), SITE(28165)), 0.0)) - num(x_25495))), element(get(tow_25493, NM(394), SITE(28166)), 1.0)})); Value{t44390}; });
for (Walk t44393(G.KEYS2_2814); t44393.next();) { Value k_25499 = t44393.now();
if (equal(Value(kindOf(element(t_25496, k_25499))), TX(523))) {
(void)({ const Value t44395 = ({ const Value t44394[] = {element(t_25496, k_25499), Value((-num(x_25495)))}; call(G.slide2_2813, undefined, t44394, uint32_t(2)); }); put(t_25496, k_25499, t44395); t44395; });
}
}
(void)({ const Value t44396[] = {front7_25492}; call(G.ready5_2815, undefined, t44396, uint32_t(1)); });
(void)({ const Value t44397[] = {t_25496}; call(G.ready5_2815, undefined, t44397, uint32_t(1)); });
(void)({ const Value t44399 = G.JOINT_1595; const Value t44400 = name_25491; Value t44398 = element(t44399, t44400); if (!truthy(t44398)) { t44398 = Value(function(w2756, "", 0, {front7_25492, t_25496}, 2)); put(t44399, t44400, t44398); } t44398; });
if (truthy(can5_25494)) {
(void)({ const Value t44402 = G.CAN_1626; const Value t44403 = name_25491; Value t44401 = element(t44402, t44403); if (!truthy(t44401)) { t44401 = can5_25494; put(t44402, t44403, t44401); } t44401; });
}
return undefined;
}
// buttes 89978
Value f2771(Value K2_25580, Value n3_25581, Value z_25582, Value i0_25583, Value N8_25584, Value x02_25585, Value dx_25586, Value SP_25587, Value Y_25588) { Globals& G = *now_; 
const Value t44626 = listOf(element(G.ROW4_2855, z_25582)); Value G22_25589 = element(t44626, 0.0); Value p_25590 = element(t44626, 1.0); Value lo_25591 = element(t44626, 2.0); Value hi_25592 = element(t44626, 3.0); Value wide4_25593 = element(t44626, 4.0); Value sd_25594 = get(get(K2_25580, NM(500), SITE(28317)), NM(492), SITE(28318)); double m3_25595 = ({ Value t44627 = get(K2_25580, NM(116), SITE(28319)); (num(t44627) / num(add(z_25582, get(K2_25580, NM(587), SITE(28320))))); }); double a2_25596 = (std::floor(((num(i0_25583) * num(dx_25586)) / num(G22_25589))) - 1.0); double b_25597 = (std::ceil(((num(add(i0_25583, N8_25584)) * num(dx_25586)) / num(G22_25589))) + 1.0); Value sun_25598 = ({ const Value t44628[] = {K2_25580}; call(G.sunSide_1153, undefined, t44628, uint32_t(1)); }); Value g_25599 = ({ const Value t44629[] = {K2_25580}; call(G.dusk2_2854, undefined, t44629, uint32_t(1)); }); bool snow2_25600 = ({ Value t44630 = get(K2_25580, NM(561), SITE(28321)); less(t44630, get(get(K2_25580, NM(501), SITE(28322)), NM(42), SITE(28323)), 0); });
{ Box* i_25601 = box(Value(a2_25596));
for (bool t44631 = false;; t44631 = true) { if (t44631) { i_25601 = box(i_25601->v); (i_25601->v = Value((num(i_25601->v) + 1.0)));
 } if (!less(i_25601->v, Value(b_25597), 2)) break;
{
double X_25603 = (num(({ Value t44632 = add(i_25601->v, Value(0.15)); add(t44632, Value((0.7 * num(f2772(1.0, sd_25594, n3_25581, i_25601))))); })) * num(G22_25589)); Value on14_25604 = ({ const Value t44633 = get(K2_25580, NM(500), SITE(28324)); ({ const Value t44634[] = {Value(X_25603), Value(function(w2773, "", 1, {}, 2))}; invoke(t44633, NM(267), SITE(28325), t44634, uint32_t(2)); }); });
if ((less(on14_25604, Value(0.5), 0) || less(f2772(0.0, sd_25594, n3_25581, i_25601), p_25590, 1))) {
continue;
}
Value kind3_25605 = (less(f2772(2.0, sd_25594, n3_25581, i_25601), Value(0.34), 0) ? TX(1995) : (less(f2772(2.0, sd_25594, n3_25581, i_25601), Value(0.6), 0) ? TX(2081) : (less(f2772(2.0, sd_25594, n3_25581, i_25601), Value(0.82), 0) ? TX(2082) : TX(2083)))); double h4_25606 = ({ double t44636 = (num(({ const Value t44635[] = {lo_25591, hi_25592, f2772(3.0, sd_25594, n3_25581, i_25601)}; call(G.mix3_265, undefined, t44635, uint32_t(3)); })) * m3_25595); (t44636 * (equal(kind3_25605, TX(2081)) ? 0.82 : 1.0)); }); double w_25607 = ({ double t44638 = ((num(wide4_25593) * num(({ const Value t44637[] = {Value(0.7), Value(1.25), f2772(4.0, sd_25594, n3_25581, i_25601)}; call(G.mix3_265, undefined, t44637, uint32_t(3)); }))) * m3_25595); (t44638 * (equal(kind3_25605, TX(2081)) ? 2.1 : (equal(kind3_25605, TX(2083)) ? 0.9 : 0.8))); }); Value px3_25608 = ({ const Value t44639 = K2_25580; ({ const Value t44640[] = {Value(X_25603), z_25582}; invoke(t44639, NM(592), SITE(28326), t44640, uint32_t(2)); }); }); double j_25609 = Jround(((num(px3_25608) - num(x02_25585)) / num(SP_25587)));
if ((less(px3_25608, Value((num(get(get(K2_25580, NM(476), SITE(28327)), NM(7), SITE(28328))) - w_25607)), 0) || less(px3_25608, add(get(K2_25580, NM(595), SITE(28329)), Value(w_25607)), 1))) {
continue;
}
Value y_25610 = add(element(Y_25588, ({ const Value t44641[] = {Value(j_25609), Value(0.0), Value((num(N8_25584) - 1.0))}; call(G.clamp4_264, undefined, t44641, uint32_t(3)); })), Value(2.5));
(void)f2761(K2_25580, px3_25608, y_25610, w_25607, h4_25606, made(SHAPE(508), {add(Value((num(i_25601->v) * 31.0)), n3_25581), kind3_25605, z_25582, sun_25598, g_25599, Value(snow2_25600), ({ Value t44642 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t44642, double(i32((num(f2772(5.0, sd_25594, n3_25581, i_25601)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// over9 90062
Value f2778(Value K2_25673, Value n3_25674, Value z_25675, Value i0_25676, Value N8_25677, Value x02_25678, Value dx_25679, Value SP_25680, Value Y_25681) { Globals& G = *now_; 
Value A3_25682 = ({ Value t44767 = get(K2_25673, NM(646), SITE(28390)); element(t44767, get(K2_25673, NM(647), SITE(28391))); }); Value B14_25683 = ({ Value t44768 = get(K2_25673, NM(646), SITE(28392)); element(t44768, get(K2_25673, NM(649), SITE(28393))); }); const Value t44769 = K2_25673; needObject(t44769); Value c2_25684 = get(t44769, NM(186), SITE(28394)); Value css12_25685 = get(t44769, NM(555), SITE(28395)); Value mixc18_25686 = get(t44769, NM(556), SITE(28396)); Value L5_25687 = get(t44769, NM(207), SITE(28397));
Value steep3_25688 = (less(z_25675, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t44773 = less(z_25675, Value(90.0), 1); !t44773 ? Value(t44773) : ({ const Value t44772 = get(A3_25682, NM(1493), SITE(28401)); truthy(t44772) ? t44772 : get(B14_25683, NM(1493), SITE(28402)); }); })) ? ({ const Value t44770 = get(K2_25673, NM(500), SITE(28398)); ({ const Value t44771[] = {get(K2_25673, NM(103), SITE(28399)), Value(function(w2779, "", 1, {}, 2))}; invoke(t44770, NM(267), SITE(28400), t44771, uint32_t(2)); }); }) : Value(0.0)));
if (truthy(({ const bool t44775 = (less(z_25675, Value(800.0), 1) && less(z_25675, Value(20000.0), 0)); !t44775 ? Value(t44775) : ({ const Value t44774 = get(A3_25682, NM(1633), SITE(28403)); truthy(t44774) ? t44774 : get(B14_25683, NM(1633), SITE(28404)); }); }))) {
{
Value was_25693 = get(c2_25684, NM(30), SITE(28405)); double al_25694 = (num(steep3_25688) * (1.0 - num(({ const Value t44776 = get(K2_25673, NM(500), SITE(28406)); ({ const Value t44777[] = {get(K2_25673, NM(103), SITE(28407)), Value(function(w2781, "", 1, {}, 2))}; invoke(t44776, NM(267), SITE(28408), t44777, uint32_t(2)); }); }))));
if ((al_25694 > 0.02)) {
{
(void)({ const double t44778 = (num(was_25693) * al_25694); set(c2_25684, NM(30), Value(t44778), SITE(28409)); t44778; });
(void)f2774(K2_25673, n3_25674, z_25675, i0_25676, N8_25677, x02_25678, SP_25680, Y_25681);
(void)({ const Value t44779 = was_25693; set(c2_25684, NM(30), t44779, SITE(28410)); t44779; });
}
}
}
} else {
if (less(z_25675, Value(800.0), 1)) {
(void)f2780(Value(function(w2782, "", 0, {K2_25673, n3_25674, z_25675, i0_25676, N8_25677, x02_25678, SP_25680, Y_25681}, 2)), steep3_25688, c2_25684);
}
}
if (truthy(({ const Value t44781 = element(G.ROW4_2855, z_25675); !truthy(t44781) ? t44781 : ({ const Value t44780 = get(A3_25682, NM(1632), SITE(28411)); truthy(t44780) ? t44780 : get(B14_25683, NM(1632), SITE(28412)); }); }))) {
(void)f2771(K2_25673, n3_25674, z_25675, i0_25676, N8_25677, x02_25678, dx_25679, SP_25680, Y_25681);
}
if (truthy(({ const bool t44783 = equal(z_25675, Value(1800.0)); !t44783 ? Value(t44783) : ({ const Value t44782 = get(A3_25682, NM(618), SITE(28413)); truthy(t44782) ? t44782 : get(B14_25683, NM(618), SITE(28414)); }); }))) {
{
(void)({ const Value t44784 = c2_25684; invoke(t44784, NM(119), SITE(28415), nullptr, uint32_t(0)); });
bool any2_25696 = false;
double G22_25697 = 9000.0; Value sd_25698 = get(get(K2_25673, NM(500), SITE(28416)), NM(492), SITE(28417));
{ double i_25699 = (std::floor(((num(i0_25676) * num(dx_25679)) / G22_25697)) - 1.0);
for (; ({ double t44786 = i_25699; (t44786 <= std::ceil(((num(add(i0_25676, N8_25677)) * num(dx_25679)) / G22_25697))); }); (i_25699 = (i_25699 + 1.0))) {
{
double X_25700 = ((i_25699 + 0.5) * G22_25697);
if ((less(({ const Value t44787[] = {sd_25698, Value(1801.0), Value(i_25699)}; call(G.hash_268, undefined, t44787, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t44788 = get(K2_25673, NM(500), SITE(28418)); ({ const Value t44789[] = {Value(X_25700), Value(function(w2783, "", 1, {}, 2))}; invoke(t44788, NM(267), SITE(28419), t44789, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_25701 = (2600.0 + (1800.0 * num(({ const Value t44790[] = {sd_25698, Value(1802.0), Value(i_25699)}; call(G.hash_268, undefined, t44790, uint32_t(3)); })))); Value xa_25702 = ({ const Value t44791 = K2_25673; ({ const Value t44792[] = {Value((X_25700 - (w_25701 / 2.0))), z_25675}; invoke(t44791, NM(592), SITE(28420), t44792, uint32_t(2)); }); }); Value xb_25703 = ({ const Value t44793 = K2_25673; ({ const Value t44794[] = {Value((X_25700 + (w_25701 / 2.0))), z_25675}; invoke(t44793, NM(592), SITE(28421), t44794, uint32_t(2)); }); });
if ((less(xb_25703, get(get(K2_25673, NM(476), SITE(28422)), NM(7), SITE(28423)), 0) || less(xa_25702, get(K2_25673, NM(595), SITE(28424)), 1))) {
continue;
}

{ double e_25707 = 0.0;
for (; (e_25707 <= 16.0); (e_25707 = (e_25707 + 1.0))) {
{
Value x_25708 = ({ const Value t44796[] = {xa_25702, xb_25703, Value((e_25707 / 16.0))}; call(G.mix3_265, undefined, t44796, uint32_t(3)); });
(void)({ const Value t44797 = c2_25684; const Value t44798 = element(t44797, (truthy(e_25707) ? TX(257) : TX(258))); ({ const Value t44799[] = {x_25708, Value((({ Value t44800 = f2784(x_25708, Y_25681, x02_25678, SP_25680, N8_25677); Jmax(num(t44800), num(add(get(K2_25673, NM(856), SITE(28425)), Value(1.0)))); }) + 1.2))}; call(t44798, t44797, t44799, uint32_t(2)); }); });
}
} }
(void)({ const Value t44801 = c2_25684; ({ const Value t44802[] = {Value((num(xb_25703) - 14.0)), add(get(K2_25673, NM(856), SITE(28426)), Value(9.0))}; invoke(t44801, NM(276), SITE(28427), t44802, uint32_t(2)); }); });
(void)({ const Value t44803 = c2_25684; ({ const Value t44804[] = {add(xa_25702, Value(22.0)), add(get(K2_25673, NM(856), SITE(28428)), Value(9.0))}; invoke(t44803, NM(276), SITE(28429), t44804, uint32_t(2)); }); });
(void)({ const Value t44805 = c2_25684; invoke(t44805, NM(277), SITE(28430), nullptr, uint32_t(0)); });
(void)(any2_25696 = true);
}
} }
if (any2_25696) {
{
(void)({ const Value t44811 = ({ const Value t44806[] = {({ const Value t44807[] = {get(L5_25687, NM(104), SITE(28431)), ({ const Value t44808 = L5_25687; ({ const Value t44809[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t44808, NM(193), SITE(28432), t44809, uint32_t(1)); }); }), Value(({ double t44810 = (0.3 + (0.12 * num(get(L5_25687, NM(606), SITE(28433))))); (t44810 + (0.62 * num(get(L5_25687, NM(576), SITE(28434))))); }))}; call(mixc18_25686, undefined, t44807, uint32_t(3)); }), Value(0.82)}; call(css12_25685, undefined, t44806, uint32_t(2)); }); set(c2_25684, NM(27), t44811, SITE(28435)); t44811; });
(void)({ const Value t44812 = c2_25684; invoke(t44812, NM(204), SITE(28436), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t44814 = equal(z_25675, Value(260.0)); !t44814 ? Value(t44814) : ({ const Value t44813 = get(A3_25682, NM(342), SITE(28437)); truthy(t44813) ? t44813 : get(B14_25683, NM(342), SITE(28438)); }); }))) {
{
double m3_25709 = ({ Value t44815 = get(K2_25673, NM(116), SITE(28439)); (num(t44815) / num(add(z_25675, get(K2_25673, NM(587), SITE(28440))))); });
(void)({ const Value t44816 = c2_25684; invoke(t44816, NM(119), SITE(28441), nullptr, uint32_t(0)); });
Box* pen__25711 = box(Value(false));

(void)f2787((-0.6), pen__25711, N8_25677, i0_25676, dx_25679, c2_25684, x02_25678, SP_25680, Y_25681, m3_25709, K2_25673);
(void)({ const Value t44822 = ({ const Value t44817[] = {({ const Value t44818 = K2_25673; ({ const Value t44819[] = {z_25675, ({ const Value t44820 = L5_25687; ({ const Value t44821[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t44820, NM(193), SITE(28442), t44821, uint32_t(1)); }); })}; invoke(t44818, NM(372), SITE(28443), t44819, uint32_t(2)); }); }), Value(0.9)}; call(css12_25685, undefined, t44817, uint32_t(2)); }); set(c2_25684, NM(289), t44822, SITE(28444)); t44822; });
(void)({ const double t44823 = Jmax(1.6, (1.7 * m3_25709)); set(c2_25684, NM(290), Value(t44823), SITE(28445)); t44823; });
(void)({ const Value t44824 = c2_25684; invoke(t44824, NM(291), SITE(28446), nullptr, uint32_t(0)); });
(void)({ const Value t44825 = c2_25684; invoke(t44825, NM(119), SITE(28447), nullptr, uint32_t(0)); });
(void)f2787(0.45, pen__25711, N8_25677, i0_25676, dx_25679, c2_25684, x02_25678, SP_25680, Y_25681, m3_25709, K2_25673);
(void)({ const Value t44828 = ({ const Value t44826[] = {({ const Value t44827[] = {get(K2_25673, NM(49), SITE(28448)), get(L5_25687, NM(579), SITE(28449)), Value(0.3)}; call(mixc18_25686, undefined, t44827, uint32_t(3)); }), Value(0.7)}; call(css12_25685, undefined, t44826, uint32_t(2)); }); set(c2_25684, NM(289), t44828, SITE(28450)); t44828; });
(void)({ const double t44829 = 0.8; set(c2_25684, NM(290), Value(t44829), SITE(28451)); t44829; });
(void)({ const Value t44830 = c2_25684; invoke(t44830, NM(291), SITE(28452), nullptr, uint32_t(0)); });
(void)({ const Value t44831 = c2_25684; invoke(t44831, NM(119), SITE(28453), nullptr, uint32_t(0)); });
{ double i_25717 = std::floor(((num(i0_25676) * num(dx_25679)) / 48.0));
for (; ({ double t44833 = i_25717; (t44833 < ((num(add(i0_25676, N8_25677)) * num(dx_25679)) / 48.0)); }); (i_25717 = (i_25717 + 1.0))) {
{
double X_25718 = (i_25717 * 48.0);
if (!f2785(X_25718, K2_25673)) {
continue;
}
Value x_25719 = ({ const Value t44834 = K2_25673; ({ const Value t44835[] = {Value(X_25718), z_25675}; invoke(t44834, NM(592), SITE(28454), t44835, uint32_t(2)); }); }); Value y_25720 = element(Y_25681, ({ const Value t44836[] = {Value(Jround(((num(x_25719) - num(x02_25678)) / num(SP_25680)))), Value(0.0), Value((num(N8_25677) - 1.0))}; call(G.clamp4_264, undefined, t44836, uint32_t(3)); }));
(void)({ const Value t44837 = c2_25684; ({ const Value t44838[] = {x_25719, y_25720}; invoke(t44837, NM(326), SITE(28455), t44838, uint32_t(2)); }); });
(void)({ const Value t44839 = c2_25684; ({ const Value t44840[] = {x_25719, Value((num(y_25720) - (6.4 * m3_25709)))}; invoke(t44839, NM(276), SITE(28456), t44840, uint32_t(2)); }); });
(void)({ const Value t44841 = c2_25684; ({ const Value t44842[] = {Value((num(x_25719) - (1.2 * m3_25709))), Value((num(y_25720) - (5.9 * m3_25709)))}; invoke(t44841, NM(326), SITE(28457), t44842, uint32_t(2)); }); });
(void)({ const Value t44843 = c2_25684; ({ const Value t44844[] = {add(x_25719, Value((1.2 * m3_25709))), Value((num(y_25720) - (5.9 * m3_25709)))}; invoke(t44843, NM(276), SITE(28458), t44844, uint32_t(2)); }); });
}
} }
(void)({ const Value t44847 = ({ const Value t44845[] = {({ const Value t44846[] = {get(K2_25673, NM(49), SITE(28459)), get(L5_25687, NM(579), SITE(28460)), Value(0.35)}; call(mixc18_25686, undefined, t44846, uint32_t(3)); }), Value(0.55)}; call(css12_25685, undefined, t44845, uint32_t(2)); }); set(c2_25684, NM(289), t44847, SITE(28461)); t44847; });
(void)({ const double t44848 = 0.8; set(c2_25684, NM(290), Value(t44848), SITE(28462)); t44848; });
(void)({ const Value t44849 = c2_25684; invoke(t44849, NM(291), SITE(28463), nullptr, uint32_t(0)); });
}
}
if (((less(z_25675, Value(900.0), 0) && less(z_25675, Value(90.0), 1)) && less(get(L5_25687, NM(576), SITE(28464)), Value(0.05), 1))) {
(void)f2780(Value(function(w2788, "", 0, {K2_25673, n3_25674, z_25675, i0_25676, N8_25677, x02_25678, dx_25679, SP_25680, Y_25681}, 2)), steep3_25688, c2_25684);
}
if (truthy(({ const Value t44856 = ({ const Value t44855 = ({ const Value t44853 = ({ const Value t44852 = ({ const Value t44851 = ({ const bool t44850 = equal(z_25675, Value(68.0)); !t44850 ? Value(t44850) : get(A3_25682, NM(744), SITE(28465)); }); !truthy(t44851) ? t44851 : Value(!truthy(get(A3_25682, NM(487), SITE(28466)))); }); !truthy(t44852) ? t44852 : Value(!truthy(get(A3_25682, NM(699), SITE(28467)))); }); !truthy(t44853) ? t44853 : Value(!truthy(get(A3_25682, NM(701), SITE(28468)))); }); !truthy(t44855) ? t44855 : Value(!truthy(get(({ Value t44854 = get(K2_25673, NM(646), SITE(28469)); element(t44854, get(K2_25673, NM(649), SITE(28470))); }), NM(701), SITE(28471)))); }); !truthy(t44856) ? t44856 : Value(!truthy(get(K2_25673, NM(366), SITE(28472)))); }))) {
(void)f2794(K2_25673, Y_25681, i0_25676, N8_25677, x02_25678, dx_25679, SP_25680);
}
return undefined;
}
Value w2778(const Call& c) { (void)c;  return Value(f2778(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// shop2 91245
Value f2815(double a2_25898, double w_25899, double u_25900, Value P15_25867, Value K2_25866, Value L5_25871, Value r4_25868, bool all6_25878) { Globals& G = *now_; 
(void)({ const Value t45363 = P15_25867; ({ const Value t45364[] = {Value(a2_25898), Value(0.7), Value(w_25899), Value(1.7), ({ const Value t45365 = K2_25866; ({ const Value t45366[] = {({ const Value t45367 = K2_25866; ({ const Value t45368[] = {({ const Value t45369 = L5_25871; ({ const Value t45370[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t45369, NM(193), SITE(28746), t45370, uint32_t(1)); }); }), G.WARM12_2819, Value(({ double t45372 = (less(({ const Value t45371[] = {Value(u_25900)}; call(r4_25868, undefined, t45371, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t45372 * num(get(L5_25871, NM(65), SITE(28747)))); }))}; invoke(t45367, NM(556), SITE(28748), t45368, uint32_t(3)); }); })}; invoke(t45365, NM(555), SITE(28749), t45366, uint32_t(1)); }); })}; invoke(t45363, NM(476), SITE(28750), t45364, uint32_t(5)); }); });
if (all6_25878) {
(void)({ const Value t45373 = P15_25867; ({ const Value t45374[] = {listed({listed({listed({Value((a2_25898 + (w_25899 / 2.0))), Value(0.7)}), listed({Value((a2_25898 + (w_25899 / 2.0))), Value(2.4)})})}), ({ const Value t45375 = K2_25866; ({ const Value t45376[] = {G.BLACK9_2820, Value(0.35)}; invoke(t45375, NM(555), SITE(28751), t45376, uint32_t(2)); }); }), Value(0.7)}; invoke(t45373, NM(210), SITE(28752), t45374, uint32_t(3)); }); });
}
return undefined;
}
// season 91554
Value f2820(Value l_25940, Value d_25941) { Globals& G = *now_; 
double k_25942 = Jround(num(d_25941));
if ((equal(get(G.season_7621, NM(152), SITE(28755)), Value(k_25942)) && equal(get(G.season_7621, NM(123), SITE(28756)), l_25940))) {
return get(G.season_7621, NM(117), SITE(28757));
}
double bare6_25943 = ({ Value t45385 = ({ const Value t45383[] = {d_25941, Value(296.0), Value(312.0)}; call(G.ease_267, undefined, t45383, uint32_t(3)); }); Jmax(num(t45385), (1.0 - num(({ const Value t45384[] = {d_25941, Value(120.0), Value(142.0)}; call(G.ease_267, undefined, t45384, uint32_t(3)); })))); });
(void)({ const double t45386 = k_25942; set(G.season_7621, NM(152), Value(t45386), SITE(28758)); t45386; });
(void)({ const Value t45387 = l_25940; set(G.season_7621, NM(123), t45387, SITE(28759)); t45387; });
return ({ const Value t45397 = ({ Obj* t45388 = object(5); copyInto(t45388, l_25940); t45388->put(NM(1639), ({ Value t45390 = ({ const Value t45389[] = {d_25941}; call(G.ASPEN_2905, undefined, t45389, uint32_t(1)); }); f2821(t45390, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_25943); })); t45388->put(NM(1640), ({ Value t45392 = ({ const Value t45391[] = {Value((less(add(d_25941, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_25941) - 14.0))))}; call(G.COTTON_2906, undefined, t45391, uint32_t(1)); }); f2821(t45392, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_25943); })); t45388->put(NM(1641), ({ Value t45394 = ({ const Value t45393[] = {Value(Jmax(1.0, (num(d_25941) - 10.0)))}; call(G.POPLAR_2907, undefined, t45393, uint32_t(1)); }); f2821(t45394, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_25943); })); t45388->put(NM(15), ({ Value t45396 = ({ const Value t45395[] = {Value(Jmax(1.0, (num(d_25941) - 14.0)))}; call(G.COTTON_2906, undefined, t45395, uint32_t(1)); }); f2821(t45396, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_25943); })); Value{t45388}; }); set(G.season_7621, NM(117), t45397, SITE(28760)); t45397; });
}
Value w2820(const Call& c) { (void)c;  return Value(f2820(c[0], c[1])); }
// r4 93017
Value f2919(double e_26633, Value sd_26516, Value at20_26620) { Globals& G = *now_; 
return ({ const Value t46794[] = {sd_26516, Value((1738.0 + e_26633)), at20_26620}; call(G.hash_268, undefined, t46794, uint32_t(3)); });
}
// X 94844
Value f2927(Value l_26725, Value x_26719, double d_26721, double y_26720) { 
return ({ const Value t46950 = l_26725; ({ const Value t46951[] = {Value(function(w2928, "", 1, {x_26719, Value(d_26721), Value(y_26720)}, 2))}; invoke(t46950, NM(16), SITE(29664), t46951, uint32_t(1)); }); });
}
// door5 99332
Value f3002(double a2_27194, Value P15_27170, Value mat5_27172, Value col_27177) { 
return ({ const Value t48090 = P15_27170; ({ const Value t48091[] = {Value(a2_27194), Value(0.0), Value(1.0), Value(2.1), ({ const Value t48092[] = {(f2999(col_27177) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_27172, undefined, t48092, uint32_t(1)); })}; invoke(t48090, NM(476), SITE(30349), t48091, uint32_t(5)); }); });
}
// function 99896
Value w3041(const Call& c) { (void)c;   const Value K2_27482 = c.fn->held_()[0]; const double i_27485 = num(c.fn->held_()[1]); const Value o_27486 = c.fn->held_()[2]; const Value S44_27496 = c.fn->held_()[3]; const Value X_27483 = c.fn->held_()[4]; const Value z_27484 = c.fn->held_()[5];  Value x_27512 = c[0]; Value t48704 = c[1]; if (t48704.undef()) t48704 = Value(object()); Value q2_27513 = t48704; Value t48705 = c[2]; if (t48705.undef()) t48705 = Value(0.0); Value e_27514 = t48705; 
Value lk_27515 = ({ Obj* t48706 = object(2); copyInto(t48706, ({ const Value t48707 = K2_27482; ({ const Value t48708[] = {Value(double(i32(num(add(Value((i_27485 * 3.0)), e_27514))) & i32(8191.0)))}; invoke(t48707, NM(631), SITE(30757), t48708, uint32_t(1)); }); })); copyInto(t48706, q2_27513); Value{t48706}; });
if (truthy(get(o_27486, NM(505), SITE(30758)))) { (void)({ const Value t48709 = o_27486; ({ const Value t48710[] = {S44_27496, x_27512, lk_27515, e_27514}; invoke(t48709, NM(505), SITE(30759), t48710, uint32_t(4)); }); });
 } else { (void)({ const Value t48711 = K2_27482; ({ const Value t48712[] = {add(X_27483, x_27512), Value((num(z_27484) - num(({ const Value t48713 = get(q2_27513, NM(450), SITE(30760)); truthy(t48713) ? t48713 : Value(0.5); })))), lk_27515}; invoke(t48711, NM(505), SITE(30761), t48712, uint32_t(3)); }); });
 }
return undefined;
}
// sack2 99948
Value f3048(Value S44_27572, double x_27573, Value col_27574, double w_27575, double h4_27576) { if (missing(w_27575)) w_27575 = 0.62; if (missing(h4_27576)) h4_27576 = 0.62; 
const Value t48788 = S44_27572; needObject(t48788); Value P15_27577 = get(t48788, NM(876), SITE(30803)); Value mat5_27578 = get(t48788, NM(559), SITE(30804));
(void)({ const Value t48789 = P15_27577; ({ const Value t48790[] = {listed({listed({Value((x_27573 - (w_27575 * 0.42))), Value(0.0)}), listed({Value((x_27573 - (w_27575 / 2.0))), Value((h4_27576 * 0.5))}), listed({Value((x_27573 - (w_27575 * 0.46))), Value(h4_27576)}), listed({Value((x_27573 + (w_27575 * 0.46))), Value(h4_27576)}), listed({Value((x_27573 + (w_27575 / 2.0))), Value((h4_27576 * 0.5))}), listed({Value((x_27573 + (w_27575 * 0.42))), Value(0.0)})}), ({ const Value t48791[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_27578, undefined, t48791, uint32_t(1)); })}; invoke(t48789, NM(562), SITE(30805), t48790, uint32_t(2)); }); });
(void)({ const Value t48792 = P15_27577; ({ const Value t48793[] = {listed({listed({Value((x_27573 - (w_27575 * 0.5))), Value((h4_27576 - 0.03))}), listed({Value((x_27573 - (w_27575 * 0.46))), Value((h4_27576 + 0.09))}), listed({Value((x_27573 + (w_27575 * 0.46))), Value((h4_27576 + 0.09))}), listed({Value((x_27573 + (w_27575 * 0.5))), Value((h4_27576 - 0.03))})}), ({ const Value t48794[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_27578, undefined, t48794, uint32_t(1)); })}; invoke(t48792, NM(562), SITE(30806), t48793, uint32_t(2)); }); });
(void)f3045(S44_27572, x_27573, (h4_27576 + 0.07), (w_27575 * 0.84), 0.2, col_27574, 3.0, MISSING);
return undefined;
}
// function 103647
Value w3183(const Call& c) { (void)c;   const double w_28696 = num(c.fn->held_()[0]);  Value __28712 = c[0]; Value e_28713 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_28713) * (w_28696 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_28713) * (w_28696 - 0.6)) / 7.0))), Value(4.55)})});
}
// function 105520
Value w3251(const Call& c) { (void)c;     Value v_29332 = c[0]; 
return Value((num(v_29332) * 0.94));
}
// at19 109663
Value f3282(double e_29722, Value x_29717, Value g_29720, double R6_29719, Value y_29718) { 
return listed({add(x_29717, Value((num(element(element(g_29720, e_29722), 0.0)) * R6_29719))), Value((num(y_29718) - (num(element(element(g_29720, e_29722), 1.0)) * R6_29719)))});
}
// spread3 111267
double f3303(double n3_29851, Box* i_29844, Value world_29832) { Globals& G = *now_; 
Value v_29852 = ({ double t53547 = ((num(i_29844->v) * 0.6180339887) * ((n3_29851 == 1.0) ? 1.0 : 2.0)); add(Value(t53547), ({ const Value t53546[] = {get(world_29832, NM(492), SITE(33553)), Value(2370.0), Value(n3_29851)}; call(G.hash_268, undefined, t53546, uint32_t(3)); })); });
return (num(v_29852) - std::floor(num(v_29852)));
}
// walkers2 117068
Value f3448(Value K2_31080, Value Q6_31081, double z_31082, double v_31083, double G22_31084, double share9_31085, double key7_31086, Value o_31087) { Globals& G = *now_; if (missing(o_31087)) o_31087 = Value(object()); 
if (truthy(get(K2_31080, NM(1720), SITE(35273)))) {
return undefined;
}
const Value t56465 = K2_31080; needObject(t56465); Value time_31088 = get(t56465, NM(502), SITE(35274)); const Value t56467 = listOf(({ const Value t56466[] = {K2_31080, Value(z_31082), Value(3.0)}; call(G.span3_3681, undefined, t56466, uint32_t(3)); })); Value x02_31089 = element(t56467, 0.0); Value x12_31090 = element(t56467, 1.0); double off3_31091 = (v_31083 * num(time_31088)); double dir_31092 = Jsign(v_31083);
{ Box* i_31093 = box(Value((std::floor(((num(x02_31089) - off3_31091) / G22_31084)) - 1.0)));
for (bool t56468 = false;; t56468 = true) { if (t56468) { i_31093 = box(i_31093->v); (i_31093->v = Value((num(i_31093->v) + 1.0)));
 } if (!({ Value t56469 = i_31093->v; less(t56469, Value((std::ceil(((num(x12_31090) - off3_31091) / G22_31084)) + 1.0)), 2); })) break;
{
Value r4_31094 = Value(function(w3449, "r4", 1, {Q6_31081, Value(key7_31086), Value(reinterpret_cast<uint64_t>(i_31093), 0)}, 2));
if (less(f3449(Value(0.0), Q6_31081, key7_31086, i_31093), Value(share9_31085), 1)) {
continue;
}
double X_31095 = ((num(({ Value t56470 = i_31093->v; add(t56470, Value((0.8 * num(f3449(Value(1.0), Q6_31081, key7_31086, i_31093))))); })) * G22_31084) + off3_31091); double end2_31096 = ({ double t56475 = (X_31095 - num(({ const Value t56471 = Q6_31081; ({ const Value t56472[] = {Value(z_31082)}; invoke(t56471, NM(60), SITE(35275), t56472, uint32_t(1)); }); }))); Jmin(t56475, (num(({ const Value t56473 = Q6_31081; ({ const Value t56474[] = {Value(z_31082)}; invoke(t56473, NM(129), SITE(35276), t56474, uint32_t(1)); }); })) - X_31095)); }); Value a2_31097 = ({ const Value t56476[] = {Value(end2_31096), Value(8.0), Value(18.0)}; call(G.ease_267, undefined, t56476, uint32_t(3)); });
if (less(a2_31097, Value(0.0), 2)) {
continue;
}
double id_31098 = std::floor((num(f3449(Value(2.0), Q6_31081, key7_31086, i_31093)) * 1000000.0)); Value L5_31099 = (truthy(get(o_31087, NM(256), SITE(35278))) ? ({ const Value t56477 = o_31087; ({ const Value t56478[] = {Value(id_31098), r4_31094}; invoke(t56477, NM(256), SITE(35277), t56478, uint32_t(2)); }); }) : f3439(Value(id_31098))); double w_31100 = ({ double t56481 = ((({ double t56479 = (num(time_31088) * std::fabs(v_31083)); (t56479 + (40.0 * num(f3449(Value(3.0), Q6_31081, key7_31086, i_31093)))); }) / 0.72) * M_PI); (t56481 / num(({ const Value t56480 = get(L5_31099, NM(152), SITE(35279)); truthy(t56480) ? t56480 : Value(1.0); }))); }); Value was_31101 = get(get(K2_31080, NM(186), SITE(35280)), NM(30), SITE(35281));
(void)({ Value t56483 = get(K2_31080, NM(186), SITE(35282)); ({ const double t56482 = (num(was_31101) * num(a2_31097)); set(t56483, NM(30), Value(t56482), SITE(35283)); t56482; }); });
if (({ Value t56485 = f3449(Value(4.0), Q6_31081, key7_31086, i_31093); less(t56485, ({ const Value t56484 = get(o_31087, NM(1728), SITE(35284)); !t56484.none() ? t56484 : Value(0.3); }), 0); })) {
{
Value M7_31103 = (truthy(get(o_31087, NM(256), SITE(35286))) ? ({ const Value t56486 = o_31087; ({ const Value t56487[] = {Value((id_31098 + 7.0)), r4_31094}; invoke(t56486, NM(256), SITE(35285), t56487, uint32_t(2)); }); }) : f3439(Value((id_31098 + 7.0))));
(void)({ double t56489 = (X_31095 - (dir_31092 * (0.8 + (0.3 * num(f3449(Value(5.0), Q6_31081, key7_31086, i_31093)))))); f3442(K2_31080, Value(t56489), Value((z_31082 + 0.35)), ({ Obj* t56488 = object(4); copyInto(t56488, M7_31103); t56488->put(NM(496), Value(((w_31100 / 0.97) + 1.0))); t56488->put(NM(370), Value(dir_31092)); t56488->put(NM(80), Value(id_31098)); Value{t56488}; }), MISSING); });
}
}
(void)f3442(K2_31080, Value(X_31095), Value(z_31082), ({ Obj* t56490 = object(5); copyInto(t56490, L5_31099); t56490->put(NM(496), Value(w_31100)); t56490->put(NM(370), Value(dir_31092)); t56490->put(NM(80), Value(id_31098)); t56490->put(NM(617), get(o_31087, NM(617), SITE(35287))); Value{t56490}; }), MISSING);
if (({ Value t56492 = f3449(Value(6.0), Q6_31081, key7_31086, i_31093); less(t56492, ({ const Value t56491 = get(o_31087, NM(1729), SITE(35288)); !t56491.none() ? t56491 : Value(0.12); }), 0); })) {
(void)f3444(K2_31080, (X_31095 + (dir_31092 * 1.3)), (z_31082 - 0.1), dir_31092, w_31100, f3449(Value(7.0), Q6_31081, key7_31086, i_31093));
}
(void)({ const Value t56493 = was_31101; set(get(K2_31080, NM(186), SITE(35289)), NM(30), t56493, SITE(35290)); t56493; });
}
} }
return undefined;
}
// r4 117833
Value f3538(double n3_31574, Value Q6_31558, Value z_31559, Box* i_31565) { Globals& G = *now_; 
return ({ const Value t57745[] = {get(Q6_31558, NM(492), SITE(35958)), Value((7620.0 + n3_31574)), Value(double(i32(num(z_31559)) | i32(0.0))), i_31565->v}; call(G.hash_268, undefined, t57745, uint32_t(4)); });
}
// warmUp 118097
Value f3562() { Globals& G = *now_; 
(void)({ G.queue2_3719; undefined; });
(void)(G.queue2_3719 = Value(array()));
return undefined;
}
// apron 118147
Value f3568(Value K2_31787, Value t_31788) { 
for (Walk t58308(get(t_31788, NM(102), SITE(36311))); t58308.next();) { Value h4_31789 = t58308.now();
(void)f3569(K2_31787, h4_31789);
}
return undefined;
}
Value w3568(const Call& c) { (void)c;  return Value(f3568(c[0], c[1])); }
// el2 120593
Value f3704(double k_32838, double ox_32839, double oy_32840, Value c2_32762, Value l_32820) { Globals& G = *now_; if (missing(ox_32839)) ox_32839 = 0.0; if (missing(oy_32840)) oy_32840 = 0.0; 
(void)({ const Value t60571 = c2_32762; invoke(t60571, NM(119), SITE(37718), nullptr, uint32_t(0)); });
for (Walk t60572(l_32820); t60572.next();) { const Value t60573 = listOf(t60572.now()); Value x_32841 = element(t60573, 0.0); Value y_32842 = element(t60573, 1.0); Value rx_32843 = element(t60573, 2.0); Value ry_32844 = element(t60573, 3.0);
{
(void)({ const Value t60574 = c2_32762; ({ const Value t60575[] = {({ Value t60576 = add(x_32841, Value((ox_32839 * num(rx_32843)))); add(t60576, Value((num(rx_32843) * k_32838))); }), add(y_32842, Value((oy_32840 * num(ry_32844))))}; invoke(t60574, NM(326), SITE(37719), t60575, uint32_t(2)); }); });
(void)({ const Value t60577 = c2_32762; ({ const Value t60578[] = {add(x_32841, Value((ox_32839 * num(rx_32843)))), add(y_32842, Value((oy_32840 * num(ry_32844)))), Value((num(rx_32843) * k_32838)), Value((num(ry_32844) * k_32838)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t60577, NM(324), SITE(37720), t60578, uint32_t(7)); }); });
}
}
return undefined;
}
// function 120700
Value w3713(const Call& c) { (void)c;   const Value X_32910 = c.fn->held_()[0];  Value b_32926 = c[0]; 
return Value(((equal(get(b_32926, NM(83), SITE(37814)), TX(495)) && less(X_32910, Value((num(get(b_32926, NM(103), SITE(37815))) - 3.0)), 1)) && less(X_32910, add(get(b_32926, NM(101), SITE(37816)), Value(3.0)), 0)));
}
// lattice 120825
Value f3724(Value P15_32993, Value x_32994, double w0_32995, double w1_32996, Value h4_32997, double n3_32998) { 
Value l_32999 = listed({listed({listed({Value((num(x_32994) - w0_32995)), Value(0.0)}), listed({Value((num(x_32994) - w1_32996)), h4_32997})}), listed({listed({add(x_32994, Value(w0_32995)), Value(0.0)}), listed({add(x_32994, Value(w1_32996)), h4_32997})})});
{ double i_33000 = 0.0;
for (; (i_33000 < n3_32998); (i_33000 = (i_33000 + 1.0))) {
{
double a2_33001 = ((num(h4_32997) * i_33000) / n3_32998); double b_33002 = ((num(h4_32997) * (i_33000 + 1.0)) / n3_32998);
(void)({ const Value t60842 = l_32999; ({ const Value t60843[] = {listed({listed({Value((num(x_32994) - num(f3725(a2_33001, w0_32995, w1_32996, h4_32997)))), Value(a2_33001)}), listed({add(x_32994, f3725(b_33002, w0_32995, w1_32996, h4_32997)), Value(b_33002)})}), listed({listed({add(x_32994, f3725(a2_33001, w0_32995, w1_32996, h4_32997)), Value(a2_33001)}), listed({Value((num(x_32994) - num(f3725(b_33002, w0_32995, w1_32996, h4_32997)))), Value(b_33002)})}), listed({listed({Value((num(x_32994) - num(f3725(b_33002, w0_32995, w1_32996, h4_32997)))), Value(b_33002)}), listed({add(x_32994, f3725(b_33002, w0_32995, w1_32996, h4_32997)), Value(b_33002)})})}; invoke(t60842, NM(2), SITE(37919), t60843, uint32_t(3)); }); });
}
} }
return l_32999;
}
// deck2 123419
Value f3865(Value K2_34016, Value on14_34017, double Zn_34018, double Zf_34019, double H7_34020) { Globals& G = *now_; if (missing(Zn_34018)) Zn_34018 = 37.5; if (missing(Zf_34019)) Zf_34019 = 46.5; if (missing(H7_34020)) H7_34020 = 13.0; 
const Value t63177 = K2_34016; needObject(t63177); Value c2_34021 = get(t63177, NM(186), SITE(39145)); Value L5_34022 = get(t63177, NM(207), SITE(39146)); Value css12_34023 = get(t63177, NM(555), SITE(39147)); Value mixc18_34024 = get(t63177, NM(556), SITE(39148)); Value world_34025 = get(t63177, NM(500), SITE(39149)); Value PX_34026 = get(t63177, NM(592), SITE(39150)); Value PY_34027 = get(t63177, NM(593), SITE(39151)); Value f3_34028 = get(t63177, NM(116), SITE(39152)); Value dz_34029 = get(t63177, NM(587), SITE(39153)); double S44_34030 = 34.0; double x02_34031 = (num(get(K2_34016, NM(498), SITE(39154))) - 40.0); Value x12_34032 = add(get(K2_34016, NM(499), SITE(39155)), Value(60.0)); double m3_34033 = (num(f3_34028) / num(add(Value(Zn_34018), dz_34029))); Value con_34034 = ({ const Value t63179 = ({ const Value t63178[] = {K2_34016}; call(G.near6_3171, undefined, t63178, uint32_t(1)); }); ({ const Value t63180[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t63179, undefined, t63180, uint32_t(1)); }); }); Value dk_34035 = ({ const Value t63182 = ({ const Value t63181[] = {K2_34016}; call(G.near6_3171, undefined, t63181, uint32_t(1)); }); ({ const Value t63183[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t63182, undefined, t63183, uint32_t(1)); }); }); Value under13_34036 = ({ const Value t63184[] = {({ const Value t63185[] = {({ const Value t63186 = L5_34022; ({ const Value t63187[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t63186, NM(193), SITE(39156), t63187, uint32_t(1)); }); }), get(L5_34022, NM(104), SITE(39157)), Value(0.3)}; call(mixc18_34024, undefined, t63185, uint32_t(3)); })}; call(css12_34023, undefined, t63184, uint32_t(1)); }); Value runs5_34037 = Value(array()); double far8_34038 = 476.0; double end2_34039 = (std::ceil((num(add(x12_34032, Value(far8_34038))) / S44_34030)) * S44_34030);
Value a2_34040 = null;
{ double X_34041 = (std::floor(((x02_34031 - far8_34038) / S44_34030)) * S44_34030);
for (; (X_34041 <= end2_34039); (void)(X_34041 = (X_34041 + S44_34030))) {
{
Value q2_34042 = ({ const bool t63190 = (X_34041 < end2_34039); !t63190 ? Value(t63190) : ({ const Value t63189[] = {Value((X_34041 + (S44_34030 / 2.0)))}; call(on14_34017, undefined, t63189, uint32_t(1)); }); });
if (truthy(({ const Value t63191 = q2_34042; !truthy(t63191) ? t63191 : Value(equal(a2_34040, null)); }))) {
(void)(a2_34040 = Value(X_34041));
}
if ((!truthy(q2_34042) && !equal(a2_34040, null))) {
{
if ((((({ double t63192 = X_34041; (t63192 - num(a2_34040)); }) > 400.0) && (X_34041 > x02_34031)) && less(a2_34040, x12_34032, 0))) {
(void)({ const Value t63193 = runs5_34037; ({ const Value t63194[] = {listed({a2_34040, Value(X_34041)})}; invoke(t63193, NM(2), SITE(39158), t63194, uint32_t(1)); }); });
}
(void)(a2_34040 = null);
}
}
}
} }
for (Walk t63195(runs5_34037); t63195.next();) { const Value t63196 = listOf(t63195.now()); Value a0_34043 = element(t63196, 0.0); Value b0_34044 = element(t63196, 1.0);
{
Value zn_34046 = Value(function(w3867, "zn", 1, {Value(Zn_34018), Value(H7_34020), a0_34043, b0_34044}, 2)); Value wall6_34048 = Value(function(w3869, "wall6", 1, {Value(H7_34020), a0_34043, b0_34044}, 2)); Value l_34049 = Value(array()); double v0_34050 = Jmax(num(a0_34043), (std::floor((x02_34031 / S44_34030)) * S44_34030)); double v1_34051 = Jmin(num(b0_34044), num(x12_34032));
{ double X_34061 = v0_34050;
for (; (X_34061 < v1_34051); (void)(X_34061 = (X_34061 + 8.5))) {
(void)({ const Value t63198 = l_34049; ({ const Value t63199[] = {Value(X_34061)}; invoke(t63198, NM(2), SITE(39159), t63199, uint32_t(1)); }); });
} }
(void)({ const Value t63200 = l_34049; ({ const Value t63201[] = {Value(v1_34051)}; invoke(t63200, NM(2), SITE(39160), t63201, uint32_t(1)); }); });
if (less(lengthOf(l_34049, SITE(39161)), Value(2.0), 0)) {
continue;
}
{ double X_34062 = (v0_34050 + (S44_34030 / 2.0));
for (; (X_34062 < v1_34051); (void)(X_34062 = (X_34062 + S44_34030))) {
{
double h4_34063 = f3866(Value(X_34062), H7_34020, a0_34043, b0_34044);
if ((h4_34063 < 5.4)) {
continue;
}
Value P15_34064 = ({ const Value t63203[] = {K2_34016, ({ const Value t63204[] = {Value(X_34062), Value((Zf_34019 - 1.0))}; call(PX_34026, undefined, t63204, uint32_t(2)); }), ({ const Value t63205[] = {({ const Value t63206 = world_34025; ({ const Value t63207[] = {Value(X_34062)}; invoke(t63206, NM(42), SITE(39162), t63207, uint32_t(1)); }); }), Value((Zf_34019 - 1.0))}; call(PY_34027, undefined, t63205, uint32_t(2)); }), Value((num(f3_34028) / num(add(Value((Zf_34019 - 1.0)), dz_34029))))}; call(G.pen6_3895, undefined, t63203, uint32_t(4)); }); double w_34065 = ((h4_34063 < (H7_34020 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t63208 = P15_34064; ({ const Value t63209[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_34063 - 3.0))}), listed({Value((-w_34065)), Value((h4_34063 - 0.8))}), listed({Value(w_34065), Value((h4_34063 - 0.8))}), listed({Value(1.0), Value((h4_34063 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_34034}; invoke(t63208, NM(562), SITE(39163), t63209, uint32_t(2)); }); });
(void)({ const Value t63210 = P15_34064; ({ const Value t63211[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t63213 = ({ const Value t63212[] = {K2_34016}; call(G.near6_3171, undefined, t63212, uint32_t(1)); }); ({ const Value t63214[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t63213, undefined, t63214, uint32_t(1)); }); })}; invoke(t63210, NM(476), SITE(39164), t63211, uint32_t(5)); }); });
(void)({ const Value t63215 = P15_34064; ({ const Value t63216[] = {({ const Value t63217 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t63218[] = {Value(function(w3870, "", 1, {}, 2))}; invoke(t63217, NM(16), SITE(39165), t63218, uint32_t(1)); }); }), ({ const Value t63220 = ({ const Value t63219[] = {K2_34016}; call(G.near6_3171, undefined, t63219, uint32_t(1)); }); ({ const Value t63221[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t63220, undefined, t63221, uint32_t(1)); }); }), Value(2.0)}; invoke(t63215, NM(210), SITE(39166), t63216, uint32_t(3)); }); });
}
} }
Value back6_34053 = Value(function(w3873, "back6", 0, {Value(Zf_34019)}, 2));
(void)f3871(zn_34046, wall6_34048, back6_34053, wall6_34048, under13_34036, c2_34021, l_34049, PX_34026, PY_34027, world_34025);
(void)({ const Value t63222 = c2_34021; invoke(t63222, NM(119), SITE(39167), nullptr, uint32_t(0)); });
{ double X_34077 = v0_34050;
for (; (X_34077 < v1_34051); (void)(X_34077 = (X_34077 + (S44_34030 / 4.0)))) {
if (truthy(f3869(Value(X_34077), H7_34020, a0_34043, b0_34044))) {
{
(void)({ const Value t63224 = c2_34021; ({ const Value t63225[] = {({ const Value t63226[] = {Value(X_34077), Value(f3867(Value(X_34077), Zn_34018, H7_34020, a0_34043, b0_34044))}; call(PX_34026, undefined, t63226, uint32_t(2)); }), ({ double t63227 = X_34077; double t63228 = f3867(Value(X_34077), Zn_34018, H7_34020, a0_34043, b0_34044); f3868(Value(t63227), Value(t63228), Value(f3869(Value(X_34077), H7_34020, a0_34043, b0_34044)), PY_34027, world_34025); })}; invoke(t63224, NM(326), SITE(39168), t63225, uint32_t(2)); }); });
(void)({ const Value t63229 = c2_34021; ({ const Value t63230[] = {({ const Value t63231[] = {Value(X_34077), Value(Zf_34019)}; call(PX_34026, undefined, t63231, uint32_t(2)); }), ({ double t63232 = X_34077; f3868(Value(t63232), Value(Zf_34019), Value(f3869(Value(X_34077), H7_34020, a0_34043, b0_34044)), PY_34027, world_34025); })}; invoke(t63229, NM(276), SITE(39169), t63230, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t63234 = ({ const Value t63233[] = {G.BLACK21_3887, Value(0.22)}; call(css12_34023, undefined, t63233, uint32_t(2)); }); set(c2_34021, NM(289), t63234, SITE(39170)); t63234; });
(void)({ const double t63235 = 1.0; set(c2_34021, NM(290), Value(t63235), SITE(39171)); t63235; });
(void)({ const Value t63236 = c2_34021; invoke(t63236, NM(291), SITE(39172), nullptr, uint32_t(0)); });
if (truthy(({ const Value t63237 = l_34049; ({ const Value t63238[] = {Value(function(w3876, "", 1, {Value(H7_34020), a0_34043, b0_34044}, 2))}; invoke(t63237, NM(73), SITE(39173), t63238, uint32_t(1)); }); }))) {
{
(void)({ Value t63239 = f3874(1.0, H7_34020, a0_34043, b0_34044); f3871(back6_34053, t63239, back6_34053, f3874((-0.2), H7_34020, a0_34043, b0_34044), dk_34035, c2_34021, l_34049, PX_34026, PY_34027, world_34025); });
(void)({ Value t63243 = f3874(0.0, H7_34020, a0_34043, b0_34044); Value t63244 = f3874(0.0, H7_34020, a0_34043, b0_34044); f3871(zn_34046, t63243, back6_34053, t63244, ({ const Value t63241 = ({ const Value t63240[] = {K2_34016}; call(G.near6_3171, undefined, t63240, uint32_t(1)); }); ({ const Value t63242[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t63241, undefined, t63242, uint32_t(1)); }); }), c2_34021, l_34049, PX_34026, PY_34027, world_34025); });
}
}
{ double e_34079 = 0.0;
for (; (e_34079 < 12.0); (e_34079 = (e_34079 + 1.0))) {
{
double way4_34080 = 520.0; double v_34081 = (truthy(double(i32(e_34079) & i32(1.0))) ? 15.5 : (-14.5)); Value X_34082 = ({ double t63250 = (std::floor((num(get(K2_34016, NM(103), SITE(39174))) / way4_34080)) * way4_34080); add(Value(t63250), ({ const Value t63246[] = {Value(({ double t63249 = ({ double t63247 = (num(get(K2_34016, NM(502), SITE(39175))) * v_34081); (t63247 + ((e_34079 * way4_34080) / 12.0)); }); (t63249 + (23.0 * num(({ const Value t63248[] = {Value(5.0), Value(e_34079)}; call(G.hash_268, undefined, t63248, uint32_t(2)); })))); })), Value(way4_34080)}; call(G.mod2_3958, undefined, t63246, uint32_t(2)); })); }); Value q2_34083 = (less(X_34082, Value((num(get(K2_34016, NM(103), SITE(39177))) - (way4_34080 / 2.0))), 0) ? add(X_34082, Value(way4_34080)) : (less(X_34082, add(get(K2_34016, NM(103), SITE(39176)), Value((way4_34080 / 2.0))), 1) ? Value((num(X_34082) - way4_34080)) : X_34082)); Value seen4_34084 = ({ const Value t63251[] = {Value(({ double t63252 = (num(q2_34083) - num(a0_34043)); Jmin(t63252, (num(b0_34044) - num(q2_34083))); })), Value(8.0), Value(34.0)}; call(G.ease_267, undefined, t63251, uint32_t(3)); });
if (((less(q2_34083, Value(v0_34050), 0) || less(q2_34083, Value(v1_34051), 1)) || less(seen4_34084, Value(0.02), 0))) {
continue;
}
double z_34085 = ({ double t63253 = (truthy(double(i32(e_34079) & i32(1.0))) ? 40.0 : 44.0); Jmax(t63253, (f3867(q2_34083, Zn_34018, H7_34020, a0_34043, b0_34044) + 1.4)); }); bool big4_34086 = less(({ const Value t63254[] = {Value(6.0), Value(e_34079)}; call(G.hash_268, undefined, t63254, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t63255 = c2_34021; invoke(t63255, NM(35), SITE(39178), nullptr, uint32_t(0)); });
(void)({ const Value t63256 = c2_34021; const Value t63258 = get(t63256, NM(30), SITE(39179)); const double t63259 = (num(t63258) * num(seen4_34084)); set(t63256, NM(30), Value(t63259), SITE(39180)); t63259; });
(void)({ const Value t63260 = c2_34021; ({ const Value t63261[] = {({ const Value t63262[] = {q2_34083, Value(z_34085)}; call(PX_34026, undefined, t63262, uint32_t(2)); }), f3868(q2_34083, Value(z_34085), Value(f3866(q2_34083, H7_34020, a0_34043, b0_34044)), PY_34027, world_34025)}; invoke(t63260, NM(187), SITE(39181), t63261, uint32_t(2)); }); });
(void)({ const Value t63263 = c2_34021; ({ const Value t63264[] = {Value((-std::atan((({ double t63265 = f3866(add(q2_34083, Value(2.0)), H7_34020, a0_34043, b0_34044); (t63265 - f3866(Value((num(q2_34083) - 2.0)), H7_34020, a0_34043, b0_34044)); }) / 4.0))))}; invoke(t63263, NM(279), SITE(39182), t63264, uint32_t(1)); }); });
Value P15_34087 = ({ const Value t63266[] = {K2_34016, Value(0.0), Value(0.0), Value((num(f3_34028) / num(add(Value(z_34085), dz_34029))))}; call(G.pen6_3895, undefined, t63266, uint32_t(4)); });
(void)({ const Value t63267 = P15_34087; ({ const Value t63268[] = {Value((-3.0)), Value(0.0), Value((big4_34086 ? 7.0 : 4.2)), Value((big4_34086 ? 3.2 : 1.7)), ({ const Value t63270 = ({ const Value t63269[] = {K2_34016}; call(G.near6_3171, undefined, t63269, uint32_t(1)); }); ({ const Value t63271[] = {(big4_34086 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t63273 = G.BAND_3891; element(t63273, double(i32((num(({ const Value t63272[] = {Value(7.0), Value(e_34079)}; call(G.hash_268, undefined, t63272, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t63270, undefined, t63271, uint32_t(1)); }); })}; invoke(t63267, NM(476), SITE(39183), t63268, uint32_t(5)); }); });
if (less(({ const Value t63274[] = {K2_34016}; call(G.eve3_3904, undefined, t63274, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63275[] = {K2_34016, ({ const Value t63276 = P15_34087; ({ const Value t63277[] = {Value(((v_34081 > 0.0) ? (big4_34086 ? 4.0 : 1.2) : (-3.0)))}; invoke(t63276, NM(477), SITE(39184), t63277, uint32_t(1)); }); }), ({ const Value t63278 = P15_34087; ({ const Value t63279[] = {Value(1.0)}; invoke(t63278, NM(560), SITE(39185), t63279, uint32_t(1)); }); }), Value((2.6 * num(get(P15_34087, NM(302), SITE(39186))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t63280[] = {K2_34016}; call(G.eve3_3904, undefined, t63280, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t63275, uint32_t(6)); });
}
(void)({ const Value t63281 = c2_34021; invoke(t63281, NM(40), SITE(39187), nullptr, uint32_t(0)); });
}
} }
(void)f3871(zn_34046, f3874(1.0, H7_34020, a0_34043, b0_34044), zn_34046, wall6_34048, con_34034, c2_34021, l_34049, PX_34026, PY_34027, world_34025);
(void)({ const Value t63282 = c2_34021; invoke(t63282, NM(119), SITE(39188), nullptr, uint32_t(0)); });
(void)({ const Value t63283 = l_34049; ({ const Value t63284[] = {Value(function(w3877, "", 2, {c2_34021, PX_34026, zn_34046, Value(Zn_34018), Value(H7_34020), a0_34043, b0_34044, PY_34027, world_34025}, 2))}; invoke(t63283, NM(21), SITE(39189), t63284, uint32_t(1)); }); });
(void)({ const Value t63286 = ({ const Value t63285[] = {G.BLACK21_3887, Value(0.28)}; call(css12_34023, undefined, t63285, uint32_t(2)); }); set(c2_34021, NM(289), t63286, SITE(39190)); t63286; });
(void)({ const double t63287 = 1.0; set(c2_34021, NM(290), Value(t63287), SITE(39191)); t63287; });
(void)({ const Value t63288 = c2_34021; invoke(t63288, NM(291), SITE(39192), nullptr, uint32_t(0)); });
(void)({ Value t63289 = f3874(1.1, H7_34020, a0_34043, b0_34044); f3871(zn_34046, t63289, zn_34046, f3874(1.0, H7_34020, a0_34043, b0_34044), dk_34035, c2_34021, l_34049, PX_34026, PY_34027, world_34025); });
(void)({ const Value t63290 = c2_34021; invoke(t63290, NM(119), SITE(39193), nullptr, uint32_t(0)); });
{ double X_34090 = v0_34050;
for (; (X_34090 < v1_34051); (void)(X_34090 = (X_34090 + 8.5))) {
{
(void)({ const Value t63292 = c2_34021; ({ const Value t63293[] = {({ const Value t63294[] = {Value(X_34090), Value(f3867(Value(X_34090), Zn_34018, H7_34020, a0_34043, b0_34044))}; call(PX_34026, undefined, t63294, uint32_t(2)); }), ({ double t63295 = X_34090; double t63296 = f3867(Value(X_34090), Zn_34018, H7_34020, a0_34043, b0_34044); f3868(Value(t63295), Value(t63296), Value((f3866(Value(X_34090), H7_34020, a0_34043, b0_34044) + 1.0)), PY_34027, world_34025); })}; invoke(t63292, NM(326), SITE(39194), t63293, uint32_t(2)); }); });
(void)({ const Value t63297 = c2_34021; ({ const Value t63298[] = {({ const Value t63299[] = {Value(X_34090), Value(f3867(Value(X_34090), Zn_34018, H7_34020, a0_34043, b0_34044))}; call(PX_34026, undefined, t63299, uint32_t(2)); }), ({ double t63300 = X_34090; double t63301 = f3867(Value(X_34090), Zn_34018, H7_34020, a0_34043, b0_34044); f3868(Value(t63300), Value(t63301), Value(f3869(Value(X_34090), H7_34020, a0_34043, b0_34044)), PY_34027, world_34025); })}; invoke(t63297, NM(276), SITE(39195), t63298, uint32_t(2)); }); });
}
} }
(void)({ const Value t63303 = ({ const Value t63302[] = {G.BLACK21_3887, Value(0.12)}; call(css12_34023, undefined, t63302, uint32_t(2)); }); set(c2_34021, NM(289), t63303, SITE(39196)); t63303; });
(void)({ const Value t63304 = c2_34021; invoke(t63304, NM(291), SITE(39197), nullptr, uint32_t(0)); });
if (less(({ const Value t63305[] = {K2_34016}; call(G.eve3_3904, undefined, t63305, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_34091 = (std::ceil((v0_34050 / 34.0)) * 34.0);
for (; (X_34091 < v1_34051); (void)(X_34091 = (X_34091 + 34.0))) {
{
double z_34092 = f3867(Value(X_34091), Zn_34018, H7_34020, a0_34043, b0_34044); Value x_34093 = ({ const Value t63307[] = {Value(X_34091), Value(z_34092)}; call(PX_34026, undefined, t63307, uint32_t(2)); }); Value y_34094 = ({ double t63308 = X_34091; f3868(Value(t63308), Value(z_34092), Value((f3866(Value(X_34091), H7_34020, a0_34043, b0_34044) + 8.0)), PY_34027, world_34025); });
(void)({ const Value t63309 = c2_34021; invoke(t63309, NM(119), SITE(39198), nullptr, uint32_t(0)); });
(void)({ const Value t63310 = c2_34021; ({ const Value t63311[] = {x_34093, ({ double t63312 = X_34091; f3868(Value(t63312), Value(z_34092), Value((f3866(Value(X_34091), H7_34020, a0_34043, b0_34044) + 1.0)), PY_34027, world_34025); })}; invoke(t63310, NM(326), SITE(39199), t63311, uint32_t(2)); }); });
(void)({ const Value t63313 = c2_34021; ({ const Value t63314[] = {x_34093, y_34094}; invoke(t63313, NM(276), SITE(39200), t63314, uint32_t(2)); }); });
(void)({ const Value t63315 = c2_34021; ({ const Value t63316[] = {add(x_34093, Value((1.6 * m3_34033))), Value((num(y_34094) - (0.3 * m3_34033)))}; invoke(t63315, NM(276), SITE(39201), t63316, uint32_t(2)); }); });
(void)({ const Value t63317 = dk_34035; set(c2_34021, NM(289), t63317, SITE(39202)); t63317; });
(void)({ const double t63318 = 1.4; set(c2_34021, NM(290), Value(t63318), SITE(39203)); t63318; });
(void)({ const Value t63319 = c2_34021; invoke(t63319, NM(291), SITE(39204), nullptr, uint32_t(0)); });
(void)({ const Value t63320[] = {K2_34016, add(x_34093, Value((1.6 * m3_34033))), y_34094, Value((3.4 * m3_34033)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t63321[] = {K2_34016}; call(G.eve3_3904, undefined, t63321, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t63320, uint32_t(6)); });
}
} }
}
{ double X_34095 = ((std::ceil((v0_34050 / 238.0)) * 238.0) - 178.0);
for (; (X_34095 < v1_34051); (void)(X_34095 = (X_34095 + 238.0))) {
{
if ((((X_34095 < v0_34050) || (f3866(Value((X_34095 - 4.0)), H7_34020, a0_34043, b0_34044) < (H7_34020 - 0.1))) || (f3866(Value((X_34095 + 8.0)), H7_34020, a0_34043, b0_34044) < (H7_34020 - 0.1)))) {
continue;
}
Value P15_34096 = ({ const Value t63323[] = {K2_34016, ({ const Value t63324[] = {Value(X_34095), Value(Zn_34018)}; call(PX_34026, undefined, t63324, uint32_t(2)); }), f3868(Value(X_34095), Value(Zn_34018), Value(H7_34020), PY_34027, world_34025), Value(m3_34033)}; call(G.pen6_3895, undefined, t63323, uint32_t(4)); });
(void)({ const Value t63325 = P15_34096; ({ const Value t63326[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_34035, Value(1.8)}; invoke(t63325, NM(210), SITE(39205), t63326, uint32_t(3)); }); });
(void)f3878(K2_34016, P15_34096, (-1.6), 3.4, 6.8, 3.0, X_34095, undefined);
}
} }
}
}
return undefined;
}
// back6 123450
double f3873(double Zf_34019) { 
return Zf_34019;
}
Value w3873(const Call& c) { (void)c; const double Zf_34019 = num(c.fn->held_()[0]); return Value(f3873(Zf_34019)); }
// function 126038
Value w4011(const Call& c) { (void)c;     Value v_35187 = c[0]; 
return Value((num(v_35187) * 0.9));
}
// over18 127313
Value f4018(Value K2_35262, Value n3_35263, Value z_35264, Value i0_35265, Value N8_35266, Value x02_35267, Value dx_35268, Value SP_35269, Value Y_35270) { Globals& G = *now_; 
Value A3_35271 = ({ Value t66575 = get(K2_35262, NM(646), SITE(40870)); element(t66575, get(K2_35262, NM(647), SITE(40871))); }); Value B14_35272 = ({ Value t66576 = get(K2_35262, NM(646), SITE(40872)); element(t66576, get(K2_35262, NM(649), SITE(40873))); });
(void)({ const Value t66577[] = {Value(function(w4020, "", 0, {z_35264, K2_35262, n3_35263, i0_35265, N8_35266, x02_35267, dx_35268, SP_35269, Y_35270, A3_35271, B14_35272}, 2))}; call(G.plain2_1087, undefined, t66577, uint32_t(1)); });
(void)f3913(K2_35262, n3_35263, z_35264, i0_35265, N8_35266, x02_35267, dx_35268, SP_35269, Y_35270);
if (truthy(({ const Value t66578 = f4019(TX(2188), A3_35271, B14_35272); !truthy(t66578) ? t66578 : Value(((equal(z_35264, Value(3600.0)) || equal(z_35264, Value(1800.0))) || equal(z_35264, Value(480.0)))); }))) {
(void)f3784(K2_35262, n3_35263, z_35264, i0_35265, N8_35266, x02_35267, dx_35268, SP_35269, Y_35270);
}
return undefined;
}
Value w4018(const Call& c) { (void)c;  return Value(f4018(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// pier 129410
Value f4081(Value sc_35766, Value L5_35767, Value F6_35768, Value R6_35769, Value b_35770, Value s2_35771, double deep4_35772, Value out10_35773) { Globals& G = *now_; 
Value p_35774 = ({ const Value t67253[] = {s2_35771}; call(F6_35768, undefined, t67253, uint32_t(1)); }); double bed3_35775 = num(({ const Value t67254 = global(NM(14), SITE(41217)); ({ Arr* t67255 = array(1); spread(t67255, ({ const Value t67256 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t67257[] = {Value(function(w4082, "", 1, {p_35774, sc_35766, s2_35771}, 2))}; invoke(t67256, NM(16), SITE(41218), t67257, uint32_t(1)); }); })); const Value t67255r = invoke(t67254, NM(134), SITE(41219), t67255->a, uint32_t(t67255->n)); keep(t67255); t67255r; }); })); Value sea_35776 = (truthy(get(b_35770, NM(137), SITE(41221))) ? Value(0.0) : ({ const Value t67258 = sc_35766; ({ const Value t67259[] = {s2_35771, Value(40.0), Value(bed3_35775)}; invoke(t67258, NM(1592), SITE(41220), t67259, uint32_t(3)); }); })); double low9_35777 = (equal(sea_35776, null) ? bed3_35775 : Jmax(bed3_35775, num(sea_35776))); Value H7_35778 = get(p_35774, NM(542), SITE(41222)); double l_35779 = ((-num(get(p_35774, NM(1784), SITE(41223)))) + 0.9); double r4_35780 = (num(get(p_35774, NM(1788), SITE(41224))) - 0.9); double W9_35781 = (r4_35780 - l_35779); double tall2_35782 = ((num(H7_35778) - low9_35777) - deep4_35772); bool wide4_35783 = (W9_35781 > 12.0); double one11_35784 = (wide4_35783 ? 1.5 : (W9_35781 * 0.62)); Value X_35785 = (wide4_35783 ? ({ Arr* t67260 = array(3); t67260->push(Value((l_35779 + 1.6))); spread(t67260, ((W9_35781 > 20.0) ? listed({Value(((l_35779 + r4_35780) / 2.0))}) : Value(array()))); t67260->push(Value((r4_35780 - 1.6))); Value{t67260}; }) : listed({Value(((l_35779 + r4_35780) / 2.0))})); Value T6_35786 = ({ const Value t67261[] = {Value((tall2_35782 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp4_264, undefined, t67261, uint32_t(3)); }); double grow3_35787 = (1.0 + (num(({ const Value t67262[] = {Value((tall2_35782 / 90.0))}; call(G.clamp4_264, undefined, t67262, uint32_t(1)); })) * 0.5));

double foot8_35790 = ((low9_35777 - num(H7_35778)) - 3.0);
for (Walk t67263(X_35785); t67263.next();) { Value x_35817 = t67263.now();
(void)({ double t67264 = (num(x_35817) - (one11_35784 / 2.0)); Value t67265 = add(x_35817, Value((one11_35784 / 2.0))); f4084(t67264, t67265, foot8_35790, ((-deep4_35772) - (wide4_35783 ? 1.1 : 0.9)), T6_35786, G.CONCRETE2_4180, grow3_35787, F6_35768, s2_35771, R6_35769, H7_35778, out10_35773, L5_35767); });
}
(void)({ Value t67266 = add(T6_35786, Value(0.4)); f4084((l_35779 + (wide4_35783 ? 0.2 : (W9_35781 * 0.06))), Value((r4_35780 - (wide4_35783 ? 0.2 : (W9_35781 * 0.06)))), ((-deep4_35772) - (wide4_35783 ? 1.1 : 0.9)), (-deep4_35772), t67266, G.CONCRETE2_4180, MISSING, F6_35768, s2_35771, R6_35769, H7_35778, out10_35773, L5_35767); });
if (!equal(sea_35776, null)) {
for (Walk t67267(X_35785); t67267.next();) { Value x_35818 = t67267.now();
{
double y_35819 = (low9_35777 - num(H7_35778));
(void)({ double t67268 = ((num(x_35818) - (one11_35784 / 2.0)) - 0.8); Value t67269 = add(add(x_35818, Value((one11_35784 / 2.0))), Value(0.8)); Value t67270 = add(T6_35786, Value(1.8)); f4084(t67268, t67269, (y_35819 - 1.0), (y_35819 + 0.7), t67270, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F6_35768, s2_35771, R6_35769, H7_35778, out10_35773, L5_35767); });
}
}
}
return undefined;
}
// function 129683
Value w4118(const Call& c) { (void)c;     Value e_36058 = c[0]; 
return get(get(e_36058, NM(1195), SITE(41635)), NM(334), SITE(41636));
}
// beds2 129841
Value f4168(Value sc_36200, Value L5_36201, Value l_36202, Value o_36203, Value W9_36204, Value own9_36205) { Globals& G = *now_; 
Value Q6_36206 = (truthy(get(sc_36200, NM(606), SITE(41928))) ? null : ({ const Value t68075[] = {sc_36200, get(element(l_36202, 0.0), NM(103), SITE(41927))}; call(G.steep2_4220, undefined, t68075, uint32_t(2)); }));
(void)({ double t68078 = (truthy(({ const Value t68076 = Q6_36206; !truthy(t68076) ? t68076 : Value(equal(get(Q6_36206, NM(152), SITE(41936)), Value(21.0))); })) ? (truthy(get(Q6_36206, NM(1185), SITE(41935))) ? (equal(get(get(get(sc_36200, NM(4), SITE(41929)), NM(104), SITE(41930)), NM(80), SITE(41931)), TX(48)) ? 27.0 : 25.0) : (equal(get(get(get(sc_36200, NM(4), SITE(41932)), NM(104), SITE(41933)), NM(80), SITE(41934)), TX(48)) ? 26.0 : 24.0)) : 0.0); Value t68079 = ({ const Value t68077 = own9_36205; truthy(t68077) ? t68077 : Value(function(w4169, "", 1, {sc_36200}, 2)); }); Value t68080 = Value(function(w4170, "", 1, {sc_36200}, 2)); f4121(L5_36201, l_36202, t68078, t68079, W9_36204, t68080, Value(function(w4171, "", 1, {}, 2))); });
return undefined;
}
// function 130260
Value w4246(const Call& c) { (void)c;   const double X_36831 = num(c.fn->held_()[0]); const Value D11_36833 = c.fn->held_()[1];  Value q2_36848 = c[0]; 
return Value((((X_36831 > (num(get(q2_36848, NM(103), SITE(42647))) - 5.0)) && less(Value(X_36831), add(get(q2_36848, NM(101), SITE(42648)), Value(5.0)), 0)) && less(D11_36833, Value(30.0), 0)));
}
// f3 130480
Value f4281(Value c2_37121, double y02_37122, double y12_37123, double k0_37124, double k1_37125, Value H7_37110, double a2_37114, Value p_37101, Value v_37112, double y_37115) { 
return ({ const Value t69520 = H7_37110; ({ const Value t69521[] = {f4280((a2_37114 - k0_37124), y02_37122, p_37101, v_37112, y_37115), f4280((a2_37114 + k0_37124), y02_37122, p_37101, v_37112, y_37115), f4280((a2_37114 + k1_37125), y12_37123, p_37101, v_37112, y_37115), f4280((a2_37114 - k1_37125), y12_37123, p_37101, v_37112, y_37115), c2_37121, Value(3.0)}; invoke(t69520, NM(1749), SITE(42901), t69521, uint32_t(6)); }); });
}
// shuto 130644
Value f4313(Value sc_37326, Value L5_37327, Value at19_37328, Value out10_37329) { Globals& G = *now_; 
Value w_37330 = get(sc_37326, NM(4), SITE(43186)); Value S03_37331 = get(out10_37329, NM(103), SITE(43187)); Value S110_37332 = add(S03_37331, get(out10_37329, NM(85), SITE(43188))); Value list5_37333 = get(out10_37329, NM(100), SITE(43189)); Value all6_37334 = f930(w_37330, S03_37331, S110_37332, list5_37333);
if ((!truthy(lengthOf(all6_37334, SITE(43190))) && !truthy(({ const Value t69872 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t69873[] = {Value(function(w4314, "", 1, {w_37330, S03_37331, list5_37333, S110_37332}, 2))}; invoke(t69872, NM(73), SITE(43191), t69873, uint32_t(1)); }); })))) {
return undefined;
}
Value C7_37336 = construct(global(NM(679), SITE(43192)), nullptr, uint32_t(0));
{ Box* a2_37343 = box(S03_37331);
for (bool t69874 = false;; t69874 = true) { if (t69874) { a2_37343 = box(a2_37343->v); (void)(a2_37343->v = add(a2_37343->v, Value(10.0)));
 } if (!({ Value t69875 = a2_37343->v; less(t69875, Value((num(S110_37332) - 0.01)), 0); })) break;
{
Value b_37344 = add(a2_37343->v, Value(10.0)); Value has10_37345 = ({ const Value t69876 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t69877[] = {Value(function(w4317, "", 1, {w_37330, Value(reinterpret_cast<uint64_t>(a2_37343), 0), list5_37333}, 2))}; invoke(t69876, NM(70), SITE(43193), t69877, uint32_t(1)); }); });
if (!truthy(lengthOf(has10_37345, SITE(43194)))) {
continue;
}
Value A3_37346 = f4316(a2_37343->v, C7_37336, sc_37326, out10_37329); Value B14_37347 = f4316(b_37344, C7_37336, sc_37326, out10_37329); Value up6_37348 = ({ const Value t69878[] = {w_37330, add(a2_37343->v, Value(5.0))}; call(G.noiseAt_1811, undefined, t69878, uint32_t(2)); }); Value pane10_37349 = ({ const Value t69880 = up6_37348; !truthy(t69880) ? t69880 : ({ const Value t69879[] = {w_37330, a2_37343->v}; call(G.clearWall_1812, undefined, t69879, uint32_t(2)); }); });
for (Walk t69881(has10_37345); t69881.next();) { Value side8_37351 = t69881.now();
{

(void)f4318((-0.7), Value((-0.02)), 0.0, Value(0.0), ({ const Value t69882[] = {G.CONCRETE3_4261, Value(0.62)}; call(G.sh_4267, undefined, t69882, uint32_t(2)); }), at19_37328, side8_37351, L5_37327, A3_37346, B14_37347);
(void)f4318(0.0, Value(0.0), 0.0, Value(0.93), G.CONCRETE3_4261, at19_37328, side8_37351, L5_37327, A3_37346, B14_37347);
(void)({ Value t69884 = get(G.WALL_1802, NM(227), SITE(43195)); f4318((-0.03), Value(0.93), (-0.03), t69884, ({ const Value t69883[] = {G.CONCRETE3_4261, Value(0.86)}; call(G.sh_4267, undefined, t69883, uint32_t(2)); }), at19_37328, side8_37351, L5_37327, A3_37346, B14_37347); });
(void)({ Value t69886 = get(G.WALL_1802, NM(227), SITE(43196)); Value t69887 = get(G.WALL_1802, NM(227), SITE(43197)); f4318((-0.03), t69886, 0.3, t69887, ({ const Value t69885[] = {G.CONCRETE3_4261, Value(1.05)}; call(G.sh_4267, undefined, t69885, uint32_t(2)); }), at19_37328, side8_37351, L5_37327, A3_37346, B14_37347); });
(void)({ Value t69889 = get(G.WALL_1802, NM(227), SITE(43198)); f4318(0.3, Value((-1.2)), 0.3, t69889, ({ const Value t69888[] = {G.CONCRETE3_4261, Value(0.8)}; call(G.sh_4267, undefined, t69888, uint32_t(2)); }), at19_37328, side8_37351, L5_37327, A3_37346, B14_37347); });
if (truthy(({ const bool t69890 = less(side8_37351, Value(0.0), 0); !t69890 ? Value(t69890) : up6_37348; }))) {
{
(void)({ Value t69891 = get(G.WALL_1802, NM(227), SITE(43199)); Value t69892 = get(G.WALL_1802, NM(1415), SITE(43200)); f4318(0.1, t69891, 0.1, t69892, (truthy(pane10_37349) ? G.CLEAR4_4263 : G.PANEL3_4262), at19_37328, side8_37351, L5_37327, A3_37346, B14_37347); });
if (!truthy(pane10_37349)) {
(void)f4318(0.08, Value(1.7), 0.08, Value(1.86), ({ const Value t69893[] = {G.PANEL3_4262, Value(0.84)}; call(G.sh_4267, undefined, t69893, uint32_t(2)); }), at19_37328, side8_37351, L5_37327, A3_37346, B14_37347);
}
(void)({ double t69894 = (num(get(G.WALL_1802, NM(1415), SITE(43201))) - 0.1); Value t69895 = add(get(G.WALL_1802, NM(1415), SITE(43202)), Value(0.1)); f4318(0.06, Value(t69894), 0.06, t69895, G.RAIL_4265, at19_37328, side8_37351, L5_37327, A3_37346, B14_37347); });
(void)({ const Value t69896 = sc_37326; ({ const Value t69897[] = {L5_37327, A3_37346, at19_37328, Value((num(side8_37351) * num(add(({ Value t69898 = f4315(A3_37346, side8_37351); add(t69898, get(G.WALL_1802, NM(442), SITE(43203))); }), Value(0.1))))), Value(0.12), Value(({ Value t69899 = get(G.WALL_1802, NM(1415), SITE(43204)); (num(t69899) - num(get(G.WALL_1802, NM(227), SITE(43205)))); })), Value(0.16), G.STEEL6_4264, get(G.WALL_1802, NM(227), SITE(43206))}; invoke(t69896, NM(1097), SITE(43207), t69897, uint32_t(9)); }); });
}
}
for (Walk t69900((truthy(Jmod(num(a2_37343->v), 40.0)) ? listed({add(a2_37343->v, Value(2.0))}) : listed({add(a2_37343->v, Value(2.0)), add(a2_37343->v, Value(8.0))}))); t69900.next();) { Value X_37362 = t69900.now();
{
Value p_37363 = (equal(X_37362, a2_37343->v) ? A3_37346 : ({ const Value t69901 = sc_37326; ({ const Value t69902[] = {X_37362, out10_37329}; invoke(t69901, NM(178), SITE(43208), t69902, uint32_t(2)); }); })); double o_37364 = (num(side8_37351) * (num(({ Value t69903 = f4315(p_37363, side8_37351); add(t69903, get(G.WALL_1802, NM(442), SITE(43209))); })) - 0.05));
(void)({ const Value t69904 = get(out10_37329, NM(1088), SITE(43210)); ({ const Value t69905[] = {made(SHAPE(672), {({ const Value t69906[] = {p_37363, Value(o_37364), add(get(p_37363, NM(542), SITE(43211)), Value(0.8))}; call(at19_37328, undefined, t69906, uint32_t(3)); }), Value(0.12), G.LENS2_4266})}; invoke(t69904, NM(2), SITE(43212), t69905, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t69907(all6_37334); t69907.next();) { Value m3_37365 = t69907.now();
{
Value p_37366 = f4316(get(m3_37365, NM(103), SITE(43213)), C7_37336, sc_37326, out10_37329); Value d_37367 = get(m3_37365, NM(271), SITE(43214)); double o_37368 = (num(d_37367) * num(({ Value t69908 = f4315(p_37366, d_37367); add(t69908, get(G.MAST_1801, NM(442), SITE(43215))); }))); Value q2_37369 = get(G.WALL_1802, NM(227), SITE(43216));
(void)({ const Value t69909 = sc_37326; ({ const Value t69910[] = {L5_37327, p_37366, at19_37328, Value(o_37368), Value(0.2), Value((num(get(G.MAST_1801, NM(227), SITE(43217))) - num(q2_37369))), Value(0.2), G.STEEL6_4264, q2_37369}; invoke(t69909, NM(1097), SITE(43218), t69910, uint32_t(9)); }); });
(void)({ const Value t69911 = sc_37326; ({ const Value t69912[] = {L5_37327, p_37366, at19_37328, Value((o_37368 - (num(d_37367) * (num(get(G.MAST_1801, NM(270), SITE(43219))) / 2.0)))), get(G.MAST_1801, NM(270), SITE(43220)), Value(0.1), Value(0.12), G.STEEL6_4264, Value((num(get(G.MAST_1801, NM(227), SITE(43221))) - 0.06))}; invoke(t69911, NM(1097), SITE(43222), t69912, uint32_t(9)); }); });
(void)({ const Value t69913 = sc_37326; ({ const Value t69914[] = {L5_37327, p_37366, at19_37328, Value((o_37368 - (num(d_37367) * num(get(G.MAST_1801, NM(270), SITE(43223)))))), Value(0.95), Value(0.13), Value(0.34), listed({Value(200.0), Value(200.0), Value(196.0)}), Value((num(get(G.MAST_1801, NM(227), SITE(43224))) - 0.1))}; invoke(t69913, NM(1097), SITE(43225), t69914, uint32_t(9)); }); });
(void)({ const Value t69915 = get(out10_37329, NM(197), SITE(43226)); ({ const Value t69916[] = {made(SHAPE(673), {({ const Value t69917[] = {p_37366, Value((o_37368 - (num(d_37367) * num(get(G.MAST_1801, NM(270), SITE(43227)))))), Value((num(({ Value t69918 = get(p_37366, NM(542), SITE(43228)); add(t69918, get(G.MAST_1801, NM(227), SITE(43229))); })) - 0.2))}; call(at19_37328, undefined, t69917, uint32_t(3)); }), Value((truthy(get(m3_37365, NM(613), SITE(43230))) ? 2.6 : 3.0)), ({ Value t69919 = G.GLOW_4269; element(t69919, num(get(m3_37365, NM(613), SITE(43231)))); }), Value(0.8), Value(1.0), ({ const Value t69920[] = {p_37366, Value((o_37368 - (num(d_37367) * num(add(get(G.MAST_1801, NM(270), SITE(43232)), Value(1.4)))))), add(get(p_37366, NM(542), SITE(43233)), Value(0.05))}; call(at19_37328, undefined, t69920, uint32_t(3)); })})}; invoke(t69915, NM(2), SITE(43234), t69916, uint32_t(1)); }); });
}
}
return undefined;
}
// function 132149
Value w4406(const Call& c) { (void)c;     Value u_38087 = c[0]; 
return u_38087;
}
// z 137766
Value f4657(Value q2_39876, Value b_39867) { 
return listed({element(q2_39876, 0.0), element(q2_39876, 1.0), ({ const Value t74201[] = {element(q2_39876, 1.0)}; call(b_39867, undefined, t74201, uint32_t(1)); })});
}
Value w4657(const Call& c) { (void)c; const Value b_39867 = c.fn->held_()[0]; return Value(f4657(c[0], b_39867)); }
// function 137796
Value w4659(const Call& c) { (void)c;   Box* B14_39689 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B14_39689->v;
}
// function 138143
Value w4720(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40236 = c.fn->held_()[0]; const Value a2_40234 = c.fn->held_()[1]; const Value b_40235 = c.fn->held_()[2];  Value l_40242 = c[0]; 
return Value(((({ Value t74670 = element(l_40242, 1.0); less(t74670, Value((num(y_40236) - 0.12)), 0); }) && ({ Value t74671 = element(l_40242, 3.0); less(t74671, add(y_40236, Value(0.12)), 1); })) && ({ Value t74673 = ({ const Value t74672[] = {element(l_40242, 0.0), element(l_40242, 2.0), a2_40234, b_40235}; call(G.cross4_4505, undefined, t74672, uint32_t(4)); }); less(t74673, Value((0.8 * (num(b_40235) - num(a2_40234)))), 1); })));
}
// plate6 138599
Value f4778(double i_40604, double n3_40605, Value wide4_40606, Value x_40576, double X_40577, double s2_40582, Value Y_40578) { 
(void)({ const Value t75214 = TX(2633); set(x_40576, NM(27), t75214, SITE(46767)); t75214; });
(void)({ const Value t75215 = x_40576; invoke(t75215, NM(119), SITE(46768), nullptr, uint32_t(0)); });
(void)({ const Value t75216 = x_40576; ({ const Value t75217[] = {Value(((X_40577 - num(wide4_40606)) - 13.0)), Value((num(f4776(Value(i_40604), Y_40578, s2_40582)) - 10.0)), add(wide4_40606, Value(11.0)), Value(((s2_40582 * (n3_40605 - 1.0)) + 20.0)), Value(5.0)}; invoke(t75216, NM(1626), SITE(46769), t75217, uint32_t(5)); }); });
(void)({ const Value t75218 = x_40576; invoke(t75218, NM(204), SITE(46770), nullptr, uint32_t(0)); });
return undefined;
}
// kiosk 139161
Value w4797(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40735 = c[0]; const Value t75522 = c[1]; needObject(t75522); Value X_40736 = get(t75522, NM(477), SITE(46966)); Value d_40737 = get(t75522, NM(550), SITE(46967)); 
(void)({ const Value t75523 = K2_40735; ({ const Value t75524[] = {add(X_40736, Value(1.7)), d_40737}; invoke(t75523, NM(81), SITE(46968), t75524, uint32_t(2)); }); });
double W9_40738 = 3.4; Value D11_40739 = add(d_40737, Value(2.0)); double y_40740 = 2.35;
(void)({ const Value t75525 = K2_40735; ({ const Value t75526[] = {X_40736, add(X_40736, Value(W9_40738)), Value(0.0), Value(y_40740), D11_40739, ({ const Value t75527[] = {get(G.C3_4584, NM(53), SITE(46969)), Value(0.55)}; call(G.dim13_4583, undefined, t75527, uint32_t(2)); })}; invoke(t75525, NM(621), SITE(46970), t75526, uint32_t(6)); }); });
(void)({ const Value t75528 = K2_40735; ({ const Value t75529[] = {X_40736, add(d_40737, Value(0.1)), D11_40739, Value(0.0), Value(y_40740), ({ const Value t75530[] = {get(G.C3_4584, NM(97), SITE(46971)), Value(0.8)}; call(G.dim13_4583, undefined, t75530, uint32_t(2)); })}; invoke(t75528, NM(271), SITE(46972), t75529, uint32_t(6)); }); });
(void)({ const Value t75531 = K2_40735; ({ const Value t75532[] = {add(X_40736, Value(W9_40738)), add(d_40737, Value(0.1)), D11_40739, Value(0.0), Value(y_40740), ({ const Value t75533[] = {get(G.C3_4584, NM(97), SITE(46973)), Value(0.72)}; call(G.dim13_4583, undefined, t75533, uint32_t(2)); })}; invoke(t75531, NM(271), SITE(46974), t75532, uint32_t(6)); }); });
(void)({ const Value t75534 = K2_40735; ({ const Value t75535[] = {X_40736, add(X_40736, Value(W9_40738)), d_40737, add(d_40737, Value(0.6)), Value(0.0), Value(1.0), get(G.C3_4584, NM(97), SITE(46975))}; invoke(t75534, NM(476), SITE(46976), t75535, uint32_t(7)); }); });
{ double i_40741 = 1.0;
for (; (i_40741 < 9.0); (i_40741 = (i_40741 + 1.0))) {
(void)({ const Value t75537 = K2_40735; ({ const Value t75538[] = {Value((num(add(X_40736, Value(((i_40741 * W9_40738) / 9.0)))) - 0.012)), add(add(X_40736, Value(((i_40741 * W9_40738) / 9.0))), Value(0.012)), Value(0.0), Value(0.96), Value((num(d_40737) - 0.012)), ({ const Value t75539[] = {get(G.C3_4584, NM(97), SITE(46977)), Value(0.72)}; call(G.dim13_4583, undefined, t75539, uint32_t(2)); })}; invoke(t75537, NM(621), SITE(46978), t75538, uint32_t(6)); }); });
} }
(void)({ const Value t75540 = K2_40735; ({ const Value t75541[] = {Value((num(X_40736) - 0.08)), add(add(X_40736, Value(W9_40738)), Value(0.08)), Value((num(d_40737) - 0.1)), add(d_40737, Value(0.66)), Value(1.0), Value(1.06), get(G.C3_4584, NM(53), SITE(46979))}; invoke(t75540, NM(476), SITE(46980), t75541, uint32_t(7)); }); });
for (Walk t75542(listed({Value(1.38), Value(1.78)})); t75542.next();) { Value h4_40742 = t75542.now();
{
(void)({ const Value t75543 = K2_40735; ({ const Value t75544[] = {add(X_40736, Value(0.1)), Value((num(add(X_40736, Value(W9_40738))) - 0.1)), Value((num(h4_40742) - 0.04)), h4_40742, Value((num(D11_40739) - 0.3)), ({ const Value t75545[] = {get(G.C3_4584, NM(53), SITE(46981)), Value(0.8)}; call(G.dim13_4583, undefined, t75545, uint32_t(2)); })}; invoke(t75543, NM(621), SITE(46982), t75544, uint32_t(6)); }); });
{ double i_40743 = 0.0;
for (; (i_40743 < 15.0); (i_40743 = (i_40743 + 1.0))) {
if ((std::fabs((i_40743 - 9.0)) > 1.5)) {
{
(void)({ const Value t75547 = K2_40735; ({ const Value t75548[] = {({ Value t75549 = add(X_40736, Value(0.2)); add(t75549, Value((i_40743 * 0.21))); }), ({ Value t75550 = add(X_40736, Value(0.33)); add(t75550, Value((i_40743 * 0.21))); }), h4_40742, add(h4_40742, Value(0.17)), Value((num(D11_40739) - 0.31)), get(G.C3_4584, NM(1898), SITE(46983))}; invoke(t75547, NM(621), SITE(46984), t75548, uint32_t(6)); }); });
(void)({ const Value t75551 = K2_40735; ({ const Value t75552[] = {({ Value t75553 = add(X_40736, Value(0.2)); add(t75553, Value((i_40743 * 0.21))); }), ({ Value t75554 = add(X_40736, Value(0.33)); add(t75554, Value((i_40743 * 0.21))); }), add(h4_40742, Value(0.15)), add(h4_40742, Value(0.18)), Value((num(D11_40739) - 0.32)), get(G.C3_4584, NM(160), SITE(46985))}; invoke(t75551, NM(621), SITE(46986), t75552, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t75555(listed({Value(0.0), Value(1.0), Value(2.0)})); t75555.next();) { Value i_40744 = t75555.now();
(void)({ const Value t75556 = K2_40735; ({ const Value t75557[] = {({ Value t75558 = add(X_40736, Value(0.3)); add(t75558, Value((num(i_40744) * 0.2))); }), ({ Value t75559 = add(X_40736, Value(0.43)); add(t75559, Value((num(i_40744) * 0.2))); }), Value(1.06), Value(1.23), add(d_40737, Value(0.1)), get(G.C3_4584, NM(1898), SITE(46987))}; invoke(t75556, NM(621), SITE(46988), t75557, uint32_t(6)); }); });
}
{
Value x_40745 = add(X_40736, Value(2.24)); Value e_40746 = add(d_40737, Value(1.05));
(void)f4798((-0.2), 0.2, 0.95, 1.5, get(G.C3_4584, NM(1899), SITE(46989)), MISSING, K2_40735, x_40745, e_40746);
(void)f4798((-0.05), 0.05, 1.48, 1.6, ({ const Value t75560[] = {get(G.C3_4584, NM(284), SITE(46990)), Value(1.2)}; call(G.dim13_4583, undefined, t75560, uint32_t(2)); }), MISSING, K2_40735, x_40745, e_40746);
(void)({ const Value t75561 = K2_40735; ({ const Value t75562[] = {x_40745, Value(1.68), Value(0.12), Value((num(e_40746) - 0.01)), listed({Value(196.0), Value(150.0), Value(120.0)})}; invoke(t75561, NM(349), SITE(46991), t75562, uint32_t(5)); }); });
(void)f4798((-0.13), 0.13, 1.72, 1.82, get(G.C3_4584, NM(440), SITE(46992)), 0.02, K2_40735, x_40745, e_40746);
(void)f4798((-0.24), (-0.02), 1.71, 1.745, ({ const Value t75563[] = {get(G.C3_4584, NM(440), SITE(46993)), Value(0.8)}; call(G.dim13_4583, undefined, t75563, uint32_t(2)); }), 0.03, K2_40735, x_40745, e_40746);
(void)f4798((-0.2), (-0.13), 1.1, 1.42, ({ const Value t75564[] = {get(G.C3_4584, NM(1899), SITE(46994)), Value(0.8)}; call(G.dim13_4583, undefined, t75564, uint32_t(2)); }), 0.02, K2_40735, x_40745, e_40746);
}
{ double i_40754 = 0.0;
for (; (i_40754 < 10.0); (i_40754 = (i_40754 + 1.0))) {
{
double a2_40755 = ({ double t75566 = (num(X_40736) - 0.15); (t75566 + ((i_40754 * (W9_40738 + 0.3)) / 10.0)); }); double b_40756 = (a2_40755 + ((W9_40738 + 0.3) / 10.0)); Value c2_40757 = (truthy(double(i32(i_40754) & i32(1.0))) ? get(G.C3_4584, NM(1834), SITE(46995)) : get(G.C3_4584, NM(24), SITE(46996)));
(void)({ const Value t75567 = K2_40735; ({ const Value t75568[] = {Value(a2_40755), Value(b_40756), Value((num(d_40737) - 0.75)), add(d_40737, Value(0.5)), Value(2.2), Value(2.62), c2_40757}; invoke(t75567, NM(700), SITE(46997), t75568, uint32_t(7)); }); });
(void)({ const Value t75569 = K2_40735; ({ const Value t75570[] = {Value(a2_40755), Value(b_40756), Value(2.04), Value(2.2), Value((num(d_40737) - 0.75)), ({ const Value t75571[] = {c2_40757, Value(0.92)}; call(G.dim13_4583, undefined, t75571, uint32_t(2)); })}; invoke(t75569, NM(621), SITE(46998), t75570, uint32_t(6)); }); });
}
} }
(void)({ const Value t75572 = K2_40735; ({ const Value t75573[] = {add(X_40736, Value(0.55)), Value((num(add(X_40736, Value(W9_40738))) - 0.55)), Value(2.62), Value(3.1), add(d_40737, Value(0.1)), get(G.C3_4584, NM(1834), SITE(46999))}; invoke(t75572, NM(621), SITE(47000), t75573, uint32_t(6)); }); });
(void)({ const Value t75574 = K2_40735; ({ const Value t75575[] = {TX(2653), add(X_40736, Value((W9_40738 / 2.0))), Value(2.72), add(d_40737, Value(0.08)), Value(0.28), get(G.C3_4584, NM(24), SITE(47001))}; invoke(t75574, NM(1900), SITE(47002), t75575, uint32_t(6)); }); });
(void)({ const Value t75576 = K2_40735; ({ const Value t75577[] = {add(X_40736, Value(0.55)), add(d_40737, Value(0.1)), add(d_40737, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t75578[] = {get(G.C3_4584, NM(1834), SITE(47003)), Value(0.8)}; call(G.dim13_4583, undefined, t75578, uint32_t(2)); })}; invoke(t75576, NM(271), SITE(47004), t75577, uint32_t(6)); }); });
(void)({ const Value t75579 = K2_40735; ({ const Value t75580[] = {Value((num(add(X_40736, Value(W9_40738))) - 0.55)), add(d_40737, Value(0.1)), add(d_40737, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t75581[] = {get(G.C3_4584, NM(1834), SITE(47005)), Value(0.8)}; call(G.dim13_4583, undefined, t75581, uint32_t(2)); })}; invoke(t75579, NM(271), SITE(47006), t75580, uint32_t(6)); }); });
(void)({ const Value t75582 = K2_40735; ({ const Value t75583[] = {add(X_40736, Value(0.22)), add(X_40736, Value(1.6)), Value(0.42), Value(0.86), Value((num(d_40737) - 0.02)), get(G.C3_4584, NM(931), SITE(47007))}; invoke(t75582, NM(621), SITE(47008), t75583, uint32_t(6)); }); });
(void)({ const Value t75584 = K2_40735; ({ const Value t75585[] = {TX(2654), add(X_40736, Value(0.91)), Value(0.57), Value((num(d_40737) - 0.03)), Value(0.15), listed({Value(60.0), Value(84.0), Value(104.0)})}; invoke(t75584, NM(1900), SITE(47009), t75585, uint32_t(6)); }); });
(void)({ const Value t75586 = K2_40735; ({ const Value t75587[] = {add(X_40736, Value(2.0)), add(X_40736, Value(3.0)), Value(0.42), Value(0.86), Value((num(d_40737) - 0.02)), get(G.C3_4584, NM(931), SITE(47010))}; invoke(t75586, NM(621), SITE(47011), t75587, uint32_t(6)); }); });
(void)({ const Value t75588 = K2_40735; ({ const Value t75589[] = {TX(2655), add(X_40736, Value(2.5)), Value(0.57), Value((num(d_40737) - 0.03)), Value(0.15), get(G.C3_4584, NM(24), SITE(47012))}; invoke(t75588, NM(1900), SITE(47013), t75589, uint32_t(6)); }); });
(void)({ const Value t75590 = get(K2_40735, NM(197), SITE(47014)); ({ const Value t75591[] = {made(SHAPE(717), {add(X_40736, Value((W9_40738 / 2.0))), add(d_40737, Value(0.4)), Value(2.2), Value(2.6), listed({Value(1.0), Value(0.87), Value(0.64)}), Value(0.4), Value(1.0)})}; invoke(t75590, NM(2), SITE(47015), t75591, uint32_t(1)); }); });
return undefined;
}
// function 140702
Value w4976(const Call& c) { (void)c;   const double M7_41920 = num(c.fn->held_()[0]); const Value seed2_41919 = c.fn->held_()[1]; const double X_41914 = num(c.fn->held_()[2]); const double wide4_41917 = num(c.fn->held_()[3]); const double z_41915 = num(c.fn->held_()[4]); const double deep4_41921 = num(c.fn->held_()[5]); const Value side8_41916 = c.fn->held_()[6]; const Value c0_41923 = c.fn->held_()[7]; const double H7_41918 = num(c.fn->held_()[8]); const Value sc_41897 = c.fn->held_()[9]; const Value out10_41901 = c.fn->held_()[10];  const Value t77594 = listOf(c[0]); Value u_41926 = element(t77594, 0.0); Value k_41927 = element(t77594, 1.0); Value e_41928 = c[1]; 
return ({ const Value t77595 = global(NM(122), SITE(48232)); ({ const Value t77596[] = {made(SHAPE(6), {Value(M7_41920)}), Value(function(w4977, "", 2, {Value(M7_41920), k_41927, seed2_41919, Value(X_41914), Value(wide4_41917), Value(z_41915), Value(deep4_41921), side8_41916, c0_41923, u_41926, Value(H7_41918), e_41928, sc_41897, out10_41901}, 2))}; invoke(t77595, NM(123), SITE(48233), t77596, uint32_t(2)); }); });
}
// function 144097
Value w5068(const Call& c) { Globals& G = *now_; (void)c;   const double k_42401 = num(c.fn->held_()[0]); const double kS_42398 = num(c.fn->held_()[1]); const double S44_42397 = num(c.fn->held_()[2]);  Value __42411 = c[0]; Value x_42412 = c[1]; 
return ({ const Value t78178[] = {Value(std::floor(((3.0 + ((num(x_42412) - 3.5) / k_42401)) * kS_42398))), Value(0.0), Value((S44_42397 - 1.0))}; call(G.clamp4_264, undefined, t78178, uint32_t(3)); });
}
// function 144524
Value w5138(const Call& c) { (void)c;   const double tw_42478 = num(c.fn->held_()[0]); const double kE_42480 = num(c.fn->held_()[1]); const double S44_42468 = num(c.fn->held_()[2]); const double sideY_42477 = num(c.fn->held_()[3]); const double th2_42479 = num(c.fn->held_()[4]); const double TT_42470 = num(c.fn->held_()[5]);  Value p_42841 = c[0]; 
return ({ Value t79460 = element(p_42841, 0.0); f5111(t79460, element(p_42841, 1.0), Value(0.0), tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470); });
}
// function 144524
Value w5139(const Call& c) { (void)c;   const double kS_42476 = num(c.fn->held_()[0]); const double S44_42468 = num(c.fn->held_()[1]); const double sideY_42477 = num(c.fn->held_()[2]); const double TT_42470 = num(c.fn->held_()[3]);  Value p_42842 = c[0]; 
return ({ Value t79461 = element(p_42842, 2.0); f5110(t79461, element(p_42842, 1.0), kS_42476, S44_42468, sideY_42477, TT_42470); });
}
// X 144550
Value f5145(Value a2_42854, Value b_42855, Value W9_42716, Value E2_42459, Value len3_42474) { Globals& G = *now_; 
return f5123(({ Value t79467 = f5116(a2_42854, E2_42459); (num(t79467) * num(({ const Value t79465[] = {get(E2_42459, NM(142), SITE(49301)), ({ const Value t79466[] = {Value((num(b_42855) / num(len3_42474)))}; call(G.clamp4_264, undefined, t79466, uint32_t(1)); })}; call(G.line6_4752, undefined, t79465, uint32_t(2)); }))); }), a2_42854, b_42855, E2_42459);
}
// function 144766
Value w5201(const Call& c) { (void)c;   const double zH_42497 = num(c.fn->held_()[0]); const Value Ol_42482 = c.fn->held_()[1]; const Value len3_42474 = c.fn->held_()[2];  const Value t79704 = listOf(c[0]); Value y_43126 = element(t79704, 0.0); Value e_43127 = element(t79704, 1.0); 
return listed({add(Value(zH_42497), y_43126), add(f5096(add(Value(zH_42497), y_43126), Ol_42482, len3_42474), e_43127), Value((num(f5096(add(Value(zH_42497), y_43126), Ol_42482, len3_42474)) - 2.0))});
}
// N36 144958
Value f5233(Value n3_43405) { 
return listed({element(n3_43405, 2.0), element(n3_43405, 1.0), element(n3_43405, 0.0)});
}
Value w5233(const Call& c) { (void)c;  return Value(f5233(c[0])); }
// function 148227
Value w5323(const Call& c) { (void)c;     Value n4_43973 = c[0]; 
return Value((num(n4_43973) * 0.46));
}
// function 155631
Value w5391(const Call& c) { Globals& G = *now_; (void)c;     Value f3_44550 = c[0]; 
return glue({TX(2861), ({ const Value t82019[] = {f3_44550}; call(G.esc_5121, undefined, t82019, uint32_t(1)); }), TX(2803)});
}
// rename 155761
Value f5404(Value c2_44573, Value v_44574) { Globals& G = *now_; 
Value n3_44575 = call(G.all5_5150, undefined, nullptr, uint32_t(0)); Value t_44576 = ({ const Value t82064[] = {v_44574}; call(G.clean2_5151, undefined, t82064, uint32_t(1)); });
if ((!truthy(t_44576) || equal(t_44576, get(get(c2_44573, NM(1266), SITE(51008)), NM(91), SITE(51009))))) {
(void)eraseAt(n3_44575, get(c2_44573, NM(495), SITE(51010)));
} else {
(void)({ const Value t82065 = t_44576; put(n3_44575, get(c2_44573, NM(495), SITE(51011)), t82065); t82065; });
}
(void)({ const Value t82066 = G.store4_5146; ({ const Value t82067[] = {TX(2865), n3_44575}; invoke(t82066, NM(76), SITE(51012), t82067, uint32_t(2)); }); });
return ({ const Value t82068[] = {c2_44573}; call(G.called_5153, undefined, t82068, uint32_t(1)); });
}
// speed 156343
double f5429(double k_44726, Value pos_44715) { Globals& G = *now_; 
return (({ double t82372 = ({ Value t82371 = ({ const Value t82369[] = {pos_44715, Value(((k_44726 / 2.0) + 1.2))}; call(G.at15_5170, undefined, t82369, uint32_t(2)); }); (num(t82371) - num(({ const Value t82370[] = {pos_44715, Value(((k_44726 / 2.0) - 1.2))}; call(G.at15_5170, undefined, t82370, uint32_t(2)); }))); }); (t82372 / (Jmin(((k_44726 / 2.0) + 1.2), (num(lengthOf(pos_44715, SITE(51176))) - 1.0)) - Jmax(((k_44726 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// function 161802
Value w5459(const Call& c) { (void)c;   Box* n3_45005 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_45008 = c[0]; 
return Value((((((num(n3_45005->v) - num(g2_45008)) == 0.0) || ((num(n3_45005->v) - num(g2_45008)) == 3.0)) || ((num(n3_45005->v) - num(g2_45008)) == 4.0)) || ((num(n3_45005->v) - num(g2_45008)) > 5.0)));
}
// function 170768
Value w5626(const Call& c) { (void)c;   const Value eid_45798 = c.fn->held_()[0];  Value x_45802 = c[0]; 
return Value(({ Value t84445 = get(x_45802, NM(80), SITE(53132)); equal(t84445, Value(num(eid_45798))); }));
}
// function 172305
Value w5723(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_46108 = c.fn->held_()[0]; const Value when2_46106 = c.fn->held_()[1]; const Value q2_46109 = c.fn->held_()[2];  Value k2_46111 = c[0]; 
return ({ const bool t85068 = (!truthy(element(get(W9_46108, NM(2236), SITE(53738)), k2_46111)) && equal(get(element(G.BEATS_5688, k2_46111), NM(1117), SITE(53739)), when2_46106)); !t85068 ? Value(t85068) : ({ const Value t85066 = element(G.BEATS_5688, k2_46111); ({ const Value t85067[] = {q2_46109}; invoke(t85066, NM(1328), SITE(53740), t85067, uint32_t(1)); }); }); });
}
// offer 173342
Value f5837(Value s2_46503, Value id_46504, Value car3_46505) { Globals& G = *now_; 
Value r4_46506 = element(G.RIVALS_5773, id_46504); Value m3_46507 = element(get(s2_46503, NM(2166), SITE(54897)), id_46504); double theirs2_46508 = ({ Value t86379 = element(get(({ Value t86378 = G.T5_5725; element(t86378, get(r4_46506, NM(495), SITE(54898))); }), NM(2021), SITE(54899)), 0.0); (num(t86379) * num(get(r4_46506, NM(442), SITE(54900)))); }); Value thinks_46509 = ({ const Value t86383 = ({ const Value t86380[] = {s2_46503, get(car3_46505, NM(495), SITE(54901)), Value(0.0)}; call(G.shownPace_5883, undefined, t86380, uint32_t(3)); }); !t86383.none() ? t86383 : Value(({ double t86382 = f5772(car3_46505, Value(0.0), undefined); (t86382 * num(({ const Value t86381[] = {s2_46503, Value(0.975), Value(1.03)}; call(G.between5_5715, undefined, t86381, uint32_t(3)); }))); })); }); Value start3_46510 = ({ const Value t86384[] = {({ const Value t86385[] = {Value(({ double t86389 = ({ double t86387 = (num(thinks_46509) - theirs2_46508); (t86387 - num(({ const Value t86386[] = {id_46504, m3_46507, s2_46503}; call(G.edgeOf4_5775, undefined, t86386, uint32_t(3)); }))); }); (t86389 + (0.05 * num(({ const Value t86388[] = {s2_46503}; call(G.bell4_5713, undefined, t86388, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp40_5705, undefined, t86385, uint32_t(3)); })}; call(G.r2_5706, undefined, t86384, uint32_t(1)); }); Value says_46511 = ({ const Value t86390[] = {({ double t86391 = (theirs2_46508 - num(get(r4_46506, NM(540), SITE(54902)))); add(Value(t86391), get(r4_46506, NM(2321), SITE(54903))); })}; call(G.r2_5706, undefined, t86390, uint32_t(1)); });
double stake2_46512 = Jmax(50.0, num(({ const Value t86392[] = {Value(({ Value t86396 = get(m3_46507, NM(2233), SITE(54904)); Jmin(num(t86396), ({ double t86395 = ({ Value t86394 = ({ const Value t86393[] = {s2_46503, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_5714, undefined, t86393, uint32_t(2)); }); (num(t86394) * (1.0 + (num(get(s2_46503, NM(91), SITE(54905))) / 60.0))); }); (t86395 * (less(get(m3_46507, NM(2282), SITE(54906)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_5710, undefined, t86392, uint32_t(1)); }))); Value pink_46513 = ({ const Value t86404 = ({ const Value t86400 = ({ const bool t86399 = (((less(get(m3_46507, NM(2282), SITE(54907)), Value(4.0), 3) && less(get(m3_46507, NM(4), SITE(54908)), Value(2.0), 3)) && less(get(m3_46507, NM(117), SITE(54909)), Value(2.0), 3)) && !truthy(({ Value t86397 = get(s2_46503, NM(2143), SITE(54910)); element(t86397, add(TX(2255), get(s2_46503, NM(678), SITE(54911)))); }))); !t86399 ? Value(t86399) : ({ Value t86398 = G.CARS6_5720; element(t86398, get(r4_46506, NM(495), SITE(54912))); }); }); !truthy(t86400) ? t86400 : Value(!truthy(get(car3_46505, NM(2322), SITE(54913)))); }); !truthy(t86404) ? t86404 : Value(({ double t86403 = std::fabs(({ double t86402 = f5771(car3_46505); (t86402 - num(get(({ Value t86401 = G.CARS6_5720; element(t86401, get(r4_46506, NM(495), SITE(54914))); }), NM(2247), SITE(54915)))); })); (t86403 < (0.35 * f5771(car3_46505))); })); });
return made(SHAPE(935), {id_46504, get(car3_46505, NM(80), SITE(54916)), Value(stake2_46512), Value((Jround((num(start3_46510) * 20.0)) / 20.0)), says_46511, Value(0.0), pink_46513, Value(0.0), ({ const Value t86405[] = {Value((0.1 * num(({ const Value t86406[] = {s2_46503}; call(G.bell4_5713, undefined, t86406, uint32_t(1)); }))))}; call(G.r3_5707, undefined, t86405, uint32_t(1)); })});
}
// function 173490
Value w5853(const Call& c) { (void)c;   const Value what_46568 = c.fn->held_()[0];  Value x_46585 = c[0]; 
return Value(equal(get(x_46585, NM(116), SITE(55082)), what_46568));
}
// function 174600
Value w5879(const Call& c) { (void)c;     Value x_46673 = c[0]; 
return get(x_46673, NM(126), SITE(55520));
}
// callAfter 174731
Value f5905(Value a2_46752, Value b_46753) { 

if (({ Value t87251 = f5906(b_46753); less(t87251, f5906(a2_46752), 1); })) {
return TX(3649);
}
if (truthy(({ const bool t87253 = (less(get(b_46753, NM(2106), SITE(55755)), Value(0.0), 0) && less(get(a2_46752, NM(2106), SITE(55756)), Value(0.0), 3)); t87253 ? Value(t87253) : ({ const Value t87252 = get(get(b_46753, NM(2143), SITE(55757)), NM(2147), SITE(55758)); !truthy(t87252) ? t87252 : Value(!truthy(get(get(a2_46752, NM(2143), SITE(55759)), NM(2147), SITE(55760)))); }); }))) {
return TX(3650);
}
if (truthy(({ const Value t87256 = ({ const Value t87255 = ({ const Value t87254 = get(a2_46752, NM(2240), SITE(55761)); !truthy(t87254) ? t87254 : Value(equal(get(get(a2_46752, NM(2240), SITE(55762)), NM(1912), SITE(55763)), TX(965))); }); !truthy(t87255) ? t87255 : f5907(b_46753); }); !truthy(t87256) ? t87256 : Value(less(get(get(b_46753, NM(2240), SITE(55764)), NM(2220), SITE(55765)), Value(1.0), 1)); }))) {
return TX(3651);
}

if ((({ Value t87257 = f5908(b_46753); less(t87257, f5908(a2_46752), 1); }) && !equal(({ Value t87259; t87259 = ({ const Value t87260 = get(b_46753, NM(2240), SITE(55766)); if (t87260.none()) goto L87258; get(t87260, NM(83), SITE(55767)); }); L87258: t87259; }), TX(3553)))) {
return TX(3652);
}
return null;
}
// p 174736
Value f5908(Value s2_46759) { 
return ({ const Value t87275 = ({ Value t87273; t87273 = ({ const Value t87274 = get(s2_46759, NM(2164), SITE(55774)); if (t87274.none()) goto L87272; get(t87274, NM(2352), SITE(55775)); }); L87272: t87273; }); truthy(t87275) ? t87275 : Value(0.0); });
}
// x 175023
Value f5920(Value v_46845) { Globals& G = *now_; 
return (looseEqual(v_46845, null) ? TX(2920) : ({ const Value t87704[] = {v_46845, Value(3.0)}; call(G.sec5_5711, undefined, t87704, uint32_t(2)); }));
}
// function 176582
Value w6039(const Call& c) { (void)c;   const Value s2_47230 = c.fn->held_()[0];  Value p3_47273 = c[0]; 
(void)({ const Value t89196 = p3_47273; ({ const Value t89197[] = {Value((-0.21)), Value((truthy(get(s2_47230, NM(2398), SITE(57553))) ? 0.0 : (-0.62))), Value(function(w6040, "", 1, {s2_47230}, 2))}; invoke(t89196, NM(664), SITE(57554), t89197, uint32_t(3)); }); });
return undefined;
}
// function 176590
Value w6045(const Call& c) { (void)c;   const Value u_47280 = c.fn->held_()[0]; const Value v_47281 = c.fn->held_()[1]; const Value n3_47283 = c.fn->held_()[2]; const Value s2_47230 = c.fn->held_()[3];  Value p3_47284 = c[0]; 
(void)({ const Value t89209 = p3_47284; ({ const Value t89210[] = {Value(0.0), Value(0.0), u_47280, v_47281, TX(4139)}; invoke(t89209, NM(61), SITE(57563), t89210, uint32_t(5)); }); });
(void)({ const Value t89211 = p3_47284; ({ const Value t89212[] = {Value(0.01), Value(0.014), Value((num(u_47280) - 0.02)), Value((num(v_47281) - 0.024)), element(listed({TX(4140), TX(4141), TX(4015)}), n3_47283), Value(0.0)}; invoke(t89211, NM(61), SITE(57564), t89212, uint32_t(6)); }); });
(void)({ const Value t89213 = p3_47284; ({ const Value t89214[] = {((equal(n3_47283, Value(0.0)) && !looseEqual(get(s2_47230, NM(2400), SITE(57566)), null)) ? get(s2_47230, NM(2400), SITE(57565)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_47283)), Value(0.05), Value(0.03), Value((truthy(n3_47283) ? 0.024 : 0.032)), made(SHAPE(984), {Value(1.0), Value(0.0)})}; invoke(t89213, NM(1137), SITE(57567), t89214, uint32_t(5)); }); });
if ((!truthy(n3_47283) && !looseEqual(get(s2_47230, NM(2400), SITE(57568)), null))) {
{
(void)({ const Value t89215 = p3_47284; ({ const Value t89216[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(4142), Value(0.016)}; invoke(t89215, NM(117), SITE(57569), t89216, uint32_t(3)); }); });
(void)({ const Value t89217 = p3_47284; ({ const Value t89218[] = {Value(0.035), Value(0.088), Value(0.011), TX(4143), Value(0.0)}; invoke(t89217, NM(171), SITE(57570), t89218, uint32_t(5)); }); });
}
}
return undefined;
}
// function 178382
Value w6198(const Call& c) { (void)c;     Value p2_47797 = c[0]; 
(void)({ const Value t90378 = p2_47797; ({ const Value t90379[] = {Value(0.06), Value(0.02), Value(function(w6199, "", 1, {}, 2)), Value((-0.5))}; invoke(t90378, NM(664), SITE(58259), t90379, uint32_t(4)); }); });
return undefined;
}
// function 178870
Value w6247(const Call& c) { (void)c;   const Value dim15_47917 = c.fn->held_()[0]; const Value R6_47914 = c.fn->held_()[1];  Value p2_47989 = c[0]; 
(void)({ const Value t90880 = p2_47989; ({ const Value t90881[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t90880, NM(239), SITE(58531), t90881, uint32_t(3)); }); });
for (Walk t90882(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t90882.next();) { const Value t90883 = listOf(t90882.now()); Value a2_47990 = element(t90883, 0.0); Value b_47991 = element(t90883, 1.0);
{
(void)({ const Value t90884 = p2_47989; ({ const Value t90885[] = {a2_47990, b_47991, Value(0.56), Value(0.44), ({ const Value t90886[] = {TX(4433)}; call(dim15_47917, undefined, t90886, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t90884, NM(61), SITE(58532), t90885, uint32_t(7)); }); });
{ double n3_47992 = 0.0;
for (; (n3_47992 < 16.0); (n3_47992 = (n3_47992 + 1.0))) {
{
Value u_47993 = ({ Value t90888 = add(a2_47990, Value(0.04)); add(t90888, Value((num(call(R6_47914, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_47994 = ({ Value t90889 = add(b_47991, Value(0.04)); add(t90889, Value((num(call(R6_47914, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t90890 = p2_47989; ({ const Value t90891[] = {listed({listed({u_47993, v_47994}), listed({add(u_47993, Value(0.08)), add(v_47994, Value((0.02 * (num(call(R6_47914, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t90892[] = {TX(4434)}; call(dim15_47917, undefined, t90892, uint32_t(1)); }), Value(0.006)}; invoke(t90890, NM(117), SITE(58533), t90891, uint32_t(3)); }); });
}
} }
for (Walk t90893(listed({Value(0.17), Value(0.39)})); t90893.next();) { Value e_47995 = t90893.now();
(void)({ const Value t90894 = p2_47989; ({ const Value t90895[] = {listed({listed({add(a2_47990, e_47995), b_47991}), listed({add(a2_47990, e_47995), add(b_47991, Value(0.44))})}), ({ const Value t90896[] = {TX(4377)}; call(dim15_47917, undefined, t90896, uint32_t(1)); }), Value(0.009)}; invoke(t90894, NM(117), SITE(58534), t90895, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 180800
Value w6383(const Call& c) { (void)c;     Value p2_48350 = c[0]; 
(void)({ const Value t92176 = p2_48350; ({ const Value t92177[] = {TX(4674), TX(4665)}; invoke(t92176, NM(550), SITE(59162), t92177, uint32_t(2)); }); });
return undefined;
}
// function 180880
Value w6397(const Call& c) { Globals& G = *now_; (void)c;   const Value l_48391 = c.fn->held_()[0];  Value p2_48398 = c[0]; 
(void)({ const Value t92281 = p2_48398; ({ const Value t92282[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4700), G.INK14_6194, Value(0.004)}; invoke(t92281, NM(61), SITE(59253), t92282, uint32_t(7)); }); });
(void)({ const Value t92283 = l_48391; ({ const Value t92284[] = {Value(function(w6398, "", 2, {p2_48398}, 2))}; invoke(t92283, NM(21), SITE(59254), t92284, uint32_t(1)); }); });
(void)({ const Value t92285 = p2_48398; ({ const Value t92286[] = {Value(0.095), Value(0.05), Value(0.02), TX(4449), G.INK14_6194, Value(0.004)}; invoke(t92285, NM(171), SITE(59255), t92286, uint32_t(6)); }); });
return undefined;
}
// function 181059
Value w6444(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48549 = truthy(c.fn->held_()[0]); const Value t_48548 = c.fn->held_()[1];  Value p2_48558 = c[0]; 
return ({ const Value t92474[] = {p2_48558, made(SHAPE(1069), {Value(run9_48549), t_48548, Value(1.0)})}; call(G.hung_2481, undefined, t92474, uint32_t(2)); });
}
// at 181101
Value w6459(const Call& c) { Globals& G = *now_; (void)c;   const double hit3_48597 = num(c.fn->held_()[0]); const Value d_48601 = c.fn->held_()[1]; const Value P15_48595 = c.fn->held_()[2]; const Value G22_48596 = c.fn->held_()[3];  Value t_48605 = c[0]; 
Value dx_48606 = f6457(t_48605, hit3_48597); double push_48607 = ({ Value t92562 = ({ const Value t92560[] = {t_48605, Value(hit3_48597), Value((hit3_48597 + 0.3))}; call(G.S37_6195, undefined, t92560, uint32_t(3)); }); (num(t92562) * (1.0 - (0.25 * num(({ const Value t92561[] = {t_48605, Value((hit3_48597 + 0.3)), Value((hit3_48597 + 0.8))}; call(G.S37_6195, undefined, t92561, uint32_t(3)); }))))); }); Value M7_48608 = ({ const Value t92565 = listed({({ const Value t92563 = d_48601; ({ const Value t92564[] = {t_48605}; invoke(t92563, NM(81), SITE(59457), t92564, uint32_t(1)); }); })}); ({ const Value t92566[] = {global(NM(332), SITE(59458))}; invoke(t92565, NM(70), SITE(59459), t92566, uint32_t(1)); }); });
if (truthy(element(M7_48608, 0.0))) {
{
if ((({ Value t92567 = get(element(M7_48608, 0.0), NM(496), SITE(59460)); equal(t92567, ({ 0.0; undefined; })); }) && less(t_48605, Value(8.0), 0))) {
(void)({ const Value t92568 = TX(1400); set(element(M7_48608, 0.0), NM(84), t92568, SITE(59461)); t92568; });
(void)({ const Value t92569 = TX(4723); set(element(M7_48608, 0.0), NM(512), t92569, SITE(59462)); t92569; });
}
}
}
Value a2_48609 = ({ Value t92570 = listed({listed({Value(0.0), add(get(P15_48595, NM(595), SITE(59463)), Value(0.5)), TX(500)}), listed({Value(4.4), add(get(P15_48595, NM(595), SITE(59464)), Value(0.5)), TX(500)}), listed({Value(6.6), add(get(P15_48595, NM(186), SITE(59465)), Value(0.9)), TX(1234)}), listed({Value(9.0), add(get(P15_48595, NM(186), SITE(59466)), Value(0.9)), TX(1235)}), listed({Value(10.4), add(get(P15_48595, NM(186), SITE(59467)), Value(0.4)), TX(1234)})}); f6108(t_48605, TX(2775), t92570, made(SHAPE(272), {Value((-1.0))})); }); Value b_48610 = ({ Value t92571 = listed({listed({Value(0.0), add(get(P15_48595, NM(595), SITE(59468)), Value(1.2)), TX(500)}), listed({Value(5.0), add(get(P15_48595, NM(595), SITE(59469)), Value(1.2)), TX(500)}), listed({Value(7.4), add(get(P15_48595, NM(186), SITE(59470)), Value(2.0)), TX(1568)}), listed({Value(10.0), add(get(P15_48595, NM(186), SITE(59471)), Value(2.0)), TX(1235)})}); f6108(t_48605, TX(4724), t92571, made(SHAPE(272), {Value((-1.0))})); }); Value r4_48611 = ({ Value t92572 = listed({listed({Value(0.0), Value((num(get(P15_48595, NM(12), SITE(59472))) - 0.6)), TX(500)}), listed({Value(6.2), Value((num(get(P15_48595, NM(12), SITE(59473))) - 0.6)), TX(500)}), listed({Value(7.4), add(get(P15_48595, NM(117), SITE(59474)), Value(0.35)), TX(1209)}), listed({Value(8.9), add(get(P15_48595, NM(117), SITE(59475)), Value(0.35)), TX(1234)}), listed({Value(9.8), add(get(P15_48595, NM(117), SITE(59476)), Value(0.35)), TX(1442)}), listed({Value(10.6), add(get(P15_48595, NM(117), SITE(59477)), Value(0.35)), TX(1209)})}); f6108(t_48605, TX(3051), t92572, made(SHAPE(272), {Value(1.0)})); });
if (less(t_48605, Value(10.2), 1)) {
(void)({ const double t92573 = 1.0; set(r4_48611, NM(286), Value(t92573), SITE(59478)); t92573; });
}
if ((({ Value t92574 = get(r4_48611, NM(496), SITE(59479)); equal(t92574, ({ 0.0; undefined; })); }) || less(t_48605, Value(6.3), 1))) {
(void)({ const Value t92575 = TX(3051); set(r4_48611, NM(256), t92575, SITE(59480)); t92575; });
}
return made(SHAPE(1079), {made(SHAPE(1080), {dx_48606, Value((num(dx_48606) / 0.33)), Value((num(dx_48606) / 0.33)), Value(0.0), Value(false)}), ({ const Value t92577 = ({ Arr* t92576 = array(4); spread(t92576, M7_48608); t92576->push(a2_48609); t92576->push(b_48610); t92576->push(r4_48611); Value{t92576}; }); ({ const Value t92578[] = {Value(function(w6460, "", 1, {P15_48595}, 2))}; invoke(t92577, NM(70), SITE(59481), t92578, uint32_t(1)); }); }), listed({Value(function(w6461, "", 1, {P15_48595, Value(push_48607)}, 2))}), listed({Value(function(w6462, "", 1, {P15_48595, Value(push_48607), t_48605}, 2))}), Value(function(w6465, "fx", 2, {Value(hit3_48597), t_48605, G22_48596, P15_48595}, 2))});
}
// view 181188
Value w6493(const Call& c) { (void)c;   const Value P15_48686 = c.fn->held_()[0];  Value t_48695 = c[0]; 
return (less(t_48695, Value(6.8), 0) ? listed({Value((num(get(P15_48686, NM(186), SITE(59582))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P15_48686, NM(186), SITE(59583))) - 0.1)), Value(1.25), Value(1.42)}));
}
// at 181517
Value w6549(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_48935 = c.fn->held_()[0]; const bool marta_48942 = truthy(c.fn->held_()[1]); const Value mx_48938 = c.fn->held_()[2]; const Value hy2_48936 = c.fn->held_()[3]; const Value r4_48937 = c.fn->held_()[4]; const double wait_48940 = num(c.fn->held_()[5]); const double from4_48943 = num(c.fn->held_()[6]); const bool one11_48941 = truthy(c.fn->held_()[7]); const Value c2_48930 = c.fn->held_()[8]; const Value pose4_48939 = c.fn->held_()[9]; const Value gun_48945 = c.fn->held_()[10]; const double CLICK_48946 = num(c.fn->held_()[11]); const Value up6_48934 = c.fn->held_()[12]; const Value n3_48932 = c.fn->held_()[13]; const Value G22_48931 = c.fn->held_()[14];  Value t_48949 = c[0]; 
bool off3_48950 = (less(t_48949, Value(0.95), 1) && less(t_48949, Value(2.98), 0)); Value a2_48951 = ({ const Value t93203[] = {t_48949, Value(0.95), Value(1.25)}; call(G.S39_6253, undefined, t93203, uint32_t(3)); }); double roll5_48952 = Jmax(0.0, (num(t_48949) - 1.32)); Value ox_48953 = ({ Value t93206 = add(hx7_48935, Value((num(a2_48951) * 0.1))); add(t93206, Value((marta_48942 ? ({ double t93205 = (num(add(mx_48938, Value(0.62))) - num(hx7_48935)); (t93205 * num(({ const Value t93204[] = {t_48949, Value(1.35), Value(2.2)}; call(G.S39_6253, undefined, t93204, uint32_t(3)); }))); }) : (((1.55 * roll5_48952) * roll5_48952) / 1.1)))); }); Value fall3_48954 = ({ const Value t93207[] = {Value(((num(t_48949) - 1.02) / 0.28))}; call(G.clamp51_6250, undefined, t93207, uint32_t(1)); }); Value oy_48955 = ({ const Value t93208[] = {hy2_48936, r4_48937, Value((num(fall3_48954) * num(fall3_48954)))}; call(G.mix26_6249, undefined, t93208, uint32_t(3)); }); Value u_48956 = ({ const Value t93209[] = {t_48949, Value(1.95), Value(2.6)}; call(G.S39_6253, undefined, t93209, uint32_t(3)); }); Value nx_48957 = ({ const Value t93210[] = {Value(wait_48940), hx7_48935, u_48956}; call(G.mix26_6249, undefined, t93210, uint32_t(3)); }); Value ny_48958 = ({ const Value t93211[] = {r4_48937, hy2_48936, ({ const Value t93212[] = {t_48949, Value(2.62), Value(2.96)}; call(G.S39_6253, undefined, t93212, uint32_t(3)); })}; call(G.mix26_6249, undefined, t93211, uint32_t(3)); }); double end2_48959 = (from4_48943 + (one11_48941 ? 1.2 : (5.0 * G.NUT2_6256)));
Value m3_48960 = ({ Value t93213 = get(c2_48930, NM(425), SITE(59914)); Value t93214 = (marta_48942 ? listed({listed({Value(0.0), mx_48938, pose4_48939, gun_48945}), listed({Value(0.95), mx_48938, pose4_48939}), listed({Value(1.35), mx_48938, TX(1209)}), listed({Value(1.9), mx_48938, TX(4243)}), listed({Value(3.0), mx_48938, pose4_48939}), listed({Value(3.95), mx_48938, pose4_48939, made(SHAPE(181), {TX(3364)})}), listed({Value(4.8), mx_48938, pose4_48939})}) : listed({listed({Value(0.0), mx_48938, pose4_48939, gun_48945}), listed({Value(0.95), mx_48938, pose4_48939}), listed({Value(1.35), mx_48938, TX(1209)}), listed({Value(1.9), mx_48938, TX(4243)}), listed({Value(from4_48943), mx_48938, pose4_48939, gun_48945}), listed({Value(end2_48959), mx_48938, TX(1261)})})); f6108(t_48949, t93213, t93214, made(SHAPE(272), {Value((-1.0))})); });
if (less(t_48949, Value(0.95), 0)) {
{
Value q2_48963 = (one11_48941 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t93215[] = {({ const Value t93216[] = {Value(std::floor((num(t_48949) / G.NUT_6255))), Value(0.0), Value(4.0)}; call(G.clamp51_6250, undefined, t93216, uint32_t(3)); })}; call(G.nutAt_6257, undefined, t93215, uint32_t(1)); }));
(void)({ Value t93219 = ({ Value t93217 = add(hx7_48935, Value(0.22)); add(t93217, element(q2_48963, 0.0)); }); f6109(m3_48960, t93219, ({ Value t93218 = add(hy2_48936, Value(0.02)); add(t93218, element(q2_48963, 1.0)); }), undefined); });
}
} else {
if (less(t_48949, Value(1.35), 0)) {
(void)({ double t93221 = ({ Value t93220 = add(ox_48953, Value((num(r4_48937) * 0.55))); Jmin(num(t93220), (num(mx_48938) - 0.1)); }); Value t93222 = add(oy_48955, Value(0.06)); f6109(m3_48960, Value(t93221), t93222, made(SHAPE(1011), {Value(1.0)})); });
} else {
if (truthy(({ const Value t93223[] = {t_48949, Value(1.9), Value(3.0)}; call(G.on9_6254, undefined, t93223, uint32_t(3)); }))) {
(void)({ Value t93224 = add(nx_48957, Value((num(r4_48937) * 0.7))); Value t93225 = add(ny_48958, Value(0.05)); f6109(m3_48960, t93224, t93225, made(SHAPE(1011), {Value(1.0)})); });
} else {
if (((marta_48942 && less(t_48949, Value(3.0), 3)) && less(t_48949, Value(3.95), 0))) {
{
Value q2_48964 = f6550(((num(t_48949) - 3.0) / 0.19), one11_48941);
(void)({ Value t93228 = ({ Value t93226 = add(hx7_48935, Value(0.05)); add(t93226, element(q2_48964, 0.0)); }); f6109(m3_48960, t93228, ({ Value t93227 = add(hy2_48936, element(q2_48964, 1.0)); add(t93227, Value((0.012 * std::sin((num(t_48949) * 40.0))))); }), undefined); });
}
} else {
if ((marta_48942 && less(t_48949, Value(3.95), 3))) {
(void)({ Value t93233 = add(hx7_48935, Value(0.3)); f6109(m3_48960, t93233, Value(({ Value t93232 = ({ Value t93230 = add(hy2_48936, Value(0.06)); add(t93230, Value((0.09 * num(({ const Value t93229[] = {t_48949, Value(4.0), Value(4.33)}; call(G.S39_6253, undefined, t93229, uint32_t(3)); }))))); }); (num(t93232) - (0.15 * num(({ const Value t93231[] = {Value(((num(t_48949) - 4.35) / (CLICK_48946 - 4.35)))}; call(G.clamp51_6250, undefined, t93231, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t93234[] = {t_48949, Value(from4_48943), Value(end2_48959)}; call(G.on9_6254, undefined, t93234, uint32_t(3)); }))) {
{
Value q2_48965 = f6550(({ double t93235 = (num(t_48949) - from4_48943); (t93235 / G.NUT2_6256); }), one11_48941);
(void)({ Value t93238 = ({ Value t93236 = add(hx7_48935, Value(0.22)); add(t93236, element(q2_48965, 0.0)); }); f6109(m3_48960, t93238, ({ Value t93237 = add(hy2_48936, Value(0.02)); add(t93237, element(q2_48965, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(1116), {made(SHAPE(1117), {up6_48934, (off3_48950 ? listed({n3_48932}) : null)}), up6_48934, up6_48934, listed({m3_48960}), listed({Value(function(w6551, "", 1, {t_48949, hx7_48935, hy2_48936, G22_48931, Value(off3_48950), ox_48953, oy_48955, r4_48937, n3_48932, c2_48930, nx_48957, ny_48958, Value(wait_48940)}, 2))})});
}
// at 181662
Value w6588(const Call& c) { Globals& G = *now_; (void)c;   const double y02_49078 = num(c.fn->held_()[0]); const Value clear2_49079 = c.fn->held_()[1]; const Value c2_49076 = c.fn->held_()[2]; const Value G22_49077 = c.fn->held_()[3]; const Value d_49080 = c.fn->held_()[4]; const Value i_49081 = c.fn->held_()[5];  Value t_49082 = c[0]; 
Value y_49083 = ({ const Value t93455[] = {Value(y02_49078), clear2_49079, ({ const Value t93456[] = {t_49082, Value(0.25), Value(2.5)}; call(G.S39_6253, undefined, t93456, uint32_t(3)); })}; call(G.mix26_6249, undefined, t93455, uint32_t(3)); }); double dx_49084 = (1.05 * num(({ const Value t93457[] = {t_49082, Value(2.9), Value(4.3)}; call(G.S39_6253, undefined, t93457, uint32_t(3)); }))); Value h4_49085 = f6583(c2_49076, G22_49077, y_49083, dx_49084, (less(t_49082, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_49082) * 9.0)))) : 0.0)); double swing3_49086 = (less(t_49082, Value(2.9), 1) ? ({ double t93458 = (0.05 * std::sin(((num(t_49082) - 2.9) * 5.0))); (t93458 * std::exp(((-(num(t_49082) - 2.9)) * 0.7))); }) : 0.0); Value m3_49087 = ({ Value t93462 = get(c2_49076, NM(425), SITE(60031)); Value t93463 = listed({listed({Value(0.0), ({ Value t93461 = get(h4_49085, NM(477), SITE(60032)); add(t93461, Value((num(d_49080) * num(({ const Value t93459[] = {Value(0.72), Value(0.62), ({ const Value t93460[] = {t_49082, Value(2.5), Value(2.9)}; call(G.S39_6253, undefined, t93460, uint32_t(3)); })}; call(G.mix26_6249, undefined, t93459, uint32_t(3)); }))))); }), (less(t_49082, Value(2.6), 0) ? TX(650) : TX(1383))})}); f6108(t_49082, t93462, t93463, made(SHAPE(272), {Value((-num(d_49080)))})); });
if (less(t_49082, Value(2.6), 0)) {
(void)({ Value t93465 = ({ Value t93464 = get(h4_49085, NM(477), SITE(60033)); add(t93464, Value((num(d_49080) * 0.42))); }); f6109(m3_49087, t93465, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_49082) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t93466 = ((less(t_49082, Value(2.9), 1) && less(t_49082, Value(4.3), 0)) ? Value(((-num(t_49082)) * 6.0)) : ({ 0.0; undefined; })); set(m3_49087, NM(496), t93466, SITE(60034)); t93466; });
if (less(t_49082, Value(4.4), 1)) {
{
(void)({ const Value t93467 = TX(1209); set(m3_49087, NM(361), t93467, SITE(60035)); t93467; });
}
}
}
}
return made(SHAPE(1132), {made(SHAPE(1023), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(1242)}), listed({m3_49087}), listed({Value(function(w6589, "", 1, {h4_49085, i_49081, Value(swing3_49086), c2_49076}, 2))}), Value(less(y_49083, Value((num(clear2_49079) - 0.02)), 0))});
}
// at19 182647
Value f6658(double k_49368, Value v_49369, Value s2_49370) { 
return (truthy(Jmod(k_49368, 2.0)) ? Value((((k_49368 + 1.0) * num(s2_49370)) - num(v_49369))) : add(Value((k_49368 * num(s2_49370))), v_49369));
}
// buy 184369
Value f6689(Value c2_49529, Value d_49530) { Globals& G = *now_; 
const Value t94240 = c2_49529; needObject(t94240); Value P15_49531 = get(t94240, NM(876), SITE(60555)); Value G22_49532 = get(t94240, NM(703), SITE(60556)); Value q2_49533 = ({ Value t94241 = G.SELLERS_6347; element(t94241, get(d_49530, NM(123), SITE(60557))); }); Value a2_49534 = ({ const Value t94242[] = {P15_49531}; call(G.spot5_6349, undefined, t94242, uint32_t(1)); }); double bank7_49535 = (truthy(get(d_49530, NM(620), SITE(60558))) ? 1.0 : 0.0); double t1_49536 = (1.0 + (bank7_49535 * 3.0)); double t2_49537 = (t1_49536 + 3.8); double walk6_49538 = (t2_49537 + 3.1); Value w_49539 = ({ const Value t94243[] = {TX(3154), add(a2_49534, Value(0.1)), made(SHAPE(335), {Value(walk6_49538)})}; construct(G.Way2_6036, t94243, uint32_t(3)); });
(void)({ const Value t94249 = ({ const Value t94247 = ({ const Value t94244 = w_49539; ({ const Value t94245[] = {(truthy(({ const Value t94246[] = {G22_49532}; call(G.pushed2_6354, undefined, t94246, uint32_t(1)); })) ? Value((num(get(get(G22_49532, NM(149), SITE(60559)), NM(7), SITE(60560))) - 0.25)) : get(G22_49532, NM(186), SITE(60561))), Value(1.7)}; invoke(t94244, NM(1127), SITE(60562), t94245, uint32_t(2)); }); }); ({ const Value t94248[] = {Value((-1.0))}; invoke(t94247, NM(169), SITE(60563), t94248, uint32_t(1)); }); }); ({ const Value t94250[] = {Value(1.0)}; invoke(t94249, NM(101), SITE(60564), t94250, uint32_t(1)); }); });
Value go4_49540 = add(get(w_49539, NM(174), SITE(60565)), Value(0.5)); Value len3_49541 = add(go4_49540, Value(3.6)); Value foot8_49542 = ({ const Value t94251[] = {G22_49532}; call(G.pushed2_6354, undefined, t94251, uint32_t(1)); });

return made(SHAPE(1164), {len3_49541, ({ const Value t94252[] = {P15_49531, G22_49532}; call(G.look5_6350, undefined, t94252, uint32_t(2)); }), (truthy(foot8_49542) ? null : listed({add(go4_49540, Value(0.1))})), Value((truthy(foot8_49542) ? 0.0 : (num(len3_49541) - 0.1))), ({ Arr* t94253 = array(2); spread(t94253, (truthy(bank7_49535) ? listed({listed({Value(0.6), TX(4874), TX(4875)})}) : Value(array()))); t94253->push(listed({Value((t2_49537 + 0.5)), get(q2_49533, NM(425), SITE(60566)), (truthy(({ const double t94256 = Jmod(num(get(d_49530, NM(80), SITE(60567))), 2.0); truthy(t94256) ? Value(t94256) : ({ const Value t94254 = listed({TX(772), TX(3355)}); ({ const Value t94255[] = {get(G22_49532, NM(83), SITE(60568))}; invoke(t94254, NM(443), SITE(60569), t94255, uint32_t(1)); }); }); })) ? TX(4876) : TX(4877))})); Value{t94253}; }), ({ Arr* t94257 = array(3); t94257->push(listed({Value(t1_49536), TX(1139), Value(2.0), Value(0.7)})); t94257->push(listed({Value(t2_49537), TX(1405), Value(0.0), Value(0.7)})); spread(t94257, (truthy(foot8_49542) ? Value(array()) : listed({listed({get(w_49539, NM(174), SITE(60570)), TX(1519), Value(0.0), Value(0.4)})}))); Value{t94257}; }), Value(function(w6691, "at", 1, {Value(walk6_49538), a2_49534, w_49539, q2_49533, c2_49529, G22_49532, d_49530, Value(t1_49536), Value(t2_49537), go4_49540, Value(bank7_49535), P15_49531, foot8_49542}, 0))});
}
// function 189001
Value w6783(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_49908 = c.fn->held_()[0]; const Value k_49914 = c.fn->held_()[1]; const Value o_49913 = c.fn->held_()[2]; const double w_49916 = num(c.fn->held_()[3]); const Value p_49907 = c.fn->held_()[4];  Value p2_49926 = c[0]; 
if (equal(kind3_49908, TX(925))) {
{
(void)f6780(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.112), Value((-0.03))}), listed({Value(0.085), Value((-0.045))})}), MISSING, w_49916, p_49907, k_49914);
(void)f6780(listed({listed({Value(0.078), Value(0.004)}), listed({Value(0.118), Value((-0.014))}), listed({Value(0.09), Value((-0.032))})}), MISSING, w_49916, p_49907, k_49914);
(void)({ const Value t95020[] = {p2_49926, k_49914}; call(G.palm5_6571, undefined, t95020, uint32_t(2)); });
(void)f6780(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.125), Value(0.031)}), listed({Value(0.182), Value(0.024)})}), MISSING, w_49916, p_49907, k_49914);
(void)f6781(Value(0.184), Value(0.028), p_49907);
(void)f6782(0.125, Value(0.031), p_49907);
(void)f6780(listed({listed({Value(0.035), Value(0.035)}), listed({Value(0.08), Value(0.048)}), listed({Value(0.105), Value(0.018)})}), 0.024, w_49916, p_49907, k_49914);
}
} else {
if (equal(kind3_49908, TX(4984))) {
{
(void)({ const Value t95021[] = {p2_49926, k_49914}; call(G.palm5_6571, undefined, t95021, uint32_t(2)); });
for (Walk t95022(listed({listed({Value(0.034), Value(0.118)}), listed({Value(0.012), Value(0.124)}), listed({Value((-0.01)), Value(0.118)}), listed({Value((-0.031)), Value(0.106)})})); t95022.next();) { const Value t95023 = listOf(t95022.now()); Value y_49927 = element(t95023, 0.0); Value l_49928 = element(t95023, 1.0);
{
(void)f6780(listed({listed({Value(0.07), y_49927}), listed({l_49928, add(y_49927, Value(0.002))}), listed({Value((num(l_49928) - 0.02)), Value((num(y_49927) - 0.006))})}), MISSING, w_49916, p_49907, k_49914);
(void)({ double t95024 = (num(l_49928) - 0.022); f6782(t95024, add(y_49927, Value(0.004)), p_49907); });
}
}
(void)f6780(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.076), Value(0.06)}), listed({Value(0.112), Value(0.05)})}), 0.025, w_49916, p_49907, k_49914);
(void)f6781(Value(0.115), Value(0.053), p_49907);
}
} else {
if (equal(kind3_49908, TX(5016))) {
{
(void)f6780(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.115), Value((-0.035))}), listed({Value(0.1), Value((-0.06))})}), MISSING, w_49916, p_49907, k_49914);
(void)f6780(listed({listed({Value(0.076), Value(0.002)}), listed({Value(0.125), Value((-0.018))}), listed({Value(0.12), Value((-0.05))})}), MISSING, w_49916, p_49907, k_49914);
(void)({ const Value t95025[] = {p2_49926, k_49914}; call(G.palm5_6571, undefined, t95025, uint32_t(2)); });
(void)f6780(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.13), Value(0.034)}), listed({Value(0.168), Value(0.004)})}), MISSING, w_49916, p_49907, k_49914);
(void)f6781(Value(0.169), Value(0.006), p_49907);
(void)f6782(0.13, Value(0.033), p_49907);
(void)f6780(listed({listed({Value(0.036), Value(0.03)}), listed({Value(0.09), Value(0.012)}), listed({Value(0.16), Value((-0.006))})}), 0.025, w_49916, p_49907, k_49914);
(void)f6781(Value(0.16), Value((-0.004)), p_49907);
}
} else {
if (equal(kind3_49908, TX(265))) {
{
(void)({ const Value t95026[] = {p2_49926, k_49914}; call(G.palm5_6571, undefined, t95026, uint32_t(2)); });
for (Walk t95027(listed({listed({Value(0.034), Value(0.165), Value(0.075)}), listed({Value(0.013), Value(0.186), Value(0.03)}), listed({Value((-0.01)), Value(0.18), Value((-0.018))}), listed({Value((-0.03)), Value(0.15), Value((-0.062))})})); t95027.next();) { const Value t95028 = listOf(t95027.now()); Value y_49929 = element(t95028, 0.0); Value u_49930 = element(t95028, 1.0); Value v_49931 = element(t95028, 2.0);
{
(void)f6780(listed({listed({Value(0.07), y_49929}), listed({Value(((num(add(Value(0.07), u_49930)) / 2.0) + 0.01)), Value(((num(add(y_49929, v_49931)) / 2.0) + 0.004))}), listed({u_49930, v_49931})}), MISSING, w_49916, p_49907, k_49914);
(void)f6781(add(u_49930, Value(0.002)), v_49931, p_49907);
}
}
(void)f6780(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.062), Value(0.078)}), listed({Value(0.092), Value(0.1)})}), 0.025, w_49916, p_49907, k_49914);
}
} else {
{
(void)f6780(listed({listed({Value(0.03), Value(0.032)}), listed({Value(0.07), Value(0.05)}), listed({Value(0.11), Value(0.046)})}), 0.025, w_49916, p_49907, k_49914);
(void)({ const Value t95029[] = {p2_49926, k_49914}; call(G.palm5_6571, undefined, t95029, uint32_t(2)); });
for (Walk t95030(listed({listed({Value((-0.03)), Value(0.148)}), listed({Value((-0.01)), Value(0.176)}), listed({Value(0.012), Value(0.184)}), listed({Value(0.033), Value(0.168)})})); t95030.next();) { const Value t95031 = listOf(t95030.now()); Value y_49932 = element(t95031, 0.0); Value l_49933 = element(t95031, 1.0);
{
(void)f6780(listed({listed({Value(0.07), y_49932}), listed({Value(0.12), Value(((num(y_49932) * 0.9) + 0.002))}), listed({l_49933, Value((num(y_49932) * 0.7))})}), MISSING, w_49916, p_49907, k_49914);
(void)({ Value t95032 = add(l_49933, Value(0.002)); f6781(t95032, Value((num(y_49932) * 0.7)), p_49907); });
(void)f6782(0.118, Value((num(y_49932) * 0.9)), p_49907);
}
}
}
}
}
}
}
if (less(get(o_49913, NM(456), SITE(61194)), Value(0.5), 1)) {
{
for (Walk t95033(listed({listed({Value(0.03), Value(0.01)}), listed({Value(0.055), Value((-0.012))}), listed({Value(0.046), Value(0.024)})})); t95033.next();) { const Value t95034 = listOf(t95033.now()); Value u_49934 = element(t95034, 0.0); Value v_49935 = element(t95034, 1.0);
(void)({ const Value t95035 = p2_49926; ({ const Value t95036[] = {u_49934, v_49935, Value(0.005), Value(0.004), TX(5017), Value(0.0)}; invoke(t95035, NM(549), SITE(61195), t95036, uint32_t(6)); }); });
}
for (Walk t95037(listed({Value((-0.012)), Value(0.008), Value(0.022)})); t95037.next();) { Value v_49936 = t95037.now();
(void)({ const Value t95038 = p2_49926; ({ const Value t95039[] = {listed({listed({Value(0.02), Value((num(v_49936) * 0.7))}), listed({Value(0.066), v_49936})}), TX(5018), Value(0.003)}; invoke(t95038, NM(117), SITE(61196), t95039, uint32_t(3)); }); });
}
}
}
if (truthy(get(o_49913, NM(463), SITE(61197)))) {
{
(void)({ const Value t95040 = p2_49926; ({ const Value t95041[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value(0.11)}), listed({Value(0.012), Value(0.05)})}), get(o_49913, NM(463), SITE(61198)), Value(1.0), Value(0.003)}; invoke(t95040, NM(124), SITE(61199), t95041, uint32_t(4)); }); });
(void)({ const Value t95042 = p2_49926; ({ const Value t95043[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value((-0.05))}), listed({Value(0.012), Value((-0.018))})}), TX(5019), Value(0.0)}; invoke(t95042, NM(124), SITE(61200), t95043, uint32_t(3)); }); });
(void)({ const Value t95044 = p2_49926; ({ const Value t95045[] = {Value((-0.028)), Value((-0.048)), Value(0.042), Value(0.1), ({ const Value t95046 = get(o_49913, NM(2512), SITE(61201)); truthy(t95046) ? t95046 : get(o_49913, NM(463), SITE(61202)); }), Value(1.0), Value(0.008), Value(0.003)}; invoke(t95044, NM(61), SITE(61203), t95045, uint32_t(8)); }); });
for (Walk t95047(listed({listed({Value((-0.1)), Value(0.03)}), listed({Value((-0.17)), Value((-0.01))}), listed({Value((-0.27)), Value(0.035)})})); t95047.next();) { const Value t95048 = listOf(t95047.now()); Value u_49937 = element(t95048, 0.0); Value v_49938 = element(t95048, 1.0);
(void)({ const Value t95049 = p2_49926; ({ const Value t95050[] = {listed({listed({u_49937, v_49938}), listed({Value((num(u_49937) - 0.03)), Value((num(v_49938) - 0.04))})}), TX(5020), Value(0.003)}; invoke(t95049, NM(117), SITE(61204), t95050, uint32_t(3)); }); });
}
}
}
return undefined;
}
// back 190324
Value w6792(const Call& c) { Globals& G = *now_; (void)c;     Value p_49951 = c[0]; Value w_49952 = c[1]; Value h4_49953 = c[2]; 
(void)({ const Value t95084[] = {p_49951, w_49952, h4_49953, made(SHAPE(1198), {listed({TX(5033), TX(5034)}), listed({TX(5035), TX(5036)}), TX(5037), TX(5038), Value(1.0), Value(0.34), TX(5039)})}; call(G.strip3_6612, undefined, t95084, uint32_t(4)); });
(void)({ const Value t95085 = p_49951; ({ const Value t95086[] = {Value((-0.1)), Value(0.36), add(w_49952, Value(0.2)), Value(0.16), TX(5040), Value(0.0)}; invoke(t95085, NM(61), SITE(61218), t95086, uint32_t(6)); }); });
return undefined;
}
// function 195996
Value w6869(const Call& c) { Globals& G = *now_; (void)c;     Value k_50201 = c[0]; 
return glue({TX(2999), Value(((num(k_50201) * 4.0) + 0.5)), TX(2987), Value((11.0 - (2.5 * num(k_50201)))), TX(5190), Value((4.0 + (2.5 * num(k_50201)))), TX(5191), Value((less(k_50201, get(G.S43_6763, NM(702), SITE(62346)), 2) ? 1.0 : 0.28)), TX(3001)});
}
// word5 197664
Value f6915(Value c2_50397) { Globals& G = *now_; 
return ({ const Value t97574 = G.pad2_7151; ({ const Value t97575[] = {element(({ const Value t97576[] = {c2_50397}; call(G.codes_5586, undefined, t97576, uint32_t(1)); }), 0.0)}; invoke(t97574, NM(91), SITE(63943), t97575, uint32_t(1)); }); });
}
// function 464
Value w6984(const Call& c) { (void)c;   const Value d_50515 = c.fn->held_()[0];  Value k_50516 = c[0]; 
return ({ const Value t98047 = get(d_50515, NM(0), SITE(64445)); ({ const Value t98048[] = {Value(function(w6985, "", 3, {k_50516, d_50515}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t98047, NM(132), SITE(64446), t98048, uint32_t(2)); }); });
}
// clear 1256
Value w7115(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t99209(({ Arr* t99210 = array(4); spread(t99210, get(self, NM(112), SITE(65490))); t99210->push(TX(1663)); t99210->push(TX(199)); t99210->push(TX(5387)); Value{t99210}; })); t99209.next();) { Value k_51062 = t99209.now();
(void)({ Value t99213 = get(self, NM(2703), SITE(65493)); ({ const Value t99212 = ({ const Value t99211[] = {get(self, NM(126), SITE(65491))}; construct(global(NM(205), SITE(65492)), t99211, uint32_t(1)); }); put(t99213, k_51062, t99212); t99212; }); });
}
(void)({ const double t99214 = 0.0; set(self, NM(495), Value(t99214), SITE(65494)); t99214; });
return undefined;
}
// figured 1515
Value w7158(const Call& c) { (void)c;   const Value SANS3_51230 = c.fn->held_()[0]; const Value clk2_51216 = c.fn->held_()[1]; const Value mix40_51217 = c.fn->held_()[2]; const Value U2_51227 = c.fn->held_()[3];  Value p_51267 = c[0]; Value x_51268 = c[1]; Value y_51269 = c[2]; Value r4_51270 = c[3]; Value km_51271 = c[4]; const Value t99574 = c[5]; needObject(t99574); Value a0_51272 = get(t99574, NM(2730), SITE(65811)); Value a1_51273 = get(t99574, NM(2731), SITE(65812)); Value t99575 = get(t99574, NM(597), SITE(65813)); if (t99575.undef()) t99575 = Value(20.0); Value every2_51274 = t99575; Value t99576 = get(t99574, NM(140), SITE(65814)); if (t99576.undef()) t99576 = Value(9.0); Value h4_51275 = t99576; Value t99577 = get(t99574, NM(190), SITE(65815)); if (t99577.undef()) t99577 = TX(5520); Value ink2_51276 = t99577; Value t99578 = get(t99574, NM(268), SITE(65816)); if (t99578.undef()) t99578 = SANS3_51230; Value st6_51277 = t99578; Value t99579 = get(t99574, NM(664), SITE(65817)); if (t99579.undef()) t99579 = Value(0.7); Value q2_51278 = t99579; Value t99580 = get(t99574, NM(207), SITE(65818)); if (t99580.undef()) t99580 = listed({Value(0.15), Value(0.1)}); Value L5_51279 = t99580; Value t99581 = get(t99574, NM(997), SITE(65819)); if (t99581.undef()) t99581 = listed({Value(2.6), Value(1.6)}); Value W9_51280 = t99581; Value t99582 = get(t99574, NM(162), SITE(65820)); if (t99582.undef()) t99582 = Value(999.0); Value thin4_51281 = t99582; Value t99583 = get(t99574, NM(1960), SITE(65821)); if (t99583.undef()) t99583 = Value(0.34); Value fit5_51282 = t99583; Value t99584 = get(t99574, NM(1757), SITE(65822)); if (t99584.undef()) t99584 = Value(0.0); Value skip_51283 = t99584; Value t99585 = get(t99574, NM(481), SITE(65823)); if (t99585.undef()) t99585 = Value(0.0); Value base11_51284 = t99585; 
Value top3_51285 = f7156(km_51271, U2_51227); Value from4_51286 = (f7155(U2_51227) ? Value(0.0) : base11_51284); double n3_51287 = (num(top3_51285) / 10.0); double H7_51288 = Jmax(num(h4_51275), (7.0 / num(get(p_51267, NM(152), SITE(65824)))));

Value l_51293 = f7161(every2_51274, thin4_51281, n3_51287, skip_51283, from4_51286);
for (Walk t99586(listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0), Value(100.0)})); t99586.next();) { Value e_51312 = t99586.now();
{
if (truthy(f7162(l_51293, H7_51288, clk2_51216, mix40_51217, a0_51272, a1_51273, n3_51287, x_51268, r4_51270, q2_51278, y_51269, st6_51277, fit5_51282))) {
break;
}
if (less(e_51312, every2_51274, 3)) {
(void)(l_51293 = f7161(e_51312, Value(999.0), n3_51287, skip_51283, from4_51286));
}
}
}
{ double i_51313 = 0.0;
for (; (i_51313 <= n3_51287); (i_51313 = (i_51313 + 1.0))) {
{
Value a2_51314 = ({ const Value t99588[] = {({ const Value t99589[] = {a0_51272, a1_51273, Value((i_51313 / n3_51287))}; call(mix40_51217, undefined, t99589, uint32_t(3)); })}; call(clk2_51216, undefined, t99588, uint32_t(1)); }); double c2_51315 = std::cos(num(a2_51314)); double s2_51316 = std::sin(num(a2_51314)); double b_51317 = Jmod(i_51313, 2.0);
(void)({ const Value t99590 = p_51267; ({ const Value t99591[] = {ink2_51276, element(W9_51280, b_51317), add(x_51268, Value((c2_51315 * num(r4_51270)))), add(y_51269, Value((s2_51316 * num(r4_51270)))), add(x_51268, Value(({ double t99592 = (c2_51315 * num(r4_51270)); (t99592 * (1.0 - num(element(L5_51279, b_51317)))); }))), add(y_51269, Value(({ double t99593 = (s2_51316 * num(r4_51270)); (t99593 * (1.0 - num(element(L5_51279, b_51317)))); })))}; invoke(t99590, NM(49), SITE(65825), t99591, uint32_t(6)); }); });
}
} }
for (Walk t99594(l_51293); t99594.next();) { Value i_51318 = t99594.now();
{
const Value t99595 = listOf(f7160(i_51318, clk2_51216, mix40_51217, a0_51272, a1_51273, n3_51287, x_51268, r4_51270, q2_51278, y_51269)); Value a2_51319 = element(t99595, 0.0); Value b_51320 = element(t99595, 1.0);
(void)({ const Value t99596 = p_51267; ({ const Value t99597[] = {Value(toStr(Value((num(i_51318) * 10.0)))), a2_51319, b_51320, h4_51275, ink2_51276, ({ Obj* t99598 = object(2); copyInto(t99598, st6_51277); t99598->put(NM(1960), Value((num(r4_51270) * num(fit5_51282)))); Value{t99598}; })}; invoke(t99596, NM(2732), SITE(65826), t99597, uint32_t(6)); }); });
}
}
return undefined;
}
// function 1602
Value w7168(const Call& c) { (void)c;   const Value p_51344 = c.fn->held_()[0];  Value f3_51349 = c[0]; Value i_51350 = c[1]; 
return ({ const Value t99691 = p_51344; ({ const Value t99692[] = {Value(((num(i_51350) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_51349, TX(5538)}; invoke(t99691, NM(2738), SITE(65878), t99692, uint32_t(7)); }); });
}
// function 4512
Value w7370(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52710 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52711 = c.fn->held_()[1]; const Value py2_52712 = c.fn->held_()[2]; const Value h4_52713 = c.fn->held_()[3]; const Value on14_52714 = c.fn->held_()[4]; const Value o_52716 = c.fn->held_()[5];   
return ({ const Value t103164 = self; ({ const Value t103165[] = {s2_52710->v, px3_52711, py2_52712, h4_52713, on14_52714, null, ({ Obj* t103166 = object(2); copyInto(t103166, o_52716); t103166->put(NM(2753), Value(1.0)); Value{t103166}; })}; invoke(t103164, NM(2739), SITE(67918), t103165, uint32_t(7)); }); });
}
// ring 4949
Value w7423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53054 = c[0]; Value py2_53055 = c[1]; Value r4_53056 = c[2]; Value w_53057 = c[3]; Value c2_53058 = c[4]; Value t103702 = c[5]; if (t103702.undef()) t103702 = Value(0.0); Value a2_53059 = t103702; Value t103703 = c[6]; if (t103703.undef()) t103703 = Value(G.TAU2_135); Value b_53060 = t103703; 
if ((equal(Value(kindOf(c2_53058)), TX(523)) && (less(get(({ const Value t103704[] = {c2_53058}; call(G.hue_149, undefined, t103704, uint32_t(1)); }), NM(103), SITE(68289)), Value(0.4), 1) || (((num(b_53060) - num(a2_53059)) < 6.2) && less(get(({ const Value t103705[] = {c2_53058}; call(G.hue_149, undefined, t103705, uint32_t(1)); }), NM(117), SITE(68290)), Value(0.4), 1))))) {
(void)({ const Value t103706[] = {px3_53054, py2_53055, r4_53056, w_53057, c2_53058, a2_53059, b_53060}; call(superGet(HOMECLASS, NM(48), false, self), self, t103706, uint32_t(7)); });
}
return undefined;
}
// weave 5005
Value w7435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// clip2 5923
Value f7509(Value c2_53480, Value x_53476) { Globals& G = *now_; 
(void)({ const Value t105203 = c2_53480; set(x_53476, NM(289), t105203, SITE(69237)); t105203; });
(void)({ const double t105204 = 2.6; set(x_53476, NM(290), Value(t105204), SITE(69238)); t105204; });
(void)({ const Value t105205 = TX(225); set(x_53476, NM(303), t105205, SITE(69239)); t105205; });
(void)({ const Value t105206 = x_53476; invoke(t105206, NM(119), SITE(69240), nullptr, uint32_t(0)); });
(void)({ const Value t105207 = x_53476; ({ const Value t105208[] = {Value(22.0), Value(3.0)}; invoke(t105207, NM(326), SITE(69241), t105208, uint32_t(2)); }); });
(void)({ const Value t105209 = x_53476; ({ const Value t105210[] = {Value(56.0), Value(3.0)}; invoke(t105209, NM(276), SITE(69242), t105210, uint32_t(2)); }); });
(void)({ const Value t105211 = x_53476; ({ const Value t105212[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_134 / 2.0)), Value(((-G.PI_134) / 2.0)), Value(true)}; invoke(t105211, NM(275), SITE(69243), t105212, uint32_t(6)); }); });
(void)({ const Value t105213 = x_53476; ({ const Value t105214[] = {Value((-12.0)), Value((-4.2))}; invoke(t105213, NM(276), SITE(69244), t105214, uint32_t(2)); }); });
(void)({ const Value t105215 = x_53476; ({ const Value t105216[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_134) / 2.0)), Value((G.PI_134 / 2.0)), Value(true)}; invoke(t105215, NM(275), SITE(69245), t105216, uint32_t(6)); }); });
(void)({ const Value t105217 = x_53476; ({ const Value t105218[] = {Value(68.0), Value(6.2)}; invoke(t105217, NM(276), SITE(69246), t105218, uint32_t(2)); }); });
(void)({ const Value t105219 = x_53476; invoke(t105219, NM(291), SITE(69247), nullptr, uint32_t(0)); });
return undefined;
}
// function 6734
Value w7599(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53869 = c.fn->held_()[0]; const Value S44_53867 = c.fn->held_()[1]; const Value p_53866 = c.fn->held_()[2];  Value i_53871 = c[0]; Value f4_53872 = c[1]; 
if (truthy(({ const Value t106377 = v_53869; ({ const Value t106378[] = {Value((num(f4_53872) * num(get(S44_53867, NM(130), SITE(70005)))))}; invoke(t106377, NM(66), SITE(70006), t106378, uint32_t(1)); }); }))) {
(void)({ const Value t106379 = self; ({ const Value t106380[] = {p_53866, f4_53872, (({ double t106381 = (num(f4_53872) * num(get(S44_53867, NM(130), SITE(70007)))); less(Value(t106381), get(S44_53867, NM(24), SITE(70008)), 3); }) ? TX(6651) : TX(6652))}; invoke(t106379, NM(1726), SITE(70009), t106380, uint32_t(3)); }); });
}
return undefined;
}
// function 6884
Value w7611(const Call& c) { (void)c;   const Value S44_53930 = c.fn->held_()[0];  Value f3_53931 = c[0]; 
return (less(f3_53931, get(S44_53930, NM(24), SITE(70158)), 3) ? TX(6685) : TX(6686));
}
// each 7037
Value w7627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54030 = c[0]; Value L5_54031 = c[1]; Value f3_54032 = c[2]; 
(void)({ const Value t106764 = get(L5_54031, NM(2767), SITE(70324)); ({ const Value t106765[] = {Value(function(w7628, "", 2, {x_54030, f3_54032, self}, 2))}; invoke(t106764, NM(21), SITE(70325), t106765, uint32_t(1)); }); });
return undefined;
}
// constructor 8063
Value w7744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_54554 = c[0]; 
(void)({ const Value t107871 = own9_54554; set(self, NM(484), t107871, SITE(71478)); t107871; });
(void)({ const Value t107873 = ({ const Value t107872[] = {null, Value(1.0)}; construct(G.Glass_215, t107872, uint32_t(2)); }); set(self, NM(124), t107873, SITE(71479)); t107873; });
(void)({ const double t107874 = 0.0; set(self, NM(474), Value(t107874), SITE(71480)); t107874; });
(void)({ const Value t107875 = made(SHAPE(1390), {Value(0.0), Value(0.0)}); set(self, NM(296), t107875, SITE(71481)); t107875; });
return self;
}
// dial 8301
Value w7774(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54679 = c[0]; Value c2_54680 = c[1]; Value ink2_54681 = c[2]; Value on14_54682 = c[3]; 
const Value t108224 = c2_54680; needObject(t108224); Value X_54683 = get(t108224, NM(7), SITE(71801)); Value Y_54684 = get(t108224, NM(560), SITE(71802)); Value r4_54685 = get(t108224, NM(61), SITE(71803)); Value hi_54686 = get(t108224, NM(320), SITE(71804)); Value step5_54687 = get(t108224, NM(681), SITE(71805)); Value kc_54688 = get(p_54679, NM(2775), SITE(71806)); Value x_54689 = get(p_54679, NM(7), SITE(71807)); Value I2_54690 = get(c2_54680, NM(1294), SITE(71808)); Value H7_54691 = ({ const Value t108225[] = {get(c2_54680, NM(457), SITE(71809)), ({ const Value t108226[] = {get(c2_54680, NM(457), SITE(71810)), c2_54680}; call(G.glowOf_239, undefined, t108226, uint32_t(2)); })}; call(ink2_54681, undefined, t108225, uint32_t(2)); }); double ro_54692 = (num(r4_54685) * 0.95); Value sub3_54693 = (equal(get(c2_54680, NM(152), SITE(71814)), TX(5465)) ? ({ const Value t108227 = get(c2_54680, NM(1635), SITE(71811)); truthy(t108227) ? t108227 : get(c2_54680, NM(485), SITE(71812)); }) : ({ const Value t108228 = get(c2_54680, NM(1635), SITE(71813)); truthy(t108228) ? t108228 : Value((less(step5_54687, Value(1000.0), 3) ? (((num(r4_54685) * num(kc_54688)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half6_54694 = (num(sub3_54693) / 2.0); Value redden_54695 = (less(get(c2_54680, NM(24), SITE(71816)), hi_54686, 0) ? get(c2_54680, NM(24), SITE(71815)) : Value(INFINITY));
if (truthy(get(c2_54680, NM(606), SITE(71817)))) {
(void)({ const Value t108229 = p_54679; ({ const Value t108230[] = {X_54683, Y_54684, Value((num(r4_54685) * (truthy(get(c2_54680, NM(461), SITE(71818))) ? 0.42 : 0.52))), ({ const Value t108231[] = {get(c2_54680, NM(606), SITE(71819)), ({ Value t108233; t108233 = ({ const Value t108234 = get(c2_54680, NM(2781), SITE(71820)); if (t108234.none()) goto L108232; element(t108234, 0.0); }); L108232: t108233; })}; call(ink2_54681, undefined, t108231, uint32_t(2)); })}; invoke(t108229, NM(349), SITE(71821), t108230, uint32_t(4)); }); });
}
if (truthy(get(c2_54680, NM(48), SITE(71822)))) {
(void)({ const Value t108235 = p_54679; ({ const Value t108236[] = {X_54683, Y_54684, Value((num(r4_54685) * num(element(get(c2_54680, NM(48), SITE(71823)), 1.0)))), Value(f7775(Value(0.03), r4_54685, kc_54688)), ({ const Value t108237[] = {element(get(c2_54680, NM(48), SITE(71824)), 0.0), TX(5589)}; call(ink2_54681, undefined, t108237, uint32_t(2)); })}; invoke(t108235, NM(48), SITE(71825), t108236, uint32_t(5)); }); });
}
if (truthy(get(c2_54680, NM(417), SITE(71826)))) {
(void)({ const Value t108238 = p_54679; ({ const Value t108239[] = {X_54683, Y_54684, Value((num(r4_54685) * 0.9)), Value((num(r4_54685) * 0.06)), ({ const Value t108240[] = {get(c2_54680, NM(417), SITE(71827)), get(c2_54680, NM(126), SITE(71828))}; call(ink2_54681, undefined, t108240, uint32_t(2)); }), ({ const Value t108241 = self; ({ const Value t108242[] = {c2_54680, Value(0.0)}; invoke(t108241, NM(2648), SITE(71829), t108242, uint32_t(2)); }); }), ({ const Value t108243 = self; ({ const Value t108244[] = {c2_54680, hi_54686}; invoke(t108243, NM(2648), SITE(71830), t108244, uint32_t(2)); }); })}; invoke(t108238, NM(48), SITE(71831), t108239, uint32_t(7)); }); });
}
if (truthy(({ const Value t108246 = get(c2_54680, NM(97), SITE(71832)); !truthy(t108246) ? t108246 : Value(({ Value t108245 = element(get(c2_54680, NM(97), SITE(71833)), 1.0); less(t108245, get(c2_54680, NM(24), SITE(71834)), 0); })); }))) {
(void)({ const Value t108247 = p_54679; ({ const Value t108248[] = {X_54683, Y_54684, Value((num(r4_54685) * 0.9)), Value((num(r4_54685) * 0.07)), ({ const Value t108249[] = {TX(6776), TX(6776)}; call(ink2_54681, undefined, t108249, uint32_t(2)); }), ({ const Value t108250 = self; ({ const Value t108251[] = {c2_54680, element(get(c2_54680, NM(97), SITE(71835)), 0.0)}; invoke(t108250, NM(2648), SITE(71836), t108251, uint32_t(2)); }); }), ({ const Value t108252 = self; ({ const Value t108253[] = {c2_54680, element(get(c2_54680, NM(97), SITE(71837)), 1.0)}; invoke(t108252, NM(2648), SITE(71838), t108253, uint32_t(2)); }); })}; invoke(t108247, NM(48), SITE(71839), t108248, uint32_t(7)); }); });
}
Value kind3_54697 = (equal(get(c2_54680, NM(152), SITE(71841)), TX(5464)) ? ({ const Value t108254 = get(c2_54680, NM(986), SITE(71840)); truthy(t108254) ? t108254 : TX(6777); }) : Value(0.0));
if ((less(redden_54695, hi_54686, 0) && equal(kind3_54697, TX(1808)))) {
(void)({ const Value t108255 = p_54679; ({ const Value t108256[] = {X_54683, Y_54684, Value((num(r4_54685) * 0.91)), Value((num(r4_54685) * 0.07)), H7_54691, ({ const Value t108257 = self; ({ const Value t108258[] = {c2_54680, redden_54695}; invoke(t108257, NM(2648), SITE(71842), t108258, uint32_t(2)); }); }), ({ const Value t108259 = self; ({ const Value t108260[] = {c2_54680, hi_54686}; invoke(t108259, NM(2648), SITE(71843), t108260, uint32_t(2)); }); })}; invoke(t108255, NM(48), SITE(71844), t108256, uint32_t(7)); }); });
}
if ((less(redden_54695, hi_54686, 0) && equal(kind3_54697, TX(137)))) {
{
double n4_54713 = Jmax(3.0, Jround(((num(hi_54686) - num(redden_54695)) / 125.0)));
{ double i_54714 = 0.0;
for (; (i_54714 < n4_54713); (i_54714 = (i_54714 + 1.0))) {
{
Value a2_54715 = ({ const Value t108262 = self; ({ const Value t108263[] = {c2_54680, ({ const Value t108264[] = {redden_54695, hi_54686, Value((i_54714 / n4_54713))}; call(G.mix2_189, undefined, t108264, uint32_t(3)); })}; invoke(t108262, NM(2648), SITE(71845), t108263, uint32_t(2)); }); }); Value b_54716 = ({ const Value t108265 = self; ({ const Value t108266[] = {c2_54680, ({ const Value t108267[] = {redden_54695, hi_54686, Value(((i_54714 + 0.6) / n4_54713))}; call(G.mix2_189, undefined, t108267, uint32_t(3)); })}; invoke(t108265, NM(2648), SITE(71846), t108266, uint32_t(2)); }); });
(void)({ const Value t108268 = p_54679; ({ const Value t108269[] = {X_54683, Y_54684, Value((num(r4_54685) * 0.9)), Value((num(r4_54685) * 0.1)), H7_54691, a2_54715, b_54716}; invoke(t108268, NM(48), SITE(71847), t108269, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t108270 = get(c2_54680, NM(396), SITE(71848)); !truthy(t108270) ? t108270 : Value(less(get(c2_54680, NM(396), SITE(71849)), redden_54695, 0)); }))) {
{
double n4_54717 = Jmax(2.0, Jround(((num(redden_54695) - num(get(c2_54680, NM(396), SITE(71850)))) / 250.0)));
{ double i_54718 = 0.0;
for (; (i_54718 < n4_54717); (i_54718 = (i_54718 + 1.0))) {
(void)({ const Value t108272 = p_54679; ({ const Value t108273[] = {X_54683, Y_54684, Value((num(r4_54685) * 0.9)), Value((num(r4_54685) * 0.07)), ({ const Value t108274[] = {TX(6778), TX(6778)}; call(ink2_54681, undefined, t108274, uint32_t(2)); }), ({ const Value t108275 = self; ({ const Value t108276[] = {c2_54680, ({ const Value t108277[] = {get(c2_54680, NM(396), SITE(71851)), redden_54695, Value((i_54718 / n4_54717))}; call(G.mix2_189, undefined, t108277, uint32_t(3)); })}; invoke(t108275, NM(2648), SITE(71852), t108276, uint32_t(2)); }); }), ({ const Value t108278 = self; ({ const Value t108279[] = {c2_54680, ({ const Value t108280[] = {get(c2_54680, NM(396), SITE(71853)), redden_54695, Value(((i_54718 + 0.6) / n4_54717))}; call(G.mix2_189, undefined, t108280, uint32_t(3)); })}; invoke(t108278, NM(2648), SITE(71854), t108279, uint32_t(2)); }); })}; invoke(t108272, NM(48), SITE(71855), t108273, uint32_t(7)); }); });
} }
}
}
double st6_54698 = (num(step5_54687) / num(sub3_54693));
double gap3_54699 = ((std::fabs(({ Value t108285 = ({ const Value t108281 = self; ({ const Value t108282[] = {c2_54680, Value(st6_54698)}; invoke(t108281, NM(2648), SITE(71856), t108282, uint32_t(2)); }); }); (num(t108285) - num(({ const Value t108283 = self; ({ const Value t108284[] = {c2_54680, Value(0.0)}; invoke(t108283, NM(2648), SITE(71857), t108284, uint32_t(2)); }); }))); })) * ro_54692) * num(kc_54688));
Value skip_54700 = ((gap3_54699 < 2.6) ? (truthy(Jmod(num(sub3_54693), 2.0)) ? sub3_54693 : Value(2.0)) : Value(1.0));
(void)(st6_54698 = (st6_54698 * num(skip_54700)));
double n3_54701 = Jround((num(hi_54686) / st6_54698));
{ double i_54719 = 0.0;
for (; (i_54719 <= n3_54701); (i_54719 = (i_54719 + 1.0))) {
{
double v_54720 = ({ double t108287 = i_54719; (t108287 * st6_54698); }); double b_54721 = ((std::fabs(({ double t108289 = (v_54720 / num(step5_54687)); (t108289 - Jround((v_54720 / num(step5_54687)))); })) < 0.000001) ? 0.0 : (((Jmod(half6_54694, 1.0) == 0.0) && (std::fabs(({ double t108288 = ((v_54720 / num(step5_54687)) * 2.0); (t108288 - Jround(((v_54720 / num(step5_54687)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_54722 = ({ const Value t108290 = self; ({ const Value t108291[] = {c2_54680, Value(v_54720)}; invoke(t108290, NM(2648), SITE(71858), t108291, uint32_t(2)); }); }); double C7_54723 = std::cos(num(a2_54722)); double s2_54724 = std::sin(num(a2_54722)); double l_54725 = (num(element(listed({Value((truthy(get(c2_54680, NM(2780), SITE(71859))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_54721)) * num(r4_54685));
(void)({ const Value t108292 = p_54679; ({ const Value t108293[] = {((v_54720 >= (num(redden_54695) - 1.0)) ? H7_54691 : I2_54690), Value(f7775(element(listed({Value((truthy(get(c2_54680, NM(2780), SITE(71860))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_54721), r4_54685, kc_54688)), add(X_54683, Value((C7_54723 * ro_54692))), add(Y_54684, Value((s2_54724 * ro_54692))), add(X_54683, Value((C7_54723 * (ro_54692 - l_54725)))), add(Y_54684, Value((s2_54724 * (ro_54692 - l_54725))))}; invoke(t108292, NM(49), SITE(71861), t108293, uint32_t(6)); }); });
}
} }
Box* h4_54702 = box(Value(0.0));
double full_54703 = ({ double t108295 = (num(r4_54685) * num(({ const Value t108294 = get(c2_54680, NM(2786), SITE(71862)); truthy(t108294) ? t108294 : Value((truthy(get(c2_54680, NM(461), SITE(71863))) ? 0.145 : 0.165)); }))); Jmax(t108295, (G.LEAST2_197 / num(kc_54688))); }); double least_54704 = (G.LEAST2_197 / num(kc_54688)); Value far8_54705 = ({ Value t108298 = ({ const Value t108296 = get(get(c2_54680, NM(268), SITE(71864)), NM(4), SITE(71865)); truthy(t108296) ? t108296 : Value(0.6); }); add(t108298, ({ const Value t108297 = get(get(c2_54680, NM(268), SITE(71866)), NM(359), SITE(71867)); !t108297.none() ? t108297 : Value(0.24); })); }); Value at19_54707 = Value(function(w7777, "at19", 1, {c2_54680, Value(reinterpret_cast<uint64_t>(h4_54702), 0), Value(ro_54692), r4_54685, X_54683, Y_54684, far8_54705, self}, 2));
Value from4_54708 = ({ const Value t108299 = get(c2_54680, NM(123), SITE(71868)); truthy(t108299) ? t108299 : Value(0.0); });
Box* list5_54709 = box(Value(array()));
for (Walk t108300(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t108300.next();) { Value every2_54735 = t108300.now();
for (Walk t108301(listed({Value(1.0), Value(0.88), Value(0.77)})); t108301.next();) { Value f3_54736 = t108301.now();
{
(void)(h4_54702->v = Value(Jmax((full_54703 * num(f3_54736)), least_54704)));
(void)(list5_54709->v = Value(array()));
{ Value v_54737 = from4_54708;
for (; ({ Value t108304 = v_54737; less(t108304, add(hi_54686, Value(1.0)), 2); }); (void)(v_54737 = ({ Value t108302 = v_54737; add(t108302, Value((num(step5_54687) * num(every2_54735)))); }))) {
(void)({ const Value t108305 = list5_54709->v; ({ const Value t108306[] = {({ const Value t108307[] = {v_54737}; call(at19_54707, undefined, t108307, uint32_t(1)); })}; invoke(t108305, NM(2), SITE(71869), t108306, uint32_t(1)); }); });
} }
if (truthy(({ const Value t108308 = list5_54709->v; ({ const Value t108309[] = {Value(function(w7778, "", 2, {Value(reinterpret_cast<uint64_t>(list5_54709), 0), Value(reinterpret_cast<uint64_t>(h4_54702), 0)}, 2))}; invoke(t108308, NM(597), SITE(71870), t108309, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_54702->v, Value(least_54704), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t108310 = get(c2_54680, NM(152), SITE(71871)); set(self, NM(81), t108310, SITE(71872)); t108310; });
for (Walk t108311(list5_54709->v); t108311.next();) { const Value t108312 = listOf(t108311.now()); Value s2_54740 = element(t108312, 0.0); Value a2_54741 = element(t108312, 1.0); Value b_54742 = element(t108312, 2.0); Value v_54743 = element(t108312, 4.0);
(void)({ const Value t108313 = self; ({ const Value t108314[] = {p_54679, s2_54740, a2_54741, b_54742, h4_54702->v, ((less(v_54743, Value((num(redden_54695) - 1.0)), 3) && !equal(kind3_54697, TX(6779))) ? H7_54691 : I2_54690), get(c2_54680, NM(268), SITE(71873))}; invoke(t108313, NM(1900), SITE(71874), t108314, uint32_t(7)); }); });
}
double small11_54710 = Jmax((num(r4_54685) * 0.115), least_54704); Value dim15_54711 = ({ const Value t108315[] = {get(c2_54680, NM(190), SITE(71875)), get(c2_54680, NM(126), SITE(71876)), Value(0.8)}; call(ink2_54681, undefined, t108315, uint32_t(3)); });
if ((small11_54710 < (num(r4_54685) * 0.2))) {
{
if (equal(get(c2_54680, NM(152), SITE(71877)), TX(5465))) {
{
Value y_54744 = ({ const Value t108317 = get(c2_54680, NM(2787), SITE(71878)); !t108317.none() ? t108317 : Value((truthy(({ const bool t108316 = less(get(c2_54680, NM(973), SITE(71880)), Value(0.0), 1); t108316 ? Value(t108316) : get(c2_54680, NM(2757), SITE(71881)); })) ? (-0.34) : (equal(get(c2_54680, NM(191), SITE(71879)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t108318 = p_54679; ({ const Value t108319[] = {get(G.U_21, NM(126), SITE(71882)), X_54683, add(Y_54684, Value((num(r4_54685) * num(y_54744)))), Value(small11_54710), (truthy(({ const Value t108321 = get(c2_54680, NM(606), SITE(71883)); !truthy(t108321) ? t108321 : get(c2_54680, NM(65), SITE(71884)); })) ? ({ const Value t108320[] = {TX(6780)}; call(ink2_54681, undefined, t108320, uint32_t(1)); }) : dim15_54711), TX(11), Value(500.0)}; invoke(t108318, NM(2777), SITE(71885), t108319, uint32_t(7)); }); });
}
} else {
for (Walk t108322(({ const Value t108324 = get(c2_54680, NM(440), SITE(71886)); truthy(t108324) ? t108324 : Value(array()); })); t108322.next();) { const Value t108323 = listOf(t108322.now()); Value s2_54745 = element(t108323, 0.0); Value a2_54746 = element(t108323, 1.0); Value b_54747 = element(t108323, 2.0);
if (((num(r4_54685) * num(kc_54688)) > 34.0)) {
(void)({ const Value t108325 = p_54679; ({ const Value t108326[] = {s2_54745, add(X_54683, Value((num(a2_54746) * num(r4_54685)))), add(Y_54684, Value((num(b_54747) * num(r4_54685)))), Value(Jmin(small11_54710, (num(r4_54685) * 0.125))), dim15_54711, TX(11), Value(500.0), Value(0.9)}; invoke(t108325, NM(2777), SITE(71887), t108326, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_54680, NM(191), SITE(71888)), Value(1.0))) {
{
(void)({ const Value t108327 = p_54679; ({ const Value t108328[] = {listed({Value((num(X_54683) - (num(r4_54685) * 0.4))), add(Y_54684, Value((num(r4_54685) * 0.5))), add(X_54683, Value((num(r4_54685) * 0.4))), add(Y_54684, Value((num(r4_54685) * 0.5))), add(X_54683, Value((num(r4_54685) * 0.52))), add(Y_54684, Value((num(r4_54685) * 0.97))), Value((num(X_54683) - (num(r4_54685) * 0.52))), add(Y_54684, Value((num(r4_54685) * 0.97)))}), Value(0.3), ({ const Value t108329[] = {TX(5909)}; call(ink2_54681, undefined, t108329, uint32_t(1)); }), ({ const Value t108330[] = {TX(6159)}; call(ink2_54681, undefined, t108330, uint32_t(1)); }), Value(0.14)}; invoke(t108327, NM(581), SITE(71889), t108328, uint32_t(5)); }); });
}
}
if (truthy(get(c2_54680, NM(2757), SITE(71890)))) {
{
double h1_54748 = Jmax((num(r4_54685) * 0.15), least_54704);
(void)({ const Value t108331 = made(SHAPE(1393), {X_54683, add(Y_54684, Value((num(r4_54685) * 0.52))), Value(Jmax((h1_54748 * 4.6), (num(r4_54685) * 0.62))), Value((h1_54748 * 1.55)), get(c2_54680, NM(2757), SITE(71891)), (truthy(get(c2_54680, NM(2789), SITE(71892))) ? TX(6781) : TX(6782)), TX(6783), TX(6784), get(c2_54680, NM(2789), SITE(71893)), get(c2_54680, NM(268), SITE(71894))}); set(c2_54680, NM(154), t108331, SITE(71895)); t108331; });
(void)({ const Value t108332 = self; ({ const Value t108333[] = {p_54679, get(c2_54680, NM(154), SITE(71896)), ink2_54681, on14_54682}; invoke(t108332, NM(2757), SITE(71897), t108333, uint32_t(4)); }); });
}
}
if (truthy(get(c2_54680, NM(973), SITE(71898)))) {
{
double h1_54749 = Jmax((num(r4_54685) * 0.125), least_54704);
(void)({ const Value t108334 = made(SHAPE(1394), {add(Y_54684, Value((num(r4_54685) * num(get(c2_54680, NM(973), SITE(71899)))))), Value(h1_54749)}); set(c2_54680, NM(2785), t108334, SITE(71900)); t108334; });
(void)({ Value t108340 = get(c2_54680, NM(2785), SITE(71902)); ({ const Value t108339 = listed({({ const Value t108335[] = {TX(5699)}; call(ink2_54681, undefined, t108335, uint32_t(1)); }), ({ const Value t108336[] = {TX(6785), ({ const Value t108337 = get(c2_54680, NM(126), SITE(71901)); truthy(t108337) ? t108337 : TX(6786); })}; call(ink2_54681, undefined, t108336, uint32_t(2)); }), ({ const Value t108338[] = {TX(6787)}; call(ink2_54681, undefined, t108338, uint32_t(1)); })}); set(t108340, NM(178), t108339, SITE(71903)); t108339; }); });
}
}
return undefined;
}
// stop 8727
Value w7824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(72488)))) {
return undefined;
}
Value t_54932 = call(G.now_242, undefined, nullptr, uint32_t(0)); double own9_54933 = (num(t_54932) - num(get(self, NM(1237), SITE(72489))));
(void)({ const Value t108921 = get(self, NM(484), SITE(72490)); ({ const Value t108922[] = {Value(own9_54933)}; invoke(t108921, NM(2), SITE(72491), t108922, uint32_t(1)); }); });
for (Keys t108923(get(self, NM(124), SITE(72492))); t108923.next();) { Value k_54936 = t108923.now();
{
Value e_54937 = ({ const Value t108925 = get(self, NM(798), SITE(72493)); const Value t108926 = k_54936; Value t108924 = element(t108925, t108926); if (!truthy(t108924)) { t108924 = listed({Value(0.0), Value(0.0)}); put(t108925, t108926, t108924); } t108924; });
(void)({ const Value t108927 = e_54937; const Value t108928 = Value(0.0); const Value t108929 = element(t108927, t108928); const Value t108930 = add(t108929, element(get(self, NM(124), SITE(72494)), k_54936)); put(t108927, t108928, t108930); t108930; });
(void)({ const double t108932 = ({ Value t108931 = element(e_54937, 1.0); Jmax(num(t108931), num(element(get(self, NM(124), SITE(72495)), k_54936))); }); put(e_54937, Value(1.0), Value(t108932)); t108932; });
}
}
double up6_54934 = 0.0; Value sh4_54935 = Value(0.0);
{ try {
const Value t108935 = ({ const Value t108934 = self; invoke(t108934, NM(2804), SITE(72496), nullptr, uint32_t(0)); }); needObject(t108935); Value F6_54938 = get(t108935, NM(586), SITE(72497)); Value A3_54939 = get(t108935, NM(1502), SITE(72498)); Value ride6_54940 = get(t108935, NM(1595), SITE(72499)); Value chip3_54941 = (truthy(({ const Value t108942 = ({ Value t108940; t108940 = ({ const Value t108941 = ride6_54940; if (t108941.none()) goto L108939; get(t108941, NM(2630), SITE(72502)); }); L108939: t108940; }); !truthy(t108942) ? t108942 : A3_54939; })) ? get(A3_54939, NM(522), SITE(72500)) : (truthy(({ Value t108937; t108937 = ({ const Value t108938 = F6_54938; if (t108938.none()) goto L108936; get(t108938, NM(2415), SITE(72501)); }); L108936: t108937; })) ? F6_54938 : null));
if (truthy(F6_54938)) {
{
(void)(up6_54934 = ({ Value t108944 = get(get(F6_54938, NM(2830), SITE(72503)), NM(145), SITE(72504)); (num(t108944) - num(({ const Value t108943 = get(self, NM(2831), SITE(72505)); truthy(t108943) ? t108943 : Value(0.0); }))); }));
(void)({ const Value t108945 = get(get(F6_54938, NM(2830), SITE(72506)), NM(145), SITE(72507)); set(self, NM(2831), t108945, SITE(72508)); t108945; });
(void)(sh4_54935 = ({ const Value t108949 = ({ Value t108947; t108947 = ({ const Value t108948 = get(F6_54938, NM(2415), SITE(72509)); if (t108948.none()) goto L108946; get(t108948, NM(2832), SITE(72510)); }); L108946: t108947; }); truthy(t108949) ? t108949 : Value(0.0); }));
}
}
if (truthy(({ const Value t108951 = ({ const Value t108950 = ride6_54940; !truthy(t108950) ? t108950 : Value(less(get(ride6_54940, NM(152), SITE(72511)), Value(1.0), 3)); }); !truthy(t108951) ? t108951 : Value(!truthy(get(ride6_54940, NM(2246), SITE(72512)))); }))) {
{
if ((({ const Value t108952 = self; const Value t108954 = get(t108952, NM(1567), SITE(72513)); const double t108955 = (num(t108954) + 1.0); set(t108952, NM(1567), Value(t108955), SITE(72514)); t108955; }) == 4.0)) {
(void)({ const Value t108956 = self; ({ const Value t108957[] = {TX(3232), made(SHAPE(1399), {(truthy(({ Value t108959; t108959 = ({ const Value t108960 = A3_54939; if (t108960.none()) goto L108958; get(t108960, NM(173), SITE(72526)); }); L108958: t108959; })) ? listed({get(get(get(A3_54939, NM(173), SITE(72515)), NM(450), SITE(72516)), NM(111), SITE(72517)), get(get(get(A3_54939, NM(173), SITE(72518)), NM(53), SITE(72519)), NM(111), SITE(72520)), lengthOf(get(get(A3_54939, NM(173), SITE(72521)), NM(806), SITE(72522)), SITE(72523)), get(get(A3_54939, NM(173), SITE(72524)), NM(1973), SITE(72525))}) : Value(0.0)), get(ride6_54940, NM(2360), SITE(72527))})}; invoke(t108956, NM(2240), SITE(72528), t108957, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1567), SITE(72529)))) {
{
if (less(get(self, NM(1567), SITE(72530)), Value(3.0), 1)) {
(void)({ const Value t108961 = self; ({ const Value t108962[] = {TX(272), made(SHAPE(1400), {get(self, NM(1567), SITE(72531))})}; invoke(t108961, NM(2240), SITE(72532), t108962, uint32_t(2)); }); });
}
(void)({ const double t108963 = 0.0; set(self, NM(1567), Value(t108963), SITE(72533)); t108963; });
}
}
}
Value g_54942 = ({ Value t108965; t108965 = ({ const Value t108966 = chip3_54941; if (t108966.none()) goto L108964; get(t108966, NM(127), SITE(72534)); }); L108964: t108965; });
if (truthy(({ const Value t108971 = ({ Value t108968; t108968 = ({ const Value t108969 = g_54942; if (t108969.none()) goto L108967; get(t108969, NM(2834), SITE(72535)); }); L108967: t108968; }); !truthy(t108971) ? t108971 : Value(!truthy(({ const Value t108970 = g_54942; invoke(t108970, NM(2835), SITE(72536), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_54943 = ({ const Value t108972 = g_54942; ({ const Value t108973[] = {get(g_54942, NM(2836), SITE(72537)), Value(0.0)}; invoke(t108972, NM(2834), SITE(72538), t108973, uint32_t(2)); }); });
(void)({ const Value t108974 = g_54942; invoke(t108974, NM(2837), SITE(72539), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(968), SITE(72540))) && ((num(t_54932) - num(({ const Value t108975 = get(self, NM(2838), SITE(72541)); truthy(t108975) ? t108975 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_54944 = box();
(void)({ const bool t108976 = true; set(self, NM(968), Value(t108976), SITE(72542)); t108976; });
(void)({ const Value t108977 = t_54932; set(self, NM(2838), t108977, SITE(72543)); t108977; });
look7_54944->v = Value(function(w7825, "look7", 0, {g_54942, s2_54943, t_54932, Value(reinterpret_cast<uint64_t>(look7_54944), 0), self}, 2));
(void)({ const Value t108978[] = {look7_54944->v, Value(1.0)}; call(global(NM(223), SITE(72544)), undefined, t108978, uint32_t(2)); });
}
} else {
(void)({ const Value t108979 = made(SHAPE(1401), {g_54942, s2_54943}); set(self, NM(2824), t108979, SITE(72545)); t108979; });
}
}
}
}
 catch (Thrown& t108933) { (void)t108933; 
} }
(void)({ const Value t108980 = self; const Value t108982 = get(t108980, NM(145), SITE(72546)); const Value t108983 = add(t108982, Value(up6_54934)); set(t108980, NM(145), t108983, SITE(72547)); t108983; });
(void)({ const Value t108984 = self; const Value t108986 = get(t108984, NM(2796), SITE(72548)); const Value t108987 = add(t108986, sh4_54935); set(t108984, NM(2796), t108987, SITE(72549)); t108987; });
(void)({ const Value t109000 = ({ const Value t108998 = ({ Arr* t108988 = array(4); t108988->push(Value(Jround(own9_54933))); spread(t108988, ({ const Value t108995 = ({ const Value t108993 = ({ const Value t108991 = ({ const Value t108989 = global(NM(50), SITE(72550)); ({ const Value t108990[] = {get(self, NM(124), SITE(72551))}; invoke(t108989, NM(71), SITE(72552), t108990, uint32_t(1)); }); }); ({ const Value t108992[] = {Value(function(w7826, "", 2, {}, 2))}; invoke(t108991, NM(78), SITE(72553), t108992, uint32_t(1)); }); }); ({ const Value t108994[] = {Value(0.0), Value(2.0)}; invoke(t108993, NM(74), SITE(72554), t108994, uint32_t(2)); }); }); ({ const Value t108996[] = {Value(function(w7827, "", 1, {}, 2))}; invoke(t108995, NM(16), SITE(72555), t108996, uint32_t(1)); }); })); t108988->push(((up6_54934 > 0.0) ? add(TX(286), ({ const Value t108997[] = {Value((up6_54934 / 1000000.0))}; call(G.r1_244, undefined, t108997, uint32_t(1)); })) : TX(2))); t108988->push((truthy(sh4_54935) ? add(TX(6820), sh4_54935) : TX(2))); Value{t108988}; }); ({ const Value t108999[] = {Value(function(w7828, "", 1, {}, 2))}; invoke(t108998, NM(70), SITE(72556), t108999, uint32_t(1)); }); }); set(self, NM(1305), t109000, SITE(72557)); t109000; });
if (({ double t109001 = (num(t_54932) - num(get(self, NM(123), SITE(72558)))); (t109001 > G.EVERY_240); })) {
{
(void)({ const Value t109002 = self; invoke(t109002, NM(49), SITE(72559), nullptr, uint32_t(0)); });
(void)({ const Value t109003 = self; invoke(t109003, NM(2528), SITE(72560), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(1314), SITE(72561)))) {
(void)({ const Value t109004 = self; invoke(t109004, NM(2528), SITE(72562), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 8921
Value w7850(const Call& c) { (void)c;   const Value v_55011 = c.fn->held_()[0];  const Value t109183 = listOf(c[0]); Value w_55015 = element(t109183, 0.0); Value g_55016 = element(t109183, 1.0); Value i_55017 = c[1]; 
return listed({w_55015, element(v_55011, i_55017), g_55016});
}
// f3 10931
Value f8019(Value p_55920, double r5_55921, Value s2_55916) { 
return listed({element(p_55920, 0.0), element(p_55920, 1.0), Value((num(s2_55916) * num(element(p_55920, 2.0)))), Value(r5_55921), Value((r5_55921 * 1.2))});
}
// rear 11164
Value w8049(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56055 = c[0]; 
Value g_56056 = ({ const Value t111033[] = {Value((-64.0)), Value(34.0), Value(64.0), Value(92.0)}; call(G.bx2_415, undefined, t111033, uint32_t(4)); });
(void)({ const Value t111034 = P15_56055; ({ const Value t111035[] = {g_56056, G.GREEN__427}; invoke(t111034, NM(116), SITE(73894), t111035, uint32_t(2)); }); });
(void)({ const Value t111036[] = {P15_56055, g_56056, Value(34.0), Value(92.0)}; call(G.shade_440, undefined, t111036, uint32_t(4)); });
(void)({ const Value t111037 = P15_56055; ({ const Value t111038[] = {({ const Value t111039[] = {Value((-38.0)), Value(40.0), Value(38.0), Value(74.0)}; call(G.bx2_415, undefined, t111039, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t111037, NM(116), SITE(73895), t111038, uint32_t(3)); }); });
{ double y_56058 = 43.0;
for (; (y_56058 < 74.0); (void)(y_56058 = (y_56058 + 5.0))) {
(void)({ const Value t111041 = P15_56055; ({ const Value t111042[] = {glue({TX(6924), Value(y_56058), TX(6925), Value(y_56058)}), Value(1.6), TX(129), Value(0.9)}; invoke(t111041, NM(117), SITE(73896), t111042, uint32_t(4)); }); });
} }
(void)({ const Value t111043 = P15_56055; ({ const Value t111044[] = {({ const Value t111045[] = {Value((-38.0)), Value(40.0), Value(38.0), Value(74.0)}; call(G.bx2_415, undefined, t111045, uint32_t(4)); }), Value(1.0), TX(70), Value(0.8)}; invoke(t111043, NM(117), SITE(73897), t111044, uint32_t(4)); }); });
(void)({ const Value t111046 = P15_56055; ({ const Value t111047[] = {({ const Value t111048[] = {Value((-64.0)), Value(86.0), Value(64.0), Value(92.0)}; call(G.bx2_415, undefined, t111048, uint32_t(4)); }), TX(119)}; invoke(t111046, NM(116), SITE(73898), t111047, uint32_t(2)); }); });
(void)({ const Value t111049[] = {P15_56055, Value(48.0), Value(56.0), Value(11.0), Value(24.0)}; call(G.lamps_438, undefined, t111049, uint32_t(5)); });
(void)({ const Value t111050 = P15_56055; ({ const Value t111051[] = {Value(0.0), Value(80.0), Value(32.0), Value(10.0)}; invoke(t111050, NM(136), SITE(73899), t111051, uint32_t(4)); }); });
(void)({ const Value t111052 = P15_56055; ({ const Value t111053[] = {({ const Value t111054[] = {Value((-64.0)), Value(92.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111054, uint32_t(4)); }), G.YELLOW__428}; invoke(t111052, NM(116), SITE(73900), t111053, uint32_t(2)); }); });
(void)({ const Value t111055 = P15_56055; ({ const Value t111056[] = {({ const Value t111057[] = {Value((-64.0)), Value(92.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111057, uint32_t(4)); }), Value(92.0), Value(172.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t111055, NM(127), SITE(73901), t111056, uint32_t(4)); }); });
Value w_56057 = ({ const Value t111058[] = {Value((-26.0)), Value(120.0), Value(26.0), Value(142.0)}; call(G.bx2_415, undefined, t111058, uint32_t(4)); });
(void)({ const Value t111059 = P15_56055; ({ const Value t111060[] = {w_56057, TX(70)}; invoke(t111059, NM(116), SITE(73902), t111060, uint32_t(2)); }); });
(void)({ const Value t111061 = P15_56055; ({ const Value t111062[] = {w_56057, Value(2.0), TX(119), Value(1.0)}; invoke(t111061, NM(117), SITE(73903), t111062, uint32_t(4)); }); });
(void)({ const Value t111063 = P15_56055; ({ const Value t111064[] = {TX(6926), Value(0.9), TX(70), Value(0.5)}; invoke(t111063, NM(117), SITE(73904), t111064, uint32_t(4)); }); });
return undefined;
}
// function 14221
Value w8291(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56667 = c.fn->held_()[0];   
(void)({ const Value t114152 = P15_56667; ({ const Value t114153[] = {({ const Value t114154[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx3_445, undefined, t114154, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t114152, NM(127), SITE(74802), t114153, uint32_t(4)); }); });
(void)({ const Value t114155 = P15_56667; ({ const Value t114156[] = {({ const Value t114157[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov3_446, undefined, t114157, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t114155, NM(116), SITE(74803), t114156, uint32_t(2)); }); });
(void)({ const Value t114158 = P15_56667; ({ const Value t114159[] = {TX(7119), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t114158, NM(116), SITE(74804), t114159, uint32_t(2)); }); });
(void)({ const Value t114160 = P15_56667; ({ const Value t114161[] = {TX(7120), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t114160, NM(116), SITE(74805), t114161, uint32_t(2)); }); });
for (Walk t114162(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t114162.next();) { const Value t114163 = listOf(t114162.now()); Value y_56670 = element(t114163, 0.0); Value o_56671 = element(t114163, 1.0); Value c2_56672 = element(t114163, 2.0);
{ double i_56673 = (-4.0);
for (; (i_56673 < 5.0); (i_56673 = (i_56673 + 1.0))) {
{
Value x_56674 = add(Value((i_56673 * 34.0)), o_56671);
(void)({ const Value t114165 = P15_56667; ({ const Value t114166[] = {glue({TX(89), Value((num(x_56674) - 24.0)), TX(1), Value((num(y_56670) - 22.0)), TX(124), Value((num(x_56674) - 22.0)), TX(1), add(y_56670, Value(10.0)), TX(67), add(x_56674, Value(4.0)), TX(1), add(y_56670, Value(20.0)), TX(67), add(x_56674, Value(14.0)), TX(1), add(y_56670, Value(4.0)), TX(124), add(x_56674, Value(6.0)), TX(1), add(y_56670, Value(8.0)), TX(67), add(x_56674, Value(2.0)), TX(1), Value((num(y_56670) - 2.0)), TX(67), add(x_56674, Value(22.0)), TX(1), Value((num(y_56670) - 22.0)), TX(91)}), c2_56672}; invoke(t114165, NM(116), SITE(74806), t114166, uint32_t(2)); }); });
(void)({ const Value t114167 = P15_56667; ({ const Value t114168[] = {glue({TX(89), Value((num(x_56674) - 23.0)), TX(1), Value((num(y_56670) - 8.0)), TX(124), Value((num(x_56674) - 18.0)), TX(1), add(y_56670, Value(12.0)), TX(67), add(x_56674, Value(4.0)), TX(1), add(y_56670, Value(18.0)), TX(67), add(x_56674, Value(13.0)), TX(1), add(y_56670, Value(4.0))}), Value(1.8), TX(92), Value(0.85)}; invoke(t114167, NM(117), SITE(74807), t114168, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// trunk 14951
Value w8350(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56827 = c[0]; Value y02_56828 = c[1]; Value y12_56829 = c[2]; Value x02_56830 = c[3]; Value x12_56831 = c[4]; Value col_56832 = c[5]; 
if (truthy(({ const Value t114949 = P15_56827; invoke(t114949, NM(200), SITE(75053), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_56833 = glue({TX(89), Value((-num(x02_56830))), TX(1), y02_56828, TX(124), Value(((-num(x02_56830)) * 0.9)), TX(1), ({ const Value t114950[] = {y02_56828, y12_56829, Value(0.35)}; call(G.I_443, undefined, t114950, uint32_t(3)); }), TX(67), Value(((-num(x12_56831)) * 0.86)), TX(1), ({ const Value t114951[] = {y02_56828, y12_56829, Value(0.5)}; call(G.I_443, undefined, t114951, uint32_t(3)); }), TX(67), Value((-num(x12_56831))), TX(1), Value((num(y12_56829) - 9.0)), TX(124), Value(((-num(x12_56831)) * 0.96)), TX(1), Value((num(y12_56829) - 1.0)), TX(67), Value(((-num(x12_56831)) * 0.5)), TX(1), add(y12_56829, Value(2.0)), TX(160), add(y12_56829, Value(4.0)), TX(124), Value((num(x12_56831) * 0.5)), TX(1), add(y12_56829, Value(2.0)), TX(67), Value((num(x12_56831) * 0.96)), TX(1), Value((num(y12_56829) - 1.0)), TX(67), x12_56831, TX(1), Value((num(y12_56829) - 9.0)), TX(124), Value((num(x12_56831) * 0.86)), TX(1), ({ const Value t114952[] = {y02_56828, y12_56829, Value(0.5)}; call(G.I_443, undefined, t114952, uint32_t(3)); }), TX(67), Value((num(x02_56830) * 0.9)), TX(1), ({ const Value t114953[] = {y02_56828, y12_56829, Value(0.35)}; call(G.I_443, undefined, t114953, uint32_t(3)); }), TX(67), x02_56830, TX(1), y02_56828, TX(91)});
(void)({ const Value t114954 = P15_56827; ({ const Value t114955[] = {d_56833, col_56832}; invoke(t114954, NM(116), SITE(75054), t114955, uint32_t(2)); }); });
(void)({ const Value t114956 = P15_56827; ({ const Value t114957[] = {d_56833, y02_56828, add(y12_56829, Value(4.0)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t114956, NM(127), SITE(75055), t114957, uint32_t(4)); }); });
(void)({ const Value t114958 = P15_56827; ({ const Value t114959[] = {d_56833, Value((-num(x12_56831))), x12_56831, listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.25), TX(70), Value(0.0)}), listed({Value(0.75), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.34)})})}; invoke(t114958, NM(131), SITE(75056), t114959, uint32_t(4)); }); });
return d_56833;
}
// crowd 15291
Value w8367(const Call& c) { (void)c;     Value P15_56896 = c[0]; Value l_56897 = c[1]; Value t115457 = c[2]; if (t115457.undef()) t115457 = Value(0.9); Value s2_56898 = t115457; 
return ({ const Value t115458 = l_56897; ({ const Value t115459[] = {Value(function(w8368, "", 1, {P15_56896, s2_56898}, 2))}; invoke(t115458, NM(21), SITE(75284), t115459, uint32_t(1)); }); });
}
// face 16098
Value w8437(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57053 = c[0]; 
(void)({ const Value t116319 = P15_57053; ({ const Value t116320[] = {({ const Value t116321[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx3_445, undefined, t116321, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116319, NM(116), SITE(75544), t116320, uint32_t(3)); }); });
return undefined;
}
// bonnet 16935
Value w8481(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57237 = c[0]; 
Value d_57238 = ({ const Value t117873[] = {TX(7590)}; call(G.s_576, undefined, t117873, uint32_t(1)); });
(void)({ const Value t117874 = P15_57237; ({ const Value t117875[] = {d_57238}; invoke(t117874, NM(116), SITE(76073), t117875, uint32_t(1)); }); });
(void)({ const Value t117876 = P15_57237; ({ const Value t117877[] = {d_57238, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117876, NM(127), SITE(76074), t117877, uint32_t(4)); }); });
return undefined;
}
// edge2 19838
Value w8581(const Call& c) { Globals& G = *now_; (void)c;     Value r4_57814 = c[0]; Value w_57815 = c[1]; 
double n3_57816 = Jmax(1.0, Jround((num(w_57815) / 0.15)));
Value p_57817 = ({ const Value t121218 = get(r4_57814, NM(868), SITE(77343)); ({ const Value t121219[] = {Value(n3_57816)}; invoke(t121218, NM(75), SITE(77344), t121219, uint32_t(1)); }); });
if (!truthy(p_57817)) {
{
if (less(get(get(r4_57814, NM(868), SITE(77345)), NM(111), SITE(77346)), Value(11.0), 1)) {
(void)({ const Value t121220 = get(r4_57814, NM(868), SITE(77347)); invoke(t121220, NM(530), SITE(77348), nullptr, uint32_t(0)); });
}
(void)({ const Value t121221 = get(r4_57814, NM(868), SITE(77349)); ({ const Value t121222[] = {Value(n3_57816), (p_57817 = ({ const Value t121223[] = {({ const Value t121224 = get(r4_57814, NM(268), SITE(77350)); ({ const Value t121225[] = {Value(function(w8582, "", 1, {Value(n3_57816)}, 2))}; invoke(t121224, NM(16), SITE(77351), t121225, uint32_t(1)); }); })}; call(G.over_645, undefined, t121223, uint32_t(1)); }))}; invoke(t121221, NM(76), SITE(77352), t121222, uint32_t(2)); }); });
}
}
return p_57817;
}
// rear 26191
Value w8745(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58388 = c[0]; 
(void)({ const Value t123502 = P15_58388; ({ const Value t123503[] = {({ const Value t123504[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box4_742, undefined, t123504, uint32_t(4)); }), TX(70)}; invoke(t123502, NM(116), SITE(78226), t123503, uint32_t(2)); }); });
(void)({ const Value t123505 = P15_58388; ({ const Value t123506[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t123505, NM(150), SITE(78227), t123506, uint32_t(3)); }); });
(void)({ const Value t123507 = P15_58388; ({ const Value t123508[] = {({ const Value t123509[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123509, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t123507, NM(127), SITE(78228), t123508, uint32_t(4)); }); });
(void)({ const Value t123510[] = {P15_58388, ({ const Value t123511[] = {G.E57r_763}; call(G.half_737, undefined, t123511, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint_744, undefined, t123510, uint32_t(6)); });
(void)({ const Value t123512 = P15_58388; ({ const Value t123513[] = {({ const Value t123514[] = {TX(8446)}; call(G.shut_739, undefined, t123514, uint32_t(1)); }), TX(70), Value(0.55)}; invoke(t123512, NM(129), SITE(78229), t123513, uint32_t(3)); }); });
(void)({ const Value t123515 = P15_58388; ({ const Value t123516[] = {({ const Value t123517[] = {TX(8447)}; call(G.run2_740, undefined, t123517, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t123515, NM(128), SITE(78230), t123516, uint32_t(4)); }); });
(void)({ const Value t123518 = P15_58388; ({ const Value t123519[] = {({ const Value t123520[] = {TX(8448)}; call(G.arch_738, undefined, t123520, uint32_t(1)); }), Value(0.45), TX(123), Value(0.55)}; invoke(t123518, NM(117), SITE(78231), t123519, uint32_t(4)); }); });
(void)({ const Value t123521[] = {P15_58388, ({ const Value t123522[] = {TX(8449)}; call(G.half_737, undefined, t123522, uint32_t(1)); }), ({ const Value t123523[] = {TX(8450)}; call(G.half_737, undefined, t123523, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane2_746, undefined, t123521, uint32_t(5)); });
(void)({ const Value t123524 = P15_58388; ({ const Value t123525[] = {({ const Value t123526[] = {TX(8451)}; call(G.half_737, undefined, t123526, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t123524, NM(127), SITE(78232), t123525, uint32_t(4)); }); });
(void)({ const Value t123527 = P15_58388; ({ const Value t123528[] = {({ const Value t123529[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box4_742, undefined, t123529, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t123527, NM(116), SITE(78233), t123528, uint32_t(3)); }); });
(void)({ const Value t123530 = P15_58388; ({ const Value t123531[] = {TX(287), ({ const Value t123532[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box4_742, undefined, t123532, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t123530, NM(133), SITE(78234), t123531, uint32_t(3)); }); });
(void)({ const Value t123533 = P15_58388; ({ const Value t123534[] = {TX(8452), Value(1.1), TX(70)}; invoke(t123533, NM(117), SITE(78235), t123534, uint32_t(3)); }); });
(void)({ const Value t123535 = P15_58388; ({ const Value t123536[] = {TX(8453), Value(0.9), TX(70)}; invoke(t123535, NM(117), SITE(78236), t123536, uint32_t(3)); }); });
(void)({ const Value t123537 = P15_58388; ({ const Value t123538[] = {({ const Value t123539[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov4_741, undefined, t123539, uint32_t(4)); }), TX(70)}; invoke(t123537, NM(116), SITE(78237), t123538, uint32_t(2)); }); });
(void)({ const Value t123540 = P15_58388; ({ const Value t123541[] = {({ const Value t123542[] = {TX(8454)}; call(G.shut_739, undefined, t123542, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t123540, NM(129), SITE(78238), t123541, uint32_t(3)); }); });
(void)({ const Value t123543 = P15_58388; ({ const Value t123544[] = {TX(143), ({ const Value t123545[] = {TX(8455)}; call(G.shut_739, undefined, t123545, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t123543, NM(133), SITE(78239), t123544, uint32_t(3)); }); });
(void)({ const Value t123546 = P15_58388; ({ const Value t123547[] = {TX(144), ({ const Value t123548[] = {TX(8456)}; call(G.shut_739, undefined, t123548, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t123546, NM(133), SITE(78240), t123547, uint32_t(3)); }); });
(void)({ const Value t123549 = P15_58388; ({ const Value t123550[] = {TX(60), ({ const Value t123551[] = {TX(8457)}; call(G.shut_739, undefined, t123551, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t123549, NM(133), SITE(78241), t123550, uint32_t(3)); }); });
for (Walk t123552(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t123552.next();) { Value y_58390 = t123552.now();
(void)({ const Value t123553 = P15_58388; ({ const Value t123554[] = {glue({TX(8458), y_58390, TX(8459)}), Value(0.25), TX(70), Value(0.5)}; invoke(t123553, NM(128), SITE(78242), t123554, uint32_t(4)); }); });
}
(void)({ const Value t123555 = P15_58388; ({ const Value t123556[] = {({ const Value t123557[] = {TX(8460)}; call(G.shut_739, undefined, t123557, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t123555, NM(135), SITE(78243), t123556, uint32_t(4)); }); });
(void)({ const Value t123558 = P15_58388; ({ const Value t123559[] = {({ const Value t123560[] = {TX(8461)}; call(G.half_737, undefined, t123560, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.62)})})}; invoke(t123558, NM(127), SITE(78244), t123559, uint32_t(4)); }); });
(void)({ const Value t123561 = P15_58388; ({ const Value t123562[] = {({ const Value t123563[] = {TX(8462)}; call(G.half_737, undefined, t123563, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1971), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t123561, NM(127), SITE(78245), t123562, uint32_t(4)); }); });
Value G22_58389 = ({ const Value t123564[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box4_742, undefined, t123564, uint32_t(5)); });
(void)({ const Value t123565 = P15_58388; ({ const Value t123566[] = {G22_58389}; invoke(t123565, NM(116), SITE(78246), t123566, uint32_t(1)); }); });
(void)({ const Value t123567 = P15_58388; ({ const Value t123568[] = {G22_58389, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t123567, NM(127), SITE(78247), t123568, uint32_t(4)); }); });
(void)({ const Value t123569 = P15_58388; ({ const Value t123570[] = {G22_58389, Value(0.35), TX(123), Value(0.6)}; invoke(t123569, NM(117), SITE(78248), t123570, uint32_t(4)); }); });
(void)({ const Value t123571 = P15_58388; ({ const Value t123572[] = {TX(8463), Value(0.7), TX(70), Value(0.75)}; invoke(t123571, NM(117), SITE(78249), t123572, uint32_t(4)); }); });
(void)({ const Value t123573 = P15_58388; ({ const Value t123574[] = {({ const Value t123575[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box4_742, undefined, t123575, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t123573, NM(116), SITE(78250), t123574, uint32_t(3)); }); });
(void)({ const Value t123576 = P15_58388; ({ const Value t123577[] = {({ const Value t123578[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box4_742, undefined, t123578, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t123576, NM(117), SITE(78251), t123577, uint32_t(4)); }); });
(void)({ const Value t123579 = P15_58388; ({ const Value t123580[] = {({ const Value t123581[] = {TX(8461)}; call(G.half_737, undefined, t123581, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t123579, NM(117), SITE(78252), t123580, uint32_t(4)); }); });
(void)({ const Value t123582 = P15_58388; ({ const Value t123583[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t123582, NM(136), SITE(78253), t123583, uint32_t(4)); }); });
(void)({ const Value t123584 = P15_58388; ({ const Value t123585[] = {({ const Value t123586[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov4_741, undefined, t123586, uint32_t(3)); }), TX(152)}; invoke(t123584, NM(116), SITE(78254), t123585, uint32_t(2)); }); });
(void)({ const Value t123587 = P15_58388; ({ const Value t123588[] = {({ const Value t123589[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov4_741, undefined, t123589, uint32_t(3)); }), TX(70)}; invoke(t123587, NM(116), SITE(78255), t123588, uint32_t(2)); }); });
(void)({ const Value t123590 = P15_58388; ({ const Value t123591[] = {({ const Value t123592[] = {TX(8464)}; call(G.run2_740, undefined, t123592, uint32_t(1)); }), Value(0.55), TX(123), Value(0.9)}; invoke(t123590, NM(128), SITE(78256), t123591, uint32_t(4)); }); });
(void)({ const Value t123593 = P15_58388; ({ const Value t123594[] = {({ const Value t123595[] = {TX(8465)}; call(G.arch_738, undefined, t123595, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123593, NM(117), SITE(78257), t123594, uint32_t(4)); }); });
(void)({ const Value t123596 = P15_58388; ({ const Value t123597[] = {({ const Value t123598[] = {TX(8466)}; call(G.half_737, undefined, t123598, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123596, NM(127), SITE(78258), t123597, uint32_t(4)); }); });
(void)({ const Value t123599 = P15_58388; ({ const Value t123600[] = {({ const Value t123601[] = {TX(8467)}; call(G.run2_740, undefined, t123601, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123599, NM(128), SITE(78259), t123600, uint32_t(4)); }); });
(void)({ const Value t123602 = P15_58388; ({ const Value t123603[] = {({ const Value t123604[] = {TX(8468)}; call(G.shut_739, undefined, t123604, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t123602, NM(129), SITE(78260), t123603, uint32_t(2)); }); });
(void)({ const Value t123605 = P15_58388; ({ const Value t123606[] = {({ const Value t123607[] = {TX(8469)}; call(G.half_737, undefined, t123607, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t123605, NM(127), SITE(78261), t123606, uint32_t(4)); }); });
(void)({ const Value t123608 = P15_58388; ({ const Value t123609[] = {({ const Value t123610[] = {TX(8470)}; call(G.arch_738, undefined, t123610, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t123608, NM(117), SITE(78262), t123609, uint32_t(4)); }); });
(void)({ const Value t123611 = P15_58388; ({ const Value t123612[] = {({ const Value t123613[] = {TX(8471)}; call(G.arch_738, undefined, t123613, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t123611, NM(117), SITE(78263), t123612, uint32_t(4)); }); });
(void)({ const Value t123614 = P15_58388; ({ const Value t123615[] = {({ const Value t123616[] = {TX(8472)}; call(G.arch_738, undefined, t123616, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t123614, NM(117), SITE(78264), t123615, uint32_t(4)); }); });
(void)({ const Value t123617 = P15_58388; ({ const Value t123618[] = {({ const Value t123619[] = {TX(8473)}; call(G.half_737, undefined, t123619, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t123617, NM(127), SITE(78265), t123618, uint32_t(4)); }); });
(void)({ const Value t123620 = P15_58388; ({ const Value t123621[] = {({ const Value t123622[] = {TX(8474)}; call(G.shut_739, undefined, t123622, uint32_t(1)); }), TX(70)}; invoke(t123620, NM(116), SITE(78266), t123621, uint32_t(2)); }); });
(void)({ const Value t123623 = P15_58388; ({ const Value t123624[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t123623, NM(153), SITE(78267), t123624, uint32_t(5)); }); });
(void)({ const Value t123625 = P15_58388; ({ const Value t123626[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t123625, NM(153), SITE(78268), t123626, uint32_t(5)); }); });
(void)({ const Value t123627 = P15_58388; ({ const Value t123628[] = {({ const Value t123629[] = {TX(8475)}; call(G.run2_740, undefined, t123629, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123627, NM(128), SITE(78269), t123628, uint32_t(4)); }); });
return undefined;
}
// dash 26568
Value w8758(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58438 = c[0]; 
(void)({ const Value t124334 = P15_58438; ({ const Value t124335[] = {({ const Value t124336[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box4_742, undefined, t124336, uint32_t(5)); }), TX(70)}; invoke(t124334, NM(116), SITE(78495), t124335, uint32_t(2)); }); });
(void)({ const Value t124337 = P15_58438; ({ const Value t124338[] = {({ const Value t124339[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box4_742, undefined, t124339, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124337, NM(127), SITE(78496), t124338, uint32_t(4)); }); });
(void)({ const Value t124340 = P15_58438; ({ const Value t124341[] = {({ const Value t124342[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124342, uint32_t(4)); }), TX(70)}; invoke(t124340, NM(116), SITE(78497), t124341, uint32_t(2)); }); });
Value g_58439 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_58440 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t124343 = P15_58438; ({ const Value t124344[] = {({ const Value t124345[] = {TX(8639)}; call(G.shut_739, undefined, t124345, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_58440}), listed({Value(0.75), g_58439}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t124343, NM(127), SITE(78498), t124344, uint32_t(4)); }); });
(void)({ const Value t124346 = P15_58438; ({ const Value t124347[] = {({ const Value t124348[] = {TX(8640)}; call(G.shut_739, undefined, t124348, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t124346, NM(127), SITE(78499), t124347, uint32_t(4)); }); });
(void)({ const Value t124349 = P15_58438; ({ const Value t124350[] = {({ const Value t124351[] = {TX(8641)}; call(G.shut_739, undefined, t124351, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124349, NM(127), SITE(78500), t124350, uint32_t(4)); }); });
(void)({ const Value t124352 = P15_58438; ({ const Value t124353[] = {({ const Value t124354[] = {TX(8642)}; call(G.run2_740, undefined, t124354, uint32_t(1)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t124352, NM(117), SITE(78501), t124353, uint32_t(4)); }); });
(void)({ const Value t124355 = P15_58438; ({ const Value t124356[] = {({ const Value t124357[] = {TX(8643)}; call(G.shut_739, undefined, t124357, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t124355, NM(127), SITE(78502), t124356, uint32_t(4)); }); });
(void)({ const Value t124358 = P15_58438; ({ const Value t124359[] = {({ const Value t124360[] = {TX(8644)}; call(G.shut_739, undefined, t124360, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t124358, NM(127), SITE(78503), t124359, uint32_t(4)); }); });
(void)({ const Value t124361 = P15_58438; ({ const Value t124362[] = {({ const Value t124363[] = {TX(8645)}; call(G.run2_740, undefined, t124363, uint32_t(1)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t124361, NM(117), SITE(78504), t124362, uint32_t(4)); }); });
for (Walk t124364(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t124364.next();) { Value x_58441 = t124364.now();
(void)({ const Value t124365 = P15_58438; ({ const Value t124366[] = {glue({TX(89), x_58441, TX(8646)}), Value(0.3), TX(70), Value(0.7)}; invoke(t124365, NM(117), SITE(78505), t124366, uint32_t(4)); }); });
}
for (Walk t124367(listed({Value((-35.4)), Value(28.4)})); t124367.next();) { Value x_58442 = t124367.now();
{
(void)({ const Value t124368 = P15_58438; ({ const Value t124369[] = {({ const Value t124370[] = {x_58442, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124370, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124368, NM(116), SITE(78506), t124369, uint32_t(2)); }); });
(void)({ const Value t124371 = P15_58438; ({ const Value t124372[] = {({ const Value t124373[] = {x_58442, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124373, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124371, NM(116), SITE(78507), t124372, uint32_t(2)); }); });
(void)({ const Value t124374 = P15_58438; ({ const Value t124375[] = {({ const Value t124376[] = {x_58442, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124376, uint32_t(5)); }), Value(0.3), TX(129), Value(0.4)}; invoke(t124374, NM(117), SITE(78508), t124375, uint32_t(4)); }); });
(void)({ const Value t124377 = P15_58438; ({ const Value t124378[] = {({ const Value t124379[] = {x_58442, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124379, uint32_t(5)); }), Value(0.3), TX(129), Value(0.4)}; invoke(t124377, NM(117), SITE(78509), t124378, uint32_t(4)); }); });
(void)({ const Value t124380 = P15_58438; ({ const Value t124381[] = {({ const Value t124382[] = {add(x_58442, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box4_742, undefined, t124382, uint32_t(4)); }), TX(152), Value(0.5)}; invoke(t124380, NM(116), SITE(78510), t124381, uint32_t(3)); }); });
}
}
(void)({ const Value t124383[] = {P15_58438, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124383, uint32_t(7)); });
(void)({ const Value t124384 = P15_58438; ({ const Value t124385[] = {({ const Value t124386[] = {TX(8647)}; call(G.shut_739, undefined, t124386, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_58440}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t124384, NM(127), SITE(78511), t124385, uint32_t(4)); }); });
(void)({ const Value t124387[] = {P15_58438, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124387, uint32_t(7)); });
(void)({ const Value t124388[] = {P15_58438, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124388, uint32_t(7)); });
(void)({ const Value t124389 = P15_58438; ({ const Value t124390[] = {({ const Value t124391[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box4_742, undefined, t124391, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t124389, NM(116), SITE(78512), t124390, uint32_t(2)); }); });
for (Walk t124392(listed({Value(45.0), Value(52.4), Value(59.8)})); t124392.next();) { Value x_58443 = t124392.now();
{
(void)({ const Value t124393 = P15_58438; ({ const Value t124394[] = {({ const Value t124395[] = {x_58443, Value((-41.0)), Value(2.6)}; call(G.ov4_741, undefined, t124395, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t124393, NM(116), SITE(78513), t124394, uint32_t(2)); }); });
(void)({ const Value t124396 = P15_58438; ({ const Value t124397[] = {glue({TX(89), x_58443, TX(8648)}), Value(0.6), TX(92), Value(0.7)}; invoke(t124396, NM(117), SITE(78514), t124397, uint32_t(4)); }); });
}
}
(void)({ const Value t124398 = P15_58438; ({ const Value t124399[] = {({ const Value t124400[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box4_742, undefined, t124400, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t124398, NM(116), SITE(78515), t124399, uint32_t(2)); }); });
(void)({ const Value t124401 = P15_58438; ({ const Value t124402[] = {({ const Value t124403[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box4_742, undefined, t124403, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t124401, NM(116), SITE(78516), t124402, uint32_t(3)); }); });
(void)({ const Value t124404 = P15_58438; ({ const Value t124405[] = {({ const Value t124406[] = {TX(8649)}; call(G.run2_740, undefined, t124406, uint32_t(1)); }), Value(0.4), TX(70), Value(0.35)}; invoke(t124404, NM(117), SITE(78517), t124405, uint32_t(4)); }); });
(void)({ const Value t124407 = P15_58438; ({ const Value t124408[] = {({ const Value t124409[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box4_742, undefined, t124409, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t124407, NM(116), SITE(78518), t124408, uint32_t(2)); }); });
return undefined;
}
// rear 28465
Value w8863(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58884 = c[0]; 
Value D11_58885 = ({ const Value t126922[] = {G.B10_815}; call(G.sym_803, undefined, t126922, uint32_t(1)); });
(void)({ const Value t126923 = P15_58884; ({ const Value t126924[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t126923, NM(150), SITE(79419), t126924, uint32_t(3)); }); });
(void)({ const Value t126925[] = {P15_58884, Value(124.0), Value(14.0), Value(33.0)}; call(G.under2_809, undefined, t126925, uint32_t(4)); });
(void)({ const Value t126926 = P15_58884; ({ const Value t126927[] = {D11_58885}; invoke(t126926, NM(116), SITE(79420), t126927, uint32_t(1)); }); });
(void)({ const Value t126928[] = {P15_58884, D11_58885, Value(87.0), Value(25.0), Value(144.0)}; call(G.round6_807, undefined, t126928, uint32_t(5)); });
(void)({ const Value t126929[] = {P15_58884, D11_58885, Value(57.0), Value(62.6), Value(65.4), TX(113), Value(0.55)}; call(G.band3_808, undefined, t126929, uint32_t(7)); });
(void)({ const Value t126930[] = {P15_58884, D11_58885, Value(34.0), Value(46.0), Value(58.0), TX(281), Value(0.4)}; call(G.band3_808, undefined, t126930, uint32_t(7)); });
(void)({ const Value t126931[] = {P15_58884, TX(9042), TX(9043), Value(104.0), Value(136.0)}; call(G.pane3_810, undefined, t126931, uint32_t(5)); });
(void)({ const Value t126932 = P15_58884; ({ const Value t126933[] = {TX(9044), Value(0.4), TX(123), Value(0.3)}; invoke(t126932, NM(128), SITE(79421), t126933, uint32_t(4)); }); });
(void)({ const Value t126934 = P15_58884; ({ const Value t126935[] = {TX(9045), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.4), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t126934, NM(127), SITE(79422), t126935, uint32_t(4)); }); });
(void)({ const Value t126936 = P15_58884; ({ const Value t126937[] = {TX(9046), Value(0.5), TX(123), Value(0.55)}; invoke(t126936, NM(117), SITE(79423), t126937, uint32_t(4)); }); });
(void)({ const Value t126938 = P15_58884; ({ const Value t126939[] = {TX(9047), Value(0.55), TX(123), Value(0.85)}; invoke(t126938, NM(128), SITE(79424), t126939, uint32_t(4)); }); });
(void)({ const Value t126940 = P15_58884; ({ const Value t126941[] = {TX(9048), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t126940, NM(135), SITE(79425), t126941, uint32_t(4)); }); });
(void)({ const Value t126942 = P15_58884; ({ const Value t126943[] = {({ const Value t126944[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_805, undefined, t126944, uint32_t(3)); }), TX(281)}; invoke(t126942, NM(116), SITE(79426), t126943, uint32_t(2)); }); });
(void)({ const Value t126945 = P15_58884; ({ const Value t126946[] = {({ const Value t126947[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_805, undefined, t126947, uint32_t(3)); }), TX(152)}; invoke(t126945, NM(116), SITE(79427), t126946, uint32_t(2)); }); });
(void)({ const Value t126948 = P15_58884; ({ const Value t126949[] = {TX(9049), Value(0.9), TX(70)}; invoke(t126948, NM(117), SITE(79428), t126949, uint32_t(3)); }); });
(void)({ const Value t126950 = P15_58884; ({ const Value t126951[] = {TX(9050), Value(0.7), TX(70), Value(0.9)}; invoke(t126950, NM(117), SITE(79429), t126951, uint32_t(4)); }); });
(void)({ const Value t126952 = P15_58884; ({ const Value t126953[] = {({ const Value t126954[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_805, undefined, t126954, uint32_t(4)); }), TX(70)}; invoke(t126952, NM(116), SITE(79430), t126953, uint32_t(2)); }); });
Value L5_58886 = TX(9051);
(void)({ const Value t126955 = P15_58884; ({ const Value t126956[] = {L5_58886, TX(70)}; invoke(t126955, NM(129), SITE(79431), t126956, uint32_t(2)); }); });
(void)({ const Value t126957 = P15_58884; ({ const Value t126958[] = {TX(60), TX(9052), listed({Value(168.0), Value(28.0), Value(30.0)})}; invoke(t126957, NM(133), SITE(79432), t126958, uint32_t(3)); }); });
Value C7_58887 = TX(9053);
(void)({ const Value t126959 = P15_58884; ({ const Value t126960[] = {C7_58887, listed({Value(178.0), Value(183.0), Value(187.0)})}; invoke(t126959, NM(129), SITE(79433), t126960, uint32_t(2)); }); });
(void)({ const Value t126961 = P15_58884; ({ const Value t126962[] = {C7_58887, Value(68.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126961, NM(135), SITE(79434), t126962, uint32_t(4)); }); });
(void)({ const Value t126963 = P15_58884; ({ const Value t126964[] = {C7_58887, Value(0.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.8)}; invoke(t126963, NM(128), SITE(79435), t126964, uint32_t(4)); }); });
for (Walk t126965(listed({Value(84.0), Value(86.6), Value(89.0)})); t126965.next();) { Value y_58890 = t126965.now();
(void)({ const Value t126966 = P15_58884; ({ const Value t126967[] = {glue({TX(89), Value((56.0 - ((89.0 - num(y_58890)) * 0.5))), TX(1), y_58890, TX(7205), add(y_58890, Value(0.8))}), Value(0.22), TX(70), Value(0.3)}; invoke(t126966, NM(128), SITE(79436), t126967, uint32_t(4)); }); });
}
for (Walk t126968(listed({listed({TX(144), Value(56.0), Value(73.8), Value(4.5)}), listed({TX(143), Value(69.4), Value(74.9), Value(5.3)})})); t126968.next();) { const Value t126969 = listOf(t126968.now()); Value k_58891 = element(t126969, 0.0); Value x_58892 = element(t126969, 1.0); Value y_58893 = element(t126969, 2.0); Value r4_58894 = element(t126969, 3.0);
{
(void)({ const Value t126970 = P15_58884; ({ const Value t126971[] = {({ const Value t126972[] = {x_58892, y_58893, add(r4_58894, Value(0.7))}; call(G.ell_805, undefined, t126972, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t126970, NM(129), SITE(79437), t126971, uint32_t(2)); }); });
(void)({ const Value t126973 = P15_58884; ({ const Value t126974[] = {k_58891, ({ const Value t126975[] = {x_58892, y_58893, r4_58894}; call(G.ell_805, undefined, t126975, uint32_t(3)); }), listed({Value(206.0), Value(211.0), Value(214.0)})}; invoke(t126973, NM(133), SITE(79438), t126974, uint32_t(3)); }); });
(void)({ const Value t126976 = P15_58884; ({ const Value t126977[] = {({ const Value t126978[] = {x_58892, y_58893, Value((num(r4_58894) * 0.55))}; call(G.ell_805, undefined, t126978, uint32_t(3)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(131.0)}), Value(0.8)}; invoke(t126976, NM(128), SITE(79439), t126977, uint32_t(4)); }); });
(void)({ const Value t126979 = P15_58884; ({ const Value t126980[] = {({ const Value t126981[] = {Value((num(x_58892) - (num(r4_58894) * 0.3))), add(y_58893, Value((num(r4_58894) * 0.4))), Value((num(r4_58894) * 0.32)), Value((num(r4_58894) * 0.2))}; call(G.ell_805, undefined, t126981, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t126979, NM(129), SITE(79440), t126980, uint32_t(3)); }); });
}
}
(void)({ const Value t126982 = P15_58884; ({ const Value t126983[] = {L5_58886, Value(0.5), TX(123), Value(0.8)}; invoke(t126982, NM(128), SITE(79441), t126983, uint32_t(4)); }); });
(void)({ const Value t126984 = P15_58884; ({ const Value t126985[] = {TX(9054), Value(0.5), TX(123), Value(0.75)}; invoke(t126984, NM(128), SITE(79442), t126985, uint32_t(4)); }); });
Value N8_58888 = TX(9055);
(void)({ const Value t126986 = P15_58884; ({ const Value t126987[] = {N8_58888, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.8), TX(281), Value(0.75)}), listed({Value(1.0), TX(1971), Value(0.85)})})}; invoke(t126986, NM(127), SITE(79443), t126987, uint32_t(4)); }); });
(void)({ const Value t126988 = P15_58884; ({ const Value t126989[] = {N8_58888, Value(0.4), TX(123), Value(0.5)}; invoke(t126988, NM(117), SITE(79444), t126989, uint32_t(4)); }); });
(void)({ const Value t126990 = P15_58884; ({ const Value t126991[] = {({ const Value t126992[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t126992, uint32_t(5)); }), TX(70)}; invoke(t126990, NM(116), SITE(79445), t126991, uint32_t(2)); }); });
(void)({ const Value t126993 = P15_58884; ({ const Value t126994[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t126993, NM(136), SITE(79446), t126994, uint32_t(4)); }); });
(void)({ const Value t126995 = P15_58884; ({ const Value t126996[] = {TX(9056), TX(70)}; invoke(t126995, NM(116), SITE(79447), t126996, uint32_t(2)); }); });
(void)({ const Value t126997 = P15_58884; ({ const Value t126998[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t126997, NM(153), SITE(79448), t126998, uint32_t(5)); }); });
(void)({ const Value t126999 = P15_58884; ({ const Value t127000[] = {TX(9057), Value(0.5), TX(123), Value(0.6)}; invoke(t126999, NM(128), SITE(79449), t127000, uint32_t(4)); }); });
Value G22_58889 = TX(9058);
(void)({ const Value t127001 = P15_58884; ({ const Value t127002[] = {G22_58889}; invoke(t127001, NM(116), SITE(79450), t127002, uint32_t(1)); }); });
(void)({ const Value t127003 = P15_58884; ({ const Value t127004[] = {G22_58889, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.6), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t127003, NM(127), SITE(79451), t127004, uint32_t(4)); }); });
(void)({ const Value t127005 = P15_58884; ({ const Value t127006[] = {TX(9059), Value(0.5), TX(123), Value(0.8)}; invoke(t127005, NM(117), SITE(79452), t127006, uint32_t(4)); }); });
(void)({ const Value t127007 = P15_58884; ({ const Value t127008[] = {TX(287), TX(9060)}; invoke(t127007, NM(133), SITE(79453), t127008, uint32_t(2)); }); });
if (!truthy(get(get(P15_58884, NM(171), SITE(79454)), NM(1185), SITE(79455)))) {
{
Value U2_58895 = TX(9061);
(void)({ const Value t127009 = P15_58884; ({ const Value t127010[] = {U2_58895}; invoke(t127009, NM(129), SITE(79456), t127010, uint32_t(1)); }); });
(void)({ const Value t127011 = P15_58884; ({ const Value t127012[] = {TX(9061), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.45), TX(1971), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t127011, NM(131), SITE(79457), t127012, uint32_t(4)); }); });
(void)({ const Value t127013 = P15_58884; ({ const Value t127014[] = {TX(9062), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.45), TX(1971), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t127013, NM(131), SITE(79458), t127014, uint32_t(4)); }); });
(void)({ const Value t127015 = P15_58884; ({ const Value t127016[] = {U2_58895, Value(0.4), TX(123), Value(0.6)}; invoke(t127015, NM(128), SITE(79459), t127016, uint32_t(4)); }); });
Value W9_58896 = TX(9063);
(void)({ const Value t127017 = P15_58884; ({ const Value t127018[] = {W9_58896}; invoke(t127017, NM(116), SITE(79460), t127018, uint32_t(1)); }); });
(void)({ const Value t127019 = P15_58884; ({ const Value t127020[] = {W9_58896, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.5), TX(281), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t127019, NM(127), SITE(79461), t127020, uint32_t(4)); }); });
(void)({ const Value t127021 = P15_58884; ({ const Value t127022[] = {W9_58896, Value(0.4), TX(123), Value(0.6)}; invoke(t127021, NM(117), SITE(79462), t127022, uint32_t(4)); }); });
}
}
return undefined;
}
// function 29769
Value w8915(const Call& c) { (void)c;     const Value t129134 = listOf(c[0]); Value x_59191 = element(t129134, 0.0); Value y_59192 = element(t129134, 1.0); Value c2_59193 = element(t129134, 2.0); 
return listed({Value((-num(x_59191))), y_59192, c2_59193});
}
// bonnet 31085
Value w8976(const Call& c) { (void)c;     Value P15_59520 = c[0]; 
Value d_59521 = TX(9986);
(void)({ const Value t131425 = P15_59520; ({ const Value t131426[] = {d_59521, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131425, NM(127), SITE(81199), t131426, uint32_t(4)); }); });
(void)({ const Value t131427 = P15_59520; ({ const Value t131428[] = {TX(9987), Value(0.6), TX(113), Value(0.5)}; invoke(t131427, NM(117), SITE(81200), t131428, uint32_t(4)); }); });
(void)({ const Value t131429 = P15_59520; ({ const Value t131430[] = {TX(9988), Value(0.6), TX(113), Value(0.5)}; invoke(t131429, NM(117), SITE(81201), t131430, uint32_t(4)); }); });
return undefined;
}
// draw 32467
Value w9032(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59914 = c[0]; 
(void)({ const Value t133756 = P15_59914; ({ const Value t133757[] = {({ const Value t133758[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t133758, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t133756, NM(117), SITE(82120), t133757, uint32_t(4)); }); });
(void)({ const Value t133759 = P15_59914; ({ const Value t133760[] = {({ const Value t133761[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t133761, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t133759, NM(117), SITE(82121), t133760, uint32_t(4)); }); });
(void)({ const Value t133762 = P15_59914; ({ const Value t133763[] = {({ const Value t133764[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t133764, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t133762, NM(117), SITE(82122), t133763, uint32_t(4)); }); });
Value H7_59915 = TX(10458);
(void)({ const Value t133765 = P15_59914; ({ const Value t133766[] = {H7_59915, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t133765, NM(116), SITE(82123), t133766, uint32_t(2)); }); });
(void)({ const Value t133767 = P15_59914; ({ const Value t133768[] = {H7_59915, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t133767, NM(127), SITE(82124), t133768, uint32_t(4)); }); });
(void)({ const Value t133769 = P15_59914; ({ const Value t133770[] = {H7_59915, Value(0.35), TX(70), Value(0.8)}; invoke(t133769, NM(117), SITE(82125), t133770, uint32_t(4)); }); });
for (Walk t133771(listed({Value((-1.0)), Value(1.0)})); t133771.next();) { Value s2_59916 = t133771.now();
{
(void)({ const Value t133772 = P15_59914; ({ const Value t133773[] = {glue({TX(89), Value((num(s2_59916) * 9.0)), TX(10459), Value((num(s2_59916) * 9.6)), TX(484), Value((num(s2_59916) * 10.0)), TX(10460), Value((num(s2_59916) * 9.4)), TX(10461)}), Value(0.3), TX(70), Value(0.7)}; invoke(t133772, NM(117), SITE(82126), t133773, uint32_t(4)); }); });
}
}
(void)({ const Value t133774 = P15_59914; ({ const Value t133775[] = {({ const Value t133776[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_805, undefined, t133776, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t133774, NM(116), SITE(82127), t133775, uint32_t(2)); }); });
(void)({ const Value t133777 = P15_59914; ({ const Value t133778[] = {({ const Value t133779[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_805, undefined, t133779, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t133777, NM(127), SITE(82128), t133778, uint32_t(4)); }); });
{ double i_59917 = 0.0;
for (; (i_59917 < 6.0); (i_59917 = (i_59917 + 1.0))) {
{
double a2_59918 = (((i_59917 * M_PI) / 3.0) + 0.5);
(void)({ const Value t133781 = P15_59914; ({ const Value t133782[] = {({ const Value t133783[] = {Value((3.7 * std::cos(a2_59918))), Value((3.7 * std::sin(a2_59918))), Value(0.42)}; call(G.ell_805, undefined, t133783, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t133781, NM(116), SITE(82129), t133782, uint32_t(2)); }); });
}
} }
(void)({ const Value t133784 = P15_59914; ({ const Value t133785[] = {({ const Value t133786[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_805, undefined, t133786, uint32_t(3)); }), TX(70)}; invoke(t133784, NM(116), SITE(82130), t133785, uint32_t(2)); }); });
(void)({ const Value t133787 = P15_59914; ({ const Value t133788[] = {({ const Value t133789[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_805, undefined, t133789, uint32_t(3)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t133787, NM(117), SITE(82131), t133788, uint32_t(4)); }); });
(void)({ const Value t133790 = P15_59914; ({ const Value t133791[] = {({ const Value t133792[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t133792, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t133790, NM(116), SITE(82132), t133791, uint32_t(3)); }); });
return undefined;
}
// draw 35351
Value w9171(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60808 = c[0]; Value L5_60809 = c[1]; Value X_60810 = c[2]; 
const Value t139101 = listOf(({ const Value t139100[] = {P15_60808, L5_60809, X_60810, made(SHAPE(1477), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap_926, undefined, t139100, uint32_t(4)); })); Value x_60811 = element(t139101, 0.0); Value y_60812 = element(t139101, 1.0);
(void)({ const Value t139102[] = {P15_60808, ({ const Value t139103[] = {Value((num(x_60811) * 0.8)), Value(0.0), Value((num(x_60811) * 0.3)), y_60812, Value(3.0)}; call(G.between_937, undefined, t139103, uint32_t(5)); }), Value(0.0), y_60812, Value(0.1)}; call(G.raise_929, undefined, t139102, uint32_t(5)); });
(void)({ const Value t139104[] = {P15_60808, ({ const Value t139105[] = {Value((num(x_60811) * 0.8)), Value(0.0), Value((num(x_60811) * 0.3)), y_60812, Value(3.0)}; call(G.two3_935, undefined, t139105, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139104, uint32_t(4)); });
(void)({ const Value t139106[] = {P15_60808, ({ const Value t139107[] = {Value((num(x_60811) * 1.55)), Value(0.0), Value((num(x_60811) * 1.62)), y_60812, Value(4.0)}; call(G.two3_935, undefined, t139107, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_928, undefined, t139106, uint32_t(4)); });
(void)({ const Value t139108[] = {P15_60808, Value((num(x_60811) * 1.62)), Value((num(x_60811) * 1.7)), Value(0.0), add(L5_60809, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(1473), {Value(4.0)})}; call(G.wing2_924, undefined, t139108, uint32_t(8)); });
(void)({ const Value t139109 = P15_60808; ({ const Value t139110[] = {glue({TX(89), ({ const Value t139111[] = {Value((num(x_60811) * 0.3))}; call(G.N3_922, undefined, t139111, uint32_t(1)); }), TX(1), ({ const Value t139112[] = {add(y_60812, Value(10.0))}; call(G.N3_922, undefined, t139112, uint32_t(1)); }), TX(69), ({ const Value t139113[] = {Value((num(x_60811) * 0.95))}; call(G.N3_922, undefined, t139113, uint32_t(1)); }), TX(1), ({ const Value t139114[] = {add(y_60812, Value(4.0))}; call(G.N3_922, undefined, t139114, uint32_t(1)); }), TX(69), ({ const Value t139115[] = {Value((num(x_60811) * 0.88))}; call(G.N3_922, undefined, t139115, uint32_t(1)); }), TX(1), ({ const Value t139116[] = {add(y_60812, Value(8.0))}; call(G.N3_922, undefined, t139116, uint32_t(1)); }), TX(69), ({ const Value t139117[] = {Value((num(x_60811) * 0.34))}; call(G.N3_922, undefined, t139117, uint32_t(1)); }), TX(1), ({ const Value t139118[] = {add(y_60812, Value(13.0))}; call(G.N3_922, undefined, t139118, uint32_t(1)); }), TX(91)}), TX(70), Value(0.85)}; invoke(t139109, NM(129), SITE(83962), t139110, uint32_t(3)); }); });
return undefined;
}
// fits3 37545
Value w9364(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value arm3_61631 = c.fn->held_()[0]; const Value u_61625 = c.fn->held_()[1]; const double w_61630 = num(c.fn->held_()[2]);  Value a3_61635 = c[0]; 
Value r4_61636 = get(arm3_61631, NM(1676), SITE(85251));
return Value(less(({ const Value t141995 = self; ({ const Value t141996[] = {add(u_61625, Value((std::cos(num(a3_61635)) * num(r4_61636)))), Value((w_61630 + (std::sin(num(a3_61635)) * num(r4_61636))))}; invoke(t141995, NM(673), SITE(85252), t141996, uint32_t(2)); }); }), Value(2.5), 1));
}
// pumpsOf 37600
Value w9367(const Call& c) { Globals& G = *now_; (void)c;     Value type_61647 = c[0]; Value t142011 = c[1]; if (t142011.undef()) t142011 = Value(0.0); Value nth2_61648 = t142011; 
Value p_61649 = ({ const Value t142012[] = {TX(493), type_61647}; call(G.peopleOf_986, undefined, t142012, uint32_t(2)); });
return (truthy(({ const Value t142018 = ({ const Value t142013 = G.THATCH_987; ({ const Value t142014[] = {type_61647}; invoke(t142013, NM(84), SITE(85256), t142014, uint32_t(1)); }); }); truthy(t142018) ? t142018 : ({ const Value t142017 = ({ const Value t142015 = G.REED_988; ({ const Value t142016[] = {type_61647}; invoke(t142015, NM(84), SITE(85257), t142016, uint32_t(1)); }); }); !truthy(t142017) ? t142017 : Value(double(i32(num(nth2_61648)) & i32(1.0))); }); })) ? TX(1102) : ((((equal(p_61649, TX(1319)) || equal(p_61649, TX(1326))) && !equal(type_61647, TX(11591))) && !truthy(double(i32(num(nth2_61648)) & i32(1.0)))) ? TX(179) : TX(557)));
}
// blob3 38510
Value f9446(Value P15_61849, double cx_61850, double cy2_61851, double rx_61852, double ry2_61853, double low9_61854, double N8_61840, Value round14_61835, bool crown3_61838, bool stone3_61839, Value n3_61837, Value kind3_61834) { 
{ double e_61855 = 0.0;
for (; (e_61855 < N8_61840); (e_61855 = (e_61855 + 1.0))) {
{
double g_61856 = (((e_61855 / N8_61840) * M_PI) * 2.0);
(void)({ const Value t142293 = P15_61849; const Value t142294 = element(t142293, (truthy(e_61855) ? TX(257) : TX(258))); ({ const Value t142295[] = {Value((cx_61850 + ((std::cos(g_61856) * f9445(e_61855, round14_61835, crown3_61838, stone3_61839, n3_61837, kind3_61834)) * rx_61852))), Value((cy2_61851 + (Jmin(low9_61854, (std::sin(g_61856) * f9445(e_61855, round14_61835, crown3_61838, stone3_61839, n3_61837, kind3_61834))) * ry2_61853)))}; call(t142294, t142293, t142295, uint32_t(2)); }); });
}
} }
(void)({ const Value t142296 = P15_61849; invoke(t142296, NM(277), SITE(85490), nullptr, uint32_t(0)); });
return undefined;
}
// end2 38857
Value f9505(double X_62187, double e_62188, Value c2_62141, Value css12_62143, Value mixc18_62144, Value frost_62145, Value col_62162, Value L5_62142, double al_62167, Value fill_62169, Value edge7_62152, Value o_62134, Value PX_62146, Value PY_62147, Value high4_62153, bool hedge_62157, Value seed2_62154, double st6_62163, Value q2_62139, Value zb_62136) { 
(void)({ const Value t142874 = c2_62141; invoke(t142874, NM(119), SITE(85931), nullptr, uint32_t(0)); });
(void)f9500(Value(X_62187), f9497(Value(X_62187), edge7_62152, o_62134), 0.0, Value(0.0), c2_62141, PX_62146, PY_62147, high4_62153);
(void)({ double t142875 = f9497(Value(X_62187), edge7_62152, o_62134); f9500(Value(X_62187), t142875, f9499(Value(X_62187), 1.0, o_62134, hedge_62157, seed2_62154, st6_62163, q2_62139), Value(1.0), c2_62141, PX_62146, PY_62147, high4_62153); });
(void)({ double t142876 = f9498(Value(X_62187), zb_62136, edge7_62152, o_62134); f9500(Value(X_62187), t142876, f9499(Value(X_62187), 0.0, o_62134, hedge_62157, seed2_62154, st6_62163, q2_62139), Value(1.0), c2_62141, PX_62146, PY_62147, high4_62153); });
(void)f9500(Value(X_62187), f9498(Value(X_62187), zb_62136, edge7_62152, o_62134), 0.0, Value(1.0), c2_62141, PX_62146, PY_62147, high4_62153);
(void)({ const Value t142877 = c2_62141; invoke(t142877, NM(277), SITE(85932), nullptr, uint32_t(0)); });
(void)({ const Value t142881 = ({ const Value t142878[] = {({ const Value t142879[] = {({ const Value t142880[] = {col_62162, Value(0.25)}; call(frost_62145, undefined, t142880, uint32_t(2)); }), get(L5_62142, NM(104), SITE(85933)), Value((truthy(e_62188) ? 0.2 : 0.44))}; call(mixc18_62144, undefined, t142879, uint32_t(3)); }), Value(al_62167)}; call(css12_62143, undefined, t142878, uint32_t(2)); }); set(c2_62141, NM(27), t142881, SITE(85934)); t142881; });
(void)call(fill_62169, undefined, nullptr, uint32_t(0));
return undefined;
}
// make 40077
Value w9560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_62391 = c[0]; Value kind3_62392 = c[1]; Value name_62393 = c[2]; Value i_62394 = c[3]; Value t143147 = c[4]; if (t143147.undef()) t143147 = Value(0.0); Value t_62395 = t143147; 
Value w_62396 = get(self, NM(4), SITE(86122)); Value sd_62397 = get(w_62396, NM(492), SITE(86123)); Value k_62399 = element(G.KIND4_1172, kind3_62392); Value RG_62400 = get(get(w_62396, NM(104), SITE(86124)), NM(675), SITE(86125)); Value half6_62401 = ({ const Value t143148[] = {f9561(2.0, sd_62397, i_62394, t_62395), get(k_62399, NM(295), SITE(86126))}; call(G.pick_1175, undefined, t143148, uint32_t(2)); }); Value near15_62402 = ({ const Value t143149[] = {f9561(3.0, sd_62397, i_62394, t_62395), get(k_62399, NM(450), SITE(86127))}; call(G.pick_1175, undefined, t143149, uint32_t(2)); }); Value b_62403 = made(SHAPE(1518), {s2_62391, kind3_62392, k_62399, half6_62401, near15_62402, (truthy(get(k_62399, NM(617), SITE(86130))) ? add(near15_62402, ({ const Value t143150[] = {f9561(4.0, sd_62397, i_62394, t_62395), get(k_62399, NM(62), SITE(86128))}; call(G.pick_1175, undefined, t143150, uint32_t(2)); })) : Value((num(near15_62402) * num(({ const Value t143151[] = {f9561(4.0, sd_62397, i_62394, t_62395), get(k_62399, NM(57), SITE(86129))}; call(G.pick_1175, undefined, t143151, uint32_t(2)); }))))), add(Value((num(i_62394) * 7.0)), t_62395), name_62393});
for (Walk t143152(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t143152.next();) { Value u_62405 = t143152.now();
{
Value R6_62406 = ({ const Value t143153 = w_62396; ({ const Value t143154[] = {add(s2_62391, Value((num(u_62405) * num(half6_62401))))}; invoke(t143153, NM(684), SITE(86131), t143154, uint32_t(1)); }); });
for (Walk t143155(listed({element(R6_62406, 0.0), element(R6_62406, 1.0)})); t143155.next();) { Value q2_62407 = t143155.now();
if (truthy(({ const bool t143159 = !equal(q2_62407, name_62393); !t143159 ? Value(t143159) : ({ const Value t143158 = ({ const Value t143157 = ({ const Value t143156 = get(element(RG_62400, q2_62407), NM(724), SITE(86132)); truthy(t143156) ? t143156 : get(element(RG_62400, q2_62407), NM(701), SITE(86133)); }); truthy(t143157) ? t143157 : get(element(RG_62400, q2_62407), NM(487), SITE(86134)); }); truthy(t143158) ? t143158 : get(element(RG_62400, q2_62407), NM(64), SITE(86135)); }); }))) {
return null;
}
}
}
}
for (Walk t143160(({ const Value t143161 = w_62396; ({ const Value t143162[] = {Value(((num(s2_62391) - (num(half6_62401) * 1.2)) - 300.0)), add(add(s2_62391, Value((num(half6_62401) * 1.2))), Value(300.0))}; invoke(t143161, NM(100), SITE(86136), t143162, uint32_t(2)); }); })); t143160.next();) { Value o_62408 = t143160.now();
{
Value a2_62409 = get(o_62408, NM(103), SITE(86137)); Value e_62410 = ({ const Value t143163 = get(o_62408, NM(101), SITE(86138)); !t143163.none() ? t143163 : get(o_62408, NM(103), SITE(86139)); });
if (equal(get(o_62408, NM(83), SITE(86140)), TX(616))) {
{
if (((equal(get(o_62408, NM(478), SITE(86141)), TX(627)) && !equal(kind3_62392, TX(2345))) || ((({ Value t143164 = get(o_62408, NM(493), SITE(86142)); less(t143164, Value((num(near15_62402) * 0.62)), 1); }) && ({ Value t143165 = get(o_62408, NM(493), SITE(86143)); less(t143165, Value((num(get(b_62403, NM(57), SITE(86144))) * 1.12)), 0); })) && ({ double t143166 = std::fabs((num(a2_62409) - num(s2_62391))); less(Value(t143166), add(half6_62401, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_62408, NM(83), SITE(86145)), TX(495)) || equal(get(o_62408, NM(83), SITE(86146)), TX(61))) || equal(get(o_62408, NM(83), SITE(86147)), TX(54))) || equal(get(o_62408, NM(83), SITE(86148)), TX(55))) || equal(get(o_62408, NM(83), SITE(86149)), TX(492))) || equal(get(o_62408, NM(83), SITE(86150)), TX(62))) && less(e_62410, Value(((num(s2_62391) - num(half6_62401)) - 60.0)), 1)) && less(a2_62409, add(add(s2_62391, half6_62401), Value(60.0)), 0)) && !(less(near15_62402, Value(2000.0), 1) && !equal(get(o_62408, NM(83), SITE(86151)), TX(492))))) {
return null;
}
}
}
}
{ double q2_62411 = 0.0;
for (; (q2_62411 < 4.0); (q2_62411 = (q2_62411 + 1.0)), (void)({ const Value t143167 = b_62403; const Value t143169 = get(t143167, NM(295), SITE(86152)); const double t143170 = (num(t143169) * 0.7); set(t143167, NM(295), Value(t143170), SITE(86153)); t143170; })) {
if (truthy(({ const Value t143172 = self; ({ const Value t143173[] = {b_62403, ({ const Value t143174[] = {f9561(5.0, sd_62397, i_62394, t_62395), get(k_62399, NM(433), SITE(86154))}; call(G.pick_1175, undefined, t143174, uint32_t(2)); })}; invoke(t143172, NM(702), SITE(86155), t143173, uint32_t(2)); }); }))) {
return b_62403;
}
} }
return null;
}
// pen 40460
Value w9584(const Call& c) { (void)c;     Value K2_62504 = c[0]; Value x_62505 = c[1]; Value y_62506 = c[2]; Value m3_62507 = c[3]; Value ink2_62508 = c[4]; Value t143383 = c[5]; if (t143383.undef()) t143383 = Value(1.0); Value dir_62509 = t143383; 
const Value t143384 = K2_62504; needObject(t143384); Value c2_62510 = get(t143384, NM(186), SITE(86350)); Value X_62511 = Value(function(w9585, "X", 1, {x_62505, m3_62507, dir_62509}, 2)); Value Y_62512 = Value(function(w9586, "Y", 1, {y_62506, m3_62507}, 2));
return made(SHAPE(1519), {X_62511, Y_62512, Value(function(w9587, "area", 2, {c2_62510, X_62511, Y_62512, ink2_62508, x_62505, m3_62507, dir_62509, y_62506}, 0)), Value(function(w9589, "lines", 3, {c2_62510, X_62511, Y_62512, x_62505, m3_62507, dir_62509, y_62506}, 0)), Value(function(w9591, "box", 6, {}, 0))});
}
// h4 40822
Value f9625(double q3_62832, Value world_62770, Box* i_62813, Value n3_62759) { Globals& G = *now_; 
return ({ const Value t144258[] = {get(world_62770, NM(492), SITE(86933)), Value((1400.0 + q3_62832)), i_62813->v, n3_62759}; call(G.hash_268, undefined, t144258, uint32_t(4)); });
}
// function 41110
Value w9644(const Call& c) { (void)c;   const Value u_62931 = c.fn->held_()[0]; const Value w_62929 = c.fn->held_()[1]; const Value b_62928 = c.fn->held_()[2]; const double k_62933 = num(c.fn->held_()[3]);  const Value t144380 = listOf(c[0]); Value x_62934 = element(t144380, 0.0); Value y_62935 = element(t144380, 1.0); 
return listed({Value((num(u_62931) - (num(x_62934) * num(w_62929)))), add(b_62928, Value(((num(y_62935) * k_62933) * 1.5)))});
}
// people 41650
Value w9695(const Call& c) { (void)c;     Value K2_63157 = c[0]; Value i_63158 = c[1]; Value z_63159 = c[2]; Value l_63160 = c[3]; 
if (less(get(get(K2_63157, NM(207), SITE(87381)), NM(630), SITE(87382)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t145019(l_63160); t145019.next();) { const Value t145020 = listOf(t145019.now()); Value a2_63161 = element(t145020, 0.0); Value o_63162 = element(t145020, 1.0); Value t145021 = element(t145020, 2.0); if (t145021.undef()) t145021 = Value(0.0); Value e_63163 = t145021;
(void)({ const Value t145022 = K2_63157; ({ const Value t145023[] = {add(get(i_63158, NM(103), SITE(87383)), a2_63161), z_63159, ({ Obj* t145024 = object(3); copyInto(t145024, ({ const Value t145025 = K2_63157; ({ const Value t145026[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t145027 = get(i_63158, NM(492), SITE(87384)); add(t145027, Value((num(a2_63161) * 7.0))); }))) | i32(0.0))), e_63163))) & i32(4095.0)))}; invoke(t145025, NM(631), SITE(87385), t145026, uint32_t(1)); }); })); t145024->put(NM(370), Value((truthy(double(i32(num(a2_63161)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t145024, o_63162); Value{t145024}; })}; invoke(t145022, NM(505), SITE(87386), t145023, uint32_t(3)); }); });
}
return undefined;
}
// h 42107
Value w9731(const Call& c) { (void)c;     Value o_63410 = c[0]; 
return Value((4.45 + ((18.6 - num(o_63410)) * 0.052)));
}
// hex3 42645
Value w9834(const Call& c) { (void)c;     Value s2_63789 = c[0]; 
return ({ const Value t146780 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t146781[] = {Value(function(w9835, "", 1, {s2_63789}, 2))}; invoke(t146780, NM(16), SITE(88479), t146781, uint32_t(1)); }); });
}
// peakcable 43106
Value w9861(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63964 = c[0]; Value i_63965 = c[1]; Value T6_63966 = c[2]; 
Value P15_63967 = f477(K2_63964, T6_63966, made(SHAPE(272), {Value((less(({ const Value t147191 = T6_63966; ({ const Value t147192[] = {Value(1.0)}; invoke(t147191, NM(61), SITE(88792), t147192, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_63968 = (215.0 + (60.0 * num(({ const Value t147193 = T6_63966; ({ const Value t147194[] = {Value(2.0)}; invoke(t147193, NM(61), SITE(88793), t147194, uint32_t(1)); }); })))); double W9_63969 = 230.0; double peak3_63970 = 330.0; Value l_63973 = Value(array());
{ double a3_63991 = (peak3_63970 - W9_63969);
for (; (a3_63991 <= ((peak3_63970 + W9_63969) + 0.1)); (void)(a3_63991 = (a3_63991 + (W9_63969 / 20.0)))) {
(void)({ const Value t147196 = l_63973; ({ const Value t147197[] = {listed({Value(a3_63991), Value(f9863(Value(a3_63991), peak3_63970, W9_63969, h4_63968, i_63965, K2_63964, P15_63967))})}; invoke(t147196, NM(2), SITE(88794), t147197, uint32_t(1)); }); });
} }
Value foot8_63974 = Value(array());
{ double a3_63992 = (peak3_63970 + W9_63969);
for (; (a3_63992 >= ((peak3_63970 - W9_63969) - 0.1)); (void)(a3_63992 = (a3_63992 - (W9_63969 / 6.0)))) {
(void)({ const Value t147199 = foot8_63974; ({ const Value t147200[] = {listed({Value(a3_63992), Value((f9862(Value(a3_63992), K2_63964, i_63965, P15_63967) - 2.0))})}; invoke(t147199, NM(2), SITE(88795), t147200, uint32_t(1)); }); });
} }
(void)({ const Value t147201 = P15_63967; ({ const Value t147202[] = {({ Arr* t147203 = array(2); spread(t147203, l_63973); spread(t147203, foot8_63974); Value{t147203}; }), ({ const Value t147204 = K2_63964; ({ const Value t147205[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t147204, NM(584), SITE(88796), t147205, uint32_t(2)); }); })}; invoke(t147201, NM(562), SITE(88797), t147202, uint32_t(2)); }); });
(void)({ const Value t147206 = P15_63967; ({ const Value t147207[] = {({ Arr* t147208 = array(5); t147208->push(listed({Value(peak3_63970), Value(f9863(Value(peak3_63970), peak3_63970, W9_63969, h4_63968, i_63965, K2_63964, P15_63967))})); spread(t147208, ({ const Value t147209 = l_63973; ({ const Value t147210[] = {Value(function(w9864, "", 1, {Value(peak3_63970)}, 2))}; invoke(t147209, NM(70), SITE(88798), t147210, uint32_t(1)); }); })); t147208->push(listed({Value((peak3_63970 + W9_63969)), Value((f9862(Value((peak3_63970 + W9_63969)), K2_63964, i_63965, P15_63967) - 1.0))})); t147208->push(listed({Value((peak3_63970 + 60.0)), Value((f9862(Value((peak3_63970 + 60.0)), K2_63964, i_63965, P15_63967) - 1.0))})); t147208->push(listed({Value((peak3_63970 + 26.0)), Value((h4_63968 * 0.5))})); Value{t147208}; }), Value(0.16)}; invoke(t147206, NM(215), SITE(88799), t147207, uint32_t(2)); }); });
Value v_63975 = Value(array());
{ double e_63994 = 0.0;
for (; (e_63994 < 16.0); (e_63994 = (e_63994 + 1.0))) {
{
double a3_63995 = (peak3_63970 + (((num(({ const Value t147212 = T6_63966; ({ const Value t147213[] = {Value(3.0), Value(e_63994)}; invoke(t147212, NM(61), SITE(88800), t147213, uint32_t(2)); }); })) - 0.5) * W9_63969) * 1.5)); double b_63996 = ({ double t147216 = f9863(Value(a3_63995), peak3_63970, W9_63969, h4_63968, i_63965, K2_63964, P15_63967); (t147216 * (0.35 + (0.6 * num(({ const Value t147214 = T6_63966; ({ const Value t147215[] = {Value(4.0), Value(e_63994)}; invoke(t147214, NM(61), SITE(88801), t147215, uint32_t(2)); }); }))))); });
if ((b_63996 > (f9862(Value(a3_63995), K2_63964, i_63965, P15_63967) + 20.0))) {
(void)({ const Value t147217 = v_63975; ({ const Value t147218[] = {listed({listed({Value(a3_63995), Value(b_63996)}), listed({Value((a3_63995 + 2.0)), Value((b_63996 - 9.0))}), listed({Value((a3_63995 + (6.0 * (num(({ const Value t147219 = T6_63966; ({ const Value t147220[] = {Value(5.0), Value(e_63994)}; invoke(t147219, NM(61), SITE(88802), t147220, uint32_t(2)); }); })) - 0.3)))), Value((b_63996 - 20.0))})})}; invoke(t147217, NM(2), SITE(88803), t147218, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t147221 = P15_63967; ({ const Value t147222[] = {v_63975, ({ const Value t147223 = K2_63964; ({ const Value t147224[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t147223, NM(555), SITE(88804), t147224, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P15_63967, NM(302), SITE(88805))))))}; invoke(t147221, NM(210), SITE(88806), t147222, uint32_t(3)); }); });
if (less(get(K2_63964, NM(613), SITE(88807)), Value(0.3), 1)) {
(void)({ const Value t147225[] = {K2_63964, P15_63967, ({ const Value t147226 = l_63973; ({ const Value t147227[] = {Value(function(w9865, "", 1, {K2_63964, i_63965, P15_63967}, 2))}; invoke(t147226, NM(70), SITE(88808), t147227, uint32_t(1)); }); }), Value(function(w9866, "", 1, {T6_63966, K2_63964, i_63965, P15_63967}, 2))}; call(G.cap_1353, undefined, t147225, uint32_t(4)); });
}
Value green5_63977 = Value(function(w9868, "green5", 1, {Value(h4_63968), i_63965, K2_63964, P15_63967, Value(peak3_63970), Value(W9_63969)}, 2));
(void)({ const Value t147228[] = {Value(function(w9872, "", 0, {P15_63967, green5_63977, foot8_63974, T6_63966, K2_63964, Value(peak3_63970), Value(W9_63969), i_63965, Value(h4_63968)}, 2))}; call(G.hush_1148, undefined, t147228, uint32_t(1)); });
{ double e_64020 = 0.0;
for (; (e_64020 < 22.0); (e_64020 = (e_64020 + 1.0))) {
{
double a3_64021 = ((peak3_63970 - W9_63969) + (((2.0 * W9_63969) * ({ double t147232 = e_64020; (t147232 + (0.8 * num(({ const Value t147230 = T6_63966; ({ const Value t147231[] = {Value(6.0), Value(e_64020)}; invoke(t147230, NM(61), SITE(88809), t147231, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t147233 = P15_63967; ({ const Value t147234[] = {Value(a3_64021), Value(({ double t147238 = (f9862(Value(a3_64021), K2_63964, i_63965, P15_63967) - 0.5); (t147238 + ({ double t147237 = (f9867(Value(a3_64021), peak3_63970, W9_63969, h4_63968, i_63965, K2_63964, P15_63967) * 0.06); (t147237 * num(({ const Value t147235 = T6_63966; ({ const Value t147236[] = {Value(7.0), Value(e_64020)}; invoke(t147235, NM(61), SITE(88810), t147236, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t147239 = T6_63966; ({ const Value t147240[] = {Value(8.0), Value(e_64020)}; invoke(t147239, NM(61), SITE(88811), t147240, uint32_t(2)); }); }))))), TX(537), Value(e_64020)}; invoke(t147233, NM(574), SITE(88812), t147234, uint32_t(5)); }); });
}
} }
double mast4_63980 = 178.0; double top3_63981 = (h4_63968 - 1.0); Value a0_63982 = listed({Value(6.0), Value(8.0)}); Value a1_63983 = listed({Value(mast4_63980), Value((f9863(Value(mast4_63980), peak3_63970, W9_63969, h4_63968, i_63965, K2_63964, P15_63967) + 26.0))}); Value a2_63984 = listed({Value((peak3_63970 - 10.0)), Value((top3_63981 + 6.0))});
(void)({ const Value t147241 = P15_63967; ({ const Value t147242[] = {Value((peak3_63970 - 14.0)), Value((h4_63968 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t147241, NM(476), SITE(88813), t147242, uint32_t(5)); }); });
(void)({ const Value t147243 = P15_63967; ({ const Value t147244[] = {listed({listed({Value((peak3_63970 - 16.0)), Value((h4_63968 + 2.0))}), listed({Value((peak3_63970 - 14.0)), Value((h4_63968 + 7.0))}), listed({Value((peak3_63970 + 14.0)), Value((h4_63968 + 4.5))}), listed({Value((peak3_63970 + 17.0)), Value((h4_63968 + 1.5))})}), ({ const Value t147245 = P15_63967; ({ const Value t147246[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t147245, NM(565), SITE(88814), t147246, uint32_t(1)); }); })}; invoke(t147243, NM(562), SITE(88815), t147244, uint32_t(2)); }); });
(void)({ const Value t147247 = P15_63967; ({ const Value t147248[] = {Value((peak3_63970 - 10.0)), Value((h4_63968 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_63965, NM(492), SITE(88816)), made(SHAPE(513), {Value(1.0)})}; invoke(t147247, NM(569), SITE(88817), t147248, uint32_t(10)); }); });
(void)({ const Value t147249 = P15_63967; ({ const Value t147250[] = {listed({listed({Value((mast4_63980 - 4.0)), Value((f9863(Value(mast4_63980), peak3_63970, W9_63969, h4_63968, i_63965, K2_63964, P15_63967) - 4.0))}), listed({Value((mast4_63980 - 1.2)), element(a1_63983, 1.0)}), listed({Value((mast4_63980 + 1.2)), element(a1_63983, 1.0)}), listed({Value((mast4_63980 + 4.0)), Value((f9863(Value(mast4_63980), peak3_63970, W9_63969, h4_63968, i_63965, K2_63964, P15_63967) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t147249, NM(562), SITE(88818), t147250, uint32_t(2)); }); });
(void)({ const Value t147251 = P15_63967; ({ const Value t147252[] = {listed({listed({listed({Value((mast4_63980 - 5.0)), element(a1_63983, 1.0)}), listed({Value((mast4_63980 + 5.0)), element(a1_63983, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P15_63967, NM(302), SITE(88819))))))}; invoke(t147251, NM(210), SITE(88820), t147252, uint32_t(3)); }); });
for (Walk t147253(listed({Value(0.0), Value(2.4)})); t147253.next();) { Value o_64027 = t147253.now();
{
Value q2_64028 = Value(array());
{ double e_64029 = 0.0;
for (; (e_64029 <= 26.0); (e_64029 = (e_64029 + 1.0))) {
{
const Value t147255 = listOf(f9876((e_64029 / 26.0), a0_63982, a1_63983, a2_63984)); Value a3_64030 = element(t147255, 0.0); Value b_64031 = element(t147255, 1.0);
(void)({ const Value t147256 = q2_64028; ({ const Value t147257[] = {listed({a3_64030, Value((num(b_64031) - num(o_64027)))})}; invoke(t147256, NM(2), SITE(88821), t147257, uint32_t(1)); }); });
}
} }
(void)({ const Value t147258 = P15_63967; ({ const Value t147259[] = {listed({q2_64028}), get(P15_63967, NM(190), SITE(88822)), Value(0.7)}; invoke(t147258, NM(210), SITE(88823), t147259, uint32_t(3)); }); });
}
}
double u_63987 = ((1.0 - std::cos(num(({ double t147260 = (num(get(K2_63964, NM(502), SITE(88824))) / 42.0); add(Value(t147260), get(i_63965, NM(492), SITE(88825))); })))) / 2.0);
if (less(get(get(K2_63964, NM(207), SITE(88826)), NM(630), SITE(88827)), Value((-5.0)), 1)) {
for (Walk t147261(listed({listed({Value(u_63987), Value(0.0)}), listed({Value((1.0 - u_63987)), Value(2.4)})})); t147261.next();) { const Value t147262 = listOf(t147261.now()); Value q2_64032 = element(t147262, 0.0); Value o_64033 = element(t147262, 1.0);
{
const Value t147263 = listOf(f9876((0.03 + (0.94 * num(q2_64032))), a0_63982, a1_63983, a2_63984)); Value a3_64034 = element(t147263, 0.0); Value b_64035 = element(t147263, 1.0); double s2_64036 = Jmax(1.0, (1.5 / num(get(P15_63967, NM(302), SITE(88828)))));
(void)({ const Value t147264 = P15_63967; ({ const Value t147265[] = {listed({listed({listed({a3_64034, Value((num(b_64035) - num(o_64033)))}), listed({a3_64034, Value(((num(b_64035) - num(o_64033)) - (3.4 * s2_64036)))})})}), get(P15_63967, NM(190), SITE(88829)), Value(0.8)}; invoke(t147264, NM(210), SITE(88830), t147265, uint32_t(3)); }); });
(void)({ const Value t147266 = P15_63967; ({ const Value t147267[] = {Value((num(a3_64034) - (3.0 * s2_64036))), Value(((num(b_64035) - num(o_64033)) - (6.4 * s2_64036))), Value((6.0 * s2_64036)), Value((3.2 * s2_64036)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t147266, NM(476), SITE(88831), t147267, uint32_t(5)); }); });
(void)({ Value t147270 = get(P15_63967, NM(186), SITE(88832)); ({ const Value t147269 = ({ const Value t147268[] = {K2_63964, Value(0.8)}; call(G.css__1354, undefined, t147268, uint32_t(2)); }); set(t147270, NM(27), t147269, SITE(88833)); t147269; }); });
(void)({ const Value t147271 = get(P15_63967, NM(186), SITE(88834)); ({ const Value t147272[] = {Value(({ Value t147277 = ({ const Value t147273 = P15_63967; ({ const Value t147274[] = {Value((num(a3_64034) - (2.5 * s2_64036)))}; invoke(t147273, NM(477), SITE(88835), t147274, uint32_t(1)); }); }); Jmin(num(t147277), num(({ const Value t147275 = P15_63967; ({ const Value t147276[] = {add(a3_64034, Value((2.5 * s2_64036)))}; invoke(t147275, NM(477), SITE(88836), t147276, uint32_t(1)); }); }))); })), ({ const Value t147278 = P15_63967; ({ const Value t147279[] = {Value(((num(b_64035) - num(o_64033)) - (3.7 * s2_64036)))}; invoke(t147278, NM(560), SITE(88837), t147279, uint32_t(1)); }); }), Value(((5.0 * s2_64036) * num(get(P15_63967, NM(302), SITE(88838))))), Value(((1.3 * s2_64036) * num(get(P15_63967, NM(302), SITE(88839)))))}; invoke(t147271, NM(46), SITE(88840), t147272, uint32_t(4)); }); });
}
}
}
(void)({ const Value t147280 = P15_63967; ({ const Value t147281[] = {Value((-20.0)), Value((f9862(Value((-20.0)), K2_63964, i_63965, P15_63967) - 2.0)), Value(28.0), Value((11.0 - f9862(Value((-20.0)), K2_63964, i_63965, P15_63967))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t147280, NM(476), SITE(88841), t147281, uint32_t(5)); }); });
(void)({ const Value t147282 = P15_63967; ({ const Value t147283[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t147284 = P15_63967; ({ const Value t147285[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t147284, NM(565), SITE(88842), t147285, uint32_t(1)); }); })}; invoke(t147282, NM(562), SITE(88843), t147283, uint32_t(2)); }); });
(void)({ const Value t147286 = P15_63967; ({ const Value t147287[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_63965, NM(492), SITE(88844)), Value(1.0)), made(SHAPE(513), {Value(1.0)})}; invoke(t147286, NM(569), SITE(88845), t147287, uint32_t(10)); }); });
(void)({ const Value t147288 = P15_63967; ({ const Value t147289[] = {Value(3.4), Value((f9862(Value(4.0), K2_63964, i_63965, P15_63967) - 1.0)), Value(2.0), Value((3.0 - (f9862(Value(4.0), K2_63964, i_63965, P15_63967) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t147288, NM(476), SITE(88846), t147289, uint32_t(5)); }); });
return undefined;
}
// cooling 44633
Value w9954(const Call& c) { (void)c;     Value P15_64601 = c[0]; Value a2_64602 = c[1]; Value w_64603 = c[2]; Value h4_64604 = c[3]; Value s2_64605 = c[4]; Value al_64606 = c[5]; 
Value l_64607 = Value(array()); double n3_64608 = 14.0;
{ double e_64610 = 0.0;
for (; (e_64610 <= n3_64608); (e_64610 = (e_64610 + 1.0))) {
{
double u_64611 = (e_64610 / n3_64608); double q2_64612 = (0.5 * (0.62 + (0.38 * Jpow(((u_64611 - 0.74) / 0.74), 2.0))));
(void)({ const Value t149262 = l_64607; ({ const Value t149263[] = {listed({Value((u_64611 * num(h4_64604))), Value(q2_64612)})}; invoke(t149262, NM(2), SITE(90333), t149263, uint32_t(1)); }); });
}
} }

(void)({ const Value t149264 = P15_64601; ({ const Value t149265[] = {({ Arr* t149266 = array(2); spread(t149266, f9955((-1.0), l_64607, a2_64602, w_64603)); spread(t149266, ({ const Value t149267 = f9955(1.0, l_64607, a2_64602, w_64603); invoke(t149267, NM(59), SITE(90334), nullptr, uint32_t(0)); })); Value{t149266}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t149264, NM(562), SITE(90335), t149265, uint32_t(3)); }); });
(void)({ const Value t149268 = P15_64601; ({ const Value t149269[] = {({ Arr* t149270 = array(2); spread(t149270, f9955(1.0, l_64607, a2_64602, w_64603)); spread(t149270, ({ const Value t149273 = ({ const Value t149271 = f9955(1.0, l_64607, a2_64602, w_64603); ({ const Value t149272[] = {Value(function(w9957, "", 1, {a2_64602}, 2))}; invoke(t149271, NM(16), SITE(90336), t149272, uint32_t(1)); }); }); invoke(t149273, NM(59), SITE(90337), nullptr, uint32_t(0)); })); Value{t149270}; }), Value(0.15)}; invoke(t149268, NM(215), SITE(90338), t149269, uint32_t(2)); }); });
(void)({ const Value t149274 = P15_64601; ({ const Value t149275[] = {listed({f9955((-1.0), l_64607, a2_64602, w_64603), f9955(1.0, l_64607, a2_64602, w_64603), listed({listed({Value((num(a2_64602) - (num(element(element(l_64607, n3_64608), 1.0)) * num(w_64603)))), h4_64604}), listed({add(a2_64602, Value((num(element(element(l_64607, n3_64608), 1.0)) * num(w_64603)))), h4_64604})})})}; invoke(t149274, NM(210), SITE(90339), t149275, uint32_t(1)); }); });
(void)({ const Value t149276 = P15_64601; ({ const Value t149277[] = {a2_64602, add(h4_64604, Value(2.0)), Value((num(w_64603) * 0.24)), Value((num(w_64603) * 0.62)), Value((num(h4_64604) * 1.5)), al_64606, Value(13.0)}; invoke(t149276, NM(573), SITE(90340), t149277, uint32_t(7)); }); });
return undefined;
}
// smock 45034
Value w9981(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64864 = c[0]; Value i_64865 = c[1]; Value T6_64866 = c[2]; 
Value P15_64867 = f477(K2_64864, T6_64866, made(SHAPE(1529), {Value(0.2)})); Value w_64868 = (less(({ const Value t149940 = T6_64866; ({ const Value t149941[] = {Value(1.0)}; invoke(t149940, NM(61), SITE(90728), t149941, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_64869 = ({ const Value t149942 = K2_64864; ({ const Value t149943[] = {add(TX(11730), get(i_64865, NM(103), SITE(90729))), Value((num(({ const Value t149944[] = {({ const Value t149945 = get(get(K2_64864, NM(501), SITE(90730)), NM(600), SITE(90731)); truthy(t149945) ? t149945 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp4_264, undefined, t149944, uint32_t(3)); })) * 0.09))}; invoke(t149942, NM(639), SITE(90732), t149943, uint32_t(2)); }); }); bool go4_64870 = less(get(get(K2_64864, NM(501), SITE(90733)), NM(490), SITE(90734)), Value((-9.0)), 1);
(void)({ const Value t149946 = P15_64867; ({ const Value t149947[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t149946, NM(476), SITE(90735), t149947, uint32_t(5)); }); });
(void)({ const Value t149948 = P15_64867; ({ const Value t149949[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_64865, NM(492), SITE(90736))}; invoke(t149948, NM(569), SITE(90737), t149949, uint32_t(9)); }); });
(void)({ const Value t149950 = P15_64867; ({ const Value t149951[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t149950, NM(476), SITE(90738), t149951, uint32_t(5)); }); });
(void)({ const Value t149952 = P15_64867; ({ const Value t149953[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_64868}; invoke(t149952, NM(562), SITE(90739), t149953, uint32_t(2)); }); });
(void)({ const Value t149954 = P15_64867; ({ const Value t149955[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t149954, NM(215), SITE(90740), t149955, uint32_t(2)); }); });
(void)({ const Value t149956 = P15_64867; ({ const Value t149957[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t149956, NM(562), SITE(90741), t149957, uint32_t(2)); }); });
if (less(get(K2_64864, NM(613), SITE(90742)), Value(0.4), 1)) {
(void)({ const Value t149958 = P15_64867; ({ const Value t149959[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t149960 = P15_64867; ({ const Value t149961[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t149960, NM(565), SITE(90743), t149961, uint32_t(1)); }); }), Value(false)}; invoke(t149958, NM(562), SITE(90744), t149959, uint32_t(3)); }); });
}
(void)({ const Value t149962 = P15_64867; ({ const Value t149963[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_64865, NM(492), SITE(90745)), Value(1.0))}; invoke(t149962, NM(569), SITE(90746), t149963, uint32_t(9)); }); });
(void)({ const Value t149964 = P15_64867; ({ const Value t149965[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_64867, NM(190), SITE(90747)), Value(0.7)}; invoke(t149964, NM(210), SITE(90748), t149965, uint32_t(3)); }); });
Value l_64871 = Value(array()); Value s2_64872 = Value(array());
{ double e_64873 = 0.0;
for (; (e_64873 < 4.0); (e_64873 = (e_64873 + 1.0))) {
{
Value q2_64874 = add((go4_64870 ? t_64869 : Value(0.6)), Value(((e_64873 * M_PI) / 2.0))); double u_64875 = std::cos(num(q2_64874)); double v_64876 = std::sin(num(q2_64874));
(void)({ const Value t149967 = l_64871; ({ const Value t149968[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_64875 * 12.0)), Value((17.0 + (v_64876 * 12.0)))})})}; invoke(t149967, NM(2), SITE(90749), t149968, uint32_t(1)); }); });
{ double k_64877 = 0.0;
for (; (k_64877 <= 6.0); (k_64877 = (k_64877 + 1.0))) {
{
double r4_64878 = (2.6 + (k_64877 * 1.55));
(void)({ const Value t149970 = s2_64872; ({ const Value t149971[] = {listed({listed({Value((u_64875 * r4_64878)), Value((17.0 + (v_64876 * r4_64878)))}), listed({Value(((u_64875 * r4_64878) - (v_64876 * 1.9))), Value(((17.0 + (v_64876 * r4_64878)) + (u_64875 * 1.9)))})})}; invoke(t149970, NM(2), SITE(90750), t149971, uint32_t(1)); }); });
}
} }
(void)({ const Value t149972 = s2_64872; ({ const Value t149973[] = {listed({listed({Value(((u_64875 * 2.6) - (v_64876 * 1.9))), Value(((17.0 + (v_64876 * 2.6)) + (u_64875 * 1.9)))}), listed({Value(((u_64875 * 11.9) - (v_64876 * 1.9))), Value(((17.0 + (v_64876 * 11.9)) + (u_64875 * 1.9)))})})}; invoke(t149972, NM(2), SITE(90751), t149973, uint32_t(1)); }); });
}
} }
(void)({ const Value t149974 = P15_64867; ({ const Value t149975[] = {s2_64872, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T6_64866, NM(302), SITE(90752))))))}; invoke(t149974, NM(210), SITE(90753), t149975, uint32_t(3)); }); });
(void)({ const Value t149976 = P15_64867; ({ const Value t149977[] = {l_64871, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T6_64866, NM(302), SITE(90754))))))}; invoke(t149976, NM(210), SITE(90755), t149977, uint32_t(3)); }); });
(void)({ const Value t149978 = P15_64867; ({ const Value t149979[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t149978, NM(349), SITE(90756), t149979, uint32_t(4)); }); });
return undefined;
}
// function 45853
Value w10036(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65324 = c[0]; Value i_65325 = c[1]; Value T6_65326 = c[2]; 
Value g_65327 = ({ const Value t151495 = K2_65324; ({ const Value t151496[] = {Value(0.3), get(T6_65326, NM(302), SITE(91665))}; invoke(t151495, NM(34), SITE(91666), t151496, uint32_t(2)); }); }); Value P15_65328 = f477(K2_65324, T6_65326, made(SHAPE(963), {g_65327})); double n3_65329 = 22.0;
for (Walk t151497(listed({Value(1.0), Value(0.0)})); t151497.next();) { Value back6_65330 = t151497.now();
{ double e_65331 = 0.0;
for (; (e_65331 < n3_65329); (e_65331 = (e_65331 + 1.0))) {
{
double a2_65332 = ({ double t151501 = ((e_65331 - (n3_65329 / 2.0)) * 25.0); (t151501 + (12.0 * num(({ const Value t151499 = T6_65326; ({ const Value t151500[] = {add(Value(1.0), back6_65330), Value(e_65331)}; invoke(t151499, NM(61), SITE(91667), t151500, uint32_t(2)); }); })))); }); double mid6_65333 = std::exp((-Jpow(((e_65331 - (n3_65329 * 0.45)) / 5.0), 2.0))); double h4_65334 = (truthy(back6_65330) ? ({ double t151506 = (26.0 + ((58.0 * mid6_65333) * num(({ const Value t151502 = T6_65326; ({ const Value t151503[] = {Value(3.0), Value(e_65331)}; invoke(t151502, NM(61), SITE(91668), t151503, uint32_t(2)); }); })))); (t151506 + (8.0 * num(({ const Value t151504 = T6_65326; ({ const Value t151505[] = {Value(4.0), Value(e_65331)}; invoke(t151504, NM(61), SITE(91669), t151505, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t151507 = T6_65326; ({ const Value t151508[] = {Value(5.0), Value(e_65331)}; invoke(t151507, NM(61), SITE(91670), t151508, uint32_t(2)); }); }))))); double w_65335 = (13.0 + (11.0 * num(({ const Value t151509 = T6_65326; ({ const Value t151510[] = {add(Value(6.0), back6_65330), Value(e_65331)}; invoke(t151509, NM(61), SITE(91671), t151510, uint32_t(2)); }); })))); Value q2_65336 = ({ Value t151513 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t151513, double(i32((num(({ const Value t151511 = T6_65326; ({ const Value t151512[] = {add(Value(8.0), back6_65330), Value(e_65331)}; invoke(t151511, NM(61), SITE(91672), t151512, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t151514 = T6_65326; ({ const Value t151515[] = {add(Value(10.0), back6_65330), Value(e_65331)}; invoke(t151514, NM(61), SITE(91673), t151515, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t151516 = P15_65328; ({ const Value t151517[] = {Value(a2_65332), Value((-4.0)), Value(w_65335), Value((h4_65334 + 4.0)), q2_65336}; invoke(t151516, NM(476), SITE(91674), t151517, uint32_t(5)); }); });
if ((!truthy(back6_65330) && less(({ const Value t151518 = T6_65326; ({ const Value t151519[] = {Value(12.0), Value(e_65331)}; invoke(t151518, NM(61), SITE(91675), t151519, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t151520 = P15_65328; ({ const Value t151521[] = {listed({listed({Value((a2_65332 - 0.5)), Value((h4_65334 - 0.2))}), listed({Value((a2_65332 + 3.0)), Value((h4_65334 + 5.0))}), listed({Value(((a2_65332 + w_65335) - 3.0)), Value((h4_65334 + 5.0))}), listed({Value(((a2_65332 + w_65335) + 0.5)), Value((h4_65334 - 0.2))})}), ({ const Value t151522 = P15_65328; ({ const Value t151523[] = {G.TILE_1161}; invoke(t151522, NM(565), SITE(91676), t151523, uint32_t(1)); }); })}; invoke(t151520, NM(562), SITE(91677), t151521, uint32_t(2)); }); });
} else {
(void)({ const Value t151524 = P15_65328; ({ const Value t151525[] = {Value((a2_65332 + (w_65335 * 0.3))), Value(h4_65334), Value((w_65335 * 0.3)), Value(2.6), q2_65336, Value(false)}; invoke(t151524, NM(476), SITE(91678), t151525, uint32_t(6)); }); });
}
(void)({ const Value t151526 = P15_65328; ({ const Value t151527[] = {Value((a2_65332 + 1.6)), Value(2.0), Value(std::floor(((w_65335 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_65334 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t151529 = ({ Value t151528 = get(i_65325, NM(492), SITE(91679)); add(t151528, Value(e_65331)); }); add(t151529, Value((num(back6_65330) * 40.0))); }), made(SHAPE(1526), {Value(0.94)})}; invoke(t151526, NM(569), SITE(91680), t151527, uint32_t(10)); }); });
if (truthy(({ const Value t151530 = back6_65330; !truthy(t151530) ? t151530 : Value((h4_65334 > 58.0)); }))) {
(void)({ const Value t151531 = P15_65328; ({ const Value t151532[] = {Value((a2_65332 + (w_65335 / 2.0))), Value((h4_65334 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t151531, NM(133), SITE(91681), t151532, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t151533 = P15_65328; ({ const Value t151534[] = {Value((-58.0)), Value(function(w10037, "", 0, {K2_65324, T6_65326, g_65327, i_65325}, 2))}; invoke(t151533, NM(224), SITE(91682), t151534, uint32_t(2)); }); });
return undefined;
}
// function 46751
Value w10121(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65796 = c.fn->held_()[0];  Value K2_65797 = c[0]; Value i_65798 = c[1]; Value T6_65799 = c[2]; 
if (truthy(({ const Value t152477[] = {K2_65797, i_65798, Value(200.0)}; call(G.wet2_1429, undefined, t152477, uint32_t(3)); }))) {
(void)({ const Value t152478 = G.sights3_1378; const Value t152479 = element(t152478, k_65796); ({ const Value t152480[] = {K2_65797, i_65798, T6_65799}; call(t152479, t152478, t152480, uint32_t(3)); }); });
}
return undefined;
}
// tram 47652
Value w10191(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66106 = c[0]; Value q2_66107 = c[1]; Value T6_66108 = c[2]; 
Value g_66109 = ({ const Value t153168[] = {K2_66106, Value(190.0), Value(8.5), Value((num(({ const Value t153169 = T6_66108; ({ const Value t153170[] = {Value(1.0)}; invoke(t153169, NM(61), SITE(92693), t153170, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153168, uint32_t(4)); }); Value X_66110 = ({ Value t153171 = get(q2_66107, NM(103), SITE(92694)); add(t153171, get(g_66109, NM(7), SITE(92695))); }); Value q1_66111 = ({ Value t153172 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t153172, Jmod(std::fabs(num(get(q2_66107, NM(495), SITE(92696)))), 3.0)); }); const Value t153173 = K2_66106; needObject(t153173); Value c2_66112 = get(t153173, NM(186), SITE(92697)); double n3_66113 = 3.0; Value hold4_66114 = get(g_66109, NM(370), SITE(92698));
{ double e_66119 = 0.0;
for (; (e_66119 < n3_66113); (e_66119 = (e_66119 + 1.0))) {
{
double Xm_66120 = (num(X_66110) - ((e_66119 - 1.0) * 9.6)); const Value t153177 = listOf(({ const Value t153175 = T6_66108; ({ const Value t153176[] = {Value(Xm_66120)}; invoke(t153175, NM(81), SITE(92699), t153176, uint32_t(1)); }); })); Value x_66121 = element(t153177, 0.0); Value y_66122 = element(t153177, 1.0);
if ((less(x_66121, Value((num(get(get(K2_66106, NM(476), SITE(92700)), NM(7), SITE(92701))) - 60.0)), 0) || less(x_66121, add(get(K2_66106, NM(595), SITE(92702)), Value(60.0)), 1))) {
continue;
}
Value P15_66123 = ({ Value t153179 = ({ Obj* t153178 = object(3); copyInto(t153178, T6_66108); t153178->put(NM(7), x_66121); t153178->put(NM(8), y_66122); Value{t153178}; }); f477(K2_66106, t153179, made(SHAPE(272), {hold4_66114})); }); bool front7_66124 = (e_66119 == 0.0);
(void)({ const Value t153180 = P15_66123; ({ const Value t153181[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front7_66124 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front7_66124 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front7_66124 ? 4.7 : 4.6)), Value(0.35)})}), q1_66111}; invoke(t153180, NM(562), SITE(92703), t153181, uint32_t(2)); }); });
(void)({ const Value t153182 = P15_66123; ({ const Value t153183[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t153182, NM(476), SITE(92704), t153183, uint32_t(6)); }); });
(void)({ const Value t153184 = P15_66123; ({ const Value t153185[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(513), {Value(1.0)})}; invoke(t153184, NM(569), SITE(92705), t153185, uint32_t(10)); }); });
if (front7_66124) {
{
(void)({ const Value t153186 = P15_66123; ({ const Value t153187[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t153186, NM(562), SITE(92706), t153187, uint32_t(2)); }); });
(void)({ const Value t153188 = P15_66123; ({ const Value t153189[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t153188, NM(133), SITE(92707), t153189, uint32_t(6)); }); });
}
}
if ((e_66119 == 1.0)) {
(void)({ const Value t153190 = P15_66123; ({ const Value t153191[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P15_66123, NM(190), SITE(92708)), Value(1.0)}; invoke(t153190, NM(210), SITE(92709), t153191, uint32_t(3)); }); });
}
}
} }
(void)({ c2_66112; undefined; });
const Value t153194 = listOf(({ const Value t153192 = T6_66108; ({ const Value t153193[] = {Value((num(get(q2_66107, NM(103), SITE(92710))) - 40.0))}; invoke(t153192, NM(81), SITE(92711), t153193, uint32_t(1)); }); })); Value a2_66115 = element(t153194, 0.0); Value y02_66116 = element(t153194, 1.0); const Value t153197 = listOf(({ const Value t153195 = T6_66108; ({ const Value t153196[] = {add(get(q2_66107, NM(103), SITE(92712)), Value(40.0))}; invoke(t153195, NM(81), SITE(92713), t153196, uint32_t(1)); }); })); Value b_66117 = element(t153197, 0.0); Value y12_66118 = element(t153197, 1.0);
(void)({ const Value t153198 = c2_66112; invoke(t153198, NM(119), SITE(92714), nullptr, uint32_t(0)); });
(void)({ const Value t153199 = c2_66112; ({ const Value t153200[] = {a2_66115, add(y02_66116, Value(0.5))}; invoke(t153199, NM(326), SITE(92715), t153200, uint32_t(2)); }); });
(void)({ const Value t153201 = c2_66112; ({ const Value t153202[] = {b_66117, add(y12_66118, Value(0.5))}; invoke(t153201, NM(276), SITE(92716), t153202, uint32_t(2)); }); });
(void)({ const Value t153205 = ({ const Value t153203 = T6_66108; ({ const Value t153204[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t153203, NM(204), SITE(92717), t153204, uint32_t(1)); }); }); set(c2_66112, NM(289), t153205, SITE(92718)); t153205; });
(void)({ const double t153206 = 1.0; set(c2_66112, NM(290), Value(t153206), SITE(92719)); t153206; });
(void)({ const Value t153207 = c2_66112; invoke(t153207, NM(291), SITE(92720), nullptr, uint32_t(0)); });
return undefined;
}
// lorry 49989
Value w10328(const Call& c) { Globals& G = *now_; (void)c;     Value r4_66627 = c[0]; 
return listed({G.CAB_1583, element(G.TRAILER_1590, r4_66627)});
}
// constructor 51027
Value w10380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_66793 = c[0]; 
(void)({ const Value t154746 = w_66793; set(self, NM(4), t154746, SITE(93745)); t154746; });
(void)({ const Value t154747 = construct(global(NM(679), SITE(93746)), nullptr, uint32_t(0)); set(self, NM(302), t154747, SITE(93747)); t154747; });
return self;
}
// strip 53049
Value w10565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_67761 = c[0]; Value t1_67762 = c[1]; Value o_67763 = c[2]; 
Value a2_67764 = get(self, NM(1556), SITE(96219)); Value i_67765 = ({ const Value t157140[] = {Value(Jround((num(t0_67761) / G.STEP2_1709))), Value(0.0), Value(G.SEE_1710)}; call(G.clamp4_264, undefined, t157140, uint32_t(3)); }); Value j_67766 = ({ const Value t157141[] = {Value(std::ceil((num(t1_67762) / G.STEP2_1709))), i_67765, Value(G.SEE_1710)}; call(G.clamp4_264, undefined, t157141, uint32_t(3)); });
double lo_67767 = 99.0; double hi_67768 = (-99.0);
{ Value k_67774 = i_67765;
for (; less(k_67774, j_67766, 2); (k_67774 = Value((num(k_67774) + 1.0)))) {
{
(void)(lo_67767 = ({ double t157143 = lo_67767; Jmin(t157143, num(element(a2_67764, k_67774))); }));
(void)(hi_67768 = ({ double t157144 = hi_67768; Jmax(t157144, num(element(a2_67764, k_67774))); }));
}
} }
if (truthy(({ const Value t157151 = ({ const Value t157145 = o_67763; !truthy(t157145) ? t157145 : Value(less(get(o_67763, NM(370), SITE(96220)), Value(0.0), 1)); }); !truthy(t157151) ? t157151 : Value((less(t0_67761, Value(1.2), 0) || (std::fabs(({ Value t157150 = ({ const Value t157146 = self; ({ const Value t157147[] = {get(self, NM(776), SITE(96221))}; invoke(t157146, NM(8), SITE(96222), t157147, uint32_t(1)); }); }); (num(t157150) - num(({ const Value t157148 = self; ({ const Value t157149[] = {get(self, NM(2993), SITE(96223))}; invoke(t157148, NM(8), SITE(96224), t157149, uint32_t(1)); }); }))); })) > 0.2))); }))) {
{
Value g_67775 = ({ const Value t157152 = self; ({ const Value t157153[] = {get(self, NM(776), SITE(96225))}; invoke(t157152, NM(8), SITE(96226), t157153, uint32_t(1)); }); });
(void)(lo_67767 = ({ double t157154 = lo_67767; Jmin(Jmin(t157154, num(g_67775)), Jmax(num(element(a2_67764, 0.0)), num(g_67775))); }));
(void)(hi_67768 = ({ double t157155 = hi_67768; Jmax(Jmax(t157155, num(g_67775)), Jmin(num(element(a2_67764, 0.0)), num(g_67775))); }));
}
}
Value h4_67769 = ({ const Value t157156[] = {get(self, NM(790), SITE(96227))}; call(G.halfOf_1700, undefined, t157156, uint32_t(1)); }); Value q2_67770 = get(get(self, NM(790), SITE(96228)), NM(732), SITE(96229)); Value z_67771 = ({ const Value t157157 = get(get(self, NM(790), SITE(96230)), NM(4), SITE(96231)); ({ const Value t157158[] = {(truthy(o_67763) ? get(o_67763, NM(103), SITE(96232)) : get(get(self, NM(790), SITE(96233)), NM(103), SITE(96234)))}; invoke(t157157, NM(497), SITE(96235), t157158, uint32_t(1)); }); }); double e_67772 = (truthy(({ const Value t157165 = ({ const Value t157163 = o_67763; !truthy(t157163) ? t157163 : Value(!equal(get(self, NM(152), SITE(96240)), null)); }); !truthy(t157165) ? t157165 : Value(({ double t157164 = lo_67767; (t157164 > (num(get(q2_67770, NM(126), SITE(96241))) - 0.5)); })); })) ? ({ Value t157162 = ({ double t157161 = ({ double t157160 = G.LANE_288; (t157160 * ({ Value t157159 = get(z_67771, NM(126), SITE(96236)); (num(t157159) - num(get(q2_67770, NM(126), SITE(96237)))); })); }); add(Value(t157161), get(z_67771, NM(1422), SITE(96238))); }); (num(t157162) - num(get(q2_67770, NM(1422), SITE(96239)))); }) : 0.0);
double off3_67773 = (({ Value t157166 = get(get(self, NM(790), SITE(96242)), NM(473), SITE(96243)); less(t157166, Value(Jmax((num(t1_67762) * num(get(get(self, NM(790), SITE(96244)), NM(296), SITE(96245)))), 100.0)), 0); }) ? 4.2 : 0.0);
return made(SHAPE(1653), {Value((((({ double t157168 = G.OURS_289; (t157168 + ({ double t157167 = G.LANE_288; (t157167 * lo_67767); })); }) - num(h4_67769)) + e_67772) - off3_67773)), add(add(Value(({ double t157170 = G.OURS_289; (t157170 + ({ double t157169 = G.LANE_288; (t157169 * hi_67768); })); })), h4_67769), Value(e_67772)), t1_67762});
}
// function 56300
Value w10816(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_69025 = num(c.fn->held_()[0]); const Value on14_69051 = c.fn->held_()[1]; const Value w_69023 = c.fn->held_()[2]; const Value far8_69035 = c.fn->held_()[3]; const Value near15_69034 = c.fn->held_()[4]; const Value j_69021 = c.fn->held_()[5]; const Value line10_69032 = c.fn->held_()[6]; const double wide4_69146 = num(c.fn->held_()[7]); const Value free4_69033 = c.fn->held_()[8]; const Value N8_69026 = c.fn->held_()[9]; const Value out10_69022 = c.fn->held_()[10];  Value h4_69197 = c[0]; 
double X_69198 = (S03_69025 + ({ Value t161538 = ({ const Value t161537[] = {Value(0.0)}; call(h4_69197, undefined, t161537, uint32_t(1)); }); (num(t161538) * G.CELL6_1813); }));
if (!truthy(({ double t161539 = (X_69198 - 3.0); f10805(Value(t161539), Value((X_69198 + 3.0)), free4_69033, N8_69026); }))) {
return undefined;
}
Value Q6_69199 = ({ const Value t161540 = w_69023; ({ const Value t161541[] = {Value(X_69198)}; invoke(t161540, NM(497), SITE(100879), t161541, uint32_t(1)); }); }); double e_69200 = (less(get(Q6_69199, NM(763), SITE(100881)), Value(0.5), 1) ? ({ double t161542 = G.LANE_288; (t161542 * (num(get(Q6_69199, NM(126), SITE(100880))) - 0.5)); }) : f10792(Value(X_69198), w_69023)); Value p_69201 = Value(array());
double o_69202 = (less(({ const Value t161543[] = {Value(1.0)}; call(h4_69197, undefined, t161543, uint32_t(1)); }), Value(0.7), 0) ? (f10791(Value(X_69198), w_69023) + 0.05) : (G.LANE_288 * 0.5));
double end2_69203 = (less(({ const Value t161547[] = {Value(2.0)}; call(h4_69197, undefined, t161547, uint32_t(1)); }), Value(0.5), 0) ? (e_69200 - 0.05) : ({ double t161546 = o_69202; (t161546 + ({ double t161545 = (e_69200 - o_69202); (t161545 * (0.35 + (0.5 * num(({ const Value t161544[] = {Value(3.0)}; call(h4_69197, undefined, t161544, uint32_t(1)); }))))); })); }));
{ double k_69204 = 0.0;
for (; ((k_69204 < 14.0) && (o_69202 < end2_69203)); (k_69204 = (k_69204 + 1.0))) {
{
(void)({ const Value t161549 = p_69201; ({ const Value t161550[] = {listed({Value(X_69198), ({ const Value t161551[] = {Value(o_69202), Value((f10792(Value(X_69198), w_69023) - 0.05))}; call(G.min2_1822, undefined, t161551, uint32_t(2)); })})}; invoke(t161549, NM(2), SITE(100882), t161550, uint32_t(1)); }); });
(void)(X_69198 = ({ double t161557 = X_69198; (t161557 + ((num(({ const Value t161552 = self; ({ const Value t161553[] = {Value(200.0), Value(({ double t161554 = (num(j_69021) * 16.0); (t161554 + k_69204); })), ({ const Value t161555[] = {Value((num(({ const Value t161556[] = {Value(4.0)}; call(h4_69197, undefined, t161556, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161555, uint32_t(1)); })}; invoke(t161552, NM(140), SITE(100883), t161553, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_69202 = ({ double t161563 = o_69202; (t161563 + (0.45 + (0.6 * num(({ const Value t161558 = self; ({ const Value t161559[] = {Value(201.0), Value(({ double t161560 = (num(j_69021) * 16.0); (t161560 + k_69204); })), ({ const Value t161561[] = {Value((num(({ const Value t161562[] = {Value(4.0)}; call(h4_69197, undefined, t161562, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161561, uint32_t(1)); })}; invoke(t161558, NM(140), SITE(100884), t161559, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t161564 = p_69201; ({ const Value t161565[] = {listed({Value(X_69198), ({ const Value t161566[] = {Value(o_69202), Value(end2_69203), Value((f10792(Value(X_69198), w_69023) - 0.05))}; call(G.min2_1822, undefined, t161566, uint32_t(3)); })})}; invoke(t161564, NM(2), SITE(100885), t161565, uint32_t(1)); }); });
(void)({ double t161568 = (wide4_69146 * (0.8 + (0.5 * num(({ const Value t161567[] = {Value(5.0)}; call(h4_69197, undefined, t161567, uint32_t(1)); }))))); f10789(p_69201, Value(t161568), Value(0.46), made(SHAPE(1681), {Value(1.0)}), out10_69022); });
return undefined;
}
// function 56406
Value w10828(const Call& c) { (void)c;   const Value b_69304 = c.fn->held_()[0]; const Value u_69305 = c.fn->held_()[1]; const Value c2_69296 = c.fn->held_()[2]; Box* i_69302 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double n3_69298 = num(c.fn->held_()[4]);  Value v_69308 = c[0]; Value k_69309 = c[1]; 
return ({ Value t161708 = add(v_69308, Value(((num(element(b_69304, k_69309)) - num(v_69308)) * num(u_69305)))); add(t161708, Value((0.02 * ({ double t161707 = ({ Value t161706 = add(v_69308, element(b_69304, k_69309)); (num(t161706) - num(element(element(c2_69296, Jmod((num(add(i_69302->v, Value(n3_69298))) - 1.0), n3_69298)), k_69309))); }); (t161707 - num(element(element(c2_69296, Jmod(num(add(i_69302->v, Value(2.0))), n3_69298)), k_69309))); })))); });
}
// earth 56423
Value w10831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69328 = c[0]; Value S03_69329 = c[1]; Value k_69330 = c[2]; Value throwN_69331 = c[3]; Value area6_69332 = c[4]; Value line10_69333 = c[5]; Value near15_69334 = c[6]; Value far8_69335 = c[7]; 
Value dirt2_69336 = Value(function(w10832, "dirt2", 1, {self}, 2));
(void)({ const Value t161737[] = {Value(1.1), Value(0.0), Value(function(w10833, "", 1, {S03_69329, dirt2_69336, area6_69332, j_69328, self}, 2))}; call(throwN_69331, undefined, t161737, uint32_t(3)); });
(void)({ const Value t161738[] = {Value(0.32), Value(1.0), Value(function(w10834, "", 1, {S03_69329, dirt2_69336, j_69328, line10_69333, self}, 2))}; call(throwN_69331, undefined, t161738, uint32_t(3)); });
(void)({ const Value t161739[] = {Value(1.6), Value(2.0), Value(function(w10835, "", 2, {S03_69329, near15_69334, far8_69335, dirt2_69336, area6_69332, j_69328, self}, 2))}; call(throwN_69331, undefined, t161739, uint32_t(3)); });
(void)({ const Value t161740[] = {Value(0.7), Value(3.0), Value(function(w10836, "", 1, {S03_69329, j_69328, dirt2_69336, area6_69332, self}, 2))}; call(throwN_69331, undefined, t161740, uint32_t(3)); });
return undefined;
}
// laugh 56671
Value w10922(const Call& c) { Globals& G = *now_; (void)c;     Value t_69542 = c[0]; 
return made(SHAPE(1694), {Value((0.1 + (0.1 * num(({ const Value t162135[] = {({ const Value t162136[] = {Value((num(t_69542) * 6.0))}; call(G.sin3_1842, undefined, t162136, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162135, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t162137[] = {Value((num(t_69542) * 12.0))}; call(G.sin3_1842, undefined, t162137, uint32_t(1)); })))))});
}
// creep 56758
Value w10981(const Call& c) { Globals& G = *now_; (void)c;     Value t_69605 = c[0]; 
return made(SHAPE(1736), {Value(0.2), Value(((-num(G.PI3_1847)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t162233[] = {Value((num(t_69605) * 5.0))}; call(G.sin3_1842, undefined, t162233, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// cap5 60920
Value w11079(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side8_70009 = c.fn->held_()[0];  Value X_70013 = c[0]; Value d_70014 = c[1]; 
return Value((!truthy(({ const Value t162919 = self; ({ const Value t162920[] = {Value(std::floor(({ Value t162921 = add(X_70013, d_70014); (num(t162921) / G.STEP4_1972); }))), side8_70009}; invoke(t162919, NM(220), SITE(101411), t162920, uint32_t(2)); }); })) && !equal(({ const Value t162922 = self; ({ const Value t162923[] = {add(X_70013, d_70014), side8_70009}; invoke(t162922, NM(656), SITE(101412), t162923, uint32_t(2)); }); }), TX(495))));
}
// track 60978
Value w11089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70061 = c[0]; Value z_70062 = c[1]; Value side8_70063 = c[2]; 
Value w_70064 = get(self, NM(4), SITE(101506)); Value q2_70065 = ({ const Value t163037 = w_70064; ({ const Value t163038[] = {X_70061}; invoke(t163037, NM(497), SITE(101507), t163038, uint32_t(1)); }); });
if (truthy(({ const Value t163044 = ({ const Value t163041 = ({ const Value t163039 = self; ({ const Value t163040[] = {X_70061, side8_70063, Value(16.0)}; invoke(t163039, NM(656), SITE(101508), t163040, uint32_t(3)); }); }); truthy(t163041) ? t163041 : Value(less(get(q2_70065, NM(763), SITE(101509)), Value(0.02), 1)); }); truthy(t163044) ? t163044 : ({ const Value t163042 = self; ({ const Value t163043[] = {X_70061, side8_70063}; invoke(t163042, NM(754), SITE(101510), t163043, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t163045(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t163045.next();) { Value d_70068 = t163045.now();
if (truthy(({ const Value t163046 = self; ({ const Value t163047[] = {Value(std::floor(({ Value t163048 = add(X_70061, d_70068); (num(t163048) / G.STEP4_1972); }))), side8_70063}; invoke(t163046, NM(220), SITE(101511), t163047, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t163054 = less(side8_70063, Value(0.0), 0); !t163054 ? Value(t163054) : ({ Value t163050; t163050 = lengthOf(({ const Value t163051 = get(self, NM(104), SITE(101512)); const Value t163052 = get(t163051, NM(1472), SITE(101513)); if (t163052.none()) goto L163049; ({ const Value t163053[] = {Value((num(X_70061) - 20.0)), add(X_70061, Value(20.0))}; call(t163052, t163051, t163053, uint32_t(2)); }); }), SITE(101514)); L163049: t163050; }); }))) {
return Value(false);
}
Value was_70066 = ({ const Value t163055 = w_70064; ({ const Value t163056[] = {X_70061}; invoke(t163055, NM(42), SITE(101515), t163056, uint32_t(1)); }); }); double at19_70067 = 45.0;
if ((std::fabs(({ Value t163059 = ({ const Value t163057 = self; ({ const Value t163058[] = {X_70061, Value(53.0), side8_70063}; invoke(t163057, NM(640), SITE(101516), t163058, uint32_t(3)); }); }); (num(t163059) - num(was_70066)); })) > 1.6)) {
return Value(false);
}
{ double e_70069 = 53.0;
for (; less(Value(e_70069), z_70062, 2); (void)(e_70069 = (e_70069 + 5.0))) {
{
Value h4_70070 = ({ const Value t163061 = self; ({ const Value t163062[] = {X_70061, Value(e_70069), side8_70063}; invoke(t163061, NM(640), SITE(101517), t163062, uint32_t(3)); }); });
if (({ double t163064 = std::fabs((num(h4_70070) - num(was_70066))); (t163064 > ((0.24 * ({ double t163063 = e_70069; (t163063 - at19_70067); })) + 0.3)); })) {
return Value(false);
}
(void)(was_70066 = h4_70070);
(void)(at19_70067 = e_70069);
}
} }
return Value(true);
}
// function 61544
Value w11176(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(3119), SITE(102108))));
}
// function 63077
Value w11281(const Call& c) { (void)c;   const Value t_70872 = c.fn->held_()[0];  Value e_70873 = c[0]; 
return Value(({ Value t165701 = get(e_70873, NM(476), SITE(103480)); f1163(t165701, get(t_70872, NM(476), SITE(103481)), Value(0.05), Value(0.05)); }));
}
// function 63108
Value w11282(const Call& c) { (void)c;   const double gone2_70875 = num(c.fn->held_()[0]);  Value e_70876 = c[0]; 
return Value(less(get(e_70876, NM(81), SITE(103482)), Value((gone2_70875 - 0.4)), 1));
}
// function 63574
static Sleeper g11304(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who3_70954 = c.fn->held_()[0]; const Value o_70956 = c.fn->held_()[1]; const Value list5_70955 = c.fn->held_()[2]; Value S44_70957 = c[0]; 
Value a2_70958 = ({ const Value t165851 = S44_70957; ({ const Value t165852[] = {(equal(Value(kindOf(who3_70954)), TX(543)) ? ({ const Value t165853[] = {S44_70957}; call(who3_70954, undefined, t165853, uint32_t(1)); }) : (truthy(({ const Value t165856 = global(NM(122), SITE(103621)); ({ const Value t165857[] = {who3_70954}; invoke(t165856, NM(785), SITE(103622), t165857, uint32_t(1)); }); })) ? ({ const Value t165854 = S44_70957; ({ const Value t165855[] = {who3_70954}; invoke(t165854, NM(1128), SITE(103620), t165855, uint32_t(1)); }); }) : who3_70954)), get(o_70956, NM(123), SITE(103623))}; invoke(t165851, NM(1129), SITE(103624), t165852, uint32_t(2)); }); });
if (truthy(get(o_70956, NM(84), SITE(103625)))) {
(void)({ const Value t165860 = (equal(Value(kindOf(get(o_70956, NM(84), SITE(103628)))), TX(543)) ? ({ const Value t165858 = o_70956; ({ const Value t165859[] = {S44_70957}; invoke(t165858, NM(84), SITE(103626), t165859, uint32_t(1)); }); }) : get(o_70956, NM(84), SITE(103627))); set(a2_70958, NM(84), t165860, SITE(103629)); t165860; });
}
Value t_70959 = ({ const Value t165868 = get(o_70956, NM(411), SITE(103630)); !truthy(t165868) ? t165868 : ({ const Value t165861 = S44_70957; ({ const Value t165862[] = {element(get(o_70956, NM(411), SITE(103631)), 0.0), ({ Value t165864 = get(S44_70957, NM(7), SITE(103632)); add(t165864, ({ const Value t165863 = element(get(o_70956, NM(411), SITE(103633)), 1.0); !t165863.none() ? t165863 : Value(0.8); })); }), ({ Value t165866 = get(S44_70957, NM(493), SITE(103634)); add(t165866, ({ const Value t165865 = element(get(o_70956, NM(411), SITE(103635)), 2.0); !t165865.none() ? t165865 : Value((-0.05)); })); }), ({ const Value t165867 = element(get(o_70956, NM(411), SITE(103636)), 3.0); truthy(t165867) ? t165867 : Value(object()); })}; invoke(t165861, NM(411), SITE(103637), t165862, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t165869 = a2_70958; ({ const Value t165870[] = {get(S44_70957, NM(7), SITE(103638)), get(S44_70957, NM(493), SITE(103639)), get(o_70956, NM(1127), SITE(103640))}; invoke(t165869, NM(1127), SITE(103641), t165870, uint32_t(3)); }); })});
for (Walk t165871(list5_70955); t165871.next();) { const Value t165872 = listOf(t165871.now()); Value pose4_70960 = element(t165872, 0.0); Value p_70961 = element(t165872, 1.0); Value q2_70962 = element(t165872, 2.0); Value t165873 = element(t165872, 3.0); if (t165873.undef()) t165873 = Value(object()); Value m3_70963 = t165873;
{
if (truthy(({ const Value t165876 = get(m3_70963, NM(1125), SITE(103642)); !truthy(t165876) ? t165876 : Value(!truthy(({ const Value t165874 = S44_70957; ({ const Value t165875[] = {get(m3_70963, NM(1125), SITE(103643))}; invoke(t165874, NM(124), SITE(103644), t165875, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t165877 = m3_70963; needObject(t165877); Value snd_70964 = get(t165877, NM(1113), SITE(103645)); Value t165878 = get(t165877, NM(1114), SITE(103646)); if (t165878.undef()) t165878 = Value((-20.0)); Value dB_70965 = t165878; Value chance_70966 = get(t165877, NM(1125), SITE(103647)); Value rest5_70967 = restOf(t165877, {NM(1113), NM(1114), NM(1125)});
if (truthy(snd_70964)) {
(void)({ const Value t165879 = S44_70957; ({ const Value t165880[] = {snd_70964, dB_70965, a2_70958, Value(0.3)}; invoke(t165879, NM(1113), SITE(103648), t165880, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t165881 = a2_70958; ({ const Value t165882[] = {pose4_70960, ({ const Value t165883 = S44_70957; ({ const Value t165884[] = {p_70961, q2_70962}; invoke(t165883, NM(126), SITE(103649), t165884, uint32_t(2)); }); }), ({ Obj* t165885 = object(2); copyInto(t165885, ((isIn(TX(11912), rest5_70967) || !truthy(get(o_70956, NM(84), SITE(103651)))) ? Value(object()) : made(SHAPE(181), {get(a2_70958, NM(84), SITE(103650))}))); copyInto(t165885, rest5_70967); Value{t165885}; })}; invoke(t165881, NM(1131), SITE(103652), t165882, uint32_t(3)); }); })});
}
}
if (truthy(t_70959)) {
(void)({ const bool t165886 = true; set(t_70959, NM(1135), Value(t165886), SITE(103653)); t165886; });
}
if (truthy(get(o_70956, NM(1122), SITE(103654)))) {
(void)({ const Value t165887 = ({ 0.0; undefined; }); set(a2_70958, NM(84), t165887, SITE(103655)); t165887; });
}
(void)(co_await Each{({ const Value t165888 = a2_70958; ({ const Value t165889[] = {({ const Value t165890 = get(o_70956, NM(428), SITE(103656)); truthy(t165890) ? t165890 : Value(0.0); }), get(o_70956, NM(1127), SITE(103657))}; invoke(t165888, NM(143), SITE(103658), t165889, uint32_t(2)); }); })});
co_return undefined;
}
Value w11304(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11304(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 63615
Value w11311(const Call& c) { (void)c;   const Value S44_70970 = c.fn->held_()[0]; const Value s2_70972 = c.fn->held_()[1]; const Value scared_70978 = c.fn->held_()[2]; const Value v_70976 = c.fn->held_()[3];  Value c2_70987 = c[0]; Value i_70988 = c[1]; 
return ({ const Value t165982 = Value(function(w11312, "", 0, {S44_70970, i_70988, c2_70987, s2_70972, scared_70978, v_70976}, 0)); call(t165982, undefined, nullptr, uint32_t(0)); });
}
// function 68586
static Sleeper g11445(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71361 = c[0]; 
Value v_71362 = (co_await Each{({ const Value t168351 = S44_71361; ({ const Value t168352[] = {made(SHAPE(278), {TX(1387), (equal(get(get(S44_71361, NM(219), SITE(105420)), NM(104), SITE(105421)), TX(493)) ? TX(1735) : (equal(get(get(S44_71361, NM(219), SITE(105418)), NM(104), SITE(105419)), TX(509)) ? TX(2190) : TX(768))), Value((num(get(get(S44_71361, NM(1136), SITE(105422)), NM(1073), SITE(105423))) - 4.0))})}; invoke(t168351, NM(1137), SITE(105424), t168352, uint32_t(1)); }); })});
if (!truthy(v_71362)) {
co_return undefined;
}
Value a2_71363 = ({ const Value t168353 = v_71362; ({ const Value t168354[] = {TX(1126)}; invoke(t168353, NM(143), SITE(105425), t168354, uint32_t(1)); }); });
(void)({ const Value t168355 = S44_71361; ({ const Value t168356[] = {TX(1505), Value((-16.0)), a2_71363}; invoke(t168355, NM(1113), SITE(105426), t168356, uint32_t(3)); }); });
{ double i_71364 = 0.0;
for (; ({ double t168360 = i_71364; less(Value(t168360), ({ const Value t168358 = S44_71361; ({ const Value t168359[] = {Value(2.0), Value(3.0)}; invoke(t168358, NM(1128), SITE(105427), t168359, uint32_t(2)); }); }), 0); }); (i_71364 = (i_71364 + 1.0))) {
{
(void)(co_await Each{({ const Value t168361 = a2_71363; ({ const Value t168362[] = {Value((num(get(v_71362, NM(158), SITE(105428))) - 0.4)), get(v_71362, NM(271), SITE(105429))}; invoke(t168361, NM(1127), SITE(105430), t168362, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168363 = a2_71363; ({ const Value t168364[] = {TX(117), Value(1.6), made(SHAPE(272), {Value(1.0)})}; invoke(t168363, NM(1131), SITE(105431), t168364, uint32_t(3)); }); })});
(void)({ const Value t168367 = ({ const Value t168365 = S44_71361; ({ const Value t168366[] = {TX(178), TX(1384), TX(11936)}; invoke(t168365, NM(1128), SITE(105432), t168366, uint32_t(3)); }); }); set(a2_71363, NM(84), t168367, SITE(105433)); t168367; });
(void)({ const Value t168369 = ({ const Value t168368 = (equal(get(a2_71363, NM(84), SITE(105434)), TX(11936)) ? TX(2329) : TX(1385)); set(a2_71363, NM(361), t168368, SITE(105435)); t168368; }); set(a2_71363, NM(723), t168369, SITE(105436)); t168369; });
(void)(co_await Each{({ const Value t168370 = a2_71363; ({ const Value t168371[] = {get(get(S44_71361, NM(1136), SITE(105437)), NM(1073), SITE(105438)), get(G.Z_2151, NM(621), SITE(105439)), made(SHAPE(275), {Value(true), Value(1.0)})}; invoke(t168370, NM(1127), SITE(105440), t168371, uint32_t(3)); }); })});
(void)({ const Value t168372 = ({ 0.0; undefined; }); set(a2_71363, NM(84), t168372, SITE(105441)); t168372; });
(void)({ const double t168373 = 0.0; set(a2_71363, NM(723), Value(t168373), SITE(105442)); t168373; });
(void)(co_await Each{({ const Value t168374 = a2_71363; ({ const Value t168375[] = {({ const Value t168376 = S44_71361; ({ const Value t168377[] = {Value(5.0), Value(9.0)}; invoke(t168376, NM(126), SITE(105443), t168377, uint32_t(2)); }); })}; invoke(t168374, NM(636), SITE(105444), t168375, uint32_t(1)); }); })});
if (truthy(({ const Value t168378 = S44_71361; ({ const Value t168379[] = {Value(0.3)}; invoke(t168378, NM(124), SITE(105445), t168379, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168380 = a2_71363; ({ const Value t168381[] = {TX(1129), Value(2.4)}; invoke(t168380, NM(1131), SITE(105446), t168381, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t168382 = a2_71363; ({ const Value t168383[] = {TX(1376), Value(3.0), made(SHAPE(181), {TX(1139)})}; invoke(t168382, NM(1131), SITE(105447), t168383, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168384 = v_71362; ({ const Value t168385[] = {a2_71363}; invoke(t168384, NM(1138), SITE(105448), t168385, uint32_t(1)); }); })});
(void)({ const Value t168386 = v_71362; invoke(t168386, NM(1139), SITE(105449), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t168387 = S44_71361; ({ const Value t168388[] = {Value(1.5)}; invoke(t168387, NM(1069), SITE(105450), t168388, uint32_t(1)); }); })});
(void)({ const Value t168389 = v_71362; invoke(t168389, NM(1140), SITE(105451), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w11445(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11445(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hat 70732
Value w11673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72247 = c[0]; Value a2_72248 = c[1]; Value x_72249 = c[2]; Value y_72250 = c[3]; Value m3_72251 = c[4]; Value t_72252 = c[5]; Value line10_72253 = c[6]; 
Value P15_72254 = ({ const Value t170733[] = {K2_72247, a2_72248, x_72249, y_72250, m3_72251, line10_72253}; call(G.pen2_2212, undefined, t170733, uint32_t(6)); });
(void)({ const Value t170734 = P15_72254; ({ const Value t170735[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t170736[] = {({ const Value t170737 = get(a2_72248, NM(512), SITE(107392)); truthy(t170737) ? t170737 : TX(821); })}; call(t_72252, undefined, t170736, uint32_t(1)); })}; invoke(t170734, NM(581), SITE(107393), t170735, uint32_t(2)); }); });
return undefined;
}
// fight 70896
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72431 = c[0]; Value a2_72432 = c[1]; Value x_72433 = c[2]; Value y_72434 = c[3]; Value m3_72435 = c[4]; Value t_72436 = c[5]; 
Value P15_72437 = ({ const Value t171033[] = {K2_72431, a2_72432, x_72433, y_72434, m3_72435}; call(G.pen2_2212, undefined, t171033, uint32_t(5)); });
(void)({ const Value t171034 = get(K2_72431, NM(186), SITE(107548)); invoke(t171034, NM(35), SITE(107549), nullptr, uint32_t(0)); });
{ double i_72438 = 0.0;
for (; (i_72438 < 6.0); (i_72438 = (i_72438 + 1.0))) {
{
(void)({ const double t171036 = 0.3; set(get(K2_72431, NM(186), SITE(107550)), NM(30), Value(t171036), SITE(107551)); t171036; });
(void)({ const Value t171037 = P15_72437; ({ const Value t171038[] = {Value((0.5 * std::sin(({ double t171039 = (num(get(K2_72431, NM(502), SITE(107552))) * 6.0); (t171039 + (i_72438 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t171040 = (num(get(K2_72431, NM(502), SITE(107553))) * 7.0); (t171040 + i_72438); }))))), Value(0.16), ({ const Value t171041[] = {TX(12006)}; call(t_72436, undefined, t171041, uint32_t(1)); }), Value(false)}; invoke(t171037, NM(349), SITE(107554), t171038, uint32_t(5)); }); });
}
} }
(void)({ const Value t171042 = get(K2_72431, NM(186), SITE(107555)); invoke(t171042, NM(40), SITE(107556), nullptr, uint32_t(0)); });
return undefined;
}
// biplane 71270
Value w11724(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72614 = c[0]; Value x_72615 = c[1]; Value y_72616 = c[2]; Value m3_72617 = c[3]; Value d_72618 = c[4]; Value o_72619 = c[5]; 
double k_72620 = Jmax(num(m3_72617), 0.8);
(void)({ const Value t171551 = c2_72614; invoke(t171551, NM(35), SITE(107959), nullptr, uint32_t(0)); });
(void)({ const Value t171552 = c2_72614; ({ const Value t171553[] = {x_72615, y_72616}; invoke(t171552, NM(187), SITE(107960), t171553, uint32_t(2)); }); });
(void)({ const Value t171554 = c2_72614; ({ const Value t171555[] = {Value((num(d_72618) * k_72620)), Value(k_72620)}; invoke(t171554, NM(188), SITE(107961), t171555, uint32_t(2)); }); });
(void)({ const Value t171556 = get(o_72619, NM(190), SITE(107962)); set(c2_72614, NM(289), t171556, SITE(107963)); t171556; });
(void)({ const double t171557 = (0.7 / k_72620); set(c2_72614, NM(290), Value(t171557), SITE(107964)); t171557; });
(void)({ const Value t171558 = get(o_72619, NM(190), SITE(107965)); set(c2_72614, NM(27), t171558, SITE(107966)); t171558; });
(void)({ const Value t171559 = c2_72614; invoke(t171559, NM(119), SITE(107967), nullptr, uint32_t(0)); });
(void)({ const Value t171560 = c2_72614; ({ const Value t171561[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU21_2218)}; invoke(t171560, NM(275), SITE(107968), t171561, uint32_t(5)); }); });
(void)({ const Value t171562 = c2_72614; invoke(t171562, NM(204), SITE(107969), nullptr, uint32_t(0)); });
(void)({ const Value t171563 = c2_72614; invoke(t171563, NM(119), SITE(107970), nullptr, uint32_t(0)); });
(void)({ const Value t171564 = c2_72614; ({ const Value t171565[] = {Value(1.9), Value(0.5)}; invoke(t171564, NM(326), SITE(107971), t171565, uint32_t(2)); }); });
(void)({ const Value t171566 = c2_72614; ({ const Value t171567[] = {Value(1.5), Value(1.5)}; invoke(t171566, NM(276), SITE(107972), t171567, uint32_t(2)); }); });
(void)({ const Value t171568 = c2_72614; ({ const Value t171569[] = {Value(1.0), Value(0.5)}; invoke(t171568, NM(276), SITE(107973), t171569, uint32_t(2)); }); });
(void)({ const Value t171570 = c2_72614; invoke(t171570, NM(291), SITE(107974), nullptr, uint32_t(0)); });
(void)({ const Value t171573 = ({ const Value t171571 = o_72619; ({ const Value t171572[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t171571, NM(178), SITE(107975), t171572, uint32_t(1)); }); }); set(c2_72614, NM(27), t171573, SITE(107976)); t171573; });
(void)({ const Value t171574 = c2_72614; invoke(t171574, NM(119), SITE(107977), nullptr, uint32_t(0)); });
(void)({ const Value t171575 = c2_72614; ({ const Value t171576[] = {Value(2.9), Value((-0.5))}; invoke(t171575, NM(326), SITE(107978), t171576, uint32_t(2)); }); });
(void)({ const Value t171577 = c2_72614; ({ const Value t171578[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t171577, NM(327), SITE(107979), t171578, uint32_t(4)); }); });
(void)({ const Value t171579 = c2_72614; ({ const Value t171580[] = {Value(0.5), Value(0.6)}; invoke(t171579, NM(276), SITE(107980), t171580, uint32_t(2)); }); });
(void)({ const Value t171581 = c2_72614; ({ const Value t171582[] = {Value((-3.5)), Value(0.1)}; invoke(t171581, NM(276), SITE(107981), t171582, uint32_t(2)); }); });
(void)({ const Value t171583 = c2_72614; ({ const Value t171584[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t171583, NM(327), SITE(107982), t171584, uint32_t(4)); }); });
(void)({ const Value t171585 = c2_72614; ({ const Value t171586[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t171585, NM(327), SITE(107983), t171586, uint32_t(4)); }); });
(void)({ const Value t171587 = c2_72614; ({ const Value t171588[] = {Value((-0.7)), Value((-0.5))}; invoke(t171587, NM(276), SITE(107984), t171588, uint32_t(2)); }); });
(void)({ const Value t171589 = c2_72614; ({ const Value t171590[] = {Value((-0.4)), Value((-0.35))}; invoke(t171589, NM(276), SITE(107985), t171590, uint32_t(2)); }); });
(void)({ const Value t171591 = c2_72614; ({ const Value t171592[] = {Value(0.1), Value((-0.5))}; invoke(t171591, NM(276), SITE(107986), t171592, uint32_t(2)); }); });
(void)({ const Value t171593 = c2_72614; invoke(t171593, NM(277), SITE(107987), nullptr, uint32_t(0)); });
(void)({ const Value t171594 = c2_72614; invoke(t171594, NM(204), SITE(107988), nullptr, uint32_t(0)); });
(void)({ const Value t171595 = c2_72614; invoke(t171595, NM(291), SITE(107989), nullptr, uint32_t(0)); });
(void)({ const Value t171596 = c2_72614; invoke(t171596, NM(119), SITE(107990), nullptr, uint32_t(0)); });
(void)({ const Value t171597 = c2_72614; ({ const Value t171598[] = {Value(0.9), Value((-1.6))}; invoke(t171597, NM(326), SITE(107991), t171598, uint32_t(2)); }); });
(void)({ const Value t171599 = c2_72614; ({ const Value t171600[] = {Value(0.8), Value(0.5)}; invoke(t171599, NM(276), SITE(107992), t171600, uint32_t(2)); }); });
(void)({ const Value t171601 = c2_72614; ({ const Value t171602[] = {Value(2.0), Value((-1.6))}; invoke(t171601, NM(326), SITE(107993), t171602, uint32_t(2)); }); });
(void)({ const Value t171603 = c2_72614; ({ const Value t171604[] = {Value(1.7), Value(0.5)}; invoke(t171603, NM(276), SITE(107994), t171604, uint32_t(2)); }); });
(void)({ const Value t171605 = c2_72614; ({ const Value t171606[] = {Value(2.0), Value((-1.6))}; invoke(t171605, NM(326), SITE(107995), t171606, uint32_t(2)); }); });
(void)({ const Value t171607 = c2_72614; ({ const Value t171608[] = {Value(0.8), Value(0.5)}; invoke(t171607, NM(276), SITE(107996), t171608, uint32_t(2)); }); });
(void)({ const Value t171609 = c2_72614; invoke(t171609, NM(291), SITE(107997), nullptr, uint32_t(0)); });
(void)({ const Value t171610 = c2_72614; ({ const Value t171611[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t171610, NM(46), SITE(107998), t171611, uint32_t(4)); }); });
(void)({ const Value t171612 = c2_72614; ({ const Value t171613[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t171612, NM(46), SITE(107999), t171613, uint32_t(4)); }); });
(void)({ const Value t171614 = get(o_72619, NM(190), SITE(108000)); set(c2_72614, NM(27), t171614, SITE(108001)); t171614; });
(void)({ const Value t171615 = c2_72614; invoke(t171615, NM(119), SITE(108002), nullptr, uint32_t(0)); });
(void)({ const Value t171616 = c2_72614; ({ const Value t171617[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU21_2218)}; invoke(t171616, NM(275), SITE(108003), t171617, uint32_t(5)); }); });
(void)({ const Value t171618 = c2_72614; invoke(t171618, NM(204), SITE(108004), nullptr, uint32_t(0)); });
(void)({ const double t171619 = 0.5; set(c2_72614, NM(30), Value(t171619), SITE(108005)); t171619; });
(void)({ const Value t171620 = c2_72614; invoke(t171620, NM(119), SITE(108006), nullptr, uint32_t(0)); });
(void)({ const Value t171621 = c2_72614; ({ const Value t171622[] = {Value(3.15), Value((-1.1))}; invoke(t171621, NM(326), SITE(108007), t171622, uint32_t(2)); }); });
(void)({ const Value t171623 = c2_72614; ({ const Value t171624[] = {Value(3.15), Value(1.1)}; invoke(t171623, NM(276), SITE(108008), t171624, uint32_t(2)); }); });
(void)({ const Value t171625 = c2_72614; invoke(t171625, NM(291), SITE(108009), nullptr, uint32_t(0)); });
(void)({ const double t171626 = 1.0; set(c2_72614, NM(30), Value(t171626), SITE(108010)); t171626; });
(void)({ const Value t171627 = c2_72614; invoke(t171627, NM(40), SITE(108011), nullptr, uint32_t(0)); });
return undefined;
}
// plane 72558
Value w11774(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_7570;
}
// jack 72603
Value w11814(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_2419;
}
// dice3 72708
Value w11849(const Call& c) { (void)c;     Value seed2_72893 = c[0]; Value k_72894 = c[1]; 
Box* n3_72895 = box(Value(0.0));
return Value(function(w11850, "", 0, {seed2_72893, k_72894, Value(reinterpret_cast<uint64_t>(n3_72895), 0)}, 2));
}
// function 73276
Value w11898(const Call& c) { Globals& G = *now_; (void)c;   const double ca_73410 = num(c.fn->held_()[0]); const double sa_73411 = num(c.fn->held_()[1]); const Value s0_73412 = c.fn->held_()[2]; const Value s1_73413 = c.fn->held_()[3]; const Value ph_73406 = c.fn->held_()[4]; const Value torn_73414 = c.fn->held_()[5]; const Value p_73408 = c.fn->held_()[6]; const Value gap3_73415 = c.fn->held_()[7];  Value U2_73416 = c[0]; Value Z7_73417 = c[1]; Value lod_73418 = c[2]; 
double x_73419 = ({ double t172927 = (num(U2_73416) * ca_73410); (t172927 + (num(Z7_73417) * sa_73411)); }); double y_73420 = ({ double t172928 = ((-num(U2_73416)) * sa_73411); (t172928 + (num(Z7_73417) * ca_73410)); }); Value m3_73421 = ({ const Value t172929[] = {add(Value((x_73419 * 0.05)), s0_73412), ({ Value t172930 = add(Value((y_73420 * 0.05)), s1_73413); add(t172930, Value((num(ph_73406) * 0.005))); })}; call(G.fb_2264, undefined, t172929, uint32_t(2)); }); double w_73422 = (0.1 * num(m3_73421)); Value n3_73423 = ({ const Value t172931[] = {add(add(Value(((x_73419 * 0.125) * num(torn_73414))), s1_73413), Value(w_73422)), Value(((y_73420 * 0.135) + w_73422))}; call(G.fb_2264, undefined, t172931, uint32_t(2)); }); Value g_73424 = ({ const Value t172932[] = {({ Value t172933 = add(add(Value((x_73419 * 0.15)), s0_73412), Value((0.5 * w_73422))); add(t172933, Value((0.06 * num(n3_73423)))); }), ({ Value t172934 = add(Value((y_73420 * 0.17)), s1_73413); add(t172934, Value((0.06 * num(n3_73423)))); })}; call(G.wo_2265, undefined, t172932, uint32_t(2)); }); Value g2_73425 = ({ const Value t172935[] = {({ Value t172936 = add(Value((x_73419 * 0.36)), s1_73413); add(t172936, Value((0.05 * num(n3_73423)))); }), ({ Value t172937 = add(Value((y_73420 * 0.4)), s0_73412); add(t172937, Value((0.05 * num(n3_73423)))); })}; call(G.wo_2265, undefined, t172935, uint32_t(2)); }); Value f3_73426 = ({ const Value t172938[] = {Value(((x_73419 * 0.44) + (0.12 * num(n3_73423)))), add(Value((y_73420 * 0.52)), s0_73412)}; call(G.fb_2264, undefined, t172938, uint32_t(2)); }); Value e_73427 = ({ const Value t172939[] = {add(Value((x_73419 * 1.25)), s1_73413), Value((y_73420 * 1.5))}; call(G.fb_2264, undefined, t172939, uint32_t(2)); }); double d_73428 = ({ double t172948 = ({ double t172946 = ({ double t172940 = (truthy(get(p_73408, NM(417), SITE(108526))) ? 0.66 : 0.56); (t172940 + (1.15 * num(m3_73421))); }); (t172946 + ({ double t172945 = ({ double t172943 = ({ double t172941 = (0.66 * num(n3_73423)); (t172941 + (0.72 * (num(g_73424) - 0.52))); }); (t172943 + ({ double t172942 = (0.26 * num(lod_73418)); (t172942 * (num(g2_73425) - 0.5)); })); }); (t172945 * num(({ const Value t172944[] = {Value(0.45), Value(1.0), lod_73418}; call(G.mix3_265, undefined, t172944, uint32_t(3)); }))); })); }); (t172948 + ((({ double t172947 = (0.22 * num(f3_73426)); (t172947 + ((0.09 * num(e_73427)) * num(lod_73418))); }) * num(lod_73418)) * num(lod_73418))); });
Value k_73429 = Value(1.0);
if (truthy(get(p_73408, NM(417), SITE(108527)))) {
{
double t_73430 = (1.0 / num(Z7_73417));
(void)(k_73429 = ({ const Value t172949[] = {Value(({ double t172954 = ({ double t172952 = ({ double t172951 = (t_73430 - num(get(p_73408, NM(417), SITE(108528)))); (t172951 - (0.06 * num(({ const Value t172950[] = {Value((((num(U2_73416) * t_73430) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_2264, undefined, t172950, uint32_t(2)); })))); }); (t172952 - (0.016 * num(n3_73423))); }); (t172954 - (({ double t172953 = (0.02 * num(f3_73426)); (t172953 + (0.012 * num(e_73427))); }) * num(lod_73418))); })), Value((-0.006)), Value(0.034)}; call(G.ease_267, undefined, t172949, uint32_t(3)); }));
}
}
(void)(G.A_2266 = Value(({ Value t172959 = ({ const Value t172955[] = {Value(({ Value t172958 = ({ const Value t172956[] = {Value(d_73428), Value((num(gap3_73415) - 0.16)), add(gap3_73415, Value(0.34))}; call(G.ease_267, undefined, t172956, uint32_t(3)); }); (num(t172958) * (0.6 + (0.4 * num(({ const Value t172957[] = {Value(d_73428), Value(0.15), Value(0.62)}; call(G.ease_267, undefined, t172957, uint32_t(3)); }))))); }))}; call(G.clamp4_264, undefined, t172955, uint32_t(1)); }); (num(t172959) * num(k_73429)); })));
(void)(G.H3_2267 = Value(((0.16 * d_73428) * num(lod_73418))));
(void)(G.O_2268 = ({ const Value t172960[] = {({ Value t172962 = ({ const Value t172961[] = {Value(d_73428), Value(0.1), Value(0.92)}; call(G.ease_267, undefined, t172961, uint32_t(3)); }); add(t172962, Value(((0.1 * num(f3_73426)) * num(lod_73418)))); })}; call(G.clamp4_264, undefined, t172960, uint32_t(1)); }));
return undefined;
}
// h4 75337
Value w11992(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_73915 = c.fn->held_()[0];  Value n3_73939 = c[0]; 
return ({ const Value t174649[] = {get(self, NM(492), SITE(110149)), n3_73939, i_73915}; call(G.hash_268, undefined, t174649, uint32_t(3)); });
}
// state 75614
Value w12020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74019 = c[0]; 
const Value t174851 = o_74019; needObject(t174851); Value t174852 = get(t174851, NM(1278), SITE(110311)); if (t174852.undef()) t174852 = Value(0.0); Value storm_74020 = t174852; Value t174853 = get(t174851, NM(1458), SITE(110312)); if (t174853.undef()) t174853 = Value(0.0); Value twister_74021 = t174853; Value t174854 = get(t174851, NM(489), SITE(110313)); if (t174854.undef()) t174854 = Value(0.0); Value rain2_74022 = t174854; Value t174855 = get(t174851, NM(1102), SITE(110314)); if (t174855.undef()) t174855 = Value(0.0); Value snowy7_74023 = t174855;
return made(SHAPE(1857), {({ const Value t174856[] = {Value(Jmax(num(storm_74020), (0.95 * num(({ const Value t174857[] = {twister_74021, Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t174857, uint32_t(3)); })))))}; call(G.clamp4_264, undefined, t174856, uint32_t(1)); }), Value((num(rain2_74022) * (1.0 - num(snowy7_74023)))), Value((num(rain2_74022) * num(snowy7_74023))), Value(less(get(o_74019, NM(490), SITE(110315)), Value(3.0), 0))});
}
// herd 76746
Value w12110(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74561 = c[0]; 
return ({ const Value t176522 = get(self, NM(110), SITE(111660)); ({ const Value t176523[] = {o_74561}; invoke(t176522, NM(1570), SITE(111661), t176523, uint32_t(1)); }); });
}
// glass 76754
Value w12112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74570 = c[0]; 
Value key7_74571 = (truthy(get(o_74570, NM(1510), SITE(111670))) ? add(TX(72), get(o_74570, NM(152), SITE(111667))) : ({ Value t176529 = get(o_74570, NM(152), SITE(111668)); add(t176529, ({ const Value t176528 = get(o_74570, NM(148), SITE(111669)); truthy(t176528) ? t176528 : TX(2); })); }));
Value g_74572 = ({ const Value t176530 = G.GLASS6_2394; ({ const Value t176531[] = {key7_74571}; invoke(t176530, NM(75), SITE(111671), t176531, uint32_t(1)); }); });
if (({ Value t176532 = g_74572; !equal(t176532, ({ 0.0; undefined; })); })) {
return g_74572;
}
(void)(g_74572 = null);
if (truthy(get(o_74570, NM(1510), SITE(111672)))) {
{
Value a2_74573 = ({ Value t176533 = G.ART2_708; element(t176533, get(o_74570, NM(152), SITE(111673))); });
if (truthy(a2_74573)) {
{
double mid6_74574 = (num(({ Value t176534 = get(a2_74573, NM(166), SITE(111674)); add(t176534, get(a2_74573, NM(394), SITE(111675))); })) / 2.0); Value P15_74575 = Value(array());
for (Walk t176535(({ const Value t176536 = Value(array()); ({ const Value t176537[] = {({ const Value t176538 = get(a2_74573, NM(228), SITE(111676)); truthy(t176538) ? t176538 : Value(array()); })}; invoke(t176536, NM(358), SITE(111677), t176537, uint32_t(1)); }); })); t176535.next();) { Value t_74576 = t176535.now();
(void)({ const Value t176539 = P15_74575; ({ const Value t176540[] = {({ const Value t176543 = ({ const Value t176541 = t_74576; ({ const Value t176542[] = {regex(TX(256), "g")}; invoke(t176541, NM(309), SITE(111678), t176542, uint32_t(1)); }); }); ({ const Value t176544[] = {Value(function(w12113, "", 1, {}, 2))}; invoke(t176543, NM(16), SITE(111679), t176544, uint32_t(1)); }); })}; invoke(t176539, NM(2), SITE(111680), t176540, uint32_t(1)); }); });
}
(void)(g_74572 = made(SHAPE(1865), {f2029(P15_74575, Value(mid6_74574)), listed({Value((num(get(get(a2_74573, NM(825), SITE(111681)), NM(7), SITE(111682))) - mid6_74574)), Value((num(get(get(a2_74573, NM(825), SITE(111683)), NM(8), SITE(111684))) - 0.12))}), listed({Value(((num(get(a2_74573, NM(166), SITE(111685))) - mid6_74574) - 0.12))})}));
}
}
}
} else {
{
Value q2_74579 = ({ Value t176545 = get(o_74570, NM(152), SITE(111686)); f852(t176545, get(o_74570, NM(148), SITE(111687))); }); Value F6_74580 = ({ Value t176547; t176547 = ({ const Value t176548 = q2_74579; if (t176548.none()) goto L176546; get(t176548, NM(149), SITE(111688)); }); L176546: t176547; }); Value last4_74581 = ({ Value t176550; t176550 = ({ Value t176552 = ({ const Value t176551 = q2_74579; if (t176551.none()) goto L176549; get(t176551, NM(798), SITE(111689)); }); element(t176552, (num(lengthOf(get(q2_74579, NM(798), SITE(111690)), SITE(111691))) - 1.0)); }); L176549: t176550; });
if (truthy(F6_74580)) {
{
Value P15_74582 = Value(array());
Value x_74583 = Value(0.0); Value y_74584 = Value(0.0);
for (Walk t176553(({ const Value t176556 = ({ const Value t176555 = get(F6_74580, NM(2939), SITE(111692)); truthy(t176555) ? t176555 : TX(2); }); ({ const Value t176557[] = {regex(TX(11866), "g")}; invoke(t176556, NM(2489), SITE(111693), t176557, uint32_t(1)); }); })); t176553.next();) { const Value t176554 = listOf(t176553.now()); Value k_74586 = element(t176554, 1.0); Value n3_74587 = element(t176554, 2.0);
{
Value v_74588 = ({ const Value t176561 = ({ const Value t176560 = ({ const Value t176558 = n3_74587; ({ const Value t176559[] = {regex(TX(12069), "g")}; invoke(t176558, NM(309), SITE(111694), t176559, uint32_t(1)); }); }); truthy(t176560) ? t176560 : Value(array()); }); ({ const Value t176562[] = {global(NM(305), SITE(111695))}; invoke(t176561, NM(16), SITE(111696), t176562, uint32_t(1)); }); });
if (equal(k_74586, TX(89))) {
(void)({ const Value t176563 = P15_74582; ({ const Value t176564[] = {Value(array())}; invoke(t176563, NM(2), SITE(111697), t176564, uint32_t(1)); }); });
}
if (equal(k_74586, TX(2089))) {
(void)(x_74583 = element(v_74588, 0.0));
} else {
if (equal(k_74586, TX(1826))) {
(void)(y_74584 = element(v_74588, 0.0));
} else {
{
(void)(x_74583 = element(v_74588, (num(lengthOf(v_74588, SITE(111698))) - 2.0)));
(void)(y_74584 = element(v_74588, (num(lengthOf(v_74588, SITE(111699))) - 1.0)));
}
}
}
(void)({ Value t176566; t176566 = ({ const Value t176567 = element(P15_74582, (num(lengthOf(P15_74582, SITE(111700))) - 1.0)); if (t176567.none()) goto L176565; ({ const Value t176568[] = {listed({x_74583, y_74584})}; invoke(t176567, NM(2), SITE(111701), t176568, uint32_t(1)); }); }); L176565: t176566; });
}
}
Value off3_74585 = (!equal(last4_74581, F6_74580) ? element(get(F6_74580, NM(418), SITE(111702)), 0.0) : Value(0.0));
(void)(g_74572 = made(SHAPE(1865), {f2029(P15_74582, get(q2_74579, NM(58), SITE(111703))), ({ const Value t176570 = get(last4_74581, NM(394), SITE(111704)); !truthy(t176570) ? t176570 : listed({Value(({ Value t176569 = add(element(get(last4_74581, NM(394), SITE(111705)), 0.0), off3_74585); (num(t176569) - num(get(q2_74579, NM(58), SITE(111706)))); })), Value((num(element(get(last4_74581, NM(394), SITE(111707)), 1.0)) - 0.12))}); }), listed({Value((({ Value t176571 = get(F6_74580, NM(166), SITE(111708)); (num(t176571) - num(get(q2_74579, NM(58), SITE(111709)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t176572 = G.GLASS6_2394; ({ const Value t176573[] = {key7_74571, g_74572}; invoke(t176572, NM(76), SITE(111710), t176573, uint32_t(2)); }); });
return g_74572;
}
// function 78519
Value w12284(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_75745 = c.fn->held_()[0];  Value p4_75757 = c[0]; 
double y_75758 = (-num(get(G22_75745, NM(61), SITE(113400))));
(void)({ const Value t178943 = p4_75757; ({ const Value t178944[] = {glue({TX(12242), Value((y_75758 + 0.93)), TX(12243), Value((y_75758 + 0.985)), TX(12244), Value((y_75758 + 1.03)), TX(12245), Value((y_75758 + 1.032)), TX(12246), Value((y_75758 + 1.012)), TX(12247), Value((y_75758 + 1.0)), TX(12248), Value((y_75758 + 0.94)), TX(12249), Value((y_75758 + 0.83)), TX(12250), Value((y_75758 + 0.9)), TX(4007)}), TX(12251), G.INK5_2470, Value(0.01)}; invoke(t178943, NM(550), SITE(113401), t178944, uint32_t(4)); }); });
(void)({ const Value t178945 = p4_75757; ({ const Value t178946[] = {glue({TX(12252), Value((y_75758 + 1.012)), TX(12253), Value((y_75758 + 1.022)), TX(12254), Value((y_75758 + 1.021)), TX(12246), Value((y_75758 + 1.001)), TX(12255), Value((y_75758 + 0.994)), TX(12256), Value((y_75758 + 0.97))}), Value(0.0), TX(12257), Value(0.009)}; invoke(t178945, NM(550), SITE(113402), t178946, uint32_t(4)); }); });
for (Walk t178947(listed({Value(1.96), Value(2.04), Value(2.12)})); t178947.next();) { Value x_75759 = t178947.now();
(void)({ const Value t178948 = p4_75757; ({ const Value t178949[] = {listed({listed({x_75759, Value((y_75758 + 0.975))}), listed({add(x_75759, Value(0.05)), Value((y_75758 + 0.97))})}), TX(5890), Value(0.012)}; invoke(t178948, NM(117), SITE(113403), t178949, uint32_t(3)); }); });
}
return undefined;
}
// function 78752
Value w12321(const Call& c) { (void)c;     Value n3_75884 = c[0]; 
return made(SHAPE(33), {Value((2.44 + (num(n3_75884) * 0.228))), Value(1.02)});
}
// r4 78883
Value f12340(double e_75952, Value s2_75945) { Globals& G = *now_; 
return ({ const Value t179316[] = {s2_75945, Value(e_75952)}; call(G.hash_268, undefined, t179316, uint32_t(2)); });
}
// g 79648
Value f12388(Value z_76283, Value X_76284) { 
return (equal(Value(kindOf(z_76283)), TX(1960)) ? z_76283 : ({ const Value t179956[] = {X_76284}; call(z_76283, undefined, t179956, uint32_t(1)); }));
}
// constructor 80745
Value w12427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t180193 = 0.0; set(self, NM(60), Value(t180193), SITE(114133)); t180193; });
(void)({ const double t180194 = 0.0; set(self, NM(103), Value(t180194), SITE(114134)); t180194; });
(void)({ const double t180195 = 0.0; set(self, NM(174), Value(t180195), SITE(114135)); t180195; });
return self;
}
// arm3 81697
Value f12495(double x_76887, double y_76888, double a2_76889, double len3_76890, double w_76891, double deep4_76892, Value m3_76885, Value s2_76884) { Globals& G = *now_; 
double x12_76893 = (x_76887 + (std::sin(a2_76889) * len3_76890)); double y12_76894 = (y_76888 + (std::cos(a2_76889) * len3_76890)); double u_76895 = (std::cos(a2_76889) * w_76891); double v_76896 = ((-std::sin(a2_76889)) * w_76891);
(void)({ const Value t181142 = m3_76885; ({ const Value t181143[] = {listed({listed({Value((x_76887 - u_76895)), Value((y_76888 - v_76896))}), listed({Value((x12_76893 - (u_76895 * 0.8))), Value((y12_76894 - (v_76896 * 0.8)))}), listed({Value((x12_76893 + (u_76895 * 0.8))), Value((y12_76894 + (v_76896 * 0.8)))}), listed({Value((x_76887 + u_76895)), Value((y_76888 + v_76896))})})}; invoke(t181142, NM(2), SITE(114787), t181143, uint32_t(1)); }); });
if (!truthy(deep4_76892)) {
{
(void)({ const Value t181144 = m3_76885; ({ const Value t181145[] = {({ const Value t181146[] = {Value(x12_76893), Value((y12_76894 + 0.03)), Value(0.1), add(s2_76884, lengthOf(m3_76885, SITE(114788)))}; call(G.spiky_2652, undefined, t181146, uint32_t(4)); })}; invoke(t181144, NM(2), SITE(114789), t181145, uint32_t(1)); }); });
return undefined;
}
}
double n3_76897 = (2.0 + (less(({ const Value t181147[] = {s2_76884, add(Value(40.0), lengthOf(m3_76885, SITE(114790)))}; call(G.hash_268, undefined, t181147, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_76898 = 0.0;
for (; (i_76898 < n3_76897); (i_76898 = (i_76898 + 1.0))) {
(void)({ double t181152 = ((a2_76889 * 0.4) + ({ double t181150 = (i_76898 - ((n3_76897 - 1.0) / 2.0)); (t181150 * (0.75 + (0.4 * num(({ const Value t181149[] = {s2_76884, add(Value(50.0), lengthOf(m3_76885, SITE(114791)))}; call(G.hash_268, undefined, t181149, uint32_t(2)); }))))); })); f12495(x12_76893, (y12_76894 - 0.02), t181152, (len3_76890 * (0.55 + (0.25 * num(({ const Value t181151[] = {s2_76884, add(Value(60.0), lengthOf(m3_76885, SITE(114792)))}; call(G.hash_268, undefined, t181151, uint32_t(2)); }))))), (w_76891 * 0.75), (deep4_76892 - 1.0), m3_76885, s2_76884); });
} }
return undefined;
}
// tower2 86870
Value w12537(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77119 = c[0]; Value P15_77120 = c[1]; Value a2_77121 = c[2]; Value w_77122 = c[3]; Value h4_77123 = c[4]; Value s2_77124 = c[5]; Value t181590 = c[6]; if (t181590.undef()) t181590 = G.PALE3_2697; Value col_77125 = t181590; Value t181591 = c[7]; if (t181591.undef()) t181591 = Value((-14.0)); Value low9_77126 = t181591; 
double n3_77127 = 9.0; Value L5_77128 = Value(array()); Value R_2_77129 = Value(array());
{ double e_77134 = 0.0;
for (; (e_77134 <= n3_77127); (e_77134 = (e_77134 + 1.0))) {
{
double u_77135 = (e_77134 / n3_77127); double t_77136 = (1.0 - (0.42 * Jpow(u_77135, 1.6)));
(void)({ const Value t181593 = L5_77128; ({ const Value t181594[] = {listed({Value((num(a2_77121) - (num(w_77122) * ((0.5 * t_77136) + (0.07 * (num(({ const Value t181595[] = {s2_77124, Value(e_77134)}; call(G.hash_268, undefined, t181595, uint32_t(2)); })) - 0.4)))))), Value((num(h4_77123) * u_77135))})}; invoke(t181593, NM(2), SITE(115021), t181594, uint32_t(1)); }); });
(void)({ const Value t181596 = R_2_77129; ({ const Value t181597[] = {listed({add(a2_77121, Value((num(w_77122) * ((0.5 * t_77136) + (0.07 * (num(({ const Value t181598[] = {s2_77124, Value(e_77134), Value(1.0)}; call(G.hash_268, undefined, t181598, uint32_t(3)); })) - 0.4)))))), Value((num(h4_77123) * u_77135))})}; invoke(t181596, NM(2), SITE(115022), t181597, uint32_t(1)); }); });
}
} }
Value top3_77130 = listed({listed({Value((num(a2_77121) - (num(w_77122) * 0.2))), Value((num(h4_77123) * 1.03))}), listed({Value((num(a2_77121) - (num(w_77122) * 0.06))), Value((num(h4_77123) * (1.06 + (0.06 * num(({ const Value t181599[] = {s2_77124, Value(7.0)}; call(G.hash_268, undefined, t181599, uint32_t(2)); }))))))}), listed({add(a2_77121, Value((num(w_77122) * 0.08))), Value((num(h4_77123) * 1.02))}), listed({add(a2_77121, Value((num(w_77122) * 0.2))), Value((num(h4_77123) * 1.045))})});
(void)({ const Value t181600 = P15_77120; ({ const Value t181601[] = {({ Arr* t181602 = array(5); t181602->push(listed({Value((num(a2_77121) - (num(w_77122) * 0.62))), low9_77126})); spread(t181602, L5_77128); spread(t181602, top3_77130); spread(t181602, ({ const Value t181603 = R_2_77129; invoke(t181603, NM(59), SITE(115023), nullptr, uint32_t(0)); })); t181602->push(listed({add(a2_77121, Value((num(w_77122) * 0.64))), low9_77126})); Value{t181602}; }), ({ const Value t181604 = K2_77119; ({ const Value t181605[] = {col_77125, Value(0.22)}; invoke(t181604, NM(584), SITE(115024), t181605, uint32_t(2)); }); })}; invoke(t181600, NM(562), SITE(115025), t181601, uint32_t(2)); }); });
(void)({ const Value t181606 = P15_77120; ({ const Value t181607[] = {({ Arr* t181608 = array(5); t181608->push(listed({add(a2_77121, Value((num(w_77122) * 0.06))), Value((num(h4_77123) * 1.02))})); spread(t181608, ({ const Value t181609 = R_2_77129; ({ const Value t181610[] = {Value(function(w12538, "", 1, {}, 2))}; invoke(t181609, NM(16), SITE(115026), t181610, uint32_t(1)); }); })); t181608->push(listed({add(a2_77121, Value((num(w_77122) * 0.64))), low9_77126})); t181608->push(listed({add(a2_77121, Value((num(w_77122) * 0.1))), low9_77126})); t181608->push(listed({add(a2_77121, Value((num(w_77122) * 0.16))), Value((num(h4_77123) * 0.4))})); Value{t181608}; }), Value(0.2)}; invoke(t181606, NM(215), SITE(115027), t181607, uint32_t(2)); }); });
Value q2_77131 = Value(array());
{ double e_77139 = 1.0;
for (; (e_77139 < 8.0); (e_77139 = (e_77139 + 1.0))) {
{
double u_77140 = (e_77139 / 8.0); double k_77141 = (0.4 * (1.0 - (0.4 * u_77140)));
(void)({ const Value t181612 = q2_77131; ({ const Value t181613[] = {listed({listed({Value((num(a2_77121) - (num(w_77122) * k_77141))), Value((num(h4_77123) * u_77140))}), listed({Value((num(a2_77121) - ((num(w_77122) * k_77141) * 0.2))), Value((num(h4_77123) * (u_77140 + 0.012)))}), listed({add(a2_77121, Value(({ double t181615 = (num(w_77122) * k_77141); (t181615 * num(({ const Value t181614[] = {s2_77124, Value(e_77139), Value(3.0)}; call(G.hash_268, undefined, t181614, uint32_t(3)); }))); }))), Value((num(h4_77123) * (u_77140 - 0.01)))})})}; invoke(t181612, NM(2), SITE(115028), t181613, uint32_t(1)); }); });
}
} }
(void)({ const Value t181616 = P15_77120; ({ const Value t181617[] = {q2_77131, ({ const Value t181618 = K2_77119; ({ const Value t181619[] = {(less(get(K2_77119, NM(613), SITE(115029)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t181618, NM(555), SITE(115030), t181619, uint32_t(2)); }); }), Value(0.9)}; invoke(t181616, NM(210), SITE(115031), t181617, uint32_t(3)); }); });
Value v_77132 = Value(array());
{ double e_77142 = 0.0;
for (; (e_77142 < 5.0); (e_77142 = (e_77142 + 1.0))) {
{
Value x_77143 = add(a2_77121, Value(((num(w_77122) * (num(({ const Value t181621[] = {s2_77124, Value(e_77142), Value(5.0)}; call(G.hash_268, undefined, t181621, uint32_t(3)); })) - 0.5)) * 0.7))); double y_77144 = (num(h4_77123) * (0.35 + (0.55 * num(({ const Value t181622[] = {s2_77124, Value(e_77142), Value(6.0)}; call(G.hash_268, undefined, t181622, uint32_t(3)); })))));
(void)({ const Value t181623 = v_77132; ({ const Value t181624[] = {listed({listed({x_77143, Value(y_77144)}), listed({add(x_77143, Value((num(w_77122) * 0.03))), Value((y_77144 - (num(h4_77123) * 0.16)))}), listed({Value((num(x_77143) - (num(w_77122) * 0.01))), Value((y_77144 - (num(h4_77123) * 0.3)))})})}; invoke(t181623, NM(2), SITE(115032), t181624, uint32_t(1)); }); });
}
} }
(void)({ const Value t181625 = P15_77120; ({ const Value t181626[] = {v_77132, ({ const Value t181627 = K2_77119; ({ const Value t181628[] = {G.BLACK3_1158, Value(0.3)}; invoke(t181627, NM(555), SITE(115033), t181628, uint32_t(2)); }); }), Value(0.8)}; invoke(t181625, NM(210), SITE(115034), t181626, uint32_t(3)); }); });
Value f3_77133 = ({ const Value t181629 = get(get(K2_77119, NM(207), SITE(115035)), NM(859), SITE(115036)); truthy(t181629) ? t181629 : Value(0.0); });
if (less(f3_77133, Value(0.05), 1)) {
{
(void)({ const Value t181630 = P15_77120; ({ const Value t181631[] = {({ Arr* t181632 = array(5); t181632->push(listed({Value((num(a2_77121) - (num(w_77122) * 0.5))), Value((num(h4_77123) * 0.2))})); spread(t181632, ({ const Value t181633 = L5_77128; ({ const Value t181634[] = {Value(2.0)}; invoke(t181633, NM(74), SITE(115037), t181634, uint32_t(1)); }); })); spread(t181632, top3_77130); t181632->push(listed({add(a2_77121, Value((num(w_77122) * 0.3))), Value((num(h4_77123) * 0.9))})); t181632->push(listed({add(a2_77121, Value((num(w_77122) * 0.1))), Value((num(h4_77123) * 0.2))})); Value{t181632}; })}; invoke(t181630, NM(314), SITE(115038), t181631, uint32_t(1)); }); });
(void)({ Value t181638 = get(K2_77119, NM(186), SITE(115040)); ({ const Value t181637 = ({ const Value t181635 = K2_77119; ({ const Value t181636[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_77133)))}; invoke(t181635, NM(555), SITE(115039), t181636, uint32_t(2)); }); }); set(t181638, NM(27), t181637, SITE(115041)); t181637; }); });
(void)({ const Value t181639 = get(K2_77119, NM(186), SITE(115042)); invoke(t181639, NM(204), SITE(115043), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 87849
Value w12625(const Call& c) { (void)c;     Value e_77722 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_77722) * 5.2))), Value((0.4 + (num(e_77722) * 0.42)))}), listed({Value(((-20.0) + (num(e_77722) * 5.2))), Value((1.4 + (num(e_77722) * 0.42)))})});
}
// has 88177
Value w12676(const Call& c) { (void)c;     Value R6_77978 = c[0]; 
return get(R6_77978, NM(1985), SITE(116429));
}
// sign2 88275
Value w12686(const Call& c) { (void)c;     Value K2_78010 = c[0]; Value P15_78011 = c[1]; Value t_78012 = c[2]; Value w_78013 = c[3]; Value b_78014 = c[4]; Value t183934 = c[5]; if (t183934.undef()) t183934 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_78015 = t183934; 
const Value t183935 = K2_78010; needObject(t183935); Value c2_78016 = get(t183935, NM(186), SITE(116445));
(void)({ const Value t183938 = ({ const Value t183936 = K2_78010; ({ const Value t183937[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P15_78011, NM(302), SITE(116446))))))), Value(700.0)}; invoke(t183936, NM(586), SITE(116447), t183937, uint32_t(2)); }); }); set(c2_78016, NM(26), t183938, SITE(116448)); t183938; });
Value W9_78017 = add(get(({ const Value t183939 = c2_78016; ({ const Value t183940[] = {t_78012}; invoke(t183939, NM(28), SITE(116449), t183940, uint32_t(1)); }); }), NM(29), SITE(116450)), Value(6.0));
if (less(W9_78017, Value((num(w_78013) * num(get(P15_78011, NM(302), SITE(116451))))), 1)) {
return undefined;
}
(void)({ const Value t183941 = P15_78011; ({ const Value t183942[] = {Value(({ double t183943 = (num(w_78013) / 2.0); (t183943 - ((num(W9_78017) / num(get(P15_78011, NM(302), SITE(116452)))) / 2.0)); })), b_78014, Value((num(W9_78017) / num(get(P15_78011, NM(302), SITE(116453))))), Value(Jmax(0.95, (9.0 / num(get(P15_78011, NM(302), SITE(116454)))))), q2_78015, Value(false)}; invoke(t183941, NM(476), SITE(116455), t183942, uint32_t(6)); }); });
(void)({ const Value t183947 = ({ const Value t183944 = K2_78010; ({ const Value t183945[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t183946 = (0.55 + (0.4 * num(get(get(K2_78010, NM(207), SITE(116456)), NM(576), SITE(116457))))); (t183946 + (0.3 * num(get(get(K2_78010, NM(207), SITE(116458)), NM(65), SITE(116459))))); }))}; invoke(t183944, NM(555), SITE(116460), t183945, uint32_t(2)); }); }); set(c2_78016, NM(27), t183947, SITE(116461)); t183947; });
(void)({ const Value t183948 = TX(11); set(c2_78016, NM(31), t183948, SITE(116462)); t183948; });
(void)({ const Value t183949 = c2_78016; ({ const Value t183950[] = {t_78012, ({ const Value t183951 = P15_78011; ({ const Value t183952[] = {Value((num(w_78013) / 2.0))}; invoke(t183951, NM(477), SITE(116463), t183952, uint32_t(1)); }); }), ({ const Value t183953 = P15_78011; ({ const Value t183954[] = {add(b_78014, Value(0.16))}; invoke(t183953, NM(560), SITE(116464), t183954, uint32_t(1)); }); })}; invoke(t183949, NM(33), SITE(116465), t183950, uint32_t(3)); }); });
(void)({ const Value t183955 = TX(13); set(c2_78016, NM(31), t183955, SITE(116466)); t183955; });
return undefined;
}
// lungolago 88806
Value w12744(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78208 = c[0]; Value q2_78209 = c[1]; Value T6_78210 = c[2]; 
Value P15_78211 = ({ const Value t184252[] = {K2_78208, T6_78210}; call(G.Pk_2797, undefined, t184252, uint32_t(2)); });
(void)({ const Value t184253 = P15_78211; ({ const Value t184254[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t184253, NM(476), SITE(116683), t184254, uint32_t(5)); }); });
for (Walk t184255(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t184255.next();) { const Value t184256 = listOf(t184255.now()); Value a2_78212 = element(t184256, 0.0); Value h4_78213 = element(t184256, 1.0);
(void)({ const Value t184257[] = {P15_78211, a2_78212, Value(0.4), h4_78213, Value(double(i32(num(add(get(q2_78209, NM(495), SITE(116684)), a2_78212))) & i32(15.0)))}; call(G.palm2_2703, undefined, t184257, uint32_t(5)); });
}
for (Walk t184258(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t184258.next();) { Value a2_78214 = t184258.now();
{
(void)({ const Value t184259 = P15_78211; ({ const Value t184260[] = {Value((num(a2_78214) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t184259, NM(476), SITE(116685), t184260, uint32_t(5)); }); });
(void)({ const Value t184261 = P15_78211; ({ const Value t184262[] = {a2_78214, Value(0.95), Value(1.35), TX(24), Value(double(i32(num(add(a2_78214, Value(9.0)))) | i32(0.0)))}; invoke(t184261, NM(574), SITE(116686), t184262, uint32_t(5)); }); });
if (less(get(K2_78208, NM(294), SITE(116687)), Value(0.5), 0)) {
{ double e_78215 = 0.0;
for (; (e_78215 < 7.0); (e_78215 = (e_78215 + 1.0))) {
{
Value v_78216 = ({ const Value t184264[] = {Value(e_78215), add(a2_78214, Value(9.0)), Value(1.0)}; call(G.hash_268, undefined, t184264, uint32_t(3)); });
(void)({ const Value t184265 = P15_78211; ({ const Value t184266[] = {Value(({ double t184269 = (num(a2_78214) - (0.5 * (1.1 - num(v_78216)))); (t184269 + ({ Value t184268 = ({ const Value t184267[] = {Value(e_78215), add(a2_78214, Value(9.0))}; call(G.hash_268, undefined, t184267, uint32_t(2)); }); (num(t184268) * (1.1 - num(v_78216))); })); })), Value((1.25 + (0.8 * num(v_78216)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t184265, NM(349), SITE(116688), t184266, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t184270[] = {K2_78208}; call(G.out4_2789, undefined, t184270, uint32_t(1)); }))) {
{
(void)({ const Value t184271[] = {K2_78208, q2_78209, Value((-8.4)), made(SHAPE(1906), {TX(1320), Value(1.0), TX(1074)})}; call(G.one6_2792, undefined, t184271, uint32_t(4)); });
(void)({ const Value t184272[] = {K2_78208, q2_78209, Value((-7.7)), made(SHAPE(56), {TX(1320), Value((-1.0))}), Value(1.0)}; call(G.one6_2792, undefined, t184272, uint32_t(5)); });
(void)({ const Value t184273 = K2_78208; ({ const Value t184274[] = {({ Obj* t184275 = object(2); copyInto(t184275, q2_78209); t184275->put(NM(103), add(get(q2_78209, NM(103), SITE(116689)), Value(3.0))); Value{t184275}; }), Value(10.0), Value(0.9), ({ const Value t184276 = K2_78208; ({ const Value t184277[] = {add(get(q2_78209, NM(495), SITE(116690)), Value(5.0))}; invoke(t184276, NM(631), SITE(116691), t184277, uint32_t(1)); }); }), (less(({ const Value t184278 = T6_78210; ({ const Value t184279[] = {Value(3.0)}; invoke(t184278, NM(61), SITE(116692), t184279, uint32_t(1)); }); }), Value(0.4), 0) ? TX(966) : Value(0.0)), (less(({ const Value t184282 = T6_78210; ({ const Value t184283[] = {Value(4.0)}; invoke(t184282, NM(61), SITE(116695), t184283, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t184280 = K2_78208; ({ const Value t184281[] = {add(get(q2_78209, NM(495), SITE(116693)), Value(6.0))}; invoke(t184280, NM(631), SITE(116694), t184281, uint32_t(1)); }); }) : Value(0.0))}; invoke(t184273, NM(1598), SITE(116696), t184274, uint32_t(6)); }); });
}
}
return undefined;
}
// warm7 89161
Value w12779(const Call& c) { (void)c;     Value e_78411 = c[0]; 
return Value(less(get(e_78411, NM(613), SITE(116990)), Value(0.25), 0));
}
// Y 89601
double f12820(Value b_78526, Value y_78518, Value m3_78519) { 
return (num(y_78518) - (num(b_78526) * num(m3_78519)));
}
Value w12820(const Call& c) { (void)c; const Value y_78518 = c.fn->held_()[0]; const Value m3_78519 = c.fn->held_()[1]; return Value(f12820(c[0], y_78518, m3_78519)); }
// pad3 89737
Value f12841(double x_78642, double y_78643, double a2_78644, double r4_78645, double deep4_78646, Value m3_78640, Value s2_78639) { Globals& G = *now_; 
Value l_78647 = Value(array()); double cx_78648 = (x_78642 + (std::sin(a2_78644) * r4_78645)); double cy_78649 = (y_78643 + (std::cos(a2_78644) * r4_78645));
{ double e_78650 = 0.0;
for (; (e_78650 < 8.0); (e_78650 = (e_78650 + 1.0))) {
{
double t_78651 = ({ double t185193 = (e_78650 / 8.0); (t185193 * G.TAU36_2817); });
(void)({ const Value t185194 = l_78647; ({ const Value t185195[] = {listed({Value(((cx_78648 + (((std::cos(t_78651) * r4_78645) * 0.72) * std::cos(a2_78644))) + ((std::sin(t_78651) * r4_78645) * std::sin(a2_78644)))), Value(Jmax(0.0, ((cy_78649 - (((std::cos(t_78651) * r4_78645) * 0.72) * std::sin(a2_78644))) + ((std::sin(t_78651) * r4_78645) * std::cos(a2_78644)))))})}; invoke(t185194, NM(2), SITE(117234), t185195, uint32_t(1)); }); });
}
} }
(void)({ const Value t185196 = m3_78640; ({ const Value t185197[] = {l_78647}; invoke(t185196, NM(2), SITE(117235), t185197, uint32_t(1)); }); });
if (truthy(deep4_78646)) {
{
for (Walk t185198(listed({Value((-1.0)), Value(1.0)})); t185198.next();) { Value d_78652 = t185198.now();
if (less(({ const Value t185199[] = {s2_78639, lengthOf(m3_78640, SITE(117236))}; call(G.hash_268, undefined, t185199, uint32_t(2)); }), Value(0.82), 0)) {
(void)f12841((x_78642 + ((std::sin(a2_78644) * r4_78645) * 1.8)), (y_78643 + ((std::cos(a2_78644) * r4_78645) * 1.8)), (a2_78644 + (num(d_78652) * (0.45 + (0.4 * num(({ const Value t185200[] = {s2_78639, lengthOf(m3_78640, SITE(117237)), Value(2.0)}; call(G.hash_268, undefined, t185200, uint32_t(3)); })))))), (r4_78645 * 0.82), (deep4_78646 - 1.0), m3_78640, s2_78639);
}
}
}
}
return undefined;
}
// function 90708
Value w12901(const Call& c) { (void)c;   const Value c2_79012 = c.fn->held_()[0]; const Value P15_79016 = c.fn->held_()[1];  Value p_79022 = c[0]; Value e_79023 = c[1]; 
return ({ const Value t186408 = c2_79012; const Value t186409 = element(t186408, (truthy(e_79023) ? TX(257) : TX(258))); ({ const Value t186410[] = {({ const Value t186411 = P15_79016; ({ const Value t186412[] = {element(p_79022, 0.0)}; invoke(t186411, NM(477), SITE(117910), t186412, uint32_t(1)); }); }), ({ const Value t186413 = P15_79016; ({ const Value t186414[] = {element(p_79022, 1.0)}; invoke(t186413, NM(560), SITE(117911), t186414, uint32_t(1)); }); })}; call(t186409, t186408, t186410, uint32_t(2)); }); });
}
// vultures 90937
Value w12938(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79208 = c[0]; Value q2_79209 = c[1]; Value T6_79210 = c[2]; 
Value P15_79211 = ({ const Value t186939[] = {K2_79208, q2_79209, T6_79210}; call(G.straight2_2864, undefined, t186939, uint32_t(3)); });
(void)({ const Value t186940 = P15_79211; ({ const Value t186941[] = {({ const Value t186942 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t186943[] = {Value(function(w12939, "", 1, {}, 2))}; invoke(t186942, NM(16), SITE(118306), t186943, uint32_t(1)); }); }), ({ const Value t186944 = T6_79210; ({ const Value t186945[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t186944, NM(204), SITE(118307), t186945, uint32_t(1)); }); }), Value(1.3)}; invoke(t186940, NM(210), SITE(118308), t186941, uint32_t(3)); }); });
(void)({ const Value t186946 = P15_79211; ({ const Value t186947[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t186948 = T6_79210; ({ const Value t186949[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t186948, NM(204), SITE(118309), t186949, uint32_t(1)); }); })}; invoke(t186946, NM(562), SITE(118310), t186947, uint32_t(2)); }); });
bool near__79212 = ((std::fabs(({ Value t186950 = get(q2_79209, NM(103), SITE(118311)); (num(t186950) - num(get(K2_79208, NM(103), SITE(118312)))); })) < 45.0) && less(get(K2_79208, NM(296), SITE(118313)), Value(9.0), 1)); double n3_79213 = (3.0 + double(i32((num(({ const Value t186951 = T6_79210; ({ const Value t186952[] = {Value(1.0)}; invoke(t186951, NM(61), SITE(118314), t186952, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_79215 = 0.0;
for (; (j_79215 < n3_79213); (j_79215 = (j_79215 + 1.0))) {
{
double a2_79216 = ({ double t186956 = ((-2.2) + (j_79215 * 1.5)); (t186956 + (0.6 * num(({ const Value t186954 = T6_79210; ({ const Value t186955[] = {Value((10.0 + j_79215))}; invoke(t186954, NM(61), SITE(118315), t186955, uint32_t(1)); }); })))); }); double fly3_79217 = (near__79212 ? 1.0 : 0.0);
if (truthy(fly3_79217)) {
{
double u_79218 = Jmod(({ double t186957 = (num(get(K2_79208, NM(502), SITE(118316))) * 0.5); (t186957 + (j_79215 * 0.3)); }), 1.0);
(void)({ const Value t186958 = get(K2_79208, NM(186), SITE(118317)); invoke(t186958, NM(119), SITE(118318), nullptr, uint32_t(0)); });
(void)({ const Value t186959 = K2_79208; ({ const Value t186960[] = {get(K2_79208, NM(186), SITE(118319)), ({ const Value t186961 = P15_79211; ({ const Value t186962[] = {Value((a2_79216 * 1.6))}; invoke(t186961, NM(477), SITE(118320), t186962, uint32_t(1)); }); }), ({ const Value t186963 = P15_79211; ({ const Value t186964[] = {Value(((2.2 + j_79215) + (2.0 * u_79218)))}; invoke(t186963, NM(560), SITE(118321), t186964, uint32_t(1)); }); }), Value((0.95 * num(get(T6_79210, NM(302), SITE(118322))))), Value(({ double t186965 = (num(get(K2_79208, NM(502), SITE(118323))) * 15.0); (t186965 + j_79215); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t186959, NM(1604), SITE(118324), t186960, uint32_t(8)); }); });
(void)({ Value t186969 = get(K2_79208, NM(186), SITE(118326)); ({ const Value t186968 = ({ const Value t186966 = K2_79208; ({ const Value t186967[] = {G.BLACK9_2820, Value(0.9)}; invoke(t186966, NM(555), SITE(118325), t186967, uint32_t(2)); }); }); set(t186969, NM(289), t186968, SITE(118327)); t186968; }); });
(void)({ Value t186971 = get(K2_79208, NM(186), SITE(118329)); ({ const double t186970 = Jmax(1.6, (0.16 * num(get(T6_79210, NM(302), SITE(118328))))); set(t186971, NM(290), Value(t186970), SITE(118330)); t186970; }); });
(void)({ const Value t186972 = get(K2_79208, NM(186), SITE(118331)); invoke(t186972, NM(291), SITE(118332), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t186973 = K2_79208; ({ const Value t186974[] = {TX(1338), add(get(q2_79209, NM(103), SITE(118333)), Value(a2_79216)), Value((num(get(q2_79209, NM(493), SITE(118334))) - 0.5)), made(SHAPE(1932), {Value((truthy(double(i32(j_79215) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t186975 = (num(get(K2_79208, NM(502), SITE(118335))) * 1.2); (t186975 + (j_79215 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(12573), ({ const Value t186976 = K2_79208; ({ const Value t186977[] = {({ const Value t186978 = get(K2_79208, NM(207), SITE(118336)); ({ const Value t186979[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t186978, NM(193), SITE(118337), t186979, uint32_t(1)); }); })}; invoke(t186976, NM(555), SITE(118338), t186977, uint32_t(1)); }); })})}; invoke(t186973, NM(1152), SITE(118339), t186974, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// mailboxes 91008
Value w12949(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79262 = c[0]; Value q2_79263 = c[1]; Value T6_79264 = c[2]; 
Value P15_79265 = ({ const Value t187120[] = {K2_79262, q2_79263, T6_79264}; call(G.straight2_2864, undefined, t187120, uint32_t(3)); }); double n3_79266 = (3.0 + double(i32((num(({ const Value t187121 = T6_79264; ({ const Value t187122[] = {Value(1.0)}; invoke(t187121, NM(61), SITE(118438), t187122, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t187123[] = {K2_79262, P15_79265, Value(0.2), Value(0.95)}; call(G.post_2870, undefined, t187123, uint32_t(4)); });
(void)({ const Value t187124[] = {K2_79262, P15_79265, Value(((n3_79266 * 0.62) - 0.4)), Value(0.95)}; call(G.post_2870, undefined, t187124, uint32_t(4)); });
(void)({ const Value t187125 = P15_79265; ({ const Value t187126[] = {Value((-0.1)), Value(0.92), Value(((n3_79266 * 0.62) + 0.1)), Value(0.09), ({ const Value t187127 = T6_79264; ({ const Value t187128[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t187127, NM(204), SITE(118439), t187128, uint32_t(1)); }); })}; invoke(t187125, NM(476), SITE(118440), t187126, uint32_t(5)); }); });
{ double j_79267 = 0.0;
for (; (j_79267 < n3_79266); (j_79267 = (j_79267 + 1.0))) {
{
double a2_79268 = (j_79267 * 0.62);
(void)({ const Value t187130 = P15_79265; ({ const Value t187131[] = {listed({listed({Value(a2_79268), Value(1.02)}), listed({Value(a2_79268), Value(1.26)}), listed({Value((a2_79268 + 0.08)), Value(1.36)}), listed({Value((a2_79268 + 0.36)), Value(1.36)}), listed({Value((a2_79268 + 0.46)), Value(1.26)}), listed({Value((a2_79268 + 0.46)), Value(1.02)})}), ({ const Value t187132 = T6_79264; ({ const Value t187133[] = {({ Value t187136 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t187136, double(i32((num(({ const Value t187134 = T6_79264; ({ const Value t187135[] = {Value((5.0 + j_79267))}; invoke(t187134, NM(61), SITE(118441), t187135, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t187132, NM(204), SITE(118442), t187133, uint32_t(1)); }); })}; invoke(t187130, NM(562), SITE(118443), t187131, uint32_t(2)); }); });
if (less(({ const Value t187137 = T6_79264; ({ const Value t187138[] = {Value((20.0 + j_79267))}; invoke(t187137, NM(61), SITE(118444), t187138, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187139 = P15_79265; ({ const Value t187140[] = {listed({listed({listed({Value((a2_79268 + 0.4)), Value(1.2)}), listed({Value((a2_79268 + 0.4)), Value(1.5)}), listed({Value((a2_79268 + 0.28)), Value(1.5)})})}), ({ const Value t187141 = T6_79264; ({ const Value t187142[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t187141, NM(204), SITE(118445), t187142, uint32_t(1)); }); }), Value(1.6)}; invoke(t187139, NM(210), SITE(118446), t187140, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// adobe 93612
Value w13142(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80096 = c[0]; Value i_80097 = c[1]; Value T6_80098 = c[2]; 
Value P15_80099 = ({ const Value t188712[] = {K2_80096, T6_80098, made(SHAPE(272), {Value((less(({ const Value t188713 = T6_80098; ({ const Value t188714[] = {Value(1.0)}; invoke(t188713, NM(61), SITE(119339), t188714, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188712, uint32_t(3)); }); Value q2_80100 = ({ Value t188715 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t188715, Jmod(num(get(i_80097, NM(492), SITE(119340))), 3.0)); });
for (Walk t188716(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t188716.next();) { const Value t188717 = listOf(t188716.now()); Value a2_80101 = element(t188717, 0.0); Value b_80102 = element(t188717, 1.0); Value w_80103 = element(t188717, 2.0); Value h4_80104 = element(t188717, 3.0);
{
(void)({ const Value t188718 = P15_80099; ({ const Value t188719[] = {listed({listed({Value((num(a2_80101) - 0.25)), Value((num(b_80102) - 0.3))}), listed({a2_80101, Value((num(add(b_80102, h4_80104)) - 0.3))}), listed({add(a2_80101, Value(0.5)), add(b_80102, h4_80104)}), listed({Value((num(add(a2_80101, w_80103)) - 0.5)), add(b_80102, h4_80104)}), listed({add(a2_80101, w_80103), Value((num(add(b_80102, h4_80104)) - 0.3))}), listed({add(add(a2_80101, w_80103), Value(0.25)), Value((num(b_80102) - 0.3))})}), q2_80100}; invoke(t188718, NM(562), SITE(119341), t188719, uint32_t(2)); }); });
(void)({ const Value t188720 = P15_80099; ({ const Value t188721[] = {({ const Value t188722 = global(NM(122), SITE(119342)); ({ const Value t188723[] = {made(SHAPE(6), {Value(Jround((num(w_80103) / 1.6)))}), Value(function(w13143, "", 2, {a2_80101, b_80102, h4_80104}, 2))}; invoke(t188722, NM(123), SITE(119343), t188723, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_80099, NM(302), SITE(119344))))))}; invoke(t188720, NM(210), SITE(119345), t188721, uint32_t(3)); }); });
}
}
(void)({ const Value t188724 = P15_80099; ({ const Value t188725[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t188724, NM(476), SITE(119346), t188725, uint32_t(5)); }); });
(void)({ const Value t188726 = P15_80099; ({ const Value t188727[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_80097, NM(492), SITE(119347)), made(SHAPE(81), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t188726, NM(569), SITE(119348), t188727, uint32_t(10)); }); });
(void)({ const Value t188728 = P15_80099; ({ const Value t188729[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_80097, NM(492), SITE(119349)), Value(1.0)), made(SHAPE(81), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t188728, NM(569), SITE(119350), t188729, uint32_t(10)); }); });
(void)({ const Value t188730 = P15_80099; ({ const Value t188731[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_80097, NM(492), SITE(119351)), Value(2.0)), made(SHAPE(81), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t188730, NM(569), SITE(119352), t188731, uint32_t(10)); }); });
(void)({ const Value t188732 = P15_80099; ({ const Value t188733[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_80097, NM(492), SITE(119353)), Value(3.0)), made(SHAPE(81), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t188732, NM(569), SITE(119354), t188733, uint32_t(10)); }); });
(void)({ const Value t188734 = P15_80099; ({ const Value t188735[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t188734, NM(210), SITE(119355), t188735, uint32_t(3)); }); });
(void)({ const Value t188736 = P15_80099; ({ const Value t188737[] = {({ Arr* t188738 = array(3); t188738->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t188738->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t188738, ({ const Value t188739 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t188740[] = {Value(function(w13144, "", 1, {}, 2))}; invoke(t188739, NM(16), SITE(119356), t188740, uint32_t(1)); }); })); Value{t188738}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t188736, NM(210), SITE(119357), t188737, uint32_t(3)); }); });
(void)({ const Value t188741 = P15_80099; ({ const Value t188742[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_80100}; invoke(t188741, NM(562), SITE(119358), t188742, uint32_t(2)); }); });
(void)({ const Value t188743 = P15_80099; ({ const Value t188744[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t188743, NM(349), SITE(119359), t188744, uint32_t(5)); }); });
{ double e_80108 = 0.0;
for (; (e_80108 < 6.0); (e_80108 = (e_80108 + 1.0))) {
(void)({ const Value t188746 = P15_80099; ({ const Value t188747[] = {Value(0.7), Value((2.2 - (e_80108 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t188746, NM(349), SITE(119360), t188747, uint32_t(5)); }); });
} }
(void)({ const Value t188748[] = {K2_80096, i_80097, Value((num(get(i_80097, NM(493), SITE(119361))) - 1.0)), listed({listed({Value((-20.0)), TX(1735), ({ Value t188749 = G.PAINT_2988; element(t188749, Jmod(num(get(i_80097, NM(492), SITE(119362))), 7.0)); })})})}; call(G.cars2_2985, undefined, t188748, uint32_t(4)); });
(void)({ const Value t188750[] = {K2_80096, i_80097, Value((num(get(i_80097, NM(493), SITE(119363))) - 1.0)), listed({listed({Value((num(get(P15_80099, NM(370), SITE(119364))) * 21.0)), made(SHAPE(56), {TX(1076), Value(1.0)})})})}; call(G.people3_2984, undefined, t188750, uint32_t(4)); });
return undefined;
}
// function 94099
Value w13187(const Call& c) { (void)c;   const double a2_80383 = num(c.fn->held_()[0]);  Value b_80384 = c[0]; 
return listed({listed({add(Value(a2_80383), b_80384), Value(0.4)}), listed({add(Value(a2_80383), b_80384), Value(4.0)})});
}
// stonepier 94347
Value w13208(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80516 = c[0]; Value i_80517 = c[1]; Value T6_80518 = c[2]; 
Value o_80519 = ({ const Value t190002[] = {K2_80516, i_80517, T6_80518, Value(0.0), Value(1.0)}; call(G.afloat2_2700, undefined, t190002, uint32_t(5)); });
if (!truthy(o_80519)) {
return undefined;
}
Value P15_80520 = ({ const Value t190003[] = {K2_80516, get(o_80519, NM(790), SITE(120162))}; call(G.kit3_2978, undefined, t190003, uint32_t(2)); });
(void)({ const Value t190004 = P15_80520; ({ const Value t190005[] = {({ const Value t190006 = global(NM(122), SITE(120163)); ({ const Value t190007[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w13209, "", 2, {}, 2))}; invoke(t190006, NM(123), SITE(120164), t190007, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t190004, NM(210), SITE(120165), t190005, uint32_t(3)); }); });
(void)({ const Value t190008 = P15_80520; ({ const Value t190009[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t190008, NM(476), SITE(120166), t190009, uint32_t(5)); }); });
(void)({ const Value t190010 = P15_80520; ({ const Value t190011[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t190010, NM(476), SITE(120167), t190011, uint32_t(5)); }); });
(void)({ const Value t190012 = P15_80520; ({ const Value t190013[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t190014 = P15_80520; ({ const Value t190015[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t190014, NM(565), SITE(120168), t190015, uint32_t(1)); }); })}; invoke(t190012, NM(562), SITE(120169), t190013, uint32_t(2)); }); });
for (Walk t190016(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t190016.next();) { const Value t190017 = listOf(t190016.now()); Value a2_80523 = element(t190017, 0.0); Value q2_80524 = element(t190017, 1.0);
{
double b_80525 = (0.08 * std::sin(num(add(get(K2_80516, NM(502), SITE(120170)), a2_80523))));
(void)({ const Value t190018 = P15_80520; ({ const Value t190019[] = {listed({listed({Value((num(a2_80523) - 2.6)), Value(b_80525)}), listed({Value((num(a2_80523) - 2.8)), Value((0.9 + b_80525))}), listed({add(a2_80523, Value(2.0)), Value((0.9 + b_80525))}), listed({add(a2_80523, Value(3.2)), Value((1.0 + b_80525))}), listed({add(a2_80523, Value(2.4)), Value(b_80525)})}), q2_80524}; invoke(t190018, NM(562), SITE(120171), t190019, uint32_t(2)); }); });
(void)({ const Value t190020 = P15_80520; ({ const Value t190021[] = {listed({listed({Value((num(a2_80523) - 0.2)), Value((0.9 + b_80525))}), listed({a2_80523, Value((1.6 + b_80525))}), listed({add(a2_80523, Value(0.8)), Value((0.9 + b_80525))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t190020, NM(562), SITE(120172), t190021, uint32_t(2)); }); });
(void)({ const Value t190022[] = {K2_80516, P15_80520, Value((num(a2_80523) - 2.6)), add(a2_80523, Value(2.6)), Value(0.6)}; call(G.mirror3_1168, undefined, t190022, uint32_t(5)); });
}
}
if (truthy(({ const Value t190023[] = {K2_80516}; call(G.day6_2979, undefined, t190023, uint32_t(1)); }))) {
{
(void)({ const Value t190024 = P15_80520; ({ const Value t190025[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t190024, NM(476), SITE(120173), t190025, uint32_t(5)); }); });
(void)({ const Value t190026[] = {K2_80516, get(i_80517, NM(493), SITE(120174)), ({ const Value t190027 = P15_80520; ({ const Value t190028[] = {Value((-7.0))}; invoke(t190027, NM(477), SITE(120175), t190028, uint32_t(1)); }); }), ({ const Value t190029 = P15_80520; ({ const Value t190030[] = {Value(1.4)}; invoke(t190029, NM(560), SITE(120176), t190030, uint32_t(1)); }); }), get(i_80517, NM(492), SITE(120177)), made(SHAPE(56), {TX(1320), Value((-1.0))})}; call(G.manAt_3005, undefined, t190026, uint32_t(6)); });
}
}
(void)({ const double t190031 = 1.0; set(get(K2_80516, NM(186), SITE(120178)), NM(30), Value(t190031), SITE(120179)); t190031; });
return undefined;
}
// guitar 95130
Value w13299(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81053 = c[0]; Value q2_81054 = c[1]; Value T6_81055 = c[2]; 
Value P15_81056 = f477(K2_81053, T6_81055, undefined);
(void)({ const Value t191386[] = {P15_81056, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_81054, NM(495), SITE(121023))}; call(G.rockOf_3015, undefined, t191386, uint32_t(6)); });
(void)({ const Value t191387[] = {K2_81053, q2_81054, Value(0.0), made(SHAPE(1966), {Value(1.0), TX(1201), TX(1200), Value(1.0), Value(2.0), TX(12887)})}; call(G.doer_3006, undefined, t191387, uint32_t(4)); });
(void)({ const Value t191388[] = {K2_81053, q2_81054, Value(2.6), made(SHAPE(56), {TX(1320), Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t191388, uint32_t(5)); });
if (less(get(get(K2_81053, NM(207), SITE(121024)), NM(65), SITE(121025)), Value(0.5), 1)) {
(void)({ const Value t191389[] = {K2_81053, P15_81056, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_3016, undefined, t191389, uint32_t(5)); });
}
return undefined;
}
// roping 95936
Value w13391(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81549 = c[0]; Value q2_81550 = c[1]; Value T6_81551 = c[2]; 
Value g_81552 = ({ const Value t192585[] = {K2_81549, Value(60.0), Value(5.4), Value((num(({ const Value t192586 = T6_81551; ({ const Value t192587[] = {Value(1.0)}; invoke(t192586, NM(61), SITE(121741), t192587, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192585, uint32_t(4)); }); Value d_81553 = ({ const Value t192588 = get(g_81552, NM(370), SITE(121742)); truthy(t192588) ? t192588 : Value(1.0); });
(void)({ const Value t192589 = K2_81549; ({ const Value t192590[] = {TX(2030), ({ Value t192592 = ({ Value t192591 = get(q2_81550, NM(103), SITE(121743)); add(t192591, get(g_81552, NM(7), SITE(121744))); }); add(t192592, Value((num(d_81553) * 6.0))); }), get(q2_81550, NM(493), SITE(121745)), made(SHAPE(514), {d_81553, Value((num(get(K2_81549, NM(502), SITE(121746))) * 9.0)), TX(12871), TX(12540)})}; invoke(t192589, NM(1152), SITE(121747), t192590, uint32_t(4)); }); });
{ double e_81557 = 0.0;
for (; (e_81557 < 2.0); (e_81557 = (e_81557 + 1.0))) {
(void)({ double t192595 = ({ Value t192594 = get(g_81552, NM(7), SITE(121748)); (num(t192594) - ((num(d_81553) * e_81557) * 4.0)); }); f2929(K2_81549, q2_81550, t192595, d_81553, 5.4, T6_81551, e_81557); });
} }
Value P15_81554 = f477(K2_81549, T6_81551, made(SHAPE(272), {Value(1.0)})); Value a2_81555 = ({ Value t192596 = get(g_81552, NM(7), SITE(121749)); add(t192596, Value((0.42 * num(d_81553)))); }); double w_81556 = (num(get(K2_81549, NM(502), SITE(121750))) * 7.0);
(void)({ const Value t192597 = P15_81554; ({ const Value t192598[] = {listed({listed({listed({({ Value t192599 = get(g_81552, NM(7), SITE(121751)); add(t192599, Value((0.02 * num(d_81553)))); }), Value(2.1)}), listed({({ Value t192600 = get(g_81552, NM(7), SITE(121752)); add(t192600, Value((0.3 * num(d_81553)))); }), Value(2.24)}), listed({a2_81555, Value(2.62)})})}), get(P15_81554, NM(190), SITE(121753)), Value(Jmax(2.0, (0.15 * num(get(T6_81551, NM(302), SITE(121754))))))}; invoke(t192597, NM(210), SITE(121755), t192598, uint32_t(3)); }); });
(void)({ const Value t192601 = P15_81554; ({ const Value t192602[] = {listed({listed({listed({({ Value t192603 = get(g_81552, NM(7), SITE(121756)); add(t192603, Value((0.02 * num(d_81553)))); }), Value(2.1)}), listed({({ Value t192604 = get(g_81552, NM(7), SITE(121757)); add(t192604, Value((0.3 * num(d_81553)))); }), Value(2.24)}), listed({a2_81555, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T6_81551, NM(302), SITE(121758))))))}; invoke(t192601, NM(210), SITE(121759), t192602, uint32_t(3)); }); });
(void)({ const Value t192605 = P15_81554; ({ const Value t192606[] = {listed({listed({listed({a2_81555, Value(2.62)}), listed({add(a2_81555, Value((0.4 * num(d_81553)))), Value(3.0)})}), ({ const Value t192607 = global(NM(122), SITE(121760)); ({ const Value t192608[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13392, "", 2, {a2_81555, d_81553, Value(w_81556)}, 2))}; invoke(t192607, NM(123), SITE(121761), t192608, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t192605, NM(210), SITE(121762), t192606, uint32_t(3)); }); });
return undefined;
}
// dep 96449
double f13444(double e_81890) { 
return (1.0 - (1.0 / (1.0 + (e_81890 * 0.62))));
}
// giraffes 98014
Value w13592(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82584 = c[0]; Value q2_82585 = c[1]; Value T6_82586 = c[2]; 
Value n3_82587 = ({ const Value t194692[] = {T6_82586, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3098, undefined, t194692, uint32_t(4)); });
if (less(({ const Value t194693 = T6_82586; ({ const Value t194694[] = {Value(3.0)}; invoke(t194693, NM(61), SITE(122902), t194694, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f2983(K2_82584, q2_82585, T6_82586, TX(1791), n3_82587, 6.5, 1.3, 120.0, made(SHAPE(2018), {Value(function(w13593, "each", 1, {}, 2))}));
} else {
(void)({ double t194695 = (7.0 * num(n3_82587)); f2981(K2_82584, q2_82585, T6_82586, TX(1791), n3_82587, t194695, made(SHAPE(2023), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// function 98035
Value w13601(const Call& c) { (void)c;   const Value q2_82605 = c.fn->held_()[0]; const Value K2_82604 = c.fn->held_()[1];  Value X1_82609 = c[0]; 
return (less(get(q2_82605, NM(493), SITE(122922)), Value(52.0), 0) ? ({ const Value t194721 = get(K2_82604, NM(500), SITE(122917)); ({ const Value t194722[] = {X1_82609}; invoke(t194721, NM(42), SITE(122918), t194722, uint32_t(1)); }); }) : ({ const Value t194723 = get(K2_82604, NM(104), SITE(122919)); ({ const Value t194724[] = {X1_82609, get(q2_82605, NM(493), SITE(122920))}; invoke(t194723, NM(81), SITE(122921), t194724, uint32_t(2)); }); }));
}
// mat5 99760
Value f13774(Value q2_83573, Value K2_83559, Value T6_83562) { 
return ({ const Value t197735 = K2_83559; ({ const Value t197736[] = {({ const Value t197737 = T6_83562; ({ const Value t197738[] = {q2_83573}; invoke(t197737, NM(876), SITE(124907), t197738, uint32_t(1)); }); })}; invoke(t197735, NM(555), SITE(124908), t197736, uint32_t(1)); }); });
}
// function 100119
Value w13829(const Call& c) { (void)c;   const Value K2_83741 = c.fn->held_()[0]; const Value S44_83737 = c.fn->held_()[1];   
return ({ const Value t198139 = K2_83741; ({ const Value t198140[] = {add(get(S44_83737, NM(477), SITE(125152)), Value(0.7)), Value((num(get(S44_83737, NM(493), SITE(125153))) - 0.5)), ({ Obj* t198141 = object(6); copyInto(t198141, ({ const Value t198142 = K2_83741; ({ const Value t198143[] = {Value(double(i32(num(get(S44_83737, NM(495), SITE(125154)))) & i32(1023.0)))}; invoke(t198142, NM(631), SITE(125155), t198143, uint32_t(1)); }); })); t198141->put(NM(361), TX(1320)); t198141->put(NM(801), TX(1384)); t198141->put(NM(370), Value((-1.0))); t198141->put(NM(297), Value(2.0)); t198141->put(NM(469), TX(2172)); Value{t198141}; })}; invoke(t198139, NM(505), SITE(125156), t198140, uint32_t(3)); }); });
}
// function 100349
Value w13862(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83851 = c.fn->held_()[0]; const Value r4_83854 = c.fn->held_()[1]; const Value P15_83852 = c.fn->held_()[2]; const Value mat5_83853 = c.fn->held_()[3];   
(void)f3045(S44_83851, (-1.0), 0.67, 1.0, 0.44, G.MANGO_3147, 5.0, MISSING);
if (less(({ const Value t198530[] = {Value(3.0)}; call(r4_83854, undefined, t198530, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_83855 = 0.0;
for (; (e_83855 < 4.0); (e_83855 = (e_83855 + 1.0))) {
{
(void)({ const Value t198532 = P15_83852; ({ const Value t198533[] = {listed({listed({Value((0.02 + (e_83855 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_83855 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_83855 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_83855 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_83855 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_83855 * 0.4))), Value(0.67)})}), ({ const Value t198534[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_83853, undefined, t198534, uint32_t(1)); })}; invoke(t198532, NM(562), SITE(125385), t198533, uint32_t(2)); }); });
(void)({ const Value t198535[] = {S44_83851, Value((0.12 + (e_83855 * 0.4))), Value(1.02)}; call(G.tuft3_3154, undefined, t198535, uint32_t(3)); });
}
} }
} else {
(void)f3045(S44_83851, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_83856 = 0.0;
for (; (e_83856 < 4.0); (e_83856 = (e_83856 + 1.0))) {
(void)({ const Value t198537 = P15_83852; ({ const Value t198538[] = {listed({listed({Value(((-1.5) + (e_83856 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_83856 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_83856 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_83856 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_83856 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_83856 * 0.84))), Value(0.02)})}), ({ const Value t198539[] = {({ Value t198540 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t198540, double(i32(e_83856) & i32(1.0))); })}; call(mat5_83853, undefined, t198539, uint32_t(1)); })}; invoke(t198537, NM(562), SITE(125386), t198538, uint32_t(2)); }); });
} }
return undefined;
}
// nightmarket 104570
Value w14156(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85923 = c[0]; Value i_85924 = c[1]; Value T6_85925 = c[2]; 
const Value t204152 = T6_85925; needObject(t204152); Value r4_85926 = get(t204152, NM(61), SITE(128846)); Value P15_85927 = ({ const Value t204153[] = {K2_85923, i_85924, T6_85925}; call(G.PT_3256, undefined, t204153, uint32_t(3)); }); const Value t204154 = K2_85923; needObject(t204154); Value L5_85928 = get(t204154, NM(207), SITE(128847)); Value c2_85929 = get(t204154, NM(186), SITE(128848)); Value time_85930 = get(t204154, NM(502), SITE(128849)); double t_85931 = Jmod((Jmod(num(get(get(K2_85923, NM(268), SITE(128850)), NM(174), SITE(128851))), 24.0) + 24.0), 24.0); Value open11_85932 = ({ Value t204157 = ({ const Value t204155[] = {Value(t_85931), Value(16.2), Value(17.6)}; call(G.ease_267, undefined, t204155, uint32_t(3)); }); add(t204157, Value(((1.0 - num(({ const Value t204156[] = {Value(t_85931), Value(1.0), Value(2.4)}; call(G.ease_267, undefined, t204156, uint32_t(3)); }))) * ((t_85931 < 12.0) ? 1.0 : 0.0)))); }); Value q2_85933 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_85934 = 2.0;
for (; (y_85934 >= 0.0); (y_85934 = (y_85934 - 1.0))) {
{ double e_85935 = 0.0;
for (; (e_85935 < 11.0); (e_85935 = (e_85935 + 1.0))) {
{
double a2_85936 = ({ double t204160 = ((-24.0) + (e_85935 * 4.4)); (t204160 + (double(i32(y_85934) & i32(1.0)) * 2.2)); }); double b_85937 = (y_85934 * 0.5);
(void)({ const Value t204161 = P15_85927; ({ const Value t204162[] = {listed({listed({Value(a2_85936), Value((b_85937 + 2.1))}), listed({Value((a2_85936 + 2.0)), Value((b_85937 + 3.3))}), listed({Value((a2_85936 + 4.0)), Value((b_85937 + 2.1))})}), ({ const Value t204163 = T6_85925; ({ const Value t204164[] = {element(q2_85933, Jmod(num(({ double t204166 = ({ double t204165 = (e_85935 * 3.0); (t204165 + y_85934); }); add(Value(t204166), get(i_85924, NM(492), SITE(128852))); })), 5.0))}; invoke(t204163, NM(559), SITE(128853), t204164, uint32_t(1)); }); })}; invoke(t204161, NM(562), SITE(128854), t204162, uint32_t(2)); }); });
(void)({ const Value t204167 = P15_85927; ({ const Value t204168[] = {listed({listed({listed({Value((a2_85936 + 0.1)), Value(b_85937)}), listed({Value((a2_85936 + 0.1)), Value((b_85937 + 2.1))})}), listed({listed({Value((a2_85936 + 3.9)), Value(b_85937)}), listed({Value((a2_85936 + 3.9)), Value((b_85937 + 2.1))})})}), ({ const Value t204169 = T6_85925; ({ const Value t204170[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t204169, NM(559), SITE(128855), t204170, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T6_85925, NM(302), SITE(128856))))))}; invoke(t204167, NM(210), SITE(128857), t204168, uint32_t(3)); }); });
if ((y_85934 == 0.0)) {
{
(void)({ const Value t204171 = P15_85927; ({ const Value t204172[] = {Value((a2_85936 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t204173 = T6_85925; ({ const Value t204174[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t204173, NM(559), SITE(128858), t204174, uint32_t(1)); }); })}; invoke(t204171, NM(476), SITE(128859), t204172, uint32_t(5)); }); });
if (less(open11_85932, Value(0.5), 1)) {
{ double k_85938 = 0.0;
for (; (k_85938 < 6.0); (k_85938 = (k_85938 + 1.0))) {
(void)({ const Value t204176 = P15_85927; ({ const Value t204177[] = {Value(((a2_85936 + 0.7) + (k_85938 * 0.5))), Value(1.05), Value(0.18), ({ const Value t204178 = T6_85925; ({ const Value t204179[] = {({ Value t204181 = G.FRUIT3_3236; element(t204181, Jmod(({ double t204180 = e_85935; (t204180 + k_85938); }), 5.0)); })}; invoke(t204178, NM(559), SITE(128860), t204179, uint32_t(1)); }); }), Value(false)}; invoke(t204176, NM(349), SITE(128861), t204177, uint32_t(5)); }); });
} }
}
}
}
if ((less(open11_85932, Value(0.02), 1) && less(get(L5_85928, NM(65), SITE(128862)), Value(0.01), 1))) {
{
(void)({ const Value t204185 = ({ const Value t204182 = K2_85923; ({ const Value t204183[] = {G.WARM16_3251, Value(({ double t204184 = (0.34 * num(open11_85932)); (t204184 * num(get(L5_85928, NM(65), SITE(128863)))); }))}; invoke(t204182, NM(555), SITE(128864), t204183, uint32_t(2)); }); }); set(c2_85929, NM(27), t204185, SITE(128865)); t204185; });
(void)({ const Value t204186 = c2_85929; invoke(t204186, NM(119), SITE(128866), nullptr, uint32_t(0)); });
(void)({ const Value t204187 = c2_85929; ({ const Value t204188[] = {({ const Value t204189 = P15_85927; ({ const Value t204190[] = {Value(a2_85936)}; invoke(t204189, NM(477), SITE(128867), t204190, uint32_t(1)); }); }), ({ const Value t204191 = P15_85927; ({ const Value t204192[] = {Value((b_85937 + 2.1))}; invoke(t204191, NM(560), SITE(128868), t204192, uint32_t(1)); }); })}; invoke(t204187, NM(326), SITE(128869), t204188, uint32_t(2)); }); });
(void)({ const Value t204193 = c2_85929; ({ const Value t204194[] = {({ const Value t204195 = P15_85927; ({ const Value t204196[] = {Value((a2_85936 + 4.0))}; invoke(t204195, NM(477), SITE(128870), t204196, uint32_t(1)); }); }), ({ const Value t204197 = P15_85927; ({ const Value t204198[] = {Value((b_85937 + 2.1))}; invoke(t204197, NM(560), SITE(128871), t204198, uint32_t(1)); }); })}; invoke(t204193, NM(276), SITE(128872), t204194, uint32_t(2)); }); });
(void)({ const Value t204199 = c2_85929; ({ const Value t204200[] = {({ const Value t204201 = P15_85927; ({ const Value t204202[] = {Value((a2_85936 + 4.0))}; invoke(t204201, NM(477), SITE(128873), t204202, uint32_t(1)); }); }), ({ const Value t204203 = P15_85927; ({ const Value t204204[] = {Value(b_85937)}; invoke(t204203, NM(560), SITE(128874), t204204, uint32_t(1)); }); })}; invoke(t204199, NM(276), SITE(128875), t204200, uint32_t(2)); }); });
(void)({ const Value t204205 = c2_85929; ({ const Value t204206[] = {({ const Value t204207 = P15_85927; ({ const Value t204208[] = {Value(a2_85936)}; invoke(t204207, NM(477), SITE(128876), t204208, uint32_t(1)); }); }), ({ const Value t204209 = P15_85927; ({ const Value t204210[] = {Value(b_85937)}; invoke(t204209, NM(560), SITE(128877), t204210, uint32_t(1)); }); })}; invoke(t204205, NM(276), SITE(128878), t204206, uint32_t(2)); }); });
(void)({ const Value t204211 = c2_85929; invoke(t204211, NM(204), SITE(128879), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open11_85932, Value(0.3), 1)) {
{
{ double e_85939 = 0.0;
for (; (e_85939 < 9.0); (e_85939 = (e_85939 + 1.0))) {
(void)({ const Value t204213 = K2_85923; ({ const Value t204214[] = {Value(({ double t204217 = ({ double t204215 = (num(get(i_85924, NM(103), SITE(128880))) - 22.0); (t204215 + (e_85939 * 5.2)); }); (t204217 + (2.0 * std::sin(({ double t204216 = (num(time_85930) * 0.15); (t204216 + (e_85939 * 2.0)); })))); })), Value((num(get(i_85924, NM(493), SITE(128881))) - 1.8)), ({ Obj* t204218 = object(5); copyInto(t204218, ({ const Value t204219 = K2_85923; ({ const Value t204220[] = {Value(({ double t204221 = Jmod(num(get(i_85924, NM(492), SITE(128882))), 60.0); (t204221 + e_85939); }))}; invoke(t204219, NM(631), SITE(128883), t204220, uint32_t(1)); }); })); t204218->put(NM(370), Value(((std::cos(({ double t204222 = (num(time_85930) * 0.15); (t204222 + (e_85939 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t204218->put(NM(496), (truthy(Jmod(e_85939, 3.0)) ? Value(({ double t204223 = (num(time_85930) * 2.4); (t204223 + e_85939); })) : ({ 0.0; undefined; }))); t204218->put(NM(84), ((Jmod(e_85939, 4.0) == 0.0) ? TX(1074) : ({ 0.0; undefined; }))); t204218->put(NM(152), Value(((Jmod(e_85939, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t204218}; })}; invoke(t204213, NM(505), SITE(128884), t204214, uint32_t(3)); }); });
} }
{ double j_85940 = 0.0;
for (; (j_85940 < 3.0); (j_85940 = (j_85940 + 1.0))) {
{ double e_85941 = 0.0;
for (; (e_85941 < 4.0); (e_85941 = (e_85941 + 1.0))) {
{
Value u_85942 = ({ double t204226 = e_85941; f417(time_85930, 0.2, t204226, Value(4.0), Value((j_85940 * 0.1))); });
(void)({ Value t204235 = ({ const Value t204227 = P15_85927; ({ const Value t204228[] = {add(Value(((-15.0) + (j_85940 * 14.0))), u_85942)}; invoke(t204227, NM(477), SITE(128885), t204228, uint32_t(1)); }); }); Value t204236 = ({ const Value t204229 = P15_85927; ({ const Value t204230[] = {Value((1.4 + (4.4 * num(u_85942))))}; invoke(t204229, NM(560), SITE(128886), t204230, uint32_t(1)); }); }); double t204237 = ({ double t204231 = (0.3 + (1.2 * num(u_85942))); (t204231 * num(get(T6_85925, NM(302), SITE(128887)))); }); Value t204238 = ({ const Value t204232 = K2_85923; ({ const Value t204233[] = {get(L5_85928, NM(579), SITE(128888)), G.WARM16_3251, Value((0.3 * num(get(L5_85928, NM(65), SITE(128889)))))}; invoke(t204232, NM(556), SITE(128890), t204233, uint32_t(3)); }); }); double t204239 = ({ double t204234 = (0.34 * num(open11_85932)); (t204234 * (1.0 - num(u_85942))); }); f425(c2_85929, t204235, t204236, t204237, t204238, Value(t204239), Value(e_85941)); });
}
} }
} }
if (less(get(L5_85928, NM(65), SITE(128891)), Value(0.01), 1)) {
{
(void)({ const Value t204240[] = {K2_85923, P15_85927, ({ const Value t204241 = global(NM(122), SITE(128892)); ({ const Value t204242[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14157, "", 2, {}, 2))}; invoke(t204241, NM(123), SITE(128893), t204242, uint32_t(2)); }); }), G.WARM16_3251, open11_85932, Value(2.2)}; call(G.lampRow_3234, undefined, t204240, uint32_t(6)); });
(void)({ const Value t204243[] = {K2_85923, ({ const Value t204244 = P15_85927; ({ const Value t204245[] = {Value(0.0)}; invoke(t204244, NM(477), SITE(128894), t204245, uint32_t(1)); }); }), ({ const Value t204246 = P15_85927; ({ const Value t204247[] = {Value(3.0)}; invoke(t204246, NM(560), SITE(128895), t204247, uint32_t(1)); }); }), Value((27.0 * num(get(T6_85925, NM(302), SITE(128896))))), G.WARM16_3251, Value(((0.3 * num(get(L5_85928, NM(65), SITE(128897)))) * num(open11_85932)))}; call(G.glow3_3175, undefined, t204243, uint32_t(6)); });
}
}
}
}
(void)({ r4_85926; undefined; });
return undefined;
}
// seaglow 104955
Value w14188(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86201 = c[0]; Value q2_86202 = c[1]; Value T6_86203 = c[2]; 
const Value t204992 = K2_86201; needObject(t204992); Value c2_86204 = get(t204992, NM(186), SITE(129401)); Value css12_86205 = get(t204992, NM(555), SITE(129402)); Value L5_86206 = get(t204992, NM(207), SITE(129403)); Value time_86207 = get(t204992, NM(502), SITE(129404));
{ double j_86208 = 0.0;
for (; (j_86208 < 60.0); (j_86208 = (j_86208 + 1.0))) {
{
double z_86209 = (104.0 + (60.0 * Jpow(num(({ const Value t204994[] = {get(q2_86202, NM(495), SITE(129405)), Value(j_86208)}; call(G.hash_268, undefined, t204994, uint32_t(2)); })), 2.0))); Value X_86210 = ({ Value t204996 = get(q2_86202, NM(103), SITE(129406)); add(t204996, Value(((num(({ const Value t204995[] = {get(q2_86202, NM(495), SITE(129407)), Value(j_86208), Value(1.0)}; call(G.hash_268, undefined, t204995, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_86211 = Jpow(Jmax(0.0, std::sin(({ double t204998 = ((num(time_86207) * 1.1) + (z_86209 * 0.3)); (t204998 + (2.0 * num(({ const Value t204997[] = {get(q2_86202, NM(495), SITE(129408)), Value(j_86208), Value(2.0)}; call(G.hash_268, undefined, t204997, uint32_t(3)); })))); }))), 3.0); Value x_86212 = ({ const Value t204999 = K2_86201; ({ const Value t205000[] = {X_86210, Value(z_86209)}; invoke(t204999, NM(592), SITE(129409), t205000, uint32_t(2)); }); }); Value y_86213 = ({ const Value t205001 = K2_86201; ({ const Value t205002[] = {Value(0.0), Value(z_86209)}; invoke(t205001, NM(593), SITE(129410), t205002, uint32_t(2)); }); });
if (((((p_86211 < 0.05) || less(x_86212, get(get(K2_86201, NM(476), SITE(129411)), NM(7), SITE(129412)), 0)) || less(x_86212, get(K2_86201, NM(595), SITE(129413)), 1)) || less(({ const Value t205003 = get(K2_86201, NM(104), SITE(129414)); ({ const Value t205004[] = {X_86210, Value(104.0)}; invoke(t205003, NM(81), SITE(129415), t205004, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t205006 = ({ const Value t205005[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_86211) * num(get(L5_86206, NM(65), SITE(129416)))))}; call(css12_86205, undefined, t205005, uint32_t(2)); }); set(c2_86204, NM(27), t205006, SITE(129417)); t205006; });
(void)({ const Value t205007 = c2_86204; ({ const Value t205008[] = {Value(((num(x_86212) - 2.0) - (3.0 * p_86211))), y_86213, Value((4.0 + (7.0 * p_86211))), Value(1.1)}; invoke(t205007, NM(46), SITE(129418), t205008, uint32_t(4)); }); });
}
} }
(void)({ T6_86203; undefined; });
return undefined;
}
// cloth 106213
Value w14285(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86850 = c[0]; Value X_86851 = c[1]; Value z_86852 = c[2]; Value dir_86853 = c[3]; Value l_86854 = c[4]; Value col_86855 = c[5]; Value ink2_86856 = c[6]; 
const Value t206878 = listOf(({ const Value t206877[] = {K2_86850, X_86851, z_86852}; call(G.foot4_3225, undefined, t206877, uint32_t(3)); })); Value x_86857 = element(t206878, 0.0); Value y_86858 = element(t206878, 1.0); Value m3_86859 = element(t206878, 2.0); Value P15_86860 = ({ const Value t206879[] = {K2_86850, x_86857, y_86858, m3_86859, ({ const Value t206880 = ink2_86856; truthy(t206880) ? t206880 : get(K2_86850, NM(190), SITE(130462)); }), dir_86853}; call(G.pen5_3174, undefined, t206879, uint32_t(6)); });
(void)({ const double t206881 = 0.8; set(get(K2_86850, NM(186), SITE(130463)), NM(290), Value(t206881), SITE(130464)); t206881; });
(void)({ const Value t206882 = P15_86860; ({ const Value t206883[] = {l_86854, ({ const Value t206884 = K2_86850; ({ const Value t206885[] = {({ const Value t206886 = K2_86850; ({ const Value t206887[] = {({ const Value t206888 = K2_86850; ({ const Value t206889[] = {z_86852, ({ const Value t206890 = get(K2_86850, NM(207), SITE(130465)); ({ const Value t206891[] = {col_86855}; invoke(t206890, NM(193), SITE(130466), t206891, uint32_t(1)); }); })}; invoke(t206888, NM(372), SITE(130467), t206889, uint32_t(2)); }); }), get(get(K2_86850, NM(207), SITE(130468)), NM(104), SITE(130469)), Value((0.3 * num(get(get(K2_86850, NM(207), SITE(130470)), NM(65), SITE(130471)))))}; invoke(t206886, NM(556), SITE(130472), t206887, uint32_t(3)); }); })}; invoke(t206884, NM(555), SITE(130473), t206885, uint32_t(1)); }); })}; invoke(t206882, NM(562), SITE(130474), t206883, uint32_t(2)); }); });
return P15_86860;
}
// buyers2 107821
Value w14388(const Call& c) { (void)c;     Value S44_87249 = c[0]; Value l_87250 = c[1]; 
return ({ const Value t207595 = S44_87249; ({ const Value t207596[] = {Value(function(w14389, "", 0, {l_87250, S44_87249}, 2))}; invoke(t207595, NM(233), SITE(130899), t207596, uint32_t(1)); }); });
}
// function 108145
Value w14439(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87393 = c.fn->held_()[0]; const Value sd_87395 = c.fn->held_()[1];  Value i_87401 = c[0]; Value X_87402 = c[1]; Value m3_87403 = c[2]; 
if ((!truthy(({ const Value t208052[] = {K2_87393, X_87402, Value(40.0)}; call(G.isTown_3365, undefined, t208052, uint32_t(3)); })) || !truthy(({ const Value t208053[] = {K2_87393, add(X_87402, Value(2.6)), Value(2.4)}; call(G.room3_3368, undefined, t208053, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t208064 = ({ const Value t208054[] = {K2_87393, ({ const Value t208055 = K2_87393; ({ const Value t208056[] = {X_87402, Value(60.0)}; invoke(t208055, NM(592), SITE(131175), t208056, uint32_t(2)); }); }), add(({ const Value t208057 = K2_87393; ({ const Value t208058[] = {({ const Value t208059 = get(K2_87393, NM(500), SITE(131176)); ({ const Value t208060[] = {add(X_87402, Value(2.6))}; invoke(t208059, NM(42), SITE(131177), t208060, uint32_t(1)); }); }), Value(60.0)}; invoke(t208057, NM(593), SITE(131178), t208058, uint32_t(2)); }); }), Value(2.0)), m3_87403, ({ const Value t208061 = K2_87393; ({ const Value t208062[] = {get(K2_87393, NM(49), SITE(131179)), Value(0.7)}; invoke(t208061, NM(555), SITE(131180), t208062, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t208054, uint32_t(5)); }); Value t208065 = Value(function(w14440, "", 1, {sd_87395, i_87401}, 2)); f3149(K2_87393, t208064, t208065, ({ const Value t208063[] = {K2_87393}; call(G.near6_3171, undefined, t208063, uint32_t(1)); }), i_87401, 5.2, X_87402); });
return undefined;
}
// function 108194
Value w14445(const Call& c) { (void)c;     Value __87436 = c[0]; Value e_87437 = c[1]; 
return listed({Value(((-30.0) + (num(e_87437) * 6.0))), Value(6.8)});
}
// palmetto 109331
Value w14541(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208706[] = {G.palmetto_3435}; call(G.soft4_3438, undefined, t208706, uint32_t(1)); });
}
// panthersign 111019
Value w14670(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88743 = c[0]; Value q2_88744 = c[1]; Value T6_88745 = c[2]; 
Value P15_88746 = ({ const Value t211790[] = {K2_88743, T6_88745}; call(G.small6_3422, undefined, t211790, uint32_t(2)); });
(void)({ const Value t211791 = P15_88746; ({ const Value t211792[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t211793 = T6_88745; ({ const Value t211794[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t211793, NM(204), SITE(133397), t211794, uint32_t(1)); }); }), Value(1.7)}; invoke(t211791, NM(210), SITE(133398), t211792, uint32_t(3)); }); });
(void)({ const Value t211795 = P15_88746; ({ const Value t211796[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t211797 = T6_88745; ({ const Value t211798[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t211797, NM(204), SITE(133399), t211798, uint32_t(1)); }); })}; invoke(t211795, NM(562), SITE(133400), t211796, uint32_t(2)); }); });
(void)({ const Value t211799 = P15_88746; ({ const Value t211800[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t211801 = K2_88743; ({ const Value t211802[] = {G.BLACK15_3412, Value(0.9)}; invoke(t211801, NM(555), SITE(133401), t211802, uint32_t(2)); }); }), Value(false)}; invoke(t211799, NM(747), SITE(133402), t211800, uint32_t(3)); }); });
(void)({ const Value t211803 = P15_88746; ({ const Value t211804[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t211805 = T6_88745; ({ const Value t211806[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t211805, NM(204), SITE(133403), t211806, uint32_t(1)); }); })}; invoke(t211803, NM(476), SITE(133404), t211804, uint32_t(5)); }); });
(void)({ const Value t211807 = P15_88746; ({ const Value t211808[] = {TX(13429), Value(0.0), Value(1.14), Value(0.24), ({ const Value t211809 = K2_88743; ({ const Value t211810[] = {G.BLACK15_3412}; invoke(t211809, NM(555), SITE(133405), t211810, uint32_t(1)); }); })}; invoke(t211807, NM(39), SITE(133406), t211808, uint32_t(5)); }); });
return undefined;
}
// function 112373
Value w14751(const Call& c) { (void)c;   const double X_89205 = num(c.fn->held_()[0]);  Value __89215 = c[0]; Value e_89216 = c[1]; 
return listed({listed({Value((X_89205 - 0.9)), Value((num(e_89216) * 3.0))}), listed({Value((X_89205 + 0.9)), Value(((num(e_89216) * 3.0) + 3.0))})});
}
// dryport 112922
Value w14808(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89599 = c[0]; Value i_89600 = c[1]; Value T6_89601 = c[2]; 
Value P15_89602 = ({ const Value t214290[] = {K2_89599, i_89600, T6_89601}; call(G.float_3423, undefined, t214290, uint32_t(3)); }); const Value t214291 = T6_89601; needObject(t214291); Value mat5_89603 = get(t214291, NM(559), SITE(134819)); Value m3_89604 = get(t214291, NM(302), SITE(134820)); Value con_89605 = ({ const Value t214292[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_89603, undefined, t214292, uint32_t(1)); });
(void)({ const Value t214293 = P15_89602; ({ const Value t214294[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t214295[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_89603, undefined, t214295, uint32_t(1)); })}; invoke(t214293, NM(476), SITE(134821), t214294, uint32_t(5)); }); });
for (Walk t214296(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t214296.next();) { const Value t214297 = listOf(t214296.now()); Value x_89608 = element(t214297, 0.0); Value w_89609 = element(t214297, 1.0);
{
(void)({ const Value t214298 = P15_89602; ({ const Value t214299[] = {listed({listed({Value((num(x_89608) - num(w_89609))), Value(3.2)}), listed({Value(((num(x_89608) - num(w_89609)) + 1.0)), Value(24.0), x_89608, Value(25.0)}), listed({Value((num(add(x_89608, w_89609)) - 1.0)), Value(24.0), add(x_89608, w_89609), Value(3.2)})}), con_89605}; invoke(t214298, NM(747), SITE(134822), t214299, uint32_t(2)); }); });
(void)({ const Value t214300 = P15_89602; ({ const Value t214301[] = {listed({listed({add(x_89608, Value((num(w_89609) * 0.3))), Value(3.2)}), listed({add(x_89608, Value((num(w_89609) * 0.55))), Value(23.0), x_89608, Value(25.0)}), listed({Value((num(add(x_89608, w_89609)) - 1.0)), Value(24.0), add(x_89608, w_89609), Value(3.2)})}), ({ const Value t214302[] = {K2_89599, Value(0.1)}; call(G.dark3_3486, undefined, t214302, uint32_t(2)); }), Value(false)}; invoke(t214300, NM(747), SITE(134823), t214301, uint32_t(3)); }); });
(void)({ const Value t214303 = P15_89602; ({ const Value t214304[] = {Value((num(x_89608) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_89605}; invoke(t214303, NM(476), SITE(134824), t214304, uint32_t(5)); }); });
}
}
Value st6_89606 = ({ const Value t214305[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_89603, undefined, t214305, uint32_t(1)); });
(void)({ const Value t214306 = P15_89602; ({ const Value t214307[] = {({ Arr* t214308 = array(6); t214308->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t214308->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t214308->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t214308, ({ const Value t214309 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t214310[] = {Value(function(w14809, "", 1, {}, 2))}; invoke(t214309, NM(16), SITE(134825), t214310, uint32_t(1)); }); })); t214308->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t214308->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t214308}; }), st6_89606, Value(Jmax(1.4, (1.8 * num(m3_89604))))}; invoke(t214306, NM(210), SITE(134826), t214307, uint32_t(3)); }); });
Value S44_89607 = ({ const Value t214311[] = {K2_89599, ({ const Value t214312 = K2_89599; ({ const Value t214313[] = {add(get(i_89600, NM(103), SITE(134827)), Value(118.0)), Value((num(get(i_89600, NM(493), SITE(134828))) - 16.0))}; invoke(t214312, NM(592), SITE(134829), t214313, uint32_t(2)); }); }), ({ const Value t214314 = K2_89599; ({ const Value t214315[] = {Value(0.0), Value((num(get(i_89600, NM(493), SITE(134830))) - 16.0))}; invoke(t214314, NM(593), SITE(134831), t214315, uint32_t(2)); }); }), Value(({ Value t214317 = get(K2_89599, NM(116), SITE(134832)); (num(t214317) / num(({ double t214316 = (num(get(i_89600, NM(493), SITE(134833))) - 16.0); add(Value(t214316), get(K2_89599, NM(587), SITE(134834))); }))); })), get(P15_89602, NM(190), SITE(134835))}; call(G.pen5_3174, undefined, t214311, uint32_t(5)); });
(void)({ const Value t214318 = S44_89607; ({ const Value t214319[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t214320[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_89603, undefined, t214320, uint32_t(1)); })}; invoke(t214318, NM(747), SITE(134836), t214319, uint32_t(2)); }); });
(void)({ const Value t214321 = S44_89607; ({ const Value t214322[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t214323[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_89603, undefined, t214323, uint32_t(1)); })}; invoke(t214321, NM(476), SITE(134837), t214322, uint32_t(5)); }); });
{ double e_89611 = 0.0;
for (; (e_89611 < 4.0); (e_89611 = (e_89611 + 1.0))) {
(void)({ const Value t214325 = S44_89607; ({ const Value t214326[] = {Value(((-40.0) + (e_89611 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t214327[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_89603, undefined, t214327, uint32_t(1)); })}; invoke(t214325, NM(476), SITE(134838), t214326, uint32_t(5)); }); });
} }
(void)({ const Value t214328[] = {K2_89599, P15_89602, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t214328, uint32_t(6)); });
if (truthy(({ const Value t214329[] = {K2_89599}; call(G.day13_3489, undefined, t214329, uint32_t(1)); }))) {
{ double e_89612 = 0.0;
for (; (e_89612 < 3.0); (e_89612 = (e_89612 + 1.0))) {
(void)({ Value t214337 = get(K2_89599, NM(186), SITE(134839)); Value t214338 = ({ const Value t214331 = P15_89602; ({ const Value t214332[] = {Value((112.0 + (e_89612 * 2.0)))}; invoke(t214331, NM(477), SITE(134840), t214332, uint32_t(1)); }); }); Value t214339 = ({ const Value t214333 = P15_89602; ({ const Value t214334[] = {Value((17.0 - (e_89612 * 4.0)))}; invoke(t214333, NM(560), SITE(134841), t214334, uint32_t(1)); }); }); double t214340 = ((3.0 + e_89612) * num(m3_89604)); Value t214341 = ({ const Value t214335 = K2_89599; ({ const Value t214336[] = {get(get(K2_89599, NM(207), SITE(134842)), NM(579), SITE(134843)), G.WHITE18_3476, Value((0.5 * num(get(get(K2_89599, NM(207), SITE(134844)), NM(576), SITE(134845)))))}; invoke(t214335, NM(556), SITE(134846), t214336, uint32_t(3)); }); }); f425(t214337, t214338, t214339, t214340, t214341, Value(0.22), Value(e_89612)); });
} }
}
return undefined;
}
// species 114308
Value w14944(const Call& c) { (void)c;     Value r4_90336 = c[0]; 
return (less(r4_90336, Value(0.4), 0) ? listed({TX(2241), Value(9.0), Value(15.0)}) : (less(r4_90336, Value(0.62), 0) ? listed({TX(13515), Value(13.0), Value(22.0)}) : (less(r4_90336, Value(0.9), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : listed({TX(13512), Value(1.0), Value(2.0)}))));
}
// green 115512
Value w15042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90630 = c[0]; Value y_90631 = c[1]; Value w_90632 = c[2]; Value h4_90633 = c[3]; Value sd_90634 = c[4]; Value t216879 = c[5]; if (t216879.undef()) t216879 = Value(1.0); Value dense_90635 = t216879; 
const Value t216880 = self; needObject(t216880); Value c2_90636 = get(t216880, NM(186), SITE(136345)); double n3_90637 = Jmax(2.0, Jround((((num(w_90632) / Jmax(num(h4_90633), 0.8)) * 1.5) * num(dense_90635))));
{ double e_90638 = 0.0;
for (; (e_90638 < 2.0); (e_90638 = (e_90638 + 1.0))) {
{
(void)({ const Value t216882 = c2_90636; invoke(t216882, NM(119), SITE(136346), nullptr, uint32_t(0)); });
{ double i_90639 = 0.0;
for (; (i_90639 < n3_90637); (i_90639 = (i_90639 + 1.0))) {
{
double r4_90640 = (num(h4_90633) * (0.42 + (0.3 * num(({ const Value t216884[] = {sd_90634, Value(i_90639), Value(e_90638)}; call(G.hash_268, undefined, t216884, uint32_t(3)); }))))); Value X_90641 = add(x_90630, Value(((({ double t216886 = (i_90639 + 0.2); (t216886 + (0.6 * num(({ const Value t216885[] = {sd_90634, Value(i_90639), Value((e_90638 + 3.0))}; call(G.hash_268, undefined, t216885, uint32_t(3)); })))); }) * num(w_90632)) / n3_90637))); Value Y_90642 = ({ Value t216890 = add(y_90631, Value((r4_90640 * 0.6))); add(t216890, Value(({ double t216889 = ({ double t216888 = (num(h4_90633) * 0.3); (t216888 * num(({ const Value t216887[] = {sd_90634, Value(i_90639), Value((e_90638 + 5.0))}; call(G.hash_268, undefined, t216887, uint32_t(3)); }))); }); (t216889 * (truthy(e_90638) ? 1.0 : 0.4)); }))); });
(void)({ const Value t216891 = c2_90636; ({ const Value t216892[] = {add(X_90641, Value(r4_90640)), Y_90642}; invoke(t216891, NM(326), SITE(136347), t216892, uint32_t(2)); }); });
(void)({ const Value t216893 = c2_90636; ({ const Value t216894[] = {X_90641, Y_90642, Value(r4_90640), Value(0.0), Value(G.TAU47_3620)}; invoke(t216893, NM(275), SITE(136348), t216894, uint32_t(5)); }); });
}
} }
(void)({ const Value t216898 = ({ const Value t216895 = self; ({ const Value t216896[] = {({ Value t216897 = G.LEAFS_3630; element(t216897, double(i32(num(add(sd_90634, Value(e_90638)))) & i32(3.0))); })}; invoke(t216895, NM(806), SITE(136349), t216896, uint32_t(1)); }); }); set(c2_90636, NM(27), t216898, SITE(136350)); t216898; });
(void)({ const Value t216899 = c2_90636; invoke(t216899, NM(204), SITE(136351), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// span3 116718
Value w15179(const Call& c) { (void)c;     Value K2_91295 = c[0]; Value z_91296 = c[1]; Value t218376 = c[2]; if (t218376.undef()) t218376 = Value(0.0); Value pad3_91297 = t218376; 
if (truthy(get(K2_91295, NM(527), SITE(137098)))) {
return ({ const Value t218377 = K2_91295; ({ const Value t218378[] = {z_91296, pad3_91297}; invoke(t218377, NM(527), SITE(137099), t218378, uint32_t(2)); }); });
}
double q2_91298 = ({ Value t218379 = add(z_91296, get(K2_91295, NM(587), SITE(137100))); (num(t218379) / num(get(K2_91295, NM(116), SITE(137101)))); }); Value c2_91299 = ({ const Value t218380 = K2_91295; ({ const Value t218381[] = {get(K2_91295, NM(103), SITE(137102)), z_91296}; invoke(t218380, NM(592), SITE(137103), t218381, uint32_t(2)); }); });
return listed({Value((({ Value t218382 = get(K2_91295, NM(103), SITE(137104)); (num(t218382) - ((num(c2_91299) - num(get(get(K2_91295, NM(476), SITE(137105)), NM(7), SITE(137106)))) * q2_91298)); }) - num(pad3_91297))), add(({ Value t218383 = get(K2_91295, NM(103), SITE(137107)); add(t218383, Value(((num(get(K2_91295, NM(595), SITE(137108))) - num(c2_91299)) * q2_91298))); }), pad3_91297)});
}
// onto3 119515
Value w15300(const Call& c) { (void)c;     Value B14_91679 = c[0]; Value f3_91680 = c[1]; 
const Value t219118 = B14_91679; needObject(t219118); Value c2_91681 = get(t219118, NM(186), SITE(137538));
(void)({ const Value t219119 = c2_91681; invoke(t219119, NM(35), SITE(137539), nullptr, uint32_t(0)); });
(void)({ const Value t219120 = c2_91681; ({ const Value t219121[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t219120, NM(188), SITE(137540), t219121, uint32_t(2)); }); });
{ Finally fin_219122([&] {
(void)({ const Value t219123 = c2_91681; invoke(t219123, NM(40), SITE(137541), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t219124[] = {c2_91681}; call(f3_91680, undefined, t219124, uint32_t(1)); });
}
}
return undefined;
}
// hold4 119824
double f15327(double a2_91859, double b_91860, double f3_91861, Value time_91848, Value i_91844) { Globals& G = *now_; 
double u_91862 = Jmod(num(add(time_91848, Value(Jmod(num(get(i_91844, NM(492), SITE(137914))), 60.0)))), f3_91861);
return ({ Value t219724 = ({ const Value t219722[] = {Value(u_91862), Value(0.0), Value(a2_91859)}; call(G.ease_267, undefined, t219722, uint32_t(3)); }); (num(t219724) * (1.0 - num(({ const Value t219723[] = {Value(u_91862), Value(b_91860), Value((b_91860 + a2_91859))}; call(G.ease_267, undefined, t219723, uint32_t(3)); })))); });
}
// function 120109
Value w15346(const Call& c) { (void)c;   const double v_91992 = num(c.fn->held_()[0]);  Value q2_91993 = c[0]; 
return Value((num(q2_91993) * v_91992));
}
// rock 120215
Value w15352(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92040 = c[0]; Value i_92041 = c[1]; Value B14_92042 = c[2]; Value T6_92043 = c[3]; Value P15_92044 = c[4]; Value mat5_92045 = c[5]; Value F6_92046 = c[6]; 
const Value t220318 = K2_92040; needObject(t220318); Value c2_92047 = get(t220318, NM(186), SITE(138233)); Value L5_92048 = get(t220318, NM(207), SITE(138234)); double y_92049 = 5.4;
for (Walk t220319(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t220319.next();) { Value x_92050 = t220319.now();
(void)({ const Value t220320 = P15_92044; ({ const Value t220321[] = {listed({listed({listed({x_92050, Value((y_92049 + 0.4))}), listed({x_92050, Value((y_92049 + 60.0))})})}), ({ const Value t220322[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_92045, undefined, t220322, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P15_92044, NM(302), SITE(138235))))))}; invoke(t220320, NM(210), SITE(138236), t220321, uint32_t(3)); }); });
}
for (Walk t220323(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t220323.next();) { Value x_92051 = t220323.now();
{
(void)({ const Value t220325 = ({ const Value t220324[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_92045, undefined, t220324, uint32_t(1)); }); set(c2_92047, NM(289), t220325, SITE(138237)); t220325; });
(void)({ const double t220326 = Jmax(1.0, (0.14 * num(get(P15_92044, NM(302), SITE(138238))))); set(c2_92047, NM(290), Value(t220326), SITE(138239)); t220326; });
(void)({ const Value t220327 = c2_92047; invoke(t220327, NM(119), SITE(138240), nullptr, uint32_t(0)); });
(void)({ const Value t220328 = c2_92047; ({ const Value t220329[] = {({ const Value t220330 = B14_92042; ({ const Value t220331[] = {x_92051}; invoke(t220330, NM(477), SITE(138241), t220331, uint32_t(1)); }); }), ({ const Value t220332 = B14_92042; ({ const Value t220333[] = {Value(y_92049)}; invoke(t220332, NM(560), SITE(138242), t220333, uint32_t(1)); }); })}; invoke(t220328, NM(326), SITE(138243), t220329, uint32_t(2)); }); });
(void)({ const Value t220334 = c2_92047; ({ const Value t220335[] = {({ const Value t220336 = F6_92046; ({ const Value t220337[] = {x_92051}; invoke(t220336, NM(477), SITE(138244), t220337, uint32_t(1)); }); }), ({ const Value t220338 = F6_92046; ({ const Value t220339[] = {Value(y_92049)}; invoke(t220338, NM(560), SITE(138245), t220339, uint32_t(1)); }); })}; invoke(t220334, NM(276), SITE(138246), t220335, uint32_t(2)); }); });
(void)({ const Value t220340 = c2_92047; invoke(t220340, NM(291), SITE(138247), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t220341 = P15_92044; ({ const Value t220342[] = {({ Arr* t220343 = array(3); t220343->push(listed({listed({Value((-14.0)), Value((y_92049 + 0.5))}), listed({Value(14.0), Value((y_92049 + 0.5))})})); t220343->push(listed({listed({Value((-14.0)), Value(y_92049)}), listed({Value(14.0), Value(y_92049)})})); spread(t220343, ({ const Value t220344 = global(NM(122), SITE(138248)); ({ const Value t220345[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w15353, "", 2, {Value(y_92049)}, 2))}; invoke(t220344, NM(123), SITE(138249), t220345, uint32_t(2)); }); })); Value{t220343}; }), ({ const Value t220346[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_92045, undefined, t220346, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_92044, NM(302), SITE(138250))))))}; invoke(t220341, NM(210), SITE(138251), t220342, uint32_t(3)); }); });
{ double e_92054 = (-3.0);
for (; (e_92054 <= 3.0); (e_92054 = (e_92054 + 1.0))) {
{
double x_92055 = (e_92054 * 4.0);
(void)({ const Value t220348 = P15_92044; ({ const Value t220349[] = {Value((x_92055 - 0.9)), Value((y_92049 - 0.28)), Value(1.8), Value(0.24), ({ const Value t220350[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_92045, undefined, t220350, uint32_t(1)); })}; invoke(t220348, NM(476), SITE(138252), t220349, uint32_t(5)); }); });
(void)({ const Value t220353 = ({ const Value t220351 = K2_92040; ({ const Value t220352[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t220351, NM(555), SITE(138253), t220352, uint32_t(2)); }); }); set(c2_92047, NM(27), t220353, SITE(138254)); t220353; });
(void)({ const Value t220354 = c2_92047; ({ const Value t220355[] = {({ const Value t220356 = P15_92044; ({ const Value t220357[] = {Value((x_92055 - 0.8))}; invoke(t220356, NM(477), SITE(138255), t220357, uint32_t(1)); }); }), ({ const Value t220358 = P15_92044; ({ const Value t220359[] = {Value((y_92049 - 0.28))}; invoke(t220358, NM(560), SITE(138256), t220359, uint32_t(1)); }); }), Value((1.6 * num(get(P15_92044, NM(302), SITE(138257))))), Value(Jmax(1.4, (0.07 * num(get(P15_92044, NM(302), SITE(138258))))))}; invoke(t220354, NM(46), SITE(138259), t220355, uint32_t(4)); }); });
(void)({ const Value t220360[] = {K2_92040, ({ const Value t220361 = P15_92044; ({ const Value t220362[] = {Value(x_92055)}; invoke(t220361, NM(477), SITE(138260), t220362, uint32_t(1)); }); }), ({ const Value t220363 = P15_92044; ({ const Value t220364[] = {Value((y_92049 - 0.4))}; invoke(t220363, NM(560), SITE(138261), t220364, uint32_t(1)); }); }), Value((2.4 * num(get(P15_92044, NM(302), SITE(138262))))), G.WARM22_3794, Value((0.1 + (0.2 * num(get(L5_92048, NM(65), SITE(138263))))))}; call(G.glow3_3175, undefined, t220360, uint32_t(6)); });
}
} }
(void)({ const Value t220365[] = {K2_92040, P15_92044, Value((-13.7)), Value(y_92049), Value(2.6), Value(3.0), mat5_92045}; call(G.vine_3809, undefined, t220365, uint32_t(7)); });
(void)({ const Value t220366[] = {K2_92040, P15_92044, Value(13.4), Value(y_92049), Value(1.7), Value(5.0), mat5_92045}; call(G.vine_3809, undefined, t220366, uint32_t(7)); });
return undefined;
}
// either2 120495
Value w15376(const Call& c) { (void)c;     Value K2_92160 = c[0]; Value k_92161 = c[1]; 
return ({ const Value t220566 = element(({ Value t220564 = get(K2_92160, NM(646), SITE(138393)); element(t220564, get(K2_92160, NM(647), SITE(138394))); }), k_92161); truthy(t220566) ? t220566 : element(({ Value t220565 = get(K2_92160, NM(646), SITE(138395)); element(t220565, get(K2_92160, NM(649), SITE(138396))); }), k_92161); });
}
// function 122033
Value w15522(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_92937 = c.fn->held_()[0]; const Value wide4_92935 = c.fn->held_()[1]; const Value low9_92936 = c.fn->held_()[2];  Value s2_92938 = c[0]; 
Value m3_92939 = Value(array());

(void)f15523(0.0, 0.0, (0.06 * (num(({ const Value t222236[] = {s2_92938, Value(1.0)}; call(G.hash_268, undefined, t222236, uint32_t(2)); })) - 0.5)), low9_92936, 0.026, 4.0, m3_92939, rise_92937, wide4_92935, s2_92938);
Value g_92941 = ({ const Value t222237[] = {m3_92939}; call(G.many3_3183, undefined, t222237, uint32_t(1)); });
(void)({ const double t222238 = 0.0; set(g_92941, NM(56), Value(t222238), SITE(139336)); t222238; });
return g_92941;
}
// fadeAt 122635
Value w15551(const Call& c) { Globals& G = *now_; (void)c;     Value u_93107 = c[0]; Value a2_93108 = c[1]; Value b_93109 = c[2]; Value r4_93110 = c[3]; 
return Value(({ Value t222576 = ({ const Value t222574[] = {Value(((num(u_93107) - num(a2_93108)) / num(r4_93110)))}; call(G.clamp4_264, undefined, t222574, uint32_t(1)); }); (num(t222576) * num(({ const Value t222575[] = {Value(((num(b_93109) - num(u_93107)) / num(r4_93110)))}; call(G.clamp4_264, undefined, t222575, uint32_t(1)); }))); }));
}
// whole 122661
Value w15558(const Call& c) { Globals& G = *now_; (void)c;     Value n3_93127 = c[0]; Value f3_93128 = c[1]; Value K2_93129 = c[2]; Value P15_93130 = c[3]; Value a2_93131 = c[4]; Value w_93132 = c[5]; Value s2_93133 = c[6]; Value X_93134 = c[7]; Value o_93135 = restArgs(c, 8); 
return ({ const Value t222584[] = {K2_93129, glue({n3_93127, s2_93133, TX(115), Value(Jround(num(add(X_93134, a2_93131))))}), ({ const Value t222585 = P15_93130; ({ const Value t222586[] = {Value(0.0)}; invoke(t222585, NM(477), SITE(139474), t222586, uint32_t(1)); }); }), ({ const Value t222587 = P15_93130; ({ const Value t222588[] = {Value(0.0)}; invoke(t222587, NM(560), SITE(139475), t222588, uint32_t(1)); }); }), get(P15_93130, NM(302), SITE(139476)), listed({Value((num(a2_93131) - 5.0)), Value(90.0), add(add(a2_93131, w_93132), Value(5.0)), Value(2.0)}), Value(function(w15559, "", 2, {f3_93128, a2_93131, w_93132, s2_93133, X_93134, o_93135}, 2)), Value(function(w15560, "", 1, {P15_93130}, 2))}; call(G.kept8_2610, undefined, t222584, uint32_t(8)); });
}
// pick7 124239
Value f15632(double q2_93516, Value seed2_93504) { Globals& G = *now_; 
return ({ Value t223192 = G.BAND_3891; element(t223192, ({ const Value t223191[] = {add(Value((q2_93516 * 5.0)), seed2_93504), Value(8.0)}; call(G.mod2_3958, undefined, t223191, uint32_t(2)); })); });
}
// waterwheel 125470
Value w15689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93979 = c[0]; Value i_93980 = c[1]; Value T6_93981 = c[2]; 
Value P15_93982 = ({ const Value t224582[] = {K2_93979, T6_93981}; call(G.at10_4012, undefined, t224582, uint32_t(2)); }); Value f3_93983 = ({ const Value t224583[] = {K2_93979}; call(G.near6_3171, undefined, t224583, uint32_t(1)); }); const Value t224584 = K2_93979; needObject(t224584); Value c2_93984 = get(t224584, NM(186), SITE(140496)); Value a2_93985 = ({ const Value t224585 = K2_93979; ({ const Value t224586[] = {add(TX(13072), ({ const Value t224587[] = {get(i_93980, NM(492), SITE(140497)), Value(9.0)}; call(G.mod2_3958, undefined, t224587, uint32_t(2)); })), Value(0.5)}; invoke(t224585, NM(639), SITE(140498), t224586, uint32_t(2)); }); }); double R6_93986 = 2.6;
(void)({ const Value t224588 = P15_93982; ({ const Value t224589[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t224590[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_93983, undefined, t224590, uint32_t(1)); })}; invoke(t224588, NM(476), SITE(140499), t224589, uint32_t(5)); }); });
(void)({ const Value t224591 = P15_93982; ({ const Value t224592[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t224593[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_93983, undefined, t224593, uint32_t(1)); })}; invoke(t224591, NM(476), SITE(140500), t224592, uint32_t(5)); }); });
(void)({ const Value t224594[] = {K2_93979, P15_93982, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t224595[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_93983, undefined, t224595, uint32_t(1)); }), get(i_93980, NM(492), SITE(140501))}; call(G.lattice2_4005, undefined, t224594, uint32_t(8)); });
(void)({ const Value t224596[] = {K2_93979, P15_93982, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t224597[] = {G.THATCH4_4027}; call(f3_93983, undefined, t224597, uint32_t(1)); }), made(SHAPE(2213), {Value(0.9), Value(1.0)})}; call(G.roof4_3913, undefined, t224596, uint32_t(8)); });
(void)({ const Value t224598 = P15_93982; ({ const Value t224599[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t224600[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_93983, undefined, t224600, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P15_93982, NM(302), SITE(140502))))))}; invoke(t224598, NM(210), SITE(140503), t224599, uint32_t(3)); }); });
(void)({ const Value t224602 = ({ const Value t224601[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_93983, undefined, t224601, uint32_t(1)); }); set(c2_93984, NM(289), t224602, SITE(140504)); t224602; });
(void)({ const double t224603 = Jmax(1.4, (0.26 * num(get(P15_93982, NM(302), SITE(140505))))); set(c2_93984, NM(290), Value(t224603), SITE(140506)); t224603; });
(void)({ const Value t224604 = c2_93984; invoke(t224604, NM(119), SITE(140507), nullptr, uint32_t(0)); });
(void)({ const Value t224605 = c2_93984; ({ const Value t224606[] = {({ const Value t224607 = P15_93982; ({ const Value t224608[] = {Value(2.8)}; invoke(t224607, NM(477), SITE(140508), t224608, uint32_t(1)); }); }), ({ const Value t224609 = P15_93982; ({ const Value t224610[] = {Value(2.5)}; invoke(t224609, NM(560), SITE(140509), t224610, uint32_t(1)); }); }), Value((R6_93986 * num(get(P15_93982, NM(302), SITE(140510))))), Value(0.0), Value(G.TAU54_3883)}; invoke(t224605, NM(275), SITE(140511), t224606, uint32_t(5)); }); });
(void)({ const Value t224611 = c2_93984; ({ const Value t224612[] = {({ const Value t224613 = P15_93982; ({ const Value t224614[] = {Value((2.8 + (R6_93986 * 0.8)))}; invoke(t224613, NM(477), SITE(140512), t224614, uint32_t(1)); }); }), ({ const Value t224615 = P15_93982; ({ const Value t224616[] = {Value(2.5)}; invoke(t224615, NM(560), SITE(140513), t224616, uint32_t(1)); }); })}; invoke(t224611, NM(326), SITE(140514), t224612, uint32_t(2)); }); });
(void)({ const Value t224617 = c2_93984; ({ const Value t224618[] = {({ const Value t224619 = P15_93982; ({ const Value t224620[] = {Value(2.8)}; invoke(t224619, NM(477), SITE(140515), t224620, uint32_t(1)); }); }), ({ const Value t224621 = P15_93982; ({ const Value t224622[] = {Value(2.5)}; invoke(t224621, NM(560), SITE(140516), t224622, uint32_t(1)); }); }), Value(((R6_93986 * 0.8) * num(get(P15_93982, NM(302), SITE(140517))))), Value(0.0), Value(G.TAU54_3883)}; invoke(t224617, NM(275), SITE(140518), t224618, uint32_t(5)); }); });
(void)({ const Value t224623 = c2_93984; invoke(t224623, NM(291), SITE(140519), nullptr, uint32_t(0)); });
(void)({ const Value t224624 = P15_93982; ({ const Value t224625[] = {({ const Value t224626 = global(NM(122), SITE(140520)); ({ const Value t224627[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w15690, "", 2, {a2_93985, Value(R6_93986)}, 2))}; invoke(t224626, NM(123), SITE(140521), t224627, uint32_t(2)); }); }), ({ const Value t224628[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_93983, undefined, t224628, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P15_93982, NM(302), SITE(140522))))))}; invoke(t224624, NM(210), SITE(140523), t224625, uint32_t(3)); }); });
{
Value wet7_93989 = ({ const Value t224629 = K2_93979; ({ const Value t224630[] = {({ const Value t224631 = get(K2_93979, NM(207), SITE(140524)); ({ const Value t224632[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t224631, NM(193), SITE(140525), t224632, uint32_t(1)); }); }), Value(0.62)}; invoke(t224629, NM(555), SITE(140526), t224630, uint32_t(2)); }); }); Value l_93990 = Value(array());
{ double e_93991 = 0.0;
for (; (e_93991 < 14.0); (e_93991 = (e_93991 + 1.0))) {
{
Value u_93992 = ({ Value t224634 = get(K2_93979, NM(502), SITE(140527)); double t224635 = e_93991; f417(t224634, 0.5, t224635, Value(14.0), get(i_93980, NM(492), SITE(140528))); }); double g_93993 = ((-1.25) + (2.5 * num(u_93992))); double r4_93994 = (R6_93986 * (1.06 + (0.1 * num(({ const Value t224636[] = {Value(e_93991), Value(3.0)}; call(G.hash_268, undefined, t224636, uint32_t(2)); }))))); double x_93995 = (2.8 + (std::cos(g_93993) * r4_93994)); double y_93996 = Jmax(0.2, (2.5 - (std::sin(g_93993) * r4_93994)));
(void)({ const Value t224637 = l_93990; ({ const Value t224638[] = {listed({listed({Value(x_93995), Value(y_93996)}), listed({Value((x_93995 + 0.02)), Value(Jmax(0.1, (y_93996 - 0.34)))})})}; invoke(t224637, NM(2), SITE(140529), t224638, uint32_t(1)); }); });
}
} }
(void)({ const Value t224639 = P15_93982; ({ const Value t224640[] = {l_93990, wet7_93989, Value(Jmax(1.0, (0.07 * num(get(P15_93982, NM(302), SITE(140530))))))}; invoke(t224639, NM(210), SITE(140531), t224640, uint32_t(3)); }); });
(void)({ const Value t224641 = P15_93982; ({ const Value t224642[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet7_93989}; invoke(t224641, NM(747), SITE(140532), t224642, uint32_t(3)); }); });
(void)({ const Value t224643 = P15_93982; ({ const Value t224644[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t224645[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_93983, undefined, t224645, uint32_t(1)); }), Value(1.3)}; invoke(t224643, NM(210), SITE(140533), t224644, uint32_t(3)); }); });
}
(void)({ const Value t224646 = P15_93982; ({ const Value t224647[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t224648 = K2_93979; ({ const Value t224649[] = {({ const Value t224650 = K2_93979; ({ const Value t224651[] = {get(get(K2_93979, NM(207), SITE(140534)), NM(579), SITE(140535)), ({ const Value t224652 = get(K2_93979, NM(207), SITE(140536)); ({ const Value t224653[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t224652, NM(193), SITE(140537), t224653, uint32_t(1)); }); }), Value(0.4)}; invoke(t224650, NM(556), SITE(140538), t224651, uint32_t(3)); }); }), Value(0.9)}; invoke(t224648, NM(555), SITE(140539), t224649, uint32_t(2)); }); }), Value(false)}; invoke(t224646, NM(562), SITE(140540), t224647, uint32_t(3)); }); });
(void)({ const Value t224654[] = {K2_93979, P15_93982, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_93980, NM(492), SITE(140541)), Value(9.0)}; call(G.rim3_4035, undefined, t224654, uint32_t(7)); });
(void)({ const Value t224655[] = {K2_93979, P15_93982, Value(11.4), Value(6.0), TX(2477), ({ const Value t224656[] = {get(i_93980, NM(492), SITE(140542)), Value(6.0)}; call(G.mod2_3958, undefined, t224656, uint32_t(2)); })}; call(G.grow2_3945, undefined, t224655, uint32_t(6)); });
return undefined;
}
// pumpAt 127221
Value w15863(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95094 = c[0]; Value i_95095 = c[1]; Value B14_95096 = c[2]; Value T6_95097 = c[3]; Value x_95098 = c[4]; Value on14_95099 = c[5]; Value at19_95100 = c[6]; 
Value P15_95101 = ({ const Value t227727[] = {K2_95094, ({ const Value t227728 = B14_95096; ({ const Value t227729[] = {x_95098}; invoke(t227728, NM(477), SITE(142232), t227729, uint32_t(1)); }); }), ({ const Value t227730 = B14_95096; ({ const Value t227731[] = {Value(0.0), x_95098}; invoke(t227730, NM(560), SITE(142233), t227731, uint32_t(2)); }); }), get(B14_95096, NM(302), SITE(142234)), get(T6_95097, NM(190), SITE(142235))}; call(G.pen6_3895, undefined, t227727, uint32_t(5)); }); double y_95102 = 4.86; double sw_95103 = (0.03 * std::sin(num(add(Value((num(get(K2_95094, NM(502), SITE(142236))) * 1.1)), x_95098)))); double low9_95104 = (truthy(at19_95100) ? 1.25 : 2.2);
(void)({ const Value t227732 = P15_95101; ({ const Value t227733[] = {Value((-1.1)), Value((y_95102 - 0.42)), Value(2.2), Value(0.46), ({ const Value t227734 = K2_95094; ({ const Value t227735[] = {({ const Value t227736 = K2_95094; ({ const Value t227737[] = {({ const Value t227738 = T6_95097; ({ const Value t227739[] = {get(T6_95097, NM(1079), SITE(142237))}; invoke(t227738, NM(876), SITE(142238), t227739, uint32_t(1)); }); }), get(T6_95097, NM(1079), SITE(142239)), Value((0.8 * num(({ const Value t227740[] = {K2_95094}; call(G.eve3_3904, undefined, t227740, uint32_t(1)); }))))}; invoke(t227736, NM(556), SITE(142240), t227737, uint32_t(3)); }); })}; invoke(t227734, NM(555), SITE(142241), t227735, uint32_t(1)); }); })}; invoke(t227732, NM(476), SITE(142242), t227733, uint32_t(5)); }); });
(void)({ const Value t227741 = G.HOSE_4079; ({ const Value t227742[] = {Value(function(w15864, "", 2, {at19_95100, Value(low9_95104), P15_95101, Value(y_95102), Value(sw_95103), K2_95094, T6_95097}, 2))}; invoke(t227741, NM(21), SITE(142243), t227742, uint32_t(1)); }); });
return undefined;
}
// function 128125
Value w15928(const Call& c) { Globals& G = *now_; (void)c;     Value e_95330 = c[0]; 
return ({ const Value t228086 = ({ const Value t228084[] = {e_95330}; call(G.white_4098, undefined, t228084, uint32_t(1)); }); !truthy(t228086) ? t228086 : ({ const Value t228085[] = {e_95330}; call(G.day16_4094, undefined, t228085, uint32_t(1)); }); });
}
// walk 128336
Value w15943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95376 = c[0]; Value a2_95377 = c[1]; Value b_95378 = c[2]; 
const Value t228246 = listOf(q2_95376); Value h4_95379 = element(t228246, 0.0); Value k_95380 = element(t228246, 1.0); Value x_95381 = element(t228246, 2.0); Value z_95382 = element(t228246, 3.0); Value was_95383 = ({ const Value t228247 = self; ({ const Value t228248[] = {a2_95377}; invoke(t228247, NM(3375), SITE(142496), t228248, uint32_t(1)); }); });
{ Value s2_95384 = add(a2_95377, Value(G.STEP9_4130));
for (; ({ Value t228251 = s2_95384; less(t228251, add(b_95378, Value(0.01)), 2); }); (void)(s2_95384 = ({ Value t228249 = s2_95384; add(t228249, Value(G.STEP9_4130)); }))) {
{
Value want_95385 = ({ const Value t228252 = self; ({ const Value t228253[] = {s2_95384}; invoke(t228252, NM(3375), SITE(142497), t228253, uint32_t(1)); }); }); Value h0_95386 = h4_95379;
(void)(k_95380 = (truthy(get(self, NM(1746), SITE(142498))) ? ({ const Value t228254[] = {h0_95386, want_95385, was_95383}; call(G.steer2_4142, undefined, t228254, uint32_t(3)); }) : ({ const Value t228255[] = {k_95380, h0_95386, want_95385, was_95383}; call(G.turn3_4136, undefined, t228255, uint32_t(4)); })));
(void)(h4_95379 = add(h0_95386, Value(({ Value t228256 = k_95380; (num(t228256) * G.STEP9_4130); }))));
(void)(x_95381 = ({ Value t228258 = x_95381; add(t228258, Value(({ double t228257 = std::sin((num(add(h4_95379, h0_95386)) / 2.0)); (t228257 * G.STEP9_4130); }))); }));
(void)(z_95382 = Value(({ Value t228260 = z_95382; (num(t228260) - ({ double t228259 = std::cos((num(add(h4_95379, h0_95386)) / 2.0)); (t228259 * G.STEP9_4130); })); })));
(void)(was_95383 = want_95385);
}
} }
return listed({h4_95379, k_95380, x_95381, z_95382});
}
// needles 129561
Value w16049(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95836 = c[0]; Value K2_95837 = c[1]; Value k_95838 = c[2]; 
Value d_95839 = ({ const Value t229063 = get(sc_95836, NM(614), SITE(143159)); !t229063.none() ? t229063 : Value(200.0); });
(void)({ const Value t229071 = ({ const Value t229064[] = {get(K2_95837, NM(186), SITE(143160)), ({ const Value t229065[] = {G.STRAW3_4198, G.RAINS_4199, Value(({ Value t229068 = ({ const Value t229066[] = {d_95839, Value(172.0), Value(192.0)}; call(G.ease_267, undefined, t229066, uint32_t(3)); }); (num(t229068) * (1.0 - num(({ const Value t229067[] = {d_95839, Value(265.0), Value(292.0)}; call(G.ease_267, undefined, t229067, uint32_t(3)); })))); }))}; call(G.mixc7_4190, undefined, t229065, uint32_t(3)); }), Value(({ double t229070 = (0.85 * num(k_95838)); (t229070 * num(({ const Value t229069[] = {get(K2_95837, NM(700), SITE(143161)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t229069, uint32_t(3)); }))); }))}; call(G.mixc7_4190, undefined, t229064, uint32_t(3)); }); set(K2_95837, NM(186), t229071, SITE(143162)); t229071; });
(void)({ const Value t229072 = K2_95837; const Value t229074 = get(t229072, NM(1405), SITE(143163)); const double t229075 = (num(t229074) * (1.0 - (0.8 * num(k_95838)))); set(t229072, NM(1405), Value(t229075), SITE(143164)); t229075; });
if (truthy(get(K2_95837, NM(1067), SITE(143165)))) {
(void)({ const Value t229077 = ({ const Value t229076[] = {get(K2_95837, NM(1067), SITE(143166)), G.CHIR_4200, k_95838}; call(G.mixc7_4190, undefined, t229076, uint32_t(3)); }); set(K2_95837, NM(1067), t229077, SITE(143167)); t229077; });
}
return undefined;
}
// G_ 129701
Value w16057(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95871 = c[0]; Value K2_95872 = c[1]; 
return ({ const Value t229120 = K2_95872; Value t229119 = get(t229120, NM(703), SITE(143213)); if (t229119.none()) { t229119 = (less(get(K2_95872, NM(61), SITE(143216)), Value(0.003), 1) ? ({ const Value t229121[] = {({ const Value t229122[] = {sc_95871, K2_95872}; call(G.A__4208, undefined, t229122, uint32_t(2)); }), ({ const Value t229123[] = {sc_95871, K2_95872}; call(G.R__4209, undefined, t229123, uint32_t(2)); }), get(K2_95872, NM(61), SITE(143215))}; call(G.mixc7_4190, undefined, t229121, uint32_t(3)); }) : ({ const Value t229124[] = {sc_95871, K2_95872}; call(G.A__4208, undefined, t229124, uint32_t(2)); })); set(t229120, NM(703), t229119, SITE(143214)); } t229119; });
}
// family 130864
Value w16111(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96190 = c[0]; Value sc_96191 = c[1]; Value L5_96192 = c[2]; Value i_96193 = c[3]; 
const Value t229526 = T6_96190; needObject(t229526); Value a2_96194 = get(t229526, NM(60), SITE(143374)); Value box11_96195 = get(t229526, NM(476), SITE(143375)); Value m3_96196 = get(i_96193, NM(103), SITE(143376)); Value W9_96197 = G.FAMILY_1290; Value c2_96198 = listed({Value(214.0), Value(208.0), Value(190.0)}); Value p_96199 = add(m3_96196, get(W9_96197, NM(60), SITE(143377))); Value q2_96200 = add(m3_96196, get(W9_96197, NM(129), SITE(143378))); Value acc_96201 = ({ const Value t229527[] = {get(sc_96191, NM(4), SITE(143379)), i_96193}; call(G.capColour_1314, undefined, t229527, uint32_t(2)); }); Value y02_96202 = ({ const Value t229528 = W9_96197; ({ const Value t229529[] = {get(W9_96197, NM(1085), SITE(143380))}; invoke(t229528, NM(140), SITE(143381), t229529, uint32_t(1)); }); }); Value y12_96203 = ({ const Value t229530 = W9_96197; ({ const Value t229531[] = {get(W9_96197, NM(1086), SITE(143382))}; invoke(t229530, NM(140), SITE(143383), t229531, uint32_t(1)); }); }); Value t_96204 = get(W9_96197, NM(174), SITE(143384));
(void)({ const Value t229532 = L5_96192; ({ const Value t229533[] = {({ const Value t229534[] = {p_96199, get(W9_96197, NM(1085), SITE(143385)), add(y02_96202, t_96204)}; call(a2_96194, undefined, t229534, uint32_t(3)); }), ({ const Value t229535[] = {p_96199, get(W9_96197, NM(1086), SITE(143386)), add(y12_96203, t_96204)}; call(a2_96194, undefined, t229535, uint32_t(3)); }), ({ const Value t229536[] = {q2_96200, get(W9_96197, NM(1086), SITE(143387)), add(y12_96203, t_96204)}; call(a2_96194, undefined, t229536, uint32_t(3)); }), ({ const Value t229537[] = {q2_96200, get(W9_96197, NM(1085), SITE(143388)), add(y02_96202, t_96204)}; call(a2_96194, undefined, t229537, uint32_t(3)); }), ({ const Value t229538 = sc_96191; ({ const Value t229539[] = {c2_96198}; invoke(t229538, NM(584), SITE(143389), t229539, uint32_t(1)); }); }), Value(3.0)}; invoke(t229532, NM(1749), SITE(143390), t229533, uint32_t(6)); }); });
(void)({ const Value t229540[] = {T6_96190, L5_96192, m3_96196, listed({listed({get(W9_96197, NM(129), SITE(143391)), get(W9_96197, NM(1085), SITE(143392))}), listed({get(W9_96197, NM(129), SITE(143393)), get(W9_96197, NM(1086), SITE(143394))}), listed({get(W9_96197, NM(60), SITE(143395)), get(W9_96197, NM(1086), SITE(143396))}), listed({get(W9_96197, NM(60), SITE(143397)), get(W9_96197, NM(1085), SITE(143398))})}), Value(function(w16112, "", 2, {W9_96197}, 2)), listed({Value(186.0), Value(182.0), Value(170.0)}), listed({get(W9_96197, NM(60), SITE(143399)), get(W9_96197, NM(129), SITE(143400)), get(W9_96197, NM(1085), SITE(143401)), get(W9_96197, NM(1086), SITE(143402))}), Value(2.0)}; call(G.soffit_4276, undefined, t229540, uint32_t(8)); });
(void)({ const Value t229541 = L5_96192; ({ const Value t229542[] = {({ const Value t229543[] = {p_96199, get(W9_96197, NM(1085), SITE(143403)), y02_96202}; call(a2_96194, undefined, t229543, uint32_t(3)); }), ({ const Value t229544[] = {p_96199, get(W9_96197, NM(1086), SITE(143404)), y12_96203}; call(a2_96194, undefined, t229544, uint32_t(3)); }), ({ const Value t229545[] = {p_96199, get(W9_96197, NM(1086), SITE(143405)), add(y12_96203, t_96204)}; call(a2_96194, undefined, t229545, uint32_t(3)); }), ({ const Value t229546[] = {p_96199, get(W9_96197, NM(1085), SITE(143406)), add(y02_96202, t_96204)}; call(a2_96194, undefined, t229546, uint32_t(3)); }), acc_96201, Value(3.0)}; invoke(t229541, NM(1749), SITE(143407), t229542, uint32_t(6)); }); });
(void)({ const Value t229547 = L5_96192; ({ const Value t229548[] = {({ const Value t229549[] = {q2_96200, get(W9_96197, NM(1086), SITE(143408)), y12_96203}; call(a2_96194, undefined, t229549, uint32_t(3)); }), ({ const Value t229550[] = {q2_96200, get(W9_96197, NM(1085), SITE(143409)), y02_96202}; call(a2_96194, undefined, t229550, uint32_t(3)); }), ({ const Value t229551[] = {q2_96200, get(W9_96197, NM(1085), SITE(143410)), add(y02_96202, t_96204)}; call(a2_96194, undefined, t229551, uint32_t(3)); }), ({ const Value t229552[] = {q2_96200, get(W9_96197, NM(1086), SITE(143411)), add(y12_96203, t_96204)}; call(a2_96194, undefined, t229552, uint32_t(3)); }), acc_96201, Value(3.0)}; invoke(t229547, NM(1749), SITE(143412), t229548, uint32_t(6)); }); });
(void)({ const Value t229553 = L5_96192; ({ const Value t229554[] = {({ const Value t229555[] = {q2_96200, get(W9_96197, NM(1085), SITE(143413)), y02_96202}; call(a2_96194, undefined, t229555, uint32_t(3)); }), ({ const Value t229556[] = {p_96199, get(W9_96197, NM(1085), SITE(143414)), y02_96202}; call(a2_96194, undefined, t229556, uint32_t(3)); }), ({ const Value t229557[] = {p_96199, get(W9_96197, NM(1085), SITE(143415)), add(y02_96202, t_96204)}; call(a2_96194, undefined, t229557, uint32_t(3)); }), ({ const Value t229558[] = {q2_96200, get(W9_96197, NM(1085), SITE(143416)), add(y02_96202, t_96204)}; call(a2_96194, undefined, t229558, uint32_t(3)); }), acc_96201, Value(3.0)}; invoke(t229553, NM(1749), SITE(143417), t229554, uint32_t(6)); }); });
for (Walk t229559(listed({Value((-5.6)), Value((-0.8))})); t229559.next();) { Value s2_96207 = t229559.now();
(void)({ const Value t229560[] = {Value((num(add(m3_96196, s2_96207)) - 0.08)), add(add(m3_96196, s2_96207), Value(0.08)), Value((G.P13_4270 - 0.08)), Value((G.P13_4270 + 0.08)), Value(0.15), ({ const Value t229561 = W9_96197; ({ const Value t229562[] = {Value(G.P13_4270)}; invoke(t229561, NM(140), SITE(143418), t229562, uint32_t(1)); }); }), listed({Value(226.0), Value(222.0), Value(206.0)})}; call(box11_96195, undefined, t229560, uint32_t(7)); });
}
return null;
}
// plane 130919
Value w16122(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96275 = c[0]; Value sc_96276 = c[1]; Value L5_96277 = c[2]; Value i_96278 = c[3]; 
const Value t229684 = T6_96275; needObject(t229684); Value a2_96279 = get(t229684, NM(60), SITE(143490)); Value box11_96280 = get(t229684, NM(476), SITE(143491)); Value m3_96281 = get(i_96278, NM(103), SITE(143492)); Value W9_96282 = G.PLANE_1305; Value ochre_96283 = G.PLASTER_1323; Value white2_96284 = listed({Value(250.0), Value(246.0), Value(232.0)}); Value X_96285 = listed({get(W9_96282, NM(6), SITE(143493)), Value(6.4), Value(11.0), get(W9_96282, NM(390), SITE(143494))}); Value y_96288 = get(W9_96282, NM(176), SITE(143495));
for (Walk t229685(listed({Value((-1.0)), Value(1.0)})); t229685.next();) { Value e_96294 = t229685.now();
{
{ double n3_96297 = 0.0;
for (; (n3_96297 < 3.0); (n3_96297 = (n3_96297 + 1.0))) {
{
Value p_96298 = element(X_96285, n3_96297); Value q2_96299 = element(X_96285, (n3_96297 + 1.0)); const Value t229687 = listOf((less(e_96294, Value(0.0), 1) ? listed({p_96298, q2_96299}) : listed({q2_96299, p_96298}))); Value s2_96300 = element(t229687, 0.0); Value t_96301 = element(t229687, 1.0); Value S44_96302 = add(m3_96281, Value((num(e_96294) * num(s2_96300)))); Value V5_96303 = add(m3_96281, Value((num(e_96294) * num(t_96301))));
(void)({ const Value t229688 = L5_96277; ({ const Value t229689[] = {({ const Value t229690[] = {S44_96302, f16123(s2_96300, W9_96282), f16125(s2_96300, y_96288, W9_96282)}; call(a2_96279, undefined, t229690, uint32_t(3)); }), ({ const Value t229691[] = {S44_96302, f16124(s2_96300, W9_96282), f16125(s2_96300, y_96288, W9_96282)}; call(a2_96279, undefined, t229691, uint32_t(3)); }), ({ const Value t229692[] = {V5_96303, f16124(t_96301, W9_96282), f16125(t_96301, y_96288, W9_96282)}; call(a2_96279, undefined, t229692, uint32_t(3)); }), ({ const Value t229693[] = {V5_96303, f16123(t_96301, W9_96282), f16125(t_96301, y_96288, W9_96282)}; call(a2_96279, undefined, t229693, uint32_t(3)); }), ({ const Value t229694 = sc_96276; ({ const Value t229695[] = {ochre_96283}; invoke(t229694, NM(584), SITE(143496), t229695, uint32_t(1)); }); }), Value(3.0)}; invoke(t229688, NM(1749), SITE(143497), t229689, uint32_t(6)); }); });
(void)({ const Value t229696[] = {T6_96275, L5_96277, m3_96281, listed({listed({Value((num(e_96294) * num(t_96301))), f16123(t_96301, W9_96282)}), listed({Value((num(e_96294) * num(t_96301))), f16124(t_96301, W9_96282)}), listed({Value((num(e_96294) * num(s2_96300))), f16124(s2_96300, W9_96282)}), listed({Value((num(e_96294) * num(s2_96300))), f16123(s2_96300, W9_96282)})}), Value(function(w16126, "", 0, {y_96288}, 2)), ochre_96283, listed({Value((-num(get(W9_96282, NM(390), SITE(143498))))), get(W9_96282, NM(390), SITE(143499)), Value(6.4), Value(17.0)}), Value(10.0)}; call(G.soffit_4276, undefined, t229696, uint32_t(8)); });
(void)({ const Value t229697 = L5_96277; ({ const Value t229698[] = {({ const Value t229699[] = {V5_96303, f16123(t_96301, W9_96282), y_96288}; call(a2_96279, undefined, t229699, uint32_t(3)); }), ({ const Value t229700[] = {S44_96302, f16123(s2_96300, W9_96282), y_96288}; call(a2_96279, undefined, t229700, uint32_t(3)); }), ({ const Value t229701[] = {S44_96302, f16123(s2_96300, W9_96282), f16125(s2_96300, y_96288, W9_96282)}; call(a2_96279, undefined, t229701, uint32_t(3)); }), ({ const Value t229702[] = {V5_96303, f16123(t_96301, W9_96282), f16125(t_96301, y_96288, W9_96282)}; call(a2_96279, undefined, t229702, uint32_t(3)); }), ({ const Value t229703[] = {ochre_96283, Value(0.86)}; call(G.dim6_4271, undefined, t229703, uint32_t(2)); }), Value(3.0)}; invoke(t229697, NM(1749), SITE(143500), t229698, uint32_t(6)); }); });
(void)({ const Value t229704 = L5_96277; ({ const Value t229705[] = {({ const Value t229706[] = {V5_96303, Value((num(f16123(t_96301, W9_96282)) - 0.02)), add(y_96288, Value(0.1))}; call(a2_96279, undefined, t229706, uint32_t(3)); }), ({ const Value t229707[] = {S44_96302, Value((num(f16123(s2_96300, W9_96282)) - 0.02)), add(y_96288, Value(0.1))}; call(a2_96279, undefined, t229707, uint32_t(3)); }), ({ const Value t229708[] = {S44_96302, Value((num(f16123(s2_96300, W9_96282)) - 0.02)), add(y_96288, Value(0.2))}; call(a2_96279, undefined, t229708, uint32_t(3)); }), ({ const Value t229709[] = {V5_96303, Value((num(f16123(t_96301, W9_96282)) - 0.02)), add(y_96288, Value(0.2))}; call(a2_96279, undefined, t229709, uint32_t(3)); }), white2_96284, Value(3.0)}; invoke(t229704, NM(1749), SITE(143501), t229705, uint32_t(6)); }); });
(void)({ const Value t229710 = L5_96277; ({ const Value t229711[] = {({ const Value t229712[] = {S44_96302, f16124(s2_96300, W9_96282), y_96288}; call(a2_96279, undefined, t229712, uint32_t(3)); }), ({ const Value t229713[] = {V5_96303, f16124(t_96301, W9_96282), y_96288}; call(a2_96279, undefined, t229713, uint32_t(3)); }), ({ const Value t229714[] = {V5_96303, f16124(t_96301, W9_96282), f16125(t_96301, y_96288, W9_96282)}; call(a2_96279, undefined, t229714, uint32_t(3)); }), ({ const Value t229715[] = {S44_96302, f16124(s2_96300, W9_96282), f16125(s2_96300, y_96288, W9_96282)}; call(a2_96279, undefined, t229715, uint32_t(3)); }), ({ const Value t229716[] = {ochre_96283, Value(0.9)}; call(G.dim6_4271, undefined, t229716, uint32_t(2)); }), Value(3.0)}; invoke(t229710, NM(1749), SITE(143502), t229711, uint32_t(6)); }); });
}
} }
Value x_96295 = add(m3_96281, Value((num(e_96294) * num(get(W9_96282, NM(390), SITE(143503)))))); Value o_96296 = listed({f16123(get(W9_96282, NM(390), SITE(143504)), W9_96282), f16124(get(W9_96282, NM(390), SITE(143505)), W9_96282)});
(void)({ const Value t229717 = L5_96277; ({ Arr* t229718 = array(3); spread(t229718, (less(e_96294, Value(0.0), 0) ? listed({({ const Value t229719[] = {x_96295, element(o_96296, 0.0), y_96288}; call(a2_96279, undefined, t229719, uint32_t(3)); }), ({ const Value t229720[] = {x_96295, element(o_96296, 1.0), y_96288}; call(a2_96279, undefined, t229720, uint32_t(3)); }), ({ const Value t229721[] = {x_96295, element(o_96296, 1.0), add(y_96288, get(W9_96282, NM(278), SITE(143506)))}; call(a2_96279, undefined, t229721, uint32_t(3)); }), ({ const Value t229722[] = {x_96295, element(o_96296, 0.0), add(y_96288, get(W9_96282, NM(278), SITE(143507)))}; call(a2_96279, undefined, t229722, uint32_t(3)); })}) : listed({({ const Value t229723[] = {x_96295, element(o_96296, 1.0), y_96288}; call(a2_96279, undefined, t229723, uint32_t(3)); }), ({ const Value t229724[] = {x_96295, element(o_96296, 0.0), y_96288}; call(a2_96279, undefined, t229724, uint32_t(3)); }), ({ const Value t229725[] = {x_96295, element(o_96296, 0.0), add(y_96288, get(W9_96282, NM(278), SITE(143508)))}; call(a2_96279, undefined, t229725, uint32_t(3)); }), ({ const Value t229726[] = {x_96295, element(o_96296, 1.0), add(y_96288, get(W9_96282, NM(278), SITE(143509)))}; call(a2_96279, undefined, t229726, uint32_t(3)); })}))); t229718->push((less(e_96294, Value(0.0), 0) ? ochre_96283 : ({ const Value t229727[] = {ochre_96283, Value(0.7)}; call(G.dim6_4271, undefined, t229727, uint32_t(2)); }))); t229718->push(Value(3.0)); const Value t229718r = invoke(t229717, NM(1749), SITE(143510), t229718->a, uint32_t(t229718->n)); keep(t229718); t229718r; }); });
}
}
(void)({ const Value t229728[] = {Value((num(m3_96281) - num(get(W9_96282, NM(6), SITE(143511))))), add(m3_96281, get(W9_96282, NM(6), SITE(143512))), Value(6.4), Value(27.3), Value((num(y_96288) - 0.1)), add(y_96288, Value(1.7)), ochre_96283}; call(box11_96280, undefined, t229728, uint32_t(7)); });
(void)({ const Value t229729[] = {T6_96275, L5_96277, m3_96281, listed({listed({get(W9_96282, NM(6), SITE(143513)), Value(6.4)}), listed({get(W9_96282, NM(6), SITE(143514)), Value(27.3)}), listed({Value((-num(get(W9_96282, NM(6), SITE(143515))))), Value(27.3)}), listed({Value((-num(get(W9_96282, NM(6), SITE(143516))))), Value(6.4)})}), Value(function(w16127, "", 0, {y_96288}, 2)), ochre_96283, listed({Value((-num(get(W9_96282, NM(390), SITE(143517))))), get(W9_96282, NM(390), SITE(143518)), Value(4.8), Value(27.3)})}; call(G.soffit_4276, undefined, t229729, uint32_t(7)); });
for (Walk t229730(listed({Value((-num(get(W9_96282, NM(1097), SITE(143519))))), get(W9_96282, NM(1097), SITE(143520))})); t229730.next();) { Value x_96306 = t229730.now();
(void)({ const Value t229731[] = {Value((num(add(m3_96281, x_96306)) - 0.25)), add(add(m3_96281, x_96306), Value(0.25)), Value((G.P13_4270 - 0.25)), Value((G.P13_4270 + 0.25)), Value(0.15), Value((num(y_96288) - 0.1)), ochre_96283}; call(box11_96280, undefined, t229731, uint32_t(7)); });
}
(void)({ const Value t229732[] = {Value((num(m3_96281) - num(get(W9_96282, NM(6), SITE(143521))))), add(m3_96281, get(W9_96282, NM(6), SITE(143522))), Value(25.6), Value(27.3), Value(3.7), Value((num(y_96288) - 0.1)), ochre_96283}; call(box11_96280, undefined, t229732, uint32_t(7)); });
for (Walk t229733(listed({Value(0.35), Value(0.8), Value(1.25)})); t229733.next();) { Value h4_96307 = t229733.now();
(void)({ const Value t229734[] = {T6_96275, L5_96277, Value(((num(m3_96281) - num(get(W9_96282, NM(6), SITE(143523)))) - 0.03)), add(add(m3_96281, get(W9_96282, NM(6), SITE(143524))), Value(0.03)), Value(6.37), Value(27.3), add(y_96288, h4_96307), add(add(y_96288, h4_96307), Value(0.1)), white2_96284}; call(G.ring4_4284, undefined, t229734, uint32_t(9)); });
}
Value nose2_96289 = listed({listed({Value((-num(get(W9_96282, NM(6), SITE(143525))))), Value(6.4)}), listed({Value((-1.5)), Value(5.3)}), listed({Value(0.0), Value(4.8)}), listed({Value(1.5), Value(5.3)}), listed({get(W9_96282, NM(6), SITE(143526)), Value(6.4)})});
{ double n3_96308 = 0.0;
for (; (n3_96308 < 4.0); (n3_96308 = (n3_96308 + 1.0))) {
{
const Value t229736 = listOf(element(nose2_96289, n3_96308)); Value p_96309 = element(t229736, 0.0); Value o_96310 = element(t229736, 1.0); const Value t229737 = listOf(element(nose2_96289, (n3_96308 + 1.0))); Value q2_96311 = element(t229737, 0.0); Value r4_96312 = element(t229737, 1.0); Value k_96313 = ({ Value t229738 = listed({Value(0.98), Value(0.92), Value(0.84), Value(0.76)}); element(t229738, n3_96308); });
(void)f16128((-0.1), 1.7, ({ const Value t229739[] = {ochre_96283, k_96313}; call(G.dim6_4271, undefined, t229739, uint32_t(2)); }), MISSING, L5_96277, a2_96279, m3_96281, q2_96311, r4_96312, y_96288, p_96309, o_96310);
(void)f16128(0.85, 1.35, listed({Value(58.0), Value(72.0), Value(80.0)}), 0.02, L5_96277, a2_96279, m3_96281, q2_96311, r4_96312, y_96288, p_96309, o_96310);
(void)({ const Value t229740 = L5_96277; ({ const Value t229741[] = {({ const Value t229742[] = {add(m3_96281, p_96309), o_96310, add(y_96288, Value(1.7))}; call(a2_96279, undefined, t229742, uint32_t(3)); }), ({ const Value t229743[] = {add(m3_96281, p_96309), Value(6.4), add(y_96288, Value(1.7))}; call(a2_96279, undefined, t229743, uint32_t(3)); }), ({ const Value t229744[] = {add(m3_96281, q2_96311), Value(6.4), add(y_96288, Value(1.7))}; call(a2_96279, undefined, t229744, uint32_t(3)); }), ({ const Value t229745[] = {add(m3_96281, q2_96311), r4_96312, add(y_96288, Value(1.7))}; call(a2_96279, undefined, t229745, uint32_t(3)); }), ({ const Value t229746 = sc_96276; ({ const Value t229747[] = {ochre_96283}; invoke(t229746, NM(584), SITE(143527), t229747, uint32_t(1)); }); }), Value(3.0)}; invoke(t229740, NM(1749), SITE(143528), t229741, uint32_t(6)); }); });
(void)({ const Value t229748[] = {T6_96275, L5_96277, m3_96281, listed({listed({q2_96311, r4_96312}), listed({q2_96311, Value(6.4)}), listed({p_96309, Value(6.4)}), listed({p_96309, o_96310})}), Value(function(w16129, "", 0, {y_96288}, 2)), ochre_96283, listed({Value((-num(get(W9_96282, NM(390), SITE(143529))))), get(W9_96282, NM(390), SITE(143530)), Value(4.8), Value(27.3)})}; call(G.soffit_4276, undefined, t229748, uint32_t(7)); });
}
} }
Value c0_96290 = add(y_96288, Value(1.7)); Value c1_96291 = add(c0_96290, Value(2.0));
(void)({ const Value t229749[] = {Value((num(m3_96281) - 3.0)), add(m3_96281, Value(3.0)), Value(8.2), Value(14.0), c0_96290, c1_96291, ochre_96283}; call(box11_96280, undefined, t229749, uint32_t(7)); });
(void)({ const Value t229750[] = {T6_96275, L5_96277, Value((num(m3_96281) - 3.03)), add(m3_96281, Value(3.03)), Value(8.17), Value(12.6), add(c0_96290, Value(0.7)), add(c0_96290, Value(1.4)), listed({Value(58.0), Value(72.0), Value(80.0)})}; call(G.ring4_4284, undefined, t229750, uint32_t(9)); });
{

(void)({ Value t229751 = listed({Value((-3.04)), Value(8.16)}); f16130(t229751, listed({Value((-3.04)), Value(12.6)}), L5_96277, a2_96279, m3_96281, c0_96290); });
(void)({ Value t229752 = listed({Value(3.04), Value(8.16)}); f16130(t229752, listed({Value((-3.04)), Value(8.16)}), L5_96277, a2_96279, m3_96281, c0_96290); });
}
for (Walk t229753(listed({Value(0.45), Value(1.7)})); t229753.next();) { Value h4_96322 = t229753.now();
(void)({ const Value t229754[] = {T6_96275, L5_96277, Value((num(m3_96281) - 3.04)), add(m3_96281, Value(3.04)), Value(8.16), Value(14.0), add(c0_96290, h4_96322), add(add(c0_96290, h4_96322), Value(0.1)), white2_96284}; call(G.ring4_4284, undefined, t229754, uint32_t(9)); });
}
for (Walk t229755(listed({listed({Value(10.6), Value(15.4), Value(4.6)}), listed({Value(10.6), Value(14.2), Value(6.6)}), listed({Value(10.6), Value(12.6), Value(8.2)})})); t229755.next();) { const Value t229756 = listOf(t229755.now()); Value o0_96323 = element(t229756, 0.0); Value o1_96324 = element(t229756, 1.0); Value h4_96325 = element(t229756, 2.0);
(void)({ const Value t229757[] = {Value((num(m3_96281) - 0.7)), add(m3_96281, Value(0.7)), o0_96323, o1_96324, Value((num(c1_96291) - 0.1)), add(add(y_96288, h4_96325), Value(1.7)), ochre_96283}; call(box11_96280, undefined, t229757, uint32_t(7)); });
}
for (Walk t229758(listed({Value(10.9), Value(12.3)})); t229758.next();) { Value o_96326 = t229758.now();
(void)({ const Value t229759[] = {Value((num(m3_96281) - 0.05)), add(m3_96281, Value(0.05)), Value((num(o_96326) - 0.05)), add(o_96326, Value(0.05)), add(y_96288, Value(9.9)), add(y_96288, Value(11.8)), listed({Value(120.0), Value(116.0), Value(104.0)})}; call(box11_96280, undefined, t229759, uint32_t(7)); });
}
for (Walk t229760(listed({Value(11.5), Value(10.9)})); t229760.next();) { Value q2_96327 = t229760.now();
(void)({ const Value t229761 = L5_96277; ({ const Value t229762[] = {({ const Value t229763[] = {Value((num(m3_96281) - 0.72)), Value(10.6), Value((num(add(y_96288, q2_96327)) - 2.0))}; call(a2_96279, undefined, t229763, uint32_t(3)); }), ({ const Value t229764[] = {Value((num(m3_96281) - 0.72)), Value(12.6), Value((num(add(y_96288, q2_96327)) - 2.0))}; call(a2_96279, undefined, t229764, uint32_t(3)); }), ({ const Value t229765[] = {Value((num(m3_96281) - 0.72)), Value(12.6), Value((num(add(y_96288, q2_96327)) - 1.9))}; call(a2_96279, undefined, t229765, uint32_t(3)); }), ({ const Value t229766[] = {Value((num(m3_96281) - 0.72)), Value(10.6), Value((num(add(y_96288, q2_96327)) - 1.9))}; call(a2_96279, undefined, t229766, uint32_t(3)); }), listed({Value(224.0), Value(200.0), Value(150.0)}), Value(G.UNDER3_4273)}; invoke(t229761, NM(1749), SITE(143531), t229762, uint32_t(6)); }); });
}
return y_96288;
}
// function 134142
Value w16371(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97754 = c.fn->held_()[0];  Value a2_97816 = c[0]; 
(void)({ const Value t232854 = K2_97754; ({ const Value t232855[] = {add(a2_97816, Value(4.0)), Value(3.8), ({ const Value t232856 = K2_97754; ({ const Value t232857[] = {listed({listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t232856, NM(1128), SITE(145114), t232857, uint32_t(1)); }); })}; invoke(t232854, NM(2940), SITE(145115), t232855, uint32_t(3)); }); });
(void)({ const Value t232858 = K2_97754; ({ const Value t232859[] = {Value((num(a2_97816) - 0.1)), add(a2_97816, Value(3.7)), Value(3.8), Value(5.8), Value(0.8), Value(1.05), get(G.C2_4379, NM(53), SITE(145116))}; invoke(t232858, NM(476), SITE(145117), t232859, uint32_t(7)); }); });
(void)({ const Value t232860 = K2_97754; ({ const Value t232861[] = {listed({add(a2_97816, Value(1.8))}), Value(3.75), Value(0.44)}; invoke(t232860, NM(1555), SITE(145118), t232861, uint32_t(3)); }); });
{ double i_97817 = 0.0;
for (; (i_97817 < 5.0); (i_97817 = (i_97817 + 1.0))) {
(void)({ const Value t232863 = K2_97754; ({ const Value t232864[] = {({ Value t232865 = add(a2_97816, Value(0.3)); add(t232865, Value((i_97817 * 0.7))); }), Value(4.4), Value(1.06), Value(1.0)}; invoke(t232863, NM(1778), SITE(145119), t232864, uint32_t(4)); }); });
} }
(void)({ const Value t232866 = K2_97754; ({ const Value t232867[] = {add(a2_97816, Value(4.5)), Value(4.6), Value(0.95), Value(1.0)}; invoke(t232866, NM(1778), SITE(145120), t232867, uint32_t(4)); }); });
return undefined;
}
// puffs3 134552
Value w16387(const Call& c) { Globals& G = *now_; (void)c;     Value e_97913 = c[0]; Value time_97914 = c[1]; Value t233135 = c[2]; if (t233135.undef()) t233135 = Value(0.0); Value wind_97915 = t233135; 
Value l_97916 = Value(array());
{ double i_97917 = 0.0;
for (; (i_97917 < 7.0); (i_97917 = (i_97917 + 1.0))) {
{
double u_97918 = Jmod(({ double t233138 = ({ double t233137 = (num(time_97914) * (0.32 + (0.04 * num(get(e_97913, NM(145), SITE(145280)))))); (t233137 + (i_97917 / 7.0)); }); (t233138 + (num(get(e_97913, NM(477), SITE(145281))) * 0.13)); }), 1.0);
(void)({ const Value t233139 = l_97916; ({ const Value t233140[] = {listed({Value(({ double t233146 = ({ double t233144 = (((({ double t233143 = (0.1 * std::sin(num(({ double t233141 = (i_97917 * 2.4); add(Value(t233141), get(e_97913, NM(477), SITE(145282))); })))); (t233143 + (num(({ const Value t233142[] = {wind_97915, Value((-5.0)), Value(5.0)}; call(G.clamp4_264, undefined, t233142, uint32_t(3)); })) * 0.22)); }) + 0.12) * u_97918) * u_97918); (t233144 * num(get(e_97913, NM(145), SITE(145283)))); }); (t233146 + (0.04 * std::sin(({ double t233145 = (num(time_97914) * 1.7); (t233145 + i_97917); })))); })), ({ Value t233147 = get(e_97913, NM(8), SITE(145284)); add(t233147, Value((u_97918 * num(get(e_97913, NM(145), SITE(145285)))))); }), Value((num(get(e_97913, NM(61), SITE(145286))) * (0.6 + (3.2 * u_97918)))), Value(((num(get(e_97913, NM(60), SITE(145287))) * Jpow((1.0 - u_97918), 1.4)) * Jmin(1.0, (u_97918 * 9.0))))})}; invoke(t233139, NM(2), SITE(145288), t233140, uint32_t(1)); }); });
}
} }
return l_97916;
}
// make 135742
Value w16448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98139 = c[0]; Value out10_98140 = c[1]; Value D11_98141 = c[2]; const Value t233550 = c[3]; needObject(t233550); Value tun_98142 = get(t233550, NM(1793), SITE(145571)); Value bri_98143 = get(t233550, NM(1810), SITE(145572)); Value town2_98144 = get(t233550, NM(487), SITE(145573)); 
Value w_98145 = get(sc_98139, NM(4), SITE(145574)); Value land2_98146 = get(sc_98139, NM(104), SITE(145575)); Value S03_98147 = get(out10_98140, NM(103), SITE(145576)); Value len3_98148 = get(out10_98140, NM(85), SITE(145577)); Value K2_98149 = ({ const Value t233551 = self; ({ const Value t233552[] = {add(S03_98147, Value((num(len3_98148) / 2.0)))}; invoke(t233551, NM(391), SITE(145578), t233552, uint32_t(1)); }); });
if (!truthy(K2_98149)) {
return undefined;
}
(void)({ const double t233553 = 0.0; set(self, NM(126), Value(t233553), SITE(145579)); t233553; });
Value LEAFS2_98151 = ({ const Value t233554 = get(K2_98149, NM(1489), SITE(145580)); truthy(t233554) ? t233554 : Value(object()); }); double warm16_98152 = (1.0 - num(({ const Value t233555 = get(K2_98149, NM(294), SITE(145581)); truthy(t233555) ? t233555 : Value(0.0); }))); Value autumn2_98153 = ({ const Value t233556 = get(K2_98149, NM(583), SITE(145582)); truthy(t233556) ? t233556 : Value(0.0); }); Value all6_98155 = Value(array());

for (Walk t233557(listed({Value((-1.0)), Value(1.0)})); t233557.next();) { Value side8_98164 = t233557.now();
{ double m3_98165 = 0.0;
for (; less(Value(m3_98165), len3_98148, 0); (void)(m3_98165 = (m3_98165 + 1.0))) {
{
Value s2_98166 = add(S03_98147, Value(m3_98165)); const Value t233561 = listOf(({ const Value t233559 = w_98145; ({ const Value t233560[] = {s2_98166}; invoke(t233559, NM(684), SITE(145583), t233560, uint32_t(1)); }); })); Value a2_98167 = element(t233561, 0.0); Value b_98168 = element(t233561, 1.0); Value t_98169 = element(t233561, 2.0); Value id_98170 = (less(({ const Value t233562[] = {get(w_98145, NM(492), SITE(145584)), Value(77.0), s2_98166}; call(G.hash_268, undefined, t233562, uint32_t(3)); }), t_98169, 0) ? b_98168 : a2_98167); Value R6_98171 = element(get(land2_98146, NM(646), SITE(145585)), id_98170);
if (truthy(({ const Value t233576 = ({ const Value t233570 = ({ const Value t233569 = ({ const bool t233566 = !truthy(R6_98171); t233566 ? Value(t233566) : ({ const Value t233565 = ({ const Value t233564 = get(R6_98171, NM(487), SITE(145586)); truthy(t233564) ? t233564 : ({ const Value t233563 = get(R6_98171, NM(1695), SITE(145587)); !truthy(t233563) ? t233563 : Value(!truthy(get(R6_98171, NM(724), SITE(145588)))); }); }); !truthy(t233565) ? t233565 : Value(!truthy(get(R6_98171, NM(142), SITE(145589)))); }); }); truthy(t233569) ? t233569 : ({ const Value t233567 = town2_98144; ({ const Value t233568[] = {Value(function(w16454, "", 1, {s2_98166}, 2))}; invoke(t233567, NM(73), SITE(145590), t233568, uint32_t(1)); }); }); }); truthy(t233570) ? t233570 : Value(!f16450(s2_98166, tun_98142, bri_98143)); }); truthy(t233576) ? t233576 : ({ Value t233572; t233572 = ({ const Value t233573 = land2_98146; const Value t233574 = get(t233573, NM(634), SITE(145591)); if (t233574.none()) goto L233571; ({ const Value t233575[] = {w_98145, s2_98166}; call(t233574, t233573, t233575, uint32_t(2)); }); }); L233571: t233572; }); }))) {
continue;
}
bool arid_98172 = !!truthy(get(R6_98171, NM(744), SITE(145592))); bool bald_98173 = !!truthy(get(R6_98171, NM(1387), SITE(145593))); bool stony_98174 = ((!!truthy(get(R6_98171, NM(1547), SITE(145594))) || arid_98172) || bald_98173); Value up6_98175 = ({ const Value t233577 = w_98145; ({ const Value t233578[] = {s2_98166}; invoke(t233577, NM(42), SITE(145595), t233578, uint32_t(1)); }); }); Value g0_98176 = ({ const Value t233579[] = {get(get(w_98145, NM(104), SITE(145596)), NM(80), SITE(145597)), ({ const Value t233580 = sc_98139; ({ const Value t233581[] = {f16449(get(R6_98171, NM(640), SITE(145598)), sc_98139)}; invoke(t233580, NM(628), SITE(145599), t233581, uint32_t(1)); }); }), get(sc_98139, NM(614), SITE(145600)), up6_98175}; call(G.straw2_1510, undefined, t233579, uint32_t(4)); }); Value leaf4_98177 = ({ const Value t233582[] = {get(get(w_98145, NM(104), SITE(145601)), NM(80), SITE(145602)), ({ const Value t233583 = sc_98139; ({ const Value t233584[] = {({ const Value t233585 = f16449(get(R6_98171, NM(1529), SITE(145603)), sc_98139); truthy(t233585) ? t233585 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t233583, NM(628), SITE(145604), t233584, uint32_t(1)); }); }), get(sc_98139, NM(614), SITE(145605)), up6_98175}; call(G.straw2_1510, undefined, t233582, uint32_t(4)); }); Value rock3_98178 = ({ const Value t233586 = f16449(get(R6_98171, NM(619), SITE(145606)), sc_98139); truthy(t233586) ? t233586 : listed({Value(118.0), Value(110.0), Value(100.0)}); }); bool mow_98179 = ((equal(get(get(w_98145, NM(104), SITE(145607)), NM(80), SITE(145608)), TX(56)) || equal(get(get(w_98145, NM(104), SITE(145609)), NM(80), SITE(145610)), TX(49))) && !stony_98174);
Box* p_98180 = box(null);
Value cut3_98181 = (truthy(({ const Value t233588 = get(land2_98146, NM(615), SITE(145611)); !truthy(t233588) ? t233588 : Value(!truthy(get(get(w_98145, NM(104), SITE(145612)), NM(1064), SITE(145613)))); })) ? ({ const Value t233587[] = {w_98145, s2_98166}; call(G.front5_4344, undefined, t233587, uint32_t(2)); }) : null); Value bay4_98182 = ({ const Value t233593 = ({ Value t233590; t233590 = ({ const Value t233591 = get(sc_98139, NM(271), SITE(145614)); if (t233591.none()) goto L233589; ({ const Value t233592[] = {s2_98166, side8_98164}; invoke(t233591, NM(1500), SITE(145615), t233592, uint32_t(2)); }); }); L233589: t233590; }); truthy(t233593) ? t233593 : Value(0.0); });

Value rice3_98185 = (truthy(get(R6_98171, NM(1668), SITE(145618))) ? get(({ const Value t233594 = sc_98139; ({ const Value t233595[] = {s2_98166, add(({ const Value t233596[] = {w_98145, s2_98166, side8_98164}; call(G.tarAt_1498, undefined, t233596, uint32_t(3)); }), Value(6.0)), up6_98175, side8_98164}; invoke(t233594, NM(1787), SITE(145616), t233595, uint32_t(4)); }); }), NM(586), SITE(145617)) : null); Value wood5_98186 = f833(w_98145, s2_98166, side8_98164); bool sownto_98187 = !!truthy(f2057(w_98145, s2_98166, side8_98164)); bool shrubby_98188 = !!truthy(({ const Value t233597[] = {w_98145, s2_98166}; call(G.shrubsAt_1502, undefined, t233597, uint32_t(2)); }));
if (truthy(({ const Value t233600 = ({ const Value t233599 = ({ const Value t233598 = rice3_98185; !truthy(t233598) ? t233598 : Value(!truthy(get(rice3_98185, NM(855), SITE(145619)))); }); !truthy(t233599) ? t233599 : Value(!truthy(get(rice3_98185, NM(754), SITE(145620)))); }); !truthy(t233600) ? t233600 : Value((warm16_98152 > 0.3)); }))) {
{ Box* i_98202 = box(Value(0.0));
for (bool t233601 = false;; t233601 = true) { if (t233601) { i_98202 = box(i_98202->v); (i_98202->v = Value((num(i_98202->v) + 1.0)));
 } if (!less(i_98202->v, Value(11.0), 0)) break;
{
Value k_98203 = ({ const Value t233602[] = {get(w_98145, NM(492), SITE(145621)), add(Value(6210.0), i_98202->v), s2_98166, side8_98164}; call(G.hash_268, undefined, t233602, uint32_t(4)); });
(void)({ Value t233610 = ({ Value t233603 = add(Value(5.3), i_98202->v); add(t233603, Value((0.25 * num(k_98203)))); }); Value t233611 = add(Value(6210.0), i_98202->v); Value t233612 = ({ const Value t233604 = self; ({ const Value t233605[] = {Value(0.0), Value(double(i32(double(i32((num(k_98203) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t233604, NM(1180), SITE(145622), t233605, uint32_t(2)); }); }); double t233613 = (0.42 + (0.16 * num(k_98203))); f16456(t233610, num(t233611), t233612, Value(t233613), ({ const Value t233606 = sc_98139; ({ const Value t233607[] = {({ const Value t233608 = get(rice3_98185, NM(186), SITE(145623)); ({ const Value t233609[] = {Value(function(w16457, "", 1, {w_98145, Value(reinterpret_cast<uint64_t>(i_98202), 0), s2_98166, side8_98164}, 2))}; invoke(t233608, NM(16), SITE(145624), t233609, uint32_t(1)); }); }), Value(0.7)}; invoke(t233606, NM(584), SITE(145625), t233607, uint32_t(2)); }); }), 0.8, w_98145, s2_98166, side8_98164, all6_98155, bay4_98182, cut3_98181, sc_98139, out10_98140, p_98180); });
}
} }
}
if (truthy(({ const Value t233615 = ({ const Value t233614 = rice3_98185; !truthy(t233614) ? t233614 : Value(!truthy(get(rice3_98185, NM(855), SITE(145626)))); }); !truthy(t233615) ? t233615 : Value((warm16_98152 > 0.3)); }))) {
{ double i_98205 = 0.0;
for (; (i_98205 < 4.0); (i_98205 = (i_98205 + 1.0))) {
{
Value k_98206 = ({ const Value t233617[] = {get(w_98145, NM(492), SITE(145627)), Value((6250.0 + i_98205)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233617, uint32_t(4)); });
(void)({ double t233624 = ({ double t233618 = (4.1 + (0.42 * i_98205)); (t233618 + (0.3 * num(k_98206))); }); double t233625 = (6250.0 + i_98205); Value t233626 = ({ const Value t233619 = self; ({ const Value t233620[] = {Value(double(i32(i_98205) & i32(1.0))), Value(double(i32(double(i32((num(k_98206) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t233619, NM(1180), SITE(145628), t233620, uint32_t(2)); }); }); double t233627 = (0.5 + (0.3 * num(k_98206))); f16456(Value(t233624), t233625, t233626, Value(t233627), ({ const Value t233621 = sc_98139; ({ const Value t233622[] = {({ const Value t233623[] = {leaf4_98177, (less(k_98206, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value(0.2)}; call(G.mixc10_4469, undefined, t233623, uint32_t(3)); }), Value(0.7)}; invoke(t233621, NM(584), SITE(145629), t233622, uint32_t(2)); }); }), 1.0, w_98145, s2_98166, side8_98164, all6_98155, bay4_98182, cut3_98181, sc_98139, out10_98140, p_98180); });
}
} }
}
if (!bald_98173) {
{ double i_98207 = 0.0; double n3_98208 = (arid_98172 ? 3.0 : 16.0);
for (; (i_98207 < n3_98208); (i_98207 = (i_98207 + 1.0))) {
{
Value r4_98209 = ({ const Value t233629[] = {get(w_98145, NM(492), SITE(145630)), Value((6000.0 + i_98207)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233629, uint32_t(4)); });
if (less(r4_98209, Value(({ double t233633 = ((arid_98172 ? 0.6 : (stony_98174 ? 0.7 : 1.0)) * (1.0 - (0.82 * num(({ const Value t233630[] = {get(sc_98139, NM(613), SITE(145631)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t233630, uint32_t(3)); }))))); (t233633 * (0.85 + (0.5 * num(({ const Value t233631[] = {get(w_98145, NM(492), SITE(145632)), add(Value(6010.0), side8_98164), Value(({ double t233632 = (num(s2_98166) / 23.0); (t233632 + i_98207); }))}; call(G.noise_269, undefined, t233631, uint32_t(3)); }))))); })), 1)) {
continue;
}
bool rim4_98210 = (i_98207 >= (arid_98172 ? 2.0 : 11.0)); Value u0_98211 = ({ const Value t233634[] = {get(w_98145, NM(492), SITE(145633)), Value((6200.0 + i_98207)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233634, uint32_t(4)); }); double d_98212 = (rim4_98210 ? (0.12 + (2.3 * num(u0_98211))) : (0.1 + ((arid_98172 ? 13.0 : 16.0) * Jpow(num(u0_98211), 2.0)))); Value wild3_98213 = ({ const Value t233635[] = {Value(((d_98212 - 2.0) / 5.0))}; call(G.clamp4_264, undefined, t233635, uint32_t(1)); }); Value paddy_98214 = ({ const Value t233637 = ({ const Value t233636 = rice3_98185; !truthy(t233636) ? t233636 : Value((d_98212 > 4.9)); }); truthy(t233637) ? t233637 : Value((sownto_98187 && (d_98212 > 6.0))); });
if (truthy(({ const Value t233640 = ({ const Value t233638 = paddy_98214; truthy(t233638) ? t233638 : Value((less(Value(d_98212), add(wood5_98186, Value(1.0)), 1) && less(r4_98209, Value(0.3), 1))); }); truthy(t233640) ? t233640 : Value((shrubby_98188 && less(({ const Value t233639[] = {get(w_98145, NM(492), SITE(145634)), Value((6046.0 + i_98207)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233639, uint32_t(4)); }), Value(0.34), 1))); }))) {
continue;
}
double T6_98215 = ((({ double t233642 = (0.16 + (0.24 * Jpow(num(({ const Value t233641[] = {get(w_98145, NM(492), SITE(145635)), Value((6030.0 + i_98207)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233641, uint32_t(4)); })), 1.5))); (t233642 * (1.0 + (1.1 * num(wild3_98213)))); }) * (rim4_98210 ? 0.62 : 1.0)) * (arid_98172 ? 1.15 : 1.0)); double kind3_98216 = (arid_98172 ? 1.0 : ((less(wild3_98213, Value(0.5), 1) && less(({ const Value t233644[] = {get(w_98145, NM(492), SITE(145637)), Value((6035.0 + i_98207)), s2_98166}; call(G.hash_268, undefined, t233644, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t233643[] = {get(w_98145, NM(492), SITE(145636)), Value((6036.0 + i_98207)), s2_98166}; call(G.hash_268, undefined, t233643, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_98217 = ({ const Value t233645[] = {get(w_98145, NM(492), SITE(145638)), Value((6040.0 + i_98207)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233645, uint32_t(4)); });
if (((mow_98179 && (d_98212 > 3.2)) && less(({ const Value t233646[] = {get(w_98145, NM(492), SITE(145639)), Value((6045.0 + i_98207)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233646, uint32_t(4)); }), Value(0.72), 0))) {
continue;
}
(void)({ double t233654 = i_98207; Value t233655 = ({ const Value t233647 = self; ({ const Value t233648[] = {Value(kind3_98216), Value(double(i32(double(i32((num(tone3_98217) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t233647, NM(1180), SITE(145640), t233648, uint32_t(2)); }); }); f16456(Value(d_98212), t233654, t233655, Value(T6_98215), ({ const Value t233649 = sc_98139; ({ const Value t233650[] = {({ const Value t233651[] = {({ const Value t233652[] = {((mow_98179 && (d_98212 < 3.2)) ? ({ const Value t233653[] = {leaf4_98177, listed({Value(158.0), Value(152.0), Value(84.0)}), Value((0.18 * warm16_98152))}; call(G.mixc10_4469, undefined, t233653, uint32_t(3)); }) : leaf4_98177), g0_98176, Value((0.22 + (0.25 * num(tone3_98217))))}; call(G.mixc10_4469, undefined, t233652, uint32_t(3)); }), (less(tone3_98217, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_98217, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc10_4469, undefined, t233651, uint32_t(3)); }), Value(0.7)}; invoke(t233649, NM(584), SITE(145641), t233650, uint32_t(2)); }); }), 1.0, w_98145, s2_98166, side8_98164, all6_98155, bay4_98182, cut3_98181, sc_98139, out10_98140, p_98180); });
}
} }
}
if ((((((!arid_98172 && !bald_98173) && (warm16_98152 > 0.3)) && less(autumn2_98153, Value(0.7), 0)) && less(get(sc_98139, NM(613), SITE(145642)), Value(0.1), 0)) && ({ Value t233660 = ({ const Value t233656[] = {get(w_98145, NM(492), SITE(145643)), Value(6050.0), s2_98166, side8_98164}; call(G.hash_268, undefined, t233656, uint32_t(4)); }); less(t233660, Value(({ double t233659 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t233657[] = {get(w_98145, NM(492), SITE(145644)), add(Value(6051.0), side8_98164), Value((num(s2_98166) / 60.0))}; call(G.noise_269, undefined, t233657, uint32_t(3)); }))))); (t233659 * num(({ const Value t233658 = get(R6_98171, NM(1406), SITE(145645)); !t233658.none() ? t233658 : Value(1.0); }))); })), 0); }))) {
(void)({ double t233669 = (0.4 + (7.0 * num(({ const Value t233661[] = {get(w_98145, NM(492), SITE(145646)), Value(6052.0), s2_98166, side8_98164}; call(G.hash_268, undefined, t233661, uint32_t(4)); })))); Value t233670 = ({ const Value t233662 = self; ({ const Value t233663[] = {Value(double(i32(num(s2_98166)) & i32(3.0)))}; invoke(t233662, NM(2912), SITE(145647), t233663, uint32_t(1)); }); }); double t233671 = (0.3 + (0.25 * num(({ const Value t233664[] = {get(w_98145, NM(492), SITE(145648)), Value(6053.0), s2_98166, side8_98164}; call(G.hash_268, undefined, t233664, uint32_t(4)); })))); f16456(Value(t233669), 8.0, t233670, Value(t233671), ({ Value t233668 = G.BLOOM2_4470; element(t233668, double(i32(num(({ double t233667 = ((num(({ const Value t233665[] = {get(w_98145, NM(492), SITE(145649)), Value(728.0), Value((num(s2_98166) / 90.0))}; call(G.noise_269, undefined, t233665, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t233667), ({ const Value t233666[] = {get(w_98145, NM(492), SITE(145650)), Value(6054.0), s2_98166}; call(G.hash_268, undefined, t233666, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_98145, s2_98166, side8_98164, all6_98155, bay4_98182, cut3_98181, sc_98139, out10_98140, p_98180); });
}
if (((arid_98172 && (warm16_98152 > 0.3)) && less(({ const Value t233672[] = {get(w_98145, NM(492), SITE(145651)), Value(6055.0), s2_98166, side8_98164}; call(G.hash_268, undefined, t233672, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t233677 = (1.0 + (8.0 * num(({ const Value t233673[] = {get(w_98145, NM(492), SITE(145652)), Value(6052.0), s2_98166, side8_98164}; call(G.hash_268, undefined, t233673, uint32_t(4)); })))); Value t233678 = ({ const Value t233674 = self; ({ const Value t233675[] = {Value(double(i32(num(s2_98166)) & i32(3.0)))}; invoke(t233674, NM(2912), SITE(145653), t233675, uint32_t(1)); }); }); f16456(Value(t233677), 8.0, t233678, Value(0.25), ({ Value t233676 = G.DESERT_4471; element(t233676, double(i32(num(s2_98166)) & i32(1.0))); }), 0.9, w_98145, s2_98166, side8_98164, all6_98155, bay4_98182, cut3_98181, sc_98139, out10_98140, p_98180); });
}
{ double i_98218 = 0.0; double n3_98219 = (stony_98174 ? 2.0 : 1.0);
for (; (i_98218 < n3_98219); (i_98218 = (i_98218 + 1.0))) {
{
Value r4_98220 = ({ const Value t233680[] = {get(w_98145, NM(492), SITE(145654)), Value((6060.0 + i_98218)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233680, uint32_t(4)); });
if (less(r4_98220, Value((stony_98174 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_98221 = ({ const Value t233681[] = {get(w_98145, NM(492), SITE(145655)), Value((6061.0 + i_98218)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233681, uint32_t(4)); }); double h4_98222 = (0.035 + ((stony_98174 ? 0.3 : 0.12) * Jpow(num(u_98221), 4.0)));
(void)({ double t233688 = ((0.15 + (12.0 * Jpow(num(({ const Value t233682[] = {get(w_98145, NM(492), SITE(145656)), Value((6062.0 + i_98218)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233682, uint32_t(4)); })), 1.7))) + (h4_98222 * 2.0)); double t233689 = (10.0 + i_98218); Value t233690 = ({ const Value t233683 = self; ({ const Value t233684[] = {Value(double(i32(double(i32((num(u_98221) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t233683, NM(1104), SITE(145657), t233684, uint32_t(1)); }); }); f16456(Value(t233688), t233689, t233690, Value(h4_98222), ({ const Value t233685 = sc_98139; ({ const Value t233686[] = {({ const Value t233687[] = {rock3_98178, g0_98176, Value((0.3 + (0.2 * num(r4_98220))))}; call(G.mixc10_4469, undefined, t233687, uint32_t(3)); }), Value(0.85)}; invoke(t233685, NM(584), SITE(145658), t233686, uint32_t(2)); }); }), 0.0, w_98145, s2_98166, side8_98164, all6_98155, bay4_98182, cut3_98181, sc_98139, out10_98140, p_98180); });
}
} }
if (truthy(get(R6_98171, NM(450), SITE(145659)))) {
{ double i_98223 = 0.0;
for (; ({ double t233692 = i_98223; less(Value(t233692), lengthOf(get(R6_98171, NM(450), SITE(145660)), SITE(145661)), 0); }); (i_98223 = (i_98223 + 1.0))) {
{
const Value t233694 = listOf(({ Value t233693 = get(R6_98171, NM(450), SITE(145662)); element(t233693, i_98223); })); Value name_98224 = element(t233694, 0.0); Value lo_98225 = element(t233694, 1.0); Value hi_98226 = element(t233694, 2.0); Value share9_98227 = element(t233694, 3.0); Value col_98228 = element(t233694, 4.0);
if (equal(name_98224, TX(542))) {
continue;
}
Value r4_98229 = ({ const Value t233695[] = {get(w_98145, NM(492), SITE(145663)), Value((6070.0 + i_98223)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233695, uint32_t(4)); });
if (less(r4_98229, Value(({ double t233698 = (num(share9_98227) * 0.42); (t233698 * (0.65 + (1.3 * num(({ const Value t233696[] = {get(w_98145, NM(492), SITE(145664)), Value(758.0), Value(({ double t233697 = (num(s2_98166) / 9.0); (t233697 + (i_98223 * 3.3)); }))}; call(G.noise_269, undefined, t233696, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_98230 = ({ const Value t233699[] = {get(w_98145, NM(492), SITE(145665)), Value((6080.0 + i_98223)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233699, uint32_t(4)); }); Value h4_98231 = ({ const Value t233700[] = {lo_98225, hi_98226, ({ const Value t233701[] = {get(w_98145, NM(492), SITE(145666)), Value((6081.0 + i_98223)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233701, uint32_t(4)); })}; call(G.mix3_265, undefined, t233700, uint32_t(3)); });
if (truthy(({ const Value t233705 = ({ const Value t233702 = rice3_98185; truthy(t233702) ? t233702 : Value(sownto_98187); }); !truthy(t233705) ? t233705 : Value(({ Value t233704 = ({ Value t233703 = add(Value(1.3), h4_98231); add(t233703, Value((15.0 * Jpow(num(u_98230), 1.3)))); }); less(t233704, Value((truthy(rice3_98185) ? 4.4 : 5.8)), 1); })); }))) {
continue;
}
(void)({ Value t233716 = ({ Value t233706 = add(Value(1.3), h4_98231); add(t233706, Value((15.0 * Jpow(num(u_98230), 1.3)))); }); double t233717 = (14.0 + i_98223); Value t233718 = ({ const Value t233707 = self; ({ const Value t233708[] = {K2_98149, name_98224, Value(double(i32(double(i32((num(r4_98229) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t233707, NM(3421), SITE(145667), t233708, uint32_t(3)); }); }); Value t233719 = ({ const Value t233709 = sc_98139; ({ const Value t233710[] = {({ const Value t233713 = ({ const Value t233712 = ({ const Value t233711 = f16449(col_98228, sc_98139); truthy(t233711) ? t233711 : element(LEAFS2_98151, name_98224); }); truthy(t233712) ? t233712 : get(LEAFS2_98151, NM(1101), SITE(145668)); }); truthy(t233713) ? t233713 : leaf4_98177; }), Value(0.8)}; invoke(t233709, NM(584), SITE(145669), t233710, uint32_t(2)); }); }); f16456(t233716, t233717, t233718, h4_98231, t233719, (truthy(({ const Value t233714 = regex(TX(13882), ""); ({ const Value t233715[] = {name_98224}; invoke(t233714, NM(72), SITE(145670), t233715, uint32_t(1)); }); })) ? 0.0 : 0.6), w_98145, s2_98166, side8_98164, all6_98155, bay4_98182, cut3_98181, sc_98139, out10_98140, p_98180); });
}
} }
}
}
} }
}
(void)({ const Value t233720 = all6_98155; ({ const Value t233721[] = {Value(function(w16458, "", 2, {}, 2))}; invoke(t233720, NM(78), SITE(145671), t233721, uint32_t(1)); }); });
for (Walk t233722(all6_98155); t233722.next();) { const Value t233723 = listOf(t233722.now()); Value s2_98234 = element(t233723, 0.0); Value e_98235 = element(t233723, 2.0); Value q2_98236 = element(t233723, 3.0); Value h4_98237 = element(t233723, 4.0); Value col_98238 = element(t233723, 5.0); Value sway2_98239 = element(t233723, 6.0); Value fl_98240 = element(t233723, 7.0);
{
Value c2_98241 = ({ const Value t233724 = self; ({ const Value t233725[] = {sc_98139, s2_98234}; invoke(t233724, NM(370), SITE(145672), t233725, uint32_t(2)); }); });
(void)({ const Value t233726 = self; ({ const Value t233727[] = {element(e_98235, 0.0), element(e_98235, 1.0), element(e_98235, 2.0), element(c2_98241, 0.0), element(c2_98241, 1.0), q2_98236, h4_98237, col_98238, sway2_98239, fl_98240}; invoke(t233726, NM(716), SITE(145673), t233727, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1468), SITE(145674)))) {
{
(void)({ const bool t233728 = false; set(self, NM(1468), Value(t233728), SITE(145675)); t233728; });
(void)({ const Value t233729 = get(self, NM(522), SITE(145676)); ({ const Value t233730[] = {get(self, NM(1434), SITE(145677))}; invoke(t233729, NM(3387), SITE(145678), t233730, uint32_t(1)); }); });
}
}
(void)({ const Value t233735 = (truthy(get(self, NM(126), SITE(145685))) ? ({ const Value t233731 = get(self, NM(522), SITE(145679)); ({ const Value t233732[] = {TX(85), ({ const Value t233734 = ({ const Value t233733[] = {get(self, NM(129), SITE(145680)), Value(0.0), Value((num(get(self, NM(126), SITE(145681))) * 24.0))}; construct(global(NM(77), SITE(145682)), t233733, uint32_t(3)); }); invoke(t233734, NM(74), SITE(145683), nullptr, uint32_t(0)); })}; invoke(t233731, NM(1889), SITE(145684), t233732, uint32_t(2)); }); }) : null); set(out10_98140, NM(1049), t233735, SITE(145686)); t233735; });
return undefined;
}
// function 135899
Value w16470(const Call& c) { (void)c;   const Value a2_98274 = c.fn->held_()[0]; const Value b_98275 = c.fn->held_()[1];  Value d_98284 = c[0]; 
return Value((({ Value t233846 = ({ Value t233845 = get(d_98284, NM(331), SITE(145786)); add(t233845, get(d_98284, NM(329), SITE(145787))); }); less(t233846, Value((num(a2_98274) - 60.0)), 1); }) && ({ double t233848 = ({ Value t233847 = get(d_98284, NM(331), SITE(145788)); (num(t233847) - num(get(d_98284, NM(329), SITE(145789)))); }); less(Value(t233848), add(b_98275, Value(60.0)), 0); })));
}
// at19 136393
Value f16589(double i_98912, double j_98913, double nu_98860, Value pts3_98871, double nv_98861, Value d_98844, Value F6_98847, Value pt_98848, Value G22_98859, Value out10_98852) { 
double n3_98914 = ((Jmod(i_98912, nu_98860) * 10.0) + j_98913);
Value p_98915 = ({ const Value t234815 = pts3_98871; ({ const Value t234816[] = {Value(n3_98914)}; invoke(t234815, NM(75), SITE(146310), t234816, uint32_t(1)); }); });
if (!truthy(p_98915)) {
(void)({ const Value t234817 = pts3_98871; ({ const Value t234818[] = {Value(n3_98914), (p_98915 = f16582(Jmod(i_98912, nu_98860), j_98913, nu_98860, nv_98861, d_98844, F6_98847, pt_98848, G22_98859, out10_98852))}; invoke(t234817, NM(76), SITE(146311), t234818, uint32_t(2)); }); });
}
return p_98915;
}
// function 136415
Value w16595(const Call& c) { (void)c;     Value e_98949 = c[0]; 
return Value(({ Value t234833 = element(e_98949, 1.0); less(t234833, element(e_98949, 0.0), 1); }));
}
// lake 136626
Value w16670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99272 = c[0]; Value l_99273 = c[1]; Value o_99274 = c[2]; Value z0_99275 = c[3]; Value z1_99276 = c[4]; Value U2_99277 = c[5]; 
const Value t235214 = k_99272; needObject(t235214); Value band7_99278 = get(t235214, NM(417), SITE(146595)); Value fine2_99279 = get(t235214, NM(285), SITE(146596));
(void)({ const Value t235215[] = {l_99273, ({ const Value t235216[] = {z0_99275}; call(o_99274, undefined, t235216, uint32_t(1)); }), Value(0.02), ({ const Value t235217[] = {z0_99275}; call(o_99274, undefined, t235217, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_99277, Value(3.0))}; call(band7_99278, undefined, t235215, uint32_t(7)); });
Value n3_99280 = (truthy(fine2_99279) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_99281 = 0.0;
for (; ({ double t235219 = (i_99281 + 1.0); less(Value(t235219), lengthOf(n3_99280, SITE(146597)), 0); }); (i_99281 = (i_99281 + 1.0))) {
(void)({ const Value t235220[] = {l_99273, ({ const Value t235221[] = {element(n3_99280, i_99281)}; call(o_99274, undefined, t235221, uint32_t(1)); }), Value((-2.6)), ({ const Value t235222[] = {element(n3_99280, (i_99281 + 1.0))}; call(o_99274, undefined, t235222, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_99277, Value(1.0))}; call(band7_99278, undefined, t235220, uint32_t(7)); });
} }
(void)({ const Value t235223[] = {l_99273, ({ const Value t235224[] = {z1_99276}; call(o_99274, undefined, t235224, uint32_t(1)); }), Value((-2.7)), ({ const Value t235225[] = {z1_99276}; call(o_99274, undefined, t235225, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_99277, Value(3.0))}; call(band7_99278, undefined, t235223, uint32_t(7)); });
return undefined;
}
// at19 136647
Value f16675(Value p_99325, Value o2_99326, Value y_99327, Value pt_99314) { 
return ({ const Value t235286[] = {p_99325, o2_99326, Value((num(y_99327) - num(get(p_99325, NM(542), SITE(146638)))))}; call(pt_99314, undefined, t235286, uint32_t(3)); });
}
Value w16675(const Call& c) { (void)c; const Value pt_99314 = c.fn->held_()[0]; return Value(f16675(c[0], c[1], c[2], pt_99314)); }
// left 136683
bool f16684(Value t0_99373, Value budget_99372) { 
return less(Value((num(({ const Value t235348 = global(NM(218), SITE(146703)); invoke(t235348, NM(219), SITE(146704), nullptr, uint32_t(0)); })) - num(t0_99373))), budget_99372, 0);
}
// function 137630
Value w16769(const Call& c) { Globals& G = *now_; (void)c;     Value a2_99786 = c[0]; Value b_99787 = c[1]; 
return Value(({ Value t236024 = ({ const Value t236022[] = {a2_99786}; call(G.lum_4501, undefined, t236022, uint32_t(1)); }); (num(t236024) - num(({ const Value t236023[] = {b_99787}; call(G.lum_4501, undefined, t236023, uint32_t(1)); }))); }));
}
// hips 137641
Value w16774(const Call& c) { (void)c;     Value r4_99794 = c[0]; Value right2_99795 = c[1]; 
return Value(({ Value t236031 = (truthy(right2_99795) ? get(r4_99794, NM(1864), SITE(147353)) : get(r4_99794, NM(538), SITE(147354))); less(t236031, Value(Jmin((0.34 * num(get(r4_99794, NM(140), SITE(147355)))), 1.7)), 1); }));
}
// tail2 138856
Value w16833(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99903 = c[0]; Value u_99904 = c[1]; Value kind3_99905 = c[2]; Value wb_99906 = c[3]; 
double up6_99907 = (num(get(c2_99903, NM(790), SITE(147485))) * 0.4); double fl_99908 = Jmax(0.12, (num(get(c2_99903, NM(104), SITE(147486))) - up6_99907)); double top3_99909 = ((equal(kind3_99905, TX(766)) || equal(kind3_99905, TX(769))) ? 0.4 : (equal(kind3_99905, TX(558)) ? 3.2 : 1.0)); double q2_99910 = (num(u_99904) - up6_99907);
return Value((((q2_99910 > 0.0) && less(u_99904, get(c2_99903, NM(104), SITE(147488)), 0)) ? std::atan2(((({ double t236194 = (num(({ const Value t236193[] = {Value(((num(get(c2_99903, NM(203), SITE(147487))) * 1.6) - 0.25))}; call(G.clamp13_4560, undefined, t236193, uint32_t(1)); })) * top3_99909); (t236194 * (G.G14_4559 / 2.0)); }) * q2_99910) * (fl_99908 - q2_99910)), num(wb_99906)) : 0.0));
}
// bit 138955
Value w16839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_99932 = c[0]; Value x_99933 = c[1]; Value y_99934 = c[2]; Value vx_99935 = c[3]; Value vy_99936 = c[4]; Value a2_99937 = c[5]; Value b_99938 = c[6]; Value t236256 = c[7]; if (t236256.undef()) t236256 = Value(0.0); Value spin_99939 = t236256; 
Value s2_99940 = get(self, NM(365), SITE(147530)); double i_99941 = (num(get(self, NM(3445), SITE(147531))) * 11.0);
(void)({ const double t236258 = ({ Value t236257 = add(get(self, NM(3445), SITE(147532)), Value(1.0)); Jmod(num(t236257), G.NB_4569); }); set(self, NM(3445), Value(t236258), SITE(147533)); t236258; });
(void)({ const Value t236259 = x_99933; put(s2_99940, Value(i_99941), t236259); t236259; });
(void)({ const Value t236260 = y_99934; put(s2_99940, Value((i_99941 + 1.0)), t236260); t236260; });
(void)({ const Value t236261 = vx_99935; put(s2_99940, Value((i_99941 + 2.0)), t236261); t236261; });
(void)({ const Value t236262 = vy_99936; put(s2_99940, Value((i_99941 + 3.0)), t236262); t236262; });
(void)({ const double t236264 = ({ Value t236263 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); (num(t236263) * G.TAU58_4558); }); put(s2_99940, Value((i_99941 + 4.0)), Value(t236264)); t236264; });
(void)({ const Value t236266 = ({ const Value t236265 = spin_99939; truthy(t236265) ? t236265 : Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_99940, Value((i_99941 + 5.0)), t236266); t236266; });
(void)({ const Value t236267 = a2_99937; put(s2_99940, Value((i_99941 + 6.0)), t236267); t236267; });
(void)({ const Value t236268 = b_99938; put(s2_99940, Value((i_99941 + 7.0)), t236268); t236268; });
(void)({ const Value t236269 = type_99932; put(s2_99940, Value((i_99941 + 8.0)), t236269); t236269; });
(void)({ const double t236270 = 1.0; put(s2_99940, Value((i_99941 + 9.0)), Value(t236270)); t236270; });
(void)({ const double t236271 = 0.0; put(s2_99940, Value((i_99941 + 10.0)), Value(t236271)); t236271; });
{
Value Z7_99942 = get(self, NM(867), SITE(147534)); double j_99943 = ((i_99941 / 11.0) * 3.0); Value q2_99944 = ({ const Value t236272[] = {({ const Value t236274 = add(({ const Value t236273 = get(self, NM(1972), SITE(147535)); truthy(t236273) ? t236273 : Value(0.0); }), Value(1.0)); set(self, NM(1972), t236274, SITE(147536)); t236274; })}; call(G.aside3_4575, undefined, t236272, uint32_t(1)); });
(void)({ const Value t236275 = element(q2_99944, 0.0); put(Z7_99942, Value(j_99943), t236275); t236275; });
(void)({ const double t236278 = ({ Value t236277 = element(q2_99944, 1.0); (num(t236277) * num(({ const Value t236276 = element(G.WIDE11_4574, type_99932); truthy(t236276) ? t236276 : Value(1.0); }))); }); put(Z7_99942, Value((j_99943 + 1.0)), Value(t236278)); t236278; });
(void)({ const Value t236279 = element(q2_99944, 2.0); put(Z7_99942, Value((j_99943 + 2.0)), t236279); t236279; });
}
return Value(i_99941);
}
// go 139292
Value w16846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value which_100004 = c[0]; 
Value A3_100005 = get(self, NM(1914), SITE(147623)); Value h4_100006 = ({ const Value t236519 = get(self, NM(488), SITE(147624)); !t236519.none() ? t236519 : Value(0.0); }); Value l_100007 = ({ const Value t236524 = ({ const Value t236520 = A3_100005; ({ const Value t236521[] = {Value(function(w16847, "", 1, {which_100004}, 2))}; invoke(t236520, NM(208), SITE(147625), t236521, uint32_t(1)); }); }); truthy(t236524) ? t236524 : ((equal(get(self, NM(1136), SITE(147630)), TX(628)) && (less(h4_100006, Value(16.3), 1) && less(h4_100006, Value(17.2), 0))) ? element(A3_100005, 0.0) : element(A3_100005, (equal(get(self, NM(126), SITE(147629)), Value(0.0)) ? 0.0 : double(i32(({ Value t236523 = ({ const Value t236522[] = {get(self, NM(492), SITE(147626)), Value(71.0), get(self, NM(126), SITE(147627))}; call(G.hash_268, undefined, t236522, uint32_t(3)); }); (num(t236523) * num(lengthOf(A3_100005, SITE(147628)))); })) | i32(0.0))))); });
({ const Value t236525 = self; const Value t236527 = get(t236525, NM(126), SITE(147631)); const double t236528 = (num(t236527) + 1.0); set(t236525, NM(126), Value(t236528), SITE(147632)); t236528; });
(void)({ const Value t236532 = ({ Obj* t236529 = object(5); copyInto(t236529, l_100007); t236529->put(NM(174), Value(0.0)); t236529->put(NM(123), ({ const Value t236531 = ({ Value t236530 = get(self, NM(2778), SITE(147633)); element(t236530, get(l_100007, NM(91), SITE(147634))); }); truthy(t236531) ? t236531 : Value(1.0); })); t236529->put(NM(442), Value(false)); t236529->put(NM(1224), Value(0.0)); Value{t236529}; }); set(self, NM(2190), t236532, SITE(147635)); t236532; });
(void)({ const Value t236533 = get(self, NM(1331), SITE(147636)); ({ const Value t236534[] = {TX(5353)}; invoke(t236533, NM(2), SITE(147637), t236534, uint32_t(1)); }); });
return l_100007;
}
// lowOf 140995
Value w16926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100236 = c[0]; 
Value M7_100237 = ({ const Value t237160 = self; Value t237159 = get(t237160, NM(1366), SITE(148181)); if (t237159.none()) { t237159 = construct(global(NM(679), SITE(148183)), nullptr, uint32_t(0)); set(t237160, NM(1366), t237159, SITE(148182)); } t237159; });
Value v_100238 = ({ const Value t237161 = M7_100237; ({ const Value t237162[] = {s2_100236}; invoke(t237161, NM(75), SITE(148184), t237162, uint32_t(1)); }); });
if (({ Value t237163 = v_100238; equal(t237163, ({ 0.0; undefined; })); })) {
{
(void)(v_100238 = Value(1000000000.0));
{ double e_100239 = (-2400.0);
for (; (e_100239 <= 6400.0); (void)(e_100239 = (e_100239 + 400.0))) {
(void)(v_100238 = Value(({ Value t237167 = v_100238; Jmin(num(t237167), num(({ const Value t237165 = get(self, NM(4), SITE(148185)); ({ const Value t237166[] = {add(s2_100236, Value(e_100239))}; invoke(t237165, NM(42), SITE(148186), t237166, uint32_t(1)); }); }))); })));
} }
(void)(v_100238 = Value((num(v_100238) - 40.0)));
if (less(get(M7_100237, NM(111), SITE(148187)), Value(600.0), 1)) {
(void)({ const Value t237168 = M7_100237; invoke(t237168, NM(530), SITE(148188), nullptr, uint32_t(0)); });
}
(void)({ const Value t237169 = M7_100237; ({ const Value t237170[] = {s2_100236, v_100238}; invoke(t237169, NM(76), SITE(148189), t237170, uint32_t(2)); }); });
}
}
return v_100238;
}
// marks 141163
Value w16943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S03_100391 = c[0]; Value len3_100392 = c[1]; Value fine2_100393 = c[2]; 
Value w_100394 = get(self, NM(4), SITE(148352)); Value M7_100395 = ({ Value t237420; t237420 = ({ const Value t237421 = get(self, NM(606), SITE(148353)); if (t237421.none()) goto L237419; ({ const Value t237422[] = {S03_100391, add(S03_100391, len3_100392)}; invoke(t237421, NM(450), SITE(148354), t237422, uint32_t(2)); }); }); L237419: t237420; }); Value more8_100396 = (truthy(M7_100395) ? ({ const Value t237425 = ({ const Value t237423 = w_100394; ({ const Value t237424[] = {Value((num(S03_100391) - 5.0)), add(add(S03_100391, len3_100392), Value(5.0)), TX(61)}; invoke(t237423, NM(100), SITE(148355), t237424, uint32_t(3)); }); }); ({ const Value t237426[] = {Value(function(w16944, "", 1, {}, 2))}; invoke(t237425, NM(206), SITE(148356), t237426, uint32_t(1)); }); }) : f4365(w_100394, S03_100391, add(S03_100391, len3_100392)));
(void)({ const Value t237427 = more8_100396; ({ Arr* t237428 = array(1); spread(t237428, ({ Value t237429 = get(self, NM(104), SITE(148357)); f4071(w_100394, t237429, S03_100391, add(S03_100391, len3_100392), fine2_100393); })); const Value t237428r = invoke(t237427, NM(2), SITE(148358), t237428->a, uint32_t(t237428->n)); keep(t237428); t237428r; }); });
if (truthy(({ const Value t237431 = ({ const Value t237430 = fine2_100393; !truthy(t237430) ? t237430 : Value(!truthy(M7_100395)); }); !truthy(t237431) ? t237431 : Value(!truthy(get(w_100394, NM(482), SITE(148359)))); }))) {
for (Walk t237432(({ const Value t237433 = get(self, NM(104), SITE(148360)); ({ const Value t237434[] = {Value((num(S03_100391) - 30.0)), add(add(S03_100391, len3_100392), Value(30.0))}; invoke(t237433, NM(1472), SITE(148361), t237434, uint32_t(2)); }); })); t237432.next();) { Value q2_100398 = t237432.now();
for (Walk t237435(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t237435.next();) { Value e_100399 = t237435.now();
(void)({ const Value t237436 = more8_100396; ({ const Value t237437[] = {add(get(q2_100398, NM(60), SITE(148362)), e_100399), Value((num(get(q2_100398, NM(129), SITE(148363))) - num(e_100399)))}; invoke(t237436, NM(2), SITE(148364), t237437, uint32_t(2)); }); });
}
}
}
return more8_100396;
}
// woods 141445
Value w16977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100646 = c[0]; Value z_100647 = c[1]; Value h4_100648 = c[2]; Value side8_100649 = c[3]; 
if (truthy(f4049(self, X_100646, z_100647, side8_100649))) {
return Value(0.0);
}
Value w_100650 = get(self, NM(4), SITE(148756)); const Value t237924 = listOf(({ const Value t237922 = w_100650; ({ const Value t237923[] = {X_100646}; invoke(t237922, NM(684), SITE(148757), t237923, uint32_t(1)); }); })); Value a2_100651 = element(t237924, 0.0); Value b_100652 = element(t237924, 1.0); Value t_100653 = element(t237924, 2.0); Value A3_100654 = element(get(get(self, NM(104), SITE(148758)), NM(646), SITE(148759)), a2_100651); Value B14_100655 = element(get(get(self, NM(104), SITE(148760)), NM(646), SITE(148761)), b_100652);
Box* k_100656 = box(Value(0.0));

(void)f16978(A3_100654, Value((1.0 - num(t_100653))), side8_100649, w_100650, X_100646, z_100647, h4_100648, k_100656);
(void)f16978(B14_100655, t_100653, side8_100649, w_100650, X_100646, z_100647, h4_100648, k_100656);
return Value(({ double t237947 = ({ Value t237926 = k_100656->v; (num(t237926) * num(({ const Value t237925[] = {z_100647, Value(78.0), Value(130.0)}; call(G.ease_267, undefined, t237925, uint32_t(3)); }))); }); double t237948 = (less(z_100647, Value(105.0), 1) ? ({ double t237934 = ({ double t237932 = ({ Value t237930 = ({ const Value t237927[] = {w_100650, X_100646, Value((num(z_100647) - num(({ const Value t237928[] = {w_100650, X_100646, side8_100649}; call(G.tarAt_1498, undefined, t237928, uint32_t(3)); })))), side8_100649}; call(G.woodAt_1499, undefined, t237927, uint32_t(4)); }); (num(t237930) * num(({ const Value t237929[] = {z_100647, Value(105.0), Value(140.0)}; call(G.ease_267, undefined, t237929, uint32_t(3)); }))); }); (t237932 * (1.0 - num(({ const Value t237931[] = {z_100647, Value(1100.0), Value(1500.0)}; call(G.ease_267, undefined, t237931, uint32_t(3)); })))); }); (t237934 * (equal(get(get(w_100650, NM(104), SITE(148762)), NM(80), SITE(148763)), TX(48)) ? 1.0 : (1.0 - num(({ const Value t237933[] = {h4_100648, Value(1850.0), Value(2050.0)}; call(G.ease_267, undefined, t237933, uint32_t(3)); }))))); }) : 0.0); double t237949 = f4034(self, X_100646, z_100647, h4_100648, side8_100649); Jmax(Jmax(Jmax(t237947, t237948), t237949), num(({ const Value t237935 = self; ({ const Value t237936[] = {X_100646, z_100647, h4_100648, side8_100649, Value(({ double t237946 = ({ Value t237941 = ({ const Value t237940 = ({ Value t237938; t237938 = ({ const Value t237939 = get(A3_100654, NM(138), SITE(148764)); if (t237939.none()) goto L237937; element(t237939, 1.0); }); L237937: t237938; }); !t237940.none() ? t237940 : Value(0.0); }); (num(t237941) * (1.0 - num(t_100653))); }); (t237946 + (num(({ const Value t237945 = ({ Value t237943; t237943 = ({ const Value t237944 = get(B14_100655, NM(138), SITE(148765)); if (t237944.none()) goto L237942; element(t237944, 1.0); }); L237942: t237943; }); !t237945.none() ? t237945 : Value(0.0); })) * num(t_100653))); }))}; invoke(t237935, NM(3483), SITE(148766), t237936, uint32_t(5)); }); }))); }));
}
// function 142451
Value w17165(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101656 = c.fn->held_()[0]; const Value ch2_101618 = c.fn->held_()[1];  Value e_101657 = c[0]; 
return Value(({ double t239975 = std::fabs(({ Value t239974 = get(e_101657, NM(103), SITE(150575)); (num(t239974) - f17164(q2_101656, ch2_101618)); })); less(Value(t239975), add(get(G.STOP_1480, NM(123), SITE(150576)), Value(20.0)), 0); }));
}
// one11 143222
Value w17258(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_102300 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_102296 = c.fn->held_()[1]; const Value c2_102290 = c.fn->held_()[2]; const Value W9_102292 = c.fn->held_()[3]; const Value H7_102293 = c.fn->held_()[4]; const Value q2_102289 = c.fn->held_()[5]; const Value F6_102294 = c.fn->held_()[6]; const Value a2_102291 = c.fn->held_()[7]; const double low9_102297 = num(c.fn->held_()[8]); Box* r4_102298 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_102310 = c[0]; 
Value was_102311 = get(kind3_102300->v, NM(1155), SITE(152255));
(void)({ const bool t241395 = true; set(kind3_102300->v, NM(1155), Value(t241395), SITE(152256)); t241395; });
(void)({ const double t241396 = 0.0; set(get(stay_102296, NM(100), SITE(152257)), NM(82), Value(t241396), SITE(152258)); t241396; });
(void)({ const Value t241397 = c2_102290; invoke(t241397, NM(35), SITE(152259), nullptr, uint32_t(0)); });
{ Finally fin_241398([&] {
(void)({ const Value t241399 = c2_102290; invoke(t241399, NM(40), SITE(152260), nullptr, uint32_t(0)); });
(void)({ const Value t241400 = was_102311; set(kind3_102300->v, NM(1155), t241400, SITE(152261)); t241400; });
});
{
(void)({ const Value t241401 = c2_102290; ({ const Value t241402[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t241401, NM(118), SITE(152262), t241402, uint32_t(6)); }); });
if (truthy(dry6_102310)) {
{
(void)({ const Value t241403 = c2_102290; invoke(t241403, NM(119), SITE(152263), nullptr, uint32_t(0)); });
(void)({ const Value t241404 = c2_102290; ({ const Value t241405[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t241404, NM(120), SITE(152264), t241405, uint32_t(4)); }); });
(void)({ const Value t241406 = c2_102290; invoke(t241406, NM(121), SITE(152265), nullptr, uint32_t(0)); });
}
}
(void)(r4_102298->v = ({ Value t241412 = made(SHAPE(2233), {Value(0.0), Value(0.0), W9_102292, H7_102293}); Value t241413 = get(self, NM(4), SITE(152266)); f2261(c2_102290, t241412, t241413, ({ Obj* t241407 = object(14); copyInto(t241407, get(q2_102289, NM(268), SITE(152267))); t241407->put(NM(502), ({ const Value t241408 = self; const Value t241410 = get(t241408, NM(2212), SITE(152268)); const Value t241411 = add(t241410, Value(0.2)); set(t241408, NM(2212), t241411, SITE(152269)); t241411; })); t241407->put(NM(1452), null); t241407->put(NM(81), Value(0.5)); t241407->put(NM(188), Value((num(F6_102294) / 30.0))); t241407->put(NM(1453), Value(1.0)); t241407->put(NM(450), Value(0.0)); t241407->put(NM(256), Value(0.0)); t241407->put(NM(442), Value(0.0)); t241407->put(NM(603), a2_102291); t241407->put(NM(382), TX(1718)); t241407->put(NM(433), Value(low9_102297)); t241407->put(NM(15), Value(true)); t241407->put(NM(1123), stay_102296); Value{t241407}; })); }));
}
}
return undefined;
}
// move 143454
Value w17270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_102364 = c[0]; Value ds_102365 = c[1]; Value dt_102366 = c[2]; Value a2_102367 = c[3]; 
double z_102368 = Jmax(600.0, (num(get(e_102364, NM(493), SITE(152506))) - num(ds_102365))); Value d_102369 = ({ const Value t241618[] = {Value((num(get(e_102364, NM(1502), SITE(152507))) - num(a2_102367)))}; call(G.wrap_4723, undefined, t241618, uint32_t(1)); });
if ((std::fabs(num(d_102369)) < 1.45)) {
(void)({ const Value t241619 = e_102364; const Value t241621 = get(t241619, NM(1502), SITE(152508)); const Value t241622 = add(t241621, Value((num(d_102369) * ((num(get(e_102364, NM(493), SITE(152509))) / z_102368) - 1.0)))); set(t241619, NM(1502), t241622, SITE(152510)); t241622; });
}
(void)({ const Value t241623 = e_102364; const Value t241625 = get(t241623, NM(1502), SITE(152511)); const double t241626 = (num(t241625) - ((num(({ const Value t241630 = ({ Value t241628; t241628 = ({ const Value t241629 = get(self, NM(1369), SITE(152512)); if (t241629.none()) goto L241627; element(t241629, 0.0); }); L241627: t241628; }); truthy(t241630) ? t241630 : Value(0.0); })) * num(dt_102366)) / z_102368)); set(t241623, NM(1502), Value(t241626), SITE(152513)); t241626; });
(void)({ const double t241631 = z_102368; set(e_102364, NM(493), Value(t241631), SITE(152514)); t241631; });
(void)({ const Value t241632 = e_102364; const Value t241634 = get(t241632, NM(103), SITE(152515)); const Value t241635 = add(t241634, ds_102365); set(t241632, NM(103), t241635, SITE(152516)); t241635; });
return undefined;
}
// mix11 143619
Value w17285(const Call& c) { (void)c;     Value a2_102454 = c[0]; Value b_102455 = c[1]; Value t_102456 = c[2]; 
return add(a2_102454, Value(((num(b_102455) - num(a2_102454)) * num(t_102456))));
}
// gb 143698
Value w17302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102515 = c[0]; Value y02_102516 = c[1]; Value y12_102517 = c[2]; Value stops2_102518 = c[3]; 
(void)({ const Value t242045 = self; ({ const Value t242046[] = {element(({ const Value t242047[] = {d_102515}; call(G.path3_4737, undefined, t242047, uint32_t(1)); }), 1.0), ({ const Value t242048 = get(self, NM(186), SITE(152891)); ({ const Value t242049[] = {Value(0.0), y02_102516, Value(0.0), y12_102517}; invoke(t242048, NM(301), SITE(152892), t242049, uint32_t(4)); }); }), stops2_102518}; invoke(t242045, NM(3550), SITE(152893), t242046, uint32_t(3)); }); });
return undefined;
}
// car3 145464
Value w17417(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_102939 = c.fn->held_()[0];  Value i_102952 = c[0]; 
Value c2_102953 = element(({ const Value t242802 = l_102939; ({ const Value t242803[] = {i_102952, Value(1.0)}; invoke(t242802, NM(526), SITE(153434), t242803, uint32_t(2)); }); }), 0.0);
Value q3_102954 = null;
{ try {
(void)(q3_102954 = f5274(get(self, NM(522), SITE(153435)), c2_102953));
}
 catch (Thrown& t242804) { (void)t242804; Value e_102955 = t242804.v;
(void)({ const Value t242805 = self; ({ const Value t242806[] = {TX(13940), ({ Value t242807 = add(add(TX(13941), get(c2_102953, NM(221), SITE(153436))), TX(2953)); add(t242807, get(e_102955, NM(2817), SITE(153437))); })}; invoke(t242805, NM(1173), SITE(153438), t242806, uint32_t(2)); }); });
} }
(void)({ const Value t242808 = self; ({ const Value t242809[] = {TX(2743), get(c2_102953, NM(221), SITE(153439)), q3_102954}; invoke(t242808, NM(1173), SITE(153440), t242809, uint32_t(3)); }); });
return Value(true);
}
// function 146044
Value w17483(const Call& c) { (void)c;     Value a2_103144 = c[0]; Value b_103145 = c[1]; 
return Value(({ Value t243491 = get(b_103145, NM(57), SITE(154136)); (num(t243491) - num(get(a2_103144, NM(57), SITE(154137)))); }));
}
// function 146511
Value w17537(const Call& c) { (void)c;     Value a2_103537 = c[0]; Value b_103538 = c[1]; 
return Value(({ Value t244235 = get(b_103538, NM(103), SITE(154676)); (num(t244235) - num(get(a2_103537, NM(103), SITE(154677)))); }));
}
// unlit 147667
Value w17586(const Call& c) { (void)c;     Value o_103887 = c[0]; 
return Value((equal(get(o_103887, NM(442), SITE(155505)), Value(1.0)) || equal(get(o_103887, NM(442), SITE(155506)), Value(true))));
}
// front7 149553
Value f17761(Value q2_104938) { 
Value l_104939 = ({ const Value t248301 = ({ Value t248298; t248298 = ({ const Value t248299 = get(get(q2_104938, NM(124), SITE(158312)), NM(149), SITE(158313)); if (t248299.none()) goto L248297; ({ const Value t248300[] = {Value(function(w17762, "", 1, {}, 2))}; invoke(t248299, NM(70), SITE(158314), t248300, uint32_t(1)); }); }); L248297: t248298; }); truthy(t248301) ? t248301 : Value(array()); }); Value low9_104940 = ({ const Value t248304 = ({ const Value t248302 = l_104939; ({ const Value t248303[] = {Value(function(w17763, "", 1, {}, 2))}; invoke(t248302, NM(208), SITE(158315), t248303, uint32_t(1)); }); }); truthy(t248304) ? t248304 : element(l_104939, 0.0); });
return (truthy(low9_104940) ? made(SHAPE(2410), {Value(((std::fabs(num(get(low9_104940, NM(7), SITE(158317)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_104940, NM(7), SITE(158316)))))), get(low9_104940, NM(8), SITE(158318)), Value((num(get(get(q2_104938, NM(124), SITE(158319)), NM(85), SITE(158320))) / 2.0))}) : made(SHAPE(2410), {Value((num(get(get(q2_104938, NM(124), SITE(158321)), NM(4), SITE(158322))) * 0.36)), Value(0.66), Value((num(get(get(q2_104938, NM(124), SITE(158323)), NM(85), SITE(158324))) / 2.0))}));
}
// land 150422
Value w17846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105456 = c[0]; Value w_105457 = c[1]; Value r4_105458 = c[2]; 
Value D11_105459 = get(self, NM(1074), SITE(159449)); Value c2_105460 = ({ const Value t249579 = self; ({ const Value t249580[] = {u_105456, w_105457}; invoke(t249579, NM(1726), SITE(159450), t249580, uint32_t(2)); }); });
double last4_105461 = (-1.0); double many4_105462 = 0.0;
{ Value j_105463 = (truthy(get(self, NM(126), SITE(159453))) ? element(get(self, NM(255), SITE(159452)), c2_105460) : Value((-1.0))); double k_105464 = 0.0;
for (; ((less(j_105463, Value(0.0), 3) && ({ Value t249583 = j_105463; less(t249583, get(self, NM(126), SITE(159454)), 0); })) && (k_105464 < 12.0)); (void)(j_105463 = ({ Value t249581 = get(self, NM(113), SITE(159451)); element(t249581, j_105463); })), (k_105464 = (k_105464 + 1.0))) {
{
double e_105465 = ({ Value t249584 = j_105463; (num(t249584) * G.S21_4988); }); Value m3_105466 = element(D11_105459, (e_105465 + 2.0)); double a2_105467 = (num(element(D11_105459, e_105465)) - num(u_105456)); double b_105468 = (num(element(D11_105459, (e_105465 + 1.0))) - num(w_105457)); Value l_105469 = add(m3_105466, Value((num(r4_105458) * 0.5)));
if (truthy(({ const bool t249585 = less(m3_105466, Value(0.0), 2); t249585 ? Value(t249585) : element(D11_105459, (e_105465 + 7.0)); }))) {
continue;
}
(many4_105462 = (many4_105462 + 1.0));
if (((last4_105461 < 0.0) || less(m3_105466, element(D11_105459, (last4_105461 + 2.0)), 1))) {
(void)(last4_105461 = e_105465);
}
if ((((a2_105467 * a2_105467) + (b_105468 * b_105468)) < (num(l_105469) * num(l_105469)))) {
{
(void)({ const double t249587 = Jmin(0.62, Jcbrt(({ double t249586 = ((num(m3_105466) * num(m3_105466)) * num(m3_105466)); (t249586 + ((num(r4_105458) * num(r4_105458)) * num(r4_105458))); }))); put(D11_105459, Value((e_105465 + 2.0)), Value(t249587)); t249587; });
return undefined;
}
}
}
} }
if ((({ double t249588 = many4_105462; (t249588 >= G.MANY4_4992); }) && less(r4_105458, Value(0.25), 0))) {
{
Value m3_105470 = element(D11_105459, (last4_105461 + 2.0));
(void)({ double t249591 = (last4_105461 + 2.0); ({ const double t249590 = Jmin(0.62, Jcbrt(({ double t249589 = ((num(m3_105470) * num(m3_105470)) * num(m3_105470)); (t249589 + ((num(r4_105458) * num(r4_105458)) * num(r4_105458))); }))); put(D11_105459, Value(t249591), Value(t249590)); t249590; }); });
return undefined;
}
}
(void)({ const Value t249592 = self; ({ const Value t249593[] = {u_105456, w_105457, r4_105458}; invoke(t249592, NM(307), SITE(159455), t249593, uint32_t(3)); }); });
return undefined;
}
// m3 151211
Value f17895(Value s2_105857) { 
return (truthy(s2_105857) ? ({ const Value t250236 = ({ const Value t250234 = s2_105857; ({ const Value t250235[] = {TX(67)}; invoke(t250234, NM(20), SITE(160006), t250235, uint32_t(1)); }); }); ({ const Value t250237[] = {Value(function(w17896, "", 1, {}, 2))}; invoke(t250236, NM(16), SITE(160007), t250237, uint32_t(1)); }); }) : null);
}
// fx 151687
Value w17943(const Call& c) { Globals& G = *now_; (void)c;     Value f3_106027 = c[0]; Value r4_106028 = c[1]; 
return ({ Value t250695 = G.Fx_5058; add(t250695, Value(({ double t250694 = ({ double t250693 = (num(f3_106027) * G.Fc_5061); (t250693 - (num(r4_106028) * G.Fs_5062)); }); (t250694 * num(G.Fk_5060)); }))); });
}
// stroll 151954
Value w17946(const Call& c) { (void)c;     Value by3_106032 = c[0]; 
return made(SHAPE(2450), {TX(501), by3_106032});
}
// spraying 152725
Value w18012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_106419 = c[0]; Value dt_106420 = c[1]; 
Value e_106421 = ({ Value t252228 = get(self, NM(321), SITE(161450)); add(t252228, get(get(self, NM(186), SITE(161451)), NM(2134), SITE(161452))); }); double d_106422 = ((std::cos(num(get(a2_106419, NM(169), SITE(161453)))) < 0.0) ? (-1.0) : 1.0); Value from4_106423 = add(get(a2_106419, NM(7), SITE(161454)), Value((d_106422 * 0.62)));
if ((less(get(a2_106419, NM(174), SITE(161455)), Value(0.4), 2) || less(get(a2_106419, NM(174), SITE(161456)), Value(7.0), 3))) {
return undefined;
}
double high4_106424 = (equal(get(self, NM(83), SITE(161460)), TX(558)) ? 1.5 : (0.8 - (truthy(get(self, NM(2195), SITE(161459))) ? (num(get(get(self, NM(2195), SITE(161457)), NM(2910), SITE(161458))) * 0.5) : 0.0))); double to2_106425 = ((d_106422 > 0.0) ? Jmax(num(add(from4_106423, Value(0.45))), num(e_106421)) : Jmin((num(from4_106423) - 0.45), num(e_106421)));
(void)({ const Value t252229 = listed({from4_106423, Value(1.12), Value(to2_106425), Value(high4_106424)}); set(self, NM(1523), t252229, SITE(161461)); t252229; });
{ Value n3_106426 = ({ const Value t252231 = self; ({ const Value t252232[] = {Value(4.0), Value(34.0), dt_106420}; invoke(t252231, NM(669), SITE(161462), t252232, uint32_t(3)); }); });
for (; truthy(({ const double t252233 = num(n3_106426); n3_106426 = Value((t252233 - 1.0)); t252233; })); ) {
{
Value f3_106427 = (less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_4563, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t252234 = self; ({ const Value t252235[] = {Value(6.0), ({ Value t252237 = ({ const Value t252236[] = {from4_106423, Value(to2_106425), f3_106427}; call(G.mix12_5016, undefined, t252236, uint32_t(3)); }); add(t252237, Value(((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_106427)))); }), ({ Value t252239 = ({ const Value t252238[] = {Value(1.12), Value(high4_106424), f3_106427}; call(G.mix12_5016, undefined, t252238, uint32_t(3)); }); add(t252239, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t252241 = (d_106422 * num(({ const Value t252240[] = {Value(0.2), Value(1.5)}; call(G.between4_4565, undefined, t252240, uint32_t(2)); }))); (t252241 * (1.3 - (num(f3_106427) * 0.5))); })), ({ const Value t252242[] = {Value((-0.4)), Value(0.7)}; call(G.between4_4565, undefined, t252242, uint32_t(2)); }), ({ const Value t252243[] = {Value(0.9), Value(2.2)}; call(G.between4_4565, undefined, t252243, uint32_t(2)); }), ({ const Value t252244[] = {Value(0.35), ({ const Value t252245[] = {Value(0.7), Value(1.3)}; call(G.between4_4565, undefined, t252245, uint32_t(2)); }), f3_106427}; call(G.mix12_5016, undefined, t252244, uint32_t(3)); })}; invoke(t252234, NM(1018), SITE(161463), t252235, uint32_t(7)); }); });
}
} }
(void)({ const double t252247 = Jmin(1.0, num(({ Value t252246 = get(self, NM(3754), SITE(161464)); add(t252246, Value((num(dt_106420) / 5.5))); }))); set(self, NM(3754), Value(t252247), SITE(161465)); t252247; });
(void)({ const double t252248 = 1.0; set(self, NM(1800), Value(t252248), SITE(161466)); t252248; });
return undefined;
}
// wants 152834
Value w18016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1456), SITE(161618));
}
// T6 153425
Value f18043(Value p_106781, double d_106782, Value P15_106771, Value k_106766, Value hx7_106776, double C1_106774, double S110_106775, double hy2_106777) { 
double X_106783 = (({ Value t253205 = element(p_106781, 0.0); (num(t253205) - num(element(element(P15_106771, 0.0), 0.0))); }) * num(k_106766)); double Y_106784 = ((-({ double t253206 = (num(element(p_106781, 1.0)) - d_106782); (t253206 - num(element(element(P15_106771, 0.0), 1.0))); })) * num(k_106766));
return listed({Value((num(add(hx7_106776, Value((X_106783 * C1_106774)))) - (Y_106784 * S110_106775))), Value(((hy2_106777 + (X_106783 * S110_106775)) + (Y_106784 * C1_106774)))});
}
// thick 153428
double f18044(Value i_106785, Value n3_106779) { 
return (0.022 + ({ double t253207 = (0.05 * Jmin(1.0, (num(i_106785) / 3.0))); (t253207 * Jmin(1.0, ((((num(n3_106779) - 1.0) - num(i_106785)) / 1.5) + 0.4))); }));
}
// sh4 154227
Value f18099(Value v_107233, Value k_107234) { 
return ({ const Value t254416 = v_107233; ({ const Value t254417[] = {Value(function(w18100, "", 1, {k_107234}, 2))}; invoke(t254416, NM(16), SITE(163491), t254417, uint32_t(1)); }); });
}
// function 154771
Value w18151(const Call& c) { Globals& G = *now_; (void)c;     Value n3_107518 = c[0]; Value k_107519 = c[1]; 
return Value(((num(n3_107518) * num(element(G.LAMPS_347, k_107519))) * 1.18));
}
// th 155618
Value w18205(const Call& c) { (void)c;     Value n3_107891 = c[0]; 
return (!equal(Value(kindOf(n3_107891)), TX(1960)) ? n3_107891 : (less(n3_107891, Value(1000.0), 3) ? ({ const Value t256503 = Value(toStr(n3_107891)); ({ const Value t256504[] = {regex(TX(14122), "g"), TX(14123)}; invoke(t256503, NM(1654), SITE(165590), t256504, uint32_t(2)); }); }) : Value(toStr(n3_107891))));
}
// get 155682
Value w18232(const Call& c) { Globals& G = *now_; (void)c;     Value k_107922 = c[0]; Value d_107923 = c[1]; 
return ({ const Value t256568[] = {add(({ const Value t256569[] = {get(G.D8_5145, NM(219), SITE(165636))}; call(G.pre_5141, undefined, t256569, uint32_t(1)); }), k_107922), d_107923}; call(G.read5_5138, undefined, t256568, uint32_t(2)); });
}
// function 155830
Value w18254(const Call& c) { (void)c;     Value c2_107953 = c[0]; 
return glue({TX(14136), ({ const Value t256691 = c2_107953; ({ const Value t256692[] = {Value(0.0)}; invoke(t256691, NM(513), SITE(165739), t256692, uint32_t(1)); }); }), TX(243)});
}
// choices 158168
Value w18466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108803 = call(G.net3_5176, undefined, nullptr, uint32_t(0));
return (truthy(n3_108803) ? ({ Arr* t259166 = array(2); t259166->push(listed({TX(14297), TX(14298)})); spread(t259166, (truthy(get(n3_108803, NM(3946), SITE(168160))) ? listed({listed({TX(14299), TX(14300)})}) : Value(array()))); Value{t259166}; }) : Value(array()));
}
// start 158189
Value w18470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108807 = call(G.net3_5176, undefined, nullptr, uint32_t(0));
(void)({ const Value t259176 = ({ const Value t259175 = ({ const Value t259174 = TX(2); set(self, NM(2319), t259174, SITE(168172)); t259174; }); set(self, NM(3944), t259175, SITE(168173)); t259175; }); set(self, NM(2818), t259176, SITE(168174)); t259176; });
(void)({ const Value t259178 = ({ const Value t259177 = get(self, NM(60), SITE(168175)); invoke(t259177, NM(3947), SITE(168176), nullptr, uint32_t(0)); }); set(self, NM(91), t259178, SITE(168177)); t259178; });
if (!truthy(({ const Value t259179 = n3_108807; ({ const Value t259180[] = {get(self, NM(91), SITE(168178)), Value(equal(get(self, NM(2526), SITE(168179)), TX(14299)))}; invoke(t259179, NM(137), SITE(168180), t259180, uint32_t(2)); }); }))) {
{
(void)({ const Value t259181 = TX(14301); set(self, NM(2818), t259181, SITE(168181)); t259181; });
return undefined;
}
}
if (equal(get(self, NM(2526), SITE(168182)), TX(14299))) {
(void)({ const Value t259182 = n3_108807; invoke(t259182, NM(2415), SITE(168183), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t259183 = n3_108807; invoke(t259183, NM(3948), SITE(168184), nullptr, uint32_t(0)); });
(void)({ const Value t259184 = n3_108807; ({ const Value t259185[] = {Value(true)}; invoke(t259184, NM(2179), SITE(168185), t259185, uint32_t(1)); }); });
}
}
return undefined;
}
// love 158589
Value w18509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259660 = ({ Value t259659 = G.LOVE_5308; element(t259659, ({ const Value t259658[] = {get(self, NM(1137), SITE(168827))}; call(G.bodyOf_127, undefined, t259658, uint32_t(1)); })); }); !t259660.none() ? t259660 : Value(0.5); });
}
// decode 159375
Value w18590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109206 = c[0]; 
return ({ const Value t260847 = ({ const Value t260845 = ({ const Value t260843 = self; ({ const Value t260844[] = {id_109206}; invoke(t260843, NM(1321), SITE(169943), t260844, uint32_t(1)); }); }); ({ const Value t260846[] = {Value(function(w18591, "", 1, {self}, 2))}; invoke(t260845, NM(1332), SITE(169944), t260846, uint32_t(1)); }); }); ({ const Value t260848[] = {Value(function(w18593, "", 0, {}, 2))}; invoke(t260847, NM(2816), SITE(169945), t260848, uint32_t(1)); }); });
}
// mild 159550
Value w18612(const Call& c) { Globals& G = *now_; (void)c;     Value e_109278 = c[0]; 
return ({ const Value t261109[] = {get(e_109278, NM(490), SITE(170204)), Value(11.0), Value(17.0)}; call(G.up3_5324, undefined, t261109, uint32_t(3)); });
}
// function 159555
Value w18614(const Call& c) { (void)c;     Value e_109282 = c[0]; 
return Value(({ double t261121 = ({ double t261120 = ({ Value t261117 = ({ const Value t261113 = e_109282; ({ const Value t261114[] = {TX(2054), TX(179), TX(492), TX(14434)}; invoke(t261113, NM(81), SITE(170207), t261114, uint32_t(4)); }); }); (num(t261117) * ({ double t261116 = ({ double t261115 = (num(get(e_109282, NM(4064), SITE(170208))) * 1.5); (t261115 + (num(get(e_109282, NM(426), SITE(170209))) * 2.0)); }); (t261116 + (0.22 * num(get(e_109282, NM(576), SITE(170210))))); })); }); (t261120 * (0.25 + (0.75 * num(({ const Value t261118 = e_109282; ({ const Value t261119[] = {Value(248.0), Value(180.0)}; invoke(t261118, NM(678), SITE(170211), t261119, uint32_t(2)); }); }))))); }); (t261121 * double(less(get(e_109282, NM(140), SITE(170212)), Value(1900.0), 0))); }));
}
// function 159646
Value w18700(const Call& c) { Globals& G = *now_; (void)c;     Value e_109368 = c[0]; 
return Value(({ double t261765 = ({ double t261762 = ({ Value t261760 = ({ const Value t261758[] = {e_109368, TX(14451), TX(2100), TX(13074), TX(14452), TX(14456)}; call(G.at16_5326, undefined, t261758, uint32_t(6)); }); (num(t261760) * (truthy(({ const Value t261759 = get(e_109368, NM(1441), SITE(170523)); truthy(t261759) ? t261759 : Value(less(get(e_109368, NM(489), SITE(170524)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t261762 * num(({ Value t261761 = get(e_109368, NM(607), SITE(170525)); add(t261761, Value((0.9 * num(get(e_109368, NM(426), SITE(170526)))))); }))); }); (t261765 * num((equal(get(e_109368, NM(650), SITE(170528)), TX(14452)) ? Value(1.0) : ({ const Value t261763 = e_109368; ({ const Value t261764[] = {Value(270.0), Value(95.0)}; invoke(t261763, NM(678), SITE(170527), t261764, uint32_t(2)); }); })))); }));
}
// function 159661
Value w18714(const Call& c) { (void)c;     Value e_109382 = c[0]; 
return Value((({ Value t261848 = ({ const Value t261843 = e_109382; ({ const Value t261844[] = {TX(3653), TX(628), TX(492)}; invoke(t261843, NM(81), SITE(170568), t261844, uint32_t(3)); }); }); (num(t261848) * num(({ Value t261847 = ({ const Value t261845 = e_109382; ({ const Value t261846[] = {Value((-3.0)), Value(2.0)}; invoke(t261845, NM(651), SITE(170569), t261846, uint32_t(2)); }); }); add(t261847, Value((0.08 * num(get(e_109382, NM(607), SITE(170570)))))); }))); }) * 0.8));
}
// function 159712
Value w18761(const Call& c) { Globals& G = *now_; (void)c;     Value e_109429 = c[0]; 
return Value((({ double t262255 = ({ Value t262253 = ({ const Value t262251[] = {e_109429, TX(601), TX(11741), TX(492), TX(547), TX(628), TX(2074), TX(2103), TX(14478), TX(14468), TX(14467)}; call(G.at16_5326, undefined, t262251, uint32_t(11)); }); (num(t262253) * num(({ const Value t262252[] = {e_109429, Value(14.5), Value(20.5)}; call(G.hours_5327, undefined, t262252, uint32_t(3)); }))); }); (t262255 * num(({ const Value t262254[] = {e_109429}; call(G.mild_5330, undefined, t262254, uint32_t(1)); }))); }) * 0.22));
}
// function 159733
Value w18781(const Call& c) { Globals& G = *now_; (void)c;     Value e_109449 = c[0]; 
return Value(({ double t262404 = ({ Value t262402 = ({ Value t262400 = ({ Value t262398 = ({ const Value t262395[] = {e_109449, TX(2107)}; call(G.at16_5326, undefined, t262395, uint32_t(2)); }); add(t262398, ({ const Value t262396 = e_109449; ({ const Value t262397[] = {TX(12757), Value(5000.0)}; invoke(t262396, NM(2416), SITE(170812), t262397, uint32_t(2)); }); })); }); add(t262400, Value((equal(get(e_109449, NM(104), SITE(170813)), TX(49)) ? (0.4 * num(({ const Value t262399[] = {e_109449, TX(11666), TX(13074)}; call(G.at16_5326, undefined, t262399, uint32_t(3)); }))) : 0.0))); }); (num(t262402) * num(({ const Value t262401[] = {e_109449}; call(G.week_5328, undefined, t262401, uint32_t(1)); }))); }); (t262404 * num(({ const Value t262403[] = {e_109449, Value(11.0), Value(15.5)}; call(G.hours_5327, undefined, t262403, uint32_t(3)); }))); }));
}
// function 159795
Value w18830(const Call& c) { Globals& G = *now_; (void)c;     Value e_109501 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t262553[] = {e_109501}; call(G.warm15_5341, undefined, t262553, uint32_t(1)); })))));
}
// function 159891
Value w18879(const Call& c) { (void)c;     Value e_109555 = c[0]; 
return Value((({ double t262917 = ({ Value t262914 = ({ const Value t262910 = e_109555; ({ const Value t262911[] = {TX(26)}; invoke(t262910, NM(81), SITE(171070), t262911, uint32_t(1)); }); }); (num(t262914) * num(({ const Value t262912 = e_109555; ({ const Value t262913[] = {Value((-3.0)), Value(2.0)}; invoke(t262912, NM(651), SITE(171071), t262913, uint32_t(2)); }); }))); }); (t262917 * num(add(Value(0.25), ({ const Value t262915 = e_109555; ({ const Value t262916[] = {Value(55.0), Value(210.0)}; invoke(t262915, NM(678), SITE(171072), t262916, uint32_t(2)); }); })))); }) * 1.6));
}
// function 159894
Value w18882(const Call& c) { (void)c;     Value e_109558 = c[0]; 
return Value((({ double t262938 = ({ double t262937 = ({ Value t262934 = ({ Value t262931 = get(e_109558, NM(607), SITE(171080)); add(t262931, Value((0.6 * num(get(e_109558, NM(426), SITE(171081)))))); }); (num(t262934) * num(({ const Value t262932 = e_109558; ({ const Value t262933[] = {TX(1966), TX(14440), TX(26)}; invoke(t262932, NM(81), SITE(171082), t262933, uint32_t(3)); }); }))); }); (t262937 * num(({ const Value t262935 = e_109558; ({ const Value t262936[] = {Value(75.0), Value(280.0)}; invoke(t262935, NM(678), SITE(171083), t262936, uint32_t(2)); }); }))); }); (t262938 * double(less(get(e_109558, NM(490), SITE(171084)), Value(8.0), 1))); }) * 1.4));
}
// function 159916
Value w18902(const Call& c) { (void)c;     Value e_109578 = c[0]; 
return Value((({ Value t263058 = ({ Value t263054 = get(e_109578, NM(607), SITE(171148)); add(t263054, Value((0.5 * num(get(e_109578, NM(4064), SITE(171149)))))); }); (num(t263058) * num(({ Value t263057 = ({ const Value t263055 = e_109578; ({ const Value t263056[] = {TX(24), TX(2100)}; invoke(t263055, NM(81), SITE(171150), t263056, uint32_t(2)); }); }); add(t263057, Value((0.5 * double(equal(get(e_109578, NM(650), SITE(171151)), TX(14454)))))); }))); }) * 0.55));
}
// function 159933
Value w18918(const Call& c) { (void)c;     Value e_109594 = c[0]; 
return Value((({ Value t263149 = ({ Value t263146 = get(e_109594, NM(607), SITE(171206)); add(t263146, get(e_109594, NM(426), SITE(171207))); }); (num(t263149) * num(({ const Value t263147 = e_109594; ({ const Value t263148[] = {TX(3653), TX(34), TX(628)}; invoke(t263147, NM(81), SITE(171208), t263148, uint32_t(3)); }); }))); }) * 0.9));
}
// drone 160505
Value w19047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109915 = c[0]; Value k_109916 = c[1]; Value x_109917 = c[2]; Value z_109918 = c[3]; Value L5_109919 = c[4]; Value t264558 = c[5]; if (t264558.undef()) t264558 = Value(1.0); Value on14_109920 = t264558; Value t264559 = c[6]; if (t264559.undef()) t264559 = Value(object()); Value more8_109921 = t264559; 
Value T6_109922 = (equal(k_109916, TX(4091)) ? listed({TX(4091)}) : ({ const Value t264560 = self; ({ const Value t264561[] = {k_109916}; invoke(t264560, NM(4089), SITE(172342), t264561, uint32_t(1)); }); }));
if ((less(on14_109920, Value(0.02), 2) || !truthy(lengthOf(T6_109922, SITE(172343))))) {
return ({ ({ const Value t264562 = get(self, NM(4067), SITE(172344)); ({ const Value t264563[] = {id_109915}; invoke(t264562, NM(115), SITE(172345), t264563, uint32_t(1)); }); }); undefined; });
}
double spl_109923 = ({ Value t264568 = ({ const Value t264564 = get(more8_109921, NM(13), SITE(172346)); !t264564.none() ? t264564 : Value(99.0); }); Jmin(num(t264568), num(add(({ const Value t264565 = self; ({ const Value t264566[] = {L5_109919, x_109917, z_109918, ({ const Value t264567 = get(more8_109921, NM(140), SITE(172347)); truthy(t264567) ? t264567 : Value(6.0); })}; invoke(t264565, NM(4088), SITE(172348), t264566, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on14_109920))))))); });
if ((spl_109923 < 17.0)) {
return ({ ({ const Value t264569 = get(self, NM(4067), SITE(172349)); ({ const Value t264570[] = {id_109915}; invoke(t264569, NM(115), SITE(172350), t264570, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t264571 = get(self, NM(446), SITE(172351)); ({ const Value t264572[] = {id_109915}; invoke(t264571, NM(307), SITE(172352), t264572, uint32_t(1)); }); });
Value d_109924 = ({ const Value t264573 = get(self, NM(4067), SITE(172353)); ({ const Value t264574[] = {id_109915}; invoke(t264573, NM(75), SITE(172354), t264574, uint32_t(1)); }); });
if (truthy(d_109924)) {
(void)({ const Value t264575 = global(NM(50), SITE(172355)); ({ const Value t264576[] = {d_109924, made(SHAPE(2602), {x_109917, z_109918, Value(spl_109923), ({ const Value t264577 = get(more8_109921, NM(2863), SITE(172356)); truthy(t264577) ? t264577 : Value(0.0); }), ({ const Value t264578 = get(more8_109921, NM(62), SITE(172357)); truthy(t264578) ? t264578 : Value(0.0); })})}; invoke(t264575, NM(55), SITE(172358), t264576, uint32_t(2)); }); });
} else {
(void)({ const Value t264579 = get(self, NM(4067), SITE(172359)); ({ const Value t264580[] = {id_109915, made(SHAPE(2603), {id_109915, element(T6_109922, ({ double t264583 = double(i32(({ Value t264582 = ({ const Value t264581[] = {Value(double(i32(Jround(num(x_109917))) & i32(65535.0))), Value(48.0)}; call(G.hash_268, undefined, t264581, uint32_t(2)); }); (num(t264582) * num(lengthOf(T6_109922, SITE(172360)))); })) | i32(0.0)); Jmod(t264583, num(lengthOf(T6_109922, SITE(172361)))); })), x_109917, z_109918, ({ const Value t264584 = get(more8_109921, NM(140), SITE(172362)); truthy(t264584) ? t264584 : Value(6.0); }), Value(spl_109923), ({ const Value t264585 = get(more8_109921, NM(2863), SITE(172363)); truthy(t264585) ? t264585 : Value(0.0); }), ({ const Value t264586 = get(more8_109921, NM(62), SITE(172364)); truthy(t264586) ? t264586 : Value(0.0); }), ({ const Value t264587 = get(more8_109921, NM(1715), SITE(172365)); truthy(t264587) ? t264587 : Value(1.0); }), ({ const Value t264588 = get(more8_109921, NM(372), SITE(172366)); truthy(t264588) ? t264588 : Value(0.0); })})}; invoke(t264579, NM(76), SITE(172367), t264580, uint32_t(2)); }); });
}
return undefined;
}
// function 160741
Value w19074(const Call& c) { (void)c;     Value r4_110007 = c[0]; 
return ({ const Value t264912 = r4_110007; invoke(t264912, NM(1329), SITE(172704), nullptr, uint32_t(0)); });
}
// function 160753
Value w19076(const Call& c) { (void)c;     const Value t264917 = c[0]; needObject(t264917); Value title_110009 = get(t264917, NM(107), SITE(172709)); Value by3_110010 = get(t264917, NM(1625), SITE(172710)); Value land2_110011 = get(t264917, NM(104), SITE(172711)); 
return made(SHAPE(2615), {title_110009, by3_110010, land2_110011});
}
// function 162123
Value w19227(const Call& c) { (void)c;   const Value file2_110612 = c.fn->held_()[0];  Value r4_110618 = c[0]; 
if (!truthy(get(r4_110618, NM(1328), SITE(174731)))) {
throw Thrown{({ Value t267062 = add(file2_110612, TX(67)); add(t267062, get(r4_110618, NM(2851), SITE(174732))); })};
}
return ({ const Value t267063 = r4_110618; invoke(t267063, NM(4031), SITE(174733), nullptr, uint32_t(0)); });
}
// function 162973
Value w19348(const Call& c) { (void)c;   const Value l_111051 = c.fn->held_()[0]; const Value r4_111052 = c.fn->held_()[1];  Value c2_111056 = c[0]; 
return Value((less(c2_111056, l_111051, 1) && less(c2_111056, r4_111052, 0)));
}
// constructor 165732
Value w19601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_112422 = c[0]; 
Value w_112423 = ({ const Value t271872 = construct(G.Sick_5495, nullptr, uint32_t(0)); set(self, NM(4), t271872, SITE(178928)); t271872; });
(void)({ const Value t271874 = ({ Obj* t271873 = object(7); t271873->put(NM(140), Value(1.4)); t271873->put(NM(4), Value(1.8)); t271873->put(NM(149), Value((num(get(c2_112422, NM(85), SITE(178929))) * 0.3))); t271873->put(NM(148), Value(((-num(get(c2_112422, NM(85), SITE(178930)))) * 0.3))); t271873->put(NM(83), TX(2743)); t271873->put(NM(1223), TX(14666)); copyInto(t271873, c2_112422); Value{t271873}; }); set(self, NM(186), t271874, SITE(178931)); t271874; });
(void)({ const Value t271876 = get(self, NM(186), SITE(178934)); Value t271875 = get(t271876, NM(2134), SITE(178932)); if (t271875.none()) { t271875 = Value((num(get(c2_112422, NM(85), SITE(178935))) * 0.3)); set(t271876, NM(2134), t271875, SITE(178933)); } t271875; });
(void)({ const Value t271877 = get(get(self, NM(186), SITE(178936)), NM(2134), SITE(178937)); set(self, NM(2134), t271877, SITE(178938)); t271877; });
(void)({ const Value t271878 = w_112423; ({ const Value t271879[] = {get(self, NM(186), SITE(178939))}; invoke(t271878, NM(1137), SITE(178940), t271879, uint32_t(1)); }); });
Value L5_112424 = ({ const Value t271881 = ({ const Value t271880 = construct(G.Loose_4582, nullptr, uint32_t(0)); set(w_112423, NM(767), t271880, SITE(178941)); t271880; }); set(self, NM(207), t271881, SITE(178942)); t271881; });
(void)({ const double t271882 = 0.0; set(L5_112424, NM(296), Value(t271882), SITE(178943)); t271882; });
(void)({ const double t271883 = 0.0; set(L5_112424, NM(578), Value(t271883), SITE(178944)); t271883; });
(void)({ const Value t271884 = null; set(self, NM(481), t271884, SITE(178945)); t271884; });
(void)({ const Value t271885 = listed({w_112423, made(SHAPE(2500), {Value(0.0), Value(0.0)})}); set(self, NM(667), t271885, SITE(178946)); t271885; });
(void)({ const double t271886 = 0.0; set(self, NM(126), Value(t271886), SITE(178947)); t271886; });
(void)({ const double t271887 = 0.0; set(self, NM(2529), Value(t271887), SITE(178948)); t271887; });
(void)({ const double t271888 = 9.0; set(self, NM(2335), Value(t271888), SITE(178949)); t271888; });
return self;
}
// function 167566
Value w19761(const Call& c) { Globals& G = *now_; (void)c;   const Value R_2_113115 = c.fn->held_()[0];  Value k_113121 = c[0]; 
return ({ const Value t274691[] = {k_113121, get(R_2_113115, NM(2019), SITE(182053)), get(get(R_2_113115, NM(273), SITE(182054)), NM(186), SITE(182055)), Value(0.86)}; call(G.carries2_5233, undefined, t274691, uint32_t(4)); });
}
// put7 167919
Value f19803(Value x03_113343, double x12_113344, double y2_113345, Value L5_113346_p, Value soft9_113162, Value x_113137, Box* pour_113179, Box* fuel2_113180, Box* level2_113182) { Box* L5_113346 = box(L5_113346_p); 
(void)(L5_113346->v = ({ const Value t275538 = L5_113346->v; ({ const Value t275539[] = {Value(function(w19804, "", 1, {}, 2))}; invoke(t275538, NM(70), SITE(183063), t275539, uint32_t(1)); }); }));

while ((less(lengthOf(L5_113346->v, SITE(183064)), Value(1.0), 1) && ({ Value t275540 = f19805(L5_113346, x_113137); less(t275540, Value((x12_113344 - num(x03_113343))), 1); }))) {
{
Box* k_113354 = box(Value(0.0));
(void)({ const Value t275541 = L5_113346->v; ({ const Value t275542[] = {Value(function(w19807, "", 2, {Value(reinterpret_cast<uint64_t>(L5_113346), 0), Value(reinterpret_cast<uint64_t>(k_113354), 0)}, 2))}; invoke(t275541, NM(21), SITE(183065), t275542, uint32_t(1)); }); });
(void)({ const Value t275543 = L5_113346->v; ({ const Value t275544[] = {k_113354->v, Value(1.0)}; invoke(t275543, NM(526), SITE(183066), t275544, uint32_t(2)); }); });
}
}
if (({ Value t275545 = f19805(L5_113346, x_113137); less(t275545, Value((x12_113344 - num(x03_113343))), 1); })) {
return undefined;
}
double n3_113348 = (num(lengthOf(L5_113346->v, SITE(183067))) - 1.0); double gap3_113349 = ((n3_113348 > 0.0) ? (({ double t275548 = (x12_113344 - num(x03_113343)); (t275548 - num(({ const Value t275546 = L5_113346->v; ({ const Value t275547[] = {Value(function(w19808, "", 2, {x_113137}, 2)), Value(0.0)}; invoke(t275546, NM(132), SITE(183068), t275547, uint32_t(2)); }); }))); }) / n3_113348) : 0.0);
Box* X_113350 = box(x03_113343);
(void)({ const Value t275549 = L5_113346->v; ({ const Value t275550[] = {Value(function(w19809, "", 2, {soft9_113162, x_113137, Value(n3_113348), Value(x12_113344), Value(y2_113345), Value(reinterpret_cast<uint64_t>(X_113350), 0), Value(reinterpret_cast<uint64_t>(pour_113179), 0), Value(reinterpret_cast<uint64_t>(fuel2_113180), 0), Value(reinterpret_cast<uint64_t>(level2_113182), 0), Value(reinterpret_cast<uint64_t>(L5_113346), 0), Value(gap3_113349)}, 2))}; invoke(t275549, NM(21), SITE(183069), t275550, uint32_t(1)); }); });
return undefined;
}
// need3 167921
Value f19805(Box* L5_113346, Value x_113137) { 
return ({ const Value t275551 = L5_113346->v; ({ const Value t275552[] = {Value(function(w19806, "", 2, {x_113137}, 2)), Value((-7.0))}; invoke(t275551, NM(132), SITE(183070), t275552, uint32_t(2)); }); });
}
// function 168127
Value w19825(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t275615 = self; invoke(t275615, NM(2649), SITE(183103), nullptr, uint32_t(0)); });
}
// lean 168174
Value w19831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_113426 = (truthy(get(self, NM(220), SITE(183156))) ? ({ const Value t275664 = get(self, NM(2648), SITE(183155)); truthy(t275664) ? t275664 : Value(0.0); }) : Value(0.0)); Value F6_113427 = get(self, NM(1869), SITE(183157));
return Value((Jsign(num(a2_113426)) * Jmin(1.0, ({ double t275666 = Jmax(0.0, (std::fabs(num(a2_113426)) - num(get(F6_113427, NM(2360), SITE(183158))))); (t275666 / ({ Value t275665 = get(F6_113427, NM(280), SITE(183159)); (num(t275665) - num(get(F6_113427, NM(2360), SITE(183160)))); })); }))));
}
// constructor 168221
Value w19834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bytes_113435 = c[0]; 
Value b_113436 = ({ const Value t275685 = (instanceOf(bytes_113435, global(NM(77), SITE(183186))) ? bytes_113435 : ({ const Value t275684[] = {bytes_113435}; construct(global(NM(77), SITE(183185)), t275684, uint32_t(1)); })); set(self, NM(129), t275685, SITE(183187)); t275685; }); Value Q6_113438 = Value(array()); Value dc_113439 = Value(array()); Value ac_113440 = Value(array());
(void)({ const double t275687 = ({ const double t275686 = 0.0; set(self, NM(140), Value(t275686), SITE(183188)); t275686; }); set(self, NM(4), Value(t275687), SITE(183189)); t275687; });
(void)({ const Value t275688 = Value(array()); set(self, NM(1945), t275688, SITE(183190)); t275688; });
(void)({ const double t275689 = 0.0; set(self, NM(1494), Value(t275689), SITE(183191)); t275689; });
(void)({ const double t275690 = 0.0; set(self, NM(49), Value(t275690), SITE(183192)); t275690; });
double p_113441 = 2.0; bool there2_113442 = false;
if (!(f19835(0.0, b_113436) == 65496.0)) {
throw Thrown{({ const Value t275691[] = {TX(14768)}; construct(global(NM(1611), SITE(183193)), t275691, uint32_t(1)); })};
}
while (!there2_113442) {
{
if ((({ double t275692 = (p_113441 + 4.0); less(Value(t275692), lengthOf(b_113436, SITE(183194)), 1); }) || !equal(element(b_113436, p_113441), Value(255.0)))) {
throw Thrown{({ const Value t275693[] = {TX(14769)}; construct(global(NM(1611), SITE(183195)), t275693, uint32_t(1)); })};
}
Value m3_113447 = element(b_113436, (p_113441 + 1.0)); double end2_113448 = ({ double t275694 = (p_113441 + 2.0); (t275694 + f19835((p_113441 + 2.0), b_113436)); });
Box* i_113449 = box(Value((p_113441 + 4.0)));
if (equal(m3_113447, Value(219.0))) {
while (less(i_113449->v, Value(end2_113448), 0)) {
{
double wide4_113450 = double(i32(num(element(b_113436, i_113449->v))) >> (u32(4.0) & 31)); double id_113451 = double(i32(num(element(b_113436, i_113449->v))) & i32(15.0)); Value t_113452 = ({ const Value t275695[] = {Value(64.0)}; construct(global(NM(205), SITE(183196)), t275695, uint32_t(1)); });
(i_113449->v = Value((num(i_113449->v) + 1.0)));
{ double k_113453 = 0.0;
for (; (k_113453 < 64.0); (k_113453 = (k_113453 + 1.0))) {
{
Value z_113454 = ({ Value t275697 = G.ZIG_5563; element(t275697, k_113453); }); Value v_113455 = (truthy(wide4_113450) ? Value(f19835(num(i_113449->v), b_113436)) : element(b_113436, i_113449->v));
(void)(i_113449->v = add(i_113449->v, Value((truthy(wide4_113450) ? 2.0 : 1.0))));
(void)({ const double t275701 = (({ double t275700 = (num(v_113455) * num(({ Value t275698 = G.AAN_5564; element(t275698, double(i32(num(z_113454)) >> (u32(3.0) & 31))); }))); (t275700 * num(({ Value t275699 = G.AAN_5564; element(t275699, double(i32(num(z_113454)) & i32(7.0))); }))); }) / 8.0); put(t_113452, z_113454, Value(t275701)); t275701; });
}
} }
(void)({ const Value t275702 = t_113452; put(Q6_113438, Value(id_113451), t275702); t275702; });
}
}
} else {
if (equal(m3_113447, Value(196.0))) {
while (less(i_113449->v, Value(end2_113448), 0)) {
{
double kind3_113456 = double(i32(num(element(b_113436, i_113449->v))) >> (u32(4.0) & 31)); double id_113457 = double(i32(num(element(b_113436, i_113449->v))) & i32(15.0)); Value counts_113458 = Value(array()); Value vals_113459 = Value(array());
(i_113449->v = Value((num(i_113449->v) + 1.0)));
Value n3_113460 = Value(0.0);
{ double k_113461 = 0.0;
for (; (k_113461 < 16.0); (k_113461 = (k_113461 + 1.0))) {
{
(void)({ const Value t275704 = counts_113458; ({ const Value t275705[] = {element(b_113436, i_113449->v)}; invoke(t275704, NM(2), SITE(183197), t275705, uint32_t(1)); }); });
(void)(n3_113460 = ({ Value t275706 = n3_113460; add(t275706, element(b_113436, i_113449->v)); }));
(i_113449->v = Value((num(i_113449->v) + 1.0)));
}
} }
{ double k_113462 = 0.0;
for (; ({ double t275708 = k_113462; less(Value(t275708), n3_113460, 0); }); (k_113462 = (k_113462 + 1.0))) {
{
(void)({ const Value t275709 = vals_113459; ({ const Value t275710[] = {element(b_113436, i_113449->v)}; invoke(t275709, NM(2), SITE(183198), t275710, uint32_t(1)); }); });
(i_113449->v = Value((num(i_113449->v) + 1.0)));
}
} }
(void)({ const Value t275711 = f5527(counts_113458, vals_113459); put((truthy(kind3_113456) ? ac_113440 : dc_113439), Value(id_113457), t275711); t275711; });
}
}
} else {
if ((equal(m3_113447, Value(192.0)) || equal(m3_113447, Value(193.0)))) {
{
(void)({ const double t275712 = f19835(num(add(i_113449->v, Value(1.0))), b_113436); set(self, NM(140), Value(t275712), SITE(183199)); t275712; });
(void)({ const double t275713 = f19835(num(add(i_113449->v, Value(3.0))), b_113436); set(self, NM(4), Value(t275713), SITE(183200)); t275713; });
{ double k_113463 = 0.0;
for (; ({ double t275715 = k_113463; less(Value(t275715), element(b_113436, add(i_113449->v, Value(5.0))), 0); }); (k_113463 = (k_113463 + 1.0))) {
{
double a2_113464 = num(({ Value t275716 = add(i_113449->v, Value(6.0)); add(t275716, Value((k_113463 * 3.0))); }));
(void)({ const Value t275717 = get(self, NM(1945), SITE(183201)); ({ const Value t275718[] = {made(SHAPE(2766), {element(b_113436, a2_113464), Value(double(i32(num(element(b_113436, (a2_113464 + 1.0)))) >> (u32(4.0) & 31))), Value(double(i32(num(element(b_113436, (a2_113464 + 1.0)))) & i32(15.0))), element(Q6_113438, element(b_113436, (a2_113464 + 2.0))), null, null, Value(0.0), Value(0.0), null})}; invoke(t275717, NM(2), SITE(183202), t275718, uint32_t(1)); }); });
}
} }
}
} else {
if (equal(m3_113447, Value(221.0))) {
{
if (truthy(f19835(num(i_113449->v), b_113436))) {
throw Thrown{({ const Value t275719[] = {TX(14770)}; construct(global(NM(1611), SITE(183203)), t275719, uint32_t(1)); })};
}
}
} else {
if (equal(m3_113447, Value(218.0))) {
{
{ Box* k_113465 = box(Value(0.0));
for (bool t275720 = false;; t275720 = true) { if (t275720) { k_113465 = box(k_113465->v); (k_113465->v = Value((num(k_113465->v) + 1.0)));
 } if (!({ Value t275721 = k_113465->v; less(t275721, element(b_113436, i_113449->v), 0); })) break;
{
Value c3_113466 = ({ const Value t275722 = get(self, NM(1945), SITE(183204)); ({ const Value t275723[] = {Value(function(w19836, "", 1, {b_113436, Value(reinterpret_cast<uint64_t>(i_113449), 0), Value(reinterpret_cast<uint64_t>(k_113465), 0)}, 2))}; invoke(t275722, NM(208), SITE(183205), t275723, uint32_t(1)); }); }); Value t_113467 = element(b_113436, ({ Value t275724 = add(i_113449->v, Value(2.0)); add(t275724, Value((num(k_113465->v) * 2.0))); }));
(void)({ const Value t275725 = element(dc_113439, double(i32(num(t_113467)) >> (u32(4.0) & 31))); set(c3_113466, NM(4256), t275725, SITE(183206)); t275725; });
(void)({ const Value t275726 = element(ac_113440, double(i32(num(t_113467)) & i32(15.0))); set(c3_113466, NM(3155), t275726, SITE(183207)); t275726; });
}
} }
(void)(there2_113442 = true);
}
} else {
if ((less(m3_113447, Value(193.0), 1) && less(m3_113447, Value(208.0), 0))) {
throw Thrown{({ const Value t275727[] = {TX(14771)}; construct(global(NM(1611), SITE(183208)), t275727, uint32_t(1)); })};
}
}
}
}
}
}
(void)(p_113441 = end2_113448);
}
}
(void)({ const double t275728 = p_113441; set(self, NM(124), Value(t275728), SITE(183209)); t275728; });
(void)({ const double t275729 = 0.0; set(self, NM(3242), Value(t275729), SITE(183210)); t275729; });
(void)({ const double t275730 = 0.0; set(self, NM(126), Value(t275730), SITE(183211)); t275730; });
Value c2_113443 = get(self, NM(1945), SITE(183212)); double H7_113444 = num(({ const Value t275735 = ({ const Value t275731 = global(NM(14), SITE(183213)); ({ Arr* t275732 = array(1); spread(t275732, ({ const Value t275733 = c2_113443; ({ const Value t275734[] = {Value(function(w19837, "", 1, {}, 2))}; invoke(t275733, NM(16), SITE(183214), t275734, uint32_t(1)); }); })); const Value t275732r = invoke(t275731, NM(130), SITE(183215), t275732->a, uint32_t(t275732->n)); keep(t275732); t275732r; }); }); set(self, NM(542), t275735, SITE(183216)); t275735; })); double V5_113445 = num(({ const Value t275740 = ({ const Value t275736 = global(NM(14), SITE(183217)); ({ Arr* t275737 = array(1); spread(t275737, ({ const Value t275738 = c2_113443; ({ const Value t275739[] = {Value(function(w19838, "", 1, {}, 2))}; invoke(t275738, NM(16), SITE(183218), t275739, uint32_t(1)); }); })); const Value t275737r = invoke(t275736, NM(130), SITE(183219), t275737->a, uint32_t(t275737->n)); keep(t275737); t275737r; }); }); set(self, NM(789), t275740, SITE(183220)); t275740; }));
if (((!truthy(get(self, NM(4), SITE(183221))) || !truthy(get(self, NM(140), SITE(183222)))) || (!equal(lengthOf(c2_113443, SITE(183223)), Value(3.0)) && !equal(lengthOf(c2_113443, SITE(183224)), Value(1.0))))) {
throw Thrown{({ const Value t275741[] = {TX(14772)}; construct(global(NM(1611), SITE(183225)), t275741, uint32_t(1)); })};
}
(void)({ const double t275742 = std::ceil((num(get(self, NM(4), SITE(183226))) / (8.0 * H7_113444))); set(self, NM(497), Value(t275742), SITE(183227)); t275742; });
(void)({ const double t275743 = std::ceil((num(get(self, NM(140), SITE(183228))) / (8.0 * V5_113445))); set(self, NM(993), Value(t275743), SITE(183229)); t275743; });
for (Walk t275744(c2_113443); t275744.next();) { Value q2_113471 = t275744.now();
{
(void)({ const double t275746 = (({ Value t275745 = get(self, NM(497), SITE(183230)); (num(t275745) * num(get(q2_113471, NM(140), SITE(183231)))); }) * 8.0); set(q2_113471, NM(1203), Value(t275746), SITE(183232)); t275746; });
(void)({ const Value t275750 = ({ const Value t275747[] = {Value((({ double t275749 = ({ Value t275748 = get(q2_113471, NM(1203), SITE(183233)); (num(t275748) * num(get(self, NM(993), SITE(183234)))); }); (t275749 * num(get(q2_113471, NM(296), SITE(183235)))); }) * 8.0))}; construct(global(NM(77), SITE(183236)), t275747, uint32_t(1)); }); set(q2_113471, NM(185), t275750, SITE(183237)); t275750; });
}
}
(void)({ const Value t275753 = ({ const Value t275751[] = {Value((({ Value t275752 = get(self, NM(4), SITE(183238)); (num(t275752) * num(get(self, NM(140), SITE(183239)))); }) * 4.0))}; construct(global(NM(241), SITE(183240)), t275751, uint32_t(1)); }); set(self, NM(235), t275753, SITE(183241)); t275753; });
(void)({ const Value t275755 = ({ const Value t275754[] = {Value(64.0)}; construct(global(NM(205), SITE(183242)), t275754, uint32_t(1)); }); set(self, NM(1147), t275755, SITE(183243)); t275755; });
(void)({ const Value t275757 = ({ const Value t275756[] = {get(self, NM(4), SITE(183244))}; construct(global(NM(1403), SITE(183245)), t275756, uint32_t(1)); }); set(self, NM(1272), t275757, SITE(183246)); t275757; });
(void)({ const Value t275759 = ({ const Value t275758[] = {get(self, NM(4), SITE(183247))}; construct(global(NM(1403), SITE(183248)), t275758, uint32_t(1)); }); set(self, NM(1761), t275759, SITE(183249)); t275759; });
return self;
}
// function 168533
Value w19871(const Call& c) { (void)c;     Value v_113616 = c[0]; 
return element(v_113616, 0.0);
}
// layout 169042
Value w19918(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_113836 = ({ const Value t276647 = get(self, NM(80), SITE(184009)); truthy(t276647) ? t276647 : TX(2); });
return ({ const Value t276653 = ({ Value t276648 = G.NAMES11_5584; element(t276648, get(self, NM(659), SITE(184010))); }); truthy(t276653) ? t276653 : (truthy(({ const Value t276651 = regex(TX(14896), "i"); ({ const Value t276652[] = {id_113836}; invoke(t276651, NM(72), SITE(184015), t276652, uint32_t(1)); }); })) ? get(G.NAMES11_5584, NM(4273), SITE(184011)) : (truthy(({ const Value t276649 = regex(TX(14895), "i"); ({ const Value t276650[] = {id_113836}; invoke(t276649, NM(72), SITE(184014), t276650, uint32_t(1)); }); })) ? get(G.NAMES11_5584, NM(4274), SITE(184012)) : get(G.NAMES11_5584, NM(4273), SITE(184013)))); });
}
// function 169224
Value w19944(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_113901 = c.fn->held_()[0];  Value c2_113907 = c[0]; 
return ({ const Value t276920 = self; ({ const Value t276921[] = {p_113901, c2_113907}; invoke(t276920, NM(1750), SITE(184264), t276921, uint32_t(2)); }); });
}
// then 171199
Value w20069(const Call& c) { (void)c;     Value x_114397 = c[0]; Value k_114398 = c[1]; 
return (equal(k_114398, TX(13892)) ? listed({listed({TX(2651), TX(14997), TX(14045)}), listed({TX(2651), TX(14998), TX(14045)}), listed({TX(2), TX(14999)})}) : listed({listed({TX(2), TX(15000)}), listed({TX(2651), TX(15001), TX(15002)}), listed({TX(2651), TX(15003), TX(15004)})}));
}
// ask 171893
Value w20272(const Call& c) { (void)c;     Value x_114595 = c[0]; 
Value e_114596 = get(get(get(x_114595, NM(103), SITE(186294)), NM(2197), SITE(186295)), NM(101), SITE(186296));
return ((equal(e_114596, TX(3238)) || equal(e_114596, TX(3239))) ? listed({TX(2), listed({listed({TX(3231), TX(15821), TX(15822)}), listed({TX(2680), TX(15219), TX(15823)})})}) : listed({TX(15824), listed({listed({TX(2576), TX(3063), TX(15825)}), listed({TX(5030), TX(15826), TX(15827)})})}));
}
// function 171987
Value w20302(const Call& c) { (void)c;     Value x_114615 = c[0]; 
return get(get(x_114615, NM(116), SITE(186324)), NM(2199), SITE(186325));
}
// lines 172263
Value w20332(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15895)}), listed({TX(14952), TX(15896)}), listed({TX(14952), TX(15897)})});
}
// r3 172500
Value w20344(const Call& c) { (void)c;     Value x_114664 = c[0]; 
return Value((Jround((num(x_114664) * 1000.0)) / 1000.0));
}
// faultOf 172670
Value w20379(const Call& c) { Globals& G = *now_; (void)c;     Value f3_114734 = c[0]; Value i_114735 = c[1]; 
return ({ const Value t278820[] = {element(G.FAULTS_5742, f3_114734), i_114735}; call(G.worded_5751, undefined, t278820, uint32_t(2)); });
}
// fuelPrice 173050
Value w20477(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114921 = c[0]; Value land2_114922 = c[1]; 
Value d_114923 = ({ Value t279163 = ({ const Value t279157[] = {s2_114921}; call(G.stamp2_5823, undefined, t279157, uint32_t(1)); }); add(t279163, Value((num(({ const Value t279160 = ({ const Value t279158 = global(NM(50), SITE(186687)); ({ const Value t279159[] = {G.LAND2_5854}; invoke(t279158, NM(112), SITE(186688), t279159, uint32_t(1)); }); }); ({ const Value t279161[] = {({ const Value t279162[] = {land2_114922}; call(G.landOf3_5856, undefined, t279162, uint32_t(1)); })}; invoke(t279160, NM(229), SITE(186689), t279161, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t279164[] = {Value(({ Value t279168 = get(({ Value t279166 = G.LAND2_5854; element(t279166, ({ const Value t279165[] = {land2_114922}; call(G.landOf3_5856, undefined, t279165, uint32_t(1)); })); }), NM(710), SITE(186690)); (num(t279168) * ({ double t279167 = (1.0 + (0.05 * std::sin((num(d_114923) * 0.9)))); (t279167 + (0.03 * std::sin((num(d_114923) * 2.7)))); })); }))}; call(G.r2_5706, undefined, t279164, uint32_t(1)); });
}
// function 173459
Value w20581(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115024 = c.fn->held_()[0];  Value c2_115025 = c[0]; 
return ({ const Value t279349 = ({ const Value t279346[] = {s2_115024, c2_115025}; call(G.fit2_5888, undefined, t279346, uint32_t(2)); }); !truthy(t279349) ? t279349 : ({ const Value t279347 = get(c2_115025, NM(2132), SITE(186846)); ({ const Value t279348[] = {Value(function(w20582, "", 1, {}, 2))}; invoke(t279347, NM(73), SITE(186847), t279348, uint32_t(1)); }); }); });
}
// function 173461
Value w20594(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115034 = c.fn->held_()[0];  Value c2_115035 = c[0]; 
return ({ const bool t279376 = ({ Value t279374 = get(c2_115035, NM(80), SITE(186867)); equal(t279374, ({ Value t279371; t279371 = ({ const Value t279373 = ({ const Value t279372 = get(s2_115034, NM(244), SITE(186868)); if (t279372.none()) goto L279370; get(t279372, NM(127), SITE(186869)); }); if (t279373.none()) goto L279370; get(t279373, NM(1137), SITE(186870)); }); L279370: t279371; })); }); !t279376 ? Value(t279376) : ({ const Value t279375[] = {s2_115034, c2_115035}; call(G.fit2_5888, undefined, t279375, uint32_t(2)); }); });
}
// ok 173463
Value w20596(const Call& c) { (void)c;      
return Value(true);
}
// dial 174299
Value w20690(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115305 = c[0]; Value v_115306 = c[1]; 
Value e_115307 = get(s2_115305, NM(2240), SITE(187703));
(void)({ const Value t280505[] = {({ const Value t280507 = ({ const Value t280506 = e_115307; !truthy(t280506) ? t280506 : Value(equal(get(e_115307, NM(1912), SITE(187704)), TX(3637))); }); !truthy(t280507) ? t280507 : get(e_115307, NM(2290), SITE(187705)); }), TX(16200)}; call(G.need2_5896, undefined, t280505, uint32_t(2)); });
(void)(v_115306 = ({ const Value t280508[] = {Value(num(v_115306))}; call(G.r2_5706, undefined, t280508, uint32_t(1)); }));
Value c2_115308 = ({ Value t280509 = G.CLASSES_5756; element(t280509, get(e_115307, NM(2295), SITE(187706))); });
if (truthy(({ const Value t280510 = c2_115308; !truthy(t280510) ? t280510 : Value(equal(get(e_115307, NM(1450), SITE(187707)), Value(2.0))); }))) {
(void)(v_115306 = ({ const Value t280511[] = {v_115306, get(c2_115308, NM(319), SITE(187708)), get(c2_115308, NM(320), SITE(187709))}; call(G.clamp40_5705, undefined, t280511, uint32_t(3)); }));
}
(void)({ const Value t280512 = v_115306; set(e_115307, NM(2291), t280512, SITE(187710)); t280512; });
return undefined;
}
// level 174377
Value w20700(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115331 = c[0]; Value v_115332 = c[1]; 
(void)({ const Value t280578[] = {s2_115331}; call(G.free2_5897, undefined, t280578, uint32_t(1)); });
(void)({ const Value t280580 = ({ const Value t280579[] = {Value(num(v_115332)), Value(0.0), Value(4.0)}; call(G.clamp40_5705, undefined, t280579, uint32_t(3)); }); set(s2_115331, NM(702), t280580, SITE(187776)); t280580; });
return undefined;
}
// carOf2 174447
Value w20728(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115379 = c[0]; 
Value e_115380 = get(s2_115379, NM(2240), SITE(187851));
return (equal(get(e_115380, NM(2237), SITE(187855)), TX(3614)) ? get(s2_115379, NM(2088), SITE(187852)) : ({ const Value t280668 = get(e_115380, NM(1119), SITE(187853)); truthy(t280668) ? t280668 : ({ const Value t280667[] = {s2_115379, get(e_115380, NM(2237), SITE(187854))}; call(G.own8_5824, undefined, t280667, uint32_t(2)); }); }));
}
// order 175715
Value w20894(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115718 = c[0]; Box* i_115719 = box(c[1]); 
if (looseEqual(i_115719->v, null)) {
return made(SHAPE(2892), {TX(16605), TX(16606), TX(16607), listed({TX(3945)}), ({ const Value t282037 = ({ const Value t282035 = ({ const Value t282033 = ({ const Value t282031 = ({ const Value t282029 = global(NM(50), SITE(189232)); ({ const Value t282030[] = {G.CARS6_5720}; invoke(t282029, NM(112), SITE(189233), t282030, uint32_t(1)); }); }); ({ const Value t282032[] = {global(NM(305), SITE(189234))}; invoke(t282031, NM(16), SITE(189235), t282032, uint32_t(1)); }); }); ({ const Value t282034[] = {Value(function(w20895, "", 1, {s2_115718}, 2))}; invoke(t282033, NM(70), SITE(189236), t282034, uint32_t(1)); }); }); ({ const Value t282036[] = {Value(function(w20896, "", 2, {}, 2))}; invoke(t282035, NM(78), SITE(189237), t282036, uint32_t(1)); }); }); ({ const Value t282038[] = {Value(function(w20897, "", 1, {s2_115718}, 2))}; invoke(t282037, NM(16), SITE(189238), t282038, uint32_t(1)); }); })});
}
(void)(i_115719->v = Value(num(i_115719->v)));
Value p_115720 = ({ const Value t282039[] = {s2_115718, i_115719->v}; call(G.newPrice_5801, undefined, t282039, uint32_t(2)); });
return made(SHAPE(2889), {TX(16605), glue({TX(16608), ({ const Value t282040[] = {i_115719->v}; call(G.carName_5726, undefined, t282040, uint32_t(1)); })}), glue({({ const Value t282041[] = {p_115720}; call(G.money_5709, undefined, t282041, uint32_t(1)); }), TX(16609)}), i_115719->v, Value(0.0), listed({TX(16605)}), listed({made(SHAPE(2890), {i_115719->v, TX(2), ({ const Value t282043 = ({ Value t282042 = G.PAINTS_371; element(t282042, i_115719->v); }); ({ const Value t282044[] = {Value(function(w20898, "", 2, {Value(reinterpret_cast<uint64_t>(i_115719), 0), p_115720, s2_115718}, 2))}; invoke(t282043, NM(16), SITE(189239), t282044, uint32_t(1)); }); })})})});
}
// factors 176086
Value w20992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_115931 = get(get(get(self, NM(3851), SITE(190109)), NM(846), SITE(190110)), NM(680), SITE(190111)); Value d_115932 = (truthy(({ const Value t282760 = ({ const Value t282759 = r4_115931; !truthy(t282759) ? t282759 : Value(!truthy(get(r4_115931, NM(695), SITE(190114)))); }); !truthy(t282760) ? t282760 : get(get(r4_115931, NM(617), SITE(190115)), NM(2196), SITE(190116)); })) ? ({ const Value t282757 = self; ({ const Value t282758[] = {get(r4_115931, NM(617), SITE(190112))}; invoke(t282757, NM(1069), SITE(190113), t282758, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r4_115931) ? listed({listed({Value(52.0), get(get(r4_115931, NM(1137), SITE(190117)), NM(449), SITE(190118))}), listed({Value(53.0), get(get(r4_115931, NM(1137), SITE(190119)), NM(723), SITE(190120))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_115932))))}), listed({Value(76.0), ({ const Value t282761 = get(get(r4_115931, NM(1137), SITE(190121)), NM(1012), SITE(190122)); truthy(t282761) ? t282761 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// function 177240
Value w21106(const Call& c) { (void)c;   const Value c2_116238 = c.fn->held_()[0];  Value p_116239 = c[0]; 
(void)({ const Value t283541 = p_116239; ({ const Value t283542[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_116238, NM(174), SITE(190971))), 2.4) < 1.8) ? TX(12228) : TX(12229)), Value(0.0)}; invoke(t283541, NM(171), SITE(190972), t283542, uint32_t(5)); }); });
double u_116240 = Jmod(num(get(c2_116238, NM(174), SITE(190973))), 21.0);
if ((u_116240 < 5.0)) {
{
(void)({ const Value t283543 = p_116239; ({ const Value t283544[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(16800), Value(0.0)}; invoke(t283543, NM(61), SITE(190974), t283544, uint32_t(6)); }); });
}
}
if ((u_116240 < 9.0)) {
{ double n3_116241 = 0.0;
for (; (n3_116241 < 3.0); (n3_116241 = (n3_116241 + 1.0))) {
{
Value f3_116242 = ({ Value t283546 = get(c2_116238, NM(174), SITE(190975)); f417(t283546, 0.4, n3_116241, Value(3.0), undefined); });
(void)({ const Value t283547 = p_116239; ({ const Value t283548[] = {Value((0.14 + (0.02 * std::sin(({ double t283549 = (num(get(c2_116238, NM(174), SITE(190976))) * 2.0); (t283549 + n3_116241); }))))), Value((0.16 + (num(f3_116242) * 0.32))), Value((0.03 + (num(f3_116242) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_116242))))}; invoke(t283547, NM(524), SITE(190977), t283548, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// mine4 178406
Value w21281(const Call& c) { (void)c;     Value a2_116638 = c[0]; Value more8_116639 = c[1]; 
return ({ Obj* t284504 = object(3); copyInto(t284504, a2_116638); t284504->put(NM(210), ({ const Value t284505 = get(a2_116638, NM(210), SITE(191713)); ({ const Value t284506[] = {Value(function(w21282, "", 1, {}, 2))}; invoke(t284505, NM(16), SITE(191714), t284506, uint32_t(1)); }); })); t284504->put(NM(81), Value(function(w21283, "at", 1, {a2_116638, more8_116639}, 2))); Value{t284504}; });
}
// function 178588
Value w21325(const Call& c) { (void)c;     Value q2_116739 = c[0]; 
return listed({q2_116739, TX(2784), Value(0.0), Value(0.2)});
}
// extras 178657
Value w21359(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_8351;
}
// at 180021
Value w21516(const Call& c) { (void)c;   const Value a2_117102 = c.fn->held_()[0];  Value t_117104 = c[0]; 
Value q2_117105 = ({ const Value t285819 = a2_117102; ({ const Value t285820[] = {t_117104}; invoke(t285819, NM(81), SITE(192700), t285820, uint32_t(1)); }); });
return ({ Obj* t285821 = object(2); copyInto(t285821, q2_117105); t285821->put(NM(158), ({ Arr* t285822 = array(1); spread(t285822, ({ const Value t285823 = get(q2_117105, NM(158), SITE(192701)); truthy(t285823) ? t285823 : Value(array()); })); Value{t285822}; })); Value{t285821}; });
}
// at 180043
Value w21519(const Call& c) { Globals& G = *now_; (void)c;   const Value g_117110 = c.fn->held_()[0]; const Value t0_117112 = c.fn->held_()[1]; const Value t1_117113 = c.fn->held_()[2]; const double x_117109 = num(c.fn->held_()[3]); const Value P15_117108 = c.fn->held_()[4]; const Value h4_117111 = c.fn->held_()[5];  Value t_117114 = c[0]; 
Value m3_117115 = ({ const Value t285859 = g_117110; ({ const Value t285860[] = {t_117114}; invoke(t285859, NM(81), SITE(192724), t285860, uint32_t(1)); }); }); Value run9_117116 = ({ const Value t285861[] = {t_117114, add(t0_117112, Value(5.9)), add(t0_117112, Value(10.0))}; call(G.on6_6148, undefined, t285861, uint32_t(3)); }); Value a2_117117 = (less(t_117114, t0_117112, 0) ? (truthy(m3_117115) ? add(get(m3_117115, NM(7), SITE(192725)), Value(0.86)) : Value((-99.0))) : Value((less(t_117114, t1_117113, 0) ? (Jmax((x_117109 - 0.35), num(add(get(P15_117108, NM(12), SITE(192726)), Value(0.42)))) + 0.86) : (truthy(m3_117115) ? (num(get(m3_117115, NM(7), SITE(192727))) - 0.86) : (-99.0)))));
return made(SHAPE(2951), {({ const Value t285862 = h4_117111; ({ const Value t285863[] = {t_117114}; invoke(t285862, NM(81), SITE(192728), t285863, uint32_t(1)); }); }), listed({m3_117115}), made(SHAPE(281), {run9_117116}), (less(a2_117117, Value((-90.0)), 1) ? listed({Value(function(w21520, "", 1, {a2_117117, t_117114, run9_117116, t1_117113}, 2))}) : Value(array()))});
}
// function 180172
Value w21566(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180383
Value w21586(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117277 = c[0]; 
for (Walk t286381(listed({Value(0.0), Value(0.42)})); t286381.next();) { Value a2_117278 = t286381.now();
{
(void)({ const Value t286382 = p3_117277; ({ const Value t286383[] = {a2_117278, Value((0.62 - (num(a2_117278) * 0.5))), Value(0.33), Value(0.0), TX(1840), Value(0.02)}; invoke(t286382, NM(171), SITE(193036), t286383, uint32_t(6)); }); });
{ double n3_117279 = 0.0;
for (; (n3_117279 < 9.0); (n3_117279 = (n3_117279 + 1.0))) {
(void)({ const Value t286385 = p3_117277; ({ const Value t286386[] = {listed({listed({a2_117278, Value((0.62 - (num(a2_117278) * 0.5)))}), listed({add(a2_117278, Value((std::cos((({ double t286387 = n3_117279; (t286387 * num(G.TAU76_6193)); }) / 9.0)) * 0.33))), Value(({ double t286389 = (0.62 - (num(a2_117278) * 0.5)); (t286389 + (std::sin((({ double t286388 = n3_117279; (t286388 * num(G.TAU76_6193)); }) / 9.0)) * 0.33)); }))})}), TX(17139), Value(0.005)}; invoke(t286385, NM(117), SITE(193037), t286386, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 180590
Value w21621(const Call& c) { (void)c;     Value p2_117382 = c[0]; 
(void)({ const Value t286676 = p2_117382; ({ const Value t286677[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t286676, NM(524), SITE(193233), t286677, uint32_t(5)); }); });
(void)({ const Value t286678 = p2_117382; ({ const Value t286679[] = {Value(0.0), Value(0.0), Value(0.15), TX(4409), Value(0.0)}; invoke(t286678, NM(171), SITE(193234), t286679, uint32_t(5)); }); });
return undefined;
}
// play 180708
Value w21647(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117462 = c.fn->held_()[0];  Value c2_117463 = c[0]; 
const Value t286878 = c2_117463; needObject(t286878); Value P15_117464 = get(t286878, NM(876), SITE(193331)); Value G22_117465 = get(t286878, NM(703), SITE(193332)); Value v_117466 = ({ const Value t286879[] = {d_117462}; call(G.kin4_6199, undefined, t286879, uint32_t(1)); }); Value who3_117467 = (truthy(v_117466) ? TX(3070) : TX(3051)); double a2_117468 = ({ Value t286880 = add(get(P15_117464, NM(61), SITE(193333)), Value(0.35)); Jmin(num(t286880), (num(get(P15_117464, NM(595), SITE(193334))) - 2.0)); }); Value y_117469 = ({ const Value t286881[] = {TX(3154), Value((a2_117468 + 0.9))}; construct(G.Way2_6036, t286881, uint32_t(2)); }); Value z_117470 = ({ const Value t286882[] = {who3_117467, add(get(P15_117464, NM(595), SITE(193335)), Value(0.5))}; construct(G.Way2_6036, t286882, uint32_t(2)); });
(void)({ const Value t286883 = y_117469; ({ const Value t286884[] = {Value((-1.0))}; invoke(t286883, NM(169), SITE(193336), t286884, uint32_t(1)); }); });
Value L5_117471 = (truthy(v_117466) ? listed({TX(4670), TX(4673), TX(4678)}) : listed({TX(4675)}));
(void)({ const Value t286895 = ({ const Value t286893 = ({ const Value t286891 = ({ const Value t286889 = ({ const Value t286887 = ({ const Value t286885 = z_117470; ({ const Value t286886[] = {Value((a2_117468 + 1.5)), Value(1.6)}; invoke(t286885, NM(1127), SITE(193337), t286886, uint32_t(2)); }); }); ({ const Value t286888[] = {Value((-1.0))}; invoke(t286887, NM(169), SITE(193338), t286888, uint32_t(1)); }); }); ({ const Value t286890[] = {TX(497), Value((truthy(v_117466) ? 3.4 : 4.2))}; invoke(t286889, NM(1131), SITE(193339), t286890, uint32_t(2)); }); }); ({ const Value t286892[] = {(truthy(v_117466) ? TX(1237) : TX(925)), Value(3.0)}; invoke(t286891, NM(1131), SITE(193340), t286892, uint32_t(2)); }); }); ({ const Value t286894[] = {TX(1261), Value(3.4)}; invoke(t286893, NM(1131), SITE(193341), t286894, uint32_t(2)); }); }); invoke(t286895, NM(101), SITE(193342), nullptr, uint32_t(0)); });
Value out10_117472 = ({ const Value t286896[] = {TX(3154), Value((a2_117468 + 0.45))}; construct(G.Way2_6036, t286896, uint32_t(2)); });
(void)({ const Value t286905 = ({ const Value t286903 = ({ const Value t286901 = ({ const Value t286899 = ({ const Value t286897 = out10_117472; ({ const Value t286898[] = {Value(1.0)}; invoke(t286897, NM(169), SITE(193343), t286898, uint32_t(1)); }); }); ({ const Value t286900[] = {TX(1209), Value(4.4)}; invoke(t286899, NM(1131), SITE(193344), t286900, uint32_t(2)); }); }); ({ const Value t286902[] = {TX(1442), Value(3.0)}; invoke(t286901, NM(1131), SITE(193345), t286902, uint32_t(2)); }); }); ({ const Value t286904[] = {TX(1396), Value(5.0)}; invoke(t286903, NM(1131), SITE(193346), t286904, uint32_t(2)); }); }); invoke(t286905, NM(101), SITE(193347), nullptr, uint32_t(0)); });
double len3_117473 = (truthy(v_117466) ? 11.6 : 7.2);
return made(SHAPE(1076), {Value(len3_117473), Value(function(w21648, "view", 1, {Value(a2_117468)}, 2)), ({ const Value t286906 = L5_117471; ({ const Value t286907[] = {Value(function(w21649, "", 2, {who3_117467}, 2))}; invoke(t286906, NM(16), SITE(193348), t286907, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4704), Value(0.0), Value(0.5), Value(len3_117473)})}), Value(function(w21650, "at", 1, {out10_117472, z_117470}, 2))});
}
// function 180825
Value w21676(const Call& c) { Globals& G = *now_; (void)c;   const Value o_117518 = c.fn->held_()[0];  Value p2_117520 = c[0]; 
return ({ const Value t286987[] = {p2_117520, o_117518}; call(G.hung_2481, undefined, t286987, uint32_t(2)); });
}
// function 182227
Value w21744(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117701 = c.fn->held_()[0]; const bool run9_117704 = truthy(c.fn->held_()[1]);  Value p2_117707 = c[0]; 
(void)({ const Value t287249 = p2_117707; ({ const Value t287250[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t287249, NM(239), SITE(193565), t287250, uint32_t(3)); }); });
(void)({ const Value t287251[] = {p2_117707, made(SHAPE(2975), {t_117701, Value(run9_117704), Value(less(t_117701, Value(6.9), 1))})}; call(G.mouse_2457, undefined, t287251, uint32_t(2)); });
return undefined;
}
// gain 182702
Value w21874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t288042 = ({ double t288041 = Jpow(num(get(self, NM(702), SITE(194213))), 1.5); (t288041 * num(get(self, NM(2539), SITE(194214)))); }); (t288042 * G.LEVEL11_6292); }));
}
// function 182754
Value w21883(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_118048 = c.fn->held_()[0];  Value k_118051 = c[0]; 
return ({ const Value t288136 = ({ const Value t288134 = self; ({ const Value t288135[] = {k_118051}; invoke(t288134, NM(84), SITE(194298), t288135, uint32_t(1)); }); }); !truthy(t288136) ? t288136 : Value(!equal(k_118051, element(get(self, NM(1286), SITE(194299)), id_118048))); });
}
// line 183527
Value w21970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118311 = c[0]; Value id_118312 = c[1]; 
Value w_118313 = who3_118311; Value got_118314 = (truthy(element(G.BY_6274, id_118312)) ? id_118312 : ({ Value t289176 = ({ const Value t289175 = get(self, NM(2841), SITE(195296)); Value t289174 = get(t289175, NM(2238), SITE(195294)); if (!truthy(t289174)) { t289174 = Value(object()); set(t289175, NM(2238), t289174, SITE(195295)); } t289174; }); f6648(t289176, who3_118311, id_118312, get(get(self, NM(296), SITE(195297)), NM(126), SITE(195298)), undefined); }));
if (truthy(got_118314)) {
(void)({ const Value t289177 = self; ({ const Value t289178[] = {w_118313, got_118314}; invoke(t289177, NM(4374), SITE(195299), t289178, uint32_t(2)); }); });
}
return undefined;
}
// function 183595
Value w21988(const Call& c) { (void)c;     Value a2_118344 = c[0]; Value b_118345 = c[1]; 
return Value(({ double t289314 = ({ Value t289313 = ({ Value t289312 = get(a2_118344, NM(7), SITE(195447)); add(t289312, Value((num(get(a2_118344, NM(4), SITE(195448))) / 2.0))); }); (num(t289313) - num(get(b_118345, NM(7), SITE(195449)))); }); (t289314 - (num(get(b_118345, NM(4), SITE(195450))) / 2.0)); }));
}
// due2 183612
Value w21992(const Call& c) { (void)c;      
return Value(0.0);
}
// paint 183674
Value w22002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_118387 = c[0]; Value w_118388 = c[1]; Value h4_118389 = c[2]; Value t289488 = c[3]; if (t289488.undef()) t289488 = Value(1.0); Value d_118390 = t289488; 
(void)({ const Value t289489 = self; ({ const Value t289490[] = {w_118388, h4_118389}; invoke(t289489, NM(4275), SITE(195651), t289490, uint32_t(2)); }); });
Value V5_118391 = get(self, NM(789), SITE(195652)); Value P15_118392 = get(self, NM(142), SITE(195653)); Value k_118393 = get(V5_118391, NM(152), SITE(195654)); Value run9_118394 = get(self, NM(617), SITE(195655)); Value tell2_118395 = get(self, NM(2343), SITE(195656)); Value cam_118396 = get(self, NM(1456), SITE(195657)); Value z_118397 = get(cam_118396, NM(493), SITE(195658)); double ox_118398 = ({ double t289491 = (num(w_118388) / 2.0); (t289491 - (num(get(cam_118396, NM(7), SITE(195659))) * num(z_118397))); }); double oy_118399 = ({ double t289492 = (num(h4_118389) / 2.0); (t289492 - (num(get(cam_118396, NM(8), SITE(195660))) * num(z_118397))); }); Value s2_118400 = ({ const Value t289493 = self; invoke(t289493, NM(777), SITE(195661), nullptr, uint32_t(0)); }); Value G22_118401 = get(self, NM(703), SITE(195662)); bool rudy_118402 = equal(get(self, NM(673), SITE(195663)), TX(3158)); Value R6_118403 = ({ Value t289494 = G.PLACE5_6236; element(t289494, get(self, NM(673), SITE(195664))); }); bool marta_118404 = equal(get(self, NM(673), SITE(195665)), TX(3160)); Value a2_118405 = (truthy(run9_118394) ? ({ const Value t289495 = run9_118394; ({ const Value t289496[] = {get(run9_118394, NM(125), SITE(195666))}; invoke(t289495, NM(81), SITE(195667), t289496, uint32_t(1)); }); }) : ({ const Value t289497 = self; ({ const Value t289498[] = {(truthy(tell2_118395) ? ({ const Value t289499 = tell2_118395; ({ const Value t289500[] = {get(tell2_118395, NM(174), SITE(195668))}; invoke(t289499, NM(81), SITE(195669), t289500, uint32_t(1)); }); }) : Value(object()))}; invoke(t289497, NM(4421), SITE(195670), t289498, uint32_t(1)); }); })); bool busy3_118406 = !!truthy(run9_118394);
(void)({ const Value t289501 = global(NM(50), SITE(195671)); ({ const Value t289502[] = {s2_118400, get(a2_118405, NM(76), SITE(195672))}; invoke(t289501, NM(55), SITE(195673), t289502, uint32_t(2)); }); });
(void)({ const Value t289503 = get(a2_118405, NM(1568), SITE(195674)); set(s2_118400, NM(1568), t289503, SITE(195675)); t289503; });
(void)({ const Value t289504 = s2_118400; set(self, NM(76), t289504, SITE(195676)); t289504; });
(void)({ const Value t289505 = z_118397; set(G.Pen2_2405, NM(493), t289505, SITE(195677)); t289505; });
Value part3_118407 = get(get(self, NM(806), SITE(195678)), NM(137), SITE(195679)); Value car3_118408 = ({ Obj* t289506 = object(3); copyInto(t289506, (truthy(({ const bool t289509 = !busy3_118406; !t289509 ? Value(t289509) : part3_118407; })) ? (truthy(({ const Value t289507 = listed({TX(3027), TX(3028)}); ({ const Value t289508[] = {part3_118407}; invoke(t289507, NM(443), SITE(195681), t289508, uint32_t(1)); }); })) ? made(SHAPE(1126), {Value(1.0)}) : made(SHAPE(8), {Value((truthy(get(G22_118401, NM(1137), SITE(195680))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t289506, (truthy(({ Value t289511; t289511 = ({ const Value t289512 = tell2_118395; if (t289512.none()) goto L289510; get(t289512, NM(145), SITE(195683)); }); L289510: t289511; })) ? made(SHAPE(8), {get(tell2_118395, NM(145), SITE(195682))}) : Value(0.0))); copyInto(t289506, get(a2_118405, NM(1137), SITE(195684))); Value{t289506}; }); double up6_118409 = ({ Value t289520 = ({ const Value t289513 = get(car3_118408, NM(145), SITE(195685)); truthy(t289513) ? t289513 : Value(0.0); }); Jmax(num(t289520), num(({ const Value t289519 = ({ Value t289515; t289515 = ({ const Value t289516 = R6_118403; if (t289516.none()) goto L289514; const Value t289517 = get(t289516, NM(723), SITE(195686)); if (t289517.none()) goto L289514; ({ const Value t289518[] = {G22_118401}; call(t289517, t289516, t289518, uint32_t(1)); }); }); L289514: t289515; }); truthy(t289519) ? t289519 : Value(0.0); }))); }); Value B14_118410 = get(V5_118391, NM(481), SITE(195687)); Value p_118411 = ({ const Value t289521[] = {x_118387, k_118393}; construct(G.Pen2_2405, t289521, uint32_t(2)); }); Value X_118412 = get(V5_118391, NM(477), SITE(195688));
(void)({ const double t289522 = up6_118409; set(car3_118408, NM(145), Value(t289522), SITE(195689)); t289522; });
(void)({ const Value t289523 = made(SHAPE(3025), {get(a2_118405, NM(648), SITE(195690)), get(a2_118405, NM(1244), SITE(195691))}); set(s2_118400, NM(1137), t289523, SITE(195692)); t289523; });
Value april_118413 = get(s2_118400, NM(2398), SITE(195693)); Value plain12_118414 = ({ const Value t289525 = april_118413; !truthy(t289525) ? t289525 : ({ const Value t289524[] = {x_118387}; call(G.readable_6329, undefined, t289524, uint32_t(1)); }); });
(void)({ const Value t289526 = x_118387; invoke(t289526, NM(35), SITE(195694), nullptr, uint32_t(0)); });
if (truthy(april_118413)) {
{
(void)({ const Value t289527 = x_118387; ({ const Value t289528[] = {w_118388, Value(0.0)}; invoke(t289527, NM(187), SITE(195695), t289528, uint32_t(2)); }); });
(void)({ const Value t289529 = x_118387; ({ const Value t289530[] = {Value((-1.0)), Value(1.0)}; invoke(t289529, NM(188), SITE(195696), t289530, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_118405, NM(2202), SITE(195697)))) {
(void)({ const Value t289531 = self; ({ const Value t289532[] = {x_118387, w_118388, h4_118389, d_118390, z_118397, Value(ox_118398), Value(oy_118399), s2_118400, a2_118405}; invoke(t289531, NM(780), SITE(195698), t289532, uint32_t(9)); }); });
}
if (!equal(z_118397, Value(1.0))) {
{
(void)({ const Value t289533 = x_118387; ({ const Value t289534[] = {Value(ox_118398), Value(oy_118399)}; invoke(t289533, NM(187), SITE(195699), t289534, uint32_t(2)); }); });
(void)({ const Value t289535 = x_118387; ({ const Value t289536[] = {z_118397, z_118397}; invoke(t289535, NM(188), SITE(195700), t289536, uint32_t(2)); }); });
}
}
Value live3_118415 = get(({ const Value t289537 = R6_118403; truthy(t289537) ? t289537 : (rudy_118402 ? G.shoprudy_exports_5989 : G.shopmarta_exports_6009); }), NM(4422), SITE(195701)); Value c2_118416 = made(SHAPE(3026), {x_118387, V5_118391, P15_118392, p_118411, get(self, NM(174), SITE(195702)), s2_118400, X_118412, get(self, NM(1709), SITE(195703)), G22_118401, run9_118394, Value(up6_118409), a2_118405, self, Value(function(w22003, "hang", 2, {P15_118392, p_118411, X_118412, B14_118410, k_118393}, 2))});
(void)({ Value t289539 = get(self, NM(1709), SITE(195705)); ({ const Value t289538 = get(self, NM(174), SITE(195704)); set(t289539, NM(502), t289538, SITE(195706)); t289538; }); });
(void)({ Value t289541 = get(get(self, NM(1709), SITE(195710)), NM(296), SITE(195711)); ({ const Value t289540 = get(get(get(self, NM(1709), SITE(195707)), NM(296), SITE(195708)), NM(477), SITE(195709)); set(t289541, NM(477), t289540, SITE(195712)); t289540; }); });
if (marta_118404) {
(void)({ Value t289543 = get(self, NM(1709), SITE(195714)); ({ const Value t289542 = get(V5_118391, NM(331), SITE(195713)); set(t289543, NM(331), t289542, SITE(195715)); t289542; }); });
}
(void)f22004(TX(1531), a2_118405, live3_118415, run9_118394, marta_118404, c2_118416);
if (truthy(get(a2_118405, NM(2202), SITE(195716)))) {
(void)({ const Value t289544 = a2_118405; ({ const Value t289545[] = {x_118387, V5_118391, X_118412, w_118388, h4_118389, get(self, NM(174), SITE(195717)), ({ Value t289546 = G.LOOKS6_6282; element(t289546, get(self, NM(673), SITE(195718))); })}; invoke(t289544, NM(2202), SITE(195719), t289545, uint32_t(7)); }); });
} else {
(void)({ const Value t289547 = self; ({ const Value t289548[] = {c2_118416, TX(1531)}; invoke(t289547, NM(3808), SITE(195720), t289548, uint32_t(2)); }); });
}
Value floor9_118418 = Value(function(w22005, "floor9", 1, {p_118411, X_118412, V5_118391}, 2));
if (((rudy_118402 && !truthy(get(a2_118405, NM(2202), SITE(195721)))) && !(less(get(s2_118400, NM(488), SITE(195722)), Value(6.6), 1) && less(get(s2_118400, NM(488), SITE(195723)), Value(19.0), 0)))) {
{
(void)({ const Value t289549 = TX(17306); set(x_118387, NM(27), t289549, SITE(195724)); t289549; });
(void)({ const Value t289550 = x_118387; ({ const Value t289551[] = {Value(0.0), Value(0.0), w_118388, get(V5_118391, NM(8), SITE(195725))}; invoke(t289550, NM(46), SITE(195726), t289551, uint32_t(4)); }); });
}
}
if ((rudy_118402 && !truthy(get(a2_118405, NM(2202), SITE(195727))))) {
{
const Value t289553 = listOf(({ const Value t289552[] = {get(self, NM(174), SITE(195728)), s2_118400}; call(G.lampOf2_6006, undefined, t289552, uint32_t(2)); })); Value la_118430 = element(t289553, 0.0); Value lb_118431 = element(t289553, 1.0); double dk_118432 = (0.24 * (1.0 - (num(add(la_118430, lb_118431)) / 2.0)));
if ((dk_118432 > 0.01)) {
{
(void)({ const Value t289554 = glue({TX(17307), Value(dk_118432), TX(22)}); set(x_118387, NM(27), t289554, SITE(195729)); t289554; });
(void)({ const Value t289555 = x_118387; ({ const Value t289556[] = {Value(0.0), Value(0.0), w_118388, h4_118389}; invoke(t289555, NM(46), SITE(195730), t289556, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_118405, NM(648), SITE(195731)))) {
(void)({ const Value t289557 = p_118411; ({ const Value t289558[] = {({ const Value t289559[] = {element(get(P15_118392, NM(648), SITE(195732)), 0.0)}; call(X_118412, undefined, t289559, uint32_t(1)); }), get(V5_118391, NM(8), SITE(195733)), Value(function(w22007, "", 1, {P15_118392}, 2))}; invoke(t289557, NM(81), SITE(195734), t289558, uint32_t(3)); }); });
} else {
(void)({ const Value t289560 = p_118411; ({ const Value t289561[] = {({ const Value t289562[] = {element(get(P15_118392, NM(648), SITE(195735)), 0.0)}; call(X_118412, undefined, t289562, uint32_t(1)); }), get(V5_118391, NM(8), SITE(195736)), Value(function(w22008, "", 1, {P15_118392}, 2))}; invoke(t289560, NM(81), SITE(195737), t289561, uint32_t(3)); }); });
}
(void)f22004(TX(2764), a2_118405, live3_118415, run9_118394, marta_118404, c2_118416);
}
}
if (truthy(get(a2_118405, NM(4390), SITE(195738)))) {
for (Walk t289563(get(a2_118405, NM(4390), SITE(195739))); t289563.next();) { const Value t289564 = listOf(t289563.now()); Value m3_118435 = element(t289564, 0.0); Value dir_118436 = element(t289564, 1.0); Value side8_118437 = element(t289564, 2.0); Value wet7_118438 = element(t289564, 3.0);
(void)({ Value t289567 = ({ const Value t289565[] = {m3_118435}; call(X_118412, undefined, t289565, uint32_t(1)); }); f5468(x_118387, t289567, ({ Value t289566 = get(V5_118391, NM(8), SITE(195740)); (num(t289566) - ((truthy(side8_118437) ? 0.1 : 0.17) * num(k_118393))); }), k_118393, dir_118436, wet7_118438, undefined); });
}
}
(void)f22004(TX(2604), a2_118405, live3_118415, run9_118394, marta_118404, c2_118416);
(void)f22004(TX(272), a2_118405, live3_118415, run9_118394, marta_118404, c2_118416);
Value men_118420 = ({ const Value t289573 = ({ Arr* t289568 = array(2); spread(t289568, ({ const Value t289569 = get(a2_118405, NM(2413), SITE(195741)); truthy(t289569) ? t289569 : Value(array()); })); t289568->push(((({ Value t289572 = get(a2_118405, NM(2415), SITE(195744)); equal(t289572, ({ 0.0; undefined; })); }) && !busy3_118406) ? ({ const Value t289570 = self; ({ const Value t289571[] = {s2_118400}; invoke(t289570, NM(2948), SITE(195742), t289571, uint32_t(1)); }); }) : get(a2_118405, NM(2415), SITE(195743)))); Value{t289568}; }); ({ const Value t289574[] = {global(NM(332), SITE(195745))}; invoke(t289573, NM(70), SITE(195746), t289574, uint32_t(1)); }); });
(void)({ const Value t289575 = men_118420; set(self, NM(2413), t289575, SITE(195747)); t289575; });
if (truthy(({ Value t289577; t289577 = ({ const Value t289578 = run9_118394; if (t289578.none()) goto L289576; get(t289578, NM(1512), SITE(195748)); }); L289576: t289577; }))) {
{
for (Walk t289579(men_118420); t289579.next();) { Value m3_118439 = t289579.now();
if (({ Value t289580 = get(m3_118439, NM(425), SITE(195749)); equal(t289580, get(self, NM(673), SITE(195750))); })) {
(void)({ const Value t289581 = get(run9_118394, NM(1512), SITE(195751)); set(m3_118439, NM(256), t289581, SITE(195752)); t289581; });
}
}
}
}
for (Walk t289582(({ const Value t289583 = get(a2_118405, NM(621), SITE(195753)); truthy(t289583) ? t289583 : Value(array()); })); t289582.next();) { Value f3_118440 = t289582.now();
(void)f22006(f3_118440, p_118411, X_118412, V5_118391, marta_118404, k_118393);
}
for (Walk t289584(men_118420); t289584.next();) { Value m3_118441 = t289584.now();
if (truthy(({ const Value t289585 = get(m3_118441, NM(493), SITE(195754)); !truthy(t289585) ? t289585 : Value(!truthy(get(m3_118441, NM(446), SITE(195755)))); }))) {
(void)({ const Value t289586 = self; ({ const Value t289587[] = {x_118387, m3_118441, s2_118400}; invoke(t289586, NM(1606), SITE(195756), t289587, uint32_t(3)); }); });
}
}
for (Walk t289588(({ const Value t289589 = get(a2_118405, NM(158), SITE(195757)); truthy(t289589) ? t289589 : Value(array()); })); t289588.next();) { Value f3_118442 = t289588.now();
(void)f22006(f3_118442, p_118411, X_118412, V5_118391, marta_118404, k_118393);
}
Value nocar_118421 = ({ const Value t289593 = ({ Value t289591; t289591 = ({ const Value t289592 = R6_118403; if (t289592.none()) goto L289590; get(t289592, NM(2453), SITE(195758)); }); L289590: t289591; }); truthy(t289593) ? t289593 : get(a2_118405, NM(2453), SITE(195759)); });
if (!truthy(nocar_118421)) {
(void)({ Value t289598 = ({ const Value t289594[] = {({ double t289597 = (num(({ Value t289595 = get(G22_118401, NM(394), SITE(195760)); add(t289595, get(G22_118401, NM(166), SITE(195761))); })) / 2.0); add(Value(t289597), ({ const Value t289596 = get(car3_118408, NM(557), SITE(195762)); truthy(t289596) ? t289596 : Value(0.0); })); })}; call(X_118412, undefined, t289594, uint32_t(1)); }); double t289599 = (num(get(V5_118391, NM(8), SITE(195763))) - 1.0); double t289600 = ((num(get(G22_118401, NM(85), SITE(195764))) * (0.56 + (0.06 * up6_118409))) * num(k_118393)); double t289601 = ((0.12 + (0.05 * up6_118409)) * num(k_118393)); f2028(x_118387, t289598, Value(t289599), Value(t289600), Value(t289601), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_118409 * 0.9))))); });
}
if (truthy(({ const bool t289602 = marta_118404; !t289602 ? Value(t289602) : get(a2_118405, NM(882), SITE(195765)); }))) {
(void)f22005(Value(function(w22009, "", 1, {G22_118401, Value(up6_118409)}, 2)), p_118411, X_118412, V5_118391);
}
(void)({ Value t289604; t289604 = ({ const Value t289605 = R6_118403; if (t289605.none()) goto L289603; const Value t289606 = get(t289605, NM(882), SITE(195766)); if (t289606.none()) goto L289603; ({ const Value t289607[] = {floor9_118418, G22_118401, Value(up6_118409), Value(false), P15_118392, s2_118400}; call(t289606, t289605, t289607, uint32_t(6)); }); }); L289603: t289604; });
for (Walk t289608(({ const Value t289609 = get(a2_118405, NM(433), SITE(195767)); truthy(t289609) ? t289609 : Value(array()); })); t289608.next();) { Value f3_118444 = t289608.now();
(void)f22005(f3_118444, p_118411, X_118412, V5_118391);
}
for (Walk t289610(({ const Value t289611 = get(a2_118405, NM(58), SITE(195768)); truthy(t289611) ? t289611 : Value(array()); })); t289610.next();) { Value f3_118445 = t289610.now();
(void)f22005(f3_118445, p_118411, X_118412, V5_118391);
}
for (Walk t289612(({ const Value t289613 = get(a2_118405, NM(1499), SITE(195769)); truthy(t289613) ? t289613 : Value(array()); })); t289612.next();) { Value f3_118446 = t289612.now();
(void)f22005(f3_118446, p_118411, X_118412, V5_118391);
}
for (Walk t289614(men_118420); t289614.next();) { Value m3_118447 = t289614.now();
if (truthy(({ const bool t289616 = !truthy(get(m3_118447, NM(493), SITE(195770))); !t289616 ? Value(t289616) : ({ const bool t289615 = less(get(m3_118447, NM(8), SITE(195771)), Value((-0.1)), 0); t289615 ? Value(t289615) : get(m3_118447, NM(176), SITE(195772)); }); }))) {
(void)({ const Value t289617 = self; ({ const Value t289618[] = {x_118387, m3_118447, s2_118400}; invoke(t289617, NM(1606), SITE(195773), t289618, uint32_t(3)); }); });
}
}
if (truthy(get(a2_118405, NM(648), SITE(195774)))) {
for (Walk t289619(({ const Value t289620 = get(a2_118405, NM(176), SITE(195775)); truthy(t289620) ? t289620 : Value(array()); })); t289619.next();) { Value f3_118448 = t289619.now();
(void)f22005(f3_118448, p_118411, X_118412, V5_118391);
}
} else {
for (Walk t289621(({ const Value t289622 = get(a2_118405, NM(176), SITE(195776)); truthy(t289622) ? t289622 : Value(array()); })); t289621.next();) { Value f3_118449 = t289621.now();
(void)f22005(f3_118449, p_118411, X_118412, V5_118391);
}
}
if (!truthy(nocar_118421)) {
{
(void)({ const Value t289623 = get(self, NM(1137), SITE(195777)); ({ const Value t289624[] = {x_118387, V5_118391, ({ Obj* t289625 = object(2); copyInto(t289625, car3_118408); t289625->put(NM(524), ({ Value t289627; t289627 = ({ const Value t289628 = get(a2_118405, NM(897), SITE(195778)); if (t289628.none()) goto L289626; get(t289628, NM(60), SITE(195779)); }); L289626: t289627; })); Value{t289625}; })}; invoke(t289623, NM(451), SITE(195780), t289624, uint32_t(3)); }); });
if (truthy(({ Value t289630; t289630 = ({ const Value t289631 = R6_118403; if (t289631.none()) goto L289629; get(t289631, NM(1850), SITE(195781)); }); L289629: t289630; }))) {
{
if ((up6_118409 > 0.02)) {
(void)f22005(Value(function(w22010, "", 1, {R6_118403, G22_118401, Value(up6_118409), a2_118405}, 2)), p_118411, X_118412, V5_118391);
}
}
} else {
if ((((up6_118409 > 0.02) && (!truthy(get(a2_118405, NM(882), SITE(195782))) || ((!marta_118404 && !truthy(({ Value t289633; t289633 = ({ const Value t289634 = R6_118403; if (t289634.none()) goto L289632; get(t289634, NM(882), SITE(195783)); }); L289632: t289633; }))) && !rudy_118402))) && equal(get(G22_118401, NM(83), SITE(195784)), TX(772)))) {
(void)f22005(Value(function(w22011, "", 1, {G22_118401, Value(up6_118409)}, 2)), p_118411, X_118412, V5_118391);
} else {
if (((up6_118409 > 0.02) && (!truthy(get(a2_118405, NM(882), SITE(195785))) || ((!marta_118404 && !truthy(({ Value t289636; t289636 = ({ const Value t289637 = R6_118403; if (t289637.none()) goto L289635; get(t289637, NM(882), SITE(195786)); }); L289635: t289636; }))) && !rudy_118402)))) {
(void)f22005(Value(function(w22013, "", 1, {G22_118401, Value(up6_118409)}, 2)), p_118411, X_118412, V5_118391);
} else {
if (((rudy_118402 && (up6_118409 > 0.02)) && equal(get(G22_118401, NM(83), SITE(195787)), TX(772)))) {
(void)f22005(Value(function(w22015, "", 1, {G22_118401, Value(up6_118409)}, 2)), p_118411, X_118412, V5_118391);
} else {
if ((rudy_118402 && (up6_118409 > 0.02))) {
(void)f22005(Value(function(w22017, "", 1, {G22_118401, Value(up6_118409)}, 2)), p_118411, X_118412, V5_118391);
}
}
}
}
}
if (truthy(({ const bool t289638 = marta_118404; !t289638 ? Value(t289638) : get(a2_118405, NM(882), SITE(195788)); }))) {
(void)f22005(Value(function(w22019, "", 1, {G22_118401, Value(up6_118409)}, 2)), p_118411, X_118412, V5_118391);
}
}
}
(void)({ Value t289640; t289640 = ({ const Value t289641 = R6_118403; if (t289641.none()) goto L289639; const Value t289642 = get(t289641, NM(882), SITE(195789)); if (t289642.none()) goto L289639; ({ const Value t289643[] = {floor9_118418, G22_118401, Value(up6_118409), Value(true), P15_118392, s2_118400}; call(t289642, t289641, t289643, uint32_t(6)); }); }); L289639: t289640; });
if (((!truthy(nocar_118421) && equal(get(G22_118401, NM(83), SITE(195790)), TX(772))) && !(up6_118409 > 0.02))) {
(void)f22005(Value(function(w22020, "", 1, {G22_118401, car3_118408, self}, 2)), p_118411, X_118412, V5_118391);
}
if (truthy(({ const Value t289644 = get(s2_118400, NM(4419), SITE(195791)); !truthy(t289644) ? t289644 : Value(!busy3_118406); }))) {
(void)({ const Value t289645 = p_118411; ({ const Value t289646[] = {({ const Value t289647[] = {Value((num(get(get(self, NM(703), SITE(195792)), NM(186), SITE(195793))) - 0.3))}; call(X_118412, undefined, t289647, uint32_t(1)); }), Value(({ Value t289648 = get(V5_118391, NM(8), SITE(195794)); (num(t289648) - (num(add(get(G22_118401, NM(227), SITE(195795)), Value(up6_118409))) * num(k_118393))); })), Value(function(w22021, "", 1, {s2_118400, self}, 2))}; invoke(t289645, NM(81), SITE(195796), t289646, uint32_t(3)); }); });
}
if (truthy(get(a2_118405, NM(2435), SITE(195797)))) {
(void)({ const Value t289649 = self; ({ const Value t289650[] = {p_118411, V5_118391, G22_118401, Value(rudy_118402), R6_118403}; invoke(t289649, NM(2435), SITE(195798), t289650, uint32_t(5)); }); });
}
(void)f22004(TX(132), a2_118405, live3_118415, run9_118394, marta_118404, c2_118416);
if (truthy(({ Value t289652; t289652 = ({ const Value t289653 = get(a2_118405, NM(897), SITE(195799)); if (t289653.none()) goto L289651; get(t289653, NM(60), SITE(195800)); }); L289651: t289652; }))) {
{
Value f3_118466 = get(get(a2_118405, NM(897), SITE(195801)), NM(60), SITE(195802)); const Value t289656 = listOf(listed({({ const Value t289654[] = {get(get(a2_118405, NM(897), SITE(195803)), NM(7), SITE(195804))}; call(X_118412, undefined, t289654, uint32_t(1)); }), Value(({ Value t289655 = get(V5_118391, NM(8), SITE(195805)); (num(t289655) - (num(get(get(a2_118405, NM(897), SITE(195806)), NM(8), SITE(195807))) * num(k_118393))); }))})); Value wx_118467 = element(t289656, 0.0); Value wy_118468 = element(t289656, 1.0);
(void)({ const Value t289657 = glue({TX(526), Value((0.42 * num(f3_118466))), TX(22)}); set(x_118387, NM(27), t289657, SITE(195808)); t289657; });
(void)({ const Value t289658 = x_118387; ({ const Value t289659[] = {Value(0.0), Value(0.0), w_118388, h4_118389}; invoke(t289658, NM(46), SITE(195809), t289659, uint32_t(4)); }); });
(void)({ const Value t289660 = x_118387; invoke(t289660, NM(35), SITE(195810), nullptr, uint32_t(0)); });
(void)({ const Value t289661 = TX(742); set(x_118387, NM(517), t289661, SITE(195811)); t289661; });
(void)({ double t289662 = (2.9 * num(k_118393)); double t289663 = (2.1 * num(k_118393)); Value t289664 = listed({Value(120.0), Value(170.0), Value(255.0)}); f2028(x_118387, wx_118467, wy_118468, Value(t289662), Value(t289663), t289664, Value((0.42 * num(f3_118466)))); });
(void)({ Value t289665 = get(V5_118391, NM(8), SITE(195812)); double t289666 = (1.7 * num(k_118393)); double t289667 = (0.16 * num(k_118393)); Value t289668 = listed({Value(190.0), Value(216.0), Value(255.0)}); f2028(x_118387, wx_118467, t289665, Value(t289666), Value(t289667), t289668, Value((0.5 * num(f3_118466)))); });
(void)({ double t289669 = (0.5 * num(k_118393)); double t289670 = (0.5 * num(k_118393)); f2028(x_118387, wx_118467, wy_118468, Value(t289669), Value(t289670), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_118466); });
(void)({ double t289671 = (0.13 * num(k_118393)); double t289672 = (0.13 * num(k_118393)); f2028(x_118387, wx_118467, wy_118468, Value(t289671), Value(t289672), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t289673 = x_118387; invoke(t289673, NM(40), SITE(195813), nullptr, uint32_t(0)); });
{ double n3_118469 = 0.0;
for (; (n3_118469 < 3.0); (n3_118469 = (n3_118469 + 1.0))) {
{
Value u_118470 = ({ Value t289675 = get(self, NM(174), SITE(195814)); f417(t289675, 0.7, n3_118469, Value(3.0), undefined); });
(void)({ Value t289677 = add(wx_118467, Value(((0.1 * std::sin(({ double t289676 = (num(u_118470) * 7.0); (t289676 + n3_118469); }))) * num(k_118393)))); double t289678 = (num(wy_118468) - ((num(u_118470) * 0.9) * num(k_118393))); double t289679 = ((0.08 + (0.2 * num(u_118470))) * num(k_118393)); double t289680 = ((0.08 + (0.2 * num(u_118470))) * num(k_118393)); Value t289681 = listed({Value(190.0), Value(206.0), Value(222.0)}); f2028(x_118387, t289677, Value(t289678), Value(t289679), Value(t289680), t289681, Value((0.16 * (1.0 - num(u_118470))))); });
}
} }
}
}
(void)({ Value t289683; t289683 = ({ const Value t289684 = a2_118405; const Value t289685 = get(t289684, NM(1171), SITE(195815)); if (t289685.none()) goto L289682; ({ const Value t289686[] = {x_118387, V5_118391, X_118412}; call(t289685, t289684, t289686, uint32_t(3)); }); }); L289682: t289683; });
for (Walk t289687(({ const Value t289688 = get(a2_118405, NM(149), SITE(195816)); truthy(t289688) ? t289688 : Value(array()); })); t289687.next();) { Value f3_118471 = t289687.now();
(void)f22005(f3_118471, p_118411, X_118412, V5_118391);
}
for (Walk t289689(men_118420); t289689.next();) { Value m3_118472 = t289689.now();
if (((!truthy(get(m3_118472, NM(493), SITE(195817))) && !less(get(m3_118472, NM(8), SITE(195818)), Value((-0.1)), 0)) && !truthy(get(m3_118472, NM(176), SITE(195819))))) {
(void)({ const Value t289690 = self; ({ const Value t289691[] = {x_118387, m3_118472, s2_118400}; invoke(t289690, NM(1606), SITE(195820), t289691, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_118405, NM(2202), SITE(195821)))) {
(void)({ const Value t289692 = self; ({ const Value t289693[] = {c2_118416, TX(132)}; invoke(t289692, NM(3808), SITE(195822), t289693, uint32_t(2)); }); });
}
if (truthy(get(a2_118405, NM(573), SITE(195823)))) {
(void)({ const Value t289694 = self; ({ const Value t289695[] = {x_118387, V5_118391, get(a2_118405, NM(573), SITE(195824))}; invoke(t289694, NM(573), SITE(195825), t289695, uint32_t(3)); }); });
}
if (truthy(get(a2_118405, NM(2466), SITE(195826)))) {
{
const Value t289696 = listOf(get(a2_118405, NM(2466), SITE(195827))); Value q2_118473 = element(t289696, 0.0); Value b_118474 = element(t289696, 1.0); Value e_118475 = element(t289696, 2.0); Value f3_118476 = element(t289696, 3.0);
(void)({ const Value t289697 = TX(376); set(x_118387, NM(289), t289697, SITE(195828)); t289697; });
(void)({ const double t289698 = Jmax(1.0, (0.012 * num(k_118393))); set(x_118387, NM(290), Value(t289698), SITE(195829)); t289698; });
(void)({ const Value t289699 = x_118387; invoke(t289699, NM(119), SITE(195830), nullptr, uint32_t(0)); });
(void)({ const Value t289700 = x_118387; ({ const Value t289701[] = {({ const Value t289702[] = {q2_118473}; call(X_118412, undefined, t289702, uint32_t(1)); }), Value(({ Value t289703 = get(V5_118391, NM(8), SITE(195831)); (num(t289703) - (num(b_118474) * num(k_118393))); }))}; invoke(t289700, NM(326), SITE(195832), t289701, uint32_t(2)); }); });
(void)({ const Value t289704 = x_118387; ({ const Value t289705[] = {({ const Value t289706[] = {Value((num(add(q2_118473, e_118475)) / 2.0))}; call(X_118412, undefined, t289706, uint32_t(1)); }), Value(({ double t289708 = ({ Value t289707 = get(V5_118391, NM(8), SITE(195833)); (num(t289707) - (Jmin(num(b_118474), num(f3_118476)) * num(k_118393))); }); (t289708 + (0.4 * num(k_118393))); })), ({ const Value t289709[] = {e_118475}; call(X_118412, undefined, t289709, uint32_t(1)); }), Value(({ Value t289710 = get(V5_118391, NM(8), SITE(195834)); (num(t289710) - (num(f3_118476) * num(k_118393))); }))}; invoke(t289704, NM(327), SITE(195835), t289705, uint32_t(4)); }); });
(void)({ const Value t289711 = x_118387; invoke(t289711, NM(291), SITE(195836), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_118405, NM(493), SITE(195837)))) {
{ double n3_118477 = 0.0;
for (; (n3_118477 < 2.0); (n3_118477 = (n3_118477 + 1.0))) {
{
const Value t289714 = listOf(({ Value t289713 = get(self, NM(174), SITE(195838)); f418(t289713, Value(0.5), Value(n3_118477), Value(3.0)); })); Value f3_118478 = element(t289714, 0.0);
(void)({ const Value t289715 = p_118411; ({ const Value t289716[] = {({ const Value t289717[] = {({ Value t289718 = element(get(a2_118405, NM(493), SITE(195839)), 0.0); add(t289718, Value((num(f3_118478) * 0.2))); })}; call(X_118412, undefined, t289717, uint32_t(1)); }), Value(({ Value t289720 = get(V5_118391, NM(8), SITE(195840)); (num(t289720) - (num(({ Value t289719 = element(get(a2_118405, NM(493), SITE(195841)), 1.0); add(t289719, Value((num(f3_118478) * 0.4))); })) * num(k_118393))); })), Value(function(w22022, "", 1, {f3_118478}, 2))}; invoke(t289715, NM(81), SITE(195842), t289716, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t289721 = x_118387; invoke(t289721, NM(40), SITE(195843), nullptr, uint32_t(0)); });
if (truthy(plain12_118414)) { (void)call(plain12_118414, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_118394)) {
{
double e_118480 = num(({ const Value t289722 = global(NM(14), SITE(195844)); ({ Arr* t289723 = array(3); t289723->push(Value(({ Value t289724 = get(run9_118394, NM(125), SITE(195845)); (num(t289724) - num(get(run9_118394, NM(123), SITE(195846)))); }))); t289723->push(Value(({ Value t289725 = get(run9_118394, NM(428), SITE(195847)); (num(t289725) - num(get(run9_118394, NM(125), SITE(195848)))); }))); spread(t289723, ({ const Value t289727 = ({ const Value t289726 = get(run9_118394, NM(2414), SITE(195849)); truthy(t289726) ? t289726 : Value(array()); }); ({ const Value t289728[] = {Value(function(w22023, "", 1, {run9_118394}, 2))}; invoke(t289727, NM(16), SITE(195850), t289728, uint32_t(1)); }); })); const Value t289723r = invoke(t289722, NM(134), SITE(195851), t289723->a, uint32_t(t289723->n)); keep(t289723); t289723r; }); }));
if ((e_118480 < G.BLINK_6322)) {
{
(void)({ const Value t289730 = glue({TX(17308), Value((0.9 * (1.0 - num(({ const Value t289729[] = {Value((e_118480 / G.BLINK_6322))}; call(G.clamp53_6318, undefined, t289729, uint32_t(1)); }))))), TX(22)}); set(x_118387, NM(27), t289730, SITE(195852)); t289730; });
(void)({ const Value t289731 = x_118387; ({ const Value t289732[] = {Value(0.0), Value(0.0), w_118388, h4_118389}; invoke(t289731, NM(46), SITE(195853), t289732, uint32_t(4)); }); });
}
}
}
}
Value S44_118422 = get(self, NM(2238), SITE(195854));
if (truthy(({ const Value t289734 = ({ const Value t289733 = S44_118422; !truthy(t289733) ? t289733 : Value(less(get(S44_118422, NM(174), SITE(195855)), Value(0.0), 1)); }); !truthy(t289734) ? t289734 : get(self, NM(2573), SITE(195856)); }))) {
{
Value m3_118482 = ({ const Value t289737 = ({ const Value t289735 = men_118420; ({ const Value t289736[] = {Value(function(w22024, "", 1, {S44_118422}, 2))}; invoke(t289735, NM(208), SITE(195857), t289736, uint32_t(1)); }); }); truthy(t289737) ? t289737 : made(SHAPE(33), {(equal(get(S44_118422, NM(425), SITE(195860)), TX(3158)) ? get(P15_118392, NM(715), SITE(195858)) : get(P15_118392, NM(715), SITE(195859))), Value(0.0)}); }); Value top3_118483 = (less(get(m3_118482, NM(8), SITE(195866)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_118482, NM(8), SITE(195861))) : Value((truthy(({ const Value t289742 = ({ const Value t289740 = get(m3_118482, NM(361), SITE(195862)); !truthy(t289740) ? t289740 : ({ const Value t289738 = listed({TX(4802), TX(117), TX(4243), TX(2327), TX(2826), TX(1235), TX(1568)}); ({ const Value t289739[] = {get(m3_118482, NM(361), SITE(195863))}; invoke(t289738, NM(443), SITE(195864), t289739, uint32_t(1)); }); }); }); !truthy(t289742) ? t289742 : Value(({ Value t289741 = get(m3_118482, NM(496), SITE(195865)); equal(t289741, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t289757 = ({ Value t289753 = get(S44_118422, NM(39), SITE(195867)); double t289754 = (truthy(april_118413) ? ((num(w_118388) - (num(({ const Value t289743[] = {get(m3_118482, NM(7), SITE(195868))}; call(X_118412, undefined, t289743, uint32_t(1)); })) * num(z_118397))) - ox_118398) : ((num(({ const Value t289744[] = {get(m3_118482, NM(7), SITE(195869))}; call(X_118412, undefined, t289744, uint32_t(1)); })) * num(z_118397)) + ox_118398)); double t289755 = ((({ Value t289745 = get(V5_118391, NM(8), SITE(195870)); (num(t289745) - (num(top3_118483) * num(k_118393))); }) * num(z_118397)) + oy_118399); double t289756 = ({ Value t289749 = ({ const Value t289746[] = {Value((num(get(S44_118422, NM(174), SITE(195871))) * 6.0))}; call(G.clamp53_6318, undefined, t289746, uint32_t(1)); }); (num(t289749) * num(({ const Value t289747[] = {Value((({ Value t289748 = get(S44_118422, NM(103), SITE(195872)); (num(t289748) - num(get(S44_118422, NM(174), SITE(195873)))); }) * 5.0))}; call(G.clamp53_6318, undefined, t289747, uint32_t(1)); }))); }); f5465(x_118387, t289753, Value(t289754), t289755, w_118388, t289756, ({ const Value t289751 = S44_118422; Value t289750 = get(t289751, NM(62), SITE(195874)); if (!truthy(t289750)) { t289750 = ({ const Value t289752[] = {x_118387, get(S44_118422, NM(39), SITE(195876))}; call(G.wideOf3_6328, undefined, t289752, uint32_t(2)); }); set(t289751, NM(62), t289750, SITE(195875)); } t289750; })); }); set(self, NM(476), t289757, SITE(195877)); t289757; });
}
}
return undefined;
}
// pipe5 184153
Value w22098(const Call& c) { Globals& G = *now_; (void)c;     Value G22_118676 = c[0]; 
return ({ const Value t290380 = ({ Value t290377; t290377 = ({ const Value t290379 = get(({ Value t290378 = G.ART2_708; element(t290378, get(G22_118676, NM(495), SITE(196504))); }), NM(313), SITE(196505)); if (t290379.none()) goto L290376; element(t290379, 0.0); }); L290376: t290377; }); truthy(t290380) ? t290380 : made(SHAPE(33), {add(get(G22_118676, NM(394), SITE(196506)), Value(0.1)), Value(0.3)}); });
}
// back 184241
Value w22109(const Call& c) { (void)c;     Value p_118716 = c[0]; Value P15_118717 = c[1]; 
(void)({ const Value t290444 = p_118716; ({ const Value t290445[] = {add(get(P15_118717, NM(61), SITE(196562)), Value(0.1)), Value(0.02), Value(function(w22110, "", 1, {}, 2))}; invoke(t290444, NM(664), SITE(196563), t290445, uint32_t(3)); }); });
return undefined;
}
// function 184631
Value w22166(const Call& c) { Globals& G = *now_; (void)c;   const Value play_118859 = c.fn->held_()[0]; const Value d_118858 = c.fn->held_()[1];  Value c2_118860 = c[0]; 
Value a2_118861 = ({ const Value t290691[] = {c2_118860, d_118858}; call(play_118859, undefined, t290691, uint32_t(2)); }); Value b_118862 = ({ const Value t290692[] = {get(d_118858, NM(495), SITE(196729))}; call(G.bodyOf_127, undefined, t290692, uint32_t(1)); }); Value q2_118863 = ({ const Value t290693[] = {b_118862, get(({ const Value t290694[] = {get(d_118858, NM(495), SITE(196730)), get(d_118858, NM(1223), SITE(196731))}; call(G.paintOf_378, undefined, t290694, uint32_t(2)); }), NM(186), SITE(196732))}; call(G.dress_726, undefined, t290693, uint32_t(2)); }); Value own9_118864 = ({ Obj* t290695 = object(5); t290695->put(NM(460), get(q2_118863, NM(204), SITE(196733))); t290695->put(NM(258), get(q2_118863, NM(204), SITE(196734))); t290695->put(NM(273), TX(376)); copyInto(t290695, (truthy(get(q2_118863, NM(49), SITE(196736))) ? made(SHAPE(2266), {get(q2_118863, NM(49), SITE(196735))}) : Value(0.0))); t290695->put(NM(160), ({ const Value t290696 = get(q2_118863, NM(297), SITE(196737)); truthy(t290696) ? t290696 : (truthy(get(element(G.ART2_708, b_118862), NM(137), SITE(196738))) ? TX(314) : TX(438)); })); Value{t290695}; }); Value was_118865 = get(a2_118861, NM(81), SITE(196739));
return ({ Obj* t290697 = object(2); copyInto(t290697, a2_118861); t290697->put(NM(81), Value(function(w22167, "at", 1, {was_118865, own9_118864}, 2))); Value{t290697}; });
}
// function 187580
Value w22567(const Call& c) { Globals& G = *now_; (void)c;   const double w_120533 = num(c.fn->held_()[0]); const Value k_120531 = c.fn->held_()[1];  Value p2_120543 = c[0]; 
double W9_120544 = (w_120533 / num(k_120531));
{ double i_120545 = 0.0;
for (; (i_120545 < 15.0); (i_120545 = (i_120545 + 1.0))) {
{
double a2_120546 = (0.3 + ((W9_120544 - 0.6) * num(({ const Value t294981[] = {Value(i_120545), Value(2.0)}; call(G.hash_268, undefined, t294981, uint32_t(2)); })))); double l_120547 = (0.25 + (0.7 * num(({ const Value t294982[] = {Value(i_120545), Value(3.0)}; call(G.hash_268, undefined, t294982, uint32_t(2)); }))));
(void)({ const Value t294983 = p2_120543; ({ const Value t294984[] = {listed({listed({Value(a2_120546), Value(0.05)}), listed({Value((a2_120546 + (0.16 * (num(({ const Value t294985[] = {Value(i_120545), Value(4.0)}; call(G.hash_268, undefined, t294985, uint32_t(2)); })) - 0.5)))), Value(l_120547)})}), (truthy(Jmod(i_120545, 2.0)) ? TX(17871) : TX(17872)), Value(0.025)}; invoke(t294983, NM(117), SITE(199779), t294984, uint32_t(3)); }); });
}
} }
(void)({ const Value t294986 = p2_120543; ({ const Value t294987[] = {Value(0.0), Value(0.02), Value(W9_120544), Value(0.02), TX(17873), Value(0.0)}; invoke(t294986, NM(61), SITE(199780), t294987, uint32_t(6)); }); });
return undefined;
}
// lock 188194
Value w22662(const Call& c) { (void)c;     Value q2_120790 = c[0]; 
return made(SHAPE(3105), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4726), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4713), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4721), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4684), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w22663, "torch", 1, {}, 2)), Value(function(w22664, "back", 3, {}, 2)), Value(function(w22667, "live", 0, {}, 2))});
}
// live 188528
Value w22720(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120931 = c.fn->held_()[0];  Value p_120938 = c[0]; Value t_120939 = c[1]; 
Value u_120940 = ({ const Value t296141[] = {t_120939, Value(0.3), Value(1.2)}; call(G.st5_6477, undefined, t296141, uint32_t(3)); });
(void)({ const Value t296142[] = {p_120938, get(q2_120931, NM(1062), SITE(200220)), Value((6.6 + (num(({ const Value t296143[] = {get(q2_120931, NM(1062), SITE(200221))}; call(G.long3_6532, undefined, t296143, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_6534, undefined, t296142, uint32_t(4)); });
if (equal(get(q2_120931, NM(1625), SITE(200222)), TX(3051))) {
(void)({ const Value t296144[] = {p_120938, t_120939, TX(3051), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t296145 = object(2); t296145->put(NM(361), TX(1396)); copyInto(t296145, (less(t_120939, Value(4.6), 1) ? made(SHAPE(1039), {made(SHAPE(1697), {listed({({ const Value t296146[] = {Value(0.2), Value(0.4), ({ const Value t296147[] = {t_120939, Value(4.6), Value(5.1)}; call(G.st5_6477, undefined, t296147, uint32_t(3)); })}; call(G.mix37_6522, undefined, t296146, uint32_t(3)); }), ({ const Value t296148[] = {Value((-0.22)), Value((-0.14)), ({ const Value t296149[] = {t_120939, Value(4.6), Value(5.1)}; call(G.st5_6477, undefined, t296149, uint32_t(3)); })}; call(G.mix37_6522, undefined, t296148, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t296150[] = {Value((num(t_120939) * 3.0))}; call(G.sin10_6525, undefined, t296150, uint32_t(1)); }))))})}) : Value(0.0))); Value{t296145}; })}; call(G.walk4_6531, undefined, t296144, uint32_t(5)); });
} else {
(void)({ const Value t296151[] = {p_120938, t_120939, TX(3070), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(635), {TX(497)})}; call(G.walk4_6531, undefined, t296151, uint32_t(5)); });
}
(void)({ const Value t296152[] = {p_120938, Value(4.45), TX(3154), made(SHAPE(3081), {add(t_120939, Value(2.0)), Value((-1.0)), (less(t_120939, Value(4.0), 0) ? TX(500) : TX(1396)), (less(t_120939, Value(4.0), 0) ? TX(1227) : Value(0.0))})}; call(G.man2_6530, undefined, t296152, uint32_t(4)); });
return undefined;
}
// live 188609
Value w22731(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120970 = c.fn->held_()[0];  Value p_120971 = c[0]; Value t_120972 = c[1]; 
Value u_120973 = ({ const Value t296242[] = {t_120972, Value(3.0), Value(3.7)}; call(G.st5_6477, undefined, t296242, uint32_t(3)); });
if (less(t_120972, Value(2.2), 0)) {
(void)({ const Value t296243[] = {p_120971, t_120972, TX(3051), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk4_6531, undefined, t296243, uint32_t(4)); });
} else {
{
if ((!equal(get(q2_120970, NM(2146), SITE(200257)), TX(766)) && !equal(get(q2_120970, NM(2146), SITE(200258)), TX(4699)))) {
(void)({ const Value t296244 = p_120971; ({ const Value t296245[] = {Value(1.9), Value(0.74), Value(function(w22732, "", 1, {}, 2))}; invoke(t296244, NM(664), SITE(200259), t296245, uint32_t(3)); }); });
}
(void)({ const Value t296246[] = {p_120971, Value(2.0), TX(3051), made(SHAPE(3108), {t_120972, made(SHAPE(1722), {listed({({ const Value t296247[] = {Value(0.08), Value(0.46), u_120973}; call(G.mix37_6522, undefined, t296247, uint32_t(3)); }), ({ const Value t296248[] = {Value((-0.46)), Value((-0.16)), u_120973}; call(G.mix37_6522, undefined, t296248, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_120973)))), Value(0.03)})})}; call(G.man2_6530, undefined, t296246, uint32_t(4)); });
}
}
(void)({ const Value t296249[] = {p_120971, Value(3.35), TX(3154), made(SHAPE(3091), {add(t_120972, Value(1.0)), Value((-1.0)), TX(1396)})}; call(G.man2_6530, undefined, t296249, uint32_t(4)); });
if (less(u_120973, Value(0.2), 1)) {
(void)({ const Value t296250 = p_120971; ({ const Value t296251[] = {add(Value((2.0 + 0.03)), ({ const Value t296252[] = {Value(0.08), Value(0.46), u_120973}; call(G.mix37_6522, undefined, t296252, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t296253[] = {Value((-0.46)), Value((-0.16)), u_120973}; call(G.mix37_6522, undefined, t296253, uint32_t(3)); }))) - 0.03)), Value(function(w22733, "", 1, {t_120972}, 2))}; invoke(t296250, NM(664), SITE(200260), t296251, uint32_t(3)); }); });
}
return undefined;
}
// function 188656
Value w22742(const Call& c) { Globals& G = *now_; (void)c;   const double H7_120986 = num(c.fn->held_()[0]);  Value p3_120998 = c[0]; 
(void)({ const Value t296310 = p3_120998; ({ const Value t296311[] = {TX(18050), Value(0.078), Value((H7_120986 - 0.05)), Value(0.019), TX(18049)}; invoke(t296310, NM(174), SITE(200283), t296311, uint32_t(5)); }); });
(void)({ const Value t296312 = p3_120998; ({ const Value t296313[] = {Value(0.078), Value(0.245), Value(function(w22743, "", 1, {}, 2)), Value(0.12)}; invoke(t296312, NM(664), SITE(200284), t296313, uint32_t(4)); }); });
(void)({ const Value t296314[] = {p3_120998, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines6_6554, undefined, t296314, uint32_t(5)); });
(void)({ const Value t296315 = p3_120998; ({ const Value t296316[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(18051), TX(18052), Value(0.0), Value(0.0025)}; invoke(t296315, NM(61), SITE(200285), t296316, uint32_t(8)); }); });
(void)({ const Value t296317 = p3_120998; ({ const Value t296318[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(18053), Value(0.002)}; invoke(t296317, NM(124), SITE(200286), t296318, uint32_t(4)); }); });
(void)({ const Value t296319 = p3_120998; ({ const Value t296320[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(18054), Value(0.002)}; invoke(t296319, NM(117), SITE(200287), t296320, uint32_t(3)); }); });
(void)({ const Value t296321 = p3_120998; ({ const Value t296322[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(18054), Value(0.002)}; invoke(t296321, NM(117), SITE(200288), t296322, uint32_t(3)); }); });
(void)({ const Value t296323 = p3_120998; ({ const Value t296324[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(18051), Value(0.0)}; invoke(t296323, NM(61), SITE(200289), t296324, uint32_t(6)); }); });
(void)({ const Value t296325 = p3_120998; ({ const Value t296326[] = {TX(18055), Value(0.285), Value(0.192), Value(0.026), TX(18056), TX(11), Value(500.0)}; invoke(t296325, NM(174), SITE(200290), t296326, uint32_t(7)); }); });
(void)({ const Value t296327[] = {p3_120998, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines6_6554, undefined, t296327, uint32_t(5)); });
(void)({ const Value t296328 = p3_120998; ({ const Value t296329[] = {TX(18057), Value(0.285), Value((H7_120986 - 0.05)), Value(0.024), TX(18049)}; invoke(t296328, NM(174), SITE(200291), t296329, uint32_t(5)); }); });
(void)({ const Value t296330 = p3_120998; ({ const Value t296331[] = {TX(18058), Value(0.463), Value((H7_120986 - 0.05)), Value(0.019), TX(18049)}; invoke(t296330, NM(174), SITE(200292), t296331, uint32_t(5)); }); });
(void)({ const Value t296332 = p3_120998; ({ const Value t296333[] = {TX(18059), Value(0.0), TX(18060), Value(0.004)}; invoke(t296332, NM(550), SITE(200293), t296333, uint32_t(4)); }); });
{ double i_121001 = 0.0;
for (; (i_121001 < 19.0); (i_121001 = (i_121001 + 1.0))) {
{
(void)({ const Value t296335 = p3_120998; ({ const Value t296336[] = {Value(0.42), Value((0.28 - (i_121001 * 0.0125))), Value(0.03), Value(0.0045), TX(18061), Value(0.0)}; invoke(t296335, NM(61), SITE(200294), t296336, uint32_t(6)); }); });
(void)({ const Value t296337 = p3_120998; ({ const Value t296338[] = {Value(0.462), Value((0.28 - (i_121001 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_121001, 2.0)) ? TX(18062) : TX(18063)), Value(0.0)}; invoke(t296337, NM(61), SITE(200295), t296338, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 188786
Value w22766(const Call& c) { (void)c;   const Value E2_121056 = c.fn->held_()[0]; const Value t_121058 = c.fn->held_()[1];  Value p2_121065 = c[0]; 
return ({ const Value t296484 = E2_121056; ({ const Value t296485[] = {p2_121065, t_121058}; invoke(t296484, NM(159), SITE(200452), t296485, uint32_t(2)); }); });
}
// over 189464
Value w22840(const Call& c) { (void)c;     Value p_121367 = c[0]; 
(void)({ const Value t297131 = p_121367; ({ const Value t297132[] = {listed({listed({Value(2.2), Value(5.0)}), listed({Value(2.2), Value(2.62)})}), TX(4785), Value(0.02)}; invoke(t297131, NM(117), SITE(200769), t297132, uint32_t(3)); }); });
(void)({ const Value t297133 = p_121367; ({ const Value t297134[] = {listed({listed({Value(1.98), Value(2.5)}), listed({Value(2.42), Value(2.5)}), listed({Value(2.3), Value(2.66)}), listed({Value(2.1), Value(2.66)})}), TX(17828)}; invoke(t297133, NM(124), SITE(200770), t297134, uint32_t(2)); }); });
(void)({ const Value t297135 = p_121367; ({ const Value t297136[] = {Value(2.2), Value(2.48), Value(0.6), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t297135, NM(524), SITE(200771), t297136, uint32_t(5)); }); });
return undefined;
}
// there 190105
Value w22959(const Call& c) { (void)c;      
return f6791(2.0);
}
// has 191287
Value w23189(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_122338 = c[0]; 
return Value(!!truthy(({ Value t299773; t299773 = ({ const Value t299774 = get(self, NM(234), SITE(202005)); if (t299774.none()) goto L299772; ({ const Value t299775[] = {who3_122338}; invoke(t299774, NM(84), SITE(202006), t299775, uint32_t(1)); }); }); L299772: t299773; })));
}
// is 191290
Value w23190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_122339 = c[0]; Value id_122340 = c[1]; 
return Value((equal(get(self, NM(91), SITE(202007)), name_122339) && equal(({ Value t299777; t299777 = ({ const Value t299778 = get(self, NM(550), SITE(202008)); if (t299778.none()) goto L299776; get(t299778, NM(80), SITE(202009)); }); L299776: t299777; }), id_122340)));
}
// back 191580
Value w23226(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(202484)))) {
return Value(false);
}
if (truthy(({ const Value t300215 = get(self, NM(2236), SITE(202485)); !truthy(t300215) ? t300215 : lengthOf(get(self, NM(210), SITE(202486)), SITE(202487)); }))) {
(void)({ const Value t300216 = self; invoke(t300216, NM(292), SITE(202488), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t300217 = self; invoke(t300217, NM(1049), SITE(202489), nullptr, uint32_t(0)); });
}
return Value(true);
}
// function 191681
Value w23245(const Call& c) { (void)c;     Value p_122494 = c[0]; 
return get(p_122494, NM(495), SITE(202594));
}
// round 192300
Value w23367(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122937 = c[0]; 
Value W9_122938 = ({ const Value t301338[] = {q2_122937, Value(9.6)}; call(G.fit4_6706, undefined, t301338, uint32_t(2)); }); Value l_122939 = ({ const Value t301339[] = {get(q2_122937, NM(1062), SITE(203187))}; call(G.long3_6532, undefined, t301339, uint32_t(1)); });
return ({ const Value t301340[] = {q2_122937, W9_122938, made(SHAPE(3238), {Value(6.5), listed({listed({Value(0.2), TX(5030), Value((-11.0)), Value(0.2), Value(0.3)}), listed({Value(3.6), TX(4713), Value((-6.0)), Value(0.8)})}), Value(function(w23368, "back", 1, {W9_122938}, 2)), Value(function(w23369, "live", 2, {W9_122938, l_122939, q2_122937}, 2)), Value(function(w23370, "over", 2, {W9_122938}, 2))})}; call(G.at18_6711, undefined, t301340, uint32_t(3)); });
}
// pic3 192447
Value w23398(const Call& c) { Globals& G = *now_; (void)c;     Value g_123016 = c[0]; 
return glue({TX(18861), get(g_123016, NM(495), SITE(203295)), TX(14229), (truthy(get(g_123016, NM(1625), SITE(203298))) ? glue({TX(18862), ({ const Value t301519[] = {get(g_123016, NM(1625), SITE(203296))}; call(G.idOf_384, undefined, t301519, uint32_t(1)); }), TX(18863)}) : glue({TX(18864), ({ const Value t301520 = get(g_123016, NM(1223), SITE(203297)); !t301520.none() ? t301520 : Value(0.0); }), TX(18863)})), TX(18865)});
}
// leave 192608
Value w23431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t301720 = get(self, NM(4460), SITE(203482)); invoke(t301720, NM(1140), SITE(203483), nullptr, uint32_t(0)); });
return undefined;
}
// purse 192952
Value w23471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_123132 = get(self, NM(103), SITE(204062));
return glue({TX(18916), (less(get(s2_123132, NM(2106), SITE(204063)), Value(0.0), 0) ? TX(18885) : TX(2)), TX(5097), ({ const Value t302187[] = {get(s2_123132, NM(2106), SITE(204064))}; call(G.__2_6723, undefined, t302187, uint32_t(1)); }), TX(18917), get(s2_123132, NM(2173), SITE(204065)), TX(18918), ({ const Value t302190 = ({ const Value t302188 = global(NM(122), SITE(204066)); ({ const Value t302189[] = {made(SHAPE(6), {Value(G.EVENINGS_5704)}), Value(function(w23472, "", 2, {s2_123132}, 2))}; invoke(t302188, NM(123), SITE(204067), t302189, uint32_t(2)); }); }); ({ const Value t302191[] = {TX(2)}; invoke(t302190, NM(17), SITE(204068), t302191, uint32_t(1)); }); }), TX(18919)});
}
// togLights 194639
Value w23770(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_6902, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t304328 = G.lamps3_6901; ({ const bool t304327 = !truthy(get(G.lamps3_6901, NM(433), SITE(206140))); set(t304328, NM(2526), Value(t304327), SITE(206141)); t304327; }); });
(void)({ Value t304330 = G.lamps3_6901; ({ const double t304329 = num(get(G.lamps3_6901, NM(2526), SITE(206142))); set(t304330, NM(433), Value(t304329), SITE(206143)); t304329; }); });
(void)({ Value t304333 = G.lamps3_6901; ({ const bool t304332 = (!truthy(call(G.byHand_6894, undefined, nullptr, uint32_t(0))) && ({ Value t304331 = get(G.lamps3_6901, NM(2526), SITE(206144)); equal(t304331, get(G.lamps3_6901, NM(65), SITE(206145))); })); set(t304333, NM(1487), Value(t304332), SITE(206146)); t304332; }); });
(void)({ const Value t304334[] = {Value(15.0)}; call(G.buzz_6802, undefined, t304334, uint32_t(1)); });
(void)({ const Value t304335[] = {(truthy(get(G.lamps3_6901, NM(2526), SITE(206147))) ? TX(19251) : TX(19252)), TX(2), Value(1200.0)}; call(G.say4_8458, undefined, t304335, uint32_t(3)); });
return undefined;
}
// walk5 194779
Value w23791(const Call& c) { Globals& G = *now_; (void)c;     Value v_123692 = c[0]; 
(void)({ const Value t304431[] = {G.backT_6927}; call(global(NM(1327), SITE(206243)), undefined, t304431, uint32_t(1)); });
if (truthy(v_123692)) {
{
(void)(G.backAt_6926 = ({ const Value t304432 = global(NM(218), SITE(206244)); invoke(t304432, NM(219), SITE(206245), nullptr, uint32_t(0)); }));
(void)({ const Value t304433[] = {Value(true)}; call(G.walks_6929, undefined, t304433, uint32_t(1)); });
}
} else {
if (truthy(G.back5_6925)) {
(void)(G.backT_6927 = ({ const Value t304434[] = {Value(function(w23792, "", 0, {}, 2)), Value(Jmax(0.0, num(({ double t304437 = ({ double t304436 = G.STEP19_6928; (t304436 - num(({ const Value t304435 = global(NM(218), SITE(206247)); invoke(t304435, NM(219), SITE(206248), nullptr, uint32_t(0)); }))); }); add(Value(t304437), G.backAt_6926); }))))}; call(global(NM(223), SITE(206246)), undefined, t304434, uint32_t(2)); }));
}
}
return undefined;
}
// function 194905
Value w23829(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123715 = c.fn->held_()[0]; const Value s2_123713 = c.fn->held_()[1];   
return ({ const bool t304573 = equal(get(e_123715, NM(109), SITE(206372)), s2_123713); !t304573 ? Value(t304573) : ({ const Value t304572[] = {e_123715}; call(G.atLine_6950, undefined, t304572, uint32_t(1)); }); });
}
// function 195314
Value w23886(const Call& c) { Globals& G = *now_; (void)c;   const Value v_123808 = c.fn->held_()[0];  Value e_123809 = c[0]; 
return ({ const Value t304862[] = {element(e_123809, 0.0), v_123808}; call(G.isOn_7004, undefined, t304862, uint32_t(2)); });
}
// function 195373
Value w23915(const Call& c) { (void)c;   const Value k_123855 = c.fn->held_()[0];  Value r4_123859 = c[0]; 
return Value(equal(element(r4_123859, 0.0), k_123855));
}
// display 195398
Value w23926(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_123874 = ({ const Value t305148 = get(get(G.S43_6763, NM(233), SITE(206902)), NM(271), SITE(206903)); truthy(t305148) ? t305148 : G.SIDE_STD_117; });
(void)({ Value t305154 = G.OPT_6995; ({ const Value t305153 = made(SHAPE(3280), {TX(19483), ({ const Value t305151 = ({ const Value t305149 = global(NM(50), SITE(206904)); ({ const Value t305150[] = {G.SIDE_116}; invoke(t305149, NM(71), SITE(206905), t305150, uint32_t(1)); }); }); ({ const Value t305152[] = {Value(function(w23927, "", 1, {}, 2))}; invoke(t305151, NM(16), SITE(206906), t305152, uint32_t(1)); }); }), sd_123874}); set(t305154, NM(271), t305153, SITE(206907)); t305153; }); });
return glue({({ const Value t305155[] = {({ const Value t305156[] = {TX(19484), glue({call(G.onScreen_7036, undefined, nullptr, uint32_t(0)), ({ const Value t305157[] = {TX(19485), TX(19486), listed({TX(19487), TX(19488)}), get(get(G.S43_6763, NM(233), SITE(206908)), NM(424), SITE(206909))}; call(G.ask_7010, undefined, t305157, uint32_t(4)); }), (truthy(get(get(G.S43_6763, NM(233), SITE(206913)), NM(424), SITE(206914))) ? TX(2) : ({ const Value t305158[] = {TX(19489), TX(19490), ({ Arr* t305159 = array(2); t305159->push(TX(14361)); spread(t305159, ({ const Value t305160 = G.EXTRA_176; ({ const Value t305161[] = {Value(function(w23928, "", 1, {}, 2))}; invoke(t305160, NM(16), SITE(206910), t305161, uint32_t(1)); }); })); Value{t305159}; }), get(get(G.S43_6763, NM(233), SITE(206911)), NM(2291), SITE(206912))}; call(G.ask_7010, undefined, t305158, uint32_t(4)); })), ({ const Value t305162[] = {TX(79), TX(19491), ({ const Value t305163[] = {TX(265), TX(79), glue({lengthOf(sd_123874, SITE(206915)), TX(19492)}), TX(19483)}; call(G.hit2_7009, undefined, t305163, uint32_t(4)); }), TX(19493)}; call(G.line9_7008, undefined, t305162, uint32_t(4)); }), ({ const Value t305164[] = {TX(19494), TX(19495), listed({TX(19487), TX(19496), TX(19497), TX(19498), TX(19303)}), get(get(G.S43_6763, NM(233), SITE(206916)), NM(189), SITE(206917)), (truthy(get(get(G.S43_6763, NM(2537), SITE(206918)), NM(189), SITE(206919))) ? TX(2) : TX(19499))}; call(G.ask_7010, undefined, t305164, uint32_t(5)); }), ({ const Value t305165[] = {TX(19500), TX(19501), listed({TX(19502), TX(19503), TX(19487)}), get(get(G.S43_6763, NM(233), SITE(206920)), NM(1077), SITE(206921)), ({ Value t305170 = listed({TX(2), TX(19504), glue({TX(19505), ({ const Value t305168 = ({ const Value t305166 = listed({TX(5424), TX(5227), TX(5299), TX(2823), TX(2826), TX(5326)}); ({ const Value t305167[] = {Value(function(w23929, "", 1, {}, 2))}; invoke(t305166, NM(16), SITE(206922), t305167, uint32_t(1)); }); }); ({ const Value t305169[] = {TX(2834)}; invoke(t305168, NM(17), SITE(206923), t305169, uint32_t(1)); }); }), TX(2883)})}); element(t305170, get(get(G.S43_6763, NM(233), SITE(206924)), NM(1077), SITE(206925))); })}; call(G.ask_7010, undefined, t305165, uint32_t(5)); }), ({ const Value t305171[] = {TX(19506), TX(19507), listed({TX(19303), TX(19508), TX(19509)}), get(get(G.tour_7080, NM(76), SITE(206926)), NM(682), SITE(206927)), TX(19510)}; call(G.ask_7010, undefined, t305171, uint32_t(5)); }), ({ const Value t305172[] = {TX(19511), TX(19512), listed({TX(19303), TX(19304)}), get(get(G.S43_6763, NM(233), SITE(206928)), NM(91), SITE(206929)), TX(19513)}; call(G.ask_7010, undefined, t305172, uint32_t(5)); })})}; call(G.group7_7013, undefined, t305156, uint32_t(2)); }), ({ Value t305184 = ({ const Value t305173[] = {TX(19514), call(G.onHands_7037, undefined, nullptr, uint32_t(0))}; call(G.group7_7013, undefined, t305173, uint32_t(2)); }); add(t305184, ({ const Value t305174[] = {TX(19353), glue({({ const Value t305175[] = {TX(19515), TX(19516), G.SENSE_322, get(get(G.S43_6763, NM(233), SITE(206930)), NM(2858), SITE(206931)), ({ Value t305176 = listed({TX(19517), TX(19518), TX(19519), TX(19520)}); element(t305176, get(get(G.S43_6763, NM(233), SITE(206932)), NM(2858), SITE(206933))); })}; call(G.ask_7010, undefined, t305175, uint32_t(5)); }), (truthy(get(get(G.S43_6763, NM(233), SITE(206936)), NM(2858), SITE(206937))) ? ({ const Value t305179 = ({ const Value t305177 = listed({TX(1564), TX(6830)}); ({ const Value t305178[] = {Value(function(w23930, "", 1, {}, 2))}; invoke(t305177, NM(16), SITE(206934), t305178, uint32_t(1)); }); }); ({ const Value t305180[] = {TX(2)}; invoke(t305179, NM(17), SITE(206935), t305180, uint32_t(1)); }); }) : TX(2)), ({ const Value t305181[] = {TX(19521), TX(19522), listed({TX(19303), TX(19523), TX(19457)}), get(get(G.S43_6763, NM(233), SITE(206938)), NM(2573), SITE(206939)), ({ Value t305182 = listed({TX(19524), TX(19525), TX(19526)}); element(t305182, get(get(G.S43_6763, NM(233), SITE(206940)), NM(2573), SITE(206941))); })}; call(G.ask_7010, undefined, t305181, uint32_t(5)); }), ({ const Value t305183[] = {TX(19527), TX(19528), listed({TX(19303), TX(19304)}), get(get(G.S43_6763, NM(233), SITE(206942)), NM(4300), SITE(206943)), TX(19529)}; call(G.ask_7010, undefined, t305183, uint32_t(5)); })})}; call(G.group7_7013, undefined, t305174, uint32_t(2)); })); })}; call(G.cols2_7014, undefined, t305155, uint32_t(2)); })});
}
// function 196084
Value w24050(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3289), {get(G.S43_6763, NM(956), SITE(207584))});
}
// function 196446
Value w24123(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_6971, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6947, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 196616
Value w24144(const Call& c) { (void)c;     Value e_124125 = c[0]; 
return ({ const Value t306429 = ({ const Value t306425 = e_124125; ({ const Value t306426[] = {TX(5135)}; invoke(t306425, NM(2603), SITE(207960), t306426, uint32_t(1)); }); }); !truthy(t306429) ? t306429 : Value(!truthy(({ const Value t306427 = e_124125; ({ const Value t306428[] = {TX(19777)}; invoke(t306427, NM(2568), SITE(207961), t306428, uint32_t(1)); }); }))); });
}
// function 196715
Value w24196(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6763, NM(603), SITE(208039)), TX(3062)) ? f6874() : ({ const Value t306544 = G.host4_6744; ({ const Value t306545[] = {TX(19285)}; invoke(t306544, NM(2528), SITE(208038), t306545, uint32_t(1)); }); }));
}
// function 196717
Value w24201(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306560 = G.tour_7080; ({ const Value t306561[] = {TX(1396), Value(0.0)}; invoke(t306560, NM(761), SITE(208043), t306561, uint32_t(2)); }); });
}
// function 197804
Value w24248(const Call& c) { Globals& G = *now_; (void)c;     Value e_124245 = c[0]; 
if (truthy(({ const Value t306928 = get(e_124245, NM(4520), SITE(208404)); !truthy(t306928) ? t306928 : get(G.S43_6763, NM(2547), SITE(208405)); }))) {
(void)({ const Value t306929 = G.host4_6744; ({ const Value t306930[] = {get(G.halt_6954, NM(220), SITE(208406))}; invoke(t306929, NM(1568), SITE(208407), t306930, uint32_t(1)); }); });
}
return undefined;
}
// news 197850
Value w24266(const Call& c) { Globals& G = *now_; (void)c;     Value w_124252 = c[0]; Value a2_124253 = c[1]; 
return ({ const Value t306953 = G.evening2_6999; ({ const Value t306954[] = {w_124252, a2_124253}; invoke(t306953, NM(1331), SITE(208439), t306954, uint32_t(2)); }); });
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)w169, "carforms.js:393 function"},
{(const void*)f174, "bodylight.js:21 next"}, {(const void*)w174, "bodylight.js:21 next"},
{(const void*)f309, "carart.js:1519 crown3"},
{(const void*)f368, "sides.js:9 sides"},
{(const void*)w374, "sides.js:11 draw"},
{(const void*)f497, "germanykit.js:26 l"},
{(const void*)f499, "germanykit.js:28 at19"},
{(const void*)f549, "germanyview.js:113 has10"},
{(const void*)w713, "road.js:143 function"},
{(const void*)w715, "road.js:143 function"},
{(const void*)w732, "road.js:168 function"},
{(const void*)w978, "figure.js:207 pretzel"},
{(const void*)w1004, "figure.js:211 loot"},
{(const void*)w1009, "figure.js:211 cane"},
{(const void*)w1031, "figure.js:213 guitar"},
{(const void*)w1062, "fauna.js:138 R6"},
{(const void*)w1197, "stationroom.js:97 function"},
{(const void*)w1235, "roadstop.js:34 function"},
{(const void*)f1303, "restplace.js:57 restCard"},
{(const void*)w1437, "stationlocal.js:123 function"},
{(const void*)g1464, "stationlocal.js:134 function"}, {(const void*)w1464, "stationlocal.js:134 function"},
{(const void*)g1492, "stationlocal.js:151 function"}, {(const void*)w1492, "stationlocal.js:151 function"},
{(const void*)g1537, "stationwild.js:18 function"}, {(const void*)w1537, "stationwild.js:18 function"},
{(const void*)w1546, "stationwild.js:19 function"},
{(const void*)g1559, "stationwild.js:27 function"}, {(const void*)w1559, "stationwild.js:27 function"},
{(const void*)w1642, "stationwild.js:60 function"},
{(const void*)w1678, "stationrest.js:45 function"},
{(const void*)f1905, "stationway.js:42 beside3"},
{(const void*)w1926, "africabeasts.js:87 function"},
{(const void*)f1962, "cloudpaint.js:74 mass"},
{(const void*)f1976, "skylight.js:46 pool"},
{(const void*)f2128, "roadpaint.js:33 wide4"},
{(const void*)w2402, "roadview.js:571 function"},
{(const void*)f2476, "roadview.js:732 stones"},
{(const void*)w2510, "roadview.js:782 function"},
{(const void*)w2552, "roadview.js:875 parked"},
{(const void*)f2581, "roadview.js:204 unlit2"},
{(const void*)w2635, "roadview.js:320 function"},
{(const void*)w2706, "roadview.js:945 function"},
{(const void*)f2754, "tow.js:8 joint2"},
{(const void*)f2771, "nevadaview.js:97 buttes"},
{(const void*)f2778, "nevadaview.js:115 over9"}, {(const void*)w2778, "nevadaview.js:115 over9"},
{(const void*)f2815, "nevadaview.js:325 shop2"},
{(const void*)f2820, "nevadaland.js:34 season"}, {(const void*)w2820, "nevadaland.js:34 season"},
{(const void*)f2919, "nevadacanyon.js:48 r4"},
{(const void*)f2927, "nevadasights.js:168 X"},
{(const void*)f3002, "africaview.js:87 door5"},
{(const void*)w3041, "stalls.js:31 function"},
{(const void*)f3048, "stalls.js:43 sack2"},
{(const void*)w3183, "asiaplaces.js:89 function"},
{(const void*)w3251, "africaplaces.js:113 function"},
{(const void*)f3282, "floridaview.js:116 at19"},
{(const void*)f3303, "floridaview.js:322 spread3"},
{(const void*)f3448, "mooncity.js:70 walkers2"},
{(const void*)f3538, "mooncity.js:177 r4"},
{(const void*)f3562, "mooncity.js:197 warmUp"},
{(const void*)f3568, "mooncity.js:202 apron"}, {(const void*)w3568, "mooncity.js:202 apron"},
{(const void*)f3704, "dreamview.js:39 el2"},
{(const void*)w3713, "dreamview.js:57 function"},
{(const void*)f3724, "dreamview.js:98 lattice"},
{(const void*)f3865, "japantokyo.js:170 deck2"},
{(const void*)f3873, "japantokyo.js:176 back6"}, {(const void*)w3873, "japantokyo.js:176 back6"},
{(const void*)w4011, "japanlittles.js:23 function"},
{(const void*)f4018, "japanview.js:10 over18"}, {(const void*)w4018, "japanview.js:10 over18"},
{(const void*)f4081, "bridges.js:29 pier"},
{(const void*)w4118, "earth.js:47 function"},
{(const void*)f4168, "earth.js:90 beds2"},
{(const void*)w4246, "stand.js:13 function"},
{(const void*)f4281, "sown.js:45 f3"},
{(const void*)f4313, "shuto.js:5 shuto"},
{(const void*)w4406, "borewall.js:37 function"},
{(const void*)f4657, "form3.js:119 z"}, {(const void*)w4657, "form3.js:119 z"},
{(const void*)w4659, "form3.js:127 function"},
{(const void*)w4720, "form3.js:206 function"},
{(const void*)f4778, "lineup.js:15 plate6"},
{(const void*)w4797, "storypeople.js:21 kiosk"},
{(const void*)w4976, "wetland.js:24 function"},
{(const void*)w5068, "solid.js:19 function"},
{(const void*)w5138, "solid.js:73 function"},
{(const void*)w5139, "solid.js:73 function"},
{(const void*)f5145, "solid.js:74 X"},
{(const void*)w5201, "solid.js:108 function"},
{(const void*)f5233, "solid.js:145 N36"}, {(const void*)w5233, "solid.js:145 N36"},
{(const void*)w5323, "rear.js:31 function"},
{(const void*)w5391, "carbook.js:20 function"},
{(const void*)f5404, "names.js:8 rename"},
{(const void*)f5429, "rival.js:29 speed"},
{(const void*)w5459, "radio.js:23 function"},
{(const void*)w5626, "builder.js:45 function"},
{(const void*)w5723, "careerroad.js:26 function"},
{(const void*)f5837, "career.js:435 offer"},
{(const void*)w5853, "career.js:522 function"},
{(const void*)w5879, "career.js:721 function"},
{(const void*)f5905, "career.js:761 callAfter"},
{(const void*)f5908, "career.js:763 p"},
{(const void*)f5920, "career.js:812 x"},
{(const void*)w6039, "shoprudy.js:31 function"},
{(const void*)w6045, "shoprudy.js:33 function"},
{(const void*)w6198, "shopollie.js:129 function"},
{(const void*)w6247, "shopdrive.js:40 function"},
{(const void*)w6383, "shopshed.js:145 function"},
{(const void*)w6397, "shopshed.js:173 function"},
{(const void*)w6444, "shopshed.js:233 function"},
{(const void*)w6459, "shopshed.js:251 at"},
{(const void*)w6493, "shopshed.js:277 view"},
{(const void*)w6549, "shopacts.js:18 at"},
{(const void*)w6588, "shopacts.js:65 at"},
{(const void*)f6658, "shopvoice.js:21 at19"},
{(const void*)f6689, "shopdeal.js:86 buy"},
{(const void*)w6783, "storynear.js:90 function"},
{(const void*)w6792, "storyart.js:154 back"},
{(const void*)w6869, "main.js:528 function"},
{(const void*)f6915, "main.js:813 word5"},
{(const void*)w6984, "draw.js:91 function"},
{(const void*)w7115, "draw.js:316 clear"},
{(const void*)w7158, "dials2.js:14 figured"},
{(const void*)w7168, "dials2.js:29 function"},
{(const void*)w7370, "dials.js:58 function"},
{(const void*)w7423, "dials.js:140 ring"},
{(const void*)w7435, "dials.js:148 weave"},
{(const void*)f7509, "dials.js:324 clip2"},
{(const void*)w7599, "dials.js:446 function"},
{(const void*)w7611, "dials.js:462 function"},
{(const void*)w7627, "dials.js:525 each"},
{(const void*)w7744, "clocks.js:231 constructor"},
{(const void*)w7774, "clocks.js:281 dial"},
{(const void*)w7824, "report.js:32 stop"},
{(const void*)w7850, "ready.js:12 function"},
{(const void*)f8019, "stands.js:16 f3"},
{(const void*)w8049, "threewheel.js:44 rear"},
{(const void*)w8291, "traffic.js:435 function"},
{(const void*)w8350, "traffic.js:538 trunk"},
{(const void*)w8367, "traffic.js:570 crowd"},
{(const void*)w8437, "traffic.js:666 face"},
{(const void*)w8481, "eight.js:271 bonnet"},
{(const void*)w8581, "bones.js:60 edge2"},
{(const void*)w8745, "young.js:284 rear"},
{(const void*)w8758, "young.js:424 dash"},
{(const void*)w8863, "street.js:110 rear"},
{(const void*)w8915, "icons.js:4 function"},
{(const void*)w8976, "icons.js:563 bonnet"},
{(const void*)w9032, "cars3.js:275 draw"},
{(const void*)w9171, "hoods.js:73 draw"},
{(const void*)w9364, "blades.js:47 fits3"},
{(const void*)w9367, "peoples.js:13 pumpsOf"},
{(const void*)f9446, "townside.js:19 blob3"},
{(const void*)f9505, "townside.js:89 end2"},
{(const void*)w9560, "water.js:51 make"},
{(const void*)w9584, "germanyview.js:6 pen"},
{(const void*)f9625, "germanyview.js:92 h4"},
{(const void*)w9644, "germanchurches.js:11 function"},
{(const void*)w9695, "germanydom.js:52 people"},
{(const void*)w9731, "pumproofs.js:16 h"},
{(const void*)w9834, "alpsview.js:7 hex3"},
{(const void*)w9861, "alpsview.js:59 peakcable"},
{(const void*)w9954, "germanysights.js:6 cooling"},
{(const void*)w9981, "germanysights.js:71 smock"},
{(const void*)w10036, "germanysights.js:175 function"},
{(const void*)w10121, "germanyland.js:173 function"},
{(const void*)w10191, "germanylittles.js:74 tram"},
{(const void*)w10328, "roadcars.js:68 lorry"},
{(const void*)w10380, "roaddrivers.js:80 constructor"},
{(const void*)w10565, "roadhand.js:73 strip"},
{(const void*)w10816, "roadage.js:123 function"},
{(const void*)w10828, "roadage.js:146 function"},
{(const void*)w10831, "roadage.js:150 earth"},
{(const void*)w10922, "figure.js:70 laugh"},
{(const void*)w10981, "figure.js:130 creep"},
{(const void*)w11079, "roadside.js:62 cap5"},
{(const void*)w11089, "roadside.js:82 track"},
{(const void*)w11176, "stationroom.js:52 function"},
{(const void*)w11281, "roadstop.js:168 function"},
{(const void*)w11282, "roadstop.js:174 function"},
{(const void*)g11304, "stationlocal.js:6 function"}, {(const void*)w11304, "stationlocal.js:6 function"},
{(const void*)w11311, "stationlocal.js:11 function"},
{(const void*)g11445, "stationplays.js:122 function"}, {(const void*)w11445, "stationplays.js:122 function"},
{(const void*)w11673, "stationlife.js:263 hat"},
{(const void*)w11695, "stationlife.js:267 fight"},
{(const void*)w11724, "roadsky.js:74 biplane"},
{(const void*)w11774, "shopwrecks.js:1 plane"},
{(const void*)w11814, "shopthings.js:1 jack"},
{(const void*)w11849, "cloudpaint.js:24 dice3"},
{(const void*)w11898, "cloudpaint.js:194 function"},
{(const void*)w11992, "weather.js:198 h4"},
{(const void*)w12020, "wild.js:29 state"},
{(const void*)w12110, "weatherview.js:64 herd"},
{(const void*)w12112, "weatherview.js:67 glass"},
{(const void*)w12284, "shopwrecks.js:67 function"},
{(const void*)w12321, "outside.js:10 function"},
{(const void*)f12340, "cropforms.js:11 r4"},
{(const void*)f12388, "roadpaint.js:9 g"},
{(const void*)w12427, "light.js:160 constructor"},
{(const void*)f12495, "roadview.js:148 arm3"},
{(const void*)w12537, "alpssights.js:24 tower2"},
{(const void*)w12625, "alpsvillage.js:53 function"},
{(const void*)w12676, "alpsland.js:36 has"},
{(const void*)w12686, "alpsland.js:68 sign2"},
{(const void*)w12744, "alpslittles.js:29 lungolago"},
{(const void*)w12779, "alps.js:4 warm7"},
{(const void*)f12820, "nevadaview.js:12 Y"}, {(const void*)w12820, "nevadaview.js:12 Y"},
{(const void*)f12841, "nevadaview.js:34 pad3"},
{(const void*)w12901, "nevadaview.js:233 function"},
{(const void*)w12938, "nevadaview.js:278 vultures"},
{(const void*)w12949, "nevadaview.js:286 mailboxes"},
{(const void*)w13142, "nevadasights.js:40 adobe"},
{(const void*)w13187, "nevadasights.js:88 function"},
{(const void*)w13208, "nevadasights.js:114 stonepier"},
{(const void*)w13299, "nevadalittles.js:55 guitar"},
{(const void*)w13391, "nevadalittles.js:166 roping"},
{(const void*)f13444, "nevadacity.js:65 dep"},
{(const void*)w13592, "africalittles.js:34 giraffes"},
{(const void*)w13601, "africalittles.js:38 function"},
{(const void*)f13774, "africaview.js:162 mat5"},
{(const void*)w13829, "africamarket.js:21 function"},
{(const void*)w13862, "africamarket.js:46 function"},
{(const void*)w14156, "asiaplaces.js:210 nightmarket"},
{(const void*)w14188, "asiaplaces.js:250 seaglow"},
{(const void*)w14285, "africaplaces.js:195 cloth"},
{(const void*)w14388, "asiabazaar.js:9 buyers2"},
{(const void*)w14439, "asiabazaar.js:58 function"},
{(const void*)w14445, "asiabazaar.js:68 function"},
{(const void*)w14541, "floridaview.js:30 palmetto"},
{(const void*)w14670, "floridaview.js:272 panthersign"},
{(const void*)w14751, "floridaplaces.js:158 function"},
{(const void*)w14808, "floridaplaces.js:211 dryport"},
{(const void*)w14944, "florida.js:50 species"},
{(const void*)w15042, "moonstamp.js:29 green"},
{(const void*)w15179, "mooncity.js:6 span3"},
{(const void*)w15300, "moonlockview.js:119 onto3"},
{(const void*)f15327, "moonsights.js:38 hold4"},
{(const void*)w15346, "moonstation.js:37 function"},
{(const void*)w15352, "moonstation.js:64 rock"},
{(const void*)w15376, "dreamview.js:9 either2"},
{(const void*)w15522, "japankit.js:96 function"},
{(const void*)w15551, "japankit.js:187 fadeAt"},
{(const void*)w15558, "japantokyo.js:18 whole"},
{(const void*)f15632, "japansights.js:26 pick7"},
{(const void*)w15689, "japanplaces.js:69 waterwheel"},
{(const void*)w15863, "japancars.js:36 pumpAt"},
{(const void*)w15928, "japan.js:91 function"},
{(const void*)w15943, "track.js:24 walk"},
{(const void*)w16049, "earth.js:22 needles"},
{(const void*)w16057, "earth.js:50 G_"},
{(const void*)w16111, "roofs.js:58 family"},
{(const void*)w16122, "roofs.js:73 plane"},
{(const void*)w16371, "sites.js:232 function"},
{(const void*)w16387, "sites.js:308 puffs3"},
{(const void*)w16448, "close.js:22 make"},
{(const void*)w16470, "moon.js:23 function"},
{(const void*)f16589, "moon.js:130 at19"},
{(const void*)w16595, "moon.js:133 function"},
{(const void*)w16670, "moon.js:165 lake"},
{(const void*)f16675, "moon.js:167 at19"}, {(const void*)w16675, "moon.js:167 at19"},
{(const void*)f16684, "moon.js:173 left"},
{(const void*)w16769, "form3.js:105 function"},
{(const void*)w16774, "form3.js:108 hips"},
{(const void*)w16833, "loose.js:29 tail2"},
{(const void*)w16839, "loose.js:45 bit"},
{(const void*)w16846, "cast.js:17 go"},
{(const void*)w16926, "scene.js:69 lowOf"},
{(const void*)w16943, "scene.js:108 marks"},
{(const void*)w16977, "scene.js:171 woods"},
{(const void*)w17165, "scene.js:356 function"},
{(const void*)w17258, "sky.js:17 one11"},
{(const void*)w17270, "sky.js:54 move"},
{(const void*)w17285, "pen.js:14 mix11"},
{(const void*)w17302, "pen.js:32 gb"},
{(const void*)w17417, "maker.js:25 car3"},
{(const void*)w17483, "herd.js:30 function"},
{(const void*)w17537, "moonview.js:99 function"},
{(const void*)w17586, "others.js:4 unlit"},
{(const void*)f17761, "view.js:167 front7"},
{(const void*)w17846, "glass.js:50 land"},
{(const void*)f17895, "scene.js:87 m3"},
{(const void*)w17943, "scene.js:199 fx"},
{(const void*)w17946, "scene.js:250 stroll"},
{(const void*)w18012, "scene.js:483 spraying"},
{(const void*)w18016, "scene.js:516 wants"},
{(const void*)f18043, "scene.js:609 T6"},
{(const void*)f18044, "scene.js:609 thick"},
{(const void*)f18099, "crash.js:95 sh4"},
{(const void*)w18151, "ride.js:76 function"},
{(const void*)w18205, "carbook.js:13 th"},
{(const void*)w18232, "profile.js:8 get"},
{(const void*)w18254, "garage.js:13 function"},
{(const void*)w18466, "evening.js:25 choices"},
{(const void*)w18470, "evening.js:31 start"},
{(const void*)w18509, "crowd.js:55 love"},
{(const void*)w18590, "crowd.js:278 decode"},
{(const void*)w18612, "surroundlife.js:9 mild"},
{(const void*)w18614, "surroundlife.js:12 function"},
{(const void*)w18700, "surroundlife.js:101 function"},
{(const void*)w18714, "surroundlife.js:116 function"},
{(const void*)w18761, "surroundlife.js:166 function"},
{(const void*)w18781, "surroundlife.js:187 function"},
{(const void*)w18830, "surroundlife.js:211 function"},
{(const void*)w18879, "surround.js:79 function"},
{(const void*)w18882, "surround.js:82 function"},
{(const void*)w18902, "surround.js:103 function"},
{(const void*)w18918, "surround.js:120 function"},
{(const void*)w19047, "surround.js:278 drone"},
{(const void*)w19074, "station.js:44 function"},
{(const void*)w19076, "station.js:47 function"},
{(const void*)w19227, "announcer.js:57 function"},
{(const void*)w19348, "stage.js:107 function"},
{(const void*)w19601, "plume.js:28 constructor"},
{(const void*)w19761, "tour.js:218 function"},
{(const void*)f19803, "tour.js:292 put7"},
{(const void*)f19805, "tour.js:292 need3"},
{(const void*)w19825, "tilt.js:12 function"},
{(const void*)w19831, "tilt.js:20 lean"},
{(const void*)w19834, "jpg.js:12 constructor"},
{(const void*)w19871, "hello.js:36 function"},
{(const void*)w19918, "pad.js:33 layout"},
{(const void*)w19944, "pad.js:73 function"},
{(const void*)w20069, "story.js:68 then"},
{(const void*)w20272, "story.js:422 ask"},
{(const void*)w20302, "story.js:481 function"},
{(const void*)w20332, "roadwords.js:30 lines"},
{(const void*)w20344, "career.js:14 r3"},
{(const void*)w20379, "career.js:121 faultOf"},
{(const void*)w20477, "career.js:342 fuelPrice"},
{(const void*)w20581, "career.js:503 function"},
{(const void*)w20594, "career.js:505 function"},
{(const void*)w20596, "career.js:505 ok"},
{(const void*)w20690, "career.js:630 dial"},
{(const void*)w20700, "career.js:641 level"},
{(const void*)w20728, "career.js:675 carOf2"},
{(const void*)w20894, "career.js:1046 order"},
{(const void*)w20992, "careerrun.js:97 factors"},
{(const void*)w21106, "shopmarta.js:35 function"},
{(const void*)w21281, "shopollie.js:137 mine4"},
{(const void*)w21325, "shopollie.js:184 function"},
{(const void*)w21359, "shophome.js:1 extras"},
{(const void*)w21516, "shophome.js:123 at"},
{(const void*)w21519, "shophome.js:130 at"},
{(const void*)w21566, "shophome.js:146 function"},
{(const void*)w21586, "shopshed.js:51 function"},
{(const void*)w21621, "shopshed.js:82 function"},
{(const void*)w21647, "shopshed.js:107 play"},
{(const void*)w21676, "shopshed.js:160 function"},
{(const void*)w21744, "shoplife.js:20 function"},
{(const void*)w21874, "shopvoice.js:34 gain"},
{(const void*)w21883, "shopvoice.js:53 function"},
{(const void*)w21970, "shop.js:50 line"},
{(const void*)w21988, "shop.js:61 function"},
{(const void*)w21992, "shop.js:64 due2"},
{(const void*)w22002, "shop.js:79 paint"},
{(const void*)w22098, "shopdeal.js:17 pipe5"},
{(const void*)w22109, "shopdeal.js:43 back"},
{(const void*)w22166, "shopbig.js:60 function"},
{(const void*)w22567, "weekcard.js:58 function"},
{(const void*)w22662, "weekcard.js:140 lock"},
{(const void*)w22720, "weekcard.js:179 live"},
{(const void*)w22731, "weekcard.js:186 live"},
{(const void*)w22742, "weekcard.js:191 function"},
{(const void*)w22766, "weekcard.js:214 function"},
{(const void*)w22840, "storyart.js:79 over"},
{(const void*)w22959, "storyart.js:138 there"},
{(const void*)w23189, "storyart.js:255 has"},
{(const void*)w23190, "storyart.js:255 is"},
{(const void*)w23226, "storyview.js:66 back"},
{(const void*)w23245, "roadpages.js:27 function"},
{(const void*)w23367, "roadcards.js:98 round"},
{(const void*)w23398, "careerview.js:8 pic3"},
{(const void*)w23431, "careerview.js:79 leave"},
{(const void*)w23471, "careerview.js:143 purse"},
{(const void*)w23770, "main.js:288 togLights"},
{(const void*)w23791, "main.js:303 walk5"},
{(const void*)w23829, "main.js:320 function"},
{(const void*)w23886, "main.js:398 function"},
{(const void*)w23915, "main.js:422 function"},
{(const void*)w23926, "main.js:430 display"},
{(const void*)w24050, "main.js:538 function"},
{(const void*)w24123, "main.js:590 function"},
{(const void*)w24144, "main.js:620 function"},
{(const void*)w24196, "main.js:635 function"},
{(const void*)w24201, "main.js:635 function"},
{(const void*)w24248, "main.js:828 function"},
{(const void*)w24266, "main.js:832 news"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
