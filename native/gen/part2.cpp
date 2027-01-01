#include "game.hpp"
// cell3 446
Value f5(Value c2_8528, Value w_8522, Value x_8515) { 
return ((less(c2_8528, TX(10), 3) && less(c2_8528, TX(14), 2)) ? w_8522 : get(({ const Value t63 = x_8515; ({ const Value t64[] = {c2_8528}; invoke(t63, NM(28), SITE(53), t64, uint32_t(1)); }); }), NM(29), SITE(54)));
}
// function 9588
Value w48(const Call& c) { (void)c;   const Value i_8977 = c.fn->held_()[0];  Value e_8978 = c[0]; 
return Value((({ Value t628 = get(i_8977, NM(7), SITE(295)); less(t628, add(e_8978, Value(260.0)), 0); }) && ({ Value t631 = ({ Value t630 = get(i_8977, NM(7), SITE(296)); add(t630, ({ const Value t629 = get(i_8977, NM(85), SITE(297)); truthy(t629) ? t629 : Value(0.0); })); }); less(t631, Value((num(e_8978) - 260.0)), 1); })));
}
// V5 10817
double f73(Value y_9139) { 
return (((num(y_9139) / 26.0) + 1.0) / 2.0);
}
// card5 10848
Value f77(Value n3_9194, double x_9195, Value y_9196, double z_9197, double w_9198, double h4_9199, Value put7_9085, Value uv_9092) { 
(void)({ Value t840 = listed({listed({Value((x_9195 - w_9198)), Value((num(y_9196) - h4_9199)), Value(z_9197)}), listed({Value((x_9195 + w_9198)), Value((num(y_9196) - h4_9199)), Value(z_9197)}), listed({Value((x_9195 + w_9198)), add(y_9196, Value(h4_9199)), Value(z_9197)}), listed({Value((x_9195 - w_9198)), add(y_9196, Value(h4_9199)), Value(z_9197)})}); f68(n3_9194, t840, listed({f76((-1.0), 0.72), f76((-1.0), 0.78)}), 6.0, MISSING, put7_9085, uv_9092); });
(void)({ Value t841 = listed({listed({Value((x_9195 + w_9198)), Value((num(y_9196) - h4_9199)), Value(z_9197)}), listed({Value((x_9195 - w_9198)), Value((num(y_9196) - h4_9199)), Value(z_9197)}), listed({Value((x_9195 - w_9198)), add(y_9196, Value(h4_9199)), Value(z_9197)}), listed({Value((x_9195 + w_9198)), add(y_9196, Value(h4_9199)), Value(z_9197)})}); f68(n3_9194, t841, listed({f76(1.0, 0.72), f76(1.0, 0.78)}), 6.0, MISSING, put7_9085, uv_9092); });
return undefined;
}
// function 10906
Value w82(const Call& c) { (void)c;     Value v_9233 = c[0]; 
return Value((num(v_9233) * 0.84));
}
// function 19249
Value w162(const Call& c) { (void)c;     Value l_9660 = c[0]; 
return Value(less(lengthOf(l_9660, SITE(1012)), Value(2.0), 1));
}
// function 23621
Value w261(const Call& c) { (void)c;     Value t_10513 = c[0]; 
return ({ const Value t3683 = t_10513; invoke(t3683, NM(328), SITE(1892), nullptr, uint32_t(0)); });
}
// function 23916
Value w293(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_10661 = c.fn->held_()[0]; const Value k_10684 = c.fn->held_()[1]; const Value K2_10663 = c.fn->held_()[2]; const Value z_10685 = c.fn->held_()[3]; const Value d_10655 = c.fn->held_()[4]; const Value real3_10686 = c.fn->held_()[5]; const Value ax2_10657 = c.fn->held_()[6]; const Value S44_10664 = c.fn->held_()[7];  Value t_10689 = c[0]; Value n3_10690 = c[1]; 
if (truthy(({ Value t3980; t3980 = ({ const Value t3981 = element(get(V5_10661, NM(143), SITE(2066)), k_10684); if (t3981.none()) goto L3979; ({ const Value t3982[] = {n3_10690}; invoke(t3981, NM(84), SITE(2067), t3982, uint32_t(1)); }); }); L3979: t3980; }))) {
return undefined;
}
Value q2_10691 = element(K2_10663, add(z_10685, n3_10690));
if (truthy(({ const bool t3984 = !truthy(q2_10691); t3984 ? Value(t3984) : ({ const Value t3983 = get(d_10655, NM(189), SITE(2068)); !truthy(t3983) ? t3983 : Value(!equal(get(q2_10691, NM(83), SITE(2069)), TX(305))); }); }))) {
return ({ const Value t3985 = real3_10686; ({ const Value t3986[] = {t_10689}; invoke(t3985, NM(2), SITE(2070), t3986, uint32_t(1)); }); });
}
if (equal(get(q2_10691, NM(83), SITE(2071)), TX(306))) {
{
Value P15_10692 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10692, t_10689, ax2_10657, undefined);
(void)({ const Value t3987 = get(S44_10664, NM(238), SITE(2072)); ({ const Value t3988[] = {made(SHAPE(44), {get(P15_10692, NM(292), SITE(2073)), get(q2_10691, NM(152), SITE(2074)), get(q2_10691, NM(209), SITE(2075))})}; invoke(t3987, NM(2), SITE(2076), t3988, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_10691, NM(83), SITE(2077)), TX(305))) {
{
Value P15_10693 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10693, t_10689, ax2_10657, undefined);
Value y_10694 = ({ const Value t3990 = ({ const Value t3989 = get(P15_10693, NM(292), SITE(2078)); invoke(t3989, NM(212), SITE(2079), nullptr, uint32_t(0)); }); ({ const Value t3991[] = {Value(function(w294, "", 1, {}, 2))}; invoke(t3990, NM(16), SITE(2080), t3991, uint32_t(1)); }); });
(void)({ const Value t3992 = element(S44_10664, get(q2_10691, NM(83), SITE(2081))); ({ const Value t3993[] = {made(SHAPE(45), {f283(t_10689, ax2_10657), ({ const Value t3994 = global(NM(14), SITE(2082)); ({ Arr* t3995 = array(1); spread(t3995, y_10694); const Value t3995r = invoke(t3994, NM(134), SITE(2083), t3995->a, uint32_t(t3995->n)); keep(t3995); t3995r; }); }), ({ const Value t3996 = global(NM(14), SITE(2084)); ({ Arr* t3997 = array(1); spread(t3997, y_10694); const Value t3997r = invoke(t3996, NM(130), SITE(2085), t3997->a, uint32_t(t3997->n)); keep(t3997); t3997r; }); })})}; invoke(t3992, NM(2), SITE(2086), t3993, uint32_t(1)); }); });
}
}
}
return undefined;
}
// plant 39444
Value w455(const Call& c) { (void)c;   Box* M7_11738 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_11735 = c.fn->held_()[1]; const Value out10_11736 = c.fn->held_()[2]; const Value X_11733 = c.fn->held_()[3]; const Value Y_11734 = c.fn->held_()[4];  Value c2_11757 = c[0]; Value a2_11758 = c[1]; Value b_11759 = c[2]; Value d_11760 = c[3]; Value e_11761 = c[4]; 
(void)(M7_11738->v = null);
Value p_11762 = f453(c2_11757, a2_11758, b_11759, M7_11738); Value q2_11763 = f453(c2_11757, d_11760, e_11761, M7_11738);
if ((!truthy(only2_11735) || equal(c2_11757, only2_11735))) {
(void)({ const Value t6564 = ({ const Value t6563 = out10_11736; Value t6562 = get(t6563, NM(552), SITE(4119)); if (!truthy(t6562)) { t6562 = Value(array()); set(t6563, NM(552), t6562, SITE(4120)); } t6562; }); ({ const Value t6565[] = {listed({({ const Value t6566[] = {element(p_11762, 0.0)}; call(X_11733, undefined, t6566, uint32_t(1)); }), ({ const Value t6567[] = {element(q2_11763, 0.0)}; call(X_11733, undefined, t6567, uint32_t(1)); }), ({ const Value t6568[] = {element(q2_11763, 1.0)}; call(Y_11734, undefined, t6568, uint32_t(1)); }), ({ const Value t6569[] = {element(p_11762, 1.0)}; call(Y_11734, undefined, t6569, uint32_t(1)); })})}; invoke(t6564, NM(2), SITE(4121), t6565, uint32_t(1)); }); });
}
return undefined;
}
// function 39505
Value w464(const Call& c) { (void)c;   const Value t_11803 = c.fn->held_()[0]; const Value o_11800 = c.fn->held_()[1]; const Value m3_11801 = c.fn->held_()[2]; const Value e_11802 = c.fn->held_()[3];  Value i_11804 = c[0]; 
return Value(({ double t6640 = ({ double t6638 = ({ double t6635 = Jpow((1.0 - num(t_11803)), 2.0); (t6635 * num(element(o_11800, i_11804))); }); (t6638 + ({ double t6637 = ({ double t6636 = (2.0 * num(t_11803)); (t6636 * (1.0 - num(t_11803))); }); (t6637 * num(element(m3_11801, i_11804))); })); }); (t6640 + ({ double t6639 = (num(t_11803) * num(t_11803)); (t6639 * num(element(e_11802, i_11804))); })); }));
}
// function 42685
Value w588(const Call& c) { (void)c;   const Value c2_12796 = c.fn->held_()[0]; const Value x_12792 = c.fn->held_()[1]; const Value m3_12794 = c.fn->held_()[2]; const Value y_12793 = c.fn->held_()[3];  const Value t8649 = listOf(c[0]); Value a2_12832 = element(t8649, 0.0); Value b_12833 = element(t8649, 1.0); Value i_12834 = c[1]; 
return ({ const Value t8650 = c2_12796; const Value t8651 = element(t8650, (truthy(i_12834) ? TX(257) : TX(258))); ({ const Value t8652[] = {f585(a2_12832, x_12792, m3_12794), Value(f586(b_12833, y_12793, m3_12794))}; call(t8651, t8650, t8652, uint32_t(2)); }); });
}
// function 48795
Value w692(const Call& c) { (void)c;   const Value c2_13492 = c.fn->held_()[0];  Value q2_13680 = c[0]; 
return Value(({ Value t10534 = get(q2_13680, NM(199), SITE(6524)); equal(t10534, get(c2_13492, NM(199), SITE(6525))); }));
}
// function 48893
Value w716(const Call& c) { (void)c;   Box* x2_13728 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13748 = c[0]; 
return Value((std::fabs(({ Value t10618 = element(q2_13748, 1.0); (num(t10618) - num(x2_13728->v)); })) < 150.0));
}
// function 48940
Value w722(const Call& c) { (void)c;   const Value out10_13499 = c.fn->held_()[0]; const Value L5_13496 = c.fn->held_()[1]; const Value zones_13552 = c.fn->held_()[2];  Value q2_13772 = c[0]; Value i_13773 = c[1]; 
if ((equal(get(q2_13772, NM(91), SITE(6591)), TX(641)) || equal(get(q2_13772, NM(91), SITE(6592)), TX(42)))) {
(void)({ Value t10631 = get(q2_13772, NM(7), SITE(6593)); f721(t10631, ({ const Value t10630 = ({ Value t10627; t10627 = ({ const Value t10629 = ({ Value t10628 = get(out10_13499, NM(728), SITE(6594)); element(t10628, add(i_13773, Value(1.0))); }); if (t10629.none()) goto L10626; get(t10629, NM(7), SITE(6595)); }); L10626: t10627; }); !t10630.none() ? t10630 : L5_13496; }), 80.0, zones_13552); });
}
return undefined;
}
// box11 50298
Value f869(Value x02_14563, Value x12_14564, double y02_14565, double y12_14566, Value col_14567, double A3_14568, Value al_14551, Value c2_14548, Value T6_14553) { if (missing(A3_14568)) A3_14568 = 1.0; 
(void)({ const double t12008 = (num(al_14551) * A3_14568); set(c2_14548, NM(30), Value(t12008), SITE(7733)); t12008; });
(void)({ const Value t12010 = ({ const Value t12009[] = {col_14567}; call(T6_14553, undefined, t12009, uint32_t(1)); }); set(c2_14548, NM(27), t12010, SITE(7734)); t12010; });
(void)({ const Value t12011 = c2_14548; ({ const Value t12012[] = {x02_14563, Value(y02_14565), Value((num(x12_14564) - num(x02_14563))), Value((y12_14566 - y02_14565))}; invoke(t12011, NM(46), SITE(7735), t12012, uint32_t(4)); }); });
return undefined;
}
// cone 57360
Value w976(const Call& c) { (void)c;   const Value area6_15323 = c.fn->held_()[0]; const Value x_15328 = c.fn->held_()[1]; const Value y_15329 = c.fn->held_()[2]; const Value tint4_15320 = c.fn->held_()[3]; const Value disc2_15324 = c.fn->held_()[4]; const Value o_15326 = c.fn->held_()[5];   
(void)({ const Value t13925[] = {listed({listed({Value((num(x_15328) - 0.03)), add(y_15329, Value(0.06))}), listed({add(x_15328, Value(0.045)), add(y_15329, Value(0.06))}), listed({add(x_15328, Value(0.008)), Value((num(y_15329) - 0.08))})}), ({ const Value t13926[] = {TX(808)}; call(tint4_15320, undefined, t13926, uint32_t(1)); })}; call(area6_15323, undefined, t13925, uint32_t(2)); });
(void)({ const Value t13927[] = {add(x_15328, Value(0.008)), add(y_15329, Value(0.1)), Value(0.055), ({ const Value t13928[] = {({ const Value t13929 = get(o_15326, NM(512), SITE(9099)); truthy(t13929) ? t13929 : TX(809); })}; call(tint4_15320, undefined, t13928, uint32_t(1)); })}; call(disc2_15324, undefined, t13927, uint32_t(4)); });
return undefined;
}
// pan 57615
Value w1044(const Call& c) { (void)c;   const Value tint4_15320 = c.fn->held_()[0]; const Value area6_15323 = c.fn->held_()[1]; const Value line10_15321 = c.fn->held_()[2]; const Value c2_15317 = c.fn->held_()[3]; const Value w_15318 = c.fn->held_()[4];   
(void)({ Value t14228 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f964(t14228, 0.025, ({ const Value t14227[] = {TX(520)}; call(tint4_15320, undefined, t14227, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ Value t14230 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f964(t14230, 0.025, ({ const Value t14229[] = {TX(520)}; call(tint4_15320, undefined, t14229, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ const Value t14231[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t14232[] = {TX(880)}; call(tint4_15320, undefined, t14232, uint32_t(1)); })}; call(area6_15323, undefined, t14231, uint32_t(2)); });
return undefined;
}
// function 61391
Value w1175(const Call& c) { (void)c;     Value u2_16492 = c[0]; 
return Value(equal(get(u2_16492, NM(152), SITE(11567)), TX(596)));
}
// function 62316
Value w1209(const Call& c) { (void)c;   const Value c2_16678 = c.fn->held_()[0];  const Value t18905 = listOf(c[0]); Value x_16704 = element(t18905, 0.0); Value y_16705 = element(t18905, 1.0); Value e_16706 = c[1]; 
return ({ const Value t18906 = c2_16678; const Value t18907 = element(t18906, (truthy(e_16706) ? TX(257) : TX(258))); ({ const Value t18908[] = {x_16704, y_16705}; call(t18907, t18906, t18908, uint32_t(2)); }); });
}
// warm16 63335
Value f1284(Value a2_17127, Value css12_17092, Value n3_17103) { if (missing(a2_17127)) a2_17127 = Value(1.0); 
return ({ const Value t19699[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_17103))) * num(a2_17127)))}; call(css12_17092, undefined, t19699, uint32_t(2)); });
}
Value w1284(const Call& c) { (void)c; const Value css12_17092 = c.fn->held_()[0]; const Value n3_17103 = c.fn->held_()[1]; return Value(f1284(c[0], css12_17092, n3_17103)); }
// function 64110
static Sleeper g1379(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17430 = c.fn->held_()[0]; Box* i_17442 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t20990 = S44_17430; ({ const Value t20991[] = {Value((num(i_17442->v) * 4.0))}; invoke(t20990, NM(1069), SITE(13257), t20991, uint32_t(1)); }); })});
Value b_17443 = ({ const Value t20992 = S44_17430; ({ const Value t20993[] = {TX(1131), TX(9)}; invoke(t20992, NM(1129), SITE(13258), t20993, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20994 = b_17443; ({ const Value t20995[] = {({ Value t20996 = add(get(S44_17430, NM(7), SITE(13259)), Value(2.2)); add(t20996, Value((num(i_17442->v) * 0.7))); }), get(S44_17430, NM(493), SITE(13260))}; invoke(t20994, NM(1127), SITE(13261), t20995, uint32_t(2)); }); })});
(void)({ const double t20997 = (-1.0); set(b_17443, NM(370), Value(t20997), SITE(13262)); t20997; });
(void)(co_await Each{({ const Value t20998 = b_17443; ({ const Value t20999[] = {({ const Value t21000 = S44_17430; ({ const Value t21001[] = {TX(1427), TX(1428), TX(1429), TX(1430)}; invoke(t21000, NM(1128), SITE(13263), t21001, uint32_t(4)); }); }), ({ const Value t21002 = S44_17430; ({ const Value t21003[] = {Value(22.0), Value(34.0)}; invoke(t21002, NM(126), SITE(13264), t21003, uint32_t(2)); }); })}; invoke(t20998, NM(1131), SITE(13265), t20999, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21004 = b_17443; ({ const Value t21005[] = {TX(1428), Value(3.0)}; invoke(t21004, NM(1131), SITE(13266), t21005, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21006 = b_17443; ({ const Value t21007[] = {Value(1.0)}; invoke(t21006, NM(143), SITE(13267), t21007, uint32_t(1)); }); })});
co_return undefined;
}
Value w1379(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1379(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67555
Value w1811(const Call& c) { (void)c;     Value q2_18508 = c[0]; 
return get(q2_18508, NM(1072), SITE(18090));
}
// function 68888
Value w1841(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18622 = c.fn->held_()[0];  Value a2_18624 = c[0]; Value i_18625 = c[1]; 
return ({ const Value t28929 = a2_18624; ({ const Value t28930[] = {Value(({ double t28931 = (num(get(S44_18622, NM(7), SITE(18538))) - 1.4); (t28931 + (num(i_18625) * 1.4)); })), get(S44_18622, NM(493), SITE(18539)), G.slow3_2163}; invoke(t28929, NM(1127), SITE(18540), t28930, uint32_t(3)); }); });
}
// function 69108
Value w1880(const Call& c) { (void)c;     Value a2_18715 = c[0]; 
return ({ const Value t29457 = a2_18715; ({ const Value t29458[] = {Value((-1.0))}; invoke(t29457, NM(143), SITE(18900), t29458, uint32_t(1)); }); });
}
// via 69234
Value f1899(Value t_18773, Value x2_18774, Value z2_18775) { 
return (less(z2_18775, Value(25.42), 1) ? listed({listed({add(t_18773, Value((less(x2_18774, t_18773, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_18773, Value((less(x2_18774, t_18773, 0) ? (-2.12) : 2.12))), z2_18775})}) : listed({listed({x2_18774, Value(24.3)})}));
}
// function 78954
Value w2071(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20553 = c.fn->held_()[0];  Value X_20582 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t33508[] = {sd_20553, Value(1013.0), Value((num(X_20582) / 7.0))}; call(G.noise_269, undefined, t33508, uint32_t(3)); })))));
}
// function 79131
Value w2091(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20553 = c.fn->held_()[0]; const Value c2_20532 = c.fn->held_()[1]; const Value m3_20543 = c.fn->held_()[2]; const Value PX_20536 = c.fn->held_()[3]; const Value z_20542 = c.fn->held_()[4]; const Value PY_20537 = c.fn->held_()[5]; const Value world_20538 = c.fn->held_()[6];  Value X_20729 = c[0]; Value t_20730 = c[1]; Value i_20731 = c[2]; 
double v_20732 = ({ double t33613 = (num(t_20730) - 0.8); (t33613 * Jpow(num(({ const Value t33612[] = {sd_20553, Value(1062.0), i_20731}; call(G.hash_268, undefined, t33612, uint32_t(3)); })), 1.6)); }); double r4_20733 = (0.14 + (0.26 * num(({ const Value t33614[] = {sd_20553, Value(1063.0), i_20731}; call(G.hash_268, undefined, t33614, uint32_t(3)); })))); const Value t33615 = listOf(f2083(X_20729, Value(v_20732), PX_20536, z_20542, m3_20543, PY_20537, world_20538)); Value x_20734 = element(t33615, 0.0); Value y_20735 = element(t33615, 1.0);
{ double e_20736 = (-2.0);
for (; (e_20736 <= 2.0); (e_20736 = (e_20736 + 1.0))) {
{
(void)({ const Value t33617 = c2_20532; ({ const Value t33618[] = {add(x_20734, Value(((((e_20736 * 0.35) - 0.1) * r4_20733) * num(m3_20543)))), y_20735}; invoke(t33617, NM(326), SITE(21572), t33618, uint32_t(2)); }); });
(void)({ const Value t33619 = c2_20532; ({ const Value t33620[] = {add(x_20734, Value((((e_20736 * 0.62) * r4_20733) * num(m3_20543)))), Value((num(y_20735) - (((1.1 - ({ double t33621 = (0.16 * e_20736); (t33621 * e_20736); })) * r4_20733) * num(m3_20543))))}; invoke(t33619, NM(276), SITE(21573), t33620, uint32_t(2)); }); });
(void)({ const Value t33622 = c2_20532; ({ const Value t33623[] = {add(x_20734, Value(((((e_20736 * 0.35) + 0.1) * r4_20733) * num(m3_20543)))), y_20735}; invoke(t33622, NM(276), SITE(21574), t33623, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 79998
Value w2168(const Call& c) { (void)c;     Value q2_21254 = c[0]; 
return Value(less(get(q2_21254, NM(452), SITE(22193)), Value(0.5), 2));
}
// function 80000
Value w2171(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21257 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t34456 = G.OURS_289; (t34456 + ({ double t34455 = G.LANE_288; (t34455 * (num(l_21257->v) - 0.5)); })); }));
}
// function 83388
Value w2333(const Call& c) { (void)c;     Value many4_22919 = c[0]; 
return made(SHAPE(3), {many4_22919});
}
// winter3 84126
Value f2408(Value l_23422, Value name_23423, Value z_23424, double blur3_23425, Box* tone3_22113, Box* L5_22070, Box* c2_22012, Box* WX_22071, Box* frost_22103, Box* ground8_22106, Box* snowy7_22102, Box* white2_22064, Box* airy2_22111, Value st6_22015, Box* here3_22040) { Globals& G = *now_; 
Value list5_23426 = ({ Value t39672 = G.SHAPES2_2661; element(t39672, (equal(name_23423, TX(1979)) ? TX(32) : (equal(name_23423, TX(1982)) ? TX(998) : TX(1949)))); }); Value wood5_23427 = ({ const Value t39673[] = {f2592(z_23424, ({ const Value t39674 = L5_22070->v; ({ const Value t39675[] = {(equal(name_23423, TX(1982)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t39674, NM(193), SITE(25217), t39675, uint32_t(1)); }); }), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040), get(L5_22070->v, NM(104), SITE(25218)), Value((0.5 * (1.0 - num(get(L5_22070->v, NM(576), SITE(25219))))))}; call(G.mixc3_2555, undefined, t39673, uint32_t(3)); }); double soft9_23428 = (1.0 / (1.0 + (blur3_23425 / 10.0)));
for (Walk t39676(listed({Value(0.0), Value(1.0)})); t39676.next();) { Value pass2_23429 = t39676.now();
{
(void)({ const Value t39677 = c2_22012->v; invoke(t39677, NM(119), SITE(25220), nullptr, uint32_t(0)); });
double W9_23430 = 0.0;
{ double i_23431 = 0.0;
for (; ({ double t39679 = i_23431; less(Value(t39679), lengthOf(l_23422, SITE(25221)), 0); }); (void)(i_23431 = (i_23431 + 5.0))) {
{
Value X_23432 = element(l_23422, (i_23431 + 1.0)); Value Y2_23433 = element(l_23422, (i_23431 + 2.0)); Value T7_23434 = element(l_23422, (i_23431 + 3.0)); Value q2_23435 = element(list5_23426, ({ Value t39682 = ({ double t39681 = ({ Value t39680 = element(l_23422, (i_23431 + 4.0)); Jmod(num(t39680), num(lengthOf(list5_23426, SITE(25222)))); }); add(Value(t39681), lengthOf(list5_23426, SITE(25223))); }); Jmod(num(t39682), num(lengthOf(list5_23426, SITE(25224)))); })); double turn9_23436 = (truthy(double(i32(num(element(l_23422, (i_23431 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_23437 = (less(T7_23434, Value(34.0), 0) ? 1.0 : 0.0); double lean6_23438 = (truthy(WX_22071->v) ? (num(({ const Value t39683 = WX_22071->v; ({ const Value t39684[] = {X_23432, element(l_23422, (i_23431 + 4.0)), name_23423}; invoke(t39683, NM(708), SITE(25225), t39684, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W9_23430 = Jmax(W9_23430, num(T7_23434)));
for (Walk t39685(q2_23435); t39685.next();) { const Value t39686 = listOf(t39685.now()); Value a2_23439 = element(t39686, 0.0); Value b_23440 = element(t39686, 1.0); Value e_23441 = element(t39686, 2.0); Value g_23442 = element(t39686, 3.0); Value deep5_23443 = element(t39686, 4.0);
{
if ((!equal(Value((less(deep5_23443, Value(2.0), 1) ? 0.0 : 1.0)), pass2_23429) || less(deep5_23443, Value(cut3_23437), 0))) {
continue;
}
(void)({ const Value t39687 = c2_22012->v; ({ const Value t39688[] = {add(X_23432, Value((({ double t39689 = (num(a2_23439) * turn9_23436); (t39689 + ((lean6_23438 * num(b_23440)) * num(b_23440))); }) * num(T7_23434)))), Value((num(Y2_23433) - (num(b_23440) * num(T7_23434))))}; invoke(t39687, NM(326), SITE(25226), t39688, uint32_t(2)); }); });
(void)({ const Value t39690 = c2_22012->v; ({ const Value t39691[] = {add(X_23432, Value((({ double t39692 = (num(e_23441) * turn9_23436); (t39692 + ((lean6_23438 * num(g_23442)) * num(g_23442))); }) * num(T7_23434)))), Value((num(Y2_23433) - (num(g_23442) * num(T7_23434))))}; invoke(t39690, NM(276), SITE(25227), t39691, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t39693 = TX(225); set(c2_22012->v, NM(325), t39693, SITE(25228)); t39693; });
(void)({ Value t39696 = c2_22012->v; ({ const Value t39695 = ({ const Value t39694[] = {(truthy(pass2_23429) ? f2588(wood5_23427, Value(0.18), snowy7_22102, white2_22064) : wood5_23427), Value(((truthy(pass2_23429) ? 0.66 : 0.95) * soft9_23428))}; call(G.css2_2554, undefined, t39694, uint32_t(2)); }); set(t39696, NM(289), t39695, SITE(25229)); t39695; }); });
(void)({ Value t39701 = c2_22012->v; ({ const Value t39700 = (truthy(pass2_23429) ? ({ const Value t39697[] = {Value((W9_23430 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp4_264, undefined, t39697, uint32_t(3)); }) : (equal(name_23423, TX(1982)) ? ({ const Value t39698[] = {Value((W9_23430 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp4_264, undefined, t39698, uint32_t(3)); }) : ({ const Value t39699[] = {Value((W9_23430 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp4_264, undefined, t39699, uint32_t(3)); }))); set(t39701, NM(290), t39700, SITE(25230)); t39700; }); });
(void)({ const Value t39702 = c2_22012->v; invoke(t39702, NM(291), SITE(25231), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39703 = TX(241); set(c2_22012->v, NM(325), t39703, SITE(25232)); t39703; });
return undefined;
}
// sag 84588
Value f2425(Value A4_23619, Value B15_23620, double d_23621, double u_23622, double m3_23490) { 
double q2_23623 = (1.0 - u_23622); double e_23624 = ((num(({ Value t40464 = element(A4_23619, 1.0); add(t40464, element(B15_23620, 1.0)); })) / 2.0) + (d_23621 * m3_23490));
return listed({({ Value t40466 = element(A4_23619, 0.0); add(t40466, Value((({ Value t40465 = element(B15_23620, 0.0); (num(t40465) - num(element(A4_23619, 0.0))); }) * u_23622))); }), Value(({ double t40467 = (((q2_23623 * q2_23623) * num(element(A4_23619, 1.0))) + (((2.0 * q2_23623) * u_23622) * e_23624)); (t40467 + ((u_23622 * u_23622) * num(element(B15_23620, 1.0)))); }))});
}
// function 81993
Value w2607(const Call& c) { (void)c;   const Value st6_22015 = c.fn->held_()[0]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box11_22013 = c.fn->held_()[9]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_22014 = c.fn->held_()[11]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_24706 = c.fn->held_()[79]; const Value mk_24707 = c.fn->held_()[80];  Value K2_24710 = c[0]; 
return f2606(({ const Value t43161 = K2_24710; truthy(t43161) ? t43161 : f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); }), paint4_24706, mk_24707);
}
// farAt 82421
Value f2615(Value X_24793, Value world_22014) { Globals& G = *now_; 
return ({ const Value t43319[] = {({ const Value t43320 = world_22014; ({ const Value t43321[] = {X_24793}; invoke(t43320, NM(497), SITE(27343), t43321, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t43319, uint32_t(1)); });
}
// draw 82546
Value w2638(const Call& c) { (void)c;   const Value b_24845 = c.fn->held_()[0]; const Value st6_22015 = c.fn->held_()[1]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22013 = c.fn->held_()[10]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22014 = c.fn->held_()[12]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f526(f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), b_24845);
}
// G22 86730
double f2720(double i_25302, double D11_25192, Value H7_25197, double i0_25194, double R6_25193) { 
return (({ Value t43972 = f2698((i_25302 + 1.0), H7_25197, i0_25194, R6_25193); (num(t43972) - num(f2698((i_25302 - 1.0), H7_25197, i0_25194, R6_25193))); }) / (2.0 * D11_25192));
}
// function 91572
Value w2824(const Call& c) { (void)c;   const Value W9_25955 = c.fn->held_()[0]; const Value i0_25942 = c.fn->held_()[1]; const Value dx_25945 = c.fn->held_()[2]; const Value want_25948 = c.fn->held_()[3];  Value i_25957 = c[0]; 
return Value(less(({ const Value t45404 = W9_25955; ({ const Value t45405[] = {Value((num(add(i0_25942, i_25957)) * num(dx_25945))), want_25948}; invoke(t45404, NM(267), SITE(28769), t45405, uint32_t(2)); }); }), Value(0.5), 1));
}
// whitering 91601
Value f2826(Value K2_25972) { Globals& G = *now_; 
const Value t45449 = K2_25972; needObject(t45449); Value c2_25973 = get(t45449, NM(186), SITE(28795)); Value css12_25974 = get(t45449, NM(555), SITE(28796)); Value PX_25975 = get(t45449, NM(592), SITE(28797)); Value PY_25976 = get(t45449, NM(593), SITE(28798)); Value W9_25977 = get(K2_25972, NM(500), SITE(28799)); Value top3_25978 = get(G.LEVEL5_2882, NM(1642), SITE(28800)); double st6_25979 = 6.0; Value up6_25980 = Value(array()); Value low9_25981 = Value(array()); Value mid6_25982 = Value(array());

{ Box* x_25992 = box(Value((num(get(get(K2_25972, NM(476), SITE(28801)), NM(7), SITE(28802))) - 20.0)));
for (bool t45450 = false;; t45450 = true) { if (t45450) { x_25992 = box(x_25992->v); (void)(x_25992->v = add(x_25992->v, Value(st6_25979)));
 } if (!({ Value t45451 = x_25992->v; less(t45451, add(get(K2_25972, NM(595), SITE(28803)), Value(20.0)), 2); })) break;
{
Value z_25993 = Value(300.0);

{ double e_25999 = 0.0;
for (; (e_25999 < 3.0); (e_25999 = (e_25999 + 1.0))) {
(void)(z_25993 = ({ const Value t45453[] = {W9_25977, f2830(z_25993, K2_25972, x_25992, PX_25975)}; call(G.far3_1205, undefined, t45453, uint32_t(2)); }));
} }
Value X_25995 = f2830(z_25993, K2_25972, x_25992, PX_25975); Value on14_25996 = ({ const Value t45454 = W9_25977; ({ const Value t45455[] = {X_25995, Value(function(w2831, "", 1, {}, 2))}; invoke(t45454, NM(267), SITE(28804), t45455, uint32_t(2)); }); }); double h4_25997 = ({ double t45468 = ({ double t45464 = ({ double t45462 = ({ double t45460 = (num(({ const Value t45456 = get(K2_25972, NM(104), SITE(28805)); ({ const Value t45457[] = {X_25995, add(z_25993, Value(90.0))}; invoke(t45456, NM(81), SITE(28806), t45457, uint32_t(2)); }); })) - num(top3_25978)); Jmin(Jmin(10.0, t45460), ((num(({ const Value t45458 = get(K2_25972, NM(104), SITE(28807)); ({ const Value t45459[] = {X_25995, add(z_25993, Value(200.0))}; invoke(t45458, NM(81), SITE(28808), t45459, uint32_t(2)); }); })) - num(top3_25978)) + 3.0)); }); (t45462 * num(({ const Value t45461[] = {on14_25996, Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t45461, uint32_t(3)); }))); }); (t45464 * num(({ const Value t45463[] = {z_25993, Value(90.0), Value(160.0)}; call(G.ease_267, undefined, t45463, uint32_t(3)); }))); }); (t45468 * ({ double t45467 = (0.8 + (0.25 * num(({ const Value t45465[] = {get(W9_25977, NM(492), SITE(28809)), Value(1782.0), Value((num(X_25995) / 60.0))}; call(G.noise_269, undefined, t45465, uint32_t(3)); })))); (t45467 + (0.14 * num(({ const Value t45466[] = {get(W9_25977, NM(492), SITE(28810)), Value(1783.0), Value((num(X_25995) / 17.0))}; call(G.noise_269, undefined, t45466, uint32_t(3)); })))); })); });
if ((h4_25997 < 0.4)) {
{
(void)f2827(up6_25980, c2_25973, low9_25981, css12_25974, K2_25972, mid6_25982);
continue;
}
}
(void)({ const Value t45469 = up6_25980; ({ const Value t45470[] = {listed({x_25992->v, ({ const Value t45471[] = {add(top3_25978, Value(h4_25997)), z_25993}; call(PY_25976, undefined, t45471, uint32_t(2)); })})}; invoke(t45469, NM(2), SITE(28811), t45470, uint32_t(1)); }); });
(void)({ const Value t45472 = mid6_25982; ({ const Value t45473[] = {listed({x_25992->v, ({ const Value t45474[] = {add(top3_25978, Value((h4_25997 * 0.5))), z_25993}; call(PY_25976, undefined, t45474, uint32_t(2)); })})}; invoke(t45472, NM(2), SITE(28812), t45473, uint32_t(1)); }); });
(void)({ const Value t45475 = low9_25981; ({ const Value t45476[] = {listed({x_25992->v, ({ const Value t45477[] = {Value((num(top3_25978) - 2.0)), z_25993}; call(PY_25976, undefined, t45477, uint32_t(2)); })})}; invoke(t45475, NM(2), SITE(28813), t45476, uint32_t(1)); }); });
}
} }
(void)f2827(up6_25980, c2_25973, low9_25981, css12_25974, K2_25972, mid6_25982);
return undefined;
}
// fronts7 102992
Value f3145(Value K2_28319) { Globals& G = *now_; 
const Value t50428 = K2_28319; needObject(t50428); Value world_28320 = get(t50428, NM(500), SITE(31781)); Value right2_28321 = get(t50428, NM(595), SITE(31782)); Value box11_28322 = get(t50428, NM(476), SITE(31783)); Value PX_28323 = get(t50428, NM(592), SITE(31784)); Value PY_28324 = get(t50428, NM(593), SITE(31785)); Value f3_28325 = get(t50428, NM(116), SITE(31786)); Value dz_28326 = get(t50428, NM(587), SITE(31787)); Value s2_28327 = get(t50428, NM(103), SITE(31788)); Value around2_28328 = get(t50428, NM(450), SITE(31789)); Value clearOf_28329 = get(t50428, NM(598), SITE(31790)); Value c2_28330 = get(t50428, NM(186), SITE(31791)); double z_28331 = 60.0; double m3_28332 = (num(f3_28325) / num(add(Value(z_28331), dz_28326))); double G22_28333 = 5.2; double a2_28334 = std::floor(((num(s2_28327) - ((({ Value t50430 = ({ const Value t50429[] = {s2_28327, Value(z_28331)}; call(PX_28323, undefined, t50429, uint32_t(2)); }); (num(t50430) - num(get(box11_28322, NM(7), SITE(31792)))); }) + 40.0) / m3_28332)) / G22_28333)); double b_28335 = std::ceil((num(add(s2_28327, Value((((num(right2_28321) - num(({ const Value t50431[] = {s2_28327, Value(z_28331)}; call(PX_28323, undefined, t50431, uint32_t(2)); }))) + 40.0) / m3_28332)))) / G22_28333)); Value mat5_28336 = ({ const Value t50432[] = {K2_28319}; call(G.near6_3171, undefined, t50432, uint32_t(1)); }); Value ink2_28337 = ({ const Value t50433 = K2_28319; ({ const Value t50434[] = {get(K2_28319, NM(49), SITE(31793)), Value(0.7)}; invoke(t50433, NM(555), SITE(31794), t50434, uint32_t(2)); }); }); Value wide4_28338 = made(SHAPE(530), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t50435 = 0.9; set(c2_28330, NM(290), Value(t50435), SITE(31795)); t50435; });
(void)({ const Value t50436 = ink2_28337; set(c2_28330, NM(289), t50436, SITE(31796)); t50436; });
{ Box* i_28339 = box(Value(a2_28334));
for (bool t50437 = false;; t50437 = true) { if (t50437) { i_28339 = box(i_28339->v); (i_28339->v = Value((num(i_28339->v) + 1.0)));
 } if (!less(i_28339->v, Value(b_28335), 2)) break;
{
double X_28340 = (num(i_28339->v) * G22_28333); Value r4_28341 = Value(function(w3146, "r4", 1, {world_28320, Value(reinterpret_cast<uint64_t>(i_28339), 0)}, 2)); Value t_28342 = ({ const Value t50438[] = {K2_28319, Value(X_28340)}; call(G.homeAt_1029, undefined, t50438, uint32_t(2)); });
if (truthy(({ const bool t50442 = ((!truthy(t_28342) || less(f3146(Value(0.0), world_28320, i_28339), Value(0.9), 1)) || !truthy(({ const Value t50439[] = {Value((X_28340 + 2.6)), Value(24.0)}; call(clearOf_28329, undefined, t50439, uint32_t(2)); }))); t50442 ? Value(t50442) : ({ const Value t50440 = around2_28328; ({ const Value t50441[] = {Value(function(w3147, "", 1, {Value(X_28340), wide4_28338}, 2))}; invoke(t50440, NM(73), SITE(31797), t50441, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t50448 = ({ const Value t50443[] = {K2_28319, ({ const Value t50444[] = {Value(X_28340), Value(z_28331)}; call(PX_28323, undefined, t50444, uint32_t(2)); }), add(({ const Value t50445[] = {({ const Value t50446 = world_28320; ({ const Value t50447[] = {Value((X_28340 + 2.6))}; invoke(t50446, NM(42), SITE(31798), t50447, uint32_t(1)); }); }), Value(z_28331)}; call(PY_28324, undefined, t50445, uint32_t(2)); }), Value(2.0)), Value(m3_28332), ink2_28337}; call(G.pen5_3174, undefined, t50443, uint32_t(5)); }); f3148(K2_28319, t50448, r4_28341, mat5_28336, i_28339->v, G22_28333, Value(X_28340)); });
}
} }
(void)f3150(K2_28319);
return undefined;
}
Value w3145(const Call& c) { (void)c;  return Value(f3145(c[0])); }
// sells 103604
Value f3180(double a2_28675, double b_28676, double h4_28677, Value P15_28660, bool open11_28670, Value K2_28659, Value L5_28666, Value wood5_28672, double i_28663, Value mat5_28662, bool big4_28667, Value r4_28661, double X_28665, double w_28668) { Globals& G = *now_; 
(void)({ const Value t51255 = P15_28660; ({ const Value t51256[] = {Value(a2_28675), Value(0.1), Value((b_28676 - a2_28675)), Value(h4_28677), (open11_28670 ? ({ const Value t51257 = K2_28659; ({ const Value t51258[] = {({ const Value t51259 = K2_28659; ({ const Value t51260[] = {({ const Value t51261 = L5_28666; ({ const Value t51262[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t51261, NM(193), SITE(32218), t51262, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L5_28666, NM(65), SITE(32219)))))}; invoke(t51259, NM(556), SITE(32220), t51260, uint32_t(3)); }); })}; invoke(t51257, NM(555), SITE(32221), t51258, uint32_t(1)); }); }) : wood5_28672)}; invoke(t51255, NM(476), SITE(32222), t51256, uint32_t(5)); }); });
if (open11_28670) {
{ double e_28678 = 0.0;
for (; (e_28678 < ((b_28676 - a2_28675) / 0.8)); (e_28678 = (e_28678 + 1.0))) {
{
double x_28679 = ((a2_28675 + 0.2) + (e_28678 * 0.78)); Value k_28680 = ({ const Value t51264[] = {Value(i_28663), Value(e_28678)}; call(G.hash_268, undefined, t51264, uint32_t(2)); });
if (less(k_28680, Value(0.55), 0)) {
(void)({ const Value t51265 = P15_28660; ({ const Value t51266[] = {Value(x_28679), Value((h4_28677 - 1.1)), Value(0.5), Value(1.0), ({ const Value t51267[] = {({ Value t51268 = G.FRUIT3_3236; element(t51268, Jmod(double(i32((i_28663 + e_28678)) & i32(255.0)), 5.0)); })}; call(mat5_28662, undefined, t51267, uint32_t(1)); }), Value(false)}; invoke(t51265, NM(476), SITE(32223), t51266, uint32_t(6)); }); });
} else {
(void)({ const Value t51269 = P15_28660; ({ const Value t51270[] = {Value(x_28679), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_28680)))), ({ const Value t51271[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_28662, undefined, t51271, uint32_t(1)); }), Value(false)}; invoke(t51269, NM(476), SITE(32224), t51270, uint32_t(6)); }); });
}
}
} }
} else {
if (big4_28667) {
(void)({ const Value t51272 = P15_28660; ({ const Value t51273[] = {({ const Value t51274 = global(NM(122), SITE(32225)); ({ const Value t51275[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3181, "", 2, {Value(a2_28675), Value(b_28676), Value(h4_28677)}, 2))}; invoke(t51274, NM(123), SITE(32226), t51275, uint32_t(2)); }); }), ({ const Value t51276[] = {K2_28659, Value(0.3)}; call(G.shade7_3255, undefined, t51276, uint32_t(2)); }), Value(0.6)}; invoke(t51272, NM(210), SITE(32227), t51273, uint32_t(3)); }); });
}
}
if ((open11_28670 && less(({ const Value t51277[] = {Value(11.0)}; call(r4_28661, undefined, t51277, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t51278 = K2_28659; ({ const Value t51279[] = {Value((X_28665 + (w_28668 * (0.25 + (0.5 * num(({ const Value t51280[] = {Value(12.0)}; call(r4_28661, undefined, t51280, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t51281 = object(3); copyInto(t51281, ({ const Value t51282 = K2_28659; ({ const Value t51283[] = {Value(i_28663)}; invoke(t51282, NM(631), SITE(32228), t51283, uint32_t(1)); }); })); t51281->put(NM(361), (less(({ const Value t51284[] = {Value(13.0)}; call(r4_28661, undefined, t51284, uint32_t(1)); }), Value(0.5), 0) ? TX(1320) : TX(500))); t51281->put(NM(370), Value((less(({ const Value t51285[] = {Value(14.0)}; call(r4_28661, undefined, t51285, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t51281}; })}; invoke(t51278, NM(505), SITE(32229), t51279, uint32_t(3)); }); });
}
return undefined;
}
// function 103816
Value w3194(const Call& c) { (void)c;     Value __28823 = c[0]; Value e_28824 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_28824) * 3.3))}), listed({Value(20.0), Value((num(e_28824) * 3.3))})});
}
// function 105086
Value w3209(const Call& c) { (void)c;     Value q2_28936 = c[0]; 
return ({ const Value t51822 = get(q2_28936, NM(1700), SITE(32539)); truthy(t51822) ? t51822 : Value(0.0); });
}
// street3 105466
Value f3242(Value K2_29257, double G22_29258, Value draw5_29259, double free4_29260, Value rooms2_29261) { Globals& G = *now_; 
const Value t52477 = K2_29257; needObject(t52477); Value world_29262 = get(t52477, NM(500), SITE(32843)); Value right2_29263 = get(t52477, NM(595), SITE(32844)); Value box11_29264 = get(t52477, NM(476), SITE(32845)); Value PX_29265 = get(t52477, NM(592), SITE(32846)); Value PY_29266 = get(t52477, NM(593), SITE(32847)); Value f3_29267 = get(t52477, NM(116), SITE(32848)); Value dz_29268 = get(t52477, NM(587), SITE(32849)); Value s2_29269 = get(t52477, NM(103), SITE(32850)); Value around2_29270 = get(t52477, NM(450), SITE(32851)); Value clearOf_29271 = get(t52477, NM(598), SITE(32852)); Value c2_29272 = get(t52477, NM(186), SITE(32853)); double z_29273 = 60.0; double m3_29274 = (num(f3_29267) / num(add(Value(z_29273), dz_29268))); double a2_29275 = (std::floor(((num(s2_29269) - ((({ Value t52479 = ({ const Value t52478[] = {s2_29269, Value(z_29273)}; call(PX_29265, undefined, t52478, uint32_t(2)); }); (num(t52479) - num(get(box11_29264, NM(7), SITE(32854)))); }) + 60.0) / m3_29274)) / G22_29258)) - 1.0); double b_29276 = std::ceil((num(add(s2_29269, Value((((num(right2_29263) - num(({ const Value t52480[] = {s2_29269, Value(z_29273)}; call(PX_29265, undefined, t52480, uint32_t(2)); }))) + 40.0) / m3_29274)))) / G22_29258)); Value mat5_29277 = ({ const Value t52481[] = {K2_29257}; call(G.near6_3171, undefined, t52481, uint32_t(1)); }); Value ink2_29278 = ({ const Value t52482 = K2_29257; ({ const Value t52483[] = {get(K2_29257, NM(49), SITE(32855)), Value(0.7)}; invoke(t52482, NM(555), SITE(32856), t52483, uint32_t(2)); }); });
(void)({ const double t52484 = 0.9; set(c2_29272, NM(290), Value(t52484), SITE(32857)); t52484; });
(void)({ const Value t52485 = ink2_29278; set(c2_29272, NM(289), t52485, SITE(32858)); t52485; });
{ Box* i_29279 = box(Value(a2_29275));
for (bool t52486 = false;; t52486 = true) { if (t52486) { i_29279 = box(i_29279->v); (i_29279->v = Value((num(i_29279->v) + 1.0)));
 } if (!less(i_29279->v, Value(b_29276), 2)) break;
{
double X_29280 = (num(i_29279->v) * G22_29258); Value r4_29281 = Value(function(w3243, "r4", 1, {world_29262, Value(reinterpret_cast<uint64_t>(i_29279), 0)}, 2)); Value t_29282 = ({ const Value t52487[] = {K2_29257, Value(X_29280), Value((X_29280 + G22_29258))}; call(G.homeAt_1029, undefined, t52487, uint32_t(3)); });
if (truthy(({ const bool t52491 = ((!truthy(t_29282) || less(f3243(Value(0.0), world_29262, i_29279), Value(free4_29260), 1)) || !truthy(({ const Value t52488[] = {Value((X_29280 + (G22_29258 / 2.0))), Value(((G22_29258 / 2.0) + 18.0))}; call(clearOf_29271, undefined, t52488, uint32_t(2)); }))); t52491 ? Value(t52491) : ({ const Value t52489 = around2_29270; ({ const Value t52490[] = {Value(function(w3244, "", 1, {Value(X_29280), Value(G22_29258), rooms2_29261}, 2))}; invoke(t52489, NM(73), SITE(32859), t52490, uint32_t(1)); }); }); }))) {
continue;
}
Value x_29283 = ({ const Value t52492[] = {Value(X_29280), Value(z_29273)}; call(PX_29265, undefined, t52492, uint32_t(2)); }); Value y_29284 = add(({ const Value t52493[] = {({ const Value t52494 = world_29262; ({ const Value t52495[] = {Value((X_29280 + (G22_29258 / 2.0)))}; invoke(t52494, NM(42), SITE(32860), t52495, uint32_t(1)); }); }), Value(z_29273)}; call(PY_29266, undefined, t52493, uint32_t(2)); }), Value(2.0));
(void)({ const Value t52496[] = {K2_29257, ({ Value t52497 = get(draw5_29259, NM(91), SITE(32861)); add(t52497, i_29279->v); }), x_29283, y_29284, Value(m3_29274), listed({Value((-6.0)), Value(130.0), Value((G22_29258 + 8.0)), Value(2.0)}), Value(function(w3245, "", 2, {ink2_29278, draw5_29259, r4_29281, Value(reinterpret_cast<uint64_t>(i_29279), 0), Value(G22_29258), Value(X_29280)}, 2)), Value(function(w3246, "", 1, {x_29283, y_29284, Value(m3_29274), ink2_29278}, 2))}; call(G.kept8_2610, undefined, t52496, uint32_t(8)); });
}
} }
return undefined;
}
// function 109454
Value w3268(const Call& c) { (void)c;     Value b_29499 = c[0]; 
return ({ const Value t52998 = get(b_29499, NM(137), SITE(33160)); !truthy(t52998) ? t52998 : Value(less(get(b_29499, NM(85), SITE(33161)), Value(1450.0), 1)); });
}
// canal 109495
Value f3270(Value K2_29519) { Globals& G = *now_; 
const Value t52999 = K2_29519; needObject(t52999); Value c2_29520 = get(t52999, NM(186), SITE(33162)); Value css12_29521 = get(t52999, NM(555), SITE(33163)); Value mixc18_29522 = get(t52999, NM(556), SITE(33164)); Value L5_29523 = get(t52999, NM(207), SITE(33165)); Value PX_29524 = get(t52999, NM(592), SITE(33166)); Value PY_29525 = get(t52999, NM(593), SITE(33167)); Value world_29526 = get(t52999, NM(500), SITE(33168)); Value box11_29527 = get(t52999, NM(476), SITE(33169)); Value right2_29528 = get(t52999, NM(595), SITE(33170)); Value f3_29529 = get(t52999, NM(116), SITE(33171)); Value dz_29530 = get(t52999, NM(587), SITE(33172)); double st6_29531 = 8.0; double z1_29532 = 79.0; double z0_29533 = 56.5; double m3_29534 = (num(f3_29529) / num(add(Value(z1_29532), dz_29530))); double a2_29535 = (std::floor((({ Value t53002 = get(K2_29519, NM(103), SITE(33173)); (num(t53002) - (({ Value t53001 = ({ const Value t53000[] = {get(K2_29519, NM(103), SITE(33174)), Value(z1_29532)}; call(PX_29524, undefined, t53000, uint32_t(2)); }); (num(t53001) - num(get(box11_29527, NM(7), SITE(33175)))); }) / m3_29534)); }) / st6_29531)) - 2.0); double b_29536 = (std::ceil((num(({ Value t53004 = get(K2_29519, NM(103), SITE(33176)); add(t53004, Value(((num(right2_29528) - num(({ const Value t53003[] = {get(K2_29519, NM(103), SITE(33177)), Value(z1_29532)}; call(PX_29524, undefined, t53003, uint32_t(2)); }))) / m3_29534))); })) / st6_29531)) + 2.0);
Box* l_29539 = box(Value(array()));
Value water5_29540 = (truthy(get(L5_29523, NM(602), SITE(33181))) ? ({ const Value t53005[] = {get(L5_29523, NM(579), SITE(33178)), get(L5_29523, NM(13), SITE(33179)), Value(0.35)}; call(mixc18_29522, undefined, t53005, uint32_t(3)); }) : get(L5_29523, NM(579), SITE(33180)));

{ double i_29549 = a2_29535;
for (; (i_29549 <= b_29536); (i_29549 = (i_29549 + 1.0))) {
{
double X_29550 = (i_29549 * st6_29531);
if (f3272(X_29550, K2_29519)) {
(void)({ const Value t53007 = l_29539->v; ({ const Value t53008[] = {Value(X_29550)}; invoke(t53007, NM(2), SITE(33182), t53008, uint32_t(1)); }); });
} else {
(void)f3273(l_29539, c2_29520, PX_29524, z1_29532, PY_29525, z0_29533, css12_29521, mixc18_29522, water5_29540, L5_29523, K2_29519, world_29526);
}
}
} }
(void)f3273(l_29539, c2_29520, PX_29524, z1_29532, PY_29525, z0_29533, css12_29521, mixc18_29522, water5_29540, L5_29523, K2_29519, world_29526);
(void)({ const Value t53009 = c2_29520; invoke(t53009, NM(119), SITE(33183), nullptr, uint32_t(0)); });
{ double e_29551 = 0.0;
for (; (e_29551 < 3.0); (e_29551 = (e_29551 + 1.0))) {
{
double z_29552 = (75.0 - (e_29551 * 6.0)); double m22_29553 = (num(f3_29529) / num(add(Value(z_29552), dz_29530)));
{ double i_29554 = (a2_29535 * 3.0);
for (; (i_29554 <= (b_29536 * 3.0)); (i_29554 = (i_29554 + 1.0))) {
{
double X_29555 = ((num(({ double t53013 = i_29554; add(Value(t53013), ({ const Value t53012[] = {get(world_29526, NM(492), SITE(33184)), Value((1680.0 + e_29551)), Value(i_29554)}; call(G.hash_268, undefined, t53012, uint32_t(3)); })); })) * st6_29531) / 3.0); Value n3_29556 = ({ const Value t53014[] = {get(world_29526, NM(492), SITE(33185)), Value((1683.0 + e_29551)), Value((X_29555 / 26.0))}; call(G.noise_269, undefined, t53014, uint32_t(3)); });
if ((less(n3_29556, Value(0.12), 0) || !f3272(X_29555, K2_29519))) {
continue;
}
Value x_29557 = ({ const Value t53015[] = {Value(X_29555), Value(z_29552)}; call(PX_29524, undefined, t53015, uint32_t(2)); }); Value y_29558 = ({ const Value t53016[] = {f3271(Value(X_29555), K2_29519, world_29526), Value(z_29552)}; call(PY_29525, undefined, t53016, uint32_t(2)); }); double w_29559 = ((0.3 + (0.3 * num(({ const Value t53017[] = {get(world_29526, NM(492), SITE(33186)), Value(1686.0), Value(i_29554), Value(e_29551)}; call(G.hash_268, undefined, t53017, uint32_t(4)); })))) * m22_29553);
(void)({ const Value t53018 = c2_29520; ({ const Value t53019[] = {add(x_29557, Value(w_29559)), y_29558}; invoke(t53018, NM(326), SITE(33187), t53019, uint32_t(2)); }); });
(void)({ const Value t53020 = c2_29520; ({ const Value t53021[] = {x_29557, y_29558, Value(w_29559), Value(Jmax(0.7, (w_29559 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t53020, NM(324), SITE(33188), t53021, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t53026 = ({ const Value t53022[] = {({ const Value t53023[] = {({ const Value t53024 = L5_29523; ({ const Value t53025[] = {listed({Value(113.0), Value(132.0), Value(85.0)})}; invoke(t53024, NM(193), SITE(33189), t53025, uint32_t(1)); }); }), get(L5_29523, NM(104), SITE(33190)), Value(0.15)}; call(mixc18_29522, undefined, t53023, uint32_t(3)); })}; call(css12_29521, undefined, t53022, uint32_t(1)); }); set(c2_29520, NM(27), t53026, SITE(33191)); t53026; });
(void)({ const Value t53027 = c2_29520; invoke(t53027, NM(204), SITE(33192), nullptr, uint32_t(0)); });
return undefined;
}
// function 111326
Value w3311(const Call& c) { (void)c;   const double a2_29892 = num(c.fn->held_()[0]); const double w_29893 = num(c.fn->held_()[1]);  Value __29903 = c[0]; Value e_29904 = c[1]; 
return listed({listed({Value(a2_29892), Value((1.2 + (num(e_29904) * 0.6)))}), listed({Value((a2_29892 + w_29893)), Value((1.2 + (num(e_29904) * 0.6)))})});
}
// function 111349
Value w3315(const Call& c) { (void)c;   const double y_29912 = num(c.fn->held_()[0]); const double w_29893 = num(c.fn->held_()[1]);  Value x_29916 = c[0]; 
return listed({listed({listed({x_29916, Value((y_29912 + 2.3))}), listed({add(x_29916, Value(0.5)), Value((y_29912 + 2.8))})}), listed({listed({add(x_29916, Value(((w_29893 + 1.0) / 4.0))), Value((y_29912 + 2.3))}), listed({Value((num(add(x_29916, Value(((w_29893 + 1.0) / 4.0)))) - 0.5)), Value((y_29912 + 2.8))})})});
}
// H7 111704
Value f3321(double u_29984, Value land2_29966, Value n3_29954, Value f3_29967, double X_29979, double w_29980, double m3_29970, Value dx_29958) { 
return ({ Value t53915 = get(element(get(land2_29966, NM(855), SITE(33718)), n3_29954), NM(140), SITE(33719)); element(t53915, ({ const Value t53913 = land2_29966; ({ const Value t53914[] = {n3_29954, f3_29967, Value(Jround(((X_29979 + ((u_29984 * w_29980) / m3_29970)) / num(dx_29958))))}; invoke(t53913, NM(1494), SITE(33720), t53914, uint32_t(3)); }); })); });
}
// function 111974
Value w3340(const Call& c) { (void)c;     Value __30209 = c[0]; Value e_30210 = c[1]; 
return listed({Value((3.0 + (num(e_30210) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_30210) * 1.6)))))});
}
// park2 113837
Value f3361(Value K2_30404, Value b_30405) { Globals& G = *now_; 
Value sd_30406 = get(get(K2_30404, NM(500), SITE(34201)), NM(492), SITE(34202)); double X0_30407 = (num(b_30405) * G.BLOCK_3539); Value mat5_30409 = ({ const Value t54952[] = {K2_30404}; call(G.near6_3171, undefined, t54952, uint32_t(1)); });
(void)({ const Value t54953[] = {K2_30404, TX(2280), Value(((X0_30407 + 40.0) + (60.0 * num(f3362(1.0, sd_30406, b_30405))))), Value(90.0), Value(double(i32(num(add(sd_30406, b_30405))) & i32(4095.0)))}; call(G.small7_3548, undefined, t54953, uint32_t(5)); });
if (truthy(({ const Value t54955 = ({ const Value t54954[] = {K2_30404}; call(G.fair2_3549, undefined, t54954, uint32_t(1)); }); !truthy(t54955) ? t54955 : Value(less(get(get(K2_30404, NM(501), SITE(34203)), NM(490), SITE(34204)), Value(17.0), 1)); }))) {
{
(void)({ const Value t54956[] = {K2_30404, TX(2281), Value(((X0_30407 + 24.0) + (20.0 * num(f3362(2.0, sd_30406, b_30405))))), Value(96.0), Value(double(i32(num(add(sd_30406, Value((num(b_30405) * 3.0))))) & i32(4095.0)))}; call(G.small7_3548, undefined, t54956, uint32_t(5)); });
(void)({ const Value t54957[] = {K2_30404, TX(2281), Value(((X0_30407 + 104.0) + (16.0 * num(f3362(3.0, sd_30406, b_30405))))), Value(98.0), Value(double(i32(num(add(sd_30406, Value((num(b_30405) * 5.0))))) & i32(4095.0)))}; call(G.small7_3548, undefined, t54957, uint32_t(5)); });
(void)({ const Value t54958[] = {K2_30404, TX(2282), Value(((X0_30407 + 72.0) + (8.0 * num(f3362(4.0, sd_30406, b_30405))))), Value(84.0), Value(double(i32(num(add(sd_30406, Value((num(b_30405) * 7.0))))) & i32(4095.0)))}; call(G.small7_3548, undefined, t54958, uint32_t(5)); });
}
}
double z_30410 = 63.0; double m3_30411 = ({ Value t54959 = get(K2_30404, NM(116), SITE(34205)); (num(t54959) / num(add(Value(z_30410), get(K2_30404, NM(587), SITE(34206))))); }); Value P15_30412 = ({ const Value t54960[] = {K2_30404, ({ const Value t54961 = K2_30404; ({ const Value t54962[] = {Value(X0_30407), Value(z_30410)}; invoke(t54961, NM(592), SITE(34207), t54962, uint32_t(2)); }); }), add(({ const Value t54963 = K2_30404; ({ const Value t54964[] = {({ const Value t54965 = get(K2_30404, NM(500), SITE(34208)); ({ const Value t54966[] = {Value((X0_30407 + 72.0))}; invoke(t54965, NM(42), SITE(34209), t54966, uint32_t(1)); }); }), Value(z_30410)}; invoke(t54963, NM(593), SITE(34210), t54964, uint32_t(2)); }); }), Value(1.0)), Value(m3_30411), ({ const Value t54967 = K2_30404; ({ const Value t54968[] = {get(K2_30404, NM(49), SITE(34211)), Value(0.6)}; invoke(t54967, NM(555), SITE(34212), t54968, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t54960, uint32_t(5)); });
(void)({ const double t54969 = 0.9; set(get(K2_30404, NM(186), SITE(34213)), NM(290), Value(t54969), SITE(34214)); t54969; });
double n3_30413 = 24.0; Value l_30414 = Value(array()); Value u_30415 = Value(array());
{ double e_30417 = 0.0;
for (; (e_30417 <= n3_30413); (e_30417 = (e_30417 + 1.0))) {
{
double x_30418 = (4.0 + (({ double t54971 = (G.BLOCK_3539 - 8.0); (t54971 * e_30417); }) / n3_30413));
(void)({ const Value t54972 = l_30414; ({ const Value t54973[] = {listed({Value(x_30418), Value((0.75 + (0.12 * std::sin((e_30417 * 1.7)))))})}; invoke(t54972, NM(2), SITE(34215), t54973, uint32_t(1)); }); });
(void)({ const Value t54974 = u_30415; ({ const Value t54975[] = {listed({Value(x_30418), Value(0.0)})}; invoke(t54974, NM(2), SITE(34216), t54975, uint32_t(1)); }); });
}
} }
(void)({ const Value t54976 = P15_30412; ({ const Value t54977[] = {({ Arr* t54978 = array(2); spread(t54978, l_30414); spread(t54978, ({ const Value t54979 = u_30415; invoke(t54979, NM(59), SITE(34217), nullptr, uint32_t(0)); })); Value{t54978}; }), ({ const Value t54980[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_30409, undefined, t54980, uint32_t(1)); })}; invoke(t54976, NM(562), SITE(34218), t54977, uint32_t(2)); }); });
(void)({ const Value t54981 = P15_30412; ({ const Value t54982[] = {listed({l_30414}), ({ const Value t54983[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_30409, undefined, t54983, uint32_t(1)); }), Value(1.4)}; invoke(t54981, NM(210), SITE(34219), t54982, uint32_t(3)); }); });
{ double e_30419 = 0.0;
for (; (e_30419 < 19.0); (e_30419 = (e_30419 + 1.0))) {
{
double x_30420 = (6.0 + (134.0 * num(({ const Value t54985[] = {sd_30406, b_30405, Value((e_30419 + 9.0))}; call(G.hash_268, undefined, t54985, uint32_t(3)); })))); Value k_30421 = ({ const Value t54986[] = {sd_30406, b_30405, Value((e_30419 + 30.0))}; call(G.hash_268, undefined, t54986, uint32_t(3)); });
(void)({ double t54988 = (less(k_30421, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_30421)))); double t54989 = double(i32(num(add(Value((e_30419 * 5.0)), b_30405))) & i32(1023.0)); Value t54990 = ({ const Value t54987[] = {G.LEAF3_3536}; call(mat5_30409, undefined, t54987, uint32_t(1)); }); f3283(K2_30404, P15_30412, Value(x_30420), Value(t54988), Value(t54989), t54990, (less(k_30421, Value(0.16), 0) ? TX(2283) : (less(k_30421, Value(0.7), 0) ? TX(2239) : TX(2240)))); });
}
} }
if (truthy(({ const Value t54991[] = {K2_30404}; call(G.fair2_3549, undefined, t54991, uint32_t(1)); }))) {
{ double e_30422 = 0.0;
for (; (e_30422 < 14.0); (e_30422 = (e_30422 + 1.0))) {
{
double a2_30423 = ((X0_30407 + 8.0) + (128.0 * num(({ const Value t54993[] = {sd_30406, b_30405, Value((e_30422 + 50.0))}; call(G.hash_268, undefined, t54993, uint32_t(3)); })))); double v_30424 = (Jmod(({ double t54996 = ({ Value t54995 = get(K2_30404, NM(502), SITE(34220)); (num(t54995) * num(add(Value(1.0), ({ const Value t54994[] = {Value(e_30422), b_30405}; call(G.hash_268, undefined, t54994, uint32_t(2)); })))); }); (t54996 + (40.0 * e_30422)); }), 60.0) - 30.0); double go4_30425 = Jmod(e_30422, 3.0);
(void)({ const Value t54997 = K2_30404; ({ const Value t54998[] = {Value((a2_30423 + (truthy(go4_30425) ? (v_30424 * (truthy(double(i32(e_30422) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t54999 = object(6); copyInto(t54999, ({ const Value t55000 = K2_30404; ({ const Value t55001[] = {Value(double(i32(({ double t55002 = (num(b_30405) * 9.0); (t55002 + e_30422); })) & i32(4095.0)))}; invoke(t55000, NM(631), SITE(34221), t55001, uint32_t(1)); }); })); t54999->put(NM(370), Value((truthy(double(i32(e_30422) & i32(1.0))) ? 1.0 : (-1.0)))); t54999->put(NM(496), (truthy(go4_30425) ? Value(({ Value t55003 = get(K2_30404, NM(502), SITE(34222)); (num(t55003) * (4.0 + Jmod(e_30422, 3.0))); })) : ({ 0.0; undefined; }))); t54999->put(NM(361), (truthy(go4_30425) ? ({ 0.0; undefined; }) : TX(1320))); t54999->put(NM(801), (truthy(go4_30425) ? ({ 0.0; undefined; }) : TX(1497))); t54999->put(NM(297), Value(((Jmod(e_30422, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t54999}; })}; invoke(t54997, NM(505), SITE(34223), t54998, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t55004 = P15_30412; ({ const Value t55005[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t55006[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_30409, undefined, t55006, uint32_t(1)); }), Value(1.6)}; invoke(t55004, NM(210), SITE(34224), t55005, uint32_t(3)); }); });
(void)({ const Value t55007 = P15_30412; ({ const Value t55008[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t55009[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_30409, undefined, t55009, uint32_t(1)); }), Value(1.4)}; invoke(t55007, NM(210), SITE(34225), t55008, uint32_t(3)); }); });
(void)({ const Value t55010 = P15_30412; ({ const Value t55011[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t55012[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_30409, undefined, t55012, uint32_t(1)); })}; invoke(t55010, NM(476), SITE(34226), t55011, uint32_t(5)); }); });
(void)({ const Value t55013 = P15_30412; ({ const Value t55014[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P15_30412, NM(190), SITE(34227)), Value(1.2)}; invoke(t55013, NM(210), SITE(34228), t55014, uint32_t(3)); }); });
(void)({ const Value t55015 = P15_30412; ({ const Value t55016[] = {TX(2284), Value(97.1), Value(1.35), Value(0.7)}; invoke(t55015, NM(39), SITE(34229), t55016, uint32_t(4)); }); });
return undefined;
}
// y 116923
Value f3434(double X_30962, double h4_30963, Value K2_30944, Value Q6_30945, double H7_30947, double z_30946) { 
return ({ const Value t56260 = K2_30944; ({ const Value t56261[] = {add(add(({ const Value t56262 = Q6_30945; ({ const Value t56263[] = {Value(X_30962)}; invoke(t56262, NM(640), SITE(35118), t56263, uint32_t(1)); }); }), Value(H7_30947)), Value(h4_30963)), Value(z_30946)}; invoke(t56260, NM(593), SITE(35119), t56261, uint32_t(2)); }); });
}
// function 117344
Value w3480(const Call& c) { (void)c;   const Value K2_31112 = c.fn->held_()[0]; const Value Q6_31113 = c.fn->held_()[1]; const double S44_31128 = num(c.fn->held_()[2]); const Value st6_31114 = c.fn->held_()[3];   
return f3447(K2_31112, Q6_31113, 41.4, 1.3, 8.0, (0.55 * S44_31128), 3.0, st6_31114);
}
// hauliers 117608
Value f3519(Value K2_31411, Value Q6_31412, double z_31413, double d_31414, double v_31415, double G22_31416) { Globals& G = *now_; 
double off3_31417 = ((d_31414 * v_31415) * num(get(K2_31411, NM(502), SITE(35759)))); const Value t57385 = listOf(({ const Value t57384[] = {K2_31411, Value(z_31413), Value(9.0)}; call(G.span3_3681, undefined, t57384, uint32_t(3)); })); Value x02_31418 = element(t57385, 0.0); Value x12_31419 = element(t57385, 1.0);
if (truthy(get(K2_31411, NM(1720), SITE(35760)))) {
{
{ double i_31420 = std::floor((num(x02_31418) / G22_31416));
for (; ({ double t57387 = i_31420; (t57387 <= std::ceil((num(x12_31419) / G22_31416))); }); (i_31420 = (i_31420 + 1.0))) {
if (((less(({ const Value t57388[] = {Value(double(i32(num(add(get(Q6_31412, NM(492), SITE(35761)), Value(z_31413)))) | i32(0.0))), Value(7391.0), Value(i_31420)}; call(G.hash_268, undefined, t57388, uint32_t(3)); }), Value(0.62), 0) && ({ double t57391 = (i_31420 * G22_31416); less(Value(t57391), add(({ const Value t57389 = Q6_31412; ({ const Value t57390[] = {Value(z_31413)}; invoke(t57389, NM(60), SITE(35762), t57390, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t57394 = (i_31420 * G22_31416); (t57394 < (num(({ const Value t57392 = Q6_31412; ({ const Value t57393[] = {Value(z_31413)}; invoke(t57392, NM(129), SITE(35763), t57393, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t57395[] = {K2_31411, Q6_31412, add(TX(2332), Value(d_31414)), Value(function(w3520, "", 2, {Value(z_31413), Value(d_31414)}, 2)), Value((i_31420 * G22_31416)), Value(z_31413), Value(0.0), Value(14.0), Value(7.0)}; call(G.still6_3714, undefined, t57395, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_31423 = (std::floor(((num(x02_31418) - off3_31417) / G22_31416)) - 1.0);
for (; ({ double t57397 = i_31423; (t57397 <= std::ceil(((num(x12_31419) - off3_31417) / G22_31416))); }); (i_31423 = (i_31423 + 1.0))) {
{
if (less(({ const Value t57398[] = {Value(double(i32(num(add(get(Q6_31412, NM(492), SITE(35764)), Value(z_31413)))) | i32(0.0))), Value(7391.0), Value(i_31423)}; call(G.hash_268, undefined, t57398, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_31424 = ((i_31423 * G22_31416) + off3_31417);
if ((less(Value(X_31424), add(({ const Value t57399 = Q6_31412; ({ const Value t57400[] = {Value(z_31413)}; invoke(t57399, NM(60), SITE(35765), t57400, uint32_t(1)); }); }), Value(20.0)), 0) || (X_31424 > (num(({ const Value t57401 = Q6_31412; ({ const Value t57402[] = {Value(z_31413)}; invoke(t57401, NM(129), SITE(35766), t57402, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_31425 = ({ Value t57403 = get(K2_31411, NM(116), SITE(35767)); (num(t57403) / num(add(Value(z_31413), get(K2_31411, NM(587), SITE(35768))))); }); Value P15_31426 = ({ const Value t57404[] = {K2_31411, ({ const Value t57405 = K2_31411; ({ const Value t57406[] = {Value(X_31424), Value(z_31413)}; invoke(t57405, NM(592), SITE(35769), t57406, uint32_t(2)); }); }), ({ const Value t57407 = K2_31411; ({ const Value t57408[] = {add(({ const Value t57409 = Q6_31412; ({ const Value t57410[] = {Value(X_31424)}; invoke(t57409, NM(640), SITE(35770), t57410, uint32_t(1)); }); }), Value(0.3)), Value(z_31413)}; invoke(t57407, NM(593), SITE(35771), t57408, uint32_t(2)); }); }), Value(m3_31425), ({ const Value t57411 = K2_31411; ({ const Value t57412[] = {get(K2_31411, NM(49), SITE(35772)), Value(0.7)}; invoke(t57411, NM(555), SITE(35773), t57412, uint32_t(2)); }); }), Value(d_31414)}; call(G.pen5_3174, undefined, t57404, uint32_t(6)); }); double roll5_31428 = ((X_31424 / 1.05) * d_31414);
(void)({ Value t57416 = get(K2_31411, NM(186), SITE(35775)); ({ const Value t57415 = ({ const Value t57413 = K2_31411; ({ const Value t57414[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t57413, NM(555), SITE(35774), t57414, uint32_t(2)); }); }); set(t57416, NM(27), t57415, SITE(35776)); t57415; }); });
(void)({ const Value t57417 = get(K2_31411, NM(186), SITE(35777)); invoke(t57417, NM(119), SITE(35778), nullptr, uint32_t(0)); });
(void)({ const Value t57418 = get(K2_31411, NM(186), SITE(35779)); ({ const Value t57419[] = {({ const Value t57420 = P15_31426; ({ const Value t57421[] = {Value(0.0)}; invoke(t57420, NM(477), SITE(35780), t57421, uint32_t(1)); }); }), ({ const Value t57422 = P15_31426; ({ const Value t57423[] = {Value(0.0)}; invoke(t57422, NM(560), SITE(35781), t57423, uint32_t(1)); }); }), Value((5.0 * m3_31425)), Value((0.35 * m3_31425)), Value(0.0), Value(0.0), Value(G.TAU49_3677)}; invoke(t57418, NM(324), SITE(35782), t57419, uint32_t(7)); }); });
(void)({ const Value t57424 = get(K2_31411, NM(186), SITE(35783)); invoke(t57424, NM(204), SITE(35784), nullptr, uint32_t(0)); });
(void)({ const Value t57425 = P15_31426; ({ const Value t57426[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f3521(listed({Value(222.0), Value(162.0), Value(48.0)}), K2_31411)}; invoke(t57425, NM(562), SITE(35785), t57426, uint32_t(2)); }); });
(void)({ const Value t57427 = P15_31426; ({ const Value t57428[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f3521(listed({Value(134.0), Value(122.0), Value(114.0)}), K2_31411)}; invoke(t57427, NM(747), SITE(35786), t57428, uint32_t(2)); }); });
(void)({ const Value t57429 = P15_31426; ({ const Value t57430[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f3521(listed({Value(60.0), Value(64.0), Value(70.0)}), K2_31411), Value(true)}; invoke(t57429, NM(476), SITE(35787), t57430, uint32_t(6)); }); });
(void)({ const Value t57431 = P15_31426; ({ const Value t57432[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f3521(listed({Value(222.0), Value(162.0), Value(48.0)}), K2_31411)}; invoke(t57431, NM(562), SITE(35788), t57432, uint32_t(2)); }); });
(void)({ const Value t57433 = P15_31426; ({ const Value t57434[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t57435 = K2_31411; ({ const Value t57436[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t57435, NM(555), SITE(35789), t57436, uint32_t(2)); }); })}; invoke(t57433, NM(562), SITE(35790), t57434, uint32_t(2)); }); });
(void)({ const Value t57437 = P15_31426; ({ const Value t57438[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f3521(listed({Value(214.0), Value(120.0), Value(50.0)}), K2_31411), Value(true)}; invoke(t57437, NM(476), SITE(35791), t57438, uint32_t(6)); }); });
(void)({ const Value t57439 = P15_31426; ({ const Value t57440[] = {Value(2.56), Value(3.0), Value(0.15), f3521(listed({Value(188.0), Value(146.0), Value(112.0)}), K2_31411), Value(true)}; invoke(t57439, NM(349), SITE(35792), t57440, uint32_t(5)); }); });
(void)({ const Value t57441 = P15_31426; ({ const Value t57442[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f3521(listed({Value(232.0), Value(210.0), Value(70.0)}), K2_31411), Value(true)}; invoke(t57441, NM(562), SITE(35793), t57442, uint32_t(3)); }); });
for (Walk t57443(listed({Value((-3.1)), Value(2.9)})); t57443.next();) { Value x_31430 = t57443.now();
{
(void)({ const Value t57444 = P15_31426; ({ const Value t57445[] = {x_31430, Value(1.05), Value(1.05), f3521(listed({Value(34.0), Value(36.0), Value(40.0)}), K2_31411), Value(true)}; invoke(t57444, NM(349), SITE(35794), t57445, uint32_t(5)); }); });
(void)({ const Value t57446 = P15_31426; ({ const Value t57447[] = {x_31430, Value(1.05), Value(0.5), f3521(listed({Value(170.0), Value(150.0), Value(90.0)}), K2_31411), Value(true)}; invoke(t57446, NM(349), SITE(35795), t57447, uint32_t(5)); }); });
(void)({ const Value t57448 = P15_31426; ({ const Value t57449[] = {listed({listed({listed({x_31430, Value(1.05)}), listed({add(x_31430, Value((0.45 * std::cos(roll5_31428)))), Value((1.05 - (0.45 * std::sin(roll5_31428))))})})}), f3521(listed({Value(60.0), Value(60.0), Value(60.0)}), K2_31411), Value(1.4)}; invoke(t57448, NM(210), SITE(35796), t57449, uint32_t(3)); }); });
}
}
(void)({ const Value t57450[] = {K2_31411, ({ const Value t57451 = P15_31426; ({ const Value t57452[] = {Value(4.6)}; invoke(t57451, NM(477), SITE(35797), t57452, uint32_t(1)); }); }), ({ const Value t57453 = P15_31426; ({ const Value t57454[] = {Value(2.0)}; invoke(t57453, NM(560), SITE(35798), t57454, uint32_t(1)); }); }), Value((2.4 * m3_31425)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow3_3175, undefined, t57450, uint32_t(6)); });
(void)({ const Value t57455 = TX(2331); set(get(K2_31411, NM(186), SITE(35799)), NM(27), t57455, SITE(35800)); t57455; });
(void)({ const Value t57456 = get(K2_31411, NM(186), SITE(35801)); ({ const Value t57457[] = {Value((num(({ const Value t57458 = P15_31426; ({ const Value t57459[] = {Value(4.55)}; invoke(t57458, NM(477), SITE(35802), t57459, uint32_t(1)); }); })) - 1.0)), ({ const Value t57460 = P15_31426; ({ const Value t57461[] = {Value(2.15)}; invoke(t57460, NM(560), SITE(35803), t57461, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_31425))}; invoke(t57456, NM(46), SITE(35804), t57457, uint32_t(4)); }); });
if ((Jmod((num(get(K2_31411, NM(502), SITE(35805))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t57462[] = {K2_31411, ({ const Value t57463 = P15_31426; ({ const Value t57464[] = {Value(2.4)}; invoke(t57463, NM(477), SITE(35806), t57464, uint32_t(1)); }); }), ({ const Value t57465 = P15_31426; ({ const Value t57466[] = {Value(3.9)}; invoke(t57465, NM(560), SITE(35807), t57466, uint32_t(1)); }); }), Value((1.8 * m3_31425)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow3_3175, undefined, t57462, uint32_t(6)); });
}
(void)({ const Value t57467[] = {K2_31411, P15_31426, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_31425), Value(i_31423), Value(4.0)}; call(G.dusty_3716, undefined, t57467, uint32_t(8)); });
}
} }
return undefined;
}
// function 118022
Value w3555(const Call& c) { (void)c;     Value v_31691 = c[0]; 
return Value((num(v_31691) * 0.5));
}
// r4 118320
Value f3585(double n3_31917, Value Q6_31906, Box* i_31911) { Globals& G = *now_; 
return ({ const Value t58637[] = {get(Q6_31906, NM(492), SITE(36566)), Value((7800.0 + n3_31917)), i_31911->v}; call(G.hash_268, undefined, t58637, uint32_t(3)); });
}
// r4 120603
Value f3704(double q2_32838, Value sd_32753, Value n3_32726, Box* e_32830, Box* i_32829) { Globals& G = *now_; 
return ({ const Value t60551[] = {sd_32753, add(({ double t60552 = (3030.0 + (num(n3_32726) * 4.0)); add(Value(t60552), e_32830->v); }), Value((q2_32838 * 50.0))), i_32829->v}; call(G.hash_268, undefined, t60551, uint32_t(3)); });
}
// function 120756
Value w3719(const Call& c) { (void)c;   const Value x_32923 = c.fn->held_()[0]; const Value R6_32924 = c.fn->held_()[1]; const Value h4_32930 = c.fn->held_()[2];  Value __32937 = c[0]; Value i_32938 = c[1]; 
double a2_32939 = (M_PI * (1.0 - (num(i_32938) / 24.0)));
return listed({add(x_32923, Value((std::cos(a2_32939) * num(R6_32924)))), Value(((std::sin(a2_32939) * num(R6_32924)) * num(h4_32930)))});
}
// house5 121339
Value f3735(Value K2_33040, Value P15_33041, Value r4_33042, Value mat5_33043, double i_33044, double G22_33045, Value name_33046) { Globals& G = *now_; 
const Value t60929 = K2_33040; needObject(t60929); Value L5_33047 = get(t60929, NM(207), SITE(37981)); Value c2_33048 = get(t60929, NM(186), SITE(37982)); Value kind3_33050 = (truthy(double(i32(i_33044) & i32(1.0))) ? ({ const Value t60932 = ({ const Value t60930 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t60931[] = {Value(function(w3737, "", 1, {Value(i_33044), K2_33040}, 2))}; invoke(t60930, NM(16), SITE(37983), t60931, uint32_t(1)); }); }); ({ const Value t60933[] = {Value(function(w3738, "", 1, {Value(i_33044), K2_33040}, 2))}; invoke(t60932, NM(208), SITE(37984), t60933, uint32_t(1)); }); }) : Value(f3736(i_33044, K2_33040))); Value wall6_33051 = ({ const Value t60934[] = {({ Value t60936 = G.HULL4_3835; element(t60936, double(i32((num(({ const Value t60935[] = {Value(2.0)}; call(r4_33042, undefined, t60935, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_33043, undefined, t60934, uint32_t(1)); }); Value dark5_33052 = ({ const Value t60937[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_33043, undefined, t60937, uint32_t(1)); }); Value col_33053 = ({ Value t60939 = listed({G.CYAN2_3830, G.AMBER3_3832, G.ROSE3_3833, G.MINT2_3834, G.VIOLET2_3831}); element(t60939, double(i32((num(({ const Value t60938[] = {Value(3.0)}; call(r4_33042, undefined, t60938, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm16_33054 = ({ const Value t60940 = K2_33040; ({ const Value t60941[] = {({ const Value t60942 = K2_33040; ({ const Value t60943[] = {({ const Value t60944 = mat5_33043; ({ const Value t60945[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t60944, NM(1750), SITE(37985), t60945, uint32_t(1)); }); }), G.WARM24_3827, Value((0.82 * num(({ const Value t60946 = L5_33047; ({ const Value t60947[] = {({ const Value t60948[] = {Value(4.0)}; call(r4_33042, undefined, t60948, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t60946, NM(220), SITE(37986), t60947, uint32_t(4)); }); }))))}; invoke(t60942, NM(556), SITE(37987), t60943, uint32_t(3)); }); })}; invoke(t60940, NM(555), SITE(37988), t60941, uint32_t(1)); }); });

if (equal(kind3_33050, Value(0.0))) {
{
(void)f3717(K2_33040, P15_33041, Value(9.0), Value(8.4), made(SHAPE(602), {mat5_33043, Value(i_33044), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3741(9.0, MISSING, P15_33041, dark5_33052, warm16_33054, L5_33047, K2_33040);
(void)f3739(9.0, 8.6, 1.1, MISSING, P15_33041, name_33046, mat5_33043, K2_33040, col_33053, L5_33047, r4_33042);
}
} else {
if (equal(kind3_33050, Value(1.0))) {
{
for (Walk t60949(({ Arr* t60951 = array(3); t60951->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t60951->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t60951, (less(({ const Value t60952[] = {Value(6.0)}; call(r4_33042, undefined, t60952, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t60951}; })); t60949.next();) { const Value t60950 = listOf(t60949.now()); Value x_33067 = element(t60950, 0.0); Value y_33068 = element(t60950, 1.0); Value w_33069 = element(t60950, 2.0);
{
(void)({ const Value t60953 = P15_33041; ({ const Value t60954[] = {listed({listed({add(x_33067, Value(1.0)), y_33068}), listed({x_33067, add(y_33068, Value(0.4)), x_33067, add(y_33068, Value(2.2))}), listed({x_33067, add(y_33068, Value(4.2)), add(x_33067, Value(1.2)), add(y_33068, Value(4.4))}), listed({Value((num(add(x_33067, w_33069)) - 1.2)), add(y_33068, Value(4.4))}), listed({add(x_33067, w_33069), add(y_33068, Value(4.2)), add(x_33067, w_33069), add(y_33068, Value(2.2))}), listed({add(x_33067, w_33069), add(y_33068, Value(0.4)), Value((num(add(x_33067, w_33069)) - 1.0)), y_33068})}), wall6_33051}; invoke(t60953, NM(747), SITE(37989), t60954, uint32_t(2)); }); });
(void)({ const Value t60955 = P15_33041; ({ const Value t60956[] = {listed({listed({listed({add(x_33067, Value((num(w_33069) * 0.3))), add(y_33068, Value(0.1))}), listed({add(x_33067, Value((num(w_33069) * 0.3))), add(y_33068, Value(4.3))})}), listed({listed({add(x_33067, Value((num(w_33069) * 0.7))), add(y_33068, Value(0.1))}), listed({add(x_33067, Value((num(w_33069) * 0.7))), add(y_33068, Value(4.3))})})}), null, Value(0.7)}; invoke(t60955, NM(210), SITE(37990), t60956, uint32_t(3)); }); });
{ double e_33070 = 0.0;
for (; ({ double t60958 = e_33070; (t60958 < std::floor((num(w_33069) / 3.4))); }); (e_33070 = (e_33070 + 1.0))) {
if (truthy(({ const Value t60960 = y_33068; truthy(t60960) ? t60960 : Value((std::fabs((num(({ Value t60959 = add(x_33067, Value(2.0)); add(t60959, Value((e_33070 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t60961 = P15_33041; ({ const Value t60962[] = {({ Value t60963 = add(x_33067, Value(2.0)); add(t60963, Value((e_33070 * 3.4))); }), add(y_33068, Value(2.5)), Value(0.85), ({ const Value t60964[] = {K2_33040, ({ const Value t60965[] = {Value(i_33044), Value(e_33070), Value(double(i32(num(y_33068)) | i32(0.0)))}; call(G.hash_268, undefined, t60965, uint32_t(3)); })}; call(G.pane7_3173, undefined, t60964, uint32_t(2)); }), Value(true)}; invoke(t60961, NM(349), SITE(37991), t60962, uint32_t(5)); }); });
}
} }
}
}
(void)f3741(9.0, MISSING, P15_33041, dark5_33052, warm16_33054, L5_33047, K2_33040);
(void)f3739(9.0, (less(({ const Value t60966[] = {Value(6.0)}; call(r4_33042, undefined, t60966, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P15_33041, name_33046, mat5_33043, K2_33040, col_33053, L5_33047, r4_33042);
}
} else {
if (equal(kind3_33050, Value(2.0))) {
{
(void)({ const Value t60967 = P15_33041; ({ const Value t60968[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall6_33051}; invoke(t60967, NM(747), SITE(37992), t60968, uint32_t(2)); }); });
for (Walk t60969(listed({Value(0.82), Value(0.64)})); t60969.next();) { Value u_33071 = t60969.now();
(void)({ const Value t60970 = P15_33041; ({ const Value t60971[] = {listed({({ const Value t60972 = global(NM(122), SITE(37993)); ({ const Value t60973[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3742, "", 2, {u_33071}, 2))}; invoke(t60972, NM(123), SITE(37994), t60973, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t60970, NM(210), SITE(37995), t60971, uint32_t(3)); }); });
}
(void)({ const Value t60974 = P15_33041; ({ const Value t60975[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm16_33054}; invoke(t60974, NM(747), SITE(37996), t60975, uint32_t(2)); }); });
(void)({ const Value t60976 = P15_33041; ({ const Value t60977[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t60976, NM(210), SITE(37997), t60977, uint32_t(3)); }); });
if (less(({ const Value t60978[] = {Value(7.0)}; call(r4_33042, undefined, t60978, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t60979 = P15_33041; ({ const Value t60980[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t60981[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_33043, undefined, t60981, uint32_t(1)); })}; invoke(t60979, NM(747), SITE(37998), t60980, uint32_t(2)); }); });
}
}
(void)f3739(9.0, 7.3, 1.05, 0.0, P15_33041, name_33046, mat5_33043, K2_33040, col_33053, L5_33047, r4_33042);
}
} else {
if (equal(kind3_33050, Value(3.0))) {
{
double h4_33075 = (8.0 + (5.0 * num(({ const Value t60982[] = {Value(8.0)}; call(r4_33042, undefined, t60982, uint32_t(1)); }))));
(void)({ const Value t60983 = P15_33041; ({ const Value t60984[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_33075 * 0.6))}), listed({Value(1.6), Value(h4_33075), Value(5.0), Value(h4_33075)}), listed({Value(11.0), Value((h4_33075 * 1.04))}), listed({Value(16.6), Value(h4_33075), Value(16.8), Value((h4_33075 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall6_33051}; invoke(t60983, NM(747), SITE(37999), t60984, uint32_t(2)); }); });
(void)({ const Value t60985 = c2_33048; const Value t60987 = get(t60985, NM(30), SITE(38000)); const double t60988 = (num(t60987) * 0.45); set(t60985, NM(30), Value(t60988), SITE(38001)); t60988; });
(void)({ const Value t60989 = P15_33041; ({ const Value t60990[] = {({ const Value t60991 = global(NM(122), SITE(38002)); ({ const Value t60992[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3743, "", 2, {Value(h4_33075)}, 2))}; invoke(t60991, NM(123), SITE(38003), t60992, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t60989, NM(210), SITE(38004), t60990, uint32_t(3)); }); });
(void)({ const Value t60993 = c2_33048; const Value t60995 = get(t60993, NM(30), SITE(38005)); const double t60996 = (num(t60995) / 0.45); set(t60993, NM(30), Value(t60996), SITE(38006)); t60996; });
{ double y_33078 = 4.0;
for (; (y_33078 < (h4_33075 - 2.0)); (void)(y_33078 = (y_33078 + 3.4))) {
{ double e_33079 = 0.0;
for (; (e_33079 < 4.0); (e_33079 = (e_33079 + 1.0))) {
(void)({ const Value t60999 = P15_33041; ({ const Value t61000[] = {listed({listed({Value((3.4 + (e_33079 * 3.4))), Value(y_33078)}), listed({Value((3.4 + (e_33079 * 3.4))), Value((y_33078 + 1.7)), Value((4.2 + (e_33079 * 3.4))), Value((y_33078 + 1.7))}), listed({Value((5.0 + (e_33079 * 3.4))), Value((y_33078 + 1.7)), Value((5.0 + (e_33079 * 3.4))), Value(y_33078)})}), ({ const Value t61001[] = {K2_33040, ({ const Value t61002[] = {Value(i_33044), Value(e_33079), Value(double(i32(y_33078) | i32(0.0)))}; call(G.hash_268, undefined, t61002, uint32_t(3)); })}; call(G.pane7_3173, undefined, t61001, uint32_t(2)); })}; invoke(t60999, NM(747), SITE(38007), t61000, uint32_t(2)); }); });
} }
} }
(void)f3741(9.0, MISSING, P15_33041, dark5_33052, warm16_33054, L5_33047, K2_33040);
(void)f3739(9.0, (h4_33075 + 0.8), MISSING, MISSING, P15_33041, name_33046, mat5_33043, K2_33040, col_33053, L5_33047, r4_33042);
}
} else {
{
double tall2_33080 = (2.0 + double(i32((num(({ const Value t61003[] = {Value(9.0)}; call(r4_33042, undefined, t61003, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3739(9.0, (1.55 + (tall2_33080 * 4.0)), 1.1, 0.7, P15_33041, name_33046, mat5_33043, K2_33040, col_33053, L5_33047, r4_33042);
{ double e_33081 = 0.0;
for (; (e_33081 < 3.0); (e_33081 = (e_33081 + 1.0))) {
{ double y_33082 = 0.0;
for (; (y_33082 < tall2_33080); (y_33082 = (y_33082 + 1.0))) {
{
(void)({ const Value t61006 = P15_33041; ({ const Value t61007[] = {Value((0.6 + (e_33081 * 5.8))), Value((1.2 + (y_33082 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t61009 = double(i32(y_33082) & i32(1.0)); double(i32(t61009) ^ i32(double(i32(e_33081) & i32(1.0)))); })) ? wall6_33051 : ({ const Value t61008[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_33043, undefined, t61008, uint32_t(1)); }))}; invoke(t61006, NM(476), SITE(38008), t61007, uint32_t(5)); }); });
if (truthy(({ const bool t61010 = !(e_33081 == 1.0); t61010 ? Value(t61010) : Value(y_33082); }))) {
(void)({ const Value t61011 = P15_33041; ({ const Value t61012[] = {Value((1.6 + (e_33081 * 5.8))), Value((2.2 + (y_33082 * 4.0))), Value(3.2), Value(1.6), ({ const Value t61013[] = {K2_33040, ({ const Value t61014[] = {Value(i_33044), Value(e_33081), Value(y_33082)}; call(G.hash_268, undefined, t61014, uint32_t(3)); })}; call(G.pane7_3173, undefined, t61013, uint32_t(2)); })}; invoke(t61011, NM(476), SITE(38009), t61012, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t61015 = P15_33041; ({ const Value t61016[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t61015, NM(210), SITE(38010), t61016, uint32_t(3)); }); });
(void)({ const Value t61017 = P15_33041; ({ const Value t61018[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t61019[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_33043, undefined, t61019, uint32_t(1)); })}; invoke(t61017, NM(562), SITE(38011), t61018, uint32_t(2)); }); });
(void)f3741(9.0, 1.25, P15_33041, dark5_33052, warm16_33054, L5_33047, K2_33040);
(void)f3721(K2_33040, P15_33041, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t61020[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_33043, undefined, t61020, uint32_t(1)); }), dark5_33052);
}
}
}
}
}
return undefined;
}
// free4 123689
Value f3892(double p_34227, Value q2_34228, Value K2_34208) { Globals& G = *now_; 
return ({ const Value t63790 = ({ const Value t63787 = ({ const Value t63780 = listed({TX(2108), TX(773), TX(2392), TX(2393), TX(2394), TX(2103)}); ({ const Value t63781[] = {({ Value t63783; t63783 = ({ const Value t63785 = ({ const Value t63784[] = {K2_34208, Value(p_34227)}; call(G.lookAt2_3961, undefined, t63784, uint32_t(2)); }); if (t63785.none()) goto L63782; get(t63785, NM(256), SITE(39438)); }); L63782: t63783; })}; invoke(t63780, NM(443), SITE(39439), t63781, uint32_t(1)); }); }); !truthy(t63787) ? t63787 : ({ const Value t63786[] = {K2_34208, q2_34228}; call(G.lookAt2_3961, undefined, t63786, uint32_t(2)); }); }); !truthy(t63790) ? t63790 : Value(!truthy(({ const Value t63788 = get(K2_34208, NM(450), SITE(39440)); ({ const Value t63789[] = {Value(function(w3893, "", 1, {Value(p_34227), q2_34228}, 2))}; invoke(t63788, NM(73), SITE(39441), t63789, uint32_t(1)); }); }))); });
}
// function 123902
Value w3917(const Call& c) { (void)c;   const double x_34340 = num(c.fn->held_()[0]); const double pw_34350 = num(c.fn->held_()[1]); const double y_34351 = num(c.fn->held_()[2]);  Value d_34352 = c[0]; 
return listed({listed({Value((x_34340 + ((num(d_34352) * pw_34350) * 0.46))), Value(0.6)}), listed({Value((x_34340 + ((num(d_34352) * pw_34350) * 0.46))), Value(y_34351)})});
}
// hut7 124790
Value f3982(Value K2_34922, Value x_34923, Value y_34924, Value m3_34925, Value o_34926) { Globals& G = *now_; 
double s2_34927 = std::fabs(({ double t65813 = (num(get(o_34926, NM(495), SITE(40412))) * 7.0); (t65813 + (num(get(o_34926, NM(126), SITE(40413))) * 3.0)); })); Value P15_34929 = ({ const Value t65814[] = {K2_34922, x_34923, y_34924, m3_34925, ({ const Value t65815 = K2_34922; ({ const Value t65816[] = {get(K2_34922, NM(49), SITE(40414)), Value(0.5)}; invoke(t65815, NM(555), SITE(40415), t65816, uint32_t(2)); }); })}; call(G.pen6_3895, undefined, t65814, uint32_t(5)); }); bool snow2_34931 = (equal(get(({ const Value t65817 = get(K2_34922, NM(500), SITE(40416)); ({ const Value t65818[] = {get(o_34926, NM(477), SITE(40417))}; invoke(t65817, NM(81), SITE(40418), t65818, uint32_t(1)); }); }), NM(650), SITE(40419)), TX(2537)) && less(f3983(1.0, s2_34927), Value(0.6), 0)); double w_34932 = (11.0 + (4.0 * num(f3983(2.0, s2_34927)))); bool white2_34933 = less(get(K2_34922, NM(613), SITE(40420)), Value(0.3), 1);
(void)({ const double t65819 = 0.7; set(get(K2_34922, NM(186), SITE(40421)), NM(290), Value(t65819), SITE(40422)); t65819; });
(void)({ const Value t65820 = P15_34929; ({ const Value t65821[] = {Value(((-w_34932) / 2.0)), Value(0.0), Value(w_34932), Value(3.2), f3984(G.PLASTER4_4002, K2_34922, o_34926)}; invoke(t65820, NM(476), SITE(40423), t65821, uint32_t(5)); }); });
(void)({ const Value t65822 = P15_34929; ({ const Value t65823[] = {Value(((-w_34932) / 2.0)), Value(0.0), Value(w_34932), Value(1.1), f3984(element(G.WOOD5_4001, Jmod(s2_34927, 3.0)), K2_34922, o_34926)}; invoke(t65822, NM(476), SITE(40424), t65823, uint32_t(5)); }); });
Value col_34934 = f3984((white2_34933 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_34931 ? G.THATCH4_4027 : ({ Value t65824 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t65824, double(i32((num(f3983(3.0, s2_34927)) * 4.0)) | i32(0.0))); }))), K2_34922, o_34926);
if (snow2_34931) {
(void)({ const Value t65825 = P15_34929; ({ const Value t65826[] = {listed({listed({Value((((-w_34932) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_34932) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_34932 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_34932 / 2.0) + 0.8)), Value(2.8)})}), col_34934}; invoke(t65825, NM(562), SITE(40425), t65826, uint32_t(2)); }); });
} else {
(void)({ const Value t65827[] = {K2_34922, P15_34929, Value(0.0), Value(w_34932), Value(3.1), Value(3.2), col_34934, made(SHAPE(627), {Value(1.0), Value(true), Value(false)})}; call(G.roof4_3913, undefined, t65827, uint32_t(8)); });
}
if (truthy(get(o_34926, NM(34), SITE(40426)))) {
{
(void)({ const Value t65828 = P15_34929; ({ const Value t65829[] = {Value(((w_34932 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f3984(listed({Value(232.0), Value(230.0), Value(222.0)}), K2_34922, o_34926)}; invoke(t65828, NM(476), SITE(40427), t65829, uint32_t(5)); }); });
(void)({ const Value t65830 = P15_34929; ({ const Value t65831[] = {listed({listed({Value(((w_34932 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_34932 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_34932 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_34932 / 2.0) + 7.4)), Value(4.1)})}), f3984((white2_34933 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K2_34922, o_34926)}; invoke(t65830, NM(562), SITE(40428), t65831, uint32_t(2)); }); });
(void)({ const Value t65832 = P15_34929; ({ const Value t65833[] = {Value((((-w_34932) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f3984(listed({Value(130.0), Value(120.0), Value(108.0)}), K2_34922, o_34926)}; invoke(t65832, NM(476), SITE(40429), t65833, uint32_t(5)); }); });
}
}
if (less(get(o_34926, NM(66), SITE(40430)), Value(0.02), 1)) {
{
(void)({ Value t65837 = get(K2_34922, NM(186), SITE(40433)); ({ const Value t65836 = ({ const Value t65834 = K2_34922; ({ const Value t65835[] = {G.WARM25_3885, get(o_34926, NM(66), SITE(40431))}; invoke(t65834, NM(555), SITE(40432), t65835, uint32_t(2)); }); }); set(t65837, NM(27), t65836, SITE(40434)); t65836; }); });
(void)({ const Value t65838 = get(K2_34922, NM(186), SITE(40435)); ({ const Value t65839[] = {({ const Value t65840 = P15_34929; ({ const Value t65841[] = {Value(((-w_34932) * 0.3))}; invoke(t65840, NM(477), SITE(40436), t65841, uint32_t(1)); }); }), ({ const Value t65842 = P15_34929; ({ const Value t65843[] = {Value(2.4)}; invoke(t65842, NM(560), SITE(40437), t65843, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_34925)))), Value(Jmax(1.2, (1.1 * num(m3_34925))))}; invoke(t65838, NM(46), SITE(40438), t65839, uint32_t(4)); }); });
(void)({ const Value t65844 = get(K2_34922, NM(186), SITE(40439)); ({ const Value t65845[] = {({ const Value t65846 = P15_34929; ({ const Value t65847[] = {Value((w_34932 * 0.1))}; invoke(t65846, NM(477), SITE(40440), t65847, uint32_t(1)); }); }), ({ const Value t65848 = P15_34929; ({ const Value t65849[] = {Value(2.4)}; invoke(t65848, NM(560), SITE(40441), t65849, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_34925)))), Value(Jmax(1.2, (1.1 * num(m3_34925))))}; invoke(t65844, NM(46), SITE(40442), t65845, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3982(const Call& c) { (void)c;  return Value(f3982(c[0], c[1], c[2], c[3], c[4])); }
// H7 125941
Value f4006(Value X_35121, Value world_35112) { 
return ({ const Value t66256 = world_35112; ({ const Value t66257[] = {X_35121}; invoke(t66256, NM(42), SITE(40693), t66257, uint32_t(1)); }); });
}
// corner5 129460
Value f4098(Value t_35861, Value k_35862, Value L5_35802, Value m3_35857) { 
bool out__35863 = (equal(k_35862, TX(275)) || equal(k_35862, TX(2563))); Value c2_35864 = (equal(element(k_35862, 0.0), TX(2562)) ? get(t_35861, NM(522), SITE(41310)) : get(t_35861, NM(1791), SITE(41311)));
(void)({ const Value t67368 = L5_35802; ({ const Value t67369[] = {element(t_35861, k_35862), c2_35864, Value(0.0), Value(({ double t67370 = Jmod(num(get(t_35861, NM(477), SITE(41312))), 4000.0); (t67370 + (equal(k_35862, TX(275)) ? (-9.0) : (equal(k_35862, TX(2562)) ? (-4.0) : (equal(k_35862, TX(246)) ? 4.0 : 9.0)))); })), get(t_35861, NM(493), SITE(41313)), m3_35857, Value((out__35863 ? 0.06 : 1.0))}; invoke(t67368, NM(716), SITE(41314), t67369, uint32_t(7)); }); });
return undefined;
}
// function 129715
Value w4129(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36082 = c.fn->held_()[0];  Value e_36098 = c[0]; 
return ({ const Value t67958[] = {sc_36082, get(e_36098, NM(1195), SITE(41788))}; call(G.G__4210, undefined, t67958, uint32_t(2)); });
}
// function 130483
Value w4296(const Call& c) { (void)c;   const Value sd_37108 = c.fn->held_()[0]; const Value P15_37113 = c.fn->held_()[1]; Box* i_37128 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37129 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37146 = c[0]; 
return f4289(add(Value(40.0), e_37146), sd_37108, P15_37113, i_37128, j_37129);
}
// craters 130569
Value f4304(Value sc_37226, Value L5_37227, Value out10_37228, double S03_37229, Value len3_37230, Value free4_37231, Value toFro4_37232) { Globals& G = *now_; 
Value w_37233 = get(sc_37226, NM(4), SITE(43134)); Value sd_37234 = get(w_37233, NM(492), SITE(43135)); Value M7_37235 = get(sc_37226, NM(606), SITE(43136));
for (Walk t69760(listed({Value((-1.0)), Value(1.0)})); t69760.next();) { Value side8_37236 = t69760.now();
{ Box* n3_37237 = box(Value(0.0));
for (bool t69761 = false;; t69761 = true) { if (t69761) { n3_37237 = box(n3_37237->v); (n3_37237->v = Value((num(n3_37237->v) + 1.0)));
 } if (!({ Value t69762 = n3_37237->v; less(t69762, lengthOf(G.KINDS10_4260, SITE(43137)), 0); })) break;
{
const Value t69764 = listOf(({ Value t69763 = G.KINDS10_4260; element(t69763, n3_37237->v); })); Value G22_37238 = element(t69764, 0.0); Value often3_37239 = element(t69764, 1.0); Value r0_37240 = element(t69764, 2.0); Value r12_37241 = element(t69764, 3.0); Value d0_37242 = element(t69764, 4.0); Value d1_37243 = element(t69764, 5.0);
{ Box* i_37244 = box(Value(std::ceil(((S03_37229 - (num(G22_37238) * 0.5)) / num(G22_37238)))));
for (bool t69765 = false;; t69765 = true) { if (t69765) { i_37244 = box(i_37244->v); (i_37244->v = Value((num(i_37244->v) + 1.0)));
 } if (!({ double t69766 = (num(add(i_37244->v, Value(0.5))) * num(G22_37238)); less(Value(t69766), add(Value(S03_37229), len3_37230), 0); })) break;
{
double X_37246 = (num(({ Value t69767 = add(i_37244->v, Value(0.2)); add(t69767, Value((0.6 * num(f4305(1.0, sd_37234, n3_37237, side8_37236, i_37244))))); })) * num(G22_37238));
if (((less(f4305(0.0, sd_37234, n3_37237, side8_37236, i_37244), often3_37239, 1) || (X_37246 < S03_37229)) || less(Value(X_37246), add(Value(S03_37229), len3_37230), 3))) {
continue;
}
Value R6_37247 = add(r0_37240, Value(({ double t69768 = (num(r12_37241) - num(r0_37240)); (t69768 * Jpow(num(f4305(2.0, sd_37234, n3_37237, side8_37236, i_37244)), 1.7)); }))); Value D11_37248 = ({ const Value t69769[] = {add(d0_37242, Value((2.1 * num(R6_37247)))), d1_37243, Value(Jpow(num(f4305(3.0, sd_37234, n3_37237, side8_37236, i_37244)), 1.6))}; call(G.mix3_265, undefined, t69769, uint32_t(3)); }); double wide4_37249 = (2.1 * num(R6_37247));
if (truthy(({ const Value t69779 = ({ const Value t69776 = ({ const bool t69774 = (((num(D11_37248) - wide4_37249) < 14.0) || !truthy(({ const Value t69770[] = {Value(X_37246), Value(wide4_37249)}; call(free4_37231, undefined, t69770, uint32_t(2)); }))); t69774 ? Value(t69774) : ({ const Value t69773 = M7_37235; !truthy(t69773) ? t69773 : lengthOf(({ const Value t69771 = M7_37235; ({ const Value t69772[] = {Value((X_37246 - wide4_37249)), Value((X_37246 + wide4_37249))}; invoke(t69771, NM(1815), SITE(43138), t69772, uint32_t(2)); }); }), SITE(43139)); }); }); truthy(t69776) ? t69776 : ({ const Value t69775[] = {w_37233, Value(X_37246)}; call(G.domeAt_3607, undefined, t69775, uint32_t(2)); }); }); truthy(t69779) ? t69779 : Value(less(({ const Value t69777 = w_37233; ({ const Value t69778[] = {Value(X_37246), Value(function(w4306, "", 1, {}, 2))}; invoke(t69777, NM(267), SITE(43140), t69778, uint32_t(2)); }); }), Value(0.2), 1)); }))) {
continue;
}
if (truthy(({ const Value t69782 = ({ const Value t69780 = w_37233; ({ const Value t69781[] = {Value(((X_37246 - wide4_37249) - 20.0)), Value(((X_37246 + wide4_37249) + 20.0))}; invoke(t69780, NM(100), SITE(43141), t69781, uint32_t(2)); }); }); ({ const Value t69783[] = {Value(function(w4307, "", 1, {D11_37248, Value(wide4_37249), Value(X_37246)}, 2))}; invoke(t69782, NM(73), SITE(43142), t69783, uint32_t(1)); }); }))) {
continue;
}
bool fresh5_37250 = less(f4305(4.0, sd_37234, n3_37237, side8_37236, i_37244), Value(0.2), 0); double N8_37251 = (less(R6_37247, Value(9.0), 1) ? 16.0 : (less(R6_37247, Value(3.8), 1) ? 12.0 : 8.0)); double top3_37252 = ({ double t69784 = ((fresh5_37250 ? 0.4 : (0.24 + (0.1 * num(f4305(5.0, sd_37234, n3_37237, side8_37236, i_37244))))) * num(R6_37247)); Jmin(t69784, (1.3 + (0.13 * num(R6_37247)))); }); double low__37253 = (0.05 * num(R6_37247)); double lift6_37254 = (0.05 + (0.006 * num(R6_37247))); Value rows6_37255 = listed({listed({Value(2.1), Value((-0.12))}), listed({Value(1.5), Value(0.2)}), listed({Value(1.02), Value(1.0)}), listed({Value(0.9), Value(0.84)}), listed({Value(0.6), Value(0.16)}), listed({Value(0.0), Value(0.0)})}); Value net5_37256 = Value(array());
Value p0_37257 = ({ const Value t69785 = sc_37226; ({ const Value t69786[] = {Value(X_37246), out10_37228}; invoke(t69785, NM(178), SITE(43143), t69786, uint32_t(2)); }); }); Value e0_37258 = (less(side8_37236, Value(0.0), 0) ? get(p0_37257, NM(1784), SITE(43144)) : get(p0_37257, NM(1785), SITE(43145))); Value H0_37259 = ({ const Value t69787 = sc_37226; ({ const Value t69788[] = {p0_37257, side8_37236, add(e0_37258, D11_37248), Value(X_37246)}; invoke(t69787, NM(1264), SITE(43146), t69788, uint32_t(4)); }); }); Value K2_37260 = get(({ const Value t69789 = sc_37226; ({ const Value t69790[] = {Value(X_37246), add(Value(30.0), D11_37248), H0_37259, side8_37236}; invoke(t69789, NM(1787), SITE(43147), t69790, uint32_t(4)); }); }), NM(186), SITE(43148)); Value pale2_37261 = ({ const Value t69791 = K2_37260; ({ const Value t69792[] = {Value(function(w4308, "", 1, {Value(fresh5_37250)}, 2))}; invoke(t69791, NM(16), SITE(43149), t69792, uint32_t(1)); }); }); Value wall6_37262 = ({ const Value t69793 = K2_37260; ({ const Value t69794[] = {Value(function(w4309, "", 1, {Value(fresh5_37250)}, 2))}; invoke(t69793, NM(16), SITE(43150), t69794, uint32_t(1)); }); }); Value dim15_37263 = ({ const Value t69795 = K2_37260; ({ const Value t69796[] = {Value(function(w4310, "", 1, {}, 2))}; invoke(t69795, NM(16), SITE(43151), t69796, uint32_t(1)); }); }); Value tint4_37264 = listed({K2_37260, K2_37260, pale2_37261, wall6_37262, wall6_37262, dim15_37263}); Value tilt2_37265 = listed({Value((-0.1)), Value((-0.5)), Value((-0.3)), Value(0.9), Value(0.7), Value(0.0)});
bool bad_37266 = false;
{ double j_37273 = 0.0;
for (; (({ double t69798 = j_37273; less(Value(t69798), lengthOf(rows6_37255, SITE(43152)), 0); }) && !bad_37266); (j_37273 = (j_37273 + 1.0))) {
{
const Value t69799 = listOf(element(rows6_37255, j_37273)); Value q2_37274 = element(t69799, 0.0); Value u_37275 = element(t69799, 1.0); Value l_37276 = Value(array());
{ double e_37277 = 0.0;
for (; ({ double t69801 = e_37277; (t69801 < (truthy(q2_37274) ? N8_37251 : 1.0)); }); (e_37277 = (e_37277 + 1.0))) {
{
double a2_37278 = ({ double t69802 = (e_37277 / N8_37251); (t69802 * G.TAU55_4259); }); double k_37279 = ({ double t69805 = (num(R6_37247) * num(q2_37274)); (t69805 * (1.0 + (less(q2_37274, Value(0.3), 1) ? ({ double t69804 = (0.1 * (num(({ const Value t69803[] = {sd_37234, Value((1970.0 + e_37277)), i_37244->v, n3_37237->v}; call(G.hash_268, undefined, t69803, uint32_t(4)); })) - 0.5)); (t69804 + (0.07 * std::sin(((2.0 * a2_37278) + (6.0 * num(f4305(6.0, sd_37234, n3_37237, side8_37236, i_37244))))))); }) : 0.0))); }); Value high4_37280 = ({ const Value t69806[] = {Value(low__37253), Value(top3_37252), Value(Jpow((0.5 + (0.5 * std::cos((a2_37278 - 0.9)))), 1.4))}; call(G.mix3_265, undefined, t69806, uint32_t(3)); }); double x_37281 = (X_37246 + (k_37279 * std::cos(a2_37278))); Value d_37282 = add(D11_37248, Value((k_37279 * std::sin(a2_37278)))); Value p_37283 = ({ const Value t69807 = sc_37226; ({ const Value t69808[] = {Value(x_37281), out10_37228}; invoke(t69807, NM(178), SITE(43153), t69808, uint32_t(2)); }); }); Value o_37284 = add((less(side8_37236, Value(0.0), 0) ? get(p_37283, NM(1784), SITE(43154)) : get(p_37283, NM(1785), SITE(43155))), d_37282); Value h4_37285 = ({ const Value t69809 = sc_37226; ({ const Value t69810[] = {p_37283, side8_37236, o_37284, Value(x_37281)}; invoke(t69809, NM(1264), SITE(43156), t69810, uint32_t(4)); }); }); Value v_37286 = ({ const Value t69811[] = {p_37283, Value((num(side8_37236) * num(o_37284)))}; call(G.lay3_4147, undefined, t69811, uint32_t(2)); });
if (({ double t69812 = std::fabs((num(h4_37285) - num(H0_37259))); (t69812 > ((1.1 * num(R6_37247)) + 1.0)); })) {
{
(void)(bad_37266 = true);
break;
}
}
Value y_37287 = ({ Value t69815 = add(h4_37285, Value(lift6_37254)); add(t69815, Value(({ double t69814 = (num(high4_37280) * num(u_37275)); (t69814 * (less(u_37275, Value(0.5), 1) ? (0.9 + (0.2 * num(({ const Value t69813[] = {sd_37234, Value((1990.0 + e_37277)), i_37244->v, n3_37237->v}; call(G.hash_268, undefined, t69813, uint32_t(4)); })))) : 1.0)); }))); });
Value g_37288 = ({ const Value t69816[] = {side8_37236, Value((num(element(tilt2_37265, j_37273)) * std::sin(a2_37278))), Value((num(element(tilt2_37265, j_37273)) * std::cos(a2_37278)))}; call(G.light3_4193, undefined, t69816, uint32_t(3)); }); double f3_37289 = Jmax(0.55, (less(g_37288, Value(1.0), 1) ? (1.0 + ({ double t69817 = (((j_37273 > 2.0) && (j_37273 < 5.0)) ? 2.6 : 1.0); (t69817 * (num(g_37288) - 1.0)); })) : (1.0 + (1.5 * (num(g_37288) - 1.0)))));
(void)({ const Value t69818 = l_37276; ({ const Value t69819[] = {made(SHAPE(671), {({ const Value t69820 = element(tint4_37264, j_37273); ({ const Value t69821[] = {Value(function(w4311, "", 1, {Value(f3_37289)}, 2))}; invoke(t69820, NM(16), SITE(43157), t69821, uint32_t(1)); }); }), listed({({ Value t69822 = get(p_37283, NM(7), SITE(43158)); add(t69822, element(v_37286, 0.0)); }), Value((num(y_37287) - num(get(out10_37228, NM(8), SITE(43159))))), ({ Value t69823 = get(p_37283, NM(493), SITE(43160)); add(t69823, element(v_37286, 1.0)); })}), listed({({ Value t69825 = ({ const Value t69824[] = {Value(x_37281)}; call(toFro4_37232, undefined, t69824, uint32_t(1)); }); add(t69825, Value((0.6 * num(y_37287)))); }), Value(({ double t69826 = (num(side8_37236) * num(d_37282)); (t69826 + (0.8 * num(y_37287))); }))})})}; invoke(t69818, NM(2), SITE(43161), t69819, uint32_t(1)); }); });
}
} }
(void)({ const Value t69827 = net5_37256; ({ const Value t69828[] = {l_37276}; invoke(t69827, NM(2), SITE(43162), t69828, uint32_t(1)); }); });
}
} }
if (bad_37266) {
continue;
}
{ double j_37291 = 0.0;
for (; ({ double t69830 = (j_37291 + 1.0); less(Value(t69830), lengthOf(net5_37256, SITE(43163)), 0); }); (j_37291 = (j_37291 + 1.0))) {
{ double e_37292 = 0.0;
for (; (e_37292 < N8_37251); (e_37292 = (e_37292 + 1.0))) {
{
Value A3_37293 = ({ Value t69832 = element(net5_37256, j_37291); element(t69832, e_37292); }); Value B14_37294 = ({ Value t69833 = element(net5_37256, j_37291); element(t69833, Jmod((e_37292 + 1.0), N8_37251)); }); Value C7_37295 = ({ const Value t69835 = ({ Value t69834 = element(net5_37256, (j_37291 + 1.0)); element(t69834, Jmod((e_37292 + 1.0), N8_37251)); }); truthy(t69835) ? t69835 : element(element(net5_37256, (j_37291 + 1.0)), 0.0); }); Value E2_37296 = ({ const Value t69837 = ({ Value t69836 = element(net5_37256, (j_37291 + 1.0)); element(t69836, e_37292); }); truthy(t69837) ? t69837 : element(element(net5_37256, (j_37291 + 1.0)), 0.0); });
for (Walk t69838((less(lengthOf(element(net5_37256, (j_37291 + 1.0)), SITE(43164)), Value(1.0), 1) ? (less(side8_37236, Value(0.0), 0) ? listed({A3_37293, B14_37294, C7_37295, A3_37293, C7_37295, E2_37296}) : listed({B14_37294, A3_37293, E2_37296, B14_37294, E2_37296, C7_37295})) : (less(side8_37236, Value(0.0), 0) ? listed({A3_37293, B14_37294, E2_37296}) : listed({B14_37294, A3_37293, E2_37296})))); t69838.next();) { Value q2_37297 = t69838.now();
(void)({ const Value t69839 = L5_37227; ({ const Value t69840[] = {get(q2_37297, NM(124), SITE(43165)), get(q2_37297, NM(186), SITE(43166)), Value(0.0), element(get(q2_37297, NM(4), SITE(43167)), 0.0), element(get(q2_37297, NM(4), SITE(43168)), 1.0)}; invoke(t69839, NM(716), SITE(43169), t69840, uint32_t(5)); }); });
}
}
} }
} }
}
} }
}
} }
}
return undefined;
}
// F6 131990
Value f4385(Value s2_37917, Value C7_37883, Value sc_37875, Value out10_37877) { 
Value p_37918 = ({ const Value t71243 = C7_37883; ({ const Value t71244[] = {s2_37917}; invoke(t71243, NM(75), SITE(43890), t71244, uint32_t(1)); }); });
if (!truthy(p_37918)) {
(void)({ const Value t71245 = C7_37883; ({ const Value t71246[] = {s2_37917, (p_37918 = ({ const Value t71247 = sc_37875; ({ const Value t71248[] = {s2_37917, out10_37877}; invoke(t71247, NM(178), SITE(43891), t71248, uint32_t(2)); }); }))}; invoke(t71245, NM(76), SITE(43892), t71246, uint32_t(2)); }); });
}
return p_37918;
}
// function 134642
Value w4470(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38433 = c.fn->held_()[0]; const Value R6_38434 = c.fn->held_()[1]; const Value EARTH3_38487 = c.fn->held_()[2]; const Value out10_38432 = c.fn->held_()[3];  Value i_38580 = c[0]; Value X_38581 = c[1]; Value h4_38582 = c[2]; 
for (Walk t71886(listed({listed({L5_38433, Value(1.0), Value(0.0)}), listed({R6_38434, Value((-1.0)), Value(1.0)})})); t71886.next();) { const Value t71887 = listOf(t71886.now()); Value e_38583 = element(t71887, 0.0); Value g_38584 = element(t71887, 1.0); Value j_38585 = element(t71887, 2.0);
{
double d0_38587 = (f4471(i_38580, j_38585) * num(g_38584)); double d1_38588 = (f4471(add(i_38580, Value(1.0)), j_38585) * num(g_38584));
(void)({ Value t71892 = listed({listed({X_38581, Value(({ Value t71888 = add(e_38583, Value(d0_38587)); (num(t71888) - (0.01 * num(g_38584))); }))}), listed({add(X_38581, Value(1.6)), Value(({ Value t71889 = add(e_38583, Value(d1_38588)); (num(t71889) - (0.01 * num(g_38584))); }))}), listed({add(X_38581, Value(1.6)), ({ Value t71890 = add(e_38583, Value(d1_38588)); add(t71890, Value((0.09 * num(g_38584)))); })}), listed({X_38581, ({ Value t71891 = add(e_38583, Value(d0_38587)); add(t71891, Value((0.07 * num(g_38584)))); })})}); f4458(t71892, listed({Value(64.0), Value(60.0), Value(55.0)}), 3.0, undefined, out10_38432); });
(void)({ Value t71895 = listed({listed({X_38581, Value((num(e_38583) - (0.1 * num(g_38584))))}), listed({add(X_38581, Value(1.6)), Value((num(e_38583) - (0.1 * num(g_38584))))}), listed({add(X_38581, Value(1.6)), add(e_38583, Value(d1_38588))}), listed({X_38581, add(e_38583, Value(d0_38587))})}); f4458(t71895, ({ const Value t71893[] = {EARTH3_38487, Value((less(({ const Value t71894[] = {j_38585}; call(h4_38582, undefined, t71894, uint32_t(1)); }), Value(0.5), 0) ? 0.95 : 1.03))}; call(G.dim10_4378, undefined, t71893, uint32_t(2)); }), 4.0, undefined, out10_38432); });
}
}
return undefined;
}
// function 135091
Value w4531(const Call& c) { Globals& G = *now_; (void)c;   const double out10_39008 = num(c.fn->held_()[0]); const double size2_39001 = num(c.fn->held_()[1]); const double long4_39000 = num(c.fn->held_()[2]); const Value H7_38995 = c.fn->held_()[3]; const double h4_39007 = num(c.fn->held_()[4]); const double k_38993 = num(c.fn->held_()[5]); const double turn8_39002 = num(c.fn->held_()[6]); const Value at19_38981 = c.fn->held_()[7]; const Value p_38990 = c.fn->held_()[8]; const Value side8_38985 = c.fn->held_()[9]; const double o_38991 = num(c.fn->held_()[10]); const Value sc_38976 = c.fn->held_()[11]; const double n3_38987 = num(c.fn->held_()[12]); Box* j_39006 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value sd_38983 = c.fn->held_()[14];  Value __39009 = c[0]; Value c2_39010 = c[1]; 
double a2_39011 = ((num(c2_39010) / G.SIDES3_4427) * 6.2832); double u_39012 = ((out10_39008 * (0.78 + (0.44 * num(f4530((10.0 + Jmod(num(c2_39010), 3.0)), c2_39010, sd_38983, n3_38987))))) * size2_39001); double x_39013 = ((std::cos(a2_39011) * u_39012) * long4_39000); double z_39014 = (std::sin(a2_39011) * u_39012); Value y_39015 = add(H7_38995, Value(((h4_39007 - G.EYE4_4425) * k_38993))); double g_39016 = ((x_39013 * std::sin(turn8_39002)) + (z_39014 * std::cos(turn8_39002))); Value q2_39017 = ({ const Value t72428[] = {p_38990, Value((num(side8_38985) * o_38991)), y_39015}; call(at19_38981, undefined, t72428, uint32_t(3)); }); double t_39018 = ((x_39013 * std::cos(turn8_39002)) - (z_39014 * std::sin(turn8_39002)));
return made(SHAPE(692), {listed({({ Value t72430 = ({ Value t72429 = element(q2_39017, 0.0); add(t72429, Value((num(get(p_38990, NM(186), SITE(44390))) * t_39018))); }); add(t72430, Value((num(get(p_38990, NM(126), SITE(44391))) * g_39016))); }), Value((num(y_39015) - num(get(sc_38976, NM(1861), SITE(44392))))), Value(({ Value t72432 = ({ Value t72431 = element(q2_39017, 2.0); add(t72431, Value((num(get(p_38990, NM(126), SITE(44393))) * t_39018))); }); (num(t72432) - (num(get(p_38990, NM(186), SITE(44394))) * g_39016)); }))}), Value(h4_39007), Value(((a2_39011 * 90.0) + (Jmod(n3_38987, 97.0) * 40.0))), Value(t_39018), element(({ Value t72433 = G.BEDS_4429; element(t72433, j_39006->v); }), 2.0)});
}
// function 137920
Value w4700(const Call& c) { (void)c;   const Value p_40059 = c.fn->held_()[0];  Value e_40061 = c[0]; 
return Value(equal(element(e_40061, 0.0), p_40059));
}
// one11 138431
Value f4770(Value a2_40533, Value d_40534, Value g_40530, Box* x02_40522, Value y02_40523, Box* x12_40524, Value y12_40525, Value L5_40511, Value c2_40506) { 
Value y_40535 = element(g_40530, 1.0);
for (Walk t75056(listed({listed({a2_40533, x02_40522->v, y02_40523}), listed({d_40534, x12_40524->v, y02_40523}), listed({d_40534, x12_40524->v, y12_40525}), listed({a2_40533, x02_40522->v, y02_40523}), listed({d_40534, x12_40524->v, y12_40525}), listed({a2_40533, x02_40522->v, y12_40525})})); t75056.next();) { const Value t75057 = listOf(t75056.now()); Value q2_40536 = element(t75057, 0.0); Value u_40537 = element(t75057, 1.0); Value v_40538 = element(t75057, 2.0);
(void)({ const Value t75058 = L5_40511; ({ const Value t75059[] = {element(q2_40536, 0.0), add(y_40535, v_40538), element(q2_40536, 1.0), Value(f4768(u_40537, c2_40506)), Value(f4769(v_40538, c2_40506))}; invoke(t75058, NM(2), SITE(46670), t75059, uint32_t(5)); }); });
}
return undefined;
}
// aside2 138745
Value f4784(Value x_40624, double X_40625, Value y_40626, double k_40627, Value H7_40628, Value tint4_40629) { Globals& G = *now_; 
Value P15_40630 = get(H7_40628, NM(876), SITE(46857));
if (!truthy(P15_40630)) {
return undefined;
}
Value f3_40631 = get(H7_40628, NM(116), SITE(46858)); Value w_40632 = get(H7_40628, NM(478), SITE(46859)); double reach9_40633 = (equal(w_40632, TX(1794)) ? (0.16 + (0.26 * (1.0 - (num(get(P15_40630, NM(550), SITE(46860))) / 0.35)))) : (equal(w_40632, TX(1125)) ? 0.34 : (equal(w_40632, TX(2645)) ? 0.2 : (equal(w_40632, TX(272)) ? 0.44 : 0.06)))); Value up6_40634 = element(get(P15_40630, NM(140), SITE(46861)), 1.0);
(void)f931(x_40624, Value(X_40625), y_40626, Value(k_40627), made(SHAPE(713), {Value((equal(w_40632, TX(2646)) ? 1.0 : (-1.0))), TX(500), get(H7_40628, NM(174), SITE(46862)), ({ const Value t75341 = get(H7_40628, NM(496), SITE(46863)); truthy(t75341) ? t75341 : ({ 0.0; undefined; }); }), Value(!equal(w_40632, TX(2646))), (equal(w_40632, TX(2646)) ? null : made(SHAPE(714), {listed({Value(reach9_40633), (equal(w_40632, TX(1125)) ? Value((0.02 - (0.02 * num(element(get(P15_40630, NM(140), SITE(46864)), 0.0))))) : up6_40634)}), listed({Value((reach9_40633 + (equal(w_40632, TX(1125)) ? 0.02 : 0.04))), (equal(w_40632, TX(1125)) ? Value(((-0.05) - (num(element(get(P15_40630, NM(140), SITE(46865)), 0.0)) * 0.55))) : add(up6_40634, Value(0.03)))}), Value((equal(w_40632, TX(272)) ? 0.08 : 0.0))})), G.SHIRT2_4552, G.LEGS7_4554, G.SKIN8_4555, TX(267), G.CAP2_4557, tint4_40629}));
(void)({ f3_40631; undefined; });
(void)({ G.ease7_4542; undefined; });
return undefined;
}
// function 139630
Value w4836(const Call& c) { (void)c;   const Value f3_40905 = c.fn->held_()[0];  Value i_40910 = c[0]; 
return Value(((num(element(get(f3_40905, NM(186), SITE(47312)), i_40910)) * 0.42) + 46.0));
}
// hall5 139566
double f4854(double n3_41010, Value s2_41011) { Globals& G = *now_; 
return ((less(s2_41011, Value(0.0), 0) && (n3_41010 == 1.0)) ? 0.0 : ((less(s2_41011, Value(0.0), 0) && (n3_41010 == 0.0)) ? 1.0 : ((less(({ const Value t76258[] = {Value(5.0), Value(n3_41010), add(s2_41011, Value(2.0))}; call(G.hash_268, undefined, t76258, uint32_t(3)); }), Value(0.3), 0) && ((n3_41010 * G.G15_4608) < 330.0)) ? 2.0 : 1.0)));
}
// paint4 139897
Value f4873(Value c2_41201, Value L5_41194) { 
return ({ const Value t76530 = (truthy(L5_41194) ? ({ const Value t76528 = L5_41194; ({ const Value t76529[] = {c2_41201}; invoke(t76528, NM(193), SITE(47553), t76529, uint32_t(1)); }); }) : c2_41201); ({ const Value t76531[] = {Value(function(w4874, "", 1, {}, 2))}; invoke(t76530, NM(16), SITE(47554), t76531, uint32_t(1)); }); });
}
// lampsOver 140149
Value f4909(Value X_41433, Value q2_41434, double key7_41435, Value l_41436, Value out10_41349, Value cache2_41354, Value sc_41347) { Globals& G = *now_; 
(void)({ const Value t76985 = out10_41349; Value t76984 = get(t76985, NM(197), SITE(47853)); if (!truthy(t76984)) { t76984 = Value(array()); set(t76985, NM(197), t76984, SITE(47854)); } t76984; });
for (Walk t76986(l_41436); t76986.next();) { Value u_41437 = t76986.now();
{
Value o_41438 = ({ Value t76988 = get(q2_41434, NM(207), SITE(47855)); add(t76988, Value((({ Value t76987 = get(q2_41434, NM(329), SITE(47856)); (num(t76987) - num(get(q2_41434, NM(207), SITE(47857)))); }) * num(u_41437)))); });
(void)({ const Value t76989 = get(out10_41349, NM(197), SITE(47858)); ({ const Value t76990[] = {made(SHAPE(674), {({ double t76991 = (num(X_41433) - 0.5); f4898(Value(t76991), o_41438, Value((G.LOW10_4638 - 0.1)), out10_41349, cache2_41354, sc_41347); }), Value(1.7), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.55), Value(key7_41435), f4898(Value((num(X_41433) - 1.2)), o_41438, Value(0.05), out10_41349, cache2_41354, sc_41347)})}; invoke(t76989, NM(2), SITE(47859), t76990, uint32_t(1)); }); });
}
}
return undefined;
}
// sx 143812
Value f5014(Value z_42110, Value A3_42078) { 
return ({ Value t77888 = get(A3_42078, NM(7), SITE(48390)); add(t77888, Value((num(z_42110) * num(get(A3_42078, NM(152), SITE(48391)))))); });
}
// U2 144382
Value f5109(Value p_42656, double dir_42648, double r4_42647, double tw_42434, double kE_42436, double S44_42424, double sideY_42433, double th2_42435, double TT_42426) { 
return ({ double t79225 = (dir_42648 * num(element(p_42656, 0.0))); f5106(Value(t79225), element(p_42656, 1.0), Value(r4_42647), tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426); });
}
// on14 144617
Value f5172(Value z_42924, double x_42925, Value n3_42688, Value m3_42689, double M7_42682, Value ring7_42686) { Globals& G = *now_; 
double i_42926 = 0.0;
while ((({ double t79558 = i_42926; (t79558 < (num(n3_42688) - 2.0)); }) && less(f5141(Value((i_42926 + 1.0)), ring7_42686), z_42924, 0))) {
(i_42926 = (i_42926 + 1.0));
}
Value u_42927 = ({ const Value t79559[] = {Value(({ double t79561 = (num(z_42924) - num(f5141(Value(i_42926), ring7_42686))); (t79561 / ({ Value t79560 = f5141(Value((i_42926 + 1.0)), ring7_42686); (num(t79560) - num(f5141(Value(i_42926), ring7_42686))); })); }))}; call(G.clamp4_264, undefined, t79559, uint32_t(1)); });
return add(({ const Value t79562[] = {f5173(element(ring7_42686, i_42926), m3_42689, M7_42682, x_42925), f5173(element(ring7_42686, (i_42926 + 1.0)), m3_42689, M7_42682, x_42925), u_42927}; call(G.mix3_265, undefined, t79562, uint32_t(3)); }), Value(0.5));
}
// function 146137
Value w5285(const Call& c) { Globals& G = *now_; (void)c;   const Value w_43580 = c.fn->held_()[0];  Value h4_43590 = c[0]; 
return listed({add(get(h4_43590, NM(60), SITE(49595)), Value(20.0)), Value((num(get(h4_43590, NM(129), SITE(49596))) - 20.0)), Value((equal(get(h4_43590, NM(83), SITE(49598)), TX(2295)) ? 0.7 : (equal(get(h4_43590, NM(83), SITE(49597)), TX(627)) ? 1.6 : 3.0))), get(({ const Value t80025[] = {w_43580, h4_43590, Value((-1.0))}; call(G.linesOf_4490, undefined, t80025, uint32_t(3)); }), NM(1736), SITE(49599))});
}
// h4 146162
Value f5294(double e_43640, Value w_43621, Value side8_43638, Box* i_43634) { Globals& G = *now_; 
return ({ const Value t80067[] = {get(w_43621, NM(492), SITE(49628)), Value(((7900.0 + e_43640) + (less(side8_43638, Value(0.0), 1) ? 40.0 : 0.0))), i_43634->v}; call(G.hash_268, undefined, t80067, uint32_t(3)); });
}
// function 155568
Value w5390(const Call& c) { (void)c;     Value a2_44515 = c[0]; Value b_44516 = c[1]; 
return Value(({ Value t82001 = get(b_44516, NM(2002), SITE(50981)); (num(t82001) - num(get(a2_44515, NM(2002), SITE(50982)))); }));
}
// function 155740
Value w5404(const Call& c) { (void)c;   const Value el2_44559 = c.fn->held_()[0]; const Value i_44560 = c.fn->held_()[1]; const Value o_44561 = c.fn->held_()[2];   
return f5402(el2_44559, i_44560, o_44561);
}
// function 161730
Value w5458(const Call& c) { (void)c;   const Value said2_44946 = c.fn->held_()[0];  Value a2_44970 = c[0]; Value b_44971 = c[1]; 
return Value(({ Value t82754 = f5455(a2_44970, said2_44946); (num(t82754) - num(f5455(b_44971, said2_44946))); }));
}
// function 164584
Value w5478(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_45079 = c.fn->held_()[0];  Value k_45086 = c[0]; 
return listed({({ const Value t82991[] = {L5_45079, k_45086}; call(G.of3_5445, undefined, t82991, uint32_t(2)); })});
}
// function 164929
Value w5517(const Call& c) { (void)c;   const Value fx2_45288 = c.fn->held_()[0]; const Value i_45299 = c.fn->held_()[1]; const Value fy2_45289 = c.fn->held_()[2];  Value j_45300 = c[0]; 
return glue({TX(2998), ({ const Value t83370 = add(fx2_45288, Value((num(i_45299) * 3.0))); ({ const Value t83371[] = {Value(1.0)}; invoke(t83370, NM(437), SITE(52078), t83371, uint32_t(1)); }); }), TX(2986), ({ const Value t83373 = Value(({ double t83372 = (num(fy2_45289) - 13.0); (t83372 + (num(j_45300) * 3.5)); })); ({ const Value t83374[] = {Value(1.0)}; invoke(t83373, NM(437), SITE(52079), t83374, uint32_t(1)); }); }), TX(2999), (truthy(Jmod(num(add(i_45299, j_45300)), 2.0)) ? TX(376) : TX(2892)), TX(3000)});
}
// function 170788
Value w5554(const Call& c) { (void)c;   const Value id_45558 = c.fn->held_()[0];  Value c2_45564 = c[0]; 
return Value(!equal(get(c2_45564, NM(80), SITE(52526)), id_45558));
}
// function 170517
Value w5599(const Call& c) { (void)c;   const Value l_45692 = c.fn->held_()[0]; const double n3_45694 = num(c.fn->held_()[1]);  Value __45696 = c[0]; Value k_45697 = c[1]; 
return element(l_45692, ({ Value t84200 = add(Value(n3_45694), k_45697); Jmod(num(t84200), num(lengthOf(l_45692, SITE(52956)))); }));
}
// function 170517
Value w5600(const Call& c) { (void)c;   const Value gone2_45693 = c.fn->held_()[0];  Value k_45698 = c[0]; 
return Value(!truthy(({ const Value t84201 = gone2_45693; ({ const Value t84202[] = {k_45698}; invoke(t84201, NM(443), SITE(52957), t84202, uint32_t(1)); }); })));
}
// step 170661
Value w5626(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45467 = c.fn->held_()[0]; Box* own9_45442 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45438 = c.fn->held_()[2]; Box* stamp3_45441 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45435 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45428 = c.fn->held_()[6]; Box* note2_45434 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_45454 = c.fn->held_()[8]; const Value hit3_45444 = c.fn->held_()[9]; const Value did_45492 = c.fn->held_()[10]; Box* HANDS3_45430 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show4_45470 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp64_45463 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_45462 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_45431 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap5_45459 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_45453 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_45469 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_45489 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known5_45439 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_45471 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_45488 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_45758 = c[0]; Value id_45759 = c[1]; Value step5_45760 = c[2]; Value who3_45761 = c[3]; 
(void)({ const Value t84370[] = {s2_45758}; call(free4_45467, undefined, t84370, uint32_t(1)); });
Value c2_45762 = ({ const Value t84371[] = {s2_45758, id_45759}; call(own9_45442->v, undefined, t84371, uint32_t(2)); }); Value x_45763 = ({ const Value t84375 = ({ Value t84373; t84373 = ({ const Value t84374 = c2_45762; if (t84374.none()) goto L84372; get(t84374, NM(717), SITE(53098)); }); L84372: t84373; }); !truthy(t84375) ? t84375 : f5591(c2_45762); });
(void)({ const Value t84376[] = {({ const Value t84383 = ({ const Value t84379 = x_45763; !truthy(t84379) ? t84379 : Value(({ Value t84378 = get(c2_45762, NM(143), SITE(53099)); less(t84378, ({ const Value t84377[] = {s2_45758}; call(stamp3_45441->v, undefined, t84377, uint32_t(1)); }), 2); })); }); !truthy(t84383) ? t84383 : Value(equal(({ Value t84381; t84381 = ({ const Value t84382 = get(c2_45762, NM(2132), SITE(53100)); if (t84382.none()) goto L84380; get(t84382, NM(478), SITE(53101)); }); L84380: t84381; }), TX(3018))); }), TX(3084)}; call(need3_45438, undefined, t84376, uint32_t(2)); });
(void)({ const Value t84384[] = {Value(!truthy(get(get(c2_45762, NM(2132), SITE(53102)), NM(12), SITE(53103)))), TX(3199)}; call(need3_45438, undefined, t84384, uint32_t(2)); });
(void)({ const Value t84385[] = {Value(equal(get(x_45763, NM(80), SITE(53104)), step5_45760)), TX(3200)}; call(need3_45438, undefined, t84385, uint32_t(2)); });
if (equal(who3_45761, TX(3141))) {
{
(void)({ const Value t84386[] = {get(x_45763, NM(400), SITE(53105)), TX(3201)}; call(need3_45438, undefined, t84386, uint32_t(2)); });
Value p2_45768 = ({ const Value t84387 = get(get(x_45763, NM(400), SITE(53106)), NM(743), SITE(53107)); truthy(t84387) ? t84387 : Value(0.0); }); Value n3_45769 = ({ const Value t84388 = get(get(x_45763, NM(400), SITE(53108)), NM(2172), SITE(53109)); truthy(t84388) ? t84388 : Value(0.0); });
if (truthy(n3_45769)) {
{
(void)({ const Value t84389[] = {Value(less(get(s2_45758, NM(2172), SITE(53110)), Value(0.0), 1)), TX(3198)}; call(need3_45438, undefined, t84389, uint32_t(2)); });
(void)({ const Value t84390[] = {s2_45758, p2_45768}; call(cash3_45436->v, undefined, t84390, uint32_t(2)); });
if (truthy(p2_45768)) {
(void)({ const Value t84391[] = {s2_45758, Value((-num(p2_45768))), TX(3192)}; call(pay3_45435->v, undefined, t84391, uint32_t(3)); });
}
(void)({ const bool t84392 = true; set(get(c2_45762, NM(717), SITE(53111)), NM(400), Value(t84392), SITE(53112)); t84392; });
(void)({ const Value t84393 = global(NM(50), SITE(53113)); ({ const Value t84394[] = {get(c2_45762, NM(2132), SITE(53114)), made(SHAPE(868), {step5_45760, n3_45769, f5603(s2_45758, c2_45762, ({ Obj* t84395 = object(2); copyInto(t84395, x_45763); t84395->put(NM(2172), n3_45769); Value{t84395}; }), TX(3153), clamp64_45463, HANDS3_45430)})}; invoke(t84393, NM(55), SITE(53115), t84394, uint32_t(2)); }); });
(void)({ const Value t84396 = get(K2_45428, NM(2189), SITE(53116)); ({ const Value t84397[] = {s2_45758, id_45759}; invoke(t84396, NM(2190), SITE(53117), t84397, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t84398 = true; set(get(c2_45762, NM(717), SITE(53118)), NM(400), Value(t84398), SITE(53119)); t84398; });
(void)({ const Value t84399 = get(get(c2_45762, NM(717), SITE(53120)), NM(1072), SITE(53121)); ({ const Value t84400[] = {get(x_45763, NM(80), SITE(53122))}; invoke(t84399, NM(2), SITE(53123), t84400, uint32_t(1)); }); });
(void)({ const Value t84401[] = {s2_45758, glue({({ const Value t84402[] = {get(c2_45762, NM(495), SITE(53124))}; call(The2_45454, undefined, t84402, uint32_t(1)); }), TX(3202)})}; call(note2_45434->v, undefined, t84401, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t84403[] = {({ const Value t84404 = f5606(x_45763); ({ const Value t84405[] = {who3_45761}; invoke(t84404, NM(443), SITE(53125), t84405, uint32_t(1)); }); }), TX(3203)}; call(need3_45438, undefined, t84403, uint32_t(2)); });
Value p_45764 = f5604(x_45763, who3_45761, round53_45462, HANDS3_45430); Value q2_45765 = f5603(s2_45758, c2_45762, x_45763, who3_45761, clamp64_45463, HANDS3_45430);
(void)({ const Value t84406[] = {s2_45758, p_45764}; call(cash3_45436->v, undefined, t84406, uint32_t(2)); });
if (equal(get(x_45763, NM(80), SITE(53126)), TX(178))) {
(void)({ const bool t84407 = false; set(get(c2_45762, NM(717), SITE(53127)), NM(400), Value(t84407), SITE(53128)); t84407; });
}
if (equal(who3_45761, TX(3153))) {
{
(void)({ const Value t84408[] = {Value(less(get(s2_45758, NM(2172), SITE(53129)), Value(0.0), 1)), TX(3198)}; call(need3_45438, undefined, t84408, uint32_t(2)); });
if (truthy(p_45764)) {
(void)({ const Value t84409[] = {s2_45758, Value((-num(p_45764))), TX(3192)}; call(pay3_45435->v, undefined, t84409, uint32_t(3)); });
}
(void)({ const Value t84410 = global(NM(50), SITE(53130)); ({ const Value t84411[] = {get(c2_45762, NM(2132), SITE(53131)), made(SHAPE(868), {step5_45760, get(x_45763, NM(2172), SITE(53132)), q2_45765})}; invoke(t84410, NM(55), SITE(53133), t84411, uint32_t(2)); }); });
(void)({ const Value t84412 = get(K2_45428, NM(2189), SITE(53134)); ({ const Value t84413[] = {s2_45758, id_45759}; invoke(t84412, NM(2190), SITE(53135), t84413, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t84414[] = {s2_45758, Value((-num(p_45764))), TX(3204)}; call(pay3_45435->v, undefined, t84414, uint32_t(3)); });
Value bad_45766 = ({ const Value t84415[] = {s2_45758, q2_45765}; call(hit3_45444, undefined, t84415, uint32_t(2)); }); Value t_45767 = f5542(s2_45758, c2_45762, step5_45760, bad_45766, who3_45761, FAULTS2_45431, cap5_45459, the2_45453, canHave2_45469, bodily_45489, known5_45439, stamp3_45441, sponsorOffers2_45471, OWNED2_45488);
(void)({ const Value t84417 = add(({ const Value t84416[] = {s2_45758}; call(stamp3_45441->v, undefined, t84416, uint32_t(1)); }), Value(1.0)); set(c2_45762, NM(143), t84417, SITE(53136)); t84417; });
(void)({ const Value t84418 = listed({who3_45761, get(c2_45762, NM(143), SITE(53137))}); set(c2_45762, NM(81), t84418, SITE(53138)); t84418; });
(void)({ const Value t84419 = glue({get(element(HANDS3_45430->v, who3_45761), NM(91), SITE(53139)), TX(3205), t_45767}); set(c2_45762, NM(2097), t84419, SITE(53140)); t84419; });
(void)({ const Value t84420[] = {s2_45758, who3_45761, (truthy(get(c2_45762, NM(717), SITE(53145))) ? get(({ Value t84421 = G.KITS_130; element(t84421, get(get(c2_45762, NM(717), SITE(53141)), NM(152), SITE(53142))); }), NM(6), SITE(53143)) : get(c2_45762, NM(495), SITE(53144))), get(x_45763, NM(91), SITE(53146)), get(x_45763, NM(798), SITE(53147)), Value(({ Value t84422 = get(x_45763, NM(2172), SITE(53148)); (num(t84422) * G.HOURS3_5655); })), bad_45766}; call(show4_45470->v, undefined, t84420, uint32_t(7)); });
return undefined;
}
// ctx 171911
Value f5683(Value s2_45941, Box* n3_45848, Value D11_45847) { 
Value st6_45942 = ({ const Value t84817 = get(s2_45941, NM(2196), SITE(53531)); truthy(t84817) ? t84817 : made(SHAPE(879), {Value(object()), Value(object())}); }); Value bests_45943 = ({ const Value t84820 = ({ const Value t84818 = global(NM(50), SITE(53532)); ({ const Value t84819[] = {get(get(s2_45941, NM(2088), SITE(53533)), NM(2070), SITE(53534))}; invoke(t84818, NM(71), SITE(53535), t84819, uint32_t(1)); }); }); ({ const Value t84821[] = {Value(function(w5684, "", 1, {}, 2))}; invoke(t84820, NM(16), SITE(53536), t84821, uint32_t(1)); }); }); Value best2_45944 = element(({ const Value t84822 = bests_45943; ({ const Value t84823[] = {Value(function(w5685, "", 2, {}, 2))}; invoke(t84822, NM(78), SITE(53537), t84823, uint32_t(1)); }); }), 0.0); Value both2_45945 = ({ const Value t84827 = ({ const Value t84824 = global(NM(50), SITE(53538)); ({ const Value t84825[] = {({ const Value t84826 = get(get(s2_45941, NM(2088), SITE(53539)), NM(57), SITE(53540)); truthy(t84826) ? t84826 : Value(object()); })}; invoke(t84824, NM(112), SITE(53541), t84825, uint32_t(1)); }); }); ({ const Value t84828[] = {Value(function(w5686, "", 1, {s2_45941}, 2))}; invoke(t84827, NM(208), SITE(53542), t84828, uint32_t(1)); }); });
return made(SHAPE(880), {s2_45941, get(st6_45942, NM(116), SITE(53543)), get(st6_45942, NM(2122), SITE(53544)), Value(f5682(s2_45941, D11_45847)), ({ const Value t84829 = D11_45847; ({ const Value t84830[] = {s2_45941}; invoke(t84829, NM(1455), SITE(53545), t84830, uint32_t(1)); }); }), ({ const Value t84831 = best2_45944; !truthy(t84831) ? t84831 : element(best2_45944, 1.0); }), (truthy(both2_45945) ? element(get(get(s2_45941, NM(2088), SITE(53546)), NM(2070), SITE(53547)), both2_45945) : Value(0.0)), (truthy(both2_45945) ? element(get(get(s2_45941, NM(2088), SITE(53548)), NM(57), SITE(53549)), both2_45945) : Value(0.0)), ({ const Value t84833 = get(get(st6_45942, NM(116), SITE(53550)), NM(154), SITE(53551)); !t84833.none() ? t84833 : Value((less(get(get(s2_45941, NM(2088), SITE(53552)), NM(2219), SITE(53553)), Value(4.0), 1) && (({ Value t84832 = get(get(s2_45941, NM(2088), SITE(53554)), NM(2219), SITE(53555)); (num(t84832) / Jmax(1.0, num(get(get(s2_45941, NM(2088), SITE(53556)), NM(1168), SITE(53557))))); }) > 0.55))); })});
}
Value w5683(const Call& c) { (void)c; Box* n3_45848 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_45847 = c.fn->held_()[1]; return Value(f5683(c[0], n3_45848, D11_45847)); }
// after 171978
Value f5693(Value s2_45972, Value id_45973, Value k_45974, Box* ctx_45849, Box* n3_45848, Value D11_45847) { Globals& G = *now_; 
Value c2_45975 = element(G.SCENES_5667, id_45973);
if (!truthy(get(c2_45975, NM(1332), SITE(53585)))) {
return Value(array());
}
Value s1_45976 = ({ const Value t84873[] = {s2_45972}; call(global(NM(2187), SITE(53586)), undefined, t84873, uint32_t(1)); });
(void)({ const Value t84874 = k_45974; put(get(get(s1_45976, NM(2196), SITE(53587)), NM(2122), SITE(53588)), id_45973, t84874); t84874; });
Value x_45977 = f5683(s1_45976, n3_45848, D11_45847);
if (equal(id_45973, TX(3233))) {
(void)({ Value t84876 = get(x_45977, NM(116), SITE(53592)); ({ const Value t84875 = get(get(get(s2_45972, NM(2196), SITE(53589)), NM(116), SITE(53590)), NM(100), SITE(53591)); set(t84876, NM(100), t84875, SITE(53593)); t84875; }); });
}
return ({ const Value t84877 = c2_45975; ({ const Value t84878[] = {x_45977, k_45974}; invoke(t84877, NM(1332), SITE(53594), t84878, uint32_t(2)); }); });
}
Value w5693(const Call& c) { (void)c; Box* ctx_45849 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_45848 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45847 = c.fn->held_()[2]; return Value(f5693(c[0], c[1], c[2], ctx_45849, n3_45848, D11_45847)); }
// annul 172234
Value w5728(const Call& c) { (void)c;   const Value need3_45993 = c.fn->held_()[0]; const Value pay3_45995 = c.fn->held_()[1];  Value s2_46092 = c[0]; 
Value e_46093 = get(s2_46092, NM(2239), SITE(53768)); Value q2_46094 = ({ Value t85048; t85048 = ({ const Value t85049 = get(s2_46092, NM(2074), SITE(53769)); if (t85049.none()) goto L85047; get(t85049, NM(219), SITE(53770)); }); L85047: t85048; });
(void)({ const Value t85050[] = {Value(equal(({ Value t85052; t85052 = ({ const Value t85053 = e_46093; if (t85053.none()) goto L85051; get(t85053, NM(83), SITE(53771)); }); L85051: t85052; }), TX(3296))), TX(3298)}; call(need3_45993, undefined, t85050, uint32_t(2)); });
(void)eraseName(e_46093, NM(176));
if (!equal(get(e_46093, NM(1912), SITE(53772)), TX(2396))) {
return Value(true);
}
(void)({ const Value t85054 = Value(array()); set(s2_46092, NM(2238), t85054, SITE(53773)); t85054; });
(void)({ const Value t85055[] = {s2_46092, get(e_46093, NM(2233), SITE(53774)), TX(3297)}; call(pay3_45995, undefined, t85055, uint32_t(3)); });
if (truthy(get(e_46093, NM(2201), SITE(53775)))) {
(void)eraseAt(get(get(s2_46092, NM(2074), SITE(53776)), NM(2235), SITE(53777)), get(get(e_46093, NM(2201), SITE(53778)), NM(152), SITE(53779)));
}
(void)({ const Value t85056 = null; set(s2_46092, NM(2239), t85056, SITE(53780)); t85056; });
({ const Value t85057 = s2_46092; const Value t85059 = get(t85057, NM(2172), SITE(53781)); const double t85060 = (num(t85059) + 1.0); set(t85057, NM(2172), Value(t85060), SITE(53782)); t85060; });
if (truthy(({ const bool t85061 = !truthy(q2_46094); t85061 ? Value(t85061) : get(q2_46094, NM(1756), SITE(53783)); }))) {
{
(void)({ const Value t85062 = null; set(get(s2_46092, NM(2074), SITE(53784)), NM(219), t85062, SITE(53785)); t85062; });
return Value(false);
}
}
(void)({ const double t85063 = 1.0; set(q2_46094, NM(1756), Value(t85063), SITE(53786)); t85063; });
return Value(true);
}
// eventsNow 174359
Value f5861(Value s2_46583) { Globals& G = *now_; 
Value out10_46584 = Value(array());
if ((!truthy(get(s2_46583, NM(2268), SITE(55184))) && !truthy(get(s2_46583, NM(2269), SITE(55185))))) {
{
(void)({ const Value t86669 = out10_46584; ({ const Value t86670[] = {TX(3600), TX(3601)}; invoke(t86669, NM(2), SITE(55186), t86670, uint32_t(2)); }); });
(void)({ const Value t86671 = get(s2_46583, NM(2150), SITE(55187)); ({ const Value t86672[] = {Value(function(w5862, "", 2, {out10_46584}, 2))}; invoke(t86671, NM(21), SITE(55188), t86672, uint32_t(1)); }); });
if (truthy(({ const bool t86675 = (Jmod(num(get(s2_46583, NM(2120), SITE(55189))), 2.0) == 0.0); !t86675 ? Value(t86675) : ({ const Value t86673 = G.TALE_5974; ({ const Value t86674[] = {s2_46583}; invoke(t86673, NM(702), SITE(55190), t86674, uint32_t(1)); }); }); }))) {
(void)({ const Value t86676 = out10_46584; ({ const Value t86677[] = {TX(637)}; invoke(t86676, NM(2), SITE(55191), t86677, uint32_t(1)); }); });
}
}
}
if (truthy(get(s2_46583, NM(2269), SITE(55192)))) {
return out10_46584;
}
if ((equal(get(s2_46583, NM(2120), SITE(55193)), Value(1.0)) && equal(get(s2_46583, NM(678), SITE(55194)), Value(1.0)))) {
(void)({ const Value t86678 = out10_46584; ({ const Value t86679[] = {TX(3551)}; invoke(t86678, NM(2), SITE(55195), t86679, uint32_t(1)); }); });
}
for (Walk t86680(({ const Value t86681[] = {get(s2_46583, NM(2120), SITE(55196))}; call(G.SATURDAY_5761, undefined, t86681, uint32_t(1)); })); t86680.next();) { Value k_46587 = t86680.now();
{
if (equal(k_46587, TX(981))) {
(void)({ const Value t86682 = out10_46584; ({ Arr* t86683 = array(1); spread(t86683, ({ const Value t86686 = ({ const Value t86684 = global(NM(50), SITE(55197)); ({ const Value t86685[] = {G.CLASSES_5752}; invoke(t86684, NM(112), SITE(55198), t86685, uint32_t(1)); }); }); ({ const Value t86687[] = {Value(function(w5863, "", 1, {}, 2))}; invoke(t86686, NM(16), SITE(55199), t86687, uint32_t(1)); }); })); const Value t86683r = invoke(t86682, NM(2), SITE(55200), t86683->a, uint32_t(t86683->n)); keep(t86683); t86683r; }); });
}
if (equal(k_46587, TX(3490))) {
(void)({ const Value t86688 = out10_46584; ({ Arr* t86689 = array(1); spread(t86689, ({ const Value t86694 = ({ const Value t86692 = ({ const Value t86690 = global(NM(50), SITE(55201)); ({ const Value t86691[] = {G.GROUPS2_5754}; invoke(t86690, NM(112), SITE(55202), t86691, uint32_t(1)); }); }); ({ const Value t86693[] = {Value(function(w5864, "", 1, {s2_46583}, 2))}; invoke(t86692, NM(70), SITE(55203), t86693, uint32_t(1)); }); }); ({ const Value t86695[] = {Value(function(w5866, "", 1, {}, 2))}; invoke(t86694, NM(16), SITE(55204), t86695, uint32_t(1)); }); })); const Value t86689r = invoke(t86688, NM(2), SITE(55205), t86689->a, uint32_t(t86689->n)); keep(t86689); t86689r; }); });
}
if (equal(k_46587, TX(3355))) {
(void)({ const Value t86696 = out10_46584; ({ const Value t86697[] = {TX(3355)}; invoke(t86696, NM(2), SITE(55206), t86697, uint32_t(1)); }); });
}
if (equal(k_46587, TX(3579))) {
(void)({ const Value t86698 = out10_46584; ({ const Value t86699[] = {TX(3579)}; invoke(t86698, NM(2), SITE(55207), t86699, uint32_t(1)); }); });
}
if (truthy(({ const bool t86700 = equal(k_46587, TX(2646)); !t86700 ? Value(t86700) : get(s2_46583, NM(1571), SITE(55208)); }))) {
(void)({ const Value t86701 = out10_46584; ({ const Value t86702[] = {add(TX(3602), get(s2_46583, NM(1571), SITE(55209)))}; invoke(t86701, NM(2), SITE(55210), t86702, uint32_t(1)); }); });
}
if ((equal(k_46587, TX(3603)) && less(get(s2_46583, NM(91), SITE(55211)), Value(45.0), 3))) {
(void)({ const Value t86703 = out10_46584; ({ const Value t86704[] = {TX(3604)}; invoke(t86703, NM(2), SITE(55212), t86704, uint32_t(1)); }); });
}
if (equal(k_46587, TX(3550))) {
(void)({ const Value t86705 = out10_46584; ({ const Value t86706[] = {TX(3605), TX(3606)}; invoke(t86705, NM(2), SITE(55213), t86706, uint32_t(2)); }); });
}
if ((equal(k_46587, TX(767)) && less(get(s2_46583, NM(91), SITE(55214)), Value(50.0), 3))) {
(void)({ const Value t86707 = out10_46584; ({ const Value t86708[] = {add(TX(3607), ({ const Value t86709[] = {s2_46583}; call(G.guestFor_5922, undefined, t86709, uint32_t(1)); }))}; invoke(t86707, NM(2), SITE(55215), t86708, uint32_t(1)); }); });
}
}
}
return out10_46584;
}
// p 174607
Value f5903(Value s2_46710) { 
return ({ const Value t87199 = ({ Value t87197; t87197 = ({ const Value t87198 = get(s2_46710, NM(2163), SITE(55738)); if (t87198.none()) goto L87196; get(t87198, NM(2351), SITE(55739)); }); L87196: t87197; }); truthy(t87199) ? t87199 : Value(0.0); });
}
// function 175157
Value w5937(const Call& c) { (void)c;     Value x_46889 = c[0]; 
return get(x_46889, NM(2295), SITE(56773));
}
// function 175341
Value w5971(const Call& c) { (void)c;     Value x_46966 = c[0]; Value y_46967 = c[1]; 
return Value(({ const double t88526 = ({ bool t88524 = !!truthy(get(x_46966, NM(442), SITE(57096))); (double(t88524) - double(!!truthy(get(y_46967, NM(442), SITE(57097))))); }); truthy(t88526) ? t88526 : ({ Value t88525 = get(y_46967, NM(2390), SITE(57098)); (num(t88525) - num(get(x_46966, NM(2390), SITE(57099)))); }); }));
}
// view9 175401
Value w5995(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47006 = c[0]; Value t88599 = c[1]; if (t88599.undef()) t88599 = TX(3165); Value screen5_47007 = t88599; Value arg_47008 = c[2]; 
Value v_47009 = (truthy(get(s2_47006, NM(2206), SITE(57205))) ? ({ const Value t88600 = G.V4_5970; ({ const Value t88601[] = {s2_47006}; invoke(t88600, NM(2206), SITE(57190), t88601, uint32_t(1)); }); }) : (truthy(get(s2_47006, NM(159), SITE(57204))) ? ({ const Value t88602 = G.V4_5970; ({ const Value t88603[] = {s2_47006}; invoke(t88602, NM(1460), SITE(57191), t88603, uint32_t(1)); }); }) : (truthy(get(s2_47006, NM(2239), SITE(57203))) ? (equal(get(get(s2_47006, NM(2239), SITE(57200)), NM(83), SITE(57201)), TX(3296)) ? (equal(get(get(s2_47006, NM(2239), SITE(57194)), NM(1912), SITE(57195)), TX(2396)) ? ({ const Value t88604 = G.WAY6_5972; ({ const Value t88605[] = {s2_47006}; invoke(t88604, NM(2230), SITE(57192), t88605, uint32_t(1)); }); }) : ({ const Value t88606 = G.WAY6_5972; ({ const Value t88607[] = {s2_47006}; invoke(t88606, NM(1072), SITE(57193), t88607, uint32_t(1)); }); })) : (equal(get(get(s2_47006, NM(2239), SITE(57198)), NM(1912), SITE(57199)), TX(965)) ? ({ const Value t88608 = G.V4_5970; ({ const Value t88609[] = {s2_47006}; invoke(t88608, NM(49), SITE(57196), t88609, uint32_t(1)); }); }) : ({ const Value t88610 = G.V4_5970; ({ const Value t88611[] = {s2_47006}; invoke(t88610, NM(1974), SITE(57197), t88611, uint32_t(1)); }); }))) : ({ const Value t88613 = ({ const Value t88612 = element(G.V4_5970, screen5_47007); truthy(t88612) ? t88612 : get(G.V4_5970, NM(2120), SITE(57202)); }); ({ const Value t88614[] = {s2_47006, arg_47008}; call(t88613, undefined, t88614, uint32_t(2)); }); }))));
(void)({ const Value t88616 = v_47009; Value t88615 = get(t88616, NM(1997), SITE(57206)); if (!truthy(t88615)) { t88615 = ({ const Value t88617[] = {s2_47006}; call(G.base9_5966, undefined, t88617, uint32_t(1)); }); set(t88616, NM(1997), t88615, SITE(57207)); } t88615; });
(void)({ const Value t88619 = v_47009; Value t88618 = get(t88619, NM(2170), SITE(57208)); if (!truthy(t88618)) { t88618 = Value(array()); set(t88619, NM(2170), t88618, SITE(57209)); } t88618; });
for (Walk t88620(get(v_47009, NM(2170), SITE(57210))); t88620.next();) { Value g_47010 = t88620.now();
(void)({ const Value t88623 = ({ const Value t88621 = get(g_47010, NM(2167), SITE(57211)); ({ const Value t88622[] = {Value(function(w5996, "", 1, {s2_47006}, 2))}; invoke(t88621, NM(16), SITE(57212), t88622, uint32_t(1)); }); }); set(g_47010, NM(2167), t88623, SITE(57213)); t88623; });
}
return v_47009;
}
// function 177365
Value w6108(const Call& c) { Globals& G = *now_; (void)c;   const Value X_47453 = c.fn->held_()[0]; const Value y_47462 = c.fn->held_()[1]; const double v_47461 = num(c.fn->held_()[2]); const double d_47454 = num(c.fn->held_()[3]); const Value G22_47451 = c.fn->held_()[4]; const Value show4_47463 = c.fn->held_()[5]; const Value x_47457 = c.fn->held_()[6]; const bool clu_47458 = truthy(c.fn->held_()[7]); const Value t_47460 = c.fn->held_()[8];  Value p_47467 = c[0]; 
(void)({ const Value t89628 = p_47467; ({ const Value t89629[] = {X_47453, Value(0.0), Value(function(w6109, "", 1, {y_47462, Value(v_47461)}, 2)), Value(0.0), Value((-d_47454)), Value(1.0)}; invoke(t89628, NM(664), SITE(57868), t89629, uint32_t(6)); }); });
(void)({ const Value t89630 = p_47467; ({ const Value t89631[] = {X_47453, y_47462, Value(function(w6110, "", 1, {G22_47451, Value(v_47461)}, 2)), Value(0.0), get(G22_47451, NM(2404), SITE(57869)), Value(1.0)}; invoke(t89630, NM(664), SITE(57870), t89631, uint32_t(6)); }); });
if (truthy(show4_47463)) {
(void)({ const Value t89632 = p_47467; ({ const Value t89633[] = {Value((num(x_47457) - (d_47454 * 0.5))), Value((G.LIE_6040 + 0.36)), Value(function(w6111, "", 1, {Value(clu_47458), t_47460}, 2)), Value((clu_47458 ? 0.0 : (0.1 * std::sin((num(t_47460) * 2.0))))), Value((clu_47458 ? 1.1 : 0.9))}; invoke(t89632, NM(664), SITE(57871), t89633, uint32_t(5)); }); });
}
return undefined;
}
// function 177392
Value w6114(const Call& c) { (void)c;   const Value X_47474 = c.fn->held_()[0]; const Value G22_47473 = c.fn->held_()[1]; const Value mx_47476 = c.fn->held_()[2]; const bool clu_47475 = truthy(c.fn->held_()[3]); const Value t_47477 = c.fn->held_()[4];  Value p_47480 = c[0]; 
(void)({ const Value t89653 = p_47480; ({ const Value t89654[] = {X_47474, Value(0.0), Value(function(w6115, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t89653, NM(664), SITE(57881), t89654, uint32_t(6)); }); });
(void)({ const Value t89655 = p_47480; ({ const Value t89656[] = {X_47474, Value(0.195), Value(function(w6116, "", 1, {G22_47473}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t89655, NM(664), SITE(57882), t89656, uint32_t(6)); }); });
(void)({ const Value t89657 = p_47480; ({ const Value t89658[] = {Value((num(mx_47476) - 0.44)), Value(0.76), Value(function(w6117, "", 1, {Value(clu_47475), t_47477}, 2)), Value((clu_47475 ? 0.0 : (0.1 * std::sin((num(t_47477) * 2.0))))), Value(1.4)}; invoke(t89657, NM(664), SITE(57883), t89658, uint32_t(5)); }); });
return undefined;
}
// function 177837
Value w6164(const Call& c) { (void)c;     Value p3_47663 = c[0]; 
(void)({ const Value t90065 = p3_47663; ({ const Value t90066[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(4301)}; invoke(t90065, NM(61), SITE(58095), t90066, uint32_t(5)); }); });
(void)({ const Value t90067 = p3_47663; ({ const Value t90068[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(4333), Value(0.0)}; invoke(t90067, NM(61), SITE(58096), t90068, uint32_t(6)); }); });
Value c2_47664 = TX(4334);
(void)({ const Value t90069 = p3_47663; ({ const Value t90070[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(4335), Value(0.0)}; invoke(t90069, NM(61), SITE(58097), t90070, uint32_t(6)); }); });
(void)({ const Value t90071 = p3_47663; ({ const Value t90072[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_47664, Value(0.014)}; invoke(t90071, NM(117), SITE(58098), t90072, uint32_t(3)); }); });
(void)({ const Value t90073 = p3_47663; ({ const Value t90074[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_47664, Value(0.012)}; invoke(t90073, NM(117), SITE(58099), t90074, uint32_t(3)); }); });
for (Walk t90075(listed({Value((-0.09)), Value(0.09)})); t90075.next();) { Value a2_47665 = t90075.now();
(void)({ const Value t90076 = p3_47663; ({ const Value t90077[] = {listed({listed({a2_47665, Value((-0.11))}), listed({a2_47665, Value((-0.17))})}), c2_47664, Value(0.006)}; invoke(t90076, NM(117), SITE(58100), t90077, uint32_t(3)); }); });
}
(void)({ const Value t90078 = p3_47663; ({ const Value t90079[] = {TX(4336), c2_47664, Value(0.0)}; invoke(t90078, NM(550), SITE(58101), t90079, uint32_t(3)); }); });
(void)({ const Value t90080 = p3_47663; ({ const Value t90081[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_47664, Value(0.008)}; invoke(t90080, NM(171), SITE(58102), t90081, uint32_t(6)); }); });
(void)({ const Value t90082 = p3_47663; ({ const Value t90083[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_47664, Value(0.0)}; invoke(t90082, NM(171), SITE(58103), t90083, uint32_t(5)); }); });
(void)({ const Value t90084 = p3_47663; ({ const Value t90085[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(4337), Value(0.02)}; invoke(t90084, NM(117), SITE(58104), t90085, uint32_t(3)); }); });
(void)({ const Value t90086 = p3_47663; ({ const Value t90087[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(4337), Value(0.0)}; invoke(t90086, NM(171), SITE(58105), t90087, uint32_t(5)); }); });
return undefined;
}
// function 178254
Value w6194(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47749 = c[0]; 
return ({ const Value t90304[] = {p3_47749, Value(0.14), TX(4385)}; call(G.spanner_2439, undefined, t90304, uint32_t(3)); });
}
// shedV10 180600
Value w6348(const Call& c) { Globals& G = *now_; (void)c;     const Value t91853 = c[0]; needObject(t91853); Value P15_48248 = get(t91853, NM(876), SITE(59026)); 
Value X_48249 = get(P15_48248, NM(186), SITE(59027)); Value r4_48250 = ({ const Value t91854[] = {TX(3050), add(X_48249, Value(1.05))}; construct(G.Way2_6032, t91854, uint32_t(2)); }); Value z_48251 = ({ const Value t91855[] = {TX(3069), Value((num(X_48249) - 0.98))}; construct(G.Way2_6032, t91855, uint32_t(2)); }); Value y_48252 = ({ const Value t91856[] = {TX(3153), Value((num(X_48249) - 2.5))}; construct(G.Way2_6032, t91856, uint32_t(2)); });
(void)({ const Value t91867 = ({ const Value t91865 = ({ const Value t91863 = ({ const Value t91861 = ({ const Value t91859 = ({ const Value t91857 = r4_48250; ({ const Value t91858[] = {Value((-1.0))}; invoke(t91857, NM(169), SITE(59028), t91858, uint32_t(1)); }); }); ({ const Value t91860[] = {TX(1209), Value(2.7)}; invoke(t91859, NM(1131), SITE(59029), t91860, uint32_t(2)); }); }); ({ const Value t91862[] = {TX(4242), Value(1.2), made(SHAPE(1039), {made(SHAPE(1040), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t91861, NM(1131), SITE(59030), t91862, uint32_t(3)); }); }); ({ const Value t91864[] = {TX(1375), Value(9.0)}; invoke(t91863, NM(1131), SITE(59031), t91864, uint32_t(2)); }); }); ({ const Value t91866[] = {TX(500), Value(9.0)}; invoke(t91865, NM(1131), SITE(59032), t91866, uint32_t(2)); }); }); invoke(t91867, NM(101), SITE(59033), nullptr, uint32_t(0)); });
(void)({ const Value t91878 = ({ const Value t91876 = ({ const Value t91874 = ({ const Value t91872 = ({ const Value t91870 = ({ const Value t91868 = z_48251; ({ const Value t91869[] = {Value((-1.0))}; invoke(t91868, NM(169), SITE(59034), t91869, uint32_t(1)); }); }); ({ const Value t91871[] = {TX(497), Value(2.4)}; invoke(t91870, NM(1131), SITE(59035), t91871, uint32_t(2)); }); }); ({ const Value t91873[] = {Value(1.0)}; invoke(t91872, NM(169), SITE(59036), t91873, uint32_t(1)); }); }); ({ const Value t91875[] = {TX(286), Value(2.2)}; invoke(t91874, NM(1131), SITE(59037), t91875, uint32_t(2)); }); }); ({ const Value t91877[] = {TX(925), Value(40.0)}; invoke(t91876, NM(1131), SITE(59038), t91877, uint32_t(2)); }); }); invoke(t91878, NM(101), SITE(59039), nullptr, uint32_t(0)); });
(void)({ const Value t91887 = ({ const Value t91885 = ({ const Value t91883 = ({ const Value t91881 = ({ const Value t91879 = y_48252; ({ const Value t91880[] = {Value((num(X_48249) - 1.86)), Value(0.9)}; invoke(t91879, NM(1127), SITE(59040), t91880, uint32_t(2)); }); }); ({ const Value t91882[] = {Value(1.0)}; invoke(t91881, NM(169), SITE(59041), t91882, uint32_t(1)); }); }); ({ const Value t91884[] = {TX(1209), Value(5.4)}; invoke(t91883, NM(1131), SITE(59042), t91884, uint32_t(2)); }); }); ({ const Value t91886[] = {TX(4668), Value(40.0)}; invoke(t91885, NM(1131), SITE(59043), t91886, uint32_t(2)); }); }); invoke(t91887, NM(101), SITE(59044), nullptr, uint32_t(0)); });
return made(SHAPE(1041), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w6349, "view", 1, {X_48249}, 2)), listed({listed({Value(0.2), TX(3069), TX(4669)}), listed({Value(4.0), TX(3069), TX(4670)}), listed({Value(8.1), TX(3050), TX(4671)}), listed({Value(13.3), TX(3069), TX(4672)})}), listed({listed({Value(2.87), TX(1077), Value(5.0)}), listed({Value(10.9), TX(1440)})}), Value(function(w6350, "at", 1, {z_48251, r4_48250, y_48252, X_48249}, 0))});
}
// at 180605
Value w6350(const Call& c) { Globals& G = *now_; (void)c;   const Value z_48251 = c.fn->held_()[0]; const Value r4_48250 = c.fn->held_()[1]; const Value y_48252 = c.fn->held_()[2]; const Value X_48249 = c.fn->held_()[3];  Value t_48254 = c[0]; 
Value u_48255 = ({ const Value t91896[] = {t_48254, Value(2.8), Value(3.9)}; call(G.S37_6191, undefined, t91896, uint32_t(3)); }); Value M7_48256 = listed({({ const Value t91897 = z_48251; ({ const Value t91898[] = {t_48254}; invoke(t91897, NM(81), SITE(59045), t91898, uint32_t(1)); }); }), ({ const Value t91899 = r4_48250; ({ const Value t91900[] = {t_48254}; invoke(t91899, NM(81), SITE(59046), t91900, uint32_t(1)); }); }), ({ const Value t91901 = y_48252; ({ const Value t91902[] = {t_48254}; invoke(t91901, NM(81), SITE(59047), t91902, uint32_t(1)); }); })});
if (truthy(({ const Value t91903[] = {t_48254, Value(2.7), Value(3.9)}; call(G.on7_6192, undefined, t91903, uint32_t(3)); }))) {
(void)({ Value t91906 = element(M7_48256, 1.0); Value t91907 = ({ const Value t91904[] = {add(X_48249, Value(0.5)), add(X_48249, Value(0.72)), u_48255}; call(G.mix24_6186, undefined, t91904, uint32_t(3)); }); Value t91908 = ({ const Value t91905[] = {Value(0.62), Value(0.9), u_48255}; call(G.mix24_6186, undefined, t91905, uint32_t(3)); }); f6104(t91906, t91907, t91908, made(SHAPE(1011), {Value(1.0)})); });
}
if ((less(t_48254, Value(3.9), 1) && less(t_48254, Value(12.9), 0))) {
(void)({ Value t91909 = element(M7_48256, 1.0); Value t91910 = add(X_48249, Value(0.74)); f6104(t91909, t91910, Value(0.95), made(SHAPE(1011), {Value(1.0)})); });
}
if (less(t_48254, Value(13.0), 1)) {
{
(void)({ const Value t91911 = TX(1564); set(element(M7_48256, 1.0), NM(361), t91911, SITE(59048)); t91911; });
(void)({ const double t91912 = 0.0; set(element(M7_48256, 1.0), NM(174), Value(t91912), SITE(59049)); t91912; });
(void)({ const Value t91913 = TX(1442); set(element(M7_48256, 2.0), NM(361), t91913, SITE(59050)); t91913; });
}
}
return made(SHAPE(1042), {Value(1.0), M7_48256, listed({Value(function(w6351, "", 1, {X_48249}, 2))}), listed({Value(function(w6353, "", 1, {t_48254, X_48249, u_48255}, 2))})});
}
// function 180653
Value w6368(const Call& c) { (void)c;     Value p2_48286 = c[0]; 
return f2037(p2_48286, undefined);
}
// pipe4 181580
Value f6596(Value c2_49080) { Globals& G = *now_; 
const Value t93455 = c2_49080; needObject(t93455); Value G22_49081 = get(t93455, NM(703), SITE(60029)); bool lift6_49082 = equal(get(c2_49080, NM(425), SITE(60030)), TX(3159)); double up6_49083 = (lift6_49082 ? 1.55 : 0.0); double F6_49084 = (lift6_49082 ? 0.0 : (-G.DEEP5_5997)); double X_49085 = (lift6_49082 ? (({ Value t93456 = get(get(G22_49081, NM(158), SITE(60031)), NM(7), SITE(60032)); (num(t93456) - num(get(get(G22_49081, NM(158), SITE(60033)), NM(61), SITE(60034)))); }) - 0.02) : (num(get(G22_49081, NM(186), SITE(60035))) - 1.25)); double y02_49086 = (num(add(Value(up6_49083), get(G22_49081, NM(796), SITE(60036)))) - 0.08); double mx_49087 = (X_49085 + 0.75); Value HITS_49088 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(1003), {TX(4239), listed({Value((X_49085 + 0.3)), Value((lift6_49082 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_49080, NM(425), SITE(60037)), TX(4239)})}), ({ Arr* t93457 = array(3); spread(t93457, ({ const Value t93458[] = {HITS_49088, TX(4244)}; call(G.cue_6031, undefined, t93458, uint32_t(2)); })); t93457->push(listed({Value(1.28), TX(4245)})); spread(t93457, ({ const Value t93459[] = {({ const Value t93460[] = {Value(2.82), Value(4.6)}; call(G.backs2_6027, undefined, t93460, uint32_t(2)); }), TX(4240)}; call(G.cue_6031, undefined, t93459, uint32_t(2)); })); Value{t93457}; }), Value(function(w6597, "at", 1, {c2_49080, Value(mx_49087), Value(F6_49084), Value(y02_49086), Value(X_49085), HITS_49088, Value(up6_49083), Value(lift6_49082)}, 0))});
}
Value w6596(const Call& c) { (void)c;  return Value(f6596(c[0])); }
// function 181684
Value w6619(const Call& c) { (void)c;   const Value wx_49153 = c.fn->held_()[0]; const Value wy_49154 = c.fn->held_()[1]; const Value t_49156 = c.fn->held_()[2]; const Value wux_49159 = c.fn->held_()[3]; const Value arc2_49157 = c.fn->held_()[4]; const Value gx_49162 = c.fn->held_()[5];  Value p_49164 = c[0]; 
(void)({ const Value t93592 = p_49164; ({ const Value t93593[] = {Value((num(wx_49153) - 0.03)), Value((num(wy_49154) - 0.055)), Value(0.27), Value(0.1), (less(t_49156, Value(3.0), 0) ? TX(4829) : TX(4830)), Value(0.6), Value(0.01)}; invoke(t93592, NM(61), SITE(60107), t93593, uint32_t(7)); }); });
if (less(t_49156, Value(0.5), 1)) {
(void)({ const Value t93594 = p_49164; ({ const Value t93595[] = {listed({listed({Value((num(wx_49153) - 0.03)), add(wy_49154, Value(0.045))}), listed({wux_49159, add(wy_49154, Value(0.045))})}), (truthy(arc2_49157) ? TX(4831) : TX(4832)), Value(0.012)}; invoke(t93594, NM(117), SITE(60108), t93595, uint32_t(3)); }); });
}
if (less(t_49156, Value(3.4), 1)) {
(void)({ const Value t93596 = p_49164; ({ const Value t93597[] = {listed({listed({Value((num(wx_49153) - 0.03)), add(wy_49154, Value(0.045))}), listed({gx_49162, add(wy_49154, Value(0.045))})}), TX(1864), Value(0.014)}; invoke(t93596, NM(117), SITE(60109), t93597, uint32_t(3)); }); });
}
return undefined;
}
// function 181753
Value w6636(const Call& c) { (void)c;     Value l_49237 = c[0]; 
return Value(!equal(element(l_49237, 1.0), TX(3153)));
}
// choose2 182050
Value f6643(Value mem_49250, Value who3_49251, Value when2_49252, Value visit3_49253, Value rnd5_49254) { Globals& G = *now_; if (missing(rnd5_49254)) rnd5_49254 = get(global(NM(14), SITE(60207)), NM(1384), SITE(60208)); 
Value l_49255 = ({ const Value t93752[] = {who3_49251, when2_49252}; call(G.about_6271, undefined, t93752, uint32_t(2)); });
if (!truthy(lengthOf(l_49255, SITE(60209)))) {
return null;
}
Value fresh5_49256 = ({ const Value t93753 = l_49255; ({ const Value t93754[] = {Value(function(w6644, "", 1, {visit3_49253, mem_49250}, 2))}; invoke(t93753, NM(70), SITE(60210), t93754, uint32_t(1)); }); }); Value old3_49257 = ({ const Value t93756 = ({ Arr* t93755 = array(1); spread(t93755, l_49255); Value{t93755}; }); ({ const Value t93757[] = {Value(function(w6645, "", 2, {mem_49250}, 2))}; invoke(t93756, NM(78), SITE(60211), t93757, uint32_t(1)); }); });
Value id_49258 = (truthy(lengthOf(fresh5_49256, SITE(60213))) ? element(fresh5_49256, double(i32(({ Value t93758 = call(rnd5_49254, undefined, nullptr, uint32_t(0)); (num(t93758) * num(lengthOf(fresh5_49256, SITE(60212)))); })) | i32(0.0))) : null);
if (equal(id_49258, null)) {
return null;
}
(void)({ const Value t93759 = visit3_49253; put(mem_49250, id_49258, t93759); t93759; });
return ({ const Value t93760 = id_49258; truthy(t93760) ? t93760 : element(old3_49257, 0.0); });
}
// byPlace 193181
Value f6802(Value list5_49948, Value more8_49949) { Globals& G = *now_; 
Value all6_49950 = Value(array()); Value l_49951 = ({ const Value t95115[] = {list5_49948}; call(G.inPlay_5126, undefined, t95115, uint32_t(1)); });
for (Walk t95116(({ Arr* t95117 = array(2); spread(t95117, list5_49948); spread(t95117, more8_49949); Value{t95117}; })); t95116.next();) { Value c2_49952 = t95116.now();
(void)({ const Value t95118 = c2_49952; put(all6_49950, get(c2_49952, NM(495), SITE(61251)), t95118); t95118; });
}
(void)({ Value t95120 = get(global(NM(2518), SITE(61252)), NM(2519), SITE(61253)); ({ const Value t95119 = Value(function(w6803, "", 0, {l_49951}, 2)); put(all6_49950, t95120, t95119); t95119; }); });
(void)({ const Value t95121 = Value(function(w6804, "", 1, {list5_49948}, 2)); set(all6_49950, NM(208), t95121, SITE(61254)); t95121; });
return all6_49950;
}
// setRival 193585
Value f6828() { Globals& G = *now_; 
Value b_50009 = ({ const Value t95403[] = {get(G.S43_6759, NM(495), SITE(61619))}; call(G.best_6790, undefined, t95403, uint32_t(1)); }); Value c2_50010 = ({ Value t95404 = G.cars5_6737; element(t95404, get(G.S43_6759, NM(495), SITE(61620))); }); Value tr_50011 = ({ const Value t95405[] = {get(G.S43_6759, NM(495), SITE(61621))}; call(G.track2_6764, undefined, t95405, uint32_t(1)); }); Value mine7_50012 = ({ const Value t95407 = ({ const bool t95406 = equal(get(G.S43_6759, NM(1913), SITE(61622)), TX(3002)); !t95406 ? Value(t95406) : b_50009; }); !truthy(t95407) ? t95407 : get(G.venue_7078, NM(628), SITE(61623)); });
(void)({ const Value t95408 = null; set(G.S43_6759, NM(2550), t95408, SITE(61624)); t95408; });
if (truthy(({ const Value t95410 = ({ const Value t95409 = call(G.friend_5175, undefined, nullptr, uint32_t(0)); !truthy(t95409) ? t95409 : Value(equal(get(G.S43_6759, NM(1221), SITE(61625)), TX(52))); }); !truthy(t95410) ? t95410 : Value(!truthy(get(G.S43_6759, NM(680), SITE(61626)))); }))) {
{
Value n3_50018 = call(G.friend_5175, undefined, nullptr, uint32_t(0));
(void)({ Value t95413 = G.S43_6759; ({ const Value t95412 = ({ Value t95411 = G.cars5_6737; f5425(n3_50018, t95411, G.shape11_5112); }); set(t95413, NM(2550), t95412, SITE(61627)); t95412; }); });
(void)({ const Value t95414 = G.host4_6740; ({ const Value t95415[] = {TX(3075), (truthy(get(G.S43_6759, NM(2550), SITE(61630))) ? made(SHAPE(1219), {get(get(G.S43_6759, NM(2550), SITE(61628)), NM(495), SITE(61629)), Value(3000.0), listed({Value(0.0), Value(0.0)}), listed({Value(900.0), Value(900.0)}), listed({Value(0.0), Value(0.0)})}) : made(SHAPE(1220), {Value((-1.0))}))}; invoke(t95414, NM(2527), SITE(61631), t95415, uint32_t(2)); }); });
(void)call(G.back4_5181, undefined, nullptr, uint32_t(0));
return undefined;
}
}
if ((!equal(get(G.S43_6759, NM(1221), SITE(61632)), TX(52)) || equal(get(G.S43_6759, NM(1913), SITE(61633)), TX(3559)))) {
{
(void)({ const Value t95416 = G.host4_6740; ({ const Value t95417[] = {TX(3075), made(SHAPE(1220), {Value((-1.0))})}; invoke(t95416, NM(2527), SITE(61634), t95417, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S43_6759, NM(680), SITE(61635)))) {
{
Value r4_50019 = ({ Value t95420 = G.S43_6759; ({ const Value t95419 = ({ const Value t95418 = G.runs4_7085; invoke(t95418, NM(1913), SITE(61636), nullptr, uint32_t(0)); }); set(t95420, NM(2550), t95419, SITE(61637)); t95419; }); });
if (truthy(r4_50019)) {
{
(void)({ const Value t95422 = ({ const Value t95421[] = {get(r4_50019, NM(495), SITE(61638))}; call(G.shape11_5112, undefined, t95421, uint32_t(1)); }); set(r4_50019, NM(83), t95422, SITE(61639)); t95422; });
(void)({ const Value t95425 = ({ const Value t95423[] = {get(r4_50019, NM(83), SITE(61640)), ({ const Value t95424[] = {get(r4_50019, NM(91), SITE(61641))}; call(G.idOf_384, undefined, t95424, uint32_t(1)); }), null}; call(G.other_387, undefined, t95423, uint32_t(3)); }); set(r4_50019, NM(1223), t95425, SITE(61642)); t95425; });
}
}
(void)({ const Value t95426 = G.host4_6740; ({ const Value t95427[] = {TX(3075), (truthy(r4_50019) ? get(r4_50019, NM(2527), SITE(61643)) : made(SHAPE(1220), {Value((-1.0))}))}; invoke(t95426, NM(2527), SITE(61644), t95427, uint32_t(2)); }); });
return undefined;
}
}
Value g_50013 = (truthy(mine7_50012) ? f5416(get(b_50009, NM(1189), SITE(61645)), MISSING) : ({ const Value t95428 = G.venue_7078; ({ const Value t95429[] = {({ const Value t95430[] = {f5416(get(c2_50010, NM(1189), SITE(61646)), MISSING), ({ Value t95431 = G.SKILL2_6793; element(t95431, get(G.S43_6759, NM(2552), SITE(61647))); })}; call(G.paced_6794, undefined, t95430, uint32_t(2)); }), get(G.S43_6759, NM(495), SITE(61648))}; invoke(t95428, NM(1154), SITE(61649), t95429, uint32_t(2)); }); })); Value car3_50014 = f6808(get(G.S43_6759, NM(495), SITE(61650)), TX(52)); Value own9_50015 = (truthy(mine7_50012) ? car3_50014 : ({ Obj* t95432 = object(3); copyInto(t95432, car3_50014); t95432->put(NM(2025), get(get(c2_50010, NM(1266), SITE(61651)), NM(2025), SITE(61652))); t95432->put(NM(2053), get(c2_50010, NM(2053), SITE(61653))); Value{t95432}; })); Value pos_50016 = ({ Value t95434 = get(tr_50011, NM(1852), SITE(61654)); f5421(g_50013, t95434, ({ Value t95433 = get(tr_50011, NM(1852), SITE(61655)); add(t95433, get(tr_50011, NM(2023), SITE(61656))); })); }); Value v_50017 = (truthy(({ const Value t95437 = mine7_50012; !truthy(t95437) ? t95437 : get(b_50009, NM(0), SITE(61662)); })) ? made(SHAPE(800), {get(b_50009, NM(0), SITE(61657)), get(b_50009, NM(2026), SITE(61658))}) : ({ Value t95435 = get(own9_50015, NM(2053), SITE(61659)); Value t95436 = get(c2_50010, NM(2551), SITE(61660)); f5423(own9_50015, t95435, t95436, pos_50016, get(tr_50011, NM(1852), SITE(61661))); }));
(void)({ Value t95441 = G.S43_6759; ({ const Value t95440 = made(SHAPE(1221), {(truthy(mine7_50012) ? TX(5054) : TX(5055)), pos_50016, ({ const Value t95438[] = {get(G.S43_6759, NM(495), SITE(61663))}; call(G.shape11_5112, undefined, t95438, uint32_t(1)); }), ({ const Value t95439[] = {pos_50016, get(tr_50011, NM(1852), SITE(61664))}; call(G.crossing_5171, undefined, t95439, uint32_t(2)); })}); set(t95441, NM(2550), t95440, SITE(61665)); t95440; }); });
(void)({ const Value t95442 = G.host4_6740; ({ const Value t95443[] = {TX(3075), made(SHAPE(1219), {get(G.S43_6759, NM(495), SITE(61666)), ({ Value t95446 = get(own9_50015, NM(2024), SITE(61667)); add(t95446, Value(({ Value t95445 = get(c2_50010, NM(2551), SITE(61668)); (num(t95445) * ({ Value t95444 = get(own9_50015, NM(2005), SITE(61669)); (num(t95444) - num(get(own9_50015, NM(2024), SITE(61670)))); })); }))); }), pos_50016, get(v_50017, NM(0), SITE(61671)), get(v_50017, NM(2026), SITE(61672))})}; invoke(t95442, NM(2527), SITE(61673), t95443, uint32_t(2)); }); });
return undefined;
}
Value w6828(const Call& c) { (void)c;  return Value(f6828()); }
// roofed2 194946
Value f6849() { Globals& G = *now_; 
if (truthy(({ const Value t95803 = ({ const Value t95800 = get(G.flat11_6973, NM(2567), SITE(62022)); truthy(t95800) ? t95800 : Value(!truthy(({ const Value t95798 = get(G.body2_6733, NM(18), SITE(62023)); ({ const Value t95799[] = {TX(5115)}; invoke(t95798, NM(2081), SITE(62024), t95799, uint32_t(1)); }); }))); }); truthy(t95803) ? t95803 : Value(!truthy(({ const Value t95801 = get(G.body2_6733, NM(18), SITE(62025)); ({ const Value t95802[] = {TX(1949)}; invoke(t95801, NM(2081), SITE(62026), t95802, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value r4_50119 = (equal(get(G.S43_6759, NM(603), SITE(62029)), TX(52)) ? get(G.strip5_6751, NM(1595), SITE(62027)) : get(G.tour_7077, NM(1595), SITE(62028))); Value v_50120 = (truthy(r4_50119) ? ({ const Value t95804 = r4_50119; ({ const Value t95805[] = {Value(0.0), global(NM(9), SITE(62030))}; invoke(t95804, NM(1959), SITE(62031), t95805, uint32_t(2)); }); }) : Value(9999.0));
if (less(v_50120, Value(9000.0), 1)) {
return undefined;
}
Value cab3_50121 = get(r4_50119, NM(1573), SITE(62032)); Value q2_50122 = ({ const Value t95813 = ({ Value t95807; t95807 = ({ const Value t95809 = ({ const Value t95808 = cab3_50121; if (t95808.none()) goto L95806; get(t95808, NM(2211), SITE(62033)); }); if (t95809.none()) goto L95806; get(t95809, NM(146), SITE(62034)); }); L95806: t95807; }); !truthy(t95813) ? t95813 : ({ Value t95811; t95811 = ({ const Value t95812 = get(cab3_50121, NM(1022), SITE(62035)); if (t95812.none()) goto L95810; element(t95812, 0.0); }); L95810: t95811; }); }); Value top3_50123 = (truthy(q2_50122) ? Value(Jmin(num(v_50120), (({ Value t95814 = element(q2_50122, 1.0); (num(t95814) - num(element(q2_50122, 2.0))); }) - 23.0))) : v_50120); double y_50124 = Jround(({ double t95817 = (num(global(NM(10), SITE(62036))) - num(top3_50123)); (t95817 - num(get(({ const Value t95816 = ({ const Value t95815[] = {(equal(get(G.S43_6759, NM(603), SITE(62037)), TX(52)) ? TX(5123) : TX(5124))}; call(G.__6732, undefined, t95815, uint32_t(1)); }); invoke(t95816, NM(11), SITE(62038), nullptr, uint32_t(0)); }), NM(13), SITE(62039)))); }));
if ((std::fabs((y_50124 - G.roofAt2_6960)) > 10.0)) {
{
(void)(G.roofAt2_6960 = y_50124);
(void)({ const Value t95818 = get(G.body2_6733, NM(22), SITE(62040)); ({ const Value t95819[] = {TX(5125), add(Value(y_50124), TX(8))}; invoke(t95818, NM(23), SITE(62041), t95819, uint32_t(2)); }); });
}
}
return undefined;
}
// function 196016
Value w6870(const Call& c) { (void)c;      
return f6868(TX(1111));
}
// people8 197221
Value f6899(Value t_50300, double dt_50301) { Globals& G = *now_; 
Value sc_50302 = (equal(get(G.S43_6759, NM(1221), SITE(63464)), TX(52)) ? get(G.strip5_6751, NM(2201), SITE(63463)) : null); Value out10_50303 = ({ const Value t97067 = ({ Value t97065; t97065 = ({ const Value t97066 = sc_50302; if (t97066.none()) goto L97064; get(t97066, NM(2627), SITE(63465)); }); L97064: t97065; }); truthy(t97067) ? t97067 : Value(0.0); }); Value jet_50304 = ({ const Value t97071 = ({ Value t97069; t97069 = ({ const Value t97070 = sc_50302; if (t97070.none()) goto L97068; get(t97070, NM(1800), SITE(63466)); }); L97068: t97069; }); truthy(t97071) ? t97071 : Value(0.0); });
if (!equal(jet_50304, G.wasJet_7177)) {
(void)({ const Value t97072 = G.host4_6740; ({ const Value t97073[] = {TX(3008), made(SHAPE(1209), {Value(77.0), (G.wasJet_7177 = jet_50304)})}; invoke(t97072, NM(2527), SITE(63467), t97073, uint32_t(2)); }); });
}
if ((!equal(out10_50303, G.wasOut_7176) && (((std::fabs((num(out10_50303) - num(G.wasOut_7176))) > 0.02) || equal(out10_50303, Value(1.0))) || equal(out10_50303, Value(0.0))))) {
{
(void)({ const Value t97074 = G.host4_6740; ({ const Value t97075[] = {TX(3008), made(SHAPE(1209), {Value(74.0), out10_50303})}; invoke(t97074, NM(2527), SITE(63468), t97075, uint32_t(2)); }); });
if (equal(out10_50303, Value(1.0))) {
(void)({ const Value t97076 = G.stand8_6742; ({ const Value t97077[] = {TX(5345)}; invoke(t97076, NM(220), SITE(63469), t97077, uint32_t(1)); }); });
}
(void)(G.wasOut_7176 = out10_50303);
}
}
Value m3_50305 = (equal(get(G.S43_6759, NM(1221), SITE(63472)), TX(52)) ? get(get(G.strip5_6751, NM(2201), SITE(63470)), NM(1778), SITE(63471)) : null);
if (!equal(m3_50305, G.man3_7174)) {
{
(void)(G.man3_7174 = m3_50305);
(void)(G.gone_7175 = false);
if (truthy(m3_50305)) {
(void)({ const Value t97078 = G.stand8_6742; ({ const Value t97079[] = {TX(3019)}; invoke(t97078, NM(220), SITE(63473), t97079, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t97087 = ({ const Value t97083 = ({ const Value t97081 = ({ const Value t97080 = G.man3_7174; !truthy(t97080) ? t97080 : Value(!G.gone_7175); }); !truthy(t97081) ? t97081 : get(G.man3_7174, NM(806), SITE(63474)); }); !truthy(t97083) ? t97083 : Value(({ Value t97082 = get(G.man3_7174, NM(152), SITE(63475)); less(t97082, Value((num(lengthOf(get(G.man3_7174, NM(806), SITE(63476)), SITE(63477))) - 2.0)), 3); })); }); !truthy(t97087) ? t97087 : Value(equal(({ Value t97085; t97085 = ({ const Value t97086 = get(G.man3_7174, NM(124), SITE(63478)); if (t97086.none()) goto L97084; get(t97086, NM(1127), SITE(63479)); }); L97084: t97085; }), TX(501))); }))) {
{
(void)(G.gone_7175 = true);
(void)({ const Value t97088 = G.stand8_6742; ({ const Value t97089[] = {TX(501)}; invoke(t97088, NM(220), SITE(63480), t97089, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t97091 = ({ const bool t97090 = equal(get(G.S43_6759, NM(1221), SITE(63481)), TX(3061)); !t97090 ? Value(t97090) : get(G.S43_6759, NM(2546), SITE(63482)); }); !truthy(t97091) ? t97091 : Value(!truthy(call(G.away2_7074, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_7077, NM(500), SITE(63483)))) {
(void)({ const Value t97092 = G.tour_7077; invoke(t97092, NM(137), SITE(63484), nullptr, uint32_t(0)); });
}
Value w_50306 = get(G.tour_7077, NM(500), SITE(63485)); double o_50307 = ({ Value t97094 = G.station4_6743; ({ const double t97093 = (double(i32(num(get(G.station4_6743, NM(126), SITE(63486)))) | i32(0.0)) + 1.0); set(t97094, NM(126), Value(t97093), SITE(63487)); t97093; }); });
if (((Jmod(o_50307, 15.0) == 1.0) || !truthy(get(G.station4_6743, NM(756), SITE(63488))))) {
(void)({ Value t97098 = G.station4_6743; ({ const Value t97097 = ({ const Value t97095 = w_50306; ({ const Value t97096[] = {get(G.tour_7077, NM(1911), SITE(63489)), get(G.tour_7077, NM(488), SITE(63490))}; invoke(t97095, NM(81), SITE(63491), t97096, uint32_t(2)); }); }); set(t97098, NM(756), t97097, SITE(63492)); t97097; }); });
}
Value a2_50308 = get(G.station4_6743, NM(756), SITE(63493));
{
double f3_50309 = (truthy(({ Value t97100; t97100 = ({ const Value t97101 = get(G.tour_7077, NM(1595), SITE(63495)); if (t97101.none()) goto L97099; get(t97101, NM(2629), SITE(63496)); }); L97099: t97100; })) ? (truthy(get(G.tour_7077, NM(2628), SITE(63494))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_50309), get(G.station4_6743, NM(149), SITE(63497))) || (Jmod(o_50307, 90.0) == 2.0))) {
{
(void)({ const double t97102 = f3_50309; set(G.station4_6743, NM(149), Value(t97102), SITE(63498)); t97102; });
(void)({ const Value t97103 = G.host4_6740; ({ const Value t97104[] = {TX(3008), made(SHAPE(1209), {Value(83.0), Value(f3_50309)})}; invoke(t97103, NM(2527), SITE(63499), t97104, uint32_t(2)); }); });
}
}
}
(void)({ Value t97109 = G.station4_6743; ({ const bool t97108 = equal(({ Value t97106; t97106 = ({ const Value t97107 = get(get(G.tour_7077, NM(710), SITE(63500)), NM(779), SITE(63501)); if (t97107.none()) goto L97105; get(t97107, NM(83), SITE(63502)); }); L97105: t97106; }), TX(55)); set(t97109, NM(2630), Value(t97108), SITE(63503)); t97108; }); });
(void)({ const Value t97110 = G.station4_6743; ({ const Value t97111[] = {({ Obj* t97112 = object(18); copyInto(t97112, get(G.tour_7077, NM(710), SITE(63504))); t97112->put(NM(450), (equal(({ Value t97119; t97119 = ({ const Value t97120 = get(get(G.tour_7077, NM(710), SITE(63511)), NM(779), SITE(63512)); if (t97120.none()) goto L97118; get(t97120, NM(83), SITE(63513)); }); L97118: t97119; }), TX(55)) ? Value(({ Value t97117 = ({ const Value t97113 = get(get(G.tour_7077, NM(710), SITE(63505)), NM(450), SITE(63506)); truthy(t97113) ? t97113 : Value(0.0); }); (num(t97117) * (truthy(({ Value t97115; t97115 = ({ const Value t97116 = get(G.tour_7077, NM(143), SITE(63507)); if (t97116.none()) goto L97114; get(t97116, NM(1166), SITE(63508)); }); L97114: t97115; })) ? 0.5 : 0.36)); })) : get(get(G.tour_7077, NM(710), SITE(63509)), NM(450), SITE(63510)))); t97112->put(NM(104), ({ Value t97122; t97122 = ({ const Value t97123 = get(w_50306, NM(104), SITE(63514)); if (t97123.none()) goto L97121; get(t97123, NM(80), SITE(63515)); }); L97121: t97122; })); t97112->put(NM(1991), get(t_50300, NM(1991), SITE(63516))); t97112->put(NM(489), (truthy(get(a2_50308, NM(561), SITE(63518))) ? Value(0.0) : get(a2_50308, NM(489), SITE(63517)))); t97112->put(NM(490), get(a2_50308, NM(490), SITE(63519))); t97112->put(NM(720), Value(!!truthy(get(a2_50308, NM(720), SITE(63520))))); t97112->put(NM(65), Value((truthy(get(G.tour_7077, NM(65), SITE(63521))) ? 1.0 : 0.0))); t97112->put(NM(724), ({ const Value t97124 = regex(TX(5346), ""); ({ const Value t97125[] = {get(a2_50308, NM(650), SITE(63522))}; invoke(t97124, NM(72), SITE(63523), t97125, uint32_t(1)); }); })); t97112->put(NM(1516), get(G.tour_7077, NM(1516), SITE(63524))); t97112->put(NM(500), w_50306); t97112->put(NM(1911), get(G.tour_7077, NM(1911), SITE(63525))); t97112->put(NM(488), get(G.tour_7077, NM(488), SITE(63526))); t97112->put(NM(576), get(w_50306, NM(629), SITE(63527))); t97112->put(NM(756), a2_50308); t97112->put(NM(502), get(G.tour_7077, NM(502), SITE(63528))); t97112->put(NM(1012), get(G.tour_7077, NM(2631), SITE(63529))); t97112->put(NM(2632), get(G.tour_7077, NM(450), SITE(63530))); Value{t97112}; })}; invoke(t97110, NM(2201), SITE(63531), t97111, uint32_t(1)); }); });
(void)(G.nearN_6883 = Jmod((G.nearN_6883 + 1.0), 6.0));
if (!truthy(G.nearN_6883)) {
for (Walk t97126(({ const Value t97127 = get(G.tour_7077, NM(450), SITE(63532)); truthy(t97127) ? t97127 : Value(array()); })); t97126.next();) { Value n3_50310 = t97126.now();
(void)({ const Value t97128 = G.host4_6740; ({ const Value t97129[] = {TX(1125), n3_50310}; invoke(t97128, NM(2527), SITE(63533), t97129, uint32_t(2)); }); });
}
}
for (Walk t97130(({ const Value t97135 = ({ Value t97132; t97132 = ({ const Value t97133 = get(G.tour_7077, NM(1449), SITE(63534)); if (t97133.none()) goto L97131; ({ const Value t97134[] = {Value(0.0)}; invoke(t97133, NM(526), SITE(63535), t97134, uint32_t(1)); }); }); L97131: t97132; }); truthy(t97135) ? t97135 : Value(array()); })); t97130.next();) { Value n3_50311 = t97130.now();
{
if ((!G.airless_6772 && ((equal(get(n3_50311, NM(478), SITE(63536)), TX(751)) || equal(get(n3_50311, NM(478), SITE(63537)), TX(622))) || equal(get(n3_50311, NM(478), SITE(63538)), TX(1965))))) {
(void)({ const Value t97136 = G.host4_6740; ({ const Value t97137[] = {get(n3_50311, NM(478), SITE(63539)), n3_50311}; invoke(t97136, NM(2527), SITE(63540), t97137, uint32_t(2)); }); });
}
if ((!equal(get(n3_50311, NM(478), SITE(63541)), TX(751)) && !equal(get(n3_50311, NM(478), SITE(63542)), TX(622)))) {
(void)({ const Value t97138 = G.station4_6743; ({ const Value t97139[] = {n3_50311}; invoke(t97138, NM(1415), SITE(63543), t97139, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_7077, NM(1083), SITE(63544)))) {
(void)({ const Value t97140 = G.station4_6743; ({ const Value t97141[] = {get(G.tour_7077, NM(1083), SITE(63545)), get(G.tour_7077, NM(256), SITE(63546))}; invoke(t97140, NM(1083), SITE(63547), t97141, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_6743, NM(149), SITE(63548)))) {
{
(void)({ const double t97142 = 0.0; set(G.station4_6743, NM(149), Value(t97142), SITE(63549)); t97142; });
(void)({ const Value t97143 = G.host4_6740; ({ const Value t97144[] = {TX(3008), made(SHAPE(1209), {Value(83.0), Value(0.0)})}; invoke(t97143, NM(2527), SITE(63550), t97144, uint32_t(2)); }); });
}
}
(void)({ const Value t97145 = G.station4_6743; ({ const Value t97146[] = {made(SHAPE(943), {Value(true)})}; invoke(t97145, NM(2201), SITE(63551), t97146, uint32_t(1)); }); });
}
}
{
bool road7_50312 = equal(get(G.S43_6759, NM(1221), SITE(63552)), TX(3061)); double off3_50313 = (road7_50312 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t97151 = ({ const Value t97150 = ({ Value t97148; t97148 = ({ const Value t97149 = get(G.tour_7077, NM(1098), SITE(63553)); if (t97149.none()) goto L97147; get(t97149, NM(442), SITE(63554)); }); L97147: t97148; }); truthy(t97150) ? t97150 : Value(0.0); }); (num(t97151) / num(get(G.STOP_1480, NM(442), SITE(63555)))); }))))) / 20.0) : 0.0); bool foot8_50314 = ((road7_50312 && !!truthy(get(G.tour_7077, NM(143), SITE(63556)))) || ((equal(get(G.S43_6759, NM(1221), SITE(63557)), TX(52)) && !!truthy(({ Value t97153; t97153 = ({ const Value t97154 = get(G.strip5_6751, NM(2201), SITE(63558)); if (t97154.none()) goto L97152; get(t97154, NM(1778), SITE(63559)); }); L97152: t97153; }))) && !truthy(get(get(G.strip5_6751, NM(2201), SITE(63560)), NM(1082), SITE(63561)))));
if ((!(off3_50313 == G.aside6_6770) || !(foot8_50314 == G.afoot_6771))) {
{
(void)(G.aside6_6770 = off3_50313);
(void)(G.afoot_6771 = foot8_50314);
(void)f6819();
}
}
}
{
Value a2_50315 = (equal(get(G.S43_6759, NM(1221), SITE(63563)), TX(3061)) ? ({ const Value t97155 = get(G.station4_6743, NM(162), SITE(63562)); !t97155.none() ? t97155 : Value(1.0); }) : Value(1.0)); bool q2_50316 = ({ bool t97156 = G.airless_6772; !(t97156 == (equal(get(G.S43_6759, NM(1221), SITE(63564)), TX(3061)) && !!truthy(get(G.station4_6743, NM(1126), SITE(63565))))); });
if ((q2_50316 || (!equal(a2_50315, G.thin3_6773) && ((std::fabs((num(a2_50315) - num(G.thin3_6773))) > 0.07) || equal(a2_50315, Value(1.0)))))) {
{
if (q2_50316) {
(void)(G.airless_6772 = !G.airless_6772);
}
(void)(G.thin3_6773 = ({ const Value t97157 = a2_50315; truthy(t97157) ? t97157 : Value(1.0); }));
(void)f6819();
}
}
}
if (((equal(get(G.S43_6759, NM(1221), SITE(63566)), TX(52)) && equal(get(t_50300, NM(1912), SITE(63567)), Value(2.0))) && less(({ const Value t97162 = ({ Value t97159; t97159 = ({ const Value t97161 = ({ const Value t97160 = get(G.strip5_6751, NM(2201), SITE(63568)); if (t97160.none()) goto L97158; get(t97160, NM(2039), SITE(63569)); }); if (t97161.none()) goto L97158; get(t97161, NM(376), SITE(63570)); }); L97158: t97159; }); truthy(t97162) ? t97162 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t97163 = G.stand8_6742; ({ const Value t97164[] = {TX(5347)}; invoke(t97163, NM(220), SITE(63571), t97164, uint32_t(1)); }); });
}
if (truthy(({ const Value t97165 = call(G.racing_6784, undefined, nullptr, uint32_t(0)); !truthy(t97165) ? t97165 : get(G.venue_7078, NM(501), SITE(63572)); }))) {
(void)({ const Value t97166 = G.pa_6741; ({ const Value t97167[] = {get(G.venue_7078, NM(80), SITE(63573))}; invoke(t97166, NM(81), SITE(63574), t97167, uint32_t(1)); }); });
}
(void)({ const Value t97168 = G.pa_6741; ({ const Value t97169[] = {({ const Value t97170 = call(G.racing_6784, undefined, nullptr, uint32_t(0)); !truthy(t97170) ? t97170 : Value(!truthy(call(G.away2_7074, undefined, nullptr, uint32_t(0)))); }), G.welcome_6786}; invoke(t97168, NM(2633), SITE(63575), t97169, uint32_t(2)); }); });
if (truthy(({ const Value t97174 = ({ const Value t97173 = ({ const Value t97172 = ({ const Value t97171 = get(G.pa_6741, NM(805), SITE(63576)); !truthy(t97171) ? t97171 : get(G.pa_6741, NM(2097), SITE(63577)); }); !truthy(t97172) ? t97172 : call(G.racing_6784, undefined, nullptr, uint32_t(0)); }); !truthy(t97173) ? t97173 : Value(!truthy(call(G.away2_7074, undefined, nullptr, uint32_t(0)))); }); !truthy(t97174) ? t97174 : Value(less(get(G.S43_6759, NM(293), SITE(63578)), Value(0.0), 1)); }))) {
{
(void)({ const bool t97175 = false; set(G.pa_6741, NM(805), Value(t97175), SITE(63579)); t97175; });
(void)call(G.welcome_6786, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t97176 = G.stand8_6742; ({ const Value t97177[] = {made(SHAPE(1244), {(truthy(({ const Value t97179 = ({ const Value t97178 = call(G.away2_7074, undefined, nullptr, uint32_t(0)); truthy(t97178) ? t97178 : Value(!truthy(get(G.S43_6759, NM(2546), SITE(63580)))); }); truthy(t97179) ? t97179 : Value(!truthy(call(G.racing_6784, undefined, nullptr, uint32_t(0)))); })) ? TX(2646) : TX(52))})}; invoke(t97176, NM(2201), SITE(63581), t97177, uint32_t(1)); }); });
(void)({ const Value t97180 = G.stand8_6742; ({ const Value t97181[] = {t_50300, Value(dt_50301), (truthy(({ const Value t97183 = get(G.S43_6759, NM(2550), SITE(63584)); !truthy(t97183) ? t97183 : Value(equal(get(t_50300, NM(1912), SITE(63585)), Value(2.0))); })) ? Value(({ Value t97182 = get(t_50300, NM(1911), SITE(63582)); (num(t97182) - num(get(f6829(t_50300), NM(1911), SITE(63583)))); })) : null)}; invoke(t97180, NM(1307), SITE(63586), t97181, uint32_t(3)); }); });
return undefined;
}
// wander 197304
Value f6901(Value t_50319, double dt_50320) { Globals& G = *now_; 
for (Walk t97192(({ const Value t97193 = G.venue_7078; ({ const Value t97194[] = {t_50319, Value(dt_50320), made(SHAPE(1246), {get(get(get(G.S43_6759, NM(1137), SITE(63595)), NM(1556), SITE(63596)), NM(1852), SITE(63597)), Value((equal(get(G.S43_6759, NM(603), SITE(63598)), TX(52)) && less(get(t_50319, NM(2531), SITE(63599)), Value(0.0), 1))), Value(function(w6902, "send", 2, {}, 2))})}; invoke(t97193, NM(2634), SITE(63600), t97194, uint32_t(3)); }); })); t97192.next();) { Value n3_50323 = t97192.now();
{
Value a2_50324 = ({ Value t97196; t97196 = ({ const Value t97197 = get(get(G.venue_7078, NM(234), SITE(63601)), NM(2189), SITE(63602)); if (t97197.none()) goto L97195; get(t97197, NM(91), SITE(63603)); }); L97195: t97196; });
if (equal(n3_50323, TX(1375))) {
(void)({ const Value t97198 = G.pa_6741; ({ const Value t97199[] = {Value(1.0), TX(1375)}; invoke(t97198, NM(1173), SITE(63604), t97199, uint32_t(2)); }); });
} else {
if (equal(n3_50323, TX(118))) {
(void)({ const Value t97200 = G.pa_6741; ({ const Value t97201[] = {Value(1.0), TX(118)}; invoke(t97200, NM(1173), SITE(63605), t97201, uint32_t(2)); }); });
} else {
(void)({ const Value t97202 = G.pa_6741; ({ const Value t97203[] = {Value((equal(n3_50323, TX(566)) ? 0.0 : 1.0)), Value(0.2), (truthy(({ const Value t97206 = (equal(n3_50323, TX(566)) ? TX(566) : a2_50324); !truthy(t97206) ? t97206 : ({ const Value t97204 = G.pa_6741; ({ const Value t97205[] = {(equal(n3_50323, TX(566)) ? TX(566) : a2_50324)}; invoke(t97204, NM(84), SITE(63606), t97205, uint32_t(1)); }); }); })) ? (equal(n3_50323, TX(566)) ? TX(566) : a2_50324) : TX(5349))}; invoke(t97202, NM(1173), SITE(63607), t97203, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 736
Value w7023(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50612 = c[0]; 
Value o_50613 = ({ Arr* t98258 = array(1); spread(t98258, c2_50612); Value{t98258}; });
(void)({ const Value t98263 = ({ const Value t98262 = ({ const Value t98261 = ({ Value t98259 = G.NAMES_88; element(t98259, element(c2_50612, 0.0)); }); truthy(t98261) ? t98261 : ({ Value t98260 = G.SIDE_116; element(t98260, element(c2_50612, 0.0)); }); }); truthy(t98262) ? t98262 : element(c2_50612, 1.0); }); put(o_50613, Value(1.0), t98263); t98263; });
return o_50613;
}
// raced 752
Value w7029(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50621 = c[0]; Value t_50622 = c[1]; Value calm2_50623 = c[2]; Value all__50624 = c[3]; 
Value id_50625 = ({ Value t98288 = ({ Value t98285 = ({ Value t98282 = get(G.U_21, NM(1221), SITE(64707)); add(t98282, get(G.U_21, NM(126), SITE(64708))); }); add(t98285, ({ const Value t98283 = G.U_21; ({ const Value t98284[] = {TX(5297)}; invoke(t98283, NM(91), SITE(64709), t98284, uint32_t(1)); }); })); }); add(t98288, ({ const Value t98286 = G.U_21; ({ const Value t98287[] = {TX(2823)}; invoke(t98286, NM(91), SITE(64710), t98287, uint32_t(1)); }); })); });
if ((!equal(({ Value t98290; t98290 = ({ const Value t98291 = G.ran_93; if (t98291.none()) goto L98289; get(t98291, NM(1137), SITE(64711)); }); L98289: t98290; }), car3_50621) || !equal(get(G.ran_93, NM(80), SITE(64712)), id_50625))) {
{
Value all6_50629 = ({ const Value t98292[] = {car3_50621}; call(G.byKey_89, undefined, t98292, uint32_t(1)); });
(void)(G.ran_93 = made(SHAPE(1262), {car3_50621, id_50625, ({ const Value t98295 = ({ const Value t98293 = G.RUN_91; ({ const Value t98294[] = {Value(0.0), Value(4.0)}; invoke(t98293, NM(74), SITE(64713), t98294, uint32_t(2)); }); }); ({ const Value t98296[] = {Value(function(w7030, "", 1, {all6_50629}, 2))}; invoke(t98295, NM(16), SITE(64714), t98296, uint32_t(1)); }); })}));
}
}
Value dry6_50626 = ({ const Value t98297[] = {t_50622, car3_50621}; call(G.thirsty_92, undefined, t98297, uint32_t(2)); }); double n3_50627 = (equal(get(G.HUD_71, NM(551), SITE(64716)), Value(0.0)) ? 4.0 : (truthy(({ const bool t98298 = equal(get(G.HUD_71, NM(551), SITE(64715)), Value(1.0)); t98298 ? Value(t98298) : all__50624; })) ? 2.0 : 0.0)); Value shot2_50628 = ({ const Value t98301 = ({ const Value t98300 = ({ const Value t98299 = get(G.HUD_71, NM(2288), SITE(64717)); !truthy(t98299) ? t98299 : Value(less(get(G.HUD_71, NM(551), SITE(64718)), Value(0.0), 1)); }); !truthy(t98300) ? t98300 : Value(!truthy(get(G.HUD_71, NM(147), SITE(64719)))); }); !truthy(t98301) ? t98301 : Value(!truthy(all__50624)); });
return ({ Arr* t98302 = array(3); spread(t98302, ({ const Value t98305 = ({ const Value t98303 = get(G.ran_93, NM(207), SITE(64720)); ({ const Value t98304[] = {Value(0.0), Value(n3_50627)}; invoke(t98303, NM(74), SITE(64721), t98304, uint32_t(2)); }); }); ({ const Value t98306[] = {Value(function(w7031, "", 2, {shot2_50628, t_50622, calm2_50623}, 2))}; invoke(t98305, NM(16), SITE(64722), t98306, uint32_t(1)); }); })); spread(t98302, (truthy(({ const Value t98308 = shot2_50628; !truthy(t98308) ? t98308 : Value(!truthy(n3_50627)); })) ? listed({({ const Value t98307[] = {t_50622}; call(G.nitrous_84, undefined, t98307, uint32_t(1)); })}) : Value(array()))); spread(t98302, (truthy(({ const Value t98313 = ({ const bool t98312 = (n3_50627 == 4.0); t98312 ? Value(t98312) : dry6_50626; }); truthy(t98313) ? t98313 : get(G.HUD_71, NM(147), SITE(64727)); })) ? listed({listed({TX(5196), ({ const Value t98309[] = {get(t_50622, NM(2584), SITE(64723))}; call(G.litres_90, undefined, t98309, uint32_t(1)); }), ({ const Value t98310 = G.U_21; ({ const Value t98311[] = {TX(5322)}; invoke(t98310, NM(91), SITE(64724), t98311, uint32_t(1)); }); }), (truthy(dry6_50626) ? get(G.C_30, NM(32), SITE(64725)) : get(G.C_30, NM(39), SITE(64726))), TX(2901)})}) : Value(array()))); Value{t98302}; });
}
// function 756
Value w7030(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_50629 = c.fn->held_()[0];  Value k_50630 = c[0]; 
Value o_50631 = ({ Arr* t98314 = array(1); spread(t98314, element(all6_50629, k_50630)); Value{t98314}; });
(void)({ const Value t98316 = ({ const Value t98315 = element(G.NAMES_88, k_50630); truthy(t98315) ? t98315 : element(G.SIDE_116, k_50630); }); put(o_50631, Value(1.0), t98316); t98316; });
return o_50631;
}
// pour 1021
Value f7085(Value l_50844, double y_50845, double W9_50846, Value S44_50806, Value x_50824, double full_50821) { 
if (!truthy(get(S44_50806, NM(1267), SITE(65198)))) {
return undefined;
}
(void)({ const Value t98815 = TX(5445); set(x_50824, NM(27), t98815, SITE(65199)); t98815; });
(void)({ const Value t98816 = x_50824; ({ const Value t98817[] = {l_50844, Value(y_50845), Value(W9_50846), Value(2.5)}; invoke(t98816, NM(46), SITE(65200), t98817, uint32_t(4)); }); });
(void)({ const Value t98818 = TX(12); set(x_50824, NM(27), t98818, SITE(65201)); t98818; });
(void)({ const Value t98819 = x_50824; ({ const Value t98820[] = {l_50844, Value(y_50845), Value(((W9_50846 * full_50821) / 60.0)), Value(2.5)}; invoke(t98819, NM(46), SITE(65202), t98820, uint32_t(4)); }); });
return undefined;
}
// live 1911
Value w7188(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51174 = c.fn->held_()[0]; const Value water5_51173 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2]; const Value clamp64_51170 = c.fn->held_()[3]; const Value num22_51177 = c.fn->held_()[4]; const Value DIN3_51181 = c.fn->held_()[5]; const Value TOP17_51190 = c.fn->held_()[6]; const Value bodyOf3_51180 = c.fn->held_()[7]; const Value U2_51179 = c.fn->held_()[8];  Value p_51430 = c[0]; Value S44_51431 = c[1]; Value D11_51432 = c[2]; Value v_51433 = c[3]; 
Value t_51434 = get(v_51433, NM(174), SITE(66109)); Value R6_51435 = TX(5687);
(void)({ const Value t100074 = p_51430; ({ const Value t100075[] = {element(get(self, NM(477), SITE(66110)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t100076[] = {t_51434, D11_51432}; call(fuel2_51174, undefined, t100076, uint32_t(2)); }), R6_51435}; invoke(t100074, NM(2737), SITE(66111), t100075, uint32_t(7)); }); });
(void)({ const Value t100077 = p_51430; ({ const Value t100078[] = {element(get(self, NM(477), SITE(66112)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t100079[] = {t_51434}; call(water5_51173, undefined, t100079, uint32_t(1)); }), R6_51435}; invoke(t100077, NM(2737), SITE(66113), t100078, uint32_t(7)); }); });
Value a2_51436 = ({ const Value t100080[] = {Value((218.0 - (76.0 * num(({ const Value t100081[] = {Value(((num(({ const Value t100082 = get(t_51434, NM(2532), SITE(66114)); !t100082.none() ? t100082 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp64_51170, undefined, t100081, uint32_t(1)); })))))}; call(clk2_51168, undefined, t100080, uint32_t(1)); }); double c2_51437 = std::cos(num(a2_51436)); double s2_51438 = std::sin(num(a2_51436));
(void)({ const Value t100083 = p_51430; ({ const Value t100084[] = {R6_51435, Value(2.4), Value((60.0 + (c2_51437 * 55.0))), Value(((-14.0) + (s2_51438 * 55.0))), Value((60.0 + (c2_51437 * 42.0))), Value(((-14.0) + (s2_51438 * 42.0)))}; invoke(t100083, NM(49), SITE(66115), t100084, uint32_t(6)); }); });
(void)({ const Value t100085[] = {p_51430, get(v_51433, NM(1110), SITE(66116)), Value((-60.0)), Value(21.5), Value(16.0), TX(5675), Value(32.0)}; call(num22_51177, undefined, t100085, uint32_t(7)); });
(void)({ const Value t100086 = p_51430; ({ const Value t100087[] = {get(v_51433, NM(38), SITE(66117)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t100088 = v_51433; ({ const Value t100089[] = {TX(5675), TX(5688)}; invoke(t100088, NM(190), SITE(66118), t100089, uint32_t(2)); }); }), ({ Obj* t100090 = object(2); copyInto(t100090, DIN3_51181); t100090->put(NM(1960), Value(18.0)); Value{t100090}; })}; invoke(t100086, NM(2731), SITE(66119), t100087, uint32_t(6)); }); });
(void)({ const Value t100091 = p_51430; ({ const Value t100092[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(5585), ({ const Value t100093 = get(v_51433, NM(220), SITE(66120)); !truthy(t100093) ? t100093 : Value(!truthy(get(t_51434, NM(2531), SITE(66121)))); }), TX(5586)}; invoke(t100091, NM(133), SITE(66122), t100092, uint32_t(6)); }); });
for (Walk t100094(listed({listed({Value((-60.0)), ({ const Value t100096[] = {Value(((-128.0) + (256.0 * num(f7152(v_51433, f7148(D11_51432, TOP17_51190, bodyOf3_51180), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t100096, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t100097 = p_51430; ({ const Value t100098[] = {S44_51431, get(v_51433, NM(0), SITE(66123))}; invoke(t100097, NM(1502), SITE(66124), t100098, uint32_t(2)); }); })})})); t100094.next();) { const Value t100095 = listOf(t100094.now()); Value x_51439 = element(t100095, 0.0); Value w_51440 = element(t100095, 1.0);
{
(void)({ const Value t100099 = p_51430; ({ const Value t100100[] = {x_51439, Value((-14.0)), w_51440, TX(1389), Value(52.0), Value(3.0), R6_51435, Value(0.0)}; invoke(t100099, NM(1512), SITE(66125), t100100, uint32_t(8)); }); });
(void)({ const Value t100101 = p_51430; ({ const Value t100102[] = {x_51439, Value((-14.0)), Value(10.5), TX(5689)}; invoke(t100101, NM(349), SITE(66126), t100102, uint32_t(4)); }); });
(void)({ const Value t100103 = p_51430; ({ const Value t100104[] = {x_51439, Value((-14.0)), Value(10.5), Value(1.0), TX(5690)}; invoke(t100103, NM(48), SITE(66127), t100104, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2253
Value w7209(const Call& c) { (void)c;   const Value clk2_51168 = c.fn->held_()[0]; const Value p_51583 = c.fn->held_()[1]; const Value W9_51586 = c.fn->held_()[2];  const Value t100558 = listOf(c[0]); Value X_51595 = element(t100558, 0.0); Value y_51596 = element(t100558, 1.0); Value n3_51597 = element(t100558, 2.0); Value i_51598 = c[1]; 
{ double k_51599 = 0.0;
for (; (k_51599 <= 4.0); (k_51599 = (k_51599 + 1.0))) {
{
Value w_51600 = ({ const Value t100560[] = {Value(((-56.0) + (k_51599 * 28.0)))}; call(clk2_51168, undefined, t100560, uint32_t(1)); }); double c2_51601 = std::cos(num(w_51600)); double s2_51602 = std::sin(num(w_51600));
(void)({ const Value t100561 = p_51583; ({ const Value t100562[] = {((equal(i_51598, Value(1.0)) ? (k_51599 == 4.0) : (k_51599 == 0.0)) ? TX(5789) : W9_51586), Value((truthy(Jmod(k_51599, 2.0)) ? 1.0 : 2.0)), add(X_51595, Value((c2_51601 * 21.0))), add(add(y_51596, Value(8.0)), Value((s2_51602 * 21.0))), add(X_51595, Value((c2_51601 * 14.5))), add(add(y_51596, Value(8.0)), Value((s2_51602 * 14.5)))}; invoke(t100561, NM(49), SITE(66393), t100562, uint32_t(6)); }); });
}
} }
(void)({ const Value t100563 = p_51583; ({ const Value t100564[] = {n3_51597, X_51595, add(y_51596, Value(19.0)), Value(7.4), W9_51586, made(SHAPE(185), {Value(5.4)})}; invoke(t100563, NM(440), SITE(66394), t100564, uint32_t(6)); }); });
return undefined;
}
// max 2713
Value w7247(const Call& c) { (void)c;      
return Value(10000.0);
}
// live 5227
Value w7456(const Call& c) { Globals& G = *now_; (void)c;     Value p_53142 = c[0]; Value S44_53143 = c[1]; Value D11_53144 = c[2]; Value v_53145 = c[3]; 
Value t_53146 = get(v_53145, NM(174), SITE(68516));
(void)({ const Value t104029 = p_53142; ({ const Value t104030[] = {get(v_53145, NM(38), SITE(68517)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t104031 = v_53145; ({ const Value t104032[] = {TX(6233), TX(6236)}; invoke(t104031, NM(190), SITE(68518), t104032, uint32_t(2)); }); }), ({ Obj* t104033 = object(2); copyInto(t104033, G.SQUARE_169); t104033->put(NM(1960), Value(29.0)); Value{t104033}; })}; invoke(t104029, NM(2731), SITE(68519), t104030, uint32_t(6)); }); });
(void)({ const Value t104034 = p_53142; ({ const Value t104035[] = {Value(0.0), Value(0.0), ({ const Value t104036 = p_53142; ({ const Value t104037[] = {S44_53143, get(v_53145, NM(0), SITE(68520))}; invoke(t104036, NM(1502), SITE(68521), t104037, uint32_t(2)); }); }), TX(5533), Value(81.0), Value(6.4), TX(309), Value(20.0)}; invoke(t104034, NM(1512), SITE(68522), t104035, uint32_t(8)); }); });
(void)({ const Value t104038 = p_53142; ({ const Value t104039[] = {Value(0.0), Value(0.0), Value(13.0), TX(5523)}; invoke(t104038, NM(349), SITE(68523), t104039, uint32_t(4)); }); });
(void)({ const Value t104040 = p_53142; ({ const Value t104041[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(5652)}; invoke(t104040, NM(48), SITE(68524), t104041, uint32_t(5)); }); });
(void)({ const Value t104042[] = {p_53142, get(v_53145, NM(1110), SITE(68525)), Value(118.0), Value(2.0), Value(24.0), TX(6237), Value(28.0)}; call(G.num2_173, undefined, t104042, uint32_t(7)); });
(void)({ const Value t104043 = p_53142; ({ const Value t104044[] = {get(v_53145, NM(2739), SITE(68526)), Value(118.0), Value(19.0), Value(8.0), TX(6235)}; invoke(t104043, NM(39), SITE(68527), t104044, uint32_t(5)); }); });
for (Walk t104045(listed({listed({Value((-18.0)), ({ const Value t104047[] = {t_53146}; call(G.oilT_155, undefined, t104047, uint32_t(1)); }), Value(less(get(t_53146, NM(2532), SITE(68528)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t104048[] = {t_53146}; call(G.water_156, undefined, t104048, uint32_t(1)); }), Value(less(get(t_53146, NM(2693), SITE(68529)), Value(108.0), 1))})})); t104045.next();) { const Value t104046 = listOf(t104045.now()); Value y_53147 = element(t104046, 0.0); Value f3_53148 = element(t104046, 1.0); Value hot3_53149 = element(t104046, 2.0);
{ double i_53150 = 0.0;
for (; (i_53150 < 7.0); (i_53150 = (i_53150 + 1.0))) {
(void)({ const Value t104050 = p_53142; ({ const Value t104051[] = {Value(((-133.0) + (i_53150 * 4.6))), Value((num(y_53147) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_53150 / 7.0)), f3_53148, 0) ? (truthy(hot3_53149) ? TX(5493) : TX(6238)) : TX(6239))}; invoke(t104050, NM(120), SITE(68530), t104051, uint32_t(5)); }); });
} }
}
return undefined;
}
// Y 6235
Value w7529(const Call& c) { (void)c;     Value f3_53574 = c[0]; 
return Value((60.0 - (104.0 * num(f3_53574))));
}
// cell 6425
Value w7550(const Call& c) { (void)c; Value self = c.self;    Value p_53658 = c[0]; Value f3_53659 = c[1]; Value c2_53660 = c[2]; 
(void)({ const Value t105829 = p_53658; ({ const Value t105830[] = {Value((num(({ const Value t105831 = self; ({ const Value t105832[] = {f3_53659}; invoke(t105831, NM(477), SITE(69653), t105832, uint32_t(1)); }); })) - 2.3)), ({ const Value t105833 = self; ({ const Value t105834[] = {f3_53659}; invoke(t105833, NM(790), SITE(69654), t105834, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t105835 = self; ({ const Value t105836[] = {f3_53659}; invoke(t105835, NM(790), SITE(69655), t105836, uint32_t(1)); }); })))), c2_53660}; invoke(t105829, NM(120), SITE(69656), t105830, uint32_t(5)); }); });
return undefined;
}
// P 6827
Value w7602(const Call& c) { Globals& G = *now_; (void)c;     Value S44_53859 = c[0]; Value r4_53860 = c[1]; Value now4_53861 = c[2]; 
double a2_53862 = (({ double t106426 = (num(r4_53860) - num(now4_53861)); (t106426 / num(get(S44_53859, NM(2754), SITE(70069)))); }) * 1.05);
return listed({Value(a2_53862), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t106427[] = {Value(a2_53862), Value((-1.5)), Value(1.5)}; call(G.clamp2_136, undefined, t106427, uint32_t(3)); }))))))});
}
// put7 7358
double f7646(Value i_54148, Value p2_54149, Value few2_54143, bool on14_54138, Value all6_54137, Value x_54134, double y_54141) { 
if (truthy(({ const Value t107180 = few2_54143; !truthy(t107180) ? t107180 : Value(!truthy(({ const bool t107179 = on14_54138; !t107179 ? Value(t107179) : ({ const Value t107178 = element(i_54148, 1.0); truthy(t107178) ? t107178 : all6_54137; }); }))); }))) {
return 0.0;
}
(void)({ const Value t107183 = (truthy(({ const bool t107182 = on14_54138; !t107182 ? Value(t107182) : ({ const Value t107181 = element(i_54148, 1.0); truthy(t107181) ? t107181 : all6_54137; }); })) ? element(i_54148, 2.0) : TX(6694)); set(x_54134, NM(27), t107183, SITE(70871)); t107183; });
(void)({ const Value t107184 = x_54134; ({ const Value t107185[] = {element(i_54148, 0.0), p2_54149, Value(y_54141)}; invoke(t107184, NM(33), SITE(70872), t107185, uint32_t(3)); }); });
return 1.0;
}
// lights 7409
Value w7651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54177 = c[0]; Value L5_54178 = c[1]; Value kind3_54179 = c[2]; Value D11_54180 = c[3]; Value f3_54181 = c[4]; Value now4_54182 = c[5]; Value flash4_54183 = c[6]; Value on14_54184 = c[7]; 
Value one11_54185 = ({ Value t107227; t107227 = ({ const Value t107228 = get(L5_54178, NM(2766), SITE(70951)); if (t107228.none()) goto L107226; element(t107228, 0.0); }); L107226: t107227; }); Value own9_54186 = (truthy(({ Value t107233; t107233 = ({ const Value t107234 = one11_54185; if (t107234.none()) goto L107232; get(t107234, NM(61), SITE(70958)); }); L107232: t107233; })) ? get(one11_54185, NM(302), SITE(70952)) : (truthy(one11_54185) ? ({ Value t107231 = get(one11_54185, NM(7), SITE(70953)); add(t107231, Value(({ Value t107230 = ({ const Value t107229 = get(get(self, NM(846), SITE(70954)), NM(7), SITE(70955)); truthy(t107229) ? t107229 : Value(0.0); }); (num(t107230) * num(get(L5_54178, NM(152), SITE(70956)))); }))); }) : get(L5_54178, NM(331), SITE(70957)))); Value R6_54187 = (truthy(get(L5_54178, NM(802), SITE(70966))) ? get(L5_54178, NM(295), SITE(70959)) : (truthy(get(self, NM(991), SITE(70965))) ? Value(({ double t107235 = (num(get(L5_54178, NM(997), SITE(70960))) / 2.0); Jmin(t107235, num(get(L5_54178, NM(295), SITE(70961)))); })) : (truthy(get(self, NM(294), SITE(70964))) ? get(L5_54178, NM(295), SITE(70962)) : Value((num(get(L5_54178, NM(295), SITE(70963))) - 52.0))))); double off3_54188 = (num(own9_54186) - num(get(L5_54178, NM(331), SITE(70967)))); Value cx_54189 = ({ Value t107236 = get(L5_54178, NM(331), SITE(70968)); add(t107236, Value(((std::fabs(off3_54188) <= Jmax(0.0, (num(R6_54187) - 34.0))) ? off3_54188 : 0.0))); }); double W9_54190 = ({ double t107238 = Jmin(((num(R6_54187) - std::fabs((num(cx_54189) - num(get(L5_54178, NM(331), SITE(70969)))))) * 2.0), 230.0); (t107238 - (truthy(({ const Value t107237 = get(self, NM(991), SITE(70970)); truthy(t107237) ? t107237 : get(self, NM(294), SITE(70971)); })) ? 12.0 : 0.0)); }); Value y_54191 = ({ Value t107243 = get(L5_54178, NM(13), SITE(70972)); add(t107243, Value((truthy(({ const Value t107242 = ({ Value t107240; t107240 = ({ const Value t107241 = get(L5_54178, NM(802), SITE(70973)); if (t107241.none()) goto L107239; get(t107241, NM(145), SITE(70974)); }); L107239: t107240; }); !truthy(t107242) ? t107242 : Value(equal(kind3_54179, TX(1781))); })) ? 8.0 : 7.0))); });
if (!truthy(on14_54184)) {
{
(void)(f3_54181 = Value(0.0));
(void)(now4_54182 = Value(false));
}
}
Value bed3_54193 = Value(function(w7653, "bed3", 2, {x_54177, cx_54189, y_54191, self}, 2));
if (equal(kind3_54179, TX(1781))) {
{
(void)({ const Value t107244[] = {Value(8.0), Value(8.0)}; call(bed3_54193, undefined, t107244, uint32_t(2)); });
(void)({ double t107250 = (truthy(({ Value t107246; t107246 = ({ const Value t107247 = get(L5_54178, NM(802), SITE(70975)); if (t107247.none()) goto L107245; get(t107247, NM(145), SITE(70976)); }); L107245: t107246; })) ? 3.5 : 5.0); f7652(cx_54189, t107250, TX(5493), ({ const Value t107249 = ({ const Value t107248 = now4_54182; !truthy(t107248) ? t107248 : flash4_54183; }); truthy(t107249) ? t107249 : Value(less(f3_54181, Value(1.0), 3)); }), x_54177, y_54191); });
return undefined;
}
}
if (equal(kind3_54179, TX(2161))) {
{
const Value t107252 = listOf(({ const Value t107251 = get(D11_54180, NM(98), SITE(70977)); truthy(t107251) ? t107251 : listed({TX(5493), Value(5.0)}); })); Value c2_54204 = element(t107252, 0.0); Value n4_54205 = element(t107252, 1.0); double g2_54206 = ({ double t107253 = (less(n4_54205, Value(6.0), 1) ? 14.0 : 20.0); Jmin(t107253, (W9_54190 / num(n4_54205))); });
(void)({ const Value t107254[] = {Value((((num(n4_54205) * g2_54206) / 2.0) + 1.0)), Value(7.0)}; call(bed3_54193, undefined, t107254, uint32_t(2)); });
{ double i_54207 = 0.0;
for (; less(Value(i_54207), n4_54205, 0); (i_54207 = (i_54207 + 1.0))) {
(void)({ Value t107258 = add(cx_54189, Value((({ double t107256 = i_54207; (t107256 - ((num(n4_54205) - 1.0) / 2.0)); }) * g2_54206))); f7652(t107258, Jmin(4.0, (g2_54206 * 0.31)), c2_54204, (truthy(now4_54182) ? flash4_54183 : Value(({ Value t107257 = f3_54181; less(t107257, Value(((i_54207 + 0.5) / num(n4_54205))), 1); }))), x_54177, y_54191); });
} }
return undefined;
}
}
if (equal(kind3_54179, TX(5354))) {
{
double n4_54208 = 13.0; double g2_54209 = Jmin(14.0, (W9_54190 / n4_54208));
(void)({ const Value t107259[] = {Value((((n4_54208 * g2_54209) / 2.0) + 1.0)), Value(7.0)}; call(bed3_54193, undefined, t107259, uint32_t(2)); });
{ double i_54210 = 0.0;
for (; (i_54210 < n4_54208); (i_54210 = (i_54210 + 1.0))) {
{
double e_54211 = (({ double t107261 = i_54210; Jmin(t107261, ((n4_54208 - 1.0) - i_54210)); }) / 6.0);
(void)({ Value t107262 = add(cx_54189, Value(((i_54210 - 6.0) * g2_54209))); Value t107263 = (truthy(now4_54182) ? TX(6707) : ((e_54211 < 0.34) ? TX(6251) : ((e_54211 < 0.67) ? TX(6708) : TX(5493)))); f7652(t107262, Jmin(3.6, (g2_54209 * 0.31)), t107263, (truthy(now4_54182) ? flash4_54183 : Value(less(f3_54181, Value(((e_54211 * 0.92) + 0.05)), 1))), x_54177, y_54191); });
}
} }
return undefined;
}
}
double n3_54194 = 15.0; double g_54195 = 3.0; double w_54196 = ((W9_54190 - (g_54195 * (n3_54194 - 1.0))) / n3_54194); double lit8_54197 = Jround((num(f3_54181) * n3_54194));
(void)({ const Value t107264[] = {Value(((W9_54190 / 2.0) + 5.0)), Value(7.0)}; call(bed3_54193, undefined, t107264, uint32_t(2)); });
{ double i_54212 = 0.0;
for (; (i_54212 < n3_54194); (i_54212 = (i_54212 + 1.0))) {
{
(void)({ const Value t107266 = (truthy(now4_54182) ? (truthy(flash4_54183) ? TX(6709) : get(G.C_30, NM(1110), SITE(70978))) : ((i_54212 < lit8_54197) ? ((i_54212 < 6.0) ? get(G.C_30, NM(2026), SITE(70979)) : ((i_54212 < 11.0) ? get(G.C_30, NM(32), SITE(70980)) : get(G.C_30, NM(24), SITE(70981)))) : TX(6710))); set(x_54177, NM(27), t107266, SITE(70982)); t107266; });
(void)({ const Value t107267 = x_54177; ({ const Value t107268[] = {Value(({ double t107269 = (num(cx_54189) - (W9_54190 / 2.0)); (t107269 + (i_54212 * (w_54196 + g_54195))); })), Value((num(y_54191) - 4.0)), Value(w_54196), Value(8.0)}; invoke(t107267, NM(46), SITE(70983), t107268, uint32_t(4)); }); });
}
} }
return undefined;
}
// pic 10199
Value w7937(const Call& c) { (void)c;     Value w_55550 = c[0]; Value d_55551 = c[1]; 
return glue({TX(6827), w_55550, TX(6828), w_55550, TX(6829), d_55551, TX(5178)});
}
// constructor 10242
Value w7940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110201 = 0.0; set(self, NM(1221), Value(t110201), SITE(73516)); t110201; });
(void)({ const bool t110202 = false; set(self, NM(1891), Value(t110202), SITE(73517)); t110202; });
(void)({ const double t110203 = 0.0; set(self, NM(81), Value(t110203), SITE(73518)); t110203; });
(void)({ const bool t110204 = false; set(self, NM(158), Value(t110204), SITE(73519)); t110204; });
(void)({ const double t110205 = 0.0; set(self, NM(174), Value(t110205), SITE(73520)); t110205; });
(void)({ const double t110206 = 0.0; set(self, NM(1127), Value(t110206), SITE(73521)); t110206; });
(void)({ const double t110207 = 0.0; set(self, NM(723), Value(t110207), SITE(73522)); t110207; });
(void)({ const double t110208 = 0.0; set(self, NM(754), Value(t110208), SITE(73523)); t110208; });
(void)({ const double t110209 = 0.0; set(self, NM(1800), Value(t110209), SITE(73524)); t110209; });
(void)({ const double t110210 = 0.0; set(self, NM(2865), Value(t110210), SITE(73525)); t110210; });
(void)({ const Value t110211 = element(G.WAY_358, 2.0); set(self, NM(474), t110211, SITE(73526)); t110211; });
(void)({ const double t110212 = 9.0; set(self, NM(2235), Value(t110212), SITE(73527)); t110212; });
(void)({ const double t110213 = 99.0; set(self, NM(446), Value(t110213), SITE(73528)); t110213; });
return self;
}
// draw 10533
Value w7964(const Call& c) { (void)c;     Value x_55684 = c[0]; Value w_55685 = c[1]; Value h4_55686 = c[2]; 
Value g_55687 = ({ const Value t110472 = x_55684; ({ const Value t110473[] = {Value(0.0), Value(0.0), Value(0.0), h4_55686}; invoke(t110472, NM(301), SITE(73696), t110473, uint32_t(4)); }); });
(void)({ const Value t110474 = g_55687; ({ const Value t110475[] = {Value(0.0), TX(6887)}; invoke(t110474, NM(45), SITE(73697), t110475, uint32_t(2)); }); });
(void)({ const Value t110476 = g_55687; ({ const Value t110477[] = {Value(1.0), TX(6888)}; invoke(t110476, NM(45), SITE(73698), t110477, uint32_t(2)); }); });
(void)({ const Value t110478 = g_55687; set(x_55684, NM(27), t110478, SITE(73699)); t110478; });
(void)({ const Value t110479 = x_55684; ({ const Value t110480[] = {Value(0.0), Value(0.0), w_55685, h4_55686}; invoke(t110479, NM(46), SITE(73700), t110480, uint32_t(4)); }); });
(void)({ const double t110481 = 1.6; set(x_55684, NM(290), Value(t110481), SITE(73701)); t110481; });
(void)({ const Value t110482 = TX(6889); set(x_55684, NM(289), t110482, SITE(73702)); t110482; });
(void)({ const Value t110483 = x_55684; invoke(t110483, NM(119), SITE(73703), nullptr, uint32_t(0)); });
{ double i_55688 = (-14.0);
for (; (i_55688 <= 28.0); (i_55688 = (i_55688 + 1.0))) {
{
(void)({ const Value t110485 = x_55684; ({ const Value t110486[] = {Value(({ double t110487 = (num(w_55685) * 0.5); (t110487 + (((i_55688 - 7.0) * num(w_55685)) * 0.03)); })), Value((num(h4_55686) * 0.5))}; invoke(t110485, NM(326), SITE(73704), t110486, uint32_t(2)); }); });
(void)({ const Value t110488 = x_55684; ({ const Value t110489[] = {Value(({ double t110490 = (num(w_55685) * 0.5); (t110490 + (((i_55688 - 7.0) * num(w_55685)) * 0.13)); })), h4_55686}; invoke(t110488, NM(276), SITE(73705), t110489, uint32_t(2)); }); });
}
} }
{ double i_55689 = 0.0;
for (; (i_55689 < 9.0); (i_55689 = (i_55689 + 1.0))) {
{
double y_55690 = (num(h4_55686) * (0.5 + (0.5 * Jpow((i_55689 / 8.0), 1.8))));
(void)({ const Value t110492 = x_55684; ({ const Value t110493[] = {Value(0.0), Value(y_55690)}; invoke(t110492, NM(326), SITE(73706), t110493, uint32_t(2)); }); });
(void)({ const Value t110494 = x_55684; ({ const Value t110495[] = {w_55685, Value(y_55690)}; invoke(t110494, NM(276), SITE(73707), t110495, uint32_t(2)); }); });
}
} }
(void)({ const Value t110496 = x_55684; invoke(t110496, NM(291), SITE(73708), nullptr, uint32_t(0)); });
(void)({ const Value t110497 = TX(6890); set(x_55684, NM(289), t110497, SITE(73709)); t110497; });
(void)({ const double t110498 = 2.4; set(x_55684, NM(290), Value(t110498), SITE(73710)); t110498; });
(void)({ const Value t110499 = x_55684; invoke(t110499, NM(119), SITE(73711), nullptr, uint32_t(0)); });
(void)({ const Value t110500 = x_55684; ({ const Value t110501[] = {Value(0.0), Value((num(h4_55686) * 0.5))}; invoke(t110500, NM(326), SITE(73712), t110501, uint32_t(2)); }); });
(void)({ const Value t110502 = x_55684; ({ const Value t110503[] = {w_55685, Value((num(h4_55686) * 0.5))}; invoke(t110502, NM(276), SITE(73713), t110503, uint32_t(2)); }); });
(void)({ const Value t110504 = x_55684; invoke(t110504, NM(291), SITE(73714), nullptr, uint32_t(0)); });
return undefined;
}
// isLoaded 10648
Value w7979(const Call& c) { (void)c;     Value o_55741 = c[0]; 
return Value(((equal(get(o_55741, NM(152), SITE(73739)), TX(1614)) && !truthy(get(o_55741, NM(1685), SITE(73740)))) && ({ Value t110578 = get(o_55741, NM(80), SITE(73741)); !equal(t110578, ({ 0.0; undefined; })); })));
}
// rod 10755
Value w8004(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55829 = c[0]; Value w_55830 = c[1]; Value h4_55831 = c[2]; 
(void)({ const Value t110731 = P15_55829; ({ const Value t110732[] = {({ const Value t110733[] = {Value((-9.0)), Value((-9.0)), add(w_55830, Value(9.0)), add(h4_55831, Value(9.0))}; call(G.bx_400, undefined, t110733, uint32_t(4)); }), listed({Value(150.0), Value(124.0), Value(78.0)})}; invoke(t110731, NM(116), SITE(73791), t110732, uint32_t(2)); }); });
return undefined;
}
// first 12460
Value w8157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56337 = c[0]; 
(void)({ const Value t112183 = P15_56337; ({ const Value t112184[] = {({ const Value t112185[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112185, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t112183, NM(116), SITE(74213), t112184, uint32_t(2)); }); });
(void)({ const Value t112186 = P15_56337; ({ const Value t112187[] = {({ const Value t112188[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112188, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t112186, NM(127), SITE(74214), t112187, uint32_t(4)); }); });
(void)({ const Value t112189 = P15_56337; ({ const Value t112190[] = {({ const Value t112191[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112191, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t112189, NM(117), SITE(74215), t112190, uint32_t(4)); }); });
return undefined;
}
// back 13568
Value w8241(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56513 = c[0]; 
(void)({ const Value t113449 = P15_56513; ({ const Value t113450[] = {({ const Value t113451[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx3_445, undefined, t113451, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.12), TX(92), Value(0.1)}), listed({Value(0.3), TX(70), Value(0.04)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(0.9), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t113449, NM(131), SITE(74565), t113450, uint32_t(4)); }); });
(void)f117(P15_56513, 121.0, 122.0, 390.0, made(SHAPE(1418), {listed({Value(30.0), Value(74.0)})}));
{ double y_56514 = 140.0;
for (; (y_56514 < 380.0); (void)(y_56514 = (y_56514 + 22.0))) {
(void)({ const Value t113453 = P15_56513; ({ const Value t113454[] = {glue({TX(7070), Value(y_56514), TX(7071), Value((y_56514 - 3.0))}), Value(1.6), TX(119), Value(0.8)}; invoke(t113453, NM(128), SITE(74566), t113454, uint32_t(4)); }); });
} }
(void)f118(P15_56513, 118.0, undefined);
(void)({ const Value t113455[] = {P15_56513, Value(128.0)}; call(G.sheets_522, undefined, t113455, uint32_t(2)); });
(void)({ const Value t113456[] = {P15_56513, Value(118.0), Value(393.4)}; call(G.tops_524, undefined, t113456, uint32_t(3)); });
(void)({ const Value t113457[] = {P15_56513, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_523, undefined, t113457, uint32_t(4)); });
return undefined;
}
// first 13629
Value w8246(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56521 = c[0]; 
(void)({ const Value t113524[] = {P15_56521, Value(118.0), Value(122.0)}; call(G.deck_529, undefined, t113524, uint32_t(3)); });
return undefined;
}
// function 16157
Value w8438(const Call& c) { (void)c;   const Value P15_57017 = c.fn->held_()[0];   
return f132(P15_57017, 98.0, 112.0, 90.0);
}
// bonnet 16566
Value w8466(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57121 = c[0]; 
Value d_57122 = ({ const Value t116990[] = {TX(7404)}; call(G.s_576, undefined, t116990, uint32_t(1)); });
(void)({ const Value t116991 = P15_57121; ({ const Value t116992[] = {d_57122}; invoke(t116991, NM(116), SITE(75760), t116992, uint32_t(1)); }); });
(void)({ const Value t116993 = P15_57121; ({ const Value t116994[] = {d_57122, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.52)})})}; invoke(t116993, NM(127), SITE(75761), t116994, uint32_t(4)); }); });
(void)({ const Value t116995 = P15_57121; ({ const Value t116996[] = {({ const Value t116997[] = {TX(7405)}; call(G.s_576, undefined, t116997, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t116995, NM(117), SITE(75762), t116996, uint32_t(4)); }); });
(void)({ const Value t116998 = P15_57121; ({ const Value t116999[] = {({ const Value t117000[] = {TX(7406)}; call(G.s_576, undefined, t117000, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t116998, NM(117), SITE(75763), t116999, uint32_t(4)); }); });
return undefined;
}
// function 19790
Value w8573(const Call& c) { Globals& G = *now_; (void)c;     Value e_57764 = c[0]; 
return made(SHAPE(1444), {get(e_57764, NM(267), SITE(77291)), ({ const Value t121121[] = {get(e_57764, NM(117), SITE(77292))}; call(G.over_645, undefined, t121121, uint32_t(1)); }), (truthy(lengthOf(get(e_57764, NM(2879), SITE(77294)), SITE(77295))) ? ({ const Value t121122[] = {get(e_57764, NM(2879), SITE(77293))}; call(G.over_645, undefined, t121122, uint32_t(1)); }) : null)});
}
// grown 19997
Value w8583(const Call& c) { (void)c;     Value l_57782 = c[0]; Value g_57783 = c[1]; 
return ({ const Value t121156 = l_57782; ({ const Value t121157[] = {Value(function(w8584, "", 1, {g_57783}, 2))}; invoke(t121156, NM(16), SITE(77324), t121157, uint32_t(1)); }); });
}
// fromSide 20041
Value w8606(const Call& c) { Globals& G = *now_; (void)c;     Value key7_57837 = c[0]; Value S44_57838 = c[1]; Value t121257 = c[2]; if (t121257.undef()) t121257 = ({ const Value t121258 = G.BARE_651; ({ const Value t121259[] = {key7_57837}; invoke(t121258, NM(84), SITE(77366), t121259, uint32_t(1)); }); }); Value bare6_57839 = t121257; 
return ({ const Value t121260[] = {add(TX(295), key7_57837), Value(function(w8607, "", 0, {S44_57838, bare6_57839}, 2))}; call(G.shape3_664, undefined, t121260, uint32_t(2)); });
}
// function 23999
Value w8655(const Call& c) { (void)c;     Value a2_57999 = c[0]; 
return element(a2_57999, 0.0);
}
// once 25397
Value w8688(const Call& c) { (void)c;     Value n3_58069 = c[0]; Value f3_58070 = c[1]; 
return Value(function(w8689, "", 1, {n3_58069, f3_58070}, 2));
}
// D11 25444
double f8706(Value m3_58138, Value n3_58139) { 
return ({ const double t121883 = ({ double t121882 = ({ Value t121880 = element(m3_58138, 0.0); (num(t121880) - num(element(n3_58139, 0.0))); }); Jhypot(t121882, ({ Value t121881 = element(m3_58138, 1.0); (num(t121881) - num(element(n3_58139, 1.0))); })); }); truthy(t121883) ? t121883 : 0.000001; });
}
// side1 27356
Value w8792(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58533 = c[0]; 
Value a2_58534 = ({ const Value t125753 = q2_58533; ({ const Value t125754[] = {TX(67)}; invoke(t125753, NM(20), SITE(78967), t125754, uint32_t(1)); }); });
(void)({ const Value t125756 = ({ const Value t125755[] = {element(a2_58534, 0.0)}; call(G.corner_783, undefined, t125755, uint32_t(1)); }); put(a2_58534, Value(0.0), t125756); t125756; });
(void)({ const Value t125757 = a2_58534; ({ const Value t125758[] = {({ const Value t125759[] = {({ const Value t125760 = a2_58534; invoke(t125760, NM(79), SITE(78968), nullptr, uint32_t(0)); })}; call(G.corner_783, undefined, t125759, uint32_t(1)); })}; invoke(t125757, NM(2), SITE(78969), t125758, uint32_t(1)); }); });
return ({ const Value t125761 = a2_58534; ({ const Value t125762[] = {TX(67)}; invoke(t125761, NM(17), SITE(78970), t125762, uint32_t(1)); }); });
}
// front 29166
Value w8883(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58972 = c[0]; 
Value D11_58973 = ({ const Value t128014[] = {G.F35_824}; call(G.sym_803, undefined, t128014, uint32_t(1)); });
(void)({ const Value t128015 = P15_58972; ({ const Value t128016[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t128015, NM(150), SITE(79858), t128016, uint32_t(3)); }); });
(void)({ const Value t128017 = P15_58972; ({ const Value t128018[] = {D11_58973}; invoke(t128017, NM(116), SITE(79859), t128018, uint32_t(1)); }); });
(void)({ const Value t128019[] = {P15_58972, D11_58973, Value(84.7), Value(19.0), Value(137.5)}; call(G.round6_807, undefined, t128019, uint32_t(5)); });
(void)({ const Value t128020[] = {P15_58972, D11_58973, Value(21.0), Value(25.0), Value(30.0), TX(113), Value(0.2)}; call(G.band3_808, undefined, t128020, uint32_t(7)); });
Value W9_58974 = TX(9310);
(void)({ const Value t128021[] = {P15_58972, W9_58974, TX(9311), Value(92.0), Value(129.0)}; call(G.pane3_810, undefined, t128021, uint32_t(5)); });
(void)({ const Value t128022 = P15_58972; ({ const Value t128023[] = {TX(9312), Value(0.9), TX(70), Value(1.0)}; invoke(t128022, NM(117), SITE(79860), t128023, uint32_t(4)); }); });
(void)({ const Value t128024 = P15_58972; ({ const Value t128025[] = {TX(9313), Value(0.9), TX(70), Value(1.0)}; invoke(t128024, NM(117), SITE(79861), t128025, uint32_t(4)); }); });
Value N8_58975 = TX(9314);
(void)({ const Value t128026 = P15_58972; ({ const Value t128027[] = {N8_58975, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.65)}), listed({Value(0.45), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.18)})})}; invoke(t128026, NM(127), SITE(79862), t128027, uint32_t(4)); }); });
(void)({ const Value t128028 = P15_58972; ({ const Value t128029[] = {TX(9315), Value(0.5), TX(123), Value(0.8)}; invoke(t128028, NM(128), SITE(79863), t128029, uint32_t(4)); }); });
(void)({ const Value t128030 = P15_58972; ({ const Value t128031[] = {TX(9316), Value(1.5), TX(281), Value(0.28)}; invoke(t128030, NM(128), SITE(79864), t128031, uint32_t(4)); }); });
(void)({ const Value t128032 = P15_58972; ({ const Value t128033[] = {({ const Value t128034[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_805, undefined, t128034, uint32_t(4)); }), TX(70), Value(0.8)}; invoke(t128032, NM(129), SITE(79865), t128033, uint32_t(3)); }); });
Value G22_58976 = TX(9317);
(void)({ const Value t128035 = P15_58972; ({ const Value t128036[] = {G22_58976, TX(152)}; invoke(t128035, NM(116), SITE(79866), t128036, uint32_t(2)); }); });
(void)({ const Value t128037 = P15_58972; ({ const Value t128038[] = {G22_58976, Value(0.4), TX(123), Value(0.8)}; invoke(t128037, NM(117), SITE(79867), t128038, uint32_t(4)); }); });
(void)({ const Value t128039 = P15_58972; ({ const Value t128040[] = {TX(9318), TX(70)}; invoke(t128039, NM(116), SITE(79868), t128040, uint32_t(2)); }); });
for (Walk t128041(listed({Value(67.2), Value(70.8)})); t128041.next();) { Value y_58980 = t128041.now();
(void)({ const Value t128042 = P15_58972; ({ const Value t128043[] = {glue({TX(9319), y_58980, TX(9320), add(y_58980, Value(0.5)), TX(9321), add(y_58980, Value(0.5)), TX(9322), y_58980}), Value(1.1), TX(129), Value(0.8)}; invoke(t128042, NM(117), SITE(79869), t128043, uint32_t(4)); }); });
}
Value L5_58977 = TX(9323);
(void)({ const Value t128044 = P15_58972; ({ const Value t128045[] = {L5_58977, TX(70)}; invoke(t128044, NM(129), SITE(79870), t128045, uint32_t(2)); }); });
(void)({ const Value t128046 = P15_58972; ({ const Value t128047[] = {TX(9324), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t128046, NM(129), SITE(79871), t128047, uint32_t(2)); }); });
(void)({ const Value t128048 = P15_58972; ({ const Value t128049[] = {({ const Value t128050[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_805, undefined, t128050, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t128048, NM(129), SITE(79872), t128049, uint32_t(2)); }); });
(void)({ const Value t128051 = P15_58972; ({ const Value t128052[] = {TX(117), ({ const Value t128053[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_805, undefined, t128053, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t128051, NM(133), SITE(79873), t128052, uint32_t(3)); }); });
(void)({ const Value t128054 = P15_58972; ({ const Value t128055[] = {TX(9325), Value(0.35), TX(129), Value(0.7)}; invoke(t128054, NM(128), SITE(79874), t128055, uint32_t(4)); }); });
(void)({ const Value t128056 = P15_58972; ({ const Value t128057[] = {TX(143), TX(9326), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t128056, NM(133), SITE(79875), t128057, uint32_t(3)); }); });
{ double x_58981 = 66.0;
for (; (x_58981 < 79.0); (void)(x_58981 = (x_58981 + 1.7))) {
(void)({ const Value t128059 = P15_58972; ({ const Value t128060[] = {glue({TX(89), Value(x_58981), TX(9327), Value(x_58981), TX(1), Value((72.6 - (Jpow(Jmax(0.0, (x_58981 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(129), Value(0.55)}; invoke(t128059, NM(128), SITE(79876), t128060, uint32_t(4)); }); });
} }
(void)({ const Value t128061 = P15_58972; ({ const Value t128062[] = {L5_58977, Value(0.45), TX(123), Value(0.8)}; invoke(t128061, NM(128), SITE(79877), t128062, uint32_t(4)); }); });
(void)({ const Value t128063 = P15_58972; ({ const Value t128064[] = {TX(9328), Value(0.4), TX(123), Value(0.6)}; invoke(t128063, NM(128), SITE(79878), t128064, uint32_t(4)); }); });
(void)({ const Value t128065 = P15_58972; ({ const Value t128066[] = {TX(9329), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128065, NM(127), SITE(79879), t128066, uint32_t(4)); }); });
Value K2_58978 = TX(9330);
(void)({ const Value t128067 = P15_58972; ({ const Value t128068[] = {K2_58978, TX(119)}; invoke(t128067, NM(129), SITE(79880), t128068, uint32_t(2)); }); });
(void)({ const Value t128069 = P15_58972; ({ const Value t128070[] = {K2_58978, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t128069, NM(135), SITE(79881), t128070, uint32_t(4)); }); });
(void)({ const Value t128071 = P15_58972; ({ const Value t128072[] = {K2_58978, Value(0.4), TX(123), Value(0.7)}; invoke(t128071, NM(128), SITE(79882), t128072, uint32_t(4)); }); });
Value M7_58979 = TX(9331);
(void)({ const Value t128073 = P15_58972; ({ const Value t128074[] = {M7_58979, TX(70)}; invoke(t128073, NM(116), SITE(79883), t128074, uint32_t(2)); }); });
for (Walk t128075(listed({Value(31.6), Value(35.0)})); t128075.next();) { Value y_58982 = t128075.now();
(void)({ const Value t128076 = P15_58972; ({ const Value t128077[] = {glue({TX(9332), y_58982, TX(9333), y_58982}), Value(0.7), TX(129), Value(0.5)}; invoke(t128076, NM(117), SITE(79884), t128077, uint32_t(4)); }); });
}
(void)({ const Value t128078 = P15_58972; ({ const Value t128079[] = {M7_58979, Value(0.45), TX(123), Value(0.7)}; invoke(t128078, NM(117), SITE(79885), t128079, uint32_t(4)); }); });
(void)({ const Value t128080 = P15_58972; ({ const Value t128081[] = {({ const Value t128082[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t128082, uint32_t(5)); }), TX(70)}; invoke(t128080, NM(116), SITE(79886), t128081, uint32_t(2)); }); });
(void)({ const Value t128083 = P15_58972; ({ const Value t128084[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t128083, NM(136), SITE(79887), t128084, uint32_t(4)); }); });
return undefined;
}
// function 29774
Value w8912(const Call& c) { (void)c;     const Value t129050 = listOf(c[0]); Value x_59147 = element(t129050, 0.0); Value y_59148 = element(t129050, 1.0); 
return listed({x_59147, y_59148});
}
// function 35084
Value w9129(const Call& c) { Globals& G = *now_; (void)c;     Value q2_60560 = c[0]; 
return glue({({ const Value t138591[] = {element(q2_60560, 0.0)}; call(G.N3_922, undefined, t138591, uint32_t(1)); }), TX(1), ({ const Value t138592[] = {element(q2_60560, 1.0)}; call(G.N3_922, undefined, t138592, uint32_t(1)); })});
}
// l 35678
Value w9222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61024 = c[0]; Value t139566 = c[1]; if (t139566.undef()) t139566 = Value(0.4); Value w_61025 = t139566; Value t139567 = c[2]; if (t139567.undef()) t139567 = TX(70); Value col_61026 = t139567; Value t139568 = c[3]; if (t139568.undef()) t139568 = Value(0.8); Value a2_61027 = t139568; Value t139569 = c[4]; if (t139569.undef()) t139569 = Value(0.0); Value o_61028 = t139569; 
(void)({ const Value t139570 = get(self, NM(876), SITE(84031)); ({ const Value t139571[] = {({ const Value t139572 = self; ({ const Value t139573[] = {t_61024, Value(false), o_61028}; invoke(t139572, NM(550), SITE(84032), t139573, uint32_t(3)); }); }), w_61025, col_61026, a2_61027}; invoke(t139570, NM(117), SITE(84033), t139571, uint32_t(4)); }); });
return undefined;
}
// function 35721
Value w9232(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t139656 = listOf(c[0]); Value u_61085 = element(t139656, 0.0); Value v_61086 = element(t139656, 1.0); Value c2_61087 = element(t139656, 2.0); 
return listed({Value((num(u_61085) * num(get(self, NM(103), SITE(84072))))), v_61086, c2_61087});
}
// crank4 36864
Value w9320(const Call& c) { (void)c;     Value D11_61414 = c[0]; Value b_61415 = c[1]; Value h4_61416 = c[2]; Value x_61417 = c[3]; Value y_61418 = c[4]; Value t141186 = c[5]; if (t141186.undef()) t141186 = TX(152); Value col_61419 = t141186; Value t141187 = c[6]; if (t141187.undef()) t141187 = TX(70); Value tip2_61420 = t141187; 
(void)({ const Value t141188 = D11_61414; ({ const Value t141189[] = {({ const Value t141190 = D11_61414; ({ const Value t141191[] = {b_61415, h4_61416, Value(2.4)}; invoke(t141190, NM(15), SITE(84840), t141191, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t141188, NM(116), SITE(84841), t141189, uint32_t(4)); }); });
(void)({ const Value t141192 = D11_61414; ({ const Value t141193[] = {({ const Value t141194 = D11_61414; ({ const Value t141195[] = {b_61415, h4_61416, Value(2.4)}; invoke(t141194, NM(15), SITE(84842), t141195, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141192, NM(48), SITE(84843), t141193, uint32_t(5)); }); });
(void)({ const Value t141196 = D11_61414; ({ const Value t141197[] = {listed({listed({b_61415, h4_61416}), listed({add(b_61415, x_61417), add(h4_61416, y_61418)})}), Value(1.7), col_61419, Value(1.0), Value(3.0)}; invoke(t141196, NM(117), SITE(84844), t141197, uint32_t(5)); }); });
(void)({ const Value t141198 = D11_61414; ({ const Value t141199[] = {listed({listed({Value((num(b_61415) - 0.3)), h4_61416}), listed({Value((num(add(b_61415, x_61417)) - 0.3)), add(h4_61416, y_61418)})}), Value(0.3), TX(92), Value(0.3), Value(3.0)}; invoke(t141198, NM(117), SITE(84845), t141199, uint32_t(5)); }); });
(void)({ const Value t141200 = D11_61414; ({ const Value t141201[] = {({ const Value t141202 = D11_61414; ({ const Value t141203[] = {add(b_61415, x_61417), add(h4_61416, y_61418), Value(2.0)}; invoke(t141202, NM(15), SITE(84846), t141203, uint32_t(3)); }); }), tip2_61420, Value(1.0), Value(6.0)}; invoke(t141200, NM(116), SITE(84847), t141201, uint32_t(4)); }); });
(void)({ const Value t141204 = D11_61414; ({ const Value t141205[] = {({ const Value t141206 = D11_61414; ({ const Value t141207[] = {add(b_61415, x_61417), add(h4_61416, y_61418), Value(2.0)}; invoke(t141206, NM(15), SITE(84848), t141207, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141204, NM(48), SITE(84849), t141205, uint32_t(5)); }); });
return undefined;
}
// room 37526
Value w9355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61563 = c[0]; Value w_61564 = c[1]; 
return Value((({ double t141852 = (num(get(self, NM(365), SITE(85168))) / 2.0); (t141852 - ({ double t141851 = ((({ Value t141850 = get(self, NM(365), SITE(85169)); (num(t141850) - num(get(self, NM(790), SITE(85170)))); }) / 2.0) * num(w_61564)); (t141851 / num(get(self, NM(703), SITE(85171)))); })); }) - std::fabs(num(u_61563))));
}
// blob3 38510
Value f9441(Value P15_61801, double cx_61802, double cy2_61803, double rx_61804, double ry2_61805, double low9_61806, double N8_61792, Value round14_61787, bool crown3_61790, bool stone3_61791, Value n3_61789, Value kind3_61786) { 
{ double e_61807 = 0.0;
for (; (e_61807 < N8_61792); (e_61807 = (e_61807 + 1.0))) {
{
double g_61808 = (((e_61807 / N8_61792) * M_PI) * 2.0);
(void)({ const Value t142206 = P15_61801; const Value t142207 = element(t142206, (truthy(e_61807) ? TX(257) : TX(258))); ({ const Value t142208[] = {Value((cx_61802 + ((std::cos(g_61808) * f9440(e_61807, round14_61787, crown3_61790, stone3_61791, n3_61789, kind3_61786)) * rx_61804))), Value((cy2_61803 + (Jmin(low9_61806, (std::sin(g_61808) * f9440(e_61807, round14_61787, crown3_61790, stone3_61791, n3_61789, kind3_61786))) * ry2_61805)))}; call(t142207, t142206, t142208, uint32_t(2)); }); });
}
} }
(void)({ const Value t142209 = P15_61801; invoke(t142209, NM(277), SITE(85451), nullptr, uint32_t(0)); });
return undefined;
}
// pt 38840
Value f9495(Value X_62130, double z_62131, double h4_62132, Value on14_62133, Value c2_62093, Value PX_62098, Value PY_62099, Value high4_62105) { 
return ({ const Value t142777 = c2_62093; const Value t142778 = element(t142777, (truthy(on14_62133) ? TX(257) : TX(258))); ({ const Value t142779[] = {({ const Value t142780[] = {X_62130, Value(z_62131)}; call(PX_62098, undefined, t142780, uint32_t(2)); }), ({ const Value t142781[] = {add(({ const Value t142782[] = {X_62130}; call(high4_62105, undefined, t142782, uint32_t(1)); }), Value(h4_62132)), Value(z_62131)}; call(PY_62099, undefined, t142781, uint32_t(2)); })}; call(t142778, t142777, t142779, uint32_t(2)); }); });
}
// winevillage 40542
Value w9589(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62501 = c[0]; Value i_62502 = c[1]; Value T6_62503 = c[2]; 
const Value t143352 = T6_62503; needObject(t143352); Value r4_62504 = get(t143352, NM(61), SITE(86343)); Value R6_62505 = ({ const Value t143353[] = {K2_62501}; call(G.river_1197, undefined, t143353, uint32_t(1)); }); double g_62506 = ({ double t143354 = Jmax(num(get(T6_62503, NM(302), SITE(86344))), 1.05); (t143354 / num(get(T6_62503, NM(302), SITE(86345)))); }); double m3_62507 = (num(get(T6_62503, NM(302), SITE(86346))) * g_62506); Value X0_62508 = get(T6_62503, NM(477), SITE(86347)); double y02_62509 = ({ Value t143357 = get(T6_62503, NM(8), SITE(86348)); Jmin(num(t143357), num(({ const Value t143355 = K2_62501; ({ const Value t143356[] = {(truthy(R6_62505) ? add(get(R6_62505, NM(702), SITE(86349)), Value(2.0)) : Value((-9.0))), get(i_62502, NM(493), SITE(86350))}; invoke(t143355, NM(593), SITE(86351), t143356, uint32_t(2)); }); }))); }); double n3_62510 = (9.0 + double(i32((num(({ const Value t143358[] = {Value(1.0)}; call(r4_62504, undefined, t143358, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_62511 = Value(array());
{ double j_62515 = 0.0;
for (; (j_62515 < n3_62510); (j_62515 = (j_62515 + 1.0))) {
{
double a2_62516 = ({ double t143361 = ((j_62515 - (n3_62510 / 2.0)) * 10.4); (t143361 + (num(({ const Value t143360[] = {Value(2.0), Value(j_62515)}; call(r4_62504, undefined, t143360, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_62516 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t143362 = l_62511; ({ const Value t143363[] = {listed({Value(a2_62516), Value((truthy(Jmod(j_62515, 2.0)) ? (5.0 + (3.0 * num(({ const Value t143364[] = {Value(3.0), Value(j_62515)}; call(r4_62504, undefined, t143364, uint32_t(2)); })))) : 0.0)), Value(j_62515)})}; invoke(t143362, NM(2), SITE(86352), t143363, uint32_t(1)); }); });
}
} }
(void)({ const Value t143365 = l_62511; ({ const Value t143366[] = {Value(function(w9590, "", 2, {}, 2))}; invoke(t143365, NM(78), SITE(86353), t143366, uint32_t(1)); }); });
Value P15_62512 = ({ const Value t143367[] = {K2_62501, X0_62508, Value(y02_62509), Value(m3_62507), get(T6_62503, NM(49), SITE(86354))}; call(G.pen_1193, undefined, t143367, uint32_t(5)); }); Value wall6_62513 = listed({({ const Value t143368 = T6_62503; ({ const Value t143369[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t143368, NM(559), SITE(86355), t143369, uint32_t(1)); }); }), ({ const Value t143370 = K2_62501; ({ const Value t143371[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t143372 = get(K2_62501, NM(207), SITE(86356)); ({ const Value t143373[] = {({ const Value t143374[] = {Value(8.0)}; call(r4_62504, undefined, t143374, uint32_t(1)); })}; invoke(t143372, NM(577), SITE(86357), t143373, uint32_t(1)); }); }))))}; invoke(t143370, NM(555), SITE(86358), t143371, uint32_t(2)); }); })}); Value slate_62514 = (less(get(K2_62501, NM(613), SITE(86361)), Value(0.4), 1) ? ({ const Value t143375 = T6_62503; ({ const Value t143376[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t143375, NM(559), SITE(86359), t143376, uint32_t(1)); }); }) : ({ const Value t143377 = T6_62503; ({ const Value t143378[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t143377, NM(559), SITE(86360), t143378, uint32_t(1)); }); }));
(void)({ const double t143379 = 0.8; set(get(K2_62501, NM(186), SITE(86362)), NM(290), Value(t143379), SITE(86363)); t143379; });
for (Walk t143380(l_62511); t143380.next();) { const Value t143381 = listOf(t143380.now()); Value a2_62519 = element(t143381, 0.0); Value up6_62520 = element(t143381, 1.0); Value j_62521 = element(t143381, 2.0);
if (truthy(up6_62520)) {
(void)({ Value t143384 = add(X0_62508, Value((num(a2_62519) * m3_62507))); double t143385 = (y02_62509 - (num(up6_62520) * m3_62507)); f536(K2_62501, t143384, Value(t143385), Value((m3_62507 * 0.95)), made(SHAPE(1520), {Value((7.5 + (3.0 * num(({ const Value t143382[] = {Value(4.0), j_62521}; call(r4_62504, undefined, t143382, uint32_t(2)); }))))), Value(2.0), add(get(i_62502, NM(492), SITE(86364)), j_62521), get(T6_62503, NM(559), SITE(86365)), get(T6_62503, NM(49), SITE(86366)), Value(less(({ const Value t143383[] = {Value(6.0), j_62521}; call(r4_62504, undefined, t143383, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t143386 = P15_62512; ({ const Value t143387[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall6_62513}; invoke(t143386, NM(476), SITE(86367), t143387, uint32_t(5)); }); });
(void)({ const Value t143388 = P15_62512; ({ const Value t143389[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_62514}; invoke(t143388, NM(562), SITE(86368), t143389, uint32_t(2)); }); });
(void)({ const Value t143390 = P15_62512; ({ const Value t143391[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall6_62513}; invoke(t143390, NM(476), SITE(86369), t143391, uint32_t(5)); }); });
(void)({ const Value t143392 = P15_62512; ({ const Value t143393[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_62514}; invoke(t143392, NM(562), SITE(86370), t143393, uint32_t(2)); }); });
(void)({ const Value t143394 = P15_62512; ({ const Value t143395[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t143396[] = {K2_62501, Value(0.1)}; call(G.pane5_1194, undefined, t143396, uint32_t(2)); }), Value(false)}; invoke(t143394, NM(476), SITE(86371), t143395, uint32_t(6)); }); });
for (Walk t143397(l_62511); t143397.next();) { const Value t143398 = listOf(t143397.now()); Value a2_62522 = element(t143398, 0.0); Value up6_62523 = element(t143398, 1.0); Value j_62524 = element(t143398, 2.0);
if (!truthy(up6_62523)) {
(void)({ Value t143402 = add(X0_62508, Value((num(a2_62522) * m3_62507))); f536(K2_62501, t143402, Value(y02_62509), Value(m3_62507), made(SHAPE(1520), {Value((7.5 + (3.0 * num(({ const Value t143399[] = {Value(4.0), j_62524}; call(r4_62504, undefined, t143399, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t143400[] = {Value(5.0), j_62524}; call(r4_62504, undefined, t143400, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_62502, NM(492), SITE(86372)), j_62524), get(T6_62503, NM(559), SITE(86373)), get(T6_62503, NM(49), SITE(86374)), Value(less(({ const Value t143401[] = {Value(6.0), j_62524}; call(r4_62504, undefined, t143401, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t143403 = P15_62512; ({ const Value t143404[] = {Value((((-(n3_62510 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_62510 * 10.4) + 16.0)), Value(3.1), ({ const Value t143405 = T6_62503; ({ const Value t143406[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t143405, NM(559), SITE(86375), t143406, uint32_t(1)); }); })}; invoke(t143403, NM(476), SITE(86376), t143404, uint32_t(5)); }); });
return undefined;
}
// function 40788
Value w9608(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_62696 = c.fn->held_()[0]; const double up6_62689 = num(c.fn->held_()[1]);  Value q2_62698 = c[0]; Value e_62699 = c[1]; 
return ({ const Value t143969[] = {element(n3_62696, e_62699), q2_62698, Value(up6_62689)}; call(G.mix3_265, undefined, t143969, uint32_t(3)); });
}
// function 40833
Value w9623(const Call& c) { (void)c;   const Value c2_62720 = c.fn->held_()[0];   
return ({ const Value t144178 = c2_62720; invoke(t144178, NM(204), SITE(86896), nullptr, uint32_t(0)); });
}
// function 41340
Value w9656(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_62962 = c.fn->held_()[0]; const Value P15_62961 = c.fn->held_()[1]; const Value r4_62964 = c.fn->held_()[2]; const Value seed2_62965 = c.fn->held_()[3];   
return ({ const Value t144638 = element(G.CHURCH_1226, kind3_62962); ({ const Value t144639[] = {P15_62961, r4_62964, seed2_62965}; invoke(t144638, NM(451), SITE(87126), t144639, uint32_t(3)); }); });
}
// lit8 42411
Value f9798(double n3_63610, Value K2_63597, Value P15_63601, Value L5_63608) { Globals& G = *now_; 
return ({ const Value t146334 = K2_63597; ({ const Value t146335[] = {({ const Value t146336 = K2_63597; ({ const Value t146337[] = {({ const Value t146338[] = {G.GLASS3_1326}; call(P15_63601, undefined, t146338, uint32_t(1)); }), G.WARM6_1327, Value((0.85 * num(({ const Value t146339 = L5_63608; ({ const Value t146340[] = {Value((0.2 + (0.3 * n3_63610))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t146339, NM(220), SITE(88214), t146340, uint32_t(4)); }); }))))}; invoke(t146336, NM(556), SITE(88215), t146337, uint32_t(3)); }); })}; invoke(t146334, NM(555), SITE(88216), t146335, uint32_t(1)); }); });
}
// function 42645
Value w9830(const Call& c) { (void)c;   const Value s2_63741 = c.fn->held_()[0];  Value i_63742 = c[0]; 
return ({ const Value t146695[] = {({ const Value t146696 = s2_63741; ({ const Value t146697[] = {i_63742, add(i_63742, Value(2.0))}; invoke(t146696, NM(74), SITE(88442), t146697, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(88441)), undefined, t146695, uint32_t(2)); });
}
// kid 43565
Value w9899(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64162 = c[0]; Value i_64163 = c[1]; Value t147714 = c[2]; if (t147714.undef()) t147714 = Value(object()); Value o_64164 = t147714; 
return ({ Obj* t147715 = object(5); copyInto(t147715, ({ const Value t147716 = K2_64162; ({ const Value t147717[] = {i_64163}; invoke(t147716, NM(631), SITE(89155), t147717, uint32_t(1)); }); })); t147715->put(NM(152), Value(0.64)); t147715->put(NM(297), Value((less(get(K2_64162, NM(613), SITE(89156)), Value(0.4), 1) ? 3.0 : 0.0))); t147715->put(NM(469), element(G.HATS_1355, Jmod(std::fabs(num(i_64163)), 5.0))); copyInto(t147715, o_64164); Value{t147715}; });
}
// placed2 49760
Value w10283(const Call& c) { (void)c;     Value J4_66489 = c[0]; Value x_66490 = c[1]; Value y_66491 = c[2]; 

return ({ Obj* t154042 = object(6); copyInto(t154042, J4_66489); t154042->put(NM(246), f10284(get(J4_66489, NM(246), SITE(93208)), x_66490, y_66491)); t154042->put(NM(254), f10284(get(J4_66489, NM(254), SITE(93209)), x_66490, y_66491)); t154042->put(NM(255), f10284(get(J4_66489, NM(255), SITE(93210)), x_66490, y_66491)); t154042->put(NM(257), ({ const Value t154043 = get(J4_66489, NM(257), SITE(93211)); ({ const Value t154044[] = {Value(function(w10285, "", 1, {x_66490, y_66491}, 2))}; invoke(t154043, NM(16), SITE(93212), t154044, uint32_t(1)); }); })); t154042->put(NM(258), ({ const Value t154045 = get(J4_66489, NM(258), SITE(93213)); ({ const Value t154046[] = {Value(function(w10286, "", 1, {x_66490, y_66491}, 2))}; invoke(t154045, NM(16), SITE(93214), t154046, uint32_t(1)); }); })); Value{t154042}; });
}
// crank6 49862
Value w10308(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66542 = c[0]; Value R6_66543 = c[1]; Value turn8_66544 = c[2]; Value T6_66545 = c[3]; Value w_66546 = c[4]; 
const Value t154135 = listOf(get(R6_66543, NM(803), SITE(93258))); Value x_66547 = element(t154135, 0.0); Value y_66548 = element(t154135, 1.0); Value r4_66549 = element(t154135, 2.0); double t_66550 = ({ double t154138 = ({ double t154137 = Jround(({ double t154136 = (num(turn8_66544) / G.TAU13_1534); (t154136 * G.STEPS2_1572); })); (t154137 / G.STEPS2_1572); }); (t154138 * G.TAU13_1534); });
(void)({ const Value t154140 = ({ const Value t154139[] = {TX(11797)}; call(T6_66545, undefined, t154139, uint32_t(1)); }); set(c2_66542, NM(289), t154140, SITE(93259)); t154140; });
(void)({ const Value t154142 = ({ const Value t154141[] = {Value(3.0), Value((num(w_66546) * 100.0))}; call(G.max_1536, undefined, t154141, uint32_t(2)); }); set(c2_66542, NM(290), t154142, SITE(93260)); t154142; });
(void)({ const Value t154143 = c2_66542; invoke(t154143, NM(119), SITE(93261), nullptr, uint32_t(0)); });
(void)({ const Value t154144 = c2_66542; ({ const Value t154145[] = {Value((num(x_66547) - (num(({ const Value t154146[] = {Value(t_66550)}; call(G.cos_1540, undefined, t154146, uint32_t(1)); })) * num(r4_66549)))), Value((num(y_66548) - (num(({ const Value t154147[] = {Value(t_66550)}; call(G.sin_1539, undefined, t154147, uint32_t(1)); })) * num(r4_66549))))}; invoke(t154144, NM(326), SITE(93262), t154145, uint32_t(2)); }); });
(void)({ const Value t154148 = c2_66542; ({ const Value t154149[] = {add(x_66547, Value((num(({ const Value t154150[] = {Value(t_66550)}; call(G.cos_1540, undefined, t154150, uint32_t(1)); })) * num(r4_66549)))), add(y_66548, Value((num(({ const Value t154151[] = {Value(t_66550)}; call(G.sin_1539, undefined, t154151, uint32_t(1)); })) * num(r4_66549))))}; invoke(t154148, NM(276), SITE(93263), t154149, uint32_t(2)); }); });
(void)({ const Value t154152 = c2_66542; invoke(t154152, NM(291), SITE(93264), nullptr, uint32_t(0)); });
return undefined;
}
// function 51619
Value w10433(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_66985 = c.fn->held_()[0]; const Value t_66986 = c.fn->held_()[1];  Value q2_67000 = c[0]; 
if (less(get(q2_67000, NM(126), SITE(94421)), Value(0.0), 1)) {
{
({ const Value t155367 = q2_67000; const Value t155369 = get(t155367, NM(126), SITE(94422)); const double t155370 = (num(t155369) - 1.0); set(t155367, NM(126), Value(t155370), SITE(94423)); t155370; });
(void)({ const Value t155371 = out10_66985; ({ const Value t155372[] = {made(SHAPE(1626), {get(q2_67000, NM(80), SITE(94424)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t155371, NM(2), SITE(94425), t155372, uint32_t(1)); }); });
}
}
if ((((num(t_66986) - num(get(q2_67000, NM(174), SITE(94426)))) < 0.7) && less(t_66986, get(q2_67000, NM(174), SITE(94427)), 3))) {
return Value(true);
}
(void)({ const Value t155373 = get(self, NM(735), SITE(94428)); ({ const Value t155374[] = {get(q2_67000, NM(80), SITE(94429))}; invoke(t155373, NM(2), SITE(94430), t155374, uint32_t(1)); }); });
return Value(false);
}
// function 51824
Value w10451(const Call& c) { (void)c;     Value i_67108 = c[0]; 
return Value(((equal(get(i_67108, NM(83), SITE(94746)), TX(54)) || equal(get(i_67108, NM(83), SITE(94747)), TX(55))) || equal(get(i_67108, NM(83), SITE(94748)), TX(369))));
}
// function 52675
Value w10532(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_67547 = c[0]; 
return ({ const Value t156652 = self; ({ const Value t156653[] = {o_67547}; invoke(t156652, NM(417), SITE(95753), t156653, uint32_t(1)); }); });
}
// clear 53839
Value w10616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68104 = c[0]; Value at19_68105 = c[1]; Value g_68106 = c[2]; 
Value need3_68107 = ({ const Value t158306 = self; ({ const Value t158307[] = {o_68104}; invoke(t158306, NM(1320), SITE(97476), t158307, uint32_t(1)); }); });
if ((less(at19_68105, Value((num(need3_68107) - 0.03)), 3) || ({ Value t158310 = ({ double t158309 = (num(at19_68105) * G.LANE4_1723); add(Value(t158309), ({ const Value t158308[] = {o_68104}; call(G.halfOf_1700, undefined, t158308, uint32_t(1)); })); }); less(t158310, get(self, NM(595), SITE(97477)), 0); }))) {
return Value(true);
}
Value to2_68108 = (equal(get(o_68104, NM(2985), SITE(97480)), Value(2.0)) ? get(o_68104, NM(1136), SITE(97478)) : get(o_68104, NM(2986), SITE(97479)));
if (((equal(to2_68108, ({ 0.0; undefined; })) || less(at19_68105, Value((num(get(o_68104, NM(81), SITE(97481))) - 0.01)), 0)) || !less(to2_68108, Value((num(need3_68107) - 0.03)), 3))) {
return Value(false);
}
double miss_68109 = (num(need3_68107) - num(get(o_68104, NM(81), SITE(97482)))); double u_68110 = ({ Value t158311 = get(o_68104, NM(296), SITE(97483)); (num(t158311) - num(get(get(self, NM(790), SITE(97484)), NM(296), SITE(97485)))); });
return Value(((miss_68109 <= 0.0) || (less(g_68106, Value(0.0), 1) && (less(get(o_68104, NM(296), SITE(97488)), Value(4.0), 0) ? ({ double t158314 = (num(g_68106) - 0.3); less(Value(t158314), ({ const Value t158312 = self; ({ const Value t158313[] = {o_68104, Value(miss_68109)}; invoke(t158312, NM(617), SITE(97486), t158313, uint32_t(2)); }); }), 1); }) : ({ double t158317 = (num(g_68106) / Jmax(0.5, u_68110)); less(Value(t158317), ({ const Value t158315 = self; ({ const Value t158316[] = {o_68104, Value(miss_68109)}; invoke(t158315, NM(2742), SITE(97487), t158316, uint32_t(2)); }); }), 1); })))));
}
// function 54260
Value w10649(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_68253 = c[0]; 
return ({ const bool t158821 = !truthy(element(q2_68253, 3.0)); t158821 ? Value(t158821) : ({ const Value t158818 = q2_68253; const Value t158819 = element(t158818, Value(3.0)); ({ const Value t158820[] = {get(self, NM(219), SITE(98023))}; call(t158819, t158818, t158820, uint32_t(1)); }); }); });
}
// pits 56494
Value w10846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69366 = c[0]; Value b_69367 = c[1]; 
Value out10_69368 = Value(array());
{ Value j_69369 = ({ const Value t161810[] = {Value(({ double t161811 = (num(a2_69366) - 14.0); (t161811 / G.CELL6_1813); }))}; call(G.floor_1820, undefined, t161810, uint32_t(1)); });
for (; ({ double t161813 = ({ Value t161812 = j_69369; (num(t161812) * G.CELL6_1813); }); less(Value(t161813), add(b_69367, Value(14.0)), 0); }); (j_69369 = Value((num(j_69369) + 1.0)))) {
for (Walk t161814(({ const Value t161815 = self; ({ const Value t161816[] = {j_69369}; invoke(t161815, NM(1215), SITE(100942), t161816, uint32_t(1)); }); })); t161814.next();) { Value m3_69370 = t161814.now();
if (truthy(({ const Value t161820 = ({ const Value t161818 = get(m3_69370, NM(648), SITE(100943)); !truthy(t161818) ? t161818 : Value(less(({ Value t161817 = get(get(m3_69370, NM(648), SITE(100944)), NM(103), SITE(100945)); add(t161817, get(get(m3_69370, NM(648), SITE(100946)), NM(85), SITE(100947))); }), a2_69366, 1)); }); !truthy(t161820) ? t161820 : Value(less(Value(({ Value t161819 = get(get(m3_69370, NM(648), SITE(100948)), NM(103), SITE(100949)); (num(t161819) - num(get(get(m3_69370, NM(648), SITE(100950)), NM(85), SITE(100951)))); })), b_69367, 0)); }))) {
(void)({ const Value t161821 = out10_69368; ({ const Value t161822[] = {get(m3_69370, NM(648), SITE(100952))}; invoke(t161821, NM(2), SITE(100953), t161822, uint32_t(1)); }); });
}
}
} }
return out10_69368;
}
// P5 57722
Value w10994(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69605 = c[0]; 
return (G.DOM3_1874 ? ({ const Value t162217[] = {s2_69605}; construct(global(NM(274), SITE(101012)), t162217, uint32_t(1)); }) : s2_69605);
}
// trace3 59582
Value w11013(const Call& c) { (void)c;     Value c2_69711 = c[0]; Value l_69712 = c[1]; Value t162379 = c[2]; if (t162379.undef()) t162379 = Value(0.55); Value k_69713 = t162379; 
Value n3_69714 = lengthOf(l_69712, SITE(101089)); double t_69715 = (num(k_69713) / 3.0);
(void)({ const Value t162380 = c2_69711; ({ const Value t162381[] = {element(element(l_69712, 0.0), 0.0), element(element(l_69712, 0.0), 1.0)}; invoke(t162380, NM(326), SITE(101090), t162381, uint32_t(2)); }); });
{ double i_69716 = 0.0;
for (; less(Value(i_69716), n3_69714, 0); (i_69716 = (i_69716 + 1.0))) {
{
Value p_69717 = element(l_69712, Jmod((num(add(Value(i_69716), n3_69714)) - 1.0), num(n3_69714))); Value a2_69718 = element(l_69712, i_69716); Value b_69719 = element(l_69712, Jmod((i_69716 + 1.0), num(n3_69714))); Value q2_69720 = element(l_69712, Jmod((i_69716 + 2.0), num(n3_69714)));
(void)({ const Value t162383 = c2_69711; ({ const Value t162384[] = {({ Value t162386 = element(a2_69718, 0.0); add(t162386, Value((({ Value t162385 = element(b_69719, 0.0); (num(t162385) - num(element(p_69717, 0.0))); }) * t_69715))); }), ({ Value t162388 = element(a2_69718, 1.0); add(t162388, Value((({ Value t162387 = element(b_69719, 1.0); (num(t162387) - num(element(p_69717, 1.0))); }) * t_69715))); }), Value(({ Value t162390 = element(b_69719, 0.0); (num(t162390) - (({ Value t162389 = element(q2_69720, 0.0); (num(t162389) - num(element(a2_69718, 0.0))); }) * t_69715)); })), Value(({ Value t162392 = element(b_69719, 1.0); (num(t162392) - (({ Value t162391 = element(q2_69720, 1.0); (num(t162391) - num(element(a2_69718, 1.0))); }) * t_69715)); })), element(b_69719, 0.0), element(b_69719, 1.0)}; invoke(t162383, NM(338), SITE(101091), t162384, uint32_t(6)); }); });
}
} }
(void)({ const Value t162393 = c2_69711; invoke(t162393, NM(277), SITE(101092), nullptr, uint32_t(0)); });
return undefined;
}
// function 60888
Value w11065(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_69920 = c.fn->held_()[0]; const Value side8_69921 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(4), SITE(101330)), NM(482), SITE(101331)))) {
return Value(array());
}
double m3_69922 = ({ double t162754 = G.CELL7_1971; (t162754 / G.STEP4_1972); }); double N8_69923 = (m3_69922 + (2.0 * G.PAD_1973));
Value v_69925 = ({ const Value t162755 = global(NM(122), SITE(101332)); ({ const Value t162756[] = {made(SHAPE(6), {Value(N8_69923)}), Value(function(w11067, "", 2, {side8_69921, n3_69920, Value(m3_69922), self}, 2))}; invoke(t162755, NM(123), SITE(101333), t162756, uint32_t(2)); }); });

(void)(v_69925 = ({ Value t162758 = ({ Value t162757 = v_69925; f11068(t162757, G.HOLE_1974, true); }); f11068(t162758, G.HOLE_1974, false); }));
(void)(v_69925 = ({ Value t162760 = ({ Value t162759 = v_69925; f11068(t162759, G.LONG3_1975, false); }); f11068(t162760, G.LONG3_1975, true); }));
Value cut3_69927 = ({ const Value t162761 = v_69925; ({ const Value t162762[] = {Value(function(w11070, "", 2, {side8_69921, n3_69920, Value(m3_69922), self}, 2))}; invoke(t162761, NM(16), SITE(101334), t162762, uint32_t(1)); }); });
return ({ const Value t162763 = cut3_69927; ({ const Value t162764[] = {Value(G.PAD_1973), Value((N8_69923 - G.PAD_1973))}; invoke(t162763, NM(74), SITE(101335), t162764, uint32_t(2)); }); });
}
// cap5 60918
Value w11074(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side8_69959 = c.fn->held_()[0];  Value X_69963 = c[0]; Value d_69964 = c[1]; 
return Value((!truthy(({ const Value t162823 = self; ({ const Value t162824[] = {Value(std::floor(({ Value t162825 = add(X_69963, d_69964); (num(t162825) / G.STEP4_1972); }))), side8_69959}; invoke(t162823, NM(220), SITE(101366), t162824, uint32_t(2)); }); })) && !equal(({ const Value t162826 = self; ({ const Value t162827[] = {add(X_69963, d_69964), side8_69959}; invoke(t162826, NM(656), SITE(101367), t162827, uint32_t(2)); }); }), TX(495))));
}
// free 61244
Value w11124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_70137 = c[0]; Value U2_70138 = c[1]; Value mid6_70139 = c[2]; Value things21_70140 = c[3]; Value V5_70141 = c[4]; 
Value q2_70142 = f1165(o_70137, U2_70138, mid6_70139, things21_70140, ({ const Value t163217[] = {Value(150.0), Value((24.0 + (num(V5_70141) * 5.0)))}; call(G.min6_1995, undefined, t163217, uint32_t(2)); }), MISSING, undefined, undefined, undefined);
return Value((({ Value t163218 = get(q2_70142, NM(1072), SITE(101636)); !equal(t163218, ({ 0.0; undefined; })); }) && (!truthy(get(q2_70142, NM(1070), SITE(101637))) || ({ Value t163222 = get(q2_70142, NM(735), SITE(101638)); less(t163222, ({ Value t163221 = ({ Value t163220 = get(q2_70142, NM(1072), SITE(101639)); add(t163220, ({ const Value t163219[] = {get(o_70137, NM(85), SITE(101640)), Value(1.9)}; call(G.need_2027, undefined, t163219, uint32_t(2)); })); }); add(t163221, Value((num(V5_70141) * 0.8))); }), 1); }))));
}
// function 61920
Value w11179(const Call& c) { (void)c;   const Value x02_70308 = c.fn->held_()[0]; const Value x12_70309 = c.fn->held_()[1];  Value y_70311 = c[0]; 
return listed({listed({x02_70308, y_70311}), listed({x12_70309, y_70311})});
}
// roomOf 62740
Value w11230(const Call& c) { Globals& G = *now_; (void)c;     Value world_70623 = c[0]; Value i_70624 = c[1]; 
Value R6_70625 = ({ const Value t164788 = G.made4_2087; ({ const Value t164789[] = {i_70624}; invoke(t164788, NM(75), SITE(102611), t164789, uint32_t(1)); }); });
if (({ Value t164790 = R6_70625; equal(t164790, ({ 0.0; undefined; })); })) {
{
Value s2_70626 = get(get(world_70623, NM(104), SITE(102612)), NM(779), SITE(102613)); Value rk_70627 = ({ const Value t164791[] = {get(get(world_70623, NM(104), SITE(102614)), NM(80), SITE(102615)), i_70624}; call(G.kindOf2_1303, undefined, t164791, uint32_t(2)); }); Value q2_70628 = (truthy(({ const Value t164806 = element(G.ROOMS_2064, rk_70627); truthy(t164806) ? t164806 : ({ Value t164804; t164804 = ({ const Value t164805 = s2_70626; if (t164805.none()) goto L164803; get(t164805, NM(636), SITE(102621)); }); L164803: t164804; }); })) ? ({ const Value t164797 = element(G.ROOMS_2064, rk_70627); truthy(t164797) ? t164797 : ({ Value t164793; t164793 = ({ const Value t164794 = s2_70626; const Value t164795 = get(t164794, NM(673), SITE(102616)); if (t164795.none()) goto L164792; ({ const Value t164796[] = {i_70624}; call(t164795, t164794, t164796, uint32_t(1)); }); }); L164792: t164793; }); }) : ({ const Value t164802 = ({ const Value t164801 = ({ Value t164799 = G.ROOMS2_2086; element(t164799, ({ const Value t164798[] = {get(get(world_70623, NM(104), SITE(102617)), NM(80), SITE(102618)), i_70624}; call(G.kindOf2_1303, undefined, t164798, uint32_t(2)); })); }); truthy(t164801) ? t164801 : ({ Value t164800 = G.ROOMS2_2086; element(t164800, get(i_70624, NM(256), SITE(102619))); }); }); truthy(t164802) ? t164802 : get(G.ROOMS2_2086, NM(779), SITE(102620)); }));
(void)({ const Value t164807 = G.made4_2087; ({ const Value t164808[] = {i_70624, (R6_70625 = (truthy(q2_70628) ? ({ Obj* t164809 = object(1); copyInto(t164809, q2_70628); Value{t164809}; }) : null))}; invoke(t164807, NM(76), SITE(102622), t164808, uint32_t(2)); }); });
}
}
return R6_70625;
}
// function 63721
static Sleeper g11321(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_70974 = c.fn->held_()[0]; const Value kind3_70973 = c.fn->held_()[1]; Value S44_70975 = c[0]; 
Value m3_70976 = ({ const Value t166131 = S44_70975; ({ const Value t166132[] = {({ const Value t166133 = get(o_70974, NM(425), SITE(103864)); truthy(t166133) ? t166133 : TX(1131); }), ({ const Value t166134 = S44_70975; ({ const Value t166135[] = {TX(13), TX(9)}; invoke(t166134, NM(1128), SITE(103865), t166135, uint32_t(2)); }); })}; invoke(t166131, NM(1129), SITE(103866), t166132, uint32_t(2)); }); }); Value d_70977 = ({ const Value t166136 = S44_70975; ({ const Value t166137[] = {kind3_70973, m3_70976, ({ Obj* t166138 = object(1); copyInto(t166138, ({ const Value t166141 = get(o_70974, NM(178), SITE(103867)); !truthy(t166141) ? t166141 : made(SHAPE(578), {({ const Value t166139 = S44_70975; ({ const Value t166140[] = {get(o_70974, NM(178), SITE(103868))}; invoke(t166139, NM(1128), SITE(103869), t166140, uint32_t(1)); }); })}); })); Value{t166138}; })}; invoke(t166136, NM(1130), SITE(103870), t166137, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t166142 = m3_70976; ({ const Value t166143[] = {get(S44_70975, NM(7), SITE(103871)), get(S44_70975, NM(493), SITE(103872)), made(SHAPE(270), {({ const Value t166144 = get(o_70974, NM(296), SITE(103873)); truthy(t166144) ? t166144 : Value(1.0); })})}; invoke(t166142, NM(1127), SITE(103874), t166143, uint32_t(3)); }); })});
(void)({ const Value t166145 = TX(499); set(m3_70976, NM(361), t166145, SITE(103875)); t166145; });
(void)(co_await Each{({ const Value t166146[] = {S44_70975, d_70977, Value(2.0)}; call(G.sniff_7492, undefined, t166146, uint32_t(3)); })});
if (truthy(get(o_70974, NM(1113), SITE(103876)))) {
(void)({ const Value t166147 = S44_70975; ({ const Value t166148[] = {({ const Value t166149 = S44_70975; ({ const Value t166150[] = {get(o_70974, NM(1113), SITE(103877))}; invoke(t166149, NM(1128), SITE(103878), t166150, uint32_t(1)); }); }), Value((-20.0)), d_70977}; invoke(t166147, NM(1113), SITE(103879), t166148, uint32_t(3)); }); });
}
if (truthy(get(o_70974, NM(990), SITE(103880)))) {
{
(void)({ const bool t166151 = true; set(d_70977, NM(1132), Value(t166151), SITE(103881)); t166151; });
(void)({ const double t166152 = 1.0; set(d_70977, NM(990), Value(t166152), SITE(103882)); t166152; });
(void)(co_await Each{({ const Value t166153 = S44_70975; ({ const Value t166154[] = {({ const Value t166155 = S44_70975; ({ const Value t166156[] = {Value(5.0), Value(10.0)}; invoke(t166155, NM(126), SITE(103883), t166156, uint32_t(2)); }); })}; invoke(t166153, NM(1069), SITE(103884), t166154, uint32_t(1)); }); })});
(void)({ const double t166157 = 0.0; set(d_70977, NM(990), Value(t166157), SITE(103885)); t166157; });
}
}
if (truthy(({ const Value t166158 = S44_70975; ({ const Value t166159[] = {Value(0.6)}; invoke(t166158, NM(124), SITE(103886), t166159, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166160[] = {S44_70975, d_70977}; call(G.pee_7493, undefined, t166160, uint32_t(2)); })});
}
if (truthy(({ const Value t166161 = S44_70975; ({ const Value t166162[] = {Value(0.35)}; invoke(t166161, NM(124), SITE(103887), t166162, uint32_t(1)); }); }))) {
{
Value p_70978 = (co_await Each{({ const Value t166163[] = {S44_70975, d_70977, Value(0.6)}; call(G.poo_7494, undefined, t166163, uint32_t(3)); })});
(void)({ const Value t166164 = TX(500); set(m3_70976, NM(361), t166164, SITE(103888)); t166164; });
(void)(co_await Each{({ const Value t166165[] = {S44_70975, m3_70976, p_70978}; call(G.pickup_7495, undefined, t166165, uint32_t(3)); })});
}
}
(void)({ const bool t166166 = false; set(d_70977, NM(1132), Value(t166166), SITE(103889)); t166166; });
(void)({ const Value t166167 = TX(500); set(m3_70976, NM(361), t166167, SITE(103890)); t166167; });
if (truthy(({ const Value t166168 = S44_70975; ({ const Value t166169[] = {Value(0.5)}; invoke(t166168, NM(124), SITE(103891), t166169, uint32_t(1)); }); }))) {
{
Value k_70979 = ({ const Value t166170 = S44_70975; ({ const Value t166171[] = {({ const Value t166172 = S44_70975; ({ const Value t166173[] = {TX(1399), TX(1168), TX(1165)}; invoke(t166172, NM(1128), SITE(103892), t166173, uint32_t(3)); }); })}; invoke(t166170, NM(1129), SITE(103893), t166171, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166174 = k_70979; ({ const Value t166175[] = {add(get(S44_70975, NM(7), SITE(103894)), Value(1.3)), get(S44_70975, NM(493), SITE(103895))}; invoke(t166174, NM(1127), SITE(103896), t166175, uint32_t(2)); }); })});
(void)({ const double t166176 = (-1.0); set(k_70979, NM(370), Value(t166176), SITE(103897)); t166176; });
(void)(co_await Each{({ const Value t166177 = S44_70975; ({ const Value t166178[] = {({ const Value t166179 = k_70979; ({ const Value t166180[] = {TX(925), Value(2.0)}; invoke(t166179, NM(1131), SITE(103898), t166180, uint32_t(2)); }); }), ({ const Value t166181 = m3_70976; ({ const Value t166182[] = {TX(1209), Value(2.0)}; invoke(t166181, NM(1131), SITE(103899), t166182, uint32_t(2)); }); })}; invoke(t166177, NM(292), SITE(103900), t166178, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166183 = k_70979; ({ const Value t166184[] = {TX(1235), Value(5.0)}; invoke(t166183, NM(1131), SITE(103901), t166184, uint32_t(2)); }); })});
if (truthy(({ const Value t166185 = S44_70975; ({ const Value t166186[] = {Value(0.4)}; invoke(t166185, NM(124), SITE(103902), t166186, uint32_t(1)); }); }))) {
(void)({ const Value t166187 = S44_70975; ({ const Value t166188[] = {TX(1412), Value((-20.0)), k_70979}; invoke(t166187, NM(1113), SITE(103903), t166188, uint32_t(3)); }); });
}
(void)({ const Value t166189 = S44_70975; ({ const Value t166190[] = {({ const Value t166191 = k_70979; invoke(t166191, NM(143), SITE(103904), nullptr, uint32_t(0)); })}; invoke(t166189, NM(453), SITE(103905), t166190, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t166192 = m3_70976; ({ const Value t166193[] = {Value((equal(get(m3_70976, NM(123), SITE(103906)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(270), {({ const Value t166194 = get(o_70974, NM(296), SITE(103907)); truthy(t166194) ? t166194 : Value(1.0); })})}; invoke(t166192, NM(143), SITE(103908), t166193, uint32_t(2)); }); })});
co_return undefined;
}
Value w11321(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11321(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flight 66952
Value w11356(const Call& c) { (void)c;     Value u0_71064 = c[0]; Value up1_71065 = c[1]; Value high4_71066 = c[2]; 
return Value(({ double t166500 = std::sqrt(((2.0 * num(high4_71066)) / 1.62)); (t166500 + std::sqrt(((2.0 * (num(add(high4_71066, u0_71064)) - num(up1_71065))) / 1.62))); }));
}
// bench 70699
Value w11658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72121 = c[0]; Value a2_72122 = c[1]; Value x_72123 = c[2]; Value y_72124 = c[3]; Value m3_72125 = c[4]; Value t_72126 = c[5]; Value line10_72127 = c[6]; 
Value P15_72128 = ({ const Value t170574[] = {K2_72121, a2_72122, x_72123, y_72124, m3_72125, line10_72127}; call(G.pen2_2212, undefined, t170574, uint32_t(6)); }); Value q2_72129 = ({ const Value t170575[] = {TX(11990)}; call(t_72126, undefined, t170575, uint32_t(1)); });
(void)({ const Value t170576 = P15_72128; ({ const Value t170577[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_72129}; invoke(t170576, NM(476), SITE(107322), t170577, uint32_t(5)); }); });
(void)({ const Value t170578 = P15_72128; ({ const Value t170579[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_72129, Value(0.06)}; invoke(t170578, NM(49), SITE(107323), t170579, uint32_t(3)); }); });
(void)({ const Value t170580 = P15_72128; ({ const Value t170581[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_72129, Value(0.06)}; invoke(t170580, NM(49), SITE(107324), t170581, uint32_t(3)); }); });
return undefined;
}
// hang 71188
Value w11717(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72549 = c[0]; Value x_72550 = c[1]; Value y_72551 = c[2]; Value m3_72552 = c[3]; Value d_72553 = c[4]; Value o_72554 = c[5]; 
double k_72555 = Jmax(num(m3_72552), 0.55);
(void)({ const Value t171341 = ({ const Value t171338 = o_72554; ({ const Value t171339[] = {({ Value t171340 = G.HUES_2219; element(t171340, double(i32((num(get(o_72554, NM(1197), SITE(107835))) * 5.0)) | i32(0.0))); })}; invoke(t171338, NM(178), SITE(107836), t171339, uint32_t(1)); }); }); set(c2_72549, NM(27), t171341, SITE(107837)); t171341; });
(void)({ const Value t171342 = c2_72549; invoke(t171342, NM(119), SITE(107838), nullptr, uint32_t(0)); });
(void)({ const Value t171343 = c2_72549; ({ const Value t171344[] = {add(x_72550, Value(((num(d_72553) * 2.0) * k_72555))), Value((num(y_72551) - (2.3 * k_72555)))}; invoke(t171343, NM(326), SITE(107839), t171344, uint32_t(2)); }); });
(void)({ const Value t171345 = c2_72549; ({ const Value t171346[] = {Value((num(x_72550) - ((num(d_72553) * 2.6) * k_72555))), Value((num(y_72551) - (3.5 * k_72555)))}; invoke(t171345, NM(276), SITE(107840), t171346, uint32_t(2)); }); });
(void)({ const Value t171347 = c2_72549; ({ const Value t171348[] = {Value((num(x_72550) - ((num(d_72553) * 1.5) * k_72555))), Value((num(y_72551) - (2.3 * k_72555)))}; invoke(t171347, NM(276), SITE(107841), t171348, uint32_t(2)); }); });
(void)({ const Value t171349 = c2_72549; invoke(t171349, NM(277), SITE(107842), nullptr, uint32_t(0)); });
(void)({ const Value t171350 = c2_72549; invoke(t171350, NM(204), SITE(107843), nullptr, uint32_t(0)); });
(void)({ const Value t171351 = get(o_72554, NM(190), SITE(107844)); set(c2_72549, NM(289), t171351, SITE(107845)); t171351; });
(void)({ const double t171352 = 0.7; set(c2_72549, NM(290), Value(t171352), SITE(107846)); t171352; });
(void)({ const Value t171353 = c2_72549; invoke(t171353, NM(119), SITE(107847), nullptr, uint32_t(0)); });
(void)({ const Value t171354 = c2_72549; ({ const Value t171355[] = {add(x_72550, Value(((num(d_72553) * 0.3) * k_72555))), Value((num(y_72551) - (2.4 * k_72555)))}; invoke(t171354, NM(326), SITE(107848), t171355, uint32_t(2)); }); });
(void)({ const Value t171356 = c2_72549; ({ const Value t171357[] = {add(x_72550, Value(((num(d_72553) * 0.5) * k_72555))), Value((num(y_72551) - (0.3 * k_72555)))}; invoke(t171356, NM(276), SITE(107849), t171357, uint32_t(2)); }); });
(void)({ const Value t171358 = c2_72549; ({ const Value t171359[] = {Value((num(x_72550) - ((num(d_72553) * 0.1) * k_72555))), Value((num(y_72551) - (0.2 * k_72555)))}; invoke(t171358, NM(276), SITE(107850), t171359, uint32_t(2)); }); });
(void)({ const Value t171360 = c2_72549; ({ const Value t171361[] = {add(x_72550, Value(((num(d_72553) * 0.1) * k_72555))), Value((num(y_72551) - (2.4 * k_72555)))}; invoke(t171360, NM(276), SITE(107851), t171361, uint32_t(2)); }); });
(void)({ const Value t171362 = c2_72549; invoke(t171362, NM(291), SITE(107852), nullptr, uint32_t(0)); });
(void)({ const double t171363 = Jmax(1.0, (0.32 * k_72555)); set(c2_72549, NM(290), Value(t171363), SITE(107853)); t171363; });
(void)({ const Value t171364 = c2_72549; invoke(t171364, NM(119), SITE(107854), nullptr, uint32_t(0)); });
(void)({ const Value t171365 = c2_72549; ({ const Value t171366[] = {Value((num(x_72550) - ((num(d_72553) * 1.2) * k_72555))), Value((num(y_72551) - (0.55 * k_72555)))}; invoke(t171365, NM(326), SITE(107855), t171366, uint32_t(2)); }); });
(void)({ const Value t171367 = c2_72549; ({ const Value t171368[] = {add(x_72550, Value(((num(d_72553) * 0.5) * k_72555))), Value((num(y_72551) - (0.75 * k_72555)))}; invoke(t171367, NM(276), SITE(107856), t171368, uint32_t(2)); }); });
(void)({ const Value t171369 = c2_72549; invoke(t171369, NM(291), SITE(107857), nullptr, uint32_t(0)); });
return undefined;
}
// caliper 72580
Value w11788(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_2415;
}
// engine 72591
Value w11799(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_7558;
}
// function 73153
Value w11873(const Call& c) { Globals& G = *now_; (void)c;   const Value l_73167 = c.fn->held_()[0]; const Value ph_73165 = c.fn->held_()[1]; const double d_73169 = num(c.fn->held_()[2]);  Value x_73173 = c[0]; Value y_73174 = c[1]; 
double a2_73175 = 0.0;
Value m3_73176 = ({ const Value t172637[] = {({ double t172638 = (num(x_73173) * 0.8); add(Value(t172638), element(element(l_73167, 0.0), 5.0)); }), Value(({ double t172639 = (num(y_73174) * 0.8); (t172639 + (num(ph_73165) * 0.012)); }))}; call(G.fb_2264, undefined, t172637, uint32_t(2)); }); Value m22_73177 = ({ const Value t172640[] = {Value((num(x_73173) * 1.9)), ({ double t172641 = (num(y_73174) * 1.9); add(Value(t172641), element(element(l_73167, 0.0), 5.0)); })}; call(G.fb_2264, undefined, t172640, uint32_t(2)); });
for (Walk t172642(l_73167); t172642.next();) { const Value t172643 = listOf(t172642.now()); Value hx7_73178 = element(t172643, 0.0); Value hy2_73179 = element(t172643, 1.0); Value L5_73180 = element(t172643, 2.0); Value drop4_73181 = element(t172643, 3.0); Value w_73182 = element(t172643, 4.0); Value s2_73183 = element(t172643, 5.0); Value k_73184 = element(t172643, 6.0);
{
double t_73185 = (((num(x_73173) - num(hx7_73178)) * d_73169) / num(L5_73180));
if (((t_73185 < (-0.16)) || (t_73185 > 1.05))) {
continue;
}
double p_73186 = Jmax(0.0, t_73185); double yc_73187 = ({ double t172644 = (num(hy2_73179) - ((num(drop4_73181) * (1.0 - std::exp(((-1.7) * p_73186)))) / 0.82)); (t172644 + ((t_73185 < 0.1) ? (((((0.5 * (0.1 - t_73185)) * (0.1 - t_73185)) * 8.0) * num(w_73182)) * 6.0) : 0.0)); }); double W_2_73188 = (num(w_73182) * ((1.0 - (0.1 * p_73186)) + ((0.9 * p_73186) * p_73186))); double v_73189 = (({ double t172645 = (num(y_73174) - yc_73187); (t172645 + (0.03 * num(m3_73176))); }) / W_2_73188);
if (((v_73189 < (-2.6)) || (v_73189 > 3.4))) {
continue;
}
Value th2_73190 = ({ const Value t172646[] = {add(Value((t_73185 * 0.13)), s2_73183), Value((({ double t172647 = ((v_73189 * 0.17) + (0.05 * num(m22_73177))); (t172647 + (num(s2_73183) * 0.713)); }) + 0.31))}; call(G.fb_2264, undefined, t172646, uint32_t(2)); }); double tuft4_73191 = std::exp((-Jpow(((t_73185 - 0.02) / 0.11), 2.0))); Value up6_73192 = ((v_73189 > 0.0) ? ({ const Value t172648[] = {Value(0.85), Value(0.3), Value(tuft4_73191)}; call(G.mix3_265, undefined, t172648, uint32_t(3)); }) : Value(1.5)); double e_73193 = ({ double t172652 = ({ double t172650 = std::exp((((-v_73189) * v_73189) * num(up6_73192))); (t172650 * num(({ const Value t172649[] = {Value(t_73185), Value((-0.16)), Value(0.03)}; call(G.ease_267, undefined, t172649, uint32_t(3)); }))); }); (t172652 * (1.0 - num(({ const Value t172651[] = {Value((t_73185 + (0.2 * num(m3_73176)))), Value(0.42), Value(1.02)}; call(G.ease_267, undefined, t172651, uint32_t(3)); })))); });
(void)(a2_73175 = ({ double t172656 = a2_73175; (t172656 + ({ double t172655 = (num(k_73184) * e_73193); (t172655 * num(({ const Value t172653[] = {Value(({ double t172654 = (0.4 + (1.25 * num(th2_73190))); (t172654 + ((1.1 * tuft4_73191) * num(add(Value(0.7), m22_73177)))); }))}; call(G.clamp4_264, undefined, t172653, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_2266 = Value((1.0 - std::exp(((-1.6) * a2_73175)))));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.2 * (1.0 - num(G.A_2266)))));
return undefined;
}
// function 75388
Value w11993(const Call& c) { (void)c;   const Value p_73922 = c.fn->held_()[0]; const Value side8_73916 = c.fn->held_()[1]; const Value e_73924 = c.fn->held_()[2]; const Value s2_73915 = c.fn->held_()[3]; const Value y_73923 = c.fn->held_()[4];  Value o2_73925 = c[0]; 
return Value(({ double t174634 = ({ Value t174632 = add(add(side8_73916, e_73924), o2_73925); (num(t174632) - num(get(p_73922, NM(7), SITE(110166)))); }); f927(p_73922, t174634, ({ Value t174633 = add(s2_73915, y_73923); (num(t174633) - num(get(p_73922, NM(103), SITE(110167)))); }), undefined); }));
}
// function 76096
Value w12052(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_74137 = c.fn->held_()[0]; const Value here3_74138 = c.fn->held_()[1]; const Value L5_74139 = c.fn->held_()[2]; const Value st6_74145 = c.fn->held_()[3]; const Value P15_74142 = c.fn->held_()[4]; const Value h4_74144 = c.fn->held_()[5];   
(void)({ const Value t175517 = c2_74137; invoke(t175517, NM(119), SITE(110831), nullptr, uint32_t(0)); });
(void)({ const Value t175518 = c2_74137; ({ const Value t175519[] = {Value(0.0), Value(0.7)}; invoke(t175518, NM(326), SITE(110832), t175519, uint32_t(2)); }); });
(void)({ const Value t175520 = c2_74137; ({ const Value t175521[] = {Value(0.0), Value(2.3)}; invoke(t175520, NM(276), SITE(110833), t175521, uint32_t(2)); }); });
(void)({ const Value t175522 = c2_74137; invoke(t175522, NM(291), SITE(110834), nullptr, uint32_t(0)); });
{
double F6_74177 = ({ Value t175526 = ({ const Value t175523[] = {get(here3_74138, NM(754), SITE(110835)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t175523, uint32_t(3)); }); Value t175527 = ({ const Value t175524[] = {get(L5_74139, NM(65), SITE(110836)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t175524, uint32_t(3)); }); Jmax(Jmax(num(t175526), num(t175527)), num(({ const Value t175525[] = {st6_74145, Value(0.08), Value(0.18)}; call(G.ease_267, undefined, t175525, uint32_t(3)); }))); });
(void)({ const Value t175528 = c2_74137; ({ const Value t175529[] = {Value(0.0), Value((1.9 - (0.45 * F6_74177)))}; invoke(t175528, NM(187), SITE(110837), t175529, uint32_t(2)); }); });
(void)({ const Value t175530[] = {c2_74137, ({ const Value t175531[] = {Value(1.2), Value(0.15), Value(F6_74177)}; call(G.mix3_265, undefined, t175531, uint32_t(3)); }), ({ const Value t175532[] = {Value(0.5), Value(1.05), Value(F6_74177)}; call(G.mix3_265, undefined, t175532, uint32_t(3)); })}; call(G.awning_2384, undefined, t175530, uint32_t(3)); });
(void)({ const Value t175535 = ({ const Value t175533[] = {(less(({ const Value t175534[] = {Value(4.0)}; call(h4_74144, undefined, t175534, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_74142, undefined, t175533, uint32_t(1)); }); set(c2_74137, NM(27), t175535, SITE(110838)); t175535; });
(void)({ const Value t175536 = c2_74137; invoke(t175536, NM(204), SITE(110839), nullptr, uint32_t(0)); });
(void)({ const Value t175537 = c2_74137; invoke(t175537, NM(291), SITE(110840), nullptr, uint32_t(0)); });
}
return undefined;
}
// ducks 76417
Value w12077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74303 = c[0]; Value q2_74304 = c[1]; 
if (less(({ const Value t175991[] = {get(get(self, NM(4), SITE(111242)), NM(492), SITE(111243)), Value(1350.0), Value(Jround(num(get(q2_74304, NM(103), SITE(111244)))))}; call(G.hash_268, undefined, t175991, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t175992 = K2_74303; needObject(t175992); Value c2_74305 = get(t175992, NM(186), SITE(111245)); Value time_74306 = get(t175992, NM(502), SITE(111246)); double z_74307 = 33.4; double m3_74308 = ({ Value t175993 = get(K2_74303, NM(116), SITE(111247)); (num(t175993) / num(add(Value(z_74307), get(K2_74303, NM(587), SITE(111248))))); }); double W9_74309 = ({ Value t175994 = get(q2_74304, NM(428), SITE(111249)); (num(t175994) - num(get(q2_74304, NM(123), SITE(111250)))); }); double A3_74310 = ({ Value t175997 = ({ const Value t175995[] = {Value(W9_74309), Value(14.0), Value(24.0)}; call(G.ease_267, undefined, t175995, uint32_t(3)); }); (num(t175997) * num(({ const Value t175996[] = {get(get(get(get(self, NM(4), SITE(111251)), NM(693), SITE(111252)), NM(640), SITE(111253)), NM(567), SITE(111254)), Value(3.0), Value(8.0)}; call(G.ease_267, undefined, t175996, uint32_t(3)); }))); });
if ((A3_74310 < 0.02)) {
return undefined;
}
Value was_74311 = get(c2_74305, NM(30), SITE(111255));
(void)({ const double t175998 = (num(was_74311) * A3_74310); set(c2_74305, NM(30), Value(t175998), SITE(111256)); t175998; });
double T6_74312 = (W9_74309 / 0.55); double u_74313 = Jmod(num(({ double t176000 = (num(time_74306) / T6_74312); add(Value(t176000), ({ const Value t175999[] = {Value(double(i32(num(get(q2_74304, NM(103), SITE(111257)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t175999, uint32_t(2)); })); })), 2.0); double dir_74314 = ((u_74313 < 1.0) ? 1.0 : (-1.0)); Value X_74315 = add(add(get(q2_74304, NM(123), SITE(111258)), Value(5.0)), Value(((W9_74309 - 10.0) * ((u_74313 < 1.0) ? u_74313 : (2.0 - u_74313)))));
(void)({ const Value t176001 = get(K2_74303, NM(190), SITE(111259)); set(c2_74305, NM(289), t176001, SITE(111260)); t176001; });
(void)({ const Value t176003 = ({ const Value t176002 = TX(225); set(c2_74305, NM(325), t176002, SITE(111261)); t176002; }); set(c2_74305, NM(303), t176003, SITE(111262)); t176003; });
{ double i_74316 = 0.0;
for (; (i_74316 < 6.0); (i_74316 = (i_74316 + 1.0))) {
{
double k_74317 = (truthy(i_74316) ? 0.5 : 1.0); Value x_74318 = ({ const Value t176005 = K2_74303; ({ const Value t176006[] = {Value((num(X_74315) - (dir_74314 * (truthy(i_74316) ? (0.7 + (i_74316 * 0.62)) : 0.0)))), Value(z_74307)}; invoke(t176005, NM(592), SITE(111263), t176006, uint32_t(2)); }); }); Value y_74319 = ({ Value t176010 = ({ const Value t176007 = K2_74303; ({ const Value t176008[] = {get(q2_74304, NM(13), SITE(111264)), Value(z_74307)}; invoke(t176007, NM(593), SITE(111265), t176008, uint32_t(2)); }); }); add(t176010, Value((0.5 * std::sin(({ double t176009 = (num(time_74306) * 2.4); (t176009 + i_74316); }))))); });
if ((less(x_74318, Value((num(get(get(K2_74303, NM(476), SITE(111266)), NM(7), SITE(111267))) - 10.0)), 0) || less(x_74318, add(get(K2_74303, NM(595), SITE(111268)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t176011 = c2_74305; invoke(t176011, NM(35), SITE(111269), nullptr, uint32_t(0)); });
(void)({ const Value t176012 = c2_74305; ({ const Value t176013[] = {x_74318, y_74319}; invoke(t176012, NM(187), SITE(111270), t176013, uint32_t(2)); }); });
(void)({ const Value t176014 = c2_74305; ({ const Value t176015[] = {Value((((dir_74314 * m3_74308) * k_74317) * 1.35)), Value((((-m3_74308) * k_74317) * 1.35))}; invoke(t176014, NM(188), SITE(111271), t176015, uint32_t(2)); }); });
(void)({ const double t176016 = ((0.7 / m3_74308) / k_74317); set(c2_74305, NM(290), Value(t176016), SITE(111272)); t176016; });
(void)({ const Value t176019 = ({ const Value t176017 = self; ({ const Value t176018[] = {K2_74303, Value(z_74307), (truthy(i_74316) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t176017, NM(193), SITE(111273), t176018, uint32_t(3)); }); }); set(c2_74305, NM(27), t176019, SITE(111274)); t176019; });
(void)({ const Value t176020 = c2_74305; invoke(t176020, NM(119), SITE(111275), nullptr, uint32_t(0)); });
(void)({ const Value t176021 = c2_74305; ({ const Value t176022[] = {Value((-0.32)), Value(0.16)}; invoke(t176021, NM(326), SITE(111276), t176022, uint32_t(2)); }); });
(void)({ const Value t176023 = c2_74305; ({ const Value t176024[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t176023, NM(327), SITE(111277), t176024, uint32_t(4)); }); });
(void)({ const Value t176025 = c2_74305; ({ const Value t176026[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t176025, NM(327), SITE(111278), t176026, uint32_t(4)); }); });
(void)({ const Value t176027 = c2_74305; ({ const Value t176028[] = {Value(0.2), Value(0.3)}; invoke(t176027, NM(276), SITE(111279), t176028, uint32_t(2)); }); });
(void)({ const Value t176029 = c2_74305; ({ const Value t176030[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t176029, NM(327), SITE(111280), t176030, uint32_t(4)); }); });
(void)({ const Value t176031 = c2_74305; ({ const Value t176032[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t176031, NM(327), SITE(111281), t176032, uint32_t(4)); }); });
(void)({ const Value t176033 = c2_74305; ({ const Value t176034[] = {Value(0.06), Value(0.2)}; invoke(t176033, NM(276), SITE(111282), t176034, uint32_t(2)); }); });
(void)({ const Value t176035 = c2_74305; ({ const Value t176036[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t176035, NM(327), SITE(111283), t176036, uint32_t(4)); }); });
(void)({ const Value t176037 = c2_74305; invoke(t176037, NM(277), SITE(111284), nullptr, uint32_t(0)); });
(void)({ const Value t176038 = c2_74305; invoke(t176038, NM(204), SITE(111285), nullptr, uint32_t(0)); });
(void)({ const Value t176039 = c2_74305; invoke(t176039, NM(291), SITE(111286), nullptr, uint32_t(0)); });
(void)({ const Value t176042 = ({ const Value t176040 = self; ({ const Value t176041[] = {K2_74303, Value(z_74307), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t176040, NM(193), SITE(111287), t176041, uint32_t(3)); }); }); set(c2_74305, NM(27), t176042, SITE(111288)); t176042; });
(void)({ const Value t176043 = c2_74305; invoke(t176043, NM(119), SITE(111289), nullptr, uint32_t(0)); });
(void)({ const Value t176044 = c2_74305; ({ const Value t176045[] = {Value(0.23), Value(0.42)}; invoke(t176044, NM(326), SITE(111290), t176045, uint32_t(2)); }); });
(void)({ const Value t176046 = c2_74305; ({ const Value t176047[] = {Value(0.37), Value(0.38)}; invoke(t176046, NM(276), SITE(111291), t176047, uint32_t(2)); }); });
(void)({ const Value t176048 = c2_74305; ({ const Value t176049[] = {Value(0.23), Value(0.36)}; invoke(t176048, NM(276), SITE(111292), t176049, uint32_t(2)); }); });
(void)({ const Value t176050 = c2_74305; invoke(t176050, NM(204), SITE(111293), nullptr, uint32_t(0)); });
(void)({ const Value t176051 = c2_74305; invoke(t176051, NM(40), SITE(111294), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t176052 = was_74311; set(c2_74305, NM(30), t176052, SITE(111295)); t176052; });
return undefined;
}
// r 77577
Value w12163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75314 = c[0]; Value b_75315 = c[1]; Value w_75316 = c[2]; Value h4_75317 = c[3]; Value f3_75318 = c[4]; Value t177787 = c[5]; if (t177787.undef()) t177787 = Value(1.0); Value s2_75319 = t177787; Value t177788 = c[6]; if (t177788.undef()) t177788 = Value(0.0); Value r4_75320 = t177788; Value lw_75321 = c[7]; 
Value x_75322 = get(self, NM(7), SITE(112761));
(void)({ const Value t177789 = x_75322; invoke(t177789, NM(119), SITE(112762), nullptr, uint32_t(0)); });
if (truthy(r4_75320)) {
(void)({ const Value t177790 = x_75322; ({ const Value t177791[] = {a2_75314, b_75315, w_75316, h4_75317, r4_75320}; invoke(t177790, NM(1626), SITE(112763), t177791, uint32_t(5)); }); });
} else {
(void)({ const Value t177792 = x_75322; ({ const Value t177793[] = {a2_75314, b_75315, w_75316, h4_75317}; invoke(t177792, NM(120), SITE(112764), t177793, uint32_t(4)); }); });
}
if (truthy(f3_75318)) {
{
(void)({ const Value t177794 = f3_75318; set(x_75322, NM(27), t177794, SITE(112765)); t177794; });
(void)({ const Value t177795 = x_75322; invoke(t177795, NM(204), SITE(112766), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t177796 = self; ({ const Value t177797[] = {s2_75319, lw_75321}; invoke(t177796, NM(190), SITE(112767), t177797, uint32_t(2)); }); });
return undefined;
}
// mouse 78274
Value w12244(const Call& c) { Globals& G = *now_; (void)c;     Value p_75636 = c[0]; Value t178680 = c[1]; if (t178680.undef()) t178680 = Value(object()); Value s2_75637 = t178680; 
double h4_75638 = ({ double t178682 = (std::sin((num(({ const Value t178681 = get(s2_75637, NM(174), SITE(113270)); truthy(t178681) ? t178681 : Value(0.0); })) * 30.0)) * 0.003); (t178682 * (truthy(get(s2_75637, NM(617), SITE(113271))) ? 1.0 : 0.0)); });
(void)({ const Value t178683 = p_75636; ({ const Value t178684[] = {TX(12210), Value(0.0), TX(12211), Value(0.006)}; invoke(t178683, NM(550), SITE(113272), t178684, uint32_t(4)); }); });
(void)({ const Value t178685 = p_75636; ({ const Value t178686[] = {glue({TX(12212), Value((0.036 + h4_75638)), TX(12213)}), TX(12214)}; invoke(t178685, NM(550), SITE(113273), t178686, uint32_t(2)); }); });
(void)({ const Value t178687 = p_75636; ({ const Value t178688[] = {Value(0.012), Value(0.036), Value(0.011), TX(12215)}; invoke(t178687, NM(171), SITE(113274), t178688, uint32_t(4)); }); });
(void)({ const Value t178689 = p_75636; ({ const Value t178690[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK6_2411, Value(0.0)}; invoke(t178689, NM(171), SITE(113275), t178690, uint32_t(5)); }); });
if (truthy(get(s2_75637, NM(3237), SITE(113276)))) {
(void)({ const Value t178691 = p_75636; ({ const Value t178692[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(12216), Value(1.0), Value(0.004)}; invoke(t178691, NM(61), SITE(113277), t178692, uint32_t(7)); }); });
}
return undefined;
}
// hump 78514
Value w12274(const Call& c) { (void)c;     Value p_75694 = c[0]; Value G22_75695 = c[1]; Value t178834 = c[2]; if (t178834.undef()) t178834 = Value(0.0); Value pitch_75696 = t178834; Value t178835 = c[3]; if (t178835.undef()) t178835 = Value(0.0); Value j_75697 = t178835; Value t178836 = c[4]; if (t178836.undef()) t178836 = Value(object()); Value o_75698 = t178836; 
if (truthy(get(o_75698, NM(294), SITE(113346)))) {
return undefined;
}
const Value t178837 = listOf(listed({Value(1.66), Value(0.963)})); Value hx7_75699 = element(t178837, 0.0); Value hy2_75700 = element(t178837, 1.0); double a2_75701 = (((num(({ const Value t178838 = get(o_75698, NM(164), SITE(113347)); truthy(t178838) ? t178838 : Value(0.0); })) * 47.0) * M_PI) / 180.0);
(void)({ const Value t178839 = p_75694; ({ const Value t178840[] = {Value(0.0), get(G22_75695, NM(61), SITE(113348)), Value(function(w12277, "", 1, {G22_75695, p_75694, hx7_75699, hy2_75700, Value(a2_75701)}, 2)), pitch_75696}; invoke(t178839, NM(664), SITE(113349), t178840, uint32_t(4)); }); });
return undefined;
}
// soilWet 79911
Value w12390(const Call& c) { (void)c;     Value w_76274 = c[0]; 
return Value(equal(get(get(w_76274, NM(104), SITE(114061)), NM(80), SITE(114062)), TX(509)));
}
// function 81795
Value w12508(const Call& c) { (void)c;   Box* l_76918 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_76920 = c[0]; Value z_76921 = c[1]; 
return ({ const Value t181230 = get(get(l_76918->v, NM(827), SITE(114831)), NM(1446), SITE(114832)); ({ const Value t181231[] = {g_76920, z_76921}; invoke(t181230, NM(1525), SITE(114833), t181231, uint32_t(2)); }); });
}
// bighotel 87526
Value w12578(const Call& c) { (void)c;     Value K2_77478 = c[0]; Value i_77479 = c[1]; Value T6_77480 = c[2]; 
Value P15_77481 = f477(K2_77478, T6_77480, made(SHAPE(1529), {Value(1.0)})); Value wood5_77482 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_77483 = 2.0;
{ double e_77484 = 0.0;
for (; (e_77484 < n3_77483); (e_77484 = (e_77484 + 1.0))) {
{
double a2_77485 = (truthy(e_77484) ? 1.0 : (-30.0)); double w_77486 = (truthy(e_77484) ? 22.0 : 28.0); double f3_77487 = (truthy(e_77484) ? ({ double t182737 = (3.0 + double(i32((num(({ const Value t182733 = T6_77480; ({ const Value t182734[] = {Value(1.0), Value(0.0)}; invoke(t182733, NM(61), SITE(115734), t182734, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t182737 - (less(({ const Value t182735 = T6_77480; ({ const Value t182736[] = {Value(1.0), Value(0.0)}; invoke(t182735, NM(61), SITE(115735), t182736, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t182738 = T6_77480; ({ const Value t182739[] = {Value(1.0), Value(0.0)}; invoke(t182738, NM(61), SITE(115736), t182739, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H7_77488 = (3.6 + (f3_77487 * 3.0));
(void)({ const Value t182740 = P15_77481; ({ const Value t182741[] = {listed({listed({Value(a2_77485), Value((-0.4))}), listed({Value(a2_77485), Value(H7_77488)}), listed({Value((a2_77485 + (w_77486 / 2.0))), Value((H7_77488 + 6.4))}), listed({Value((a2_77485 + w_77486)), Value(H7_77488)}), listed({Value((a2_77485 + w_77486)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t182740, NM(562), SITE(115737), t182741, uint32_t(2)); }); });
(void)({ const Value t182742 = P15_77481; ({ const Value t182743[] = {listed({listed({Value(a2_77485), Value((H7_77488 - 5.0))}), listed({Value(a2_77485), Value(H7_77488)}), listed({Value((a2_77485 + (w_77486 / 2.0))), Value((H7_77488 + 6.4))}), listed({Value((a2_77485 + w_77486)), Value(H7_77488)}), listed({Value((a2_77485 + w_77486)), Value((H7_77488 - 5.0))})}), wood5_77482}; invoke(t182742, NM(562), SITE(115738), t182743, uint32_t(2)); }); });
{ double q2_77489 = 0.0;
for (; (q2_77489 < f3_77487); (q2_77489 = (q2_77489 + 1.0))) {
{
double b_77490 = (3.4 + (q2_77489 * 3.0));
(void)({ const Value t182745 = P15_77481; ({ const Value t182746[] = {Value((a2_77485 + 1.8)), Value((b_77490 + 0.9)), Value((truthy(e_77484) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_77484) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t182748 = ({ Value t182747 = get(i_77479, NM(492), SITE(115739)); add(t182747, Value((e_77484 * 9.0))); }); add(t182748, Value(q2_77489)); })}; invoke(t182745, NM(569), SITE(115740), t182746, uint32_t(9)); }); });
(void)({ const Value t182749 = P15_77481; ({ const Value t182750[] = {Value((a2_77485 - 0.4)), Value(b_77490), Value((w_77486 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t182749, NM(476), SITE(115741), t182750, uint32_t(5)); }); });
if ((less(get(K2_77478, NM(613), SITE(115742)), Value(0.3), 0) && less(get(get(K2_77478, NM(207), SITE(115743)), NM(576), SITE(115744)), Value(0.1), 1))) {
(void)({ const Value t182751 = P15_77481; ({ const Value t182752[] = {Value((a2_77485 - 0.2)), Value((b_77490 + 0.9)), Value((w_77486 + 0.4)), Value(0.3), (truthy(e_77484) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t182751, NM(476), SITE(115745), t182752, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t182753 = P15_77481; ({ const Value t182754[] = {Value((a2_77485 + 1.4)), Value(0.5), Value((truthy(e_77484) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t182755 = get(i_77479, NM(492), SITE(115746)); add(t182755, Value(e_77484)); }), made(SHAPE(513), {Value(1.0)})}; invoke(t182753, NM(569), SITE(115747), t182754, uint32_t(10)); }); });
{
double d_77491 = (a2_77485 + (truthy(e_77484) ? 14.0 : 23.4));
(void)({ const Value t182756 = P15_77481; ({ const Value t182757[] = {Value(d_77491), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t182756, NM(476), SITE(115748), t182757, uint32_t(5)); }); });
(void)({ const Value t182758 = P15_77481; ({ const Value t182759[] = {Value((d_77491 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t182758, NM(476), SITE(115749), t182759, uint32_t(5)); }); });
}
(void)({ const Value t182760 = P15_77481; ({ const Value t182761[] = {listed({listed({Value((a2_77485 - 1.8)), Value((H7_77488 - 0.8))}), listed({Value((a2_77485 + (w_77486 / 2.0))), Value((H7_77488 + 6.6))}), listed({Value(((a2_77485 + w_77486) + 1.8)), Value((H7_77488 - 0.8))}), listed({Value(((a2_77485 + w_77486) + 1.8)), Value((H7_77488 - 0.1))}), listed({Value((a2_77485 + (w_77486 / 2.0))), Value((H7_77488 + 7.4))}), listed({Value((a2_77485 - 1.8)), Value((H7_77488 - 0.1))})}), ({ const Value t182762 = P15_77481; ({ const Value t182763[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t182762, NM(565), SITE(115750), t182763, uint32_t(1)); }); })}; invoke(t182760, NM(562), SITE(115751), t182761, uint32_t(2)); }); });
}
} }
return undefined;
}
// coaster 87893
Value w12624(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77695 = c[0]; Value i_77696 = c[1]; 
const Value t183320 = K2_77695; needObject(t183320); Value c2_77697 = get(t183320, NM(186), SITE(116101)); double d_77698 = (truthy(double(i32(num(get(i_77696, NM(492), SITE(116102)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_77699 = 90.0;
if ((({ Value t183321 = element(f12628(0.0, K2_77695, i_77696, d_77698), 0.0); less(t183321, Value((num(get(get(K2_77695, NM(476), SITE(116103)), NM(7), SITE(116104))) - 260.0)), 0); }) || ({ Value t183322 = element(f12628(0.0, K2_77695, i_77696, d_77698), 0.0); less(t183322, add(get(K2_77695, NM(595), SITE(116105)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_77704 = ({ const Value t183323[] = {K2_77695, Value(160.0)}; call(G.matAt2_2716, undefined, t183323, uint32_t(2)); });
(void)({ const Value t183324 = c2_77697; invoke(t183324, NM(119), SITE(116106), nullptr, uint32_t(0)); });
{ double e_77709 = 0.0;
for (; (e_77709 <= n3_77699); (void)(e_77709 = (e_77709 + 3.0))) {
{
double u_77710 = (e_77709 / n3_77699); const Value t183326 = listOf(f12628(u_77710, K2_77695, i_77696, d_77698)); Value x_77711 = element(t183326, 0.0); Value y_77712 = element(t183326, 1.0);
(void)({ const Value t183327 = c2_77697; ({ const Value t183328[] = {x_77711, y_77712}; invoke(t183327, NM(326), SITE(116107), t183328, uint32_t(2)); }); });
(void)({ const Value t183329 = c2_77697; ({ const Value t183330[] = {x_77711, ({ const Value t183331 = K2_77695; ({ const Value t183332[] = {({ const Value t183333 = get(K2_77695, NM(104), SITE(116108)); ({ const Value t183334[] = {f12626(u_77710, i_77696, d_77698), Value(f12625(u_77710))}; invoke(t183333, NM(81), SITE(116109), t183334, uint32_t(2)); }); }), Value(f12625(u_77710))}; invoke(t183331, NM(593), SITE(116110), t183332, uint32_t(2)); }); })}; invoke(t183329, NM(276), SITE(116111), t183330, uint32_t(2)); }); });
}
} }
(void)({ const Value t183336 = ({ const Value t183335[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_77704, undefined, t183335, uint32_t(1)); }); set(c2_77697, NM(289), t183336, SITE(116112)); t183336; });
(void)({ const double t183337 = 0.8; set(c2_77697, NM(290), Value(t183337), SITE(116113)); t183337; });
(void)({ const Value t183338 = c2_77697; invoke(t183338, NM(291), SITE(116114), nullptr, uint32_t(0)); });
for (Walk t183339(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t183339.next();) { const Value t183340 = listOf(t183339.now()); Value o_77713 = element(t183340, 0.0); Value w_77714 = element(t183340, 1.0); Value q2_77715 = element(t183340, 2.0);
{
(void)({ const Value t183341 = c2_77697; invoke(t183341, NM(119), SITE(116115), nullptr, uint32_t(0)); });
{ double e_77716 = 0.0;
for (; (e_77716 <= n3_77699); (e_77716 = (e_77716 + 1.0))) {
{
const Value t183343 = listOf(f12628((e_77716 / n3_77699), K2_77695, i_77696, d_77698)); Value x_77717 = element(t183343, 0.0); Value y_77718 = element(t183343, 1.0);
(void)({ const Value t183344 = c2_77697; const Value t183345 = element(t183344, (truthy(e_77716) ? TX(257) : TX(258))); ({ const Value t183346[] = {x_77717, add(y_77718, o_77713)}; call(t183345, t183344, t183346, uint32_t(2)); }); });
}
} }
(void)({ const Value t183348 = ({ const Value t183347[] = {q2_77715}; call(mat5_77704, undefined, t183347, uint32_t(1)); }); set(c2_77697, NM(289), t183348, SITE(116116)); t183348; });
(void)({ const Value t183349 = w_77714; set(c2_77697, NM(290), t183349, SITE(116117)); t183349; });
(void)({ const Value t183350 = c2_77697; invoke(t183350, NM(291), SITE(116118), nullptr, uint32_t(0)); });
}
}
{
const Value t183357 = listOf(listed({({ const Value t183351 = K2_77695; ({ const Value t183352[] = {f12626(0.0, i_77696, d_77698), Value(f12625(0.0))}; invoke(t183351, NM(592), SITE(116119), t183352, uint32_t(2)); }); }), ({ const Value t183353 = K2_77695; ({ const Value t183354[] = {({ const Value t183355 = get(K2_77695, NM(104), SITE(116120)); ({ const Value t183356[] = {f12626(0.0, i_77696, d_77698), Value(f12625(0.0))}; invoke(t183355, NM(81), SITE(116121), t183356, uint32_t(2)); }); }), Value(f12625(0.0))}; invoke(t183353, NM(593), SITE(116122), t183354, uint32_t(2)); }); })})); Value x_77719 = element(t183357, 0.0); Value y_77720 = element(t183357, 1.0); double m3_77721 = ({ Value t183359 = get(K2_77695, NM(116), SITE(116123)); (num(t183359) / num(({ double t183358 = f12625(0.0); add(Value(t183358), get(K2_77695, NM(587), SITE(116124))); }))); });
(void)({ Value t183361 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f12629(t183361, ({ const Value t183360[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_77704, undefined, t183360, uint32_t(1)); }), c2_77697, x_77719, d_77698, m3_77721, y_77720, K2_77695); });
(void)({ Value t183364 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f12629(t183364, (less(get(K2_77695, NM(613), SITE(116125)), Value(0.3), 1) ? ({ const Value t183362[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_77704, undefined, t183362, uint32_t(1)); }) : ({ const Value t183363[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_77704, undefined, t183363, uint32_t(1)); })), c2_77697, x_77719, d_77698, m3_77721, y_77720, K2_77695); });
(void)({ Value t183366 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f12629(t183366, ({ const Value t183365[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_77704, undefined, t183365, uint32_t(1)); }), c2_77697, x_77719, d_77698, m3_77721, y_77720, K2_77695); });
(void)({ Value t183375 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f12629(t183375, ({ const Value t183367 = K2_77695; ({ const Value t183368[] = {({ const Value t183369 = K2_77695; ({ const Value t183370[] = {({ const Value t183371 = get(K2_77695, NM(207), SITE(116126)); ({ const Value t183372[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t183371, NM(193), SITE(116127), t183372, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t183373 = get(K2_77695, NM(207), SITE(116128)); ({ const Value t183374[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t183373, NM(220), SITE(116129), t183374, uint32_t(4)); }); }))))}; invoke(t183369, NM(556), SITE(116130), t183370, uint32_t(3)); }); })}; invoke(t183367, NM(555), SITE(116131), t183368, uint32_t(1)); }); }), c2_77697, x_77719, d_77698, m3_77721, y_77720, K2_77695); });
}
if (((less(get(K2_77695, NM(488), SITE(116132)), Value(9.0), 1) && less(get(K2_77695, NM(488), SITE(116133)), Value(18.5), 0)) && less(get(get(K2_77695, NM(501), SITE(116134)), NM(489), SITE(116135)), Value(0.4), 0))) {
{ double e_77728 = 0.0;
for (; (e_77728 < 4.0); (e_77728 = (e_77728 + 1.0))) {
{
double u_77729 = (1.0 - Jmod(({ double t183378 = ({ double t183377 = (num(get(K2_77695, NM(502), SITE(116136))) / 34.0); (t183377 + (e_77728 / 4.0)); }); (t183378 + (num(get(i_77696, NM(492), SITE(116137))) * 0.1)); }), 1.0)); const Value t183379 = listOf(f12628(u_77729, K2_77695, i_77696, d_77698)); Value x_77730 = element(t183379, 0.0); Value y_77731 = element(t183379, 1.0); double m3_77732 = ({ Value t183381 = get(K2_77695, NM(116), SITE(116138)); (num(t183381) / num(({ double t183380 = f12625(u_77729); add(Value(t183380), get(K2_77695, NM(587), SITE(116139))); }))); });
(void)({ const Value t183383 = ({ const Value t183382[] = {G.RED10_2712}; call(mat5_77704, undefined, t183382, uint32_t(1)); }); set(c2_77697, NM(27), t183383, SITE(116140)); t183383; });
(void)({ const Value t183384 = c2_77697; ({ const Value t183385[] = {Value((num(x_77730) - (0.8 * m3_77732))), Value((num(y_77731) - (0.45 * m3_77732))), Value((1.6 * m3_77732)), Value((0.5 * m3_77732))}; invoke(t183384, NM(46), SITE(116141), t183385, uint32_t(4)); }); });
for (Walk t183386(listed({Value((-0.35)), Value(0.3)})); t183386.next();) { Value a2_77733 = t183386.now();
{
(void)({ const Value t183390 = ({ const Value t183387[] = {({ Value t183389 = G.SUITS__2730; element(t183389, Jmod(({ double t183388 = (e_77728 * 2.0); (t183388 + double(less(a2_77733, Value(0.0), 1))); }), 6.0)); })}; call(mat5_77704, undefined, t183387, uint32_t(1)); }); set(c2_77697, NM(27), t183390, SITE(116142)); t183390; });
(void)({ const Value t183391 = c2_77697; ({ const Value t183392[] = {Value((num(add(x_77730, Value((num(a2_77733) * m3_77732)))) - (0.2 * m3_77732))), Value((num(y_77731) - (1.2 * m3_77732))), Value((0.42 * m3_77732)), Value((0.8 * m3_77732))}; invoke(t183391, NM(46), SITE(116143), t183392, uint32_t(4)); }); });
(void)({ const Value t183393 = c2_77697; invoke(t183393, NM(119), SITE(116144), nullptr, uint32_t(0)); });
(void)({ const Value t183394 = c2_77697; ({ const Value t183395[] = {add(x_77730, Value((num(a2_77733) * m3_77732))), Value((num(y_77731) - (1.4 * m3_77732))), Value((0.2 * m3_77732)), Value(0.0), Value(G.TAU8_1155)}; invoke(t183394, NM(275), SITE(116145), t183395, uint32_t(5)); }); });
(void)({ const Value t183397 = ({ const Value t183396[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_77704, undefined, t183396, uint32_t(1)); }); set(c2_77697, NM(27), t183397, SITE(116146)); t183397; });
(void)({ const Value t183398 = c2_77697; invoke(t183398, NM(204), SITE(116147), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// bathing 88823
Value w12740(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78167 = c[0]; Value q2_78168 = c[1]; Value T6_78169 = c[2]; 
if ((!less(get(get(K2_78167, NM(501), SITE(116652)), NM(490), SITE(116653)), Value(20.0), 1) || !truthy(({ const Value t184188[] = {K2_78167}; call(G.out4_2789, undefined, t184188, uint32_t(1)); })))) {
return undefined;
}
Value P15_78170 = f477(K2_78167, T6_78169, undefined);
(void)({ const Value t184189 = P15_78170; ({ const Value t184190[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t184189, NM(476), SITE(116654), t184190, uint32_t(5)); }); });
{ double e_78171 = 0.0;
for (; (e_78171 < 4.0); (e_78171 = (e_78171 + 1.0))) {
{
(void)({ const Value t184192 = P15_78170; ({ const Value t184193[] = {Value(((-4.6) + (e_78171 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t184194 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t184194, e_78171); }), Value(false)}; invoke(t184192, NM(476), SITE(116655), t184193, uint32_t(6)); }); });
if (less(({ const Value t184195 = T6_78169; ({ const Value t184196[] = {Value(e_78171)}; invoke(t184195, NM(61), SITE(116656), t184196, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_78172 = (truthy(double(i32(e_78171) & i32(1.0))) ? 1.0 : (-1.0)); double a2_78173 = ((-3.6) + (e_78171 * 2.2)); Value col_78174 = ({ Value t184197 = listed({TX(11738), TX(12458), TX(12459), TX(12460)}); element(t184197, e_78171); });
(void)({ const Value t184198 = K2_78167; ({ const Value t184199[] = {add(get(q2_78168, NM(103), SITE(116657)), Value(a2_78173)), get(q2_78168, NM(493), SITE(116658)), ({ Obj* t184200 = object(6); copyInto(t184200, ({ const Value t184201 = K2_78167; ({ const Value t184202[] = {({ Value t184203 = get(q2_78168, NM(495), SITE(116659)); add(t184203, Value(e_78171)); })}; invoke(t184201, NM(631), SITE(116660), t184202, uint32_t(1)); }); })); t184200->put(NM(361), TX(1320)); t184200->put(NM(460), (truthy(Jmod(e_78171, 3.0)) ? col_78174 : TX(374))); t184200->put(NM(258), TX(374)); t184200->put(NM(284), TX(374)); t184200->put(NM(370), Value(d_78172)); Value{t184200}; })}; invoke(t184198, NM(505), SITE(116661), t184199, uint32_t(3)); }); });
if ((Jmod(e_78171, 3.0) == 0.0)) {
(void)({ const Value t184204 = P15_78170; ({ const Value t184205[] = {Value(Jmin((a2_78173 - (d_78172 * 0.11)), (a2_78173 + (d_78172 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t184206 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t184206, e_78171); }), Value(false)}; invoke(t184204, NM(476), SITE(116662), t184205, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t184207[] = {P15_78170, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_2793, undefined, t184207, uint32_t(5)); });
return undefined;
}
// X 89599
Value f12814(Value a2_78475, Value x_78467, Value m3_78469, Value dir_78471) { 
return add(x_78467, Value(((num(a2_78475) * num(m3_78469)) * num(dir_78471))));
}
Value w12814(const Call& c) { (void)c; const Value x_78467 = c.fn->held_()[0]; const Value m3_78469 = c.fn->held_()[1]; const Value dir_78471 = c.fn->held_()[2]; return Value(f12814(c[0], x_78467, m3_78469, dir_78471)); }
// motel 90254
Value w12866(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78716 = c[0]; Value i_78717 = c[1]; Value T6_78718 = c[2]; 
const Value t185256 = T6_78718; needObject(t185256); Value r4_78719 = get(t185256, NM(61), SITE(117236)); Value P15_78720 = ({ const Value t185257[] = {K2_78716, get(T6_78718, NM(477), SITE(117237)), add(get(T6_78718, NM(8), SITE(117238)), Value(1.0)), get(T6_78718, NM(302), SITE(117239)), get(T6_78718, NM(49), SITE(117240))}; call(G.pen4_2825, undefined, t185257, uint32_t(5)); }); Value mat5_78721 = ({ const Value t185258[] = {K2_78716}; call(G.near5_2823, undefined, t185258, uint32_t(1)); }); double n3_78722 = 7.0; Value wall6_78723 = ({ const Value t185259[] = {({ Value t185261 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t185261, double(i32((num(({ const Value t185260[] = {Value(1.0)}; call(r4_78719, undefined, t185260, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_78721, undefined, t185259, uint32_t(1)); }); Value door5_78724 = ({ const Value t185262[] = {({ Value t185264 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t185264, double(i32((num(({ const Value t185263[] = {Value(2.0)}; call(r4_78719, undefined, t185263, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_78721, undefined, t185262, uint32_t(1)); }); Value roof6_78725 = ({ const Value t185265[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_78721, undefined, t185265, uint32_t(1)); }); const Value t185266 = K2_78716; needObject(t185266); Value c2_78726 = get(t185266, NM(186), SITE(117241));
(void)({ const double t185267 = 0.9; set(c2_78726, NM(290), Value(t185267), SITE(117242)); t185267; });
(void)({ const Value t185268 = P15_78720; ({ const Value t185269[] = {Value(4.0), Value(0.0), Value((n3_78722 * 4.3)), Value(2.9), wall6_78723}; invoke(t185268, NM(476), SITE(117243), t185269, uint32_t(5)); }); });
{ double e_78729 = 0.0;
for (; (e_78729 < n3_78722); (e_78729 = (e_78729 + 1.0))) {
{
double a2_78730 = (4.0 + (e_78729 * 4.3));
(void)({ const Value t185271 = P15_78720; ({ const Value t185272[] = {Value((a2_78730 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door5_78724}; invoke(t185271, NM(476), SITE(117244), t185272, uint32_t(5)); }); });
(void)({ const Value t185273 = P15_78720; ({ const Value t185274[] = {Value((a2_78730 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t185275[] = {K2_78716, ({ const Value t185276[] = {Value((20.0 + e_78729))}; call(r4_78719, undefined, t185276, uint32_t(1)); })}; call(G.pane6_2824, undefined, t185275, uint32_t(2)); }), Value(true)}; invoke(t185273, NM(476), SITE(117245), t185274, uint32_t(6)); }); });
(void)({ const Value t185277 = P15_78720; ({ const Value t185278[] = {Value((a2_78730 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t185279[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_78721, undefined, t185279, uint32_t(1)); }), Value(false)}; invoke(t185277, NM(476), SITE(117246), t185278, uint32_t(6)); }); });
if (less(get(get(K2_78716, NM(207), SITE(117247)), NM(65), SITE(117248)), Value(0.01), 1)) {
{
(void)({ const Value t185282 = ({ const Value t185280 = K2_78716; ({ const Value t185281[] = {G.WARM12_2819, get(get(K2_78716, NM(207), SITE(117249)), NM(65), SITE(117250))}; invoke(t185280, NM(555), SITE(117251), t185281, uint32_t(2)); }); }); set(c2_78726, NM(27), t185282, SITE(117252)); t185282; });
(void)({ const Value t185283 = c2_78726; ({ const Value t185284[] = {Value((num(({ const Value t185285 = P15_78720; ({ const Value t185286[] = {Value((a2_78730 + 1.62))}; invoke(t185285, NM(477), SITE(117253), t185286, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t185287 = P15_78720; ({ const Value t185288[] = {Value(2.2)}; invoke(t185287, NM(560), SITE(117254), t185288, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t185283, NM(46), SITE(117255), t185284, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t185289 = P15_78720; ({ const Value t185290[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_78722 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_78722 * 4.3))), Value(2.8)})}), roof6_78725}; invoke(t185289, NM(562), SITE(117256), t185290, uint32_t(2)); }); });
Value eave_78727 = listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_78722 * 4.3))), Value(3.3)})});
if (less(get(get(K2_78716, NM(207), SITE(117257)), NM(65), SITE(117258)), Value(0.01), 1)) {
(void)({ const Value t185291[] = {K2_78716, P15_78720, listed({eave_78727}), ({ Value t185293 = G.NEON2_2822; element(t185293, ({ Value t185292 = G.COLS2_2857; element(t185292, Jmod(num(get(i_78717, NM(492), SITE(117259))), 6.0)); })); }), Value(1.0)}; call(G.tube5_2827, undefined, t185291, uint32_t(5)); });
} else {
(void)({ const Value t185294[] = {c2_78726, ({ const Value t185295 = eave_78727; ({ const Value t185296[] = {Value(function(w12867, "", 1, {P15_78720}, 2))}; invoke(t185295, NM(16), SITE(117260), t185296, uint32_t(1)); }); })}; call(G.strung_1151, undefined, t185294, uint32_t(2)); });
}
(void)({ const Value t185297 = P15_78720; ({ const Value t185298[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall6_78723}; invoke(t185297, NM(562), SITE(117261), t185298, uint32_t(2)); }); });
(void)({ const Value t185299 = P15_78720; ({ const Value t185300[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof6_78725}; invoke(t185299, NM(562), SITE(117262), t185300, uint32_t(2)); }); });
(void)({ const Value t185301 = P15_78720; ({ const Value t185302[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t185303 = K2_78716; ({ const Value t185304[] = {({ const Value t185305 = K2_78716; ({ const Value t185306[] = {({ const Value t185307 = get(K2_78716, NM(207), SITE(117263)); ({ const Value t185308[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t185307, NM(193), SITE(117264), t185308, uint32_t(1)); }); }), G.WARM12_2819, Value((0.75 * num(get(get(K2_78716, NM(207), SITE(117265)), NM(65), SITE(117266)))))}; invoke(t185305, NM(556), SITE(117267), t185306, uint32_t(3)); }); })}; invoke(t185303, NM(555), SITE(117268), t185304, uint32_t(1)); }); })}; invoke(t185301, NM(562), SITE(117269), t185302, uint32_t(2)); }); });
(void)({ const Value t185309 = P15_78720; ({ const Value t185310[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t185309, NM(210), SITE(117270), t185310, uint32_t(1)); }); });
(void)({ const Value t185311 = P15_78720; ({ const Value t185312[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door5_78724}; invoke(t185311, NM(476), SITE(117271), t185312, uint32_t(5)); }); });
(void)({ const Value t185313 = P15_78720; ({ const Value t185314[] = {TX(12501), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t185315 = K2_78716; ({ const Value t185316[] = {G.WHITE11_2818, Value(0.8)}; invoke(t185315, NM(555), SITE(117272), t185316, uint32_t(2)); }); })}; invoke(t185313, NM(39), SITE(117273), t185314, uint32_t(5)); }); });
if (less(({ const Value t185317[] = {Value(3.0)}; call(r4_78719, undefined, t185317, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t185318 = P15_78720; ({ const Value t185319[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t185320[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_78721, undefined, t185320, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T6_78718, NM(302), SITE(117274))))))}; invoke(t185318, NM(210), SITE(117275), t185319, uint32_t(3)); }); });
Value l2_78733 = Value(array());
{ double e_78734 = 0.0;
for (; (e_78734 < 11.0); (e_78734 = (e_78734 + 1.0))) {
{
double t_78735 = ((-0.35) + ((e_78734 / 10.0) * 3.85));
(void)({ const Value t185322 = l2_78733; ({ const Value t185323[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_78735) * 1.4))), Value((8.3 + (std::sin(t_78735) * 1.2)))}), listed({Value((37.2 + (std::cos(t_78735) * 2.3))), Value((7.9 + (std::sin(t_78735) * 1.0)))})})}; invoke(t185322, NM(2), SITE(117276), t185323, uint32_t(1)); }); });
}
} }
(void)({ const Value t185324 = P15_78720; ({ const Value t185325[] = {l2_78733, ({ const Value t185326[] = {listed({Value(96.0), Value(110.0), Value(73.0)})}; call(mat5_78721, undefined, t185326, uint32_t(1)); }), Value(1.5)}; invoke(t185324, NM(210), SITE(117277), t185325, uint32_t(3)); }); });
}
}
(void)f2803(K2_78716, P15_78720, (-17.0), made(SHAPE(1925), {get(i_78717, NM(492), SITE(117278)), ({ Value t185327 = get(G.NAMES6_2856, NM(3280), SITE(117279)); element(t185327, Jmod(num(get(i_78717, NM(492), SITE(117280))), 6.0)); })}));
Value l_78728 = Value(array());
{ double e_78736 = 0.0;
for (; (e_78736 < 4.0); (e_78736 = (e_78736 + 1.0))) {
if (less(({ const Value t185329[] = {Value((40.0 + e_78736))}; call(r4_78719, undefined, t185329, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t185330 = l_78728; ({ const Value t185331[] = {listed({Value((7.0 + (e_78736 * 8.2))), ({ Value t185333 = listed({TX(1735), TX(139), TX(186), TX(11708), TX(757)}); element(t185333, double(i32((num(({ const Value t185332[] = {Value((44.0 + e_78736))}; call(r4_78719, undefined, t185332, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t185335 = listed({TX(2158), TX(2155), TX(820), TX(12502), TX(12503)}); element(t185335, double(i32((num(({ const Value t185334[] = {Value((48.0 + e_78736))}; call(r4_78719, undefined, t185334, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t185336[] = {Value((52.0 + e_78736))}; call(r4_78719, undefined, t185336, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t185330, NM(2), SITE(117281), t185331, uint32_t(1)); }); });
}
} }
(void)({ const Value t185337[] = {K2_78716, i_78717, Value((num(get(i_78717, NM(493), SITE(117282))) - 6.0)), l_78728}; call(G.cars_2858, undefined, t185337, uint32_t(4)); });
if (less(({ const Value t185338[] = {Value(6.0)}; call(r4_78719, undefined, t185338, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t185339[] = {K2_78716, Value((1.0 - num(({ const Value t185340[] = {K2_78716, ({ const Value t185341[] = {Value(61.0)}; call(r4_78719, undefined, t185341, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__2859, undefined, t185340, uint32_t(4)); })))), Value(function(w12868, "", 0, {K2_78716, i_78717, r4_78719}, 2))}; call(G.shown_2860, undefined, t185339, uint32_t(3)); });
}
return undefined;
}
// function 90708
Value w12897(const Call& c) { (void)c;   const Value c2_78962 = c.fn->held_()[0]; const Value P15_78966 = c.fn->held_()[1];  Value p_78974 = c[0]; Value e_78975 = c[1]; 
return ({ const Value t186319 = c2_78962; const Value t186320 = element(t186319, (truthy(e_78975) ? TX(257) : TX(258))); ({ const Value t186321[] = {({ const Value t186322 = P15_78966; ({ const Value t186323[] = {element(p_78974, 0.0)}; invoke(t186322, NM(477), SITE(117867), t186323, uint32_t(1)); }); }), ({ const Value t186324 = P15_78966; ({ const Value t186325[] = {element(p_78974, 1.0)}; invoke(t186324, NM(560), SITE(117868), t186325, uint32_t(1)); }); })}; call(t186320, t186319, t186321, uint32_t(2)); }); });
}
// room 91375
Value w12970(const Call& c) { Globals& G = *now_; (void)c;     Value i_79378 = c[0]; 
return (equal(({ const Value t187476[] = {TX(48), i_79378}; call(G.kindOf2_1303, undefined, t187476, uint32_t(2)); }), TX(559)) ? G.SWEPTROOM_2879 : made(SHAPE(1920), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(28)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}));
}
// function 92122
Value w13044(const Call& c) { Globals& G = *now_; (void)c;   const Value x_79682 = c.fn->held_()[0]; const Value y_79683 = c.fn->held_()[1]; const double m3_79672 = num(c.fn->held_()[2]); const Value ink2_79677 = c.fn->held_()[3]; const Value r4_79681 = c.fn->held_()[4];  Value K3_79689 = c[0]; 
return ({ const Value t187982 = global(NM(50), SITE(118960)); ({ const Value t187983[] = {f477(K3_79689, made(SHAPE(88), {x_79682, y_79683, Value(m3_79672), ({ const Value t187984[] = {K3_79689}; call(G.near5_2823, undefined, t187984, uint32_t(1)); }), ink2_79677, r4_79681}), undefined), made(SHAPE(1941), {K3_79689, ({ const Value t187985[] = {K3_79689, x_79682, y_79683, Value(m3_79672), ink2_79677}; call(G.pen4_2825, undefined, t187985, uint32_t(5)); })})}; invoke(t187982, NM(55), SITE(118961), t187983, uint32_t(2)); }); });
}
// stampmill 93609
Value w13140(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80059 = c[0]; Value i_80060 = c[1]; Value T6_80061 = c[2]; 
Value P15_80062 = ({ const Value t188657[] = {K2_80059, T6_80061, made(SHAPE(272), {Value((less(({ const Value t188658 = T6_80061; ({ const Value t188659[] = {Value(1.0)}; invoke(t188658, NM(61), SITE(119320), t188659, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188657, uint32_t(3)); });
(void)({ const Value t188660 = P15_80062; ({ const Value t188661[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t188662 = K2_80059; ({ const Value t188663[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t188662, NM(584), SITE(119321), t188663, uint32_t(2)); }); })}; invoke(t188660, NM(562), SITE(119322), t188661, uint32_t(2)); }); });
(void)({ const Value t188664[] = {K2_80059, P15_80062, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade5_2991, undefined, t188664, uint32_t(5)); });
{ double e_80063 = 0.0;
for (; (e_80063 < 4.0); (e_80063 = (e_80063 + 1.0))) {
{
double a2_80064 = ((-20.0) + (e_80063 * 9.0)); double b_80065 = (1.0 + (e_80063 * 5.0));
(void)({ const Value t188666 = P15_80062; ({ const Value t188667[] = {Value(a2_80064), Value((b_80065 - 2.0)), Value(10.0), Value(8.0), ({ Value t188668 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t188668, e_80063); })}; invoke(t188666, NM(476), SITE(119323), t188667, uint32_t(5)); }); });
(void)({ const Value t188669 = P15_80062; ({ const Value t188670[] = {listed({listed({Value((a2_80064 - 0.8)), Value((b_80065 + 5.0))}), listed({Value((a2_80064 - 0.8)), Value((b_80065 + 5.4))}), listed({Value((a2_80064 + 10.6)), Value((b_80065 + 8.8))}), listed({Value((a2_80064 + 10.6)), Value((b_80065 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t188669, NM(562), SITE(119324), t188670, uint32_t(2)); }); });
if (less(get(P15_80062, NM(302), SITE(119325)), Value(1.6), 1)) {
(void)({ const Value t188671 = P15_80062; ({ const Value t188672[] = {({ const Value t188673 = global(NM(122), SITE(119326)); ({ const Value t188674[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w13141, "", 2, {Value(a2_80064), Value(b_80065)}, 2))}; invoke(t188673, NM(123), SITE(119327), t188674, uint32_t(2)); }); }), ({ const Value t188675 = K2_80059; ({ const Value t188676[] = {G.BLACK3_1158, Value(0.2)}; invoke(t188675, NM(555), SITE(119328), t188676, uint32_t(2)); }); }), Value(0.6)}; invoke(t188671, NM(210), SITE(119329), t188672, uint32_t(3)); }); });
}
(void)({ const Value t188677 = P15_80062; ({ const Value t188678[] = {Value((a2_80064 + 2.0)), Value((b_80065 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t188679 = get(i_80060, NM(492), SITE(119330)); add(t188679, Value(e_80063)); }), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t188677, NM(569), SITE(119331), t188678, uint32_t(10)); }); });
}
} }
(void)({ const Value t188680 = P15_80062; ({ const Value t188681[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t188680, NM(562), SITE(119332), t188681, uint32_t(2)); }); });
(void)({ const Value t188682 = P15_80062; ({ const Value t188683[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t188682, NM(210), SITE(119333), t188683, uint32_t(3)); }); });
(void)({ const Value t188684 = P15_80062; ({ const Value t188685[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t188684, NM(349), SITE(119334), t188685, uint32_t(4)); }); });
(void)({ const Value t188686 = P15_80062; ({ const Value t188687[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_2982}; invoke(t188686, NM(476), SITE(119335), t188687, uint32_t(5)); }); });
return undefined;
}
// fireview 94195
Value w13192(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80399 = c[0]; Value i_80400 = c[1]; Value T6_80401 = c[2]; 
Value P15_80402 = ({ const Value t189690[] = {K2_80399, T6_80401, made(SHAPE(963), {({ const Value t189691 = K2_80399; ({ const Value t189692[] = {Value(0.75), get(T6_80401, NM(302), SITE(119977))}; invoke(t189691, NM(34), SITE(119978), t189692, uint32_t(2)); }); })})}; call(G.kit3_2978, undefined, t189690, uint32_t(3)); });
(void)({ const Value t189693 = P15_80402; ({ const Value t189694[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t189695 = K2_80399; ({ const Value t189696[] = {({ const Value t189697 = K2_80399; ({ const Value t189698[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K2_80399, NM(583), SITE(119979)))))}; invoke(t189697, NM(556), SITE(119980), t189698, uint32_t(3)); }); }), Value(0.8)}; invoke(t189695, NM(584), SITE(119981), t189696, uint32_t(2)); }); }), Value(false)}; invoke(t189693, NM(562), SITE(119982), t189694, uint32_t(3)); }); });
{ double e_80403 = 0.0;
for (; (e_80403 < 12.0); (e_80403 = (e_80403 + 1.0))) {
{
double a2_80404 = ((-52.0) + (e_80403 * 9.4)); double b_80405 = (6.0 - (std::fabs(a2_80404) * 0.26));
if ((std::fabs(a2_80404) > 11.0)) {
(void)({ const Value t189700 = P15_80402; ({ const Value t189701[] = {Value(a2_80404), Value((b_80405 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t189702[] = {get(i_80400, NM(492), SITE(119983)), Value(e_80403)}; call(G.hash_268, undefined, t189702, uint32_t(2)); }))))), TX(537), Value(e_80403)}; invoke(t189700, NM(574), SITE(119984), t189701, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t189703 = P15_80402; ({ const Value t189704[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t189703, NM(571), SITE(119985), t189704, uint32_t(5)); }); });
(void)({ const Value t189705 = P15_80402; ({ const Value t189706[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t189705, NM(476), SITE(119986), t189706, uint32_t(5)); }); });
(void)({ const Value t189707 = P15_80402; ({ const Value t189708[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t189707, NM(476), SITE(119987), t189708, uint32_t(5)); }); });
(void)({ const Value t189709 = P15_80402; ({ const Value t189710[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_80400, NM(492), SITE(119988)), made(SHAPE(513), {Value(1.0)})}; invoke(t189709, NM(569), SITE(119989), t189710, uint32_t(10)); }); });
(void)({ const Value t189711 = P15_80402; ({ const Value t189712[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t189713 = P15_80402; ({ const Value t189714[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t189713, NM(565), SITE(119990), t189714, uint32_t(1)); }); })}; invoke(t189711, NM(562), SITE(119991), t189712, uint32_t(2)); }); });
(void)({ const Value t189715 = P15_80402; ({ const Value t189716[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P15_80402, NM(190), SITE(119992)), Value(0.9)}; invoke(t189715, NM(210), SITE(119993), t189716, uint32_t(3)); }); });
return undefined;
}
// h4 94920
Value f13274(double j_80888, Value q2_80880, Box* e_80885) { Globals& G = *now_; 
return ({ const Value t190998[] = {get(q2_80880, NM(495), SITE(120778)), e_80885->v, Value((j_80888 + 60.0))}; call(G.hash_268, undefined, t190998, uint32_t(3)); });
}
// goldcar 95348
Value w13319(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81142 = c[0]; Value q2_81143 = c[1]; Value T6_81144 = c[2]; 
Value P15_81145 = f477(K2_81142, T6_81144, made(SHAPE(272), {Value((less(({ const Value t191599 = T6_81144; ({ const Value t191600[] = {Value(1.0)}; invoke(t191599, NM(61), SITE(121176), t191600, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t191601 = T6_81144; ({ const Value t191602[] = {get(T6_81144, NM(7), SITE(121177)), get(T6_81144, NM(8), SITE(121178)), Value(2.4)}; invoke(t191601, NM(239), SITE(121179), t191602, uint32_t(3)); }); });
(void)({ const Value t191603 = P15_81145; ({ const Value t191604[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t191603, NM(562), SITE(121180), t191604, uint32_t(2)); }); });
(void)({ const Value t191605 = P15_81145; ({ const Value t191606[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t191605, NM(562), SITE(121181), t191606, uint32_t(2)); }); });
for (Walk t191607(listed({Value((-1.4)), Value(1.4)})); t191607.next();) { Value a2_81146 = t191607.now();
(void)({ const Value t191608 = P15_81145; ({ const Value t191609[] = {a2_81146, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t191608, NM(349), SITE(121182), t191609, uint32_t(4)); }); });
}
{ double e_81147 = 0.0;
for (; (e_81147 < 5.0); (e_81147 = (e_81147 + 1.0))) {
(void)({ const Value t191611[] = {K2_81142, q2_81143, Value(((e_81147 < 3.0) ? ((-4.4) + (e_81147 * 0.8)) : (1.2 + (e_81147 * 0.8)))), made(SHAPE(1982), {Value(((e_81147 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_81147) & i32(1.0))) ? TX(1075) : ({ 0.0; undefined; })), ((e_81147 == 2.0) ? TX(498) : ({ 0.0; undefined; }))}), Value(e_81147)}; call(G.one7_3004, undefined, t191611, uint32_t(5)); });
} }
return undefined;
}
// prairiedogs 95865
Value w13379(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81458 = c[0]; Value q2_81459 = c[1]; Value T6_81460 = c[2]; 
Value P15_81461 = f477(K2_81458, T6_81460, undefined); Value hide_81462 = ({ const Value t192397[] = {Value(std::sin(num(({ double t192398 = (num(get(K2_81458, NM(502), SITE(121645))) * 0.17); add(Value(t192398), get(q2_81459, NM(495), SITE(121646))); })))), Value(0.86), Value(0.95)}; call(G.ease_267, undefined, t192397, uint32_t(3)); });
{ double e_81463 = 0.0;
for (; (e_81463 < 6.0); (e_81463 = (e_81463 + 1.0))) {
{
Value a2_81464 = ({ double t192402 = ((e_81463 - 2.5) * 1.7); add(Value(t192402), ({ const Value t192400 = T6_81460; ({ const Value t192401[] = {Value(e_81463)}; invoke(t192400, NM(61), SITE(121647), t192401, uint32_t(1)); }); })); }); bool up6_81465 = (std::sin(({ double t192403 = (num(get(K2_81458, NM(502), SITE(121648))) * 0.3); (t192403 + (e_81463 * 2.0)); })) > 0.3);
(void)({ const Value t192404 = P15_81461; ({ const Value t192405[] = {listed({listed({Value((num(a2_81464) - 0.6)), Value(0.0)}), listed({Value((num(a2_81464) - 0.25)), Value(0.2)}), listed({add(a2_81464, Value(0.25)), Value(0.2)}), listed({add(a2_81464, Value(0.6)), Value(0.0)})}), ({ const Value t192406 = K2_81458; ({ const Value t192407[] = {({ const Value t192408 = get(K2_81458, NM(207), SITE(121649)); ({ const Value t192409[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t192408, NM(193), SITE(121650), t192409, uint32_t(1)); }); }), Value(0.5)}; invoke(t192406, NM(584), SITE(121651), t192407, uint32_t(2)); }); })}; invoke(t192404, NM(562), SITE(121652), t192405, uint32_t(2)); }); });
if ((less(hide_81462, Value(0.5), 0) || (e_81463 == 1.0))) {
(void)({ const Value t192410 = K2_81458; ({ const Value t192411[] = {((up6_81465 || (e_81463 == 1.0)) ? TX(11691) : TX(1189)), add(add(get(q2_81459, NM(103), SITE(121653)), a2_81464), Value(0.1)), get(q2_81459, NM(493), SITE(121654)), made(SHAPE(2006), {Value((truthy(double(i32(e_81463) & i32(1.0))) ? 1.0 : (-1.0))), TX(12955), Value(0.72), Value(({ Value t192414 = element(({ const Value t192412 = T6_81460; ({ const Value t192413[] = {add(get(q2_81459, NM(103), SITE(121655)), a2_81464)}; invoke(t192412, NM(81), SITE(121656), t192413, uint32_t(1)); }); }), 1.0); (num(t192414) - (0.14 * num(get(T6_81460, NM(302), SITE(121657))))); }))})}; invoke(t192410, NM(1152), SITE(121658), t192411, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// wing4 96617
Value f13455(double a2_81964, double w_81965, double f3_81966, Value P15_81959, Value st6_81961, Value log_81960, Value i_81957, Value rf_81962) { 
(void)({ const Value t193796 = P15_81959; ({ const Value t193797[] = {Value(a2_81964), Value(0.0), Value(w_81965), Value(2.6), st6_81961}; invoke(t193796, NM(476), SITE(122490), t193797, uint32_t(5)); }); });
(void)({ const Value t193798 = P15_81959; ({ const Value t193799[] = {Value(a2_81964), Value(2.6), Value(w_81965), Value((3.0 * f3_81966)), log_81960}; invoke(t193798, NM(476), SITE(122491), t193799, uint32_t(5)); }); });
if (less(get(P15_81959, NM(302), SITE(122492)), Value(5.0), 1)) {
(void)({ const Value t193800 = P15_81959; ({ const Value t193801[] = {({ const Value t193802 = global(NM(122), SITE(122493)); ({ const Value t193803[] = {made(SHAPE(6), {Value((6.0 * f3_81966))}), Value(function(w13456, "", 2, {Value(a2_81964), Value(w_81965)}, 2))}; invoke(t193802, NM(123), SITE(122494), t193803, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t193800, NM(210), SITE(122495), t193801, uint32_t(3)); }); });
}
{ double e_81969 = 0.0;
for (; (e_81969 < f3_81966); (e_81969 = (e_81969 + 1.0))) {
(void)({ const Value t193805 = P15_81959; ({ const Value t193806[] = {Value((a2_81964 + 1.3)), Value((3.3 + (e_81969 * 3.0))), Value(std::floor(((w_81965 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t193807 = add(get(i_81957, NM(492), SITE(122496)), Value(a2_81964)); add(t193807, Value(e_81969)); }), made(SHAPE(81), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t193805, NM(569), SITE(122497), t193806, uint32_t(10)); }); });
} }
(void)({ const Value t193808 = P15_81959; ({ const Value t193809[] = {Value((a2_81964 + 1.3)), Value(0.6), Value(std::floor(((w_81965 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_81957, NM(492), SITE(122498)), Value(a2_81964)), Value(9.0)), made(SHAPE(81), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t193808, NM(569), SITE(122499), t193809, uint32_t(10)); }); });
(void)({ const Value t193810 = P15_81959; ({ const Value t193811[] = {listed({listed({Value((a2_81964 - 1.1)), Value(((2.6 + (3.0 * f3_81966)) - 0.4))}), listed({Value((a2_81964 + 1.6)), Value(((2.6 + (3.0 * f3_81966)) + 3.2))}), listed({Value(((a2_81964 + w_81965) - 1.6)), Value(((2.6 + (3.0 * f3_81966)) + 3.2))}), listed({Value(((a2_81964 + w_81965) + 1.1)), Value(((2.6 + (3.0 * f3_81966)) - 0.4))})}), ({ const Value t193812 = P15_81959; ({ const Value t193813[] = {rf_81962}; invoke(t193812, NM(565), SITE(122500), t193813, uint32_t(1)); }); })}; invoke(t193810, NM(562), SITE(122501), t193811, uint32_t(2)); }); });
for (Walk t193814(listed({Value(0.22), Value(0.78)})); t193814.next();) { Value e_81970 = t193814.now();
(void)({ const Value t193815 = P15_81959; ({ const Value t193816[] = {Value(((a2_81964 + (num(e_81970) * w_81965)) - 1.2)), Value(((2.6 + (3.0 * f3_81966)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_81960, rf_81962, Value(0.3)}; invoke(t193815, NM(568), SITE(122502), t193816, uint32_t(8)); }); });
}
return undefined;
}
// function 97633
Value w13540(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82368 = c[0]; 
return ({ const Value t194360[] = {add(s2_82368, Value(80.0)), made(SHAPE(2017), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round9_3062, undefined, t194360, uint32_t(2)); });
}
// sacks 97887
Value w13567(const Call& c) { (void)c;     Value c2_82448 = c[0]; Value a2_82449 = c[1]; Value b_82450 = c[2]; Value y_82451 = c[3]; 
{ double r4_82452 = 0.0;
for (; (r4_82452 < 3.0); (r4_82452 = (r4_82452 + 1.0))) {
{ Value x_82453 = add(a2_82449, Value((r4_82452 * 0.22)));
for (; ({ Value t194508 = x_82453; less(t194508, Value(({ double t194507 = (num(b_82450) - 0.4); (t194507 - (r4_82452 * 0.2)); })), 0); }); (void)(x_82453 = add(x_82453, Value(0.56)))) {
{
Value Y_82454 = add(y_82451, Value((r4_82452 * 0.24)));
(void)({ const Value t194509 = c2_82448; ({ const Value t194510[] = {add(x_82453, Value(0.06)), Y_82454}; invoke(t194509, NM(326), SITE(122799), t194510, uint32_t(2)); }); });
(void)({ const Value t194511 = c2_82448; ({ const Value t194512[] = {Value((num(x_82453) - 0.03)), add(Y_82454, Value(0.12)), add(x_82453, Value(0.08)), add(Y_82454, Value(0.24))}; invoke(t194511, NM(327), SITE(122800), t194512, uint32_t(4)); }); });
(void)({ const Value t194513 = c2_82448; ({ const Value t194514[] = {add(x_82453, Value(0.48)), add(Y_82454, Value(0.24))}; invoke(t194513, NM(276), SITE(122801), t194514, uint32_t(2)); }); });
(void)({ const Value t194515 = c2_82448; ({ const Value t194516[] = {add(x_82453, Value(0.58)), add(Y_82454, Value(0.12)), add(x_82453, Value(0.48)), Y_82454}; invoke(t194515, NM(327), SITE(122802), t194516, uint32_t(4)); }); });
(void)({ const Value t194517 = c2_82448; invoke(t194517, NM(277), SITE(122803), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// bikeman 98161
Value w13627(const Call& c) { (void)c;     Value K2_82702 = c[0]; Value q2_82703 = c[1]; Value T6_82704 = c[2]; 
double far8_82705 = 90.0; double v_82706 = 4.2; double u_82707 = Jmod(num(({ double t194915 = ((num(get(K2_82702, NM(502), SITE(123053))) * v_82706) / far8_82705); add(Value(t194915), ({ const Value t194913 = T6_82704; ({ const Value t194914[] = {Value(1.0)}; invoke(t194913, NM(61), SITE(123054), t194914, uint32_t(1)); }); })); })), 2.0); double dir_82708 = ((u_82707 < 1.0) ? 1.0 : (-1.0)); double a2_82709 = (((u_82707 < 1.0) ? u_82707 : (2.0 - u_82707)) * far8_82705); Value k_82710 = ({ const Value t194916 = T6_82704; ({ const Value t194917[] = {Value(2.0)}; invoke(t194916, NM(61), SITE(123055), t194917, uint32_t(1)); }); });
(void)({ double t194918 = (num(add(get(q2_82703, NM(103), SITE(123056)), Value(a2_82709))) - (far8_82705 / 2.0)); Value t194919 = get(q2_82703, NM(493), SITE(123057)); Value t194920 = Value(function(w13628, "", 1, {k_82710, T6_82704}, 2)); f2985(K2_82702, t194918, t194919, dir_82708, a2_82709, t194920, get(q2_82703, NM(495), SITE(123058))); });
return undefined;
}
// footballkids 98299
Value w13647(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82800 = c[0]; Value q2_82801 = c[1]; Value T6_82802 = c[2]; 
double n3_82803 = 5.0; double u_82804 = ({ double t195292 = (num(get(K2_82800, NM(502), SITE(123280))) * 0.32); (t195292 + (num(({ const Value t195290 = T6_82802; ({ const Value t195291[] = {Value(1.0)}; invoke(t195290, NM(61), SITE(123281), t195291, uint32_t(1)); }); })) * 9.0)); }); double bx4_82805 = (6.0 * num(({ const Value t195293[] = {get(q2_82801, NM(495), SITE(123282)), Value(4.0), Value(u_82804)}; call(G.noise_269, undefined, t195293, uint32_t(3)); }))); bool dirt2_82806 = less(get(get(K2_82800, NM(501), SITE(123283)), NM(754), SITE(123284)), Value(0.2), 0);
{ double j_82809 = 0.0;
for (; (j_82809 < n3_82803); (j_82809 = (j_82809 + 1.0))) {
{
Value X_82810 = ({ Value t195299 = ({ Value t195296 = ({ Value t195295 = get(q2_82801, NM(103), SITE(123285)); add(t195295, Value((bx4_82805 * (0.5 + (0.1 * j_82809))))); }); add(t195296, Value(((j_82809 - 2.0) * 2.1))); }); add(t195299, Value((num(({ const Value t195297[] = {({ Value t195298 = get(q2_82801, NM(495), SITE(123286)); add(t195298, Value(j_82809)); }), Value(6.0), Value((u_82804 * 1.6))}; call(G.noise_269, undefined, t195297, uint32_t(3)); })) * 1.6))); }); double dir_82811 = (less(X_82810, add(get(q2_82801, NM(103), SITE(123287)), Value(bx4_82805)), 0) ? 1.0 : (-1.0));
(void)({ const Value t195300 = K2_82800; ({ const Value t195301[] = {X_82810, ({ Value t195302 = get(q2_82801, NM(493), SITE(123288)); add(t195302, Value(((Jmod(j_82809, 3.0) - 1.0) * 0.9))); }), ({ Obj* t195303 = object(4); copyInto(t195303, ({ const Value t195304 = K2_82800; ({ const Value t195305[] = {({ Value t195306 = get(q2_82801, NM(495), SITE(123289)); add(t195306, Value(j_82809)); })}; invoke(t195304, NM(631), SITE(123290), t195305, uint32_t(1)); }); })); t195303->put(NM(152), Value((0.7 + (0.1 * Jmod(j_82809, 2.0))))); t195303->put(NM(370), Value(dir_82811)); t195303->put(NM(496), Value(({ double t195307 = (num(get(K2_82800, NM(502), SITE(123291))) * 8.0); (t195307 + (j_82809 * 2.0)); }))); Value{t195303}; })}; invoke(t195300, NM(505), SITE(123292), t195301, uint32_t(3)); }); });
}
} }
double h4_82807 = (std::fabs(num(({ const Value t195308[] = {get(q2_82801, NM(495), SITE(123293)), Value(8.0), Value((u_82804 * 4.0))}; call(G.noise_269, undefined, t195308, uint32_t(3)); }))) * 1.4); Value P15_82808 = ({ const Value t195309[] = {K2_82800, add(get(q2_82801, NM(103), SITE(123294)), Value(bx4_82805)), get(q2_82801, NM(493), SITE(123295)), get(T6_82802, NM(190), SITE(123296))}; call(G.spot_3091, undefined, t195309, uint32_t(4)); });
(void)({ const Value t195310 = P15_82808; ({ const Value t195311[] = {Value(0.0), Value((0.12 + h4_82807)), Value(0.13), ({ const Value t195312 = T6_82802; ({ const Value t195313[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t195312, NM(204), SITE(123297), t195313, uint32_t(1)); }); }), Value(true)}; invoke(t195310, NM(349), SITE(123298), t195311, uint32_t(5)); }); });
if (dirt2_82806) {
(void)({ const Value t195314 = K2_82800; ({ const Value t195315[] = {add(get(q2_82801, NM(103), SITE(123299)), Value(bx4_82805)), Value(function(w13648, "", 1, {K2_82800, q2_82801}, 2)), get(q2_82801, NM(493), SITE(123300)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t195314, NM(899), SITE(123301), t195315, uint32_t(9)); }); });
}
(void)({ const Value t195316 = P15_82808; ({ const Value t195317[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t195318 = T6_82802; ({ const Value t195319[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t195318, NM(204), SITE(123302), t195319, uint32_t(1)); }); }), Value(1.4)}; invoke(t195316, NM(210), SITE(123303), t195317, uint32_t(3)); }); });
return undefined;
}
// oldstation 99213
Value w13748(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83397 = c[0]; Value i_83398 = c[1]; Value T6_83399 = c[2]; 
if (!truthy(({ const Value t197172[] = {K2_83397, i_83398, Value((-18.0)), Value(18.0)}; call(G.wide2_3118, undefined, t197172, uint32_t(4)); }))) {
return undefined;
}
Value P15_83400 = ({ const Value t197173[] = {K2_83397, i_83398, T6_83399}; call(G.at9_3117, undefined, t197173, uint32_t(3)); }); Value wall6_83401 = ({ const Value t197174 = T6_83399; ({ const Value t197175[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t197174, NM(559), SITE(124580), t197175, uint32_t(1)); }); }); Value rail4_83402 = ({ const Value t197176 = T6_83399; ({ const Value t197177[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t197176, NM(559), SITE(124581), t197177, uint32_t(1)); }); });
(void)({ const Value t197178 = P15_83400; ({ const Value t197179[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall6_83401}; invoke(t197178, NM(476), SITE(124582), t197179, uint32_t(5)); }); });
(void)({ const Value t197180 = P15_83400; ({ const Value t197181[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t197182 = T6_83399; ({ const Value t197183[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t197182, NM(559), SITE(124583), t197183, uint32_t(1)); }); })}; invoke(t197180, NM(562), SITE(124584), t197181, uint32_t(2)); }); });
for (Walk t197184(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t197184.next();) { Value a2_83403 = t197184.now();
(void)({ const Value t197185 = P15_83400; ({ const Value t197186[] = {listed({listed({a2_83403, Value(0.8)}), listed({a2_83403, Value(2.3)}), listed({add(a2_83403, Value(0.55)), Value(2.7)}), listed({add(a2_83403, Value(1.1)), Value(2.3)}), listed({add(a2_83403, Value(1.1)), Value(0.8)})}), ({ const Value t197187 = T6_83399; ({ const Value t197188[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t197187, NM(559), SITE(124585), t197188, uint32_t(1)); }); })}; invoke(t197185, NM(562), SITE(124586), t197186, uint32_t(2)); }); });
}
(void)({ const Value t197189 = P15_83400; ({ const Value t197190[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t197191 = T6_83399; ({ const Value t197192[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t197191, NM(559), SITE(124587), t197192, uint32_t(1)); }); })}; invoke(t197189, NM(476), SITE(124588), t197190, uint32_t(5)); }); });
(void)({ const Value t197193 = P15_83400; ({ const Value t197194[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t197195 = K2_83397; ({ const Value t197196[] = {({ const Value t197197 = K2_83397; ({ const Value t197198[] = {get(i_83398, NM(493), SITE(124589)), ({ const Value t197199 = get(K2_83397, NM(207), SITE(124590)); ({ const Value t197200[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t197199, NM(193), SITE(124591), t197200, uint32_t(1)); }); })}; invoke(t197197, NM(372), SITE(124592), t197198, uint32_t(2)); }); })}; invoke(t197195, NM(555), SITE(124593), t197196, uint32_t(1)); }); })}; invoke(t197193, NM(562), SITE(124594), t197194, uint32_t(2)); }); });
(void)({ const Value t197201 = P15_83400; ({ const Value t197202[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T6_83399, NM(49), SITE(124595)), Value(1.3)}; invoke(t197201, NM(210), SITE(124596), t197202, uint32_t(3)); }); });
(void)({ const Value t197203 = P15_83400; ({ const Value t197204[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t197205 = T6_83399; ({ const Value t197206[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t197205, NM(559), SITE(124597), t197206, uint32_t(1)); }); })}; invoke(t197203, NM(476), SITE(124598), t197204, uint32_t(5)); }); });
(void)({ const Value t197207 = P15_83400; ({ const Value t197208[] = {({ Value t197209 = listed({TX(13090), TX(13091), TX(13092), TX(13093)}); element(t197209, Jmod(num(get(i_83398, NM(492), SITE(124599))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t197210 = K2_83397; ({ const Value t197211[] = {G.BLACK10_3087, Value(0.8)}; invoke(t197210, NM(555), SITE(124600), t197211, uint32_t(2)); }); })}; invoke(t197207, NM(39), SITE(124601), t197208, uint32_t(5)); }); });
(void)({ const Value t197212 = P15_83400; ({ const Value t197213[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail4_83402, Value(Jmax(1.4, (0.14 * num(get(P15_83400, NM(302), SITE(124602))))))}; invoke(t197212, NM(210), SITE(124603), t197213, uint32_t(3)); }); });
(void)({ const Value t197214 = P15_83400; ({ const Value t197215[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail4_83402, Value(1.4)}; invoke(t197214, NM(210), SITE(124604), t197215, uint32_t(3)); }); });
(void)({ const Value t197216[] = {K2_83397, ({ const Value t197217[] = {K2_83397, get(i_83398, NM(492), SITE(124605)), Value(0.0)}; call(G.day10_3080, undefined, t197217, uint32_t(3)); }), Value(function(w13749, "", 0, {K2_83397, i_83398}, 2))}; call(G.show_3082, undefined, t197216, uint32_t(3)); });
return undefined;
}
// tea 100177
Value w13837(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83736 = c[0]; 
const Value t198209 = S44_83736; needObject(t198209); Value P15_83737 = get(t198209, NM(876), SITE(125225)); Value mat5_83738 = get(t198209, NM(559), SITE(125226)); Value K2_83739 = get(t198209, NM(1195), SITE(125227));
(void)({ const Value t198210[] = {S44_83736, Value(0.0), Value(3.4), Value(2.15), ({ const Value t198211 = S44_83736; ({ const Value t198212[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198211, NM(1128), SITE(125228), t198212, uint32_t(2)); }); })}; call(G.tarp_7667, undefined, t198210, uint32_t(5)); });
(void)({ const Value t198213[] = {S44_83736, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_3143, undefined, t198213, uint32_t(4)); });
(void)({ const Value t198214 = P15_83737; ({ const Value t198215[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t198216[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_83738, undefined, t198216, uint32_t(1)); })}; invoke(t198214, NM(562), SITE(125229), t198215, uint32_t(2)); }); });
(void)({ const Value t198217 = S44_83736; ({ const Value t198218[] = {Value(function(w13838, "", 0, {P15_83737, S44_83736, K2_83739}, 2))}; invoke(t198217, NM(233), SITE(125230), t198218, uint32_t(1)); }); });
(void)f3049(S44_83736, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t198219 = S44_83736; ({ const Value t198220[] = {Value((-0.3)), Value(2.0)}; invoke(t198219, NM(1664), SITE(125231), t198220, uint32_t(2)); }); });
return undefined;
}
// lines 100519
Value w13881(const Call& c) { (void)c;   const Value c2_83867 = c.fn->held_()[0]; const Value X_83868 = c.fn->held_()[1]; const Value Y_83869 = c.fn->held_()[2]; const Value ink2_83865 = c.fn->held_()[3]; const Value x_83862 = c.fn->held_()[4]; const Value m3_83864 = c.fn->held_()[5]; const Value dir_83866 = c.fn->held_()[6]; const Value y_83863 = c.fn->held_()[7];  Value l_83876 = c[0]; Value col_83877 = c[1]; Value w_83878 = c[2]; 
(void)({ const Value t198629 = c2_83867; invoke(t198629, NM(119), SITE(125470), nullptr, uint32_t(0)); });
for (Walk t198630(l_83876); t198630.next();) { Value q2_83880 = t198630.now();
{ double i_83881 = 0.0;
for (; ({ double t198632 = i_83881; less(Value(t198632), lengthOf(q2_83880, SITE(125471)), 0); }); (i_83881 = (i_83881 + 1.0))) {
(void)({ const Value t198633 = c2_83867; const Value t198634 = element(t198633, (truthy(i_83881) ? TX(257) : TX(258))); ({ const Value t198635[] = {f13878(element(element(q2_83880, i_83881), 0.0), x_83862, m3_83864, dir_83866), Value(f13879(element(element(q2_83880, i_83881), 1.0), y_83863, m3_83864))}; call(t198634, t198633, t198635, uint32_t(2)); }); });
} }
}
(void)({ const Value t198637 = ({ const Value t198636 = col_83877; truthy(t198636) ? t198636 : ink2_83865; }); set(c2_83867, NM(289), t198637, SITE(125472)); t198637; });
Value o_83879 = get(c2_83867, NM(290), SITE(125473));
(void)({ const Value t198639 = ({ const Value t198638 = w_83878; truthy(t198638) ? t198638 : o_83879; }); set(c2_83867, NM(290), t198639, SITE(125474)); t198639; });
(void)({ const Value t198640 = c2_83867; invoke(t198640, NM(291), SITE(125475), nullptr, uint32_t(0)); });
(void)({ const Value t198641 = o_83879; set(c2_83867, NM(290), t198641, SITE(125476)); t198641; });
return undefined;
}
// function 102238
Value w14006(const Call& c) { (void)c;   const double a2_84738 = num(c.fn->held_()[0]); const double w_84741 = num(c.fn->held_()[1]); const double h4_84740 = num(c.fn->held_()[2]); const Value n3_84747 = c.fn->held_()[3];  Value __84748 = c[0]; Value e_84749 = c[1]; 
return listed({listed({Value((a2_84738 + (w_84741 * 0.08))), Value(((h4_84740 * num(add(e_84749, Value(1.0)))) / num(n3_84747)))}), listed({Value((a2_84738 + (w_84741 * 0.92))), Value(((h4_84740 * num(add(e_84749, Value(1.0)))) / num(n3_84747)))})});
}
// bikes 102478
Value w14026(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84918 = c[0]; Value q2_84919 = c[1]; Value T6_84920 = c[2]; 
const Value t201323 = T6_84920; needObject(t201323); Value r4_84921 = get(t201323, NM(61), SITE(127077)); double n3_84922 = (3.0 + double(i32((num(({ const Value t201324[] = {Value(1.0)}; call(r4_84921, undefined, t201324, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_84923 = double(i32((num(({ const Value t201325[] = {Value(6.0)}; call(r4_84921, undefined, t201325, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_84924 = 0.0;
for (; (e_84924 < n3_84922); (e_84924 = (e_84924 + 1.0))) {
if ((n3_84922 > 3.0)) {
{
const Value t201330 = listOf(({ const Value t201327[] = {K2_84918, ({ Value t201328 = get(q2_84919, NM(103), SITE(127078)); add(t201328, Value(((e_84924 - (n3_84922 / 2.0)) * 0.95))); }), ({ Value t201329 = get(q2_84919, NM(493), SITE(127079)); add(t201329, Value((double(i32(e_84924) & i32(1.0)) * 0.2))); })}; call(G.foot4_3225, undefined, t201327, uint32_t(3)); })); Value x_84925 = element(t201330, 0.0); Value y_84926 = element(t201330, 1.0); Value m3_84927 = element(t201330, 2.0);
(void)({ const Value t201331[] = {({ const Value t201332[] = {K2_84918, x_84925, y_84926, m3_84927, get(T6_84920, NM(190), SITE(127080))}; call(G.pen5_3174, undefined, t201332, uint32_t(5)); }), Value((k_84923 + e_84924)), get(T6_84920, NM(204), SITE(127081))}; call(G.rear_3240, undefined, t201331, uint32_t(3)); });
}
} else {
(void)({ const Value t201333[] = {K2_84918, ({ Value t201334 = get(q2_84919, NM(103), SITE(127082)); add(t201334, Value(((e_84924 - (n3_84922 / 2.0)) * 2.1))); }), get(q2_84919, NM(493), SITE(127083)), Value((k_84923 + e_84924)), Value((less(({ const Value t201335[] = {Value(2.0)}; call(r4_84921, undefined, t201335, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_3241, undefined, t201333, uint32_t(5)); });
}
} }
if (less(({ const Value t201336[] = {Value(3.0)}; call(r4_84921, undefined, t201336, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t201337 = K2_84918; ({ const Value t201338[] = {Value(((num(get(q2_84919, NM(103), SITE(127084))) - (n3_84922 / 2.0)) - 1.0)), get(q2_84919, NM(493), SITE(127085)), ({ Obj* t201339 = object(3); copyInto(t201339, ({ const Value t201340 = K2_84918; ({ const Value t201341[] = {get(q2_84919, NM(495), SITE(127086))}; invoke(t201340, NM(631), SITE(127087), t201341, uint32_t(1)); }); })); t201339->put(NM(361), (less(({ const Value t201342[] = {Value(4.0)}; call(r4_84921, undefined, t201342, uint32_t(1)); }), Value(0.5), 0) ? TX(498) : TX(500))); t201339->put(NM(370), Value(1.0)); Value{t201339}; })}; invoke(t201337, NM(505), SITE(127088), t201338, uint32_t(3)); }); });
}
if (less(({ const Value t201343[] = {Value(5.0)}; call(r4_84921, undefined, t201343, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t201344 = K2_84918; ({ const Value t201345[] = {add(add(get(q2_84919, NM(103), SITE(127089)), Value((n3_84922 / 2.0))), Value(1.0)), get(q2_84919, NM(493), SITE(127090)), ({ Obj* t201346 = object(4); copyInto(t201346, ({ const Value t201347 = K2_84918; ({ const Value t201348[] = {add(get(q2_84919, NM(495), SITE(127091)), Value(4.0))}; invoke(t201347, NM(631), SITE(127092), t201348, uint32_t(1)); }); })); t201346->put(NM(361), TX(500)); t201346->put(NM(370), Value((-1.0))); t201346->put(NM(84), TX(1074)); Value{t201346}; })}; invoke(t201344, NM(505), SITE(127093), t201345, uint32_t(3)); }); });
}
return undefined;
}
// hallgate 104096
Value w14110(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85528 = c[0]; Value i_85529 = c[1]; Value T6_85530 = c[2]; 
Value P15_85531 = ({ const Value t203011[] = {K2_85528, i_85529, T6_85530}; call(G.PT_3256, undefined, t203011, uint32_t(3)); }); const Value t203012 = T6_85530; needObject(t203012); Value r4_85532 = get(t203012, NM(61), SITE(128214)); Value wall6_85533 = ({ const Value t203013 = T6_85530; ({ const Value t203014[] = {({ Value t203016 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t203016, double(i32((num(({ const Value t203015[] = {Value(1.0)}; call(r4_85532, undefined, t203015, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203013, NM(559), SITE(128215), t203014, uint32_t(1)); }); }); Value green5_85534 = ({ const Value t203017 = T6_85530; ({ const Value t203018[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t203017, NM(559), SITE(128216), t203018, uint32_t(1)); }); }); Value pale2_85535 = ({ const Value t203019 = T6_85530; ({ const Value t203020[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t203019, NM(559), SITE(128217), t203020, uint32_t(1)); }); }); Value dk_85536 = ({ const Value t203021 = K2_85528; ({ const Value t203022[] = {({ const Value t203023 = K2_85528; ({ const Value t203024[] = {({ const Value t203025 = get(K2_85528, NM(207), SITE(128218)); ({ const Value t203026[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t203025, NM(193), SITE(128219), t203026, uint32_t(1)); }); }), G.WARM16_3251, Value((0.5 * num(get(get(K2_85528, NM(207), SITE(128220)), NM(65), SITE(128221)))))}; invoke(t203023, NM(556), SITE(128222), t203024, uint32_t(3)); }); })}; invoke(t203021, NM(555), SITE(128223), t203022, uint32_t(1)); }); });
(void)({ const Value t203027 = P15_85531; ({ const Value t203028[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t203029 = T6_85530; ({ const Value t203030[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t203029, NM(559), SITE(128224), t203030, uint32_t(1)); }); })}; invoke(t203027, NM(476), SITE(128225), t203028, uint32_t(5)); }); });
(void)({ const Value t203031 = P15_85531; ({ const Value t203032[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall6_85533}; invoke(t203031, NM(476), SITE(128226), t203032, uint32_t(5)); }); });
(void)({ const Value t203033 = P15_85531; ({ const Value t203034[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall6_85533}; invoke(t203033, NM(476), SITE(128227), t203034, uint32_t(5)); }); });
for (Walk t203035(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t203035.next();) { const Value t203036 = listOf(t203035.now()); Value a2_85538 = element(t203036, 0.0); Value w_85539 = element(t203036, 1.0); Value h4_85540 = element(t203036, 2.0);
{
(void)({ const Value t203037 = P15_85531; ({ const Value t203038[] = {listed({listed({Value((num(a2_85538) - num(w_85539))), Value(0.5)}), listed({Value((num(a2_85538) - num(w_85539))), Value((num(h4_85540) - 0.8))}), listed({Value((num(a2_85538) - num(w_85539))), h4_85540, a2_85538, add(h4_85540, Value(0.1))}), listed({add(a2_85538, w_85539), h4_85540, add(a2_85538, w_85539), Value((num(h4_85540) - 0.8))}), listed({add(a2_85538, w_85539), Value(0.5)})}), dk_85536}; invoke(t203037, NM(747), SITE(128228), t203038, uint32_t(2)); }); });
(void)({ const Value t203039 = P15_85531; ({ const Value t203040[] = {listed({listed({Value(((num(a2_85538) - num(w_85539)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_85538) - num(w_85539)) - 0.3)), Value((num(h4_85540) - 0.7))}), listed({Value(((num(a2_85538) - num(w_85539)) - 0.2)), add(h4_85540, Value(0.5)), a2_85538, add(h4_85540, Value(0.6))}), listed({add(add(a2_85538, w_85539), Value(0.2)), add(h4_85540, Value(0.5)), add(add(a2_85538, w_85539), Value(0.3)), Value((num(h4_85540) - 0.7))}), listed({add(add(a2_85538, w_85539), Value(0.3)), Value(0.5)})}), null, pale2_85535}; invoke(t203039, NM(747), SITE(128229), t203040, uint32_t(3)); }); });
}
}

(void)f14111((-7.6), 4.6, 5.3, 1.5, P15_85531, green5_85534, T6_85530);
(void)f14111(7.6, 4.6, 5.3, 1.5, P15_85531, green5_85534, T6_85530);
(void)f14111(0.0, 6.2, 7.5, 2.0, P15_85531, green5_85534, T6_85530);
(void)({ const Value t203041 = P15_85531; ({ const Value t203042[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t203043 = T6_85530; ({ const Value t203044[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t203043, NM(559), SITE(128230), t203044, uint32_t(1)); }); })}; invoke(t203041, NM(476), SITE(128231), t203042, uint32_t(5)); }); });
(void)({ const Value t203045 = P15_85531; ({ const Value t203046[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t203047 = T6_85530; ({ const Value t203048[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t203047, NM(559), SITE(128232), t203048, uint32_t(1)); }); }), Value(false)}; invoke(t203045, NM(476), SITE(128233), t203046, uint32_t(6)); }); });
for (Walk t203049(listed({Value((-3.4)), Value(3.4)})); t203049.next();) { Value a2_85546 = t203049.now();
(void)({ const Value t203050[] = {K2_85528, P15_85531, a2_85546, Value(3.6), get(G.NEON3_3169, NM(24), SITE(128234)), Value(0.5)}; call(G.silk_3272, undefined, t203050, uint32_t(6)); });
}
for (Walk t203051(listed({Value((-1.0)), Value(1.0)})); t203051.next();) { Value d_85547 = t203051.now();
{
(void)({ const Value t203052 = P15_85531; ({ const Value t203053[] = {({ const Value t203054[] = {add(get(i_85529, NM(492), SITE(128235)), d_85547), Value((num(d_85547) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_3187, undefined, t203054, uint32_t(7)); }), ({ const Value t203055 = T6_85530; ({ const Value t203056[] = {listed({Value(89.0), Value(106.0), Value(66.0)})}; invoke(t203055, NM(559), SITE(128236), t203056, uint32_t(1)); }); })}; invoke(t203052, NM(562), SITE(128237), t203053, uint32_t(2)); }); });
(void)({ const Value t203057 = P15_85531; ({ const Value t203058[] = {listed({listed({listed({Value((num(d_85547) * 14.4)), Value(0.0)}), listed({Value((num(d_85547) * 14.4)), Value(1.4)})})}), ({ const Value t203059 = T6_85530; ({ const Value t203060[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t203059, NM(559), SITE(128238), t203060, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T6_85530, NM(302), SITE(128239))))))}; invoke(t203057, NM(210), SITE(128240), t203058, uint32_t(3)); }); });
}
}
return undefined;
}
// herders 106256
Value w14288(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86853 = c[0]; Value q2_86854 = c[1]; Value T6_86855 = c[2]; 
double dir_86856 = (less(({ const Value t206868 = T6_86855; ({ const Value t206869[] = {Value(1.0)}; invoke(t206868, NM(61), SITE(130484), t206869, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t206871 = listOf(({ const Value t206870[] = {K2_86853, T6_86855, Value(0.8), Value(36.0)}; call(G.pace2_3318, undefined, t206870, uint32_t(4)); })); Value u_86857 = element(t206871, 0.0); Value a2_86858 = element(t206871, 1.0); double n3_86859 = (5.0 + double(i32((num(({ const Value t206872 = T6_86855; ({ const Value t206873[] = {Value(2.0)}; invoke(t206872, NM(61), SITE(130485), t206873, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t206874[] = {K2_86853, a2_86858, Value(function(w14289, "", 0, {Value(n3_86859), K2_86853, q2_86854, Value(dir_86856), u_86857}, 2))}; call(G.faded_3319, undefined, t206874, uint32_t(3)); });
return undefined;
}
// cane 107905
Value w14398(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87246 = c[0]; 
const Value t207677 = S44_87246; needObject(t207677); Value P15_87247 = get(t207677, NM(876), SITE(130952)); Value mat5_87248 = get(t207677, NM(559), SITE(130953)); Value K2_87249 = get(t207677, NM(1195), SITE(130954));
(void)({ const Value t207678[] = {S44_87246, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_3361, undefined, t207678, uint32_t(4)); });
(void)({ const Value t207679 = P15_87247; ({ const Value t207680[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t207681[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_87248, undefined, t207681, uint32_t(1)); })}; invoke(t207679, NM(476), SITE(130955), t207680, uint32_t(5)); }); });
(void)({ const Value t207682 = P15_87247; ({ const Value t207683[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t207684[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_87248, undefined, t207684, uint32_t(1)); })}; invoke(t207682, NM(349), SITE(130956), t207683, uint32_t(4)); }); });
(void)({ const Value t207685 = P15_87247; ({ const Value t207686[] = {({ const Value t207687 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t207688[] = {Value(function(w14399, "", 1, {K2_87249, S44_87246}, 2))}; invoke(t207687, NM(16), SITE(130957), t207688, uint32_t(1)); }); }), get(S44_87246, NM(190), SITE(130958)), Value(1.0)}; invoke(t207685, NM(210), SITE(130959), t207686, uint32_t(3)); }); });
(void)({ const Value t207689 = S44_87246; ({ const Value t207690[] = {Value(function(w14400, "", 0, {P15_87247, S44_87246, mat5_87248}, 2))}; invoke(t207689, NM(233), SITE(130960), t207690, uint32_t(1)); }); });
(void)({ const Value t207691[] = {S44_87246, Value(0.1), ({ const Value t207692 = S44_87246; ({ const Value t207693[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t207692, NM(1128), SITE(130961), t207693, uint32_t(2)); }); }), made(SHAPE(303), {Value(2.6)})}; call(G.sunshade_7668, undefined, t207691, uint32_t(4)); });
(void)({ const Value t207694[] = {S44_87246, listed({Value(0.5)})}; call(G.buyers2_3359, undefined, t207694, uint32_t(2)); });
return undefined;
}
// r4 108233
Value f14446(double n3_87434, Value sd_87423, Box* f3_87429, Box* e_87430) { Globals& G = *now_; 
return ({ const Value t208257[] = {sd_87423, ({ double t208258 = (num(f3_87429->v) * 20.0); add(Value(t208258), e_87430->v); }), Value(n3_87434)}; call(G.hash_268, undefined, t208257, uint32_t(3)); });
}
// day12 108274
Value w14453(const Call& c) { (void)c;     Value e_87451 = c[0]; 
return Value(less(get(e_87451, NM(65), SITE(131281)), Value(0.6), 0));
}
// wood2 108288
Value w14461(const Call& c) { Globals& G = *now_; (void)c;     Value X_87475 = c[0]; Value z_87476 = c[1]; Value base11_87477 = c[2]; Value k_87478 = c[3]; Value sd_87479 = c[4]; 
Value n3_87480 = ({ const Value t208280[] = {sd_87479, k_87478, X_87475, Value(((num(z_87476) * 0.42) + 200.0)), Value(((num(z_87476) * 0.15) + 60.0)), Value(((num(z_87476) * 0.05) + 20.0))}; call(G.N32_3389, undefined, t208280, uint32_t(6)); }); double off3_87481 = Jmax(0.0, (num(z_87476) - 40.0)); Value r4_87482 = ({ const Value t208281[] = {sd_87479, add(k_87478, Value(100.0)), X_87475, Value(((num(z_87476) * 0.3) + 260.0))}; call(G.ridge5_3390, undefined, t208281, uint32_t(4)); });
return add(base11_87477, Value((less(z_87476, Value(60.0), 0) ? 0.0 : ({ double t208285 = ((Jmin(off3_87481, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_87480)))); (t208285 + ({ double t208284 = ((Jmin(num(z_87476), 9000.0) * 0.034) * num(({ const Value t208282[] = {z_87476, Value(90.0), Value(900.0)}; call(G.ease_267, undefined, t208282, uint32_t(3)); }))); (t208284 * ({ double t208283 = (0.2 + ((0.9 * num(r4_87482)) * num(r4_87482))); (t208283 + (0.7 * num(n3_87480))); })); })); }))));
}
// delta 108316
Value w14468(const Call& c) { Globals& G = *now_; (void)c;     Value X_87519 = c[0]; Value z_87520 = c[1]; Value base11_87521 = c[2]; Value k_87522 = c[3]; Value sd_87523 = c[4]; Value w_87524 = c[5]; 
Value q2_87525 = ({ const Value t208330[] = {sd_87523, add(Value(1440.0), k_87522), Value((num(X_87519) / ((num(z_87520) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t208330, uint32_t(3)); }); double up6_87526 = Jmax(0.0, (num(base11_87521) - 9.5)); double W9_87527 = (G.WATER2_3388 + up6_87526);
if (((up6_87526 > 1.0) && less(z_87520, Value(60.0), 1))) {
return Value(({ double t208331 = (num(base11_87521) - 2.0); (t208331 + (0.4 * num(q2_87525))); }));
}
if (less(z_87520, Value(60.0), 0)) {
return Value(({ double t208332 = Jmax((W9_87527 + 1.9), (num(base11_87521) - 1.6)); (t208332 + (0.3 * num(q2_87525))); }));
}
if (less(z_87520, Value(80.0), 0)) {
return Value(((W9_87527 + 1.7) + (0.4 * num(q2_87525))));
}
if (less(z_87520, Value(120.0), 0)) {
return Value((W9_87527 + (less(({ const Value t208333[] = {sd_87523, Value(1450.0), Value((num(X_87519) / 500.0))}; call(G.noise_269, undefined, t208333, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_87525))) : (-3.0))));
}
if (less(z_87520, Value(200.0), 0)) {
return Value((W9_87527 - 4.0));
}
if (less(z_87520, Value(300.0), 0)) {
return Value((less(({ const Value t208334[] = {w_87524, X_87519}; call(G.far3_1205, undefined, t208334, uint32_t(2)); }), Value(262.0), 0) ? ((W9_87527 + 1.4) + (0.6 * num(q2_87525))) : (W9_87527 - 4.0)));
}
return Value(({ double t208336 = ((W9_87527 + 2.0) + (num(q2_87525) * 0.8)); (t208336 + ({ double t208335 = (Jmax(0.0, (num(z_87520) - 6000.0)) * 0.0014); (t208335 * num(add(Value(1.0), q2_87525))); })); }));
}
// park 109172
Value w14513(const Call& c) { (void)c;     Value K2_87601 = c[0]; Value o_87602 = c[1]; Value z_87603 = c[2]; Value H7_87604 = c[3]; 
return ({ const Value t208432 = K2_87601; ({ const Value t208433[] = {({ Obj* t208434 = object(2); copyInto(t208434, o_87602); t208434->put(NM(1510), Value(equal(Value(kindOf(get(o_87602, NM(152), SITE(131388)))), TX(1960)))); Value{t208434}; }), z_87603, H7_87604}; invoke(t208432, NM(1596), SITE(131389), t208433, uint32_t(3)); }); });
}
// cropduster 111077
Value w14678(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88766 = c[0]; Value q2_88767 = c[1]; Value T6_88768 = c[2]; 
const Value t211917 = K2_88766; needObject(t211917); Value c2_88769 = get(t211917, NM(186), SITE(133496)); Value D11_88770 = ({ const Value t211918[] = {({ Value t211921 = get(K2_88766, NM(502), SITE(133497)); add(t211921, Value((num(({ const Value t211919 = T6_88768; ({ const Value t211920[] = {Value(1.0)}; invoke(t211919, NM(61), SITE(133498), t211920, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2975, undefined, t211918, uint32_t(1)); }); Value z_88771 = ({ Value t211922 = get(q2_88767, NM(493), SITE(133499)); add(t211922, get(D11_88770, NM(442), SITE(133500))); }); double m3_88772 = ({ Value t211923 = get(K2_88766, NM(116), SITE(133501)); (num(t211923) / num(add(z_88771, get(K2_88766, NM(587), SITE(133502))))); }); Value x_88773 = ({ const Value t211924 = K2_88766; ({ const Value t211925[] = {({ Value t211926 = get(q2_88767, NM(103), SITE(133503)); add(t211926, get(D11_88770, NM(7), SITE(133504))); }), z_88771}; invoke(t211924, NM(592), SITE(133505), t211925, uint32_t(2)); }); }); Value y_88774 = ({ const Value t211927 = K2_88766; ({ const Value t211928[] = {({ Value t211930 = ({ const Value t211929[] = {K2_88766, get(q2_88767, NM(103), SITE(133506)), z_88771}; call(G.floorOf2_2976, undefined, t211929, uint32_t(3)); }); add(t211930, get(D11_88770, NM(145), SITE(133507))); }), z_88771}; invoke(t211927, NM(593), SITE(133508), t211928, uint32_t(2)); }); }); Value k_88775 = ({ const Value t211931[] = {get(D11_88770, NM(140), SITE(133509)), Value(0.3)}; call(G.broad_2974, undefined, t211931, uint32_t(2)); }); Value g0_88776 = get(c2_88769, NM(30), SITE(133510));
if ((less(x_88773, Value((num(get(get(K2_88766, NM(476), SITE(133511)), NM(7), SITE(133512))) - (60.0 * m3_88772))), 0) || less(x_88773, add(get(K2_88766, NM(595), SITE(133513)), Value((60.0 * m3_88772))), 1))) {
return undefined;
}
if (less(get(D11_88770, NM(1288), SITE(133514)), Value(0.02), 1)) {
{
Value P16_88778 = ({ const Value t211932[] = {K2_88766, x_88773, y_88774, Value((m3_88772 * 1.3)), get(T6_88768, NM(190), SITE(133515)), k_88775}; call(G.pen5_3174, undefined, t211932, uint32_t(6)); }); Value g_88779 = ({ const Value t211933 = c2_88769; ({ const Value t211934[] = {x_88773, Value(0.0), ({ const Value t211935 = P16_88778; ({ const Value t211936[] = {Value((-46.0))}; invoke(t211935, NM(477), SITE(133516), t211936, uint32_t(1)); }); }), Value(0.0)}; invoke(t211933, NM(301), SITE(133517), t211934, uint32_t(4)); }); });
(void)({ const Value t211937 = g_88779; ({ const Value t211938[] = {Value(0.0), ({ const Value t211939 = K2_88766; ({ const Value t211940[] = {({ const Value t211941 = K2_88766; ({ const Value t211942[] = {get(get(K2_88766, NM(207), SITE(133518)), NM(579), SITE(133519)), G.WHITE17_3410, Value((0.5 * num(get(get(K2_88766, NM(207), SITE(133520)), NM(576), SITE(133521)))))}; invoke(t211941, NM(556), SITE(133522), t211942, uint32_t(3)); }); }), Value((0.5 * num(get(D11_88770, NM(1288), SITE(133523)))))}; invoke(t211939, NM(555), SITE(133524), t211940, uint32_t(2)); }); })}; invoke(t211937, NM(45), SITE(133525), t211938, uint32_t(2)); }); });
(void)({ const Value t211943 = g_88779; ({ const Value t211944[] = {Value(1.0), ({ const Value t211945 = K2_88766; ({ const Value t211946[] = {get(get(K2_88766, NM(207), SITE(133526)), NM(579), SITE(133527)), Value(0.0)}; invoke(t211945, NM(555), SITE(133528), t211946, uint32_t(2)); }); })}; invoke(t211943, NM(45), SITE(133529), t211944, uint32_t(2)); }); });
(void)({ const Value t211947 = g_88779; set(c2_88769, NM(27), t211947, SITE(133530)); t211947; });
(void)({ const Value t211948 = c2_88769; invoke(t211948, NM(119), SITE(133531), nullptr, uint32_t(0)); });
(void)({ const Value t211949 = c2_88769; ({ const Value t211950[] = {({ const Value t211951 = P16_88778; ({ const Value t211952[] = {Value((-3.0))}; invoke(t211951, NM(477), SITE(133532), t211952, uint32_t(1)); }); }), ({ const Value t211953 = P16_88778; ({ const Value t211954[] = {Value(0.0)}; invoke(t211953, NM(560), SITE(133533), t211954, uint32_t(1)); }); })}; invoke(t211949, NM(326), SITE(133534), t211950, uint32_t(2)); }); });
(void)({ const Value t211955 = c2_88769; ({ const Value t211956[] = {({ const Value t211957 = P16_88778; ({ const Value t211958[] = {Value((-46.0))}; invoke(t211957, NM(477), SITE(133535), t211958, uint32_t(1)); }); }), ({ const Value t211959 = P16_88778; ({ const Value t211960[] = {Value((-1.0))}; invoke(t211959, NM(560), SITE(133536), t211960, uint32_t(1)); }); })}; invoke(t211955, NM(276), SITE(133537), t211956, uint32_t(2)); }); });
(void)({ const Value t211961 = c2_88769; ({ const Value t211962[] = {({ const Value t211963 = P16_88778; ({ const Value t211964[] = {Value((-46.0))}; invoke(t211963, NM(477), SITE(133538), t211964, uint32_t(1)); }); }), ({ const Value t211965 = P16_88778; ({ const Value t211966[] = {Value((-4.0))}; invoke(t211965, NM(560), SITE(133539), t211966, uint32_t(1)); }); })}; invoke(t211961, NM(276), SITE(133540), t211962, uint32_t(2)); }); });
(void)({ const Value t211967 = c2_88769; invoke(t211967, NM(277), SITE(133541), nullptr, uint32_t(0)); });
(void)({ const Value t211968 = c2_88769; invoke(t211968, NM(204), SITE(133542), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t211969 = c2_88769; invoke(t211969, NM(35), SITE(133543), nullptr, uint32_t(0)); });
(void)({ const Value t211970 = c2_88769; ({ const Value t211971[] = {x_88773, y_88774}; invoke(t211970, NM(187), SITE(133544), t211971, uint32_t(2)); }); });
(void)({ const Value t211972 = c2_88769; ({ const Value t211973[] = {Value(({ double t211974 = (less(k_88775, Value(0.0), 0) ? 1.0 : (-1.0)); (t211974 * num(get(D11_88770, NM(1228), SITE(133545)))); }))}; invoke(t211972, NM(279), SITE(133546), t211973, uint32_t(1)); }); });
Value P15_88777 = ({ const Value t211975[] = {K2_88766, Value(0.0), Value(0.0), Value((m3_88772 * 1.3)), get(T6_88768, NM(190), SITE(133547)), k_88775}; call(G.pen5_3174, undefined, t211975, uint32_t(6)); });
(void)({ const double t211976 = 0.9; set(c2_88769, NM(290), Value(t211976), SITE(133548)); t211976; });
(void)({ const Value t211977 = P15_88777; ({ const Value t211978[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t211979 = T6_88768; ({ const Value t211980[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t211979, NM(204), SITE(133549), t211980, uint32_t(1)); }); })}; invoke(t211977, NM(747), SITE(133550), t211978, uint32_t(2)); }); });
(void)({ const Value t211981 = P15_88777; ({ const Value t211982[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t211983 = T6_88768; ({ const Value t211984[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t211983, NM(204), SITE(133551), t211984, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_88772)))}; invoke(t211981, NM(210), SITE(133552), t211982, uint32_t(3)); }); });
(void)({ const Value t211985 = P15_88777; ({ const Value t211986[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T6_88768, NM(190), SITE(133553))}; invoke(t211985, NM(210), SITE(133554), t211986, uint32_t(2)); }); });
(void)({ const Value t211987 = c2_88769; invoke(t211987, NM(40), SITE(133555), nullptr, uint32_t(0)); });
return undefined;
}
// gatorpond 111155
Value w14687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88830 = c[0]; Value q2_88831 = c[1]; Value T6_88832 = c[2]; 
const Value t212116 = K2_88830; needObject(t212116); Value c2_88833 = get(t212116, NM(186), SITE(133643)); Value css12_88834 = get(t212116, NM(555), SITE(133644)); Value L5_88835 = get(t212116, NM(207), SITE(133645));
(void)({ const Value t212117 = c2_88833; invoke(t212117, NM(119), SITE(133646), nullptr, uint32_t(0)); });
(void)({ const Value t212118 = c2_88833; ({ const Value t212119[] = {get(T6_88832, NM(7), SITE(133647)), get(T6_88832, NM(8), SITE(133648)), Value((11.0 * num(get(T6_88832, NM(302), SITE(133649))))), Value((1.3 * num(get(T6_88832, NM(302), SITE(133650))))), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t212118, NM(324), SITE(133651), t212119, uint32_t(7)); }); });
(void)({ const Value t212123 = ({ const Value t212120[] = {({ const Value t212121 = K2_88830; ({ const Value t212122[] = {get(L5_88835, NM(579), SITE(133652)), get(L5_88835, NM(13), SITE(133653)), Value(0.3)}; invoke(t212121, NM(556), SITE(133654), t212122, uint32_t(3)); }); })}; call(css12_88834, undefined, t212120, uint32_t(1)); }); set(c2_88833, NM(27), t212123, SITE(133655)); t212123; });
(void)({ const Value t212124 = c2_88833; invoke(t212124, NM(204), SITE(133656), nullptr, uint32_t(0)); });
(void)({ const Value t212126 = ({ const Value t212125[] = {get(K2_88830, NM(49), SITE(133657)), Value(0.4)}; call(css12_88834, undefined, t212125, uint32_t(2)); }); set(c2_88833, NM(289), t212126, SITE(133658)); t212126; });
(void)({ const Value t212127 = c2_88833; invoke(t212127, NM(291), SITE(133659), nullptr, uint32_t(0)); });
(void)({ const Value t212128 = K2_88830; ({ const Value t212129[] = {TX(1450), Value((num(get(q2_88831, NM(103), SITE(133660))) - 5.0)), Value((num(get(q2_88831, NM(493), SITE(133661))) - 1.6)), made(SHAPE(2124), {Value(1.0), TX(13420), Value(0.9)})}; invoke(t212128, NM(1152), SITE(133662), t212129, uint32_t(4)); }); });
Value P15_88836 = ({ const Value t212130[] = {K2_88830, T6_88832}; call(G.small6_3422, undefined, t212130, uint32_t(2)); });
(void)({ const Value t212131 = P15_88836; ({ const Value t212132[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t212133 = T6_88832; ({ const Value t212134[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t212133, NM(204), SITE(133663), t212134, uint32_t(1)); }); }), Value(1.4)}; invoke(t212131, NM(210), SITE(133664), t212132, uint32_t(3)); }); });
(void)({ const Value t212135 = P15_88836; ({ const Value t212136[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t212137 = T6_88832; ({ const Value t212138[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t212137, NM(204), SITE(133665), t212138, uint32_t(1)); }); })}; invoke(t212135, NM(476), SITE(133666), t212136, uint32_t(5)); }); });
(void)({ const Value t212139 = P15_88836; ({ const Value t212140[] = {TX(13444), Value(9.0), Value(1.24), Value(0.23), ({ const Value t212141[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_88834, undefined, t212141, uint32_t(1)); })}; invoke(t212139, NM(39), SITE(133667), t212140, uint32_t(5)); }); });
(void)({ const Value t212142 = P15_88836; ({ const Value t212143[] = {TX(13445), Value(9.0), Value(0.92), Value(0.25), ({ const Value t212144[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_88834, undefined, t212144, uint32_t(1)); })}; invoke(t212142, NM(39), SITE(133668), t212143, uint32_t(5)); }); });
return undefined;
}
// function 111653
Value w14728(const Call& c) { (void)c;   const Value k_89019 = c.fn->held_()[0];  Value q2_89020 = c[0]; 
return Value((truthy(element(q2_89020, k_89019)) ? 1.0 : 0.0));
}
// starisle 112188
Value w14733(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89044 = c[0]; Value i_89045 = c[1]; Value T6_89046 = c[2]; 
Value P15_89047 = ({ const Value t212542[] = {K2_89044, i_89045, T6_89046}; call(G.float_3423, undefined, t212542, uint32_t(3)); }); const Value t212543 = T6_89046; needObject(t212543); Value r4_89048 = get(t212543, NM(61), SITE(133884)); Value mat5_89049 = get(t212543, NM(559), SITE(133885)); Value g_89050 = ({ const Value t212544[] = {listed({Value(114.0), Value(134.0), Value(87.0)})}; call(mat5_89049, undefined, t212544, uint32_t(1)); });
(void)({ const Value t212545 = P15_89047; ({ const Value t212546[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t212547[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_89049, undefined, t212547, uint32_t(1)); })}; invoke(t212545, NM(476), SITE(133886), t212546, uint32_t(5)); }); });
(void)({ const Value t212548 = P15_89047; ({ const Value t212549[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_89050, Value(false)}; invoke(t212548, NM(562), SITE(133887), t212549, uint32_t(3)); }); });
{ double e_89051 = 0.0;
for (; (e_89051 < 5.0); (e_89051 = (e_89051 + 1.0))) {
{
double a2_89052 = ((-76.0) + (e_89051 * 31.5)); double k_89053 = Jmod(num(({ Value t212551 = get(i_89045, NM(492), SITE(133888)); add(t212551, Value((e_89051 * 3.0))); })), 4.0); Value wall6_89054 = ({ const Value t212552[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_89053)}; call(mat5_89049, undefined, t212552, uint32_t(1)); }); Value tile2_89055 = ({ const Value t212553[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89049, undefined, t212553, uint32_t(1)); });
if ((k_89053 == 3.0)) {
{
(void)({ const Value t212554 = P15_89047; ({ const Value t212555[] = {Value(a2_89052), Value(2.0), Value(20.0), Value(4.0), wall6_89054}; invoke(t212554, NM(476), SITE(133889), t212555, uint32_t(5)); }); });
(void)({ const Value t212556 = P15_89047; ({ const Value t212557[] = {Value((a2_89052 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall6_89054}; invoke(t212556, NM(476), SITE(133890), t212557, uint32_t(5)); }); });
(void)({ const Value t212558 = P15_89047; ({ const Value t212559[] = {Value((a2_89052 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t212560[] = {K2_89044, ({ const Value t212561[] = {Value(e_89051)}; call(r4_89048, undefined, t212561, uint32_t(1)); })}; call(G.glass2_3492, undefined, t212560, uint32_t(2)); })}; invoke(t212558, NM(476), SITE(133891), t212559, uint32_t(5)); }); });
(void)({ const Value t212562 = P15_89047; ({ const Value t212563[] = {Value((a2_89052 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t212564[] = {K2_89044, ({ const Value t212565[] = {Value((e_89051 + 9.0))}; call(r4_89048, undefined, t212565, uint32_t(1)); })}; call(G.glass2_3492, undefined, t212564, uint32_t(2)); })}; invoke(t212562, NM(476), SITE(133892), t212563, uint32_t(5)); }); });
(void)({ const Value t212566 = P15_89047; ({ const Value t212567[] = {Value((a2_89052 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t212568[] = {G.CREAM5_3483}; call(mat5_89049, undefined, t212568, uint32_t(1)); })}; invoke(t212566, NM(476), SITE(133893), t212567, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t212569 = P15_89047; ({ const Value t212570[] = {Value(a2_89052), Value(2.0), Value(21.0), Value(6.4), wall6_89054}; invoke(t212569, NM(476), SITE(133894), t212570, uint32_t(5)); }); });
(void)({ const Value t212571 = P15_89047; ({ const Value t212572[] = {listed({listed({Value((a2_89052 - 1.0)), Value(8.2)}), listed({Value((a2_89052 + 3.0)), Value(11.0)}), listed({Value((a2_89052 + 18.0)), Value(11.0)}), listed({Value((a2_89052 + 22.0)), Value(8.2)})}), ((k_89053 == 1.0) ? tile2_89055 : ({ const Value t212573[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_89049, undefined, t212573, uint32_t(1)); }))}; invoke(t212571, NM(562), SITE(133895), t212572, uint32_t(2)); }); });
if ((k_89053 < 2.0)) {
{
(void)({ const Value t212574 = P15_89047; ({ const Value t212575[] = {Value((a2_89052 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall6_89054}; invoke(t212574, NM(476), SITE(133896), t212575, uint32_t(5)); }); });
(void)({ const Value t212576 = P15_89047; ({ const Value t212577[] = {listed({listed({Value((a2_89052 + 13.4)), Value(13.0)}), listed({Value((a2_89052 + 16.0)), Value(15.0)}), listed({Value((a2_89052 + 18.6)), Value(13.0)})}), tile2_89055}; invoke(t212576, NM(562), SITE(133897), t212577, uint32_t(2)); }); });
}
}
(void)({ const Value t212578[] = {K2_89044, P15_89047, Value((a2_89052 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t212579 = get(i_89045, NM(492), SITE(133898)); add(t212579, Value(e_89051)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_3493, undefined, t212578, uint32_t(12)); });
}
}
for (Walk t212580(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t212580.next();) { const Value t212581 = listOf(t212580.now()); Value x_89056 = element(t212581, 0.0); Value h4_89057 = element(t212581, 1.0);
(void)({ Value t212585 = add(Value(a2_89052), x_89056); Value t212586 = add(h4_89057, Value((3.0 * num(({ const Value t212582[] = {add(Value((e_89051 * 5.0)), x_89056)}; call(r4_89048, undefined, t212582, uint32_t(1)); }))))); double t212587 = double(i32(num(add(({ Value t212583 = get(i_89045, NM(492), SITE(133899)); add(t212583, Value((e_89051 * 7.0))); }), x_89056))) | i32(0.0)); Value t212588 = ({ const Value t212584[] = {G.LEAF2_3480}; call(mat5_89049, undefined, t212584, uint32_t(1)); }); f3283(K2_89044, P15_89047, t212585, t212586, Value(t212587), t212588, (equal(x_89056, Value(24.0)) ? TX(2240) : TX(2239))); });
}
(void)({ const Value t212589 = P15_89047; ({ const Value t212590[] = {Value((a2_89052 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t212591[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_89049, undefined, t212591, uint32_t(1)); })}; invoke(t212589, NM(476), SITE(133900), t212590, uint32_t(5)); }); });
if (less(({ const Value t212592[] = {Value((40.0 + e_89051))}; call(r4_89048, undefined, t212592, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q6_89058 = ({ const Value t212593[] = {K2_89044, ({ const Value t212594 = K2_89044; ({ const Value t212595[] = {add(add(get(i_89045, NM(103), SITE(133901)), Value(a2_89052)), Value(8.0)), Value((num(get(i_89045, NM(493), SITE(133902))) - 8.0))}; invoke(t212594, NM(592), SITE(133903), t212595, uint32_t(2)); }); }), ({ const Value t212596 = K2_89044; ({ const Value t212597[] = {Value((0.08 * std::sin(num(({ Value t212598 = get(K2_89044, NM(502), SITE(133904)); add(t212598, Value(e_89051)); }))))), Value((num(get(i_89045, NM(493), SITE(133905))) - 8.0))}; invoke(t212596, NM(593), SITE(133906), t212597, uint32_t(2)); }); }), Value(({ Value t212600 = get(K2_89044, NM(116), SITE(133907)); (num(t212600) / num(({ double t212599 = (num(get(i_89045, NM(493), SITE(133908))) - 8.0); add(Value(t212599), get(K2_89044, NM(587), SITE(133909))); }))); })), get(P15_89047, NM(190), SITE(133910))}; call(G.pen5_3174, undefined, t212593, uint32_t(5)); });
(void)({ const Value t212601[] = {K2_89044, Q6_89058, Value(0.0), Value(11.0), ({ const Value t212602[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_89049, undefined, t212602, uint32_t(1)); }), made(SHAPE(574), {Value(1.1)})}; call(G.boat2_3408, undefined, t212601, uint32_t(6)); });
(void)({ const Value t212603 = Q6_89058; ({ const Value t212604[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t212605[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_89049, undefined, t212605, uint32_t(1)); })}; invoke(t212603, NM(562), SITE(133911), t212604, uint32_t(2)); }); });
(void)({ const Value t212606 = Q6_89058; ({ const Value t212607[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t212608[] = {K2_89044, Value(0.4)}; call(G.glass2_3492, undefined, t212608, uint32_t(2)); })}; invoke(t212606, NM(476), SITE(133912), t212607, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t212609[] = {K2_89044, P15_89047, ({ const Value t212610 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t212611[] = {Value(function(w14734, "", 1, {}, 2))}; invoke(t212610, NM(16), SITE(133913), t212611, uint32_t(1)); }); }), G.WARM19_3477}; call(G.lampRow_3234, undefined, t212609, uint32_t(4)); });
return undefined;
}
// function 112853
Value w14789(const Call& c) { (void)c;   const double H7_89501 = num(c.fn->held_()[0]);  Value __89504 = c[0]; Value e_89505 = c[1]; 
return listed({listed({Value((-num(f14788((num(e_89505) * 5.0), H7_89501)))), Value((num(e_89505) * 5.0))}), listed({f14788(((num(e_89505) * 5.0) + 5.0), H7_89501), Value(((num(e_89505) * 5.0) + 5.0))})});
}
// function 113568
Value w14869(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90024 = c.fn->held_()[0]; const Value q2_90025 = c.fn->held_()[1]; const double dir_90027 = num(c.fn->held_()[2]); const Value u_90028 = c.fn->held_()[3]; const Value T6_90026 = c.fn->held_()[4];   
{ double e_90034 = 0.0;
for (; (e_90034 < 6.0); (e_90034 = (e_90034 + 1.0))) {
(void)({ const Value t215778 = K2_90024; ({ const Value t215779[] = {({ Value t215781 = get(q2_90025, NM(103), SITE(135617)); add(t215781, Value((dir_90027 * ({ double t215780 = (num(u_90028) - (truthy(e_90034) ? 1.6 : 0.0)); (t215780 - (e_90034 * 0.8)); })))); }), ({ Value t215782 = get(q2_90025, NM(493), SITE(135618)); add(t215782, Value((Jmod(e_90034, 3.0) * 0.4))); }), ({ Obj* t215783 = object(4); copyInto(t215783, ({ const Value t215784 = K2_90024; ({ const Value t215785[] = {({ Value t215786 = get(q2_90025, NM(495), SITE(135619)); add(t215786, Value(e_90034)); })}; invoke(t215784, NM(631), SITE(135620), t215785, uint32_t(1)); }); })); t215783->put(NM(370), Value(dir_90027)); t215783->put(NM(496), Value(({ double t215787 = (num(u_90028) * 4.0); (t215787 + e_90034); }))); copyInto(t215783, (truthy(e_90034) ? Value(object()) : made(SHAPE(248), {TX(13483), TX(13483)}))); Value{t215783}; })}; invoke(t215778, NM(505), SITE(135621), t215779, uint32_t(3)); }); });
} }
const Value t215790 = listOf(({ const Value t215788[] = {K2_90024, ({ Value t215789 = get(q2_90025, NM(103), SITE(135622)); add(t215789, Value((dir_90027 * num(add(u_90028, Value(0.5)))))); }), get(q2_90025, NM(493), SITE(135623))}; call(G.foot4_3225, undefined, t215788, uint32_t(3)); })); Value x_90030 = element(t215790, 0.0); Value y_90031 = element(t215790, 1.0); Value m3_90032 = element(t215790, 2.0); Value P15_90033 = ({ const Value t215791[] = {K2_90024, x_90030, y_90031, m3_90032, get(T6_90026, NM(190), SITE(135624)), Value(dir_90027)}; call(G.pen5_3174, undefined, t215791, uint32_t(6)); });
(void)({ const Value t215792 = P15_90033; ({ const Value t215793[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t215794 = K2_90024; ({ const Value t215795[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t215794, NM(555), SITE(135625), t215795, uint32_t(1)); }); })}; invoke(t215792, NM(476), SITE(135626), t215793, uint32_t(5)); }); });
(void)({ const Value t215796 = P15_90033; ({ const Value t215797[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t215798 = T6_90026; ({ const Value t215799[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t215798, NM(204), SITE(135627), t215799, uint32_t(1)); }); }), Value(1.0)}; invoke(t215796, NM(210), SITE(135628), t215797, uint32_t(3)); }); });
(void)({ const Value t215800[] = {K2_90024, ({ const Value t215801 = P15_90033; ({ const Value t215802[] = {Value(0.0)}; invoke(t215801, NM(477), SITE(135629), t215802, uint32_t(1)); }); }), ({ const Value t215803 = P15_90033; ({ const Value t215804[] = {Value(0.83)}; invoke(t215803, NM(560), SITE(135630), t215804, uint32_t(1)); }); }), Value((6.0 * num(m3_90032))), G.WARM19_3477, Value(0.6)}; call(G.glow3_3175, undefined, t215800, uint32_t(6)); });
return undefined;
}
// park4 113758
bool f14884(Value q2_90121, Value sd_90117) { Globals& G = *now_; 
return less(({ const Value t216014[] = {sd_90117, Value(2700.0), q2_90121}; call(G.hash_268, undefined, t216014, uint32_t(3)); }), Value(0.74), 1);
}
// front3 113909
Value w14903(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90176 = c[0]; 
Value sd_90177 = get(get(K2_90176, NM(500), SITE(135830)), NM(492), SITE(135831)); double z_90178 = 60.0;
(void)({ const Value t216124[] = {K2_90176, Value(64.0), Value(G.BLOCK_3539), Value(function(w14904, "", 2, {K2_90176, sd_90177}, 2))}; call(G.each3_3546, undefined, t216124, uint32_t(4)); });
(void)({ const Value t216125[] = {K2_90176, Value(z_90178), Value(18.0), Value(function(w14905, "", 3, {sd_90177, K2_90176, Value(z_90178)}, 2))}; call(G.each3_3546, undefined, t216125, uint32_t(4)); });
return undefined;
}
// port 118932
Value w15268(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91508 = c[0]; Value w_91509 = c[1]; Value h4_91510 = c[2]; Value sd_91511 = c[3]; 
Value col_91512 = G.HULL2_3764;
(void)({ const Value t218732 = B14_91508; ({ const Value t218733[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_3765, Value(0.3)}; invoke(t218732, NM(476), SITE(137370), t218733, uint32_t(6)); }); });
for (Walk t218734(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H4_3749 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H4_3749 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H4_3749 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H4_3749 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H4_3749 - 4.75))})})); t218734.next();) { const Value t218735 = listOf(t218734.now()); Value x_91513 = element(t218735, 0.0); Value y_91514 = element(t218735, 1.0); Value W9_91515 = element(t218735, 2.0); Value h__91516 = element(t218735, 3.0);
(void)({ const Value t218736 = B14_91508; ({ const Value t218737[] = {x_91513, y_91514, W9_91515, h__91516, col_91512, Value(0.0)}; invoke(t218736, NM(476), SITE(137371), t218737, uint32_t(6)); }); });
}
for (Walk t218738(listed({Value((-5.1)), Value(0.5)})); t218738.next();) { Value x_91517 = t218738.now();
{
for (Walk t218739(listed({listed({x_91517, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_91517, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_91517, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_91517, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t218739.next();) { const Value t218740 = listOf(t218739.now()); Value px3_91518 = element(t218740, 0.0); Value py2_91519 = element(t218740, 1.0); Value sx_91520 = element(t218740, 2.0); Value sy_91521 = element(t218740, 3.0);
(void)({ const Value t218741 = B14_91508; ({ const Value t218742[] = {listed({listed({px3_91518, py2_91519}), listed({add(px3_91518, Value((num(sx_91520) * 0.7))), py2_91519}), listed({px3_91518, py2_91519, px3_91518, add(py2_91519, Value((num(sy_91521) * 0.7)))})}), col_91512, Value(0.0)}; invoke(t218741, NM(562), SITE(137372), t218742, uint32_t(3)); }); });
}
(void)({ const Value t218743 = B14_91508; ({ const Value t218744[] = {listed({listed({add(x_91517, Value(0.7)), Value(1.75)}), listed({add(x_91517, Value(3.9)), Value(1.75)}), listed({add(x_91517, Value(4.6)), Value(1.75), add(x_91517, Value(4.6)), Value(2.45)}), listed({add(x_91517, Value(4.6)), Value(4.05)}), listed({add(x_91517, Value(4.6)), Value(4.75), add(x_91517, Value(3.9)), Value(4.75)}), listed({add(x_91517, Value(0.7)), Value(4.75)}), listed({x_91517, Value(4.75), x_91517, Value(4.05)}), listed({x_91517, Value(2.45)}), listed({x_91517, Value(1.75), add(x_91517, Value(0.7)), Value(1.75)})}), TX(13624), Value(0.75)}; invoke(t218743, NM(562), SITE(137373), t218744, uint32_t(3)); }); });
(void)({ const Value t218745 = B14_91508; ({ const Value t218746[] = {listed({listed({add(x_91517, Value(0.5)), Value(2.2)}), listed({add(x_91517, Value(2.1)), Value(4.5)})}), G.WHITE21_3751, Value(0.1), Value(0.16)}; invoke(t218745, NM(49), SITE(137374), t218746, uint32_t(4)); }); });
(void)({ const Value t218747 = B14_91508; ({ const Value t218748[] = {listed({listed({add(x_91517, Value(1.0)), Value(2.1)}), listed({add(x_91517, Value(2.7)), Value(4.6)})}), G.WHITE21_3751, Value(0.22), Value(0.1)}; invoke(t218747, NM(49), SITE(137375), t218748, uint32_t(4)); }); });
{ double e_91522 = 0.0;
for (; (e_91522 < 9.0); (e_91522 = (e_91522 + 1.0))) {
{
(void)({ const Value t218750 = B14_91508; ({ const Value t218751[] = {({ Value t218752 = add(x_91517, Value(0.25)); add(t218752, Value((e_91522 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t218750, NM(349), SITE(137376), t218751, uint32_t(4)); }); });
(void)({ const Value t218753 = B14_91508; ({ const Value t218754[] = {({ Value t218755 = add(x_91517, Value(0.25)); add(t218755, Value((e_91522 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t218753, NM(349), SITE(137377), t218754, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t218756[] = {B14_91508, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe2_3766, undefined, t218756, uint32_t(4)); });
(void)({ const Value t218757[] = {B14_91508, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3762, undefined, t218757, uint32_t(2)); });
(void)({ sd_91511; undefined; });
return undefined;
}
// nextAir 119179
Value w15281(const Call& c) { (void)c;     Value K2_91581 = c[0]; Value q2_91582 = c[1]; 
return ({ const Value t218949 = q2_91582; Value t218948 = get(t218949, NM(113), SITE(137459)); if (t218948.none()) { t218948 = ({ const Value t218950 = Value(function(w15282, "", 0, {q2_91582, K2_91581}, 2)); call(t218950, undefined, nullptr, uint32_t(0)); }); set(t218949, NM(113), t218948, SITE(137460)); } t218948; });
}
// function 120086
Value w15341(const Call& c) { (void)c;   const double v_91942 = num(c.fn->held_()[0]);  Value q2_91943 = c[0]; 
return Value((num(q2_91943) * v_91942));
}
// shape8 122084
Value w15526(const Call& c) { (void)c;     Value k_92952 = c[0]; Value f3_92953 = c[1]; Value t222227 = c[2]; if (t222227.undef()) t222227 = Value(6.0); Value n3_92954 = t222227; 
return Value(function(w15527, "", 3, {n3_92954, f3_92953}, 2));
}
// hill2 125114
double f15659(double x_93701, double H7_93695, Value i_93689) { 
return ((((H7_93695 * 1.08) * std::exp((-Jpow((x_93701 / 43.0), 2.0)))) + (2.2 * std::sin(num(add(Value((x_93701 * 0.31)), get(i_93689, NM(492), SITE(140089))))))) + (1.3 * std::sin((x_93701 * 0.83))));
}
// rim3 125734
Value w15710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94127 = c[0]; Value P15_94128 = c[1]; Value a2_94129 = c[2]; Value b_94130 = c[3]; Value y_94131 = c[4]; Value seed2_94132 = c[5]; Value n3_94133 = c[6]; 
Value f3_94134 = ({ const Value t225111[] = {K2_94127}; call(G.near6_3171, undefined, t225111, uint32_t(1)); });
{ Box* e_94135 = box(Value(0.0));
for (bool t225112 = false;; t225112 = true) { if (t225112) { e_94135 = box(e_94135->v); (e_94135->v = Value((num(e_94135->v) + 1.0)));
 } if (!less(e_94135->v, n3_94133, 0)) break;
{
double w_94136 = ({ double t225114 = ((num(b_94130) - num(a2_94129)) / num(n3_94133)); (t225114 * (0.42 + (0.22 * num(({ const Value t225113[] = {seed2_94132, e_94135->v, Value(11.0)}; call(G.hash_268, undefined, t225113, uint32_t(3)); }))))); });
Value x_94137 = add(a2_94129, Value((({ double t225115 = (num(b_94130) - num(a2_94129)); (t225115 * num(add(e_94135->v, Value(0.5)))); }) / num(n3_94133)))); double h4_94138 = (0.34 + (0.2 * num(({ const Value t225116[] = {seed2_94132, e_94135->v, Value(12.0)}; call(G.hash_268, undefined, t225116, uint32_t(3)); }))));
(void)({ const Value t225117 = P15_94128; ({ const Value t225118[] = {({ const Value t225119 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t225120[] = {Value(function(w15711, "", 2, {x_94137, Value(w_94136), seed2_94132, Value(reinterpret_cast<uint64_t>(e_94135), 0), y_94131, Value(h4_94138)}, 2))}; invoke(t225119, NM(16), SITE(140764), t225120, uint32_t(1)); }); }), ({ const Value t225121[] = {(truthy(({ const bool t225123 = less(get(K2_94127, NM(613), SITE(140765)), Value(0.4), 1); !t225123 ? Value(t225123) : Value(double(i32(num(e_94135->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t225122 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t225122, Jmod(num(e_94135->v), 3.0)); }))}; call(f3_94134, undefined, t225121, uint32_t(1)); })}; invoke(t225117, NM(562), SITE(140766), t225118, uint32_t(2)); }); });
}
} }
return undefined;
}
// deckAt2 125797
Value w15717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94173 = c[0]; Value X_94174 = c[1]; Value t225188 = c[2]; if (t225188.undef()) t225188 = Value(1.0); Value side8_94175 = t225188; 
return ({ const Value t225189[] = {get(K2_94173, NM(500), SITE(140804)), X_94174, null, side8_94175}; call(G.deckOn_1809, undefined, t225189, uint32_t(4)); });
}
// streetsign 126576
Value w15795(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94650 = c[0]; Value q2_94651 = c[1]; Value T6_94652 = c[2]; 
Value P15_94653 = ({ const Value t226542[] = {K2_94650, T6_94652}; call(G.at11_4051, undefined, t226542, uint32_t(2)); }); Value f3_94654 = ({ const Value t226543[] = {K2_94650}; call(G.near6_3171, undefined, t226543, uint32_t(1)); });
(void)({ const Value t226544[] = {K2_94650, P15_94653, Value(0.0), Value(3.1)}; call(G.mast3_4060, undefined, t226544, uint32_t(4)); });
(void)({ const Value t226545[] = {K2_94650, P15_94653, Value(0.0), Value(2.8), ({ const Value t226546[] = {K2_94650, get(q2_94651, NM(103), SITE(141577))}; call(G.limitOf_4063, undefined, t226546, uint32_t(2)); })}; call(G.ring3_4059, undefined, t226545, uint32_t(5)); });
Value u_94655 = ({ const Value t226547 = T6_94652; ({ const Value t226548[] = {Value(1.0)}; invoke(t226547, NM(61), SITE(141578), t226548, uint32_t(1)); }); });
if (less(u_94655, Value(0.5), 0)) {
{
(void)({ const Value t226549 = P15_94653; ({ const Value t226550[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t226551[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_94654, undefined, t226551, uint32_t(1)); })}; invoke(t226549, NM(349), SITE(141579), t226550, uint32_t(4)); }); });
(void)({ const Value t226552 = P15_94653; ({ const Value t226553[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t226554[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_94654, undefined, t226554, uint32_t(1)); }), Value(false)}; invoke(t226552, NM(349), SITE(141580), t226553, uint32_t(5)); }); });
(void)({ const Value t226555 = P15_94653; ({ const Value t226556[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t226557[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_94654, undefined, t226557, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P15_94653, NM(302), SITE(141581))))))}; invoke(t226555, NM(210), SITE(141582), t226556, uint32_t(3)); }); });
}
} else {
if (less(u_94655, Value(0.75), 0)) {
{
(void)({ const Value t226558 = P15_94653; ({ const Value t226559[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t226560[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_94654, undefined, t226560, uint32_t(1)); })}; invoke(t226558, NM(476), SITE(141583), t226559, uint32_t(5)); }); });
(void)({ const Value t226561 = P15_94653; ({ const Value t226562[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t226563[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_94654, undefined, t226563, uint32_t(1)); }), Value(false)}; invoke(t226561, NM(562), SITE(141584), t226562, uint32_t(3)); }); });
}
}
}
return undefined;
}
// shovellers 127018
Value w15847(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94986 = c[0]; Value q2_94987 = c[1]; Value T6_94988 = c[2]; 
Value P15_94989 = ({ const Value t227498[] = {K2_94986, T6_94988}; call(G.at11_4051, undefined, t227498, uint32_t(2)); }); Value w_94990 = ({ const Value t227499 = K2_94986; ({ const Value t227500[] = {({ const Value t227501 = K2_94986; ({ const Value t227502[] = {({ const Value t227503 = get(K2_94986, NM(207), SITE(142120)); ({ const Value t227504[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t227503, NM(193), SITE(142121), t227504, uint32_t(1)); }); }), get(get(K2_94986, NM(207), SITE(142122)), NM(104), SITE(142123)), Value(0.1)}; invoke(t227501, NM(556), SITE(142124), t227502, uint32_t(3)); }); })}; invoke(t227499, NM(555), SITE(142125), t227500, uint32_t(1)); }); }); Value f3_94991 = ({ const Value t227505[] = {K2_94986}; call(G.near6_3171, undefined, t227505, uint32_t(1)); });
(void)({ const Value t227506 = P15_94989; ({ const Value t227507[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_94990}; invoke(t227506, NM(747), SITE(142126), t227507, uint32_t(2)); }); });
{ double j_94992 = 0.0;
for (; (j_94992 < 2.0); (j_94992 = (j_94992 + 1.0))) {
{
(void)({ const Value t227509 = K2_94986; ({ const Value t227510[] = {({ Value t227511 = get(q2_94987, NM(103), SITE(142127)); add(t227511, Value((j_94992 * (-1.8)))); }), get(q2_94987, NM(493), SITE(142128)), ({ Obj* t227512 = object(6); copyInto(t227512, ({ const Value t227513 = K2_94986; ({ const Value t227514[] = {({ Value t227515 = get(q2_94987, NM(495), SITE(142129)); add(t227515, Value(j_94992)); })}; invoke(t227513, NM(631), SITE(142130), t227514, uint32_t(1)); }); })); t227512->put(NM(361), TX(1076)); t227512->put(NM(502), Value(({ double t227516 = (num(get(K2_94986, NM(502), SITE(142131))) * 0.5); (t227516 + (j_94992 * 1.6)); }))); t227512->put(NM(370), Value(1.0)); t227512->put(NM(297), Value(3.0)); t227512->put(NM(469), ({ Value t227517 = listed({TX(13746), TX(13808)}); element(t227517, j_94992); })); Value{t227512}; })}; invoke(t227509, NM(505), SITE(142132), t227510, uint32_t(3)); }); });
(void)({ const Value t227518 = P15_94989; ({ const Value t227519[] = {listed({listed({listed({Value(((j_94992 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_94992 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t227520[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_94991, undefined, t227520, uint32_t(1)); }), Value(1.3)}; invoke(t227518, NM(210), SITE(142133), t227519, uint32_t(3)); }); });
(void)({ const Value t227521 = P15_94989; ({ const Value t227522[] = {Value(((j_94992 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t227523[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_94991, undefined, t227523, uint32_t(1)); })}; invoke(t227521, NM(476), SITE(142134), t227522, uint32_t(5)); }); });
}
} }
return undefined;
}
// price 127265
Value w15867(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95101 = c[0]; Value i_95102 = c[1]; Value B14_95103 = c[2]; Value T6_95104 = c[3]; Value x_95105 = c[4]; 
(void)({ const Value t227824[] = {i_95102, T6_95104}; call(G.lark_4078, undefined, t227824, uint32_t(2)); });
Value P15_95106 = ({ const Value t227825[] = {K2_95101, ({ const Value t227826 = B14_95103; ({ const Value t227827[] = {x_95105}; invoke(t227826, NM(477), SITE(142295), t227827, uint32_t(1)); }); }), ({ const Value t227828 = B14_95103; ({ const Value t227829[] = {Value(0.0), x_95105}; invoke(t227828, NM(560), SITE(142296), t227829, uint32_t(2)); }); }), get(B14_95103, NM(302), SITE(142297)), get(T6_95104, NM(190), SITE(142298))}; call(G.pen6_3895, undefined, t227825, uint32_t(5)); }); Value n3_95108 = ({ const Value t227830 = get(i_95102, NM(743), SITE(142299)); truthy(t227830) ? t227830 : Value(1.7); });
(void)({ const Value t227831 = P15_95106; ({ const Value t227832[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f15868(listed({Value(170.0), Value(174.0), Value(176.0)}), K2_95101, T6_95104), Value(Jmax(1.6, (0.16 * num(get(P15_95106, NM(302), SITE(142300))))))}; invoke(t227831, NM(210), SITE(142301), t227832, uint32_t(3)); }); });
(void)({ const Value t227833[] = {K2_95101, P15_95106, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(11902), get(T6_95104, NM(1079), SITE(142302)), made(SHAPE(612), {Value(1.0)})}; call(G.plate5_3910, undefined, t227833, uint32_t(9)); });
(void)({ const Value t227834 = listed({listed({TX(13814), n3_95108, element(G.HOSE_4079, 0.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(13815), add(n3_95108, Value(0.11)), element(G.HOSE_4079, 1.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(13816), Value((num(n3_95108) - 0.2)), element(G.HOSE_4079, 2.0), listed({Value(96.0), Value(226.0), Value(128.0)})})}); ({ const Value t227835[] = {Value(function(w15870, "", 2, {P15_95106, K2_95101, T6_95104}, 2))}; invoke(t227834, NM(21), SITE(142303), t227835, uint32_t(1)); }); });
return undefined;
}
// resting 127485
Value w15880(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_4081;
}
// species 128053
Value w15921(const Call& c) { (void)c;     Value r4_95278 = c[0]; 
return (less(r4_95278, Value(0.4), 0) ? listed({TX(2477), Value(5.0), Value(9.0)}) : (less(r4_95278, Value(0.7), 0) ? listed({TX(2387), Value(12.0), Value(22.0)}) : listed({TX(2388), Value(7.0), Value(12.0)})));
}
// glide 128240
Value w15931(const Call& c) { Globals& G = *now_; (void)c;     Value d_95297 = c[0]; 
return Value((less(d_95297, Value(G.PLAIN4_4138), 2) ? 0.0 : Jmin(2000.0, (2.5 * (num(d_95297) - G.PLAIN4_4138)))));
}
// spot4 130300
Value w16070(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95874 = c[0]; Value out10_95875 = c[1]; Value X_95876 = c[2]; Value d_95877 = c[3]; Value side8_95878 = c[4]; 
Value p_95879 = ({ const Value t229084 = sc_95874; ({ const Value t229085[] = {X_95876, out10_95875}; invoke(t229084, NM(178), SITE(143201), t229085, uint32_t(2)); }); }); Value o_95880 = add((less(side8_95878, Value(0.0), 0) ? get(p_95879, NM(1784), SITE(143202)) : get(p_95879, NM(1785), SITE(143203))), d_95877); Value h4_95881 = ({ const Value t229086 = sc_95874; ({ const Value t229087[] = {p_95879, side8_95878, o_95880, X_95876}; invoke(t229086, NM(1264), SITE(143204), t229087, uint32_t(4)); }); }); Value v_95882 = ({ const Value t229088[] = {p_95879, Value((num(side8_95878) * num(o_95880)))}; call(G.lay3_4147, undefined, t229088, uint32_t(2)); });
return made(SHAPE(2243), {h4_95881, Value(function(w16071, "at", 2, {p_95879, v_95882, h4_95881, out10_95875}, 2)), ({ const Value t229089 = sc_95874; ({ const Value t229090[] = {p_95879, Value((num(side8_95878) * num(o_95880)))}; invoke(t229089, NM(1807), SITE(143205), t229090, uint32_t(2)); }); })});
}
// function 131324
Value w16148(const Call& c) { (void)c;   const Value k_96380 = c.fn->held_()[0];  Value v_96381 = c[0]; 
return Value((num(v_96381) * num(k_96380)));
}
// ground 131481
Value w16164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96446 = c[0]; Value lat2_96447 = c[1]; 
Value c2_96448 = get(self, NM(186), SITE(143627)); Value p_96449 = ({ Obj* t229915 = object(4); t229915->put(NM(103), X_96446); t229915->put(NM(542), ({ const Value t229916 = get(c2_96448, NM(4), SITE(143628)); ({ const Value t229917[] = {X_96446}; invoke(t229916, NM(42), SITE(143629), t229917, uint32_t(1)); }); })); t229915->put(NM(1784), Value((num(({ const Value t229918[] = {({ const Value t229919 = get(c2_96448, NM(4), SITE(143630)); ({ const Value t229920[] = {X_96446}; invoke(t229919, NM(497), SITE(143631), t229920, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t229918, uint32_t(1)); })) - 30.0))); copyInto(t229915, ({ const Value t229921 = get(c2_96448, NM(174), SITE(143632)); ({ const Value t229922[] = {X_96446, Value(object())}; invoke(t229921, NM(1188), SITE(143633), t229922, uint32_t(2)); }); })); Value{t229915}; }); Value h4_96450 = ({ const Value t229923 = c2_96448; ({ const Value t229924[] = {p_96449, Value((-1.0)), Value((-num(lat2_96447))), X_96446}; invoke(t229923, NM(1264), SITE(143634), t229924, uint32_t(4)); }); }); Value w_96451 = ({ const Value t229925 = c2_96448; ({ const Value t229926[] = {X_96446, ({ const Value t229927 = c2_96448; ({ const Value t229928[] = {p_96449, lat2_96447}; invoke(t229927, NM(1807), SITE(143635), t229928, uint32_t(2)); }); }), h4_96450}; invoke(t229925, NM(1592), SITE(143636), t229926, uint32_t(3)); }); });
return (equal(w_96451, null) ? h4_96450 : Value(Jmax(num(h4_96450), num(w_96451))));
}
// function 132612
Value w16213(const Call& c) { (void)c;     Value q2_96773 = c[0]; 
return listed({element(q2_96773, 0.0), ({ const Value t230292 = ({ const Value t230290 = ({ const Value t230288 = q2_96773; ({ const Value t230289[] = {Value(2.0)}; invoke(t230288, NM(74), SITE(143883), t230289, uint32_t(1)); }); }); ({ const Value t230291[] = {TX(67)}; invoke(t230290, NM(20), SITE(143884), t230291, uint32_t(1)); }); }); ({ const Value t230293[] = {Value(function(w16214, "", 1, {}, 2))}; invoke(t230292, NM(16), SITE(143885), t230293, uint32_t(1)); }); })});
}
// pick 132631
Value w16220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96784 = c[0]; 
return element(l_96784, double(i32(({ Value t230319 = ({ const Value t230318 = self; invoke(t230318, NM(61), SITE(143904), nullptr, uint32_t(0)); }); (num(t230319) * num(lengthOf(l_96784, SITE(143905)))); })) | i32(0.0)));
}
// turn 132922
Value w16258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i0_97047 = c[0]; Value X_97048 = c[1]; Value d_97049 = c[2]; Value a2_97050 = c[3]; 
double u_97051 = std::cos(num(a2_97050)); double v_97052 = std::sin(num(a2_97050));
{ Value i_97053 = i0_97047;
for (; ({ Value t230777 = i_97053; less(t230777, lengthOf(get(self, NM(116), SITE(144143)), SITE(144144)), 0); }); (i_97053 = Value((num(i_97053) + 1.0)))) {
{
Value f3_97054 = ({ Value t230778 = get(self, NM(116), SITE(144145)); element(t230778, i_97053); });
(void)({ const Value t230781 = ({ const Value t230779 = get(f3_97054, NM(124), SITE(144146)); ({ const Value t230780[] = {Value(function(w16259, "", 1, {X_97048, Value(u_97051), d_97049, Value(v_97052)}, 2))}; invoke(t230779, NM(16), SITE(144147), t230780, uint32_t(1)); }); }); set(f3_97054, NM(124), t230781, SITE(144148)); t230781; });
(void)({ const Value t230786 = ({ const Value t230782 = global(NM(14), SITE(144149)); ({ Arr* t230783 = array(1); spread(t230783, ({ const Value t230784 = get(f3_97054, NM(124), SITE(144150)); ({ const Value t230785[] = {Value(function(w16260, "", 1, {}, 2))}; invoke(t230784, NM(16), SITE(144151), t230785, uint32_t(1)); }); })); const Value t230783r = invoke(t230782, NM(134), SITE(144152), t230783->a, uint32_t(t230783->n)); keep(t230783); t230783r; }); }); set(f3_97054, NM(550), t230786, SITE(144153)); t230786; });
}
} }
return undefined;
}
// washing 133047
Value w16270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97155 = c[0]; Value X1_97156 = c[1]; Value d_97157 = c[2]; Value y_97158 = c[3]; Value t230979 = c[4]; if (t230979.undef()) t230979 = Value(0.0); Value y02_97159 = t230979; 
for (Walk t230980(listed({X0_97155, X1_97156})); t230980.next();) { Value X_97163 = t230980.now();
(void)({ const Value t230981 = self; ({ const Value t230982[] = {X_97163, d_97157, y02_97159, add(y_97158, Value(0.06)), Value(0.06), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t230981, NM(725), SITE(144228), t230982, uint32_t(6)); }); });
}
(void)({ const Value t230983 = self; ({ const Value t230984[] = {X0_97155, y_97158, d_97157, X1_97156, Value((num(y_97158) - 0.04)), d_97157, Value(0.02), get(G.C2_4379, NM(65), SITE(144229))}; invoke(t230983, NM(146), SITE(144230), t230984, uint32_t(8)); }); });
Value x_97160 = add(X0_97155, Value(0.15)); double i_97161 = 0.0;
Value l_97162 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(206.0), Value(200.0), Value(184.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)}), listed({Value(78.0), Value(112.0), Value(76.0)}), listed({Value(116.0), Value(50.0), Value(64.0)})});
while (({ Value t230985 = x_97160; less(t230985, Value((num(X1_97156) - 0.3)), 0); })) {
{
double w_97164 = ((Jmod(i_97161, 3.0) == 1.0) ? 1.0 : 0.5); double h4_97165 = ((Jmod(i_97161, 3.0) == 1.0) ? 1.15 : 0.62); Value c2_97166 = element(l_97162, Jmod((Jmod((i_97161 + Jround(num(X0_97155))), 6.0) + 6.0), 6.0));
if (less(add(x_97160, Value(w_97164)), X1_97156, 1)) {
break;
}
(void)({ const Value t230986 = self; ({ const Value t230987[] = {listed({listed({x_97160, Value(({ double t230988 = (num(y_97158) - h4_97165); (t230988 - (0.03 * double(i32(i_97161) & i32(1.0)))); })), Value((num(d_97157) - 0.04))}), listed({add(x_97160, Value(w_97164)), Value(({ double t230989 = (num(y_97158) - h4_97165); (t230989 + (0.04 * double(i32(i_97161) & i32(1.0)))); })), add(d_97157, Value(0.03))}), listed({add(x_97160, Value(w_97164)), y_97158, d_97157}), listed({x_97160, y_97158, d_97157})}), c2_97166}; invoke(t230986, NM(169), SITE(144231), t230987, uint32_t(2)); }); });
if (!(Jmod(i_97161, 3.0) == 1.0)) {
for (Walk t230990(listed({Value((-0.12)), Value(w_97164)})); t230990.next();) { Value e_97167 = t230990.now();
(void)({ const Value t230991 = self; ({ const Value t230992[] = {add(x_97160, e_97167), add(add(x_97160, e_97167), Value(0.12)), Value((num(y_97158) - 0.3)), Value((num(y_97158) - 0.04)), d_97157, ({ const Value t230993[] = {c2_97166, Value(0.92)}; call(G.dim10_4378, undefined, t230993, uint32_t(2)); })}; invoke(t230991, NM(621), SITE(144232), t230992, uint32_t(6)); }); });
}
}
(void)(x_97160 = add(x_97160, Value((w_97164 + 0.28))));
(i_97161 = (i_97161 + 1.0));
}
}
return undefined;
}
// build 133739
Value w16341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97637 = c[0]; Value X_97638 = c[1]; Value near15_97639 = c[2]; Value s2_97640 = c[3]; 
(void)({ const Value t232041 = K2_97637; ({ const Value t232042[] = {add(X_97638, Value(12.0)), Value(0.5)}; invoke(t232041, NM(81), SITE(144707), t232042, uint32_t(2)); }); });
(void)({ const Value t232043 = G.FENCE_4390; ({ const Value t232044[] = {K2_97637, Value((num(X_97638) - 4.0)), add(X_97638, Value(30.0))}; invoke(t232043, NM(3402), SITE(144708), t232044, uint32_t(3)); }); });
(void)({ const double t232045 = (0.35 + (0.65 * num(near15_97639))); set(K2_97637, NM(280), Value(t232045), SITE(144709)); t232045; });
(void)({ const Value t232046 = K2_97637; ({ const Value t232047[] = {Value((num(X_97638) - 4.0)), add(X_97638, Value(30.0)), Value(0.7), Value(0.7), Value(0.38)}; invoke(t232046, NM(1837), SITE(144710), t232047, uint32_t(5)); }); });
(void)({ const Value t232048 = K2_97637; ({ const Value t232049[] = {Value((num(X_97638) - 4.0)), add(X_97638, Value(30.0)), Value(1.4), Value(1.0), Value(0.42)}; invoke(t232048, NM(1837), SITE(144711), t232049, uint32_t(5)); }); });
(void)({ const double t232050 = 1.0; set(K2_97637, NM(280), Value(t232050), SITE(144712)); t232050; });
Value gl_97641 = listed({listed({Value(172.0), Value(86.0), Value(44.0)}), listed({Value(186.0), Value(142.0), Value(60.0)}), listed({Value(104.0), Value(120.0), Value(62.0)}), listed({Value(136.0), Value(52.0), Value(40.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(148.0), Value(92.0), Value(48.0)})});
double x_97642 = (num(X_97638) - 3.4);
while (({ double t232051 = x_97642; less(Value(t232051), add(X_97638, Value(27.0)), 0); })) {
{
double w_97645 = (2.6 + (1.4 * num(({ const Value t232052 = K2_97637; invoke(t232052, NM(61), SITE(144713), nullptr, uint32_t(0)); }))));
(void)({ const Value t232053 = K2_97637; ({ const Value t232054[] = {Value(x_97642), Value(3.2), Value(w_97645), ({ const Value t232055 = K2_97637; ({ const Value t232056[] = {listed({listed({Value(150.0), Value(58.0), Value(48.0)}), listed({Value(66.0), Value(98.0), Value(90.0)}), listed({Value(72.0), Value(92.0), Value(122.0)}), listed({Value(176.0), Value(132.0), Value(64.0)}), listed({Value(112.0), Value(74.0), Value(96.0)})})}; invoke(t232055, NM(1128), SITE(144714), t232056, uint32_t(1)); }); }), made(SHAPE(2254), {gl_97641, ({ const Value t232057 = K2_97637; ({ const Value t232058[] = {listed({listed({Value(122.0), Value(130.0), Value(128.0)}), get(G.C2_4379, NM(53), SITE(144715)), listed({Value(92.0), Value(112.0), Value(104.0)})})}; invoke(t232057, NM(1128), SITE(144716), t232058, uint32_t(1)); }); })})}; invoke(t232053, NM(1839), SITE(144717), t232054, uint32_t(5)); }); });
if (less(({ const Value t232059 = K2_97637; invoke(t232059, NM(61), SITE(144718), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
{ double i_97646 = 0.0;
for (; (i_97646 < 3.0); (i_97646 = (i_97646 + 1.0))) {
(void)({ const Value t232061 = K2_97637; ({ const Value t232062[] = {Value(({ double t232063 = (x_97642 + 0.5); (t232063 + (i_97646 * 0.8)); })), Value(1.62), Value(0.13), Value(3.5), listed({Value(210.0), Value(78.0), Value(48.0)}), Value(2.0)}; invoke(t232061, NM(349), SITE(144719), t232062, uint32_t(6)); }); });
} }
}
(void)(x_97642 = (x_97642 + (w_97645 + 0.5)));
if (less(({ const Value t232064 = K2_97637; invoke(t232064, NM(61), SITE(144720), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t232065 = K2_97637; ({ const Value t232066[] = {Value(x_97642), Value(4.0)}; invoke(t232065, NM(81), SITE(144721), t232066, uint32_t(2)); }); });
{ double i_97647 = 0.0;
for (; (i_97647 < 3.0); (i_97647 = (i_97647 + 1.0))) {
{
(void)({ const Value t232068 = K2_97637; ({ const Value t232069[] = {Value(({ double t232070 = x_97642; (t232070 + (i_97647 * 0.5)); })), Value(({ double t232071 = (x_97642 + 0.3); (t232071 + (i_97647 * 0.5)); })), Value(4.0), Value(4.3), Value(0.0), Value(0.42), listed({Value(150.0), Value(62.0), Value(54.0)})}; invoke(t232068, NM(476), SITE(144722), t232069, uint32_t(7)); }); });
if (truthy(double(i32(i_97647) & i32(1.0)))) {
(void)({ const Value t232072 = K2_97637; ({ const Value t232073[] = {Value(({ double t232074 = (x_97642 + 0.15); (t232074 + (i_97647 * 0.5)); })), Value(4.2), Value(0.42), Value(1.0)}; invoke(t232072, NM(1778), SITE(144723), t232073, uint32_t(4)); }); });
}
}
} }
(void)(x_97642 = (x_97642 + 1.7));
}
}
}
}
(void)({ const Value t232075 = K2_97637; ({ const Value t232076[] = {add(X_97638, Value(12.0)), Value(10.0)}; invoke(t232075, NM(81), SITE(144724), t232076, uint32_t(2)); }); });
double q2_97643 = (num(X_97638) - 4.0);
double deep4_97644 = 9.5;
while (({ double t232077 = q2_97643; less(Value(t232077), add(X_97638, Value(29.9)), 0); })) {
{
double w_97648 = ({ double t232080 = ({ Value t232078 = add(X_97638, Value(30.0)); (num(t232078) - q2_97643); }); Jmin(t232080, (4.6 + (2.4 * num(({ const Value t232079 = K2_97637; invoke(t232079, NM(61), SITE(144725), nullptr, uint32_t(0)); }))))); }); double fl_97649 = (2.0 + double(i32((num(({ const Value t232081 = K2_97637; invoke(t232081, NM(61), SITE(144726), nullptr, uint32_t(0)); })) * 3.0)) | i32(0.0))); Value c2_97650 = ({ const Value t232082 = K2_97637; ({ const Value t232083[] = {listed({listed({Value(176.0), Value(160.0), Value(132.0)}), listed({Value(140.0), Value(150.0), Value(142.0)}), listed({Value(168.0), Value(138.0), Value(114.0)}), listed({Value(152.0), Value(152.0), Value(144.0)}), listed({Value(184.0), Value(172.0), Value(140.0)}), listed({Value(120.0), Value(132.0), Value(140.0)})})}; invoke(t232082, NM(1128), SITE(144727), t232083, uint32_t(1)); }); }); double h4_97651 = (3.5 + (fl_97649 * 3.1));
(void)({ const Value t232084 = K2_97637; ({ const Value t232085[] = {Value(q2_97643), Value(((q2_97643 + w_97648) - 0.06)), Value(deep4_97644), Value((deep4_97644 + 11.0)), Value(0.0), Value(h4_97651), c2_97650}; invoke(t232084, NM(476), SITE(144728), t232085, uint32_t(7)); }); });
(void)({ const Value t232086 = K2_97637; ({ const Value t232087[] = {Value((q2_97643 + 0.35)), Value(((q2_97643 + w_97648) - 0.4)), Value(0.1), Value(2.8), Value((deep4_97644 - 0.04)), (less(({ const Value t232088 = K2_97637; invoke(t232088, NM(61), SITE(144729), nullptr, uint32_t(0)); }), Value(0.55), 0) ? listed({Value(120.0), Value(112.0), Value(92.0)}) : listed({Value(84.0), Value(88.0), Value(88.0)}))}; invoke(t232086, NM(621), SITE(144730), t232087, uint32_t(6)); }); });
if (less(({ const Value t232089 = K2_97637; invoke(t232089, NM(61), SITE(144731), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t232090 = K2_97637; ({ const Value t232091[] = {Value((q2_97643 + 0.5)), Value(((q2_97643 + w_97648) - 0.55)), Value(0.3), Value(2.6), Value((deep4_97644 - 0.05)), listed({Value(214.0), Value(176.0), Value(112.0)}), Value(2.0)}; invoke(t232090, NM(621), SITE(144732), t232091, uint32_t(7)); }); });
}
(void)({ const Value t232092 = K2_97637; ({ const Value t232093[] = {Value(q2_97643), Value(((q2_97643 + w_97648) - 0.06)), Value((deep4_97644 - 1.3)), Value(deep4_97644), Value(3.0), Value(3.4), ({ const Value t232094 = K2_97637; ({ const Value t232095[] = {listed({listed({Value(122.0), Value(72.0), Value(56.0)}), listed({Value(92.0), Value(104.0), Value(100.0)}), listed({Value(136.0), Value(124.0), Value(98.0)})})}; invoke(t232094, NM(1128), SITE(144733), t232095, uint32_t(1)); }); })}; invoke(t232092, NM(700), SITE(144734), t232093, uint32_t(7)); }); });
{ double f3_97652 = 0.0;
for (; (f3_97652 < fl_97649); (f3_97652 = (f3_97652 + 1.0))) {
{
double y_97653 = (3.9 + (f3_97652 * 3.1));
(void)({ const Value t232097 = K2_97637; ({ const Value t232098[] = {Value((q2_97643 + 0.2)), Value(((q2_97643 + w_97648) - 0.25)), Value((y_97653 - 0.2)), Value((y_97653 - 0.08)), Value((deep4_97644 - 0.5)), ({ const Value t232099[] = {c2_97650, Value(0.8)}; call(G.dim10_4378, undefined, t232099, uint32_t(2)); })}; invoke(t232097, NM(621), SITE(144735), t232098, uint32_t(6)); }); });
{ double i_97654 = 0.0;
for (; (i_97654 < 2.0); (i_97654 = (i_97654 + 1.0))) {
{
double a2_97655 = ({ double t232101 = (q2_97643 + 0.45); (t232101 + ((i_97654 * (w_97648 - 0.7)) / 2.0)); });
(void)({ const Value t232102 = K2_97637; ({ Arr* t232103 = array(6); t232103->push(Value(a2_97655)); t232103->push(Value((a2_97655 + ((w_97648 - 1.4) / 2.0)))); t232103->push(Value((y_97653 + 0.5))); t232103->push(Value((y_97653 + 2.1))); t232103->push(Value((deep4_97644 - 0.04))); spread(t232103, (less(({ const Value t232104 = K2_97637; invoke(t232104, NM(61), SITE(144737), nullptr, uint32_t(0)); }), Value(0.3), 0) ? listed({listed({Value(226.0), Value(180.0), Value(110.0)}), Value(2.0)}) : listed({get(G.C2_4379, NM(228), SITE(144736)), Value(3.0)}))); const Value t232103r = invoke(t232102, NM(621), SITE(144738), t232103->a, uint32_t(t232103->n)); keep(t232103); t232103r; }); });
}
} }
(void)({ const Value t232105 = K2_97637; ({ const Value t232106[] = {Value((q2_97643 + 0.2)), Value(((q2_97643 + w_97648) - 0.25)), Value((y_97653 + 0.1)), Value((y_97653 + 0.16)), Value((deep4_97644 - 0.5)), get(G.C2_4379, NM(1847), SITE(144739))}; invoke(t232105, NM(621), SITE(144740), t232106, uint32_t(6)); }); });
if (less(({ const Value t232107 = K2_97637; invoke(t232107, NM(61), SITE(144741), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t232108 = K2_97637; ({ const Value t232109[] = {Value(((q2_97643 + w_97648) - 1.4)), Value(((q2_97643 + w_97648) - 0.7)), Value((deep4_97644 - 0.4)), Value(deep4_97644), Value((y_97653 + 2.3)), Value((y_97653 + 2.8)), listed({Value(168.0), Value(168.0), Value(162.0)})}; invoke(t232108, NM(476), SITE(144742), t232109, uint32_t(7)); }); });
}
}
} }
if (less(({ const Value t232110 = K2_97637; invoke(t232110, NM(61), SITE(144743), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t232111 = K2_97637; ({ const Value t232112[] = {Value((q2_97643 + 1.0)), Value((q2_97643 + 2.2)), Value((deep4_97644 + 3.0)), Value((deep4_97644 + 4.2)), Value(h4_97651), Value((h4_97651 + 1.5)), listed({Value(92.0), Value(110.0), Value(126.0)})}; invoke(t232111, NM(476), SITE(144744), t232112, uint32_t(7)); }); });
}
(void)(q2_97643 = (q2_97643 + w_97648));
}
}
(void)({ const Value t232113 = K2_97637; ({ const Value t232114[] = {Value((num(X_97638) - 2.0)), Value(2.4), Value(0.0), Value(8.4), Value(0.22), get(G.C2_4379, NM(3394), SITE(144745))}; invoke(t232113, NM(725), SITE(144746), t232114, uint32_t(6)); }); });
for (Walk t232115(listed({Value(7.4), Value(7.9), Value(8.2)})); t232115.next();) { Value y_97656 = t232115.now();
{
(void)({ const Value t232116 = K2_97637; ({ const Value t232117[] = {Value((num(X_97638) - 2.0)), y_97656, Value(2.4), add(X_97638, Value(15.0)), Value((num(y_97656) - 0.7)), Value(2.4), Value(0.03), get(G.C2_4379, NM(65), SITE(144747))}; invoke(t232116, NM(146), SITE(144748), t232117, uint32_t(8)); }); });
(void)({ const Value t232118 = K2_97637; ({ const Value t232119[] = {add(X_97638, Value(15.0)), Value((num(y_97656) - 0.7)), Value(2.4), add(X_97638, Value(32.0)), y_97656, Value(2.4), Value(0.03), get(G.C2_4379, NM(65), SITE(144749))}; invoke(t232118, NM(146), SITE(144750), t232119, uint32_t(8)); }); });
}
}
(void)({ const Value t232120 = K2_97637; ({ const Value t232121[] = {Value((num(X_97638) - 2.0)), add(X_97638, Value(15.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t232120, NM(3403), SITE(144751), t232121, uint32_t(6)); }); });
(void)({ const Value t232122 = K2_97637; ({ const Value t232123[] = {add(X_97638, Value(15.0)), add(X_97638, Value(32.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t232122, NM(3403), SITE(144752), t232123, uint32_t(6)); }); });
(void)({ const Value t232124 = K2_97637; ({ const Value t232125[] = {Value((num(X_97638) - 2.1)), Value((num(X_97638) - 1.9)), Value(1.2), Value(2.4), Value(7.1), Value(7.2), get(G.C2_4379, NM(1847), SITE(144753))}; invoke(t232124, NM(476), SITE(144754), t232125, uint32_t(7)); }); });
(void)({ const Value t232126 = K2_97637; ({ const Value t232127[] = {Value((num(X_97638) - 2.35)), Value((num(X_97638) - 1.65)), Value(0.8), Value(1.4), Value(7.0), Value(7.2), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t232126, NM(476), SITE(144755), t232127, uint32_t(7)); }); });
(void)({ const Value t232128 = K2_97637; ({ const Value t232129[] = {Value((num(X_97638) - 2.0)), Value(1.1), Value(7.0), made(SHAPE(2258), {Value(4.2), Value(0.8), listed({Value(1.0), Value(0.86), Value(0.62)}), Value(2.6)})}; invoke(t232128, NM(133), SITE(144756), t232129, uint32_t(4)); }); });
return undefined;
}
// function 134063
Value w16355(const Call& c) { (void)c;   const Value K2_97701 = c.fn->held_()[0];  Value q2_97746 = c[0]; 
return ({ const Value t232681 = K2_97701; ({ const Value t232682[] = {q2_97746, Value(6.6), Value(3.2), Value(2.0)}; invoke(t232681, NM(3412), SITE(145030), t232682, uint32_t(4)); }); });
}
// B12 134800
Value w16384(const Call& c) { Globals& G = *now_; (void)c;     Value v_97868 = c[0]; 
return ({ const Value t233066[] = {Value(0.0), ({ const Value t233067[] = {Value(255.0), Value(Jround(num(v_97868)))}; call(G.min10_4405, undefined, t233067, uint32_t(2)); })}; call(G.max10_4406, undefined, t233066, uint32_t(2)); });
}
// glowed 136044
Value f16506(Value f3_98433, Value q2_98434, Value fine2_98421) { Globals& G = *now_; 
return ({ const Value t234100[] = {q2_98434, Value(({ double t234101 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_98433, NM(103), SITE(145993))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t234101 + (truthy(fine2_98421) ? 0.0 : 0.1)); }))}; call(G.dim12_4476, undefined, t234100, uint32_t(2)); });
}
// tube 136481
Value w16607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98997 = c[0]; Value h4_98998 = c[1]; Value Q6_98999 = c[2]; Value l_99000 = c[3]; const Value t234859 = c[4]; needObject(t234859); Value z_99001 = get(t234859, NM(493), SITE(146381)); Value H7_99002 = get(t234859, NM(542), SITE(146382)); Value a2_99003 = c[5]; Value b_99004 = c[6]; 
const Value t234860 = k_98997; needObject(t234860); Value L5_99005 = get(t234860, NM(207), SITE(146383)); Value F6_99006 = get(t234860, NM(586), SITE(146384)); Value pt_99007 = get(t234860, NM(3427), SITE(146385)); Value band7_99008 = get(t234860, NM(417), SITE(146386)); Value sc_99009 = get(t234860, NM(1245), SITE(146387)); Value fine2_99010 = get(t234860, NM(285), SITE(146388)); Value o_99011 = Value(function(w16608, "o", 1, {Q6_98999, z_99001, self}, 2)); Value m3_99012 = ({ const Value t234861 = l_99000; ({ const Value t234862[] = {Value(function(w16609, "", 1, {h4_98998}, 2))}; invoke(t234861, NM(70), SITE(146389), t234862, uint32_t(1)); }); }); Value st6_99013 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at19_99014 = Value(function(w16610, "at19", 3, {pt_99007}, 2));
if (less(lengthOf(m3_99012, SITE(146390)), Value(2.0), 0)) {
return undefined;
}
for (Walk t234863(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st6_99013}), listed({Value(2.2), Value((-0.5)), Value(0.3), st6_99013}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t234863.next();) { const Value t234864 = listOf(t234863.now()); Value e_99020 = element(t234864, 0.0); Value y02_99021 = element(t234864, 1.0); Value y12_99022 = element(t234864, 2.0); Value q2_99023 = element(t234864, 3.0);
(void)({ const Value t234865[] = {m3_99012, Value(function(w16611, "", 1, {o_99011, e_99020}, 2)), add(H7_99002, y02_99021), Value(function(w16612, "", 1, {o_99011, e_99020}, 2)), add(H7_99002, y12_99022), q2_99023, get(self, NM(3432), SITE(146391))}; call(band7_99008, undefined, t234865, uint32_t(7)); });
}
(void)({ const Value t234866[] = {m3_99012, Value(function(w16613, "", 1, {o_99011}, 2)), Value((num(H7_99002) - 0.5)), Value(function(w16614, "", 1, {o_99011}, 2)), Value((num(H7_99002) - 0.5)), ({ const Value t234867[] = {st6_99013, Value(0.5)}; call(G.dim12_4476, undefined, t234867, uint32_t(2)); }), get(self, NM(3432), SITE(146392))}; call(band7_99008, undefined, t234866, uint32_t(7)); });
if (truthy(get(self, NM(211), SITE(146393)))) {
{ double i_99028 = 0.0;
for (; ({ double t234869 = (i_99028 + 1.0); less(Value(t234869), lengthOf(m3_99012, SITE(146394)), 0); }); (i_99028 = (i_99028 + 1.0))) {
{
Value f3_99029 = ({ const Value t234870[] = {element(m3_99012, i_99028)}; call(F6_99006, undefined, t234870, uint32_t(1)); }); Value g_99030 = ({ const Value t234871[] = {element(m3_99012, (i_99028 + 1.0))}; call(F6_99006, undefined, t234871, uint32_t(1)); });
for (Walk t234872(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t234872.next();) { const Value t234873 = listOf(t234872.now()); Value x02_99031 = element(t234873, 0.0); Value y02_99032 = element(t234873, 1.0); Value x12_99033 = element(t234873, 2.0); Value y12_99034 = element(t234873, 3.0);
(void)({ const Value t234874 = self; ({ const Value t234875[] = {({ const Value t234876[] = {f3_99029, add(({ const Value t234877[] = {f3_99029}; call(o_99011, undefined, t234877, uint32_t(1)); }), x02_99031), add(H7_99002, y02_99032)}; call(pt_99007, undefined, t234876, uint32_t(3)); }), ({ const Value t234878[] = {g_99030, add(({ const Value t234879[] = {g_99030}; call(o_99011, undefined, t234879, uint32_t(1)); }), x02_99031), add(H7_99002, y02_99032)}; call(pt_99007, undefined, t234878, uint32_t(3)); }), ({ const Value t234880[] = {g_99030, add(({ const Value t234881[] = {g_99030}; call(o_99011, undefined, t234881, uint32_t(1)); }), x12_99033), add(H7_99002, y12_99034)}; call(pt_99007, undefined, t234880, uint32_t(3)); }), ({ const Value t234882[] = {f3_99029, add(({ const Value t234883[] = {f3_99029}; call(o_99011, undefined, t234883, uint32_t(1)); }), x12_99033), add(H7_99002, y12_99034)}; call(pt_99007, undefined, t234882, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t234874, NM(1052), SITE(146395), t234875, uint32_t(6)); }); });
}
}
} }
}
{ double s2_99035 = (std::ceil((num(a2_99003) / 46.0)) * 46.0);
for (; less(Value(s2_99035), b_99004, 0); (void)(s2_99035 = (s2_99035 + 46.0))) {
if ((({ double t234885 = s2_99035; less(Value(t234885), add(get(h4_98998, NM(60), SITE(146396)), Value(14.0)), 1); }) && ({ double t234886 = s2_99035; (t234886 < (num(get(h4_98998, NM(129), SITE(146397))) - 14.0)); }))) {
{
Value p_99036 = ({ const Value t234887[] = {Value(s2_99035)}; call(F6_99006, undefined, t234887, uint32_t(1)); });
(void)({ const Value t234888 = sc_99009; ({ const Value t234889[] = {L5_99005, p_99036, at19_99014, ({ const Value t234890[] = {p_99036}; call(o_99011, undefined, t234890, uint32_t(1)); }), Value((truthy(fine2_99010) ? 0.9 : 1.6)), Value(((num(H7_99002) - 0.5) + 0.4)), Value(0.9), st6_99013, Value((-0.4)), get(self, NM(3432), SITE(146398))}; invoke(t234888, NM(1097), SITE(146399), t234889, uint32_t(10)); }); });
for (Walk t234891(listed({Value((-1.0)), Value(1.0)})); t234891.next();) { Value e_99037 = t234891.now();
(void)({ const Value t234892 = L5_99005; ({ const Value t234893[] = {({ const Value t234894[] = {p_99036, ({ const Value t234895[] = {p_99036}; call(o_99011, undefined, t234895, uint32_t(1)); }), Value((num(H7_99002) - 4.4))}; call(pt_99007, undefined, t234894, uint32_t(3)); }), ({ const Value t234896[] = {p_99036, ({ Value t234898 = ({ const Value t234897[] = {p_99036}; call(o_99011, undefined, t234897, uint32_t(1)); }); add(t234898, Value((num(e_99037) * 0.5))); }), Value((num(H7_99002) - 4.4))}; call(pt_99007, undefined, t234896, uint32_t(3)); }), ({ const Value t234899[] = {p_99036, ({ Value t234901 = ({ const Value t234900[] = {p_99036}; call(o_99011, undefined, t234900, uint32_t(1)); }); add(t234901, Value((num(e_99037) * 3.4))); }), Value((num(H7_99002) - 0.5))}; call(pt_99007, undefined, t234899, uint32_t(3)); }), ({ const Value t234902[] = {p_99036, ({ Value t234904 = ({ const Value t234903[] = {p_99036}; call(o_99011, undefined, t234903, uint32_t(1)); }); add(t234904, Value((num(e_99037) * 2.4))); }), Value((num(H7_99002) - 0.5))}; call(pt_99007, undefined, t234902, uint32_t(3)); }), ({ const Value t234905[] = {st6_99013, Value(0.8)}; call(G.dim12_4476, undefined, t234905, uint32_t(2)); }), get(self, NM(3432), SITE(146400))}; invoke(t234892, NM(1749), SITE(146401), t234893, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 136500
Value w16620(const Call& c) { (void)c;   const Value o_99051 = c.fn->held_()[0]; const double e_99055 = num(c.fn->held_()[1]);  Value f3_99062 = c[0]; 
return Value((num(({ const Value t234949[] = {f3_99062}; call(o_99051, undefined, t234949, uint32_t(1)); })) - e_99055));
}
// o 136514
Value w16626(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99075 = c.fn->held_()[0]; const Value z_99077 = c.fn->held_()[1];  Value f3_99088 = c[0]; 
return ({ const Value t234979 = self; ({ const Value t234980[] = {get(Q6_99075, NM(271), SITE(146455)), f3_99088, z_99077}; invoke(t234979, NM(677), SITE(146456), t234980, uint32_t(3)); }); });
}
// crowd 136797
Value w16694(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99368 = c[0]; Value b_99369 = c[1]; 
Value w_99370 = get(get(self, NM(1416), SITE(146830)), NM(4), SITE(146831)); Value q2_99371 = get(self, NM(806), SITE(146832)); Value sd_99372 = ({ const Value t235371 = get(q2_99371, NM(492), SITE(146833)); truthy(t235371) ? t235371 : Value(1.0); }); double gap3_99373 = (equal(get(q2_99371, NM(83), SITE(146835)), TX(2295)) ? 46.0 : (equal(get(q2_99371, NM(83), SITE(146834)), TX(627)) ? 26.0 : 17.0));
{ Box* i_99374 = box(Value(0.0));
for (bool t235372 = false;; t235372 = true) { if (t235372) { i_99374 = box(i_99374->v); (i_99374->v = Value((num(i_99374->v) + 1.0)));
 } if (!less(i_99374->v, Value(12.0), 0)) break;
(void)({ const Value t235373 = get(self, NM(1074), SITE(146836)); ({ const Value t235374[] = {add(TX(13884), i_99374->v), made(SHAPE(2294), {add(TX(13884), i_99374->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w16695, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_99374), 0)}, 2)), TX(1119)})}; invoke(t235373, NM(76), SITE(146837), t235374, uint32_t(2)); }); });
} }
for (Walk t235375(listed({Value((-1.0)), Value(1.0)})); t235375.next();) { Value side8_99376 = t235375.now();
{ Box* i_99377 = box(Value(std::ceil((num(add(a2_99368, Value(30.0))) / gap3_99373))));
for (bool t235376 = false;; t235376 = true) { if (t235376) { i_99377 = box(i_99377->v); (i_99377->v = Value((num(i_99377->v) + 1.0)));
 } if (!({ double t235377 = (num(i_99377->v) * gap3_99373); (t235377 < (num(b_99369) - 30.0)); })) break;
{

if (less(f16696(0.0, sd_99372, side8_99376, i_99377), Value(0.3), 1)) {
continue;
}
double n3_99379 = (less(f16696(1.0, sd_99372, side8_99376, i_99377), Value(0.3), 0) ? 1.0 : (less(f16696(1.0, sd_99372, side8_99376, i_99377), Value(0.8), 0) ? 2.0 : 3.0)); double s0_99380 = (num(({ Value t235378 = i_99377->v; add(t235378, Value((0.8 * num(f16696(2.0, sd_99372, side8_99376, i_99377))))); })) * gap3_99373); double z0_99381 = (truthy(({ const bool t235380 = less(side8_99376, Value(0.0), 0); !t235380 ? Value(t235380) : get(({ const Value t235379[] = {w_99370, q2_99371, side8_99376}; call(G.linesOf_4490, undefined, t235379, uint32_t(3)); }), NM(1736), SITE(146838)); })) ? (less(f16696(3.0, sd_99372, side8_99376, i_99377), Value(0.5), 0) ? (41.4 + (5.4 * num(f16696(3.0, sd_99372, side8_99376, i_99377)))) : (50.2 + (1.6 * num(f16696(3.0, sd_99372, side8_99376, i_99377))))) : (42.0 + (9.0 * num(f16696(3.0, sd_99372, side8_99376, i_99377)))));
if (truthy(({ const Value t235383 = ({ const Value t235381 = get(q2_99371, NM(331), SITE(146839)); !truthy(t235381) ? t235381 : Value((less(Value(s0_99380), add(get(q2_99371, NM(103), SITE(146840)), Value(40.0)), 0) || (s0_99380 > (num(get(q2_99371, NM(101), SITE(146841))) - 40.0)))); }); truthy(t235383) ? t235383 : lengthOf(({ const Value t235382[] = {w_99370, Value((s0_99380 - 3.0)), Value((s0_99380 + 3.0))}; call(G.locksNear_3590, undefined, t235382, uint32_t(3)); }), SITE(146842)); }))) {
continue;
}
{ double e_99383 = 0.0;
for (; (e_99383 < n3_99379); (e_99383 = (e_99383 + 1.0))) {
{
double s2_99384 = (s0_99380 + (e_99383 * 0.95)); double k_99385 = std::floor((s2_99384 / G.CHUNK_4473)); Value d_99386 = ({ const Value t235385 = get(self, NM(1074), SITE(146843)); ({ const Value t235386[] = {add(TX(13884), Value(std::floor((12.0 * num(f16696((4.0 + e_99383), sd_99372, side8_99376, i_99377))))))}; invoke(t235385, NM(75), SITE(146844), t235386, uint32_t(1)); }); });
Value l_99387 = ({ const Value t235387 = get(self, NM(425), SITE(146845)); ({ const Value t235388[] = {Value(k_99385)}; invoke(t235387, NM(75), SITE(146846), t235388, uint32_t(1)); }); });
if (!truthy(l_99387)) {
(void)({ const Value t235389 = get(self, NM(425), SITE(146847)); ({ const Value t235390[] = {Value(k_99385), (l_99387 = Value(array()))}; invoke(t235389, NM(76), SITE(146848), t235390, uint32_t(2)); }); });
}
(void)({ const Value t235391 = l_99387; ({ const Value t235392[] = {made(SHAPE(2293), {d_99386, Value(s2_99384), Value((z0_99381 + (0.5 * double(i32(e_99383) & i32(1.0))))), add(({ const Value t235393 = w_99370; ({ const Value t235394[] = {Value(s2_99384)}; invoke(t235393, NM(42), SITE(146849), t235394, uint32_t(1)); }); }), Value(0.1)), side8_99376, Value((double(i32(e_99383) & i32(1.0)) == 1.0))})}; invoke(t235391, NM(2), SITE(146850), t235392, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// function 137068
Value w16737(const Call& c) { (void)c;     Value q2_99630 = c[0]; 
return listed({element(q2_99630, 1.0), element(q2_99630, 0.0)});
}
// quad 140310
Value w16860(const Call& c) { (void)c;     Value V5_100018 = c[0]; Value a2_100019 = c[1]; Value b_100020 = c[2]; Value c2_100021 = c[3]; Value d_100022 = c[4]; Value u0_100023 = c[5]; Value v0_100024 = c[6]; Value u1_100025 = c[7]; Value v1_100026 = c[8]; 
return ({ const Value t236646 = V5_100018; ({ Arr* t236647 = array(18); spread(t236647, a2_100019); t236647->push(u0_100023); t236647->push(v1_100026); spread(t236647, b_100020); t236647->push(u1_100025); t236647->push(v1_100026); spread(t236647, c2_100021); t236647->push(u1_100025); t236647->push(v0_100024); spread(t236647, a2_100019); t236647->push(u0_100023); t236647->push(v1_100026); spread(t236647, c2_100021); t236647->push(u1_100025); t236647->push(v0_100024); spread(t236647, d_100022); t236647->push(u0_100023); t236647->push(v0_100024); const Value t236647r = invoke(t236646, NM(2), SITE(147787), t236647->a, uint32_t(t236647->n)); keep(t236647); t236647r; }); });
}
// function 141476
Value w16984(const Call& c) { (void)c;     Value i_100701 = c[0]; 
return Value((equal(get(i_100701, NM(83), SITE(149193)), TX(492)) && !truthy(get(i_100701, NM(484), SITE(149194)))));
}
// pts3 142097
Value f17107(double x02_101230, double x12_101231, double d_101232) { 
Value l_101233 = listed({Value(x02_101230)});
{ double X_101234 = ((std::floor(((x02_101230 / d_101232) + 0.000001)) * d_101232) + d_101232);
for (; (X_101234 < (x12_101231 - 0.01)); (void)(X_101234 = (X_101234 + d_101232))) {
(void)({ const Value t239266 = l_101233; ({ const Value t239267[] = {Value(X_101234)}; invoke(t239266, NM(2), SITE(149969), t239267, uint32_t(1)); }); });
} }
(void)({ const Value t239268 = l_101233; ({ const Value t239269[] = {Value(x12_101231)}; invoke(t239268, NM(2), SITE(149970), t239269, uint32_t(1)); }); });
return l_101233;
}
// f3 142140
Value w17122(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value C7_101223 = c.fn->held_()[0]; const Value o_101256 = c.fn->held_()[1];  Value X_101290 = c[0]; 
Value p_101291 = ({ const Value t239307[] = {X_101290}; call(C7_101223, undefined, t239307, uint32_t(1)); });
return Value(Jmin((-0.1), (num(({ const Value t239308 = self; ({ const Value t239309[] = {p_101291, ({ const Value t239310[] = {p_101291}; call(o_101256, undefined, t239310, uint32_t(1)); })}; invoke(t239308, NM(1933), SITE(150015), t239309, uint32_t(2)); }); })) - 0.15)));
}
// function 142554
Value w17182(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_101655 = c.fn->held_()[0];  Value p2_101706 = c[0]; Value o_101707 = c[1]; Value X_101708 = c[2]; 
return ({ const Value t240361 = self; ({ const Value t240362[] = {p2_101706, get(i_101655, NM(271), SITE(151191)), Value(std::fabs(num(o_101707))), X_101708}; invoke(t240361, NM(1264), SITE(151192), t240362, uint32_t(4)); }); });
}
// function 143040
Value w17238(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102188 = c[0]; 
return (truthy(({ const Value t241002 = self; ({ const Value t241003[] = {k_102188}; invoke(t241002, NM(2097), SITE(151839), t241003, uint32_t(1)); }); })) ? ({ const Value t240998 = self; ({ const Value t240999[] = {k_102188, Value(G.PIECE_4679), Value(10.0), ({ const Value t241000 = self; ({ const Value t241001[] = {k_102188}; invoke(t241000, NM(3475), SITE(151837), t241001, uint32_t(1)); }); }), Value(true)}; invoke(t240998, NM(3513), SITE(151838), t240999, uint32_t(5)); }); }) : null);
}
// function 143664
Value w17300(const Call& c) { (void)c;     Value n3_102478 = c[0]; 
return Value(Jround((num(n3_102478) * 0.92)));
}
// sheet5 143998
Value w17317(const Call& c) { (void)c;     Value w_102548 = c[0]; Value h4_102549 = c[1]; 
Value k_102550 = ({ const Value t242092 = global(NM(5), SITE(152938)); ({ const Value t242093[] = {TX(19)}; invoke(t242092, NM(41), SITE(152939), t242093, uint32_t(1)); }); });
(void)({ const Value t242094 = w_102548; set(k_102550, NM(29), t242094, SITE(152940)); t242094; });
(void)({ const Value t242095 = h4_102549; set(k_102550, NM(42), t242095, SITE(152941)); t242095; });
return ({ const Value t242096 = k_102550; ({ const Value t242097[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t242096, NM(43), SITE(152942), t242097, uint32_t(2)); }); });
}
// box 145090
Value w17355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_102669 = c[0]; Value x12_102670 = c[1]; Value y02_102671 = c[2]; Value y12_102672 = c[3]; Value z0_102673 = c[4]; Value z1_102674 = c[5]; Value col_102675 = c[6]; 

(void)({ const Value t242280 = self; ({ const Value t242281[] = {listed({f17356(z0_102673, x02_102669, y02_102671, x12_102670, y12_102672), f17356(z1_102674, x02_102669, y02_102671, x12_102670, y12_102672)}), col_102675}; invoke(t242280, NM(3550), SITE(153037), t242281, uint32_t(2)); }); });
return undefined;
}
// rod 145095
Value w17357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_102678 = c[0]; Value r4_102679 = c[1]; Value col_102680 = c[2]; Value t242282 = c[3]; if (t242282.undef()) t242282 = Value(object()); const Value t242283 = t242282; needObject(t242283); Value t242284 = get(t242283, NM(126), SITE(153038)); if (t242284.undef()) t242284 = Value(8.0); Value n3_102681 = t242284; Value t242285 = get(t242283, NM(225), SITE(153039)); if (t242285.undef()) t242285 = Value(true); Value ends4_102682 = t242285; Value t242286 = get(t242283, NM(3551), SITE(153040)); if (t242286.undef()) t242286 = Value(false); Value fins2_102683 = t242286; Value cap5_102684 = get(t242283, NM(440), SITE(153041)); 
Box* u_102685 = box(null);
Value R6_102686 = ({ const Value t242287 = l_102678; ({ const Value t242288[] = {Value(function(w17358, "", 2, {l_102678, Value(reinterpret_cast<uint64_t>(u_102685), 0), r4_102679, n3_102681}, 2))}; invoke(t242287, NM(16), SITE(153042), t242288, uint32_t(1)); }); });
{ double i_102697 = 0.0;
for (; ({ double t242290 = i_102697; (t242290 < (num(lengthOf(R6_102686, SITE(153043))) - 1.0)); }); (i_102697 = (i_102697 + 1.0))) {
{ double j_102698 = 0.0;
for (; less(Value(j_102698), n3_102681, 0); (j_102698 = (j_102698 + 1.0))) {
{
double k_102699 = Jmod((j_102698 + 1.0), num(n3_102681)); Value a2_102700 = element(R6_102686, i_102697); Value b_102701 = element(R6_102686, (i_102697 + 1.0)); Value uv_102702 = ({ const Value t242292 = fins2_102683; !truthy(t242292) ? t242292 : listed({listed({element(get(self, NM(1751), SITE(153044)), 0.0), element(get(self, NM(1751), SITE(153045)), 2.0)}), listed({element(get(self, NM(1751), SITE(153046)), 0.0), element(get(self, NM(1751), SITE(153047)), 2.0)}), listed({element(get(self, NM(1751), SITE(153048)), 1.0), element(get(self, NM(1751), SITE(153049)), 2.0)}), listed({element(get(self, NM(1751), SITE(153050)), 1.0), element(get(self, NM(1751), SITE(153051)), 2.0)})}); });
(void)({ const Value t242293 = self; ({ const Value t242294[] = {listed({({ const Value t242295[] = {get(a2_102700, NM(124), SITE(153052)), ({ Value t242296 = get(a2_102700, NM(117), SITE(153053)); element(t242296, j_102698); }), get(a2_102700, NM(806), SITE(153054))}; call(G.add10_4757, undefined, t242295, uint32_t(3)); }), ({ const Value t242297[] = {get(a2_102700, NM(124), SITE(153055)), element(get(a2_102700, NM(117), SITE(153056)), k_102699), get(a2_102700, NM(806), SITE(153057))}; call(G.add10_4757, undefined, t242297, uint32_t(3)); }), ({ const Value t242298[] = {get(b_102701, NM(124), SITE(153058)), element(get(b_102701, NM(117), SITE(153059)), k_102699), get(b_102701, NM(806), SITE(153060))}; call(G.add10_4757, undefined, t242298, uint32_t(3)); }), ({ const Value t242299[] = {get(b_102701, NM(124), SITE(153061)), ({ Value t242300 = get(b_102701, NM(117), SITE(153062)); element(t242300, j_102698); }), get(b_102701, NM(806), SITE(153063))}; call(G.add10_4757, undefined, t242299, uint32_t(3)); })}), listed({({ Value t242301 = get(a2_102700, NM(117), SITE(153064)); element(t242301, j_102698); }), element(get(a2_102700, NM(117), SITE(153065)), k_102699), element(get(b_102701, NM(117), SITE(153066)), k_102699), ({ Value t242302 = get(b_102701, NM(117), SITE(153067)); element(t242302, j_102698); })}), col_102680, ({ const Value t242303 = uv_102702; truthy(t242303) ? t242303 : ({ 0.0; undefined; }); })}; invoke(t242293, NM(1749), SITE(153068), t242294, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_102682)) {
for (Walk t242304(listed({listed({element(R6_102686, 0.0), Value((-1.0))}), listed({({ const Value t242306 = R6_102686; ({ const Value t242307[] = {Value((-1.0))}; invoke(t242306, NM(81), SITE(153069), t242307, uint32_t(1)); }); }), Value(1.0)})})); t242304.next();) { const Value t242305 = listOf(t242304.now()); Value e_102703 = element(t242305, 0.0); Value s2_102704 = element(t242305, 1.0);
{
Value f3_102705 = ({ const Value t242308 = get(e_102703, NM(550), SITE(153070)); ({ const Value t242309[] = {Value(function(w17362, "", 1, {s2_102704}, 2))}; invoke(t242308, NM(16), SITE(153071), t242309, uint32_t(1)); }); });
{ double j_102707 = 1.0;
for (; ({ double t242311 = j_102707; (t242311 < (num(n3_102681) - 1.0)); }); (j_102707 = (j_102707 + 1.0))) {
(void)({ const Value t242312 = self; ({ const Value t242313[] = {({ const Value t242314 = listed({Value(0.0), Value(j_102707), Value((j_102707 + 1.0))}); ({ const Value t242315[] = {Value(function(w17363, "", 1, {e_102703}, 2))}; invoke(t242314, NM(16), SITE(153072), t242315, uint32_t(1)); }); }), listed({f3_102705, f3_102705, f3_102705}), (truthy(({ const Value t242316 = cap5_102684; !truthy(t242316) ? t242316 : Value(less(s2_102704, Value(0.0), 1)); })) ? cap5_102684 : col_102680)}; invoke(t242312, NM(3549), SITE(153073), t242313, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t242317 = self; invoke(t242317, NM(897), SITE(153074), nullptr, uint32_t(0)); });
return undefined;
}
// function 145112
Value w17363(const Call& c) { Globals& G = *now_; (void)c;   const Value e_102703 = c.fn->held_()[0];  Value i_102708 = c[0]; 
return ({ const Value t242337[] = {get(e_102703, NM(124), SITE(153082)), element(get(e_102703, NM(117), SITE(153083)), i_102708), get(e_102703, NM(806), SITE(153084))}; call(G.add10_4757, undefined, t242337, uint32_t(3)); });
}
// function 148533
Value w17649(const Call& c) { Globals& G = *now_; (void)c;     Value o_104264 = c[0]; 
return ({ const Value t246224[] = {o_104264, Value(0.7)}; call(G.put5_4941, undefined, t246224, uint32_t(2)); });
}
// function 148830
Value w17683(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104452 = c.fn->held_()[0]; const Value s2_104421 = c.fn->held_()[1]; const Value st6_104417 = c.fn->held_()[2];   
return ({ const Value t247318 = get(self, NM(1186), SITE(157468)); ({ const Value t247319[] = {self, K2_104452, s2_104421, get(st6_104417, NM(1137), SITE(157469))}; invoke(t247318, NM(1136), SITE(157470), t247319, uint32_t(4)); }); });
}
// blank2 149666
Value w17770(const Call& c) { Globals& G = *now_; (void)c;     Value el2_105022 = c[0]; 
Value c2_105023 = ({ const Value t248419 = el2_105022; ({ const Value t248420[] = {TX(20), G.LIVE4_4961}; invoke(t248419, NM(43), SITE(158410), t248420, uint32_t(2)); }); });
(void)({ const Value t248421 = c2_105023; invoke(t248421, NM(35), SITE(158411), nullptr, uint32_t(0)); });
(void)({ const Value t248422 = c2_105023; ({ const Value t248423[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t248422, NM(118), SITE(158412), t248423, uint32_t(6)); }); });
(void)({ const Value t248424 = c2_105023; ({ const Value t248425[] = {Value(0.0), Value(0.0), get(el2_105022, NM(29), SITE(158413)), get(el2_105022, NM(42), SITE(158414))}; invoke(t248424, NM(1927), SITE(158415), t248425, uint32_t(4)); }); });
return c2_105023;
}
// seatOf2 149771
Value w17794(const Call& c) { (void)c;     Value P15_105088 = c[0]; Value i_105089 = c[1]; 
Value h4_105090 = element(made(SHAPE(2436), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))}), listed({Value(30.0), Value((-96.0))}), listed({Value(24.0), Value((-104.0))})}), i_105089);
if (!truthy(h4_105090)) {
return undefined;
}
const Value t248508 = listOf(h4_105090); Value w_105091 = element(t248508, 0.0); Value y_105092 = element(t248508, 1.0);
(void)({ const Value t248509 = P15_105088; ({ const Value t248510[] = {glue({TX(89), Value((-num(w_105091))), TX(1), y_105092, TX(124), Value(((-num(w_105091)) * 0.6)), TX(1), add(y_105092, Value(1.6)), TX(67), Value((num(w_105091) * 0.6)), TX(1), add(y_105092, Value(1.6)), TX(67), w_105091, TX(1), y_105092, TX(69), add(w_105091, Value(3.0)), TX(14014), Value(((-num(w_105091)) - 3.0)), TX(14015)}), y_105092, Value((num(y_105092) - 14.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t248509, NM(127), SITE(158479), t248510, uint32_t(4)); }); });
return undefined;
}
// x0 152024
Value w17955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t250724 = ({ Value t250722 = ({ Value t250721 = get(self, NM(166), SITE(160323)); add(t250721, get(self, NM(557), SITE(160324))); }); add(t250722, (truthy(get(self, NM(2254), SITE(160327))) ? get(get(self, NM(2254), SITE(160325)), NM(1571), SITE(160326)) : Value(0.0))); }); (num(t250724) - num((truthy(get(get(self, NM(3447), SITE(160335)), NM(244), SITE(160336))) ? ({ const Value t250723[] = {get(get(self, NM(3447), SITE(160328)), NM(723), SITE(160329)), get(get(self, NM(3447), SITE(160330)), NM(166), SITE(160331)), get(self, NM(381), SITE(160332))}; call(G.mix12_5014, undefined, t250723, uint32_t(3)); }) : get(get(self, NM(3447), SITE(160333)), NM(166), SITE(160334))))); }));
}
// marshal 152226
Value w17971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106102 = c[0]; 
Value a2_106103 = ({ const Value t251063[] = {TX(2775), x_106102, Value(1.0)}; construct(G.Actor2_5053, t251063, uint32_t(3)); });
(void)({ const Value t251064 = get(self, NM(200), SITE(160637)); ({ const Value t251065[] = {a2_106103}; invoke(t251064, NM(2), SITE(160638), t251065, uint32_t(1)); }); });
return a2_106103;
}
// fetchCap 152370
Value w17988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_106206 = c[0]; 
Value i_106207 = (truthy(get(self, NM(2194), SITE(160817))) ? get(get(self, NM(2194), SITE(160815)), NM(440), SITE(160816)) : Value((-1.0))); Value x_106208 = (less(i_106207, Value(0.0), 3) ? element(get(self, NM(365), SITE(160818)), i_106207) : Value(NAN)); Value more8_106209 = ((std::fabs((num(x_106208) - num(get(s2_106206, NM(7), SITE(160820))))) < 14.0) ? listed({({ const Value t251447[] = {add(x_106208, Value((less(x_106208, get(s2_106206, NM(7), SITE(160819)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_5063, undefined, t251447, uint32_t(1)); }), ({ const Value t251448[] = {TX(1735), Value(1.2)}; call(G.act_5067, undefined, t251448, uint32_t(2)); }), ({ const Value t251449[] = {Value(function(w17989, "", 1, {i_106207, self}, 2))}; call(G.call2_5068, undefined, t251449, uint32_t(1)); }), ({ const Value t251450[] = {Value(90.0), Value(0.4)}; call(G.turn5_5066, undefined, t251450, uint32_t(2)); }), ({ const Value t251451[] = {TX(625), Value(1.2)}; call(G.act_5067, undefined, t251451, uint32_t(2)); }), ({ const Value t251452[] = {Value(180.0), Value(0.4)}; call(G.turn5_5066, undefined, t251452, uint32_t(2)); })}) : listed({({ const Value t251453[] = {Value(90.0), Value(0.4)}; call(G.turn5_5066, undefined, t251453, uint32_t(2)); }), ({ const Value t251454[] = {TX(1237), Value(1.4)}; call(G.act_5067, undefined, t251454, uint32_t(2)); }), ({ const Value t251455[] = {Value(180.0), Value(0.4)}; call(G.turn5_5066, undefined, t251455, uint32_t(2)); })}));
(void)({ const Value t251456 = get(s2_106206, NM(806), SITE(160821)); ({ Arr* t251457 = array(3); t251457->push(add(get(s2_106206, NM(152), SITE(160822)), Value(1.0))); t251457->push(Value(0.0)); spread(t251457, more8_106209); const Value t251457r = invoke(t251456, NM(526), SITE(160823), t251457->a, uint32_t(t251457->n)); keep(t251457); t251457r; }); });
return undefined;
}
// T6 153289
Value f18027(Value p_106668, Value ox_106650, Value k_106652, Value y_106651, Box* m3_106661) { 
Value X_106669 = add(ox_106650, Value((num(element(p_106668, 0.0)) * num(k_106652)))); double Y_106670 = (num(y_106651) - (num(element(p_106668, 1.0)) * num(k_106652)));
return listed({({ double t252986 = ({ double t252985 = (num(element(m3_106661->v, 0.0)) * num(X_106669)); (t252985 + (num(element(m3_106661->v, 2.0)) * Y_106670)); }); add(Value(t252986), element(m3_106661->v, 4.0)); }), ({ double t252988 = ({ double t252987 = (num(element(m3_106661->v, 1.0)) * num(X_106669)); (t252987 + (num(element(m3_106661->v, 3.0)) * Y_106670)); }); add(Value(t252988), element(m3_106661->v, 5.0)); })});
}
Value w18027(const Call& c) { (void)c; const Value ox_106650 = c.fn->held_()[0]; const Value k_106652 = c.fn->held_()[1]; const Value y_106651 = c.fn->held_()[2]; Box* m3_106661 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f18027(c[0], ox_106650, k_106652, y_106651, m3_106661)); }
// P15 153547
double f18047(Value q2_106774, Value X_106769, Value k_106767) { 
return (num(X_106769) - (num(q2_106774) * num(k_106767)));
}
// marks 154101
Value w18083(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107078 = c[0]; Value q2_107079 = c[1]; Value L5_107080 = c[2]; Value from4_107081 = c[3]; 
Value f3_107082 = get(self, NM(767), SITE(163292)); Value l_107083 = ({ const Value t254134 = self; Value t254133 = get(t254134, NM(1405), SITE(163293)); if (!truthy(t254133)) { t254133 = ({ const Value t254135[] = {Value((700.0 * 54.0))}; construct(global(NM(205), SITE(163295)), t254135, uint32_t(1)); }); set(t254134, NM(1405), t254133, SITE(163294)); } t254133; }); Value e_107084 = get(A3_107078, NM(287), SITE(163296)); Value g_107085 = get(get(A3_107078, NM(522), SITE(163297)), NM(127), SITE(163298)); Value pale2_107086 = ({ const Value t254138 = ({ const Value t254136 = L5_107080; ({ const Value t254137[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t254136, NM(193), SITE(163299), t254137, uint32_t(1)); }); }); ({ const Value t254139[] = {Value(function(w18084, "", 1, {}, 2))}; invoke(t254138, NM(16), SITE(163300), t254139, uint32_t(1)); }); });
Box* j_107087 = box(Value(0.0));
Value strip6_107088 = Value(function(w18085, "strip6", 7, {Value(reinterpret_cast<uint64_t>(j_107087), 0), l_107083, A3_107078, q2_107079, e_107084, self}, 2));
double t_107089 = (num(get(get(self, NM(186), SITE(163301)), NM(4), SITE(163302))) * 0.42); Value RUB3_107090 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t254141; t254141 = ({ const Value t254142 = f3_107082; if (t254142.none()) goto L254140; get(t254142, NM(1416), SITE(163303)); }); L254140: t254141; }))) {
{ double i_107105 = 0.0;
for (; ({ double t254144 = i_107105; less(Value(t254144), lengthOf(get(f3_107082, NM(1416), SITE(163304)), SITE(163305)), 0); }); (void)(i_107105 = (i_107105 + 4.0))) {
{
Value k_107106 = ({ Value t254145 = get(f3_107082, NM(1416), SITE(163306)); element(t254145, (i_107105 + 3.0)); });
if ((!truthy(k_107106) || less(({ Value t254146 = get(f3_107082, NM(1416), SITE(163307)); element(t254146, (i_107105 + 1.0)); }), from4_107081, 0))) {
continue;
}
const Value t254150 = listOf(listed({({ Value t254147 = get(f3_107082, NM(1416), SITE(163308)); element(t254147, i_107105); }), ({ Value t254148 = get(f3_107082, NM(1416), SITE(163309)); element(t254148, (i_107105 + 1.0)); }), ({ Value t254149 = get(f3_107082, NM(1416), SITE(163310)); element(t254149, (i_107105 + 2.0)); })})); Value x02_107107 = element(t254150, 0.0); Value x12_107108 = element(t254150, 1.0); Value dark5_107109 = element(t254150, 2.0);
if (equal(k_107106, Value(1.0))) {
{
(void)({ const Value t254151[] = {x02_107107, Value((-t_107089)), x12_107108, Value((-t_107089)), Value(0.13), RUB3_107090, Value((0.75 * num(dark5_107109)))}; call(strip6_107088, undefined, t254151, uint32_t(7)); });
(void)({ const Value t254152[] = {x02_107107, Value(t_107089), x12_107108, Value(t_107089), Value(0.13), RUB3_107090, Value((0.75 * num(dark5_107109)))}; call(strip6_107088, undefined, t254152, uint32_t(7)); });
}
} else {
if (equal(k_107106, Value(2.0))) {
(void)({ const Value t254153[] = {x02_107107, Value(0.12), x12_107108, Value(0.12), Value((0.2 + (0.1 * num(dark5_107109)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark5_107109)))}; call(strip6_107088, undefined, t254153, uint32_t(7)); });
} else {
(void)({ const Value t254154[] = {x02_107107, Value((equal(get(self, NM(83), SITE(163311)), TX(11930)) ? t_107089 : (-0.1))), x12_107108, Value((equal(get(self, NM(83), SITE(163312)), TX(11930)) ? t_107089 : (-0.1))), Value(0.05), pale2_107086, Value((0.55 * num(dark5_107109)))}; call(strip6_107088, undefined, t254154, uint32_t(7)); });
}
}
}
} }
}
for (Walk t254155(get(self, NM(3811), SITE(163313))); t254155.next();) { const Value t254156 = listOf(t254155.now()); Value x02_107110 = element(t254156, 0.0); Value z0_107111 = element(t254156, 1.0); Value x12_107112 = element(t254156, 2.0); Value z1_107113 = element(t254156, 3.0); Value dark5_107114 = element(t254156, 4.0); Value k_107115 = element(t254156, 5.0);
(void)({ const Value t254157[] = {x02_107110, z0_107111, x12_107112, z1_107113, Value((truthy(k_107115) ? 0.05 : 0.11)), (truthy(k_107115) ? pale2_107086 : RUB3_107090), Value((0.85 * num(dark5_107114)))}; call(strip6_107088, undefined, t254157, uint32_t(7)); });
}
if (!truthy(j_107087->v)) {
return undefined;
}
(void)({ const Value t254158 = g_107085; ({ const Value t254159[] = {get(g_107085, NM(1825), SITE(163314))}; invoke(t254158, NM(1826), SITE(163315), t254159, uint32_t(1)); }); });
(void)({ const Value t254160 = g_107085; ({ const Value t254161[] = {Value(false)}; invoke(t254160, NM(1827), SITE(163316), t254161, uint32_t(1)); }); });
(void)({ const Value t254162 = get(A3_107078, NM(522), SITE(163317)); ({ const Value t254163[] = {TX(2575)}; invoke(t254162, NM(839), SITE(163318), t254163, uint32_t(1)); }); });
(void)({ const Value t254164 = g_107085; ({ const Value t254165[] = {element(get(get(get(get(get(A3_107078, NM(522), SITE(163319)), NM(124), SITE(163320)), NM(211), SITE(163321)), NM(125), SITE(163322)), NM(81), SITE(163323)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t254164, NM(1828), SITE(163324), t254165, uint32_t(4)); }); });
(void)({ const Value t254166 = get(A3_107078, NM(522), SITE(163325)); ({ const Value t254167[] = {TX(2575), l_107083, j_107087->v}; invoke(t254166, NM(1015), SITE(163326), t254167, uint32_t(3)); }); });
(void)({ const Value t254168 = g_107085; ({ const Value t254169[] = {Value(true)}; invoke(t254168, NM(1827), SITE(163327), t254169, uint32_t(1)); }); });
return undefined;
}
// function 154493
Value w18113(const Call& c) { (void)c;   const Value now4_107316 = c.fn->held_()[0];  Value t_107317 = c[0]; 
return Value(((num(now4_107316) - num(t_107317)) < 60000.0));
}
// roof 154590
Value w18128(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107370 = c[0]; Value r4_107371 = c[1]; 
return (truthy(get(self, NM(2629), SITE(163800))) ? ({ const Value t254708 = ({ const Value t254707 = get(get(self, NM(1573), SITE(163797)), NM(1022), SITE(163798)); truthy(t254707) ? t254707 : Value(array()); }); ({ const Value t254709[] = {Value(function(w18129, "", 2, {l_107370, r4_107371}, 2)), Value(9999.0)}; invoke(t254708, NM(132), SITE(163799), t254709, uint32_t(2)); }); }) : Value(9999.0));
}
// function 154827
Value w18159(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_107495 = c[0]; 
(void)({ const Value t255151 = global(NM(2497), SITE(164280)); ({ const Value t255152[] = {TX(14081), get(e_107495, NM(2816), SITE(164281))}; invoke(t255151, NM(32), SITE(164282), t255152, uint32_t(2)); }); });
(void)({ const Value t255153 = null; set(self, NM(2953), t255153, SITE(164283)); t255153; });
(void)({ const Value t255154 = TX(14084); set(get(self, NM(3843), SITE(164284)), NM(2591), t255154, SITE(164285)); t255154; });
return undefined;
}
// carOf 157160
Value w18371(const Call& c) { Globals& G = *now_; (void)c;     Value i_108319 = c[0]; 
return ({ const Value t257958 = G.CARS5_5240; ({ const Value t257959[] = {Value(function(w18372, "", 1, {i_108319}, 2))}; invoke(t257958, NM(208), SITE(167005), t257959, uint32_t(1)); }); });
}
// sideOf2 157181
Value w18376(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108325 = c[0]; Value t257971 = c[1]; if (t257971.undef()) t257971 = Value(0.0); Value v_108326 = t257971; Value t257972 = c[2]; if (t257972.undef()) t257972 = Value(1.0); Value mu_108327 = t257972; Value t257973 = c[3]; if (t257973.undef()) t257973 = get(q2_108325, NM(2010), SITE(167009)); Value kg_108328 = t257973; 
return Value(({ double t257976 = (num(({ const Value t257974[] = {q2_108325}; call(G.acrossOf_5246, undefined, t257974, uint32_t(1)); })) * num(mu_108327)); (t257976 * (1.0 + ({ double t257975 = (((0.5 * num(get(q2_108325, NM(993), SITE(167010)))) * num(v_108326)) * num(v_108326)); (t257975 / (num(kg_108328) * G.G20_5236)); }))); }));
}
// revs 157413
Value w18394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108394 = c[0]; Value H7_108395 = c[1]; 
Value q2_108396 = get(self, NM(806), SITE(167186)); Value D11_108397 = get(self, NM(425), SITE(167187)); Value W9_108398 = get(H7_108395, NM(219), SITE(167188)); Value t_108399 = ({ const Value t258149 = self; const Value t258151 = get(t258149, NM(1290), SITE(167189)); const Value t258152 = add(t258151, dt_108394); set(t258149, NM(1290), t258152, SITE(167190)); t258152; }); Value k_108400 = add(Value(1.0), get(self, NM(245), SITE(167191))); bool late3_108401 = ({ Value t258153 = get(H7_108395, NM(2211), SITE(167192)); less(t258153, Value((1.3 + (num(get(self, NM(3033), SITE(167193))) * 2.0))), 1); }); double want_108402 = (truthy(get(W9_108398, NM(1567), SITE(167202))) ? 0.0 : (truthy(({ const Value t258159 = get(H7_108395, NM(1127), SITE(167200)); truthy(t258159) ? t258159 : Value((equal(get(W9_108398, NM(1912), SITE(167201)), TX(644)) && late3_108401)); })) ? ({ double t258155 = ({ double t258154 = (0.26 + (0.2 * num(get(D11_108397, NM(2975), SITE(167194))))); (t258154 + (0.05 * num(get(self, NM(245), SITE(167195))))); }); (t258155 + (0.015 * std::sin((num(t_108399) * (5.0 + (3.0 * num(k_108400))))))); }) : (({ double t258158 = std::sin(num(({ double t258157 = ((num(t_108399) * num(add(Value(1.9), get(D11_108397, NM(2975), SITE(167197))))) * num(k_108400)); add(Value(t258157), ({ const Value t258156 = self; invoke(t258156, NM(3924), SITE(167198), nullptr, uint32_t(0)); })); }))); (t258158 > (0.8 - (0.25 * num(get(D11_108397, NM(2975), SITE(167199)))))); }) ? (0.2 + (0.3 * num(get(D11_108397, NM(2975), SITE(167196))))) : 0.0)));
Value to2_108403 = ({ Value t258161 = get(q2_108396, NM(2024), SITE(167203)); add(t258161, Value((want_108402 * ({ Value t258160 = get(q2_108396, NM(24), SITE(167204)); (num(t258160) - num(get(q2_108396, NM(2024), SITE(167205)))); })))); }); bool up6_108404 = less(to2_108403, get(self, NM(1153), SITE(167206)), 1);
(void)({ const double t258165 = ({ Value t258164 = get(q2_108396, NM(2024), SITE(167207)); Jmax(num(t258164), num(({ Value t258163 = get(self, NM(1153), SITE(167208)); add(t258163, Value(({ double t258162 = (num(to2_108403) - num(get(self, NM(1153), SITE(167209)))); (t258162 * Jmin(1.0, (num(dt_108394) * (up6_108404 ? 8.0 : 3.0)))); }))); }))); }); set(self, NM(1153), Value(t258165), SITE(167210)); t258165; });
(void)({ const double t258167 = (!truthy(want_108402) ? 0.0 : ((up6_108404 && ({ double t258166 = (num(to2_108403) - num(get(self, NM(1153), SITE(167211)))); (t258166 > (0.03 * num(get(q2_108396, NM(24), SITE(167212))))); })) ? 0.7 : 0.15)); set(self, NM(2026), Value(t258167), SITE(167213)); t258167; });
return undefined;
}
// not 157875
Value w18429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108667 = c[0]; 
Value i_108668 = get(n3_108667, NM(2027), SITE(167779));
if ((looseEqual(i_108668, null) || !truthy(element(get(get(self, NM(60), SITE(167780)), NM(1508), SITE(167781)), i_108668)))) {
return glue({get(get(self, NM(549), SITE(167782)), NM(424), SITE(167783)), TX(14280)});
}
Value mine7_108669 = ({ const Value t258741[] = {({ const Value t258742[] = {get(get(get(self, NM(60), SITE(167784)), NM(846), SITE(167785)), NM(495), SITE(167786))}; call(G.bodyOf_127, undefined, t258742, uint32_t(1)); })}; call(G.mayRace_5264, undefined, t258741, uint32_t(1)); });
if (truthy(mine7_108669)) {
return mine7_108669;
}
return (truthy(({ const Value t258745[] = {({ const Value t258746[] = {i_108668}; call(G.bodyOf_127, undefined, t258746, uint32_t(1)); })}; call(G.mayRace_5264, undefined, t258745, uint32_t(1)); })) ? glue({({ const Value t258743 = get(self, NM(60), SITE(167787)); ({ const Value t258744[] = {i_108668}; invoke(t258743, NM(3934), SITE(167788), t258744, uint32_t(1)); }); }), TX(14281), get(get(self, NM(549), SITE(167789)), NM(424), SITE(167790)), TX(14282)}) : TX(2));
}
// net 158076
Value w18450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108724 = call(G.net3_5174, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t258988 = n3_108724; !truthy(t258988) ? t258988 : get(n3_108724, NM(220), SITE(168062)); })) ? n3_108724 : null);
}
// show 158378
Value w18485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_108847 = get(self, NM(1820), SITE(168600)); Value n3_108848 = get(self, NM(1392), SITE(168601)); const Value t259380 = get(self, NM(60), SITE(168602)); needObject(t259380); Value f3_108849 = get(t259380, NM(116), SITE(168603)); Value speed_108850 = get(t259380, NM(1110), SITE(168604));
if (!truthy(c2_108847)) {
return undefined;
}
if (truthy(({ const Value t259381 = n3_108848; !truthy(t259381) ? t259381 : Value(!truthy(get(c2_108847, NM(12), SITE(168605)))); }))) {
(void)({ const Value t259382 = global(NM(50), SITE(168606)); ({ const Value t259383[] = {c2_108847, ({ const Value t259384 = self; ({ const Value t259385[] = {n3_108848}; invoke(t259384, NM(2235), SITE(168607), t259385, uint32_t(1)); }); }), made(SHAPE(2558), {get(n3_108848, NM(3961), SITE(168608)), get(n3_108848, NM(3962), SITE(168609))})}; invoke(t259382, NM(55), SITE(168610), t259383, uint32_t(3)); }); });
}
bool done2_108851 = (!equal(get(c2_108847, NM(2219), SITE(168611)), null) && ({ Value t259386 = get(c2_108847, NM(2219), SITE(168612)); !equal(t259386, ({ 0.0; undefined; })); })); const Value t259391 = listOf((done2_108851 ? ({ Value t259387 = get(c2_108847, NM(2219), SITE(168613)); Value t259388 = get(c2_108847, NM(2291), SITE(168614)); Value t259389 = get(c2_108847, NM(2292), SITE(168615)); f5446(t259387, t259388, t259389, get(c2_108847, NM(425), SITE(168616))); }) : listed({(!looseEqual(get(get(c2_108847, NM(61), SITE(168619)), NM(2089), SITE(168620)), null) ? glue({({ const Value t259390[] = {get(get(c2_108847, NM(61), SITE(168617)), NM(2089), SITE(168618))}; call(f3_108849, undefined, t259390, uint32_t(1)); })}) : TX(2944)), (truthy(get(c2_108847, NM(12), SITE(168622))) ? TX(2) : glue({TX(14383), get(c2_108847, NM(425), SITE(168621)), TX(2883)}))}))); Value title_108852 = element(t259391, 0.0); Value sub3_108853 = element(t259391, 1.0);
Value rows6_108855 = ({ const Value t259394 = ({ const Value t259392 = listed({listed({TX(14384), Value(0.0)}), listed({TX(5448), Value(1.0)}), listed({TX(5464), Value(2.0)})}); ({ const Value t259393[] = {Value(function(w18487, "", 1, {c2_108847, f3_108849, speed_108850}, 2))}; invoke(t259392, NM(16), SITE(168623), t259393, uint32_t(1)); }); }); ({ const Value t259395[] = {TX(2)}; invoke(t259394, NM(17), SITE(168624), t259395, uint32_t(1)); }); });
Value gone2_108856 = ({ const Value t259397 = ({ const bool t259396 = !looseEqual(get(get(c2_108847, NM(61), SITE(168625)), NM(2089), SITE(168626)), null); !t259396 ? Value(t259396) : get(c2_108847, NM(1891), SITE(168627)); }); !truthy(t259397) ? t259397 : Value(!truthy(element(get(c2_108847, NM(1891), SITE(168628)), 3.0))); }); Value line10_108857 = ({ const Value t259401 = ({ const Value t259399 = listed({sub3_108853, (truthy(gone2_108856) ? TX(14385) : get(c2_108847, NM(147), SITE(168629))), (truthy(get(c2_108847, NM(12), SITE(168636))) ? glue({get(c2_108847, NM(425), SITE(168630)), TX(14386)}) : (truthy(({ const Value t259398 = get(c2_108847, NM(3973), SITE(168634)); !truthy(t259398) ? t259398 : Value(!truthy(get(c2_108847, NM(2525), SITE(168635)))); })) ? glue({get(c2_108847, NM(425), SITE(168631)), TX(14291)}) : (truthy(get(c2_108847, NM(2525), SITE(168633))) ? glue({TX(5142), get(c2_108847, NM(425), SITE(168632)), TX(2883)}) : TX(2))))}); ({ const Value t259400[] = {global(NM(332), SITE(168637))}; invoke(t259399, NM(70), SITE(168638), t259400, uint32_t(1)); }); }); ({ const Value t259402[] = {TX(67)}; invoke(t259401, NM(17), SITE(168639), t259402, uint32_t(1)); }); });
(void)({ const Value t259403 = get(self, NM(60), SITE(168640)); ({ const Value t259404[] = {glue({TX(2943), title_108852, TX(2946), line10_108857, TX(14387), get(c2_108847, NM(425), SITE(168641)), TX(14388), rows6_108855, (truthy(get(c2_108847, NM(2424), SITE(168644))) ? glue({TX(14389), element(get(c2_108847, NM(2424), SITE(168642)), 0.0), TX(2973), element(get(c2_108847, NM(2424), SITE(168643)), 1.0), TX(2856)}) : TX(2)), TX(14390), (truthy(get(c2_108847, NM(12), SITE(168645))) ? TX(2) : TX(14391)), TX(14392), (truthy(({ const Value t259405 = get(c2_108847, NM(2525), SITE(168646)); !truthy(t259405) ? t259405 : Value(!truthy(get(c2_108847, NM(12), SITE(168647)))); })) ? TX(2956) : TX(2)), TX(14393)})}; invoke(t259403, NM(3974), SITE(168648), t259404, uint32_t(1)); }); });
return undefined;
}
// constructor 158442
Value w18493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_108869 = c[0]; Value t259421 = c[1]; if (t259421.undef()) t259421 = Value(object()); const Value t259422 = t259421; needObject(t259422); Value t259423 = get(t259422, NM(1384), SITE(168665)); if (t259423.undef()) t259423 = get(global(NM(14), SITE(168666)), NM(1384), SITE(168667)); Value random_108870 = t259423; Value t259424 = get(t259422, NM(2088), SITE(168668)); if (t259424.undef()) t259424 = null; Value log_108871 = t259424; 
(void)({ const Value t259425 = host5_108869; set(self, NM(140), t259425, SITE(168669)); t259425; });
(void)({ const Value t259426 = random_108870; set(self, NM(1383), t259426, SITE(168670)); t259426; });
(void)({ const Value t259427 = log_108871; set(self, NM(2088), t259427, SITE(168671)); t259427; });
(void)({ const Value t259428 = Value(array()); set(self, NM(3976), t259428, SITE(168672)); t259428; });
(void)({ const Value t259429 = Value(object()); set(self, NM(1625), t259429, SITE(168673)); t259429; });
(void)({ const Value t259430 = construct(global(NM(679), SITE(168674)), nullptr, uint32_t(0)); set(self, NM(3245), t259430, SITE(168675)); t259430; });
(void)({ const Value t259431 = Value(object()); set(self, NM(1512), t259431, SITE(168676)); t259431; });
(void)({ const double t259432 = 0.7; set(self, NM(2538), Value(t259432), SITE(168677)); t259432; });
(void)({ const double t259433 = 0.6; set(self, NM(3977), Value(t259433), SITE(168678)); t259433; });
(void)({ const double t259434 = 0.5; set(self, NM(110), Value(t259434), SITE(168679)); t259434; });
(void)({ const Value t259435 = TX(3559); set(self, NM(1221), t259435, SITE(168680)); t259435; });
(void)({ const double t259436 = 0.0; set(self, NM(3978), Value(t259436), SITE(168681)); t259436; });
(void)({ const double t259437 = 0.0; set(self, NM(1137), Value(t259437), SITE(168682)); t259437; });
(void)({ const double t259438 = 402.0; set(self, NM(1852), Value(t259438), SITE(168683)); t259438; });
(void)({ const double t259439 = 0.0; set(self, NM(956), Value(t259439), SITE(168684)); t259439; });
(void)({ const double t259440 = 0.0; set(self, NM(174), Value(t259440), SITE(168685)); t259440; });
(void)({ const double t259441 = 0.0; set(self, NM(617), Value(t259441), SITE(168686)); t259441; });
(void)({ const Value t259442 = Value(object()); set(self, NM(3165), t259442, SITE(168687)); t259442; });
(void)({ const Value t259443 = Value(object()); set(self, NM(723), t259443, SITE(168688)); t259443; });
(void)({ const Value t259444 = Value(object()); set(self, NM(3979), t259444, SITE(168689)); t259444; });
(void)({ const Value t259445 = Value(array()); set(self, NM(3980), t259445, SITE(168690)); t259445; });
(void)({ const Value t259446 = Value(object()); set(self, NM(801), t259446, SITE(168691)); t259446; });
(void)({ const Value t259447 = Value(object()); set(self, NM(2237), t259447, SITE(168692)); t259447; });
(void)({ const Value t259448 = Value(object()); set(self, NM(756), t259448, SITE(168693)); t259448; });
(void)({ const Value t259449 = Value(array()); set(self, NM(1474), t259449, SITE(168694)); t259449; });
(void)({ const Value t259450 = Value(array()); set(self, NM(142), t259450, SITE(168695)); t259450; });
(void)({ const double t259451 = 0.2; set(self, NM(3981), Value(t259451), SITE(168696)); t259451; });
(void)({ const double t259452 = 0.0; set(self, NM(3982), Value(t259452), SITE(168697)); t259452; });
(void)({ const double t259453 = 0.0; set(self, NM(2365), Value(t259453), SITE(168698)); t259453; });
(void)({ const double t259454 = 0.0; set(self, NM(3983), Value(t259454), SITE(168699)); t259454; });
(void)({ const Value t259455 = made(SHAPE(2559), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(3014), t259455, SITE(168700)); t259455; });
(void)({ const Value t259456 = self; invoke(t259456, NM(1390), SITE(168701), nullptr, uint32_t(0)); });
(void)({ const double t259457 = 6.0; set(self, NM(3988), Value(t259457), SITE(168702)); t259457; });
return self;
}
// function 158827
Value w18517(const Call& c) { (void)c;     Value p_108924 = c[0]; 
return Value(!equal(get(p_108924, NM(4007), SITE(169055)), Value(2.0)));
}
// play 159047
Value w18534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_108987 = c[0]; Value g_108988 = c[1]; Value t260185 = c[2]; if (t260185.undef()) t260185 = Value(object()); const Value t260186 = t260185; needObject(t260186); Value t260187 = get(t260186, NM(806), SITE(169373)); if (t260187.undef()) t260187 = Value(0.3); Value q2_108989 = t260187; Value t260188 = get(t260186, NM(1069), SITE(169374)); if (t260188.undef()) t260188 = Value(0.0); Value wait_108990 = t260188; Value t260189 = get(t260186, NM(1314), SITE(169375)); if (t260189.undef()) t260189 = Value(false); Value soon2_108991 = t260189; Value t260190 = get(t260186, NM(3707), SITE(169376)); if (t260190.undef()) t260190 = Value(0.0); Value layers_108992 = t260190; Value t260191 = get(t260186, NM(461), SITE(169377)); if (t260191.undef()) t260191 = Value(false); Value small11_108993 = t260191; Value t260192 = get(t260186, NM(844), SITE(169378)); if (t260192.undef()) t260192 = Value(false); Value one11_108994 = t260192; Value t260193 = get(t260186, NM(3996), SITE(169379)); if (t260193.undef()) t260193 = Value(false); Value inHush_108995 = t260193; 
Value S44_108996 = ({ const Value t260194 = get(self, NM(3978), SITE(169380)); truthy(t260194) ? t260194 : Value(1.0); }); Value ask2_108997 = ({ const Value t260195 = listed({g_108988}); invoke(t260195, NM(212), SITE(169381), nullptr, uint32_t(0)); }); Value may_108998 = ({ const Value t260196 = ask2_108997; ({ const Value t260197[] = {Value(function(w18535, "", 1, {pri_108987, self}, 2))}; invoke(t260196, NM(70), SITE(169382), t260197, uint32_t(1)); }); });
(void)(g_108988 = ({ const Value t260200 = element(may_108998, double(i32(({ Value t260199 = ({ const Value t260198 = self; invoke(t260198, NM(1383), SITE(169383), nullptr, uint32_t(0)); }); (num(t260199) * num(lengthOf(may_108998, SITE(169384)))); })) | i32(0.0))); !t260200.none() ? t260200 : element(ask2_108997, 0.0); }));
Value c2_108999 = null; Value many4_109000 = undefined; Value want_109001 = undefined;
for (Walk t260201(({ const Value t260202[] = {(truthy(element(({ Value t260207 = G.KIND14_5306; element(t260207, g_108988); }), 4.0)) ? may_108998 : ({ Arr* t260203 = array(5); t260203->push(g_108988); spread(t260203, may_108998); t260203->push(({ Value t260204 = G.INSTEAD_5307; element(t260204, g_108988); })); t260203->push(({ const bool t260205 = less(pri_108987, Value(1.0), 1); !t260205 ? Value(t260205) : TX(14405); })); t260203->push(({ const bool t260206 = less(pri_108987, Value(1.0), 1); !t260206 ? Value(t260206) : TX(1428); })); Value{t260203}; }))}; construct(global(NM(306), SITE(169385)), t260202, uint32_t(1)); })); t260201.next();) { Value k_109006 = t260201.now();
{
if ((!truthy(k_109006) || !truthy(({ const Value t260208 = self; ({ const Value t260209[] = {k_109006, pri_108987}; invoke(t260208, NM(1306), SITE(169386), t260209, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_108987, Value(2.0), 1) && equal(k_109006, TX(1428))) && equal(element(ask2_108997, 0.0), TX(1440)))) {
continue;
}
(void)(g_108988 = k_109006);
(void)(many4_109000 = element(({ Value t260210 = G.KIND14_5306; element(t260210, g_108988); }), 3.0));
(void)(want_109001 = (!truthy(many4_109000) ? Value(0.0) : (truthy(({ const Value t260213 = one11_108994; truthy(t260213) ? t260213 : small11_108993; })) ? Value(1.0) : ({ const Value t260211[] = {Value(({ Value t260212 = add(S44_108996, Value(less(q2_108989, Value(0.62), 1))); (num(t260212) - double(less(q2_108989, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_5314, undefined, t260211, uint32_t(3)); }))));
if (truthy((c2_108999 = ({ const Value t260214 = self; ({ const Value t260215[] = {g_108988, want_109001, many4_109000, (truthy(one11_108994) ? Value(1.0) : add(S44_108996, Value(1.0)))}; invoke(t260214, NM(1128), SITE(169387), t260215, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_108999) && less(pri_108987, Value(2.0), 1)) && equal(element(ask2_108997, 0.0), TX(1440)))) {
(void)(c2_108999 = ({ const Value t260216 = self; ({ const Value t260217[] = {(g_108988 = TX(1440)), Value(0.0), (many4_109000 = Value(1.0)), Value(1.0)}; invoke(t260216, NM(1128), SITE(169388), t260217, uint32_t(4)); }); }));
}
if (truthy(({ const bool t260220 = (!truthy(c2_108999) && less(pri_108987, Value(2.0), 1)); !t260220 ? Value(t260220) : ({ const Value t260218 = ask2_108997; ({ const Value t260219[] = {TX(1428)}; invoke(t260218, NM(443), SITE(169389), t260219, uint32_t(1)); }); }); }))) {
{
Value l_109007 = ({ Value t260222; t260222 = ({ const Value t260225 = ({ const Value t260223 = get(get(self, NM(1625), SITE(169390)), NM(3779), SITE(169391)); if (t260223.none()) goto L260221; ({ const Value t260224[] = {Value(function(w18536, "", 1, {S44_108996, self}, 2))}; invoke(t260223, NM(70), SITE(169392), t260224, uint32_t(1)); }); }); ({ const Value t260226[] = {Value(function(w18537, "", 2, {self}, 2))}; invoke(t260225, NM(78), SITE(169393), t260226, uint32_t(1)); }); }); L260221: t260222; });
if (truthy(({ Value t260228; t260228 = ({ const Value t260229 = l_109007; if (t260229.none()) goto L260227; lengthOf(t260229, SITE(169394)); }); L260227: t260228; }))) {
{
(void)(c2_108999 = element(l_109007, 0.0));
(void)(g_108988 = TX(1428));
(void)(many4_109000 = Value(1.0));
(void)(want_109001 = get(c2_108999, NM(111), SITE(169395)));
(void)({ Value t260231 = get(self, NM(3165), SITE(169397)); Value t260232 = get(c2_108999, NM(80), SITE(169398)); ({ const Value t260230 = get(self, NM(617), SITE(169396)); put(t260231, t260232, t260230); t260230; }); });
}
}
}
}
if (!truthy(c2_108999)) {
return ({ Value t260234; t260234 = ({ const Value t260235 = self; const Value t260236 = get(t260235, NM(2088), SITE(169399)); if (t260236.none()) goto L260233; ({ const Value t260237[] = {made(SHAPE(2572), {get(self, NM(174), SITE(169400)), get(self, NM(617), SITE(169401)), ({ const Value t260238 = ask2_108997; ({ const Value t260239[] = {TX(255)}; invoke(t260238, NM(17), SITE(169402), t260239, uint32_t(1)); }); }), pri_108987})}; call(t260236, t260235, t260237, uint32_t(1)); }); }); L260233: t260234; });
}
Value late3_109002 = add(wait_108990, Value((truthy(soon2_108991) ? (0.2 + (0.15 * num(({ const Value t260240 = self; invoke(t260240, NM(1383), SITE(169403), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t260241 = self; invoke(t260241, NM(1383), SITE(169404), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t260242 = self; ({ const Value t260243[] = {c2_108999, pri_108987, late3_109002, q2_108989, ({ Obj* t260244 = object(3); t260244->put(NM(3996), inHush_108995); copyInto(t260244, ({ const Value t260248 = element(({ Value t260245 = G.KIND14_5306; element(t260245, g_108988); }), 4.0); !truthy(t260248) ? t260248 : ({ const Value t260246 = self; ({ const Value t260247[] = {c2_108999}; invoke(t260246, NM(1166), SITE(169405), t260247, uint32_t(1)); }); }); })); copyInto(t260244, ({ const bool t260253 = !truthy(element(({ Value t260249 = G.KIND14_5306; element(t260249, g_108988); }), 4.0)); !t260253 ? Value(t260253) : made(SHAPE(385), {Value((truthy(({ const bool t260252 = !truthy(many4_109000); t260252 ? Value(t260252) : small11_108993; })) ? (0.4 + (0.6 * num(({ const Value t260250 = self; invoke(t260250, NM(1383), SITE(169406), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t260251 = self; invoke(t260251, NM(1383), SITE(169407), nullptr, uint32_t(0)); }))))))}); })); Value{t260244}; })}; invoke(t260242, NM(4020), SITE(169408), t260243, uint32_t(5)); }); });
if (truthy(({ const Value t260255 = ({ const bool t260254 = !truthy(many4_109000); t260254 ? Value(t260254) : small11_108993; }); truthy(t260255) ? t260255 : one11_108994; }))) {
return undefined;
}
double more8_109003 = Jmin(2.0, num(({ Value t260257 = add(layers_108992, Value(((({ Value t260256 = want_109001; (num(t260256) - num(get(c2_108999, NM(111), SITE(169409)))); }) > 1.0) ? 1.0 : 0.0))); add(t260257, Value(((less(q2_108989, Value(0.8), 1) && less(S44_108996, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side8_109004 = Jsign(num(({ const Value t260259 = get(({ Value t260258 = get(self, NM(142), SITE(169410)); element(t260258, (num(lengthOf(get(self, NM(142), SITE(169411)), SITE(169412))) - 1.0)); }), NM(971), SITE(169413)); truthy(t260259) ? t260259 : Value(1.0); })));
{ double i_109011 = 0.0;
for (; (i_109011 < more8_109003); (i_109011 = (i_109011 + 1.0))) {
{
Value d_109012 = ({ const Value t260261 = self; ({ const Value t260262[] = {g_108988, want_109001, many4_109000}; invoke(t260261, NM(1128), SITE(169414), t260262, uint32_t(3)); }); });
if (!truthy(d_109012)) {
break;
}
(void)(side8_109004 = (-side8_109004));
(void)({ const Value t260263 = self; ({ const Value t260264[] = {d_109012, pri_108987, ({ Value t260266 = add(late3_109002, Value(0.12)); add(t260266, Value((0.4 * num(({ const Value t260265 = self; invoke(t260265, NM(1383), SITE(169415), nullptr, uint32_t(0)); }))))); }), q2_108989, made(SHAPE(2573), {Value((0.4 + (0.4 * num(({ const Value t260267 = self; invoke(t260267, NM(1383), SITE(169416), nullptr, uint32_t(0)); }))))), Value(({ double t260269 = side8_109004; (t260269 * (0.3 + (0.5 * num(({ const Value t260268 = self; invoke(t260268, NM(1383), SITE(169417), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t260263, NM(4020), SITE(169418), t260264, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 159540
Value w18662(const Call& c) { Globals& G = *now_; (void)c;     Value e_109265 = c[0]; 
return Value((({ Value t261442 = ({ const Value t261439[] = {e_109265, TX(14444), TX(14446), TX(2246), TX(494)}; call(G.at16_5322, undefined, t261439, uint32_t(5)); }); (num(t261442) * num(({ const Value t261440 = e_109265; ({ const Value t261441[] = {Value(0.0), Value(5.0)}; invoke(t261440, NM(651), SITE(170365), t261441, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159780
Value w18835(const Call& c) { (void)c;     Value e_109446 = c[0]; 
return Value(({ double t262509 = ({ double t262508 = ({ double t262505 = (num(({ const Value t262501 = e_109446; ({ const Value t262502[] = {TX(265), TX(179), TX(14434), TX(492), TX(2054)}; invoke(t262501, NM(81), SITE(170852), t262502, uint32_t(5)); }); })) * 0.35); (t262505 + (0.9 * num(({ const Value t262503 = e_109446; ({ const Value t262504[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t262503, NM(678), SITE(170853), t262504, uint32_t(3)); }); })))); }); (t262508 * num(({ const Value t262506 = e_109446; ({ const Value t262507[] = {Value((-4.0)), Value(1.0)}; invoke(t262506, NM(651), SITE(170854), t262507, uint32_t(2)); }); }))); }); (t262509 * double(less(get(e_109446, NM(140), SITE(170855)), Value(1700.0), 0))); }));
}
// function 159808
Value w18862(const Call& c) { (void)c;     Value e_109473 = c[0]; 
return Value(({ double t262718 = ({ double t262717 = ({ Value t262714 = ({ const Value t262710 = e_109473; ({ const Value t262711[] = {TX(14436), TX(492), TX(636), TX(26), TX(2238)}; invoke(t262710, NM(81), SITE(170968), t262711, uint32_t(5)); }); }); (num(t262714) * num(({ const Value t262712 = e_109473; ({ const Value t262713[] = {Value((-3.0)), Value(2.0)}; invoke(t262712, NM(651), SITE(170969), t262713, uint32_t(2)); }); }))); }); (t262717 * num(add(Value(0.3), ({ const Value t262715 = e_109473; ({ const Value t262716[] = {Value(60.0), Value(240.0)}; invoke(t262715, NM(678), SITE(170970), t262716, uint32_t(2)); }); })))); }); (t262718 * (truthy(get(e_109473, NM(1885), SITE(170971))) ? 0.5 : 1.0)); }));
}
// function 159849
Value w18900(const Call& c) { (void)c;     Value e_109511 = c[0]; 
return Value((({ Value t262956 = ({ const Value t262952 = e_109511; ({ const Value t262953[] = {TX(34), TX(628), TX(492), TX(3652)}; invoke(t262952, NM(81), SITE(171103), t262953, uint32_t(4)); }); }); (num(t262956) * num(({ const Value t262954 = e_109511; ({ const Value t262955[] = {Value(3.0), Value(9.0)}; invoke(t262954, NM(651), SITE(171104), t262955, uint32_t(2)); }); }))); }) * 1.1));
}
// function 159889
Value w18937(const Call& c) { (void)c;     Value e_109548 = c[0]; 
return Value((({ Value t263202 = ({ Value t263199 = ({ Value t263198 = get(e_109548, NM(607), SITE(171238)); add(t263198, Value((0.5 * num(get(e_109548, NM(426), SITE(171239)))))); }); add(t263199, Value((0.5 * num(get(e_109548, NM(4061), SITE(171240)))))); }); (num(t263202) * num(({ const Value t263200 = e_109548; ({ const Value t263201[] = {TX(14442)}; invoke(t263200, NM(81), SITE(171241), t263201, uint32_t(1)); }); }))); }) * 0.8));
}
// worth 160106
Value w18989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109647 = c[0]; 
Value V5_109648 = element(G.VOX_5348, v_109647); Value e_109649 = get(self, NM(549), SITE(171664)); Value m3_109650 = element(V5_109648, 7.0);
if ((!truthy(({ const Value t263766 = element(V5_109648, 0.0); ({ const Value t263767[] = {get(e_109649, NM(104), SITE(171665))}; invoke(t263766, NM(443), SITE(171666), t263767, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t263768 = self; ({ const Value t263769[] = {v_109647}; invoke(t263768, NM(3101), SITE(171667), t263769, uint32_t(1)); }); }), SITE(171668))))) {
return Value(0.0);
}
Value w_109651 = ({ const Value t263770 = V5_109648; const Value t263771 = element(t263770, Value(6.0)); ({ const Value t263772[] = {e_109649}; call(t263771, t263770, t263772, uint32_t(1)); }); });
if (!less(w_109651, Value(0.015), 1)) {
return Value(0.0);
}
Value wet7_109652 = ({ const Value t263773[] = {Value((num(get(e_109649, NM(489), SITE(171669))) * 2.2))}; call(G.lim4_5341, undefined, t263773, uint32_t(1)); });
(void)(w_109651 = Value(({ Value t263775 = w_109651; (num(t263775) * (1.0 - (num(wet7_109652) * (1.0 - num(({ const Value t263774 = get(m3_109650, NM(489), SITE(171670)); !t263774.none() ? t263774 : Value(1.0); })))))); })));
if (less(get(e_109649, NM(561), SITE(171671)), Value(0.2), 1)) {
(void)(w_109651 = Value((num(w_109651) * 0.35)));
}
if (truthy(({ const Value t263776 = get(e_109649, NM(4072), SITE(171672)); !truthy(t263776) ? t263776 : Value(equal(get(m3_109650, NM(3896), SITE(171673)), Value(1.0))); }))) {
(void)(w_109651 = Value((num(w_109651) * 0.35)));
}
(void)(w_109651 = Value(({ Value t263779 = w_109651; (num(t263779) * (1.0 - ({ Value t263778 = ({ const Value t263777[] = {Value(((num(get(e_109649, NM(578), SITE(171674))) - 7.0) / 6.0))}; call(G.lim4_5341, undefined, t263777, uint32_t(1)); }); (num(t263778) * (truthy(get(m3_109650, NM(3896), SITE(171675))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_109651)));
}
// function 161104
Value w19110(const Call& c) { (void)c;   const Value p_110118 = c.fn->held_()[0];  Value v2_110123 = c[0]; 
return ({ const bool t265490 = !equal(get(get(v2_110123, NM(124), SITE(173310)), NM(2327), SITE(173311)), TX(650)); !t265490 ? Value(t265490) : ({ const Value t265489 = f19109(p_110118); truthy(t265489) ? t265489 : Value(!truthy(f19109(get(v2_110123, NM(124), SITE(173312))))); }); });
}
// drop 161111
Value w19111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110124 = c[0]; Value t265491 = c[1]; if (t265491.undef()) t265491 = Value(0.3); Value s2_110125 = t265491; 
Value i_110126 = ({ const Value t265492 = get(self, NM(1474), SITE(173313)); ({ const Value t265493[] = {v_110124}; invoke(t265492, NM(229), SITE(173314), t265493, uint32_t(1)); }); });
if (less(i_110126, Value(0.0), 3)) {
(void)({ const Value t265494 = get(self, NM(1474), SITE(173315)); ({ const Value t265495[] = {i_110126, Value(1.0)}; invoke(t265494, NM(526), SITE(173316), t265495, uint32_t(2)); }); });
}
(void)({ const bool t265496 = true; set(v_110124, NM(2359), Value(t265496), SITE(173317)); t265496; });
if (truthy(get(v_110124, NM(870), SITE(173318)))) {
{ try {
Value a2_110127 = get(get(self, NM(2204), SITE(173319)), NM(4023), SITE(173320));
(void)({ const Value t265498 = get(get(v_110124, NM(870), SITE(173321)), NM(870), SITE(173322)); ({ const Value t265499[] = {a2_110127}; invoke(t265498, NM(4024), SITE(173323), t265499, uint32_t(1)); }); });
(void)({ const Value t265500 = get(get(v_110124, NM(870), SITE(173324)), NM(870), SITE(173325)); ({ const Value t265501[] = {Value(0.0), a2_110127, Value((num(s2_110125) / 4.0))}; invoke(t265500, NM(4025), SITE(173326), t265501, uint32_t(3)); }); });
(void)({ const Value t265502 = get(v_110124, NM(1061), SITE(173327)); ({ const Value t265503[] = {add(a2_110127, Value((num(s2_110125) * 1.3)))}; invoke(t265502, NM(1150), SITE(173328), t265503, uint32_t(1)); }); });
}
 catch (Thrown& t265497) { (void)t265497; 
} }
}
return undefined;
}
// function 161359
Value w19133(const Call& c) { (void)c;   const Value s2_110191 = c.fn->held_()[0]; const Value f3_110192 = c.fn->held_()[1]; const Value g_110193 = c.fn->held_()[2]; Box* extra2_110196 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t265882(({ Arr* t265883 = array(4); t265883->push(s2_110191); t265883->push(f3_110192); t265883->push(g_110193); spread(t265883, extra2_110196->v); Value{t265883}; })); t265882.next();) { Value q2_110207 = t265882.now();
{ try {
(void)({ Value t265886; t265886 = ({ const Value t265887 = q2_110207; if (t265887.none()) goto L265885; invoke(t265887, NM(3881), SITE(173751), nullptr, uint32_t(0)); }); L265885: t265886; });
}
 catch (Thrown& t265884) { (void)t265884; 
} }
}
return undefined;
}
// function 161767
Value w19173(const Call& c) { (void)c;   const Value style_110410 = c.fn->held_()[0]; const Value m3_110406 = c.fn->held_()[1];  Value k_110413 = c[0]; 
return made(SHAPE(2643), {k_110413, style_110410, get(element(m3_110406, k_110413), NM(1625), SITE(174259))});
}
// function 162188
Value w19257(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value w_110668 = c[0]; 
return ({ const Value t267237 = ({ const Value t267235 = G.ONCE3_5391; ({ const Value t267236[] = {w_110668}; invoke(t267235, NM(84), SITE(174871), t267236, uint32_t(1)); }); }); !truthy(t267237) ? t267237 : element(get(get(self, NM(876), SITE(174872)), NM(789), SITE(174873)), w_110668); });
}
// play 162222
Value w19266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_110681 = c[0]; Value cut3_110682 = c[1]; Value who3_110683 = c[2]; 
if (truthy(({ Value t267249; t267249 = ({ const Value t267250 = self; const Value t267251 = get(t267250, NM(1571), SITE(174881)); if (t267251.none()) goto L267248; call(t267251, t267250, nullptr, uint32_t(0)); }); L267248: t267249; }))) {
return Value(false);
}
if (truthy(({ const Value t267252 = l_110681; ({ const Value t267253[] = {Value(function(w19267, "", 1, {}, 2))}; invoke(t267252, NM(73), SITE(174882), t267253, uint32_t(1)); }); }))) {
{
Value t_110687 = ({ const Value t267254 = l_110681; ({ const Value t267255[] = {Value(function(w19268, "", 1, {}, 2))}; invoke(t267254, NM(70), SITE(174883), t267255, uint32_t(1)); }); }); Value sec8_110688 = ({ const Value t267256 = t_110687; ({ const Value t267257[] = {Value(function(w19269, "", 2, {}, 2)), Value(0.0)}; invoke(t267256, NM(132), SITE(174884), t267257, uint32_t(2)); }); }); Value now5_110689 = ({ const Value t267258 = global(NM(218), SITE(174885)); invoke(t267258, NM(219), SITE(174886), nullptr, uint32_t(0)); }); Value at19_110690 = (truthy(cut3_110682) ? now5_110689 : Value(Jmax(num(now5_110689), num(({ const Value t267259 = get(self, NM(1142), SITE(174887)); truthy(t267259) ? t267259 : Value(0.0); })))));
if (((num(at19_110690) - num(now5_110689)) > 9000.0)) {
return Value(false);
}
(void)({ const Value t267260 = self; ({ const Value t267261[] = {Value((num(at19_110690) - num(now5_110689))), listed({({ const Value t267264 = ({ const Value t267262 = t_110687; ({ const Value t267263[] = {Value(function(w19270, "", 1, {}, 2))}; invoke(t267262, NM(16), SITE(174888), t267263, uint32_t(1)); }); }); ({ const Value t267265[] = {TX(67)}; invoke(t267264, NM(17), SITE(174889), t267265, uint32_t(1)); }); }), sec8_110688, ({ const Value t267269 = ({ Value t267267; t267267 = ({ const Value t267268 = get(self, NM(876), SITE(174890)); if (t267268.none()) goto L267266; get(t267268, NM(1473), SITE(174891)); }); L267266: t267267; }); truthy(t267269) ? t267269 : TX(2); })}), cut3_110682}; invoke(t267260, NM(1900), SITE(174892), t267261, uint32_t(3)); }); });
(void)({ const Value t267270 = add(add(at19_110690, Value((num(sec8_110688) * 1000.0))), Value(250.0)); set(self, NM(1142), t267270, SITE(174893)); t267270; });
(void)({ const Value t267271 = get(self, NM(1142), SITE(174894)); set(self, NM(2334), t267271, SITE(174895)); t267271; });
(void)({ const Value t267272 = get(self, NM(2088), SITE(174896)); ({ const Value t267273[] = {({ const Value t267276 = ({ const Value t267274 = t_110687; ({ const Value t267275[] = {Value(function(w19271, "", 1, {}, 2))}; invoke(t267274, NM(16), SITE(174897), t267275, uint32_t(1)); }); }); ({ const Value t267277[] = {TX(67)}; invoke(t267276, NM(17), SITE(174898), t267277, uint32_t(1)); }); })}; invoke(t267272, NM(2), SITE(174899), t267273, uint32_t(1)); }); });
return Value(true);
}
}
Value now4_110684 = ({ const Value t267278 = global(NM(218), SITE(174900)); invoke(t267278, NM(219), SITE(174901), nullptr, uint32_t(0)); }); Value sec7_110685 = ({ const Value t267279 = l_110681; ({ const Value t267280[] = {Value(function(w19272, "", 2, {}, 2)), Value(0.0)}; invoke(t267279, NM(132), SITE(174902), t267280, uint32_t(2)); }); });
(void)({ const Value t267281 = get(self, NM(140), SITE(174903)); ({ const Value t267282[] = {TX(14551), made(SHAPE(2654), {({ const Value t267283 = l_110681; ({ const Value t267284[] = {Value(function(w19273, "", 1, {}, 2))}; invoke(t267283, NM(16), SITE(174904), t267284, uint32_t(1)); }); }), ({ const Value t267285 = l_110681; ({ const Value t267286[] = {Value(function(w19274, "", 1, {}, 2))}; invoke(t267285, NM(16), SITE(174905), t267286, uint32_t(1)); }); }), cut3_110682})}; invoke(t267281, NM(2527), SITE(174906), t267282, uint32_t(2)); }); });
(void)({ const Value t267288 = add(({ Value t267287 = (truthy(cut3_110682) ? now4_110684 : Value(Jmax(num(now4_110684), num(get(self, NM(1142), SITE(174907)))))); add(t267287, Value((num(sec7_110685) * 1000.0))); }), Value(250.0)); set(self, NM(1142), t267288, SITE(174908)); t267288; });
(void)({ const Value t267289 = get(self, NM(1142), SITE(174909)); set(self, NM(2334), t267289, SITE(174910)); t267289; });
(void)({ const Value t267290 = who3_110683; set(self, NM(425), t267290, SITE(174911)); t267290; });
(void)({ const Value t267291 = get(self, NM(2088), SITE(174912)); ({ const Value t267292[] = {({ const Value t267295 = ({ const Value t267293 = l_110681; ({ const Value t267294[] = {Value(function(w19275, "", 1, {}, 2))}; invoke(t267293, NM(16), SITE(174913), t267294, uint32_t(1)); }); }); ({ const Value t267296[] = {TX(67)}; invoke(t267295, NM(17), SITE(174914), t267296, uint32_t(1)); }); })}; invoke(t267291, NM(2), SITE(174915), t267292, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2088), SITE(174916)), SITE(174917)), Value(60.0), 1)) {
(void)({ const Value t267297 = get(self, NM(2088), SITE(174918)); invoke(t267297, NM(224), SITE(174919), nullptr, uint32_t(0)); });
}
return Value(true);
}
// function 162233
Value w19272(const Call& c) { (void)c;     Value a2_110696 = c[0]; Value c2_110697 = c[1]; 
return add(a2_110696, (equal(Value(kindOf(c2_110697)), TX(1960)) ? c2_110697 : get(c2_110697, NM(85), SITE(174925))));
}
// three2 164660
Value w19522(const Call& c) { Globals& G = *now_; (void)c;     Value x_112021 = c[0]; Value L5_112022 = c[1]; Value l_112023 = c[2]; Value e_112024 = c[3]; Value y_112025 = c[4]; Value grey2_112026 = c[5]; 

if (((num(e_112024) - num(l_112023)) < 190.0)) {
{
(void)({ const Value t270666[] = {x_112021, L5_112022, l_112023, e_112024, Value((num(y_112025) - 43.0)), made(SHAPE(817), {Value(13.5), Value(22.0), grey2_112026, f19523(TX(13), L5_112022)})}; call(G.big3_8205, undefined, t270666, uint32_t(6)); });
(void)({ const Value t270667[] = {x_112021, L5_112022, l_112023, e_112024, Value((num(y_112025) - 27.0)), made(SHAPE(816), {Value(15.5), grey2_112026, Value(1.0)})}; call(G.curve5_8206, undefined, t270667, uint32_t(6)); });
(void)({ Value t270668 = listed({listed({f19523(TX(2903), L5_112022), f19523(TX(2906), L5_112022)}), listed({f19523(TX(2915), L5_112022)})}); f5485(x_112021, t270668, l_112023, e_112024, Value((num(y_112025) - 12.0)), Value(14.0), grey2_112026, Value(12.5)); });
return undefined;
}
}
(void)({ const Value t270669[] = {x_112021, L5_112022, l_112023, e_112024, Value((num(y_112025) - 39.0)), made(SHAPE(2692), {Value(19.0), Value(25.0), grey2_112026})}; call(G.big3_8205, undefined, t270669, uint32_t(6)); });
(void)({ Value t270670 = listed({listed({f19523(TX(2903), L5_112022), f19523(TX(2906), L5_112022)}), listed({f19523(TX(13), L5_112022), f19523(TX(2915), L5_112022)})}); f5485(x_112021, t270670, l_112023, e_112024, Value((num(y_112025) - 18.0)), Value(17.0), grey2_112026, undefined); });
return undefined;
}
// constructor 165776
Value w19597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_112393 = c[0]; 
(void)({ const Value t271889 = send2_112393; set(self, NM(2527), t271889, SITE(179035)); t271889; });
(void)({ const Value t271891 = ({ const Value t271890[] = {Value(G.MOST21_5496)}; construct(global(NM(77), SITE(179036)), t271890, uint32_t(1)); }); set(self, NM(220), t271891, SITE(179037)); t271891; });
(void)({ const double t271892 = 0.0; set(self, NM(174), Value(t271892), SITE(179038)); t271892; });
return self;
}
// function 166138
Value w19632(const Call& c) { (void)c;   const Value here3_112535 = c.fn->held_()[0];  const Value t272607 = listOf(c[0]); Value k_112559 = element(t272607, 0.0); 
return ({ const Value t272608 = here3_112535; ({ const Value t272609[] = {k_112559}; invoke(t272608, NM(443), SITE(179732), t272609, uint32_t(1)); }); });
}
// ground6 166257
Value w19637(const Call& c) { (void)c;     Value x_112578 = c[0]; Value t272620 = c[1]; if (t272620.undef()) t272620 = Value(0.0); Value fast_112579 = t272620; 
double a2_112580 = (0.5 + (0.5 * std::sin(({ double t272621 = (num(x_112578) * 0.113); (t272621 + (2.0 * std::sin((num(x_112578) * 0.031)))); }))));
return Value((({ double t272625 = ({ double t272623 = (0.55 * std::sin((num(x_112578) * 0.8976))); (t272623 + ((0.5 + (0.5 * a2_112580)) * std::sin(({ double t272622 = (num(x_112578) * 1.698); (t272622 + (0.8 * std::sin((num(x_112578) * 0.21)))); })))); }); (t272625 + ({ double t272624 = (((1.0 - num(fast_112579)) * 0.45) * a2_112580); (t272624 * std::sin(((num(x_112578) * 5.712) + 1.3))); })); }) * 0.55));
}
// fresh 166265
Value w19639(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272635 = ({ const double t272634 = ({ const double t272633 = ({ const double t272632 = ({ const double t272631 = ({ const double t272630 = ({ const double t272629 = ({ const double t272628 = ({ const double t272627 = 0.0; set(self, NM(2436), Value(t272627), SITE(179740)); t272627; }); set(self, NM(1851), Value(t272628), SITE(179741)); t272628; }); set(self, NM(4191), Value(t272629), SITE(179742)); t272629; }); set(self, NM(850), Value(t272630), SITE(179743)); t272630; }); set(self, NM(847), Value(t272631), SITE(179744)); t272631; }); set(self, NM(374), Value(t272632), SITE(179745)); t272632; }); set(self, NM(849), Value(t272633), SITE(179746)); t272633; }); set(self, NM(882), Value(t272634), SITE(179747)); t272634; }); set(self, NM(143), Value(t272635), SITE(179748)); t272635; });
(void)({ const Value t272636 = null; set(self, NM(1305), t272636, SITE(179749)); t272636; });
(void)({ const Value t272637 = null; set(self, NM(493), t272637, SITE(179750)); t272637; });
(void)({ const double t272638 = 0.0; set(self, NM(125), Value(t272638), SITE(179751)); t272638; });
return undefined;
}
// start 166640
Value w19672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t273123[] = {get(self, NM(500), SITE(180180)), get(get(self, NM(76), SITE(180181)), NM(488), SITE(180182)), made(SHAPE(2725), {(({ Value t273124 = get(get(self, NM(76), SITE(180186)), NM(693), SITE(180187)); equal(t273124, Value(G.LIVE2_2338)); }) ? f2016(get(get(get(self, NM(2461), SITE(180183)), NM(1136), SITE(180184)), NM(3176), SITE(180185)), undefined) : null)})}; call(G.startAt_7552, undefined, t273123, uint32_t(3)); });
}
// paint 167527
Value w19751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113043 = c[0]; 
Box* wedge2_113079 = box();
Box* pour_113086 = box();
Box* fuel2_113087 = box();
Box* level2_113089 = box();
if (truthy(({ const bool t274497 = !truthy(({ const Value t274492 = get(self, NM(1849), SITE(181927)); !truthy(t274492) ? t274492 : get(self, NM(1595), SITE(181928)); })); !t274497 ? Value(t274497) : ({ const Value t274493 = get(get(self, NM(103), SITE(181929)), NM(746), SITE(181930)); ({ const Value t274494[] = {({ const Value t274495 = G.TICK_248; invoke(t274495, NM(81), SITE(181931), nullptr, uint32_t(0)); }), ({ const Value t274496 = get(t_113043, NM(1519), SITE(181932)); !t274496.none() ? t274496 : Value((num(get(t_113043, NM(1991), SITE(181933))) / 3.6)); })}; invoke(t274493, NM(681), SITE(181934), t274494, uint32_t(2)); }); }); }))) {
(void)({ const Value t274498 = get(self, NM(103), SITE(181935)); invoke(t274498, NM(1960), SITE(181936), nullptr, uint32_t(0)); });
}
Value x_113044 = ({ const Value t274499 = get(self, NM(103), SITE(181937)); invoke(t274499, NM(1285), SITE(181938), nullptr, uint32_t(0)); });
if ((!truthy(x_113044) || !truthy(get(self, NM(500), SITE(181939))))) {
return undefined;
}
const Value t274500 = get(self, NM(103), SITE(181940)); needObject(t274500); Value w_113045 = get(t274500, NM(4), SITE(181941)); Value h4_113046 = get(t274500, NM(140), SITE(181942)); Value i_113047 = ({ const Value t274501 = get(self, NM(3849), SITE(181943)); invoke(t274501, NM(1137), SITE(181944), nullptr, uint32_t(0)); }); Value g_113048 = ({ const Value t274502 = get(self, NM(3849), SITE(181945)); invoke(t274502, NM(4189), SITE(181946), nullptr, uint32_t(0)); }); bool mph_113049 = less(get(G.U_21, NM(152), SITE(181947)), Value(1.0), 0);
(void)({ g_113048; undefined; });
(void)({ const Value t274503 = self; ({ const Value t274504[] = {i_113047}; invoke(t274503, NM(1078), SITE(181948), t274504, uint32_t(1)); }); });
(void)({ const Value t274506 = ({ const Value t274505 = get(t_113043, NM(1519), SITE(181949)); !t274505.none() ? t274505 : Value((num(get(t_113043, NM(1991), SITE(181950))) / 3.6)); }); set(self, NM(1110), t274506, SITE(181951)); t274506; });
Value f3_113050 = ({ const Value t274507 = self; invoke(t274507, NM(386), SITE(181952), nullptr, uint32_t(0)); }); Value much2_113051 = get(G.HUD_71, NM(551), SITE(181953)); Value two11_113052 = ({ const bool t274510 = (less(h4_113046, Value(170.0), 1) && ({ Value t274508 = get(t_113043, NM(4238), SITE(181954)); !equal(t274508, ({ 0.0; undefined; })); })); !t274510 ? Value(t274510) : ({ const bool t274509 = !truthy(much2_113051); t274509 ? Value(t274509) : get(f3_113050, NM(62), SITE(181955)); }); }); Value cabin__113053 = ({ const bool t274513 = ((!truthy(get(f3_113050, NM(62), SITE(181956))) && less(much2_113051, Value(0.0), 1)) && less(much2_113051, Value(3.0), 0)); !t274513 ? Value(t274513) : ({ const Value t274511 = get(get(global(NM(5), SITE(181957)), NM(6), SITE(181958)), NM(18), SITE(181959)); ({ const Value t274512[] = {TX(5115)}; invoke(t274511, NM(2081), SITE(181960), t274512, uint32_t(1)); }); }); }); double prof_113054 = (truthy(({ const Value t274520 = ({ const Value t274519 = ({ const Value t274518 = ({ const Value t274517 = get(get(self, NM(76), SITE(181965)), NM(682), SITE(181966)); !truthy(t274517) ? t274517 : Value(less(much2_113051, Value(2.0), 0)); }); !truthy(t274518) ? t274518 : Value(less(h4_113046, Value(190.0), 1)); }); !truthy(t274519) ? t274519 : Value(!truthy(get(f3_113050, NM(62), SITE(181967)))); }); !truthy(t274520) ? t274520 : Value(less(global(NM(10), SITE(181968)), Value(680.0), 1)); })) ? (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? (truthy(get(f3_113050, NM(434), SITE(181961))) ? 75.0 : 67.0) : (truthy(cabin__113053) ? (107.0 + (truthy(get(self, NM(2528), SITE(181962))) ? 36.0 : 0.0)) : 62.0)) : (truthy(({ const Value t274516 = ({ const Value t274515 = ({ const Value t274514 = get(self, NM(2528), SITE(181963)); !truthy(t274514) ? t274514 : Value(less(much2_113051, Value(2.0), 0)); }); !truthy(t274515) ? t274515 : Value(less(h4_113046, Value(190.0), 1)); }); !truthy(t274516) ? t274516 : Value(!truthy(get(f3_113050, NM(62), SITE(181964)))); })) ? 26.0 : 0.0)); double info_113055 = (truthy(two11_113052) ? 38.0 : (truthy(cabin__113053) ? (less(much2_113051, Value(1.0), 1) ? 0.0 : (truthy(prof_113054) ? 22.0 : (less(global(NM(10), SITE(181969)), Value(680.0), 1) ? 40.0 : 44.0))) : (truthy(({ const bool t274521 = less(much2_113051, Value(1.0), 1); t274521 ? Value(t274521) : call(G.few_83, undefined, nullptr, uint32_t(0)); })) ? 0.0 : 20.0))); Value lie2_113056 = (truthy(get(f3_113050, NM(434), SITE(181972))) ? ({ Value t274524 = add(get(f3_113050, NM(434), SITE(181970)), Value(prof_113054)); add(t274524, Value((truthy(({ const Value t274523 = ({ const Value t274522 = get(self, NM(2528), SITE(181971)); !truthy(t274522) ? t274522 : cabin__113053; }); !truthy(t274523) ? t274523 : Value(less(much2_113051, Value(1.0), 1)); })) ? 36.0 : 0.0))); }) : Value(0.0)); Value H7_113057 = (truthy(get(f3_113050, NM(434), SITE(181973))) ? h4_113046 : Value((num(h4_113046) - prof_113054))); double foot8_113058 = (truthy(get(f3_113050, NM(62), SITE(181974))) ? (num(H7_113057) * 0.33) : 0.0);
{
Value wide4_113119 = ({ const Value t274527 = ({ const Value t274526 = ({ const Value t274525 = get(f3_113050, NM(62), SITE(181975)); !truthy(t274525) ? t274525 : Value(!truthy(get(f3_113050, NM(260), SITE(181976)))); }); !truthy(t274526) ? t274526 : Value(!truthy(get(f3_113050, NM(137), SITE(181977)))); }); !truthy(t274527) ? t274527 : get(f3_113050, NM(4232), SITE(181978)); }); double room9_113120 = (truthy(wide4_113119) ? ({ double t274533 = (num(get(get(f3_113050, NM(4232), SITE(181979)), NM(29), SITE(181980))) - 2.0); Jmin(t274533, ({ double t274532 = Jround((num(w_113045) * (truthy(({ const Value t274530 = G.SLIM3_5548; ({ const Value t274531[] = {i_113047}; invoke(t274530, NM(443), SITE(181982), t274531, uint32_t(1)); }); })) ? 0.48 : (truthy(({ const Value t274528 = G.PLATE_5549; ({ const Value t274529[] = {i_113047}; invoke(t274528, NM(443), SITE(181981), t274529, uint32_t(1)); }); })) ? 0.423 : (equal(i_113047, Value(15.0)) ? 0.396 : 0.406))))); (t274532 - Jround(num(get(get(f3_113050, NM(4232), SITE(181983)), NM(12), SITE(181984))))); })); }) : 0.0);
(void)({ Value t274535 = G.HUD_71; ({ const double t274534 = (((room9_113120 >= 186.0) && less(get(G.HUD_71, NM(2698), SITE(181985)), Value(3.0), 1)) ? room9_113120 : 0.0); set(t274535, NM(667), Value(t274534), SITE(181986)); t274534; }); });
(void)({ Value t274539 = G.HUD_71; ({ const double t274538 = (truthy(({ const Value t274537 = ({ const Value t274536 = wide4_113119; !truthy(t274536) ? t274536 : get(self, NM(1849), SITE(181987)); }); !truthy(t274537) ? t274537 : Value(equal(get(g_113048, NM(956), SITE(181988)), Value(0.0))); })) ? room9_113120 : 0.0); set(t274539, NM(673), Value(t274538), SITE(181989)); t274538; }); });
Value B14_113121 = get(get(global(NM(5), SITE(181990)), NM(6), SITE(181991)), NM(18), SITE(181992)); bool on14_113122 = less(call(G.eights_108, undefined, nullptr, uint32_t(0)), Value(0.0), 1);
if (!equal(({ const Value t274540 = B14_113121; ({ const Value t274541[] = {TX(60)}; invoke(t274540, NM(2081), SITE(181993), t274541, uint32_t(1)); }); }), Value(on14_113122))) {
(void)({ const Value t274542 = B14_113121; ({ const Value t274543[] = {TX(60), Value(on14_113122)}; invoke(t274542, NM(19), SITE(181994), t274543, uint32_t(2)); }); });
}
}
Value st6_113059 = made(SHAPE(2756), {get(self, NM(1849), SITE(181995)), ({ const Value t274544 = get(self, NM(4213), SITE(181996)); truthy(t274544) ? t274544 : Value(0.0); }), (truthy(get(self, NM(1849), SITE(181997))) ? Value(900.0) : ({ 0.0; undefined; })), Value((({ Value t274545 = get(t_113043, NM(449), SITE(181998)); equal(t274545, ({ 0.0; undefined; })); }) || less(get(t_113043, NM(449), SITE(181999)), Value(0.0), 1))), get(self, NM(1911), SITE(182000)), ({ const Value t274546 = get(t_113043, NM(1519), SITE(182001)); !t274546.none() ? t274546 : Value((num(get(t_113043, NM(1991), SITE(182002))) / 3.6)); }), lengthOf(element(G.ART2_708, i_113047), SITE(182003)), i_113047, get(self, NM(81), SITE(182004)), get(get(self, NM(1098), SITE(182005)), NM(442), SITE(182006)), get(get(self, NM(1098), SITE(182007)), NM(1405), SITE(182008)), get(get(self, NM(1098), SITE(182009)), NM(851), SITE(182010)), get(get(get(self, NM(1098), SITE(182011)), NM(2453), SITE(182012)), NM(847), SITE(182013)), get(self, NM(4239), SITE(182014)), (truthy(({ const Value t274547 = get(self, NM(2528), SITE(182017)); !truthy(t274547) ? t274547 : get(self, NM(4199), SITE(182018)); })) ? get(get(self, NM(4199), SITE(182015)), NM(394), SITE(182016)) : Value(0.0)), (truthy(get(f3_113050, NM(62), SITE(182025))) ? Value(({ Value t274548 = get(f3_113050, NM(433), SITE(182019)); (num(t274548) - (0.12 * num(get(self, NM(1049), SITE(182020))))); })) : (less(much2_113051, Value(2.0), 1) ? Value(0.64) : (less(H7_113057, Value(200.0), 1) ? Value((({ double t274551 = ({ double t274550 = ((num(H7_113057) - num(lie2_113056)) - info_113055); (t274550 - ({ double t274549 = (num(element(listed({Value(0.06), Value(0.11), Value(0.17)}), much2_113051)) * num(H7_113057)); Jmax(t274549, (14.0 + (74.0 * num(get(self, NM(1049), SITE(182021)))))); })); }); Jmin(t274551, num(((less(get(f3_113050, NM(159), SITE(182023)), Value(200.0), 1) && !truthy(get(self, NM(1849), SITE(182024)))) ? Value((num(get(f3_113050, NM(159), SITE(182022))) - 24.0)) : H7_113057))); }) / num(H7_113057))) : ({ 0.0; undefined; })))), Value((9.0 * num(get(self, NM(1049), SITE(182026))))), Value(({ double t274555 = (truthy(get(f3_113050, NM(260), SITE(182027))) ? 1.16 : 1.0); (t274555 * (1.0 + ({ Value t274554 = get(self, NM(1049), SITE(182028)); (num(t274554) * num(({ const Value t274553 = ({ Value t274552 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t274552, get(self, NM(395), SITE(182029))); }); !t274553.none() ? t274553 : Value(0.0); }))); }))); })), get(self, NM(256), SITE(182030)), Value(function(w19752, "laid", 4, {i_113047, self}, 2)), ({ const Value t274556 = get(self, NM(2201), SITE(182031)); ({ const Value t274557[] = {t_113043, Value(0.0), Value(0.0)}; invoke(t274556, NM(184), SITE(182032), t274557, uint32_t(3)); }); }), Value(Jmin(1.0, ({ Value t274561 = ({ const Value t274558 = get(t_113043, NM(0), SITE(182033)); truthy(t274558) ? t274558 : Value(0.0); }); (num(t274561) / num(({ const Value t274560 = get(({ const Value t274559 = get(self, NM(3849), SITE(182034)); invoke(t274559, NM(2430), SITE(182035), nullptr, uint32_t(0)); }), NM(2005), SITE(182036)); truthy(t274560) ? t274560 : Value(7000.0); }))); }))), get(self, NM(2631), SITE(182037)), get(self, NM(710), SITE(182038)), ({ const Value t274563 = self; Value t274562 = get(t274563, NM(1511), SITE(182039)); if (t274562.none()) { t274562 = ({ const Value t274564 = self; invoke(t274564, NM(1554), SITE(182041), nullptr, uint32_t(0)); }); set(t274563, NM(1511), t274562, SITE(182040)); } t274562; }), get(self, NM(1452), SITE(182042)), get(self, NM(2638), SITE(182043)), ({ const Value t274565 = get(self, NM(4210), SITE(182044)); !truthy(t274565) ? t274565 : Value((std::fabs(num(get(t_113043, NM(1991), SITE(182045)))) > 1.0)); }), ({ const Value t274567 = get(self, NM(197), SITE(182046)); !truthy(t274567) ? t274567 : made(SHAPE(2506), {(truthy(({ const Value t274566 = get(get(self, NM(197), SITE(182049)), NM(1487), SITE(182050)); !truthy(t274566) ? t274566 : Value(less(get(t_113043, NM(449), SITE(182051)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(197), SITE(182047)), NM(433), SITE(182048))), get(get(self, NM(197), SITE(182052)), NM(227), SITE(182053)), get(get(self, NM(197), SITE(182054)), NM(392), SITE(182055)), Value((less(get(t_113043, NM(449), SITE(182056)), Value(0.0), 1) && less(get(t_113043, NM(38), SITE(182057)), Value(0.0), 0)))}); }), get(self, NM(488), SITE(182058)), ({ Value t274569; t274569 = ({ const Value t274570 = get(self, NM(1222), SITE(182059)); if (t274570.none()) goto L274568; get(t274570, NM(428), SITE(182060)); }); L274568: t274569; }), get(self, NM(502), SITE(182061)), (mph_113049 ? TX(1106) : ({ 0.0; undefined; })), ({ const Value t274572 = ({ Value t274571 = G.SHARE3_5540; element(t274571, get(get(self, NM(76), SITE(182062)), NM(827), SITE(182063))); }); !t274572.none() ? t274572 : Value(0.85); }), get(g_113048, NM(702), SITE(182064)), Value(function(w19754, "car", 6, {i_113047, w_113045, H7_113057, self}, 2))}); Value box11_113060 = made(SHAPE(2510), {Value(0.0), Value(0.0), w_113045, H7_113057, Value((truthy(get(get(self, NM(103), SITE(182067)), NM(394), SITE(182068))) ? (num(add(get(get(self, NM(103), SITE(182065)), NM(394), SITE(182066)), h4_113046)) - num(H7_113057)) : 0.0))}); Value flat12_113061 = Value(function(w19756, "flat12", 0, {x_113044, box11_113060, st6_113059, self}, 2)); Value r4_113062 = (truthy(({ const Value t274604 = get(self, NM(1849), SITE(182120)); !truthy(t274604) ? t274604 : get(self, NM(1595), SITE(182121)); })) ? ({ const Value t274573 = get(self, NM(1595), SITE(182069)); ({ const Value t274574[] = {x_113044, box11_113060, st6_113059, made(SHAPE(2757), {get(g_113048, NM(956), SITE(182070)), t_113043, (truthy(get(self, NM(2528), SITE(182073))) ? ({ Value t274576; t274576 = ({ const Value t274577 = get(self, NM(4199), SITE(182071)); if (t274577.none()) goto L274575; get(t274577, NM(573), SITE(182072)); }); L274575: t274576; }) : ({ 0.0; undefined; })), lie2_113056, Value(({ double t274585 = (((equal(get(g_113048, NM(956), SITE(182075)), Value(2.0)) && less(much2_113051, Value(3.0), 0)) && less(get(f3_113050, NM(159), SITE(182076)), Value(200.0), 1)) ? ((num(H7_113057) - num(get(f3_113050, NM(159), SITE(182074)))) + 14.0) : 0.0); Jmax(t274585, num(({ Value t274584 = ({ Value t274583 = add(add(Value(((equal(much2_113051, Value(2.0)) && !truthy(get(f3_113050, NM(62), SITE(182081)))) ? (truthy(cabin__113053) ? (less(global(NM(10), SITE(182078)), Value(680.0), 1) ? 58.0 : (truthy(get(f3_113050, NM(260), SITE(182077))) ? 70.0 : 62.0)) : 20.0) : (truthy(({ const Value t274579 = ({ const Value t274578 = cabin__113053; !truthy(t274578) ? t274578 : Value(!truthy(prof_113054)); }); !truthy(t274579) ? t274579 : Value(less(global(NM(10), SITE(182080)), Value(680.0), 2)); })) ? (truthy(get(f3_113050, NM(260), SITE(182079))) ? 70.0 : 62.0) : info_113055))), lie2_113056), Value(4.0)); add(t274583, Value((truthy(({ const Value t274582 = ({ const Value t274581 = ({ const Value t274580 = get(self, NM(2528), SITE(182082)); !truthy(t274580) ? t274580 : get(f3_113050, NM(260), SITE(182083)); }); !truthy(t274581) ? t274581 : Value(equal(get(g_113048, NM(956), SITE(182084)), Value(2.0))); }); !truthy(t274582) ? t274582 : Value(!truthy(get(f3_113050, NM(62), SITE(182085)))); })) ? (!truthy(much2_113051) ? 40.0 : ((equal(much2_113051, Value(1.0)) && (prof_113054 < 30.0)) ? 72.0 : 0.0)) : 0.0))); }); add(t274584, (equal(get(g_113048, NM(956), SITE(182086)), Value(2.0)) ? call(G.stoop_70, undefined, nullptr, uint32_t(0)) : Value(0.0))); }))); })), Value((less(much2_113051, Value(2.0), 1) && !truthy(get(f3_113050, NM(62), SITE(182087))))), ({ Value t274587; t274587 = ({ const Value t274588 = get(self, NM(3849), SITE(182088)); const Value t274589 = get(t274588, NM(2430), SITE(182089)); if (t274589.none()) goto L274586; call(t274589, t274588, nullptr, uint32_t(0)); }); L274586: t274587; }), (truthy(({ const Value t274602 = ({ const Value t274600 = get(f3_113050, NM(434), SITE(182110)); !truthy(t274600) ? t274600 : Value(!equal(get(g_113048, NM(956), SITE(182111)), Value(2.0))); }); !truthy(t274602) ? t274602 : Value(!truthy(({ const Value t274601 = get(g_113048, NM(956), SITE(182112)); !truthy(t274601) ? t274601 : Value(less(get(element(G.ART2_708, i_113047), NM(42), SITE(182113)), Value(1.9), 2)); }))); })) ? Value((({ double t274594 = (num(h4_113046) * 0.2); Jmax(t274594, ({ double t274593 = ({ double t274591 = (less(get(element(G.ART2_708, i_113047), NM(42), SITE(182091)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART2_708, i_113047), NM(42), SITE(182090)), Value(1.9), 1) ? 0.48 : 0.4)); (t274591 * ({ double t274590 = (num(h4_113046) - num(get(f3_113050, NM(434), SITE(182092)))); (t274590 - (less(get(element(G.ART2_708, i_113047), NM(42), SITE(182094)), Value(1.9), 1) ? (less(global(NM(10), SITE(182093)), Value(680.0), 1) ? 62.0 : 0.0) : prof_113054)); })); }); Jmin(t274593, num((less(get(f3_113050, NM(159), SITE(182097)), Value(200.0), 1) ? Value(({ Value t274592 = get(f3_113050, NM(159), SITE(182095)); (num(t274592) - ((less(get(element(G.ART2_708, i_113047), NM(42), SITE(182096)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_113045))); })) : h4_113046))); })); }) / num(h4_113046))) : ((((!truthy(get(f3_113050, NM(62), SITE(182107))) && !truthy(much2_113051)) && !truthy(get(g_113048, NM(956), SITE(182108)))) && less(get(f3_113050, NM(159), SITE(182109)), Value(200.0), 1)) ? Value(({ double t274598 = (less(global(NM(10), SITE(182098)), Value(680.0), 1) ? 0.2 : 0.15); Jmax(t274598, ({ double t274597 = (({ double t274595 = (less(get(element(G.ART2_708, i_113047), NM(42), SITE(182100)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART2_708, i_113047), NM(42), SITE(182099)), Value(1.9), 1) ? 0.48 : 0.42)); (t274595 * (num(H7_113057) - info_113055)); }) / num(H7_113057)); Jmin(t274597, (({ Value t274596 = get(f3_113050, NM(159), SITE(182101)); (num(t274596) - ((less(get(element(G.ART2_708, i_113047), NM(42), SITE(182102)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_113045))); }) / num(H7_113057))); })); })) : (((!truthy(get(f3_113050, NM(62), SITE(182105))) && less(much2_113051, Value(3.0), 0)) && less(get(element(G.ART2_708, i_113047), NM(42), SITE(182106)), Value(1.9), 1)) ? Value(({ double t274599 = (less(get(element(G.ART2_708, i_113047), NM(42), SITE(182103)), Value(3.0), 1) ? 0.58 : 0.48); (t274599 * (less(global(NM(10), SITE(182104)), Value(680.0), 1) ? (1.0 - ((62.0 - prof_113054) / num(H7_113057))) : 1.0)); })) : ({ 0.0; undefined; })))), Value((((!truthy(get(f3_113050, NM(62), SITE(182114))) && less(much2_113051, Value(3.0), 0)) && less(get(element(G.ART2_708, i_113047), NM(42), SITE(182115)), Value(3.0), 1)) ? (num(w_113045) * 0.46) : 0.0)), get(f3_113050, NM(62), SITE(182116)), get(f3_113050, NM(260), SITE(182117)), Value(function(w19757, "floor", 0, {f3_113050}, 2)), Value((truthy(({ const Value t274603 = self; invoke(t274603, NM(572), SITE(182118), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat12_113061}; invoke(t274573, NM(451), SITE(182119), t274574, uint32_t(5)); }); }) : call(flat12_113061, undefined, nullptr, uint32_t(0)));
{
Value c2_113142 = ({ const Value t274606 = self; Value t274605 = get(t274606, NM(1063), SITE(182122)); if (!truthy(t274605)) { t274605 = construct(G.Cover_263, nullptr, uint32_t(0)); set(t274606, NM(1063), t274605, SITE(182123)); } t274605; });
if (less(({ const Value t274607 = c2_113142; ({ const Value t274608[] = {({ const Value t274610 = ({ const Value t274609 = get(self, NM(1849), SITE(182124)); !truthy(t274609) ? t274609 : Value(!truthy(get(self, NM(2591), SITE(182125)))); }); !truthy(t274610) ? t274610 : Value(!truthy(get(self, NM(143), SITE(182126)))); }), (truthy(({ const Value t274614 = get(self, NM(2528), SITE(182128)); !truthy(t274614) ? t274614 : ({ Value t274612; t274612 = ({ const Value t274613 = get(self, NM(1595), SITE(182129)); if (t274613.none()) goto L274611; get(t274613, NM(2359), SITE(182130)); }); L274611: t274612; }); })) ? null : get(self, NM(1595), SITE(182127))), (truthy(get(self, NM(2528), SITE(182133))) ? Value(0.0) : ({ const Value t274615 = get(t_113043, NM(1519), SITE(182131)); !t274615.none() ? t274615 : Value((num(get(t_113043, NM(1991), SITE(182132))) / 3.6)); })), ({ const Value t274617 = ({ const Value t274616 = get(self, NM(2640), SITE(182134)); !t274616.none() ? t274616 : get(self, NM(4219), SITE(182135)); }); !t274617.none() ? t274617 : Value(0.0); })}; invoke(t274607, NM(681), SITE(182136), t274608, uint32_t(4)); }); }), Value(0.0), 1)) {
{
Value C7_113143 = ({ const Value t274618 = get(self, NM(500), SITE(182137)); ({ const Value t274619[] = {get(self, NM(1911), SITE(182138))}; invoke(t274618, NM(480), SITE(182139), t274619, uint32_t(1)); }); }); Value q2_113144 = ({ const Value t274624 = ({ const Value t274622 = ({ const Value t274620 = listed({get(get(C7_113143, NM(329), SITE(182140)), NM(640), SITE(182141)), get(get(C7_113143, NM(329), SITE(182142)), NM(1461), SITE(182143))}); ({ const Value t274621[] = {Value(function(w19758, "", 1, {self}, 2))}; invoke(t274620, NM(16), SITE(182144), t274621, uint32_t(1)); }); }); ({ const Value t274623[] = {Value(function(w19759, "", 1, {}, 2))}; invoke(t274622, NM(208), SITE(182145), t274623, uint32_t(1)); }); }); truthy(t274624) ? t274624 : listed({Value(104.0), Value(112.0), Value(80.0)}); }); Value pick7_113145 = ({ Value t274626; t274626 = ({ const Value t274628 = ({ Value t274627 = G.GO3_5543; element(t274627, get(get(self, NM(76), SITE(182146)), NM(104), SITE(182147))); }); if (t274628.none()) goto L274625; ({ const Value t274629[] = {Value(function(w19760, "", 1, {C7_113143}, 2))}; invoke(t274628, NM(208), SITE(182148), t274629, uint32_t(1)); }); }); L274625: t274626; });
(void)({ const double t274630 = (truthy(get(f3_113050, NM(62), SITE(182149))) ? (num(H7_113057) * 0.42) : ((num(add(Value(Jmin(112.0, (num(H7_113057) * 0.3))), H7_113057)) - info_113055) / 2.0)); set(c2_113142, NM(58), Value(t274630), SITE(182150)); t274630; });
double lies4_113146 = Jmin(0.92, num(({ const Value t274631 = get(r4_113062, NM(613), SITE(182151)); truthy(t274631) ? t274631 : Value(0.0); }))); Value soil_113147 = ((lies4_113146 > 0.02) ? ({ const Value t274632 = q2_113144; ({ const Value t274633[] = {Value(function(w19761, "", 2, {Value(lies4_113146)}, 2))}; invoke(t274632, NM(16), SITE(182152), t274633, uint32_t(1)); }); }) : q2_113144);
(void)({ const Value t274634 = c2_113142; ({ const Value t274635[] = {x_113044, box11_113060, get(r4_113062, NM(189), SITE(182153)), ({ Value t274637; t274637 = ({ const Value t274638 = get(r4_113062, NM(189), SITE(182154)); if (t274638.none()) goto L274636; const Value t274639 = get(t274638, NM(193), SITE(182155)); if (t274639.none()) goto L274636; ({ const Value t274640[] = {soil_113147}; call(t274639, t274638, t274640, uint32_t(1)); }); }); L274636: t274637; }), ({ const Value t274644 = ({ Value t274642; t274642 = ({ const Value t274643 = get(self, NM(1595), SITE(182156)); if (t274643.none()) goto L274641; get(t274643, NM(579), SITE(182157)); }); L274641: t274642; }); !t274644.none() ? t274644 : Value((truthy(get(f3_113050, NM(62), SITE(182158))) ? 0.3 : 0.5)); }), ({ const Value t274657 = ({ const Value t274656 = ({ const Value t274655 = ({ Value t274646; t274646 = get(({ const Value t274647 = get(self, NM(2528), SITE(182159)); if (t274647.none()) goto L274645; get(t274647, NM(1830), SITE(182160)); }), NM(91), SITE(182161)); L274645: t274646; }); truthy(t274655) ? t274655 : (truthy(({ const Value t274654 = ({ const Value t274652 = get(self, NM(4193), SITE(182163)); !truthy(t274652) ? t274652 : Value(({ Value t274651 = element(get(self, NM(4193), SITE(182164)), 2.0); equal(t274651, get(get(self, NM(76), SITE(182165)), NM(104), SITE(182166))); })); }); !truthy(t274654) ? t274654 : Value((std::fabs(({ Value t274653 = element(get(self, NM(4193), SITE(182167)), 0.0); (num(t274653) - num(get(self, NM(1911), SITE(182168)))); })) < 60.0)); })) ? element(get(self, NM(4193), SITE(182162)), 1.0) : ({ Value t274649; t274649 = ({ const Value t274650 = pick7_113145; if (t274650.none()) goto L274648; element(t274650, 1.0); }); L274648: t274649; })); }); truthy(t274656) ? t274656 : get(get(C7_113143, NM(329), SITE(182169)), NM(91), SITE(182170)); }); truthy(t274657) ? t274657 : TX(2); }), Value(Jmod(num(get(C7_113143, NM(486), SITE(182171))), 9973.0)), get(c2_113142, NM(58), SITE(182172))}; invoke(t274634, NM(451), SITE(182173), t274635, uint32_t(8)); }); });
}
}
}
(void)({ const Value t274658 = get(r4_113062, NM(188), SITE(182174)); set(self, NM(4198), t274658, SITE(182175)); t274658; });
(void)({ const bool t274660 = ({ Value t274659 = get(r4_113062, NM(1522), SITE(182176)); less(t274659, Value((truthy(get(self, NM(65), SITE(182177))) ? 0.12 : 0.3)), 1); }); set(self, NM(65), Value(t274660), SITE(182178)); t274660; });
(void)({ const Value t274661 = get(r4_113062, NM(1522), SITE(182179)); set(self, NM(1522), t274661, SITE(182180)); t274661; });
(void)({ const Value t274663 = (truthy(get(r4_113062, NM(189), SITE(182184))) ? ({ const Value t274662[] = {get(r4_113062, NM(189), SITE(182181)), get(self, NM(500), SITE(182182)), get(self, NM(1911), SITE(182183))}; call(G.within_349, undefined, t274662, uint32_t(3)); }) : null); set(self, NM(756), t274663, SITE(182185)); t274663; });
(void)({ const Value t274664 = get(r4_113062, NM(190), SITE(182186)); set(self, NM(190), t274664, SITE(182187)); t274664; });
(void)({ const Value t274665 = get(r4_113062, NM(372), SITE(182188)); set(self, NM(372), t274665, SITE(182189)); t274665; });
(void)({ const Value t274666 = get(r4_113062, NM(66), SITE(182190)); set(self, NM(66), t274666, SITE(182191)); t274666; });
(void)({ const Value t274669 = ({ const Value t274668 = self; Value t274667 = get(t274668, NM(2185), SITE(182192)); if (!truthy(t274667)) { t274667 = construct(G.RoadFeel_5538, nullptr, uint32_t(0)); set(t274668, NM(2185), t274667, SITE(182193)); } t274667; }); ({ const Value t274670[] = {made(SHAPE(2758), {get(self, NM(500), SITE(182194)), get(r4_113062, NM(501), SITE(182195)), get(self, NM(1911), SITE(182196)), ({ const Value t274671 = get(t_113043, NM(1519), SITE(182197)); !t274671.none() ? t274671 : Value((num(get(t_113043, NM(1991), SITE(182198))) / 3.6)); }), Value(({ Value t274675 = get(({ const Value t274672 = get(element(G.ART2_708, i_113047), NM(236), SITE(182199)); ({ const Value t274673[] = {Value((-1.0))}; invoke(t274672, NM(81), SITE(182200), t274673, uint32_t(1)); }); }), NM(7), SITE(182201)); (num(t274675) - (num(({ Value t274674 = get(element(G.ART2_708, i_113047), NM(166), SITE(182202)); add(t274674, get(element(G.ART2_708, i_113047), NM(394), SITE(182203))); })) / 2.0)); })), get(self, NM(4219), SITE(182204)), ({ Value t274677; t274677 = ({ const Value t274678 = get(get(self, NM(2201), SITE(182205)), NM(186), SITE(182206)); if (t274678.none()) goto L274676; get(t274678, NM(2689), SITE(182207)); }); L274676: t274677; }), get(get(self, NM(2201), SITE(182208)), NM(435), SITE(182209)), ({ const Value t274679 = get(get(self, NM(2201), SITE(182210)), NM(271), SITE(182211)); truthy(t274679) ? t274679 : Value(0.0); }), Value(less(get(g_113048, NM(702), SITE(182212)), Value(2.0), 1)), get(({ const Value t274680[] = {get(self, NM(500), SITE(182213))}; call(G.liveOf_2669, undefined, t274680, uint32_t(1)); }), NM(827), SITE(182214)), get(r4_113062, NM(613), SITE(182215)), get(get(r4_113062, NM(501), SITE(182216)), NM(754), SITE(182217)), Value((less(get(get(self, NM(1098), SITE(182218)), NM(442), SITE(182219)), Value(0.4), 1) || !!truthy(get(self, NM(143), SITE(182220))))), (truthy(get(self, NM(143), SITE(182222))) ? null : get(self, NM(1098), SITE(182221)))}), Value(function(w19762, "", 2, {self}, 2))}; invoke(t274669, NM(681), SITE(182223), t274670, uint32_t(2)); }); });
{
Value A3_113155 = get(self, NM(756), SITE(182224)); double l2_113156 = (truthy(A3_113155) ? (num(({ Value t274682 = ({ Value t274681 = element(A3_113155, 0.0); add(t274681, element(A3_113155, 1.0)); }); add(t274682, element(A3_113155, 2.0)); })) / 3.0) : 0.0); double p_113157 = (l2_113156 * ({ Value t274700 = ({ const Value t274683 = get(r4_113062, NM(613), SITE(182225)); truthy(t274683) ? t274683 : Value(0.0); }); Value t274701 = ({ const Value t274687 = ({ Value t274685; t274685 = ({ const Value t274686 = get(r4_113062, NM(189), SITE(182226)); if (t274686.none()) goto L274684; get(t274686, NM(1246), SITE(182227)); }); L274684: t274685; }); truthy(t274687) ? t274687 : Value(0.0); }); Value t274702 = ({ const Value t274688 = get(get(r4_113062, NM(501), SITE(182228)), NM(534), SITE(182229)); truthy(t274688) ? t274688 : Value(0.0); }); double t274703 = (truthy(({ Value t274690; t274690 = ({ const Value t274692 = ({ const Value t274691 = get(get(get(self, NM(500), SITE(182230)), NM(104), SITE(182231)), NM(675), SITE(182232)); if (t274691.none()) goto L274689; element(t274691, get(get(r4_113062, NM(501), SITE(182233)), NM(650), SITE(182234))); }); if (t274692.none()) goto L274689; get(t274692, NM(744), SITE(182235)); }); L274689: t274690; })) ? 0.7 : 0.0); double t274704 = (truthy(get(get(get(self, NM(500), SITE(182236)), NM(104), SITE(182237)), NM(1064), SITE(182238))) ? 0.9 : 0.0); Jmax(Jmax(Jmax(Jmax(Jmax(Jmax(num(t274700), num(t274701)), num(t274702)), t274703), t274704), num(({ const Value t274699 = ({ const Value t274698 = ({ const Value t274694 = get(self, NM(1849), SITE(182239)); !truthy(t274694) ? t274694 : Value(equal(get(({ const Value t274693 = get(self, NM(3849), SITE(182240)); invoke(t274693, NM(4189), SITE(182241), nullptr, uint32_t(0)); }), NM(956), SITE(182242)), Value(1.0))); }); !truthy(t274698) ? t274698 : ({ Value t274696; t274696 = ({ const Value t274697 = get(self, NM(1595), SITE(182243)); if (t274697.none()) goto L274695; get(t274697, NM(1223), SITE(182244)); }); L274695: t274696; }); }); truthy(t274699) ? t274699 : Value(0.0); }))), 0.3); }));
(void)({ const Value t274705 = G.EYE_113; const Value t274707 = get(t274705, NM(36), SITE(182245)); const Value t274708 = add(t274707, Value((({ Value t274710 = ({ const Value t274709[] = {Value(((p_113157 - 0.3) / 0.2))}; call(G.clamp35_5551, undefined, t274709, uint32_t(1)); }); (num(t274710) - num(get(G.EYE_113, NM(36), SITE(182246)))); }) * 0.06))); set(t274705, NM(36), t274708, SITE(182247)); t274708; });
(void)({ const double t274711 = p_113157; set(self, NM(323), Value(t274711), SITE(182248)); t274711; });
Value B14_113158 = get(get(global(NM(5), SITE(182249)), NM(6), SITE(182250)), NM(18), SITE(182251)); Value on14_113159 = ({ const Value t274712 = B14_113158; ({ const Value t274713[] = {TX(290)}; invoke(t274712, NM(2081), SITE(182252), t274713, uint32_t(1)); }); });
if ((truthy(on14_113159) ? less(get(G.EYE_113, NM(36), SITE(182253)), Value(0.35), 0) : less(get(G.EYE_113, NM(36), SITE(182254)), Value(0.65), 1))) {
(void)({ const Value t274714 = B14_113158; ({ const Value t274715[] = {TX(290), Value(!truthy(on14_113159))}; invoke(t274714, NM(19), SITE(182255), t274715, uint32_t(2)); }); });
}
}
(void)({ const Value t274717 = ({ const Value t274716 = get(get(r4_113062, NM(501), SITE(182256)), NM(754), SITE(182257)); truthy(t274716) ? t274716 : Value(0.0); }); set(self, NM(4208), t274717, SITE(182258)); t274717; });
(void)({ const Value t274719 = ({ const Value t274718 = get(r4_113062, NM(613), SITE(182259)); truthy(t274718) ? t274718 : Value(0.0); }); set(self, NM(4209), t274719, SITE(182260)); t274719; });
(void)({ const Value t274720 = get(get(r4_113062, NM(501), SITE(182261)), NM(92), SITE(182262)); set(self, NM(92), t274720, SITE(182263)); t274720; });
(void)({ const bool t274721 = !!truthy(get(get(r4_113062, NM(501), SITE(182264)), NM(751), SITE(182265))); set(self, NM(590), Value(t274721), SITE(182266)); t274721; });
(void)({ const bool t274722 = !!truthy(get(get(r4_113062, NM(501), SITE(182267)), NM(720), SITE(182268))); set(self, NM(720), Value(t274722), SITE(182269)); t274722; });
Value o_113063 = ({ const Value t274723 = get(self, NM(500), SITE(182270)); ({ const Value t274724[] = {get(self, NM(1911), SITE(182271)), get(self, NM(488), SITE(182272))}; invoke(t274723, NM(81), SITE(182273), t274724, uint32_t(2)); }); }); double hh_113064 = std::floor(Jmod(num(get(self, NM(488), SITE(182274))), 24.0)); double mm_113065 = std::floor((Jmod(num(get(self, NM(488), SITE(182275))), 1.0) * 60.0)); double y_113066 = (({ double t274725 = ((num(H7_113057) - num(lie2_113056)) - info_113055); (t274725 - (truthy(get(f3_113050, NM(62), SITE(182277))) ? (num(get(f3_113050, NM(3853), SITE(182276))) - info_113055) : 0.0)); }) + 12.0); Value up6_113067 = ({ const Value t274726 = self; ({ const Value t274727[] = {Value((num(get(o_113063, NM(674), SITE(182278))) * 100.0))}; invoke(t274726, NM(700), SITE(182279), t274727, uint32_t(1)); }); });
(void)({ const Value t274728 = TX(13); set(x_113044, NM(31), t274728, SITE(182280)); t274728; });
{

{
double go4_113167 = (truthy(get(self, NM(530), SITE(182281))) ? 0.3 : 1.0);
(void)({ const Value t274731 = (({ Value t274730 = get(self, NM(1052), SITE(182284)); equal(t274730, ({ 0.0; undefined; })); }) ? Value(go4_113167) : ({ Value t274729 = get(self, NM(1052), SITE(182282)); add(t274729, Value(((go4_113167 - num(get(self, NM(1052), SITE(182283)))) * 0.08))); })); set(self, NM(1052), t274731, SITE(182285)); t274731; });
}
if (truthy(get(f3_113050, NM(13), SITE(182286)))) {
(void)({ double t274733 = ({ Value t274732 = add(get(f3_113050, NM(13), SITE(182287)), Value(34.0)); (num(t274732) * (0.35 + (0.3 * num(get(self, NM(1052), SITE(182288)))))); }); f19764(0.0, Value(t274733), (0.5 * num(get(self, NM(1052), SITE(182289)))), Value(0.0), x_113044, w_113045); });
}
if (truthy(({ const Value t274736 = ({ const Value t274735 = ({ const double t274734 = foot8_113058; !truthy(t274734) ? Value(t274734) : Value(less(much2_113051, Value(3.0), 0)); }); !truthy(t274735) ? t274735 : get(self, NM(1849), SITE(182290)); }); !truthy(t274736) ? t274736 : Value(equal(get(g_113048, NM(956), SITE(182291)), Value(1.0))); }))) {
{
double s2_113168 = ((num(H7_113057) - num(get(f3_113050, NM(3853), SITE(182292)))) - 14.0);
(void)f19764((s2_113168 - 40.0), Value(s2_113168), 0.0, Value(0.56), x_113044, w_113045);
(void)f19764(s2_113168, H7_113057, 0.56, Value(0.82), x_113044, w_113045);
}
} else {
if (truthy(foot8_113058)) {
(void)({ double t274737 = (num(H7_113057) - foot8_113058); f19764(t274737, H7_113057, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(530), SITE(182293))) ? 0.0 : 0.5))}), much2_113051), x_113044, w_113045); });
} else {
if (truthy(info_113055)) {
{
double a2_113169 = (truthy(({ const Value t274738 = get(self, NM(1849), SITE(182294)); !truthy(t274738) ? t274738 : Value(equal(get(g_113048, NM(956), SITE(182295)), Value(1.0))); })) ? 0.86 : 0.62);
(void)({ double t274739 = ((num(H7_113057) - info_113055) - 22.0); f19764(t274739, Value((num(H7_113057) - info_113055)), 0.0, Value(a2_113169), x_113044, w_113045); });
(void)({ const Value t274740 = glue({TX(21), Value(a2_113169), TX(22)}); set(x_113044, NM(27), t274740, SITE(182296)); t274740; });
(void)({ const Value t274741 = x_113044; ({ const Value t274742[] = {Value(0.0), Value((num(H7_113057) - info_113055)), w_113045, Value(info_113055)}; invoke(t274741, NM(46), SITE(182297), t274742, uint32_t(4)); }); });
}
}
}
}
{
(void)({ const Value t274747 = ({ const Value t274746 = ({ const Value t274745 = call(G.eights_108, undefined, nullptr, uint32_t(0)); !truthy(t274745) ? t274745 : Value(!truthy(({ const Value t274743 = get(get(global(NM(5), SITE(182298)), NM(6), SITE(182299)), NM(18), SITE(182300)); ({ const Value t274744[] = {TX(2903)}; invoke(t274743, NM(2081), SITE(182301), t274744, uint32_t(1)); }); }))); }); !truthy(t274746) ? t274746 : Value((less(get(t_113043, NM(2000), SITE(182302)), Value(99.5), 0) || less(get(t_113043, NM(2007), SITE(182303)), Value(99.5), 0))); }); set(self, NM(4231), t274747, SITE(182304)); t274747; });
Value L5_113170 = ({ const Value t274748 = self; ({ const Value t274749[] = {f3_113050, w_113045, Value(y_113066), H7_113057}; invoke(t274748, NM(433), SITE(182305), t274749, uint32_t(4)); }); }); Value a2_113171 = (truthy(({ const Value t274752 = ({ const Value t274751 = get(f3_113050, NM(62), SITE(182307)); !truthy(t274751) ? t274751 : get(get(self, NM(76), SITE(182308)), NM(682), SITE(182309)); }); !truthy(t274752) ? t274752 : Value(less(much2_113051, Value(2.0), 0)); })) ? (truthy(L5_113170) ? Value(1.0) : ({ const Value t274750[] = {Value(((1.0 - num(get(self, NM(1052), SITE(182306)))) / 0.7))}; call(G.clamp35_5551, undefined, t274750, uint32_t(1)); })) : Value(0.0));
(void)({ const Value t274753 = L5_113170; set(self, NM(535), t274753, SITE(182310)); t274753; });
if (truthy(({ const Value t274760 = ({ const Value t274759 = ({ const Value t274756 = ({ const Value t274755 = ({ const Value t274754 = get(f3_113050, NM(62), SITE(182311)); !truthy(t274754) ? t274754 : Value(!truthy(much2_113051)); }); !truthy(t274755) ? t274755 : get(self, NM(1849), SITE(182312)); }); !truthy(t274756) ? t274756 : get(self, NM(1595), SITE(182313)); }); !truthy(t274759) ? t274759 : ({ const Value t274757 = get(get(global(NM(5), SITE(182314)), NM(6), SITE(182315)), NM(18), SITE(182316)); ({ const Value t274758[] = {TX(5115)}; invoke(t274757, NM(2081), SITE(182317), t274758, uint32_t(1)); }); }); }); !truthy(t274760) ? t274760 : get(f3_113050, NM(4232), SITE(182318)); }))) {
{
Value m4_113172 = get(f3_113050, NM(4232), SITE(182319));
(void)({ double t274762 = (num(get(m4_113172, NM(12), SITE(182320))) - 12.0); double t274763 = ({ Value t274761 = get(m4_113172, NM(2080), SITE(182321)); (num(t274761) - (truthy(get(f3_113050, NM(137), SITE(182322))) ? 80.0 : 114.0)); }); Value t274764 = add(get(m4_113172, NM(595), SITE(182323)), Value(12.0)); f7(x_113044, t274762, t274763, t274764, add(get(m4_113172, NM(2080), SITE(182324)), Value(6.0)), MISSING); });
}
}
if (less(a2_113171, Value(0.02), 1)) {
{
(void)({ const Value t274765 = x_113044; invoke(t274765, NM(35), SITE(182325), nullptr, uint32_t(0)); });
(void)({ const Value t274766 = a2_113171; set(x_113044, NM(30), t274766, SITE(182326)); t274766; });
if (truthy(({ const Value t274769 = L5_113170; !truthy(t274769) ? t274769 : ({ const Value t274767 = get(get(global(NM(5), SITE(182327)), NM(6), SITE(182328)), NM(18), SITE(182329)); ({ const Value t274768[] = {TX(5115)}; invoke(t274767, NM(2081), SITE(182330), t274768, uint32_t(1)); }); }); }))) {
(void)({ double t274772 = (num(get(L5_113170, NM(7), SITE(182331))) - 12.0); double t274773 = (num(get(L5_113170, NM(8), SITE(182332))) - 4.0); Value t274774 = add(({ Value t274770 = get(L5_113170, NM(7), SITE(182333)); add(t274770, get(L5_113170, NM(4), SITE(182334))); }), Value(12.0)); f7(x_113044, t274772, t274773, t274774, add(({ Value t274771 = get(L5_113170, NM(8), SITE(182335)); add(t274771, get(L5_113170, NM(140), SITE(182336))); }), Value(4.0)), MISSING); });
}
(void)({ const Value t274775 = self; ({ const Value t274776[] = {x_113044, ({ const Value t274777 = L5_113170; truthy(t274777) ? t274777 : made(SHAPE(2233), {Value((num(w_113045) * 0.22)), Value(1.0), Value((num(w_113045) * 0.56)), Value(48.0)}); }), get(self, NM(500), SITE(182337)), made(SHAPE(2759), {get(self, NM(1911), SITE(182338)), get(self, NM(488), SITE(182339)), Value(((mph_113049 ? 10.0 : 8.0) * (truthy(({ const Value t274778 = L5_113170; !truthy(t274778) ? t274778 : Value(less(get(L5_113170, NM(4), SITE(182341)), Value(300.0), 0)); })) ? (less(get(L5_113170, NM(4), SITE(182340)), Value(160.0), 0) ? 0.5 : 0.75) : 1.0))), (mph_113049 ? TX(1106) : ({ 0.0; undefined; })), Value(1.0)})}; invoke(t274775, NM(4236), SITE(182342), t274776, uint32_t(4)); }); });
(void)({ const Value t274779 = x_113044; invoke(t274779, NM(40), SITE(182343), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_113051, Value(2.0), 0)) {
(void)({ const Value t274780 = self; ({ const Value t274781[] = {x_113044, (truthy(get(f3_113050, NM(62), SITE(182346))) ? Value(((2.0 * num(get(get(self, NM(1044), SITE(182344)), NM(7), SITE(182345)))) + 40.0)) : w_113045), Value((truthy(get(f3_113050, NM(62), SITE(182349))) ? (num(get(get(self, NM(1044), SITE(182347)), NM(8), SITE(182348))) - 12.0) : (y_113066 - (truthy(much2_113051) ? 44.0 : 66.0))))}; invoke(t274780, NM(4240), SITE(182350), t274781, uint32_t(3)); }); });
}
if ((!truthy(get(f3_113050, NM(62), SITE(182351))) && less(much2_113051, Value(3.0), 0))) {
{
double top3_113173 = ({ double t274783 = ((num(H7_113057) - info_113055) - 8.0); (t274783 - (truthy(({ const Value t274782 = get(self, NM(2528), SITE(182352)); !truthy(t274782) ? t274782 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); })) ? 36.0 : 0.0)); }); Value in__113174 = (truthy(({ const Value t274790 = ({ const Value t274785 = get(get(global(NM(5), SITE(182354)), NM(6), SITE(182355)), NM(18), SITE(182356)); ({ const Value t274786[] = {TX(5115)}; invoke(t274785, NM(2081), SITE(182357), t274786, uint32_t(1)); }); }); !truthy(t274790) ? t274790 : ({ Value t274788; t274788 = ({ const Value t274789 = get(self, NM(1595), SITE(182358)); if (t274789.none()) goto L274787; get(t274789, NM(2629), SITE(182359)); }); L274787: t274788; }); })) ? ({ const Value t274784[] = {get(self, NM(1595), SITE(182353)), Value(0.0), w_113045}; call(G.crest_47, undefined, t274784, uint32_t(3)); }) : Value(9999.0)); double lane3_113175 = (num(({ const Value t274791 = get(st6_113059, NM(433), SITE(182360)); !t274791.none() ? t274791 : Value(0.9); })) * num(H7_113057)); double car3_113176 = ((!truthy(get(self, NM(1849), SITE(182363))) && (lane3_113175 > (top3_113173 - 24.0))) ? ((lane3_113175 - ({ Value t274793 = get(element(G.ART2_708, i_113047), NM(42), SITE(182361)); (num(t274793) * num(({ const Value t274792 = get(self, NM(4198), SITE(182362)); truthy(t274792) ? t274792 : Value(14.0); }))); })) - 12.0) : top3_113173);
(void)({ const Value t274794[] = {Value((less(in__113174, Value(9000.0), 0) ? (num(in__113174) - 8.0) : car3_113176))}; call(G.tell_46, undefined, t274794, uint32_t(1)); });
}
}
if (truthy(({ const Value t274798 = ({ const Value t274795 = get(f3_113050, NM(62), SITE(182364)); !truthy(t274795) ? t274795 : Value(less(much2_113051, Value(3.0), 0)); }); !truthy(t274798) ? t274798 : Value(!truthy(({ const Value t274796 = get(get(global(NM(5), SITE(182365)), NM(6), SITE(182366)), NM(18), SITE(182367)); ({ const Value t274797[] = {TX(5115)}; invoke(t274796, NM(2081), SITE(182368), t274797, uint32_t(1)); }); }))); }))) {
(void)({ const Value t274799[] = {x_113044, w_113045, Value((num(h4_113046) * 0.38)), h4_113046, Value(({ double t274801 = (0.35 + (0.16 * num(({ const Value t274800 = get(G.HUD_71, NM(1444), SITE(182369)); truthy(t274800) ? t274800 : Value(0.0); })))); (t274801 * num(get(G.EYE_113, NM(36), SITE(182370)))); }))}; call(G.dusk_102, undefined, t274799, uint32_t(5)); });
}
Value soft9_113069 = (truthy(get(f3_113050, NM(62), SITE(182372))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(211), SITE(182371)));
(void)({ const Value t274803 = ({ const Value t274802[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t274802, uint32_t(2)); }); set(x_113044, NM(26), t274803, SITE(182373)); t274803; });
(void)({ const Value t274804 = TX(13); set(x_113044, NM(31), t274804, SITE(182374)); t274804; });
Value l_113070 = get(f3_113050, NM(117), SITE(182375)); double e_113071 = (num(w_113045) - num(get(f3_113050, NM(61), SITE(182376)))); double m3_113072 = (e_113071 - num(l_113070));
Value inside13_113073 = ({ const bool t274807 = !!truthy(get(self, NM(1595), SITE(182377))); !t274807 ? Value(t274807) : ({ const Value t274805 = get(get(global(NM(5), SITE(182378)), NM(6), SITE(182379)), NM(18), SITE(182380)); ({ const Value t274806[] = {TX(5115)}; invoke(t274805, NM(2081), SITE(182381), t274806, uint32_t(1)); }); }); });
Value trip4_113074 = (({ Value t274811 = get(self, NM(792), SITE(182386)); less(t274811, get(self, NM(2590), SITE(182387)), 1); }) ? glue({({ const Value t274809 = Value(f19763(Value(({ Value t274808 = get(self, NM(792), SITE(182382)); (num(t274808) - num(get(self, NM(2590), SITE(182383)))); })), mph_113049)); ({ const Value t274810[] = {Value(1.0)}; invoke(t274809, NM(437), SITE(182384), t274810, uint32_t(1)); }); }), TX(67), (mph_113049 ? TX(1251) : TX(762)), TX(2640)}) : (truthy(get(self, NM(792), SITE(182385))) ? TX(3485) : TX(2))); Value TRIP0_113075 = TX(14735);
Value lay5_113076 = Value(function(w19765, "lay5", 2, {l_113070, x_113044, Value(e_113071), inside13_113073, Value(reinterpret_cast<uint64_t>(wedge2_113079), 0), soft9_113069, Value(reinterpret_cast<uint64_t>(pour_113086), 0), Value(reinterpret_cast<uint64_t>(fuel2_113087), 0), Value(reinterpret_cast<uint64_t>(level2_113089), 0), self}, 2));

Value peak3_113078 = Value(function(w19775, "peak3", 2, {x_113044, soft9_113069}, 2));
if ((std::fabs(num(up6_113067)) > 0.4)) {
(void)({ const bool t274812 = less(up6_113067, Value(0.0), 0); set(self, NM(1257), Value(t274812), SITE(182388)); t274812; });
}
wedge2_113079->v = Value(function(w19776, "wedge2", 2, {x_113044, soft9_113069, self}, 2));
bool narrow2_113080 = (m3_113072 < 380.0);
if (narrow2_113080) {
(void)({ const Value t274814 = ({ const Value t274813[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t274813, uint32_t(2)); }); set(x_113044, NM(26), t274814, SITE(182389)); t274814; });
}
Value ft_113081 = (mph_113049 ? TX(2994) : TX(249)); Value len3_113082 = (mph_113049 ? TX(1251) : TX(762)); Value limit_113083 = (truthy(get(o_113063, NM(733), SITE(182392))) ? glue({TX(14736), (mph_113049 ? Value((Jround(((num(get(o_113063, NM(733), SITE(182390))) / 1.609) / 5.0)) * 5.0)) : get(o_113063, NM(733), SITE(182391)))}) : TX(14737)); Value dry6_113084 = (truthy(({ const Value t274816 = ({ const Value t274815 = get(t_113043, NM(2695), SITE(182394)); truthy(t274815) ? t274815 : Value(less(get(t_113043, NM(2615), SITE(182395)), Value(30.0), 0)); }); !truthy(t274816) ? t274816 : Value(less(get(t_113043, NM(2615), SITE(182396)), Value(0.0), 3)); })) ? glue({TX(14738), Value(Jround(f19763(Value((num(get(t_113043, NM(2615), SITE(182393))) * 1000.0)), mph_113049))), TX(67), len3_113082}) : TX(2));
if ((f19763(Value((num(get(t_113043, NM(2615), SITE(182397))) * 1000.0)), mph_113049) > 990.0)) {
(void)({ const Value t274817 = i_113047; set(self, NM(4241), t274817, SITE(182398)); t274817; });
}
bool long4_113085 = equal(get(self, NM(4241), SITE(182399)), i_113047);
pour_113086->v = Value((less(get(self, NM(1267), SITE(182400)), Value(0.0), 1) && less(get(t_113043, NM(2584), SITE(182401)), Value(0.0), 1))); fuel2_113087->v = glue({TX(14739), ({ const Value t274818[] = {get(t_113043, NM(2584), SITE(182402))}; call(G.litres_90, undefined, t274818, uint32_t(1)); }), TX(67), ({ const Value t274819 = G.U_21; ({ const Value t274820[] = {TX(5322)}; invoke(t274819, NM(91), SITE(182403), t274820, uint32_t(1)); }); })}); Value FUEL0_113088 = glue({TX(14740), ({ const Value t274821 = G.U_21; ({ const Value t274822[] = {TX(5322)}; invoke(t274821, NM(91), SITE(182404), t274822, uint32_t(1)); }); })}); level2_113089->v = Value(function(w19777, "level2", 2, {x_113044, FUEL0_113088, t_113043, self}, 2));
Value top__113091 = (truthy(get(o_113063, NM(733), SITE(182407))) ? (mph_113049 ? Value((Jround(((num(get(o_113063, NM(733), SITE(182405))) / 1.609) / 5.0)) * 5.0)) : get(o_113063, NM(733), SITE(182406))) : Value(0.0)); bool over25_113092 = (less(top__113091, Value(0.0), 1) && ({ double t274825 = ({ double t274824 = std::fabs(num(({ const Value t274823 = get(t_113043, NM(1991), SITE(182408)); truthy(t274823) ? t274823 : Value(0.0); }))); (t274824 * num(get(G.U_21, NM(152), SITE(182409)))); }); (t274825 > ((num(top__113091) * 1.03) + 1.0)); })); Value S44_113093 = get(G.HUD_71, NM(1173), SITE(182410));
(void)({ const Value t274826 = top__113091; set(S44_113093, NM(13), t274826, SITE(182411)); t274826; });
(void)({ const bool t274827 = (mph_113049 && (equal(get(G.U_21, NM(1221), SITE(182412)), Value(1.0)) || equal(get(get(get(self, NM(500), SITE(182413)), NM(104), SITE(182414)), NM(1427), SITE(182415)), TX(758)))); set(S44_113093, NM(2665), Value(t274827), SITE(182416)); t274827; });
(void)({ const bool t274832 = (truthy(get(self, NM(2528), SITE(182421))) ? !!truthy(({ Value t274829; t274829 = ({ const Value t274831 = ({ const Value t274830 = get(get(self, NM(2528), SITE(182417)), NM(653), SITE(182418)); if (t274830.none()) goto L274828; get(t274830, NM(806), SITE(182419)); }); if (t274831.none()) goto L274828; get(t274831, NM(845), SITE(182420)); }); L274828: t274829; })) : over25_113092); set(S44_113093, NM(159), Value(t274832), SITE(182422)); t274832; });
(void)({ const bool t274833 = !!truthy(dry6_113084); set(S44_113093, NM(433), Value(t274833), SITE(182423)); t274833; });
(void)({ const Value t274834 = pour_113086->v; set(S44_113093, NM(1267), t274834, SITE(182424)); t274834; });
(void)({ const double t274838 = ({ Value t274837 = get(t_113043, NM(2584), SITE(182425)); (num(t274837) / num(({ const Value t274836 = ({ const Value t274835 = get(self, NM(775), SITE(182426)); truthy(t274835) ? t274835 : get(t_113043, NM(2584), SITE(182427)); }); truthy(t274836) ? t274836 : Value(1.0); }))); }); set(S44_113093, NM(280), Value(t274838), SITE(182428)); t274838; });
(void)({ const bool t274839 = long4_113085; set(S44_113093, NM(282), Value(t274839), SITE(182429)); t274839; });
(void)({ const Value t274840 = (less(get(t_113043, NM(2615), SITE(182432)), Value(0.0), 1) ? Value(toStr(Value(Jround(f19763(Value((num(get(t_113043, NM(2615), SITE(182430))) * 1000.0)), mph_113049))))) : (less(get(t_113043, NM(2584), SITE(182431)), Value(0.0), 1) ? TX(2919) : TX(10))); set(S44_113093, NM(2615), t274840, SITE(182433)); t274840; });
(void)({ const Value t274841 = len3_113082; set(S44_113093, NM(85), t274841, SITE(182434)); t274841; });
(void)({ const Value t274845 = (truthy(get(self, NM(792), SITE(182439))) ? listed({TX(2900), ({ const Value t274843 = Value(Jmax(0.0, f19763(Value(({ Value t274842 = get(self, NM(792), SITE(182435)); (num(t274842) - num(get(self, NM(2590), SITE(182436)))); })), mph_113049))); ({ const Value t274844[] = {Value(1.0)}; invoke(t274843, NM(437), SITE(182437), t274844, uint32_t(1)); }); }), len3_113082, get(G.C_30, NM(39), SITE(182438)), TX(2901)}) : null); set(S44_113093, NM(792), t274845, SITE(182440)); t274845; });
{
Value k_113217 = get(self, NM(113), SITE(182441)); Value s2_113218 = get(self, NM(1911), SITE(182442));
if (((((!truthy(k_113217) || ({ Value t274846 = get(k_113217, NM(4), SITE(182443)); !equal(t274846, get(self, NM(500), SITE(182444))); })) || less(s2_113218, get(k_113217, NM(103), SITE(182445)), 1)) || less(s2_113218, Value((num(get(k_113217, NM(123), SITE(182446))) - 50.0)), 0)) || (less(get(k_113217, NM(103), SITE(182447)), Value(100000000.0), 1) && less(s2_113218, add(get(k_113217, NM(123), SITE(182448)), Value(5000.0)), 1)))) {
{
Value q2_113221 = ({ const Value t274847 = get(self, NM(500), SITE(182449)); ({ const Value t274848[] = {s2_113218, TX(54)}; invoke(t274847, NM(682), SITE(182450), t274848, uint32_t(2)); }); });
(void)({ const Value t274849 = made(SHAPE(2760), {get(self, NM(500), SITE(182451)), s2_113218, (truthy(q2_113221) ? get(q2_113221, NM(103), SITE(182452)) : Value(1000000000.0))}); set(self, NM(113), t274849, SITE(182453)); t274849; });
}
}
double m4_113219 = (num(get(get(self, NM(113), SITE(182454)), NM(103), SITE(182455))) - num(s2_113218)); double v_113220 = f19763(Value(m4_113219), mph_113049);
(void)({ const Value t274852 = ((m4_113219 > 100000000.0) ? null : listed({TX(14741), ({ const Value t274850 = Value(v_113220); ({ const Value t274851[] = {Value(((v_113220 < 99.95) ? 1.0 : 0.0))}; invoke(t274850, NM(437), SITE(182456), t274851, uint32_t(1)); }); }), len3_113082, get(G.C_30, NM(39), SITE(182457)), TX(2901)})); set(S44_113093, NM(113), t274852, SITE(182458)); t274852; });
}
(void)({ const Value t274855 = glue({Value(hh_113064), TX(115), ({ const Value t274853 = Value(toStr(Value(mm_113065))); ({ const Value t274854[] = {Value(2.0), TX(10)}; invoke(t274853, NM(1194), SITE(182459), t274854, uint32_t(2)); }); })}); set(S44_113093, NM(502), t274855, SITE(182460)); t274855; });
(void)({ const Value t274858 = glue({(less(up6_113067, Value(0.5), 1) ? TX(2972) : (less(up6_113067, Value((-0.5)), 0) ? TX(5093) : TX(2))), ({ const Value t274856 = Value(std::fabs(num(up6_113067))); ({ const Value t274857[] = {Value(0.0)}; invoke(t274856, NM(437), SITE(182461), t274857, uint32_t(1)); }); })}); set(S44_113093, NM(700), t274858, SITE(182462)); t274858; });
{
Value q2_113222 = ({ const Value t274862 = ({ Value t274860; t274860 = ({ const Value t274861 = get(self, NM(4203), SITE(182463)); if (t274861.none()) goto L274859; get(t274861, NM(39), SITE(182464)); }); L274859: t274860; }); truthy(t274862) ? t274862 : TX(2); }); Value i2_113223 = ({ const Value t274863 = q2_113222; ({ const Value t274864[] = {TX(67)}; invoke(t274863, NM(229), SITE(182465), t274864, uint32_t(1)); }); });
(void)({ const Value t274869 = (less(i2_113223, Value(0.0), 1) ? listed({({ const Value t274865 = q2_113222; ({ const Value t274866[] = {Value(0.0), i2_113223}; invoke(t274865, NM(74), SITE(182466), t274866, uint32_t(2)); }); }), ({ const Value t274867 = q2_113222; ({ const Value t274868[] = {add(i2_113223, Value(1.0))}; invoke(t274867, NM(74), SITE(182467), t274868, uint32_t(1)); }); })}) : listed({TX(2919), TX(2)})); set(S44_113093, NM(219), t274869, SITE(182468)); t274869; });
}
(void)({ const Value t274870[] = {(truthy(get(self, NM(1849), SITE(182470))) ? get(g_113048, NM(956), SITE(182469)) : Value(0.0)), get(self, NM(1595), SITE(182471))}; call(G.glare_101, undefined, t274870, uint32_t(2)); });
if (truthy(({ const Value t274871 = call(G.few_83, undefined, nullptr, uint32_t(0)); !truthy(t274871) ? t274871 : get(f3_113050, NM(434), SITE(182472)); }))) {
(void)({ const Value t274872[] = {x_113044, w_113045, Value(({ double t274873 = (((num(h4_113046) - num(get(f3_113050, NM(434), SITE(182473)))) - (truthy(prof_113054) ? prof_113054 : 0.0)) - 30.0); (t274873 - (60.0 * num(get(G.HUD_71, NM(1444), SITE(182474))))); })), h4_113046, Value(({ double t274874 = (0.35 + (0.3 * num(get(G.HUD_71, NM(1444), SITE(182475))))); (t274874 * num(get(G.EYE_113, NM(36), SITE(182476)))); }))}; call(G.dusk_102, undefined, t274872, uint32_t(5)); });
}
Value own9_113094 = (truthy(({ const bool t274885 = equal(much2_113051, Value(1.0)); !t274885 ? Value(t274885) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? get(f3_113050, NM(62), SITE(182486)) : inside13_113073); })) ? ({ const Value t274875[] = {({ const Value t274876 = get(self, NM(3849), SITE(182477)); invoke(t274876, NM(2430), SITE(182478), nullptr, uint32_t(0)); }), t_113043, ({ const Value t274878 = self; Value t274877 = get(t274878, NM(4237), SITE(182479)); if (!truthy(t274877)) { t274877 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t274878, NM(4237), t274877, SITE(182480)); } t274877; }), (truthy(inside13_113073) ? get((equal(({ Value t274883; t274883 = ({ const Value t274884 = get(self, NM(2322), SITE(182483)); if (t274884.none()) goto L274882; get(t274884, NM(495), SITE(182484)); }); L274882: t274883; }), i_113047) ? get(self, NM(2322), SITE(182481)) : ({ const Value t274881 = ({ Obj* t274879 = object(2); t274879->put(NM(495), i_113047); copyInto(t274879, ({ const Value t274880[] = {i_113047}; call(G.saying_223, undefined, t274880, uint32_t(1)); })); Value{t274879}; }); set(self, NM(2322), t274881, SITE(182482)); t274881; })), NM(112), SITE(182485)) : ({ 0.0; undefined; }))}; call(G.ownOf_97, undefined, t274875, uint32_t(4)); }) : Value(array()));
Value wordy_113095 = ({ const Value t274886 = own9_113094; ({ const Value t274887[] = {Value(function(w19779, "", 1, {}, 2))}; invoke(t274886, NM(16), SITE(182487), t274887, uint32_t(1)); }); }); Value oneway_113096 = listed({limit_113083, TX(14742), Value(0.0), (over25_113092 ? get(G.C_30, NM(32), SITE(182488)) : get(G.C_30, NM(39), SITE(182489)))}); Value tank3_113097 = listed({fuel2_113087->v, FUEL0_113088, Value(0.0), (truthy(pour_113086->v) ? TX(12) : (truthy(dry6_113084) ? get(G.C_30, NM(32), SITE(182490)) : Value(0.0)))});
double over__113098 = (truthy(({ const Value t274891 = ({ const Value t274890 = ({ const Value t274889 = get(f3_113050, NM(62), SITE(182493)); !truthy(t274889) ? t274889 : Value(!truthy(inside13_113073)); }); !truthy(t274890) ? t274890 : get(self, NM(1849), SITE(182494)); }); !truthy(t274891) ? t274891 : Value(equal(get(g_113048, NM(956), SITE(182495)), Value(0.0))); })) ? (less(w_113045, Value(700.0), 0) ? (truthy(get(f3_113050, NM(137), SITE(182491))) ? 0.0 : 18.0) : (truthy(({ const Value t274888 = get(f3_113050, NM(137), SITE(182492)); !truthy(t274888) ? t274888 : Value(equal(i_113047, Value(15.0))); })) ? 18.0 : 0.0)) : 0.0);
Value L0_113099 = (truthy(({ const Value t274899 = ({ const Value t274898 = get(f3_113050, NM(62), SITE(182500)); !truthy(t274898) ? t274898 : ({ const Value t274896 = get(get(global(NM(5), SITE(182501)), NM(6), SITE(182502)), NM(18), SITE(182503)); ({ const Value t274897[] = {TX(5115)}; invoke(t274896, NM(2081), SITE(182504), t274897, uint32_t(1)); }); }); }); !truthy(t274899) ? t274899 : get(self, NM(1595), SITE(182505)); })) ? Value(Jmin((e_113071 - 104.0), num(({ const Value t274892 = get(self, NM(1595), SITE(182496)); ({ const Value t274893[] = {({ Value t274894 = add(l_113070, Value(G.BIG_65)); add(t274894, Value((truthy(get(f3_113050, NM(137), SITE(182497))) ? 10.0 : 16.0))); }), Value((y_113066 - 11.0)), Value(e_113071), Value((y_113066 + 20.0))}; invoke(t274892, NM(735), SITE(182498), t274893, uint32_t(4)); }); })))) : ({ Value t274895 = add(l_113070, Value(G.BIG_65)); add(t274895, Value((truthy(get(f3_113050, NM(137), SITE(182499))) ? 10.0 : 16.0))); }));
Value seen4_113100 = ({ const Value t274907 = ({ const Value t274902 = get(f3_113050, NM(62), SITE(182506)); !truthy(t274902) ? t274902 : ({ const Value t274900 = get(get(global(NM(5), SITE(182507)), NM(6), SITE(182508)), NM(18), SITE(182509)); ({ const Value t274901[] = {TX(5115)}; invoke(t274900, NM(2081), SITE(182510), t274901, uint32_t(1)); }); }); }); !truthy(t274907) ? t274907 : Value(!!truthy(({ Value t274904; t274904 = ({ const Value t274905 = get(self, NM(1595), SITE(182511)); if (t274905.none()) goto L274903; ({ const Value t274906[] = {l_113070, Value((y_113066 - 14.0)), Value((num(add(l_113070, Value(G.BIG_65))) - 4.0)), Value((y_113066 + 18.0))}; invoke(t274905, NM(176), SITE(182512), t274906, uint32_t(4)); }); }); L274903: t274904; }))); });
Value inCab_113101 = ({ const Value t274912 = ({ const Value t274911 = ({ const Value t274908 = get(f3_113050, NM(62), SITE(182513)); !truthy(t274908) ? t274908 : Value(less(much2_113051, Value(3.0), 0)); }); !truthy(t274911) ? t274911 : ({ const Value t274909 = get(get(global(NM(5), SITE(182514)), NM(6), SITE(182515)), NM(18), SITE(182516)); ({ const Value t274910[] = {TX(5115)}; invoke(t274909, NM(2081), SITE(182517), t274910, uint32_t(1)); }); }); }); !truthy(t274912) ? t274912 : Value(!!truthy(get(self, NM(1595), SITE(182518)))); }); Value swift_113102 = (truthy(inCab_113101) ? Value(function(w19780, "", 0, {x_113044, seen4_113100, L0_113099, l_113070, Value(y_113066), Value(e_113071), t_113043, self}, 2)) : Value(function(w19781, "", 0, {f3_113050, seen4_113100, x_113044, t_113043, Value(e_113071), l_113070, Value(y_113066), Value(over__113098), self}, 2)));
if (truthy(get(self, NM(2528), SITE(182519)))) {
return ({ const Value t274913 = self; ({ const Value t274914[] = {x_113044, made(SHAPE(2761), {f3_113050, w_113045, h4_113046, H7_113057, Value(y_113066), l_113070, Value(e_113071), t_113043, i_113047, much2_113051, Value(prof_113054), inside13_113073, inCab_113101, swift_113102, L0_113099, Value(narrow2_113080), Value(over25_113092), lie2_113056})}; invoke(t274913, NM(1867), SITE(182520), t274914, uint32_t(2)); }); });
}
if (less(much2_113051, Value(2.0), 1)) {
return undefined;
}
Value time_113103 = glue({Value(hh_113064), TX(115), ({ const Value t274915 = Value(toStr(Value(mm_113065))); ({ const Value t274916[] = {Value(2.0), TX(10)}; invoke(t274915, NM(1194), SITE(182521), t274916, uint32_t(2)); }); })}); Value warm16_113104 = ({ const Value t274917 = G.U_21; ({ const Value t274918[] = {TX(5297), ({ const Value t274924 = ({ Value t274920; t274920 = ({ const Value t274921 = get(get(self, NM(500), SITE(182522)), NM(104), SITE(182523)); const Value t274922 = get(t274921, NM(4242), SITE(182524)); if (t274922.none()) goto L274919; ({ const Value t274923[] = {get(self, NM(500), SITE(182525)), get(self, NM(1911), SITE(182526)), get(self, NM(488), SITE(182527))}; call(t274922, t274921, t274923, uint32_t(3)); }); }); L274919: t274920; }); !t274924.none() ? t274924 : get(o_113063, NM(490), SITE(182528)); })}; invoke(t274917, NM(103), SITE(182529), t274918, uint32_t(2)); }); }); Value range3_113105 = (less(get(t_113043, NM(2615), SITE(182531)), Value(0.0), 1) ? glue({TX(14738), Value(Jround(f19763(Value((num(get(t_113043, NM(2615), SITE(182530))) * 1000.0)), mph_113049))), TX(67), len3_113082}) : TX(2)); Value RANGE0_113106 = glue({TX(14738), (long4_113085 ? TX(5447) : TX(2914)), TX(67), len3_113082}); Value high4_113107 = glue({Value(Jround((num(get(o_113063, NM(42), SITE(182532))) * (mph_113049 ? 3.2808 : 1.0)))), TX(67), ft_113081}); Value tilt2_113108 = glue({(less(up6_113067, Value(0.05), 1) ? TX(2972) : (less(up6_113067, Value((-0.05)), 0) ? TX(5093) : TX(2))), ({ const Value t274925 = Value(std::fabs(num(up6_113067))); ({ const Value t274926[] = {Value(1.0)}; invoke(t274925, NM(437), SITE(182533), t274926, uint32_t(1)); }); }), TX(2072)}); Value thirst3_113109 = (truthy(({ const Value t274932 = get(G.HUD_71, NM(2288), SITE(182536)); !truthy(t274932) ? t274932 : much2_113051; })) ? glue({TX(14743), element(({ const Value t274927[] = {t_113043}; call(G.nitrous_84, undefined, t274927, uint32_t(1)); }), 1.0), TX(2072)}) : ({ const Value t274931 = ({ Value t274929; t274929 = ({ const Value t274930 = get(self, NM(4203), SITE(182534)); if (t274930.none()) goto L274928; get(t274930, NM(39), SITE(182535)); }); L274928: t274929; }); truthy(t274931) ? t274931 : TX(2); })); Value THIRST0_113110 = ({ const Value t274935 = ({ const Value t274933 = G.U_21; ({ const Value t274934[] = {Value(88.8)}; invoke(t274933, NM(710), SITE(182537), t274934, uint32_t(1)); }); }); ({ const Value t274936[] = {regex(TX(14744), ""), TX(2901)}; invoke(t274935, NM(1654), SITE(182538), t274936, uint32_t(2)); }); }); Value low9_113111 = (truthy(dry6_113084) ? get(G.C_30, NM(32), SITE(182539)) : Value(0.0)); Value q1_113112 = ({ const Value t274937 = get(self, NM(2641), SITE(182540)); truthy(t274937) ? t274937 : Value(object()); }); double F12_113113 = (mph_113049 ? 60.0 : 100.0);
Value drinks_113114 = (((std::fabs(num(({ const Value t274940 = get(t_113043, NM(1991), SITE(182546)); truthy(t274940) ? t274940 : Value(0.0); }))) < 4.0) && !looseEqual(get(q1_113112, NM(219), SITE(182547)), null)) ? listed({glue({TX(14745), Value(F12_113113), TX(67), ({ const Value t274938 = get(q1_113112, NM(219), SITE(182541)); ({ const Value t274939[] = {Value((less(get(q1_113112, NM(219), SITE(182542)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t274938, NM(437), SITE(182543), t274939, uint32_t(1)); }); }), TX(2837)}), THIRST0_113110, Value(2.0), get(G.C_30, NM(39), SITE(182544))}) : listed({thirst3_113109, THIRST0_113110, Value(2.0), get(G.C_30, NM(39), SITE(182545))})); Value cabin2_113115 = listed({(less(much2_113051, Value(1.0), 1) ? ({ Arr* t274941 = array(3); t274941->push((truthy(get(S44_113093, NM(113), SITE(182550))) ? listed({glue({TX(14746), element(get(S44_113093, NM(113), SITE(182548)), 1.0), TX(67), len3_113082}), glue({TX(14747), len3_113082}), Value(1.0), get(G.C_30, NM(39), SITE(182549))}) : listed({TX(2), TX(2), Value(9.0)}))); t274941->push(listed({time_113103, TX(5449), Value(2.0), get(G.C_30, NM(39), SITE(182551))})); spread(t274941, (truthy(top__113091) ? listed({oneway_113096}) : Value(array()))); Value{t274941}; }) : (truthy(much2_113051) ? ({ Arr* t274942 = array(2); spread(t274942, wordy_113095); t274942->push(oneway_113096); Value{t274942}; }) : (truthy(trip4_113074) ? listed({listed({trip4_113074, TRIP0_113075, Value(0.0), get(G.C_30, NM(39), SITE(182552))}), oneway_113096}) : listed({listed({tilt2_113108, TX(14748), Value(3.0), Value(0.0), wedge2_113079->v}), drinks_113114, oneway_113096})))), listed({tank3_113097, (truthy(much2_113051) ? listed({thirst3_113109, THIRST0_113110, Value(3.0), get(G.C_30, NM(39), SITE(182553))}) : listed({time_113103, TX(5449), Value(3.0), get(G.C_30, NM(39), SITE(182554))})), listed({range3_113105, RANGE0_113106, Value(1.0), low9_113111})})});
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(get(f3_113050, NM(62), SITE(182555)))) {
{
(void)({ const Value t274943 = TX(15); set(x_113044, NM(37), t274943, SITE(182556)); t274943; });
(void)({ const double t274944 = 5.0; set(x_113044, NM(25), Value(t274944), SITE(182557)); t274944; });
Value tilt3_113228 = listed({TX(5457), get(S44_113093, NM(700), SITE(182558)), TX(5111), get(G.C_30, NM(39), SITE(182559)), TX(5458)}); Value now4_113229 = listed({TX(5456), element(get(S44_113093, NM(219), SITE(182560)), 0.0), ({ const Value t274945 = element(get(S44_113093, NM(219), SITE(182561)), 1.0); ({ const Value t274946[] = {TX(2036), TX(2)}; invoke(t274945, NM(1654), SITE(182562), t274946, uint32_t(2)); }); }), get(G.C_30, NM(39), SITE(182563)), TX(2901)}); Value L5_113230 = (equal(much2_113051, Value(1.0)) ? ({ Arr* t274947 = array(3); t274947->push(now4_113229); spread(t274947, own9_113094); t274947->push(tilt3_113228); Value{t274947}; }) : ({ Arr* t274948 = array(3); t274948->push(now4_113229); spread(t274948, (truthy(get(S44_113093, NM(113), SITE(182565))) ? listed({get(S44_113093, NM(113), SITE(182564))}) : Value(array()))); t274948->push(listed({TX(5448), get(S44_113093, NM(502), SITE(182566)), TX(2), get(G.C_30, NM(39), SITE(182567)), TX(5449)})); Value{t274948}; })); double tight2_113231 = (equal(i_113047, Value(15.0)) ? 4.0 : 0.0);
while ((less(lengthOf(L5_113230, SITE(182568)), Value(1.0), 1) && ({ double t274949 = (e_113071 - num(f19783(top__113091, L5_113230, tight2_113231))); (t274949 < (num(w_113045) * (truthy(tight2_113231) ? 0.66 : (less(w_113045, Value(700.0), 0) ? (truthy(get(f3_113050, NM(137), SITE(182569))) ? 0.715 : 0.6) : 0.65)))); }))) {
(void)({ const Value t274950 = L5_113230; invoke(t274950, NM(79), SITE(182570), nullptr, uint32_t(0)); });
}
Box* X_113234 = box(Value((e_113071 - num(f19783(top__113091, L5_113230, tight2_113231)))));
if (truthy(top__113091)) {
{
(void)({ const Value t274951[] = {x_113044, add(X_113234->v, Value(14.0)), Value((y_113066 + 7.0)), Value(14.0), top__113091, get(S44_113093, NM(2665), SITE(182571)), Value(over25_113092)}; call(G.roundel_103, undefined, t274951, uint32_t(7)); });
(void)(X_113234->v = add(X_113234->v, Value(36.0)));
}
}
(void)({ const Value t274952 = L5_113230; ({ const Value t274953[] = {Value(function(w19785, "", 2, {x_113044, t_113043, Value(reinterpret_cast<uint64_t>(X_113234), 0), Value(y_113066), soft9_113069, Value(tight2_113231)}, 2))}; invoke(t274952, NM(21), SITE(182572), t274953, uint32_t(1)); }); });
(void)({ const Value t274954 = TX(534); set(x_113044, NM(37), t274954, SITE(182573)); t274954; });
(void)({ const double t274955 = 0.0; set(x_113044, NM(25), Value(t274955), SITE(182574)); t274955; });
}
} else {
if (truthy(({ const double t274959 = prof_113054; !truthy(t274959) ? Value(t274959) : ({ const Value t274958 = get(self, NM(530), SITE(182575)); truthy(t274958) ? t274958 : Value(!truthy(({ const Value t274956 = get(get(global(NM(5), SITE(182576)), NM(6), SITE(182577)), NM(18), SITE(182578)); ({ const Value t274957[] = {TX(1949)}; invoke(t274956, NM(2081), SITE(182579), t274957, uint32_t(1)); }); }))); }); }))) {
(void)({ const Value t274960 = self; ({ const Value t274961[] = {x_113044, made(SHAPE(2233), {Value(0.0), Value(({ double t274962 = (num(h4_113046) - num(get(f3_113050, NM(434), SITE(182580)))); (t274962 - ((prof_113054 < 30.0) ? prof_113054 : (truthy(get(f3_113050, NM(434), SITE(182581))) ? 70.0 : 62.0))); })), w_113045, Value(62.0)}), get(self, NM(500), SITE(182582)), made(SHAPE(2759), {get(self, NM(1911), SITE(182583)), get(self, NM(488), SITE(182584)), Value((mph_113049 ? 16.0 : 12.0)), (mph_113049 ? TX(1106) : ({ 0.0; undefined; })), (truthy(get(f3_113050, NM(434), SITE(182585))) ? Value(1.0) : ({ 0.0; undefined; }))})}; invoke(t274960, NM(4236), SITE(182586), t274961, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (truthy(({ const Value t274965 = get(f3_113050, NM(137), SITE(182587)); !truthy(t274965) ? t274965 : Value(!truthy(({ const Value t274963 = self; ({ const Value t274964[] = {f3_113050}; invoke(t274963, NM(432), SITE(182588), t274964, uint32_t(1)); }); }))); }))) {
{
Value cab3_113240 = ({ const Value t274968 = ({ const Value t274966 = get(get(global(NM(5), SITE(182589)), NM(6), SITE(182590)), NM(18), SITE(182591)); ({ const Value t274967[] = {TX(5115)}; invoke(t274966, NM(2081), SITE(182592), t274967, uint32_t(1)); }); }); !truthy(t274968) ? t274968 : get(self, NM(1595), SITE(182593)); }); bool rest5_113241 = (std::fabs(num(({ const Value t274969 = get(t_113043, NM(1991), SITE(182594)); truthy(t274969) ? t274969 : Value(0.0); }))) < 4.0); Value q2_113242 = ({ const Value t274970 = get(self, NM(2641), SITE(182595)); truthy(t274970) ? t274970 : Value(object()); }); double fast_113243 = (mph_113049 ? 60.0 : 100.0);
(void)call(swift_113102, undefined, nullptr, uint32_t(0));
(void)({ const Value t274972 = ({ const Value t274971[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t274971, uint32_t(2)); }); set(x_113044, NM(26), t274972, SITE(182596)); t274972; });
(void)({ const Value t274973 = TX(16); set(x_113044, NM(37), t274973, SITE(182597)); t274973; });
(void)({ const double t274974 = 5.0; set(x_113044, NM(25), Value(t274974), SITE(182598)); t274974; });

Value x02_113246 = L0_113099; Value F0_113247 = listed({fuel2_113087->v, FUEL0_113088, Value(1.0)}); Value way4_113248 = ({ Arr* t274975 = array(4); t274975->push(listed({warm16_113104, TX(14749), Value(1.0)})); t274975->push(listed({high4_113107, (mph_113049 ? TX(14750) : TX(14751)), Value(3.0), Value(0.0), peak3_113078})); t274975->push(listed({tilt2_113108, TX(14748), Value(0.0), Value(0.0), wedge2_113079->v})); spread(t274975, (truthy(trip4_113074) ? Value(array()) : listed({listed({glue({TX(14752), ({ const Value t274976 = Value(f19763(get(self, NM(2590), SITE(182599)), mph_113049)); ({ const Value t274977[] = {Value(1.0)}; invoke(t274976, NM(437), SITE(182600), t274977, uint32_t(1)); }); }), TX(67), len3_113082}), glue({TX(14753), len3_113082}), Value(2.0)})}))); Value{t274975}; });
if (truthy(cab3_113240)) {
{
(void)({ const Value t274978 = cabin2_113115; ({ const Value t274979[] = {Value(function(w19794, "", 2, {x02_113246, Value(e_113071), Value(y_113066), soft9_113069, x_113044, Value(reinterpret_cast<uint64_t>(pour_113086), 0), Value(reinterpret_cast<uint64_t>(fuel2_113087), 0), Value(reinterpret_cast<uint64_t>(level2_113089), 0)}, 2))}; invoke(t274978, NM(21), SITE(182601), t274979, uint32_t(1)); }); });
(void)({ const Value t274980 = TX(534); set(x_113044, NM(37), t274980, SITE(182602)); t274980; });
(void)({ const double t274981 = 0.0; set(x_113044, NM(25), Value(t274981), SITE(182603)); t274981; });
return undefined;
}
}
(void)f19787(x02_113246, e_113071, y_113066, ({ Arr* t274982 = array(3); t274982->push((truthy(trip4_113074) ? listed({trip4_113074, TRIP0_113075, Value(0.0), get(G.C_30, NM(39), SITE(182604))}) : listed({time_113103, TX(5449), Value(2.0), get(G.C_30, NM(39), SITE(182605))}))); spread(t274982, (truthy(({ const Value t274983 = pour_113086->v; truthy(t274983) ? t274983 : trip4_113074; })) ? Value(array()) : listed({F0_113247}))); t274982->push(oneway_113096); Value{t274982}; }), soft9_113069, x_113044, pour_113086, fuel2_113087, level2_113089);
(void)f19787(x02_113246, e_113071, (y_113066 + 18.0), ({ Arr* t274984 = array(3); t274984->push((truthy(pour_113086->v) ? tank3_113097 : listed({thirst3_113109, THIRST0_113110, Value(1.0), get(G.C_30, NM(39), SITE(182606))}))); spread(t274984, (!rest5_113241 ? Value(array()) : listed({listed({(!looseEqual(get(q2_113242, NM(219), SITE(182610)), null) ? glue({TX(14745), Value(fast_113243), TX(67), ({ const Value t274985 = get(q2_113242, NM(219), SITE(182607)); ({ const Value t274986[] = {Value((less(get(q2_113242, NM(219), SITE(182608)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t274985, NM(437), SITE(182609), t274986, uint32_t(1)); }); }), TX(2837)}) : TX(2)), glue({TX(14745), Value(fast_113243), TX(14754)}), Value(3.0)}), listed({(less(get(q2_113242, NM(13), SITE(182613)), Value(1.0), 1) ? glue({TX(5250), ({ const Value t274987 = G.U_21; ({ const Value t274988[] = {get(q2_113242, NM(13), SITE(182611))}; invoke(t274987, NM(296), SITE(182612), t274988, uint32_t(1)); }); })}) : TX(2)), TX(14755), Value(4.0)})}))); t274984->push(listed({range3_113105, RANGE0_113106, Value(0.0), low9_113111})); Value{t274984}; }), soft9_113069, x_113044, pour_113086, fuel2_113087, level2_113089);
(void)f19787(add(l_113070, Value(over__113098)), e_113071, (y_113066 - 18.0), way4_113248, soft9_113069, x_113044, pour_113086, fuel2_113087, level2_113089);
(void)({ const Value t274989 = TX(534); set(x_113044, NM(37), t274989, SITE(182614)); t274989; });
(void)({ const double t274990 = 0.0; set(x_113044, NM(25), Value(t274990), SITE(182615)); t274990; });
return undefined;
}
}
if (truthy(({ const Value t274992 = get(f3_113050, NM(62), SITE(182616)); !truthy(t274992) ? t274992 : ({ const Value t274991 = much2_113051; truthy(t274991) ? t274991 : two11_113052; }); }))) {
{
Value q0_113272 = ({ const Value t274993 = get(self, NM(2641), SITE(182617)); truthy(t274993) ? t274993 : Value(object()); }); double fast_113273 = (mph_113049 ? 60.0 : 100.0); bool rest5_113274 = (std::fabs(num(({ const Value t274994 = get(t_113043, NM(1991), SITE(182618)); truthy(t274994) ? t274994 : Value(0.0); }))) < 4.0);
(void)call(swift_113102, undefined, nullptr, uint32_t(0));
(void)({ const Value t274996 = ({ const Value t274995[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t274995, uint32_t(2)); }); set(x_113044, NM(26), t274996, SITE(182619)); t274996; });
(void)({ const Value t274997 = TX(16); set(x_113044, NM(37), t274997, SITE(182620)); t274997; });
(void)({ const double t274998 = 5.0; set(x_113044, NM(25), Value(t274998), SITE(182621)); t274998; });
Value at19_113275 = ({ const Value t274999 = self; ({ const Value t275000[] = {f3_113050}; invoke(t274999, NM(432), SITE(182622), t275000, uint32_t(1)); }); });
if (truthy(at19_113275)) {
{
double a2_113300 = (e_113071 - 134.0); bool tiny_113301 = (over__113098 > 0.0); Value rows6_113302 = listed({listed({listed({time_113103, TX(5449), Value(1.0), get(G.C_30, NM(39), SITE(182623))}), listed({limit_113083, TX(14742), Value(0.0), (over25_113092 ? get(G.C_30, NM(32), SITE(182624)) : get(G.C_30, NM(39), SITE(182625)))})}), listed({listed({tilt2_113108, TX(14748), Value(1.0), Value(0.0), wedge2_113079->v}), listed({high4_113107, (mph_113049 ? TX(14750) : TX(14751)), Value(1.0), Value(0.0), peak3_113078})}), listed({listed({warm16_113104, TX(14749), Value(1.0)}), (truthy(trip4_113074) ? listed({trip4_113074, TRIP0_113075, Value(0.0), get(G.C_30, NM(39), SITE(182626))}) : listed({glue({TX(14752), ({ const Value t275001 = Value(f19763(get(self, NM(2590), SITE(182627)), mph_113049)); ({ const Value t275002[] = {Value(1.0)}; invoke(t275001, NM(437), SITE(182628), t275002, uint32_t(1)); }); }), TX(67), len3_113082}), glue({TX(14753), len3_113082}), Value(1.0)}))}), ((rest5_113274 && (!looseEqual(get(q0_113272, NM(219), SITE(182637)), null) || less(get(q0_113272, NM(13), SITE(182638)), Value(1.0), 1))) ? listed({listed({(!looseEqual(get(q0_113272, NM(219), SITE(182632)), null) ? glue({TX(14745), Value(fast_113273), TX(67), ({ const Value t275003 = get(q0_113272, NM(219), SITE(182629)); ({ const Value t275004[] = {Value((less(get(q0_113272, NM(219), SITE(182630)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t275003, NM(437), SITE(182631), t275004, uint32_t(1)); }); }), TX(2837)}) : TX(2)), glue({TX(14745), Value(fast_113273), TX(14754)}), Value(1.0)}), listed({(less(get(q0_113272, NM(13), SITE(182635)), Value(1.0), 1) ? glue({TX(5250), ({ const Value t275005 = G.U_21; ({ const Value t275006[] = {get(q0_113272, NM(13), SITE(182633))}; invoke(t275005, NM(296), SITE(182634), t275006, uint32_t(1)); }); })}) : TX(2)), TX(14755), Value(0.0)})}) : listed({listed({thirst3_113109, THIRST0_113110, Value(0.0), get(G.C_30, NM(39), SITE(182636))})})), listed({listed({fuel2_113087->v, FUEL0_113088, Value(0.0), (truthy(pour_113086->v) ? TX(12) : low9_113111)}), listed({range3_113105, RANGE0_113106, Value(0.0), low9_113111})})});
if (tiny_113301) {
{
const Value t275007 = listOf(rows6_113302); Value T6_113303 = element(t275007, 0.0); Value W9_113304 = element(t275007, 2.0);
(void)({ const Value t275008 = listed({element(T6_113303, 1.0)}); put(rows6_113302, Value(0.0), t275008); t275008; });
(void)({ const Value t275009 = listed({element(W9_113304, 1.0)}); put(rows6_113302, Value(2.0), t275009); t275009; });
(void)({ const Value t275010 = listed({element(W9_113304, 0.0), element(element(rows6_113302, 1.0), 0.0)}); put(rows6_113302, Value(1.0), t275010); t275010; });
(void)({ const Value t275011 = element(rows6_113302, 3.0); ({ const Value t275012[] = {element(T6_113303, 0.0)}; invoke(t275011, NM(1181), SITE(182639), t275012, uint32_t(1)); }); });
}
}
(void)({ const Value t275013 = rows6_113302; ({ const Value t275014[] = {Value(function(w19802, "", 2, {Value(y_113066), Value(tiny_113301), Value(e_113071), Value(a2_113300), L0_113099, x_113044, at19_113275, soft9_113069, range3_113105, Value(reinterpret_cast<uint64_t>(pour_113086), 0), Value(reinterpret_cast<uint64_t>(fuel2_113087), 0), Value(reinterpret_cast<uint64_t>(level2_113089), 0)}, 2))}; invoke(t275013, NM(21), SITE(182640), t275014, uint32_t(1)); }); });
(void)({ const Value t275015 = TX(534); set(x_113044, NM(37), t275015, SITE(182641)); t275015; });
(void)({ const double t275016 = 0.0; set(x_113044, NM(25), Value(t275016), SITE(182642)); t275016; });
return undefined;
}
}
if (truthy(inCab_113101)) {
{
(void)({ const Value t275017 = cabin2_113115; ({ const Value t275018[] = {Value(function(w19803, "", 2, {Value(y_113066), L0_113099, Value(e_113071), x_113044, at19_113275, soft9_113069, range3_113105, Value(reinterpret_cast<uint64_t>(pour_113086), 0), Value(reinterpret_cast<uint64_t>(fuel2_113087), 0), Value(reinterpret_cast<uint64_t>(level2_113089), 0)}, 2))}; invoke(t275017, NM(21), SITE(182643), t275018, uint32_t(1)); }); });
(void)({ const Value t275019 = TX(534); set(x_113044, NM(37), t275019, SITE(182644)); t275019; });
(void)({ const double t275020 = 0.0; set(x_113044, NM(25), Value(t275020), SITE(182645)); t275020; });
return undefined;
}
}
Value way4_113277 = ({ Arr* t275021 = array(4); t275021->push(listed({warm16_113104, TX(14749), Value(1.0)})); t275021->push(listed({high4_113107, (mph_113049 ? TX(14750) : TX(14751)), Value(3.0), Value(0.0), peak3_113078})); t275021->push(listed({tilt2_113108, TX(14748), Value(0.0), Value(0.0), wedge2_113079->v})); spread(t275021, (truthy(trip4_113074) ? Value(array()) : listed({listed({glue({TX(14752), ({ const Value t275022 = Value(f19763(get(self, NM(2590), SITE(182646)), mph_113049)); ({ const Value t275023[] = {Value(1.0)}; invoke(t275022, NM(437), SITE(182647), t275023, uint32_t(1)); }); }), TX(67), len3_113082}), glue({TX(14753), len3_113082}), Value(2.0)})}))); Value{t275021}; });
(void)f19795((y_113066 - 16.0), way4_113277, undefined, L0_113099, e_113071, x_113044, at19_113275, soft9_113069, range3_113105, pour_113086, fuel2_113087, level2_113089);
(void)f19795(y_113066, ({ Arr* t275024 = array(3); t275024->push(listed({time_113103, TX(5449), Value(3.0), get(G.C_30, NM(39), SITE(182648))})); spread(t275024, (truthy(trip4_113074) ? listed({listed({trip4_113074, TRIP0_113075, Value(0.0), get(G.C_30, NM(39), SITE(182649))})}) : Value(array()))); t275024->push(oneway_113096); Value{t275024}; }), undefined, L0_113099, e_113071, x_113044, at19_113275, soft9_113069, range3_113105, pour_113086, fuel2_113087, level2_113089);
(void)f19795((y_113066 + 18.0), ({ Arr* t275025 = array(4); t275025->push(listed({thirst3_113109, THIRST0_113110, Value(2.0), get(G.C_30, NM(39), SITE(182650))})); t275025->push(tank3_113097); spread(t275025, (rest5_113274 ? listed({listed({(!looseEqual(get(q0_113272, NM(219), SITE(182654)), null) ? glue({TX(14745), Value(fast_113273), TX(67), ({ const Value t275026 = get(q0_113272, NM(219), SITE(182651)); ({ const Value t275027[] = {Value((less(get(q0_113272, NM(219), SITE(182652)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t275026, NM(437), SITE(182653), t275027, uint32_t(1)); }); }), TX(2837)}) : TX(2)), glue({TX(14745), Value(fast_113273), TX(14754)}), Value(4.0)}), listed({(less(get(q0_113272, NM(13), SITE(182657)), Value(1.0), 1) ? glue({TX(5250), ({ const Value t275028 = G.U_21; ({ const Value t275029[] = {get(q0_113272, NM(13), SITE(182655))}; invoke(t275028, NM(296), SITE(182656), t275029, uint32_t(1)); }); })}) : TX(2)), TX(14755), Value(5.0)})}) : Value(array()))); t275025->push(listed({range3_113105, RANGE0_113106, Value(1.0), low9_113111})); Value{t275025}; }), undefined, L0_113099, e_113071, x_113044, at19_113275, soft9_113069, range3_113105, pour_113086, fuel2_113087, level2_113089);
(void)({ const Value t275030 = TX(534); set(x_113044, NM(37), t275030, SITE(182658)); t275030; });
(void)({ const double t275031 = 0.0; set(x_113044, NM(25), Value(t275031), SITE(182659)); t275031; });
return undefined;
}
}
Value hid_113117 = ({ const bool t275034 = (!truthy(get(f3_113050, NM(62), SITE(182660))) && !truthy(get(self, NM(530), SITE(182661)))); !t275034 ? Value(t275034) : ({ const Value t275032 = get(get(global(NM(5), SITE(182662)), NM(6), SITE(182663)), NM(18), SITE(182664)); ({ const Value t275033[] = {TX(1949)}; invoke(t275032, NM(2081), SITE(182665), t275033, uint32_t(1)); }); }); });
if (truthy(({ const Value t275037 = ({ const Value t275036 = ({ const Value t275035 = inside13_113073; !truthy(t275035) ? t275035 : much2_113051; }); !truthy(t275036) ? t275036 : Value(!truthy(get(f3_113050, NM(62), SITE(182666)))); }); !truthy(t275037) ? t275037 : get(G.HUD_71, NM(539), SITE(182667)); }))) {
{
Value says_113311 = (equal(({ Value t275042; t275042 = ({ const Value t275043 = get(self, NM(2322), SITE(182670)); if (t275043.none()) goto L275041; get(t275043, NM(495), SITE(182671)); }); L275041: t275042; }), i_113047) ? get(self, NM(2322), SITE(182668)) : ({ const Value t275040 = ({ Obj* t275038 = object(2); t275038->put(NM(495), i_113047); copyInto(t275038, ({ const Value t275039[] = {i_113047}; call(G.saying_223, undefined, t275039, uint32_t(1)); })); Value{t275038}; }); set(self, NM(2322), t275040, SITE(182669)); t275040; })); Value blind_113312 = ({ const Value t275044 = hid_113117; !truthy(t275044) ? t275044 : Value(less(global(NM(10), SITE(182672)), Value(680.0), 2)); }); Value now4_113313 = listed({TX(5456), element(get(S44_113093, NM(219), SITE(182673)), 0.0), element(get(S44_113093, NM(219), SITE(182674)), 1.0), get(G.C_30, NM(39), SITE(182675)), TX(2901)}); Value main_113314 = listed({listed({TX(5196), ({ const Value t275045[] = {get(t_113043, NM(2584), SITE(182676))}; call(G.litres_90, undefined, t275045, uint32_t(1)); }), ({ const Value t275046 = G.U_21; ({ const Value t275047[] = {TX(5322)}; invoke(t275046, NM(91), SITE(182677), t275047, uint32_t(1)); }); }), (truthy(pour_113086->v) ? TX(12) : ({ const Value t275048 = low9_113111; truthy(t275048) ? t275048 : get(G.C_30, NM(39), SITE(182678)); })), TX(2901)}), listed({TX(5446), get(S44_113093, NM(2615), SITE(182679)), len3_113082, ({ const Value t275049 = low9_113111; truthy(t275049) ? t275049 : get(G.C_30, NM(39), SITE(182680)); }), (long4_113085 ? TX(5447) : TX(2914))})});
(void)({ const Value t275050[] = {x_113044, w_113045, Value((((num(h4_113046) - num(get(f3_113050, NM(434), SITE(182681)))) - prof_113054) - 40.0)), h4_113046, Value(0.35)}; call(G.dusk_102, undefined, t275050, uint32_t(5)); });
if (!truthy(blind_113312)) {
(void)({ const Value t275051[] = {x_113044, t_113043, l_113070, Value(e_113071), Value(((num(h4_113046) - num(get(f3_113050, NM(434), SITE(182682)))) - 10.0)), says_113311, ({ Arr* t275052 = array(3); spread(t275052, main_113314); spread(t275052, (equal(much2_113051, Value(1.0)) ? ({ Arr* t275053 = array(2); spread(t275053, ({ const Value t275054[] = {({ const Value t275055 = get(self, NM(3849), SITE(182683)); invoke(t275055, NM(2430), SITE(182684), nullptr, uint32_t(0)); }), t_113043, ({ const Value t275057 = self; Value t275056 = get(t275057, NM(4237), SITE(182685)); if (!truthy(t275056)) { t275056 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t275057, NM(4237), t275056, SITE(182686)); } t275056; }), get(says_113311, NM(112), SITE(182687))}; call(G.ownOf_97, undefined, t275054, uint32_t(4)); })); t275053->push(now4_113313); Value{t275053}; }) : ({ Arr* t275058 = array(3); spread(t275058, (truthy(get(S44_113093, NM(113), SITE(182689))) ? listed({get(S44_113093, NM(113), SITE(182688))}) : Value(array()))); t275058->push(listed({TX(5448), get(S44_113093, NM(502), SITE(182690)), TX(2), get(G.C_30, NM(39), SITE(182691)), TX(5449)})); t275058->push(now4_113313); Value{t275058}; }))); spread(t275052, (truthy(get(G.HUD_71, NM(147), SITE(182694))) ? listed({listed({TX(5448), get(S44_113093, NM(502), SITE(182692)), TX(2), get(G.C_30, NM(39), SITE(182693)), TX(5449)})}) : Value(array()))); Value{t275052}; }), top__113091, Value(over25_113092), get(S44_113093, NM(2665), SITE(182695)), blind_113312}; call(G.footing_99, undefined, t275051, uint32_t(11)); });
}
if (truthy(({ const bool t275059 = !truthy(blind_113312); !t275059 ? Value(t275059) : get(G.HUD_71, NM(147), SITE(182696)); }))) {
(void)({ const Value t275060[] = {x_113044, t_113043, l_113070, Value(e_113071), Value(((num(h4_113046) - num(get(f3_113050, NM(434), SITE(182697)))) + 25.0)), ({ const Value t275062 = self; Value t275061 = get(t275062, NM(4237), SITE(182698)); if (!truthy(t275061)) { t275061 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t275062, NM(4237), t275061, SITE(182699)); } t275061; }), ({ Arr* t275063 = array(2); spread(t275063, get(says_113311, NM(112), SITE(182700))); spread(t275063, ({ const Value t275066 = ({ const Value t275064[] = {({ const Value t275065 = get(self, NM(3849), SITE(182701)); invoke(t275065, NM(2430), SITE(182702), nullptr, uint32_t(0)); })}; call(G.suits_87, undefined, t275064, uint32_t(1)); }); ({ const Value t275067[] = {Value(function(w19806, "", 1, {}, 2))}; invoke(t275066, NM(16), SITE(182703), t275067, uint32_t(1)); }); })); Value{t275063}; })}; call(G.second_100, undefined, t275060, uint32_t(7)); });
}
if (truthy(({ const double t275068 = prof_113054; !truthy(t275068) ? Value(t275068) : Value(!truthy(hid_113117)); }))) {
(void)({ const Value t275069 = self; ({ const Value t275070[] = {x_113044, made(SHAPE(2233), {Value(0.0), Value(((num(h4_113046) - num(get(f3_113050, NM(434), SITE(182704)))) - prof_113054)), w_113045, Value(62.0)}), get(self, NM(500), SITE(182705)), made(SHAPE(2759), {get(self, NM(1911), SITE(182706)), get(self, NM(488), SITE(182707)), Value((mph_113049 ? 16.0 : 12.0)), (mph_113049 ? TX(1106) : ({ 0.0; undefined; })), Value(1.0)})}; invoke(t275069, NM(4236), SITE(182708), t275070, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t275072 = ({ const Value t275071 = inside13_113073; !truthy(t275071) ? t275071 : much2_113051; }); !truthy(t275072) ? t275072 : Value(!truthy(get(f3_113050, NM(62), SITE(182709)))); }))) {
{
if (!truthy(prof_113054)) {
{
double a2_113318 = (truthy(get(self, NM(1849), SITE(182710))) ? 0.84 : 0.5); double H0_113319 = (equal(much2_113051, Value(1.0)) ? 62.0 : 46.0); Value q2_113320 = ({ const Value t275073 = x_113044; ({ const Value t275074[] = {Value(0.0), Value((num(h4_113046) - H0_113319)), Value(0.0), Value(((num(h4_113046) - H0_113319) + 26.0))}; invoke(t275073, NM(301), SITE(182711), t275074, uint32_t(4)); }); });
(void)({ const Value t275075 = q2_113320; ({ const Value t275076[] = {Value(0.0), TX(5441)}; invoke(t275075, NM(45), SITE(182712), t275076, uint32_t(2)); }); });
(void)({ const Value t275077 = q2_113320; ({ const Value t275078[] = {Value(1.0), glue({TX(21), Value(a2_113318), TX(22)})}; invoke(t275077, NM(45), SITE(182713), t275078, uint32_t(2)); }); });
(void)({ const Value t275079 = q2_113320; set(x_113044, NM(27), t275079, SITE(182714)); t275079; });
(void)({ const Value t275080 = x_113044; ({ const Value t275081[] = {Value(0.0), Value((num(h4_113046) - H0_113319)), w_113045, Value(H0_113319)}; invoke(t275080, NM(46), SITE(182715), t275081, uint32_t(4)); }); });
}
}
Value F0_113316 = get(x_113044, NM(26), SITE(182716)); Value X_113317 = (truthy(({ const Value t275085 = hid_113117; !truthy(t275085) ? t275085 : ({ const Value t275083 = get(get(global(NM(5), SITE(182717)), NM(6), SITE(182718)), NM(18), SITE(182719)); ({ const Value t275084[] = {TX(3014)}; invoke(t275083, NM(2081), SITE(182720), t275084, uint32_t(1)); }); }); })) ? Value(0.0) : add(({ const Value t275082[] = {x_113044, t_113043, l_113070, Value((num(h4_113046) - 9.0)), Value(narrow2_113080), Value(1.0)}; call(G.bigSpeed_95, undefined, t275082, uint32_t(6)); }), Value(14.0)));
(void)({ const Value t275086 = F0_113316; set(x_113044, NM(26), t275086, SITE(182721)); t275086; });
if (truthy(hid_113117)) {
return undefined;
}
if (less(much2_113051, Value(1.0), 1)) {
(void)({ const Value t275087[] = {Value((num(h4_113046) - 10.0)), f19804(({ Arr* t275088 = array(2); spread(t275088, element(cabin2_113115, 0.0)); spread(t275088, element(cabin2_113115, 1.0)); Value{t275088}; })), X_113317}; call(lay5_113076, undefined, t275087, uint32_t(3)); });
} else {
{
(void)({ const Value t275089[] = {Value((num(h4_113046) - 24.0)), f19804(({ Arr* t275090 = array(2); t275090->push(oneway_113096); spread(t275090, wordy_113095); Value{t275090}; })), X_113317}; call(lay5_113076, undefined, t275089, uint32_t(3)); });
(void)({ const Value t275091[] = {Value((num(h4_113046) - 6.0)), f19804(element(cabin2_113115, 1.0)), X_113317}; call(lay5_113076, undefined, t275091, uint32_t(3)); });
}
}
if (truthy(prof_113054)) {
(void)({ const Value t275092 = self; ({ const Value t275093[] = {x_113044, made(SHAPE(2233), {Value(0.0), Value((num(h4_113046) - prof_113054)), w_113045, Value(62.0)}), get(self, NM(500), SITE(182722)), made(SHAPE(2762), {get(self, NM(1911), SITE(182723)), get(self, NM(488), SITE(182724)), Value((mph_113049 ? 16.0 : 12.0)), (mph_113049 ? TX(1106) : ({ 0.0; undefined; }))})}; invoke(t275092, NM(4236), SITE(182725), t275093, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t275094 = hid_113117; !truthy(t275094) ? t275094 : much2_113051; }))) {
return undefined;
}
if (truthy(much2_113051)) {
{
if (equal(much2_113051, Value(2.0))) {
{
if (truthy(({ const Value t275095 = pour_113086->v; truthy(t275095) ? t275095 : dry6_113084; }))) {
{
if (truthy(get(self, NM(1849), SITE(182726)))) {
{
Value q2_113321 = ({ const Value t275096 = x_113044; ({ const Value t275097[] = {Value(0.0), Value(((num(h4_113046) - prof_113054) - 46.0)), Value(0.0), Value(((num(h4_113046) - prof_113054) - 28.0))}; invoke(t275096, NM(301), SITE(182727), t275097, uint32_t(4)); }); });
(void)({ const Value t275098 = q2_113321; ({ const Value t275099[] = {Value(0.0), TX(5441)}; invoke(t275098, NM(45), SITE(182728), t275099, uint32_t(2)); }); });
(void)({ const Value t275100 = q2_113321; ({ const Value t275101[] = {Value(1.0), TX(14756)}; invoke(t275100, NM(45), SITE(182729), t275101, uint32_t(2)); }); });
(void)({ const Value t275102 = q2_113321; set(x_113044, NM(27), t275102, SITE(182730)); t275102; });
(void)({ const Value t275103 = x_113044; ({ const Value t275104[] = {Value(0.0), Value(((num(h4_113046) - prof_113054) - 46.0)), w_113045, Value(18.0)}; invoke(t275103, NM(46), SITE(182731), t275104, uint32_t(4)); }); });
(void)({ const Value t275105 = TX(14756); set(x_113044, NM(27), t275105, SITE(182732)); t275105; });
(void)({ const Value t275106 = x_113044; ({ const Value t275107[] = {Value(0.0), Value(((num(h4_113046) - prof_113054) - 28.0)), w_113045, Value(28.0)}; invoke(t275106, NM(46), SITE(182733), t275107, uint32_t(4)); }); });
}
}
(void)({ const Value t275108 = TX(16); set(x_113044, NM(37), t275108, SITE(182734)); t275108; });
(void)({ const double t275109 = 5.0; set(x_113044, NM(25), Value(t275109), SITE(182735)); t275109; });
if (truthy(pour_113086->v)) {
(void)f19778(l_113070, ((num(h4_113046) - prof_113054) - 12.0), x_113044, fuel2_113087, level2_113089);
}
if (truthy(dry6_113084)) {
{
(void)({ const Value t275111 = ({ const Value t275110 = low9_113111; truthy(t275110) ? t275110 : soft9_113069; }); set(x_113044, NM(27), t275111, SITE(182736)); t275111; });
(void)({ const Value t275112 = TX(9); set(x_113044, NM(31), t275112, SITE(182737)); t275112; });
(void)({ const Value t275113 = x_113044; ({ const Value t275114[] = {range3_113105, Value(e_113071), Value(((num(h4_113046) - prof_113054) - 12.0))}; invoke(t275113, NM(33), SITE(182738), t275114, uint32_t(3)); }); });
(void)({ const Value t275115 = TX(13); set(x_113044, NM(31), t275115, SITE(182739)); t275115; });
}
}
(void)({ const Value t275116 = TX(534); set(x_113044, NM(37), t275116, SITE(182740)); t275116; });
(void)({ const double t275117 = 0.0; set(x_113044, NM(25), Value(t275117), SITE(182741)); t275117; });
}
}
return undefined;
}
}
(void)({ const Value t275118[] = {Value(y_113066), listed({listed({time_113103, TX(5449), Value(1.0)}), listed({limit_113083, TX(14742), (over25_113092 ? get(G.C_30, NM(32), SITE(182742)) : Value(1.0))}), (truthy(pour_113086->v) ? listed({fuel2_113087->v, FUEL0_113088}) : (truthy(trip4_113074) ? listed({trip4_113074, TRIP0_113075, Value(1.0)}) : listed({thirst3_113109, THIRST0_113110}))), listed({range3_113105, RANGE0_113106, low9_113111})})}; call(lay5_113076, undefined, t275118, uint32_t(2)); });
if (truthy(prof_113054)) {
(void)({ const Value t275119 = self; ({ const Value t275120[] = {x_113044, made(SHAPE(2233), {Value(0.0), Value((num(h4_113046) - prof_113054)), w_113045, Value(prof_113054)}), get(self, NM(500), SITE(182743)), made(SHAPE(2762), {get(self, NM(1911), SITE(182744)), get(self, NM(488), SITE(182745)), Value((mph_113049 ? 16.0 : 12.0)), (mph_113049 ? TX(1106) : ({ 0.0; undefined; }))})}; invoke(t275119, NM(4236), SITE(182746), t275120, uint32_t(4)); }); });
}
return undefined;
}
}
Value l1_113118 = (truthy(({ const Value t275128 = ({ const Value t275127 = get(f3_113050, NM(62), SITE(182750)); !truthy(t275127) ? t275127 : ({ const Value t275125 = get(get(global(NM(5), SITE(182751)), NM(6), SITE(182752)), NM(18), SITE(182753)); ({ const Value t275126[] = {TX(5115)}; invoke(t275125, NM(2081), SITE(182754), t275126, uint32_t(1)); }); }); }); !truthy(t275128) ? t275128 : get(self, NM(1595), SITE(182755)); })) ? Value(Jmin((e_113071 - 104.0), num(({ const Value t275121 = get(self, NM(1595), SITE(182747)); ({ const Value t275122[] = {l_113070, Value((y_113066 - 11.0)), Value(e_113071), Value((y_113066 + 20.0))}; invoke(t275121, NM(735), SITE(182748), t275122, uint32_t(4)); }); })))) : (truthy(({ const Value t275124 = ({ const Value t275123 = two11_113052; !truthy(t275123) ? t275123 : Value(!truthy(get(f3_113050, NM(62), SITE(182749)))); }); !truthy(t275124) ? t275124 : Value(!truthy(inside13_113073)); })) ? add(l_113070, Value((narrow2_113080 ? 72.0 : 80.0))) : l_113070));
if ((less(l1_113118, l_113070, 1) && !truthy(get(f3_113050, NM(62), SITE(182756))))) {
{
Value F0_113322 = get(x_113044, NM(26), SITE(182757));
(void)({ const Value t275129[] = {x_113044, t_113043, l_113070, Value((y_113066 + 14.5)), Value(narrow2_113080)}; call(G.bigSpeed_95, undefined, t275129, uint32_t(5)); });
(void)({ const Value t275130 = F0_113322; set(x_113044, NM(26), t275130, SITE(182758)); t275130; });
}
}
if (truthy(inside13_113073)) {
{
(void)({ const Value t275131 = cabin2_113115; ({ const Value t275132[] = {Value(function(w19807, "", 2, {lay5_113076, Value(y_113066), l1_113118}, 2))}; invoke(t275131, NM(21), SITE(182759), t275132, uint32_t(1)); }); });
if (truthy(prof_113054)) {
(void)({ const Value t275133 = self; ({ const Value t275134[] = {x_113044, made(SHAPE(2233), {Value(0.0), Value((num(h4_113046) - prof_113054)), w_113045, Value(prof_113054)}), get(self, NM(500), SITE(182760)), made(SHAPE(2762), {get(self, NM(1911), SITE(182761)), get(self, NM(488), SITE(182762)), Value((mph_113049 ? 16.0 : 12.0)), (mph_113049 ? TX(1106) : ({ 0.0; undefined; }))})}; invoke(t275133, NM(4236), SITE(182763), t275134, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t275135[] = {Value(y_113066), listed({listed({time_113103, TX(5449), Value(1.0)}), listed({warm16_113104, TX(14749)}), listed({high4_113107, (mph_113049 ? TX(14750) : TX(14751)), Value(0.0), peak3_113078}), listed({tilt2_113108, TX(14748), Value(0.0), wedge2_113079->v}), listed({limit_113083, TX(14742), (over25_113092 ? get(G.C_30, NM(32), SITE(182764)) : Value(1.0))}), (truthy(trip4_113074) ? listed({trip4_113074, TRIP0_113075, Value(1.0)}) : listed({glue({TX(14752), ({ const Value t275136 = Value(f19763(get(self, NM(2590), SITE(182765)), mph_113049)); ({ const Value t275137[] = {Value(1.0)}; invoke(t275136, NM(437), SITE(182766), t275137, uint32_t(1)); }); }), TX(67), len3_113082}), glue({TX(14753), len3_113082})}))}), l1_113118}; call(lay5_113076, undefined, t275135, uint32_t(3)); });
if (truthy(two11_113052)) {
{
Value q2_113325 = ({ const Value t275138 = get(self, NM(2641), SITE(182767)); truthy(t275138) ? t275138 : Value(object()); }); double fast_113326 = (mph_113049 ? 60.0 : 100.0);
(void)({ const Value t275139[] = {Value((y_113066 + 18.0)), listed({listed({fuel2_113087->v, FUEL0_113088, low9_113111}), listed({thirst3_113109, THIRST0_113110}), listed({(!looseEqual(get(q2_113325, NM(219), SITE(182771)), null) ? glue({TX(14745), Value(fast_113326), TX(67), ({ const Value t275140 = get(q2_113325, NM(219), SITE(182768)); ({ const Value t275141[] = {Value((less(get(q2_113325, NM(219), SITE(182769)), Value(99.9), 0) ? (1.0 + double((m3_113072 > 400.0))) : 0.0))}; invoke(t275140, NM(437), SITE(182770), t275141, uint32_t(1)); }); }), TX(2837)}) : TX(2)), glue({TX(14745), Value(fast_113326), TX(14757), ((m3_113072 > 400.0) ? Value(8.0) : TX(2)), TX(2837)})}), listed({(less(get(q2_113325, NM(13), SITE(182774)), Value(1.0), 1) ? glue({TX(5250), ({ const Value t275142 = G.U_21; ({ const Value t275143[] = {get(q2_113325, NM(13), SITE(182772))}; invoke(t275142, NM(296), SITE(182773), t275143, uint32_t(1)); }); })}) : TX(2)), TX(14755)}), listed({(less(get(t_113043, NM(2615), SITE(182776)), Value(0.0), 1) ? glue({TX(14738), Value(Jround(f19763(Value((num(get(t_113043, NM(2615), SITE(182775))) * 1000.0)), mph_113049))), TX(67), len3_113082}) : TX(2)), glue({TX(14758), len3_113082}), low9_113111})}), l1_113118}; call(lay5_113076, undefined, t275139, uint32_t(3)); });
}
}
if (truthy(prof_113054)) {
(void)({ const Value t275144 = self; ({ const Value t275145[] = {x_113044, made(SHAPE(2233), {Value(0.0), Value((num(h4_113046) - prof_113054)), w_113045, Value(prof_113054)}), get(self, NM(500), SITE(182777)), made(SHAPE(2762), {get(self, NM(1911), SITE(182778)), get(self, NM(488), SITE(182779)), Value((mph_113049 ? 16.0 : 12.0)), (mph_113049 ? TX(1106) : ({ 0.0; undefined; }))})}; invoke(t275144, NM(4236), SITE(182780), t275145, uint32_t(4)); }); });
}
return undefined;
}
// put 168533
Value w19872(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_113553 = c[0]; Value j_113554 = c[1]; 
Value f3_113555 = ({ const Value t275988 = get(self, NM(605), SITE(183477)); ({ const Value t275989[] = {glue({TX(14828), n3_113553, TX(14268)})}; invoke(t275988, NM(2574), SITE(183478), t275989, uint32_t(1)); }); });
if (!truthy(f3_113555)) {
return undefined;
}
Value c2_113556 = ({ const Value t275990 = f3_113555; ({ const Value t275991[] = {TX(19)}; invoke(t275990, NM(2574), SITE(183479), t275991, uint32_t(1)); }); });
(void)({ const Value t275992 = get(j_113554, NM(4), SITE(183480)); set(c2_113556, NM(29), t275992, SITE(183481)); t275992; });
(void)({ const Value t275993 = get(j_113554, NM(140), SITE(183482)); set(c2_113556, NM(42), t275993, SITE(183483)); t275993; });
(void)({ const Value t275996 = ({ const Value t275994 = c2_113556; ({ const Value t275995[] = {TX(20)}; invoke(t275994, NM(43), SITE(183484), t275995, uint32_t(1)); }); }); ({ const Value t275997[] = {({ const Value t275998[] = {get(j_113554, NM(235), SITE(183485)), get(j_113554, NM(4), SITE(183486)), get(j_113554, NM(140), SITE(183487))}; construct(global(NM(232), SITE(183488)), t275998, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t275996, NM(243), SITE(183489), t275997, uint32_t(3)); }); });
(void)({ const Value t275999 = null; set(j_113554, NM(235), t275999, SITE(183490)); t275999; });
(void)({ const Value t276000 = self; ({ const Value t276001[] = {f3_113555, j_113554}; invoke(t276000, NM(204), SITE(183491), t276001, uint32_t(2)); }); });
(void)({ const Value t276002 = get(f3_113555, NM(18), SITE(183492)); ({ const Value t276003[] = {TX(14829)}; invoke(t276002, NM(307), SITE(183493), t276003, uint32_t(1)); }); });
return undefined;
}
// codes 168867
Value w19888(const Call& c) { (void)c;     Value s2_113722 = c[0]; 
return (truthy(s2_113722) ? ({ const Value t276362 = s2_113722; ({ const Value t276363[] = {TX(1)}; invoke(t276362, NM(20), SITE(183810), t276363, uint32_t(1)); }); }) : Value(array()));
}
// gear 169826
Value w19968(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(184848)), NM(38), SITE(184849));
}
// act 171265
Value w20111(const Call& c) { (void)c;     Value x_114352 = c[0]; Value k_114353 = c[1]; 
if (equal(k_114353, TX(52))) {
(void)({ Value t278321 = get(x_114352, NM(116), SITE(185925)); ({ const double t278320 = ({ const double t278319 = 1.0; set(get(x_114352, NM(116), SITE(185923)), NM(4299), Value(t278319), SITE(185924)); t278319; }); set(t278321, NM(2213), Value(t278320), SITE(185926)); t278320; }); });
}
return undefined;
}
// function 171864
Value w20288(const Call& c) { (void)c;     Value x_114523 = c[0]; 
return Value((equal(get(get(get(x_114523, NM(103), SITE(186173)), NM(2196), SITE(186174)), NM(101), SITE(186175)), TX(3236)) || equal(get(get(get(x_114523, NM(103), SITE(186176)), NM(2196), SITE(186177)), NM(101), SITE(186178)), TX(2593))));
}
// isRival 172814
Value w20423(const Call& c) { Globals& G = *now_; (void)c;     Value id_114764 = c[0]; 
return Value(!!truthy(element(G.RIVALS_5769, id_114764)));
}
// person5 172815
Value w20424(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114765 = c[0]; Value id_114766 = c[1]; 
return ({ const Value t278818 = ({ const Value t278812 = element(G.RIVALS_5769, id_114766); truthy(t278812) ? t278812 : ({ Value t278809; t278809 = ({ const Value t278811 = ({ const Value t278810 = get(s2_114765, NM(2239), SITE(186448)); if (t278810.none()) goto L278808; get(t278810, NM(1516), SITE(186449)); }); if (t278811.none()) goto L278808; element(t278811, id_114766); }); L278808: t278809; }); }); truthy(t278818) ? t278818 : ({ const Value t278816 = ({ const Value t278815 = ({ const Value t278813 = global(NM(50), SITE(186450)); ({ const Value t278814[] = {get(s2_114765, NM(2159), SITE(186451))}; invoke(t278813, NM(1411), SITE(186452), t278814, uint32_t(1)); }); }); invoke(t278815, NM(212), SITE(186453), nullptr, uint32_t(0)); }); ({ const Value t278817[] = {Value(function(w20425, "", 1, {id_114766}, 2))}; invoke(t278816, NM(208), SITE(186454), t278817, uint32_t(1)); }); }); });
}
// ok 173313
Value w20512(const Call& c) { (void)c;     Value s2_114901 = c[0]; 
return Value((Jmod(num(get(s2_114901, NM(2120), SITE(186641))), 2.0) == 0.0));
}
// ok 173323
Value w20537(const Call& c) { (void)c;     Value s2_114915 = c[0]; 
return Value(less(get(s2_114915, NM(2120), SITE(186662)), Value(2.0), 1));
}
// text 173327
Value w20554(const Call& c) { (void)c;      
return TX(15982);
}
// b 173330
Value w20569(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114934 = c[0]; 
return listed({({ const Value t279135[] = {({ Value t279137; t279137 = ({ const Value t279140 = ({ const Value t279138 = get(s2_114934, NM(1508), SITE(186698)); ({ const Value t279139[] = {Value(function(w20570, "", 1, {s2_114934}, 2))}; invoke(t279138, NM(208), SITE(186699), t279139, uint32_t(1)); }); }); if (t279140.none()) goto L279136; get(t279140, NM(495), SITE(186700)); }); L279136: t279137; }), TX(15990), TX(15991)}; call(G.by2_5733, undefined, t279135, uint32_t(3)); }), TX(15992)});
}
// ask 174129
Value w20668(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115196 = c[0]; Value k_115197 = c[1]; Value what_115198 = c[2]; 
(void)({ const Value t280216[] = {s2_115196}; call(G.free2_5893, undefined, t280216, uint32_t(1)); });
Value g_115199 = ({ Value t280217 = get(s2_115196, NM(2150), SITE(187489)); element(t280217, num(k_115197)); });
(void)({ const Value t280218[] = {g_115199, TX(16171)}; call(G.need2_5892, undefined, t280218, uint32_t(2)); });
Value r4_115200 = ({ Value t280219 = G.RIVALS_5769; element(t280219, get(g_115199, NM(1913), SITE(187490))); }); Value m3_115201 = ({ Value t280220 = get(s2_115196, NM(2165), SITE(187491)); element(t280220, get(g_115199, NM(1913), SITE(187492))); });
(void)({ const Value t280221[] = {Value(less(get(g_115199, NM(2177), SITE(187493)), Value(2.0), 0)), TX(16172)}; call(G.need2_5892, undefined, t280221, uint32_t(2)); });
({ const Value t280222 = g_115199; const Value t280224 = get(t280222, NM(2177), SITE(187494)); const double t280225 = (num(t280224) + 1.0); set(t280222, NM(2177), Value(t280225), SITE(187495)); t280225; });
if (equal(what_115198, TX(3025))) {
{
if (truthy(({ const Value t280226[] = {s2_115196, Value((less(get(m3_115201, NM(2281), SITE(187496)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_5712, undefined, t280226, uint32_t(2)); }))) {
(void)({ const Value t280228 = ({ const Value t280227[] = {add(get(g_115199, NM(1139), SITE(187497)), Value(0.1))}; call(G.r2_5702, undefined, t280227, uint32_t(1)); }); set(g_115199, NM(1139), t280228, SITE(187498)); t280228; });
} else {
if (truthy(({ const Value t280229[] = {s2_115196, Value(0.4)}; call(G.hit_5712, undefined, t280229, uint32_t(2)); }))) {
{
(void)({ const Value t280230 = get(s2_115196, NM(2150), SITE(187499)); ({ const Value t280231[] = {Value(num(k_115197)), Value(1.0)}; invoke(t280230, NM(526), SITE(187500), t280231, uint32_t(2)); }); });
(void)({ const Value t280232[] = {s2_115196, ({ const Value t280233[] = {s2_115196, TX(16173), listed({glue({TX(16174), get(r4_115200, NM(126), SITE(187501)), TX(16175), ({ const Value t280234[] = {({ const Value t280235[] = {r4_115200}; call(G.he_5777, undefined, t280235, uint32_t(1)); })}; call(G.cap3_5779, undefined, t280234, uint32_t(1)); }), TX(16176), ({ const Value t280236[] = {r4_115200}; call(G.he_5777, undefined, t280236, uint32_t(1)); }), TX(16177)}), glue({TX(16174), get(r4_115200, NM(126), SITE(187502)), TX(16175), ({ const Value t280237[] = {({ const Value t280238[] = {r4_115200}; call(G.he_5777, undefined, t280238, uint32_t(1)); })}; call(G.cap3_5779, undefined, t280237, uint32_t(1)); }), TX(16178), ({ const Value t280239[] = {r4_115200}; call(G.he_5777, undefined, t280239, uint32_t(1)); }), TX(16179)}), glue({get(r4_115200, NM(126), SITE(187503)), TX(16180)}), glue({TX(16181), get(r4_115200, NM(126), SITE(187504)), TX(16182)}), glue({get(r4_115200, NM(126), SITE(187505)), TX(16183)}), glue({TX(16184), get(r4_115200, NM(126), SITE(187506)), TX(16185), ({ const Value t280240[] = {r4_115200}; call(G.he_5777, undefined, t280240, uint32_t(1)); }), TX(16186)}), glue({get(r4_115200, NM(126), SITE(187507)), TX(16187)})})}; call(G.say3_5714, undefined, t280233, uint32_t(3)); })}; call(G.note_5782, undefined, t280232, uint32_t(2)); });
}
} else {
(void)({ const Value t280241 = TX(16188); set(g_115199, NM(1283), t280241, SITE(187508)); t280241; });
}
}
}
} else {
{
(void)({ const Value t280242[] = {Value(({ double t280243 = (num(get(g_115199, NM(2303), SITE(187509))) * 2.0); less(Value(t280243), get(m3_115201, NM(2232), SITE(187510)), 2); })), TX(16189)}; call(G.need2_5892, undefined, t280242, uint32_t(2)); });
if (truthy(({ const Value t280244[] = {s2_115196, Value((less(get(m3_115201, NM(2281), SITE(187511)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_5712, undefined, t280244, uint32_t(2)); }))) {
{
(void)({ const Value t280245 = g_115199; const Value t280247 = get(t280245, NM(2303), SITE(187512)); const double t280248 = (num(t280247) * 2.0); set(t280245, NM(2303), Value(t280248), SITE(187513)); t280248; });
}
} else {
(void)({ const Value t280249 = TX(16190); set(g_115199, NM(1283), t280249, SITE(187514)); t280249; });
}
}
}
return undefined;
}
// roadRubber 174314
Value w20708(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115278 = c[0]; Value e_115279 = c[1]; 
Value c2_115280 = ({ const Value t280427[] = {s2_115278}; call(G.carOf2_5916, undefined, t280427, uint32_t(1)); });
return ({ const Value t280433 = ({ const Value t280432 = ({ const Value t280431 = ({ const Value t280430 = c2_115280; !truthy(t280430) ? t280430 : ({ const Value t280428 = listed({TX(619), TX(3356)}); ({ const Value t280429[] = {get(get(c2_115280, NM(1844), SITE(187683)), NM(83), SITE(187684))}; invoke(t280428, NM(443), SITE(187685), t280429, uint32_t(1)); }); }); }); !truthy(t280431) ? t280431 : Value(f20709(get(c2_115280, NM(495), SITE(187686)))); }); !truthy(t280432) ? t280432 : get(e_115279, NM(2195), SITE(187687)); }); !truthy(t280433) ? t280433 : Value(f20709(get(get(e_115279, NM(2195), SITE(187688)), NM(495), SITE(187689)))); });
}
// function 175549
Value w20859(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115541 = c.fn->held_()[0]; const Value c2_115544 = c.fn->held_()[1]; const Value m3_115589 = c.fn->held_()[2];  Value h4_115590 = c[0]; 
Value q2_115591 = ({ const Value t281726[] = {s2_115541, c2_115544, h4_115590}; call(G.mixJob_5900, undefined, t281726, uint32_t(3)); });
return ({ const Value t281727[] = {glue({({ const Value t281728[] = {m3_115589}; call(G.cap3_5779, undefined, t281728, uint32_t(1)); }), TX(3849), (equal(h4_115590, TX(3153)) ? TX(16580) : element(({ const Value t281729 = get(element(G.HANDS_5750, h4_115590), NM(91), SITE(188990)); ({ const Value t281730[] = {TX(67)}; invoke(t281729, NM(20), SITE(188991), t281730, uint32_t(1)); }); }), 0.0))}), listed({TX(4836), get(c2_115544, NM(80), SITE(188992)), m3_115589, h4_115590}), made(SHAPE(856), {get(q2_115591, NM(781), SITE(188993)), Value((equal(h4_115590, TX(3153)) ? 1.0 : 0.0)), ({ const Value t281732 = glue({(equal(m3_115589, TX(15132)) ? glue({TX(3100), ({ const Value t281731[] = {Value((f5767(c2_115544, undefined, undefined) * 0.006))}; call(G.sec5_5707, undefined, t281731, uint32_t(1)); }), TX(16581)}) : TX(16582)), TX(67), (equal(h4_115590, TX(3153)) ? (truthy(get(c2_115544, NM(2050), SITE(188995))) ? TX(16583) : glue({TX(16584), Value(Jround((num(get(q2_115591, NM(1125), SITE(188994))) * 100.0))), TX(16585)})) : TX(2))}); invoke(t281732, NM(328), SITE(188996), nullptr, uint32_t(0)); }), (truthy(({ const Value t281738[] = {s2_115541, c2_115544}; call(G.ready6_5817, undefined, t281738, uint32_t(2)); })) ? (truthy(({ const Value t281737 = ({ const bool t281736 = equal(({ Value t281734; t281734 = ({ const Value t281735 = get(c2_115544, NM(829), SITE(188997)); if (t281735.none()) goto L281733; get(t281735, NM(152), SITE(188998)); }); L281733: t281734; }), m3_115589); !t281736 ? Value(t281736) : get(get(c2_115544, NM(829), SITE(188999)), NM(1328), SITE(189000)); }); !truthy(t281737) ? t281737 : get(get(c2_115544, NM(829), SITE(189001)), NM(2235), SITE(189002)); })) ? TX(16080) : TX(2)) : TX(3420))})}; call(G.ch_5962, undefined, t281727, uint32_t(3)); });
}
// short 175665
Value w20928(const Call& c) { Globals& G = *now_; (void)c;     Value i_115709 = c[0]; 
return ({ const Value t282084[] = {i_115709}; call(G.shortK_5808, undefined, t282084, uint32_t(1)); });
}
// function 175978
Value w20978(const Call& c) { (void)c;   const Value S44_115839 = c.fn->held_()[0]; const Value host5_115838 = c.fn->held_()[1];   
return f20976(76.0, ({ const Value t282559 = ({ Value t282556; t282556 = ({ const Value t282558 = ({ const Value t282557 = get(S44_115839, NM(680), SITE(189986)); if (t282557.none()) goto L282555; get(t282557, NM(1137), SITE(189987)); }); if (t282558.none()) goto L282555; get(t282558, NM(1012), SITE(189988)); }); L282555: t282556; }); truthy(t282559) ? t282559 : Value(0.0); }), host5_115838);
}
// row9 176022
Value f20989(Value n3_115897, Value a2_115898, Value b_115899, Value th2_115890) { 
return glue({TX(2854), n3_115897, TX(2855), a2_115898, TX(16750), (truthy(th2_115890) ? glue({TX(16751), b_115899, TX(16750)}) : TX(2)), TX(16746)});
}
// function 176647
Value w21031(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115955 = c.fn->held_()[0];  Value p2_115957 = c[0]; 
return ({ const Value t282829[] = {p2_115957, made(SHAPE(2916), {Value((num(get(c2_115955, NM(174), SITE(190337))) * 13.0)), get(c2_115955, NM(174), SITE(190338))})}; call(G.wallfan_2447, undefined, t282829, uint32_t(2)); });
}
// cat 176720
Value w21054(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_8319;
}
// function 176848
Value w21068(const Call& c) { (void)c;   const Value B14_116063 = c.fn->held_()[0];  Value a2_116065 = c[0]; Value b_116066 = c[1]; Value i_116067 = c[2]; 
return (({ double t283163 = ({ double t283159 = ({ Value t283157 = element(b_116066, 2.0); (num(t283157) - num(element(b_116066, 0.0))); }); (t283159 * ({ Value t283158 = element(b_116066, 3.0); (num(t283158) - num(element(b_116066, 1.0))); })); }); (t283163 > ({ double t283162 = ({ Value t283160 = element(element(B14_116063, a2_116065), 2.0); (num(t283160) - num(element(element(B14_116063, a2_116065), 0.0))); }); (t283162 * ({ Value t283161 = element(element(B14_116063, a2_116065), 3.0); (num(t283161) - num(element(element(B14_116063, a2_116065), 1.0))); })); })); }) ? i_116067 : a2_116065);
}
// function 177103
Value w21085(const Call& c) { (void)c;   const Value c2_116133 = c.fn->held_()[0];  Value p_116140 = c[0]; 
return ({ const Value t283313 = p_116140; ({ const Value t283314[] = {add(TX(16792), get(get(c2_116133, NM(103), SITE(190805)), NM(4354), SITE(190806))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_116133, NM(789), SITE(190807)), NM(152), SITE(190808))))), TX(4219)}; invoke(t283313, NM(174), SITE(190809), t283314, uint32_t(5)); }); });
}
// function 177175
Value w21106(const Call& c) { (void)c;   const Value c2_116177 = c.fn->held_()[0];  Value p_116178 = c[0]; 
(void)({ const Value t283413 = p_116178; ({ const Value t283414[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1938), Value(1.0), Value(0.02)}; invoke(t283413, NM(61), SITE(190944), t283414, uint32_t(7)); }); });
(void)({ const Value t283415 = p_116178; ({ const Value t283416[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1938), Value(0.02)}; invoke(t283415, NM(570), SITE(190945), t283416, uint32_t(3)); }); });
double u_116179 = Jmod(num(get(c2_116177, NM(174), SITE(190946))), 6.0);
if ((u_116179 < 0.5)) {
(void)({ const Value t283417 = p_116178; ({ const Value t283418[] = {Value(0.2), Value((0.15 - ((u_116179 * u_116179) * 0.6))), Value(0.006), Value(0.01), TX(4036), Value(0.0)}; invoke(t283417, NM(549), SITE(190947), t283418, uint32_t(6)); }); });
}
return undefined;
}
// function 177341
Value w21167(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116247 = c[0]; 
(void)({ const Value t283513 = p2_116247; ({ const Value t283514[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t283513, NM(239), SITE(191023), t283514, uint32_t(3)); }); });
(void)({ const Value t283515[] = {p2_116247}; call(G.creeper_2420, undefined, t283515, uint32_t(1)); });
return undefined;
}
// function 177993
Value w21214(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_116389 = c.fn->held_()[0]; const Value G22_116388 = c.fn->held_()[1];  Value p2_116397 = c[0]; 
(void)({ const Value t283964 = p2_116397; ({ const Value t283965[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t283964, NM(239), SITE(191255), t283965, uint32_t(3)); }); });
(void)({ const Value t283966[] = {p2_116397, add(up6_116389, get(G22_116388, NM(796), SITE(191256)))}; call(G.stand2_2418, undefined, t283966, uint32_t(2)); });
return undefined;
}
// function 178434
Value w21300(const Call& c) { (void)c;   const double x_116621 = num(c.fn->held_()[0]);  Value p_116625 = c[0]; 
return ({ const Value t284480 = p_116625; ({ const Value t284481[] = {listed({listed({Value((x_116621 + 0.18)), Value(1.86)}), listed({Value((x_116621 + 0.34)), Value(3.35)})}), TX(4353), Value(0.026)}; invoke(t284480, NM(570), SITE(191686), t284481, uint32_t(3)); }); });
}
// idle 178533
Value w21346(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_8341;
}
// function 179657
Value w21453(const Call& c) { (void)c;   const Value d_116888 = c.fn->held_()[0];  Value p3_116907 = c[0]; 
(void)({ const Value t285360 = p3_116907; ({ const Value t285361[] = {TX(17057), f21448(listed({Value(110.0), Value(100.0), Value(54.0)}), d_116888)}; invoke(t285360, NM(550), SITE(192309), t285361, uint32_t(2)); }); });
(void)({ const Value t285362 = p3_116907; ({ const Value t285363[] = {Value(0.064), Value(0.015), Value(0.014), f21448(listed({Value(140.0), Value(140.0), Value(90.0)}), d_116888), Value(0.0)}; invoke(t285362, NM(171), SITE(192310), t285363, uint32_t(5)); }); });
(void)({ const Value t285364 = p3_116907; ({ const Value t285365[] = {TX(1942), Value(0.0), Value(0.008), Value(0.035), TX(4483)}; invoke(t285364, NM(174), SITE(192311), t285365, uint32_t(5)); }); });
return undefined;
}
// inside11 179674
Value w21454(const Call& c) { (void)c;     Value f3_116912 = c[0]; 
return Value(function(w21455, "", 1, {f3_116912}, 2));
}
// function 180031
Value w21538(const Call& c) { (void)c;   const Value when2_117115 = c.fn->held_()[0];  Value q2_117117 = c[0]; 
return ({ const bool t285960 = !equal(({ Value t285956; t285956 = ({ const Value t285957 = get(q2_117117, NM(703), SITE(192776)); if (t285957.none()) goto L285955; get(t285957, NM(83), SITE(192777)); }); L285955: t285956; }), TX(766)); !t285960 ? Value(t285960) : ({ const bool t285959 = !truthy(when2_117115); t285959 ? Value(t285959) : ({ const Value t285958[] = {q2_117117}; call(when2_117115, undefined, t285958, uint32_t(1)); }); }); });
}
// function 180340
Value w21582(const Call& c) { (void)c;     Value c2_117210 = c[0]; 
double a2_117211 = (std::sin((num(get(c2_117210, NM(174), SITE(192936))) * 0.9)) * 0.05);
(void)({ const Value t286265 = get(c2_117210, NM(124), SITE(192937)); ({ const Value t286266[] = {({ const Value t286267 = c2_117210; ({ const Value t286268[] = {Value((num(get(get(c2_117210, NM(876), SITE(192938)), NM(186), SITE(192939))) - 0.1))}; invoke(t286267, NM(477), SITE(192940), t286268, uint32_t(1)); }); }), Value(({ Value t286269 = get(get(c2_117210, NM(789), SITE(192941)), NM(481), SITE(192942)); (num(t286269) - (2.6 * num(get(get(c2_117210, NM(789), SITE(192943)), NM(152), SITE(192944))))); })), Value(function(w21583, "", 1, {c2_117210, Value(a2_117211)}, 2))}; invoke(t286265, NM(81), SITE(192945), t286266, uint32_t(3)); }); });
return undefined;
}
// function 182146
Value w21736(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117645 = c[0]; 
return ({ const Value t287122[] = {p2_117645}; call(G.creeper_2420, undefined, t287122, uint32_t(1)); });
}
// function 182454
Value w21845(const Call& c) { (void)c;      
return Value(1.0);
}
// lim8 182781
Value w21877(const Call& c) { (void)c;     Value v_118007 = c[0]; Value t288090 = c[1]; if (t288090.undef()) t288090 = Value(0.0); Value a2_118008 = t288090; Value t288091 = c[2]; if (t288091.undef()) t288091 = Value(1.0); Value b_118009 = t288091; 
return (less(v_118007, a2_118008, 0) ? a2_118008 : (less(v_118007, b_118009, 1) ? b_118009 : v_118007));
}
// function 183783
Value w22022(const Call& c) { (void)c;   const Value t_118450 = c.fn->held_()[0];  Value p2_118465 = c[0]; 
(void)({ const Value t289766 = p2_118465; ({ const Value t289767[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(17307), Value(0.0)}; invoke(t289766, NM(549), SITE(195981), t289767, uint32_t(6)); }); });
(void)({ const Value t289768 = p2_118465; ({ const Value t289769[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t289768, NM(524), SITE(195982), t289769, uint32_t(5)); }); });
(void)({ const Value t289770 = p2_118465; ({ const Value t289771[] = {TX(17308), TX(17309)}; invoke(t289770, NM(550), SITE(195983), t289771, uint32_t(2)); }); });
(void)({ const Value t289772 = p2_118465; ({ const Value t289773[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(17310), Value(0.0)}; invoke(t289772, NM(549), SITE(195984), t289773, uint32_t(6)); }); });
(void)({ const Value t289774 = p2_118465; ({ const Value t289775[] = {Value(0.055), Value(0.055), Value(0.018), TX(4083)}; invoke(t289774, NM(171), SITE(195985), t289775, uint32_t(4)); }); });
double f3_118466 = (std::sin((num(t_118450) * 13.0)) * 0.02);
(void)({ const Value t289776 = p2_118465; ({ const Value t289777[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_118466))})}), TX(17310), Value(0.02)}; invoke(t289776, NM(117), SITE(195986), t289777, uint32_t(3)); }); });
return undefined;
}
// show 184563
Value w22161(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118790 = c[0]; Value t290503 = c[1]; if (t290503.undef()) t290503 = Value(object()); Value o_118791 = t290503; 
(void)({ const Value t290504 = global(NM(50), SITE(196608)); ({ const Value t290505[] = {self, made(SHAPE(3044), {q2_118790, get(q2_118790, NM(673), SITE(196609)), q2_118790, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t290504, NM(55), SITE(196610), t290505, uint32_t(2)); }); });
(void)({ const Value t290506 = get(self, NM(1137), SITE(196611)); ({ const Value t290507[] = {get(q2_118790, NM(495), SITE(196612)), ({ const Value t290508 = get(q2_118790, NM(1223), SITE(196613)); truthy(t290508) ? t290508 : Value(0.0); }), get(q2_118790, NM(3738), SITE(196614))}; invoke(t290506, NM(76), SITE(196615), t290507, uint32_t(3)); }); });
(void)({ Value t290510 = get(self, NM(1709), SITE(196616)); ({ const Value t290509 = ({ 0.0; undefined; }); set(t290510, NM(495), t290509, SITE(196617)); t290509; }); });
(void)({ const Value t290511 = get(get(self, NM(1137), SITE(196618)), NM(127), SITE(196619)); set(self, NM(703), t290511, SITE(196620)); t290511; });
(void)({ const double t290512 = 1.0; set(get(self, NM(1456), SITE(196621)), NM(493), Value(t290512), SITE(196622)); t290512; });
Value s2_118792 = ({ const Value t290514 = ({ const Value t290513 = get(q2_118790, NM(1455), SITE(196623)); truthy(t290513) ? t290513 : get(q2_118790, NM(2120), SITE(196624)); }); truthy(t290514) ? t290514 : Value(1.0); }); Value set8_118793 = ({ Value t290515 = G.SETS4_6231; element(t290515, get(q2_118790, NM(673), SITE(196625))); });
(void)({ const Value t290516 = (truthy(set8_118793) ? Value(object()) : f6646(get(q2_118790, NM(673), SITE(196626)), q2_118790)); set(self, NM(337), t290516, SITE(196627)); t290516; });
(void)({ const Value t290518 = made(SHAPE(3045), {s2_118792, Value(array()), ({ Value t290517 = listed({TX(3635), TX(4733), TX(4728)}); element(t290517, Jmod(num(s2_118792), 3.0)); })}); set(self, NM(296), t290518, SITE(196628)); t290518; });
const Value t290519 = listOf(listed({get(self, NM(4), SITE(196629)), get(self, NM(140), SITE(196630))})); Value w_118794 = element(t290519, 0.0); Value h4_118795 = element(t290519, 1.0);
if (truthy(w_118794)) {
(void)({ const Value t290520 = self; ({ const Value t290521[] = {w_118794, h4_118795}; invoke(t290520, NM(4270), SITE(196631), t290521, uint32_t(2)); }); });
}
(void)({ const Value t290522 = o_118791; set(self, NM(4020), t290522, SITE(196632)); t290522; });
return self;
}
// function 186837
Value w22471(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_120046 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_120047 = c[0]; 
return ({ const Value t293897 = self; ({ const Value t293898[] = {p6_120047, i_120046->v}; invoke(t293897, NM(1037), SITE(199150), t293898, uint32_t(2)); }); });
}
// lines6 187432
Value w22545(const Call& c) { Globals& G = *now_; (void)c;     Value p_120426 = c[0]; Value a2_120427 = c[1]; Value y_120428 = c[2]; Value w_120429 = c[3]; Value n3_120430 = c[4]; Value t294701 = c[5]; if (t294701.undef()) t294701 = TX(17858); Value c2_120431 = t294701; 
{ double i_120432 = 0.0;
for (; less(Value(i_120432), n3_120430, 0); (i_120432 = (i_120432 + 1.0))) {
(void)({ const Value t294703 = p_120426; ({ const Value t294704[] = {a2_120427, Value((num(y_120428) - (i_120432 * 0.0095))), Value((num(w_120429) * (({ double t294706 = i_120432; (t294706 == (num(n3_120430) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t294705[] = {Value(i_120432), Value(double(i32((num(a2_120427) * 99.0)) | i32(0.0)))}; call(G.hash_268, undefined, t294705, uint32_t(2)); }))))))), Value(0.0034), c2_120431, Value(0.0)}; invoke(t294703, NM(61), SITE(199589), t294704, uint32_t(6)); }); });
} }
return undefined;
}
// function 188171
Value w22662(const Call& c) { (void)c;   const Value t_120742 = c.fn->held_()[0];  Value a2_120745 = c[0]; 
return Value(((less(t_120742, Value((num(a2_120745) - 0.25)), 1) && less(t_120742, add(a2_120745, Value(0.5)), 0)) ? (1.0 - ({ double t295596 = std::fabs((num(t_120742) - num(a2_120745))); (t295596 * (less(t_120742, a2_120745, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// live 188399
Value w22702(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120835 = c.fn->held_()[0];  Value p_120842 = c[0]; Value t_120843 = c[1]; 
Value u_120844 = ({ const Value t295919[] = {t_120843, Value(0.3), Value(1.2)}; call(G.st5_6473, undefined, t295919, uint32_t(3)); });
(void)({ const Value t295920[] = {p_120842, get(q2_120835, NM(1062), SITE(200063)), Value((6.6 + (num(({ const Value t295921[] = {get(q2_120835, NM(1062), SITE(200064))}; call(G.long3_6528, undefined, t295921, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_6530, undefined, t295920, uint32_t(4)); });
if (equal(get(q2_120835, NM(1625), SITE(200065)), TX(3050))) {
(void)({ const Value t295922[] = {p_120842, t_120843, TX(3050), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t295923 = object(2); t295923->put(NM(361), TX(1396)); copyInto(t295923, (less(t_120843, Value(4.6), 1) ? made(SHAPE(1039), {made(SHAPE(1697), {listed({({ const Value t295924[] = {Value(0.2), Value(0.4), ({ const Value t295925[] = {t_120843, Value(4.6), Value(5.1)}; call(G.st5_6473, undefined, t295925, uint32_t(3)); })}; call(G.mix37_6518, undefined, t295924, uint32_t(3)); }), ({ const Value t295926[] = {Value((-0.22)), Value((-0.14)), ({ const Value t295927[] = {t_120843, Value(4.6), Value(5.1)}; call(G.st5_6473, undefined, t295927, uint32_t(3)); })}; call(G.mix37_6518, undefined, t295926, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t295928[] = {Value((num(t_120843) * 3.0))}; call(G.sin10_6521, undefined, t295928, uint32_t(1)); }))))})}) : Value(0.0))); Value{t295923}; })}; call(G.walk4_6527, undefined, t295922, uint32_t(5)); });
} else {
(void)({ const Value t295929[] = {p_120842, t_120843, TX(3069), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(635), {TX(497)})}; call(G.walk4_6527, undefined, t295929, uint32_t(5)); });
}
(void)({ const Value t295930[] = {p_120842, Value(4.45), TX(3153), made(SHAPE(3079), {add(t_120843, Value(2.0)), Value((-1.0)), (less(t_120843, Value(4.0), 0) ? TX(500) : TX(1396)), (less(t_120843, Value(4.0), 0) ? TX(1227) : Value(0.0))})}; call(G.man2_6526, undefined, t295930, uint32_t(4)); });
return undefined;
}
// function 188455
Value w22708(const Call& c) { (void)c;   const Value draw5_120847 = c.fn->held_()[0];  Value p3_120870 = c[0]; 
return ({ const Value t296008[] = {p3_120870}; call(draw5_120847, undefined, t296008, uint32_t(1)); });
}
// X 188624
Value w22740(const Call& c) { (void)c;   const Value P15_120942 = c.fn->held_()[0]; const Value cx_120939 = c.fn->held_()[1]; const double M7_120935 = num(c.fn->held_()[2]);  Value a2_120943 = c[0]; 
return Value((num(add(Value((num(a2_120943) - num(get(P15_120942, NM(186), SITE(200254))))), cx_120939)) * M7_120935));
}
// back 189276
Value w22816(const Call& c) { Globals& G = *now_; (void)c;   const Value o_121253 = c.fn->held_()[0];  Value p_121254 = c[0]; Value w_121255 = c[1]; Value h4_121256 = c[2]; 
(void)({ const Value t296835[] = {p_121254, w_121255, h4_121256, ({ Obj* t296836 = object(4); t296836->put(NM(533), Value(1.0)); t296836->put(NM(2513), Value(0.8)); t296836->put(NM(2514), Value(0.2)); copyInto(t296836, o_121253); Value{t296836}; })}; call(G.strip3_6608, undefined, t296835, uint32_t(4)); });
(void)({ const Value t296837[] = {p_121254, Value((-0.1)), Value(3.1), Value(0.42), made(SHAPE(1193), {get(o_121253, NM(456), SITE(200579))})}; call(G.rail2_6584, undefined, t296837, uint32_t(5)); });
(void)({ const Value t296838[] = {p_121254, Value(4.15), Value(0.42)}; call(G.eye4_6585, undefined, t296838, uint32_t(3)); });
(void)({ const Value t296839[] = {p_121254, Value(4.05), Value(0.02), Value(0.4)}; call(G.flagline_6586, undefined, t296839, uint32_t(4)); });
(void)({ const Value t296840[] = {p_121254, w_121255, Value(0.06), TX(18174), TX(18175), Value(70.0)}; call(G.grass2_6579, undefined, t296840, uint32_t(6)); });
return undefined;
}
// function 189396
Value w22838(const Call& c) { (void)c;     Value p_121304 = c[0]; Value w_121305 = c[1]; Value h4_121306 = c[2]; Value q2_121307 = c[3]; 
(void)({ const Value t296986 = p_121304; ({ const Value t296987[] = {Value((-0.1)), Value((-0.2)), add(w_121305, Value(0.2)), add(h4_121306, Value(0.3)), ({ const Value t296988 = p_121304; ({ const Value t296989[] = {Value(0.0), Value(0.0), w_121305, h4_121306, listed({Value(0.0), TX(18201)}), listed({Value(0.5), TX(18138)}), listed({Value(1.0), TX(18202)})}; invoke(t296988, NM(127), SITE(200650), t296989, uint32_t(7)); }); }), Value(0.0)}; invoke(t296986, NM(61), SITE(200651), t296987, uint32_t(6)); }); });
(void)({ const Value t296990 = p_121304; ({ const Value t296991[] = {Value((-0.1)), Value((num(h4_121306) * 0.86)), add(w_121305, Value(0.2)), Value(0.006), TX(4077), Value(0.0)}; invoke(t296990, NM(61), SITE(200652), t296991, uint32_t(6)); }); });
Value post2_121308 = ({ const Value t296992 = q2_121307; ({ const Value t296993[] = {TX(77), TX(1780)}; invoke(t296992, NM(4441), SITE(200653), t296993, uint32_t(2)); }); }); Value f3_121309 = ({ const Value t296997 = ({ Value t296995; t296995 = ({ const Value t296996 = get(q2_121307, NM(267), SITE(200654)); if (t296996.none()) goto L296994; get(t296996, NM(116), SITE(200655)); }); L296994: t296995; }); truthy(t296997) ? t296997 : Value(object()); }); Value d_121310 = ({ const Value t297001 = ({ Value t296999; t296999 = ({ const Value t297000 = get(q2_121307, NM(267), SITE(200656)); if (t297000.none()) goto L296998; get(t297000, NM(550), SITE(200657)); }); L296998: t296999; }); truthy(t297001) ? t297001 : Value(object()); });
(void)({ const Value t297002 = p_121304; ({ const Value t297003[] = {Value(0.1), Value(0.03), Value(function(w22839, "", 1, {post2_121308, q2_121307, d_121310}, 2)), Value((-0.03))}; invoke(t297002, NM(664), SITE(200658), t297003, uint32_t(4)); }); });
if (truthy(post2_121308)) {
{
(void)({ const Value t297004 = p_121304; ({ const Value t297005[] = {Value(0.42), Value(0.2), Value(function(w22840, "", 1, {}, 2)), Value(0.03)}; invoke(t297004, NM(664), SITE(200659), t297005, uint32_t(4)); }); });
(void)({ const Value t297006 = p_121304; ({ const Value t297007[] = {Value(0.4), Value(0.03), Value(function(w22841, "", 1, {}, 2)), Value((-0.02))}; invoke(t297006, NM(664), SITE(200660), t297007, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t297008 = p_121304; ({ const Value t297009[] = {Value(0.44), Value(0.06), Value(function(w22842, "", 1, {q2_121307}, 2)), Value(0.04)}; invoke(t297008, NM(664), SITE(200661), t297009, uint32_t(4)); }); });
(void)({ const Value t297010 = p_121304; ({ const Value t297011[] = {Value(0.5), Value(0.33), Value(function(w22844, "", 1, {}, 2)), Value((-0.05))}; invoke(t297010, NM(664), SITE(200662), t297011, uint32_t(4)); }); });
}
}
return undefined;
}
// mick 189581
Value w22872(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297269[] = {Value(false)}; call(G.SHED_6603, undefined, t297269, uint32_t(1)); });
}
// ramp 189748
Value w22897(const Call& c) { (void)c;      
return made(SHAPE(1192), {Value(6.4), Value(0.5), listed({Value(84.0), Value(90.0), Value(112.0)}), listed({listed({Value(5.4), Value(2.4), Value(2.0), Value(2.4), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.45)}), listed({Value(2.0), Value(1.0), Value(2.0), Value(1.5), listed({Value(190.0), Value(206.0), Value(236.0)}), Value(0.28)})}), listed({listed({Value(0.8), TX(5029), Value((-20.0)), Value(0.3), Value(0.8)})}), Value(function(w22898, "back", 3, {}, 2)), Value(function(w22899, "live", 3, {}, 2)), Value(function(w22900, "over", 1, {}, 2))});
}
// wetpits 189762
Value w22901(const Call& c) { (void)c;      
return made(SHAPE(1192), {Value(5.4), Value(0.5), listed({Value(92.0), Value(100.0), Value(128.0)}), listed({listed({Value(1.4), Value(1.9), Value(2.2), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.6)}), listed({Value(4.6), Value(1.0), Value(2.0), Value(1.4), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.22)})}), listed({listed({Value(0.0), TX(12050), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1965), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w22902, "back", 3, {}, 2)), Value(function(w22903, "live", 3, {}, 2)), Value(function(w22904, "over", 1, {}, 2))});
}
// function 190305
Value w22988(const Call& c) { (void)c;     Value p_121685 = c[0]; Value w_121686 = c[1]; Value h4_121687 = c[2]; 
(void)({ const Value t298193 = p_121685; ({ const Value t298194[] = {Value((-0.1)), Value((-0.2)), add(w_121686, Value(0.2)), add(h4_121687, Value(0.4)), ({ const Value t298195 = p_121685; ({ const Value t298196[] = {Value(0.0), Value(0.0), Value(0.0), h4_121687, listed({Value(0.0), TX(18401)}), listed({Value(1.0), TX(18402)})}; invoke(t298195, NM(127), SITE(201166), t298196, uint32_t(6)); }); }), Value(0.0)}; invoke(t298193, NM(61), SITE(201167), t298194, uint32_t(6)); }); });
{ double a2_121688 = 0.02;
for (; less(Value(a2_121688), w_121686, 0); (void)(a2_121688 = (a2_121688 + 0.15))) {
(void)({ const Value t298198 = p_121685; ({ const Value t298199[] = {Value(a2_121688), Value((-0.1)), Value(0.06), add(h4_121687, Value(0.2)), TX(18403), Value(0.0)}; invoke(t298198, NM(61), SITE(201168), t298199, uint32_t(6)); }); });
} }
return undefined;
}
// function 190831
Value w23103(const Call& c) { Globals& G = *now_; (void)c;     Value p_122048 = c[0]; Value w_122049 = c[1]; Value h4_122050 = c[2]; 
(void)({ const Value t299079[] = {p_122048, w_122049, h4_122050, TX(18553)}; call(G.speck2_6626, undefined, t299079, uint32_t(4)); });
(void)({ const Value t299080 = p_122048; ({ const Value t299081[] = {Value((-0.1)), Value((num(h4_122050) * 0.74)), add(w_122049, Value(0.2)), Value((num(h4_122050) * 0.13)), TX(18514), Value(0.0)}; invoke(t299080, NM(61), SITE(201584), t299081, uint32_t(6)); }); });
for (Walk t299082(listed({listed({Value(0.1), Value(0.2)}), listed({Value(0.23), Value(0.2)}), listed({Value(0.1), Value(0.46)}), listed({Value(0.23), Value(0.46)})})); t299082.next();) { const Value t299083 = listOf(t299082.now()); Value a2_122051 = element(t299083, 0.0); Value b_122052 = element(t299083, 1.0);
{
(void)({ const Value t299084 = p_122048; ({ const Value t299085[] = {a2_122051, Value((num(h4_122050) * num(b_122052))), Value(0.022), TX(18554), G.INK22_6571, Value(0.002)}; invoke(t299084, NM(171), SITE(201585), t299085, uint32_t(6)); }); });
(void)({ const Value t299086 = p_122048; ({ const Value t299087[] = {a2_122051, Value((num(h4_122050) * num(b_122052))), Value(0.015), TX(18555), Value(0.0)}; invoke(t299086, NM(171), SITE(201586), t299087, uint32_t(5)); }); });
}
}
return undefined;
}
// function 191564
Value w23232(const Call& c) { (void)c;   const double n3_122413 = num(c.fn->held_()[0]); const double lo_122411 = num(c.fn->held_()[1]); const double hi_122412 = num(c.fn->held_()[2]);  Value y_122421 = c[0]; Value i_122422 = c[1]; 
return listed({Value((2.0 + ((num(i_122422) / n3_122413) * 206.0))), Value((101.0 - (((num(y_122421) - lo_122411) / Jmax(40.0, (hi_122412 - lo_122411))) * 17.0)))});
}
// card 191578
Value w23242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_122440 = c[0]; 
double n3_122441 = (num(({ const Value t300208 = get(get(self, NM(296), SITE(202519)), NM(100), SITE(202520)); ({ const Value t300209[] = {made(SHAPE(3219), {listed({TX(3296)})})}; invoke(t300208, NM(2), SITE(202521), t300209, uint32_t(1)); }); })) - 1.0); Value h4_122442 = get(self, NM(140), SITE(202522));
return glue({TX(18662), ({ const Value t300210 = get(g_122440, NM(4451), SITE(202523)); truthy(t300210) ? t300210 : TX(2); }), TX(18663), Value(n3_122441), TX(18619), ({ const Value t300211[] = {get(g_122440, NM(107), SITE(202524))}; call(h4_122442, undefined, t300211, uint32_t(1)); }), TX(17590), (truthy(get(g_122440, NM(2232), SITE(202526))) ? glue({TX(16102), ({ const Value t300212[] = {get(g_122440, NM(2232), SITE(202525))}; call(G.___6645, undefined, t300212, uint32_t(1)); })}) : TX(2)), TX(18664), ({ const Value t300213[] = {get(g_122440, NM(39), SITE(202527))}; call(h4_122442, undefined, t300213, uint32_t(1)); }), TX(67), ({ const Value t300214[] = {get(g_122440, NM(680), SITE(202528))}; call(h4_122442, undefined, t300214, uint32_t(1)); }), TX(18665), get(g_122440, NM(576), SITE(202529)), TX(18666)});
}
// ridge8 191652
Value w23259(const Call& c) { Globals& G = *now_; (void)c;     Value p_122504 = c[0]; Value w_122505 = c[1]; Value y_122506 = c[2]; Value hi_122507 = c[3]; Value c2_122508 = c[4]; Value seed2_122509 = c[5]; Value t300407 = c[6]; if (t300407.undef()) t300407 = Value(8.0); Value n3_122510 = t300407; Value t300408 = c[7]; if (t300408.undef()) t300408 = Value(0.0); Value flat12_122511 = t300408; 
Value l_122512 = listed({listed({Value((-0.2)), Value((num(y_122506) - 0.4))})});
{ double i_122513 = 0.0;
for (; less(Value(i_122513), n3_122510, 2); (i_122513 = (i_122513 + 1.0))) {
{
Value v_122514 = add(y_122506, Value((num(hi_122507) * (0.35 + (0.65 * num(({ const Value t300410[] = {seed2_122509, Value(i_122513)}; call(G.hash_268, undefined, t300410, uint32_t(2)); }))))))); double a2_122515 = (({ double t300411 = (i_122513 / num(n3_122510)); (t300411 * num(add(w_122505, Value(0.4)))); }) - 0.2);
if (truthy(flat12_122511)) {
(void)({ const Value t300412 = l_122512; ({ const Value t300413[] = {listed({Value((a2_122515 - ((num(w_122505) / num(n3_122510)) * 0.28))), v_122514}), listed({Value((a2_122515 + ((num(w_122505) / num(n3_122510)) * 0.28))), v_122514})}; invoke(t300412, NM(2), SITE(202743), t300413, uint32_t(2)); }); });
} else {
(void)({ const Value t300414 = l_122512; ({ const Value t300415[] = {listed({Value(a2_122515), v_122514})}; invoke(t300414, NM(2), SITE(202744), t300415, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t300416 = l_122512; ({ const Value t300417[] = {listed({add(w_122505, Value(0.2)), Value((num(y_122506) - 0.4))})}; invoke(t300416, NM(2), SITE(202745), t300417, uint32_t(1)); }); });
(void)({ const Value t300418 = p_122504; ({ const Value t300419[] = {l_122512, c2_122508, Value(0.0)}; invoke(t300418, NM(124), SITE(202746), t300419, uint32_t(3)); }); });
return undefined;
}
// function 192227
Value w23362(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122873 = c[0]; 
(void)({ const Value t301162 = p2_122873; ({ const Value t301163[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.32), TX(12072), G.INK23_6654, Value(0.014), Value(0.03)}; invoke(t301162, NM(61), SITE(203042), t301163, uint32_t(8)); }); });
(void)({ const Value t301164 = p2_122873; ({ const Value t301165[] = {Value((-0.3)), Value(0.2), Value(0.6), Value(0.03), TX(18846), Value(0.0)}; invoke(t301164, NM(61), SITE(203043), t301165, uint32_t(6)); }); });
(void)({ const Value t301166 = p2_122873; ({ const Value t301167[] = {Value((-0.08)), Value(0.32), Value(0.16), Value(0.04), TX(1840), G.INK23_6654, Value(0.008)}; invoke(t301166, NM(61), SITE(203044), t301167, uint32_t(7)); }); });
return undefined;
}
// back 192244
Value w23364(const Call& c) { Globals& G = *now_; (void)c;     Value p_122875 = c[0]; Value w_122876 = c[1]; Value h4_122877 = c[2]; 
(void)({ const Value t301168[] = {p_122875, Value((-0.1)), add(w_122876, Value(0.2)), add(h4_122877, Value(0.2)), TX(18847)}; call(G.block7_6538, undefined, t301168, uint32_t(5)); });
(void)({ const Value t301169 = p_122875; ({ const Value t301170[] = {Value((-0.1)), Value((-2.0)), add(w_122876, Value(0.2)), Value(2.0), ({ const Value t301171 = p_122875; ({ const Value t301172[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(18848)}), listed({Value(1.0), TX(18849)})}; invoke(t301171, NM(127), SITE(203045), t301172, uint32_t(6)); }); }), Value(0.0)}; invoke(t301169, NM(61), SITE(203046), t301170, uint32_t(6)); }); });
(void)({ const Value t301173 = p_122875; ({ const Value t301174[] = {Value((-0.1)), Value(0.0), add(w_122876, Value(0.2)), Value(0.1), TX(18149), Value(0.0)}; invoke(t301173, NM(61), SITE(203047), t301174, uint32_t(6)); }); });
for (Walk t301175(listed({Value(1.95), Value(5.45)})); t301175.next();) { Value a2_122878 = t301175.now();
(void)({ const Value t301176 = p_122875; ({ const Value t301177[] = {a2_122878, Value((-0.5)), Value(0.05), Value(0.5), TX(18850), Value(0.0)}; invoke(t301176, NM(61), SITE(203048), t301177, uint32_t(6)); }); });
}
(void)({ const Value t301178 = p_122875; ({ const Value t301179[] = {Value(3.9), Value((-0.2)), Value(0.55), Value(0.1), TX(18851), Value(0.0)}; invoke(t301178, NM(549), SITE(203049), t301179, uint32_t(6)); }); });
(void)({ const Value t301180 = p_122875; ({ const Value t301181[] = {Value(4.5), Value((-0.27)), Value(0.2), Value(0.04), TX(18852), Value(0.0)}; invoke(t301180, NM(549), SITE(203050), t301181, uint32_t(6)); }); });
(void)({ const Value t301182 = p_122875; ({ const Value t301183[] = {Value(3.3), Value((-0.15)), Value(0.14), Value(0.03), TX(18853), Value(0.0)}; invoke(t301182, NM(549), SITE(203051), t301183, uint32_t(6)); }); });
(void)({ const Value t301184 = p_122875; ({ const Value t301185[] = {Value(0.3), Value(1.35), Value(1.5), Value(0.05), TX(17842), G.INK23_6654, Value(0.01)}; invoke(t301184, NM(61), SITE(203052), t301185, uint32_t(7)); }); });
for (Walk t301186(listed({listed({Value(0.45), TX(17829)}), listed({Value(0.75), TX(18810)}), listed({Value(1.05), TX(4160)}), listed({Value(1.4), TX(1840)})})); t301186.next();) { const Value t301187 = listOf(t301186.now()); Value a2_122879 = element(t301187, 0.0); Value c2_122880 = element(t301187, 1.0);
(void)({ const Value t301188 = p_122875; ({ const Value t301189[] = {a2_122879, Value(1.4), Value(0.2), Value(0.28), c2_122880, G.INK23_6654, Value(0.01)}; invoke(t301188, NM(61), SITE(203053), t301189, uint32_t(7)); }); });
}
if (truthy(G.lying_2414)) { (void)({ const Value t301190 = p_122875; ({ const Value t301191[] = {Value(0.95), Value(0.0), Value(function(w23365, "", 1, {}, 2))}; invoke(t301190, NM(664), SITE(203054), t301191, uint32_t(3)); }); });
 }
(void)({ const Value t301192 = p_122875; ({ const Value t301193[] = {Value(5.95), Value(0.95), Value(1.1), Value(1.15), TX(17852), G.INK23_6654, Value(0.016)}; invoke(t301192, NM(61), SITE(203055), t301193, uint32_t(7)); }); });
for (Walk t301194(listed({listed({Value(6.15), Value(1.2)}), listed({Value(6.35), Value(1.2)}), listed({Value(6.6), Value(1.15)})})); t301194.next();) { const Value t301195 = listOf(t301194.now()); Value a2_122882 = element(t301195, 0.0); Value b_122883 = element(t301195, 1.0);
(void)({ const Value t301196 = p_122875; ({ const Value t301197[] = {listed({listed({a2_122882, b_122883}), listed({a2_122882, add(b_122883, Value(0.55))})}), TX(12074), Value(0.04)}; invoke(t301196, NM(117), SITE(203056), t301197, uint32_t(3)); }); });
}
(void)({ const Value t301198 = p_122875; ({ const Value t301199[] = {Value(2.9), Value(1.5), Value(0.62), Value(0.22), TX(17852), G.INK23_6654, Value(0.012)}; invoke(t301198, NM(61), SITE(203057), t301199, uint32_t(7)); }); });
(void)({ const Value t301200 = p_122875; ({ const Value t301201[] = {TX(4563), Value(3.21), Value(1.64), Value(0.07), TX(18116)}; invoke(t301200, NM(174), SITE(203058), t301201, uint32_t(5)); }); });
for (Walk t301202(listed({Value(3.0), Value(3.2), Value(3.4)})); t301202.next();) { Value a2_122884 = t301202.now();
(void)({ const Value t301203 = p_122875; ({ const Value t301204[] = {listed({listed({a2_122884, Value(1.58)}), listed({a2_122884, Value(1.52)}), listed({add(a2_122884, Value(0.03)), Value(1.53)})}), TX(4160), Value(0.014)}; invoke(t301203, NM(117), SITE(203059), t301204, uint32_t(3)); }); });
}
return undefined;
}
// function 192589
Value w23429(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t301758; t301758 = ({ const Value t301759 = get(G.Runs_5984, NM(219), SITE(203618)); if (t301759.none()) goto L301757; ({ const Value t301760[] = {Value(0.0)}; invoke(t301759, NM(2942), SITE(203619), t301760, uint32_t(1)); }); }); L301757: t301758; });
}
// bark 192851
Value w23479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123095 = c[0]; Value t_123096 = c[1]; 
return glue({TX(18922), ({ const Value t302139[] = {({ const Value t302143 = ({ Value t302141; t302141 = ({ const Value t302142 = element(G.RIVALS_5769, id_123095); if (t302142.none()) goto L302140; get(t302142, NM(126), SITE(204080)); }); L302140: t302141; }); truthy(t302143) ? t302143 : TX(2); })}; call(G.h3_6718, undefined, t302139, uint32_t(1)); }), TX(18923), ({ const Value t302144[] = {t_123096}; call(G.h3_6718, undefined, t302144, uint32_t(1)); }), TX(2803)});
}
// hall4 193120
Value w23603(const Call& c) { (void)c;     Value t303069 = c[0]; if (t303069.undef()) t303069 = TX(2); Value where_123365 = t303069; 
return (truthy(({ const Value t303072 = regex(TX(19149), ""); ({ const Value t303073[] = {where_123365}; invoke(t303072, NM(72), SITE(205009), t303073, uint32_t(1)); }); })) ? TX(3159) : (truthy(({ const Value t303070 = regex(TX(19148), ""); ({ const Value t303071[] = {where_123365}; invoke(t303070, NM(72), SITE(205008), t303071, uint32_t(1)); }); })) ? TX(3157) : TX(3121)));
}
// crank7 194631
Value w23771(const Call& c) { Globals& G = *now_; (void)c;     Value v_123594 = c[0]; 
(void)(G.cranking_6919 = v_123594);
if (truthy(v_123594)) {
(void)({ const Value t304195 = G.host4_6740; ({ const Value t304196[] = {TX(3008), made(SHAPE(1209), {Value(72.0), Value((truthy(get(G.S43_6759, NM(1877), SITE(206081))) ? num(get(get(G.S43_6759, NM(2536), SITE(206079)), NM(4487), SITE(206080))) : 0.0))})}; invoke(t304195, NM(2527), SITE(206082), t304196, uint32_t(2)); }); });
}
(void)({ const Value t304197 = G.host4_6740; ({ const Value t304198[] = {TX(1597), made(SHAPE(119), {v_123594})}; invoke(t304197, NM(2527), SITE(206083), t304198, uint32_t(2)); }); });
return undefined;
}
// function 194742
Value w23801(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_123610 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_123611 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_123612 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_123613 = c[0]; 
(void)(x02_123610->v = get(e_123613, NM(2558), SITE(206175)));
(void)(y02_123611->v = get(e_123613, NM(2559), SITE(206176)));
(void)(t0_123612->v = ({ const Value t304297[] = {e_123613}; call(G.fingerTime_51, undefined, t304297, uint32_t(1)); }));
return undefined;
}
// function 195131
Value w23842(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t304534 = ({ const Value t304533 = ({ const Value t304532 = ({ const bool t304531 = !truthy(G.hello_6980); !t304531 ? Value(t304531) : get(get(G.S43_6759, NM(2565), SITE(206418)), NM(1228), SITE(206419)); }); !truthy(t304532) ? t304532 : Value(!truthy(get(G.tilt_6981, NM(220), SITE(206420)))); }); !truthy(t304533) ? t304533 : Value(!equal(get(G.tilt_6981, NM(777), SITE(206421)), TX(3057))); }); !truthy(t304534) ? t304534 : Value(!equal(get(G.tilt_6981, NM(777), SITE(206422)), TX(305))); }))) {
(void)call(G.tiltNow_6982, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// at19 195181
Value f23871(Value v_123716, Value q2_123709) { 
return ({ const Value t304638 = get(q2_123709, NM(117), SITE(206472)); ({ const Value t304639[] = {Value(function(w23872, "", 1, {v_123716}, 2))}; invoke(t304638, NM(208), SITE(206473), t304639, uint32_t(1)); }); });
}
// function 195307
Value w23946(const Call& c) { Globals& G = *now_; (void)c;     const Value t305150 = listOf(c[0]); Value w2_123832 = element(t305150, 0.0); Value x_123833 = element(t305150, 1.0); Value d_123834 = element(t305150, 2.0); 
return listed({w2_123832, element(({ const Value t305151[] = {glue({TX(72), x_123833, d_123834})}; call(G.doing_7025, undefined, t305151, uint32_t(1)); }), 0.0)});
}
// function 195307
Value w23948(const Call& c) { Globals& G = *now_; (void)c;     const Value t305152 = listOf(c[0]); Value w2_123836 = element(t305152, 0.0); Value q2_123837 = element(t305152, 1.0); 
return glue({TX(14808), element(({ const Value t305153 = q2_123837; ({ const Value t305154[] = {regex(TX(19565), "")}; invoke(t305153, NM(20), SITE(206933), t305154, uint32_t(1)); }); }), 0.0), TX(67), ({ const Value t305155[] = {w2_123836}; call(G.way3_7035, undefined, t305155, uint32_t(1)); }), TX(2848)});
}
// function 196095
Value w24089(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_123968 = c.fn->held_()[0];  Value c2_123970 = c[0]; 
return Value(({ Value t305893 = get(c2_123970, NM(80), SITE(207551)); equal(t305893, element(get(G.pick6_7087, NM(1830), SITE(207552)), n3_123968)); }));
}
// aboutOf 196106
Value w24091(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123974 = c[0]; 
Value q2_123975 = ({ const Value t305901[] = {c2_123974}; call(G.traceOf_7093, undefined, t305901, uint32_t(1)); }); Value b_123976 = ({ const Value t305902[] = {get(G.S43_6759, NM(495), SITE(207561))}; call(G.bodyOf_127, undefined, t305902, uint32_t(1)); }); Value key7_123977 = ({ Value t305903 = add(b_123976, TX(67)); add(t305903, get(get(get(G.S43_6759, NM(1137), SITE(207562)), NM(2345), SITE(207563)), NM(2054), SITE(207564))); });
if (!equal(get(q2_123975, NM(221), SITE(207565)), key7_123977)) {
{
(void)({ const Value t305904 = key7_123977; set(q2_123975, NM(221), t305904, SITE(207566)); t305904; });
(void)({ const Value t305905[] = {G.cars5_6737}; call(G.useCars_5241, undefined, t305905, uint32_t(1)); });
(void)({ const Value t305907 = q2_123975; Value t305906 = get(t305907, NM(1556), SITE(207567)); if (!truthy(t305906)) { t305906 = ({ const Value t305908[] = {({ const Value t305909[] = {get(c2_123974, NM(80), SITE(207569))}; call(G.courseOf_5281, undefined, t305909, uint32_t(1)); }), get(q2_123975, NM(500), SITE(207570))}; construct(G.Track2_5605, t305908, uint32_t(2)); }); set(t305907, NM(1556), t305906, SITE(207568)); } t305906; });
(void)({ const Value t305911 = q2_123975; Value t305910 = get(t305911, NM(4504), SITE(207571)); if (!truthy(t305910)) { t305910 = f5510(get(q2_123975, NM(1830), SITE(207573)), MISSING); set(t305911, NM(4504), t305910, SITE(207572)); } t305910; });
(void)({ const Value t305912 = null; set(get(q2_123975, NM(4504), SITE(207574)), NM(203), t305912, SITE(207575)); t305912; });
double t_123978 = (truthy(({ const Value t305918[] = {b_123976}; call(G.hasPace_5243, undefined, t305918, uint32_t(1)); })) ? ({ Value t305915 = get(q2_123975, NM(1556), SITE(207576)); Value t305916 = get(get(({ Value t305913 = G.cars5_6737; element(t305913, get(G.S43_6759, NM(495), SITE(207577))); }), NM(1266), SITE(207578)), NM(2517), SITE(207579)); Value t305917 = get(get(get(G.S43_6759, NM(1137), SITE(207580)), NM(2345), SITE(207581)), NM(2054), SITE(207582)); f5441(b_123976, t305915, t305916, t305917, ({ const Value t305914[] = {get(q2_123975, NM(4504), SITE(207583))}; call(G.slows_5454, undefined, t305914, uint32_t(1)); })); }) : 0.0);
(void)({ const Value t305920 = ({ const Value t305919[] = {get(q2_123975, NM(4504), SITE(207584))}; call(G.ways_5455, undefined, t305919, uint32_t(1)); }); set(q2_123975, NM(2074), t305920, SITE(207585)); t305920; });
(void)({ const double t305921 = (((t_123978 > 0.0) && (t_123978 < 3000.0)) ? Jmax(1.0, Jround((t_123978 / 60.0))) : 0.0); set(q2_123975, NM(134), Value(t305921), SITE(207586)); t305921; });
}
}
return q2_123975;
}
// pressed 196927
Value w24217(const Call& c) { Globals& G = *now_; (void)c;     Value t_124118 = c[0]; 
Value now4_124119 = ({ const Value t306564 = global(NM(218), SITE(208040)); invoke(t306564, NM(219), SITE(208041), nullptr, uint32_t(0)); });
if (!(((((((!equal(get(G.S43_6759, NM(1221), SITE(208042)), TX(52)) && !G.shut2_6774) && less(get(t_124118, NM(2531), SITE(208043)), Value(0.0), 1)) && !equal(get(t_124118, NM(38), SITE(208044)), Value(0.0))) && !truthy(get(t_124118, NM(2595), SITE(208045)))) && less(get(G.S43_6759, NM(2026), SITE(208046)), Value(0.3), 1)) && less(get(G.S43_6759, NM(2136), SITE(208047)), Value(0.8), 1)) && (std::fabs(num(get(t_124118, NM(1991), SITE(208048)))) < 1.0))) {
(void)(G.footAt_7165 = now4_124119);
}
return Value(((num(now4_124119) - num(G.footAt_7165)) > 1800.0));
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)f5, "draw.js:81 cell3"},
{(const void*)w48, "roadshape.js:46 function"},
{(const void*)f73, "loads.js:46 V5"},
{(const void*)f77, "loads.js:51 card5"},
{(const void*)w82, "loads.js:62 function"},
{(const void*)w162, "carforms.js:384 function"},
{(const void*)w261, "carart.js:1394 function"},
{(const void*)w293, "carart.js:1461 function"},
{(const void*)w455, "mould.js:31 plant"},
{(const void*)w464, "mould.js:35 function"},
{(const void*)w588, "alpsview.js:14 function"},
{(const void*)w692, "road.js:128 function"},
{(const void*)w716, "road.js:143 function"},
{(const void*)w722, "road.js:160 function"},
{(const void*)f869, "roadcars.js:121 box11"},
{(const void*)w976, "figure.js:207 cone"},
{(const void*)w1044, "figure.js:215 pan"},
{(const void*)w1175, "stationroom.js:15 function"},
{(const void*)w1209, "stationkinds.js:138 function"},
{(const void*)f1284, "restplace.js:41 warm16"}, {(const void*)w1284, "restplace.js:41 warm16"},
{(const void*)g1379, "stationlocal.js:81 function"}, {(const void*)w1379, "stationlocal.js:81 function"},
{(const void*)w1811, "stationplays.js:42 function"},
{(const void*)w1841, "stationmoon.js:20 function"},
{(const void*)w1880, "stationmoon.js:33 function"},
{(const void*)f1899, "stationway.js:28 via"},
{(const void*)w2071, "roadcut.js:18 function"},
{(const void*)w2091, "roadcut.js:46 function"},
{(const void*)w2168, "roadpaint.js:70 function"},
{(const void*)w2171, "roadpaint.js:73 function"},
{(const void*)w2333, "roadview.js:458 function"},
{(const void*)f2408, "roadview.js:573 winter3"},
{(const void*)f2425, "roadview.js:608 sag"},
{(const void*)w2607, "roadview.js:220 function"},
{(const void*)f2615, "roadview.js:293 farAt"},
{(const void*)w2638, "roadview.js:320 draw"},
{(const void*)f2720, "roadview.js:965 G22"},
{(const void*)w2824, "nevadaland.js:40 function"},
{(const void*)f2826, "nevadaland.js:44 whitering"},
{(const void*)f3145, "asiaview.js:435 fronts7"}, {(const void*)w3145, "asiaview.js:435 fronts7"},
{(const void*)f3180, "asiaplaces.js:87 sells"},
{(const void*)w3194, "asiaplaces.js:123 function"},
{(const void*)w3209, "africaplaces.js:35 function"},
{(const void*)f3242, "africaplaces.js:106 street3"},
{(const void*)w3268, "floridaview.js:84 function"},
{(const void*)f3270, "floridaview.js:89 canal"},
{(const void*)w3311, "floridaview.js:341 function"},
{(const void*)w3315, "floridaview.js:345 function"},
{(const void*)f3321, "floridaplaces.js:56 H7"},
{(const void*)w3340, "floridaplaces.js:98 function"},
{(const void*)f3361, "floridacity.js:27 park2"},
{(const void*)f3434, "mooncity.js:52 y"},
{(const void*)w3480, "mooncity.js:110 function"},
{(const void*)f3519, "mooncity.js:143 hauliers"},
{(const void*)w3555, "mooncity.js:188 function"},
{(const void*)f3585, "mooncity.js:231 r4"},
{(const void*)f3704, "dreamview.js:42 r4"},
{(const void*)w3719, "dreamview.js:90 function"},
{(const void*)f3735, "dreamview.js:173 house5"},
{(const void*)f3892, "japantokyo.js:216 free4"},
{(const void*)w3917, "japantowns.js:17 function"},
{(const void*)f3982, "japanplaces.js:6 hut7"}, {(const void*)w3982, "japanplaces.js:6 hut7"},
{(const void*)f4006, "japanroad.js:34 H7"},
{(const void*)f4098, "bridges.js:49 corner5"},
{(const void*)w4129, "earth.js:72 function"},
{(const void*)w4296, "sown.js:51 function"},
{(const void*)f4304, "craters.js:5 craters"},
{(const void*)f4385, "borewall.js:6 F6"},
{(const void*)w4470, "sites.js:329 function"},
{(const void*)w4531, "canyon.js:42 function"},
{(const void*)w4700, "form3.js:178 function"},
{(const void*)f4770, "houses.js:58 one11"},
{(const void*)f4784, "lineup.js:51 aside2"},
{(const void*)w4836, "meet.js:42 function"},
{(const void*)f4854, "meet.js:27 hall5"},
{(const void*)f4873, "meet.js:103 paint4"},
{(const void*)f4909, "gate.js:32 lampsOver"},
{(const void*)f5014, "skin.js:18 sx"},
{(const void*)f5109, "solid.js:61 U2"},
{(const void*)f5172, "solid.js:87 on14"},
{(const void*)w5285, "moonview.js:28 function"},
{(const void*)f5294, "moonview.js:39 h4"},
{(const void*)w5390, "order.js:10 function"},
{(const void*)w5404, "garage.js:12 function"},
{(const void*)w5458, "radio.js:24 function"},
{(const void*)w5478, "board.js:53 function"},
{(const void*)w5517, "board.js:139 function"},
{(const void*)w5554, "builder.js:66 function"},
{(const void*)w5599, "builder.js:15 function"},
{(const void*)w5600, "builder.js:15 function"},
{(const void*)w5626, "builder.js:47 step"},
{(const void*)f5683, "story.js:531 ctx"}, {(const void*)w5683, "story.js:531 ctx"},
{(const void*)f5693, "story.js:552 after"}, {(const void*)w5693, "story.js:552 after"},
{(const void*)w5728, "careerroad.js:43 annul"},
{(const void*)f5861, "career.js:693 eventsNow"},
{(const void*)f5903, "career.js:763 p"},
{(const void*)w5937, "career.js:879 function"},
{(const void*)w5971, "career.js:929 function"},
{(const void*)w5995, "career.js:959 view9"},
{(const void*)w6108, "shopunder.js:19 function"},
{(const void*)w6114, "shopunder.js:28 function"},
{(const void*)w6164, "shopollie.js:68 function"},
{(const void*)w6194, "shopollie.js:129 function"},
{(const void*)w6348, "shopshed.js:119 shedV10"},
{(const void*)w6350, "shopshed.js:121 at"},
{(const void*)w6368, "shopshed.js:138 function"},
{(const void*)f6596, "shopacts.js:87 pipe4"}, {(const void*)w6596, "shopacts.js:87 pipe4"},
{(const void*)w6619, "shopacts.js:133 function"},
{(const void*)w6636, "shopacts.js:174 function"},
{(const void*)f6643, "shoplines.js:39 choose2"},
{(const void*)f6802, "main.js:19 byPlace"},
{(const void*)f6828, "main.js:115 setRival"}, {(const void*)w6828, "main.js:115 setRival"},
{(const void*)f6849, "main.js:344 roofed2"},
{(const void*)w6870, "main.js:547 function"},
{(const void*)f6899, "main.js:755 people8"},
{(const void*)f6901, "main.js:775 wander"},
{(const void*)w7023, "draw.js:193 function"},
{(const void*)w7029, "draw.js:200 raced"},
{(const void*)w7030, "draw.js:200 function"},
{(const void*)f7085, "draw.js:267 pour"},
{(const void*)w7188, "dials2.js:89 live"},
{(const void*)w7209, "dials2.js:157 function"},
{(const void*)w7247, "dials2.js:257 max"},
{(const void*)w7456, "dials.js:201 live"},
{(const void*)w7529, "dials.js:381 Y"},
{(const void*)w7550, "dials.js:407 cell"},
{(const void*)w7602, "dials.js:458 P"},
{(const void*)f7646, "dials.js:589 put7"},
{(const void*)w7651, "dials.js:602 lights"},
{(const void*)w7937, "keysigns.js:3 pic"},
{(const void*)w7940, "wipers.js:8 constructor"},
{(const void*)w7964, "paint.js:87 draw"},
{(const void*)w7979, "loads.js:8 isLoaded"},
{(const void*)w8004, "loads.js:31 rod"},
{(const void*)w8157, "traffic.js:215 first"},
{(const void*)w8241, "traffic.js:355 back"},
{(const void*)w8246, "traffic.js:362 first"},
{(const void*)w8438, "traffic.js:670 function"},
{(const void*)w8466, "eight.js:142 bonnet"},
{(const void*)w8573, "bones.js:45 function"},
{(const void*)w8583, "dusk.js:19 grown"},
{(const void*)w8606, "dusk.js:40 fromSide"},
{(const void*)w8655, "carart.js:1482 function"},
{(const void*)w8688, "young.js:5 once"},
{(const void*)f8706, "young.js:16 D11"},
{(const void*)w8792, "bikes.js:11 side1"},
{(const void*)w8883, "street.js:340 front"},
{(const void*)w8912, "icons.js:5 function"},
{(const void*)w9129, "hoods.js:16 function"},
{(const void*)w9222, "room.js:28 l"},
{(const void*)w9232, "room.js:39 function"},
{(const void*)w9320, "cars3.js:2 crank4"},
{(const void*)w9355, "blades.js:41 room"},
{(const void*)f9441, "townside.js:19 blob3"},
{(const void*)f9495, "townside.js:87 pt"},
{(const void*)w9589, "germanyview.js:27 winevillage"},
{(const void*)w9608, "germanyview.js:86 function"},
{(const void*)w9623, "germanyview.js:93 function"},
{(const void*)w9656, "germanchurches.js:54 function"},
{(const void*)f9798, "germanystation.js:58 lit8"},
{(const void*)w9830, "alpsview.js:7 function"},
{(const void*)w9899, "alpsview.js:128 kid"},
{(const void*)w10283, "roadfine.js:40 placed2"},
{(const void*)w10308, "roadfine.js:78 crank6"},
{(const void*)w10433, "roadfast.js:83 function"},
{(const void*)w10451, "roadclose.js:49 function"},
{(const void*)w10532, "roadhand.js:13 function"},
{(const void*)w10616, "roadpast.js:23 clear"},
{(const void*)w10649, "traffic.js:27 function"},
{(const void*)w10846, "roadage.js:171 pits"},
{(const void*)w10994, "fauna.js:14 P5"},
{(const void*)w11013, "wildkin.js:8 trace3"},
{(const void*)w11065, "roadside.js:50 function"},
{(const void*)w11074, "roadside.js:62 cap5"},
{(const void*)w11124, "roadyard.js:75 free"},
{(const void*)w11179, "stationkinds.js:21 function"},
{(const void*)w11230, "roadstop.js:89 roomOf"},
{(const void*)g11321, "stationlocal.js:30 function"}, {(const void*)w11321, "stationlocal.js:30 function"},
{(const void*)w11356, "stationmoonrest.js:10 flight"},
{(const void*)w11658, "stationlife.js:262 bench"},
{(const void*)w11717, "roadsky.js:71 hang"},
{(const void*)w11788, "shopthings.js:1 caliper"},
{(const void*)w11799, "shopthings.js:1 engine"},
{(const void*)w11873, "cloudpaint.js:163 function"},
{(const void*)w11993, "weather.js:214 function"},
{(const void*)w12052, "wild.js:92 function"},
{(const void*)w12077, "wild.js:141 ducks"},
{(const void*)w12163, "shopthings.js:25 r"},
{(const void*)w12244, "shopthings.js:131 mouse"},
{(const void*)w12274, "shopwrecks.js:67 hump"},
{(const void*)w12390, "roadpaint.js:54 soilWet"},
{(const void*)w12508, "roadview.js:166 function"},
{(const void*)w12578, "alpssights.js:97 bighotel"},
{(const void*)w12624, "alpsvillage.js:67 coaster"},
{(const void*)w12740, "alpslittles.js:31 bathing"},
{(const void*)f12814, "nevadaview.js:12 X"}, {(const void*)w12814, "nevadaview.js:12 X"},
{(const void*)w12866, "nevadaview.js:159 motel"},
{(const void*)w12897, "nevadaview.js:233 function"},
{(const void*)w12970, "nevadaview.js:349 room"},
{(const void*)w13044, "nevadaland.js:147 function"},
{(const void*)w13140, "nevadasights.js:42 stampmill"},
{(const void*)w13192, "nevadasights.js:100 fireview"},
{(const void*)f13274, "nevadalittles.js:23 h4"},
{(const void*)w13319, "nevadalittles.js:90 goldcar"},
{(const void*)w13379, "nevadalittles.js:158 prairiedogs"},
{(const void*)f13455, "nevadacity.js:101 wing4"},
{(const void*)w13540, "africaplants.js:35 function"},
{(const void*)w13567, "africahouses.js:59 sacks"},
{(const void*)w13627, "africalittles.js:60 bikeman"},
{(const void*)w13647, "africalittles.js:76 footballkids"},
{(const void*)w13748, "africaview.js:73 oldstation"},
{(const void*)w13837, "africamarket.js:31 tea"},
{(const void*)w13881, "asiaview.js:13 lines"},
{(const void*)w14006, "asiaview.js:331 function"},
{(const void*)w14026, "asiaview.js:360 bikes"},
{(const void*)w14110, "asiaplaces.js:168 hallgate"},
{(const void*)w14288, "africaplaces.js:207 herders"},
{(const void*)w14398, "asiabazaar.js:23 cane"},
{(const void*)f14446, "asiabazaar.js:76 r4"},
{(const void*)w14453, "asia.js:5 day12"},
{(const void*)w14461, "asia.js:11 wood2"},
{(const void*)w14468, "asia.js:22 delta"},
{(const void*)w14513, "floridaview.js:14 park"},
{(const void*)w14678, "floridaview.js:286 cropduster"},
{(const void*)w14687, "floridaview.js:297 gatorpond"},
{(const void*)w14728, "floridaplaces.js:45 function"},
{(const void*)w14733, "floridaplaces.js:145 starisle"},
{(const void*)w14789, "floridaplaces.js:206 function"},
{(const void*)w14869, "floridaplaces.js:282 function"},
{(const void*)f14884, "floridacity.js:7 park4"},
{(const void*)w14903, "floridacity.js:43 front3"},
{(const void*)w15268, "moonlockview.js:23 port"},
{(const void*)w15281, "moonlockview.js:62 nextAir"},
{(const void*)w15341, "moonstation.js:37 function"},
{(const void*)w15526, "japankit.js:104 shape8"},
{(const void*)f15659, "japanplaces.js:41 hill2"},
{(const void*)w15710, "japanplaces.js:98 rim3"},
{(const void*)w15717, "japanroad.js:10 deckAt2"},
{(const void*)w15795, "japanlittles.js:95 streetsign"},
{(const void*)w15847, "japanlittles.js:148 shovellers"},
{(const void*)w15867, "japancars.js:44 price"},
{(const void*)w15880, "japanview.js:38 resting"},
{(const void*)w15921, "japan.js:86 species"},
{(const void*)w15931, "track.js:9 glide"},
{(const void*)w16070, "sown.js:5 spot4"},
{(const void*)w16148, "gallery.js:4 function"},
{(const void*)w16164, "rails.js:22 ground"},
{(const void*)w16213, "sites.js:15 function"},
{(const void*)w16220, "sites.js:21 pick"},
{(const void*)w16258, "sites.js:71 turn"},
{(const void*)w16270, "sites.js:88 washing"},
{(const void*)w16341, "sites.js:189 build"},
{(const void*)w16355, "sites.js:226 function"},
{(const void*)w16384, "mend.js:5 B12"},
{(const void*)f16506, "moon.js:69 glowed"},
{(const void*)w16607, "moon.js:152 tube"},
{(const void*)w16620, "moon.js:155 function"},
{(const void*)w16626, "moon.js:157 o"},
{(const void*)w16694, "moon.js:200 crowd"},
{(const void*)w16737, "form3.js:9 function"},
{(const void*)w16860, "lines.js:15 quad"},
{(const void*)w16984, "scene.js:185 function"},
{(const void*)f17107, "scene.js:287 pts3"},
{(const void*)w17122, "scene.js:294 f3"},
{(const void*)w17182, "scene.js:374 function"},
{(const void*)w17238, "scene.js:461 function"},
{(const void*)w17300, "pen.js:37 function"},
{(const void*)w17317, "solid.js:4 sheet5"},
{(const void*)w17355, "out.js:26 box"},
{(const void*)w17357, "out.js:28 rod"},
{(const void*)w17363, "out.js:31 function"},
{(const void*)w17649, "hall.js:10 function"},
{(const void*)w17683, "view.js:53 function"},
{(const void*)w17770, "cab.js:6 blank2"},
{(const void*)w17794, "cab.js:35 seatOf2"},
{(const void*)w17955, "scene.js:288 x0"},
{(const void*)w17971, "scene.js:357 marshal"},
{(const void*)w17988, "scene.js:405 fetchCap"},
{(const void*)f18027, "scene.js:603 T6"}, {(const void*)w18027, "scene.js:603 T6"},
{(const void*)f18047, "scene.js:644 P15"},
{(const void*)w18083, "crash.js:86 marks"},
{(const void*)w18113, "ride.js:18 function"},
{(const void*)w18128, "ride.js:51 roof"},
{(const void*)w18159, "strip.js:23 function"},
{(const void*)w18371, "pace.js:9 carOf"},
{(const void*)w18376, "pace.js:22 sideOf2"},
{(const void*)w18394, "rivals.js:67 revs"},
{(const void*)w18429, "eveningroad.js:14 not"},
{(const void*)w18450, "evening.js:21 net"},
{(const void*)w18485, "evening.js:117 show"},
{(const void*)w18493, "crowd.js:32 constructor"},
{(const void*)w18517, "crowd.js:141 function"},
{(const void*)w18534, "crowd.js:213 play"},
{(const void*)w18662, "surroundlife.js:74 function"},
{(const void*)w18835, "surround.js:46 function"},
{(const void*)w18862, "surround.js:74 function"},
{(const void*)w18900, "surround.js:114 function"},
{(const void*)w18937, "surround.js:153 function"},
{(const void*)w18989, "surround.js:213 worth"},
{(const void*)w19110, "station.js:145 function"},
{(const void*)w19111, "station.js:147 drop"},
{(const void*)w19133, "station.js:188 function"},
{(const void*)w19173, "radio.js:34 function"},
{(const void*)w19257, "announcer.js:93 function"},
{(const void*)w19266, "announcer.js:102 play"},
{(const void*)w19272, "announcer.js:104 function"},
{(const void*)w19522, "board.js:72 three2"},
{(const void*)w19597, "heard.js:7 constructor"},
{(const void*)w19632, "reins.js:42 function"},
{(const void*)w19637, "offroad.js:7 ground6"},
{(const void*)w19639, "offroad.js:10 fresh"},
{(const void*)w19672, "tour.js:32 start"},
{(const void*)w19751, "tour.js:231 paint"},
{(const void*)w19872, "hello.js:55 put"},
{(const void*)w19888, "pad.js:11 codes"},
{(const void*)w19968, "fed.js:22 gear"},
{(const void*)w20111, "story.js:178 act"},
{(const void*)w20288, "story.js:487 function"},
{(const void*)w20423, "career.js:276 isRival"},
{(const void*)w20424, "career.js:276 person5"},
{(const void*)w20512, "career.js:489 ok"},
{(const void*)w20537, "career.js:496 ok"},
{(const void*)w20554, "career.js:500 text"},
{(const void*)w20569, "career.js:503 b"},
{(const void*)w20668, "career.js:625 ask"},
{(const void*)w20708, "career.js:672 roadRubber"},
{(const void*)w20859, "career.js:1029 function"},
{(const void*)w20928, "career.js:1075 short"},
{(const void*)w20978, "careerrun.js:99 function"},
{(const void*)f20989, "careerrun.js:119 row9"},
{(const void*)w21031, "shoprudy.js:67 function"},
{(const void*)w21054, "shopmarta.js:1 cat"},
{(const void*)w21068, "shopcar.js:33 function"},
{(const void*)w21085, "shopmarta.js:33 function"},
{(const void*)w21106, "shopmarta.js:45 function"},
{(const void*)w21167, "shopunder.js:8 function"},
{(const void*)w21214, "shopollie.js:85 function"},
{(const void*)w21300, "shopollie.js:182 function"},
{(const void*)w21346, "shophome.js:1 idle"},
{(const void*)w21453, "shophome.js:81 function"},
{(const void*)w21454, "shophome.js:85 inside11"},
{(const void*)w21538, "shophome.js:144 function"},
{(const void*)w21582, "shopshed.js:57 function"},
{(const void*)w21736, "shoplife.js:23 function"},
{(const void*)w21845, "shoplife.js:57 function"},
{(const void*)w21877, "shopsound.js:5 lim8"},
{(const void*)w22022, "shop.js:113 function"},
{(const void*)w22161, "shopfilm.js:21 show"},
{(const void*)w22471, "tin.js:110 function"},
{(const void*)w22545, "weekcard.js:56 lines6"},
{(const void*)w22662, "weekcard.js:150 function"},
{(const void*)w22702, "weekcard.js:179 live"},
{(const void*)w22708, "weekcard.js:182 function"},
{(const void*)w22740, "weekcard.js:208 X"},
{(const void*)w22816, "storyart.js:75 back"},
{(const void*)w22838, "storyart.js:92 function"},
{(const void*)w22872, "storyart.js:106 mick"},
{(const void*)w22897, "storyart.js:121 ramp"},
{(const void*)w22901, "storyart.js:122 wetpits"},
{(const void*)w22988, "storyart.js:172 function"},
{(const void*)w23103, "storyart.js:214 function"},
{(const void*)w23232, "roadpages.js:31 function"},
{(const void*)w23242, "roadpages.js:39 card"},
{(const void*)w23259, "roadcards.js:23 ridge8"},
{(const void*)w23362, "roadcards.js:103 function"},
{(const void*)w23364, "roadcards.js:105 back"},
{(const void*)w23429, "careerview.js:107 function"},
{(const void*)w23479, "careerview.js:160 bark"},
{(const void*)w23603, "storyvoice.js:13 hall4"},
{(const void*)w23771, "main.js:302 crank7"},
{(const void*)w23801, "main.js:315 function"},
{(const void*)w23842, "main.js:374 function"},
{(const void*)f23871, "main.js:398 at19"},
{(const void*)w23946, "main.js:451 function"},
{(const void*)w23948, "main.js:451 function"},
{(const void*)w24089, "main.js:561 function"},
{(const void*)w24091, "main.js:562 aboutOf"},
{(const void*)w24217, "main.js:688 pressed"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
