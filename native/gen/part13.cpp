#include "game.hpp"
// h4 558
Value f9(double e_6715, Value seed2_6701, Value id_6702, Value i_6709) { Globals& G = *now_; 
return ({ const Value t95[] = {seed2_6701, Value((970.0 + e_6715)), id_6702, i_6709}; call(G.hash_29, undefined, t95, uint32_t(4)); });
}
// function 8170
Value w83(const Call& c) { Globals& G = *now_; (void)c;   const double r_7208 = num(c.fn->held_()[0]); Box* y02_7185 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H6_7188 = num(c.fn->held_()[2]); const Value wood4_7182 = c.fn->held_()[3]; const Value out9_7177 = c.fn->held_()[4]; const double s2_7175 = num(c.fn->held_()[5]); const Value leafy_7181 = c.fn->held_()[6];  Value l_7243 = c[0]; Value n3_7244 = c[1]; 
double left_7245 = 0.0;
{ double e_7246 = 0.0; double j_7247 = (num(lengthOf(l_7243, SITE(605))) - 1.0);
for (; ({ double t821 = e_7246; less(Value(t821), lengthOf(l_7243, SITE(606)), 0); }); (void)(j_7247 = ({ const double t819 = e_7246; e_7246 = (t819 + 1.0); t819; }))) {
{
Value p_7248 = element(l_7243, j_7247); Value q2_7249 = element(l_7243, e_7246); double d_7250 = ({ const double t825 = ({ double t824 = ({ Value t822 = element(q2_7249, 0.0); (num(t822) - num(element(p_7248, 0.0))); }); Jhypot(t824, ({ Value t823 = element(q2_7249, 1.0); (num(t823) - num(element(p_7248, 1.0))); })); }); truthy(t825) ? t825 : 0.000001; });
double u_7251 = left_7245;
{ for (; (u_7251 < d_7250); ) {
{
Value x_7252 = ({ const Value t827[] = {element(p_7248, 0.0), element(q2_7249, 0.0), Value((u_7251 / d_7250))}; call(G.mix_26, undefined, t827, uint32_t(3)); }); Value y_7253 = ({ const Value t828[] = {element(p_7248, 1.0), element(q2_7249, 1.0), Value((u_7251 / d_7250))}; call(G.mix_26, undefined, t828, uint32_t(3)); }); double k_7254 = ({ double t830 = ({ double t829 = (num(n3_7244) * 97.0); (t829 + (e_7246 * 13.0)); }); (t830 + double(i32(((u_7251 / r_7208) * 5.0)) | i32(0.0))); }); double z_7255 = (r_7208 * (0.1 + (0.15 * num(f80(Value(k_7254), 31.0, s2_7175))))); double w_7256 = (r_7208 * (0.26 + (0.22 * num(f80(Value(k_7254), 32.0, s2_7175)))));
(void)(u_7251 = ({ double t831 = u_7251; (t831 + (w_7256 * (1.3 + (1.6 * num(f80(Value(k_7254), 33.0, s2_7175)))))); }));
if (less(y_7253, add(y02_7185->v, Value((0.06 * H6_7188))), 0)) {
continue;
}
double ax2_7257 = (({ Value t832 = element(q2_7249, 0.0); (num(t832) - num(element(p_7248, 0.0))); }) / d_7250); double ay2_7258 = (({ Value t833 = element(q2_7249, 1.0); (num(t833) - num(element(p_7248, 1.0))); }) / d_7250);
Box* nx_7259 = box(Value(ay2_7258)); Box* ny_7260 = box(Value((-ax2_7257)));
if (truthy(({ Value t834 = add(x_7252, Value((num(nx_7259->v) * 0.02))); f78(t834, add(y_7253, Value((num(ny_7260->v) * 0.02))), y02_7185, leafy_7181); }))) {
{
(void)(nx_7259->v = Value((-num(nx_7259->v))));
(void)(ny_7260->v = Value((-num(ny_7260->v))));
if (truthy(({ Value t835 = add(x_7252, Value((num(nx_7259->v) * 0.02))); f78(t835, add(y_7253, Value((num(ny_7260->v) * 0.02))), y02_7185, leafy_7181); }))) {
continue;
}
}
}
if (truthy(({ const Value t836 = wood4_7182; ({ const Value t837[] = {Value(function(w84, "", 1, {x_7252, Value(reinterpret_cast<uint64_t>(nx_7259), 0), y_7253, Value(reinterpret_cast<uint64_t>(ny_7260), 0)}, 2))}; invoke(t836, NM(8), SITE(607), t837, uint32_t(1)); }); }))) {
continue;
}
double t_7261 = ((num(f80(Value(k_7254), 30.0, s2_7175)) - 0.5) * 0.8);
(void)({ const Value t838 = get(out9_7177, NM(192), SITE(608)); ({ const Value t839[] = {listed({f85((-1.0), (-0.6), x_7252, ax2_7257, w_7256, nx_7259, z_7255, y_7253, ay2_7258, ny_7260), f85(((-0.6) + (t_7261 * 0.3)), 0.8, x_7252, ax2_7257, w_7256, nx_7259, z_7255, y_7253, ay2_7258, ny_7260), f85((0.0 + (t_7261 * 0.4)), 0.72, x_7252, ax2_7257, w_7256, nx_7259, z_7255, y_7253, ay2_7258, ny_7260), f85((0.5 + (t_7261 * 0.4)), 0.95, x_7252, ax2_7257, w_7256, nx_7259, z_7255, y_7253, ay2_7258, ny_7260), f85(1.0, (-0.6), x_7252, ax2_7257, w_7256, nx_7259, z_7255, y_7253, ay2_7258, ny_7260)})}; invoke(t838, NM(5), SITE(609), t839, uint32_t(1)); }); });
}
} }
(void)(left_7245 = (u_7251 - d_7250));
}
} }
return undefined;
}
// r 8682
Value w129(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_7659 = c.fn->held_()[0]; Box* g_7662 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_7677 = c[0]; 
return ({ const Value t1494[] = {sd_7659, add(Value(1651.0), q2_7677), g_7662->v}; call(G.hash_29, undefined, t1494, uint32_t(3)); });
}
// dim11 14775
Value f239(Value q2_8673, Value css11_8652, Value mixc14_8653, Value K_8646, Value o_8650, Value L3_8654) { 
return ({ const Value t3594[] = {({ const Value t3595[] = {({ const Value t3596 = K_8646; ({ const Value t3597[] = {get(o_8650, NM(88), SITE(2296)), ({ const Value t3598 = L3_8654; ({ const Value t3599[] = {q2_8673}; invoke(t3598, NM(237), SITE(2297), t3599, uint32_t(1)); }); })}; invoke(t3596, NM(256), SITE(2298), t3597, uint32_t(2)); }); }), get(L3_8654, NM(63), SITE(2299)), Value((0.2 + (0.5 * (1.0 - num(get(L3_8654, NM(231), SITE(2300)))))))}; call(mixc14_8653, undefined, t3595, uint32_t(3)); })}; call(css11_8652, undefined, t3594, uint32_t(1)); });
}
Value w239(const Call& c) { (void)c; const Value css11_8652 = c.fn->held_()[0]; const Value mixc14_8653 = c.fn->held_()[1]; const Value K_8646 = c.fn->held_()[2]; const Value o_8650 = c.fn->held_()[3]; const Value L3_8654 = c.fn->held_()[4]; return Value(f239(c[0], css11_8652, mixc14_8653, K_8646, o_8650, L3_8654)); }
// Yb 14775
double f242(Value b_8676, Value y_8648, Value m3_8649) { 
return (num(y_8648) - (num(b_8676) * num(m3_8649)));
}
Value w242(const Call& c) { (void)c; const Value y_8648 = c.fn->held_()[0]; const Value m3_8649 = c.fn->held_()[1]; return Value(f242(c[0], y_8648, m3_8649)); }
// tubes 17943
Value f432(Value c2_9691, Value l_9692, Value T4_9693, Value paint4_9694, Value w_9695) { Globals& G = *now_; 
(void)({ const Value t5497 = TX(72); set(c2_9691, NM(139), t5497, SITE(3558)); t5497; });
for (Walk t5498(l_9692); t5498.next();) { const Value t5499 = listOf(t5498.now()); Value a2_9696 = element(t5499, 0.0); Value b_9697 = element(t5499, 1.0); Value x_9698 = element(t5499, 2.0); Value y_9699 = element(t5499, 3.0); Value t_9700 = element(t5499, 4.0); Value col_9701 = element(t5499, 5.0);
{
(void)({ const Value t5501 = (truthy(col_9701) ? ({ const Value t5500[] = {col_9701}; call(T4_9693, undefined, t5500, uint32_t(1)); }) : paint4_9694); set(c2_9691, NM(140), t5501, SITE(3559)); t5501; });
(void)({ const Value t5503 = ({ const Value t5502[] = {t_9700, Value((num(w_9695) * 0.9))}; call(G.max_563, undefined, t5502, uint32_t(2)); }); set(c2_9691, NM(144), t5503, SITE(3560)); t5503; });
(void)({ const Value t5504[] = {c2_9691, listed({listed({a2_9696, b_9697}), listed({x_9698, y_9699})})}; call(G.line2_575, undefined, t5504, uint32_t(2)); });
(void)({ const Value t5505 = c2_9691; invoke(t5505, NM(145), SITE(3561), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 24011
Value w641(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_10474 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_10475 = c.fn->held_()[1]; const Value base9_10497 = c.fn->held_()[2]; const Value other2_10499 = c.fn->held_()[3]; const Value pat_10498 = c.fn->held_()[4]; const bool fine_10489 = truthy(c.fn->held_()[5]); const bool close3_10491 = truthy(c.fn->held_()[6]); const Value id_10486 = c.fn->held_()[7]; const Value given2_10496 = c.fn->held_()[8]; const Value suit2_10494 = c.fn->held_()[9]; const double drop3_10521 = num(c.fn->held_()[10]); const Value q2_10480 = c.fn->held_()[11]; const Value o_10479 = c.fn->held_()[12]; const double m3_10483 = num(c.fn->held_()[13]);   
return ({ const Value t8718[] = {c2_10474->v, glue({name_10475, TX(478), base9_10497, TX(478), other2_10499, TX(478), pat_10498, TX(478), Value(fine_10489), Value(close3_10491), TX(478), Value(Jmod(num(id_10486), 997.0)), TX(478), Value((truthy(given2_10496) ? 1.0 : 0.0)), (truthy(suit2_10494) ? TX(484) : TX(26)), TX(478), ({ const Value t8719 = Value(drop3_10521); ({ const Value t8720[] = {Value(2.0)}; invoke(t8719, NM(157), SITE(5646), t8720, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f639(Value(function(w642, "", 0, {base9_10497, Value(reinterpret_cast<uint64_t>(c2_10474), 0), q2_10480, Value(fine_10489), suit2_10494, pat_10498, other2_10499, id_10486, o_10479, Value(drop3_10521), Value(close3_10491), Value(m3_10483)}, 2)), c2_10474)}; call(G.still3_749, undefined, t8718, uint32_t(4)); });
}
// function 27140
Value w736(const Call& c) { (void)c;   const Value r_11579 = c.fn->held_()[0]; Box* e_11633 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_11634 = c[0]; 
return Value((num(v_11634) * (0.78 + (0.34 * num(({ const Value t12145[] = {Value(70.0), e_11633->v}; call(r_11579, undefined, t12145, uint32_t(2)); }))))));
}
// disc 27481
Value w775(const Call& c) { (void)c; Value self = c.self;  const Value c2_11815 = c.fn->held_()[0]; const double m3_11827 = num(c.fn->held_()[1]); const Value css11_11817 = c.fn->held_()[2];  Value x_11855 = c[0]; Value y_11856 = c[1]; Value r_11857 = c[2]; Value fill_11858 = c[3]; 
(void)({ const Value t12415 = c2_11815; invoke(t12415, NM(141), SITE(7940), nullptr, uint32_t(0)); });
(void)({ const Value t12416 = c2_11815; ({ const Value t12417[] = {({ const Value t12418 = self; ({ const Value t12419[] = {x_11855}; invoke(t12418, NM(90), SITE(7941), t12419, uint32_t(1)); }); }), ({ const Value t12420 = self; ({ const Value t12421[] = {y_11856, x_11855}; invoke(t12420, NM(207), SITE(7942), t12421, uint32_t(2)); }); }), Value((num(r_11857) * m3_11827)), Value(0.0), Value(7.0)}; invoke(t12416, NM(158), SITE(7943), t12417, uint32_t(5)); }); });
(void)({ const Value t12423 = (equal(Value(kindOf(fill_11858)), TX(88)) ? fill_11858 : ({ const Value t12422[] = {fill_11858, Value(1.0)}; call(css11_11817, undefined, t12422, uint32_t(2)); })); set(c2_11815, NM(49), t12423, SITE(7944)); t12423; });
(void)({ const Value t12424 = c2_11815; invoke(t12424, NM(143), SITE(7945), nullptr, uint32_t(0)); });
return undefined;
}
// function 29429
Value w983(const Call& c) { (void)c;     Value c2_12514 = c[0]; 
return Value(({ const double t15109 = 0.0; set(c2_12514, NM(740), Value(t15109), SITE(9655)); t15109; }));
}
// function 29731
Value w1030(const Call& c) { (void)c;   const Value S37_12612 = c.fn->held_()[0];  Value a2_12614 = c[0]; Value i_12615 = c[1]; 
return ({ const Value t15804 = a2_12614; ({ const Value t15805[] = {({ Value t15806 = get(S37_12612, NM(0), SITE(10126)); add(t15806, Value((1.4 * (num(i_12615) - 1.0)))); }), ({ Value t15807 = get(S37_12612, NM(88), SITE(10127)); add(t15807, Value((0.06 * Jmod(num(i_12615), 2.0)))); })}; invoke(t15804, NM(900), SITE(10128), t15805, uint32_t(2)); }); });
}
// function 31324
static Sleeper g1218(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13047 = c[0]; 
Value a2_13048 = ({ const Value t19069 = S37_13047; ({ const Value t19070[] = {TX(675), ({ const Value t19071 = S37_13047; ({ const Value t19072[] = {TX(35), TX(32)}; invoke(t19071, NM(901), SITE(12319), t19072, uint32_t(2)); }); })}; invoke(t19069, NM(902), SITE(12320), t19070, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19073 = a2_13048; ({ const Value t19074[] = {({ Value t19077 = get(G.WC_945, NM(841), SITE(12321)); add(t19077, Value((num(({ const Value t19075 = S37_13047; ({ const Value t19076[] = {Value((-1.0)), Value(1.0)}; invoke(t19075, NM(901), SITE(12322), t19076, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_987, NM(317), SITE(12323)), made(SHAPE(185), {({ const Value t19078 = S37_13047; ({ const Value t19079[] = {Value(0.4)}; invoke(t19078, NM(584), SITE(12324), t19079, uint32_t(1)); }); })})}; invoke(t19073, NM(900), SITE(12325), t19074, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19080[] = {S37_13047, a2_13048}; call(G.toilet_5732, undefined, t19080, uint32_t(2)); })});
if (truthy(({ const Value t19081 = S37_13047; ({ const Value t19082[] = {Value(0.4)}; invoke(t19081, NM(584), SITE(12326), t19082, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19083 = a2_13048; ({ const Value t19084[] = {TX(721), Value(3.0)}; invoke(t19083, NM(904), SITE(12327), t19084, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19085 = a2_13048; invoke(t19085, NM(906), SITE(12328), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1218(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1218(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31361
Value w1225(const Call& c) { (void)c;     Value a2_13064 = c[0]; 
return ({ const Value t19166 = a2_13064; ({ const Value t19167[] = {Value((-1.0))}; invoke(t19166, NM(906), SITE(12375), t19167, uint32_t(1)); }); });
}
// R3 31840
Value f1281(Value id_13236, double r_13237, Value o_13238, Value f3_13239, Value P14_13228) { 
return f1280(id_13236, r_13237, ({ Obj* t20192 = object(2); t20192->put(NM(6), TX(18)); copyInto(t20192, o_13238); Value{t20192}; }), f3_13239, P14_13228);
}
// function 31897
static Sleeper g1286(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13257 = c[0]; 
Value o_13258 = ({ const Value t20334 = S37_13257; ({ const Value t20335[] = {({ const Value t20336 = S37_13257; ({ const Value t20337[] = {TX(662), TX(712), TX(877)}; invoke(t20336, NM(901), SITE(13145), t20337, uint32_t(3)); }); }), TX(35)}; invoke(t20334, NM(902), SITE(13146), t20335, uint32_t(2)); }); }); Value c2_13259 = ({ const Value t20338 = S37_13257; ({ const Value t20339[] = {TX(901), o_13258}; invoke(t20338, NM(903), SITE(13147), t20339, uint32_t(2)); }); });
(void)({ const Value t20340 = ({ 0.0; undefined; }); set(o_13258, NM(10), t20340, SITE(13148)); t20340; });
(void)(co_await Each{({ const Value t20341 = o_13258; ({ const Value t20342[] = {get(S37_13257, NM(0), SITE(13149)), get(S37_13257, NM(88), SITE(13150)), G.slow_981}; invoke(t20341, NM(900), SITE(13151), t20342, uint32_t(3)); }); })});
(void)({ const bool t20343 = true; set(c2_13259, NM(905), Value(t20343), SITE(13152)); t20343; });
(void)({ const Value t20344 = TX(1261); set(c2_13259, NM(928), t20344, SITE(13153)); t20344; });
(void)(co_await Each{({ const Value t20345 = o_13258; ({ const Value t20346[] = {TX(50), Value(4.0)}; invoke(t20345, NM(904), SITE(13154), t20346, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20347 = o_13258; ({ const Value t20348[] = {TX(48), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t20347, NM(904), SITE(13155), t20348, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20349 = o_13258; ({ const Value t20350[] = {TX(753), Value(4.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t20349, NM(904), SITE(13156), t20350, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20351 = o_13258; ({ const Value t20352[] = {TX(49), ({ const Value t20353 = S37_13257; ({ const Value t20354[] = {Value(6.0), Value(12.0)}; invoke(t20353, NM(97), SITE(13157), t20354, uint32_t(2)); }); }), made(SHAPE(98), {TX(49)})}; invoke(t20351, NM(904), SITE(13158), t20352, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20355 = o_13258; ({ const Value t20356[] = {TX(780), Value(2.4), made(SHAPE(177), {Value((-1.0))})}; invoke(t20355, NM(904), SITE(13159), t20356, uint32_t(3)); }); })});
(void)({ const Value t20357 = TX(901); set(c2_13259, NM(928), t20357, SITE(13160)); t20357; });
(void)({ const bool t20358 = false; set(c2_13259, NM(905), Value(t20358), SITE(13161)); t20358; });
(void)(co_await Each{({ const Value t20359 = o_13258; ({ const Value t20360[] = {Value(1.0), G.slow_981}; invoke(t20359, NM(906), SITE(13162), t20360, uint32_t(2)); }); })});
co_return undefined;
}
Value w1286(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1286(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33791
Value w1380(const Call& c) { (void)c;     Value a2_13552 = c[0]; Value i_13553 = c[1]; 
return ({ const Value t22240 = a2_13552; ({ const Value t22241[] = {Value((truthy(double(i32(num(i_13553)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t22240, NM(906), SITE(14353), t22241, uint32_t(1)); }); });
}
// function 33901
Value w1395(const Call& c) { (void)c;     Value a2_13595 = c[0]; 
return ({ const Value t22512 = a2_13595; ({ const Value t22513[] = {TX(673), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t22512, NM(904), SITE(14543), t22513, uint32_t(3)); }); });
}
// function 38007
Value w1481(const Call& c) { (void)c;     Value l_14101 = c[0]; 
return Value(less(lengthOf(l_14101, SITE(15748)), Value(2.0), 1));
}
// function 38009
Value w1484(const Call& c) { (void)c;     Value p_14105 = c[0]; 
return element(p_14105, 0.0);
}
// function 38064
Value w1488(const Call& c) { (void)c;     Value q2_14164 = c[0]; 
return element(q2_14164, 0.0);
}
// laced 42347
Value f1616(Value sp_15134, Value m3_15135, double l_15136, Value blur3_15137, Value ctx_14944, Value tone3_14962, Value base9_14972, Value o_14949, Value roll4_14971, Value dir_14953) { Globals& G = *now_; 
double q2_15138 = (num(get(sp_15134, NM(1053), SITE(17318))) - 0.03);
(void)({ const Value t26151 = base9_14972; set(ctx_14944, NM(163), t26151, SITE(17319)); t26151; });
(void)f1617(0.0, 1.0, ({ const Value t26152[] = {TX(1515)}; call(tone3_14962, undefined, t26152, uint32_t(1)); }), ctx_14944);
(void)f1617(0.0, 0.5, ({ const Value t26153[] = {TX(1516)}; call(tone3_14962, undefined, t26153, uint32_t(1)); }), ctx_14944);
if (less(blur3_15137, Value(1.0), 0)) {
for (Walk t26154(listed({listed({Value(0.034), TX(1517), Value(0.7)}), listed({Value(0.021), ({ const Value t26156[] = {m3_15135, TX(1483), Value(0.3)}; call(G.mix4_1171, undefined, t26156, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t26157[] = {m3_15135, TX(259), Value(0.5)}; call(G.mix4_1171, undefined, t26157, uint32_t(3)); }), Value(1.0)})})); t26154.next();) { const Value t26155 = listOf(t26154.now()); Value w_15150 = element(t26155, 0.0); Value h4_15151 = element(t26155, 1.0); Value v_15152 = element(t26155, 2.0);
{
(void)({ const double t26158 = Jmax(num(w_15150), (less(w_15150, Value(0.03), 1) ? 0.0 : (0.5 * l_15136))); set(ctx_14944, NM(144), Value(t26158), SITE(17320)); t26158; });
(void)({ const Value t26160 = ({ const Value t26159[] = {h4_15151}; call(tone3_14962, undefined, t26159, uint32_t(1)); }); set(ctx_14944, NM(140), t26160, SITE(17321)); t26160; });
(void)({ const double t26162 = ({ double t26161 = (num(base9_14972) * num(v_15152)); (t26161 * (1.0 - (0.85 * num(blur3_15137)))); }); set(ctx_14944, NM(163), Value(t26162), SITE(17322)); t26162; });
(void)({ const Value t26163 = ctx_14944; ({ const Value t26164[] = {element(sp_15134, 0.0)}; invoke(t26163, NM(145), SITE(17323), t26164, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_15137)) {
{
(void)({ const double t26165 = ((num(base9_14972) * 0.34) * num(blur3_15137)); set(ctx_14944, NM(163), Value(t26165), SITE(17324)); t26165; });
(void)f1617(0.16, q2_15138, ({ const Value t26166[] = {m3_15135}; call(tone3_14962, undefined, t26166, uint32_t(1)); }), ctx_14944);
}
}
(void)({ const Value t26167 = base9_14972; set(ctx_14944, NM(163), t26167, SITE(17325)); t26167; });
(void)f1617(q2_15138, 1.0, f1618(q2_15138, 1.0, listed({listed({Value(0.0), ({ const Value t26168[] = {m3_15135, TX(1483), Value(0.6)}; call(G.mix4_1171, undefined, t26168, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t26169[] = {m3_15135, TX(1483), Value(0.25)}; call(G.mix4_1171, undefined, t26169, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t26170[] = {m3_15135, TX(259), Value(0.12)}; call(G.mix4_1171, undefined, t26170, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t26171[] = {m3_15135, TX(1483), Value(0.34)}; call(G.mix4_1171, undefined, t26171, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t26172[] = {m3_15135, TX(259), Value(0.6)}; call(G.mix4_1171, undefined, t26172, uint32_t(3)); })}), listed({Value(0.9), m3_15135}), listed({Value(1.0), ({ const Value t26173[] = {m3_15135, TX(1483), Value(0.55)}; call(G.mix4_1171, undefined, t26173, uint32_t(3)); })})}), ctx_14944, tone3_14962), ctx_14944);
if (truthy(({ const Value t26174 = get(o_14949, NM(1016), SITE(17326)); !truthy(t26174) ? t26174 : get(ctx_14944, NM(1101), SITE(17327)); }))) {
(void)f1617(q2_15138, 1.0, f1615((num(roll4_14971) * num(dir_14953)), 0.7, ctx_14944), ctx_14944);
}
(void)f1617(0.0, 0.17, f1618(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t26175[] = {m3_15135, TX(259), Value(0.4)}; call(G.mix4_1171, undefined, t26175, uint32_t(3)); })}), listed({Value(0.6), m3_15135}), listed({Value(1.0), ({ const Value t26176[] = {m3_15135, TX(1483), Value(0.55)}; call(G.mix4_1171, undefined, t26176, uint32_t(3)); })})}), ctx_14944, tone3_14962), ctx_14944);
(void)({ const Value t26177 = ctx_14944; invoke(t26177, NM(141), SITE(17328), nullptr, uint32_t(0)); });
for (Walk t26178(listed({Value(1.0), Value((-1.0))})); t26178.next();) { Value s2_15153 = t26178.now();
{
(void)({ const Value t26179 = ctx_14944; ({ const Value t26180[] = {Value(0.0), Value((0.085 * num(s2_15153)))}; invoke(t26179, NM(148), SITE(17329), t26180, uint32_t(2)); }); });
(void)({ const Value t26181 = ctx_14944; ({ const Value t26182[] = {Value((0.2 * num(s2_15153))), Value((0.1 * num(s2_15153))), Value((0.33 * num(s2_15153))), Value((0.055 * num(s2_15153)))}; invoke(t26181, NM(329), SITE(17330), t26182, uint32_t(4)); }); });
(void)({ const Value t26183 = ctx_14944; ({ const Value t26184[] = {Value((0.36 * num(s2_15153))), Value(0.0), Value((0.3 * num(s2_15153))), Value(((-0.03) * num(s2_15153)))}; invoke(t26183, NM(329), SITE(17331), t26184, uint32_t(4)); }); });
(void)({ const Value t26185 = ctx_14944; ({ const Value t26186[] = {Value((0.16 * num(s2_15153))), Value(((-0.02) * num(s2_15153))), Value(0.0), Value(((-0.085) * num(s2_15153)))}; invoke(t26185, NM(329), SITE(17332), t26186, uint32_t(4)); }); });
}
}
(void)({ const Value t26189 = ({ const Value t26187[] = {({ const Value t26188[] = {m3_15135, TX(259), Value(0.35)}; call(G.mix4_1171, undefined, t26188, uint32_t(3)); })}; call(tone3_14962, undefined, t26187, uint32_t(1)); }); set(ctx_14944, NM(49), t26189, SITE(17333)); t26189; });
(void)({ const double t26190 = (num(base9_14972) * (1.0 - (0.8 * num(blur3_15137)))); set(ctx_14944, NM(163), Value(t26190), SITE(17334)); t26190; });
(void)({ const Value t26191 = ctx_14944; invoke(t26191, NM(143), SITE(17335), nullptr, uint32_t(0)); });
(void)({ const double t26192 = (0.7 * l_15136); set(ctx_14944, NM(144), Value(t26192), SITE(17336)); t26192; });
(void)({ const Value t26193 = TX(1518); set(ctx_14944, NM(140), t26193, SITE(17337)); t26193; });
(void)({ const Value t26194 = ctx_14944; invoke(t26194, NM(145), SITE(17338), nullptr, uint32_t(0)); });
(void)({ const Value t26195 = base9_14972; set(ctx_14944, NM(163), t26195, SITE(17339)); t26195; });
(void)f1617(0.0, 0.08, f1618(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t26196[] = {m3_15135, TX(259), Value(0.7)}; call(G.mix4_1171, undefined, t26196, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t26197[] = {m3_15135, TX(1483), Value(0.2)}; call(G.mix4_1171, undefined, t26197, uint32_t(3)); })})}), ctx_14944, tone3_14962), ctx_14944);
return undefined;
}
// lorry 42751
Value f1631(bool deep4_15235, double l_15236, double turn5_15237, Value blur3_15238, Value ctx_14944, Value tone3_14962, Value base9_14972) { 

(void)({ const Value t26647 = base9_14972; set(ctx_14944, NM(163), t26647, SITE(17651)); t26647; });
(void)({ const Value t26648 = TX(1540); set(ctx_14944, NM(140), t26648, SITE(17652)); t26648; });
(void)({ const double t26649 = (0.8 * l_15236); set(ctx_14944, NM(144), Value(t26649), SITE(17653)); t26649; });
Value C5_15241 = listed({TX(1541), TX(1542), TX(1543), TX(1544), TX(1545)});
(void)f1632(1.0, C5_15241, ctx_14944, turn5_15237, tone3_14962);
if (deep4_15235) {
{
(void)f1632(0.88, listed({TX(1481), TX(211), TX(1533), TX(1545)}), ctx_14944, turn5_15237, tone3_14962);
(void)f1634(10.0, 0.68, 0.1, TX(1517), MISSING, ctx_14944, tone3_14962, base9_14972, blur3_15238);
(void)f1632(0.63, listed({TX(1530), TX(1531), TX(1545)}), ctx_14944, turn5_15237, tone3_14962);
(void)f1634(8.0, 0.5, 0.06, TX(1546), MISSING, ctx_14944, tone3_14962, base9_14972, blur3_15238);
(void)f1632(0.33, listed({TX(1547), TX(1545), TX(1533)}), ctx_14944, turn5_15237, tone3_14962);
(void)f1632(0.2, C5_15241, ctx_14944, turn5_15237, tone3_14962);
}
} else {
{
(void)f1632(0.9, listed({TX(1545), TX(1548), TX(1539), TX(1549), TX(1542)}), ctx_14944, turn5_15237, tone3_14962);
(void)f1634(10.0, 0.7, 0.095, TX(1481), MISSING, ctx_14944, tone3_14962, base9_14972, blur3_15238);
(void)f1632(0.54, listed({TX(1542), TX(1545), TX(1550)}), ctx_14944, turn5_15237, tone3_14962);
(void)f1634(10.0, 0.42, 0.055, TX(1551), 0.5, ctx_14944, tone3_14962, base9_14972, blur3_15238);
(void)f1632(0.29, C5_15241, ctx_14944, turn5_15237, tone3_14962);
}
}
return undefined;
}
// yard2 53203
Value f1974(Box* near13_18051, Box* X12_18044, Box* X02_18043, Box* FARS2_18038, Value world_17913, Box* along3_18118, Box* frost_17998, Box* L3_17968, Box* c2_17911, Box* PX_17947, Box* PY_17948, Box* smear_18009, Box* line8_18004, Value box10_17912, Box* right_17946, Box* tone3_18008, Box* airy2_18006, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, Box* yh_17944, Box* H0_17941, Box* snowy7_17997, Box* white2_17962, Box* ground4_18001, Value st4_17914, Box* here3_17939) { 
for (Walk t33873(near13_18051->v); t33873.next();) { Value t_18590 = t33873.now();
if ((((equal(get(t_18590, NM(9), SITE(21821)), TX(40)) && !truthy(get(t_18590, NM(74), SITE(21822)))) && ({ Value t33874 = add(get(t_18590, NM(64), SITE(21823)), Value(60.0)); less(t33874, add(X12_18044->v, Value(12.0)), 0); })) && ({ double t33875 = (num(get(t_18590, NM(65), SITE(21824))) - 80.0); (t33875 > (num(X02_18043->v) - 12.0)); }))) {
(void)f1975(t_18590, X02_18043, X12_18044, along3_18118, world_17913, frost_17998, L3_17968, FARS2_18038, c2_17911, PX_17947, PY_17948, smear_18009, line8_18004, snowy7_17997, white2_17962, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941);
}
}
(void)({ Value t33876 = add(FARS2_18038->v, Value(0.3)); Value t33877 = get(world_17913, NM(344), SITE(21825)); f1951(Value(60.5), t33876, t33877, get(world_17913, NM(344), SITE(21826)), near13_18051, box10_17912, right_17946, c2_17911, tone3_18008, line8_18004, L3_17968, airy2_18006, PX_17947, PY_17948, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941, frost_17998, snowy7_17997, white2_17962, ground4_18001, st4_17914, here3_17939); });
return undefined;
}
// field4 54207
Value f2040(Value X2_19112, Value z_19085, Value world_17913, Box* land_17929) { 
return (less(z_19085, Value(52.0), 0) ? ({ const Value t35626 = world_17913; ({ const Value t35627[] = {X2_19112}; invoke(t35626, NM(344), SITE(22844), t35627, uint32_t(1)); }); }) : ({ const Value t35628 = land_17929->v; ({ const Value t35629[] = {X2_19112, z_19085}; invoke(t35628, NM(6), SITE(22845), t35629, uint32_t(2)); }); }));
}
Value w2040(const Call& c) { (void)c; const Value z_19085 = c.fn->held_()[0]; const Value world_17913 = c.fn->held_()[1]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2040(c[0], z_19085, world_17913, land_17929)); }
// function 54818
Value w2077(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_19352 = c.fn->held_()[2]; Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17913 = c.fn->held_()[4]; Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_19351 = c.fn->held_()[11]; const double m3_19355 = num(c.fn->held_()[12]);  Value X_19378 = c[0]; Value i_19379 = c[1]; 
const Value t36189 = listOf(f2074(X_19378, PX_17947, zf_19352, PY_17948, world_17913, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941)); Value x_19380 = element(t36189, 0.0); Value y_19381 = element(t36189, 1.0);
(void)({ const Value t36190 = c2_17911->v; const Value t36191 = element(t36190, (truthy(i_19379) ? TX(89) : TX(90))); ({ const Value t36192[] = {x_19380, Value((num(y_19381) - (f2075(X_19378, g_19351, m3_19355) * 0.5)))}; call(t36191, t36190, t36192, uint32_t(2)); }); });
return undefined;
}
// kit5 52018
Value f2176(Box* keep4_18019, Box* big3_18012, Box* turn5_17928, Box* sunX_17953, Box* view10_17949, Box* along3_18118, Box* inTunnel_18025, Box* c2_17911, Value box10_17912, Box* right_17946, Value world_17913, Box* land_17929, Value st4_17914, Box* s2_17934, Box* v_17921, Box* vel_17920, Box* f3_17932, Box* k_17931, Box* dz_17924, Box* PX_17947, Box* PY_17948, Box* H0_17941, Box* yh_17944, Box* bot_17945, Box* X02_18043, Box* X12_18044, Box* L3_17968, Box* line8_18004, Box* pale2_18003, Box* white2_17962, Box* here3_17939, Box* here__17966, Box* time_17926, Box* sky2_17950, Box* lamps3_17981, Box* lampK_17978, Box* glare_17983, Box* thick_17985, Box* win3_17988, Box* hour_17984, Box* dew_18011, Box* doy_17957, Box* sunEl_17951, Box* bare6_17959, Box* autumn2_17958, Box* snow2_17960, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* RG_17925, Box* now4_17990, Box* own8_17919, Box* len_17930, Box* water5_18024, Box* seaNow_18033, Box* FARS2_18038, Box* motor_18039, Box* tone3_18008, Box* across2_18079, Box* airy2_18006, Box* frost_17998, Box* dry6_17999, Box* ground4_18001, Box* rock3_18002, Box* smear_18009, Box* ride4_18155, Box* veh_18157, Box* folk3_18111, Box* lives_18107, Box* herd_18115, Box* animal_18113, Box* stroll2_18112, Box* looks_18110, Box* dust2_18116, Box* blinkOn_18117, Box* headlamp_18159, Box* near13_18051, Box* clearOf_18058, Box* kit__18015) { Globals& G = *now_; 
return ({ Value t37777 = kit__18015->v; if (!truthy(t37777)) { t37777 = made(SHAPE(401), {keep4_18019->v, big3_18012->v, turn5_17928->v, sunX_17953->v, view10_17949->v, along3_18118->v, inTunnel_18025->v, Value(G.STEP7_1539), c2_17911->v, box10_17912, right_17946->v, world_17913, land_17929->v, st4_17914, s2_17934->v, v_17921->v, vel_17920->v, f3_17932->v, k_17931->v, dz_17924->v, PX_17947->v, PY_17948->v, H0_17941->v, yh_17944->v, bot_17945->v, X02_18043->v, X12_18044->v, L3_17968->v, line8_18004->v, pale2_18003->v, white2_17962->v, here3_17939->v, here__17966->v, time_17926->v, sky2_17950->v, lamps3_17981->v, lampK_17978->v, Value(true), glare_17983->v, thick_17985->v, win3_17988->v, hour_17984->v, dew_18011->v, doy_17957->v, sunEl_17951->v, bare6_17959->v, autumn2_17958->v, snow2_17960->v, ra_17963->v, rb_17964->v, rt_17965->v, RG_17925->v, now4_17990->v, own8_17919->v, len_17930->v, water5_18024->v, seaNow_18033->v, FARS2_18038->v, motor_18039->v, G.css_1468, G.mixc_1469, G.hex3_1467, G.F_115, tone3_18008->v, across2_18079->v, airy2_18006->v, frost_17998->v, dry6_17999->v, ground4_18001->v, rock3_18002->v, smear_18009->v, ({ const Value t37778[] = {line8_18004->v, Value(0.7)}; call(G.css_1468, undefined, t37778, uint32_t(2)); }), ride4_18155->v, veh_18157->v, folk3_18111->v, lives_18107->v, herd_18115->v, animal_18113->v, stroll2_18112->v, looks_18110->v, dust2_18116->v, blinkOn_18117->v, headlamp_18159->v, near13_18051->v, clearOf_18058->v, world_17913, G.hash_29, G.noise_30, G.clamp_25, G.mix_26, G.ease_28, G.SHAPES2_1574, G.poly_1583, G.bird_5693, G.beast_5691, G.person_5692, G.sketch_5672, G.WARM7_1543, G.WHITE8_1544, G.LAMP2_1546, G.RED5_1545, G.BLACK7_1547}); kit__18015->v = t37777; } t37777; });
}
// little 52583
Value w2221(const Call& c) { (void)c;   Box* rests_17915 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17913 = c.fn->held_()[5]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT7_17971 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_17993 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st4_17914 = c.fn->held_()[29]; Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[35].b); const Value box10_17912 = c.fn->held_()[36]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* WX_17969 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* note2_18013 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* gone__17927 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* snowy7_17997 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_17918 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_17976 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_17955 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_17916 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value q2_20167 = c[0]; 
return f2034(q2_20167, rests_17915, f3_17932, dz_17924, PX_17947, PY_17948, world_17913, land_17929, line8_18004, airy2_18006, tone3_18008, L3_17968, c2_17911, SOFT7_17971, herd_18115, time_17926, here3_17939, dust2_18116, veh_18157, turn5_17928, white2_17962, blinkOn_18117, folk3_18111, looks_18110, RG_17925, v_17921, s2_17934, frost_17998, LEAFS2_17993, stroll2_18112, st4_17914, keep4_18019, big3_18012, sunX_17953, view10_17949, along3_18118, inTunnel_18025, box10_17912, right_17946, vel_17920, k_17931, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, pale2_18003, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, lives_18107, animal_18113, headlamp_18159, near13_18051, clearOf_18058, kit__18015, WX_17969, note2_18013, gone__17927, snowy7_17997, carX_17942, mo_17918, need3_17976, facing_17955, w_17916);
}
// P14 57617
Value f2319(Value K_20676, Value x_20720, Value y_20721, double m3_20682, Value r_20717) { Globals& G = *now_; 
return f92(K_20676, made(SHAPE(31), {x_20720, y_20721, Value(m3_20682), ({ const Value t38976[] = {K_20676}; call(G.near_346, undefined, t38976, uint32_t(1)); }), get(K_20676, NM(205), SITE(24976)), r_20717}), undefined);
}
// on 58827
Value f2324(Value K_20744, Value o_20745, Value z_20746, Value H6_20747, double n3_20748, Value draw4_20749) { 
const Value t38993 = K_20744; needObject(t38993); Value c2_20750 = get(t38993, NM(110), SITE(24984)); Value L3_20751 = get(t38993, NM(154), SITE(24985)); Value l_20752 = ({ Value t38995 = get(o_20745, NM(117), SITE(24986)); Value t38996 = ({ const Value t38994 = get(o_20745, NM(530), SITE(24987)); truthy(t38994) ? t38994 : TX(26); }); Value t38997 = get(o_20745, NM(64), SITE(24988)); f435(t38995, t38996, t38997, get(o_20745, NM(96), SITE(24989)), H6_20747); }); Value p_20753 = element(l_20752, n3_20748);
if (!truthy(p_20753)) {
return undefined;
}
double m3_20754 = ({ Value t38998 = get(K_20744, NM(166), SITE(24990)); (num(t38998) / num(add(z_20746, get(K_20744, NM(257), SITE(24991))))); }); Value dim11_20755 = Value(function(w2325, "dim11", 1, {K_20744, L3_20751}, 2));
(void)({ const Value t38999 = c2_20750; invoke(t38999, NM(54), SITE(24992), nullptr, uint32_t(0)); });
(void)({ const Value t39000 = c2_20750; ({ const Value t39001[] = {({ const Value t39002 = K_20744; ({ const Value t39003[] = {get(p_20753, NM(90), SITE(24993)), z_20746}; invoke(t39002, NM(268), SITE(24994), t39003, uint32_t(2)); }); }), ({ const Value t39004 = K_20744; ({ const Value t39005[] = {get(p_20753, NM(167), SITE(24995)), z_20746}; invoke(t39004, NM(269), SITE(24996), t39005, uint32_t(2)); }); })}; invoke(t39000, NM(165), SITE(24997), t39001, uint32_t(2)); }); });
(void)({ const Value t39006 = c2_20750; ({ const Value t39007[] = {Value((-num(get(p_20753, NM(75), SITE(24998)))))}; invoke(t39006, NM(531), SITE(24999), t39007, uint32_t(1)); }); });
(void)({ const Value t39008 = c2_20750; ({ const Value t39009[] = {Value((num(get(o_20745, NM(96), SITE(25000))) * m3_20754)), Value((-m3_20754))}; invoke(t39008, NM(137), SITE(25001), t39009, uint32_t(2)); }); });
(void)({ const Value t39010 = TX(72); set(c2_20750, NM(138), t39010, SITE(25002)); t39010; });
(void)({ const Value t39013 = ({ const Value t39011 = K_20744; ({ const Value t39012[] = {get(K_20744, NM(204), SITE(25003)), Value(0.8)}; invoke(t39011, NM(198), SITE(25004), t39012, uint32_t(2)); }); }); set(c2_20750, NM(140), t39013, SITE(25005)); t39013; });
(void)({ const double t39014 = (0.9 / m3_20754); set(c2_20750, NM(144), Value(t39014), SITE(25006)); t39014; });
(void)({ const Value t39015[] = {c2_20750, dim11_20755, (truthy(n3_20748) ? element(get(get(element(l_20752, 0.0), NM(529), SITE(25007)), NM(415), SITE(25008)), 0.0) : Value(0.0)), get(p_20753, NM(529), SITE(25009))}; call(draw4_20749, undefined, t39015, uint32_t(4)); });
(void)({ const Value t39016 = c2_20750; invoke(t39016, NM(61), SITE(25010), nullptr, uint32_t(0)); });
return undefined;
}
// outline3 59103
Value f2334(Value c2_20771, Value Q_20784, Value o_20770, Value y_20767) { 
(void)({ const Value t39191 = c2_20771; invoke(t39191, NM(141), SITE(25123), nullptr, uint32_t(0)); });
(void)({ const Value t39192 = Q_20784; ({ const Value t39193[] = {Value(function(w2335, "", 2, {c2_20771}, 2))}; invoke(t39192, NM(12), SITE(25124), t39193, uint32_t(1)); }); });
(void)({ const Value t39194 = c2_20771; ({ const Value t39195[] = {({ Value t39199 = element(({ const Value t39196 = Q_20784; ({ const Value t39197[] = {Value((-1.0))}; invoke(t39196, NM(6), SITE(25125), t39197, uint32_t(1)); }); }), 0.0); add(t39199, ({ const Value t39198 = get(o_20770, NM(1099), SITE(25126)); truthy(t39198) ? t39198 : Value(0.0); })); }), ({ Value t39201 = add(y_20767, Value(5.0)); add(t39201, ({ const Value t39200 = get(o_20770, NM(1099), SITE(25127)); truthy(t39200) ? t39200 : Value(0.0); })); })}; invoke(t39194, NM(147), SITE(25128), t39195, uint32_t(2)); }); });
(void)({ const Value t39202 = c2_20771; ({ const Value t39203[] = {Value(({ Value t39205 = element(element(Q_20784, 0.0), 0.0); (num(t39205) - num(({ const Value t39204 = get(o_20770, NM(1099), SITE(25129)); truthy(t39204) ? t39204 : Value(0.0); }))); })), ({ Value t39207 = add(y_20767, Value(5.0)); add(t39207, ({ const Value t39206 = get(o_20770, NM(1099), SITE(25130)); truthy(t39206) ? t39206 : Value(0.0); })); })}; invoke(t39202, NM(147), SITE(25131), t39203, uint32_t(2)); }); });
(void)({ const Value t39208 = c2_20771; invoke(t39208, NM(146), SITE(25132), nullptr, uint32_t(0)); });
return undefined;
}
// Y 60471
Value w2380(const Call& c) { (void)c;   const Value P14_21106 = c.fn->held_()[0];  Value q2_21145 = c[0]; 
return ({ const Value t39952 = P14_21106; ({ const Value t39953[] = {add(q2_21145, Value(0.26))}; invoke(t39952, NM(207), SITE(25561), t39953, uint32_t(1)); }); });
}
// h4 60998
Value f2410(double q2_21448, Value K_21431, Value o_21435) { Globals& G = *now_; 
return ({ const Value t40374[] = {get(get(K_21431, NM(101), SITE(25826)), NM(86), SITE(25827)), Value((763.0 + q2_21448)), get(o_21435, NM(92), SITE(25828)), get(o_21435, NM(97), SITE(25829))}; call(G.hash_29, undefined, t40374, uint32_t(4)); });
}
// top2 62065
Value f2466(double i_21747, Value h4_21748, Value K_21707, Value D9_21728, double sh3_21729, Value z_21709, double m3_21724, Value sd_21723, Value i0_21710, Value dx_21713) { Globals& G = *now_; 
return ({ Value t41148 = ({ const Value t41143 = K_21707; ({ const Value t41144[] = {add(add(h4_21748, D9_21728), Value(sh3_21729)), z_21709}; invoke(t41143, NM(269), SITE(26264), t41144, uint32_t(2)); }); }); add(t41148, Value(({ double t41147 = (m3_21724 * ((num(z_21709) * 0.0014) + 3.0)); (t41147 * num(({ const Value t41145[] = {sd_21723, Value((1700.0 + Jmod(double(i32(num(h4_21748)) | i32(0.0)), 61.0))), Value(({ double t41146 = (num(add(i0_21710, Value(i_21747))) * num(dx_21713)); (t41146 / ((num(z_21709) * 0.016) + 14.0)); }))}; call(G.noise_30, undefined, t41145, uint32_t(3)); }))); }))); });
}
// paintOn 62065
Value f2467(Value q2_21749, double al_21750, bool whole2_21740, Value css11_21718, Value c2_21717, Value x02_21712, double a3_21733, Value SP_21714, double b_21734, Value on13_21725, double X02_21736, double X12_21737) { Globals& G = *now_; if (missing(al_21750)) al_21750 = 1.0; 
if (whole2_21740) {
return ({ const Value t41149[] = {q2_21749, Value(al_21750)}; call(css11_21718, undefined, t41149, uint32_t(2)); });
}
Value g_21751 = ({ const Value t41150 = c2_21717; ({ const Value t41151[] = {add(x02_21712, Value((a3_21733 * num(SP_21714)))), Value(0.0), add(add(x02_21712, Value((b_21734 * num(SP_21714)))), Value(1.0)), Value(0.0)}; invoke(t41150, NM(233), SITE(26265), t41151, uint32_t(4)); }); });
{ double e_21752 = 0.0;
for (; (e_21752 <= 8.0); (e_21752 = (e_21752 + 1.0))) {
(void)({ const Value t41153 = g_21751; ({ const Value t41154[] = {Value((e_21752 / 8.0)), ({ const Value t41155[] = {q2_21749, Value((al_21750 * num(({ const Value t41156[] = {({ const Value t41157[] = {({ const Value t41158[] = {Value(X02_21736), Value(X12_21737), Value((e_21752 / 8.0))}; call(G.mix_26, undefined, t41158, uint32_t(3)); })}; call(on13_21725, undefined, t41157, uint32_t(1)); })}; call(G.clamp_25, undefined, t41156, uint32_t(1)); }))))}; call(css11_21718, undefined, t41155, uint32_t(2)); })}; invoke(t41153, NM(234), SITE(26266), t41154, uint32_t(2)); }); });
} }
return g_21751;
}
// function 69454
Value w2617(const Call& c) { (void)c;   const Value w_22814 = c.fn->held_()[0]; const double H6_22852 = num(c.fn->held_()[1]);  Value __22853 = c[0]; Value e_22854 = c[1]; 
return listed({listed({Value((num(w_22814) * (0.04 + (0.185 * num(e_22854))))), Value((H6_22852 + 0.3))}), listed({Value((num(w_22814) * (0.04 + (0.185 * num(e_22854))))), Value((H6_22852 + (truthy(Jmod(num(e_22854), 2.0)) ? 1.9 : 1.6)))})});
}
// function 70270
Value w2672(const Call& c) { (void)c;     Value q2_23266 = c[0]; 
return ({ const Value t44250 = get(q2_23266, NM(1537), SITE(28211)); truthy(t44250) ? t44250 : Value(0.0); });
}
// function 70290
Value w2674(const Call& c) { (void)c;     Value q2_23292 = c[0]; 
return Value((truthy(get(q2_23292, NM(1274), SITE(28274))) ? 1.0 : 0.0));
}
// block3 72619
Value f2740(Value K_23914, Value P14_23915, Value r_23916, Value mat5_23917, double i_23918, double W8_23919, double X_23920) { Globals& G = *now_; 
const Value t45716 = K_23914; needObject(t45716); Value L3_23921 = get(t45716, NM(154), SITE(29006)); Value c2_23922 = get(t45716, NM(110), SITE(29007)); Value u_23923 = ({ const Value t45717[] = {Value(1.0)}; call(r_23916, undefined, t45717, uint32_t(1)); }); bool big3_23924 = less(get(P14_23915, NM(200), SITE(29008)), Value(4.0), 1);


if (less(u_23923, Value(0.3), 0)) {
{
double fl_23953 = (7.0 + double(i32((num(({ const Value t45718[] = {Value(2.0)}; call(r_23916, undefined, t45718, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_23954 = 3.05; double top2_23955 = (3.8 + (fl_23953 * h4_23954)); double w_23956 = (17.0 + (5.0 * num(({ const Value t45719[] = {Value(3.0)}; call(r_23916, undefined, t45719, uint32_t(1)); })))); double n3_23957 = (4.0 + double(i32((num(({ const Value t45720[] = {Value(4.0)}; call(r_23916, undefined, t45720, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall4_23958 = ({ const Value t45721[] = {({ Value t45723 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t45723, double(i32((num(({ const Value t45722[] = {Value(5.0)}; call(r_23916, undefined, t45722, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23917, undefined, t45721, uint32_t(1)); }); Value rim4_23959 = ({ const Value t45724[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_23917, undefined, t45724, uint32_t(1)); });
(void)({ const Value t45725 = P14_23915; ({ const Value t45726[] = {Value(1.0), Value(0.0), Value(w_23956), Value(top2_23955), wall4_23958}; invoke(t45725, NM(212), SITE(29009), t45726, uint32_t(5)); }); });
(void)f2742(1.0, w_23956, MISSING, i_23918, P14_23915, K_23914, L3_23921, big3_23924, X_23920);
(void)f2741(1.0, 3.8, w_23956, (fl_23953 * h4_23954), n3_23957, fl_23953, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_23918, c2_23922, P14_23915, K_23914, L3_23921);
Value l_23960 = Value(array()); Value ac_23961 = Value(array());
{ double e_23962 = 0.0;
for (; (e_23962 < fl_23953); (e_23962 = (e_23962 + 1.0))) {
{ double k_23963 = 0.0;
for (; (k_23963 < n3_23957); (k_23963 = (k_23963 + 1.0))) {
{
double a2_23964 = (1.0 + ((w_23956 * (k_23963 + 0.08)) / n3_23957)); double y_23965 = (3.8 + (e_23962 * h4_23954));
(void)({ const Value t45729 = l_23960; ({ const Value t45730[] = {listed({listed({Value(a2_23964), Value((y_23965 + 1.0))}), listed({Value((a2_23964 + ((w_23956 / n3_23957) * 0.84))), Value((y_23965 + 1.0))})}), listed({listed({Value(a2_23964), Value((y_23965 + 0.1))}), listed({Value((a2_23964 + ((w_23956 / n3_23957) * 0.84))), Value((y_23965 + 0.1))})})}; invoke(t45729, NM(5), SITE(29010), t45730, uint32_t(2)); }); });
if (less(({ const Value t45731[] = {Value(i_23918), Value(e_23962), Value((k_23963 + 20.0))}; call(G.hash_29, undefined, t45731, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t45732 = ac_23961; ({ const Value t45733[] = {listed({Value((a2_23964 + ((w_23956 / n3_23957) * 0.7))), Value((y_23965 + 0.12))})}; invoke(t45732, NM(5), SITE(29011), t45733, uint32_t(1)); }); });
}
if ((big3_23924 && less(({ const Value t45734[] = {Value(i_23918), Value(e_23962), Value((k_23963 + 40.0))}; call(G.hash_29, undefined, t45734, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t45735 = P14_23915; ({ const Value t45736[] = {Value((a2_23964 + 0.3)), Value((y_23965 + 0.3)), Value(1.2), Value(0.8), ({ const Value t45737[] = {({ Value t45739 = G.FRUIT3_2131; element(t45739, Jmod(({ double t45738 = e_23962; (t45738 + k_23963); }), 5.0)); })}; call(mat5_23917, undefined, t45737, uint32_t(1)); }), Value(false)}; invoke(t45735, NM(212), SITE(29012), t45736, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t45740 = P14_23915; ({ const Value t45741[] = {l_23960, rim4_23959, Value(1.0)}; invoke(t45740, NM(213), SITE(29013), t45741, uint32_t(3)); }); });
(void)({ const Value t45742 = c2_23922; invoke(t45742, NM(141), SITE(29014), nullptr, uint32_t(0)); });
for (Walk t45743(ac_23961); t45743.next();) { const Value t45744 = listOf(t45743.now()); Value a2_23966 = element(t45744, 0.0); Value y_23967 = element(t45744, 1.0);
(void)({ const Value t45745 = c2_23922; ({ const Value t45746[] = {({ const Value t45747 = P14_23915; ({ const Value t45748[] = {a2_23966}; invoke(t45747, NM(90), SITE(29015), t45748, uint32_t(1)); }); }), ({ const Value t45749 = P14_23915; ({ const Value t45750[] = {add(y_23967, Value(0.6))}; invoke(t45749, NM(207), SITE(29016), t45750, uint32_t(1)); }); }), Value((0.85 * num(get(P14_23915, NM(200), SITE(29017))))), Value((0.6 * num(get(P14_23915, NM(200), SITE(29018)))))}; invoke(t45745, NM(235), SITE(29019), t45746, uint32_t(4)); }); });
}
(void)({ const Value t45752 = ({ const Value t45751[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_23917, undefined, t45751, uint32_t(1)); }); set(c2_23922, NM(49), t45752, SITE(29020)); t45752; });
(void)({ const Value t45753 = c2_23922; invoke(t45753, NM(143), SITE(29021), nullptr, uint32_t(0)); });
(void)({ const Value t45754 = P14_23915; ({ const Value t45755[] = {Value(2.4), Value(top2_23955), Value(3.0), Value(2.2), ({ const Value t45756[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_23917, undefined, t45756, uint32_t(1)); })}; invoke(t45754, NM(212), SITE(29022), t45755, uint32_t(5)); }); });
(void)({ const Value t45757 = P14_23915; ({ const Value t45758[] = {Value((w_23956 - 3.4)), Value(top2_23955), Value(2.4), Value(1.4), wall4_23958}; invoke(t45757, NM(212), SITE(29023), t45758, uint32_t(5)); }); });
if (less(({ const Value t45759[] = {Value(6.0)}; call(r_23916, undefined, t45759, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t45760 = P14_23915; ({ const Value t45761[] = {listed({listed({listed({Value((w_23956 - 2.0)), Value((top2_23955 + 1.4))}), listed({Value((w_23956 - 2.0)), Value((top2_23955 + 6.0))})})}), ({ const Value t45762[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_23917, undefined, t45762, uint32_t(1)); }), Value(1.2)}; invoke(t45760, NM(213), SITE(29024), t45761, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_23923, Value(0.52), 0)) {
{
double fl_23968 = (15.0 + double(i32((num(({ const Value t45763[] = {Value(2.0)}; call(r_23916, undefined, t45763, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top2_23969 = (7.0 + (fl_23968 * 3.6)); double w_23970 = (16.0 + (4.0 * num(({ const Value t45764[] = {Value(3.0)}; call(r_23916, undefined, t45764, uint32_t(1)); })))); double a2_23971 = (2.0 + (2.0 * num(({ const Value t45765[] = {Value(4.0)}; call(r_23916, undefined, t45765, uint32_t(1)); })))); Value glass3_23972 = ({ const Value t45766[] = {({ Value t45768 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t45768, double(i32((num(({ const Value t45767[] = {Value(5.0)}; call(r_23916, undefined, t45767, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23917, undefined, t45766, uint32_t(1)); }); Value q2_23973 = ({ Value t45771 = G.NEON3_2074; element(t45771, ({ Value t45770 = G.COLS3_2075; element(t45770, double(i32((num(({ const Value t45769[] = {Value(7.0)}; call(r_23916, undefined, t45769, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t45772 = P14_23915; ({ const Value t45773[] = {Value((a2_23971 - 1.6)), Value(0.0), Value((w_23970 + 3.2)), Value(7.0), ({ const Value t45774[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_23917, undefined, t45774, uint32_t(1)); })}; invoke(t45772, NM(212), SITE(29025), t45773, uint32_t(5)); }); });
(void)f2742((a2_23971 - 1.4), (w_23970 + 2.8), 4.4, i_23918, P14_23915, K_23914, L3_23921, big3_23924, X_23920);
(void)({ const Value t45775 = P14_23915; ({ const Value t45776[] = {Value(a2_23971), Value(7.0), Value(w_23970), Value((top2_23969 - 7.0)), glass3_23972}; invoke(t45775, NM(212), SITE(29026), t45776, uint32_t(5)); }); });
(void)f2741(a2_23971, 7.0, w_23970, (top2_23969 - 7.0), 6.0, fl_23968, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_23918, c2_23922, P14_23915, K_23914, L3_23921);
(void)({ const Value t45777 = P14_23915; ({ const Value t45778[] = {({ const Value t45779 = global(NM(136), SITE(29027)); ({ const Value t45780[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w2743, "", 2, {Value(a2_23971), Value(w_23970), Value(top2_23969)}, 2))}; invoke(t45779, NM(80), SITE(29028), t45780, uint32_t(2)); }); }), ({ const Value t45781 = K_23914; ({ const Value t45782[] = {get(K_23914, NM(204), SITE(29029)), Value(0.28)}; invoke(t45781, NM(198), SITE(29030), t45782, uint32_t(2)); }); }), Value(0.7)}; invoke(t45777, NM(213), SITE(29031), t45778, uint32_t(3)); }); });
if (less(({ const Value t45783[] = {Value(6.0)}; call(r_23916, undefined, t45783, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t45784 = P14_23915; ({ const Value t45785[] = {listed({listed({Value(a2_23971), Value(top2_23969)}), listed({Value(a2_23971), Value((top2_23969 + 7.0))}), listed({Value((a2_23971 + (w_23970 * 0.6))), Value(top2_23969)})}), glass3_23972}; invoke(t45784, NM(211), SITE(29032), t45785, uint32_t(2)); }); });
} else {
(void)({ const Value t45786 = P14_23915; ({ const Value t45787[] = {Value((a2_23971 + (w_23970 * 0.2))), Value(top2_23969), Value((w_23970 * 0.6)), Value(5.0), glass3_23972}; invoke(t45786, NM(212), SITE(29033), t45787, uint32_t(5)); }); });
}
(void)({ const Value t45788[] = {K_23914, P14_23915, listed({listed({listed({Value(a2_23971), Value(7.0)}), listed({Value(a2_23971), Value(top2_23969)}), listed({Value((a2_23971 + w_23970)), Value(top2_23969)}), listed({Value((a2_23971 + w_23970)), Value(7.0)})})}), q2_23973, Value(1.4)}; call(G.tube4_2081, undefined, t45788, uint32_t(5)); });
if (less(get(L3_23921, NM(189), SITE(29034)), Value(0.01), 1)) {
{
(void)({ const Value t45791 = ({ const Value t45789 = K_23914; ({ const Value t45790[] = {G.RED9_2148, get(L3_23921, NM(189), SITE(29035))}; invoke(t45789, NM(198), SITE(29036), t45790, uint32_t(2)); }); }); set(c2_23922, NM(49), t45791, SITE(29037)); t45791; });
(void)({ const Value t45792 = c2_23922; ({ const Value t45793[] = {Value((num(({ const Value t45794 = P14_23915; ({ const Value t45795[] = {Value((a2_23971 + (w_23970 / 2.0)))}; invoke(t45794, NM(90), SITE(29038), t45795, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t45796 = P14_23915; ({ const Value t45797[] = {Value((top2_23969 + 7.4))}; invoke(t45796, NM(207), SITE(29039), t45797, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t45792, NM(243), SITE(29040), t45793, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_23923, Value(0.66), 0)) {
{
double top2_23976 = 21.0; Value wall4_23977 = ({ const Value t45798[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_23917, undefined, t45798, uint32_t(1)); });
(void)({ const Value t45799 = P14_23915; ({ const Value t45800[] = {Value(0.0), Value(0.0), Value((W8_23919 - 2.0)), Value(top2_23976), wall4_23977}; invoke(t45799, NM(212), SITE(29041), t45800, uint32_t(5)); }); });
(void)f2741(12.0, 5.4, (W8_23919 - 15.0), (top2_23976 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_23918, c2_23922, P14_23915, K_23914, L3_23921);
(void)({ const Value t45801 = P14_23915; ({ const Value t45802[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t45803[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_23917, undefined, t45803, uint32_t(1)); })}; invoke(t45801, NM(212), SITE(29042), t45802, uint32_t(5)); }); });
(void)({ const Value t45804[] = {K_23914, P14_23915, Value(function(w2744, "", 2, {Value(i_23918)}, 2))}; call(G.alive_1522, undefined, t45804, uint32_t(3)); });
(void)f2742(0.0, (W8_23919 - 2.0), 4.6, i_23918, P14_23915, K_23914, L3_23921, big3_23924, X_23920);
(void)({ const Value t45805 = P14_23915; ({ const Value t45806[] = {Value((-0.2)), Value(top2_23976), Value((W8_23919 - 1.6)), Value(0.7), ({ const Value t45807[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_23917, undefined, t45807, uint32_t(1)); })}; invoke(t45805, NM(212), SITE(29043), t45806, uint32_t(5)); }); });
for (Walk t45808(listed({Value(2.0), Value(9.0), Value(16.0)})); t45808.next();) { Value a2_23991 = t45808.now();
(void)({ const Value t45809[] = {K_23914, P14_23915, a2_23991, Value(7.5), Value((2.0 + double(i32(num(a2_23991)) & i32(3.0)))), ({ const Value t45810[] = {listed({Value(93.0), Value(112.0), Value(68.0)})}; call(mat5_23917, undefined, t45810, uint32_t(1)); })}; call(G.plant3_2123, undefined, t45809, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_23923, Value(0.94), 0)) {
{
{ Box* e_23992 = box(Value(0.0));
for (bool t45811 = false;; t45811 = true) { if (t45811) { e_23992 = box(e_23992->v); (e_23992->v = Value((num(e_23992->v) + 1.0)));
 } if (!less(e_23992->v, Value(4.0), 0)) break;
{
double G15_23993 = 5.2; Value rr2_23994 = Value(function(w2745, "rr2", 1, {K_23914, Value(i_23918), Value(reinterpret_cast<uint64_t>(e_23992), 0)}, 2));
if (less(f2745(Value(0.0), K_23914, i_23918, e_23992), Value(0.95), 1)) {
continue;
}
(void)({ Value t45817 = ({ const Value t45812[] = {K_23914, ({ const Value t45813 = P14_23915; ({ const Value t45814[] = {Value(((num(e_23992->v) * G15_23993) + 0.4))}; invoke(t45813, NM(90), SITE(29044), t45814, uint32_t(1)); }); }), ({ const Value t45815 = P14_23915; ({ const Value t45816[] = {Value(0.0)}; invoke(t45815, NM(207), SITE(29045), t45816, uint32_t(1)); }); }), get(P14_23915, NM(200), SITE(29046)), get(P14_23915, NM(205), SITE(29047))}; call(G.pen5_2079, undefined, t45812, uint32_t(5)); }); Value t45818 = add(Value((i_23918 * 5.0)), e_23992->v); f2701(K_23914, t45817, rr2_23994, mat5_23917, t45818, G15_23993, Value(((X_23920 + (num(e_23992->v) * G15_23993)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t45819[] = {Value(8.0)}; call(r_23916, undefined, t45819, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t45820 = P14_23915; ({ const Value t45821[] = {Value(2.0), Value(0.0), Value((W8_23919 - 5.0)), Value(1.1), ({ const Value t45822[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_23917, undefined, t45822, uint32_t(1)); })}; invoke(t45820, NM(212), SITE(29048), t45821, uint32_t(5)); }); });
(void)({ const Value t45823[] = {K_23914, P14_23915, Value(3.0), Value(12.0), Value(3.0), ({ const Value t45824[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; call(mat5_23917, undefined, t45824, uint32_t(1)); })}; call(G.plant3_2123, undefined, t45823, uint32_t(6)); });
(void)({ const Value t45825 = P14_23915; ({ const Value t45826[] = {({ const Value t45827[] = {Value(double(i32(i_23918) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_2093, undefined, t45827, uint32_t(7)); }), ({ const Value t45828[] = {listed({Value(77.0), Value(93.0), Value(59.0)})}; call(mat5_23917, undefined, t45828, uint32_t(1)); })}; invoke(t45825, NM(211), SITE(29049), t45826, uint32_t(2)); }); });
(void)({ const Value t45829 = P14_23915; ({ const Value t45830[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t45831[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_23917, undefined, t45831, uint32_t(1)); })}; invoke(t45829, NM(211), SITE(29050), t45830, uint32_t(2)); }); });
(void)({ const Value t45832 = P14_23915; ({ const Value t45833[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t45834[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_23917, undefined, t45834, uint32_t(1)); })}; invoke(t45832, NM(212), SITE(29051), t45833, uint32_t(5)); }); });
(void)({ const Value t45835 = P14_23915; ({ const Value t45836[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t45837[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_23917, undefined, t45837, uint32_t(1)); })}; invoke(t45835, NM(461), SITE(29052), t45836, uint32_t(2)); }); });
(void)({ const Value t45838[] = {K_23914, P14_23915, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_2074, NM(1080), SITE(29053)), Value(1.0), Value(1.6)}; call(G.lampRow_2129, undefined, t45838, uint32_t(6)); });
}
} else {
{
double fl_23996 = (8.0 + double(i32((num(({ const Value t45839[] = {Value(9.0)}; call(r_23916, undefined, t45839, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t45840 = P14_23915; ({ const Value t45841[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_23996 * 3.3)), ({ const Value t45842[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_23917, undefined, t45842, uint32_t(1)); })}; invoke(t45840, NM(212), SITE(29054), t45841, uint32_t(5)); }); });
(void)({ const Value t45843 = P14_23915; ({ const Value t45844[] = {({ const Value t45847 = ({ const Value t45845 = global(NM(136), SITE(29055)); ({ const Value t45846[] = {made(SHAPE(10), {Value(fl_23996)}), Value(function(w2746, "", 2, {}, 2))}; invoke(t45845, NM(80), SITE(29056), t45846, uint32_t(2)); }); }); ({ const Value t45848[] = {({ const Value t45849 = global(NM(136), SITE(29057)); ({ const Value t45850[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w2747, "", 2, {Value(fl_23996)}, 2))}; invoke(t45849, NM(80), SITE(29058), t45850, uint32_t(2)); }); })}; invoke(t45847, NM(366), SITE(29059), t45848, uint32_t(1)); }); }), ({ const Value t45851[] = {K_23914, Value(0.28)}; call(G.shade5_2150, undefined, t45851, uint32_t(2)); }), Value(0.7)}; invoke(t45843, NM(213), SITE(29060), t45844, uint32_t(3)); }); });
(void)({ const Value t45852 = P14_23915; ({ const Value t45853[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_23996 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_23996 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_23996 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_23996 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_23996 * 3.3) + 11.0))})})}), ({ const Value t45854[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_23917, undefined, t45854, uint32_t(1)); }), Value(1.6)}; invoke(t45852, NM(213), SITE(29061), t45853, uint32_t(3)); }); });
if (less(get(L3_23921, NM(189), SITE(29062)), Value(0.01), 1)) {
(void)({ const Value t45855[] = {K_23914, P14_23915, listed({listed({Value(22.0), Value(((fl_23996 * 3.3) + 14.0))})}), G.RED9_2148, Value(1.0), Value(1.0)}; call(G.lampRow_2129, undefined, t45855, uint32_t(6)); });
}
}
}
return undefined;
}
// rr2 72714
Value f2745(Value n3_23995, Value K_23914, double i_23918, Box* e_23992) { Globals& G = *now_; 
return ({ const Value t45966[] = {get(get(K_23914, NM(101), SITE(29123)), NM(86), SITE(29124)), add(Value(2100.0), n3_23995), add(Value((i_23918 * 5.0)), e_23992->v)}; call(G.hash_29, undefined, t45966, uint32_t(3)); });
}
Value w2745(const Call& c) { (void)c; const Value K_23914 = c.fn->held_()[0]; const double i_23918 = num(c.fn->held_()[1]); Box* e_23992 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2745(c[0], K_23914, i_23918, e_23992)); }
// run9 80107
Value f2846(double G15_24941, bool kind3_24942, Value draw4_24943, Value s2_24929, Value PX_24925, double z_24933, Value box10_24924, double m3_24934, Value right_24923, Value world_24922, Value K_24921, Value c2_24932, Value ink_24936, Value clearOf_24931, Value around_24930, Value wide4_24938, Value PY_24926, Value mat5_24935) { Globals& G = *now_; 
double a2_24944 = (std::floor(((num(s2_24929) - ((({ Value t47798 = ({ const Value t47797[] = {s2_24929, Value(z_24933)}; call(PX_24925, undefined, t47797, uint32_t(2)); }); (num(t47798) - num(get(box10_24924, NM(0), SITE(30241)))); }) + 60.0) / m3_24934)) / G15_24941)) - 1.0); double b_24945 = std::ceil((num(add(s2_24929, Value((((num(right_24923) - num(({ const Value t47799[] = {s2_24929, Value(z_24933)}; call(PX_24925, undefined, t47799, uint32_t(2)); }))) + 40.0) / m3_24934)))) / G15_24941));
{ Box* i_24946 = box(Value(a2_24944));
for (bool t47800 = false;; t47800 = true) { if (t47800) { i_24946 = box(i_24946->v); (i_24946->v = Value((num(i_24946->v) + 1.0)));
 } if (!less(i_24946->v, Value(b_24945), 2)) break;
{
double X_24947 = (num(i_24946->v) * G15_24941); Value r_24948 = Value(function(w2847, "r", 1, {world_24922, Value(reinterpret_cast<uint64_t>(i_24946), 0)}, 2)); Value t_24949 = ({ const Value t47801[] = {K_24921, Value(X_24947), Value((X_24947 + G15_24941))}; call(G.homeAt_213, undefined, t47801, uint32_t(3)); });
(void)({ const double t47802 = 0.9; set(c2_24932, NM(144), Value(t47802), SITE(30242)); t47802; });
(void)({ const Value t47803 = ink_24936; set(c2_24932, NM(140), t47803, SITE(30243)); t47803; });
if (truthy(({ const bool t47807 = (((!truthy(t_24949) || !(f2845((X_24947 + (G15_24941 / 2.0)), world_24922) == kind3_24942)) || less(f2847(Value(0.0), world_24922, i_24946), Value(0.93), 1)) || !truthy(({ const Value t47804[] = {Value((X_24947 + (G15_24941 / 2.0))), Value(26.0)}; call(clearOf_24931, undefined, t47804, uint32_t(2)); }))); t47807 ? Value(t47807) : ({ const Value t47805 = around_24930; ({ const Value t47806[] = {Value(function(w2848, "", 1, {Value(X_24947), Value(G15_24941), wide4_24938}, 2))}; invoke(t47805, NM(8), SITE(30244), t47806, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t47808[] = {K_24921, ({ const Value t47809[] = {K_24921, ({ const Value t47810[] = {Value(X_24947), Value(z_24933)}; call(PX_24925, undefined, t47810, uint32_t(2)); }), add(({ const Value t47811[] = {({ const Value t47812 = world_24922; ({ const Value t47813[] = {Value((X_24947 + (G15_24941 / 2.0)))}; invoke(t47812, NM(344), SITE(30245), t47813, uint32_t(1)); }); }), Value(z_24933)}; call(PY_24926, undefined, t47811, uint32_t(2)); }), Value(2.0)), Value(m3_24934), ink_24936}; call(G.pen5_2079, undefined, t47809, uint32_t(5)); }), r_24948, mat5_24935, i_24946->v, Value(G15_24941), Value(X_24947)}; call(draw4_24943, undefined, t47808, uint32_t(7)); });
}
} }
return undefined;
}
// seacow 81046
Value f2907(Value K_25508, Value x_25509, Value y_25510, double m3_25511, Value dir_25512, double k_25513, Value T4_25514) { Globals& G = *now_; 
Value f3_25515 = ({ const Value t49112 = get(T4_25514, NM(206), SITE(30832)); truthy(t49112) ? t49112 : get(T4_25514, NM(143), SITE(30833)); }); Value P14_25516 = ({ const Value t49113[] = {K_25508, x_25509, y_25510, Value((m3_25511 * k_25513)), TX(1434), dir_25512}; call(G.pen5_2079, undefined, t49113, uint32_t(6)); }); const Value t49114 = K_25508; needObject(t49114); Value c2_25517 = get(t49114, NM(110), SITE(30834)); double a2_25518 = (num(get(K_25508, NM(105), SITE(30835))) * 0.8); Value g0_25519 = get(c2_25517, NM(163), SITE(30836));
(void)({ const double t49115 = (num(g0_25519) * 0.85); set(c2_25517, NM(163), Value(t49115), SITE(30837)); t49115; });
(void)({ const Value t49116 = P14_25516; ({ const Value t49117[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_25518)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t49118[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_25515, undefined, t49118, uint32_t(1)); }), Value(false)}; invoke(t49116, NM(461), SITE(30838), t49117, uint32_t(3)); }); });
(void)({ const Value t49119 = P14_25516; ({ const Value t49120[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t49121[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_25515, undefined, t49121, uint32_t(1)); }), Value(false)}; invoke(t49119, NM(461), SITE(30839), t49120, uint32_t(3)); }); });
(void)({ const Value t49122 = g0_25519; set(c2_25517, NM(163), t49122, SITE(30840)); t49122; });
if ((std::sin(((num(get(K_25508, NM(105), SITE(30841))) * 0.4) + (k_25513 * 9.0))) > 0.5)) {
{
(void)({ const Value t49123 = P14_25516; ({ const Value t49124[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t49125[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_25515, undefined, t49125, uint32_t(1)); }), Value(false)}; invoke(t49123, NM(461), SITE(30842), t49124, uint32_t(3)); }); });
(void)({ const Value t49130 = ({ const Value t49126 = K_25508; ({ const Value t49127[] = {({ const Value t49128 = K_25508; ({ const Value t49129[] = {get(get(K_25508, NM(154), SITE(30843)), NM(246), SITE(30844)), G.WHITE16_2372, Value(0.4)}; invoke(t49128, NM(199), SITE(30845), t49129, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K_25508, NM(154), SITE(30846)), NM(231), SITE(30847)))) + 0.1))}; invoke(t49126, NM(198), SITE(30848), t49127, uint32_t(2)); }); }); set(c2_25517, NM(49), t49130, SITE(30849)); t49130; });
(void)({ const Value t49131 = c2_25517; invoke(t49131, NM(141), SITE(30850), nullptr, uint32_t(0)); });
(void)({ const Value t49132 = c2_25517; ({ const Value t49133[] = {({ const Value t49134 = P14_25516; ({ const Value t49135[] = {Value(1.6)}; invoke(t49134, NM(90), SITE(30851), t49135, uint32_t(1)); }); }), ({ const Value t49136 = P14_25516; ({ const Value t49137[] = {Value(0.02)}; invoke(t49136, NM(207), SITE(30852), t49137, uint32_t(1)); }); }), Value((0.9 * m3_25511)), Value((0.14 * m3_25511)), Value(0.0), Value(0.0), Value(G.TAU42_2371)}; invoke(t49132, NM(142), SITE(30853), t49133, uint32_t(7)); }); });
(void)({ const Value t49138 = c2_25517; invoke(t49138, NM(143), SITE(30854), nullptr, uint32_t(0)); });
(void)({ const Value t49139 = P14_25516; ({ const Value t49140[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t49141[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_25515, undefined, t49141, uint32_t(1)); }), Value(false)}; invoke(t49139, NM(461), SITE(30855), t49140, uint32_t(3)); }); });
}
}
return undefined;
}
// function 83929
Value w2922(const Call& c) { (void)c;   const Value id_25650 = c.fn->held_()[0];  Value q2_25651 = c[0]; 
return Value(equal(get(q2_25651, NM(1), SITE(31309)), id_25650));
}
// function 87112
Value w3125(const Call& c) { (void)c;   const Value q2_26993 = c.fn->held_()[0];  Value v_27004 = c[0]; Value i2_27005 = c[1]; 
return Value((num(add(v_27004, element(q2_26993, i2_27005))) / 2.0));
}
// census 87237
Value f3143(Value w_27083, Value Q_27084, Value a2_27085, Value b_27086, Value rec_27087, Value st4_27088) { Globals& G = *now_; if (missing(st4_27088)) st4_27088 = Value(object()); 
double mid6_27089 = (num(add(a2_27085, b_27086)) / 2.0); Value K_27090 = ({ Obj* t52979 = object(25); t52979->put(NM(1575), rec_27087); t52979->put(NM(101), w_27083); t52979->put(NM(64), Value(mid6_27089)); t52979->put(NM(99), a2_27085); t52979->put(NM(100), b_27086); t52979->put(NM(212), made(SHAPE(73), {a2_27085, Value((-1000000.0))})); t52979->put(NM(272), b_27086); t52979->put(NM(266), Value(0.0)); t52979->put(NM(587), Value(0.0)); t52979->put(NM(166), Value(1.0)); t52979->put(NM(257), Value(0.0)); t52979->put(NM(588), Value(0.0)); t52979->put(NM(268), Value(function(w3144, "PX", 1, {}, 2))); t52979->put(NM(269), Value(function(w3145, "PY", 1, {}, 2))); t52979->put(NM(151), Value(function(w3146, "span", 2, {a2_27085, b_27086}, 2))); t52979->put(NM(110), G.NOTHING_2620); t52979->put(NM(198), Value(function(w3147, "css", 0, {}, 2))); t52979->put(NM(199), Value(function(w3148, "mixc", 1, {}, 2))); t52979->put(NM(204), listed({Value(0.0), Value(0.0), Value(0.0)})); t52979->put(NM(349), Value(0.0)); t52979->put(NM(82), Value(13.0)); t52979->put(NM(105), Value(20.0)); t52979->put(NM(183), Value(array())); t52979->put(NM(154), made(SHAPE(491), {Value(function(w3149, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t52979, st4_27088); Value{t52979}; });
if (truthy(get(Q_27084, NM(315), SITE(33309)))) {
(void)f3069(K_27090, Q_27084);
} else {
(void)({ Value t52980 = get(Q_27084, NM(312), SITE(33310)); f3126(K_27090, Q_27084, t52980, Value(1000000000.0), Value(0.0), Value(function(w3150, "", 1, {}, 2))); });
}
if (!truthy(get(st4_27088, NM(513), SITE(33311)))) {
(void)f3001(K_27090, Q_27084);
}
return undefined;
}
// before 87268
Value w3154(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_27120 = c.fn->held_()[0]; const double v_27117 = num(c.fn->held_()[1]);  Value q2_27121 = c[0]; 
return ({ Obj* t52996 = object(13); copyInto(t52996, q2_27121); t52996->put(NM(417), ({ 0.0; undefined; })); t52996->put(NM(1603), get(q2_27121, NM(298), SITE(33320))); t52996->put(NM(298), ({ const Value t52997[] = {({ const Value t52998[] = {Value((-12.0)), Value(Jmax(num(get(q2_27121, NM(298), SITE(33321))), 34.0)), ({ const Value t52999[] = {get(q2_27121, NM(298), SITE(33322)), Value((-1.5)), Value(1.1)}; call(G.ease_28, undefined, t52999, uint32_t(3)); })}; call(G.mix_26, undefined, t52998, uint32_t(3)); }), sun_27120, Value(v_27117)}; call(G.mix_26, undefined, t52997, uint32_t(3)); })); t52996->put(NM(171), Value((0.9 * v_27117))); t52996->put(NM(343), Value(0.1)); t52996->put(NM(83), Value(0.0)); t52996->put(NM(468), Value(0.0)); t52996->put(NM(1129), Value(0.0)); t52996->put(NM(175), Value(0.0)); t52996->put(NM(407), Value(0.0)); t52996->put(NM(299), ({ const Value t53000[] = {Value(Jmax(num(({ const Value t53001 = get(q2_27121, NM(299), SITE(33323)); truthy(t53001) ? t53001 : Value(0.0); })), 0.85)), Value(0.7), Value(v_27117)}; call(G.mix_26, undefined, t53000, uint32_t(3)); })); t52996->put(NM(169), get(q2_27121, NM(169), SITE(33324))); Value{t52996}; });
}
// after 87269
Value w3155(const Call& c) { Globals& G = *now_; (void)c;   const double v_27117 = num(c.fn->held_()[0]); const double d_27118 = num(c.fn->held_()[1]);  Value L3_27122 = c[0]; Value q2_27123 = c[1]; 
(void)({ const double t53002 = 1.0; set(L3_27122, NM(1333), Value(t53002), SITE(33325)); t53002; });
{
double up6_27126 = (num(({ const Value t53003[] = {get(q2_27123, NM(1603), SITE(33326)), Value((-0.9)), Value(1.0)}; call(G.ease_28, undefined, t53003, uint32_t(3)); })) * (1.0 - v_27117)); double e_27127 = ({ double t53004 = Jmax(num(get(q2_27123, NM(1603), SITE(33327))), 2.6); (t53004 * G.RAD8_2623); }); double len_27128 = Jmin(16.0, (1.0 / std::tan(e_27127)));
(void)({ const Value t53007 = made(SHAPE(335), {Value(((-std::sin(num(({ const Value t53005 = get(q2_27123, NM(301), SITE(33328)); !t53005.none() ? t53005 : Value(1.4); })))) * len_27128)), Value(((-std::cos(num(({ const Value t53006 = get(q2_27123, NM(301), SITE(33329)); !t53006.none() ? t53006 : Value(1.4); })))) * len_27128)), Value(len_27128), Value(0.95)}); set(L3_27122, NM(1017), t53007, SITE(33330)); t53007; });
(void)({ const double t53008 = up6_27126; set(L3_27122, NM(254), Value(t53008), SITE(33331)); t53008; });
(void)({ const double t53010 = (up6_27126 * (1.0 - num(({ const Value t53009[] = {get(q2_27123, NM(1603), SITE(33332)), Value(6.0), Value(46.0)}; call(G.ease_28, undefined, t53009, uint32_t(3)); })))); set(L3_27122, NM(429), Value(t53010), SITE(33333)); t53010; });
}
Value T4_27124 = get(L3_27122, NM(1303), SITE(33334));
{ double r_27129 = 0.0;
for (; ({ double t53012 = r_27129; less(Value(t53012), get(L3_27122, NM(1305), SITE(33335)), 0); }); (r_27129 = (r_27129 + 1.0))) {
{
Value c2_27130 = ({ const Value t53013[] = {Value(((1.0 - ({ double t53014 = r_27129; (t53014 / (num(get(L3_27122, NM(1305), SITE(33336))) - 1.0)); })) * 0.48))}; call(G.space_2627, undefined, t53013, uint32_t(1)); });
{ double k_27131 = 0.0;
for (; ({ double t53016 = k_27131; less(Value(t53016), get(L3_27122, NM(1304), SITE(33337)), 0); }); (k_27131 = (k_27131 + 1.0))) {
{
double o_27132 = (({ double t53018 = ({ double t53017 = r_27129; (t53017 * num(get(L3_27122, NM(1304), SITE(33338)))); }); (t53018 + k_27131); }) * 4.0);
(void)({ const Value t53019 = element(c2_27130, 0.0); put(T4_27124, Value(o_27132), t53019); t53019; });
(void)({ const Value t53020 = element(c2_27130, 1.0); put(T4_27124, Value((o_27132 + 1.0)), t53020); t53020; });
(void)({ const Value t53021 = element(c2_27130, 2.0); put(T4_27124, Value((o_27132 + 2.0)), t53021); t53021; });
}
} }
}
} }
(void)({ const Value t53023 = ({ const Value t53022[] = {Value(0.005)}; call(G.space_2627, undefined, t53022, uint32_t(1)); }); set(L3_27122, NM(246), t53023, SITE(33339)); t53023; });
(void)({ const Value t53025 = ({ const Value t53024[] = {Value(0.37)}; call(G.space_2627, undefined, t53024, uint32_t(1)); }); set(L3_27122, NM(38), t53025, SITE(33340)); t53025; });
(void)({ const Value t53027 = ({ const Value t53026[] = {Value(1.0)}; call(G.space_2627, undefined, t53026, uint32_t(1)); }); set(L3_27122, NM(459), t53027, SITE(33341)); t53027; });
(void)({ const Value t53028 = Value(function(w3156, "", 0, {}, 2)); set(L3_27122, NM(324), t53028, SITE(33342)); t53028; });
(void)({ const Value t53029 = Value(function(w3157, "", 2, {}, 2)); set(L3_27122, NM(295), t53029, SITE(33343)); t53029; });
Value cl_27125 = get(L3_27122, NM(171), SITE(33344));
(void)({ const Value t53030 = Value(function(w3158, "", 3, {cl_27125}, 2)); set(L3_27122, NM(171), t53030, SITE(33345)); t53030; });
(void)({ const double t53031 = 0.0; set(L3_27122, NM(594), Value(t53031), SITE(33346)); t53031; });
(void)({ const double t53032 = 0.0; set(L3_27122, NM(1308), Value(t53032), SITE(33347)); t53032; });
(void)({ const Value t53034 = ({ const Value t53033[] = {Value(0.01)}; call(G.space_2627, undefined, t53033, uint32_t(1)); }); set(L3_27122, NM(312), t53034, SITE(33348)); t53034; });
if (truthy(get(L3_27122, NM(1307), SITE(33349)))) {
(void)({ const Value t53035 = Value(function(w3160, "", 0, {}, 2)); set(L3_27122, NM(1307), t53035, SITE(33350)); t53035; });
}
(void)({ const Value t53036 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L3_27122, NM(215), t53036, SITE(33351)); t53036; });
(void)({ const Value t53038 = ({ const Value t53037[] = {get(L3_27122, NM(63), SITE(33352)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L3_27122, NM(231), SITE(33353))))) * (1.0 - v_27117)))}; call(G.mixc_1469, undefined, t53037, uint32_t(3)); }); set(L3_27122, NM(63), t53038, SITE(33354)); t53038; });
if ((v_27117 > 0.0)) {
(void)({ const Value t53040 = ({ const Value t53039[] = {get(L3_27122, NM(63), SITE(33355)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_27117) * (1.0 - d_27118)))}; call(G.mixc_1469, undefined, t53039, uint32_t(3)); }); set(L3_27122, NM(63), t53040, SITE(33356)); t53040; });
}
(void)({ const Value t53041 = L3_27122; const Value t53043 = get(t53041, NM(192), SITE(33357)); const double t53044 = (num(t53043) * 0.4); set(t53041, NM(192), Value(t53044), SITE(33358)); t53044; });
(void)({ const Value t53045 = L3_27122; const Value t53047 = get(t53045, NM(230), SITE(33359)); const double t53048 = (num(t53047) * (1.0 - v_27117)); set(t53045, NM(230), Value(t53048), SITE(33360)); t53048; });
(void)({ const Value t53049 = listed({Value(0.0), Value(0.0)}); set(L3_27122, NM(1188), t53049, SITE(33361)); t53049; });
return undefined;
}
// put6 92000
Value f3376(Value K2_28955, Value P15_28956, double x_28945, double g_28917, Box* e_28950, double hh_28947, double SW_28926, Value s2_28908, bool white2_28951, Value q2_28952, Value on13_28922, bool tired2_28953) { Globals& G = *now_; 
return ({ const Value t56996[] = {K2_28955, P15_28956, Value(x_28945), Value(((g_28917 + 0.3) + (num(e_28950->v) * hh_28947))), Value(SW_28926), Value((hh_28947 - 0.14)), ({ const Value t56997[] = {get(G.WORD_2799, NM(983), SITE(35680)), ({ const Value t56998[] = {s2_28908, e_28950->v, Value(63.0)}; call(G.hash_29, undefined, t56998, uint32_t(3)); })}; call(G.pickOf2_2857, undefined, t56997, uint32_t(2)); }), (white2_28951 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_28952), made(SHAPE(532), {Value(true), Value((num(on13_28922) * (tired2_28953 ? (0.4 + (0.6 * (less(({ const Value t56999[] = {Value(std::floor((num(get(K2_28955, NM(105), SITE(35681))) * 6.0))), s2_28908}; call(G.hash_29, undefined, t56999, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_28951 ? q2_28952 : null), Value((white2_28951 ? 0.0 : (truthy(double(i32(num(e_28950->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate3_2808, undefined, t56996, uint32_t(9)); });
}
Value w3376(const Call& c) { (void)c; const double x_28945 = num(c.fn->held_()[0]); const double g_28917 = num(c.fn->held_()[1]); Box* e_28950 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_28947 = num(c.fn->held_()[3]); const double SW_28926 = num(c.fn->held_()[4]); const Value s2_28908 = c.fn->held_()[5]; const bool white2_28951 = truthy(c.fn->held_()[6]); const Value q2_28952 = c.fn->held_()[7]; const Value on13_28922 = c.fn->held_()[8]; const bool tired2_28953 = truthy(c.fn->held_()[9]); return Value(f3376(c[0], c[1], x_28945, g_28917, e_28950, hh_28947, SW_28926, s2_28908, white2_28951, q2_28952, on13_28922, tired2_28953)); }
// bounds 97580
Value f3585(Value c2_30438, double W8_30439, double H6_30440) { 
Value d_30441 = ({ const Value t60921[] = {get(get(({ const Value t60922 = c2_30438; ({ const Value t60923[] = {Value(0.0), Value(0.0), Value(W8_30439), Value(H6_30440)}; invoke(t60922, NM(1022), SITE(37587), t60923, uint32_t(4)); }); }), NM(607), SITE(37588)), NM(1644), SITE(37589))}; construct(global(NM(1645), SITE(37590)), t60921, uint32_t(1)); });
double x02_30442 = W8_30439; double x12_30443 = (-1.0); double y02_30444 = H6_30440; double y12_30445 = (-1.0);
{ double y_30446 = 0.0;
for (; (y_30446 < H6_30440); (y_30446 = (y_30446 + 1.0))) {
{ double x_30447 = 0.0; double i_30448 = (y_30446 * W8_30439);
for (; (x_30447 < W8_30439); (x_30447 = (x_30447 + 1.0)), (i_30448 = (i_30448 + 1.0))) {
if ((double(u32(num(element(d_30441, i_30448))) >> (u32(24.0) & 31)) > 24.0)) {
{
if (({ double t60926 = x_30447; (t60926 < x02_30442); })) {
(void)(x02_30442 = x_30447);
}
if (({ double t60927 = x_30447; (t60927 > x12_30443); })) {
(void)(x12_30443 = x_30447);
}
if (({ double t60928 = y_30446; (t60928 < y02_30444); })) {
(void)(y02_30444 = y_30446);
}
if (({ double t60929 = y_30446; (t60929 > y12_30445); })) {
(void)(y12_30445 = y_30446);
}
}
}
} }
} }
return ((x12_30443 < 0.0) ? null : listed({Value(x02_30442), Value(y02_30444), Value(x12_30443), Value(y12_30445)}));
}
// lo 98049
double f3631(Value p_30825) { 
return ((-num(get(p_30825, NM(1647), SITE(37846)))) - 0.5);
}
Value w3631(const Call& c) { (void)c;  return Value(f3631(c[0])); }
// slab2 98610
Value f3658(double x02_31007, Value x12_31008, double y_31009, double h4_31010, Value col_31011, double e0_31012, double e1_31013, Value at14_30918, Value sc_30905, Value L3_30906) { Globals& G = *now_; if (missing(e0_31012)) e0_31012 = (-0.75); if (missing(e1_31013)) e1_31013 = 0.35; 
(void)({ Value t61743 = ({ const Value t61739[] = {Value(x02_31007), Value(y_31009), Value(e0_31012)}; call(at14_30918, undefined, t61739, uint32_t(3)); }); Value t61744 = ({ const Value t61740[] = {x12_31008, Value(y_31009), Value(e0_31012)}; call(at14_30918, undefined, t61740, uint32_t(3)); }); Value t61745 = ({ const Value t61741[] = {x12_31008, Value((y_31009 + h4_31010)), Value(e0_31012)}; call(at14_30918, undefined, t61741, uint32_t(3)); }); f3652(t61743, t61744, t61745, ({ const Value t61742[] = {Value(x02_31007), Value((y_31009 + h4_31010)), Value(e0_31012)}; call(at14_30918, undefined, t61742, uint32_t(3)); }), col_31011, L3_30906); });
(void)({ Value t61753 = ({ const Value t61746[] = {Value(x02_31007), Value((y_31009 + h4_31010)), Value(e0_31012)}; call(at14_30918, undefined, t61746, uint32_t(3)); }); Value t61754 = ({ const Value t61747[] = {x12_31008, Value((y_31009 + h4_31010)), Value(e0_31012)}; call(at14_30918, undefined, t61747, uint32_t(3)); }); Value t61755 = ({ const Value t61748[] = {x12_31008, Value((y_31009 + h4_31010)), Value(e1_31013)}; call(at14_30918, undefined, t61748, uint32_t(3)); }); Value t61756 = ({ const Value t61749[] = {Value(x02_31007), Value((y_31009 + h4_31010)), Value(e1_31013)}; call(at14_30918, undefined, t61749, uint32_t(3)); }); f3652(t61753, t61754, t61755, t61756, ({ const Value t61750 = sc_30905; ({ const Value t61751[] = {({ const Value t61752[] = {col_31011, Value(1.06)}; call(G.dim3_3094, undefined, t61752, uint32_t(2)); })}; invoke(t61750, NM(253), SITE(37968), t61751, uint32_t(1)); }); }), L3_30906); });
(void)({ Value t61762 = ({ const Value t61757[] = {Value(x02_31007), Value(y_31009), Value(e0_31012)}; call(at14_30918, undefined, t61757, uint32_t(3)); }); Value t61763 = ({ const Value t61758[] = {x12_31008, Value(y_31009), Value(e0_31012)}; call(at14_30918, undefined, t61758, uint32_t(3)); }); Value t61764 = ({ const Value t61759[] = {x12_31008, Value(y_31009), Value(e1_31013)}; call(at14_30918, undefined, t61759, uint32_t(3)); }); Value t61765 = ({ const Value t61760[] = {Value(x02_31007), Value(y_31009), Value(e1_31013)}; call(at14_30918, undefined, t61760, uint32_t(3)); }); f3652(t61762, t61763, t61764, t61765, ({ const Value t61761[] = {col_31011, Value(0.55)}; call(G.dim3_3094, undefined, t61761, uint32_t(2)); }), L3_30906); });
(void)({ Value t61771 = ({ const Value t61766[] = {Value(x02_31007), Value(y_31009), Value(e1_31013)}; call(at14_30918, undefined, t61766, uint32_t(3)); }); Value t61772 = ({ const Value t61767[] = {Value(x02_31007), Value(y_31009), Value(e0_31012)}; call(at14_30918, undefined, t61767, uint32_t(3)); }); Value t61773 = ({ const Value t61768[] = {Value(x02_31007), Value((y_31009 + h4_31010)), Value(e0_31012)}; call(at14_30918, undefined, t61768, uint32_t(3)); }); Value t61774 = ({ const Value t61769[] = {Value(x02_31007), Value((y_31009 + h4_31010)), Value(e1_31013)}; call(at14_30918, undefined, t61769, uint32_t(3)); }); f3652(t61771, t61772, t61773, t61774, ({ const Value t61770[] = {col_31011, Value(0.82)}; call(G.dim3_3094, undefined, t61770, uint32_t(2)); }), L3_30906); });
(void)({ Value t61780 = ({ const Value t61775[] = {x12_31008, Value(y_31009), Value(e0_31012)}; call(at14_30918, undefined, t61775, uint32_t(3)); }); Value t61781 = ({ const Value t61776[] = {x12_31008, Value(y_31009), Value(e1_31013)}; call(at14_30918, undefined, t61776, uint32_t(3)); }); Value t61782 = ({ const Value t61777[] = {x12_31008, Value((y_31009 + h4_31010)), Value(e1_31013)}; call(at14_30918, undefined, t61777, uint32_t(3)); }); Value t61783 = ({ const Value t61778[] = {x12_31008, Value((y_31009 + h4_31010)), Value(e0_31012)}; call(at14_30918, undefined, t61778, uint32_t(3)); }); f3652(t61780, t61781, t61782, t61783, ({ const Value t61779[] = {col_31011, Value(0.74)}; call(G.dim3_3094, undefined, t61779, uint32_t(2)); }), L3_30906); });
return undefined;
}
// pt 98805
Value f3692(Value X_31245, Value o_31246, Value y_31247, Value C5_31242, Value sc_31233, Value out9_31235) { Globals& G = *now_; 
Value p_31248 = ({ const Value t62058 = C5_31242; ({ const Value t62059[] = {X_31245}; invoke(t62058, NM(159), SITE(38150), t62059, uint32_t(1)); }); });
if (!truthy(p_31248)) {
(void)({ const Value t62060 = C5_31242; ({ const Value t62061[] = {X_31245, (p_31248 = ({ const Value t62062 = sc_31233; ({ const Value t62063[] = {X_31245, out9_31235}; invoke(t62062, NM(156), SITE(38151), t62063, uint32_t(2)); }); }))}; invoke(t62060, NM(162), SITE(38152), t62061, uint32_t(2)); }); });
}
Value v_31249 = ({ const Value t62064[] = {p_31248, o_31246}; call(G.bow2_3029, undefined, t62064, uint32_t(2)); });
return listed({({ Value t62065 = get(p_31248, NM(0), SITE(38153)); add(t62065, Value((num(get(p_31248, NM(110), SITE(38154))) * num(v_31249)))); }), Value((num(y_31247) - num(get(out9_31235, NM(33), SITE(38155))))), ({ Value t62066 = get(p_31248, NM(88), SITE(38156)); add(t62066, Value((num(get(p_31248, NM(97), SITE(38157))) * num(v_31249)))); })});
}
// function 103349
Value w3816(const Call& c) { (void)c;     Value s2_32158 = c[0]; 
return get(s2_32158, NM(1272), SITE(39056));
}
// function 103765
Value w3865(const Call& c) { (void)c;   const Value q2_32408 = c.fn->held_()[0]; const double nl_32413 = num(c.fn->held_()[1]);  Value __32423 = c[0]; Value i_32424 = c[1]; 
return ({ Value t64324 = get(q2_32408, NM(611), SITE(39672)); add(t64324, Value(({ Value t64323 = get(q2_32408, NM(167), SITE(39673)); (num(t64323) * (truthy(({ const Value t64322 = get(q2_32408, NM(40), SITE(39674)); !truthy(t64322) ? t64322 : Value(less(get(q2_32408, NM(30), SITE(39675)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_32424)) / nl_32413)))) : (num(i_32424) / nl_32413))); }))); });
}
// function 103939
Value w3911(const Call& c) { (void)c;     Value a2_32624 = c[0]; Value q2_32625 = c[1]; 
return listed({Value(({ Value t64532 = element(a2_32624, 0.0); Jmin(num(t64532), num(element(q2_32625, 0.0))); })), Value(({ Value t64533 = element(a2_32624, 1.0); Jmin(num(t64533), num(element(q2_32625, 1.0))); })), Value(({ Value t64534 = element(a2_32624, 2.0); Jmax(num(t64534), num(element(q2_32625, 2.0))); })), Value(({ Value t64535 = element(a2_32624, 3.0); Jmax(num(t64535), num(element(q2_32625, 3.0))); }))});
}
// function 104074
Value w3932(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_32717 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_32718 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card3_32686 = c.fn->held_()[2]; const double q2_32698 = num(c.fn->held_()[3]); const double k_32692 = num(c.fn->held_()[4]);  Value s2_32749 = c[0]; 
return Value(less(({ const Value t64717[] = {get(s2_32749, NM(304), SITE(40005)), get(s2_32749, NM(610), SITE(40006)), f3930(x02_32717->v, card3_32686, q2_32698, k_32692), f3930(x12_32718->v, card3_32686, q2_32698, k_32692)}; call(G.cross3_3241, undefined, t64717, uint32_t(4)); }), Value(0.0), 1));
}
// col 104269
Value f3958(Value x_32923, Value cols_32913, Value sc_32903, Value M7_32912, Value sg_32911, Value out9_32905) { 
double k_32924 = Jround((num(x_32923) * 50.0));
Value p_32925 = ({ const Value t64912 = cols_32913; ({ const Value t64913[] = {Value(k_32924)}; invoke(t64912, NM(159), SITE(40190), t64913, uint32_t(1)); }); });
if (!truthy(p_32925)) {
(void)({ const Value t64914 = cols_32913; ({ const Value t64915[] = {Value(k_32924), (p_32925 = ({ const Value t64916 = sc_32903; ({ const Value t64917[] = {Value((num(M7_32912) - (num(sg_32911) * num(x_32923)))), out9_32905}; invoke(t64916, NM(156), SITE(40191), t64917, uint32_t(2)); }); }))}; invoke(t64914, NM(162), SITE(40192), t64915, uint32_t(2)); }); });
}
return p_32925;
}
// height 105362
Value f4018(Value X_33302, Value H0_33297, Value w_33293, Value m3_33294) { Globals& G = *now_; 
Value u_33303 = f4017(X_33302, m3_33294);
return (less(u_33303, Value(0.0), 2) ? H0_33297 : ({ const Value t65721[] = {H0_33297, ({ const Value t65722 = w_33293; ({ const Value t65723[] = {X_33302}; invoke(t65722, NM(344), SITE(40779), t65723, uint32_t(1)); }); }), u_33303}; call(G.mix_26, undefined, t65721, uint32_t(3)); }));
}
Value w4018(const Call& c) { (void)c; const Value H0_33297 = c.fn->held_()[0]; const Value w_33293 = c.fn->held_()[1]; const Value m3_33294 = c.fn->held_()[2]; return Value(f4018(c[0], H0_33297, w_33293, m3_33294)); }
// quad2 105683
Value f4063(double X02_33574, double X12_33575, Value o0_33576, Value o1_33577, double y02_33578, double y12_33579, Value q2_33580, Value d0_33581, Value d1_33582, Value H6_33550, Value mid6_33559, double ca_33557, double sa_33558) { if (missing(d1_33582)) d1_33582 = d0_33581; 
return ({ const Value t66247 = H6_33550; ({ const Value t66248[] = {f4060(X02_33574, o0_33576, y02_33578, d0_33581, mid6_33559, ca_33557, sa_33558), f4060(X02_33574, o1_33577, y02_33578, d0_33581, mid6_33559, ca_33557, sa_33558), f4060(X12_33575, o1_33577, y12_33579, d1_33582, mid6_33559, ca_33557, sa_33558), f4060(X12_33575, o0_33576, y12_33579, d1_33582, mid6_33559, ca_33557, sa_33558), q2_33580, Value(3.0)}; invoke(t66247, NM(1606), SITE(40974), t66248, uint32_t(6)); }); });
}
// deck2 106109
Value f4116(Value sc_33935, Value L3_33936, Value at14_33937, Value out9_33938, Value q2_33939) { Globals& G = *now_; 
Value w_33940 = get(sc_33935, NM(30), SITE(41453)); double S37_33941 = 34.0; double H6_33942 = 13.0; Value S03_33943 = get(out9_33938, NM(64), SITE(41454)); Value S110_33944 = add(S03_33943, get(out9_33938, NM(11), SITE(41455))); Value kept16_33945 = ({ const Value t66866 = sc_33935; Value t66865 = get(t66866, NM(1754), SITE(41456)); if (!truthy(t66865)) { t66865 = construct(global(NM(375), SITE(41458)), nullptr, uint32_t(0)); set(t66866, NM(1754), t66865, SITE(41457)); } t66865; });
Value runs5_33946 = ({ const Value t66867 = kept16_33945; ({ const Value t66868[] = {get(q2_33939, NM(75), SITE(41459))}; invoke(t66867, NM(159), SITE(41460), t66868, uint32_t(1)); }); });
if (!truthy(runs5_33946)) {
{
(void)(runs5_33946 = Value(array()));
Value list4_33947 = ({ const Value t66869 = w_33940; ({ const Value t66870[] = {Value((num(get(q2_33939, NM(75), SITE(41461))) - 200.0)), add(get(q2_33939, NM(76), SITE(41462)), Value(200.0))}; invoke(t66869, NM(73), SITE(41463), t66870, uint32_t(2)); }); }); Value K_33948 = made(SHAPE(619), {w_33940, Value(function(w4117, "clearOf", 2, {list4_33947}, 2))});
Value a2_33949 = null;
{ double X_33952 = (std::floor((num(get(q2_33939, NM(75), SITE(41464))) / S37_33941)) * S37_33941);
for (; ({ double t66872 = X_33952; less(Value(t66872), add(get(q2_33939, NM(76), SITE(41465)), Value(S37_33941)), 2); }); (void)(X_33952 = (X_33952 + S37_33941))) {
{
Value on13_33953 = ({ const Value t66873[] = {K_33948, Value((X_33952 + (S37_33941 / 2.0)))}; call(G.deckAt_2891, undefined, t66873, uint32_t(2)); });
if (truthy(({ const Value t66874 = on13_33953; !truthy(t66874) ? t66874 : Value(equal(a2_33949, null)); }))) {
(void)(a2_33949 = Value(X_33952));
}
if ((!truthy(on13_33953) && !equal(a2_33949, null))) {
{
if ((({ double t66875 = X_33952; (t66875 - num(a2_33949)); }) > 400.0)) {
(void)({ const Value t66876 = runs5_33946; ({ const Value t66877[] = {listed({a2_33949, Value(X_33952)})}; invoke(t66876, NM(5), SITE(41466), t66877, uint32_t(1)); }); });
}
(void)(a2_33949 = null);
}
}
}
} }
if (less(get(kept16_33945, NM(160), SITE(41467)), Value(20.0), 1)) {
(void)({ const Value t66878 = kept16_33945; invoke(t66878, NM(161), SITE(41468), nullptr, uint32_t(0)); });
}
(void)({ const Value t66879 = kept16_33945; ({ const Value t66880[] = {get(q2_33939, NM(75), SITE(41469)), runs5_33946}; invoke(t66879, NM(162), SITE(41470), t66880, uint32_t(2)); }); });
}
}
for (Walk t66881(runs5_33946); t66881.next();) { const Value t66882 = listOf(t66881.now()); Value a0_33954 = element(t66882, 0.0); Value b0_33955 = element(t66882, 1.0);
{
double x02_33956 = Jmax(num(a0_33954), num(S03_33943)); double x12_33957 = Jmin(num(b0_33955), num(S110_33944));
if (((x12_33957 - x02_33956) < 0.5)) {
continue;
}
Value hh_33958 = Value(function(w4118, "hh", 1, {Value(H6_33942), a0_33954, b0_33955}, 2)); Value near13_33959 = Value(function(w4119, "near13", 1, {hh_33958, Value(H6_33942), a0_33954, b0_33955}, 2)); Value far6_33960 = Value(function(w4120, "far6", 1, {}, 2)); Value low9_33961 = Value(function(w4121, "low9", 1, {hh_33958, Value(H6_33942), a0_33954, b0_33955}, 2)); Value P14_33962 = ({ const Value t66883[] = {sc_33935, out9_33938, Value(x02_33956), Value(x12_33957)}; call(G.cuts_3380, undefined, t66883, uint32_t(4)); });
{ double e_33967 = 0.0;
for (; ({ double t66885 = (e_33967 + 1.0); less(Value(t66885), lengthOf(P14_33962, SITE(41471)), 0); }); (e_33967 = (e_33967 + 1.0))) {
{
Value a2_33968 = element(P14_33962, e_33967); Value b_33969 = element(P14_33962, (e_33967 + 1.0)); Value up6_33971 = Value(function(w4123, "up6", 1, {hh_33958, Value(H6_33942), a0_33954, b0_33955}, 2));
(void)f4122(near13_33959, low9_33961, up6_33971, near13_33959, G.CEMENT2_3374, L3_33936, at14_33937, a2_33968, b_33969);
(void)({ Value t66887 = Value(function(w4124, "", 1, {near13_33959, hh_33958, Value(H6_33942), a0_33954, b0_33955}, 2)); f4122(near13_33959, up6_33971, up6_33971, t66887, ({ const Value t66886[] = {G.CEMENT2_3374, Value(1.08)}; call(G.sh_3377, undefined, t66886, uint32_t(2)); }), L3_33936, at14_33937, a2_33968, b_33969); });
(void)({ Value t66889 = Value(function(w4125, "", 1, {near13_33959, hh_33958, Value(H6_33942), a0_33954, b0_33955}, 2)); Value t66890 = Value(function(w4126, "", 1, {near13_33959, hh_33958, Value(H6_33942), a0_33954, b0_33955}, 2)); f4122(t66889, hh_33958, up6_33971, t66890, ({ const Value t66888[] = {G.CEMENT2_3374, Value(0.7)}; call(G.sh_3377, undefined, t66888, uint32_t(2)); }), L3_33936, at14_33937, a2_33968, b_33969); });
(void)f4122(near13_33959, hh_33958, hh_33958, far6_33960, listed({Value(96.0), Value(96.0), Value(98.0)}), L3_33936, at14_33937, a2_33968, b_33969);
(void)f4122(far6_33960, low9_33961, up6_33971, far6_33960, ({ const Value t66891[] = {G.CEMENT2_3374, Value(0.8)}; call(G.sh_3377, undefined, t66891, uint32_t(2)); }), L3_33936, at14_33937, a2_33968, b_33969);
if (truthy(({ const double t66892 = f4121(get(a2_33968, NM(64), SITE(41472)), hh_33958, H6_33942, a0_33954, b0_33955); truthy(t66892) ? t66892 : f4121(get(b_33969, NM(64), SITE(41473)), hh_33958, H6_33942, a0_33954, b0_33955); }))) {
(void)f4122(near13_33959, low9_33961, low9_33961, far6_33960, ({ const Value t66893[] = {G.CEMENT2_3374, Value(0.46)}; call(G.sh_3377, undefined, t66893, uint32_t(2)); }), L3_33936, at14_33937, a2_33968, b_33969);
}
}
} }
{ double X_33981 = ((std::ceil((x02_33956 / S37_33941)) * S37_33941) + 0.0);
for (; (X_33981 < x12_33957); (void)(X_33981 = (X_33981 + S37_33941))) {
{
double h4_33982 = f4118(Value((X_33981 + (S37_33941 / 2.0))), H6_33942, a0_33954, b0_33955); Value p_33983 = ({ const Value t66895 = sc_33935; ({ const Value t66896[] = {Value(({ double t66897 = (num(S110_33944) - 0.1); Jmin(t66897, (X_33981 + (S37_33941 / 2.0))); })), out9_33938}; invoke(t66895, NM(156), SITE(41474), t66896, uint32_t(2)); }); }); double o_33984 = (f4120(p_33983) + 1.0);
if ((h4_33982 > 5.4)) {
{
(void)({ const Value t66898 = sc_33935; ({ const Value t66899[] = {L3_33936, p_33983, at14_33937, Value(o_33984), Value(1.9), Value((h4_33982 - 1.6)), Value(1.9), G.CEMENT2_3374}; invoke(t66898, NM(863), SITE(41475), t66899, uint32_t(8)); }); });
(void)({ const Value t66900 = sc_33935; ({ const Value t66901[] = {L3_33936, p_33983, at14_33937, Value(((({ double t66902 = f4119(p_33983, hh_33958, H6_33942, a0_33954, b0_33955); (t66902 + f4120(p_33983)); }) / 2.0) + 0.2)), Value(8.0), Value(1.1), Value(1.9), G.CEMENT2_3374, Value((h4_33982 - 2.7))}; invoke(t66900, NM(863), SITE(41476), t66901, uint32_t(9)); }); });
(void)({ const Value t66903 = sc_33935; ({ const Value t66904[] = {L3_33936, p_33983, at14_33937, Value(o_33984), Value(2.0), Value(1.5), Value(2.0), listed({Value(206.0), Value(180.0), Value(60.0)})}; invoke(t66903, NM(863), SITE(41477), t66904, uint32_t(8)); }); });
}
}
Value n3_33985 = ({ const Value t66905 = sc_33935; ({ const Value t66906[] = {Value(X_33981), out9_33938}; invoke(t66905, NM(156), SITE(41478), t66906, uint32_t(2)); }); }); double y_33986 = f4118(Value(X_33981), H6_33942, a0_33954, b0_33955); double z_33987 = (f4119(n3_33985, hh_33958, H6_33942, a0_33954, b0_33955) - 0.15);
(void)({ const Value t66907 = sc_33935; ({ const Value t66908[] = {L3_33936, n3_33985, at14_33937, Value(z_33987), Value(0.14), Value(7.4), Value(0.14), G.GREY4_3375, Value((y_33986 + 1.0))}; invoke(t66907, NM(863), SITE(41479), t66908, uint32_t(9)); }); });
(void)({ const Value t66909 = sc_33935; ({ const Value t66910[] = {L3_33936, n3_33985, at14_33937, Value((z_33987 + 0.7)), Value(1.5), Value(0.12), Value(0.14), G.GREY4_3375, Value((y_33986 + 8.3))}; invoke(t66909, NM(863), SITE(41480), t66910, uint32_t(9)); }); });
(void)({ const Value t66911 = get(out9_33938, NM(226), SITE(41481)); ({ const Value t66912[] = {made(SHAPE(570), {({ const Value t66913[] = {n3_33985, Value((z_33987 + 1.3)), add(add(get(n3_33985, NM(186), SITE(41482)), Value(y_33986)), Value(8.2))}; call(at14_33937, undefined, t66913, uint32_t(3)); }), Value(3.0), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5)})}; invoke(t66911, NM(5), SITE(41483), t66912, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// function 108853
Value w4266(const Call& c) { (void)c;   const Value Ol_34633 = c.fn->held_()[0]; Box* z0_34742 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __34760 = c[0]; Value i_34761 = c[1]; 
return ({ const Value t68445 = Ol_34633; ({ const Value t68446[] = {add(z0_34742->v, i_34761)}; invoke(t68445, NM(813), SITE(42359), t68446, uint32_t(1)); }); });
}
// tex3 109143
Value f4340(Value v_35132, double kS_34627, double S37_34619, double sideY_34628, double TT_34621) { 
return ({ Value t68763 = element(v_35132, 2.0); f4273(t68763, element(v_35132, 1.0), kS_34627, S37_34619, sideY_34628, TT_34621); });
}
Value w4340(const Call& c) { (void)c; const double kS_34627 = num(c.fn->held_()[0]); const double S37_34619 = num(c.fn->held_()[1]); const double sideY_34628 = num(c.fn->held_()[2]); const double TT_34621 = num(c.fn->held_()[3]); return Value(f4340(c[0], kS_34627, S37_34619, sideY_34628, TT_34621)); }
// top 109329
Value w4377(const Call& c) { (void)c;   const Value Ol_34633 = c.fn->held_()[0]; const double h4_34624 = num(c.fn->held_()[1]); const Value len_34625 = c.fn->held_()[2];  Value z_35392 = c[0]; 
return (truthy(Ol_34633) ? f4259(z_35392, Ol_34633, len_34625) : Value(h4_34624));
}
// function 109333
Value w4382(const Call& c) { (void)c;   const Value len_34625 = c.fn->held_()[0];  Value a2_35398 = c[0]; 
return Value((({ double t68869 = (num(len_34625) / 2.0); (t68869 - num(get(a2_35398, NM(0), SITE(42533)))); }) / 100.0));
}
// ustail 112366
Value f4438(Value P14_35643, Value top2_35644, double w_35645) { Globals& G = *now_; if (missing(w_35645)) w_35645 = 124.0; 
(void)({ const Value t69654 = P14_35643; ({ const Value t69655[] = {({ const Value t69656[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_35644) - 12.0)), Value(1.0)}; call(G.bx_3451, undefined, t69656, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t69654, NM(76), SITE(42883), t69655, uint32_t(2)); }); });
(void)({ const Value t69657 = P14_35643; ({ const Value t69658[] = {({ const Value t69659[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_35644) - 12.0)), Value(1.0)}; call(G.bx_3451, undefined, t69659, uint32_t(5)); }), Value(0.5), TX(1415), Value(0.8)}; invoke(t69657, NM(1775), SITE(42884), t69658, uint32_t(4)); }); });
(void)({ const Value t69660 = P14_35643; ({ const Value t69661[] = {({ const Value t69662[] = {Value(50.0), Value(50.0), Value(57.0), top2_35644}; call(G.bx_3451, undefined, t69662, uint32_t(4)); }), TX(2503)}; invoke(t69660, NM(76), SITE(42885), t69661, uint32_t(2)); }); });
(void)({ const Value t69663[] = {P14_35643, Value((num(top2_35644) - 14.0)), Value(w_35645), TX(2503)}; call(G.deck3_3535, undefined, t69663, uint32_t(4)); });
Value d_35646 = ({ const Value t69664[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx_3451, undefined, t69664, uint32_t(5)); });
(void)({ const Value t69665 = P14_35643; ({ const Value t69666[] = {d_35646, TX(2502)}; invoke(t69665, NM(166), SITE(42886), t69666, uint32_t(2)); }); });
(void)({ const Value t69667 = P14_35643; ({ const Value t69668[] = {d_35646, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1558), Value(0.15)})})}; invoke(t69667, NM(201), SITE(42887), t69668, uint32_t(4)); }); });
{ double x_35647 = 0.0;
for (; (x_35647 < 108.0); (void)(x_35647 = (x_35647 + 30.0))) {
{
(void)({ const Value t69670 = P14_35643; ({ const Value t69671[] = {({ const Value t69672[] = {Value(({ double t69673 = x_35647; (t69673 + (truthy(x_35647) ? 0.0 : 1.0)); })), Value(48.4), Value((x_35647 + 15.0)), Value(54.6)}; call(G.bx_3451, undefined, t69672, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t69670, NM(76), SITE(42888), t69671, uint32_t(2)); }); });
(void)({ const Value t69674 = P14_35643; ({ const Value t69675[] = {({ const Value t69676[] = {Value((x_35647 + 15.0)), Value(48.4), Value(Jmin((x_35647 + 30.0), 111.0)), Value(54.6)}; call(G.bx_3451, undefined, t69676, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t69674, NM(76), SITE(42889), t69675, uint32_t(2)); }); });
}
} }
(void)({ const Value t69677 = P14_35643; ({ const Value t69678[] = {({ const Value t69679[] = {Value(62.0), Value((num(top2_35644) - 28.0)), Value(122.0), Value((num(top2_35644) - 12.0)), Value(2.0)}; call(G.bx_3451, undefined, t69679, uint32_t(5)); }), TX(2489)}; invoke(t69677, NM(76), SITE(42890), t69678, uint32_t(2)); }); });
for (Walk t69680(listed({listed({TX(23), Value(112.0)}), listed({TX(1839), Value(94.0)}), listed({TX(2514), Value(76.0)})})); t69680.next();) { const Value t69681 = listOf(t69680.now()); Value k_35648 = element(t69681, 0.0); Value x_35649 = element(t69681, 1.0);
{
(void)({ const Value t69682 = P14_35643; ({ const Value t69683[] = {k_35648, ({ const Value t69684[] = {x_35649, Value((num(top2_35644) - 20.0)), Value(6.0)}; call(G.ov_3452, undefined, t69684, uint32_t(3)); })}; invoke(t69682, NM(225), SITE(42891), t69683, uint32_t(2)); }); });
(void)({ const Value t69685 = P14_35643; ({ const Value t69686[] = {({ const Value t69687[] = {x_35649, Value((num(top2_35644) - 20.0)), Value(6.4)}; call(G.ov_3452, undefined, t69687, uint32_t(3)); }), Value(0.9), TX(1415), Value(0.8)}; invoke(t69685, NM(1775), SITE(42892), t69686, uint32_t(4)); }); });
}
}
for (Walk t69688(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t69688.next();) { Value x_35650 = t69688.now();
(void)({ const Value t69689 = P14_35643; ({ const Value t69690[] = {({ const Value t69691[] = {Value((num(x_35650) - 4.0)), Value((num(top2_35644) - 9.0)), add(x_35650, Value(4.0)), Value((num(top2_35644) - 5.0)), Value(1.0)}; call(G.bx_3451, undefined, t69691, uint32_t(5)); }), TX(22)}; invoke(t69689, NM(166), SITE(42893), t69690, uint32_t(2)); }); });
}
(void)({ const Value t69692 = P14_35643; ({ const Value t69693[] = {Value((-34.0)), Value((num(top2_35644) - 22.0)), Value(30.5), Value(14.0)}; invoke(t69692, NM(547), SITE(42894), t69693, uint32_t(4)); }); });
return undefined;
}
// function 127193
Value w4473(const Call& c) { Globals& G = *now_; (void)c;     const Value t70204 = listOf(c[0]); Value t_35849 = element(t70204, 1.0); 
return ({ const Value t70205[] = {Value(toStr(t_35849))}; call(G.widthOf_3817, undefined, t70205, uint32_t(1)); });
}
// prop 133994
Value f4533(Value c2_36288, Value a2_36289, Value k_36290) { Globals& G = *now_; 
bool left_36291 = (equal(get(a2_36289, NM(10), SITE(43546)), TX(2589)) || equal(get(a2_36289, NM(10), SITE(43547)), TX(1396))); Value x_36292 = (left_36291 ? get(a2_36289, NM(1123), SITE(43548)) : get(a2_36289, NM(1796), SITE(43549))); Value y_36293 = (left_36291 ? get(a2_36289, NM(1124), SITE(43550)) : get(a2_36289, NM(581), SITE(43551))); double d_36294 = ((G.Fc_4075 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t70920 = (less(k_36290, Value(14.0), 0) ? 1.0 : 1.2); set(c2_36288, NM(144), Value(t70920), SITE(43552)); t70920; });
(void)({ const Value t70921 = get(get(a2_36289, NM(70), SITE(43553)), NM(204), SITE(43554)); set(c2_36288, NM(140), t70921, SITE(43555)); t70921; });
(void)({ const Value t70924 = ({ const Value t70923 = ({ Value t70922 = made(SHAPE(661), {TX(356), TX(356), get(get(a2_36289, NM(70), SITE(43556)), NM(125), SITE(43557)), TX(2594), TX(2595), TX(2596), TX(2597)}); element(t70922, get(a2_36289, NM(10), SITE(43558))); }); truthy(t70923) ? t70923 : TX(2598); }); set(c2_36288, NM(49), t70924, SITE(43559)); t70924; });
(void)({ const Value t70925 = c2_36288; invoke(t70925, NM(141), SITE(43560), nullptr, uint32_t(0)); });
if (equal(get(a2_36289, NM(10), SITE(43561)), TX(614))) {
{
(void)({ const Value t70926 = c2_36288; ({ const Value t70927[] = {Value((num(x_36292) - (0.045 * num(k_36290)))), Value((num(y_36293) - (0.1 * num(k_36290)))), Value((0.09 * num(k_36290))), Value((0.11 * num(k_36290)))}; invoke(t70926, NM(235), SITE(43562), t70927, uint32_t(4)); }); });
}
}
if (equal(get(a2_36289, NM(10), SITE(43563)), TX(2599))) {
(void)({ double t70928 = (num(y_36293) - (0.04 * num(k_36290))); f4532(c2_36288, x_36292, t70928, (0.12 * num(k_36290)), 0.3); });
}
if (equal(get(a2_36289, NM(10), SITE(43564)), TX(685))) {
{
double w_36295 = (0.28 * num(k_36290)); double h4_36296 = (0.33 * num(k_36290)); Value t_36297 = add(y_36293, Value((0.05 * num(k_36290))));
(void)({ const Value t70929 = c2_36288; ({ const Value t70930[] = {Value((num(x_36292) - (w_36295 * 0.5))), t_36297, Value(w_36295), Value(h4_36296)}; invoke(t70929, NM(235), SITE(43565), t70930, uint32_t(4)); }); });
(void)({ const Value t70931 = c2_36288; ({ const Value t70932[] = {Value((num(x_36292) - (w_36295 * 0.28))), t_36297}; invoke(t70931, NM(148), SITE(43566), t70932, uint32_t(2)); }); });
(void)({ const Value t70933 = c2_36288; ({ const Value t70934[] = {Value((num(x_36292) - (w_36295 * 0.2))), y_36293}; invoke(t70933, NM(147), SITE(43567), t70934, uint32_t(2)); }); });
(void)({ const Value t70935 = c2_36288; ({ const Value t70936[] = {add(x_36292, Value((w_36295 * 0.2))), y_36293}; invoke(t70935, NM(147), SITE(43568), t70936, uint32_t(2)); }); });
(void)({ const Value t70937 = c2_36288; ({ const Value t70938[] = {add(x_36292, Value((w_36295 * 0.28))), t_36297}; invoke(t70937, NM(147), SITE(43569), t70938, uint32_t(2)); }); });
(void)({ const Value t70939 = c2_36288; ({ const Value t70940[] = {Value((num(x_36292) - (w_36295 * 0.32))), add(t_36297, Value((h4_36296 * 0.22)))}; invoke(t70939, NM(148), SITE(43570), t70940, uint32_t(2)); }); });
(void)({ const Value t70941 = c2_36288; ({ const Value t70942[] = {add(x_36292, Value((w_36295 * 0.32))), add(t_36297, Value((h4_36296 * 0.8)))}; invoke(t70941, NM(147), SITE(43571), t70942, uint32_t(2)); }); });
(void)({ const Value t70943 = c2_36288; ({ const Value t70944[] = {add(x_36292, Value((w_36295 * 0.32))), add(t_36297, Value((h4_36296 * 0.22)))}; invoke(t70943, NM(148), SITE(43572), t70944, uint32_t(2)); }); });
(void)({ const Value t70945 = c2_36288; ({ const Value t70946[] = {Value((num(x_36292) - (w_36295 * 0.32))), add(t_36297, Value((h4_36296 * 0.8)))}; invoke(t70945, NM(147), SITE(43573), t70946, uint32_t(2)); }); });
}
}
if (equal(get(a2_36289, NM(10), SITE(43574)), TX(2589))) {
{
(void)({ const Value t70947 = c2_36288; ({ const Value t70948[] = {x_36292, add(y_36293, Value((0.11 * num(k_36290)))), Value((0.145 * num(k_36290))), Value(0.0), Value(G.TAU62_4020)}; invoke(t70947, NM(158), SITE(43575), t70948, uint32_t(5)); }); });
(void)({ const Value t70949 = c2_36288; ({ const Value t70950[] = {add(x_36292, Value(((d_36294 * 0.02) * num(k_36290)))), add(y_36293, Value((0.06 * num(k_36290))))}; invoke(t70949, NM(148), SITE(43576), t70950, uint32_t(2)); }); });
(void)({ const Value t70951 = c2_36288; ({ const Value t70952[] = {add(x_36292, Value(((d_36294 * 0.14) * num(k_36290)))), add(y_36293, Value((0.07 * num(k_36290))))}; invoke(t70951, NM(147), SITE(43577), t70952, uint32_t(2)); }); });
(void)({ const Value t70953 = c2_36288; ({ const Value t70954[] = {add(x_36292, Value(((d_36294 * 0.02) * num(k_36290)))), add(y_36293, Value((0.15 * num(k_36290))))}; invoke(t70953, NM(148), SITE(43578), t70954, uint32_t(2)); }); });
(void)({ const Value t70955 = c2_36288; ({ const Value t70956[] = {add(x_36292, Value(((d_36294 * 0.14) * num(k_36290)))), add(y_36293, Value((0.14 * num(k_36290))))}; invoke(t70955, NM(147), SITE(43579), t70956, uint32_t(2)); }); });
}
}
if (equal(get(a2_36289, NM(10), SITE(43580)), TX(1396))) {
{
(void)({ const Value t70957 = c2_36288; ({ const Value t70958[] = {x_36292, add(y_36293, Value((0.15 * num(k_36290)))), Value((0.19 * num(k_36290))), Value(0.0), Value(G.TAU62_4020)}; invoke(t70957, NM(158), SITE(43581), t70958, uint32_t(5)); }); });
(void)({ const Value t70959 = c2_36288; ({ const Value t70960[] = {add(x_36292, Value((0.06 * num(k_36290)))), add(y_36293, Value((0.15 * num(k_36290))))}; invoke(t70959, NM(148), SITE(43582), t70960, uint32_t(2)); }); });
(void)({ const Value t70961 = c2_36288; ({ const Value t70962[] = {x_36292, add(y_36293, Value((0.15 * num(k_36290)))), Value((0.06 * num(k_36290))), Value(0.0), Value(G.TAU62_4020)}; invoke(t70961, NM(158), SITE(43583), t70962, uint32_t(5)); }); });
{ double n3_36298 = 0.0;
for (; (n3_36298 < 5.0); (n3_36298 = (n3_36298 + 1.0))) {
{
double e_36299 = ((({ double t70964 = n3_36298; (t70964 * G.TAU62_4020); }) / 5.0) + 0.3);
(void)({ const Value t70965 = c2_36288; ({ const Value t70966[] = {add(x_36292, Value(((std::cos(e_36299) * 0.06) * num(k_36290)))), add(y_36293, Value(((0.15 + (std::sin(e_36299) * 0.06)) * num(k_36290))))}; invoke(t70965, NM(148), SITE(43584), t70966, uint32_t(2)); }); });
(void)({ const Value t70967 = c2_36288; ({ const Value t70968[] = {add(x_36292, Value(((std::cos(e_36299) * 0.17) * num(k_36290)))), add(y_36293, Value(((0.15 + (std::sin(e_36299) * 0.17)) * num(k_36290))))}; invoke(t70967, NM(147), SITE(43585), t70968, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_36289, NM(10), SITE(43586)), TX(2600))) {
{
double X_36300 = (num(x_36292) - ((d_36294 * 0.22) * num(k_36290)));
(void)({ const Value t70969 = c2_36288; ({ const Value t70970[] = {Value((X_36300 - (0.08 * num(k_36290)))), Value((num(y_36293) - (0.02 * num(k_36290)))), Value((0.16 * num(k_36290))), Value((0.44 * num(k_36290))), Value((0.05 * num(k_36290)))}; invoke(t70969, NM(1487), SITE(43587), t70970, uint32_t(5)); }); });
(void)({ const Value t70971 = c2_36288; ({ const Value t70972[] = {Value(X_36300), Value((num(y_36293) - (0.02 * num(k_36290))))}; invoke(t70971, NM(148), SITE(43588), t70972, uint32_t(2)); }); });
(void)({ const Value t70973 = c2_36288; ({ const Value t70974[] = {Value(X_36300), Value((num(y_36293) - (0.08 * num(k_36290))))}; invoke(t70973, NM(147), SITE(43589), t70974, uint32_t(2)); }); });
(void)({ const Value t70975 = c2_36288; ({ const Value t70976[] = {Value((X_36300 + ((d_36294 * 0.1) * num(k_36290)))), Value((num(y_36293) - (0.16 * num(k_36290)))), add(x_36292, Value(((d_36294 * 0.06) * num(k_36290)))), Value((num(y_36293) - (0.02 * num(k_36290))))}; invoke(t70975, NM(329), SITE(43590), t70976, uint32_t(4)); }); });
(void)({ const Value t70977 = c2_36288; ({ const Value t70978[] = {add(x_36292, Value(((d_36294 * 0.22) * num(k_36290)))), Value((num(y_36293) - (0.01 * num(k_36290))))}; invoke(t70977, NM(147), SITE(43591), t70978, uint32_t(2)); }); });
}
}
if (equal(get(a2_36289, NM(10), SITE(43592)), TX(617))) {
{
(void)({ const Value t70979 = c2_36288; ({ const Value t70980[] = {Value((num(x_36292) - ((d_36294 * 0.3) * num(k_36290)))), Value((num(y_36293) - (0.42 * num(k_36290))))}; invoke(t70979, NM(148), SITE(43593), t70980, uint32_t(2)); }); });
(void)({ const Value t70981 = c2_36288; ({ const Value t70982[] = {add(x_36292, Value(((d_36294 * 0.34) * num(k_36290)))), add(y_36293, Value((0.5 * num(k_36290))))}; invoke(t70981, NM(147), SITE(43594), t70982, uint32_t(2)); }); });
(void)({ const Value t70983 = c2_36288; ({ const Value t70984[] = {add(x_36292, Value(((d_36294 * 0.14) * num(k_36290)))), add(y_36293, Value((0.55 * num(k_36290))))}; invoke(t70983, NM(148), SITE(43595), t70984, uint32_t(2)); }); });
(void)({ const Value t70985 = c2_36288; ({ const Value t70986[] = {add(x_36292, Value(((d_36294 * 0.54) * num(k_36290)))), add(y_36293, Value((0.55 * num(k_36290))))}; invoke(t70985, NM(147), SITE(43596), t70986, uint32_t(2)); }); });
}
}
if (equal(get(a2_36289, NM(10), SITE(43597)), TX(49))) {
(void)({ const Value t70987 = c2_36288; ({ const Value t70988[] = {Value((num(x_36292) - (0.025 * num(k_36290)))), Value((num(y_36293) - (0.08 * num(k_36290)))), Value((0.05 * num(k_36290))), Value((0.14 * num(k_36290)))}; invoke(t70987, NM(235), SITE(43598), t70988, uint32_t(4)); }); });
}
if (!equal(get(a2_36289, NM(10), SITE(43599)), TX(617))) {
(void)({ const Value t70989 = c2_36288; invoke(t70989, NM(143), SITE(43600), nullptr, uint32_t(0)); });
}
(void)({ const Value t70990 = c2_36288; invoke(t70990, NM(145), SITE(43601), nullptr, uint32_t(0)); });
return undefined;
}
// order2 137282
Value f4554(Value cars6_36432, Value by2_36433) { Globals& G = *now_; if (missing(by2_36433)) by2_36433 = TX(2607); 
Value fun_36434 = Value(function(w4555, "fun", 1, {}, 2)); Value l_36435 = ({ const Value t71231 = cars6_36432; ({ const Value t71232[] = {Value(function(w4556, "", 1, {fun_36434}, 2))}; invoke(t71231, NM(4), SITE(43717), t71232, uint32_t(1)); }); }); Value last3_36436 = made(SHAPE(663), {G.FUN_4135, ({ const Value t71235 = ({ const Value t71233 = cars6_36432; ({ const Value t71234[] = {fun_36434}; invoke(t71233, NM(4), SITE(43718), t71234, uint32_t(1)); }); }); ({ const Value t71236[] = {Value(function(w4557, "", 2, {}, 2))}; invoke(t71235, NM(21), SITE(43719), t71236, uint32_t(1)); }); })});
if (equal(by2_36433, TX(2608))) {
return ({ const Value t71239 = listed({made(SHAPE(663), {TX(26), ({ const Value t71237 = l_36435; ({ const Value t71238[] = {f4558(TX(2608))}; invoke(t71237, NM(21), SITE(43720), t71238, uint32_t(1)); }); })}), last3_36436}); ({ const Value t71240[] = {Value(function(w4560, "", 1, {}, 2))}; invoke(t71239, NM(4), SITE(43721), t71240, uint32_t(1)); }); });
}
if (equal(by2_36433, TX(2609))) {
{
Value g_36446 = Value(object());
for (Walk t71241(({ const Value t71242 = l_36435; ({ const Value t71243[] = {f4558(TX(2609))}; invoke(t71242, NM(21), SITE(43722), t71243, uint32_t(1)); }); })); t71241.next();) { Value c2_36447 = t71241.now();
(void)({ const Value t71247 = ({ const Value t71245 = g_36446; const Value t71246 = glue({Value((std::floor((num(get(c2_36447, NM(374), SITE(43723))) / 10.0)) * 10.0)), TX(484)}); Value t71244 = element(t71245, t71246); if (!truthy(t71244)) { t71244 = Value(array()); put(t71245, t71246, t71244); } t71244; }); ({ const Value t71248[] = {c2_36447}; invoke(t71247, NM(5), SITE(43724), t71248, uint32_t(1)); }); });
}
return ({ const Value t71254 = ({ Arr* t71249 = array(2); spread(t71249, ({ const Value t71252 = ({ const Value t71250 = global(NM(2), SITE(43725)); ({ const Value t71251[] = {g_36446}; invoke(t71250, NM(3), SITE(43726), t71251, uint32_t(1)); }); }); ({ const Value t71253[] = {Value(function(w4561, "", 1, {}, 2))}; invoke(t71252, NM(41), SITE(43727), t71253, uint32_t(1)); }); })); t71249->push(last3_36436); Value{t71249}; }); ({ const Value t71255[] = {Value(function(w4562, "", 1, {}, 2))}; invoke(t71254, NM(4), SITE(43728), t71255, uint32_t(1)); }); });
}
}
return ({ const Value t71261 = ({ Arr* t71256 = array(2); spread(t71256, ({ const Value t71259 = ({ const Value t71257 = G.NAMES8_4134; ({ const Value t71258[] = {Value(0.0), Value((-1.0))}; invoke(t71257, NM(197), SITE(43729), t71258, uint32_t(2)); }); }); ({ const Value t71260[] = {Value(function(w4563, "", 1, {l_36435}, 2))}; invoke(t71259, NM(41), SITE(43730), t71260, uint32_t(1)); }); })); t71256->push(last3_36436); Value{t71256}; }); ({ const Value t71262[] = {Value(function(w4565, "", 1, {}, 2))}; invoke(t71261, NM(4), SITE(43731), t71262, uint32_t(1)); }); });
}
// function 137283
Value w4556(const Call& c) { (void)c;   const Value fun_36434 = c.fn->held_()[0];  Value c2_36439 = c[0]; 
return Value(!f4555(c2_36439));
}
// withShort 137856
Value f4578(Value c2_36532) { 
if (truthy(({ const Value t71444 = ({ const bool t71443 = !truthy(get(c2_36532, NM(1321), SITE(43859))); t71443 ? Value(t71443) : element(get(c2_36532, NM(1321), SITE(43860)), 5.0); }); truthy(t71444) ? t71444 : Value(!truthy(get(c2_36532, NM(964), SITE(43861)))); }))) {
return c2_36532;
}
Value g_36533 = get(c2_36532, NM(964), SITE(43862)); double M7_36534 = 100.584; double et_36536 = ({ double t71445 = f4579(M7_36534, g_36533); (t71445 - f4579(0.305, g_36533)); });
if (!(et_36536 > 0.0)) {
return c2_36532;
}
(void)({ Value t71454 = get(c2_36532, NM(1321), SITE(43868)); ({ const Value t71453 = made(SHAPE(666), {Value(num(({ const Value t71446 = Value(et_36536); ({ const Value t71447[] = {Value(3.0)}; invoke(t71446, NM(157), SITE(43863), t71447, uint32_t(1)); }); }))), Value(num(({ const Value t71449 = Value(((((M7_36534 + 6.0) - (M7_36534 - 14.0)) / ({ double t71448 = f4579((M7_36534 + 6.0), g_36533); (t71448 - f4579((M7_36534 - 14.0), g_36533)); })) * 3.6)); ({ const Value t71450[] = {Value(1.0)}; invoke(t71449, NM(157), SITE(43864), t71450, uint32_t(1)); }); }))), Value(num(({ const Value t71451 = Value((num(get(element(get(c2_36532, NM(1321), SITE(43865)), 0.0), NM(1300), SITE(43866))) * 0.55)); ({ const Value t71452[] = {Value(2.0)}; invoke(t71451, NM(157), SITE(43867), t71452, uint32_t(1)); }); }))), Value(200.0)}); put(t71454, Value(5.0), t71453); t71453; }); });
return c2_36532;
}
Value w4578(const Call& c) { (void)c;  return Value(f4578(c[0])); }
// turned2 145252
double f4611(Value beta_36704, Value gamma_36705, Value angle_36706) { Globals& G = *now_; 
double b_36707 = (num(beta_36704) * G.RAD11_4340); double g_36708 = (num(gamma_36705) * G.RAD11_4340); double x_36709 = (std::cos(b_36707) * std::sin(g_36708)); double y_36710 = (-std::sin(b_36707)); double a2_36711 = (num(angle_36706) * G.RAD11_4340);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_36709 * std::cos(a2_36711)) - (y_36710 * std::sin(a2_36711)))))) / G.RAD11_4340);
}
// late 146351
Value f4724(Value s2_37117, Value answer3_36807, Box* stamp3_36746, Box* note2_36739, Box* a2_36760, Box* own8_36747, Box* cash3_36741, Box* pay2_36740, Box* worth3_36773, Box* bodily_36794, Box* show3_36775, Box* money2_36766, Box* between6_36750, Box* known4_36744, Box* OWNED2_36793, Box* makeCar2_36761, Box* pick7_36751, Box* carName2_36756, Box* low9_36765, Box* FAULTS2_36736) { 
Value q2_37118 = get(s2_37117, NM(748), SITE(45026));
if (truthy(({ const Value t72699 = q2_37118; !truthy(t72699) ? t72699 : ({ const Value t72697 = get(q2_37118, NM(117), SITE(45027)); ({ const Value t72698[] = {TX(2849)}; invoke(t72697, NM(331), SITE(45028), t72698, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t72700 = null; set(s2_37117, NM(748), t72700, SITE(45029)); t72700; });
(void)f4634(s2_37117, q2_37118, Value((equal(get(q2_37118, NM(117), SITE(45030)), TX(2681)) ? 1.0 : 0.0)), stamp3_36746, note2_36739, a2_36760, own8_36747, cash3_36741, pay2_36740, worth3_36773, bodily_36794, show3_36775, money2_36766, between6_36750, known4_36744, OWNED2_36793, makeCar2_36761, pick7_36751, carName2_36756, low9_36765, FAULTS2_36736);
}
}
return undefined;
}
Value w4724(const Call& c) { (void)c; const Value answer3_36807 = c.fn->held_()[0]; Box* stamp3_36746 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_36739 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_36760 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own8_36747 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_36741 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay2_36740 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_36773 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_36794 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show3_36775 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_36766 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_36750 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known4_36744 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_36793 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_36761 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick7_36751 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_36756 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_36765 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_36736 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4724(c[0], answer3_36807, stamp3_36746, note2_36739, a2_36760, own8_36747, cash3_36741, pay2_36740, worth3_36773, bodily_36794, show3_36775, money2_36766, between6_36750, known4_36744, OWNED2_36793, makeCar2_36761, pick7_36751, carName2_36756, low9_36765, FAULTS2_36736)); }
// standing 147562
Value w4778(const Call& c) { Globals& G = *now_; (void)c;   Box* ctx_37154 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_37153 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_37152 = c.fn->held_()[2];  Value s2_37292 = c[0]; Value o_37293 = c[1]; 
return ({ const Value t73034[] = {f4761(s2_37292, n3_37153, D9_37152), o_37293}; call(G.standing2_6416, undefined, t73034, uint32_t(2)); });
}
// function 147787
Value w4790(const Call& c) { (void)c;   const Value s2_37322 = c.fn->held_()[0];  Value c2_37333 = c[0]; 
return ({ Value t73153 = get(s2_37322, NM(1981), SITE(45488)); ({ const Value t73152 = Value(object()); put(t73153, c2_37333, t73152); t73152; }); });
}
// clear2 148509
Value f4872(Value p_37651, Value car3_37639) { 
return ({ const Value t74212 = ({ const Value t74210 = get(car3_37639, NM(1861), SITE(46380)); ({ const Value t74211[] = {Value(function(w4873, "", 1, {p_37651}, 2))}; invoke(t74210, NM(4), SITE(46381), t74211, uint32_t(1)); }); }); set(car3_37639, NM(1861), t74212, SITE(46382)); t74212; });
}
// u 149396
Value f4879(double n3_37673, Value s2_37662, Value q2_37663) { Globals& G = *now_; 
return ({ const Value t74246[] = {({ const Value t74247 = get(s2_37662, NM(86), SITE(46404)); truthy(t74247) ? t74247 : Value(1.0); }), ({ const Value t74248[] = {s2_37662}; call(G.stamp2_4502, undefined, t74248, uint32_t(1)); }), lengthOf(get(q2_37663, NM(179), SITE(46405)), SITE(46406)), Value(n3_37673)}; call(G.hash_29, undefined, t74246, uint32_t(4)); });
}
// function 150185
Value w4952(const Call& c) { (void)c;     Value c2_37957 = c[0]; 
return Value(!truthy(get(c2_37957, NM(2037), SITE(47903))));
}
// function 151270
Value w5035(const Call& c) { (void)c;     Value __38228 = c[0]; Value q2_38229 = c[1]; 
return q2_38229;
}
// function 152803
Value w5181(const Call& c) { (void)c;   const Value r_38739 = c.fn->held_()[0];  Value p3_38743 = c[0]; 
return ({ const Value t77612 = p3_38743; ({ const Value t77613[] = {Value((-0.005)), Value((num(r_38739) - 0.003)), Value(0.01), Value(0.011), TX(3900), Value(0.0)}; invoke(t77612, NM(108), SITE(49256), t77613, uint32_t(6)); }); });
}
// function 152836
Value w5186(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_38652 = c.fn->held_()[0];  Value p2_38752 = c[0]; 
return ({ const Value t77640[] = {p2_38752, made(SHAPE(841), {get(s2_38652, NM(248), SITE(49269))})}; call(G.covered_4737, undefined, t77640, uint32_t(2)); });
}
// function 153595
Value w5243(const Call& c) { Globals& G = *now_; (void)c;   const double W8_38951 = num(c.fn->held_()[0]); const Value dim11_38939 = c.fn->held_()[1]; const Value D9_38937 = c.fn->held_()[2]; const Value R3_38936 = c.fn->held_()[3]; const bool sn_38943 = truthy(c.fn->held_()[4]); const Value d_38938 = c.fn->held_()[5];  Value p2_38974 = c[0]; 
double E2_38975 = 2.62; double top2_38976 = (E2_38975 + (W8_38951 * 0.36));
(void)({ const Value t78128 = p2_38974; ({ const Value t78129[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W8_38951), Value(0.0)}), listed({Value(W8_38951), Value(E2_38975)}), listed({Value((W8_38951 / 2.0)), Value(top2_38976)}), listed({Value(0.0), Value(E2_38975)})}), ({ const Value t78130[] = {get(D9_38937, NM(317), SITE(49545))}; call(dim11_38939, undefined, t78130, uint32_t(1)); })}; invoke(t78128, NM(584), SITE(49546), t78129, uint32_t(2)); }); });
(void)({ const Value t78131 = get(p2_38974, NM(0), SITE(49547)); invoke(t78131, NM(54), SITE(49548), nullptr, uint32_t(0)); });
(void)({ const Value t78132 = get(p2_38974, NM(0), SITE(49549)); invoke(t78132, NM(141), SITE(49550), nullptr, uint32_t(0)); });
(void)({ const Value t78133 = get(p2_38974, NM(0), SITE(49551)); ({ const Value t78134[] = {Value(0.0), Value(0.0)}; invoke(t78133, NM(148), SITE(49552), t78134, uint32_t(2)); }); });
(void)({ const Value t78135 = get(p2_38974, NM(0), SITE(49553)); ({ const Value t78136[] = {Value(W8_38951), Value(0.0)}; invoke(t78135, NM(147), SITE(49554), t78136, uint32_t(2)); }); });
(void)({ const Value t78137 = get(p2_38974, NM(0), SITE(49555)); ({ const Value t78138[] = {Value(W8_38951), Value(E2_38975)}; invoke(t78137, NM(147), SITE(49556), t78138, uint32_t(2)); }); });
(void)({ const Value t78139 = get(p2_38974, NM(0), SITE(49557)); ({ const Value t78140[] = {Value((W8_38951 / 2.0)), Value(top2_38976)}; invoke(t78139, NM(147), SITE(49558), t78140, uint32_t(2)); }); });
(void)({ const Value t78141 = get(p2_38974, NM(0), SITE(49559)); ({ const Value t78142[] = {Value(0.0), Value(E2_38975)}; invoke(t78141, NM(147), SITE(49560), t78142, uint32_t(2)); }); });
(void)({ const Value t78143 = get(p2_38974, NM(0), SITE(49561)); invoke(t78143, NM(146), SITE(49562), nullptr, uint32_t(0)); });
(void)({ const Value t78144 = get(p2_38974, NM(0), SITE(49563)); invoke(t78144, NM(262), SITE(49564), nullptr, uint32_t(0)); });
if (truthy(get(D9_38937, NM(2163), SITE(49565)))) {
{
{ double r_38980 = 0.0;
for (; (r_38980 < 58.0); (r_38980 = (r_38980 + 1.0))) {
{ double c2_38981 = (-1.0);
for (; (c2_38981 < (W8_38951 / 0.22)); (c2_38981 = (c2_38981 + 1.0))) {
if (less(call(R3_38936, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_38982 = ({ double t78147 = (c2_38981 * 0.22); (t78147 + (truthy(double(i32(r_38980) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_38983 = ({ const Value t78148[] = {Value(q2_38982), Value(0.0), Value(W8_38951)}; call(G.clamp36_4777, undefined, t78148, uint32_t(3)); }); Value e_38984 = ({ const Value t78149[] = {Value((q2_38982 + 0.21)), Value(0.0), Value(W8_38951)}; call(G.clamp36_4777, undefined, t78149, uint32_t(3)); });
if (less(e_38984, l_38983, 1)) {
(void)({ const Value t78150 = p2_38974; ({ const Value t78151[] = {l_38983, Value((r_38980 * 0.075)), Value((num(e_38984) - num(l_38983))), Value(0.068), ({ const Value t78152[] = {({ const Value t78153[] = {({ const Value t78154[] = {get(D9_38937, NM(317), SITE(49566))}; call(G.hex11_4787, undefined, t78154, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R3_38936, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc13_4785, undefined, t78153, uint32_t(3)); })}; call(dim11_38939, undefined, t78152, uint32_t(1)); }), Value(0.0)}; invoke(t78150, NM(108), SITE(49567), t78151, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_38985 = 0.0;
for (; (n3_38985 < (W8_38951 * 300.0)); (n3_38985 = (n3_38985 + 1.0))) {
(void)({ const Value t78156 = p2_38974; ({ const Value t78157[] = {Value((num(call(R3_38936, undefined, nullptr, uint32_t(0))) * W8_38951)), Value((num(call(R3_38936, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t78158[] = {({ const Value t78159[] = {({ const Value t78160[] = {get(D9_38937, NM(317), SITE(49568))}; call(G.hex11_4787, undefined, t78160, uint32_t(1)); }), (less(call(R3_38936, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc13_4785, undefined, t78159, uint32_t(3)); }), Value(0.6)}; call(dim11_38939, undefined, t78158, uint32_t(2)); }), Value(0.0)}; invoke(t78156, NM(108), SITE(49569), t78157, uint32_t(6)); }); });
} }
}
(void)({ const Value t78161 = p2_38974; ({ const Value t78162[] = {Value(0.0), Value(0.0), Value(W8_38951), Value(0.26), ({ const Value t78163[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim11_38939, undefined, t78163, uint32_t(1)); })}; invoke(t78161, NM(108), SITE(49570), t78162, uint32_t(5)); }); });
(void)({ const Value t78164 = get(p2_38974, NM(0), SITE(49571)); invoke(t78164, NM(61), SITE(49572), nullptr, uint32_t(0)); });
(void)({ const Value t78165 = p2_38974; ({ const Value t78166[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_38975), ({ const Value t78167[] = {get(D9_38937, NM(1038), SITE(49573))}; call(dim11_38939, undefined, t78167, uint32_t(1)); }), Value(0.0)}; invoke(t78165, NM(108), SITE(49574), t78166, uint32_t(6)); }); });
(void)({ const Value t78168 = p2_38974; ({ const Value t78169[] = {Value((W8_38951 - 0.05)), Value(0.0), Value(0.08), Value(E2_38975), ({ const Value t78170[] = {get(D9_38937, NM(1038), SITE(49575))}; call(dim11_38939, undefined, t78170, uint32_t(1)); }), Value(0.0)}; invoke(t78168, NM(108), SITE(49576), t78169, uint32_t(6)); }); });
for (Walk t78171(listed({Value(0.0), Value(1.0)})); t78171.next();) { Value u_38986 = t78171.now();
{

(void)({ const Value t78172 = p2_38974; ({ const Value t78173[] = {listed({listed({Value(f5245((-0.32), u_38986, W8_38951)), Value((E2_38975 - 0.26))}), listed({Value(f5245((W8_38951 / 2.0), u_38986, W8_38951)), Value((top2_38976 + 0.06))}), listed({Value(f5245((W8_38951 / 2.0), u_38986, W8_38951)), Value((top2_38976 + 0.3))}), listed({Value(f5245((-0.32), u_38986, W8_38951)), Value((E2_38975 - 0.02))})}), ({ const Value t78174[] = {get(D9_38937, NM(1038), SITE(49577))}; call(dim11_38939, undefined, t78174, uint32_t(1)); })}; invoke(t78172, NM(584), SITE(49578), t78173, uint32_t(2)); }); });
(void)({ const Value t78175 = p2_38974; ({ const Value t78176[] = {listed({listed({Value(f5245((-0.36), u_38986, W8_38951)), Value((E2_38975 - 0.03))}), listed({Value(f5245((W8_38951 / 2.0), u_38986, W8_38951)), Value((top2_38976 + 0.29))}), listed({Value(f5245((W8_38951 / 2.0), u_38986, W8_38951)), Value((top2_38976 + 0.4))}), listed({Value(f5245((-0.4), u_38986, W8_38951)), Value((E2_38975 + 0.05))})}), ({ const Value t78177[] = {(sn_38943 ? TX(3927) : ({ const Value t78178 = get(D9_38937, NM(217), SITE(49579)); truthy(t78178) ? t78178 : TX(3962); }))}; call(dim11_38939, undefined, t78177, uint32_t(1)); })}; invoke(t78175, NM(584), SITE(49580), t78176, uint32_t(2)); }); });
}
}
(void)({ const Value t78179 = p2_38974; ({ const Value t78180[] = {listed({listed({Value((W8_38951 - 0.26)), Value(0.1)}), listed({Value((W8_38951 - 0.26)), Value((E2_38975 - 0.1))}), listed({Value((W8_38951 + 0.16)), Value((E2_38975 - 0.02))})}), ({ const Value t78181[] = {TX(3963)}; call(dim11_38939, undefined, t78181, uint32_t(1)); }), Value(0.07)}; invoke(t78179, NM(223), SITE(49581), t78180, uint32_t(3)); }); });
(void)({ const Value t78182 = p2_38974; ({ const Value t78183[] = {listed({listed({Value((W8_38951 - 0.26)), Value(0.12)}), listed({Value((W8_38951 - 0.1)), Value(0.04)})}), ({ const Value t78184[] = {TX(3963)}; call(dim11_38939, undefined, t78184, uint32_t(1)); }), Value(0.07)}; invoke(t78182, NM(223), SITE(49582), t78183, uint32_t(3)); }); });
for (Walk t78185(listed({Value(0.8), Value(2.0)})); t78185.next();) { Value y_38989 = t78185.now();
(void)({ const Value t78186 = p2_38974; ({ const Value t78187[] = {Value((W8_38951 - 0.31)), y_38989, Value(0.1), Value(0.04), ({ const Value t78188[] = {TX(3964)}; call(dim11_38939, undefined, t78188, uint32_t(1)); }), Value(0.0)}; invoke(t78186, NM(108), SITE(49583), t78187, uint32_t(6)); }); });
}
(void)({ const Value t78189 = p2_38974; ({ const Value t78190[] = {Value((W8_38951 / 2.0)), Value(3.05), Value(function(w5246, "", 1, {dim11_38939, D9_38937, d_38938}, 2))}; invoke(t78189, NM(410), SITE(49584), t78190, uint32_t(3)); }); });
return undefined;
}
// at14 154395
Value f5289(Value id_39137, Value P14_39087) { 
return element(get(P14_39087, NM(6), SITE(49897)), id_39137);
}
// function 154535
Value w5324(const Call& c) { (void)c;   const Value e_39188 = c.fn->held_()[0];  Value p3_39193 = c[0]; 
return f1717(p3_39193, e_39188, made(SHAPE(862), {Value(0.0), Value(1.0)}));
}
// function 155597
Value w5383(const Call& c) { (void)c;   const Value t_39353 = c.fn->held_()[0]; const Value X_39347 = c.fn->held_()[1]; const Value u_39354 = c.fn->held_()[2];  Value p_39358 = c[0]; 
if (less(t_39353, Value(13.1), 1)) {
(void)({ const Value t79535 = p_39358; ({ const Value t79536[] = {add(X_39347, Value(1.65)), Value(0.0), Value(function(w5384, "", 1, {}, 2))}; invoke(t79535, NM(410), SITE(50240), t79536, uint32_t(3)); }); });
} else {
(void)({ const Value t79537 = p_39358; ({ const Value t79538[] = {X_39347, Value(0.02), Value(function(w5385, "", 1, {u_39354, t_39353}, 2))}; invoke(t79537, NM(410), SITE(50241), t79538, uint32_t(3)); }); });
}
return undefined;
}
// view 156003
Value w5502(const Call& c) { (void)c;   const Value P14_39708 = c.fn->held_()[0];  Value t_39717 = c[0]; 
return (less(t_39717, Value(6.8), 0) ? listed({Value((num(get(P14_39708, NM(110), SITE(50683))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P14_39708, NM(110), SITE(50684))) - 0.1)), Value(1.25), Value(1.42)}));
}
// function 156038
Value w5514(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39749 = c.fn->held_()[0]; const Value X_39746 = c.fn->held_()[1]; const bool v_39745 = truthy(c.fn->held_()[2]);  Value p_39753 = c[0]; 
if (truthy(({ const Value t80189[] = {t_39749, Value(3.6), Value(8.0)}; call(G.on6_4851, undefined, t80189, uint32_t(3)); }))) {
(void)({ const Value t80190 = p_39753; ({ const Value t80191[] = {add(X_39746, Value(0.58)), Value(1.1), Value(function(w5515, "", 1, {Value(v_39745)}, 2))}; invoke(t80190, NM(410), SITE(50715), t80191, uint32_t(3)); }); });
}
if (less(t_39749, Value(9.0), 1)) {
(void)({ const Value t80192 = p_39753; ({ const Value t80193[] = {add(X_39746, Value(0.72)), Value(1.12), Value(function(w5516, "", 1, {}, 2))}; invoke(t80192, NM(410), SITE(50716), t80193, uint32_t(3)); }); });
}
return undefined;
}
// function 156234
Value w5550(const Call& c) { (void)c;     Value p2_39914 = c[0]; 
return ({ const Value t80504 = p2_39914; ({ const Value t80505[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t80504, NM(289), SITE(50938), t80505, uint32_t(3)); }); });
}
// hoisting 156458
Value f5592(Value c2_40079, Value G15_40080, Value y_40081, double dx_40082, double pump_40083) { Globals& G = *now_; 
const Value t80844 = ({ const Value t80843[] = {G15_40080}; call(G.arch3_4917, undefined, t80843, uint32_t(1)); }); needObject(t80844); Value d_40084 = get(t80844, NM(768), SITE(51106)); Value post2_40085 = get(t80844, NM(863), SITE(51107)); Value out9_40086 = get(t80844, NM(906), SITE(51108)); Value hook_40087 = add(add(y_40081, get(G15_40080, NM(186), SITE(51109))), Value(0.2)); double arm3_40088 = std::asin(num(({ const Value t80845[] = {Value(((num(add(hook_40087, Value(0.1))) - 1.42) / Jmax(num(out9_40086), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp40_4905, undefined, t80845, uint32_t(3)); }))); double L3_40089 = ((num(out9_40086) / std::cos(arm3_40088)) - 0.2); Value X_40090 = add(post2_40085, Value((num(d_40084) * dx_40082)));
return made(SHAPE(954), {X_40090, d_40084, Value(function(w5593, "draw", 2, {X_40090, Value(arm3_40088), Value(L3_40089), Value(pump_40083), y_40081, G15_40080, d_40084, out9_40086}, 2)), Value((num(X_40090) - (num(d_40084) * num(out9_40086))))});
}
// at 156491
Value w5600(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_40117 = truthy(c.fn->held_()[0]); const double y02_40119 = num(c.fn->held_()[1]); const double y12_40120 = num(c.fn->held_()[2]); const Value what_40112 = c.fn->held_()[3]; const Value c2_40111 = c.fn->held_()[4]; const Value mx_40121 = c.fn->held_()[5]; const double dir_40122 = num(c.fn->held_()[6]); const double F6_40116 = num(c.fn->held_()[7]); const Value X_40118 = c.fn->held_()[8]; const double up6_40115 = num(c.fn->held_()[9]); const bool lift6_40114 = truthy(c.fn->held_()[10]); const Value G15_40113 = c.fn->held_()[11];  Value t_40124 = c[0]; 
double down5_40125 = ({ Value t80898 = ({ const Value t80894[] = {t_40124, Value(0.8), Value(1.9)}; call(G.S21_4908, undefined, t80894, uint32_t(3)); }); (num(t80898) * (1.0 - (engine3_40117 ? 0.0 : ({ double t80897 = (0.5 * num(({ const Value t80895[] = {t_40124, Value(3.34), Value(3.66)}; call(G.S21_4908, undefined, t80895, uint32_t(3)); }))); (t80897 + (0.5 * num(({ const Value t80896[] = {t_40124, Value(3.78), Value(4.12)}; call(G.S21_4908, undefined, t80896, uint32_t(3)); })))); })))); }); Value y_40126 = ({ const Value t80899[] = {Value(y02_40119), Value(y12_40120), Value(down5_40125)}; call(G.mix27_4904, undefined, t80899, uint32_t(3)); }); Value show3_40127 = ({ const bool t80901 = equal(what_40112, TX(2627)); !t80901 ? Value(t80901) : ({ const Value t80900[] = {t_40124, Value(1.95), Value(3.25)}; call(G.on8_4909, undefined, t80900, uint32_t(3)); }); }); bool fresh4_40128 = less(t_40124, Value(2.6), 1); Value m3_40129 = ({ Value t80902 = get(c2_40111, NM(891), SITE(51150)); Value t80903 = listed({listed({Value(0.0), mx_40121, TX(1409), made(SHAPE(98), {TX(3788)})}), listed({Value(0.85), mx_40121, TX(3938)}), listed({Value((equal(what_40112, TX(2627)) ? 1.95 : 2.2)), mx_40121, TX(51), made(SHAPE(98), {TX(772)})}), listed({Value(3.3), mx_40121, TX(3938)}), listed({Value(4.2), mx_40121, (engine3_40117 ? TX(753) : TX(1409)), (engine3_40117 ? Value(object()) : made(SHAPE(98), {TX(3788)}))})}); f5117(t_40124, t80902, t80903, made(SHAPE(947), {Value(dir_40122), Value(F6_40116)})); });
if ((engine3_40117 && less(t_40124, Value(4.2), 1))) {
} else {
if ((less(t_40124, Value(0.85), 0) || less(t_40124, Value(4.2), 1))) {
{
double e_40130 = (Jmin((y02_40119 + 0.06), (F6_40116 + 1.9)) + (0.035 * num(({ const Value t80904[] = {t_40124, Value((less(t_40124, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4685, undefined, t80904, uint32_t(2)); }))));
(void)f5118(m3_40129, Value((num(X_40118) - (dir_40122 * 0.22))), Value(e_40130), undefined);
}
} else {
if (!truthy(show3_40127)) {
(void)({ double t80905 = (num(X_40118) - (dir_40122 * (engine3_40117 ? 0.42 : 0.34))); Value t80906 = add(y_40126, Value(0.14)); f5118(m3_40129, Value(t80905), t80906, made(SHAPE(836), {Value(1.0)})); });
} else {
{
(void)f5118(m3_40129, add(mx_40121, Value((dir_40122 * 0.34))), Value((F6_40116 + 1.42)), undefined);
(void)({ const Value t80907 = null; set(m3_40129, NM(10), t80907, SITE(51151)); t80907; });
}
}
}
}
return made(SHAPE(957), {made(SHAPE(958), {Value(up6_40115), Value(0.0)}), Value((lift6_40114 ? up6_40115 : 0.0)), Value(!lift6_40114), Value(array()), listed({m3_40129}), listed({Value(function(w5601, "", 1, {X_40118, Value(F6_40116), y_40126, Value(engine3_40117), G15_40113, Value(down5_40125), show3_40127, mx_40121, Value(dir_40122), Value(fresh4_40128)}, 2))})});
}
// at 156709
Value w5655(const Call& c) { (void)c;   const Value a2_40314 = c.fn->held_()[0]; const Value c2_40311 = c.fn->held_()[1];  Value t_40317 = c[0]; 
return (less(t_40317, Value(4.0), 0) ? ({ const Value t81237 = a2_40314; ({ const Value t81238[] = {t_40317}; invoke(t81237, NM(6), SITE(51338), t81238, uint32_t(1)); }); }) : (less(t_40317, Value(5.4), 0) ? ({ const Value t81239 = a2_40314; ({ const Value t81240[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_40317) - 4.0) / 1.4)))))}; invoke(t81239, NM(6), SITE(51339), t81240, uint32_t(1)); }); }) : made(SHAPE(969), {made(SHAPE(970), {Value((less(t_40317, Value(5.6), 1) ? (0.008 * std::sin((num(t_40317) * 66.0))) : 0.0)), Value(less(t_40317, Value(6.2), 1))}), listed({({ Value t81241 = get(c2_40311, NM(891), SITE(51340)); Value t81242 = listed({listed({Value(5.4), add(element(get(a2_40314, NM(296), SITE(51341)), 0.0), Value(0.3)), TX(653)}), listed({Value(6.8), add(element(get(a2_40314, NM(296), SITE(51342)), 0.0), Value(0.3)), TX(807)})}); f5117(t_40317, t81241, t81242, made(SHAPE(177), {Value((-1.0))})); })}), (less(t_40317, Value(6.0), 1) ? made(SHAPE(755), {Value((num(t_40317) - 6.0))}) : null)})));
}
// placeOn 168748
Value f5864() { Globals& G = *now_; 
if (truthy(({ const bool t83335 = equal(get(G.S36_5332, NM(296), SITE(53222)), TX(2686)); !t83335 ? Value(t83335) : get(G.tour_5510, NM(906), SITE(53223)); }))) {
{
(void)({ const Value t83336 = get(G.tour_5510, NM(854), SITE(53224)); invoke(t83336, NM(426), SITE(53225), nullptr, uint32_t(0)); });
return ({ const Value t83337[] = {Value(10.0)}; call(G.buzz_5367, undefined, t83337, uint32_t(1)); });
}
}
if (truthy(({ const bool t83338 = equal(get(G.S36_5332, NM(296), SITE(53226)), TX(2686)); !t83338 ? Value(t83338) : get(G.tour_5510, NM(2335), SITE(53227)); }))) {
{
(void)({ const Value t83339[] = {G.holdOut_5512}; call(global(NM(1196), SITE(53228)), undefined, t83339, uint32_t(1)); });
(void)(G.holdOut_5512 = ({ const Value t83340[] = {Value(function(w5865, "", 0, {}, 2)), Value(450.0)}; call(global(NM(1012), SITE(53229)), undefined, t83340, uint32_t(2)); }));
return undefined;
}
}
(void)f5862();
return undefined;
}
// hud 169175
Value f5878(Value t_41186) { Globals& G = *now_; 
bool st4_41187 = equal(get(G.S36_5332, NM(1001), SITE(53399)), TX(15)); Value ph_41188 = get(t_41186, NM(1731), SITE(53400)); Value tn_41189 = get(get(G.S36_5332, NM(912), SITE(53401)), NM(2066), SITE(53402)); Value moving_41190 = (st4_41187 ? ({ const bool t83515 = ((less(ph_41188, Value(1.0), 3) && less(ph_41188, Value(3.0), 2)) && !truthy(get(get(G.S36_5332, NM(311), SITE(53403)), NM(303), SITE(53404)))); t83515 ? Value(t83515) : ({ const Value t83514 = ({ const bool t83511 = (!truthy(ph_41188) && !truthy(G.sheet8_5466)); !t83511 ? Value(t83511) : ({ const Value t83509 = get(G.body2_5306, NM(43), SITE(53405)); ({ const Value t83510[] = {TX(4604)}; invoke(t83509, NM(2300), SITE(53406), t83510, uint32_t(1)); }); }); }); !truthy(t83514) ? t83514 : Value((({ Value t83513 = ({ const Value t83512 = global(NM(1010), SITE(53407)); invoke(t83512, NM(921), SITE(53408), nullptr, uint32_t(0)); }); (num(t83513) - num(G.woke_5438)); }) > 5000.0)); }); }) : Value(((less(get(t_41186, NM(1798), SITE(53409)), Value(4.0), 1) || less(get(G.S36_5332, NM(1813), SITE(53410)), Value(0.1), 1)) || ((equal(get(G.S36_5332, NM(296), SITE(53411)), TX(2686)) && !truthy(G.sheet8_5466)) && (({ Value t83517 = ({ const Value t83516 = global(NM(1010), SITE(53412)); invoke(t83516, NM(921), SITE(53413), nullptr, uint32_t(0)); }); (num(t83517) - num(G.woke_5438)); }) > 5000.0)))));
(void)({ const Value t83518 = get(G.body2_5306, NM(43), SITE(53414)); ({ const Value t83519[] = {TX(4668), ({ const bool t83520 = !truthy(call(G.away2_5509, undefined, nullptr, uint32_t(0))); !t83520 ? Value(t83520) : moving_41190; })}; invoke(t83518, NM(44), SITE(53415), t83519, uint32_t(2)); }); });
(void)({ const Value t83521 = get(G.body2_5306, NM(43), SITE(53416)); ({ const Value t83522[] = {TX(1778), Value(less(get(t_41186, NM(1798), SITE(53417)), Value(4.0), 1))}; invoke(t83521, NM(44), SITE(53418), t83522, uint32_t(2)); }); });
(void)({ const Value t83523 = get(G.body2_5306, NM(43), SITE(53419)); ({ const Value t83524[] = {TX(4774), Value((!less(get(t_41186, NM(2273), SITE(53420)), Value(0.0), 1) && !less(get(t_41186, NM(1798), SITE(53421)), Value(4.0), 1)))}; invoke(t83523, NM(44), SITE(53422), t83524, uint32_t(2)); }); });
(void)f5847();
(void)({ const Value t83525 = get(G.body2_5306, NM(43), SITE(53423)); ({ const Value t83526[] = {TX(4775), Value((equal(get(get(G.S36_5332, NM(2279), SITE(53424)), NM(2280), SITE(53425)), Value(0.0)) || ((less(get(t_41186, NM(1840), SITE(53426)), Value(99.0), 1) && less(get(t_41186, NM(1860), SITE(53427)), Value(99.0), 1)) && less(get(t_41186, NM(1669), SITE(53428)), Value(99.0), 1))))}; invoke(t83525, NM(44), SITE(53429), t83526, uint32_t(2)); }); });
Value tips_41191 = get(get(G.S36_5332, NM(2279), SITE(53430)), NM(1030), SITE(53431)); Value light4_41192 = get(get(G.S36_5332, NM(2279), SITE(53432)), NM(241), SITE(53433));
if (truthy(({ const Value t83527 = G.cranking_5426; !truthy(t83527) ? t83527 : Value(less(get(t_41186, NM(2273), SITE(53434)), Value(0.0), 1)); }))) {
(void)({ const Value t83528[] = {Value(false)}; call(G.crank6_5427, undefined, t83528, uint32_t(1)); });
}
if (((((((((st4_41187 && equal(ph_41188, Value(0.0))) && less(get(t_41186, NM(2273), SITE(53435)), Value(0.0), 1)) && !equal(get(t_41186, NM(57), SITE(53436)), Value(1.0))) && less(get(t_41186, NM(57), SITE(53437)), Value(0.0), 3)) && !truthy(get(t_41186, NM(2341), SITE(53438)))) && less(get(G.S36_5332, NM(515), SITE(53439)), Value(0.4), 1)) && !truthy(call(G.pro_5387, undefined, nullptr, uint32_t(0)))) && ({ Value t83531 = ({ const Value t83529 = global(NM(1010), SITE(53440)); invoke(t83529, NM(921), SITE(53441), nullptr, uint32_t(0)); }); less(t83531, ({ const Value t83530 = get(G.S36_5332, NM(436), SITE(53442)); truthy(t83530) ? t83530 : Value(0.0); }), 1); }))) {
{
(void)({ Value t83534 = G.S36_5332; ({ const Value t83533 = add(({ const Value t83532 = global(NM(1010), SITE(53443)); invoke(t83532, NM(921), SITE(53444), nullptr, uint32_t(0)); }), Value(600.0)); set(t83534, NM(436), t83533, SITE(53445)); t83533; }); });
(void)({ const Value t83535 = G.host3_5313; ({ const Value t83536[] = {TX(4776), made(SHAPE(58), {Value((less(get(t_41186, NM(57), SITE(53446)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t83535, NM(2269), SITE(53447), t83536, uint32_t(2)); }); });
}
}
bool dead2_41193 = less(get(t_41186, NM(1840), SITE(53448)), Value(0.0), 2); bool idle5_41194 = (!less(get(t_41186, NM(2273), SITE(53449)), Value(0.0), 1) && !dead2_41193);
(void)({ const Value t83537 = get(G.body2_5306, NM(43), SITE(53450)); ({ const Value t83538[] = {TX(4777), Value(dead2_41193)}; invoke(t83537, NM(44), SITE(53451), t83538, uint32_t(2)); }); });
(void)({ const Value t83539 = get(G.body2_5306, NM(43), SITE(53452)); ({ const Value t83540[] = {TX(4778), Value(!less(get(t_41186, NM(1379), SITE(53453)), Value(0.0), 1))}; invoke(t83539, NM(44), SITE(53454), t83540, uint32_t(2)); }); });
(void)({ const Value t83541 = get(G.body2_5306, NM(43), SITE(53455)); ({ const Value t83542[] = {TX(173), Value(((!st4_41187 && less(get(t_41186, NM(2342), SITE(53456)), Value(30.0), 0)) && less(get(t_41186, NM(1798), SITE(53457)), Value(3.0), 0)))}; invoke(t83541, NM(44), SITE(53458), t83542, uint32_t(2)); }); });
(void)({ const Value t83544 = get(({ const Value t83543[] = {TX(4779)}; call(G.__5305, undefined, t83543, uint32_t(1)); }), NM(43), SITE(53459)); ({ const Value t83545[] = {TX(3125), Value((idle5_41194 && !truthy(G.cranking_5426)))}; invoke(t83544, NM(44), SITE(53460), t83545, uint32_t(2)); }); });
if (less(get(t_41186, NM(479), SITE(53461)), Value(0.0), 1)) {
{
double m3_41201 = Jround((Jmin(0.97, num(get(t_41186, NM(479), SITE(53462)))) * 100.0));
if (!equal(Value(m3_41201), get(G.S36_5332, NM(736), SITE(53463)))) {
{
(void)({ const double t83546 = m3_41201; set(G.S36_5332, NM(736), Value(t83546), SITE(53464)); t83546; });
(void)({ Value t83549 = get(({ const Value t83547[] = {TX(4780)}; call(G.__5305, undefined, t83547, uint32_t(1)); }), NM(46), SITE(53465)); ({ const Value t83548 = add(Value(m3_41201), TX(4665)); set(t83549, NM(1817), t83548, SITE(53466)); t83548; }); });
}
}
}
}
if (idle5_41194) {
{
(void)({ Value t83550 = G.slotA_5538; f5875(t83550, (less(get(t_41186, NM(1379), SITE(53467)), Value(0.0), 1) ? TX(4781) : TX(4782))); });
(void)({ const bool t83551 = false; set(G.slotA_5538, NM(2343), Value(t83551), SITE(53468)); t83551; });
(void)({ const Value t83552 = get(G.slotA_5538, NM(43), SITE(53469)); ({ const Value t83553[] = {TX(4675), Value(!less(get(t_41186, NM(1379), SITE(53470)), Value(0.0), 1))}; invoke(t83552, NM(44), SITE(53471), t83553, uint32_t(2)); }); });
}
} else {
if ((st4_41187 && equal(ph_41188, Value(0.0)))) {
{
(void)f5875(G.slotA_5538, TX(4783));
(void)({ Value t83555 = G.slotA_5538; ({ const bool t83554 = less(get(t_41186, NM(1840), SITE(53472)), Value(0.0), 2); set(t83555, NM(2343), Value(t83554), SITE(53473)); t83554; }); });
(void)({ const Value t83556 = get(G.slotA_5538, NM(43), SITE(53474)); ({ const Value t83557[] = {TX(4675), Value((!!truthy(tips_41191) && equal(({ const Value t83558[] = {t_41186}; call(G.warmth_5369, undefined, t83558, uint32_t(1)); }), Value(0.0))))}; invoke(t83556, NM(44), SITE(53475), t83557, uint32_t(2)); }); });
}
} else {
{
(void)f5875(G.slotA_5538, TX(4784));
(void)({ const bool t83559 = st4_41187; set(G.slotA_5538, NM(2343), Value(t83559), SITE(53476)); t83559; });
(void)({ const Value t83560 = get(G.slotA_5538, NM(43), SITE(53477)); ({ const Value t83561[] = {TX(4675)}; invoke(t83560, NM(2330), SITE(53478), t83561, uint32_t(1)); }); });
}
}
}
if (((!idle5_41194 && !(st4_41187 && equal(ph_41188, Value(0.0)))) && less(get(t_41186, NM(1798), SITE(53479)), Value(4.0), 1))) {
{
(void)({ Value t83562 = G.slotA_5538; f5875(t83562, call(G.handName_5392, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t83563 = false; set(G.slotA_5538, NM(2343), Value(t83563), SITE(53480)); t83563; });
}
}
(void)({ Value t83565 = G.slotA_5538; ({ const bool t83564 = (((st4_41187 && less(ph_41188, Value(0.0), 1)) && !idle5_41194) || (!!truthy(get(get(G.S36_5332, NM(912), SITE(53481)), NM(909), SITE(53482))) && less(get(t_41186, NM(1798), SITE(53483)), Value(4.0), 1))); set(t83565, NM(933), Value(t83564), SITE(53484)); t83564; }); });
Value am_41195 = call(G.auto2_5430, undefined, nullptr, uint32_t(0)); Value bot_41196 = ({ const bool t83566 = less(get(tn_41189, NM(2001), SITE(53485)), Value(0.0), 1); !t83566 ? Value(t83566) : call(G.nosNow_5380, undefined, nullptr, uint32_t(0)); });
(void)({ Value t83572 = G.up5_5540; ({ const Value t83571 = ({ const Value t83570 = ({ const bool t83569 = !!truthy(get(get(G.S36_5332, NM(912), SITE(53486)), NM(909), SITE(53487))); t83569 ? Value(t83569) : ({ const Value t83568 = ({ const Value t83567 = am_41195; !truthy(t83567) ? t83567 : Value(less(get(t_41186, NM(57), SITE(53488)), Value(0.0), 1)); }); !truthy(t83568) ? t83568 : Value(!truthy(call(G.live2_5391, undefined, nullptr, uint32_t(0)))); }); }); truthy(t83570) ? t83570 : Value(((idle5_41194 && !truthy(G.cranking_5426)) && !truthy(call(G.live2_5391, undefined, nullptr, uint32_t(0))))); }); set(t83572, NM(933), t83571, SITE(53489)); t83571; }); });
bool ch2_41197 = (st4_41187 && less(get(get(get(G.S36_5332, NM(912), SITE(53490)), NM(1416), SITE(53491)), NM(2344), SITE(53492)), Value(0.0), 1));
if (truthy(get(G.pad_5533, NM(81), SITE(53493)))) {
{
(void)({ const Value t83573[] = {G.slotA_5538, (truthy(call(G.live2_5391, undefined, nullptr, uint32_t(0))) ? ((st4_41187 && equal(ph_41188, Value(0.0))) ? TX(4748) : TX(2939)) : (idle5_41194 ? TX(4431) : ((st4_41187 && equal(ph_41188, Value(0.0))) ? TX(4748) : (st4_41187 ? TX(26) : TX(4431)))))}; call(G.hint2_5535, undefined, t83573, uint32_t(2)); });
(void)({ const Value t83574[] = {G.slotB_5539, (truthy(call(G.live2_5391, undefined, nullptr, uint32_t(0))) ? TX(2623) : (idle5_41194 ? TX(4431) : (truthy(bot_41196) ? TX(4748) : ((ch2_41197 && less(ph_41188, Value(2.0), 3)) ? TX(2939) : TX(2623)))))}; call(G.hint2_5535, undefined, t83574, uint32_t(2)); });
}
}
if (idle5_41194) {
{
(void)({ Value t83575 = G.slotB_5539; f5875(t83575, (less(get(t_41186, NM(2345), SITE(53494)), Value(0.0), 1) ? TX(4785) : (truthy(call(G.easy_5429, undefined, nullptr, uint32_t(0))) ? TX(4786) : TX(4787)))); });
(void)({ const bool t83576 = false; set(G.slotB_5539, NM(2343), Value(t83576), SITE(53495)); t83576; });
(void)({ const Value t83577 = get(G.slotB_5539, NM(43), SITE(53496)); ({ const Value t83578[] = {TX(1417)}; invoke(t83577, NM(437), SITE(53497), t83578, uint32_t(1)); }); });
}
} else {
if (truthy(bot_41196)) {
{
(void)({ Value t83579 = G.slotB_5539; f5875(t83579, (less(get(t_41186, NM(656), SITE(53499)), Value(0.0), 1) ? (less(get(t_41186, NM(2001), SITE(53498)), Value(0.1), 1) ? TX(4788) : TX(4789)) : TX(4790))); });
(void)({ const bool t83580 = false; set(G.slotB_5539, NM(2343), Value(t83580), SITE(53500)); t83580; });
(void)({ const Value t83581 = get(G.slotB_5539, NM(43), SITE(53501)); ({ const Value t83582[] = {TX(1417), Value(less(get(t_41186, NM(2001), SITE(53502)), Value(0.1), 1))}; invoke(t83581, NM(44), SITE(53503), t83582, uint32_t(2)); }); });
(void)({ Value t83584 = get(get(G.slotB_5539, NM(2318), SITE(53505)), NM(46), SITE(53506)); ({ const Value t83583 = add(get(t_41186, NM(656), SITE(53504)), TX(4665)); set(t83584, NM(51), t83583, SITE(53507)); t83583; }); });
}
} else {
{
if (truthy(get(G.slotB_5539, NM(2318), SITE(53508)))) { (void)({ const double t83585 = 0.0; set(get(get(G.slotB_5539, NM(2318), SITE(53509)), NM(46), SITE(53510)), NM(51), Value(t83585), SITE(53511)); t83585; });
 }
(void)({ Value t83587 = G.slotB_5539; f5875(t83587, ((ch2_41197 && less(ph_41188, Value(2.0), 3)) ? (equal(get(t_41186, NM(1748), SITE(53513)), Value(1.0)) ? TX(4791) : (equal(get(t_41186, NM(1748), SITE(53512)), Value(2.0)) ? TX(4792) : TX(4793))) : ({ const Value t83586[] = {t_41186, am_41195}; call(G.lower_5546, undefined, t83586, uint32_t(2)); }))); });
(void)({ const Value t83588 = get(G.slotB_5539, NM(43), SITE(53514)); ({ const Value t83589[] = {TX(1417), Value(((((!!truthy(tips_41191) && ch2_41197) && equal(ph_41188, Value(3.0))) && equal(get(t_41186, NM(1748), SITE(53515)), Value(0.0))) && ({ Value t83590 = get(t_41186, NM(1798), SITE(53516)); less(t83590, get(get(get(G.S36_5332, NM(912), SITE(53517)), NM(1416), SITE(53518)), NM(2344), SITE(53519)), 0); })))}; invoke(t83588, NM(44), SITE(53520), t83589, uint32_t(2)); }); });
(void)({ Value t83594 = G.slotB_5539; ({ const Value t83593 = ({ const bool t83592 = ((ch2_41197 && less(ph_41188, Value(2.0), 3)) && less(get(t_41186, NM(1748), SITE(53521)), Value(0.0), 1)); t83592 ? Value(t83592) : ({ const Value t83591 = am_41195; !truthy(t83591) ? t83591 : Value(less(get(t_41186, NM(57), SITE(53522)), Value(0.0), 0)); }); }); set(t83594, NM(2343), t83593, SITE(53523)); t83593; }); });
}
}
}
if (truthy(call(G.live2_5391, undefined, nullptr, uint32_t(0)))) {
{
Value k_41202 = ({ const Value t83595[] = {TX(4744)}; call(G.__5305, undefined, t83595, uint32_t(1)); }); bool pw_41203 = less(get(t_41186, NM(1379), SITE(53524)), Value(0.0), 1);
(void)f5875(k_41202, ((dead2_41193 && !truthy(get(G.S36_5332, NM(2253), SITE(53529)))) ? ((st4_41187 && less(get(get(G.S36_5332, NM(2279), SITE(53525)), NM(2280), SITE(53526)), Value(2.0), 0)) ? TX(4794) : TX(4795)) : (less(get(t_41186, NM(2345), SITE(53528)), Value(0.0), 1) ? TX(4785) : ((!pw_41203 && !truthy(call(G.easy_5429, undefined, nullptr, uint32_t(0)))) ? TX(4796) : (less(get(t_41186, NM(2273), SITE(53527)), Value(0.0), 1) ? TX(4784) : (truthy(call(G.easy_5429, undefined, nullptr, uint32_t(0))) ? TX(4786) : TX(4787)))))));
(void)({ const Value t83596 = get(k_41202, NM(43), SITE(53530)); ({ const Value t83597[] = {TX(4675), Value((!pw_41203 || !less(get(t_41186, NM(2273), SITE(53531)), Value(0.0), 1)))}; invoke(t83596, NM(44), SITE(53532), t83597, uint32_t(2)); }); });
(void)({ const Value t83598 = get(k_41202, NM(43), SITE(53533)); ({ const Value t83599[] = {TX(1417), Value(less(get(t_41186, NM(2345), SITE(53534)), Value(0.0), 1))}; invoke(t83598, NM(44), SITE(53535), t83599, uint32_t(2)); }); });
bool burn_41204 = ((st4_41187 && equal(ph_41188, Value(0.0))) && !truthy(call(G.weak_5424, undefined, nullptr, uint32_t(0))));
(void)({ Value t83601 = G.slotA_5538; ({ const bool t83600 = (!burn_41204 && !((ch2_41197 && less(ph_41188, Value(2.0), 3)) && less(ph_41188, Value(4.0), 0))); set(t83601, NM(933), Value(t83600), SITE(53536)); t83600; }); });
if (burn_41204) {
{
(void)f5875(G.slotA_5538, TX(4783));
(void)({ Value t83603 = G.slotA_5538; ({ const bool t83602 = less(get(t_41186, NM(1840), SITE(53537)), Value(0.0), 2); set(t83603, NM(2343), Value(t83602), SITE(53538)); t83602; }); });
(void)({ const Value t83604 = get(G.slotA_5538, NM(43), SITE(53539)); ({ const Value t83605[] = {TX(4675), Value((!!truthy(tips_41191) && less(({ const Value t83606[] = {t_41186}; call(G.warmth_5369, undefined, t83606, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t83604, NM(44), SITE(53540), t83605, uint32_t(2)); }); });
(void)({ const Value t83607 = get(G.slotA_5538, NM(43), SITE(53541)); ({ const Value t83608[] = {TX(2400), Value(less(get(t_41186, NM(228), SITE(53542)), Value(0.2), 1))}; invoke(t83607, NM(44), SITE(53543), t83608, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_5538, NM(933), SITE(53544)))) {
{
(void)({ Value t83609 = G.slotA_5538; f5875(t83609, (equal(get(t_41186, NM(1748), SITE(53546)), Value(1.0)) ? TX(4791) : (equal(get(t_41186, NM(1748), SITE(53545)), Value(2.0)) ? TX(4792) : TX(4793)))); });
(void)({ Value t83611 = G.slotA_5538; ({ const bool t83610 = less(get(t_41186, NM(1748), SITE(53547)), Value(0.0), 1); set(t83611, NM(2343), Value(t83610), SITE(53548)); t83610; }); });
(void)({ const Value t83612 = get(G.slotA_5538, NM(43), SITE(53549)); ({ const Value t83613[] = {TX(4675), Value((((!!truthy(tips_41191) && equal(ph_41188, Value(3.0))) && equal(get(t_41186, NM(1748), SITE(53550)), Value(0.0))) && ({ Value t83614 = get(t_41186, NM(1798), SITE(53551)); less(t83614, get(get(get(G.S36_5332, NM(912), SITE(53552)), NM(1416), SITE(53553)), NM(2344), SITE(53554)), 0); })))}; invoke(t83612, NM(44), SITE(53555), t83613, uint32_t(2)); }); });
}
}
}
(void)({ Value t83617 = ({ const Value t83615[] = {TX(4743)}; call(G.__5305, undefined, t83615, uint32_t(1)); }); ({ const bool t83616 = (!truthy(get(G.slotA_5538, NM(933), SITE(53556))) || !!truthy(get(get(G.S36_5332, NM(912), SITE(53557)), NM(909), SITE(53558)))); set(t83617, NM(933), Value(t83616), SITE(53559)); t83616; }); });
(void)({ Value t83619 = G.slotB_5539; ({ const bool t83618 = !!truthy(get(get(G.S36_5332, NM(912), SITE(53560)), NM(909), SITE(53561))); set(t83619, NM(933), Value(t83618), SITE(53562)); t83618; }); });
(void)({ Value t83621 = G.slotB_5539; f5875(t83621, ({ const Value t83620[] = {t_41186, am_41195}; call(G.lower_5546, undefined, t83620, uint32_t(2)); })); });
(void)({ Value t83624 = G.slotB_5539; ({ const Value t83623 = ({ const Value t83622 = am_41195; !truthy(t83622) ? t83622 : Value(less(get(t_41186, NM(57), SITE(53563)), Value(0.0), 0)); }); set(t83624, NM(2343), t83623, SITE(53564)); t83623; }); });
(void)({ const Value t83625 = get(G.slotB_5539, NM(43), SITE(53565)); ({ const Value t83626[] = {TX(1417)}; invoke(t83625, NM(2330), SITE(53566), t83626, uint32_t(1)); }); });
(void)({ const Value t83628 = get(({ const Value t83627[] = {TX(4779)}; call(G.__5305, undefined, t83627, uint32_t(1)); }), NM(43), SITE(53567)); ({ const Value t83629[] = {TX(3125)}; invoke(t83628, NM(2330), SITE(53568), t83629, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t83631 = true; set(({ const Value t83630[] = {TX(4743)}; call(G.__5305, undefined, t83630, uint32_t(1)); }), NM(933), Value(t83631), SITE(53569)); t83631; });
(void)({ const bool t83632 = false; set(G.slotB_5539, NM(933), Value(t83632), SITE(53570)); t83632; });
}
}
(void)({ Value t83635 = G.up5_5540; ({ const Value t83634 = ({ const Value t83633 = am_41195; !truthy(t83633) ? t83633 : Value(less(get(t_41186, NM(57), SITE(53571)), Value(0.0), 1)); }); set(t83635, NM(2343), t83634, SITE(53572)); t83634; }); });
(void)({ const Value t83636 = get(G.up5_5540, NM(43), SITE(53573)); ({ const Value t83637[] = {TX(4797), ({ const Value t83638 = am_41195; !truthy(t83638) ? t83638 : Value(less(get(t_41186, NM(57), SITE(53574)), Value(0.0), 1)); })}; invoke(t83636, NM(44), SITE(53575), t83637, uint32_t(2)); }); });
(void)({ Value t83641 = ({ const Value t83639[] = {TX(4744)}; call(G.__5305, undefined, t83639, uint32_t(1)); }); ({ const bool t83640 = !truthy(call(G.live2_5391, undefined, nullptr, uint32_t(0))); set(t83641, NM(933), Value(t83640), SITE(53576)); t83640; }); });
{
Value l_41205 = ({ const Value t83642[] = {TX(4798)}; call(G.__5305, undefined, t83642, uint32_t(1)); });
(void)({ const bool t83643 = ((!equal(get(G.S36_5332, NM(1001), SITE(53577)), TX(2686)) || !!truthy(get(G.S36_5332, NM(2253), SITE(53578)))) || less(get(t_41186, NM(1798), SITE(53579)), Value(15.0), 1)); set(l_41205, NM(933), Value(t83643), SITE(53580)); t83643; });
if (({ Value t83645 = get(get(l_41205, NM(2316), SITE(53581)), NM(64), SITE(53582)); !equal(t83645, ({ Value t83644 = G.LANDS5_4329; element(t83644, get(get(G.tour_5510, NM(162), SITE(53583)), NM(63), SITE(53584))); })); })) {
{
(void)({ Value t83648 = get(l_41205, NM(2316), SITE(53587)); ({ const Value t83647 = ({ Value t83646 = G.LANDS5_4329; element(t83646, get(get(G.tour_5510, NM(162), SITE(53585)), NM(63), SITE(53586))); }); set(t83648, NM(64), t83647, SITE(53588)); t83647; }); });
(void)({ Value t83650 = get(l_41205, NM(2346), SITE(53591)); ({ const Value t83649 = get(get(l_41205, NM(2316), SITE(53589)), NM(64), SITE(53590)); set(t83650, NM(2267), t83649, SITE(53592)); t83649; }); });
}
}
}
(void)({ Value t83653 = ({ const Value t83651[] = {TX(4745)}; call(G.__5305, undefined, t83651, uint32_t(1)); }); ({ const bool t83652 = !!truthy(get(get(G.S36_5332, NM(912), SITE(53593)), NM(909), SITE(53594))); set(t83653, NM(933), Value(t83652), SITE(53595)); t83652; }); });
(void)({ Value t83655 = ({ const Value t83654[] = {TX(4743)}; call(G.__5305, undefined, t83654, uint32_t(1)); }); f5875(t83655, call(G.handName_5392, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t83657 = get(({ const Value t83656[] = {TX(4743)}; call(G.__5305, undefined, t83656, uint32_t(1)); }), NM(43), SITE(53596)); ({ const Value t83658[] = {TX(2400), G.handOn_5393}; invoke(t83657, NM(44), SITE(53597), t83658, uint32_t(2)); }); });
(void)({ const Value t83659 = get(G.slotA_5538, NM(43), SITE(53598)); ({ const Value t83660[] = {TX(2400), ({ const Value t83662 = ({ const bool t83661 = !truthy(call(G.live2_5391, undefined, nullptr, uint32_t(0))); !t83661 ? Value(t83661) : G.handOn_5393; }); !truthy(t83662) ? t83662 : Value(!idle5_41194); })}; invoke(t83659, NM(44), SITE(53599), t83660, uint32_t(2)); }); });
if (({ Value t83666 = get(get(G.up5_5540, NM(2316), SITE(53600)), NM(64), SITE(53601)); !equal(t83666, ({ Value t83665 = get(G.up5_5540, NM(2316), SITE(53602)); ({ const Value t83664 = ({ const Value t83663[] = {t_41186, am_41195}; call(G.higher_5547, undefined, t83663, uint32_t(2)); }); set(t83665, NM(64), t83664, SITE(53603)); t83664; }); })); })) {
(void)({ Value t83668 = get(G.up5_5540, NM(2346), SITE(53606)); ({ const Value t83667 = get(get(G.up5_5540, NM(2316), SITE(53604)), NM(64), SITE(53605)); set(t83668, NM(2267), t83667, SITE(53607)); t83667; }); });
}
(void)({ const Value t83670 = get(({ const Value t83669[] = {TX(4747)}; call(G.__5305, undefined, t83669, uint32_t(1)); }), NM(43), SITE(53608)); ({ const Value t83671[] = {TX(2400), Value(less(get(t_41186, NM(228), SITE(53609)), Value(0.2), 1))}; invoke(t83670, NM(44), SITE(53610), t83671, uint32_t(2)); }); });
if (less(get(tn_41189, NM(2001), SITE(53611)), Value(0.0), 1)) {
{
Value g_41206 = ({ const Value t83672[] = {TX(4799)}; call(G.__5305, undefined, t83672, uint32_t(1)); }); Value s2_41207 = (truthy(({ const Value t83673 = call(G.live2_5391, undefined, nullptr, uint32_t(0)); !truthy(t83673) ? t83673 : bot_41196; })) ? (less(get(t_41186, NM(656), SITE(53613)), Value(0.0), 1) ? (less(get(t_41186, NM(2001), SITE(53612)), Value(0.1), 1) ? TX(4788) : TX(4789)) : TX(4790)) : TX(4800));
if (!equal(get(g_41206, NM(2267), SITE(53614)), s2_41207)) {
(void)({ const Value t83674 = s2_41207; set(g_41206, NM(2267), t83674, SITE(53615)); t83674; });
}
}
}
(void)({ const Value t83675 = get(G.up5_5540, NM(43), SITE(53616)); ({ const Value t83676[] = {TX(4801), Value((((!!truthy(light4_41192) && less(get(t_41186, NM(2347), SITE(53617)), Value(0.0), 1)) && ({ Value t83678 = get(t_41186, NM(28), SITE(53618)); less(t83678, Value(({ Value t83677 = get(t_41186, NM(2347), SITE(53619)); (num(t83677) - (num(get(t_41186, NM(1811), SITE(53620))) * 0.02)); })), 1); })) && !truthy(get(t_41186, NM(2341), SITE(53621)))))}; invoke(t83675, NM(44), SITE(53622), t83676, uint32_t(2)); }); });
if (((!st4_41187 && equal(get(get(G.S36_5332, NM(2279), SITE(53623)), NM(2280), SITE(53624)), Value(0.0))) && ((dead2_41193 || less(get(t_41186, NM(1860), SITE(53625)), Value(0.0), 2)) || less(get(t_41186, NM(2022), SITE(53626)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S36_5332, NM(2348), SITE(53627)))) {
(void)({ Value t83680 = G.S36_5332; ({ const Value t83679 = get(t_41186, NM(104), SITE(53628)); set(t83680, NM(2348), t83679, SITE(53629)); t83679; }); });
} else {
if ((({ double t83682 = ({ Value t83681 = get(t_41186, NM(104), SITE(53630)); (num(t83681) - num(get(G.S36_5332, NM(2348), SITE(53631)))); }); (t83682 > (truthy(get(get(G.S36_5332, NM(1016), SITE(53632)), NM(2322), SITE(53633))) ? 14.0 : 4.0)); }) || ({ Value t83683 = get(t_41186, NM(104), SITE(53634)); less(t83683, get(G.S36_5332, NM(2348), SITE(53635)), 0); }))) {
{
(void)({ const double t83684 = 0.0; set(G.S36_5332, NM(2348), Value(t83684), SITE(53636)); t83684; });
(void)f5819();
if (dead2_41193) {
(void)({ const Value t83685 = G.host3_5313; ({ const Value t83686[] = {TX(3069), made(SHAPE(1030), {Value(false)})}; invoke(t83685, NM(2269), SITE(53637), t83686, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t83687 = 0.0; set(G.S36_5332, NM(2348), Value(t83687), SITE(53638)); t83687; });
}
Value fixIt_41198 = (equal(get(get(G.S36_5332, NM(2279), SITE(53641)), NM(2280), SITE(53642)), Value(0.0)) ? TX(4802) : ((equal(get(get(G.S36_5332, NM(2279), SITE(53639)), NM(2280), SITE(53640)), Value(1.0)) && st4_41187) ? TX(4803) : TX(4804)));
if (st4_41187) {
{
if (less(get(t_41186, NM(1840), SITE(53643)), Value(0.0), 2)) {
(void)({ const Value t83688[] = {add(TX(4805), fixIt_41198), TX(2653)}; call(G.say3_6625, undefined, t83688, uint32_t(2)); });
} else {
if (less(get(t_41186, NM(1860), SITE(53644)), Value(0.0), 2)) {
(void)({ const Value t83689[] = {add(TX(4806), fixIt_41198), TX(2653)}; call(G.say3_6625, undefined, t83689, uint32_t(2)); });
} else {
if (truthy(({ const bool t83690 = (((equal(ph_41188, Value(0.0)) && !idle5_41194) && !equal(get(t_41186, NM(57), SITE(53645)), Value(1.0))) && !truthy(get(t_41186, NM(2341), SITE(53646)))); !t83690 ? Value(t83690) : call(G.pro_5387, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t83691[] = {TX(4807), TX(26)}; call(G.say3_6625, undefined, t83691, uint32_t(2)); });
} else {
if ((equal(ph_41188, Value(0.0)) && idle5_41194)) {
(void)({ const Value t83692[] = {({ const Value t83693[] = {t_41186}; call(G.wake4_5548, undefined, t83693, uint32_t(1)); }), (less(get(t_41186, NM(2345), SITE(53647)), Value(0.0), 1) ? TX(2685) : TX(26))}; call(G.say3_6625, undefined, t83692, uint32_t(2)); });
} else {
if ((idle5_41194 && less(ph_41188, Value(4.0), 0))) {
(void)({ const Value t83694[] = {(less(get(t_41186, NM(2333), SITE(53648)), Value(0.0), 2) ? TX(4808) : TX(4809)), TX(2653)}; call(G.say3_6625, undefined, t83694, uint32_t(2)); });
} else {
if (truthy(({ const bool t83696 = (equal(ph_41188, Value(0.0)) && less(get(t_41186, NM(228), SITE(53649)), Value(0.1), 0)); !t83696 ? Value(t83696) : ({ const Value t83695[] = {get(t_41186, NM(2349), SITE(53650)), get(get(G.S36_5332, NM(2279), SITE(53651)), NM(2281), SITE(53652))}; call(G.word2_3279, undefined, t83695, uint32_t(2)); }); }))) {
(void)({ Arr* t83697 = array(1); spread(t83697, ({ const Value t83698[] = {get(t_41186, NM(2349), SITE(53653)), get(get(G.S36_5332, NM(2279), SITE(53654)), NM(2281), SITE(53655))}; call(G.word2_3279, undefined, t83698, uint32_t(2)); })); const Value t83697r = call(G.say3_6625, undefined, t83697->a, uint32_t(t83697->n)); keep(t83697); t83697r; });
} else {
if (!truthy(tips_41191)) {
(void)({ const Value t83699[] = {(equal(ph_41188, Value(0.0)) ? glue({TX(4810), ({ const Value t83700 = G.U_107; ({ const Value t83701[] = {TX(4811), get(t_41186, NM(2350), SITE(53656))}; invoke(t83700, NM(64), SITE(53657), t83701, uint32_t(2)); }); })}) : ((equal(ph_41188, Value(3.0)) && less(get(t_41186, NM(966), SITE(53658)), Value(0.8), 0)) ? TX(4812) : TX(26))), (equal(ph_41188, Value(3.0)) ? TX(4813) : TX(26))}; call(G.say3_6625, undefined, t83699, uint32_t(2)); });
} else {
if (truthy(({ const Value t83707 = ({ const Value t83706 = ({ const bool t83705 = equal(ph_41188, Value(0.0)); !t83705 ? Value(t83705) : ({ Value t83703; t83703 = ({ const Value t83704 = get(G.venue_5511, NM(1017), SITE(53659)); if (t83704.none()) goto L83702; get(t83704, NM(905), SITE(53660)); }); L83702: t83703; }); }); !truthy(t83706) ? t83706 : Value(less(get(t_41186, NM(1730), SITE(53661)), Value((-1.0)), 1)); }); !truthy(t83707) ? t83707 : Value(less(get(t_41186, NM(1798), SITE(53662)), Value(1.0), 0)); }))) {
(void)({ const Value t83708[] = {TX(4814), TX(4813)}; call(G.say3_6625, undefined, t83708, uint32_t(2)); });
} else {
if (equal(ph_41188, Value(0.0))) {
{
Value w_41209 = ({ const Value t83709[] = {t_41186}; call(G.warmth_5369, undefined, t83709, uint32_t(1)); }); Value T4_41210 = glue({TX(4810), ({ const Value t83710 = G.U_107; ({ const Value t83711[] = {TX(4811), get(t_41186, NM(2350), SITE(53663))}; invoke(t83710, NM(64), SITE(53664), t83711, uint32_t(2)); }); })});
(void)({ const Value t83712[] = {(truthy(({ const bool t83716 = less(w_41209, Value(0.0), 0); !t83716 ? Value(t83716) : call(G.weak_5424, undefined, nullptr, uint32_t(0)); })) ? glue({T4_41210, TX(4815)}) : (less(w_41209, Value(0.0), 0) ? glue({T4_41210, TX(4816), ({ const Value t83713 = G.U_107; ({ const Value t83714[] = {TX(4811), Value(std::ceil(num(({ const Value t83715 = get(t_41186, NM(2351), SITE(53665)); !t83715.none() ? t83715 : Value(78.0); }))))}; invoke(t83713, NM(64), SITE(53666), t83714, uint32_t(2)); }); }), TX(4817)}) : (less(w_41209, Value(0.0), 1) ? glue({T4_41210, TX(4818)}) : glue({T4_41210, TX(4819)})))), (truthy(w_41209) ? TX(26) : TX(2685))}; call(G.say3_6625, undefined, t83712, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t83719 = equal(ph_41188, Value(1.0)); !t83719 ? Value(t83719) : ({ const Value t83717 = G.runs4_5516; ({ const Value t83718[] = {t_41186}; invoke(t83717, NM(1495), SITE(53667), t83718, uint32_t(1)); }); }); }))) {
(void)({ const Value t83720[] = {({ const Value t83721 = G.runs4_5516; ({ const Value t83722[] = {t_41186}; invoke(t83721, NM(1495), SITE(53668), t83722, uint32_t(1)); }); }), TX(4813)}; call(G.say3_6625, undefined, t83720, uint32_t(2)); });
} else {
if (equal(ph_41188, Value(1.0))) {
(void)({ const Value t83723[] = {TX(4820)}; call(G.say3_6625, undefined, t83723, uint32_t(1)); });
} else {
if (equal(ph_41188, Value(2.0))) {
(void)({ const Value t83724[] = {((equal(get(t_41186, NM(57), SITE(53669)), Value(0.0)) && !truthy(get(t_41186, NM(2341), SITE(53670)))) ? TX(4821) : TX(26))}; call(G.say3_6625, undefined, t83724, uint32_t(1)); });
} else {
if (equal(ph_41188, Value(3.0))) {
(void)({ const Value t83725[] = {((ch2_41197 && equal(get(t_41186, NM(1748), SITE(53684)), Value(0.0))) ? (({ Value t83728 = get(t_41186, NM(1798), SITE(53676)); less(t83728, get(get(get(G.S36_5332, NM(912), SITE(53677)), NM(1416), SITE(53678)), NM(2344), SITE(53679)), 1); }) ? glue({TX(4822), ({ const Value t83726 = G.U_107; ({ const Value t83727[] = {get(get(get(G.S36_5332, NM(912), SITE(53671)), NM(1416), SITE(53672)), NM(2344), SITE(53673))}; invoke(t83726, NM(150), SITE(53674), t83727, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(53675)), TX(4823)}) : TX(4824)) : (less(get(t_41186, NM(2022), SITE(53683)), Value(0.0), 1) ? TX(4825) : ((less(get(t_41186, NM(959), SITE(53681)), Value(0.4), 1) && !truthy(get(t_41186, NM(2352), SITE(53682)))) ? TX(4826) : (less(get(t_41186, NM(966), SITE(53680)), Value(0.8), 0) ? TX(4812) : TX(4827))))), ((less(get(t_41186, NM(959), SITE(53685)), Value(0.4), 1) || less(get(t_41186, NM(966), SITE(53686)), Value(0.8), 0)) ? TX(4813) : TX(26))}; call(G.say3_6625, undefined, t83725, uint32_t(2)); });
} else {
if (less(ph_41188, Value(4.0), 3)) {
(void)({ const Value t83729[] = {TX(26)}; call(G.say3_6625, undefined, t83729, uint32_t(1)); });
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
}
if ((equal(ph_41188, Value(0.0)) && !idle5_41194)) {
(void)({ const Value t83730 = G.pa_5314; ({ const Value t83731[] = {TX(50), TX(4828), TX(3221), (less(get(t_41186, NM(2274), SITE(53687)), Value(45.0), 0) ? TX(4829) : TX(4830))}; invoke(t83730, NM(1810), SITE(53688), t83731, uint32_t(4)); }); });
}
if ((((equal(ph_41188, Value(2.0)) && !truthy(get(get(G.S36_5332, NM(2295), SITE(53689)), NM(835), SITE(53690)))) && less(get(t_41186, NM(1730), SITE(53691)), Value(1.0), 1)) && less(get(t_41186, NM(1730), SITE(53692)), Value(25.0), 0))) {
{
if (less(get(t_41186, NM(1944), SITE(53693)), Value(0.6), 1)) {
{
(void)({ const double t83732 = 1.0; set(get(G.S36_5332, NM(2295), SITE(53694)), NM(835), Value(t83732), SITE(53695)); t83732; });
(void)({ const Value t83733 = G.pa_5314; ({ const Value t83734[] = {Value(0.0), TX(4831)}; invoke(t83733, NM(949), SITE(53696), t83734, uint32_t(2)); }); });
}
} else {
if ((({ Value t83735 = get(t_41186, NM(28), SITE(53697)); less(t83735, Value((num(get(get(G.S36_5332, NM(912), SITE(53698)), NM(1810), SITE(53699))) * 1.25)), 0); }) && less(get(t_41186, NM(522), SITE(53700)), Value(0.5), 1))) {
{
(void)({ const double t83736 = 1.0; set(get(G.S36_5332, NM(2295), SITE(53701)), NM(835), Value(t83736), SITE(53702)); t83736; });
(void)({ const Value t83737 = G.pa_5314; ({ const Value t83738[] = {Value(0.0), TX(4832)}; invoke(t83737, NM(949), SITE(53703), t83738, uint32_t(2)); }); });
}
}
}
}
}
if ((((((equal(ph_41188, Value(0.0)) && !idle5_41194) && !truthy(get(get(G.S36_5332, NM(2295), SITE(53704)), NM(1472), SITE(53705)))) && less(get(G.S36_5332, NM(515), SITE(53706)), Value(0.3), 1)) && less(get(t_41186, NM(1730), SITE(53707)), Value((-3.0)), 1)) && less(get(t_41186, NM(1798), SITE(53708)), Value(0.3), 1))) {
{
(void)({ const double t83739 = 1.0; set(get(G.S36_5332, NM(2295), SITE(53709)), NM(1472), Value(t83739), SITE(53710)); t83739; });
(void)({ const Value t83740 = G.pa_5314; ({ const Value t83741[] = {Value(0.0), TX(4833)}; invoke(t83740, NM(949), SITE(53711), t83741, uint32_t(2)); }); });
}
}
if (less(ph_41188, Value(1.0), 3)) {
(void)f5876(t_41186);
}
bool over21_41208 = (((less(ph_41188, Value(1.0), 3) && less(ph_41188, Value(4.0), 0)) && less(get(t_41186, NM(1798), SITE(53712)), Value(1.0), 0)) && ((dead2_41193 || less(get(t_41186, NM(1860), SITE(53713)), Value(0.0), 2)) || less(get(t_41186, NM(2333), SITE(53714)), Value(0.0), 2)));
if (((equal(ph_41188, Value(3.0)) && !truthy(get(get(G.S36_5332, NM(2295), SITE(53715)), NM(2353), SITE(53716)))) && !truthy(get(get(G.S36_5332, NM(311), SITE(53717)), NM(303), SITE(53718))))) {
{
double left_41211 = ({ Value t83743 = ({ Value t83742 = get(get(get(G.S36_5332, NM(912), SITE(53719)), NM(1416), SITE(53720)), NM(1677), SITE(53721)); add(t83742, get(get(get(G.S36_5332, NM(912), SITE(53722)), NM(1416), SITE(53723)), NM(1809), SITE(53724))); }); (num(t83743) - num(get(t_41186, NM(1730), SITE(53725)))); }); double v_41212 = (num(get(t_41186, NM(1798), SITE(53726))) / 3.6);
if ((((((v_41212 * v_41212) / 2.0) / Jmax(1.0, left_41211)) > ((less(get(get(get(G.S36_5332, NM(912), SITE(53727)), NM(1416), SITE(53728)), NM(2354), SITE(53729)), Value(1.0), 0) && !equal(get(t_41186, NM(1748), SITE(53730)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_41186, NM(1798), SITE(53731)), Value(60.0), 1))) {
{
(void)({ const double t83744 = 1.0; set(get(G.S36_5332, NM(2295), SITE(53732)), NM(2353), Value(t83744), SITE(53733)); t83744; });
(void)({ const Value t83745 = G.pa_5314; ({ const Value t83746[] = {Value(0.0), TX(3941)}; invoke(t83745, NM(949), SITE(53734), t83746, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t83748 = ({ const bool t83747 = equal(ph_41188, Value(2.0)); !t83747 ? Value(t83747) : get(G.S36_5332, NM(2297), SITE(53735)); }); !truthy(t83748) ? t83748 : Value(!looseEqual(get(get(G.S36_5332, NM(311), SITE(53736)), NM(275), SITE(53737)), null)); }))) {
{
double q2_41213 = ({ Value t83749 = get(t_41186, NM(1730), SITE(53738)); (num(t83749) / num(get(get(get(G.S36_5332, NM(912), SITE(53739)), NM(1416), SITE(53740)), NM(1677), SITE(53741)))); });
Value d0_41214 = get(get(G.S36_5332, NM(311), SITE(53742)), NM(275), SITE(53743)); double side7_41215 = ((std::fabs(num(d0_41214)) < 0.04) ? 0.0 : (less(d0_41214, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t83750 = side7_41215; !truthy(t83750) ? Value(t83750) : Value(less(get(t_41186, NM(1730), SITE(53744)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t83751 = get(get(G.S36_5332, NM(2295), SITE(53745)), NM(91), SITE(53746)); !truthy(t83751) ? t83751 : Value(!equal(get(get(G.S36_5332, NM(2295), SITE(53747)), NM(91), SITE(53748)), Value(side7_41215))); }))) {
(void)({ const Value t83752 = G.pa_5314; ({ const Value t83753[] = {Value(0.0), ((side7_41215 > 0.0) ? TX(4834) : TX(3228))}; invoke(t83752, NM(949), SITE(53749), t83753, uint32_t(2)); }); });
}
(void)({ const double t83754 = side7_41215; set(get(G.S36_5332, NM(2295), SITE(53750)), NM(91), Value(t83754), SITE(53751)); t83754; });
}
}
if (((q2_41213 > 0.8) && !truthy(get(get(G.S36_5332, NM(2295), SITE(53752)), NM(356), SITE(53753))))) {
{
(void)({ const double t83755 = 1.0; set(get(G.S36_5332, NM(2295), SITE(53754)), NM(356), Value(t83755), SITE(53755)); t83755; });
(void)({ const Value t83756 = G.pa_5314; ({ const Value t83757[] = {Value(0.0), TX(4835)}; invoke(t83756, NM(949), SITE(53756), t83757, uint32_t(2)); }); });
}
}
if (((q2_41213 > 0.5) && !truthy(get(get(G.S36_5332, NM(2295), SITE(53757)), NM(321), SITE(53758))))) {
{
(void)({ const double t83758 = 1.0; set(get(G.S36_5332, NM(2295), SITE(53759)), NM(321), Value(t83758), SITE(53760)); t83758; });
Value d_41216 = get(get(G.S36_5332, NM(311), SITE(53761)), NM(275), SITE(53762));
(void)({ const Value t83759 = G.pa_5314; ({ const Value t83760[] = {Value(0.0), ((std::fabs(num(d_41216)) < 0.08) ? TX(4836) : (less(d_41216, Value(0.0), 0) ? TX(4705) : TX(4770)))}; invoke(t83759, NM(949), SITE(53763), t83760, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_41188, Value(4.0), 3) || over21_41208) && !truthy(get(get(G.S36_5332, NM(311), SITE(53764)), NM(303), SITE(53765))))) {
{
(void)({ const Value t83762 = get(G.S36_5332, NM(311), SITE(53768)); Value t83761 = get(t83762, NM(837), SITE(53766)); if (!truthy(t83761)) { t83761 = ({ const Value t83763 = global(NM(1010), SITE(53769)); invoke(t83763, NM(921), SITE(53770), nullptr, uint32_t(0)); }); set(t83762, NM(837), t83761, SITE(53767)); } t83761; });
double w_41217 = ({ Value t83765 = ({ const Value t83764 = global(NM(1010), SITE(53771)); invoke(t83764, NM(921), SITE(53772), nullptr, uint32_t(0)); }); (num(t83765) - num(get(get(G.S36_5332, NM(311), SITE(53773)), NM(837), SITE(53774)))); });
if ((w_41217 > (over21_41208 ? 3000.0 : 850.0))) {
(void)f5834(t_41186);
}
}
}
if (truthy(({ const Value t83771 = ({ const Value t83770 = ({ const Value t83767 = get(get(G.S36_5332, NM(311), SITE(53775)), NM(303), SITE(53776)); !truthy(t83767) ? t83767 : Value(({ Value t83766 = get(get(G.S36_5332, NM(311), SITE(53777)), NM(1698), SITE(53778)); equal(t83766, ({ 0.0; undefined; })); })); }); !truthy(t83770) ? t83770 : Value((({ Value t83769 = ({ const Value t83768 = global(NM(1010), SITE(53779)); invoke(t83768, NM(921), SITE(53780), nullptr, uint32_t(0)); }); (num(t83769) - num(get(get(G.S36_5332, NM(311), SITE(53781)), NM(837), SITE(53782)))); }) > 1700.0)); }); !truthy(t83771) ? t83771 : Value(!truthy(get(get(G.strip4_5324, NM(1939), SITE(53783)), NM(2355), SITE(53784)))); }))) {
(void)f5833(true);
}
}
} else {
(void)f5877(t_41186);
}
{
bool o_41218 = (equal(get(G.S36_5332, NM(1001), SITE(53785)), TX(2686)) && !!truthy(get(G.tour_5510, NM(906), SITE(53786))));
if (!(o_41218 == G.shut2_5346)) {
{
(void)(G.shut2_5346 = o_41218);
(void)({ const Value t83772 = get(G.body2_5306, NM(43), SITE(53787)); ({ const Value t83773[] = {TX(52), Value(o_41218)}; invoke(t83772, NM(44), SITE(53788), t83773, uint32_t(2)); }); });
if (!o_41218) {
(void)call(G.pedals_5376, undefined, nullptr, uint32_t(0));
}
}
}
if (truthy(({ const Value t83776 = ({ const Value t83775 = ({ const bool t83774 = (!o_41218 && G.handSelf_5396); !t83774 ? Value(t83774) : G.handOn_5393; }); !truthy(t83775) ? t83775 : Value(less(get(G.S36_5332, NM(1813), SITE(53789)), Value(0.05), 1)); }); !truthy(t83776) ? t83776 : Value(!truthy(G.aided_5374)); }))) {
{
(void)(G.handSelf_5396 = false);
(void)({ const Value t83777[] = {Value(false)}; call(G.hand6_5397, undefined, t83777, uint32_t(1)); });
}
}
}
Value place8_41199 = ({ const bool t83779 = equal(get(G.S36_5332, NM(1001), SITE(53790)), TX(2686)); !t83779 ? Value(t83779) : ({ const Value t83778 = get(G.tour_5510, NM(906), SITE(53791)); truthy(t83778) ? t83778 : get(G.tour_5510, NM(2335), SITE(53792)); }); }); Value tw_41200 = (truthy(({ const bool t83783 = equal(get(G.S36_5332, NM(1001), SITE(53794)), TX(2686)); !t83783 ? Value(t83783) : ({ const Value t83782 = place8_41199; truthy(t83782) ? t83782 : Value(((!idle5_41194 && !dead2_41193) && less(get(t_41186, NM(1860), SITE(53795)), Value(0.0), 1))); }); })) ? ({ const Value t83780 = G.tour_5510; ({ const Value t83781[] = {t_41186}; invoke(t83780, NM(1495), SITE(53793), t83781, uint32_t(1)); }); }) : null);
if (equal(get(G.S36_5332, NM(1001), SITE(53796)), TX(2686))) {
{
Value fs_41219 = get(get(G.tour_5510, NM(420), SITE(53797)), NM(499), SITE(53798)); bool rs_41220 = ((equal(({ Value t83785; t83785 = ({ const Value t83786 = get(get(G.tour_5510, NM(420), SITE(53799)), NM(501), SITE(53800)); if (t83786.none()) goto L83784; get(t83786, NM(9), SITE(53801)); }); L83784: t83785; }), TX(18)) && !equal(fs_41219, TX(196))) && less(get(t_41186, NM(2333), SITE(53802)), Value(0.0), 1)); Value w_41221 = (truthy(get(G.tour_5510, NM(906), SITE(53804))) ? TX(4837) : (truthy(get(G.tour_5510, NM(2335), SITE(53803))) ? TX(3506) : (rs_41220 ? TX(4838) : TX(4731)))); Value f3_41222 = ({ const Value t83787[] = {TX(4733)}; call(G.__5305, undefined, t83787, uint32_t(1)); });
if (!equal(get(f3_41222, NM(2267), SITE(53805)), w_41221)) {
(void)({ const Value t83788 = w_41221; set(f3_41222, NM(2267), t83788, SITE(53806)); t83788; });
}
bool on13_41223 = (!!truthy(({ Value t83790; t83790 = ({ const Value t83791 = get(G.tour_5510, NM(864), SITE(53807)); if (t83791.none()) goto L83789; get(t83791, NM(341), SITE(53808)); }); L83789: t83790; })) && !truthy(get(get(G.tour_5510, NM(864), SITE(53809)), NM(410), SITE(53810))));
if (!equal(({ const Value t83792 = get(f3_41222, NM(43), SITE(53811)); ({ const Value t83793[] = {TX(4839)}; invoke(t83792, NM(2300), SITE(53812), t83793, uint32_t(1)); }); }), Value(on13_41223))) {
{
(void)({ const Value t83794 = get(f3_41222, NM(43), SITE(53813)); ({ const Value t83795[] = {TX(4839), Value(on13_41223)}; invoke(t83794, NM(44), SITE(53814), t83795, uint32_t(2)); }); });
(void)({ const Value t83796 = f3_41222; ({ const Value t83797[] = {TX(4700), Value(on13_41223)}; invoke(t83796, NM(2309), SITE(53815), t83797, uint32_t(2)); }); });
}
}
(void)({ const Value t83798 = get(f3_41222, NM(43), SITE(53816)); ({ const Value t83799[] = {TX(4675), ({ const Value t83803 = ({ const Value t83802 = ({ const Value t83800 = listed({TX(198), TX(3), TX(197), TX(199), TX(2647), TX(647), TX(18)}); ({ const Value t83801[] = {fs_41219}; invoke(t83800, NM(249), SITE(53817), t83801, uint32_t(1)); }); }); truthy(t83802) ? t83802 : Value(!!truthy(get(G.tour_5510, NM(906), SITE(53818)))); }); truthy(t83803) ? t83803 : Value(less(get(t_41186, NM(2333), SITE(53819)), Value(0.0), 2)); })}; invoke(t83798, NM(44), SITE(53820), t83799, uint32_t(2)); }); });
}
}
if (truthy(tw_41200)) {
(void)({ const Value t83804[] = {element(tw_41200, 0.0), element(tw_41200, 1.0)}; call(G.say3_6625, undefined, t83804, uint32_t(2)); });
} else {
if (!st4_41187) {
(void)({ const Value t83805[] = {(equal(get(G.host3_5313, NM(2065), SITE(53836)), TX(4846)) ? TX(4840) : (less(get(t_41186, NM(1840), SITE(53835)), Value(0.0), 2) ? add(TX(4841), fixIt_41198) : (less(get(t_41186, NM(1860), SITE(53834)), Value(0.0), 2) ? add(TX(4842), fixIt_41198) : (truthy(get(get(G.S36_5332, NM(912), SITE(53832)), NM(909), SITE(53833))) ? TX(26) : (idle5_41194 ? ({ const Value t83806[] = {t_41186}; call(G.wake4_5548, undefined, t83806, uint32_t(1)); }) : (truthy(({ const Value t83818 = ({ const Value t83816 = tips_41191; !truthy(t83816) ? t83816 : Value(less(get(t_41186, NM(2274), SITE(53829)), Value(45.0), 0)); }); !truthy(t83818) ? t83818 : Value(({ Value t83817 = get(t_41186, NM(28), SITE(53830)); less(t83817, Value((num(get(t_41186, NM(1811), SITE(53831))) * 0.6)), 1); })); })) ? TX(4843) : (truthy(({ const Value t83815 = ({ const Value t83814 = ({ const Value t83813 = ({ const Value t83812 = tips_41191; !truthy(t83812) ? t83812 : Value(equal(get(t_41186, NM(57), SITE(53826)), Value(0.0))); }); !truthy(t83813) ? t83813 : get(t_41186, NM(2273), SITE(53827)); }); !truthy(t83814) ? t83814 : Value(!equal(call(G.boxNow_5385, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t83815) ? t83815 : Value(less(get(t_41186, NM(1798), SITE(53828)), Value(2.0), 0)); })) ? TX(4844) : (truthy(({ const Value t83811 = ({ const Value t83810 = ({ const Value t83809 = ({ const Value t83808 = ({ const Value t83807 = tips_41191; !truthy(t83807) ? t83807 : Value(equal(get(t_41186, NM(57), SITE(53821)), Value(0.0))); }); !truthy(t83808) ? t83808 : get(t_41186, NM(2273), SITE(53822)); }); !truthy(t83809) ? t83809 : Value(less(get(t_41186, NM(1798), SITE(53823)), Value(2.0), 0)); }); !truthy(t83810) ? t83810 : Value(equal(get(G.S36_5332, NM(1001), SITE(53824)), TX(2186))); }); !truthy(t83811) ? t83811 : Value(!truthy(get(G.S36_5332, NM(2276), SITE(53825)))); })) ? TX(4845) : TX(26))))))))), ((less(get(t_41186, NM(1840), SITE(53837)), Value(0.0), 2) || less(get(t_41186, NM(1860), SITE(53838)), Value(0.0), 2)) ? TX(2653) : TX(26))}; call(G.say3_6625, undefined, t83805, uint32_t(2)); });
}
}
return undefined;
}
// function 77
Value w5911(const Call& c) { (void)c;   const Value o_41283 = c.fn->held_()[0]; const Value f3_41282 = c.fn->held_()[1];  Value a2_41284 = restArgs(c, 0); 
(void)({ Arr* t84248 = array(1); spread(t84248, a2_41284); const Value t84248r = call(o_41283, undefined, t84248->a, uint32_t(t84248->n)); keep(t84248); t84248r; });
{ try {
(void)({ const Value t84250[] = {({ const Value t84253 = ({ const Value t84251 = a2_41284; ({ const Value t84252[] = {Value(function(w5912, "", 1, {}, 2))}; invoke(t84251, NM(41), SITE(54286), t84252, uint32_t(1)); }); }); ({ const Value t84254[] = {TX(190)}; invoke(t84253, NM(42), SITE(54287), t84254, uint32_t(1)); }); })}; call(f3_41282, undefined, t84250, uint32_t(1)); });
}
 catch (Thrown& t84249) { (void)t84249; 
} }
return undefined;
}
// Y 1917
Value w6121(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base9_42243 = num(c.fn->held_()[0]); const double H6_42244 = num(c.fn->held_()[1]);  Value v_42256 = c[0]; 
return Value((base9_42243 - (num(({ const Value t86515[] = {Value((num(v_42256) / num(get(self, NM(38), SITE(56274)))))}; call(G.clamp2_118, undefined, t86515, uint32_t(1)); })) * H6_42244)));
}
// back 3229
Value w6241(const Call& c) { (void)c; Value self = c.self;  const Value figured_42376 = c.fn->held_()[0]; const Value U2_42359 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2];  Value p_43016 = c[0]; Value S37_43017 = c[1]; Value D9_43018 = c[2]; 
Value W8_43019 = TX(3955); Value st4_43020 = made(SHAPE(1129), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R3_43021 = TX(5435);
(void)({ const Value t88402 = p_43016; ({ const Value t88403[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t88404 = p_43016; ({ const Value t88405[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5436), TX(5234), TX(1521)}; invoke(t88404, NM(1044), SITE(57436), t88405, uint32_t(7)); }); }), TX(5437), Value(1.2)}; invoke(t88402, NM(250), SITE(57437), t88403, uint32_t(5)); }); });
(void)({ const Value t88406 = p_43016; ({ const Value t88407[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5438), TX(1539), Value(1.4)}; invoke(t88406, NM(250), SITE(57438), t88407, uint32_t(5)); }); });
for (Walk t88408(listed({Value((-1.0)), Value(1.0)})); t88408.next();) { Value k_43022 = t88408.now();
{
Value T4_43023 = listed({Value((num(k_43022) * 66.0)), Value((-58.0)), Value((num(k_43022) * 104.0)), Value((-46.0)), Value((num(k_43022) * 166.0)), Value(24.0), Value((num(k_43022) * 166.0)), Value(46.0), Value((num(k_43022) * 126.0)), Value(66.0), Value((num(k_43022) * 66.0)), Value(72.0), Value((num(k_43022) * 10.0)), Value(60.0), Value((num(k_43022) * 4.0)), Value(6.0), Value((num(k_43022) * 10.0)), Value((-46.0))});
(void)({ const Value t88409 = p_43016; ({ const Value t88410[] = {T4_43023, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5419), TX(204), Value(5.0)}; invoke(t88409, NM(250), SITE(57439), t88410, uint32_t(5)); }); });
(void)({ const Value t88411 = p_43016; ({ const Value t88412[] = {T4_43023, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5419), TX(1542), Value(2.0)}; invoke(t88411, NM(250), SITE(57440), t88412, uint32_t(5)); }); });
(void)({ const Value t88413 = p_43016; ({ const Value t88414[] = {Value((num(k_43022) * 66.0)), Value(6.0), Value(58.0), TX(5028)}; invoke(t88413, NM(215), SITE(57441), t88414, uint32_t(4)); }); });
(void)({ const Value t88415 = p_43016; ({ const Value t88416[] = {Value((num(k_43022) * 66.0)), Value(6.0), Value(55.4), TX(226), TX(5438)}; invoke(t88415, NM(663), SITE(57442), t88416, uint32_t(5)); }); });
(void)({ const Value t88417 = p_43016; ({ const Value t88418[] = {Value((num(k_43022) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R3_43021}; invoke(t88417, NM(313), SITE(57443), t88418, uint32_t(5)); }); });
}
}
(void)({ const Value t88419 = p_43016; ({ const Value t88420[] = {S37_43017, Value(53.0), made(SHAPE(1105), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W8_43019, W8_43019, W8_43019}), TX(5439)})}; invoke(t88419, NM(2522), SITE(57444), t88420, uint32_t(3)); }); });
(void)({ const Value t88421 = p_43016; ({ const Value t88422[] = {S37_43017, get(S37_43017, NM(1080), SITE(57445)), get(S37_43017, NM(260), SITE(57446)), Value(51.4), Value(4.0), TX(5440)}; invoke(t88421, NM(883), SITE(57447), t88422, uint32_t(6)); }); });
(void)({ const Value t88423 = p_43016; ({ const Value t88424[] = {S37_43017, Value(37.0), Value(9.6), W8_43019, made(SHAPE(1106), {st4_43020, TX(5057)})}; invoke(t88423, NM(2523), SITE(57448), t88424, uint32_t(5)); }); });
(void)({ const Value t88425 = p_43016; ({ const Value t88426[] = {add(TX(5093), get(S37_43017, NM(2524), SITE(57449))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5441), made(SHAPE(1109), {Value(46.0)})}; invoke(t88425, NM(570), SITE(57450), t88426, uint32_t(6)); }); });
(void)({ const Value t88427[] = {p_43016, Value(66.0), Value(6.0), Value(53.0), Value(f6147(D9_43018)), made(SHAPE(1131), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t88428 = object(2); copyInto(t88428, st4_43020); t88428->put(NM(30), Value(0.62)); Value{t88428}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_42376, undefined, t88427, uint32_t(6)); });
(void)({ const Value t88429 = p_43016; ({ const Value t88430[] = {get(U2_42359, NM(97), SITE(57451)), Value(66.0), Value((-14.0)), Value(6.2), TX(5441)}; invoke(t88429, NM(570), SITE(57452), t88430, uint32_t(5)); }); });
for (Walk t88431(listed({Value((-1.0)), Value(1.0)})); t88431.next();) { Value k_43024 = t88431.now();
(void)({ const Value t88432 = p_43016; ({ const Value t88433[] = {Value(((num(k_43024) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(5389), TX(5442), Value(0.8)}; invoke(t88432, NM(212), SITE(57453), t88433, uint32_t(8)); }); });
}
(void)({ const Value t88434 = get(self, NM(1136), SITE(57454)); ({ const Value t88435[] = {Value(function(w6242, "", 2, {clk2_42348, p_43016, W8_43019}, 2))}; invoke(t88434, NM(12), SITE(57455), t88435, uint32_t(1)); }); });
return undefined;
}
// back 3461
Value w6260(const Call& c) { (void)c;   const Value clk2_42348 = c.fn->held_()[0]; const Value SANS3_42361 = c.fn->held_()[1]; const Value U2_42359 = c.fn->held_()[2];  Value p_43169 = c[0]; Value S37_43170 = c[1]; Value D9_43171 = c[2]; 
Value W8_43172 = TX(5494);
(void)({ const Value t88765 = p_43169; ({ const Value t88766[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t88767 = p_43169; ({ const Value t88768[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5495), TX(5492), TX(5051)}; invoke(t88767, NM(1044), SITE(57641), t88768, uint32_t(7)); }); }), TX(5496), Value(1.2)}; invoke(t88765, NM(212), SITE(57642), t88766, uint32_t(8)); }); });
(void)({ const Value t88769 = p_43169; ({ const Value t88770[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t88771 = p_43169; ({ const Value t88772[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5497), TX(5498), TX(5499)}; invoke(t88771, NM(1044), SITE(57643), t88772, uint32_t(7)); }); }), TX(5500), Value(0.6)}; invoke(t88769, NM(212), SITE(57644), t88770, uint32_t(8)); }); });
{ double x_43178 = (-160.0);
for (; (x_43178 < 170.0); (void)(x_43178 = (x_43178 + 20.0))) {
{
(void)({ const Value t88774 = p_43169; ({ const Value t88775[] = {Value(x_43178), Value(89.0), Value(2.2), TX(3963)}; invoke(t88774, NM(215), SITE(57645), t88775, uint32_t(4)); }); });
(void)({ const Value t88776 = p_43169; ({ const Value t88777[] = {Value((x_43178 - 0.5)), Value(88.4), Value(1.1), TX(1614)}; invoke(t88776, NM(215), SITE(57646), t88777, uint32_t(4)); }); });
}
} }
for (Walk t88778(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t88778.next();) { const Value t88779 = listOf(t88778.now()); Value a2_43179 = element(t88779, 0.0); Value b_43180 = element(t88779, 1.0);
(void)({ const Value t88780 = p_43169; ({ const Value t88781[] = {a2_43179, b_43180, Value(3.8), Value((num(a2_43179) - num(b_43180)))}; invoke(t88780, NM(2536), SITE(57647), t88781, uint32_t(4)); }); });
}
(void)({ const Value t88782 = p_43169; ({ const Value t88783[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t88784 = p_43169; ({ const Value t88785[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5501), TX(1529)}; invoke(t88784, NM(1044), SITE(57648), t88785, uint32_t(6)); }); })}; invoke(t88782, NM(215), SITE(57649), t88783, uint32_t(4)); }); });
(void)({ const Value t88786 = p_43169; ({ const Value t88787[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(5062)}; invoke(t88786, NM(215), SITE(57650), t88787, uint32_t(4)); }); });
(void)({ const Value t88788 = p_43169; ({ const Value t88789[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5502), TX(5358)}; invoke(t88788, NM(663), SITE(57651), t88789, uint32_t(5)); }); });
(void)({ const Value t88790 = p_43169; ({ const Value t88791[] = {S37_43170, get(S37_43170, NM(1080), SITE(57652)), get(S37_43170, NM(260), SITE(57653)), Value(84.0), Value(5.0), TX(5473)}; invoke(t88790, NM(883), SITE(57654), t88791, uint32_t(6)); }); });
(void)({ const Value t88792 = p_43169; ({ const Value t88793[] = {S37_43170, Value(84.0), made(SHAPE(1132), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W8_43172, W8_43172, TX(5503)}), Value(5.0), TX(5303)})}; invoke(t88792, NM(2522), SITE(57655), t88793, uint32_t(3)); }); });
(void)({ const Value t88794 = p_43169; ({ const Value t88795[] = {S37_43170, Value(57.0), Value(17.0), W8_43172, made(SHAPE(1106), {made(SHAPE(1080), {Value(0.54), Value(0.15), Value(1.0)}), TX(5402)})}; invoke(t88794, NM(2523), SITE(57656), t88795, uint32_t(5)); }); });
(void)({ const Value t88796 = p_43169; ({ const Value t88797[] = {add(TX(5093), get(S37_43170, NM(2524), SITE(57657))), Value((-66.0)), Value(34.0), Value(7.0), TX(5503), made(SHAPE(1109), {Value(54.0)})}; invoke(t88796, NM(570), SITE(57658), t88797, uint32_t(6)); }); });
(void)({ const Value t88798 = p_43169; ({ const Value t88799[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t88800 = p_43169; ({ const Value t88801[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5501), TX(1529)}; invoke(t88800, NM(1044), SITE(57659), t88801, uint32_t(6)); }); })}; invoke(t88798, NM(215), SITE(57660), t88799, uint32_t(4)); }); });
(void)({ const Value t88802 = p_43169; ({ const Value t88803[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(5062)}; invoke(t88802, NM(215), SITE(57661), t88803, uint32_t(4)); }); });
(void)({ const Value t88804 = p_43169; ({ const Value t88805[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5502), TX(5358)}; invoke(t88804, NM(663), SITE(57662), t88805, uint32_t(5)); }); });
{ double k_43181 = 0.0;
for (; (k_43181 <= 20.0); (k_43181 = (k_43181 + 1.0))) {
{
Value w_43182 = ({ const Value t88807[] = {Value(((-120.0) + (12.0 * k_43181)))}; call(clk2_42348, undefined, t88807, uint32_t(1)); }); double c2_43183 = std::cos(num(w_43182)); double s2_43184 = std::sin(num(w_43182)); bool b_43185 = (Jmod(k_43181, 5.0) == 0.0);
(void)({ const Value t88808 = p_43169; ({ const Value t88809[] = {((k_43181 > 12.0) ? TX(5473) : W8_43172), Value((b_43185 ? 2.8 : 1.2)), Value((98.0 + (c2_43183 * 48.0))), Value(((-22.0) + (s2_43184 * 48.0))), Value((98.0 + (c2_43183 * (b_43185 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_43184 * (b_43185 ? 39.0 : 43.0))))}; invoke(t88808, NM(204), SITE(57663), t88809, uint32_t(6)); }); });
if ((Jmod(k_43181, 10.0) == 0.0)) {
(void)({ const Value t88810 = p_43169; ({ const Value t88811[] = {Value(toStr(Value((k_43181 / 10.0)))), Value((98.0 + (c2_43183 * 26.0))), Value(((-22.0) + (s2_43184 * 26.0))), Value(13.0), W8_43172, ({ Obj* t88812 = object(2); copyInto(t88812, SANS3_42361); t88812->put(NM(2493), Value(20.0)); Value{t88812}; })}; invoke(t88810, NM(2521), SITE(57664), t88811, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t88813 = p_43169; ({ const Value t88814[] = {TX(2938), Value(98.0), Value(6.0), Value(7.0), TX(5503)}; invoke(t88813, NM(570), SITE(57665), t88814, uint32_t(5)); }); });
(void)f6261(TX(5504), 7.0, (-86.0), 54.0, p_43169);
(void)f6261(TX(5001), 124.0, (-86.0), 30.0, p_43169);
(void)({ const Value t88815 = p_43169; ({ const Value t88816[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5505), TX(5506), Value(1.4)}; invoke(t88815, NM(212), SITE(57666), t88816, uint32_t(8)); }); });
(void)({ const Value t88817 = p_43169; ({ const Value t88818[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5505), TX(5506), Value(1.4)}; invoke(t88817, NM(212), SITE(57667), t88818, uint32_t(8)); }); });
(void)({ const Value t88819 = p_43169; ({ const Value t88820[] = {get(U2_42359, NM(97), SITE(57668)), Value(113.0), Value(66.0), Value(6.0), TX(5507), made(SHAPE(1117), {Value(5.0), Value(18.0)})}; invoke(t88819, NM(570), SITE(57669), t88820, uint32_t(6)); }); });
return undefined;
}
// top 5824
Value w6425(const Call& c) { (void)c;     Value f3_44233 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_44233) * 1.9))), 1.7))));
}
// back 6050
Value w6445(const Call& c) { Globals& G = *now_; (void)c;     Value p_44334 = c[0]; Value S37_44335 = c[1]; 
Value x_44336 = get(p_44334, NM(0), SITE(59453));
Box* s2_44337 = box(Value(9.0));
Value edge5_44339 = Value(array());

(void)f6447((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge5_44339, s2_44337);
(void)f6447(104.0, (-96.0), 111.0, 88.0, 13.0, edge5_44339, s2_44337);
(void)f6447(111.0, 88.0, (-104.0), 95.0, 15.0, edge5_44339, s2_44337);
(void)f6447((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge5_44339, s2_44337);
(void)({ const Value t91718 = p_44334; ({ const Value t91719[] = {({ const Value t91720 = edge5_44339; ({ const Value t91721[] = {Value(function(w6448, "", 2, {}, 2))}; invoke(t91720, NM(41), SITE(59454), t91721, uint32_t(1)); }); }), Value(0.0), TX(5912)}; invoke(t91718, NM(250), SITE(59455), t91719, uint32_t(3)); }); });
(void)({ const Value t91722 = p_44334; ({ const Value t91723[] = {edge5_44339, Value(0.0), TX(5913)}; invoke(t91722, NM(250), SITE(59456), t91723, uint32_t(3)); }); });
(void)({ const Value t91724 = x_44336; invoke(t91724, NM(54), SITE(59457), nullptr, uint32_t(0)); });
(void)({ const Value t91725 = x_44336; invoke(t91725, NM(262), SITE(59458), nullptr, uint32_t(0)); });
{ double i_44351 = (-100.0);
for (; (i_44351 < 100.0); (void)(i_44351 = (i_44351 + 7.0))) {
(void)({ const Value t91727 = p_44334; ({ const Value t91728[] = {TX(5914), Value(1.6), Value((-115.0)), Value(i_44351), Value(115.0), Value((i_44351 + 2.0))}; invoke(t91727, NM(204), SITE(59459), t91728, uint32_t(6)); }); });
} }
(void)({ const Value t91729 = p_44334; ({ const Value t91730[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(5915)}; invoke(t91729, NM(212), SITE(59460), t91730, uint32_t(6)); }); });
(void)({ const Value t91731 = x_44336; invoke(t91731, NM(61), SITE(59461), nullptr, uint32_t(0)); });
for (Walk t91732(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t91732.next();) { const Value t91733 = listOf(t91732.now()); Value a2_44352 = element(t91733, 0.0); Value b_44353 = element(t91733, 1.0); Value r_44354 = element(t91733, 2.0);
{
(void)({ const Value t91734 = x_44336; invoke(t91734, NM(54), SITE(59462), nullptr, uint32_t(0)); });
(void)({ const Value t91735 = x_44336; ({ const Value t91736[] = {a2_44352, b_44353}; invoke(t91735, NM(165), SITE(59463), t91736, uint32_t(2)); }); });
(void)({ const Value t91737 = x_44336; ({ const Value t91738[] = {r_44354}; invoke(t91737, NM(531), SITE(59464), t91738, uint32_t(1)); }); });
(void)({ const Value t91739 = p_44334; ({ const Value t91740[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(5916), TX(5917), Value(0.8)}; invoke(t91739, NM(212), SITE(59465), t91740, uint32_t(8)); }); });
(void)({ const Value t91741 = x_44336; invoke(t91741, NM(61), SITE(59466), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t91742 = TX(72); set(x_44336, NM(139), t91742, SITE(59467)); t91742; });
(void)({ const Value t91743 = p_44334; ({ const Value t91744[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(3716), ({ const Value t91745 = p_44334; ({ const Value t91746[] = {S37_44335, Value(0.0)}; invoke(t91745, NM(1370), SITE(59468), t91746, uint32_t(2)); }); }), ({ const Value t91747 = p_44334; ({ const Value t91748[] = {S37_44335, get(S37_44335, NM(260), SITE(59469))}; invoke(t91747, NM(1370), SITE(59470), t91748, uint32_t(2)); }); })}; invoke(t91743, NM(313), SITE(59471), t91744, uint32_t(7)); }); });
(void)({ const Value t91749 = TX(657); set(x_44336, NM(139), t91749, SITE(59472)); t91749; });
(void)({ const Value t91750 = p_44334; ({ const Value t91751[] = {S37_44335, Value(76.0), made(SHAPE(1145), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(5918), TX(5918), Value(0.0)}), TX(5919)})}; invoke(t91750, NM(2522), SITE(59473), t91751, uint32_t(3)); }); });
(void)({ const Value t91752 = p_44334; ({ const Value t91753[] = {S37_44335, Value(53.0), Value(17.0), TX(5918), made(SHAPE(1106), {made(SHAPE(1169), {Value(0.62), Value(0.13), Value(0.9), TX(72), Value(0.07)}), TX(5919)})}; invoke(t91752, NM(2523), SITE(59474), t91753, uint32_t(5)); }); });
(void)({ const Value t91754 = TX(5919); set(x_44336, NM(140), t91754, SITE(59475)); t91754; });
(void)({ const double t91755 = 2.4; set(x_44336, NM(144), Value(t91755), SITE(59476)); t91755; });
(void)({ const Value t91756 = x_44336; invoke(t91756, NM(141), SITE(59477), nullptr, uint32_t(0)); });
Value A3_44341 = ({ const Value t91757 = p_44334; ({ const Value t91758[] = {S37_44335, get(S37_44335, NM(1080), SITE(59478))}; invoke(t91757, NM(1370), SITE(59479), t91758, uint32_t(2)); }); }); Value Z6_44342 = ({ const Value t91759 = p_44334; ({ const Value t91760[] = {S37_44335, get(S37_44335, NM(260), SITE(59480))}; invoke(t91759, NM(1370), SITE(59481), t91760, uint32_t(2)); }); });
{ double i_44355 = 0.0;
for (; (i_44355 <= 22.0); (i_44355 = (i_44355 + 1.0))) {
{
Value q2_44356 = ({ const Value t91762[] = {A3_44341, Z6_44342, Value((i_44355 / 22.0))}; call(G.mix2_172, undefined, t91762, uint32_t(3)); }); double k_44357 = (truthy(double(i32(i_44355) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t91763 = x_44336; ({ const Value t91764[] = {Value(((-2.0) + (std::cos(num(q2_44356)) * k_44357))), Value(((-8.0) + (std::sin(num(q2_44356)) * k_44357)))}; invoke(t91763, NM(147), SITE(59482), t91764, uint32_t(2)); }); });
}
} }
(void)({ const Value t91765 = x_44336; invoke(t91765, NM(145), SITE(59483), nullptr, uint32_t(0)); });
(void)({ const Value t91766 = p_44334; ({ const Value t91767[] = {add(TX(5920), get(S37_44335, NM(2524), SITE(59484))), Value((-2.0)), Value(34.0), Value(10.5), TX(5921), made(SHAPE(1147), {TX(4479), Value(700.0), Value(62.0)})}; invoke(t91766, NM(60), SITE(59485), t91767, uint32_t(6)); }); });
for (Walk t91768(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(5922)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(5923)})})); t91768.next();) { const Value t91769 = listOf(t91768.now()); Value a2_44358 = element(t91769, 0.0); Value b_44359 = element(t91769, 1.0); Value w_44360 = element(t91769, 2.0); Value h4_44361 = element(t91769, 3.0); Value r_44362 = element(t91769, 4.0); Value c2_44363 = element(t91769, 5.0);
{
(void)({ const Value t91770 = x_44336; invoke(t91770, NM(54), SITE(59486), nullptr, uint32_t(0)); });
(void)({ const Value t91771 = x_44336; ({ const Value t91772[] = {a2_44358, b_44359}; invoke(t91771, NM(165), SITE(59487), t91772, uint32_t(2)); }); });
(void)({ const Value t91773 = x_44336; ({ const Value t91774[] = {r_44362}; invoke(t91773, NM(531), SITE(59488), t91774, uint32_t(1)); }); });
(void)({ const Value t91775 = p_44334; ({ const Value t91776[] = {Value((((-num(w_44360)) / 2.0) + 1.5)), Value((((-num(h4_44361)) / 2.0) + 2.5)), w_44360, h4_44361, Value(0.0), TX(5924)}; invoke(t91775, NM(212), SITE(59489), t91776, uint32_t(6)); }); });
(void)({ const Value t91777 = p_44334; ({ const Value t91778[] = {Value(((-num(w_44360)) / 2.0)), Value(((-num(h4_44361)) / 2.0)), w_44360, h4_44361, Value(0.0), c2_44363}; invoke(t91777, NM(212), SITE(59490), t91778, uint32_t(6)); }); });
(void)({ const Value t91779 = x_44336; invoke(t91779, NM(61), SITE(59491), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t91780 = p_44334; ({ const Value t91781[] = {TX(5925), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t91780, NM(204), SITE(59492), t91781, uint32_t(10)); }); });
(void)({ const Value t91782 = p_44334; ({ const Value t91783[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(5925)}; invoke(t91782, NM(212), SITE(59493), t91783, uint32_t(6)); }); });
return undefined;
}
// function 6357
Value w6464(const Call& c) { (void)c;      
return TX(6006);
}
// function 6557
Value w6488(const Call& c) { (void)c;   const double top2_44558 = num(c.fn->held_()[0]);  Value q2_44562 = c[0]; 
return Value(((top2_44558 / num(q2_44562)) <= 6.5));
}
// function 7105
Value w6557(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_44831 = c[0]; 
return Value(({ Value t93260 = get(e_44831, NM(1), SITE(60469)); equal(t93260, get(self, NM(539), SITE(60470))); }));
}
// glowOf 7430
Value w6581(const Call& c) { Globals& G = *now_; (void)c;     Value w_45006 = c[0]; Value s2_45007 = c[1]; 
Value c2_45008 = ({ const Value t93626 = w_45006; ({ const Value t93627[] = {s2_45007}; invoke(t93626, NM(66), SITE(60875), t93627, uint32_t(1)); }); });
return Value((!truthy(({ Value t93633; t93633 = ({ const Value t93634 = get(c2_45008, NM(69), SITE(60879)); if (t93634.none()) goto L93632; get(t93634, NM(79), SITE(60880)); }); L93632: t93633; })) ? 0.0 : (truthy(({ const Value t93630 = G.LATE3_220; ({ const Value t93631[] = {get(c2_45008, NM(68), SITE(60877))}; invoke(t93630, NM(10), SITE(60878), t93631, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t93629 = ({ Value t93628 = G.MANY2_219; element(t93628, get(c2_45008, NM(68), SITE(60876))); }); !t93629.none() ? t93629 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// constructor 9123
Value w6657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_45250 = c[0]; 
(void)({ const Value t93961 = w_45250; set(self, NM(30), t93961, SITE(61095)); t93961; });
(void)({ const Value t93962 = construct(global(NM(375), SITE(61096)), nullptr, uint32_t(0)); set(self, NM(1591), t93962, SITE(61097)); t93962; });
(void)({ const Value t93965 = ({ const Value t93964 = ({ Value t93963 = G.WATERS_328; element(t93963, get(get(w_45250, NM(63), SITE(61098)), NM(1), SITE(61099))); }); truthy(t93964) ? t93964 : Value(object()); }); set(self, NM(940), t93965, SITE(61100)); t93965; });
return self;
}
// windowsLit 10481
Value w6773(const Call& c) { (void)c;     Value K_45948 = c[0]; 
return ({ const Value t95724 = K_45948; ({ const Value t95725[] = {({ const Value t95726 = K_45948; ({ const Value t95727[] = {({ const Value t95728 = get(K_45948, NM(154), SITE(62250)); ({ const Value t95729[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t95728, NM(237), SITE(62251), t95729, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t95730 = get(K_45948, NM(154), SITE(62252)); ({ const Value t95731[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t95730, NM(81), SITE(62253), t95731, uint32_t(4)); }); }))))}; invoke(t95726, NM(199), SITE(62254), t95727, uint32_t(3)); }); })}; invoke(t95724, NM(198), SITE(62255), t95725, uint32_t(1)); }); });
}
// q2 10698
Value f6789(Value R3_46021) { 
return get(R3_46021, NM(2562), SITE(62361));
}
Value w6789(const Call& c) { (void)c;  return Value(f6789(c[0])); }
// sure 10700
Value w6790(const Call& c) { Globals& G = *now_; (void)c;   const Value K_46009 = c.fn->held_()[0]; const Value z_46011 = c.fn->held_()[1];  Value g_46022 = c[0]; 
return ({ const Value t95849[] = {K_46009, Value((equal(z_46011, Value(480.0)) ? 330.0 : 176.0)), g_46022, Value(104.0)}; call(G.kindAt_387, undefined, t95849, uint32_t(4)); });
}
// waterfall 11683
Value w6869(const Call& c) { Globals& G = *now_; (void)c;     Value K_46537 = c[0]; Value i_46538 = c[1]; Value T4_46539 = c[2]; 
const Value t97176 = K_46537; needObject(t97176); Value c2_46540 = get(t97176, NM(110), SITE(63257)); Value css11_46541 = get(t97176, NM(198), SITE(63258)); Value L3_46542 = get(t97176, NM(154), SITE(63259)); const Value t97177 = T4_46539; needObject(t97177); Value m3_46543 = get(t97177, NM(200), SITE(63260)); Value X_46544 = get(t97177, NM(90), SITE(63261)); Value y_46545 = get(t97177, NM(33), SITE(63262)); Value r_46546 = get(t97177, NM(108), SITE(63263)); double h4_46547 = (44.0 + (40.0 * num(({ const Value t97178[] = {Value(1.0)}; call(r_46546, undefined, t97178, uint32_t(1)); })))); double w_46548 = (85.0 + (55.0 * num(({ const Value t97179[] = {Value(2.0)}; call(r_46546, undefined, t97179, uint32_t(1)); })))); Value foot7_46551 = Value(function(w6872, "foot7", 1, {i_46538, K_46537, Value(w_46548)}, 2)); double n3_46552 = 16.0;
Value wood4_46554 = ({ const Value t97180 = T4_46539; ({ const Value t97181[] = {(less(get(K_46537, NM(307), SITE(63264)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t97180, NM(206), SITE(63265), t97181, uint32_t(1)); }); });
(void)({ const Value t97182 = c2_46540; invoke(t97182, NM(141), SITE(63266), nullptr, uint32_t(0)); });
(void)f6873(Value(function(w6874, "", 1, {i_46538, K_46537, Value(w_46548), Value(h4_46547)}, 2)), 1.0, n3_46552, c2_46540, X_46544, w_46548, m3_46543, y_46545);
(void)f6873(Value(function(w6875, "", 1, {K_46537, i_46538, Value(w_46548)}, 2)), (-1.0), n3_46552, c2_46540, X_46544, w_46548, m3_46543, y_46545);
(void)({ const Value t97183 = c2_46540; invoke(t97183, NM(146), SITE(63267), nullptr, uint32_t(0)); });
(void)({ const Value t97184 = wood4_46554; set(c2_46540, NM(49), t97184, SITE(63268)); t97184; });
(void)({ const Value t97185 = c2_46540; invoke(t97185, NM(143), SITE(63269), nullptr, uint32_t(0)); });
(void)({ const Value t97186 = get(T4_46539, NM(204), SITE(63270)); set(c2_46540, NM(140), t97186, SITE(63271)); t97186; });
(void)({ const double t97187 = 0.7; set(c2_46540, NM(144), Value(t97187), SITE(63272)); t97187; });
(void)({ const Value t97188 = c2_46540; invoke(t97188, NM(54), SITE(63273), nullptr, uint32_t(0)); });
(void)({ const Value t97189 = c2_46540; const Value t97191 = get(t97189, NM(163), SITE(63274)); const double t97192 = (num(t97191) * 0.5); set(t97189, NM(163), Value(t97192), SITE(63275)); t97192; });
(void)({ const Value t97193 = c2_46540; invoke(t97193, NM(145), SITE(63276), nullptr, uint32_t(0)); });
(void)({ const Value t97194 = c2_46540; invoke(t97194, NM(61), SITE(63277), nullptr, uint32_t(0)); });
(void)({ const Value t97195 = c2_46540; invoke(t97195, NM(141), SITE(63278), nullptr, uint32_t(0)); });
(void)f6873(Value(function(w6876, "", 1, {foot7_46551, Value(h4_46547), i_46538, K_46537, Value(w_46548)}, 2)), 1.0, n3_46552, c2_46540, X_46544, w_46548, m3_46543, y_46545);
(void)f6873(foot7_46551, (-1.0), n3_46552, c2_46540, X_46544, w_46548, m3_46543, y_46545);
(void)({ const Value t97196 = c2_46540; invoke(t97196, NM(146), SITE(63279), nullptr, uint32_t(0)); });
(void)({ const Value t97199 = ({ const Value t97197 = T4_46539; ({ const Value t97198[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t97197, NM(206), SITE(63280), t97198, uint32_t(1)); }); }); set(c2_46540, NM(49), t97199, SITE(63281)); t97199; });
(void)({ const Value t97200 = c2_46540; invoke(t97200, NM(143), SITE(63282), nullptr, uint32_t(0)); });
(void)({ const Value t97201 = c2_46540; invoke(t97201, NM(54), SITE(63283), nullptr, uint32_t(0)); });
(void)({ const Value t97202 = c2_46540; invoke(t97202, NM(262), SITE(63284), nullptr, uint32_t(0)); });
(void)({ const Value t97208 = ({ const Value t97203[] = {({ const Value t97204 = K_46537; ({ const Value t97205[] = {({ const Value t97206 = L3_46542; ({ const Value t97207[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t97206, NM(237), SITE(63285), t97207, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t97204, NM(199), SITE(63286), t97205, uint32_t(3)); }); }), Value(0.55)}; call(css11_46541, undefined, t97203, uint32_t(2)); }); set(c2_46540, NM(140), t97208, SITE(63287)); t97208; });
(void)({ const double t97209 = Jmax(0.6, (0.5 * num(m3_46543))); set(c2_46540, NM(144), Value(t97209), SITE(63288)); t97209; });
(void)({ const Value t97210 = TX(72); set(c2_46540, NM(138), t97210, SITE(63289)); t97210; });
(void)({ const Value t97211 = c2_46540; invoke(t97211, NM(141), SITE(63290), nullptr, uint32_t(0)); });
{ double e_46572 = 0.0;
for (; (e_46572 < 26.0); (e_46572 = (e_46572 + 1.0))) {
{
double a2_46573 = ((num(({ const Value t97213[] = {Value(3.0), Value(e_46572)}; call(r_46546, undefined, t97213, uint32_t(2)); })) - 0.5) * 2.0); double b_46574 = ({ double t97215 = f6870(Value(a2_46573), h4_46547, i_46538); (t97215 * (0.3 + (0.7 * num(({ const Value t97214[] = {Value(4.0), Value(e_46572)}; call(r_46546, undefined, t97214, uint32_t(2)); }))))); }); double d_46575 = (6.0 + (12.0 * num(({ const Value t97216[] = {Value(5.0), Value(e_46572)}; call(r_46546, undefined, t97216, uint32_t(2)); }))));
double x_46576 = (a2_46573 * w_46548);
(void)({ const Value t97217 = c2_46540; ({ const Value t97218[] = {add(X_46544, Value((x_46576 * num(m3_46543)))), Value((num(y_46545) - (b_46574 * num(m3_46543))))}; invoke(t97217, NM(148), SITE(63291), t97218, uint32_t(2)); }); });
{ double k_46577 = 1.0;
for (; (k_46577 < 4.0); (k_46577 = (k_46577 + 1.0))) {
{
(void)(x_46576 = ({ double t97221 = x_46576; (t97221 + (2.2 * (num(({ const Value t97220[] = {Value((20.0 + k_46577)), Value(e_46572)}; call(r_46546, undefined, t97220, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t97222 = c2_46540; ({ const Value t97223[] = {add(X_46544, Value((x_46576 * num(m3_46543)))), Value((num(y_46545) - ((b_46574 - ((d_46575 * k_46577) / 3.0)) * num(m3_46543))))}; invoke(t97222, NM(147), SITE(63292), t97223, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t97224 = c2_46540; invoke(t97224, NM(145), SITE(63293), nullptr, uint32_t(0)); });
(void)({ const Value t97226 = ({ const Value t97225[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css11_46541, undefined, t97225, uint32_t(2)); }); set(c2_46540, NM(49), t97226, SITE(63294)); t97226; });
{ double e_46578 = 0.0;
for (; (e_46578 < 6.0); (e_46578 = (e_46578 + 1.0))) {
{
double a2_46579 = ({ double t97229 = ((-1.0) + (e_46578 / 3.0)); (t97229 + (0.1 * num(({ const Value t97228[] = {Value(30.0), Value(e_46578)}; call(r_46546, undefined, t97228, uint32_t(2)); })))); }); double b_46580 = f6870(Value(a2_46579), h4_46547, i_46538);
(void)({ const Value t97230 = c2_46540; invoke(t97230, NM(141), SITE(63295), nullptr, uint32_t(0)); });
(void)({ const Value t97231 = c2_46540; ({ const Value t97232[] = {add(X_46544, Value(((a2_46579 * w_46548) * num(m3_46543)))), Value((num(y_46545) - (b_46580 * num(m3_46543))))}; invoke(t97231, NM(148), SITE(63296), t97232, uint32_t(2)); }); });
(void)({ const Value t97233 = c2_46540; ({ const Value t97234[] = {add(X_46544, Value((((a2_46579 * w_46548) + 9.0) * num(m3_46543)))), Value((num(y_46545) - ((b_46580 - 7.0) * num(m3_46543))))}; invoke(t97233, NM(147), SITE(63297), t97234, uint32_t(2)); }); });
(void)({ const Value t97235 = c2_46540; ({ const Value t97236[] = {add(X_46544, Value(((((a2_46579 * w_46548) + 6.0) + (8.0 * num(({ const Value t97237[] = {Value(31.0), Value(e_46578)}; call(r_46546, undefined, t97237, uint32_t(2)); })))) * num(m3_46543)))), add(y_46545, Value((2.0 * num(m3_46543))))}; invoke(t97235, NM(147), SITE(63298), t97236, uint32_t(2)); }); });
(void)({ const Value t97238 = c2_46540; ({ const Value t97239[] = {add(X_46544, Value((((a2_46579 * w_46548) - 4.0) * num(m3_46543)))), add(y_46545, Value((2.0 * num(m3_46543))))}; invoke(t97238, NM(147), SITE(63299), t97239, uint32_t(2)); }); });
(void)({ const Value t97240 = c2_46540; invoke(t97240, NM(146), SITE(63300), nullptr, uint32_t(0)); });
(void)({ const Value t97241 = c2_46540; invoke(t97241, NM(143), SITE(63301), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t97242 = c2_46540; invoke(t97242, NM(61), SITE(63302), nullptr, uint32_t(0)); });
if (less(get(K_46537, NM(307), SITE(63303)), Value(0.4), 1)) {
{
Value Q_46581 = f92(K_46537, T4_46539, undefined); Value l_46582 = Value(array());
{ double e_46583 = 1.0;
for (; (e_46583 < 20.0); (e_46583 = (e_46583 + 1.0))) {
{
double a2_46584 = ((e_46583 / 10.0) - 1.0);
if (({ double t97244 = f6870(Value(a2_46584), h4_46547, i_46538); (t97244 > (f6871(Value(a2_46584), K_46537, i_46538, w_46548) + 9.0)); })) {
(void)({ const Value t97245 = l_46582; ({ const Value t97246[] = {listed({Value((a2_46584 * w_46548)), Value(({ double t97248 = f6870(Value(a2_46584), h4_46547, i_46538); (t97248 + ((11.0 + (7.0 * std::fabs(num(({ const Value t97247[] = {get(i_46538, NM(86), SITE(63304)), Value(9.0), Value((a2_46584 * 9.0))}; call(G.noise_30, undefined, t97247, uint32_t(3)); }))))) * (1.0 - (a2_46584 * a2_46584)))); }))})}; invoke(t97245, NM(5), SITE(63305), t97246, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t97249[] = {K_46537, Q_46581, l_46582, Value(function(w6877, "", 1, {r_46546}, 2))}; call(G.cap_436, undefined, t97249, uint32_t(4)); });
}
}
Value fir2_46555 = get(get(K_46537, NM(247), SITE(63306)), NM(346), SITE(63307));
(void)({ const Value t97250 = c2_46540; invoke(t97250, NM(141), SITE(63308), nullptr, uint32_t(0)); });
{ double e_46586 = 0.0;
for (; (e_46586 < 15.0); (e_46586 = (e_46586 + 1.0))) {
{
double a2_46587 = ({ double t97253 = ((-1.02) + (e_46586 / 7.0)); (t97253 + (0.08 * num(({ const Value t97252[] = {Value(40.0), Value(e_46586)}; call(r_46546, undefined, t97252, uint32_t(2)); })))); });
if ((std::fabs(((a2_46587 * w_46548) - 3.0)) > 11.0)) {
(void)({ const Value t97254 = K_46537; ({ const Value t97255[] = {c2_46540, element(fir2_46555, Jmod(e_46586, 5.0)), add(X_46544, Value(((a2_46587 * w_46548) * num(m3_46543)))), Value((num(y_46545) - ((f6871(Value(a2_46587), K_46537, i_46538, w_46548) - 0.5) * num(m3_46543)))), Value(((9.0 + (9.0 * num(({ const Value t97256[] = {Value(41.0), Value(e_46586)}; call(r_46546, undefined, t97256, uint32_t(2)); })))) * num(m3_46543)))}; invoke(t97254, NM(250), SITE(63309), t97255, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t97257 = wood4_46554; set(c2_46540, NM(49), t97257, SITE(63310)); t97257; });
(void)({ const Value t97258 = c2_46540; invoke(t97258, NM(143), SITE(63311), nullptr, uint32_t(0)); });
(void)({ const Value t97259 = get(T4_46539, NM(204), SITE(63312)); set(c2_46540, NM(140), t97259, SITE(63313)); t97259; });
(void)({ const double t97260 = 0.6; set(c2_46540, NM(144), Value(t97260), SITE(63314)); t97260; });
(void)({ const Value t97261 = c2_46540; invoke(t97261, NM(54), SITE(63315), nullptr, uint32_t(0)); });
(void)({ const Value t97262 = c2_46540; const Value t97264 = get(t97262, NM(163), SITE(63316)); const double t97265 = (num(t97264) * 0.5); set(t97262, NM(163), Value(t97265), SITE(63317)); t97265; });
(void)({ const Value t97266 = c2_46540; invoke(t97266, NM(145), SITE(63318), nullptr, uint32_t(0)); });
(void)({ const Value t97267 = c2_46540; invoke(t97267, NM(61), SITE(63319), nullptr, uint32_t(0)); });
bool ice_46556 = less(get(K_46537, NM(307), SITE(63320)), Value(0.6), 1); double W8_46557 = Jmax(1.6, (3.4 * num(m3_46543))); Value white2_46558 = ({ const Value t97268[] = {({ const Value t97269 = K_46537; ({ const Value t97270[] = {get(L3_46542, NM(246), SITE(63321)), G.WHITE5_422, Value((0.25 + (0.62 * num(get(L3_46542, NM(231), SITE(63322))))))}; invoke(t97269, NM(199), SITE(63323), t97270, uint32_t(3)); }); }), Value((ice_46556 ? 0.95 : 0.85))}; call(css11_46541, undefined, t97268, uint32_t(2)); }); double H6_46559 = f6870(Value(0.0), h4_46547, i_46538); double k__46560 = (W8_46557 / num(m3_46543));
(void)({ const Value t97271 = white2_46558; set(c2_46540, NM(49), t97271, SITE(63324)); t97271; });
(void)f6878((-1.0), (H6_46559 + 0.5), (H6_46559 * 0.5), (k__46560 * 0.4), (k__46560 * 0.9), c2_46540, X_46544, r_46546, m3_46543, y_46545);
(void)({ const Value t97272 = c2_46540; invoke(t97272, NM(141), SITE(63325), nullptr, uint32_t(0)); });
(void)({ const Value t97273 = c2_46540; ({ const Value t97274[] = {add(X_46544, Value((((-1.0) - (k__46560 * 0.5)) * num(m3_46543)))), Value((num(y_46545) - ((H6_46559 * 0.51) * num(m3_46543))))}; invoke(t97273, NM(148), SITE(63326), t97274, uint32_t(2)); }); });
(void)({ const Value t97275 = c2_46540; ({ const Value t97276[] = {add(X_46544, Value((((-1.0) + (k__46560 * 0.5)) * num(m3_46543)))), Value((num(y_46545) - ((H6_46559 * 0.52) * num(m3_46543))))}; invoke(t97275, NM(147), SITE(63327), t97276, uint32_t(2)); }); });
(void)({ const Value t97277 = c2_46540; ({ const Value t97278[] = {add(X_46544, Value(((3.0 + (k__46560 * 0.4)) * num(m3_46543)))), Value((num(y_46545) - ((H6_46559 * 0.485) * num(m3_46543))))}; invoke(t97277, NM(147), SITE(63328), t97278, uint32_t(2)); }); });
(void)({ const Value t97279 = c2_46540; ({ const Value t97280[] = {add(X_46544, Value(((3.0 + (k__46560 * 0.4)) * num(m3_46543)))), Value((num(y_46545) - ((H6_46559 * 0.44) * num(m3_46543))))}; invoke(t97279, NM(147), SITE(63329), t97280, uint32_t(2)); }); });
(void)({ const Value t97281 = c2_46540; ({ const Value t97282[] = {add(X_46544, Value(((3.0 - (k__46560 * 0.4)) * num(m3_46543)))), Value((num(y_46545) - ((H6_46559 * 0.45) * num(m3_46543))))}; invoke(t97281, NM(147), SITE(63330), t97282, uint32_t(2)); }); });
(void)({ const Value t97283 = c2_46540; invoke(t97283, NM(146), SITE(63331), nullptr, uint32_t(0)); });
(void)({ const Value t97284 = c2_46540; invoke(t97284, NM(143), SITE(63332), nullptr, uint32_t(0)); });
(void)f6878(3.0, (H6_46559 * 0.49), 0.0, (k__46560 * 0.7), (k__46560 * 1.7), c2_46540, X_46544, r_46546, m3_46543, y_46545);
if (!ice_46556) {
{
(void)({ const double t97285 = Jmax(0.6, (0.35 * num(m3_46543))); set(c2_46540, NM(144), Value(t97285), SITE(63333)); t97285; });
(void)({ const Value t97289 = ({ const Value t97286[] = {({ const Value t97287 = K_46537; ({ const Value t97288[] = {get(L3_46542, NM(246), SITE(63334)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t97287, NM(199), SITE(63335), t97288, uint32_t(3)); }); }), Value(0.5)}; call(css11_46541, undefined, t97286, uint32_t(2)); }); set(c2_46540, NM(140), t97289, SITE(63336)); t97289; });
(void)({ const Value t97290 = c2_46540; invoke(t97290, NM(141), SITE(63337), nullptr, uint32_t(0)); });
{ double e_46598 = 0.0;
for (; (e_46598 < 9.0); (e_46598 = (e_46598 + 1.0))) {
{
Value q2_46599 = ({ Value t97292 = get(K_46537, NM(105), SITE(63338)); f47(t97292, 0.5, e_46598, Value(9.0), undefined); }); bool lo_46600 = (Jmod(e_46598, 3.0) == 0.0); double b_46601 = (lo_46600 ? (H6_46559 * (1.0 - (0.46 * num(q2_46599)))) : ((H6_46559 * 0.47) * (1.0 - num(q2_46599)))); double a2_46602 = (lo_46600 ? (-1.0) : (3.0 + ({ double t97294 = ((num(({ const Value t97293[] = {Value(52.0), Value(e_46598)}; call(r_46546, undefined, t97293, uint32_t(2)); })) - 0.5) * k__46560); (t97294 * num(add(Value(0.6), q2_46599))); })));
(void)({ const Value t97295 = c2_46540; ({ const Value t97296[] = {add(X_46544, Value((a2_46602 * num(m3_46543)))), Value((num(y_46545) - (b_46601 * num(m3_46543))))}; invoke(t97295, NM(148), SITE(63339), t97296, uint32_t(2)); }); });
(void)({ const Value t97297 = c2_46540; ({ const Value t97298[] = {add(X_46544, Value((a2_46602 * num(m3_46543)))), Value((num(y_46545) - (Jmax(0.0, (b_46601 - (H6_46559 * 0.06))) * num(m3_46543))))}; invoke(t97297, NM(147), SITE(63340), t97298, uint32_t(2)); }); });
}
} }
(void)({ const Value t97299 = c2_46540; invoke(t97299, NM(145), SITE(63341), nullptr, uint32_t(0)); });
Value mist5_46597 = ({ const Value t97300 = K_46537; ({ const Value t97301[] = {get(L3_46542, NM(246), SITE(63342)), G.WHITE5_422, Value(0.6)}; invoke(t97300, NM(199), SITE(63343), t97301, uint32_t(3)); }); });
{ double e_46603 = 0.0;
for (; (e_46603 < 7.0); (e_46603 = (e_46603 + 1.0))) {
{
Value q2_46604 = ({ Value t97303 = get(K_46537, NM(105), SITE(63344)); f47(t97303, 0.16, e_46603, Value(7.0), undefined); }); Value x_46605 = add(X_46544, Value(((3.0 + ((e_46603 - 3.0) * 2.4)) * num(m3_46543)))); double yy_46606 = (num(y_46545) - ((1.0 + (num(q2_46604) * 11.0)) * num(m3_46543))); double R3_46607 = ((3.0 + (num(q2_46604) * 7.0)) * num(m3_46543));
(void)({ double t97304 = (0.3 * std::sin((M_PI * num(q2_46604)))); f55(c2_46540, x_46605, Value(yy_46606), (R3_46607 * 1.4), mist5_46597, Value(t97304), Value(e_46603)); });
}
} }
}
}
return undefined;
}
// foot7 11684
double f6872(Value a2_46564, Value i_46538, Value K_46537, double w_46548) { Globals& G = *now_; 
return (({ double t97313 = f6871(a2_46564, K_46537, i_46538, w_46548); (t97313 + (1.5 * num(({ const Value t97312[] = {get(i_46538, NM(86), SITE(63354)), Value(7.0), Value((num(a2_46564) * 6.0))}; call(G.noise_30, undefined, t97312, uint32_t(3)); })))); }) - 1.0);
}
Value w6872(const Call& c) { (void)c; const Value i_46538 = c.fn->held_()[0]; const Value K_46537 = c.fn->held_()[1]; const double w_46548 = num(c.fn->held_()[2]); return Value(f6872(c[0], i_46538, K_46537, w_46548)); }
// cairn 12674
Value w6923(const Call& c) { Globals& G = *now_; (void)c;     Value K_46957 = c[0]; Value q2_46958 = c[1]; Value T4_46959 = c[2]; 
const Value t98643 = K_46957; needObject(t98643); Value c2_46960 = get(t98643, NM(110), SITE(64367)); const Value t98644 = T4_46959; needObject(t98644); Value x_46961 = get(t98644, NM(0), SITE(64368)); Value y_46962 = get(t98644, NM(33), SITE(64369)); Value m3_46963 = get(t98644, NM(200), SITE(64370));
(void)({ const Value t98645 = T4_46959; ({ const Value t98646[] = {x_46961, y_46962, Value(0.6)}; invoke(t98645, NM(289), SITE(64371), t98646, uint32_t(3)); }); });
(void)({ const Value t98647 = get(T4_46959, NM(205), SITE(64372)); set(c2_46960, NM(140), t98647, SITE(64373)); t98647; });
(void)({ const double t98648 = 0.8; set(c2_46960, NM(144), Value(t98648), SITE(64374)); t98648; });
{ double e_46964 = 0.0;
for (; (e_46964 < 5.0); (e_46964 = (e_46964 + 1.0))) {
{
(void)({ const Value t98652 = ({ const Value t98650 = T4_46959; ({ const Value t98651[] = {listed({Value((124.0 + (e_46964 * 6.0))), Value((122.0 + (e_46964 * 5.0))), Value(118.0)})}; invoke(t98650, NM(143), SITE(64375), t98651, uint32_t(1)); }); }); set(c2_46960, NM(49), t98652, SITE(64376)); t98652; });
(void)({ const Value t98653 = c2_46960; invoke(t98653, NM(141), SITE(64377), nullptr, uint32_t(0)); });
(void)({ const Value t98654 = c2_46960; ({ const Value t98655[] = {add(x_46961, Value((((num(({ const Value t98656 = T4_46959; ({ const Value t98657[] = {Value(e_46964)}; invoke(t98656, NM(108), SITE(64378), t98657, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_46963)))), Value((num(y_46962) - ((0.16 + (e_46964 * 0.27)) * num(m3_46963)))), Value(((0.62 - (e_46964 * 0.1)) * num(m3_46963))), Value((0.16 * num(m3_46963))), Value(0.0), Value(0.0), Value(G.TAU10_421)}; invoke(t98654, NM(142), SITE(64379), t98655, uint32_t(7)); }); });
(void)({ const Value t98658 = c2_46960; invoke(t98658, NM(143), SITE(64380), nullptr, uint32_t(0)); });
(void)({ const Value t98659 = c2_46960; invoke(t98659, NM(145), SITE(64381), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// logistics 14091
Value w7001(const Call& c) { Globals& G = *now_; (void)c;     Value K_47655 = c[0]; Value i_47656 = c[1]; Value T4_47657 = c[2]; 
Value P14_47658 = f92(K_47655, T4_47657, made(SHAPE(1199), {Value(1.0)})); double W8_47659 = 96.0; Value q2_47660 = ({ Value t100745 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t100745, double(i32((num(({ const Value t100743 = T4_47657; ({ const Value t100744[] = {Value(1.0)}; invoke(t100743, NM(108), SITE(65673), t100744, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t100746 = P14_47658; ({ const Value t100747[] = {Value((-W8_47659)), Value((-0.4)), Value((W8_47659 * 2.0)), Value(12.6), q2_47660}; invoke(t100746, NM(212), SITE(65674), t100747, uint32_t(5)); }); });
(void)({ const Value t100748 = P14_47658; ({ const Value t100749[] = {Value((-W8_47659)), Value(10.4), Value((W8_47659 * 2.0)), Value(1.8), ({ Value t100752 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t100752, double(i32((num(({ const Value t100750 = T4_47657; ({ const Value t100751[] = {Value(2.0)}; invoke(t100750, NM(108), SITE(65675), t100751, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t100748, NM(212), SITE(65676), t100749, uint32_t(6)); }); });
(void)({ const Value t100753 = P14_47658; ({ const Value t100754[] = {({ const Value t100755 = global(NM(136), SITE(65677)); ({ const Value t100756[] = {made(SHAPE(10), {Value(23.0)}), Value(function(w7002, "", 2, {Value(W8_47659)}, 2))}; invoke(t100755, NM(80), SITE(65678), t100756, uint32_t(2)); }); }), ({ const Value t100757 = K_47655; ({ const Value t100758[] = {G.BLACK2_277, Value(0.12)}; invoke(t100757, NM(198), SITE(65679), t100758, uint32_t(2)); }); }), Value(0.6)}; invoke(t100753, NM(213), SITE(65680), t100754, uint32_t(3)); }); });
(void)({ const Value t100759 = P14_47658; ({ const Value t100760[] = {Value((W8_47659 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t100759, NM(212), SITE(65681), t100760, uint32_t(5)); }); });
(void)({ const Value t100761 = P14_47658; ({ const Value t100762[] = {Value((W8_47659 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_47656, NM(86), SITE(65682))}; invoke(t100761, NM(222), SITE(65683), t100762, uint32_t(9)); }); });
{ double e_47664 = 0.0;
for (; (e_47664 < 17.0); (e_47664 = (e_47664 + 1.0))) {
{
double a2_47665 = (((-W8_47659) + 5.0) + (e_47664 * 9.6)); Value open11_47666 = ({ const Value t100764 = T4_47657; ({ const Value t100765[] = {Value(3.0), Value(e_47664)}; invoke(t100764, NM(108), SITE(65684), t100765, uint32_t(2)); }); });
(void)({ const Value t100766 = P14_47658; ({ const Value t100767[] = {Value(a2_47665), Value(0.9), Value(3.4), Value(3.4), (less(open11_47666, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t100766, NM(212), SITE(65685), t100767, uint32_t(5)); }); });
if (less(({ const Value t100768 = T4_47657; ({ const Value t100769[] = {Value(4.0), Value(e_47664)}; invoke(t100768, NM(108), SITE(65686), t100769, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t100770 = P14_47658; ({ const Value t100771[] = {Value((a2_47665 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t100774 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t100774, double(i32((num(({ const Value t100772 = T4_47657; ({ const Value t100773[] = {Value(5.0), Value(e_47664)}; invoke(t100772, NM(108), SITE(65687), t100773, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t100770, NM(212), SITE(65688), t100771, uint32_t(5)); }); });
(void)({ const Value t100775 = P14_47658; ({ const Value t100776[] = {listed({listed({listed({Value((a2_47665 + 0.4)), Value(0.1)}), listed({Value((a2_47665 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_47665 + 3.0)), Value(0.1)}), listed({Value((a2_47665 + 3.0)), Value(1.0)})})}), get(P14_47658, NM(205), SITE(65689)), Value(1.0)}; invoke(t100775, NM(213), SITE(65690), t100776, uint32_t(3)); }); });
}
}
(void)({ const Value t100777 = P14_47658; ({ const Value t100778[] = {Value((a2_47665 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t100777, NM(225), SITE(65691), t100778, uint32_t(5)); }); });
}
} }
Value x_47661 = ({ const Value t100779[] = {K_47655, Value(70.0), Value(3.0), Value((num(({ const Value t100780 = T4_47657; ({ const Value t100781[] = {Value(6.0)}; invoke(t100780, NM(108), SITE(65692), t100781, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t100779, uint32_t(4)); });
(void)({ const Value t100782 = P14_47658; ({ const Value t100783[] = {Value((num(get(x_47661, NM(0), SITE(65693))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t100782, NM(212), SITE(65694), t100783, uint32_t(5)); }); });
(void)({ const Value t100784 = P14_47658; ({ const Value t100785[] = {(less(get(x_47661, NM(96), SITE(65697)), Value(0.0), 1) ? add(get(x_47661, NM(0), SITE(65695)), Value(6.3)) : Value((num(get(x_47661, NM(0), SITE(65696))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t100784, NM(212), SITE(65698), t100785, uint32_t(5)); }); });
return undefined;
}
// on13 14722
double f7074(Value X_48123, Value sd_48106, Value K_48097) { Globals& G = *now_; 
return ({ Value t101955 = ({ const Value t101952[] = {sd_48106, X_48123}; call(G.pit_470, undefined, t101952, uint32_t(2)); }); (num(t101955) * num(({ const Value t101953 = get(K_48097, NM(101), SITE(66396)); ({ const Value t101954[] = {X_48123, Value(function(w7075, "", 1, {}, 2))}; invoke(t101953, NM(274), SITE(66397), t101954, uint32_t(2)); }); }))); });
}
Value w7074(const Call& c) { (void)c; const Value sd_48106 = c.fn->held_()[0]; const Value K_48097 = c.fn->held_()[1]; return Value(f7074(c[0], sd_48106, K_48097)); }
// function 15154
Value w7096(const Call& c) { Globals& G = *now_; (void)c;   const Value k_48224 = c.fn->held_()[0];  Value K_48225 = c[0]; Value i_48226 = c[1]; Value T4_48227 = c[2]; 
if (truthy(({ const Value t102130[] = {K_48225, i_48226, Value(200.0)}; call(G.wet2_508, undefined, t102130, uint32_t(3)); }))) {
(void)({ const Value t102131 = G.sights2_461; const Value t102132 = element(t102131, k_48224); ({ const Value t102133[] = {K_48225, i_48226, T4_48227}; call(t102132, t102131, t102133, uint32_t(3)); }); });
}
return undefined;
}
// allotment 15712
Value w7138(const Call& c) { Globals& G = *now_; (void)c;     Value K_48346 = c[0]; Value q2_48347 = c[1]; Value T4_48348 = c[2]; 
{ double e_48349 = 0.0;
for (; (e_48349 < 3.0); (e_48349 = (e_48349 + 1.0))) {
{
const Value t102313 = listOf(({ const Value t102310 = T4_48348; ({ const Value t102311[] = {({ Value t102312 = get(q2_48347, NM(64), SITE(66642)); add(t102312, Value(((e_48349 - 1.0) * 9.0))); })}; invoke(t102310, NM(6), SITE(66643), t102311, uint32_t(1)); }); })); Value x_48350 = element(t102313, 0.0); Value y_48351 = element(t102313, 1.0); Value P14_48352 = f92(K_48346, ({ Obj* t102314 = object(3); copyInto(t102314, T4_48348); t102314->put(NM(0), x_48350); t102314->put(NM(33), y_48351); Value{t102314}; }), undefined); double s2_48353 = ({ double t102315 = (num(get(q2_48347, NM(92), SITE(66644))) * 5.0); (t102315 + e_48349); }); Value sum5_48354 = ({ const Value t102316 = get(K_48346, NM(1343), SITE(66645)); !t102316.none() ? t102316 : Value((1.0 - num(get(K_48346, NM(248), SITE(66646))))); });
(void)({ const Value t102317 = P14_48352; ({ const Value t102318[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t102320 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t102320, double(i32((num(({ const Value t102319[] = {Value(s2_48353), Value(1.0)}; call(G.hash_29, undefined, t102319, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t102317, NM(221), SITE(66647), t102318, uint32_t(8)); }); });
(void)({ const Value t102321 = P14_48352; ({ const Value t102322[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_48353)}; invoke(t102321, NM(222), SITE(66648), t102322, uint32_t(9)); }); });
(void)({ const Value t102323 = P14_48352; ({ const Value t102324[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t102323, NM(212), SITE(66649), t102324, uint32_t(5)); }); });
if (less(sum5_48354, Value(0.4), 1)) {
{
{ double u_48355 = 0.0;
for (; (u_48355 < 5.0); (u_48355 = (u_48355 + 1.0))) {
{
(void)({ const Value t102326 = P14_48352; ({ const Value t102327[] = {listed({listed({listed({Value((2.2 + (u_48355 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_48355 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t102326, NM(213), SITE(66650), t102327, uint32_t(3)); }); });
(void)({ const Value t102328 = P14_48352; ({ const Value t102329[] = {Value((2.2 + (u_48355 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t102328, NM(216), SITE(66651), t102329, uint32_t(6)); }); });
}
} }
(void)({ const Value t102330[] = {P14_48352, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_529, undefined, t102330, uint32_t(5)); });
}
}
(void)({ const Value t102331 = P14_48352; ({ const Value t102332[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t102331, NM(212), SITE(66652), t102332, uint32_t(5)); }); });
if (less(({ const Value t102333[] = {Value(s2_48353), Value(2.0)}; call(G.hash_29, undefined, t102333, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t102334 = P14_48352; ({ const Value t102335[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P14_48352, NM(205), SITE(66653)), Value(1.0)}; invoke(t102334, NM(213), SITE(66654), t102335, uint32_t(3)); }); });
(void)({ const Value t102336 = P14_48352; ({ const Value t102337[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t102338 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t102338, double(i32(e_48349) & i32(1.0))); })}; invoke(t102336, NM(211), SITE(66655), t102337, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t102341 = ({ const Value t102339[] = {K_48346}; call(G.out_522, undefined, t102339, uint32_t(1)); }); !truthy(t102341) ? t102341 : ({ const Value t102340[] = {K_48346}; call(G.warm2_523, undefined, t102340, uint32_t(1)); }); }))) {
{
(void)({ const Value t102342[] = {K_48346, q2_48347, Value((2.9 - 9.0)), made(SHAPE(1247), {TX(616), TX(925), Value(2.0), TX(6332)})}; call(G.one2_524, undefined, t102342, uint32_t(4)); });
(void)({ const Value t102343[] = {K_48346, q2_48347, Value(6.0), made(SHAPE(1248), {TX(857), TX(1035)}), Value(1.0)}; call(G.one2_524, undefined, t102343, uint32_t(5)); });
}
}
return undefined;
}
// wheelmonument 16212
Value w7179(const Call& c) { Globals& G = *now_; (void)c;     Value K_48626 = c[0]; Value q2_48627 = c[1]; Value T4_48628 = c[2]; 
Value P14_48629 = f92(K_48626, T4_48628, undefined); double R3_48630 = 4.6; Value q1_48631 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t103099 = T4_48628; ({ const Value t103100[] = {get(T4_48628, NM(0), SITE(67146)), get(T4_48628, NM(33), SITE(67147)), Value(4.0)}; invoke(t103099, NM(289), SITE(67148), t103100, uint32_t(3)); }); });
(void)({ const Value t103101 = P14_48629; ({ const Value t103102[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t103101, NM(212), SITE(67149), t103102, uint32_t(5)); }); });
(void)({ const Value t103103 = P14_48629; ({ const Value t103104[] = {Value(0.0), Value((R3_48630 + 0.7)), Value(R3_48630), null}; invoke(t103103, NM(215), SITE(67150), t103104, uint32_t(4)); }); });
(void)({ const Value t103105 = P14_48629; ({ const Value t103106[] = {Value(0.0), Value((R3_48630 + 0.7)), Value((R3_48630 * 0.86)), null}; invoke(t103105, NM(215), SITE(67151), t103106, uint32_t(4)); }); });
(void)({ const Value t103107 = P14_48629; ({ const Value t103108[] = {Value(0.0), Value((R3_48630 + 0.7)), Value(0.8), q1_48631}; invoke(t103107, NM(215), SITE(67152), t103108, uint32_t(4)); }); });
(void)({ const Value t103109 = P14_48629; ({ const Value t103110[] = {({ const Value t103111 = global(NM(136), SITE(67153)); ({ const Value t103112[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w7180, "", 2, {Value(R3_48630)}, 2))}; invoke(t103111, NM(80), SITE(67154), t103112, uint32_t(2)); }); }), q1_48631, Value(Jmax(1.4, (0.2 * num(get(T4_48628, NM(200), SITE(67155))))))}; invoke(t103109, NM(213), SITE(67156), t103110, uint32_t(3)); }); });
{ double e_48635 = 0.0;
for (; (e_48635 < 10.0); (e_48635 = (e_48635 + 1.0))) {
{
double u_48636 = ((({ double t103114 = e_48635; (t103114 * G.TAU6_274); }) / 10.0) + 0.3);
(void)({ const Value t103115 = P14_48629; ({ const Value t103116[] = {listed({listed({Value((std::cos(u_48636) * R3_48630)), Value(((R3_48630 + 0.7) + (std::sin(u_48636) * R3_48630)))}), listed({Value((std::cos(u_48636) * (R3_48630 + 1.1))), Value(((R3_48630 + 0.7) + (std::sin(u_48636) * (R3_48630 + 1.1))))}), listed({Value((std::cos((u_48636 + 0.22)) * (R3_48630 + 1.0))), Value(((R3_48630 + 0.7) + (std::sin((u_48636 + 0.22)) * (R3_48630 + 1.0))))}), listed({Value((std::cos((u_48636 + 0.24)) * R3_48630)), Value(((R3_48630 + 0.7) + (std::sin((u_48636 + 0.24)) * R3_48630)))})}), q1_48631}; invoke(t103115, NM(211), SITE(67157), t103116, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t103120 = ({ const Value t103117[] = {K_48626}; call(G.out_522, undefined, t103117, uint32_t(1)); }); !truthy(t103120) ? t103120 : Value(less(({ const Value t103118 = T4_48628; ({ const Value t103119[] = {Value(2.0)}; invoke(t103118, NM(108), SITE(67158), t103119, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t103121[] = {K_48626, q2_48627, Value(6.0), made(SHAPE(181), {Value((-1.0)), TX(615)})}; call(G.one2_524, undefined, t103121, uint32_t(4)); });
(void)({ const Value t103122 = K_48626; ({ const Value t103123[] = {Value((num(get(q2_48627, NM(64), SITE(67159))) - 2.4)), get(q2_48627, NM(88), SITE(67160)), ({ const Value t103124[] = {K_48626, add(get(q2_48627, NM(92), SITE(67161)), Value(2.0)), made(SHAPE(547), {TX(950)})}; call(G.kids_285, undefined, t103124, uint32_t(3)); })}; invoke(t103122, NM(107), SITE(67162), t103123, uint32_t(3)); }); });
}
}
return undefined;
}
// species 16632
Value w7211(const Call& c) { (void)c;     Value r_48809 = c[0]; 
return (less(r_48809, Value(0.74), 0) ? listed({TX(92), Value(13.0), Value(25.0)}) : (less(r_48809, Value(0.93), 0) ? listed({TX(72), Value(11.0), Value(19.0)}) : listed({TX(79), Value(1.5), Value(3.5)})));
}
// side 18676
Value w7276(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48965 = c[0]; 
Value T4_48966 = get(self, NM(811), SITE(67576));
if (({ Value t103868 = get(o_48965, NM(88), SITE(67577)); !equal(t103868, ({ 0.0; undefined; })); })) {
return ({ double t103869 = (num(get(o_48965, NM(88), SITE(67578))) - 30.0); add(Value(t103869), get(T4_48966, NM(208), SITE(67579))); });
}
return Value(({ Value t103875 = ({ double t103872 = (num(({ const Value t103870 = get(T4_48966, NM(30), SITE(67580)); ({ const Value t103871[] = {get(o_48965, NM(64), SITE(67581)), get(o_48965, NM(6), SITE(67582)), get(o_48965, NM(96), SITE(67583))}; invoke(t103870, NM(88), SITE(67584), t103871, uint32_t(3)); }); })) - 30.0); add(Value(t103872), get(T4_48966, NM(208), SITE(67585))); }); (num(t103875) - (less(get(T4_48966, NM(906), SITE(67589)), Value(0.0), 1) ? (3.7 * num(({ const Value t103873 = T4_48966; ({ const Value t103874[] = {get(T4_48966, NM(906), SITE(67586))}; invoke(t103873, NM(459), SITE(67587), t103874, uint32_t(1)); }); }))) : (2.4 * num(get(T4_48966, NM(906), SITE(67588)))))); }));
}
// ask 18805
Value w7284(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow4_49020 = c[0]; 
Value T4_49021 = get(self, NM(811), SITE(67804)); Value s2_49022 = get(T4_49021, NM(64), SITE(67805)); Value me_49023 = ({ const Value t104086 = T4_49021; ({ const Value t104087[] = {Value(({ Value t104088 = get(T4_49021, NM(906), SITE(67806)); Jmax(Jmax(0.0, num(t104088)), num(get(T4_49021, NM(1442), SITE(67807)))); }))}; invoke(t104086, NM(459), SITE(67808), t104087, uint32_t(1)); }); }); Value o_49024 = element(({ const Value t104091 = ({ const Value t104089 = get(T4_49021, NM(168), SITE(67809)); ({ const Value t104090[] = {Value(function(w7285, "", 1, {s2_49022, T4_49021, me_49023}, 2))}; invoke(t104089, NM(4), SITE(67810), t104090, uint32_t(1)); }); }); ({ const Value t104092[] = {Value(function(w7286, "", 2, {}, 2))}; invoke(t104091, NM(21), SITE(67811), t104092, uint32_t(1)); }); }), 0.0);
if (!truthy(o_49024)) {
return null;
}
(void)({ const Value t104094 = o_49024; Value t104093 = get(t104094, NM(2597), SITE(67812)); if (t104093.none()) { t104093 = ({ Value t104096 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t104096, std::floor((num(({ const Value t104095 = self; invoke(t104095, NM(1251), SITE(67814), nullptr, uint32_t(0)); })) * 10.0))); }); set(t104094, NM(2597), t104093, SITE(67813)); } t104093; });
if ((({ Value t104098 = get(T4_49021, NM(105), SITE(67815)); (num(t104098) - num(({ const Value t104097 = get(o_49024, NM(2598), SITE(67816)); !t104097.none() ? t104097 : Value((-9.0)); }))); }) < 0.7)) {
return o_49024;
}
(void)({ const Value t104099 = get(T4_49021, NM(105), SITE(67817)); set(o_49024, NM(2598), t104099, SITE(67818)); t104099; });
(void)({ const Value t104101 = add(({ const Value t104100 = get(o_49024, NM(1295), SITE(67819)); truthy(t104100) ? t104100 : Value(0.0); }), Value(1.0)); set(o_49024, NM(1295), t104101, SITE(67820)); t104101; });
if (({ Value t104102 = get(o_49024, NM(1295), SITE(67821)); less(t104102, get(o_49024, NM(2597), SITE(67822)), 0); })) {
return o_49024;
}
double n3_49025 = (6.0 + (4.0 * num(({ const Value t104103 = self; invoke(t104103, NM(1251), SITE(67823), nullptr, uint32_t(0)); }))));
(void)({ const Value t104104 = get(self, NM(1896), SITE(67824)); ({ const Value t104105[] = {made(SHAPE(1271), {o_49024, Value((truthy(slow4_49020) ? (0.9 + (1.4 * num(({ const Value t104106 = self; invoke(t104106, NM(1251), SITE(67825), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t104107 = self; invoke(t104107, NM(1251), SITE(67826), nullptr, uint32_t(0)); })))))), Value(function(w7287, "do", 1, {Value(n3_49025), T4_49021}, 2))})}; invoke(t104104, NM(5), SITE(67827), t104105, uint32_t(1)); }); });
return o_49024;
}
// do 18833
Value w7289(const Call& c) { (void)c;     Value q2_49035 = c[0]; 
(void)({ const double t104134 = 0.7; set(q2_49035, NM(190), Value(t104134), SITE(67868)); t104134; });
return undefined;
}
// put6 19264
Value f7321(Value k_49178, Value x_49179, Value prep_49180, Value T4_49154, double dir_49166, Value moto2_49162, Value st4_49153, Value L3_49171, Value V3_49165) { 
Value o_49181 = ({ const Value t104521 = T4_49154; ({ const Value t104522[] = {x_49179, Value(dir_49166), ({ const Value t104523 = get(T4_49154, NM(30), SITE(68275)); ({ const Value t104524[] = {x_49179, Value(0.0)}; invoke(t104523, NM(6), SITE(68276), t104524, uint32_t(2)); }); }), Value((truthy(moto2_49162) ? 1.0 : 0.0)), get(st4_49153, NM(1378), SITE(68277)), listed({k_49178, Value(1.0), Value(1.0)}), Value(function(w7322, "", 1, {prep_49180, L3_49171, V3_49165, moto2_49162}, 2))}; invoke(t104521, NM(437), SITE(68278), t104522, uint32_t(7)); }); });
if (truthy(o_49181)) {
(void)({ const Value t104525 = L3_49171; ({ const Value t104526[] = {o_49181}; invoke(t104525, NM(5), SITE(68279), t104526, uint32_t(1)); }); });
}
return o_49181;
}
// function 19345
Value w7331(const Call& c) { (void)c;   const Value s2_49189 = c.fn->held_()[0];  Value o_49212 = c[0]; 
return Value(({ Value t104633 = get(o_49212, NM(64), SITE(68407)); less(t104633, add(s2_49189, Value(620.0)), 1); }));
}
// constructor 20009
Value w7396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_49528 = c[0]; 
(void)({ const Value t105439 = T4_49528; set(self, NM(811), t105439, SITE(69283)); t105439; });
(void)({ const double t105440 = 0.0; set(self, NM(2224), Value(t105440), SITE(69284)); t105440; });
(void)({ const double t105441 = 0.0; set(self, NM(2655), Value(t105441), SITE(69285)); t105441; });
(void)({ const Value t105442 = null; set(self, NM(1676), t105442, SITE(69286)); t105442; });
(void)({ const double t105443 = 0.0; set(self, NM(2600), Value(t105443), SITE(69287)); t105443; });
(void)({ const double t105444 = 0.0; set(self, NM(852), Value(t105444), SITE(69288)); t105444; });
return self;
}
// ease2 22206
Value w7526(const Call& c) { Globals& G = *now_; (void)c;     Value x_50448 = c[0]; Value a2_50449 = c[1]; Value b_50450 = c[2]; 
Value u_50451 = ({ const Value t108185[] = {Value(({ double t108186 = (num(x_50448) - num(a2_50449)); (t108186 / (num(b_50450) - num(a2_50449))); }))}; call(G.lim_717, undefined, t108185, uint32_t(1)); });
return Value(({ double t108187 = (num(u_50451) * num(u_50451)); (t108187 * (3.0 - (2.0 * num(u_50451)))); }));
}
// sing 22332
Value w7584(const Call& c) { Globals& G = *now_; (void)c;     Value t_50535 = c[0]; 
return made(SHAPE(1321), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t108340[] = {Value((num(t_50535) * 1.5))}; call(G.sin2_709, undefined, t108340, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t108341[] = {Value(((num(t_50535) * 1.5) + 0.9))}; call(G.sin2_709, undefined, t108341, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t108342[] = {Value((num(t_50535) * 2.0))}; call(G.sin2_709, undefined, t108342, uint32_t(1)); })))))});
}
// scratch 22398
Value w7629(const Call& c) { Globals& G = *now_; (void)c;     Value t_50582 = c[0]; 
return made(SHAPE(1346), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t108410[] = {Value((num(t_50582) * 13.0))}; call(G.sin2_709, undefined, t108410, uint32_t(1)); })))))}), G.E_723, Value(0.12), Value(0.02)});
}
// function 23446
Value w7678(const Call& c) { (void)c;     Value x_50725 = c[0]; Value i_50726 = c[1]; 
return glue({TX(1626), x_50725, TX(6432), add(x_50725, Value(0.06)), TX(6433), Value((num(x_50725) - 0.03)), TX(190), Value((0.56 + (0.05 * double(i32(num(i_50726)) & i32(1.0))))), TX(1508), add(x_50725, Value(0.14)), TX(6433), add(x_50725, Value(0.09)), TX(6434)});
}
// ready 25249
Value w7689(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50796 = c[0]; 
if (!truthy(get(q2_50796, NM(1197), SITE(72555)))) {
{
(void)({ const double t108743 = 1.0; set(q2_50796, NM(1197), Value(t108743), SITE(72556)); t108743; });
(void)({ const Value t108747 = ({ const Value t108744[] = {(truthy(get(q2_50796, NM(760), SITE(72559))) ? ({ const Value t108745[] = {get(q2_50796, NM(748), SITE(72557)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_792, undefined, t108745, uint32_t(5)); }) : ({ const Value t108746[] = {get(q2_50796, NM(748), SITE(72558)), Value(0.55)}; call(G.smooth_744, undefined, t108746, uint32_t(2)); }))}; call(G.P5_789, undefined, t108744, uint32_t(1)); }); set(q2_50796, NM(575), t108747, SITE(72560)); t108747; });
(void)({ const Value t108751 = ({ const Value t108748[] = {(truthy(get(q2_50796, NM(760), SITE(72563))) ? ({ const Value t108749[] = {get(q2_50796, NM(93), SITE(72561)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_792, undefined, t108749, uint32_t(5)); }) : ({ const Value t108750[] = {get(q2_50796, NM(93), SITE(72562)), Value(0.55)}; call(G.smooth_744, undefined, t108750, uint32_t(2)); }))}; call(G.P5_789, undefined, t108748, uint32_t(1)); }); set(q2_50796, NM(749), t108751, SITE(72564)); t108751; });
(void)({ const Value t108754 = ({ const Value t108752[] = {({ const Value t108753[] = {get(q2_50796, NM(2694), SITE(72565)), Value(0.55)}; call(G.smooth_744, undefined, t108753, uint32_t(2)); })}; call(G.P5_789, undefined, t108752, uint32_t(1)); }); set(q2_50796, NM(186), t108754, SITE(72566)); t108754; });
(void)({ const Value t108756 = ({ const Value t108755[] = {get(q2_50796, NM(625), SITE(72567))}; call(G.P5_789, undefined, t108755, uint32_t(1)); }); set(q2_50796, NM(255), t108756, SITE(72568)); t108756; });
(void)({ const Value t108759 = ({ const Value t108758 = get(q2_50796, NM(760), SITE(72569)); !truthy(t108758) ? t108758 : ({ const Value t108757[] = {G.RUFF_798}; call(G.P5_789, undefined, t108757, uint32_t(1)); }); }); set(q2_50796, NM(69), t108759, SITE(72570)); t108759; });
}
}
return q2_50796;
}
// cell 26424
Value w7731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_50958 = c[0]; Value side7_50959 = c[1]; 
return ({ const Value t109039[] = {({ Value t109040 = get(self, NM(69), SITE(72768)); element(t109040, (less(side7_50959, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_50958, Value(function(w7732, "", 0, {n3_50958, side7_50959, self}, 2))}; call(G.keep_853, undefined, t109039, uint32_t(3)); });
}
// function 26564
Value w7762(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_51095 = c.fn->held_()[0]; const Value side7_51096 = c.fn->held_()[1];   
return ({ const Value t109327 = self; ({ const Value t109328[] = {Value(((std::floor((num(s2_51095) / 10.0)) * 10.0) + 5.0)), side7_51096}; invoke(t109327, NM(2698), SITE(72955), t109328, uint32_t(2)); }); });
}
// coat 26800
Value w7789(const Call& c) { Globals& G = *now_; (void)c;     Value id_51178 = c[0]; 
return made(SHAPE(1370), {({ const Value t109494[] = {({ const Value t109495 = G.KIDS_893; ({ const Value t109496[] = {G.TOPS_891}; invoke(t109495, NM(366), SITE(73088), t109496, uint32_t(1)); }); }), id_51178, Value(8120.0)}; call(G.q_896, undefined, t109494, uint32_t(3)); }), ({ const Value t109497[] = {G.BOOTS_894, id_51178, Value(8121.0)}; call(G.q_896, undefined, t109497, uint32_t(3)); }), ({ const Value t109498[] = {G.PACKS_895, id_51178, Value(8122.0)}; call(G.q_896, undefined, t109498, uint32_t(3)); }), (less(({ const Value t109499[] = {id_51178, Value(8123.0)}; call(G.hash_29, undefined, t109499, uint32_t(2)); }), Value(0.5), 0) ? TX(626) : Value(0.0))});
}
// locked 26871
Value w7802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(854), SITE(73133)), NM(899), SITE(73134))) ? ({ const Value t109558 = ({ const Value t109557 = get(self, NM(854), SITE(73130)); invoke(t109557, NM(240), SITE(73131), nullptr, uint32_t(0)); }); ({ const Value t109559[] = {Value(function(w7803, "", 1, {}, 2))}; invoke(t109558, NM(4), SITE(73132), t109559, uint32_t(1)); }); }) : Value(array()));
}
// merge 28039
Value w7890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_51542 = c[0]; Value i_51543 = c[1]; Value dt_51544 = c[2]; 
if (truthy(({ const Value t110932 = get(g_51542, NM(161), SITE(74394)); truthy(t110932) ? t110932 : Value(!truthy(({ Value t110930; t110930 = ({ const Value t110931 = get(self, NM(391), SITE(74395)); if (t110931.none()) goto L110929; get(t110931, NM(168), SITE(74396)); }); L110929: t110930; }))); }))) {
return Value(true);
}
(void)({ const Value t110935 = ({ Value t110934 = ({ const Value t110933 = get(g_51542, NM(1427), SITE(74397)); truthy(t110933) ? t110933 : Value(0.0); }); add(t110934, (less(get(g_51542, NM(150), SITE(74398)), Value(0.5), 0) ? dt_51544 : Value(0.0))); }); set(g_51542, NM(1427), t110935, SITE(74399)); t110935; });
if (less(get(g_51542, NM(1427), SITE(74400)), Value(25.0), 1)) {
return Value(({ const bool t110936 = true; set(g_51542, NM(161), Value(t110936), SITE(74401)); t110936; }));
}
for (Walk t110937(get(get(self, NM(391), SITE(74402)), NM(168), SITE(74403))); t110937.next();) { Value o_51545 = t110937.now();
if (((less(get(o_51545, NM(96), SITE(74404)), Value(0.0), 1) && less(({ const Value t110938 = get(o_51545, NM(6), SITE(74405)); !t110938.none() ? t110938 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_51545, NM(502), SITE(74406))))) {
{
Value m3_51546 = add(({ Value t110939 = get(i_51543, NM(64), SITE(74407)); add(t110939, get(G.STOP_554, NM(80), SITE(74408))); }), Value(90.0)); double his2_51547 = ({ double t110940 = (num(m3_51546) - num(get(o_51545, NM(64), SITE(74409)))); (t110940 / Jmax(4.0, num(get(o_51545, NM(150), SITE(74410))))); }); double mine5_51548 = ({ double t110941 = (num(m3_51546) - num(get(g_51542, NM(64), SITE(74411)))); (t110941 / Jmax(9.0, num(add(get(g_51542, NM(150), SITE(74412)), Value(5.0))))); });
if (((less(get(o_51545, NM(64), SITE(74413)), m3_51546, 0) && (his2_51547 < (mine5_51548 + 1.5))) && ({ Value t110942 = get(o_51545, NM(64), SITE(74414)); less(t110942, Value((num(get(g_51542, NM(64), SITE(74415))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t110944 = get(g_51542, NM(64), SITE(74417)); less(t110944, add(get(i_51543, NM(64), SITE(74418)), Value(140.0)), 1); }) ? ({ const bool t110943 = true; set(g_51542, NM(161), Value(t110943), SITE(74416)); t110943; }) : true));
}
// paintOf 28110
Value w7898(const Call& c) { (void)c;     Value K_51559 = c[0]; 
return Value(function(w7899, "", 1, {K_51559}, 2));
}
// function 33308
static Sleeper g8035(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51965 = c[0]; 
Value a2_51966 = ({ const Value t113283 = S37_51965; ({ const Value t113284[] = {TX(675)}; invoke(t113283, NM(902), SITE(76105), t113284, uint32_t(1)); }); });
(void)({ const Value t113285 = TX(63); set(a2_51966, NM(10), t113285, SITE(76106)); t113285; });
(void)({ const Value t113288 = ({ const Value t113286 = S37_51965; ({ const Value t113287[] = {TX(64), TX(6483), TX(379), TX(6484)}; invoke(t113286, NM(901), SITE(76107), t113287, uint32_t(4)); }); }); set(a2_51966, NM(131), t113288, SITE(76108)); t113288; });
(void)({ const Value t113289 = TX(910); set(a2_51966, NM(438), t113289, SITE(76109)); t113289; });
(void)(co_await Each{({ const Value t113290 = a2_51966; ({ const Value t113291[] = {get(S37_51965, NM(0), SITE(76110)), get(S37_51965, NM(88), SITE(76111))}; invoke(t113290, NM(900), SITE(76112), t113291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113292 = a2_51966; ({ const Value t113293[] = {({ const Value t113294 = S37_51965; ({ const Value t113295[] = {TX(50), TX(910)}; invoke(t113294, NM(901), SITE(76113), t113295, uint32_t(2)); }); }), ({ const Value t113296 = S37_51965; ({ const Value t113297[] = {Value(6.0), Value(14.0)}; invoke(t113296, NM(97), SITE(76114), t113297, uint32_t(2)); }); })}; invoke(t113292, NM(904), SITE(76115), t113293, uint32_t(2)); }); })});
if (truthy(({ const bool t113300 = less(get(get(S37_51965, NM(921), SITE(76116)), NM(245), SITE(76117)), Value(9.0), 1); !t113300 ? Value(t113300) : ({ const Value t113298 = S37_51965; ({ const Value t113299[] = {Value(0.5)}; invoke(t113298, NM(584), SITE(76118), t113299, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t113301 = a2_51966; ({ const Value t113302[] = {TX(918), Value(3.0)}; invoke(t113301, NM(904), SITE(76119), t113302, uint32_t(2)); }); })});
(void)({ const Value t113303 = ({ 0.0; undefined; }); set(a2_51966, NM(10), t113303, SITE(76120)); t113303; });
(void)({ const Value t113304 = S37_51965; ({ const Value t113305[] = {TX(977), Value((-20.0)), a2_51966}; invoke(t113304, NM(884), SITE(76121), t113305, uint32_t(3)); }); });
(void)({ const double t113306 = 0.0; set(a2_51966, NM(438), Value(t113306), SITE(76122)); t113306; });
(void)(co_await Each{({ const Value t113307 = a2_51966; ({ const Value t113308[] = {TX(917), Value(1.5)}; invoke(t113307, NM(904), SITE(76123), t113308, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113309 = a2_51966; ({ const Value t113310[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t113309, NM(906), SITE(76124), t113310, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t113311 = a2_51966; invoke(t113311, NM(906), SITE(76125), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8035(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8035(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33451
static Sleeper g8047(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_52000 = c.fn->held_()[0]; const Value S37_51999 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t113577 = c2_52000; ({ const Value t113578[] = {add(element(get(S37_51999, NM(296), SITE(76316)), 1.0), Value(1.0)), get(G.Z_987, NM(317), SITE(76317)), made(SHAPE(175), {Value(1.4)})}; invoke(t113577, NM(900), SITE(76318), t113578, uint32_t(3)); }); })});
(void)({ const bool t113579 = true; set(c2_52000, NM(910), Value(t113579), SITE(76319)); t113579; });
co_return undefined;
}
Value w8047(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8047(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 34463
static Sleeper g8088(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_52150 = c[0]; Value up6_52151 = c[1]; Value t114117 = c[2]; if (t114117.undef()) t114117 = Value(object()); Value o_52152 = t114117; 
Value q2_52153 = ({ Value t114118 = G.FOWL_778; element(t114118, get(self, NM(928), SITE(76761))); });
if (!truthy(q2_52153)) {
co_return undefined;
}
Value x02_52154 = get(self, NM(0), SITE(76762)); Value u0_52155 = ({ const Value t114119 = get(self, NM(616), SITE(76763)); truthy(t114119) ? t114119 : Value(0.0); }); Value z0_52156 = get(self, NM(88), SITE(76764)); Value z1_52157 = ({ const Value t114120 = get(o_52152, NM(88), SITE(76765)); !t114120.none() ? t114120 : z0_52156; }); bool sits_52158 = (!less(get(self, NM(555), SITE(76766)), Value(0.5), 1) && !truthy(get(o_52152, NM(470), SITE(76767)))); Value d_52159 = ({ const Value t114121[] = {Value((num(x_52150) - num(x02_52154))), Value(((num(up6_52151) - num(u0_52155)) * 0.8))}; call(G.hypot5_1025, undefined, t114121, uint32_t(2)); }); Value v_52160 = ({ const Value t114122 = get(o_52152, NM(881), SITE(76768)); truthy(t114122) ? t114122 : Value((3.4 + (2.2 * Jpow(num(get(q2_52153, NM(151), SITE(76769))), 0.5)))); }); bool land_52161 = !equal(get(o_52152, NM(63), SITE(76770)), Value(false)); Value sail_52162 = ({ const bool t114123 = less(get(q2_52153, NM(151), SITE(76771)), Value(1.1), 1); t114123 ? Value(t114123) : get(q2_52153, NM(809), SITE(76772)); });
(void)({ const bool t114124 = true; set(self, NM(2718), Value(t114124), SITE(76773)); t114124; });
(void)({ const Value t114125 = self; invoke(t114125, NM(502), SITE(76774), nullptr, uint32_t(0)); });
(void)({ const double t114126 = 0.0; set(self, NM(740), Value(t114126), SITE(76775)); t114126; });
if (less(({ const Value t114127[] = {Value((num(x_52150) - num(x02_52154)))}; call(G.abs7_1024, undefined, t114127, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t114128 = (less(x_52150, x02_52154, 0) ? (-1.0) : 1.0); set(self, NM(96), Value(t114128), SITE(76776)); t114128; });
}
(void)({ const Value t114130 = self; Value t114129 = get(t114130, NM(801), SITE(76777)); if (t114129.none()) { t114129 = get(self, NM(1), SITE(76779)); set(t114130, NM(801), t114129, SITE(76778)); } t114129; });
Value flap_52163 = Value(function(w8089, "flap", 1, {q2_52153, self}, 2));
if (sits_52158) {
{ Value t2_52167 = Value(0.0);
for (; less(t2_52167, Value(0.24), 0); ) {
{
(void)(t2_52167 = ({ Value t114132 = t2_52167; add(t114132, (co_await Rest{undefined})); }));
(void)({ const Value t114134 = ({ const Value t114133[] = {Value((num(t2_52167) / 0.2))}; call(G.clamp5_1028, undefined, t114133, uint32_t(1)); }); set(self, NM(615), t114134, SITE(76780)); t114134; });
(void)({ const double t114136 = (0.55 * num(({ const Value t114135[] = {Value((num(t2_52167) / 0.24))}; call(G.clamp5_1028, undefined, t114135, uint32_t(1)); }))); set(self, NM(555), Value(t114136), SITE(76781)); t114136; });
(void)({ const double t114137 = 0.5; set(self, NM(454), Value(t114137), SITE(76782)); t114137; });
(void)({ const double t114138 = 1.2; set(self, NM(801), Value(t114138), SITE(76783)); t114138; });
}
} }
} else {
(void)({ const double t114139 = 1.0; set(self, NM(555), Value(t114139), SITE(76784)); t114139; });
}
double T4_52164 = (((num(d_52159) / num(v_52160)) + (sits_52158 ? 0.45 : 0.0)) + (land_52161 ? 0.55 : 0.0));
Value t_52165 = Value(0.0);
while (less(t_52165, Value(T4_52164), 0)) {
{
Value dt_52168 = (co_await Rest{undefined});
(void)(t_52165 = ({ const Value t114140[] = {Value(T4_52164), add(t_52165, dt_52168)}; call(G.min8_1022, undefined, t114140, uint32_t(2)); }));
double u_52169 = (num(t_52165) / T4_52164); double s2_52170 = ((sits_52158 && land_52161) ? ((u_52169 * u_52169) * (3.0 - (2.0 * u_52169))) : (sits_52158 ? Jpow(u_52169, 1.6) : (land_52161 ? (1.0 - Jpow((1.0 - u_52169), 1.7)) : u_52169))); double rest5_52171 = (T4_52164 - num(t_52165)); Value brake_52172 = (land_52161 ? ({ const Value t114141[] = {Value(((0.75 - rest5_52171) / 0.55))}; call(G.clamp5_1028, undefined, t114141, uint32_t(1)); }) : Value(0.0)); Value start3_52173 = (sits_52158 ? ({ const Value t114142[] = {Value((1.1 - num(t_52165)))}; call(G.clamp5_1028, undefined, t114142, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t114143 = add(x02_52154, Value(((num(x_52150) - num(x02_52154)) * s2_52170))); set(self, NM(0), t114143, SITE(76785)); t114143; });
(void)({ const Value t114144 = add(z0_52156, Value(((num(z1_52157) - num(z0_52156)) * s2_52170))); set(self, NM(88), t114144, SITE(76786)); t114144; });
double rise_52174 = ((land_52161 && less(up6_52151, u0_52155, 2)) ? (1.0 - Jpow((1.0 - s2_52170), 1.5)) : (land_52161 ? Jpow(s2_52170, 0.8) : Jpow(s2_52170, (less(up6_52151, u0_52155, 1) ? 1.15 : 1.0))));
(void)({ const Value t114148 = ({ const Value t114145[] = {Value((land_52161 ? 0.0 : 0.1)), ({ Value t114147 = add(u0_52155, Value(((num(up6_52151) - num(u0_52155)) * rise_52174))); add(t114147, Value((land_52161 ? ({ double t114146 = (0.44 * num(brake_52172)); (t114146 * (1.0 - num(brake_52172))); }) : 0.0))); })}; call(G.max8_1023, undefined, t114145, uint32_t(2)); }); set(self, NM(616), t114148, SITE(76787)); t114148; });
(void)({ const Value t114152 = ({ const Value t114149[] = {Value(1.0), ({ Value t114151 = ({ const Value t114150 = get(self, NM(555), SITE(76788)); truthy(t114150) ? t114150 : Value(0.0); }); add(t114151, Value((num(dt_52168) / 0.2))); })}; call(G.min8_1022, undefined, t114149, uint32_t(2)); }); set(self, NM(555), t114152, SITE(76789)); t114152; });
(void)({ const Value t114156 = ({ const Value t114153[] = {Value(0.0), Value(({ Value t114155 = ({ const Value t114154 = get(self, NM(615), SITE(76790)); truthy(t114154) ? t114154 : Value(0.0); }); (num(t114155) - (num(dt_52168) / 0.15)); }))}; call(G.max8_1023, undefined, t114153, uint32_t(2)); }); set(self, NM(615), t114156, SITE(76791)); t114156; });
(void)({ const double t114157 = (less(up6_52151, u0_52155, 1) ? (0.3 + (0.7 * num(start3_52173))) : (num(start3_52173) * 0.6)); set(self, NM(796), Value(t114157), SITE(76792)); t114157; });
(void)({ const double t114159 = ({ double t114158 = (num(brake_52172) * num(brake_52172)); (t114158 * (3.0 - (2.0 * num(brake_52172)))); }); set(self, NM(795), Value(t114159), SITE(76793)); t114159; });
double want_52175 = (less(start3_52173, Value(0.1), 1) ? 1.0 : (less(brake_52172, Value(0.05), 1) ? 0.6 : (less(up6_52151, add(u0_52155, Value(1.0)), 1) ? 0.85 : (truthy(sail_52162) ? (({ double t114161 = std::sin(num(({ double t114160 = (num(t_52165) * 1.5); add(Value(t114160), get(self, NM(1), SITE(76794))); }))); (t114161 > (less(up6_52151, Value((num(u0_52155) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t114167 = ({ Value t114166 = ({ const Value t114162 = get(self, NM(454), SITE(76795)); !t114162.none() ? t114162 : Value(want_52175); }); add(t114166, Value(({ double t114165 = (want_52175 - num(({ const Value t114163 = get(self, NM(454), SITE(76796)); !t114163.none() ? t114163 : Value(want_52175); }))); (t114165 * num(({ const Value t114164[] = {Value(1.0), Value((num(dt_52168) * 7.0))}; call(G.min8_1022, undefined, t114164, uint32_t(2)); }))); }))); }); set(self, NM(454), t114167, SITE(76797)); t114167; });
(void)({ const Value t114170 = (less(brake_52172, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t114168[] = {Value((num(brake_52172) * 1.6))}; call(G.clamp5_1028, undefined, t114168, uint32_t(1)); }))))) : (sits_52158 ? ({ const Value t114169[] = {Value((num(t_52165) / 0.5))}; call(G.clamp5_1028, undefined, t114169, uint32_t(1)); }) : Value(1.0))); set(self, NM(113), t114170, SITE(76798)); t114170; });
(void)({ const Value t114171[] = {dt_52168}; call(flap_52163, undefined, t114171, uint32_t(1)); });
}
}
if (!land_52161) {
{
(void)({ const Value t114172 = x_52150; set(self, NM(0), t114172, SITE(76799)); t114172; });
(void)({ const Value t114173 = up6_52151; set(self, NM(616), t114173, SITE(76800)); t114173; });
co_return undefined;
}
}
(void)({ const Value t114174 = up6_52151; set(self, NM(616), t114174, SITE(76801)); t114174; });
(void)({ const double t114175 = 0.0; set(self, NM(113), Value(t114175), SITE(76802)); t114175; });
(void)({ const double t114176 = 0.0; set(self, NM(796), Value(t114176), SITE(76803)); t114176; });
{ Value t2_52176 = Value(0.0);
for (; less(t2_52176, Value(0.62), 0); ) {
{
Value dt_52177 = (co_await Rest{undefined});
(void)(t2_52176 = add(t2_52176, dt_52177));
(void)({ const Value t114180 = ({ const Value t114178[] = {Value(0.0), Value(({ Value t114179 = get(self, NM(795), SITE(76804)); (num(t114179) - (num(dt_52177) / 0.16)); }))}; call(G.max8_1023, undefined, t114178, uint32_t(2)); }); set(self, NM(795), t114180, SITE(76805)); t114180; });
(void)({ const double t114183 = (0.7 * std::sin(({ Value t114182 = G.PI8_1026; (num(t114182) * num(({ const Value t114181[] = {Value((num(t2_52176) / 0.4))}; call(G.clamp5_1028, undefined, t114181, uint32_t(1)); }))); }))); set(self, NM(615), Value(t114183), SITE(76806)); t114183; });
(void)({ const double t114185 = (1.0 - num(({ const Value t114184[] = {Value(((num(t2_52176) - 0.16) / 0.44))}; call(G.clamp5_1028, undefined, t114184, uint32_t(1)); }))); set(self, NM(555), Value(t114185), SITE(76807)); t114185; });
(void)({ const double t114186 = 0.25; set(self, NM(454), Value(t114186), SITE(76808)); t114186; });
(void)({ const double t114187 = 1.4; set(self, NM(801), Value(t114187), SITE(76809)); t114187; });
}
} }
(void)({ const double t114190 = ({ const double t114189 = ({ const double t114188 = 0.0; set(self, NM(795), Value(t114188), SITE(76810)); t114188; }); set(self, NM(615), Value(t114189), SITE(76811)); t114189; }); set(self, NM(555), Value(t114190), SITE(76812)); t114190; });
(void)({ const Value t114191 = ({ 0.0; undefined; }); set(self, NM(113), t114191, SITE(76813)); t114191; });
(void)({ const bool t114192 = false; set(self, NM(2718), Value(t114192), SITE(76814)); t114192; });
co_return undefined;
}
Value w8088(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8088(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34693
Value w8117(const Call& c) { (void)c;   const Value g_52249 = c.fn->held_()[0];   
return Value(less(get(g_52249, NM(104), SITE(77029)), Value(0.0), 3));
}
// side 34707
Value w8122(const Call& c) { Globals& G = *now_; (void)c;   const Value g_52250 = c.fn->held_()[0]; const bool near13_52253 = truthy(c.fn->held_()[1]);   
double w_52254 = ((num(({ const Value t114467[] = {g_52250}; call(G.width_874, undefined, t114467, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t114470 = f8119(g_52250); add(Value(t114470), (near13_52253 ? Value((-num(({ const Value t114468[] = {Value(1.35), Value(w_52254)}; call(G.max8_1023, undefined, t114468, uint32_t(2)); })))) : ({ const Value t114469[] = {Value(1.45), Value(w_52254)}; call(G.max8_1023, undefined, t114469, uint32_t(2)); }))); });
}
// toner 35264
Value w8226(const Call& c) { (void)c;     Value K_52586 = c[0]; Value t115450 = c[1]; if (t115450.undef()) t115450 = Value(0.0); Value k_52587 = t115450; 
return (truthy(get(K_52586, NM(853), SITE(77967))) ? Value(function(w8227, "", 1, {K_52586}, 2)) : Value(function(w8228, "", 1, {K_52586, k_52587}, 2)));
}
// cart 35635
Value w8289(const Call& c) { Globals& G = *now_; (void)c;     Value K_53016 = c[0]; Value a2_53017 = c[1]; Value x_53018 = c[2]; Value y_53019 = c[3]; Value m3_53020 = c[4]; Value t_53021 = c[5]; Value line8_53022 = c[6]; 
Value P14_53023 = ({ const Value t116010[] = {K_53016, a2_53017, x_53018, y_53019, m3_53020, line8_53022}; call(G.pen2_1046, undefined, t116010, uint32_t(6)); }); Value q2_53024 = ({ const Value t116011[] = {({ const Value t116012 = get(a2_53017, NM(131), SITE(78231)); truthy(t116012) ? t116012 : TX(829); })}; call(t_53021, undefined, t116011, uint32_t(1)); });
(void)({ const Value t116013[] = {P14_53023, t_53021, Value((-0.6)), Value(0.24)}; call(G.wheel2_1047, undefined, t116013, uint32_t(4)); });
(void)({ const Value t116014[] = {P14_53023, t_53021, Value(0.6), Value(0.24)}; call(G.wheel2_1047, undefined, t116014, uint32_t(4)); });
(void)({ const Value t116015 = P14_53023; ({ const Value t116016[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t116017[] = {TX(394)}; call(t_53021, undefined, t116017, uint32_t(1)); })}; invoke(t116015, NM(212), SITE(78232), t116016, uint32_t(5)); }); });
(void)({ const Value t116018 = P14_53023; ({ const Value t116019[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_53024, Value(false)}; invoke(t116018, NM(212), SITE(78233), t116019, uint32_t(6)); }); });
(void)({ const Value t116020 = P14_53023; ({ const Value t116021[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t116022[] = {TX(71)}; call(t_53021, undefined, t116022, uint32_t(1)); })}; invoke(t116020, NM(204), SITE(78234), t116021, uint32_t(2)); }); });
(void)({ const Value t116023 = P14_53023; ({ const Value t116024[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t116025[] = {TX(71)}; call(t_53021, undefined, t116025, uint32_t(1)); })}; invoke(t116023, NM(204), SITE(78235), t116024, uint32_t(2)); }); });
(void)({ const Value t116026 = P14_53023; ({ const Value t116027[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_53024}; invoke(t116026, NM(250), SITE(78236), t116027, uint32_t(2)); }); });
{ double i_53025 = 0.0;
for (; (i_53025 < 4.0); (i_53025 = (i_53025 + 1.0))) {
(void)({ const Value t116029 = P14_53023; ({ const Value t116030[] = {Value(((-0.92) + (i_53025 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t116031[] = {TX(984)}; call(t_53021, undefined, t116031, uint32_t(1)); }), Value(false)}; invoke(t116029, NM(212), SITE(78237), t116030, uint32_t(6)); }); });
} }
{ double i_53026 = 0.0;
for (; (i_53026 < 6.0); (i_53026 = (i_53026 + 1.0))) {
(void)({ const Value t116033 = P14_53023; ({ const Value t116034[] = {Value(((-0.65) + (i_53026 * 0.22))), Value(1.0), Value(0.07), ({ const Value t116035[] = {(truthy(get(a2_53017, NM(894), SITE(78241))) ? ({ Value t116037 = get(a2_53017, NM(894), SITE(78238)); element(t116037, ({ double t116036 = i_53026; Jmod(t116036, num(lengthOf(get(a2_53017, NM(894), SITE(78239)), SITE(78240)))); })); }) : ({ Value t116038 = listed({TX(396), TX(398)}); element(t116038, double(i32(i_53026) & i32(1.0))); }))}; call(t_53021, undefined, t116035, uint32_t(1)); }), Value(false)}; invoke(t116033, NM(215), SITE(78242), t116034, uint32_t(5)); }); });
} }
if (truthy(get(a2_53017, NM(893), SITE(78243)))) {
{
(void)({ const Value t116039 = get(K_53016, NM(110), SITE(78244)); invoke(t116039, NM(54), SITE(78245), nullptr, uint32_t(0)); });
{ double i_53027 = 0.0;
for (; (i_53027 < 4.0); (i_53027 = (i_53027 + 1.0))) {
{
Value u_53028 = ({ Value t116041 = get(K_53016, NM(105), SITE(78246)); f47(t116041, 0.35, i_53027, Value(4.0), undefined); });
(void)({ Value t116043 = get(K_53016, NM(110), SITE(78247)); ({ const double t116042 = (0.28 * (1.0 - num(u_53028))); set(t116043, NM(163), Value(t116042), SITE(78248)); t116042; }); });
(void)({ const Value t116044 = P14_53023; ({ const Value t116045[] = {Value((0.1 + (0.15 * std::sin(({ double t116046 = (num(u_53028) * 6.0); (t116046 + i_53027); }))))), Value((1.1 + (num(u_53028) * 1.1))), Value((0.08 + (0.16 * num(u_53028)))), ({ const Value t116047[] = {TX(6556)}; call(t_53021, undefined, t116047, uint32_t(1)); }), Value(false)}; invoke(t116044, NM(215), SITE(78249), t116045, uint32_t(5)); }); });
}
} }
(void)({ const Value t116048 = get(K_53016, NM(110), SITE(78250)); invoke(t116048, NM(61), SITE(78251), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_53017, NM(60), SITE(78252)))) {
{
(void)({ Value t116053 = get(P14_53023, NM(110), SITE(78254)); ({ const Value t116052 = ({ const Value t116049 = K_53016; ({ const Value t116050[] = {({ const Value t116051[] = {Value(7.0), Value((0.22 * num(m3_53020)))}; call(G.max8_1023, undefined, t116051, uint32_t(2)); }), Value(700.0)}; invoke(t116049, NM(255), SITE(78253), t116050, uint32_t(2)); }); }); set(t116053, NM(48), t116052, SITE(78255)); t116052; }); });
(void)({ const Value t116054 = TX(34); set(get(P14_53023, NM(110), SITE(78256)), NM(52), t116054, SITE(78257)); t116054; });
(void)({ Value t116057 = get(P14_53023, NM(110), SITE(78258)); ({ const Value t116056 = ({ const Value t116055[] = {TX(961)}; call(t_53021, undefined, t116055, uint32_t(1)); }); set(t116057, NM(49), t116056, SITE(78259)); t116056; }); });
(void)({ const Value t116058 = get(P14_53023, NM(110), SITE(78260)); ({ const Value t116059[] = {get(a2_53017, NM(60), SITE(78261)), ({ const Value t116060 = P14_53023; ({ const Value t116061[] = {Value(0.0)}; invoke(t116060, NM(90), SITE(78262), t116061, uint32_t(1)); }); }), ({ const Value t116062 = P14_53023; ({ const Value t116063[] = {Value(0.62)}; invoke(t116062, NM(207), SITE(78263), t116063, uint32_t(1)); }); })}; invoke(t116058, NM(53), SITE(78264), t116059, uint32_t(3)); }); });
(void)({ const Value t116064 = TX(35); set(get(P14_53023, NM(110), SITE(78265)), NM(52), t116064, SITE(78266)); t116064; });
}
}
return undefined;
}
// num3 41311
Value w8425(const Call& c) { (void)c;     Value s2_53730 = c[0]; 
return ({ const Value t117736 = ({ const Value t117734 = s2_53730; ({ const Value t117735[] = {TX(25)}; invoke(t117734, NM(45), SITE(79477), t117735, uint32_t(1)); }); }); ({ const Value t117737[] = {global(NM(1025), SITE(79478))}; invoke(t117736, NM(41), SITE(79479), t117737, uint32_t(1)); }); });
}
// function 41922
Value w8453(const Call& c) { (void)c;     Value a2_53841 = c[0]; 
return ({ const Value t117958 = ({ const Value t117956 = a2_53841; ({ const Value t117957[] = {TX(25)}; invoke(t117956, NM(45), SITE(79611), t117957, uint32_t(1)); }); }); ({ const Value t117959[] = {global(NM(1025), SITE(79612))}; invoke(t117958, NM(41), SITE(79613), t117959, uint32_t(1)); }); });
}
// ridge 43235
Value w8481(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_1418;
}
// star 43238
Value w8484(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_5821;
}
// function 44197
Value w8674(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_54574 = c.fn->held_()[0]; const Value ph_54572 = c.fn->held_()[1]; const double cx_54578 = num(c.fn->held_()[2]); const double rx_54579 = num(c.fn->held_()[3]); const Value tilt2_54575 = c.fn->held_()[4]; const Value hi_54580 = c.fn->held_()[5]; const Value lo_54581 = c.fn->held_()[6]; const Value lay2_54576 = c.fn->held_()[7]; const bool cap4_54577 = truthy(c.fn->held_()[8]); const double off3_54582 = num(c.fn->held_()[9]);  Value x_54583 = c[0]; Value y_54584 = c[1]; 
Value m3_54585 = ({ const Value t119281[] = {add(Value((num(x_54583) * 0.13)), s2_54574), Value(({ double t119282 = (num(y_54584) * 0.22); (t119282 + (num(ph_54572) * 0.008)); }))}; call(G.fb_1220, undefined, t119281, uint32_t(2)); }); Value f3_54586 = ({ const Value t119283[] = {add(Value((num(x_54583) * 0.3)), s2_54574), Value(({ double t119284 = (num(y_54584) * 1.5); (t119284 + (num(ph_54572) * 0.01)); }))}; call(G.fb_1220, undefined, t119283, uint32_t(2)); }); Value fine_54587 = ({ const Value t119285[] = {add(Value((num(x_54583) * 0.8)), s2_54574), Value((num(y_54584) * 3.2))}; call(G.fb_1220, undefined, t119285, uint32_t(2)); });
double X_54588 = ((num(x_54583) - cx_54578) / rx_54579); double Y_54589 = ({ double t119287 = ({ double t119286 = (num(y_54584) - 0.42); (t119286 - (num(tilt2_54575) * (num(x_54583) - cx_54578))); }); (t119287 - (0.07 * num(m3_54585))); });
double w1_54590 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_54588), 1.9))), 0.75); double top2_54591 = ({ double t119288 = (num(hi_54580) * w1_54590); (t119288 + (0.012 * num(f3_54586))); }); double low9_54592 = ({ double t119289 = ((-num(lo_54581)) * w1_54590); (t119289 * (0.8 + (0.5 * num(m3_54585)))); }); double step4_54593 = (0.5 + (0.5 * std::sin((({ double t119290 = ((Y_54589 * num(lay2_54576)) * 6.28); (t119290 + (3.0 * num(m3_54585))); }) + ((1.2 * X_54588) * X_54588)))));
double a2_54594 = ({ double t119295 = ({ Value t119293 = ({ const Value t119291[] = {Value(Y_54589), Value(((low9_54592 - 0.075) - (0.05 * num(f3_54586)))), Value(((low9_54592 + 0.11) + (0.06 * step4_54593)))}; call(G.ease_28, undefined, t119291, uint32_t(3)); }); (num(t119293) * (1.0 - num(({ const Value t119292[] = {Value(Y_54589), Value((top2_54591 - 0.035)), Value((top2_54591 + 0.012))}; call(G.ease_28, undefined, t119292, uint32_t(3)); })))); }); (t119295 * num(({ const Value t119294[] = {Value(w1_54590), Value(0.02), Value(0.32)}; call(G.ease_28, undefined, t119294, uint32_t(3)); }))); }); Value t_54595 = ({ const Value t119296[] = {Value(((Y_54589 - low9_54592) / Jmax(0.02, (top2_54591 - low9_54592))))}; call(G.clamp_25, undefined, t119296, uint32_t(1)); }); Value h4_54596 = Value(({ double t119298 = ((0.22 * std::sqrt(num(({ const Value t119297[] = {Value((num(t_54595) * (1.6 - num(t_54595))))}; call(G.clamp_25, undefined, t119297, uint32_t(1)); })))) * w1_54590); (t119298 + ((0.012 * step4_54593) * (1.0 - num(t_54595)))); })); Value o_54597 = Value(({ double t119302 = ({ double t119301 = (0.62 * (1.0 - num(({ const Value t119299[] = {t_54595, Value(0.08), Value(0.72)}; call(G.ease_28, undefined, t119299, uint32_t(3)); })))); (t119301 + ((0.16 * (step4_54593 - 0.5)) * (1.0 - num(({ const Value t119300[] = {t_54595, Value(0.35), Value(0.85)}; call(G.ease_28, undefined, t119300, uint32_t(3)); }))))); }); (t119302 + (0.1 * num(fine_54587))); }));
if (cap4_54577) {
{
double X2_54598 = (((num(x_54583) - cx_54578) - off3_54582) / (rx_54579 * 0.62)); double w2_54599 = Jpow(Jmax(0.0, (1.0 - (X2_54598 * X2_54598))), 0.8); Value t2_54600 = ({ Value t119303 = add(hi_54580, Value((0.11 * w2_54599))); add(t119303, Value((0.01 * num(f3_54586)))); }); double l2_54601 = (num(add(hi_54580, Value(0.012))) - (0.05 * w2_54599)); double e_54602 = (({ double t119308 = ({ Value t119306 = ({ const Value t119304[] = {Value(Y_54589), Value((l2_54601 - 0.03)), Value((l2_54601 + 0.05))}; call(G.ease_28, undefined, t119304, uint32_t(3)); }); (num(t119306) * (1.0 - num(({ const Value t119305[] = {Value(Y_54589), Value((num(t2_54600) - 0.03)), add(t2_54600, Value(0.012))}; call(G.ease_28, undefined, t119305, uint32_t(3)); })))); }); (t119308 * num(({ const Value t119307[] = {Value(w2_54599), Value(0.03), Value(0.4)}; call(G.ease_28, undefined, t119307, uint32_t(3)); }))); }) * 0.9);
if ((e_54602 > 0.004)) {
{
(void)(a2_54594 = (1.0 - ((1.0 - a2_54594) * (1.0 - e_54602))));
(void)(h4_54596 = ({ const Value t119309[] = {h4_54596, Value((0.2 + (0.3 * (Y_54589 - l2_54601)))), Value(e_54602)}; call(G.mix_26, undefined, t119309, uint32_t(3)); }));
(void)(o_54597 = ({ const Value t119310[] = {o_54597, Value((0.32 * (1.0 - num(({ const Value t119311[] = {Value(Y_54589), Value(l2_54601), t2_54600}; call(G.ease_28, undefined, t119311, uint32_t(3)); }))))), Value(e_54602)}; call(G.mix_26, undefined, t119310, uint32_t(3)); }));
}
}
}
}
(void)(G.A_1222 = Value(({ double t119312 = a2_54594; (t119312 * (0.96 + (0.1 * num(fine_54587)))); })));
(void)(G.H2_1223 = h4_54596);
(void)(G.O_1224 = ({ const Value t119313[] = {o_54597}; call(G.clamp_25, undefined, t119313, uint32_t(1)); }));
return undefined;
}
// kh 44216
Value w8675(const Call& c) { Globals& G = *now_; (void)c;     Value W8_54603 = c[0]; Value seed2_54604 = c[1]; Value ph_54605 = c[2]; 
Value r_54606 = ({ const Value t119314[] = {seed2_54604, Value(17.0)}; call(G.dice3_1226, undefined, t119314, uint32_t(2)); }); Value P14_54607 = ({ const Value t119315[] = {Value(0.72), Value(0.92)}; call(r_54606, undefined, t119315, uint32_t(2)); }); Value s2_54608 = ({ const Value t119316[] = {seed2_54604, Value(4.0)}; call(G.hash_29, undefined, t119316, uint32_t(2)); }); Value C5_54609 = Value(array()); double turn5_54610 = (2.7 + (0.2 * std::sin((num(ph_54605) * 0.7))));
{ double i_54611 = (-1.0);
for (; ({ double t119318 = i_54611; (t119318 < ((num(W8_54603) / num(P14_54607)) + 1.0)); }); (i_54611 = (i_54611 + 1.0))) {
(void)({ const Value t119319 = C5_54609; ({ const Value t119320[] = {listed({Value((num(({ double t119322 = (i_54611 + 0.5); add(Value(t119322), ({ const Value t119321[] = {Value((-0.13)), Value(0.13)}; call(r_54606, undefined, t119321, uint32_t(2)); })); })) * num(P14_54607))), add(Value(0.56), ({ const Value t119323[] = {Value((-0.03)), Value(0.05)}; call(r_54606, undefined, t119323, uint32_t(2)); })), ({ const Value t119324[] = {Value(0.75), Value(1.12)}; call(r_54606, undefined, t119324, uint32_t(2)); })})}; invoke(t119319, NM(5), SITE(80051), t119320, uint32_t(1)); }); });
} }
return Value(function(w8676, "", 2, {s2_54608, ph_54605, C5_54609, P14_54607, Value(turn5_54610), W8_54603}, 2));
}
// ask 45081
Value w8731(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55031 = c[0]; Value seen2_55032 = c[1]; Value light4_55033 = c[2]; Value order3_55034 = c[3]; 
(void)({ const Value t119915 = get(self, NM(97), SITE(80280)); set(q2_55031, NM(2759), t119915, SITE(80281)); t119915; });
(void)({ const Value t119916 = light4_55033; set(q2_55031, NM(241), t119916, SITE(80282)); t119916; });
(void)({ const Value t119917 = seen2_55032; set(q2_55031, NM(1355), t119917, SITE(80283)); t119917; });
if (!truthy(get(q2_55031, NM(75), SITE(80284)))) {
{
double v_55037 = ((num(seen2_55032) * num(({ const Value t119918 = order3_55034; !t119918.none() ? t119918 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(1864), SITE(80285))) && less(Value(v_55037), get(self, NM(2264), SITE(80286)), 1))) {
{
(void)({ const double t119919 = v_55037; set(self, NM(2264), Value(t119919), SITE(80287)); t119919; });
(void)({ const Value t119920 = q2_55031; set(self, NM(2753), t119920, SITE(80288)); t119920; });
}
}
return null;
}
}
double wait_55035 = ({ Value t119921 = get(self, NM(97), SITE(80289)); (num(t119921) - num(get(q2_55031, NM(6), SITE(80290)))); }); Value due2_55036 = (truthy(get(q2_55031, NM(655), SITE(80297))) ? Value(({ double t119925 = (({ Value t119922 = get(q2_55031, NM(97), SITE(80291)); !equal(t119922, get(get(light4_55033, NM(154), SITE(80292)), NM(97), SITE(80293))); }) ? (wait_55035 / 14.0) : 0.0); (t119925 + ({ double t119924 = (({ Value t119923 = get(self, NM(105), SITE(80294)); (num(t119923) - num(get(q2_55031, NM(2760), SITE(80295)))); }) / 2.2); (t119924 * (truthy(get(q2_55031, NM(76), SITE(80296))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen2_55032));
if (((less(due2_55036, Value(1.0), 1) && less(due2_55036, get(self, NM(1118), SITE(80298)), 1)) && !equal(({ Value t119927; t119927 = ({ const Value t119928 = get(self, NM(2752), SITE(80299)); if (t119928.none()) goto L119926; get(t119928, NM(529), SITE(80300)); }); L119926: t119927; }), q2_55031))) {
{
(void)({ const Value t119929 = due2_55036; set(self, NM(1118), t119929, SITE(80301)); t119929; });
(void)({ const Value t119930 = q2_55031; set(self, NM(365), t119930, SITE(80302)); t119930; });
}
}
return (truthy(({ const Value t119931 = get(q2_55031, NM(655), SITE(80303)); !truthy(t119931) ? t119931 : Value(!truthy(get(q2_55031, NM(1255), SITE(80304)))); })) ? q2_55031 : null);
}
// relight 45124
static Sleeper g8733(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t119959(({ Arr* t119960 = array(1); spread(t119960, ({ const Value t119961 = get(self, NM(419), SITE(80339)); invoke(t119961, NM(1278), SITE(80340), nullptr, uint32_t(0)); })); Value{t119960}; })); t119959.next();) { Value q2_55039 = t119959.now();
{
if ((((!truthy(get(q2_55039, NM(75), SITE(80341))) || !truthy(get(q2_55039, NM(655), SITE(80342)))) || ({ Value t119962 = get(q2_55039, NM(2759), SITE(80343)); !equal(t119962, get(self, NM(97), SITE(80344))); })) || !truthy(get(q2_55039, NM(241), SITE(80345))))) {
continue;
}
(void)({ const Value t119963 = made(SHAPE(1490), {q2_55039, Value(0.0)}); set(self, NM(2752), t119963, SITE(80346)); t119963; });
(void)({ const Value t119964 = self; ({ const Value t119965[] = {q2_55039}; invoke(t119964, NM(205), SITE(80347), t119965, uint32_t(1)); }); });
Value h4_55040 = get(self, NM(1686), SITE(80348)); Value now4_55041 = ({ Arr* t119966 = array(6); spread(t119966, ({ const Value t119967 = get(self, NM(2755), SITE(80349)); ({ const Value t119968[] = {Value(function(w8734, "", 2, {}, 2))}; invoke(t119967, NM(4), SITE(80350), t119968, uint32_t(1)); }); })); t119966->push(Value((90.0 * num(get(h4_55040, NM(1123), SITE(80351)))))); t119966->push(Value((90.0 * num(get(h4_55040, NM(1124), SITE(80352)))))); t119966->push(Value((90.0 * num(get(h4_55040, NM(1125), SITE(80353)))))); t119966->push(Value((200.0 * num(get(h4_55040, NM(603), SITE(80354)))))); t119966->push(Value((200.0 * num(get(h4_55040, NM(1126), SITE(80355)))))); Value{t119966}; });
if (truthy(({ const Value t119973 = ({ const Value t119970 = get(q2_55039, NM(2761), SITE(80356)); !truthy(t119970) ? t119970 : Value(({ Value t119969 = get(get(q2_55039, NM(2761), SITE(80357)), NM(274), SITE(80358)); equal(t119969, get(q2_55039, NM(75), SITE(80359))); })); }); !truthy(t119973) ? t119973 : ({ const Value t119971 = now4_55041; ({ const Value t119972[] = {Value(function(w8735, "", 2, {q2_55039}, 2))}; invoke(t119971, NM(276), SITE(80360), t119972, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t119974 = null; set(self, NM(2752), t119974, SITE(80361)); t119974; });
continue;
}
}
(void)({ const Value t119975 = now4_55041; set(q2_55039, NM(2761), t119975, SITE(80362)); t119975; });
(void)({ const Value t119976 = get(q2_55039, NM(75), SITE(80363)); set(now4_55041, NM(274), t119976, SITE(80364)); t119976; });
Value img_55042 = ({ const Value t119977 = self; ({ const Value t119978[] = {q2_55039}; invoke(t119977, NM(679), SITE(80365), t119978, uint32_t(1)); }); });
if (truthy(img_55042)) {
{
(void)({ const Value t119979[] = {get(q2_55039, NM(75), SITE(80366)), get(q2_55039, NM(76), SITE(80367)), Value(0.0), get(img_55042, NM(607), SITE(80368)), get(self, NM(2755), SITE(80369)), get(self, NM(1686), SITE(80370)), Value(0.0), Value(({ Value t119980 = get(q2_55039, NM(594), SITE(80371)); (num(t119980) * num(get(q2_55039, NM(1135), SITE(80372)))); }))}; call(G.tint3_5796, undefined, t119979, uint32_t(8)); });
(void)({ const Value t119981 = self; ({ const Value t119982[] = {q2_55039, made(SHAPE(1491), {q2_55039, img_55042, get(get(self, NM(2752), SITE(80373)), NM(97), SITE(80374)), Value(0.0)})}; invoke(t119981, NM(1016), SITE(80375), t119982, uint32_t(2)); }); });
}
}
(void)({ const Value t119983 = null; set(self, NM(2752), t119983, SITE(80376)); t119983; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w8733(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8733(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 47463
Value w8893(const Call& c) { (void)c;   const Value R3_55915 = c.fn->held_()[0];  Value i_55970 = c[0]; 
return element(get(R3_55915, NM(1371), SITE(82985)), i_55970);
}
// lying 48248
Value w8955(const Call& c) { (void)c;     Value p_56738 = c[0]; Value n3_56739 = c[1]; Value t124141 = c[2]; if (t124141.undef()) t124141 = Value(object()); Value s2_56740 = t124141; 
{ double i_56741 = 0.0;
for (; less(Value(i_56741), n3_56739, 0); (i_56741 = (i_56741 + 1.0))) {
{
double o_56742 = ((Jmod((i_56741 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t124143 = p_56738; ({ const Value t124144[] = {Value(((-0.315) + o_56742)), Value((i_56741 * 0.205)), Value(0.63), Value(0.2), ({ const Value t124145 = p_56738; ({ const Value t124146[] = {Value(0.0), Value((i_56741 * 0.205)), Value(0.0), Value(((i_56741 * 0.205) + 0.2)), listed({Value(0.0), TX(1620)}), listed({Value(0.55), TX(211)}), listed({Value(1.0), TX(6694)})}; invoke(t124145, NM(201), SITE(83944), t124146, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t124143, NM(108), SITE(83945), t124144, uint32_t(7)); }); });
{ double q2_56743 = (-4.0);
for (; (q2_56743 < 5.0); (q2_56743 = (q2_56743 + 1.0))) {
(void)({ const Value t124148 = p_56738; ({ const Value t124149[] = {listed({listed({Value(((q2_56743 * 0.066) + o_56742)), Value(((i_56741 * 0.205) + 0.035))}), listed({Value(({ double t124150 = ((q2_56743 * 0.066) + o_56742); (t124150 + (truthy(double(i32(q2_56743) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_56741 * 0.205) + 0.165))})}), TX(6695), Value(0.008)}; invoke(t124148, NM(168), SITE(83946), t124149, uint32_t(3)); }); });
} }
(void)({ const Value t124151 = p_56738; ({ const Value t124152[] = {listed({listed({Value(((-0.27) + o_56742)), Value(((i_56741 * 0.205) + 0.18))}), listed({Value((0.27 + o_56742)), Value(((i_56741 * 0.205) + 0.18))})}), TX(6696), Value(0.01)}; invoke(t124151, NM(168), SITE(83947), t124152, uint32_t(3)); }); });
}
} }
return undefined;
}
// compressor 48510
Value w8977(const Call& c) { (void)c;     Value p_56818 = c[0]; Value t124406 = c[1]; if (t124406.undef()) t124406 = Value(object()); Value s2_56819 = t124406; 
double j_56820 = (truthy(get(s2_56819, NM(81), SITE(84082))) ? (std::sin((num(get(s2_56819, NM(104), SITE(84081))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t124407 = p_56818; ({ const Value t124408[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t124407, NM(289), SITE(84083), t124408, uint32_t(3)); }); });
(void)({ const Value t124409 = p_56818; ({ const Value t124410[] = {Value(0.86), Value(0.09), Value(0.085), TX(204)}; invoke(t124409, NM(94), SITE(84084), t124410, uint32_t(4)); }); });
(void)({ const Value t124411 = p_56818; ({ const Value t124412[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5442)}; invoke(t124411, NM(108), SITE(84085), t124412, uint32_t(5)); }); });
(void)({ const Value t124413 = p_56818; ({ const Value t124414[] = {Value(0.0), Value(j_56820), Value(function(w8978, "", 1, {s2_56819}, 2))}; invoke(t124413, NM(410), SITE(84086), t124414, uint32_t(3)); }); });
return undefined;
}
// function 48795
Value w9013(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_56933 = c.fn->held_()[0]; const Value f3_56934 = c.fn->held_()[1]; const Value d_56935 = c.fn->held_()[2]; const Value w_56936 = c.fn->held_()[3];  Value p2_56947 = c[0]; 
return ({ const Value t124886[] = {p2_56947, s2_56933, f3_56934, d_56935, w_56936}; call(G.head2_1387, undefined, t124886, uint32_t(5)); });
}
// ease1 49709
Value w9096(const Call& c) { Globals& G = *now_; (void)c;     Value x_57160 = c[0]; Value a2_57161 = c[1]; Value b_57162 = c[2]; 
Value t_57163 = ({ const Value t125372[] = {Value(({ double t125373 = (num(x_57160) - num(a2_57161)); (t125373 / (num(b_57162) - num(a2_57161))); }))}; call(G.clamp_25, undefined, t125372, uint32_t(1)); });
return Value(({ double t125374 = (num(t_57163) * num(t_57163)); (t125374 * (3.0 - (2.0 * num(t_57163)))); }));
}
// function 50607
Value w9146(const Call& c) { (void)c;     Value v_57477 = c[0]; 
return Value(std::exp((-Jpow((num(v_57477) / 62.0), 1.9))));
}
// at 51625
Value w9201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57733 = c[0]; Value z_57734 = c[1]; 
double n3_57735 = 0.0;
while ((({ double t126506 = n3_57735; (t126506 < (num(lengthOf(G.Z3_1538, SITE(85416))) - 1.0)); }) && less(({ Value t126507 = G.Z3_1538; element(t126507, (n3_57735 + 1.0)); }), z_57734, 3))) {
(n3_57735 = (n3_57735 + 1.0));
}
double u_57736 = (({ double t126513 = (n3_57735 + 1.0); less(Value(t126513), lengthOf(G.Z3_1538, SITE(85417)), 0); }) ? ({ double t126512 = (num(z_57734) - num(({ Value t126508 = G.Z3_1538; element(t126508, n3_57735); }))); (t126512 / ({ Value t126511 = ({ Value t126509 = G.Z3_1538; element(t126509, (n3_57735 + 1.0)); }); (num(t126511) - num(({ Value t126510 = G.Z3_1538; element(t126510, n3_57735); }))); })); }) : 0.0); Value a2_57737 = element(({ const Value t126514 = self; ({ const Value t126515[] = {X_57733, ({ Value t126516 = G.Z3_1538; element(t126516, n3_57735); }), Value((700.0 + n3_57735))}; invoke(t126514, NM(344), SITE(85418), t126515, uint32_t(3)); }); }), 0.0);
return ((u_57736 > 0.01) ? ({ const Value t126517[] = {a2_57737, element(({ const Value t126518 = self; ({ const Value t126519[] = {X_57733, ({ Value t126520 = G.Z3_1538; element(t126520, (n3_57735 + 1.0)); }), Value((701.0 + n3_57735))}; invoke(t126518, NM(344), SITE(85419), t126519, uint32_t(3)); }); }), 0.0), Value(u_57736)}; call(G.mix_26, undefined, t126517, uint32_t(3)); }) : a2_57737);
}
// liveOf 51911
Value w9239(const Call& c) { Globals& G = *now_; (void)c;     Value w_57940 = c[0]; 
return ({ const Value t126869[] = {w_57940}; call(G.landOf_1579, undefined, t126869, uint32_t(1)); });
}
// grandhotel 56325
Value w9269(const Call& c) { Globals& G = *now_; (void)c;     Value K_58159 = c[0]; Value i_58160 = c[1]; Value T4_58161 = c[2]; 
Value wetHere_58162 = ({ const Value t127393[] = {K_58159}; call(G.river3_1604, undefined, t127393, uint32_t(1)); }); Value A3_58163 = (truthy(wetHere_58162) ? ({ const Value t127394[] = {K_58159, i_58160, T4_58161, Value(16.0)}; call(G.across_1610, undefined, t127394, uint32_t(4)); }) : null);
if (truthy(({ const Value t127395 = wetHere_58162; !truthy(t127395) ? t127395 : Value(!truthy(A3_58163)); }))) {
return undefined;
}
Value P14_58164 = ({ const Value t127396[] = {K_58159, (truthy(A3_58163) ? get(A3_58163, NM(811), SITE(85881)) : T4_58161), made(SHAPE(1199), {Value((truthy(A3_58163) ? 0.0 : 1.0))})}; call(G.kit2_1615, undefined, t127396, uint32_t(3)); }); Value q2_58165 = ({ Value t127399 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t127399, double(i32((num(({ const Value t127397 = T4_58161; ({ const Value t127398[] = {Value(1.0)}; invoke(t127397, NM(108), SITE(85882), t127398, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_58166 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t127400 = P14_58164; ({ const Value t127401[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_58165}; invoke(t127400, NM(212), SITE(85883), t127401, uint32_t(5)); }); });
for (Walk t127402(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t127402.next();) { Value a2_58167 = t127402.now();
{
(void)({ const Value t127403 = P14_58164; ({ const Value t127404[] = {a2_58167, Value((-1.0)), Value(14.0), Value(26.0), q2_58165}; invoke(t127403, NM(212), SITE(85884), t127404, uint32_t(5)); }); });
(void)({ const Value t127405 = P14_58164; ({ const Value t127406[] = {listed({listed({Value((num(a2_58167) - 0.6)), Value(25.0)}), listed({add(a2_58167, Value(2.0)), Value(30.0)}), listed({add(a2_58167, Value(12.0)), Value(30.0)}), listed({add(a2_58167, Value(14.6)), Value(25.0)})}), ({ const Value t127407 = P14_58164; ({ const Value t127408[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t127407, NM(217), SITE(85885), t127408, uint32_t(1)); }); })}; invoke(t127405, NM(211), SITE(85886), t127406, uint32_t(2)); }); });
}
}
(void)({ const Value t127409 = P14_58164; ({ const Value t127410[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t127411 = P14_58164; ({ const Value t127412[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t127411, NM(217), SITE(85887), t127412, uint32_t(1)); }); })}; invoke(t127409, NM(211), SITE(85888), t127410, uint32_t(2)); }); });
(void)({ const Value t127413 = P14_58164; ({ const Value t127414[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t127415 = P14_58164; ({ const Value t127416[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t127415, NM(217), SITE(85889), t127416, uint32_t(1)); }); })}; invoke(t127413, NM(211), SITE(85890), t127414, uint32_t(2)); }); });
(void)({ const Value t127417 = P14_58164; ({ const Value t127418[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_58160, NM(86), SITE(85891))}; invoke(t127417, NM(222), SITE(85892), t127418, uint32_t(9)); }); });
{ double e_58168 = 0.0;
for (; (e_58168 < 20.0); (void)(e_58168 = (e_58168 + 1.0))) {
if (((less(get(get(K_58159, NM(154), SITE(85893)), NM(231), SITE(85894)), Value(0.1), 1) && less(get(K_58159, NM(307), SITE(85895)), Value(0.3), 0)) && less(get(P14_58164, NM(200), SITE(85896)), Value(1.0), 1))) {
(void)({ const Value t127420 = P14_58164; ({ const Value t127421[] = {listed({listed({Value(((-42.4) + (e_58168 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_58168 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_58168 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_58168 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t127420, NM(211), SITE(85897), t127421, uint32_t(3)); }); });
}
} }
(void)({ const Value t127422 = P14_58164; ({ const Value t127423[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_58166}; invoke(t127422, NM(212), SITE(85898), t127423, uint32_t(5)); }); });
(void)({ const Value t127424 = P14_58164; ({ const Value t127425[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_58160, NM(86), SITE(85899)), Value(1.0)), made(SHAPE(423), {Value(1.0)})}; invoke(t127424, NM(222), SITE(85900), t127425, uint32_t(10)); }); });
for (Walk t127426(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t127426.next();) { Value a2_58169 = t127426.now();
{
(void)({ const Value t127427 = P14_58164; ({ const Value t127428[] = {listed({listed({listed({a2_58169, Value(30.0)}), listed({a2_58169, Value(36.0)})})}), get(P14_58164, NM(205), SITE(85901)), Value(0.9)}; invoke(t127427, NM(213), SITE(85902), t127428, uint32_t(3)); }); });
(void)({ const Value t127429 = P14_58164; ({ const Value t127430[] = {listed({listed({a2_58169, Value(36.0)}), listed({add(a2_58169, Value(3.0)), Value(35.6)}), listed({add(a2_58169, Value(3.0)), Value(33.8)}), listed({a2_58169, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t127429, NM(211), SITE(85903), t127430, uint32_t(3)); }); });
}
}
(void)({ const Value t127431 = P14_58164; ({ const Value t127432[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t127431, NM(220), SITE(85904), t127432, uint32_t(3)); }); });
if (truthy(A3_58163)) {
(void)({ const Value t127433[] = {K_58159, P14_58164, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror_287, undefined, t127433, uint32_t(6)); });
}
return undefined;
}
// liftstation 56760
Value w9300(const Call& c) { Globals& G = *now_; (void)c;     Value K_58439 = c[0]; Value i_58440 = c[1]; Value T4_58441 = c[2]; 
double dir_58442 = (less(({ const Value t128221 = T4_58441; ({ const Value t128222[] = {Value(1.0)}; invoke(t128221, NM(108), SITE(86359), t128222, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_58443 = f92(K_58439, T4_58441, made(SHAPE(1229), {Value(1.0), Value(dir_58442)})); const Value t128223 = K_58439; needObject(t128223); Value c2_58444 = get(t128223, NM(110), SITE(86360)); Value css11_58445 = get(t128223, NM(198), SITE(86361));
Value s0_58446 = ({ Value t128228 = get(i_58440, NM(64), SITE(86362)); add(t128228, Value(({ double t128227 = ({ Value t128226 = get(T4_58441, NM(90), SITE(86363)); (num(t128226) - num(({ const Value t128224 = K_58439; ({ const Value t128225[] = {get(i_58440, NM(64), SITE(86364)), get(i_58440, NM(88), SITE(86365))}; invoke(t128224, NM(268), SITE(86366), t128225, uint32_t(2)); }); }))); }); (t128227 / num(get(T4_58441, NM(200), SITE(86367)))); }))); }); double z1_58447 = Jmax(1200.0, (num(get(i_58440, NM(88), SITE(86368))) * 5.0)); double N8_58449 = 8.0; Value M7_58450 = ({ const Value t128229 = global(NM(136), SITE(86369)); ({ const Value t128230[] = {made(SHAPE(10), {Value((N8_58449 + 1.0))}), Value(function(w9302, "", 2, {Value(N8_58449), i_58440, Value(z1_58447), K_58439, s0_58446, Value(dir_58442)}, 2))}; invoke(t128229, NM(80), SITE(86370), t128230, uint32_t(2)); }); });
double top2_58451 = 1000000000.0;
for (Walk t128231(M7_58450); t128231.next();) { Value q2_58460 = t128231.now();
{
(void)(top2_58451 = ({ double t128232 = top2_58451; Jmin(t128232, num(get(q2_58460, NM(33), SITE(86371)))); }));
(void)({ const double t128233 = top2_58451; set(q2_58460, NM(173), Value(t128233), SITE(86372)); t128233; });
(void)({ const double t128234 = (equal(q2_58460, element(M7_58450, 0.0)) ? 9.8 : 13.0); set(q2_58460, NM(167), Value(t128234), SITE(86373)); t128234; });
(void)({ const double t128235 = (equal(q2_58460, element(M7_58450, 0.0)) ? 1.4 : 2.6); set(q2_58460, NM(30), Value(t128235), SITE(86374)); t128235; });
}
}

{
Value q2_58468 = element(M7_58450, N8_58449); double w_58469 = (9.0 * num(get(q2_58468, NM(200), SITE(86375)))); double h4_58470 = (5.0 * num(get(q2_58468, NM(200), SITE(86376))));
(void)({ const Value t128238 = ({ const Value t128236 = T4_58441; ({ const Value t128237[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t128236, NM(206), SITE(86377), t128237, uint32_t(1)); }); }); set(c2_58444, NM(49), t128238, SITE(86378)); t128238; });
(void)({ const Value t128239 = c2_58444; ({ const Value t128240[] = {Value((num(get(q2_58468, NM(0), SITE(86379))) - w_58469)), Value((num(get(q2_58468, NM(173), SITE(86380))) - h4_58470)), Value((2.0 * w_58469)), Value(h4_58470)}; invoke(t128239, NM(243), SITE(86381), t128240, uint32_t(4)); }); });
(void)({ const Value t128243 = ({ const Value t128241 = T4_58441; ({ const Value t128242[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t128241, NM(206), SITE(86382), t128242, uint32_t(1)); }); }); set(c2_58444, NM(49), t128243, SITE(86383)); t128243; });
(void)({ const Value t128244 = c2_58444; ({ const Value t128245[] = {Value((num(get(q2_58468, NM(0), SITE(86384))) - (w_58469 * 1.1))), Value((num(get(q2_58468, NM(173), SITE(86385))) - (h4_58470 * 1.5))), Value((2.2 * w_58469)), Value((h4_58470 * 0.55))}; invoke(t128244, NM(243), SITE(86386), t128245, uint32_t(4)); }); });
}
{ double e_58471 = (N8_58449 - 1.0);
for (; (e_58471 >= 0.0); (e_58471 = (e_58471 - 1.0))) {
{
Value q2_58472 = element(M7_58450, (e_58471 + 1.0));
if (((e_58471 + 1.0) < N8_58449)) {
{
(void)({ const Value t128247 = f9303(q2_58472, css11_58445, K_58439); set(c2_58444, NM(140), t128247, SITE(86387)); t128247; });
(void)({ const double t128248 = Jmax(0.8, (0.55 * num(get(q2_58472, NM(200), SITE(86388))))); set(c2_58444, NM(144), Value(t128248), SITE(86389)); t128248; });
(void)({ const Value t128249 = c2_58444; invoke(t128249, NM(141), SITE(86390), nullptr, uint32_t(0)); });
(void)({ const Value t128250 = c2_58444; ({ const Value t128251[] = {get(q2_58472, NM(0), SITE(86391)), get(q2_58472, NM(173), SITE(86392))}; invoke(t128250, NM(148), SITE(86393), t128251, uint32_t(2)); }); });
(void)({ const Value t128252 = c2_58444; ({ const Value t128253[] = {get(q2_58472, NM(0), SITE(86394)), Value(({ Value t128255 = get(q2_58472, NM(33), SITE(86395)); (num(t128255) - ({ Value t128254 = get(q2_58472, NM(167), SITE(86396)); (num(t128254) * num(get(q2_58472, NM(200), SITE(86397)))); })); }))}; invoke(t128252, NM(147), SITE(86398), t128253, uint32_t(2)); }); });
(void)({ const Value t128256 = c2_58444; ({ const Value t128257[] = {Value(({ Value t128259 = get(q2_58472, NM(0), SITE(86399)); (num(t128259) - ({ Value t128258 = get(q2_58472, NM(30), SITE(86400)); (num(t128258) * num(get(q2_58472, NM(200), SITE(86401)))); })); })), Value(({ Value t128261 = get(q2_58472, NM(33), SITE(86402)); (num(t128261) - ({ Value t128260 = get(q2_58472, NM(167), SITE(86403)); (num(t128260) * num(get(q2_58472, NM(200), SITE(86404)))); })); }))}; invoke(t128256, NM(148), SITE(86405), t128257, uint32_t(2)); }); });
(void)({ const Value t128262 = c2_58444; ({ const Value t128263[] = {({ Value t128265 = get(q2_58472, NM(0), SITE(86406)); add(t128265, Value(({ Value t128264 = get(q2_58472, NM(30), SITE(86407)); (num(t128264) * num(get(q2_58472, NM(200), SITE(86408)))); }))); }), Value(({ Value t128267 = get(q2_58472, NM(33), SITE(86409)); (num(t128267) - ({ Value t128266 = get(q2_58472, NM(167), SITE(86410)); (num(t128266) * num(get(q2_58472, NM(200), SITE(86411)))); })); }))}; invoke(t128262, NM(147), SITE(86412), t128263, uint32_t(2)); }); });
(void)({ const Value t128268 = c2_58444; invoke(t128268, NM(145), SITE(86413), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128269 = f9303(element(M7_58450, e_58471), css11_58445, K_58439); set(c2_58444, NM(140), t128269, SITE(86414)); t128269; });
(void)({ const double t128270 = Jmax(0.6, (0.1 * num(get(element(M7_58450, e_58471), NM(200), SITE(86415))))); set(c2_58444, NM(144), Value(t128270), SITE(86416)); t128270; });
(void)({ const Value t128271 = c2_58444; invoke(t128271, NM(141), SITE(86417), nullptr, uint32_t(0)); });
for (Walk t128272(listed({Value((-1.0)), Value(1.0)})); t128272.next();) { Value o_58473 = t128272.now();
{ double g_58474 = 0.0;
for (; (g_58474 <= 8.0); (g_58474 = (g_58474 + 1.0))) {
(void)({ const Value t128274 = c2_58444; const Value t128275 = element(t128274, (truthy(g_58474) ? TX(89) : TX(90))); ({ Arr* t128276 = array(1); spread(t128276, ({ double t128277 = e_58471; f9304(t128277, (g_58474 / 8.0), o_58473, M7_58450); })); const Value t128276r = call(t128275, t128274, t128276->a, uint32_t(t128276->n)); keep(t128276); t128276r; }); });
} }
}
(void)({ const Value t128278 = c2_58444; invoke(t128278, NM(145), SITE(86418), nullptr, uint32_t(0)); });
if ((less(get(K_58439, NM(82), SITE(86419)), Value(8.0), 1) && less(get(K_58439, NM(82), SITE(86420)), Value(22.0), 0))) {
for (Walk t128279(listed({Value((-1.0)), Value(1.0)})); t128279.next();) { Value o_58475 = t128279.now();
{ double j_58476 = 1.0;
for (; (j_58476 >= 0.0); (j_58476 = (j_58476 - 1.0))) {
{
double v_58477 = Jmod((Jmod(({ double t128281 = ((num(o_58475) * num(get(K_58439, NM(105), SITE(86421)))) / 14.0); (t128281 + (j_58476 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t128282 = listOf(f9304(e_58471, v_58477, o_58475, M7_58450)); Value x_58478 = element(t128282, 0.0); Value y_58479 = element(t128282, 1.0); Value m3_58480 = ({ const Value t128283[] = {get(element(M7_58450, e_58471), NM(200), SITE(86422)), get(element(M7_58450, (e_58471 + 1.0)), NM(200), SITE(86423)), Value(v_58477)}; call(G.mix_26, undefined, t128283, uint32_t(3)); });
if (less(m3_58480, Value(0.12), 0)) {
continue;
}
(void)({ const Value t128284 = get(P14_58443, NM(205), SITE(86424)); set(c2_58444, NM(140), t128284, SITE(86425)); t128284; });
(void)({ const double t128285 = Jmax(0.6, (0.1 * num(m3_58480))); set(c2_58444, NM(144), Value(t128285), SITE(86426)); t128285; });
(void)({ const Value t128286 = c2_58444; invoke(t128286, NM(141), SITE(86427), nullptr, uint32_t(0)); });
(void)({ const Value t128287 = c2_58444; ({ const Value t128288[] = {x_58478, y_58479}; invoke(t128287, NM(148), SITE(86428), t128288, uint32_t(2)); }); });
(void)({ const Value t128289 = c2_58444; ({ const Value t128290[] = {x_58478, add(y_58479, Value((1.5 * num(m3_58480))))}; invoke(t128289, NM(147), SITE(86429), t128290, uint32_t(2)); }); });
(void)({ const Value t128291 = c2_58444; invoke(t128291, NM(145), SITE(86430), nullptr, uint32_t(0)); });
(void)({ const Value t128294 = ({ const Value t128292 = T4_58441; ({ const Value t128293[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t128292, NM(206), SITE(86431), t128293, uint32_t(1)); }); }); set(c2_58444, NM(49), t128294, SITE(86432)); t128294; });
(void)({ const Value t128295 = c2_58444; ({ const Value t128296[] = {Value((num(x_58478) - (1.1 * num(m3_58480)))), add(y_58479, Value((1.5 * num(m3_58480)))), Value((2.2 * num(m3_58480))), Value((2.3 * num(m3_58480)))}; invoke(t128295, NM(243), SITE(86433), t128296, uint32_t(4)); }); });
(void)({ const Value t128304 = ({ const Value t128297[] = {({ const Value t128298 = K_58439; ({ const Value t128299[] = {({ const Value t128300 = get(K_58439, NM(154), SITE(86434)); ({ const Value t128301[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t128300, NM(237), SITE(86435), t128301, uint32_t(1)); }); }), G.WARM3_276, Value((0.8 * num(({ const Value t128302 = get(K_58439, NM(154), SITE(86436)); ({ const Value t128303[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t128302, NM(81), SITE(86437), t128303, uint32_t(4)); }); }))))}; invoke(t128298, NM(199), SITE(86438), t128299, uint32_t(3)); }); })}; call(css11_58445, undefined, t128297, uint32_t(1)); }); set(c2_58444, NM(49), t128304, SITE(86439)); t128304; });
(void)({ const Value t128305 = c2_58444; ({ const Value t128306[] = {Value((num(x_58478) - (0.9 * num(m3_58480)))), add(y_58479, Value((1.8 * num(m3_58480)))), Value((1.8 * num(m3_58480))), Value((0.9 * num(m3_58480)))}; invoke(t128305, NM(243), SITE(86440), t128306, uint32_t(4)); }); });
if (less(m3_58480, Value(1.2), 1)) {
{
(void)({ const Value t128307 = get(T4_58441, NM(204), SITE(86441)); set(c2_58444, NM(140), t128307, SITE(86442)); t128307; });
(void)({ const double t128308 = 0.7; set(c2_58444, NM(144), Value(t128308), SITE(86443)); t128308; });
(void)({ const Value t128309 = c2_58444; ({ const Value t128310[] = {Value((num(x_58478) - (1.1 * num(m3_58480)))), add(y_58479, Value((1.5 * num(m3_58480)))), Value((2.2 * num(m3_58480))), Value((2.3 * num(m3_58480)))}; invoke(t128309, NM(338), SITE(86444), t128310, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t128311 = P14_58443; ({ const Value t128312[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t128311, NM(211), SITE(86445), t128312, uint32_t(2)); }); });
(void)({ const Value t128313 = P14_58443; ({ const Value t128314[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t128315 = K_58439; ({ const Value t128316[] = {({ const Value t128317 = K_58439; ({ const Value t128318[] = {({ const Value t128319 = get(K_58439, NM(154), SITE(86446)); ({ const Value t128320[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t128319, NM(237), SITE(86447), t128320, uint32_t(1)); }); }), G.WARM3_276, Value((0.5 * num(({ const Value t128321 = get(K_58439, NM(154), SITE(86448)); ({ const Value t128322[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t128321, NM(81), SITE(86449), t128322, uint32_t(4)); }); }))))}; invoke(t128317, NM(199), SITE(86450), t128318, uint32_t(3)); }); })}; invoke(t128315, NM(198), SITE(86451), t128316, uint32_t(1)); }); })}; invoke(t128313, NM(211), SITE(86452), t128314, uint32_t(2)); }); });
(void)({ const Value t128323 = P14_58443; ({ const Value t128324[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_58440, NM(86), SITE(86453)), made(SHAPE(420), {Value(1.0), Value(0.9)})}; invoke(t128323, NM(222), SITE(86454), t128324, uint32_t(10)); }); });
(void)({ const Value t128325 = P14_58443; ({ const Value t128326[] = {TX(6958), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t128325, NM(60), SITE(86455), t128326, uint32_t(5)); }); });
return undefined;
}
// draw 56968
Value w9329(const Call& c) { Globals& G = *now_; (void)c;     Value K2_58595 = c[0]; Value l_58596 = c[1]; Value T4_58597 = c[2]; 
Value q2_58598 = ({ const Value t128588 = l_58596; ({ const Value t128589[] = {Value(function(w9330, "", 1, {K2_58595}, 2))}; invoke(t128588, NM(4), SITE(86647), t128589, uint32_t(1)); }); });
if (truthy(lengthOf(q2_58598, SITE(86648)))) {
(void)({ const Value t128590[] = {K2_58595, q2_58598, T4_58597}; call(G.terrace2_1633, undefined, t128590, uint32_t(3)); });
}
return undefined;
}
// cold 58418
Value w9495(const Call& c) { (void)c;     Value e_59331 = c[0]; 
return Value(less(get(e_59331, NM(307), SITE(87670)), Value(0.5), 1));
}
// species 58490
Value w9504(const Call& c) { (void)c;     Value r_59356 = c[0]; Value d_59357 = c[1]; Value H6_59358 = c[2]; 
return (less(r_59356, Value(0.45), 0) ? listed({TX(92), Value(12.0), Value(24.0)}) : (less(r_59356, Value(0.58), 0) ? listed({TX(1757), Value(12.0), Value(22.0)}) : (less(r_59356, Value(0.86), 0) ? listed({TX(72), Value(8.0), Value(15.0)}) : listed({TX(79), Value(1.2), Value(3.0)}))));
}
// trailerRibs 59065
Value w9569(const Call& c) { (void)c;     Value a2_59609 = c[0]; Value b_59610 = c[1]; Value n3_59611 = c[2]; Value y02_59612 = c[3]; Value y12_59613 = c[4]; 
return ({ const Value t130726 = ({ const Value t130724 = global(NM(136), SITE(87918)); ({ const Value t130725[] = {made(SHAPE(10), {n3_59611}), Value(function(w9570, "", 2, {a2_59609, b_59610, n3_59611, y02_59612, y12_59613}, 2))}; invoke(t130724, NM(80), SITE(87919), t130725, uint32_t(2)); }); }); ({ const Value t130727[] = {TX(26)}; invoke(t130726, NM(42), SITE(87920), t130727, uint32_t(1)); }); });
}
// col 59915
Value f9607(Value q3_59900, Value K_59888, Value i_59889, Value L3_59893, Value g_59896) { 
return ({ const Value t131812 = K_59888; ({ const Value t131813[] = {({ const Value t131814 = K_59888; ({ const Value t131815[] = {({ const Value t131816 = K_59888; ({ const Value t131817[] = {get(i_59889, NM(88), SITE(88571)), ({ const Value t131818 = K_59888; ({ const Value t131819[] = {({ const Value t131820 = L3_59893; ({ const Value t131821[] = {q3_59900}; invoke(t131820, NM(237), SITE(88572), t131821, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_59896)))}; invoke(t131818, NM(199), SITE(88573), t131819, uint32_t(3)); }); })}; invoke(t131816, NM(256), SITE(88574), t131817, uint32_t(2)); }); }), get(L3_59893, NM(63), SITE(88575)), Value((0.3 * (1.0 - num(get(L3_59893, NM(231), SITE(88576))))))}; invoke(t131814, NM(199), SITE(88577), t131815, uint32_t(3)); }); })}; invoke(t131812, NM(198), SITE(88578), t131813, uint32_t(1)); }); });
}
// function 59921
Value w9609(const Call& c) { (void)c;   const Value c2_59892 = c.fn->held_()[0]; const Value P14_59895 = c.fn->held_()[1];  Value p_59903 = c[0]; Value e_59904 = c[1]; 
return ({ const Value t131829 = c2_59892; const Value t131830 = element(t131829, (truthy(e_59904) ? TX(89) : TX(90))); ({ const Value t131831[] = {({ const Value t131832 = P14_59895; ({ const Value t131833[] = {element(p_59903, 0.0)}; invoke(t131832, NM(90), SITE(88581), t131833, uint32_t(1)); }); }), ({ const Value t131834 = P14_59895; ({ const Value t131835[] = {element(p_59903, 1.0)}; invoke(t131834, NM(207), SITE(88582), t131835, uint32_t(1)); }); })}; call(t131830, t131829, t131831, uint32_t(2)); }); });
}
// function 60710
Value w9714(const Call& c) { (void)c;   const double lean5_60452 = num(c.fn->held_()[0]); const double y_60459 = num(c.fn->held_()[1]);  const Value t133195 = listOf(c[0]); Value a2_60460 = element(t133195, 0.0); Value b_60461 = element(t133195, 1.0); 
return listed({add(a2_60460, Value((lean5_60452 * y_60459))), b_60461});
}
// share 60984
Value w9729(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60488 = c.fn->held_()[0]; const Value sd_60497 = c.fn->held_()[1]; const Value n3_60489 = c.fn->held_()[2]; const Value z_60490 = c.fn->held_()[3];  Value X_60506 = c[0]; 
return Value(({ Value t133284 = ({ const Value t133280 = ({ const Value t133279[] = {K_60488, TX(7239)}; call(G.share_1795, undefined, t133279, uint32_t(2)); }); ({ const Value t133281[] = {X_60506}; call(t133280, undefined, t133281, uint32_t(1)); }); }); (num(t133284) * num(({ const Value t133282[] = {({ const Value t133283[] = {sd_60497, add(Value(1757.0), n3_60489), Value((num(X_60506) / (num(z_60490) * 0.5)))}; call(G.noise_30, undefined, t133283, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_28, undefined, t133282, uint32_t(3)); }))); }));
}
// greats 61174
Value w9737(const Call& c) { Globals& G = *now_; (void)c;     Value K_60550 = c[0]; Value t_60551 = c[1]; 
if (truthy(get(t_60551, NM(2867), SITE(89544)))) {
return get(t_60551, NM(2867), SITE(89545));
}
if (!equal(({ const Value t133347[] = {K_60550, t_60551}; call(G.typeOf_1825, undefined, t133347, uint32_t(2)); }), TX(15))) {
return ({ const Value t133348 = Value(array()); set(t_60551, NM(2867), t133348, SITE(89546)); t133348; });
}
Value l_60552 = ({ const Value t133351 = ({ const Value t133349 = G.GREAT_1821; ({ const Value t133350[] = {Value(function(w9738, "", 2, {K_60550, t_60551}, 2))}; invoke(t133349, NM(41), SITE(89547), t133350, uint32_t(1)); }); }); ({ const Value t133352[] = {Value(function(w9739, "", 2, {}, 2))}; invoke(t133351, NM(21), SITE(89548), t133352, uint32_t(1)); }); }); double room8_60553 = ({ double t133354 = (({ Value t133353 = get(t_60551, NM(65), SITE(89549)); (num(t133353) - num(get(t_60551, NM(64), SITE(89550)))); }) - 700.0); (t133354 / num(lengthOf(l_60552, SITE(89551)))); }); Value busy3_60554 = ({ const Value t133355 = get(K_60550, NM(101), SITE(89552)); ({ const Value t133356[] = {get(t_60551, NM(64), SITE(89553)), get(t_60551, NM(65), SITE(89554)), TX(165)}; invoke(t133355, NM(73), SITE(89555), t133356, uint32_t(3)); }); });
return ({ const Value t133361 = ({ const Value t133359 = ({ const Value t133357 = l_60552; ({ const Value t133358[] = {Value(function(w9740, "", 2, {t_60551, Value(room8_60553), busy3_60554}, 2))}; invoke(t133357, NM(41), SITE(89556), t133358, uint32_t(1)); }); }); ({ const Value t133360[] = {Value(function(w9741, "", 3, {busy3_60554}, 2))}; invoke(t133359, NM(4), SITE(89557), t133360, uint32_t(1)); }); }); set(t_60551, NM(2867), t133361, SITE(89558)); t133361; });
}
// species 62391
Value w9806(const Call& c) { (void)c;     Value r_60722 = c[0]; 
return (less(r_60722, Value(0.5), 0) ? listed({TX(7263), Value(0.8), Value(2.0)}) : (less(r_60722, Value(0.72), 0) ? listed({TX(7469), Value(2.0), Value(4.6)}) : (less(r_60722, Value(0.86), 0) ? listed({TX(7265), Value(0.6), Value(1.4)}) : listed({TX(97), Value(0.7), Value(2.8)}))));
}
// muletrain 64244
Value w10008(const Call& c) { Globals& G = *now_; (void)c;     Value K_61936 = c[0]; Value q2_61937 = c[1]; Value T4_61938 = c[2]; 
Value g_61939 = ({ const Value t136773[] = {K_61936, Value(130.0), Value(1.3), Value((num(({ const Value t136774 = T4_61938; ({ const Value t136775[] = {Value(1.0)}; invoke(t136774, NM(108), SITE(91682), t136775, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t136773, uint32_t(4)); }); Value P14_61940 = f92(K_61936, T4_61938, undefined);
{ double e_61941 = 0.0;
for (; (e_61941 < 5.0); (e_61941 = (e_61941 + 1.0))) {
{
double X_61942 = ({ Value t136779 = ({ Value t136777 = get(q2_61937, NM(64), SITE(91683)); add(t136777, get(g_61939, NM(0), SITE(91684))); }); (num(t136779) - (({ Value t136778 = get(g_61939, NM(96), SITE(91685)); (num(t136778) * e_61941); }) * 3.1)); }); const Value t136782 = listOf(({ const Value t136780 = T4_61938; ({ const Value t136781[] = {Value(X_61942)}; invoke(t136780, NM(6), SITE(91686), t136781, uint32_t(1)); }); })); Value x_61943 = element(t136782, 0.0); Value y_61944 = element(t136782, 1.0); Value Q_61945 = ({ Value t136784 = ({ Obj* t136783 = object(3); copyInto(t136783, T4_61938); t136783->put(NM(0), x_61943); t136783->put(NM(33), y_61944); Value{t136783}; }); f92(K_61936, t136784, made(SHAPE(177), {get(g_61939, NM(96), SITE(91687))})); });
(void)({ const Value t136785 = K_61936; ({ const Value t136786[] = {TX(762), Value(X_61942), get(q2_61937, NM(88), SITE(91688)), made(SHAPE(1608), {get(g_61939, NM(96), SITE(91689)), Value(({ double t136787 = (num(get(K_61936, NM(105), SITE(91690))) * 3.0); (t136787 + e_61941); })), Value(1.05), ({ Value t136788 = listed({TX(7529), TX(7169), TX(7530), TX(7531), TX(7532)}); element(t136788, e_61941); })})}; invoke(t136785, NM(928), SITE(91691), t136786, uint32_t(4)); }); });
if (truthy(e_61941)) {
{
(void)({ const Value t136789 = Q_61945; ({ const Value t136790[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t136791 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t136791, double(i32(e_61941) & i32(1.0))); })}; invoke(t136789, NM(212), SITE(91692), t136790, uint32_t(5)); }); });
(void)({ const Value t136792 = Q_61945; ({ const Value t136793[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t136792, NM(213), SITE(91693), t136793, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t136794 = Q_61945; ({ const Value t136795[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T4_61938, NM(200), SITE(91694))))))}; invoke(t136794, NM(213), SITE(91695), t136795, uint32_t(3)); }); });
(void)({ const Value t136796 = Q_61945; ({ const Value t136797[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_61938, NM(200), SITE(91696))))))}; invoke(t136796, NM(213), SITE(91697), t136797, uint32_t(3)); }); });
(void)({ const Value t136798 = Q_61945; ({ const Value t136799[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t136798, NM(215), SITE(91698), t136799, uint32_t(5)); }); });
(void)({ const Value t136800 = Q_61945; ({ const Value t136801[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t136800, NM(211), SITE(91699), t136801, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// sleddogs 64644
Value w10048(const Call& c) { Globals& G = *now_; (void)c;     Value K_62163 = c[0]; Value q2_62164 = c[1]; Value T4_62165 = c[2]; 
Value g_62166 = ({ const Value t137366[] = {K_62163, Value(160.0), Value(4.6), Value((num(({ const Value t137367 = T4_62165; ({ const Value t137368[] = {Value(1.0)}; invoke(t137367, NM(108), SITE(92053), t137368, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t137366, uint32_t(4)); }); Value d_62167 = ({ const Value t137369 = get(g_62166, NM(96), SITE(92054)); truthy(t137369) ? t137369 : Value(1.0); }); Value X_62168 = ({ Value t137370 = get(q2_62164, NM(64), SITE(92055)); add(t137370, get(g_62166, NM(0), SITE(92056))); }); const Value t137373 = listOf(({ const Value t137371 = T4_62165; ({ const Value t137372[] = {X_62168}; invoke(t137371, NM(6), SITE(92057), t137372, uint32_t(1)); }); })); Value x_62169 = element(t137373, 0.0); Value y_62170 = element(t137373, 1.0); Value P14_62171 = ({ Value t137375 = ({ Obj* t137374 = object(3); copyInto(t137374, T4_62165); t137374->put(NM(0), x_62169); t137374->put(NM(33), y_62170); Value{t137374}; }); f92(K_62163, t137375, made(SHAPE(177), {d_62167})); });
{ double e_62172 = 0.0;
for (; (e_62172 < 8.0); (e_62172 = (e_62172 + 1.0))) {
(void)({ const Value t137377 = K_62163; ({ const Value t137378[] = {TX(503), add(X_62168, Value((num(d_62167) * ({ double t137379 = (3.4 + (double(i32(e_62172) >> (u32(1.0) & 31)) * 1.6)); (t137379 + (double(i32(e_62172) & i32(1.0)) * 0.3)); })))), ({ Value t137380 = get(q2_62164, NM(88), SITE(92058)); add(t137380, Value((double(i32(e_62172) & i32(1.0)) * 0.5))); }), made(SHAPE(424), {d_62167, Value(({ double t137381 = (num(get(K_62163, NM(105), SITE(92059))) * 9.0); (t137381 + e_62172); })), ({ Value t137382 = listed({TX(7555), TX(7556), TX(7557), TX(764)}); element(t137382, Jmod(e_62172, 4.0)); }), TX(7558)})}; invoke(t137377, NM(928), SITE(92060), t137378, uint32_t(4)); }); });
} }
(void)({ const Value t137383 = P14_62171; ({ const Value t137384[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P14_62171, NM(205), SITE(92061)), Value(0.8)}; invoke(t137383, NM(213), SITE(92062), t137384, uint32_t(3)); }); });
(void)({ const Value t137385 = P14_62171; ({ const Value t137386[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t137385, NM(213), SITE(92063), t137386, uint32_t(3)); }); });
(void)({ const Value t137387 = P14_62171; ({ const Value t137388[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t137387, NM(212), SITE(92064), t137388, uint32_t(5)); }); });
(void)({ const Value t137389 = K_62163; ({ const Value t137390[] = {Value((num(X_62168) - (1.5 * num(d_62167)))), get(q2_62164, NM(88), SITE(92065)), ({ Obj* t137391 = object(4); copyInto(t137391, ({ const Value t137392 = K_62163; ({ const Value t137393[] = {get(q2_62164, NM(92), SITE(92066))}; invoke(t137392, NM(330), SITE(92067), t137393, uint32_t(1)); }); })); t137391->put(NM(96), d_62167); t137391->put(NM(125), Value(3.0)); t137391->put(NM(112), TX(7559)); Value{t137391}; })}; invoke(t137389, NM(107), SITE(92068), t137390, uint32_t(3)); }); });
return undefined;
}
// jetwatchers 64740
Value w10060(const Call& c) { Globals& G = *now_; (void)c;     Value K_62228 = c[0]; Value q2_62229 = c[1]; Value T4_62230 = c[2]; 
Value P14_62231 = f92(K_62228, T4_62230, undefined);
(void)({ const Value t137507[] = {K_62228, q2_62229, Value((-5.0)), TX(306), Value(7.0), TX(7502)}; call(G.lying2_1911, undefined, t137507, uint32_t(6)); });
(void)({ const Value t137508 = P14_62231; ({ const Value t137509[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P14_62231, NM(205), SITE(92124)), Value(1.0)}; invoke(t137508, NM(213), SITE(92125), t137509, uint32_t(3)); }); });
(void)({ const Value t137510 = P14_62231; ({ const Value t137511[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t137510, NM(214), SITE(92126), t137511, uint32_t(6)); }); });
(void)({ const Value t137512[] = {K_62228, q2_62229, Value(0.8), made(SHAPE(1600), {Value(1.0), TX(616), Value(1.0)})}; call(G.one4_1906, undefined, t137512, uint32_t(4)); });
(void)({ const Value t137513[] = {K_62228, q2_62229, Value(3.6), made(SHAPE(181), {Value(1.0), TX(615)}), Value(1.0)}; call(G.one4_1906, undefined, t137513, uint32_t(5)); });
(void)({ const Value t137514[] = {K_62228, q2_62229, Value(5.0), made(SHAPE(1246), {Value(1.0), TX(857)}), Value(2.0)}; call(G.one4_1906, undefined, t137514, uint32_t(5)); });
return undefined;
}
// convoy 64802
Value w10067(const Call& c) { Globals& G = *now_; (void)c;     Value K_62260 = c[0]; Value q2_62261 = c[1]; Value T4_62262 = c[2]; 
Value g_62263 = ({ const Value t137586[] = {K_62260, Value(360.0), Value(11.0), ({ const Value t137587 = T4_62262; ({ const Value t137588[] = {Value(1.0)}; invoke(t137587, NM(108), SITE(92165), t137588, uint32_t(1)); }); }), Value((less(({ const Value t137589 = T4_62262; ({ const Value t137590[] = {Value(2.0)}; invoke(t137589, NM(108), SITE(92166), t137590, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_282, undefined, t137586, uint32_t(5)); }); double d_62264 = (less(({ const Value t137591 = T4_62262; ({ const Value t137592[] = {Value(2.0)}; invoke(t137591, NM(108), SITE(92167), t137592, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_62265 = 0.0;
for (; (e_62265 < 4.0); (e_62265 = (e_62265 + 1.0))) {
(void)({ const Value t137594 = K_62260; ({ const Value t137595[] = {made(SHAPE(388), {(truthy(Jmod(e_62265, 3.0)) ? TX(7582) : TX(1275)), Value(({ Value t137596 = add(get(q2_62261, NM(64), SITE(92168)), g_62263); (num(t137596) - ((d_62264 * e_62265) * 22.0)); })), Value(d_62264), Value(11.0), Value((truthy(Jmod(e_62265, 3.0)) ? 7.0 : 5.4)), TX(7583), Value((num(g_62263) * d_62264))}), get(q2_62261, NM(88), SITE(92169)), Value(function(w10068, "", 1, {K_62260, q2_62261}, 2))}; invoke(t137594, NM(1455), SITE(92170), t137595, uint32_t(3)); }); });
} }
if (less(get(get(K_62260, NM(102), SITE(92171)), NM(468), SITE(92172)), Value(0.3), 0)) {
(void)({ const Value t137597 = K_62260; ({ const Value t137598[] = {Value((num(add(get(q2_62261, NM(64), SITE(92173)), g_62263)) - (d_62264 * 70.0))), Value(function(w10069, "", 1, {K_62260, q2_62261}, 2)), get(q2_62261, NM(88), SITE(92174)), Value(d_62264), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t137597, NM(647), SITE(92175), t137598, uint32_t(9)); }); });
}
return undefined;
}
// function 66693
Value w10241(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63232 = c[0]; 
return ({ const Value t139760[] = {add(s2_63232, Value(80.0)), made(SHAPE(1656), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round6_1964, undefined, t139760, uint32_t(2)); });
}
// gate 67866
Value w10413(const Call& c) { Globals& G = *now_; (void)c;     Value K_64008 = c[0]; Value i_64009 = c[1]; Value T4_64010 = c[2]; 
if (!truthy(({ const Value t141714[] = {K_64008, i_64009, Value((-14.0)), Value(14.0)}; call(G.wide2_2020, undefined, t141714, uint32_t(4)); }))) {
return undefined;
}
Value P14_64011 = ({ const Value t141715[] = {K_64008, i_64009, T4_64010}; call(G.at5_2019, undefined, t141715, uint32_t(3)); }); Value w_64012 = ({ const Value t141716 = T4_64010; ({ const Value t141717[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t141716, NM(206), SITE(94637), t141717, uint32_t(1)); }); });
(void)({ const Value t141718[] = {K_64008, P14_64011, get(T4_64010, NM(206), SITE(94638)), get(i_64009, NM(86), SITE(94639)), made(SHAPE(1696), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t141719[] = {K_64008}; call(G.lampOn2_2017, undefined, t141719, uint32_t(1)); })})}; call(G.tinhouse_5905, undefined, t141718, uint32_t(5)); });
(void)({ const Value t141720 = P14_64011; ({ const Value t141721[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t141722 = T4_64010; ({ const Value t141723[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t141722, NM(206), SITE(94640), t141723, uint32_t(1)); }); })}; invoke(t141720, NM(212), SITE(94641), t141721, uint32_t(5)); }); });
(void)({ const Value t141724 = P14_64011; ({ const Value t141725[] = {TX(7720), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t141726 = K_64008; ({ const Value t141727[] = {G.WHITE10_1987, Value(0.9)}; invoke(t141726, NM(198), SITE(94642), t141727, uint32_t(2)); }); })}; invoke(t141724, NM(60), SITE(94643), t141725, uint32_t(5)); }); });
for (Walk t141728(listed({Value(0.0), Value(7.0)})); t141728.next();) { Value a2_64013 = t141728.now();
{
(void)({ const Value t141729 = P14_64011; ({ const Value t141730[] = {Value((num(a2_64013) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_64012}; invoke(t141729, NM(212), SITE(94644), t141730, uint32_t(5)); }); });
(void)({ const Value t141731 = P14_64011; ({ const Value t141732[] = {Value((num(a2_64013) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t141733 = T4_64010; ({ const Value t141734[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t141733, NM(206), SITE(94645), t141734, uint32_t(1)); }); })}; invoke(t141731, NM(212), SITE(94646), t141732, uint32_t(5)); }); });
}
}
(void)({ const Value t141735 = P14_64011; ({ const Value t141736[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_64012, Value(Jmax(1.6, (0.14 * num(get(P14_64011, NM(200), SITE(94647))))))}; invoke(t141735, NM(213), SITE(94648), t141736, uint32_t(3)); }); });
(void)({ const Value t141737 = P14_64011; ({ const Value t141738[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t141739 = T4_64010; ({ const Value t141740[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t141739, NM(206), SITE(94649), t141740, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P14_64011, NM(200), SITE(94650))))))}; invoke(t141737, NM(213), SITE(94651), t141738, uint32_t(3)); }); });
(void)({ const Value t141741 = K_64008; ({ const Value t141742[] = {Value((num(get(i_64009, NM(64), SITE(94652))) - 2.0)), Value((num(get(i_64009, NM(88), SITE(94653))) - 0.6)), ({ Obj* t141743 = object(6); copyInto(t141743, ({ const Value t141744 = K_64008; ({ const Value t141745[] = {Value(Jmod(num(get(i_64009, NM(86), SITE(94654))), 61.0))}; invoke(t141744, NM(330), SITE(94655), t141745, uint32_t(1)); }); })); t141743->put(NM(112), TX(7721)); t141743->put(NM(113), TX(7722)); t141743->put(NM(125), Value(1.0)); t141743->put(NM(126), TX(7722)); t141743->put(NM(95), ((std::fabs(({ Value t141746 = get(i_64009, NM(64), SITE(94656)); (num(t141746) - num(get(K_64008, NM(64), SITE(94657)))); })) < 60.0) ? TX(950) : TX(51))); Value{t141743}; })}; invoke(t141741, NM(107), SITE(94658), t141742, uint32_t(3)); }); });
(void)({ const Value t141747 = K_64008; ({ const Value t141748[] = {Value((num(get(i_64009, NM(64), SITE(94659))) - 7.0)), Value((num(get(i_64009, NM(88), SITE(94660))) - 0.6)), ({ Obj* t141749 = object(3); copyInto(t141749, ({ const Value t141750 = K_64008; ({ const Value t141751[] = {Value(Jmod(num(get(i_64009, NM(86), SITE(94661))), 59.0))}; invoke(t141750, NM(330), SITE(94662), t141751, uint32_t(1)); }); })); t141749->put(NM(95), TX(857)); t141749->put(NM(517), TX(919)); Value{t141749}; })}; invoke(t141747, NM(107), SITE(94663), t141748, uint32_t(3)); }); });
return undefined;
}
// shoreline 68438
Value w10459(const Call& c) { Globals& G = *now_; (void)c;     Value K_64331 = c[0]; Value i_64332 = c[1]; Value T4_64333 = c[2]; Value d_64334 = c[3]; 
Value z_64335 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t142798[] = {get(get(K_64331, NM(101), SITE(95378)), NM(86), SITE(95379)), Value(620.0), Value((num(get(i_64332, NM(64), SITE(95380))) / 900.0))}; call(G.noise_30, undefined, t142798, uint32_t(3)); })))))), d_64334); double m3_64336 = ({ Value t142799 = get(K_64331, NM(166), SITE(95381)); (num(t142799) / num(add(z_64335, get(K_64331, NM(257), SITE(95382))))); });
return ({ Obj* t142800 = object(4); copyInto(t142800, T4_64333); t142800->put(NM(88), z_64335); t142800->put(NM(200), Value(m3_64336)); t142800->put(NM(90), ({ const Value t142801 = K_64331; ({ const Value t142802[] = {get(i_64332, NM(64), SITE(95383)), z_64335}; invoke(t142801, NM(268), SITE(95384), t142802, uint32_t(2)); }); })); Value{t142800}; });
}
// function 68858
Value w10477(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_64412 = c.fn->held_()[0]; const Value w_64410 = c.fn->held_()[1]; const Value g_64409 = c.fn->held_()[2]; const Value always_64411 = c.fn->held_()[3];  Value K_64413 = c[0]; Value i_64414 = c[1]; Value T4_64415 = c[2]; 
Value f3_64416 = (truthy(({ const Value t143052 = heap5_64412; !truthy(t143052) ? t143052 : call(heap5_64412, undefined, nullptr, uint32_t(0)); })) ? Value(function(w10478, "", 3, {w_64410, g_64409}, 2)) : g_64409);
if ((less(get(i_64414, NM(88), SITE(95545)), Value(92.0), 1) || (!truthy(always_64411) && !truthy(({ const Value t143053 = get(K_64413, NM(183), SITE(95546)); ({ const Value t143054[] = {Value(function(w10479, "", 1, {i_64414}, 2))}; invoke(t143053, NM(8), SITE(95547), t143054, uint32_t(1)); }); }))))) {
return ({ const Value t143055[] = {K_64413, i_64414, T4_64415}; call(f3_64416, undefined, t143055, uint32_t(3)); });
}
Value y_64418 = ({ const Value t143056 = K_64413; ({ const Value t143057[] = {({ const Value t143058 = get(K_64413, NM(101), SITE(95548)); ({ const Value t143059[] = {get(i_64414, NM(64), SITE(95549))}; invoke(t143058, NM(344), SITE(95550), t143059, uint32_t(1)); }); }), get(i_64414, NM(88), SITE(95551))}; invoke(t143056, NM(269), SITE(95552), t143057, uint32_t(2)); }); });
if (less(y_64418, Value(({ Value t143060 = get(T4_64415, NM(33), SITE(95553)); (num(t143060) - (0.1 * num(get(T4_64415, NM(200), SITE(95554))))); })), 1)) {
return ({ const Value t143061[] = {K_64413, i_64414, T4_64415}; call(f3_64416, undefined, t143061, uint32_t(3)); });
}
const Value t143062 = K_64413; needObject(t143062); Value c2_64419 = get(t143062, NM(110), SITE(95555)); Value Q_64421 = ({ const Value t143063 = global(NM(2), SITE(95556)); ({ const Value t143064[] = {K_64413}; invoke(t143063, NM(1467), SITE(95557), t143064, uint32_t(1)); }); }); Value mat5_64422 = ({ const Value t143065[] = {K_64413}; call(G.near5_1729, undefined, t143065, uint32_t(1)); });
(void)({ const Value t143066 = Value(function(w10482, "", 3, {K_64413, c2_64419, i_64414}, 2)); set(Q_64421, NM(107), t143066, SITE(95558)); t143066; });
(void)({ const Value t143067 = Value(function(w10484, "", 4, {K_64413, c2_64419, i_64414}, 2)); set(Q_64421, NM(928), t143067, SITE(95559)); t143067; });
(void)({ const Value t143068 = Value(function(w10486, "", 3, {K_64413, i_64414}, 2)); set(Q_64421, NM(1455), t143068, SITE(95560)); t143068; });
(void)({ const Value t143070 = ({ const Value t143069[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_64422, undefined, t143069, uint32_t(1)); }); set(c2_64419, NM(49), t143070, SITE(95561)); t143070; });
(void)({ const Value t143071 = c2_64419; ({ const Value t143072[] = {Value(({ Value t143073 = get(T4_64415, NM(90), SITE(95562)); (num(t143073) - (num(w_64410) * num(get(T4_64415, NM(200), SITE(95563))))); })), y_64418, Value(({ double t143074 = (2.0 * num(w_64410)); (t143074 * num(get(T4_64415, NM(200), SITE(95564)))); })), Value(((num(get(T4_64415, NM(33), SITE(95565))) - num(y_64418)) + 2.0))}; invoke(t143071, NM(243), SITE(95566), t143072, uint32_t(4)); }); });
(void)({ const Value t143076 = ({ const Value t143075[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_64422, undefined, t143075, uint32_t(1)); }); set(c2_64419, NM(49), t143076, SITE(95567)); t143076; });
(void)({ const Value t143077 = c2_64419; ({ const Value t143078[] = {Value(({ Value t143079 = get(T4_64415, NM(90), SITE(95568)); (num(t143079) - (num(w_64410) * num(get(T4_64415, NM(200), SITE(95569))))); })), y_64418, Value(({ double t143080 = (2.0 * num(w_64410)); (t143080 * num(get(T4_64415, NM(200), SITE(95570)))); })), Value(Jmax(1.0, (0.22 * num(get(T4_64415, NM(200), SITE(95571))))))}; invoke(t143077, NM(243), SITE(95572), t143078, uint32_t(4)); }); });
(void)({ const Value t143081[] = {Q_64421, i_64414, ({ Obj* t143082 = object(2); copyInto(t143082, T4_64415); t143082->put(NM(33), y_64418); Value{t143082}; })}; call(g_64409, undefined, t143081, uint32_t(3)); });
return undefined;
}
// kiosk 69175
Value w10530(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64566 = c[0]; 
const Value t143441 = S37_64566; needObject(t143441); Value P14_64567 = get(t143441, NM(614), SITE(95786)); Value mat5_64568 = get(t143441, NM(206), SITE(95787)); Value K_64569 = get(t143441, NM(970), SITE(95788)); Value q2_64570 = ({ Value t143442 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t143442, double(i32(num(get(S37_64566, NM(92), SITE(95789)))) & i32(3.0))); }); double w_64571 = 2.3;
(void)({ const Value t143443 = P14_64567; ({ const Value t143444[] = {Value(((-w_64571) / 2.0)), Value(0.08), Value(w_64571), Value(2.3), ({ const Value t143445[] = {q2_64570}; call(mat5_64568, undefined, t143445, uint32_t(1)); })}; invoke(t143443, NM(212), SITE(95790), t143444, uint32_t(5)); }); });
(void)({ const Value t143446 = P14_64567; ({ const Value t143447[] = {Value((((-w_64571) / 2.0) + 0.25)), Value(1.0), Value((w_64571 - 0.5)), Value(0.85), ({ const Value t143448 = K_64569; ({ const Value t143449[] = {({ const Value t143450 = K_64569; ({ const Value t143451[] = {({ const Value t143452 = get(K_64569, NM(154), SITE(95791)); ({ const Value t143453[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t143452, NM(237), SITE(95792), t143453, uint32_t(1)); }); }), G.WARM10_2038, Value(({ double t143454 = (0.75 * num(get(S37_64566, NM(190), SITE(95793)))); (t143454 * (0.3 + (0.7 * num(get(S37_64566, NM(906), SITE(95794)))))); }))}; invoke(t143450, NM(199), SITE(95795), t143451, uint32_t(3)); }); })}; invoke(t143448, NM(198), SITE(95796), t143449, uint32_t(1)); }); })}; invoke(t143446, NM(212), SITE(95797), t143447, uint32_t(5)); }); });
(void)({ const Value t143455 = P14_64567; ({ const Value t143456[] = {listed({listed({Value((((-w_64571) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_64571) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_64571 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_64571 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t143457[] = {({ const Value t143458 = q2_64570; ({ const Value t143459[] = {Value(function(w10531, "", 1, {}, 2))}; invoke(t143458, NM(41), SITE(95798), t143459, uint32_t(1)); }); })}; call(mat5_64568, undefined, t143457, uint32_t(1)); })}; invoke(t143455, NM(211), SITE(95799), t143456, uint32_t(2)); }); });
(void)({ const Value t143460 = P14_64567; ({ const Value t143461[] = {Value((((-w_64571) / 2.0) - 0.1)), Value(2.36), Value((w_64571 + 0.2)), Value(0.5), ({ const Value t143462[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_64568, undefined, t143462, uint32_t(1)); })}; invoke(t143460, NM(212), SITE(95800), t143461, uint32_t(5)); }); });
(void)({ const Value t143463 = P14_64567; ({ const Value t143464[] = {(less(({ const Value t143465 = S37_64566; ({ const Value t143466[] = {Value(5.0)}; invoke(t143465, NM(108), SITE(95801), t143466, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7757) : TX(7758)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t143467 = K_64569; ({ const Value t143468[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t143467, NM(198), SITE(95802), t143468, uint32_t(2)); }); })}; invoke(t143463, NM(60), SITE(95803), t143464, uint32_t(5)); }); });
if (truthy(get(S37_64566, NM(356), SITE(95804)))) {
(void)({ const Value t143469 = P14_64567; ({ const Value t143470[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t143471[] = {S37_64566, Value(0.2)}; call(G.K__2048, undefined, t143471, uint32_t(2)); }), Value(0.7)}; invoke(t143469, NM(213), SITE(95805), t143470, uint32_t(3)); }); });
}
(void)({ const Value t143472 = S37_64566; ({ const Value t143473[] = {Value(function(w10532, "", 0, {K_64569, S37_64566}, 2))}; invoke(t143472, NM(1016), SITE(95806), t143473, uint32_t(1)); }); });
(void)({ const Value t143474[] = {S37_64566, Value(2.1), q2_64570, made(SHAPE(1122), {Value(1.1)})}; call(G.sunshade_5927, undefined, t143474, uint32_t(4)); });
(void)({ const Value t143475 = S37_64566; ({ const Value t143476[] = {Value(0.0), Value(1.8)}; invoke(t143475, NM(1527), SITE(95807), t143476, uint32_t(2)); }); });
return undefined;
}
// function 70992
Value w10665(const Call& c) { (void)c;     Value a2_65354 = c[0]; 
return listed({a2_65354, Value(5.8)});
}
// function 72026
Value w10731(const Call& c) { (void)c;     const Value t147354 = listOf(c[0]); Value k_65958 = element(t147354, 0.0); Value g_65959 = element(t147354, 1.0); 
return listed({k_65958, Value(function(w10732, "", 0, {g_65959}, 2))});
}
// species 77773
Value w11154(const Call& c) { (void)c;     Value r_68257 = c[0]; 
return (less(r_68257, Value(0.5), 0) ? listed({TX(93), Value(10.0), Value(20.0)}) : (less(r_68257, Value(0.72), 0) ? listed({TX(7882), Value(2.6), Value(5.0)}) : listed({TX(7879), Value(8.0), Value(14.0)})));
}
// walk 78033
Value w11174(const Call& c) { (void)c;     Value K_68312 = c[0]; Value x_68313 = c[1]; Value z_68314 = c[2]; Value seed2_68315 = c[3]; Value dir_68316 = c[4]; Value u_68317 = c[5]; Value t153559 = c[6]; if (t153559.undef()) t153559 = Value(object()); Value o_68318 = t153559; 
return ({ const Value t153560 = K_68312; ({ const Value t153561[] = {add(x_68313, Value((num(dir_68316) * num(u_68317)))), z_68314, ({ Obj* t153562 = object(4); copyInto(t153562, ({ const Value t153563 = K_68312; ({ const Value t153564[] = {seed2_68315}; invoke(t153563, NM(330), SITE(101953), t153564, uint32_t(1)); }); })); t153562->put(NM(96), dir_68316); t153562->put(NM(93), Value((num(add(Value((num(get(K_68312, NM(105), SITE(101954))) * 1.15)), seed2_68315)) * 4.6))); copyInto(t153562, o_68318); Value{t153562}; })}; invoke(t153560, NM(107), SITE(101955), t153561, uint32_t(3)); }); });
}
// truckstop 79350
Value w11270(const Call& c) { Globals& G = *now_; (void)c;     Value K_69015 = c[0]; Value i_69016 = c[1]; Value T4_69017 = c[2]; 
Value P14_69018 = ({ const Value t155737[] = {K_69015, i_69016, T4_69017}; call(G.begin_2316, undefined, t155737, uint32_t(3)); }); Value q2_69019 = ({ const Value t155738 = T4_69017; ({ const Value t155739[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t155738, NM(206), SITE(103190), t155739, uint32_t(1)); }); }); const Value t155740 = K_69015; needObject(t155740); Value L3_69020 = get(t155740, NM(154), SITE(103191));
(void)({ const Value t155741 = P14_69018; ({ const Value t155742[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_69019}; invoke(t155741, NM(212), SITE(103192), t155742, uint32_t(5)); }); });
(void)({ const Value t155743 = P14_69018; ({ const Value t155744[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t155745 = T4_69017; ({ const Value t155746[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t155745, NM(206), SITE(103193), t155746, uint32_t(1)); }); })}; invoke(t155743, NM(212), SITE(103194), t155744, uint32_t(5)); }); });
(void)({ const Value t155747 = P14_69018; ({ const Value t155748[] = {TX(8000), Value(2.0), Value(3.66), Value(0.8), ({ const Value t155749 = K_69015; ({ const Value t155750[] = {G.WHITE15_2305, Value(0.95)}; invoke(t155749, NM(198), SITE(103195), t155750, uint32_t(2)); }); })}; invoke(t155747, NM(60), SITE(103196), t155748, uint32_t(5)); }); });
(void)({ const Value t155751 = P14_69018; ({ const Value t155752[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t155753 = K_69015; ({ const Value t155754[] = {({ const Value t155755 = K_69015; ({ const Value t155756[] = {({ const Value t155757 = L3_69020; ({ const Value t155758[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t155757, NM(237), SITE(103197), t155758, uint32_t(1)); }); }), G.WARM14_2306, Value((0.85 * num(get(L3_69020, NM(189), SITE(103198)))))}; invoke(t155755, NM(199), SITE(103199), t155756, uint32_t(3)); }); })}; invoke(t155753, NM(198), SITE(103200), t155754, uint32_t(1)); }); })}; invoke(t155751, NM(212), SITE(103201), t155752, uint32_t(5)); }); });
(void)({ const Value t155759 = P14_69018; ({ const Value t155760[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t155761 = T4_69017; ({ const Value t155762[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t155761, NM(206), SITE(103202), t155762, uint32_t(1)); }); }), Value(1.4)}; invoke(t155759, NM(213), SITE(103203), t155760, uint32_t(3)); }); });
(void)({ const Value t155763 = P14_69018; ({ const Value t155764[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t155765 = T4_69017; ({ const Value t155766[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t155765, NM(206), SITE(103204), t155766, uint32_t(1)); }); })}; invoke(t155763, NM(212), SITE(103205), t155764, uint32_t(5)); }); });
(void)({ const Value t155767[] = {K_69015, P14_69018, TX(7155), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_2074, NM(878), SITE(103206))}; call(G.neonText2_2082, undefined, t155767, uint32_t(7)); });
(void)({ const Value t155768[] = {K_69015, P14_69018, TX(8001), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_2074, NM(307), SITE(103207))}; call(G.neonText2_2082, undefined, t155768, uint32_t(7)); });
(void)({ const Value t155769[] = {K_69015, i_69016, Value((num(get(i_69016, NM(88), SITE(103208))) - 5.0)), listed({listed({Value((-32.0)), TX(7158), TX(7705), Value(1.0)}), listed({Value((-52.0)), TX(2037), TX(8002), Value(1.0)}), listed({Value(38.0), TX(7158), TX(6545), Value((-1.0))})})}; call(G.cars4_2319, undefined, t155769, uint32_t(4)); });
(void)({ const Value t155770[] = {K_69015, P14_69018, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE15_2305}; call(G.lampRow_2129, undefined, t155770, uint32_t(4)); });
return undefined;
}
// roof 80280
Value w11357(const Call& c) { Globals& G = *now_; (void)c;     Value K_69577 = c[0]; Value i_69578 = c[1]; Value B12_69579 = c[2]; Value T4_69580 = c[3]; Value box10_69581 = c[4]; 
Value P14_69582 = ({ const Value t157373[] = {K_69577, ({ const Value t157374 = B12_69579; ({ const Value t157375[] = {Value(0.0)}; invoke(t157374, NM(90), SITE(104302), t157375, uint32_t(1)); }); }), ({ const Value t157376 = B12_69579; ({ const Value t157377[] = {Value(0.0)}; invoke(t157376, NM(207), SITE(104303), t157377, uint32_t(1)); }); }), get(B12_69579, NM(200), SITE(104304)), get(T4_69580, NM(205), SITE(104305))}; call(G.pen5_2079, undefined, t157373, uint32_t(5)); }); Value F6_69583 = ({ const Value t157378[] = {Value(22.0)}; call(box10_69581, undefined, t157378, uint32_t(1)); }); double y_69584 = 4.9; const Value t157379 = K_69577; needObject(t157379); Value c2_69586 = get(t157379, NM(110), SITE(104306)); Value L3_69587 = get(t157379, NM(154), SITE(104307));
for (Walk t157380(listed({Value((-11.5)), Value(11.5)})); t157380.next();) { Value a2_69589 = t157380.now();
(void)({ const Value t157381 = P14_69582; ({ const Value t157382[] = {Value((num(a2_69589) - 0.3)), Value(0.0), Value(0.6), Value(y_69584), f11358(listed({Value(238.0), Value(236.0), Value(228.0)}), K_69577, T4_69580)}; invoke(t157381, NM(212), SITE(104308), t157382, uint32_t(5)); }); });
}
(void)({ const Value t157383 = c2_69586; invoke(t157383, NM(141), SITE(104309), nullptr, uint32_t(0)); });
(void)({ const Value t157384 = c2_69586; ({ const Value t157385[] = {({ const Value t157386 = B12_69579; ({ const Value t157387[] = {Value((-13.0))}; invoke(t157386, NM(90), SITE(104310), t157387, uint32_t(1)); }); }), ({ const Value t157388 = B12_69579; ({ const Value t157389[] = {Value(y_69584)}; invoke(t157388, NM(207), SITE(104311), t157389, uint32_t(1)); }); })}; invoke(t157384, NM(148), SITE(104312), t157385, uint32_t(2)); }); });
(void)({ const Value t157390 = c2_69586; ({ const Value t157391[] = {({ const Value t157392 = B12_69579; ({ const Value t157393[] = {Value(13.0)}; invoke(t157392, NM(90), SITE(104313), t157393, uint32_t(1)); }); }), ({ const Value t157394 = B12_69579; ({ const Value t157395[] = {Value(y_69584)}; invoke(t157394, NM(207), SITE(104314), t157395, uint32_t(1)); }); })}; invoke(t157390, NM(147), SITE(104315), t157391, uint32_t(2)); }); });
(void)({ const Value t157396 = c2_69586; ({ const Value t157397[] = {({ const Value t157398 = F6_69583; ({ const Value t157399[] = {Value(13.0)}; invoke(t157398, NM(90), SITE(104316), t157399, uint32_t(1)); }); }), ({ const Value t157400 = F6_69583; ({ const Value t157401[] = {Value(y_69584)}; invoke(t157400, NM(207), SITE(104317), t157401, uint32_t(1)); }); })}; invoke(t157396, NM(147), SITE(104318), t157397, uint32_t(2)); }); });
(void)({ const Value t157402 = c2_69586; ({ const Value t157403[] = {({ const Value t157404 = F6_69583; ({ const Value t157405[] = {Value((-13.0))}; invoke(t157404, NM(90), SITE(104319), t157405, uint32_t(1)); }); }), ({ const Value t157406 = F6_69583; ({ const Value t157407[] = {Value(y_69584)}; invoke(t157406, NM(207), SITE(104320), t157407, uint32_t(1)); }); })}; invoke(t157402, NM(147), SITE(104321), t157403, uint32_t(2)); }); });
(void)({ const Value t157408 = c2_69586; invoke(t157408, NM(146), SITE(104322), nullptr, uint32_t(0)); });
(void)({ const Value t157415 = ({ const Value t157409 = K_69577; ({ const Value t157410[] = {({ const Value t157411 = K_69577; ({ const Value t157412[] = {({ const Value t157413 = T4_69580; ({ const Value t157414[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t157413, NM(614), SITE(104323), t157414, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L3_69587, NM(189), SITE(104324)))))}; invoke(t157411, NM(199), SITE(104325), t157412, uint32_t(3)); }); })}; invoke(t157409, NM(198), SITE(104326), t157410, uint32_t(1)); }); }); set(c2_69586, NM(49), t157415, SITE(104327)); t157415; });
(void)({ const Value t157416 = c2_69586; invoke(t157416, NM(143), SITE(104328), nullptr, uint32_t(0)); });
(void)({ const Value t157417 = P14_69582; ({ const Value t157418[] = {Value((-13.6)), Value((y_69584 - 0.1)), Value(27.2), Value(1.4), f11358(listed({Value(242.0), Value(240.0), Value(232.0)}), K_69577, T4_69580)}; invoke(t157417, NM(212), SITE(104329), t157418, uint32_t(5)); }); });
(void)({ const Value t157419 = P14_69582; ({ const Value t157420[] = {Value((-13.6)), Value((y_69584 + 0.1)), Value(27.2), Value(0.28), ({ const Value t157421 = K_69577; ({ const Value t157422[] = {({ const Value t157423 = T4_69580; ({ const Value t157424[] = {get(T4_69580, NM(848), SITE(104330))}; invoke(t157423, NM(614), SITE(104331), t157424, uint32_t(1)); }); })}; invoke(t157421, NM(198), SITE(104332), t157422, uint32_t(1)); }); }), Value(false)}; invoke(t157419, NM(212), SITE(104333), t157420, uint32_t(6)); }); });
(void)({ const Value t157425 = P14_69582; ({ const Value t157426[] = {Value((-13.6)), Value((y_69584 + 0.5)), Value(27.2), Value(0.28), f11358(listed({Value(92.0), Value(160.0), Value(164.0)}), K_69577, T4_69580), Value(false)}; invoke(t157425, NM(212), SITE(104334), t157426, uint32_t(6)); }); });
(void)({ const Value t157427 = P14_69582; ({ const Value t157428[] = {TX(3970), Value(0.0), Value((y_69584 + 0.16)), Value(0.9), ({ const Value t157429 = K_69577; ({ const Value t157430[] = {({ const Value t157431 = K_69577; ({ const Value t157432[] = {({ const Value t157433 = T4_69580; ({ const Value t157434[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t157433, NM(614), SITE(104335), t157434, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t157435[] = {get(L3_69587, NM(189), SITE(104336)), Value(0.02), Value(0.5)}; call(G.ease_28, undefined, t157435, uint32_t(3)); })}; invoke(t157431, NM(199), SITE(104337), t157432, uint32_t(3)); }); })}; invoke(t157429, NM(198), SITE(104338), t157430, uint32_t(1)); }); })}; invoke(t157427, NM(60), SITE(104339), t157428, uint32_t(5)); }); });
(void)({ const Value t157436[] = {K_69577, P14_69582, listed({listed({listed({Value((-13.6)), Value((y_69584 + 1.32))}), listed({Value(13.6), Value((y_69584 + 1.32))})})}), ({ Value t157438 = G.NEON3_2074; element(t157438, ({ Value t157437 = G.TUBES_2311; element(t157437, Jmod(num(get(i_69578, NM(86), SITE(104340))), 3.0)); })); }), Value(1.3)}; call(G.tube4_2081, undefined, t157436, uint32_t(5)); });
if (less(get(L3_69587, NM(189), SITE(104341)), Value(0.01), 1)) {
{
(void)({ const Value t157442 = ({ const Value t157439 = K_69577; ({ const Value t157440[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t157441[] = {get(L3_69587, NM(189), SITE(104342)), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t157441, uint32_t(3)); }))))}; invoke(t157439, NM(198), SITE(104343), t157440, uint32_t(2)); }); }); set(c2_69586, NM(49), t157442, SITE(104344)); t157442; });
{ double e_69590 = (-10.0);
for (; (e_69590 <= 10.0); (void)(e_69590 = (e_69590 + 4.0))) {
(void)({ const Value t157444 = c2_69586; ({ const Value t157445[] = {({ const Value t157446 = B12_69579; ({ const Value t157447[] = {Value(e_69590)}; invoke(t157446, NM(90), SITE(104345), t157447, uint32_t(1)); }); }), ({ const Value t157448 = B12_69579; ({ const Value t157449[] = {Value((y_69584 - 0.16))}; invoke(t157448, NM(207), SITE(104346), t157449, uint32_t(1)); }); }), Value((1.8 * num(get(B12_69579, NM(200), SITE(104347))))), Value(1.7)}; invoke(t157444, NM(243), SITE(104348), t157445, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 81453
Value w11427(const Call& c) { (void)c;   const Value K_70013 = c.fn->held_()[0]; const Value i_70014 = c.fn->held_()[1];  Value X_70029 = c[0]; 
return ({ const Value t158613 = get(K_70013, NM(63), SITE(104952)); ({ const Value t158614[] = {X_70029, get(i_70014, NM(88), SITE(104953))}; invoke(t158613, NM(6), SITE(104954), t158614, uint32_t(2)); }); });
}
// function 81998
Value w11477(const Call& c) { (void)c;     Value __70416 = c[0]; Value e_70417 = c[1]; 
return listed({Value(((-46.0) + (num(e_70417) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_70417) * 2.0)))))});
}
// function 82450
Value w11530(const Call& c) { Globals& G = *now_; (void)c;   const Value K_70747 = c.fn->held_()[0]; const Value q2_70748 = c.fn->held_()[1]; const double dir_70750 = num(c.fn->held_()[2]); const Value u_70751 = c.fn->held_()[3]; const Value T4_70749 = c.fn->held_()[4];   
{ double e_70757 = 0.0;
for (; (e_70757 < 6.0); (e_70757 = (e_70757 + 1.0))) {
(void)({ const Value t160936 = K_70747; ({ const Value t160937[] = {({ Value t160939 = get(q2_70748, NM(64), SITE(106202)); add(t160939, Value((dir_70750 * ({ double t160938 = (num(u_70751) - (truthy(e_70757) ? 1.6 : 0.0)); (t160938 - (e_70757 * 0.8)); })))); }), ({ Value t160940 = get(q2_70748, NM(88), SITE(106203)); add(t160940, Value((Jmod(e_70757, 3.0) * 0.4))); }), ({ Obj* t160941 = object(4); copyInto(t160941, ({ const Value t160942 = K_70747; ({ const Value t160943[] = {({ Value t160944 = get(q2_70748, NM(92), SITE(106204)); add(t160944, Value(e_70757)); })}; invoke(t160942, NM(330), SITE(106205), t160943, uint32_t(1)); }); })); t160941->put(NM(96), Value(dir_70750)); t160941->put(NM(93), Value(({ double t160945 = (num(u_70751) * 4.0); (t160945 + e_70757); }))); copyInto(t160941, (truthy(e_70757) ? Value(object()) : made(SHAPE(159), {TX(8097), TX(8097)}))); Value{t160941}; })}; invoke(t160936, NM(107), SITE(106206), t160937, uint32_t(3)); }); });
} }
const Value t160948 = listOf(({ const Value t160946[] = {K_70747, ({ Value t160947 = get(q2_70748, NM(64), SITE(106207)); add(t160947, Value((dir_70750 * num(add(u_70751, Value(0.5)))))); }), get(q2_70748, NM(88), SITE(106208))}; call(G.foot4_2121, undefined, t160946, uint32_t(3)); })); Value x_70753 = element(t160948, 0.0); Value y_70754 = element(t160948, 1.0); Value m3_70755 = element(t160948, 2.0); Value P14_70756 = ({ const Value t160949[] = {K_70747, x_70753, y_70754, m3_70755, get(T4_70749, NM(205), SITE(106209)), Value(dir_70750)}; call(G.pen5_2079, undefined, t160949, uint32_t(6)); });
(void)({ const Value t160950 = P14_70756; ({ const Value t160951[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t160952 = K_70747; ({ const Value t160953[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t160952, NM(198), SITE(106210), t160953, uint32_t(1)); }); })}; invoke(t160950, NM(212), SITE(106211), t160951, uint32_t(5)); }); });
(void)({ const Value t160954 = P14_70756; ({ const Value t160955[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t160956 = T4_70749; ({ const Value t160957[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t160956, NM(143), SITE(106212), t160957, uint32_t(1)); }); }), Value(1.0)}; invoke(t160954, NM(213), SITE(106213), t160955, uint32_t(3)); }); });
(void)({ const Value t160958[] = {K_70747, ({ const Value t160959 = P14_70756; ({ const Value t160960[] = {Value(0.0)}; invoke(t160959, NM(90), SITE(106214), t160960, uint32_t(1)); }); }), ({ const Value t160961 = P14_70756; ({ const Value t160962[] = {Value(0.83)}; invoke(t160961, NM(207), SITE(106215), t160962, uint32_t(1)); }); }), Value((6.0 * num(m3_70755))), G.WARM15_2373, Value(0.6)}; call(G.glow2_2080, undefined, t160958, uint32_t(6)); });
return undefined;
}
// function 84183
Value w11671(const Call& c) { (void)c;   const Value s2_71170 = c.fn->held_()[0];  Value h4_71171 = c[0]; 
return Value((less(s2_71170, get(h4_71171, NM(75), SITE(106742)), 3) && less(s2_71170, get(h4_71171, NM(76), SITE(106743)), 2)));
}
// slide 85033
Value w11772(const Call& c) { (void)c;     Value B12_71739 = c[0]; 
(void)({ const Value t162825 = B12_71739; ({ const Value t162826[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t162825, NM(204), SITE(107237), t162826, uint32_t(3)); }); });
(void)({ const Value t162827 = B12_71739; ({ const Value t162828[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t162827, NM(204), SITE(107238), t162828, uint32_t(3)); }); });
{ double y_71740 = 0.4;
for (; (y_71740 < 3.4); (void)(y_71740 = (y_71740 + 0.36))) {
(void)({ const Value t162830 = B12_71739; ({ const Value t162831[] = {listed({listed({Value((-2.0)), Value(y_71740)}), listed({Value((-1.2)), Value(y_71740)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t162830, NM(204), SITE(107239), t162831, uint32_t(3)); }); });
} }
(void)({ const Value t162832 = B12_71739; ({ const Value t162833[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t162832, NM(212), SITE(107240), t162833, uint32_t(5)); }); });
(void)({ const Value t162834 = B12_71739; ({ const Value t162835[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t162834, NM(211), SITE(107241), t162835, uint32_t(2)); }); });
(void)({ const Value t162836 = B12_71739; ({ const Value t162837[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t162836, NM(204), SITE(107242), t162837, uint32_t(3)); }); });
(void)({ const Value t162838 = B12_71739; ({ const Value t162839[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t162838, NM(204), SITE(107243), t162839, uint32_t(3)); }); });
return undefined;
}
// roof 87230
Value w11896(const Call& c) { (void)c;   const Value h4_72140 = c.fn->held_()[0]; const Value w_72129 = c.fn->held_()[1];  Value X_72142 = c[0]; Value z_72143 = c[1]; 
return Value(f2941(h4_72140, X_72142, z_72143, get(w_72129, NM(86), SITE(107859))));
}
// get 87236
Value w11904(const Call& c) { Globals& G = *now_; (void)c;     Value t_72152 = c[0]; Value k_72153 = c[1]; 
return (equal(k_72153, get(global(NM(2251), SITE(107873)), NM(2920), SITE(107874))) ? Value(function(w11905, "", 0, {}, 2)) : G.NOTHING_2620);
}
// start 87501
Value w11910(const Call& c) { Globals& G = *now_; (void)c;     Value w_72157 = c[0]; Value kind3_72158 = c[1]; Value n3_72159 = c[2]; Value view10_72160 = c[3]; 
Value m3_72161 = ({ const Value t163730 = G.kept6_2639; ({ const Value t163731[] = {w_72157}; invoke(t163730, NM(159), SITE(107877), t163731, uint32_t(1)); }); });
if (!truthy(m3_72161)) {
(void)({ const Value t163732 = G.kept6_2639; ({ const Value t163733[] = {w_72157, (m3_72161 = Value(object()))}; invoke(t163732, NM(162), SITE(107878), t163733, uint32_t(2)); }); });
}
Value q2_72162 = element(m3_72161, kind3_72158);
if ((!truthy(q2_72162) || !equal(get(q2_72162, NM(97), SITE(107879)), n3_72159))) {
(void)({ Value t163735 = m3_72161; ({ const Value t163734 = made(SHAPE(374), {n3_72159, view10_72160}); put(t163735, kind3_72158, t163734); t163734; }); });
}
return get(element(m3_72161, kind3_72158), NM(296), SITE(107880));
}
// vents 87753
Value w11925(const Call& c) { Globals& G = *now_; (void)c;     Value B12_72212 = c[0]; 
(void)({ const Value t163827[] = {B12_72212, G.HULL2_2660, G.DADO_2661}; call(G.base5_2659, undefined, t163827, uint32_t(3)); });
for (Walk t163828(listed({Value((-4.4)), Value(0.6)})); t163828.next();) { Value x_72213 = t163828.now();
{
(void)({ const Value t163829 = B12_72212; ({ const Value t163830[] = {x_72213, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t163829, NM(212), SITE(107932), t163830, uint32_t(6)); }); });
{ double y_72214 = 1.85;
for (; (y_72214 < 4.1); (void)(y_72214 = (y_72214 + 0.26))) {
(void)({ const Value t163832 = B12_72212; ({ const Value t163833[] = {add(x_72213, Value(0.14)), Value(y_72214), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t163832, NM(212), SITE(107933), t163833, uint32_t(6)); }); });
} }
(void)({ const Value t163834[] = {B12_72212, x_72213, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_2663, undefined, t163834, uint32_t(5)); });
}
}
(void)({ const Value t163835[] = {B12_72212, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe_2662, undefined, t163835, uint32_t(4)); });
(void)({ const Value t163836[] = {B12_72212, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2662, undefined, t163836, uint32_t(4)); });
(void)({ const Value t163837[] = {B12_72212, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2658, undefined, t163837, uint32_t(2)); });
return undefined;
}
// quadOf 88113
Value w11944(const Call& c) { (void)c;     Value K_72319 = c[0]; Value X_72320 = c[1]; 
Value G15_72321 = ({ const Value t164137 = get(K_72319, NM(101), SITE(108059)); ({ const Value t164138[] = {X_72320}; invoke(t164137, NM(344), SITE(108060), t164138, uint32_t(1)); }); }); Value p_72322 = Value(function(w11945, "p", 2, {K_72319, X_72320, G15_72321}, 2));
return made(SHAPE(1820), {G15_72321, p_72322, Value(function(w11946, "quad", 5, {K_72319, p_72322, X_72320, G15_72321}, 2))});
}
// snow 90401
Value w12111(const Call& c) { (void)c;      
return Value(9000.0);
}
// wisteria 90627
Value w12126(const Call& c) { Globals& G = *now_; (void)c;     Value d_73330 = c[0]; 
return ({ const Value t166801[] = {d_73330, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_2794, undefined, t166801, uint32_t(5)); });
}
// sasa 90947
Value w12182(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73646 = c[0]; 
Value m3_73647 = Value(array());
{ double i_73648 = 0.0;
for (; (i_73648 < 10.0); (i_73648 = (i_73648 + 1.0))) {
{
double a2_73649 = ((-1.1) + ((2.2 * i_73648) / 9.0)); double L3_73650 = (0.5 + (0.45 * num(({ const Value t167347[] = {s2_73646, Value(i_73648)}; call(G.hash_29, undefined, t167347, uint32_t(2)); }))));
(void)({ const Value t167348 = m3_73647; ({ const Value t167349[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((((std::sin(a2_73649) * L3_73650) * 0.6) - 0.05)), Value(((std::cos(a2_73649) * L3_73650) * 0.7))}), listed({Value((std::sin(a2_73649) * L3_73650)), Value((std::cos(a2_73649) * L3_73650))}), listed({Value((((std::sin(a2_73649) * L3_73650) * 0.6) + 0.06)), Value(((std::cos(a2_73649) * L3_73650) * 0.6))})})}; invoke(t167348, NM(5), SITE(109878), t167349, uint32_t(1)); }); });
}
} }
return ({ const Value t167350[] = {m3_73647}; call(G.many3_2089, undefined, t167350, uint32_t(1)); });
}
// function 94144
Value w12323(const Call& c) { (void)c;   const Value d_74518 = c.fn->held_()[0];  Value q2_74522 = c[0]; 
return Value((less(d_74518, element(q2_74522, 0.0), 3) && less(d_74518, element(q2_74522, 1.0), 0)));
}
// white 96279
Value w12532(const Call& c) { (void)c;     Value e_75819 = c[0]; 
return Value(less(get(e_75819, NM(307), SITE(112868)), Value(0.4), 1));
}
// high3 96298
Value w12542(const Call& c) { Globals& G = *now_; (void)c;     Value X_75854 = c[0]; Value z_75855 = c[1]; Value base9_75856 = c[2]; Value k_75857 = c[3]; Value sd_75858 = c[4]; 
return Value(({ double t172958 = (less(z_75855, Value(52.0), 0) ? (num(base9_75856) - 1.0) : (num(base9_75856) - 14.0)); (t172958 + (less(z_75855, Value(9000.0), 1) ? (260.0 * num(({ const Value t172957[] = {sd_75858, add(k_75857, Value(100.0)), X_75854, Value((num(z_75855) * 0.3))}; call(G.ribs2_2997, undefined, t172957, uint32_t(4)); }))) : 0.0)); }));
}
// mix33 98248
Value w12669(const Call& c) { (void)c;     Value a2_76388 = c[0]; Value b_76389 = c[1]; Value t_76390 = c[2]; 
return ({ const Value t173882 = a2_76388; ({ const Value t173883[] = {Value(function(w12670, "", 2, {b_76389, t_76390}, 2))}; invoke(t173882, NM(41), SITE(113530), t173883, uint32_t(1)); }); });
}
// side7 98317
Value f12684(Value u0_76489, Value u1_76490, double y02_76491, double y12_76492, double w2_76493, Value c3_76494, double k_76495, double e_76496, Value L3_76456, double near13_76464, Value m3_76461, Value U2_76459, Value V3_76460) { if (missing(k_76495)) k_76495 = 3.0; if (missing(e_76496)) e_76496 = 0.0; 
return ({ const Value t174039 = L3_76456; ({ const Value t174040[] = {f12681(u0_76489, Value(y02_76491), Value((near13_76464 * (w2_76493 + e_76496))), m3_76461, U2_76459, V3_76460), f12681(u1_76490, Value(y02_76491), Value((near13_76464 * (w2_76493 + e_76496))), m3_76461, U2_76459, V3_76460), f12681(u1_76490, Value(y12_76492), Value((near13_76464 * (w2_76493 + e_76496))), m3_76461, U2_76459, V3_76460), f12681(u0_76489, Value(y12_76492), Value((near13_76464 * (w2_76493 + e_76496))), m3_76461, U2_76459, V3_76460), c3_76494, Value(k_76495)}; invoke(t174039, NM(1606), SITE(113645), t174040, uint32_t(6)); }); });
}
// dim4 98665
Value w12699(const Call& c) { (void)c;     Value c2_76593 = c[0]; Value k_76594 = c[1]; 
return listed({Value((num(element(c2_76593, 0.0)) * num(k_76594))), Value((num(element(c2_76593, 1.0)) * num(k_76594))), Value((num(element(c2_76593, 2.0)) * num(k_76594)))});
}
// lettersWide 99146
Value w12709(const Call& c) { (void)c;     Value t_76615 = c[0]; Value h4_76616 = c[1]; 
return Value(((num(({ const Value t174125 = ({ Arr* t174124 = array(1); spread(t174124, t_76615); Value{t174124}; }); ({ const Value t174126[] = {Value(function(w12710, "", 2, {}, 2)), Value((-1.4))}; invoke(t174125, NM(478), SITE(113708), t174126, uint32_t(2)); }); })) * num(h4_76616)) / 6.0));
}
// o 102653
Value w13104(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_78809 = c.fn->held_()[0]; const Value z_78811 = c.fn->held_()[1];  Value f3_78822 = c[0]; 
return ({ const Value t178618 = self; ({ const Value t178619[] = {get(Q_78809, NM(91), SITE(116174)), f3_78822, z_78811}; invoke(t178618, NM(373), SITE(116175), t178619, uint32_t(3)); }); });
}
// function 102697
Value w13130(const Call& c) { (void)c;   const Value o_78896 = c.fn->held_()[0];  Value f3_78898 = c[0]; 
return Value((num(({ const Value t178685[] = {f3_78898}; call(o_78896, undefined, t178685, uint32_t(1)); })) - 0.8));
}
// function 106715
Value w13413(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_80048 = c.fn->held_()[0]; const Value side7_80047 = c.fn->held_()[1]; const Value at14_80006 = c.fn->held_()[2]; const Value oy_79986 = c.fn->held_()[3];  Value p_80062 = c[0]; Value i_80063 = c[1]; 
Value l_80064 = element(col_80048, i_80063); Value q2_80065 = element(l_80064, (num(lengthOf(l_80064, SITE(118308))) - 1.0)); Value e_80066 = (less(side7_80047, Value(0.0), 0) ? get(p_80062, NM(1647), SITE(118309)) : get(p_80062, NM(1648), SITE(118310))); double o02_80067 = std::fabs(num(({ const Value t181181[] = {p_80062, Value((num(side7_80047) * num(add(e_80066, get(q2_80065, NM(768), SITE(118311))))))}; call(G.bow2_3029, undefined, t181181, uint32_t(2)); }))); Value u0_80068 = ({ const Value t181182[] = {Value((num(add(e_80066, get(q2_80065, NM(768), SITE(118312)))) - o02_80067)), Value(60.0), Value(700.0)}; call(G.ease_28, undefined, t181182, uint32_t(3)); }); Value deep4_80069 = (!equal(get(q2_80065, NM(468), SITE(118320)), null) ? get(q2_80065, NM(167), SITE(118313)) : ({ const Value t181183[] = {get(q2_80065, NM(167), SITE(118314)), Value(({ Value t181186 = get(q2_80065, NM(167), SITE(118315)); Jmin(num(t181186), num((truthy(get(self, NM(299), SITE(118319))) ? Value((num(get(p_80062, NM(186), SITE(118316))) - 30.0)) : ({ const Value t181184 = self; ({ const Value t181185[] = {get(p_80062, NM(64), SITE(118317))}; invoke(t181184, NM(3058), SITE(118318), t181185, uint32_t(1)); }); })))); })), u0_80068}; call(G.mix_26, undefined, t181183, uint32_t(3)); }));
(void)({ const Value t181187 = l_80064; ({ const Value t181188[] = {({ Obj* t181189 = object(5); copyInto(t181189, q2_80065); t181189->put(NM(584), f13407(p_80062, Value((num(side7_80047) * num(add(e_80066, get(q2_80065, NM(768), SITE(118321)))))), deep4_80069, oy_79986)); t181189->put(NM(167), deep4_80069); t181189->put(NM(768), add(get(q2_80065, NM(768), SITE(118322)), Value(1.0))); t181189->put(NM(1043), Value(0.0)); Value{t181189}; })}; invoke(t181187, NM(5), SITE(118323), t181188, uint32_t(1)); }); });
for (Walk t181190(listed({Value(4900.0), Value(7200.0)})); t181190.next();) { Value d_80070 = t181190.now();
{
double u_80071 = (1.0 - num(({ const Value t181191[] = {Value(((std::fabs(num(({ const Value t181192[] = {p_80062, Value((num(side7_80047) * num(add(e_80066, d_80070))))}; call(G.bow2_3029, undefined, t181192, uint32_t(2)); }))) - o02_80067) / 900.0))}; call(G.clamp_25, undefined, t181191, uint32_t(1)); }))); Value h4_80072 = (!equal(get(q2_80065, NM(468), SITE(118328)), null) ? get(q2_80065, NM(167), SITE(118324)) : Value(Jmin(num(deep4_80069), num(({ const Value t181193[] = {Value(({ double t181194 = (num(get(p_80062, NM(186), SITE(118325))) - 30.0); Jmin(t181194, num(get(q2_80065, NM(167), SITE(118326)))); })), get(q2_80065, NM(167), SITE(118327)), Value(u_80071)}; call(G.mix_26, undefined, t181193, uint32_t(3)); }))))); double o_80073 = (num(side7_80047) * num(add(e_80066, d_80070)));
(void)({ const Value t181195 = l_80064; ({ const Value t181196[] = {({ Obj* t181197 = object(5); copyInto(t181197, q2_80065); t181197->put(NM(584), (less(u0_80068, Value(0.02), 1) ? listed({({ Value t181198 = get(p_80062, NM(0), SITE(118329)); add(t181198, Value((num(get(p_80062, NM(110), SITE(118330))) * o_80073))); }), Value((num(h4_80072) - num(oy_79986))), ({ Value t181199 = get(p_80062, NM(88), SITE(118331)); add(t181199, Value((num(get(p_80062, NM(97), SITE(118332))) * o_80073))); })}) : f13407(p_80062, Value(o_80073), h4_80072, oy_79986))); t181197->put(NM(167), h4_80072); t181197->put(NM(768), d_80070); t181197->put(NM(1043), Value(({ Value t181200 = get(q2_80065, NM(1043), SITE(118333)); (num(t181200) * (((u_80071 > 0.0) && less(u0_80068, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t181197}; })}; invoke(t181195, NM(5), SITE(118334), t181196, uint32_t(1)); }); });
}
}
return undefined;
}
// sheet9 107917
Value w13621(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_81263 = c[0]; Value canvas2_81264 = c[1]; 
Value t_81265 = (less(lengthOf(l_81263, SITE(120567)), Value(1.0), 1) ? ({ const Value t183322 = l_81263; invoke(t183322, NM(208), SITE(120566), nullptr, uint32_t(0)); }) : null);
Value w_81266 = get(canvas2_81264, NM(51), SITE(120568)); Value h4_81267 = get(canvas2_81264, NM(344), SITE(120569));
if (((!truthy(t_81265) || !equal(get(t_81265, NM(3086), SITE(120570)), w_81266)) || !equal(get(t_81265, NM(3087), SITE(120571)), h4_81267))) {
{
if (truthy(t_81265)) {
(void)({ const Value t183323 = get(self, NM(286), SITE(120572)); ({ const Value t183324[] = {t_81265}; invoke(t183323, NM(910), SITE(120573), t183324, uint32_t(1)); }); });
}
(void)(t_81265 = ({ const Value t183325 = get(self, NM(286), SITE(120574)); ({ const Value t183326[] = {w_81266, h4_81267, Value(false)}; invoke(t183325, NM(1303), SITE(120575), t183326, uint32_t(3)); }); }));
(void)({ const Value t183327 = w_81266; set(t_81265, NM(3086), t183327, SITE(120576)); t183327; });
(void)({ const Value t183328 = h4_81267; set(t_81265, NM(3087), t183328, SITE(120577)); t183328; });
}
}
(void)({ const Value t183329 = l_81263; ({ const Value t183330[] = {t_81265}; invoke(t183329, NM(5), SITE(120578), t183330, uint32_t(1)); }); });
(void)({ const Value t183331 = get(self, NM(286), SITE(120579)); ({ const Value t183332[] = {t_81265, canvas2_81264, Value(0.0), Value(0.0), Value(false)}; invoke(t183331, NM(143), SITE(120580), t183332, uint32_t(5)); }); });
return get(t_81265, NM(1), SITE(120581));
}
// blur2 108351
Value w13672(const Call& c) { (void)c;     Box* l_81500 = box(c[0]); Value r_81501 = c[1]; 
{ double k_81502 = 0.0;
for (; (k_81502 < 2.0); (k_81502 = (k_81502 + 1.0))) {
{
Value s2_81503 = listed({Value(0.0)});
for (Walk t183952(l_81500->v); t183952.next();) { Value v_81504 = t183952.now();
(void)({ const Value t183953 = s2_81503; ({ const Value t183954[] = {add(({ const Value t183955 = s2_81503; ({ const Value t183956[] = {Value((-1.0))}; invoke(t183955, NM(6), SITE(121112), t183956, uint32_t(1)); }); }), v_81504)}; invoke(t183953, NM(5), SITE(121113), t183954, uint32_t(1)); }); });
}
(void)(l_81500->v = ({ const Value t183957 = l_81500->v; ({ const Value t183958[] = {Value(function(w13673, "", 2, {r_81501, Value(reinterpret_cast<uint64_t>(l_81500), 0), s2_81503}, 2))}; invoke(t183957, NM(41), SITE(121114), t183958, uint32_t(1)); }); }));
}
} }
return l_81500->v;
}
// line5 109586
Value w13711(const Call& c) { (void)c;     Value P14_81651 = c[0]; Value l_81652 = restArgs(c, 1); 
for (Walk t184178(l_81652); t184178.next();) { Value d_81653 = t184178.now();
(void)({ const Value t184179 = P14_81651; ({ const Value t184180[] = {d_81653, Value(0.5), TX(2484), Value(0.75)}; invoke(t184179, NM(1775), SITE(121194), t184180, uint32_t(4)); }); });
}
return undefined;
}
// lid 109689
Value w13719(const Call& c) { (void)c;     Value P14_81677 = c[0]; 
(void)({ const Value t184239 = P14_81677; ({ const Value t184240[] = {TX(8558), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.6), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t184239, NM(1776), SITE(121210), t184240, uint32_t(4)); }); });
(void)({ const Value t184241 = P14_81677; ({ const Value t184242[] = {TX(8559), Value(0.7), TX(2484), Value(0.8)}; invoke(t184241, NM(1775), SITE(121211), t184242, uint32_t(4)); }); });
return undefined;
}
// over 109783
Value w13726(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81689 = c[0]; 
(void)({ const Value t184340 = P14_81689; ({ const Value t184341[] = {({ const Value t184342[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx_3451, undefined, t184342, uint32_t(5)); }), TX(2489)}; invoke(t184340, NM(76), SITE(121240), t184341, uint32_t(2)); }); });
return undefined;
}
// back 109800
Value w13727(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81690 = c[0]; 
(void)({ const Value t184343[] = {P14_81690, TX(8570)}; call(G.line5_3474, undefined, t184343, uint32_t(2)); });
(void)({ const Value t184344 = P14_81690; ({ const Value t184345[] = {({ const Value t184346[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3453, undefined, t184346, uint32_t(5)); }), TX(1407), Value(0.8)}; invoke(t184344, NM(166), SITE(121241), t184345, uint32_t(3)); }); });
(void)({ const Value t184347 = P14_81690; ({ const Value t184348[] = {({ const Value t184349[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3451, undefined, t184349, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t184347, NM(166), SITE(121242), t184348, uint32_t(3)); }); });
(void)({ const Value t184350 = P14_81690; ({ const Value t184351[] = {({ const Value t184352[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx_3451, undefined, t184352, uint32_t(4)); }), TX(2489), Value(0.85)}; invoke(t184350, NM(166), SITE(121243), t184351, uint32_t(3)); }); });
(void)({ const Value t184353[] = {P14_81690, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8571), Value(true), Value(2.2)}; call(G.lam_6332, undefined, t184353, uint32_t(5)); });
(void)({ const Value t184354 = P14_81690; ({ const Value t184355[] = {TX(1412), ({ const Value t184356[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3451, undefined, t184356, uint32_t(5)); })}; invoke(t184354, NM(225), SITE(121244), t184355, uint32_t(2)); }); });
(void)({ const Value t184357 = P14_81690; ({ const Value t184358[] = {({ const Value t184359[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3451, undefined, t184359, uint32_t(5)); }), TX(8564)}; invoke(t184357, NM(76), SITE(121245), t184358, uint32_t(2)); }); });
return undefined;
}
// nose 110250
Value w13764(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81783 = c[0]; 
Value d_81784 = ({ const Value t184760[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan2_3453, undefined, t184760, uint32_t(7)); });
(void)({ const Value t184761 = P14_81783; ({ const Value t184762[] = {d_81784, TX(1414)}; invoke(t184761, NM(166), SITE(121367), t184762, uint32_t(2)); }); });
(void)({ const Value t184763 = P14_81783; ({ const Value t184764[] = {d_81784, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t184763, NM(201), SITE(121368), t184764, uint32_t(4)); }); });
(void)({ const Value t184765[] = {P14_81783, ({ const Value t184766[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan2_3453, undefined, t184766, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole2_3476, undefined, t184765, uint32_t(4)); });
for (Walk t184767(listed({Value(80.5), Value(89.5)})); t184767.next();) { Value y_81785 = t184767.now();
(void)({ const Value t184768 = P14_81783; ({ const Value t184769[] = {glue({TX(8606), y_81785, TX(8607), y_81785}), Value(2.0), TX(1414), Value(0.9)}; invoke(t184768, NM(168), SITE(121369), t184769, uint32_t(4)); }); });
}
{ double x_81786 = 9.0;
for (; (x_81786 < 54.0); (void)(x_81786 = (x_81786 + 9.0))) {
(void)({ const Value t184771 = P14_81783; ({ const Value t184772[] = {glue({TX(1626), Value(x_81786), TX(8608), Value(x_81786), TX(8609)}), Value(0.7), TX(2503), Value(0.8)}; invoke(t184771, NM(1775), SITE(121370), t184772, uint32_t(4)); }); });
} }
(void)({ Value t184774 = ({ const Value t184773[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx_3451, undefined, t184773, uint32_t(5)); }); f4398(P14_81783, t184774, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t184775 = P14_81783; ({ const Value t184776[] = {TX(1839), ({ const Value t184777[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_3450, undefined, t184777, uint32_t(6)); })}; invoke(t184775, NM(225), SITE(121371), t184776, uint32_t(2)); }); });
(void)({ const Value t184778 = P14_81783; ({ const Value t184779[] = {({ const Value t184780[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx_3451, undefined, t184780, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t184778, NM(76), SITE(121372), t184779, uint32_t(3)); }); });
(void)({ const Value t184781 = P14_81783; ({ const Value t184782[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t184781, NM(547), SITE(121373), t184782, uint32_t(4)); }); });
return undefined;
}
// lid 110346
Value w13769(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81795 = c[0]; 
(void)({ const Value t184854 = P14_81795; ({ const Value t184855[] = {({ const Value t184856[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx_3451, undefined, t184856, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t184854, NM(166), SITE(121390), t184855, uint32_t(3)); }); });
(void)({ const Value t184857 = P14_81795; ({ const Value t184858[] = {({ const Value t184859[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx_3451, undefined, t184859, uint32_t(4)); }), TX(2534), Value(0.6)}; invoke(t184857, NM(166), SITE(121391), t184858, uint32_t(3)); }); });
return undefined;
}
// lid 110520
Value w13781(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81836 = c[0]; 
(void)({ const Value t185068 = P14_81836; ({ const Value t185069[] = {({ const Value t185070[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_3450, undefined, t185070, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t185068, NM(166), SITE(121444), t185069, uint32_t(3)); }); });
(void)({ const Value t185071 = P14_81836; ({ const Value t185072[] = {({ const Value t185073[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_3450, undefined, t185073, uint32_t(4)); }), TX(2534), Value(0.5)}; invoke(t185071, NM(166), SITE(121445), t185072, uint32_t(3)); }); });
(void)({ const Value t185074 = P14_81836; ({ const Value t185075[] = {({ const Value t185076[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx_3451, undefined, t185076, uint32_t(4)); }), TX(2489), Value(0.75)}; invoke(t185074, NM(166), SITE(121446), t185075, uint32_t(3)); }); });
return undefined;
}
// lid 110894
Value w13807(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81883 = c[0]; 
(void)({ const Value t185528 = P14_81883; ({ const Value t185529[] = {({ const Value t185530[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3451, undefined, t185530, uint32_t(4)); }), TX(2534)}; invoke(t185528, NM(166), SITE(121568), t185529, uint32_t(2)); }); });
(void)({ const Value t185531 = P14_81883; ({ const Value t185532[] = {({ const Value t185533[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx_3451, undefined, t185533, uint32_t(4)); }), TX(2534), Value(0.8)}; invoke(t185531, NM(166), SITE(121569), t185532, uint32_t(3)); }); });
return undefined;
}
// function 111022
Value w13818(const Call& c) { (void)c;   const Value P14_81910 = c.fn->held_()[0]; const Value s2_81911 = c.fn->held_()[1];   
return ({ double t185711 = ((-num(s2_81911)) * 38.0); Value t185712 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t185713 = listed({Value(104.0), Value(70.0), Value(50.0)}); f4411(P14_81910, Value(t185711), Value(172.0), 1.0, t185712, t185713, ({ 0.0; undefined; }), Value(true)); });
}
// back 111239
Value w13836(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81947 = c[0]; 
Value g_81948 = ({ const Value t185989[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan2_3453, undefined, t185989, uint32_t(7)); });
(void)({ const Value t185990[] = {P14_81947, g_81948, Value(130.0), Value(290.0), Value(3.0)}; call(G.one6_3494, undefined, t185990, uint32_t(5)); });
(void)({ const Value t185991[] = {P14_81947, g_81948, Value(function(w13837, "", 0, {P14_81947}, 2))}; call(G.inside9_3458, undefined, t185991, uint32_t(3)); });
(void)({ const Value t185992 = P14_81947; ({ const Value t185993[] = {TX(23), ({ const Value t185994[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx_3451, undefined, t185994, uint32_t(5)); })}; invoke(t185992, NM(225), SITE(121703), t185993, uint32_t(2)); }); });
(void)({ const Value t185995 = P14_81947; ({ const Value t185996[] = {TX(1839), ({ const Value t185997[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx_3451, undefined, t185997, uint32_t(5)); })}; invoke(t185995, NM(225), SITE(121704), t185996, uint32_t(2)); }); });
(void)({ const Value t185998 = P14_81947; ({ const Value t185999[] = {TX(2514), ({ const Value t186000[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx_3451, undefined, t186000, uint32_t(5)); })}; invoke(t185998, NM(225), SITE(121705), t185999, uint32_t(2)); }); });
(void)({ const Value t186001 = P14_81947; ({ const Value t186002[] = {TX(1412), ({ const Value t186003[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx_3451, undefined, t186003, uint32_t(5)); })}; invoke(t186001, NM(225), SITE(121706), t186002, uint32_t(2)); }); });
(void)({ const Value t186004 = P14_81947; ({ const Value t186005[] = {TX(8676), Value(0.6), TX(2484), Value(0.5)}; invoke(t186004, NM(168), SITE(121707), t186005, uint32_t(4)); }); });
(void)({ const Value t186006[] = {P14_81947, ({ const Value t186007[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan2_3453, undefined, t186007, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3476, undefined, t186006, uint32_t(4)); });
return undefined;
}
// face 111956
Value w13889(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82055 = c[0]; 
(void)({ const Value t186557 = P14_82055; ({ const Value t186558[] = {({ const Value t186559[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx_3451, undefined, t186559, uint32_t(4)); }), TX(1415), Value(0.12)}; invoke(t186557, NM(166), SITE(121855), t186558, uint32_t(3)); }); });
return undefined;
}
// first 112756
Value w13956(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82225 = c[0]; Value back4_82226 = c[1]; 
if (!truthy(back4_82226)) {
(void)f4442(P14_82225, 92.0, 88.0, 46.0, undefined);
} else {
{
(void)({ const Value t187422 = P14_82225; ({ const Value t187423[] = {({ const Value t187424[] = {Value(56.0), Value(20.0), Value(80.0), Value(110.0)}; call(G.bx_3451, undefined, t187424, uint32_t(4)); }), TX(2523)}; invoke(t187422, NM(76), SITE(122127), t187423, uint32_t(2)); }); });
(void)f4442(P14_82225, 92.0, 88.0, 46.0, undefined);
}
}
(void)({ const Value t187425 = P14_82225; ({ const Value t187426[] = {({ const Value t187427[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx_3451, undefined, t187427, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t187425, NM(166), SITE(122128), t187426, uint32_t(2)); }); });
(void)({ const Value t187428 = P14_82225; ({ const Value t187429[] = {({ const Value t187430[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx_3451, undefined, t187430, uint32_t(4)); }), TX(2489)}; invoke(t187428, NM(76), SITE(122129), t187429, uint32_t(2)); }); });
(void)({ const Value t187431 = P14_82225; ({ const Value t187432[] = {({ const Value t187433[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx_3451, undefined, t187433, uint32_t(5)); }), TX(2489)}; invoke(t187431, NM(166), SITE(122130), t187432, uint32_t(2)); }); });
(void)({ const Value t187434 = P14_82225; ({ const Value t187435[] = {({ const Value t187436[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3451, undefined, t187436, uint32_t(5)); }), TX(1417)}; invoke(t187434, NM(166), SITE(122131), t187435, uint32_t(2)); }); });
(void)({ const Value t187437 = P14_82225; ({ const Value t187438[] = {({ const Value t187439[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3451, undefined, t187439, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.25)})})}; invoke(t187437, NM(201), SITE(122132), t187438, uint32_t(4)); }); });
return undefined;
}
// regolith 113857
Value w14028(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82439 = c[0]; Value w_82440 = c[1]; Value y_82441 = c[2]; Value h4_82442 = c[3]; 
Value d_82443 = glue({TX(1626), Value((-num(w_82440))), TX(25), y_82441, TX(2497), Value(((-num(w_82440)) * 0.8)), TX(25), add(y_82441, Value((num(h4_82442) * 0.62))), TX(190), Value(((-num(w_82440)) * 0.42)), TX(25), add(y_82441, Value((num(h4_82442) * 0.8))), TX(190), Value(((-num(w_82440)) * 0.12)), TX(25), add(y_82441, h4_82442), TX(2497), Value((num(w_82440) * 0.2)), TX(25), add(y_82441, Value((num(h4_82442) * 1.02))), TX(190), Value((num(w_82440) * 0.52)), TX(25), add(y_82441, Value((num(h4_82442) * 0.78))), TX(190), Value((num(w_82440) * 0.7)), TX(25), add(y_82441, Value((num(h4_82442) * 0.52))), TX(2497), Value((num(w_82440) * 0.84)), TX(25), add(y_82441, Value((num(h4_82442) * 0.36))), TX(190), Value((num(w_82440) * 0.94)), TX(25), add(y_82441, Value((num(h4_82442) * 0.2))), TX(190), w_82440, TX(25), y_82441, TX(2482)});
(void)({ const Value t188840 = P14_82439; ({ const Value t188841[] = {d_82443, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t188840, NM(166), SITE(122606), t188841, uint32_t(2)); }); });
(void)({ const Value t188842[] = {P14_82439, d_82443, Value(function(w14029, "", 0, {w_82440, y_82441, h4_82442, P14_82439}, 2))}; call(G.inside9_3458, undefined, t188842, uint32_t(3)); });
(void)({ const Value t188843 = P14_82439; ({ const Value t188844[] = {d_82443, y_82441, add(y_82441, h4_82442), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.08)})})}; invoke(t188843, NM(201), SITE(122607), t188844, uint32_t(4)); }); });
return undefined;
}
// rear 115411
Value w14123(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82803 = c[0]; 
(void)({ const Value t191536 = P14_82803; ({ const Value t191537[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t191536, NM(518), SITE(123497), t191537, uint32_t(3)); }); });
(void)({ const Value t191538 = P14_82803; ({ const Value t191539[] = {({ const Value t191540[] = {TX(9369)}; call(G.m_3581, undefined, t191540, uint32_t(1)); }), TX(1415)}; invoke(t191538, NM(166), SITE(123498), t191539, uint32_t(2)); }); });
Value Q_82804 = ({ const Value t191541[] = {G.S72_3591, TX(9370)}; call(G.hull4_3582, undefined, t191541, uint32_t(2)); });
(void)({ const Value t191542 = P14_82803; ({ const Value t191543[] = {Q_82804}; invoke(t191542, NM(166), SITE(123499), t191543, uint32_t(1)); }); });
(void)({ const Value t191544[] = {P14_82803, Q_82804, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round10_3585, undefined, t191544, uint32_t(6)); });
(void)({ const Value t191545 = P14_82803; ({ const Value t191546[] = {({ const Value t191547[] = {TX(9371)}; call(G.m_3581, undefined, t191547, uint32_t(1)); }), TX(1415)}; invoke(t191545, NM(166), SITE(123500), t191546, uint32_t(2)); }); });
(void)({ const Value t191548 = P14_82803; ({ const Value t191549[] = {({ const Value t191550[] = {TX(9372)}; call(G.m_3581, undefined, t191550, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(1401)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t191548, NM(201), SITE(123501), t191549, uint32_t(4)); }); });
{ double y_82807 = 102.4;
for (; (y_82807 < 120.0); (void)(y_82807 = (y_82807 + 1.6))) {
(void)({ const Value t191552 = P14_82803; ({ const Value t191553[] = {glue({TX(1626), Value((-(50.0 - ((y_82807 - 101.0) * 0.5)))), TX(25), Value(y_82807), TX(8967), Value((50.0 - ((y_82807 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t191552, NM(168), SITE(123502), t191553, uint32_t(4)); }); });
} }
(void)({ const Value t191554 = P14_82803; ({ const Value t191555[] = {({ const Value t191556[] = {TX(9373)}; call(G.s_3580, undefined, t191556, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.5), TX(1407), Value(0.02)}), listed({Value(1.0), TX(1346), Value(0.28)})})}; invoke(t191554, NM(1776), SITE(123503), t191555, uint32_t(4)); }); });
(void)({ const Value t191557 = P14_82803; ({ const Value t191558[] = {({ const Value t191559[] = {TX(9374)}; call(G.s_3580, undefined, t191559, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.6), TX(1346), Value(0.16)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t191557, NM(1776), SITE(123504), t191558, uint32_t(4)); }); });
(void)({ const Value t191560 = P14_82803; ({ const Value t191561[] = {TX(9375), Value(1.5), TX(1415)}; invoke(t191560, NM(168), SITE(123505), t191561, uint32_t(3)); }); });
(void)({ const Value t191562 = P14_82803; ({ const Value t191563[] = {TX(9376), Value(0.8), TX(1415)}; invoke(t191562, NM(168), SITE(123506), t191563, uint32_t(3)); }); });
(void)({ const Value t191564 = P14_82803; ({ const Value t191565[] = {TX(9377), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t191564, NM(168), SITE(123507), t191565, uint32_t(3)); }); });
Value K_82805 = ({ const Value t191566[] = {TX(9378)}; call(G.m_3581, undefined, t191566, uint32_t(1)); });
(void)({ const Value t191567 = P14_82803; ({ const Value t191568[] = {K_82805, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1407), Value(0.16)}), listed({Value(0.5), TX(1346), Value(0.04)}), listed({Value(1.0), TX(1346), Value(0.46)})})}; invoke(t191567, NM(201), SITE(123508), t191568, uint32_t(4)); }); });
(void)({ const Value t191569 = P14_82803; ({ const Value t191570[] = {({ const Value t191571[] = {TX(9379)}; call(G.s_3580, undefined, t191571, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.8)}; invoke(t191569, NM(1775), SITE(123509), t191570, uint32_t(4)); }); });
(void)({ const Value t191572 = P14_82803; ({ const Value t191573[] = {TX(9380), Value(0.5), TX(2484), Value(0.85)}; invoke(t191572, NM(168), SITE(123510), t191573, uint32_t(4)); }); });
(void)({ const Value t191574 = P14_82803; ({ const Value t191575[] = {({ const Value t191576[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box5_3584, undefined, t191576, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t191574, NM(166), SITE(123511), t191575, uint32_t(2)); }); });
(void)({ const Value t191577 = P14_82803; ({ const Value t191578[] = {TX(1412), ({ const Value t191579[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box5_3584, undefined, t191579, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t191577, NM(225), SITE(123512), t191578, uint32_t(3)); }); });
{ double x_82808 = (-18.0);
for (; (x_82808 < 19.0); (void)(x_82808 = (x_82808 + 1.8))) {
(void)({ const Value t191581 = P14_82803; ({ const Value t191582[] = {glue({TX(1626), Value(x_82808), TX(9381)}), Value(0.18), TX(1415), Value(0.3)}; invoke(t191581, NM(168), SITE(123513), t191582, uint32_t(4)); }); });
} }
Value L3_82806 = ({ const Value t191583[] = {TX(9382)}; call(G.s_3580, undefined, t191583, uint32_t(1)); });
(void)({ const Value t191584 = P14_82803; ({ const Value t191585[] = {L3_82806, TX(1415)}; invoke(t191584, NM(76), SITE(123514), t191585, uint32_t(2)); }); });
(void)({ const Value t191586 = P14_82803; ({ const Value t191587[] = {L3_82806, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t191586, NM(1776), SITE(123515), t191587, uint32_t(4)); }); });
(void)({ const Value t191588 = P14_82803; ({ const Value t191589[] = {L3_82806, Value(0.7), TX(1415), Value(0.95)}; invoke(t191588, NM(1775), SITE(123516), t191589, uint32_t(4)); }); });
(void)({ const Value t191590 = P14_82803; ({ const Value t191591[] = {TX(1839), ({ const Value t191592[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring3_3583, undefined, t191592, uint32_t(3)); })}; invoke(t191590, NM(225), SITE(123517), t191591, uint32_t(2)); }); });
(void)({ const Value t191593 = P14_82803; ({ const Value t191594[] = {TX(23), ({ const Value t191595[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring3_3583, undefined, t191595, uint32_t(3)); })}; invoke(t191593, NM(225), SITE(123518), t191594, uint32_t(2)); }); });
(void)({ const Value t191596 = P14_82803; ({ const Value t191597[] = {TX(23), ({ const Value t191598[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring3_3583, undefined, t191598, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t191596, NM(225), SITE(123519), t191597, uint32_t(3)); }); });
(void)({ const Value t191599 = P14_82803; ({ const Value t191600[] = {TX(2514), ({ const Value t191601[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring3_3583, undefined, t191601, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t191599, NM(225), SITE(123520), t191600, uint32_t(3)); }); });
(void)({ const Value t191602 = P14_82803; ({ const Value t191603[] = {({ const Value t191604[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring3_3583, undefined, t191604, uint32_t(3)); }), Value(0.8), TX(8564), Value(0.8)}; invoke(t191602, NM(1775), SITE(123521), t191603, uint32_t(4)); }); });
for (Walk t191605(listed({Value(57.2), Value(36.4), Value(25.8)})); t191605.next();) { Value x_82809 = t191605.now();
{ double i_82810 = (-3.0);
for (; (i_82810 < 4.0); (i_82810 = (i_82810 + 1.0))) {
{
double h4_82811 = std::sqrt((20.0 - (({ double t191607 = i_82810; (t191607 * i_82810); }) * 1.44)));
(void)({ const Value t191608 = P14_82803; ({ const Value t191609[] = {glue({TX(1626), add(x_82809, Value((i_82810 * 1.2))), TX(25), Value((81.2 - (h4_82811 * 0.8))), TX(9307), Value((81.2 + (h4_82811 * 0.8)))}), Value(0.2), TX(1415), Value(0.3)}; invoke(t191608, NM(1775), SITE(123522), t191609, uint32_t(4)); }); });
}
} }
}
for (Walk t191610(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t191610.next();) { Value x_82812 = t191610.now();
(void)({ const Value t191611 = P14_82803; ({ const Value t191612[] = {({ const Value t191613[] = {x_82812, Value(81.2), Value(4.6)}; call(G.ring3_3583, undefined, t191613, uint32_t(3)); }), Value(0.3), TX(1558), Value(0.16)}; invoke(t191611, NM(1775), SITE(123523), t191612, uint32_t(4)); }); });
}
(void)({ const Value t191614 = P14_82803; ({ const Value t191615[] = {({ const Value t191616[] = {TX(9383)}; call(G.s_3580, undefined, t191616, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.7)}; invoke(t191614, NM(1775), SITE(123524), t191615, uint32_t(4)); }); });
(void)({ const Value t191617 = P14_82803; ({ const Value t191618[] = {({ const Value t191619[] = {TX(9384)}; call(G.s_3580, undefined, t191619, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.6), TX(1407), Value(0.34)}), listed({Value(1.0), TX(1407), Value(0.0)})})}; invoke(t191617, NM(1776), SITE(123525), t191618, uint32_t(4)); }); });
(void)({ const Value t191620 = P14_82803; ({ const Value t191621[] = {({ const Value t191622[] = {TX(9385)}; call(G.s_3580, undefined, t191622, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.45)}; invoke(t191620, NM(1775), SITE(123526), t191621, uint32_t(4)); }); });
(void)({ const Value t191623[] = {P14_82803, Q_82804, Value(66.0), Value(74.6), TX(1346), Value(0.42)}; call(G.band3_3586, undefined, t191623, uint32_t(6)); });
(void)({ const Value t191624 = P14_82803; ({ const Value t191625[] = {({ const Value t191626[] = {TX(9386)}; call(G.m_3581, undefined, t191626, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1749), Value(0.45)})})}; invoke(t191624, NM(201), SITE(123527), t191625, uint32_t(4)); }); });
(void)({ const Value t191627 = P14_82803; ({ const Value t191628[] = {({ const Value t191629[] = {TX(9387)}; call(G.s_3580, undefined, t191629, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(1407), Value(0.06)}), listed({Value(0.6), TX(1407), Value(0.3)}), listed({Value(1.0), TX(1749), Value(0.4)})})}; invoke(t191627, NM(1776), SITE(123528), t191628, uint32_t(4)); }); });
(void)({ const Value t191630 = P14_82803; ({ const Value t191631[] = {({ const Value t191632[] = {TX(9388)}; call(G.m_3581, undefined, t191632, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t191630, NM(201), SITE(123529), t191631, uint32_t(4)); }); });
(void)({ const Value t191633 = P14_82803; ({ const Value t191634[] = {({ const Value t191635[] = {TX(9389)}; call(G.s_3580, undefined, t191635, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.5)}; invoke(t191633, NM(168), SITE(123530), t191634, uint32_t(4)); }); });
(void)({ const Value t191636 = P14_82803; ({ const Value t191637[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t191636, NM(547), SITE(123531), t191637, uint32_t(4)); }); });
(void)({ const Value t191638[] = {P14_82803, Q_82804, Value(34.0), Value(42.0), TX(1346), Value(0.3)}; call(G.band3_3586, undefined, t191638, uint32_t(6)); });
(void)({ const Value t191639 = P14_82803; ({ const Value t191640[] = {({ const Value t191641[] = {TX(9390)}; call(G.s_3580, undefined, t191641, uint32_t(1)); }), TX(1415)}; invoke(t191639, NM(166), SITE(123532), t191640, uint32_t(2)); }); });
(void)({ const Value t191642 = P14_82803; ({ const Value t191643[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t191642, NM(722), SITE(123533), t191643, uint32_t(5)); }); });
(void)({ const Value t191644 = P14_82803; ({ const Value t191645[] = {({ const Value t191646[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring3_3583, undefined, t191646, uint32_t(4)); }), Value(0.5), TX(1414), Value(0.9)}; invoke(t191644, NM(168), SITE(123534), t191645, uint32_t(4)); }); });
if (!truthy(get(get(P14_82803, NM(94), SITE(123535)), NM(960), SITE(123536)))) {
{
Value W8_82813 = ({ const Value t191647[] = {TX(9391)}; call(G.m_3581, undefined, t191647, uint32_t(1)); });
(void)({ const Value t191648 = P14_82803; ({ const Value t191649[] = {W8_82813}; invoke(t191648, NM(166), SITE(123537), t191649, uint32_t(1)); }); });
(void)({ const Value t191650 = P14_82803; ({ const Value t191651[] = {W8_82813, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(1407), Value(0.1)}), listed({Value(0.7), TX(1407), Value(0.24)}), listed({Value(0.86), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t191650, NM(201), SITE(123538), t191651, uint32_t(4)); }); });
(void)({ const Value t191652 = P14_82803; ({ const Value t191653[] = {W8_82813, Value(0.4), TX(2484), Value(0.75)}; invoke(t191652, NM(168), SITE(123539), t191653, uint32_t(4)); }); });
(void)({ const Value t191654 = P14_82803; ({ const Value t191655[] = {({ const Value t191656[] = {TX(9392)}; call(G.s_3580, undefined, t191656, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.4)}; invoke(t191654, NM(1775), SITE(123540), t191655, uint32_t(4)); }); });
(void)({ const Value t191657 = P14_82803; ({ const Value t191658[] = {TX(9393), Value(0.3), TX(2484), Value(0.5)}; invoke(t191657, NM(1775), SITE(123541), t191658, uint32_t(4)); }); });
}
}
return undefined;
}
// pane5 116619
Value w14175(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83174 = c[0]; Value frame5_83175 = c[1]; Value glass3_83176 = c[2]; Value y02_83177 = c[3]; Value y12_83178 = c[4]; 
(void)({ const Value t193959 = P14_83174; ({ const Value t193960[] = {frame5_83175, TX(1415)}; invoke(t193959, NM(166), SITE(124335), t193960, uint32_t(2)); }); });
(void)({ const Value t193961 = P14_83174; ({ const Value t193962[] = {glass3_83176, y02_83177, y12_83178, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1401)}), listed({Value(1.0), G.PANE_3613})})}; invoke(t193961, NM(201), SITE(124336), t193962, uint32_t(4)); }); });
return undefined;
}
// bars3 119006
Value w14279(const Call& c) { (void)c;     Value P14_83718 = c[0]; Value y02_83719 = c[1]; Value y12_83720 = c[2]; Value n3_83721 = c[3]; Value x_83722 = c[4]; Value t198781 = c[5]; if (t198781.undef()) t198781 = TX(2489); Value col_83723 = t198781; Value t198782 = c[6]; if (t198782.undef()) t198782 = Value(0.8); Value w_83724 = t198782; Value t198783 = c[7]; if (t198783.undef()) t198783 = Value(0.9); Value a2_83725 = t198783; 
{ double i_83726 = 0.0;
for (; less(Value(i_83726), n3_83721, 0); (i_83726 = (i_83726 + 1.0))) {
{
Value y_83727 = add(y02_83719, Value(({ double t198786 = ({ double t198785 = (num(y12_83720) - num(y02_83719)); (t198785 * i_83726); }); (t198786 / (num(n3_83721) - 1.0)); })));
(void)({ const Value t198787 = P14_83718; ({ const Value t198788[] = {glue({TX(1626), Value((-num(x_83722))), TX(25), y_83727, TX(2481), x_83722, TX(25), y_83727}), w_83724, col_83723, a2_83725}; invoke(t198787, NM(168), SITE(125948), t198788, uint32_t(4)); }); });
}
} }
return undefined;
}
// dash 119973
Value w14315(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83911 = c[0]; 
(void)({ const Value t200357 = P14_83911; ({ const Value t200358[] = {TX(11041), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t200357, NM(166), SITE(126586), t200358, uint32_t(2)); }); });
(void)({ const Value t200359 = P14_83911; ({ const Value t200360[] = {TX(11042), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t200359, NM(201), SITE(126587), t200360, uint32_t(4)); }); });
(void)({ const Value t200361 = P14_83911; ({ const Value t200362[] = {TX(11043), TX(1415)}; invoke(t200361, NM(166), SITE(126588), t200362, uint32_t(2)); }); });
(void)({ const Value t200363 = P14_83911; ({ const Value t200364[] = {TX(11044), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t200363, NM(168), SITE(126589), t200364, uint32_t(4)); }); });
(void)({ const Value t200365[] = {P14_83911, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_3685, undefined, t200365, uint32_t(6)); });
Value M7_83912 = TX(11045);
(void)({ const Value t200366 = P14_83911; ({ const Value t200367[] = {M7_83912, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t200366, NM(166), SITE(126590), t200367, uint32_t(2)); }); });
(void)({ const Value t200368 = P14_83911; ({ const Value t200369[] = {M7_83912, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t200368, NM(201), SITE(126591), t200369, uint32_t(4)); }); });
(void)({ const Value t200370 = P14_83911; ({ const Value t200371[] = {M7_83912, Value(0.4), TX(1415), Value(0.7)}; invoke(t200370, NM(168), SITE(126592), t200371, uint32_t(4)); }); });
(void)({ const Value t200372[] = {P14_83911, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3685, undefined, t200372, uint32_t(6)); });
(void)({ const Value t200373[] = {P14_83911, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3685, undefined, t200373, uint32_t(6)); });
(void)({ const Value t200374 = P14_83911; ({ const Value t200375[] = {({ const Value t200376[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box7_3659, undefined, t200376, uint32_t(5)); }), TX(1415), Value(0.7)}; invoke(t200374, NM(166), SITE(126593), t200375, uint32_t(3)); }); });
(void)({ const Value t200377 = P14_83911; ({ const Value t200378[] = {({ const Value t200379[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box7_3659, undefined, t200379, uint32_t(5)); }), TX(1415)}; invoke(t200377, NM(166), SITE(126594), t200378, uint32_t(2)); }); });
(void)({ const Value t200380 = P14_83911; ({ const Value t200381[] = {({ const Value t200382[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box7_3659, undefined, t200382, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t200380, NM(166), SITE(126595), t200381, uint32_t(2)); }); });
(void)({ const Value t200383 = P14_83911; ({ const Value t200384[] = {({ const Value t200385[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box7_3659, undefined, t200385, uint32_t(5)); }), TX(1415)}; invoke(t200383, NM(166), SITE(126596), t200384, uint32_t(2)); }); });
(void)({ const Value t200386 = P14_83911; ({ const Value t200387[] = {TX(11046), Value(0.5), TX(2503), Value(0.8)}; invoke(t200386, NM(168), SITE(126597), t200387, uint32_t(4)); }); });
(void)({ const Value t200388 = P14_83911; ({ const Value t200389[] = {({ const Value t200390[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_3658, undefined, t200390, uint32_t(3)); }), TX(22)}; invoke(t200388, NM(166), SITE(126598), t200389, uint32_t(2)); }); });
for (Walk t200391(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t200391.next();) { Value y_83913 = t200391.now();
{
(void)({ const Value t200392 = P14_83911; ({ const Value t200393[] = {({ const Value t200394[] = {Value((-27.6)), y_83913, Value(2.2)}; call(G.ell_3658, undefined, t200394, uint32_t(3)); }), TX(1415)}; invoke(t200392, NM(166), SITE(126599), t200393, uint32_t(2)); }); });
(void)({ const Value t200395 = P14_83911; ({ const Value t200396[] = {({ const Value t200397[] = {Value((-27.6)), y_83913, Value(2.2)}; call(G.ell_3658, undefined, t200397, uint32_t(3)); }), Value(0.4), TX(2503), Value(0.9)}; invoke(t200395, NM(168), SITE(126600), t200396, uint32_t(4)); }); });
(void)({ const Value t200398 = P14_83911; ({ const Value t200399[] = {glue({TX(11047), y_83913, TX(11048)}), Value(0.5), TX(1558), Value(0.9)}; invoke(t200398, NM(168), SITE(126601), t200399, uint32_t(4)); }); });
}
}
(void)({ const Value t200400[] = {P14_83911, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3685, undefined, t200400, uint32_t(6)); });
(void)({ const Value t200401 = P14_83911; ({ const Value t200402[] = {TX(11049), Value(0.5), TX(1415), Value(0.6)}; invoke(t200401, NM(168), SITE(126602), t200402, uint32_t(4)); }); });
(void)({ const Value t200403 = P14_83911; ({ const Value t200404[] = {TX(11050), TX(1415), Value(0.6)}; invoke(t200403, NM(166), SITE(126603), t200404, uint32_t(3)); }); });
(void)({ const Value t200405[] = {P14_83911, Value((-51.0)), Value(20.0)}; call(G.mirror7_3664, undefined, t200405, uint32_t(3)); });
return undefined;
}
// dash 122061
Value w14409(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84459 = c[0]; 
(void)({ const Value t204000[] = {P14_84459, TX(11756), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3702, undefined, t204000, uint32_t(5)); });
(void)({ const Value t204001 = P14_84459; ({ const Value t204002[] = {TX(11757), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t204001, NM(166), SITE(128008), t204002, uint32_t(2)); }); });
(void)({ const Value t204003 = P14_84459; ({ const Value t204004[] = {TX(11758), TX(1415)}; invoke(t204003, NM(76), SITE(128009), t204004, uint32_t(2)); }); });
(void)({ const Value t204005 = P14_84459; ({ const Value t204006[] = {TX(11759), Value(0.4), TX(1415), Value(0.7)}; invoke(t204005, NM(1775), SITE(128010), t204006, uint32_t(4)); }); });
(void)({ const Value t204007 = P14_84459; ({ const Value t204008[] = {({ const Value t204009[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3690, undefined, t204009, uint32_t(5)); }), TX(1415)}; invoke(t204007, NM(76), SITE(128011), t204008, uint32_t(2)); }); });
(void)({ const Value t204010 = P14_84459; ({ const Value t204011[] = {({ const Value t204012[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_3690, undefined, t204012, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t204010, NM(76), SITE(128012), t204011, uint32_t(2)); }); });
(void)({ const Value t204013 = P14_84459; ({ const Value t204014[] = {({ const Value t204015[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3690, undefined, t204015, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t204013, NM(1775), SITE(128013), t204014, uint32_t(4)); }); });
(void)({ const Value t204016 = P14_84459; ({ const Value t204017[] = {TX(11760), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t204016, NM(76), SITE(128014), t204017, uint32_t(2)); }); });
Value h4_84460 = TX(11761);
(void)({ const Value t204018 = P14_84459; ({ const Value t204019[] = {h4_84460, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t204018, NM(76), SITE(128015), t204019, uint32_t(2)); }); });
(void)({ const Value t204020 = P14_84459; ({ const Value t204021[] = {h4_84460, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t204020, NM(1776), SITE(128016), t204021, uint32_t(4)); }); });
(void)({ const Value t204022 = P14_84459; ({ const Value t204023[] = {h4_84460, Value(0.35), TX(1415), Value(0.8)}; invoke(t204022, NM(1775), SITE(128017), t204023, uint32_t(4)); }); });
(void)({ const Value t204024 = P14_84459; ({ const Value t204025[] = {TX(11762), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t204024, NM(76), SITE(128018), t204025, uint32_t(2)); }); });
(void)({ const Value t204026 = P14_84459; ({ const Value t204027[] = {({ const Value t204028[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_3691, undefined, t204028, uint32_t(3)); }), TX(1415)}; invoke(t204026, NM(166), SITE(128019), t204027, uint32_t(2)); }); });
(void)({ const Value t204029 = P14_84459; ({ const Value t204030[] = {({ const Value t204031[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3691, undefined, t204031, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t204029, NM(166), SITE(128020), t204030, uint32_t(2)); }); });
(void)({ const Value t204032 = P14_84459; ({ const Value t204033[] = {({ const Value t204034[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3691, undefined, t204034, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1415), Value(0.6)}), listed({Value(0.6), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t204032, NM(201), SITE(128021), t204033, uint32_t(4)); }); });
(void)({ const Value t204035 = P14_84459; ({ const Value t204036[] = {({ const Value t204037[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_3691, undefined, t204037, uint32_t(3)); }), TX(1415)}; invoke(t204035, NM(166), SITE(128022), t204036, uint32_t(2)); }); });
Value b_84461 = TX(11763);
(void)({ const Value t204038 = P14_84459; ({ const Value t204039[] = {b_84461, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t204038, NM(76), SITE(128023), t204039, uint32_t(2)); }); });
(void)({ const Value t204040 = P14_84459; ({ const Value t204041[] = {b_84461, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t204040, NM(1776), SITE(128024), t204041, uint32_t(4)); }); });
(void)({ const Value t204042 = P14_84459; ({ const Value t204043[] = {b_84461, Value(0.35), TX(1415), Value(0.8)}; invoke(t204042, NM(1775), SITE(128025), t204043, uint32_t(4)); }); });
for (Walk t204044(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t204044.next();) { const Value t204045 = listOf(t204044.now()); Value x_84462 = element(t204045, 0.0); Value y_84463 = element(t204045, 1.0);
{
(void)({ const Value t204046 = P14_84459; ({ const Value t204047[] = {({ const Value t204048[] = {x_84462, y_84463, Value(2.9)}; call(G.el_3691, undefined, t204048, uint32_t(3)); }), TX(1415)}; invoke(t204046, NM(76), SITE(128026), t204047, uint32_t(2)); }); });
(void)({ const Value t204049 = P14_84459; ({ const Value t204050[] = {({ const Value t204051[] = {x_84462, y_84463, Value(2.5)}; call(G.el_3691, undefined, t204051, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t204049, NM(1775), SITE(128027), t204050, uint32_t(4)); }); });
(void)({ const Value t204052 = P14_84459; ({ const Value t204053[] = {({ const Value t204054[] = {x_84462, y_84463, Value(1.6)}; call(G.el_3691, undefined, t204054, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t204052, NM(76), SITE(128028), t204053, uint32_t(2)); }); });
(void)({ const Value t204055 = P14_84459; ({ const Value t204056[] = {({ const Value t204057[] = {x_84462, y_84463, Value(1.6)}; call(G.el_3691, undefined, t204057, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t204055, NM(1775), SITE(128029), t204056, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 123375
Value w14455(const Call& c) { (void)c;     Value P14_84830 = c[0]; 
Value N8_84831 = TX(12228);
(void)({ const Value t206300 = P14_84830; ({ const Value t206301[] = {N8_84831, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.55), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t206300, NM(201), SITE(128916), t206301, uint32_t(4)); }); });
(void)({ const Value t206302 = P14_84830; ({ const Value t206303[] = {TX(12229), Value(0.4), TX(2484), Value(0.6)}; invoke(t206302, NM(168), SITE(128917), t206303, uint32_t(4)); }); });
(void)({ const Value t206304 = P14_84830; ({ const Value t206305[] = {TX(12230), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t206304, NM(201), SITE(128918), t206305, uint32_t(4)); }); });
(void)({ const Value t206306 = P14_84830; ({ const Value t206307[] = {TX(12231), Value(0.5), TX(1407), Value(0.5)}; invoke(t206306, NM(168), SITE(128919), t206307, uint32_t(4)); }); });
(void)({ const Value t206308 = P14_84830; ({ const Value t206309[] = {TX(12232), TX(1415), Value(0.85)}; invoke(t206308, NM(166), SITE(128920), t206309, uint32_t(3)); }); });
(void)({ const Value t206310 = P14_84830; ({ const Value t206311[] = {TX(12233), Value(1.0), TX(1415), Value(0.95)}; invoke(t206310, NM(168), SITE(128921), t206311, uint32_t(4)); }); });
return undefined;
}
// draw 125969
Value w14565(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85568 = c[0]; Value L3_85569 = c[1]; Value X_85570 = c[2]; 
(void)({ const Value t211222 = P14_85568; ({ const Value t211223[] = {glue({TX(13089), ({ const Value t211224[] = {Value((num(L3_85569) - 4.0))}; call(G.N5_3766, undefined, t211224, uint32_t(1)); })}), Value(1.4), TX(1415), Value(0.7)}; invoke(t211222, NM(168), SITE(130612), t211223, uint32_t(4)); }); });
Value q2_85571 = ({ const Value t211225[] = {Value((num(L3_85569) * 0.5))}; call(X_85570, undefined, t211225, uint32_t(1)); });
(void)({ const Value t211226[] = {P14_85568, glue({TX(1626), ({ const Value t211227[] = {Value((num(q2_85571) * 0.62))}; call(G.N5_3766, undefined, t211227, uint32_t(1)); }), TX(8543), ({ const Value t211228[] = {Value((num(q2_85571) * 0.62))}; call(G.N5_3766, undefined, t211228, uint32_t(1)); }), TX(25), ({ const Value t211229[] = {Value((num(L3_85569) - 8.0))}; call(G.N5_3766, undefined, t211229, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_3772, undefined, t211226, uint32_t(4)); });
(void)({ const Value t211230[] = {P14_85568, glue({TX(1626), ({ const Value t211231[] = {Value((num(q2_85571) * 0.12))}; call(G.N5_3766, undefined, t211231, uint32_t(1)); }), TX(13031), ({ const Value t211232[] = {Value((num(q2_85571) * 0.12))}; call(G.N5_3766, undefined, t211232, uint32_t(1)); }), TX(25), ({ const Value t211233[] = {Value((num(L3_85569) - 10.0))}; call(G.N5_3766, undefined, t211233, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_3772, undefined, t211230, uint32_t(4)); });
(void)({ const Value t211234[] = {P14_85568, Value((num(q2_85571) * 0.62)), Value((num(q2_85571) * 0.62)), Value(0.0), add(L3_85569, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_3767, undefined, t211234, uint32_t(7)); });
(void)({ const Value t211235 = P14_85568; ({ const Value t211236[] = {glue({TX(1626), ({ const Value t211237[] = {Value(((-num(({ const Value t211238[] = {L3_85569}; call(X_85570, undefined, t211238, uint32_t(1)); }))) - 9.0))}; call(G.N5_3766, undefined, t211237, uint32_t(1)); }), TX(25), ({ const Value t211239[] = {Value((num(L3_85569) - 24.0))}; call(G.N5_3766, undefined, t211239, uint32_t(1)); }), TX(2481), ({ const Value t211240[] = {add(({ const Value t211241[] = {L3_85569}; call(X_85570, undefined, t211241, uint32_t(1)); }), Value(9.0))}; call(G.N5_3766, undefined, t211240, uint32_t(1)); }), TX(25), ({ const Value t211242[] = {Value((num(L3_85569) - 24.0))}; call(G.N5_3766, undefined, t211242, uint32_t(1)); }), TX(2481), ({ const Value t211243[] = {add(({ const Value t211244[] = {L3_85569}; call(X_85570, undefined, t211244, uint32_t(1)); }), Value(9.0))}; call(G.N5_3766, undefined, t211243, uint32_t(1)); }), TX(25), ({ const Value t211245[] = {add(L3_85569, Value(6.0))}; call(G.N5_3766, undefined, t211245, uint32_t(1)); }), TX(2481), ({ const Value t211246[] = {Value(((-num(({ const Value t211247[] = {L3_85569}; call(X_85570, undefined, t211247, uint32_t(1)); }))) - 9.0))}; call(G.N5_3766, undefined, t211246, uint32_t(1)); }), TX(25), ({ const Value t211248[] = {add(L3_85569, Value(6.0))}; call(G.N5_3766, undefined, t211248, uint32_t(1)); }), TX(2482)}), TX(1414), Value(0.9)}; invoke(t211235, NM(166), SITE(130613), t211236, uint32_t(3)); }); });
(void)({ const Value t211249 = P14_85568; ({ const Value t211250[] = {glue({TX(1626), ({ const Value t211251[] = {Value(((-num(({ const Value t211252[] = {L3_85569}; call(X_85570, undefined, t211252, uint32_t(1)); }))) - 9.0))}; call(G.N5_3766, undefined, t211251, uint32_t(1)); }), TX(25), ({ const Value t211253[] = {Value((num(L3_85569) - 24.6))}; call(G.N5_3766, undefined, t211253, uint32_t(1)); }), TX(2481), ({ const Value t211254[] = {add(({ const Value t211255[] = {L3_85569}; call(X_85570, undefined, t211255, uint32_t(1)); }), Value(9.0))}; call(G.N5_3766, undefined, t211254, uint32_t(1)); }), TX(25), ({ const Value t211256[] = {Value((num(L3_85569) - 24.6))}; call(G.N5_3766, undefined, t211256, uint32_t(1)); })}), Value(0.7), TX(1415), Value(0.7)}; invoke(t211249, NM(168), SITE(130614), t211250, uint32_t(4)); }); });
for (Walk t211257(listed({Value(0.12), Value(0.88)})); t211257.next();) { Value y_85572 = t211257.now();
{ double i_85573 = 0.0;
for (; (i_85573 < 5.0); (i_85573 = (i_85573 + 1.0))) {
(void)({ const Value t211259 = P14_85568; ({ const Value t211260[] = {({ const Value t211261[] = {Value(((num(q2_85571) * (0.2 + (i_85573 * 0.16))) - 0.8)), Value(((num(L3_85569) * num(y_85572)) - 0.8)), Value(((num(q2_85571) * (0.2 + (i_85573 * 0.16))) + 0.8)), Value(((num(L3_85569) * num(y_85572)) + 0.8)), Value(0.79)}; call(G.box8_3775, undefined, t211261, uint32_t(5)); }), TX(2502), Value(0.8)}; invoke(t211259, NM(76), SITE(130615), t211260, uint32_t(3)); }); });
} }
}
return undefined;
}
// draw 126091
Value w14582(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85653 = c[0]; Value L3_85654 = c[1]; Value X_85655 = c[2]; 
const Value t211448 = listOf(({ const Value t211447[] = {P14_85653, L3_85654, X_85655, made(SHAPE(2025), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap2_3770, undefined, t211447, uint32_t(4)); })); Value x_85656 = element(t211448, 0.0); Value y_85657 = element(t211448, 1.0);
(void)({ const Value t211449[] = {P14_85653, ({ const Value t211450[] = {Value((num(x_85656) * 0.44)), Value((num(L3_85654) * 0.2)), Value((num(x_85656) * 0.52)), Value((num(y_85657) - 4.0))}; call(G.two5_3778, undefined, t211450, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_3772, undefined, t211449, uint32_t(4)); });
(void)({ const Value t211451[] = {P14_85653, ({ const Value t211452[] = {Value((num(x_85656) * 0.47)), Value((num(L3_85654) * 0.2)), Value((num(x_85656) * 0.55)), Value((num(y_85657) - 4.0))}; call(G.two5_3778, undefined, t211452, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim9_3769, undefined, t211451, uint32_t(4)); });
Value q2_85658 = listed({Value((num(x_85656) * 0.22)), Value((num(L3_85654) * 0.09)), Value((num(x_85656) * 0.6)), Value((num(L3_85654) * 0.26))});
(void)({ const Value t211453[] = {P14_85653, Value((num(x_85656) * 0.6)), Value((num(x_85656) * 0.6)), Value((num(L3_85654) * 0.09)), Value((num(L3_85654) * 0.26)), Value((-2.2)), Value(3.0), made(SHAPE(2030), {Value(4.0), Value(4.0)})}; call(G.swell_3767, undefined, t211453, uint32_t(8)); });
(void)({ const Value t211454[] = {P14_85653, Value((num(x_85656) * 0.22)), Value((num(x_85656) * 0.22)), Value((num(L3_85654) * 0.09)), Value((num(L3_85654) * 0.26)), Value(2.2), Value(3.0), made(SHAPE(2030), {Value(4.0), Value(4.0)})}; call(G.swell_3767, undefined, t211454, uint32_t(8)); });
(void)({ const Value t211455[] = {P14_85653, Value((num(x_85656) * 0.48)), Value((num(x_85656) * 0.56)), Value((num(L3_85654) * 0.2)), Value((num(y_85657) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(2035), {Value(30.0)})}; call(G.swell_3767, undefined, t211455, uint32_t(8)); });
if (!truthy(get(get(P14_85653, NM(94), SITE(130641)), NM(361), SITE(130642)))) {
(void)({ const Value t211456 = P14_85653; ({ const Value t211457[] = {({ Arr* t211458 = array(2); spread(t211458, q2_85658); t211458->push(Value(3.0)); const Value t211458r = call(G.box8_3775, undefined, t211458->a, uint32_t(t211458->n)); keep(t211458); t211458r; }), TX(1415), Value(0.3)}; invoke(t211456, NM(76), SITE(130643), t211457, uint32_t(3)); }); });
}
(void)({ const Value t211459 = P14_85653; ({ const Value t211460[] = {({ Arr* t211461 = array(2); spread(t211461, q2_85658); t211461->push(Value(3.0)); const Value t211461r = call(G.box8_3775, undefined, t211461->a, uint32_t(t211461->n)); keep(t211461); t211461r; }), Value(0.5), TX(1415), Value(0.7)}; invoke(t211459, NM(1775), SITE(130644), t211460, uint32_t(4)); }); });
(void)({ const Value t211462[] = {P14_85653, Value((num(x_85656) * 0.41)), Value((num(L3_85654) * 0.12)), Value((num(L3_85654) * 0.22)), Value((num(x_85656) * 0.13)), Value(4.0)}; call(G.slits_3774, undefined, t211462, uint32_t(6)); });
return undefined;
}
// draw 126199
Value w14594(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85722 = c[0]; Value L3_85723 = c[1]; Value X_85724 = c[2]; 
const Value t211661 = listOf(({ const Value t211660[] = {P14_85722, L3_85723, X_85724, made(SHAPE(2025), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap2_3770, undefined, t211660, uint32_t(4)); })); Value x_85725 = element(t211661, 0.0); Value y_85726 = element(t211661, 1.0);
(void)({ const Value t211662[] = {P14_85722, ({ const Value t211663[] = {Value((num(x_85725) * 0.62)), Value(0.0), Value((num(x_85725) * 0.5)), Value((num(y_85726) - 3.0)), Value(3.0)}; call(G.between4_3780, undefined, t211663, uint32_t(5)); }), Value(0.0), y_85726, Value(0.08)}; call(G.raise_3773, undefined, t211662, uint32_t(5)); });
(void)({ const Value t211664[] = {P14_85722, ({ const Value t211665[] = {Value((num(x_85725) * 0.62)), Value(0.0), Value((num(x_85725) * 0.5)), Value((num(y_85726) - 3.0)), Value(3.0)}; call(G.two5_3778, undefined, t211665, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_3772, undefined, t211664, uint32_t(4)); });
Value q2_85727 = ({ const Value t211666[] = {Value((num(L3_85723) - 28.0))}; call(X_85724, undefined, t211666, uint32_t(1)); });
(void)({ const Value t211667[] = {P14_85722, Value((num(q2_85727) * 0.84)), Value((num(q2_85727) * 0.76)), Value(0.0), add(L3_85723, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2022), {Value(3.0)})}; call(G.wing2_3768, undefined, t211667, uint32_t(8)); });
(void)({ const Value t211668[] = {P14_85722, Value((num(q2_85727) * 0.54)), Value((num(q2_85727) * 0.86)), Value((num(L3_85723) - 44.0)), Value((num(L3_85723) - 13.0))}; call(G.lid4_3776, undefined, t211668, uint32_t(5)); });
return undefined;
}
// function 126466
Value w14638(const Call& c) { (void)c;     Value v_85906 = c[0]; 
return Value((num(v_85906) / 2.0));
}
// at9 126502
Value w14649(const Call& c) { (void)c;     Value x_85952 = c[0]; Value tail3_85953 = c[1]; 
return Value(((num(x_85952) - num(tail3_85953)) * 100.0));
}
// function 126953
Value w14708(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_86173 = c[0]; 
(void)({ const Value t212568 = global(NM(2228), SITE(131272)); ({ const Value t212569[] = {TX(13121), get(e_86173, NM(2405), SITE(131273))}; invoke(t212568, NM(58), SITE(131274), t212569, uint32_t(2)); }); });
(void)({ const Value t212570 = self; invoke(t212570, NM(426), SITE(131275), nullptr, uint32_t(0)); });
return undefined;
}
// moves 127715
Value w14795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_86599 = c[0]; Value s2_86600 = c[1]; Value time_86601 = c[2]; 
Value w_86602 = get(self, NM(30), SITE(132158)); Value t_86603 = get(self, NM(104), SITE(132159)); Value halls_86604 = (truthy(t_86603) ? get(t_86603, NM(1316), SITE(132160)) : Value(array())); Value M7_86605 = ({ const Value t213609 = self; Value t213608 = get(t213609, NM(3148), SITE(132161)); if (!truthy(t213608)) { t213608 = construct(G.Movers_3836, nullptr, uint32_t(0)); set(t213609, NM(3148), t213608, SITE(132162)); } t213608; }); Value n3_86606 = ({ const Value t213610 = M7_86605; ({ const Value t213611[] = {get(self, NM(1370), SITE(132163)), w_86602, halls_86604, ({ const Value t213612[] = {w_86602, Value((num(s2_86600) - 100.0)), add(s2_86600, Value(2400.0))}; call(G.domesNear_2513, undefined, t213612, uint32_t(3)); }), s2_86600, time_86601, (truthy(({ const Value t213621 = t_86603; !truthy(t213621) ? t213621 : ({ const Value t213620[] = {w_86602, s2_86600}; call(G.underAt_2502, undefined, t213620, uint32_t(2)); }); })) ? ({ const Value t213613[] = {Value(Jmod((Jmod(num(get(st4_86599, NM(104), SITE(132164))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2578, undefined, t213613, uint32_t(1)); }) : ({ const Value t213614[] = {Value(((num(({ const Value t213619 = ({ Value t213616; t213616 = ({ const Value t213618 = ({ const Value t213617 = get(get(self, NM(286), SITE(132165)), NM(3146), SITE(132166)); if (t213617.none()) goto L213615; get(t213617, NM(3147), SITE(132167)); }); if (t213618.none()) goto L213615; element(t213618, 1.0); }); L213615: t213616; }); !t213619.none() ? t213619 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp_25, undefined, t213614, uint32_t(1)); }))}; invoke(t213610, NM(279), SITE(132168), t213611, uint32_t(7)); }); }); Value gl_86607 = get(self, NM(286), SITE(132169));
if (truthy(n3_86606)) {
{
(void)({ const Value t213622 = gl_86607; ({ const Value t213623[] = {TX(2477), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t213622, NM(162), SITE(132170), t213623, uint32_t(2)); }); });
(void)({ const Value t213624 = gl_86607; ({ const Value t213625[] = {TX(2475), Value(1.0)}; invoke(t213624, NM(162), SITE(132171), t213625, uint32_t(2)); }); });
(void)({ const Value t213626 = gl_86607; ({ const Value t213627[] = {TX(1746), get(get(M7_86605, NM(154), SITE(132172)), NM(166), SITE(132173)), Value((num(n3_86606) * 6.0))}; invoke(t213626, NM(770), SITE(132174), t213627, uint32_t(3)); }); });
}
}
return undefined;
}
// row 127854
Value w14806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land_86695 = c[0]; Value n3_86696 = c[1]; Value q2_86697 = c[2]; 
Value c2_86698 = ({ const Value t213802 = self; Value t213801 = get(t213802, NM(110), SITE(132274)); if (!truthy(t213801)) { t213801 = ({ const Value t213808 = ({ const Value t213803 = global(NM(2), SITE(132276)); ({ const Value t213804[] = {({ const Value t213805 = global(NM(31), SITE(132277)); ({ const Value t213806[] = {TX(310)}; invoke(t213805, NM(604), SITE(132278), t213806, uint32_t(1)); }); }), made(SHAPE(613), {Value(({ double t213807 = G.W5_3838; (t213807 * G.COLS4_3842); })), Value(G.H5_3839)})}; invoke(t213803, NM(406), SITE(132279), t213804, uint32_t(2)); }); }); ({ const Value t213809[] = {TX(311)}; invoke(t213808, NM(605), SITE(132280), t213809, uint32_t(1)); }); }); set(t213802, NM(110), t213801, SITE(132275)); } t213801; }); Value o_86699 = f36(land_86695, n3_86696, q2_86697);
(void)({ const Value t213810 = c2_86698; ({ const Value t213811[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t213810, NM(1021), SITE(132281), t213811, uint32_t(6)); }); });
(void)({ const Value t213812 = c2_86698; ({ const Value t213813[] = {Value(0.0), Value(0.0), Value(({ double t213814 = G.W5_3838; (t213814 * G.COLS4_3842); })), Value(G.H5_3839)}; invoke(t213812, NM(1746), SITE(132282), t213813, uint32_t(4)); }); });
{ double i_86700 = 0.0;
for (; ({ double t213816 = i_86700; (t213816 < G.COLS4_3842); }); (i_86700 = (i_86700 + 1.0))) {
{
(void)({ const Value t213817 = c2_86698; invoke(t213817, NM(54), SITE(132283), nullptr, uint32_t(0)); });
(void)({ const Value t213818 = c2_86698; invoke(t213818, NM(141), SITE(132284), nullptr, uint32_t(0)); });
(void)({ const Value t213819 = c2_86698; ({ const Value t213820[] = {Value((({ double t213821 = i_86700; (t213821 * G.W5_3838); }) + 1.0)), Value(1.0), Value((G.W5_3838 - 2.0)), Value((G.H5_3839 - 2.0))}; invoke(t213819, NM(235), SITE(132285), t213820, uint32_t(4)); }); });
(void)({ const Value t213822 = c2_86698; invoke(t213822, NM(262), SITE(132286), nullptr, uint32_t(0)); });
(void)({ const Value t213823 = c2_86698; ({ const Value t213824[] = {Value(({ double t213825 = (i_86700 + 0.5); (t213825 * G.W5_3838); })), Value((G.H5_3839 - 5.0))}; invoke(t213823, NM(165), SITE(132287), t213824, uint32_t(2)); }); });
(void)({ const Value t213826 = TX(13128); set(c2_86698, NM(49), t213826, SITE(132288)); t213826; });
(void)({ const Value t213827 = c2_86698; invoke(t213827, NM(141), SITE(132289), nullptr, uint32_t(0)); });
(void)({ const Value t213828 = c2_86698; ({ const Value t213829[] = {Value(0.0), Value(0.0), Value(({ double t213830 = (0.3 * G.H5_3839); (t213830 / G.HIGH2_3840); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU58_3845)}; invoke(t213828, NM(142), SITE(132290), t213829, uint32_t(7)); }); });
(void)({ const Value t213831 = c2_86698; invoke(t213831, NM(143), SITE(132291), nullptr, uint32_t(0)); });
double m3_86701 = ({ double t213832 = G.H5_3839; (t213832 / G.HIGH2_3840); });
if (((i_86700 < 12.0) || (i_86700 == 21.0))) {
{
(void)({ const Value t213833 = c2_86698; ({ const Value t213834[] = {Value(m3_86701), Value((-m3_86701))}; invoke(t213833, NM(137), SITE(132292), t213834, uint32_t(2)); }); });
(void)({ double t213836 = ({ double t213835 = (Jmod(i_86700, 6.0) / 6.0); (t213835 * G.TAU58_3845); }); bool t213837 = ((i_86700 > 5.0) && (i_86700 < 12.0)); f39(c2_86698, o_86699, t213836, t213837, (i_86700 == 21.0)); });
}
} else {
(void)f697(c2_86698, Value(0.0), Value(0.0), Value(m3_86701), ({ Obj* t213838 = object(6); copyInto(t213838, o_86699); t213838->put(NM(93), ((i_86700 < 20.0) ? Value(({ double t213839 = ((i_86700 - 12.0) / 8.0); (t213839 * G.TAU58_3845); })) : ({ 0.0; undefined; }))); t213838->put(NM(95), ((i_86700 < 20.0) ? TX(52) : TX(50))); t213838->put(NM(827), n3_86696); t213838->put(NM(105), n3_86696); t213838->put(NM(204), TX(65)); Value{t213838}; }));
}
(void)({ const Value t213840 = c2_86698; invoke(t213840, NM(61), SITE(132293), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t213841 = get(self, NM(286), SITE(132294)); ({ const Value t213842[] = {get(self, NM(104), SITE(132295)), get(c2_86698, NM(1477), SITE(132296)), Value(0.0), Value((num(n3_86696) * G.H5_3839)), Value(equal(n3_86696, Value((G.KINDS_216 - 1.0))))}; invoke(t213841, NM(143), SITE(132297), t213842, uint32_t(5)); }); });
return undefined;
}
// P14 127885
Value f14808(Value X_86716, Value o_86717, Value u_86718, Value v_86719, Value c2_86720, Value a2_86721, Value T4_86710, Box* n3_86713, Value eye4_86711, Value F6_86712, Value w_86709, Value dark4_86705) { 
Value e_86722 = ({ const Value t213888 = T4_86710; ({ const Value t213889[] = {X_86716, Value(object())}; invoke(t213888, NM(6), SITE(132344), t213889, uint32_t(2)); }); }); double i_86723 = (num(n3_86713->v) * 9.0);
(void)({ const double t213892 = ({ Value t213891 = ({ Value t213890 = get(e_86722, NM(0), SITE(132345)); add(t213890, Value((std::cos(num(get(e_86722, NM(75), SITE(132346)))) * num(o_86717)))); }); (num(t213891) - num(element(eye4_86711, 0.0))); }); put(F6_86712, Value(i_86723), Value(t213892)); t213892; });
(void)({ const double t213896 = ({ Value t213895 = add(({ const Value t213893 = w_86709; ({ const Value t213894[] = {X_86716}; invoke(t213893, NM(344), SITE(132347), t213894, uint32_t(1)); }); }), Value(0.2)); (num(t213895) - num(element(eye4_86711, 1.0))); }); put(F6_86712, Value((i_86723 + 1.0)), Value(t213896)); t213896; });
(void)({ const double t213899 = ({ Value t213898 = ({ Value t213897 = get(e_86722, NM(88), SITE(132348)); add(t213897, Value((std::sin(num(get(e_86722, NM(75), SITE(132349)))) * num(o_86717)))); }); (num(t213898) - num(element(eye4_86711, 2.0))); }); put(F6_86712, Value((i_86723 + 2.0)), Value(t213899)); t213899; });
(void)({ const Value t213900 = u_86718; put(F6_86712, Value((i_86723 + 3.0)), t213900); t213900; });
(void)({ const Value t213901 = v_86719; put(F6_86712, Value((i_86723 + 4.0)), t213901); t213901; });
{ double k_86724 = 0.0;
for (; (k_86724 < 3.0); (k_86724 = (k_86724 + 1.0))) {
(void)({ double t213904 = ((i_86723 + 5.0) + k_86724); ({ const double t213903 = (num(element(c2_86720, k_86724)) / 255.0); put(F6_86712, Value(t213904), Value(t213903)); t213903; }); });
} }
(void)({ const double t213905 = (num(a2_86721) * num(dark4_86705)); put(F6_86712, Value((i_86723 + 8.0)), Value(t213905)); t213905; });
(n3_86713->v = Value((num(n3_86713->v) + 1.0)));
return undefined;
}
// look 128320
Value w14824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_86862 = c[0]; Value K_86863 = c[1]; Value L3_86864 = c[2]; Value s2_86865 = c[3]; Value off3_86866 = c[4]; 
Value u_86867 = get(self, NM(3165), SITE(132683)); Value sun_86868 = get(get(K_86863, NM(295), SITE(132684)), NM(230), SITE(132685)); double up6_86869 = std::sin(num(get(sun_86868, NM(298), SITE(132686)))); Value space2_86870 = ({ const Value t214261 = get(L3_86864, NM(1333), SITE(132687)); truthy(t214261) ? t214261 : Value(0.0); }); Value air_86871 = f58(get(K_86863, NM(102), SITE(132688)), space2_86870); double k_86872 = (truthy(off3_86866) ? 0.0 : ({ double t214266 = ({ Value t214264 = ({ const Value t214262[] = {Value((0.46 + (0.14 * num(({ const Value t214263[] = {Value(up6_86869), Value(0.2), Value(0.6)}; call(G.ease_28, undefined, t214263, uint32_t(3)); }))))), Value(0.9), space2_86870}; call(G.mix_26, undefined, t214262, uint32_t(3)); }); (num(t214264) * num(get(L3_86864, NM(254), SITE(132689)))); }); (t214266 * num(({ const Value t214265[] = {Value(up6_86869), Value(0.03), Value(0.14)}; call(G.ease_28, undefined, t214265, uint32_t(3)); }))); }));
(void)({ const bool t214267 = (k_86872 > 0.02); set(self, NM(81), Value(t214267), SITE(132690)); t214267; });
(void)({ const Value t214268 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_86867, NM(3163), t214268, SITE(132691)); t214268; });
if (!truthy(get(self, NM(81), SITE(132692)))) {
return undefined;
}
const Value t214269 = self; needObject(t214269); Value gl_86873 = get(t214269, NM(286), SITE(132693)); Value g_86874 = get(gl_86873, NM(201), SITE(132694)); double n3_86875 = ({ double t214270 = G.LONG5_3866; Jmin(t214270, (1.0 / std::tan(Jmax(0.02, num(get(sun_86868, NM(298), SITE(132695))))))); }); Value S37_86876 = listed({Value(((-std::sin(num(get(sun_86868, NM(301), SITE(132696))))) * n3_86875)), Value((std::cos(num(get(sun_86868, NM(301), SITE(132697)))) * n3_86875))}); Value e_86877 = get(A3_86862, NM(785), SITE(132698)); Value T4_86878 = get(A3_86862, NM(1416), SITE(132699)); Value W8_86879 = get(A3_86862, NM(30), SITE(132700));
(void)({ const Value t214271 = S37_86876; set(self, NM(575), t214271, SITE(132701)); t214271; });
Value soft9_86880 = get(gl_86873, NM(321), SITE(132702)); const Value t214272 = listOf((truthy(soft9_86880) ? G.SOFT4_3867 : G.HARD3_3868)); Value near13_86881 = element(t214272, 0.0); Value wide4_86882 = element(t214272, 1.0);
(void)({ const Value t214273 = listed({element(S37_86876, 0.0), element(S37_86876, 1.0), Value((k_86872 * num((truthy(soft9_86880) ? get(air_86871, NM(174), SITE(132703)) : Value(1.0))))), Value((truthy(soft9_86880) ? (num(get(air_86871, NM(172), SITE(132704))) * Jhypot(1.0, n3_86875)) : (truthy(space2_86870) ? 1.0 : 3.0)))}); set(u_86867, NM(3163), t214273, SITE(132705)); t214273; });
(void)({ Value t214275 = get(u_86867, NM(3164), SITE(132707)); ({ const Value t214274 = get(air_86871, NM(173), SITE(132706)); put(t214275, Value(2.0), t214274); t214274; }); });
if (!truthy(get(self, NM(75), SITE(132708)))) {
{
(void)({ const Value t214280 = (truthy(soft9_86880) ? ({ const Value t214276 = gl_86873; ({ const Value t214277[] = {get(near13_86881, NM(97), SITE(132709))}; invoke(t214276, NM(828), SITE(132710), t214277, uint32_t(1)); }); }) : ({ const Value t214278 = gl_86873; ({ const Value t214279[] = {get(near13_86881, NM(97), SITE(132711))}; invoke(t214278, NM(430), SITE(132712), t214279, uint32_t(1)); }); })); set(self, NM(75), t214280, SITE(132713)); t214280; });
(void)({ const Value t214285 = (truthy(soft9_86880) ? ({ const Value t214281 = gl_86873; ({ const Value t214282[] = {get(wide4_86882, NM(97), SITE(132714))}; invoke(t214281, NM(828), SITE(132715), t214282, uint32_t(1)); }); }) : ({ const Value t214283 = gl_86873; ({ const Value t214284[] = {get(wide4_86882, NM(97), SITE(132716))}; invoke(t214283, NM(430), SITE(132717), t214284, uint32_t(1)); }); })); set(self, NM(76), t214285, SITE(132718)); t214285; });
}
}
(void)({ const Value t214286 = g_86874; ({ const Value t214287[] = {get(g_86874, NM(1725), SITE(132719))}; invoke(t214286, NM(3095), SITE(132720), t214287, uint32_t(1)); }); });
(void)({ const Value t214288 = g_86874; ({ const Value t214289[] = {get(g_86874, NM(3149), SITE(132721))}; invoke(t214288, NM(3095), SITE(132722), t214289, uint32_t(1)); }); });
(void)({ const Value t214290 = g_86874; ({ const Value t214291[] = {get(g_86874, NM(3166), SITE(132723))}; invoke(t214290, NM(3095), SITE(132724), t214291, uint32_t(1)); }); });
(void)({ const Value t214292 = g_86874; ({ const Value t214293[] = {get(g_86874, NM(3093), SITE(132725))}; invoke(t214292, NM(3095), SITE(132726), t214293, uint32_t(1)); }); });
(void)({ const Value t214294 = g_86874; ({ const Value t214295[] = {get(g_86874, NM(3096), SITE(132727))}; invoke(t214294, NM(1726), SITE(132728), t214295, uint32_t(1)); }); });
(void)({ const Value t214296 = g_86874; ({ const Value t214297[] = {get(g_86874, NM(3167), SITE(132729))}; invoke(t214296, NM(3168), SITE(132730), t214297, uint32_t(1)); }); });
(void)({ const Value t214298 = g_86874; ({ const Value t214299[] = {Value(true)}; invoke(t214298, NM(1727), SITE(132731), t214299, uint32_t(1)); }); });
(void)({ const Value t214300 = g_86874; ({ const Value t214301[] = {Value(1.0)}; invoke(t214300, NM(3169), SITE(132732), t214301, uint32_t(1)); }); });
(void)({ const Value t214302 = g_86874; ({ const Value t214303[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t214302, NM(3170), SITE(132733), t214303, uint32_t(4)); }); });
double y02_86883 = (Jround((num(({ const Value t214304 = W8_86879; ({ const Value t214305[] = {s2_86865}; invoke(t214304, NM(344), SITE(132734), t214305, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t214306(listed({listed({get(self, NM(76), SITE(132735)), wide4_86882, TX(13142)}), listed({get(self, NM(75), SITE(132736)), near13_86881, TX(13143)})})); t214306.next();) { const Value t214307 = listOf(t214306.now()); Value t_86884 = element(t214307, 0.0); Value q2_86885 = element(t214307, 1.0); Value name_86886 = element(t214307, 2.0);
{
Value p_86887 = ({ const Value t214308 = T4_86878; ({ const Value t214309[] = {add(s2_86865, get(q2_86885, NM(377), SITE(132737))), Value(object())}; invoke(t214308, NM(6), SITE(132738), t214309, uint32_t(2)); }); }); double y_86888 = (num(get(p_86887, NM(33), SITE(132739))) - y02_86883); double cell3_86889 = ({ double t214311 = ({ Value t214310 = get(q2_86885, NM(160), SITE(132740)); (num(t214310) / num(get(q2_86885, NM(97), SITE(132741)))); }); (t214311 * (truthy(soft9_86880) ? 16.0 : 1.0)); }); double cx_86890 = (Jround((num(({ Value t214312 = get(p_86887, NM(0), SITE(132742)); add(t214312, Value((num(element(S37_86876, 0.0)) * y_86888))); })) / cell3_86889)) * cell3_86889); double cz_86891 = (Jround((num(({ Value t214313 = get(p_86887, NM(88), SITE(132743)); add(t214313, Value((num(element(S37_86876, 1.0)) * y_86888))); })) / cell3_86889)) * cell3_86889); Value box10_86892 = ({ const Value t214320 = listed({Value((({ double t214316 = (num(({ Value t214315 = element(e_86877, 0.0); add(t214315, Value(({ Value t214314 = element(S37_86876, 0.0); (num(t214314) * (num(element(e_86877, 1.0)) - y02_86883)); }))); })) - cx_86890); (t214316 / num(get(q2_86885, NM(160), SITE(132744)))); }) + 0.5)), Value((({ double t214319 = (num(({ Value t214318 = element(e_86877, 2.0); add(t214318, Value(({ Value t214317 = element(S37_86876, 1.0); (num(t214317) * (num(element(e_86877, 1.0)) - y02_86883)); }))); })) - cz_86891); (t214319 / num(get(q2_86885, NM(160), SITE(132745)))); }) + 0.5)), Value((1.0 / num(get(q2_86885, NM(160), SITE(132746))))), Value((num(element(e_86877, 1.0)) - y02_86883))}); put(u_86867, name_86886, t214320); t214320; });
(void)({ const Value t214321 = gl_86873; ({ const Value t214322[] = {t_86884, Value((equal(name_86886, TX(13143)) ? 6.0 : 7.0))}; invoke(t214321, NM(901), SITE(132747), t214322, uint32_t(2)); }); });
(void)({ const Value t214323 = g_86874; ({ const Value t214324[] = {get(g_86874, NM(3171), SITE(132748)), null}; invoke(t214323, NM(3172), SITE(132749), t214324, uint32_t(2)); }); });
(void)({ const Value t214325 = g_86874; ({ const Value t214326[] = {get(g_86874, NM(3173), SITE(132750))}; invoke(t214325, NM(3174), SITE(132751), t214326, uint32_t(1)); }); });
(void)({ const Value t214327 = g_86874; ({ const Value t214328[] = {get(g_86874, NM(3090), SITE(132752)), get(t_86884, NM(166), SITE(132753))}; invoke(t214327, NM(3091), SITE(132754), t214328, uint32_t(2)); }); });
(void)({ const Value t214329 = g_86874; ({ const Value t214330[] = {Value(0.0), Value(0.0), get(q2_86885, NM(97), SITE(132755)), get(q2_86885, NM(97), SITE(132756))}; invoke(t214329, NM(3092), SITE(132757), t214330, uint32_t(4)); }); });
(void)({ const Value t214331 = g_86874; ({ const Value t214332[] = {Value(({ Value t214333 = get(g_86874, NM(3175), SITE(132758)); double(i32(num(t214333)) | i32(num((truthy(soft9_86880) ? get(g_86874, NM(3176), SITE(132759)) : Value(0.0))))); }))}; invoke(t214331, NM(161), SITE(132760), t214332, uint32_t(1)); }); });
(void)({ const double t214334 = (num(element(box10_86892, 3.0)) - y_86888); set(self, NM(429), Value(t214334), SITE(132761)); t214334; });
(void)({ Value t214336 = get(u_86867, NM(3164), SITE(132762)); ({ const double t214335 = y_86888; put(t214336, Value((equal(q2_86885, wide4_86882) ? 1.0 : 0.0)), Value(t214335)); t214335; }); });
(void)({ const Value t214337 = self; ({ const Value t214338[] = {A3_86862, s2_86865, box10_86892, Value((num(s2_86865) - 85.0)), add(({ Value t214339 = add(s2_86865, get(q2_86885, NM(377), SITE(132763))); add(t214339, Value((num(get(q2_86885, NM(160), SITE(132764))) * 0.5))); }), Value(30.0)), Value(equal(q2_86885, wide4_86882)), get(q2_86885, NM(320), SITE(132765))}; invoke(t214337, NM(240), SITE(132766), t214338, uint32_t(7)); }); });
if (truthy(soft9_86880)) {
(void)({ const Value t214340 = gl_86873; ({ const Value t214341[] = {t_86884}; invoke(t214340, NM(2966), SITE(132767), t214341, uint32_t(1)); }); });
}
}
}
(void)({ const Value t214342 = g_86874; ({ const Value t214343[] = {get(g_86874, NM(3090), SITE(132768)), null}; invoke(t214342, NM(3091), SITE(132769), t214343, uint32_t(2)); }); });
(void)({ const Value t214344 = g_86874; ({ const Value t214345[] = {null}; invoke(t214344, NM(3097), SITE(132770), t214345, uint32_t(1)); }); });
(void)({ const Value t214346 = gl_86873; ({ const Value t214347[] = {get(self, NM(75), SITE(132771)), Value(6.0)}; invoke(t214346, NM(901), SITE(132772), t214347, uint32_t(2)); }); });
(void)({ const Value t214348 = gl_86873; ({ const Value t214349[] = {get(self, NM(76), SITE(132773)), Value(7.0)}; invoke(t214348, NM(901), SITE(132774), t214349, uint32_t(2)); }); });
(void)({ const Value t214350 = g_86874; ({ const Value t214351[] = {get(g_86874, NM(3173), SITE(132775))}; invoke(t214350, NM(3174), SITE(132776), t214351, uint32_t(1)); }); });
return undefined;
}
// n3 128512
double f14836(double q2_86967, Value time_86946) { 
return ({ double t214661 = (std::sin((num(time_86946) * q2_86967)) * 0.6); (t214661 + (std::sin((((num(time_86946) * q2_86967) * 1.73) + 1.1)) * 0.4)); });
}
// function 129137
Value w14911(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_87348 = c.fn->held_()[0]; const Value back4_87360 = c.fn->held_()[1];  Value q2_87427 = c[0]; 
return Value(({ Value t216219 = ({ Value t216218 = get(q2_87427, NM(64), SITE(134466)); add(t216218, Value(G.PIECE_3390)); }); less(t216219, Value(((num(s2_87348) - num(back4_87360)) - 4.0)), 1); }));
}
// function 130096
Value w15021(const Call& c) { Globals& G = *now_; (void)c;   const Value p_87947 = c.fn->held_()[0];  const Value t217250 = listOf(c[0]); Value k_87959 = element(t217250, 0.0); Value f3_87960 = element(t217250, 1.0); Value hot3_87961 = element(t217250, 2.0); Value m3_87962 = element(t217250, 3.0); 
double x_87963 = (num(m3_87962) * 13.6);
(void)({ const Value t217251 = p_87947; ({ const Value t217252[] = {k_87959, Value(x_87963), Value(6.6), Value(1.5), (truthy(hot3_87961) ? TX(13183) : TX(1648))}; invoke(t217251, NM(1482), SITE(135378), t217252, uint32_t(5)); }); });
(void)({ const Value t217253 = p_87947; ({ const Value t217254[] = {Value((x_87963 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2598)}; invoke(t217253, NM(235), SITE(135379), t217254, uint32_t(5)); }); });
(void)({ const Value t217255 = p_87947; ({ const Value t217256[] = {Value((x_87963 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t217257[] = {f3_87960}; call(G.clamp13_3906, undefined, t217257, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t217258[] = {f3_87960}; call(G.clamp13_3906, undefined, t217258, uint32_t(1)); })))), (truthy(hot3_87961) ? TX(13183) : TX(3614))}; invoke(t217255, NM(235), SITE(135380), t217256, uint32_t(5)); }); });
return undefined;
}
// step 130569
Value w15073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88255 = c[0]; Value dt_88256 = c[1]; 
Value on13_88257 = ({ const Value t217856[] = {t_88255}; call(G.lit5_3944, undefined, t217856, uint32_t(1)); });
if (truthy(get(self, NM(1255), SITE(135930)))) {
{
(void)({ const Value t217857 = on13_88257; set(self, NM(81), t217857, SITE(135931)); t217857; });
}
} else {
if (truthy(({ const Value t217858 = on13_88257; !truthy(t217858) ? t217858 : Value(!truthy(get(self, NM(81), SITE(135932)))); }))) {
(void)({ const double t217859 = 1.5; set(self, NM(582), Value(t217859), SITE(135933)); t217859; });
}
}
(void)({ const Value t217860 = on13_88257; set(self, NM(81), t217860, SITE(135934)); t217860; });
if (less(get(self, NM(582), SITE(135935)), Value(0.0), 1)) {
(void)({ const Value t217861 = self; const Value t217863 = get(t217861, NM(582), SITE(135936)); const double t217864 = (num(t217863) - num(dt_88256)); set(t217861, NM(582), Value(t217864), SITE(135937)); t217864; });
}
double sw_88258 = (less(get(self, NM(582), SITE(135939)), Value(0.3), 1) ? std::sin((num(({ const Value t217865[] = {Value(((1.5 - num(get(self, NM(582), SITE(135938)))) / 1.2))}; call(G.clamp13_3906, undefined, t217865, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_88259 = ({ const Value t217866 = get(self, NM(1255), SITE(135940)); truthy(t217866) ? t217866 : Value(less(dt_88256, Value(0.3), 1)); });
(void)({ const double t217867 = 0.0; set(self, NM(1255), Value(t217867), SITE(135941)); t217867; });
(void)({ const Value t217868 = self; const Value t217870 = get(t217868, NM(1181), SITE(135942)); const Value t217871 = add(t217870, Value(((std::fabs(num(({ const Value t217872 = get(t_88255, NM(1798), SITE(135943)); truthy(t217872) ? t217872 : Value(0.0); }))) * num(dt_88256)) / 3600.0))); set(t217868, NM(1181), t217871, SITE(135944)); t217871; });
Value v_88260 = get(self, NM(150), SITE(135945));
for (Walk t217873(get(self, NM(154), SITE(135946))); t217873.next();) { Value c2_88263 = t217873.now();
{
if (!truthy(get(c2_88263, NM(150), SITE(135947)))) {
continue;
}
if (truthy(get(c2_88263, NM(1912), SITE(135948)))) {
{
bool wheel5_88264 = (equal(get(c2_88263, NM(117), SITE(135949)), TX(4973)) && equal(get(c2_88263, NM(2517), SITE(135950)), TX(4992)));
Value aim2_88265 = (truthy(({ const Value t217876 = on13_88257; truthy(t217876) ? t217876 : Value(wheel5_88264); })) ? ({ const Value t217874 = c2_88263; ({ const Value t217875[] = {t_88255}; invoke(t217874, NM(150), SITE(135951), t217875, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t217877 = get(c2_88263, NM(582), SITE(135952)); !truthy(t217877) ? t217877 : Value(sw_88258); }))) {
(void)(aim2_88265 = Value(({ Value t217878 = aim2_88265; Jmax(num(t217878), (sw_88258 * num(get(c2_88263, NM(600), SITE(135953))))); })));
}
(void)(aim2_88265 = Value(({ Value t217879 = aim2_88265; Jmin(num(t217879), (num(get(c2_88263, NM(600), SITE(135954))) * 1.02)); })));
if (truthy(quick2_88259)) {
{
(void)({ const Value t217880 = aim2_88265; set(c2_88263, NM(3240), t217880, SITE(135955)); t217880; });
(void)({ const double t217881 = 0.0; set(c2_88263, NM(965), Value(t217881), SITE(135956)); t217881; });
}
} else {
{
const Value t217884 = listOf(({ const Value t217883 = ({ Value t217882 = G.MOVE2_3921; element(t217882, get(c2_88263, NM(2517), SITE(135957))); }); truthy(t217883) ? t217883 : get(G.MOVE2_3921, NM(393), SITE(135958)); })); Value q2_88266 = element(t217884, 0.0); Value z_88267 = element(t217884, 1.0); double m3_88268 = std::ceil((Jmin(num(dt_88256), 0.1) / 0.008)); double e_88269 = (Jmin(num(dt_88256), 0.1) / m3_88268);
{ double i_88270 = 0.0;
for (; (i_88270 < m3_88268); (i_88270 = (i_88270 + 1.0))) {
{
(void)({ const Value t217886 = c2_88263; const Value t217888 = get(t217886, NM(965), SITE(135959)); const Value t217889 = add(t217888, Value((({ double t217893 = ({ double t217891 = (num(q2_88266) * num(q2_88266)); (t217891 * ({ Value t217890 = aim2_88265; (num(t217890) - num(get(c2_88263, NM(3240), SITE(135960)))); })); }); (t217893 - ({ double t217892 = ((2.0 * num(z_88267)) * num(q2_88266)); (t217892 * num(get(c2_88263, NM(965), SITE(135961)))); })); }) * e_88269))); set(t217886, NM(965), t217889, SITE(135962)); t217889; });
(void)({ const Value t217894 = c2_88263; const Value t217896 = get(t217894, NM(3240), SITE(135963)); const Value t217897 = add(t217896, Value((num(get(c2_88263, NM(965), SITE(135964))) * e_88269))); set(t217894, NM(3240), t217897, SITE(135965)); t217897; });
}
} }
if (!(std::fabs(num(get(c2_88263, NM(3240), SITE(135966)))) < 1000000.0)) {
{
(void)({ const Value t217898 = aim2_88265; set(c2_88263, NM(3240), t217898, SITE(135967)); t217898; });
(void)({ const double t217899 = 0.0; set(c2_88263, NM(965), Value(t217899), SITE(135968)); t217899; });
}
}
}
}
}
} else {
{
Value aim2_88271 = (truthy(on13_88257) ? ({ const Value t217900[] = {({ const Value t217901 = c2_88263; ({ const Value t217902[] = {t_88255, get(self, NM(2155), SITE(135969))}; invoke(t217901, NM(150), SITE(135970), t217902, uint32_t(2)); }); }), element(get(c2_88263, NM(64), SITE(135971)), 0.0), element(get(c2_88263, NM(64), SITE(135972)), 1.0)}; call(G.clamp13_3906, undefined, t217900, uint32_t(3)); }) : ({ const Value t217903 = get(c2_88263, NM(438), SITE(135973)); !t217903.none() ? t217903 : element(get(c2_88263, NM(64), SITE(135974)), 0.0); }));
if (truthy(({ const Value t217904 = get(c2_88263, NM(582), SITE(135975)); !truthy(t217904) ? t217904 : Value(sw_88258); }))) {
(void)(aim2_88271 = Value(({ Value t217906 = aim2_88271; Jmax(num(t217906), num(({ const Value t217905[] = {element(get(c2_88263, NM(64), SITE(135976)), 0.0), element(get(c2_88263, NM(64), SITE(135977)), 1.0), Value(sw_88258)}; call(G.mix10_3907, undefined, t217905, uint32_t(3)); }))); })));
}
(void)({ const Value t217910 = (truthy(quick2_88259) ? aim2_88271 : ({ Value t217909 = get(c2_88263, NM(3240), SITE(135978)); add(t217909, Value(({ double t217908 = ({ Value t217907 = aim2_88271; (num(t217907) - num(get(c2_88263, NM(3240), SITE(135979)))); }); (t217908 * Jmin(1.0, (num(dt_88256) * num(get(c2_88263, NM(529), SITE(135980)))))); }))); })); set(c2_88263, NM(3240), t217910, SITE(135981)); t217910; });
}
}
}
}
double f3_88261 = (truthy(quick2_88259) ? 1.0 : Jmin(1.0, (num(dt_88256) * 14.0)));
(void)({ const Value t217911 = v_88260; const Value t217913 = get(t217911, NM(28), SITE(135982)); const Value t217914 = add(t217913, Value((({ Value t217916 = ({ const Value t217915 = get(t_88255, NM(28), SITE(135983)); truthy(t217915) ? t217915 : Value(0.0); }); (num(t217916) - num(get(v_88260, NM(28), SITE(135984)))); }) * f3_88261))); set(t217911, NM(28), t217914, SITE(135985)); t217914; });
double s2_88262 = ({ double t217918 = std::fabs(num(({ const Value t217917 = get(t_88255, NM(1798), SITE(135986)); truthy(t217917) ? t217917 : Value(0.0); }))); (t217918 * num(get(G.U_107, NM(117), SITE(135987)))); });
if ((std::fabs((s2_88262 - num(get(v_88260, NM(881), SITE(135988))))) > 0.62)) {
(void)({ const double t217919 = Jround(s2_88262); set(v_88260, NM(881), Value(t217919), SITE(135989)); t217919; });
}
(void)({ const Value t217920 = (equal(get(t_88255, NM(57), SITE(135992)), Value((-1.0))) ? TX(38) : (!truthy(get(t_88255, NM(57), SITE(135991))) ? TX(39) : Value(toStr(get(t_88255, NM(57), SITE(135990)))))); set(v_88260, NM(57), t217920, SITE(135993)); t217920; });
(void)({ const Value t217922 = ({ const Value t217921 = get(t_88255, NM(2528), SITE(135994)); !t217921.none() ? t217921 : Value(20.0); }); set(v_88260, NM(1451), t217922, SITE(135995)); t217922; });
(void)({ const Value t217924 = ({ const Value t217923 = get(t_88255, NM(2274), SITE(135996)); !t217923.none() ? t217923 : Value(20.0); }); set(v_88260, NM(2274), t217924, SITE(135997)); t217924; });
(void)({ const Value t217926 = ({ const Value t217925 = get(t_88255, NM(1863), SITE(135998)); truthy(t217925) ? t217925 : Value(0.0); }); set(v_88260, NM(1863), t217926, SITE(135999)); t217926; });
(void)({ const Value t217930 = ({ const Value t217927[] = {({ const Value t217928 = get(G.KIND11_3920, NM(420), SITE(136000)); ({ const Value t217929[] = {t_88255, get(self, NM(2155), SITE(136001))}; invoke(t217928, NM(150), SITE(136002), t217929, uint32_t(2)); }); })}; call(G.clamp13_3906, undefined, t217927, uint32_t(1)); }); set(v_88260, NM(420), t217930, SITE(136003)); t217930; });
(void)({ const Value t217931 = get(self, NM(1080), SITE(136004)); set(v_88260, NM(1080), t217931, SITE(136005)); t217931; });
(void)({ const Value t217932 = get(self, NM(38), SITE(136006)); set(v_88260, NM(260), t217932, SITE(136007)); t217932; });
(void)({ const double t217933 = (less(get(G.U_107, NM(117), SITE(136008)), Value(1.0), 0) ? 220.0 : 350.0); set(v_88260, NM(3034), Value(t217933), SITE(136009)); t217933; });
(void)({ const Value t217934 = (less(get(t_88255, NM(2347), SITE(136012)), Value(0.0), 1) ? get(t_88255, NM(2347), SITE(136010)) : Value((num(get(self, NM(1080), SITE(136011))) * 0.985))); set(v_88260, NM(1957), t217934, SITE(136013)); t217934; });
return undefined;
}
// side7 130876
Value w15119(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double H6_88495 = num(c.fn->held_()[0]); const Value base9_88497 = c.fn->held_()[1]; const Value vf_88492 = c.fn->held_()[2];  Value k_88505 = c[0]; Value t218422 = c[1]; if (t218422.undef()) t218422 = Value(0.0); Value o_88506 = t218422; Value t218423 = c[2]; if (t218423.undef()) t218423 = Value(0.0); Value g_88507 = t218423; 
return ({ const Value t218424 = listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.4), Value(0.5)}), listed({Value(3.4), Value(0.18)}), listed({Value(7.0), Value(0.0)}), listed({Value((H6_88495 * 0.25)), Value(0.0)}), listed({Value((H6_88495 * 0.5)), Value(0.0)}), listed({Value((H6_88495 * 0.75)), Value(0.0)}), listed({Value(H6_88495), Value(0.0)}), listed({Value((H6_88495 * 1.35)), Value(0.0)})}); ({ const Value t218425[] = {Value(function(w15120, "", 1, {Value(H6_88495), k_88505, base9_88497, g_88507, vf_88492, o_88506, self}, 2))}; invoke(t218424, NM(41), SITE(136364), t218425, uint32_t(1)); }); });
}
// door 131175
Value w15145(const Call& c) { (void)c;     Value D9_88618 = c[0]; 
(void)({ const Value t218802 = D9_88618; ({ const Value t218803[] = {TX(13298), Value(0.5), TX(1415), Value(0.7)}; invoke(t218802, NM(168), SITE(136577), t218803, uint32_t(4)); }); });
(void)({ const Value t218804 = D9_88618; ({ const Value t218805[] = {TX(13299), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t218804, NM(166), SITE(136578), t218805, uint32_t(2)); }); });
(void)({ const Value t218806 = D9_88618; ({ const Value t218807[] = {TX(13299), listed({listed({Value(0.0), TX(1558), Value(0.08)}), listed({Value(0.5), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1415), Value(0.35)})})}; invoke(t218806, NM(201), SITE(136579), t218807, uint32_t(2)); }); });
(void)({ const Value t218808 = D9_88618; ({ const Value t218809[] = {TX(13299), Value(0.4), TX(1415), Value(0.7)}; invoke(t218808, NM(313), SITE(136580), t218809, uint32_t(4)); }); });
(void)({ const Value t218810 = D9_88618; ({ const Value t218811[] = {({ const Value t218812 = D9_88618; ({ const Value t218813[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t218812, NM(212), SITE(136581), t218813, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t218810, NM(166), SITE(136582), t218811, uint32_t(2)); }); });
(void)({ const Value t218814 = D9_88618; ({ const Value t218815[] = {({ const Value t218816 = D9_88618; ({ const Value t218817[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t218816, NM(212), SITE(136583), t218817, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t218814, NM(166), SITE(136584), t218815, uint32_t(4)); }); });
(void)({ const Value t218818 = D9_88618; ({ const Value t218819[] = {TX(13300), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t218818, NM(166), SITE(136585), t218819, uint32_t(4)); }); });
(void)({ const Value t218820 = D9_88618; ({ const Value t218821[] = {TX(13301), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t218820, NM(168), SITE(136586), t218821, uint32_t(5)); }); });
(void)({ const Value t218822 = D9_88618; ({ const Value t218823[] = {({ const Value t218824 = D9_88618; ({ const Value t218825[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t218824, NM(40), SITE(136587), t218825, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t218822, NM(166), SITE(136588), t218823, uint32_t(2)); }); });
(void)({ const Value t218826 = D9_88618; ({ const Value t218827[] = {({ const Value t218828 = D9_88618; ({ const Value t218829[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t218828, NM(40), SITE(136589), t218829, uint32_t(3)); }); }), Value(0.4), TX(2503), Value(0.35)}; invoke(t218826, NM(313), SITE(136590), t218827, uint32_t(4)); }); });
(void)({ const Value t218830 = D9_88618; ({ const Value t218831[] = {TX(13302), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t218830, NM(166), SITE(136591), t218831, uint32_t(2)); }); });
(void)({ const Value t218832 = D9_88618; ({ const Value t218833[] = {TX(13302), Value(0.35), TX(1415), Value(0.7)}; invoke(t218832, NM(313), SITE(136592), t218833, uint32_t(4)); }); });
return undefined;
}
// door 131577
Value w15168(const Call& c) { (void)c;     Value D9_88688 = c[0]; 
Value T4_88689 = TX(13375);
(void)({ const Value t219286 = D9_88688; ({ const Value t219287[] = {T4_88689, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t219286, NM(166), SITE(136802), t219287, uint32_t(2)); }); });
(void)({ const Value t219288 = D9_88688; ({ const Value t219289[] = {T4_88689, listed({listed({Value(0.0), TX(1415), Value(0.8)}), listed({Value(0.55), TX(1415), Value(0.42)}), listed({Value(1.0), TX(1415), Value(0.06)})})}; invoke(t219288, NM(201), SITE(136803), t219289, uint32_t(2)); }); });
(void)({ const Value t219290 = D9_88688; ({ const Value t219291[] = {TX(13376), Value(0.45), TX(1415), Value(0.8)}; invoke(t219290, NM(168), SITE(136804), t219291, uint32_t(4)); }); });
(void)({ const Value t219292 = D9_88688; ({ const Value t219293[] = {TX(13356), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t219292, NM(168), SITE(136805), t219293, uint32_t(4)); }); });
(void)({ const Value t219294 = D9_88688; ({ const Value t219295[] = {({ const Value t219296 = D9_88688; ({ const Value t219297[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t219296, NM(212), SITE(136806), t219297, uint32_t(5)); }); }), TX(1415)}; invoke(t219294, NM(166), SITE(136807), t219295, uint32_t(2)); }); });
(void)({ const Value t219298 = D9_88688; ({ const Value t219299[] = {TX(13377), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t219298, NM(201), SITE(136808), t219299, uint32_t(3)); }); });
(void)({ const Value t219300 = D9_88688; ({ const Value t219301[] = {TX(13378), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t219300, NM(166), SITE(136809), t219301, uint32_t(4)); }); });
(void)({ const Value t219302 = D9_88688; ({ const Value t219303[] = {TX(13379), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t219302, NM(168), SITE(136810), t219303, uint32_t(5)); }); });
return undefined;
}
// tone 132556
Value w15241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_88907 = c[0]; 
return Value(function(w15242, "", 1, {L3_88907}, 2));
}
// Y 132850
double f15272(Value d_89092, Value cy_89056, Value fy2_89082, double w_89088, Value k_89054) { 
return (num(cy_89056) - (num(add(fy2_89082, Value((std::sin(w_89088) * num(d_89092))))) * num(k_89054)));
}
// sit 133565
Value w15334(const Call& c) { Globals& G = *now_; (void)c;     Value o_89332 = c[0]; Value u_89333 = c[1]; 
(void)({ const Value t221396[] = {o_89332, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t221397 = (9.0 * std::sin((num(u_89333) * 3.4))); (t221397 * ((less(u_89333, Value(0.5), 1) && less(u_89333, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(13527), TX(13527)}; call(G.pose2_4061, undefined, t221396, uint32_t(6)); });
(void)({ const double t221398 = 0.62; put(o_89332, Value(3.0), Value(t221398)); t221398; });
(void)({ const double t221399 = G.AN_4041; put(o_89332, Value(4.0), Value(t221399)); t221399; });
(void)({ const double t221400 = (34.0 * G.D5_4021); put(o_89332, Value(5.0), Value(t221400)); t221400; });
(void)({ const double t221401 = 0.44; put(o_89332, Value(6.0), Value(t221401)); t221401; });
(void)({ const double t221402 = G.AN_4041; put(o_89332, Value(7.0), Value(t221402)); t221402; });
(void)({ const double t221403 = (6.0 * G.D5_4021); put(o_89332, Value(8.0), Value(t221403)); t221403; });
return undefined;
}
// function 134080
Value w15360(const Call& c) { (void)c;   const double up6_89438 = num(c.fn->held_()[0]);  Value v_89441 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_89441) * up6_89438))) | i32(0.0)));
}
// function 134503
Value w15399(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t222485 = get(self, NM(2362), SITE(138914)); const Value t222487 = get(t222485, NM(3317), SITE(138915)); const double t222488 = (num(t222487) - 0.35); set(t222485, NM(3317), Value(t222488), SITE(138916)); t222488; });
(void)({ const Value t222489 = get(self, NM(2362), SITE(138917)); const Value t222491 = get(t222489, NM(3318), SITE(138918)); const double t222492 = (num(t222491) - 0.3); set(t222489, NM(3318), Value(t222492), SITE(138919)); t222492; });
return undefined;
}
// roof 136703
Value w15540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90800 = c[0]; Value r_90801 = c[1]; 
return (truthy(get(self, NM(2358), SITE(141864))) ? ({ const Value t225728 = ({ const Value t225727 = get(get(self, NM(3266), SITE(141861)), NM(781), SITE(141862)); truthy(t225727) ? t225727 : Value(array()); }); ({ const Value t225729[] = {Value(function(w15541, "", 2, {l_90800, r_90801}, 2)), Value(9999.0)}; invoke(t225728, NM(478), SITE(141863), t225729, uint32_t(2)); }); }) : Value(9999.0));
}
// X 137213
double f15586(Value m3_91066, double P14_91059, Value FIN_91055, Value end_91054, double W8_91060) { Globals& G = *now_; 
return (P14_91059 + ((less(m3_91066, FIN_91055, 2) ? (num(({ const Value t226705[] = {Value((num(m3_91066) / num(FIN_91055)))}; call(G.clamp21_4123, undefined, t226705, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t226706[] = {Value(({ double t226707 = (num(m3_91066) - num(FIN_91055)); (t226707 / (num(end_91054) - num(FIN_91055))); }))}; call(G.clamp21_4123, undefined, t226706, uint32_t(1)); })) * 0.2))) * W8_91060));
}
// tidy 137545
Value f15646(Value side7_91175) { 
for (Keys t227011(side7_91175); t227011.next();) { Value d_91192 = t227011.now();
{
(void)({ const Value t227012 = element(side7_91175, d_91192); invoke(t227012, NM(2330), SITE(143208), nullptr, uint32_t(0)); });
(void)eraseAt(side7_91175, d_91192);
}
}
return undefined;
}
// function 137770
Value w15680(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t227367 = self; ({ const Value t227368[] = {get(self, NM(92), SITE(143596)), get(self, NM(104), SITE(143597))}; invoke(t227367, NM(1872), SITE(143598), t227368, uint32_t(2)); }); });
}
// ease26 138632
Value f15740(Value v_91451, double to_91452, double s2_91453, Value dt_91448) { 
return add(v_91451, Value(({ double t228218 = (to_91452 - num(v_91451)); (t228218 * Jmin(1.0, (num(dt_91448) / s2_91453))); })));
}
// function 138908
Value w15791(const Call& c) { (void)c;      
return null;
}
// function 139112
Value w15840(const Call& c) { Globals& G = *now_; (void)c;     Value e_91708 = c[0]; 
return Value((({ double t229256 = ({ double t229254 = ({ Value t229251 = ({ const Value t229249[] = {e_91708, TX(1857), TX(7004)}; call(G.at12_4200, undefined, t229249, uint32_t(3)); }); (num(t229251) * num(({ Value t229250 = get(e_91708, NM(300), SITE(145289)); add(t229250, Value((0.4 * num(get(e_91708, NM(3535), SITE(145290)))))); }))); }); (t229254 * num(({ const Value t229252 = e_91708; ({ const Value t229253[] = {Value(112.0), Value(240.0)}; invoke(t229252, NM(374), SITE(145291), t229253, uint32_t(2)); }); }))); }); (t229256 * num(({ const Value t229255[] = {get(e_91708, NM(84), SITE(145292)), Value(10.0), Value(15.0)}; call(G.up3_4198, undefined, t229255, uint32_t(3)); }))); }) * 1.3));
}
// function 139167
Value w15891(const Call& c) { Globals& G = *now_; (void)c;     Value e_91759 = c[0]; 
return Value((({ Value t229608 = ({ const Value t229605[] = {e_91759, TX(13813)}; call(G.at12_4200, undefined, t229605, uint32_t(2)); }); (num(t229608) * num(({ const Value t229606 = e_91759; ({ const Value t229607[] = {Value(0.0), Value(5.0)}; invoke(t229606, NM(357), SITE(145459), t229607, uint32_t(2)); }); }))); }) * 0.9));
}
// function 139168
Value w15892(const Call& c) { Globals& G = *now_; (void)c;     Value e_91760 = c[0]; 
return Value((({ Value t229614 = ({ Value t229611 = ({ const Value t229609[] = {e_91760, TX(1888)}; call(G.at12_4200, undefined, t229609, uint32_t(2)); }); add(t229611, Value((0.6 * num(({ const Value t229610[] = {e_91760, TX(7718), TX(13812), TX(13809), TX(7714)}; call(G.at12_4200, undefined, t229610, uint32_t(5)); }))))); }); (num(t229614) * num(({ Value t229613 = ({ Value t229612 = get(e_91760, NM(231), SITE(145460)); add(t229612, get(e_91760, NM(3535), SITE(145461))); }); add(t229613, Value((0.35 * num(get(e_91760, NM(300), SITE(145462)))))); }))); }) * 0.7));
}
// function 139391
Value w16049(const Call& c) { (void)c;     Value e_91925 = c[0]; 
return Value((({ Value t230582 = ({ const Value t230578 = e_91925; ({ const Value t230579[] = {TX(143)}; invoke(t230578, NM(6), SITE(145909), t230579, uint32_t(1)); }); }); (num(t230582) * num(add(({ const Value t230580 = e_91925; ({ const Value t230581[] = {Value((-7.0)), Value((-2.0))}; invoke(t230580, NM(357), SITE(145910), t230581, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// scene 140288
Value w16275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t232801 = c[0]; if (t232801.undef()) t232801 = Value(object()); const Value t232802 = t232801; needObject(t232802); Value land_92410 = get(t232802, NM(63), SITE(147668)); Value t232803 = get(t232802, NM(183), SITE(147669)); if (t232803.undef()) t232803 = Value(0.0); Value near13_92411 = t232803; Value t232804 = get(t232802, NM(499), SITE(147670)); if (t232804.undef()) t232804 = TX(196); Value state4_92412 = t232804; Value t232805 = get(t232802, NM(3585), SITE(147671)); if (t232805.undef()) t232805 = Value(false); Value filling_92413 = t232805; Value t232806 = get(t232802, NM(500), SITE(147672)); if (t232806.undef()) t232806 = Value(0.0); Value litres_92414 = t232806; Value t232807 = get(t232802, NM(1798), SITE(147673)); if (t232807.undef()) t232807 = Value(0.0); Value kmh_92415 = t232807; Value t232808 = get(t232802, NM(83), SITE(147674)); if (t232808.undef()) t232808 = null; Value rain2_92416 = t232808; Value t232809 = get(t232802, NM(189), SITE(147675)); if (t232809.undef()) t232809 = Value(0.0); Value dark4_92417 = t232809; Value t232810 = get(t232802, NM(84), SITE(147676)); if (t232810.undef()) t232810 = Value(15.0); Value temp_92418 = t232810; Value t232811 = get(t232802, NM(439), SITE(147677)); if (t232811.undef()) t232811 = Value(false); Value sea_92419 = t232811; Value t232812 = get(t232802, NM(1383), SITE(147678)); if (t232812.undef()) t232812 = null; Value guests2_92420 = t232812; Value t232813 = get(t232802, NM(432), SITE(147679)); if (t232813.undef()) t232813 = Value(false); Value tunnel_92421 = t232813; Value t232814 = get(t232802, NM(835), SITE(147680)); if (t232814.undef()) t232814 = Value(false); Value off3_92422 = t232814; Value t232815 = get(t232802, NM(101), SITE(147681)); if (t232815.undef()) t232815 = null; Value world_92423 = t232815; Value t232816 = get(t232802, NM(1730), SITE(147682)); if (t232816.undef()) t232816 = null; Value pos_92424 = t232816; Value t232817 = get(t232802, NM(82), SITE(147683)); if (t232817.undef()) t232817 = null; Value hour_92425 = t232817; Value t232818 = get(t232802, NM(231), SITE(147684)); if (t232818.undef()) t232818 = null; Value day17_92426 = t232818; Value t232819 = get(t232802, NM(470), SITE(147685)); if (t232819.undef()) t232819 = null; Value air_92427 = t232819; Value t232820 = get(t232802, NM(105), SITE(147686)); if (t232820.undef()) t232820 = null; Value time_92428 = t232820; Value t232821 = get(t232802, NM(766), SITE(147687)); if (t232821.undef()) t232821 = Value(false); Value horn3_92429 = t232821; Value t232822 = get(t232802, NM(2361), SITE(147688)); if (t232822.undef()) t232822 = null; Value vehicles_92430 = t232822; Value t232823 = c[1]; if (t232823.undef()) t232823 = null; Value dt_92431 = t232823; 
if (truthy(off3_92422)) {
{
if (!truthy(get(self, NM(835), SITE(147689)))) {
{
(void)({ const Value t232824 = self; invoke(t232824, NM(2332), SITE(147690), nullptr, uint32_t(0)); });
(void)({ const double t232825 = 0.0; set(self, NM(183), Value(t232825), SITE(147691)); t232825; });
}
}
(void)({ const bool t232826 = true; set(self, NM(835), Value(t232826), SITE(147692)); t232826; });
return undefined;
}
}
(void)({ const bool t232827 = false; set(self, NM(835), Value(t232827), SITE(147693)); t232827; });
double wall4_92432 = (!equal(Value(kindOf(globalOr(NM(1010)))), TX(24)) ? (num(({ const Value t232828 = global(NM(1010), SITE(147694)); invoke(t232828, NM(921), SITE(147695), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_92431, null)) {
{
(void)(dt_92431 = Value((equal(get(self, NM(1253), SITE(147697)), null) ? 0.0 : (wall4_92432 - num(get(self, NM(1253), SITE(147696)))))));
(void)({ const double t232829 = wall4_92432; set(self, NM(1253), Value(t232829), SITE(147698)); t232829; });
}
}
if (less(dt_92431, Value(1.5), 1)) {
(void)({ const Value t232830 = self; invoke(t232830, NM(2332), SITE(147699), nullptr, uint32_t(0)); });
}
(void)(dt_92431 = ({ const Value t232831[] = {dt_92431, Value(0.0), Value(0.25)}; call(G.lim5_4232, undefined, t232831, uint32_t(3)); }));
(void)({ const Value t232832 = self; const Value t232834 = get(t232832, NM(104), SITE(147700)); const Value t232835 = add(t232834, dt_92431); set(t232832, NM(104), t232835, SITE(147701)); t232835; });
if (((!truthy(get(self, NM(63), SITE(147702))) || (!looseEqual(land_92410, null) && ({ Value t232837 = ({ const Value t232836[] = {land_92410}; call(G.landOf2_4239, undefined, t232836, uint32_t(1)); }); !equal(t232837, get(self, NM(63), SITE(147703))); }))) || (!truthy(get(self, NM(1826), SITE(147704))) && !truthy(get(self, NM(1914), SITE(147705)))))) {
(void)({ const Value t232838 = self; ({ const Value t232839[] = {({ const Value t232840 = land_92410; !t232840.none() ? t232840 : get(self, NM(63), SITE(147706)); })}; invoke(t232838, NM(544), SITE(147707), t232839, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(1826), SITE(147708)))) {
return undefined;
}
(void)({ const double t232842 = std::fabs(num(({ const Value t232841 = kmh_92415; truthy(t232841) ? t232841 : Value(0.0); }))); set(self, NM(1798), Value(t232842), SITE(147709)); t232842; });
(void)({ const Value t232845 = ({ const Value t232843[] = {Value(({ const double t232844 = num(near13_92411); truthy(t232844) ? t232844 : 0.0; }))}; call(G.lim5_4232, undefined, t232843, uint32_t(1)); }); set(self, NM(183), t232845, SITE(147710)); t232845; });
if (!looseEqual(rain2_92416, null)) {
{
(void)({ const Value t232847 = ({ const Value t232846[] = {Value(num(rain2_92416))}; call(G.lim5_4232, undefined, t232846, uint32_t(1)); }); set(self, NM(83), t232847, SITE(147711)); t232847; });
(void)({ const Value t232848 = get(self, NM(104), SITE(147712)); set(self, NM(2811), t232848, SITE(147713)); t232848; });
}
} else {
if ((({ Value t232849 = get(self, NM(104), SITE(147714)); (num(t232849) - num(get(self, NM(2811), SITE(147715)))); }) > 2.0)) {
(void)({ const double t232850 = 0.0; set(self, NM(83), Value(t232850), SITE(147716)); t232850; });
}
}
(void)({ const bool t232855 = !!truthy(({ Value t232852; t232852 = ({ const Value t232854 = ({ const Value t232853 = world_92423; if (t232853.none()) goto L232851; get(t232853, NM(389), SITE(147717)); }); if (t232854.none()) goto L232851; get(t232854, NM(2779), SITE(147718)); }); L232851: t232852; })); set(self, NM(1705), Value(t232855), SITE(147719)); t232855; });
{ Value i_92437 = lengthOf(get(self, NM(1342), SITE(147720)), SITE(147721));
for (; truthy(({ const double t232857 = num(i_92437); i_92437 = Value((t232857 - 1.0)); t232857; })); ) {
if (({ Value t232859 = get(({ Value t232858 = get(self, NM(1342), SITE(147722)); element(t232858, i_92437); }), NM(484), SITE(147723)); less(t232859, get(self, NM(104), SITE(147724)), 2); })) {
(void)({ const Value t232860 = get(self, NM(1342), SITE(147725)); ({ const Value t232861[] = {i_92437, Value(1.0)}; invoke(t232860, NM(292), SITE(147726), t232861, uint32_t(2)); }); });
}
} }
Value room8_92433 = (equal(get(self, NM(63), SITE(147729)), TX(1560)) ? ({ const Value t232869 = ({ Value t232863; t232863 = ({ const Value t232865 = ({ const Value t232864 = world_92423; if (t232864.none()) goto L232862; get(t232864, NM(63), SITE(147727)); }); if (t232865.none()) goto L232862; const Value t232866 = get(t232865, NM(1814), SITE(147728)); if (t232866.none()) goto L232862; ({ const Value t232867[] = {world_92423, ({ const Value t232868 = pos_92424; !t232868.none() ? t232868 : Value(0.0); })}; call(t232866, t232865, t232867, uint32_t(2)); }); }); L232862: t232863; }); truthy(t232869) ? t232869 : TX(26); }) : null);
(void)({ const bool t232870 = equal(room8_92433, TX(26)); set(self, NM(899), Value(t232870), SITE(147730)); t232870; });
(void)({ const Value t232875 = (equal(room8_92433, TX(26)) ? Value(0.0) : (equal(room8_92433, TX(646)) ? ({ const Value t232871[] = {({ const Value t232872 = get(world_92423, NM(63), SITE(147731)); ({ const Value t232873[] = {world_92423, ({ const Value t232874 = pos_92424; !t232874.none() ? t232874 : Value(0.0); })}; invoke(t232872, NM(1816), SITE(147732), t232873, uint32_t(2)); }); })}; call(G.lim5_4232, undefined, t232871, uint32_t(1)); }) : Value(1.0))); set(self, NM(320), t232875, SITE(147733)); t232875; });
if (equal(room8_92433, TX(646))) {
for (Walk t232876(({ const Value t232877 = get(world_92423, NM(63), SITE(147734)); ({ const Value t232878[] = {world_92423, ({ const Value t232879 = pos_92424; !t232879.none() ? t232879 : Value(0.0); })}; invoke(t232877, NM(3586), SITE(147735), t232878, uint32_t(2)); }); })); t232876.next();) { Value l_92438 = t232876.now();
{
Value all6_92439 = ({ const Value t232880 = self; ({ const Value t232881[] = {get(l_92438, NM(117), SITE(147736))}; invoke(t232880, NM(886), SITE(147737), t232881, uint32_t(1)); }); });
if (truthy(lengthOf(all6_92439, SITE(147738)))) {
(void)({ const Value t232882 = self; ({ const Value t232883[] = {element(all6_92439, double(i32(({ Value t232885 = ({ const Value t232884 = self; invoke(t232884, NM(1251), SITE(147739), nullptr, uint32_t(0)); }); (num(t232885) * num(lengthOf(all6_92439, SITE(147740)))); })) | i32(0.0))), ({ const Value t232886 = get(l_92438, NM(837), SITE(147741)); truthy(t232886) ? t232886 : Value(0.0); }), get(l_92438, NM(885), SITE(147742)), made(SHAPE(2248), {get(l_92438, NM(720), SITE(147743)), get(l_92438, NM(1570), SITE(147744)), Value(0.2), Value(2.0)})}; invoke(t232882, NM(3493), SITE(147745), t232883, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t232887 = room8_92433; !truthy(t232887) ? t232887 : Value(!equal(room8_92433, TX(646))); }))) {
(void)(tunnel_92421 = Value(false));
}
(void)({ const Value t232888 = self; ({ const Value t232889[] = {state4_92412, filling_92413, Value(({ const double t232890 = num(litres_92414); truthy(t232890) ? t232890 : 0.0; }))}; invoke(t232888, NM(861), SITE(147746), t232889, uint32_t(3)); }); });
(void)({ const Value t232891 = self; ({ const Value t232892[] = {guests2_92420, state4_92412}; invoke(t232891, NM(1383), SITE(147747), t232892, uint32_t(2)); }); });
(void)({ const Value t232893 = self; ({ const Value t232894[] = {state4_92412}; invoke(t232893, NM(2066), SITE(147748), t232894, uint32_t(1)); }); });
Value q2_92434 = ({ const Value t232898 = ({ Value t232896; t232896 = ({ const Value t232897 = get(self, NM(167), SITE(147749)); if (t232897.none()) goto L232895; get(t232897, NM(921), SITE(147750)); }); L232895: t232896; }); truthy(t232898) ? t232898 : Value(object()); }); bool run9_92435 = (less(get(q2_92434, NM(2273), SITE(147751)), Value(0.0), 1) || equal(get(q2_92434, NM(2273), SITE(147752)), Value(true))); double loud_92436 = (run9_92435 ? ({ Value t232905 = ({ const Value t232899[] = {Value(((({ Value t232902 = ({ const Value t232900 = get(q2_92434, NM(28), SITE(147753)); truthy(t232900) ? t232900 : Value(0.0); }); (num(t232902) / num(({ const Value t232901 = get(q2_92434, NM(1811), SITE(147754)); truthy(t232901) ? t232901 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_4232, undefined, t232899, uint32_t(1)); }); (num(t232905) * (0.35 + (0.65 * num(({ const Value t232903[] = {({ const Value t232904 = get(q2_92434, NM(2455), SITE(147755)); truthy(t232904) ? t232904 : Value(0.0); })}; call(G.lim5_4232, undefined, t232903, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t232911 = ({ double t232910 = ({ double t232907 = Jpow(num(({ const Value t232906[] = {Value((1.0 - (num(get(self, NM(1798), SITE(147756))) / 62.0)))}; call(G.lim5_4232, undefined, t232906, uint32_t(1)); })), 1.25); (t232907 * (truthy(tunnel_92421) ? 0.0 : 1.0)); }); (t232910 * (1.0 - ({ double t232909 = (0.55 * num(({ const Value t232908[] = {Value((num(get(self, NM(183), SITE(147757))) * 1.2))}; call(G.lim5_4232, undefined, t232908, uint32_t(1)); }))); (t232909 * (truthy(get(self, NM(921), SITE(147758))) ? 1.0 : 0.3)); }))); }); set(self, NM(828), Value(t232911), SITE(147759)); t232911; });
(void)({ const Value t232912 = get(self, NM(3583), SITE(147760)); ({ const Value t232913[] = {made(SHAPE(2249), {get(self, NM(63), SITE(147761)), world_92423, ({ const Value t232914 = pos_92424; !t232914.none() ? t232914 : ({ 0.0; undefined; }); }), ({ const Value t232915 = hour_92425; !t232915.none() ? t232915 : Value((less(dark4_92417, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t232920 = ({ const Value t232919 = day17_92426; !t232919.none() ? t232919 : ({ Value t232917; t232917 = ({ const Value t232918 = world_92423; if (t232918.none()) goto L232916; get(t232918, NM(327), SITE(147762)); }); L232916: t232917; }); }); !t232920.none() ? t232920 : Value(150.0); }), ({ Value t232922; t232922 = ({ const Value t232923 = world_92423; if (t232923.none()) goto L232921; get(t232923, NM(374), SITE(147763)); }); L232921: t232922; }), dark4_92417, temp_92418, get(self, NM(83), SITE(147764)), ({ const Value t232925 = air_92427; truthy(t232925) ? t232925 : made(SHAPE(2250), {temp_92418, get(self, NM(83), SITE(147765)), tunnel_92421, (truthy(sea_92419) ? ({ Value t232924 = made(SHAPE(2251), {TX(143), TX(2009), TX(143), TX(143), TX(143)}); element(t232924, get(self, NM(63), SITE(147766))); }) : ({ 0.0; undefined; }))}); }), time_92428, get(self, NM(1798), SITE(147767)), Value(loud_92436), Value(run9_92435), horn3_92429, get(self, NM(183), SITE(147768)), Value(!!truthy(({ Value t232927; t232927 = ({ const Value t232928 = vehicles_92430; if (t232928.none()) goto L232926; ({ const Value t232929[] = {Value(function(w16276, "", 1, {}, 2))}; invoke(t232928, NM(8), SITE(147769), t232929, uint32_t(1)); }); }); L232926: t232927; })))}), dt_92431}; invoke(t232912, NM(376), SITE(147770), t232913, uint32_t(2)); }); });
{ Value i_92441 = lengthOf(get(self, NM(424), SITE(147771)), SITE(147772));
for (; truthy(({ const double t232931 = num(i_92441); i_92441 = Value((t232931 - 1.0)); t232931; })); ) {
if (({ Value t232933 = get(({ Value t232932 = get(self, NM(424), SITE(147773)); element(t232932, i_92441); }), NM(2610), SITE(147774)); less(t232933, get(self, NM(104), SITE(147775)), 2); })) {
(void)({ const Value t232934 = self; ({ const Value t232935[] = {element(({ const Value t232936 = get(self, NM(424), SITE(147776)); ({ const Value t232937[] = {i_92441, Value(1.0)}; invoke(t232936, NM(292), SITE(147777), t232937, uint32_t(2)); }); }), 0.0)}; invoke(t232934, NM(914), SITE(147778), t232935, uint32_t(1)); }); });
}
} }
(void)({ const Value t232938 = self; ({ const Value t232939[] = {dt_92431}; invoke(t232938, NM(562), SITE(147779), t232939, uint32_t(1)); }); });
return undefined;
}
// live_ 140424
static Sleeper g16288(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_92486 = c[0]; Value b_92487 = c[1]; 
Value all6_92488 = ({ const Value t233124 = self; ({ const Value t233125[] = {get(q2_92486, NM(117), SITE(147943))}; invoke(t233124, NM(886), SITE(147944), t233125, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_92488, SITE(147945))) || !truthy(({ const Value t233126 = self; invoke(t233126, NM(3500), SITE(147946), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t233127 = self; invoke(t233127, NM(3325), SITE(147947), nullptr, uint32_t(0)); });
Value c2_92489 = get(self, NM(1942), SITE(147948)); Value buf2_92490 = (co_await Wait{({ const Value t233128 = self; ({ const Value t233129[] = {element(all6_92488, double(i32(({ Value t233131 = ({ const Value t233130 = self; invoke(t233130, NM(1251), SITE(147949), nullptr, uint32_t(0)); }); (num(t233131) * num(lengthOf(all6_92488, SITE(147950)))); })) | i32(0.0)))}; invoke(t233128, NM(3518), SITE(147951), t233129, uint32_t(1)); }); })});
if (truthy(({ const Value t233133 = ({ const bool t233132 = !truthy(buf2_92490); t233132 ? Value(t233132) : get(b_92487, NM(2077), SITE(147952)); }); truthy(t233133) ? t233133 : Value(!equal(c2_92489, get(self, NM(1942), SITE(147953)))); }))) {
co_return undefined;
}
Value s2_92491 = ({ const Value t233134 = c2_92489; invoke(t233134, NM(3519), SITE(147954), nullptr, uint32_t(0)); }); Value g_92492 = ({ const Value t233135 = c2_92489; invoke(t233135, NM(3514), SITE(147955), nullptr, uint32_t(0)); });
(void)({ const Value t233136 = buf2_92490; set(s2_92491, NM(1644), t233136, SITE(147956)); t233136; });
(void)({ const bool t233137 = true; set(s2_92491, NM(919), Value(t233137), SITE(147957)); t233137; });
(void)({ const double t233138 = 0.0; set(get(g_92492, NM(603), SITE(147958)), NM(475), Value(t233138), SITE(147959)); t233138; });
(void)({ const Value t233139 = s2_92491; ({ const Value t233140[] = {g_92492}; invoke(t233139, NM(3506), SITE(147960), t233140, uint32_t(1)); }); });
if (truthy(get(c2_92489, NM(3524), SITE(147961)))) {
{
(void)({ const Value t233142 = ({ const Value t233141 = c2_92489; invoke(t233141, NM(3524), SITE(147962), nullptr, uint32_t(0)); }); set(b_92487, NM(720), t233142, SITE(147963)); t233142; });
(void)({ const Value t233143 = g_92492; ({ const Value t233144[] = {get(b_92487, NM(720), SITE(147964))}; invoke(t233143, NM(3506), SITE(147965), t233144, uint32_t(1)); }); });
(void)({ const Value t233145 = get(b_92487, NM(720), SITE(147966)); ({ const Value t233146[] = {get(self, NM(256), SITE(147967))}; invoke(t233145, NM(3506), SITE(147968), t233146, uint32_t(1)); }); });
}
} else {
(void)({ const Value t233147 = g_92492; ({ const Value t233148[] = {get(self, NM(256), SITE(147969))}; invoke(t233147, NM(3506), SITE(147970), t233148, uint32_t(1)); }); });
}
(void)({ const Value t233149 = s2_92491; invoke(t233149, NM(914), SITE(147971), nullptr, uint32_t(0)); });
(void)({ const Value t233150 = s2_92491; set(b_92487, NM(826), t233150, SITE(147972)); t233150; });
(void)({ const Value t233151 = g_92492; set(b_92487, NM(603), t233151, SITE(147973)); t233151; });
co_return undefined;
}
Value w16288(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16288(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// C6 140526
Value w16296(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_92521 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_92523 = c[0]; Value w_92524 = c[1]; Value d_92525 = c[2]; 
if (truthy(({ const bool t233297 = !equal(get(self, NM(63), SITE(148110)), TX(1560)); t233297 ? Value(t233297) : ({ const Value t233295 = k_92523; ({ const Value t233296[] = {TX(678)}; invoke(t233295, NM(331), SITE(148111), t233296, uint32_t(1)); }); }); }))) {
(void)({ const Value t233298 = self; ({ const Value t233299[] = {k_92523, w_92524, Value((num(d_92525) - 3.0)), made(SHAPE(2206), {get(q2_92521->v, NM(91), SITE(148112)), Value(0.3)})}; invoke(t233298, NM(3493), SITE(148113), t233299, uint32_t(4)); }); });
}
return undefined;
}
// function 140678
Value w16315(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_92585 = c.fn->held_()[0]; const Value c2_92584 = c.fn->held_()[1]; const Value l_92583 = c.fn->held_()[2]; const Value top2_92582 = c.fn->held_()[3]; const Value dB_92581 = c.fn->held_()[4];  Value buf2_92586 = c[0]; 
if (truthy(({ const Value t233479 = ({ const bool t233478 = !truthy(buf2_92586); t233478 ? Value(t233478) : get(b_92585, NM(2077), SITE(148291)); }); truthy(t233479) ? t233479 : Value(!equal(c2_92584, get(self, NM(1942), SITE(148292)))); }))) {
return undefined;
}
Value s2_92587 = ({ const Value t233480 = c2_92584; invoke(t233480, NM(3519), SITE(148293), nullptr, uint32_t(0)); }); Value f3_92588 = ({ const Value t233481 = c2_92584; invoke(t233481, NM(3515), SITE(148294), nullptr, uint32_t(0)); }); Value g_92589 = ({ const Value t233482 = c2_92584; invoke(t233482, NM(3514), SITE(148295), nullptr, uint32_t(0)); }); const Value t233485 = listOf(({ const Value t233484 = get(({ Value t233483 = get(self, NM(3448), SITE(148296)); element(t233483, element(l_92583, 0.0)); }), NM(919), SITE(148297)); truthy(t233484) ? t233484 : listed({Value(0.0), get(buf2_92586, NM(3523), SITE(148298))}); })); Value u_92590 = element(t233485, 0.0); Value v_92591 = element(t233485, 1.0);
(void)({ const Value t233486 = buf2_92586; set(s2_92587, NM(1644), t233486, SITE(148299)); t233486; });
(void)({ const bool t233487 = true; set(s2_92587, NM(919), Value(t233487), SITE(148300)); t233487; });
(void)({ const Value t233488 = u_92590; set(s2_92587, NM(3528), t233488, SITE(148301)); t233488; });
(void)({ const Value t233489 = v_92591; set(s2_92587, NM(3529), t233489, SITE(148302)); t233489; });
(void)({ const Value t233490 = TX(13783); set(f3_92588, NM(68), t233490, SITE(148303)); t233490; });
(void)({ const Value t233491 = top2_92582; set(get(f3_92588, NM(3516), SITE(148304)), NM(475), t233491, SITE(148305)); t233491; });
(void)({ const double t233492 = 0.5; set(get(f3_92588, NM(1136), SITE(148306)), NM(475), Value(t233492), SITE(148307)); t233492; });
(void)({ const double t233493 = 0.0; set(get(g_92589, NM(603), SITE(148308)), NM(475), Value(t233493), SITE(148309)); t233493; });
(void)({ const Value t233494 = get(g_92589, NM(603), SITE(148310)); ({ const Value t233495[] = {Value(({ double t233498 = (({ Value t233497 = ({ const Value t233496[] = {add(dB_92581, Value(20.0))}; call(G.db2_4233, undefined, t233496, uint32_t(1)); }); (num(t233497) * num(get(self, NM(101), SITE(148311)))); }) / 0.8); (t233498 * num(get(self, NM(2283), SITE(148312)))); })), get(c2_92584, NM(3496), SITE(148313)), Value(0.5)}; invoke(t233494, NM(3498), SITE(148314), t233495, uint32_t(3)); }); });
(void)({ const Value t233499 = s2_92587; ({ const Value t233500[] = {f3_92588}; invoke(t233499, NM(3506), SITE(148315), t233500, uint32_t(1)); }); });
(void)({ const Value t233501 = f3_92588; ({ const Value t233502[] = {g_92589}; invoke(t233501, NM(3506), SITE(148316), t233502, uint32_t(1)); }); });
(void)({ const Value t233503 = g_92589; ({ const Value t233504[] = {get(c2_92584, NM(3504), SITE(148317))}; invoke(t233503, NM(3506), SITE(148318), t233504, uint32_t(1)); }); });
(void)({ const Value t233505 = Value(function(w16316, "", 0, {s2_92587, f3_92588, g_92589}, 2)); set(s2_92587, NM(3526), t233505, SITE(148319)); t233505; });
(void)({ const Value t233506 = s2_92587; ({ const Value t233507[] = {Value(0.0), u_92590}; invoke(t233506, NM(914), SITE(148320), t233507, uint32_t(2)); }); });
(void)({ const Value t233508 = s2_92587; set(b_92585, NM(826), t233508, SITE(148321)); t233508; });
(void)({ const Value t233509 = g_92589; set(b_92585, NM(603), t233509, SITE(148322)); t233509; });
return undefined;
}
// function 140966
Value w16343(const Call& c) { (void)c;   const Value s2_92666 = c.fn->held_()[0]; const Value f3_92667 = c.fn->held_()[1]; const Value g_92668 = c.fn->held_()[2]; Box* extra2_92671 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t233928(({ Arr* t233929 = array(4); t233929->push(s2_92666); t233929->push(f3_92667); t233929->push(g_92668); spread(t233929, extra2_92671->v); Value{t233929}; })); t233928.next();) { Value q2_92682 = t233928.now();
{ try {
(void)({ Value t233932; t233932 = ({ const Value t233933 = q2_92682; if (t233933.none()) goto L233931; invoke(t233933, NM(3433), SITE(148793), nullptr, uint32_t(0)); }); L233931: t233932; });
}
 catch (Thrown& t233930) { (void)t233930; 
} }
}
return undefined;
}
// wipe 141796
Value w16467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t235223(({ const Value t235224 = get(self, NM(2132), SITE(149885)); truthy(t235224) ? t235224 : Value(array()); })); t235223.next();) { Value t_93127 = t235223.now();
(void)({ const Value t235225[] = {t_93127}; call(global(NM(1196), SITE(149886)), undefined, t235225, uint32_t(1)); });
}
(void)({ const Value t235226 = Value(array()); set(self, NM(2132), t235226, SITE(149887)); t235226; });
(void)({ Value t235228; t235228 = ({ const Value t235229 = self; const Value t235230 = get(t235229, NM(3632), SITE(149888)); if (t235230.none()) goto L235227; ({ const Value t235231[] = {TX(26), Value(0.0), TX(26)}; call(t235230, t235229, t235231, uint32_t(3)); }); }); L235227: t235228; });
return undefined;
}
// clamp22 141861
Value w16485(const Call& c) { (void)c;     Value x_93178 = c[0]; Value t235349 = c[1]; if (t235349.undef()) t235349 = Value(0.0); Value a2_93179 = t235349; Value t235350 = c[2]; if (t235350.undef()) t235350 = Value(1.0); Value b_93180 = t235350; 
return (less(x_93178, a2_93179, 0) ? a2_93179 : (less(x_93178, b_93180, 1) ? b_93180 : x_93178));
}
// X 141941
Value w16488(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_93183 = c[0]; 
return ({ Value t235374 = get(self, NM(1040), SITE(150004)); add(t235374, Value((num(m3_93183) * num(get(get(self, NM(150), SITE(150005)), NM(117), SITE(150006)))))); });
}
// boots 142112
Value w16500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93236 = c[0]; Value dt_93237 = c[1]; 
Value sc_93238 = get(self, NM(1939), SITE(150287)); Value open11_93239 = ({ const Value t235600 = ({ const Value t235597 = ({ const bool t235596 = less(get(t_93236, NM(1840), SITE(150288)), Value(0.0), 2); !t235596 ? Value(t235596) : get(sc_93238, NM(1971), SITE(150289)); }); !truthy(t235597) ? t235597 : Value(less(get(get(sc_93238, NM(1971), SITE(150290)), NM(1001), SITE(150291)), Value(3.0), 0)); }); truthy(t235600) ? t235600 : ({ const Value t235599 = ({ const bool t235598 = less(get(t_93236, NM(1860), SITE(150292)), Value(0.0), 2); !t235598 ? Value(t235598) : get(sc_93238, NM(212), SITE(150293)); }); !truthy(t235599) ? t235599 : Value(equal(get(get(sc_93238, NM(212), SITE(150294)), NM(1001), SITE(150295)), Value(1.0))); }); }); Value at14_93240 = ({ Value t235601 = get(sc_93238, NM(304), SITE(150296)); add(t235601, (less(get(t_93236, NM(1840), SITE(150300)), Value(0.0), 2) ? get(get(sc_93238, NM(110), SITE(150297)), NM(1865), SITE(150298)) : Value((num(get(sc_93238, NM(1100), SITE(150299))) * 0.5)))); });
if (!truthy(open11_93239)) {
{
(void)({ const double t235602 = 0.0; set(self, NM(1650), Value(t235602), SITE(150301)); t235602; });
(void)({ const Value t235603 = Value(array()); set(self, NM(602), t235603, SITE(150302)); t235603; });
(void)({ const Value t235604 = null; set(self, NM(3002), t235604, SITE(150303)); t235604; });
return undefined;
}
}
(void)({ const double t235607 = Jmin(1.0, num(({ Value t235606 = ({ const Value t235605 = get(self, NM(1650), SITE(150304)); truthy(t235605) ? t235605 : Value(0.0); }); add(t235606, Value((num(dt_93237) / 7.0))); }))); set(self, NM(1650), Value(t235607), SITE(150305)); t235607; });
(void)({ const Value t235608 = at14_93240; set(self, NM(3637), t235608, SITE(150306)); t235608; });
if (!truthy(get(self, NM(3002), SITE(150307)))) {
(void)({ const Value t235609 = construct(global(NM(375), SITE(150308)), nullptr, uint32_t(0)); set(self, NM(3002), t235609, SITE(150309)); t235609; });
}
Value m3_93241 = get(self, NM(1639), SITE(150310)); Value who4_93242 = ({ const Value t235612 = ({ const Value t235610 = get(sc_93238, NM(111), SITE(150311)); ({ const Value t235611[] = {Value(function(w16501, "", 1, {}, 2))}; invoke(t235610, NM(4), SITE(150312), t235611, uint32_t(1)); }); }); ({ const Value t235613[] = {Value(function(w16502, "", 1, {}, 2))}; invoke(t235612, NM(41), SITE(150313), t235613, uint32_t(1)); }); });
if (!equal(get(m3_93241, NM(0), SITE(150314)), null)) {
(void)({ const Value t235614 = who4_93242; ({ const Value t235615[] = {listed({m3_93241, get(m3_93241, NM(0), SITE(150315))})}; invoke(t235614, NM(5), SITE(150316), t235615, uint32_t(1)); }); });
}
for (Walk t235616(who4_93242); t235616.next();) { const Value t235617 = listOf(t235616.now()); Value a2_93245 = element(t235617, 0.0); Value x_93246 = element(t235617, 1.0);
{
Value f3_93247 = ({ const Value t235618 = get(self, NM(3002), SITE(150317)); ({ const Value t235619[] = {a2_93245}; invoke(t235618, NM(159), SITE(150318), t235619, uint32_t(1)); }); });
if (!truthy(f3_93247)) {
(void)({ const Value t235620 = get(self, NM(3002), SITE(150319)); ({ const Value t235621[] = {a2_93245, (f3_93247 = made(SHAPE(2303), {x_93246, Value(0.0), Value(0.0)}))}; invoke(t235620, NM(162), SITE(150320), t235621, uint32_t(2)); }); });
}
if (({ double t235622 = std::fabs((num(x_93246) - num(at14_93240))); (t235622 < (0.3 + (0.62 * num(get(self, NM(1650), SITE(150321)))))); })) {
(void)({ const double t235623 = 1.0; set(f3_93247, NM(468), Value(t235623), SITE(150322)); t235623; });
}
double d_93248 = (num(x_93246) - num(get(f3_93247, NM(0), SITE(150323))));
if ((std::fabs(d_93248) >= 0.68)) {
{
(void)({ const Value t235624 = x_93246; set(f3_93247, NM(0), t235624, SITE(150324)); t235624; });
(void)({ const Value t235625 = f3_93247; const Value t235627 = get(t235625, NM(91), SITE(150325)); const double t235628 = double(i32(num(t235627)) ^ i32(1.0)); set(t235625, NM(91), Value(t235628), SITE(150326)); t235628; });
if (less(get(f3_93247, NM(468), SITE(150327)), Value(0.1), 1)) {
{
(void)({ const Value t235629 = get(self, NM(602), SITE(150328)); ({ const Value t235630[] = {listed({x_93246, Value(Jsign(d_93248)), get(f3_93247, NM(91), SITE(150329)), get(f3_93247, NM(468), SITE(150330))})}; invoke(t235629, NM(5), SITE(150331), t235630, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(602), SITE(150332)), SITE(150333)), Value(60.0), 1)) {
(void)({ const Value t235631 = get(self, NM(602), SITE(150334)); invoke(t235631, NM(208), SITE(150335), nullptr, uint32_t(0)); });
}
(void)({ const Value t235632 = f3_93247; const Value t235634 = get(t235632, NM(468), SITE(150336)); const double t235635 = (num(t235634) * 0.86); set(t235632, NM(468), Value(t235635), SITE(150337)); t235635; });
}
}
}
}
}
}
return undefined;
}
// R3 142389
double f16518(Box* s2_93317) { 
return (num((s2_93317->v = Value(Jmod((num(s2_93317->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// wish 143971
Value w16679(const Call& c) { (void)c;     Value D9_94329 = c[0]; Value side7_94330 = c[1]; Value over21_94331 = c[2]; Value hand7_94332 = c[3]; 
if (truthy(({ const bool t238415 = !truthy(D9_94329); t238415 ? Value(t238415) : get(D9_94329, NM(410), SITE(152625)); }))) {
return null;
}
if (truthy(({ const bool t238416 = less(side7_94330, Value(0.0), 0); !t238416 ? Value(t238416) : get(D9_94329, NM(341), SITE(152626)); }))) {
return Value(true);
}
if ((less(side7_94330, Value(0.0), 1) && !truthy(over21_94331))) {
{
if ((!truthy(get(D9_94329, NM(341), SITE(152627))) && (equal(get(get(D9_94329, NM(420), SITE(152628)), NM(499), SITE(152629)), TX(198)) || equal(get(get(D9_94329, NM(420), SITE(152630)), NM(499), SITE(152631)), TX(199))))) {
return Value(true);
}
if (truthy(({ const Value t238417 = get(D9_94329, NM(341), SITE(152632)); truthy(t238417) ? t238417 : hand7_94332; }))) {
return Value(false);
}
}
}
return null;
}
// function 144000
Value w16686(const Call& c) { (void)c;     Value p_94365 = c[0]; Value q2_94366 = c[1]; 
return Value(({ Value t238572 = get(p_94365, NM(64), SITE(152809)); (num(t238572) - num(get(q2_94366, NM(64), SITE(152810)))); }));
}
// id 144482
Value w16712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t239011 = G.LANDS_3023; element(t239011, get(get(self, NM(162), SITE(153219)), NM(63), SITE(153220))); }), NM(1), SITE(153221));
}
// function 144886
Value w16754(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_94624 = c[0]; Value v2_94625 = c[1]; 
return ({ const Value t239571 = get(self, NM(3402), SITE(153950)); ({ const Value t239572[] = {TX(2631), made(SHAPE(1029), {k_94624, v2_94625})}; invoke(t239571, NM(2269), SITE(153951), t239572, uint32_t(2)); }); });
}
// poll 145581
Value w16836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_94952 = c[0]; 
Value p_94953 = ({ const Value t240530 = self; invoke(t240530, NM(332), SITE(154981), nullptr, uint32_t(0)); });
if (!truthy(p_94953)) {
{
if (truthy(get(self, NM(81), SITE(154982)))) {
{
(void)({ const bool t240531 = false; set(self, NM(81), Value(t240531), SITE(154983)); t240531; });
(void)({ const Value t240532 = self; invoke(t240532, NM(3713), SITE(154984), nullptr, uint32_t(0)); });
(void)({ const Value t240533 = get(self, NM(167), SITE(154985)); ({ const Value t240534[] = {Value(false)}; invoke(t240533, NM(1107), SITE(154986), t240534, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(81), SITE(154987))) || ({ Value t240535 = get(p_94953, NM(1), SITE(154988)); !equal(t240535, get(self, NM(1), SITE(154989))); }))) {
{
(void)({ const Value t240536 = get(p_94953, NM(1), SITE(154990)); set(self, NM(1), t240536, SITE(154991)); t240536; });
(void)({ const bool t240537 = true; set(self, NM(81), Value(t240537), SITE(154992)); t240537; });
(void)({ const bool t240538 = equal(get(p_94953, NM(3714), SITE(154993)), TX(14127)); set(self, NM(2476), Value(t240538), SITE(154994)); t240538; });
(void)({ const Value t240539 = Value(object()); set(self, NM(438), t240539, SITE(154995)); t240539; });
(void)({ const Value t240540 = get(p_94953, NM(3712), SITE(154996)); ({ const Value t240541[] = {Value(function(w16837, "", 2, {self}, 2))}; invoke(t240540, NM(12), SITE(154997), t240541, uint32_t(1)); }); });
(void)({ const Value t240542 = Value(object()); set(self, NM(1182), t240542, SITE(154998)); t240542; });
(void)({ const Value t240545 = ({ const Value t240543 = get(p_94953, NM(2486), SITE(154999)); ({ const Value t240544[] = {Value(function(w16838, "", 1, {}, 2))}; invoke(t240543, NM(41), SITE(155000), t240544, uint32_t(1)); }); }); set(self, NM(3715), t240545, SITE(155001)); t240545; });
(void)({ const Value t240546 = get(self, NM(167), SITE(155002)); ({ const Value t240547[] = {Value(true)}; invoke(t240546, NM(1107), SITE(155003), t240547, uint32_t(1)); }); });
}
}
Value now4_94954 = Value(object()); Value side7_94955 = Value(function(w16839, "side7", 1, {p_94953}, 2)); Value code_94956 = Value(function(w16840, "code", 1, {side7_94955, p_94953, self}, 2));
if (truthy(get(self, NM(837), SITE(155004)))) {
{
(void)({ const Value t240549 = self; Value t240548 = get(t240549, NM(67), SITE(155005)); if (!truthy(t240548)) { t240548 = made(SHAPE(2361), {({ const Value t240550 = get(p_94953, NM(2486), SITE(155007)); ({ const Value t240551[] = {Value(function(w16842, "", 1, {}, 2))}; invoke(t240550, NM(41), SITE(155008), t240551, uint32_t(1)); }); }), ({ Arr* t240552 = array(1); spread(t240552, get(p_94953, NM(3712), SITE(155009))); Value{t240552}; })}); set(t240549, NM(67), t240548, SITE(155006)); } t240548; });
Box* hit2_94964 = box(null);
(void)({ const Value t240553 = get(p_94953, NM(2486), SITE(155010)); ({ const Value t240554[] = {Value(function(w16843, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_94964), 0), self}, 2))}; invoke(t240553, NM(12), SITE(155011), t240554, uint32_t(1)); }); });
(void)({ const Value t240555 = get(p_94953, NM(3712), SITE(155012)); ({ const Value t240556[] = {Value(function(w16844, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_94964), 0), self}, 2))}; invoke(t240555, NM(12), SITE(155013), t240556, uint32_t(1)); }); });
if (truthy(hit2_94964->v)) {
{
Value f3_94970 = get(self, NM(837), SITE(155014));
(void)({ const Value t240557 = null; set(self, NM(837), t240557, SITE(155015)); t240557; });
(void)({ const bool t240558 = true; set(self, NM(479), Value(t240558), SITE(155016)); t240558; });
(void)({ const Value t240559[] = {hit2_94964->v}; call(f3_94970, undefined, t240559, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(167), SITE(155017)), NM(190), SITE(155018)))) {
{
Value l_94971 = ({ const Value t240564 = ({ const Value t240562 = ({ const Value t240560 = get(p_94953, NM(2486), SITE(155019)); ({ const Value t240561[] = {Value(function(w16845, "", 2, {}, 2))}; invoke(t240560, NM(41), SITE(155020), t240561, uint32_t(1)); }); }); ({ const Value t240563[] = {Value(function(w16846, "", 1, {}, 2))}; invoke(t240562, NM(4), SITE(155021), t240563, uint32_t(1)); }); }); invoke(t240564, NM(42), SITE(155022), nullptr, uint32_t(0)); });
if (!equal(l_94971, get(self, NM(190), SITE(155023)))) {
{
(void)({ const Value t240565 = l_94971; set(self, NM(190), t240565, SITE(155024)); t240565; });
(void)({ const Value t240566 = get(self, NM(167), SITE(155025)); ({ const Value t240567[] = {(truthy(l_94971) ? ({ const Value t240568 = l_94971; ({ const Value t240569[] = {TX(25)}; invoke(t240568, NM(45), SITE(155026), t240569, uint32_t(1)); }); }) : Value(array()))}; invoke(t240566, NM(190), SITE(155027), t240567, uint32_t(1)); }); });
}
}
}
}
Value any2_94957 = ({ const Value t240570 = get(p_94953, NM(2486), SITE(155028)); ({ const Value t240571[] = {Value(function(w16847, "", 1, {}, 2))}; invoke(t240570, NM(8), SITE(155029), t240571, uint32_t(1)); }); });
if (truthy(get(self, NM(479), SITE(155030)))) {
{
if (truthy(any2_94957)) {
return undefined;
}
(void)({ const bool t240572 = false; set(self, NM(479), Value(t240572), SITE(155031)); t240572; });
}
}
if (truthy(({ const Value t240573 = get(self, NM(167), SITE(155032)); invoke(t240573, NM(2337), SITE(155033), nullptr, uint32_t(0)); }))) {
{
if (!truthy(get(self, NM(3716), SITE(155034)))) {
{
(void)({ const bool t240574 = true; set(self, NM(3716), Value(t240574), SITE(155035)); t240574; });
(void)({ const Value t240575 = self; invoke(t240575, NM(3713), SITE(155036), nullptr, uint32_t(0)); });
(void)({ const Value t240576 = any2_94957; set(self, NM(479), t240576, SITE(155037)); t240576; });
if (truthy(any2_94957)) {
return undefined;
}
}
}
(void)({ const Value t240577 = self; ({ const Value t240578[] = {p_94953, dt_94952}; invoke(t240577, NM(2337), SITE(155038), t240578, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(self, NM(3716), SITE(155039)))) {
{
(void)({ const bool t240579 = false; set(self, NM(3716), Value(t240579), SITE(155040)); t240579; });
(void)({ const Value t240580 = Value(object()); set(self, NM(1182), t240580, SITE(155041)); t240580; });
(void)({ const Value t240581 = any2_94957; set(self, NM(479), t240581, SITE(155042)); t240581; });
if (truthy(any2_94957)) {
return undefined;
}
}
}
for (Walk t240582(listed({TX(4667), TX(4738)})); t240582.next();) { Value n3_94976 = t240582.now();
{
Value v_94977 = ({ const Value t240583 = self; ({ const Value t240584[] = {p_94953, n3_94976, dt_94952}; invoke(t240583, NM(3717), SITE(155043), t240584, uint32_t(3)); }); });
if (((std::fabs((num(v_94977) - num(({ const Value t240585 = element(get(self, NM(150), SITE(155044)), n3_94976); truthy(t240585) ? t240585 : Value(0.0); })))) > 0.004) || (!equal(v_94977, element(get(self, NM(150), SITE(155045)), n3_94976)) && (equal(v_94977, Value(0.0)) || equal(v_94977, Value(1.0)))))) {
{
(void)({ const Value t240586 = v_94977; put(get(self, NM(150), SITE(155046)), n3_94976, t240586); t240586; });
(void)({ const Value t240587 = get(self, NM(167), SITE(155047)); ({ const Value t240588[] = {n3_94976, v_94977}; invoke(t240587, NM(522), SITE(155048), t240588, uint32_t(2)); }); });
}
}
}
}
{
Value v_94978 = ({ const Value t240589[] = {Value(((num(({ const Value t240590 = global(NM(39), SITE(155049)); ({ Arr* t240591 = array(2); t240591->push(Value(0.0)); spread(t240591, ({ const Value t240595 = ({ const Value t240593 = ({ const Value t240592[] = {get(get(self, NM(41), SITE(155050)), NM(527), SITE(155051))}; call(G.codes_4353, undefined, t240592, uint32_t(1)); }); ({ const Value t240594[] = {side7_94955}; invoke(t240593, NM(4), SITE(155052), t240594, uint32_t(1)); }); }); ({ const Value t240596[] = {Value(function(w16848, "", 1, {p_94953, self}, 2))}; invoke(t240595, NM(41), SITE(155053), t240596, uint32_t(1)); }); })); const Value t240591r = invoke(t240590, NM(260), SITE(155054), t240591->a, uint32_t(t240591->n)); keep(t240591); t240591r; }); })) - 0.12) / 0.8))}; call(G.clamp27_4362, undefined, t240589, uint32_t(1)); });
if (((std::fabs((num(v_94978) - num(({ const Value t240597 = get(get(self, NM(150), SITE(155055)), NM(527), SITE(155056)); truthy(t240597) ? t240597 : Value(0.0); })))) > 0.02) || (!equal(v_94978, ({ const Value t240598 = get(get(self, NM(150), SITE(155057)), NM(527), SITE(155058)); truthy(t240598) ? t240598 : Value(0.0); })) && (equal(v_94978, Value(0.0)) || equal(v_94978, Value(1.0)))))) {
{
(void)({ const Value t240599 = v_94978; set(get(self, NM(150), SITE(155059)), NM(527), t240599, SITE(155060)); t240599; });
(void)({ const Value t240600 = get(self, NM(167), SITE(155061)); ({ const Value t240601[] = {TX(4479), v_94978}; invoke(t240600, NM(522), SITE(155062), t240601, uint32_t(2)); }); });
}
}
}
{
Value r_94980 = ({ const Value t240602 = self; ({ const Value t240603[] = {p_94953, get(get(self, NM(41), SITE(155063)), NM(1868), SITE(155064))}; invoke(t240602, NM(1611), SITE(155065), t240603, uint32_t(2)); }); }); Value v_94981 = (less(r_94980, Value(0.97), 1) ? Value(1.0) : ({ const Value t240604[] = {({ const Value t240605[] = {Value(((num(r_94980) - 0.06) / 0.9))}; call(G.clamp27_4362, undefined, t240605, uint32_t(1)); })}; call(G.clutch2_4360, undefined, t240604, uint32_t(1)); }));
if (((std::fabs((num(v_94981) - num(({ const Value t240606 = get(get(self, NM(150), SITE(155066)), NM(1868), SITE(155067)); truthy(t240606) ? t240606 : Value(0.0); })))) > 0.008) || (!equal(v_94981, ({ const Value t240607 = get(get(self, NM(150), SITE(155068)), NM(1868), SITE(155069)); truthy(t240607) ? t240607 : Value(0.0); })) && (equal(v_94981, Value(0.0)) || equal(v_94981, Value(1.0)))))) {
{
(void)({ const Value t240608 = v_94981; set(get(self, NM(150), SITE(155070)), NM(1868), t240608, SITE(155071)); t240608; });
(void)({ const Value t240609 = get(self, NM(167), SITE(155072)); ({ const Value t240610[] = {TX(2627), v_94981}; invoke(t240609, NM(522), SITE(155073), t240610, uint32_t(2)); }); });
}
}
}
for (Keys t240611(get(self, NM(41), SITE(155074))); t240611.next();) { Value a2_94982 = t240611.now();
if ((((!equal(a2_94982, TX(4667)) && !equal(a2_94982, TX(4738))) && !equal(a2_94982, TX(4479))) && !equal(a2_94982, TX(2627)))) {
{
(void)({ const Value t240613 = ({ const Value t240612[] = {element(get(self, NM(41), SITE(155075)), a2_94982)}; call(code_94956, undefined, t240612, uint32_t(1)); }); put(now4_94954, a2_94982, t240613); t240613; });
if (truthy(({ const Value t240614 = element(now4_94954, a2_94982); !truthy(t240614) ? t240614 : Value(!truthy(element(get(self, NM(1182), SITE(155076)), a2_94982))); }))) {
(void)({ Value t240616; t240616 = ({ const Value t240617 = element(get(get(self, NM(167), SITE(155077)), NM(1927), SITE(155078)), a2_94982); if (t240617.none()) goto L240615; const Value t240618 = get(t240617, NM(743), SITE(155079)); if (t240618.none()) goto L240615; call(t240618, t240617, nullptr, uint32_t(0)); }); L240615: t240616; });
}
if (truthy(({ const bool t240619 = !truthy(element(now4_94954, a2_94982)); !t240619 ? Value(t240619) : element(get(self, NM(1182), SITE(155080)), a2_94982); }))) {
(void)({ Value t240621; t240621 = ({ const Value t240622 = element(get(get(self, NM(167), SITE(155081)), NM(1927), SITE(155082)), a2_94982); if (t240622.none()) goto L240620; const Value t240623 = get(t240622, NM(616), SITE(155083)); if (t240623.none()) goto L240620; call(t240623, t240622, nullptr, uint32_t(0)); }); L240620: t240621; });
}
}
}
}
(void)({ const Value t240624 = now4_94954; set(self, NM(1182), t240624, SITE(155084)); t240624; });
return undefined;
}
// tease 146572
Value w16906(const Call& c) { (void)c;      
return TX(14247);
}
// log 146829
Value w16983(const Call& c) { (void)c;     Value x_95157 = c[0]; Value k_95158 = c[1]; 
return glue({TX(14583), (equal(k_95158, TX(2437)) ? TX(14584) : TX(14585))});
}
// none 146959
Value w17030(const Call& c) { (void)c;     Value x_95197 = c[0]; 
(void)({ const double t240968 = 1.0; set(get(x_95197, NM(166), SITE(155439)), NM(1955), Value(t240968), SITE(155440)); t240968; });
return TX(14727);
}
// then 147196
Value w17080(const Call& c) { (void)c;     Value x_95261 = c[0]; Value k_95262 = c[1]; 
return ({ Arr* t241031 = array(4); spread(t241031, (equal(k_95262, TX(14149)) ? listed({listed({TX(2437), TX(14973), TX(14170)})}) : listed({listed({TX(2437), TX(14974), TX(14170)})}))); t241031->push(listed({TX(1383), TX(14942)})); t241031->push(listed({TX(14139), TX(14975), TX(14976)})); t241031->push(listed({TX(26), TX(14977)})); Value{t241031}; });
}
// function 149225
Value w17445(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_95844 = c.fn->held_()[0];  Value c3_95876 = c[0]; 
return ({ const bool t242659 = (!truthy(get(c3_95876, NM(1864), SITE(156814))) && ({ Value t242656 = get(c3_95876, NM(906), SITE(156815)); less(t242656, ({ const Value t242655[] = {s2_95844}; call(G.stamp2_4502, undefined, t242655, uint32_t(1)); }), 2); })); !t242659 ? Value(t242659) : ({ const Value t242657 = get(c3_95876, NM(1861), SITE(156816)); ({ const Value t242658[] = {Value(function(w17446, "", 1, {}, 2))}; invoke(t242657, NM(8), SITE(156817), t242658, uint32_t(1)); }); }); });
}
// enter 149250
Value w17449(const Call& c) { (void)c;     Value s2_95886 = c[0]; Value key7_95887 = c[1]; Value ref_95888 = c[2]; Value t242685 = c[3]; if (t242685.undef()) t242685 = Value(0.0); Value cover3_95889 = t242685; 
(void)f4893(s2_95886, key7_95887, ref_95888, num(cover3_95889));
return undefined;
}
// weekSum 149374
Value w17473(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95941 = c[0]; 
Value n3_95942 = get(f4864(s2_95941), NM(1974), SITE(156995));
return ({ const Value t242850 = listed({listed({TX(3467), Value((num(n3_95942) * num(({ const Value t242847[] = {s2_95941}; call(G.shiftPay_4501, undefined, t242847, uint32_t(1)); }))))}), listed({TX(2926), Value((truthy(get(s2_95941, NM(1910), SITE(156999))) ? (-Jround(({ Value t242849 = get(get(s2_95941, NM(1910), SITE(156996)), NM(37), SITE(156997)); Jmin(num(t242849), num(({ const Value t242848[] = {get(s2_95941, NM(1910), SITE(156998))}; call(G.weekly_4579, undefined, t242848, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3432), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_95941, NM(1376), SITE(157000)), SITE(157001))) - 1.0))))})}); ({ const Value t242851[] = {Value(function(w17474, "", 1, {}, 2))}; invoke(t242850, NM(4), SITE(157002), t242851, uint32_t(1)); }); });
}
// function 150560
Value w17600(const Call& c) { (void)c;     Value x_96206 = c[0]; 
return get(x_96206, NM(166), SITE(158131));
}
// lampOf 151030
Value w17738(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_4661;
}
// function 151615
Value w17778(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_96563 = c.fn->held_()[0];  Value p_96564 = c[0]; 
(void)({ const Value t244976[] = {p_96564, (truthy(get(get(c2_96563, NM(64), SITE(159396)), NM(359), SITE(159397))) ? made(SHAPE(1367), {Value(1.0)}) : made(SHAPE(2474), {listed({TX(15865), TX(15866)})}))}; call(G.basket_1385, undefined, t244976, uint32_t(2)); });
if (!truthy(get(get(c2_96563, NM(64), SITE(159398)), NM(3788), SITE(159399)))) {
(void)({ const Value t244977 = p_96564; ({ const Value t244978[] = {Value(0.02), Value(0.1), Value(function(w17779, "", 1, {c2_96563}, 2))}; invoke(t244977, NM(410), SITE(159400), t244978, uint32_t(3)); }); });
}
(void)({ const Value t244979 = p_96564; ({ const Value t244980[] = {TX(15867), TX(15868)}; invoke(t244979, NM(768), SITE(159401), t244980, uint32_t(2)); }); });
if (truthy(get(get(c2_96563, NM(64), SITE(159402)), NM(459), SITE(159403)))) {
{ Box* n3_96566 = box(Value(0.0));
for (bool t244981 = false;; t244981 = true) { if (t244981) { n3_96566 = box(n3_96566->v); (n3_96566->v = Value((num(n3_96566->v) + 1.0)));
 } if (!less(n3_96566->v, Value(34.0), 0)) break;
{
double q2_96567 = Jmod((num(n3_96566->v) * 0.618), 1.0); double u_96568 = Jmod(((num(n3_96566->v) * 0.377) + 0.1), 1.0); double e_96569 = (0.2 + ((0.5 * q2_96567) * q2_96567));
(void)({ const Value t244982 = p_96564; ({ const Value t244983[] = {Value((0.5 + (0.4 * u_96568))), Value(function(w17780, "", 1, {Value(e_96569), Value(u_96568), Value(q2_96567), Value(reinterpret_cast<uint64_t>(n3_96566), 0), c2_96563}, 2))}; invoke(t244982, NM(966), SITE(159404), t244983, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_96563, NM(64), SITE(159405)), NM(3788), SITE(159406))) && !truthy(get(get(c2_96563, NM(64), SITE(159407)), NM(3789), SITE(159408))))) {
{
double f3_96571 = Jmod((num(get(c2_96563, NM(104), SITE(159409))) * 0.45), 1.0);
if ((Jmod(num(get(c2_96563, NM(104), SITE(159410))), 14.0) < 11.0)) {
(void)({ const Value t244984 = p_96564; ({ const Value t244985[] = {TX(1382), Value((0.74 + (f3_96571 * 0.1))), Value((0.24 + (f3_96571 * 0.25))), Value((0.09 + (f3_96571 * 0.05))), glue({TX(15869), Value((0.8 * (1.0 - f3_96571))), TX(76)})}; invoke(t244984, NM(104), SITE(159411), t244985, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 152081
Value w17831(const Call& c) { (void)c;   const Value c2_96745 = c.fn->held_()[0];  Value p_96746 = c[0]; 
if (({ double t245471 = (3.5 * num(get(get(c2_96745, NM(2150), SITE(159888)), NM(117), SITE(159889)))); less(Value(t245471), get(get(c2_96745, NM(2150), SITE(159890)), NM(67), SITE(159891)), 1); })) {
return undefined;
}
(void)({ const Value t245472 = p_96746; ({ const Value t245473[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(327), Value(1.0), Value(0.03)}; invoke(t245472, NM(108), SITE(159892), t245473, uint32_t(7)); }); });
(void)({ const Value t245474 = p_96746; ({ const Value t245475[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1608), Value(0.012)}; invoke(t245474, NM(168), SITE(159893), t245475, uint32_t(3)); }); });
(void)({ const Value t245476 = p_96746; ({ const Value t245477[] = {Value(0.82), Value(0.2), Value(0.012), TX(6852), Value(0.0)}; invoke(t245476, NM(94), SITE(159894), t245477, uint32_t(5)); }); });
(void)({ const Value t245478 = get(p_96746, NM(0), SITE(159895)); invoke(t245478, NM(141), SITE(159896), nullptr, uint32_t(0)); });
(void)({ const Value t245479 = get(p_96746, NM(0), SITE(159897)); ({ const Value t245480[] = {Value(0.3), Value(0.02)}; invoke(t245479, NM(148), SITE(159898), t245480, uint32_t(2)); }); });
{ double n3_96747 = 1.0;
for (; (n3_96747 < 6.0); (n3_96747 = (n3_96747 + 1.0))) {
(void)({ const Value t245482 = get(p_96746, NM(0), SITE(159899)); ({ const Value t245483[] = {Value((0.3 + ({ double t245485 = (std::sin(({ double t245484 = (num(get(c2_96745, NM(104), SITE(159900))) * 6.0); (t245484 - n3_96747); })) * 0.012); (t245485 * n3_96747); }))), Value((0.02 - (n3_96747 * 0.045)))}; invoke(t245482, NM(147), SITE(159901), t245483, uint32_t(2)); }); });
} }
(void)({ const Value t245486 = p_96746; ({ const Value t245487[] = {TX(1718), Value(0.014)}; invoke(t245486, NM(205), SITE(159902), t245487, uint32_t(2)); }); });
return undefined;
}
// S15 152149
Value w17848(const Call& c) { Globals& G = *now_; (void)c;     Value t_96781 = c[0]; Value a2_96782 = c[1]; Value b_96783 = c[2]; 
return ({ const Value t245553[] = {Value(({ double t245554 = (num(t_96781) - num(a2_96782)); (t245554 / (num(b_96783) - num(a2_96782))); }))}; call(G.ease13_4682, undefined, t245553, uint32_t(1)); });
}
// backs2 152175
Value w17850(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96786 = c[0]; Value b_96787 = c[1]; 
Value l_96788 = Value(array());
{ Value q2_96789 = a2_96786;
for (; less(add(q2_96789, Value(0.3)), b_96787, 2); (void)(q2_96789 = ({ Value t245555 = q2_96789; add(t245555, Value(G.TICK2_4684)); }))) {
(void)({ const Value t245557 = l_96788; ({ const Value t245558[] = {q2_96789}; invoke(t245557, NM(5), SITE(159985), t245558, uint32_t(1)); }); });
} }
return l_96788;
}
// do 152201
Value w17858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose3_96810 = c[0]; Value s2_96811 = c[1]; Value t245587 = c[2]; if (t245587.undef()) t245587 = Value(object()); Value o_96812 = t245587; 
(void)({ const Value t245588 = get(self, NM(117), SITE(160004)); ({ const Value t245589[] = {listed({get(self, NM(104), SITE(160005)), get(self, NM(0), SITE(160006)), pose3_96810, ({ Obj* t245590 = object(2); t245590->put(NM(96), get(self, NM(96), SITE(160007))); copyInto(t245590, o_96812); Value{t245590}; })})}; invoke(t245588, NM(5), SITE(160008), t245589, uint32_t(1)); }); });
(void)({ const Value t245591 = self; const Value t245593 = get(t245591, NM(104), SITE(160009)); const Value t245594 = add(t245593, s2_96811); set(t245591, NM(104), t245594, SITE(160010)); t245594; });
return self;
}
// LIVE 152245
Value w17872(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_4753;
}
// function 152322
Value w17910(const Call& c) { (void)c;     Value p2_96855 = c[0]; 
(void)({ const Value t245645 = p2_96855; ({ const Value t245646[] = {TX(15904), TX(15905)}; invoke(t245645, NM(768), SITE(160057), t245646, uint32_t(2)); }); });
{ double n3_96856 = 0.0;
for (; (n3_96856 < 7.0); (n3_96856 = (n3_96856 + 1.0))) {
(void)({ const Value t245648 = p2_96855; ({ const Value t245649[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_96856 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_96856 * 0.034)))})}), TX(15906), Value(0.008)}; invoke(t245648, NM(168), SITE(160058), t245649, uint32_t(3)); }); });
} }
return undefined;
}
// function 153403
Value w18047(const Call& c) { Globals& G = *now_; (void)c;   const Value t_97237 = c.fn->held_()[0];  Value p2_97239 = c[0]; 
double f3_97240 = (less(t_97237, element(G.RING_4769, 0.0), 0) ? 9.0 : (less(t_97237, element(G.RING_4769, 1.0), 0) ? (num(t_97237) - num(element(G.RING_4769, 0.0))) : (num(t_97237) - num(element(G.RING_4769, 1.0)))));
(void)({ const Value t246657 = p2_97239; ({ const Value t246658[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(6802), Value(0.004)}; invoke(t246657, NM(168), SITE(160758), t246658, uint32_t(3)); }); });
{ double q2_97241 = 0.0;
for (; (q2_97241 < 14.0); (q2_97241 = (q2_97241 + 1.0))) {
(void)({ const Value t246660 = p2_97239; ({ const Value t246661[] = {Value(0.0), Value(0.0), Value(function(w18048, "", 1, {}, 2)), Value(({ double t246663 = (({ double t246662 = q2_97241; (t246662 * num(G.TAU71_4707)); }) / 14.0); (t246663 + (0.02 * std::sin((num(t_97237) * 40.0)))); }))}; invoke(t246660, NM(410), SITE(160759), t246661, uint32_t(4)); }); });
} }
(void)({ const Value t246664 = p2_97239; ({ const Value t246665[] = {Value(0.0), Value(0.0), Value(0.052), TX(3900)}; invoke(t246664, NM(94), SITE(160760), t246665, uint32_t(4)); }); });
(void)({ const Value t246666 = p2_97239; ({ const Value t246667[] = {Value(0.0), Value(0.0), Value(0.015), TX(3866), Value(0.0)}; invoke(t246666, NM(94), SITE(160761), t246667, uint32_t(5)); }); });
if ((f3_97240 < 0.6)) {
for (Walk t246668(listed({Value(0.09), Value(0.13), Value(0.17)})); t246668.next();) { Value e_97243 = t246668.now();
(void)({ const Value t246669 = p2_97239; ({ const Value t246670[] = {Value(0.0), Value(0.0), add(e_97243, Value((f3_97240 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(16039), Value((0.7 - f3_97240)), TX(76)}), Value(0.006)}; invoke(t246669, NM(158), SITE(160762), t246670, uint32_t(7)); }); });
}
}
return undefined;
}
// weeks2 154724
Value w18225(const Call& c) { (void)c;     Value q2_97575 = c[0]; Value s2_97576 = c[1]; Value L3_97577 = c[2]; 
return made(SHAPE(2504), {Value(Jmod((std::floor((((num(({ const Value t247647 = get(q2_97575, NM(1849), SITE(161514)); truthy(t247647) ? t247647 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_97576), 4.0)), Value(!(Jmod(num(s2_97576), 3.0) == 1.0))});
}
// function 156693
Value w18442(const Call& c) { Globals& G = *now_; (void)c;     const Value t249108 = listOf(c[0]); Value t_98164 = element(t249108, 0.0); Value k_98165 = element(t249108, 1.0); Value dB_98166 = element(t249108, 2.0); Value at14_98167 = element(t249108, 3.0); Value to_98168 = element(t249108, 4.0); 
return listed({Value(Jmax(0.0, (num(t_98164) - G.HALF7_4923))), k_98165, dB_98166, at14_98167, ({ const Value t249109 = to_98168; !truthy(t249109) ? t249109 : Value((num(to_98168) - G.HALF7_4923)); })});
}
// at 156693
Value w18443(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_98155 = c.fn->held_()[0];  Value t_98169 = c[0]; 
return ({ const Value t249110 = a2_98155; ({ const Value t249111[] = {Value(({ double t249112 = G.HALF7_4923; Jmax(t249112, num(add(t_98169, Value(G.HALF7_4923)))); }))}; invoke(t249110, NM(6), SITE(162418), t249111, uint32_t(1)); }); });
}
// function 157259
Value w18528(const Call& c) { (void)c;   const double a2_98382 = num(c.fn->held_()[0]); const Value f3_98388 = c.fn->held_()[1]; const double b_98389 = num(c.fn->held_()[2]);  Value p_98390 = c[0]; 
return ({ const Value t249621 = p_98390; ({ const Value t249622[] = {Value((a2_98382 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_98388) * num(f3_98388))))) + b_98389)), Value(function(w18529, "", 1, {f3_98388}, 2))}; invoke(t249621, NM(410), SITE(162825), t249622, uint32_t(3)); }); });
}
// up6 157363
double f18556(Value t_98480, double b_98473, double UP3_98474, Value t3_98477, double DOWN4_98478) { Globals& G = *now_; 
return ({ double t249861 = (0.62 * num(({ const Value t249859[] = {Value(((num(t_98480) - b_98473) / UP3_98474))}; call(G.clamp41_4931, undefined, t249859, uint32_t(1)); }))); (t249861 * (1.0 - num(({ const Value t249860[] = {t_98480, add(t3_98477, Value(0.05)), add(t3_98477, Value(DOWN4_98478))}; call(G.S23_4935, undefined, t249860, uint32_t(3)); })))); });
}
// speak 158199
Value w18668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_98754 = c[0]; Value id_98755 = c[1]; Value t250762 = c[2]; if (t250762.undef()) t250762 = Value(0.0); Value wait_98756 = t250762; 
(void)({ const Value t250771 = made(SHAPE(2566), {who4_98754, id_98755, ({ const Value t250766 = ({ Value t250764; t250764 = ({ const Value t250765 = element(G.BY_4929, id_98755); if (t250765.none()) goto L250763; element(t250765, 3.0); }); L250763: t250764; }); truthy(t250766) ? t250766 : TX(26); }), Value((-num(wait_98756))), Value((1.5 + (num(lengthOf(({ const Value t250770 = ({ Value t250768; t250768 = ({ const Value t250769 = element(G.BY_4929, id_98755); if (t250769.none()) goto L250767; element(t250769, 3.0); }); L250767: t250768; }); truthy(t250770) ? t250770 : TX(26); }), SITE(163863))) * 0.055)))}); set(self, NM(1989), t250771, SITE(163864)); t250771; });
(void)({ Value t250773; t250773 = ({ const Value t250774 = self; const Value t250775 = get(t250774, NM(3848), SITE(163865)); if (t250775.none()) goto L250772; ({ const Value t250776[] = {id_98755}; call(t250775, t250774, t250776, uint32_t(1)); }); }); L250772: t250773; });
return undefined;
}
// function 158627
Value w18742(const Call& c) { (void)c;   const Value f3_98975 = c.fn->held_()[0];  Value p2_98976 = c[0]; 
return ({ const Value t251695 = p2_98976; ({ const Value t251696[] = {TX(1382), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_98975)))), glue({TX(16173), Value((1.0 - num(f3_98975))), TX(76)})}; invoke(t251695, NM(104), SITE(164786), t251696, uint32_t(5)); }); });
}
// idler 158672
Value w18747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99000 = c[0]; 
Value m3_99001 = ({ Value t251752 = get(self, NM(398), SITE(164861)); double t251753 = Jmax(0.0, ({ Value t251751 = get(self, NM(104), SITE(164862)); (num(t251751) - num(get(self, NM(3460), SITE(164863)))); })); f5664(t251752, t251753, get(self, NM(424), SITE(164864)), s2_99000); }); double j_99002 = (({ Value t251755 = get(s2_99000, NM(2662), SITE(164867)); equal(t251755, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t251754 = get(self, NM(104), SITE(164865)); (num(t251754) - num(get(s2_99000, NM(2662), SITE(164866)))); }));
return (((j_99002 < 0.9) && equal(get(self, NM(398), SITE(164868)), TX(2785))) ? ({ Obj* t251756 = object(4); copyInto(t251756, m3_99001); t251756->put(NM(10), null); t251756->put(NM(95), TX(917)); t251756->put(NM(614), made(SHAPE(241), {Value((0.16 * std::sin((num(({ const Value t251757[] = {Value((j_99002 / 0.45))}; call(G.clamp42_4973, undefined, t251757, uint32_t(1)); })) * M_PI))))})); Value{t251756}; }) : m3_99001);
}
// extras 158708
Value w18754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_99036 = c[0]; Value where_99037 = c[1]; 
const Value t251825 = c2_99036; needObject(t251825); Value p_99038 = get(t251825, NM(584), SITE(164945)); Value P14_99039 = get(t251825, NM(614), SITE(164946)); Value V3_99040 = get(t251825, NM(2150), SITE(164947)); Value X_99041 = get(t251825, NM(90), SITE(164948)); Value s2_99042 = get(t251825, NM(64), SITE(164949)); Value t_99043 = get(t251825, NM(104), SITE(164950)); Value B12_99044 = get(V3_99040, NM(67), SITE(164951)); Value k_99045 = get(V3_99040, NM(117), SITE(164952)); Value at14_99046 = Value(function(w18755, "at14", 3, {p_99038, X_99041, B12_99044, k_99045}, 2));
if (truthy(({ Value t251826 = G.PLACE5_4891; element(t251826, get(self, NM(398), SITE(164953))); }))) {
(void)({ Value t251828; t251828 = ({ const Value t251830 = ({ Value t251829 = G.PLACE5_4891; element(t251829, get(self, NM(398), SITE(164954))); }); const Value t251831 = get(t251830, NM(3359), SITE(164955)); if (t251831.none()) goto L251827; ({ const Value t251832[] = {c2_99036, where_99037, at14_99046}; call(t251831, t251830, t251832, uint32_t(3)); }); }); L251827: t251828; });
} else {
if (equal(get(self, NM(398), SITE(164956)), TX(2785))) {
{
if (equal(where_99037, TX(1069))) {
{
if (truthy(get(s2_99042, NM(878), SITE(164957)))) {
(void)({ Value t251833 = add(get(get(get(P14_99039, NM(6), SITE(164958)), NM(1425), SITE(164959)), NM(0), SITE(164960)), Value(0.16)); f18755(t251833, Value(0.0), Value(function(w18756, "", 1, {t_99043}, 2)), p_99038, X_99041, B12_99044, k_99045); });
} else {
(void)({ Value t251834 = add(get(get(get(P14_99039, NM(6), SITE(164961)), NM(1425), SITE(164962)), NM(0), SITE(164963)), Value(0.16)); f18755(t251834, Value(0.0), Value(function(w18758, "", 1, {}, 2)), p_99038, X_99041, B12_99044, k_99045); });
}
}
}
if (truthy(({ const bool t251835 = equal(where_99037, TX(655)); !t251835 ? Value(t251835) : get(s2_99042, NM(3855), SITE(164964)); }))) {
{
double u_99055 = Jmod((num(t_99043) * 0.05), 1.0); Value a2_99056 = ({ const Value t251836[] = {add(element(get(P14_99039, NM(353), SITE(164965)), 1.0), Value(0.5)), add(get(P14_99039, NM(272), SITE(164966)), Value(0.3)), Value(u_99055)}; call(G.mix29_4974, undefined, t251836, uint32_t(3)); }); double y_99057 = (0.62 + (0.1 * std::sin((u_99055 * 9.0))));
(void)({ const Value t251837 = p_99038; ({ const Value t251838[] = {({ const Value t251839[] = {a2_99056}; call(X_99041, undefined, t251839, uint32_t(1)); }), ({ Value t251840 = get(V3_99040, NM(33), SITE(164967)); add(t251840, Value((y_99057 * num(k_99045)))); }), Value(function(w18760, "", 1, {t_99043}, 2))}; invoke(t251837, NM(6), SITE(164968), t251838, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t251841 = equal(where_99037, TX(655)); !t251841 ? Value(t251841) : get(s2_99042, NM(300), SITE(164969)); }))) {
(void)({ const Value t251842 = p_99038; ({ const Value t251843[] = {({ const Value t251844[] = {add(get(P14_99039, NM(426), SITE(164970)), Value(0.7))}; call(X_99041, undefined, t251844, uint32_t(1)); }), get(V3_99040, NM(33), SITE(164971)), Value(function(w18761, "", 1, {t_99043}, 2))}; invoke(t251842, NM(6), SITE(164972), t251843, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_99037, TX(1069))) {
(void)({ Value t251845 = get(get(get(P14_99039, NM(6), SITE(164973)), NM(3830), SITE(164974)), NM(0), SITE(164975)); Value t251846 = get(get(get(P14_99039, NM(6), SITE(164976)), NM(3830), SITE(164977)), NM(33), SITE(164978)); f18755(t251845, t251846, Value(function(w18763, "", 1, {s2_99042}, 2)), p_99038, X_99041, B12_99044, k_99045); });
}
if (truthy(({ const bool t251847 = equal(where_99037, TX(1069)); !t251847 ? Value(t251847) : get(s2_99042, NM(3858), SITE(164979)); }))) {
(void)({ Value t251848 = add(get(P14_99039, NM(2124), SITE(164980)), Value(0.6)); f18755(t251848, Value(1.6), Value(function(w18764, "", 1, {}, 2)), p_99038, X_99041, B12_99044, k_99045); });
}
Value w_99062 = get(get(P14_99039, NM(6), SITE(164981)), NM(2126), SITE(164982));
if (truthy(({ const bool t251849 = equal(where_99037, TX(1069)); !t251849 ? Value(t251849) : get(s2_99042, NM(3859), SITE(164983)); }))) {
(void)({ Value t251851 = ({ Value t251850 = get(w_99062, NM(0), SITE(164984)); add(t251850, Value((num(get(w_99062, NM(30), SITE(164985))) * 0.62))); }); Value t251852 = add(get(w_99062, NM(33), SITE(164986)), Value(0.3)); f18755(t251851, t251852, Value(function(w18765, "", 1, {}, 2)), p_99038, X_99041, B12_99044, k_99045); });
}
if (truthy(({ const bool t251853 = equal(where_99037, TX(1069)); !t251853 ? Value(t251853) : get(s2_99042, NM(3860), SITE(164987)); }))) {
(void)({ Value t251855 = ({ Value t251854 = get(w_99062, NM(0), SITE(164988)); add(t251854, Value((num(get(w_99062, NM(30), SITE(164989))) * 0.3))); }); Value t251856 = add(get(w_99062, NM(33), SITE(164990)), Value(0.5)); f18755(t251855, t251856, Value(function(w18766, "", 1, {}, 2)), p_99038, X_99041, B12_99044, k_99045); });
}
if (truthy(({ const Value t251858 = ({ const bool t251857 = equal(where_99037, TX(655)); !t251857 ? Value(t251857) : get(s2_99042, NM(3862), SITE(164991)); }); !truthy(t251858) ? t251858 : Value(!truthy(get(self, NM(311), SITE(164992)))); }))) {
{
double L3_99068 = (({ Value t251859 = get(P14_99039, NM(272), SITE(164993)); (num(t251859) - num(get(P14_99039, NM(37), SITE(164994)))); }) + 1.0); double a2_99069 = ({ double t251860 = (num(get(P14_99039, NM(37), SITE(164995))) - 0.4); (t251860 + Jmod((num(t_99043) * 0.16), L3_99068)); });
(void)({ const Value t251861 = p_99038; ({ const Value t251862[] = {({ const Value t251863[] = {Value(a2_99069)}; call(X_99041, undefined, t251863, uint32_t(1)); }), get(V3_99040, NM(33), SITE(164996)), Value(function(w18767, "", 1, {t_99043}, 2))}; invoke(t251861, NM(6), SITE(164997), t251862, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// function 159171
Value w18857(const Call& c) { Globals& G = *now_; (void)c;     Value p2_99282 = c[0]; 
(void)({ const Value t252437 = p2_99282; ({ const Value t252438[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(1614), Value(0.012)}; invoke(t252437, NM(94), SITE(165507), t252438, uint32_t(6)); }); });
(void)({ const Value t252439 = p2_99282; ({ const Value t252440[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(3708), Value(0.02)}; invoke(t252439, NM(168), SITE(165508), t252440, uint32_t(3)); }); });
(void)({ const Value t252441 = p2_99282; ({ const Value t252442[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(1614), Value(0.016)}; invoke(t252441, NM(168), SITE(165509), t252442, uint32_t(3)); }); });
(void)({ const Value t252443 = p2_99282; ({ const Value t252444[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(3996), G.INK15_4993, Value(0.01)}; invoke(t252443, NM(108), SITE(165510), t252444, uint32_t(7)); }); });
return undefined;
}
// lit6 160040
double f18972(double a2_99670, Value y_99671) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_99670 - 0.7), 2.0) / 14.0) + (Jpow((num(y_99671) - 1.4), 2.0) / 7.0))))));
}
// make6 161507
Value f19165(Value w_100473, double d_100472, double h4_100474) { 
Value c2_100476 = ({ const Value t255510 = global(NM(31), SITE(167783)); ({ const Value t255511[] = {TX(310)}; invoke(t255510, NM(604), SITE(167784), t255511, uint32_t(1)); }); });
(void)({ const double t255512 = Jround((num(w_100473) * d_100472)); set(c2_100476, NM(51), Value(t255512), SITE(167785)); t255512; });
(void)({ const double t255513 = Jround((h4_100474 * d_100472)); set(c2_100476, NM(344), Value(t255513), SITE(167786)); t255513; });
return c2_100476;
}
// at14 161957
Value f19223(Value c2_100694, Value f3_100695, double g_100686, double w_100684, double h4_100685) { Globals& G = *now_; 
return ({ const Value t256183 = ({ const Value t256180[] = {({ const Value t256181 = c2_100694; ({ const Value t256182[] = {TX(311)}; invoke(t256181, NM(605), SITE(168246), t256182, uint32_t(1)); }); }), Value(g_100686)}; construct(G.Pen7_5148, t256180, uint32_t(2)); }); ({ const Value t256184[] = {Value((w_100684 / 2.0)), Value((h4_100685 - (G.DOWN3_5157 * g_100686))), f3_100695}; invoke(t256183, NM(6), SITE(168247), t256184, uint32_t(3)); }); });
}
// walk3 162190
Value w19252(const Call& c) { Globals& G = *now_; (void)c;     Value p_100849 = c[0]; Value t_100850 = c[1]; Value who4_100851 = c[2]; Value way2_100852 = c[3]; Value t256482 = c[4]; if (t256482.undef()) t256482 = Value(object()); Value o_100853 = t256482; 
double i_100854 = 0.0;
while ((({ double t256483 = i_100854; (t256483 < (num(lengthOf(way2_100852, SITE(168451))) - 2.0)); }) && less(element(element(way2_100852, (i_100854 + 1.0)), 0.0), t_100850, 2))) {
(i_100854 = (i_100854 + 1.0));
}
const Value t256484 = listOf(listed({element(way2_100852, i_100854), element(way2_100852, (i_100854 + 1.0))})); Value a2_100855 = element(t256484, 0.0); Value b_100856 = element(t256484, 1.0); Value u_100857 = ({ const Value t256485[] = {Value(({ double t256487 = (num(t_100850) - num(element(a2_100855, 0.0))); (t256487 / Jmax(0.001, ({ Value t256486 = element(b_100856, 0.0); (num(t256486) - num(element(a2_100855, 0.0))); }))); }))}; call(G.clamp50_5173, undefined, t256485, uint32_t(1)); }); Value x_100858 = ({ const Value t256488[] = {element(a2_100855, 1.0), element(b_100856, 1.0), u_100857}; call(G.mix38_5174, undefined, t256488, uint32_t(3)); }); bool on13_100859 = ((less(u_100857, Value(0.0), 1) && less(u_100857, Value(1.0), 0)) && (std::fabs(({ Value t256489 = element(a2_100855, 1.0); (num(t256489) - num(element(b_100856, 1.0))); })) > 0.05)); Value dir_100860 = ((((std::fabs(({ Value t256492 = element(a2_100855, 1.0); (num(t256492) - num(element(b_100856, 1.0))); })) > 0.05) && (on13_100859 || less(u_100857, Value(1.0), 3))) && !truthy(({ const bool t256493 = less(u_100857, Value(1.0), 3); !t256493 ? Value(t256493) : get(o_100853, NM(96), SITE(168453)); }))) ? Value(Jsign(({ Value t256490 = element(b_100856, 1.0); (num(t256490) - num(element(a2_100855, 1.0))); }))) : ({ const Value t256491 = get(o_100853, NM(96), SITE(168452)); truthy(t256491) ? t256491 : Value(1.0); }));
(void)({ const Value t256494[] = {p_100849, x_100858, who4_100851, ({ Obj* t256495 = object(4); t256495->put(NM(104), t_100850); copyInto(t256495, o_100853); t256495->put(NM(96), dir_100860); copyInto(t256495, (on13_100859 ? made(SHAPE(2628), {Value(((num(x_100858) * 4.8) * num(dir_100860))), Value((truthy(get(o_100853, NM(10), SITE(168454))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t256495}; })}; call(G.man2_5182, undefined, t256494, uint32_t(4)); });
return x_100858;
}
// function 162221
Value w19259(const Call& c) { (void)c;   const Value n3_100893 = c.fn->held_()[0]; const Value t_100890 = c.fn->held_()[1]; const Value rate_100894 = c.fn->held_()[2]; const Value seed2_100900 = c.fn->held_()[3]; const Value way2_100898 = c.fn->held_()[4]; const Value up6_100899 = c.fn->held_()[5]; const Value size2_100895 = c.fn->held_()[6]; const Value col_100896 = c.fn->held_()[7]; const Value al_100897 = c.fn->held_()[8];  Value x_100901 = c[0]; Value k_100902 = c[1]; 
{ double i_100903 = 0.0;
for (; less(Value(i_100903), n3_100893, 0); (i_100903 = (i_100903 + 1.0))) {
{
const Value t256541 = listOf(f48(t_100890, rate_100894, Value(i_100903), seed2_100900)); Value u_100904 = element(t256541, 0.0); Value r_100905 = element(t256541, 1.0);
(void)({ double t256545 = (({ double t256543 = (num(way2_100898) * num(u_100904)); (t256543 + (0.12 * (num(({ const Value t256542[] = {Value(1.0)}; call(r_100905, undefined, t256542, uint32_t(1)); })) - 0.5))); }) * num(k_100902)); double t256546 = ((-(num(up6_100899) * num(u_100904))) * num(k_100902)); double t256547 = ((num(size2_100895) * num(add(Value(0.35), u_100904))) * num(k_100902)); double t256548 = ({ double t256544 = (num(al_100897) * Jmin(1.0, (num(u_100904) * 6.0))); (t256544 * (1.0 - num(u_100904))); }); f55(x_100901, Value(t256545), Value(t256546), t256547, col_100896, Value(t256548), Value(i_100903)); });
}
} }
return undefined;
}
// planks3 162313
Value w19274(const Call& c) { Globals& G = *now_; (void)c;     Value p_100973 = c[0]; Value a2_100974 = c[1]; Value w_100975 = c[2]; Value h4_100976 = c[3]; Value c2_100977 = c[4]; Value t256715 = c[5]; if (t256715.undef()) t256715 = Value(0.24); Value n3_100978 = t256715; Value t256716 = c[6]; if (t256716.undef()) t256716 = Value(0.0); Value b_100979 = t256716; 
{ Value q2_100980 = a2_100974;
for (; ({ Value t256718 = q2_100980; less(t256718, Value((num(add(a2_100974, w_100975)) - 0.01)), 0); }); (void)(q2_100980 = add(q2_100980, n3_100978))) {
{
(void)({ const Value t256719 = p_100973; ({ const Value t256720[] = {q2_100980, b_100979, Value(Jmin(num(n3_100978), ({ Value t256721 = add(a2_100974, w_100975); (num(t256721) - num(q2_100980)); }))), h4_100976, c2_100977, Value(0.0)}; invoke(t256719, NM(108), SITE(168536), t256720, uint32_t(6)); }); });
if (less(({ const Value t256722[] = {Value(double(i32((num(q2_100980) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_29, undefined, t256722, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t256723 = p_100973; ({ const Value t256724[] = {q2_100980, b_100979, Value(Jmin(num(n3_100978), ({ Value t256725 = add(a2_100974, w_100975); (num(t256725) - num(q2_100980)); }))), h4_100976, TX(5154), Value(0.0)}; invoke(t256723, NM(108), SITE(168537), t256724, uint32_t(6)); }); });
}
(void)({ const Value t256726 = p_100973; ({ const Value t256727[] = {listed({listed({q2_100980, b_100979}), listed({q2_100980, add(b_100979, h4_100976)})}), TX(3624), Value(0.012)}; invoke(t256726, NM(168), SITE(168538), t256727, uint32_t(3)); }); });
}
} }
(void)({ const Value t256728 = p_100973; ({ const Value t256729[] = {a2_100974, b_100979, w_100975, h4_100976, Value(0.0), G.INK21_5172}; invoke(t256728, NM(108), SITE(168539), t256729, uint32_t(6)); }); });
return undefined;
}
// function 162501
Value w19295(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_101065 = truthy(c.fn->held_()[0]); const double hit2_101067 = num(c.fn->held_()[1]); const Value on13_101066 = c.fn->held_()[2];  Value p3_101070 = c[0]; 
(void)({ const Value t256990 = p3_101070; ({ const Value t256991[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(17005), G.INK21_5172, Value(0.01)}; invoke(t256990, NM(108), SITE(168643), t256991, uint32_t(7)); }); });
(void)({ const Value t256992 = p3_101070; ({ const Value t256993[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(16965), Value(0.0)}; invoke(t256992, NM(108), SITE(168644), t256993, uint32_t(6)); }); });
(void)({ const Value t256994 = p3_101070; ({ const Value t256995[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_101065 ? TX(17006) : TX(16998)), Value(0.0)}; invoke(t256994, NM(94), SITE(168645), t256995, uint32_t(5)); }); });
(void)({ const Value t256996 = p3_101070; ({ const Value t256997[] = {Value(0.0), Value((hit2_101067 * (-0.008))), Value(function(w19296, "", 1, {Value(dead2_101065), on13_101066}, 2))}; invoke(t256996, NM(410), SITE(168646), t256997, uint32_t(3)); }); });
return undefined;
}
// room6 163973
Value w19516(const Call& c) { (void)c;     Value p_101734 = c[0]; Value w_101735 = c[1]; Value h4_101736 = c[2]; Value wall4_101737 = c[3]; Value t258606 = c[4]; if (t258606.undef()) t258606 = Value(object()); Value o_101738 = t258606; 
(void)({ const Value t258607 = p_101734; ({ const Value t258608[] = {Value((-0.1)), Value(0.0), add(w_101735, Value(0.2)), add(h4_101736, Value(0.2)), ({ const Value t258609 = p_101734; ({ const Value t258610[] = {Value(0.0), Value(0.0), Value(0.0), h4_101736, listed({Value(0.0), element(wall4_101737, 1.0)}), listed({Value(1.0), element(wall4_101737, 0.0)})}; invoke(t258609, NM(201), SITE(169377), t258610, uint32_t(6)); }); }), Value(0.0)}; invoke(t258607, NM(108), SITE(169378), t258608, uint32_t(6)); }); });
if (truthy(get(o_101738, NM(1140), SITE(169379)))) {
{ double a2_101739 = 0.1;
for (; less(Value(a2_101739), w_101735, 0); (void)(a2_101739 = (a2_101739 + 0.3))) {
(void)({ const Value t258612 = p_101734; ({ const Value t258613[] = {Value(a2_101739), Value(0.0), Value(0.13), add(h4_101736, Value(0.2)), get(o_101738, NM(1140), SITE(169380)), Value(0.0)}; invoke(t258612, NM(108), SITE(169381), t258613, uint32_t(6)); }); });
} }
}
(void)({ const Value t258614 = p_101734; ({ const Value t258615[] = {Value((-0.1)), Value(0.0), add(w_101735, Value(0.2)), Value(0.12), ({ const Value t258616 = get(o_101738, NM(120), SITE(169382)); truthy(t258616) ? t258616 : TX(17228); })}; invoke(t258614, NM(108), SITE(169383), t258615, uint32_t(5)); }); });
(void)({ const Value t258617 = p_101734; ({ const Value t258618[] = {Value((-0.1)), Value((-2.0)), add(w_101735, Value(0.2)), Value(2.0), ({ const Value t258619 = p_101734; ({ const Value t258620[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.7)), listed({Value(0.0), element(({ const Value t258621 = get(o_101738, NM(402), SITE(169384)); truthy(t258621) ? t258621 : listed({TX(16580), TX(17232)}); }), 0.0)}), listed({Value(1.0), element(({ const Value t258622 = get(o_101738, NM(402), SITE(169385)); truthy(t258622) ? t258622 : listed({TX(16580), TX(17232)}); }), 1.0)})}; invoke(t258619, NM(201), SITE(169386), t258620, uint32_t(6)); }); }), Value(0.0)}; invoke(t258617, NM(108), SITE(169387), t258618, uint32_t(6)); }); });
{ double i_101740 = 0.0;
for (; (i_101740 < 5.0); (i_101740 = (i_101740 + 1.0))) {
(void)({ const Value t258624 = p_101734; ({ const Value t258625[] = {listed({listed({Value((-0.1)), Value(((-0.08) - (i_101740 * 0.11)))}), listed({add(w_101735, Value(0.1)), Value(((-0.08) - (i_101740 * 0.11)))})}), TX(17233), Value(0.008)}; invoke(t258624, NM(168), SITE(169388), t258625, uint32_t(3)); }); });
} }
return undefined;
}
// live 164088
Value w19537(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_101776 = c.fn->held_()[0];  Value p_101786 = c[0]; Value t_101787 = c[1]; Value q2_101788 = c[2]; 
if (truthy(kind3_101776)) {
{
double a2_101789 = 3.7;
(void)({ const Value t258786 = p_101786; ({ const Value t258787[] = {Value(a2_101789), Value(2.3), Value(0.5), Value(0.06)}; invoke(t258786, NM(289), SITE(169470), t258787, uint32_t(4)); }); });
(void)({ const Value t258788[] = {p_101786, made(SHAPE(1022), {Value(59.0), Value(0.0)}), Value(a2_101789), Value(1.0)}; call(G.auto_5186, undefined, t258788, uint32_t(4)); });
(void)({ const Value t258789[] = {p_101786, Value(a2_101789), t_101787}; call(G.chalk_5258, undefined, t258789, uint32_t(3)); });
}
} else {
{
Value c2_101790 = ({ const Value t258790[] = {q2_101788, made(SHAPE(1039), {Value(59.0)}), get(p_101786, NM(117), SITE(169471))}; call(G.sheeted_5205, undefined, t258790, uint32_t(3)); });
(void)({ const Value t258791 = p_101786; ({ const Value t258792[] = {Value(3.7), Value(2.4), Value(0.5), Value(0.06)}; invoke(t258791, NM(289), SITE(169472), t258792, uint32_t(4)); }); });
(void)({ const Value t258793 = get(p_101786, NM(0), SITE(169473)); invoke(t258793, NM(54), SITE(169474), nullptr, uint32_t(0)); });
(void)({ const Value t258794 = get(p_101786, NM(0), SITE(169475)); ({ const Value t258795[] = {Value(3.7), Value(0.0)}; invoke(t258794, NM(165), SITE(169476), t258795, uint32_t(2)); }); });
(void)({ const Value t258796 = get(p_101786, NM(0), SITE(169477)); ({ const Value t258797[] = {Value((1.0 / num(get(p_101786, NM(117), SITE(169478))))), Value(((-1.0) / num(get(p_101786, NM(117), SITE(169479)))))}; invoke(t258796, NM(137), SITE(169480), t258797, uint32_t(2)); }); });
(void)({ const Value t258798 = get(p_101786, NM(0), SITE(169481)); ({ const Value t258799[] = {c2_101790, Value(((-num(get(c2_101790, NM(51), SITE(169482)))) / 2.0)), Value(({ double t258800 = (-num(get(c2_101790, NM(344), SITE(169483)))); (t258800 + (0.06 * num(get(p_101786, NM(117), SITE(169484))))); }))}; invoke(t258798, NM(164), SITE(169485), t258799, uint32_t(3)); }); });
(void)({ const Value t258801 = get(p_101786, NM(0), SITE(169486)); invoke(t258801, NM(61), SITE(169487), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t258802 = q2_101788; ({ const Value t258803[] = {p_101786, t_101787, TX(3058), Value(5.95), made(SHAPE(1246), {Value((-1.0)), TX(50)})}; invoke(t258802, NM(1927), SITE(169488), t258803, uint32_t(5)); }); });
return undefined;
}
// function 164295
Value w19572(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101875 = c[0]; 
(void)({ const Value t259067 = p2_101875; ({ const Value t259068[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.07), TX(3929), G.INK22_5224, Value(0.004), Value(0.001)}; invoke(t259067, NM(108), SITE(169617), t259068, uint32_t(8)); }); });
(void)({ const Value t259069 = p2_101875; ({ const Value t259070[] = {TX(17316), Value(0.1), Value(0.025), Value(0.03), TX(17243)}; invoke(t259069, NM(104), SITE(169618), t259070, uint32_t(5)); }); });
return undefined;
}
// rail 164439
Value w19600(const Call& c) { (void)c;      
return made(SHAPE(2698), {listed({Value(0.8), Value(0.55), Value(0.26)}), Value(5.2), Value(0.55), listed({Value(206.0), Value(208.0), Value(212.0)}), listed({listed({Value(0.7), TX(17357), Value((-14.0)), Value(0.2), Value(0.8)}), listed({Value(2.4), TX(3793), Value((-10.0)), Value(0.6)})}), Value(function(w19601, "back", 3, {}, 2)), Value(function(w19602, "live", 3, {}, 2))});
}
// MUG 165037
Value w19695(const Call& c) { (void)c;     Value p_102179 = c[0]; Value a2_102180 = c[1]; Value b_102181 = c[2]; Value c2_102182 = c[3]; Value t260014 = c[4]; if (t260014.undef()) t260014 = Value(1.0); Value s2_102183 = t260014; 
return ({ const Value t260015 = p_102179; ({ const Value t260016[] = {a2_102180, b_102181, Value(function(w19696, "", 1, {c2_102182}, 2)), Value(0.0), s2_102183}; invoke(t260015, NM(410), SITE(170014), t260016, uint32_t(5)); }); });
}
// what 165516
Value w19805(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102524 = c[0]; 
return ({ const Value t260832 = p2_102524; ({ const Value t260833[] = {TX(17619), TX(17620), G.INK22_5224, Value(0.004)}; invoke(t260832, NM(768), SITE(170399), t260833, uint32_t(4)); }); });
}
// line 166098
Value w19904(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102816 = c[0]; 
(void)({ const Value t261624 = ({ const Value t261622 = get(self, NM(2038), SITE(170979)); ({ const Value t261623[] = {TX(17705)}; invoke(t261622, NM(2327), SITE(170980), t261623, uint32_t(1)); }); }); ({ const Value t261625[] = {Value(function(w19905, "", 1, {}, 2))}; invoke(t261624, NM(12), SITE(170981), t261625, uint32_t(1)); }); });
Value p_102817 = ({ const Value t261626 = global(NM(31), SITE(170982)); ({ const Value t261627[] = {TX(2381)}; invoke(t261626, NM(604), SITE(170983), t261627, uint32_t(1)); }); });
(void)({ const Value t261629 = glue({TX(4801), (truthy(element(q2_102816, 0.0)) ? (({ Value t261628 = element(q2_102816, 0.0); equal(t261628, get(self, NM(1182), SITE(170984))); }) ? TX(17706) : TX(26)) : (equal(element(q2_102816, 3.0), TX(15215)) ? TX(17707) : TX(17708)))}); set(p_102817, NM(2302), t261629, SITE(170985)); t261629; });
(void)({ const Value t261637 = glue({(truthy(({ const Value t261634 = element(q2_102816, 0.0); !truthy(t261634) ? t261634 : Value(({ Value t261633 = element(q2_102816, 0.0); !equal(t261633, get(self, NM(1182), SITE(170987))); })); })) ? glue({TX(13648), ({ const Value t261630 = self; ({ const Value t261631[] = {({ const Value t261632[] = {element(q2_102816, 0.0)}; call(G.NAME2_5288, undefined, t261632, uint32_t(1)); })}; invoke(t261630, NM(167), SITE(170986), t261631, uint32_t(1)); }); }), TX(15849)}) : TX(26)), ({ const Value t261635 = self; ({ const Value t261636[] = {element(q2_102816, 1.0)}; invoke(t261635, NM(167), SITE(170988), t261636, uint32_t(1)); }); })}); set(p_102817, NM(2306), t261637, SITE(170989)); t261637; });
(void)({ const Value t261638 = get(self, NM(2038), SITE(170990)); ({ const Value t261639[] = {p_102817}; invoke(t261638, NM(2301), SITE(170991), t261639, uint32_t(1)); }); });
(void)({ const Value t261640 = element(q2_102816, 0.0); set(self, NM(1182), t261640, SITE(170992)); t261640; });
(void)({ const Value t261641 = get(self, NM(1378), SITE(170993)); ({ const Value t261642[] = {element(q2_102816, 0.0), Value((1.0 + (num(lengthOf(element(q2_102816, 1.0), SITE(170994))) * 0.055)))}; invoke(t261641, NM(949), SITE(170995), t261642, uint32_t(2)); }); });
(void)({ Value t261644 = get(self, NM(2038), SITE(170998)); ({ const Value t261643 = get(get(self, NM(2038), SITE(170996)), NM(3900), SITE(170997)); set(t261644, NM(2325), t261643, SITE(170999)); t261643; }); });
return undefined;
}
// look7 166705
Value f20015(Value c2_103010) { Globals& G = *now_; 
return made(SHAPE(1022), {get(c2_103010, NM(92), SITE(171988)), ({ const Value t262533[] = {c2_103010}; call(G.coatOf_4481, undefined, t262533, uint32_t(1)); })});
}
// function 166843
Value w20092(const Call& c) { (void)c;   const Value g_103178 = c.fn->held_()[0];   
return glue({TX(17946), ({ const Value t263045 = ({ const Value t263043 = get(g_103178, NM(73), SITE(172521)); ({ const Value t263044[] = {Value(function(w20093, "", 1, {}, 2))}; invoke(t263043, NM(41), SITE(172522), t263044, uint32_t(1)); }); }); ({ const Value t263046[] = {TX(26)}; invoke(t263045, NM(42), SITE(172523), t263046, uint32_t(1)); }); }), TX(4638)});
}
// function 167523
Value w20161(const Call& c) { (void)c;      
return f5833(true);
}
// tiltNow 168194
static Sleeper g20265(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
Value was_103358 = get(G.tilt_5464, NM(499), SITE(173444)); Value now4_103359 = (co_await Wait{({ const Value t264025 = G.tilt_5464; ({ const Value t264026[] = {Value(!!truthy(get(get(G.S36_5332, NM(2314), SITE(173445)), NM(2888), SITE(173446))))}; invoke(t264025, NM(162), SITE(173447), t264026, uint32_t(1)); }); })});
if (truthy(({ const Value t264028 = ({ const bool t264027 = !equal(now4_103359, was_103358); !t264027 ? Value(t264027) : element(G.TILTED_5463, now4_103359); }); !truthy(t264028) ? t264028 : G.sheet8_5466; }))) {
{
(void)({ const Value t264029 = G.shown2_5470; ({ const Value t264030[] = {TX(18079)}; invoke(t264029, NM(437), SITE(173448), t264030, uint32_t(1)); }); });
(void)({ const Value t264031[] = {(equal(now4_103359, TX(2682)) ? TX(18080) : TX(18081)), TX(4813), Value(4000.0)}; call(G.say3_6625, undefined, t264031, uint32_t(3)); });
}
}
if (equal(G.sheet8_5466, TX(18082))) {
(void)f5854(G.sheet8_5466, Value(true));
}
co_return undefined;
}
Value w20265(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20265(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 168225
Value w20282(const Call& c) { Globals& G = *now_; (void)c;     Value d_103386 = c[0]; 
return glue({TX(18149), get(d_103386, NM(1), SITE(173532)), TX(4686), (truthy(get(d_103386, NM(921), SITE(173533))) ? TX(2400) : TX(26)), TX(17695), ({ const Value t264115[] = {get(d_103386, NM(18), SITE(173534))}; call(G.esc_5478, undefined, t264115, uint32_t(1)); }), TX(14094), (truthy(get(d_103386, NM(3414), SITE(173542))) ? ({ const Value t264116[] = {({ const Value t264121 = ({ Value t264118; t264118 = ({ const Value t264120 = ({ const Value t264119[] = {get(d_103386, NM(3414), SITE(173535))}; call(G.summary2_5292, undefined, t264119, uint32_t(1)); }); if (t264120.none()) goto L264117; get(t264120, NM(204), SITE(173536)); }); L264117: t264118; }); truthy(t264121) ? t264121 : TX(26); })}; call(G.esc_5478, undefined, t264116, uint32_t(1)); }) : (truthy(get(d_103386, NM(921), SITE(173541))) ? TX(18150) : add(TX(18151), (truthy(get(d_103386, NM(6), SITE(173540))) ? ({ const Value t264123 = ({ const Value t264122[] = {get(d_103386, NM(6), SITE(173537))}; construct(global(NM(491), SITE(173538)), t264122, uint32_t(1)); }); ({ const Value t264124[] = {TX(1598), made(SHAPE(2796), {TX(18152), TX(18153)})}; invoke(t264123, NM(3928), SITE(173539), t264124, uint32_t(2)); }); }) : TX(15321))))), TX(17824)});
}
// road 168348
Value w20339(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t264493(G.TOUR_4327); t264493.next();) { Value k_103475 = t264493.now();
if (!truthy(({ const Value t264494 = G.SKYSET_5499; ({ const Value t264495[] = {k_103475}; invoke(t264494, NM(249), SITE(173870), t264495, uint32_t(1)); }); }))) {
(void)({ const Value t264496 = G.tour_5510; ({ const Value t264497[] = {k_103475, element(G.TOUR_4327, k_103475)}; invoke(t264496, NM(427), SITE(173871), t264497, uint32_t(2)); }); });
}
}
(void)({ const Value t264498 = G.tour_5510; invoke(t264498, NM(350), SITE(173872), nullptr, uint32_t(0)); });
return undefined;
}
// function 168366
Value w20353(const Call& c) { Globals& G = *now_; (void)c;     Value k_103483 = c[0]; 
return Value(({ Value t264551 = element(get(G.S36_5332, NM(2233), SITE(173919)), k_103483); equal(t264551, element(G.TALKS_5331, k_103483)); }));
}
// function 169708
Value w20517(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t265260 = G.tour_5510; invoke(t265260, NM(488), SITE(174572), nullptr, uint32_t(0)); });
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)f9, "roadshape.js:70 h4"},
{(const void*)w83, "leafwork.js:28 function"},
{(const void*)w129, "germanykit.js:65 r"},
{(const void*)f239, "germanyland.js:84 dim11"}, {(const void*)w239, "germanyland.js:84 dim11"},
{(const void*)f242, "germanyland.js:84 Yb"}, {(const void*)w242, "germanyland.js:84 Yb"},
{(const void*)f432, "roadfine.js:77 tubes"},
{(const void*)w641, "fauna.js:199 function"},
{(const void*)w736, "stationroom.js:81 function"},
{(const void*)w775, "roadstop.js:38 disc"},
{(const void*)w983, "stationlocal.js:125 function"},
{(const void*)w1030, "stationlocal.js:159 function"},
{(const void*)g1218, "stationrest.js:52 function"}, {(const void*)w1218, "stationrest.js:52 function"},
{(const void*)w1225, "stationrest.js:54 function"},
{(const void*)f1281, "stationmoonrest.js:13 R3"},
{(const void*)g1286, "stationmoonrest.js:18 function"}, {(const void*)w1286, "stationmoonrest.js:18 function"},
{(const void*)w1380, "stationmoon.js:25 function"},
{(const void*)w1395, "stationmoon.js:31 function"},
{(const void*)w1481, "carforms.js:384 function"},
{(const void*)w1484, "carforms.js:384 function"},
{(const void*)w1488, "carforms.js:393 function"},
{(const void*)f1616, "carart.js:1391 laced"},
{(const void*)f1631, "carart.js:1419 lorry"},
{(const void*)f1974, "roadview.js:370 yard2"},
{(const void*)f2040, "roadview.js:485 field4"}, {(const void*)w2040, "roadview.js:485 field4"},
{(const void*)w2077, "roadview.js:585 function"},
{(const void*)f2176, "roadview.js:177 kit5"},
{(const void*)w2221, "roadview.js:279 little"},
{(const void*)f2319, "alpsland.js:70 P14"},
{(const void*)f2324, "tow.js:13 on"},
{(const void*)f2334, "nevadaview.js:77 outline3"},
{(const void*)w2380, "nevadaview.js:321 Y"},
{(const void*)f2410, "nevadaland.js:86 h4"},
{(const void*)f2466, "nevadacanyon.js:37 top2"},
{(const void*)f2467, "nevadacanyon.js:37 paintOn"},
{(const void*)w2617, "africamarket.js:68 function"},
{(const void*)w2672, "asiaview.js:147 function"},
{(const void*)w2674, "asiaview.js:154 function"},
{(const void*)f2740, "asiaplaces.js:110 block3"},
{(const void*)f2745, "asiaplaces.js:122 rr2"}, {(const void*)w2745, "asiaplaces.js:122 rr2"},
{(const void*)f2846, "floridaview.js:314 run9"},
{(const void*)f2907, "floridaplaces.js:140 seacow"},
{(const void*)w2922, "moonlock.js:40 function"},
{(const void*)w3125, "mooncity.js:217 function"},
{(const void*)f3143, "mooncity.js:246 census"},
{(const void*)w3154, "moonsky.js:11 before"},
{(const void*)w3155, "moonsky.js:12 after"},
{(const void*)f3376, "japantokyo.js:128 put6"}, {(const void*)w3376, "japantokyo.js:128 put6"},
{(const void*)f3585, "stamps.js:55 bounds"},
{(const void*)f3631, "gallery.js:15 lo"}, {(const void*)w3631, "gallery.js:15 lo"},
{(const void*)f3658, "portal.js:49 slab2"},
{(const void*)f3692, "bridges.js:47 pt"},
{(const void*)w3816, "form3.js:36 function"},
{(const void*)w3865, "form3.js:137 function"},
{(const void*)w3911, "form3.js:151 function"},
{(const void*)w3932, "form3.js:179 function"},
{(const void*)f3958, "houses.js:32 col"},
{(const void*)f4018, "meet.js:8 height"}, {(const void*)w4018, "meet.js:8 height"},
{(const void*)f4063, "meet.js:82 quad2"},
{(const void*)f4116, "tokyo.js:32 deck2"},
{(const void*)w4266, "solid.js:46 function"},
{(const void*)f4340, "solid.js:86 tex3"}, {(const void*)w4340, "solid.js:86 tex3"},
{(const void*)w4377, "solid.js:129 top"},
{(const void*)w4382, "solid.js:131 function"},
{(const void*)f4438, "traffic.js:442 ustail"},
{(const void*)w4473, "rows.js:8 function"},
{(const void*)f4533, "scene.js:237 prop"},
{(const void*)f4554, "order.js:9 order2"},
{(const void*)w4556, "order.js:10 function"},
{(const void*)f4578, "ground.js:31 withShort"}, {(const void*)w4578, "ground.js:31 withShort"},
{(const void*)f4611, "tilt.js:5 turned2"},
{(const void*)f4724, "builder.js:93 late"}, {(const void*)w4724, "builder.js:93 late"},
{(const void*)w4778, "story.js:587 standing"},
{(const void*)w4790, "career.js:171 function"},
{(const void*)f4872, "career.js:504 clear2"},
{(const void*)f4879, "career.js:626 u"},
{(const void*)w4952, "career.js:825 function"},
{(const void*)w5035, "shopyard.js:29 function"},
{(const void*)w5181, "shopollie.js:69 function"},
{(const void*)w5186, "shopollie.js:72 function"},
{(const void*)w5243, "shopdrive.js:35 function"},
{(const void*)f5289, "shophome.js:53 at14"},
{(const void*)w5324, "shophome.js:67 function"},
{(const void*)w5383, "shopshed.js:138 function"},
{(const void*)w5502, "shopshed.js:277 view"},
{(const void*)w5514, "shopshed.js:287 function"},
{(const void*)w5550, "shoppaint.js:52 function"},
{(const void*)f5592, "shopacts.js:61 hoisting"},
{(const void*)w5600, "shopacts.js:73 at"},
{(const void*)w5655, "shopacts.js:177 at"},
{(const void*)f5864, "main.js:416 placeOn"},
{(const void*)f5878, "main.js:490 hud"},
{(const void*)w5911, "report.js:16 function"},
{(const void*)w6121, "draw.js:214 Y"},
{(const void*)w6241, "dials2.js:251 back"},
{(const void*)w6260, "dials2.js:302 back"},
{(const void*)w6425, "dials.js:235 top"},
{(const void*)w6445, "dials.js:275 back"},
{(const void*)w6464, "dials.js:319 function"},
{(const void*)w6488, "dials.js:354 function"},
{(const void*)w6557, "dials.js:430 function"},
{(const void*)w6581, "townfolk.js:13 glowOf"},
{(const void*)w6657, "water.js:44 constructor"},
{(const void*)w6773, "germanydom.js:12 windowsLit"},
{(const void*)f6789, "germanydom.js:44 q2"}, {(const void*)w6789, "germanydom.js:44 q2"},
{(const void*)w6790, "germanydom.js:45 sure"},
{(const void*)w6869, "alpsview.js:77 waterfall"},
{(const void*)f6872, "alpsview.js:78 foot7"}, {(const void*)w6872, "alpsview.js:78 foot7"},
{(const void*)w6923, "alpsview.js:156 cairn"},
{(const void*)w7001, "germanysights.js:133 logistics"},
{(const void*)f7074, "germanyland.js:70 on13"}, {(const void*)w7074, "germanyland.js:70 on13"},
{(const void*)w7096, "germanyland.js:164 function"},
{(const void*)w7138, "germanylittles.js:20 allotment"},
{(const void*)w7179, "germanylittles.js:96 wheelmonument"},
{(const void*)w7211, "europe.js:44 species"},
{(const void*)w7276, "roadhorn.js:18 side"},
{(const void*)w7284, "roadhorn.js:56 ask"},
{(const void*)w7289, "roadhorn.js:63 do"},
{(const void*)f7321, "roadfast.js:49 put6"},
{(const void*)w7331, "roadfast.js:62 function"},
{(const void*)w7396, "roadsolid.js:34 constructor"},
{(const void*)w7526, "figure.js:5 ease2"},
{(const void*)w7584, "figure.js:67 sing"},
{(const void*)w7629, "figure.js:112 scratch"},
{(const void*)w7678, "fauna.js:119 function"},
{(const void*)w7689, "wildkin.js:30 ready"},
{(const void*)w7731, "roadside.js:46 cell"},
{(const void*)w7762, "roadside.js:95 function"},
{(const void*)w7789, "moonsuit.js:17 coat"},
{(const void*)w7802, "stationroom.js:23 locked"},
{(const void*)w7890, "roadstop.js:182 merge"},
{(const void*)w7898, "restplace.js:15 paintOf"},
{(const void*)g8035, "stationplays.js:108 function"}, {(const void*)w8035, "stationplays.js:108 function"},
{(const void*)g8047, "stationplays.js:117 function"}, {(const void*)w8047, "stationplays.js:117 function"},
{(const void*)g8088, "stationlife.js:59 fly"}, {(const void*)w8088, "stationlife.js:59 fly"},
{(const void*)w8117, "stationlife.js:104 function"},
{(const void*)w8122, "stationlife.js:105 side"},
{(const void*)w8226, "stationlife.js:222 toner"},
{(const void*)w8289, "stationlife.js:259 cart"},
{(const void*)w8425, "carart.js:1157 num3"},
{(const void*)w8453, "carart.js:1319 function"},
{(const void*)w8481, "shopwrecks.js:1 ridge"},
{(const void*)w8484, "shopwrecks.js:1 star"},
{(const void*)w8674, "cloudpaint.js:127 function"},
{(const void*)w8675, "cloudpaint.js:131 kh"},
{(const void*)w8731, "clouds.js:136 ask"},
{(const void*)g8733, "clouds.js:143 relight"}, {(const void*)w8733, "clouds.js:143 relight"},
{(const void*)w8893, "weatherview.js:83 function"},
{(const void*)w8955, "shopthings.js:47 lying"},
{(const void*)w8977, "shopthings.js:95 compressor"},
{(const void*)w9013, "shopthings.js:128 function"},
{(const void*)w9096, "groundwork.js:28 ease1"},
{(const void*)w9146, "light.js:47 function"},
{(const void*)w9201, "roadview.js:91 at"},
{(const void*)w9239, "roadview.js:140 liveOf"},
{(const void*)w9269, "alpssights.js:39 grandhotel"},
{(const void*)w9300, "alpssights.js:89 liftstation"},
{(const void*)w9329, "alpsvillage.js:16 draw"},
{(const void*)w9495, "alps.js:4 cold"},
{(const void*)w9504, "alps.js:29 species"},
{(const void*)w9569, "nevadaview.js:59 trailerRibs"},
{(const void*)f9607, "nevadaview.js:227 col"},
{(const void*)w9609, "nevadaview.js:227 function"},
{(const void*)w9714, "nevadaland.js:28 function"},
{(const void*)w9729, "nevadaland.js:73 share"},
{(const void*)w9737, "nevadaland.js:121 greats"},
{(const void*)w9806, "nevadathird.js:26 species"},
{(const void*)w10008, "nevadalittles.js:68 muletrain"},
{(const void*)w10048, "nevadalittles.js:119 sleddogs"},
{(const void*)w10060, "nevadalittles.js:131 jetwatchers"},
{(const void*)w10067, "nevadalittles.js:138 convoy"},
{(const void*)w10241, "africaplants.js:32 function"},
{(const void*)w10413, "africaview.js:40 gate"},
{(const void*)w10459, "africaview.js:104 shoreline"},
{(const void*)w10477, "stalls.js:14 function"},
{(const void*)w10530, "africamarket.js:27 kiosk"},
{(const void*)w10665, "asiaview.js:271 function"},
{(const void*)w10731, "asiaview.js:415 function"},
{(const void*)w11154, "asia.js:91 species"},
{(const void*)w11174, "floridaview.js:15 walk"},
{(const void*)w11270, "floridaview.js:209 truckstop"},
{(const void*)w11357, "floridaview.js:351 roof"},
{(const void*)w11427, "floridaplaces.js:179 function"},
{(const void*)w11477, "floridaplaces.js:226 function"},
{(const void*)w11530, "floridaplaces.js:282 function"},
{(const void*)w11671, "moonplace.js:28 function"},
{(const void*)w11772, "moontown.js:56 slide"},
{(const void*)w11896, "mooncity.js:241 roof"},
{(const void*)w11904, "mooncity.js:244 get"},
{(const void*)w11910, "moonsky.js:61 start"},
{(const void*)w11925, "moonlockview.js:20 vents"},
{(const void*)w11944, "moonlockview.js:73 quadOf"},
{(const void*)w12111, "dream.js:26 snow"},
{(const void*)w12126, "japankit.js:15 wisteria"},
{(const void*)w12182, "japankit.js:100 sasa"},
{(const void*)w12323, "japanplaces.js:55 function"},
{(const void*)w12532, "japan.js:4 white"},
{(const void*)w12542, "japan.js:13 high3"},
{(const void*)w12669, "rails.js:51 mix33"},
{(const void*)f12684, "rails.js:76 side7"},
{(const void*)w12699, "bridges.js:5 dim4"},
{(const void*)w12709, "sites.js:16 lettersWide"},
{(const void*)w13104, "moon.js:145 o"},
{(const void*)w13130, "moon.js:149 function"},
{(const void*)w13413, "scene.js:87 function"},
{(const void*)w13621, "sky.js:20 sheet9"},
{(const void*)w13672, "skin.js:6 blur2"},
{(const void*)w13711, "traffic.js:60 line5"},
{(const void*)w13719, "traffic.js:82 lid"},
{(const void*)w13726, "traffic.js:93 over"},
{(const void*)w13727, "traffic.js:96 back"},
{(const void*)w13764, "traffic.js:174 nose"},
{(const void*)w13769, "traffic.js:185 lid"},
{(const void*)w13781, "traffic.js:216 lid"},
{(const void*)w13807, "traffic.js:258 lid"},
{(const void*)w13818, "traffic.js:269 function"},
{(const void*)w13836, "traffic.js:289 back"},
{(const void*)w13889, "traffic.js:400 face"},
{(const void*)w13956, "traffic.js:503 first"},
{(const void*)w14028, "traffic.js:632 regolith"},
{(const void*)w14123, "eight.js:387 rear"},
{(const void*)w14175, "young.js:20 pane5"},
{(const void*)w14279, "street.js:18 bars3"},
{(const void*)w14315, "street.js:357 dash"},
{(const void*)w14409, "icons.js:642 dash"},
{(const void*)w14455, "cars3.js:315 bonnet"},
{(const void*)w14565, "hoods.js:46 draw"},
{(const void*)w14582, "hoods.js:70 draw"},
{(const void*)w14594, "hoods.js:84 draw"},
{(const void*)w14638, "out.js:22 function"},
{(const void*)w14649, "out.js:36 at9"},
{(const void*)w14708, "mirror.js:12 function"},
{(const void*)w14795, "moonview.js:86 moves"},
{(const void*)w14806, "folk.js:8 row"},
{(const void*)f14808, "folk.js:16 P14"},
{(const void*)w14824, "sunmap.js:9 look"},
{(const void*)f14836, "others.js:27 n3"},
{(const void*)w14911, "view.js:49 function"},
{(const void*)w15021, "clocks.js:156 function"},
{(const void*)w15073, "clocks.js:293 step"},
{(const void*)w15119, "room.js:51 side7"},
{(const void*)w15145, "young.js:53 door"},
{(const void*)w15168, "eight.js:48 door"},
{(const void*)w15241, "cab.js:32 tone"},
{(const void*)f15272, "glass.js:23 Y"},
{(const void*)w15334, "scene.js:153 sit"},
{(const void*)w15360, "scene.js:258 function"},
{(const void*)w15399, "scene.js:395 function"},
{(const void*)w15540, "ride.js:48 roof"},
{(const void*)f15586, "strip.js:81 X"},
{(const void*)f15646, "garage.js:35 tidy"},
{(const void*)w15680, "garage.js:79 function"},
{(const void*)f15740, "crowd.js:203 ease26"},
{(const void*)w15791, "crowd.js:278 function"},
{(const void*)w15840, "surroundlife.js:40 function"},
{(const void*)w15891, "surroundlife.js:94 function"},
{(const void*)w15892, "surroundlife.js:95 function"},
{(const void*)w16049, "surround.js:50 function"},
{(const void*)w16275, "station.js:53 scene"},
{(const void*)g16288, "station.js:87 live_"}, {(const void*)w16288, "station.js:87 live_"},
{(const void*)w16296, "station.js:107 C6"},
{(const void*)w16315, "station.js:142 function"},
{(const void*)w16343, "station.js:188 function"},
{(const void*)w16467, "announcer.js:95 wipe"},
{(const void*)w16485, "stage.js:4 clamp22"},
{(const void*)w16488, "stage.js:22 X"},
{(const void*)w16500, "stage.js:58 boots"},
{(const void*)f16518, "stage.js:99 R3"},
{(const void*)w16679, "roaddock.js:17 wish"},
{(const void*)w16686, "roaddock.js:22 function"},
{(const void*)w16712, "tour.js:22 id"},
{(const void*)w16754, "tour.js:93 function"},
{(const void*)w16836, "pad.js:39 poll"},
{(const void*)w16906, "story.js:85 tease"},
{(const void*)w16983, "story.js:235 log"},
{(const void*)w17030, "story.js:307 none"},
{(const void*)w17080, "story.js:401 then"},
{(const void*)w17445, "career.js:589 function"},
{(const void*)w17449, "career.js:593 enter"},
{(const void*)w17473, "career.js:615 weekSum"},
{(const void*)w17600, "career.js:950 function"},
{(const void*)w17738, "shoprudy.js:1 lampOf"},
{(const void*)w17778, "shoprudy.js:71 function"},
{(const void*)w17831, "shopmarta.js:38 function"},
{(const void*)w17848, "shopway.js:3 S15"},
{(const void*)w17850, "shopway.js:11 backs2"},
{(const void*)w17858, "shopway.js:22 do"},
{(const void*)w17872, "shopollie.js:1 LIVE"},
{(const void*)w17910, "shopunder.js:23 function"},
{(const void*)w18047, "shopollie.js:184 function"},
{(const void*)w18225, "shophome.js:102 weeks2"},
{(const void*)w18442, "shopacts.js:169 function"},
{(const void*)w18443, "shopacts.js:169 at"},
{(const void*)w18528, "shoplife.js:38 function"},
{(const void*)f18556, "shoplife.js:48 up6"},
{(const void*)w18668, "shop.js:25 speak"},
{(const void*)w18742, "shop.js:96 function"},
{(const void*)w18747, "shop.js:105 idler"},
{(const void*)w18754, "shop.js:110 extras"},
{(const void*)w18857, "shopdeal.js:83 function"},
{(const void*)f18972, "firstplaces.js:91 lit6"},
{(const void*)f19165, "tin.js:53 make6"},
{(const void*)f19223, "lastweek.js:51 at14"},
{(const void*)w19252, "weekcard.js:26 walk3"},
{(const void*)w19259, "weekcard.js:30 function"},
{(const void*)w19274, "weekcard.js:50 planks3"},
{(const void*)w19295, "weekcard.js:81 function"},
{(const void*)w19516, "storyart.js:45 room6"},
{(const void*)w19537, "storyart.js:64 live"},
{(const void*)w19572, "storyart.js:89 function"},
{(const void*)w19600, "storyart.js:102 rail"},
{(const void*)w19695, "storyart.js:152 MUG"},
{(const void*)w19805, "storyart.js:193 what"},
{(const void*)w19904, "storyview.js:45 line"},
{(const void*)f20015, "careerview.js:167 look7"},
{(const void*)w20092, "careerview.js:245 function"},
{(const void*)w20161, "main.js:170 function"},
{(const void*)g20265, "main.js:295 tiltNow"}, {(const void*)w20265, "main.js:295 tiltNow"},
{(const void*)w20282, "main.js:309 function"},
{(const void*)w20339, "main.js:356 road"},
{(const void*)w20353, "main.js:359 function"},
{(const void*)w20517, "main.js:600 function"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
