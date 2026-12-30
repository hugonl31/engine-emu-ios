#include "game.hpp"
// speak 261
Value f2(Value spot6_7023, Value el2_7024) { Globals& G = *now_; 
(void)({ Value t22 = G.SAY_39; ({ const Value t21 = ({ const Value t20 = ({ const Value t19 = ({ Value t14; t14 = ({ const Value t15 = spot6_7023; if (t15.none()) goto L13; get(t15, NM(3), SITE(6)); }); L13: t14; }); truthy(t19) ? t19 : ({ Value t17; t17 = ({ const Value t18 = spot6_7023; if (t18.none()) goto L16; get(t18, NM(4), SITE(7)); }); L16: t17; }); }); truthy(t20) ? t20 : Value(0.0); }); set(t22, NM(4), t21, SITE(8)); t21; }); });
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || !truthy(get(global(NM(5), SITE(9)), NM(6), SITE(10))))) {
return undefined;
}
Value ask2_7025 = (truthy(spot6_7023) ? glue({get(spot6_7023, NM(7), SITE(11)), TX(1), get(spot6_7023, NM(4), SITE(12)), TX(1), get(spot6_7023, NM(8), SITE(13)), TX(1), get(spot6_7023, NM(3), SITE(14)), TX(1), global(NM(9), SITE(15)), TX(1), global(NM(10), SITE(16))}) : TX(2));
if (truthy(({ const bool t23 = equal(ask2_7025, G.asked_41); !t23 ? Value(t23) : Value(Jmod((G.again_42 = (G.again_42 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_41 = ask2_7025);
Value B12_7026 = get(global(NM(5), SITE(17)), NM(6), SITE(18)); Value r_7027 = ({ const Value t25 = spot6_7023; !truthy(t25) ? t25 : ({ const Value t24 = el2_7024; invoke(t24, NM(11), SITE(19), nullptr, uint32_t(0)); }); }); Value k_7028 = (truthy(spot6_7023) ? ({ const Value t34 = ({ const Value t32 = listed({Value(({ double t28 = ({ double t27 = ({ Value t26 = global(NM(9), SITE(20)); (num(t26) - num(get(r_7027, NM(12), SITE(21)))); }); (t27 - num(get(spot6_7023, NM(7), SITE(22)))); }); (t28 - num(get(spot6_7023, NM(4), SITE(23)))); })), get(spot6_7023, NM(4), SITE(24)), Value(({ double t30 = ({ Value t29 = global(NM(10), SITE(25)); (num(t29) - num(get(r_7027, NM(13), SITE(26)))); }); (t30 - num(get(spot6_7023, NM(8), SITE(27)))); })), ({ const Value t31 = get(spot6_7023, NM(3), SITE(28)); truthy(t31) ? t31 : get(spot6_7023, NM(4), SITE(29)); })}); ({ const Value t33[] = {get(global(NM(14), SITE(30)), NM(15), SITE(31))}; invoke(t32, NM(16), SITE(32), t33, uint32_t(1)); }); }); invoke(t34, NM(17), SITE(33), nullptr, uint32_t(0)); }) : TX(2));
if (equal(k_7028, G.spoke_40)) {
return undefined;
}
(void)(G.spoke_40 = k_7028);
(void)({ const Value t35 = get(B12_7026, NM(18), SITE(34)); ({ const Value t36[] = {TX(3), Value(!!truthy(spot6_7023))}; invoke(t35, NM(19), SITE(35), t36, uint32_t(2)); }); });
if (truthy(spot6_7023)) {
(void)({ const Value t39 = ({ const Value t37 = k_7028; ({ const Value t38[] = {TX(1)}; invoke(t37, NM(20), SITE(36), t38, uint32_t(1)); }); }); ({ const Value t40[] = {Value(function(w3, "", 2, {B12_7026}, 2))}; invoke(t39, NM(21), SITE(37), t40, uint32_t(1)); }); });
}
return undefined;
}
// function 271
Value w3(const Call& c) { (void)c;   const Value B12_7026 = c.fn->held_()[0];  Value v_7029 = c[0]; Value i_7030 = c[1]; 
return ({ const Value t41 = get(B12_7026, NM(22), SITE(38)); ({ const Value t42[] = {element(listed({TX(4), TX(5), TX(6), TX(7)}), i_7030), add(v_7029, TX(8))}; invoke(t41, NM(23), SITE(39), t42, uint32_t(2)); }); });
}
// gust 9538
Value f61(Value s2_7423, double n3_7424, double way3_7425, double seed2_7426, Value f3_7427) { Globals& G = *now_; 
{ Box* j_7428 = box(Value(0.0));
for (bool t557 = false;; t557 = true) { if (t557) { j_7428 = box(j_7428->v); (j_7428->v = Value((num(j_7428->v) + 1.0)));
 } if (!less(j_7428->v, Value(n3_7424), 0)) break;
{
double pace5_7429 = (0.72 + (0.56 * num(({ const Value t558[] = {Value(seed2_7426), j_7428->v, Value(1.0)}; call(G.hash_226, undefined, t558, uint32_t(3)); })))); Value p_7430 = ({ double t562 = ({ double t560 = (num(s2_7423) * pace5_7429); (t560 / (way3_7425 * (0.85 + (0.4 * num(({ const Value t559[] = {Value(seed2_7426), j_7428->v, Value(2.0)}; call(G.hash_226, undefined, t559, uint32_t(3)); })))))); }); add(Value(t562), ({ const Value t561[] = {Value(seed2_7426), j_7428->v, Value(3.0)}; call(G.hash_226, undefined, t561, uint32_t(3)); })); }); double k_7431 = std::floor(num(p_7430));
(void)({ const Value t563[] = {Value((num(p_7430) - k_7431)), Value(pace5_7429), Value(function(w62, "", 1, {Value(seed2_7426), Value(reinterpret_cast<uint64_t>(j_7428), 0), Value(k_7431)}, 2)), j_7428->v}; call(f3_7427, undefined, t563, uint32_t(4)); });
}
} }
return undefined;
}
// function 10071
Value w94(const Call& c) { Globals& G = *now_; (void)c;   const double r_7635 = num(c.fn->held_()[0]); Box* y02_7612 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H6_7615 = num(c.fn->held_()[2]); const Value wood4_7609 = c.fn->held_()[3]; const Value out10_7604 = c.fn->held_()[4]; const double s2_7602 = num(c.fn->held_()[5]); const Value leafy_7608 = c.fn->held_()[6];  Value l_7670 = c[0]; Value n3_7671 = c[1]; 
double left_7672 = 0.0;
{ double e_7673 = 0.0; double j_7674 = (num(lengthOf(l_7670, SITE(664))) - 1.0);
for (; ({ double t932 = e_7673; less(Value(t932), lengthOf(l_7670, SITE(665)), 0); }); (void)(j_7674 = ({ const double t930 = e_7673; e_7673 = (t930 + 1.0); t930; }))) {
{
Value p_7675 = element(l_7670, j_7674); Value q2_7676 = element(l_7670, e_7673); double d_7677 = ({ const double t936 = ({ double t935 = ({ Value t933 = element(q2_7676, 0.0); (num(t933) - num(element(p_7675, 0.0))); }); Jhypot(t935, ({ Value t934 = element(q2_7676, 1.0); (num(t934) - num(element(p_7675, 1.0))); })); }); truthy(t936) ? t936 : 0.000001; });
double u_7678 = left_7672;
{ for (; (u_7678 < d_7677); ) {
{
Value x_7679 = ({ const Value t938[] = {element(p_7675, 0.0), element(q2_7676, 0.0), Value((u_7678 / d_7677))}; call(G.mix3_223, undefined, t938, uint32_t(3)); }); Value y_7680 = ({ const Value t939[] = {element(p_7675, 1.0), element(q2_7676, 1.0), Value((u_7678 / d_7677))}; call(G.mix3_223, undefined, t939, uint32_t(3)); }); double k_7681 = ({ double t941 = ({ double t940 = (num(n3_7671) * 97.0); (t940 + (e_7673 * 13.0)); }); (t941 + double(i32(((u_7678 / r_7635) * 5.0)) | i32(0.0))); }); double z_7682 = (r_7635 * (0.1 + (0.15 * num(f91(Value(k_7681), 31.0, s2_7602))))); double w_7683 = (r_7635 * (0.26 + (0.22 * num(f91(Value(k_7681), 32.0, s2_7602)))));
(void)(u_7678 = ({ double t942 = u_7678; (t942 + (w_7683 * (1.3 + (1.6 * num(f91(Value(k_7681), 33.0, s2_7602)))))); }));
if (less(y_7680, add(y02_7612->v, Value((0.06 * H6_7615))), 0)) {
continue;
}
double ax2_7684 = (({ Value t943 = element(q2_7676, 0.0); (num(t943) - num(element(p_7675, 0.0))); }) / d_7677); double ay2_7685 = (({ Value t944 = element(q2_7676, 1.0); (num(t944) - num(element(p_7675, 1.0))); }) / d_7677);
Box* nx_7686 = box(Value(ay2_7685)); Box* ny_7687 = box(Value((-ax2_7684)));
if (truthy(({ Value t945 = add(x_7679, Value((num(nx_7686->v) * 0.02))); f89(t945, add(y_7680, Value((num(ny_7687->v) * 0.02))), y02_7612, leafy_7608); }))) {
{
(void)(nx_7686->v = Value((-num(nx_7686->v))));
(void)(ny_7687->v = Value((-num(ny_7687->v))));
if (truthy(({ Value t946 = add(x_7679, Value((num(nx_7686->v) * 0.02))); f89(t946, add(y_7680, Value((num(ny_7687->v) * 0.02))), y02_7612, leafy_7608); }))) {
continue;
}
}
}
if (truthy(({ const Value t947 = wood4_7609; ({ const Value t948[] = {Value(function(w95, "", 1, {x_7679, Value(reinterpret_cast<uint64_t>(nx_7686), 0), y_7680, Value(reinterpret_cast<uint64_t>(ny_7687), 0)}, 2))}; invoke(t947, NM(55), SITE(666), t948, uint32_t(1)); }); }))) {
continue;
}
double t_7688 = ((num(f91(Value(k_7681), 30.0, s2_7602)) - 0.5) * 0.8);
(void)({ const Value t949 = get(out10_7604, NM(206), SITE(667)); ({ const Value t950[] = {listed({f96((-1.0), (-0.6), x_7679, ax2_7684, w_7683, nx_7686, z_7682, y_7680, ay2_7685, ny_7687), f96(((-0.6) + (t_7688 * 0.3)), 0.8, x_7679, ax2_7684, w_7683, nx_7686, z_7682, y_7680, ay2_7685, ny_7687), f96((0.0 + (t_7688 * 0.4)), 0.72, x_7679, ax2_7684, w_7683, nx_7686, z_7682, y_7680, ay2_7685, ny_7687), f96((0.5 + (t_7688 * 0.4)), 0.95, x_7679, ax2_7684, w_7683, nx_7686, z_7682, y_7680, ay2_7685, ny_7687), f96(1.0, (-0.6), x_7679, ax2_7684, w_7683, nx_7686, z_7682, y_7680, ay2_7685, ny_7687)})}; invoke(t949, NM(2), SITE(668), t950, uint32_t(1)); }); });
}
} }
(void)(left_7672 = (u_7678 - d_7677));
}
} }
return undefined;
}
// off3 11498
double f182(double i_8455, Value T4_8451, Value PX_8412, Value box10_8414, double pad3_8431, Value right_8415) { 
const Value t2235 = listOf(element(T4_8451, i_8455)); Value X_8456 = element(t2235, 0.0); Value n3_8457 = element(t2235, 1.0); Value q2_8458 = element(t2235, 2.0); Value a2_8459 = ({ const Value t2236[] = {X_8456, n3_8457}; call(PX_8412, undefined, t2236, uint32_t(2)); }); Value e_8460 = ({ const Value t2237[] = {X_8456, q2_8458}; call(PX_8412, undefined, t2237, uint32_t(2)); });
return ((Jmax(num(a2_8459), num(e_8460)) < (num(get(box10_8414, NM(7), SITE(1496))) - pad3_8431)) ? (-1.0) : (less(Value(Jmin(num(a2_8459), num(e_8460))), add(right_8415, Value(pad3_8431)), 1) ? 1.0 : 0.0));
}
// function 12091
Value w198(const Call& c) { (void)c;     Value p_8601 = c[0]; 
return element(p_8601, 4.0);
}
// function 12505
Value w212(const Call& c) { Globals& G = *now_; (void)c;   const Value type_8701 = c.fn->held_()[0];  Value k_8720 = c[0]; 
return Value(!truthy(({ Value t2665; t2665 = ({ const Value t2666 = element(G.KEPT2_502, type_8701); if (t2666.none()) goto L2664; ({ const Value t2667[] = {k_8720}; invoke(t2666, NM(277), SITE(1729), t2667, uint32_t(1)); }); }); L2664: t2665; })));
}
// function 19413
Value w354(const Call& c) { (void)c;     Value a2_9765 = c[0]; Value b_9766 = c[1]; 
return Value((num(a2_9765) - num(b_9766)));
}
// function 25295
Value w547(const Call& c) { (void)c;   const Value c2_10815 = c.fn->held_()[0];  Value q2_10941 = c[0]; Value i_10942 = c[1]; 
return ({ const Value t7447 = c2_10815; const Value t7448 = element(t7447, (truthy(i_10942) ? TX(102) : TX(103))); ({ const Value t7449[] = {element(q2_10941, 0.0), element(q2_10941, 1.0)}; call(t7448, t7447, t7449, uint32_t(2)); }); });
}
// wrench 25819
Value w611(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
return ({ Value t7989 = listed({listed({Value((num(x_10991) - 0.02)), Value((num(y_10992) - 0.03))}), listed({add(x_10991, Value(0.2)), add(y_10992, Value(0.1))})}); f556(t7989, 0.045, ({ const Value t7988[] = {TX(394)}; call(tint4_10983, undefined, t7988, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
}
// case2 25939
Value w644(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ Value t8159 = add(element(S37_10988, 0.0), Value(0.1)); double t8160 = (num(y_10992) - 0.02); f555(t8159, Value(t8160), 0.34, 0.24, ({ const Value t8158[] = {TX(75)}; call(tint4_10983, undefined, t8158, uint32_t(1)); }), undefined, area5_10986); });
}
// function 26685
Value w675(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_11336 = c.fn->held_()[1]; const Value Y_11337 = c.fn->held_()[2]; const Value a2_11338 = c.fn->held_()[3]; const Value b_11339 = c.fn->held_()[4]; const Value pale2_11100 = c.fn->held_()[5]; const bool near13_11088 = truthy(c.fn->held_()[6]);   
(void)({ const Value t9102 = c2_11072->v; invoke(t9102, NM(159), SITE(5892), nullptr, uint32_t(0)); });
(void)({ const Value t9103 = c2_11072->v; ({ const Value t9104[] = {X_11336, Y_11337, a2_11338, b_11339, Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9103, NM(160), SITE(5893), t9104, uint32_t(7)); }); });
(void)({ Value t9107 = c2_11072->v; ({ const Value t9106 = ({ const Value t9105[] = {pale2_11100, TX(493), Value(0.6)}; call(G.blend3_882, undefined, t9105, uint32_t(3)); }); set(t9107, NM(25), t9106, SITE(5894)); t9106; }); });
(void)({ const Value t9108 = c2_11072->v; invoke(t9108, NM(161), SITE(5895), nullptr, uint32_t(0)); });
if (near13_11088) {
{
(void)({ const Value t9109 = c2_11072->v; invoke(t9109, NM(159), SITE(5896), nullptr, uint32_t(0)); });
(void)({ const Value t9110 = c2_11072->v; ({ const Value t9111[] = {Value((num(X_11336) - 0.03)), Value((num(Y_11337) - (num(b_11339) * 0.8)))}; invoke(t9110, NM(166), SITE(5897), t9111, uint32_t(2)); }); });
(void)({ const Value t9112 = c2_11072->v; ({ const Value t9113[] = {Value((num(X_11336) - 0.03)), Value((num(Y_11337) - (num(b_11339) * 1.35)))}; invoke(t9112, NM(165), SITE(5898), t9113, uint32_t(2)); }); });
(void)({ const Value t9114 = c2_11072->v; ({ const Value t9115[] = {add(X_11336, Value(0.05)), Value((num(Y_11337) - (num(b_11339) * 0.8)))}; invoke(t9114, NM(166), SITE(5899), t9115, uint32_t(2)); }); });
(void)({ const Value t9116 = c2_11072->v; ({ const Value t9117[] = {add(X_11336, Value(0.055)), Value((num(Y_11337) - (num(b_11339) * 1.3)))}; invoke(t9116, NM(165), SITE(5900), t9117, uint32_t(2)); }); });
(void)({ Value t9119 = c2_11072->v; ({ const Value t9118 = get(c2_11072->v, NM(25), SITE(5901)); set(t9119, NM(158), t9118, SITE(5902)); t9118; }); });
(void)({ const double t9120 = 0.028; set(c2_11072->v, NM(162), Value(t9120), SITE(5903)); t9120; });
(void)({ const Value t9121 = c2_11072->v; invoke(t9121, NM(163), SITE(5904), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 32737
Value w1114(const Call& c) { (void)c;     Value b_13312 = c[0]; 
return Value(({ const double t16816 = (-1.0); set(b_13312, NM(114), Value(t16816), SITE(10755)); t16816; }));
}
// function 32851
Value w1129(const Call& c) { (void)c;     Value b_13348 = c[0]; 
return ({ const Value t17068 = b_13348; invoke(t17068, NM(924), SITE(10927), nullptr, uint32_t(0)); });
}
// function 34239
static Sleeper g1286(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13725 = c[0]; 
Value o_13726 = ({ const Value t19882 = S37_13725; ({ const Value t19883[] = {TX(684), TX(12)}; invoke(t19882, NM(920), SITE(12839), t19883, uint32_t(2)); }); }); Value d_13727 = ({ const Value t19884 = S37_13725; ({ const Value t19885[] = {({ const Value t19886[] = {S37_13725}; call(G.breed_1130, undefined, t19886, uint32_t(1)); }), o_13726, made(SHAPE(184), {Value(false)})}; invoke(t19884, NM(921), SITE(12840), t19885, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19887 = o_13726; ({ const Value t19888[] = {Value((num(get(S37_13725, NM(7), SITE(12841))) - 2.0)), get(S37_13725, NM(108), SITE(12842))}; invoke(t19887, NM(918), SITE(12843), t19888, uint32_t(2)); }); })});
(void)({ const bool t19889 = true; set(d_13727, NM(923), Value(t19889), SITE(12844)); t19889; });
(void)({ const Value t19890 = TX(762); set(o_13726, NM(113), t19890, SITE(12845)); t19890; });
{ double i_13728 = 0.0;
for (; (i_13728 < 4.0); (i_13728 = (i_13728 + 1.0))) {
{
(void)(co_await Each{({ const Value t19892 = d_13727; ({ const Value t19893[] = {({ Value t19896 = get(S37_13725, NM(7), SITE(12846)); add(t19896, ({ const Value t19894 = S37_13725; ({ const Value t19895[] = {Value((-3.0)), Value(4.0)}; invoke(t19894, NM(115), SITE(12847), t19895, uint32_t(2)); }); })); }), ({ Value t19899 = get(S37_13725, NM(108), SITE(12848)); add(t19899, ({ const Value t19897 = S37_13725; ({ const Value t19898[] = {Value((-0.3)), Value(0.3)}; invoke(t19897, NM(115), SITE(12849), t19898, uint32_t(2)); }); })); }), made(SHAPE(181), {({ const Value t19900 = S37_13725; ({ const Value t19901[] = {Value(2.5), Value(5.0)}; invoke(t19900, NM(115), SITE(12850), t19901, uint32_t(2)); }); })})}; invoke(t19892, NM(918), SITE(12851), t19893, uint32_t(3)); }); })});
if (truthy(({ const Value t19902 = S37_13725; ({ const Value t19903[] = {Value(0.5)}; invoke(t19902, NM(221), SITE(12852), t19903, uint32_t(1)); }); }))) {
(void)({ const Value t19904[] = {S37_13725, d_13727, Value((-17.0))}; call(G.bark_1131, undefined, t19904, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t19905[] = {S37_13725, d_13727, Value(1.0)}; call(G.sniff_6073, undefined, t19905, uint32_t(3)); })});
(void)({ const bool t19906 = true; set(d_13727, NM(923), Value(t19906), SITE(12853)); t19906; });
}
} }
(void)({ const Value t19907 = S37_13725; ({ const Value t19908[] = {TX(1220), Value((-20.0)), o_13726}; invoke(t19907, NM(902), SITE(12854), t19908, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19909 = o_13726; ({ const Value t19910[] = {TX(789), Value(1.4)}; invoke(t19909, NM(922), SITE(12855), t19910, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19911 = d_13727; ({ const Value t19912[] = {add(get(o_13726, NM(7), SITE(12856)), Value(0.7)), Value((num(get(S37_13725, NM(108), SITE(12857))) - 0.1)), made(SHAPE(181), {Value(5.0)})}; invoke(t19911, NM(918), SITE(12858), t19912, uint32_t(3)); }); })});
(void)({ const bool t19913 = false; set(d_13727, NM(923), Value(t19913), SITE(12859)); t19913; });
(void)(co_await Each{({ const Value t19914 = o_13726; ({ const Value t19915[] = {TX(1116), Value(1.4)}; invoke(t19914, NM(922), SITE(12860), t19915, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19916 = o_13726; ({ const Value t19917[] = {Value((-1.0))}; invoke(t19916, NM(924), SITE(12861), t19917, uint32_t(1)); }); })});
co_return undefined;
}
Value w1286(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1286(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rider2 35217
static Sleeper g1386(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14045 = c[0]; Value car3_14046 = c[1]; Value i_14047 = c[2]; Value driver3_14048 = c[3]; 
(void)(co_await Each{({ const Value t21899 = S37_14045; ({ const Value t21900[] = {({ Value t21905 = ({ const Value t21901 = S37_14045; ({ const Value t21902[] = {Value(2.0), Value(9.0)}; invoke(t21901, NM(115), SITE(14152), t21902, uint32_t(2)); }); }); add(t21905, Value((num(i_14047) * num(({ const Value t21903 = S37_14045; ({ const Value t21904[] = {Value(4.0), Value(12.0)}; invoke(t21903, NM(115), SITE(14153), t21904, uint32_t(2)); }); }))))); })}; invoke(t21899, NM(856), SITE(14154), t21900, uint32_t(1)); }); })});
Value a2_14049 = ({ const Value t21906 = car3_14046; ({ const Value t21907[] = {({ const Value t21908 = S37_14045; ({ const Value t21909[] = {TX(886), TX(672), TX(718), TX(944), TX(721), TX(944), TX(39), TX(671)}; invoke(t21908, NM(919), SITE(14155), t21909, uint32_t(8)); }); }), Value((0.5 + (num(i_14047) * 0.4)))}; invoke(t21906, NM(924), SITE(14156), t21907, uint32_t(2)); }); }); bool kid3_14050 = less(get(a2_14049, NM(135), SITE(14157)), Value(0.8), 0); Value z_14051 = ({ Value t21914 = get(car3_14046, NM(84), SITE(14158)); add(t21914, (less(get(car3_14046, NM(108), SITE(14161)), Value(18.0), 1) ? Value((-num(({ const Value t21910 = S37_14045; ({ const Value t21911[] = {Value(0.2), Value(0.8)}; invoke(t21910, NM(115), SITE(14159), t21911, uint32_t(2)); }); })))) : ({ const Value t21912 = S37_14045; ({ const Value t21913[] = {Value(0.2), Value(0.8)}; invoke(t21912, NM(115), SITE(14160), t21913, uint32_t(2)); }); }))); });
Value x_14052 = ({ Value t21917 = get(car3_14046, NM(7), SITE(14162)); add(t21917, ({ const Value t21915 = S37_14045; ({ const Value t21916[] = {Value((-3.5)), Value(3.5)}; invoke(t21915, NM(115), SITE(14163), t21916, uint32_t(2)); }); })); }); Value k_14053 = (kid3_14050 ? ({ const Value t21918 = S37_14045; ({ const Value t21919[] = {TX(1136), TX(1292), TX(945), TX(1293), TX(1294), TX(178)}; invoke(t21918, NM(919), SITE(14164), t21919, uint32_t(6)); }); }) : ({ const Value t21920 = S37_14045; ({ const Value t21921[] = {TX(1136), TX(59), TX(730), TX(763), TX(620), TX(1295), TX(1211), TX(675), TX(1293), TX(1296), TX(178)}; invoke(t21920, NM(919), SITE(14165), t21921, uint32_t(11)); }); }));
if (equal(k_14053, TX(1136))) {
{
(void)(co_await Each{({ const Value t21922 = a2_14049; ({ const Value t21923[] = {({ const Value t21924 = S37_14045; ({ const Value t21925[] = {Value(10.0), Value(30.0)}; invoke(t21924, NM(115), SITE(14166), t21925, uint32_t(2)); }); })}; invoke(t21922, NM(360), SITE(14167), t21923, uint32_t(1)); }); })});
const Value t21927 = listOf(({ const Value t21926[] = {S37_14045}; call(G.snack_1133, undefined, t21926, uint32_t(1)); })); Value has9_14054 = element(t21927, 0.0); Value pose3_14055 = element(t21927, 1.0);
(void)({ const Value t21928 = has9_14054; set(a2_14049, NM(57), t21928, SITE(14168)); t21928; });
(void)(co_await Each{({ const Value t21929 = a2_14049; ({ const Value t21930[] = {x_14052, z_14051, Value(object())}; invoke(t21929, NM(918), SITE(14169), t21930, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21931 = a2_14049; ({ const Value t21932[] = {pose3_14055, ({ const Value t21933 = S37_14045; ({ const Value t21934[] = {Value(6.0), Value(18.0)}; invoke(t21933, NM(115), SITE(14170), t21934, uint32_t(2)); }); }), made(SHAPE(189), {({ const Value t21935 = S37_14045; ({ const Value t21936[] = {TX(351), TX(430), TX(408), TX(439)}; invoke(t21935, NM(919), SITE(14171), t21936, uint32_t(4)); }); })})}; invoke(t21931, NM(922), SITE(14172), t21932, uint32_t(3)); }); })});
(void)({ const Value t21937 = ({ 0.0; undefined; }); set(a2_14049, NM(57), t21937, SITE(14173)); t21937; });
}
} else {
if (equal(k_14053, TX(1292))) {
{
(void)(co_await Each{({ const Value t21938 = a2_14049; ({ const Value t21939[] = {x_14052, z_14051}; invoke(t21938, NM(918), SITE(14174), t21939, uint32_t(2)); }); })});
{ double n3_14056 = 0.0;
for (; (n3_14056 < 4.0); (n3_14056 = (n3_14056 + 1.0))) {
{
(void)(co_await Each{({ const Value t21941 = a2_14049; ({ const Value t21942[] = {TX(950), ({ const Value t21943 = S37_14045; ({ const Value t21944[] = {Value(1.5), Value(4.0)}; invoke(t21943, NM(115), SITE(14175), t21944, uint32_t(2)); }); })}; invoke(t21941, NM(922), SITE(14176), t21942, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21945 = a2_14049; ({ const Value t21946[] = {add(x_14052, ({ const Value t21947 = S37_14045; ({ const Value t21948[] = {Value((-1.5)), Value(1.5)}; invoke(t21947, NM(115), SITE(14177), t21948, uint32_t(2)); }); })), z_14051, made(SHAPE(191), {({ const Value t21949 = S37_14045; ({ const Value t21950[] = {Value(0.5)}; invoke(t21949, NM(221), SITE(14178), t21950, uint32_t(1)); }); })})}; invoke(t21945, NM(918), SITE(14179), t21946, uint32_t(3)); }); })});
if (truthy(({ const Value t21951 = S37_14045; ({ const Value t21952[] = {Value(0.2)}; invoke(t21951, NM(221), SITE(14180), t21952, uint32_t(1)); }); }))) {
(void)({ const Value t21953 = S37_14045; ({ const Value t21954[] = {TX(958), Value((-20.0)), a2_14049}; invoke(t21953, NM(902), SITE(14181), t21954, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_14053, TX(945))) {
{
(void)(co_await Each{({ const Value t21955 = a2_14049; ({ const Value t21956[] = {x_14052, z_14051}; invoke(t21955, NM(918), SITE(14182), t21956, uint32_t(2)); }); })});
Value b_14057 = ({ const Value t21957 = S37_14045; ({ const Value t21958[] = {TX(945), add(get(a2_14049, NM(7), SITE(14183)), Value(0.4)), z_14051}; invoke(t21957, NM(927), SITE(14184), t21958, uint32_t(3)); }); });
{ double n3_14058 = 0.0;
for (; (n3_14058 < 5.0); (n3_14058 = (n3_14058 + 1.0))) {
{
(void)({ const double t21960 = 0.0; set(b_14057, NM(635), Value(t21960), SITE(14185)); t21960; });
(void)({ const Value t21961 = S37_14045; ({ const Value t21962[] = {TX(945), Value((-24.0)), b_14057}; invoke(t21961, NM(902), SITE(14186), t21962, uint32_t(3)); }); });
Value to_14059 = ({ Value t21965 = get(a2_14049, NM(7), SITE(14187)); add(t21965, ({ const Value t21963 = S37_14045; ({ const Value t21964[] = {Value((-2.0)), Value(2.0)}; invoke(t21963, NM(115), SITE(14188), t21964, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t21966 = a2_14049; ({ const Value t21967[] = {TX(765), Value(0.8)}; invoke(t21966, NM(922), SITE(14189), t21967, uint32_t(2)); }); })});
(void)({ const Value t21968 = to_14059; set(b_14057, NM(7), t21968, SITE(14190)); t21968; });
(void)(co_await Each{({ const Value t21969 = a2_14049; ({ const Value t21970[] = {Value((num(to_14059) - 0.4)), z_14051, made(SHAPE(191), {Value(true)})}; invoke(t21969, NM(918), SITE(14191), t21970, uint32_t(3)); }); })});
}
} }
(void)({ const bool t21971 = true; set(b_14057, NM(928), Value(t21971), SITE(14192)); t21971; });
}
} else {
if (equal(k_14053, TX(1293))) {
{
(void)(co_await Each{({ const Value t21972 = a2_14049; ({ const Value t21973[] = {TX(708), Value(1.2)}; invoke(t21972, NM(922), SITE(14193), t21973, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21974 = a2_14049; ({ const Value t21975[] = {({ const Value t21976 = get(get(S37_14045, NM(929), SITE(14194)), NM(861), SITE(14195)); !t21976.none() ? t21976 : x_14052; }), get(G.Z_1127, NM(341), SITE(14196)), made(SHAPE(191), {Value(true)})}; invoke(t21974, NM(918), SITE(14197), t21975, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21977 = a2_14049; ({ const Value t21978[] = {({ const Value t21979 = S37_14045; ({ const Value t21980[] = {Value(20.0), Value(45.0)}; invoke(t21979, NM(115), SITE(14198), t21980, uint32_t(2)); }); }), made(SHAPE(273), {Value(true)})}; invoke(t21977, NM(360), SITE(14199), t21978, uint32_t(2)); }); })});
}
} else {
if (equal(k_14053, TX(1294))) {
{
(void)(co_await Each{({ const Value t21981 = a2_14049; ({ const Value t21982[] = {x_14052, ((less(get(car3_14046, NM(108), SITE(14202)), Value(18.0), 1) && equal(get(get(S37_14045, NM(929), SITE(14203)), NM(56), SITE(14204)), TX(41))) ? get(G.Z_1127, NM(111), SITE(14200)) : get(G.Z_1127, NM(973), SITE(14201)))}; invoke(t21981, NM(918), SITE(14205), t21982, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21983 = a2_14049; ({ const Value t21984[] = {TX(629), ({ const Value t21985 = S37_14045; ({ const Value t21986[] = {Value(12.0), Value(35.0)}; invoke(t21985, NM(115), SITE(14206), t21986, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t21983, NM(922), SITE(14207), t21984, uint32_t(3)); }); })});
}
} else {
if (equal(k_14053, TX(763))) {
{
(void)(co_await Each{({ const Value t21987 = a2_14049; ({ const Value t21988[] = {add(element(get(S37_14045, NM(322), SITE(14208)), 0.0), Value(2.0)), add(get(G.Z_1127, NM(973), SITE(14209)), Value(0.3))}; invoke(t21987, NM(918), SITE(14210), t21988, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21989[] = {S37_14045, a2_14049, ({ const Value t21990 = S37_14045; ({ const Value t21991[] = {Value(12.0), Value(26.0)}; invoke(t21990, NM(115), SITE(14211), t21991, uint32_t(2)); }); })}; call(G.smoker_6077, undefined, t21989, uint32_t(3)); })});
}
} else {
if (equal(k_14053, TX(620))) {
{
(void)(co_await Each{({ const Value t21992 = a2_14049; ({ const Value t21993[] = {x_14052, z_14051}; invoke(t21992, NM(918), SITE(14212), t21993, uint32_t(2)); }); })});
if (truthy(({ const Value t21996 = ({ const Value t21994 = S37_14045; ({ const Value t21995[] = {Value(0.5)}; invoke(t21994, NM(221), SITE(14213), t21995, uint32_t(1)); }); }); !truthy(t21996) ? t21996 : get(S37_14045, NM(846), SITE(14214)); }))) {
{
(void)(co_await Each{({ const Value t21997 = a2_14049; ({ const Value t21998[] = {({ Value t22001 = get(get(S37_14045, NM(846), SITE(14215)), NM(7), SITE(14216)); add(t22001, ({ const Value t21999 = S37_14045; ({ const Value t22000[] = {Value((-1.0)), Value(1.0)}; invoke(t21999, NM(115), SITE(14217), t22000, uint32_t(2)); }); })); }), Value((num(get(get(S37_14045, NM(846), SITE(14218)), NM(108), SITE(14219))) - 1.8))}; invoke(t21997, NM(918), SITE(14220), t21998, uint32_t(2)); }); })});
(void)({ const double t22004 = (truthy(({ const Value t22002 = S37_14045; ({ const Value t22003[] = {Value(0.5)}; invoke(t22002, NM(221), SITE(14221), t22003, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_14049, NM(114), Value(t22004), SITE(14222)); t22004; });
}
}
(void)(co_await Each{({ const Value t22005 = a2_14049; ({ const Value t22006[] = {TX(620), ({ const Value t22007 = S37_14045; ({ const Value t22008[] = {Value(2.0), Value(4.0)}; invoke(t22007, NM(115), SITE(14223), t22008, uint32_t(2)); }); }), made(SHAPE(104), {TX(624)})}; invoke(t22005, NM(922), SITE(14224), t22006, uint32_t(3)); }); })});
(void)({ const Value t22009 = S37_14045; ({ const Value t22010[] = {TX(1212), Value((-26.0)), a2_14049}; invoke(t22009, NM(902), SITE(14225), t22010, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22011 = a2_14049; ({ const Value t22012[] = {TX(991), ({ const Value t22013 = S37_14045; ({ const Value t22014[] = {Value(2.0), Value(5.0)}; invoke(t22013, NM(115), SITE(14226), t22014, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t22011, NM(922), SITE(14227), t22012, uint32_t(3)); }); })});
}
} else {
if (equal(k_14053, TX(1295))) {
{
(void)(co_await Each{({ const Value t22015 = a2_14049; ({ const Value t22016[] = {Value((num(get(car3_14046, NM(533), SITE(14228))) - 0.5)), get(car3_14046, NM(84), SITE(14229))}; invoke(t22015, NM(918), SITE(14230), t22016, uint32_t(2)); }); })});
(void)({ const double t22017 = 1.0; set(a2_14049, NM(114), Value(t22017), SITE(14231)); t22017; });
(void)(co_await Each{({ const Value t22018 = a2_14049; ({ const Value t22019[] = {TX(180), ({ const Value t22020 = S37_14045; ({ const Value t22021[] = {Value(4.0), Value(9.0)}; invoke(t22020, NM(115), SITE(14232), t22021, uint32_t(2)); }); })}; invoke(t22018, NM(922), SITE(14233), t22019, uint32_t(2)); }); })});
Value c2_14060 = ({ const Value t22022 = S37_14045; ({ const Value t22023[] = {({ const Value t22024 = S37_14045; ({ const Value t22025[] = {TX(151), TX(51), TX(1297), TX(321)}; invoke(t22024, NM(919), SITE(14234), t22025, uint32_t(4)); }); }), Value((num(get(car3_14046, NM(533), SITE(14235))) - 1.0)), Value((num(get(car3_14046, NM(84), SITE(14236))) - 0.1))}; invoke(t22022, NM(927), SITE(14237), t22023, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22026 = a2_14049; ({ const Value t22027[] = {TX(762), Value(2.0)}; invoke(t22026, NM(922), SITE(14238), t22027, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22028 = a2_14049; ({ const Value t22029[] = {TX(788), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t22028, NM(922), SITE(14239), t22029, uint32_t(3)); }); })});
(void)({ const bool t22030 = true; set(c2_14060, NM(928), Value(t22030), SITE(14240)); t22030; });
(void)(co_await Each{({ const Value t22031 = a2_14049; ({ const Value t22032[] = {TX(180), Value(2.5), made(SHAPE(183), {Value(1.0)})}; invoke(t22031, NM(922), SITE(14241), t22032, uint32_t(3)); }); })});
(void)({ const Value t22033 = S37_14045; ({ const Value t22034[] = {TX(1298), Value((-15.0)), a2_14049}; invoke(t22033, NM(902), SITE(14242), t22034, uint32_t(3)); }); });
}
} else {
if (equal(k_14053, TX(1211))) {
{
(void)(co_await Each{({ const Value t22035 = a2_14049; ({ const Value t22036[] = {x_14052, z_14051}; invoke(t22035, NM(918), SITE(14243), t22036, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22037 = a2_14049; ({ const Value t22038[] = {TX(925), ({ const Value t22039 = S37_14045; ({ const Value t22040[] = {Value(6.0), Value(14.0)}; invoke(t22039, NM(115), SITE(14244), t22040, uint32_t(2)); }); }), made(SHAPE(104), {TX(1211)})}; invoke(t22037, NM(922), SITE(14245), t22038, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22041 = a2_14049; ({ const Value t22042[] = {TX(470), Value(2.0)}; invoke(t22041, NM(922), SITE(14246), t22042, uint32_t(2)); }); })});
if (truthy(({ const Value t22043 = S37_14045; ({ const Value t22044[] = {Value(0.4)}; invoke(t22043, NM(221), SITE(14247), t22044, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22045 = a2_14049; ({ const Value t22046[] = {TX(792), Value(2.5)}; invoke(t22045, NM(922), SITE(14248), t22046, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_14053, TX(675))) {
{
(void)(co_await Each{({ const Value t22047 = a2_14049; ({ const Value t22048[] = {x_14052, z_14051}; invoke(t22047, NM(918), SITE(14249), t22048, uint32_t(2)); }); })});
const Value t22050 = listOf(({ const Value t22049[] = {S37_14045}; call(G.snack_1133, undefined, t22049, uint32_t(1)); })); Value has9_14061 = element(t22050, 0.0); Value pose3_14062 = element(t22050, 1.0);
(void)(co_await Each{({ const Value t22051 = a2_14049; ({ const Value t22052[] = {pose3_14062, ({ const Value t22053 = S37_14045; ({ const Value t22054[] = {Value(10.0), Value(25.0)}; invoke(t22053, NM(115), SITE(14250), t22054, uint32_t(2)); }); }), made(SHAPE(104), {has9_14061})}; invoke(t22051, NM(922), SITE(14251), t22052, uint32_t(3)); }); })});
}
} else {
if (equal(k_14053, TX(1296))) {
{
(void)(co_await Each{({ const Value t22055 = a2_14049; ({ const Value t22056[] = {x_14052, z_14051}; invoke(t22055, NM(918), SITE(14252), t22056, uint32_t(2)); }); })});
for (Walk t22057(listed({({ const Value t22058 = S37_14045; ({ const Value t22059[] = {TX(256), TX(1035), TX(1040)}; invoke(t22058, NM(919), SITE(14253), t22059, uint32_t(3)); }); }), TX(730), TX(1054)})); t22057.next();) { Value p_14063 = t22057.now();
(void)(co_await Each{({ const Value t22060 = a2_14049; ({ const Value t22061[] = {p_14063, Value(3.3)}; invoke(t22060, NM(922), SITE(14254), t22061, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t22062 = equal(k_14053, TX(178)); !t22062 ? Value(t22062) : get(S37_14045, NM(846), SITE(14255)); }))) {
{
(void)(co_await Each{({ const Value t22063 = a2_14049; ({ const Value t22064[] = {({ Value t22067 = get(get(S37_14045, NM(846), SITE(14256)), NM(7), SITE(14257)); add(t22067, ({ const Value t22065 = S37_14045; ({ const Value t22066[] = {Value((-1.6)), Value(1.6)}; invoke(t22065, NM(115), SITE(14258), t22066, uint32_t(2)); }); })); }), ({ Value t22070 = get(get(S37_14045, NM(846), SITE(14259)), NM(108), SITE(14260)); add(t22070, Value((truthy(({ const Value t22068 = S37_14045; ({ const Value t22069[] = {Value(0.5)}; invoke(t22068, NM(221), SITE(14261), t22069, uint32_t(1)); }); })) ? (-1.8) : 1.5))); })}; invoke(t22063, NM(918), SITE(14262), t22064, uint32_t(2)); }); })});
(void)({ const Value t22071 = a2_14049; ({ const Value t22072[] = {get(S37_14045, NM(846), SITE(14263))}; invoke(t22071, NM(91), SITE(14264), t22072, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22073 = a2_14049; ({ const Value t22074[] = {({ const Value t22075 = S37_14045; ({ const Value t22076[] = {TX(762), TX(470), TX(816), TX(620)}; invoke(t22075, NM(919), SITE(14265), t22076, uint32_t(4)); }); }), ({ const Value t22077 = S37_14045; ({ const Value t22078[] = {Value(2.0), Value(5.0)}; invoke(t22077, NM(115), SITE(14266), t22078, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t22073, NM(922), SITE(14267), t22074, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22079[] = {S37_14045, a2_14049, ({ const Value t22080 = S37_14045; ({ const Value t22081[] = {Value(3.0), Value(9.0)}; invoke(t22080, NM(115), SITE(14268), t22081, uint32_t(2)); }); })}; call(G.idle_6078, undefined, t22079, uint32_t(3)); })});
}
} else {
if (equal(k_14053, TX(730))) {
{
(void)(co_await Each{({ const Value t22082 = a2_14049; ({ const Value t22083[] = {x_14052, z_14051}; invoke(t22082, NM(918), SITE(14269), t22083, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22084 = a2_14049; ({ const Value t22085[] = {TX(730), Value(3.4)}; invoke(t22084, NM(922), SITE(14270), t22085, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22086 = a2_14049; ({ const Value t22087[] = {TX(1054), Value(3.0)}; invoke(t22086, NM(922), SITE(14271), t22087, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22088[] = {S37_14045, a2_14049, ({ const Value t22089 = S37_14045; ({ const Value t22090[] = {Value(6.0), Value(20.0)}; invoke(t22089, NM(115), SITE(14272), t22090, uint32_t(2)); }); })}; call(G.idle_6078, undefined, t22088, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t22091 = a2_14049; ({ const Value t22092[] = {x_14052, z_14051}; invoke(t22091, NM(918), SITE(14273), t22092, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22093[] = {S37_14045, a2_14049, ({ const Value t22094 = S37_14045; ({ const Value t22095[] = {Value(12.0), Value(40.0)}; invoke(t22094, NM(115), SITE(14274), t22095, uint32_t(2)); }); })}; call(G.idle_6078, undefined, t22093, uint32_t(3)); })});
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
(void)(co_await Each{({ const Value t22096 = car3_14046; ({ const Value t22097[] = {a2_14049, Value(0.5)}; invoke(t22096, NM(931), SITE(14275), t22097, uint32_t(2)); }); })});
co_return undefined;
}
Value w1386(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1386(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36668
static Sleeper g1438(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14208 = c[0]; 
Value g_14209 = ({ const Value t22927 = S37_14208; ({ const Value t22928[] = {TX(671), TX(12)}; invoke(t22927, NM(920), SITE(14827), t22928, uint32_t(2)); }); }); Value l_14210 = ({ const Value t22929[] = {S37_14208, listed({TX(672), TX(886), TX(39), TX(718), TX(912)}), Value(4.0)}; call(G.group4_1138, undefined, t22929, uint32_t(3)); });
(void)({ const Value t22930 = TX(934); set(g_14209, NM(57), t22930, SITE(14828)); t22930; });
(void)({ const Value t22931 = l_14210; ({ const Value t22932[] = {Value(function(w1439, "", 1, {}, 2))}; invoke(t22931, NM(21), SITE(14829), t22932, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22933 = S37_14208; ({ Arr* t22934 = array(2); t22934->push(({ const Value t22935 = g_14209; ({ const Value t22936[] = {add(get(S37_14208, NM(7), SITE(14830)), Value(2.4)), get(S37_14208, NM(108), SITE(14831))}; invoke(t22935, NM(918), SITE(14832), t22936, uint32_t(2)); }); })); spread(t22934, ({ const Value t22937 = l_14210; ({ const Value t22938[] = {Value(function(w1440, "", 2, {S37_14208}, 2))}; invoke(t22937, NM(16), SITE(14833), t22938, uint32_t(1)); }); })); const Value t22934r = invoke(t22933, NM(270), SITE(14834), t22934->a, uint32_t(t22934->n)); keep(t22934); t22934r; }); })});
(void)({ const double t22939 = (-1.0); set(g_14209, NM(114), Value(t22939), SITE(14835)); t22939; });
(void)(co_await Each{({ const Value t22940 = S37_14208; ({ Arr* t22941 = array(2); t22941->push(({ const Value t22942 = g_14209; ({ const Value t22943[] = {TX(790), Value(3.0)}; invoke(t22942, NM(922), SITE(14836), t22943, uint32_t(2)); }); })); spread(t22941, ({ const Value t22944 = l_14210; ({ const Value t22945[] = {Value(function(w1441, "", 1, {}, 2))}; invoke(t22944, NM(16), SITE(14837), t22945, uint32_t(1)); }); })); const Value t22941r = invoke(t22940, NM(270), SITE(14838), t22941->a, uint32_t(t22941->n)); keep(t22941); t22941r; }); })});
(void)(co_await Each{({ const Value t22946 = S37_14208; ({ Arr* t22947 = array(2); t22947->push(({ const Value t22948 = g_14209; ({ const Value t22949[] = {TX(58), Value(7.0)}; invoke(t22948, NM(922), SITE(14839), t22949, uint32_t(2)); }); })); spread(t22947, ({ const Value t22950 = l_14210; ({ const Value t22951[] = {Value(function(w1442, "", 2, {}, 2))}; invoke(t22950, NM(16), SITE(14840), t22951, uint32_t(1)); }); })); const Value t22947r = invoke(t22946, NM(270), SITE(14841), t22947->a, uint32_t(t22947->n)); keep(t22947); t22947r; }); })});
(void)(co_await Each{({ const Value t22952 = S37_14208; ({ Arr* t22953 = array(2); t22953->push(({ const Value t22954 = g_14209; ({ const Value t22955[] = {TX(470), Value(3.0)}; invoke(t22954, NM(922), SITE(14842), t22955, uint32_t(2)); }); })); spread(t22953, ({ const Value t22956 = l_14210; ({ const Value t22957[] = {Value(function(w1443, "", 1, {S37_14208}, 2))}; invoke(t22956, NM(16), SITE(14843), t22957, uint32_t(1)); }); })); const Value t22953r = invoke(t22952, NM(270), SITE(14844), t22953->a, uint32_t(t22953->n)); keep(t22953); t22953r; }); })});
(void)(co_await Each{({ const Value t22958 = S37_14208; ({ Arr* t22959 = array(2); t22959->push(({ const Value t22960 = g_14209; ({ const Value t22961[] = {Value(1.0)}; invoke(t22960, NM(924), SITE(14845), t22961, uint32_t(1)); }); })); spread(t22959, ({ const Value t22962 = l_14210; ({ const Value t22963[] = {Value(function(w1444, "", 1, {}, 2))}; invoke(t22962, NM(16), SITE(14846), t22963, uint32_t(1)); }); })); const Value t22959r = invoke(t22958, NM(270), SITE(14847), t22959->a, uint32_t(t22959->n)); keep(t22959); t22959r; }); })});
co_return undefined;
}
Value w1438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36682
static Sleeper g1445(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14219 = c[0]; 
const Value t22982 = listOf(({ const Value t22981[] = {S37_14219, TX(718), Value(2.0)}; call(G.group4_1138, undefined, t22981, uint32_t(3)); })); Value a2_14220 = element(t22982, 0.0); Value b_14221 = element(t22982, 1.0);
(void)(co_await Each{({ const Value t22983 = S37_14219; ({ const Value t22984[] = {({ const Value t22985 = a2_14220; ({ const Value t22986[] = {Value((num(get(S37_14219, NM(7), SITE(14859))) - 1.2)), get(S37_14219, NM(108), SITE(14860))}; invoke(t22985, NM(918), SITE(14861), t22986, uint32_t(2)); }); }), ({ const Value t22987 = b_14221; ({ const Value t22988[] = {add(get(S37_14219, NM(7), SITE(14862)), Value(1.2)), get(S37_14219, NM(108), SITE(14863))}; invoke(t22987, NM(918), SITE(14864), t22988, uint32_t(2)); }); })}; invoke(t22983, NM(270), SITE(14865), t22984, uint32_t(2)); }); })});
(void)({ const double t22989 = 1.0; set(a2_14220, NM(114), Value(t22989), SITE(14866)); t22989; });
(void)({ const double t22990 = (-1.0); set(b_14221, NM(114), Value(t22990), SITE(14867)); t22990; });
Value q2_14222 = ({ const Value t22991 = S37_14219; ({ const Value t22992[] = {TX(945), add(get(a2_14220, NM(7), SITE(14868)), Value(0.3)), get(S37_14219, NM(108), SITE(14869)), made(SHAPE(247), {Value(1.0)})}; invoke(t22991, NM(927), SITE(14870), t22992, uint32_t(4)); }); });
Value from3_14223 = a2_14220; Value to_14224 = b_14221;
{ double i_14225 = 0.0;
for (; ({ double t22996 = i_14225; less(Value(t22996), ({ const Value t22994 = S37_14219; ({ const Value t22995[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t22994, NM(919), SITE(14871), t22995, uint32_t(3)); }); }), 0); }); (i_14225 = (i_14225 + 1.0))) {
{
(void)(co_await Each{({ const Value t22997 = from3_14223; ({ const Value t22998[] = {TX(935), Value(0.5)}; invoke(t22997, NM(922), SITE(14872), t22998, uint32_t(2)); }); })});
Value x02_14226 = get(q2_14222, NM(7), SITE(14873)); double x12_14227 = ({ Value t22999 = get(to_14224, NM(7), SITE(14874)); (num(t22999) - (0.3 * num(get(from3_14223, NM(114), SITE(14875))))); }); double T4_14228 = 5.4;
double t_14229 = 0.0;
(void)({ const Value t23000 = S37_14219; ({ const Value t23001[] = {({ const Value t23002 = to_14224; ({ const Value t23003[] = {TX(682), Value((T4_14228 - 0.5))}; invoke(t23002, NM(922), SITE(14876), t23003, uint32_t(2)); }); })}; invoke(t23000, NM(317), SITE(14877), t23001, uint32_t(1)); }); });
while ((t_14229 < 1.0)) {
{
(void)(t_14229 = Jmin(1.0, ({ double t23004 = t_14229; (t23004 + (num((co_await Rest{undefined})) / T4_14228)); })));
(void)({ const Value t23006 = add(x02_14226, Value(({ double t23005 = (x12_14227 - num(x02_14226)); (t23005 * t_14229); }))); set(q2_14222, NM(7), t23006, SITE(14878)); t23006; });
(void)({ const double t23008 = (1.0 + ({ double t23007 = ((((1.62 / 2.0) * T4_14228) * T4_14228) * t_14229); (t23007 * (1.0 - t_14229)); })); set(q2_14222, NM(635), Value(t23008), SITE(14879)); t23008; });
}
}
(void)(co_await Each{({ const Value t23009 = to_14224; ({ const Value t23010[] = {TX(1032), Value(0.6)}; invoke(t23009, NM(922), SITE(14880), t23010, uint32_t(2)); }); })});
(void)({ const Value t23011 = listed({to_14224, from3_14223}); const Value t23012 = listOf(t23011); from3_14223 = element(t23012, 0.0); to_14224 = element(t23012, 1.0); t23011; });
}
} }
(void)({ const bool t23013 = true; set(q2_14222, NM(928), Value(t23013), SITE(14881)); t23013; });
(void)(co_await Each{({ const Value t23014 = S37_14219; ({ const Value t23015[] = {({ const Value t23016 = a2_14220; ({ const Value t23017[] = {Value(1.0)}; invoke(t23016, NM(924), SITE(14882), t23017, uint32_t(1)); }); }), ({ const Value t23018 = b_14221; ({ const Value t23019[] = {Value(1.0)}; invoke(t23018, NM(924), SITE(14883), t23019, uint32_t(1)); }); })}; invoke(t23014, NM(270), SITE(14884), t23015, uint32_t(2)); }); })});
co_return undefined;
}
Value w1445(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1445(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36711
Value w1448(const Call& c) { (void)c;     Value a2_14236 = c[0]; 
return ({ const Value t23063 = a2_14236; ({ const Value t23064[] = {TX(789), Value(3.0)}; invoke(t23063, NM(922), SITE(14913), t23064, uint32_t(2)); }); });
}
// function 36827
Value w1466(const Call& c) { (void)c;   const Value P14_14260 = c.fn->held_()[0]; const Value l_14262 = c.fn->held_()[1];  Value x_14276 = c[0]; Value q2_14277 = c[1]; 
if (less(f1465(add(Value(50.0), q2_14277), P14_14260), Value(0.16), 3)) {
(void)({ Value t23198 = add(x_14276, Value((1.6 * (num(f1465(add(Value(80.0), q2_14277), P14_14260)) - 0.5)))); f1464(TX(256), t23198, Value((27.2 - (1.2 * num(f1465(add(Value(90.0), q2_14277), P14_14260))))), 0.22, 0.2, undefined, l_14262); });
}
return undefined;
}
// head6 39396
Value f1500(Value f3_14552, Value c2_14495, Value q2_14501, double turn5_14520, double bob_14514) { 
return f1499(Value(function(w1501, "", 0, {c2_14495, q2_14501, Value(turn5_14520), f3_14552}, 2)), c2_14495, bob_14514);
}
// function 44658
Value w1617(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15506 = c.fn->held_()[0];  Value t_15518 = c[0]; 
Value P14_15519 = construct(G.Points_1225, nullptr, uint32_t(0));
(void)f1570(P14_15519, t_15518, ax2_15506, undefined);
Value Y_15520 = ({ const Value t25830 = ({ const Value t25829 = get(P14_15519, NM(270), SITE(16909)); invoke(t25829, NM(637), SITE(16910), nullptr, uint32_t(0)); }); ({ const Value t25831[] = {Value(function(w1618, "", 1, {}, 2))}; invoke(t25830, NM(16), SITE(16911), t25831, uint32_t(1)); }); });
return made(SHAPE(308), {f1614(t_15518, ax2_15506), listed({({ const Value t25832 = global(NM(14), SITE(16912)); ({ Arr* t25833 = array(1); spread(t25833, Y_15520); const Value t25833r = invoke(t25832, NM(287), SITE(16913), t25833->a, uint32_t(t25833->n)); keep(t25833); t25833r; }); }), ({ const Value t25834 = global(NM(14), SITE(16914)); ({ Arr* t25835 = array(1); spread(t25835, Y_15520); const Value t25835r = invoke(t25834, NM(288), SITE(16915), t25835->a, uint32_t(t25835->n)); keep(t25835); t25835r; }); })})});
}
// lay3 44878
Value f1647(Value m3_15666, double f3_15667, Value ctx_15563, Value base10_15591, Value o_15568, Value P14_15580, Value sun_15585, Value lum2_15584) { Globals& G = *now_; 
(void)({ const Value t26233 = ctx_15563; invoke(t26233, NM(31), SITE(17285), nullptr, uint32_t(0)); });
(void)({ const Value t26234 = TX(1491); set(ctx_15563, NM(1108), t26234, SITE(17286)); t26234; });
(void)({ const Value t26235 = ctx_15563; ({ const Value t26236[] = {Value(1.0), Value((-1.0))}; invoke(t26235, NM(155), SITE(17287), t26236, uint32_t(2)); }); });
(void)({ const double t26237 = (num(base10_15591) * f3_15667); set(ctx_15563, NM(45), Value(t26237), SITE(17288)); t26237; });
(void)({ const Value t26238 = ctx_15563; ({ const Value t26239[] = {(truthy(({ const Value t26242 = get(o_15568, NM(1034), SITE(17292)); !truthy(t26242) ? t26242 : Value(!truthy(get(P14_15580, NM(1107), SITE(17293)))); })) ? ({ const Value t26240[] = {get(m3_15666, NM(315), SITE(17289)), ({ const Value t26241[] = {get(P14_15580, NM(128), SITE(17290)), TX(1492), Value(0.86)}; call(G.mix5_1318, undefined, t26241, uint32_t(3)); })}; call(G.tinted_1303, undefined, t26240, uint32_t(2)); }) : get(m3_15666, NM(315), SITE(17291))), get(m3_15666, NM(7), SITE(17294)), Value((-num(get(m3_15666, NM(8), SITE(17295))))), get(m3_15666, NM(4), SITE(17296)), get(m3_15666, NM(182), SITE(17297))}; invoke(t26238, NM(46), SITE(17298), t26239, uint32_t(5)); }); });
(void)({ const double t26246 = ({ double t26245 = ({ double t26244 = (num(base10_15591) * f3_15667); (t26244 * Jmin(1.0, (num(({ const Value t26243[] = {sun_15585}; call(G.lumOf_1330, undefined, t26243, uint32_t(1)); })) * 1.05))); }); (t26245 * (truthy(get(P14_15580, NM(1107), SITE(17299))) ? 0.45 : 1.0)); }); set(ctx_15563, NM(45), Value(t26246), SITE(17300)); t26246; });
(void)({ const Value t26247 = ctx_15563; ({ const Value t26248[] = {(truthy(({ const Value t26253 = ({ const Value t26252 = ({ const Value t26251 = get(o_15568, NM(1034), SITE(17304)); !truthy(t26251) ? t26251 : Value(less(lum2_15584, Value(0.06), 3)); }); !truthy(t26252) ? t26252 : Value(less(lum2_15584, Value(0.8), 0)); }); !truthy(t26253) ? t26253 : Value(!truthy(get(P14_15580, NM(1041), SITE(17305)))); })) ? ({ const Value t26249[] = {get(m3_15666, NM(271), SITE(17301)), ({ const Value t26250[] = {get(P14_15580, NM(128), SITE(17302))}; call(G.vivid_1328, undefined, t26250, uint32_t(1)); })}; call(G.tinted_1303, undefined, t26249, uint32_t(2)); }) : get(m3_15666, NM(271), SITE(17303))), get(m3_15666, NM(7), SITE(17306)), Value((-num(get(m3_15666, NM(8), SITE(17307))))), get(m3_15666, NM(4), SITE(17308)), get(m3_15666, NM(182), SITE(17309))}; invoke(t26247, NM(46), SITE(17310), t26248, uint32_t(5)); }); });
if (truthy(get(m3_15666, NM(1026), SITE(17311)))) {
(void)({ const Value t26254 = ctx_15563; ({ const Value t26255[] = {get(m3_15666, NM(1026), SITE(17312)), get(m3_15666, NM(7), SITE(17313)), Value((-num(get(m3_15666, NM(8), SITE(17314))))), get(m3_15666, NM(4), SITE(17315)), get(m3_15666, NM(182), SITE(17316))}; invoke(t26254, NM(46), SITE(17317), t26255, uint32_t(5)); }); });
}
(void)({ const Value t26256 = ctx_15563; invoke(t26256, NM(38), SITE(17318), nullptr, uint32_t(0)); });
return undefined;
}
// polish 45231
Value f1664(double turn5_15765, double bright3_15766, Value ctx_15563) { Globals& G = *now_; 
Value g_15767 = ({ const Value t26662 = ctx_15563; ({ const Value t26663[] = {Value(turn5_15765), Value(0.0), Value(0.0)}; invoke(t26662, NM(1119), SITE(17677), t26663, uint32_t(3)); }); }); double a3_15768 = (0.18 + (0.42 * bright3_15766));
{ double n3_15769 = 0.0;
for (; (n3_15769 <= 12.0); (n3_15769 = (n3_15769 + 1.0))) {
{
double v_15770 = ({ double t26667 = (std::cos(((({ double t26665 = (n3_15769 / 12.0); (t26665 * G.TAU22_1286); }) * 2.0) - 2.2)) * 0.75); (t26667 + (0.25 * std::cos((({ double t26666 = (n3_15769 / 12.0); (t26666 * G.TAU22_1286); }) - 1.6)))); });
(void)({ const Value t26668 = g_15767; ({ const Value t26669[] = {Value((n3_15769 / 12.0)), ((v_15770 > 0.0) ? glue({TX(1530), ({ const Value t26670 = Value((v_15770 * a3_15768)); ({ const Value t26671[] = {Value(3.0)}; invoke(t26670, NM(174), SITE(17678), t26671, uint32_t(1)); }); }), TX(21)}) : glue({TX(1531), ({ const Value t26672 = Value(((-v_15770) * 0.55)); ({ const Value t26673[] = {Value(3.0)}; invoke(t26672, NM(174), SITE(17679), t26673, uint32_t(1)); }); }), TX(21)}))}; invoke(t26668, NM(43), SITE(17680), t26669, uint32_t(2)); }); });
}
} }
return g_15767;
}
// function 51997
Value w1782(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17088 = c[0]; 
return ({ const Value t29478[] = {p2_17088, Value(0.3)}; call(G.leaf_1571, undefined, t29478, uint32_t(2)); });
}
// blob3 52477
Value f1813(Value s2_17294, double dx_17295, double dy_17296, double k_17297, Value m3_17143, Value c2_17132, Value PX_17136, Value z_17142, Value PY_17137, Value world_17138) { Globals& G = *now_; 
const Value t29998 = listOf(s2_17294); Value X_17298 = element(t29998, 0.0); Value v_17299 = element(t29998, 1.0); Value r_17300 = element(t29998, 2.0); Value i_17301 = element(t29998, 3.0); const Value t29999 = listOf(f1808(X_17298, v_17299, PX_17136, z_17142, m3_17143, PY_17137, world_17138)); Value x_17302 = element(t29999, 0.0); Value y_17303 = element(t29999, 1.0); double n3_17304 = 6.0; double R3_17305 = ((num(r_17300) * num(m3_17143)) * k_17297);
{ double e_17306 = 0.0;
for (; (e_17306 <= n3_17304); (e_17306 = (e_17306 + 1.0))) {
{
Value w_17307 = ({ double t30003 = ({ double t30001 = (e_17306 / n3_17304); (t30001 * G.TAU30_1593); }); add(Value(t30003), ({ const Value t30002[] = {i_17301, Value(5.0)}; call(G.hash_226, undefined, t30002, uint32_t(2)); })); }); double l_17308 = (R3_17305 * (0.82 + (0.3 * num(({ const Value t30004[] = {i_17301, Value(Jmod(e_17306, n3_17304))}; call(G.hash_226, undefined, t30004, uint32_t(2)); }))))); Value px3_17309 = add(add(x_17302, Value((dx_17295 * num(m3_17143)))), Value(((std::cos(num(w_17307)) * l_17308) * 1.25))); Value py2_17310 = add(add(y_17303, Value((dy_17296 * num(m3_17143)))), Value(((std::sin(num(w_17307)) * l_17308) * 0.82)));
if (truthy(e_17306)) { (void)({ const Value t30005 = c2_17132; ({ const Value t30006[] = {px3_17309, py2_17310}; invoke(t30005, NM(165), SITE(19456), t30006, uint32_t(2)); }); });
 } else { (void)({ const Value t30007 = c2_17132; ({ const Value t30008[] = {px3_17309, py2_17310}; invoke(t30007, NM(166), SITE(19457), t30008, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// cone 54288
Value f1965(Value K_18498, Value x_18499, double y02_18500, double y12_18501, double w0_18502, double w1_18503, Value col_18504, double a2_18505) { 
if ((a2_18505 < 0.008)) {
return undefined;
}
const Value t31970 = K_18498; needObject(t31970); Value c2_18506 = get(t31970, NM(128), SITE(20548)); Value css12_18507 = get(t31970, NM(233), SITE(20549)); Value g_18508 = ({ const Value t31971 = c2_18506; ({ const Value t31972[] = {Value(0.0), Value(y02_18500), Value(0.0), Value(y12_18501)}; invoke(t31971, NM(265), SITE(20550), t31972, uint32_t(4)); }); });
double q2_18509 = ((a2_18505 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t31973 = g_18508; ({ const Value t31974[] = {Value(0.0), ({ const Value t31975[] = {col_18504, Value(((a2_18505 * 0.42) * q2_18509))}; call(css12_18507, undefined, t31975, uint32_t(2)); })}; invoke(t31973, NM(43), SITE(20551), t31974, uint32_t(2)); }); });
(void)({ const Value t31976 = g_18508; ({ const Value t31977[] = {Value(0.45), ({ const Value t31978[] = {col_18504, Value(((a2_18505 * 0.26) * q2_18509))}; call(css12_18507, undefined, t31978, uint32_t(2)); })}; invoke(t31976, NM(43), SITE(20552), t31977, uint32_t(2)); }); });
(void)({ const Value t31979 = g_18508; ({ const Value t31980[] = {Value(1.0), ({ const Value t31981[] = {col_18504, Value(((a2_18505 * 0.14) * q2_18509))}; call(css12_18507, undefined, t31981, uint32_t(2)); })}; invoke(t31979, NM(43), SITE(20553), t31980, uint32_t(2)); }); });
(void)({ const Value t31982 = g_18508; set(c2_18506, NM(25), t31982, SITE(20554)); t31982; });
double n3_18510 = ((a2_18505 > 0.04) ? 7.0 : 3.0);
{ double i_18511 = 1.0;
for (; (i_18511 <= n3_18510); (i_18511 = (i_18511 + 1.0))) {
{
double e_18512 = (i_18511 / n3_18510);
(void)({ const Value t31984 = c2_18506; invoke(t31984, NM(159), SITE(20555), nullptr, uint32_t(0)); });
(void)({ const Value t31985 = c2_18506; ({ const Value t31986[] = {Value((num(x_18499) - w0_18502)), Value(y02_18500)}; invoke(t31985, NM(166), SITE(20556), t31986, uint32_t(2)); }); });
(void)({ const Value t31987 = c2_18506; ({ const Value t31988[] = {add(x_18499, Value(w0_18502)), Value(y02_18500)}; invoke(t31987, NM(165), SITE(20557), t31988, uint32_t(2)); }); });
(void)({ const Value t31989 = c2_18506; ({ const Value t31990[] = {add(x_18499, Value((w1_18503 * e_18512))), Value(y12_18501)}; invoke(t31989, NM(165), SITE(20558), t31990, uint32_t(2)); }); });
(void)({ const Value t31991 = c2_18506; ({ const Value t31992[] = {Value((num(x_18499) - (w1_18503 * e_18512))), Value(y12_18501)}; invoke(t31991, NM(165), SITE(20559), t31992, uint32_t(2)); }); });
(void)({ const Value t31993 = c2_18506; invoke(t31993, NM(161), SITE(20560), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// field4 57251
Value f2093(Value X2_19800, Value z_19773, Value world_18575, Box* land_18591) { 
return (less(z_19773, Value(52.0), 0) ? ({ const Value t36236 = world_18575; ({ const Value t36237[] = {X2_19800}; invoke(t36236, NM(40), SITE(23234), t36237, uint32_t(1)); }); }) : ({ const Value t36238 = land_18591->v; ({ const Value t36239[] = {X2_19800, z_19773}; invoke(t36238, NM(53), SITE(23235), t36239, uint32_t(2)); }); }));
}
Value w2093(const Call& c) { (void)c; const Value z_19773 = c.fn->held_()[0]; const Value world_18575 = c.fn->held_()[1]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2093(c[0], z_19773, world_18575, land_18591)); }
// dim12 57429
Value f2101(Value q2_19893, Value a2_19894, Box* tone3_18672, Value z_19884, Box* L3_18630, Box* ground5_18665, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; if (missing(a2_19894)) a2_19894 = Value(0.0); 
return ({ const Value t36372[] = {({ const Value t36373[] = {({ const Value t36374[] = {f2236(z_19884, ({ const Value t36375 = L3_18630->v; ({ const Value t36376[] = {({ const Value t36377[] = {q2_19893}; call(G.hex3_1627, undefined, t36377, uint32_t(1)); })}; invoke(t36375, NM(267), SITE(23335), t36376, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(23336)), Value((0.35 * num(get(L3_18630->v, NM(203), SITE(23337)))))}; call(G.mixc2_1629, undefined, t36374, uint32_t(3)); }), G.BLACK7_1705, a2_19894}; call(G.mixc2_1629, undefined, t36373, uint32_t(3)); })}; call(G.css2_1628, undefined, t36372, uint32_t(1)); });
}
Value w2101(const Call& c) { (void)c; Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19884 = c.fn->held_()[1]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18576 = c.fn->held_()[5]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2101(c[0], c[1], tone3_18672, z_19884, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601)); }
// zf 57782
Value f2116(Value X_20015, Value world_18575) { 
return add(f2259(X_20015, world_18575), Value(0.75));
}
// more7 58483
Value f2183(Value art2_20435, Box* c2_18573, Value o_20412, Box* PX_18609, Value z_20413, Box* PY_18610, Value H6_20414, double m3_20416, Box* L3_18630, Box* time_18588, Value ink_20421, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603, double kin4_20417, Box* tone3_18672, Box* ground5_18665, Box* airy2_18670, Value st4_18576, Box* here3_18601) { 
return ({ Value t37877 = c2_18573->v; Value t37878 = f2216(get(o_20412, NM(77), SITE(24245)), z_20413, carX_18604, s2_18596, f3_18594, dz_18586); double t37879 = f2217(({ const Value t37873[] = {get(o_20412, NM(77), SITE(24246))}; call(H6_20414, undefined, t37873, uint32_t(1)); }), z_20413, yh_18606, H0_18603, f3_18594, dz_18586); double t37880 = std::atan((({ Value t37876 = ({ const Value t37874[] = {add(get(o_20412, NM(77), SITE(24247)), Value(1.0))}; call(H6_20414, undefined, t37874, uint32_t(1)); }); (num(t37876) - num(({ const Value t37875[] = {Value((num(get(o_20412, NM(77), SITE(24248))) - 1.0))}; call(H6_20414, undefined, t37875, uint32_t(1)); }))); }) / 2.0)); Value t37881 = get(L3_18630->v, NM(203), SITE(24249)); f492(t37877, o_20412, t37878, t37879, m3_20416, t37880, t37881, time_18588->v, art2_20435, ink_20421, Value(function(w2184, "", 1, {Value(kin4_20417), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), z_20413, Value(reinterpret_cast<uint64_t>(L3_18630), 0), o_20412, Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2))); });
}
// function 60845
Value w2391(const Call& c) { (void)c;   const double w_21513 = num(c.fn->held_()[0]);  Value __21526 = c[0]; Value q2_21527 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_21527) * 0.43)))}), listed({Value((w_21513 - 0.6)), Value((1.2 + (num(q2_21527) * 0.43)))})});
}
// on13 69250
double f2574(double X_22824, Value K_22807, Value zr_22808) { 
Value w_22825 = get(K_22807, NM(119), SITE(27178)); Value c2_22826 = ({ const Value t42581 = w_22825; ({ const Value t42582[] = {Value(X_22824)}; invoke(t42581, NM(87), SITE(27179), t42582, uint32_t(1)); }); }); Value R3_22827 = ({ Value t42583 = get(K_22807, NM(372), SITE(27180)); element(t42583, get(c2_22826, NM(89), SITE(27181))); });
if (!truthy(get(R3_22827, NM(1540), SITE(27182)))) {
return 0.0;
}
if (less(get(R3_22827, NM(1540), SITE(27183)), zr_22808, 2)) {
return 1.0;
}
if (!truthy(get(R3_22827, NM(414), SITE(27184)))) {
return 0.0;
}
Value CITY2_22828 = listed({TX(38), TX(1922), TX(1906)}); double d_22829 = (truthy(({ const Value t42588 = CITY2_22828; ({ const Value t42589[] = {get(({ const Value t42590 = w_22825; ({ const Value t42591[] = {add(get(c2_22826, NM(75), SITE(27191)), Value(1.0))}; invoke(t42590, NM(87), SITE(27192), t42591, uint32_t(1)); }); }), NM(89), SITE(27193))}; invoke(t42588, NM(277), SITE(27194), t42589, uint32_t(1)); }); })) ? (num(get(c2_22826, NM(75), SITE(27185))) - X_22824) : (truthy(({ const Value t42584 = CITY2_22828; ({ const Value t42585[] = {get(({ const Value t42586 = w_22825; ({ const Value t42587[] = {Value((num(get(c2_22826, NM(98), SITE(27187))) - 1.0))}; invoke(t42586, NM(87), SITE(27188), t42587, uint32_t(1)); }); }), NM(89), SITE(27189))}; invoke(t42584, NM(277), SITE(27190), t42585, uint32_t(1)); }); })) ? (X_22824 - num(get(c2_22826, NM(98), SITE(27186)))) : 1000000000.0));
return (less(Value(d_22829), element(made(SHAPE(431), {Value(5200.0), Value(1700.0)}), zr_22808), 0) ? 1.0 : 0.0);
}
// tank2 70032
Value f2602(Value K_22957, Value P14_22958, Value mat5_22959, double x_22960, double up6_22961) { Globals& G = *now_; if (missing(up6_22961)) up6_22961 = 1.6; 
(void)({ const Value t42863 = P14_22958; ({ const Value t42864[] = {listed({listed({listed({Value((x_22960 - 0.7)), Value(0.0)}), listed({Value((x_22960 - 0.6)), Value(up6_22961)})}), listed({listed({Value((x_22960 + 0.7)), Value(0.0)}), listed({Value((x_22960 + 0.6)), Value(up6_22961)})}), listed({listed({Value((x_22960 - 0.7)), Value(0.1)}), listed({Value((x_22960 + 0.6)), Value(up6_22961)})})}), ({ const Value t42865[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_22959, undefined, t42865, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P14_22958, NM(235), SITE(27347))))))}; invoke(t42863, NM(246), SITE(27348), t42864, uint32_t(3)); }); });
(void)({ const Value t42866 = P14_22958; ({ const Value t42867[] = {listed({listed({Value((x_22960 - 0.8)), Value(up6_22961)}), listed({Value((x_22960 - 0.8)), Value((up6_22961 + 1.5))}), listed({Value((x_22960 - 0.5)), Value((up6_22961 + 1.8))}), listed({Value((x_22960 + 0.5)), Value((up6_22961 + 1.8))}), listed({Value((x_22960 + 0.8)), Value((up6_22961 + 1.5))}), listed({Value((x_22960 + 0.8)), Value(up6_22961)})}), ({ const Value t42868[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_22959, undefined, t42868, uint32_t(1)); })}; invoke(t42866, NM(245), SITE(27349), t42867, uint32_t(2)); }); });
if (truthy(({ const Value t42869[] = {P14_22958}; call(G.all2_2156, undefined, t42869, uint32_t(1)); }))) {
(void)({ const Value t42870 = P14_22958; ({ const Value t42871[] = {listed({listed({listed({Value((x_22960 - 0.8)), Value((up6_22961 + 0.5))}), listed({Value((x_22960 + 0.8)), Value((up6_22961 + 0.5))})}), listed({listed({Value((x_22960 - 0.8)), Value((up6_22961 + 1.0))}), listed({Value((x_22960 + 0.8)), Value((up6_22961 + 1.0))})})}), ({ const Value t42872 = K_22957; ({ const Value t42873[] = {G.BLACK9_2151, Value(0.2)}; invoke(t42872, NM(233), SITE(27350), t42873, uint32_t(2)); }); }), Value(0.7)}; invoke(t42870, NM(246), SITE(27351), t42871, uint32_t(3)); }); });
}
return undefined;
}
// due 90621
Value f3243(Value seed2_27997, Value kind3_27998, Value time_27999) { Globals& G = *now_; 
Value q2_28000 = element(G.SKY2_2791, kind3_27998); Value k_28001 = element(G.NO_2792, kind3_27998); double n3_28002 = std::floor((num(time_27999) / num(get(q2_28000, NM(1624), SITE(33969))))); Value r_28003 = Value(function(w3244, "r", 1, {seed2_27997, k_28001, Value(n3_28002)}, 2));
if (({ Value t54025 = f3244(Value(0.0), seed2_27997, k_28001, n3_28002); less(t54025, get(q2_28000, NM(60), SITE(33970)), 1); })) {
return null;
}
Value last4_28004 = ({ Arr* t54026 = array(2); spread(t54026, get(q2_28000, NM(1271), SITE(33971))); t54026->push(f3244(Value(1.0), seed2_27997, k_28001, n3_28002)); const Value t54026r = call(G.mix3_223, undefined, t54026->a, uint32_t(t54026->n)); keep(t54026); t54026r; }); double t_28005 = ({ double t54028 = ((num(time_27999) - (n3_28002 * num(get(q2_28000, NM(1624), SITE(33972))))) - 4.0); (t54028 - ({ Value t54027 = f3244(Value(2.0), seed2_27997, k_28001, n3_28002); (num(t54027) * ((num(get(q2_28000, NM(1624), SITE(33973))) - num(last4_28004)) - 8.0)); })); });
return (((t_28005 < 0.0) || less(Value(t_28005), last4_28004, 1)) ? null : made(SHAPE(497), {Value(n3_28002), Value(t_28005), last4_28004, Value((t_28005 / num(last4_28004))), r_28003}));
}
// function 91271
Value w3267(const Call& c) { Globals& G = *now_; (void)c;   const Value k_28304 = c.fn->held_()[0]; const double sd_28305 = num(c.fn->held_()[1]);  Value B12_28308 = c[0]; 
return ({ const Value t54599 = G.PANEL_2827; const Value t54600 = element(t54599, k_28304); ({ const Value t54601[] = {B12_28308, Value(12.0), Value(G.H3_2808), Value(sd_28305)}; call(t54600, t54599, t54601, uint32_t(4)); }); });
}
// function 91710
Value w3303(const Call& c) { (void)c;     Value v_28587 = c[0]; 
return Value((num(v_28587) * 0.8));
}
// span7 92780
Value f3332(double G16_28803, Value K_28740, Value PX_28754, Value z_28742, Value box10_28759, Value dz_28753, Value f3_28752, Value right_28758) { 
return listed({Value((std::floor((({ Value t55853 = get(K_28740, NM(77), SITE(35057)); (num(t55853) - (({ double t55852 = ({ Value t55851 = ({ const Value t55850[] = {get(K_28740, NM(77), SITE(35058)), z_28742}; call(PX_28754, undefined, t55850, uint32_t(2)); }); (num(t55851) - num(get(box10_28759, NM(7), SITE(35059)))); }); (t55852 * num(add(z_28742, dz_28753))); }) / num(f3_28752))); }) / G16_28803)) - 2.0)), Value((std::ceil((num(({ Value t55856 = get(K_28740, NM(77), SITE(35060)); add(t55856, Value((({ double t55855 = (num(right_28758) - num(({ const Value t55854[] = {get(K_28740, NM(77), SITE(35061)), z_28742}; call(PX_28754, undefined, t55854, uint32_t(2)); }))); (t55855 * num(add(z_28742, dz_28753))); }) / num(f3_28752)))); })) / G16_28803)) + 2.0))});
}
// function 92901
Value w3344(const Call& c) { (void)c;   const Value X_28897 = c.fn->held_()[0];  Value b_28913 = c[0]; 
return Value(((equal(get(b_28913, NM(56), SITE(35159)), TX(56)) && less(X_28897, Value((num(get(b_28913, NM(77), SITE(35160))) - 3.0)), 1)) && less(X_28897, add(get(b_28913, NM(75), SITE(35161)), Value(3.0)), 0)));
}
// function 95218
Value w3450(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29724 = c.fn->held_()[0]; const double w_29725 = num(c.fn->held_()[1]); const Value s2_29727 = c.fn->held_()[2];  Value K2_29745 = c[0]; Value P15_29746 = c[1]; 
return ({ const Value t57840[] = {K2_29745, P15_29746, add(a2_29724, Value((w_29725 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t57841[] = {listed({TX(2241), TX(2219), TX(2242)}), ({ const Value t57842[] = {s2_29727, Value(9.0)}; call(G.hash_226, undefined, t57842, uint32_t(2)); })}; call(G.pickOf2_3020, undefined, t57841, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_2978, undefined, t57840, uint32_t(10)); });
}
// function 95735
Value w3513(const Call& c) { (void)c;     Value q2_30125 = c[0]; 
return Value(equal(({ Value t58823; t58823 = ({ const Value t58824 = q2_30125; if (t58824.none()) goto L58822; get(t58824, NM(91), SITE(36653)); }); L58822: t58823; }), TX(2207)));
}
// ledwall 96956
Value f3607(Value K_30908, Value i_30909, Value T4_30910) { Globals& G = *now_; 
Value P14_30911 = ({ const Value t61039[] = {K_30908, T4_30910}; call(G.at6_3072, undefined, t61039, uint32_t(2)); }); Value f3_30912 = ({ const Value t61040[] = {K_30908}; call(G.near6_2238, undefined, t61040, uint32_t(1)); }); Value s2_30913 = get(i_30909, NM(106), SITE(37731));
(void)({ const Value t61041 = P14_30911; ({ const Value t61042[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t61043[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_30912, undefined, t61043, uint32_t(1)); })}; invoke(t61041, NM(82), SITE(37732), t61042, uint32_t(5)); }); });
(void)({ const Value t61044[] = {K_30908, P14_30911, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_30913, made(SHAPE(531), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_2972, undefined, t61044, uint32_t(10)); });
(void)({ const Value t61045[] = {K_30908, P14_30911, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_30913}; call(G.face2_3081, undefined, t61045, uint32_t(8)); });
(void)({ const Value t61046[] = {K_30908, P14_30911, Value((-12.0)), Value(39.9), Value(24.0), Value(4.6), ({ const Value t61047[] = {get(G.WORD_2962, NM(1643), SITE(37733)), ({ const Value t61048 = T4_30910; ({ const Value t61049[] = {Value(1.0)}; invoke(t61048, NM(126), SITE(37734), t61049, uint32_t(1)); }); })}; call(G.pickOf2_3020, undefined, t61047, uint32_t(2)); }), ({ Value t61051 = G.BAND_2952; element(t61051, ({ const Value t61050[] = {s2_30913, Value(8.0)}; call(G.mod2_3019, undefined, t61050, uint32_t(2)); })); }), Value(object())}; call(G.plate3_2971, undefined, t61046, uint32_t(9)); });
return undefined;
}
Value w3607(const Call& c) { (void)c;  return Value(f3607(c[0], c[1], c[2])); }
// X 97027
double f3621(double u_30972, double a2_30955, Value L__30963, Value w_30959) { Globals& G = *now_; 
return ((a2_30955 + 0.15) + ({ double t61232 = (num(L__30963) * u_30972); (t61232 * num(({ const Value t61231[] = {Value(0.42), Value(1.0), w_30959}; call(G.mix3_223, undefined, t61231, uint32_t(3)); }))); }));
}
// function 98026
Value w3628(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_31032 = c.fn->held_()[0]; const Value b_31033 = c.fn->held_()[1]; const Value world_31025 = c.fn->held_()[2];  Value X_31034 = c[0]; 
return Value(((less(X_31034, a2_31032, 1) && less(X_31034, b_31033, 0)) && less(({ const Value t61392[] = {get(world_31025, NM(106), SITE(37911)), Value(4811.0), Value((num(X_31034) / 260.0))}; call(G.noise_227, undefined, t61392, uint32_t(3)); }), Value((-0.05)), 1)));
}
// ro 101349
Value f3700(Value p_31660) { 
return add(get(p_31660, NM(1678), SITE(38455)), Value(1.15));
}
Value w3700(const Call& c) { (void)c;  return Value(f3700(c[0])); }
// function 101860
Value w3722(const Call& c) { Globals& G = *now_; (void)c;   const Value B12_31746 = c.fn->held_()[0]; const Value at14_31752 = c.fn->held_()[1]; const Value wall4_31751 = c.fn->held_()[2]; const double l_31757 = num(c.fn->held_()[3]); const Value r_31758 = c.fn->held_()[4]; const double am_31763 = num(c.fn->held_()[5]); const double side__31765 = num(c.fn->held_()[6]); const double SPRING_31764 = num(c.fn->held_()[7]); const double sd_31750 = num(c.fn->held_()[8]); const Value L3_31740 = c.fn->held_()[9];  const Value t62689 = listOf(c[0]); Value y02_31792 = element(t62689, 0.0); Value y12_31793 = element(t62689, 1.0); Value i_31794 = c[1]; 

if (less(y02_31792, Value((5.7 + (num(get(B12_31746, NM(1679), SITE(38569))) * 0.5))), 3)) {
{
(void)f3723(l_31757, r_31758, 0.0, B12_31746, i_31794, at14_31752, y02_31792, y12_31793, wall4_31751, sd_31750, L3_31740);
return undefined;
}
}
(void)f3723(l_31757, Value((am_31763 - side__31765)), 0.0, B12_31746, i_31794, at14_31752, y02_31792, y12_31793, wall4_31751, sd_31750, L3_31740);
(void)f3723((am_31763 + side__31765), r_31758, 40.0, B12_31746, i_31794, at14_31752, y02_31792, y12_31793, wall4_31751, sd_31750, L3_31740);
if (less(y12_31793, Value(SPRING_31764), 2)) {
return undefined;
}
double m4_31796 = Jmax(12.0, (Jround((((2.0 * side__31765) / num(get(B12_31746, NM(891), SITE(38570)))) / 2.0)) * 2.0));
{ double k_31807 = 0.0;
for (; (k_31807 < m4_31796); (k_31807 = (k_31807 + 1.0))) {
{
Value a2_31808 = f3724(k_31807, m4_31796, am_31763, side__31765, SPRING_31764, B12_31746); Value b_31809 = f3724((k_31807 + 1.0), m4_31796, am_31763, side__31765, SPRING_31764, B12_31746); Value ya_31810 = ({ const Value t62691[] = {element(a2_31808, 1.0), y02_31792, y12_31793}; call(G.clamp4_222, undefined, t62691, uint32_t(3)); }); Value yb_31811 = ({ const Value t62692[] = {element(b_31809, 1.0), y02_31792, y12_31793}; call(G.clamp4_222, undefined, t62692, uint32_t(3)); });
if ((Jmin(num(ya_31810), num(yb_31811)) >= (num(y12_31793) - 0.001))) {
continue;
}
(void)({ Value t62699 = ({ const Value t62693[] = {element(a2_31808, 0.0), ya_31810}; call(at14_31752, undefined, t62693, uint32_t(2)); }); Value t62700 = ({ const Value t62694[] = {element(b_31809, 0.0), yb_31811}; call(at14_31752, undefined, t62694, uint32_t(2)); }); Value t62701 = ({ const Value t62695[] = {element(b_31809, 0.0), y12_31793}; call(at14_31752, undefined, t62695, uint32_t(2)); }); Value t62702 = ({ const Value t62696[] = {element(a2_31808, 0.0), y12_31793}; call(at14_31752, undefined, t62696, uint32_t(2)); }); f3720(t62699, t62700, t62701, t62702, ({ double t62698 = (60.0 + double(i32(({ double t62697 = k_31807; (t62697 + double(i32(num(i_31794)) & i32(1.0))); })) >> (u32(((m4_31796 > 12.0) ? 0.0 : 1.0)) & 31))); f3719(wall4_31751, i_31794, t62698, (num(add(y02_31792, y12_31793)) / 2.0), B12_31746, sd_31750); }), L3_31740); });
}
} }
return undefined;
}
// look 104979
Value w3871(const Call& c) { Globals& G = *now_; (void)c;   const Value w_32935 = c.fn->held_()[0];   
return made(SHAPE(589), {({ const Value t64381 = get(({ const Value t64380[] = {w_32935}; call(G.siteOf_3331, undefined, t64380, uint32_t(1)); }), NM(291), SITE(39354)); truthy(t64381) ? t64381 : listed({Value(102.0), Value(103.0), Value(105.0)}); })});
}
// function 104991
Value w3878(const Call& c) { Globals& G = *now_; (void)c;   const Value t_32971 = c.fn->held_()[0]; const double k_32974 = num(c.fn->held_()[1]); const Value c2_32973 = c.fn->held_()[2];  Value v_32975 = c[0]; Value i_32976 = c[1]; 
return ({ const Value t64412[] = {Value(1.95), Value(({ double t64414 = (num(v_32975) * num(element(t_32971, i_32976))); (t64414 / ({ double t64413 = (k_32974 * num(element(c2_32973, i_32976))); (t64413 + ((1.0 - k_32974) * num(element(t_32971, i_32976)))); })); }))}; call(G.min10_3334, undefined, t64412, uint32_t(2)); });
}
// order 107370
Value f3949(Value l_33535) { Globals& G = *now_; 
Value g_33536 = ({ const Value t65625 = l_33535; ({ const Value t65626[] = {Value(function(w3950, "", 1, {}, 2))}; invoke(t65625, NM(52), SITE(40354), t65626, uint32_t(1)); }); });
{ double i_33540 = (num(lengthOf(g_33536, SITE(40355))) - 1.0);
for (; (i_33540 >= 0.0); (i_33540 = (i_33540 - 1.0))) {
{
Value s2_33541 = element(g_33536, i_33540);
double b_33542 = 0.0;
{ double e_33543 = (i_33540 + 1.0);
for (; ({ double t65629 = e_33543; less(Value(t65629), lengthOf(g_33536, SITE(40356)), 0); }); (e_33543 = (e_33543 + 1.0))) {
{
Value q2_33544 = element(g_33536, e_33543); Value c2_33545 = ({ const Value t65630[] = {get(s2_33541, NM(222), SITE(40357)), get(s2_33541, NM(223), SITE(40358)), get(q2_33544, NM(222), SITE(40359)), get(q2_33544, NM(223), SITE(40360))}; call(G.cross3_3413, undefined, t65630, uint32_t(4)); });
if (less(c2_33545, Value(0.2), 2)) {
continue;
}
if ((less(c2_33545, Value((0.8 * ({ Value t65631 = get(s2_33541, NM(4), SITE(40361)); Jmin(num(t65631), num(get(q2_33544, NM(4), SITE(40362)))); }))), 1) && (((equal(get(q2_33544, NM(56), SITE(40363)), TX(1857)) && ({ Value t65632 = get(s2_33541, NM(182), SITE(40364)); less(t65632, Value((0.5 * num(get(q2_33544, NM(182), SITE(40365))))), 0); })) && ({ Value t65633 = get(s2_33541, NM(4), SITE(40366)); less(t65633, Value((num(get(q2_33544, NM(4), SITE(40367))) * 0.7)), 1); })) || ((equal(get(s2_33541, NM(56), SITE(40368)), TX(1857)) && ({ Value t65634 = get(q2_33544, NM(182), SITE(40369)); less(t65634, Value((0.5 * num(get(s2_33541, NM(182), SITE(40370))))), 0); })) && ({ Value t65635 = get(q2_33544, NM(4), SITE(40371)); less(t65635, Value((num(get(s2_33541, NM(4), SITE(40372))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_33544, NM(56), SITE(40373)), TX(1857))) {
{
(void)({ const double t65637 = ({ Value t65636 = get(s2_33541, NM(862), SITE(40374)); Jmax(num(t65636), (num(get(q2_33544, NM(862), SITE(40375))) * 0.8)); }); set(s2_33541, NM(862), Value(t65637), SITE(40376)); t65637; });
(void)(b_33542 = ({ double t65640 = b_33542; Jmax(t65640, num(({ Value t65639 = get(q2_33544, NM(96), SITE(40377)); add(t65639, Value((({ Value t65638 = get(q2_33544, NM(862), SITE(40378)); (num(t65638) - num(get(s2_33541, NM(862), SITE(40379)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t65642 = ({ Value t65641 = get(q2_33544, NM(862), SITE(40380)); Jmax(num(t65641), (num(get(s2_33541, NM(862), SITE(40381))) * 0.8)); }); set(q2_33544, NM(862), Value(t65642), SITE(40382)); t65642; });
(void)(b_33542 = ({ double t65645 = b_33542; Jmax(t65645, num(({ Value t65644 = get(q2_33544, NM(96), SITE(40383)); add(t65644, Value((({ Value t65643 = get(q2_33544, NM(862), SITE(40384)); (num(t65643) - num(get(s2_33541, NM(862), SITE(40385)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_33545, Value((0.45 * num(get(s2_33541, NM(4), SITE(40386))))), 1) && !(({ Value t65646 = get(q2_33544, NM(182), SITE(40387)); less(t65646, Value((0.55 * num(get(s2_33541, NM(182), SITE(40388))))), 0); }) && ({ Value t65647 = get(q2_33544, NM(4), SITE(40389)); less(t65647, Value((0.5 * num(get(s2_33541, NM(4), SITE(40390))))), 0); })))) {
(void)(b_33542 = ({ double t65649 = b_33542; Jmax(t65649, num(add(({ Value t65648 = get(q2_33544, NM(96), SITE(40391)); add(t65648, get(q2_33544, NM(862), SITE(40392))); }), Value(0.8)))); }));
} else {
if (((({ Value t65650 = get(q2_33544, NM(4), SITE(40393)); less(t65650, Value((0.6 * num(get(s2_33541, NM(4), SITE(40394))))), 0); }) && less(c2_33545, Value((0.8 * num(get(q2_33544, NM(4), SITE(40395))))), 1)) && ({ Value t65651 = get(q2_33544, NM(182), SITE(40396)); less(t65651, Value((0.8 * num(get(s2_33541, NM(182), SITE(40397))))), 0); }))) {
(void)({ const Value t65652 = s2_33541; set(q2_33544, NM(398), t65652, SITE(40398)); t65652; });
}
}
}
} }
(void)({ const double t65653 = b_33542; set(s2_33541, NM(96), Value(t65653), SITE(40399)); t65653; });
}
} }
for (Walk t65654(g_33536); t65654.next();) { Value q2_33546 = t65654.now();
if (truthy(({ const Value t65655 = get(q2_33546, NM(398), SITE(40400)); !truthy(t65655) ? t65655 : Value(equal(get(q2_33546, NM(96), SITE(40401)), Value(0.0))); }))) {
{
(void)({ const double t65657 = ({ Value t65656 = get(q2_33546, NM(862), SITE(40402)); Jmin(num(t65656), (less(get(q2_33546, NM(182), SITE(40404)), Value(14.0), 1) ? Jmax(1.8, num(get(q2_33546, NM(4), SITE(40403)))) : 1.8)); }); set(q2_33546, NM(862), Value(t65657), SITE(40405)); t65657; });
(void)({ const double t65659 = ({ Value t65658 = get(get(q2_33546, NM(398), SITE(40406)), NM(96), SITE(40407)); (num(t65658) - num(get(q2_33546, NM(862), SITE(40408)))); }); set(q2_33546, NM(96), Value(t65659), SITE(40409)); t65659; });
}
}
}
double base10_33537 = num(({ const Value t65660 = global(NM(14), SITE(40410)); ({ Arr* t65661 = array(2); t65661->push(Value(0.0)); spread(t65661, ({ const Value t65662 = g_33536; ({ const Value t65663[] = {Value(function(w3951, "", 1, {}, 2))}; invoke(t65662, NM(16), SITE(40411), t65663, uint32_t(1)); }); })); const Value t65661r = invoke(t65660, NM(287), SITE(40412), t65661->a, uint32_t(t65661->n)); keep(t65661); t65661r; }); }));
for (Walk t65664(g_33536); t65664.next();) { Value s2_33548 = t65664.now();
(void)({ const Value t65665 = s2_33548; const Value t65667 = get(t65665, NM(96), SITE(40413)); const double t65668 = (num(t65667) - base10_33537); set(t65665, NM(96), Value(t65668), SITE(40414)); t65668; });
}

for (Walk t65669(l_33535); t65669.next();) { Value s2_33552 = t65669.now();
if (equal(get(s2_33552, NM(1714), SITE(40415)), TX(2415))) {
(void)f3952(s2_33552);
}
}
for (Walk t65670(l_33535); t65670.next();) { Value s2_33553 = t65670.now();
if (equal(get(s2_33553, NM(1714), SITE(40416)), TX(2414))) {
{
Value u_33554 = ({ const Value t65671 = g_33536; ({ const Value t65672[] = {Value(function(w3953, "", 1, {s2_33553}, 2))}; invoke(t65671, NM(355), SITE(40417), t65672, uint32_t(1)); }); });
(void)({ const double t65673 = (truthy(u_33554) ? (num(get(u_33554, NM(96), SITE(40418))) - 0.5) : 0.0); set(s2_33553, NM(96), Value(t65673), SITE(40419)); t65673; });
}
}
}
return undefined;
}
// function 107692
Value w4007(const Call& c) { (void)c;   const Value ys_33829 = c.fn->held_()[0];  Value y_33840 = c[0]; Value i_33841 = c[1]; 
return Value((!truthy(i_33841) || ((num(y_33840) - num(element(ys_33829, (num(i_33841) - 1.0)))) > 1.6)));
}
// function 107692
Value w4011(const Call& c) { (void)c;   const Value w_33827 = c.fn->held_()[0];  Value v_33847 = c[0]; 
return Value(less(v_33847, Value((num(w_33827) * 1.1)), 1));
}
// function 107829
Value w4036(const Call& c) { (void)c;     Value s2_33990 = c[0]; 
return made(SHAPE(598), {s2_33990, listed({Value(({ Value t66334 = get(s2_33990, NM(222), SITE(40907)); Jmin(num(t66334), num(({ const Value t66333 = ({ Value t66331; t66331 = ({ const Value t66332 = get(s2_33990, NM(249), SITE(40908)); if (t66332.none()) goto L66330; get(t66332, NM(222), SITE(40909)); }); L66330: t66331; }); !t66333.none() ? t66333 : Value(1000000000.0); }))); })), get(s2_33990, NM(224), SITE(40910)), Value(({ Value t66339 = get(s2_33990, NM(223), SITE(40911)); Jmax(num(t66339), num(({ const Value t66338 = ({ Value t66336; t66336 = ({ const Value t66337 = get(s2_33990, NM(249), SITE(40912)); if (t66337.none()) goto L66335; get(t66337, NM(223), SITE(40913)); }); L66335: t66336; }); !t66338.none() ? t66338 : Value((-1000000000.0)); }))); })), f4033(s2_33990)}), Value((!equal(get(f4032(s2_33990), NM(1714), SITE(40914)), TX(2414)) && !equal(get(f4032(s2_33990), NM(1714), SITE(40915)), TX(2111))))});
}
// function 108286
Value w4106(const Call& c) { (void)c;   const double n3_34394 = num(c.fn->held_()[0]); const double more7_34406 = num(c.fn->held_()[1]); const double cx_34395 = num(c.fn->held_()[2]); const Value at14_34391 = c.fn->held_()[3]; const Value f3_34390 = c.fn->held_()[4]; const double y_34407 = num(c.fn->held_()[5]); const double cb_34396 = num(c.fn->held_()[6]);  Value __34408 = c[0]; Value e_34409 = c[1]; 
double a2_34410 = (((num(e_34409) / n3_34394) * M_PI) * 2.0); double c2_34411 = std::cos(a2_34410); double s2_34412 = std::sin(a2_34410); double w_34413 = ((more7_34406 + (2.6 * std::sin(((a2_34410 * 3.0) + cx_34395)))) + (1.5 * std::sin(((a2_34410 * 7.0) + 1.0))));
return ({ const Value t66855[] = {Value((cx_34395 + ((Jsign(c2_34411) * Jpow(std::fabs(c2_34411), 0.6)) * ((({ Value t66856 = get(f3_34390, NM(223), SITE(41388)); (num(t66856) - num(get(f3_34390, NM(222), SITE(41389)))); }) / 2.0) + w_34413)))), Value(y_34407), Value((cb_34396 + ((Jsign(s2_34412) * Jpow(std::fabs(s2_34412), 0.6)) * ((({ Value t66857 = get(f3_34390, NM(1717), SITE(41390)); (num(t66857) - num(get(f3_34390, NM(1716), SITE(41391)))); }) / 2.0) + w_34413))))}; call(at14_34391, undefined, t66855, uint32_t(3)); });
}
// P14 108972
Value f4135(Value l_34614, Value c2_34615, double e_34616, Value K_34610, Value X_34611, Value d_34612) { if (missing(e_34616)) e_34616 = 0.0; 
{ double i_34617 = 1.0;
for (; ({ double t67319 = (i_34617 + 1.0); less(Value(t67319), lengthOf(l_34614, SITE(41715)), 0); }); (void)(i_34617 = (i_34617 + 2.0))) {
{
Value q2_34618 = ({ const Value t67320 = element(l_34614, (i_34617 + 2.0)); truthy(t67320) ? t67320 : element(l_34614, (i_34617 + 1.0)); });
(void)({ const Value t67321 = K_34610; ({ const Value t67322[] = {({ const Value t67323 = listed({element(l_34614, 0.0), element(l_34614, i_34617), element(l_34614, (i_34617 + 1.0)), q2_34618}); ({ const Value t67324[] = {Value(function(w4136, "", 1, {X_34611, d_34612, Value(e_34616)}, 2))}; invoke(t67323, NM(16), SITE(41716), t67324, uint32_t(1)); }); }), c2_34615}; invoke(t67321, NM(644), SITE(41717), t67322, uint32_t(2)); }); });
}
} }
return undefined;
}
// g 109239
Value f4150(Value pts3_34704, Value col_34705, Value tone3_34698, Value c2_34693, Value x_34694, double e_34702, Value y_34695, Value m3_34696) { 
(void)({ const Value t67584 = ({ const Value t67583[] = {col_34705}; call(tone3_34698, undefined, t67583, uint32_t(1)); }); set(c2_34693, NM(25), t67584, SITE(41923)); t67584; });
(void)({ const Value t67585 = c2_34693; invoke(t67585, NM(159), SITE(41924), nullptr, uint32_t(0)); });
(void)({ const Value t67586 = pts3_34704; ({ const Value t67587[] = {Value(function(w4151, "", 2, {c2_34693, x_34694, Value(e_34702), y_34695, m3_34696}, 2))}; invoke(t67586, NM(21), SITE(41925), t67587, uint32_t(1)); }); });
(void)({ const Value t67588 = c2_34693; invoke(t67588, NM(164), SITE(41926), nullptr, uint32_t(0)); });
(void)({ const Value t67589 = c2_34693; invoke(t67589, NM(161), SITE(41927), nullptr, uint32_t(0)); });
return undefined;
}
// box10 109403
Value f4194(double X02_34907, Value X12_34908, double o0_34909, Value o1_34910, double y02_34911, double y12_34912, Value c2_34913, double k_34914, Value L3_34763, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { Globals& G = *now_; if (missing(k_34914)) k_34914 = 3.0; 
double s2_34915 = ({ const double t68095 = Jsign(({ double t68094 = (num(add(Value(o0_34909), o1_34910)) / 2.0); (t68094 - G.MID2_3510); })); truthy(t68095) ? t68095 : 1.0; }); double i_34916 = ((s2_34915 > 0.0) ? Jmin(o0_34909, num(o1_34910)) : Jmax(o0_34909, num(o1_34910)));
(void)f4192(Value(X02_34907), Value(X02_34907), o0_34909, o1_34910, y02_34911, Value(y12_34912), f4189(c2_34913, 0.86), k_34914, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
(void)f4192(Value(X02_34907), X12_34908, i_34916, Value(i_34916), y02_34911, Value(y12_34912), f4189(c2_34913, 0.76), k_34914, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
(void)f4193(Value(X02_34907), X12_34908, o0_34909, o1_34910, Value(y12_34912), f4189(c2_34913, 1.05), k_34914, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
if ((y02_34911 > 1.7)) {
(void)f4193(Value(X02_34907), X12_34908, o0_34909, o1_34910, Value(y02_34911), f4189(c2_34913, 0.5), k_34914, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
}
return undefined;
}
// spot6 109987
Value f4246(double i_35286, Value w_35277, double gap3_35283, Value pole2_35282, Value sc_35273, Value land_35278, double z_35284, Value out10_35276) { Globals& G = *now_; 
double X_35287 = ((i_35286 + (0.15 * num(({ const Value t68670[] = {get(w_35277, NM(106), SITE(42565)), Value(640.0), Value(i_35286)}; call(G.hash_226, undefined, t68670, uint32_t(3)); })))) * gap3_35283); Value q2_35288 = ({ const Value t68671 = w_35277; ({ const Value t68672[] = {Value(X_35287)}; invoke(t68671, NM(408), SITE(42566), t68672, uint32_t(1)); }); });
if ((!truthy(q2_35288) || !equal(get(q2_35288, NM(460), SITE(42567)), pole2_35282))) {
return null;
}
Value R3_35289 = ({ const Value t68676 = ({ Value t68675 = get(get(sc_35273, NM(78), SITE(42568)), NM(372), SITE(42569)); element(t68675, get(({ const Value t68673 = w_35277; ({ const Value t68674[] = {Value(X_35287), Value(12.0)}; invoke(t68673, NM(53), SITE(42570), t68674, uint32_t(2)); }); }), NM(376), SITE(42571))); }); truthy(t68676) ? t68676 : Value(object()); }); Value h4_35290 = ({ const Value t68677 = land_35278; ({ const Value t68678[] = {Value(X_35287), Value(z_35284)}; invoke(t68677, NM(53), SITE(42572), t68678, uint32_t(2)); }); });
if (truthy(({ const Value t68691 = ({ const Value t68686 = get(({ const Value t68679 = w_35277; ({ const Value t68680[] = {Value(X_35287), Value(12.0)}; invoke(t68679, NM(53), SITE(42573), t68680, uint32_t(2)); }); }), NM(453), SITE(42574)); truthy(t68686) ? t68686 : ({ Value t68682; t68682 = ({ const Value t68683 = get(land_35278, NM(334), SITE(42575)); const Value t68684 = get(t68683, NM(488), SITE(42576)); if (t68684.none()) goto L68681; ({ const Value t68685[] = {Value(X_35287), Value(z_35284)}; call(t68684, t68683, t68685, uint32_t(2)); }); }); L68681: t68682; }); }); truthy(t68691) ? t68691 : Value(!less(h4_35290, (truthy(get(R3_35289, NM(459), SITE(42582))) ? Value((Jmax(0.0, num(({ const Value t68690 = ({ Value t68688; t68688 = ({ const Value t68689 = get(R3_35289, NM(421), SITE(42577)); if (t68689.none()) goto L68687; get(t68689, NM(422), SITE(42578)); }); L68687: t68688; }); truthy(t68690) ? t68690 : Value(0.0); }))) + 0.5)) : (truthy(get(R3_35289, NM(421), SITE(42581))) ? add(get(get(R3_35289, NM(421), SITE(42579)), NM(422), SITE(42580)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_35291 = ({ const Value t68692 = sc_35273; ({ const Value t68693[] = {Value(X_35287), out10_35276}; invoke(t68692, NM(173), SITE(42583), t68693, uint32_t(2)); }); }); double o_35292 = (30.0 - z_35284);
return made(SHAPE(622), {Value(X_35287), p_35291, Value(o_35292), ({ const Value t68694 = sc_35273; ({ const Value t68695[] = {p_35291, Value((-1.0)), Value((-o_35292)), Value(X_35287)}; invoke(t68694, NM(1166), SITE(42584), t68695, uint32_t(4)); }); })});
}
// ok2 110152
Value f4268(double X_35452, Value q2_35443, Value out10_35442) { Globals& G = *now_; 
return ({ const bool t68897 = (less(Value(X_35452), get(q2_35443, NM(95), SITE(42702)), 1) && less(Value(X_35452), get(q2_35443, NM(96), SITE(42703)), 0)); !t68897 ? Value(t68897) : ({ const Value t68896[] = {get(out10_35442, NM(74), SITE(42704)), Value(X_35452), Value(14.0)}; call(G.clear_313, undefined, t68896, uint32_t(3)); }); });
}
// function 110280
Value w4303(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_35629 = c.fn->held_()[0];  Value v_35643 = c[0]; Value e_35644 = c[1]; 
return ({ const Value t69141[] = {v_35643, element(far7_35629, e_35644), Value(0.7)}; call(G.mix3_223, undefined, t69141, uint32_t(3)); });
}
// function 113124
Value w4400(const Call& c) { (void)c;   const Value c2_36119 = c.fn->held_()[0]; const double x_36172 = num(c.fn->held_()[1]); const double tw_36116 = num(c.fn->held_()[2]); const double kE_36118 = num(c.fn->held_()[3]); const double y_36173 = num(c.fn->held_()[4]); const double th2_36117 = num(c.fn->held_()[5]);  const Value t70559 = listOf(c[0]); Value a2_36185 = element(t70559, 0.0); Value b_36186 = element(t70559, 1.0); Value i_36187 = c[1]; 
return ({ const Value t70560 = c2_36119; const Value t70561 = element(t70560, (truthy(i_36187) ? TX(102) : TX(103))); ({ const Value t70562[] = {Value(f4397(a2_36185, x_36172, tw_36116, kE_36118)), Value(f4398(b_36186, y_36173, th2_36117, kE_36118))}; call(t70561, t70560, t70562, uint32_t(2)); }); });
}
// function 113325
Value w4428(const Call& c) { (void)c;     Value p_36385 = c[0]; Value q2_36386 = c[1]; 
return Value((num(p_36385) - num(q2_36386)));
}
// function 113538
Value w4483(const Call& c) { (void)c;     Value p_36599 = c[0]; 
return p_36599;
}
// P14 113634
Value f4505(double e_36761, double g_36762, Value R3_36758, Value x02_36756, Value H6_36755, Value z0_36757) { 
double v_36763 = ((e_36761 / 8.0) * M_PI); double h5_36764 = (((g_36762 / 14.0) * 2.0) * M_PI); Value n4_36765 = listed({Value((std::sin(v_36763) * std::sin(h5_36764))), Value((-std::cos(v_36763))), Value((std::sin(v_36763) * std::cos(h5_36764)))});
return listed({listed({add(Value(({ Value t71036 = element(n4_36765, 0.0); (num(t71036) * num(element(R3_36758, 0.0))); })), x02_36756), ({ Value t71038 = get(H6_36755, NM(8), SITE(43879)); add(t71038, Value(({ Value t71037 = element(n4_36765, 1.0); (num(t71037) * num(element(R3_36758, 1.0))); }))); }), add(z0_36757, Value(({ Value t71039 = element(n4_36765, 2.0); (num(t71039) * num(element(R3_36758, 2.0))); })))}), n4_36765});
}
// function 113804
Value w4536(const Call& c) { (void)c;   const Value liftH_36144 = c.fn->held_()[0]; const double d_37014 = num(c.fn->held_()[1]);  Value x_37015 = c[0]; 
return ({ const Value t71111[] = {x_37015, Value((d_37014 + 14.0))}; call(liftH_36144, undefined, t71111, uint32_t(2)); });
}
// function 116172
Value w4592(const Call& c) { (void)c;     Value v_37239 = c[0]; 
return Value((num(v_37239) * 0.45));
}
// over21 151321
Value f4820(Value s2_38690, Value k_38691) { 
(void)({ const Value t74692 = ({ const Value t74691 = get(s2_38690, NM(1926), SITE(46101)); Value t74690 = get(t74691, NM(1932), SITE(46099)); if (!truthy(t74690)) { t74690 = Value(array()); set(t74691, NM(1932), t74690, SITE(46100)); } t74690; }); ({ const Value t74693[] = {k_38691}; invoke(t74692, NM(2), SITE(46102), t74693, uint32_t(1)); }); });
(void)({ const Value t74694 = null; set(get(s2_38690, NM(1926), SITE(46103)), NM(1929), t74694, SITE(46104)); t74694; });
return undefined;
}
// plan8 151471
Value f4842(Value s2_38764, Value c2_38765, Value k_38766, Value base10_38767, Box* ready7_38579, Box* ch2_38584, Box* cap4_38595, Box* cond2_38586, Box* ours3_38588, Box* sec7_38600, Box* par_38601, Box* money2_38597, Box* stamp3_38577, Box* needs2_38602, Value K_38564, Box* GEAR2_38568) { Globals& G = *now_; 
Value q2_38768 = element(G.KITS_92, k_38766); Value mine5_38769 = ({ const Value t74938 = f4854(s2_38764); ({ const Value t74939[] = {Value(function(w4843, "", 1, {k_38766}, 2))}; invoke(t74938, NM(52), SITE(46357), t74939, uint32_t(1)); }); }); Value off3_38770 = (truthy(f4858(s2_38764, c2_38765, stamp3_38577)) ? (truthy(get(c2_38765, NM(1959), SITE(46361))) ? TX(2824) : (({ Value t74943 = ({ Value t74941; t74941 = ({ const Value t74942 = get(s2_38764, NM(1960), SITE(46358)); if (t74942.none()) goto L74940; get(t74942, NM(101), SITE(46359)); }); L74940: t74941; }); equal(t74943, get(c2_38765, NM(49), SITE(46360))); }) ? TX(2841) : TX(2))) : TX(2811)); Value donors_38771 = ({ const Value t74944 = get(s2_38764, NM(1391), SITE(46362)); ({ const Value t74945[] = {Value(function(w4844, "", 1, {c2_38765, q2_38768, Value(reinterpret_cast<uint64_t>(ready7_38579), 0), s2_38764}, 2))}; invoke(t74944, NM(52), SITE(46363), t74945, uint32_t(1)); }); }); Value g_38772 = get(base10_38767, NM(1956), SITE(46364));
if (truthy(lengthOf(mine5_38769, SITE(46365)))) {
(void)({ const Value t74946 = g_38772; ({ const Value t74947[] = {made(SHAPE(708), {TX(2842), TX(2843), ({ const Value t74948 = mine5_38769; ({ const Value t74949[] = {Value(function(w4845, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38584), 0), c2_38765, Value(reinterpret_cast<uint64_t>(cap4_38595), 0), q2_38768, Value(reinterpret_cast<uint64_t>(cond2_38586), 0), off3_38770}, 2))}; invoke(t74948, NM(16), SITE(46366), t74949, uint32_t(1)); }); })})}; invoke(t74946, NM(2), SITE(46367), t74947, uint32_t(1)); }); });
}
(void)({ const Value t74950 = g_38772; ({ const Value t74951[] = {made(SHAPE(708), {(truthy(lengthOf(mine5_38769, SITE(46368))) ? TX(2844) : TX(2845)), (truthy(lengthOf(mine5_38769, SITE(46369))) ? TX(2) : TX(2846)), ({ Arr* t74952 = array(2); spread(t74952, ({ const Value t74953 = listed({TX(2847), TX(2848)}); ({ const Value t74954[] = {Value(function(w4846, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38584), 0), q2_38768, c2_38765, k_38766, s2_38764, off3_38770}, 2))}; invoke(t74953, NM(16), SITE(46370), t74954, uint32_t(1)); }); })); spread(t74952, ({ const Value t74955 = donors_38771; ({ const Value t74956[] = {Value(function(w4847, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38584), 0), Value(reinterpret_cast<uint64_t>(ours3_38588), 0), c2_38765, k_38766, q2_38768, s2_38764, off3_38770}, 2))}; invoke(t74955, NM(16), SITE(46371), t74956, uint32_t(1)); }); })); Value{t74952}; })})}; invoke(t74950, NM(2), SITE(46372), t74951, uint32_t(1)); }); });
(void)({ const Value t74957 = g_38772; ({ const Value t74958[] = {({ Value t74959 = Value(array()); f4917(k_38766, t74959, (truthy(lengthOf(mine5_38769, SITE(46373))) ? TX(2743) : TX(2)), Value(false), money2_38597); })}; invoke(t74957, NM(2), SITE(46374), t74958, uint32_t(1)); }); });
return ({ Obj* t74960 = object(6); copyInto(t74960, base10_38767); t74960->put(NM(419), Value(0.0)); t74960->put(NM(1939), get(q2_38768, NM(64), SITE(46375))); t74960->put(NM(37), ({ const Value t74961 = glue({get(q2_38768, NM(37), SITE(46376)), TX(197), f4919(s2_38764, c2_38765, get(q2_38768, NM(929), SITE(46377)), needs2_38602, par_38601, K_38564, sec7_38600, GEAR2_38568)}); invoke(t74961, NM(1056), SITE(46378), nullptr, uint32_t(0)); })); t74960->put(NM(533), listed({TX(1110), Value(toStr(get(c2_38765, NM(49), SITE(46379))))})); t74960->put(NM(1836), listed({listed({TX(2818), glue({({ const Value t74962[] = {({ const Value t74963[] = {get(c2_38765, NM(110), SITE(46380))}; call(par_38601->v, undefined, t74963, uint32_t(1)); })}; call(sec7_38600->v, undefined, t74962, uint32_t(1)); }), TX(2683)})}), listed({TX(2849), glue({({ const Value t74964[] = {({ const Value t74965[] = {get(q2_38768, NM(929), SITE(46381))}; call(par_38601->v, undefined, t74965, uint32_t(1)); })}; call(sec7_38600->v, undefined, t74964, uint32_t(1)); }), TX(2683)})}), listed({TX(2850), Value(toStr(({ const Value t74966[] = {k_38766}; call(G.eveningsOf_4574, undefined, t74966, uint32_t(1)); })))}), listed({TX(2851), ({ const Value t74967[] = {({ const Value t74968[] = {k_38766}; call(G.partsOf2_4573, undefined, t74968, uint32_t(1)); })}; call(money2_38597->v, undefined, t74967, uint32_t(1)); })})})); Value{t74960}; });
}
// function 151073
Value w4877(const Call& c) { (void)c;   Box* bodily_38625 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_38849 = c[0]; 
return Value(!f4875(x_38849, FAULTS2_38567));
}
// function 155410
Value w5154(const Call& c) { (void)c;   const Value c2_39831 = c.fn->held_()[0];  Value x_39833 = c[0]; 
return Value(!equal(x_39833, c2_39831));
}
// function 155627
Value w5204(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_39884 = c.fn->held_()[0];  Value d_39936 = c[0]; 
return glue({TX(3662), ({ const Value t79006[] = {({ const Value t79007 = global(NM(14), SITE(50286)); ({ Arr* t79008 = array(1); spread(t79008, ({ const Value t79009[] = {car3_39884, d_39936}; call(G.lastRuns_4711, undefined, t79009, uint32_t(2)); })); const Value t79008r = invoke(t79007, NM(287), SITE(50287), t79008->a, uint32_t(t79008->n)); keep(t79008); t79008r; }); })}; call(G.sec5_4606, undefined, t79006, uint32_t(1)); }), TX(3663), element(G.OVER3_4713, d_39936), TX(2801)});
}
// function 156708
Value w5276(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40204 = c[0]; 
return ({ const Value t79659[] = {p3_40204, Value(5.0)}; call(G.lying_1505, undefined, t79659, uint32_t(2)); });
}
// function 156712
Value w5280(const Call& c) { (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40208 = c[0]; 
return ({ const Value t79665 = p2_40208; ({ const Value t79666[] = {Value(0.04), Value(0.0), Value(function(w5281, "", 1, {s2_40132}, 2))}; invoke(t79665, NM(431), SITE(50718), t79666, uint32_t(3)); }); });
}
// view 158533
Value w5432(const Call& c) { (void)c;   const Value near13_40762 = c.fn->held_()[0]; const Value all6_40763 = c.fn->held_()[1];  Value t_40764 = c[0]; 
return (less(t_40764, Value(8.7), 0) ? near13_40762 : all6_40763);
}
// function 159574
Value w5488(const Call& c) { (void)c;     Value p3_41003 = c[0]; 
(void)({ const Value t81775 = p3_41003; ({ const Value t81776[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(1670), Value(1.0), Value(0.03)}; invoke(t81775, NM(126), SITE(51899), t81776, uint32_t(7)); }); });
for (Walk t81777(listed({Value(0.1), Value(0.36)})); t81777.next();) { Value a2_41004 = t81777.now();
(void)({ const Value t81778 = p3_41003; ({ const Value t81779[] = {a2_41004, Value(0.0), Value(0.04), Value(0.36), TX(4226), Value(0.0)}; invoke(t81778, NM(126), SITE(51900), t81779, uint32_t(6)); }); });
}
(void)({ const Value t81780 = p3_41003; ({ const Value t81781[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(4226), Value(0.02)}; invoke(t81780, NM(175), SITE(51901), t81781, uint32_t(7)); }); });
(void)({ const Value t81782 = p3_41003; ({ const Value t81783[] = {TX(4227), Value(0.25), Value(0.2), Value(0.05), TX(4228)}; invoke(t81782, NM(122), SITE(51902), t81783, uint32_t(5)); }); });
(void)({ const Value t81784 = p3_41003; ({ const Value t81785[] = {TX(4229), Value(0.25), Value(0.13), Value(0.038), TX(4228)}; invoke(t81784, NM(122), SITE(51903), t81785, uint32_t(5)); }); });
return undefined;
}
// function 159710
Value w5511(const Call& c) { (void)c;     Value p2_41044 = c[0]; 
(void)({ const Value t81893 = p2_41044; ({ const Value t81894[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4258)}; invoke(t81893, NM(126), SITE(51959), t81894, uint32_t(5)); }); });
(void)({ const Value t81895 = p2_41044; ({ const Value t81896[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4263), Value(0.0)}; invoke(t81895, NM(126), SITE(51960), t81896, uint32_t(6)); }); });
(void)({ const Value t81897 = p2_41044; ({ const Value t81898[] = {TX(4268), Value(0.26), Value(0.23), Value(0.06), TX(3975)}; invoke(t81897, NM(122), SITE(51961), t81898, uint32_t(5)); }); });
(void)({ const Value t81899 = p2_41044; ({ const Value t81900[] = {TX(4269), Value(0.26), Value(0.16), Value(0.04), TX(4245)}; invoke(t81899, NM(122), SITE(51962), t81900, uint32_t(5)); }); });
(void)({ const Value t81901 = p2_41044; ({ const Value t81902[] = {TX(4270), Value(0.21), Value(0.045), Value(0.034), TX(4245)}; invoke(t81901, NM(122), SITE(51963), t81902, uint32_t(5)); }); });
(void)({ const Value t81903 = p2_41044; ({ const Value t81904[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4271), TX(4245), Value(0.0), Value(0.004)}; invoke(t81903, NM(126), SITE(51964), t81904, uint32_t(8)); }); });
(void)({ const Value t81905 = p2_41044; ({ const Value t81906[] = {Value(0.08), Value(0.19), Value(0.025), TX(4272), Value(0.0)}; invoke(t81905, NM(112), SITE(51965), t81906, uint32_t(5)); }); });
(void)({ const Value t81907 = p2_41044; ({ const Value t81908[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4273), Value(0.0)}; invoke(t81907, NM(126), SITE(51966), t81908, uint32_t(6)); }); });
return undefined;
}
// function 159779
Value w5527(const Call& c) { (void)c;     Value p2_41066 = c[0]; 
(void)({ const Value t81995 = p2_41066; ({ const Value t81996[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4287), Value(1.0), Value(0.006)}; invoke(t81995, NM(126), SITE(52007), t81996, uint32_t(7)); }); });
(void)({ const Value t81997 = p2_41066; ({ const Value t81998[] = {Value(0.1), Value(0.14), Value(0.065), TX(4288), Value(0.0)}; invoke(t81997, NM(112), SITE(52008), t81998, uint32_t(5)); }); });
(void)({ const Value t81999 = p2_41066; ({ const Value t82000[] = {TX(4289), Value(0.1), Value(0.125), Value(0.042), TX(3909)}; invoke(t81999, NM(122), SITE(52009), t82000, uint32_t(5)); }); });
(void)({ const Value t82001 = p2_41066; ({ const Value t82002[] = {TX(4290), Value(0.1), Value(0.02), Value(0.032), TX(4177)}; invoke(t82001, NM(122), SITE(52010), t82002, uint32_t(5)); }); });
return undefined;
}
// at 160912
Value w5603(const Call& c) { Globals& G = *now_; (void)c;   const double t1_41259 = num(c.fn->held_()[0]); const Value z_41264 = c.fn->held_()[1]; const Value r_41263 = c.fn->held_()[2]; const Value G16_41258 = c.fn->held_()[3]; const Value t2_41265 = c.fn->held_()[4]; const Value w_41262 = c.fn->held_()[5]; const Value d_41256 = c.fn->held_()[6]; const Value P14_41257 = c.fn->held_()[7]; const double run9_41260 = num(c.fn->held_()[8]);  Value t_41272 = c[0]; 
double dx_41273 = f5601(Jmin(num(t_41272), t1_41259), run9_41260, t1_41259); bool going2_41274 = less(t_41272, Value(t1_41259), 0); Value M7_41275 = listed({({ const Value t82606 = z_41264; ({ const Value t82607[] = {t_41272}; invoke(t82606, NM(53), SITE(52317), t82607, uint32_t(1)); }); }), ({ const Value t82608 = r_41263; ({ const Value t82609[] = {t_41272}; invoke(t82608, NM(53), SITE(52318), t82609, uint32_t(1)); }); })});
if (going2_41274) {
{
(void)({ const Value t82610 = M7_41275; ({ const Value t82611[] = {Value(function(w5604, "", 2, {G16_41258, Value(dx_41273)}, 2))}; invoke(t82610, NM(21), SITE(52319), t82611, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t82612[] = {t_41272, t2_41265, add(t2_41265, Value(1.4))}; call(G.on6_5089, undefined, t82612, uint32_t(3)); }))) {
(void)({ Value t82613 = element(M7_41275, 1.0); Value t82614 = add(element(w_41262, 0.0), Value(0.1)); Value t82615 = add(element(w_41262, 1.0), Value(0.06)); f5323(t82613, t82614, t82615, made(SHAPE(856), {Value(1.0)})); });
}
}
return made(SHAPE(888), {({ Obj* t82616 = object(5); t82616->put(NM(237), Value(dx_41273)); t82616->put(NM(544), Value((dx_41273 / num(get(get(G16_41258, NM(359), SITE(52320)), NM(126), SITE(52321)))))); t82616->put(NM(470), Value((dx_41273 / num(get(get(G16_41258, NM(359), SITE(52322)), NM(126), SITE(52323)))))); t82616->put(NM(458), Value(0.0)); copyInto(t82616, ({ const Value t82617[] = {d_41256}; call(G.low7_5110, undefined, t82617, uint32_t(1)); })); Value{t82616}; }), ({ const Value t82618 = M7_41275; ({ const Value t82619[] = {global(NM(501), SITE(52324))}; invoke(t82618, NM(52), SITE(52325), t82619, uint32_t(1)); }); }), made(SHAPE(889), {Value(1.0), Value((less(t_41272, Value((num(get(z_41264, NM(122), SITE(52326))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t82620[] = {d_41256, G16_41258, get(({ const Value t82621[] = {d_41256}; call(G.low7_5110, undefined, t82621, uint32_t(1)); }), NM(169), SITE(52327)), Value(dx_41273)}; call(G.ghost_5113, undefined, t82620, uint32_t(4)); })}), listed({Value(function(w5605, "", 1, {t_41272, t2_41265, G16_41258, z_41264, P14_41257}, 2))})});
}
// landed 161197
Value f5680(Value c2_41526) { 
const Value t83000 = c2_41526; needObject(t83000); Value P14_41527 = get(t83000, NM(633), SITE(52623)); Value G16_41528 = get(t83000, NM(425), SITE(52624)); Value X_41529 = add(get(P14_41527, NM(128), SITE(52625)), Value(1.0)); double hit2_41530 = 2.6; double half__41531 = 7.4; double len2_41532 = 14.4;
return made(SHAPE(885), {Value(len2_41532), listed({Value(half__41531)}), Value(function(w5682, "view", 1, {Value(half__41531), P14_41527}, 2)), Value(array()), listed({listed({Value(0.0), TX(4416), Value(0.0), Value(0.6), Value(hit2_41530)}), listed({Value(hit2_41530), TX(4417), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(965), Value(3.0)}), listed({Value((half__41531 + 0.3)), TX(4421), Value(0.0), Value(0.5), Value(len2_41532)}), listed({Value((half__41531 + 2.28)), TX(4422), Value(0.0), Value(0.7), Value((half__41531 + 4.2))})}), Value(function(w5683, "at", 1, {Value(half__41531), P14_41527, X_41529, Value(hit2_41530)}, 0))});
}
Value w5680(const Call& c) { (void)c;  return Value(f5680(c[0])); }
// function 161275
Value w5713(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41598 = c.fn->held_()[0]; const Value up6_41604 = c.fn->held_()[1]; const double s2_41600 = num(c.fn->held_()[2]);  Value p2_41615 = c[0]; 
return ({ const Value t83141[] = {p2_41615, t_41598, up6_41604, Value((s2_41600 > 3.7))}; call(G.loader_5102, undefined, t83141, uint32_t(4)); });
}
// over 170388
Value w6004(const Call& c) { (void)c;   const double held5_42841 = num(c.fn->held_()[0]);  Value p_42851 = c[0]; 
return ({ const Value t85470 = p_42851; ({ const Value t85471[] = {Value((truthy(held5_42841) ? 5.5 : 4.9)), Value(0.7), Value(1.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35), Value(0.7)}; invoke(t85470, NM(314), SITE(54337), t85471, uint32_t(6)); }); });
}
// function 174148
Value w6059(const Call& c) { Globals& G = *now_; (void)c;     Value k_43037 = c[0]; 
return listed({k_43037, element(get(G.S36_5584, NM(2327), SITE(55135)), k_43037)});
}
// hints 175082
Value f6078() { Globals& G = *now_; 
(void)f6077();
(void)({ const Value t86469 = get(G.body2_5558, NM(18), SITE(55413)); ({ const Value t86470[] = {TX(4890), Value(!!truthy(get(G.pad2_5854, NM(101), SITE(55414))))}; invoke(t86469, NM(19), SITE(55415), t86470, uint32_t(2)); }); });
for (Walk t86471(listed({listed({TX(4891), TX(790)}), listed({TX(4808), TX(4817)}), listed({TX(4809), TX(4892)}), listed({TX(4893), TX(4737)}), listed({TX(4888), TX(40)}), listed({TX(4872), (equal(get(G.S36_5584, NM(1019), SITE(55420)), TX(2787)) ? (truthy(get(get(G.pad2_5854, NM(16), SITE(55416)), NM(2381), SITE(55417))) ? TX(4894) : TX(4895)) : (truthy(get(get(G.pad2_5854, NM(16), SITE(55418)), NM(2324), SITE(55419))) ? TX(4896) : TX(4737)))}), listed({TX(4897), TX(4623)}), listed({TX(4898), TX(4574)}), listed({TX(4899), TX(315)}), listed({TX(4900), TX(1334)}), listed({TX(4901), TX(4902)}), listed({TX(4903), TX(196)}), listed({TX(4904), TX(4852)}), listed({TX(4905), TX(4853)}), listed({TX(4851), TX(51)})})); t86471.next();) { const Value t86472 = listOf(t86471.now()); Value q2_43064 = element(t86472, 0.0); Value a2_43065 = element(t86472, 1.0);
{
Value n3_43066 = (truthy(get(G.pad2_5854, NM(101), SITE(55423))) ? ({ const Value t86473 = G.pad2_5854; ({ const Value t86474[] = {element(({ const Value t86475[] = {element(get(G.pad2_5854, NM(16), SITE(55421)), a2_43065)}; call(G.codes_4551, undefined, t86475, uint32_t(1)); }), 0.0)}; invoke(t86473, NM(64), SITE(55422), t86474, uint32_t(1)); }); }) : TX(2));
Value s2_43067 = ({ const Value t86476 = n3_43066; ({ const Value t86477[] = {regex(TX(4906), ""), TX(4907)}; invoke(t86476, NM(1537), SITE(55424), t86477, uint32_t(2)); }); });
{
Value m3_43070 = (equal(q2_43064, TX(4908)) ? TX(2) : n3_43066);
(void)({ const Value t86479 = get(({ const Value t86478[] = {q2_43064}; call(G.__5557, undefined, t86478, uint32_t(1)); }), NM(18), SITE(55425)); ({ const Value t86480[] = {TX(4909), Value(!!truthy(m3_43070))}; invoke(t86479, NM(19), SITE(55426), t86480, uint32_t(2)); }); });
}
bool small11_43068 = (equal(q2_43064, TX(4899)) || equal(q2_43064, TX(4900))); Value w_43069 = (small11_43068 ? ({ const Value t86481 = s2_43067; ({ const Value t86482[] = {regex(TX(4910), "")}; invoke(t86481, NM(1045), SITE(55427), t86482, uint32_t(1)); }); }) : null);
(void)({ Value t86485 = get(({ const Value t86483[] = {q2_43064}; call(G.__5557, undefined, t86483, uint32_t(1)); }), NM(2362), SITE(55429)); ({ const Value t86484 = (!small11_43068 ? n3_43066 : (truthy(w_43069) ? element(w_43069, 1.0) : (less(lengthOf(s2_43067, SITE(55428)), Value(4.0), 1) ? TX(2) : s2_43067))); set(t86485, NM(739), t86484, SITE(55430)); t86484; }); });
if (small11_43068) {
{
(void)({ const Value t86487 = get(({ const Value t86486[] = {q2_43064}; call(G.__5557, undefined, t86486, uint32_t(1)); }), NM(18), SITE(55431)); ({ const Value t86488[] = {TX(4911), Value(!!truthy(w_43069))}; invoke(t86487, NM(19), SITE(55432), t86488, uint32_t(2)); }); });
Value b_43071 = ({ const Value t86489[] = {add(q2_43064, TX(4912))}; call(G.__5557, undefined, t86489, uint32_t(1)); }); Value t_43072 = (truthy(w_43069) ? element(w_43069, 2.0) : TX(2));
if (!equal(get(get(b_43071, NM(2362), SITE(55433)), NM(4), SITE(55434)), t_43072)) {
{
(void)({ const Value t86490 = t_43072; set(get(b_43071, NM(2362), SITE(55435)), NM(4), t86490, SITE(55436)); t86490; });
(void)({ const Value t86492 = (truthy(t_43072) ? ({ const Value t86491[] = {t_43072}; call(G.way2_5810, undefined, t86491, uint32_t(1)); }) : TX(2)); set(b_43071, NM(2351), t86492, SITE(55437)); t86492; });
}
}
}
}
}
}
return undefined;
}
// picture4 175605
Value f6092(Value now4_43161) { Globals& G = *now_; 
(void)({ const Value t87134 = G.beat2_5884; ({ const Value t87135[] = {now4_43161}; invoke(t87134, NM(2410), SITE(56203), t87135, uint32_t(1)); }); });
(void)({ Value t87137 = G.TICK_206; ({ const Value t87136 = get(G.beat2_5884, NM(122), SITE(56204)); set(t87137, NM(122), t87136, SITE(56205)); t87136; }); });
(void)({ const Value t87138 = now4_43161; set(G.TICK_206, NM(2301), t87138, SITE(56206)); t87138; });
double dt_43162 = Jmin(0.1, (num(get(G.beat2_5884, NM(2413), SITE(56207))) / 1000.0));
Box* t_43163 = box(({ const Value t87139 = G.host3_5565; ({ const Value t87140[] = {get(G.beat2_5884, NM(122), SITE(56208))}; invoke(t87139, NM(268), SITE(56209), t87140, uint32_t(1)); }); }));
if (truthy(({ const bool t87141 = (equal(get(G.S36_5584, NM(1019), SITE(56210)), TX(2201)) && equal(get(G.S36_5584, NM(322), SITE(56211)), TX(2201))); !t87141 ? Value(t87141) : get(t_43163->v, NM(236), SITE(56212)); }))) {
(void)(t_43163->v = ({ Obj* t87142 = object(3); copyInto(t87142, t_43163->v); t87142->put(NM(2), get(t_43163->v, NM(236), SITE(56213))); t87142->put(NM(236), Value(0.0)); Value{t87142}; }));
}
if ((({ Value t87143 = get(t_43163->v, NM(0), SITE(56214)); equal(t87143, ({ 0.0; undefined; })); }) || !truthy(get(G.S36_5584, NM(930), SITE(56215))))) {
return undefined;
}
(void)({ const Value t87144 = G.report_205; ({ const Value t87145[] = {TX(5018)}; invoke(t87144, NM(757), SITE(56216), t87145, uint32_t(1)); }); });
(void)f6087(t_43163->v, dt_43162);
(void)({ const Value t87146 = G.report_205; ({ const Value t87147[] = {TX(3647)}; invoke(t87146, NM(757), SITE(56217), t87147, uint32_t(1)); }); });
if ((equal(get(G.S36_5584, NM(322), SITE(56218)), TX(192)) || equal(get(G.S36_5584, NM(322), SITE(56219)), TX(4802)))) {
(void)({ Value t87149; t87149 = ({ const Value t87151 = ({ const Value t87150 = get(G.CHIP_43, NM(283), SITE(56220)); if (t87150.none()) goto L87148; get(t87150, NM(2192), SITE(56221)); }); if (t87151.none()) goto L87148; ({ const Value t87152[] = {Value(false)}; invoke(t87151, NM(2414), SITE(56222), t87152, uint32_t(1)); }); }); L87148: t87149; });
}
(void)f6088();
if (equal(get(G.S36_5584, NM(322), SITE(56223)), TX(192))) {
{
(void)({ const Value t87153 = G.garage2_5835; ({ const Value t87154[] = {t_43163->v}; invoke(t87153, NM(268), SITE(56224), t87154, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S36_5584, NM(322), SITE(56225)), TX(4802))) {
{
(void)({ const Value t87155 = G.career_5838; ({ const Value t87156[] = {Value(dt_43162)}; invoke(t87155, NM(268), SITE(56226), t87156, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S36_5584, NM(1019), SITE(56227)), TX(2787))) {
{
(void)({ const Value t87157 = G.venue_5830; ({ const Value t87158[] = {Value(dt_43162), made(SHAPE(1072), {Value(equal(get(G.S36_5584, NM(1019), SITE(56228)), TX(38))), Value((!!truthy(get(G.S36_5584, NM(1784), SITE(56229))) || equal(get(G.S36_5584, NM(1019), SITE(56230)), TX(2201)))), Value(function(w6093, "send", 2, {}, 2)), get(t_43163->v, NM(1755), SITE(56231)), get(t_43163->v, NM(1402), SITE(56232))})}; invoke(t87157, NM(397), SITE(56233), t87158, uint32_t(2)); }); });
(void)({ Value t87160 = get(G.strip4_5576, NM(1989), SITE(56235)); ({ const Value t87159 = get(G.venue_5830, NM(59), SITE(56234)); set(t87160, NM(59), t87159, SITE(56236)); t87159; }); });
if (equal(get(G.S36_5584, NM(1019), SITE(56237)), TX(38))) {
(void)f6089(t_43163->v, dt_43162);
}
if (truthy(({ const Value t87163 = ({ const Value t87162 = ({ const Value t87161 = get(G.S36_5584, NM(336), SITE(56238)); !truthy(t87161) ? t87161 : Value(less(get(t_43163->v, NM(1756), SITE(56239)), Value(1.0), 3)); }); !truthy(t87162) ? t87162 : Value(less(get(t_43163->v, NM(1756), SITE(56240)), Value(3.0), 2)); }); !truthy(t87163) ? t87163 : Value(!truthy(get(G.venue_5830, NM(350), SITE(56241)))); }))) {
(void)({ Value t87165 = get(G.S36_5584, NM(336), SITE(56243)); ({ const Value t87164 = get(G.venue_5830, NM(1516), SITE(56242)); set(t87165, NM(488), t87164, SITE(56244)); t87164; }); });
}
if ((((equal(get(G.S36_5584, NM(1019), SITE(56245)), TX(38)) && !less(get(t_43163->v, NM(1756), SITE(56246)), Value(0.0), 1)) && ({ Value t87166 = get(G.S36_5584, NM(1403), SITE(56247)); !equal(t87166, get(G.venue_5830, NM(364), SITE(56248))); })) && !truthy(({ Value t87168; t87168 = ({ const Value t87169 = get(G.S36_5584, NM(1784), SITE(56249)); if (t87169.none()) goto L87167; get(t87169, NM(2340), SITE(56250)); }); L87167: t87168; })))) {
(void)f6017(undefined);
}
if (((equal(get(G.S36_5584, NM(1019), SITE(56251)), TX(38)) && !less(get(t_43163->v, NM(1756), SITE(56252)), Value(0.0), 1)) && (std::fabs(({ Value t87171 = ({ const Value t87170 = get(G.S36_5584, NM(419), SITE(56253)); truthy(t87170) ? t87170 : Value(1.0); }); (num(t87171) - num(get(G.venue_5830, NM(419), SITE(56254)))); })) > 0.08))) {
{
(void)({ Value t87173 = G.S36_5584; ({ const Value t87172 = get(G.venue_5830, NM(419), SITE(56255)); set(t87173, NM(419), t87172, SITE(56256)); t87172; }); });
Value k_43166 = ({ Value t87176 = get(G.S36_5584, NM(930), SITE(56258)); ({ const Value t87175 = ({ const Value t87174[] = {get(G.S36_5584, NM(110), SITE(56257))}; call(G.track2_5589, undefined, t87174, uint32_t(1)); }); set(t87176, NM(1433), t87175, SITE(56259)); t87175; }); });
(void)({ const Value t87177 = G.strip4_5576; ({ const Value t87178[] = {get(G.S36_5584, NM(110), SITE(56260)), get(G.S36_5584, NM(930), SITE(56261)), k_43166}; invoke(t87177, NM(2315), SITE(56262), t87178, uint32_t(3)); }); });
(void)({ const Value t87179 = G.host3_5565; ({ const Value t87180[] = {TX(2732), made(SHAPE(1052), {Value(7.0), get(k_43166, NM(1863), SITE(56263))})}; invoke(t87179, NM(2318), SITE(56264), t87180, uint32_t(2)); }); });
(void)({ const Value t87181 = G.stand7_5567; ({ const Value t87182[] = {made(SHAPE(1061), {get(G.S36_5584, NM(110), SITE(56265)), get(k_43166, NM(1704), SITE(56266)), ({ Value t87183 = get(k_43166, NM(1704), SITE(56267)); add(t87183, get(k_43166, NM(1863), SITE(56268))); })})}; invoke(t87181, NM(1989), SITE(56269), t87182, uint32_t(1)); }); });
(void)f6034();
}
}
if (((equal(get(G.S36_5584, NM(1019), SITE(56270)), TX(38)) && !less(get(t_43163->v, NM(1756), SITE(56271)), Value(0.0), 1)) && ({ Value t87184 = get(G.S36_5584, NM(391), SITE(56272)); !equal(t87184, get(G.venue_5830, NM(391), SITE(56273))); }))) {
{
Value first3_43167 = ({ const Value t87188 = ({ const Value t87187 = ({ const bool t87186 = ({ Value t87185 = get(G.S36_5584, NM(391), SITE(56274)); equal(t87185, ({ 0.0; undefined; })); }); !t87186 ? Value(t87186) : get(G.venue_5830, NM(350), SITE(56275)); }); !truthy(t87187) ? t87187 : Value(!truthy(get(get(G.venue_5830, NM(364), SITE(56276)), NM(1859), SITE(56277)))); }); !truthy(t87188) ? t87188 : Value(equal(get(get(G.venue_5830, NM(364), SITE(56278)), NM(642), SITE(56279)), Value(1.0))); });
(void)({ Value t87190 = G.S36_5584; ({ const Value t87189 = get(G.venue_5830, NM(391), SITE(56280)); set(t87190, NM(391), t87189, SITE(56281)); t87189; }); });
if (!truthy(first3_43167)) {
(void)f6034();
}
}
}
}
}
if ((((((equal(get(G.S36_5584, NM(1019), SITE(56282)), TX(2787)) && equal(get(G.S36_5584, NM(322), SITE(56283)), TX(2787))) && !truthy(get(G.S36_5584, NM(1784), SITE(56284)))) && ({ Value t87191 = get(G.S36_5584, NM(2321), SITE(56285)); equal(t87191, get(G.S36_5584, NM(110), SITE(56286))); })) && less(get(t_43163->v, NM(2378), SITE(56287)), Value(0.0), 3)) && (({ Value t87193 = ({ const Value t87192 = global(NM(1028), SITE(56288)); invoke(t87192, NM(939), SITE(56289), nullptr, uint32_t(0)); }); (num(t87193) - num(get(G.S36_5584, NM(2325), SITE(56290)))); }) > 1200.0))) {
{
if ((std::fabs(({ Value t87196 = ({ const Value t87195 = ({ Value t87194 = G.tanks_5605; element(t87194, get(G.S36_5584, NM(110), SITE(56291))); }); !t87195.none() ? t87195 : Value((-1.0)); }); (num(t87196) - num(get(t_43163->v, NM(2378), SITE(56292)))); })) > 0.02)) {
{
(void)({ Value t87198 = G.tanks_5605; Value t87199 = get(G.S36_5584, NM(110), SITE(56294)); ({ const Value t87197 = get(t_43163->v, NM(2378), SITE(56293)); put(t87198, t87199, t87197); t87197; }); });
(void)({ const double t87200 = 1.0; set(G.tanks_5605, NM(53), Value(t87200), SITE(56295)); t87200; });
}
}
}
}
(void)({ const Value t87201[] = {t_43163->v, (equal(get(G.S36_5584, NM(1019), SITE(56299)), TX(2787)) ? Value(!!truthy(get(G.tour_5829, NM(203), SITE(56296)))) : ({ const bool t87202 = equal(get(G.S36_5584, NM(1019), SITE(56297)), TX(38)); !t87202 ? Value(t87202) : get(G.venue_5830, NM(203), SITE(56298)); }))}; call(G.lampStep_5711, undefined, t87201, uint32_t(2)); });
(void)({ Value t87210 = G.tour_5829; ({ const Value t87209 = ({ Value t87208 = get(G.strip4_5576, NM(1989), SITE(56304)); ({ const Value t87207 = ({ Value t87206 = get(G.stage_5577, NM(1989), SITE(56302)); ({ const Value t87205 = ({ Value t87204 = get(G.tour_5829, NM(1989), SITE(56300)); ({ const Value t87203 = G.lamps2_5704; set(t87204, NM(258), t87203, SITE(56301)); t87203; }); }); set(t87206, NM(258), t87205, SITE(56303)); t87205; }); }); set(t87208, NM(258), t87207, SITE(56305)); t87207; }); }); set(t87210, NM(258), t87209, SITE(56306)); t87209; }); });
if (((less(get(G.S36_5584, NM(1866), SITE(56307)), Value(0.0), 1) || less(get(G.S36_5584, NM(535), SITE(56308)), Value(0.0), 1)) && (({ Value t87212 = ({ const Value t87211 = global(NM(1028), SITE(56309)); invoke(t87211, NM(939), SITE(56310), nullptr, uint32_t(0)); }); (num(t87212) - num(G.heldAt_5630)); }) > 250.0))) {
(void)call(G.pedals_5632, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S36_5584, NM(1019), SITE(56311)), TX(2787))) {
{
{
Value q2_43169 = ({ const Value t87213[] = {TX(4861)}; call(G.__5557, undefined, t87213, uint32_t(1)); }); bool off3_43170 = !truthy(({ const Value t87217 = get(G.tour_5829, NM(1701), SITE(56312)); !truthy(t87217) ? t87217 : ({ Value t87215; t87215 = ({ const Value t87216 = get(G.tour_5829, NM(1475), SITE(56313)); if (t87216.none()) goto L87214; get(t87216, NM(2404), SITE(56314)); }); L87214: t87215; }); }));
if ((equal(get(G.S36_5584, NM(322), SITE(56315)), TX(2787)) && !equal(get(q2_43169, NM(952), SITE(56316)), Value(off3_43170)))) {
(void)({ const bool t87218 = off3_43170; set(q2_43169, NM(952), Value(t87218), SITE(56317)); t87218; });
}
}
(void)({ const Value t87219 = G.tour_5829; ({ const Value t87220[] = {t_43163->v, Value(dt_43162)}; invoke(t87219, NM(397), SITE(56318), t87220, uint32_t(2)); }); });
(void)({ const Value t87221 = G.report_205; ({ const Value t87222[] = {TX(159)}; invoke(t87221, NM(757), SITE(56319), t87222, uint32_t(1)); }); });
(void)({ Value t87224 = G.tour_5829; ({ const Value t87223 = G.trip2_5866; set(t87224, NM(2415), t87223, SITE(56320)); t87223; }); });
{
Value go4_43171 = ({ const Value t87229 = ({ const Value t87225 = get(G.body2_5558, NM(18), SITE(56321)); ({ const Value t87226[] = {TX(4885)}; invoke(t87225, NM(2345), SITE(56322), t87226, uint32_t(1)); }); }); !truthy(t87229) ? t87229 : Value(!truthy(({ const Value t87227 = get(G.body2_5558, NM(18), SITE(56323)); ({ const Value t87228[] = {TX(5019)}; invoke(t87227, NM(2345), SITE(56324), t87228, uint32_t(1)); }); }))); });
if (!truthy(go4_43171)) {
(void)(G.coverAt_5761 = ({ const Value t87230 = global(NM(1028), SITE(56325)); invoke(t87230, NM(939), SITE(56326), nullptr, uint32_t(0)); }));
}
(void)({ Value t87237 = G.tour_5829; ({ const Value t87236 = ({ const Value t87235 = go4_43171; !truthy(t87235) ? t87235 : Value((!truthy(({ const Value t87231 = get(G.body2_5558, NM(18), SITE(56327)); ({ const Value t87232[] = {TX(1743)}; invoke(t87231, NM(2345), SITE(56328), t87232, uint32_t(1)); }); })) || (({ Value t87234 = ({ const Value t87233 = global(NM(1028), SITE(56329)); invoke(t87233, NM(939), SITE(56330), nullptr, uint32_t(0)); }); (num(t87234) - num(G.coverAt_5761)); }) > 320.0))); }); set(t87237, NM(178), t87236, SITE(56331)); t87236; }); });
}
(void)({ const Value t87238[] = {Value(function(w6094, "", 0, {Value(reinterpret_cast<uint64_t>(t_43163), 0)}, 2))}; call(G.safely_5883, undefined, t87238, uint32_t(1)); });
(void)({ const Value t87239 = G.report_205; ({ const Value t87240[] = {TX(2787)}; invoke(t87239, NM(757), SITE(56332), t87240, uint32_t(1)); }); });
Value c2_43168 = ({ const Value t87241[] = {TX(4872)}; call(G.__5557, undefined, t87241, uint32_t(1)); });
(void)({ const Value t87242 = get(c2_43168, NM(18), SITE(56333)); ({ const Value t87243[] = {TX(2415), Value((less(get(t_43163->v, NM(2381), SITE(56334)), Value(0.0), 1) || less(({ Value t87245; t87245 = ({ const Value t87246 = get(G.tour_5829, NM(2416), SITE(56335)); if (t87246.none()) goto L87244; get(t87246, NM(1379), SITE(56336)); }); L87244: t87245; }), Value(0.0), 1)))}; invoke(t87242, NM(19), SITE(56337), t87243, uint32_t(2)); }); });
(void)f6083(c2_43168, TX(4873));
}
}
(void)({ const Value t87247[] = {Value(dt_43162)}; call(G.showBuild_5757, undefined, t87247, uint32_t(1)); });
(void)({ const Value t87248 = G.radio2_5569; ({ const Value t87249[] = {({ const Value t87251 = ({ const bool t87250 = equal(get(G.S36_5584, NM(1019), SITE(56338)), TX(2201)); !t87250 ? Value(t87250) : get(G.S36_5584, NM(2337), SITE(56339)); }); !truthy(t87251) ? t87251 : Value(!truthy(get(global(NM(5), SITE(56340)), NM(952), SITE(56341)))); })}; invoke(t87248, NM(397), SITE(56342), t87249, uint32_t(1)); }); });
(void)({ Value t87253 = G.curve6_5575; ({ const Value t87252 = (equal(get(G.S36_5584, NM(1019), SITE(56343)), TX(2201)) ? G.stage_5577 : null); set(t87253, NM(336), t87252, SITE(56344)); t87252; }); });
if (equal(get(G.S36_5584, NM(1019), SITE(56345)), TX(2201))) {
{
(void)({ const Value t87254 = G.stage_5577; ({ const Value t87255[] = {t_43163->v, Value(dt_43162)}; invoke(t87254, NM(397), SITE(56346), t87255, uint32_t(2)); }); });
if (truthy(get(get(G.stage_5577, NM(77), SITE(56347)), NM(4), SITE(56348)))) {
(void)({ const Value t87256[] = {Value(function(w6095, "", 0, {Value(reinterpret_cast<uint64_t>(t_43163), 0)}, 2))}; call(G.safely_5883, undefined, t87256, uint32_t(1)); });
}
}
}
{
Value B12_43172 = get(G.body2_5558, NM(18), SITE(56349));
if (truthy(({ const bool t87261 = !truthy(({ const Value t87257 = B12_43172; ({ const Value t87258[] = {TX(4885)}; invoke(t87257, NM(2345), SITE(56350), t87258, uint32_t(1)); }); })); t87261 ? Value(t87261) : ({ const Value t87259 = B12_43172; ({ const Value t87260[] = {TX(5019)}; invoke(t87259, NM(2345), SITE(56351), t87260, uint32_t(1)); }); }); }))) {
(void)(G.coverAt_5761 = ({ const Value t87262 = global(NM(1028), SITE(56352)); invoke(t87262, NM(939), SITE(56353), nullptr, uint32_t(0)); }));
}
(void)({ Value t87272 = G.HUD_63; ({ const Value t87271 = ({ const Value t87270 = ({ const Value t87267 = ({ const Value t87263 = B12_43172; ({ const Value t87264[] = {TX(1743)}; invoke(t87263, NM(2345), SITE(56354), t87264, uint32_t(1)); }); }); !truthy(t87267) ? t87267 : ({ const Value t87265 = B12_43172; ({ const Value t87266[] = {TX(4824)}; invoke(t87265, NM(2345), SITE(56355), t87266, uint32_t(1)); }); }); }); !truthy(t87270) ? t87270 : Value((({ Value t87269 = ({ const Value t87268 = global(NM(1028), SITE(56356)); invoke(t87268, NM(939), SITE(56357), nullptr, uint32_t(0)); }); (num(t87269) - num(G.coverAt_5761)); }) < 320.0)); }); set(t87272, NM(847), t87271, SITE(56358)); t87271; }); });
}
(void)f6086(t_43163->v);
{
Value seat3_43173 = ({ const Value t87281 = ({ const Value t87277 = ({ const Value t87275 = ({ const Value t87273 = get(G.body2_5558, NM(18), SITE(56359)); ({ const Value t87274[] = {TX(4860)}; invoke(t87273, NM(2345), SITE(56360), t87274, uint32_t(1)); }); }); !truthy(t87275) ? t87275 : Value(!!truthy(get(G.mini_5572, NM(128), SITE(56361)))); }); !truthy(t87277) ? t87277 : Value(!equal(get(({ const Value t87276[] = {get(get(G.mini_5572, NM(77), SITE(56363)), NM(324), SITE(56364))}; call(global(NM(2417), SITE(56362)), undefined, t87276, uint32_t(1)); }), NM(2418), SITE(56365)), TX(203))); }); !truthy(t87281) ? t87281 : Value(!!truthy(({ Value t87279; t87279 = ({ const Value t87280 = (equal(get(G.S36_5584, NM(1019), SITE(56369)), TX(2787)) ? get(G.tour_5829, NM(1475), SITE(56366)) : (equal(get(G.S36_5584, NM(1019), SITE(56368)), TX(38)) ? get(G.strip4_5576, NM(1475), SITE(56367)) : null)); if (t87280.none()) goto L87278; get(t87280, NM(2404), SITE(56370)); }); L87278: t87279; }))); });
if (!equal(({ const Value t87282 = get(G.body2_5558, NM(18), SITE(56371)); ({ const Value t87283[] = {TX(4824)}; invoke(t87282, NM(2345), SITE(56372), t87283, uint32_t(1)); }); }), seat3_43173)) {
{
(void)({ const Value t87284 = get(G.body2_5558, NM(18), SITE(56373)); ({ const Value t87285[] = {TX(4824), seat3_43173}; invoke(t87284, NM(19), SITE(56374), t87285, uint32_t(2)); }); });
(void)({ Value t87288 = G.tour_5829; ({ const double t87287 = ({ const double t87286 = 0.0; set(G.strip4_5576, NM(1670), Value(t87286), SITE(56375)); t87286; }); set(t87288, NM(1670), Value(t87287), SITE(56376)); t87287; }); });
(void)({ Value t87290 = G.mini_5572; ({ const Value t87289 = (truthy(seat3_43173) ? G.tach_5570 : null); set(t87290, NM(568), t87289, SITE(56377)); t87289; }); });
(void)({ Value t87293 = get(G.mini_5572, NM(77), SITE(56380)); ({ const bool t87292 = ({ const bool t87291 = true; set(get(G.tach_5570, NM(77), SITE(56378)), NM(2361), Value(t87291), SITE(56379)); t87291; }); set(t87293, NM(2361), Value(t87292), SITE(56381)); t87292; }); });
}
}
Value off3_43174 = ({ const Value t87297 = seat3_43173; !truthy(t87297) ? t87297 : Value(!!truthy(({ Value t87295; t87295 = ({ const Value t87296 = (equal(get(G.S36_5584, NM(1019), SITE(56384)), TX(2787)) ? get(G.tour_5829, NM(1475), SITE(56382)) : get(G.strip4_5576, NM(1475), SITE(56383))); if (t87296.none()) goto L87294; get(t87296, NM(300), SITE(56385)); }); L87294: t87295; }))); });
if (!equal(({ const Value t87298 = get(G.body2_5558, NM(18), SITE(56386)); ({ const Value t87299[] = {TX(5020)}; invoke(t87298, NM(2345), SITE(56387), t87299, uint32_t(1)); }); }), off3_43174)) {
{
(void)({ const Value t87300 = get(G.body2_5558, NM(18), SITE(56388)); ({ const Value t87301[] = {TX(5020), off3_43174}; invoke(t87300, NM(19), SITE(56389), t87301, uint32_t(2)); }); });
(void)({ Value t87304 = G.tour_5829; ({ const double t87303 = ({ const double t87302 = 0.0; set(G.strip4_5576, NM(1670), Value(t87302), SITE(56390)); t87302; }); set(t87304, NM(1670), Value(t87303), SITE(56391)); t87303; }); });
}
}
}
if (less(get(G.EYE_75, NM(30), SITE(56392)), Value(0.0), 1)) {
({ const Value t87305 = G.EYE_75; const Value t87307 = get(t87305, NM(30), SITE(56393)); const double t87308 = (num(t87307) - 1.0); set(t87305, NM(30), Value(t87308), SITE(56394)); t87308; });
}
{
(void)({ Value t87310 = G.EYE_75; ({ const bool t87309 = equal(get(G.S36_5584, NM(1019), SITE(56395)), TX(38)); set(t87310, NM(1784), Value(t87309), SITE(56396)); t87309; }); });
Value run9_43175 = ({ const Value t87311 = get(G.EYE_75, NM(1784), SITE(56397)); !truthy(t87311) ? t87311 : Value((equal(get(t_43163->v, NM(1756), SITE(56398)), Value(1.0)) || equal(get(t_43163->v, NM(1756), SITE(56399)), Value(2.0)))); }); double e_43176 = Jmin(1.0, Jmax(0.0, num(({ Value t87312 = get(G.EYE_75, NM(101), SITE(56400)); add(t87312, Value(((truthy(run9_43175) ? dt_43162 : (-dt_43162)) * 4.0))); }))));
(void)({ const double t87313 = e_43176; set(G.EYE_75, NM(101), Value(t87313), SITE(56401)); t87313; });
if (!equal(({ const Value t87314 = get(G.body2_5558, NM(18), SITE(56402)); ({ const Value t87315[] = {TX(2896)}; invoke(t87314, NM(2345), SITE(56403), t87315, uint32_t(1)); }); }), run9_43175)) {
(void)({ const Value t87316 = get(G.body2_5558, NM(18), SITE(56404)); ({ const Value t87317[] = {TX(2896), run9_43175}; invoke(t87316, NM(19), SITE(56405), t87317, uint32_t(2)); }); });
}
}
{
Value l_43177 = get(G.SEEN_140, NM(257), SITE(56406)); double to_43178 = ((!equal(get(G.S36_5584, NM(1019), SITE(56407)), TX(2201)) && less(get(G.lamps2_5704, NM(450), SITE(56408)), Value(0.0), 1)) ? 1.0 : 0.0);
(void)({ const Value t87320 = ((std::fabs((to_43178 - num(get(l_43177, NM(101), SITE(56412))))) < 0.01) ? Value(to_43178) : ({ Value t87319 = get(l_43177, NM(101), SITE(56409)); add(t87319, Value(({ double t87318 = (less(Value(to_43178), get(l_43177, NM(101), SITE(56410)), 1) ? 1.0 : (-1.0)); (t87318 * Jmin(std::fabs((to_43178 - num(get(l_43177, NM(101), SITE(56411))))), (dt_43162 / 0.3))); }))); })); set(l_43177, NM(101), t87320, SITE(56413)); t87320; });
(void)({ const Value t87322 = ({ const Value t87321 = (equal(get(G.S36_5584, NM(1019), SITE(56417)), TX(2787)) ? get(G.tour_5829, NM(490), SITE(56414)) : (equal(get(G.S36_5584, NM(1019), SITE(56416)), TX(38)) ? get(G.strip4_5576, NM(490), SITE(56415)) : null)); truthy(t87321) ? t87321 : call(G.noon_293, undefined, nullptr, uint32_t(0)); }); set(l_43177, NM(490), t87322, SITE(56418)); t87322; });
if (truthy(({ const bool t87325 = ({ Value t87324 = G.nightI_5702; !equal(t87324, ({ const Value t87323[] = {get(G.S36_5584, NM(110), SITE(56419))}; call(G.bodyOf_89, undefined, t87323, uint32_t(1)); })); }); !t87325 ? Value(t87325) : G.panels_5701; }))) {
{
(void)(G.nightI_5702 = ({ const Value t87326[] = {get(G.S36_5584, NM(110), SITE(56420))}; call(G.bodyOf_89, undefined, t87326, uint32_t(1)); }));
(void)({ const Value t87327 = global(NM(50), SITE(56421)); ({ const Value t87328[] = {l_43177, ({ const Value t87329[] = {G.nightI_5702}; call(G.nightOf_5703, undefined, t87329, uint32_t(1)); })}; invoke(t87327, NM(427), SITE(56422), t87328, uint32_t(2)); }); });
}
}
(void)({ const Value t87331 = ({ const Value t87330 = get(G.lamps2_5704, NM(1372), SITE(56423)); !truthy(t87330) ? t87330 : Value(less(get(t_43163->v, NM(1394), SITE(56424)), Value(0.0), 1)); }); set(l_43177, NM(1372), t87331, SITE(56425)); t87331; });
}
(void)({ const Value t87332 = global(NM(50), SITE(56426)); ({ const Value t87333[] = {G.SEEN_140, made(SHAPE(1073), {get(get(get(G.S36_5584, NM(930), SITE(56427)), NM(2117), SITE(56428)), NM(1914), SITE(56429)), Value((!!truthy(get(get(G.S36_5584, NM(2327), SITE(56430)), NM(271), SITE(56431))) && !equal(get(get(G.S36_5584, NM(1034), SITE(56432)), NM(271), SITE(56433)), Value(4.0)))), ({ Value t87334 = listed({TX(1351), TX(3035), TX(1334), TX(5021), TX(3235)}); element(t87334, get(get(G.S36_5584, NM(1034), SITE(56434)), NM(271), SITE(56435))); }), get(G.tach_5570, NM(107), SITE(56436)), get(G.tach_5570, NM(565), SITE(56437))})}; invoke(t87332, NM(427), SITE(56438), t87333, uint32_t(2)); }); });
if (less(get(G.HUD_63, NM(218), SITE(56439)), Value(3.0), 0)) {
{
(void)({ const Value t87335 = G.tach_5570; ({ const Value t87336[] = {t_43163->v, G.SEEN_140, Value(dt_43162)}; invoke(t87335, NM(307), SITE(56440), t87336, uint32_t(3)); }); });
if (truthy(get(get(G.mini_5572, NM(77), SITE(56441)), NM(4), SITE(56442)))) {
(void)({ const Value t87337 = G.mini_5572; ({ const Value t87338[] = {t_43163->v}; invoke(t87337, NM(307), SITE(56443), t87338, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_5571, NM(77), SITE(56444)), NM(4), SITE(56445)))) {
(void)({ const Value t87339 = G.chan_5571; ({ const Value t87340[] = {t_43163->v, Value(dt_43162)}; invoke(t87339, NM(307), SITE(56446), t87340, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces_5573, NM(77), SITE(56447)), NM(4), SITE(56448)))) {
(void)({ const Value t87341 = G.traces_5573; ({ const Value t87342[] = {t_43163->v}; invoke(t87341, NM(307), SITE(56449), t87342, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_5574, NM(77), SITE(56450)), NM(4), SITE(56451)))) {
(void)({ const Value t87343 = G.cyl_5574; ({ const Value t87344[] = {t_43163->v, get(G.host3_5565, NM(2420), SITE(56452))}; invoke(t87343, NM(307), SITE(56453), t87344, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve6_5575, NM(77), SITE(56454)), NM(4), SITE(56455)))) {
(void)({ const Value t87345 = G.curve6_5575; ({ const Value t87346[] = {t_43163->v}; invoke(t87345, NM(307), SITE(56456), t87346, uint32_t(1)); }); });
}
(void)({ const Value t87347 = G.report_205; ({ const Value t87348[] = {TX(5022)}; invoke(t87347, NM(757), SITE(56457), t87348, uint32_t(1)); }); });
if (truthy(({ const Value t87349 = get(get(G.strip4_5576, NM(77), SITE(56458)), NM(4), SITE(56459)); !truthy(t87349) ? t87349 : Value(equal(get(G.S36_5584, NM(1019), SITE(56460)), TX(38))); }))) {
{
(void)({ const Value t87350[] = {Value(function(w6096, "", 0, {Value(reinterpret_cast<uint64_t>(t_43163), 0), Value(dt_43162)}, 2))}; call(G.safely_5883, undefined, t87350, uint32_t(1)); });
(void)({ const Value t87351 = G.report_205; ({ const Value t87352[] = {TX(38)}; invoke(t87351, NM(757), SITE(56461), t87352, uint32_t(1)); }); });
}
}
if (((G.slow4_5863 = (G.slow4_5863 + dt_43162)) > 0.5)) {
{
(void)(G.slow4_5863 = 0.0);
(void)({ Value t87355 = ({ const Value t87353[] = {TX(5025)}; call(G.__5557, undefined, t87353, uint32_t(1)); }); ({ const Value t87354 = glue({TX(5023), Value(Jround((num(get(G.host3_5565, NM(2421), SITE(56462))) * 100.0))), TX(5024)}); set(t87355, NM(2317), t87354, SITE(56463)); t87354; }); });
}
}
return undefined;
}
// function 319
Value w6146(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t87653 = self; invoke(t87653, NM(2461), SITE(56751), nullptr, uint32_t(0)); });
}
// mix 3814
Value w6449(const Call& c) { (void)c;     Value a2_45016 = c[0]; Value b_45017 = c[1]; Value f3_45018 = c[2]; 
return add(a2_45016, Value(((num(b_45017) - num(a2_45016)) * num(f3_45018))));
}
// wood 4211
Value w6491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45309 = c[0]; Value t_45310 = c[1]; Value w_45311 = c[2]; Value h4_45312 = c[3]; Value r_45313 = c[4]; Value dark5_45314 = c[5]; Value light4_45315 = c[6]; Value t92289 = c[7]; if (t92289.undef()) t92289 = Value(5.0); Value seed2_45316 = t92289; 
Value x_45317 = get(self, NM(7), SITE(59844));
(void)({ const Value t92290 = self; ({ const Value t92291[] = {l_45309, t_45310, w_45311, h4_45312, r_45313, ({ const Value t92292 = self; ({ const Value t92293[] = {l_45309, t_45310, add(l_45309, Value((num(w_45311) * 0.3))), add(t_45310, h4_45312), light4_45315, dark5_45314, light4_45315, dark5_45314}; invoke(t92292, NM(1062), SITE(59845), t92293, uint32_t(8)); }); })}; invoke(t92290, NM(82), SITE(59846), t92291, uint32_t(6)); }); });
(void)({ const Value t92294 = x_45317; invoke(t92294, NM(31), SITE(59847), nullptr, uint32_t(0)); });
(void)({ const Value t92295 = x_45317; invoke(t92295, NM(290), SITE(59848), nullptr, uint32_t(0)); });
Box* s2_45318 = box(seed2_45316);

{ double i_45320 = 0.0;
for (; (i_45320 < 46.0); (i_45320 = (i_45320 + 1.0))) {
{
Value y_45321 = add(t_45310, Value(((num(h4_45312) * i_45320) / 45.0))); double a2_45322 = (2.0 + (f6492(s2_45318) * 5.0)); double f3_45323 = (0.02 + (f6492(s2_45318) * 0.03)); double p_45324 = (f6492(s2_45318) * 9.0);
(void)({ const Value t92297 = (truthy(double(i32(i_45320) & i32(1.0))) ? TX(5774) : TX(5775)); set(x_45317, NM(158), t92297, SITE(59849)); t92297; });
(void)({ const double t92298 = (0.5 + (f6492(s2_45318) * 1.6)); set(x_45317, NM(162), Value(t92298), SITE(59850)); t92298; });
(void)({ const Value t92299 = x_45317; invoke(t92299, NM(159), SITE(59851), nullptr, uint32_t(0)); });
{ Value q2_45325 = l_45309;
for (; ({ Value t92301 = q2_45325; less(t92301, add(l_45309, w_45311), 2); }); (void)(q2_45325 = add(q2_45325, Value(5.0)))) {
(void)({ const Value t92302 = x_45317; ({ const Value t92303[] = {q2_45325, ({ Value t92304 = add(y_45321, Value((std::sin(((num(q2_45325) * f3_45323) + p_45324)) * a2_45322))); add(t92304, Value(((std::sin((((num(q2_45325) * f3_45323) * 2.7) + (p_45324 * 2.0))) * a2_45322) * 0.4))); })}; invoke(t92302, NM(165), SITE(59852), t92303, uint32_t(2)); }); });
} }
(void)({ const Value t92305 = x_45317; invoke(t92305, NM(163), SITE(59853), nullptr, uint32_t(0)); });
}
} }
{ double i_45326 = 0.0;
for (; (i_45326 < 9.0); (i_45326 = (i_45326 + 1.0))) {
{
Value px3_45327 = add(l_45309, Value((f6492(s2_45318) * num(w_45311)))); Value py2_45328 = add(t_45310, Value((f6492(s2_45318) * num(h4_45312)))); double q2_45329 = (2.0 + (f6492(s2_45318) * 4.0));
{ double j_45330 = 3.0;
for (; (j_45330 > 0.0); (j_45330 = (j_45330 - 1.0))) {
(void)({ const Value t92308 = self; ({ const Value t92309[] = {px3_45327, py2_45328, Value(((q2_45329 * j_45330) * 0.7)), Value(0.8), glue({TX(5776), Value((0.5 - (j_45330 * 0.1))), TX(21)})}; invoke(t92308, NM(47), SITE(59854), t92309, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t92310 = x_45317; invoke(t92310, NM(38), SITE(59855), nullptr, uint32_t(0)); });
return undefined;
}
// box 4446
Value w6523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_45505 = c[0]; Value t_45506 = c[1]; Value w_45507 = c[2]; Value h4_45508 = c[3]; Value r_45509 = c[4]; Value c2_45510 = c[5]; Value e_45511 = c[6]; Value ew_45512 = c[7]; 
if (truthy(({ const Value t92651 = get(self, NM(32), SITE(60085)); !truthy(t92651) ? t92651 : ({ const Value t92649 = self; ({ const Value t92650[] = {add(l_45505, Value((num(w_45507) / 2.0))), add(t_45506, Value((num(h4_45508) / 2.0)))}; invoke(t92649, NM(479), SITE(60086), t92650, uint32_t(2)); }); }); }))) {
(void)({ const Value t92652[] = {l_45505, t_45506, w_45507, h4_45508, r_45509, c2_45510, e_45511, ew_45512}; call(superGet(HOMECLASS, NM(82), false, self), self, t92652, uint32_t(8)); });
} else {
if (truthy(({ const Value t92653 = c2_45510; !truthy(t92653) ? t92653 : Value(equal(get(self, NM(700), SITE(60087)), c2_45510)); }))) {
(void)({ const Value t92654[] = {l_45505, t_45506, w_45507, h4_45508, r_45509, ({ const Value t92658 = get(self, NM(181), SITE(60088)); truthy(t92658) ? t92658 : ({ const Value t92655[] = {({ const Value t92656[] = {TX(5399), ({ const Value t92657 = get(self, NM(115), SITE(60089)); truthy(t92657) ? t92657 : TX(5784); }), Value(0.5)}; call(G.toward_114, undefined, t92656, uint32_t(3)); }), TX(1492), Value(0.25)}; call(G.toward_114, undefined, t92655, uint32_t(3)); }); })}; call(superGet(HOMECLASS, NM(82), false, self), self, t92654, uint32_t(6)); });
} else {
if (truthy(({ const Value t92666 = ({ const Value t92659 = c2_45510; !truthy(t92659) ? t92659 : Value(equal(get(self, NM(2536), SITE(60090)), c2_45510)); }); truthy(t92666) ? t92666 : ({ const bool t92665 = equal(Value(kindOf(c2_45510)), TX(100)); !t92665 ? Value(t92665) : ({ const Value t92664 = ({ const Value t92660 = self; ({ const Value t92661[] = {c2_45510}; invoke(t92660, NM(1621), SITE(60091), t92661, uint32_t(1)); }); }); truthy(t92664) ? t92664 : Value((less(get(({ const Value t92662[] = {c2_45510}; call(G.hue_111, undefined, t92662, uint32_t(1)); }), NM(77), SITE(60092)), Value(0.6), 1) && less(get(({ const Value t92663[] = {c2_45510}; call(G.hue_111, undefined, t92663, uint32_t(1)); }), NM(183), SITE(60093)), Value(0.5), 1))); }); }); }))) {
(void)({ const Value t92667[] = {l_45505, t_45506, w_45507, h4_45508, r_45509, c2_45510}; call(superGet(HOMECLASS, NM(82), false, self), self, t92667, uint32_t(6)); });
} else {
{
(void)({ const Value t92668 = get(self, NM(7), SITE(60094)); invoke(t92668, NM(159), SITE(60095), nullptr, uint32_t(0)); });
(void)({ const Value t92669 = get(self, NM(7), SITE(60096)); ({ const Value t92670[] = {l_45505, t_45506, w_45507, h4_45508}; invoke(t92669, NM(214), SITE(60097), t92670, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// back 4594
Value w6548(const Call& c) { Globals& G = *now_; (void)c;     Value p_45590 = c[0]; Value S37_45591 = c[1]; 
Value x_45592 = get(p_45590, NM(7), SITE(60214));
(void)({ const Value t92843 = p_45590; ({ const Value t92844[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t92845 = p_45590; ({ const Value t92846[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(5170), TX(5812), TX(5162), TX(5246)}; invoke(t92845, NM(1062), SITE(60215), t92846, uint32_t(8)); }); })}; invoke(t92843, NM(82), SITE(60216), t92844, uint32_t(6)); }); });
(void)({ const Value t92847 = p_45590; ({ const Value t92848[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t92849 = p_45590; ({ const Value t92850[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(1544), TX(5813), TX(5328)}; invoke(t92849, NM(1062), SITE(60217), t92850, uint32_t(7)); }); }), TX(5162)}; invoke(t92847, NM(82), SITE(60218), t92848, uint32_t(7)); }); });
(void)({ const Value t92851 = p_45590; ({ const Value t92852[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t92851, NM(2523), SITE(60219), t92852, uint32_t(4)); }); });
(void)({ const Value t92853 = p_45590; ({ const Value t92854[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t92853, NM(2523), SITE(60220), t92854, uint32_t(4)); }); });
(void)({ const Value t92855 = p_45590; ({ const Value t92856[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t92857 = p_45590; ({ const Value t92858[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t92857, NM(1047), SITE(60221), t92858, uint32_t(3)); }); })}; invoke(t92855, NM(231), SITE(60222), t92856, uint32_t(4)); }); });
(void)({ const Value t92859 = p_45590; ({ const Value t92860[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1691)}; invoke(t92859, NM(47), SITE(60223), t92860, uint32_t(5)); }); });
(void)({ const Value t92861 = p_45590; ({ const Value t92862[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5433)}; invoke(t92861, NM(231), SITE(60224), t92862, uint32_t(4)); }); });
(void)({ const Value t92863 = p_45590; ({ const Value t92864[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(5814)}; invoke(t92863, NM(231), SITE(60225), t92864, uint32_t(4)); }); });
(void)({ const Value t92865 = p_45590; ({ const Value t92866[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(5815), ({ const Value t92867 = p_45590; ({ const Value t92868[] = {S37_45591, Value(0.0)}; invoke(t92867, NM(1385), SITE(60226), t92868, uint32_t(2)); }); }), ({ const Value t92869 = p_45590; ({ const Value t92870[] = {S37_45591, get(S37_45591, NM(288), SITE(60227))}; invoke(t92869, NM(1385), SITE(60228), t92870, uint32_t(2)); }); })}; invoke(t92865, NM(47), SITE(60229), t92866, uint32_t(7)); }); });
(void)({ const Value t92871 = p_45590; ({ const Value t92872[] = {S37_45591, Value(62.0), made(SHAPE(1153), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(1357), TX(1357), TX(5816)}), TX(5333)})}; invoke(t92871, NM(2509), SITE(60230), t92872, uint32_t(3)); }); });
(void)({ const Value t92873 = p_45590; ({ const Value t92874[] = {S37_45591, get(S37_45591, NM(1097), SITE(60231)), get(S37_45591, NM(288), SITE(60232)), Value(65.0), Value(5.0), TX(5333)}; invoke(t92873, NM(901), SITE(60233), t92874, uint32_t(6)); }); });
(void)({ const Value t92875 = p_45590; ({ const Value t92876[] = {S37_45591, Value(41.0), Value(16.5), TX(265), made(SHAPE(1112), {({ Obj* t92877 = object(3); copyInto(t92877, G.BOLD_132); t92877->put(NM(4), Value(0.56)); t92877->put(NM(122), Value(0.19)); Value{t92877}; }), TX(5817)})}; invoke(t92875, NM(2510), SITE(60234), t92876, uint32_t(5)); }); });
(void)({ const Value t92878 = p_45590; ({ const Value t92879[] = {add(TX(5423), get(S37_45591, NM(2511), SITE(60235))), Value(0.0), Value(29.0), Value(8.0), TX(5782), made(SHAPE(1154), {TX(5620), Value(700.0)})}; invoke(t92878, NM(596), SITE(60236), t92879, uint32_t(6)); }); });
(void)({ const Value t92880 = p_45590; ({ const Value t92881[] = {listed({Value(52.0), Value((-66.0)), Value(64.0), Value((-78.0)), Value(82.0), Value((-68.0)), Value(74.0), Value((-54.0))}), Value(3.0), ({ const Value t92882 = p_45590; ({ const Value t92883[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t92882, NM(1699), SITE(60237), t92883, uint32_t(3)); }); }), TX(5162)}; invoke(t92880, NM(278), SITE(60238), t92881, uint32_t(4)); }); });
(void)({ const Value t92884 = p_45590; ({ const Value t92885[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(5170), TX(1539)}; invoke(t92884, NM(269), SITE(60239), t92885, uint32_t(7)); }); });
(void)({ const Value t92886 = p_45590; ({ const Value t92887[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(5170), TX(1539)}; invoke(t92886, NM(269), SITE(60240), t92887, uint32_t(7)); }); });
return undefined;
}
// pos 5192
Value w6589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_45820 = c[0]; Value r_45821 = c[1]; 
Value f3_45822 = ({ const Value t93814[] = {Value((num(r_45821) / num(get(S37_45820, NM(288), SITE(60815)))))}; call(G.clamp2_98, undefined, t93814, uint32_t(1)); });
return listed({({ const Value t93815 = self; ({ const Value t93816[] = {f3_45822}; invoke(t93815, NM(83), SITE(60816), t93816, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t93817 = self; ({ const Value t93818[] = {f3_45822}; invoke(t93817, NM(635), SITE(60817), t93818, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// pos 5504
Value w6612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_45947 = c[0]; Value r_45948 = c[1]; 
Value f3_45949 = ({ const Value t94238[] = {Value((num(r_45948) / num(get(S37_45947, NM(288), SITE(61082)))))}; call(G.clamp2_98, undefined, t94238, uint32_t(1)); }); const Value t94241 = listOf(({ const Value t94239 = self; ({ const Value t94240[] = {f3_45949, Value(1.0)}; invoke(t94239, NM(53), SITE(61083), t94240, uint32_t(2)); }); })); Value a2_45950 = element(t94241, 0.0); Value b_45951 = element(t94241, 1.0);
return (less(f3_45949, Value(0.34), 0) ? listed({add(a2_45950, Value(6.0)), add(b_45951, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_45950, Value(3.0)), ({ Value t94242 = add(b_45951, Value(8.0)); add(t94242, Value((num(f3_45949) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// Y 5721
Value w6632(const Call& c) { (void)c;     Value f3_46059 = c[0]; 
return Value((60.0 - (104.0 * num(f3_46059))));
}
// live 5824
Value w6644(const Call& c) { Globals& G = *now_; (void)c;     Value p_46110 = c[0]; Value S37_46111 = c[1]; Value D9_46112 = c[2]; Value v_46113 = c[3]; 
Value t_46114 = get(v_46113, NM(122), SITE(61376));
(void)({ const Value t94705 = listed({({ const Value t94700[] = {t_46114, D9_46112}; call(G.press_120, undefined, t94700, uint32_t(2)); }), ({ const Value t94701[] = {t_46114}; call(G.oilP_116, undefined, t94701, uint32_t(1)); }), ({ const Value t94702[] = {t_46114}; call(G.volt_121, undefined, t94702, uint32_t(1)); }), ({ const Value t94703[] = {t_46114}; call(G.water_118, undefined, t94703, uint32_t(1)); }), ({ const Value t94704[] = {t_46114, D9_46112}; call(G.fuel_119, undefined, t94704, uint32_t(2)); })}); ({ const Value t94706[] = {Value(function(w6645, "", 2, {p_46110}, 2))}; invoke(t94705, NM(21), SITE(61377), t94706, uint32_t(1)); }); });
(void)({ const Value t94707 = p_46110; ({ const Value t94708[] = {get(v_46113, NM(35), SITE(61378)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t94709 = v_46113; ({ const Value t94710[] = {TX(5658), TX(6023)}; invoke(t94709, NM(239), SITE(61379), t94710, uint32_t(2)); }); }), ({ Obj* t94711 = object(2); copyInto(t94711, G.SANS_128); t94711->put(NM(2461), Value(15.0)); Value{t94711}; })}; invoke(t94707, NM(2508), SITE(61380), t94708, uint32_t(6)); }); });
(void)({ const Value t94712 = p_46110; ({ const Value t94713[] = {get(v_46113, NM(899), SITE(61381)), Value(1.0), Value(68.8), Value(10.5), TX(5658), ({ Obj* t94714 = object(2); copyInto(t94714, G.SANS_128); t94714->put(NM(2461), Value(21.0)); Value{t94714}; })}; invoke(t94712, NM(2508), SITE(61382), t94713, uint32_t(6)); }); });
(void)({ const Value t94715 = p_46110; ({ const Value t94716[] = {get(v_46113, NM(2517), SITE(61383)), Value(24.0), Value(69.2), Value(6.0), TX(6021), made(SHAPE(1115), {Value(19.0)})}; invoke(t94715, NM(37), SITE(61384), t94716, uint32_t(6)); }); });
(void)({ const Value t94717 = p_46110; ({ const Value t94718[] = {Value(0.0), Value(4.0), ({ const Value t94719 = p_46110; ({ const Value t94720[] = {S37_46111, get(v_46113, NM(0), SITE(61385))}; invoke(t94719, NM(1385), SITE(61386), t94720, uint32_t(2)); }); }), TX(5180), Value(47.0), Value(4.4), TX(5205), Value(9.0)}; invoke(t94717, NM(552), SITE(61387), t94718, uint32_t(8)); }); });
(void)({ const Value t94721 = p_46110; ({ const Value t94722[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t94723 = p_46110; ({ const Value t94724[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t94723, NM(1047), SITE(61388), t94724, uint32_t(3)); }); })}; invoke(t94721, NM(231), SITE(61389), t94722, uint32_t(4)); }); });
return undefined;
}
// function 5986
Value w6666(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_46190 = c.fn->held_()[0]; const Value p_46185 = c.fn->held_()[1];  Value i_46198 = c[0]; Value f3_46199 = c[1]; 
if (less(f3_46199, b_46190, 2)) {
(void)({ const Value t94966 = self; ({ const Value t94967[] = {p_46185, Value(1.0), f3_46199, TX(6213), Value(14.0)}; invoke(t94966, NM(1602), SITE(61552), t94967, uint32_t(5)); }); });
}
return undefined;
}
// a2 7285
Value f6804(double f3_46842) { Globals& G = *now_; 
return ({ const Value t96489[] = {({ const Value t96490[] = {Value((-140.0)), Value(140.0), ({ const Value t96491[] = {Value(f3_46842)}; call(G.clamp3_150, undefined, t96491, uint32_t(1)); })}; call(G.mix2_151, undefined, t96490, uint32_t(3)); })}; call(G.rad_152, undefined, t96489, uint32_t(1)); });
}
// angle 7545
Value w6845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_46969 = c[0]; Value v_46970 = c[1]; 
double e_46971 = (({ Value t96746 = get(c2_46969, NM(624), SITE(63166)); (num(t96746) - num(get(c2_46969, NM(1054), SITE(63167)))); }) * 0.014);
(void)(v_46970 = ({ const Value t96747[] = {v_46970, Value((num(get(c2_46969, NM(1054), SITE(63168))) - e_46971)), add(get(c2_46969, NM(624), SITE(63169)), Value(e_46971))}; call(G.clamp3_150, undefined, t96747, uint32_t(3)); }));
if (truthy(get(c2_46969, NM(335), SITE(63170)))) {
{
Value b_46972 = get(c2_46969, NM(335), SITE(63171));
{ double i_46973 = 1.0;
for (; ({ double t96749 = i_46973; less(Value(t96749), lengthOf(b_46972, SITE(63172)), 0); }); (i_46973 = (i_46973 + 1.0))) {
if ((({ Value t96750 = v_46970; less(t96750, element(element(b_46972, i_46973), 0.0), 2); }) || ({ double t96751 = i_46973; (t96751 == (num(lengthOf(b_46972, SITE(63173))) - 1.0)); }))) {
return ({ const Value t96752[] = {({ const Value t96753[] = {element(element(b_46972, (i_46973 - 1.0)), 1.0), element(element(b_46972, i_46973), 1.0), Value(({ double t96756 = ({ Value t96754 = v_46970; (num(t96754) - num(element(element(b_46972, (i_46973 - 1.0)), 0.0))); }); (t96756 / ({ Value t96755 = element(element(b_46972, i_46973), 0.0); (num(t96755) - num(element(element(b_46972, (i_46973 - 1.0)), 0.0))); })); }))}; call(G.mix2_151, undefined, t96753, uint32_t(3)); })}; call(G.rad_152, undefined, t96752, uint32_t(1)); });
}
} }
}
}
return ({ const Value t96757[] = {({ const Value t96758[] = {element(get(c2_46969, NM(95), SITE(63174)), 0.0), element(get(c2_46969, NM(95), SITE(63175)), 1.0), Value(({ double t96761 = ({ Value t96759 = v_46970; (num(t96759) - num(get(c2_46969, NM(1054), SITE(63176)))); }); (t96761 / ({ Value t96760 = get(c2_46969, NM(624), SITE(63177)); (num(t96760) - num(get(c2_46969, NM(1054), SITE(63178)))); })); }))}; call(G.mix2_151, undefined, t96758, uint32_t(3)); })}; call(G.rad_152, undefined, t96757, uint32_t(1)); });
}
// built 8323
Value w6938(const Call& c) { (void)c;     Value q2_47379 = c[0]; 
if (!truthy(get(q2_47379, NM(115), SITE(64332)))) {
return Value(1.0);
}
double n3_47380 = 0.0;
for (Walk t97952(get(q2_47379, NM(440), SITE(64333))); t97952.next();) { Value i_47381 = t97952.now();
if (!equal(i_47381, ({ 0.0; undefined; }))) {
(n3_47380 = (n3_47380 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t97953 = n3_47380; (t97953 / num(get(q2_47379, NM(115), SITE(64334)))); })));
}
// function 11722
Value w7159(const Call& c) { (void)c;     Value p_48455 = c[0]; Value q2_48456 = c[1]; 
return Value(({ Value t99848 = element(q2_48456, 1.0); (num(t99848) - num(element(p_48455, 1.0))); }));
}
// function 12655
Value w7242(const Call& c) { (void)c;   const double k_48984 = num(c.fn->held_()[0]);  Value e_48990 = c[0]; 
return Value((num(e_48990) * Jmin(1.1, (0.3 + (0.72 * k_48984)))));
}
// foot8 13636
double f7315(double X_49447, Value K_49417, Value z_49425) { 
return (num(({ const Value t102447 = get(K_49417, NM(78), SITE(67502)); ({ const Value t102448[] = {Value(X_49447), z_49425}; invoke(t102447, NM(53), SITE(67503), t102448, uint32_t(2)); }); })) - 1.0);
}
// function 13751
Value w7331(const Call& c) { (void)c;   const Value c2_49517 = c.fn->held_()[0];  Value p_49533 = c[0]; Value e_49534 = c[1]; 
return ({ const Value t102644 = c2_49517; const Value t102645 = element(t102644, (truthy(e_49534) ? TX(102) : TX(103))); ({ const Value t102646[] = {Value(({ Value t102647 = element(p_49533, 0.0); (num(t102647) - (num(element(p_49533, 2.0)) / 2.0)); })), element(p_49533, 1.0)}; call(t102645, t102644, t102646, uint32_t(2)); }); });
}
// sawmill 13771
Value w7333(const Call& c) { Globals& G = *now_; (void)c;     Value K_49546 = c[0]; Value i_49547 = c[1]; Value T4_49548 = c[2]; 
const Value t102651 = K_49546; needObject(t102651); Value c2_49549 = get(t102651, NM(128), SITE(67636)); const Value t102652 = T4_49548; needObject(t102652); Value m3_49550 = get(t102652, NM(235), SITE(67637)); Value X_49551 = get(t102652, NM(83), SITE(67638)); Value y_49552 = get(t102652, NM(8), SITE(67639)); Value mat5_49553 = get(t102652, NM(240), SITE(67640));
(void)({ const Value t102653 = get(T4_49548, NM(48), SITE(67641)); set(c2_49549, NM(158), t102653, SITE(67642)); t102653; });
(void)({ const double t102654 = 0.8; set(c2_49549, NM(162), Value(t102654), SITE(67643)); t102654; });
(void)({ const Value t102655 = c2_49549; invoke(t102655, NM(159), SITE(67644), nullptr, uint32_t(0)); });
(void)({ const Value t102656 = c2_49549; ({ const Value t102657[] = {X_49551, Value((num(y_49552) - (5.0 * num(m3_49550)))), Value((24.0 * num(m3_49550))), Value((5.4 * num(m3_49550)))}; invoke(t102656, NM(214), SITE(67645), t102657, uint32_t(4)); }); });
(void)({ const Value t102659 = ({ const Value t102658[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_49553, undefined, t102658, uint32_t(1)); }); set(c2_49549, NM(25), t102659, SITE(67646)); t102659; });
(void)({ const Value t102660 = c2_49549; invoke(t102660, NM(161), SITE(67647), nullptr, uint32_t(0)); });
(void)({ const Value t102661 = c2_49549; invoke(t102661, NM(163), SITE(67648), nullptr, uint32_t(0)); });
(void)({ const Value t102662 = c2_49549; invoke(t102662, NM(159), SITE(67649), nullptr, uint32_t(0)); });
(void)({ const Value t102663 = c2_49549; ({ const Value t102664[] = {Value((num(X_49551) - num(m3_49550))), Value((num(y_49552) - (4.8 * num(m3_49550))))}; invoke(t102663, NM(166), SITE(67650), t102664, uint32_t(2)); }); });
(void)({ const Value t102665 = c2_49549; ({ const Value t102666[] = {add(X_49551, Value((2.0 * num(m3_49550)))), Value((num(y_49552) - (8.4 * num(m3_49550))))}; invoke(t102665, NM(165), SITE(67651), t102666, uint32_t(2)); }); });
(void)({ const Value t102667 = c2_49549; ({ const Value t102668[] = {add(X_49551, Value((22.0 * num(m3_49550)))), Value((num(y_49552) - (8.4 * num(m3_49550))))}; invoke(t102667, NM(165), SITE(67652), t102668, uint32_t(2)); }); });
(void)({ const Value t102669 = c2_49549; ({ const Value t102670[] = {add(X_49551, Value((25.0 * num(m3_49550)))), Value((num(y_49552) - (4.8 * num(m3_49550))))}; invoke(t102669, NM(165), SITE(67653), t102670, uint32_t(2)); }); });
(void)({ const Value t102671 = c2_49549; invoke(t102671, NM(164), SITE(67654), nullptr, uint32_t(0)); });
(void)({ const Value t102674 = (less(get(K_49546, NM(332), SITE(67655)), Value(0.3), 1) ? ({ const Value t102672[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_49553, undefined, t102672, uint32_t(1)); }) : ({ const Value t102673[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_49553, undefined, t102673, uint32_t(1)); })); set(c2_49549, NM(25), t102674, SITE(67656)); t102674; });
(void)({ const Value t102675 = c2_49549; invoke(t102675, NM(161), SITE(67657), nullptr, uint32_t(0)); });
(void)({ const Value t102676 = c2_49549; invoke(t102676, NM(163), SITE(67658), nullptr, uint32_t(0)); });
(void)({ const Value t102678 = ({ const Value t102677[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_49553, undefined, t102677, uint32_t(1)); }); set(c2_49549, NM(25), t102678, SITE(67659)); t102678; });
(void)({ const Value t102679 = c2_49549; ({ const Value t102680[] = {add(X_49551, Value((3.0 * num(m3_49550)))), Value((num(y_49552) - (3.8 * num(m3_49550)))), Value((9.0 * num(m3_49550))), Value((4.0 * num(m3_49550)))}; invoke(t102679, NM(44), SITE(67660), t102680, uint32_t(4)); }); });
for (Walk t102681(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t102681.next();) { const Value t102682 = listOf(t102681.now()); Value a2_49554 = element(t102682, 0.0); Value n3_49555 = element(t102682, 1.0);
{ double b_49556 = 0.0;
for (; (b_49556 < 4.0); (b_49556 = (b_49556 + 1.0))) {
{ double e_49557 = 0.0;
for (; ({ double t102685 = e_49557; (t102685 < (num(n3_49555) - b_49556)); }); (e_49557 = (e_49557 + 1.0))) {
{
(void)({ const Value t102686 = c2_49549; invoke(t102686, NM(159), SITE(67661), nullptr, uint32_t(0)); });
(void)({ const Value t102687 = c2_49549; ({ const Value t102688[] = {add(X_49551, Value((num(add(a2_49554, Value((({ double t102689 = e_49557; (t102689 + (b_49556 / 2.0)); }) * 1.05)))) * num(m3_49550)))), Value((num(y_49552) - ((0.5 + (b_49556 * 0.9)) * num(m3_49550)))), Value((0.5 * num(m3_49550))), Value(0.0), Value(G.TAU11_539)}; invoke(t102687, NM(175), SITE(67662), t102688, uint32_t(5)); }); });
(void)({ const Value t102692 = ({ const Value t102690[] = {(truthy(double(i32(({ double t102691 = e_49557; (t102691 + b_49556); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_49553, undefined, t102690, uint32_t(1)); }); set(c2_49549, NM(25), t102692, SITE(67663)); t102692; });
(void)({ const Value t102693 = c2_49549; invoke(t102693, NM(161), SITE(67664), nullptr, uint32_t(0)); });
(void)({ const Value t102694 = c2_49549; invoke(t102694, NM(163), SITE(67665), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// function 13808
Value w7339(const Call& c) { Globals& G = *now_; (void)c;   const Value i_49559 = c.fn->held_()[0]; const Value K_49558 = c.fn->held_()[1]; const double w_49569 = num(c.fn->held_()[2]); const double h4_49568 = num(c.fn->held_()[3]);  Value a2_49590 = c[0]; 
return Value(({ double t102840 = f7336(a2_49590, K_49558, i_49559, w_49569); Jmax(t102840, ({ double t102839 = f7335(a2_49590, h4_49568, i_49559); (t102839 + ({ double t102838 = (11.0 + (7.0 * std::fabs(num(({ const Value t102837[] = {get(i_49559, NM(106), SITE(67765)), Value(9.0), Value((num(a2_49590) * 9.0))}; call(G.noise_227, undefined, t102837, uint32_t(3)); }))))); (t102838 * (1.0 - (num(a2_49590) * num(a2_49590)))); })); })); }));
}
// langlauf 14380
Value w7367(const Call& c) { Globals& G = *now_; (void)c;     Value K_49788 = c[0]; Value q2_49789 = c[1]; Value T4_49790 = c[2]; 
const Value t103399 = K_49788; needObject(t103399); Value c2_49791 = get(t103399, NM(128), SITE(68200)); Value css12_49792 = get(t103399, NM(233), SITE(68201)); Value L3_49793 = get(t103399, NM(171), SITE(68202));
{ double j_49794 = 0.0;
for (; ({ double t103403 = j_49794; (t103403 < (2.0 + (num(({ const Value t103401 = T4_49790; ({ const Value t103402[] = {Value(1.0)}; invoke(t103401, NM(126), SITE(68203), t103402, uint32_t(1)); }); })) * 3.0))); }); (j_49794 = (j_49794 + 1.0))) {
{
Value a2_49795 = ({ const Value t103404[] = {K_49788, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t103405 = T4_49790; ({ const Value t103406[] = {Value(j_49794)}; invoke(t103405, NM(126), SITE(68204), t103406, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t103407 = T4_49790; ({ const Value t103408[] = {Value((j_49794 + 4.0))}; invoke(t103407, NM(126), SITE(68205), t103408, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t103404, uint32_t(5)); }); Value X_49796 = ({ Value t103409 = get(q2_49789, NM(77), SITE(68206)); add(t103409, get(a2_49795, NM(7), SITE(68207))); }); const Value t103412 = listOf(({ const Value t103410 = T4_49790; ({ const Value t103411[] = {X_49796}; invoke(t103410, NM(53), SITE(68208), t103411, uint32_t(1)); }); })); Value x_49797 = element(t103412, 0.0); Value y_49798 = element(t103412, 1.0); Value m3_49799 = get(T4_49790, NM(235), SITE(68209));
(void)({ const Value t103413 = K_49788; ({ const Value t103414[] = {X_49796, get(q2_49789, NM(108), SITE(68210)), ({ Obj* t103415 = object(7); copyInto(t103415, ({ const Value t103416 = K_49788; ({ const Value t103417[] = {({ Value t103418 = get(q2_49789, NM(110), SITE(68211)); add(t103418, Value(j_49794)); })}; invoke(t103416, NM(353), SITE(68212), t103417, uint32_t(1)); }); })); t103415->put(NM(111), Value((num(get(a2_49795, NM(80), SITE(68213))) * 1.15))); t103415->put(NM(114), get(a2_49795, NM(114), SITE(68214))); t103415->put(NM(57), TX(619)); t103415->put(NM(143), Value(3.0)); t103415->put(NM(144), ({ Value t103420 = G.HATS_556; element(t103420, Jmod(double(i32(num(({ Value t103419 = get(q2_49789, NM(110), SITE(68215)); add(t103419, Value(j_49794)); }))) & i32(7.0)), 5.0)); })); t103415->put(NM(147), get(({ const Value t103421 = K_49788; ({ const Value t103422[] = {({ Value t103423 = get(q2_49789, NM(110), SITE(68216)); add(t103423, Value(j_49794)); })}; invoke(t103421, NM(353), SITE(68217), t103422, uint32_t(1)); }); }), NM(130), SITE(68218))); Value{t103415}; })}; invoke(t103413, NM(125), SITE(68219), t103414, uint32_t(3)); }); });
(void)({ const Value t103429 = ({ const Value t103424[] = {({ const Value t103425 = K_49788; ({ const Value t103426[] = {({ const Value t103427 = L3_49793; ({ const Value t103428[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t103427, NM(267), SITE(68220), t103428, uint32_t(1)); }); }), get(L3_49793, NM(48), SITE(68221)), Value(0.2)}; invoke(t103425, NM(234), SITE(68222), t103426, uint32_t(3)); }); })}; call(css12_49792, undefined, t103424, uint32_t(1)); }); set(c2_49791, NM(158), t103429, SITE(68223)); t103429; });
(void)({ const double t103430 = Jmax(1.0, (0.06 * num(m3_49799))); set(c2_49791, NM(162), Value(t103430), SITE(68224)); t103430; });
(void)({ const Value t103431 = c2_49791; invoke(t103431, NM(159), SITE(68225), nullptr, uint32_t(0)); });
(void)({ const Value t103432 = c2_49791; ({ const Value t103433[] = {Value((num(x_49797) - (0.9 * num(m3_49799)))), add(y_49798, Value(0.5))}; invoke(t103432, NM(166), SITE(68226), t103433, uint32_t(2)); }); });
(void)({ const Value t103434 = c2_49791; ({ const Value t103435[] = {add(x_49797, Value((0.9 * num(m3_49799)))), add(y_49798, Value(0.5))}; invoke(t103434, NM(165), SITE(68227), t103435, uint32_t(2)); }); });
(void)({ const Value t103436 = c2_49791; invoke(t103436, NM(163), SITE(68228), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// winding 15249
Value w7410(const Call& c) { Globals& G = *now_; (void)c;     Value K_50132 = c[0]; Value i_50133 = c[1]; Value T4_50134 = c[2]; 
Value P14_50135 = f126(K_50132, T4_50134, made(SHAPE(1266), {Value((less(({ const Value t104559 = T4_50134; ({ const Value t104560[] = {Value(1.0)}; invoke(t104559, NM(126), SITE(69071), t104560, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_50136 = (48.0 + (12.0 * num(({ const Value t104561 = T4_50134; ({ const Value t104562[] = {Value(2.0)}; invoke(t104561, NM(126), SITE(69072), t104562, uint32_t(1)); }); })))); Value red_50137 = (less(({ const Value t104563 = T4_50134; ({ const Value t104564[] = {Value(3.0)}; invoke(t104563, NM(126), SITE(69073), t104564, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_50138 = Jmax(1.1, (1.3 * num(get(T4_50134, NM(235), SITE(69074))))); double t_50139 = (num(get(K_50132, NM(123), SITE(69075))) * 0.5); bool turn5_50140 = less(get(get(K_50132, NM(171), SITE(69076)), NM(352), SITE(69077)), Value((-3.0)), 1);
(void)({ const Value t104565 = P14_50135; ({ const Value t104566[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_396}; invoke(t104565, NM(82), SITE(69078), t104566, uint32_t(5)); }); });
(void)({ const Value t104567 = P14_50135; ({ const Value t104568[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t104567, NM(82), SITE(69079), t104568, uint32_t(5)); }); });
(void)({ const Value t104569 = P14_50135; ({ const Value t104570[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_50133, NM(106), SITE(69080))}; invoke(t104569, NM(254), SITE(69081), t104570, uint32_t(9)); }); });
(void)({ const Value t104571 = P14_50135; ({ const Value t104572[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_50133, NM(106), SITE(69082)), Value(3.0))}; invoke(t104571, NM(254), SITE(69083), t104572, uint32_t(9)); }); });
(void)({ const Value t104573 = P14_50135; ({ const Value t104574[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_396}; invoke(t104573, NM(82), SITE(69084), t104574, uint32_t(5)); }); });
(void)({ const Value t104575 = P14_50135; ({ const Value t104576[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_50133, NM(106), SITE(69085)), Value(5.0))}; invoke(t104575, NM(254), SITE(69086), t104576, uint32_t(9)); }); });
for (Walk t104577(listed({Value((-1.0)), Value(1.0)})); t104577.next();) { Value d_50141 = t104577.now();
{
(void)({ const Value t104578 = P14_50135; ({ const Value t104579[] = {listed({listed({listed({Value((num(d_50141) * 23.0)), Value(0.0)}), listed({Value((num(d_50141) * 3.4)), Value(h4_50136)})}), listed({listed({Value((num(d_50141) * 15.0)), Value(0.0)}), listed({Value((num(d_50141) * 3.0)), Value((h4_50136 - 5.0))})})}), red_50137, Value((w_50138 * 1.25))}; invoke(t104578, NM(246), SITE(69087), t104579, uint32_t(3)); }); });
(void)({ const Value t104580 = P14_50135; ({ const Value t104581[] = {listed({listed({Value((num(d_50141) * 23.0)), Value(0.0)}), listed({Value((num(d_50141) * 3.4)), Value(h4_50136)})}), listed({listed({Value((num(d_50141) * 15.0)), Value(0.0)}), listed({Value((num(d_50141) * 3.0)), Value((h4_50136 - 5.0))})}), Value(7.0), red_50137, Value((w_50138 * 0.5))}; invoke(t104580, NM(256), SITE(69088), t104581, uint32_t(5)); }); });
}
}
(void)({ const Value t104582 = P14_50135; ({ const Value t104583[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_50136)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_50136)})}), Value(9.0), red_50137, Value((w_50138 * 0.6))}; invoke(t104582, NM(256), SITE(69089), t104583, uint32_t(5)); }); });
(void)({ const Value t104584 = P14_50135; ({ const Value t104585[] = {listed({listed({listed({Value((-8.0)), Value((h4_50136 - 6.0))}), listed({Value(8.0), Value((h4_50136 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_50136 - 13.0))}), listed({Value(7.0), Value((h4_50136 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_50136)}), listed({Value(7.0), Value(h4_50136)})})}), red_50137, Value(w_50138)}; invoke(t104584, NM(246), SITE(69090), t104585, uint32_t(3)); }); });
for (Walk t104586(listed({listed({Value((-3.7)), Value((h4_50136 - 2.0))}), listed({Value(3.7), Value((h4_50136 - 2.0))}), listed({Value((-3.7)), Value((h4_50136 - 9.4))}), listed({Value(3.7), Value((h4_50136 - 9.4))})})); t104586.next();) { const Value t104587 = listOf(t104586.now()); Value a2_50142 = element(t104587, 0.0); Value b_50143 = element(t104587, 1.0);
{
(void)({ const Value t104588 = P14_50135; ({ const Value t104589[] = {a2_50142, b_50143, Value(3.4), null}; invoke(t104588, NM(231), SITE(69091), t104589, uint32_t(4)); }); });
Value l_50144 = Value(array());
{ double e_50145 = 0.0;
for (; (e_50145 < 4.0); (e_50145 = (e_50145 + 1.0))) {
{
double q2_50146 = ((({ double t104591 = e_50145; (t104591 * G.TAU7_392); }) / 8.0) + (turn5_50140 ? (t_50139 * Jsign(num(a2_50142))) : 0.0));
(void)({ const Value t104592 = l_50144; ({ const Value t104593[] = {listed({listed({Value((num(a2_50142) - (std::cos(q2_50146) * 3.4))), Value((num(b_50143) - (std::sin(q2_50146) * 3.4)))}), listed({add(a2_50142, Value((std::cos(q2_50146) * 3.4))), add(b_50143, Value((std::sin(q2_50146) * 3.4)))})})}; invoke(t104592, NM(2), SITE(69092), t104593, uint32_t(1)); }); });
}
} }
(void)({ const Value t104594 = P14_50135; ({ const Value t104595[] = {l_50144, get(P14_50135, NM(239), SITE(69093)), Value(0.6)}; invoke(t104594, NM(246), SITE(69094), t104595, uint32_t(3)); }); });
}
}
(void)({ const Value t104596 = P14_50135; ({ const Value t104597[] = {listed({listed({listed({Value((-7.0)), Value((h4_50136 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_50136 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P14_50135, NM(239), SITE(69095)), Value(0.7)}; invoke(t104596, NM(246), SITE(69096), t104597, uint32_t(3)); }); });
(void)({ const Value t104598 = P14_50135; ({ const Value t104599[] = {Value(0.0), Value((h4_50136 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t104598, NM(257), SITE(69097), t104599, uint32_t(6)); }); });
(void)({ const Value t104600 = P14_50135; ({ const Value t104601[] = {Value(0.0), Value((h4_50136 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t104600, NM(259), SITE(69098), t104601, uint32_t(5)); }); });
return undefined;
}
// boxship 15425
Value w7419(const Call& c) { Globals& G = *now_; (void)c;     Value K_50238 = c[0]; Value i_50239 = c[1]; Value T4_50240 = c[2]; 
Value A3_50241 = ({ const Value t104873[] = {K_50238, i_50239, T4_50240, Value(4.2), Value(2400.0)}; call(G.afloat_576, undefined, t104873, uint32_t(5)); });
if ((!truthy(A3_50241) || ({ double t104875 = std::fabs((({ Value t104874 = get(A3_50241, NM(83), SITE(69259)); (num(t104874) - num(get(get(K_50238, NM(82), SITE(69260)), NM(7), SITE(69261)))); }) - 200.0)); (t104875 > (1100.0 + (240.0 * num(get(A3_50241, NM(235), SITE(69262)))))); }))) {
return undefined;
}
Value P14_50242 = ({ Value t104876 = get(A3_50241, NM(830), SITE(69263)); f126(K_50238, t104876, made(SHAPE(183), {get(A3_50241, NM(114), SITE(69264))})); }); double len2_50243 = 366.0; Value col_50244 = ({ Value t104879 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t104879, double(i32((num(({ const Value t104877 = T4_50240; ({ const Value t104878[] = {Value(4.0)}; invoke(t104877, NM(126), SITE(69265), t104878, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_50245 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t104880[] = {P14_50242, Value(len2_50243), Value(17.0), col_50244, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull2_574, undefined, t104880, uint32_t(5)); });
(void)({ const Value t104881[] = {K_50238, P14_50242, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_575, undefined, t104881, uint32_t(5)); });
{ double e_50246 = 0.0;
for (; (e_50246 < 21.0); (e_50246 = (e_50246 + 1.0))) {
{
double a2_50247 = ((-168.0) + (e_50246 * 15.4));
if (((e_50246 == 4.0) || (e_50246 == 14.0))) {
{
(void)({ const Value t104883 = P14_50242; ({ const Value t104884[] = {Value(a2_50247), Value(17.0), Value(13.0), Value(((e_50246 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t104883, NM(82), SITE(69266), t104884, uint32_t(5)); }); });
if ((e_50246 == 14.0)) {
{
(void)({ const Value t104885 = P14_50242; ({ const Value t104886[] = {Value((a2_50247 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t104885, NM(82), SITE(69267), t104886, uint32_t(5)); }); });
(void)({ const Value t104887 = P14_50242; ({ const Value t104888[] = {Value((a2_50247 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_50239, NM(106), SITE(69268))}; invoke(t104887, NM(254), SITE(69269), t104888, uint32_t(9)); }); });
(void)({ const Value t104889 = P14_50242; ({ const Value t104890[] = {Value((a2_50247 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_50239, NM(106), SITE(69270)), Value(1.0))}; invoke(t104889, NM(254), SITE(69271), t104890, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_50248 = (5.0 + double(i32((num(({ const Value t104891 = T4_50240; ({ const Value t104892[] = {Value(5.0), Value(e_50246)}; invoke(t104891, NM(126), SITE(69272), t104892, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_50249 = 0.0;
for (; (q2_50249 < hh_50248); (q2_50249 = (q2_50249 + 1.0))) {
(void)({ const Value t104894 = P14_50242; ({ const Value t104895[] = {Value(a2_50247), Value((17.4 + (q2_50249 * 2.6))), Value(14.0), Value(2.6), element(BOX6_50245, double(i32((num(({ const Value t104896 = T4_50240; ({ const Value t104897[] = {Value(6.0), Value(({ double t104898 = (e_50246 * 11.0); (t104898 + q2_50249); }))}; invoke(t104896, NM(126), SITE(69273), t104897, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_50241, NM(235), SITE(69274)), Value(1.6), 1))}; invoke(t104894, NM(82), SITE(69275), t104895, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t104899 = P14_50242; ({ const Value t104900[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE2_393, Value(0.9)}; invoke(t104899, NM(257), SITE(69276), t104900, uint32_t(5)); }); });
(void)({ const Value t104901 = P14_50242; ({ const Value t104902[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE2_393, Value(0.9)}; invoke(t104901, NM(257), SITE(69277), t104902, uint32_t(5)); }); });
(void)({ const Value t104903[] = {K_50238, P14_50242, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror_405, undefined, t104903, uint32_t(5)); });
for (Walk t104904(listed({Value(212.0), Value((-205.0))})); t104904.next();) { Value d_50250 = t104904.now();
{
(void)({ const Value t104905 = P14_50242; ({ const Value t104906[] = {listed({listed({Value((num(d_50250) - 14.0)), Value(0.0)}), listed({Value((num(d_50250) - 14.0)), Value(3.0)}), listed({add(d_50250, Value(9.0)), Value(3.0)}), listed({add(d_50250, Value(14.0)), Value(4.4)}), listed({add(d_50250, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t104905, NM(245), SITE(69278), t104906, uint32_t(2)); }); });
(void)({ const Value t104907 = P14_50242; ({ const Value t104908[] = {Value((num(d_50250) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t104907, NM(82), SITE(69279), t104908, uint32_t(5)); }); });
(void)({ const Value t104909 = P14_50242; ({ const Value t104910[] = {add(d_50250, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t104909, NM(82), SITE(69280), t104910, uint32_t(5)); }); });
(void)({ const Value t104911 = P14_50242; ({ const Value t104912[] = {listed({listed({listed({Value((num(d_50250) - 2.0)), Value(3.0)}), listed({Value((num(d_50250) - 2.0)), Value(12.0)})})}), get(P14_50242, NM(239), SITE(69281)), Value(0.8)}; invoke(t104911, NM(246), SITE(69282), t104912, uint32_t(3)); }); });
}
}
(void)({ const Value t104913 = P14_50242; ({ const Value t104914[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P14_50242, NM(239), SITE(69283)), Value(0.7)}; invoke(t104913, NM(246), SITE(69284), t104914, uint32_t(3)); }); });
return undefined;
}
// port 16464
Value w7487(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50824 = c[0]; Value X_50825 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t106816[] = {sd_50824, Value(1421.0), Value((num(X_50825) / 2200.0))}; call(G.noise_227, undefined, t106816, uint32_t(3)); })))));
}
// sure 16831
Value w7535(const Call& c) { Globals& G = *now_; (void)c;   const Value K_51118 = c.fn->held_()[0]; const Value zz_51135 = c.fn->held_()[1]; const Value G16_51136 = c.fn->held_()[2];  Value g_51138 = c[0]; 
return ({ const Value t107472[] = {K_51118, zz_51135, g_51138, G16_51136}; call(G.kindAt_505, undefined, t107472, uint32_t(4)); });
}
// function 18153
Value w7630(const Call& c) { (void)c;     Value e_51548 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_51548) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_51548)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_51548) * 0.45))), Value(9.5)})});
}
// species 18742
Value w7678(const Call& c) { (void)c;     Value r_51842 = c[0]; 
return (less(r_51842, Value(0.6), 0) ? listed({TX(82), Value(9.0), Value(18.0)}) : (less(r_51842, Value(0.82), 0) ? listed({TX(105), Value(12.0), Value(20.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// function 20964
Value w7756(const Call& c) { (void)c;     Value a2_52063 = c[0]; Value b_52064 = c[1]; 
return Value(({ Value t109644 = get(a2_52063, NM(77), SITE(72251)); (num(t109644) - num(get(b_52064, NM(77), SITE(72252)))); }));
}
// oncoming 21828
Value w7842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52434 = c[0]; Value v_52435 = c[1]; Value st4_52436 = c[2]; 
if (truthy(({ const Value t110640 = self; ({ const Value t110641[] = {s2_52434}; invoke(t110640, NM(1594), SITE(73338), t110641, uint32_t(1)); }); }))) {
return undefined;
}
Value T4_52437 = get(self, NM(830), SITE(73339)); Value l_52438 = get(T4_52437, NM(183), SITE(73340)); double dv2_52439 = (5.0 + (3.0 * num(({ const Value t110642 = self; invoke(t110642, NM(1269), SITE(73341), nullptr, uint32_t(0)); })))); Value P14_52440 = ({ const Value t110643 = get(T4_52437, NM(80), SITE(73342)); ({ const Value t110644[] = {add(s2_52434, Value(200.0))}; invoke(t110643, NM(53), SITE(73343), t110644, uint32_t(1)); }); }); double top2_52441 = (truthy(get(P14_52440, NM(468), SITE(73347))) ? ({ double t110645 = (num(get(P14_52440, NM(468), SITE(73344))) / 3.6); (t110645 * num(element(get(get(T4_52437, NM(830), SITE(73345)), NM(479), SITE(73346)), 0.0))); }) : 99.0); double u_52442 = Jmin((top2_52441 - dv2_52439), (num(({ const Value t110646 = T4_52437; ({ const Value t110647[] = {P14_52440}; invoke(t110646, NM(1944), SITE(73348), t110647, uint32_t(1)); }); })) * 0.8)); double tm_52443 = Jmax(3.4, ({ double t110648 = (G.FAR_777 + 25.0); (t110648 / num(add(v_52435, Value(u_52442)))); })); Value x_52444 = add(add(s2_52434, Value((tm_52443 * num(add(v_52435, Value(u_52442)))))), Value(6.0));
if ((((u_52442 < 11.0) || !truthy(({ const Value t110649 = self; ({ const Value t110650[] = {s2_52434, add(add(x_52444, Value((dv2_52439 * tm_52443))), Value(60.0)), get(P14_52440, NM(468), SITE(73349))}; invoke(t110649, NM(1545), SITE(73350), t110650, uint32_t(3)); }); }))) || !truthy(({ const Value t110651 = self; ({ const Value t110652[] = {s2_52434, add(add(x_52444, Value((dv2_52439 * tm_52443))), Value(60.0))}; invoke(t110651, NM(2740), SITE(73351), t110652, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t110653(listed({Value(60.0), Value(200.0), Value(400.0)})); t110653.next();) { Value a3_52448 = t110653.now();
{
Value p_52449 = ({ const Value t110654 = get(T4_52437, NM(80), SITE(73352)); ({ const Value t110655[] = {add(s2_52434, a3_52448)}; invoke(t110654, NM(53), SITE(73353), t110655, uint32_t(1)); }); });
if (truthy(({ const Value t110659 = ({ const Value t110658 = ({ const Value t110657 = ({ const bool t110656 = less(get(p_52449, NM(481), SITE(73354)), Value((1.0 / 380.0)), 1); t110656 ? Value(t110656) : get(p_52449, NM(453), SITE(73355)); }); truthy(t110657) ? t110657 : get(p_52449, NM(99), SITE(73356)); }); truthy(t110658) ? t110658 : Value(less(get(p_52449, NM(115), SITE(73357)), Value(1.0), 1)); }); truthy(t110659) ? t110659 : Value(less(get(p_52449, NM(1857), SITE(73358)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t110666 = ({ const Value t110660 = l_52438; ({ const Value t110661[] = {Value(function(w7843, "", 1, {s2_52434, x_52444}, 2))}; invoke(t110660, NM(55), SITE(73359), t110661, uint32_t(1)); }); }); truthy(t110666) ? t110666 : ({ const Value t110664 = ({ const Value t110662 = get(T4_52437, NM(4), SITE(73360)); ({ const Value t110663[] = {s2_52434, add(x_52444, Value(60.0))}; invoke(t110662, NM(74), SITE(73361), t110663, uint32_t(2)); }); }); ({ const Value t110665[] = {Value(function(w7844, "", 1, {}, 2))}; invoke(t110664, NM(55), SITE(73362), t110665, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_52445 = Value(function(w7845, "calm2", 1, {Value(u_52442), Value(dv2_52439)}, 2)); Value a2_52446 = ({ const Value t110667 = T4_52437; ({ const Value t110668[] = {x_52444, Value((-1.0)), ({ const Value t110669 = get(T4_52437, NM(4), SITE(73363)); ({ const Value t110670[] = {x_52444, Value(0.0)}; invoke(t110669, NM(53), SITE(73364), t110670, uint32_t(2)); }); }), Value(0.0), get(st4_52436, NM(1393), SITE(73365)), null, calm2_52445}; invoke(t110667, NM(232), SITE(73366), t110668, uint32_t(7)); }); });
if (!truthy(a2_52446)) {
return undefined;
}
if (truthy(({ const Value t110671 = regex(TX(6669), ""); ({ const Value t110672[] = {get(a2_52446, NM(135), SITE(73367))}; invoke(t110671, NM(210), SITE(73368), t110672, uint32_t(1)); }); }))) {
{
(void)({ const Value t110673 = l_52438; ({ const Value t110674[] = {({ const Value t110675 = l_52438; ({ const Value t110676[] = {a2_52446}; invoke(t110675, NM(357), SITE(73369), t110676, uint32_t(1)); }); }), Value(1.0)}; invoke(t110673, NM(318), SITE(73370), t110674, uint32_t(2)); }); });
return undefined;
}
}
Value b_52447 = ({ const Value t110677 = T4_52437; ({ const Value t110678[] = {add(x_52444, Value((dv2_52439 * tm_52443))), Value((-1.0)), ({ const Value t110679 = get(T4_52437, NM(4), SITE(73371)); ({ const Value t110680[] = {x_52444, Value(0.0)}; invoke(t110679, NM(53), SITE(73372), t110680, uint32_t(2)); }); }), Value(0.0), get(st4_52436, NM(1393), SITE(73373)), null, calm2_52445}; invoke(t110677, NM(232), SITE(73374), t110678, uint32_t(7)); }); });
if (truthy(({ const bool t110681 = !truthy(b_52447); t110681 ? Value(t110681) : get(b_52447, NM(593), SITE(73375)); }))) {
{
for (Walk t110682(listed({a2_52446, b_52447})); t110682.next();) { Value o_52453 = t110682.now();
if (truthy(o_52453)) {
(void)({ const Value t110683 = l_52438; ({ const Value t110684[] = {({ const Value t110685 = l_52438; ({ const Value t110686[] = {o_52453}; invoke(t110685, NM(357), SITE(73376), t110686, uint32_t(1)); }); }), Value(1.0)}; invoke(t110683, NM(318), SITE(73377), t110684, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t110687 = u_52442; set(a2_52446, NM(167), Value(t110687), SITE(73378)); t110687; });
(void)({ const double t110688 = (u_52442 + dv2_52439); set(b_52447, NM(167), Value(t110688), SITE(73379)); t110688; });
(void)({ const double t110689 = 1.0; set(b_52447, NM(519), Value(t110689), SITE(73380)); t110689; });
(void)({ const double t110690 = (1.0 - num(get(get(b_52447, NM(554), SITE(73381)), NM(235), SITE(73382)))); set(b_52447, NM(53), Value(t110690), SITE(73383)); t110690; });
(void)({ const double t110691 = 1.0; set(b_52447, NM(2737), Value(t110691), SITE(73384)); t110691; });
(void)({ const Value t110692 = made(SHAPE(1329), {a2_52446, b_52447, Value(dv2_52439), null, add(get(T4_52437, NM(123), SITE(73385)), Value(tm_52443)), Value(u_52442), Value((top2_52441 - dv2_52439))}); set(self, NM(1146), t110692, SITE(73386)); t110692; });
({ const Value t110693 = get(self, NM(2278), SITE(73387)); const Value t110695 = get(t110693, NM(92), SITE(73388)); const double t110696 = (num(t110695) + 1.0); set(t110693, NM(92), Value(t110696), SITE(73389)); t110696; });
(void)({ const Value t110699 = ({ const Value t110697 = self; ({ const Value t110698[] = {st4_52436, Value(2.2)}; invoke(t110697, NM(304), SITE(73390), t110698, uint32_t(2)); }); }); set(self, NM(1431), t110699, SITE(73391)); t110699; });
return undefined;
}
// function 22143
Value w7866(const Call& c) { (void)c;     Value e_52558 = c[0]; Value n3_52559 = c[1]; Value l_52560 = c[2]; 
Value off3_52561 = (truthy(n3_52559) ? element(get(element(l_52560, 0.0), NM(436), SITE(73716)), 0.0) : Value(0.0)); Value a2_52562 = add(off3_52561, get(e_52558, NM(532), SITE(73717))); Value b_52563 = add(off3_52561, get(e_52558, NM(533), SITE(73718)));
return made(SHAPE(1336), {Value((num(a2_52562) - num(b_52563))), Value((num(add(a2_52562, b_52563)) / 2.0))});
}
// add 23518
Value w7994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53283 = c[0]; Value dir_53284 = c[1]; Value p_53285 = c[2]; Value lane3_53286 = c[3]; Value art2_53287 = c[4]; Value who4_53288 = c[5]; Value prep_53289 = c[6]; 
const Value t112927 = listOf(({ const Value t112926 = who4_53288; truthy(t112926) ? t112926 : ({ const Value t112924 = self; ({ const Value t112925[] = {p_53285}; invoke(t112924, NM(919), SITE(75697), t112925, uint32_t(1)); }); }); })); Value k0_53290 = element(t112927, 0.0); Value f3_53291 = element(t112927, 2.0); Value load_53292 = element(t112927, 3.0); Value own8_53293 = ({ const Value t112929 = ({ const bool t112928 = equal(Value(kindOf(k0_53290)), TX(1754)); !t112928 ? Value(t112928) : art2_53287; }); !truthy(t112929) ? t112929 : element(get(art2_53287, NM(1397), SITE(75698)), k0_53290); }); Value k_53294 = (truthy(own8_53293) ? k0_53290 : (equal(Value(kindOf(k0_53290)), TX(1754)) ? element(G.PLAIN2_821, k0_53290) : k0_53290)); Value rear2_53295 = (equal(k_53294, TX(2572)) ? element(({ const Value t112930[] = {({ const Value t112931 = get(get(self, NM(830), SITE(75699)), NM(2792), SITE(75700)); truthy(t112931) ? t112931 : G.TRAILERS_830; }), ({ const Value t112932 = self; invoke(t112932, NM(1269), SITE(75701), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t112930, uint32_t(2)); }), 0.0) : (equal(k_53294, TX(313)) ? ({ Value t112934 = listed({TX(2058), TX(6683), TX(2056), TX(6684)}); element(t112934, double(i32((num(({ const Value t112933 = self; invoke(t112933, NM(1269), SITE(75702), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : TX(2))); Value len2_53296 = (truthy(own8_53293) ? lengthOf(own8_53293, SITE(75703)) : get(f470(k_53294, rear2_53295), NM(58), SITE(75704))); bool slow5_53297 = ((equal(k_53294, TX(1969)) || equal(k_53294, TX(1798))) || equal(k_53294, TX(1799))); bool lit6_53298 = less(get(self, NM(203), SITE(75705)), Value(0.3), 1); bool wet7_53299 = (less(get(p_53285, NM(103), SITE(75706)), Value(0.3), 1) || less(get(p_53285, NM(104), SITE(75707)), Value(2.0), 0)); bool moto2_53300 = equal(get(p_53285, NM(412), SITE(75708)), TX(174)); Value q__53301 = ({ const Value t112935 = get(self, NM(4), SITE(75709)); ({ const Value t112936[] = {s2_53283}; invoke(t112935, NM(116), SITE(75710), t112936, uint32_t(1)); }); }); Value N8_53302 = ({ const Value t112937[] = {q__53301, dir_53284}; call(G.lanesOf_241, undefined, t112937, uint32_t(2)); });
if (((slow5_53297 && moto2_53300) || (equal(k_53294, TX(1969)) && (wet7_53299 || (lit6_53298 && less(({ const Value t112938 = self; invoke(t112938, NM(1269), SITE(75711), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_53303 = get(get(self, NM(830), SITE(75712)), NM(267), SITE(75713)); Value q0_53304 = ({ const Value t112942 = ({ Value t112940; t112940 = ({ const Value t112941 = get(get(self, NM(830), SITE(75714)), NM(1021), SITE(75715)); if (t112941.none()) goto L112939; element(t112941, k_53294); }); L112939: t112940; }); truthy(t112942) ? t112942 : element(G.COAT_762, k_53294); }); Value paint4_53305 = (truthy(({ const Value t112948 = global(NM(154), SITE(75720)); ({ const Value t112949[] = {q0_53304}; invoke(t112948, NM(1467), SITE(75721), t112949, uint32_t(1)); }); })) ? element(q0_53304, double(i32(({ Value t112944 = ({ const Value t112943 = self; invoke(t112943, NM(1269), SITE(75716), nullptr, uint32_t(0)); }); (num(t112944) * num(lengthOf(q0_53304, SITE(75717)))); })) | i32(0.0))) : ({ const Value t112947 = q0_53304; truthy(t112947) ? t112947 : element(c2_53303, double(i32(({ Value t112946 = ({ const Value t112945 = self; invoke(t112945, NM(1269), SITE(75718), nullptr, uint32_t(0)); }); (num(t112946) * num(lengthOf(c2_53303, SITE(75719)))); })) | i32(0.0))); })); Value o_53306 = made(SHAPE(1352), {k_53294, rear2_53295, Value(!!truthy(own8_53293)), dir_53284, s2_53283, len2_53296, Value((num(f3_53291) * (1.0 + ((slow5_53297 ? 0.1 : 0.13) * (num(({ const Value t112950 = self; invoke(t112950, NM(1269), SITE(75722), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_53286, paint4_53305, (equal(k_53294, TX(313)) ? TX(273) : element(c2_53303, double(i32(({ Value t112952 = ({ const Value t112951 = self; invoke(t112951, NM(1269), SITE(75723), nullptr, uint32_t(0)); }); (num(t112952) * num(lengthOf(c2_53303, SITE(75724)))); })) | i32(0.0)))), (truthy(({ const Value t112957 = ({ const Value t112955 = ({ const Value t112953 = G.CAMP_761; ({ const Value t112954[] = {k_53294}; invoke(t112953, NM(57), SITE(75725), t112954, uint32_t(1)); }); }); !truthy(t112955) ? t112955 : get(get(self, NM(830), SITE(75726)), NM(1076), SITE(75727)); }); !truthy(t112957) ? t112957 : Value(less(({ const Value t112956 = self; invoke(t112956, NM(1269), SITE(75728), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(6685) : null), ({ const Value t112958 = G.CAMP_761; ({ const Value t112959[] = {k_53294}; invoke(t112958, NM(57), SITE(75729), t112959, uint32_t(1)); }); }), Value(0.0), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t112960 = self; invoke(t112960, NM(1269), SITE(75730), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(115), SITE(75731)), Value(0.0), null, Value(0.0), Value((num(({ const Value t112961 = self; invoke(t112961, NM(1269), SITE(75732), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__53301, Value(0.0)});
(void)({ Value t112962 = get(self, NM(830), SITE(75733)); f500(o_53306, k0_53290, t112962, get(self, NM(544), SITE(75734))); });
(void)({ const Value t112964 = ({ const Value t112963 = element(G.VOICE_765, k0_53290); truthy(t112963) ? t112963 : Value(0.0); }); set(o_53306, NM(1357), t112964, SITE(75735)); t112964; });
if (truthy(prep_53289)) {
(void)({ const Value t112965[] = {o_53306}; call(prep_53289, undefined, t112965, uint32_t(1)); });
} else {
if (truthy(({ const Value t112966 = self; ({ const Value t112967[] = {o_53306}; invoke(t112966, NM(2793), SITE(75736), t112967, uint32_t(1)); }); }))) {
{
{ double n3_53308 = 0.0;
for (; truthy(({ const bool t112971 = ((n3_53308 < 6.0) && !truthy(own8_53293)); !t112971 ? Value(t112971) : ({ const Value t112969 = self; ({ const Value t112970[] = {o_53306}; invoke(t112969, NM(2793), SITE(75737), t112970, uint32_t(1)); }); }); })); (n3_53308 = (n3_53308 + 1.0))) {
(void)({ const Value t112979 = ({ Value t112978 = (truthy(({ const Value t112972 = global(NM(154), SITE(75738)); ({ const Value t112973[] = {q0_53304}; invoke(t112972, NM(1467), SITE(75739), t112973, uint32_t(1)); }); })) ? q0_53304 : c2_53303); element(t112978, double(i32(({ Value t112977 = ({ const Value t112974 = self; invoke(t112974, NM(1269), SITE(75740), nullptr, uint32_t(0)); }); (num(t112977) * num(lengthOf((truthy(({ const Value t112975 = global(NM(154), SITE(75741)); ({ const Value t112976[] = {q0_53304}; invoke(t112975, NM(1467), SITE(75742), t112976, uint32_t(1)); }); })) ? q0_53304 : c2_53303), SITE(75743)))); })) | i32(0.0))); }); set(o_53306, NM(267), t112979, SITE(75744)); t112979; });
} }
if (truthy(({ const Value t112983 = ({ const Value t112980 = own8_53293; truthy(t112980) ? t112980 : Value(less(len2_53296, Value(5.6), 1)); }); !truthy(t112983) ? t112983 : ({ const Value t112981 = self; ({ const Value t112982[] = {o_53306}; invoke(t112981, NM(2793), SITE(75745), t112982, uint32_t(1)); }); }); }))) {
return null;
}
}
}
}
Value L3_53307 = ({ const Value t112989 = load_53292; truthy(t112989) ? t112989 : (equal(Value(kindOf(get(get(self, NM(830), SITE(75751)), NM(1437), SITE(75752)))), TX(111)) ? ({ const Value t112984 = get(self, NM(830), SITE(75746)); ({ const Value t112985[] = {k_53294, get(self, NM(939), SITE(75747))}; invoke(t112984, NM(1437), SITE(75748), t112985, uint32_t(2)); }); }) : ({ Value t112987; t112987 = ({ const Value t112988 = get(get(self, NM(830), SITE(75749)), NM(1437), SITE(75750)); if (t112988.none()) goto L112986; element(t112988, k_53294); }); L112986: t112987; })); });
if (truthy(({ const Value t112992 = L3_53307; !truthy(t112992) ? t112992 : Value(({ Value t112991 = ({ const Value t112990 = self; invoke(t112990, NM(1269), SITE(75753), nullptr, uint32_t(0)); }); less(t112991, element(L3_53307, 1.0), 0); })); }))) {
(void)({ const Value t112995 = element(({ const Value t112993[] = {element(L3_53307, 0.0), ({ const Value t112994 = self; invoke(t112994, NM(1269), SITE(75754), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t112993, uint32_t(2)); }), 0.0); set(o_53306, NM(570), t112995, SITE(75755)); t112995; });
}
(void)({ const Value t112998 = ({ const Value t112996 = self; ({ const Value t112997[] = {o_53306, s2_53283}; invoke(t112996, NM(2747), SITE(75756), t112997, uint32_t(2)); }); }); set(o_53306, NM(167), t112998, SITE(75757)); t112998; });
for (Walk t112999(({ const Value t113003 = ({ Value t113001; t113001 = ({ const Value t113002 = get(self, NM(72), SITE(75758)); if (t113002.none()) goto L113000; get(t113002, NM(183), SITE(75759)); }); L113000: t113001; }); truthy(t113003) ? t113003 : Value(array()); })); t112999.next();) { Value i_53309 = t112999.now();
{
double x_53310 = ((num(get(i_53309, NM(77), SITE(75760))) - num(s2_53283)) * num(dir_53284));
if (truthy(({ const bool t113010 = ((x_53310 > 0.0) && (x_53310 < ((({ Value t113004 = get(o_53306, NM(167), SITE(75761)); (num(t113004) * num(get(o_53306, NM(167), SITE(75762)))); }) / 4.0) + 25.0))); !t113010 ? Value(t113010) : ({ Value t113006; t113006 = ({ const Value t113009 = ({ const Value t113007 = get(get(self, NM(72), SITE(75763)), NM(470), SITE(75764)); ({ const Value t113008[] = {get(i_53309, NM(77), SITE(75765))}; invoke(t113007, NM(176), SITE(75766), t113008, uint32_t(1)); }); }); if (t113009.none()) goto L113005; get(t113009, NM(1097), SITE(75767)); }); L113005: t113006; }); }))) {
return null;
}
}
}
if ((((less(N8_53302, Value(2.0), 1) && !truthy(lane3_53286)) && !truthy(get(o_53306, NM(593), SITE(75768)))) && less(({ const Value t113011 = self; invoke(t113011, NM(1269), SITE(75769), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t113012 = (lane3_53286 = Value(1.0)); set(o_53306, NM(519), t113012, SITE(75770)); t113012; });
}
if (less(lane3_53286, N8_53302, 3)) {
(void)({ const Value t113013 = (lane3_53286 = Value((num(N8_53302) - 1.0))); set(o_53306, NM(519), t113013, SITE(75771)); t113013; });
}
(void)({ const Value t113016 = ({ const Value t113014 = self; ({ const Value t113015[] = {o_53306, lane3_53286, q__53301}; invoke(t113014, NM(447), SITE(75772), t113015, uint32_t(3)); }); }); set(o_53306, NM(53), t113016, SITE(75773)); t113016; });
(void)({ const Value t113017 = get(o_53306, NM(167), SITE(75774)); set(o_53306, NM(2314), t113017, SITE(75775)); t113017; });
if (!truthy(({ const Value t113018 = self; ({ const Value t113019[] = {o_53306}; invoke(t113018, NM(2749), SITE(75776), t113019, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t113020 = less(N8_53302, Value(2.0), 0); t113020 ? Value(t113020) : lane3_53286; }))) {
return null;
}
(void)({ const double t113021 = 1.0; set(o_53306, NM(519), Value(t113021), SITE(75777)); t113021; });
(void)({ const Value t113024 = ({ const Value t113022 = self; ({ const Value t113023[] = {o_53306, Value(1.0), q__53301}; invoke(t113022, NM(447), SITE(75778), t113023, uint32_t(3)); }); }); set(o_53306, NM(53), t113024, SITE(75779)); t113024; });
if (!truthy(({ const Value t113025 = self; ({ const Value t113026[] = {o_53306}; invoke(t113025, NM(2749), SITE(75780), t113026, uint32_t(1)); }); }))) {
return null;
}
}
}
(void)({ const Value t113027 = get(self, NM(183), SITE(75781)); ({ const Value t113028[] = {o_53306}; invoke(t113027, NM(2), SITE(75782), t113028, uint32_t(1)); }); });
return o_53306;
}
// eat 24867
Value w8055(const Call& c) { Globals& G = *now_; (void)c;     Value t_53751 = c[0]; 
Value u_53752 = ({ const Value t114581[] = {t_53751, Value(3.4), Value(0.5)}; call(G.tog_857, undefined, t114581, uint32_t(3)); });
return made(SHAPE(1367), {({ const Value t114582[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_53752}; call(G.mid2_858, undefined, t114582, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t114584 = (0.05 * num(({ const Value t114583[] = {Value((num(t_53751) * 9.0))}; call(G.sin2_846, undefined, t114583, uint32_t(1)); }))); (t114584 * (1.0 - num(u_53752))); })))});
}
// shrug 24973
Value w8103(const Call& c) { Globals& G = *now_; (void)c;     Value t_53819 = c[0]; 
Value a2_53820 = ({ const Value t114707[] = {t_53819, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_857, undefined, t114707, uint32_t(4)); });
return made(SHAPE(1367), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_53820))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_53820))))}), Value(0.05)});
}
// golf 25013
Value w8134(const Call& c) { Globals& G = *now_; (void)c;     Value t_53847 = c[0]; 
double u_53848 = Jmod(num(t_53847), 5.0); double a2_53849 = ({ Value t114743 = ({ const Value t114741[] = {Value(u_53848), Value(0.8), Value(1.8)}; call(G.ease2_856, undefined, t114741, uint32_t(3)); }); (num(t114743) * (1.0 - num(({ const Value t114742[] = {Value(u_53848), Value(2.1), Value(2.3)}; call(G.ease2_856, undefined, t114742, uint32_t(3)); })))); }); double b_53850 = ({ Value t114746 = ({ const Value t114744[] = {Value(u_53848), Value(2.1), Value(2.5)}; call(G.ease2_856, undefined, t114744, uint32_t(3)); }); (num(t114746) * (1.0 - num(({ const Value t114745[] = {Value(u_53848), Value(3.6), Value(4.4)}; call(G.ease2_856, undefined, t114745, uint32_t(3)); })))); });
return made(SHAPE(1372), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_53849)) + (0.25 * b_53850))), Value((((-0.4) + (0.55 * a2_53849)) + (0.6 * b_53850)))}), listed({Value(((0.28 - (0.5 * a2_53849)) + (0.25 * b_53850))), Value((((-0.38) + (0.5 * a2_53849)) + (0.58 * b_53850)))}), Value((0.25 - (0.4 * b_53850)))});
}
// back 25070
Value w8166(const Call& c) { (void)c;     Value t_53888 = c[0]; 
return made(SHAPE(1407), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// smooth 26014
Value w8175(const Call& c) { (void)c;     Value l_53917 = c[0]; Value t114867 = c[1]; if (t114867.undef()) t114867 = Value(0.5); Value k_53918 = t114867; 
Value s2_53919 = glue({TX(1643), element(element(l_53917, 0.0), 0.0), TX(197), element(element(l_53917, 0.0), 1.0)});
Value n3_53920 = lengthOf(l_53917, SITE(77721));
{ double i_53923 = 0.0;
for (; less(Value(i_53923), n3_53920, 0); (i_53923 = (i_53923 + 1.0))) {
{
Value p_53924 = element(l_53917, Jmod((num(add(Value(i_53923), n3_53920)) - 1.0), num(n3_53920))); Value a2_53925 = element(l_53917, i_53923); Value b_53926 = element(l_53917, Jmod((i_53923 + 1.0), num(n3_53920))); Value q2_53927 = element(l_53917, Jmod((i_53923 + 2.0), num(n3_53920))); double t_53928 = (num(k_53918) / 3.0);
(void)(s2_53919 = ({ Value t114877 = s2_53919; add(t114877, glue({TX(932), Value(f8176(({ Value t114870 = element(a2_53925, 0.0); add(t114870, Value((({ Value t114869 = element(b_53926, 0.0); (num(t114869) - num(element(p_53924, 0.0))); }) * t_53928))); }))), TX(197), Value(f8176(({ Value t114872 = element(a2_53925, 1.0); add(t114872, Value((({ Value t114871 = element(b_53926, 1.0); (num(t114871) - num(element(p_53924, 1.0))); }) * t_53928))); }))), TX(197), Value(f8176(Value(({ Value t114874 = element(b_53926, 0.0); (num(t114874) - (({ Value t114873 = element(q2_53927, 0.0); (num(t114873) - num(element(a2_53925, 0.0))); }) * t_53928)); })))), TX(197), Value(f8176(Value(({ Value t114876 = element(b_53926, 1.0); (num(t114876) - (({ Value t114875 = element(q2_53927, 1.0); (num(t114875) - num(element(a2_53925, 1.0))); }) * t_53928)); })))), TX(197), Value(f8176(element(b_53926, 0.0))), TX(197), Value(f8176(element(b_53926, 1.0)))})); }));
}
} }
return add(s2_53919, TX(3696));
}
// cap4 29205
Value w8254(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_54274 = c.fn->held_()[0];  Value X_54278 = c[0]; Value d_54279 = c[1]; 
return Value((!truthy(({ const Value t115463 = self; ({ const Value t115464[] = {Value(std::floor(({ Value t115465 = add(X_54278, d_54279); (num(t115465) / G.STEP3_975); }))), side7_54274}; invoke(t115463, NM(101), SITE(78066), t115464, uint32_t(2)); }); })) && !equal(({ const Value t115466 = self; ({ const Value t115467[] = {add(X_54278, d_54279), side7_54274}; invoke(t115466, NM(382), SITE(78067), t115467, uint32_t(2)); }); }), TX(56))));
}
// function 29279
Value w8266(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_54338 = c.fn->held_()[0]; const Value side7_54337 = c.fn->held_()[1]; const Value n3_54336 = c.fn->held_()[2];   
Value w_54339 = get(self, NM(4), SITE(78174)); double G16_54340 = (truthy(town2_54338) ? G.TOWN_973 : G.SPOT_979);
{ double i_54344 = 0.0;
for (; ({ double t115613 = i_54344; (t115613 < (truthy(town2_54338) ? 2.0 : 4.0)); }); (i_54344 = (i_54344 + 1.0))) {
{
double X_54345 = Jround((num(({ Value t115614 = add(n3_54336, Value(0.1)); add(t115614, Value((0.8 * num(f8267(1.0, i_54344, w_54339, side7_54337, town2_54338, n3_54336))))); })) * G16_54340));
if (truthy(town2_54338)) {
(void)(X_54345 = ((std::floor((X_54345 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_54338) ? ({ const Value t115615 = self; ({ const Value t115616[] = {Value(X_54345), side7_54337}; invoke(t115615, NM(1464), SITE(78175), t115616, uint32_t(2)); }); }) : ({ const Value t115617 = self; ({ const Value t115618[] = {Value(X_54345), side7_54337}; invoke(t115617, NM(2749), SITE(78176), t115618, uint32_t(2)); }); })))) {
continue;
}
Value R3_54346 = get(({ const Value t115619 = w_54339; ({ const Value t115620[] = {Value(X_54345)}; invoke(t115619, NM(87), SITE(78177), t115620, uint32_t(1)); }); }), NM(90), SITE(78178)); Value r_54347 = (truthy(town2_54338) ? Value(8.0) : ({ Value t115621 = get(G.BAY_972, NM(345), SITE(78179)); add(t115621, get(G.BAY_972, NM(336), SITE(78180))); })); Value o_54348 = made(SHAPE(1411), {Value(X_54345), Value((X_54345 - num(r_54347))), add(Value(X_54345), r_54347), side7_54337, Value(!!truthy(town2_54338)), Value((equal(({ const Value t115622 = w_54339; ({ const Value t115623[] = {Value(X_54345)}; invoke(t115622, NM(66), SITE(78181), t115623, uint32_t(1)); }); }), TX(29)) && ({ Value t115624 = f8267(2.0, MISSING, w_54339, side7_54337, town2_54338, n3_54336); less(t115624, Value((truthy(get(R3_54346, NM(478), SITE(78182))) ? 0.15 : 0.5)), 0); }))), null}); Value l_54349 = ({ const Value t115630 = ({ Arr* t115625 = array(2); spread(t115625, ({ const Value t115626 = get(R3_54346, NM(1133), SITE(78183)); truthy(t115626) ? t115626 : Value(array()); })); spread(t115625, ({ const Value t115628 = ({ const Value t115627 = get(R3_54346, NM(1431), SITE(78184)); truthy(t115627) ? t115627 : Value(array()); }); ({ const Value t115629[] = {Value(function(w8268, "", 1, {}, 2))}; invoke(t115628, NM(16), SITE(78185), t115629, uint32_t(1)); }); })); Value{t115625}; }); ({ const Value t115631[] = {Value(function(w8269, "", 1, {self}, 2))}; invoke(t115630, NM(52), SITE(78186), t115631, uint32_t(1)); }); }); Value sum5_54350 = ({ const Value t115632 = l_54349; ({ const Value t115633[] = {Value(function(w8270, "", 2, {}, 2)), Value(0.0)}; invoke(t115632, NM(498), SITE(78187), t115633, uint32_t(2)); }); });
if ((less(sum5_54350, Value(0.0), 1) && ({ Value t115634 = f8267(3.0, MISSING, w_54339, side7_54337, town2_54338, n3_54336); less(t115634, Value((truthy(town2_54338) ? 0.5 : 0.3)), 0); }))) {
{
double u_54355 = (num(f8267(4.0, MISSING, w_54339, side7_54337, town2_54338, n3_54336)) * num(sum5_54350)); Value p_54356 = element(l_54349, 0.0);
for (Walk t115635(l_54349); t115635.next();) { Value q3_54359 = t115635.now();
if (((u_54355 = ({ double t115637 = u_54355; (t115637 - num(({ const Value t115636[] = {q3_54359}; call(G.much_991, undefined, t115636, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_54356 = q3_54359);
break;
}
}
}
double id_54357 = ({ double t115639 = ({ double t115638 = (700000.0 + (double(i32(num(n3_54336)) & i32(262143.0)) * 4.0)); (t115638 + (less(side7_54337, Value(0.0), 1) ? 1.0 : 0.0)); }); (t115639 + (truthy(town2_54338) ? 2.0 : 0.0)); }); Value q2_54358 = ({ const Value t115640 = w_54339; ({ const Value t115641[] = {Value(X_54345)}; invoke(t115640, NM(116), SITE(78188), t115641, uint32_t(1)); }); });
(void)({ const Value t115646 = made(SHAPE(1412), {Value(X_54345), (less(side7_54337, Value(0.0), 0) ? ({ Value t115645 = ({ Value t115644 = add(({ const Value t115642 = w_54339; ({ const Value t115643[] = {Value(X_54345), Value((-num(get(q2_54358, NM(235), SITE(78189))))), Value((-1.0))}; invoke(t115642, NM(108), SITE(78190), t115643, uint32_t(3)); }); }), Value(1.9)); add(t115644, get(q2_54358, NM(337), SITE(78191))); }); add(t115645, (truthy(town2_54338) ? get(G.BAY_972, NM(1464), SITE(78192)) : get(G.BAY_972, NM(854), SITE(78193)))); }) : Value(37.4)), element(p_54356, 0.0), Value(id_54357), Value(function(w8271, "r", 1, {w_54339, Value(id_54357)}, 2)), element(p_54356, 5.0), side7_54337, (truthy(town2_54338) ? get(G.BAY_972, NM(1464), SITE(78194)) : get(G.BAY_972, NM(854), SITE(78195)))}); set(o_54348, NM(554), t115646, SITE(78196)); t115646; });
}
}
if (truthy(({ const bool t115647 = !truthy(town2_54338); t115647 ? Value(t115647) : get(o_54348, NM(554), SITE(78197)); }))) {
return o_54348;
}
}
} }
return null;
}
// like 37869
Value w8703(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_55723 = c[0]; 
double h4_55724 = double(i32((num(({ const Value t121522 = get(get(self, NM(929), SITE(82976)), NM(106), SITE(82977)); truthy(t121522) ? t121522 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t121523(get(get(q2_55723, NM(221), SITE(82978)), NM(49), SITE(82979))); t121523.next();) { Value c2_55725 = t121523.now();
(void)(h4_55724 = Jimul(({ double t121526 = h4_55724; double(i32(t121526) ^ i32(num(({ const Value t121524 = c2_55725; ({ const Value t121525[] = {Value(0.0)}; invoke(t121524, NM(150), SITE(82980), t121525, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_55724) >> (u32(0.0) & 31)), 997.0));
}
// pieces 38052
Value w8740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55875 = c[0]; 
Value out10_55876 = Value(array()); Value P14_55877 = get(self, NM(929), SITE(83267));
if (!truthy(P14_55877)) {
return out10_55876;
}
Value at14_55878 = Value(function(w8741, "at14", 1, {P14_55877, K_55875, out10_55876, self}, 2));
for (Walk t121851(get(self, NM(12), SITE(83268))); t121851.next();) { Value a2_55884 = t121851.now();
(void)({ const Value t121852[] = {a2_55884}; call(at14_55878, undefined, t121852, uint32_t(1)); });
}
for (Walk t121853(({ const Value t121854 = self; invoke(t121854, NM(270), SITE(83269), nullptr, uint32_t(0)); })); t121853.next();) { Value a2_55885 = t121853.now();
(void)({ const Value t121855[] = {a2_55885}; call(at14_55878, undefined, t121855, uint32_t(1)); });
}
for (Walk t121856(({ const Value t121857 = self; invoke(t121857, NM(270), SITE(83270), nullptr, uint32_t(0)); })); t121856.next();) { Value a2_55886 = t121856.now();
if (truthy(({ const Value t121862 = ({ const Value t121861 = ({ const Value t121860 = ({ const Value t121859 = ({ const Value t121858 = get(a2_55886, NM(926), SITE(83271)); !truthy(t121858) ? t121858 : get(a2_55886, NM(957), SITE(83272)); }); !truthy(t121859) ? t121859 : Value(!truthy(get(a2_55886, NM(952), SITE(83273)))); }); !truthy(t121860) ? t121860 : Value(!truthy(get(a2_55886, NM(928), SITE(83274)))); }); !truthy(t121861) ? t121861 : Value(!truthy(get(a2_55886, NM(470), SITE(83275)))); }); !truthy(t121862) ? t121862 : Value(!truthy(get(a2_55886, NM(431), SITE(83276)))); }))) {
(void)({ const Value t121863 = out10_55876; ({ const Value t121864[] = {listed({add(get(a2_55886, NM(108), SITE(83277)), Value(0.01)), Value(function(w8743, "", 0, {K_55875, P14_55877, a2_55886}, 2))})}; invoke(t121863, NM(2), SITE(83278), t121864, uint32_t(1)); }); });
}
}
return out10_55876;
}
// wheel2 38180
Value w8761(const Call& c) { (void)c;     Value P14_55939 = c[0]; Value t_55940 = c[1]; Value x_55941 = c[2]; Value r_55942 = c[3]; Value t121977 = c[4]; if (t121977.undef()) t121977 = TX(436); Value col_55943 = t121977; 
(void)({ const Value t121978 = P14_55939; ({ const Value t121979[] = {x_55941, r_55942, r_55942, ({ const Value t121980[] = {col_55943}; call(t_55940, undefined, t121980, uint32_t(1)); })}; invoke(t121978, NM(231), SITE(83366), t121979, uint32_t(4)); }); });
(void)({ const Value t121981 = P14_55939; ({ const Value t121982[] = {x_55941, r_55942, Value((num(r_55942) * 0.55)), ({ const Value t121983[] = {TX(81)}; call(t_55940, undefined, t121983, uint32_t(1)); }), Value(false)}; invoke(t121981, NM(231), SITE(83367), t121982, uint32_t(5)); }); });
return undefined;
}
// dart 38242
Value w8769(const Call& c) { Globals& G = *now_; (void)c;     Value K_56008 = c[0]; Value a2_56009 = c[1]; Value x_56010 = c[2]; Value y_56011 = c[3]; Value m3_56012 = c[4]; Value t_56013 = c[5]; Value line8_56014 = c[6]; 
Value P14_56015 = ({ const Value t122084[] = {K_56008, a2_56009, x_56010, y_56011, m3_56012, line8_56014}; call(G.pen2_1186, undefined, t122084, uint32_t(6)); });
(void)({ const Value t122085 = P14_56015; ({ const Value t122086[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t122087[] = {TX(6798)}; call(t_56013, undefined, t122087, uint32_t(1)); })}; invoke(t122085, NM(278), SITE(83411), t122086, uint32_t(2)); }); });
(void)({ const Value t122088 = P14_56015; ({ const Value t122089[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t122090[] = {TX(6799)}; call(t_56013, undefined, t122090, uint32_t(1)); }), Value(0.01)}; invoke(t122088, NM(48), SITE(83412), t122089, uint32_t(3)); }); });
return undefined;
}
// chair 38280
Value w8776(const Call& c) { Globals& G = *now_; (void)c;     Value K_56071 = c[0]; Value a2_56072 = c[1]; Value x_56073 = c[2]; Value y_56074 = c[3]; Value m3_56075 = c[4]; Value t_56076 = c[5]; Value line8_56077 = c[6]; 
Value P14_56078 = ({ const Value t122158[] = {K_56071, a2_56072, x_56073, y_56074, m3_56075, line8_56077}; call(G.pen2_1186, undefined, t122158, uint32_t(6)); }); Value q2_56079 = ({ const Value t122159[] = {({ const Value t122160 = get(a2_56072, NM(149), SITE(83442)); truthy(t122160) ? t122160 : TX(6808); })}; call(t_56076, undefined, t122159, uint32_t(1)); });
(void)({ const Value t122161 = P14_56078; ({ const Value t122162[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_56079, Value(0.06)}; invoke(t122161, NM(48), SITE(83443), t122162, uint32_t(3)); }); });
(void)({ const Value t122163 = P14_56078; ({ const Value t122164[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t122165[] = {TX(394)}; call(t_56076, undefined, t122165, uint32_t(1)); }), Value(0.025)}; invoke(t122163, NM(48), SITE(83444), t122164, uint32_t(3)); }); });
(void)({ const Value t122166 = P14_56078; ({ const Value t122167[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t122168[] = {TX(394)}; call(t_56076, undefined, t122168, uint32_t(1)); }), Value(0.025)}; invoke(t122166, NM(48), SITE(83445), t122167, uint32_t(3)); }); });
return undefined;
}
// function 38645
Value w8829(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st4_56471 = c.fn->held_()[0];  const Value t122842 = listOf(c[0]); Value k2_56487 = element(t122842, 0.0); 
Value K2_56488 = element(G.KIND7_1190, k2_56487);
return Value((((!truthy(({ const Value t122843 = get(self, NM(1271), SITE(83875)); ({ const Value t122844[] = {k2_56487}; invoke(t122843, NM(277), SITE(83876), t122844, uint32_t(1)); }); })) && (truthy(get(K2_56488, NM(989), SITE(83881))) ? (({ Value t122845 = get(st4_56471, NM(203), SITE(83877)); less(t122845, Value((equal(k2_56487, TX(6825)) ? 1.1 : 0.35)), 0); }) && less(get(st4_56471, NM(103), SITE(83878)), Value(0.1), 0)) : (less(get(st4_56471, NM(203), SITE(83879)), Value(0.5), 0) && less(get(st4_56471, NM(103), SITE(83880)), Value(0.3), 0)))) && ((!equal(k2_56487, TX(1825)) || less(get(st4_56471, NM(280), SITE(83882)), Value(0.25), 1)) || (less(get(st4_56471, NM(1359), SITE(83883)), Value(0.3), 0) && less(get(st4_56471, NM(1359), SITE(83884)), Value(0.05), 1)))) && ((!equal(k2_56487, TX(6502)) && !equal(k2_56487, TX(6826))) || less(get(st4_56471, NM(1359), SITE(83885)), Value(0.55), 1))));
}
// function 44727
Value w8969(const Call& c) { (void)c;   const Value d_57136 = c.fn->held_()[0];  Value m3_57145 = c[0]; 
return Value(({ double t124378 = ({ Value t124375 = element(m3_57145, 1.0); (num(t124375) * std::cos(num(get(d_57136, NM(769), SITE(84934))))); }); (t124378 - ({ double t124377 = ({ Value t124376 = element(m3_57145, 2.0); (num(t124376) - num(element(element(get(d_57136, NM(583), SITE(84935)), 0.0), 1.0))); }); (t124377 * std::sin(num(get(d_57136, NM(769), SITE(84936))))); })); }));
}
// function 47079
Value w9221(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_57926 = num(c.fn->held_()[0]); const Value W8_57921 = c.fn->held_()[1]; const Value s2_57925 = c.fn->held_()[2]; const Value ph_57923 = c.fn->held_()[3]; const Value bow4_57927 = c.fn->held_()[4]; const Value tilt2_57928 = c.fn->held_()[5]; const Value steps3_57929 = c.fn->held_()[6];  Value x_57930 = c[0]; Value y_57931 = c[1]; 
double u_57932 = ({ double t125812 = (num(x_57930) - mid5_57926); (t125812 / (num(W8_57921) * 0.5)); }); Value m3_57933 = ({ const Value t125813[] = {add(Value((num(x_57930) * 0.22)), s2_57925), Value(({ double t125814 = (num(y_57931) * 0.3); (t125814 + (num(ph_57923) * 0.01)); }))}; call(G.fb_1378, undefined, t125813, uint32_t(2)); }); Value n3_57934 = ({ const Value t125815[] = {({ Value t125816 = add(Value((num(x_57930) * 0.9)), s2_57925); add(t125816, Value((0.2 * num(m3_57933)))); }), Value((num(y_57931) * 1.1))}; call(G.fb_1378, undefined, t125815, uint32_t(2)); }); Value f3_57935 = ({ const Value t125817[] = {Value(({ double t125818 = (num(x_57930) * 2.6); (t125818 + (0.3 * num(n3_57934))); })), add(Value((num(y_57931) * 2.2)), s2_57925)}; call(G.fb_1378, undefined, t125817, uint32_t(2)); }); Value e_57936 = ({ const Value t125819[] = {Value((num(x_57930) * 6.5)), add(Value((num(y_57931) * 4.0)), s2_57925)}; call(G.fb_1378, undefined, t125819, uint32_t(2)); }); double base10_57937 = ({ double t125821 = ({ double t125820 = (0.44 - (num(bow4_57927) * Jpow(std::fabs(u_57932), 1.7))); (t125820 + (num(tilt2_57928) * u_57932)); }); (t125821 + (0.05 * num(m3_57933))); }); double rag_57938 = ({ double t125826 = ({ double t125823 = ({ double t125822 = (0.044 * num(n3_57934)); (t125822 + (0.04 * num(f3_57935))); }); (t125823 + (0.008 * num(e_57936))); }); (t125826 * (1.0 + (1.1 * num(({ const Value t125824[] = {Value((0.5 + (1.6 * num(({ const Value t125825[] = {add(Value((num(x_57930) * 0.35)), s2_57925), Value(3.3)}; call(G.fb_1378, undefined, t125825, uint32_t(2)); })))))}; call(G.clamp4_222, undefined, t125824, uint32_t(1)); }))))); }); double d_57939 = ((num(y_57931) - base10_57937) - rag_57938); Value t_57940 = ({ const Value t125827[] = {Value(((num(y_57931) - base10_57937) / Jmax(0.1, (0.92 - base10_57937))))}; call(G.clamp4_222, undefined, t125827, uint32_t(1)); }); double w_57941 = ({ double t125829 = ({ double t125828 = (((num(steps3_57929) * M_PI) * 2.0) * Jpow(num(t_57940), 0.8)); (t125828 + (1.8 * num(m3_57933))); }); (t125829 + (0.8 * num(n3_57934))); }); double step4_57942 = (0.5 + (0.5 * std::sin(w_57941)));
(void)(G.A_1380 = Value((({ Value t125833 = ({ const Value t125830[] = {Value(d_57939), Value((-0.03)), Value(0.06)}; call(G.ease_225, undefined, t125830, uint32_t(3)); }); (num(t125833) * (1.0 - num(({ const Value t125831[] = {({ Value t125832 = add(y_57931, Value((0.1 * num(m3_57933)))); add(t125832, Value((0.05 * num(n3_57934)))); }), Value(0.62), Value(0.98)}; call(G.ease_225, undefined, t125831, uint32_t(3)); })))); }) * (0.8 + (0.2 * step4_57942)))));
(void)(G.A_1380 = Value(({ Value t125839 = G.A_1380; Jmax(num(t125839), ({ double t125838 = ({ double t125836 = (0.3 * num(({ const Value t125834[] = {Value(d_57939), Value((-0.16)), Value(0.02)}; call(G.ease_225, undefined, t125834, uint32_t(3)); }))); (t125836 * num(({ const Value t125835[] = {Value((0.4 + (1.6 * num(f3_57935))))}; call(G.clamp4_222, undefined, t125835, uint32_t(1)); }))); }); (t125838 * (1.0 - num(({ const Value t125837[] = {y_57931, Value(0.5), Value(0.9)}; call(G.ease_225, undefined, t125837, uint32_t(3)); })))); })); })));
(void)(G.H2_1381 = Value(({ double t125841 = ({ double t125840 = ((0.055 * step4_57942) * (1.0 - (0.5 * num(t_57940)))); (t125840 + (0.02 * num(n3_57934))); }); (t125841 + (0.012 * num(f3_57935))); })));
(void)(G.O_1382 = ({ const Value t125842[] = {Value(({ double t125846 = (({ double t125845 = (1.05 - (0.8 * num(({ const Value t125843[] = {t_57940, Value(0.06), Value(0.4)}; call(G.ease_225, undefined, t125843, uint32_t(3)); })))); (t125845 + (0.5 * num(({ const Value t125844[] = {t_57940, Value(0.5), Value(1.0)}; call(G.ease_225, undefined, t125844, uint32_t(3)); })))); }) + (0.2 * (0.5 - step4_57942))); (t125846 + (0.12 * num(n3_57934))); }))}; call(G.clamp4_222, undefined, t125842, uint32_t(1)); }));
return undefined;
}
// function 47200
Value w9234(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_58106 = c.fn->held_()[0]; const Value a2_58110 = c.fn->held_()[1]; const Value s2_58112 = c.fn->held_()[2]; const Value w_58111 = c.fn->held_()[3]; const Value ph_58108 = c.fn->held_()[4]; const Value old3_58113 = c.fn->held_()[5];  Value x_58114 = c[0]; Value y_58115 = c[1]; 
double u_58116 = (num(x_58114) / num(W8_58106)); double c2_58117 = ({ double t126048 = (0.5 + (((num(a2_58110) * (num(x_58114) - (num(W8_58106) / 2.0))) / num(W8_58106)) * 4.0)); (t126048 + (0.02 * num(({ const Value t126047[] = {add(Value((num(x_58114) * 0.1)), s2_58112), Value(0.3)}; call(G.fb_1378, undefined, t126047, uint32_t(2)); })))); }); double k_58118 = (num(w_58111) * num(({ const Value t126049[] = {Value(0.45), Value(1.2), Value(u_58116)}; call(G.mix3_223, undefined, t126049, uint32_t(3)); }))); double v_58119 = ((num(y_58115) - c2_58117) / k_58118); Value t_58120 = ({ const Value t126050[] = {add(Value((num(x_58114) * 0.9)), s2_58112), Value(({ double t126051 = (num(y_58115) * 1.2); (t126051 + (num(ph_58108) * 0.01)); }))}; call(G.fb_1378, undefined, t126050, uint32_t(2)); }); double b_58121 = std::exp((((-v_58119) * v_58119) * ((v_58119 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_1380 = ({ const Value t126052[] = {Value(({ double t126060 = ({ double t126056 = ({ double t126054 = (b_58121 * (1.0 + ((1.1 * num(old3_58113)) * num(t_58120)))); (t126054 * num(({ const Value t126053[] = {Value(u_58116), Value(0.0), Value(0.12)}; call(G.ease_225, undefined, t126053, uint32_t(3)); }))); }); (t126056 * (1.0 - num(({ const Value t126055[] = {Value(u_58116), Value(0.6), Value(1.0)}; call(G.ease_225, undefined, t126055, uint32_t(3)); })))); }); (t126060 * (1.0 - ({ double t126059 = (0.7 * num(old3_58113)); (t126059 * num(({ const Value t126057[] = {({ const Value t126058[] = {add(Value((num(x_58114) * 0.16)), s2_58112), Value(0.7)}; call(G.fb_1378, undefined, t126058, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_225, undefined, t126057, uint32_t(3)); }))); }))); }))}; call(G.clamp4_222, undefined, t126052, uint32_t(1)); }));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = Value((0.15 * (1.0 - b_58121))));
return undefined;
}
// function 47316
Value w9254(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58291 = c.fn->held_()[0]; const Value s1_58292 = c.fn->held_()[1]; const double sa_58289 = num(c.fn->held_()[2]); const double ca_58288 = num(c.fn->held_()[3]); const Value k_58290 = c.fn->held_()[4]; const Value s2_58284 = c.fn->held_()[5]; const Value ph_58285 = c.fn->held_()[6]; const double feather2_58293 = num(c.fn->held_()[7]);  Value U2_58294 = c[0]; Value Z6_58295 = c[1]; Value lod_58296 = c[2]; 
Value m3_58297 = ({ const Value t126239[] = {add(Value((num(U2_58294) * 0.1)), s0_58291), add(Value((num(Z6_58295) * 0.1)), s1_58292)}; call(G.fb_1378, undefined, t126239, uint32_t(2)); }); Value m22_58298 = ({ const Value t126240[] = {add(Value((num(U2_58294) * 0.5)), s1_58292), add(Value((num(Z6_58295) * 0.3)), s0_58291)}; call(G.fb_1378, undefined, t126240, uint32_t(2)); }); double y_58299 = ({ double t126241 = (num(U2_58294) * sa_58289); (t126241 + (num(Z6_58295) * ca_58288)); }); double x_58300 = (({ double t126243 = ({ double t126242 = (num(U2_58294) * ca_58288); (t126242 - (num(Z6_58295) * sa_58289)); }); (t126243 + (0.07 * num(m3_58297))); }) * num(k_58290));
double q2_58301 = 0.0;
{ double j_58302 = (-1.0);
for (; (j_58302 < 2.0); (j_58302 = (j_58302 + 1.0))) {
{
double i_58303 = (std::floor(x_58300) + j_58302); Value on13_58304 = ({ const Value t126245[] = {s2_58284, Value(31.0), Value(i_58303)}; call(G.hash_226, undefined, t126245, uint32_t(3)); });
if (less(on13_58304, Value(0.1), 0)) {
continue;
}
double e_58305 = (((x_58300 - i_58303) - 0.5) - (0.3 * (num(({ const Value t126246[] = {s2_58284, Value(33.0), Value(i_58303)}; call(G.hash_226, undefined, t126246, uint32_t(3)); })) - 0.5))); double wd_58306 = (0.13 + (0.15 * num(({ const Value t126247[] = {s2_58284, Value(32.0), Value(i_58303)}; call(G.hash_226, undefined, t126247, uint32_t(3)); })))); Value sh3_58307 = ({ Value t126250 = ({ const Value t126248[] = {Value((((y_58299 * 0.15) + (num(on13_58304) * 7.7)) + (0.12 * e_58305))), Value(({ double t126249 = (num(on13_58304) * 3.3); (t126249 + (num(ph_58285) * 0.003)); }))}; call(G.fb_1378, undefined, t126248, uint32_t(2)); }); add(t126250, Value((0.35 * num(m22_58298)))); }); Value bar3_58308 = ({ const Value t126251[] = {Value((((y_58299 + ((feather2_58293 * e_58305) * 0.7)) * 0.95) + (num(on13_58304) * 5.0))), add(Value((x_58300 * 0.1)), s1_58292)}; call(G.fb_1378, undefined, t126251, uint32_t(2)); }); Value th2_58309 = ({ const Value t126252[] = {add(Value(((y_58299 + ((feather2_58293 * e_58305) * 1.2)) * 2.3)), on13_58304), add(Value((e_58305 * 0.3)), s0_58291)}; call(G.fb_1378, undefined, t126252, uint32_t(2)); }); double v_58310 = ((e_58305 + (0.1 * num(m22_58298))) / wd_58306);
(void)(q2_58301 = ({ double t126258 = q2_58301; (t126258 + ({ double t126257 = (std::exp((((-v_58310) * v_58310) * 1.1)) * num(({ const Value t126253[] = {sh3_58307, Value((-0.55)), Value(0.12)}; call(G.ease_225, undefined, t126253, uint32_t(3)); }))); (t126257 * num(({ const Value t126254[] = {Value(({ double t126256 = (0.62 + (num(({ const Value t126255[] = {Value(0.15), Value(0.85), lod_58296}; call(G.mix3_223, undefined, t126255, uint32_t(3)); })) * num(bar3_58308))); (t126256 + ((0.6 * num(th2_58309)) * num(lod_58296))); }))}; call(G.clamp4_222, undefined, t126254, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_1380 = Value((1.0 - std::exp(((-1.5) * q2_58301)))));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = Value((0.2 * (1.0 - num(G.A_1380)))));
return undefined;
}
// function 52055
Value w9611(const Call& c) { (void)c;   const Value G16_60428 = c.fn->held_()[0]; const Value p_60427 = c.fn->held_()[1]; const Value hx7_60432 = c.fn->held_()[2]; const Value hy2_60433 = c.fn->held_()[3]; const double a2_60434 = num(c.fn->held_()[4]);  Value p3_60439 = c[0]; 
return f9608(Value(function(w9612, "", 1, {G16_60428}, 2)), p_60427, hx7_60432, hy2_60433, G16_60428, a2_60434);
}
// s8 53509
Value w9693(const Call& c) { Globals& G = *now_; (void)c;     Value v_60819 = c[0]; 
if (less(v_60819, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_60819, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_60819, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_60819)));
}
double q2_60820 = (num(v_60819) * 4096.0); double i_60821 = double(i32(q2_60820) | i32(0.0));
return ({ Value t132489 = element(G.TO8_1637, i_60821); add(t132489, Value((({ Value t132488 = element(G.TO8_1637, (i_60821 + 1.0)); (num(t132488) - num(element(G.TO8_1637, i_60821))); }) * (q2_60820 - i_60821)))); });
}
// poly 54929
Value w9798(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61350 = c[0]; Value l_61351 = c[1]; Value X_61352 = c[2]; Value Y_61353 = c[3]; Value m3_61354 = c[4]; Value t133573 = c[5]; if (t133573.undef()) t133573 = Value(1.0); Value wide4_61355 = t133573; 
if (truthy(({ const bool t133576 = (equal(get(c2_61350, NM(312), SITE(91112)), Value(true)) && less(m3_61354, Value(2.0), 1)); !t133576 ? Value(t133576) : ({ const Value t133575 = ({ const Value t133574 = G.BEND_1741; truthy(t133574) ? t133574 : Value(!truthy(get(l_61351, NM(857), SITE(91113)))); }); truthy(t133575) ? t133575 : Value(less(m3_61354, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_61351, NM(208), SITE(91114)))) {
for (Walk t133577(get(l_61351, NM(208), SITE(91115))); t133577.next();) { Value q2_61356 = t133577.now();
(void)({ const Value t133578 = c2_61350; ({ const Value t133579[] = {q2_61356, X_61352, Y_61353, m3_61354, wide4_61355, G.BEND_1741}; invoke(t133578, NM(1342), SITE(91116), t133579, uint32_t(6)); }); });
}
} else {
(void)({ const Value t133580 = c2_61350; ({ const Value t133581[] = {l_61351, X_61352, Y_61353, m3_61354, wide4_61355, G.BEND_1741}; invoke(t133580, NM(1342), SITE(91117), t133581, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_1741)) {
{
Value l1_61357 = ({ const Value t133582 = get(l_61351, NM(208), SITE(91118)); truthy(t133582) ? t133582 : listed({l_61351}); });
for (Walk t133583(l1_61357); t133583.next();) { Value l2_61358 = t133583.now();
{
(void)({ const Value t133584 = c2_61350; ({ const Value t133585[] = {add(X_61352, Value((({ double t133588 = (num(element(element(l2_61358, 0.0), 0.0)) * num(wide4_61355)); (t133588 + ({ double t133587 = ({ Value t133586 = G.BEND_1741; (num(t133586) * num(element(element(l2_61358, 0.0), 1.0))); }); (t133587 * num(element(element(l2_61358, 0.0), 1.0))); })); }) * num(m3_61354)))), Value((num(Y_61353) - (num(element(element(l2_61358, 0.0), 1.0)) * num(m3_61354))))}; invoke(t133584, NM(166), SITE(91119), t133585, uint32_t(2)); }); });
{ double i_61359 = 1.0;
for (; ({ double t133590 = i_61359; less(Value(t133590), lengthOf(l2_61358, SITE(91120)), 0); }); (i_61359 = (i_61359 + 1.0))) {
{
Value y_61360 = element(element(l2_61358, i_61359), 1.0);
(void)({ const Value t133591 = c2_61350; ({ const Value t133592[] = {add(X_61352, Value((({ double t133593 = (num(element(element(l2_61358, i_61359), 0.0)) * num(wide4_61355)); (t133593 + ((num(G.BEND_1741) * num(y_61360)) * num(y_61360))); }) * num(m3_61354)))), Value((num(Y_61353) - (num(y_61360) * num(m3_61354))))}; invoke(t133591, NM(165), SITE(91121), t133592, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_61351, NM(208), SITE(91122)))) {
{
for (Walk t133594(get(l_61351, NM(208), SITE(91123))); t133594.next();) { Value q2_61361 = t133594.now();
(void)({ const Value t133595[] = {c2_61350, q2_61361, X_61352, Y_61353, m3_61354, wide4_61355}; call(G.poly_1742, undefined, t133595, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t133596 = get(l_61351, NM(857), SITE(91124)); !truthy(t133596) ? t133596 : Value(less(m3_61354, Value(26.0), 1)); }))) {
{
(void)({ const Value t133597 = c2_61350; ({ const Value t133598[] = {add(X_61352, Value(((num(element(element(l_61351, 0.0), 0.0)) * num(m3_61354)) * num(wide4_61355)))), Value((num(Y_61353) - (num(element(element(l_61351, 0.0), 1.0)) * num(m3_61354))))}; invoke(t133597, NM(166), SITE(91125), t133598, uint32_t(2)); }); });
{ double i_61362 = 1.0;
for (; ({ double t133600 = i_61362; (t133600 < (num(lengthOf(l_61351, SITE(91126))) - 1.0)); }); (i_61362 = (i_61362 + 1.0))) {
{
Value a2_61363 = element(l_61351, i_61362); Value b_61364 = element(l_61351, (i_61362 + 1.0));
(void)({ const Value t133601 = c2_61350; ({ const Value t133602[] = {add(X_61352, Value(((num(element(a2_61363, 0.0)) * num(m3_61354)) * num(wide4_61355)))), Value((num(Y_61353) - (num(element(a2_61363, 1.0)) * num(m3_61354)))), add(X_61352, Value((((num(({ Value t133603 = element(a2_61363, 0.0); add(t133603, element(b_61364, 0.0)); })) / 2.0) * num(m3_61354)) * num(wide4_61355)))), Value((num(Y_61353) - ((num(({ Value t133604 = element(a2_61363, 1.0); add(t133604, element(b_61364, 1.0)); })) / 2.0) * num(m3_61354))))}; invoke(t133601, NM(212), SITE(91127), t133602, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t133605 = c2_61350; ({ const Value t133606[] = {add(X_61352, Value(((num(element(element(l_61351, 0.0), 0.0)) * num(m3_61354)) * num(wide4_61355)))), Value((num(Y_61353) - (num(element(element(l_61351, 0.0), 1.0)) * num(m3_61354))))}; invoke(t133605, NM(166), SITE(91128), t133606, uint32_t(2)); }); });
{ double i_61365 = 1.0;
for (; ({ double t133608 = i_61365; less(Value(t133608), lengthOf(l_61351, SITE(91129)), 0); }); (i_61365 = (i_61365 + 1.0))) {
(void)({ const Value t133609 = c2_61350; ({ const Value t133610[] = {add(X_61352, Value(((num(element(element(l_61351, i_61365), 0.0)) * num(m3_61354)) * num(wide4_61355)))), Value((num(Y_61353) - (num(element(element(l_61351, i_61365), 1.0)) * num(m3_61354))))}; invoke(t133609, NM(165), SITE(91130), t133610, uint32_t(2)); }); });
} }
return undefined;
}
// wake3 59281
Value w9808(const Call& c) { Globals& G = *now_; (void)c;     Value K_61402 = c[0]; Value P14_61403 = c[1]; Value a2_61404 = c[2]; Value len2_61405 = c[3]; 
return ({ const Value t133690 = P14_61403; ({ const Value t133691[] = {listed({listed({listed({a2_61404, Value(0.1)}), listed({Value((num(a2_61404) - num(len2_61405))), Value((-0.2))})}), listed({listed({Value((num(a2_61404) - (num(len2_61405) * 0.1))), Value((-0.35))}), listed({Value((num(a2_61404) - (num(len2_61405) * 0.8))), Value((-0.6))})})}), ({ const Value t133692 = K_61402; ({ const Value t133693[] = {({ const Value t133694 = K_61402; ({ const Value t133695[] = {get(get(K_61402, NM(171), SITE(91181)), NM(48), SITE(91182)), G.WHITE2_393, Value((0.5 * num(get(get(K_61402, NM(171), SITE(91183)), NM(263), SITE(91184)))))}; invoke(t133694, NM(234), SITE(91185), t133695, uint32_t(3)); }); }), Value(0.4)}; invoke(t133692, NM(233), SITE(91186), t133693, uint32_t(2)); }); }), Value(0.9)}; invoke(t133690, NM(246), SITE(91187), t133691, uint32_t(3)); }); });
}
// vinehamlet 59901
Value w9856(const Call& c) { Globals& G = *now_; (void)c;     Value K_61831 = c[0]; Value i_61832 = c[1]; Value T4_61833 = c[2]; 
Value P14_61834 = f126(K_61831, T4_61833, made(SHAPE(807), {({ const Value t134850 = K_61831; ({ const Value t134851[] = {Value(0.7), get(T4_61833, NM(235), SITE(91828))}; invoke(t134850, NM(30), SITE(91829), t134851, uint32_t(2)); }); })})); double n3_61835 = (6.0 + double(i32((num(({ const Value t134852 = T4_61833; ({ const Value t134853[] = {Value(1.0)}; invoke(t134852, NM(126), SITE(91830), t134853, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_61836 = 1.0;
for (; (q2_61836 >= 0.0); (q2_61836 = (q2_61836 - 1.0))) {
{
if (!truthy(q2_61836)) {
{
(void)({ const Value t134855 = P14_61834; ({ const Value t134856[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t134855, NM(151), SITE(91831), t134856, uint32_t(8)); }); });
(void)({ const Value t134857 = P14_61834; ({ const Value t134858[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_61832, NM(106), SITE(91832)), Value(60.0)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t134857, NM(254), SITE(91833), t134858, uint32_t(10)); }); });
(void)({ const Value t134859[] = {P14_61834, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_61832, NM(106), SITE(91834)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_1776, undefined, t134859, uint32_t(8)); });
}
}
{ double e_61837 = 0.0;
for (; ({ double t134861 = e_61837; (t134861 < (n3_61835 - (q2_61836 * 2.0))); }); (e_61837 = (e_61837 + 1.0))) {
{
double a2_61838 = ({ double t134866 = (({ double t134862 = (e_61837 - (n3_61835 / 2.0)); (t134862 + q2_61836); }) * 12.0); (t134866 + (5.0 * num(({ const Value t134863 = T4_61833; ({ const Value t134864[] = {Value(2.0), Value(({ double t134865 = e_61837; (t134865 + (q2_61836 * 9.0)); }))}; invoke(t134863, NM(126), SITE(91835), t134864, uint32_t(2)); }); })))); }); double b_61839 = ((q2_61836 * 6.0) - 1.0); double w_61840 = (8.0 + (3.0 * num(({ const Value t134867 = T4_61833; ({ const Value t134868[] = {Value(3.0), Value(({ double t134869 = e_61837; (t134869 + (q2_61836 * 9.0)); }))}; invoke(t134867, NM(126), SITE(91836), t134868, uint32_t(2)); }); })))); bool stone2_61841 = less(({ const Value t134870 = T4_61833; ({ const Value t134871[] = {Value(4.0), Value(({ double t134872 = e_61837; (t134872 + (q2_61836 * 9.0)); }))}; invoke(t134870, NM(126), SITE(91837), t134871, uint32_t(2)); }); }), Value(0.5), 0);
if (stone2_61841) {
(void)({ const Value t134873 = P14_61834; ({ const Value t134874[] = {Value(a2_61838), Value(b_61839), Value(w_61840), Value(7.6), Value(3.0), ({ Value t134877 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t134877, double(i32((num(({ const Value t134875 = T4_61833; ({ const Value t134876[] = {Value(5.0), Value(e_61837)}; invoke(t134875, NM(126), SITE(91838), t134876, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t134873, NM(253), SITE(91839), t134874, uint32_t(8)); }); });
} else {
{
(void)({ const Value t134878 = P14_61834; ({ const Value t134879[] = {Value(a2_61838), Value(b_61839), Value(w_61840), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t134878, NM(253), SITE(91840), t134879, uint32_t(8)); }); });
(void)({ const Value t134880 = P14_61834; ({ const Value t134881[] = {Value(a2_61838), Value(b_61839), Value(w_61840), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t134880, NM(82), SITE(91841), t134881, uint32_t(5)); }); });
}
}
(void)({ const Value t134882 = P14_61834; ({ const Value t134883[] = {Value((a2_61838 + 1.4)), Value((b_61839 + 1.4)), Value(2.0), Value(2.0), Value((w_61840 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t134885 = ({ Value t134884 = get(i_61832, NM(106), SITE(91842)); add(t134884, Value(e_61837)); }); add(t134885, Value((q2_61836 * 20.0))); })}; invoke(t134882, NM(254), SITE(91843), t134883, uint32_t(9)); }); });
if (!truthy(q2_61836)) {
(void)({ const Value t134886 = P14_61834; ({ const Value t134887[] = {Value(((a2_61838 + (w_61840 / 2.0)) - 0.6)), Value(b_61839), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t134886, NM(82), SITE(91844), t134887, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// function 60625
Value w9953(const Call& c) { (void)c;     Value R3_62330 = c[0]; 
return Value((truthy(get(R3_62330, NM(1824), SITE(92649))) ? 1.0 : 0.0));
}
// species 61090
Value w9994(const Call& c) { (void)c;     Value r_62462 = c[0]; 
return (less(r_62462, Value(0.8), 0) ? listed({TX(1774), Value(10.0), Value(21.0)}) : (less(r_62462, Value(0.88), 0) ? listed({TX(105), Value(8.0), Value(16.0)}) : (less(r_62462, Value(0.94), 0) ? listed({TX(7358), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(2.4)}))));
}
// function 61091
Value w9995(const Call& c) { (void)c;     Value e_62463 = c[0]; 
return Value((less(get(e_62463, NM(333), SITE(92800)), Value(250.0), 1) && less(get(e_62463, NM(333), SITE(92801)), Value(300.0), 0)));
}
// lemonstand 61194
Value w10015(const Call& c) { Globals& G = *now_; (void)c;     Value K_62523 = c[0]; Value q2_62524 = c[1]; Value T4_62525 = c[2]; 
Value P14_62526 = f126(K_62523, T4_62525, undefined);
(void)({ const Value t136380[] = {P14_62526, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_1862, undefined, t136380, uint32_t(5)); });
(void)({ const Value t136381[] = {P14_62526, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_1863, undefined, t136381, uint32_t(6)); });
(void)({ const Value t136382[] = {P14_62526, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_1863, undefined, t136382, uint32_t(6)); });
if (truthy(({ const Value t136383[] = {K_62523}; call(G.warm6_1857, undefined, t136383, uint32_t(1)); }))) {
(void)({ const Value t136384[] = {P14_62526, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_1863, undefined, t136384, uint32_t(6)); });
}
(void)({ const Value t136385[] = {P14_62526, TX(7359), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_1865, undefined, t136385, uint32_t(6)); });
if (truthy(({ const Value t136386[] = {K_62523}; call(G.out4_1856, undefined, t136386, uint32_t(1)); }))) {
{
(void)({ const Value t136387[] = {K_62523, q2_62524, Value((-2.9)), made(SHAPE(1596), {Value(1.0), Value(2.0), TX(6627)})}; call(G.one3_1859, undefined, t136387, uint32_t(4)); });
(void)({ const Value t136388[] = {K_62523, q2_62524, Value(3.1), made(SHAPE(187), {Value((-1.0)), TX(72)}), Value(1.0)}; call(G.one3_1859, undefined, t136388, uint32_t(5)); });
}
}
return undefined;
}
// stem 63906
Value w10274(const Call& c) { (void)c;     Value x02_63879 = c[0]; Value y02_63880 = c[1]; Value x12_63881 = c[2]; Value y12_63882 = c[3]; Value w0_63883 = c[4]; Value w1_63884 = c[5]; 
return listed({listed({Value((num(x02_63879) - num(w0_63883))), y02_63880}), listed({Value((num(x12_63881) - num(w1_63884))), y12_63882}), listed({add(x12_63881, w1_63884), y12_63882}), listed({add(x02_63879, w0_63883), y02_63880})});
}
// utahjuniper 63957
Value w10283(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139975[] = {Value(6.0), G.utah_1964}; call(G.set4_1957, undefined, t139975, uint32_t(2)); });
}
// night 64731
Value w10325(const Call& c) { (void)c;     Value e_64071 = c[0]; 
return Value(less(get(e_64071, NM(203), SITE(95209)), Value(0.75), 1));
}
// function 65931
Value w10411(const Call& c) { (void)c;   const Value a2_64410 = c.fn->held_()[0]; const Value b_64411 = c.fn->held_()[1]; const Value h4_64413 = c.fn->held_()[2];  Value __64414 = c[0]; Value e_64415 = c[1]; 
return listed({listed({({ Value t140869 = add(a2_64410, Value(0.9)); add(t140869, Value((num(e_64415) * 1.6))); }), Value((num(add(b_64411, h4_64413)) - 0.8))}), listed({({ Value t140870 = add(a2_64410, Value(0.9)); add(t140870, Value((num(e_64415) * 1.6))); }), Value((num(add(b_64411, h4_64413)) - 0.55))})});
}
// function 67469
Value w10568(const Call& c) { (void)c;     Value a2_65374 = c[0]; 
return listed({listed({a2_65374, Value(0.3)}), listed({a2_65374, Value(2.2)})});
}
// function 67695
Value w10592(const Call& c) { (void)c;   const Value d_65507 = c.fn->held_()[0];  const Value t143845 = listOf(c[0]); Value a2_65508 = element(t143845, 0.0); Value b_65509 = element(t143845, 1.0); 
return listed({Value((num(a2_65508) * num(d_65507))), b_65509});
}
// function 68058
Value w10635(const Call& c) { (void)c;   const Value K_65717 = c.fn->held_()[0]; const Value q2_65718 = c.fn->held_()[1];  Value X_65724 = c[0]; 
return ({ const Value t144389 = get(K_65717, NM(78), SITE(97737)); ({ const Value t144390[] = {X_65724, get(q2_65718, NM(108), SITE(97738))}; invoke(t144389, NM(53), SITE(97739), t144390, uint32_t(2)); }); });
}
// cropduster 68327
Value w10666(const Call& c) { Globals& G = *now_; (void)c;     Value K_65908 = c[0]; Value q2_65909 = c[1]; Value T4_65910 = c[2]; 
Value D9_65911 = ({ const Value t144831[] = {({ Value t144834 = get(K_65908, NM(123), SITE(98003)); add(t144834, Value((num(({ const Value t144832 = T4_65910; ({ const Value t144833[] = {Value(1.0)}; invoke(t144832, NM(126), SITE(98004), t144833, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2039, undefined, t144831, uint32_t(1)); }); Value z_65912 = ({ Value t144835 = get(q2_65909, NM(108), SITE(98005)); add(t144835, get(D9_65911, NM(854), SITE(98006))); }); Value x_65913 = ({ const Value t144836 = K_65908; ({ const Value t144837[] = {({ Value t144838 = get(q2_65909, NM(77), SITE(98007)); add(t144838, get(D9_65911, NM(7), SITE(98008))); }), z_65912}; invoke(t144836, NM(296), SITE(98009), t144837, uint32_t(2)); }); }); Value y_65914 = ({ const Value t144839 = K_65908; ({ const Value t144840[] = {({ Value t144842 = ({ const Value t144841[] = {K_65908, get(q2_65909, NM(77), SITE(98010)), z_65912}; call(G.floorOf_2040, undefined, t144841, uint32_t(3)); }); add(t144842, get(D9_65911, NM(635), SITE(98011))); }), z_65912}; invoke(t144839, NM(297), SITE(98012), t144840, uint32_t(2)); }); }); Value k_65915 = ({ const Value t144843[] = {get(D9_65911, NM(182), SITE(98013)), Value(0.3)}; call(G.broad_2038, undefined, t144843, uint32_t(2)); }); Value P14_65916 = ({ Value t144845 = ({ Obj* t144844 = object(3); copyInto(t144844, T4_65910); t144844->put(NM(7), Value(0.0)); t144844->put(NM(8), Value(0.0)); Value{t144844}; }); f126(K_65908, t144845, made(SHAPE(183), {k_65915})); });
if ((less(x_65913, Value(({ Value t144846 = get(get(K_65908, NM(82), SITE(98014)), NM(7), SITE(98015)); (num(t144846) - (60.0 * num(get(T4_65910, NM(235), SITE(98016))))); })), 0) || less(x_65913, ({ Value t144847 = get(K_65908, NM(300), SITE(98017)); add(t144847, Value((60.0 * num(get(T4_65910, NM(235), SITE(98018)))))); }), 1))) {
return undefined;
}
(void)({ const Value t144848 = get(K_65908, NM(128), SITE(98019)); invoke(t144848, NM(31), SITE(98020), nullptr, uint32_t(0)); });
(void)({ const Value t144849 = get(K_65908, NM(128), SITE(98021)); ({ const Value t144850[] = {x_65913, y_65914}; invoke(t144849, NM(180), SITE(98022), t144850, uint32_t(2)); }); });
(void)({ const Value t144851 = get(K_65908, NM(128), SITE(98023)); ({ const Value t144852[] = {Value(({ double t144853 = (less(k_65915, Value(0.0), 0) ? 1.0 : (-1.0)); (t144853 * num(get(D9_65911, NM(3010), SITE(98024)))); }))}; invoke(t144851, NM(556), SITE(98025), t144852, uint32_t(1)); }); });
if (less(get(D9_65911, NM(1189), SITE(98026)), Value(0.02), 1)) {
{ double e_65917 = 12.0;
for (; (e_65917 > 0.0); (e_65917 = (e_65917 - 1.0))) {
(void)({ Value t144863 = get(K_65908, NM(128), SITE(98027)); Value t144864 = ({ const Value t144855 = P14_65916; ({ const Value t144856[] = {Value(((-4.0) - (e_65917 * 3.4)))}; invoke(t144855, NM(83), SITE(98028), t144856, uint32_t(1)); }); }); Value t144865 = ({ const Value t144857 = P14_65916; ({ const Value t144858[] = {Value(((-0.6) - (e_65917 * 0.06)))}; invoke(t144857, NM(241), SITE(98029), t144858, uint32_t(1)); }); }); double t144866 = ({ double t144859 = (1.0 + (e_65917 * 0.22)); (t144859 * num(get(P14_65916, NM(235), SITE(98030)))); }); Value t144867 = ({ const Value t144860 = K_65908; ({ const Value t144861[] = {get(get(K_65908, NM(171), SITE(98031)), NM(274), SITE(98032)), G.WHITE2_393, Value((0.3 * num(get(get(K_65908, NM(171), SITE(98033)), NM(263), SITE(98034)))))}; invoke(t144860, NM(234), SITE(98035), t144861, uint32_t(3)); }); }); double t144868 = ({ double t144862 = (0.3 * num(get(D9_65911, NM(1189), SITE(98036)))); (t144862 * (1.0 - (e_65917 / 13.0))); }); f66(t144863, t144864, t144865, t144866, t144867, Value(t144868), Value(e_65917)); });
} }
}
(void)({ const Value t144869 = P14_65916; ({ const Value t144870[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t144869, NM(245), SITE(98037), t144870, uint32_t(2)); }); });
(void)({ const Value t144871 = P14_65916; ({ const Value t144872[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t144871, NM(245), SITE(98038), t144872, uint32_t(2)); }); });
(void)({ const Value t144873 = P14_65916; ({ const Value t144874[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t144873, NM(245), SITE(98039), t144874, uint32_t(2)); }); });
(void)({ const Value t144875 = P14_65916; ({ const Value t144876[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t144875, NM(82), SITE(98040), t144876, uint32_t(5)); }); });
(void)({ const Value t144877 = P14_65916; ({ const Value t144878[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t144877, NM(231), SITE(98041), t144878, uint32_t(4)); }); });
(void)({ const Value t144879 = P14_65916; ({ const Value t144880[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t144881 = K_65908; ({ const Value t144882[] = {get(get(K_65908, NM(171), SITE(98042)), NM(78), SITE(98043)), Value(0.35)}; invoke(t144881, NM(233), SITE(98044), t144882, uint32_t(2)); }); }), Value(false)}; invoke(t144879, NM(248), SITE(98045), t144880, uint32_t(6)); }); });
(void)({ const Value t144883 = get(K_65908, NM(128), SITE(98046)); invoke(t144883, NM(38), SITE(98047), nullptr, uint32_t(0)); });
return undefined;
}
// day9 69322
Value w10740(const Call& c) { (void)c;     Value e_66402 = c[0]; 
return Value(less(get(e_66402, NM(203), SITE(98879)), Value(0.6), 0));
}
// h4 69825
Value f10776(double n4_66570, Value s2_66565) { Globals& G = *now_; 
return ({ const Value t146408[] = {s2_66565, Value(n4_66570)}; call(G.hash_226, undefined, t146408, uint32_t(2)); });
}
// gate 71121
Value w10979(const Call& c) { Globals& G = *now_; (void)c;     Value K_67465 = c[0]; Value i_67466 = c[1]; Value T4_67467 = c[2]; 
if (!truthy(({ const Value t148502[] = {K_67465, i_67466, Value((-14.0)), Value(14.0)}; call(G.wide2_2182, undefined, t148502, uint32_t(4)); }))) {
return undefined;
}
Value P14_67468 = ({ const Value t148503[] = {K_67465, i_67466, T4_67467}; call(G.at5_2181, undefined, t148503, uint32_t(3)); }); Value w_67469 = ({ const Value t148504 = T4_67467; ({ const Value t148505[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t148504, NM(240), SITE(100197), t148505, uint32_t(1)); }); });
(void)({ const Value t148506[] = {K_67465, P14_67468, get(T4_67467, NM(240), SITE(100198)), get(i_67466, NM(106), SITE(100199)), made(SHAPE(1752), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t148507[] = {K_67465}; call(G.lampOn2_2179, undefined, t148507, uint32_t(1)); })})}; call(G.tinhouse_6242, undefined, t148506, uint32_t(5)); });
(void)({ const Value t148508 = P14_67468; ({ const Value t148509[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t148510 = T4_67467; ({ const Value t148511[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t148510, NM(240), SITE(100200), t148511, uint32_t(1)); }); })}; invoke(t148508, NM(82), SITE(100201), t148509, uint32_t(5)); }); });
(void)({ const Value t148512 = P14_67468; ({ const Value t148513[] = {TX(7997), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t148514 = K_67465; ({ const Value t148515[] = {G.WHITE10_2149, Value(0.9)}; invoke(t148514, NM(233), SITE(100202), t148515, uint32_t(2)); }); })}; invoke(t148512, NM(37), SITE(100203), t148513, uint32_t(5)); }); });
for (Walk t148516(listed({Value(0.0), Value(7.0)})); t148516.next();) { Value a2_67470 = t148516.now();
{
(void)({ const Value t148517 = P14_67468; ({ const Value t148518[] = {Value((num(a2_67470) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_67469}; invoke(t148517, NM(82), SITE(100204), t148518, uint32_t(5)); }); });
(void)({ const Value t148519 = P14_67468; ({ const Value t148520[] = {Value((num(a2_67470) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t148521 = T4_67467; ({ const Value t148522[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t148521, NM(240), SITE(100205), t148522, uint32_t(1)); }); })}; invoke(t148519, NM(82), SITE(100206), t148520, uint32_t(5)); }); });
}
}
(void)({ const Value t148523 = P14_67468; ({ const Value t148524[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_67469, Value(Jmax(1.6, (0.14 * num(get(P14_67468, NM(235), SITE(100207))))))}; invoke(t148523, NM(246), SITE(100208), t148524, uint32_t(3)); }); });
(void)({ const Value t148525 = P14_67468; ({ const Value t148526[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t148527 = T4_67467; ({ const Value t148528[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t148527, NM(240), SITE(100209), t148528, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P14_67468, NM(235), SITE(100210))))))}; invoke(t148525, NM(246), SITE(100211), t148526, uint32_t(3)); }); });
(void)({ const Value t148529 = K_67465; ({ const Value t148530[] = {Value((num(get(i_67466, NM(77), SITE(100212))) - 2.0)), Value((num(get(i_67466, NM(108), SITE(100213))) - 0.6)), ({ Obj* t148531 = object(6); copyInto(t148531, ({ const Value t148532 = K_67465; ({ const Value t148533[] = {Value(Jmod(num(get(i_67466, NM(106), SITE(100214))), 61.0))}; invoke(t148532, NM(353), SITE(100215), t148533, uint32_t(1)); }); })); t148531->put(NM(130), TX(7998)); t148531->put(NM(131), TX(7999)); t148531->put(NM(143), Value(1.0)); t148531->put(NM(144), TX(7999)); t148531->put(NM(113), ((std::fabs(({ Value t148534 = get(i_67466, NM(77), SITE(100216)); (num(t148534) - num(get(K_67465, NM(77), SITE(100217)))); })) < 60.0) ? TX(959) : TX(61))); Value{t148531}; })}; invoke(t148529, NM(125), SITE(100218), t148530, uint32_t(3)); }); });
(void)({ const Value t148535 = K_67465; ({ const Value t148536[] = {Value((num(get(i_67466, NM(77), SITE(100219))) - 7.0)), Value((num(get(i_67466, NM(108), SITE(100220))) - 0.6)), ({ Obj* t148537 = object(3); copyInto(t148537, ({ const Value t148538 = K_67465; ({ const Value t148539[] = {Value(Jmod(num(get(i_67466, NM(106), SITE(100221))), 59.0))}; invoke(t148538, NM(353), SITE(100222), t148539, uint32_t(1)); }); })); t148537->put(NM(113), TX(866)); t148537->put(NM(538), TX(928)); Value{t148537}; })}; invoke(t148535, NM(125), SITE(100223), t148536, uint32_t(3)); }); });
return undefined;
}
// sheepfold 71173
Value w10984(const Call& c) { Globals& G = *now_; (void)c;     Value K_67498 = c[0]; Value i_67499 = c[1]; Value T4_67500 = c[2]; 
if (!truthy(({ const Value t148633[] = {K_67498, i_67499, Value((-18.0)), Value(18.0)}; call(G.wide2_2182, undefined, t148633, uint32_t(4)); }))) {
return undefined;
}
Value P14_67501 = ({ const Value t148634[] = {K_67498, i_67499, T4_67500}; call(G.at5_2181, undefined, t148634, uint32_t(3)); }); Value s2_67502 = ({ const Value t148635 = T4_67500; ({ const Value t148636[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t148635, NM(240), SITE(100275), t148636, uint32_t(1)); }); });
(void)({ const Value t148637 = K_67498; ({ const Value t148638[] = {made(SHAPE(1754), {get(i_67499, NM(77), SITE(100276)), add(get(i_67499, NM(108), SITE(100277)), Value(1.0)), get(i_67499, NM(106), SITE(100278)), get(T4_67500, NM(126), SITE(100279)), TX(1235)}), TX(1235), made(SHAPE(1253), {Value(9.0), Value(16.0)})}; invoke(t148637, NM(1447), SITE(100280), t148638, uint32_t(3)); }); });
Value l_67503 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_67504 = 0.0;
for (; (e_67504 <= 22.0); (e_67504 = (e_67504 + 1.0))) {
(void)({ const Value t148640 = l_67503; ({ const Value t148641[] = {listed({Value(((-11.0) + e_67504)), Value((0.95 + (0.14 * num(({ const Value t148642[] = {get(i_67499, NM(106), SITE(100281)), Value(e_67504)}; call(G.hash_226, undefined, t148642, uint32_t(2)); })))))})}; invoke(t148640, NM(2), SITE(100282), t148641, uint32_t(1)); }); });
} }
(void)({ const Value t148643 = l_67503; ({ const Value t148644[] = {listed({Value(11.0), Value(0.0)})}; invoke(t148643, NM(2), SITE(100283), t148644, uint32_t(1)); }); });
(void)({ const Value t148645 = P14_67501; ({ const Value t148646[] = {l_67503, s2_67502}; invoke(t148645, NM(245), SITE(100284), t148646, uint32_t(2)); }); });
(void)({ const Value t148647 = P14_67501; ({ const Value t148648[] = {({ Arr* t148649 = array(2); t148649->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t148649, ({ const Value t148650 = global(NM(154), SITE(100285)); ({ const Value t148651[] = {made(SHAPE(11), {Value(20.0)}), Value(function(w10985, "", 2, {}, 2))}; invoke(t148650, NM(100), SITE(100286), t148651, uint32_t(2)); }); })); Value{t148649}; }), ({ const Value t148652[] = {K_67498}; call(G.SKIRT_2178, undefined, t148652, uint32_t(1)); }), Value(0.7)}; invoke(t148647, NM(246), SITE(100287), t148648, uint32_t(3)); }); });
(void)({ const Value t148653[] = {K_67498, P14_67501, get(T4_67500, NM(240), SITE(100288)), get(i_67499, NM(106), SITE(100289)), made(SHAPE(1755), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_6242, undefined, t148653, uint32_t(5)); });
(void)({ const Value t148654 = K_67498; ({ const Value t148655[] = {Value((num(get(i_67499, NM(77), SITE(100290))) - 13.0)), get(i_67499, NM(108), SITE(100291)), ({ Obj* t148656 = object(4); copyInto(t148656, ({ const Value t148657 = K_67498; ({ const Value t148658[] = {Value(Jmod(num(get(i_67499, NM(106), SITE(100292))), 47.0))}; invoke(t148657, NM(353), SITE(100293), t148658, uint32_t(1)); }); })); t148656->put(NM(143), Value(2.0)); t148656->put(NM(144), TX(8001)); t148656->put(NM(57), TX(934)); Value{t148656}; })}; invoke(t148654, NM(125), SITE(100294), t148655, uint32_t(3)); }); });
(void)({ const Value t148659 = K_67498; ({ const Value t148660[] = {TX(513), Value((num(get(i_67499, NM(77), SITE(100295))) - 15.0)), get(i_67499, NM(108), SITE(100296)), made(SHAPE(1649), {Value(1.0), TX(7973), Value((num(get(K_67498, NM(123), SITE(100297))) * 5.0))})}; invoke(t148659, NM(946), SITE(100298), t148660, uint32_t(4)); }); });
return undefined;
}
// function 72454
Value w11100(const Call& c) { (void)c;   const Value P14_68031 = c.fn->held_()[0]; const Value mat5_68032 = c.fn->held_()[1]; const Value S37_68030 = c.fn->held_()[2];   
{ double k_68034 = 0.0;
for (; (k_68034 < 2.0); (k_68034 = (k_68034 + 1.0))) {
{ double e_68035 = 0.0;
for (; (e_68035 < 9.0); (e_68035 = (e_68035 + 1.0))) {
{
double x_68036 = ({ double t150289 = ((-1.75) + (e_68035 * 0.43)); (t150289 + (k_68034 * 0.06)); }); double y_68037 = (0.08 + (k_68034 * 0.22));
(void)({ const Value t150290 = P14_68031; ({ const Value t150291[] = {listed({listed({Value((x_68036 - 0.15)), Value(y_68037)}), listed({Value((x_68036 - 0.15)), Value((y_68037 + 0.13))}), listed({Value(x_68036), Value((y_68037 + 0.1))}), listed({Value((x_68036 + 0.16)), Value((y_68037 + 0.05))}), listed({Value((x_68036 + 0.16)), Value(y_68037)})}), ({ const Value t150292[] = {({ Value t150295 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t150295, Jmod(double(i32(num(({ double t150294 = ({ double t150293 = (e_68035 * 2.0); (t150293 + k_68034); }); add(Value(t150294), get(S37_68030, NM(110), SITE(101384))); }))) & i32(31.0)), 5.0)); })}; call(mat5_68032, undefined, t150292, uint32_t(1)); }), Value(false)}; invoke(t150290, NM(245), SITE(101385), t150291, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// function 72498
Value w11107(const Call& c) { (void)c;   const Value P14_68049 = c.fn->held_()[0]; const Value mat5_68050 = c.fn->held_()[1];   
{ double e_68059 = 0.0;
for (; (e_68059 < 3.0); (e_68059 = (e_68059 + 1.0))) {
(void)({ const Value t150372 = P14_68049; ({ const Value t150373[] = {listed({listed({Value((2.1 + (e_68059 * 0.06))), Value((0.2 * e_68059))}), listed({Value((1.9 + (e_68059 * 0.06))), Value(((0.2 * e_68059) + 0.24))}), listed({Value((2.7 + (e_68059 * 0.06))), Value(((0.2 * e_68059) + 0.24))}), listed({Value((2.5 + (e_68059 * 0.06))), Value((0.2 * e_68059))})}), ({ const Value t150374[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_68050, undefined, t150374, uint32_t(1)); })}; invoke(t150372, NM(245), SITE(101431), t150373, uint32_t(2)); }); });
} }
return undefined;
}
// function 72629
Value w11123(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_68108 = c.fn->held_()[0]; const Value r_68111 = c.fn->held_()[1]; const Value P14_68109 = c.fn->held_()[2]; const Value mat5_68110 = c.fn->held_()[3];   
(void)f2674(S37_68108, (-1.0), 0.67, 1.0, 0.44, G.MANGO_2213, 5.0, MISSING);
if (less(({ const Value t150553[] = {Value(3.0)}; call(r_68111, undefined, t150553, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_68112 = 0.0;
for (; (e_68112 < 4.0); (e_68112 = (e_68112 + 1.0))) {
{
(void)({ const Value t150555 = P14_68109; ({ const Value t150556[] = {listed({listed({Value((0.02 + (e_68112 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_68112 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_68112 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_68112 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_68112 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_68112 * 0.4))), Value(0.67)})}), ({ const Value t150557[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_68110, undefined, t150557, uint32_t(1)); })}; invoke(t150555, NM(245), SITE(101524), t150556, uint32_t(2)); }); });
(void)({ const Value t150558[] = {S37_68108, Value((0.12 + (e_68112 * 0.4))), Value(1.02)}; call(G.tuft2_2220, undefined, t150558, uint32_t(3)); });
}
} }
} else {
(void)f2674(S37_68108, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_68113 = 0.0;
for (; (e_68113 < 4.0); (e_68113 = (e_68113 + 1.0))) {
(void)({ const Value t150560 = P14_68109; ({ const Value t150561[] = {listed({listed({Value(((-1.5) + (e_68113 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_68113 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_68113 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_68113 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_68113 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_68113 * 0.84))), Value(0.02)})}), ({ const Value t150562[] = {({ Value t150563 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t150563, double(i32(e_68113) & i32(1.0))); })}; call(mat5_68110, undefined, t150562, uint32_t(1)); })}; invoke(t150560, NM(245), SITE(101525), t150561, uint32_t(2)); }); });
} }
return undefined;
}
// taro 73062
Value w11175(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68375 = c[0]; 
Value m3_68376 = Value(array()); double n3_68377 = 5.0;
{ double i_68378 = 0.0;
for (; (i_68378 < n3_68377); (i_68378 = (i_68378 + 1.0))) {
{
double u_68379 = (((i_68378 / (n3_68377 - 1.0)) * 2.0) - 1.0); double y_68380 = (0.5 + ((0.42 * num(({ const Value t151071[] = {s2_68375, Value(i_68378)}; call(G.hash_226, undefined, t151071, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_68379))))); double x_68381 = (u_68379 * 0.52); double d_68382 = ((u_68379 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t151072 = m3_68376; ({ const Value t151073[] = {({ const Value t151074[] = {Value(0.0), Value(0.0), Value((x_68381 * 0.9)), Value(y_68380), Value(0.014), Value(0.01)}; call(G.stick3_2252, undefined, t151074, uint32_t(6)); })}; invoke(t151072, NM(2), SITE(101791), t151073, uint32_t(1)); }); });
(void)({ const Value t151075 = m3_68376; ({ const Value t151076[] = {listed({listed({Value((x_68381 - (0.02 * d_68382))), Value((y_68380 + 0.1))}), listed({Value((x_68381 + (0.13 * d_68382))), Value((y_68380 + 0.11))}), listed({Value((x_68381 + (0.27 * d_68382))), Value((y_68380 - 0.04))}), listed({Value((x_68381 + (0.33 * d_68382))), Value((y_68380 - 0.24))}), listed({Value((x_68381 + (0.16 * d_68382))), Value((y_68380 - 0.14))}), listed({Value((x_68381 - (0.02 * d_68382))), Value((y_68380 - 0.1))}), listed({Value((x_68381 + (0.01 * d_68382))), Value(y_68380)})})}; invoke(t151075, NM(2), SITE(101792), t151076, uint32_t(1)); }); });
}
} }
return ({ const Value t151077[] = {m3_68376}; call(G.many3_2251, undefined, t151077, uint32_t(1)); });
}
// junk 74240
Value w11229(const Call& c) { Globals& G = *now_; (void)c;     Value K_68793 = c[0]; Value i_68794 = c[1]; Value T4_68795 = c[2]; 
const Value t152303 = T4_68795; needObject(t152303); Value r_68796 = get(t152303, NM(126), SITE(102597)); const Value t152304 = K_68793; needObject(t152304); Value c2_68797 = get(t152304, NM(128), SITE(102598)); Value css12_68798 = get(t152304, NM(233), SITE(102599)); Value L3_68799 = get(t152304, NM(171), SITE(102600)); const Value t152308 = listOf(({ const Value t152305[] = {({ Value t152307 = get(K_68793, NM(123), SITE(102601)); add(t152307, Value((400.0 * num(({ const Value t152306[] = {Value(1.0)}; call(r_68796, undefined, t152306, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_2036, undefined, t152305, uint32_t(4)); })); Value u_68800 = element(t152308, 0.0); Value off3_68801 = element(t152308, 1.0); Value turned3_68802 = element(t152308, 2.0); Value y_68803 = ({ const Value t152309 = K_68793; ({ const Value t152310[] = {Value(0.0), add(get(i_68794, NM(108), SITE(102602)), off3_68801)}; invoke(t152309, NM(297), SITE(102603), t152310, uint32_t(2)); }); }); Value x_68804 = ({ const Value t152311 = K_68793; ({ const Value t152312[] = {add(get(i_68794, NM(77), SITE(102604)), u_68800), add(get(i_68794, NM(108), SITE(102605)), off3_68801)}; invoke(t152311, NM(296), SITE(102606), t152312, uint32_t(2)); }); }); double m3_68805 = Jmax((({ Value t152314 = get(K_68793, NM(181), SITE(102607)); (num(t152314) / num(({ Value t152313 = add(get(i_68794, NM(108), SITE(102608)), off3_68801); add(t152313, get(K_68793, NM(285), SITE(102609))); }))); }) * 1.25), 0.5); Value P14_68806 = ({ const Value t152315[] = {K_68793, x_68804, y_68803, Value(m3_68805), get(T4_68795, NM(48), SITE(102610)), ({ const Value t152316[] = {turned3_68802, Value(0.3)}; call(G.broad_2038, undefined, t152316, uint32_t(2)); })}; call(G.pen5_2241, undefined, t152315, uint32_t(6)); });
(void)({ const double t152317 = 0.9; set(c2_68797, NM(162), Value(t152317), SITE(102611)); t152317; });
(void)({ const Value t152318[] = {K_68793, x_68804, y_68803, Value((27.0 * m3_68805)), Value((3.0 * m3_68805)), Value(0.3)}; call(G.mirrorOf_2289, undefined, t152318, uint32_t(6)); });
(void)({ const Value t152319 = P14_68806; ({ const Value t152320[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t152321 = T4_68795; ({ const Value t152322[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t152321, NM(240), SITE(102612), t152322, uint32_t(1)); }); })}; invoke(t152319, NM(481), SITE(102613), t152320, uint32_t(2)); }); });
(void)({ const Value t152323 = P14_68806; ({ const Value t152324[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t152325 = T4_68795; ({ const Value t152326[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t152325, NM(240), SITE(102614), t152326, uint32_t(1)); }); })}; invoke(t152323, NM(82), SITE(102615), t152324, uint32_t(5)); }); });
if ((m3_68805 > 0.8)) {
{ double e_68812 = 0.0;
for (; (e_68812 < 7.0); (e_68812 = (e_68812 + 1.0))) {
(void)({ const Value t152328 = P14_68806; ({ const Value t152329[] = {Value(((-8.4) + (e_68812 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t152330[] = {K_68793, ({ const Value t152331[] = {Value((10.0 + e_68812))}; call(r_68796, undefined, t152331, uint32_t(1)); })}; call(G.pane3_2240, undefined, t152330, uint32_t(2)); }), Value(false)}; invoke(t152328, NM(82), SITE(102616), t152329, uint32_t(6)); }); });
} }
}
(void)f11230((-7.0), 14.0, 6.5, P14_68806, T4_68795, m3_68805, css12_68798);
(void)f11230(0.6, 19.0, 8.6, P14_68806, T4_68795, m3_68805, css12_68798);
(void)f11230(8.8, 13.0, 6.0, P14_68806, T4_68795, m3_68805, css12_68798);
if (less(get(L3_68799, NM(203), SITE(102617)), Value(0.01), 1)) {
{
(void)({ const Value t152332[] = {K_68793, P14_68806, ({ const Value t152333 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t152334[] = {Value(function(w11232, "", 1, {}, 2))}; invoke(t152333, NM(16), SITE(102618), t152334, uint32_t(1)); }); }), G.WARM12_2232, Value(1.0), Value(1.4)}; call(G.lampRow_2292, undefined, t152332, uint32_t(6)); });
(void)({ const Value t152336 = ({ const Value t152335[] = {G.WARM12_2232, Value((0.2 * num(get(L3_68799, NM(203), SITE(102619)))))}; call(css12_68798, undefined, t152335, uint32_t(2)); }); set(c2_68797, NM(25), t152336, SITE(102620)); t152336; });
for (Walk t152337(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t152337.next();) { Value a2_68814 = t152337.now();
(void)({ const Value t152338 = c2_68797; ({ const Value t152339[] = {({ const Value t152340 = P14_68806; ({ const Value t152341[] = {a2_68814}; invoke(t152340, NM(83), SITE(102621), t152341, uint32_t(1)); }); }), add(y_68803, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t152338, NM(44), SITE(102622), t152339, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 74412
Value w11242(const Call& c) { (void)c;   const double a2_68911 = num(c.fn->held_()[0]); const double w_68914 = num(c.fn->held_()[1]); const double h4_68913 = num(c.fn->held_()[2]); const Value n3_68920 = c.fn->held_()[3];  Value __68921 = c[0]; Value e_68922 = c[1]; 
return listed({listed({Value((a2_68911 + (w_68914 * 0.08))), Value(((h4_68913 * num(add(e_68922, Value(1.0)))) / num(n3_68920)))}), listed({Value((a2_68911 + (w_68914 * 0.92))), Value(((h4_68913 * num(add(e_68922, Value(1.0)))) / num(n3_68920)))})});
}
// function 75229
Value w11295(const Call& c) { Globals& G = *now_; (void)c;     Value K_69402 = c[0]; Value i_69403 = c[1]; Value T4_69404 = c[2]; 
Value P14_69405 = ({ const Value t154076[] = {K_69402, get(T4_69404, NM(83), SITE(103840)), add(({ const Value t154077 = K_69402; ({ const Value t154078[] = {({ const Value t154079 = get(K_69402, NM(119), SITE(103841)); ({ const Value t154080[] = {get(i_69403, NM(77), SITE(103842))}; invoke(t154079, NM(40), SITE(103843), t154080, uint32_t(1)); }); }), get(i_69403, NM(108), SITE(103844))}; invoke(t154077, NM(297), SITE(103845), t154078, uint32_t(2)); }); }), Value(1.0)), get(T4_69404, NM(235), SITE(103846)), get(T4_69404, NM(48), SITE(103847))}; call(G.pen5_2241, undefined, t154076, uint32_t(5)); }); Value br_69406 = ({ const Value t154081 = T4_69404; ({ const Value t154082[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t154081, NM(240), SITE(103848), t154082, uint32_t(1)); }); }); Value pale2_69407 = ({ const Value t154083 = T4_69404; ({ const Value t154084[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t154083, NM(240), SITE(103849), t154084, uint32_t(1)); }); }); Value dk_69408 = ({ const Value t154085 = K_69402; ({ const Value t154086[] = {G.BLACK11_2233, Value(0.55)}; invoke(t154085, NM(233), SITE(103850), t154086, uint32_t(2)); }); }); Value rows3_69409 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t154087 = 0.9; set(get(K_69402, NM(128), SITE(103851)), NM(162), Value(t154087), SITE(103852)); t154087; });
(void)({ const Value t154088 = P14_69405; ({ const Value t154089[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t154090 = T4_69404; ({ const Value t154091[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t154090, NM(240), SITE(103853), t154091, uint32_t(1)); }); })}; invoke(t154088, NM(245), SITE(103854), t154089, uint32_t(2)); }); });
(void)({ const Value t154092 = P14_69405; ({ const Value t154093[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t154094 = T4_69404; ({ const Value t154095[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t154094, NM(240), SITE(103855), t154095, uint32_t(1)); }); })}; invoke(t154092, NM(82), SITE(103856), t154093, uint32_t(5)); }); });
for (Walk t154096(listed({Value((-16.0)), Value((-12.6))})); t154096.next();) { Value a2_69410 = t154096.now();
(void)({ const Value t154097 = P14_69405; ({ const Value t154098[] = {a2_69410, Value(1.4), Value(1.5), Value(0.45), dk_69408, Value(false)}; invoke(t154097, NM(82), SITE(103857), t154098, uint32_t(6)); }); });
}
(void)({ const Value t154099 = P14_69405; ({ const Value t154100[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_69406}; invoke(t154099, NM(82), SITE(103858), t154100, uint32_t(5)); }); });
(void)({ const Value t154101 = P14_69405; ({ const Value t154102[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_69406}; invoke(t154101, NM(245), SITE(103859), t154102, uint32_t(2)); }); });
(void)({ const Value t154103 = P14_69405; ({ const Value t154104[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_69408}; invoke(t154103, NM(481), SITE(103860), t154104, uint32_t(2)); }); });
(void)({ const Value t154105 = P14_69405; ({ const Value t154106[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_69407, Value(Jmax(1.2, (0.22 * num(get(T4_69404, NM(235), SITE(103861))))))}; invoke(t154105, NM(246), SITE(103862), t154106, uint32_t(3)); }); });
(void)({ const Value t154107 = P14_69405; ({ const Value t154108[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_69407}; invoke(t154107, NM(82), SITE(103863), t154108, uint32_t(5)); }); });
(void)({ const Value t154109 = P14_69405; ({ const Value t154110[] = {({ const Value t154113 = ({ const Value t154111 = rows3_69409; ({ const Value t154112[] = {Value(function(w11296, "", 1, {}, 2))}; invoke(t154111, NM(16), SITE(103864), t154112, uint32_t(1)); }); }); ({ const Value t154114[] = {({ const Value t154115 = rows3_69409; ({ const Value t154116[] = {Value(function(w11297, "", 1, {}, 2))}; invoke(t154115, NM(16), SITE(103865), t154116, uint32_t(1)); }); })}; invoke(t154113, NM(386), SITE(103866), t154114, uint32_t(1)); }); }), ({ const Value t154117 = K_69402; ({ const Value t154118[] = {G.BLACK11_2233, Value(0.16)}; invoke(t154117, NM(233), SITE(103867), t154118, uint32_t(2)); }); }), Value(0.6)}; invoke(t154109, NM(246), SITE(103868), t154110, uint32_t(3)); }); });
(void)({ const Value t154119 = P14_69405; ({ const Value t154120[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t154121 = T4_69404; ({ const Value t154122[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t154121, NM(240), SITE(103869), t154122, uint32_t(1)); }); })}; invoke(t154119, NM(82), SITE(103870), t154120, uint32_t(5)); }); });
(void)({ const Value t154123 = P14_69405; ({ const Value t154124[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_69408, Value(false)}; invoke(t154123, NM(82), SITE(103871), t154124, uint32_t(6)); }); });
(void)({ const Value t154125 = P14_69405; ({ const Value t154126[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_69408, Value(false)}; invoke(t154125, NM(82), SITE(103872), t154126, uint32_t(6)); }); });
for (Walk t154127(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t154127.next();) { const Value t154128 = listOf(t154127.now()); Value a2_69413 = element(t154128, 0.0); Value b_69414 = element(t154128, 1.0); Value w_69415 = element(t154128, 2.0);
(void)({ const Value t154129 = P14_69405; ({ const Value t154130[] = {({ const Value t154131[] = {Value(double(i32((num(a2_69413) * 10.0)) | i32(0.0))), a2_69413, b_69414, w_69415, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2255, undefined, t154131, uint32_t(7)); }), ({ const Value t154132 = T4_69404; ({ const Value t154133[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t154132, NM(240), SITE(103873), t154133, uint32_t(1)); }); }), Value(false)}; invoke(t154129, NM(245), SITE(103874), t154130, uint32_t(3)); }); });
}
{ double e_69416 = 0.0;
for (; (e_69416 < 3.0); (e_69416 = (e_69416 + 1.0))) {
(void)({ const Value t154135[] = {K_69402, ({ Value t154136 = add(get(i_69403, NM(77), SITE(103875)), Value(14.0)); add(t154136, Value((e_69416 * 2.1))); }), Value(50.6), Value(({ double t154137 = e_69416; (t154137 + double(i32(num(get(i_69403, NM(106), SITE(103876)))) & i32(3.0))); }))}; call(G.scoot_2299, undefined, t154135, uint32_t(4)); });
} }
(void)({ const Value t154138 = K_69402; ({ const Value t154139[] = {Value((num(get(i_69403, NM(77), SITE(103877))) - 7.6)), Value(50.8), ({ Obj* t154140 = object(3); copyInto(t154140, ({ const Value t154141 = K_69402; ({ const Value t154142[] = {get(i_69403, NM(106), SITE(103878))}; invoke(t154141, NM(353), SITE(103879), t154142, uint32_t(1)); }); })); t154140->put(NM(57), TX(624)); t154140->put(NM(114), Value(1.0)); Value{t154140}; })}; invoke(t154138, NM(125), SITE(103880), t154139, uint32_t(3)); }); });
return undefined;
}
// function 76252
Value w11344(const Call& c) { (void)c;   const Value a2_69696 = c.fn->held_()[0];  Value __69697 = c[0]; Value e_69698 = c[1]; 
return listed({listed({add(Value((num(a2_69696) - 4.0)), e_69698), Value(0.15)}), listed({add(Value((num(a2_69696) - 4.0)), e_69698), Value(1.0)})});
}
// H6 76329
Value f11353(Value X_69753, Value K_69746, Value i_69747) { 
return ({ const Value t155109 = get(K_69746, NM(78), SITE(104439)); ({ const Value t155110[] = {X_69753, get(i_69747, NM(108), SITE(104440))}; invoke(t155109, NM(53), SITE(104441), t155110, uint32_t(2)); }); });
}
Value w11353(const Call& c) { (void)c; const Value K_69746 = c.fn->held_()[0]; const Value i_69747 = c.fn->held_()[1]; return Value(f11353(c[0], K_69746, i_69747)); }
// hillvilla 76403
Value w11359(const Call& c) { Globals& G = *now_; (void)c;     Value K_69808 = c[0]; Value i_69809 = c[1]; Value T4_69810 = c[2]; 
const Value t155271 = T4_69810; needObject(t155271); Value r_69811 = get(t155271, NM(126), SITE(104517)); double k_69812 = double(i32((num(({ const Value t155272[] = {Value(1.0)}; call(r_69811, undefined, t155272, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_69813 = ({ const Value t155273[] = {K_69808, T4_69810, Value((less(({ const Value t155274[] = {Value(2.0)}; call(r_69811, undefined, t155274, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2312, undefined, t155273, uint32_t(4)); }); const Value t155275 = K_69808; needObject(t155275); Value c2_69814 = get(t155275, NM(128), SITE(104518)); Value wall4_69815 = ({ const Value t155276 = T4_69810; ({ const Value t155277[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_69812)}; invoke(t155276, NM(240), SITE(104519), t155277, uint32_t(1)); }); }); Value beam2_69816 = ({ const Value t155278 = T4_69810; ({ const Value t155279[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t155278, NM(240), SITE(104520), t155279, uint32_t(1)); }); }); Value roof4_69817 = ({ const Value t155280 = T4_69810; ({ const Value t155281[] = {({ Value t155283 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t155283, double(i32((num(({ const Value t155282[] = {Value(3.0)}; call(r_69811, undefined, t155282, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t155280, NM(240), SITE(104521), t155281, uint32_t(1)); }); }); Value stone2_69818 = ({ const Value t155284 = T4_69810; ({ const Value t155285[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t155284, NM(240), SITE(104522), t155285, uint32_t(1)); }); });
(void)({ const Value t155286 = P14_69813; ({ const Value t155287[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone2_69818}; invoke(t155286, NM(82), SITE(104523), t155287, uint32_t(5)); }); });

(void)({ const Value t155288 = P14_69813; ({ const Value t155289[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_69812 == 2.0) ? stone2_69818 : wall4_69815)}; invoke(t155288, NM(82), SITE(104524), t155289, uint32_t(5)); }); });
(void)({ const Value t155290 = P14_69813; ({ const Value t155291[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof4_69817}; invoke(t155290, NM(245), SITE(104525), t155291, uint32_t(2)); }); });
{ double e_69824 = 0.0;
for (; (e_69824 < 7.0); (e_69824 = (e_69824 + 1.0))) {
if (!(e_69824 == 3.0)) {
(void)({ const Value t155293 = P14_69813; ({ const Value t155294[] = {Value(((-10.0) + (e_69824 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t155295[] = {K_69808, ({ const Value t155296[] = {Value((10.0 + e_69824))}; call(r_69811, undefined, t155296, uint32_t(1)); })}; call(G.pane3_2240, undefined, t155295, uint32_t(2)); })}; invoke(t155293, NM(82), SITE(104526), t155294, uint32_t(5)); }); });
}
} }
(void)({ const Value t155297 = P14_69813; ({ const Value t155298[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_69816}; invoke(t155297, NM(82), SITE(104527), t155298, uint32_t(5)); }); });
for (Walk t155299(listed({Value((-7.0)), Value(8.0)})); t155299.next();) { Value a2_69825 = t155299.now();
{
(void)({ const Value t155300 = P14_69813; ({ const Value t155301[] = {a2_69825, Value(7.6), Value(1.2), Value(3.0), stone2_69818}; invoke(t155300, NM(82), SITE(104528), t155301, uint32_t(5)); }); });
{ double e_69826 = 0.0;
for (; (e_69826 < 4.0); (e_69826 = (e_69826 + 1.0))) {
{
Value u_69827 = ({ Value t155303 = get(K_69808, NM(123), SITE(104529)); f58(t155303, 0.09, e_69826, Value(4.0), undefined); });
if (({ bool t155305 = less(a2_69825, Value(0.0), 1); (t155305 == less(({ const Value t155304[] = {Value(5.0)}; call(r_69811, undefined, t155304, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t155314 = ({ const Value t155306 = P14_69813; ({ const Value t155307[] = {({ Value t155308 = add(a2_69825, Value(0.6)); add(t155308, Value(((4.0 * num(u_69827)) * num(u_69827)))); })}; invoke(t155306, NM(83), SITE(104530), t155307, uint32_t(1)); }); }); Value t155315 = ({ const Value t155309 = P14_69813; ({ const Value t155310[] = {Value((10.9 + (5.0 * num(u_69827))))}; invoke(t155309, NM(241), SITE(104531), t155310, uint32_t(1)); }); }); double t155316 = ({ double t155311 = (0.35 + (1.4 * num(u_69827))); (t155311 * num(get(T4_69810, NM(235), SITE(104532)))); }); Value t155317 = ({ const Value t155312 = K_69808; ({ const Value t155313[] = {get(get(K_69808, NM(171), SITE(104533)), NM(274), SITE(104534)), G.WHITE13_2308, Value(0.3)}; invoke(t155312, NM(234), SITE(104535), t155313, uint32_t(3)); }); }); double t155318 = (0.34 * (1.0 - num(u_69827))); f66(c2_69814, t155314, t155315, t155316, t155317, Value(t155318), Value(e_69826)); });
}
}
} }
}
}
(void)f11360(((-6.4) + (1.5 * num(({ const Value t155319[] = {Value(6.0)}; call(r_69811, undefined, t155319, uint32_t(1)); })))), 3.0, ((k_69812 == 1.0) ? 0.7 : 3.4), 3.4, P14_69813, wall4_69815, k_69812, beam2_69816, T4_69810, roof4_69817, K_69808, r_69811);
if (!(k_69812 == 1.0)) {
(void)f11360((6.0 - (2.0 * num(({ const Value t155320[] = {Value(7.0)}; call(r_69811, undefined, t155320, uint32_t(1)); })))), 2.4, 3.6, 2.8, P14_69813, wall4_69815, k_69812, beam2_69816, T4_69810, roof4_69817, K_69808, r_69811);
} else {
{
(void)({ const Value t155321 = P14_69813; ({ const Value t155322[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_69816}; invoke(t155321, NM(82), SITE(104536), t155322, uint32_t(5)); }); });
(void)({ const Value t155323 = P14_69813; ({ const Value t155324[] = {({ const Value t155325 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t155326[] = {Value(function(w11361, "", 1, {}, 2))}; invoke(t155325, NM(16), SITE(104537), t155326, uint32_t(1)); }); }), beam2_69816, Value(Jmax(1.0, (0.2 * num(get(T4_69810, NM(235), SITE(104538))))))}; invoke(t155323, NM(246), SITE(104539), t155324, uint32_t(3)); }); });
}
}
{ double e_69829 = 0.0;
for (; (e_69829 < 8.0); (e_69829 = (e_69829 + 1.0))) {
(void)({ const Value t155328 = P14_69813; ({ const Value t155329[] = {({ const Value t155330[] = {({ Value t155331 = get(i_69809, NM(106), SITE(104540)); add(t155331, Value(e_69829)); }), Value(((-15.5) + (e_69829 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_2255, undefined, t155330, uint32_t(7)); }), ({ const Value t155332 = T4_69810; ({ const Value t155333[] = {({ Value t155334 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(106.0), Value(124.0), Value(79.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(102.0), Value(120.0), Value(76.0)})}); element(t155334, Jmod(e_69829, 4.0)); })}; invoke(t155332, NM(240), SITE(104541), t155333, uint32_t(1)); }); }), Value(false)}; invoke(t155328, NM(245), SITE(104542), t155329, uint32_t(3)); }); });
} }
if (less(get(get(K_69808, NM(171), SITE(104543)), NM(203), SITE(104544)), Value(0.01), 1)) {
(void)({ const Value t155335[] = {K_69808, P14_69813, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM13_2309, Value(1.0), Value(2.4)}; call(G.lampRow_2292, undefined, t155335, uint32_t(6)); });
}
return undefined;
}
// function 76765
Value w11392(const Call& c) { (void)c;     const Value t156145 = listOf(c[0]); Value x_70089 = element(t156145, 0.0); Value b_70090 = element(t156145, 1.0); 
return listed({x_70089, Value(Jmax((-0.2), num(b_70090)))});
}
// cape 77210
Value w11433(const Call& c) { Globals& G = *now_; (void)c;     Value X_70390 = c[0]; Value z_70391 = c[1]; Value base10_70392 = c[2]; Value k_70393 = c[3]; Value sd_70394 = c[4]; Value w_70395 = c[5]; Value land_70396 = c[6]; 
Value n3_70397 = ({ const Value t156933[] = {sd_70394, k_70393, X_70390, z_70391}; call(G.roll_2357, undefined, t156933, uint32_t(4)); }); double off3_70398 = Jmax(0.0, (num(z_70391) - 45.0)); Value side7_70399 = ({ const Value t156934[] = {sd_70394, Value(616.0), Value((num(X_70390) / 5200.0))}; call(G.noise_227, undefined, t156934, uint32_t(3)); }); Value low9_70400 = ({ Value t156936 = add(base10_70392, Value(((num(({ const Value t156935[] = {Value(off3_70398), Value(10.0), Value(220.0)}; call(G.ease_225, undefined, t156935, uint32_t(3)); })) * 3.0) * num(n3_70397)))); add(t156936, Value(((Jmin(off3_70398, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_70397)))))); });
if (less(z_70391, Value(2400.0), 0)) {
return low9_70400;
}
Value a2_70401 = ({ const Value t156937[] = {sd_70394, k_70393, Value((num(X_70390) / ((num(z_70391) * 0.2) + 700.0)))}; call(G.ridge4_2358, undefined, t156937, uint32_t(3)); }); Value b_70402 = ({ const Value t156938[] = {sd_70394, add(k_70393, Value(40.0)), Value((num(X_70390) / ((num(z_70391) * 0.06) + 190.0)))}; call(G.ridge4_2358, undefined, t156938, uint32_t(3)); }); double high4_70403 = (less(z_70391, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side7_70399))));
double top2_70404 = high4_70403; double most_70405 = 9999.0;
if (less(z_70391, Value(20000.0), 0)) {
{
for (Walk t156939(({ const Value t156940 = get(land_70396, NM(334), SITE(105565)); ({ const Value t156941[] = {Value((num(X_70390) - 6000.0)), add(X_70390, Value(6000.0))}; invoke(t156940, NM(74), SITE(105566), t156941, uint32_t(2)); }); })); t156939.next();) { Value q2_70406 = t156939.now();
if (equal(get(q2_70406, NM(56), SITE(105567)), TX(2085))) {
{
double a3_70407 = ({ double t156942 = std::fabs((num(X_70390) - num(get(q2_70406, NM(77), SITE(105568))))); (t156942 / num(get(q2_70406, NM(345), SITE(105569)))); });
if (less(z_70391, get(q2_70406, NM(553), SITE(105570)), 0)) {
(void)(most_70405 = ({ double t156947 = most_70405; Jmin(t156947, num(({ Value t156946 = ({ Value t156944 = ({ Value t156943 = add(get(q2_70406, NM(171), SITE(105571)), Value(0.6)); add(t156943, Value(((num(get(q2_70406, NM(553), SITE(105572))) - num(z_70391)) * 0.07))); }); add(t156944, Value(((Jmax(0.0, (a3_70407 - 1.0)) * num(get(q2_70406, NM(345), SITE(105573)))) * 0.22))); }); add(t156946, Value((1800.0 * num(({ const Value t156945[] = {Value(a3_70407), Value(1.6), Value(3.2)}; call(G.ease_225, undefined, t156945, uint32_t(3)); }))))); }))); }));
} else {
(void)(top2_70404 = ({ double t156949 = top2_70404; (t156949 * num(({ const Value t156948[] = {Value(a3_70407), Value(0.85), Value(1.55)}; call(G.ease_225, undefined, t156948, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t156954 = most_70405; Jmin(t156954, num(add(low9_70400, Value(({ double t156953 = ({ double t156951 = top2_70404; (t156951 * num(({ const Value t156950[] = {Value(std::log(num(z_70391))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_225, undefined, t156950, uint32_t(3)); }))); }); (t156953 * ({ double t156952 = (0.34 + (0.56 * Jpow(num(a2_70401), 1.6))); (t156952 + (((0.22 * num(b_70402)) * num(b_70402)) * num(a2_70401))); })); }))))); }));
}
// wins 77490
Value w11443(const Call& c) { Globals& G = *now_; (void)c;     Value K_70464 = c[0]; Value P14_70465 = c[1]; Value a2_70466 = c[2]; Value w_70467 = c[3]; Value y_70468 = c[4]; Value n3_70469 = c[5]; Value h4_70470 = c[6]; Value r_70471 = c[7]; Value k0_70472 = c[8]; Value sh3_70473 = c[9]; Value arch4_70474 = c[10]; 
{ double e_70475 = 0.0;
for (; less(Value(e_70475), n3_70469, 0); (e_70475 = (e_70475 + 1.0))) {
{
Value x_70476 = add(a2_70466, Value(((num(w_70467) * (e_70475 + 0.5)) / num(n3_70469)))); Value q2_70477 = ({ const Value t157025[] = {add(k0_70472, Value(e_70475))}; call(r_70471, undefined, t157025, uint32_t(1)); });
if (truthy(arch4_70474)) {
(void)({ const Value t157026 = P14_70465; ({ const Value t157027[] = {listed({listed({Value((num(x_70476) - 0.42)), y_70468}), listed({Value((num(x_70476) - 0.42)), add(y_70468, Value((num(h4_70470) * 0.6)))}), listed({Value((num(x_70476) - 0.5)), add(y_70468, Value((num(h4_70470) * 0.95))), x_70476, add(y_70468, h4_70470)}), listed({add(x_70476, Value(0.5)), add(y_70468, Value((num(h4_70470) * 0.95))), add(x_70476, Value(0.42)), add(y_70468, Value((num(h4_70470) * 0.6)))}), listed({add(x_70476, Value(0.42)), y_70468})}), (less(q2_70477, Value(0.7), 0) ? ({ const Value t157028[] = {K_70464, q2_70477}; call(G.pane3_2240, undefined, t157028, uint32_t(2)); }) : sh3_70473)}; invoke(t157026, NM(481), SITE(105576), t157027, uint32_t(2)); }); });
} else {
(void)({ const Value t157029 = P14_70465; ({ const Value t157030[] = {Value((num(x_70476) - 0.42)), y_70468, Value(0.84), h4_70470, (less(q2_70477, Value(0.7), 0) ? ({ const Value t157031[] = {K_70464, q2_70477}; call(G.pane3_2240, undefined, t157031, uint32_t(2)); }) : sh3_70473)}; invoke(t157029, NM(82), SITE(105577), t157030, uint32_t(5)); }); });
}
if (truthy(({ const Value t157033 = ({ const bool t157032 = less(get(P14_70465, NM(235), SITE(105578)), Value(4.0), 1); !t157032 ? Value(t157032) : sh3_70473; }); !truthy(t157033) ? t157033 : Value(!truthy(arch4_70474)); }))) {
{
(void)({ const Value t157034 = P14_70465; ({ const Value t157035[] = {Value((num(x_70476) - 0.84)), y_70468, Value(0.4), h4_70470, sh3_70473}; invoke(t157034, NM(82), SITE(105579), t157035, uint32_t(5)); }); });
(void)({ const Value t157036 = P14_70465; ({ const Value t157037[] = {add(x_70476, Value(0.44)), y_70468, Value(0.4), h4_70470, sh3_70473}; invoke(t157036, NM(82), SITE(105580), t157037, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 78270
Value w11505(const Call& c) { (void)c;     Value a2_70921 = c[0]; 
return listed({a2_70921, Value(4.0)});
}
// soup 79998
Value w11623(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71390 = c[0]; 
const Value t159480 = S37_71390; needObject(t159480); Value P14_71391 = get(t159480, NM(633), SITE(107015)); Value mat5_71392 = get(t159480, NM(240), SITE(107016)); Value K_71393 = get(t159480, NM(988), SITE(107017));
(void)({ const Value t159481[] = {S37_71390, Value((-1.2)), ({ const Value t159482 = S37_71390; ({ const Value t159483[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t159482, NM(919), SITE(107018), t159483, uint32_t(2)); }); }), made(SHAPE(215), {Value(2.5)})}; call(G.sunshade_6264, undefined, t159481, uint32_t(4)); });
(void)({ const Value t159484[] = {S37_71390, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_2421, undefined, t159484, uint32_t(4)); });
(void)({ const Value t159485 = P14_71391; ({ const Value t159486[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t159487 = K_71393; ({ const Value t159488[] = {({ const Value t159489 = K_71393; ({ const Value t159490[] = {({ const Value t159491 = get(K_71393, NM(171), SITE(107019)); ({ const Value t159492[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t159491, NM(267), SITE(107020), t159492, uint32_t(1)); }); }), G.WARM11_2200, Value(({ double t159493 = (0.7 * num(get(S37_71390, NM(204), SITE(107021)))); (t159493 * num(get(S37_71390, NM(924), SITE(107022)))); }))}; invoke(t159489, NM(234), SITE(107023), t159490, uint32_t(3)); }); }), Value(0.7)}; invoke(t159487, NM(233), SITE(107024), t159488, uint32_t(2)); }); })}; invoke(t159485, NM(82), SITE(107025), t159486, uint32_t(5)); }); });
(void)({ const Value t159494 = P14_71391; ({ const Value t159495[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t159496[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_71392, undefined, t159496, uint32_t(1)); })}; invoke(t159494, NM(245), SITE(107026), t159495, uint32_t(2)); }); });
(void)({ const Value t159497 = S37_71390; ({ const Value t159498[] = {Value(function(w11624, "", 0, {S37_71390}, 2))}; invoke(t159497, NM(1034), SITE(107027), t159498, uint32_t(1)); }); });
(void)f2679(S37_71390, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t159499 = S37_71390; ({ const Value t159500[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t159499, NM(1548), SITE(107028), t159500, uint32_t(3)); }); });
return undefined;
}
// species 80811
Value w11714(const Call& c) { (void)c;     Value r_71712 = c[0]; 
return (less(r_71712, Value(0.74), 0) ? listed({TX(7519), Value(7.0), Value(14.0)}) : (less(r_71712, Value(0.86), 0) ? listed({TX(1036), Value(2.4), Value(4.0)}) : listed({TX(8156), Value(5.0), Value(9.0)})));
}
// coco 81493
Value w11756(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160539[] = {Value(8.0), ({ const Value t160540[] = {G.palm3_2257}; call(G.mid3_2266, undefined, t160540, uint32_t(1)); })}; call(G.set6_2249, undefined, t160539, uint32_t(2)); });
}
// q2 81895
Value f11779(Value z_71950, Value x_71951, Value h4_71952, Value K_71936, Value i_71937) { 
return listed({({ const Value t160753 = K_71936; ({ const Value t160754[] = {add(get(i_71937, NM(77), SITE(107701)), x_71951), z_71950}; invoke(t160753, NM(296), SITE(107702), t160754, uint32_t(2)); }); }), ({ const Value t160755 = K_71936; ({ const Value t160756[] = {h4_71952, z_71950}; invoke(t160755, NM(297), SITE(107703), t160756, uint32_t(2)); }); })});
}
// function 82701
Value w11843(const Call& c) { (void)c;   const Value K_72496 = c.fn->held_()[0]; const Value i_72497 = c.fn->held_()[1];  Value X_72512 = c[0]; 
return ({ const Value t162662 = get(K_72496, NM(78), SITE(108817)); ({ const Value t162663[] = {X_72512, Value((num(get(i_72497, NM(108), SITE(108818))) - 3.0))}; invoke(t162662, NM(53), SITE(108819), t162663, uint32_t(2)); }); });
}
// function 83216
Value w11898(const Call& c) { (void)c;   const Value K_72898 = c.fn->held_()[0]; const Value q2_72899 = c.fn->held_()[1];  Value X_72906 = c[0]; 
return ({ const Value t163739 = get(K_72898, NM(78), SITE(109559)); ({ const Value t163740[] = {X_72906, get(q2_72899, NM(108), SITE(109560))}; invoke(t163739, NM(53), SITE(109561), t163740, uint32_t(2)); }); });
}
// function 84370
Value w11960(const Call& c) { (void)c;   const Value a2_73220 = c.fn->held_()[0]; const Value b_73221 = c.fn->held_()[1]; const Value n3_73222 = c.fn->held_()[2]; const Value y02_73223 = c.fn->held_()[3]; const Value y12_73224 = c.fn->held_()[4];  Value __73225 = c[0]; Value e_73226 = c[1]; 
return listed({listed({add(a2_73220, Value((((num(b_73221) - num(a2_73220)) * num(e_73226)) / num(n3_73222)))), y02_73223}), listed({add(a2_73220, Value((((num(b_73221) - num(a2_73220)) * num(e_73226)) / num(n3_73222)))), y12_73224})});
}
// function 85764
Value w12099(const Call& c) { (void)c;   const double n3_74222 = num(c.fn->held_()[0]); const Value K_74218 = c.fn->held_()[1]; const Value q2_74219 = c.fn->held_()[2]; const double dir_74221 = num(c.fn->held_()[3]); const Value u_74223 = c.fn->held_()[4]; const Value T4_74220 = c.fn->held_()[5];   
{ double e_74225 = 0.0;
for (; (e_74225 < n3_74222); (e_74225 = (e_74225 + 1.0))) {
(void)({ Value t167762 = ({ Value t167758 = get(q2_74219, NM(77), SITE(111772)); add(t167758, Value((dir_74221 * (num(u_74223) - (e_74225 * 3.6))))); }); Value t167763 = ({ Value t167759 = get(q2_74219, NM(108), SITE(111773)); add(t167759, Value((double(i32(e_74225) & i32(1.0)) * 1.2))); }); Value t167764 = ({ Value t167760 = get(q2_74219, NM(110), SITE(111774)); add(t167760, Value(e_74225)); }); f2986(K_74218, t167762, t167763, t167764, dir_74221, ({ double t167761 = (num(u_74223) * 1.3); (t167761 + e_74225); }), T4_74220, false); });
} }
return undefined;
}
// swing 88336
Value w12338(const Call& c) { (void)c;     Value B12_75197 = c[0]; 
for (Walk t169605(listed({Value((-1.0)), Value(1.0)})); t169605.next();) { Value s2_75198 = t169605.now();
{
(void)({ const Value t169606 = B12_75197; ({ const Value t169607[] = {listed({listed({Value(((num(s2_75198) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_75198) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t169606, NM(48), SITE(112788), t169607, uint32_t(3)); }); });
(void)({ const Value t169608 = B12_75197; ({ const Value t169609[] = {listed({listed({Value(((num(s2_75198) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_75198) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t169608, NM(48), SITE(112789), t169609, uint32_t(3)); }); });
}
}
(void)({ const Value t169610 = B12_75197; ({ const Value t169611[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t169610, NM(48), SITE(112790), t169611, uint32_t(3)); }); });
return undefined;
}
// slide 88343
Value w12339(const Call& c) { (void)c;     Value B12_75199 = c[0]; 
(void)({ const Value t169612 = B12_75199; ({ const Value t169613[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t169612, NM(48), SITE(112791), t169613, uint32_t(3)); }); });
(void)({ const Value t169614 = B12_75199; ({ const Value t169615[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t169614, NM(48), SITE(112792), t169615, uint32_t(3)); }); });
{ double y_75200 = 0.4;
for (; (y_75200 < 3.4); (void)(y_75200 = (y_75200 + 0.36))) {
(void)({ const Value t169617 = B12_75199; ({ const Value t169618[] = {listed({listed({Value((-2.0)), Value(y_75200)}), listed({Value((-1.2)), Value(y_75200)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t169617, NM(48), SITE(112793), t169618, uint32_t(3)); }); });
} }
(void)({ const Value t169619 = B12_75199; ({ const Value t169620[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t169619, NM(82), SITE(112794), t169620, uint32_t(5)); }); });
(void)({ const Value t169621 = B12_75199; ({ const Value t169622[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t169621, NM(245), SITE(112795), t169622, uint32_t(2)); }); });
(void)({ const Value t169623 = B12_75199; ({ const Value t169624[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t169623, NM(48), SITE(112796), t169624, uint32_t(3)); }); });
(void)({ const Value t169625 = B12_75199; ({ const Value t169626[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t169625, NM(48), SITE(112797), t169626, uint32_t(3)); }); });
return undefined;
}
// function 91360
Value w12507(const Call& c) { (void)c;   const Value v_75761 = c.fn->held_()[0];  Value i_75762 = c[0]; 
return ({ const Value t170884[] = {({ const Value t170885 = v_75761; ({ const Value t170886[] = {i_75762, add(i_75762, Value(2.0))}; invoke(t170885, NM(211), SITE(113595), t170886, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(113594)), undefined, t170884, uint32_t(2)); });
}
// function 91704
Value w12529(const Call& c) { Globals& G = *now_; (void)c;   const Value i_75823 = c.fn->held_()[0]; const Value B12_75824 = c.fn->held_()[1];  Value c2_75825 = c[0]; 
Value K_75826 = ({ const Value t170979[] = {c2_75825, null, add(Value(3.0), i_75823), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_2836, undefined, t170979, uint32_t(6)); }); double k_75827 = (1.0 - (0.5 * num(get(B12_75824, NM(115), SITE(113639)))));
(void)({ Value t170981 = get(K_75826, NM(171), SITE(113640)); ({ const Value t170980 = Value(function(w12530, "", 1, {Value(k_75827), B12_75824}, 2)); set(t170981, NM(267), t170980, SITE(113641)); t170980; }); });
(void)f3070(K_75826, Value(0.0), Value(1.0), ({ Obj* t170982 = object(6); copyInto(t170982, f3067(Value(((311.0 * num(i_75823)) + 17.0)))); copyInto(t170982, ((Jmod(num(i_75823), 5.0) == 4.0) ? made(SHAPE(509), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t170982->put(NM(114), Value((truthy(double(i32(num(i_75823)) & i32(1.0))) ? 1.0 : (-1.0)))); t170982->put(NM(113), ({ Value t170983 = listed({TX(58), TX(60), TX(59), TX(58), TX(60), TX(762)}); element(t170983, Jmod(num(i_75823), 6.0)); })); t170982->put(NM(49), Value(Jmod((num(i_75823) * 7.0), 97.0))); t170982->put(NM(1055), Value((0.25 + (0.1 * num(get(B12_75824, NM(115), SITE(113642))))))); Value{t170982}; }), 0.0);
return undefined;
}
// mystery 91980
Value w12547(const Call& c) { Globals& G = *now_; (void)c;     Value K_75973 = c[0]; Value i_75974 = c[1]; Value T4_75975 = c[2]; 
const Value t171497 = K_75973; needObject(t171497); Value c2_75976 = get(t171497, NM(128), SITE(113964)); Value L3_75977 = get(t171497, NM(171), SITE(113965)); Value time_75978 = get(t171497, NM(123), SITE(113966)); Value box10_75979 = get(t171497, NM(82), SITE(113967)); Value m3_75980 = get(T4_75975, NM(235), SITE(113968)); Value X_75981 = get(T4_75975, NM(83), SITE(113969)); Value y_75982 = get(T4_75975, NM(8), SITE(113970)); double k_75983 = Jmod(num(get(i_75974, NM(106), SITE(113971))), 5.0); double W8_75984 = (130.0 * num(m3_75980)); double q2_75985 = (0.34 + (0.66 * num(get(L3_75977, NM(203), SITE(113972))))); Value col_75986 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_75983);
if ((less(X_75981, Value((num(get(box10_75979, NM(7), SITE(113973))) - (W8_75984 * 2.4))), 0) || less(X_75981, add(get(K_75973, NM(300), SITE(113974)), Value((W8_75984 * 2.4))), 1))) {
return undefined;
}
Value foot8_75988 = add(y_75982, Value((14.0 * num(m3_75980))));
if ((k_75983 == 0.0)) {
{
double a2_75993 = ((Jpow(Jmax(0.0, std::sin((num(time_75978) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t171498[] = {K_75973, X_75981, foot8_75988, Value((W8_75984 * 1.6)), col_75986, Value(((0.85 * q2_75985) * a2_75993))}; call(G.glow2_2242, undefined, t171498, uint32_t(6)); });
(void)({ const Value t171499[] = {K_75973, X_75981, foot8_75988, Value((W8_75984 * 0.6)), G.WHITE20_2844, Value(((0.5 * q2_75985) * a2_75993))}; call(G.glow2_2242, undefined, t171499, uint32_t(6)); });
}
} else {
if ((k_75983 == 1.0)) {
{
double a2_75994 = f12548(5.0, 34.0, 46.0, time_75978, i_75974);
(void)({ const Value t171500[] = {K_75973, X_75981, foot8_75988, Value((W8_75984 * 1.4)), col_75986, Value((0.5 * q2_75985))}; call(G.glow2_2242, undefined, t171500, uint32_t(6)); });
Value g_75995 = ({ const Value t171501 = c2_75976; ({ const Value t171502[] = {Value(0.0), foot8_75988, Value(0.0), get(box10_75979, NM(8), SITE(113975))}; invoke(t171501, NM(265), SITE(113976), t171502, uint32_t(4)); }); });
(void)({ const Value t171503 = g_75995; ({ const Value t171504[] = {Value(0.0), ({ const Value t171505 = K_75973; ({ const Value t171506[] = {col_75986, Value(((0.5 * a2_75994) * q2_75985))}; invoke(t171505, NM(233), SITE(113977), t171506, uint32_t(2)); }); })}; invoke(t171503, NM(43), SITE(113978), t171504, uint32_t(2)); }); });
(void)({ const Value t171507 = g_75995; ({ const Value t171508[] = {Value(1.0), ({ const Value t171509 = K_75973; ({ const Value t171510[] = {col_75986, Value(0.0)}; invoke(t171509, NM(233), SITE(113979), t171510, uint32_t(2)); }); })}; invoke(t171507, NM(43), SITE(113980), t171508, uint32_t(2)); }); });
(void)({ const Value t171511 = g_75995; set(c2_75976, NM(25), t171511, SITE(113981)); t171511; });
(void)({ const Value t171512 = c2_75976; invoke(t171512, NM(159), SITE(113982), nullptr, uint32_t(0)); });
(void)({ const Value t171513 = c2_75976; ({ const Value t171514[] = {Value((num(X_75981) - (5.0 * num(m3_75980)))), foot8_75988}; invoke(t171513, NM(166), SITE(113983), t171514, uint32_t(2)); }); });
(void)({ const Value t171515 = c2_75976; ({ const Value t171516[] = {add(X_75981, Value((5.0 * num(m3_75980)))), foot8_75988}; invoke(t171515, NM(165), SITE(113984), t171516, uint32_t(2)); }); });
(void)({ const Value t171517 = c2_75976; ({ const Value t171518[] = {add(X_75981, Value((12.0 * num(m3_75980)))), get(box10_75979, NM(8), SITE(113985))}; invoke(t171517, NM(165), SITE(113986), t171518, uint32_t(2)); }); });
(void)({ const Value t171519 = c2_75976; ({ const Value t171520[] = {Value((num(X_75981) - (12.0 * num(m3_75980)))), get(box10_75979, NM(8), SITE(113987))}; invoke(t171519, NM(165), SITE(113988), t171520, uint32_t(2)); }); });
(void)({ const Value t171521 = c2_75976; invoke(t171521, NM(161), SITE(113989), nullptr, uint32_t(0)); });
}
} else {
if ((k_75983 == 2.0)) {
{
(void)({ const Value t171522[] = {K_75973, X_75981, foot8_75988, Value((W8_75984 * 1.7)), col_75986, Value((0.7 * q2_75985))}; call(G.glow2_2242, undefined, t171522, uint32_t(6)); });
(void)({ const Value t171525 = ({ const Value t171523 = K_75973; ({ const Value t171524[] = {G.BLACK18_2845, Value(0.8)}; invoke(t171523, NM(233), SITE(113990), t171524, uint32_t(2)); }); }); set(c2_75976, NM(25), t171525, SITE(113991)); t171525; });
{ double e_75996 = 0.0;
for (; (e_75996 < 3.0); (e_75996 = (e_75996 + 1.0))) {
{
double u_75997 = ((Jmod(({ double t171527 = (num(time_75978) * 0.012); (t171527 + (e_75996 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_75998 = add(X_75981, Value(((u_75997 * W8_75984) * 1.1))); double h4_75999 = ((30.0 + (16.0 * e_75996)) * num(m3_75980)); Value a2_76000 = ({ const Value t171528[] = {Value((1.0 - std::fabs(u_75997))), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t171528, uint32_t(3)); });
(void)({ const double t171529 = (num(a2_76000) * 0.85); set(c2_75976, NM(45), Value(t171529), SITE(113992)); t171529; });
(void)({ const Value t171530 = c2_75976; invoke(t171530, NM(159), SITE(113993), nullptr, uint32_t(0)); });
(void)({ const Value t171531 = c2_75976; ({ const Value t171532[] = {Value((num(x_75998) - (7.0 * num(m3_75980)))), foot8_75988}; invoke(t171531, NM(166), SITE(113994), t171532, uint32_t(2)); }); });
(void)({ const Value t171533 = c2_75976; ({ const Value t171534[] = {Value((num(x_75998) - (6.0 * num(m3_75980)))), Value((num(foot8_75988) - (h4_75999 * 0.8))), Value((num(x_75998) - (1.6 * num(m3_75980)))), Value((num(foot8_75988) - h4_75999))}; invoke(t171533, NM(212), SITE(113995), t171534, uint32_t(4)); }); });
(void)({ const Value t171535 = c2_75976; ({ const Value t171536[] = {x_75998, Value((num(foot8_75988) - (h4_75999 * 1.12))), add(x_75998, Value((1.6 * num(m3_75980)))), Value((num(foot8_75988) - h4_75999))}; invoke(t171535, NM(212), SITE(113996), t171536, uint32_t(4)); }); });
(void)({ const Value t171537 = c2_75976; ({ const Value t171538[] = {add(x_75998, Value((6.0 * num(m3_75980)))), Value((num(foot8_75988) - (h4_75999 * 0.8))), add(x_75998, Value((7.0 * num(m3_75980)))), foot8_75988}; invoke(t171537, NM(212), SITE(113997), t171538, uint32_t(4)); }); });
(void)({ const Value t171539 = c2_75976; invoke(t171539, NM(161), SITE(113998), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t171540 = 1.0; set(c2_75976, NM(45), Value(t171540), SITE(113999)); t171540; });
}
} else {
if ((k_75983 == 3.0)) {
{
{ double e_76001 = 0.0;
for (; (e_76001 < 5.0); (e_76001 = (e_76001 + 1.0))) {
{
double u_76002 = Jmod(std::floor((num(time_75978) * 0.9)), 8.0); double on13_76003 = (({ Value t171542 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_76002); equal(t171542, Value(e_76001)); }) ? 1.0 : 0.16); Value x_76004 = add(X_75981, Value((((e_76001 - 2.0) * 22.0) * num(m3_75980))));
(void)({ const Value t171543[] = {K_75973, x_76004, foot8_75988, Value((W8_75984 * 0.5)), ({ Value t171544 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t171544, e_76001); }), Value(((0.85 * on13_76003) * q2_75985))}; call(G.glow2_2242, undefined, t171543, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t171545[] = {K_75973, X_75981, foot8_75988, Value(W8_75984), col_75986, Value((0.45 * q2_75985))}; call(G.glow2_2242, undefined, t171545, uint32_t(6)); });
Value d_76005 = ({ const Value t171546 = L3_75977; ({ const Value t171547[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t171546, NM(267), SITE(114000), t171547, uint32_t(1)); }); });
{ double e_76006 = 0.0;
for (; (e_76006 < 46.0); (e_76006 = (e_76006 + 1.0))) {
{
const Value t171550 = listOf(({ double t171549 = e_76006; f59(time_75978, Value(0.035), Value(t171549), get(i_75974, NM(106), SITE(114001))); })); Value u_76007 = element(t171550, 0.0); Value r_76008 = element(t171550, 1.0); double a2_76009 = ({ double t171553 = ({ Value t171552 = ({ const Value t171551[] = {Value(1.0)}; call(r_76008, undefined, t171551, uint32_t(1)); }); (num(t171552) * G.TAU49_2843); }); (t171553 + (num(time_75978) * 0.16)); }); double R3_76010 = (({ double t171555 = (6.0 + (8.0 * num(({ const Value t171554[] = {Value(2.0)}; call(r_76008, undefined, t171554, uint32_t(1)); })))); (t171555 + (46.0 * num(u_76007))); }) * num(m3_75980));
(void)({ const Value t171560 = ({ const Value t171556 = K_75973; ({ const Value t171557[] = {({ const Value t171558 = K_75973; ({ const Value t171559[] = {d_76005, col_75986, Value(0.3)}; invoke(t171558, NM(234), SITE(114002), t171559, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_76007)))))}; invoke(t171556, NM(233), SITE(114003), t171557, uint32_t(2)); }); }); set(c2_75976, NM(25), t171560, SITE(114004)); t171560; });
(void)({ const Value t171561 = c2_75976; ({ const Value t171562[] = {add(X_75981, Value((std::cos(a2_76009) * R3_76010))), Value(((num(foot8_75988) - ((150.0 * num(m3_75980)) * num(u_76007))) + ((std::sin(a2_76009) * R3_76010) * 0.2))), Value(1.6), Value(1.6)}; invoke(t171561, NM(44), SITE(114005), t171562, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// lonesuit 92082
Value w12555(const Call& c) { Globals& G = *now_; (void)c;     Value K_76036 = c[0]; Value q2_76037 = c[1]; 
(void)({ const Value t171644[] = {K_76036, get(q2_76037, NM(77), SITE(114071)), get(q2_76037, NM(108), SITE(114072)), made(SHAPE(1881), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE2_2909, 1.0)})}; call(G.who_2910, undefined, t171644, uint32_t(4)); });
return undefined;
}
// add5 92115
Value w12558(const Call& c) { Globals& G = *now_; (void)c;     Value name_76049 = c[0]; Value q2_76050 = c[1]; Value can5_76051 = c[2]; 
for (Walk t171689(listed({TX(572), TX(6650), TX(1356), TX(3343), TX(2212), TX(6651), TX(6652)})); t171689.next();) { Value k_76052 = t171689.now();
if (equal(Value(kindOf(element(q2_76050, k_76052))), TX(100))) {
(void)({ const Value t171691 = ({ const Value t171690[] = {element(q2_76050, k_76052)}; call(G.P23_1879, undefined, t171690, uint32_t(1)); }); put(q2_76050, k_76052, t171691); t171691; });
}
}
(void)({ const Value t171693 = G.CARS_725; const Value t171694 = name_76049; Value t171692 = element(t171693, t171694); if (!truthy(t171692)) { t171692 = q2_76050; put(t171693, t171694, t171692); } t171692; });
(void)({ const Value t171696 = G.CAN_757; const Value t171697 = name_76049; Value t171695 = element(t171696, t171697); if (!truthy(t171695)) { t171695 = can5_76051; put(t171696, t171697, t171695); } t171695; });
return undefined;
}
// iceblock 93627
Value w12663(const Call& c) { (void)c;     Value q2_76694 = c[0]; 
return ({ const Value t173472[] = {Value(5.0), Value(function(w12664, "", 1, {}, 2))}; call(q2_76694, undefined, t173472, uint32_t(2)); });
}
// sakura 93954
Value w12687(const Call& c) { Globals& G = *now_; (void)c;     Value d_76785 = c[0]; 
return ({ const Value t173587[] = {d_76785, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_2957, undefined, t173587, uint32_t(5)); });
}
// y 94846
Value f12782(Value q2_77278, Value P14_77257, Value hz_77272, double k_77271) { 
Value Y_77279 = ({ const Value t174449 = P14_77257; ({ const Value t174450[] = {q2_77278}; invoke(t174449, NM(241), SITE(115593), t174450, uint32_t(1)); }); });
return listed({Y_77279, add(hz_77272, Value(((num(Y_77279) - num(hz_77272)) * k_77271)))});
}
// function 95494
Value w12805(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77393 = c.fn->held_()[0]; const Value P14_77394 = c.fn->held_()[1]; const Value G16_77397 = c.fn->held_()[2]; const double n3_77399 = num(c.fn->held_()[3]); const Value X_77398 = c.fn->held_()[4]; const Value r_77395 = c.fn->held_()[5];   
return ({ const Value t174613[] = {K_77393, P14_77394, Value(0.0), Value((num(G16_77397) * 0.48)), Value((n3_77399 + 1.0)), X_77398, made(SHAPE(1901), {Value((7.0 + double(i32((num(({ const Value t174614[] = {Value(3.0)}; call(r_77395, undefined, t174614, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3043, undefined, t174613, uint32_t(7)); });
}
// pierAt 95694
Value w12817(const Call& c) { (void)c;     Value list5_77432 = c[0]; Value i_77433 = c[1]; 
return Value(((Jmod(num(i_77433), 3.0) == 0.0) && !truthy(({ const Value t174645 = list5_77432; ({ const Value t174646[] = {Value(function(w12818, "", 1, {i_77433}, 2))}; invoke(t174645, NM(55), SITE(115674), t174646, uint32_t(1)); }); }))));
}
// goes 96347
Value w12841(const Call& c) { Globals& G = *now_; (void)c;     Value K_77562 = c[0]; Value X_77563 = c[1]; Value z_77564 = c[2]; Value seed2_77565 = c[3]; Value len2_77566 = c[4]; Value v_77567 = c[5]; Value t174872 = c[6]; if (t174872.undef()) t174872 = Value(object()); Value o_77568 = t174872; Value f3_77569 = c[7]; 
double dir_77570 = (less(({ const Value t174873[] = {seed2_77565, Value(31.0)}; call(G.hash_226, undefined, t174873, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t174876 = listOf(({ const Value t174874[] = {get(K_77562, NM(123), SITE(115786)), v_77567, len2_77566, Value((num(({ const Value t174875[] = {seed2_77565, Value(32.0)}; call(G.hash_226, undefined, t174875, uint32_t(2)); })) * num(len2_77566))), Value(4.0)}; call(G.way_3016, undefined, t174874, uint32_t(5)); })); Value u_77571 = element(t174876, 0.0); Value a2_77572 = element(t174876, 1.0); Value k_77573 = ({ const Value t174877 = K_77562; ({ const Value t174878[] = {seed2_77565}; invoke(t174877, NM(353), SITE(115787), t174878, uint32_t(1)); }); });
if (less(a2_77572, Value(0.02), 0)) {
return undefined;
}
Value c2_77574 = get(K_77562, NM(128), SITE(115788)); Value g_77575 = get(c2_77574, NM(45), SITE(115789));
(void)({ const double t174879 = (num(g_77575) * num(a2_77572)); set(c2_77574, NM(45), Value(t174879), SITE(115790)); t174879; });
if (truthy(f3_77569)) {
(void)({ const Value t174880[] = {add(X_77563, Value((dir_77570 * num(u_77571)))), Value(dir_77570), u_77571}; call(f3_77569, undefined, t174880, uint32_t(3)); });
} else {
(void)({ const Value t174881 = K_77562; ({ const Value t174882[] = {add(X_77563, Value((dir_77570 * num(u_77571)))), z_77564, ({ Obj* t174883 = object(4); copyInto(t174883, k_77573); t174883->put(NM(114), Value(dir_77570)); t174883->put(NM(111), Value(((num(u_77571) / 0.72) * M_PI))); copyInto(t174883, o_77568); Value{t174883}; })}; invoke(t174881, NM(125), SITE(115791), t174882, uint32_t(3)); }); });
}
(void)({ const Value t174884 = g_77575; set(c2_77574, NM(45), t174884, SITE(115792)); t174884; });
return undefined;
}
// g 97289
Value f12876(Value u_77836, double dir_77834) { 
return listed({Value((dir_77834 * ({ double t175618 = ((-15.0) + (33.0 * num(u_77836))); (t175618 - ((7.0 * std::sin((num(u_77836) * 3.2))) * num(u_77836))); }))), Value(({ double t175619 = ((9.4 * num(u_77836)) * num(u_77836)); (t175619 + (1.2 * num(u_77836))); }))});
}
// r 99346
Value f13080(Value n3_79219, Value i_79210) { Globals& G = *now_; 
return ({ const Value t179629[] = {get(i_79210, NM(106), SITE(118372)), n3_79219}; call(G.hash_226, undefined, t179629, uint32_t(2)); });
}
// function 101320
Value w13220(const Call& c) { (void)c;   const Value s2_79746 = c.fn->held_()[0];  Value g_79747 = c[0]; 
return Value((less(s2_79746, get(g_79747, NM(77), SITE(118951)), 1) && less(s2_79746, get(g_79747, NM(75), SITE(118952)), 0)));
}
// closer 101447
Value w13227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_79787 = c[0]; Value F6_79788 = c[1]; 
if (truthy(({ const bool t180550 = less(get(g_79787, NM(108), SITE(119005)), Value(200.0), 0); t180550 ? Value(t180550) : get(F6_79788, NM(131), SITE(119006)); }))) {
return get(g_79787, NM(108), SITE(119007));
}
Value c2_79789 = get(self, NM(128), SITE(119008)); Value w_79790 = get(c2_79789, NM(4), SITE(119009)); double a2_79791 = ({ Value t180551 = get(g_79787, NM(77), SITE(119010)); (num(t180551) - num(get(F6_79788, NM(345), SITE(119011)))); }); Value b_79792 = ({ Value t180552 = get(g_79787, NM(77), SITE(119012)); add(t180552, get(F6_79788, NM(345), SITE(119013))); });
if (truthy(({ const Value t180555 = ({ const Value t180553 = w_79790; ({ const Value t180554[] = {Value((a2_79791 - 900.0)), b_79792, TX(52)}; invoke(t180553, NM(74), SITE(119014), t180554, uint32_t(3)); }); }); ({ const Value t180556[] = {Value(function(w13228, "", 1, {Value(a2_79791)}, 2))}; invoke(t180555, NM(55), SITE(119015), t180556, uint32_t(1)); }); }))) {
return get(g_79787, NM(108), SITE(119016));
}
Value S37_79793 = ({ const Value t180561 = ({ const Value t180559 = ({ const Value t180557 = w_79790; ({ const Value t180558[] = {Value((a2_79791 - 100.0)), add(b_79792, Value(100.0)), TX(172)}; invoke(t180557, NM(74), SITE(119017), t180558, uint32_t(3)); }); }); ({ const Value t180560[] = {Value(function(w13229, "", 1, {g_79787}, 2))}; invoke(t180559, NM(52), SITE(119018), t180560, uint32_t(1)); }); }); ({ const Value t180562[] = {Value(function(w13230, "", 1, {c2_79789}, 2))}; invoke(t180561, NM(16), SITE(119019), t180562, uint32_t(1)); }); });
for (Walk t180563(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t180563.next();) { Value z_79802 = t180563.now();
if (((less(z_79802, Value((num(get(g_79787, NM(108), SITE(119020))) - 20.0)), 0) && !truthy(({ const Value t180564 = S37_79793; ({ const Value t180565[] = {Value(function(w13232, "", 1, {z_79802}, 2))}; invoke(t180564, NM(55), SITE(119021), t180565, uint32_t(1)); }); }))) && !f13231(z_79802, a2_79791, b_79792, c2_79789))) {
return z_79802;
}
}
return get(g_79787, NM(108), SITE(119022));
}
// place9 101599
Value f13254(Value X_79960, Value h4_79951, Value o_79952, Value l_79950, Value T4_79953, Value k_79957, Value E2_79954) { Globals& G = *now_; 
double n3_79961 = std::floor((num(X_79960) / 100.0)); Value H6_79962 = ({ const Value t180804 = h4_79951; ({ const Value t180805[] = {Value(n3_79961)}; invoke(t180804, NM(176), SITE(119225), t180805, uint32_t(1)); }); }); Value O2_79963 = ({ const Value t180806 = o_79952; ({ const Value t180807[] = {Value(n3_79961)}; invoke(t180806, NM(176), SITE(119226), t180807, uint32_t(1)); }); });
if ((((!truthy(H6_79962) || !truthy(O2_79963)) || less(X_79960, get(l_79950, NM(100), SITE(119227)), 0)) || less(X_79960, get(l_79950, NM(504), SITE(119228)), 1))) {
return null;
}
double u_79964 = ({ double t180808 = (num(X_79960) - (n3_79961 * 100.0)); (t180808 / G.PACE2_3242); }); double i_79965 = Jmin((num(lengthOf(H6_79962, SITE(119229))) - 2.0), std::floor(u_79964)); Value p_79966 = ({ const Value t180809 = T4_79953; ({ const Value t180810[] = {X_79960, Value(object())}; invoke(t180809, NM(53), SITE(119230), t180810, uint32_t(2)); }); }); Value b_79967 = ({ const Value t180811[] = {({ Obj* t180812 = object(2); copyInto(t180812, p_79966); copyInto(t180812, ({ const Value t180813 = T4_79953; ({ const Value t180814[] = {X_79960, Value(object())}; invoke(t180813, NM(981), SITE(119231), t180814, uint32_t(2)); }); })); Value{t180812}; }), Value(({ Value t180816 = ({ const Value t180815[] = {element(O2_79963, i_79965), element(O2_79963, (i_79965 + 1.0)), Value((u_79964 - i_79965))}; call(G.mix3_223, undefined, t180815, uint32_t(3)); }); (num(t180816) - num(element(get(l_79950, NM(1433), SITE(119232)), k_79957))); }))}; call(G.bow2_3193, undefined, t180811, uint32_t(2)); });
return listed({Value(({ Value t180818 = ({ Value t180817 = get(p_79966, NM(7), SITE(119233)); add(t180817, Value((std::cos(num(get(p_79966, NM(95), SITE(119234)))) * num(b_79967)))); }); (num(t180818) - num(element(E2_79954, 0.0))); })), Value(({ Value t180820 = ({ const Value t180819[] = {element(H6_79962, i_79965), element(H6_79962, (i_79965 + 1.0)), Value((u_79964 - i_79965))}; call(G.mix3_223, undefined, t180819, uint32_t(3)); }); (num(t180820) - num(element(E2_79954, 1.0))); })), Value(({ Value t180822 = ({ Value t180821 = get(p_79966, NM(108), SITE(119235)); add(t180821, Value((std::sin(num(get(p_79966, NM(95), SITE(119236)))) * num(b_79967)))); }); (num(t180822) - num(element(E2_79954, 2.0))); }))});
}
// near9 101775
Value w13271(const Call& c) { Globals& G = *now_; (void)c;     Value w_80100 = c[0]; Value X_80101 = c[1]; 
if (truthy(({ const Value t180917 = get(w_80100, NM(92), SITE(119257)); truthy(t180917) ? t180917 : get(get(w_80100, NM(78), SITE(119258)), NM(848), SITE(119259)); }))) {
return G.NONE3_3254;
}
Value m3_80102 = ({ const Value t180918 = G.M4_3255; ({ const Value t180919[] = {w_80100}; invoke(t180918, NM(176), SITE(119260), t180919, uint32_t(1)); }); });
if (!truthy(m3_80102)) {
(void)({ const Value t180920 = G.M4_3255; ({ const Value t180921[] = {w_80100, (m3_80102 = construct(global(NM(396), SITE(119261)), nullptr, uint32_t(0)))}; invoke(t180920, NM(179), SITE(119262), t180921, uint32_t(2)); }); });
}
double k_80103 = std::floor((num(X_80101) / G.CELL10_3253));
Value l_80104 = ({ const Value t180922 = m3_80102; ({ const Value t180923[] = {Value(k_80103)}; invoke(t180922, NM(176), SITE(119263), t180923, uint32_t(1)); }); });
if (!truthy(l_80104)) {
{
if (less(get(m3_80102, NM(177), SITE(119264)), Value(400.0), 1)) {
(void)({ const Value t180924 = m3_80102; invoke(t180924, NM(178), SITE(119265), nullptr, uint32_t(0)); });
}
(void)({ const Value t180925 = m3_80102; ({ const Value t180926[] = {Value(k_80103), (l_80104 = ({ const Value t180927 = w_80100; ({ const Value t180928[] = {Value((({ double t180929 = (k_80103 * G.CELL10_3253); (t180929 - G.REACH5_3252); }) - 2.0)), Value((({ double t180930 = ((k_80103 + 1.0) * G.CELL10_3253); (t180930 + G.REACH5_3252); }) + 2.0)), TX(47)}; invoke(t180927, NM(74), SITE(119266), t180928, uint32_t(3)); }); }))}; invoke(t180925, NM(179), SITE(119267), t180926, uint32_t(2)); }); });
}
}
return l_80104;
}
// parasol 103007
Value w13319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80340 = c[0]; Value d_80341 = c[1]; Value c2_80342 = c[2]; Value t181350 = c[3]; if (t181350.undef()) t181350 = Value(2.3); Value y_80343 = t181350; Value t181351 = c[4]; if (t181351.undef()) t181351 = Value(1.35); Value r_80344 = t181351; 
(void)({ const Value t181352 = self; ({ const Value t181353[] = {X_80340, d_80341}; invoke(t181352, NM(53), SITE(119515), t181353, uint32_t(2)); }); });
(void)({ const Value t181354 = self; ({ const Value t181355[] = {X_80340, d_80341, Value(0.0), add(y_80343, Value(0.35)), Value(0.05), get(G.C2_3308, NM(332), SITE(119516))}; invoke(t181354, NM(460), SITE(119517), t181355, uint32_t(6)); }); });
for (Walk t181356(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t181356.next();) { const Value t181357 = listOf(t181356.now()); Value a2_80345 = element(t181357, 0.0); Value b_80346 = element(t181357, 1.0); Value q2_80347 = element(t181357, 2.0);
(void)({ const Value t181358 = self; ({ const Value t181359[] = {listed({listed({add(X_80340, Value((num(a2_80345) * num(r_80344)))), y_80343, Value((num(d_80341) - 0.5))}), listed({add(X_80340, Value((num(b_80346) * num(r_80344)))), y_80343, Value((num(d_80341) - 0.5))}), listed({add(X_80340, Value((num(b_80346) * 0.06))), add(y_80343, Value(0.5)), d_80341}), listed({add(X_80340, Value((num(a2_80345) * 0.06))), add(y_80343, Value(0.5)), d_80341})}), ({ const Value t181360[] = {c2_80342, q2_80347}; call(G.dim6_3307, undefined, t181360, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t181358, NM(644), SITE(119518), t181359, uint32_t(4)); }); });
}
return undefined;
}
// function 103576
Value w13377(const Call& c) { Globals& G = *now_; (void)c;   const Value X_80795 = c.fn->held_()[0]; const Value S37_80784 = c.fn->held_()[1];  Value e_80796 = restArgs(c, 0); 
return ({ Arr* t182248 = array(4); t182248->push(Value(85.0)); t182248->push(Value(Jround((num(X_80795) * 10.0)))); t182248->push(S37_80784); spread(t182248, e_80796); const Value t182248r = call(G.hash_226, undefined, t182248->a, uint32_t(t182248->n)); keep(t182248); t182248r; });
}
// line8 103586
Value f13380(Value X_80809, Value Y_80810, double d_80811, double y02_80812, double y12_80813, double sag_80814, double w_80815, Value c2_80816, Value K_80778) { 
double m3_80817 = (num(add(X_80809, Y_80810)) / 2.0); double y_80818 = (((y02_80812 + y12_80813) / 2.0) - sag_80814);
(void)({ const Value t182263 = K_80778; ({ const Value t182264[] = {X_80809, Value(y02_80812), Value(d_80811), Value(m3_80817), Value(y_80818), Value(d_80811), Value(w_80815), c2_80816}; invoke(t182263, NM(576), SITE(119921), t182264, uint32_t(8)); }); });
(void)({ const Value t182265 = K_80778; ({ const Value t182266[] = {Value(m3_80817), Value(y_80818), Value(d_80811), Y_80810, Value(y12_80813), Value(d_80811), Value(w_80815), c2_80816}; invoke(t182265, NM(576), SITE(119922), t182266, uint32_t(8)); }); });
return undefined;
}
// up 103896
Value w13413(const Call& c) { (void)c;     Value X_81004 = c[0]; 
return (less(X_81004, Value(60.0), 0) ? TX(8752) : TX(8753));
}
// up 104015
Value w13417(const Call& c) { (void)c;     Value X_81039 = c[0]; 
return (less(X_81039, Value(150.0), 0) ? TX(8748) : TX(2405));
}
// put6 104170
Value f13426(double w_81101, Value fn_81102, Box* x_81084, Value g_81081) { 
while (!({ Value t183359 = x_81084->v; f13423(t183359, add(x_81084->v, Value(w_81101)), g_81081); })) {
(void)(x_81084->v = add(x_81084->v, Value(1.5)));
}
(void)({ const Value t183360[] = {x_81084->v}; call(fn_81102, undefined, t183360, uint32_t(1)); });
(void)(x_81084->v = add(x_81084->v, Value((w_81101 + 1.0))));
return undefined;
}
// function 104262
Value w13437(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81069 = c.fn->held_()[0]; const Value lime_81075 = c.fn->held_()[1];  Value a2_81128 = c[0]; 
(void)({ const Value t183415 = K_81069; ({ const Value t183416[] = {add(a2_81128, Value(1.0)), Value(3.6)}; invoke(t183415, NM(53), SITE(120479), t183416, uint32_t(2)); }); });
(void)({ const Value t183417 = K_81069; ({ const Value t183418[] = {a2_81128, add(a2_81128, Value(1.9)), Value(3.4), Value(4.3), Value(0.4), Value(0.47), ({ const Value t183419[] = {lime_81075, Value(0.92)}; call(G.dim6_3307, undefined, t183419, uint32_t(2)); })}; invoke(t183417, NM(82), SITE(120480), t183418, uint32_t(7)); }); });
for (Walk t183420(listed({listed({Value(0.0), Value(3.4)}), listed({Value(1.9), Value(3.4)}), listed({Value(0.0), Value(4.3)}), listed({Value(1.9), Value(4.3)})})); t183420.next();) { const Value t183421 = listOf(t183420.now()); Value f3_81129 = element(t183421, 0.0); Value e_81130 = element(t183421, 1.0);
(void)({ const Value t183422 = K_81069; ({ const Value t183423[] = {add(a2_81128, f3_81129), e_81130, Value(0.0), Value(0.52), Value(0.08), get(G.C2_3308, NM(621), SITE(120481))}; invoke(t183422, NM(460), SITE(120482), t183423, uint32_t(6)); }); });
}
(void)({ const Value t183424 = K_81069; ({ const Value t183425[] = {add(a2_81128, Value(0.5)), Value(3.7), Value(0.45), Value(1.0), Value(1.0)}; invoke(t183424, NM(1659), SITE(120483), t183425, uint32_t(5)); }); });
(void)({ const Value t183426 = K_81069; ({ const Value t183427[] = {add(a2_81128, Value(1.3)), Value(3.8), Value(0.45), Value(1.0), Value(14.0)}; invoke(t183426, NM(1659), SITE(120484), t183427, uint32_t(5)); }); });
(void)({ const Value t183428 = K_81069; ({ const Value t183429[] = {add(a2_81128, Value(2.6)), Value(3.0), listed({Value(58.0), Value(74.0), Value(62.0)}), Value(0.9)}; invoke(t183428, NM(1748), SITE(120485), t183429, uint32_t(4)); }); });
return undefined;
}
// up 104383
Value w13442(const Call& c) { (void)c;      
return TX(2972);
}
// function 105711
Value w13513(const Call& c) { (void)c;     Value a2_81513 = c[0]; Value b_81514 = c[1]; 
return Value(({ const double t184267 = ({ Value t184265 = element(b_81514, 0.0); (num(t184265) - num(element(a2_81513, 0.0))); }); truthy(t184267) ? t184267 : ({ Value t184266 = element(b_81514, 1.0); (num(t184266) - num(element(a2_81513, 1.0))); }); }));
}
// at14 106421
Value f13671(Value p_82351, Value o2_82352, Value y_82353, Value pt_82341) { 
return ({ const Value t185517[] = {p_82351, o2_82352, Value((num(y_82353) - num(get(p_82351, NM(200), SITE(121796)))))}; call(pt_82341, undefined, t185517, uint32_t(3)); });
}
Value w13671(const Call& c) { (void)c; const Value pt_82341 = c.fn->held_()[0]; return Value(f13671(c[0], c[1], c[2], pt_82341)); }
// flies 108056
bool f13837(Value s2_83099) { 
while (truthy(s2_83099)) {
{
if (truthy(get(s2_83099, NM(1726), SITE(122738)))) {
return true;
}
(void)(s2_83099 = get(s2_83099, NM(1290), SITE(122739)));
}
}
return false;
}
// feet 108362
Value w13854(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_6643;
}
// rightAt 110533
Value w13957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83462 = c[0]; Value z_83463 = c[1]; 
return ({ Value t187532 = get(self, NM(4), SITE(123420)); Value t187533 = get(self, NM(78), SITE(123421)); f751(t187532, t187533, X_83462, z_83463, get(self, NM(325), SITE(123422))); });
}
// inBri 110721
Value f13994(Value s2_83699, Value bri_83673) { 
return ({ const Value t188231 = bri_83673; ({ const Value t188232[] = {Value(function(w13995, "", 1, {s2_83699}, 2))}; invoke(t188231, NM(355), SITE(124063), t188232, uint32_t(1)); }); });
}
// function 110883
Value w14019(const Call& c) { Globals& G = *now_; (void)c;   const Value B12_83825 = c.fn->held_()[0]; const double f3_83826 = num(c.fn->held_()[1]);  Value v_83827 = c[0]; Value i2_83828 = c[1]; 
return ({ const Value t188361[] = {v_83827, element(get(B12_83825, NM(221), SITE(124209)), i2_83828), Value(f3_83826)}; call(G.mix3_223, undefined, t188361, uint32_t(3)); });
}
// function 110900
Value w14024(const Call& c) { (void)c;   const double s0_83773 = num(c.fn->held_()[0]); const double S03_83660 = num(c.fn->held_()[1]);  Value e_83836 = c[0]; 
return listed({Value(({ double t188365 = (num(add(Value(s0_83773), get(e_83836, NM(77), SITE(124214)))) - S03_83660); (t188365 + (0.35 * num(get(e_83836, NM(108), SITE(124215))))); })), get(e_83836, NM(182), SITE(124216))});
}
// sunned 111851
Value w14188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84751 = c[0]; Value out10_84752 = c[1]; Value p_84753 = c[2]; Value o_84754 = c[3]; Value H6_84755 = c[4]; Value a2_84756 = c[5]; Value b_84757 = c[6]; Value y02_84758 = c[7]; Value u0_84759 = c[8]; Value u1_84760 = c[9]; 
Value c2_84761 = get(i_84751, NM(1729), SITE(126119));
if (truthy(({ const Value t190170 = ({ const Value t190169 = ({ const Value t190167 = ({ const Value t190166 = get(self, NM(325), SITE(126120)); truthy(t190166) ? t190166 : Value(less(get(c2_84761, NM(225), SITE(126121)), Value(1.0), 0)); }); truthy(t190167) ? t190167 : Value(less(get(c2_84761, NM(225), SITE(126122)), Value(90.0), 1)); }); truthy(t190169) ? t190169 : Value((({ Value t190168 = get(c2_84761, NM(223), SITE(126123)); (num(t190168) - num(get(c2_84761, NM(222), SITE(126124)))); }) > 60.0)); }); truthy(t190170) ? t190170 : Value(equal(get(i_84751, NM(56), SITE(126125)), TX(661))); }))) {
return undefined;
}
Value w_84762 = get(self, NM(4), SITE(126126)); Value X_84763 = get(i_84751, NM(83), SITE(126127)); double sg_84764 = (less(o_84754, Value(0.0), 0) ? (-1.0) : 1.0); double q2_84765 = std::fabs(num(o_84754)); Value e_84766 = ((sg_84764 < 0.0) ? get(p_84753, NM(1665), SITE(126128)) : get(p_84753, NM(1666), SITE(126129))); double g1_84767 = (truthy(({ const bool t190177 = less(Value(q2_84765), add(e_84766, Value(4.0)), 0); t190177 ? Value(t190177) : get(w_84762, NM(92), SITE(126132)); })) ? 0.0 : (num(({ const Value t190171[] = {Value((({ Value t190176 = ({ const Value t190172 = self; ({ const Value t190173[] = {p_84753, Value(sg_84764), Value((q2_84765 + 3.0)), X_84763}; invoke(t190172, NM(1166), SITE(126130), t190173, uint32_t(4)); }); }); (num(t190176) - num(({ const Value t190174 = self; ({ const Value t190175[] = {p_84753, Value(sg_84764), Value(Jmax((q2_84765 - 3.0), 0.1)), X_84763}; invoke(t190174, NM(1166), SITE(126131), t190175, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_222, undefined, t190171, uint32_t(3)); })) * sg_84764)); Value g2_84768 = ({ const Value t190178[] = {Value((({ Value t190183 = ({ const Value t190179 = w_84762; ({ const Value t190180[] = {add(X_84763, Value(6.0))}; invoke(t190179, NM(40), SITE(126133), t190180, uint32_t(1)); }); }); (num(t190183) - num(({ const Value t190181 = w_84762; ({ const Value t190182[] = {Value((num(X_84763) - 6.0))}; invoke(t190181, NM(40), SITE(126134), t190182, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_222, undefined, t190178, uint32_t(3)); }); Value lean5_84769 = listed({Value(({ double t190184 = (num(get(p_84753, NM(128), SITE(126135))) * g1_84767); (t190184 + (num(get(p_84753, NM(115), SITE(126136))) * num(g2_84768))); })), Value(({ double t190185 = (num(get(p_84753, NM(115), SITE(126137))) * g1_84767); (t190185 - (num(get(p_84753, NM(128), SITE(126138))) * num(g2_84768))); }))}); bool slim4_84770 = (({ Value t190186 = get(c2_84761, NM(223), SITE(126139)); (num(t190186) - num(get(c2_84761, NM(222), SITE(126140)))); }) < 12.0); Value mid5_84771 = listed({({ Value t190189 = get(p_84753, NM(7), SITE(126141)); add(t190189, Value(({ Value t190188 = get(p_84753, NM(128), SITE(126142)); (num(t190188) * num(({ const Value t190187[] = {p_84753, o_84754}; call(G.bow2_3193, undefined, t190187, uint32_t(2)); }))); }))); }), ({ Value t190192 = get(p_84753, NM(108), SITE(126143)); add(t190192, Value(({ Value t190191 = get(p_84753, NM(115), SITE(126144)); (num(t190191) * num(({ const Value t190190[] = {p_84753, o_84754}; call(G.bow2_3193, undefined, t190190, uint32_t(2)); }))); }))); })}); double v0_84772 = (less(get(c2_84761, NM(224), SITE(126148)), Value(0.0), 0) ? ({ Value t190194 = get(c2_84761, NM(225), SITE(126145)); (num(t190194) / ({ Value t190193 = get(c2_84761, NM(225), SITE(126146)); (num(t190193) - num(get(c2_84761, NM(224), SITE(126147)))); })); }) : 1.0); double low9_84773 = Jmax(0.0, num(get(c2_84761, NM(224), SITE(126149)))); Value V3_84774 = Value(array());
(void)({ y02_84758; undefined; });
for (Walk t190195(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t190195.next();) { const Value t190196 = listOf(t190195.now()); Value u_84775 = element(t190196, 0.0); Value v_84776 = element(t190196, 1.0);
(void)({ const Value t190197 = V3_84774; ({ Arr* t190198 = array(6); spread(t190198, (slim4_84770 ? listed({element(mid5_84771, 0.0), Value((num(H6_84755) - num(get(out10_84752, NM(8), SITE(126150))))), element(mid5_84771, 1.0)}) : listed({element((truthy(u_84775) ? b_84757 : a2_84756), 0.0), Value((num(H6_84755) - num(get(out10_84752, NM(8), SITE(126151))))), element((truthy(u_84775) ? b_84757 : a2_84756), 1.0)}))); t190198->push((truthy(u_84775) ? u1_84760 : u0_84759)); t190198->push(Value((truthy(v_84776) ? v0_84772 : 0.0))); t190198->push((slim4_84770 ? (truthy(u_84775) ? get(c2_84761, NM(223), SITE(126152)) : get(c2_84761, NM(222), SITE(126153))) : Value(0.0))); t190198->push((truthy(v_84776) ? Value(low9_84773) : get(c2_84761, NM(225), SITE(126154)))); spread(t190198, lean5_84769); const Value t190198r = invoke(t190197, NM(2), SITE(126155), t190198->a, uint32_t(t190198->n)); keep(t190198); t190198r; }); });
}
(void)({ const Value t190202 = ({ const Value t190199 = get(self, NM(312), SITE(126156)); ({ const Value t190200[] = {TX(1354), ({ const Value t190201[] = {V3_84774}; construct(global(NM(510), SITE(126157)), t190201, uint32_t(1)); })}; invoke(t190199, NM(1733), SITE(126158), t190200, uint32_t(2)); }); }); set(i_84751, NM(1035), t190202, SITE(126159)); t190202; });
return undefined;
}
// function 112631
Value w14282(const Call& c) { (void)c;     Value n3_85327 = c[0]; 
return Value(Jround((num(n3_85327) * 0.92)));
}
// nose 114552
Value w14367(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85613 = c[0]; 
(void)({ Value t192192 = ({ const Value t192191[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3627, undefined, t192191, uint32_t(4)); }); f4565(P14_85613, t192192, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t192193 = P14_85613; ({ const Value t192194[] = {({ const Value t192195[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3629, undefined, t192195, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.7)}; invoke(t192193, NM(1805), SITE(127660), t192194, uint32_t(4)); }); });
(void)({ const Value t192196 = P14_85613; ({ const Value t192197[] = {TX(1857), ({ const Value t192198[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3627, undefined, t192198, uint32_t(4)); })}; invoke(t192196, NM(257), SITE(127661), t192197, uint32_t(2)); }); });
Value d_85614 = ({ const Value t192199[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t192199, uint32_t(7)); });
(void)({ const Value t192200[] = {P14_85613, d_85614, Value(56.0), Value(69.0)}; call(G.hole2_3653, undefined, t192200, uint32_t(4)); });
(void)({ const Value t192201[] = {P14_85613, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2532), Value(0.8)}; call(G.slats_3652, undefined, t192201, uint32_t(8)); });
(void)({ const Value t192202 = P14_85613; ({ const Value t192203[] = {d_85614, Value(1.1), TX(2549), Value(0.8)}; invoke(t192202, NM(183), SITE(127662), t192203, uint32_t(4)); }); });
(void)({ const Value t192204[] = {P14_85613, ({ const Value t192205[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3630, undefined, t192205, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3653, undefined, t192204, uint32_t(4)); });
(void)({ const Value t192206 = P14_85613; ({ const Value t192207[] = {({ const Value t192208[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3629, undefined, t192208, uint32_t(4)); }), TX(1424)}; invoke(t192206, NM(96), SITE(127663), t192207, uint32_t(2)); }); });
(void)f4577(P14_85613, 70.0, 32.0, 3.5);
return undefined;
}
// lid 117386
Value w14584(const Call& c) { (void)c;     Value P14_86122 = c[0]; 
(void)({ const Value t195187 = P14_86122; ({ const Value t195188[] = {TX(9040), TX(2562), Value(0.92)}; invoke(t195187, NM(181), SITE(128526), t195188, uint32_t(3)); }); });
(void)({ const Value t195189 = P14_86122; ({ const Value t195190[] = {TX(9041), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t195189, NM(181), SITE(128527), t195190, uint32_t(3)); }); });
return undefined;
}
// back 117922
Value w14615(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86236 = c[0]; 
Value d_86237 = ({ const Value t195958[] = {Value(48.0), Value(44.0), Value(90.0), Value(46.0), Value(5.0)}; call(G.pan2_3630, undefined, t195958, uint32_t(5)); });
(void)({ const Value t195959 = P14_86236; ({ const Value t195960[] = {d_86237, Value(0.7), TX(2505), Value(0.8)}; invoke(t195959, NM(183), SITE(128794), t195960, uint32_t(4)); }); });
(void)({ const Value t195961 = P14_86236; ({ const Value t195962[] = {d_86237, Value(48.0), Value(90.0), listed({listed({Value(0.0), TX(1424), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t195961, NM(236), SITE(128795), t195962, uint32_t(4)); }); });
(void)({ const Value t195963 = P14_86236; ({ const Value t195964[] = {({ const Value t195965[] = {Value((-62.0)), Value(62.0), Value(62.0), Value(65.0)}; call(G.bx_3628, undefined, t195965, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t195963, NM(181), SITE(128796), t195964, uint32_t(3)); }); });
(void)({ const Value t195966[] = {P14_86236, listed({listed({Value(50.0), Value(68.0)}), listed({Value(61.0), Value(68.0)}), listed({Value(61.0), Value(90.0)}), listed({Value(50.0), Value(90.0)})}), TX(9103), Value(true), Value(1.6), TX(1423)}; call(G.lam_6673, undefined, t195966, uint32_t(6)); });
(void)({ const Value t195967 = P14_86236; ({ const Value t195968[] = {({ const Value t195969[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3628, undefined, t195969, uint32_t(5)); }), TX(1423)}; invoke(t195967, NM(181), SITE(128797), t195968, uint32_t(2)); }); });
(void)({ const Value t195970 = P14_86236; ({ const Value t195971[] = {({ const Value t195972[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3628, undefined, t195972, uint32_t(5)); }), Value(30.0), Value(42.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(0.6), TX(1575), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t195970, NM(236), SITE(128798), t195971, uint32_t(4)); }); });
(void)({ const Value t195973 = P14_86236; ({ const Value t195974[] = {({ const Value t195975[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3628, undefined, t195975, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t195973, NM(183), SITE(128799), t195974, uint32_t(4)); }); });
(void)({ const Value t195976 = P14_86236; ({ const Value t195977[] = {Value(0.0), Value(54.0), Value(28.0), Value(14.0)}; invoke(t195976, NM(573), SITE(128800), t195977, uint32_t(4)); }); });
for (Walk t195978(listed({Value(16.0), Value(28.0), Value(40.0)})); t195978.next();) { Value x_86238 = t195978.now();
(void)({ const Value t195979 = P14_86236; ({ const Value t195980[] = {({ const Value t195981[] = {x_86238, Value(95.0), Value(2.4)}; call(G.ov_3629, undefined, t195981, uint32_t(3)); }), (equal(x_86238, Value(28.0)) ? TX(1426) : TX(45))}; invoke(t195979, NM(96), SITE(128801), t195980, uint32_t(2)); }); });
}
(void)({ const Value t195982[] = {P14_86236, Value((-34.0)), Value(26.0), Value(2.6)}; call(G.pipe2_3643, undefined, t195982, uint32_t(4)); });
return undefined;
}
// draw 120799
Value w14769(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86897 = c[0]; 
(void)({ const Value t200872 = P14_86897; ({ const Value t200873[] = {({ const Value t200874[] = {TX(9948)}; call(G.s_3757, undefined, t200874, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t200872, NM(181), SITE(130463), t200873, uint32_t(2)); }); });
(void)({ const Value t200875 = P14_86897; ({ const Value t200876[] = {({ const Value t200877[] = {TX(9948)}; call(G.s_3757, undefined, t200877, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t200875, NM(236), SITE(130464), t200876, uint32_t(4)); }); });
(void)({ const Value t200878 = P14_86897; ({ const Value t200879[] = {({ const Value t200880[] = {TX(9949)}; call(G.s_3757, undefined, t200880, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t200878, NM(183), SITE(130465), t200879, uint32_t(4)); }); });
(void)({ const Value t200881 = P14_86897; ({ const Value t200882[] = {TX(9950), Value(0.4), TX(1424), Value(0.7)}; invoke(t200881, NM(1805), SITE(130466), t200882, uint32_t(4)); }); });
(void)({ const Value t200883 = P14_86897; ({ const Value t200884[] = {TX(9951), Value(0.4), TX(1424), Value(0.7)}; invoke(t200883, NM(183), SITE(130467), t200884, uint32_t(4)); }); });
(void)({ const Value t200885 = P14_86897; ({ const Value t200886[] = {({ const Value t200887[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3760, undefined, t200887, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t200885, NM(181), SITE(130468), t200886, uint32_t(2)); }); });
(void)({ const Value t200888 = P14_86897; ({ const Value t200889[] = {({ const Value t200890[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring3_3760, undefined, t200890, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t200888, NM(183), SITE(130469), t200889, uint32_t(4)); }); });
(void)({ const Value t200891 = P14_86897; ({ const Value t200892[] = {({ const Value t200893[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring3_3760, undefined, t200893, uint32_t(3)); }), TX(1424)}; invoke(t200891, NM(181), SITE(130470), t200892, uint32_t(2)); }); });
(void)({ const Value t200894 = P14_86897; ({ const Value t200895[] = {({ const Value t200896[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring3_3760, undefined, t200896, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t200894, NM(236), SITE(130471), t200895, uint32_t(4)); }); });
{ double q2_86899 = 0.0;
for (; (q2_86899 < 6.0); (q2_86899 = (q2_86899 + 1.0))) {
{
double a2_86900 = ((((q2_86899 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t200898 = P14_86897; ({ const Value t200899[] = {({ const Value t200900[] = {Value((std::cos(a2_86900) * 4.5)), Value((std::sin(a2_86900) * 4.5)), Value(0.36)}; call(G.ring3_3760, undefined, t200900, uint32_t(3)); }), TX(2549), Value(0.8)}; invoke(t200898, NM(181), SITE(130472), t200899, uint32_t(3)); }); });
}
} }
Value R3_86898 = ({ const Value t200901[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3760, undefined, t200901, uint32_t(3)); });
(void)({ const Value t200902 = P14_86897; ({ const Value t200903[] = {R3_86898, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t200902, NM(183), SITE(130473), t200903, uint32_t(4)); }); });
(void)({ const Value t200904 = P14_86897; ({ const Value t200905[] = {({ const Value t200906[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring3_3760, undefined, t200906, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t200904, NM(183), SITE(130474), t200905, uint32_t(4)); }); });
(void)({ const Value t200907 = P14_86897; ({ const Value t200908[] = {({ const Value t200909[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3760, undefined, t200909, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t200907, NM(183), SITE(130475), t200908, uint32_t(4)); }); });
return undefined;
}
// bonnet 121441
Value w14821(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87182 = c[0]; 
Value b_87183 = ({ const Value t202114[] = {TX(10151)}; call(G.shut_3784, undefined, t202114, uint32_t(1)); });
(void)({ const Value t202115 = P14_87182; ({ const Value t202116[] = {b_87183, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t202115, NM(236), SITE(130884), t202116, uint32_t(4)); }); });
(void)({ const Value t202117 = P14_87182; ({ const Value t202118[] = {({ const Value t202119[] = {TX(10152)}; call(G.run4_3785, undefined, t202119, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t202117, NM(183), SITE(130885), t202118, uint32_t(4)); }); });
for (Walk t202120(listed({Value(22.0), Value(45.0)})); t202120.next();) { Value x_87184 = t202120.now();
(void)({ const Value t202121 = P14_87182; ({ const Value t202122[] = {({ const Value t202123[] = {glue({x_87184, TX(10153), add(x_87184, Value((less(x_87184, Value(33.0), 0) ? (-1.6) : 1.6))), TX(10154)})}; call(G.run4_3785, undefined, t202123, uint32_t(1)); }), Value(1.4), TX(1355), Value(0.5)}; invoke(t202121, NM(183), SITE(130886), t202122, uint32_t(4)); }); });
}
return undefined;
}
// rear 121915
Value w14834(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87278 = c[0]; 
(void)({ const Value t203137 = P14_87278; ({ const Value t203138[] = {({ const Value t203139[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box6_3787, undefined, t203139, uint32_t(4)); }), TX(1424)}; invoke(t203137, NM(181), SITE(131223), t203138, uint32_t(2)); }); });
(void)({ const Value t203140 = P14_87278; ({ const Value t203141[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t203140, NM(539), SITE(131224), t203141, uint32_t(3)); }); });
(void)({ const Value t203142 = P14_87278; ({ const Value t203143[] = {({ const Value t203144[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box6_3787, undefined, t203144, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t203142, NM(236), SITE(131225), t203143, uint32_t(4)); }); });
(void)({ const Value t203145[] = {P14_87278, ({ const Value t203146[] = {G.E57r_3817}; call(G.half2_3782, undefined, t203146, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint2_3789, undefined, t203145, uint32_t(6)); });
(void)({ const Value t203147 = P14_87278; ({ const Value t203148[] = {({ const Value t203149[] = {TX(10336)}; call(G.shut_3784, undefined, t203149, uint32_t(1)); }), TX(1424), Value(0.55)}; invoke(t203147, NM(96), SITE(131226), t203148, uint32_t(3)); }); });
(void)({ const Value t203150 = P14_87278; ({ const Value t203151[] = {({ const Value t203152[] = {TX(10337)}; call(G.run4_3785, undefined, t203152, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.65)}; invoke(t203150, NM(1805), SITE(131227), t203151, uint32_t(4)); }); });
(void)({ const Value t203153 = P14_87278; ({ const Value t203154[] = {({ const Value t203155[] = {TX(10338)}; call(G.arch2_3783, undefined, t203155, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.55)}; invoke(t203153, NM(183), SITE(131228), t203154, uint32_t(4)); }); });
(void)({ const Value t203156[] = {P14_87278, ({ const Value t203157[] = {TX(10339)}; call(G.half2_3782, undefined, t203157, uint32_t(1)); }), ({ const Value t203158[] = {TX(10340)}; call(G.half2_3782, undefined, t203158, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane5_3791, undefined, t203156, uint32_t(5)); });
(void)({ const Value t203159 = P14_87278; ({ const Value t203160[] = {({ const Value t203161[] = {TX(10341)}; call(G.half2_3782, undefined, t203161, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t203159, NM(236), SITE(131229), t203160, uint32_t(4)); }); });
(void)({ const Value t203162 = P14_87278; ({ const Value t203163[] = {({ const Value t203164[] = {TX(10342)}; call(G.shut_3784, undefined, t203164, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t203162, NM(96), SITE(131230), t203163, uint32_t(3)); }); });
(void)({ const Value t203165 = P14_87278; ({ const Value t203166[] = {({ const Value t203167[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box6_3787, undefined, t203167, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t203165, NM(181), SITE(131231), t203166, uint32_t(3)); }); });
(void)({ const Value t203168 = P14_87278; ({ const Value t203169[] = {TX(1421), ({ const Value t203170[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box6_3787, undefined, t203170, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t203168, NM(257), SITE(131232), t203169, uint32_t(3)); }); });
(void)({ const Value t203171 = P14_87278; ({ const Value t203172[] = {TX(10343), Value(1.1), TX(1424)}; invoke(t203171, NM(183), SITE(131233), t203172, uint32_t(3)); }); });
(void)({ const Value t203173 = P14_87278; ({ const Value t203174[] = {TX(10344), Value(0.9), TX(1424)}; invoke(t203173, NM(183), SITE(131234), t203174, uint32_t(3)); }); });
(void)({ const Value t203175 = P14_87278; ({ const Value t203176[] = {({ const Value t203177[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov2_3786, undefined, t203177, uint32_t(4)); }), TX(1424)}; invoke(t203175, NM(181), SITE(131235), t203176, uint32_t(2)); }); });
(void)({ const Value t203178 = P14_87278; ({ const Value t203179[] = {({ const Value t203180[] = {TX(10345)}; call(G.shut_3784, undefined, t203180, uint32_t(1)); }), TX(1424), Value(0.8)}; invoke(t203178, NM(96), SITE(131236), t203179, uint32_t(3)); }); });
(void)({ const Value t203181 = P14_87278; ({ const Value t203182[] = {TX(1857), ({ const Value t203183[] = {TX(10346)}; call(G.shut_3784, undefined, t203183, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t203181, NM(257), SITE(131237), t203182, uint32_t(3)); }); });
(void)({ const Value t203184 = P14_87278; ({ const Value t203185[] = {TX(2524), ({ const Value t203186[] = {TX(10347)}; call(G.shut_3784, undefined, t203186, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t203184, NM(257), SITE(131238), t203185, uint32_t(3)); }); });
(void)({ const Value t203187 = P14_87278; ({ const Value t203188[] = {TX(46), ({ const Value t203189[] = {TX(10348)}; call(G.shut_3784, undefined, t203189, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t203187, NM(257), SITE(131239), t203188, uint32_t(3)); }); });
for (Walk t203190(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t203190.next();) { Value y_87280 = t203190.now();
(void)({ const Value t203191 = P14_87278; ({ const Value t203192[] = {glue({TX(10349), y_87280, TX(10350)}), Value(0.25), TX(1424), Value(0.5)}; invoke(t203191, NM(1805), SITE(131240), t203192, uint32_t(4)); }); });
}
(void)({ const Value t203193 = P14_87278; ({ const Value t203194[] = {({ const Value t203195[] = {TX(10351)}; call(G.shut_3784, undefined, t203195, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t203193, NM(1806), SITE(131241), t203194, uint32_t(4)); }); });
(void)({ const Value t203196 = P14_87278; ({ const Value t203197[] = {({ const Value t203198[] = {TX(10352)}; call(G.half2_3782, undefined, t203198, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.62)})})}; invoke(t203196, NM(236), SITE(131242), t203197, uint32_t(4)); }); });
(void)({ const Value t203199 = P14_87278; ({ const Value t203200[] = {({ const Value t203201[] = {TX(10353)}; call(G.half2_3782, undefined, t203201, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1766), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t203199, NM(236), SITE(131243), t203200, uint32_t(4)); }); });
Value G16_87279 = ({ const Value t203202[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box6_3787, undefined, t203202, uint32_t(5)); });
(void)({ const Value t203203 = P14_87278; ({ const Value t203204[] = {G16_87279}; invoke(t203203, NM(181), SITE(131244), t203204, uint32_t(1)); }); });
(void)({ const Value t203205 = P14_87278; ({ const Value t203206[] = {G16_87279, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t203205, NM(236), SITE(131245), t203206, uint32_t(4)); }); });
(void)({ const Value t203207 = P14_87278; ({ const Value t203208[] = {G16_87279, Value(0.35), TX(2505), Value(0.6)}; invoke(t203207, NM(183), SITE(131246), t203208, uint32_t(4)); }); });
(void)({ const Value t203209 = P14_87278; ({ const Value t203210[] = {TX(10354), Value(0.7), TX(1424), Value(0.75)}; invoke(t203209, NM(183), SITE(131247), t203210, uint32_t(4)); }); });
(void)({ const Value t203211 = P14_87278; ({ const Value t203212[] = {({ const Value t203213[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_3787, undefined, t203213, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t203211, NM(181), SITE(131248), t203212, uint32_t(3)); }); });
(void)({ const Value t203214 = P14_87278; ({ const Value t203215[] = {({ const Value t203216[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_3787, undefined, t203216, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t203214, NM(183), SITE(131249), t203215, uint32_t(4)); }); });
(void)({ const Value t203217 = P14_87278; ({ const Value t203218[] = {({ const Value t203219[] = {TX(10352)}; call(G.half2_3782, undefined, t203219, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t203217, NM(183), SITE(131250), t203218, uint32_t(4)); }); });
(void)({ const Value t203220 = P14_87278; ({ const Value t203221[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t203220, NM(573), SITE(131251), t203221, uint32_t(4)); }); });
(void)({ const Value t203222 = P14_87278; ({ const Value t203223[] = {({ const Value t203224[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov2_3786, undefined, t203224, uint32_t(3)); }), TX(2549)}; invoke(t203222, NM(181), SITE(131252), t203223, uint32_t(2)); }); });
(void)({ const Value t203225 = P14_87278; ({ const Value t203226[] = {({ const Value t203227[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov2_3786, undefined, t203227, uint32_t(3)); }), TX(1424)}; invoke(t203225, NM(181), SITE(131253), t203226, uint32_t(2)); }); });
(void)({ const Value t203228 = P14_87278; ({ const Value t203229[] = {({ const Value t203230[] = {TX(10355)}; call(G.run4_3785, undefined, t203230, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.9)}; invoke(t203228, NM(1805), SITE(131254), t203229, uint32_t(4)); }); });
(void)({ const Value t203231 = P14_87278; ({ const Value t203232[] = {({ const Value t203233[] = {TX(10356)}; call(G.arch2_3783, undefined, t203233, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t203231, NM(183), SITE(131255), t203232, uint32_t(4)); }); });
(void)({ const Value t203234 = P14_87278; ({ const Value t203235[] = {({ const Value t203236[] = {TX(10357)}; call(G.half2_3782, undefined, t203236, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t203234, NM(236), SITE(131256), t203235, uint32_t(4)); }); });
(void)({ const Value t203237 = P14_87278; ({ const Value t203238[] = {({ const Value t203239[] = {TX(10358)}; call(G.run4_3785, undefined, t203239, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t203237, NM(1805), SITE(131257), t203238, uint32_t(4)); }); });
(void)({ const Value t203240 = P14_87278; ({ const Value t203241[] = {({ const Value t203242[] = {TX(10359)}; call(G.shut_3784, undefined, t203242, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t203240, NM(96), SITE(131258), t203241, uint32_t(2)); }); });
(void)({ const Value t203243 = P14_87278; ({ const Value t203244[] = {({ const Value t203245[] = {TX(10360)}; call(G.half2_3782, undefined, t203245, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t203243, NM(236), SITE(131259), t203244, uint32_t(4)); }); });
(void)({ const Value t203246 = P14_87278; ({ const Value t203247[] = {({ const Value t203248[] = {TX(10361)}; call(G.arch2_3783, undefined, t203248, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t203246, NM(183), SITE(131260), t203247, uint32_t(4)); }); });
(void)({ const Value t203249 = P14_87278; ({ const Value t203250[] = {({ const Value t203251[] = {TX(10362)}; call(G.arch2_3783, undefined, t203251, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t203249, NM(183), SITE(131261), t203250, uint32_t(4)); }); });
(void)({ const Value t203252 = P14_87278; ({ const Value t203253[] = {({ const Value t203254[] = {TX(10363)}; call(G.arch2_3783, undefined, t203254, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.35)}; invoke(t203252, NM(183), SITE(131262), t203253, uint32_t(4)); }); });
(void)({ const Value t203255 = P14_87278; ({ const Value t203256[] = {({ const Value t203257[] = {TX(10364)}; call(G.half2_3782, undefined, t203257, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t203255, NM(236), SITE(131263), t203256, uint32_t(4)); }); });
(void)({ const Value t203258 = P14_87278; ({ const Value t203259[] = {({ const Value t203260[] = {TX(10365)}; call(G.shut_3784, undefined, t203260, uint32_t(1)); }), TX(1424)}; invoke(t203258, NM(181), SITE(131264), t203259, uint32_t(2)); }); });
(void)({ const Value t203261 = P14_87278; ({ const Value t203262[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t203261, NM(743), SITE(131265), t203262, uint32_t(5)); }); });
(void)({ const Value t203263 = P14_87278; ({ const Value t203264[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t203263, NM(743), SITE(131266), t203264, uint32_t(5)); }); });
(void)({ const Value t203265 = P14_87278; ({ const Value t203266[] = {({ const Value t203267[] = {TX(10366)}; call(G.run4_3785, undefined, t203267, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203265, NM(1805), SITE(131267), t203266, uint32_t(4)); }); });
return undefined;
}
// front 123633
Value w14906(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87630 = c[0]; 
Value D9_87631 = ({ const Value t206520[] = {G.F9_3844}; call(G.sym_3833, undefined, t206520, uint32_t(1)); });
(void)({ const Value t206521 = P14_87630; ({ const Value t206522[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t206521, NM(539), SITE(132345), t206522, uint32_t(3)); }); });
(void)({ const Value t206523 = P14_87630; ({ const Value t206524[] = {D9_87631}; invoke(t206523, NM(181), SITE(132346), t206524, uint32_t(1)); }); });
(void)({ const Value t206525[] = {P14_87630, D9_87631, Value(84.7), Value(16.0), Value(142.5)}; call(G.round11_3837, undefined, t206525, uint32_t(5)); });
(void)({ const Value t206526[] = {P14_87630, TX(10970), TX(10971), Value(92.0), Value(135.0), listed({listed({Value(35.0), Value(112.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3840, undefined, t206526, uint32_t(6)); });
(void)({ const Value t206527 = P14_87630; ({ const Value t206528[] = {({ const Value t206529[] = {Value(0.0), Value(128.6), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3836, undefined, t206529, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t206527, NM(181), SITE(132347), t206528, uint32_t(3)); }); });
(void)({ const Value t206530 = P14_87630; ({ const Value t206531[] = {TX(10972), Value(0.9), TX(1424), Value(1.0)}; invoke(t206530, NM(183), SITE(132348), t206531, uint32_t(4)); }); });
(void)({ const Value t206532 = P14_87630; ({ const Value t206533[] = {TX(10973), Value(0.9), TX(1424), Value(1.0)}; invoke(t206532, NM(183), SITE(132349), t206533, uint32_t(4)); }); });
Value N8_87632 = TX(10974);
(void)({ const Value t206534 = P14_87630; ({ const Value t206535[] = {N8_87632, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(1355), Value(0.75)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.18)})})}; invoke(t206534, NM(236), SITE(132350), t206535, uint32_t(4)); }); });
(void)({ const Value t206536 = P14_87630; ({ const Value t206537[] = {TX(10975), Value(0.5), TX(2505), Value(0.8)}; invoke(t206536, NM(1805), SITE(132351), t206537, uint32_t(4)); }); });
(void)({ const Value t206538 = P14_87630; ({ const Value t206539[] = {TX(10976), Value(2.4), TX(1416), Value(0.13)}; invoke(t206538, NM(1805), SITE(132352), t206539, uint32_t(4)); }); });
(void)({ const Value t206540 = P14_87630; ({ const Value t206541[] = {({ const Value t206542[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_3835, undefined, t206542, uint32_t(3)); }), TX(2505)}; invoke(t206540, NM(96), SITE(132353), t206541, uint32_t(2)); }); });
Value L3_87633 = TX(10977);
(void)({ const Value t206543 = P14_87630; ({ const Value t206544[] = {L3_87633, TX(1424)}; invoke(t206543, NM(96), SITE(132354), t206544, uint32_t(2)); }); });
(void)({ const Value t206545 = P14_87630; ({ const Value t206546[] = {TX(10978), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t206545, NM(96), SITE(132355), t206546, uint32_t(2)); }); });
(void)({ const Value t206547 = P14_87630; ({ const Value t206548[] = {TX(8818), TX(10979), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t206547, NM(257), SITE(132356), t206548, uint32_t(3)); }); });
(void)({ const Value t206549 = P14_87630; ({ const Value t206550[] = {({ const Value t206551[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_3835, undefined, t206551, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t206549, NM(96), SITE(132357), t206550, uint32_t(2)); }); });
(void)({ const Value t206552 = P14_87630; ({ const Value t206553[] = {TX(180), ({ const Value t206554[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_3835, undefined, t206554, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t206552, NM(257), SITE(132358), t206553, uint32_t(3)); }); });
(void)({ const Value t206555 = P14_87630; ({ const Value t206556[] = {TX(1857), TX(10980), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t206555, NM(257), SITE(132359), t206556, uint32_t(3)); }); });
(void)({ const Value t206557 = P14_87630; ({ const Value t206558[] = {({ const Value t206559[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_3835, undefined, t206559, uint32_t(3)); }), TX(1596), Value(0.9)}; invoke(t206557, NM(96), SITE(132360), t206558, uint32_t(3)); }); });
for (Walk t206560(listed({Value(69.0), Value(71.0), Value(73.0)})); t206560.next();) { Value x_87636 = t206560.now();
(void)({ const Value t206561 = P14_87630; ({ const Value t206562[] = {glue({TX(1643), x_87636, TX(10981), add(x_87636, Value(1.6)), TX(10982)}), Value(0.35), TX(2532), Value(0.5)}; invoke(t206561, NM(1805), SITE(132361), t206562, uint32_t(4)); }); });
}
(void)({ const Value t206563 = P14_87630; ({ const Value t206564[] = {L3_87633, Value(0.5), TX(2505), Value(0.8)}; invoke(t206563, NM(1805), SITE(132362), t206564, uint32_t(4)); }); });
Value G16_87634 = TX(10983);
(void)({ const Value t206565 = P14_87630; ({ const Value t206566[] = {G16_87634, TX(1424)}; invoke(t206565, NM(181), SITE(132363), t206566, uint32_t(2)); }); });
{ double i_87637 = (-7.0);
for (; (i_87637 < 8.0); (i_87637 = (i_87637 + 1.0))) {
{
double x_87638 = (i_87637 * 4.0);
(void)({ const Value t206568 = P14_87630; ({ const Value t206569[] = {glue({TX(1643), Value((x_87638 - 3.0)), TX(1), Value((63.6 - (std::fabs(i_87637) * 0.1))), TX(2502), Value((x_87638 + 3.0)), TX(1), Value((54.4 + (std::fabs(i_87637) * 0.55)))}), Value(0.4), TX(2532), Value(0.55)}; invoke(t206568, NM(183), SITE(132364), t206569, uint32_t(4)); }); });
(void)({ const Value t206570 = P14_87630; ({ const Value t206571[] = {glue({TX(1643), Value((x_87638 + 3.0)), TX(1), Value((63.6 - (std::fabs(i_87637) * 0.1))), TX(2502), Value((x_87638 - 3.0)), TX(1), Value((54.4 + (std::fabs(i_87637) * 0.55)))}), Value(0.4), TX(2532), Value(0.55)}; invoke(t206570, NM(183), SITE(132365), t206571, uint32_t(4)); }); });
}
} }
(void)({ const Value t206572 = P14_87630; ({ const Value t206573[] = {G16_87634, Value(0.6), TX(2505), Value(0.8)}; invoke(t206572, NM(183), SITE(132366), t206573, uint32_t(4)); }); });
(void)({ const Value t206574 = P14_87630; ({ const Value t206575[] = {TX(10984), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t206574, NM(1806), SITE(132367), t206575, uint32_t(4)); }); });
(void)({ const Value t206576 = P14_87630; ({ const Value t206577[] = {TX(10985), Value(0.4), TX(2505), Value(0.5)}; invoke(t206576, NM(183), SITE(132368), t206577, uint32_t(4)); }); });
Value M7_87635 = TX(10986);
(void)({ const Value t206578 = P14_87630; ({ const Value t206579[] = {M7_87635, TX(1424)}; invoke(t206578, NM(181), SITE(132369), t206579, uint32_t(2)); }); });
(void)({ const Value t206580[] = {P14_87630, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars3_3842, undefined, t206580, uint32_t(5)); });
(void)({ const Value t206581 = P14_87630; ({ const Value t206582[] = {({ const Value t206583[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_3835, undefined, t206583, uint32_t(3)); }), TX(2510)}; invoke(t206581, NM(96), SITE(132370), t206582, uint32_t(2)); }); });
(void)({ const Value t206584 = P14_87630; ({ const Value t206585[] = {TX(8818), ({ const Value t206586[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_3835, undefined, t206586, uint32_t(3)); })}; invoke(t206584, NM(257), SITE(132371), t206585, uint32_t(2)); }); });
(void)({ const Value t206587 = P14_87630; ({ const Value t206588[] = {M7_87635, Value(0.5), TX(2505), Value(0.7)}; invoke(t206587, NM(183), SITE(132372), t206588, uint32_t(4)); }); });
(void)({ const Value t206589 = P14_87630; ({ const Value t206590[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t206589, NM(573), SITE(132373), t206590, uint32_t(4)); }); });
(void)({ const Value t206591 = P14_87630; ({ const Value t206592[] = {TX(10987), Value(0.45), TX(2505), Value(0.6)}; invoke(t206591, NM(1805), SITE(132374), t206592, uint32_t(4)); }); });
(void)({ const Value t206593 = P14_87630; ({ const Value t206594[] = {TX(10988), TX(1424)}; invoke(t206593, NM(181), SITE(132375), t206594, uint32_t(2)); }); });
(void)({ const Value t206595 = P14_87630; ({ const Value t206596[] = {TX(10989), Value(0.4), TX(2505), Value(0.4)}; invoke(t206595, NM(1805), SITE(132376), t206596, uint32_t(4)); }); });
(void)({ const Value t206597 = P14_87630; ({ const Value t206598[] = {TX(10990), Value(0.4), TX(2505), Value(0.6)}; invoke(t206597, NM(1805), SITE(132377), t206598, uint32_t(4)); }); });
return undefined;
}
// function 125069
Value w14963(const Call& c) { (void)c;     const Value t208951 = listOf(c[0]); Value x_87952 = element(t208951, 0.0); Value y_87953 = element(t208951, 1.0); Value c2_87954 = element(t208951, 2.0); 
return listed({Value((-num(x_87952))), y_87953, c2_87954});
}
// rear 125617
Value w14997(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88110 = c[0]; 
(void)({ const Value t209921 = P14_88110; ({ const Value t209922[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t209921, NM(539), SITE(133705), t209922, uint32_t(3)); }); });
(void)({ const Value t209923 = P14_88110; ({ const Value t209924[] = {TX(11712), TX(1424)}; invoke(t209923, NM(181), SITE(133706), t209924, uint32_t(2)); }); });
(void)({ const Value t209925[] = {P14_88110, ({ const Value t209926[] = {G.S27_3886}; call(G.hull5_3865, undefined, t209926, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(2079), {Value(0.45), Value(0.4)})}; call(G.shell3_3869, undefined, t209925, uint32_t(5)); });
(void)({ const Value t209927[] = {P14_88110, ({ const Value t209928[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3865, undefined, t209928, uint32_t(1)); }), ({ const Value t209929[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull5_3865, undefined, t209929, uint32_t(1)); }), Value(99.0), Value(115.0), listed({listed({Value(16.0), Value(98.0), Value(17.0), Value(9.0)})})}; call(G.pane7_3870, undefined, t209927, uint32_t(6)); });
(void)({ const Value t209930 = P14_88110; ({ const Value t209931[] = {({ const Value t209932[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3865, undefined, t209932, uint32_t(1)); }), Value(0.8), TX(1423), Value(0.85)}; invoke(t209930, NM(183), SITE(133707), t209931, uint32_t(4)); }); });
(void)({ const Value t209933 = P14_88110; ({ const Value t209934[] = {({ const Value t209935[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull5_3865, undefined, t209935, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t209933, NM(236), SITE(133708), t209934, uint32_t(4)); }); });
(void)({ const Value t209936 = P14_88110; ({ const Value t209937[] = {({ const Value t209938[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull5_3865, undefined, t209938, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t209936, NM(183), SITE(133709), t209937, uint32_t(4)); }); });
(void)({ const Value t209939 = P14_88110; ({ const Value t209940[] = {TX(11713), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t209939, NM(1806), SITE(133710), t209940, uint32_t(4)); }); });
(void)({ const Value t209941 = P14_88110; ({ const Value t209942[] = {({ const Value t209943[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_3868, undefined, t209943, uint32_t(4)); }), TX(1424)}; invoke(t209941, NM(181), SITE(133711), t209942, uint32_t(2)); }); });
(void)({ const Value t209944 = P14_88110; ({ const Value t209945[] = {({ const Value t209946[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3868, undefined, t209946, uint32_t(4)); }), TX(1423)}; invoke(t209944, NM(181), SITE(133712), t209945, uint32_t(2)); }); });
(void)({ const Value t209947 = P14_88110; ({ const Value t209948[] = {({ const Value t209949[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3868, undefined, t209949, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(2531)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t209947, NM(236), SITE(133713), t209948, uint32_t(4)); }); });
(void)({ const Value t209950 = P14_88110; ({ const Value t209951[] = {({ const Value t209952[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_3867, undefined, t209952, uint32_t(5)); }), TX(1423)}; invoke(t209950, NM(181), SITE(133714), t209951, uint32_t(2)); }); });
(void)({ const Value t209953[] = {P14_88110, TX(11714), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(0.45), TX(1766), Value(0.45)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; call(G.side4_3873, undefined, t209953, uint32_t(5)); });
Value T4_88111 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_88112 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t209954 = P14_88110; ({ const Value t209955[] = {({ const Value t209956[] = {T4_88111}; call(G.hull5_3865, undefined, t209956, uint32_t(1)); }), TX(1446)}; invoke(t209954, NM(181), SITE(133715), t209955, uint32_t(2)); }); });
(void)({ const Value t209957 = P14_88110; ({ const Value t209958[] = {({ const Value t209959[] = {T4_88111}; call(G.hull5_3865, undefined, t209959, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(1416), Value(0.6)}), listed({Value(0.25), TX(1446), Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t209957, NM(236), SITE(133716), t209958, uint32_t(4)); }); });
(void)({ const Value t209960 = P14_88110; ({ const Value t209961[] = {({ const Value t209962[] = {T4_88111}; call(G.hull5_3865, undefined, t209962, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.45)}; invoke(t209960, NM(183), SITE(133717), t209961, uint32_t(4)); }); });
(void)({ const Value t209963 = P14_88110; ({ const Value t209964[] = {({ const Value t209965[] = {I2_88112}; call(G.hull5_3865, undefined, t209965, uint32_t(1)); }), TX(1416)}; invoke(t209963, NM(181), SITE(133718), t209964, uint32_t(2)); }); });
(void)({ const Value t209966 = P14_88110; ({ const Value t209967[] = {({ const Value t209968[] = {I2_88112}; call(G.hull5_3865, undefined, t209968, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(1446), Value(0.9)}), listed({Value(0.6), TX(1416), Value(0.3)}), listed({Value(0.86), TX(1766), Value(0.55)}), listed({Value(1.0), TX(1766), Value(0.95)})})}; invoke(t209966, NM(236), SITE(133719), t209967, uint32_t(4)); }); });
(void)({ const Value t209969 = P14_88110; ({ const Value t209970[] = {({ const Value t209971[] = {I2_88112}; call(G.hull5_3865, undefined, t209971, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.65)}; invoke(t209969, NM(183), SITE(133720), t209970, uint32_t(4)); }); });
for (Walk t209972(listed({Value(51.6)})); t209972.next();) { Value x_88113 = t209972.now();
{
(void)({ const Value t209973 = P14_88110; ({ const Value t209974[] = {({ const Value t209975[] = {x_88113, Value(65.6), Value(4.3)}; call(G.el_3868, undefined, t209975, uint32_t(3)); }), TX(1424)}; invoke(t209973, NM(96), SITE(133721), t209974, uint32_t(2)); }); });
(void)({ const Value t209976 = P14_88110; ({ const Value t209977[] = {({ const Value t209978[] = {x_88113, Value(65.6), Value(4.0)}; call(G.el_3868, undefined, t209978, uint32_t(3)); }), TX(1423)}; invoke(t209976, NM(96), SITE(133722), t209977, uint32_t(2)); }); });
(void)({ const Value t209979 = P14_88110; ({ const Value t209980[] = {TX(1857), ({ const Value t209981[] = {x_88113, Value(65.6), Value(3.2)}; call(G.el_3868, undefined, t209981, uint32_t(3)); })}; invoke(t209979, NM(257), SITE(133723), t209980, uint32_t(2)); }); });
(void)({ const Value t209982 = P14_88110; ({ const Value t209983[] = {({ const Value t209984[] = {x_88113, Value(57.0), Value(4.3)}; call(G.el_3868, undefined, t209984, uint32_t(3)); }), TX(1424)}; invoke(t209982, NM(96), SITE(133724), t209983, uint32_t(2)); }); });
(void)({ const Value t209985 = P14_88110; ({ const Value t209986[] = {({ const Value t209987[] = {x_88113, Value(57.0), Value(4.0)}; call(G.el_3868, undefined, t209987, uint32_t(3)); }), TX(1423)}; invoke(t209985, NM(96), SITE(133725), t209986, uint32_t(2)); }); });
(void)({ const Value t209988 = P14_88110; ({ const Value t209989[] = {TX(46), ({ const Value t209990[] = {x_88113, Value(57.0), Value(3.4)}; call(G.el_3868, undefined, t209990, uint32_t(3)); }), listed({Value(168.0), Value(20.0), Value(24.0)})}; invoke(t209988, NM(257), SITE(133726), t209989, uint32_t(3)); }); });
for (Walk t209991(listed({Value(57.0), Value(65.6)})); t209991.next();) { Value y_88114 = t209991.now();
{
(void)({ const Value t209992 = P14_88110; ({ const Value t209993[] = {({ const Value t209994[] = {x_88113, y_88114, Value(1.9)}; call(G.el_3868, undefined, t209994, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.4)}; invoke(t209992, NM(1805), SITE(133727), t209993, uint32_t(4)); }); });
(void)({ const Value t209995 = P14_88110; ({ const Value t209996[] = {glue({TX(1643), Value((num(x_88113) - 2.0)), TX(1), add(y_88114, Value(1.0)), TX(8820), Value((num(x_88113) - 1.0)), TX(1), add(y_88114, Value(2.6)), TX(197), add(x_88113, Value(1.0)), TX(1), add(y_88114, Value(2.4)), TX(8820), Value((num(x_88113) - 0.6)), TX(1), add(y_88114, Value(1.6)), TX(197), Value((num(x_88113) - 2.0)), TX(1), add(y_88114, Value(1.0)), TX(2503)}), TX(1575), Value(0.5)}; invoke(t209995, NM(96), SITE(133728), t209996, uint32_t(3)); }); });
}
}
(void)({ const Value t209997 = P14_88110; ({ const Value t209998[] = {({ const Value t209999[] = {Value((num(x_88113) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_3867, undefined, t209999, uint32_t(5)); }), TX(1423)}; invoke(t209997, NM(96), SITE(133729), t209998, uint32_t(2)); }); });
(void)({ const Value t210000 = P14_88110; ({ const Value t210001[] = {({ const Value t210002[] = {Value((num(x_88113) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_3867, undefined, t210002, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t210000, NM(96), SITE(133730), t210001, uint32_t(2)); }); });
}
}
(void)({ const Value t210003 = P14_88110; ({ const Value t210004[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t210003, NM(573), SITE(133731), t210004, uint32_t(4)); }); });
(void)({ const Value t210005 = P14_88110; ({ const Value t210006[] = {({ const Value t210007[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_3868, undefined, t210007, uint32_t(3)); }), TX(2531)}; invoke(t210005, NM(96), SITE(133732), t210006, uint32_t(2)); }); });
(void)({ const Value t210008 = P14_88110; ({ const Value t210009[] = {({ const Value t210010[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_3868, undefined, t210010, uint32_t(3)); }), TX(1575), Value(0.8)}; invoke(t210008, NM(96), SITE(133733), t210009, uint32_t(3)); }); });
(void)({ const Value t210011 = P14_88110; ({ const Value t210012[] = {TX(11715), TX(1424)}; invoke(t210011, NM(181), SITE(133734), t210012, uint32_t(2)); }); });
for (Walk t210013(listed({Value(41.0), Value(48.6)})); t210013.next();) { Value x_88115 = t210013.now();
{
(void)({ const Value t210014 = P14_88110; ({ const Value t210015[] = {x_88115, Value(27.4), Value(4.1)}; invoke(t210014, NM(743), SITE(133735), t210015, uint32_t(3)); }); });
}
}
(void)({ const Value t210016 = P14_88110; ({ const Value t210017[] = {({ const Value t210018[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_3868, undefined, t210018, uint32_t(3)); }), Value(0.9), TX(2531), Value(1.0)}; invoke(t210016, NM(183), SITE(133736), t210017, uint32_t(4)); }); });
return undefined;
}
// dash 126774
Value w15037(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88374 = c[0]; 
(void)({ const Value t211929[] = {P14_88374, TX(12101), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3879, undefined, t211929, uint32_t(5)); });
(void)({ const Value t211930 = P14_88374; ({ const Value t211931[] = {TX(12102), Value(0.4), TX(1424), Value(0.6)}; invoke(t211930, NM(183), SITE(134485), t211931, uint32_t(4)); }); });
(void)({ const Value t211932 = P14_88374; ({ const Value t211933[] = {({ const Value t211934[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3868, undefined, t211934, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t211932, NM(181), SITE(134486), t211933, uint32_t(2)); }); });
(void)({ const Value t211935 = P14_88374; ({ const Value t211936[] = {({ const Value t211937[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3868, undefined, t211937, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t211935, NM(236), SITE(134487), t211936, uint32_t(4)); }); });
(void)({ const Value t211938 = P14_88374; ({ const Value t211939[] = {({ const Value t211940[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_3868, undefined, t211940, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t211938, NM(181), SITE(134488), t211939, uint32_t(2)); }); });
(void)({ const Value t211941 = P14_88374; ({ const Value t211942[] = {({ const Value t211943[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3868, undefined, t211943, uint32_t(3)); }), TX(1424)}; invoke(t211941, NM(181), SITE(134489), t211942, uint32_t(2)); }); });
(void)({ const Value t211944 = P14_88374; ({ const Value t211945[] = {({ const Value t211946[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3868, undefined, t211946, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t211944, NM(183), SITE(134490), t211945, uint32_t(4)); }); });
for (Walk t211947(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t211947.next();) { Value y_88378 = t211947.now();
(void)({ const Value t211948 = P14_88374; ({ const Value t211949[] = {glue({TX(12103), y_88378, TX(12104), y_88378}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t211948, NM(183), SITE(134491), t211949, uint32_t(4)); }); });
}
Value c2_88375 = TX(12105);
(void)({ const Value t211950 = P14_88374; ({ const Value t211951[] = {c2_88375, TX(1424)}; invoke(t211950, NM(181), SITE(134492), t211951, uint32_t(2)); }); });
(void)({ const Value t211952 = P14_88374; ({ const Value t211953[] = {c2_88375, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t211952, NM(183), SITE(134493), t211953, uint32_t(4)); }); });
(void)({ const Value t211954 = P14_88374; ({ const Value t211955[] = {c2_88375, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t211954, NM(181), SITE(134494), t211955, uint32_t(2)); }); });
(void)({ const Value t211956 = P14_88374; ({ const Value t211957[] = {c2_88375, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(2549), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t211956, NM(236), SITE(134495), t211957, uint32_t(4)); }); });
(void)({ const Value t211958 = P14_88374; ({ const Value t211959[] = {c2_88375, Value(0.4), TX(1424), Value(0.7)}; invoke(t211958, NM(183), SITE(134496), t211959, uint32_t(4)); }); });
for (Walk t211960(listed({Value((-10.6)), Value(10.6)})); t211960.next();) { Value x_88379 = t211960.now();
(void)({ const Value t211961 = P14_88374; ({ const Value t211962[] = {({ const Value t211963[] = {x_88379, Value((-23.4)), Value(0.8)}; call(G.el_3868, undefined, t211963, uint32_t(3)); }), TX(1424)}; invoke(t211961, NM(181), SITE(134497), t211962, uint32_t(2)); }); });
}
Value m3_88376 = TX(12106);
(void)({ const Value t211964 = P14_88374; ({ const Value t211965[] = {m3_88376, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t211964, NM(181), SITE(134498), t211965, uint32_t(2)); }); });
(void)({ const Value t211966 = P14_88374; ({ const Value t211967[] = {m3_88376, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t211966, NM(236), SITE(134499), t211967, uint32_t(4)); }); });
(void)({ const Value t211968 = P14_88374; ({ const Value t211969[] = {m3_88376, Value(0.45), TX(1424), Value(0.7)}; invoke(t211968, NM(183), SITE(134500), t211969, uint32_t(4)); }); });
for (Walk t211970(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t211970.next();) { const Value t211971 = listOf(t211970.now()); Value x_88380 = element(t211971, 0.0); Value y_88381 = element(t211971, 1.0);
{
(void)({ const Value t211972 = P14_88374; ({ const Value t211973[] = {({ const Value t211974[] = {x_88380, y_88381, Value(4.3)}; call(G.el_3868, undefined, t211974, uint32_t(3)); }), TX(1424)}; invoke(t211972, NM(181), SITE(134501), t211973, uint32_t(2)); }); });
(void)({ const Value t211975 = P14_88374; ({ const Value t211976[] = {({ const Value t211977[] = {x_88380, y_88381, Value(3.8)}; call(G.el_3868, undefined, t211977, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t211975, NM(181), SITE(134502), t211976, uint32_t(2)); }); });
(void)({ const Value t211978 = P14_88374; ({ const Value t211979[] = {({ const Value t211980[] = {x_88380, y_88381, Value(3.0)}; call(G.el_3868, undefined, t211980, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t211978, NM(181), SITE(134503), t211979, uint32_t(2)); }); });
}
}
Value l_88377 = TX(12107);
(void)({ const Value t211981 = P14_88374; ({ const Value t211982[] = {l_88377, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t211981, NM(181), SITE(134504), t211982, uint32_t(2)); }); });
(void)({ const Value t211983 = P14_88374; ({ const Value t211984[] = {l_88377, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t211983, NM(236), SITE(134505), t211984, uint32_t(4)); }); });
(void)({ const Value t211985 = P14_88374; ({ const Value t211986[] = {l_88377, Value(0.5), TX(1424), Value(0.85)}; invoke(t211985, NM(183), SITE(134506), t211986, uint32_t(4)); }); });
(void)({ const Value t211987 = P14_88374; ({ const Value t211988[] = {({ const Value t211989[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_3867, undefined, t211989, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t211987, NM(181), SITE(134507), t211988, uint32_t(2)); }); });
(void)({ const Value t211990 = P14_88374; ({ const Value t211991[] = {({ const Value t211992[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_3867, undefined, t211992, uint32_t(5)); }), TX(1424)}; invoke(t211990, NM(181), SITE(134508), t211991, uint32_t(2)); }); });
(void)({ const Value t211993[] = {P14_88374, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_3876, undefined, t211993, uint32_t(7)); });
(void)({ const Value t211994[] = {P14_88374, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_3876, undefined, t211994, uint32_t(7)); });
(void)({ const Value t211995[] = {P14_88374, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror8_3880, undefined, t211995, uint32_t(5)); });
return undefined;
}
// bonnet 127958
Value w15085(const Call& c) { (void)c;     Value P14_88728 = c[0]; 
Value N8_88729 = TX(12503);
(void)({ const Value t213925 = P14_88728; ({ const Value t213926[] = {N8_88729, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t213925, NM(236), SITE(135274), t213926, uint32_t(4)); }); });
(void)({ const Value t213927 = P14_88728; ({ const Value t213928[] = {TX(12504), Value(0.4), TX(2505), Value(0.6)}; invoke(t213927, NM(183), SITE(135275), t213928, uint32_t(4)); }); });
(void)({ const Value t213929 = P14_88728; ({ const Value t213930[] = {TX(12505), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t213929, NM(236), SITE(135276), t213930, uint32_t(4)); }); });
(void)({ const Value t213931 = P14_88728; ({ const Value t213932[] = {TX(12506), Value(0.5), TX(1416), Value(0.5)}; invoke(t213931, NM(183), SITE(135277), t213932, uint32_t(4)); }); });
(void)({ const Value t213933 = P14_88728; ({ const Value t213934[] = {TX(12507), TX(1424), Value(0.85)}; invoke(t213933, NM(181), SITE(135278), t213934, uint32_t(3)); }); });
(void)({ const Value t213935 = P14_88728; ({ const Value t213936[] = {TX(12508), Value(1.0), TX(1424), Value(0.95)}; invoke(t213935, NM(183), SITE(135279), t213936, uint32_t(4)); }); });
return undefined;
}
// row7 130456
Value f15185(Value n3_89386, double w_89387, Value col_89388, double a2_89389, double e_89390, double y02_89372, double y12_89373, Value P14_89367, Value L3_89376, Value pts3_89368) { Globals& G = *now_; 
{ double i_89391 = 1.0;
for (; less(Value(i_89391), n3_89386, 2); (i_89391 = (i_89391 + 1.0))) {
{
double y_89392 = ((y02_89372 + (((y12_89373 - y02_89372) * (i_89391 - 0.5)) / num(n3_89386))) + e_89390); Value c2_89393 = f15184(y_89392, pts3_89368);
if (truthy(({ const Value t218703 = c2_89393; !truthy(t218703) ? t218703 : Value((({ Value t218702 = element(c2_89393, 1.0); (num(t218702) - num(element(c2_89393, 0.0))); }) > (w_89387 * 2.0))); }))) {
(void)({ const Value t218704 = P14_89367; const Value t218705 = element(t218704, L3_89376); ({ const Value t218706[] = {glue({TX(1643), ({ const Value t218707[] = {add(element(c2_89393, 0.0), Value((w_89387 / 2.0)))}; call(G.N5_3952, undefined, t218707, uint32_t(1)); }), TX(1), ({ const Value t218708[] = {Value(y_89392)}; call(G.N5_3952, undefined, t218708, uint32_t(1)); }), TX(2502), ({ const Value t218709[] = {Value((num(element(c2_89393, 1.0)) - (w_89387 / 2.0)))}; call(G.N5_3952, undefined, t218709, uint32_t(1)); }), TX(1), ({ const Value t218710[] = {Value(y_89392)}; call(G.N5_3952, undefined, t218710, uint32_t(1)); })}), Value(w_89387), col_89388, Value(a2_89389)}; call(t218705, t218704, t218706, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// warm12 131531
Value w15345(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_3993) && !equal(Value(kindOf(globalOr(NM(3258)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2426)))), TX(0)))) {
(void)(G.spare2_3993 = call(G.born_3992, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t220127 = G.spare2_3993; !truthy(t220127) ? t220127 : Value(!truthy(G.spare22_3994)); }))) {
(void)(G.spare22_3994 = call(G.born_3992, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t220126) { (void)t220126; 
(void)(G.spare22_3994 = null);
} }
return undefined;
}
// full 131782
Value w15367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90164 = c[0]; Value t220452 = c[1]; if (t220452.undef()) t220452 = Value(1500.0); Value far7_90165 = t220452; 
double b_90166 = (less(far7_90165, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_90167 = std::floor(((num(s2_90164) - b_90166) / 100.0));
for (; ({ double t220454 = k_90167; (t220454 < std::floor((num(add(s2_90164, far7_90165)) / 100.0))); }); (k_90167 = (k_90167 + 1.0))) {
if (!truthy(({ const Value t220455 = get(self, NM(197), SITE(137929)); ({ const Value t220456[] = {Value(k_90167)}; invoke(t220455, NM(57), SITE(137930), t220456, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_90168 = std::floor(((num(s2_90164) - b_90166) / 200.0));
for (; ({ double t220458 = k_90168; (t220458 < std::floor((num(add(s2_90164, far7_90165)) / 200.0))); }); (k_90168 = (k_90168 + 1.0))) {
if (!truthy(({ const Value t220459 = get(self, NM(621), SITE(137931)); ({ const Value t220460[] = {Value(k_90168)}; invoke(t220459, NM(57), SITE(137932), t220460, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t220462; t220462 = element(({ const Value t220463 = get(self, NM(321), SITE(137933)); if (t220463.none()) goto L220461; get(t220463, NM(135), SITE(137934)); }), 0.0); L220461: t220462; })));
}
// gates 132275
Value w15436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_90485 = get(self, NM(1385), SITE(138466)); Value gl_90486 = get(self, NM(312), SITE(138467)); Value s2_90487 = get(A3_90485, NM(1200), SITE(138468)); Value w_90488 = get(self, NM(4), SITE(138469)); Value l_90489 = ({ const Value t221082 = ({ const Value t221080 = ({ const Value t221079[] = {w_90488, Value((num(s2_90487) - 40.0)), add(s2_90487, Value(1500.0))}; call(G.locksNear_2649, undefined, t221079, uint32_t(3)); }); ({ const Value t221081[] = {Value(function(w15437, "", 2, {}, 2))}; invoke(t221080, NM(67), SITE(138470), t221081, uint32_t(1)); }); }); set(self, NM(74), t221082, SITE(138471)); t221082; });
if (!truthy(lengthOf(l_90489, SITE(138472)))) {
return undefined;
}
Value t_90490 = ({ const Value t221083 = self; invoke(t221083, NM(1166), SITE(138473), nullptr, uint32_t(0)); }); Value v_90491 = get(self, NM(983), SITE(138474));
Box* n3_90492 = box(Value(0.0));

double paints_90494 = 0.0;
for (Walk t221084(l_90489); t221084.next();) { Value q2_90509 = t221084.now();
{
Value S37_90510 = ({ const Value t221085[] = {w_90488, q2_90509}; call(G.lockState_2656, undefined, t221085, uint32_t(2)); }); double jr_90511 = ((30.0 - num(({ const Value t221086[] = {({ const Value t221087 = w_90488; ({ const Value t221088[] = {get(q2_90509, NM(95), SITE(138475))}; invoke(t221087, NM(116), SITE(138476), t221088, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t221086, uint32_t(1)); }))) + 0.7); double jl_90512 = (-7.7); double T4_90513 = 0.27; bool first3_90514 = equal(q2_90509, ({ const Value t221089 = l_90489; ({ const Value t221090[] = {Value((-1.0))}; invoke(t221089, NM(53), SITE(138477), t221090, uint32_t(1)); }); }));
if ((first3_90514 && ((num(get(q2_90509, NM(95), SITE(138478))) - num(s2_90487)) < 500.0))) {
{
if (({ Value t221091 = get(self, NM(302), SITE(138479)); !equal(t221091, get(q2_90509, NM(49), SITE(138480))); })) {
{
(void)({ const Value t221092 = get(q2_90509, NM(49), SITE(138481)); set(self, NM(302), t221092, SITE(138482)); t221092; });
(void)({ const Value t221093 = get(self, NM(230), SITE(138483)); invoke(t221093, NM(178), SITE(138484), nullptr, uint32_t(0)); });
}
}
Value all6_90515 = ({ const Value t221095 = self; Value t221094 = get(t221095, NM(1436), SITE(138485)); if (!truthy(t221094)) { t221094 = construct(global(NM(396), SITE(138487)), nullptr, uint32_t(0)); set(t221095, NM(1436), t221094, SITE(138486)); } t221094; });
Value list5_90516 = ({ const Value t221096 = all6_90515; ({ const Value t221097[] = {get(q2_90509, NM(49), SITE(138488))}; invoke(t221096, NM(176), SITE(138489), t221097, uint32_t(1)); }); });
if (!truthy(list5_90516)) {
{
(void)({ const Value t221098 = all6_90515; invoke(t221098, NM(178), SITE(138490), nullptr, uint32_t(0)); });
(void)({ const Value t221099 = all6_90515; ({ const Value t221100[] = {get(q2_90509, NM(49), SITE(138491)), (list5_90516 = ({ const Value t221101 = f3299(q2_90509); ({ const Value t221102[] = {Value(function(w15439, "", 1, {}, 2))}; invoke(t221101, NM(52), SITE(138492), t221102, uint32_t(1)); }); }))}; invoke(t221099, NM(179), SITE(138493), t221100, uint32_t(2)); }); });
}
}
for (Walk t221103(list5_90516); t221103.next();) { Value e_90518 = t221103.now();
{
if (({ Value t221104 = get(e_90518, NM(83), SITE(138494)); less(t221104, Value((num(s2_90487) - 30.0)), 0); })) {
continue;
}
double col_90519 = (equal(get(e_90518, NM(135), SITE(138495)), TX(2168)) ? 0.0 : 1.0); Value box10_90520 = ({ Value t221105 = G.BOARD2_2841; element(t221105, get(e_90518, NM(135), SITE(138496))); }); double W8_90521 = 512.0; double H6_90522 = 176.0; Value word3_90523 = ({ const Value t221106[] = {q2_90509, S37_90510, get(e_90518, NM(110), SITE(138497)), get(e_90518, NM(135), SITE(138498)), get(A3_90485, NM(1271), SITE(138499))}; call(G.boardWord_2842, undefined, t221106, uint32_t(5)); }); Value id_90524 = ({ Value t221107 = get(e_90518, NM(135), SITE(138500)); add(t221107, get(e_90518, NM(110), SITE(138501))); }); double d_90525 = std::fabs((num(get(e_90518, NM(83), SITE(138502))) - num(s2_90487)));
if ((!equal(({ const Value t221108 = get(self, NM(230), SITE(138503)); ({ const Value t221109[] = {id_90524}; invoke(t221108, NM(176), SITE(138504), t221109, uint32_t(1)); }); }), word3_90523) && (!truthy(({ const Value t221110 = get(self, NM(230), SITE(138505)); ({ const Value t221111[] = {id_90524}; invoke(t221110, NM(57), SITE(138506), t221111, uint32_t(1)); }); })) || (((paints_90494 < 2.0) && (d_90525 < 160.0)) && ({ double t221112 = Jmod(num(get(A3_90485, NM(115), SITE(138507))), 4.0); (t221112 == double(i32(num(get(e_90518, NM(110), SITE(138508)))) & i32(3.0))); }))))) {
{
(void)({ const Value t221113 = get(self, NM(230), SITE(138509)); ({ const Value t221114[] = {id_90524, word3_90523}; invoke(t221113, NM(179), SITE(138510), t221114, uint32_t(2)); }); });
(paints_90494 = (paints_90494 + 1.0));
Value c2_90535 = get(self, NM(128), SITE(138511));
(void)({ const double t221115 = W8_90521; set(get(c2_90535, NM(1498), SITE(138512)), NM(27), Value(t221115), SITE(138513)); t221115; });
(void)({ const double t221116 = H6_90522; set(get(c2_90535, NM(1498), SITE(138514)), NM(40), Value(t221116), SITE(138515)); t221116; });
(void)({ const Value t221117 = c2_90535; ({ const Value t221118[] = {Value((W8_90521 / ({ Value t221119 = element(box10_90520, 2.0); (num(t221119) - num(element(box10_90520, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H6_90522) / ({ Value t221120 = element(box10_90520, 3.0); (num(t221120) - num(element(box10_90520, 1.0))); }))), Value(({ double t221122 = ((-num(element(box10_90520, 0.0))) * W8_90521); (t221122 / ({ Value t221121 = element(box10_90520, 2.0); (num(t221121) - num(element(box10_90520, 0.0))); })); })), Value(({ double t221124 = (num(element(box10_90520, 3.0)) * H6_90522); (t221124 / ({ Value t221123 = element(box10_90520, 3.0); (num(t221123) - num(element(box10_90520, 1.0))); })); }))}; invoke(t221117, NM(1039), SITE(138516), t221118, uint32_t(6)); }); });
(void)({ Value t221126 = ({ const Value t221125[] = {c2_90535, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2693, t221125, uint32_t(3)); }); Value t221127 = get(e_90518, NM(110), SITE(138517)); Value t221128 = get(e_90518, NM(135), SITE(138518)); f3306(t221126, w_90488, q2_90509, S37_90510, t221127, t221128, get(A3_90485, NM(1271), SITE(138519))); });
(void)({ const Value t221129 = gl_90486; ({ const Value t221130[] = {t_90490, get(c2_90535, NM(1498), SITE(138520)), Value((col_90519 * 512.0)), Value((num(get(e_90518, NM(110), SITE(138521))) * 184.0)), Value(false)}; invoke(t221129, NM(161), SITE(138522), t221130, uint32_t(5)); }); });
(void)({ const bool t221131 = true; set(self, NM(2361), Value(t221131), SITE(138523)); t221131; });
}
}
double u0_90526 = (((col_90519 * 512.0) + 1.0) / 1024.0); double u1_90527 = (((col_90519 * 512.0) + 511.0) / 1024.0); double v0_90528 = (((num(get(e_90518, NM(110), SITE(138524))) * 184.0) + 175.0) / 1024.0); double v1_90529 = (((num(get(e_90518, NM(110), SITE(138525))) * 184.0) + 1.0) / 1024.0); double k_90530 = (num(get(e_90518, NM(770), SITE(138526))) / 12.0); Value a2_90531 = ({ Value t221132 = get(e_90518, NM(83), SITE(138527)); add(t221132, Value((num(element(box10_90520, 0.0)) * k_90530))); }); Value b_90532 = ({ Value t221133 = get(e_90518, NM(83), SITE(138528)); add(t221133, Value((num(element(box10_90520, 2.0)) * k_90530))); });
(void)({ Value t221142 = ({ const Value t221134 = self; ({ const Value t221135[] = {a2_90531, Value((jl_90512 - 0.46)), element(box10_90520, 1.0)}; invoke(t221134, NM(53), SITE(138529), t221135, uint32_t(3)); }); }); Value t221143 = ({ const Value t221136 = self; ({ const Value t221137[] = {b_90532, Value((jl_90512 - 0.46)), element(box10_90520, 1.0)}; invoke(t221136, NM(53), SITE(138530), t221137, uint32_t(3)); }); }); Value t221144 = ({ const Value t221138 = self; ({ const Value t221139[] = {b_90532, Value((jl_90512 - 0.46)), element(box10_90520, 3.0)}; invoke(t221138, NM(53), SITE(138531), t221139, uint32_t(3)); }); }); f15438(t221142, t221143, t221144, ({ const Value t221140 = self; ({ const Value t221141[] = {a2_90531, Value((jl_90512 - 0.46)), element(box10_90520, 3.0)}; invoke(t221140, NM(53), SITE(138532), t221141, uint32_t(3)); }); }), u0_90526, v0_90528, u1_90527, v1_90529, 0.96, n3_90492, v_90491); });
double a22_90533 = ({ Value t221145 = get(e_90518, NM(83), SITE(138533)); (num(t221145) - (num(element(box10_90520, 2.0)) * k_90530)); }); double b2_90534 = ({ Value t221146 = get(e_90518, NM(83), SITE(138534)); (num(t221146) - (num(element(box10_90520, 0.0)) * k_90530)); });
(void)({ Value t221155 = ({ const Value t221147 = self; ({ const Value t221148[] = {Value(b2_90534), Value((jr_90511 + 0.46)), element(box10_90520, 1.0)}; invoke(t221147, NM(53), SITE(138535), t221148, uint32_t(3)); }); }); Value t221156 = ({ const Value t221149 = self; ({ const Value t221150[] = {Value(a22_90533), Value((jr_90511 + 0.46)), element(box10_90520, 1.0)}; invoke(t221149, NM(53), SITE(138536), t221150, uint32_t(3)); }); }); Value t221157 = ({ const Value t221151 = self; ({ const Value t221152[] = {Value(a22_90533), Value((jr_90511 + 0.46)), element(box10_90520, 3.0)}; invoke(t221151, NM(53), SITE(138537), t221152, uint32_t(3)); }); }); f15438(t221155, t221156, t221157, ({ const Value t221153 = self; ({ const Value t221154[] = {Value(b2_90534), Value((jr_90511 + 0.46)), element(box10_90520, 3.0)}; invoke(t221153, NM(53), SITE(138538), t221154, uint32_t(3)); }); }), u0_90526, v0_90528, u1_90527, v1_90529, 0.96, n3_90492, v_90491); });
}
}
}
}
{ Value k_90536 = lengthOf(get(q2_90509, NM(1585), SITE(138539)), SITE(138540));
for (; truthy(({ const double t221159 = num(k_90536); k_90536 = Value((t221159 - 1.0)); t221159; })); ) {
{
Value g_90537 = ({ Value t221160 = get(q2_90509, NM(1585), SITE(138541)); element(t221160, k_90536); }); Value o_90538 = ({ Value t221161 = get(S37_90510, NM(112), SITE(138542)); element(t221161, k_90536); }); double up6_90539 = (2.8 * num(o_90538));
if ((less(o_90538, Value(0.999), 1) || less(g_90537, Value((num(s2_90487) - 30.0)), 0))) {
continue;
}
double inner2_90540 = (truthy(({ const Value t221164 = get(q2_90509, NM(84), SITE(138543)); !truthy(t221164) ? t221164 : Value(equal(({ const Value t221162[] = {q2_90509, Value(({ double t221163 = (num(get(q2_90509, NM(1586), SITE(138544))) - 1.0); Jmin(t221163, num(k_90536)); }))}; call(G.role_2818, undefined, t221162, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_90541 = (((inner2_90540 * 512.0) + 1.0) / 1024.0); double U1_90542 = (((inner2_90540 * 512.0) + 511.0) / 1024.0);
for (Walk t221165((less(g_90537, s2_90487, 1) ? listed({Value(T4_90513), Value((-T4_90513))}) : listed({Value((-T4_90513)), Value(T4_90513)}))); t221165.next();) { Value d_90545 = t221165.now();
for (Walk t221166(listed({listed({Value(up6_90539), Value(2.8), Value((-up6_90539))}), listed({Value(2.8), Value((5.6 - up6_90539)), Value(up6_90539)})})); t221166.next();) { const Value t221167 = listOf(t221166.now()); Value y02_90546 = element(t221167, 0.0); Value y12_90547 = element(t221167, 1.0); Value dy_90548 = element(t221167, 2.0);
if (((num(y12_90547) - num(y02_90546)) > 0.01)) {
(void)({ Value t221176 = ({ const Value t221168 = self; ({ const Value t221169[] = {add(g_90537, d_90545), Value(jl_90512), add(y02_90546, dy_90548)}; invoke(t221168, NM(53), SITE(138545), t221169, uint32_t(3)); }); }); Value t221177 = ({ const Value t221170 = self; ({ const Value t221171[] = {add(g_90537, d_90545), Value(jr_90511), add(y02_90546, dy_90548)}; invoke(t221170, NM(53), SITE(138546), t221171, uint32_t(3)); }); }); Value t221178 = ({ const Value t221172 = self; ({ const Value t221173[] = {add(g_90537, d_90545), Value(jr_90511), add(y12_90547, dy_90548)}; invoke(t221172, NM(53), SITE(138547), t221173, uint32_t(3)); }); }); Value t221179 = ({ const Value t221174 = self; ({ const Value t221175[] = {add(g_90537, d_90545), Value(jl_90512), add(y12_90547, dy_90548)}; invoke(t221174, NM(53), SITE(138548), t221175, uint32_t(3)); }); }); double t221180 = f15440(y02_90546); double t221181 = f15440(y12_90547); f15438(t221176, t221177, t221178, t221179, U0_90541, t221180, U1_90542, t221181, (less(d_90545, Value(0.0), 0) ? 0.95 : 0.82), n3_90492, v_90491); });
}
}
}
for (Walk t221182(listed({Value((2.8 - up6_90539)), Value((2.8 + up6_90539))})); t221182.next();) { Value y_90549 = t221182.now();
if (less(o_90538, Value(0.004), 1)) {
(void)({ Value t221191 = ({ const Value t221183 = self; ({ const Value t221184[] = {Value((num(g_90537) - T4_90513)), Value(jl_90512), y_90549}; invoke(t221183, NM(53), SITE(138549), t221184, uint32_t(3)); }); }); Value t221192 = ({ const Value t221185 = self; ({ const Value t221186[] = {Value((num(g_90537) - T4_90513)), Value(jr_90511), y_90549}; invoke(t221185, NM(53), SITE(138550), t221186, uint32_t(3)); }); }); Value t221193 = ({ const Value t221187 = self; ({ const Value t221188[] = {add(g_90537, Value(T4_90513)), Value(jr_90511), y_90549}; invoke(t221187, NM(53), SITE(138551), t221188, uint32_t(3)); }); }); Value t221194 = ({ const Value t221189 = self; ({ const Value t221190[] = {add(g_90537, Value(T4_90513)), Value(jl_90512), y_90549}; invoke(t221189, NM(53), SITE(138552), t221190, uint32_t(3)); }); }); double t221195 = f15440(Value(2.72)); f15438(t221191, t221192, t221193, t221194, (U0_90541 + 0.01), t221195, (U0_90541 + 0.012), f15440(Value(2.7)), 0.9, n3_90492, v_90491); });
}
}
}
} }
}
}
if (truthy(({ const Value t221196 = get(self, NM(2361), SITE(138553)); !truthy(t221196) ? t221196 : Value((Jmod(num(get(A3_90485, NM(115), SITE(138554))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t221197 = gl_90486; ({ const Value t221198[] = {t_90490}; invoke(t221197, NM(3091), SITE(138555), t221198, uint32_t(1)); }); });
(void)({ const bool t221199 = false; set(self, NM(2361), Value(t221199), SITE(138556)); t221199; });
}
}
if (truthy(n3_90492->v)) {
{
(void)({ const Value t221200 = gl_90486; ({ const Value t221201[] = {t_90490}; invoke(t221200, NM(919), SITE(138557), t221201, uint32_t(1)); }); });
(void)({ const Value t221202 = gl_90486; ({ const Value t221203[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221202, NM(179), SITE(138558), t221203, uint32_t(2)); }); });
(void)({ const Value t221204 = gl_90486; ({ const Value t221205[] = {TX(8503), v_90491, n3_90492->v}; invoke(t221204, NM(790), SITE(138559), t221205, uint32_t(3)); }); });
}
}
return undefined;
}
// ours 132711
Value w15469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90782 = c[0]; Value st4_90783 = c[1]; Value s2_90784 = c[2]; Value ux_90785 = c[3]; Value uz_90786 = c[4]; 
Value v_90787 = ({ const Value t221814[] = {({ const Value t221815 = get(st4_90783, NM(167), SITE(139024)); truthy(t221815) ? t221815 : Value(0.0); })}; call(G.abs11_4038, undefined, t221814, uint32_t(1)); });
if ((less(v_90787, Value(0.3), 0) || !truthy(get(self, NM(53), SITE(139025))))) {
return Value(0.0);
}
Value X_90788 = ({ Value t221816 = get(get(self, NM(53), SITE(139026)), NM(77), SITE(139027)); add(t221816, get(q2_90782, NM(7), SITE(139028))); }); Value len2_90789 = ({ const Value t221817 = get(st4_90783, NM(58), SITE(139029)); truthy(t221817) ? t221817 : Value(4.5); }); Value on13_90790 = Value(function(w15470, "on13", 2, {s2_90784, st4_90783, len2_90789, v_90787, self}, 2));
return Value((truthy(({ const Value t221821[] = {X_90788, get(q2_90782, NM(112), SITE(139031))}; call(on13_90790, undefined, t221821, uint32_t(2)); })) ? 1.0 : (truthy(({ const Value t221820 = ux_90785; truthy(t221820) ? t221820 : uz_90786; })) ? (truthy(({ const Value t221818[] = {add(X_90788, Value((num(ux_90785) * 0.5))), ({ Value t221819 = get(q2_90782, NM(112), SITE(139030)); add(t221819, Value((num(uz_90786) * 0.5))); })}; call(on13_90790, undefined, t221818, uint32_t(2)); })) ? (-1.0) : 0.0) : 0.0)));
}
// THROW 132833
Value w15475(const Call& c) { (void)c;     Value attr_90858 = c[0]; Value body3_90859 = c[1]; Value cut3_90860 = c[2]; 
return listed({glue({TX(13407), attr_90858, TX(13413), body3_90859, TX(13414)}), glue({TX(13415), cut3_90860, TX(13416)})});
}
// look 133004
Value w15478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90862 = c[0]; Value K_90863 = c[1]; Value L3_90864 = c[2]; Value s2_90865 = c[3]; Value off3_90866 = c[4]; 
Value u_90867 = get(self, NM(3291), SITE(139190)); Value sun_90868 = get(get(K_90863, NM(321), SITE(139191)), NM(262), SITE(139192)); double up6_90869 = std::sin(num(get(sun_90868, NM(324), SITE(139193)))); Value space2_90870 = ({ const Value t221994 = get(L3_90864, NM(1349), SITE(139194)); truthy(t221994) ? t221994 : Value(0.0); }); Value air_90871 = f69(get(K_90863, NM(120), SITE(139195)), space2_90870); double k_90872 = (truthy(off3_90866) ? 0.0 : ({ double t221999 = ({ Value t221997 = ({ const Value t221995[] = {Value((0.46 + (0.14 * num(({ const Value t221996[] = {Value(up6_90869), Value(0.2), Value(0.6)}; call(G.ease_225, undefined, t221996, uint32_t(3)); }))))), Value(0.9), space2_90870}; call(G.mix3_223, undefined, t221995, uint32_t(3)); }); (num(t221997) * num(get(L3_90864, NM(282), SITE(139196)))); }); (t221999 * num(({ const Value t221998[] = {Value(up6_90869), Value(0.03), Value(0.14)}; call(G.ease_225, undefined, t221998, uint32_t(3)); }))); }));
(void)({ const bool t222000 = (k_90872 > 0.02); set(self, NM(101), Value(t222000), SITE(139197)); t222000; });
(void)({ const Value t222001 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_90867, NM(3289), t222001, SITE(139198)); t222001; });
if (!truthy(get(self, NM(101), SITE(139199)))) {
return undefined;
}
const Value t222002 = self; needObject(t222002); Value gl_90873 = get(t222002, NM(312), SITE(139200)); Value g_90874 = get(gl_90873, NM(236), SITE(139201)); double n3_90875 = ({ double t222003 = G.LONG5_4057; Jmin(t222003, (1.0 / std::tan(Jmax(0.02, num(get(sun_90868, NM(324), SITE(139202))))))); }); Value S37_90876 = listed({Value(((-std::sin(num(get(sun_90868, NM(327), SITE(139203))))) * n3_90875)), Value((std::cos(num(get(sun_90868, NM(327), SITE(139204)))) * n3_90875))}); Value e_90877 = get(A3_90862, NM(805), SITE(139205)); Value T4_90878 = get(A3_90862, NM(1433), SITE(139206)); Value W8_90879 = get(A3_90862, NM(4), SITE(139207));
(void)({ const Value t222004 = S37_90876; set(self, NM(601), t222004, SITE(139208)); t222004; });
Value soft9_90880 = get(gl_90873, NM(345), SITE(139209)); const Value t222005 = listOf((truthy(soft9_90880) ? G.SOFT4_4058 : G.HARD3_4059)); Value near13_90881 = element(t222005, 0.0); Value wide4_90882 = element(t222005, 1.0);
(void)({ const Value t222006 = listed({element(S37_90876, 0.0), element(S37_90876, 1.0), Value((k_90872 * num((truthy(soft9_90880) ? get(air_90871, NM(32), SITE(139210)) : Value(1.0))))), Value((truthy(soft9_90880) ? (num(get(air_90871, NM(187), SITE(139211))) * Jhypot(1.0, n3_90875)) : (truthy(space2_90870) ? 1.0 : 3.0)))}); set(u_90867, NM(3289), t222006, SITE(139212)); t222006; });
(void)({ Value t222008 = get(u_90867, NM(3290), SITE(139214)); ({ const Value t222007 = get(air_90871, NM(188), SITE(139213)); put(t222008, Value(2.0), t222007); t222007; }); });
if (!truthy(get(self, NM(95), SITE(139215)))) {
{
(void)({ const Value t222013 = (truthy(soft9_90880) ? ({ const Value t222009 = gl_90873; ({ const Value t222010[] = {get(near13_90881, NM(115), SITE(139216))}; invoke(t222009, NM(847), SITE(139217), t222010, uint32_t(1)); }); }) : ({ const Value t222011 = gl_90873; ({ const Value t222012[] = {get(near13_90881, NM(115), SITE(139218))}; invoke(t222011, NM(451), SITE(139219), t222012, uint32_t(1)); }); })); set(self, NM(95), t222013, SITE(139220)); t222013; });
(void)({ const Value t222018 = (truthy(soft9_90880) ? ({ const Value t222014 = gl_90873; ({ const Value t222015[] = {get(wide4_90882, NM(115), SITE(139221))}; invoke(t222014, NM(847), SITE(139222), t222015, uint32_t(1)); }); }) : ({ const Value t222016 = gl_90873; ({ const Value t222017[] = {get(wide4_90882, NM(115), SITE(139223))}; invoke(t222016, NM(451), SITE(139224), t222017, uint32_t(1)); }); })); set(self, NM(96), t222018, SITE(139225)); t222018; });
}
}
(void)({ const Value t222019 = g_90874; ({ const Value t222020[] = {get(g_90874, NM(1673), SITE(139226))}; invoke(t222019, NM(3222), SITE(139227), t222020, uint32_t(1)); }); });
(void)({ const Value t222021 = g_90874; ({ const Value t222022[] = {get(g_90874, NM(3276), SITE(139228))}; invoke(t222021, NM(3222), SITE(139229), t222022, uint32_t(1)); }); });
(void)({ const Value t222023 = g_90874; ({ const Value t222024[] = {get(g_90874, NM(3292), SITE(139230))}; invoke(t222023, NM(3222), SITE(139231), t222024, uint32_t(1)); }); });
(void)({ const Value t222025 = g_90874; ({ const Value t222026[] = {get(g_90874, NM(3220), SITE(139232))}; invoke(t222025, NM(3222), SITE(139233), t222026, uint32_t(1)); }); });
(void)({ const Value t222027 = g_90874; ({ const Value t222028[] = {get(g_90874, NM(3223), SITE(139234))}; invoke(t222027, NM(1674), SITE(139235), t222028, uint32_t(1)); }); });
(void)({ const Value t222029 = g_90874; ({ const Value t222030[] = {get(g_90874, NM(3293), SITE(139236))}; invoke(t222029, NM(3294), SITE(139237), t222030, uint32_t(1)); }); });
(void)({ const Value t222031 = g_90874; ({ const Value t222032[] = {Value(true)}; invoke(t222031, NM(1675), SITE(139238), t222032, uint32_t(1)); }); });
(void)({ const Value t222033 = g_90874; ({ const Value t222034[] = {Value(1.0)}; invoke(t222033, NM(3295), SITE(139239), t222034, uint32_t(1)); }); });
(void)({ const Value t222035 = g_90874; ({ const Value t222036[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t222035, NM(3296), SITE(139240), t222036, uint32_t(4)); }); });
double y02_90883 = (Jround((num(({ const Value t222037 = W8_90879; ({ const Value t222038[] = {s2_90865}; invoke(t222037, NM(40), SITE(139241), t222038, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t222039(listed({listed({get(self, NM(96), SITE(139242)), wide4_90882, TX(13417)}), listed({get(self, NM(95), SITE(139243)), near13_90881, TX(13418)})})); t222039.next();) { const Value t222040 = listOf(t222039.now()); Value t_90884 = element(t222040, 0.0); Value q2_90885 = element(t222040, 1.0); Value name_90886 = element(t222040, 2.0);
{
Value p_90887 = ({ const Value t222041 = T4_90878; ({ const Value t222042[] = {add(s2_90865, get(q2_90885, NM(398), SITE(139244))), Value(object())}; invoke(t222041, NM(53), SITE(139245), t222042, uint32_t(2)); }); }); double y_90888 = (num(get(p_90887, NM(8), SITE(139246))) - y02_90883); double cell3_90889 = ({ double t222044 = ({ Value t222043 = get(q2_90885, NM(177), SITE(139247)); (num(t222043) / num(get(q2_90885, NM(115), SITE(139248)))); }); (t222044 * (truthy(soft9_90880) ? 16.0 : 1.0)); }); double cx_90890 = (Jround((num(({ Value t222045 = get(p_90887, NM(7), SITE(139249)); add(t222045, Value((num(element(S37_90876, 0.0)) * y_90888))); })) / cell3_90889)) * cell3_90889); double cz_90891 = (Jround((num(({ Value t222046 = get(p_90887, NM(108), SITE(139250)); add(t222046, Value((num(element(S37_90876, 1.0)) * y_90888))); })) / cell3_90889)) * cell3_90889); Value box10_90892 = ({ const Value t222053 = listed({Value((({ double t222049 = (num(({ Value t222048 = element(e_90877, 0.0); add(t222048, Value(({ Value t222047 = element(S37_90876, 0.0); (num(t222047) * (num(element(e_90877, 1.0)) - y02_90883)); }))); })) - cx_90890); (t222049 / num(get(q2_90885, NM(177), SITE(139251)))); }) + 0.5)), Value((({ double t222052 = (num(({ Value t222051 = element(e_90877, 2.0); add(t222051, Value(({ Value t222050 = element(S37_90876, 1.0); (num(t222050) * (num(element(e_90877, 1.0)) - y02_90883)); }))); })) - cz_90891); (t222052 / num(get(q2_90885, NM(177), SITE(139252)))); }) + 0.5)), Value((1.0 / num(get(q2_90885, NM(177), SITE(139253))))), Value((num(element(e_90877, 1.0)) - y02_90883))}); put(u_90867, name_90886, t222053); t222053; });
(void)({ const Value t222054 = gl_90873; ({ const Value t222055[] = {t_90884, Value((equal(name_90886, TX(13418)) ? 6.0 : 7.0))}; invoke(t222054, NM(919), SITE(139254), t222055, uint32_t(2)); }); });
(void)({ const Value t222056 = g_90874; ({ const Value t222057[] = {get(g_90874, NM(3297), SITE(139255)), null}; invoke(t222056, NM(3298), SITE(139256), t222057, uint32_t(2)); }); });
(void)({ const Value t222058 = g_90874; ({ const Value t222059[] = {get(g_90874, NM(3299), SITE(139257))}; invoke(t222058, NM(3300), SITE(139258), t222059, uint32_t(1)); }); });
(void)({ const Value t222060 = g_90874; ({ const Value t222061[] = {get(g_90874, NM(3217), SITE(139259)), get(t_90884, NM(181), SITE(139260))}; invoke(t222060, NM(3218), SITE(139261), t222061, uint32_t(2)); }); });
(void)({ const Value t222062 = g_90874; ({ const Value t222063[] = {Value(0.0), Value(0.0), get(q2_90885, NM(115), SITE(139262)), get(q2_90885, NM(115), SITE(139263))}; invoke(t222062, NM(3219), SITE(139264), t222063, uint32_t(4)); }); });
(void)({ const Value t222064 = g_90874; ({ const Value t222065[] = {Value(({ Value t222066 = get(g_90874, NM(3301), SITE(139265)); double(i32(num(t222066)) | i32(num((truthy(soft9_90880) ? get(g_90874, NM(3302), SITE(139266)) : Value(0.0))))); }))}; invoke(t222064, NM(178), SITE(139267), t222065, uint32_t(1)); }); });
(void)({ const double t222067 = (num(element(box10_90892, 3.0)) - y_90888); set(self, NM(450), Value(t222067), SITE(139268)); t222067; });
(void)({ Value t222069 = get(u_90867, NM(3290), SITE(139269)); ({ const double t222068 = y_90888; put(t222069, Value((equal(q2_90885, wide4_90882) ? 1.0 : 0.0)), Value(t222068)); t222068; }); });
(void)({ const Value t222070 = self; ({ const Value t222071[] = {A3_90862, s2_90865, box10_90892, Value((num(s2_90865) - 85.0)), add(({ Value t222072 = add(s2_90865, get(q2_90885, NM(398), SITE(139270))); add(t222072, Value((num(get(q2_90885, NM(177), SITE(139271))) * 0.5))); }), Value(30.0)), Value(equal(q2_90885, wide4_90882)), get(q2_90885, NM(344), SITE(139272))}; invoke(t222070, NM(270), SITE(139273), t222071, uint32_t(7)); }); });
if (truthy(soft9_90880)) {
(void)({ const Value t222073 = gl_90873; ({ const Value t222074[] = {t_90884}; invoke(t222073, NM(3091), SITE(139274), t222074, uint32_t(1)); }); });
}
}
}
(void)({ const Value t222075 = g_90874; ({ const Value t222076[] = {get(g_90874, NM(3217), SITE(139275)), null}; invoke(t222075, NM(3218), SITE(139276), t222076, uint32_t(2)); }); });
(void)({ const Value t222077 = g_90874; ({ const Value t222078[] = {null}; invoke(t222077, NM(3224), SITE(139277), t222078, uint32_t(1)); }); });
(void)({ const Value t222079 = gl_90873; ({ const Value t222080[] = {get(self, NM(95), SITE(139278)), Value(6.0)}; invoke(t222079, NM(919), SITE(139279), t222080, uint32_t(2)); }); });
(void)({ const Value t222081 = gl_90873; ({ const Value t222082[] = {get(self, NM(96), SITE(139280)), Value(7.0)}; invoke(t222081, NM(919), SITE(139281), t222082, uint32_t(2)); }); });
(void)({ const Value t222083 = g_90874; ({ const Value t222084[] = {get(g_90874, NM(3299), SITE(139282))}; invoke(t222083, NM(3300), SITE(139283), t222084, uint32_t(1)); }); });
return undefined;
}
// function 134408
Value w15611(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_91490 = c.fn->held_()[0];   
return f4213(self, st4_91490);
}
// farSpot 134844
Value w15651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_91928 = c[0]; Value e_91929 = c[1]; 
Value T4_91930 = get(self, NM(1433), SITE(141904));
if ((!equal(get(q2_91928, NM(101), SITE(141905)), T4_91930) || ({ Value t225033 = get(q2_91928, NM(98), SITE(141906)); !equal(t225033, get(T4_91930, NM(98), SITE(141907))); }))) {
{
Value p_91931 = ({ const Value t225034 = T4_91930; ({ const Value t225035[] = {get(q2_91928, NM(83), SITE(141908)), Value(object())}; invoke(t225034, NM(53), SITE(141909), t225035, uint32_t(2)); }); }); Value l_91932 = ({ const Value t225036[] = {({ const Value t225037 = T4_91930; ({ const Value t225038[] = {get(q2_91928, NM(83), SITE(141910)), Value(object())}; invoke(t225037, NM(981), SITE(141911), t225038, uint32_t(2)); }); }), Value((30.0 - num(get(q2_91928, NM(108), SITE(141912)))))}; call(G.bow2_3193, undefined, t225036, uint32_t(2)); });
(void)({ const Value t225039 = T4_91930; set(q2_91928, NM(101), t225039, SITE(141913)); t225039; });
(void)({ const Value t225040 = get(T4_91930, NM(98), SITE(141914)); set(q2_91928, NM(98), t225040, SITE(141915)); t225040; });
(void)({ const Value t225041 = get(p_91931, NM(95), SITE(141916)); set(q2_91928, NM(95), t225041, SITE(141917)); t225041; });
(void)({ const Value t225043 = ({ Value t225042 = get(p_91931, NM(7), SITE(141918)); add(t225042, Value((std::cos(num(get(p_91931, NM(95), SITE(141919)))) * num(l_91932)))); }); set(q2_91928, NM(7), t225043, SITE(141920)); t225043; });
(void)({ const Value t225045 = ({ Value t225044 = get(p_91931, NM(108), SITE(141921)); add(t225044, Value((std::sin(num(get(p_91931, NM(95), SITE(141922)))) * num(l_91932)))); }); set(q2_91928, NM(1287), t225045, SITE(141923)); t225045; });
if (truthy(get(q2_91928, NM(637), SITE(141924)))) {
{
double R3_91933 = Jmax(400.0, (({ Value t225046 = get(q2_91928, NM(223), SITE(141925)); (num(t225046) - num(get(q2_91928, NM(222), SITE(141926)))); }) * 0.4)); Value A3_91934 = ({ const Value t225047 = T4_91930; ({ const Value t225048[] = {Value((num(get(q2_91928, NM(83), SITE(141927))) - R3_91933)), Value(object())}; invoke(t225047, NM(53), SITE(141928), t225048, uint32_t(2)); }); }); Value B12_91935 = ({ const Value t225049 = T4_91930; ({ const Value t225050[] = {add(get(q2_91928, NM(83), SITE(141929)), Value(R3_91933)), Value(object())}; invoke(t225049, NM(53), SITE(141930), t225050, uint32_t(2)); }); }); double a2_91936 = ({ const double t225054 = ({ double t225053 = ({ Value t225051 = get(B12_91935, NM(7), SITE(141931)); (num(t225051) - num(get(A3_91934, NM(7), SITE(141932)))); }); std::atan2(t225053, ({ Value t225052 = get(A3_91934, NM(108), SITE(141933)); (num(t225052) - num(get(B12_91935, NM(108), SITE(141934)))); })); }); set(q2_91928, NM(95), Value(t225054), SITE(141935)); t225054; });
double far7_91937 = 0.0;
{ double e2_91939 = (-1.0);
for (; (e2_91939 <= 1.0); (void)(e2_91939 = (e2_91939 + 0.1))) {
{
Value w_91940 = ({ const Value t225056 = T4_91930; ({ const Value t225057[] = {({ Value t225058 = get(q2_91928, NM(83), SITE(141936)); add(t225058, Value((e2_91939 * R3_91933))); }), Value(object())}; invoke(t225056, NM(53), SITE(141937), t225057, uint32_t(2)); }); });
(void)(far7_91937 = ({ double t225062 = far7_91937; Jmin(t225062, ({ double t225061 = (({ Value t225059 = get(w_91940, NM(7), SITE(141938)); (num(t225059) - num(get(p_91931, NM(7), SITE(141939)))); }) * std::cos(a2_91936)); (t225061 + (({ Value t225060 = get(w_91940, NM(108), SITE(141940)); (num(t225060) - num(get(p_91931, NM(108), SITE(141941)))); }) * std::sin(a2_91936))); })); }));
}
} }
double o_91938 = ({ double t225063 = (30.0 - num(get(q2_91928, NM(108), SITE(141942)))); Jmin(t225063, (far7_91937 - 300.0)); });
(void)({ const Value t225064 = add(get(p_91931, NM(7), SITE(141943)), Value((std::cos(a2_91936) * o_91938))); set(q2_91928, NM(7), t225064, SITE(141944)); t225064; });
(void)({ const Value t225065 = add(get(p_91931, NM(108), SITE(141945)), Value((std::sin(a2_91936) * o_91938))); set(q2_91928, NM(1287), t225065, SITE(141946)); t225065; });
}
}
}
}
return listed({Value(({ Value t225066 = get(q2_91928, NM(7), SITE(141947)); (num(t225066) - num(element(e_91929, 0.0))); })), Value(({ Value t225067 = get(q2_91928, NM(200), SITE(141948)); (num(t225067) - num(element(e_91929, 1.0))); })), Value(({ Value t225068 = get(q2_91928, NM(1287), SITE(141949)); (num(t225068) - num(element(e_91929, 2.0))); }))});
}
// door 135660
Value w15736(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92306 = c[0]; 
(void)({ const Value t226210 = D9_92306; ({ const Value t226211[] = {TX(13552), Value(0.3), G.STITCH_4137, Value(0.75)}; invoke(t226210, NM(183), SITE(142522), t226211, uint32_t(4)); }); });
(void)({ const Value t226212 = D9_92306; ({ const Value t226213[] = {TX(13553), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t226212, NM(181), SITE(142523), t226213, uint32_t(2)); }); });
(void)({ const Value t226214 = D9_92306; ({ const Value t226215[] = {TX(13553), Value(0.4), TX(1424), Value(0.7)}; invoke(t226214, NM(47), SITE(142524), t226215, uint32_t(4)); }); });
(void)({ const Value t226216 = D9_92306; ({ const Value t226217[] = {TX(13554), Value(0.3), G.STITCH_4137, Value(0.6)}; invoke(t226216, NM(183), SITE(142525), t226217, uint32_t(4)); }); });
(void)({ const Value t226218 = D9_92306; ({ const Value t226219[] = {({ const Value t226220 = D9_92306; ({ const Value t226221[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t226220, NM(82), SITE(142526), t226221, uint32_t(5)); }); }), TX(1424)}; invoke(t226218, NM(181), SITE(142527), t226219, uint32_t(2)); }); });
(void)({ const Value t226222 = D9_92306; ({ const Value t226223[] = {TX(13555), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t226222, NM(236), SITE(142528), t226223, uint32_t(3)); }); });
(void)({ const Value t226224 = D9_92306; ({ const Value t226225[] = {TX(13556), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t226224, NM(181), SITE(142529), t226225, uint32_t(4)); }); });
(void)({ const Value t226226 = D9_92306; ({ const Value t226227[] = {TX(13557), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t226226, NM(183), SITE(142530), t226227, uint32_t(5)); }); });
return undefined;
}
// leaves 138688
Value w15977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_93265 = c[0]; Value t_93266 = c[1]; 
if (!truthy(get(self, NM(422), SITE(144761)))) {
return undefined;
}
Value g_93267 = get(self, NM(3158), SITE(144762)); Value X_93268 = get(self, NM(222), SITE(144763)); Value c2_93269 = get(self, NM(1982), SITE(144764)); Value hot3_93270 = ({ const Value t229399 = ({ const Value t229397 = self; ({ const Value t229398[] = {t_93266}; invoke(t229397, NM(3453), SITE(144765), t229398, uint32_t(1)); }); }); truthy(t229399) ? t229399 : Value(less(get(t_93266, NM(1206), SITE(144766)), Value(0.02), 1)); }); double w_93271 = (truthy(hot3_93270) ? 1.35 : (truthy(({ const Value t229400 = c2_93269; !truthy(t229400) ? t229400 : Value(equal(get(c2_93269, NM(1948), SITE(144767)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_93273 = get(self, NM(861), SITE(144768)); bool wing3_93274 = equal(get(get(self, NM(128), SITE(144769)), NM(924), SITE(144770)), TX(1415)); const Value t229403 = listOf((wing3_93274 ? ({ const Value t229401 = self; ({ const Value t229402[] = {element(get(self, NM(538), SITE(144771)), 0.0), element(get(self, NM(538), SITE(144772)), 1.0)}; invoke(t229401, NM(639), SITE(144773), t229402, uint32_t(2)); }); }) : get(self, NM(538), SITE(144774)))); Value sx_93275 = element(t229403, 0.0); Value sy_93276 = element(t229403, 1.0); Value how_93277 = (truthy(({ const Value t229409 = ({ const Value t229408 = ({ const Value t229407 = ({ const bool t229406 = equal(get(get(self, NM(128), SITE(144777)), NM(924), SITE(144778)), TX(2492)); !t229406 ? Value(t229406) : ({ const Value t229404 = G.LOOSE_4221; ({ const Value t229405[] = {get(self, NM(110), SITE(144779))}; invoke(t229404, NM(57), SITE(144780), t229405, uint32_t(1)); }); }); }); !truthy(t229407) ? t229407 : Value(less(get(self, NM(422), SITE(144781)), Value(1.0), 1)); }); !truthy(t229408) ? t229408 : Value(!truthy(c2_93269)); }); !truthy(t229409) ? t229409 : Value(less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(687) : get(get(self, NM(128), SITE(144775)), NM(924), SITE(144776))); Value q2_93278 = Value(array()); Value F6_93279 = listed({Value(0.0), Value(G.AN_4224), Value(0.0)}); Value loose3_93280 = ({ const Value t229416 = ({ const Value t229415 = ({ const Value t229414 = ({ const Value t229413 = ({ const Value t229412 = ({ const Value t229410 = G.LOOSE_4221; ({ const Value t229411[] = {get(self, NM(110), SITE(144782))}; invoke(t229410, NM(57), SITE(144783), t229411, uint32_t(1)); }); }); !truthy(t229412) ? t229412 : Value(less(get(self, NM(422), SITE(144784)), Value(1.0), 1)); }); !truthy(t229413) ? t229413 : Value(!truthy(c2_93269)); }); !truthy(t229414) ? t229414 : Value(!truthy(hot3_93270)); }); !truthy(t229415) ? t229415 : Value(!equal(how_93277, TX(2492))); }); !truthy(t229416) ? t229416 : Value(!!truthy(get(self, NM(851), SITE(144785)))); }); bool jam_93281 = (equal(how_93277, TX(2255)) || (((!!truthy(c2_93269) && equal(get(c2_93269, NM(1948), SITE(144786)), Value(2.0))) && (equal(how_93277, TX(2492)) || equal(how_93277, TX(687)))) && less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far7_93282 = (equal(how_93277, TX(2492)) && !jam_93281);
Value a2_93283 = ({ const Value t229417 = self; ({ const Value t229418[] = {add(X_93268, sx_93275), Value((((equal(how_93277, TX(13442)) || equal(how_93277, TX(1415))) || far7_93282) ? 0.0 : 1.0))}; invoke(t229417, NM(1102), SITE(144787), t229418, uint32_t(2)); }); });
(void)({ const bool t229419 = false; set(get(self, NM(2408), SITE(144788)), NM(1102), Value(t229419), SITE(144789)); t229419; });
double floor9_93284 = Jmax(0.1, (num(sy_93276) - 0.34));
if (equal(how_93277, TX(3888))) {
(void)({ const Value t229420 = q2_93278; ({ const Value t229421[] = {({ const Value t229422[] = {X_93268, listed({({ const Value t229423[] = {Value(0.0), sx_93275, sy_93276, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_93276) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_93276) - 0.06)), Value(20.0)}), TX(7988), TX(7988), Value(0.0)}; call(G.key3_4250, undefined, t229423, uint32_t(10)); }), ({ const Value t229424[] = {Value(f15978(0.5, w_93271)), add(sx_93275, Value(0.05)), add(sy_93276, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(13723), TX(13723), Value(0.0)}; call(G.key3_4250, undefined, t229424, uint32_t(10)); }), ({ const Value t229425[] = {Value(f15978(1.1, w_93271)), add(sx_93275, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(13721), TX(13721), Value(20.0)}; call(G.key3_4250, undefined, t229425, uint32_t(10)); }), ({ const Value t229426[] = {Value(f15978(1.7, w_93271)), add(sx_93275, Value(0.1)), Value((G.STAND2_4228 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2111), TX(2111), Value(60.0)}; call(G.key3_4250, undefined, t229426, uint32_t(10)); }), ({ const Value t229427[] = {Value(f15978(2.05, w_93271)), add(sx_93275, Value(0.04)), Value((G.STAND2_4228 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(2743), TX(2743), Value(90.0)}; call(G.key3_4250, undefined, t229427, uint32_t(10)); }), ({ const Value t229428[] = {Value(f15978(2.4, w_93271)), sx_93275, Value(G.STAND2_4228), Value(0.0), Value(5.0), F6_93279, F6_93279, TX(2111), TX(2111), Value(90.0)}; call(G.key3_4250, undefined, t229428, uint32_t(10)); })}), Value(true)}; call(G.clip_4265, undefined, t229422, uint32_t(3)); })}; invoke(t229420, NM(2), SITE(144790), t229421, uint32_t(1)); }); });
} else {
if (equal(how_93277, TX(13442))) {
{
double fl_93286 = Jmax(0.08, (num(sy_93276) - 0.22)); Value e_93287 = get(get(self, NM(128), SITE(144791)), NM(13), SITE(144792)); Value st4_93288 = add(sx_93275, Value(0.3));
(void)({ const Value t229429 = q2_93278; ({ const Value t229430[] = {({ const Value t229431[] = {X_93268, listed({({ const Value t229432[] = {Value(0.0), sx_93275, sy_93276, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_93286 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_93286 + 0.14)), Value(20.0)}), TX(7988), TX(7988), Value(0.0), Value(0.0)}; call(G.key3_4250, undefined, t229432, uint32_t(11)); }), ({ const Value t229433[] = {Value(f15978(0.8, w_93271)), add(sx_93275, Value(0.08)), add(sy_93276, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_93286 + G.AN_4224)), Value(0.0)}), listed({Value(0.36), Value((fl_93286 + G.AN_4224)), Value(0.0)}), TX(13723), TX(13723), Value(0.0), Value(0.0)}; call(G.key3_4250, undefined, t229433, uint32_t(11)); }), ({ const Value t229434[] = {Value(f15978(1.5, w_93271)), add(sx_93275, Value(0.25)), Value((fl_93286 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_93286 + G.AN_4224)), Value(0.0)}), listed({Value(0.08), Value((fl_93286 + G.AN_4224)), Value(0.0)}), TX(13721), TX(13721), Value(0.0), Value(0.0)}; call(G.key3_4250, undefined, t229434, uint32_t(11)); }), ({ const Value t229435[] = {Value(f15978(2.0, w_93271)), add(sx_93275, Value(0.29)), Value((fl_93286 + G.STAND2_4228)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_93286 + G.AN_4224)), Value(0.0)}), listed({Value(0.0), Value((fl_93286 + G.AN_4224)), Value(0.0)}), TX(2111), TX(2111), Value(20.0), Value(0.0)}; call(G.key3_4250, undefined, t229435, uint32_t(11)); }), ({ const Value t229436[] = {Value(f15978(2.6, w_93271)), add(sx_93275, Value(0.26)), add(e_93287, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_93287) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_93287) - 0.2)), Value(0.0)}), TX(13723), TX(13723), Value(88.0)}; call(G.key3_4250, undefined, t229436, uint32_t(10)); }), ({ const Value t229437[] = {Value(f15978(3.1, w_93271)), st4_93288, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_4224), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(662), TX(662), Value(90.0)}; call(G.key3_4250, undefined, t229437, uint32_t(10)); }), ({ const Value t229438[] = {Value(f15978(3.7, w_93271)), st4_93288, Value(G.STAND2_4228), Value(0.0), Value(4.0), F6_93279, F6_93279, TX(2111), TX(2111), Value(90.0)}; call(G.key3_4250, undefined, t229438, uint32_t(10)); })}), Value(true)}; call(G.clip_4265, undefined, t229431, uint32_t(3)); })}; invoke(t229429, NM(2), SITE(144793), t229430, uint32_t(1)); }); });
}
} else {
if ((equal(how_93277, TX(2573)) || equal(how_93277, TX(1415)))) {
{
const Value t229442 = listOf((wing3_93274 ? ({ const Value t229439 = self; ({ const Value t229440[] = {Value((num(element(d_93273, 0.0)) - 0.35)), element(d_93273, 2.0)}; invoke(t229439, NM(639), SITE(144794), t229440, uint32_t(2)); }); }) : listed({Value((num(({ Value t229441 = element(d_93273, 0.0); add(t229441, element(d_93273, 1.0)); })) / 2.0)), element(d_93273, 2.0)}))); Value wx_93289 = element(t229442, 0.0); Value wy_93290 = element(t229442, 1.0); Value f3_93291 = wy_93290; double n3_93292 = Jmax(1.0, Jround(((num(f3_93291) - 0.1) / 0.4))); Value x_93293 = wx_93289; Value k0_93294 = (equal(how_93277, TX(1415)) ? listed({({ const Value t229443[] = {Value(0.0), sx_93275, add(sy_93276, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_93291, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_93291, Value(0.1)), Value(0.0)}), TX(7988), TX(7988), Value(0.0), Value(0.0)}; call(G.key3_4250, undefined, t229443, uint32_t(11)); }), ({ const Value t229444[] = {Value(f15978(0.7, w_93271)), sx_93275, add(sy_93276, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_93291, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_93291, Value(0.1)), Value(0.0)}), TX(2207), TX(2207), Value(0.0), Value(0.0)}; call(G.key3_4250, undefined, t229444, uint32_t(11)); }), ({ const Value t229445[] = {Value(f15978(1.5, w_93271)), Value((num(sx_93275) - 0.05)), add(add(f3_93291, Value(G.STAND2_4228)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_93291, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_93291, Value(0.19)), Value(0.0)}), TX(13721), TX(13721), Value(0.0), Value(0.0)}; call(G.key3_4250, undefined, t229445, uint32_t(11)); }), ({ const Value t229446[] = {Value(f15978(2.1, w_93271)), Value((num(sx_93275) - 0.1)), add(add(f3_93291, Value(G.STAND2_4228)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_93291, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_93291, Value(0.32)), Value(0.0)}), TX(2111), TX(2111), Value(60.0), Value(0.0)}; call(G.key3_4250, undefined, t229446, uint32_t(11)); }), ({ const Value t229447[] = {Value(f15978(2.7, w_93271)), Value((num(sx_93275) - 0.12)), Value((num(add(f3_93291, Value(G.STAND2_4228))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_93291, Value(G.AN_4224)), Value(0.0)}), listed({Value(0.05), add(f3_93291, Value(G.AN_4224)), Value(0.0)}), TX(2743), TX(2743), Value(90.0), Value(1.0)}; call(G.key3_4250, undefined, t229447, uint32_t(11)); }), ({ const Value t229448[] = {Value(f15978(3.4, w_93271)), x_93293, Value((num(add(f3_93291, Value(G.STAND2_4228))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_93291, Value(G.AN_4224)), Value(0.0)}), listed({Value(0.0), add(f3_93291, Value(G.AN_4224)), Value(0.0)}), TX(2743), TX(2743), Value(180.0), Value(1.0)}; call(G.key3_4250, undefined, t229448, uint32_t(11)); }), ({ const Value t229449[] = {Value(f15978(3.9, w_93271)), x_93293, Value((num(add(f3_93291, Value(G.STAND2_4228))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_93291, Value(G.AN_4224)), Value(0.0)}), listed({Value(0.0), add(f3_93291, Value(G.AN_4224)), Value(0.0)}), TX(2743), TX(2743), Value(268.0), Value(1.0)}; call(G.key3_4250, undefined, t229449, uint32_t(11)); })}) : listed({({ const Value t229450[] = {Value(0.0), sx_93275, sy_93276, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_93291, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_93291, Value(0.1)), Value(0.0)}), TX(7988), TX(7988), Value(0.0)}; call(G.key3_4250, undefined, t229450, uint32_t(10)); }), ({ const Value t229451[] = {Value(f15978(0.8, w_93271)), add(sx_93275, Value(0.05)), sy_93276, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_93291, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_93291, Value(0.1)), Value(0.0)}), TX(687), TX(687), Value(45.0)}; call(G.key3_4250, undefined, t229451, uint32_t(10)); }), ({ const Value t229452[] = {Value(f15978(1.5, w_93271)), x_93293, add(f3_93291, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_93291, Value(G.AN_4224)), Value(0.0)}), listed({Value(0.06), add(f3_93291, Value(G.AN_4224)), Value(0.0)}), TX(2207), TX(2743), Value(180.0)}; call(G.key3_4250, undefined, t229452, uint32_t(10)); }), ({ const Value t229453[] = {Value(f15978(2.0, w_93271)), x_93293, Value((num(add(f3_93291, Value(G.STAND2_4228))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_93291, Value(G.AN_4224)), Value(0.0)}), listed({Value(0.0), add(f3_93291, Value(G.AN_4224)), Value(0.0)}), TX(2207), TX(2207), Value(268.0)}; call(G.key3_4250, undefined, t229453, uint32_t(10)); })}));
double tt_93295 = (equal(how_93277, TX(1415)) ? 3.9 : 2.0);
{ double i_93296 = 1.0;
for (; (i_93296 <= n3_93292); (i_93296 = (i_93296 + 1.0))) {
{
double y_93297 = (num(f3_93291) * (1.0 - (i_93296 / n3_93292))); double yy_93298 = (num(f3_93291) * (1.0 - ((i_93296 - 1.0) / n3_93292))); Value dn_93299 = listed({Value(0.0), Value((y_93297 + G.AN_4224)), Value((-8.0))}); Value st4_93300 = listed({Value(0.12), Value((yy_93298 + G.AN_4224)), Value((-8.0))}); double o_93301 = Jmod(i_93296, 2.0);
(void)(tt_93295 = (tt_93295 + 0.42));
(void)({ const Value t229455 = k0_93294; ({ const Value t229456[] = {({ const Value t229457[] = {Value(f15978(tt_93295, w_93271)), x_93293, Value(((y_93297 + G.STAND2_4228) - 0.1)), Value(9.0), Value(18.0), (truthy(o_93301) ? dn_93299 : st4_93300), (truthy(o_93301) ? st4_93300 : dn_93299), (truthy(o_93301) ? TX(2207) : TX(780)), (truthy(o_93301) ? TX(780) : TX(2207)), Value(270.0)}; call(G.key3_4250, undefined, t229457, uint32_t(10)); })}; invoke(t229455, NM(2), SITE(144795), t229456, uint32_t(1)); }); });
(void)(tt_93295 = (tt_93295 + 0.32));
(void)({ const Value t229458 = k0_93294; ({ const Value t229459[] = {({ const Value t229460[] = {Value(f15978(tt_93295, w_93271)), x_93293, Value(((y_93297 + G.STAND2_4228) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_93297 + G.AN_4224)), Value(0.0)}), listed({Value(0.0), Value((y_93297 + G.AN_4224)), Value(0.0)}), TX(2207), TX(2207), Value(270.0)}; call(G.key3_4250, undefined, t229460, uint32_t(10)); })}; invoke(t229458, NM(2), SITE(144796), t229459, uint32_t(1)); }); });
}
} }
(void)({ const Value t229461 = k0_93294; ({ const Value t229462[] = {({ const Value t229463[] = {Value(f15978((tt_93295 + 0.5), w_93271)), x_93293, Value(G.STAND2_4228), Value(0.0), Value(4.0), F6_93279, F6_93279, TX(2111), TX(2111), Value(270.0)}; call(G.key3_4250, undefined, t229463, uint32_t(10)); })}; invoke(t229461, NM(2), SITE(144797), t229462, uint32_t(1)); }); });
(void)({ const Value t229464 = q2_93278; ({ const Value t229465[] = {({ const Value t229466[] = {X_93268, k0_93294, Value(true)}; call(G.clip_4265, undefined, t229466, uint32_t(3)); }), ({ const Value t229467[] = {Value(180.0), Value(0.5)}; call(G.turn4_4262, undefined, t229467, uint32_t(2)); })}; invoke(t229464, NM(2), SITE(144798), t229465, uint32_t(2)); }); });
if (equal(how_93277, TX(2573))) {
(void)({ const double t229468 = 1.0; set(self, NM(3427), Value(t229468), SITE(144799)); t229468; });
} else {
(void)({ const bool t229469 = true; set(self, NM(371), Value(t229469), SITE(144800)); t229469; });
}
(void)({ const double t229470 = 0.25; set(a2_93283, NM(3412), Value(t229470), SITE(144801)); t229470; });
}
} else {
if (equal(how_93277, TX(1226))) {
{
Value S37_93302 = sy_93276; Value x_93303 = sx_93275; Value l_93304 = get(get(self, NM(128), SITE(144802)), NM(639), SITE(144803)); Value W8_93305 = get(get(self, NM(128), SITE(144804)), NM(198), SITE(144805));
(void)({ const Value t229471 = q2_93278; ({ const Value t229472[] = {({ const Value t229473[] = {X_93268, listed({({ const Value t229474[] = {Value(0.0), x_93303, S37_93302, l_93304, Value(((-num(l_93304)) * 0.4)), listed({Value(0.2), Value((num(S37_93302) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_93302) - 0.53)), Value((-10.0))}), W8_93305, W8_93305, Value(0.0)}; call(G.key3_4250, undefined, t229474, uint32_t(10)); }), ({ const Value t229475[] = {Value(0.6), add(x_93303, Value(0.06)), S37_93302, Value((num(l_93304) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_4224), Value((-10.0))}), listed({Value(0.08), Value(G.AN_4224), Value((-10.0))}), TX(7988), TX(7988), Value(0.0)}; call(G.key3_4250, undefined, t229475, uint32_t(10)); }), ({ const Value t229476[] = {Value(1.2), add(x_93303, Value(0.1)), Value(({ double t229477 = G.STAND2_4228; Jmax(t229477, num(add(S37_93302, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_4224), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_4224 + 0.1)), Value((-30.0))}), TX(7988), TX(13723), Value(0.0)}; call(G.key3_4250, undefined, t229476, uint32_t(10)); }), ({ const Value t229478[] = {Value(1.75), add(x_93303, Value(0.08)), Value((G.STAND2_4228 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_4224), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(7988), TX(13723), Value(0.0)}; call(G.key3_4250, undefined, t229478, uint32_t(10)); }), ({ const Value t229479[] = {Value(2.25), add(x_93303, Value(0.04)), Value((G.STAND2_4228 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_4224), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(7988), TX(2111), Value(0.0)}; call(G.key3_4250, undefined, t229479, uint32_t(10)); }), ({ const Value t229480[] = {Value(2.7), add(x_93303, Value(0.02)), Value(G.STAND2_4228), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_4224), Value(0.0)}), F6_93279, TX(2111), TX(2111), Value(0.0)}; call(G.key3_4250, undefined, t229480, uint32_t(10)); })}), Value(true)}; call(G.clip_4265, undefined, t229473, uint32_t(3)); })}; invoke(t229471, NM(2), SITE(144806), t229472, uint32_t(1)); }); });
}
} else {
if (jam_93281) {
{
double y_93306 = ({ Value t229481 = element(d_93273, 3.0); (num(t229481) - (equal(how_93277, TX(2255)) ? 0.18 : 0.3)); }); double m3_93307 = ((num(({ Value t229482 = element(d_93273, 0.0); add(t229482, element(d_93273, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t229483 = q2_93278; ({ const Value t229484[] = {({ const Value t229485[] = {TX(61), Value(0.7)}; call(G.act_4263, undefined, t229485, uint32_t(2)); }), ({ const Value t229486[] = {X_93268, listed({({ const Value t229487[] = {Value(0.0), Value(m3_93307), Value(y_93306), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_93306 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_93306 + 0.04)), Value(60.0)}), TX(13723), TX(13723), Value(90.0)}; call(G.key3_4250, undefined, t229487, uint32_t(10)); }), ({ const Value t229488[] = {Value(f15978(0.6, w_93271)), Value(m3_93307), Value((y_93306 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_93306 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_93306 - 0.18)), Value(20.0)}), TX(13723), TX(13723), Value(90.0)}; call(G.key3_4250, undefined, t229488, uint32_t(10)); }), ({ const Value t229489[] = {Value(f15978(1.3, w_93271)), Value(m3_93307), Value((y_93306 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_93306 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_93306 - 0.48))), Value(0.0)}), TX(13723), TX(13723), Value(90.0)}; call(G.key3_4250, undefined, t229489, uint32_t(10)); }), ({ const Value t229490[] = {Value(f15978(1.75, w_93271)), Value(m3_93307), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_4224), Value(0.0)}), listed({Value(0.02), Value(G.AN_4224), Value(0.0)}), TX(2743), TX(2743), Value(90.0)}; call(G.key3_4250, undefined, t229490, uint32_t(10)); }), ({ const Value t229491[] = {Value(f15978(2.4, w_93271)), Value(m3_93307), Value(G.STAND2_4228), Value(0.0), Value(4.0), F6_93279, F6_93279, TX(2111), TX(2111), Value(90.0)}; call(G.key3_4250, undefined, t229491, uint32_t(10)); })}), Value(true)}; call(G.clip_4265, undefined, t229486, uint32_t(3)); })}; invoke(t229483, NM(2), SITE(144807), t229484, uint32_t(2)); }); });
(void)({ const double t229492 = 0.7; set(a2_93283, NM(856), Value(t229492), SITE(144808)); t229492; });
(void)({ const double t229493 = 0.35; set(a2_93283, NM(3412), Value(t229493), SITE(144809)); t229493; });
}
} else {
{
double f3_93308 = (far7_93282 ? (-90.0) : 90.0); double L3_93309 = (far7_93282 ? 0.0 : 1.0); Value x_93310 = add(element(d_93273, 0.0), Value(0.42)); Value fe_93311 = listed({Value(0.62), Value(floor9_93284), Value(20.0)}); Value fr_93312 = listed({Value(0.56), Value(floor9_93284), Value(20.0)});
(void)({ const Value t229494 = q2_93278; ({ const Value t229495[] = {({ const Value t229496[] = {X_93268, listed({({ const Value t229497[] = {Value(0.0), sx_93275, sy_93276, Value((-16.0)), Value(6.0), fe_93311, fr_93312, TX(7988), TX(7988), Value(0.0), Value(L3_93309)}; call(G.key3_4250, undefined, t229497, uint32_t(11)); }), ({ const Value t229498[] = {Value(f15978(0.6, w_93271)), sx_93275, sy_93276, Value((-10.0)), Value(4.0), fe_93311, fr_93312, TX(7988), TX(687), Value((f3_93308 * 0.17)), Value(L3_93309)}; call(G.key3_4250, undefined, t229498, uint32_t(11)); }), ({ const Value t229499[] = {Value(f15978(1.3, w_93271)), add(sx_93275, Value(0.04)), sy_93276, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_4224 + 0.02)), Value(0.0)}), TX(687), TX(687), Value((f3_93308 * 0.9)), Value(L3_93309)}; call(G.key3_4250, undefined, t229499, uint32_t(11)); }), ({ const Value t229500[] = {Value(f15978(1.9, w_93271)), ({ const Value t229501[] = {sx_93275, x_93310, Value(0.4)}; call(G.mix13_4207, undefined, t229501, uint32_t(3)); }), add(sy_93276, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_4224), Value(0.0)}), listed({Value(0.32), Value(G.AN_4224), Value(0.0)}), TX(13720), TX(13723), Value(f3_93308), Value(L3_93309)}; call(G.key3_4250, undefined, t229500, uint32_t(11)); }), ({ const Value t229502[] = {Value(f15978(2.45, w_93271)), x_93310, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_4224), Value(0.0)}), listed({Value(0.1), Value(G.AN_4224), Value(0.0)}), TX(13720), TX(2743), Value(f3_93308), Value(L3_93309)}; call(G.key3_4250, undefined, t229502, uint32_t(11)); }), ({ const Value t229503[] = {Value(f15978(3.0, w_93271)), x_93310, Value(G.STAND2_4228), Value(0.0), Value(4.0), F6_93279, F6_93279, TX(2111), TX(2111), Value(f3_93308), Value(L3_93309)}; call(G.key3_4250, undefined, t229503, uint32_t(11)); })}), Value(true)}; call(G.clip_4265, undefined, t229496, uint32_t(3)); })}; invoke(t229494, NM(2), SITE(144810), t229495, uint32_t(1)); }); });
(void)({ const double t229504 = f15978(1.25, w_93271); set(a2_93283, NM(981), Value(t229504), SITE(144811)); t229504; });
if (!far7_93282) {
(void)({ const double t229505 = 1.0; set(self, NM(3427), Value(t229505), SITE(144812)); t229505; });
} else {
{
Value end_93313 = (truthy(({ const Value t229506 = c2_93269; truthy(t229506) ? t229506 : Value(less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_93267, NM(534), SITE(144813))) - 0.55)) : add(get(g_93267, NM(532), SITE(144814)), Value(0.55)));
(void)({ const Value t229507 = q2_93278; ({ const Value t229508[] = {({ const Value t229509[] = {Value(function(w15979, "", 1, {}, 2))}; call(G.call2_4264, undefined, t229509, uint32_t(1)); }), (truthy(hot3_93270) ? ({ const Value t229510[] = {add(X_93268, end_93313), Value(3.2)}; call(G.run5_4261, undefined, t229510, uint32_t(2)); }) : ({ const Value t229511[] = {add(X_93268, end_93313)}; call(G.walk2_4259, undefined, t229511, uint32_t(1)); })), ({ const Value t229512[] = {Value(function(w15980, "", 1, {}, 2))}; call(G.call2_4264, undefined, t229512, uint32_t(1)); })}; invoke(t229507, NM(2), SITE(144815), t229508, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_93280)) {
{
(void)({ const bool t229513 = true; set(self, NM(1408), Value(t229513), SITE(144816)); t229513; });
(void)({ const Value t229514 = q2_93278; ({ const Value t229515[] = {({ const Value t229516[] = {TX(61), Value(0.5)}; call(G.act_4263, undefined, t229516, uint32_t(2)); }), ({ const Value t229517[] = {TX(178), Value(1.3)}; call(G.act_4263, undefined, t229517, uint32_t(2)); }), ({ const Value t229518[] = {(less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(13728) : TX(988)), Value(1.5)}; call(G.act_4263, undefined, t229518, uint32_t(2)); })}; invoke(t229514, NM(2), SITE(144817), t229515, uint32_t(3)); }); });
}
}
(void)({ const Value t229519 = a2_93283; ({ const Value t229520[] = {({ Arr* t229521 = array(2); spread(t229521, q2_93278); spread(t229521, ({ const Value t229522 = self; ({ const Value t229523[] = {why_93265, t_93266, hot3_93270}; invoke(t229522, NM(1328), SITE(144818), t229523, uint32_t(3)); }); })); Value{t229521}; })}; invoke(t229519, NM(3455), SITE(144819), t229520, uint32_t(1)); }); });
if (truthy(hot3_93270)) {
(void)({ const Value t229524 = self; ({ const Value t229525[] = {X_93268}; invoke(t229524, NM(3456), SITE(144820), t229525, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t229527 = ({ const Value t229526 = c2_93269; !truthy(t229526) ? t229526 : Value(equal(get(c2_93269, NM(1948), SITE(144821)), Value(2.0))); }); !truthy(t229527) ? t229527 : Value(less(get(self, NM(422), SITE(144822)), Value(1.0), 1)); }))) {
(void)({ const Value t229528 = self; ({ const Value t229529[] = {X_93268, Value(true)}; invoke(t229528, NM(3456), SITE(144823), t229529, uint32_t(2)); }); });
}
}
return undefined;
}
// fetchCap 138827
Value w15993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_93367 = c[0]; 
Value i_93368 = (truthy(get(self, NM(1982), SITE(144939))) ? get(get(self, NM(1982), SITE(144937)), NM(596), SITE(144938)) : Value((-1.0))); Value x_93369 = (less(i_93368, Value(0.0), 3) ? element(get(self, NM(799), SITE(144940)), i_93368) : Value(NAN)); Value more7_93370 = ((std::fabs((num(x_93369) - num(get(s2_93367, NM(7), SITE(144942))))) < 14.0) ? listed({({ const Value t229778[] = {add(x_93369, Value((less(x_93369, get(s2_93367, NM(7), SITE(144941)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_4259, undefined, t229778, uint32_t(1)); }), ({ const Value t229779[] = {TX(1284), Value(1.2)}; call(G.act_4263, undefined, t229779, uint32_t(2)); }), ({ const Value t229780[] = {Value(function(w15994, "", 1, {i_93368, self}, 2))}; call(G.call2_4264, undefined, t229780, uint32_t(1)); }), ({ const Value t229781[] = {Value(90.0), Value(0.4)}; call(G.turn4_4262, undefined, t229781, uint32_t(2)); }), ({ const Value t229782[] = {TX(178), Value(1.2)}; call(G.act_4263, undefined, t229782, uint32_t(2)); }), ({ const Value t229783[] = {Value(180.0), Value(0.4)}; call(G.turn4_4262, undefined, t229783, uint32_t(2)); })}) : listed({({ const Value t229784[] = {Value(90.0), Value(0.4)}; call(G.turn4_4262, undefined, t229784, uint32_t(2)); }), ({ const Value t229785[] = {TX(792), Value(1.4)}; call(G.act_4263, undefined, t229785, uint32_t(2)); }), ({ const Value t229786[] = {Value(180.0), Value(0.4)}; call(G.turn4_4262, undefined, t229786, uint32_t(2)); })}));
(void)({ const Value t229787 = get(s2_93367, NM(554), SITE(144943)); ({ Arr* t229788 = array(3); t229788->push(add(get(s2_93367, NM(135), SITE(144944)), Value(1.0))); t229788->push(Value(0.0)); spread(t229788, more7_93370); const Value t229788r = invoke(t229787, NM(318), SITE(144945), t229788->a, uint32_t(t229788->n)); keep(t229788); t229788r; }); });
return undefined;
}
// body3 139735
Value f16031(Value x_93787, Value l_93801, Value r_93802) { 
(void)({ const Value t231301 = x_93787; invoke(t231301, NM(159), SITE(146367), nullptr, uint32_t(0)); });
for (Walk t231302(l_93801); t231302.next();) { Value p_93809 = t231302.now();
(void)({ const Value t231303 = x_93787; ({ const Value t231304[] = {element(p_93809, 0.0), element(p_93809, 1.0)}; invoke(t231303, NM(165), SITE(146368), t231304, uint32_t(2)); }); });
}
{ Value i_93810 = lengthOf(r_93802, SITE(146369));
for (; truthy(({ const double t231306 = num(i_93810); i_93810 = Value((t231306 - 1.0)); t231306; })); ) {
(void)({ const Value t231307 = x_93787; ({ const Value t231308[] = {element(element(r_93802, i_93810), 0.0), element(element(r_93802, i_93810), 1.0)}; invoke(t231307, NM(165), SITE(146370), t231308, uint32_t(2)); }); });
} }
(void)({ const Value t231309 = x_93787; invoke(t231309, NM(164), SITE(146371), nullptr, uint32_t(0)); });
return undefined;
}
// function 139770
Value w16033(const Call& c) { (void)c;   const Value lh_93817 = c.fn->held_()[0];  Value p_93826 = c[0]; 
return Value(less(element(p_93826, 1.0), lh_93817, 3));
}
// bits 139931
Value w16055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93927 = c[0]; Value v_93928 = c[1]; Value layer_93929 = c[2]; 
Value B12_93930 = get(self, NM(799), SITE(146538)); Value k_93931 = get(v_93928, NM(135), SITE(146539)); Value y_93932 = get(v_93928, NM(8), SITE(146540));
(void)({ const double t231503 = 1.0; set(x_93927, NM(162), Value(t231503), SITE(146541)); t231503; });
(void)({ const Value t231504 = TX(82); set(x_93927, NM(156), t231504, SITE(146542)); t231504; });
{ double i_93933 = 0.0;
for (; ({ double t231506 = i_93933; less(Value(t231506), lengthOf(B12_93930, SITE(146543)), 0); }); (void)(i_93933 = (i_93933 + 11.0))) {
if (less(element(B12_93930, (i_93933 + 9.0)), Value(0.0), 1)) {
{
Value X_93934 = ({ const Value t231507 = v_93928; ({ const Value t231508[] = {element(B12_93930, i_93933)}; invoke(t231507, NM(83), SITE(146544), t231508, uint32_t(1)); }); }); Value ty_93935 = element(B12_93930, (i_93933 + 8.0));
if (((less(X_93934, Value((-20.0)), 0) || less(X_93934, add(get(v_93928, NM(4), SITE(146545)), Value(20.0)), 1)) || !equal(Value((equal(ty_93935, get(G.BIT_3475, NM(750), SITE(146546))) ? 0.0 : 1.0)), layer_93929))) {
continue;
}
double Y_93936 = (num(y_93932) - (num(element(B12_93930, (i_93933 + 1.0))) * num(k_93931))); double a2_93937 = Jmax(1.0, (num(element(B12_93930, (i_93933 + 6.0))) * num(k_93931))); double b_93938 = Jmax(0.8, (num(element(B12_93930, (i_93933 + 7.0))) * num(k_93931)));
(void)({ const Value t231509 = x_93927; invoke(t231509, NM(31), SITE(146547), nullptr, uint32_t(0)); });
(void)({ const Value t231510 = x_93927; ({ const Value t231511[] = {X_93934, Value(Y_93936)}; invoke(t231510, NM(180), SITE(146548), t231511, uint32_t(2)); }); });
Value T4_93939 = ({ const Value t231512 = get(self, NM(284), SITE(146549)); truthy(t231512) ? t231512 : Value(function(w16056, "", 1, {}, 2)); });
(void)({ const Value t231513 = G.EDGE4_4247; set(x_93927, NM(158), t231513, SITE(146550)); t231513; });
(void)({ const double t231514 = 0.8; set(x_93927, NM(162), Value(t231514), SITE(146551)); t231514; });
(void)({ const Value t231518 = ((((equal(ty_93935, get(G.BIT_3475, NM(3156), SITE(146553))) || equal(ty_93935, get(G.BIT_3475, NM(581), SITE(146554)))) || equal(ty_93935, get(G.BIT_3475, NM(678), SITE(146555)))) || equal(ty_93935, get(G.BIT_3475, NM(3161), SITE(146556)))) ? ({ const Value t231515 = get(self, NM(1021), SITE(146552)); truthy(t231515) ? t231515 : TX(4011); }) : ({ const Value t231516[] = {({ const Value t231517 = element(G.BITCOL_4273, ty_93935); truthy(t231517) ? t231517 : TX(4011); })}; call(T4_93939, undefined, t231516, uint32_t(1)); })); set(x_93927, NM(25), t231518, SITE(146557)); t231518; });
(void)({ const Value t231519 = x_93927; invoke(t231519, NM(159), SITE(146558), nullptr, uint32_t(0)); });
if (((equal(ty_93935, get(G.BIT_3475, NM(596), SITE(146559))) || equal(ty_93935, get(G.BIT_3475, NM(35), SITE(146560)))) || equal(ty_93935, get(G.BIT_3475, NM(539), SITE(146561))))) {
{
Value st4_93941 = element(B12_93930, (i_93933 + 9.0)); Value left_93942 = (equal(st4_93941, Value(2.0)) ? ({ const Value t231520[] = {Value(((2.3 - num(element(B12_93930, (i_93933 + 10.0)))) / 2.3))}; call(G.clamp18_4206, undefined, t231520, uint32_t(1)); }) : Value((equal(st4_93941, Value(3.0)) ? 0.0 : 1.0))); double tilt2_93943 = (equal(st4_93941, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_93942)) * 0.9))); Value q2_93944 = element(B12_93930, (i_93933 + 4.0));
if (less(st4_93941, Value(1.0), 1)) {
{
if (equal(st4_93941, Value(2.0))) {
(void)({ const Value t231521 = x_93927; ({ const Value t231522[] = {Value(0.0), Value((a2_93937 * (1.0 - tilt2_93943)))}; invoke(t231521, NM(180), SITE(146562), t231522, uint32_t(2)); }); });
}
(void)({ const Value t231523 = x_93927; ({ const Value t231524[] = {Value((((std::cos(num(q2_93944)) * 0.5) * (1.0 - tilt2_93943)) * num(left_93942)))}; invoke(t231523, NM(556), SITE(146563), t231524, uint32_t(1)); }); });
}
}
if (equal(ty_93935, get(G.BIT_3475, NM(35), SITE(146564)))) {
{
(void)({ const Value t231525 = x_93927; ({ const Value t231526[] = {Value(1.0), Value(tilt2_93943)}; invoke(t231525, NM(155), SITE(146565), t231526, uint32_t(2)); }); });
(void)f4716(x_93927, Value(0.0), 0.0, a2_93937, (equal(st4_93941, Value(1.0)) ? (-num(q2_93944)) : (num(q2_93944) * 0.15)));
(void)({ const Value t231527 = x_93927; ({ const Value t231528[] = {TX(207)}; invoke(t231527, NM(161), SITE(146566), t231528, uint32_t(1)); }); });
(void)({ const Value t231529 = x_93927; invoke(t231529, NM(163), SITE(146567), nullptr, uint32_t(0)); });
(void)({ const Value t231530 = x_93927; invoke(t231530, NM(38), SITE(146568), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_93935, get(G.BIT_3475, NM(539), SITE(146569)))) {
{
(void)({ const Value t231531 = x_93927; ({ const Value t231532[] = {Value(0.0), Value(0.0), Value(a2_93937), Value((a2_93937 * tilt2_93943)), Value(0.0), Value(0.0), Value(G.TAU62_4201)}; invoke(t231531, NM(160), SITE(146570), t231532, uint32_t(7)); }); });
(void)({ const Value t231534 = ({ const Value t231533[] = {TX(233)}; call(T4_93939, undefined, t231533, uint32_t(1)); }); set(x_93927, NM(25), t231534, SITE(146571)); t231534; });
(void)({ const Value t231535 = x_93927; invoke(t231535, NM(161), SITE(146572), nullptr, uint32_t(0)); });
(void)({ const Value t231536 = x_93927; invoke(t231536, NM(163), SITE(146573), nullptr, uint32_t(0)); });
(void)({ const Value t231537 = x_93927; invoke(t231537, NM(159), SITE(146574), nullptr, uint32_t(0)); });
(void)({ const Value t231539 = ({ const Value t231538[] = {TX(3889)}; call(T4_93939, undefined, t231538, uint32_t(1)); }); set(x_93927, NM(25), t231539, SITE(146575)); t231539; });
(void)({ const Value t231540 = x_93927; ({ const Value t231541[] = {Value(0.66), Value(0.66)}; invoke(t231540, NM(155), SITE(146576), t231541, uint32_t(2)); }); });
}
}
(void)({ const Value t231542 = x_93927; ({ const Value t231543[] = {Value(0.0), Value(0.0), Value(a2_93937), Value((a2_93937 * tilt2_93943)), Value(0.0), Value(0.0), Value(G.TAU62_4201)}; invoke(t231542, NM(160), SITE(146577), t231543, uint32_t(7)); }); });
(void)({ const Value t231544 = x_93927; invoke(t231544, NM(161), SITE(146578), nullptr, uint32_t(0)); });
(void)({ const Value t231545 = x_93927; invoke(t231545, NM(163), SITE(146579), nullptr, uint32_t(0)); });
(void)({ const Value t231546 = x_93927; invoke(t231546, NM(159), SITE(146580), nullptr, uint32_t(0)); });
{ double n3_93945 = 0.0;
for (; (n3_93945 < 5.0); (n3_93945 = (n3_93945 + 1.0))) {
{
double e_93946 = ({ double t231549 = (equal(st4_93941, Value(1.0)) ? (-num(q2_93944)) : (num(q2_93944) * 0.15)); (t231549 + (({ double t231548 = n3_93945; (t231548 * G.TAU62_4201); }) / 5.0)); });
(void)({ const Value t231550 = x_93927; ({ const Value t231551[] = {Value(0.0), Value(0.0)}; invoke(t231550, NM(166), SITE(146581), t231551, uint32_t(2)); }); });
(void)({ const Value t231552 = x_93927; ({ const Value t231553[] = {Value(((std::cos(e_93946) * a2_93937) * 0.8)), Value((((std::sin(e_93946) * a2_93937) * 0.8) * tilt2_93943))}; invoke(t231552, NM(165), SITE(146582), t231553, uint32_t(2)); }); });
}
} }
(void)({ const double t231554 = 0.7; set(x_93927, NM(45), Value(t231554), SITE(146583)); t231554; });
(void)({ const Value t231555 = x_93927; invoke(t231555, NM(163), SITE(146584), nullptr, uint32_t(0)); });
(void)({ const Value t231556 = x_93927; invoke(t231556, NM(38), SITE(146585), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t231557 = x_93927; ({ const Value t231558[] = {Value((-num(element(B12_93930, (i_93933 + 4.0)))))}; invoke(t231557, NM(556), SITE(146586), t231558, uint32_t(1)); }); });
if (equal(ty_93935, get(G.BIT_3475, NM(750), SITE(146587)))) {
{
(void)({ const Value t231559 = x_93927; ({ const Value t231560[] = {Value(0.0), Value(0.0), Value(a2_93937), Value(0.0), Value(G.TAU62_4201)}; invoke(t231559, NM(175), SITE(146588), t231560, uint32_t(5)); }); });
(void)({ const Value t231561 = x_93927; ({ const Value t231562[] = {Value((a2_93937 * 0.55)), Value(0.0)}; invoke(t231561, NM(166), SITE(146589), t231562, uint32_t(2)); }); });
(void)({ const Value t231563 = x_93927; ({ const Value t231564[] = {Value(0.0), Value(0.0), Value((a2_93937 * 0.55)), Value(0.0), Value(G.TAU62_4201)}; invoke(t231563, NM(175), SITE(146590), t231564, uint32_t(5)); }); });
}
} else {
if (equal(ty_93935, get(G.BIT_3475, NM(266), SITE(146591)))) {
{
(void)({ const Value t231565 = x_93927; ({ const Value t231566[] = {Value((-a2_93937)), Value(0.0)}; invoke(t231565, NM(166), SITE(146592), t231566, uint32_t(2)); }); });
(void)({ const Value t231567 = x_93927; ({ const Value t231568[] = {Value((a2_93937 * 0.4)), Value((-b_93938))}; invoke(t231567, NM(165), SITE(146593), t231568, uint32_t(2)); }); });
(void)({ const Value t231569 = x_93927; ({ const Value t231570[] = {Value(a2_93937), Value((b_93938 * 0.6))}; invoke(t231569, NM(165), SITE(146594), t231570, uint32_t(2)); }); });
(void)({ const Value t231571 = x_93927; invoke(t231571, NM(164), SITE(146595), nullptr, uint32_t(0)); });
(void)({ const Value t231572 = TX(13759); set(x_93927, NM(158), t231572, SITE(146596)); t231572; });
(void)({ const double t231573 = 0.5; set(x_93927, NM(162), Value(t231573), SITE(146597)); t231573; });
}
} else {
if (equal(ty_93935, get(G.BIT_3475, NM(3156), SITE(146598)))) {
{
(void)({ const Value t231574 = x_93927; ({ const Value t231575[] = {Value((-a2_93937)), Value((-b_93938))}; invoke(t231574, NM(166), SITE(146599), t231575, uint32_t(2)); }); });
(void)({ const Value t231576 = x_93927; ({ const Value t231577[] = {Value((a2_93937 * 0.5)), Value(((-b_93938) * 0.7))}; invoke(t231576, NM(165), SITE(146600), t231577, uint32_t(2)); }); });
(void)({ const Value t231578 = x_93927; ({ const Value t231579[] = {Value(a2_93937), Value((b_93938 * 0.4))}; invoke(t231578, NM(165), SITE(146601), t231579, uint32_t(2)); }); });
(void)({ const Value t231580 = x_93927; ({ const Value t231581[] = {Value(((-a2_93937) * 0.4)), Value(b_93938)}; invoke(t231580, NM(165), SITE(146602), t231581, uint32_t(2)); }); });
(void)({ const Value t231582 = x_93927; invoke(t231582, NM(164), SITE(146603), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_93935, get(G.BIT_3475, NM(715), SITE(146604)))) {
{
(void)({ const Value t231583 = x_93927; ({ const Value t231584[] = {Value(((-a2_93937) * 0.5)), Value(0.0), Value((a2_93937 * 0.16)), Value(0.0), Value(G.TAU62_4201)}; invoke(t231583, NM(175), SITE(146605), t231584, uint32_t(5)); }); });
(void)({ const Value t231585 = x_93927; ({ const Value t231586[] = {Value(((-a2_93937) * 0.34)), Value(0.0)}; invoke(t231585, NM(166), SITE(146606), t231586, uint32_t(2)); }); });
(void)({ const Value t231587 = x_93927; ({ const Value t231588[] = {Value((a2_93937 * 0.3)), Value(0.0)}; invoke(t231587, NM(165), SITE(146607), t231588, uint32_t(2)); }); });
(void)({ const Value t231589 = x_93927; ({ const Value t231590[] = {Value(((a2_93937 * 0.52) + ((a2_93937 * 0.24) * std::cos((-0.8))))), Value(((a2_93937 * 0.24) * std::sin((-0.8))))}; invoke(t231589, NM(166), SITE(146608), t231590, uint32_t(2)); }); });
(void)({ const Value t231591 = x_93927; ({ const Value t231592[] = {Value((a2_93937 * 0.52)), Value(0.0), Value((a2_93937 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t231591, NM(175), SITE(146609), t231592, uint32_t(6)); }); });
}
} else {
if (equal(ty_93935, get(G.BIT_3475, NM(3448), SITE(146610)))) {
{
(void)({ const Value t231593 = x_93927; ({ const Value t231594[] = {Value(((-a2_93937) * 0.5)), Value(((-b_93938) * 0.5)), Value(a2_93937), Value(b_93938)}; invoke(t231593, NM(214), SITE(146611), t231594, uint32_t(4)); }); });
(void)({ const Value t231595 = x_93927; ({ const Value t231596[] = {Value(((-a2_93937) * 0.5)), Value(((-b_93938) * 0.2))}; invoke(t231595, NM(166), SITE(146612), t231596, uint32_t(2)); }); });
(void)({ const Value t231597 = x_93927; ({ const Value t231598[] = {Value((a2_93937 * 0.5)), Value(((-b_93938) * 0.2))}; invoke(t231597, NM(165), SITE(146613), t231598, uint32_t(2)); }); });
}
} else {
if (equal(ty_93935, get(G.BIT_3475, NM(3161), SITE(146614)))) {
{
(void)({ const Value t231599 = x_93927; ({ const Value t231600[] = {Value(((-a2_93937) * 0.5)), Value((b_93938 * 0.5))}; invoke(t231599, NM(166), SITE(146615), t231600, uint32_t(2)); }); });
(void)({ const Value t231601 = x_93927; ({ const Value t231602[] = {Value(0.0), Value(((-b_93938) * 1.4)), Value((a2_93937 * 0.5)), Value((b_93938 * 0.5))}; invoke(t231601, NM(212), SITE(146616), t231602, uint32_t(4)); }); });
(void)({ const Value t231603 = x_93927; ({ const Value t231604[] = {Value(0.0), Value(((-b_93938) * 0.3)), Value(((-a2_93937) * 0.5)), Value((b_93938 * 0.5))}; invoke(t231603, NM(212), SITE(146617), t231604, uint32_t(4)); }); });
}
} else {
if (equal(ty_93935, get(G.BIT_3475, NM(678), SITE(146618)))) {
{
(void)({ const Value t231605 = x_93927; ({ const Value t231606[] = {Value(((-a2_93937) * 0.5)), Value(((-b_93938) * 0.5))}; invoke(t231605, NM(166), SITE(146619), t231606, uint32_t(2)); }); });
(void)({ const Value t231607 = x_93927; ({ const Value t231608[] = {Value((a2_93937 * 0.5)), Value(((-b_93938) * 0.05))}; invoke(t231607, NM(165), SITE(146620), t231608, uint32_t(2)); }); });
(void)({ const Value t231609 = x_93927; ({ const Value t231610[] = {Value((a2_93937 * 0.5)), Value((b_93938 * 0.2))}; invoke(t231609, NM(165), SITE(146621), t231610, uint32_t(2)); }); });
(void)({ const Value t231611 = x_93927; ({ const Value t231612[] = {Value(((-a2_93937) * 0.5)), Value((b_93938 * 0.5))}; invoke(t231611, NM(165), SITE(146622), t231612, uint32_t(2)); }); });
(void)({ const Value t231613 = x_93927; invoke(t231613, NM(164), SITE(146623), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_93935, get(G.BIT_3475, NM(1407), SITE(146624)))) {
{
(void)({ const Value t231614 = x_93927; ({ const Value t231615[] = {Value(((-a2_93937) * 0.5)), Value(0.0)}; invoke(t231614, NM(166), SITE(146625), t231615, uint32_t(2)); }); });
(void)({ const Value t231616 = x_93927; ({ const Value t231617[] = {Value(0.0), Value((-b_93938)), Value((a2_93937 * 0.5)), Value(((-b_93938) * 0.3))}; invoke(t231616, NM(212), SITE(146626), t231617, uint32_t(4)); }); });
(void)({ const Value t231618 = x_93927; ({ const Value t231619[] = {Value((a2_93937 * 0.42)), Value((b_93938 * 0.3))}; invoke(t231618, NM(165), SITE(146627), t231619, uint32_t(2)); }); });
(void)({ const Value t231620 = x_93927; ({ const Value t231621[] = {Value(0.0), Value((b_93938 * 0.5)), Value(((-a2_93937) * 0.5)), Value(0.0)}; invoke(t231620, NM(212), SITE(146628), t231621, uint32_t(4)); }); });
}
} else {
if (equal(ty_93935, get(G.BIT_3475, NM(1169), SITE(146629)))) {
{
(void)({ Value t231622 = element(B12_93930, (i_93933 + 4.0)); double t231623 = i_93933; f4713(x_93927, a2_93937, b_93938, t231622, t231623, k_93931, T4_93939, get(self, NM(1199), SITE(146630))); });
(void)({ const Value t231624 = x_93927; invoke(t231624, NM(38), SITE(146631), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_93935, get(G.BIT_3475, NM(3449), SITE(146632)))) {
{
(void)({ const Value t231625 = x_93927; ({ const Value t231626[] = {Value(((-a2_93937) * 0.5)), Value(0.0)}; invoke(t231625, NM(166), SITE(146633), t231626, uint32_t(2)); }); });
(void)({ const Value t231627 = x_93927; ({ const Value t231628[] = {Value(((-a2_93937) * 0.1)), Value(((-a2_93937) * 0.3)), Value((a2_93937 * 0.1)), Value(0.0)}; invoke(t231627, NM(212), SITE(146634), t231628, uint32_t(4)); }); });
(void)({ const Value t231629 = x_93927; ({ const Value t231630[] = {Value((a2_93937 * 0.3)), Value((a2_93937 * 0.2)), Value((a2_93937 * 0.5)), Value(((-a2_93937) * 0.05))}; invoke(t231629, NM(212), SITE(146635), t231630, uint32_t(4)); }); });
(void)({ const Value t231631 = TX(82); set(x_93927, NM(157), t231631, SITE(146636)); t231631; });
(void)({ const double t231632 = 1.4; set(x_93927, NM(162), Value(t231632), SITE(146637)); t231632; });
(void)({ const Value t231634 = ({ const Value t231633[] = {TX(1633)}; call(T4_93939, undefined, t231633, uint32_t(1)); }); set(x_93927, NM(158), t231634, SITE(146638)); t231634; });
(void)({ const Value t231635 = x_93927; invoke(t231635, NM(163), SITE(146639), nullptr, uint32_t(0)); });
(void)({ const Value t231636 = x_93927; invoke(t231636, NM(38), SITE(146640), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t231637 = x_93927; ({ const Value t231638[] = {Value(((-a2_93937) * 0.5)), Value(((-b_93938) * 0.5)), Value(a2_93937), Value(b_93938)}; invoke(t231637, NM(214), SITE(146641), t231638, uint32_t(4)); }); });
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
(void)({ const Value t231639 = x_93927; invoke(t231639, NM(161), SITE(146642), nullptr, uint32_t(0)); });
(void)({ const Value t231640 = x_93927; invoke(t231640, NM(163), SITE(146643), nullptr, uint32_t(0)); });
(void)({ const Value t231641 = x_93927; invoke(t231641, NM(38), SITE(146644), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// constructor 140234
Value w16073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t231912 = ({ Obj* t231911 = object(1); copyInto(t231911, G.REST2_4290); Value{t231911}; }); set(self, NM(221), t231912, SITE(146838)); t231912; });
(void)({ const double t231913 = (-1.0); set(self, NM(122), Value(t231913), SITE(146839)); t231913; });
(void)({ const Value t231914 = TX(2); set(self, NM(56), t231914, SITE(146840)); t231914; });
(void)({ const Value t231915 = null; set(self, NM(509), t231915, SITE(146841)); t231915; });
(void)({ const Value t231917 = ({ const Value t231916[] = {Value(340.0)}; construct(global(NM(510), SITE(146842)), t231916, uint32_t(1)); }); set(self, NM(519), t231917, SITE(146843)); t231917; });
(void)({ const bool t231918 = false; set(self, NM(479), Value(t231918), SITE(146844)); t231918; });
(void)({ const Value t231919 = Value(array()); set(self, NM(3489), t231919, SITE(146845)); t231919; });
(void)({ const double t231920 = 0.0; set(self, NM(1206), Value(t231920), SITE(146846)); t231920; });
(void)({ const double t231921 = 0.0; set(self, NM(1122), Value(t231921), SITE(146847)); t231921; });
(void)({ const Value t231922 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(106), t231922, SITE(146848)); t231922; });
return self;
}
// marks 140605
Value w16094(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94261 = c[0]; Value q2_94262 = c[1]; Value L3_94263 = c[2]; Value from3_94264 = c[3]; 
Value f3_94265 = get(self, NM(509), SITE(147429)); Value l_94266 = ({ const Value t232514 = self; Value t232513 = get(t232514, NM(1288), SITE(147430)); if (!truthy(t232513)) { t232513 = ({ const Value t232515[] = {Value((700.0 * 54.0))}; construct(global(NM(510), SITE(147432)), t232515, uint32_t(1)); }); set(t232514, NM(1288), t232513, SITE(147431)); } t232513; }); Value e_94267 = get(A3_94261, NM(805), SITE(147433)); Value g_94268 = get(get(A3_94261, NM(312), SITE(147434)), NM(236), SITE(147435)); Value pale2_94269 = ({ const Value t232518 = ({ const Value t232516 = L3_94263; ({ const Value t232517[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t232516, NM(267), SITE(147436), t232517, uint32_t(1)); }); }); ({ const Value t232519[] = {Value(function(w16095, "", 1, {}, 2))}; invoke(t232518, NM(16), SITE(147437), t232519, uint32_t(1)); }); });
Box* j_94270 = box(Value(0.0));
Value strip5_94271 = Value(function(w16096, "strip5", 7, {Value(reinterpret_cast<uint64_t>(j_94270), 0), l_94266, A3_94261, q2_94262, e_94267, self}, 2));
double t_94272 = (num(get(get(self, NM(128), SITE(147438)), NM(4), SITE(147439))) * 0.42); Value RUB2_94273 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t232521; t232521 = ({ const Value t232522 = f3_94265; if (t232522.none()) goto L232520; get(t232522, NM(1302), SITE(147440)); }); L232520: t232521; }))) {
{ double i_94288 = 0.0;
for (; ({ double t232524 = i_94288; less(Value(t232524), lengthOf(get(f3_94265, NM(1302), SITE(147441)), SITE(147442)), 0); }); (void)(i_94288 = (i_94288 + 4.0))) {
{
Value k_94289 = ({ Value t232525 = get(f3_94265, NM(1302), SITE(147443)); element(t232525, (i_94288 + 3.0)); });
if ((!truthy(k_94289) || less(({ Value t232526 = get(f3_94265, NM(1302), SITE(147444)); element(t232526, (i_94288 + 1.0)); }), from3_94264, 0))) {
continue;
}
const Value t232530 = listOf(listed({({ Value t232527 = get(f3_94265, NM(1302), SITE(147445)); element(t232527, i_94288); }), ({ Value t232528 = get(f3_94265, NM(1302), SITE(147446)); element(t232528, (i_94288 + 1.0)); }), ({ Value t232529 = get(f3_94265, NM(1302), SITE(147447)); element(t232529, (i_94288 + 2.0)); })})); Value x02_94290 = element(t232530, 0.0); Value x12_94291 = element(t232530, 1.0); Value dark5_94292 = element(t232530, 2.0);
if (equal(k_94289, Value(1.0))) {
{
(void)({ const Value t232531[] = {x02_94290, Value((-t_94272)), x12_94291, Value((-t_94272)), Value(0.13), RUB2_94273, Value((0.75 * num(dark5_94292)))}; call(strip5_94271, undefined, t232531, uint32_t(7)); });
(void)({ const Value t232532[] = {x02_94290, Value(t_94272), x12_94291, Value(t_94272), Value(0.13), RUB2_94273, Value((0.75 * num(dark5_94292)))}; call(strip5_94271, undefined, t232532, uint32_t(7)); });
}
} else {
if (equal(k_94289, Value(2.0))) {
(void)({ const Value t232533[] = {x02_94290, Value(0.12), x12_94291, Value(0.12), Value((0.2 + (0.1 * num(dark5_94292)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark5_94292)))}; call(strip5_94271, undefined, t232533, uint32_t(7)); });
} else {
(void)({ const Value t232534[] = {x02_94290, Value((equal(get(self, NM(56), SITE(147448)), TX(6748)) ? t_94272 : (-0.1))), x12_94291, Value((equal(get(self, NM(56), SITE(147449)), TX(6748)) ? t_94272 : (-0.1))), Value(0.05), pale2_94269, Value((0.55 * num(dark5_94292)))}; call(strip5_94271, undefined, t232534, uint32_t(7)); });
}
}
}
} }
}
for (Walk t232535(get(self, NM(3489), SITE(147450))); t232535.next();) { const Value t232536 = listOf(t232535.now()); Value x02_94293 = element(t232536, 0.0); Value z0_94294 = element(t232536, 1.0); Value x12_94295 = element(t232536, 2.0); Value z1_94296 = element(t232536, 3.0); Value dark5_94297 = element(t232536, 4.0); Value k_94298 = element(t232536, 5.0);
(void)({ const Value t232537[] = {x02_94293, z0_94294, x12_94295, z1_94296, Value((truthy(k_94298) ? 0.05 : 0.11)), (truthy(k_94298) ? pale2_94269 : RUB2_94273), Value((0.85 * num(dark5_94297)))}; call(strip5_94271, undefined, t232537, uint32_t(7)); });
}
if (!truthy(j_94270->v)) {
return undefined;
}
(void)({ const Value t232538 = g_94268; ({ const Value t232539[] = {get(g_94268, NM(1673), SITE(147451))}; invoke(t232538, NM(1674), SITE(147452), t232539, uint32_t(1)); }); });
(void)({ const Value t232540 = g_94268; ({ const Value t232541[] = {Value(false)}; invoke(t232540, NM(1675), SITE(147453), t232541, uint32_t(1)); }); });
(void)({ const Value t232542 = get(A3_94261, NM(312), SITE(147454)); ({ const Value t232543[] = {TX(2379)}; invoke(t232542, NM(599), SITE(147455), t232543, uint32_t(1)); }); });
(void)({ const Value t232544 = g_94268; ({ const Value t232545[] = {element(get(get(get(get(get(A3_94261, NM(312), SITE(147456)), NM(221), SITE(147457)), NM(857), SITE(147458)), NM(853), SITE(147459)), NM(53), SITE(147460)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t232544, NM(1676), SITE(147461), t232545, uint32_t(4)); }); });
(void)({ const Value t232546 = get(A3_94261, NM(312), SITE(147462)); ({ const Value t232547[] = {TX(2379), l_94266, j_94270->v}; invoke(t232546, NM(790), SITE(147463), t232547, uint32_t(3)); }); });
(void)({ const Value t232548 = g_94268; ({ const Value t232549[] = {Value(true)}; invoke(t232548, NM(1675), SITE(147464), t232549, uint32_t(1)); }); });
return undefined;
}
// waits 140986
Value w16122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2132), SITE(147786)))) {
return made(SHAPE(2222), {get(self, NM(2132), SITE(147787))});
}
if ((!truthy(({ const Value t232957 = self; invoke(t232957, NM(1405), SITE(147788), nullptr, uint32_t(0)); })) && less(get(self, NM(135), SITE(147789)), Value(0.0), 2))) {
return null;
}
Value A3_94498 = get(self, NM(1385), SITE(147790));
if (truthy(get(self, NM(2075), SITE(147791)))) {
return made(SHAPE(528), {Value(1.0)});
}
if (!truthy(({ const Value t232958 = self; invoke(t232958, NM(1405), SITE(147792), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(2128), {({ const Value t232959[] = {A3_94498, ({ const Value t232960 = get(self, NM(3506), SITE(147793)); truthy(t232960) ? t232960 : Value(0.0); }), get(self, NM(193), SITE(147794))}; call(G.parts2_216, undefined, t232959, uint32_t(3)); })});
}
// draw 141049
Value w16131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94512 = c[0]; Value box10_94513 = c[1]; Value st4_94514 = c[2]; Value q2_94515 = c[3]; Value flat10_94516 = c[4]; 
Value on13_94517 = ({ const bool t233012 = less(get(self, NM(135), SITE(147874)), Value(1.0), 3); !t233012 ? Value(t233012) : ({ const Value t233011 = self; invoke(t233011, NM(1405), SITE(147875), nullptr, uint32_t(0)); }); }); Value r_94518 = (truthy(on13_94517) ? ({ const Value t233013 = self; ({ const Value t233014[] = {x_94512, box10_94513, st4_94514, q2_94515}; invoke(t233013, NM(398), SITE(147876), t233014, uint32_t(4)); }); }) : null);
(void)({ const bool t233015 = !!truthy(r_94518); set(self, NM(1125), Value(t233015), SITE(147877)); t233015; });
if (truthy(r_94518)) {
return r_94518;
}
Value f3_94519 = call(flat10_94516, undefined, nullptr, uint32_t(0));
if (!truthy(on13_94517)) {
(void)({ const Value t233016 = self; ({ const Value t233017[] = {x_94512, box10_94513, st4_94514, q2_94515}; invoke(t233016, NM(398), SITE(147878), t233017, uint32_t(4)); }); });
}
return f3_94519;
}
// three 141252
Value w16163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t233384; t233384 = ({ const Value t233385 = get(self, NM(3519), SITE(148275)); if (t233385.none()) goto L233383; get(t233385, NM(1701), SITE(148276)); }); L233383: t233384; })));
}
// function 141294
Value w16169(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_94646 = c.fn->held_()[0];  Value o_94656 = c[0]; 
Value h4_94657 = get(ve_94646, NM(120), SITE(148346));
if (truthy(h4_94657)) {
{
for (Keys t233436(h4_94657); t233436.next();) { Value k_94658 = t233436.now();
if (!truthy(({ const Value t233437 = G.PLACE2_4309; ({ const Value t233438[] = {k_94658}; invoke(t233437, NM(57), SITE(148347), t233438, uint32_t(1)); }); }))) {
(void)({ const Value t233439 = element(h4_94657, k_94658); put(o_94656, k_94658, t233439); t233439; });
}
}
}
}
return o_94656;
}
// function 141932
Value w16216(const Call& c) { (void)c;     Value c2_94933 = c[0]; 
return get(c2_94933, NM(110), SITE(149301));
}
// load 143433
static Sleeper g16385(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t236230 = c[0]; if (t236230.undef()) t236230 = null; Value index_95384 = t236230; 
{ bool t236233 = false; Value t236232; try {
Value d_95385 = ({ const Value t236238 = index_95384; truthy(t236238) ? t236238 : (co_await Wait{({ const Value t236236 = ({ const Value t236234[] = {({ const Value t236235[] = {TX(13995), TX(13394)}; construct(global(NM(3257), SITE(151073)), t236235, uint32_t(2)); })}; call(global(NM(1208), SITE(151072)), undefined, t236234, uint32_t(1)); }); ({ const Value t236237[] = {Value(function(w16386, "", 1, {}, 2))}; invoke(t236236, NM(1219), SITE(151074), t236237, uint32_t(1)); }); })}); });
(void)({ const Value t236241 = ({ const Value t236239 = get(d_95385, NM(3577), SITE(151075)); ({ const Value t236240[] = {Value(function(w16387, "", 1, {}, 2))}; invoke(t236239, NM(16), SITE(151076), t236240, uint32_t(1)); }); }); set(self, NM(3577), t236241, SITE(151077)); t236241; });
(void)({ const Value t236242 = Value(object()); set(self, NM(1506), t236242, SITE(151078)); t236242; });
for (Walk t236243(get(self, NM(3577), SITE(151079))); t236243.next();) { Value c2_95396 = t236243.now();
(void)({ const Value t236247 = ({ const Value t236245 = get(self, NM(1506), SITE(151080)); const Value t236246 = get(c2_95396, NM(2093), SITE(151081)); Value t236244 = element(t236245, t236246); if (!truthy(t236244)) { t236244 = Value(array()); put(t236245, t236246, t236244); } t236244; }); ({ const Value t236248[] = {c2_95396}; invoke(t236247, NM(2), SITE(151082), t236248, uint32_t(1)); }); });
}
(void)({ const bool t236249 = true; set(self, NM(1879), Value(t236249), SITE(151083)); t236249; });
(void)({ const Value t236250 = add(get(self, NM(122), SITE(151084)), Value(6.0)); set(self, NM(3589), t236250, SITE(151085)); t236250; });
}
 catch (Thrown& t236231) { t236233 = true; t236232 = t236231.v; } if (t236233) { Value e_95397 = t236232;
(void)({ const Value t236251 = global(NM(2281), SITE(151086)); ({ const Value t236252[] = {TX(13996), e_95397}; invoke(t236251, NM(36), SITE(151087), t236252, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w16385(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16385(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 143453
Value w16389(const Call& c) { (void)c;     Value r_95400 = c[0]; 
return (truthy(get(r_95400, NM(1215), SITE(151114))) ? ({ const Value t236278 = r_95400; invoke(t236278, NM(3630), SITE(151113), nullptr, uint32_t(0)); }) : null);
}
// chain 143483
Value w16396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_95410 = get(get(self, NM(182), SITE(151157)), NM(1992), SITE(151158)); Value to_95411 = (equal(({ Value t236323; t236323 = ({ const Value t236324 = get(get(self, NM(182), SITE(151162)), NM(419), SITE(151163)); if (t236324.none()) goto L236322; get(t236324, NM(3634), SITE(151164)); }); L236322: t236323; }), c2_95410) ? get(get(self, NM(182), SITE(151159)), NM(419), SITE(151160)) : get(c2_95410, NM(3633), SITE(151161)));
if (equal(c2_95410, get(self, NM(1992), SITE(151165)))) {
{
if (!equal(to_95411, get(self, NM(504), SITE(151166)))) {
{
(void)({ const Value t236325 = get(self, NM(924), SITE(151167)); invoke(t236325, NM(3562), SITE(151168), nullptr, uint32_t(0)); });
(void)({ const Value t236326 = get(self, NM(924), SITE(151169)); ({ const Value t236327[] = {({ const Value t236328 = to_95411; set(self, NM(504), t236328, SITE(151170)); t236328; })}; invoke(t236326, NM(3635), SITE(151171), t236327, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t236329 = c2_95410; set(self, NM(1992), t236329, SITE(151172)); t236329; });
(void)({ const Value t236330 = to_95411; set(self, NM(504), t236330, SITE(151173)); t236330; });
(void)({ const Value t236331 = null; set(self, NM(571), t236331, SITE(151174)); t236331; });
(void)({ const Value t236332 = Value(object()); set(self, NM(490), t236332, SITE(151175)); t236332; });
(void)({ const Value t236333 = get(self, NM(1358), SITE(151176)); ({ const Value t236334[] = {Value(function(w16397, "", 1, {}, 2))}; invoke(t236333, NM(21), SITE(151177), t236334, uint32_t(1)); }); });

(void)({ const Value t236335 = f16398(0.0, c2_95410); set(self, NM(924), t236335, SITE(151178)); t236335; });
Value lim__95414 = ({ const Value t236336 = c2_95410; invoke(t236336, NM(3636), SITE(151179), nullptr, uint32_t(0)); });
(void)({ const double t236337 = (-12.0); set(get(lim__95414, NM(3637), SITE(151180)), NM(495), Value(t236337), SITE(151181)); t236337; });
(void)({ const double t236338 = 8.0; set(get(lim__95414, NM(658), SITE(151182)), NM(495), Value(t236338), SITE(151183)); t236338; });
(void)({ const double t236339 = 8.0; set(get(lim__95414, NM(1865), SITE(151184)), NM(495), Value(t236339), SITE(151185)); t236339; });
(void)({ const double t236340 = 0.004; set(get(lim__95414, NM(3638), SITE(151186)), NM(495), Value(t236340), SITE(151187)); t236340; });
(void)({ const double t236341 = 0.22; set(get(lim__95414, NM(3639), SITE(151188)), NM(495), Value(t236341), SITE(151189)); t236341; });
(void)({ const Value t236342 = f16399(TX(13999), 16000.0, c2_95410); set(self, NM(284), t236342, SITE(151190)); t236342; });
Value cut3_95415 = f16399(TX(14000), 110.0, c2_95410);
(void)({ const Value t236343 = f16398(1.0, c2_95410); set(self, NM(197), t236343, SITE(151191)); t236343; });
(void)({ const Value t236344 = get(self, NM(197), SITE(151192)); ({ const Value t236345[] = {cut3_95415}; invoke(t236344, NM(3635), SITE(151193), t236345, uint32_t(1)); }); });
(void)({ const Value t236346 = f16398(1.0, c2_95410); set(self, NM(533), t236346, SITE(151194)); t236346; });
(void)({ const Value t236347 = get(self, NM(533), SITE(151195)); ({ const Value t236348[] = {cut3_95415}; invoke(t236347, NM(3635), SITE(151196), t236348, uint32_t(1)); }); });
(void)({ const Value t236349 = cut3_95415; ({ const Value t236350[] = {get(self, NM(284), SITE(151197))}; invoke(t236349, NM(3635), SITE(151198), t236350, uint32_t(1)); }); });
(void)({ const Value t236351 = get(self, NM(284), SITE(151199)); ({ const Value t236352[] = {lim__95414}; invoke(t236351, NM(3635), SITE(151200), t236352, uint32_t(1)); }); });
(void)({ const Value t236353 = lim__95414; ({ const Value t236354[] = {get(self, NM(924), SITE(151201))}; invoke(t236353, NM(3635), SITE(151202), t236354, uint32_t(1)); }); });
(void)({ const Value t236355 = get(self, NM(924), SITE(151203)); ({ const Value t236356[] = {to_95411}; invoke(t236355, NM(3635), SITE(151204), t236356, uint32_t(1)); }); });
Value d_95416 = ({ const Value t236357 = c2_95410; ({ const Value t236358[] = {Value(0.3)}; invoke(t236357, NM(3640), SITE(151205), t236358, uint32_t(1)); }); }); Value l_95417 = f16399(TX(13999), 2100.0, c2_95410); Value e_95418 = f16398(0.2, c2_95410);
(void)({ const double t236359 = 0.094; set(get(d_95416, NM(3641), SITE(151206)), NM(495), Value(t236359), SITE(151207)); t236359; });
(void)({ const Value t236360 = get(self, NM(197), SITE(151208)); ({ const Value t236361[] = {d_95416}; invoke(t236360, NM(3635), SITE(151209), t236361, uint32_t(1)); }); });
(void)({ const Value t236362 = d_95416; ({ const Value t236363[] = {l_95417}; invoke(t236362, NM(3635), SITE(151210), t236363, uint32_t(1)); }); });
(void)({ const Value t236364 = l_95417; ({ const Value t236365[] = {e_95418}; invoke(t236364, NM(3635), SITE(151211), t236365, uint32_t(1)); }); });
(void)({ const Value t236366 = e_95418; ({ const Value t236367[] = {cut3_95415}; invoke(t236366, NM(3635), SITE(151212), t236367, uint32_t(1)); }); });
Value fb2_95419 = f16398(0.42, c2_95410);
(void)({ const Value t236368 = l_95417; ({ const Value t236369[] = {fb2_95419}; invoke(t236368, NM(3635), SITE(151213), t236369, uint32_t(1)); }); });
(void)({ const Value t236370 = fb2_95419; ({ const Value t236371[] = {d_95416}; invoke(t236370, NM(3635), SITE(151214), t236371, uint32_t(1)); }); });
(void)({ const Value t236372 = f16398(1.0, c2_95410); set(self, NM(299), t236372, SITE(151215)); t236372; });
(void)({ const Value t236373 = get(self, NM(299), SITE(151216)); ({ const Value t236374[] = {get(self, NM(197), SITE(151217))}; invoke(t236373, NM(3635), SITE(151218), t236374, uint32_t(1)); }); });
Value w_95420 = ({ const Value t236375 = c2_95410; ({ const Value t236376[] = {Value(0.05)}; invoke(t236375, NM(3640), SITE(151219), t236376, uint32_t(1)); }); }); Value a2_95421 = f16398(0.55, c2_95410); Value b_95422 = f16398((-0.55), c2_95410); Value m3_95423 = ({ const Value t236377 = c2_95410; ({ const Value t236378[] = {Value(2.0)}; invoke(t236377, NM(3642), SITE(151220), t236378, uint32_t(1)); }); });
(void)({ const double t236379 = 0.0127; set(get(w_95420, NM(3641), SITE(151221)), NM(495), Value(t236379), SITE(151222)); t236379; });
(void)({ const Value t236380 = get(self, NM(299), SITE(151223)); ({ const Value t236381[] = {w_95420}; invoke(t236380, NM(3635), SITE(151224), t236381, uint32_t(1)); }); });
(void)({ const Value t236382 = w_95420; ({ const Value t236383[] = {a2_95421}; invoke(t236382, NM(3635), SITE(151225), t236383, uint32_t(1)); }); });
(void)({ const Value t236384 = w_95420; ({ const Value t236385[] = {b_95422}; invoke(t236384, NM(3635), SITE(151226), t236385, uint32_t(1)); }); });
(void)({ const Value t236386 = a2_95421; ({ const Value t236387[] = {m3_95423, Value(0.0), Value(0.0)}; invoke(t236386, NM(3635), SITE(151227), t236387, uint32_t(3)); }); });
(void)({ const Value t236388 = b_95422; ({ const Value t236389[] = {m3_95423, Value(0.0), Value(1.0)}; invoke(t236388, NM(3635), SITE(151228), t236389, uint32_t(3)); }); });
(void)({ const Value t236390 = m3_95423; ({ const Value t236391[] = {get(self, NM(197), SITE(151229))}; invoke(t236390, NM(3635), SITE(151230), t236391, uint32_t(1)); }); });
return undefined;
}
// mix 143651
Value w16413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95467 = c[0]; Value dt_95468 = c[1]; 
if ((!truthy(({ const Value t236548 = self; invoke(t236548, NM(3629), SITE(151395), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(182), SITE(151396)), NM(1992), SITE(151397)), NM(520), SITE(151398)), TX(14001)))) {
return undefined;
}
(void)({ const Value t236549 = self; invoke(t236549, NM(3449), SITE(151399), nullptr, uint32_t(0)); });
Value here3_95469 = ({ const Value t236550 = self; invoke(t236550, NM(120), SITE(151400), nullptr, uint32_t(0)); }); Value S37_95470 = get(self, NM(3579), SITE(151401)); Value c2_95471 = get(self, NM(1992), SITE(151402)); Value a2_95472 = get(c2_95471, NM(3625), SITE(151403));
double x_95473 = (Jmax(0.0, (std::fabs((num(({ const Value t236551 = get(t_95467, NM(1755), SITE(151404)); truthy(t236551) ? t236551 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near13_95474 = Jmax(0.42, (1.0 / (1.0 + (x_95473 * x_95473)))); double loud_95475 = (truthy(get(t_95467, NM(2322), SITE(151408))) ? ({ Value t236558 = ({ const Value t236552[] = {Value(({ Value t236555 = ({ const Value t236553 = get(t_95467, NM(0), SITE(151405)); truthy(t236553) ? t236553 : Value(0.0); }); (num(t236555) / num(({ const Value t236554 = get(t_95467, NM(1845), SITE(151406)); truthy(t236554) ? t236554 : Value(7000.0); }))); }))}; call(G.lim2_4383, undefined, t236552, uint32_t(1)); }); (num(t236558) * (0.3 + (0.7 * num(({ const Value t236556[] = {({ const Value t236557 = get(t_95467, NM(2646), SITE(151407)); truthy(t236557) ? t236557 : Value(0.0); })}; call(G.lim2_4383, undefined, t236556, uint32_t(1)); }))))); }) : 0.0); bool talk3_95476 = less(({ const Value t236559 = get(t_95467, NM(2286), SITE(151409)); truthy(t236559) ? t236559 : Value(0.0); }), Value(0.0), 1); double open11_95477 = (equal(get(self, NM(726), SITE(151410)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t236561 = add(({ const Value t236560 = get(self, NM(378), SITE(151411)); truthy(t236560) ? t236560 : Value(0.0); }), dt_95468); set(self, NM(378), t236561, SITE(151412)); t236561; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t236562 = 0.0; set(self, NM(378), Value(t236562), SITE(151413)); t236562; });
(void)({ const double t236564 = (num(({ const Value t236563 = get(self, NM(409), SITE(151414)); !t236563.none() ? t236563 : Value(0.0); })) - 0.05); set(self, NM(409), Value(t236564), SITE(151415)); t236564; });
if (less(get(self, NM(409), SITE(151416)), Value(0.0), 2)) {
{
(void)({ const double t236565 = (1.5 + (3.0 * chance())); set(self, NM(409), Value(t236565), SITE(151417)); t236565; });
(void)({ const double t236566 = ((chance() * 2.0) - 1.0); set(self, NM(3661), Value(t236566), SITE(151418)); t236566; });
}
}
(void)({ const Value t236572 = ({ Value t236571 = ({ const Value t236567 = get(self, NM(1256), SITE(151419)); truthy(t236567) ? t236567 : Value(0.0); }); add(t236571, Value((({ Value t236570 = ({ const Value t236568 = get(self, NM(3661), SITE(151420)); truthy(t236568) ? t236568 : Value(0.0); }); (num(t236570) - num(({ const Value t236569 = get(self, NM(1256), SITE(151421)); truthy(t236569) ? t236569 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1256), t236572, SITE(151422)); t236572; });
Value w_95478 = get(self, NM(1256), SITE(151423));
(void)({ const Value t236573 = get(get(self, NM(924), SITE(151424)), NM(627), SITE(151425)); ({ const Value t236574[] = {Value(({ double t236576 = (((((num(get(self, NM(2329), SITE(151426))) * open11_95477) * (0.35 + (0.65 * near13_95474))) * (talk3_95476 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_95475))) * 1.4); (t236576 * num(({ const Value t236575[] = {Value((2.6 * num(w_95478)))}; call(G.db_4384, undefined, t236575, uint32_t(1)); }))); })), a2_95472, Value(0.12)}; invoke(t236573, NM(3627), SITE(151427), t236574, uint32_t(3)); }); });
(void)({ const Value t236577 = get(get(self, NM(284), SITE(151428)), NM(3645), SITE(151429)); ({ const Value t236578[] = {Value(({ double t236579 = ((equal(get(self, NM(726), SITE(151430)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near13_95474))); (t236579 * (1.0 + (0.3 * num(w_95478)))); })), a2_95472, Value(0.15)}; invoke(t236577, NM(3627), SITE(151431), t236578, uint32_t(3)); }); });
Value kind3_95479 = (truthy(here3_95469) ? element(listed({TX(2), TX(1013), TX(14002), TX(72)}), S37_95470) : TX(2));
if (truthy(({ const bool t236587 = !equal(({ const Value t236583 = ({ Value t236581; t236581 = ({ const Value t236582 = get(self, NM(571), SITE(151432)); if (t236582.none()) goto L236580; get(t236582, NM(56), SITE(151433)); }); L236580: t236581; }); truthy(t236583) ? t236583 : TX(2); }), kind3_95479); t236587 ? Value(t236587) : ({ Value t236585; t236585 = ({ const Value t236586 = get(self, NM(571), SITE(151434)); if (t236586.none()) goto L236584; get(t236586, NM(2132), SITE(151435)); }); L236584: t236585; }); }))) {
{
if (truthy(get(self, NM(571), SITE(151436)))) {
{
(void)({ const Value t236588 = self; ({ const Value t236589[] = {get(self, NM(571), SITE(151437)), Value(0.0), Value(2.0), Value(true)}; invoke(t236588, NM(984), SITE(151438), t236589, uint32_t(4)); }); });
if (truthy(get(get(self, NM(571), SITE(151439)), NM(2132), SITE(151440)))) {
(void)({ const Value t236590 = add(get(self, NM(122), SITE(151441)), Value(20.0)); set(self, NM(3662), t236590, SITE(151442)); t236590; });
}
(void)({ const Value t236591 = null; set(self, NM(571), t236591, SITE(151443)); t236591; });
}
}
if (truthy(({ const Value t236595 = ({ const Value t236592 = kind3_95479; !truthy(t236592) ? t236592 : Value(!truthy(get(self, NM(3209), SITE(151444)))); }); !truthy(t236595) ? t236595 : Value(({ Value t236594 = get(self, NM(122), SITE(151445)); less(t236594, ({ const Value t236593 = get(self, NM(3662), SITE(151446)); truthy(t236593) ? t236593 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t236596 = true; set(self, NM(3209), Value(t236596), SITE(151447)); t236596; });
(void)({ const Value t236599 = ({ const Value t236597 = self; ({ const Value t236598[] = {kind3_95479}; invoke(t236597, NM(937), SITE(151448), t236598, uint32_t(1)); }); }); ({ const Value t236600[] = {Value(function(w16414, "", 1, {self}, 2))}; invoke(t236599, NM(1219), SITE(151449), t236600, uint32_t(1)); }); });
}
}
}
}
Value want_95480 = ({ const Value t236601 = self; invoke(t236601, NM(289), SITE(151450), nullptr, uint32_t(0)); });
if (truthy(({ Value t236603; t236603 = ({ const Value t236604 = get(self, NM(571), SITE(151451)); if (t236604.none()) goto L236602; get(t236604, NM(627), SITE(151452)); }); L236602: t236603; }))) {
(void)({ const Value t236605 = get(get(get(self, NM(571), SITE(151453)), NM(627), SITE(151454)), NM(627), SITE(151455)); ({ const Value t236606[] = {get(want_95480, NM(571), SITE(151456)), a2_95472, Value((less(get(self, NM(2138), SITE(151458)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3583), SITE(151457))) ? 0.5 : 0.6)))}; invoke(t236605, NM(3627), SITE(151459), t236606, uint32_t(3)); }); });
}
for (Keys t236607(G.LAYER_4385); t236607.next();) { Value k_95482 = t236607.now();
{
Value L3_95483 = ({ const Value t236609 = get(self, NM(490), SITE(151460)); const Value t236610 = k_95482; Value t236608 = element(t236609, t236610); if (!truthy(t236608)) { t236608 = made(SHAPE(2286), {null, Value(0.0), Value((-99.0))}); put(t236609, t236610, t236608); } t236608; }); Value up6_95484 = element(want_95480, k_95482); Value soon2_95485 = ({ const bool t236615 = less(up6_95484, Value(0.003), 1); t236615 ? Value(t236615) : ({ const Value t236614 = here3_95469; !truthy(t236614) ? t236614 : ({ const Value t236611 = G.LAYER_4385; const Value t236612 = element(t236611, k_95482); ({ const Value t236613[] = {self}; call(t236612, t236611, t236613, uint32_t(1)); }); }); }); });
if (truthy(({ Value t236617; t236617 = ({ const Value t236618 = get(L3_95483, NM(96), SITE(151461)); if (t236618.none()) goto L236616; get(t236618, NM(2132), SITE(151462)); }); L236616: t236617; }))) {
{
(void)({ const Value t236619 = null; set(L3_95483, NM(96), t236619, SITE(151463)); t236619; });
(void)({ const Value t236620 = add(get(self, NM(122), SITE(151464)), Value(20.0)); set(L3_95483, NM(1559), t236620, SITE(151465)); t236620; });
}
}
if (truthy(({ const Value t236624 = ({ const Value t236622 = ({ const Value t236621 = soon2_95485; !truthy(t236621) ? t236621 : Value(!truthy(get(L3_95483, NM(96), SITE(151466)))); }); !truthy(t236622) ? t236622 : Value(!truthy(get(L3_95483, NM(923), SITE(151467)))); }); !truthy(t236624) ? t236624 : Value(({ Value t236623 = get(self, NM(122), SITE(151468)); less(t236623, get(L3_95483, NM(1559), SITE(151469)), 1); })); }))) {
{
(void)({ const bool t236625 = true; set(L3_95483, NM(923), Value(t236625), SITE(151470)); t236625; });
(void)({ const Value t236628 = ({ const Value t236626 = self; ({ const Value t236627[] = {k_95482}; invoke(t236626, NM(937), SITE(151471), t236627, uint32_t(1)); }); }); ({ const Value t236629[] = {Value(function(w16415, "", 1, {L3_95483, self}, 2))}; invoke(t236628, NM(1219), SITE(151472), t236629, uint32_t(1)); }); });
}
}
if (truthy(({ Value t236631; t236631 = ({ const Value t236632 = get(L3_95483, NM(96), SITE(151473)); if (t236632.none()) goto L236630; get(t236632, NM(627), SITE(151474)); }); L236630: t236631; }))) {
{
(void)({ const Value t236633 = get(get(get(L3_95483, NM(96), SITE(151475)), NM(627), SITE(151476)), NM(627), SITE(151477)); ({ const Value t236634[] = {up6_95484, a2_95472, Value(0.5)}; invoke(t236633, NM(3627), SITE(151478), t236634, uint32_t(3)); }); });
if (truthy(soon2_95485)) {
(void)({ const Value t236635 = get(self, NM(122), SITE(151479)); set(L3_95483, NM(53), t236635, SITE(151480)); t236635; });
} else {
if ((({ Value t236636 = get(self, NM(122), SITE(151481)); (num(t236636) - num(get(L3_95483, NM(53), SITE(151482)))); }) > 25.0)) {
{
(void)({ const Value t236637 = self; ({ const Value t236638[] = {get(L3_95483, NM(96), SITE(151483)), Value(0.0), Value(0.5), Value(true)}; invoke(t236637, NM(984), SITE(151484), t236638, uint32_t(4)); }); });
(void)({ const Value t236639 = null; set(L3_95483, NM(96), t236639, SITE(151485)); t236639; });
}
}
}
}
}
}
}
return undefined;
}
// function 143769
Value w16466(const Call& c) { Globals& G = *now_; (void)c;     Value e_95548 = c[0]; 
return Value(({ double t237038 = (({ Value t237035 = ({ const Value t237032[] = {e_95548, TX(1909), TX(810), TX(14016)}; call(G.at12_4391, undefined, t237032, uint32_t(4)); }); (num(t237035) * num(({ Value t237034 = ({ double t237033 = (0.7 * num(get(e_95548, NM(263), SITE(151687)))); add(Value(t237033), get(e_95548, NM(3664), SITE(151688))); }); add(t237034, Value((0.25 * num(get(e_95548, NM(326), SITE(151689)))))); }))); }) * 0.7); (t237038 * num(add(({ const Value t237036 = e_95548; ({ const Value t237037[] = {Value(50.0), Value(310.0)}; invoke(t237036, NM(395), SITE(151690), t237037, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 143818
Value w16511(const Call& c) { Globals& G = *now_; (void)c;     Value e_95593 = c[0]; 
return Value((({ double t237327 = ({ Value t237324 = ({ const Value t237321[] = {e_95593, TX(14031), TX(14028), TX(175), TX(14032)}; call(G.at12_4391, undefined, t237321, uint32_t(5)); }); (num(t237324) * num(({ Value t237323 = ({ Value t237322 = get(e_95593, NM(326), SITE(151825)); add(t237322, Value((0.7 * num(get(e_95593, NM(3664), SITE(151826)))))); }); add(t237323, Value((truthy(get(e_95593, NM(1328), SITE(151828))) ? (0.4 * num(get(e_95593, NM(263), SITE(151827)))) : 0.0))); }))); }); (t237327 * num(({ const Value t237325 = e_95593; ({ const Value t237326[] = {Value(95.0), Value(300.0)}; invoke(t237325, NM(395), SITE(151829), t237326, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143830
Value w16522(const Call& c) { (void)c;     Value e_95604 = c[0]; 
return Value((({ Value t237392 = ({ Value t237390 = ({ const Value t237386 = e_95604; ({ const Value t237387[] = {TX(8156)}; invoke(t237386, NM(53), SITE(151858), t237387, uint32_t(1)); }); }); add(t237390, Value((0.4 * num(({ const Value t237388 = e_95604; ({ const Value t237389[] = {TX(182)}; invoke(t237388, NM(53), SITE(151859), t237389, uint32_t(1)); }); }))))); }); (num(t237392) * num(({ Value t237391 = get(e_95604, NM(326), SITE(151860)); add(t237391, Value((0.7 * num(get(e_95604, NM(3664), SITE(151861)))))); }))); }) * 0.7));
}
// function 143900
Value w16587(const Call& c) { (void)c;     Value e_95669 = c[0]; 
return Value(({ double t237915 = ({ double t237914 = ({ Value t237911 = ({ const Value t237909 = e_95669; ({ const Value t237910[] = {TX(1854), TX(1799), TX(205)}; invoke(t237909, NM(53), SITE(152083), t237910, uint32_t(3)); }); }); (num(t237911) * num(get(e_95669, NM(326), SITE(152084)))); }); (t237914 * num(({ const Value t237912 = e_95669; ({ const Value t237913[] = {Value(345.0), Value(55.0)}; invoke(t237912, NM(395), SITE(152085), t237913, uint32_t(2)); }); }))); }); (t237915 * double(less(get(e_95669, NM(182), SITE(152086)), Value(1800.0), 0))); }));
}
// function 144055
Value w16682(const Call& c) { (void)c;     Value e_95772 = c[0]; 
return Value(({ double t238420 = ({ double t238419 = ({ double t238416 = ({ Value t238415 = ({ const Value t238411 = e_95772; ({ const Value t238412[] = {TX(14010), TX(191)}; invoke(t238411, NM(53), SITE(152341), t238412, uint32_t(2)); }); }); (num(t238415) * num(({ const Value t238413 = e_95772; ({ const Value t238414[] = {Value(0.0), Value(5.0)}; invoke(t238413, NM(377), SITE(152342), t238414, uint32_t(2)); }); }))); }); (t238416 * (equal(get(e_95772, NM(376), SITE(152343)), TX(7907)) ? 1.5 : 0.5)); }); (t238419 * num(add(Value(0.5), ({ const Value t238417 = e_95772; ({ const Value t238418[] = {Value(50.0), Value(210.0)}; invoke(t238417, NM(395), SITE(152344), t238418, uint32_t(2)); }); })))); }); (t238420 * (truthy(get(e_95772, NM(3092), SITE(152345))) ? 0.5 : 1.0)); }));
}
// function 144077
Value w16702(const Call& c) { (void)c;     Value e_95792 = c[0]; 
return Value(({ Value t238560 = ({ Value t238557 = ({ const Value t238553 = e_95792; ({ const Value t238554[] = {TX(182), TX(52), TX(7995), TX(1799)}; invoke(t238553, NM(53), SITE(152415), t238554, uint32_t(4)); }); }); add(t238557, Value((0.5 * num(({ const Value t238555 = e_95792; ({ const Value t238556[] = {TX(88), TX(1746), TX(199)}; invoke(t238555, NM(53), SITE(152416), t238556, uint32_t(3)); }); }))))); }); (num(t238560) * num(({ const Value t238558 = e_95792; ({ const Value t238559[] = {Value((-1.0)), Value(4.0)}; invoke(t238558, NM(377), SITE(152417), t238559, uint32_t(2)); }); }))); }));
}
// function 144099
Value w16723(const Call& c) { (void)c;     Value e_95813 = c[0]; 
return Value(({ double t238680 = ({ Value t238679 = ({ const Value t238675 = e_95813; ({ const Value t238676[] = {TX(8156), TX(182), TX(52), TX(3334), TX(57)}; invoke(t238675, NM(53), SITE(152487), t238676, uint32_t(5)); }); }); (num(t238679) * num(({ const Value t238677 = e_95813; ({ const Value t238678[] = {Value((-3.0)), Value(1.0)}; invoke(t238677, NM(377), SITE(152488), t238678, uint32_t(2)); }); }))); }); (t238680 * (truthy(get(e_95813, NM(3092), SITE(152489))) ? 0.5 : 1.4)); }));
}
// function 144146
Value w16771(const Call& c) { Globals& G = *now_; (void)c;     Value e_95861 = c[0]; 
return Value(({ double t239030 = ({ double t239027 = ({ Value t239025 = ({ const Value t239022 = e_95861; ({ const Value t239023[] = {Value(140.0), Value(300.0)}; invoke(t239022, NM(395), SITE(152678), t239023, uint32_t(2)); }); }); (num(t239025) * num(({ Value t239024 = get(e_95861, NM(326), SITE(152679)); add(t239024, Value((0.7 * num(get(e_95861, NM(3664), SITE(152680)))))); }))); }); (t239027 * num(({ const Value t239026[] = {get(e_95861, NM(104), SITE(152681)), Value(12.0), Value(18.0)}; call(G.up4_4411, undefined, t239026, uint32_t(3)); }))); }); (t239030 * num(({ const Value t239028 = e_95861; ({ const Value t239029[] = {TX(14010), TX(52), TX(191), TX(1829)}; invoke(t239028, NM(53), SITE(152682), t239029, uint32_t(4)); }); }))); }));
}
// thunder 144537
Value w16841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t239889 = c[0]; if (t239889.undef()) t239889 = Value(0.0); Value wait_96063 = t239889; 
(void)({ const Value t239890 = get(self, NM(1947), SITE(153440)); ({ const Value t239891[] = {made(SHAPE(2295), {add(get(self, NM(122), SITE(153441)), wait_96063), Value(function(w16842, "do", 0, {self}, 2))})}; invoke(t239890, NM(2), SITE(153442), t239891, uint32_t(1)); }); });
return undefined;
}
// do 144538
Value w16842(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(216), SITE(153443)))) {
return undefined;
}
(void)({ const Value t239892 = self; ({ const Value t239893[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t239892, NM(954), SITE(153444), t239893, uint32_t(3)); }); });
(void)({ const Value t239894 = self; ({ const Value t239895[] = {Value(1.5), Value(0.4)}; invoke(t239894, NM(1605), SITE(153445), t239895, uint32_t(2)); }); });
return undefined;
}
// warm 144883
Value w16879(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L3_96217 = c[0]; 
return ({ const Value t240413 = self; ({ const Value t240414[] = {L3_96217}; invoke(t240413, NM(508), SITE(153955), t240414, uint32_t(1)); }); });
}
// warm 144981
Value w16891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_96271 = c[0]; 
if (truthy(({ const Value t240638 = ({ const bool t240637 = less(get(self, NM(119), SITE(154141)), Value(0.004), 1); !t240637 ? Value(t240637) : ({ const Value t240636 = self; invoke(t240636, NM(3629), SITE(154142), nullptr, uint32_t(0)); }); }); !truthy(t240638) ? t240638 : Value(equal(get(get(get(self, NM(182), SITE(154143)), NM(1992), SITE(154144)), NM(520), SITE(154145)), TX(14001))); }))) {
for (Walk t240639(({ const Value t240640 = L3_96271; ({ const Value t240641[] = {Value(0.0), Value(6.0)}; invoke(t240640, NM(211), SITE(154146), t240641, uint32_t(2)); }); })); t240639.next();) { Value k_96272 = t240639.now();
(void)({ const Value t240642 = self; ({ const Value t240643[] = {k_96272}; invoke(t240642, NM(1208), SITE(154147), t240643, uint32_t(1)); }); });
}
}
return undefined;
}
// filter 145827
Value f16976(Value type_96647, double f3_96648, Value c2_96616) { 
Value q2_96649 = ({ const Value t241943 = c2_96616; invoke(t241943, NM(3644), SITE(155398), nullptr, uint32_t(0)); });
(void)({ const Value t241944 = type_96647; set(q2_96649, NM(89), t241944, SITE(155399)); t241944; });
(void)({ const double t241945 = f3_96648; set(get(q2_96649, NM(3645), SITE(155400)), NM(495), Value(t241945), SITE(155401)); t241945; });
(void)({ const double t241946 = (-6.0); set(get(q2_96649, NM(1154), SITE(155402)), NM(495), Value(t241946), SITE(155403)); t241946; });
return q2_96649;
}
// function 146032
Value w16999(const Call& c) { (void)c;   const double t_96720 = num(c.fn->held_()[0]);  Value q3_96722 = c[0]; 
return Value(less(get(q3_96722, NM(53), SITE(155656)), Value(t_96720), 2));
}
// function 146205
Value w17016(const Call& c) { (void)c;      
return Value(object());
}
// function 146363
Value w17056(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t242734 = listOf(c[0]); Value q2_96901 = element(t242734, 0.0); Value n3_96902 = element(t242734, 1.0); 
return listed({q2_96901, (truthy(element(q2_96901, 4.0)) ? ({ const Value t242735 = self; invoke(t242735, NM(1269), SITE(156103), nullptr, uint32_t(0)); }) : add(n3_96902, Value((num(({ const Value t242736 = self; invoke(t242736, NM(1269), SITE(156104), nullptr, uint32_t(0)); })) * 0.15))))});
}
// function 147238
Value w17168(const Call& c) { (void)c;     Value q2_97341 = c[0]; 
return Value(less(element(q2_97341, 0.0), Value(300.0), 1));
}
// one8 147355
Value w17174(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_97381 = c.fn->held_()[0]; const Value X_97372 = c.fn->held_()[1]; const Value o_97380 = c.fn->held_()[2]; const Value g_97373 = c.fn->held_()[3]; const Value k_97371 = c.fn->held_()[4]; const Value x_97370 = c.fn->held_()[5];  Value a2_97383 = c[0]; Value ya_97384 = c[1]; Value b_97385 = c[2]; Value far7_97386 = c[3]; 
double way3_97387 = (Jsign((num(a2_97383) - num(b_97385))) * num(u_97381)); double L3_97388 = Jhypot((num(a2_97383) - num(b_97385)), num(ya_97384)); double sag_97389 = ((way3_97387 < 0.0) ? std::sqrt(((0.375 * L3_97388) * (0.0015 - way3_97387))) : (0.024 * std::exp(((-way3_97387) * 90.0)))); Value tight2_97390 = ({ const Value t244165[] = {Value((way3_97387 / 0.05))}; call(G.clamp22_4466, undefined, t244165, uint32_t(1)); }); double hum2_97391 = ({ double t244167 = (num(tight2_97390) * 0.8); (t244167 * std::sin(({ double t244166 = (num(get(self, NM(123), SITE(157303))) * 173.0); (t244166 + (num(b_97385) * 9.0)); }))); }); Value xa_97392 = ({ const Value t244168[] = {add(a2_97383, o_97380)}; call(X_97372, undefined, t244168, uint32_t(1)); }); double y02_97393 = (num(g_97373) - (num(ya_97384) * num(k_97371))); Value xb_97394 = ({ const Value t244169[] = {b_97385}; call(X_97372, undefined, t244169, uint32_t(1)); }); double mx_97395 = (num(add(xa_97392, xb_97394)) / 2.0); double my_97396 = ({ Value t244171 = add(g_97373, Value(1.2)); Jmin(num(t244171), (({ double t244170 = (num(add(Value(y02_97393), g_97373)) / 2.0); (t244170 + ((2.0 * sag_97389) * num(k_97371))); }) + hum2_97391)); }); double q2_97397 = (((way3_97387 < 0.0) && less(Value(my_97396), g_97373, 1)) ? 1.1 : 1.0);
for (Walk t244172(listed({listed({TX(14177), Value((truthy(far7_97386) ? 2.4 : 3.2))}), listed({(truthy(far7_97386) ? TX(14178) : (less(tight2_97390, Value(0.5), 1) ? TX(14179) : TX(14180))), Value(((truthy(far7_97386) ? 1.2 : 1.8) * q2_97397))})})); t244172.next();) { const Value t244173 = listOf(t244172.now()); Value c2_97402 = element(t244173, 0.0); Value l_97403 = element(t244173, 1.0);
{
(void)({ const Value t244174 = c2_97402; set(x_97370, NM(158), t244174, SITE(157304)); t244174; });
(void)({ const Value t244175 = l_97403; set(x_97370, NM(162), t244175, SITE(157305)); t244175; });
(void)({ const Value t244176 = x_97370; invoke(t244176, NM(159), SITE(157306), nullptr, uint32_t(0)); });
(void)({ const Value t244177 = x_97370; ({ const Value t244178[] = {xa_97392, Value(y02_97393)}; invoke(t244177, NM(166), SITE(157307), t244178, uint32_t(2)); }); });
(void)({ const Value t244179 = x_97370; ({ const Value t244180[] = {Value(mx_97395), Value(my_97396), xb_97394, Value((num(g_97373) - 1.5))}; invoke(t244179, NM(212), SITE(157308), t244180, uint32_t(4)); }); });
(void)({ const Value t244181 = x_97370; invoke(t244181, NM(163), SITE(157309), nullptr, uint32_t(0)); });
}
}
if (truthy(far7_97386)) {
return undefined;
}
double f3_97398 = 0.7; double h4_97399 = (1.0 - f3_97398); double rx_97400 = ({ double t244182 = (((h4_97399 * h4_97399) * num(xa_97392)) + (((2.0 * h4_97399) * f3_97398) * mx_97395)); (t244182 + ((f3_97398 * f3_97398) * num(xb_97394))); }); double ry_97401 = ((((h4_97399 * h4_97399) * y02_97393) + (((2.0 * h4_97399) * f3_97398) * my_97396)) + ((f3_97398 * f3_97398) * (num(g_97373) - 1.5)));
(void)({ const Value t244183 = x_97370; invoke(t244183, NM(31), SITE(157310), nullptr, uint32_t(0)); });
(void)({ const Value t244184 = x_97370; ({ const Value t244185[] = {Value(rx_97400), Value(ry_97401)}; invoke(t244184, NM(180), SITE(157311), t244185, uint32_t(2)); }); });
(void)({ const Value t244186 = x_97370; ({ const Value t244187[] = {Value(({ double t244189 = ((h4_97399 * (my_97396 - y02_97393)) + (f3_97398 * ((num(g_97373) - 1.5) - my_97396))); std::atan2(t244189, ({ double t244188 = (h4_97399 * (mx_97395 - num(xa_97392))); (t244188 + (f3_97398 * (num(xb_97394) - mx_97395))); })); }))}; invoke(t244186, NM(556), SITE(157312), t244187, uint32_t(1)); }); });
(void)({ const Value t244190 = TX(13754); set(x_97370, NM(25), t244190, SITE(157313)); t244190; });
(void)({ const Value t244191 = G.INK7_4469; set(x_97370, NM(158), t244191, SITE(157314)); t244191; });
(void)({ const double t244192 = 0.7; set(x_97370, NM(162), Value(t244192), SITE(157315)); t244192; });
(void)({ const Value t244193 = x_97370; invoke(t244193, NM(159), SITE(157316), nullptr, uint32_t(0)); });
(void)({ const Value t244194 = x_97370; ({ const Value t244195[] = {Value(((-0.08) * num(k_97371))), Value(((-0.055) * num(k_97371))), Value((0.16 * num(k_97371))), Value((0.1 * num(k_97371)))}; invoke(t244194, NM(214), SITE(157317), t244195, uint32_t(4)); }); });
(void)({ const Value t244196 = x_97370; invoke(t244196, NM(161), SITE(157318), nullptr, uint32_t(0)); });
(void)({ const Value t244197 = x_97370; invoke(t244197, NM(163), SITE(157319), nullptr, uint32_t(0)); });
(void)({ const Value t244198 = x_97370; invoke(t244198, NM(38), SITE(157320), nullptr, uint32_t(0)); });
(void)({ const Value t244199 = TX(14164); set(x_97370, NM(158), t244199, SITE(157321)); t244199; });
(void)({ const double t244200 = 1.4; set(x_97370, NM(162), Value(t244200), SITE(157322)); t244200; });
(void)({ const Value t244201 = x_97370; invoke(t244201, NM(159), SITE(157323), nullptr, uint32_t(0)); });
(void)({ const Value t244202 = x_97370; ({ const Value t244203[] = {xb_97394, Value((num(g_97373) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_97371)))), Value(M_PI), Value(G.TAU65_4467)}; invoke(t244202, NM(175), SITE(157324), t244203, uint32_t(5)); }); });
(void)({ const Value t244204 = x_97370; invoke(t244204, NM(163), SITE(157325), nullptr, uint32_t(0)); });
return undefined;
}
// function 149272
Value w17359(const Call& c) { (void)c;     Value l_98457 = c[0]; 
return get(l_98457, NM(64), SITE(159805));
}
// function 149809
Value w17414(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_98605 = c[0]; Value v2_98606 = c[1]; 
return ({ const Value t247760 = get(self, NM(3526), SITE(160766)); ({ const Value t247761[] = {TX(2732), made(SHAPE(1052), {k_98605, v2_98606})}; invoke(t247760, NM(2318), SITE(160767), t247761, uint32_t(2)); }); });
}
// function 150723
Value w17525(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_99014 = c.fn->held_()[0];  Value c2_99040 = c[0]; 
return ({ const Value t249140 = self; ({ const Value t249141[] = {p_99014, c2_99040}; invoke(t249140, NM(1631), SITE(162250), t249141, uint32_t(2)); }); });
}
// send 150911
Value w17543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99101 = c[0]; Value w_99102 = c[1]; 
(void)({ const Value t249337 = s2_99101; set(self, NM(77), t249337, SITE(162422)); t249337; });
(void)({ const Value t249338 = w_99102; set(self, NM(4), t249338, SITE(162423)); t249338; });
const Value t249339 = listOf(get(self, NM(2084), SITE(162424))); Value a2_99103 = element(t249339, 0.0); Value b_99104 = element(t249339, 1.0); bool quiet4_99105 = (less(s2_99101, Value(0.03), 0) && less(w_99102, Value(0.03), 0)); Value n3_99106 = ({ const Value t249340 = global(NM(1028), SITE(162425)); invoke(t249340, NM(939), SITE(162426), nullptr, uint32_t(0)); });
if (((quiet4_99105 && !truthy(a2_99103)) && !truthy(b_99104))) {
return undefined;
}
bool moved2_99107 = ((std::fabs((num(s2_99101) - num(a2_99103))) > 0.04) || (std::fabs((num(w_99102) - num(b_99104))) > 0.04));
if ((quiet4_99105 ? false : ((num(n3_99106) - num(get(self, NM(135), SITE(162427)))) < (moved2_99107 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t249341 = n3_99106; set(self, NM(135), t249341, SITE(162428)); t249341; });
(void)({ const Value t249342 = (quiet4_99105 ? listed({Value(0.0), Value(0.0)}) : listed({s2_99101, w_99102})); set(self, NM(2084), t249342, SITE(162429)); t249342; });
if (truthy(get(self, NM(3526), SITE(162430)))) {
{
{ try {
(void)({ const Value t249344 = get(self, NM(3526), SITE(162431)); ({ const Value t249345[] = {listed({(quiet4_99105 ? Value(0.0) : s2_99101), (quiet4_99105 ? Value(0.0) : w_99102)})}; invoke(t249344, NM(2585), SITE(162432), t249345, uint32_t(1)); }); });
}
 catch (Thrown& t249343) { (void)t249343; 
} }
return undefined;
}
}
Value m3_99108 = ({ Value t249347; t249347 = ({ const Value t249349 = ({ const Value t249348 = get(self, NM(739), SITE(162433)); invoke(t249348, NM(355), SITE(162434), nullptr, uint32_t(0)); }); if (t249349.none()) goto L249346; get(t249349, NM(3857), SITE(162435)); }); L249346: t249347; });
{ try {
if (quiet4_99105) {
(void)({ Value t249352; t249352 = ({ const Value t249355 = ({ const Value t249353 = m3_99108; if (t249353.none()) goto L249351; const Value t249354 = get(t249353, NM(3080), SITE(162436)); if (t249354.none()) goto L249351; call(t249354, t249353, nullptr, uint32_t(0)); }); if (t249355.none()) goto L249351; const Value t249356 = get(t249355, NM(2596), SITE(162437)); if (t249356.none()) goto L249351; ({ const Value t249357[] = {Value(function(w17544, "", 0, {}, 2))}; call(t249356, t249355, t249357, uint32_t(1)); }); }); L249351: t249352; });
} else {
(void)({ Value t249359; t249359 = ({ const Value t249363 = ({ const Value t249360 = m3_99108; if (t249360.none()) goto L249358; const Value t249361 = get(t249360, NM(3858), SITE(162438)); if (t249361.none()) goto L249358; ({ const Value t249362[] = {TX(14353), made(SHAPE(2441), {Value(190.0), s2_99101, w_99102})}; call(t249361, t249360, t249362, uint32_t(2)); }); }); if (t249363.none()) goto L249358; const Value t249364 = get(t249363, NM(2596), SITE(162439)); if (t249364.none()) goto L249358; ({ const Value t249365[] = {Value(function(w17545, "", 0, {}, 2))}; call(t249364, t249363, t249365, uint32_t(1)); }); }); L249358: t249359; });
}
}
 catch (Thrown& t249350) { (void)t249350; 
} }
return undefined;
}
// then 151636
Value w17583(const Call& c) { (void)c;     Value x_99148 = c[0]; Value k_99149 = c[1]; 
return (equal(k_99149, TX(1229)) ? listed({listed({TX(1392), TX(8503)}), listed({TX(2960), TX(14461), TX(14462)}), listed({TX(2451), TX(14463), TX(3950)}), listed({TX(2), TX(14464)})}) : listed({listed({TX(1392), TX(8503)}), listed({TX(2), TX(14465)}), listed({TX(2960), TX(14466), TX(14467)}), listed({TX(2451), TX(14468), TX(14452)})}));
}
// ask 151966
Value w17687(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(14859), listed({listed({TX(2957), TX(14860), glue({({ const Value t249443[] = {G.FOOT2_4576}; call(G.cap2_4578, undefined, t249443, uint32_t(1)); }), TX(2801)})}), listed({TX(2482), TX(14656), TX(14861)})})});
}
// lines 152119
Value w17734(const Call& c) { (void)c;     Value x_99284 = c[0]; 
return listed({listed({TX(2451), TX(15037), TX(15038)}), listed({TX(2451), TX(15039), TX(15040)}), listed({TX(2), TX(15041)}), listed({TX(2), TX(15042)}), listed({TX(14387), TX(15043), TX(15044)}), listed({TX(15045), TX(15046), TX(15044)}), listed({TX(3322), TX(15047), TX(15048)}), listed({TX(1392), TX(15049)}), listed({TX(2), TX(15050)}), listed({TX(14557), TX(15051), TX(15052)}), listed({TX(14553), TX(15053), TX(4082)}), listed({TX(1392), TX(15054), TX(2975)}), listed({TX(2), TX(15055), TX(15056)}), listed({TX(1392), TX(15057)}), listed({TX(2452), TX(15058), TX(15059)}), listed({TX(2453), TX(15060), TX(2974)}), listed({TX(2453), TX(15061), TX(2974)}), listed({TX(2), TX(15062)}), listed({TX(1392), TX(15054), TX(15063)}), listed({TX(14387), TX(15064), TX(15065)})});
}
// none 152320
Value w17784(const Call& c) { (void)c;      
return TX(15286);
}
// tease 152346
Value w17795(const Call& c) { (void)c;      
return TX(15309);
}
// bikey 152778
Value w17863(const Call& c) { Globals& G = *now_; (void)c;     Value i_99450 = c[0]; 
return Value(equal(({ const Value t249638[] = {i_99450}; call(G.kindOf6_4628, undefined, t249638, uint32_t(1)); }), TX(1226)));
}
// atHome 153029
Value w17915(const Call& c) { (void)c;     Value e_99543 = c[0]; 
return Value((!truthy(e_99543) || (!truthy(get(e_99543, NM(1448), SITE(162969))) && !equal(get(e_99543, NM(56), SITE(162970)), TX(3256)))));
}
// nameOf 153104
Value w17941(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99599 = c[0]; Value id_99600 = c[1]; 
return ({ const Value t249910 = ({ Value t249908; t249908 = ({ const Value t249909 = element(G.RIVALS_4668, id_99600); if (t249909.none()) goto L249907; get(t249909, NM(115), SITE(163042)); }); L249907: t249908; }); truthy(t249910) ? t249910 : id_99600; });
}
// text 153617
Value w18081(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99762 = c[0]; 
return glue({TX(15424), ({ const Value t250216[] = {get(({ const Value t250217 = get(s2_99762, NM(1391), SITE(163278)); ({ const Value t250218[] = {Value(function(w18082, "", 1, {s2_99762}, 2))}; invoke(t250217, NM(355), SITE(163279), t250218, uint32_t(1)); }); }), NM(110), SITE(163280))}; call(G.ours2_4624, undefined, t250216, uint32_t(1)); }), TX(15425)});
}
// inspect 153772
Value w18114(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99805 = c[0]; Value id_99806 = c[1]; Value who4_99807 = c[2]; 
(void)({ const Value t250309[] = {s2_99805}; call(G.free2_4792, undefined, t250309, uint32_t(1)); });
Value l_99808 = ({ const Value t250310 = get(s2_99805, NM(1730), SITE(163349)); ({ const Value t250311[] = {Value(function(w18115, "", 1, {id_99806}, 2))}; invoke(t250310, NM(355), SITE(163350), t250311, uint32_t(1)); }); }); double p_99809 = (equal(who4_99807, TX(2884)) ? 50.0 : 140.0);
(void)({ const Value t250312[] = {({ const Value t250313 = l_99808; !truthy(t250313) ? t250313 : Value(!truthy(get(l_99808, NM(2081), SITE(163351)))); }), TX(15435)}; call(G.need2_4791, undefined, t250312, uint32_t(2)); });
(void)({ const Value t250314[] = {s2_99805, Value(p_99809)}; call(G.cash_4794, undefined, t250314, uint32_t(2)); });
(void)f4981(s2_99805, Value((-p_99809)), TX(2931));
Value found2_99810 = Value(array()); Value wrong_99811 = get(element(G.HANDS_4649, who4_99807), NM(2760), SITE(163352));
for (Walk t250315(get(get(l_99808, NM(930), SITE(163353)), NM(1912), SITE(163354))); t250315.next();) { Value x_99813 = t250315.now();
if (!truthy(({ const Value t250316[] = {s2_99805, wrong_99811}; call(G.hit_4611, undefined, t250316, uint32_t(2)); }))) {
{
(void)({ const bool t250317 = true; set(x_99813, NM(1877), Value(t250317), SITE(163355)); t250317; });
(void)({ const Value t250318 = found2_99810; ({ const Value t250319[] = {get(x_99813, NM(181), SITE(163356))}; invoke(t250318, NM(2), SITE(163357), t250319, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t250321 = equal(who4_99807, TX(2884)); !t250321 ? Value(t250321) : ({ const Value t250320[] = {s2_99805, Value(0.15)}; call(G.hit_4611, undefined, t250320, uint32_t(2)); }); }))) {
(void)({ const Value t250323 = ({ const Value t250322[] = {s2_99805, listed({TX(3026), TX(2778), TX(2755)})}; call(G.pick4_4609, undefined, t250322, uint32_t(2)); }); set(l_99808, NM(982), t250323, SITE(163358)); t250323; });
}
(void)({ const Value t250336 = made(SHAPE(2473), {who4_99807, found2_99810, Value(Jround(num(({ const Value t250324[] = {({ Value t250327 = get(get(l_99808, NM(930), SITE(163359)), NM(1840), SITE(163360)); add(t250327, Value(({ double t250326 = (equal(who4_99807, TX(2884)) ? 10.0 : 2.0); (t250326 * num(({ const Value t250325[] = {s2_99805}; call(G.bell4_4608, undefined, t250325, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4600, undefined, t250324, uint32_t(3)); })))), Value(Jround(num(({ const Value t250328[] = {({ Value t250331 = get(get(l_99808, NM(930), SITE(163361)), NM(1847), SITE(163362)); add(t250331, Value(({ double t250330 = (equal(who4_99807, TX(2884)) ? 10.0 : 2.0); (t250330 * num(({ const Value t250329[] = {s2_99805}; call(G.bell4_4608, undefined, t250329, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4600, undefined, t250328, uint32_t(3)); })))), Value(Jround(num(({ const Value t250332[] = {({ Value t250335 = get(get(l_99808, NM(930), SITE(163363)), NM(1919), SITE(163364)); add(t250335, Value(({ double t250334 = (equal(who4_99807, TX(2884)) ? 8.0 : 2.0); (t250334 * num(({ const Value t250333[] = {s2_99805}; call(G.bell4_4608, undefined, t250333, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4600, undefined, t250332, uint32_t(3)); }))))}); set(l_99808, NM(2081), t250336, SITE(163365)); t250336; });
return undefined;
}
// loan 154122
Value w18154(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99957 = c[0]; Value v_99958 = c[1]; 
(void)({ const Value t250912[] = {s2_99957}; call(G.free2_4792, undefined, t250912, uint32_t(1)); });
(void)(v_99958 = Value(num(v_99958)));
(void)({ const Value t250913[] = {Value(!truthy(get(s2_99957, NM(1960), SITE(163754)))), TX(15524)}; call(G.need2_4791, undefined, t250913, uint32_t(2)); });
(void)({ const Value t250914[] = {Value((!truthy(get(get(s2_99957, NM(1926), SITE(163755)), NM(3893), SITE(163756))) || ({ Value t250916 = get(get(s2_99957, NM(1926), SITE(163757)), NM(3893), SITE(163758)); less(t250916, ({ const Value t250915[] = {s2_99957}; call(G.stamp2_4718, undefined, t250915, uint32_t(1)); }), 2); }))), TX(15525)}; call(G.need2_4791, undefined, t250914, uint32_t(2)); });
(void)({ const Value t250917[] = {({ const Value t250919 = ({ const Value t250918[] = {s2_99957}; call(G.loanSizes_4807, undefined, t250918, uint32_t(1)); }); ({ const Value t250920[] = {v_99958}; invoke(t250919, NM(277), SITE(163759), t250920, uint32_t(1)); }); }), TX(15526)}; call(G.need2_4791, undefined, t250917, uint32_t(2)); });
(void)({ const Value t250921 = made(SHAPE(754), {Value(Jround((num(v_99958) * 1.12))), v_99958}); set(s2_99957, NM(1960), t250921, SITE(163760)); t250921; });
(void)f4981(s2_99957, v_99958, TX(3023));
(void)({ const Value t250922[] = {s2_99957, glue({TX(15527), ({ const Value t250923[] = {v_99958}; call(G.money_4604, undefined, t250923, uint32_t(1)); }), TX(15528)})}; call(G.note_4681, undefined, t250922, uint32_t(2)); });
return undefined;
}
// rescue 154132
Value w18155(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99959 = c[0]; 
(void)({ const Value t250924[] = {s2_99959}; call(G.free2_4792, undefined, t250924, uint32_t(1)); });
(void)({ const Value t250925[] = {Value(less(get(s2_99959, NM(885), SITE(163761)), Value(0.0), 0)), TX(15529)}; call(G.need2_4791, undefined, t250925, uint32_t(2)); });
double v_99960 = ((-num(get(s2_99959, NM(885), SITE(163762)))) + 500.0);
(void)({ const Value t250931 = ({ Obj* t250926 = object(3); copyInto(t250926, get(s2_99959, NM(1960), SITE(163763))); t250926->put(NM(12), add(({ const Value t250930 = ({ Value t250928; t250928 = ({ const Value t250929 = get(s2_99959, NM(1960), SITE(163764)); if (t250929.none()) goto L250927; get(t250929, NM(12), SITE(163765)); }); L250927: t250928; }); truthy(t250930) ? t250930 : Value(0.0); }), Value(Jround((v_99960 * 1.12))))); t250926->put(NM(1200), Value(v_99960)); Value{t250926}; }); set(s2_99959, NM(1960), t250931, SITE(163766)); t250931; });
(void)f4981(s2_99959, Value(v_99960), TX(3023));
(void)({ const Value t250932[] = {s2_99959, glue({({ const Value t250933[] = {Value(v_99960)}; call(G.money_4604, undefined, t250933, uint32_t(1)); }), TX(15530)}), TX(2754)}; call(G.note_4681, undefined, t250932, uint32_t(3)); });
return undefined;
}
// function 155778
Value w18333(const Call& c) { (void)c;     Value x_100353 = c[0]; 
return element(x_100353, 1.0);
}
// function 155792
Value w18348(const Call& c) { (void)c;     Value x_100383 = c[0]; 
return ({ const Value t252738 = ({ const Value t252737 = get(x_100383, NM(1896), SITE(165470)); truthy(t252737) ? t252737 : get(x_100383, NM(1877), SITE(165471)); }); truthy(t252738) ? t252738 : get(x_100383, NM(2073), SITE(165472)); });
}
// function 156858
Value w18530(const Call& c) { (void)c;     Value c2_100751 = c[0]; 
return ({ const Value t253806 = c2_100751; ({ const Value t253807[] = {TX(3782), Value(function(w18531, "", 1, {c2_100751}, 2))}; invoke(t253806, NM(2212), SITE(166765), t253807, uint32_t(2)); }); });
}
// put 157204
Value w18576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100915 = c[0]; Value car3_100916 = c[1]; Value w_100917 = c[2]; Value h4_100918 = c[3]; 
if ((!equal(get(self, NM(110), SITE(167187)), i_100915) || !equal(get(self, NM(930), SITE(167188)), car3_100916))) {
(void)({ const Value t254256 = self; ({ const Value t254257[] = {i_100915, car3_100916}; invoke(t254256, NM(2315), SITE(167189), t254257, uint32_t(2)); }); });
}
(void)({ const Value t254258 = self; ({ const Value t254259[] = {w_100917, h4_100918}; invoke(t254258, NM(445), SITE(167190), t254259, uint32_t(2)); }); });
return self;
}
// answer 157506
Value w18636(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_4999;
}
// slung 158503
Value w18762(const Call& c) { (void)c;     Value G16_101339 = c[0]; Value i_101340 = c[1]; Value y_101341 = c[2]; Value x_101342 = c[3]; Value H6_101343 = c[4]; Value t_101344 = c[5]; Value pull2_101345 = c[6]; Value t255258 = c[7]; if (t255258.undef()) t255258 = Value(object()); Value s2_101346 = t255258; Value t255259 = c[8]; if (t255259.undef()) t255259 = Value(1.0); Value d_101347 = t255259; 
return Value(function(w18763, "", 1, {y_101341, H6_101343, i_101340, G16_101339, x_101342, t_101344, pull2_101345, d_101347, s2_101346}, 2));
}
// function 159873
Value w18950(const Call& c) { (void)c;   const Value f3_101700 = c.fn->held_()[0];  Value c2_101701 = c[0]; 
if (!truthy(get(get(c2_101701, NM(633), SITE(168731)), NM(924), SITE(168732)))) {
(void)({ const Value t256331[] = {c2_101701}; call(f3_101700, undefined, t256331, uint32_t(1)); });
}
return undefined;
}
// state3 159980
Value w18984(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_101774 = c[0]; Value s2_101775 = c[1]; Value r_101776 = c[2]; Value touch2_101777 = c[3]; Value n3_101778 = c[4]; 
Value H6_101779 = ({ const Value t256498 = get(get(shop2_101774, NM(554), SITE(168907)), NM(447), SITE(168908)); truthy(t256498) ? t256498 : G.NONE7_5050; });
if (truthy(({ Value t256500; t256500 = ({ const Value t256501 = get(shop2_101774, NM(445), SITE(168909)); if (t256501.none()) goto L256499; get(t256501, NM(924), SITE(168910)); }); L256499: t256500; }))) {
return ({ Obj* t256502 = object(2); copyInto(t256502, ({ const Value t256503[] = {shop2_101774, s2_101775}; call(G.state2_5033, undefined, t256503, uint32_t(2)); })); t256502->put(NM(3943), ({ const Value t256504[] = {({ Obj* t256505 = object(2); copyInto(t256505, s2_101775); t256505->put(NM(72), Value(1.0)); Value{t256505}; })}; call(G.key5_5027, undefined, t256504, uint32_t(1)); })); Value{t256502}; });
}
return made(SHAPE(2597), {Value((truthy(({ const bool t256508 = less(({ const Value t256506[] = {TX(4185)}; call(touch2_101777, undefined, t256506, uint32_t(1)); }), Value(8.0), 0); t256508 ? Value(t256508) : ({ const Value t256507 = get(s2_101775, NM(3951), SITE(168911)); !truthy(t256507) ? t256507 : Value((Jmod(std::floor((num(get(shop2_101774, NM(122), SITE(168912))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t256509[] = {TX(639)}; call(touch2_101777, undefined, t256509, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t256510[] = {TX(3782)}; call(n3_101778, undefined, t256510, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r_101776, TX(16529))), (truthy(lengthOf(get(H6_101779, NM(1970), SITE(168917)), SITE(168918))) ? ({ const Value t256518 = ({ Value t256512; t256512 = ({ const Value t256513 = get(shop2_101774, NM(2192), SITE(168913)); const Value t256514 = get(t256513, NM(1911), SITE(168914)); if (t256514.none()) goto L256511; ({ const Value t256515[] = {({ const Value t256516 = get(H6_101779, NM(1970), SITE(168915)); ({ const Value t256517[] = {Value((-1.0))}; invoke(t256516, NM(53), SITE(168916), t256517, uint32_t(1)); }); })}; call(t256514, t256513, t256515, uint32_t(1)); }); }); L256511: t256512; }); !t256518.none() ? t256518 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t256523 = listed({Value(double(i32((num(get(H6_101779, NM(1972), SITE(168919))) / 5.0)) | i32(0.0))), get(H6_101779, NM(2037), SITE(168920)), get(H6_101779, NM(1012), SITE(168921)), lengthOf(get(H6_101779, NM(1970), SITE(168922)), SITE(168923)), lengthOf(get(H6_101779, NM(1361), SITE(168924)), SITE(168925)), get(H6_101779, NM(1391), SITE(168926)), ({ const Value t256521 = ({ const Value t256519 = global(NM(50), SITE(168927)); ({ const Value t256520[] = {get(H6_101779, NM(35), SITE(168928))}; invoke(t256519, NM(442), SITE(168929), t256520, uint32_t(1)); }); }); ({ const Value t256522[] = {TX(2)}; invoke(t256521, NM(17), SITE(168930), t256522, uint32_t(1)); }); })}); ({ const Value t256524[] = {TX(2801)}; invoke(t256523, NM(17), SITE(168931), t256524, uint32_t(1)); }); }), Value(less(({ const Value t256525[] = {TX(1334)}; call(touch2_101777, undefined, t256525, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t256528 = double(i32(num(({ const Value t256526[] = {TX(1334)}; call(n3_101778, undefined, t256526, uint32_t(1)); }))) & i32(1.0)); !truthy(t256528) ? Value(t256528) : Value(less(({ const Value t256527[] = {TX(1334)}; call(touch2_101777, undefined, t256527, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t256529[] = {TX(1334)}; call(touch2_101777, undefined, t256529, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t256530[] = {TX(3786)}; call(touch2_101777, undefined, t256530, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r_101776, TX(16530))), Value(equal(r_101776, TX(16531))), Value(equal(r_101776, TX(1021))), Value(equal(r_101776, TX(2420))), Value(equal(r_101776, TX(16532))), Value(equal(r_101776, TX(16533))), Value(equal(r_101776, TX(16534))), Value(equal(r_101776, TX(206))), Value(equal(r_101776, TX(16535)))});
}
// at 160091
Value w18993(const Call& c) { (void)c;   const Value a2_101794 = c.fn->held_()[0];  Value t_101796 = c[0]; 
Value q2_101797 = ({ const Value t256562 = a2_101794; ({ const Value t256563[] = {t_101796}; invoke(t256562, NM(53), SITE(168962), t256563, uint32_t(1)); }); });
return ({ Obj* t256564 = object(2); copyInto(t256564, q2_101797); t256564->put(NM(533), ({ Arr* t256565 = array(1); spread(t256565, ({ const Value t256566 = get(q2_101797, NM(533), SITE(168963)); truthy(t256566) ? t256566 : Value(array()); })); Value{t256565}; })); Value{t256564}; });
}
// function 160421
Value w19060(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_101963 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_101964 = c[0]; 
(void)({ const Value t257083 = p3_101964; ({ const Value t257084[] = {TX(16570), TX(1710), Value(0.0)}; invoke(t257083, NM(217), SITE(169277), t257084, uint32_t(3)); }); });
(void)({ const Value t257085 = p3_101964; ({ const Value t257086[] = {TX(16571), ({ Value t257087 = listed({TX(4140), TX(217), TX(4151), TX(1630), TX(1738), TX(4141), TX(3852)}); element(t257087, n3_101963->v); }), G.INK13_5087, Value(0.006)}; invoke(t257085, NM(217), SITE(169278), t257086, uint32_t(4)); }); });
(void)({ const Value t257088 = p3_101964; ({ const Value t257089[] = {TX(16572), (equal(n3_101963->v, Value(4.0)) ? TX(16573) : TX(1724)), Value(0.0)}; invoke(t257088, NM(217), SITE(169279), t257089, uint32_t(3)); }); });
(void)({ const Value t257090 = p3_101964; ({ const Value t257091[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4503), Value(0.008)}; invoke(t257090, NM(183), SITE(169280), t257091, uint32_t(3)); }); });
if (equal(n3_101963->v, Value(4.0))) {
(void)({ const Value t257092 = p3_101964; ({ const Value t257093[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(335), Value(0.004)}; invoke(t257092, NM(183), SITE(169281), t257093, uint32_t(3)); }); });
}
return undefined;
}
// plan 160574
Value w19085(const Call& c) { (void)c;     Value i_102014 = c[0]; Value wide4_102015 = c[1]; Value G16_102016 = c[2]; 
return made(SHAPE(1570), {Value(array()), Value(object()), get(G16_102016, NM(128), SITE(169401)), Value((num(get(G16_102016, NM(534), SITE(169402))) - 0.3)), add(get(G16_102016, NM(532), SITE(169403)), Value(0.3)), add(get(G16_102016, NM(532), SITE(169404)), Value(1.2)), Value((num(get(G16_102016, NM(534), SITE(169405))) - 0.02))});
}
// function 160884
Value w19147(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102191 = c.fn->held_()[0]; const Value o_102196 = c.fn->held_()[1]; const Value dx_102194 = c.fn->held_()[2]; const Value G16_102192 = c.fn->held_()[3]; const Value pitch_102193 = c.fn->held_()[4]; const Value j_102195 = c.fn->held_()[5];  Value p_102197 = c[0]; 
if (truthy(({ const Value t257703 = ({ Value t257701 = G.outside2_1575; element(t257701, get(d_102191, NM(135), SITE(169641))); }); !truthy(t257703) ? t257703 : Value(!truthy(({ const Value t257702 = get(o_102196, NM(928), SITE(169642)); !truthy(t257702) ? t257702 : Value(equal(get(d_102191, NM(135), SITE(169643)), TX(4394))); }))); }))) {
(void)({ const Value t257704 = p_102197; ({ const Value t257705[] = {dx_102194, Value(0.0), Value(function(w19148, "", 1, {d_102191, G16_102192, pitch_102193, j_102195, o_102196}, 2))}; invoke(t257704, NM(431), SITE(169644), t257705, uint32_t(3)); }); });
}
if (equal(get(d_102191, NM(135), SITE(169645)), TX(1285))) {
(void)({ const Value t257706 = p_102197; ({ const Value t257707[] = {dx_102194, get(get(G16_102192, NM(533), SITE(169646)), NM(126), SITE(169647)), Value(function(w19149, "", 1, {G16_102192, j_102195}, 2)), pitch_102193}; invoke(t257706, NM(431), SITE(169648), t257707, uint32_t(4)); }); });
}
return undefined;
}
// long2 162287
Value w19213(const Call& c) { (void)c;     Value w_102383 = restArgs(c, 0); 
return ({ const Value t257971 = global(NM(14), SITE(169813)); ({ Arr* t257972 = array(1); spread(t257972, ({ const Value t257973 = w_102383; ({ const Value t257974[] = {Value(function(w19214, "", 1, {}, 2))}; invoke(t257973, NM(16), SITE(169814), t257974, uint32_t(1)); }); })); const Value t257972r = invoke(t257971, NM(288), SITE(169815), t257972->a, uint32_t(t257972->n)); keep(t257972); t257972r; }); });
}
// function 162405
Value w19253(const Call& c) { (void)c;     Value c2_102484 = c[0]; 
return get(get(c2_102484, NM(425), SITE(170001)), NM(930), SITE(170002));
}
// function 162920
Value w19365(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_102782 = c.fn->held_()[0]; Box* kind3_102781 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_102784 = ({ const Value t259018 = x_102782; invoke(t259018, NM(3748), SITE(170684), nullptr, uint32_t(0)); }); Value h4_102785 = ({ Value t259019 = kind3_102781->v; f5870(t259019, get(x_102782, NM(3745), SITE(170685)), undefined); }); Value b_102786 = ({ const Value t259020 = x_102782; ({ const Value t259021[] = {Value(2.0), lengthOf(element(h4_102785, 0.0), SITE(170686)), get(x_102782, NM(3745), SITE(170687))}; invoke(t259020, NM(3746), SITE(170688), t259021, uint32_t(3)); }); });
(void)({ const Value t259022 = h4_102785; ({ const Value t259023[] = {Value(function(w19366, "", 2, {b_102786}, 2))}; invoke(t259022, NM(21), SITE(170689), t259023, uint32_t(1)); }); });
(void)({ const bool t259024 = false; set(c2_102784, NM(3749), Value(t259024), SITE(170690)); t259024; });
(void)({ const Value t259025 = b_102786; set(c2_102784, NM(1662), t259025, SITE(170691)); t259025; });
Value l_102787 = ({ const Value t259026 = x_102782; invoke(t259026, NM(3644), SITE(170692), nullptr, uint32_t(0)); });
(void)({ const Value t259027 = TX(14000); set(l_102787, NM(89), t259027, SITE(170693)); t259027; });
(void)({ const double t259028 = 160.0; set(get(l_102787, NM(3645), SITE(170694)), NM(495), Value(t259028), SITE(170695)); t259028; });
(void)({ const Value t259029 = l_102787; ({ const Value t259030[] = {c2_102784}; invoke(t259029, NM(3635), SITE(170696), t259030, uint32_t(1)); }); });
(void)({ const Value t259031 = c2_102784; ({ const Value t259032[] = {get(self, NM(588), SITE(170697))}; invoke(t259031, NM(3635), SITE(170698), t259032, uint32_t(1)); }); });
return l_102787;
}
// function 163110
Value w19382(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_102808 = c.fn->held_()[0];  Value e_102809 = c[0]; 
(void)({ const Value t259118 = get(self, NM(524), SITE(170788)); ({ const Value t259119[] = {id_102808}; invoke(t259118, NM(496), SITE(170789), t259119, uint32_t(1)); }); });
(void)({ const Value t259121 = add(({ const Value t259120 = global(NM(511), SITE(170790)); invoke(t259120, NM(939), SITE(170791), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1559), t259121, SITE(170792)); t259121; });
(void)({ const Value t259122 = global(NM(2281), SITE(170793)); ({ const Value t259123[] = {TX(16722), e_102809}; invoke(t259122, NM(36), SITE(170794), t259123, uint32_t(2)); }); });
return undefined;
}
// layout 163698
Value w19471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103048 = c[0]; Value h4_103049 = c[1]; 
if (truthy(({ const Value t260107 = ({ const Value t260106 = get(self, NM(445), SITE(171751)); !truthy(t260106) ? t260106 : Value(equal(get(self, NM(831), SITE(171752)), w_103048)); }); !truthy(t260107) ? t260107 : Value(equal(get(self, NM(3980), SITE(171753)), h4_103049)); }))) {
return undefined;
}
(void)({ const Value t260108 = w_103048; set(self, NM(831), t260108, SITE(171754)); t260108; });
(void)({ const Value t260109 = h4_103049; set(self, NM(3980), t260109, SITE(171755)); t260109; });
(void)({ const Value t260110 = Value(object()); set(self, NM(3973), t260110, SITE(171756)); t260110; });
(void)({ const Value t260111 = global(NM(50), SITE(171757)); ({ const Value t260112[] = {get(self, NM(1343), SITE(171758)), made(SHAPE(534), {w_103048, h4_103049})}; invoke(t260111, NM(427), SITE(171759), t260112, uint32_t(2)); }); });
if (equal(get(get(self, NM(1343), SITE(171760)), NM(108), SITE(171761)), Value(1.0))) {
(void)({ const Value t260113 = global(NM(50), SITE(171762)); ({ const Value t260114[] = {get(self, NM(1343), SITE(171763)), made(SHAPE(79), {Value((num(w_103048) / 2.0)), Value((num(h4_103049) / 2.0))})}; invoke(t260113, NM(427), SITE(171764), t260114, uint32_t(2)); }); });
}
Value i_103050 = get(get(self, NM(554), SITE(171765)), NM(110), SITE(171766)); Value A3_103051 = element(G.ART_1315, i_103050);
if (equal(get(self, NM(419), SITE(171767)), TX(2886))) {
{
(void)({ const Value t260115 = get(self, NM(1584), SITE(171768)); ({ const Value t260116[] = {i_103050, ({ const Value t260117 = get(get(self, NM(554), SITE(171769)), NM(3420), SITE(171770)); truthy(t260117) ? t260117 : Value(object()); }), w_103048, h4_103049}; invoke(t260115, NM(448), SITE(171771), t260116, uint32_t(4)); }); });
(void)({ const Value t260118 = get(self, NM(1584), SITE(171772)); ({ const Value t260119[] = {({ const Value t260121 = self; Value t260120 = get(t260121, NM(350), SITE(171773)); if (!truthy(t260120)) { t260120 = ({ const Value t260124 = ({ const Value t260122 = global(NM(5), SITE(171775)); ({ const Value t260123[] = {TX(18)}; invoke(t260122, NM(39), SITE(171776), t260123, uint32_t(1)); }); }); ({ const Value t260125[] = {TX(19)}; invoke(t260124, NM(41), SITE(171777), t260125, uint32_t(1)); }); }); set(t260121, NM(350), t260120, SITE(171774)); } t260120; }), w_103048, h4_103049}; invoke(t260118, NM(419), SITE(171778), t260119, uint32_t(3)); }); });
Value v_103062 = get(get(self, NM(1584), SITE(171779)), NM(167), SITE(171780));
(void)({ const Value t260126 = made(SHAPE(2667), {get(v_103062, NM(83), SITE(171781)), get(v_103062, NM(8), SITE(171782)), get(v_103062, NM(135), SITE(171783)), w_103048, h4_103049, get(get(self, NM(1584), SITE(171784)), NM(88), SITE(171785)), get(get(self, NM(1584), SITE(171786)), NM(533), SITE(171787)), get(get(self, NM(1584), SITE(171788)), NM(1058), SITE(171789))}); set(self, NM(2206), t260126, SITE(171790)); t260126; });
(void)({ const Value t260128 = ({ Value t260127 = get(self, NM(2206), SITE(171791)); f5303(i_103050, t260127, get(self, NM(1584), SITE(171792))); }); set(self, NM(445), t260128, SITE(171793)); t260128; });
(void)({ Value t260130 = get(self, NM(445), SITE(171795)); ({ const Value t260129 = add(get(A3_103051, NM(532), SITE(171794)), Value(0.4)); set(t260130, NM(3957), t260129, SITE(171796)); t260129; }); });
(void)({ Value t260132 = get(self, NM(2206), SITE(171798)); ({ const double t260131 = (num(get(v_103062, NM(135), SITE(171797))) * 0.1); set(t260132, NM(450), Value(t260131), SITE(171799)); t260131; }); });
return undefined;
}
}
Value R3_103052 = ({ const Value t260134 = ({ Value t260133 = G.PLACE5_5129; element(t260133, get(self, NM(419), SITE(171800))); }); truthy(t260134) ? t260134 : G.shoprudy_exports_4882; }); Value D9_103053 = ({ const Value t260135 = get(R3_103052, NM(3981), SITE(171801)); truthy(t260135) ? t260135 : listed({Value(1.72), Value(2.36), Value(G.TOP9_5216)}); }); double c2_103054 = (num(({ Value t260136 = get(A3_103051, NM(534), SITE(171802)); add(t260136, get(A3_103051, NM(532), SITE(171803))); })) / 2.0); double half5_103055 = Jmax(1.95, (num(lengthOf(A3_103051, SITE(171804))) / 2.0)); Value need3_103056 = ({ Value t260137 = add(Value(((2.0 * half5_103055) + 0.42)), element(D9_103053, 0.0)); add(t260137, element(D9_103053, 1.0)); }); double k_103057 = ({ double t260138 = (num(w_103048) / num(need3_103056)); Jmin(t260138, (num(h4_103049) / num(element(D9_103053, 2.0)))); }); double y_103058 = Jround((num(h4_103049) - ({ double t260139 = (num(get(R3_103052, NM(3982), SITE(171805))) * k_103057); Jmin(t260139, (num(h4_103049) * 0.36)); }))); double wide4_103059 = ((num(w_103048) / k_103057) - num(need3_103056)); double l_103060 = (((c2_103054 - half5_103055) - 0.22) - num(element(D9_103053, 0.0))); double cx_103061 = (((Jmin(0.5, 0.36) * wide4_103059) * k_103057) - (l_103060 * k_103057));
(void)({ const Value t260140 = made(SHAPE(2668), {Value(function(w19472, "X", 1, {Value(cx_103061), Value(k_103057)}, 2)), Value(y_103058), Value(k_103057), w_103048, h4_103049, Value((y_103058 - (0.42 * k_103057))), Value((y_103058 - (0.42 * k_103057))), Value(cx_103061), Value((0.2 * k_103057))}); set(self, NM(2206), t260140, SITE(171806)); t260140; });
(void)({ const Value t260143 = ({ const Value t260141 = R3_103052; ({ const Value t260142[] = {i_103050, Value(wide4_103059), get(self, NM(425), SITE(171807)), get(self, NM(554), SITE(171808))}; invoke(t260141, NM(445), SITE(171809), t260142, uint32_t(4)); }); }); set(self, NM(445), t260143, SITE(171810)); t260143; });
(void)({ const double t260144 = ((-cx_103061) / k_103057); set(get(self, NM(445), SITE(171811)), NM(12), Value(t260144), SITE(171812)); t260144; });
(void)({ Value t260146 = get(self, NM(445), SITE(171813)); ({ const double t260145 = ((num(w_103048) - cx_103061) / k_103057); set(t260146, NM(300), Value(t260145), SITE(171814)); t260145; }); });
(void)({ const Value t260148 = get(self, NM(445), SITE(171817)); Value t260147 = get(t260148, NM(447), SITE(171815)); if (t260147.none()) { t260147 = Value((num(get(get(self, NM(445), SITE(171818)), NM(183), SITE(171819))) - 0.34)); set(t260148, NM(447), t260147, SITE(171816)); } t260147; });
return undefined;
}
// layer 163768
Value f19481(Value n3_103118, Value a2_103097, Value live3_103107, Value run9_103086, bool marta_103096, Value c2_103108) { 
if (!truthy(get(a2_103097, NM(1989), SITE(172144)))) {
{
for (Keys t260504(live3_103107); t260504.next();) { Value id_103119 = t260504.now();
if ((equal(element(element(live3_103107, id_103119), 0.0), n3_103118) && !truthy(({ const Value t260506 = ({ const Value t260505 = run9_103086; !truthy(t260505) ? t260505 : Value(marta_103096); }); !truthy(t260506) ? t260506 : Value(equal(id_103119, TX(16752))); })))) {
(void)({ const Value t260507 = element(live3_103107, id_103119); const Value t260508 = element(t260507, Value(1.0)); ({ const Value t260509[] = {c2_103108}; call(t260508, t260507, t260509, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 163790
Value w19484(const Call& c) { (void)c;   const Value P14_103084 = c.fn->held_()[0];  Value p2_103125 = c[0]; 
return f5297(p2_103125, P14_103084, undefined);
}
// engine 164151
Value w19565(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_103327 = c.fn->held_()[0]; const Value c2_103333 = c.fn->held_()[1];  Value on13_103349 = c[0]; 
return ({ Value t261056; t261056 = ({ const Value t261057 = get(self, NM(3526), SITE(172688)); const Value t261058 = get(t261057, NM(1969), SITE(172689)); if (t261058.none()) goto L261055; ({ const Value t261059[] = {(truthy(on13_103349) ? f5114(next3_103327, c2_103333) : null)}; call(t261058, t261057, t261059, uint32_t(1)); }); }); L261055: t261056; });
}
// label 164153
Value w19566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_103350 = !!truthy(get(get(self, NM(360), SITE(172690)), NM(336), SITE(172691)));
(void)({ const Value t261060 = get(get(self, NM(82), SITE(172692)), NM(18), SITE(172693)); ({ const Value t261061[] = {TX(16778), Value(run9_103350)}; invoke(t261060, NM(19), SITE(172694), t261061, uint32_t(2)); }); });
(void)({ const Value t261062 = get(self, NM(3992), SITE(172695)); ({ const Value t261063[] = {TX(4822), (run9_103350 ? TX(16779) : glue({({ const Value t261065 = ({ Value t261064 = G.ROOM12_5217; element(t261064, get(get(self, NM(360), SITE(172696)), NM(419), SITE(172697))); }); truthy(t261065) ? t261065 : TX(16780); }), TX(16781)}))}; invoke(t261062, NM(2356), SITE(172698), t261063, uint32_t(2)); }); });
return undefined;
}
// layout 165969
Value w19823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_104181 = c[0]; Value h4_104182 = c[1]; 
(void)({ const Value t263233 = w_104181; set(self, NM(4), t263233, SITE(174224)); t263233; });
(void)({ const Value t263234 = h4_104182; set(self, NM(182), t263234, SITE(174225)); t263234; });
(void)({ const Value t263235 = global(NM(1112), SITE(174226)); set(self, NM(2591), t263235, SITE(174227)); t263235; });
double d_104183 = ({ const double t263237 = Jmin(2.0, num(({ const Value t263236 = global(NM(1112), SITE(174228)); truthy(t263236) ? t263236 : Value(1.0); }))); set(self, NM(3792), Value(t263237), SITE(174229)); t263237; });
(void)({ Value t263239 = get(self, NM(128), SITE(174230)); ({ const double t263238 = Jround((num(w_104181) * d_104183)); set(t263239, NM(27), Value(t263238), SITE(174231)); t263238; }); });
(void)({ Value t263241 = get(self, NM(128), SITE(174232)); ({ const double t263240 = Jround((num(h4_104182) * d_104183)); set(t263241, NM(40), Value(t263240), SITE(174233)); t263240; }); });
bool low9_104184 = ({ const bool t263242 = less(w_104181, Value((num(h4_104182) * 1.15)), 1); set(self, NM(450), Value(t263242), SITE(174234)); t263242; }); bool big3_104185 = ({ const bool t263243 = (less(w_104181, Value(1000.0), 1) && less(h4_104182, Value(620.0), 1)); set(self, NM(30), Value(t263243), SITE(174235)); t263243; }); double col_104186 = (num(w_104181) / 3.0); Value L3_104187 = ({ const Value t263244 = Value(object()); set(self, NM(171), t263244, SITE(174236)); t263244; });
double foot8_104188 = (low9_104184 ? (big3_104185 ? 56.0 : 30.0) : 88.0); double lab2_104189 = (low9_104184 ? 40.0 : 48.0);
(void)({ const double t263245 = (low9_104184 ? Jmin(((col_104186 * 0.5) / 0.16), (num(h4_104182) * 1.2)) : Jmin(((col_104186 * 0.75) / 0.16), (num(h4_104182) * 0.95))); set(L3_104187, NM(135), Value(t263245), SITE(174237)); t263245; });
double thing2_104190 = ({ double t263246 = (0.2 * G.F5_5345); (t263246 * num(get(L3_104187, NM(135), SITE(174238)))); });
(void)({ const double t263247 = ((((num(h4_104182) - foot8_104188) - lab2_104189) - (low9_104184 ? 8.0 : 4.0)) - (thing2_104190 / 2.0)); set(L3_104187, NM(1057), Value(t263247), SITE(174239)); t263247; });
(void)({ const double t263248 = (num(get(L3_104187, NM(1057), SITE(174240))) - (thing2_104190 / 2.0)); set(L3_104187, NM(13), Value(t263248), SITE(174241)); t263248; });
(void)({ const double t263249 = (low9_104184 ? (0.075 * num(get(L3_104187, NM(135), SITE(174242)))) : (0.118 * num(get(L3_104187, NM(135), SITE(174243))))); set(L3_104187, NM(901), Value(t263249), SITE(174244)); t263249; });
(void)({ const double t263251 = Jround((({ Value t263250 = get(L3_104187, NM(13), SITE(174245)); (num(t263250) - num(get(L3_104187, NM(901), SITE(174246)))); }) - (low9_104184 ? 6.0 : 12.0))); set(L3_104187, NM(830), Value(t263251), SITE(174247)); t263251; });
if (!low9_104184) {
(void)({ const double t263253 = ({ Value t263252 = get(L3_104187, NM(830), SITE(174248)); Jmin(num(t263252), Jround((num(h4_104182) * 0.63))); }); set(L3_104187, NM(830), Value(t263253), SITE(174249)); t263253; });
}
(void)({ const Value t263256 = ({ const Value t263254 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t263255[] = {Value(function(w19824, "", 1, {Value(col_104186), Value(low9_104184)}, 2))}; invoke(t263254, NM(16), SITE(174250), t263255, uint32_t(1)); }); }); set(L3_104187, NM(1058), t263256, SITE(174251)); t263256; });
if (low9_104184) {
{
double x_104192 = Jmax(226.0, (num(w_104181) * 0.235));
(void)({ const Value t263257 = made(SHAPE(1927), {Value(x_104192), Value((big3_104185 ? 34.0 : 14.0)), Value(((num(w_104181) - x_104192) - (big3_104185 ? 44.0 : 20.0))), Value((num(get(L3_104187, NM(830), SITE(174252))) - (big3_104185 ? 90.0 : 34.0)))}); set(L3_104187, NM(2679), t263257, SITE(174253)); t263257; });
double cw_104193 = Jmin(Jmin((big3_104185 ? 190.0 : 118.0), ((num(get(L3_104187, NM(830), SITE(174254))) - 78.0) / 1.42)), (x_104192 - 40.0));
(void)({ const Value t263258 = made(SHAPE(2711), {Value((big3_104185 ? 24.0 : 18.0)), Value(58.0), Value(cw_104193)}); set(L3_104187, NM(1120), t263258, SITE(174255)); t263258; });
(void)({ const Value t263259 = made(SHAPE(2712), {Value(Jmin((x_104192 - (big3_104185 ? 60.0 : 40.0)), (((18.0 + cw_104193) + (((x_104192 - 18.0) - cw_104193) / 2.0)) - 4.0))), Value((58.0 + (cw_104193 * 0.32))), Value(Jmin(26.0, (((x_104192 - cw_104193) - 40.0) / 2.3)))}); set(L3_104187, NM(1999), t263259, SITE(174256)); t263259; });
(void)({ const Value t263260 = made(SHAPE(2712), {Value((num(w_104181) * 0.5)), Value((big3_104185 ? 86.0 : 44.0)), Value((big3_104185 ? 74.0 : 50.0))}); set(L3_104187, NM(257), t263260, SITE(174257)); t263260; });
}
} else {
{
double pw_104194 = (num(w_104181) * 0.63); double ph_104195 = ({ double t263262 = (num(get(L3_104187, NM(830), SITE(174258))) * 0.56); Jmax(t263262, (({ Value t263261 = get(L3_104187, NM(830), SITE(174259)); (num(t263261) - Jmax(116.0, (num(get(L3_104187, NM(830), SITE(174260))) * 0.3))); }) - 30.0)); }); double y_104196 = ((num(get(L3_104187, NM(830), SITE(174261))) - 32.0) - ph_104195);
(void)({ const Value t263263 = made(SHAPE(1927), {Value(16.0), Value(y_104196), Value(pw_104194), Value(ph_104195)}); set(L3_104187, NM(2679), t263263, SITE(174262)); t263263; });
double cw_104197 = (((num(w_104181) - pw_104194) - 16.0) - 30.0);
(void)({ const Value t263264 = made(SHAPE(2711), {Value(((num(w_104181) - cw_104197) - 10.0)), Value((y_104196 + Jmax(0.0, ((ph_104195 * 0.5) - (cw_104197 * 0.5))))), Value(cw_104197)}); set(L3_104187, NM(1120), t263264, SITE(174263)); t263264; });
(void)({ const Value t263265 = made(SHAPE(2712), {Value(((num(w_104181) - 10.0) - (cw_104197 / 2.0))), Value(((y_104196 + Jmax(0.0, ((ph_104195 * 0.5) - (cw_104197 * 0.5)))) - (cw_104197 * 0.62))), Value((cw_104197 * 0.36))}); set(L3_104187, NM(1999), t263265, SITE(174264)); t263265; });
(void)({ const Value t263266 = made(SHAPE(2712), {Value((num(w_104181) * 0.57)), Value(Jmin((y_104196 - 14.0), (y_104196 * 0.8))), Value(Jmin(56.0, (num(w_104181) * 0.12)))}); set(L3_104187, NM(257), t263266, SITE(174265)); t263266; });
}
}
(void)({ const double t263267 = (low9_104184 ? (num(get(get(L3_104187, NM(2679), SITE(174266)), NM(182), SITE(174267))) / 1.05) : (num(get(get(L3_104187, NM(2679), SITE(174268)), NM(4), SITE(174269))) / 1.12)); set(L3_104187, NM(419), Value(t263267), SITE(174270)); t263267; });
(void)({ const double t263268 = (low9_104184 ? 1.0 : ((num(w_104181) / num(get(get(L3_104187, NM(2679), SITE(174271)), NM(4), SITE(174272)))) * 1.03)); set(L3_104187, NM(2), Value(t263268), SITE(174273)); t263268; });
(void)({ const double t263270 = (low9_104184 ? (num(get(get(L3_104187, NM(2679), SITE(174274)), NM(182), SITE(174275))) / 4.85) : ({ double t263269 = (num(w_104181) / 7.4); Jmin(t263269, ((num(get(L3_104187, NM(830), SITE(174276))) - 16.0) / 6.9)); })); set(L3_104187, NM(4007), Value(t263270), SITE(174277)); t263270; });
(void)({ const double t263272 = ({ Value t263271 = (low9_104184 ? get(get(L3_104187, NM(2679), SITE(174278)), NM(4), SITE(174279)) : w_104181); (num(t263271) / num(get(L3_104187, NM(4007), SITE(174280)))); }); set(L3_104187, NM(167), Value(t263272), SITE(174281)); t263272; });
(void)({ const double t263273 = (low9_104184 ? 0.85 : 1.35); set(L3_104187, NM(3328), Value(t263273), SITE(174282)); t263273; });
(void)({ const double t263274 = (low9_104184 ? 1.0 : 0.74); set(L3_104187, NM(337), Value(t263274), SITE(174283)); t263274; });
(void)({ const double t263275 = (low9_104184 ? 0.5 : 0.8); set(L3_104187, NM(639), Value(t263275), SITE(174284)); t263275; });
(void)({ const double t263280 = ({ Value t263279 = ({ Value t263276 = get(get(L3_104187, NM(2679), SITE(174285)), NM(8), SITE(174286)); add(t263276, get(get(L3_104187, NM(2679), SITE(174287)), NM(182), SITE(174288))); }); (num(t263279) - ({ double t263278 = ({ Value t263277 = add(get(L3_104187, NM(3328), SITE(174289)), Value(1.6)); (num(t263277) * num(get(L3_104187, NM(4007), SITE(174290)))); }); (t263278 * num(get(L3_104187, NM(337), SITE(174291)))); })); }); set(L3_104187, NM(2466), Value(t263280), SITE(174292)); t263280; });
(void)({ const Value t263281 = Value(object()); set(self, NM(4001), t263281, SITE(174293)); t263281; });
(void)({ const Value t263282 = get(get(self, NM(82), SITE(174294)), NM(18), SITE(174295)); ({ const Value t263283[] = {TX(180), Value(low9_104184)}; invoke(t263282, NM(19), SITE(174296), t263283, uint32_t(2)); }); });
(void)({ const Value t263284 = get(get(self, NM(82), SITE(174297)), NM(18), SITE(174298)); ({ const Value t263285[] = {TX(3256), Value(big3_104185)}; invoke(t263284, NM(19), SITE(174299), t263285, uint32_t(2)); }); });
(void)({ Value t263287 = get(get(self, NM(2088), SITE(174300)), NM(22), SITE(174301)); ({ const Value t263286 = add(Value(foot8_104188), TX(8)); set(t263287, NM(40), t263286, SITE(174302)); t263286; }); });
(void)({ const Value t263288 = listed({TX(3014), TX(3012), TX(3013)}); ({ const Value t263289[] = {Value(function(w19825, "", 2, {L3_104187, Value(low9_104184), Value(col_104186), h4_104182, Value(foot8_104188), self}, 2))}; invoke(t263288, NM(21), SITE(174303), t263289, uint32_t(1)); }); });
return undefined;
}
// wob 166305
Value f19844(double v_104383, Value V3_104353, Value r_104378, Box* j_104376, double s2_104356) { 
return ({ Value t263790 = ({ Value t263786 = get(V3_104353, NM(7), SITE(174806)); add(t263786, Value(({ Value t263785 = ({ const Value t263784[] = {Value(1.0)}; call(r_104378, undefined, t263784, uint32_t(1)); }); (num(t263785) * num(get(V3_104353, NM(4), SITE(174807)))); }))); }); add(t263790, Value((({ double t263789 = (2.6 * std::sin(({ double t263787 = ((v_104383 * num(get(V3_104353, NM(182), SITE(174808)))) * 0.021); (t263787 + (num(j_104376->v) * 2.0)); }))); (t263789 + (1.1 * std::sin(num(({ double t263788 = ((v_104383 * num(get(V3_104353, NM(182), SITE(174809)))) * 0.057); add(Value(t263788), j_104376->v); }))))); }) * s2_104356))); });
}
// function 166987
Value w19951(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_104777 = c.fn->held_()[0]; const Value h4_104778 = c.fn->held_()[1]; const Value i_104772 = c.fn->held_()[2]; const Value what_104770 = c.fn->held_()[3]; const Value size2_104768 = c.fn->held_()[4]; const Value v_104771 = c.fn->held_()[5];  Value p2_104781 = c[0]; 
(void)({ const Value t264707 = p2_104781; ({ const Value t264708[] = {({ Arr* t264709 = array(5); t264709->push(listed({Value(((-num(w_104777)) / 2.0)), Value(0.006)})); t264709->push(listed({Value((num(w_104777) / 2.0)), Value(0.006)})); t264709->push(listed({Value((num(w_104777) / 2.0)), Value(((-num(h4_104778)) + 0.004))})); spread(t264709, ({ const Value t264710 = global(NM(154), SITE(175462)); ({ const Value t264711[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w19952, "", 2, {w_104777, h4_104778}, 2))}; invoke(t264710, NM(100), SITE(175463), t264711, uint32_t(2)); }); })); t264709->push(listed({Value(((-num(w_104777)) / 2.0)), Value(((-num(h4_104778)) + 0.004))})); Value{t264709}; }), ({ Value t264712 = listed({TX(17206), TX(17207), TX(17208)}); element(t264712, Jmod(num(i_104772), 3.0)); }), G.INK18_5366, Value(0.0014)}; invoke(t264707, NM(221), SITE(175464), t264708, uint32_t(4)); }); });
(void)({ const Value t264713 = self; ({ const Value t264714[] = {p2_104781, (equal(what_104770, TX(17204)) ? TX(17209) : ({ const Value t264715 = get(self, NM(217), SITE(175465)); ({ const Value t264716[] = {what_104770}; invoke(t264715, NM(230), SITE(175466), t264716, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_104768, Value((num(w_104777) * 0.92)), TX(17210), Value(600.0)}; invoke(t264713, NM(37), SITE(175467), t264714, uint32_t(8)); }); });
(void)({ const Value t264717 = self; ({ const Value t264718[] = {p2_104781, ({ Value t264721 = (less(v_104771, Value(0.0), 1) ? TX(4795) : (equal(what_104770, TX(17204)) ? TX(2) : TX(4796))); add(t264721, ({ const Value t264719 = get(self, NM(217), SITE(175468)); ({ const Value t264720[] = {Value(std::fabs(num(v_104771)))}; invoke(t264719, NM(885), SITE(175469), t264720, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_104768) * 1.12)), Value((num(w_104777) * 0.92)), (less(v_104771, Value(0.0), 1) ? TX(17211) : TX(17212)), Value(700.0)}; invoke(t264717, NM(37), SITE(175470), t264718, uint32_t(8)); }); });
for (Walk t264722(listed({Value((-0.004)), Value(0.004)})); t264722.next();) { Value d_104784 = t264722.now();
(void)({ const Value t264723 = p2_104781; ({ const Value t264724[] = {Value((num(d_104784) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_104784, Value(0.0), 0) ? TX(17213) : TX(17214)), G.INK18_5366, Value(0.002), Value(0.0012)}; invoke(t264723, NM(126), SITE(175471), t264724, uint32_t(8)); }); });
}
(void)({ const Value t264725 = p2_104781; ({ const Value t264726[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(7002), Value(0.0)}; invoke(t264725, NM(126), SITE(175472), t264726, uint32_t(6)); }); });
return undefined;
}
// function 167040
Value w19966(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_104829 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_104830 = c[0]; 
return ({ const Value t264861 = self; ({ const Value t264862[] = {p6_104830, i_104829->v}; invoke(t264861, NM(818), SITE(175560), t264862, uint32_t(2)); }); });
}
// function 167378
Value w20004(const Call& c) { Globals& G = *now_; (void)c;   const double l_105028 = num(c.fn->held_()[0]); const Value c2_105027 = c.fn->held_()[1];  Value p3_105029 = c[0]; 
(void)({ const Value t265289 = get(p3_105029, NM(7), SITE(175811)); invoke(t265289, NM(159), SITE(175812), nullptr, uint32_t(0)); });
(void)({ const Value t265290 = get(p3_105029, NM(7), SITE(175813)); ({ const Value t265291[] = {Value(0.0), Value(((-l_105028) / 2.0)), Value(0.017), Value((l_105028 / 2.0)), Value(0.0), Value(0.0), G.TAU84_5390}; invoke(t265290, NM(160), SITE(175814), t265291, uint32_t(7)); }); });
(void)({ Value t265293 = get(p3_105029, NM(7), SITE(175815)); ({ const Value t265292 = G.INK19_5391; set(t265293, NM(158), t265292, SITE(175816)); t265292; }); });
(void)({ const double t265294 = 0.0125; set(get(p3_105029, NM(7), SITE(175817)), NM(162), Value(t265294), SITE(175818)); t265294; });
(void)({ const Value t265295 = get(p3_105029, NM(7), SITE(175819)); invoke(t265295, NM(163), SITE(175820), nullptr, uint32_t(0)); });
(void)({ const Value t265296 = c2_105027; set(get(p3_105029, NM(7), SITE(175821)), NM(158), t265296, SITE(175822)); t265296; });
(void)({ const double t265297 = 0.0092; set(get(p3_105029, NM(7), SITE(175823)), NM(162), Value(t265297), SITE(175824)); t265297; });
(void)({ const Value t265298 = get(p3_105029, NM(7), SITE(175825)); invoke(t265298, NM(163), SITE(175826), nullptr, uint32_t(0)); });
(void)({ const Value t265299 = p3_105029; ({ const Value t265300[] = {Value((-0.006)), Value(((-l_105028) - 0.003)), Value(0.012), Value(0.008), TX(4503), Value(0.0)}; invoke(t265299, NM(126), SITE(175827), t265300, uint32_t(6)); }); });
return undefined;
}
// function 167415
Value w20007(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105043 = c[0]; 
(void)({ const Value t265350 = p3_105043; ({ const Value t265351[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(17258), G.INK19_5391, Value(0.001), Value(0.0014)}; invoke(t265350, NM(126), SITE(175881), t265351, uint32_t(8)); }); });
(void)({ const Value t265352 = p3_105043; ({ const Value t265353[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(17107), G.INK19_5391, Value(0.0012)}; invoke(t265352, NM(221), SITE(175882), t265353, uint32_t(4)); }); });
(void)({ const Value t265354 = p3_105043; ({ const Value t265355[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(17259), Value(0.0)}; invoke(t265354, NM(221), SITE(175883), t265355, uint32_t(3)); }); });
return undefined;
}
// function 167881
Value w20070(const Call& c) { Globals& G = *now_; (void)c;   const double f3_105311 = num(c.fn->held_()[0]);  Value p2_105312 = c[0]; 
(void)({ const Value t265982 = p2_105312; ({ const Value t265983[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(17365), G.INK20_5413, Value(0.004)}; invoke(t265982, NM(126), SITE(176131), t265983, uint32_t(7)); }); });
(void)({ const Value t265984 = p2_105312; ({ const Value t265985[] = {Value(0.25), Value(0.27), Value(function(w20071, "", 1, {}, 2))}; invoke(t265984, NM(431), SITE(176132), t265985, uint32_t(3)); }); });
(void)({ const Value t265986 = p2_105312; ({ const Value t265987[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1636), G.INK20_5413}; invoke(t265986, NM(126), SITE(176133), t265987, uint32_t(6)); }); });
(void)({ const Value t265988 = p2_105312; ({ const Value t265989[] = {Value(0.25), Value(0.21), Value(function(w20073, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t265988, NM(431), SITE(176134), t265989, uint32_t(6)); }); });
(void)({ const Value t265990[] = {p2_105312, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines3_5447, undefined, t265990, uint32_t(5)); });
{ double i_105315 = 0.0;
for (; (i_105315 < 8.0); (i_105315 = (i_105315 + 1.0))) {
if ((!(i_105315 == 2.0) && !(i_105315 == 5.0))) {
(void)({ const Value t265992 = p2_105312; ({ const Value t265993[] = {Value((0.0 + (i_105315 * 0.0625))), Value(0.0), Value(function(w20074, "", 1, {}, 2)), Value((f3_105311 * num(add(Value(0.6), ({ const Value t265994[] = {Value(i_105315), Value(5.0)}; call(G.hash_226, undefined, t265994, uint32_t(2)); })))))}; invoke(t265992, NM(431), SITE(176135), t265993, uint32_t(4)); }); });
}
} }
(void)({ const Value t265995 = p2_105312; ({ const Value t265996[] = {Value(0.25), Value(0.485), Value(0.014), TX(17276), G.INK20_5413, Value(0.004)}; invoke(t265995, NM(112), SITE(176136), t265996, uint32_t(6)); }); });
return undefined;
}
// function 168068
Value w20109(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105392 = c.fn->held_()[0];  Value p2_105401 = c[0]; 
(void)({ const Value t266161 = p2_105401; ({ const Value t266162[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(17380), Value(0.0)}; invoke(t266161, NM(126), SITE(176204), t266162, uint32_t(6)); }); });
(void)({ const Value t266163 = p2_105401; ({ const Value t266164[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(17381), G.INK20_5413, Value(0.002), Value(0.003)}; invoke(t266163, NM(126), SITE(176205), t266164, uint32_t(8)); }); });
{ double i_105402 = 1.0;
for (; (i_105402 < 6.0); (i_105402 = (i_105402 + 1.0))) {
(void)({ const Value t266166 = p2_105401; ({ const Value t266167[] = {Value(0.0), Value((0.045 * i_105402)), Value(0.36), Value(0.0012), TX(17382), Value(0.0)}; invoke(t266166, NM(126), SITE(176206), t266167, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t266169; t266169 = ({ const Value t266170 = get(q2_105392, NM(1487), SITE(176207)); if (t266170.none()) goto L266168; get(t266170, NM(110), SITE(176208)); }); L266168: t266169; }), null)) {
{
Value L3_105403 = ({ const Value t266171[] = {get(q2_105392, NM(1487), SITE(176209))}; call(G.long3_5425, undefined, t266171, uint32_t(1)); });
(void)({ const Value t266172 = p2_105401; ({ const Value t266173[] = {get(get(q2_105392, NM(1487), SITE(176210)), NM(110), SITE(176211)), Value((0.18 - ((num(({ const Value t266174[] = {get(q2_105392, NM(1487), SITE(176212))}; call(G.mid4_5426, undefined, t266174, uint32_t(1)); })) * 0.27) / num(L3_105403)))), Value(0.1), Value((0.27 / num(L3_105403))), made(SHAPE(2749), {TX(1443), TX(4396), Value(1.0), Value(0.0)})}; invoke(t266172, NM(930), SITE(176213), t266173, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t266175 = p2_105401; ({ const Value t266176[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4396), Value(0.004)}; invoke(t266175, NM(221), SITE(176214), t266176, uint32_t(4)); }); });
(void)({ const Value t266177 = p2_105401; ({ const Value t266178[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4396), Value(0.004)}; invoke(t266177, NM(221), SITE(176215), t266178, uint32_t(4)); }); });
(void)({ const Value t266179 = p2_105401; ({ const Value t266180[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4396), Value(0.004)}; invoke(t266179, NM(183), SITE(176216), t266180, uint32_t(3)); }); });
(void)({ const Value t266181 = p2_105401; ({ const Value t266182[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4396), Value(0.003)}; invoke(t266181, NM(183), SITE(176217), t266182, uint32_t(3)); }); });
}
}
(void)({ const Value t266183 = p2_105401; ({ const Value t266184[] = {({ const Value t266188 = ({ Value t266186; t266186 = ({ const Value t266187 = get(q2_105392, NM(1487), SITE(176218)); if (t266187.none()) goto L266185; get(t266187, NM(863), SITE(176219)); }); L266185: t266186; }); truthy(t266188) ? t266188 : TX(2); }), Value(0.18), Value(0.036), Value(0.05), TX(16859), TX(11), Value(600.0)}; invoke(t266183, NM(122), SITE(176220), t266184, uint32_t(7)); }); });
(void)({ const Value t266189 = p2_105401; ({ const Value t266190[] = {({ const Value t266194 = ({ Value t266192; t266192 = ({ const Value t266193 = get(q2_105392, NM(1487), SITE(176221)); if (t266193.none()) goto L266191; get(t266193, NM(541), SITE(176222)); }); L266191: t266192; }); truthy(t266194) ? t266194 : TX(2); }), Value(0.18), Value(0.272), Value(0.032), TX(4396), TX(11), Value(600.0)}; invoke(t266189, NM(122), SITE(176223), t266190, uint32_t(7)); }); });
return undefined;
}
// function 168190
Value w20125(const Call& c) { (void)c;   const Value x_105447 = c.fn->held_()[0]; const double r_105448 = num(c.fn->held_()[1]); const Value t_105446 = c.fn->held_()[2];  Value p2_105450 = c[0]; 
(void)({ const Value t266308 = p2_105450; ({ const Value t266309[] = {Value(0.0), Value(0.0), Value(function(w20126, "", 1, {}, 2)), Value(({ double t266310 = ((-num(x_105447)) / r_105448); (t266310 * (less(t_105446, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t266308, NM(431), SITE(176281), t266309, uint32_t(4)); }); });
return undefined;
}
// box 168314
Value w20145(const Call& c) { (void)c;     Value q2_105499 = c[0]; 
return made(SHAPE(2737), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4416), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(468), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(3937), Value((-10.0)), Value(0.2)})}), Value(function(w20146, "back", 3, {}, 2)), Value(function(w20150, "live", 2, {}, 2))});
}
// function 169581
Value w20329(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106082 = c[0]; 
(void)({ const Value t267932 = p2_106082; ({ const Value t267933[] = {Value(0.0), Value(0.0), Value(0.085), TX(17170), G.INK21_5468, Value(0.002)}; invoke(t267932, NM(112), SITE(177050), t267933, uint32_t(6)); }); });
(void)({ const Value t267934 = p2_106082; ({ const Value t267935[] = {Value(0.0), Value(0.0), Value(0.068), TX(17305), G.INK21_5468, Value(0.001)}; invoke(t267934, NM(112), SITE(177051), t267935, uint32_t(6)); }); });
(void)({ const Value t267936 = p2_106082; ({ const Value t267937[] = {Value((-0.03)), Value((-0.03)), Value(0.06), Value(0.05), TX(4480), G.INK21_5468, Value(0.002)}; invoke(t267936, NM(126), SITE(177052), t267937, uint32_t(7)); }); });
(void)({ const Value t267938 = p2_106082; ({ const Value t267939[] = {Value((-0.022)), Value((-0.012)), Value(0.044), Value(0.016), TX(16884), Value(0.0)}; invoke(t267938, NM(126), SITE(177053), t267939, uint32_t(6)); }); });
return undefined;
}
// rail 169820
Value w20373(const Call& c) { (void)c;      
return made(SHAPE(2791), {listed({Value(0.8), Value(0.55), Value(0.26)}), Value(5.2), Value(0.55), listed({Value(206.0), Value(208.0), Value(212.0)}), listed({listed({Value(0.7), TX(17718), Value((-14.0)), Value(0.2), Value(0.8)}), listed({Value(2.4), TX(3937), Value((-10.0)), Value(0.6)})}), Value(function(w20374, "back", 3, {}, 2)), Value(function(w20375, "live", 3, {}, 2))});
}
// railbroke 170000
Value w20405(const Call& c) { (void)c;      
return f5998(0.0);
}
// function 170482
Value w20475(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_106438 = c.fn->held_()[0]; const Value r_106440 = c.fn->held_()[1]; const Value b_106439 = c.fn->held_()[2];  Value __106444 = c[0]; Value i_106445 = c[1]; 
return listed({add(a2_106438, Value(({ double t269118 = (0.5 * num(r_106440)); (t269118 * num(({ const Value t269116[] = {Value(({ double t269117 = ((num(i_106445) * num(G.TAU86_5467)) / 6.0); (t269117 + (num(a2_106438) * 9.0)); }))}; call(G.cos10_5472, undefined, t269116, uint32_t(1)); }))); }))), add(b_106439, Value(({ double t269121 = (0.5 * num(r_106440)); (t269121 * num(({ const Value t269119[] = {Value(({ double t269120 = ((num(i_106445) * num(G.TAU86_5467)) / 6.0); (t269120 + (num(a2_106438) * 9.0)); }))}; call(G.sin11_5471, undefined, t269119, uint32_t(1)); }))); })))});
}
// ninety4 170852
Value w20560(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106718 = c[0]; 
return ({ const Value t269757[] = {Value(0.86), Value(0.0), Value(function(w20561, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(58.0), Value(66.0), Value(92.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.4), Value(0.32), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(1.0)})}), listed({listed({Value(0.0), TX(6957), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(2.4), TX(1760), Value((-18.0)), Value(0.2), Value(0.9)})}), Value(function(w20562, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269757, uint32_t(4)); });
}
// teonear 170970
Value w20587(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106798 = c[0]; 
return ({ const Value t269946[] = {Value(1.7), Value(0.0), Value(function(w20588, "", 3, {}, 2)), made(SHAPE(2835), {listed({Value(86.0), Value(90.0), Value(108.0)}), listed({listed({Value(0.6), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.85)})}), listed({listed({Value(0.8), TX(4404), Value((-18.0)), Value(0.5)}), listed({Value(2.4), TX(17788), Value((-18.0)), Value(0.9), Value(0.9)})}), Value(function(w20589, "live", 3, {}, 2)), Value(function(w20591, "over", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269946, uint32_t(4)); });
}
// live 171068
Value w20605(const Call& c) { Globals& G = *now_; (void)c;     Value p_106859 = c[0]; Value t_106860 = c[1]; Value q3_106861 = c[2]; 
double y_106862 = ((num(get(q3_106861, NM(200), SITE(178021))) / 2.0) - 0.09);
(void)({ const Value t270101 = p_106859; ({ const Value t270102[] = {Value(0.27), Value(y_106862), Value(0.15), Value(0.15), ({ const Value t270103 = p_106859; ({ const Value t270104[] = {Value(0.27), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(4163)}), listed({Value(0.4), TX(17950)}), listed({Value(1.0), TX(4163)})}; invoke(t270103, NM(236), SITE(178022), t270104, uint32_t(7)); }); }), G.INK21_5468, Value(0.008), Value(0.0025)}; invoke(t270101, NM(126), SITE(178023), t270102, uint32_t(8)); }); });
(void)({ const Value t270105 = p_106859; ({ const Value t270106[] = {Value(0.27), Value((y_106862 + 0.03)), Value(0.15), Value(0.085), TX(17687), G.INK21_5468, Value(0.0), Value(0.0018)}; invoke(t270105, NM(126), SITE(178024), t270106, uint32_t(8)); }); });
(void)({ const Value t270107 = p_106859; ({ const Value t270108[] = {TX(4154), Value(0.345), Value((y_106862 + 0.08)), Value(0.026), TX(17593)}; invoke(t270107, NM(122), SITE(178025), t270108, uint32_t(5)); }); });
(void)({ const Value t270109 = p_106859; ({ const Value t270110[] = {TX(2199), Value(0.345), Value((y_106862 + 0.04)), Value(0.04), TX(17571)}; invoke(t270109, NM(122), SITE(178026), t270110, uint32_t(5)); }); });
(void)({ const Value t270111 = p_106859; ({ const Value t270112[] = {Value(0.345), Value((y_106862 + 0.15)), Value(0.075), Value(0.014), TX(4480), G.INK21_5468, Value(0.002)}; invoke(t270111, NM(216), SITE(178027), t270112, uint32_t(7)); }); });
(void)({ const Value t270113 = p_106859; ({ const Value t270114[] = {Value(0.42), Value((y_106862 + 0.152)), Value(function(w20606, "", 1, {}, 2)), Value((-0.35))}; invoke(t270113, NM(431), SITE(178028), t270114, uint32_t(4)); }); });
{ double i_106864 = 0.0;
for (; (i_106864 < 5.0); (i_106864 = (i_106864 + 1.0))) {
{
double u_106865 = Jmod(({ double t270116 = (num(t_106860) * 0.22); (t270116 + (i_106864 / 5.0)); }), 1.0);
(void)({ const Value t270117 = p_106859; ({ const Value t270118[] = {Value(({ double t270120 = (0.12 + (i_106864 * 0.115)); (t270120 + (0.02 * num(({ const Value t270119[] = {add(t_106860, Value(i_106864))}; call(G.sin11_5471, undefined, t270119, uint32_t(1)); })))); })), Value(((y_106862 + 0.2) + (0.1 * u_106865))), Value((0.03 + (0.04 * u_106865))), Value((0.016 + (0.02 * u_106865))), glue({TX(18016), Value((0.3 * (1.0 - u_106865))), TX(21)}), Value(0.0)}; invoke(t270117, NM(216), SITE(178029), t270118, uint32_t(6)); }); });
}
} }
(void)f5993(p_106859, TX(4680), Value(0.16), Value((y_106862 + 0.05)), Value(0.05), 1.0, get(G.CUFF_5520, NM(2059), SITE(178030)));
(void)({ const Value t270121[] = {p_106859, t_106860, Value(0.7), get(q3_106861, NM(200), SITE(178031)), Value(14.0)}; call(G.drops_5490, undefined, t270121, uint32_t(5)); });
return undefined;
}
// frame 171668
Value w20705(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107135 = c[0]; 
if (truthy(get(self, NM(101), SITE(178759)))) {
(void)({ const Value t270975 = get(self, NM(1393), SITE(178760)); ({ const Value t270976[] = {dt_107135}; invoke(t270975, NM(268), SITE(178761), t270976, uint32_t(1)); }); });
} else {
(void)({ const Value t270977 = get(self, NM(3828), SITE(178762)); ({ const Value t270978[] = {dt_107135}; invoke(t270977, NM(268), SITE(178763), t270978, uint32_t(1)); }); });
}
return undefined;
}
// done 171774
Value w20732(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_107169 = c[0]; Value k_107170 = c[1]; 
{ try {
(void)({ const Value t271102 = ({ const Value t271101[] = {get(self, NM(77), SITE(178869)), TX(6777), id_107169, k_107170}; call(G.act2_6795, undefined, t271101, uint32_t(4)); }); set(self, NM(77), t271102, SITE(178870)); t271102; });
(void)({ const Value t271103 = self; invoke(t271103, NM(31), SITE(178871), nullptr, uint32_t(0)); });
}
 catch (Thrown& t271100) { (void)t271100; Value e_107171 = t271100.v;
(void)({ const Value t271104 = get(e_107171, NM(2597), SITE(178872)); set(self, NM(1516), t271104, SITE(178873)); t271104; });
} }
return undefined;
}
// function 171785
Value w20734(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_107172 = c[0]; 
return ({ const Value t271107 = self; ({ const Value t271108[] = {e_107172}; invoke(t271107, NM(4029), SITE(178875), t271108, uint32_t(1)); }); });
}
// play 171917
Value w20751(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107200 = ({ Value t271284; t271284 = ({ const Value t271285 = get(self, NM(494), SITE(179062)); if (t271285.none()) goto L271283; invoke(t271285, NM(242), SITE(179063), nullptr, uint32_t(0)); }); L271283: t271284; });
if (!truthy(({ Value t271287; t271287 = ({ const Value t271288 = get(self, NM(494), SITE(179064)); if (t271288.none()) goto L271286; lengthOf(t271288, SITE(179065)); }); L271286: t271287; }))) {
(void)({ const Value t271289 = null; set(self, NM(494), t271289, SITE(179066)); t271289; });
}
if (truthy(({ const Value t271290 = f3_107200; !truthy(t271290) ? t271290 : Value(!truthy(get(get(self, NM(324), SITE(179067)), NM(952), SITE(179068)))); }))) {
(void)({ const Value t271291 = get(self, NM(509), SITE(179069)); ({ const Value t271292[] = {f3_107200, Value(function(w20752, "", 0, {self}, 2))}; invoke(t271291, NM(371), SITE(179070), t271292, uint32_t(2)); }); });
}
return undefined;
}
// function 172351
Value w20886(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_107499 = c[0]; 
return glue({TX(18353), Value((num(({ const Value t272371 = get(self, NM(4033), SITE(180253)); ({ const Value t272372[] = {f3_107499}; invoke(t272371, NM(2), SITE(180254), t272372, uint32_t(1)); }); })) - 1.0)), TX(18354)});
}
// function 172586
Value w20939(const Call& c) { Globals& G = *now_; (void)c;     Value o_107598 = c[0]; 
return get(({ Value t272752 = get(element(G.cars5_5562, o_107598), NM(1337), SITE(180600)); element(t272752, get(G.S36_5584, NM(1337), SITE(180601))); }), NM(1863), SITE(180602));
}
// keepTank 172741
Value w20957(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t272832 = get(G.tanks_5605, NM(53), SITE(180698)); !equal(t272832, ({ 0.0; undefined; })); })) {
{
(void)eraseName(G.tanks_5605, NM(53));
(void)({ const Value t272833 = G.store4_4339; ({ const Value t272834[] = {TX(18406), G.tanks_5605}; invoke(t272833, NM(179), SITE(180699), t272834, uint32_t(2)); }); });
}
}
return undefined;
}
// function 173395
Value w21005(const Call& c) { Globals& G = *now_; (void)c;     Value e_107700 = c[0]; 
if (G.passing_5645) {
return undefined;
}
(void)(G.given2_5652 = null);
(void)({ const Value t273279 = G.eaten_5648; ({ const Value t273280[] = {get(e_107700, NM(2358), SITE(181090))}; invoke(t273279, NM(496), SITE(181091), t273280, uint32_t(1)); }); });
if (truthy(({ const Value t273284 = call(G.ended_5626, undefined, nullptr, uint32_t(0)); truthy(t273284) ? t273284 : Value((({ Value t273281 = get(e_107700, NM(3548), SITE(181092)); !equal(t273281, G.body2_5558); }) && !truthy(({ const Value t273282 = get(e_107700, NM(3548), SITE(181093)); ({ const Value t273283[] = {TX(4882)}; invoke(t273282, NM(3549), SITE(181094), t273283, uint32_t(1)); }); })))); }))) {
return undefined;
}
Value b_107701 = ({ const Value t273285 = get(e_107700, NM(3548), SITE(181095)); ({ const Value t273286[] = {TX(18471)}; invoke(t273285, NM(3549), SITE(181096), t273286, uint32_t(1)); }); });
if (truthy((truthy(b_107701) ? ({ const Value t273292 = get(b_107701, NM(2389), SITE(181097)); truthy(t273292) ? t273292 : ({ const Value t273291 = ({ const bool t273289 = equal(get(b_107701, NM(49), SITE(181098)), TX(657)); !t273289 ? Value(t273289) : ({ const Value t273287 = get(b_107701, NM(18), SITE(181099)); ({ const Value t273288[] = {TX(4830)}; invoke(t273287, NM(2345), SITE(181100), t273288, uint32_t(1)); }); }); }); !truthy(t273291) ? t273291 : Value((std::fabs(num(({ const Value t273290 = get(get(G.host3_5565, NM(939), SITE(181101)), NM(1830), SITE(181102)); truthy(t273290) ? t273290 : Value(0.0); }))) < 4.0)); }); }) : ({ const Value t273293 = get(e_107700, NM(3548), SITE(181103)); ({ const Value t273294[] = {TX(18472)}; invoke(t273293, NM(3549), SITE(181104), t273294, uint32_t(1)); }); })))) {
return undefined;
}
Value to_107702 = f6045(e_107700);
if (!truthy(to_107702)) {
return undefined;
}
(void)({ const Value t273295 = e_107700; invoke(t273295, NM(2357), SITE(181105), nullptr, uint32_t(0)); });
(void)({ const Value t273296 = e_107700; invoke(t273296, NM(3572), SITE(181106), nullptr, uint32_t(0)); });
if (!truthy(b_107701)) {
{
(void)({ const Value t273297 = G.eaten_5648; ({ const Value t273298[] = {get(e_107700, NM(2358), SITE(181107))}; invoke(t273297, NM(232), SITE(181108), t273298, uint32_t(1)); }); });
return ({ const Value t273299[] = {to_107702, e_107700}; call(G.handTo_5646, undefined, t273299, uint32_t(2)); });
}
}
(void)call(G.stays_5656, undefined, nullptr, uint32_t(0));
(void)(G.maybe_5649 = made(SHAPE(2897), {b_107701, to_107702, e_107700, ({ const Value t273300[] = {e_107700}; call(G.fingerTime_46, undefined, t273300, uint32_t(1)); }), ({ const Value t273301[] = {Value(function(w21006, "", 0, {}, 2)), Value(G.HELD2_5647)}; call(global(NM(1030), SITE(181109)), undefined, t273301, uint32_t(2)); })}));
(void)({ const Value t273302 = get(b_107701, NM(18), SITE(181110)); ({ const Value t273303[] = {TX(2958)}; invoke(t273302, NM(232), SITE(181111), t273303, uint32_t(1)); }); });
return undefined;
}
// handName 173541
Value w21021(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t273413 = G.BIKE_5670; ({ const Value t273414[] = {get(G.S36_5584, NM(110), SITE(181252))}; invoke(t273413, NM(277), SITE(181253), t273414, uint32_t(1)); }); })) ? TX(18474) : (equal(get(G.S36_5584, NM(110), SITE(181251)), Value(1.0)) ? TX(18475) : (equal(get(G.S36_5584, NM(110), SITE(181250)), Value(15.0)) ? TX(18476) : TX(18477))));
}
// function 173665
Value w21039(const Call& c) { (void)c;      
return undefined;
}
// togLights 173680
Value w21045(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_5705, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t273520 = G.lamps2_5704; ({ const bool t273519 = !truthy(get(G.lamps2_5704, NM(450), SITE(181334))); set(t273520, NM(2314), Value(t273519), SITE(181335)); t273519; }); });
(void)({ Value t273522 = G.lamps2_5704; ({ const double t273521 = num(get(G.lamps2_5704, NM(2314), SITE(181336))); set(t273522, NM(450), Value(t273521), SITE(181337)); t273521; }); });
(void)({ Value t273525 = G.lamps2_5704; ({ const bool t273524 = ({ Value t273523 = get(G.lamps2_5704, NM(2314), SITE(181338)); equal(t273523, get(G.lamps2_5704, NM(203), SITE(181339))); }); set(t273525, NM(1372), Value(t273524), SITE(181340)); t273524; }); });
(void)({ const Value t273526[] = {Value(15.0)}; call(G.buzz_5622, undefined, t273526, uint32_t(1)); });
(void)({ const Value t273527[] = {(truthy(get(G.lamps2_5704, NM(2314), SITE(181341))) ? TX(18483) : TX(18484)), TX(2), Value(1200.0)}; call(G.say3_6976, undefined, t273527, uint32_t(3)); });
return undefined;
}
// isHand 173767
Value w21055(const Call& c) { Globals& G = *now_; (void)c;     Value t_107745 = c[0]; 
return ({ const bool t273573 = less(get(t_107745, NM(1830), SITE(181390)), Value(4.0), 1); t273573 ? Value(t273573) : G.handOn_5673; });
}
// controls 174258
Value w21170(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.pad2_5854, NM(101), SITE(181981))) ? add(({ Value t274126 = ({ const Value t274125[] = {TX(18552), TX(18553), (equal(get(G.S36_5584, NM(1019), SITE(181980)), TX(38)) ? listed({listed({Value(1.0), TX(4846)}), listed({Value(2.0), TX(4847)})}) : listed({TX(4849), TX(4846), TX(4847)})), call(G.boxNow_5657, undefined, nullptr, uint32_t(0))}; call(G.ask_5792, undefined, t274125, uint32_t(4)); }); add(t274126, call(G.padPage_5811, undefined, nullptr, uint32_t(0))); }), TX(18725)) : TX(2)), ({ const Value t274127[] = {TX(18726), TX(18727), listed({listed({Value(1.0), TX(18728)}), listed({Value(0.0), TX(18729)})}), get(get(G.S36_5584, NM(2360), SITE(181982)), NM(1445), SITE(181983)), TX(18730)}; call(G.ask_5792, undefined, t274127, uint32_t(5)); }), ({ const Value t274128[] = {TX(18509), TX(18731), listed({TX(18633), TX(18679)}), get(get(G.S36_5584, NM(2360), SITE(181984)), NM(3010), SITE(181985)), ({ const Value t274130 = ({ Value t274129 = G.TILTED_5777; element(t274129, get(G.tilt_5778, NM(520), SITE(181986))); }); truthy(t274130) ? t274130 : TX(18732); })}; call(G.ask_5792, undefined, t274128, uint32_t(5)); }), ({ const Value t274131[] = {TX(18733), TX(18734), listed({listed({Value(1.0), TX(14346)}), listed({Value(0.0), TX(14347)})}), get(get(G.S36_5584, NM(2360), SITE(181987)), NM(12), SITE(181988))}; call(G.ask_5792, undefined, t274131, uint32_t(4)); }), ({ const Value t274132[] = {TX(18735), TX(18736), listed({TX(18737), TX(18557), TX(18738)}), get(get(G.S36_5584, NM(2360), SITE(181989)), NM(428), SITE(181990)), TX(18739)}; call(G.ask_5792, undefined, t274132, uint32_t(5)); }), ({ const Value t274133[] = {TX(18740), TX(18741), listed({TX(5110), TX(18742)}), get(get(G.S36_5584, NM(2360), SITE(181991)), NM(197), SITE(181992))}; call(G.ask_5792, undefined, t274133, uint32_t(4)); }), (truthy(get(G.pad2_5854, NM(101), SITE(181993))) ? TX(2) : call(G.rumbleAsk_5807, undefined, nullptr, uint32_t(0))), (truthy(get(G.pad2_5854, NM(101), SITE(181994))) ? TX(2) : call(G.padPage_5811, undefined, nullptr, uint32_t(0)))});
}
// saved 174818
Value w21270(const Call& c) { Globals& G = *now_; (void)c;     Value i_107976 = c[0]; 
return ({ const Value t274705 = G.store4_4339; ({ const Value t274706[] = {add(TX(13947), i_107976), Value(object())}; invoke(t274705, NM(176), SITE(182461), t274706, uint32_t(2)); }); });
}
// anim 174835
Value w21285(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5584, NM(1034), SITE(182501)), NM(2367), SITE(182502));
}
// back 175032
Value w21357(const Call& c) { Globals& G = *now_; (void)c;      
if ((!truthy(get(G.S36_5584, NM(2337), SITE(182642))) && !truthy(G.sheet9_5780))) {
return undefined;
}
if (truthy(G.sheet9_5780)) {
(void)f6061(G.sheet9_5780, undefined);
} else {
if (truthy(call(G.open9_5840, undefined, nullptr, uint32_t(0)))) {
(void)f6038(false);
} else {
if (truthy(call(G.ended_5626, undefined, nullptr, uint32_t(0)))) {
return ({ f6038(true); (({ const Value t274936[] = {call(G.first2_5847, undefined, nullptr, uint32_t(0))}; call(G.point_5845, undefined, t274936, uint32_t(1)); })); });
} else {
if (truthy(({ const bool t274938 = equal(get(G.S36_5584, NM(322), SITE(182643)), TX(4802)); !t274938 ? Value(t274938) : ({ const Value t274937 = G.career_5838; invoke(t274937, NM(533), SITE(182644), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t274939[] = {call(G.first2_5847, undefined, nullptr, uint32_t(0))}; call(G.point_5845, undefined, t274939, uint32_t(1)); });
} else {
(void)f6068(get(G.S36_5584, NM(1019), SITE(182645)), undefined);
}
}
}
}
(void)({ const Value t274940[] = {null}; call(G.point_5845, undefined, t274940, uint32_t(1)); });
return undefined;
}
// function 175587
Value w21374(const Call& c) { Globals& G = *now_; (void)c;   const Value k_108058 = c.fn->held_()[0];   
(void)({ const Value t275037 = k_108058; set(G.WARM_37, NM(135), t275037, SITE(182774)); t275037; });
return undefined;
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)f2, "draw.js:31 speak"},
{(const void*)w3, "draw.js:32 function"},
{(const void*)f61, "flow.js:16 gust"},
{(const void*)w94, "leafwork.js:28 function"},
{(const void*)f182, "waterface.js:33 off3"},
{(const void*)w198, "germanyview.js:107 function"},
{(const void*)w212, "germanchurches.js:49 function"},
{(const void*)w354, "road.js:155 function"},
{(const void*)w547, "figure.js:171 function"},
{(const void*)w611, "figure.js:212 wrench"},
{(const void*)w644, "figure.js:215 case2"},
{(const void*)w675, "fauna.js:192 function"},
{(const void*)w1114, "stationwild.js:19 function"},
{(const void*)w1129, "stationwild.js:24 function"},
{(const void*)g1286, "stationrest.js:61 function"}, {(const void*)w1286, "stationrest.js:61 function"},
{(const void*)g1386, "stationplays.js:42 rider2"}, {(const void*)w1386, "stationplays.js:42 rider2"},
{(const void*)g1438, "stationmoon.js:31 function"}, {(const void*)w1438, "stationmoon.js:31 function"},
{(const void*)g1445, "stationmoon.js:32 function"}, {(const void*)w1445, "stationmoon.js:32 function"},
{(const void*)w1448, "stationmoon.js:33 function"},
{(const void*)w1466, "stationway.js:22 function"},
{(const void*)f1500, "africabeasts.js:95 head6"},
{(const void*)w1617, "carart.js:1297 function"},
{(const void*)f1647, "carart.js:1365 lay3"},
{(const void*)f1664, "carart.js:1409 polish"},
{(const void*)w1782, "shopwrecks.js:42 function"},
{(const void*)f1813, "roadcut.js:40 blob3"},
{(const void*)f1965, "lightview.js:28 cone"},
{(const void*)f2093, "roadview.js:491 field4"}, {(const void*)w2093, "roadview.js:491 field4"},
{(const void*)f2101, "roadview.js:512 dim12"}, {(const void*)w2101, "roadview.js:512 dim12"},
{(const void*)f2116, "roadview.js:580 zf"},
{(const void*)f2183, "roadview.js:680 more7"},
{(const void*)w2391, "alpsland.js:81 function"},
{(const void*)f2574, "nevadacity.js:153 on13"},
{(const void*)f2602, "africahouses.js:29 tank2"},
{(const void*)f3243, "moonsky.js:24 due"},
{(const void*)w3267, "moonlockview.js:42 function"},
{(const void*)w3303, "moonlockview.js:127 function"},
{(const void*)f3332, "dreamview.js:36 span7"},
{(const void*)w3344, "dreamview.js:57 function"},
{(const void*)w3450, "japantokyo.js:97 function"},
{(const void*)w3513, "japantokyo.js:197 function"},
{(const void*)f3607, "japansights.js:89 ledwall"}, {(const void*)w3607, "japansights.js:89 ledwall"},
{(const void*)f3621, "japanplaces.js:11 X"},
{(const void*)w3628, "japanroad.js:17 function"},
{(const void*)f3700, "gallery.js:15 ro"}, {(const void*)w3700, "gallery.js:15 ro"},
{(const void*)w3722, "portal.js:37 function"},
{(const void*)w3871, "mend.js:12 look"},
{(const void*)w3878, "mend.js:18 function"},
{(const void*)f3949, "form3.js:81 order"},
{(const void*)w4007, "form3.js:122 function"},
{(const void*)w4011, "form3.js:122 function"},
{(const void*)w4036, "form3.js:166 function"},
{(const void*)w4106, "houses.js:47 function"},
{(const void*)f4135, "storypeople.js:16 P14"},
{(const void*)f4150, "cast.js:50 g"},
{(const void*)f4194, "meet.js:19 box10"},
{(const void*)f4246, "lines.js:23 spot6"},
{(const void*)f4268, "tokyo.js:41 ok2"},
{(const void*)w4303, "wetland.js:14 function"},
{(const void*)w4400, "solid.js:37 function"},
{(const void*)w4428, "solid.js:61 function"},
{(const void*)w4483, "solid.js:83 function"},
{(const void*)f4505, "solid.js:107 P14"},
{(const void*)w4536, "solid.js:142 function"},
{(const void*)w4592, "traffic.js:350 function"},
{(const void*)f4820, "builder.js:63 over21"},
{(const void*)f4842, "builder.js:116 plan8"},
{(const void*)w4877, "builder.js:21 function"},
{(const void*)w5154, "career.js:868 function"},
{(const void*)w5204, "career.js:931 function"},
{(const void*)w5276, "shoprudy.js:39 function"},
{(const void*)w5280, "shoprudy.js:40 function"},
{(const void*)w5432, "shopollie.js:161 view"},
{(const void*)w5488, "shophome.js:48 function"},
{(const void*)w5511, "shophome.js:60 function"},
{(const void*)w5527, "shophome.js:66 function"},
{(const void*)w5603, "shopshed.js:164 at"},
{(const void*)f5680, "shopshed.js:257 landed"}, {(const void*)w5680, "shopshed.js:257 landed"},
{(const void*)w5713, "shopshed.js:280 function"},
{(const void*)w6004, "storyart.js:152 over"},
{(const void*)w6059, "main.js:335 function"},
{(const void*)f6078, "main.js:514 hints"},
{(const void*)f6092, "main.js:630 picture4"},
{(const void*)w6146, "draw.js:46 function"},
{(const void*)w6449, "dials.js:6 mix"},
{(const void*)w6491, "dials.js:90 wood"},
{(const void*)w6523, "dials.js:142 box"},
{(const void*)w6548, "dials.js:175 back"},
{(const void*)w6589, "dials.js:288 pos"},
{(const void*)w6612, "dials.js:338 pos"},
{(const void*)w6632, "dials.js:381 Y"},
{(const void*)w6644, "dials.js:396 live"},
{(const void*)w6666, "dials.js:416 function"},
{(const void*)f6804, "clocks.js:152 a2"},
{(const void*)w6845, "clocks.js:236 angle"},
{(const void*)w6938, "ready.js:9 built"},
{(const void*)w7159, "germanyview.js:29 function"},
{(const void*)w7242, "germanydom.js:20 function"},
{(const void*)f7315, "alpsview.js:54 foot8"},
{(const void*)w7331, "alpsview.js:73 function"},
{(const void*)w7333, "alpsview.js:76 sawmill"},
{(const void*)w7339, "alpsview.js:79 function"},
{(const void*)w7367, "alpsview.js:136 langlauf"},
{(const void*)w7410, "germanysights.js:18 winding"},
{(const void*)w7419, "germanysights.js:53 boxship"},
{(const void*)w7487, "germanyland.js:6 port"},
{(const void*)w7535, "germanyland.js:67 sure"},
{(const void*)w7630, "germanylittles.js:67 function"},
{(const void*)w7678, "europe.js:39 species"},
{(const void*)w7756, "roadhorn.js:56 function"},
{(const void*)w7842, "roadclose.js:54 oncoming"},
{(const void*)w7866, "roadsolid.js:17 function"},
{(const void*)w7994, "traffic.js:32 add"},
{(const void*)w8055, "figure.js:24 eat"},
{(const void*)w8103, "figure.js:73 shrug"},
{(const void*)w8134, "figure.js:104 golf"},
{(const void*)w8166, "figure.js:137 back"},
{(const void*)w8175, "fauna.js:13 smooth"},
{(const void*)w8254, "roadside.js:59 cap4"},
{(const void*)w8266, "roadside.js:84 function"},
{(const void*)w8703, "stationlife.js:178 like"},
{(const void*)w8740, "stationlife.js:222 pieces"},
{(const void*)w8761, "stationlife.js:248 wheel2"},
{(const void*)w8769, "stationlife.js:257 dart"},
{(const void*)w8776, "stationlife.js:261 chair"},
{(const void*)w8829, "roadsky.js:41 function"},
{(const void*)w8969, "carart.js:1312 function"},
{(const void*)w9221, "cloudpaint.js:120 function"},
{(const void*)w9234, "cloudpaint.js:153 function"},
{(const void*)w9254, "cloudpaint.js:180 function"},
{(const void*)w9611, "shopwrecks.js:67 function"},
{(const void*)w9693, "light.js:16 s8"},
{(const void*)w9798, "roadview.js:144 poly"},
{(const void*)w9808, "alpssights.js:8 wake3"},
{(const void*)w9856, "alpssights.js:84 vinehamlet"},
{(const void*)w9953, "alpsland.js:29 function"},
{(const void*)w9994, "alpsregions.js:36 species"},
{(const void*)w9995, "alpsregions.js:37 function"},
{(const void*)w10015, "alpslittles.js:17 lemonstand"},
{(const void*)w10274, "nevadaland.js:26 stem"},
{(const void*)w10283, "nevadaland.js:31 utahjuniper"},
{(const void*)w10325, "nevadaregions.js:6 night"},
{(const void*)w10411, "nevadasights.js:40 function"},
{(const void*)w10568, "nevadalittles.js:62 function"},
{(const void*)w10592, "nevadalittles.js:93 function"},
{(const void*)w10635, "nevadalittles.js:138 function"},
{(const void*)w10666, "nevadalittles.js:178 cropduster"},
{(const void*)w10740, "nevada.js:4 day9"},
{(const void*)f10776, "africaplants.js:18 h4"},
{(const void*)w10979, "africaview.js:40 gate"},
{(const void*)w10984, "africaview.js:45 sheepfold"},
{(const void*)w11100, "africamarket.js:28 function"},
{(const void*)w11107, "africamarket.js:33 function"},
{(const void*)w11123, "africamarket.js:46 function"},
{(const void*)w11175, "asiaview.js:50 taro"},
{(const void*)w11229, "asiaview.js:272 junk"},
{(const void*)w11242, "asiaview.js:290 function"},
{(const void*)w11295, "asiaview.js:409 function"},
{(const void*)w11344, "asiaplaces.js:168 function"},
{(const void*)f11353, "asiaplaces.js:174 H6"}, {(const void*)w11353, "asiaplaces.js:174 H6"},
{(const void*)w11359, "asiaplaces.js:183 hillvilla"},
{(const void*)w11392, "asiaplaces.js:214 function"},
{(const void*)w11433, "africaplaces.js:19 cape"},
{(const void*)w11443, "africaplaces.js:82 wins"},
{(const void*)w11505, "africaplaces.js:182 function"},
{(const void*)w11623, "asiabazaar.js:14 soup"},
{(const void*)w11714, "asia.js:61 species"},
{(const void*)w11756, "floridaview.js:31 coco"},
{(const void*)f11779, "floridaview.js:138 q2"},
{(const void*)w11843, "floridaview.js:214 function"},
{(const void*)w11898, "floridaview.js:279 function"},
{(const void*)w11960, "floridaplaces.js:142 function"},
{(const void*)w12099, "floridaplaces.js:284 function"},
{(const void*)w12338, "moontown.js:55 swing"},
{(const void*)w12339, "moontown.js:56 slide"},
{(const void*)w12507, "moonlockview.js:60 function"},
{(const void*)w12529, "moonlockview.js:125 function"},
{(const void*)w12547, "moonsights.js:37 mystery"},
{(const void*)w12555, "moonsights.js:58 lonesuit"},
{(const void*)w12558, "mooncars.js:4 add5"},
{(const void*)w12663, "dreamview.js:188 iceblock"},
{(const void*)w12687, "japankit.js:15 sakura"},
{(const void*)f12782, "japantokyo.js:22 y"},
{(const void*)w12805, "japantokyo.js:154 function"},
{(const void*)w12817, "japantokyo.js:190 pierAt"},
{(const void*)w12841, "japansights.js:11 goes"},
{(const void*)f12876, "japanplaces.js:40 g"},
{(const void*)f13080, "japancars.js:35 r"},
{(const void*)w13220, "gallery.js:6 function"},
{(const void*)w13227, "rails.js:18 closer"},
{(const void*)f13254, "rails.js:69 place9"},
{(const void*)w13271, "portal.js:7 near9"},
{(const void*)w13319, "sites.js:57 parasol"},
{(const void*)w13377, "sites.js:137 function"},
{(const void*)f13380, "sites.js:138 line8"},
{(const void*)w13413, "sites.js:189 up"},
{(const void*)w13417, "sites.js:200 up"},
{(const void*)f13426, "sites.js:219 put6"},
{(const void*)w13437, "sites.js:231 function"},
{(const void*)w13442, "sites.js:251 up"},
{(const void*)w13513, "close.js:38 function"},
{(const void*)f13671, "moon.js:152 at14"}, {(const void*)w13671, "moon.js:152 at14"},
{(const void*)f13837, "houses.js:8 flies"},
{(const void*)w13854, "meet.js:1 feet"},
{(const void*)w13957, "scene.js:43 rightAt"},
{(const void*)f13994, "scene.js:100 inBri"},
{(const void*)w14019, "scene.js:116 function"},
{(const void*)w14024, "scene.js:117 function"},
{(const void*)w14188, "scene.js:288 sunned"},
{(const void*)w14282, "pen.js:35 function"},
{(const void*)w14367, "traffic.js:131 nose"},
{(const void*)w14584, "traffic.js:509 lid"},
{(const void*)w14615, "traffic.js:574 back"},
{(const void*)w14769, "eight.js:649 draw"},
{(const void*)w14821, "young.js:115 bonnet"},
{(const void*)w14834, "young.js:278 rear"},
{(const void*)w14906, "street.js:73 front"},
{(const void*)w14963, "icons.js:4 function"},
{(const void*)w14997, "icons.js:251 rear"},
{(const void*)w15037, "icons.js:705 dash"},
{(const void*)w15085, "cars3.js:316 bonnet"},
{(const void*)f15185, "hoods.js:18 row7"},
{(const void*)w15345, "mirror.js:7 warm12"},
{(const void*)w15367, "mirror.js:43 full"},
{(const void*)w15436, "moonview.js:71 gates"},
{(const void*)w15469, "yard.js:29 ours"},
{(const void*)w15475, "gl.js:62 THROW"},
{(const void*)w15478, "sunmap.js:9 look"},
{(const void*)w15611, "view.js:73 function"},
{(const void*)w15651, "view.js:159 farSpot"},
{(const void*)w15736, "eight.js:20 door"},
{(const void*)w15977, "scene.js:360 leaves"},
{(const void*)w15993, "scene.js:407 fetchCap"},
{(const void*)f16031, "scene.js:600 body3"},
{(const void*)w16033, "scene.js:602 function"},
{(const void*)w16055, "scene.js:637 bits"},
{(const void*)w16073, "crash.js:12 constructor"},
{(const void*)w16094, "crash.js:86 marks"},
{(const void*)w16122, "ride.js:15 waits"},
{(const void*)w16131, "ride.js:28 draw"},
{(const void*)w16163, "strip.js:19 three"},
{(const void*)w16169, "strip.js:24 function"},
{(const void*)w16216, "order.js:15 function"},
{(const void*)g16385, "crowd.js:255 load"}, {(const void*)w16385, "crowd.js:255 load"},
{(const void*)w16389, "crowd.js:260 function"},
{(const void*)w16396, "crowd.js:269 chain"},
{(const void*)w16413, "crowd.js:302 mix"},
{(const void*)w16466, "surroundlife.js:55 function"},
{(const void*)w16511, "surroundlife.js:102 function"},
{(const void*)w16522, "surroundlife.js:114 function"},
{(const void*)w16587, "surroundlife.js:183 function"},
{(const void*)w16682, "surround.js:72 function"},
{(const void*)w16702, "surround.js:93 function"},
{(const void*)w16723, "surround.js:115 function"},
{(const void*)w16771, "surround.js:162 function"},
{(const void*)w16841, "surround.js:247 thunder"},
{(const void*)w16842, "surround.js:247 do"},
{(const void*)w16879, "station.js:37 warm"},
{(const void*)w16891, "station.js:68 warm"},
{(const void*)f16976, "station.js:226 filter"},
{(const void*)w16999, "radio.js:38 function"},
{(const void*)w17016, "announcer.js:27 function"},
{(const void*)w17056, "announcer.js:70 function"},
{(const void*)w17168, "stage.js:120 function"},
{(const void*)w17174, "stage.js:134 one8"},
{(const void*)w17359, "tour.js:5 function"},
{(const void*)w17414, "tour.js:108 function"},
{(const void*)w17525, "pad.js:53 function"},
{(const void*)w17543, "rumble.js:38 send"},
{(const void*)w17583, "story.js:80 then"},
{(const void*)w17687, "story.js:268 ask"},
{(const void*)w17734, "story.js:340 lines"},
{(const void*)w17784, "story.js:427 none"},
{(const void*)w17795, "story.js:440 tease"},
{(const void*)w17863, "career.js:81 bikey"},
{(const void*)w17915, "career.js:237 atHome"},
{(const void*)w17941, "career.js:274 nameOf"},
{(const void*)w18081, "career.js:501 text"},
{(const void*)w18114, "career.js:554 inspect"},
{(const void*)w18154, "career.js:588 loan"},
{(const void*)w18155, "career.js:589 rescue"},
{(const void*)w18333, "career.js:1007 function"},
{(const void*)w18348, "career.js:1011 function"},
{(const void*)w18530, "shoprudy.js:69 function"},
{(const void*)w18576, "shopmarta.js:6 put"},
{(const void*)w18636, "shopollie.js:1 answer"},
{(const void*)w18762, "shopollie.js:148 slung"},
{(const void*)w18950, "shophome.js:85 function"},
{(const void*)w18984, "shophome.js:103 state3"},
{(const void*)w18993, "shophome.js:123 at"},
{(const void*)w19060, "shopshed.js:48 function"},
{(const void*)w19085, "shopshed.js:66 plan"},
{(const void*)w19147, "shopshed.js:154 function"},
{(const void*)w19213, "shoplife.js:16 long2"},
{(const void*)w19253, "shoplife.js:28 function"},
{(const void*)w19365, "shopvoice.js:68 function"},
{(const void*)w19382, "shopsound.js:27 function"},
{(const void*)w19471, "shop.js:67 layout"},
{(const void*)f19481, "shop.js:83 layer"},
{(const void*)w19484, "shop.js:86 function"},
{(const void*)w19565, "shopview.js:48 engine"},
{(const void*)w19566, "shopview.js:50 label"},
{(const void*)w19823, "firstevening.js:79 layout"},
{(const void*)f19844, "firstevening.js:140 wob"},
{(const void*)w19951, "tin.js:99 function"},
{(const void*)w19966, "tin.js:110 function"},
{(const void*)w20004, "lastweek.js:79 function"},
{(const void*)w20007, "lastweek.js:87 function"},
{(const void*)w20070, "weekcard.js:95 function"},
{(const void*)w20109, "weekcard.js:120 function"},
{(const void*)w20125, "weekcard.js:131 function"},
{(const void*)w20145, "weekcard.js:145 box"},
{(const void*)w20329, "storyart.js:90 function"},
{(const void*)w20373, "storyart.js:110 rail"},
{(const void*)w20405, "storyart.js:124 railbroke"},
{(const void*)w20475, "storyart.js:165 function"},
{(const void*)w20560, "storyart.js:200 ninety4"},
{(const void*)w20587, "storyart.js:209 teonear"},
{(const void*)w20605, "storyart.js:214 live"},
{(const void*)w20705, "storyview.js:68 frame"},
{(const void*)w20732, "careerview.js:71 done"},
{(const void*)w20734, "careerview.js:71 function"},
{(const void*)w20751, "careerview.js:101 play"},
{(const void*)w20886, "careerview.js:251 function"},
{(const void*)w20939, "main.js:39 function"},
{(const void*)w20957, "main.js:88 keepTank"},
{(const void*)w21005, "main.js:228 function"},
{(const void*)w21021, "main.js:258 handName"},
{(const void*)w21039, "main.js:271 function"},
{(const void*)w21045, "main.js:273 togLights"},
{(const void*)w21055, "main.js:286 isHand"},
{(const void*)w21170, "main.js:376 controls"},
{(const void*)w21270, "main.js:474 saved"},
{(const void*)w21285, "main.js:479 anim"},
{(const void*)w21357, "main.js:506 back"},
{(const void*)w21374, "main.js:625 function"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
