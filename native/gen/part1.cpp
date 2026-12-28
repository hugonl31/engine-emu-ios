#include "game.hpp"
// function 7978
Value w41(const Call& c) { (void)c;     Value q2_6444 = c[0]; 
return element(q2_6444, 3.0);
}
// cone 8370
Value w73(const Call& c) { (void)c;   const Value area5_6523 = c.fn->held_()[0]; const Value x_6528 = c.fn->held_()[1]; const Value y_6529 = c.fn->held_()[2]; const Value tint4_6520 = c.fn->held_()[3]; const Value disc_6524 = c.fn->held_()[4]; const Value o_6526 = c.fn->held_()[5];   
(void)({ const Value t892[] = {listed({listed({Value((num(x_6528) - 0.03)), add(y_6529, Value(0.06))}), listed({add(x_6528, Value(0.045)), add(y_6529, Value(0.06))}), listed({add(x_6528, Value(0.008)), Value((num(y_6529) - 0.08))})}), ({ const Value t893[] = {TX(83)}; call(tint4_6520, undefined, t893, uint32_t(1)); })}; call(area5_6523, undefined, t892, uint32_t(2)); });
(void)({ const Value t894[] = {add(x_6528, Value(0.008)), add(y_6529, Value(0.1)), Value(0.055), ({ const Value t895[] = {({ const Value t896 = get(o_6526, NM(159), SITE(614)); truthy(t896) ? t896 : TX(84); })}; call(tint4_6520, undefined, t895, uint32_t(1)); })}; call(disc_6524, undefined, t894, uint32_t(4)); });
return undefined;
}
// keep4 9625
Value f217(Value cx_7030, Value cy_7031, Value l_7032, Box* y02_7015, Value leafy_7011) { 
return ({ const Value t2092 = l_7032; ({ const Value t2093[] = {Value(function(w218, "", 1, {cx_7030, cy_7031, Value(reinterpret_cast<uint64_t>(y02_7015), 0), leafy_7011}, 2))}; invoke(t2092, NM(41), SITE(1261), t2093, uint32_t(1)); }); });
}
// function 11107
Value w292(const Call& c) { (void)c;   const Value c2_7804 = c.fn->held_()[0];  const Value t3375 = listOf(c[0]); Value x_7829 = element(t3375, 0.0); Value y_7830 = element(t3375, 1.0); Value e_7831 = c[1]; 
return ({ const Value t3376 = c2_7804; const Value t3377 = element(t3376, (truthy(e_7831) ? TX(56) : TX(57))); ({ const Value t3378[] = {x_7829, y_7830}; call(t3377, t3376, t3378, uint32_t(2)); }); });
}
// function 16025
Value w376(const Call& c) { Globals& G = *now_; (void)c;   const Value world_8482 = c.fn->held_()[0];  Value X_8509 = c[0]; 
Value t2_8510 = ({ const Value t4943 = world_8482; ({ const Value t4944[] = {X_8509}; invoke(t4943, NM(289), SITE(3037), t4944, uint32_t(1)); }); });
return (truthy(({ const Value t4951 = ({ Value t4947; t4947 = ({ const Value t4948 = get(t2_8510, NM(96), SITE(3038)); if (t4948.none()) goto L4946; get(t4948, NM(290), SITE(3039)); }); L4946: t4947; }); truthy(t4951) ? t4951 : ({ const Value t4949 = regex(TX(253), ""); ({ const Value t4950[] = {get(t2_8510, NM(291), SITE(3040))}; invoke(t4949, NM(357), SITE(3041), t4950, uint32_t(1)); }); }); })) ? ({ const Value t4945[] = {world_8482, X_8509, Value(0.0)}; call(G.lookOf_508, undefined, t4945, uint32_t(3)); }) : null);
}
// function 17908
Value w466(const Call& c) { Globals& G = *now_; (void)c;   const Value j_8978 = c.fn->held_()[0]; Box* wished_8565 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_8544 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_8979 = f449(j_8978, journeys9_8551, JOURNEYS_8545, seed2_8541); Value H5_8980 = ({ Arr* t5771 = array(2); spread(t5771, ({ const Value t5772 = l_8979; ({ const Value t5773[] = {wished_8565->v}; invoke(t5772, NM(41), SITE(3575), t5773, uint32_t(1)); }); })); t5771->push(f459(element(f449(add(j_8978, Value(1.0)), journeys9_8551, JOURNEYS_8545, seed2_8541), 0.0), seed2_8541, REG_8544, journeys9_8551, JOURNEYS_8545)); Value{t5771}; }); Value n3_8981 = lengthOf(l_8979, SITE(3576)); Value first3_8983 = ({ const Value t5774 = l_8979; ({ const Value t5775[] = {Value(function(w468, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8544), 0)}, 2))}; invoke(t5774, NM(614), SITE(3577), t5775, uint32_t(1)); }); }); double last3_8984 = (less(first3_8983, Value(0.0), 0) ? (-1.0) : ({ double t5780 = (num(lengthOf(l_8979, SITE(3578))) - 1.0); (t5780 - num(({ const Value t5778 = ({ const Value t5777 = ({ Arr* t5776 = array(1); spread(t5776, l_8979); Value{t5776}; }); invoke(t5777, NM(160), SITE(3579), nullptr, uint32_t(0)); }); ({ const Value t5779[] = {Value(function(w469, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8544), 0)}, 2))}; invoke(t5778, NM(614), SITE(3580), t5779, uint32_t(1)); }); }))); }));
{ double i_8989 = (num(n3_8981) - 1.0);
for (; (i_8989 > Jmax(0.0, last3_8984)); (i_8989 = (i_8989 - 1.0))) {
(void)({ double t5786 = i_8989; ({ const Value t5785 = ({ const Value t5782[] = {element(H5_8980, i_8989), Value(({ Value t5783 = element(H5_8980, (i_8989 + 1.0)); (num(t5783) - f467(element(l_8979, i_8989), REG_8544)); })), ({ Value t5784 = element(H5_8980, (i_8989 + 1.0)); add(t5784, Value(f467(element(l_8979, i_8989), REG_8544))); })}; call(G.clamp_24, undefined, t5782, uint32_t(3)); }); put(H5_8980, Value(t5786), t5785); t5785; }); });
} }
{ double i_8990 = 1.0;
for (; ({ double t5788 = i_8990; (t5788 <= ((last3_8984 < 0.0) ? (num(n3_8981) - 1.0) : last3_8984)); }); (i_8990 = (i_8990 + 1.0))) {
(void)({ double t5793 = i_8990; ({ const Value t5792 = ({ const Value t5789[] = {element(H5_8980, i_8990), Value(({ Value t5790 = element(H5_8980, (i_8990 - 1.0)); (num(t5790) - f467(element(l_8979, (i_8990 - 1.0)), REG_8544)); })), ({ Value t5791 = element(H5_8980, (i_8990 - 1.0)); add(t5791, Value(f467(element(l_8979, (i_8990 - 1.0)), REG_8544))); })}; call(G.clamp_24, undefined, t5789, uint32_t(3)); }); put(H5_8980, Value(t5793), t5792); t5792; }); });
} }
return H5_8980;
}
// function 17919
Value w475(const Call& c) { (void)c;   Box* REG_8544 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_8997 = c.fn->held_()[1];  Value c2_8998 = c[0]; 
return ({ const Value t5806 = ({ const Value t5805 = get(element(REG_8544->v, get(c2_8998, NM(291), SITE(3592))), NM(570), SITE(3593)); truthy(t5805) ? t5805 : Value(array()); }); ({ const Value t5807[] = {Value(function(w476, "", 1, {key7_8997}, 2))}; invoke(t5806, NM(8), SITE(3594), t5807, uint32_t(1)); }); });
}
// seek 18295
Value f487(Value l_9021, double x_9022) { 
double a2_9023 = 0.0;
while ((({ double t5839 = (a2_9023 + 1.0); less(Value(t5839), lengthOf(l_9021, SITE(3615)), 0); }) && less(get(element(l_9021, (a2_9023 + 1.0)), NM(0), SITE(3616)), Value(x_9022), 2))) {
(a2_9023 = (a2_9023 + 1.0));
}
return element(l_9021, a2_9023);
}
// limb2 23077
Value f598(Value c2_9881, Value p_9882, Value w_9883) { Globals& G = *now_; 
Value n3_9884 = lengthOf(p_9882, SITE(5017)); Value L2_9885 = Value(array()); Value R3_9886 = Value(array());
{ double i_9889 = 0.0;
for (; less(Value(i_9889), n3_9884, 0); (i_9889 = (i_9889 + 1.0))) {
{
Value a2_9890 = element(p_9882, ({ const Value t7618[] = {Value(0.0), Value((i_9889 - 1.0))}; call(G.max3_714, undefined, t7618, uint32_t(2)); })); Value b_9891 = element(p_9882, ({ const Value t7619[] = {Value((num(n3_9884) - 1.0)), Value((i_9889 + 1.0))}; call(G.min3_713, undefined, t7619, uint32_t(2)); })); Value d_9892 = ({ const Value t7623 = ({ const Value t7620[] = {Value(({ Value t7621 = element(b_9891, 0.0); (num(t7621) - num(element(a2_9890, 0.0))); })), Value(({ Value t7622 = element(b_9891, 1.0); (num(t7622) - num(element(a2_9890, 1.0))); }))}; call(G.hypot3_718, undefined, t7620, uint32_t(2)); }); truthy(t7623) ? t7623 : Value(0.000001); }); double u_9893 = ({ double t7625 = ((-({ Value t7624 = element(b_9891, 1.0); (num(t7624) - num(element(a2_9890, 1.0))); })) / num(d_9892)); (t7625 * num(element(w_9883, i_9889))); }); double v_9894 = ({ double t7627 = (({ Value t7626 = element(b_9891, 0.0); (num(t7626) - num(element(a2_9890, 0.0))); }) / num(d_9892)); (t7627 * num(element(w_9883, i_9889))); });
(void)({ const Value t7628 = L2_9885; ({ const Value t7629[] = {listed({add(element(element(p_9882, i_9889), 0.0), Value(u_9893)), add(element(element(p_9882, i_9889), 1.0), Value(v_9894))})}; invoke(t7628, NM(5), SITE(5018), t7629, uint32_t(1)); }); });
(void)({ const Value t7630 = R3_9886; ({ const Value t7631[] = {listed({Value((num(element(element(p_9882, i_9889), 0.0)) - u_9893)), Value((num(element(element(p_9882, i_9889), 1.0)) - v_9894))})}; invoke(t7630, NM(5), SITE(5019), t7631, uint32_t(1)); }); });
}
} }
Value q2_9887 = ({ Arr* t7632 = array(2); spread(t7632, L2_9885); spread(t7632, ({ const Value t7633 = R3_9886; invoke(t7633, NM(160), SITE(5020), nullptr, uint32_t(0)); })); Value{t7632}; }); Value k_9888 = lengthOf(q2_9887, SITE(5021));
(void)({ const Value t7634 = c2_9881; ({ const Value t7635[] = {Value((num(({ Value t7636 = element(element(q2_9887, 0.0), 0.0); add(t7636, element(element(q2_9887, (num(k_9888) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t7637 = element(element(q2_9887, 0.0), 1.0); add(t7637, element(element(q2_9887, (num(k_9888) - 1.0)), 1.0)); })) / 2.0))}; invoke(t7634, NM(149), SITE(5022), t7635, uint32_t(2)); }); });
{ double i_9895 = 0.0;
for (; less(Value(i_9895), k_9888, 0); (i_9895 = (i_9895 + 1.0))) {
{
Value a2_9896 = element(q2_9887, i_9895); Value b_9897 = element(q2_9887, Jmod((i_9895 + 1.0), num(k_9888)));
(void)({ const Value t7639 = c2_9881; ({ const Value t7640[] = {element(a2_9896, 0.0), element(a2_9896, 1.0), Value((num(({ Value t7641 = element(a2_9896, 0.0); add(t7641, element(b_9897, 0.0)); })) / 2.0)), Value((num(({ Value t7642 = element(a2_9896, 1.0); add(t7642, element(b_9897, 1.0)); })) / 2.0))}; invoke(t7639, NM(157), SITE(5023), t7640, uint32_t(4)); }); });
}
} }
(void)({ const Value t7643 = c2_9881; invoke(t7643, NM(158), SITE(5024), nullptr, uint32_t(0)); });
return undefined;
}
// at11 23338
Value f609(double t_10068, Value l_10061) { 
double u_10069 = (1.0 - t_10068);
if (equal(lengthOf(l_10061, SITE(5332)), Value(3.0))) {
return listed({Value(({ double t8209 = ({ double t8208 = ((u_10069 * u_10069) * num(element(element(l_10061, 0.0), 0.0))); (t8208 + (((2.0 * u_10069) * t_10068) * num(element(element(l_10061, 1.0), 0.0)))); }); (t8209 + ((t_10068 * t_10068) * num(element(element(l_10061, 2.0), 0.0)))); })), Value(({ double t8211 = ({ double t8210 = ((u_10069 * u_10069) * num(element(element(l_10061, 0.0), 1.0))); (t8210 + (((2.0 * u_10069) * t_10068) * num(element(element(l_10061, 1.0), 1.0)))); }); (t8211 + ((t_10068 * t_10068) * num(element(element(l_10061, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t8214 = ({ double t8213 = ({ double t8212 = (((u_10069 * u_10069) * u_10069) * num(element(element(l_10061, 0.0), 0.0))); (t8212 + ((((3.0 * u_10069) * u_10069) * t_10068) * num(element(element(l_10061, 1.0), 0.0)))); }); (t8213 + ((((3.0 * u_10069) * t_10068) * t_10068) * num(element(element(l_10061, 2.0), 0.0)))); }); (t8214 + (((t_10068 * t_10068) * t_10068) * num(element(element(l_10061, 3.0), 0.0)))); })), Value(({ double t8217 = ({ double t8216 = ({ double t8215 = (((u_10069 * u_10069) * u_10069) * num(element(element(l_10061, 0.0), 1.0))); (t8215 + ((((3.0 * u_10069) * u_10069) * t_10068) * num(element(element(l_10061, 1.0), 1.0)))); }); (t8216 + ((((3.0 * u_10069) * t_10068) * t_10068) * num(element(element(l_10061, 2.0), 1.0)))); }); (t8217 + (((t_10068 * t_10068) * t_10068) * num(element(element(l_10061, 3.0), 1.0)))); }))});
}
// function 23527
Value w614(const Call& c) { (void)c;     Value l_10117 = c[0]; 
return Value(!truthy(get(l_10117, NM(449), SITE(5477))));
}
// function 27210
Value w771(const Call& c) { (void)c;   const Value B8_11319 = c.fn->held_()[0]; const Value K_11317 = c.fn->held_()[1]; const bool m3_11322 = truthy(c.fn->held_()[2]); const Value x_11321 = c.fn->held_()[3];  Value p_11324 = c[0]; Value n3_11325 = c[1]; 
return ({ const Value t12424 = B8_11319; ({ const Value t12425[] = {({ const Value t12433 = ({ Value t12427; t12427 = ({ const Value t12428 = get(get(K_11317, NM(308), SITE(7992)), NM(287), SITE(7993)); const Value t12429 = get(t12428, NM(861), SITE(7994)); if (t12429.none()) goto L12426; ({ const Value t12430[] = {p_11324}; call(t12429, t12428, t12430, uint32_t(1)); }); }); L12426: t12427; }); !t12433.none() ? t12433 : ({ const Value t12431 = (m3_11322 ? Value((num(p_11324) * 1.9)) : p_11324); ({ const Value t12432[] = {Value(2.0)}; invoke(t12431, NM(81), SITE(7995), t12432, uint32_t(1)); }); }); }), x_11321, Value((4.55 - (num(n3_11325) * 0.72))), Value(0.62), ({ const Value t12434 = K_11317; ({ const Value t12435[] = {(truthy(n3_11325) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t12434, NM(359), SITE(7996), t12435, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t12424, NM(60), SITE(7997), t12425, uint32_t(7)); }); });
}
// tint4 27710
Value f775(Value q2_11349, Value K_11326) { Globals& G = *now_; 
return ({ const Value t12469 = K_11326; ({ const Value t12470[] = {({ const Value t12471 = K_11326; ({ const Value t12472[] = {({ const Value t12473 = K_11326; ({ const Value t12474[] = {({ const Value t12475 = get(K_11326, NM(97), SITE(8035)); ({ const Value t12476[] = {({ const Value t12477[] = {q2_11349}; call(G.hx3_893, undefined, t12477, uint32_t(1)); })}; invoke(t12475, NM(393), SITE(8036), t12476, uint32_t(1)); }); }), get(get(K_11326, NM(97), SITE(8037)), NM(287), SITE(8038)), Value((0.25 * num(get(get(K_11326, NM(97), SITE(8039)), NM(79), SITE(8040)))))}; invoke(t12473, NM(360), SITE(8041), t12474, uint32_t(3)); }); }), ({ const Value t12478[] = {({ const Value t12479[] = {q2_11349}; call(G.hx3_893, undefined, t12479, uint32_t(1)); })}; call(G.lampOn_896, undefined, t12478, uint32_t(1)); }), Value((0.8 * num(get(get(K_11326, NM(97), SITE(8042)), NM(79), SITE(8043)))))}; invoke(t12471, NM(360), SITE(8044), t12472, uint32_t(3)); }); })}; invoke(t12469, NM(359), SITE(8045), t12470, uint32_t(1)); }); });
}
Value w775(const Call& c) { (void)c; const Value K_11326 = c.fn->held_()[0]; return Value(f775(c[0], K_11326)); }
// function 27861
Value w804(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_11419 = c.fn->held_()[0];  Value B8_11469 = c[0]; 
(void)({ const Value t12728 = B8_11469; ({ const Value t12729[] = {Value((G.SCOPE_925 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t12730[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P14_11419, undefined, t12730, uint32_t(1)); })}; invoke(t12728, NM(391), SITE(8202), t12729, uint32_t(5)); }); });
(void)({ const Value t12731 = B8_11469; ({ const Value t12732[] = {listed({listed({Value((G.SCOPE_925 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_925 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_925 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_925 + 0.3)), Value(1.12)})}), ({ const Value t12733[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P14_11419, undefined, t12733, uint32_t(1)); })}; invoke(t12731, NM(402), SITE(8203), t12732, uint32_t(2)); }); });
return undefined;
}
// function 29543
Value w1046(const Call& c) { (void)c;     Value S38_12071 = c[0]; Value i_12072 = c[1]; 
return (truthy(i_12072) ? TX(684) : TX(897));
}
// each 30825
static Sleeper g1184(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12389 = c[0]; Value l_12390 = c[1]; Value T4_12391 = c[2]; 
if (truthy(get(S37_12389, NM(943), SITE(12073)))) {
co_return undefined;
}
(void)({ const bool t18653 = true; set(S37_12389, NM(943), Value(t18653), SITE(12074)); t18653; });
Value k_12392 = (equal(get(get(S37_12389, NM(916), SITE(12079)), NM(287), SITE(12080)), TX(10)) ? TX(578) : (equal(get(get(S37_12389, NM(916), SITE(12077)), NM(287), SITE(12078)), TX(225)) ? TX(882) : (equal(get(get(S37_12389, NM(916), SITE(12075)), NM(287), SITE(12076)), TX(226)) ? TX(1039) : TX(1008)))); Value b_12393 = ({ const Value t18654 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t18655[] = {Value(function(w1185, "", 1, {S37_12389, k_12392, T4_12391}, 2))}; invoke(t18654, NM(41), SITE(12081), t18655, uint32_t(1)); }); });
(void)({ const Value t18656 = b_12393; ({ const Value t18657[] = {Value(function(w1186, "", 2, {S37_12389, k_12392, T4_12391}, 2))}; invoke(t18656, NM(12), SITE(12082), t18657, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18658 = element(l_12390, 0.0); ({ const Value t18659[] = {TX(946), Value(1.6), made(SHAPE(94), {TX(688)})}; invoke(t18658, NM(899), SITE(12083), t18659, uint32_t(3)); }); })});
co_return undefined;
}
Value w1184(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1184(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30889
static Sleeper g1191(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12413 = c[0]; 
Value a2_12414 = ({ const Value t18761 = S37_12413; ({ const Value t18762[] = {TX(700), TX(32)}; invoke(t18761, NM(897), SITE(12146), t18762, uint32_t(2)); }); });
(void)({ const Value t18763 = TX(638); set(a2_12414, NM(10), t18763, SITE(12147)); t18763; });
(void)(co_await Each{({ const Value t18764 = a2_12414; ({ const Value t18765[] = {get(S37_12413, NM(0), SITE(12148)), Value(23.8)}; invoke(t18764, NM(895), SITE(12149), t18765, uint32_t(2)); }); })});
Value c2_12415 = ({ const Value t18766 = S37_12413; ({ const Value t18767[] = {TX(1017), get(a2_12414, NM(0), SITE(12150)), Value(23.84)}; invoke(t18766, NM(904), SITE(12151), t18767, uint32_t(3)); }); }); Value s2_12416 = ({ const Value t18768 = S37_12413; ({ const Value t18769[] = {TX(1055), add(get(a2_12414, NM(0), SITE(12152)), Value(0.75)), Value(23.8), made(SHAPE(179), {TX(103)})}; invoke(t18768, NM(904), SITE(12153), t18769, uint32_t(4)); }); }); Value b_12417 = ({ const Value t18770 = S37_12413; ({ const Value t18771[] = {TX(843), add(get(a2_12414, NM(0), SITE(12154)), Value(0.75)), Value(23.78), made(SHAPE(237), {Value(0.4)})}; invoke(t18770, NM(904), SITE(12155), t18771, uint32_t(4)); }); });
(void)({ const double t18772 = 1.0; set(a2_12414, NM(121), Value(t18772), SITE(12156)); t18772; });
(void)({ const Value t18773 = TX(877); set(a2_12414, NM(574), t18773, SITE(12157)); t18773; });
(void)({ const Value t18774 = S37_12413; ({ const Value t18775[] = {({ const Value t18776 = Value(function(w1192, "", 0, {S37_12413}, 0)); call(t18776, undefined, nullptr, uint32_t(0)); })}; invoke(t18774, NM(86), SITE(12158), t18775, uint32_t(1)); }); });
{ double i_12418 = 0.0;
for (; ({ double t18780 = i_12418; less(Value(t18780), ({ const Value t18778 = S37_12413; ({ const Value t18779[] = {Value(4.0), Value(6.0)}; invoke(t18778, NM(896), SITE(12159), t18779, uint32_t(2)); }); }), 0); }); (i_12418 = (i_12418 + 1.0))) {
(void)(co_await Each{({ const Value t18781 = a2_12414; ({ const Value t18782[] = {({ const Value t18783 = S37_12413; ({ const Value t18784[] = {TX(1020), TX(1179), TX(877), TX(1022)}; invoke(t18783, NM(896), SITE(12160), t18784, uint32_t(4)); }); }), ({ const Value t18785 = S37_12413; ({ const Value t18786[] = {Value(5.0), Value(11.0)}; invoke(t18785, NM(304), SITE(12161), t18786, uint32_t(2)); }); }), made(SHAPE(94), {({ const Value t18787 = S37_12413; ({ const Value t18788[] = {TX(638), ({ 0.0; undefined; })}; invoke(t18787, NM(896), SITE(12162), t18788, uint32_t(2)); }); })})}; invoke(t18781, NM(899), SITE(12163), t18782, uint32_t(3)); }); })});
} }
(void)({ const double t18789 = 0.0; set(a2_12414, NM(574), Value(t18789), SITE(12164)); t18789; });
(void)(co_await Each{({ const Value t18790 = a2_12414; ({ const Value t18791[] = {TX(1065), Value(2.4)}; invoke(t18790, NM(899), SITE(12165), t18791, uint32_t(2)); }); })});
(void)({ const bool t18794 = ({ const bool t18793 = ({ const bool t18792 = true; set(b_12417, NM(905), Value(t18792), SITE(12166)); t18792; }); set(s2_12416, NM(905), Value(t18793), SITE(12167)); t18793; }); set(c2_12415, NM(905), Value(t18794), SITE(12168)); t18794; });
(void)(co_await Each{({ const Value t18795 = a2_12414; ({ const Value t18796[] = {Value(1.0)}; invoke(t18795, NM(901), SITE(12169), t18796, uint32_t(1)); }); })});
co_return undefined;
}
Value w1191(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1191(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30916
static Sleeper g1194(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12421 = c[0]; 
Value n3_12422 = ({ const Value t18821 = S37_12421; ({ const Value t18822[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t18821, NM(896), SITE(12185), t18822, uint32_t(3)); }); }); Value l_12423 = ({ const Value t18823 = global(NM(319), SITE(12186)); ({ const Value t18824[] = {made(SHAPE(14), {n3_12422}), Value(function(w1195, "", 2, {S37_12421}, 2))}; invoke(t18823, NM(320), SITE(12187), t18824, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18825 = S37_12421; ({ Arr* t18826 = array(1); spread(t18826, ({ const Value t18827 = l_12423; ({ const Value t18828[] = {Value(function(w1196, "", 2, {l_12423, S37_12421}, 2))}; invoke(t18827, NM(41), SITE(12188), t18828, uint32_t(1)); }); })); const Value t18826r = invoke(t18825, NM(396), SITE(12189), t18826->a, uint32_t(t18826->n)); keep(t18826); t18826r; }); })});
co_return undefined;
}
Value w1194(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1194(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33334
Value w1347(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12912 = c.fn->held_()[0];  Value a2_12914 = c[0]; Value i_12915 = c[1]; 
return ({ const Value t21883 = a2_12914; ({ const Value t21884[] = {Value(({ double t21885 = (num(get(S37_12912, NM(0), SITE(14143))) - 1.4); (t21885 + (num(i_12915) * 1.4)); })), get(S37_12912, NM(298), SITE(14144)), G.slow2_971}; invoke(t21883, NM(895), SITE(14145), t21884, uint32_t(3)); }); });
}
// function 36414
Value w1450(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13267 = c.fn->held_()[0]; const Value o_13266 = c.fn->held_()[1]; const bool big3_13272 = truthy(c.fn->held_()[2]); const Value c2_13261 = c.fn->held_()[3]; const Value name_13262 = c.fn->held_()[4]; const Value C3_13270 = c.fn->held_()[5]; const double m3_13269 = num(c.fn->held_()[6]); const Value al_13282 = c.fn->held_()[7]; const double w_13271 = num(c.fn->held_()[8]); const Value wag_13273 = c.fn->held_()[9]; const double turn4_13286 = num(c.fn->held_()[10]); const bool moving_13274 = truthy(c.fn->held_()[11]); const double ph_13278 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t23347 = ({ const Value t23346 = get(q2_13267, NM(763), SITE(15339)); !truthy(t23346) ? t23346 : Value(!truthy(get(o_13266, NM(992), SITE(15340)))); }); !truthy(t23347) ? t23347 : Value(big3_13272); }))) {
{
(void)({ const Value t23348 = c2_13261; invoke(t23348, NM(54), SITE(15341), nullptr, uint32_t(0)); });
(void)({ const Value t23349 = c2_13261; ({ const Value t23350[] = {Value((0.055 * num(get(q2_13267, NM(543), SITE(15342))))), Value(((-0.012) * num(get(q2_13267, NM(543), SITE(15343)))))}; invoke(t23349, NM(120), SITE(15344), t23350, uint32_t(2)); }); });
(void)({ const Value t23351 = c2_13261; ({ const Value t23352[] = {Value((-0.07))}; invoke(t23351, NM(124), SITE(15345), t23352, uint32_t(1)); }); });
(void)({ const Value t23353 = (equal(name_13262, TX(1169)) ? get(C3_13270, NM(988), SITE(15346)) : get(C3_13270, NM(285), SITE(15347))); set(c2_13261, NM(146), t23353, SITE(15348)); t23353; });
(void)({ const double t23354 = Jmax((num(get(q2_13267, NM(543), SITE(15349))) * 0.032), (1.2 / m3_13269)); set(c2_13261, NM(147), Value(t23354), SITE(15350)); t23354; });
(void)f1440(c2_13261, q2_13267, turn4_13286);
(void)({ const Value t23355 = c2_13261; invoke(t23355, NM(61), SITE(15351), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t23356 = get(q2_13267, NM(983), SITE(15352)); !truthy(t23356) ? t23356 : get(o_13266, NM(984), SITE(15353)); }))) {
{
(void)({ const Value t23357 = get(C3_13270, NM(285), SITE(15354)); set(c2_13261, NM(49), t23357, SITE(15355)); t23357; });
(void)({ const Value t23358 = c2_13261; ({ const Value t23359[] = {get(q2_13267, NM(983), SITE(15356))}; invoke(t23358, NM(74), SITE(15357), t23359, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13267, NM(175), SITE(15358)))) {
{
(void)({ const Value t23360 = get(C3_13270, NM(285), SITE(15359)); set(c2_13261, NM(49), t23360, SITE(15360)); t23360; });
(void)({ const Value t23361 = c2_13261; ({ const Value t23362[] = {get(q2_13267, NM(175), SITE(15361))}; invoke(t23361, NM(74), SITE(15362), t23362, uint32_t(1)); }); });
}
}
(void)({ const Value t23363 = get(C3_13270, NM(101), SITE(15363)); set(c2_13261, NM(49), t23363, SITE(15364)); t23363; });
(void)({ const Value t23364 = c2_13261; ({ const Value t23365[] = {get(q2_13267, NM(103), SITE(15365))}; invoke(t23364, NM(74), SITE(15366), t23365, uint32_t(1)); }); });
if (truthy(get(q2_13267, NM(356), SITE(15367)))) {
{
(void)f1438(0.0, q2_13267, o_13266, wag_13273, moving_13274, ph_13278, c2_13261);
(void)({ const Value t23366 = c2_13261; invoke(t23366, NM(74), SITE(15368), nullptr, uint32_t(0)); });
}
}
(void)f1445(TX(536), q2_13267, big3_13272, name_13262, c2_13261, C3_13270);
if (truthy(({ const Value t23367 = get(q2_13267, NM(356), SITE(15369)); !truthy(t23367) ? t23367 : Value(big3_13272); }))) {
{
(void)({ const Value t23368 = get(C3_13270, NM(285), SITE(15370)); set(c2_13261, NM(146), t23368, SITE(15371)); t23368; });
(void)({ const double t23369 = 0.02; set(c2_13261, NM(147), Value(t23369), SITE(15372)); t23369; });
(void)({ const double t23370 = (num(al_13282) * 0.6); set(c2_13261, NM(72), Value(t23370), SITE(15373)); t23370; });
(void)({ const Value t23371 = c2_13261; invoke(t23371, NM(148), SITE(15374), nullptr, uint32_t(0)); });
{ double e_13376 = 0.0;
for (; (e_13376 < 5.0); (e_13376 = (e_13376 + 1.0))) {
{
double Y_13377 = ({ Value t23374 = element(get(q2_13267, NM(356), SITE(15375)), 1.0); (num(t23374) - ({ Value t23373 = element(get(q2_13267, NM(356), SITE(15376)), 3.0); (num(t23373) * (0.18 + (e_13376 * 0.1))); })); }); Value X_13378 = ({ Value t23375 = element(get(q2_13267, NM(356), SITE(15377)), 0.0); add(t23375, Value((num(element(get(q2_13267, NM(356), SITE(15378)), 2.0)) * 0.5))); });
(void)({ const Value t23376 = c2_13261; ({ const Value t23377[] = {Value((num(X_13378) - (num(element(get(q2_13267, NM(356), SITE(15379)), 2.0)) * 0.3))), Value(Y_13377)}; invoke(t23376, NM(149), SITE(15380), t23377, uint32_t(2)); }); });
(void)({ const Value t23378 = c2_13261; ({ const Value t23379[] = {add(X_13378, Value((num(element(get(q2_13267, NM(356), SITE(15381)), 2.0)) * 0.1))), Value((Y_13377 - 0.03))}; invoke(t23378, NM(62), SITE(15382), t23379, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_13266, NM(737), SITE(15383)))) {
(void)({ const Value t23380 = c2_13261; invoke(t23380, NM(150), SITE(15384), nullptr, uint32_t(0)); });
}
(void)({ const Value t23381 = al_13282; set(c2_13261, NM(72), t23381, SITE(15385)); t23381; });
}
}
if (truthy(get(q2_13267, NM(756), SITE(15386)))) {
{
(void)({ const Value t23382 = get(C3_13270, NM(285), SITE(15387)); set(c2_13261, NM(146), t23382, SITE(15388)); t23382; });
(void)({ const Value t23383 = element(get(q2_13267, NM(756), SITE(15389)), 1.0); set(c2_13261, NM(147), t23383, SITE(15390)); t23383; });
(void)({ const Value t23384 = c2_13261; ({ const Value t23385[] = {element(get(q2_13267, NM(756), SITE(15391)), 0.0)}; invoke(t23384, NM(150), SITE(15392), t23385, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13267, NM(982), SITE(15393)))) {
{
(void)({ const Value t23386 = (truthy(get(q2_13267, NM(356), SITE(15396))) ? get(C3_13270, NM(82), SITE(15394)) : get(C3_13270, NM(101), SITE(15395))); set(c2_13261, NM(49), t23386, SITE(15397)); t23386; });
(void)({ const Value t23387 = c2_13261; ({ const Value t23388[] = {get(q2_13267, NM(982), SITE(15398))}; invoke(t23387, NM(74), SITE(15399), t23388, uint32_t(1)); }); });
if (big3_13272) {
{
(void)({ const Value t23389 = get(C3_13270, NM(285), SITE(15400)); set(c2_13261, NM(146), t23389, SITE(15401)); t23389; });
(void)({ const double t23390 = Jmax(0.012, (w_13271 * 0.7)); set(c2_13261, NM(147), Value(t23390), SITE(15402)); t23390; });
(void)({ const Value t23391 = c2_13261; ({ const Value t23392[] = {get(q2_13267, NM(982), SITE(15403))}; invoke(t23391, NM(150), SITE(15404), t23392, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t23393 = get(q2_13267, NM(786), SITE(15405)); !truthy(t23393) ? t23393 : Value(!truthy(get(o_13266, NM(992), SITE(15406)))); }))) {
{
(void)({ const Value t23394 = get(C3_13270, NM(103), SITE(15407)); set(c2_13261, NM(49), t23394, SITE(15408)); t23394; });
(void)({ const Value t23395 = c2_13261; ({ const Value t23396[] = {get(q2_13267, NM(786), SITE(15409))}; invoke(t23395, NM(74), SITE(15410), t23396, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13267, NM(773), SITE(15411)))) {
{
(void)({ const Value t23397 = c2_13261; invoke(t23397, NM(54), SITE(15412), nullptr, uint32_t(0)); });
(void)({ const Value t23398 = c2_13261; ({ const Value t23399[] = {Value(0.2), Value(0.0)}; invoke(t23398, NM(120), SITE(15413), t23399, uint32_t(2)); }); });
(void)({ const Value t23400 = c2_13261; ({ const Value t23401[] = {Value(({ double t23402 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_13273) * 1.9))))); (t23402 + (truthy(get(o_13266, NM(571), SITE(15414))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t23400, NM(122), SITE(15415), t23401, uint32_t(2)); }); });
(void)({ const Value t23403 = c2_13261; ({ const Value t23404[] = {Value((-0.2)), Value(0.0)}; invoke(t23403, NM(120), SITE(15416), t23404, uint32_t(2)); }); });
(void)({ const Value t23405 = get(C3_13270, NM(82), SITE(15417)); set(c2_13261, NM(49), t23405, SITE(15418)); t23405; });
(void)({ const Value t23406 = c2_13261; ({ const Value t23407[] = {get(q2_13267, NM(773), SITE(15419))}; invoke(t23406, NM(74), SITE(15420), t23407, uint32_t(1)); }); });
(void)({ const Value t23409 = ({ const Value t23408 = get(C3_13270, NM(92), SITE(15421)); truthy(t23408) ? t23408 : get(C3_13270, NM(285), SITE(15422)); }); set(c2_13261, NM(146), t23409, SITE(15423)); t23409; });
(void)({ const double t23410 = (num(al_13282) * 0.5); set(c2_13261, NM(72), Value(t23410), SITE(15424)); t23410; });
(void)({ const double t23411 = (w_13271 * 0.9); set(c2_13261, NM(147), Value(t23411), SITE(15425)); t23411; });
(void)({ const Value t23412 = c2_13261; ({ const Value t23413[] = {get(q2_13267, NM(773), SITE(15426))}; invoke(t23412, NM(150), SITE(15427), t23413, uint32_t(1)); }); });
(void)({ const Value t23414 = al_13282; set(c2_13261, NM(72), t23414, SITE(15428)); t23414; });
(void)({ const Value t23415 = c2_13261; invoke(t23415, NM(61), SITE(15429), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13267, NM(993), SITE(15430)))) {
{
(void)({ const Value t23416 = get(C3_13270, NM(103), SITE(15431)); set(c2_13261, NM(49), t23416, SITE(15432)); t23416; });
(void)({ const Value t23417 = c2_13261; ({ const Value t23418[] = {get(q2_13267, NM(993), SITE(15433))}; invoke(t23417, NM(74), SITE(15434), t23418, uint32_t(1)); }); });
(void)({ const Value t23419 = get(C3_13270, NM(285), SITE(15435)); set(c2_13261, NM(146), t23419, SITE(15436)); t23419; });
(void)({ const double t23420 = (w_13271 * 0.7); set(c2_13261, NM(147), Value(t23420), SITE(15437)); t23420; });
if (big3_13272) {
(void)({ const Value t23421 = c2_13261; ({ const Value t23422[] = {get(q2_13267, NM(993), SITE(15438))}; invoke(t23421, NM(150), SITE(15439), t23422, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t23423 = get(q2_13267, NM(763), SITE(15440)); !truthy(t23423) ? t23423 : Value(!truthy(get(o_13266, NM(992), SITE(15441)))); }))) {
{
(void)({ const Value t23424 = get(C3_13270, NM(103), SITE(15442)); set(c2_13261, NM(146), t23424, SITE(15443)); t23424; });
(void)({ const double t23425 = Jmax((num(get(q2_13267, NM(543), SITE(15444))) * 0.036), (1.3 / m3_13269)); set(c2_13261, NM(147), Value(t23425), SITE(15445)); t23425; });
(void)f1440(c2_13261, q2_13267, turn4_13286);
}
}
if (truthy(get(q2_13267, NM(744), SITE(15446)))) {
{
(void)({ const Value t23426 = get(C3_13270, NM(285), SITE(15447)); set(c2_13261, NM(146), t23426, SITE(15448)); t23426; });
(void)({ const double t23427 = Jmax(0.05, (1.2 / m3_13269)); set(c2_13261, NM(147), Value(t23427), SITE(15449)); t23427; });
(void)({ const Value t23428 = c2_13261; ({ const Value t23429[] = {get(q2_13267, NM(744), SITE(15450))}; invoke(t23428, NM(150), SITE(15451), t23429, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t23430 = get(q2_13267, NM(781), SITE(15452)); !truthy(t23430) ? t23430 : Value((m3_13269 > 7.0)); }))) {
{
(void)({ const Value t23431 = TX(1361); set(c2_13261, NM(49), t23431, SITE(15453)); t23431; });
double r_13379 = Jmax((0.016 * std::sqrt(num(get(q2_13267, NM(543), SITE(15454))))), (0.7 / m3_13269));
(void)({ const Value t23432 = c2_13261; invoke(t23432, NM(148), SITE(15455), nullptr, uint32_t(0)); });
(void)({ const Value t23433 = c2_13261; ({ const Value t23434[] = {element(get(q2_13267, NM(781), SITE(15456)), 0.0), element(get(q2_13267, NM(781), SITE(15457)), 1.0), Value(r_13379), Value(0.0), Value(G.TAU21_1030)}; invoke(t23433, NM(162), SITE(15458), t23434, uint32_t(5)); }); });
(void)({ const Value t23435 = c2_13261; invoke(t23435, NM(74), SITE(15459), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dir 41414
double f1546(Value i_14258, Value q2_14243) { 
Value a2_14259 = element(q2_14243, Jmax(0.0, (num(i_14258) - 1.0))); Value b_14260 = element(q2_14243, ({ double t25087 = (num(lengthOf(q2_14243, SITE(16435))) - 1.0); Jmin(t25087, num(add(i_14258, Value(1.0)))); }));
return ({ double t25090 = ({ Value t25088 = element(b_14260, 1.0); (num(t25088) - num(element(a2_14259, 1.0))); }); std::atan2(t25090, ({ Value t25089 = element(b_14260, 0.0); (num(t25089) - num(element(a2_14259, 0.0))); })); });
}
// midOf 44157
Value f1719(Value q2_15398, Value S37_15343) { Globals& G = *now_; 
return (truthy(({ const Value t27925 = get(S37_15343, NM(1132), SITE(18487)); !truthy(t27925) ? t27925 : ({ const Value t27923 = G.TOWN2_1205; ({ const Value t27924[] = {get(q2_15398, NM(1), SITE(18488))}; invoke(t27923, NM(10), SITE(18489), t27924, uint32_t(1)); }); }); })) ? get(S37_15343, NM(1132), SITE(18485)) : get(S37_15343, NM(658), SITE(18486)));
}
// function 47824
Value w1839(const Call& c) { (void)c;   const double top2_16640 = num(c.fn->held_()[0]);  Value p_16645 = c[0]; 
return Value(less(element(p_16645, 1.0), Value((top2_16640 - 0.14)), 1));
}
// col 48969
Value f1847(Value x_16818, Value out7_16819, double o_16820, Value SL__16821, Value az_16663, Value angle_16657, double D9_16656) { Globals& G = *now_; if (missing(SL__16821)) SL__16821 = G.SL_1368; 
double da_16822 = ({ double t30390 = std::fabs((num(az_16663) - num(({ const Value t30389[] = {x_16818}; call(angle_16657, undefined, t30389, uint32_t(1)); })))); Jmod(t30390, G.TAU29_1337); });
if ((da_16822 > M_PI)) {
(void)(da_16822 = ({ double t30391 = G.TAU29_1337; (t30391 - da_16822); }));
}
Value i_16823 = ({ const Value t30392[] = {G.VA_1329, Value((da_16822 / D9_16656)), G.W4_1350}; call(G.near4_1349, undefined, t30392, uint32_t(3)); });
{ double v_16824 = 0.0;
for (; ({ double t30394 = v_16824; less(Value(t30394), G.NV_1340, 0); }); (v_16824 = (v_16824 + 1.0))) {
{
double l_16825 = 0.0; double a2_16826 = 0.0; double b_16827 = 0.0;
{ double k_16828 = 0.0;
for (; (k_16828 < 4.0); (k_16828 = (k_16828 + 1.0))) {
{
Value w_16829 = ({ Value t30396 = G.W4_1350; element(t30396, k_16828); });
if (!truthy(w_16829)) {
continue;
}
double j_16830 = (({ double t30398 = (num(add(Value(({ double t30397 = v_16824; (t30397 * num(G.NA_1341)); })), i_16823)) - 1.0); (t30398 + k_16828); }) * 3.0);
(void)(l_16825 = ({ double t30399 = l_16825; (t30399 + (num(w_16829) * num(element(SL__16821, j_16830)))); }));
(void)(a2_16826 = ({ double t30400 = a2_16826; (t30400 + (num(w_16829) * num(element(SL__16821, (j_16830 + 1.0))))); }));
(void)(b_16827 = ({ double t30401 = b_16827; (t30401 + (num(w_16829) * num(element(SL__16821, (j_16830 + 2.0))))); }));
}
} }
(void)({ double t30403 = (o_16820 + (v_16824 * 3.0)); ({ const double t30402 = l_16825; put(out7_16819, Value(t30403), Value(t30402)); t30402; }); });
(void)({ double t30405 = ((o_16820 + (v_16824 * 3.0)) + 1.0); ({ const double t30404 = a2_16826; put(out7_16819, Value(t30405), Value(t30404)); t30404; }); });
(void)({ double t30407 = ((o_16820 + (v_16824 * 3.0)) + 2.0); ({ const double t30406 = b_16827; put(out7_16819, Value(t30407), Value(t30406)); t30406; }); });
}
} }
return undefined;
}
// looks 52443
Value f2001(Value i_18402, Value world_17169) { Globals& G = *now_; 
Value P15_18404 = ({ const Value t34947 = get(get(world_17169, NM(287), SITE(22525)), NM(315), SITE(22526)); truthy(t34947) ? t34947 : Value(object()); }); Value S_2_18405 = ({ const Value t34948 = get(P15_18404, NM(317), SITE(22527)); truthy(t34948) ? t34948 : G.SHIRTS_1455; }); Value T__18406 = ({ const Value t34949 = get(P15_18404, NM(115), SITE(22528)); truthy(t34949) ? t34949 : G.TROUSERS_1456; }); Value H_2_18407 = ({ const Value t34950 = get(P15_18404, NM(167), SITE(22529)); truthy(t34950) ? t34950 : G.HAIRS_1457; }); Value K_2_18408 = ({ const Value t34951 = get(P15_18404, NM(118), SITE(22530)); truthy(t34951) ? t34951 : listed({TX(49), TX(1038), TX(1697)}); });
return made(SHAPE(384), {element(S_2_18405, double(i32(({ Value t34952 = f2002(0.0, world_17169, i_18402); (num(t34952) * num(lengthOf(S_2_18405, SITE(22531)))); })) | i32(0.0))), element(T__18406, double(i32(({ Value t34953 = f2002(1.0, world_17169, i_18402); (num(t34953) * num(lengthOf(T__18406, SITE(22532)))); })) | i32(0.0))), element(H_2_18407, double(i32(({ Value t34954 = f2002(2.0, world_17169, i_18402); (num(t34954) * num(lengthOf(H_2_18407, SITE(22533)))); })) | i32(0.0))), element(K_2_18408, double(i32(({ Value t34955 = f2002(3.0, world_17169, i_18402); (num(t34955) * num(lengthOf(K_2_18408, SITE(22534)))); })) | i32(0.0)))});
}
Value w2001(const Call& c) { (void)c; const Value world_17169 = c.fn->held_()[0]; return Value(f2001(c[0], world_17169)); }
// tall 52892
double f2034(Value X_18600, Value g_18590, double m3_18594) { 
return ((0.78 * num(({ const Value t35500 = g_18590; ({ const Value t35501[] = {X_18600}; invoke(t35500, NM(104), SITE(22855), t35501, uint32_t(1)); }); }))) * m3_18594);
}
// dim6 53433
Value f2080(Value q2_18924, Box* tone3_17260, Value z_18906, Box* L2_17220, Value o_18905, Box* ground4_17253, Box* airy2_17258, Value st4_17170, Box* here3_17191) { Globals& G = *now_; 
Value p_18925 = ({ const Value t36430[] = {({ Value t36434 = (less(z_18906, Value(52.0), 1) ? z_18906 : Value(0.0)); f2124(t36434, ({ const Value t36431 = L2_17220->v; ({ const Value t36432[] = {({ const Value t36433[] = {q2_18924}; call(G.hex2_1334, undefined, t36433, uint32_t(1)); })}; invoke(t36431, NM(393), SITE(23424), t36432, uint32_t(1)); }); }), ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191); }), G.BLACK6_1412, Value((less(z_18906, Value(52.0), 1) ? 0.15 : (truthy(get(o_18905, NM(1437), SITE(23425))) ? 0.1 : 0.24)))}; call(G.mixc_1336, undefined, t36430, uint32_t(3)); });
return (truthy(({ const Value t36439 = get(o_18905, NM(78), SITE(23428)); !truthy(t36439) ? t36439 : Value(less(get(L2_17220->v, NM(79), SITE(23429)), Value(0.01), 1)); })) ? ({ const Value t36435[] = {p_18925, ({ const Value t36436[] = {({ const Value t36437[] = {q2_18924}; call(G.hex2_1334, undefined, t36437, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_896, undefined, t36436, uint32_t(2)); }), Value(({ double t36438 = (0.75 * num(get(o_18905, NM(78), SITE(23426)))); (t36438 * num(get(L2_17220->v, NM(79), SITE(23427)))); }))}; call(G.mixc_1336, undefined, t36435, uint32_t(3)); }) : p_18925);
}
// PX 50157
Value f2104(Value X_19143, Value z_19144, Box* carX_17194, Box* s2_17190, Box* f3_17188, Box* dz_17180) { 
return add(carX_17194->v, Value(({ double t36911 = ((num(X_19143) - num(s2_17190->v)) * num(f3_17188->v)); (t36911 / num(add(z_19144, dz_17180->v))); })));
}
Value w2104(const Call& c) { (void)c; Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2104(c[0], c[1], carX_17194, s2_17190, f3_17188, dz_17180)); }
// tone 53931
Value w2212(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tones_17417 = c.fn->held_()[2]; Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17170 = c.fn->held_()[5]; Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_19614 = c[0]; 
return ({ const Value t37435 = tones_17417; const Value t37436 = q2_19614; Value t37434 = element(t37435, t37436); if (!truthy(t37434)) { t37434 = ({ const Value t37437[] = {({ const Value t37438[] = {({ const Value t37439[] = {f2124(Value(0.0), ({ const Value t37440 = L2_17220->v; ({ const Value t37441[] = {({ const Value t37442[] = {q2_19614}; call(G.hex2_1334, undefined, t37442, uint32_t(1)); })}; invoke(t37440, NM(393), SITE(24032), t37441, uint32_t(1)); }); }), ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191), G.BLACK6_1412, Value(0.06)}; call(G.mixc_1336, undefined, t37439, uint32_t(3)); }), ({ const Value t37443[] = {q2_19614}; call(G.hex2_1334, undefined, t37443, uint32_t(1)); }), Value((0.34 * num(get(L2_17220->v, NM(79), SITE(24033)))))}; call(G.mixc_1336, undefined, t37438, uint32_t(3)); })}; call(G.hexOf2_1397, undefined, t37437, uint32_t(1)); }); put(t37435, t37436, t37434); } t37434; });
}
// function 54227
Value w2246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_19711 = c.fn->held_()[0];  Value t_19813 = c[0]; Value q2_19814 = c[1]; 
if ((equal(Value(kindOf(q2_19814)), TX(40)) && (equal(q2_19814, TX(1756)) || less(element(({ const Value t37780[] = {q2_19814}; call(G.colourOf_1470, undefined, t37780, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t37781 = G.SOFT2_1468; ({ const Value t37782[] = {self}; invoke(t37781, NM(573), SITE(24292), t37782, uint32_t(1)); }); });
}
(void)({ const Value t37783 = stop2_19711; ({ const Value t37784[] = {self, t_19813, q2_19814}; invoke(t37783, NM(63), SITE(24293), t37784, uint32_t(3)); }); });
return undefined;
}
// r 58166
Value f2373(Value n3_20905, Value world_20882, Box* i_20901) { Globals& G = *now_; 
return ({ const Value t39845[] = {get(world_20882, NM(296), SITE(25389)), add(Value(2100.0), n3_20905), i_20901->v}; call(G.hash_28, undefined, t39845, uint32_t(3)); });
}
Value w2373(const Call& c) { (void)c; const Value world_20882 = c.fn->held_()[0]; Box* i_20901 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2373(c[0], world_20882, i_20901)); }
// function 58166
Value w2374(const Call& c) { (void)c;   const double X_20902 = num(c.fn->held_()[0]);  Value q2_20906 = c[0]; 
return Value(((equal(get(q2_20906, NM(9), SITE(25390)), TX(253)) && less(Value(X_20902), add(get(q2_20906, NM(283), SITE(25391)), Value(61.0)), 1)) && (X_20902 < (num(get(q2_20906, NM(85), SITE(25392))) - 86.0))));
}
// redtower 59553
Value f2438(Value K_21481, double X_21482, double D9_21483) { Globals& G = *now_; if (missing(D9_21483)) D9_21483 = 820.0; 
const Value t41058 = K_21481; needObject(t41058); Value L2_21484 = get(t41058, NM(97), SITE(26163)); Value mixc12_21485 = get(t41058, NM(360), SITE(26164)); Value css11_21486 = get(t41058, NM(359), SITE(26165)); Value tone3_21487 = get(t41058, NM(408), SITE(26166)); Value c2_21488 = get(t41058, NM(127), SITE(26167)); double m3_21489 = ({ Value t41059 = get(K_21481, NM(101), SITE(26168)); (num(t41059) / num(add(Value(D9_21483), get(K_21481, NM(409), SITE(26169))))); }); Value x_21490 = ({ const Value t41060 = K_21481; ({ const Value t41061[] = {Value(X_21482), Value(D9_21483)}; invoke(t41060, NM(419), SITE(26170), t41061, uint32_t(2)); }); });
if ((less(x_21490, Value((num(get(get(K_21481, NM(259), SITE(26171)), NM(0), SITE(26172))) - (70.0 * m3_21489))), 0) || less(x_21490, add(get(K_21481, NM(422), SITE(26173)), Value((70.0 * m3_21489))), 1))) {
return undefined;
}
Value P14_21491 = ({ const Value t41062[] = {K_21481, x_21490, ({ const Value t41063 = K_21481; ({ const Value t41064[] = {Value((num(({ const Value t41065 = get(K_21481, NM(308), SITE(26174)); ({ const Value t41066[] = {Value(X_21482)}; invoke(t41065, NM(481), SITE(26175), t41066, uint32_t(1)); }); })) - 4.0)), Value(D9_21483)}; invoke(t41063, NM(420), SITE(26176), t41064, uint32_t(2)); }); }), Value(m3_21489), TX(1454)}; call(G.pen4_1643, undefined, t41062, uint32_t(5)); }); Value n3_21492 = ({ const Value t41067[] = {K_21481}; call(G.eve_1652, undefined, t41067, uint32_t(1)); }); Value o_21493 = ({ const Value t41068[] = {({ const Value t41069[] = {({ const Value t41070[] = {({ const Value t41071[] = {Value(D9_21483), ({ const Value t41072 = L2_21484; ({ const Value t41073[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t41072, NM(393), SITE(26177), t41073, uint32_t(1)); }); })}; call(tone3_21487, undefined, t41071, uint32_t(2)); }), get(L2_21484, NM(287), SITE(26178)), Value((0.3 * (1.0 - num(get(L2_21484, NM(389), SITE(26179))))))}; call(mixc12_21485, undefined, t41070, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_21492)))}; call(mixc12_21485, undefined, t41069, uint32_t(3)); })}; call(css11_21486, undefined, t41068, uint32_t(1)); }); Value w_21494 = ({ const Value t41074[] = {({ const Value t41075[] = {({ const Value t41076[] = {({ const Value t41077[] = {Value(D9_21483), ({ const Value t41078 = L2_21484; ({ const Value t41079[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t41078, NM(393), SITE(26180), t41079, uint32_t(1)); }); })}; call(tone3_21487, undefined, t41077, uint32_t(2)); }), get(L2_21484, NM(287), SITE(26181)), Value((0.3 * (1.0 - num(get(L2_21484, NM(389), SITE(26182))))))}; call(mixc12_21485, undefined, t41076, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_21492)))}; call(mixc12_21485, undefined, t41075, uint32_t(3)); })}; call(css11_21486, undefined, t41074, uint32_t(1)); });
if (less(n3_21492, Value(0.05), 1)) {
(void)({ const Value t41080[] = {K_21481, x_21490, ({ const Value t41081 = P14_21491; ({ const Value t41082[] = {Value(150.0)}; invoke(t41081, NM(367), SITE(26183), t41082, uint32_t(1)); }); }), Value((190.0 * m3_21489)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_21492)))}; call(G.glow_1567, undefined, t41080, uint32_t(6)); });
}
double lw_21496 = Jmax(1.0, (2.6 * m3_21489));
(void)f2440(0.0, 145.0, o_21493, (lw_21496 * 1.7), lw_21496, P14_21491);
Value X12_21498 = Value(array());
{ double h4_21506 = 0.0; double i_21507 = 0.0;
for (; (h4_21506 < 250.0); (i_21507 = (i_21507 + 1.0))) {
{
double s2_21508 = ((h4_21506 < 145.0) ? Jmax(9.0, (num(f2439(h4_21506)) * 0.75)) : 9.0); double q2_21509 = Jmin(250.0, (h4_21506 + s2_21508));
(void)({ const Value t41084 = X12_21498; ({ const Value t41085[] = {listed({listed({Value((-num(f2439(h4_21506)))), Value(h4_21506)}), listed({f2439(q2_21509), Value(q2_21509)})}), listed({listed({f2439(h4_21506), Value(h4_21506)}), listed({Value((-num(f2439(q2_21509)))), Value(q2_21509)})}), listed({listed({Value((-num(f2439(q2_21509)))), Value(q2_21509)}), listed({f2439(q2_21509), Value(q2_21509)})})}; invoke(t41084, NM(5), SITE(26184), t41085, uint32_t(3)); }); });
(void)(h4_21506 = q2_21509);
}
} }
(void)({ const Value t41086 = P14_21491; ({ const Value t41087[] = {X12_21498, o_21493, Value(Jmax(0.55, (lw_21496 * 0.42)))}; invoke(t41086, NM(372), SITE(26185), t41087, uint32_t(3)); }); });
(void)({ const Value t41088 = P14_21491; ({ const Value t41089[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_21493}; invoke(t41088, NM(596), SITE(26186), t41089, uint32_t(3)); }); });
(void)f2440(145.0, 170.0, o_21493, (lw_21496 * 1.4), lw_21496, P14_21491);
(void)f2440(170.0, 198.0, w_21494, (lw_21496 * 1.4), lw_21496, P14_21491);
(void)f2440(198.0, 226.0, o_21493, (lw_21496 * 1.3), lw_21496, P14_21491);
(void)f2440(226.0, 250.0, w_21494, (lw_21496 * 1.2), lw_21496, P14_21491);
(void)({ const Value t41090 = P14_21491; ({ const Value t41091[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_21493, Value(false)}; invoke(t41090, NM(129), SITE(26187), t41091, uint32_t(3)); }); });
(void)({ const Value t41092 = P14_21491; ({ const Value t41093[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_21494, Value(false)}; invoke(t41092, NM(259), SITE(26188), t41093, uint32_t(6)); }); });
(void)({ const Value t41094 = P14_21491; ({ const Value t41095[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_21494, Value(false)}; invoke(t41094, NM(259), SITE(26189), t41095, uint32_t(6)); }); });
(void)({ const Value t41096 = P14_21491; ({ const Value t41097[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_21494, Value(false)}; invoke(t41096, NM(259), SITE(26190), t41097, uint32_t(6)); }); });
(void)({ const Value t41098 = P14_21491; ({ const Value t41099[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t41100[] = {({ const Value t41101[] = {({ const Value t41102[] = {({ const Value t41103 = L2_21484; ({ const Value t41104[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t41103, NM(393), SITE(26191), t41104, uint32_t(1)); }); }), get(L2_21484, NM(399), SITE(26192)), Value(0.3)}; call(mixc12_21485, undefined, t41102, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_21492}; call(mixc12_21485, undefined, t41101, uint32_t(3)); })}; call(css11_21486, undefined, t41100, uint32_t(1)); }), Value(false)}; invoke(t41098, NM(259), SITE(26193), t41099, uint32_t(6)); }); });
(void)({ const Value t41105 = P14_21491; ({ const Value t41106[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_21494, Value(false)}; invoke(t41105, NM(259), SITE(26194), t41106, uint32_t(6)); }); });
if (less(n3_21492, Value(0.05), 1)) {
{
(void)({ const Value t41108 = ({ const Value t41107[] = {G.RED5_1636, n3_21492}; call(css11_21486, undefined, t41107, uint32_t(2)); }); set(c2_21488, NM(49), t41108, SITE(26195)); t41108; });
(void)({ const Value t41109 = c2_21488; ({ const Value t41110[] = {Value((num(x_21490) - 1.0)), Value((num(({ const Value t41111 = P14_21491; ({ const Value t41112[] = {Value(334.0)}; invoke(t41111, NM(367), SITE(26196), t41112, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t41109, NM(73), SITE(26197), t41110, uint32_t(4)); }); });
}
}
return undefined;
}
// function 59674
Value w2447(const Call& c) { (void)c;   const Value a2_21577 = c.fn->held_()[0]; const double w_21578 = num(c.fn->held_()[1]);  Value __21592 = c[0]; Value e_21593 = c[1]; 
return listed({listed({a2_21577, Value((0.3 + (num(e_21593) * 0.34)))}), listed({add(a2_21577, Value(w_21578)), Value((0.3 + (num(e_21593) * 0.34)))})});
}
// P14 69754
Value f3108(double u_25848, double v_25849, double x02_25843, double d_25809, double y12_25845, Box* frame5_25794) { 
return listed({Value((x02_25843 - ((d_25809 * u_25848) * 0.52))), Value((((y12_25845 - 0.02) - (v_25849 * 0.32)) + (0.05 * std::sin(num(add(Value((u_25848 * 5.0)), frame5_25794->v))))))});
}
// function 73720
Value w3190(const Call& c) { (void)c;   const Value c2_26338 = c.fn->held_()[0];  Value p_26360 = c[0]; 
return ({ const Value t51679 = c2_26338; ({ Arr* t51680 = array(1); spread(t51680, p_26360); const Value t51680r = invoke(t51679, NM(62), SITE(33062), t51680->a, uint32_t(t51680->n)); keep(t51680); t51680r; }); });
}
// dim6 77603
Value f3302(Value q2_27197, Value css11_27185, Value mixc12_27186, Value K_27179, Value o_27183, Value L2_27187) { 
return ({ const Value t53247[] = {({ const Value t53248[] = {({ const Value t53249 = K_27179; ({ const Value t53250[] = {get(o_27183, NM(298), SITE(34030)), ({ const Value t53251 = L2_27187; ({ const Value t53252[] = {q2_27197}; invoke(t53251, NM(393), SITE(34031), t53252, uint32_t(1)); }); })}; invoke(t53249, NM(408), SITE(34032), t53250, uint32_t(2)); }); }), get(L2_27187, NM(287), SITE(34033)), Value((0.5 * (1.0 - num(get(L2_27187, NM(389), SITE(34034))))))}; call(mixc12_27186, undefined, t53248, uint32_t(3)); })}; call(css11_27185, undefined, t53247, uint32_t(1)); });
}
// wall4 78655
bool f3363(double i_27546, Value i0_27458, Value dx_27461, Value Y_27463, Value K_27455, Value on13_27473, bool rim4_27475, Value z_27457, Value sd_27471) { Globals& G = *now_; 
double X_27547 = (num(add(i0_27458, Value(i_27546))) * num(dx_27461));
return (((({ Value t54036 = element(Y_27463, i_27546); less(t54036, add(get(K_27455, NM(417), SITE(34467)), Value(30.0)), 0); }) && less(({ const Value t54037[] = {Value(X_27547)}; call(on13_27473, undefined, t54037, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_27475 && less(z_27457, Value(300.0), 0)) && less(z_27457, ({ const Value t54038[] = {sd_27471, Value(X_27547)}; call(G.edge4_2496, undefined, t54038, uint32_t(2)); }), 0))) && !truthy(({ const Value t54043 = ({ const bool t54039 = !rim4_27475; !t54039 ? Value(t54039) : get(K_27455, NM(706), SITE(34468)); }); !truthy(t54043) ? t54043 : Value(({ Value t54042 = element(Y_27463, i_27546); less(t54042, ({ const Value t54040 = K_27455; ({ const Value t54041[] = {Value((G.RIVER_2490 + 0.6)), z_27457}; invoke(t54040, NM(420), SITE(34469), t54041, uint32_t(2)); }); }), 1); })); })));
}
// q2 83292
Value f3408(double n3_27840, Value s2_27826) { Globals& G = *now_; 
return ({ const Value t54751[] = {s2_27826, Value(n3_27840)}; call(G.hash_28, undefined, t54751, uint32_t(2)); });
}
// path4 85018
Value f3458(Value c2_28118, Value top2_28132, Value y12_28135) { 
(void)({ const Value t55455 = c2_28118; invoke(t55455, NM(148), SITE(35372), nullptr, uint32_t(0)); });
(void)({ const Value t55456 = c2_28118; ({ const Value t55457[] = {element(element(top2_28132, 0.0), 0.0), y12_28135}; invoke(t55456, NM(149), SITE(35373), t55457, uint32_t(2)); }); });
for (Walk t55458(top2_28132); t55458.next();) { const Value t55459 = listOf(t55458.now()); Value x_28152 = element(t55459, 0.0); Value y_28153 = element(t55459, 1.0);
(void)({ const Value t55460 = c2_28118; ({ const Value t55461[] = {x_28152, y_28153}; invoke(t55460, NM(62), SITE(35374), t55461, uint32_t(2)); }); });
}
(void)({ const Value t55462 = c2_28118; ({ const Value t55463[] = {element(({ const Value t55464 = top2_28132; ({ const Value t55465[] = {Value((-1.0))}; invoke(t55464, NM(6), SITE(35375), t55465, uint32_t(1)); }); }), 0.0), y12_28135}; invoke(t55462, NM(62), SITE(35376), t55463, uint32_t(2)); }); });
(void)({ const Value t55466 = c2_28118; invoke(t55466, NM(158), SITE(35377), nullptr, uint32_t(0)); });
return undefined;
}
// hung 85523
Value f3487(Value S37_28460, double x_28461, double y_28462, double w_28463, double n3_28464, Value cols_28465, double h4_28466) { Globals& G = *now_; if (missing(h4_28466)) h4_28466 = 0.8; 
const Value t55976 = S37_28460; needObject(t55976); Value P14_28467 = get(t55976, NM(99), SITE(35735)); Value mat5_28468 = get(t55976, NM(366), SITE(35736)); Value K_28469 = get(t55976, NM(965), SITE(35737)); Value i_28470 = get(t55976, NM(302), SITE(35738));
{ double e_28471 = 0.0;
for (; (e_28471 < n3_28464); (e_28471 = (e_28471 + 1.0))) {
{
double a2_28472 = ((x_28461 - (w_28463 / 2.0)) + ((w_28463 * (e_28471 + 0.5)) / n3_28464)); double b_28473 = ((w_28463 / n3_28464) * 0.84); double s2_28474 = ({ double t55981 = (0.03 * std::sin(num(add(Value(({ double t55978 = (num(get(K_28469, NM(90), SITE(35739))) * 1.4); (t55978 + e_28471); })), i_28470)))); (t55981 * num(({ const Value t55979[] = {Value((num(({ const Value t55980 = get(get(K_28469, NM(309), SITE(35740)), NM(398), SITE(35741)); truthy(t55980) ? t55980 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp_24, undefined, t55979, uint32_t(3)); }))); }); double hh_28475 = (h4_28466 * (0.8 + (0.35 * num(({ const Value t55982[] = {i_28470, Value(e_28471), Value(7.0)}; call(G.hash_28, undefined, t55982, uint32_t(3)); })))));
(void)({ const Value t55983 = P14_28467; ({ const Value t55984[] = {listed({listed({Value((a2_28472 - (b_28473 / 2.0))), Value(y_28462)}), listed({Value(((a2_28472 - (b_28473 / 2.0)) + s2_28474)), Value((y_28462 - hh_28475))}), listed({Value(((a2_28472 + (b_28473 / 2.0)) + s2_28474)), Value((y_28462 - hh_28475))}), listed({Value((a2_28472 + (b_28473 / 2.0))), Value(y_28462)})}), ({ const Value t55985[] = {element(cols_28465, ({ double t55986 = double(i32(num(add(Value((e_28471 * 3.0)), i_28470))) & i32(1023.0)); Jmod(t55986, num(lengthOf(cols_28465, SITE(35742)))); }))}; call(mat5_28468, undefined, t55985, uint32_t(1)); })}; invoke(t55983, NM(129), SITE(35743), t55984, uint32_t(2)); }); });
}
} }
return undefined;
}
// citystreet 86724
Value f3561(Value K_29073) { Globals& G = *now_; 
const Value t57322 = K_29073; needObject(t57322); Value world_29074 = get(t57322, NM(308), SITE(36477)); Value right_29075 = get(t57322, NM(422), SITE(36478)); Value box10_29076 = get(t57322, NM(259), SITE(36479)); Value PX_29077 = get(t57322, NM(419), SITE(36480)); Value PY_29078 = get(t57322, NM(420), SITE(36481)); Value f3_29079 = get(t57322, NM(101), SITE(36482)); Value dz_29080 = get(t57322, NM(409), SITE(36483)); Value s2_29081 = get(t57322, NM(283), SITE(36484)); Value around_29082 = get(t57322, NM(346), SITE(36485)); Value clearOf_29083 = get(t57322, NM(427), SITE(36486)); Value c2_29084 = get(t57322, NM(127), SITE(36487)); double z_29085 = 62.0; double m3_29086 = (num(f3_29079) / num(add(Value(z_29085), dz_29080))); double G14_29087 = 24.0; double a2_29088 = (std::floor(((num(s2_29081) - ((({ Value t57324 = ({ const Value t57323[] = {s2_29081, Value(z_29085)}; call(PX_29077, undefined, t57323, uint32_t(2)); }); (num(t57324) - num(get(box10_29076, NM(0), SITE(36488)))); }) + 40.0) / m3_29086)) / G14_29087)) - 1.0); double b_29089 = std::ceil((num(add(s2_29081, Value((((num(right_29075) - num(({ const Value t57325[] = {s2_29081, Value(z_29085)}; call(PX_29077, undefined, t57325, uint32_t(2)); }))) + 40.0) / m3_29086)))) / G14_29087)); Value mat5_29090 = ({ const Value t57326[] = {K_29073}; call(G.near6_1563, undefined, t57326, uint32_t(1)); }); Value ink_29091 = ({ const Value t57327 = K_29073; ({ const Value t57328[] = {get(K_29073, NM(92), SITE(36489)), Value(0.6)}; invoke(t57327, NM(359), SITE(36490), t57328, uint32_t(2)); }); }); Value wide3_29092 = made(SHAPE(543), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t57329 = 0.9; set(c2_29084, NM(147), Value(t57329), SITE(36491)); t57329; });
{ Box* i_29094 = box(Value(a2_29088));
for (bool t57330 = false;; t57330 = true) { if (t57330) { i_29094 = box(i_29094->v); (i_29094->v = Value((num(i_29094->v) + 1.0)));
 } if (!less(i_29094->v, Value(b_29089), 2)) break;
{
double X_29095 = (num(i_29094->v) * G14_29087); Value r_29096 = Value(function(w3562, "r", 1, {world_29074, Value(reinterpret_cast<uint64_t>(i_29094), 0)}, 2)); Value t2_29097 = ({ const Value t57331 = around_29082; ({ const Value t57332[] = {Value(function(w3563, "", 1, {Value(X_29095)}, 2))}; invoke(t57331, NM(469), SITE(36492), t57332, uint32_t(1)); }); });
if (truthy(({ const bool t57336 = ((!truthy(t2_29097) || less(f3562(Value(0.0), world_29074, i_29094), Value(0.97), 1)) || !truthy(({ const Value t57333[] = {Value((X_29095 + 11.0)), Value(27.0)}; call(clearOf_29083, undefined, t57333, uint32_t(2)); }))); t57336 ? Value(t57336) : ({ const Value t57334 = around_29082; ({ const Value t57335[] = {Value(function(w3564, "", 1, {Value(X_29095), wide3_29092}, 2))}; invoke(t57334, NM(8), SITE(36493), t57335, uint32_t(1)); }); }); }))) {
continue;
}
Value x_29098 = ({ const Value t57337[] = {Value(X_29095), Value(z_29085)}; call(PX_29077, undefined, t57337, uint32_t(2)); }); Value y_29099 = add(({ const Value t57338[] = {({ const Value t57339 = world_29074; ({ const Value t57340[] = {Value((X_29095 + 11.0))}; invoke(t57339, NM(481), SITE(36494), t57340, uint32_t(1)); }); }), Value(z_29085)}; call(PY_29078, undefined, t57338, uint32_t(2)); }), Value(2.0));
(void)({ const Value t57341[] = {K_29073, glue({TX(2109), i_29094->v}), x_29098, y_29099, Value(m3_29086), listed({Value((-6.0)), Value(130.0), Value((G14_29087 + 22.0)), Value(2.0)}), Value(function(w3565, "", 2, {r_29096, Value(reinterpret_cast<uint64_t>(i_29094), 0), Value(G14_29087), Value(X_29095)}, 2)), Value(function(w3566, "", 1, {x_29098, y_29099, Value(m3_29086), ink_29091}, 2))}; call(G.kept4_1391, undefined, t57341, uint32_t(8)); });
}
} }
Value t_29093 = ({ const Value t57342 = around_29082; ({ const Value t57343[] = {Value(function(w3567, "", 1, {s2_29081}, 2))}; invoke(t57342, NM(469), SITE(36495), t57343, uint32_t(1)); }); });
if (truthy(t_29093)) {
(void)f3555(K_29073, t_29093);
}
return undefined;
}
// r 86728
Value f3562(Value n3_29100, Value world_29074, Box* i_29094) { Globals& G = *now_; 
return ({ const Value t57344[] = {get(world_29074, NM(296), SITE(36496)), add(Value(2450.0), n3_29100), i_29094->v}; call(G.hash_28, undefined, t57344, uint32_t(3)); });
}
Value w3562(const Call& c) { (void)c; const Value world_29074 = c.fn->held_()[0]; Box* i_29094 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3562(c[0], world_29074, i_29094)); }
// function 93985
Value w3648(const Call& c) { (void)c;   const Value f3_29910 = c.fn->held_()[0];  Value c2_29911 = c[0]; Value dim6_29912 = c[1]; Value x02_29913 = c[2]; Value q2_29914 = c[3]; 
(void)({ const Value t58964 = c2_29911; ({ const Value t58965[] = {Value((-num(x02_29913))), Value(0.0)}; invoke(t58964, NM(120), SITE(37467), t58965, uint32_t(2)); }); });
(void)({ const Value t58966[] = {c2_29911, dim6_29912, Value(function(w3649, "", 2, {dim6_29912, c2_29911}, 2)), q2_29914}; call(f3_29910, undefined, t58966, uint32_t(4)); });
return undefined;
}
// function 94058
Value w3665(const Call& c) { (void)c;     Value v_30019 = c[0]; 
return Value((num(v_30019) * 0.5));
}
// function 98918
Value w3792(const Call& c) { (void)c;   const Value a2_31183 = c.fn->held_()[0];  Value e_31187 = c[0]; 
return listed({listed({add(a2_31183, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_31187)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_31183, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_31187)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// farwall 99968
Value f3807(Value K_31280) { Globals& G = *now_; 
if ((!truthy(get(({ Value t62672 = get(K_31280, NM(487), SITE(39206)); element(t62672, get(K_31280, NM(488), SITE(39207))); }), NM(1160), SITE(39208))) && !truthy(get(({ Value t62673 = get(K_31280, NM(487), SITE(39209)); element(t62673, get(K_31280, NM(490), SITE(39210))); }), NM(1160), SITE(39211))))) {
return undefined;
}
const Value t62674 = K_31280; needObject(t62674); Value L2_31281 = get(t62674, NM(97), SITE(39212)); Value css11_31282 = get(t62674, NM(359), SITE(39213)); Value mixc12_31283 = get(t62674, NM(360), SITE(39214)); Value f3_31284 = get(t62674, NM(101), SITE(39215)); Value dz_31285 = get(t62674, NM(409), SITE(39216)); Value PX_31286 = get(t62674, NM(419), SITE(39217)); Value PY_31287 = get(t62674, NM(420), SITE(39218)); Value world_31288 = get(t62674, NM(308), SITE(39219)); Value c2_31289 = get(t62674, NM(127), SITE(39220)); Value z_31290 = add(get(K_31280, NM(1367), SITE(39221)), Value(0.7)); double m3_31291 = (num(f3_31284) / num(add(z_31290, dz_31285))); Value F6_31292 = ({ const Value t62675[] = {K_31280}; call(G.near6_1563, undefined, t62675, uint32_t(1)); }); double thin2_31293 = (1.0 - (0.8 * num(({ const Value t62676[] = {Value(((num(get(K_31280, NM(486), SITE(39222))) * m3_31291) / 14.0))}; call(G.clamp_24, undefined, t62676, uint32_t(1)); }))));
for (Walk t62677(({ const Value t62679[] = {K_31280, Value(10.0), Value(function(w3808, "", 1, {K_31280}, 2))}; call(G.runs2_3085, undefined, t62679, uint32_t(3)); })); t62677.next();) { const Value t62678 = listOf(t62677.now()); Value a2_31295 = element(t62678, 0.0); Value b_31296 = element(t62678, 1.0);
{
(void)({ const Value t62680[] = {K_31280, a2_31295, b_31296, z_31290, Value((-0.2)), Value(1.05), ({ const Value t62681[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_31292, undefined, t62681, uint32_t(1)); })}; call(G.band2_3086, undefined, t62680, uint32_t(7)); });
(void)({ const Value t62682[] = {K_31280, a2_31295, b_31296, z_31290, Value(0.93), Value(1.05), ({ const Value t62683[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_31292, undefined, t62683, uint32_t(1)); })}; call(G.band2_3086, undefined, t62682, uint32_t(7)); });
for (Walk t62684(({ const Value t62686[] = {K_31280, Value(10.0), Value(function(w3809, "", 1, {a2_31295, b_31296, world_31288}, 2))}; call(G.runs2_3085, undefined, t62686, uint32_t(3)); })); t62684.next();) { const Value t62685 = listOf(t62684.now()); Value p_31298 = element(t62685, 0.0); Value q2_31299 = element(t62685, 1.0);
{
bool clear_31300 = less(({ const Value t62687[] = {get(world_31288, NM(296), SITE(39223)), Value(4812.0), Value(std::floor((num(p_31298) / 400.0)))}; call(G.hash_28, undefined, t62687, uint32_t(3)); }), Value(0.4), 0);
(void)({ const Value t62688[] = {K_31280, p_31298, q2_31299, z_31290, Value(1.05), Value(3.1), (clear_31300 ? ({ const Value t62689[] = {({ const Value t62690[] = {({ const Value t62691 = L2_31281; ({ const Value t62692[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t62691, NM(393), SITE(39224), t62692, uint32_t(1)); }); }), get(L2_31281, NM(399), SITE(39225)), Value(0.5)}; call(mixc12_31283, undefined, t62690, uint32_t(3)); }), Value(0.34)}; call(css11_31282, undefined, t62689, uint32_t(2)); }) : ({ const Value t62693[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_31292, undefined, t62693, uint32_t(1)); }))}; call(G.band2_3086, undefined, t62688, uint32_t(7)); });
if (!clear_31300) {
(void)({ const Value t62694[] = {K_31280, p_31298, q2_31299, z_31290, Value(1.7), Value(1.86), ({ const Value t62695[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_31292, undefined, t62695, uint32_t(1)); })}; call(G.band2_3086, undefined, t62694, uint32_t(7)); });
}
(void)({ const Value t62696[] = {K_31280, p_31298, q2_31299, z_31290, Value(4.0), Value(1.05), Value(3.15), ({ const Value t62697[] = {({ const Value t62698[] = {({ const Value t62699 = L2_31281; ({ const Value t62700[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t62699, NM(393), SITE(39226), t62700, uint32_t(1)); }); }), get(L2_31281, NM(287), SITE(39227)), Value(0.2)}; call(mixc12_31283, undefined, t62698, uint32_t(3)); }), Value((0.75 * thin2_31293))}; call(css11_31282, undefined, t62697, uint32_t(2)); }), Value(1.1)}; call(G.posts_3087, undefined, t62696, uint32_t(9)); });
(void)({ const Value t62701[] = {K_31280, p_31298, q2_31299, z_31290, Value(3.05), Value(3.2), ({ const Value t62702[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_31292, undefined, t62702, uint32_t(1)); })}; call(G.band2_3086, undefined, t62701, uint32_t(7)); });
}
}
(void)({ const Value t62703[] = {K_31280, a2_31295, b_31296, z_31290, Value(8.0), Value(0.0), Value(0.95), ({ const Value t62704[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin2_31293))}; call(css11_31282, undefined, t62704, uint32_t(2)); }), Value(1.0)}; call(G.posts_3087, undefined, t62703, uint32_t(9)); });
{ double X_31301 = (std::ceil((num(a2_31295) / 40.0)) * 40.0);
for (; less(Value(X_31301), b_31296, 0); (void)(X_31301 = (X_31301 + 40.0))) {
{
Value x_31302 = ({ const Value t62706[] = {Value(X_31301), z_31290}; call(PX_31286, undefined, t62706, uint32_t(2)); }); Value y_31303 = ({ const Value t62707[] = {add(({ const Value t62708 = world_31288; ({ const Value t62709[] = {Value(X_31301)}; invoke(t62708, NM(481), SITE(39228), t62709, uint32_t(1)); }); }), Value(9.4)), z_31290}; call(PY_31287, undefined, t62707, uint32_t(2)); });
(void)({ const Value t62710 = c2_31289; invoke(t62710, NM(148), SITE(39229), nullptr, uint32_t(0)); });
(void)({ const Value t62711 = c2_31289; ({ const Value t62712[] = {x_31302, ({ const Value t62713[] = {add(({ const Value t62714 = world_31288; ({ const Value t62715[] = {Value(X_31301)}; invoke(t62714, NM(481), SITE(39230), t62715, uint32_t(1)); }); }), Value(1.0)), z_31290}; call(PY_31287, undefined, t62713, uint32_t(2)); })}; invoke(t62711, NM(149), SITE(39231), t62712, uint32_t(2)); }); });
(void)({ const Value t62716 = c2_31289; ({ const Value t62717[] = {x_31302, y_31303}; invoke(t62716, NM(62), SITE(39232), t62717, uint32_t(2)); }); });
(void)({ const Value t62718 = c2_31289; ({ const Value t62719[] = {x_31302, Value((num(y_31303) - (0.7 * m3_31291))), add(x_31302, Value((1.9 * m3_31291))), Value((num(y_31303) - (0.8 * m3_31291)))}; invoke(t62718, NM(157), SITE(39233), t62719, uint32_t(4)); }); });
(void)({ const Value t62721 = ({ const Value t62720[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_31292, undefined, t62720, uint32_t(1)); }); set(c2_31289, NM(146), t62721, SITE(39234)); t62721; });
(void)({ const double t62722 = 1.5; set(c2_31289, NM(147), Value(t62722), SITE(39235)); t62722; });
(void)({ const Value t62723 = c2_31289; invoke(t62723, NM(150), SITE(39236), nullptr, uint32_t(0)); });
(void)({ const Value t62729 = ({ const Value t62724[] = {({ const Value t62725[] = {({ const Value t62726 = L2_31281; ({ const Value t62727[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t62726, NM(393), SITE(39237), t62727, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), ({ const Value t62728[] = {K_31280}; call(G.eve_1652, undefined, t62728, uint32_t(1)); })}; call(mixc12_31283, undefined, t62725, uint32_t(3)); })}; call(css11_31282, undefined, t62724, uint32_t(1)); }); set(c2_31289, NM(49), t62729, SITE(39238)); t62729; });
(void)({ const Value t62730 = c2_31289; ({ const Value t62731[] = {add(x_31302, Value((1.5 * m3_31291))), Value((num(y_31303) - (0.92 * m3_31291))), Value((1.1 * m3_31291)), Value((0.2 * m3_31291))}; invoke(t62730, NM(73), SITE(39239), t62731, uint32_t(4)); }); });
if (less(({ const Value t62732[] = {K_31280}; call(G.eve_1652, undefined, t62732, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t62733[] = {K_31280, add(x_31302, Value((2.0 * m3_31291))), Value((num(y_31303) - (0.7 * m3_31291))), Value((3.6 * m3_31291)), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(({ const Value t62734[] = {K_31280}; call(G.eve_1652, undefined, t62734, uint32_t(1)); }))))}; call(G.glow_1567, undefined, t62733, uint32_t(6)); });
}
}
} }
if (less(({ const Value t62735[] = {K_31280}; call(G.eve_1652, undefined, t62735, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_31304 = (std::ceil((num(a2_31295) / 8.0)) * 8.0);
for (; less(Value(X_31304), b_31296, 0); (void)(X_31304 = (X_31304 + 8.0))) {
{
(void)({ const Value t62739 = ({ const Value t62737[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t62738[] = {K_31280}; call(G.eve_1652, undefined, t62738, uint32_t(1)); }))) * thin2_31293))}; call(css11_31282, undefined, t62737, uint32_t(2)); }); set(c2_31289, NM(49), t62739, SITE(39240)); t62739; });
(void)({ const Value t62740 = c2_31289; ({ const Value t62741[] = {Value((num(({ const Value t62742[] = {Value(X_31304), z_31290}; call(PX_31286, undefined, t62742, uint32_t(2)); })) - 1.0)), ({ const Value t62743[] = {add(({ const Value t62744 = world_31288; ({ const Value t62745[] = {Value(X_31304)}; invoke(t62744, NM(481), SITE(39241), t62745, uint32_t(1)); }); }), Value(0.8)), z_31290}; call(PY_31287, undefined, t62743, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t62740, NM(73), SITE(39242), t62741, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
// rear 102838
Value w3835(const Call& c) { (void)c;   const Value rear2_31475 = c.fn->held_()[0]; const Value base9_31465 = c.fn->held_()[1]; const double N8_31469 = num(c.fn->held_()[2]);  Value y_31497 = c[0]; 
return f3829(rear2_31475, y_31497, base9_31465, N8_31469);
}
// add9 102929
Value f3862(double i_31629, Value w_31630, Value d_31631, Value n3_31632, Value p_31633, Value more7_31634, double least_31635, Value one7_31549, Value D9_31537) { if (missing(more7_31634)) more7_31634 = one7_31549; if (missing(least_31635)) least_31635 = 0.16; 
if ((less(w_31630, Value(0.01), 0) || less(element(D9_31537, (i_31629 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_31636 = (f3850(Value(i_31629), p_31633, Value(least_31635), D9_31537) * num(w_31630));
if ((k_31636 < 0.01)) {
return undefined;
}
double x_31637 = (num(element(element(d_31631, 0.0), n3_31632)) * k_31636); double y_31638 = (num(element(element(d_31631, 1.0), n3_31632)) * k_31636); double z_31639 = (num(element(element(d_31631, 2.0), n3_31632)) * k_31636);
{ double e_31640 = 0.0;
for (; ({ double t63442 = e_31640; less(Value(t63442), lengthOf(more7_31634, SITE(39627)), 0); }); (e_31640 = (e_31640 + 1.0))) {
{
Value o_31641 = add(Value(i_31629), element(more7_31634, e_31640));
(void)({ const Value t63443 = D9_31537; const Value t63444 = o_31641; const Value t63445 = element(t63443, t63444); const Value t63446 = add(t63445, Value(x_31637)); put(t63443, t63444, t63446); t63446; });
(void)({ const Value t63447 = D9_31537; const Value t63448 = add(o_31641, Value(1.0)); const Value t63449 = element(t63447, t63448); const Value t63450 = add(t63449, Value(y_31638)); put(t63447, t63448, t63450); t63450; });
(void)({ const Value t63451 = D9_31537; const Value t63452 = add(o_31641, Value(2.0)); const Value t63453 = element(t63451, t63452); const Value t63454 = add(t63453, Value(z_31639)); put(t63451, t63452, t63454); t63454; });
}
} }
return undefined;
}
// function 102956
Value w3866(const Call& c) { (void)c;   const Value q2_31642 = c.fn->held_()[0];  Value x_31668 = c[0]; 
return Value((Jround((num(x_31668) - num(element(get(q2_31642, NM(0), SITE(39628)), 0.0)))) * 4.0));
}
// function 103020
Value w3874(const Call& c) { (void)c;     Value v_31737 = c[0]; 
return v_31737;
}
// function 103064
Value w3890(const Call& c) { (void)c;      
return Value(0.0);
}
// plain8 103127
Value f3899(double w_31819, double h4_31820, double belt2_31821, Value box10_31822) { 
double W6_31823 = (w_31819 / 2.0); Value sec6_31824 = (truthy(box10_31822) ? listed({listed({Value((W6_31823 * 0.8)), Value(26.0)}), listed({Value((W6_31823 * 0.97)), Value(34.0)}), listed({Value(W6_31823), Value(60.0)}), listed({Value(W6_31823), Value((h4_31820 * 0.93))}), listed({Value((W6_31823 * 0.97)), Value((h4_31820 * 0.98))}), listed({Value((W6_31823 * 0.8)), Value(h4_31820)}), listed({Value(0.0), Value(h4_31820)})}) : listed({listed({Value((W6_31823 * 0.78)), Value(16.0)}), listed({Value((W6_31823 * 0.92)), Value(22.0)}), listed({Value(W6_31823), Value(45.0)}), listed({Value((W6_31823 * 0.99)), Value((belt2_31821 * 0.85))}), listed({Value((W6_31823 * 0.93)), Value(belt2_31821)}), listed({Value((W6_31823 * 0.74)), Value((h4_31820 * 0.93))}), listed({Value((W6_31823 * 0.6)), Value((h4_31820 * 0.985))}), listed({Value((W6_31823 * 0.3)), Value(h4_31820)}), listed({Value(0.0), Value(h4_31820)})}));
Value glass3_31826 = glue({TX(2295), Value(((-W6_31823) * 0.68)), TX(25), Value((belt2_31821 + 2.0)), TX(2296), Value(((-W6_31823) * 0.56)), TX(25), Value((h4_31820 * 0.93)), TX(2296), Value((W6_31823 * 0.56)), TX(25), Value((h4_31820 * 0.93)), TX(2296), Value((W6_31823 * 0.68)), TX(25), Value((belt2_31821 + 2.0)), TX(2297)}); double low9_31827 = Jmin(belt2_31821, 100.0);
return made(SHAPE(581), {Value(w_31819), Value(h4_31820), Value(belt2_31821), sec6_31824, (truthy(box10_31822) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w3905, "rear", 1, {box10_31822, glass3_31826, Value(h4_31820), Value(W6_31823), Value(low9_31827), sec6_31824}, 0)), Value(function(w3906, "front", 1, {box10_31822, Value(W6_31823), Value(h4_31820), glass3_31826, Value(low9_31827), sec6_31824}, 0))});
}
// shape9 103147
Value w3907(const Call& c) { Globals& G = *now_; (void)c;     Value gl_31835 = c[0]; const Value t63610 = c[1]; needObject(t63610); Value side7_31836 = get(t63610, NM(301), SITE(39740)); Value E2_31837 = get(t63610, NM(617), SITE(39741)); Value body3_31838 = get(t63610, NM(31), SITE(39742)); Box* trim_31839 = box(get(t63610, NM(1034), SITE(39743))); Value big3_31840 = get(t63610, NM(492), SITE(39744)); Box* more7_31841 = box(get(t63610, NM(133), SITE(39745))); 
if (truthy(({ const Value t63611 = get(E2_31837, NM(671), SITE(39746)); !truthy(t63611) ? t63611 : trim_31839->v; }))) {
{
(void)(more7_31841->v = ({ Obj* t63612 = object(2); copyInto(t63612, more7_31841->v); t63612->put(NM(671), trim_31839->v); Value{t63612}; }));
(void)(trim_31839->v = null);
}
}
(void)({ Value t63613 = trim_31839->v; if (!truthy(t63613)) { t63613 = get(E2_31837, NM(1034), SITE(39747)); trim_31839->v = t63613; } t63613; });
double S37_31842 = (truthy(big3_31840) ? 2048.0 : 1024.0); Value own8_31843 = ({ const Value t63615 = ({ const Value t63614 = big3_31840; !truthy(t63614) ? t63614 : get(E2_31837, NM(1697), SITE(39748)); }); !truthy(t63615) ? t63615 : Value(!truthy(get(E2_31837, NM(106), SITE(39749)))); }); double TT_31844 = (truthy(own8_31843) ? (S37_31842 * 1.5) : S37_31842); Value atlas2_31845 = ({ const Value t63616[] = {Value(S37_31842), Value(TT_31844)}; call(G.sheet5_3194, undefined, t63616, uint32_t(2)); }); Value w_31846 = get(E2_31837, NM(32), SITE(39750)); double h4_31847 = ({ Value t63618 = get(E2_31837, NM(103), SITE(39751)); Jmax(num(t63618), num(({ const Value t63617 = get(side7_31836, NM(543), SITE(39752)); truthy(t63617) ? t63617 : Value(0.0); }))); }); Value len_31848 = get(side7_31836, NM(11), SITE(39753)); double half5_31849 = (S37_31842 / 2.0); double kS_31850 = Jmin((S37_31842 / num(add(len_31848, Value(6.0)))), ((S37_31842 * 0.3) / ((h4_31847 * 1.06) + 4.0))); double sideY_31851 = (S37_31842 * 0.32); double tw_31852 = (S37_31842 / 3.0); double th_31853 = (S37_31842 * 0.33); double kE_31854 = Jmin((tw_31852 / ((num(w_31846) * 1.08) + 4.0)), (th_31853 / ((h4_31847 * 1.05) + 3.0))); Value c2_31855 = atlas2_31845;
(void)({ half5_31849; undefined; });
(void)({ const Value t63619 = c2_31855; invoke(t63619, NM(54), SITE(39754), nullptr, uint32_t(0)); });
(void)({ const Value t63620 = c2_31855; invoke(t63620, NM(148), SITE(39755), nullptr, uint32_t(0)); });
(void)({ const Value t63621 = c2_31855; ({ const Value t63622[] = {Value(0.0), Value(0.0), Value(S37_31842), Value(sideY_31851)}; invoke(t63621, NM(391), SITE(39756), t63622, uint32_t(4)); }); });
(void)({ const Value t63623 = c2_31855; invoke(t63623, NM(414), SITE(39757), nullptr, uint32_t(0)); });
(void)({ const Value t63624 = c2_31855; ({ const Value t63625[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_31850)), Value((sideY_31851 - 3.0))}; invoke(t63624, NM(1017), SITE(39758), t63625, uint32_t(6)); }); });
(void)({ const Value t63626 = side7_31836; ({ const Value t63627[] = {c2_31855, Value(kS_31850)}; invoke(t63626, NM(429), SITE(39759), t63627, uint32_t(2)); }); });
(void)({ const Value t63628 = c2_31855; invoke(t63628, NM(61), SITE(39760), nullptr, uint32_t(0)); });
Value Ol_31856 = (truthy(get(E2_31837, NM(106), SITE(39762))) ? null : f3891(side7_31836, h4_31847, c2_31855, S37_31842, kS_31850, (sideY_31851 - 3.0), element(({ const Value t63629 = get(E2_31837, NM(257), SITE(39761)); truthy(t63629) ? t63629 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if (!truthy(get(E2_31837, NM(106), SITE(39763)))) {
{
(void)({ const Value t63630 = c2_31855; invoke(t63630, NM(54), SITE(39764), nullptr, uint32_t(0)); });
(void)({ const Value t63631 = TX(2306); set(c2_31855, NM(65), t63631, SITE(39765)); t63631; });
(void)({ const Value t63632 = c2_31855; ({ const Value t63633[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t63632, NM(1017), SITE(39766), t63633, uint32_t(6)); }); });
Value g_31888 = ({ const Value t63634 = c2_31855; ({ const Value t63635[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_31851)}; invoke(t63634, NM(66), SITE(39767), t63635, uint32_t(4)); }); });
(void)({ const Value t63636 = g_31888; ({ const Value t63637[] = {Value(0.0), ({ const Value t63638[] = {body3_31838}; call(G.css4_3195, undefined, t63638, uint32_t(1)); })}; invoke(t63636, NM(68), SITE(39768), t63637, uint32_t(2)); }); });
(void)({ const Value t63639 = g_31888; ({ const Value t63640[] = {Value(0.6), ({ const Value t63641[] = {body3_31838}; call(G.css4_3195, undefined, t63641, uint32_t(1)); })}; invoke(t63639, NM(68), SITE(39769), t63640, uint32_t(2)); }); });
(void)({ const Value t63642 = g_31888; ({ const Value t63643[] = {Value(1.0), ({ const Value t63644[] = {({ const Value t63645 = body3_31838; ({ const Value t63646[] = {Value(function(w3908, "", 1, {}, 2))}; invoke(t63645, NM(41), SITE(39770), t63646, uint32_t(1)); }); })}; call(G.css4_3195, undefined, t63644, uint32_t(1)); })}; invoke(t63642, NM(68), SITE(39771), t63643, uint32_t(2)); }); });
(void)({ const Value t63647 = g_31888; set(c2_31855, NM(49), t63647, SITE(39772)); t63647; });
double y02_31889 = (truthy(get(E2_31837, NM(104), SITE(39775))) ? ((sideY_31851 - 3.0) - (num(element(({ const Value t63648 = get(E2_31837, NM(1696), SITE(39773)); ({ const Value t63649[] = {Value((-1.0))}; invoke(t63648, NM(6), SITE(39774), t63649, uint32_t(1)); }); }), 1.0)) * kS_31850)) : 0.0);
(void)({ const Value t63650 = c2_31855; ({ const Value t63651[] = {Value(0.0), Value(y02_31889), Value(S37_31842), Value((sideY_31851 - y02_31889))}; invoke(t63650, NM(73), SITE(39776), t63651, uint32_t(4)); }); });
(void)({ const Value t63652 = c2_31855; invoke(t63652, NM(61), SITE(39777), nullptr, uint32_t(0)); });
}
}
bool hang_31857 = ((!truthy(get(E2_31837, NM(106), SITE(39778))) && !truthy(get(E2_31837, NM(1698), SITE(39779)))) && less(element(element(get(E2_31837, NM(1696), SITE(39780)), 0.0), 1.0), Value(45.0), 1)); Value cut3_31858 = ({ const Value t63656 = ({ const bool t63655 = !truthy(get(E2_31837, NM(106), SITE(39781))); !t63655 ? Value(t63655) : ({ const Value t63654 = ({ const Value t63653 = get(E2_31837, NM(104), SITE(39782)); truthy(t63653) ? t63653 : Value(hang_31857); }); truthy(t63654) ? t63654 : get(E2_31837, NM(1698), SITE(39783)); }); }); !truthy(t63656) ? t63656 : Value(!truthy(get(E2_31837, NM(681), SITE(39784)))); });
Value note2_31859 = Value(array()); Value notef_31860 = Value(array()); Value wheels2_31861 = Value(array()); Value wheelsF_31862 = Value(array());
(void)f3909(0.0, 0.0, get(E2_31837, NM(660), SITE(39785)), null, note2_31859, tw_31852, sideY_31851, th_31853, c2_31855, E2_31837, body3_31838, cut3_31858, kE_31854, more7_31841, trim_31839, note2_31859, wheels2_31861, wheelsF_31862);
(void)({ Value t63657 = get(E2_31837, NM(660), SITE(39786)); f3909(1.0, 0.0, t63657, made(SHAPE(582), {Value(1.0)}), undefined, tw_31852, sideY_31851, th_31853, c2_31855, E2_31837, body3_31838, cut3_31858, kE_31854, more7_31841, trim_31839, note2_31859, wheels2_31861, wheelsF_31862); });
(void)({ Value t63658 = get(E2_31837, NM(660), SITE(39787)); f3909(2.0, 0.0, t63658, made(SHAPE(583), {Value(1.0), Value(1.0)}), undefined, tw_31852, sideY_31851, th_31853, c2_31855, E2_31837, body3_31838, cut3_31858, kE_31854, more7_31841, trim_31839, note2_31859, wheels2_31861, wheelsF_31862); });
(void)f3909(0.0, 1.0, get(E2_31837, NM(473), SITE(39788)), null, notef_31860, tw_31852, sideY_31851, th_31853, c2_31855, E2_31837, body3_31838, cut3_31858, kE_31854, more7_31841, trim_31839, note2_31859, wheels2_31861, wheelsF_31862);
(void)({ Value t63659 = get(E2_31837, NM(473), SITE(39789)); f3909(1.0, 1.0, t63659, made(SHAPE(584), {Value(1.0)}), undefined, tw_31852, sideY_31851, th_31853, c2_31855, E2_31837, body3_31838, cut3_31858, kE_31854, more7_31841, trim_31839, note2_31859, wheels2_31861, wheelsF_31862); });
if (truthy(({ const Value t63660 = get(E2_31837, NM(1699), SITE(39790)); truthy(t63660) ? t63660 : get(E2_31837, NM(857), SITE(39791)); }))) {
{
(void)({ const Value t63661 = c2_31855; ({ const Value t63662[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t63661, NM(1017), SITE(39792), t63662, uint32_t(6)); }); });
(void)({ const Value t63663 = TX(2307); set(c2_31855, NM(49), t63663, SITE(39793)); t63663; });
(void)({ const Value t63664 = c2_31855; ({ const Value t63665[] = {Value(13.0), Value((S37_31842 - 12.0)), Value(12.0), Value(12.0)}; invoke(t63664, NM(73), SITE(39794), t63665, uint32_t(4)); }); });
(void)({ const Value t63666 = TX(2308); set(c2_31855, NM(49), t63666, SITE(39795)); t63666; });
(void)({ const Value t63667 = c2_31855; ({ const Value t63668[] = {Value(26.0), Value((S37_31842 - 12.0)), Value(12.0), Value(12.0)}; invoke(t63667, NM(73), SITE(39796), t63668, uint32_t(4)); }); });
if (truthy(({ Value t63670; t63670 = ({ const Value t63671 = get(E2_31837, NM(1699), SITE(39797)); if (t63671.none()) goto L63669; get(t63671, NM(127), SITE(39798)); }); L63669: t63670; }))) {
{
(void)({ const Value t63672 = get(get(E2_31837, NM(1699), SITE(39799)), NM(127), SITE(39800)); set(c2_31855, NM(49), t63672, SITE(39801)); t63672; });
(void)({ const Value t63673 = c2_31855; ({ const Value t63674[] = {Value(39.0), Value((S37_31842 - 12.0)), Value(12.0), Value(12.0)}; invoke(t63673, NM(73), SITE(39802), t63674, uint32_t(4)); }); });
}
}
Value g_31917 = ({ const Value t63675 = c2_31855; ({ const Value t63676[] = {Value(0.0), Value((S37_31842 - 12.0)), Value(0.0), Value(S37_31842)}; invoke(t63675, NM(66), SITE(39803), t63676, uint32_t(4)); }); });
(void)({ const Value t63677 = g_31917; ({ const Value t63678[] = {Value(0.0), TX(2309)}; invoke(t63677, NM(68), SITE(39804), t63678, uint32_t(2)); }); });
(void)({ const Value t63679 = g_31917; ({ const Value t63680[] = {Value(1.0), TX(2310)}; invoke(t63679, NM(68), SITE(39805), t63680, uint32_t(2)); }); });
(void)({ const Value t63681 = g_31917; set(c2_31855, NM(49), t63681, SITE(39806)); t63681; });
(void)({ const Value t63682 = c2_31855; ({ const Value t63683[] = {Value(0.0), Value((S37_31842 - 12.0)), Value(12.0), Value(12.0)}; invoke(t63682, NM(73), SITE(39807), t63683, uint32_t(4)); }); });
}
}
Box* hood_31864 = box(null);
if (truthy(Ol_31856)) {
{

double m3_31919 = (num(len_31848) * 0.3);
{ double q2_31922 = m3_31919;
for (; ({ double t63685 = q2_31922; (t63685 < (num(len_31848) * 0.7)); }); (void)(q2_31922 = (q2_31922 + 2.0))) {
if (({ Value t63686 = f3916(q2_31922, Ol_31856, len_31848); less(t63686, add(f3916(m3_31919, Ol_31856, len_31848), Value(0.5)), 1); })) {
(void)(m3_31919 = q2_31922);
}
} }

while ((({ double t63687 = m3_31919; (t63687 > (num(len_31848) * 0.12)); }) && (f3917(m3_31919, Ol_31856, len_31848) < 0.32))) {
(void)(m3_31919 = (m3_31919 - 2.0));
}
while ((({ double t63688 = m3_31919; (t63688 > (num(len_31848) * 0.1)); }) && (f3917(m3_31919, Ol_31856, len_31848) > 0.26))) {
(void)(m3_31919 = (m3_31919 - 2.0));
}
(void)(hood_31864->v = made(SHAPE(585), {({ const Value t63692 = ({ Value t63690; t63690 = ({ const Value t63691 = get(E2_31837, NM(1697), SITE(39808)); if (t63691.none()) goto L63689; get(t63691, NM(361), SITE(39809)); }); L63689: t63690; }); truthy(t63692) ? t63692 : Value(m3_31919); })}));
}
}
Value Hd_31865 = ({ const Value t63693 = hood_31864->v; !truthy(t63693) ? t63693 : get(E2_31837, NM(1697), SITE(39810)); }); Value Lh_31866 = (truthy(hood_31864->v) ? add(get(hood_31864->v, NM(361), SITE(39811)), Value(14.0)) : Value(0.0)); double zH_31867 = (num(len_31848) - num(Lh_31866)); Value HB_31868 = (truthy(own8_31843) ? listed({Value(0.0), Value(S37_31842), Value(1400.0), Value((S37_31842 / 2.0))}) : listed({Value((tw_31852 * 2.0)), Value((sideY_31851 + th_31853)), Value(tw_31852), Value(th_31853)})); double kH_31869 = ({ double t63696 = ({ Value t63694 = element(HB_31868, 2.0); (num(t63694) / ((num(w_31846) * 1.04) + 4.0)); }); Jmin(t63696, ({ Value t63695 = element(HB_31868, 3.0); (num(t63695) / num(add(Lh_31866, Value(8.0)))); })); }); Value xH_31870 = ({ Value t63697 = element(HB_31868, 0.0); add(t63697, Value((num(element(HB_31868, 2.0)) / 2.0))); }); double yH_31871 = (num(({ Value t63698 = element(HB_31868, 1.0); add(t63698, element(HB_31868, 3.0)); })) - 3.0); Value uH_31872 = Value(function(w3918, "uH", 1, {xH_31870, Value(kH_31869), Value(S37_31842), Value(yH_31871), Value(zH_31867), Value(TT_31844)}, 2)); Value wideH_31874 = Value(function(w3920, "wideH", 1, {Value(zH_31867), E2_31837, w_31846, len_31848, Ol_31856}, 2)); Value form_31875 = Value(array());
if (truthy(Hd_31865)) {
{
(void)({ const Value t63699 = c2_31855; invoke(t63699, NM(54), SITE(39812), nullptr, uint32_t(0)); });
(void)({ const Value t63700 = c2_31855; ({ const Value t63701[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t63700, NM(1017), SITE(39813), t63701, uint32_t(6)); }); });
(void)({ const Value t63702 = c2_31855; invoke(t63702, NM(148), SITE(39814), nullptr, uint32_t(0)); });
(void)({ const Value t63703 = c2_31855; ({ Arr* t63704 = array(1); spread(t63704, HB_31868); const Value t63704r = invoke(t63703, NM(391), SITE(39815), t63704->a, uint32_t(t63704->n)); keep(t63704); t63704r; }); });
(void)({ const Value t63705 = c2_31855; invoke(t63705, NM(414), SITE(39816), nullptr, uint32_t(0)); });
(void)({ const Value t63706 = c2_31855; ({ const Value t63707[] = {Value(kH_31869), Value(0.0), Value(0.0), Value((-kH_31869)), xH_31870, Value(yH_31871)}; invoke(t63706, NM(1017), SITE(39817), t63707, uint32_t(6)); }); });
Value P14_31932 = ({ const Value t63708[] = {c2_31855, ({ Obj* t63709 = object(3); copyInto(t63709, more7_31841->v); t63709->put(NM(31), body3_31838); t63709->put(NM(1034), trim_31839->v); Value{t63709}; })}; construct(G.Pen2_3190, t63708, uint32_t(2)); });
(void)({ const Value t63710 = null; set(get(P14_31932, NM(133), SITE(39818)), NM(351), t63710, SITE(39819)); t63710; });
if (truthy(own8_31843)) {
(void)({ const Value t63711 = form_31875; set(get(P14_31932, NM(133), SITE(39820)), NM(498), t63711, SITE(39821)); t63711; });
}
if (truthy(({ const Value t63712 = trim_31839->v; !truthy(t63712) ? t63712 : get(E2_31837, NM(612), SITE(39822)); }))) {
(void)({ Value t63714 = get(P14_31932, NM(88), SITE(39823)); ({ const Value t63713 = trim_31839->v; set(t63714, NM(31), t63713, SITE(39824)); t63713; }); });
}
(void)({ Value t63716; t63716 = ({ const Value t63717 = get(E2_31837, NM(1697), SITE(39825)); const Value t63718 = get(t63717, NM(429), SITE(39826)); if (t63718.none()) goto L63715; ({ const Value t63719[] = {P14_31932, Lh_31866, wideH_31874}; call(t63718, t63717, t63719, uint32_t(3)); }); }); L63715: t63716; });
(void)({ const Value t63720 = c2_31855; invoke(t63720, NM(61), SITE(39827), nullptr, uint32_t(0)); });
}
}
Value wideOf2_31877 = (truthy(({ const Value t63723 = own8_31843; !truthy(t63723) ? t63723 : Hd_31865; })) ? ({ const Value t63721 = global(NM(319), SITE(39828)); ({ const Value t63722[] = {made(SHAPE(14), {Value((std::ceil(num(Lh_31866)) + 2.0))}), Value(function(w3922, "", 2, {wideH_31874, Lh_31866, Value(zH_31867), E2_31837, w_31846, len_31848, Ol_31856}, 2))}; invoke(t63721, NM(320), SITE(39829), t63722, uint32_t(2)); }); }) : null); Value liftH_31878 = (!truthy(wideOf2_31877) ? null : Value(function(w3923, "", 2, {Lh_31866, wideOf2_31877, form_31875, E2_31837}, 2)));
Value lid6_31879 = null; Box* topH_31880 = box(null); double lineAt_31881 = 0.0;
if (truthy(liftH_31878)) {
{
double xN_31947 = 1424.0; double wN_31948 = (S37_31842 - xN_31947); double kN_31949 = ({ double t63724 = (wN_31948 / ((num(w_31846) * 1.04) + 4.0)); Jmin(t63724, (((S37_31842 / 2.0) - 6.0) / num(add(Lh_31866, Value(8.0))))); }); double cN_31950 = (xN_31947 + (wN_31948 / 2.0)); double yN_31951 = (TT_31844 - 3.0); double hN_31952 = std::ceil((num(add(Lh_31866, Value(8.0))) * kN_31949)); Value im_31953 = ({ const Value t63725 = c2_31855; ({ const Value t63726[] = {Value(wN_31948), Value((S37_31842 / 2.0))}; invoke(t63725, NM(723), SITE(39830), t63726, uint32_t(2)); }); }); Value D9_31954 = get(im_31953, NM(724), SITE(39831));
(void)({ const Value t63727 = D9_31954; ({ const Value t63728[] = {Value(255.0)}; invoke(t63727, NM(74), SITE(39832), t63728, uint32_t(1)); }); });
{ double i_31962 = 0.0;
for (; ({ double t63730 = i_31962; less(Value(t63730), lengthOf(D9_31954, SITE(39833)), 0); }); (void)(i_31962 = (i_31962 + 4.0))) {
(void)({ double t63733 = i_31962; ({ const double t63732 = ({ const double t63731 = 128.0; put(D9_31954, Value((i_31962 + 1.0)), Value(t63731)); t63731; }); put(D9_31954, Value(t63733), Value(t63732)); t63732; }); });
} }
double nx_31955 = std::ceil((wN_31948 / 2.0)); Value l_31956 = ({ const Value t63734[] = {Value(((nx_31955 + 2.0) * (hN_31952 + 2.0)))}; construct(global(NM(624), SITE(39834)), t63734, uint32_t(1)); });
{ double j_31963 = 0.0;
for (; (j_31963 < (hN_31952 + 2.0)); (j_31963 = (j_31963 + 1.0))) {
{ double i_31964 = 0.0;
for (; (i_31964 < (nx_31955 + 2.0)); (i_31964 = (i_31964 + 1.0))) {
(void)({ double t63740 = ({ double t63738 = (j_31963 * (nx_31955 + 2.0)); (t63738 + i_31964); }); ({ const Value t63739 = ({ const Value t63737[] = {Value(((i_31964 - 1.0) / kN_31949)), Value(((j_31963 - 1.0) / kN_31949))}; call(liftH_31878, undefined, t63737, uint32_t(2)); }); put(l_31956, Value(t63740), t63739); t63739; }); });
} }
} }

{ double j_31970 = 1.0;
for (; (j_31970 <= hN_31952); (j_31970 = (j_31970 + 1.0))) {
{ double i_31971 = 1.0;
for (; (i_31971 <= nx_31955); (i_31971 = (i_31971 + 1.0))) {
{
double q2_31972 = ({ double t63743 = (j_31970 * (nx_31955 + 2.0)); (t63743 + i_31971); }); double a3_31973 = ((({ Value t63744 = element(l_31956, (q2_31972 + 1.0)); (num(t63744) - num(element(l_31956, (q2_31972 - 1.0)))); }) * kN_31949) / 2.0); double b_31974 = ((({ Value t63745 = element(l_31956, ((q2_31972 + nx_31955) + 2.0)); (num(t63745) - num(element(l_31956, ((q2_31972 - nx_31955) - 2.0)))); }) * kN_31949) / 2.0); double Y_31975 = Jround((((S37_31842 / 2.0) - 3.0) - (j_31970 - 1.0))); double X_31976 = (i_31971 - 1.0);
if (((Y_31975 < 0.0) || (Y_31975 >= (S37_31842 / 2.0)))) {
continue;
}
if ((((cN_31950 - xN_31947) + X_31976) < wN_31948)) {
(void)f3924((std::floor((wN_31948 / 2.0)) + X_31976), Y_31975, a3_31973, b_31974, wN_31948, D9_31954);
}
if (truthy(({ const double t63746 = X_31976; !truthy(t63746) ? Value(t63746) : Value((((wN_31948 / 2.0) - X_31976) >= 0.0)); }))) {
(void)f3924((std::floor((wN_31948 / 2.0)) - X_31976), Y_31975, (-a3_31973), b_31974, wN_31948, D9_31954);
}
}
} }
} }
(void)({ const Value t63747 = c2_31855; ({ const Value t63748[] = {im_31953, Value(xN_31947), Value(S37_31842)}; invoke(t63747, NM(725), SITE(39835), t63748, uint32_t(3)); }); });
double k_31958 = (kN_31949 / kH_31869);
(void)(lid6_31879 = listed({Value(((cN_31950 - (num(xH_31870) * k_31958)) / S37_31842)), Value(((yN_31951 - (yH_31871 * k_31958)) / TT_31844)), Value(k_31958), Value(k_31958)}));
Box* z0_31959 = box(Value((num(len_31848) - num(get(hood_31864->v, NM(361), SITE(39836))))));
while ((less(z0_31959->v, Value((zH_31867 + 1.0)), 1) && (({ Value t63749 = f3919(Value((num(z0_31959->v) - 3.0)), Ol_31856, len_31848); (num(t63749) - num(f3919(z0_31959->v, Ol_31856, len_31848))); }) < 0.9))) {
(z0_31959->v = Value((num(z0_31959->v) - 1.0)));
}
(void)(lineAt_31881 = num(z0_31959->v));
double n3_31960 = (std::floor((num(len_31848) - num(z0_31959->v))) - 1.0);
Box* a2_31961 = box(({ const Value t63750 = global(NM(319), SITE(39837)); ({ const Value t63751[] = {made(SHAPE(14), {Value((n3_31960 + 1.0))}), Value(function(w3925, "", 2, {Ol_31856, Value(reinterpret_cast<uint64_t>(z0_31959), 0)}, 2))}; invoke(t63750, NM(320), SITE(39838), t63751, uint32_t(2)); }); }));
{ double p_31979 = 0.0;
for (; (p_31979 < 2.0); (p_31979 = (p_31979 + 1.0))) {
(void)(a2_31961->v = ({ const Value t63753 = a2_31961->v; ({ const Value t63754[] = {Value(function(w3926, "", 2, {Value(n3_31960), Value(reinterpret_cast<uint64_t>(a2_31961), 0)}, 2))}; invoke(t63753, NM(41), SITE(39839), t63754, uint32_t(1)); }); }));
} }
(void)(topH_31880->v = Value(function(w3927, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_31959), 0), Value(n3_31960), Value(zH_31867), Ol_31856, Value(reinterpret_cast<uint64_t>(a2_31961), 0)}, 2)));
}
}
if (truthy(({ const Value t63758 = ({ const Value t63757 = ({ const Value t63756 = ({ const Value t63755 = Ol_31856; !truthy(t63755) ? t63755 : Value(!equal(get(E2_31837, NM(1700), SITE(39840)), Value(0.0))); }); !truthy(t63756) ? t63756 : Value(!truthy(get(E2_31837, NM(104), SITE(39841)))); }); !truthy(t63757) ? t63757 : Value(!truthy(get(E2_31837, NM(1701), SITE(39842)))); }); !truthy(t63758) ? t63758 : Value(less(element(element(get(E2_31837, NM(1696), SITE(39843)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_31990 = ({ const Value t63759 = get(E2_31837, NM(1700), SITE(39844)); truthy(t63759) ? t63759 : Value(11.0); }); Value over18_31993 = ({ const Value t63760 = get(E2_31837, NM(152), SITE(39845)); truthy(t63760) ? t63760 : Value(90.0); }); Value runs4_31994 = listed({Value(array())}); Value P05_31995 = ({ const Value t63761 = trim_31839->v; truthy(t63761) ? t63761 : body3_31838; }); double wide3_31996 = std::ceil(((num(len_31848) * 0.5) * kS_31850)); double y02_31997 = Jmax(0.0, std::floor(((sideY_31851 - 3.0) - ((h4_31847 * 1.06) * kS_31850)))); Value seen2_31998 = get(({ const Value t63762 = c2_31855; ({ const Value t63763[] = {Value(0.0), Value(y02_31997), Value(wide3_31996), Value((std::ceil(((sideY_31851 - 3.0) - ((num(over18_31993) - 4.0) * kS_31850))) - y02_31997))}; invoke(t63762, NM(1018), SITE(39846), t63763, uint32_t(4)); }); }), NM(724), SITE(39847));
{ double z_32008 = (num(len_31848) * 0.02);
for (; ({ double t63765 = z_32008; (t63765 < (num(len_31848) * 0.48)); }); (void)(z_32008 = (z_32008 + 2.0))) {
{
Value y_32009 = f3929(z_32008, E2_31837, Ol_31856, len_31848); double k_32010 = (({ Value t63766 = f3929((z_32008 + 5.0), E2_31837, Ol_31856, len_31848); (num(t63766) - num(f3929((z_32008 - 5.0), E2_31837, Ol_31856, len_31848))); }) / 10.0);
if ((less(y_32009, add(over18_31993, Value(1.0)), 1) && (k_32010 > 0.13))) {
(void)({ const Value t63769 = ({ const Value t63767 = runs4_31994; ({ const Value t63768[] = {Value((-1.0))}; invoke(t63767, NM(6), SITE(39848), t63768, uint32_t(1)); }); }); ({ const Value t63770[] = {listed({Value(z_32008), y_32009, Value(((num(d_31990) * f3928(z_32008, E2_31837)) * Jhypot(1.0, k_32010)))})}; invoke(t63769, NM(5), SITE(39849), t63770, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t63771 = runs4_31994; ({ const Value t63772[] = {Value((-1.0))}; invoke(t63771, NM(6), SITE(39850), t63772, uint32_t(1)); }); }), SITE(39851)))) {
(void)({ const Value t63773 = runs4_31994; ({ const Value t63774[] = {Value(array())}; invoke(t63773, NM(5), SITE(39852), t63774, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t63775 = c2_31855; invoke(t63775, NM(54), SITE(39853), nullptr, uint32_t(0)); });
(void)({ const Value t63776 = c2_31855; ({ const Value t63777[] = {Value(kS_31850), Value(0.0), Value(0.0), Value((-kS_31850)), Value((3.0 * kS_31850)), Value((sideY_31851 - 3.0))}; invoke(t63776, NM(1017), SITE(39854), t63777, uint32_t(6)); }); });
for (Walk t63778(runs4_31994); t63778.next();) { Value l_32011 = t63778.now();
if (less(lengthOf(l_32011, SITE(39855)), Value(6.0), 1)) {
{
const Value t63781 = listOf(({ const Value t63779 = l_32011; ({ const Value t63780[] = {Value((-1.0))}; invoke(t63779, NM(6), SITE(39856), t63780, uint32_t(1)); }); })); Value z_32012 = element(t63781, 0.0); Value y_32013 = element(t63781, 1.0); Value v_32014 = element(t63781, 2.0);
(void)({ const Value t63782 = l_32011; ({ const Value t63783[] = {listed({add(z_32012, Value(7.0)), f3919(add(z_32012, Value(7.0)), Ol_31856, len_31848), Value((num(v_32014) * 0.8))})}; invoke(t63782, NM(5), SITE(39857), t63783, uint32_t(1)); }); });
Value col_32015 = P05_31995;
{ double i_32016 = 0.0;
for (; ({ double t63785 = i_32016; (t63785 < (num(lengthOf(l_32011, SITE(39858))) - 1.0)); }); (i_32016 = (i_32016 + 1.0))) {
{
const Value t63786 = listOf(element(l_32011, i_32016)); Value a2_32017 = element(t63786, 0.0); Value b_32018 = element(t63786, 1.0); Value e_32019 = element(t63786, 2.0); const Value t63787 = listOf(element(l_32011, (i_32016 + 1.0))); Value a1_32020 = element(t63787, 0.0); Value b1_32021 = element(t63787, 1.0); Value e1_32022 = element(t63787, 2.0); double lo_32023 = ({ double t63788 = (num(b_32018) - num(e_32019)); Jmax(t63788, num(add(over18_31993, Value(0.5)))); }); double lo1_32024 = ({ double t63789 = (num(b1_32021) - num(e1_32022)); Jmax(t63789, num(add(over18_31993, Value(0.5)))); });
(void)(col_32015 = ({ const Value t63790 = f3930(a2_32017, (lo_32023 - 2.0), sideY_31851, kS_31850, y02_31997, wide3_31996, seen2_31998, P05_31995); truthy(t63790) ? t63790 : col_32015; }));
(void)({ const Value t63792 = ({ const Value t63791[] = {col_32015}; call(G.css4_3195, undefined, t63791, uint32_t(1)); }); set(c2_31855, NM(49), t63792, SITE(39859)); t63792; });
(void)({ const Value t63793 = c2_31855; invoke(t63793, NM(148), SITE(39860), nullptr, uint32_t(0)); });
(void)({ const Value t63794 = c2_31855; ({ const Value t63795[] = {a2_32017, add(b_32018, Value(3.0))}; invoke(t63794, NM(149), SITE(39861), t63795, uint32_t(2)); }); });
(void)({ const Value t63796 = c2_31855; ({ const Value t63797[] = {add(a1_32020, Value(0.4)), add(b1_32021, Value(3.0))}; invoke(t63796, NM(62), SITE(39862), t63797, uint32_t(2)); }); });
(void)({ const Value t63798 = c2_31855; ({ const Value t63799[] = {add(a1_32020, Value(0.4)), Value(lo1_32024)}; invoke(t63798, NM(62), SITE(39863), t63799, uint32_t(2)); }); });
(void)({ const Value t63800 = c2_31855; ({ const Value t63801[] = {a2_32017, Value(lo_32023)}; invoke(t63800, NM(62), SITE(39864), t63801, uint32_t(2)); }); });
(void)({ const Value t63802 = c2_31855; invoke(t63802, NM(158), SITE(39865), nullptr, uint32_t(0)); });
(void)({ const Value t63803 = c2_31855; invoke(t63803, NM(74), SITE(39866), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t63804 = c2_31855; invoke(t63804, NM(61), SITE(39867), nullptr, uint32_t(0)); });
}
}
Value V3_31884 = Value(array());
if (truthy(get(E2_31837, NM(106), SITE(39868)))) {
{
double X_32035 = ((num(w_31846) * 0.54) + 1.0); double Y_32036 = (h4_31847 * 1.04);

(void)f3935((num(len_31848) * 0.42), 0.0, 1.0, X_32035, Y_32036, V3_31884, len_31848, tw_31852, kE_31854, S37_31842, sideY_31851, th_31853, TT_31844);
(void)f3935((num(len_31848) * 0.58), 1.0, (-1.0), X_32035, Y_32036, V3_31884, len_31848, tw_31852, kE_31854, S37_31842, sideY_31851, th_31853, TT_31844);
Value l_32038 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len_31848}), listed({Value(0.0), Value(Y_32036), len_31848}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_32036), len_31848}), listed({Value(0.0), Value(Y_32036), Value(0.0)})});
for (Walk t63805(l_32038); t63805.next();) { Value p_32051 = t63805.now();
(void)({ Value t63807 = ({ Value t63806 = element(p_32051, 2.0); f3932(t63806, element(p_32051, 1.0), kS_31850, S37_31842, sideY_31851, TT_31844); }); f3934(p_32051, t63807, Value(7.0), 0.0, listed({Value(1.0), Value(0.0), Value(0.0)}), V3_31884, len_31848); });
}
}
} else {
{
Value O2_32052 = Ol_31856; Value W6_32053 = Value(function(w3937, "W6", 1, {E2_31837}, 2)); Value base9_32054 = element(element(get(E2_31837, NM(1696), SITE(39869)), 0.0), 1.0); Value roof4_32055 = element(({ const Value t63808 = get(E2_31837, NM(1696), SITE(39870)); ({ const Value t63809[] = {Value((-1.0))}; invoke(t63808, NM(6), SITE(39871), t63809, uint32_t(1)); }); }), 1.0); Value bay4_32056 = ({ Value t63811; t63811 = ({ const Value t63812 = get(E2_31837, NM(1701), SITE(39872)); if (t63812.none()) goto L63810; get(t63812, NM(0), SITE(39873)); }); L63810: t63811; }); Value xs_32057 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_32089 = 1.0;
for (; (i_32089 < 36.0); (i_32089 = (i_32089 + 1.0))) {
(void)({ const Value t63814 = xs_32057; ({ const Value t63815[] = {Value((0.06 + ((0.88 * i_32089) / 36.0)))}; invoke(t63814, NM(5), SITE(39874), t63815, uint32_t(1)); }); });
} }
(void)({ const Value t63816 = xs_32057; ({ const Value t63817[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t63816, NM(5), SITE(39875), t63817, uint32_t(6)); }); });
if (truthy(liftH_31878)) {
{
Value b_32090 = ({ const Value t63818 = get(E2_31837, NM(320), SITE(39876)); truthy(t63818) ? t63818 : Value(0.0); }); Value l_32091 = Value(array());
{ double z_32092 = (zH_31867 + 2.0);
for (; ({ double t63821 = z_32092; (t63821 < (num(len_31848) - 6.0)); }); (void)(z_32092 = ({ double t63819 = z_32092; (t63819 + ((z_32092 < (zH_31867 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t63822 = l_32091; ({ const Value t63823[] = {Value(({ double t63824 = (z_32092 - num(b_32090)); (t63824 / (num(len_31848) - num(b_32090))); }))}; invoke(t63822, NM(5), SITE(39877), t63823, uint32_t(1)); }); });
} }
for (Walk t63825(l_32091); t63825.next();) { Value u_32093 = t63825.now();
if (truthy(({ const Value t63826 = xs_32057; ({ const Value t63827[] = {Value(function(w3938, "", 1, {u_32093}, 2))}; invoke(t63826, NM(426), SITE(39878), t63827, uint32_t(1)); }); }))) {
(void)({ const Value t63828 = xs_32057; ({ const Value t63829[] = {u_32093}; invoke(t63828, NM(5), SITE(39879), t63829, uint32_t(1)); }); });
}
}
(void)({ const Value t63830 = xs_32057; ({ const Value t63831[] = {Value(function(w3939, "", 2, {}, 2))}; invoke(t63830, NM(21), SITE(39880), t63831, uint32_t(1)); }); });
}
}

double M6_32059 = 12.0; Value TOP12_32060 = (truthy(liftH_31878) ? row({0.95, 0.9, 0.84, 0.78, 0.72, 0.66, 0.6, 0.53, 0.46, 0.38, 0.3, 0.2, 0.1, 0.0}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)})); Value back0_32061 = ({ const Value t63832 = get(E2_31837, NM(320), SITE(39881)); truthy(t63832) ? t63832 : Value(0.0); }); Value ring5_32063 = ({ const Value t63833 = xs_32057; ({ const Value t63834[] = {Value(function(w3942, "", 1, {back0_32061, len_31848, E2_31837, Value(M6_32059), W6_32053, TOP12_32060, O2_32052, Value(reinterpret_cast<uint64_t>(topH_31880), 0), base9_32054, roof4_32055, bay4_32056}, 2))}; invoke(t63833, NM(41), SITE(39882), t63834, uint32_t(1)); }); });
Value n3_32064 = lengthOf(ring5_32063, SITE(39883)); Value m3_32065 = lengthOf(element(ring5_32063, 0.0), SITE(39884)); Value nor_32066 = ({ const Value t63835 = ring5_32063; ({ const Value t63836[] = {Value(function(w3943, "", 2, {ring5_32063, n3_32064, m3_32065, Value(M6_32059)}, 2))}; invoke(t63835, NM(41), SITE(39885), t63836, uint32_t(1)); }); });
const Value t63838 = listOf(({ const Value t63837 = get(E2_31837, NM(257), SITE(39886)); truthy(t63837) ? t63837 : listed({Value(17.0), Value(33.0)}); })); Value pz_32067 = element(t63838, 0.0); Value py2_32068 = element(t63838, 1.0);
Value open10_32070 = ({ const Value t63839 = get(side7_31836, NM(683), SITE(39887)); ({ const Value t63840[] = {Value(function(w3948, "", 1, {E2_31837, len_31848}, 2))}; invoke(t63839, NM(4), SITE(39888), t63840, uint32_t(1)); }); });
Value face4_32072 = Value(function(w3951, "face4", 9, {open10_32070, E2_31837, len_31848, side7_31836, Value(reinterpret_cast<uint64_t>(trim_31839), 0), bay4_32056, Hd_31865, Value(zH_31867), uH_31872, pz_32067, py2_32068, V3_31884, Value(tw_31852), Value(kE_31854), Value(S37_31842), Value(sideY_31851), Value(th_31853), Value(TT_31844), Value(kS_31850)}, 2));
if ((!truthy(lengthOf(open10_32070, SITE(39889))) && !truthy(get(side7_31836, NM(136), SITE(39890))))) {
{ double i_32165 = 0.0;
for (; less(Value(i_32165), n3_32064, 0); (i_32165 = (i_32165 + 1.0))) {
{ double j_32166 = 1.0;
for (; (j_32166 < M6_32059); (j_32166 = (j_32166 + 1.0))) {
{
const Value t63844 = listOf(({ Value t63843 = element(ring5_32063, i_32165); element(t63843, j_32166); })); Value x_32167 = element(t63844, 0.0); Value y_32168 = element(t63844, 1.0); Value z_32169 = element(t63844, 2.0);
if (less(x_32167, Value(1.0), 1)) {
(void)({ Value t63853 = element(nor_32066, i_32165); double t63854 = j_32166; ({ const Value t63852 = ({ const Value t63845[] = {listed({Value(1.0), ({ const Value t63846[] = {Value((({ Value t63847 = f3959(Value((num(y_32168) - 2.0)), z_32169, W6_32053, E2_31837, len_31848); (num(t63847) - num(f3959(add(y_32168, Value(2.0)), z_32169, W6_32053, E2_31837, len_31848))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp_24, undefined, t63846, uint32_t(3)); }), Value(({ Value t63851 = ({ const Value t63848[] = {Value((({ Value t63849 = f3959(y_32168, Value((num(z_32169) - 2.0)), W6_32053, E2_31837, len_31848); (num(t63849) - num(f3959(y_32168, add(z_32169, Value(2.0)), W6_32053, E2_31837, len_31848))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp_24, undefined, t63848, uint32_t(3)); }); (num(t63851) - (truthy(i_32165) ? (({ double t63850 = i_32165; (t63850 == (num(n3_32064) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm_3198, undefined, t63845, uint32_t(1)); }); put(t63853, Value(t63854), t63852); t63852; }); });
}
}
} }
} }
}
Value X__32074 = Value(function(w3961, "X_", 2, {W6_32053, E2_31837, len_31848}, 2)); Value skin2_32075 = (truthy(({ const Value t63857 = lengthOf(open10_32070, SITE(39893)); truthy(t63857) ? t63857 : get(side7_31836, NM(136), SITE(39894)); })) ? null : ({ const Value t63855[] = {made(SHAPE(586), {W6_32053, X__32074, Value(function(w3962, "plan", 1, {E2_31837, len_31848}, 2)), len_31848, back0_32061, base9_32054, roof4_32055, ({ const Value t63856 = get(E2_31837, NM(152), SITE(39891)); truthy(t63856) ? t63856 : Value(90.0); }), get(E2_31837, NM(1692), SITE(39892))})}; call(G.seams_5863, undefined, t63855, uint32_t(1)); })); Value kind3_32076 = Value(array());
if (truthy(skin2_32075)) {
{ double i_32177 = 0.0;
for (; ({ double t63859 = i_32177; (t63859 < (num(n3_32064) - 1.0)); }); (i_32177 = (i_32177 + 1.0))) {
{
Value a2_32178 = ({ Value t63860 = element(nor_32066, i_32177); element(t63860, (num(m3_32065) - 1.0)); }); Value b_32179 = ({ Value t63861 = element(nor_32066, (i_32177 + 1.0)); element(t63861, (num(m3_32065) - 1.0)); }); Value N8_32180 = ({ const Value t63862[] = {listed({Value(0.0), ({ Value t63863 = element(a2_32178, 1.0); add(t63863, element(b_32179, 1.0)); }), ({ Value t63864 = element(a2_32178, 2.0); add(t63864, element(b_32179, 2.0)); })})}; call(G.norm_3198, undefined, t63862, uint32_t(1)); }); double y_32181 = (num(({ Value t63867 = element(({ Value t63865 = element(ring5_32063, i_32177); element(t63865, (num(m3_32065) - 1.0)); }), 1.0); add(t63867, element(({ Value t63866 = element(ring5_32063, (i_32177 + 1.0)); element(t63866, (num(m3_32065) - 1.0)); }), 1.0)); })) / 2.0); bool over18_32182 = less(Value(y_32181), add(({ const Value t63868 = get(E2_31837, NM(152), SITE(39895)); truthy(t63868) ? t63868 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t63869 = kind3_32076; ({ const Value t63870[] = {Value((({ double t63873 = (-num(element(N8_32180, 2.0))); less(Value(t63873), (over18_32182 ? ({ const Value t63872 = get(E2_31837, NM(109), SITE(39896)); truthy(t63872) ? t63872 : Value(0.2); }) : Value(0.5)), 1); }) ? 1.0 : ((less(element(N8_32180, 2.0), Value((over18_32182 ? 0.16 : 0.5)), 1) && (({ Value t63871 = element(N8_32180, 2.0); less(t63871, Value((num(element(N8_32180, 1.0)) * 0.9)), 1); }) || over18_32182)) ? 2.0 : 0.0)))}; invoke(t63869, NM(5), SITE(39897), t63870, uint32_t(1)); }); });
}
} }
}
if (truthy(skin2_32075)) {
{
Value e_32183 = ({ const Value t63874 = kind3_32076; ({ const Value t63875[] = {Value(0.0)}; invoke(t63874, NM(471), SITE(39898), t63875, uint32_t(1)); }); }); Value g_32184 = ({ const Value t63876 = kind3_32076; ({ const Value t63877[] = {Value(1.0), e_32183}; invoke(t63876, NM(471), SITE(39899), t63877, uint32_t(2)); }); });
if (((less(e_32183, Value(0.0), 1) && less(g_32184, Value(0.0), 1)) && ({ Value t63878 = f3960(g_32184, ring5_32063); less(t63878, Value((num(len_31848) / 2.0)), 0); }))) {
{ double i_32185 = 0.0;
for (; less(Value(i_32185), e_32183, 0); (i_32185 = (i_32185 + 1.0))) {
{
Value a2_32186 = ({ Value t63880 = element(nor_32066, i_32185); element(t63880, (num(m3_32065) - 1.0)); }); Value b_32187 = ({ Value t63881 = element(nor_32066, (i_32185 + 1.0)); element(t63881, (num(m3_32065) - 1.0)); }); Value N8_32188 = ({ const Value t63882[] = {listed({Value(0.0), ({ Value t63883 = element(a2_32186, 1.0); add(t63883, element(b_32187, 1.0)); }), ({ Value t63884 = element(a2_32186, 2.0); add(t63884, element(b_32187, 2.0)); })})}; call(G.norm_3198, undefined, t63882, uint32_t(1)); });
if (((-num(element(N8_32188, 2.0))) < 0.6)) {
(void)({ const double t63885 = 0.0; put(kind3_32076, Value(i_32185), Value(t63885)); t63885; });
}
}
} }
}
}
}
if (truthy(liftH_31878)) {
{

double i_32190 = (num(n3_32064) - 1.0);
while (((i_32190 > 0.0) && ({ Value t63886 = f3960(Value(i_32190), ring5_32063); less(t63886, Value((num(len_31848) - (num(get(hood_31864->v, NM(361), SITE(39900))) * 0.55))), 1); }))) {
(i_32190 = (i_32190 - 1.0));
}
while ((((i_32190 > 0.0) && !f3963(i_32190, skin2_32075, kind3_32076, nor_32066, m3_32065, ring5_32063, E2_31837)) && less(f3960(Value(i_32190), ring5_32063), Value((zH_31867 - 6.0)), 1))) {
(i_32190 = (i_32190 - 1.0));
}
(void)({ Value t63890 = hood_31864->v; ({ const double t63889 = ({ double t63888 = ({ Value t63887 = f3960(Value((i_32190 + 1.0)), ring5_32063); Jmax(num(t63887), (lineAt_31881 + 4.0)); }); (t63888 - (num(len_31848) - num(get(hood_31864->v, NM(361), SITE(39901))))); }); set(t63890, NM(335), Value(t63889), SITE(39902)); t63889; }); });
for (Walk t63891(ring5_32063); t63891.next();) { Value l_32196 = t63891.now();
{ double j_32197 = (M6_32059 + 1.0);
for (; less(Value(j_32197), m3_32065, 0); (j_32197 = (j_32197 + 1.0))) {
if (({ Value t63893 = element(element(l_32196, j_32197), 2.0); less(t63893, Value((num(f3960(Value((i_32190 + 1.0)), ring5_32063)) - 0.1)), 1); })) {
(void)({ const Value t63894 = element(l_32196, j_32197); const Value t63895 = Value(1.0); const Value t63896 = element(t63894, t63895); const Value t63897 = add(t63896, ({ const Value t63898[] = {element(element(l_32196, j_32197), 0.0), Value((num(element(element(l_32196, j_32197), 2.0)) - zH_31867))}; call(liftH_31878, undefined, t63898, uint32_t(2)); })); put(t63894, t63895, t63897); t63897; });
}
} }
}
}
}


if (truthy(skin2_32075)) {
{
Value us_32226 = ({ const Value t63899 = xs_32057; ({ const Value t63900[] = {Value(function(w3976, "", 1, {back0_32061, len_31848}, 2))}; invoke(t63899, NM(41), SITE(39903), t63900, uint32_t(1)); }); }); Value edge5_32227 = Value(function(w3977, "edge5", 1, {n3_32064, us_32226, kind3_32076, Hd_31865, Value(zH_31867), bay4_32056, skin2_32075, O2_32052, len_31848, Value(reinterpret_cast<uint64_t>(topH_31880), 0), base9_32054, roof4_32055, E2_31837}, 2));
(void)({ const Value t63901 = get(skin2_32075, NM(38), SITE(39904)); set(edge5_32227, NM(543), t63901, SITE(39905)); t63901; });
Value Y_32228 = ({ const Value t63902 = global(NM(319), SITE(39906)); ({ const Value t63903[] = {made(SHAPE(14), {Value((std::ceil((num(roof4_32055) - num(base9_32054))) + 1.0))}), Value(function(w3978, "", 2, {base9_32054}, 2))}; invoke(t63902, NM(320), SITE(39907), t63903, uint32_t(2)); }); }); Value fst_32230 = f3979(1.0, Y_32228, len_31848, back0_32061, base9_32054, O2_32052, topH_31880, roof4_32055, E2_31837, bay4_32056); Value lst_32231 = f3979((-1.0), Y_32228, len_31848, back0_32061, base9_32054, O2_32052, topH_31880, roof4_32055, E2_31837, bay4_32056);
Value joints_32233 = Value(array());
{ double i_32256 = 1.0;
for (; ({ double t63905 = i_32256; (t63905 < (num(n3_32064) - 1.0)); }); (i_32256 = (i_32256 + 1.0))) {
if (((({ Value t63906 = element(us_32226, i_32256); less(t63906, Value((num(len_31848) / 2.0)), 0); }) && ({ Value t63907 = element(kind3_32076, i_32256); !equal(t63907, element(kind3_32076, (i_32256 - 1.0))); })) && equal(({ Value t63908 = element(kind3_32076, i_32256); add(t63908, element(kind3_32076, (i_32256 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t63909 = joints_32233; ({ const Value t63910[] = {listed({element(({ Value t63911 = element(ring5_32063, i_32256); element(t63911, (num(m3_32065) - 1.0)); }), 1.0), Value((truthy(element(kind3_32076, i_32256)) ? (-1.0) : 1.0))})}; invoke(t63909, NM(5), SITE(39908), t63910, uint32_t(1)); }); });
}
} }
(void)({ const Value t63912[] = {c2_31855, made(SHAPE(587), {get(side7_31836, NM(1123), SITE(39909)), Value(S37_31842), Value(std::floor((sideY_31851 + (2.0 * th_31853)))), made(SHAPE(588), {Value(kS_31850), Value((3.0 * kS_31850)), Value((sideY_31851 - 3.0))}), len_31848, base9_32054, ({ const Value t63913 = get(E2_31837, NM(152), SITE(39910)); truthy(t63913) ? t63913 : Value(90.0); }), body3_31838, trim_31839->v, ({ const Value t63915 = ({ const Value t63914 = get(E2_31837, NM(612), SITE(39911)); truthy(t63914) ? t63914 : get(E2_31837, NM(152), SITE(39912)); }); truthy(t63915) ? t63915 : Value(90.0); }), edge5_32227, f3981(fst_32230, base9_32054), f3981(lst_32231, base9_32054), ({ const Value t63916 = get(E2_31837, NM(257), SITE(39913)); truthy(t63916) ? t63916 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t63917 = get(E2_31837, NM(1603), SITE(39914)); truthy(t63917) ? t63917 : Value(array()); }), joints_32233, listed({made(SHAPE(589), {Value(kE_31854), Value(((sideY_31851 + th_31853) - 2.0)), Value((tw_31852 / 2.0)), Value(1.0), listed({Value((tw_31852 / 2.0)), Value((tw_31852 * 1.5)), Value((tw_31852 * 2.5))}), get(skin2_32075, NM(660), SITE(39915)), Value(function(w3983, "wide", 1, {X__32074, skin2_32075, W6_32053, E2_31837, len_31848}, 2))}), made(SHAPE(589), {Value(kE_31854), Value(((sideY_31851 + (2.0 * th_31853)) - 2.0)), Value((tw_31852 / 2.0)), Value((-1.0)), listed({Value((tw_31852 / 2.0)), Value((tw_31852 * 1.5))}), get(skin2_32075, NM(473), SITE(39916)), Value(function(w3984, "wide", 1, {X__32074, skin2_32075, W6_32053, E2_31837, len_31848}, 2))})})})}; call(G.weld_5865, undefined, t63912, uint32_t(2)); });
for (Walk t63918(({ const Value t63919 = get(E2_31837, NM(1702), SITE(39917)); truthy(t63919) ? t63919 : Value(array()); })); t63918.next();) { Value g_32259 = t63918.now();
{
(void)({ const Value t63920 = c2_31855; ({ const Value t63921[] = {Value(kS_31850), Value(0.0), Value(0.0), Value((-kS_31850)), Value((3.0 * kS_31850)), Value((sideY_31851 - 3.0))}; invoke(t63920, NM(1017), SITE(39918), t63921, uint32_t(6)); }); });
(void)({ const Value t63923 = ({ const Value t63922[] = {get(g_32259, NM(127), SITE(39919))}; call(G.css4_3195, undefined, t63922, uint32_t(1)); }); set(c2_31855, NM(49), t63923, SITE(39920)); t63923; });
(void)({ const Value t63924 = c2_31855; invoke(t63924, NM(148), SITE(39921), nullptr, uint32_t(0)); });
for (Walk t63925(get(g_32259, NM(6), SITE(39922))); t63925.next();) { const Value t63926 = listOf(t63925.now()); Value z_32260 = element(t63926, 0.0); Value y_32261 = element(t63926, 1.0);
(void)({ const Value t63927 = c2_31855; ({ const Value t63928[] = {z_32260, y_32261}; invoke(t63927, NM(62), SITE(39923), t63928, uint32_t(2)); }); });
}
(void)({ const Value t63929 = c2_31855; invoke(t63929, NM(158), SITE(39924), nullptr, uint32_t(0)); });
(void)({ const Value t63930 = c2_31855; invoke(t63930, NM(74), SITE(39925), nullptr, uint32_t(0)); });
}
}
}
}
Value flip4_32079 = Value(function(w3985, "flip4", 1, {}, 2));
for (Walk t63931(listed({Value(1.0), Value((-1.0))})); t63931.next();) { Value sx_32263 = t63931.now();
{
Value q2_32264 = (less(sx_32263, Value(0.0), 1) ? Value(function(w3986, "", 1, {}, 2)) : flip4_32079);
{ double i_32266 = 0.0;
for (; ({ double t63933 = i_32266; (t63933 < (num(n3_32064) - 1.0)); }); (i_32266 = (i_32266 + 1.0))) {
{ double j_32267 = 0.0;
for (; ({ double t63935 = j_32267; (t63935 < (num(m3_32065) - 1.0)); }); (j_32267 = (j_32267 + 1.0))) {
{
Value l_32268 = listed({listed({Value(i_32266), Value(j_32267)}), listed({Value(i_32266), Value((j_32267 + 1.0))}), listed({Value((i_32266 + 1.0)), Value((j_32267 + 1.0))}), listed({Value((i_32266 + 1.0)), Value(j_32267)})});
if (truthy(skin2_32075)) {
(void)({ Value t63938 = ({ const Value t63936 = l_32268; ({ const Value t63937[] = {Value(function(w3987, "", 1, {q2_32264, ring5_32063, nor_32066}, 2))}; invoke(t63936, NM(41), SITE(39926), t63937, uint32_t(1)); }); }); double t63939 = i_32266; f3971(t63938, sx_32263, t63939, j_32267, M6_32059, kind3_32076, skin2_32075, E2_31837, trim_31839, bay4_32056, Hd_31865, zH_31867, uH_31872, V3_31884, len_31848, kS_31850, S37_31842, sideY_31851, TT_31844, tw_31852, kE_31854, th_31853); });
} else {
(void)({ Arr* t63940 = array(3); spread(t63940, ({ const Value t63941 = l_32268; ({ const Value t63942[] = {Value(function(w3988, "", 1, {q2_32264, ring5_32063}, 2))}; invoke(t63941, NM(41), SITE(39927), t63942, uint32_t(1)); }); })); spread(t63940, ({ const Value t63943 = l_32268; ({ const Value t63944[] = {Value(function(w3989, "", 1, {q2_32264, nor_32066}, 2))}; invoke(t63943, NM(41), SITE(39928), t63944, uint32_t(1)); }); })); t63940->push(sx_32263); const Value t63940r = call(face4_32072, undefined, t63940->a, uint32_t(t63940->n)); keep(t63940); t63940r; });
}
}
} }
} }
for (Walk t63945(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_32064) - 1.0)), Value(1.0), Value(1.0)})})); t63945.next();) { const Value t63946 = listOf(t63945.now()); Value i_32275 = element(t63946, 0.0); Value r_32276 = element(t63946, 1.0); Value dir_32277 = element(t63946, 2.0);
{ double j_32278 = 0.0;
for (; ({ double t63948 = j_32278; (t63948 < (num(m3_32065) - 1.0)); }); (j_32278 = (j_32278 + 1.0))) {
{
Value a2_32279 = ({ const Value t63949[] = {({ Value t63950 = element(ring5_32063, i_32275); element(t63950, j_32278); })}; call(q2_32264, undefined, t63949, uint32_t(1)); }); Value b_32280 = ({ const Value t63951[] = {({ Value t63952 = element(ring5_32063, i_32275); element(t63952, (j_32278 + 1.0)); })}; call(q2_32264, undefined, t63951, uint32_t(1)); }); Value e_32281 = listed({Value(0.0), element(b_32280, 1.0), element(a2_32279, 2.0)}); Value g_32282 = listed({Value(0.0), element(a2_32279, 1.0), element(a2_32279, 2.0)}); Value l_32284 = listed({a2_32279, b_32280, e_32281, a2_32279, e_32281, g_32282});
if (((num(sx_32263) * num(dir_32277)) > 0.0)) {
(void)({ const Value t63953 = l_32284; invoke(t63953, NM(160), SITE(39929), nullptr, uint32_t(0)); });
}
for (Walk t63954(l_32284); t63954.next();) { Value p_32286 = t63954.now();
(void)({ Value t63956 = f3990(p_32286, r_32276, tw_31852, kE_31854, S37_31842, sideY_31851, th_31853, TT_31844); double t63957 = (truthy(r_32276) ? 2.0 : 1.0); f3934(p_32286, t63956, Value(0.0), t63957, ({ const Value t63955[] = {listed({Value((num(element(p_32286, 0.0)) * 0.004)), Value(0.0), dir_32277})}; call(G.norm_3198, undefined, t63955, uint32_t(1)); }), V3_31884, len_31848); });
}
}
} }
}
{ double i_32287 = 0.0;
for (; ({ double t63959 = i_32287; (t63959 < (num(n3_32064) - 1.0)); }); (i_32287 = (i_32287 + 1.0))) {
{
Value a2_32288 = ({ const Value t63960[] = {element(element(ring5_32063, i_32287), 0.0)}; call(q2_32264, undefined, t63960, uint32_t(1)); }); Value b_32289 = ({ const Value t63961[] = {element(element(ring5_32063, (i_32287 + 1.0)), 0.0)}; call(q2_32264, undefined, t63961, uint32_t(1)); }); Value l_32290 = listed({a2_32288, b_32289, listed({Value(0.0), element(b_32289, 1.0), element(b_32289, 2.0)}), a2_32288, listed({Value(0.0), element(b_32289, 1.0), element(b_32289, 2.0)}), listed({Value(0.0), element(a2_32288, 1.0), element(a2_32288, 2.0)})});
if (less(sx_32263, Value(0.0), 0)) {
(void)({ const Value t63962 = l_32290; invoke(t63962, NM(160), SITE(39930), nullptr, uint32_t(0)); });
}
double wall4_32291 = (({ double t63966 = std::fabs(({ Value t63964 = element(b_32289, 1.0); (num(t63964) - num(element(a2_32288, 1.0))); })); (t63966 > (std::fabs(({ Value t63965 = element(b_32289, 2.0); (num(t63965) - num(element(a2_32288, 2.0))); })) * 0.8)); }) ? (({ double t63963 = i_32287; (t63963 < (num(n3_32064) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t63967(l_32290); t63967.next();) { Value p_32292 = t63967.now();
if (truthy(wall4_32291)) {
(void)({ Value t63969 = ({ Value t63968 = ((wall4_32291 == 2.0) ? Value((-num(element(p_32292, 0.0)))) : element(p_32292, 0.0)); f3933(t63968, element(p_32292, 1.0), Value((wall4_32291 - 1.0)), tw_31852, kE_31854, S37_31842, sideY_31851, th_31853, TT_31844); }); f3934(p_32292, t63969, Value(0.0), wall4_32291, listed({Value(0.0), Value(0.0), Value(((wall4_32291 == 2.0) ? 1.0 : (-1.0)))}), V3_31884, len_31848); });
} else {
(void)({ Value t63970 = listed({Value(0.0), Value(0.0)}); f3934(p_32292, t63970, Value(4.0), 0.0, listed({Value(0.0), Value((-1.0)), Value(0.0)}), V3_31884, len_31848); });
}
}
}
} }
}
}
(void)({ const Value t63971 = get(side7_31836, NM(683), SITE(39931)); ({ const Value t63972[] = {Value(function(w3991, "", 1, {len_31848, E2_31837, wheelsF_31862, wheels2_31861, w_31846, skin2_32075, X__32074, W6_32053, V3_31884, Value(kS_31850), Value(S37_31842), Value(sideY_31851), Value(TT_31844)}, 2))}; invoke(t63971, NM(12), SITE(39932), t63972, uint32_t(1)); }); });
if (truthy(get(E2_31837, NM(1701), SITE(39933)))) {
for (Walk t63973(get(get(E2_31837, NM(1701), SITE(39934)), NM(645), SITE(39935))); t63973.next();) { Value p_32325 = t63973.now();
for (Walk t63974((truthy(get(p_32325, NM(6), SITE(39936))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t63974.next();) { Value m4_32326 = t63974.now();
{
double X_32327 = (num(({ const Value t63975 = get(p_32325, NM(6), SITE(39937)); truthy(t63975) ? t63975 : Value(0.0); })) * num(m4_32326)); const Value t63976 = listOf(get(p_32325, NM(32), SITE(39938))); Value w0_32328 = element(t63976, 0.0); Value w1_32329 = element(t63976, 1.0); Value l_32330 = get(p_32325, NM(92), SITE(39939)); Value tex3_32332 = Value(function(w3998, "tex3", 1, {Value(kS_31850), Value(S37_31842), Value(sideY_31851), Value(TT_31844)}, 2));
{ double i_32344 = 0.0;
for (; ({ double t63978 = i_32344; (t63978 < (num(lengthOf(l_32330, SITE(39940))) - 1.0)); }); (i_32344 = (i_32344 + 1.0))) {
{
const Value t63979 = listOf(element(l_32330, i_32344)); Value a3_32345 = element(t63979, 0.0); Value ta2_32346 = element(t63979, 1.0); const Value t63980 = listOf(element(l_32330, (i_32344 + 1.0))); Value b2_32347 = element(t63980, 0.0); Value tb2_32348 = element(t63980, 1.0); Value slope2_32349 = ({ const Value t63981[] = {listed({Value(0.0), Value((num(b2_32347) - num(a3_32345))), Value((equal(a3_32345, b2_32347) ? 0.0 : (num(ta2_32346) - num(tb2_32348))))})}; call(G.norm_3198, undefined, t63981, uint32_t(1)); });
for (Walk t63982(listed({Value(1.0), Value((-1.0))})); t63982.next();) { Value s2_32350 = t63982.now();
(void)({ Value t63984 = listed({listed({Value((X_32327 + (num(s2_32350) * num(w0_32328)))), get(p_32325, NM(33), SITE(39941)), a3_32345}), listed({Value((X_32327 + (num(s2_32350) * num(w0_32328)))), get(p_32325, NM(33), SITE(39942)), b2_32347}), listed({Value((X_32327 + (num(s2_32350) * num(w1_32329)))), tb2_32348, b2_32347}), listed({Value((X_32327 + (num(s2_32350) * num(w1_32329)))), ta2_32346, a3_32345})}); f3997(t63984, tex3_32332, 0.0, 0.0, ({ const Value t63983[] = {listed({s2_32350, Value(0.25), Value(0.0)})}; call(G.norm_3198, undefined, t63983, uint32_t(1)); }), V3_31884, len_31848); });
}
(void)({ Value t63985 = listed({listed({Value((X_32327 - num(w1_32329))), ta2_32346, a3_32345}), listed({add(Value(X_32327), w1_32329), ta2_32346, a3_32345}), listed({add(Value(X_32327), w1_32329), tb2_32348, b2_32347}), listed({Value((X_32327 - num(w1_32329))), tb2_32348, b2_32347})}); Value t63986 = Value(function(w3999, "", 1, {p_32325, Value(X_32327), w1_32329, Value(kS_31850), Value(S37_31842), Value(sideY_31851), Value(TT_31844)}, 2)); f3997(t63985, t63986, (truthy(get(p_32325, NM(104), SITE(39943))) ? 0.0 : 1.0), 0.0, slope2_32349, V3_31884, len_31848); });
}
} }
const Value t63987 = listOf(element(l_32330, 0.0)); Value a2_32333 = element(t63987, 0.0); Value ta_32334 = element(t63987, 1.0); const Value t63990 = listOf(({ const Value t63988 = l_32330; ({ const Value t63989[] = {Value((-1.0))}; invoke(t63988, NM(6), SITE(39944), t63989, uint32_t(1)); }); })); Value b_32335 = element(t63990, 0.0); Value tb_32336 = element(t63990, 1.0);
(void)({ Value t63991 = listed({listed({Value((X_32327 - num(w0_32328))), get(p_32325, NM(33), SITE(39945)), a2_32333}), listed({add(Value(X_32327), w0_32328), get(p_32325, NM(33), SITE(39946)), a2_32333}), listed({add(Value(X_32327), w1_32329), ta_32334, a2_32333}), listed({Value((X_32327 - num(w1_32329))), ta_32334, a2_32333})}); Value t63992 = Value(function(w4000, "", 1, {p_32325, a2_32333, Value(kS_31850), Value(S37_31842), Value(sideY_31851), Value(TT_31844)}, 2)); double t63993 = (truthy(get(p_32325, NM(104), SITE(39947))) ? 0.0 : 1.0); f3997(t63991, t63992, t63993, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), V3_31884, len_31848); });
(void)({ Value t63994 = listed({listed({Value((X_32327 - num(w0_32328))), get(p_32325, NM(33), SITE(39948)), b_32335}), listed({add(Value(X_32327), w0_32328), get(p_32325, NM(33), SITE(39949)), b_32335}), listed({add(Value(X_32327), w1_32329), tb_32336, b_32335}), listed({Value((X_32327 - num(w1_32329))), tb_32336, b_32335})}); Value t63995 = Value(function(w4001, "", 1, {Value(tw_31852), Value(kE_31854), Value(S37_31842), Value(sideY_31851), Value(th_31853), Value(TT_31844)}, 2)); f3997(t63994, t63995, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), V3_31884, len_31848); });
}
}
}
}
if (truthy(({ const Value t63996 = Hd_31865; !truthy(t63996) ? t63996 : Value(!truthy(own8_31843)); }))) {
for (Walk t63997(({ const Value t63998 = get(get(E2_31837, NM(1697), SITE(39950)), NM(1703), SITE(39951)); truthy(t63998) ? t63998 : Value(array()); })); t63997.next();) { Value g_32354 = t63997.now();
for (Walk t63999((truthy(get(g_32354, NM(6), SITE(39952))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t63999.next();) { Value m4_32355 = t63999.now();
{
double X_32356 = (num(({ const Value t64000 = get(g_32354, NM(6), SITE(39953)); truthy(t64000) ? t64000 : Value(0.0); })) * num(m4_32355)); Value l_32357 = ({ const Value t64001 = get(g_32354, NM(92), SITE(39954)); ({ const Value t64002[] = {Value(function(w4002, "", 1, {Value(zH_31867), Ol_31856, len_31848}, 2))}; invoke(t64001, NM(41), SITE(39955), t64002, uint32_t(1)); }); }); const Value t64003 = listOf(get(g_32354, NM(32), SITE(39956))); Value w0_32359 = element(t64003, 0.0); Value w1_32360 = element(t64003, 1.0);
{ double i_32367 = 0.0;
for (; ({ double t64005 = i_32367; (t64005 < (num(lengthOf(l_32357, SITE(39957))) - 1.0)); }); (i_32367 = (i_32367 + 1.0))) {
{
const Value t64006 = listOf(element(l_32357, i_32367)); Value a2_32368 = element(t64006, 0.0); Value ta_32369 = element(t64006, 1.0); Value fa_32370 = element(t64006, 2.0); const Value t64007 = listOf(element(l_32357, (i_32367 + 1.0))); Value b_32371 = element(t64007, 0.0); Value tb_32372 = element(t64007, 1.0); Value fb2_32373 = element(t64007, 2.0);
for (Walk t64008(listed({Value(1.0), Value((-1.0))})); t64008.next();) { Value s2_32374 = t64008.now();
(void)({ Value t64010 = listed({listed({Value((X_32356 + (num(s2_32374) * num(w0_32359)))), fa_32370, a2_32368}), listed({Value((X_32356 + (num(s2_32374) * num(w0_32359)))), fb2_32373, b_32371}), listed({Value((X_32356 + (num(s2_32374) * num(w1_32360)))), tb_32372, b_32371}), listed({Value((X_32356 + (num(s2_32374) * num(w1_32360)))), ta_32369, a2_32368})}); f4003(t64010, 1.0, ({ const Value t64009[] = {listed({s2_32374, Value(0.7), Value(0.0)})}; call(G.norm_3198, undefined, t64009, uint32_t(1)); }), V3_31884, len_31848); });
}
(void)({ Value t64012 = listed({listed({Value((X_32356 - num(w1_32360))), ta_32369, a2_32368}), listed({add(Value(X_32356), w1_32360), ta_32369, a2_32368}), listed({add(Value(X_32356), w1_32360), tb_32372, b_32371}), listed({Value((X_32356 - num(w1_32360))), tb_32372, b_32371})}); f4003(t64012, 1.0, ({ const Value t64011[] = {listed({Value(0.0), Value((num(b_32371) - num(a2_32368))), Value((num(ta_32369) - num(tb_32372)))})}; call(G.norm_3198, undefined, t64011, uint32_t(1)); }), V3_31884, len_31848); });
}
} }
for (Walk t64013(listed({listed({element(l_32357, 0.0), Value((-1.0))}), listed({({ const Value t64015 = l_32357; ({ const Value t64016[] = {Value((-1.0))}; invoke(t64015, NM(6), SITE(39958), t64016, uint32_t(1)); }); }), Value(1.0)})})); t64013.next();) { const Value t64014 = listOf(t64013.now()); Value e_32375 = element(t64014, 0.0); Value n4_32376 = element(t64014, 1.0);
{
const Value t64017 = listOf(e_32375); Value z_32377 = element(t64017, 0.0); Value t_32378 = element(t64017, 1.0); Value f3_32379 = element(t64017, 2.0);
(void)({ Value t64018 = listed({listed({Value((X_32356 - num(w0_32359))), f3_32379, z_32377}), listed({add(Value(X_32356), w0_32359), f3_32379, z_32377}), listed({add(Value(X_32356), w1_32360), t_32378, z_32377}), listed({Value((X_32356 - num(w1_32360))), t_32378, z_32377})}); f4003(t64018, 1.0, listed({Value(0.0), Value(0.2), n4_32376}), V3_31884, len_31848); });
if (truthy(({ const bool t64019 = less(n4_32376, Value(0.0), 1); !t64019 ? Value(t64019) : get(g_32354, NM(785), SITE(39959)); }))) {
(void)({ Value t64020 = listed({listed({Value((X_32356 - (num(w0_32359) * 0.9))), add(f3_32379, Value(2.5)), add(z_32377, Value(0.4))}), listed({Value((X_32356 + (num(w0_32359) * 0.9))), add(f3_32379, Value(2.5)), add(z_32377, Value(0.4))}), listed({Value((X_32356 + (num(w1_32360) * 0.9))), Value((num(t_32378) - 1.4)), add(z_32377, Value(0.4))}), listed({Value((X_32356 - (num(w1_32360) * 0.9))), Value((num(t_32378) - 1.4)), add(z_32377, Value(0.4))})}); f4003(t64020, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), V3_31884, len_31848); });
}
}
}
}
}
}
}
for (Walk t64021(({ const Value t64023 = get(E2_31837, NM(1698), SITE(39960)); truthy(t64023) ? t64023 : Value(array()); })); t64021.next();) { const Value t64022 = listOf(t64021.now()); Value z_32380 = element(t64022, 0.0); Value x02_32381 = element(t64022, 1.0); Value x12_32382 = element(t64022, 2.0); Value y02_32383 = element(t64022, 3.0); Value y12_32384 = element(t64022, 4.0);
for (Walk t64024(listed({Value(1.0), Value((-1.0))})); t64024.next();) { Value s2_32385 = t64024.now();
{
Value q2_32386 = listed({listed({Value((num(s2_32385) * num(x02_32381))), y02_32383, z_32380}), listed({Value((num(s2_32385) * num(x12_32382))), y02_32383, z_32380}), listed({Value((num(s2_32385) * num(x12_32382))), y12_32384, z_32380}), listed({Value((num(s2_32385) * num(x02_32381))), y12_32384, z_32380})});
for (Walk t64025(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t64025.next();) { Value i_32387 = t64025.now();
(void)({ Value t64027 = element(q2_32386, i_32387); Value t64028 = ({ Value t64026 = element(element(q2_32386, i_32387), 0.0); f3933(t64026, element(element(q2_32386, i_32387), 1.0), Value(0.0), tw_31852, kE_31854, S37_31842, sideY_31851, th_31853, TT_31844); }); f3934(t64027, t64028, Value(0.25), 1.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), V3_31884, len_31848); });
}
}
}
}
if (truthy(get(E2_31837, NM(547), SITE(39961)))) {
{
Value G14_32388 = get(E2_31837, NM(547), SITE(39962)); Value a2_32389 = ({ const Value t64029 = get(side7_31836, NM(683), SITE(39963)); ({ const Value t64030[] = {Value(function(w4004, "", 2, {}, 2))}; invoke(t64029, NM(613), SITE(39964), t64030, uint32_t(1)); }); }); double N8_32390 = 12.0;
for (Walk t64031(listed({Value(1.0), Value((-1.0))})); t64031.next();) { Value s2_32398 = t64031.now();
{ double e_32399 = 0.0;
for (; (e_32399 < N8_32390); (e_32399 = (e_32399 + 1.0))) {
for (Walk t64033(listed({listed({get(G14_32388, NM(313), SITE(39965)), get(G14_32388, NM(313), SITE(39966)), element(get(G14_32388, NM(0), SITE(39967)), 0.0), element(get(G14_32388, NM(0), SITE(39968)), 1.0), Value(1.0), null}), listed({Value((num(get(G14_32388, NM(313), SITE(39969))) - 7.0)), Value((num(get(G14_32388, NM(313), SITE(39970))) - 7.0)), element(get(G14_32388, NM(0), SITE(39971)), 0.0), element(get(G14_32388, NM(0), SITE(39972)), 1.0), Value(4.0), null}), listed({get(G14_32388, NM(313), SITE(39973)), Value((num(get(G14_32388, NM(313), SITE(39974))) - 7.0)), element(get(G14_32388, NM(0), SITE(39975)), 1.0), element(get(G14_32388, NM(0), SITE(39976)), 1.0), Value(1.0), listed({s2_32398, Value(0.25), Value(0.0)})})})); t64033.next();) { const Value t64034 = listOf(t64033.now()); Value r0_32400 = element(t64034, 0.0); Value r12_32401 = element(t64034, 1.0); Value x02_32402 = element(t64034, 2.0); Value x12_32403 = element(t64034, 3.0); Value k_32404 = element(t64034, 4.0); Value n4_32405 = element(t64034, 5.0);
{
Value q2_32406 = listed({({ double t64035 = e_32399; f4005(t64035, r0_32400, (num(s2_32398) * num(x02_32402)), G14_32388, N8_32390, a2_32389); }), ({ double t64036 = (e_32399 + 1.0); f4005(t64036, r0_32400, (num(s2_32398) * num(x02_32402)), G14_32388, N8_32390, a2_32389); }), ({ double t64037 = (e_32399 + 1.0); f4005(t64037, r12_32401, (num(s2_32398) * num(x12_32403)), G14_32388, N8_32390, a2_32389); }), ({ double t64038 = e_32399; f4005(t64038, r12_32401, (num(s2_32398) * num(x12_32403)), G14_32388, N8_32390, a2_32389); })});
for (Walk t64039(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t64039.next();) { Value i_32407 = t64039.now();
(void)({ Value t64041 = element(element(q2_32406, i_32407), 0.0); Value t64042 = listed({Value(0.0), Value(0.0)}); f3934(t64041, t64042, k_32404, 0.0, ({ const Value t64040 = n4_32405; truthy(t64040) ? t64040 : element(element(q2_32406, i_32407), 1.0); }), V3_31884, len_31848); });
}
}
}
} }
}
}
}

if (hang_31857) {
for (Walk t64043(listed({listed({Value(0.0), note2_31859, wheels2_31861, Value(2.0)}), listed({Value(1.0), notef_31860, wheelsF_31862, Value((num(len_31848) - 2.0))})})); t64043.next();) { const Value t64044 = listOf(t64043.now()); Value r_32416 = element(t64044, 0.0); Value l_32417 = element(t64044, 1.0); Value ws_32418 = element(t64044, 2.0); Value z_32419 = element(t64044, 3.0);
{
Value y12_32420 = add(element(element(get(E2_31837, NM(1696), SITE(39977)), 0.0), 1.0), Value(1.0)); double in__32421 = num(({ const Value t64045 = global(NM(39), SITE(39978)); ({ Arr* t64046 = array(2); t64046->push(Value((num(w_31846) / 2.0))); spread(t64046, ({ const Value t64047 = ws_32418; ({ const Value t64048[] = {Value(function(w4007, "", 1, {}, 2))}; invoke(t64047, NM(41), SITE(39979), t64048, uint32_t(1)); }); })); const Value t64046r = invoke(t64045, NM(411), SITE(39980), t64046->a, uint32_t(t64046->n)); keep(t64046); t64046r; }); })); double top2_32422 = num(({ const Value t64049 = global(NM(39), SITE(39981)); ({ Arr* t64050 = array(2); t64050->push(Value(0.0)); spread(t64050, ({ const Value t64051 = ws_32418; ({ const Value t64052[] = {Value(function(w4008, "", 1, {}, 2))}; invoke(t64051, NM(41), SITE(39982), t64052, uint32_t(1)); }); })); const Value t64050r = invoke(t64049, NM(412), SITE(39983), t64050->a, uint32_t(t64050->n)); keep(t64050); t64050r; }); }));
(void)f4006(z_32419, (-in__32421), in__32421, Jmax(24.0, (num(y12_32420) * (truthy(r_32416) ? 0.62 : 0.45))), y12_32420, r_32416, tw_31852, kE_31854, S37_31842, sideY_31851, th_31853, TT_31844, V3_31884, len_31848);
if ((top2_32422 < (num(y12_32420) - 8.0))) {
for (Walk t64053(listed({Value(1.0), Value((-1.0))})); t64053.next();) { Value s2_32425 = t64053.now();
(void)({ double t64054 = (num(s2_32425) * in__32421); f4006(z_32419, t64054, ((num(s2_32425) * num(w_31846)) / 2.0), top2_32422, y12_32420, r_32416, tw_31852, kE_31854, S37_31842, sideY_31851, th_31853, TT_31844, V3_31884, len_31848); });
}
} else {
for (Walk t64055(l_32417); t64055.next();) { Value q2_32426 = t64055.now();
{
const Value t64056 = listOf(get(q2_32426, NM(259), SITE(39984))); Value a2_32427 = element(t64056, 0.0); Value b_32428 = element(t64056, 1.0); Value d_32429 = element(t64056, 2.0); Value e_32430 = element(t64056, 3.0);
if ((less(b_32428, y12_32420, 0) && less(d_32429, Value(in__32421), 1))) {
for (Walk t64057(listed({Value(1.0), Value((-1.0))})); t64057.next();) { Value s2_32431 = t64057.now();
(void)({ double t64058 = (num(s2_32431) * Jmax(in__32421, (num(a2_32427) - 3.0))); double t64059 = (num(s2_32431) * num(add(d_32429, Value(3.0)))); double t64060 = (num(b_32428) - 3.0); f4006(z_32419, t64058, t64059, t64060, Value(Jmin(num(y12_32420), num(add(e_32430, Value(3.0))))), r_32416, tw_31852, kE_31854, S37_31842, sideY_31851, th_31853, TT_31844, V3_31884, len_31848); });
}
}
}
}
}
}
}
}
if (truthy(get(E2_31837, NM(104), SITE(39985)))) {
{
double y02_32432 = (num(roof4_32055) - 1.5); double Y12_32433 = (h4_31847 * 1.02); double N8_32434 = std::ceil(((Y12_32433 - y02_32432) * kS_31850)); Value d_32435 = get(({ const Value t64061 = c2_31855; ({ const Value t64062[] = {Value(0.0), Value(0.0), Value(S37_31842), Value(std::ceil(sideY_31851))}; invoke(t64061, NM(1018), SITE(39986), t64062, uint32_t(4)); }); }), NM(724), SITE(39987)); Value top2_32436 = Value(array());
double z0_32438 = 1000000000.0; double z1_32439 = (-1.0);
double dz_32440 = 4.0;
(void)({ N8_32434; undefined; });
{ double z_32443 = 0.0;
for (; less(Value(z_32443), len_31848, 2); (void)(z_32443 = (z_32443 + dz_32440))) {
{
double t_32444 = 0.0;
{ double y_32445 = Jmin(Y12_32433, ((sideY_31851 - 6.0) / kS_31850));
for (; ({ double t64065 = y_32445; less(Value(t64065), add(roof4_32055, Value(5.0)), 1); }); (void)(y_32445 = (y_32445 - 1.5))) {
if (({ double t64066 = z_32443; f4009(t64066, y_32445, d_32435, sideY_31851, kS_31850, S37_31842); })) {
{
(void)(t_32444 = y_32445);
break;
}
}
} }
(void)({ const Value t64067 = top2_32436; ({ const Value t64068[] = {Value(t_32444)}; invoke(t64067, NM(5), SITE(39988), t64068, uint32_t(1)); }); });
if (truthy(t_32444)) {
{
(void)(z0_32438 = ({ double t64069 = z0_32438; Jmin(t64069, z_32443); }));
(void)(z1_32439 = ({ double t64070 = z1_32439; Jmax(t64070, z_32443); }));
}
}
}
} }
if ((z1_32439 >= 0.0)) {
{
Value e_32446 = get(({ const Value t64071 = c2_31855; ({ const Value t64072[] = {Value(0.0), Value(std::floor(sideY_31851)), Value(std::floor(tw_31852)), Value(std::floor(th_31853))}; invoke(t64071, NM(1018), SITE(39989), t64072, uint32_t(4)); }); }), NM(724), SITE(39990)); double W__32447 = std::floor(tw_31852);
double X_32448 = 0.0;
{ Value y_32455 = add(roof4_32055, Value(8.0));
for (; less(y_32455, Value(Y12_32433), 0); (void)(y_32455 = add(y_32455, Value(3.0)))) {
{
double py3_32456 = Jround(((th_31853 - 2.0) - (num(y_32455) * kE_31854)));
if ((py3_32456 < 0.0)) {
break;
}
{ double x_32457 = std::floor((num(w_31846) * 0.54));
for (; ({ double t64075 = x_32457; (t64075 > X_32448); }); (x_32457 = (x_32457 - 1.0))) {
{
double px3_32458 = Jround(((tw_31852 / 2.0) + (x_32457 * kE_31854)));
if (((px3_32458 < W__32447) && less(element(e_32446, ((((py3_32456 * W__32447) + px3_32458) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_32448 = x_32457);
break;
}
}
}
} }
}
} }
(void)(X_32448 = ({ double t64077 = ({ const double t64076 = X_32448; truthy(t64076) ? t64076 : (num(w_31846) * 0.3); }); Jmin(t64077, (num(w_31846) * 0.5)); }));
double H5_32449 = num(({ const Value t64078 = global(NM(39), SITE(39991)); ({ Arr* t64079 = array(1); spread(t64079, top2_32436); const Value t64079r = invoke(t64078, NM(412), SITE(39992), t64079->a, uint32_t(t64079->n)); keep(t64079); t64079r; }); }));
Box* run9_32450 = box(Value(0.0)); Box* best2_32451 = box(Value(0.0)); Box* end_32452 = box(Value(0.0));
(void)({ const Value t64080 = top2_32436; ({ const Value t64081[] = {Value(function(w4010, "", 2, {roof4_32055, Value(H5_32449), Value(reinterpret_cast<uint64_t>(run9_32450), 0), top2_32436, Value(dz_32440), Value(reinterpret_cast<uint64_t>(best2_32451), 0), Value(reinterpret_cast<uint64_t>(end_32452), 0)}, 2))}; invoke(t64080, NM(12), SITE(39993), t64081, uint32_t(1)); }); });
bool covered2_32453 = less(best2_32451->v, Value(70.0), 1); double wide3_32454 = (num(w_31846) * 0.54);
(void)f4006(Value((z0_32438 + 1.0)), (-wide3_32454), wide3_32454, y02_32432, Value(Y12_32433), Value(0.0), tw_31852, kE_31854, S37_31842, sideY_31851, th_31853, TT_31844, V3_31884, len_31848);
(void)f4006(Value((z1_32439 - 1.0)), (-wide3_32454), wide3_32454, y02_32432, Value(Y12_32433), Value(1.0), tw_31852, kE_31854, S37_31842, sideY_31851, th_31853, TT_31844, V3_31884, len_31848);
for (Walk t64082((covered2_32453 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t64082.next();) { Value s2_32461 = t64082.now();
{
double x_32462 = (num(s2_32461) * (X_32448 - 2.0)); Value q2_32463 = listed({listed({Value(x_32462), Value(y02_32432), Value(0.0)}), listed({Value(x_32462), Value(y02_32432), len_31848}), listed({Value(x_32462), Value(Y12_32433), len_31848}), listed({Value(x_32462), Value(Y12_32433), Value(0.0)})});
for (Walk t64083(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t64083.next();) { Value i_32464 = t64083.now();
(void)({ Value t64086 = element(q2_32463, i_32464); Value t64087 = ({ Value t64084 = element(element(q2_32463, i_32464), 2.0); f3932(t64084, element(element(q2_32463, i_32464), 1.0), kS_31850, S37_31842, sideY_31851, TT_31844); }); f3934(t64086, t64087, Value(0.25), 0.0, listed({({ const Value t64085 = s2_32461; truthy(t64085) ? t64085 : Value(1.0); }), Value(0.0), Value(0.0)}), V3_31884, len_31848); });
}
}
}
if (covered2_32453) {
{ double i_32465 = (({ Value t64089 = end_32452->v; (num(t64089) - (num(best2_32451->v) / dz_32440)); }) + 1.0);
for (; ({ double t64090 = i_32465; less(Value(t64090), end_32452->v, 0); }); (i_32465 = (i_32465 + 1.0))) {
{
Value a2_32466 = element(top2_32436, i_32465); Value b_32467 = element(top2_32436, (i_32465 + 1.0)); Value l_32468 = listed({listed({Value((-X_32448)), a2_32466, Value((i_32465 * dz_32440))}), listed({Value(X_32448), a2_32466, Value((i_32465 * dz_32440))}), listed({Value(X_32448), b_32467, Value(((i_32465 * dz_32440) + dz_32440))}), listed({Value((-X_32448)), a2_32466, Value((i_32465 * dz_32440))}), listed({Value(X_32448), b_32467, Value(((i_32465 * dz_32440) + dz_32440))}), listed({Value((-X_32448)), b_32467, Value(((i_32465 * dz_32440) + dz_32440))})});
for (Walk t64091(l_32468); t64091.next();) { Value p_32469 = t64091.now();
(void)({ Value t64093 = ({ Value t64092 = element(p_32469, 2.0); f3932(t64092, Value((num(element(p_32469, 1.0)) - 2.5)), kS_31850, S37_31842, sideY_31851, TT_31844); }); f3934(p_32469, t64093, Value(0.25), 0.0, listed({Value(0.0), Value(1.0), Value(0.0)}), V3_31884, len_31848); });
}
}
} }
}
}
}
}
}
Value shine3_32081 = listed({Value((18.0 / S37_31842)), Value(((S37_31842 - 6.0) / TT_31844))}); Value rod2_32082 = listed({Value((32.0 / S37_31842)), Value(((S37_31842 - 6.0) / TT_31844))}); Value out__32083 = Value(function(w4011, "out_", 4, {}, 2)); Value back4_32085 = Value(function(w4015, "back4", 1, {Value(tw_31852), Value(kE_31854), Value(S37_31842), Value(sideY_31851), Value(th_31853), Value(TT_31844)}, 2));
for (Walk t64094(({ const Value t64095 = get(E2_31837, NM(857), SITE(39994)); truthy(t64095) ? t64095 : Value(array()); })); t64094.next();) { Value g_32487 = t64094.now();
for (Walk t64096((truthy(get(g_32487, NM(826), SITE(39995))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t64096.next();) { Value s2_32488 = t64096.now();
{
Value k_32489 = ({ const Value t64097 = get(g_32487, NM(88), SITE(39996)); !t64097.none() ? t64097 : Value(1.0); }); Value R3_32490 = ({ const Value t64098 = get(g_32487, NM(6), SITE(39997)); ({ const Value t64099[] = {Value(function(w4016, "", 1, {s2_32488}, 2))}; invoke(t64098, NM(41), SITE(39998), t64099, uint32_t(1)); }); });
{ double i_32496 = 0.0;
for (; ({ double t64101 = i_32496; (t64101 < (num(lengthOf(R3_32490, SITE(39999))) - 1.0)); }); (i_32496 = (i_32496 + 1.0))) {
for (Walk t64102(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_32488, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_32488))), Value(0.0), Value(0.0)})})})); t64102.next();) { const Value t64103 = listOf(t64102.now()); Value a2_32497 = element(t64103, 0.0); Value b_32498 = element(t64103, 1.0); Value n4_32499 = element(t64103, 2.0);
{
Value q2_32500 = listed({element(element(R3_32490, i_32496), a2_32497), element(element(R3_32490, i_32496), b_32498), element(element(R3_32490, (i_32496 + 1.0)), b_32498), element(element(R3_32490, (i_32496 + 1.0)), a2_32497)}); double u_32501 = ({ Value t64104 = element(element(q2_32500, 3.0), 2.0); (num(t64104) - num(element(element(q2_32500, 0.0), 2.0))); }); double y_32502 = ({ Value t64105 = element(element(q2_32500, 3.0), 1.0); (num(t64105) - num(element(element(q2_32500, 0.0), 1.0))); });
if (truthy(({ const Value t64106 = get(g_32487, NM(660), SITE(40000)); !truthy(t64106) ? t64106 : Value(!truthy(a2_32497)); }))) {
(void)f4014(q2_32500, Value(0.0), n4_32499, back4_32085, 1.0, out__32083, shine3_32081, V3_31884, len_31848);
} else {
(void)({ Value t64111 = (truthy(get(g_32487, NM(228), SITE(40001))) ? Value(0.25) : k_32489); Value t64112 = (truthy(get(g_32487, NM(228), SITE(40003))) ? ({ const Value t64107 = n4_32499; ({ const Value t64108[] = {Value(function(w4017, "", 1, {}, 2))}; invoke(t64107, NM(41), SITE(40002), t64108, uint32_t(1)); }); }) : (truthy(element(n4_32499, 2.0)) ? ({ const Value t64109[] = {listed({Value(0.0), Value(((-u_32501) * num(element(n4_32499, 2.0)))), Value((y_32502 * num(element(n4_32499, 2.0))))})}; call(G.norm_3198, undefined, t64109, uint32_t(1)); }) : n4_32499)); f4014(q2_32500, t64111, t64112, ({ const Value t64110 = get(g_32487, NM(228), SITE(40004)); !truthy(t64110) ? t64110 : Value(function(w4018, "", 0, {rod2_32082}, 2)); }), MISSING, out__32083, shine3_32081, V3_31884, len_31848); });
}
}
}
} }
(void)({ Value t64116 = ({ const Value t64113 = R3_32490; ({ const Value t64114[] = {Value((-1.0))}; invoke(t64113, NM(6), SITE(40005), t64114, uint32_t(1)); }); }); Value t64117 = (truthy(get(g_32487, NM(228), SITE(40006))) ? Value(0.25) : k_32489); Value t64118 = listed({Value(0.0), Value((truthy(get(g_32487, NM(228), SITE(40007))) ? 0.001 : 1.0)), Value(0.0)}); f4014(t64116, t64117, t64118, ({ const Value t64115 = get(g_32487, NM(228), SITE(40008)); !truthy(t64115) ? t64115 : Value(function(w4019, "", 0, {rod2_32082}, 2)); }), MISSING, out__32083, shine3_32081, V3_31884, len_31848); });
}
}
}
if (truthy(get(E2_31837, NM(1699), SITE(40009)))) {
{
Value M__32504 = ({ Obj* t64119 = object(3); t64119->put(NM(32), Value(20.0)); t64119->put(NM(103), Value(13.0)); copyInto(t64119, get(E2_31837, NM(1699), SITE(40010))); Value{t64119}; });
(void)({ const Value t64121 = M__32504; Value t64120 = get(t64121, NM(0), SITE(40011)); if (t64120.none()) { t64120 = Value((({ double t64125 = ({ Value t64124 = f3937(Value(({ Value t64122 = get(M__32504, NM(33), SITE(40013)); (num(t64122) - (num(get(M__32504, NM(103), SITE(40014))) * 0.3)); })), E2_31837); (num(t64124) * num(({ const Value t64123[] = {get(E2_31837, NM(560), SITE(40015)), Value((num(get(M__32504, NM(298), SITE(40016))) / num(len_31848)))}; call(G.line4_3197, undefined, t64123, uint32_t(2)); }))); }); (t64125 + (num(get(M__32504, NM(32), SITE(40017))) / 2.0)); }) + 2.0)); set(t64121, NM(0), t64120, SITE(40012)); } t64120; });
double N8_32505 = 14.0; Value own9_32506 = ({ const Value t64126 = get(M__32504, NM(127), SITE(40018)); !truthy(t64126) ? t64126 : listed({Value((45.0 / S37_31842)), Value(((S37_31842 - 6.0) / TT_31844))}); }); Value k_32507 = (truthy(own9_32506) ? Value(5.0) : ({ const Value t64127 = get(M__32504, NM(88), SITE(40019)); !t64127.none() ? t64127 : Value(1.0); })); Value d_32508 = ({ const Value t64128 = get(M__32504, NM(285), SITE(40020)); truthy(t64128) ? t64128 : Value(9.0); }); Value foot7_32509 = ({ const Value t64130 = get(M__32504, NM(335), SITE(40021)); !t64130.none() ? t64130 : Value(({ Value t64129 = get(M__32504, NM(33), SITE(40022)); (num(t64129) - (num(get(M__32504, NM(103), SITE(40023))) * 0.3)); })); }); Value rim4_32510 = Value(function(w4020, "rim4", 3, {Value(N8_32505), M__32504}, 2)); double in__32511 = (({ Value t64132 = f3937(foot7_32509, E2_31837); (num(t64132) * num(({ const Value t64131[] = {get(E2_31837, NM(560), SITE(40024)), Value((num(get(M__32504, NM(298), SITE(40025))) / num(len_31848)))}; call(G.line4_3197, undefined, t64131, uint32_t(2)); }))); }) - 3.0);
for (Walk t64133(listed({Value(1.0), Value((-1.0))})); t64133.next();) { Value s2_32520 = t64133.now();
{
Value m4_32521 = Value(function(w4022, "m4", 1, {s2_32520}, 2)); Value L2_32522 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_32508) * 0.35))}), listed({Value(0.86), Value((num(d_32508) * 0.75))}), listed({Value(0.55), d_32508})});
{ double t_32526 = 0.0;
for (; (t_32526 < N8_32505); (t_32526 = (t_32526 + 1.0))) {
{

{ double i_32530 = 0.0;
for (; (i_32530 < 3.0); (i_32530 = (i_32530 + 1.0))) {
{
Value l_32531 = listed({listed({Value(t_32526), Value(i_32530)}), listed({Value((t_32526 + 1.0)), Value(i_32530)}), listed({Value((t_32526 + 1.0)), Value((i_32530 + 1.0))}), listed({Value(t_32526), Value((i_32530 + 1.0))})}); Value q2_32532 = ({ const Value t64136 = l_32531; ({ const Value t64137[] = {Value(function(w4024, "", 1, {m4_32521, rim4_32510, L2_32522, s2_32520}, 2))}; invoke(t64136, NM(41), SITE(40026), t64137, uint32_t(1)); }); }); Value ns_32533 = ({ const Value t64138 = l_32531; ({ const Value t64139[] = {Value(function(w4025, "", 1, {s2_32520, Value(N8_32505)}, 2))}; invoke(t64138, NM(41), SITE(40027), t64139, uint32_t(1)); }); });
for (Walk t64140((truthy(({ const Value t64141[] = {element(q2_32532, 0.0), element(q2_32532, 1.0), element(q2_32532, 2.0), ({ double t64142 = (t_32526 + 0.5); f4023(Value(t64142), Value(i_32530), s2_32520, N8_32505); })}; call(out__32083, undefined, t64141, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t64140.next();) { Value e_32538 = t64140.now();
(void)({ Value t64144 = element(q2_32532, e_32538); Value t64145 = (equal(k_32507, Value(5.0)) ? ({ const Value t64143 = own9_32506; truthy(t64143) ? t64143 : shine3_32081; }) : listed({Value(0.0), Value(0.0)})); Value t64146 = (equal(k_32507, Value(5.0)) ? Value(0.0) : k_32507); f3934(t64144, t64145, t64146, 0.0, element(ns_32533, e_32538), V3_31884, len_31848); });
}
}
} }
for (Walk t64147(listed({listed({Value(1.0), Value(0.0), k_32507, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w4026, "", 1, {s2_32520, M__32504, Value(S37_31842), Value(TT_31844)}, 2))}), listed({Value(0.55), d_32508, k_32507, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t64147.next();) { const Value t64148 = listOf(t64147.now()); Value f3_32540 = element(t64148, 0.0); Value dz_32541 = element(t64148, 1.0); Value kk_32542 = element(t64148, 2.0); Value n4_32543 = element(t64148, 3.0); Value uv_32544 = element(t64148, 4.0);
{
Value q2_32545 = ({ const Value t64151 = listed({listed({get(M__32504, NM(0), SITE(40028)), get(M__32504, NM(33), SITE(40029)), add(get(M__32504, NM(298), SITE(40030)), dz_32541)}), ({ const Value t64149[] = {f3_32540, dz_32541, Value(t_32526)}; call(rim4_32510, undefined, t64149, uint32_t(3)); }), ({ const Value t64150[] = {f3_32540, dz_32541, Value((t_32526 + 1.0))}; call(rim4_32510, undefined, t64150, uint32_t(3)); })}); ({ const Value t64152[] = {m4_32521}; invoke(t64151, NM(41), SITE(40031), t64152, uint32_t(1)); }); }); Value e_32546 = (equal(f3_32540, Value(0.84)) ? null : Value((equal(f3_32540, Value(1.0)) ? 0.0 : 3.0))); Value ns_32547 = listed({n4_32543, (equal(e_32546, null) ? n4_32543 : f4023(Value(t_32526), e_32546, s2_32520, N8_32505)), (equal(e_32546, null) ? n4_32543 : f4023(Value((t_32526 + 1.0)), e_32546, s2_32520, N8_32505))}); Value w3_32548 = (truthy(({ Arr* t64153 = array(2); spread(t64153, q2_32545); t64153->push(n4_32543); const Value t64153r = call(out__32083, undefined, t64153->a, uint32_t(t64153->n)); keep(t64153); t64153r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t64154(w3_32548); t64154.next();) { Value i_32549 = t64154.now();
(void)({ Value t64157 = element(q2_32545, i_32549); Value t64158 = (truthy(uv_32544) ? ({ const Value t64155[] = {element(q2_32545, i_32549)}; call(uv_32544, undefined, t64155, uint32_t(1)); }) : (equal(kk_32542, Value(5.0)) ? ({ const Value t64156 = own9_32506; truthy(t64156) ? t64156 : shine3_32081; }) : listed({Value(0.0), Value(0.0)}))); Value t64159 = (equal(kk_32542, Value(5.0)) ? Value(0.0) : kk_32542); f3934(t64157, t64158, t64159, 0.0, element(ns_32547, i_32549), V3_31884, len_31848); });
}
}
}
}
} }
double x12_32523 = ({ Value t64160 = get(M__32504, NM(0), SITE(40032)); (num(t64160) - (num(get(M__32504, NM(32), SITE(40033))) * 0.3)); }); Value th__32524 = ({ const Value t64161 = get(M__32504, NM(976), SITE(40034)); truthy(t64161) ? t64161 : Value(3.0); });
if ((x12_32523 > in__32511)) {
(void)({ Value t64162 = listed({f4022(listed({Value(in__32511), foot7_32509, add(get(M__32504, NM(298), SITE(40035)), Value(1.0))}), s2_32520), f4022(listed({Value(x12_32523), foot7_32509, add(get(M__32504, NM(298), SITE(40036)), Value(1.0))}), s2_32520), f4022(listed({Value(x12_32523), add(foot7_32509, th__32524), add(get(M__32504, NM(298), SITE(40037)), Value(1.0))}), s2_32520), f4022(listed({Value(in__32511), add(foot7_32509, th__32524), add(get(M__32504, NM(298), SITE(40038)), Value(1.0))}), s2_32520)}); Value t64163 = (truthy(own9_32506) ? Value(3.0) : k_32507); f4014(t64162, t64163, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__32083, shine3_32081, V3_31884, len_31848); });
(void)({ Value t64166 = listed({f4022(listed({Value(in__32511), add(foot7_32509, th__32524), add(get(M__32504, NM(298), SITE(40039)), Value(1.0))}), s2_32520), f4022(listed({Value(x12_32523), add(foot7_32509, th__32524), add(get(M__32504, NM(298), SITE(40040)), Value(1.0))}), s2_32520), f4022(listed({Value(x12_32523), add(foot7_32509, th__32524), ({ Value t64164 = get(M__32504, NM(298), SITE(40041)); add(t64164, Value((num(d_32508) * 0.7))); })}), s2_32520), f4022(listed({Value(in__32511), add(foot7_32509, th__32524), ({ Value t64165 = get(M__32504, NM(298), SITE(40042)); add(t64165, Value((num(d_32508) * 0.7))); })}), s2_32520)}); Value t64167 = (truthy(own9_32506) ? Value(3.0) : k_32507); f4014(t64166, t64167, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__32083, shine3_32081, V3_31884, len_31848); });
(void)({ Value t64172 = listed({f4022(listed({Value(in__32511), foot7_32509, ({ Value t64168 = get(M__32504, NM(298), SITE(40043)); add(t64168, Value((num(d_32508) * 0.7))); })}), s2_32520), f4022(listed({Value(x12_32523), foot7_32509, ({ Value t64169 = get(M__32504, NM(298), SITE(40044)); add(t64169, Value((num(d_32508) * 0.7))); })}), s2_32520), f4022(listed({Value(x12_32523), add(foot7_32509, th__32524), ({ Value t64170 = get(M__32504, NM(298), SITE(40045)); add(t64170, Value((num(d_32508) * 0.7))); })}), s2_32520), f4022(listed({Value(in__32511), add(foot7_32509, th__32524), ({ Value t64171 = get(M__32504, NM(298), SITE(40046)); add(t64171, Value((num(d_32508) * 0.7))); })}), s2_32520)}); Value t64173 = (truthy(own9_32506) ? Value(3.0) : k_32507); f4014(t64172, t64173, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__32083, shine3_32081, V3_31884, len_31848); });
}
}
}
}
}
for (Walk t64174(({ Arr* t64175 = array(2); t64175->push(get(E2_31837, NM(681), SITE(40047))); spread(t64175, ({ const Value t64176 = get(E2_31837, NM(22), SITE(40048)); truthy(t64176) ? t64176 : Value(array()); })); Value{t64175}; })); t64174.next();) { Value g_32550 = t64174.now();
if (truthy(g_32550)) {
{
const Value t64179 = listOf(({ const Value t64177 = get(g_32550, NM(0), SITE(40049)); ({ const Value t64178[] = {Value(function(w4027, "", 1, {side7_31836}, 2))}; invoke(t64177, NM(41), SITE(40050), t64178, uint32_t(1)); }); })); Value z0_32551 = element(t64179, 0.0); Value z1_32552 = element(t64179, 1.0); double X_32553 = (num(get(g_32550, NM(32), SITE(40051))) / 2.0); Value y02_32554 = get(g_32550, NM(33), SITE(40052)); Value y12_32555 = ({ Value t64180 = get(g_32550, NM(33), SITE(40053)); add(t64180, get(g_32550, NM(89), SITE(40054))); }); Value box10_32556 = listed({listed({listed({Value((-X_32553)), y02_32554, z0_32551}), listed({Value(X_32553), y02_32554, z0_32551}), listed({Value(X_32553), y12_32555, z0_32551}), listed({Value((-X_32553)), y12_32555, z0_32551}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_32553)), y12_32555, z0_32551}), listed({Value(X_32553), y12_32555, z0_32551}), listed({Value(X_32553), y12_32555, z1_32552}), listed({Value((-X_32553)), y12_32555, z1_32552}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_32553), y02_32554, z1_32552}), listed({Value((-X_32553)), y02_32554, z1_32552}), listed({Value((-X_32553)), y12_32555, z1_32552}), listed({Value(X_32553), y12_32555, z1_32552}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_32553), y02_32554, z0_32551}), listed({Value(X_32553), y02_32554, z1_32552}), listed({Value(X_32553), y12_32555, z1_32552}), listed({Value(X_32553), y12_32555, z0_32551}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_32553)), y02_32554, z1_32552}), listed({Value((-X_32553)), y02_32554, z0_32551}), listed({Value((-X_32553)), y12_32555, z0_32551}), listed({Value((-X_32553)), y12_32555, z1_32552}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t64181(box10_32556); t64181.next();) { const Value t64182 = listOf(t64181.now()); Value a2_32558 = element(t64182, 0.0); Value b_32559 = element(t64182, 1.0); Value e_32560 = element(t64182, 2.0); Value d_32561 = element(t64182, 3.0); Value nn_32562 = element(t64182, 4.0); Value how_32563 = element(t64182, 5.0);
for (Walk t64183(listed({a2_32558, b_32559, e_32560, a2_32558, e_32560, d_32561})); t64183.next();) { Value p_32564 = t64183.now();
if (({ Value t64184 = get(g_32550, NM(88), SITE(40055)); !equal(t64184, ({ 0.0; undefined; })); })) {
(void)({ Value t64185 = listed({Value(0.0), Value(0.0)}); f3934(p_32564, t64185, get(g_32550, NM(88), SITE(40056)), 0.0, nn_32562, V3_31884, len_31848); });
} else {
(void)({ Value t64188 = (equal(how_32563, Value(1.0)) ? ({ Value t64186 = element(p_32564, 0.0); f3933(t64186, element(p_32564, 1.0), Value(0.0), tw_31852, kE_31854, S37_31842, sideY_31851, th_31853, TT_31844); }) : (equal(how_32563, Value(2.0)) ? ({ double t64187 = (-num(element(p_32564, 0.0))); f3933(Value(t64187), element(p_32564, 1.0), Value(1.0), tw_31852, kE_31854, S37_31842, sideY_31851, th_31853, TT_31844); }) : listed({Value(0.0), Value(0.0)}))); double t64189 = ((equal(how_32563, Value(1.0)) || equal(how_32563, Value(2.0))) ? 0.0 : 1.0); f3934(p_32564, t64188, Value(t64189), (equal(how_32563, Value(1.0)) ? 1.0 : (equal(how_32563, Value(2.0)) ? 2.0 : 0.0)), nn_32562, V3_31884, len_31848); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t64191 = ({ const Value t64190 = hood_31864->v; !truthy(t64190) ? t64190 : Hd_31865; }); !truthy(t64191) ? t64191 : liftH_31878; }))) {
{
Value m3_32565 = get(hood_31864->v, NM(361), SITE(40057));
(void)(hood_31864->v = made(SHAPE(590), {Value(((-((num(len_31848) / 2.0) - num(m3_32565))) / 100.0)), Value((num(get(hood_31864->v, NM(335), SITE(40058))) / 100.0)), ({ const Value t64192 = get(get(E2_31837, NM(1697), SITE(40059)), NM(107), SITE(40060)); !t64192.none() ? t64192 : Value(0.24); }), ({ const Value t64193 = get(get(E2_31837, NM(1697), SITE(40061)), NM(104), SITE(40062)); truthy(t64193) ? t64193 : Value(0.0); }), ({ const Value t64194 = global(NM(319), SITE(40063)); ({ const Value t64195[] = {made(SHAPE(14), {Value(std::floor(((num(m3_32565) - 2.0) / 5.0)))}), Value(function(w4030, "", 2, {Value(reinterpret_cast<uint64_t>(topH_31880), 0), len_31848, m3_32565, liftH_31878, Ol_31856}, 2))}; invoke(t64194, NM(320), SITE(40064), t64195, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_31864->v)) {
{
double m3_32572 = (num(get(hood_31864->v, NM(361), SITE(40065))) / 100.0); double y02_32573 = f4031(get(hood_31864->v, NM(361), SITE(40066)), len_31848, Ol_31856);
double a2_32575 = 0.34;
while (((a2_32575 > 0.15) && (f4032(a2_32575, m3_32572, y02_32573, hood_31864, len_31848, Ol_31856) > 0.37))) {
(void)(a2_32575 = (a2_32575 - 0.02));
}
while (((a2_32575 < 1.3) && (f4032(a2_32575, m3_32572, y02_32573, hood_31864, len_31848, Ol_31856) < 0.13))) {
(void)(a2_32575 = (a2_32575 + 0.03));
}
(void)(hood_31864->v = made(SHAPE(591), {Value((-((num(len_31848) / 200.0) - m3_32572))), Value(((y02_32573 + a2_32575) - 0.34))}));
}
}
}
if (truthy(({ Value t64197; t64197 = ({ const Value t64198 = get(E2_31837, NM(1701), SITE(40067)); if (t64198.none()) goto L64196; get(t64198, NM(781), SITE(40068)); }); L64196: t64197; }))) {
(void)(hood_31864->v = made(SHAPE(592), {Value((({ Value t64199 = element(get(get(E2_31837, NM(1701), SITE(40069)), NM(781), SITE(40070)), 0.0); (num(t64199) - (num(len_31848) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_31837, NM(1701), SITE(40071)), NM(781), SITE(40072)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t64200 = element(get(get(E2_31837, NM(1701), SITE(40073)), NM(781), SITE(40074)), 2.0); truthy(t64200) ? t64200 : Value(0.0); })) / 100.0))}));
}
Value tex2_31886 = ({ const Value t64201 = gl_31835; ({ const Value t64202[] = {Value(S37_31842), Value(TT_31844)}; invoke(t64201, NM(1291), SITE(40075), t64202, uint32_t(2)); }); });
(void)({ const Value t64203 = gl_31835; ({ const Value t64204[] = {tex2_31886, get(c2_31855, NM(1468), SITE(40076))}; invoke(t64203, NM(74), SITE(40077), t64204, uint32_t(2)); }); });

return made(SHAPE(593), {({ const Value t64205 = gl_31835; ({ const Value t64206[] = {TX(2311), ({ const Value t64207[] = {V3_31884}; construct(global(NM(624), SITE(40078)), t64207, uint32_t(1)); })}; invoke(t64205, NM(1605), SITE(40079), t64206, uint32_t(2)); }); }), tex2_31886, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len_31848) / 100.0)), Value((num(w_31846) / 100.0)), Value((h4_31847 / 100.0)), Value(!!truthy(get(E2_31837, NM(106), SITE(40080)))), hood_31864->v, lid6_31879, ({ const Value t64208 = body3_31838; ({ const Value t64209[] = {Value(function(w4035, "", 1, {}, 2))}; invoke(t64208, NM(41), SITE(40081), t64209, uint32_t(1)); }); }), ({ const Value t64211 = ({ const Value t64210 = trim_31839->v; truthy(t64210) ? t64210 : body3_31838; }); ({ const Value t64212[] = {Value(function(w4036, "", 1, {}, 2))}; invoke(t64211, NM(41), SITE(40082), t64212, uint32_t(1)); }); }), f4033(note2_31859, (num(len_31848) / 200.0)), f4033(notef_31860, ((-num(len_31848)) / 200.0)), ({ const Value t64213 = get(side7_31836, NM(683), SITE(40083)); ({ const Value t64214[] = {Value(function(w4037, "", 1, {len_31848}, 2))}; invoke(t64213, NM(41), SITE(40084), t64214, uint32_t(1)); }); }), Value(function(w4038, "free", 0, {gl_31835, tex2_31886}, 2))});
}
// function 103403
Value w3945(const Call& c) { (void)c;   const double g_32127 = num(c.fn->held_()[0]);  Value t_32128 = c[0]; 
return Value(((-num(t_32128)) / g_32127));
}
// function 103547
Value w3987(const Call& c) { (void)c;   const Value q2_32264 = c.fn->held_()[0]; const Value ring5_32063 = c.fn->held_()[1]; const Value nor_32066 = c.fn->held_()[2];  const Value t64580 = listOf(c[0]); Value a2_32269 = element(t64580, 0.0); Value b_32270 = element(t64580, 1.0); 
return made(SHAPE(574), {({ const Value t64581[] = {element(element(ring5_32063, a2_32269), b_32270)}; call(q2_32264, undefined, t64581, uint32_t(1)); }), ({ const Value t64582[] = {element(element(nor_32066, a2_32269), b_32270)}; call(q2_32264, undefined, t64582, uint32_t(1)); })});
}
// quad 103576
Value f3997(Value q2_32337, Value f3_32338, double k_32339, double md_32340, Value n4_32341, Value V3_31884, Value len_31848) { 
for (Walk t64619(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t64619.next();) { Value i_32342 = t64619.now();
(void)({ Value t64621 = element(q2_32337, i_32342); f3934(t64621, ({ const Value t64620[] = {element(q2_32337, i_32342)}; call(f3_32338, undefined, t64620, uint32_t(1)); }), Value(k_32339), md_32340, n4_32341, V3_31884, len_31848); });
}
return undefined;
}
// function 103582
Value w3999(const Call& c) { (void)c;   const Value p_32325 = c.fn->held_()[0]; const double X_32327 = num(c.fn->held_()[1]); const Value w1_32329 = c.fn->held_()[2]; const double kS_31850 = num(c.fn->held_()[3]); const double S37_31842 = num(c.fn->held_()[4]); const double sideY_31851 = num(c.fn->held_()[5]); const double TT_31844 = num(c.fn->held_()[6]);  Value v_32351 = c[0]; 
return (truthy(get(p_32325, NM(104), SITE(40257))) ? ({ Value t64626 = element(v_32351, 2.0); f3932(t64626, ({ Value t64625 = get(p_32325, NM(104), SITE(40255)); add(t64625, Value(({ double t64624 = ((num(element(v_32351, 0.0)) - X_32327) / num(w1_32329)); (t64624 * num(({ const Value t64623 = get(p_32325, NM(285), SITE(40256)); truthy(t64623) ? t64623 : Value(0.0); }))); }))); }), kS_31850, S37_31842, sideY_31851, TT_31844); }) : listed({Value(0.0), Value(0.0)}));
}
// function 103697
Value w4019(const Call& c) { (void)c;   const Value rod2_32082 = c.fn->held_()[0];   
return rod2_32082;
}
// function 103711
Value w4024(const Call& c) { (void)c;   const Value m4_32521 = c.fn->held_()[0]; const Value rim4_32510 = c.fn->held_()[1]; const Value L2_32522 = c.fn->held_()[2]; const Value s2_32520 = c.fn->held_()[3];  const Value t64676 = listOf(c[0]); Value a2_32534 = element(t64676, 0.0); Value b_32535 = element(t64676, 1.0); 
return f4022(({ Arr* t64677 = array(2); spread(t64677, element(L2_32522, b_32535)); t64677->push(a2_32534); const Value t64677r = call(rim4_32510, undefined, t64677->a, uint32_t(t64677->n)); keep(t64677); t64677r; }), s2_32520);
}
// function 126987
Value w4145(const Call& c) { (void)c;     Value p2_33207 = c[0]; 
(void)({ const Value t66473 = p2_33207; ({ const Value t66474[] = {Value(0.0), Value(0.0), Value(0.06), TX(2424)}; invoke(t66473, NM(133), SITE(41162), t66474, uint32_t(4)); }); });
(void)({ const Value t66475 = p2_33207; ({ const Value t66476[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(2428)}; invoke(t66475, NM(702), SITE(41163), t66476, uint32_t(2)); }); });
{ double e_33208 = 0.0;
for (; (e_33208 < 4.0); (e_33208 = (e_33208 + 1.0))) {
(void)({ const Value t66478 = p2_33207; ({ const Value t66479[] = {listed({listed({Value(((-0.01) + (e_33208 * 0.014))), Value(0.02)}), listed({Value((e_33208 * 0.014)), Value(0.1)})}), TX(2445), Value(0.004)}; invoke(t66478, NM(330), SITE(41164), t66479, uint32_t(3)); }); });
} }
return undefined;
}
// function 130796
Value w4189(const Call& c) { (void)c;     Value v_33552 = c[0]; 
return Value((num(v_33552) * 0.86));
}
// fell 139309
Value f4257(Value s2_33936, Value c2_33937, Value where_33938, Box* stamp3_33828, Box* note2_33821) { Globals& G = *now_; 
Value D9_33939 = ({ Value t67878 = G.DOOMED_159; element(t67878, get(c2_33937, NM(1818), SITE(42091))); });
(void)({ const double t67879 = 0.0; put(c2_33937, get(D9_33939, NM(617), SITE(42092)), Value(t67879)); t67879; });
Value d_33940 = get(get(s2_33936, NM(1815), SITE(42093)), NM(1818), SITE(42094));
if (truthy(d_33940)) {
(void)({ const Value t67880 = global(NM(2), SITE(42095)); ({ const Value t67881[] = {d_33940, made(SHAPE(623), {TX(2573), add(({ const Value t67882[] = {s2_33936}; call(stamp3_33828->v, undefined, t67882, uint32_t(1)); }), Value(1.0))})}; invoke(t67880, NM(542), SITE(42096), t67881, uint32_t(2)); }); });
}
(void)({ const Value t67883[] = {s2_33936, ({ const Value t67884 = element(get(D9_33939, NM(1819), SITE(42097)), where_33938); truthy(t67884) ? t67884 : get(get(D9_33939, NM(1819), SITE(42098)), NM(527), SITE(42099)); }), TX(2574)}; call(note2_33821->v, undefined, t67883, uint32_t(3)); });
return get(D9_33939, NM(1820), SITE(42100));
}
Value w4257(const Call& c) { (void)c; Box* stamp3_33828 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_33821 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f4257(c[0], c[1], c[2], stamp3_33828, note2_33821)); }
// amends 139321
Value f4259(Value s2_33943, Value k_33944, Value id_33945, Box* own8_33829, Box* makeCar2_33843, Box* between6_33832, Box* pick7_33833, Box* worth3_33855, Box* stamp3_33828, Box* note2_33821, Box* carName2_33838, Box* low9_33847) { Globals& G = *now_; 
Value D9_33946 = element(G.DOOMED_159, k_33944); Value lost2_33947 = ({ const Value t67890[] = {s2_33943, id_33945}; call(own8_33829->v, undefined, t67890, uint32_t(2)); }); Value was_33948 = ({ const Value t67894 = ({ Value t67892; t67892 = ({ const Value t67893 = lost2_33947; if (t67893.none()) goto L67891; get(t67893, NM(1099), SITE(42107)); }); L67891: t67892; }); !t67894.none() ? t67894 : Value(0.0); }); Value n3_33949 = ({ const Value t67895[] = {s2_33943, Value(19.0), Value(0.72)}; call(makeCar2_33843->v, undefined, t67895, uint32_t(3)); });
(void)({ const Value t67896 = global(NM(2), SITE(42108)); ({ const Value t67897[] = {n3_33949, made(SHAPE(624), {Value(Jmax(46.0, num(get(n3_33949, NM(1780), SITE(42109))))), Value(Jmax(40.0, num(get(n3_33949, NM(1800), SITE(42110))))), Value(Jmax(30.0, num(get(n3_33949, NM(1808), SITE(42111))))), Value(Jmax(45.0, num(get(n3_33949, NM(1810), SITE(42112))))), Value(Jmin(num(get(n3_33949, NM(31), SITE(42113))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t67898[] = {s2_33943, Value(0.0), Value(600.0)}; call(between6_33832->v, undefined, t67898, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(625), {TX(2568), Value(true), Value(true), Value(0.3)}), made(SHAPE(625), {TX(774), Value(true), Value(true), Value(0.5)}), made(SHAPE(622), {({ const Value t67899[] = {s2_33943, listed({TX(2575), TX(2576), TX(2577)})}; call(pick7_33833->v, undefined, t67899, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(2578)})}; invoke(t67896, NM(542), SITE(42114), t67897, uint32_t(2)); }); });
(void)({ const double t67900 = 290000.0; set(n3_33949, NM(1213), Value(t67900), SITE(42115)); t67900; });
(void)({ Value t67902 = get(n3_33949, NM(1824), SITE(42118)); ({ const double t67901 = Jmax(35.0, num(get(get(n3_33949, NM(1824), SITE(42116)), NM(37), SITE(42117)))); set(t67902, NM(37), Value(t67901), SITE(42119)); t67901; }); });
{ double g_33950 = 0.0;
for (; ((g_33950 < 12.0) && ({ Value t67905 = ({ const Value t67904[] = {n3_33949}; call(worth3_33855->v, undefined, t67904, uint32_t(1)); }); less(t67905, Value((0.85 * num(was_33948))), 1); })); (g_33950 = (g_33950 + 1.0))) {
{
(void)({ const double t67906 = Jmax(32.0, (num(get(n3_33949, NM(31), SITE(42120))) - 4.0)); set(n3_33949, NM(31), Value(t67906), SITE(42121)); t67906; });
(void)({ const Value t67907 = n3_33949; const Value t67909 = get(t67907, NM(1822), SITE(42122)); const Value t67910 = add(t67909, Value(20000.0)); set(t67907, NM(1822), t67910, SITE(42123)); t67910; });
}
} }
(void)({ const Value t67913 = ({ const Value t67911 = get(s2_33943, NM(1371), SITE(42124)); ({ const Value t67912[] = {Value(function(w4260, "", 1, {id_33945}, 2))}; invoke(t67911, NM(4), SITE(42125), t67912, uint32_t(1)); }); }); set(s2_33943, NM(1371), t67913, SITE(42126)); t67913; });
(void)({ const Value t67916 = ({ const Value t67914 = get(s2_33943, NM(1825), SITE(42127)); ({ const Value t67915[] = {Value(function(w4261, "", 1, {id_33945}, 2))}; invoke(t67914, NM(4), SITE(42128), t67915, uint32_t(1)); }); }); set(s2_33943, NM(1825), t67916, SITE(42129)); t67916; });
(void)({ const Value t67917 = get(s2_33943, NM(1371), SITE(42130)); ({ const Value t67918[] = {n3_33949}; invoke(t67917, NM(5), SITE(42131), t67918, uint32_t(1)); }); });
(void)f4294(s2_33943, TX(2579), made(SHAPE(626), {element(get(D9_33946, NM(913), SITE(42132)), 0.0), element(get(D9_33946, NM(913), SITE(42133)), 1.0)}));
(void)({ const Value t67921 = ({ const Value t67920 = get(s2_33943, NM(1815), SITE(42136)); Value t67919 = get(t67920, NM(1826), SITE(42134)); if (!truthy(t67919)) { t67919 = Value(array()); set(t67920, NM(1826), t67919, SITE(42135)); } t67919; }); ({ const Value t67922[] = {made(SHAPE(627), {k_33944, Value(0.0), add(({ const Value t67923[] = {s2_33943}; call(stamp3_33828->v, undefined, t67923, uint32_t(1)); }), Value(3.0))})}; invoke(t67921, NM(5), SITE(42137), t67922, uint32_t(1)); }); });
(void)({ const Value t67924[] = {s2_33943, get(D9_33946, NM(1827), SITE(42138))}; call(note2_33821->v, undefined, t67924, uint32_t(2)); });
(void)({ const Value t67925[] = {s2_33943, glue({TX(2580), ({ const Value t67926[] = {get(D9_33946, NM(31), SITE(42139))}; call(carName2_33838->v, undefined, t67926, uint32_t(1)); }), TX(2581), ({ const Value t67927[] = {element(get(D9_33946, NM(913), SITE(42140)), 0.0)}; call(low9_33847->v, undefined, t67927, uint32_t(1)); }), TX(2582), element(get(D9_33946, NM(913), SITE(42141)), 1.0)})}; call(note2_33821->v, undefined, t67925, uint32_t(2)); });
(void)f4258(s2_33943, k_33944);
return undefined;
}
// function 139055
Value w4298(const Call& c) { (void)c;   const Value c2_34069 = c.fn->held_()[0];  Value x_34070 = c[0]; 
return Value(!truthy(({ const Value t68285 = get(get(c2_34069, NM(564), SITE(42540)), NM(834), SITE(42541)); ({ const Value t68286[] = {get(x_34070, NM(1), SITE(42542))}; invoke(t68285, NM(401), SITE(42543), t68286, uint32_t(1)); }); })));
}
// function 139056
Value w4303(const Call& c) { (void)c;     Value x_34077 = c[0]; 
return get(x_34077, NM(108), SITE(42557));
}
// makeCar 139770
Value f4381(Value s2_34273, Value i_34274, Value wear3_34275) { Globals& G = *now_; if (missing(wear3_34275)) wear3_34275 = Value(0.5); 
Value c2_34276 = element(G.CARS3_4135, i_34274); Value car3_34278 = made(SHAPE(672), {Value(({ const Value t68885 = s2_34273; const double t68887 = num(get(t68885, NM(1), SITE(43067))); const double t68888 = (t68887 + 1.0); set(t68885, NM(1), Value(t68888), SITE(43068)); t68887; })), i_34274, f4382(wear3_34275, s2_34273), f4382(wear3_34275, s2_34273), f4382(wear3_34275, s2_34273), (truthy(get(c2_34276, NM(1807), SITE(43069))) ? f4382(wear3_34275, s2_34273) : Value(100.0)), ({ const Value t68889[] = {Value((100.0 - (num(wear3_34275) * num(({ const Value t68890[] = {s2_34273, Value(20.0), Value(60.0)}; call(G.between5_4130, undefined, t68890, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp28_4120, undefined, t68889, uint32_t(3)); }), made(SHAPE(669), {get(c2_34276, NM(1123), SITE(43070)), ({ const Value t68891[] = {Value((100.0 - (70.0 * f4367(s2_34273)))), Value(8.0), Value(95.0)}; call(G.clamp28_4120, undefined, t68891, uint32_t(3)); })}), Value(array()), Value(array()), Value(9999.0), Value(object()), Value(1.0), Value(object()), Value(0.0), null, Value(array()), Value(0.0)});
if (equal(get(c2_34276, NM(9), SITE(43071)), TX(2795))) {
(void)({ const Value t68892 = made(SHAPE(673), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_34278, NM(1915), t68892, SITE(43072)); t68892; });
}
(void)({ const double t68899 = ({ const double t68898 = (Jround((({ double t68897 = ({ Value t68895 = ({ const Value t68894 = element(G.ODO_4199, i_34274); !t68894.none() ? t68894 : Value((9000.0 * num(({ const Value t68893[] = {Value((2026.0 - num(get(c2_34276, NM(510), SITE(43073))))), Value(2.0), Value(18.0)}; call(G.clamp28_4120, undefined, t68893, uint32_t(3)); })))); }); (num(t68895) * (0.65 + (0.7 * num(wear3_34275)))); }); (t68897 * num(({ const Value t68896[] = {s2_34273, Value(0.85), Value(1.15)}; call(G.between5_4130, undefined, t68896, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_34278, NM(1213), Value(t68898), SITE(43074)); t68898; }); set(car3_34278, NM(1822), Value(t68899), SITE(43075)); t68899; });
(void)({ const double t68900 = 0.0; set(car3_34278, NM(1863), Value(t68900), SITE(43076)); t68900; });
for (Walk t68901(({ const Value t68902[] = {s2_34273, ({ const Value t68903[] = {i_34274}; call(G.canHave_4156, undefined, t68903, uint32_t(1)); })}; call(G.shuffle_4132, undefined, t68902, uint32_t(2)); })); t68901.next();) { Value f3_34279 = t68901.now();
if (truthy(({ const bool t68905 = less(lengthOf(get(car3_34278, NM(1801), SITE(43077)), SITE(43078)), Value(3.0), 0); !t68905 ? Value(t68905) : ({ const Value t68904[] = {s2_34273, Value((0.1 + (0.16 * num(wear3_34275))))}; call(G.hit_4131, undefined, t68904, uint32_t(2)); }); }))) {
{
(void)({ const Value t68906 = get(car3_34278, NM(1801), SITE(43079)); ({ const Value t68907[] = {made(SHAPE(622), {f3_34279, Value(false)})}; invoke(t68906, NM(5), SITE(43080), t68907, uint32_t(1)); }); });
if (equal(f3_34279, TX(2568))) {
(void)({ const double t68908 = Jmin(num(get(car3_34278, NM(1808), SITE(43081))), 18.0); set(car3_34278, NM(1808), Value(t68908), SITE(43082)); t68908; });
}
if (equal(f3_34279, TX(1233))) {
(void)({ const double t68909 = Jmin(num(get(car3_34278, NM(1810), SITE(43083))), 24.0); set(car3_34278, NM(1810), Value(t68909), SITE(43084)); t68909; });
}
if (equal(f3_34279, TX(2796))) {
(void)({ const double t68910 = Jmin(num(get(car3_34278, NM(1780), SITE(43085))), 40.0); set(car3_34278, NM(1780), Value(t68910), SITE(43086)); t68910; });
}
}
}
}
for (Walk t68911(listed({TX(1121), TX(2547), TX(2548), TX(2546), TX(1457)})); t68911.next();) { Value k_34280 = t68911.now();
(void)({ const double t68912 = Jround(num(element(car3_34278, k_34280))); put(car3_34278, k_34280, Value(t68912)); t68912; });
}
(void)({ Value t68914 = get(car3_34278, NM(1824), SITE(43089)); ({ const double t68913 = Jround(num(get(get(car3_34278, NM(1824), SITE(43087)), NM(37), SITE(43088)))); set(t68914, NM(37), Value(t68913), SITE(43090)); t68913; }); });
(void)({ const Value t68917 = ({ const Value t68915[] = {({ const Value t68916 = get(s2_34273, NM(296), SITE(43091)); truthy(t68916) ? t68916 : Value(1.0); }), i_34274, get(car3_34278, NM(1), SITE(43092))}; call(G.coatFor_4203, undefined, t68915, uint32_t(3)); }); set(car3_34278, NM(999), t68917, SITE(43093)); t68917; });
return car3_34278;
}
Value w4381(const Call& c) { (void)c;  return Value(f4381(c[0], c[1], c[2])); }
// on13 139870
Value f4387(Value k_34311, Value mine4_34302, Value car3_34299, Value out7_34306) { 
if (truthy(({ const Value t69014 = mine4_34302; !truthy(t69014) ? t69014 : Value(!truthy(element(get(car3_34299, NM(1915), SITE(43172)), k_34311))); }))) {
(void)({ const Value t69015 = out7_34306; ({ const Value t69016[] = {k_34311}; invoke(t69015, NM(5), SITE(43173), t69016, uint32_t(1)); }); });
}
return undefined;
}
// function 141807
Value w4515(const Call& c) { (void)c;   const Value car3_34765 = c.fn->held_()[0];  Value x_34780 = c[0]; 
return Value(!equal(x_34780, car3_34765));
}
// x 141830
Value f4518(Value v_34795) { Globals& G = *now_; 
return (looseEqual(v_34795, null) ? TX(3155) : ({ const Value t70800[] = {v_34795, Value(3.0)}; call(G.sec4_4126, undefined, t70800, uint32_t(2)); }));
}
// at 144179
Value w4733(const Call& c) { (void)c;   const Value at11_35509 = c.fn->held_()[0]; const Value a2_35507 = c.fn->held_()[1]; const Value c2_35493 = c.fn->held_()[2]; const double T1_35508 = num(c.fn->held_()[3]); const Value y02_35503 = c.fn->held_()[4]; const double y12_35504 = num(c.fn->held_()[5]); const bool swap3_35499 = truthy(c.fn->held_()[6]); const Value X_35502 = c.fn->held_()[7]; const double end_35505 = num(c.fn->held_()[8]); const double mx_35506 = num(c.fn->held_()[9]); const Value up6_35501 = c.fn->held_()[10]; const Value i1_35497 = c.fn->held_()[11]; const Value i2_35498 = c.fn->held_()[12];  Value t_35525 = c[0]; 
if (less(t_35525, Value(8.7), 0)) {
return f4726(t_35525, T1_35508, y02_35503, y12_35504, swap3_35499, X_35502, end_35505, c2_35493, mx_35506, up6_35501, i1_35497, i2_35498);
}
Value q2_35526 = ({ const Value t72788 = a2_35507; ({ const Value t72789[] = {t_35525}; invoke(t72788, NM(6), SITE(46470), t72789, uint32_t(1)); }); });
for (Walk t72790(get(q2_35526, NM(2050), SITE(46471))); t72790.next();) { Value m3_35527 = t72790.now();
if (equal(get(m3_35527, NM(886), SITE(46472)), TX(2701))) {
(void)({ const Value t72791 = get(c2_35493, NM(886), SITE(46473)); set(m3_35527, NM(886), t72791, SITE(46474)); t72791; });
}
}
return q2_35526;
}
// function 144242
Value w4736(const Call& c) { (void)c;     Value q2_35546 = c[0]; 
return listed({get(q2_35546, NM(1), SITE(46484)), q2_35546});
}
// garden2 144725
Value f4771(Value p_35657, double w_35658, double h4_35659, Value s2_35660, Value t_35661) { Globals& G = *now_; 
Value d_35662 = ({ const Value t73170[] = {({ const Value t73171 = get(s2_35660, NM(292), SITE(46660)); !t73171.none() ? t73171 : Value(14.0); })}; call(G.dayOf4_4356, undefined, t73170, uint32_t(1)); }); Value wet6_35663 = ({ const Value t73172 = get(s2_35660, NM(603), SITE(46661)); truthy(t73172) ? t73172 : Value(0.0); }); Value up6_35665 = ({ const Value t73173[] = {({ const Value t73174[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_35662}; call(G.mixc10_4457, undefined, t73174, uint32_t(3)); }), ({ const Value t73175 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t73176[] = {Value(function(w4774, "", 1, {d_35662}, 2))}; invoke(t73175, NM(41), SITE(46662), t73176, uint32_t(1)); }); }), Value((truthy(wet6_35663) ? 0.7 : 0.0))}; call(G.mixc10_4457, undefined, t73173, uint32_t(3)); }); Value lo_35666 = ({ const Value t73177[] = {({ const Value t73178[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_35662}; call(G.mixc10_4457, undefined, t73178, uint32_t(3)); }), ({ const Value t73179 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t73180[] = {Value(function(w4775, "", 1, {d_35662}, 2))}; invoke(t73179, NM(41), SITE(46663), t73180, uint32_t(1)); }); }), Value((truthy(wet6_35663) ? 0.7 : 0.0))}; call(G.mixc10_4457, undefined, t73177, uint32_t(3)); }); Value z_35667 = get(s2_35660, NM(1317), SITE(46664));
(void)({ const Value t73181 = p_35657; ({ const Value t73182[] = {Value(0.0), Value(0.0), Value(w_35658), Value(h4_35659), Value(function(w4776, "", 1, {Value(w_35658), Value(h4_35659), lo_35666, up6_35665, wet6_35663, z_35667, t_35661, s2_35660, d_35662}, 2))}; invoke(t73181, NM(414), SITE(46665), t73182, uint32_t(5)); }); });
for (Walk t73183(listed({Value(1.0), Value(2.0)})); t73183.next();) { Value a2_35695 = t73183.now();
(void)({ const Value t73184 = p_35657; ({ const Value t73185[] = {Value((((w_35658 * num(a2_35695)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_35659), TX(3740), Value(0.0)}; invoke(t73184, NM(313), SITE(46666), t73185, uint32_t(6)); }); });
}
for (Walk t73186(listed({Value(1.0), Value(2.0), Value(3.0)})); t73186.next();) { Value b_35696 = t73186.now();
(void)({ const Value t73187 = p_35657; ({ const Value t73188[] = {Value(0.0), Value(({ double t73189 = ((h4_35659 * num(b_35696)) / 4.0); (t73189 - (equal(b_35696, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_35658), Value((equal(b_35696, Value(2.0)) ? 0.04 : 0.022)), TX(3740), Value(0.0)}; invoke(t73187, NM(313), SITE(46667), t73188, uint32_t(6)); }); });
}
(void)({ const Value t73190 = p_35657; ({ const Value t73191[] = {listed({listed({Value(0.05), Value((h4_35659 * 0.95))}), listed({Value(0.16), Value((h4_35659 * 0.6))})}), TX(3767), Value(0.04)}; invoke(t73190, NM(330), SITE(46668), t73191, uint32_t(3)); }); });
return undefined;
}
// function 144972
Value w4786(const Call& c) { (void)c;     Value p2_35716 = c[0]; 
(void)({ const Value t73301 = p2_35716; ({ const Value t73302[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(3784)}; invoke(t73301, NM(313), SITE(46742), t73302, uint32_t(5)); }); });
(void)({ const Value t73303 = p2_35716; ({ const Value t73304[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(3785), Value(0.006)}; invoke(t73303, NM(330), SITE(46743), t73304, uint32_t(3)); }); });
(void)({ const Value t73305 = p2_35716; ({ const Value t73306[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(3778), Value(0.0)}; invoke(t73305, NM(313), SITE(46744), t73306, uint32_t(6)); }); });
(void)({ const Value t73307 = p2_35716; ({ const Value t73308[] = {TX(3786), Value(0.11), Value(0.02), Value(0.017), TX(3710)}; invoke(t73307, NM(89), SITE(46745), t73308, uint32_t(5)); }); });
return undefined;
}
// function 146202
Value w4879(const Call& c) { (void)c;     Value p2_36050 = c[0]; 
(void)({ const Value t74391 = p2_36050; ({ const Value t74392[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(3958)}; invoke(t74391, NM(313), SITE(47303), t74392, uint32_t(5)); }); });
(void)({ const Value t74393 = p2_36050; ({ const Value t74394[] = {TX(3959), Value(0.15), Value(0.11), Value(0.07), TX(3928)}; invoke(t74393, NM(89), SITE(47304), t74394, uint32_t(5)); }); });
(void)({ const Value t74395 = p2_36050; ({ const Value t74396[] = {TX(3960), Value(0.15), Value(0.05), Value(0.05), TX(3928)}; invoke(t74395, NM(89), SITE(47305), t74396, uint32_t(5)); }); });
return undefined;
}
// function 146346
Value w4914(const Call& c) { (void)c;     Value p2_36105 = c[0]; 
(void)({ const Value t74610 = p2_36105; ({ const Value t74611[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(3999), Value(1.0), Value(0.004)}; invoke(t74610, NM(313), SITE(47409), t74611, uint32_t(7)); }); });
(void)({ const Value t74612 = p2_36105; ({ const Value t74613[] = {TX(4023), Value(0.15), Value(0.125), Value(0.05), TX(3534)}; invoke(t74612, NM(89), SITE(47410), t74613, uint32_t(5)); }); });
(void)({ const Value t74614 = p2_36105; ({ const Value t74615[] = {TX(4024), Value(0.15), Value(0.07), Value(0.04), TX(3534)}; invoke(t74614, NM(89), SITE(47411), t74615, uint32_t(5)); }); });
(void)({ const Value t74616 = p2_36105; ({ const Value t74617[] = {TX(4025), Value(0.15), Value(0.02), Value(0.046), TX(3619)}; invoke(t74616, NM(89), SITE(47412), t74617, uint32_t(5)); }); });
return undefined;
}
// function 146561
Value w4919(const Call& c) { (void)c;     Value p2_36128 = c[0]; 
(void)({ const Value t74655 = listed({listed({Value(0.5), TX(4033)}), listed({Value(0.62), TX(4034)}), listed({Value(0.71), TX(4035)}), listed({Value(0.7), TX(4036)})}); ({ const Value t74656[] = {Value(function(w4920, "", 1, {p2_36128}, 2))}; invoke(t74655, NM(12), SITE(47457), t74656, uint32_t(1)); }); });
(void)({ const Value t74657 = p2_36128; ({ const Value t74658[] = {TX(4037), Value(0.0), Value(0.84), Value(0.045), TX(3956), TX(35)}; invoke(t74657, NM(89), SITE(47458), t74658, uint32_t(6)); }); });
return undefined;
}
// view 147618
Value w5014(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36413 = c.fn->held_()[0]; const double mid6_36417 = num(c.fn->held_()[1]);  Value t_36421 = c[0]; 
return (truthy(({ const Value t75330[] = {t_36421, Value(8.6), Value(10.6)}; call(G.on6_4557, undefined, t75330, uint32_t(3)); })) ? listed({add(get(G14_36413, NM(646), SITE(47835)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid6_36417), Value(1.1), ({ const Value t75328[] = {Value(1.2), Value(1.32), ({ const Value t75329[] = {t_36421, Value(4.0), Value(5.4)}; call(G.S19_4556, undefined, t75329, uint32_t(3)); })}; call(G.mix24_4551, undefined, t75328, uint32_t(3)); })}));
}
// function 147625
Value w5017(const Call& c) { (void)c;   const Value G14_36413 = c.fn->held_()[0];  Value q2_36430 = c[0]; 
return Value(function(w5018, "", 1, {G14_36413}, 2));
}
// push 147757
Value f5071(Value t_36585, double hit2_36579) { Globals& G = *now_; 
return (less(t_36585, Value(hit2_36579), 0) ? Value(0.0) : ({ const Value t75605[] = {Value(((f5070(t_36585, hit2_36579) * 1.6) + 0.05))}; call(G.clamp37_4552, undefined, t75605, uint32_t(1)); }));
}
// view 147852
Value w5098(const Call& c) { Globals& G = *now_; (void)c;   const double c1_36663 = num(c.fn->held_()[0]); const double c22_36664 = num(c.fn->held_()[1]); const Value v_36659 = c.fn->held_()[2]; const Value m3_36661 = c.fn->held_()[3]; const Value G14_36658 = c.fn->held_()[4]; const Value P14_36657 = c.fn->held_()[5];  Value t_36668 = c[0]; 
return (truthy(({ const Value t75760[] = {t_36668, Value(c1_36663), Value(c22_36664)}; call(G.on6_4557, undefined, t75760, uint32_t(3)); })) ? (truthy(v_36659) ? listed({add(element(m3_36661, 0.0), Value(0.05)), element(m3_36661, 1.0), Value(5.2)}) : listed({add(get(G14_36658, NM(127), SITE(48131)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P14_36657, NM(127), SITE(48132)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// function 148168
Value w5151(const Call& c) { (void)c;   const double R3_36911 = num(c.fn->held_()[0]);  Value p2_36923 = c[0]; 
return ({ const Value t76263 = p2_36923; ({ const Value t76264[] = {Value(0.0), Value(R3_36911), Value(0.4)}; invoke(t76263, NM(82), SITE(48449), t76264, uint32_t(3)); }); });
}
// patch3 148402
Value f5211(Value c2_37120) { Globals& G = *now_; 
if (truthy(({ const Value t76580 = ({ const Value t76577 = G.NOSTEEL_4624; ({ const Value t76578[] = {({ const Value t76579[] = {get(get(c2_37120, NM(540), SITE(48619)), NM(302), SITE(48620))}; call(G.bodyOf_155, undefined, t76579, uint32_t(1)); })}; invoke(t76577, NM(10), SITE(48621), t76578, uint32_t(1)); }); }); truthy(t76580) ? t76580 : get(get(c2_37120, NM(540), SITE(48622)), NM(1148), SITE(48623)); }))) {
return f5208(c2_37120);
}
const Value t76581 = c2_37120; needObject(t76581); Value G14_37121 = get(t76581, NM(540), SITE(48624)); Value wx_37122 = add(get(G14_37121, NM(127), SITE(48625)), Value(0.1)); Value wy_37123 = add(get(G14_37121, NM(642), SITE(48626)), Value(0.07)); double mx_37124 = (num(wx_37122) - 0.62);
return made(SHAPE(758), {TX(472), listed({wx_37122, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_37120, NM(886), SITE(48627)), TX(472)})}), listed({listed({Value(0.5), TX(1892), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(1892), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4238), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w5212, "at", 1, {wx_37122, c2_37120, Value(mx_37124), wy_37123}, 0))});
}
Value w5211(const Call& c) { (void)c;  return Value(f5211(c[0])); }
// at 148421
Value w5216(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37137 = c.fn->held_()[0]; const bool mix__37141 = truthy(c.fn->held_()[1]); const double mx_37140 = num(c.fn->held_()[2]); const Value d_37139 = c.fn->held_()[3]; const Value G14_37138 = c.fn->held_()[4];  Value t_37142 = c[0]; 
Value m3_37143 = ({ Value t76616 = get(c2_37137, NM(886), SITE(48641)); Value t76617 = ((mix__37141 && equal(get(c2_37137, NM(886), SITE(48642)), TX(2707))) ? listed({listed({Value(0.0), Value((mx_37140 + (num(d_37139) * 0.25))), TX(208), made(SHAPE(94), {TX(241)})})}) : listed({listed({Value(0.0), Value(mx_37140), TX(4075), made(SHAPE(94), {(mix__37141 ? TX(1137) : TX(4244))})}), listed({Value(2.2), Value(mx_37140), (mix__37141 ? TX(1121) : TX(999))}), listed({Value(3.1), Value(mx_37140), TX(3792)})})); f4697(t_37142, t76616, t76617, made(SHAPE(173), {Value((-num(d_37139)))})); });
if (equal(get(m3_37143, NM(94), SITE(48643)), TX(4075))) {
(void)({ double t76618 = (mx_37140 - (num(d_37139) * 0.5)); f4698(m3_37143, Value(t76618), get(G14_37138, NM(2040), SITE(48644)), undefined); });
}
if (equal(get(m3_37143, NM(10), SITE(48645)), TX(241))) {
{
(void)f4698(m3_37143, Value((mx_37140 - (num(d_37139) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(896), {made(SHAPE(897), {Value(({ Value t76621 = ({ const Value t76619[] = {t_37142, Value(0.06), Value(0.4)}; call(G.S21_4614, undefined, t76619, uint32_t(3)); }); (num(t76621) * (1.0 - num(({ const Value t76620[] = {t_37142, Value(3.3), Value(3.65)}; call(G.S21_4614, undefined, t76620, uint32_t(3)); })))); })), Value((mix__37141 ? (0.009 * std::sin((num(t_37142) * 74.0))) : 0.0)), Value(false)}), listed({m3_37143}), (((equal(get(c2_37137, NM(886), SITE(48646)), TX(2707)) && equal(get(G14_37138, NM(9), SITE(48647)), TX(2311))) && !truthy(get(G14_37138, NM(660), SITE(48648)))) ? listed({Value(function(w5217, "", 1, {}, 2))}) : Value(array())), ((mix__37141 && equal(get(c2_37137, NM(886), SITE(48651)), TX(2707))) ? listed({Value((mx_37140 + (num(d_37139) * 0.02))), Value(1.14), get(G14_37138, NM(1805), SITE(48649)), get(G14_37138, NM(2040), SITE(48650))}) : null)});
}
// function 148462
Value w5228(const Call& c) { Globals& G = *now_; (void)c;   const bool old2_37189 = truthy(c.fn->held_()[0]); const Value i1_37174 = c.fn->held_()[1]; const Value i2_37175 = c.fn->held_()[2]; const Value c2_37173 = c.fn->held_()[3]; const Value G14_37176 = c.fn->held_()[4];  Value p2_37200 = c[0]; 
return f4139(p2_37200, (old2_37189 ? i1_37174 : i2_37175), made(SHAPE(792), {Value(0.0), Value(((old2_37189 && equal(get(c2_37173, NM(886), SITE(48693)), TX(2705))) && equal(i1_37174, ({ const Value t76707[] = {get(G14_37176, NM(302), SITE(48694))}; call(G.bodyOf_155, undefined, t76707, uint32_t(1)); }))))}));
}
// sold 150989
Value f5283(Value c2_37475, Value d_37476) { Globals& G = *now_; 
const Value t77207 = c2_37475; needObject(t77207); Value P14_37477 = get(t77207, NM(99), SITE(49078)); Value G14_37478 = get(t77207, NM(540), SITE(49079)); Value a2_37479 = ({ const Value t77208[] = {P14_37477}; call(G.spot4_4710, undefined, t77208, uint32_t(1)); }); bool dealer2_37480 = equal(get(d_37476, NM(886), SITE(49080)), TX(4289)); Value b_37481 = (dealer2_37480 ? TX(4289) : (equal(get(d_37476, NM(886), SITE(49081)), TX(732)) ? TX(4136) : TX(3060))); Value f3_37482 = get(G14_37478, NM(473), SITE(49082)); Value z_37483 = ({ const Value t77209[] = {b_37481, add(a2_37479, Value(0.2))}; construct(G.Way2_4397, t77209, uint32_t(2)); }); Value X_37484 = add(({ Value t77210 = get(f3_37482, NM(0), SITE(49083)); add(t77210, get(f3_37482, NM(313), SITE(49084))); }), Value(0.2));
(void)({ const Value t77217 = ({ const Value t77215 = ({ const Value t77213 = ({ const Value t77211 = z_37483; ({ const Value t77212[] = {Value((-1.0))}; invoke(t77211, NM(117), SITE(49085), t77212, uint32_t(1)); }); }); ({ const Value t77214[] = {TX(773), Value(0.8)}; invoke(t77213, NM(899), SITE(49086), t77214, uint32_t(2)); }); }); ({ const Value t77216[] = {X_37484, Value(1.1)}; invoke(t77215, NM(895), SITE(49087), t77216, uint32_t(2)); }); }); ({ const Value t77218[] = {Value((-1.0))}; invoke(t77217, NM(117), SITE(49088), t77218, uint32_t(1)); }); });
Value kick_37485 = add(get(z_37483, NM(89), SITE(49089)), Value(0.45));
(void)({ const Value t77225 = ({ const Value t77223 = ({ const Value t77221 = ({ const Value t77219 = z_37483; ({ const Value t77220[] = {TX(776), Value(1.1)}; invoke(t77219, NM(899), SITE(49090), t77220, uint32_t(2)); }); }); ({ const Value t77222[] = {(dealer2_37480 ? TX(931) : TX(800)), Value(2.0), (dealer2_37480 ? made(SHAPE(94), {TX(241)}) : Value(object()))}; invoke(t77221, NM(899), SITE(49091), t77222, uint32_t(3)); }); }); ({ const Value t77224[] = {a2_37479, Value(1.2)}; invoke(t77223, NM(895), SITE(49092), t77224, uint32_t(2)); }); }); ({ const Value t77226[] = {Value(1.0)}; invoke(t77225, NM(117), SITE(49093), t77226, uint32_t(1)); }); });
Value t1_37486 = add(get(z_37483, NM(89), SITE(49094)), Value(1.6));
(void)({ const Value t77229 = ({ const Value t77227 = z_37483; ({ const Value t77228[] = {TX(215), Value(1.2)}; invoke(t77227, NM(899), SITE(49095), t77228, uint32_t(2)); }); }); ({ const Value t77230[] = {TX(208), Value(5.4)}; invoke(t77229, NM(899), SITE(49096), t77230, uint32_t(2)); }); });
Value t2_37487 = add(t1_37486, Value(3.4)); bool back4_37488 = equal(get(d_37476, NM(886), SITE(49097)), TX(3613)); Value len0_37489 = get(z_37483, NM(89), SITE(49098));
(void)({ const Value t77236 = ({ const Value t77233 = ({ const Value t77231 = z_37483; ({ const Value t77232[] = {Value((-1.0))}; invoke(t77231, NM(117), SITE(49099), t77232, uint32_t(1)); }); }); ({ const Value t77234[] = {(truthy(({ const Value t77235[] = {G14_37478}; call(G.pushed2_4715, undefined, t77235, uint32_t(1)); })) ? Value((num(get(get(G14_37478, NM(473), SITE(49100)), NM(0), SITE(49101))) - 0.25)) : get(G14_37478, NM(127), SITE(49102))), Value(1.6)}; invoke(t77233, NM(895), SITE(49103), t77234, uint32_t(2)); }); }); ({ const Value t77237[] = {Value(1.0)}; invoke(t77236, NM(85), SITE(49104), t77237, uint32_t(1)); }); });
Value go4_37490 = add(get(z_37483, NM(89), SITE(49105)), Value(0.4)); Value len_37491 = add(go4_37490, Value(3.4)); Value foot7_37492 = ({ const Value t77238[] = {G14_37478}; call(G.pushed2_4715, undefined, t77238, uint32_t(1)); }); bool girls_37493 = (equal(get(d_37476, NM(886), SITE(49106)), TX(732)) && !truthy(foot7_37492)); Value line8_37494 = ({ Value t77239 = made(SHAPE(920), {TX(4290), TX(4291), TX(4292), TX(4293)}); element(t77239, get(d_37476, NM(886), SITE(49107))); });
return made(SHAPE(918), {len_37491, ({ const Value t77240[] = {P14_37477, G14_37478}; call(G.look5_4711, undefined, t77240, uint32_t(2)); }), (girls_37493 ? listed({add(kick_37485, Value(2.2))}) : (truthy(foot7_37492) ? null : listed({add(go4_37490, Value(0.1))}))), Value((truthy(foot7_37492) ? 0.0 : (num(len_37491) - 0.1))), ({ Arr* t77241 = array(2); t77241->push(listed({(back4_37488 ? add(t1_37486, Value(0.9)) : add(kick_37485, Value(0.5))), b_37481, line8_37494})); spread(t77241, (equal(get(d_37476, NM(886), SITE(49108)), TX(732)) ? listed({listed({add(kick_37485, Value(3.6)), TX(732), TX(4294)})}) : (dealer2_37480 ? listed({listed({add(t1_37486, Value(1.2)), b_37481, TX(4295)})}) : Value(array())))); Value{t77241}; }), ({ Arr* t77242 = array(4); t77242->push(listed({kick_37485, TX(4129), Value(0.0), Value(0.6)})); t77242->push(listed({t1_37486, TX(704), Value(2.0), Value(0.7)})); t77242->push(listed({t2_37487, TX(962), Value(0.0), Value(0.7)})); spread(t77242, (truthy(foot7_37492) ? Value(array()) : listed({listed({get(z_37483, NM(89), SITE(49109)), TX(1077), Value(0.0), Value(0.4)})}))); Value{t77242}; }), Value(function(w5284, "at", 1, {G14_37478, go4_37490, z_37483, a2_37479, t1_37486, kick_37485, t2_37487, Value(back4_37488), Value(dealer2_37480), len0_37489, d_37476, f3_37482, Value(girls_37493), foot7_37492, b_37481, P14_37477}, 0))});
}
// function 151035
Value w5298(const Call& c) { (void)c;   const Value n3_37509 = c.fn->held_()[0];  Value c2_37523 = c[0]; 
return Value(!truthy(({ const Value t77334 = get(n3_37509, NM(1371), SITE(49177)); ({ const Value t77335[] = {Value(function(w5299, "", 1, {c2_37523}, 2))}; invoke(t77334, NM(8), SITE(49178), t77335, uint32_t(1)); }); })));
}
// reset 683
Value w5542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t79966 = null; set(self, NM(2241), t79966, SITE(51859)); t79966; });
return undefined;
}
// both 787
Value w5546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_38311 = c[0]; Value k_38312 = c[1]; Value w_38313 = c[2]; Value at11_38314 = c[3]; Value len_38315 = c[4]; Value dt_38316 = c[5]; 
double need3_38317 = ((equal(gap3_38311, null) || !truthy(get(self, NM(84), SITE(52010)))) ? 1.0 : (less(gap3_38311, Value(0.0), 1) ? ({ double t80153 = ((num(w_38313) * (1.0 - num(at11_38314))) - 14.0); (t80153 / Jmax(1.0, (num(gap3_38311) * num(k_38312)))); }) : ({ double t80154 = ((num(w_38313) * num(at11_38314)) - 14.0); (t80154 / Jmax(1.0, ((num(len_38315) - num(gap3_38311)) * num(k_38312)))); }))); Value R3_38318 = ({ const Value t80156 = self; Value t80155 = get(t80156, NM(96), SITE(52011)); if (!truthy(t80155)) { t80155 = made(SHAPE(986), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t80156, NM(96), t80155, SITE(52012)); } t80155; });
if ((need3_38317 < 0.5)) {
(void)({ const bool t80157 = false; set(R3_38318, NM(1424), Value(t80157), SITE(52013)); t80157; });
} else {
if ((need3_38317 > 0.66)) {
(void)({ const bool t80158 = true; set(R3_38318, NM(1424), Value(t80158), SITE(52014)); t80158; });
}
}
double goal_38319 = (((need3_38317 >= 1.0) || !truthy(get(R3_38318, NM(1424), SITE(52015)))) ? 1.0 : Jmax(0.62, need3_38317));
if (((less(Value(goal_38319), get(R3_38318, NM(618), SITE(52016)), 0) || less(Value(goal_38319), add(get(R3_38318, NM(618), SITE(52017)), Value(0.1)), 1)) || ((goal_38319 == 1.0) && ((need3_38317 > 1.12) || !truthy(get(R3_38318, NM(1424), SITE(52018))))))) {
(void)({ const double t80159 = goal_38319; set(R3_38318, NM(618), Value(t80159), SITE(52019)); t80159; });
}
Value to_38320 = get(R3_38318, NM(618), SITE(52020));
if (!truthy(get(self, NM(84), SITE(52021)))) {
{
(void)({ const double t80160 = 1.0; set(get(self, NM(96), SITE(52022)), NM(0), Value(t80160), SITE(52023)); t80160; });
(void)({ const double t80161 = 0.0; set(get(self, NM(96), SITE(52024)), NM(321), Value(t80161), SITE(52025)); t80161; });
}
} else {
(void)({ const Value t80162[] = {get(self, NM(96), SITE(52026)), to_38320, Value(1.8), ({ const Value t80163[] = {dt_38316, Value(0.0), Value(0.1)}; call(G.clamp_24, undefined, t80163, uint32_t(3)); })}; call(G.spring_79, undefined, t80162, uint32_t(4)); });
}
return get(get(self, NM(96), SITE(52027)), NM(0), SITE(52028));
}
// max 2498
Value w5731(const Call& c) { (void)c;      
return Value(14000.0);
}
// back 3259
Value w5791(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_39114 = c.fn->held_()[0]; const Value figured_39129 = c.fn->held_()[1]; const Value U2_39112 = c.fn->held_()[2]; const Value clk2_39101 = c.fn->held_()[3];  Value p_39798 = c[0]; Value S37_39799 = c[1]; Value D9_39800 = c[2]; 
Value W6_39801 = TX(4788); Value G14_39802 = TX(5196); Value x_39803 = get(p_39798, NM(0), SITE(54520));
(void)({ const Value t83565 = p_39798; ({ const Value t83566[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t83567 = p_39798; ({ const Value t83568[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5081), TX(5048)}; invoke(t83567, NM(1040), SITE(54521), t83568, uint32_t(6)); }); })}; invoke(t83565, NM(259), SITE(54522), t83566, uint32_t(6)); }); });
(void)({ const Value t83569 = x_39803; invoke(t83569, NM(54), SITE(54523), nullptr, uint32_t(0)); });
(void)({ const Value t83570 = x_39803; invoke(t83570, NM(148), SITE(54524), nullptr, uint32_t(0)); });
(void)({ const Value t83571 = x_39803; ({ const Value t83572[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t83571, NM(391), SITE(54525), t83572, uint32_t(4)); }); });
(void)({ const Value t83573 = x_39803; invoke(t83573, NM(414), SITE(54526), nullptr, uint32_t(0)); });
{ double i_39810 = 0.0;
for (; (i_39810 < 62.0); (i_39810 = (i_39810 + 1.0))) {
(void)({ const Value t83575 = p_39798; ({ const Value t83576[] = {(truthy(Jmod(i_39810, 2.0)) ? TX(179) : TX(1494)), Value(1.6), Value(((-178.0) + (i_39810 * 5.8))), Value(70.0), Value((((-178.0) + (i_39810 * 5.8)) + 13.0)), Value(98.0)}; invoke(t83575, NM(92), SITE(54527), t83576, uint32_t(6)); }); });
} }
{ double i_39811 = 0.0;
for (; (i_39811 < 62.0); (i_39811 = (i_39811 + 1.0))) {
(void)({ const Value t83578 = p_39798; ({ const Value t83579[] = {TX(3822), Value(1.2), Value(((-165.0) + (i_39811 * 5.8))), Value(70.0), Value(((-178.0) + (i_39811 * 5.8))), Value(98.0)}; invoke(t83578, NM(92), SITE(54528), t83579, uint32_t(6)); }); });
} }
(void)({ const Value t83580 = x_39803; invoke(t83580, NM(61), SITE(54529), nullptr, uint32_t(0)); });
(void)({ const Value t83581 = p_39798; ({ const Value t83582[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5197)}; invoke(t83581, NM(391), SITE(54530), t83582, uint32_t(5)); }); });
(void)({ const Value t83583 = p_39798; ({ const Value t83584[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t83585 = p_39798; ({ const Value t83586[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5198), TX(4984), TX(1541)}; invoke(t83585, NM(1040), SITE(54531), t83586, uint32_t(7)); }); }), TX(4787), Value(1.4)}; invoke(t83583, NM(402), SITE(54532), t83584, uint32_t(5)); }); });
(void)({ const Value t83587 = p_39798; ({ const Value t83588[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(4782), TX(4778), Value(1.2)}; invoke(t83587, NM(402), SITE(54533), t83588, uint32_t(5)); }); });
for (Walk t83589(listed({get(self, NM(97), SITE(54534)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(96), SITE(54535))})); t83589.next();) { const Value t83590 = listOf(t83589.now()); Value X_39812 = element(t83590, 0.0); Value y_39813 = element(t83590, 1.0); Value r4_39814 = element(t83590, 2.0);
{
(void)({ const Value t83591 = p_39798; ({ const Value t83592[] = {X_39812, y_39813, add(r4_39814, Value(7.0)), TX(4778)}; invoke(t83591, NM(130), SITE(54536), t83592, uint32_t(4)); }); });
(void)({ const Value t83593 = p_39798; ({ const Value t83594[] = {X_39812, y_39813, add(r4_39814, Value(6.0)), Value(1.2), TX(4950)}; invoke(t83593, NM(450), SITE(54537), t83594, uint32_t(5)); }); });
(void)({ const Value t83595 = p_39798; ({ const Value t83596[] = {X_39812, y_39813, add(r4_39814, Value(2.0)), TX(4905), TX(5106)}; invoke(t83595, NM(196), SITE(54538), t83596, uint32_t(5)); }); });
}
}
(void)({ const Value t83597 = p_39798; ({ const Value t83598[] = {S37_39799, Value(72.0), made(SHAPE(1020), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W6_39801, W6_39801, G14_39802}), TX(5098)})}; invoke(t83597, NM(2430), SITE(54539), t83598, uint32_t(3)); }); });
(void)({ const Value t83599 = p_39798; ({ const Value t83600[] = {S37_39799, get(S37_39799, NM(278), SITE(54540)), get(S37_39799, NM(412), SITE(54541)), Value(72.5), Value(4.6), TX(5199)}; invoke(t83599, NM(878), SITE(54542), t83600, uint32_t(6)); }); });
(void)({ const Value t83601 = p_39798; ({ const Value t83602[] = {S37_39799, Value(51.0), Value(13.0), W6_39801, made(SHAPE(1021), {SANS3_39114, TX(5129)})}; invoke(t83601, NM(2431), SITE(54543), t83602, uint32_t(5)); }); });
(void)({ const Value t83603 = p_39798; ({ const Value t83604[] = {TX(5200), Value(0.0), Value(33.0), Value(7.4), W6_39801, made(SHAPE(1024), {Value(40.0)})}; invoke(t83603, NM(696), SITE(54544), t83604, uint32_t(6)); }); });
(void)({ const Value t83605 = p_39798; ({ const Value t83606[] = {add(TX(4794), get(S37_39799, NM(2432), SITE(54545))), Value(0.0), Value(42.0), Value(6.8), W6_39801, made(SHAPE(1024), {Value(40.0)})}; invoke(t83605, NM(696), SITE(54546), t83606, uint32_t(6)); }); });
const Value t83607 = listOf(get(self, NM(96), SITE(54547))); Value a2_39804 = element(t83607, 0.0); Value b_39805 = element(t83607, 1.0); Value r_39806 = element(t83607, 2.0);
(void)({ const Value t83608[] = {p_39798, a2_39804, b_39805, add(r_39806, Value(1.0)), Value(200.0), made(SHAPE(1050), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_39114, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_39129, undefined, t83608, uint32_t(6)); });
(void)({ const Value t83609 = p_39798; ({ const Value t83610[] = {get(U2_39112, NM(304), SITE(54548)), a2_39804, add(b_39805, Value(34.0)), Value(6.8), W6_39801, made(SHAPE(1024), {Value(34.0)})}; invoke(t83609, NM(696), SITE(54549), t83610, uint32_t(6)); }); });
const Value t83611 = listOf(get(self, NM(97), SITE(54550))); Value l_39807 = element(t83611, 0.0); Value m3_39808 = element(t83611, 1.0); Value q2_39809 = element(t83611, 2.0);
{ double k_39815 = 0.0;
for (; (k_39815 <= 8.0); (k_39815 = (k_39815 + 1.0))) {
{
Value w_39816 = ({ const Value t83613[] = {Value((218.0 - (9.5 * k_39815)))}; call(clk2_39101, undefined, t83613, uint32_t(1)); }); double c2_39817 = std::cos(num(w_39816)); double s2_39818 = std::sin(num(w_39816)); bool e_39819 = (Jmod(k_39815, 4.0) == 0.0);
(void)({ const Value t83614 = p_39798; ({ const Value t83615[] = {((k_39815 < 1.0) ? TX(5098) : W6_39801), Value((e_39819 ? 2.6 : 1.3)), add(l_39807, Value((c2_39817 * num(q2_39809)))), add(m3_39808, Value((s2_39818 * num(q2_39809)))), add(l_39807, Value((c2_39817 * (num(q2_39809) - (e_39819 ? 9.0 : 6.0))))), add(m3_39808, Value((s2_39818 * (num(q2_39809) - (e_39819 ? 9.0 : 6.0)))))}; invoke(t83614, NM(92), SITE(54551), t83615, uint32_t(6)); }); });
if ((k_39815 == 0.0)) {
(void)({ const Value t83616 = p_39798; ({ const Value t83617[] = {TX(38), add(l_39807, Value((c2_39817 * (num(q2_39809) - 16.0)))), add(m3_39808, Value((s2_39818 * (num(q2_39809) - 16.0)))), Value(7.6), TX(5129), SANS3_39114}; invoke(t83616, NM(2429), SITE(54552), t83617, uint32_t(6)); }); });
}
if ((k_39815 == 8.0)) {
(void)({ const Value t83618 = p_39798; ({ const Value t83619[] = {TX(5201), add(l_39807, Value((c2_39817 * (num(q2_39809) - 17.0)))), add(m3_39808, Value((s2_39818 * (num(q2_39809) - 17.0)))), Value(7.2), W6_39801}; invoke(t83618, NM(696), SITE(54553), t83619, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t83620 = p_39798; ({ const Value t83621[] = {TX(5202), l_39807, add(m3_39808, Value(17.0)), Value(6.8), W6_39801, made(SHAPE(1024), {Value(34.0)})}; invoke(t83620, NM(696), SITE(54554), t83621, uint32_t(6)); }); });
(void)({ const Value t83622 = p_39798; ({ const Value t83623[] = {Value((num(l_39807) - 25.0)), Value((num(m3_39808) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(4804), TX(4946), Value(1.0)}; invoke(t83622, NM(259), SITE(54555), t83623, uint32_t(8)); }); });
return undefined;
}
// live 3664
Value w5825(const Call& c) { (void)c; Value self = c.self;  const Value clamp50_39103 = c.fn->held_()[0]; const Value volt2_39109 = c.fn->held_()[1]; const Value fuel2_39107 = c.fn->held_()[2]; const Value water5_39106 = c.fn->held_()[3]; const Value clk2_39101 = c.fn->held_()[4]; const Value SANS3_39114 = c.fn->held_()[5]; const Value U2_39112 = c.fn->held_()[6];  Value p_40068 = c[0]; Value S37_40069 = c[1]; Value D9_40070 = c[2]; Value v_40071 = c[3]; 
Value t_40072 = get(v_40071, NM(89), SITE(54883)); Value N8_40073 = TX(5294); Value H5_40074 = TX(110);
(void)({ const Value t84216 = listed({({ const Value t84207[] = {Value((num(({ const Value t84208 = get(t_40072, NM(1803), SITE(54884)); truthy(t84208) ? t84208 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp50_39103, undefined, t84207, uint32_t(3)); }), ({ const Value t84209[] = {t_40072}; call(volt2_39109, undefined, t84209, uint32_t(1)); }), ({ const Value t84210[] = {t_40072, D9_40070}; call(fuel2_39107, undefined, t84210, uint32_t(2)); }), ({ const Value t84211[] = {t_40072}; call(water5_39106, undefined, t84211, uint32_t(1)); }), ({ const Value t84212[] = {Value((num(({ const Value t84213 = get(t_40072, NM(2418), SITE(54885)); truthy(t84213) ? t84213 : Value(0.0); })) / 8.0))}; call(clamp50_39103, undefined, t84212, uint32_t(1)); }), ({ const Value t84214[] = {Value(((num(({ const Value t84215 = get(t_40072, NM(2179), SITE(54886)); !t84215.none() ? t84215 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp50_39103, undefined, t84214, uint32_t(1)); })}); ({ const Value t84217[] = {Value(function(w5826, "", 2, {p_40068, clk2_39101, clamp50_39103, N8_40073, H5_40074, self}, 2))}; invoke(t84216, NM(12), SITE(54887), t84217, uint32_t(1)); }); });
(void)({ const Value t84218 = p_40068; ({ const Value t84219[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(4880), TX(5295), Value(0.6)}; invoke(t84218, NM(259), SITE(54888), t84219, uint32_t(8)); }); });
(void)({ const Value t84220 = p_40068; ({ const Value t84221[] = {get(v_40071, NM(876), SITE(54889)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t84222 = v_40071; ({ const Value t84223[] = {TX(5296), TX(5297)}; invoke(t84222, NM(365), SITE(54890), t84223, uint32_t(2)); }); }), ({ Obj* t84224 = object(2); copyInto(t84224, SANS3_39114); t84224->put(NM(2399), Value(24.0)); Value{t84224}; })}; invoke(t84220, NM(2429), SITE(54891), t84221, uint32_t(6)); }); });
(void)({ const Value t84225 = p_40068; ({ const Value t84226[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(4880), TX(5295), Value(0.6)}; invoke(t84225, NM(259), SITE(54892), t84226, uint32_t(8)); }); });
(void)({ const Value t84227 = p_40068; ({ const Value t84228[] = {get(v_40071, NM(57), SITE(54893)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t84229 = v_40071; ({ const Value t84230[] = {TX(5296), TX(5297)}; invoke(t84229, NM(365), SITE(54894), t84230, uint32_t(2)); }); }), ({ Obj* t84231 = object(2); copyInto(t84231, SANS3_39114); t84231->put(NM(2399), Value(12.0)); Value{t84231}; })}; invoke(t84227, NM(2429), SITE(54895), t84228, uint32_t(6)); }); });
for (Walk t84232(listed({listed({Value((-74.0)), ({ const Value t84234[] = {Value(((-90.0) + (270.0 * num(f5696(v_40071, 240.0, clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t84234, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t84235 = p_40068; ({ const Value t84236[] = {S37_40069, get(v_40071, NM(28), SITE(54896))}; invoke(t84235, NM(1361), SITE(54897), t84236, uint32_t(2)); }); })})})); t84232.next();) { const Value t84233 = listOf(t84232.now()); Value X_40080 = element(t84233, 0.0); Value w_40081 = element(t84233, 1.0);
{
(void)({ const Value t84237 = p_40068; ({ const Value t84238[] = {X_40080, Value(8.0), w_40081, TX(4826), Value(44.0), Value(3.0), N8_40073, Value(9.0)}; invoke(t84237, NM(657), SITE(54898), t84238, uint32_t(8)); }); });
(void)({ const Value t84239 = p_40068; ({ const Value t84240[] = {X_40080, Value(8.0), Value(6.4), H5_40074}; invoke(t84239, NM(130), SITE(54899), t84240, uint32_t(4)); }); });
(void)({ const Value t84241 = p_40068; ({ const Value t84242[] = {X_40080, Value(8.0), Value(6.4), Value(0.7), TX(5298)}; invoke(t84241, NM(450), SITE(54900), t84242, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3763
Value w5834(const Call& c) { (void)c;   const Value clk2_39101 = c.fn->held_()[0]; const Value p_40117 = c.fn->held_()[1]; const Value W6_40120 = c.fn->held_()[2];  const Value t84369 = listOf(c[0]); Value X_40126 = element(t84369, 0.0); Value y_40127 = element(t84369, 1.0); Value d_40128 = element(t84369, 2.0); Value a2_40129 = element(t84369, 3.0); Value b_40130 = element(t84369, 4.0); Value i_40131 = c[1]; 
{ double k_40132 = 0.0;
for (; (k_40132 <= 4.0); (k_40132 = (k_40132 + 1.0))) {
{
Value w_40133 = ({ const Value t84371[] = {Value((num(d_40128) * ((-52.0) + (20.0 * k_40132))))}; call(clk2_39101, undefined, t84371, uint32_t(1)); }); double c2_40134 = std::cos(num(w_40133)); double s2_40135 = std::sin(num(w_40133));
(void)({ const Value t84372 = p_40117; ({ const Value t84373[] = {((truthy(i_40131) ? (k_40132 == 4.0) : (k_40132 == 0.0)) ? TX(5098) : W6_40120), Value((truthy(Jmod(k_40132, 2.0)) ? 1.0 : 2.0)), add(X_40126, Value((c2_40134 * 20.5))), add(y_40127, Value((s2_40135 * 20.5))), add(X_40126, Value((c2_40134 * 15.8))), add(y_40127, Value((s2_40135 * 15.8)))}; invoke(t84372, NM(92), SITE(54973), t84373, uint32_t(6)); }); });
}
} }
(void)({ const Value t84374 = p_40117; ({ const Value t84375[] = {a2_40129, Value((num(X_40126) - (num(d_40128) * 11.0))), add(y_40127, Value(6.0)), Value(6.4), W6_40120, made(SHAPE(98), {Value(5.0)})}; invoke(t84374, NM(696), SITE(54974), t84375, uint32_t(6)); }); });
(void)({ const Value t84376 = p_40117; ({ const Value t84377[] = {b_40130, add(X_40126, Value((num(d_40128) * 11.0))), add(y_40127, Value(6.0)), Value(6.4), W6_40120, made(SHAPE(98), {Value(5.0)})}; invoke(t84376, NM(696), SITE(54975), t84377, uint32_t(6)); }); });
return undefined;
}
// W6 4698
double f5883(Value c2_40435, Value r_40419, Value w_40417, Box* h4_40412) { 
return ({ Value t85037 = ((equal(c2_40435, TX(4313)) && less(r_40419, Value(0.5), 1)) ? Value((num(w_40417) * 0.62)) : w_40417); (num(t85037) * num(h4_40412->v)); });
}
// dots 4821
Value w5890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_40390 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_40518 = c[0]; Value px3_40519 = c[1]; Value py2_40520 = c[2]; Value h4_40521 = c[3]; Value on13_40522 = c[4]; Value ghost2_40523 = c[5]; Value t85123 = c[6]; if (t85123.undef()) t85123 = Value(object()); Value o_40524 = t85123; 
Value x_40525 = get(self, NM(0), SITE(55430)); double d_40526 = (num(h4_40521) / 7.0); Value n3_40527 = ({ const Value t85124 = get(o_40524, NM(1555), SITE(55431)); truthy(t85124) ? t85124 : Value(0.0); });
(void)(s2_40518 = Value(toStr(s2_40518)));
if (truthy(n3_40527)) {
(void)(s2_40518 = ({ const Value t85125 = s2_40518; ({ const Value t85126[] = {n3_40527, TX(335)}; invoke(t85125, NM(964), SITE(55432), t85126, uint32_t(2)); }); }));
}
double W6_40528 = (((num(lengthOf(s2_40518, SITE(55433))) * 6.0) * d_40526) - d_40526); double sx_40529 = (truthy(get(o_40524, NM(2399), SITE(55435))) ? Jmin(1.0, (num(get(o_40524, NM(2399), SITE(55434))) / W6_40528)) : 1.0);
(void)({ const Value t85127 = x_40525; invoke(t85127, NM(54), SITE(55436), nullptr, uint32_t(0)); });
(void)({ const Value t85128 = x_40525; ({ const Value t85129[] = {px3_40519, py2_40520}; invoke(t85128, NM(120), SITE(55437), t85129, uint32_t(2)); }); });
(void)({ const Value t85130 = x_40525; ({ const Value t85131[] = {Value(sx_40529), Value(1.0)}; invoke(t85130, NM(122), SITE(55438), t85131, uint32_t(2)); }); });
for (Walk t85132(listed({Value(0.0), Value(1.0)})); t85132.next();) { Value lit6_40531 = t85132.now();
{
Value col_40532 = (truthy(lit6_40531) ? on13_40522 : ghost2_40523);
if (!truthy(col_40532)) {
continue;
}
(void)({ const Value t85133 = col_40532; set(x_40525, NM(49), t85133, SITE(55439)); t85133; });
{ double c2_40533 = 0.0;
for (; ({ double t85135 = c2_40533; less(Value(t85135), lengthOf(s2_40518, SITE(55440)), 0); }); (c2_40533 = (c2_40533 + 1.0))) {
{ double i_40534 = 0.0;
for (; (i_40534 < 7.0); (i_40534 = (i_40534 + 1.0))) {
{
Value m3_40535 = ({ const Value t85137[] = {({ Value t85141 = ({ const Value t85140 = ({ Value t85139 = G.DOT_172; element(t85139, ({ Value t85138 = s2_40518; element(t85138, c2_40533); })); }); truthy(t85140) ? t85140 : element(G.DOT_172, TX(335)); }); element(t85141, i_40534); }), Value(36.0)}; call(global(NM(1083), SITE(55441)), undefined, t85137, uint32_t(2)); });
{ double j_40536 = 0.0;
for (; (j_40536 < 5.0); (j_40536 = (j_40536 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_40535)) >> (u32((4.0 - j_40536)) & 31))) & i32(1.0))), lit6_40531)) {
(void)({ const Value t85143 = x_40525; ({ const Value t85144[] = {Value(((((-W6_40528) / 2.0) + (({ double t85145 = (c2_40533 * 6.0); (t85145 + j_40536); }) * d_40526)) + (d_40526 * 0.07))), Value((({ double t85146 = ((-num(h4_40521)) / 2.0); (t85146 + (i_40534 * d_40526)); }) + (d_40526 * 0.07))), Value((d_40526 * 0.86)), Value((d_40526 * 0.86))}; invoke(t85143, NM(73), SITE(55442), t85144, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_40530 = ({ const Value t85147 = s2_40518; invoke(t85147, NM(1034), SITE(55443), nullptr, uint32_t(0)); });
(void)({ Value t85149; t85149 = ({ const Value t85150 = _Pen_40390->v; const Value t85151 = get(t85150, NM(592), SITE(55444)); if (t85151.none()) goto L85148; ({ const Value t85152[] = {x_40525, q2_40530, Value((((W6_40528 / 2.0) - ((num(lengthOf(q2_40530, SITE(55445))) * 6.0) * d_40526)) + d_40526)), Value(((-num(h4_40521)) / 2.0)), Value((((num(lengthOf(q2_40530, SITE(55446))) * 6.0) * d_40526) - d_40526)), h4_40521}; call(t85151, t85150, t85152, uint32_t(6)); }); }); L85148: t85149; });
(void)({ const Value t85153 = x_40525; invoke(t85153, NM(61), SITE(55447), nullptr, uint32_t(0)); });
return undefined;
}
// live 6762
Value w6076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41465 = c[0]; Value S37_41466 = c[1]; Value D9_41467 = c[2]; Value v_41468 = c[3]; 
Value x_41469 = get(p_41465, NM(0), SITE(57241));
(void)({ const Value t87951 = x_41469; invoke(t87951, NM(54), SITE(57242), nullptr, uint32_t(0)); });
(void)({ const Value t87952 = x_41469; invoke(t87952, NM(148), SITE(57243), nullptr, uint32_t(0)); });
(void)({ const Value t87953 = x_41469; ({ const Value t87954[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t87953, NM(391), SITE(57244), t87954, uint32_t(4)); }); });
(void)({ const Value t87955 = x_41469; invoke(t87955, NM(414), SITE(57245), nullptr, uint32_t(0)); });
(void)({ const Value t87956 = p_41465; ({ const Value t87957[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t87958 = p_41465; ({ const Value t87959[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5876), TX(5125), TX(5877), TX(5125), TX(5876)}; invoke(t87958, NM(1040), SITE(57246), t87959, uint32_t(9)); }); })}; invoke(t87956, NM(391), SITE(57247), t87957, uint32_t(5)); }); });
{ double q2_41470 = 0.0;
for (; ({ double t87962 = q2_41470; less(Value(t87962), add(get(S37_41466, NM(412), SITE(57249)), Value(1.0)), 2); }); (void)(q2_41470 = ({ double t87960 = q2_41470; (t87960 + (num(get(S37_41466, NM(2451), SITE(57248))) / 5.0)); }))) {
{
const Value t87965 = listOf(({ const Value t87963 = self; ({ const Value t87964[] = {S37_41466, Value(q2_41470), get(v_41468, NM(28), SITE(57250))}; invoke(t87963, NM(367), SITE(57251), t87964, uint32_t(3)); }); })); Value a2_41471 = element(t87965, 0.0); Value y_41472 = element(t87965, 1.0);
if ((std::fabs(num(a2_41471)) > 1.4)) {
continue;
}
double c2_41473 = std::cos(num(a2_41471)); bool b_41474 = (Jmod(Jround(({ double t87966 = q2_41470; (t87966 / (num(get(S37_41466, NM(2451), SITE(57252))) / 5.0)); })), 5.0) == 0.0); bool red_41475 = ({ double t87967 = q2_41470; (t87967 >= (num(get(S37_41466, NM(278), SITE(57253))) - 1.0)); });
(void)({ const double t87968 = (0.25 + (0.75 * c2_41473)); set(x_41469, NM(72), Value(t87968), SITE(57254)); t87968; });
(void)({ const Value t87969 = p_41465; ({ const Value t87970[] = {Value((-83.0)), Value((num(y_41472) - (1.4 * c2_41473))), Value((b_41474 ? 22.0 : 11.0)), Value((2.8 * c2_41473)), (red_41475 ? TX(5116) : TX(5874))}; invoke(t87969, NM(391), SITE(57255), t87970, uint32_t(5)); }); });
if ((b_41474 && (((c2_41473 * 34.0) * num(get(p_41465, NM(88), SITE(57256)))) > 9.0))) {
{
(void)({ const Value t87971 = x_41469; invoke(t87971, NM(54), SITE(57257), nullptr, uint32_t(0)); });
(void)({ const Value t87972 = x_41469; ({ const Value t87973[] = {Value((-16.0)), y_41472}; invoke(t87972, NM(120), SITE(57258), t87973, uint32_t(2)); }); });
(void)({ const Value t87974 = x_41469; ({ const Value t87975[] = {Value(1.0), Value(c2_41473)}; invoke(t87974, NM(122), SITE(57259), t87975, uint32_t(2)); }); });
(void)({ const Value t87976 = p_41465; ({ const Value t87977[] = {Value(({ double t87978 = q2_41470; (t87978 / num(get(S37_41466, NM(2432), SITE(57260)))); })), Value(0.0), Value(0.0), Value(34.0), (red_41475 ? TX(5875) : TX(5874)), ({ Obj* t87979 = object(2); copyInto(t87979, G.SANS_186); t87979->put(NM(2399), Value(46.0)); Value{t87979}; })}; invoke(t87976, NM(2429), SITE(57261), t87977, uint32_t(6)); }); });
(void)({ const Value t87980 = x_41469; invoke(t87980, NM(61), SITE(57262), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t87981 = 1.0; set(x_41469, NM(72), Value(t87981), SITE(57263)); t87981; });
(void)({ const Value t87982 = x_41469; invoke(t87982, NM(61), SITE(57264), nullptr, uint32_t(0)); });
(void)({ const Value t87983 = p_41465; ({ const Value t87984[] = {TX(5005), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t87983, NM(92), SITE(57265), t87984, uint32_t(6)); }); });
(void)({ const Value t87985 = p_41465; ({ const Value t87986[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5005)}; invoke(t87985, NM(402), SITE(57266), t87986, uint32_t(3)); }); });
(void)({ const Value t87987 = p_41465; ({ const Value t87988[] = {get(v_41468, NM(57), SITE(57267)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t87989 = v_41468; ({ const Value t87990[] = {TX(5874), TX(5873)}; invoke(t87989, NM(365), SITE(57268), t87990, uint32_t(2)); }); }), ({ Obj* t87991 = object(2); copyInto(t87991, G.SANS_186); t87991->put(NM(2399), Value(40.0)); Value{t87991}; })}; invoke(t87987, NM(2429), SITE(57269), t87988, uint32_t(6)); }); });
(void)({ const Value t87992 = p_41465; ({ const Value t87993[] = {get(v_41468, NM(876), SITE(57270)), Value(73.0), Value((-2.0)), Value(20.0), TX(5874), ({ Obj* t87994 = object(2); copyInto(t87994, G.SANS_186); t87994->put(NM(2399), Value(52.0)); Value{t87994}; })}; invoke(t87992, NM(2429), SITE(57271), t87993, uint32_t(6)); }); });
(void)({ const Value t87995 = p_41465; ({ const Value t87996[] = {get(v_41468, NM(2438), SITE(57272)), Value(73.0), Value(18.0), Value(8.6), TX(5385), made(SHAPE(1024), {Value(50.0)})}; invoke(t87995, NM(60), SITE(57273), t87996, uint32_t(6)); }); });
return undefined;
}
// put5 7184
double f6114(Value i_41687, Value p2_41688, Value few_41682, bool on13_41677, Value all6_41676, Value x_41673, double y_41680) { 
if (truthy(({ const Value t88620 = few_41682; !truthy(t88620) ? t88620 : Value(!truthy(({ const bool t88619 = on13_41677; !t88619 ? Value(t88619) : ({ const Value t88618 = element(i_41687, 1.0); truthy(t88618) ? t88618 : all6_41676; }); }))); }))) {
return 0.0;
}
(void)({ const Value t88623 = (truthy(({ const bool t88622 = on13_41677; !t88622 ? Value(t88622) : ({ const Value t88621 = element(i_41687, 1.0); truthy(t88621) ? t88621 : all6_41676; }); })) ? element(i_41687, 2.0) : TX(5934)); set(x_41673, NM(49), t88623, SITE(57804)); t88623; });
(void)({ const Value t88624 = x_41673; ({ const Value t88625[] = {element(i_41687, 0.0), p2_41688, Value(y_41680)}; invoke(t88624, NM(53), SITE(57805), t88625, uint32_t(3)); }); });
return 1.0;
}
// rect 7482
Value w6134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41770 = c[0]; Value y_41771 = c[1]; Value w_41772 = c[2]; Value h4_41773 = c[3]; 
if (G.held2_218) {
(void)call(G.flush_229, undefined, nullptr, uint32_t(0));
}
(void)(G.has_217 = false);
(void)({ const Value t88749[] = {x_41770, y_41771}; call(G.see_215, undefined, t88749, uint32_t(2)); });
(void)({ const Value t88750[] = {add(x_41770, w_41772), add(y_41771, h4_41773)}; call(G.see_215, undefined, t88750, uint32_t(2)); });
(void)({ const Value t88751 = get(G.P_202, NM(391), SITE(57927)); ({ const Value t88752[] = {self, x_41770, y_41771, w_41772, h4_41773}; invoke(t88751, NM(63), SITE(57928), t88752, uint32_t(5)); }); });
return undefined;
}
// shove 7821
Value w6223(const Call& c) { (void)c;     Value t_41915 = c[0]; 
return made(SHAPE(1126), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// tug 7822
Value w6224(const Call& c) { Globals& G = *now_; (void)c;     Value t_41916 = c[0]; 
return made(SHAPE(1126), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t88985[] = {Value((num(t_41916) * 6.0))}; call(G.sin_238, undefined, t88985, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// steady 7901
Value w6278(const Call& c) { Globals& G = *now_; (void)c;     Value t_41973 = c[0]; 
return made(SHAPE(1142), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t89072[] = {Value((num(t_41973) * 3.0))}; call(G.sin_238, undefined, t89072, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// clamp4 8691
Value w6284(const Call& c) { (void)c;     Value x_41990 = c[0]; Value t89097 = c[1]; if (t89097.undef()) t89097 = Value(0.0); Value a2_41991 = t89097; Value t89098 = c[2]; if (t89098.undef()) t89098 = Value(1.0); Value b_41992 = t89098; 
return (less(x_41990, a2_41991, 0) ? a2_41991 : (less(x_41990, b_41992, 1) ? b_41992 : x_41990));
}
// hold 8804
Value w6292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_42006 = c[0]; Value t_42007 = c[1]; Value pos_42008 = c[2]; 
double w_42009 = (0.5 + (0.5 * std::sin((num(t_42007) * 5.2)))); Value g_42010 = ({ const Value t89117[] = {Value(((-num(pos_42008)) / 1.5))}; call(G.clamp4_257, undefined, t89117, uint32_t(1)); });
return (equal(what_42006, TX(206)) ? made(SHAPE(1146), {listed({Value(0.25), ({ const Value t89118[] = {Value((-0.13)), Value((-0.02)), Value(w_42009)}; call(G.mix4_258, undefined, t89118, uint32_t(3)); })}), listed({({ const Value t89119[] = {Value(0.24), Value(0.13), Value(w_42009)}; call(G.mix4_258, undefined, t89119, uint32_t(3)); }), ({ const Value t89120[] = {Value(0.12), Value(0.36), Value(w_42009)}; call(G.mix4_258, undefined, t89120, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_42009))}) : (equal(what_42006, TX(205)) ? made(SHAPE(1146), {listed({({ const Value t89121[] = {Value(0.17), Value(0.31), g_42010}; call(G.mix4_258, undefined, t89121, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t89122[] = {Value(0.07), Value(0.44), g_42010}; call(G.mix4_258, undefined, t89122, uint32_t(3)); }), ({ const Value t89123[] = {Value(0.02), Value(0.1), g_42010}; call(G.mix4_258, undefined, t89123, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_42006, TX(204)) ? made(SHAPE(1146), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_42006, TX(203)) ? made(SHAPE(1146), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t89124[] = {Value((-0.02)), Value(0.13), Value(w_42009)}; call(G.mix4_258, undefined, t89124, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(1146), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// at11 11815
double f6479(Value p_42956, Value l_42951, Value T4_42952) { 
return ({ double t91265 = ({ Value t91264 = get(p_42956, NM(0), SITE(59400)); (num(t91264) - num(get(element(l_42951, 0.0), NM(0), SITE(59401)))); }); (t91265 / num(get(T4_42952, NM(361), SITE(59402)))); });
}
// function 12596
Value w6539(const Call& c) { (void)c;   const Value c2_43319 = c.fn->held_()[0]; const Value X_43323 = c.fn->held_()[1]; const Value m3_43322 = c.fn->held_()[2]; const Value y_43324 = c.fn->held_()[3];  const Value t92221 = listOf(c[0]); Value a2_43336 = element(t92221, 0.0); Value b_43337 = element(t92221, 1.0); Value e_43338 = c[1]; 
return ({ const Value t92222 = c2_43319; const Value t92223 = element(t92222, (truthy(e_43338) ? TX(56) : TX(57))); ({ const Value t92224[] = {add(X_43323, Value((num(a2_43336) * num(m3_43322)))), Value((num(y_43324) - (num(b_43337) * num(m3_43322))))}; call(t92223, t92222, t92224, uint32_t(2)); }); });
}
// skiers 13642
Value w6609(const Call& c) { Globals& G = *now_; (void)c;     Value K_43841 = c[0]; Value q2_43842 = c[1]; Value T4_43843 = c[2]; 
{ double j_43844 = 0.0;
for (; (j_43844 < 3.0); (j_43844 = (j_43844 + 1.0))) {
{
Value a2_43845 = ({ const Value t93779[] = {K_43841, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t93780 = T4_43843; ({ const Value t93781[] = {Value(1.0)}; invoke(t93780, NM(313), SITE(61198), t93781, uint32_t(1)); }); })) * 2.0))}; call(G.loop_460, undefined, t93779, uint32_t(5)); });
(void)({ const Value t93782 = K_43841; ({ const Value t93783[] = {Value(({ Value t93786 = ({ Value t93784 = get(q2_43842, NM(283), SITE(61199)); add(t93784, get(a2_43845, NM(0), SITE(61200))); }); (num(t93786) - (({ Value t93785 = get(a2_43845, NM(121), SITE(61201)); (num(t93785) * j_43844); }) * 1.5)); })), get(q2_43842, NM(298), SITE(61202)), ({ Obj* t93787 = object(7); copyInto(t93787, ({ const Value t93788 = K_43841; ({ const Value t93789[] = {({ Value t93790 = get(q2_43842, NM(302), SITE(61203)); add(t93790, Value(j_43844)); })}; invoke(t93788, NM(466), SITE(61204), t93789, uint32_t(1)); }); })); t93787->put(NM(93), Value(({ double t93791 = ((num(get(a2_43845, NM(1212), SITE(61205))) / 0.72) * M_PI); (t93791 + j_43844); }))); t93787->put(NM(10), TX(643)); t93787->put(NM(183), Value(3.0)); t93787->put(NM(168), ({ Value t93792 = G.HATS_467; element(t93792, j_43844); })); t93787->put(NM(121), get(a2_43845, NM(121), SITE(61206))); t93787->put(NM(88), Value(((j_43844 == 2.0) ? 0.7 : 1.0))); Value{t93787}; })}; invoke(t93782, NM(312), SITE(61207), t93783, uint32_t(3)); }); });
}
} }
return undefined;
}
// camp 13938
Value w6626(const Call& c) { Globals& G = *now_; (void)c;     Value K_43986 = c[0]; Value q2_43987 = c[1]; Value T4_43988 = c[2]; 
const Value t94305 = K_43986; needObject(t94305); Value c2_43989 = get(t94305, NM(127), SITE(61618)); Value css11_43990 = get(t94305, NM(359), SITE(61619)); Value L2_43991 = get(t94305, NM(97), SITE(61620)); const Value t94306 = T4_43988; needObject(t94306); Value x_43992 = get(t94306, NM(0), SITE(61621)); Value y_43993 = get(t94306, NM(33), SITE(61622)); Value m3_43994 = get(t94306, NM(361), SITE(61623));
for (Walk t94307(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t94307.next();) { const Value t94308 = listOf(t94307.now()); Value e_43995 = element(t94308, 0.0); Value a2_43996 = element(t94308, 1.0);
{
Value X_43997 = add(x_43992, Value((num(e_43995) * num(m3_43994))));
(void)({ const Value t94309 = c2_43989; invoke(t94309, NM(148), SITE(61624), nullptr, uint32_t(0)); });
(void)({ const Value t94310 = c2_43989; ({ const Value t94311[] = {Value((num(X_43997) - (1.8 * num(m3_43994)))), y_43993}; invoke(t94310, NM(149), SITE(61625), t94311, uint32_t(2)); }); });
(void)({ const Value t94312 = c2_43989; ({ const Value t94313[] = {X_43997, Value((num(y_43993) - (2.6 * num(m3_43994)))), add(X_43997, Value((1.8 * num(m3_43994)))), y_43993}; invoke(t94312, NM(157), SITE(61626), t94313, uint32_t(4)); }); });
(void)({ const Value t94314 = c2_43989; invoke(t94314, NM(158), SITE(61627), nullptr, uint32_t(0)); });
(void)({ const Value t94328 = (truthy(e_43995) ? ({ const Value t94315 = T4_43988; ({ const Value t94316[] = {a2_43996}; invoke(t94315, NM(74), SITE(61628), t94316, uint32_t(1)); }); }) : ({ const Value t94317[] = {({ const Value t94318 = K_43986; ({ const Value t94319[] = {({ const Value t94320 = L2_43991; ({ const Value t94321[] = {a2_43996}; invoke(t94320, NM(393), SITE(61629), t94321, uint32_t(1)); }); }), G.WARM4_452, Value((0.5 * num(({ const Value t94322 = L2_43991; ({ const Value t94323[] = {({ const Value t94324 = T4_43988; ({ const Value t94325[] = {Value(20.0)}; invoke(t94324, NM(313), SITE(61630), t94325, uint32_t(1)); }); }), ({ const Value t94326 = T4_43988; ({ const Value t94327[] = {Value(21.0)}; invoke(t94326, NM(313), SITE(61631), t94327, uint32_t(1)); }); })}; invoke(t94322, NM(395), SITE(61632), t94323, uint32_t(2)); }); }))))}; invoke(t94318, NM(360), SITE(61633), t94319, uint32_t(3)); }); })}; call(css11_43990, undefined, t94317, uint32_t(1)); })); set(c2_43989, NM(49), t94328, SITE(61634)); t94328; });
(void)({ const Value t94329 = c2_43989; invoke(t94329, NM(74), SITE(61635), nullptr, uint32_t(0)); });
(void)({ const Value t94330 = get(T4_43988, NM(365), SITE(61636)); set(c2_43989, NM(146), t94330, SITE(61637)); t94330; });
(void)({ const double t94331 = 0.9; set(c2_43989, NM(147), Value(t94331), SITE(61638)); t94331; });
(void)({ const Value t94332 = c2_43989; invoke(t94332, NM(150), SITE(61639), nullptr, uint32_t(0)); });
(void)({ const Value t94333 = c2_43989; invoke(t94333, NM(148), SITE(61640), nullptr, uint32_t(0)); });
(void)({ const Value t94334 = c2_43989; ({ const Value t94335[] = {add(X_43997, Value((0.2 * num(m3_43994)))), Value((num(y_43993) - (1.3 * num(m3_43994))))}; invoke(t94334, NM(149), SITE(61641), t94335, uint32_t(2)); }); });
(void)({ const Value t94336 = c2_43989; ({ const Value t94337[] = {Value((num(X_43997) - (0.3 * num(m3_43994)))), y_43993}; invoke(t94336, NM(62), SITE(61642), t94337, uint32_t(2)); }); });
(void)({ const Value t94338 = c2_43989; ({ const Value t94339[] = {add(X_43997, Value((0.2 * num(m3_43994)))), Value((num(y_43993) - (1.3 * num(m3_43994))))}; invoke(t94338, NM(149), SITE(61643), t94339, uint32_t(2)); }); });
(void)({ const Value t94340 = c2_43989; ({ const Value t94341[] = {add(X_43997, Value((0.7 * num(m3_43994)))), y_43993}; invoke(t94340, NM(62), SITE(61644), t94341, uint32_t(2)); }); });
(void)({ const Value t94342 = c2_43989; invoke(t94342, NM(150), SITE(61645), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t94343 = K_43986; ({ const Value t94344[] = {add(get(q2_43987, NM(283), SITE(61646)), Value(2.6)), get(q2_43987, NM(298), SITE(61647)), ({ Obj* t94345 = object(3); copyInto(t94345, ({ const Value t94346 = K_43986; ({ const Value t94347[] = {get(q2_43987, NM(302), SITE(61648))}; invoke(t94346, NM(466), SITE(61649), t94347, uint32_t(1)); }); })); t94345->put(NM(94), TX(877)); t94345->put(NM(649), TX(2080)); Value{t94345}; })}; invoke(t94343, NM(312), SITE(61650), t94344, uint32_t(3)); }); });
(void)({ const Value t94348 = K_43986; ({ const Value t94349[] = {add(get(q2_43987, NM(283), SITE(61651)), Value(4.2)), get(q2_43987, NM(298), SITE(61652)), ({ Obj* t94350 = object(4); copyInto(t94350, ({ const Value t94351 = K_43986; ({ const Value t94352[] = {add(get(q2_43987, NM(302), SITE(61653)), Value(1.0))}; invoke(t94351, NM(466), SITE(61654), t94352, uint32_t(1)); }); })); t94350->put(NM(94), TX(877)); t94350->put(NM(649), TX(2080)); t94350->put(NM(121), Value((-1.0))); Value{t94350}; })}; invoke(t94348, NM(312), SITE(61655), t94349, uint32_t(3)); }); });
if (less(get(L2_43991, NM(79), SITE(61656)), Value(0.01), 1)) {
{
Value X_43998 = add(x_43992, Value((3.5 * num(m3_43994))));
(void)({ const Value t94356 = ({ const Value t94353[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t94354 = L2_43991; ({ const Value t94355[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t94354, NM(84), SITE(61657), t94355, uint32_t(4)); }); }))))}; call(css11_43990, undefined, t94353, uint32_t(2)); }); set(c2_43989, NM(49), t94356, SITE(61658)); t94356; });
(void)({ const Value t94357 = c2_43989; invoke(t94357, NM(148), SITE(61659), nullptr, uint32_t(0)); });
(void)({ const Value t94358 = c2_43989; ({ const Value t94359[] = {Value((num(X_43998) - (0.25 * num(m3_43994)))), y_43993}; invoke(t94358, NM(149), SITE(61660), t94359, uint32_t(2)); }); });
(void)({ const Value t94360 = c2_43989; ({ const Value t94361[] = {add(X_43998, Value(({ double t94362 = (0.05 * num(m3_43994)); (t94362 * std::sin((num(get(K_43986, NM(90), SITE(61661))) * 9.0))); }))), Value((num(y_43993) - ((0.6 + (0.14 * std::sin((num(get(K_43986, NM(90), SITE(61662))) * 13.0)))) * num(m3_43994))))}; invoke(t94360, NM(62), SITE(61663), t94361, uint32_t(2)); }); });
(void)({ const Value t94363 = c2_43989; ({ const Value t94364[] = {add(X_43998, Value((0.25 * num(m3_43994)))), y_43993}; invoke(t94363, NM(62), SITE(61664), t94364, uint32_t(2)); }); });
(void)({ const Value t94365 = c2_43989; invoke(t94365, NM(74), SITE(61665), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// port 15352
Value w6720(const Call& c) { Globals& G = *now_; (void)c;     Value X_44765 = c[0]; Value z_44766 = c[1]; Value base9_44767 = c[2]; Value k_44768 = c[3]; Value sd_44769 = c[4]; Value w_44770 = c[5]; 
Value V3_44771 = get(G.LEVEL2_486, NM(505), SITE(63055)); Value B8_44772 = ({ const Value t96720[] = {w_44770, X_44765}; call(G.far2_388, undefined, t96720, uint32_t(2)); }); Value q2_44773 = ({ const Value t96721[] = {sd_44769, add(Value(1440.0), k_44768), Value((num(X_44765) / ((num(z_44766) * 0.22) + 90.0)))}; call(G.noise_29, undefined, t96721, uint32_t(3)); });
if (less(z_44766, Value(62.0), 0)) {
return Value((num(base9_44767) - 0.8));
}
if (less(z_44766, Value(80.0), 0)) {
return Value(({ Value t96722 = add(V3_44771, Value(2.6)); Jmax(num(t96722), (num(base9_44767) - 5.0)); }));
}
if (((less(z_44766, Value(262.0), 0) && less(z_44766, B8_44772, 0)) || (less(z_44766, Value(300.0), 0) && less(B8_44772, Value(262.0), 1)))) {
return Value((num(V3_44771) - 4.0));
}
if (less(z_44766, Value(1000.0), 0)) {
return ({ Value t96723 = add(V3_44771, Value(5.6)); add(t96723, Value((0.5 * num(q2_44773)))); });
}
return ({ Value t96727 = ({ Value t96726 = add(V3_44771, Value(8.0)); add(t96726, Value(({ double t96725 = (less(z_44766, Value(3000.0), 1) ? 26.0 : 9.0); (t96725 * num(add(Value(0.5), ({ const Value t96724[] = {sd_44769, add(Value(1441.0), k_44768), Value((num(X_44765) / ((num(z_44766) * 0.8) + 300.0)))}; call(G.noise_29, undefined, t96724, uint32_t(3)); })))); }))); }); add(t96727, Value((2.0 * num(q2_44773)))); });
}
// function 16143
Value w6788(const Call& c) { Globals& G = *now_; (void)c;   const Value k_45168 = c.fn->held_()[0];  Value K_45169 = c[0]; Value i_45170 = c[1]; Value T4_45171 = c[2]; 
if (truthy(({ const Value t97543[] = {K_45169, i_45170, Value(200.0)}; call(G.wet2_525, undefined, t97543, uint32_t(3)); }))) {
(void)({ const Value t97544 = G.sights2_479; const Value t97545 = element(t97544, k_45168); ({ const Value t97546[] = {K_45169, i_45170, T4_45171}; call(t97545, t97544, t97546, uint32_t(3)); }); });
}
return undefined;
}
// species 16185
Value w6803(const Call& c) { (void)c;     Value r_45207 = c[0]; 
return (less(r_45207, Value(0.75), 0) ? listed({TX(51), Value(7.0), Value(13.0)}) : listed({TX(236), Value(1.5), Value(3.0)}));
}
// pigeons 16726
Value w6831(const Call& c) { Globals& G = *now_; (void)c;     Value K_45300 = c[0]; Value q2_45301 = c[1]; Value T4_45302 = c[2]; 
Value P14_45303 = f228(K_45300, T4_45302, undefined);
(void)({ const Value t97757 = P14_45303; ({ const Value t97758[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t97757, NM(379), SITE(63705), t97758, uint32_t(8)); }); });
(void)({ const Value t97759 = P14_45303; ({ const Value t97760[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_45301, NM(302), SITE(63706))}; invoke(t97759, NM(380), SITE(63707), t97760, uint32_t(9)); }); });
if (!truthy(({ const Value t97761[] = {K_45300}; call(G.out_539, undefined, t97761, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t97762[] = {K_45300, q2_45301, Value(3.4), made(SHAPE(1212), {TX(970), Value((-1.0)), Value(1.0), TX(6092)})}; call(G.one2_541, undefined, t97762, uint32_t(4)); });
const Value t97763 = K_45300; needObject(t97763); Value c2_45304 = get(t97763, NM(127), SITE(63708));
(void)({ const Value t97764 = c2_45304; invoke(t97764, NM(148), SITE(63709), nullptr, uint32_t(0)); });
{ double e_45305 = 0.0;
for (; (e_45305 < 14.0); (e_45305 = (e_45305 + 1.0))) {
{
double a2_45306 = ({ double t97767 = ({ double t97766 = (num(get(K_45300, NM(90), SITE(63710))) * 0.7); (t97766 + (e_45305 * 0.19)); }); (t97767 + (0.3 * std::sin((e_45305 * 3.0)))); }); double R3_45307 = (7.0 + (1.6 * std::sin((e_45305 * 2.1))));
(void)({ const Value t97768 = K_45300; ({ const Value t97769[] = {c2_45304, ({ const Value t97770 = P14_45303; ({ const Value t97771[] = {Value((std::cos(a2_45306) * R3_45307))}; invoke(t97770, NM(300), SITE(63711), t97771, uint32_t(1)); }); }), ({ const Value t97772 = P14_45303; ({ const Value t97773[] = {Value((9.0 + (2.4 * std::sin(((a2_45306 * 1.02) + (e_45305 * 0.1))))))}; invoke(t97772, NM(367), SITE(63712), t97773, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P14_45303, NM(361), SITE(63713)))))), Value(({ double t97774 = (num(get(K_45300, NM(90), SITE(63714))) * 35.0); (t97774 + (e_45305 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t97768, NM(1458), SITE(63715), t97769, uint32_t(8)); }); });
}
} }
(void)({ const Value t97775 = get(T4_45302, NM(365), SITE(63716)); set(c2_45304, NM(146), t97775, SITE(63717)); t97775; });
(void)({ const double t97776 = 1.0; set(c2_45304, NM(147), Value(t97776), SITE(63718)); t97776; });
(void)({ const Value t97777 = c2_45304; invoke(t97777, NM(150), SITE(63719), nullptr, uint32_t(0)); });
return undefined;
}
// species 17589
Value w6902(const Call& c) { (void)c;     Value r_45752 = c[0]; 
return (less(r_45752, Value(0.6), 0) ? listed({TX(51), Value(9.0), Value(18.0)}) : (less(r_45752, Value(0.82), 0) ? listed({TX(246), Value(12.0), Value(20.0)}) : listed({TX(236), Value(1.5), Value(4.0)})));
}
// function 18948
Value w6932(const Call& c) { (void)c;     Value col_45820 = c[0]; Value n3_45821 = c[1]; 
return listed({({ const Value t99091 = ({ const Value t99089 = ({ const Value t99087 = ({ Arr* t99084 = array(1); spread(t99084, ({ const Value t99086 = ({ const Value t99085[] = {Value(12.0)}; call(global(NM(319), SITE(64510)), undefined, t99085, uint32_t(1)); }); invoke(t99086, NM(557), SITE(64511), nullptr, uint32_t(0)); })); Value{t99084}; }); ({ const Value t99088[] = {Value(function(w6933, "", 1, {n3_45821}, 2))}; invoke(t99087, NM(4), SITE(64512), t99088, uint32_t(1)); }); }); ({ const Value t99090[] = {Value(function(w6934, "", 1, {}, 2))}; invoke(t99089, NM(41), SITE(64513), t99090, uint32_t(1)); }); }); ({ const Value t99092[] = {TX(26)}; invoke(t99091, NM(42), SITE(64514), t99092, uint32_t(1)); }); }), col_45820});
}
// fresh 20078
Value w6996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t99616 = null; set(self, NM(2158), t99616, SITE(65012)); t99616; });
(void)({ const bool t99617 = false; set(self, NM(2528), Value(t99617), SITE(65013)); t99617; });
(void)({ const Value t99618 = null; set(self, NM(2527), t99618, SITE(65014)); t99618; });
(void)({ const Value t99619 = null; set(self, NM(2108), t99619, SITE(65015)); t99619; });
(void)({ const bool t99620 = false; set(self, NM(2529), Value(t99620), SITE(65016)); t99620; });
(void)({ const bool t99621 = false; set(self, NM(2242), Value(t99621), SITE(65017)); t99621; });
(void)({ const Value t99622 = null; set(self, NM(2530), t99622, SITE(65018)); t99622; });
(void)({ const double t99623 = 0.0; set(self, NM(2531), Value(t99623), SITE(65019)); t99623; });
return undefined;
}
// roomy 20611
Value w7056(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_46314 = c[0]; Value b_46315 = c[1]; 
Value E2_46316 = get(get(self, NM(807), SITE(65895)), NM(413), SITE(65896));
if (truthy(E2_46316)) {
{
{ Value x_46317 = a2_46314;
for (; less(x_46317, b_46315, 0); (void)(x_46317 = add(x_46317, Value(20.0)))) {
if ((less(({ const Value t100444 = E2_46316; ({ const Value t100445[] = {x_46317, Value(1.0)}; invoke(t100444, NM(1117), SITE(65897), t100445, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t100446 = E2_46316; ({ const Value t100447[] = {x_46317, Value((-1.0))}; invoke(t100446, NM(1117), SITE(65898), t100447, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// late 21421
Value w7136(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46751 = c[0]; 
return ({ const Value t101477 = o_46751; Value t101476 = get(t101477, NM(1520), SITE(66913)); if (t101476.none()) { t101476 = Value((2.1 + (1.3 * num(({ const Value t101478 = get(self, NM(807), SITE(66915)); invoke(t101478, NM(1282), SITE(66916), nullptr, uint32_t(0)); }))))); set(t101477, NM(1520), t101476, SITE(66914)); } t101476; });
}
// third 22139
Value w7181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47056 = c[0]; Value v_47057 = c[1]; 
bool over18_47058 = less(get(self, NM(901), SITE(68159)), Value(1.6), 1);
bool slow4_47059 = false; bool block6_47060 = false;
for (Walk t102524(get(self, NM(330), SITE(68160))); t102524.next();) { Value q2_47061 = t102524.now();
{
if (truthy(({ const bool t102525 = less(get(q2_47061, NM(121), SITE(68161)), Value(0.0), 0); t102525 ? Value(t102525) : get(q2_47061, NM(636), SITE(68162)); }))) {
continue;
}
double d_47062 = (num(get(q2_47061, NM(283), SITE(68163))) - num(s2_47056)); double g_47063 = (std::fabs(d_47062) - (num(({ Value t102526 = get(q2_47061, NM(11), SITE(68164)); add(t102526, get(self, NM(11), SITE(68165))); })) / 2.0)); double dv2_47064 = ((d_47062 > 0.0) ? (num(v_47057) - num(get(q2_47061, NM(321), SITE(68166)))) : (num(get(q2_47061, NM(321), SITE(68167))) - num(v_47057)));
if (((less(get(q2_47061, NM(6), SITE(68168)), Value(0.5), 1) && less(get(q2_47061, NM(6), SITE(68169)), Value(1.5), 0)) || equal(get(q2_47061, NM(632), SITE(68170)), Value(1.0)))) {
{
if (((((d_47062 > 0.0) && (dv2_47064 > 0.4)) && (g_47063 < Jmax(13.0, (dv2_47064 * 2.8)))) || (less(get(self, NM(901), SITE(68171)), Value(1.2), 1) && (g_47063 < (3.0 + ((d_47062 < 0.0) ? (0.06 * num(v_47057)) : 0.0)))))) {
(void)(slow4_47059 = true);
}
}
}
if ((less(get(q2_47061, NM(6), SITE(68172)), Value(1.45), 1) || equal(get(q2_47061, NM(632), SITE(68173)), Value(2.0)))) {
{
if ((over18_47058 ? (((d_47062 > 0.0) && (dv2_47064 > 0.0)) && ((g_47063 / dv2_47064) < 1.2)) : ((g_47063 < 2.5) || ((dv2_47064 > 0.0) && ((g_47063 / dv2_47064) < ((d_47062 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block6_47060 = true);
}
}
}
}
}
return Value(((slow4_47059 && !block6_47060) ? 2.0 : 1.0));
}
// f3 22949
double f7202(Value v_47286) { 
return num(({ const Value t103335 = v_47286; ({ const Value t103336[] = {Value(4.0)}; invoke(t103335, NM(81), SITE(69172), t103336, uint32_t(1)); }); }));
}
// hx3 26987
Value w7363(const Call& c) { (void)c;     Value s2_47915 = c[0]; 
return ({ const Value t104764 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t104765[] = {Value(function(w7364, "", 1, {s2_47915}, 2))}; invoke(t104764, NM(41), SITE(70202), t104765, uint32_t(1)); }); });
}
// function 27735
Value w7433(const Call& c) { Globals& G = *now_; (void)c;   const Value K_48190 = c.fn->held_()[0];  Value q2_48191 = c[0]; 
Value o_48192 = ({ const Value t105781 = K_48190; ({ const Value t105782[] = {({ const Value t105783 = get(K_48190, NM(97), SITE(71161)); ({ const Value t105784[] = {q2_48191}; invoke(t105783, NM(393), SITE(71162), t105784, uint32_t(1)); }); }), get(get(K_48190, NM(97), SITE(71163)), NM(287), SITE(71164)), Value(0.12)}; invoke(t105781, NM(360), SITE(71165), t105782, uint32_t(3)); }); });
return (less(get(get(K_48190, NM(97), SITE(71169)), NM(79), SITE(71170)), Value(0.01), 1) ? ({ const Value t105785 = K_48190; ({ const Value t105786[] = {o_48192, ({ const Value t105787[] = {q2_48191}; call(G.lampOn_896, undefined, t105787, uint32_t(1)); }), Value((0.3 * num(get(get(K_48190, NM(97), SITE(71166)), NM(79), SITE(71167)))))}; invoke(t105785, NM(360), SITE(71168), t105786, uint32_t(3)); }); }) : o_48192);
}
// function 32200
static Sleeper g7504(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48396 = c[0]; 
Value a2_48397 = ({ const Value t106621 = S37_48396; ({ const Value t106622[] = {TX(695)}; invoke(t106621, NM(897), SITE(71780), t106622, uint32_t(1)); }); }); Value x_48398 = get(S37_48396, NM(0), SITE(71781));
(void)({ const Value t106623 = TX(216); set(a2_48397, NM(10), t106623, SITE(71782)); t106623; });
(void)({ const Value t106624 = TX(746); set(a2_48397, NM(574), t106624, SITE(71783)); t106624; });
(void)(co_await Each{({ const Value t106625 = a2_48397; ({ const Value t106626[] = {x_48398, get(S37_48396, NM(298), SITE(71784))}; invoke(t106625, NM(895), SITE(71785), t106626, uint32_t(2)); }); })});
{ double i_48399 = 0.0;
for (; ({ double t106630 = i_48399; less(Value(t106630), ({ const Value t106628 = S37_48396; ({ const Value t106629[] = {Value(3.0), Value(8.0)}; invoke(t106628, NM(304), SITE(71786), t106629, uint32_t(2)); }); }), 0); }); (i_48399 = (i_48399 + 1.0))) {
{
(void)({ const bool t106631 = true; set(a2_48397, NM(108), Value(t106631), SITE(71787)); t106631; });
(void)(co_await Each{({ const Value t106632 = a2_48397; ({ const Value t106633[] = {add(x_48398, ({ const Value t106634 = S37_48396; ({ const Value t106635[] = {Value((-1.8)), Value(1.8)}; invoke(t106634, NM(304), SITE(71788), t106635, uint32_t(2)); }); })), get(S37_48396, NM(298), SITE(71789)), made(SHAPE(192), {Value(0.7), Value(true)})}; invoke(t106632, NM(895), SITE(71790), t106633, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t106636 = a2_48397; ({ const Value t106637[] = {({ const Value t106638 = S37_48396; ({ const Value t106639[] = {TX(746), TX(746), TX(215)}; invoke(t106638, NM(896), SITE(71791), t106639, uint32_t(3)); }); }), ({ const Value t106640 = S37_48396; ({ const Value t106641[] = {Value(2.0), Value(6.0)}; invoke(t106640, NM(304), SITE(71792), t106641, uint32_t(2)); }); })}; invoke(t106636, NM(899), SITE(71793), t106637, uint32_t(2)); }); })});
if (truthy(({ const Value t106642 = S37_48396; ({ const Value t106643[] = {Value(0.15)}; invoke(t106642, NM(702), SITE(71794), t106643, uint32_t(1)); }); }))) {
{
(void)({ const Value t106644 = a2_48397; ({ const Value t106645[] = {(truthy(get(a2_48397, NM(316), SITE(71795))) ? TX(1045) : TX(743)), Value((-20.0))}; invoke(t106644, NM(944), SITE(71796), t106645, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t106646 = S37_48396; ({ const Value t106647[] = {Value(0.3)}; invoke(t106646, NM(702), SITE(71797), t106647, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t106648 = a2_48397; ({ const Value t106649[] = {TX(934), Value(4.0)}; invoke(t106648, NM(899), SITE(71798), t106649, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106650 = a2_48397; ({ const Value t106651[] = {TX(937), Value(2.0)}; invoke(t106650, NM(899), SITE(71799), t106651, uint32_t(2)); }); })});
}
}
(void)({ const Value t106652 = ({ 0.0; undefined; }); set(a2_48397, NM(10), t106652, SITE(71800)); t106652; });
(void)({ const double t106653 = 0.0; set(a2_48397, NM(574), Value(t106653), SITE(71801)); t106653; });
(void)(co_await Each{({ const Value t106654 = a2_48397; invoke(t106654, NM(901), SITE(71802), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7504(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7504(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38407
Value w7951(const Call& c) { (void)c;   const Value S37_50341 = c.fn->held_()[0];  Value q2_50342 = c[0]; Value n3_50343 = c[1]; 
return Value(!truthy(({ const Value t112494 = S37_50341; ({ const Value t112495[] = {n3_50343}; invoke(t112494, NM(10), SITE(76168), t112495, uint32_t(1)); }); })));
}
// make3 41101
Value w7962(const Call& c) { (void)c;     Value s2_50382 = c[0]; Value ax2_50383 = c[1]; Value voids_50384 = c[2]; 
if (!truthy(s2_50382)) {
return null;
}
Value p_50385 = construct(global(NM(485), SITE(76212)), nullptr, uint32_t(0));
for (Walk t112591((truthy(({ const Value t112592 = global(NM(319), SITE(76213)); ({ const Value t112593[] = {s2_50382}; invoke(t112592, NM(1661), SITE(76214), t112593, uint32_t(1)); }); })) ? s2_50382 : listed({s2_50382}))); t112591.next();) { Value q2_50386 = t112591.now();
(void)f1505(p_50385, q2_50386, ax2_50383, voids_50384);
}
return p_50385;
}
// f3 41540
Value f7990(Value c2_50474) { 
return (equal(element(c2_50474, 0.0), TX(1355)) ? ({ const Value t112752 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t112753[] = {Value(function(w7991, "", 1, {c2_50474}, 2))}; invoke(t112752, NM(41), SITE(76321), t112753, uint32_t(1)); }); }) : ({ const Value t112758 = ({ const Value t112756 = ({ const Value t112754 = c2_50474; ({ const Value t112755[] = {regex(TX(6187), "g")}; invoke(t112754, NM(1023), SITE(76322), t112755, uint32_t(1)); }); }); ({ const Value t112757[] = {Value(0.0), Value(3.0)}; invoke(t112756, NM(358), SITE(76323), t112757, uint32_t(2)); }); }); ({ const Value t112759[] = {global(NM(1021), SITE(76324))}; invoke(t112758, NM(41), SITE(76325), t112759, uint32_t(1)); }); }));
}
// lanes2 43607
Value f8076(Value X_50821, Value w_50765) { Globals& G = *now_; 
Value q2_50822 = ({ const Value t113485 = w_50765; ({ const Value t113486[] = {X_50821}; invoke(t113485, NM(305), SITE(76852), t113486, uint32_t(1)); }); });
return listed({({ const Value t113487[] = {q2_50822, Value(1.0)}; call(G.lanesOf_43, undefined, t113487, uint32_t(2)); }), ({ const Value t113488[] = {q2_50822, Value((-1.0))}; call(G.lanesOf_43, undefined, t113488, uint32_t(2)); }), q2_50822});
}
// bumps 43856
Value w8115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51067 = c[0]; Value b_51068 = c[1]; 
Value out7_51069 = Value(array());
{ Box* j_51070 = box(({ const Value t113930[] = {Value((num(a2_51067) / G.CELL7_1168))}; call(G.floor4_1172, undefined, t113930, uint32_t(1)); }));
for (bool t113929 = false;; t113929 = true) { if (t113929) { j_51070 = box(j_51070->v); (j_51070->v = Value((num(j_51070->v) + 1.0)));
 } if (!less(Value(({ Value t113931 = j_51070->v; (num(t113931) * G.CELL7_1168); })), b_51068, 0)) break;
for (Walk t113932(({ const Value t113933 = self; ({ const Value t113934[] = {get(self, NM(775), SITE(76947)), j_51070->v, Value(function(w8116, "", 0, {Value(reinterpret_cast<uint64_t>(j_51070), 0), self}, 2)), Value(200.0)}; invoke(t113933, NM(108), SITE(76948), t113934, uint32_t(4)); }); })); t113932.next();) { Value s2_51078 = t113932.now();
if (((less(s2_51078, a2_51067, 3) && less(s2_51078, b_51068, 0)) && (!truthy(lengthOf(out7_51069, SITE(76949))) || ((num(s2_51078) - num(({ const Value t113935 = out7_51069; ({ const Value t113936[] = {Value((-1.0))}; invoke(t113935, NM(6), SITE(76950), t113936, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t113937 = out7_51069; ({ const Value t113938[] = {s2_51078}; invoke(t113937, NM(5), SITE(76951), t113938, uint32_t(1)); }); });
}
}
} }
return out7_51069;
}
// path2 43877
Value w8122(const Call& c) { (void)c;     Value K_51084 = c[0]; Value R3_51085 = c[1]; Value z_51086 = c[2]; Value on13_51087 = c[3]; Value t113959 = c[4]; if (t113959.undef()) t113959 = Value(0.0); Value up6_51088 = t113959; 
const Value t113960 = K_51084; needObject(t113960); Value c2_51089 = get(t113960, NM(127), SITE(76963)); Value PX_51090 = get(t113960, NM(419), SITE(76964)); Value PY_51091 = get(t113960, NM(420), SITE(76965));
bool pen7_51092 = false;
{ double i_51093 = 0.0;
for (; ({ double t113962 = i_51093; less(Value(t113962), get(R3_51085, NM(1130), SITE(76966)), 2); }); (i_51093 = (i_51093 + 1.0))) {
{
if (truthy(({ const Value t113964 = on13_51087; !truthy(t113964) ? t113964 : Value(!truthy(({ const Value t113963[] = {Value(i_51093)}; call(on13_51087, undefined, t113963, uint32_t(1)); }))); }))) {
{
(void)(pen7_51092 = false);
continue;
}
}
Value X_51094 = ({ Value t113966 = get(R3_51085, NM(306), SITE(76967)); add(t113966, Value(({ double t113965 = i_51093; (t113965 * num(get(R3_51085, NM(1126), SITE(76968)))); }))); }); Value q2_51095 = (equal(Value(kindOf(z_51086)), TX(1608)) ? z_51086 : ({ const Value t113967[] = {Value(i_51093)}; call(z_51086, undefined, t113967, uint32_t(1)); })); Value x_51096 = ({ const Value t113968[] = {X_51094, q2_51095}; call(PX_51090, undefined, t113968, uint32_t(2)); }); Value y_51097 = ({ const Value t113969[] = {add(({ Value t113970 = get(R3_51085, NM(99), SITE(76969)); element(t113970, i_51093); }), up6_51088), q2_51095}; call(PY_51091, undefined, t113969, uint32_t(2)); });
if (pen7_51092) { (void)({ const Value t113971 = c2_51089; ({ const Value t113972[] = {x_51096, y_51097}; invoke(t113971, NM(62), SITE(76970), t113972, uint32_t(2)); }); });
 } else { (void)({ const Value t113973 = c2_51089; ({ const Value t113974[] = {x_51096, y_51097}; invoke(t113973, NM(149), SITE(76971), t113974, uint32_t(2)); }); });
 }
(void)(pen7_51092 = true);
}
} }
return undefined;
}
// cu 44722
Value w8149(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51267 = c[0]; Value seed2_51268 = c[1]; Value r_51269 = c[2]; Value p_51270 = c[3]; 
Value l_51271 = Value(array()); Value look7_51272 = call(r_51269, undefined, nullptr, uint32_t(0)); double n3_51273 = (1.0 + double(i32(({ Value t114170 = call(r_51269, undefined, nullptr, uint32_t(0)); (num(t114170) * Jmax(2.4, (num(W6_51267) * 0.9))); })) | i32(0.0))); double foot7_51274 = 0.1;
if (truthy(({ Value t114172; t114172 = ({ const Value t114173 = p_51270; if (t114173.none()) goto L114171; get(t114173, NM(449), SITE(77032)); }); L114171: t114172; }))) {
{
double at11_51275 = (num(W6_51267) * 0.05);
while (({ double t114174 = at11_51275; (t114174 < (num(W6_51267) * 0.9)); })) {
{
double z_51276 = (0.16 / (1.0 - (num(call(r_51269, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_51277 = (z_51276 * num(({ const Value t114175[] = {Value(0.9), Value(1.5)}; call(r_51269, undefined, t114175, uint32_t(2)); }))); double x_51278 = (at11_51275 + wa_51277);
if (((x_51278 + wa_51277) > (num(W6_51267) * 0.96))) {
break;
}
(void)({ double t114179 = (z_51276 * num(({ const Value t114176[] = {Value(0.55), Value(0.95)}; call(r_51269, undefined, t114176, uint32_t(2)); }))); Value t114180 = ({ const Value t114177[] = {Value(1.6), Value(2.4)}; call(r_51269, undefined, t114177, uint32_t(2)); }); f1780(l_51271, r_51269, Value(x_51278), Value(foot7_51274), Value(t114179), wa_51277, t114180, ({ const Value t114178[] = {Value((-0.2)), Value(0.04)}; call(r_51269, undefined, t114178, uint32_t(2)); }), undefined); });
(void)({ const Value t114181[] = {l_51271, r_51269, Value((x_51278 - (wa_51277 * 1.1))), Value((x_51278 + (wa_51277 * 1.1))), Value(foot7_51274), Value((z_51276 * 0.22)), Value(5.0)}; call(G.bank2_1229, undefined, t114181, uint32_t(7)); });
(void)(at11_51275 = ((x_51278 + wa_51277) + (Jpow(num(({ const Value t114182[] = {Value(0.05), Value(1.0)}; call(r_51269, undefined, t114182, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_51271, made(SHAPE(1390), {Value(3.0), Value(6.0), Value(0.014), Value(foot7_51274), Value(1.1)}), made(SHAPE(1392), {Value(foot7_51274), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_51279 = 0.0;
for (; (i_51279 < n3_51273); (i_51279 = (i_51279 + 1.0))) {
{
double u_51280 = (num(({ double t114185 = i_51279; add(Value(t114185), ({ const Value t114184[] = {Value(0.0), Value(1.0)}; call(r_51269, undefined, t114184, uint32_t(2)); })); })) / n3_51273); double k_51281 = ((i_51279 == double(i32(n3_51273) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t114186[] = {Value(0.22), Value(0.8)}; call(r_51269, undefined, t114186, uint32_t(2)); })), 1.3) + 0.1));
{
double at11_51282 = (num(W6_51267) * num(({ const Value t114187[] = {Value(0.18), Value(0.82), ((n3_51273 > 1.0) ? Value(u_51280) : ({ const Value t114188[] = {Value(0.42), Value(0.58)}; call(r_51269, undefined, t114188, uint32_t(2)); }))}; call(G.mix_25, undefined, t114187, uint32_t(3)); }))); double t_51283 = (num(({ const Value t114189[] = {Value(0.34), Value(0.62)}; call(r_51269, undefined, t114189, uint32_t(2)); })) * k_51281); double wa_51284 = (({ double t114192 = ((num(W6_51267) * num(({ const Value t114190[] = {Value(0.2), Value(0.3)}; call(r_51269, undefined, t114190, uint32_t(2)); }))) / std::sqrt(n3_51273)); Jmin(t114192, num(({ const Value t114191[] = {Value(0.42), Value(0.62)}; call(r_51269, undefined, t114191, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_51281)));
(void)({ Value t114196 = ({ const Value t114193[] = {W6_51267, Value(at11_51282), Value(wa_51284)}; call(G.within_1228, undefined, t114193, uint32_t(3)); }); Value t114197 = ({ const Value t114194[] = {Value(1.6), Value(2.4)}; call(r_51269, undefined, t114194, uint32_t(2)); }); f1780(l_51271, r_51269, t114196, Value(foot7_51274), Value(t_51283), wa_51284, t114197, ({ const Value t114195[] = {Value((-0.3)), Value(0.05)}; call(r_51269, undefined, t114195, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t114198[] = {l_51271, r_51269, Value((num(W6_51267) * num(({ const Value t114199[] = {Value(0.1), Value(0.2)}; call(r_51269, undefined, t114199, uint32_t(2)); })))), Value((num(W6_51267) * num(({ const Value t114200[] = {Value(0.8), Value(0.9)}; call(r_51269, undefined, t114200, uint32_t(2)); })))), Value(foot7_51274), ({ const Value t114201[] = {Value(0.12), Value(0.21)}; call(r_51269, undefined, t114201, uint32_t(2)); }), Value((std::ceil((num(W6_51267) * 7.0)) + 2.0))}; call(G.bank2_1229, undefined, t114198, uint32_t(7)); });
if (less(look7_51272, Value(0.5), 0)) {
{ double i_51285 = 0.0;
for (; (i_51285 < 3.0); (i_51285 = (i_51285 + 1.0))) {
(void)({ const Value t114203 = l_51271; ({ const Value t114204[] = {listed({Value((num(W6_51267) * num(({ const Value t114205[] = {Value(0.06), Value(0.94)}; call(r_51269, undefined, t114205, uint32_t(2)); })))), add(Value(foot7_51274), ({ const Value t114206[] = {Value(0.02), Value(0.12)}; call(r_51269, undefined, t114206, uint32_t(2)); })), Value(0.0), ({ const Value t114207[] = {Value(0.02), Value(0.045)}; call(r_51269, undefined, t114207, uint32_t(2)); })})}; invoke(t114203, NM(5), SITE(77033), t114204, uint32_t(1)); }); });
} }
}
return listed({l_51271, made(SHAPE(1390), {Value(3.0), Value(6.0), Value(0.012), Value(foot7_51274), Value(1.35)}), made(SHAPE(1392), {Value(foot7_51274), Value(0.6), Value((0.6 + (0.5 * num(look7_51272)))), Value(0.5), Value(0.5)})});
}
// film 46281
Value w8229(const Call& c) { (void)c;     Value i_51931 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_51931))));
}
// constructor 46291
Value w8232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t115315 = c[0]; if (t115315.undef()) t115315 = Value(object()); const Value t115316 = t115315; needObject(t115316); Value world_51939 = get(t115316, NM(308), SITE(77624)); Value t115317 = get(t115316, NM(2682), SITE(77625)); if (t115317.undef()) t115317 = Value(0.0); Value choice_51940 = t115317; Value t115318 = get(t115316, NM(1282), SITE(77626)); if (t115318.undef()) t115318 = get(global(NM(39), SITE(77627)), NM(1283), SITE(77628)); Value rnd5_51941 = t115318; Value t115319 = get(t115316, NM(766), SITE(77629)); if (t115319.undef()) t115319 = null; Value live3_51942 = t115319; Value t115320 = get(t115316, NM(2683), SITE(77630)); if (t115320.undef()) t115320 = Value(true); Value instant_51943 = t115320; Value t115321 = get(t115316, NM(1123), SITE(77631)); if (t115321.undef()) t115321 = null; Value own8_51944 = t115321; 
(void)({ const Value t115323 = ({ Obj* t115322 = object(2); copyInto(t115322, G.OWN4_1287); copyInto(t115322, own8_51944); Value{t115322}; }); set(self, NM(1123), t115323, SITE(77632)); t115323; });
(void)({ const Value t115325 = ({ Obj* t115324 = object(1); copyInto(t115324, get(self, NM(1123), SITE(77633))); Value{t115324}; }); set(self, NM(2674), t115325, SITE(77634)); t115325; });
(void)({ const Value t115326 = listed({Value(0.0), Value(0.0)}); set(self, NM(2684), t115326, SITE(77635)); t115326; });
(void)({ const Value t115327 = world_51939; set(self, NM(308), t115327, SITE(77636)); t115327; });
(void)({ const Value t115328 = get(world_51939, NM(287), SITE(77637)); set(self, NM(287), t115328, SITE(77638)); t115328; });
(void)({ const Value t115329 = get(world_51939, NM(296), SITE(77639)); set(self, NM(296), t115329, SITE(77640)); t115329; });
(void)({ const Value t115330 = rnd5_51941; set(self, NM(1282), t115330, SITE(77641)); t115330; });
{
Value q2_51945 = get(get(self, NM(287), SITE(77642)), NM(906), SITE(77643));
(void)({ const Value t115333 = (truthy(q2_51945) ? made(SHAPE(1414), {get(q2_51945, NM(18), SITE(77644)), get(q2_51945, NM(509), SITE(77645)), get(q2_51945, NM(1222), SITE(77646)), get(q2_51945, NM(878), SITE(77647))}) : ({ const Value t115332 = ({ Value t115331 = G.PLACES3_1293; element(t115331, get(get(self, NM(287), SITE(77648)), NM(1), SITE(77649))); }); truthy(t115332) ? t115332 : get(G.PLACES3_1293, NM(648), SITE(77650)); })); set(self, NM(906), t115333, SITE(77651)); t115333; });
}
(void)({ const Value t115334 = live3_51942; set(self, NM(766), t115334, SITE(77652)); t115334; });
(void)({ const bool t115335 = !!truthy(get(get(self, NM(287), SITE(77653)), NM(2686), SITE(77654))); set(self, NM(136), Value(t115335), SITE(77655)); t115335; });
(void)({ const Value t115336 = TX(6431); set(self, NM(916), t115336, SITE(77656)); t115336; });
(void)({ const Value t115337 = null; set(self, NM(1213), t115337, SITE(77657)); t115337; });
(void)({ const double t115338 = 1.0; set(self, NM(827), Value(t115338), SITE(77658)); t115338; });
(void)({ const double t115339 = 1.0; set(self, NM(322), Value(t115339), SITE(77659)); t115339; });
(void)({ const double t115340 = 0.0; set(self, NM(90), Value(t115340), SITE(77660)); t115340; });
(void)({ const double t115341 = 0.0; set(self, NM(609), Value(t115341), SITE(77661)); t115341; });
(void)({ const double t115342 = 0.0; set(self, NM(283), Value(t115342), SITE(77662)); t115342; });
(void)({ const double t115343 = 12.0; set(self, NM(89), Value(t115343), SITE(77663)); t115343; });
(void)({ const double t115344 = 0.0; set(self, NM(1151), Value(t115344), SITE(77664)); t115344; });
(void)({ const double t115345 = 0.0; set(self, NM(925), Value(t115345), SITE(77665)); t115345; });
(void)({ const double t115346 = 0.0; set(self, NM(362), Value(t115346), SITE(77666)); t115346; });
(void)({ const double t115347 = 0.0; set(self, NM(2590), Value(t115347), SITE(77667)); t115347; });
(void)({ const double t115348 = 0.0; set(self, NM(2687), Value(t115348), SITE(77668)); t115348; });
(void)({ const bool t115349 = true; set(self, NM(2688), Value(t115349), SITE(77669)); t115349; });
(void)({ const Value t115350 = null; set(self, NM(2689), t115350, SITE(77670)); t115350; });
(void)({ const double t115351 = 4.0; set(self, NM(2690), Value(t115351), SITE(77671)); t115351; });
(void)({ const double t115352 = 0.0; set(self, NM(595), Value(t115352), SITE(77672)); t115352; });
(void)({ const double t115353 = 100000.0; set(self, NM(852), Value(t115353), SITE(77673)); t115353; });
(void)({ const Value t115354 = Value(array()); set(self, NM(2691), t115354, SITE(77674)); t115354; });
(void)({ const Value t115355 = made(SHAPE(1415), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(479), t115355, SITE(77675)); t115355; });
(void)({ const Value t115356 = call(G.blank_1301, undefined, nullptr, uint32_t(0)); set(self, NM(1361), t115356, SITE(77676)); t115356; });
(void)({ const Value t115357 = call(G.blank_1301, undefined, nullptr, uint32_t(0)); set(self, NM(775), t115357, SITE(77677)); t115357; });
(void)({ const Value t115358 = construct(global(NM(511), SITE(77678)), nullptr, uint32_t(0)); set(self, NM(2693), t115358, SITE(77679)); t115358; });
(void)({ const Value t115359 = construct(global(NM(511), SITE(77680)), nullptr, uint32_t(0)); set(self, NM(2694), t115359, SITE(77681)); t115359; });
(void)({ const bool t115360 = true; set(self, NM(2695), Value(t115360), SITE(77682)); t115360; });
(void)({ const Value t115361 = self; set(world_51939, NM(525), t115361, SITE(77683)); t115361; });
if (!truthy(get(self, NM(136), SITE(77684)))) {
(void)({ const Value t115362 = Value(function(w8233, "", 3, {self}, 2)); set(world_51939, NM(605), t115362, SITE(77685)); t115362; });
}
(void)({ const Value t115363 = instant_51943; set(self, NM(1321), t115363, SITE(77686)); t115363; });
(void)({ const Value t115364 = self; ({ const Value t115365[] = {choice_51940, instant_51943}; invoke(t115364, NM(563), SITE(77687), t115365, uint32_t(2)); }); });
return self;
}
// herd 47518
Value w8321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52378 = c[0]; 
Value q2_52379 = ({ const Value t117138 = get(self, NM(659), SITE(79131)); truthy(t117138) ? t117138 : ({ const Value t117136 = self; ({ const Value t117137[] = {o_52378}; invoke(t117136, NM(633), SITE(79132), t117137, uint32_t(1)); }); }); });
return made(SHAPE(1425), {({ const Value t117139[] = {Value(({ Value t117143 = ({ const Value t117140[] = {get(q2_52379, NM(310), SITE(79133)), Value(0.2), Value(0.5)}; call(G.ease_27, undefined, t117140, uint32_t(3)); }); Jmax(num(t117143), (0.9 * num(({ const Value t117141[] = {({ Value t117142 = get(q2_52379, NM(293), SITE(79134)); add(t117142, get(q2_52379, NM(370), SITE(79135))); }), Value(0.35), Value(0.75)}; call(G.ease_27, undefined, t117141, uint32_t(3)); })))); }))}; call(G.clamp_24, undefined, t117139, uint32_t(1)); }), Value((less(get(o_52378, NM(398), SITE(79136)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// lab 48707
Value w8419(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53437 = c[0]; 
Value r_53438 = ({ const Value t119058[] = {element(c2_53437, 0.0)}; call(G.lin1_1343, undefined, t119058, uint32_t(1)); }); Value g_53439 = ({ const Value t119059[] = {element(c2_53437, 1.0)}; call(G.lin1_1343, undefined, t119059, uint32_t(1)); }); Value b_53440 = ({ const Value t119060[] = {element(c2_53437, 2.0)}; call(G.lin1_1343, undefined, t119060, uint32_t(1)); }); double l_53441 = Jcbrt(({ double t119062 = ({ double t119061 = (0.4122214708 * num(r_53438)); (t119061 + (0.5363325363 * num(g_53439))); }); (t119062 + (0.0514459929 * num(b_53440))); })); double m3_53442 = Jcbrt(({ double t119064 = ({ double t119063 = (0.2119034982 * num(r_53438)); (t119063 + (0.6806995451 * num(g_53439))); }); (t119064 + (0.1073969566 * num(b_53440))); })); double s2_53443 = Jcbrt(({ double t119066 = ({ double t119065 = (0.0883024619 * num(r_53438)); (t119065 + (0.2817188376 * num(g_53439))); }); (t119066 + (0.6299787005 * num(b_53440))); }));
return listed({Value((((0.2104542553 * l_53441) + (0.793617785 * m3_53442)) - (0.0040720468 * s2_53443))), Value((((1.9779984951 * l_53441) - (2.428592205 * m3_53442)) + (0.4505937099 * s2_53443))), Value((((0.0259040371 * l_53441) + (0.7827717662 * m3_53442)) - (0.808675766 * s2_53443)))});
}
// stage 49747
Value w8478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_53717 = c[0]; Value eye3_53718 = c[1]; 
if (truthy(({ Value t119696; t119696 = ({ const Value t119697 = get(get(get(self, NM(32), SITE(81173)), NM(287), SITE(81174)), NM(473), SITE(81175)); if (t119697.none()) goto L119695; ({ const Value t119698[] = {get(i_53717, NM(286), SITE(81176))}; invoke(t119697, NM(401), SITE(81177), t119698, uint32_t(1)); }); }); L119695: t119696; }))) {
{
Value m4_53721 = ({ const Value t119700 = self; Value t119699 = get(t119700, NM(2748), SITE(81178)); if (!truthy(t119699)) { t119699 = construct(global(NM(511), SITE(81180)), nullptr, uint32_t(0)); set(t119700, NM(2748), t119699, SITE(81179)); } t119699; });
Value g2_53722 = ({ const Value t119701 = m4_53721; ({ const Value t119702[] = {get(i_53717, NM(283), SITE(81181))}; invoke(t119701, NM(325), SITE(81182), t119702, uint32_t(1)); }); });
if (!truthy(g2_53722)) {
{
Value H5_53723 = add(({ const Value t119703 = get(self, NM(32), SITE(81183)); ({ const Value t119704[] = {get(i_53717, NM(283), SITE(81184))}; invoke(t119703, NM(481), SITE(81185), t119704, uint32_t(1)); }); }), eye3_53718); Value tan_53724 = Value(function(w8479, "tan", 1, {i_53717, H5_53723, self}, 2));
Value z_53725 = Value((less(get(i_53717, NM(298), SITE(81186)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_53727 = get(i_53717, NM(298), SITE(81187));
for (; ({ Value t119706 = q2_53727; less(t119706, z_53725, 1); }); (void)(q2_53727 = Value((num(q2_53727) * 0.94)))) {
{
bool ok2_53728 = true;
{ double p_53729 = 53.0;
for (; (({ double t119708 = p_53729; (t119708 < (num(q2_53727) - 1.0)); }) && ok2_53728); (void)(p_53729 = (p_53729 * 1.06))) {
if (({ Value t119711 = ({ const Value t119709[] = {Value(p_53729)}; call(tan_53724, undefined, t119709, uint32_t(1)); }); less(t119711, add(({ const Value t119710[] = {q2_53727}; call(tan_53724, undefined, t119710, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_53728 = false);
}
} }
if (ok2_53728) {
{
(void)(z_53725 = q2_53727);
break;
}
}
}
} }
if (less(get(m4_53721, NM(326), SITE(81188)), Value(300.0), 1)) {
(void)({ const Value t119712 = m4_53721; invoke(t119712, NM(327), SITE(81189), nullptr, uint32_t(0)); });
}
(void)({ const Value t119713 = m4_53721; ({ const Value t119714[] = {get(i_53717, NM(283), SITE(81190)), (g2_53722 = ({ Obj* t119715 = object(2); copyInto(t119715, i_53717); t119715->put(NM(298), z_53725); Value{t119715}; }))}; invoke(t119713, NM(328), SITE(81191), t119714, uint32_t(2)); }); });
}
}
return g2_53722;
}
}
if (((!truthy(get(get(get(self, NM(32), SITE(81192)), NM(287), SITE(81193)), NM(703), SITE(81194))) || equal(get(i_53717, NM(286), SITE(81195)), TX(319))) || less(get(i_53717, NM(298), SITE(81196)), Value(130.0), 0))) {
return i_53717;
}
Value m3_53719 = ({ const Value t119717 = self; Value t119716 = get(t119717, NM(2748), SITE(81197)); if (!truthy(t119716)) { t119716 = construct(global(NM(511), SITE(81199)), nullptr, uint32_t(0)); set(t119717, NM(2748), t119716, SITE(81198)); } t119716; });
Value g_53720 = ({ const Value t119718 = m3_53719; ({ const Value t119719[] = {get(i_53717, NM(283), SITE(81200))}; invoke(t119718, NM(325), SITE(81201), t119719, uint32_t(1)); }); });
if (!truthy(g_53720)) {
{
Value z_53730 = undefined; Value what_53731 = get(i_53717, NM(286), SITE(81202));
Value H5_53732 = add(({ const Value t119720 = get(self, NM(32), SITE(81203)); ({ const Value t119721[] = {get(i_53717, NM(283), SITE(81204))}; invoke(t119720, NM(481), SITE(81205), t119721, uint32_t(1)); }); }), eye3_53718); Value tan_53733 = Value(function(w8480, "tan", 1, {i_53717, H5_53732, self}, 2)); Value tall_53734 = ({ const Value t119727 = ({ const Value t119726 = ({ Value t119723; t119723 = ({ const Value t119724 = get(get(get(self, NM(32), SITE(81206)), NM(287), SITE(81207)), NM(978), SITE(81208)); if (t119724.none()) goto L119722; element(t119724, get(i_53717, NM(286), SITE(81209))); }); L119722: t119723; }); truthy(t119726) ? t119726 : ({ Value t119725 = made(SHAPE(1434), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t119725, get(i_53717, NM(286), SITE(81210))); }); }); truthy(t119727) ? t119727 : Value(60.0); });
{ Value q2_53741 = get(i_53717, NM(298), SITE(81211));
for (; ({ Value t119729 = q2_53741; less(t119729, Value(Jmax(120.0, (num(get(i_53717, NM(298), SITE(81212))) * 0.36))), 3); }); (void)(q2_53741 = Value((num(q2_53741) * 0.93)))) {
if (f8481(q2_53741, tall_53734, tan_53733)) {
{
(void)(z_53730 = q2_53741);
break;
}
}
} }
if (!truthy(z_53730)) {
{
{ double q2_53742 = 140.0;
for (; (q2_53742 >= 60.0); (void)(q2_53742 = (q2_53742 * 0.95))) {
if (f8481(Value(q2_53742), Value(2.0), tan_53733)) {
{
(void)(z_53730 = Value(q2_53742));
(void)(what_53731 = (less(({ const Value t119731[] = {get(get(self, NM(32), SITE(81213)), NM(296), SITE(81214)), Value(990.0), get(i_53717, NM(296), SITE(81215))}; call(G.hash_28, undefined, t119731, uint32_t(3)); }), Value(0.75), 0) ? TX(6462) : TX(1681)));
break;
}
}
} }
}
}
if (less(get(m3_53719, NM(326), SITE(81216)), Value(300.0), 1)) {
(void)({ const Value t119732 = m3_53719; invoke(t119732, NM(327), SITE(81217), nullptr, uint32_t(0)); });
}
(void)({ const Value t119733 = m3_53719; ({ const Value t119734[] = {get(i_53717, NM(283), SITE(81218)), (g_53720 = ({ Obj* t119735 = object(3); copyInto(t119735, i_53717); t119735->put(NM(298), ({ const Value t119736 = z_53730; truthy(t119736) ? t119736 : get(i_53717, NM(298), SITE(81219)); })); t119735->put(NM(286), (truthy(z_53730) ? what_53731 : get(i_53717, NM(286), SITE(81220)))); Value{t119735}; }))}; invoke(t119733, NM(328), SITE(81221), t119734, uint32_t(2)); }); });
}
}
return g_53720;
}
// box 55574
Value w8660(const Call& c) { (void)c;   const Value L2_54672 = c.fn->held_()[0]; const Value a2_54675 = c.fn->held_()[1]; const Value sc_54671 = c.fn->held_()[2]; const Value out7_54674 = c.fn->held_()[3]; const Value at11_54673 = c.fn->held_()[4];  Value s0_54693 = c[0]; Value s1_54694 = c[1]; Value o0_54695 = c[2]; Value o1_54696 = c[3]; Value y02_54697 = c[4]; Value y12_54698 = c[5]; Value c2_54699 = c[6]; Value t121414 = c[7]; if (t121414.undef()) t121414 = Value(3.0); Value k_54700 = t121414; 
(void)({ const Value t121415 = L2_54672; ({ const Value t121416[] = {f8657(s0_54693, o0_54695, y02_54697, sc_54671, out7_54674, at11_54673), f8657(s0_54693, o1_54696, y02_54697, sc_54671, out7_54674, at11_54673), f8657(s0_54693, o1_54696, y12_54698, sc_54671, out7_54674, at11_54673), f8657(s0_54693, o0_54695, y12_54698, sc_54671, out7_54674, at11_54673), f8658(c2_54699, 0.86, k_54700), k_54700}; invoke(t121415, NM(1481), SITE(82454), t121416, uint32_t(6)); }); });
(void)({ const Value t121417 = L2_54672; ({ const Value t121418[] = {f8657(s1_54694, o0_54695, y02_54697, sc_54671, out7_54674, at11_54673), f8657(s0_54693, o0_54695, y02_54697, sc_54671, out7_54674, at11_54673), f8657(s0_54693, o0_54695, y12_54698, sc_54671, out7_54674, at11_54673), f8657(s1_54694, o0_54695, y12_54698, sc_54671, out7_54674, at11_54673), f8658(c2_54699, 0.76, k_54700), k_54700}; invoke(t121417, NM(1481), SITE(82455), t121418, uint32_t(6)); }); });
if (less(y12_54698, Value(0.5), 1)) {
(void)({ const Value t121419 = L2_54672; ({ const Value t121420[] = {f8657(s0_54693, o1_54696, y02_54697, sc_54671, out7_54674, at11_54673), f8657(s1_54694, o1_54696, y02_54697, sc_54671, out7_54674, at11_54673), f8657(s1_54694, o1_54696, y12_54698, sc_54671, out7_54674, at11_54673), f8657(s0_54693, o1_54696, y12_54698, sc_54671, out7_54674, at11_54673), f8658(c2_54699, 0.92, k_54700), k_54700}; invoke(t121419, NM(1481), SITE(82456), t121420, uint32_t(6)); }); });
}
(void)({ const Value t121421 = L2_54672; ({ const Value t121422[] = {f8657(s0_54693, o0_54695, y12_54698, sc_54671, out7_54674, at11_54673), f8657(s0_54693, o1_54696, y12_54698, sc_54671, out7_54674, at11_54673), f8657(s1_54694, o1_54696, y12_54698, sc_54671, out7_54674, at11_54673), f8657(s1_54694, o0_54695, y12_54698, sc_54671, out7_54674, at11_54673), f8658(c2_54699, 1.05, k_54700), k_54700}; invoke(t121421, NM(1481), SITE(82457), t121422, uint32_t(6)); }); });
if (less(y02_54697, Value(1.0), 1)) {
(void)({ const Value t121423 = L2_54672; ({ const Value t121424[] = {f8657(s1_54694, o0_54695, y02_54697, sc_54671, out7_54674, at11_54673), f8657(s1_54694, o1_54696, y02_54697, sc_54671, out7_54674, at11_54673), f8657(s0_54693, o1_54696, y02_54697, sc_54671, out7_54674, at11_54673), f8657(s0_54693, o0_54695, y02_54697, sc_54671, out7_54674, at11_54673), f8658(c2_54699, 0.55, k_54700), k_54700}; invoke(t121423, NM(1481), SITE(82458), t121424, uint32_t(6)); }); });
}
return undefined;
}
// X 55810
Value f8673(Value a2_54745, Value x_54737, Value m3_54739, Value dir_54741) { 
return add(x_54737, Value(((num(a2_54745) * num(m3_54739)) * num(dir_54741))));
}
Value w8673(const Call& c) { (void)c; const Value x_54737 = c.fn->held_()[0]; const Value m3_54739 = c.fn->held_()[1]; const Value dir_54741 = c.fn->held_()[2]; return Value(f8673(c[0], x_54737, m3_54739, dir_54741)); }
// bamboo 56095
Value w8711(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t121824[] = {Value(5.0), ({ const Value t121825[] = {G.bamboo_1585}; call(G.mid3_1591, undefined, t121825, uint32_t(1)); })}; call(G.set3_1574, undefined, t121824, uint32_t(2)); });
}
// function 57572
Value w8785(const Call& c) { (void)c;     Value a2_55606 = c[0]; 
return listed({listed({a2_55606, Value(0.0)}), listed({a2_55606, Value(2.3)})});
}
// newyear 58458
Value w8859(const Call& c) { (void)c;     Value d_56068 = c[0]; 
return Value((less(d_56068, Value(361.0), 1) || less(d_56068, Value(8.0), 0)));
}
// function 59954
Value w8958(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56654 = c.fn->held_()[0]; const Value P14_56655 = c.fn->held_()[1]; const Value G14_56658 = c.fn->held_()[2]; const double w_56664 = num(c.fn->held_()[3]); const double n3_56661 = num(c.fn->held_()[4]); const Value X_56659 = c.fn->held_()[5];   
return ({ const Value t126062[] = {K_56654, P14_56655, Value(0.0), Value((num(G14_56658) * w_56664)), Value((n3_56661 + 1.0)), X_56659, f8957(1.0, n3_56661)}; call(G.pencil_1729, undefined, t126062, uint32_t(7)); });
}
// own5 60506
Value w8977(const Call& c) { (void)c;     Value l_56712 = restArgs(c, 0); 
return ({ const Value t126106 = l_56712; ({ const Value t126107[] = {Value(function(w8978, "", 1, {}, 2))}; invoke(t126106, NM(41), SITE(85328), t126107, uint32_t(1)); }); });
}
// row3 60781
Value w9019(const Call& c) { Globals& G = *now_; (void)c;     Value x_56912 = c[0]; Value n3_56913 = c[1]; Value t126489 = c[2]; if (t126489.undef()) t126489 = Value(G.ROOM3_1758); Value d_56914 = t126489; 
return ({ const Value t126490 = global(NM(319), SITE(85612)); ({ const Value t126491[] = {made(SHAPE(14), {add(n3_56913, Value(1.0))}), Value(function(w9020, "", 2, {x_56912, d_56914}, 2))}; invoke(t126490, NM(320), SITE(85613), t126491, uint32_t(2)); }); });
}
// hallAt 61112
Value w9047(const Call& c) { Globals& G = *now_; (void)c;     Value w_57010 = c[0]; Value s2_57011 = c[1]; 
return ({ const Value t126645 = ({ Value t126640; t126640 = ({ const Value t126643 = ({ const Value t126642 = ({ const Value t126641[] = {w_57010, s2_57011}; call(G.underAt_1784, undefined, t126641, uint32_t(2)); }); if (t126642.none()) goto L126639; get(t126642, NM(1356), SITE(85741)); }); ({ const Value t126644[] = {Value(function(w9048, "", 1, {s2_57011}, 2))}; invoke(t126643, NM(469), SITE(85742), t126644, uint32_t(1)); }); }); L126639: t126640; }); truthy(t126645) ? t126645 : null; });
}
// charOf 61684
Value w9112(const Call& c) { Globals& G = *now_; (void)c;     Value w_57381 = c[0]; Value t_57382 = c[1]; 
return ({ const Value t127303 = t_57382; Value t127302 = get(t127303, NM(2803), SITE(86057)); if (!truthy(t127302)) { t127302 = element(({ Value t127311 = ({ const Value t127306 = ({ const Value t127304 = G.CHARS_1824; ({ const Value t127305[] = {Value(function(w9113, "", 2, {w_57381}, 2))}; invoke(t127304, NM(41), SITE(86059), t127305, uint32_t(1)); }); }); ({ const Value t127307[] = {Value(function(w9114, "", 2, {}, 2))}; invoke(t127306, NM(21), SITE(86060), t127307, uint32_t(1)); }); }); element(t127311, Jmod(num(get(({ const Value t127308 = w_57381; ({ const Value t127309[] = {Value((num(({ Value t127310 = get(t_57382, NM(283), SITE(86061)); add(t127310, get(t_57382, NM(85), SITE(86062))); })) / 2.0))}; invoke(t127308, NM(289), SITE(86063), t127309, uint32_t(1)); }); }), NM(1), SITE(86064))), 6.0)); }), 1.0); set(t127303, NM(2803), t127302, SITE(86058)); } t127302; });
}
// market 61829
Value w9131(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57496 = c[0]; Value w_57497 = c[1]; Value h4_57498 = c[2]; Value sd_57499 = c[3]; Value n3_57500 = c[4]; 
Value S37_57501 = listed({listed({TX(6571), G.TEAL_1805}), listed({TX(6572), G.AMBER_1806}), listed({TX(6573), G.WARM9_1802}), listed({TX(6574), G.ROSE_1804}), listed({TX(6575), G.VIOLET_1807}), listed({TX(6576), G.AMBER_1806}), listed({TX(6577), G.WARM9_1802}), listed({TX(6578), G.ROSE_1804}), listed({TX(6579), G.AMBER_1806}), listed({TX(6580), G.TEAL_1805}), listed({TX(6581), G.COOL2_1803}), listed({TX(6582), G.TEAL_1805}), listed({TX(6583), G.ROSE_1804}), listed({TX(2166), G.VIOLET_1807}), listed({TX(6584), G.COOL2_1803}), listed({TX(6585), G.TEAL_1805}), listed({TX(6586), G.AMBER_1806}), listed({TX(6587), G.WARM9_1802}), listed({TX(6588), G.AMBER_1806}), listed({TX(6589), G.ROSE_1804}), listed({TX(6590), G.COOL2_1803}), listed({TX(3714), G.VIOLET_1807})});
{ Box* s2_57502 = box(Value(0.0));
for (bool t127539 = false;; t127539 = true) { if (t127539) { s2_57502 = box(s2_57502->v); (s2_57502->v = Value((num(s2_57502->v) + 1.0)));
 } if (!less(s2_57502->v, Value(3.0), 0)) break;
{
double W6_57504 = 4.76; double x_57505 = ((-7.2) + (num(s2_57502->v) * 4.82)); double H5_57506 = ({ double t127540 = (num(h4_57498) - 1.4); (t127540 - (2.6 * num(f9132(1.0, sd_57499, s2_57502)))); }); Value wall4_57507 = ({ Value t127541 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t127541, std::floor((5.0 * num(f9132(2.0, sd_57499, s2_57502))))); }); const Value t127544 = listOf(({ const Value t127542[] = {S37_57501, ({ double t127543 = (num(n3_57500) * 3.0); add(Value(t127543), s2_57502->v); })}; call(G.nameAt_1835, undefined, t127542, uint32_t(2)); })); Value name_57508 = element(t127544, 0.0); Value q2_57509 = element(t127544, 1.0);
(void)({ const Value t127545 = B8_57496; ({ const Value t127546[] = {Value(x_57505), Value(0.0), Value(W6_57504), Value(H5_57506), wall4_57507}; invoke(t127545, NM(259), SITE(86161), t127546, uint32_t(5)); }); });
(void)({ const Value t127547 = B8_57496; ({ const Value t127548[] = {Value((x_57505 + 0.2)), Value(0.3), Value((W6_57504 - 0.4)), Value(2.6), ({ const Value t127549 = B8_57496; ({ const Value t127550[] = {G.WARM9_1802, Value(1.0), Value(0.5)}; invoke(t127549, NM(84), SITE(86162), t127550, uint32_t(3)); }); }), Value(0.6)}; invoke(t127547, NM(259), SITE(86163), t127548, uint32_t(6)); }); });
{ double e_57513 = 0.0;
for (; (e_57513 < 3.0); (e_57513 = (e_57513 + 1.0))) {
{
(void)({ const Value t127552 = B8_57496; ({ const Value t127553[] = {listed({listed({Value(((x_57505 + 0.3) + (e_57513 * 1.45))), Value(0.0)}), listed({Value(((x_57505 + 0.25) + (e_57513 * 1.45))), Value(0.8)}), listed({Value(((x_57505 + 1.6) + (e_57513 * 1.45))), Value(0.8)}), listed({Value(((x_57505 + 1.55) + (e_57513 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t127552, NM(129), SITE(86164), t127553, uint32_t(3)); }); });
{ double k_57514 = 0.0;
for (; (k_57514 < 7.0); (k_57514 = (k_57514 + 1.0))) {
(void)({ const Value t127555 = B8_57496; ({ const Value t127556[] = {Value(({ double t127557 = ((x_57505 + 0.4) + (e_57513 * 1.45)); (t127557 + (k_57514 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_57514) & i32(1.0))))), Value(0.13), ({ const Value t127558[] = {B8_57496, ({ Value t127560 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t127560, Jmod(num(add(({ double t127559 = e_57513; add(Value(t127559), s2_57502->v); }), sd_57499)), 5.0)); }), Value(0.75)}; call(G.dim2_1828, undefined, t127558, uint32_t(3)); })}; invoke(t127555, NM(130), SITE(86165), t127556, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t127561 = B8_57496; ({ const Value t127562[] = {Value((x_57505 + 0.1)), Value(3.2), Value((W6_57504 - 0.2)), Value(0.8), (truthy(get(B8_57496, NM(304), SITE(86167))) ? ({ const Value t127563[] = {({ const Value t127564 = q2_57509; ({ const Value t127565[] = {Value(function(w9133, "", 1, {}, 2))}; invoke(t127564, NM(41), SITE(86166), t127565, uint32_t(1)); }); })}; call(G.css3_1827, undefined, t127563, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t127561, NM(259), SITE(86168), t127562, uint32_t(6)); }); });
(void)({ const Value t127566 = B8_57496; ({ const Value t127567[] = {name_57508, Value((x_57505 + (W6_57504 / 2.0))), Value(3.38), Value(0.52), q2_57509}; invoke(t127566, NM(60), SITE(86169), t127567, uint32_t(5)); }); });
Value A3_57510 = ({ Value t127568 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t127568, std::floor((4.0 * num(f9132(3.0, sd_57499, s2_57502))))); });
{ double e_57516 = 0.0;
for (; (e_57516 < 8.0); (e_57516 = (e_57516 + 1.0))) {
(void)({ const Value t127570 = B8_57496; ({ const Value t127571[] = {listed({listed({Value((x_57505 + ((e_57516 * W6_57504) / 8.0))), Value(3.15)}), listed({Value(((x_57505 - 0.15) + ((e_57516 * (W6_57504 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_57505 - 0.15) + (((e_57516 + 1.0) * (W6_57504 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_57505 + (((e_57516 + 1.0) * W6_57504) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_57516) & i32(1.0))) ? A3_57510 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t127570, NM(129), SITE(86170), t127571, uint32_t(3)); }); });
} }
double f3_57511 = Jmax(1.0, std::floor(((H5_57506 - 4.4) / 2.8)));
{ double i_57517 = 0.0;
for (; (i_57517 < f3_57511); (i_57517 = (i_57517 + 1.0))) {
{
(void)({ const Value t127573[] = {B8_57496, Value((x_57505 + 0.5)), Value((4.6 + (i_57517 * 2.8))), Value(1.4), Value(1.5), G.WARM9_1802, Value(less(f9132((10.0 + i_57517), sd_57499, s2_57502), Value(0.7), 0))}; call(G.win2_1829, undefined, t127573, uint32_t(7)); });
(void)({ const Value t127574[] = {B8_57496, Value((x_57505 + 2.8)), Value((4.6 + (i_57517 * 2.8))), Value(1.4), Value(1.5), G.WARM9_1802, Value(less(f9132((14.0 + i_57517), sd_57499, s2_57502), Value(0.7), 0))}; call(G.win2_1829, undefined, t127574, uint32_t(7)); });
if (less(f9132((18.0 + i_57517), sd_57499, s2_57502), Value(0.6), 0)) {
{
double y_57518 = (6.5 + (i_57517 * 2.8));
(void)({ const Value t127575 = B8_57496; ({ const Value t127576[] = {listed({listed({Value((x_57505 + 0.2)), Value(y_57518)}), listed({Value(((x_57505 + W6_57504) - 0.2)), Value((y_57518 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t127575, NM(92), SITE(86171), t127576, uint32_t(3)); }); });
{ double k_57519 = 0.0;
for (; (k_57519 < 6.0); (k_57519 = (k_57519 + 1.0))) {
(void)({ const Value t127578 = B8_57496; ({ const Value t127579[] = {Value(((x_57505 + 0.4) + (k_57519 * 0.7))), Value(((y_57518 - 0.62) - (0.1 * double(i32(k_57519) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t127580[] = {B8_57496, ({ Value t127582 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t127582, double(i32(num(({ double t127581 = k_57519; add(Value(t127581), s2_57502->v); }))) & i32(3.0))); })}; call(G.dim2_1828, undefined, t127580, uint32_t(2)); }), Value(0.0)}; invoke(t127578, NM(259), SITE(86172), t127579, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f9132(4.0, sd_57499, s2_57502), Value(0.6), 0)) {
(void)({ const Value t127583 = B8_57496; ({ const Value t127584[] = {Value(x_57505), Value(H5_57506), Value(W6_57504), Value(0.9), add(sd_57499, s2_57502->v), Value(1.0)}; invoke(t127583, NM(25), SITE(86173), t127584, uint32_t(6)); }); });
} else {
{
(void)({ const Value t127585 = B8_57496; ({ const Value t127586[] = {Value((x_57505 + 1.0)), Value(H5_57506), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t127585, NM(259), SITE(86174), t127586, uint32_t(5)); }); });
(void)({ const Value t127587 = B8_57496; ({ const Value t127588[] = {Value((x_57505 + 1.2)), Value((H5_57506 + 0.3)), Value(1.2), Value(0.5), ({ const Value t127589 = B8_57496; ({ const Value t127590[] = {G.COOL2_1803, Value(0.7), Value(0.3)}; invoke(t127589, NM(84), SITE(86175), t127590, uint32_t(3)); }); })}; invoke(t127587, NM(259), SITE(86176), t127588, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// shed 62052
Value w9160(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57614 = c[0]; Value w_57615 = c[1]; Value h4_57616 = c[2]; Value sd_57617 = c[3]; 
Value q2_57618 = ({ Value t127861 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t127861, Jmod(num(sd_57617), 3.0)); });
(void)({ const Value t127862 = B8_57614; ({ const Value t127863[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_57618}; invoke(t127862, NM(259), SITE(86285), t127863, uint32_t(5)); }); });
{ double x_57619 = (-3.0);
for (; (x_57619 < 3.0); (void)(x_57619 = (x_57619 + 0.4))) {
(void)({ const Value t127865 = B8_57614; ({ const Value t127866[] = {listed({listed({Value(x_57619), Value(0.0)}), listed({Value(x_57619), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t127865, NM(92), SITE(86286), t127866, uint32_t(4)); }); });
} }
(void)({ const Value t127867[] = {B8_57614, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_1831, undefined, t127867, uint32_t(3)); });
(void)({ const Value t127868 = B8_57614; ({ const Value t127869[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t127868, NM(259), SITE(86287), t127869, uint32_t(6)); }); });
(void)({ const Value t127870 = B8_57614; ({ const Value t127871[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t127872[] = {B8_57614, ({ const Value t127873 = q2_57618; ({ const Value t127874[] = {Value(function(w9161, "", 1, {}, 2))}; invoke(t127873, NM(41), SITE(86288), t127874, uint32_t(1)); }); })}; call(G.dim2_1828, undefined, t127872, uint32_t(2)); })}; invoke(t127870, NM(259), SITE(86289), t127871, uint32_t(5)); }); });
(void)({ const Value t127875[] = {B8_57614, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_1829, undefined, t127875, uint32_t(5)); });
(void)({ const Value t127876 = B8_57614; ({ const Value t127877[] = {({ Value t127878 = listed({TX(6593), TX(6594), TX(6595)}); element(t127878, Jmod(num(sd_57617), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE13_1822}; invoke(t127876, NM(60), SITE(86290), t127877, uint32_t(5)); }); });
return undefined;
}
// look 63227
Value w9248(const Call& c) { (void)c;     Value id_57921 = c[0]; 
return (truthy(Jmod(num(id_57921), 9.0)) ? f2611(id_57921) : ({ Obj* t128559 = object(6); copyInto(t128559, f2611(id_57921)); t128559->put(NM(88), Value(1.0)); t128559->put(NM(145), TX(1344)); t128559->put(NM(183), Value(4.0)); t128559->put(NM(168), TX(6622)); t128559->put(NM(156), Value(0.0)); Value{t128559}; }));
}
// H5 65443
double f9343(Value u_58399) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_58399) * M_PI) / 2.0)), 0.8)));
}
Value w9343(const Call& c) { (void)c;  return Value(f9343(c[0])); }
// deepdish 66065
Value w9384(const Call& c) { Globals& G = *now_; (void)c;     Value K_58556 = c[0]; Value i_58557 = c[1]; Value T4_58558 = c[2]; 
Value P14_58559 = ({ const Value t130239[] = {K_58556, i_58557, T4_58558}; call(G.begin_1992, undefined, t130239, uint32_t(3)); }); Value mat5_58560 = ({ const Value t130240[] = {K_58556, T4_58558}; call(G.matOf_2009, undefined, t130240, uint32_t(2)); }); double R3_58561 = 95.0; const Value t130241 = K_58556; needObject(t130241); Value c2_58562 = get(t130241, NM(127), SITE(87827)); Value L2_58563 = get(t130241, NM(97), SITE(87828));
(void)({ const Value t130242 = c2_58562; invoke(t130242, NM(148), SITE(87829), nullptr, uint32_t(0)); });
(void)({ const Value t130243 = c2_58562; ({ const Value t130244[] = {({ const Value t130245 = P14_58559; ({ const Value t130246[] = {Value(0.0)}; invoke(t130245, NM(300), SITE(87830), t130246, uint32_t(1)); }); }), ({ const Value t130247 = P14_58559; ({ const Value t130248[] = {Value(6.0)}; invoke(t130247, NM(367), SITE(87831), t130248, uint32_t(1)); }); }), Value(((R3_58561 * 1.12) * num(get(P14_58559, NM(361), SITE(87832))))), Value((14.0 * num(get(P14_58559, NM(361), SITE(87833))))), Value(0.0), Value(0.0), Value(G.TAU42_1980)}; invoke(t130243, NM(170), SITE(87834), t130244, uint32_t(7)); }); });
(void)({ const Value t130250 = ({ const Value t130249[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_58560, undefined, t130249, uint32_t(1)); }); set(c2_58562, NM(49), t130250, SITE(87835)); t130250; });
(void)({ const Value t130251 = c2_58562; invoke(t130251, NM(74), SITE(87836), nullptr, uint32_t(0)); });
(void)({ const Value t130252 = c2_58562; invoke(t130252, NM(150), SITE(87837), nullptr, uint32_t(0)); });
(void)({ const Value t130253 = c2_58562; invoke(t130253, NM(148), SITE(87838), nullptr, uint32_t(0)); });
(void)({ const Value t130254 = c2_58562; ({ const Value t130255[] = {({ const Value t130256 = P14_58559; ({ const Value t130257[] = {Value(0.0)}; invoke(t130256, NM(300), SITE(87839), t130257, uint32_t(1)); }); }), ({ const Value t130258 = P14_58559; ({ const Value t130259[] = {Value(7.0)}; invoke(t130258, NM(367), SITE(87840), t130259, uint32_t(1)); }); }), Value((R3_58561 * num(get(P14_58559, NM(361), SITE(87841))))), Value((10.5 * num(get(P14_58559, NM(361), SITE(87842))))), Value(0.0), Value(0.0), Value(G.TAU42_1980)}; invoke(t130254, NM(170), SITE(87843), t130255, uint32_t(7)); }); });
(void)({ const Value t130261 = ({ const Value t130260[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_58560, undefined, t130260, uint32_t(1)); }); set(c2_58562, NM(49), t130261, SITE(87844)); t130261; });
(void)({ const Value t130262 = c2_58562; invoke(t130262, NM(74), SITE(87845), nullptr, uint32_t(0)); });
(void)({ const Value t130263 = c2_58562; invoke(t130263, NM(150), SITE(87846), nullptr, uint32_t(0)); });
(void)({ const Value t130264 = c2_58562; invoke(t130264, NM(54), SITE(87847), nullptr, uint32_t(0)); });
(void)({ const Value t130265 = c2_58562; invoke(t130265, NM(414), SITE(87848), nullptr, uint32_t(0)); });
(void)({ const Value t130266 = c2_58562; const Value t130268 = get(t130266, NM(72), SITE(87849)); const double t130269 = (num(t130268) * 0.5); set(t130266, NM(72), Value(t130269), SITE(87850)); t130269; });
{ double e_58564 = 1.0;
for (; (e_58564 < 6.0); (e_58564 = (e_58564 + 1.0))) {
{
(void)({ const Value t130271 = c2_58562; invoke(t130271, NM(148), SITE(87851), nullptr, uint32_t(0)); });
(void)({ const Value t130272 = c2_58562; ({ const Value t130273[] = {({ const Value t130274 = P14_58559; ({ const Value t130275[] = {Value(0.0)}; invoke(t130274, NM(300), SITE(87852), t130275, uint32_t(1)); }); }), ({ const Value t130276 = P14_58559; ({ const Value t130277[] = {Value((7.0 - (e_58564 * 1.1)))}; invoke(t130276, NM(367), SITE(87853), t130277, uint32_t(1)); }); }), Value(({ double t130278 = (R3_58561 * num(get(P14_58559, NM(361), SITE(87854)))); (t130278 * (1.0 - (e_58564 * 0.17))); })), Value(({ double t130279 = (10.5 * num(get(P14_58559, NM(361), SITE(87855)))); (t130279 * (1.0 - (e_58564 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU42_1980)}; invoke(t130272, NM(170), SITE(87856), t130273, uint32_t(7)); }); });
(void)({ const Value t130280 = c2_58562; invoke(t130280, NM(150), SITE(87857), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t130281 = P14_58559; ({ const Value t130282[] = {({ const Value t130283 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t130284[] = {Value(function(w9385, "", 1, {Value(R3_58561)}, 2))}; invoke(t130283, NM(41), SITE(87858), t130284, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t130281, NM(372), SITE(87859), t130282, uint32_t(3)); }); });
(void)({ const Value t130285 = c2_58562; invoke(t130285, NM(61), SITE(87860), nullptr, uint32_t(0)); });
for (Walk t130286(listed({Value(((-R3_58561) * 1.1)), Value((R3_58561 * 1.1)), Value(14.0)})); t130286.next();) { Value x_58566 = t130286.now();
(void)({ const Value t130287 = P14_58559; ({ const Value t130288[] = {f2862(P14_58559, x_58566, 3.0, 1.2, Value((equal(x_58566, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t130287, NM(372), SITE(87861), t130288, uint32_t(3)); }); });
}
(void)({ const Value t130289 = P14_58559; ({ const Value t130290[] = {listed({listed({listed({Value(((-R3_58561) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R3_58561 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t130289, NM(372), SITE(87862), t130290, uint32_t(3)); }); });
(void)({ const Value t130291 = P14_58559; ({ const Value t130292[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t130293[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_58560, undefined, t130293, uint32_t(1)); })}; invoke(t130291, NM(129), SITE(87863), t130292, uint32_t(2)); }); });
for (Walk t130294(listed({Value(((-R3_58561) * 1.1)), Value(14.0), Value((R3_58561 * 1.1))})); t130294.next();) { Value x_58567 = t130294.now();
(void)({ const Value t130295[] = {K_58556, P14_58559, x_58567, Value((equal(x_58567, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_58567}; call(G.blinker_2010, undefined, t130295, uint32_t(7)); });
}
(void)({ L2_58563; undefined; });
return undefined;
}
// hopper 66363
Value w9409(const Call& c) { Globals& G = *now_; (void)c;     Value K_58753 = c[0]; Value q2_58754 = c[1]; Value T4_58755 = c[2]; 
const Value t130790 = q2_58754; needObject(t130790); Value r_58756 = get(t130790, NM(313), SITE(88126)); const Value t130795 = listOf(({ const Value t130791[] = {({ Value t130793 = get(K_58753, NM(90), SITE(88127)); add(t130793, Value((300.0 * num(({ const Value t130792[] = {Value(1.0)}; call(r_58756, undefined, t130792, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t130794[] = {Value(2.0)}; call(r_58756, undefined, t130794, uint32_t(1)); })))))}; call(G.turn_1995, undefined, t130791, uint32_t(3)); })); Value u_58757 = element(t130795, 0.0); Value dir_58758 = element(t130795, 1.0);
(void)({ const Value t130796[] = {K_58753, add(get(q2_58754, NM(283), SITE(88128)), u_58757), get(q2_58754, NM(298), SITE(88129)), ({ Obj* t130797 = object(3); t130797->put(NM(121), dir_58758); t130797->put(NM(1), Value(((num(get(q2_58754, NM(302), SITE(88130))) * 7.0) + 1.0))); copyInto(t130797, ({ const Value t130798[] = {K_58753, get(q2_58754, NM(283), SITE(88131)), ({ const Value t130799[] = {Value(3.0)}; call(r_58756, undefined, t130799, uint32_t(1)); })}; call(G.leap2_2003, undefined, t130798, uint32_t(3)); })); Value{t130797}; })}; call(G.who_2002, undefined, t130796, uint32_t(4)); });
if (less(({ const Value t130800[] = {Value(4.0)}; call(r_58756, undefined, t130800, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t130801[] = {K_58753, Value(({ Value t130802 = add(get(q2_58754, NM(283), SITE(88132)), u_58757); (num(t130802) - (num(dir_58758) * 2.6)); })), get(q2_58754, NM(298), SITE(88133)), ({ Obj* t130803 = object(3); t130803->put(NM(121), dir_58758); t130803->put(NM(1), Value(((num(get(q2_58754, NM(302), SITE(88134))) * 7.0) + 2.0))); copyInto(t130803, ({ const Value t130804[] = {K_58753, get(q2_58754, NM(283), SITE(88135)), add(({ const Value t130805[] = {Value(5.0)}; call(r_58756, undefined, t130805, uint32_t(1)); }), Value(0.4))}; call(G.leap2_2003, undefined, t130804, uint32_t(3)); })); Value{t130803}; })}; call(G.who_2002, undefined, t130801, uint32_t(4)); });
}
(void)({ T4_58755; undefined; });
return undefined;
}
// function 67634
Value w9563(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_59378 = c.fn->held_()[0]; const Value h4_59360 = c.fn->held_()[1]; const Value F6_59365 = c.fn->held_()[2]; const Value side7_59386 = c.fn->held_()[3];  Value s2_59389 = c[0]; 
return ({ const Value t132248 = lats_59378; ({ const Value t132249[] = {Value(function(w9564, "", 1, {h4_59360, F6_59365, s2_59389, side7_59386, self}, 2))}; invoke(t132248, NM(41), SITE(89002), t132249, uint32_t(1)); }); });
}
// mine4 67842
bool f9611(Value X_59693, Value S03_59635, Value S110_59636) { 
return (less(X_59693, S03_59635, 3) && less(X_59693, S110_59636, 0));
}
// function 67975
Value w9647(const Call& c) { (void)c;   const Value o_59884 = c.fn->held_()[0]; const double e_59888 = num(c.fn->held_()[1]);  Value f3_59894 = c[0]; 
return Value((num(({ const Value t132803[] = {f3_59894}; call(o_59884, undefined, t132803, uint32_t(1)); })) - e_59888));
}
// at11 68088
Value f9697(Value p_60104, Value o2_60105, Value y_60106, Value pt_60093) { 
return ({ const Value t133033[] = {p_60104, o2_60105, Value((num(y_60106) - num(get(p_60104, NM(349), SITE(89471)))))}; call(pt_60093, undefined, t133033, uint32_t(3)); });
}
Value w9697(const Call& c) { (void)c; const Value pt_60093 = c.fn->held_()[0]; return Value(f9697(c[0], c[1], c[2], pt_60093)); }
// hull3 68973
Value w9783(const Call& c) { Globals& G = *now_; (void)c;     Value q2_60529 = c[0]; 
Value p_60530 = ({ const Value t133689[] = {get(q2_60529, NM(702), SITE(90097))}; call(G.ccw_2096, undefined, t133689, uint32_t(1)); });
return (truthy(({ const Value t133690[] = {p_60530}; call(G.convex_2097, undefined, t133690, uint32_t(1)); })) ? p_60530 : listed({listed({get(q2_60529, NM(442), SITE(90098)), get(q2_60529, NM(728), SITE(90099))}), listed({get(q2_60529, NM(727), SITE(90100)), get(q2_60529, NM(728), SITE(90101))}), listed({get(q2_60529, NM(727), SITE(90102)), get(q2_60529, NM(729), SITE(90103))}), listed({get(q2_60529, NM(442), SITE(90104)), get(q2_60529, NM(729), SITE(90105))})}));
}
// stopAt 70843
Value f9890(double s2_60945, Value stops2_60923) { 
return ({ const Value t134791 = stops2_60923; ({ const Value t134792[] = {Value(function(w9891, "", 1, {Value(s2_60945)}, 2))}; invoke(t134791, NM(469), SITE(90920), t134792, uint32_t(1)); }); });
}
// P14 71226
Value w9960(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_61283 = c.fn->held_()[0]; const Value X_61281 = c.fn->held_()[1]; const Value out7_61231 = c.fn->held_()[2]; const Value at11_61230 = c.fn->held_()[3]; const Value side7_61250 = c.fn->held_()[4];  Value o_61287 = c[0]; Value d_61288 = c[1]; 
double w_61289 = (num(d_61288) * (1.35 + (1.6 * (1.0 - num(({ const Value t135394[] = {o_61287, e_61283, add(e_61283, Value(5.0))}; call(G.ease_27, undefined, t135394, uint32_t(3)); })))))); Value c2_61290 = ({ const Value t135395 = self; ({ const Value t135396[] = {add(X_61281, Value(w_61289)), out7_61231}; invoke(t135395, NM(368), SITE(91431), t135396, uint32_t(2)); }); });
return ({ const Value t135397[] = {c2_61290, Value((num(side7_61250) * num(o_61287))), add((less(o_61287, add(e_61283, Value(0.7)), 0) ? get(c2_61290, NM(349), SITE(91432)) : ({ const Value t135398 = self; ({ const Value t135399[] = {c2_61290, side7_61250, o_61287, add(X_61281, Value(w_61289))}; invoke(t135398, NM(1180), SITE(91433), t135399, uint32_t(4)); }); })), Value(0.06))}; call(at11_61230, undefined, t135397, uint32_t(3)); });
}
// throws 71664
Value w10031(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61748 = c[0]; Value put5_61749 = c[1]; Value half5_61750 = c[2]; Value lean4_61751 = c[3]; Value deep4_61752 = c[4]; Value u_61753 = c[5]; 
Value c2_61754 = get(i_61748, NM(1599), SITE(92475)); Value T4_61755 = ({ Value t136291; t136291 = ({ const Value t136292 = get(c2_61754, NM(454), SITE(92476)); if (t136292.none()) goto L136290; get(t136292, NM(519), SITE(92477)); }); L136290: t136291; });
if (truthy(({ const bool t136293 = !truthy(T4_61755); t136293 ? Value(t136293) : get(self, NM(436), SITE(92478)); }))) {
return undefined;
}
Value V3_61756 = Value(array()); Value h4_61757 = get(T4_61755, NM(103), SITE(92479)); double n3_61758 = std::ceil((num(half5_61750) / 10.0)); double low9_61759 = Jmax(0.0, num(get(c2_61754, NM(728), SITE(92480)))); double v0_61760 = (less(get(c2_61754, NM(728), SITE(92484)), Value(0.0), 0) ? ({ Value t136295 = get(c2_61754, NM(729), SITE(92481)); (num(t136295) / ({ Value t136294 = get(c2_61754, NM(729), SITE(92482)); (num(t136294) - num(get(c2_61754, NM(728), SITE(92483)))); })); }) : 1.0);
{ double e_61763 = 0.0;
for (; (e_61763 < n3_61758); (e_61763 = (e_61763 + 1.0))) {
{
double a3_61764 = ({ double t136298 = (-num(half5_61750)); (t136298 + (({ double t136297 = (2.0 * num(half5_61750)); (t136297 * e_61763); }) / n3_61758)); }); double b_61765 = (a3_61764 + ((2.0 * num(half5_61750)) / n3_61758));
if ((less(({ const Value t136299[] = {Value(a3_61764)}; call(u_61753, undefined, t136299, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t136300[] = {Value(b_61765)}; call(u_61753, undefined, t136300, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t136301(listed({listed({Value(a3_61764), Value(v0_61760)}), listed({Value(b_61765), Value(v0_61760)}), listed({Value(b_61765), Value(0.0)}), listed({Value(a3_61764), Value(v0_61760)}), listed({Value(b_61765), Value(0.0)}), listed({Value(a3_61764), Value(0.0)})})); t136301.next();) { const Value t136302 = listOf(t136301.now()); Value x_61766 = element(t136302, 0.0); Value v_61767 = element(t136302, 1.0);
(void)({ const Value t136303 = V3_61756; ({ Arr* t136304 = array(6); spread(t136304, ({ const Value t136305[] = {x_61766, Value(0.0)}; call(put5_61749, undefined, t136305, uint32_t(2)); })); t136304->push(({ const Value t136306[] = {x_61766}; call(u_61753, undefined, t136306, uint32_t(1)); })); t136304->push(v_61767); t136304->push(Value(0.0)); t136304->push((truthy(v_61767) ? Value(low9_61759) : get(c2_61754, NM(729), SITE(92485)))); spread(t136304, lean4_61751); const Value t136304r = invoke(t136303, NM(5), SITE(92486), t136304->a, uint32_t(t136304->n)); keep(t136304); t136304r; }); });
}
}
} }
for (Walk t136307(get(T4_61755, NM(457), SITE(92487))); t136307.next();) { const Value t136308 = listOf(t136307.now()); Value m3_61768 = element(t136308, 0.0); Value H5_61769 = element(t136308, 1.0);
{
if (less(Value(std::fabs(num(m3_61768))), half5_61750, 1)) {
continue;
}
Value q2_61770 = ({ const Value t136309[] = {m3_61768, Value(0.0)}; call(put5_61749, undefined, t136309, uint32_t(2)); }); double a3_61771 = ({ Value t136310 = get(c2_61754, NM(442), SITE(92488)); Jmax(num(t136310), (num(m3_61768) - 3.0)); }); double b_61772 = ({ Value t136311 = get(c2_61754, NM(727), SITE(92489)); Jmin(num(t136311), num(add(m3_61768, Value(3.0)))); }); double vt_61773 = Jmax(0.0, ({ double t136313 = ((num(get(c2_61754, NM(729), SITE(92490))) - num(H5_61769)) - 1.0); (t136313 / ({ Value t136312 = get(c2_61754, NM(729), SITE(92491)); (num(t136312) - num(get(c2_61754, NM(728), SITE(92492)))); })); })); double ht_61774 = ({ Value t136315 = get(c2_61754, NM(729), SITE(92493)); (num(t136315) - (vt_61773 * ({ Value t136314 = get(c2_61754, NM(729), SITE(92494)); (num(t136314) - num(get(c2_61754, NM(728), SITE(92495)))); }))); });
for (Walk t136316(listed({listed({Value(a3_61771), Value(1.0)}), listed({Value(b_61772), Value(1.0)}), listed({Value(b_61772), Value(0.0)}), listed({Value(a3_61771), Value(1.0)}), listed({Value(b_61772), Value(0.0)}), listed({Value(a3_61771), Value(0.0)})})); t136316.next();) { const Value t136317 = listOf(t136316.now()); Value x_61775 = element(t136317, 0.0); Value v_61776 = element(t136317, 1.0);
(void)({ const Value t136318 = V3_61756; ({ Arr* t136319 = array(6); spread(t136319, q2_61770); t136319->push(({ const Value t136320[] = {x_61775}; call(u_61753, undefined, t136320, uint32_t(1)); })); t136319->push(Value((truthy(v_61776) ? v0_61760 : vt_61773))); t136319->push(Value((num(x_61775) - num(m3_61768)))); t136319->push(Value((truthy(v_61776) ? low9_61759 : ht_61774))); spread(t136319, lean4_61751); const Value t136319r = invoke(t136318, NM(5), SITE(92496), t136319->a, uint32_t(t136319->n)); keep(t136319); t136319r; }); });
}
}
}

double a2_61762 = 0.0;
{ double e_61783 = 1.0;
for (; ({ double t136322 = e_61783; less(Value(t136322), lengthOf(h4_61757, SITE(92497)), 2); }); (e_61783 = (e_61783 + 1.0))) {
{
if (((({ double t136323 = e_61783; less(Value(t136323), lengthOf(h4_61757, SITE(92498)), 0); }) && (std::fabs(({ Value t136324 = element(h4_61757, e_61783); (num(t136324) - num(element(h4_61757, a2_61762))); })) < 0.5)) && (({ double t136325 = e_61783; (t136325 - a2_61762); }) < 12.0))) {
continue;
}
double m0_61784 = ({ double t136328 = (-num(half5_61750)); Jmax(t136328, num(({ Value t136327 = get(T4_61755, NM(442), SITE(92499)); add(t136327, Value(({ double t136326 = a2_61762; (t136326 * num(get(T4_61755, NM(512), SITE(92500)))); }))); }))); }); double m1_61785 = Jmin(num(half5_61750), num(({ Value t136330 = get(T4_61755, NM(442), SITE(92501)); add(t136330, Value(({ double t136329 = e_61783; (t136329 * num(get(T4_61755, NM(512), SITE(92502)))); }))); }))); Value H5_61786 = element(h4_61757, a2_61762);
if ((less(H5_61786, Value(2.4), 1) && (m1_61785 > m0_61784))) {
{
(void)({ Value t136333 = ({ const Value t136331[] = {Value(m0_61784), Value(0.0)}; call(put5_61749, undefined, t136331, uint32_t(2)); }); f10032(t136333, ({ const Value t136332[] = {Value(m1_61785), Value(0.0)}; call(put5_61749, undefined, t136332, uint32_t(2)); }), H5_61786, H5_61786, V3_61756, lean4_61751); });
for (Walk t136334(listed({listed({Value(m0_61784), element(h4_61757, (a2_61762 - 1.0))}), listed({Value(m1_61785), element(h4_61757, e_61783)})})); t136334.next();) { const Value t136335 = listOf(t136334.now()); Value m3_61787 = element(t136335, 0.0); Value near11_61788 = element(t136335, 1.0);
if (!less(near11_61788, Value((num(H5_61786) - 1.5)), 1)) {
(void)({ Value t136338 = ({ const Value t136336[] = {m3_61787, Value(0.0)}; call(put5_61749, undefined, t136336, uint32_t(2)); }); f10032(t136338, ({ const Value t136337[] = {m3_61787, deep4_61752}; call(put5_61749, undefined, t136337, uint32_t(2)); }), H5_61786, H5_61786, V3_61756, lean4_61751); });
}
}
}
}
(void)(a2_61762 = e_61783);
}
} }
if (truthy(lengthOf(V3_61756, SITE(92503)))) {
(void)({ const Value t136342 = ({ const Value t136339 = get(self, NM(75), SITE(92504)); ({ const Value t136340[] = {TX(1367), ({ const Value t136341[] = {V3_61756}; construct(global(NM(624), SITE(92505)), t136341, uint32_t(1)); })}; invoke(t136339, NM(1605), SITE(92506), t136340, uint32_t(2)); }); }); set(i_61748, NM(1013), t136342, SITE(92507)); t136342; });
}
return undefined;
}
// far 72014
Value w10083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near11_62087 = c[0]; Value wide3_62088 = c[1]; Value O2_62089 = c[2]; 
Value gl_62090 = get(self, NM(75), SITE(92963)); Value N8_62091 = get(get(get(self, NM(1361), SITE(92964)), NM(1699), SITE(92965)), NM(346), SITE(92966));
(void)({ const Value t136853 = gl_62090; ({ const Value t136854[] = {TX(6621), made(SHAPE(529), {Value(0.0)})}; invoke(t136853, NM(699), SITE(92967), t136854, uint32_t(2)); }); });
Box* was_62092 = box(null);

for (Walk t136855(({ const Value t136857 = ({ Arr* t136856 = array(1); spread(t136856, wide3_62088); Value{t136856}; }); ({ const Value t136858[] = {Value(function(w10085, "", 2, {}, 2))}; invoke(t136857, NM(21), SITE(92968), t136858, uint32_t(1)); }); })); t136855.next();) { Value q2_62098 = t136855.now();
{ Value n3_62099 = lengthOf(get(q2_62098, NM(555), SITE(92969)), SITE(92970));
for (; truthy(({ const double t136860 = num(n3_62099); n3_62099 = Value((t136860 - 1.0)); t136860; })); ) {
{
Value i_62100 = ({ Value t136861 = get(q2_62098, NM(555), SITE(92971)); element(t136861, n3_62099); });
if ((!truthy(({ Value t136863; t136863 = ({ const Value t136864 = i_62100; if (t136864.none()) goto L136862; get(t136864, NM(361), SITE(92972)); }); L136862: t136863; })) || !equal(get(get(i_62100, NM(361), SITE(92973)), NM(9), SITE(92974)), TX(6621)))) {
continue;
}
Value f3_62101 = ({ const Value t136865 = N8_62091; ({ const Value t136866[] = {Value(std::floor(({ Value t136867 = get(i_62100, NM(300), SITE(92975)); (num(t136867) / G.CHUNK_2058); })))}; invoke(t136865, NM(325), SITE(92976), t136866, uint32_t(1)); }); });
if (truthy(({ Value t136869; t136869 = ({ const Value t136871 = ({ const Value t136870 = f3_62101; if (t136870.none()) goto L136868; get(t136870, NM(555), SITE(92977)); }); ({ const Value t136872[] = {Value(function(w10086, "", 1, {}, 2))}; invoke(t136871, NM(8), SITE(92978), t136872, uint32_t(1)); }); }); L136868: t136869; }))) {
continue;
}
(void)f10084(q2_62098, i_62100, was_62092, gl_62090, O2_62089);
}
} }
}
for (Walk t136873(near11_62087); t136873.next();) { Value q2_62103 = t136873.now();
for (Walk t136874(get(q2_62103, NM(555), SITE(92979))); t136874.next();) { Value i_62104 = t136874.now();
if (truthy(({ const Value t136879 = ({ const Value t136878 = ({ Value t136876; t136876 = ({ const Value t136877 = i_62104; if (t136877.none()) goto L136875; get(t136877, NM(361), SITE(92980)); }); L136875: t136876; }); !truthy(t136878) ? t136878 : get(i_62104, NM(89), SITE(92981)); }); !truthy(t136879) ? t136879 : Value(equal(get(get(i_62104, NM(361), SITE(92982)), NM(9), SITE(92983)), TX(6621))); }))) {
(void)f10084(q2_62103, i_62104, was_62092, gl_62090, O2_62089);
}
}
}
(void)({ const Value t136880 = self; invoke(t136880, NM(1530), SITE(92984), nullptr, uint32_t(0)); });
return undefined;
}
// river3 72723
Value w10125(const Call& c) { (void)c;     Value K_62446 = c[0]; 
return ({ const Value t137739 = get(({ Value t137737 = get(K_62446, NM(487), SITE(93658)); element(t137737, get(K_62446, NM(488), SITE(93659))); }), NM(536), SITE(93660)); truthy(t137739) ? t137739 : get(({ Value t137738 = get(K_62446, NM(487), SITE(93661)); element(t137738, get(K_62446, NM(490), SITE(93662))); }), NM(536), SITE(93663)); });
}
// function 75647
Value w10439(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64062 = c[0]; 
Value l_64063 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double i_64064 = 0.0;
for (; (i_64064 <= 15.0); (i_64064 = (i_64064 + 1.0))) {
{
double a2_64065 = ((-1.62) + ((3.24 * i_64064) / 15.0)); double k_64066 = ({ double t141472 = (truthy(double(i32(i_64064) & i32(1.0))) ? 0.93 : 1.04); (t141472 * (0.86 + (0.28 * num(({ const Value t141471[] = {s2_64062, Value(i_64064)}; call(G.hash_28, undefined, t141471, uint32_t(2)); }))))); });
(void)({ const Value t141473 = l_64063; ({ const Value t141474[] = {listed({Value(((std::sin(a2_64065) * 0.46) * k_64066)), Value(Jmax(0.05, (0.4 + ((std::cos(a2_64065) * 0.58) * k_64066))))})}; invoke(t141473, NM(5), SITE(95923), t141474, uint32_t(1)); }); });
}
} }
(void)({ const Value t141475 = l_64063; ({ const Value t141476[] = {listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.0), Value(0.0)})}; invoke(t141475, NM(5), SITE(95924), t141476, uint32_t(3)); }); });
(void)({ const bool t141477 = true; set(l_64063, NM(59), Value(t141477), SITE(95925)); t141477; });
return l_64063;
}
// function 76939
Value w10538(const Call& c) { (void)c;     const Value t143583 = listOf(c[0]); Value a2_64693 = element(t143583, 0.0); Value b_64694 = element(t143583, 1.0); 
return listed({add(a2_64693, Value((num(b_64694) * 0.2))), b_64694});
}
// dusk2 78085
Value w10635(const Call& c) { (void)c;     Value e_65082 = c[0]; 
return Value(less(get(e_65082, NM(79), SITE(97673)), Value(0.45), 1));
}
// kit3 79020
Value w10680(const Call& c) { Globals& G = *now_; (void)c;     Value K_65184 = c[0]; Value T4_65185 = c[1]; Value o_65186 = c[2]; 
return ({ const Value t144352 = global(NM(2), SITE(97742)); ({ const Value t144353[] = {f228(({ const Value t144354[] = {K_65184}; call(G.wintry_2510, undefined, t144354, uint32_t(1)); }), T4_65185, o_65186), made(SHAPE(519), {K_65184})}; invoke(t144352, NM(542), SITE(97743), t144353, uint32_t(2)); }); });
}
// liner 79095
Value w10693(const Call& c) { (void)c;     Value P14_65264 = c[0]; Value a2_65265 = c[1]; Value b_65266 = c[2]; Value len_65267 = c[3]; Value q2_65268 = c[4]; Value s2_65269 = c[5]; Value t144503 = c[6]; if (t144503.undef()) t144503 = Value(object()); Value o_65270 = t144503; 
double h4_65271 = (num(len_65267) * 0.094); Value W6_65272 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_65273 = add(b_65266, Value((num(len_65267) * 0.075)));
(void)({ const Value t144504 = P14_65264; ({ const Value t144505[] = {listed({listed({a2_65265, add(y_65273, Value((h4_65271 * 0.5)))}), listed({add(a2_65265, Value((num(len_65267) * 0.035))), add(y_65273, Value((h4_65271 * 0.12)))}), listed({add(a2_65265, Value((num(len_65267) * 0.11))), y_65273}), listed({add(a2_65265, Value((num(len_65267) * 0.7))), y_65273}), listed({add(a2_65265, len_65267), add(y_65273, Value((h4_65271 * 0.72)))}), listed({add(a2_65265, len_65267), add(y_65273, Value((h4_65271 * 0.86)))}), listed({add(a2_65265, Value((num(len_65267) * 0.8))), add(y_65273, Value(h4_65271))}), listed({add(a2_65265, Value((num(len_65267) * 0.1))), add(y_65273, Value(h4_65271))}), listed({add(a2_65265, Value((num(len_65267) * 0.035))), add(y_65273, Value((h4_65271 * 0.8)))})}), W6_65272}; invoke(t144504, NM(129), SITE(97846), t144505, uint32_t(2)); }); });
(void)({ const Value t144506 = P14_65264; ({ const Value t144507[] = {listed({listed({add(a2_65265, Value((num(len_65267) * 0.11))), y_65273}), listed({add(a2_65265, Value((num(len_65267) * 0.7))), y_65273}), listed({add(a2_65265, len_65267), add(y_65273, Value((h4_65271 * 0.72)))}), listed({add(a2_65265, Value((num(len_65267) * 0.7))), add(y_65273, Value((h4_65271 * 0.36)))}), listed({add(a2_65265, Value((num(len_65267) * 0.035))), add(y_65273, Value((h4_65271 * 0.36)))}), listed({add(a2_65265, Value((num(len_65267) * 0.035))), add(y_65273, Value((h4_65271 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t144506, NM(129), SITE(97847), t144507, uint32_t(3)); }); });
(void)({ const Value t144508 = P14_65264; ({ const Value t144509[] = {listed({listed({add(a2_65265, Value((num(len_65267) * 0.83))), add(y_65273, Value((h4_65271 * 0.9)))}), listed({add(a2_65265, Value((num(len_65267) * 0.93))), add(y_65273, Value((h4_65271 * 2.75)))}), listed({add(a2_65265, Value((num(len_65267) * 0.99))), add(y_65273, Value((h4_65271 * 2.75)))}), listed({add(a2_65265, Value((num(len_65267) * 0.975))), add(y_65273, Value((h4_65271 * 0.85)))})}), q2_65268}; invoke(t144508, NM(129), SITE(97848), t144509, uint32_t(2)); }); });
(void)({ const Value t144510 = P14_65264; ({ const Value t144511[] = {listed({listed({add(a2_65265, Value((num(len_65267) * 0.87))), add(y_65273, Value((h4_65271 * 0.8)))}), listed({add(a2_65265, Value((num(len_65267) * 1.0))), add(y_65273, Value((h4_65271 * 1.05)))}), listed({add(a2_65265, Value((num(len_65267) * 1.03))), add(y_65273, Value((h4_65271 * 1.0)))}), listed({add(a2_65265, Value((num(len_65267) * 0.95))), add(y_65273, Value((h4_65271 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t144510, NM(129), SITE(97849), t144511, uint32_t(2)); }); });
(void)({ const Value t144512 = P14_65264; ({ const Value t144513[] = {listed({listed({add(a2_65265, Value((num(len_65267) * 0.36))), add(y_65273, Value((h4_65271 * 0.3)))}), listed({add(a2_65265, Value((num(len_65267) * 0.5))), Value((num(y_65273) - (h4_65271 * 0.1)))}), listed({add(a2_65265, Value((num(len_65267) * 0.62))), add(y_65273, Value((h4_65271 * 0.06)))}), listed({add(a2_65265, Value((num(len_65267) * 0.56))), add(y_65273, Value((h4_65271 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t144512, NM(129), SITE(97850), t144513, uint32_t(2)); }); });
(void)({ const Value t144514 = P14_65264; ({ const Value t144515[] = {add(a2_65265, Value((num(len_65267) * 0.33))), Value((num(y_65273) - (h4_65271 * 0.52))), Value((num(len_65267) * 0.085)), Value((h4_65271 * 0.46)), (truthy(get(o_65270, NM(2947), SITE(97851))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t144514, NM(259), SITE(97852), t144515, uint32_t(5)); }); });
(void)({ const Value t144516 = P14_65264; ({ const Value t144517[] = {add(a2_65265, Value((num(len_65267) * 0.06))), add(y_65273, Value((h4_65271 * 0.55))), Value((num(len_65267) * 0.78)), Value((h4_65271 * 0.16)), (truthy(get(o_65270, NM(2947), SITE(97853))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_65268), Value(false)}; invoke(t144516, NM(259), SITE(97854), t144517, uint32_t(6)); }); });
for (Walk t144518(listed({Value(0.1), Value(0.5)})); t144518.next();) { Value u_65274 = t144518.now();
{
(void)({ const Value t144519 = P14_65264; ({ const Value t144520[] = {listed({listed({listed({add(a2_65265, Value((num(len_65267) * num(u_65274)))), y_65273}), listed({add(a2_65265, Value((num(len_65267) * num(u_65274)))), add(b_65266, Value((num(len_65267) * 0.02)))})})}), get(P14_65264, NM(365), SITE(97855)), Value(1.0)}; invoke(t144519, NM(372), SITE(97856), t144520, uint32_t(3)); }); });
(void)({ const Value t144521 = P14_65264; ({ const Value t144522[] = {add(a2_65265, Value((num(len_65267) * num(u_65274)))), add(b_65266, Value((num(len_65267) * 0.016))), Value((num(len_65267) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t144521, NM(130), SITE(97857), t144522, uint32_t(5)); }); });
}
}
(void)({ s2_65269; undefined; });
return undefined;
}
// function 79165
Value w10703(const Call& c) { (void)c;   const double x_65315 = num(c.fn->held_()[0]); const double d_65314 = num(c.fn->held_()[1]);  const Value t144658 = listOf(c[0]); Value a2_65321 = element(t144658, 0.0); Value b_65322 = element(t144658, 1.0); 
return listed({Value((x_65315 + (num(a2_65321) * d_65314))), Value((num(b_65322) - 0.4))});
}
// speedboats 79762
Value w10755(const Call& c) { Globals& G = *now_; (void)c;     Value K_65673 = c[0]; Value i_65674 = c[1]; Value T4_65675 = c[2]; 
Value o_65676 = ({ const Value t145685[] = {K_65673, i_65674, T4_65675, Value(11.0), Value(760.0)}; call(G.afloat2_2254, undefined, t145685, uint32_t(5)); });
if (!truthy(o_65676)) {
return undefined;
}
Value P14_65677 = ({ const Value t145686[] = {K_65673, get(o_65676, NM(807), SITE(98542)), made(SHAPE(1616), {get(o_65676, NM(121), SITE(98543)), Value(Jmax(1.0, (2.0 / num(get(o_65676, NM(361), SITE(98544))))))})}; call(G.kit3_2511, undefined, t145686, uint32_t(3)); });
(void)({ const Value t145687 = P14_65677; ({ const Value t145688[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t145689 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t145689, Jmod(num(get(i_65674, NM(296), SITE(98545))), 3.0)); })}; invoke(t145687, NM(129), SITE(98546), t145688, uint32_t(2)); }); });
(void)({ const Value t145690 = P14_65677; ({ const Value t145691[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t145690, NM(129), SITE(98547), t145691, uint32_t(2)); }); });
if (truthy(({ const Value t145692[] = {K_65673}; call(G.day6_2512, undefined, t145692, uint32_t(1)); }))) {
{
(void)({ const Value t145693 = P14_65677; ({ const Value t145694[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t145693, NM(129), SITE(98548), t145694, uint32_t(2)); }); });
(void)({ const Value t145695 = P14_65677; ({ const Value t145696[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P14_65677, NM(361), SITE(98549))))))}; invoke(t145695, NM(372), SITE(98550), t145696, uint32_t(3)); }); });
(void)({ const Value t145697 = P14_65677; ({ const Value t145698[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t145697, NM(130), SITE(98551), t145698, uint32_t(4)); }); });
(void)({ const Value t145699 = P14_65677; ({ const Value t145700[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t145699, NM(129), SITE(98552), t145700, uint32_t(3)); }); });
(void)({ const Value t145701 = P14_65677; ({ const Value t145702[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t145701, NM(372), SITE(98553), t145702, uint32_t(3)); }); });
(void)({ const Value t145703 = P14_65677; ({ const Value t145704[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P14_65677, NM(361), SITE(98554))))))}; invoke(t145703, NM(372), SITE(98555), t145704, uint32_t(3)); }); });
(void)({ const Value t145705 = P14_65677; ({ const Value t145706[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t145705, NM(130), SITE(98556), t145706, uint32_t(5)); }); });
}
}
(void)({ const Value t145707 = P14_65677; ({ const Value t145708[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t145709 = K_65673; ({ const Value t145710[] = {({ const Value t145711 = K_65673; ({ const Value t145712[] = {get(get(K_65673, NM(97), SITE(98557)), NM(287), SITE(98558)), G.WHITE2_339, Value((0.3 + (0.5 * num(get(get(K_65673, NM(97), SITE(98559)), NM(389), SITE(98560))))))}; invoke(t145711, NM(360), SITE(98561), t145712, uint32_t(3)); }); }), Value(0.6)}; invoke(t145709, NM(359), SITE(98562), t145710, uint32_t(2)); }); }), Value(1.6)}; invoke(t145707, NM(372), SITE(98563), t145708, uint32_t(3)); }); });
(void)({ const double t145713 = 1.0; set(get(K_65673, NM(127), SITE(98564)), NM(72), Value(t145713), SITE(98565)); t145713; });
return undefined;
}
// skihill 79909
Value w10768(const Call& c) { Globals& G = *now_; (void)c;     Value K_65749 = c[0]; Value i_65750 = c[1]; Value T4_65751 = c[2]; 
Value P14_65752 = ({ const Value t145955[] = {K_65749, T4_65751, made(SHAPE(1196), {({ const Value t145956 = K_65749; ({ const Value t145957[] = {Value(0.55), get(T4_65751, NM(361), SITE(98723))}; invoke(t145956, NM(492), SITE(98724), t145957, uint32_t(2)); }); }), Value((less(({ const Value t145958 = T4_65751; ({ const Value t145959[] = {Value(1.0)}; invoke(t145958, NM(313), SITE(98725), t145959, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t145955, uint32_t(3)); }); Value run__65753 = (less(get(K_65749, NM(445), SITE(98732)), Value(0.3), 1) ? ({ const Value t145960 = K_65749; ({ const Value t145961[] = {({ const Value t145962 = K_65749; ({ const Value t145963[] = {get(get(K_65749, NM(97), SITE(98726)), NM(287), SITE(98727)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_65749, NM(97), SITE(98728)), NM(389), SITE(98729))))))}; invoke(t145962, NM(360), SITE(98730), t145963, uint32_t(3)); }); })}; invoke(t145960, NM(359), SITE(98731), t145961, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_65754 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_65755 = 0.0;
for (; (e_65755 <= 26.0); (e_65755 = (e_65755 + 1.0))) {
{
double a2_65756 = ((-300.0) + (e_65755 * 24.0));
(void)({ const Value t145965 = l_65754; ({ const Value t145966[] = {listed({Value(a2_65756), Value((((((116.0 * std::exp((-Jpow(((a2_65756 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_65756 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_65756 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t145967[] = {get(i_65750, NM(296), SITE(98733)), Value(e_65755)}; call(G.hash_28, undefined, t145967, uint32_t(2)); })))))})}; invoke(t145965, NM(5), SITE(98734), t145966, uint32_t(1)); }); });
}
} }
(void)({ const Value t145968 = l_65754; ({ const Value t145969[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t145968, NM(5), SITE(98735), t145969, uint32_t(1)); }); });
(void)({ const Value t145970 = P14_65752; ({ const Value t145971[] = {l_65754, ({ const Value t145972 = K_65749; ({ const Value t145973[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t145972, NM(405), SITE(98736), t145973, uint32_t(2)); }); })}; invoke(t145970, NM(129), SITE(98737), t145971, uint32_t(2)); }); });
(void)({ const Value t145974 = P14_65752; ({ const Value t145975[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__65753, Value(false)}; invoke(t145974, NM(129), SITE(98738), t145975, uint32_t(3)); }); });
(void)({ const Value t145976 = P14_65752; ({ const Value t145977[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__65753, Value(false)}; invoke(t145976, NM(129), SITE(98739), t145977, uint32_t(3)); }); });
{ double e_65757 = 0.0;
for (; (e_65757 < 20.0); (e_65757 = (e_65757 + 1.0))) {
{
double a2_65758 = ((-88.0) + (e_65757 * 10.4));
(void)({ const Value t145979 = P14_65752; ({ const Value t145980[] = {Value(a2_65758), Value((4.0 + (14.0 * num(({ const Value t145981[] = {get(i_65750, NM(296), SITE(98740)), Value(e_65757), Value(2.0)}; call(G.hash_28, undefined, t145981, uint32_t(3)); }))))), Value(13.0), TX(246), Value(e_65757)}; invoke(t145979, NM(387), SITE(98741), t145980, uint32_t(5)); }); });
}
} }
(void)({ const Value t145982 = P14_65752; ({ const Value t145983[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P14_65752, NM(365), SITE(98742)), Value(0.7)}; invoke(t145982, NM(372), SITE(98743), t145983, uint32_t(3)); }); });
{ double e_65759 = 0.0;
for (; (e_65759 < 5.0); (e_65759 = (e_65759 + 1.0))) {
(void)({ const Value t145985 = P14_65752; ({ const Value t145986[] = {listed({listed({listed({Value((14.6 + (e_65759 * 1.7))), Value((2.0 + (e_65759 * 22.0)))}), listed({Value((14.6 + (e_65759 * 1.7))), Value((9.0 + (e_65759 * 22.0)))})})}), get(P14_65752, NM(365), SITE(98744)), Value(1.1)}; invoke(t145985, NM(372), SITE(98745), t145986, uint32_t(3)); }); });
} }
{ double e_65760 = 0.0;
for (; (e_65760 < 9.0); (e_65760 = (e_65760 + 1.0))) {
{
double u_65761 = Jmod(({ double t145988 = (num(get(K_65749, NM(90), SITE(98746))) * 0.014); (t145988 + (e_65760 / 9.0)); }), 1.0);
(void)({ const Value t145989 = P14_65752; ({ const Value t145990[] = {Value((14.0 + (8.0 * u_65761))), Value(((-1.0) + (104.0 * u_65761))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t145989, NM(259), SITE(98747), t145990, uint32_t(6)); }); });
}
} }
(void)({ const Value t145991 = P14_65752; ({ const Value t145992[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t145991, NM(169), SITE(98748), t145992, uint32_t(8)); }); });
(void)({ const Value t145993 = P14_65752; ({ const Value t145994[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_65750, NM(296), SITE(98749))}; invoke(t145993, NM(380), SITE(98750), t145994, uint32_t(9)); }); });
if (less(get(K_65749, NM(445), SITE(98751)), Value(0.4), 1)) {
{ double e_65762 = 0.0;
for (; (e_65762 < 5.0); (e_65762 = (e_65762 + 1.0))) {
(void)({ const Value t145996 = P14_65752; ({ const Value t145997[] = {Value((18.0 - (e_65762 * 8.0))), Value((90.0 - (e_65762 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t145996, NM(383), SITE(98752), t145997, uint32_t(6)); }); });
} }
}
return undefined;
}
// shore3 80510
Value w10827(const Call& c) { (void)c;     Value K_66124 = c[0]; Value X_66125 = c[1]; Value T4_66126 = c[2]; Value P14_66127 = c[3]; 
Value R3_66128 = ({ const Value t147018 = get(({ Value t147016 = get(K_66124, NM(487), SITE(99330)); element(t147016, get(K_66124, NM(488), SITE(99331))); }), NM(536), SITE(99332)); truthy(t147018) ? t147018 : get(({ Value t147017 = get(K_66124, NM(487), SITE(99333)); element(t147017, get(K_66124, NM(490), SITE(99334))); }), NM(536), SITE(99335)); });
double low9_66129 = 1000000000.0;
if (truthy(R3_66128)) {
{ double z_66130 = 40.0;
for (; (z_66130 < 260.0); (void)(z_66130 = (z_66130 + 6.0))) {
{
Value h4_66131 = ({ const Value t147020 = get(K_66124, NM(287), SITE(99336)); ({ const Value t147021[] = {X_66125, Value(z_66130)}; invoke(t147020, NM(6), SITE(99337), t147021, uint32_t(2)); }); });
if (less(h4_66131, get(R3_66128, NM(537), SITE(99338)), 1)) {
(void)(low9_66129 = ({ double t147024 = low9_66129; Jmin(t147024, num(({ const Value t147022 = K_66124; ({ const Value t147023[] = {h4_66131, Value(z_66130)}; invoke(t147022, NM(420), SITE(99339), t147023, uint32_t(2)); }); }))); }));
} else {
if (({ Value t147027 = ({ const Value t147025 = K_66124; ({ const Value t147026[] = {get(R3_66128, NM(537), SITE(99340)), Value(z_66130)}; invoke(t147025, NM(420), SITE(99341), t147026, uint32_t(2)); }); }); less(t147027, Value((low9_66129 - 5.0)), 0); })) {
return listed({Value(({ double t147031 = ({ Value t147030 = ({ const Value t147028 = K_66124; ({ const Value t147029[] = {X_66125, Value(z_66130)}; invoke(t147028, NM(419), SITE(99342), t147029, uint32_t(2)); }); }); (num(t147030) - num(get(T4_66126, NM(0), SITE(99343)))); }); (t147031 / num(get(T4_66126, NM(361), SITE(99344)))); })), Value(({ double t147035 = ({ Value t147034 = get(T4_66126, NM(33), SITE(99345)); (num(t147034) - num(({ const Value t147032 = K_66124; ({ const Value t147033[] = {get(R3_66128, NM(537), SITE(99346)), Value(z_66130)}; invoke(t147032, NM(420), SITE(99347), t147033, uint32_t(2)); }); }))); }); (t147035 / num(get(T4_66126, NM(361), SITE(99348)))); }))});
}
}
}
} }
}
return null;
}
// hoops 81031
Value w10894(const Call& c) { Globals& G = *now_; (void)c;     Value K_66492 = c[0]; Value q2_66493 = c[1]; Value T4_66494 = c[2]; 
Value P14_66495 = f228(K_66492, T4_66494, undefined); double u_66496 = Jmod((num(get(K_66492, NM(90), SITE(99883))) * 0.5), 1.0); Value a2_66497 = ({ const Value t147806[] = {Value((-1.6)), Value(2.3), ({ const Value t147807[] = {Value(u_66496), Value(0.1), Value(0.5)}; call(G.ease_27, undefined, t147807, uint32_t(3)); })}; call(G.mix_25, undefined, t147806, uint32_t(3)); }); double b_66498 = ((u_66496 < 0.5) ? (1.6 + ({ double t147810 = (7.4 * num(({ const Value t147808[] = {Value(u_66496), Value(0.1), Value(0.5)}; call(G.ease_27, undefined, t147808, uint32_t(3)); }))); (t147810 * (1.0 - (0.62 * num(({ const Value t147809[] = {Value(u_66496), Value(0.1), Value(0.5)}; call(G.ease_27, undefined, t147809, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_66496 - 0.5) * 9.0))) * 2.7) * (1.4 - u_66496)));
(void)({ const Value t147811 = P14_66495; ({ const Value t147812[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P14_66495, NM(365), SITE(99884)), Value(1.6)}; invoke(t147811, NM(372), SITE(99885), t147812, uint32_t(3)); }); });
(void)({ const Value t147813 = P14_66495; ({ const Value t147814[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t147813, NM(259), SITE(99886), t147814, uint32_t(5)); }); });
(void)({ const Value t147815 = P14_66495; ({ const Value t147816[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t147815, NM(372), SITE(99887), t147816, uint32_t(3)); }); });
(void)({ const Value t147817 = P14_66495; ({ const Value t147818[] = {a2_66497, Value(b_66498), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t147817, NM(130), SITE(99888), t147818, uint32_t(5)); }); });
(void)({ const Value t147819[] = {K_66492, q2_66493, Value((-2.0)), made(SHAPE(1703), {Value(1.0), ((u_66496 < 0.3) ? TX(970) : TX(208)), Value(0.9)})}; call(G.one4_2537, undefined, t147819, uint32_t(4)); });
(void)({ const Value t147820[] = {K_66492, q2_66493, Value(0.6), made(SHAPE(1701), {Value((-1.0)), Value(0.86), TX(640)}), Value(1.0)}; call(G.one4_2537, undefined, t147820, uint32_t(5)); });
return undefined;
}
// boatramp 81100
Value w10901(const Call& c) { Globals& G = *now_; (void)c;     Value K_66532 = c[0]; Value q2_66533 = c[1]; Value T4_66534 = c[2]; 
if (!truthy(({ const Value t147936[] = {K_66532, q2_66533}; call(G.byWater_2532, undefined, t147936, uint32_t(2)); }))) {
return undefined;
}
Value P14_66535 = f228(K_66532, T4_66534, undefined);
(void)({ const Value t147937[] = {K_66532, q2_66533, Value((-4.6)), TX(1297), Value(5.4), ({ Value t147938 = G.PAINT2_2541; element(t147938, Jmod(std::fabs(num(get(q2_66533, NM(302), SITE(99951)))), 7.0)); }), Value((-1.0))}; call(G.lying_2542, undefined, t147937, uint32_t(7)); });
(void)({ const Value t147939 = P14_66535; ({ const Value t147940[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P14_66535, NM(365), SITE(99952)), Value(1.4)}; invoke(t147939, NM(372), SITE(99953), t147940, uint32_t(3)); }); });
(void)({ const Value t147941 = P14_66535; ({ const Value t147942[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t147941, NM(130), SITE(99954), t147942, uint32_t(4)); }); });
(void)({ const Value t147943 = P14_66535; ({ const Value t147944[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t147943, NM(130), SITE(99955), t147944, uint32_t(4)); }); });
(void)({ const Value t147945 = P14_66535; ({ const Value t147946[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t147945, NM(129), SITE(99956), t147946, uint32_t(2)); }); });
(void)({ const Value t147947 = P14_66535; ({ const Value t147948[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t147949 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t147949, double(i32(num(get(q2_66533, NM(302), SITE(99957)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T4_66534, NM(361), SITE(99958))))))}; invoke(t147947, NM(372), SITE(99959), t147948, uint32_t(3)); }); });
(void)({ const Value t147950 = P14_66535; ({ const Value t147951[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t147950, NM(129), SITE(99960), t147951, uint32_t(2)); }); });
(void)({ const Value t147952 = P14_66535; ({ const Value t147953[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t147952, NM(259), SITE(99961), t147953, uint32_t(5)); }); });
(void)({ const Value t147954[] = {K_66532, q2_66533, Value(7.2), made(SHAPE(1209), {Value((-1.0)), TX(970)})}; call(G.one4_2537, undefined, t147954, uint32_t(4)); });
(void)({ const Value t147955[] = {K_66532, q2_66533, Value((-8.0)), made(SHAPE(1668), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2537, undefined, t147955, uint32_t(5)); });
return undefined;
}
// oldwreck 81162
Value w10906(const Call& c) { Globals& G = *now_; (void)c;     Value K_66559 = c[0]; Value q2_66560 = c[1]; Value T4_66561 = c[2]; 
if (!truthy(({ const Value t148011[] = {K_66559, q2_66560}; call(G.byWater_2532, undefined, t148011, uint32_t(2)); }))) {
return undefined;
}
Value P14_66562 = f228(K_66559, T4_66561, undefined);
(void)({ const Value t148012 = P14_66562; ({ const Value t148013[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t148012, NM(129), SITE(99994), t148013, uint32_t(2)); }); });
(void)({ const Value t148014 = P14_66562; ({ const Value t148015[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t148014, NM(129), SITE(99995), t148015, uint32_t(2)); }); });
(void)({ const Value t148016 = P14_66562; ({ const Value t148017[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t148016, NM(129), SITE(99996), t148017, uint32_t(3)); }); });
(void)({ const Value t148018 = P14_66562; ({ const Value t148019[] = {({ const Value t148020 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t148021[] = {Value(function(w10907, "", 1, {}, 2))}; invoke(t148020, NM(41), SITE(99997), t148021, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t148018, NM(372), SITE(99998), t148019, uint32_t(3)); }); });
(void)({ const Value t148022 = P14_66562; ({ const Value t148023[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t148022, NM(129), SITE(99999), t148023, uint32_t(3)); }); });
if (truthy(({ const Value t148027 = ({ const Value t148024[] = {K_66559}; call(G.out4_2534, undefined, t148024, uint32_t(1)); }); !truthy(t148027) ? t148027 : Value(less(({ const Value t148025 = T4_66561; ({ const Value t148026[] = {Value(1.0)}; invoke(t148025, NM(313), SITE(100000), t148026, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t148028[] = {K_66559, q2_66560, Value((-6.4)), made(SHAPE(200), {TX(639), Value(1.0)})}; call(G.one4_2537, undefined, t148028, uint32_t(4)); });
}
return undefined;
}
// busstop 83790
Value w11198(const Call& c) { Globals& G = *now_; (void)c;     Value K_68018 = c[0]; Value q2_68019 = c[1]; Value T4_68020 = c[2]; 
Value P14_68021 = ({ const Value t151098[] = {K_68018, q2_68019, T4_68020}; call(G.straight2_2630, undefined, t151098, uint32_t(3)); });
(void)({ const Value t151099[] = {K_68018, P14_68021, Value(0.0), Value(3.4), Value(2.3), ({ const Value t151100 = T4_68020; ({ const Value t151101[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t151100, NM(74), SITE(101748), t151101, uint32_t(1)); }); })}; call(G.shade5_2640, undefined, t151099, uint32_t(6)); });
(void)({ const Value t151102 = P14_68021; ({ const Value t151103[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t151104 = T4_68020; ({ const Value t151105[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t151104, NM(74), SITE(101749), t151105, uint32_t(1)); }); })}; invoke(t151102, NM(259), SITE(101750), t151103, uint32_t(5)); }); });
{ double j_68022 = 0.0;
for (; ({ double t151108 = j_68022; less(Value(t151108), ({ const Value t151107[] = {T4_68020, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2631, undefined, t151107, uint32_t(4)); }), 0); }); (j_68022 = (j_68022 + 1.0))) {
if ((j_68022 < 2.0)) { (void)({ const Value t151109 = K_68018; ({ const Value t151110[] = {Value(({ double t151111 = (num(get(q2_68019, NM(283), SITE(101751))) - 0.9); (t151111 + (j_68022 * 1.1)); })), get(q2_68019, NM(298), SITE(101752)), ({ Obj* t151112 = object(2); copyInto(t151112, ({ const Value t151113 = K_68018; ({ const Value t151114[] = {({ Value t151115 = get(q2_68019, NM(302), SITE(101753)); add(t151115, Value(j_68022)); })}; invoke(t151113, NM(466), SITE(101754), t151114, uint32_t(1)); }); })); t151112->put(NM(94), TX(877)); Value{t151112}; })}; invoke(t151109, NM(312), SITE(101755), t151110, uint32_t(3)); }); });
 } else { if ((j_68022 == 2.0)) { (void)({ Value t151117 = add(get(q2_68019, NM(283), SITE(101756)), Value(2.3)); Value t151118 = get(q2_68019, NM(298), SITE(101757)); Value t151119 = ({ Value t151116 = get(q2_68019, NM(302), SITE(101758)); add(t151116, Value(j_68022)); }); f3424(K_68018, t151117, t151118, t151119, made(SHAPE(173), {Value(1.0)})); });
 } else { (void)({ const Value t151120 = K_68018; ({ const Value t151121[] = {Value((num(get(q2_68019, NM(283), SITE(101759))) - 2.4)), get(q2_68019, NM(298), SITE(101760)), ({ Obj* t151122 = object(2); copyInto(t151122, ({ const Value t151123 = K_68018; ({ const Value t151124[] = {({ Value t151125 = get(q2_68019, NM(302), SITE(101761)); add(t151125, Value(j_68022)); })}; invoke(t151123, NM(466), SITE(101762), t151124, uint32_t(1)); }); })); t151122->put(NM(94), ((std::sin((num(get(K_68018, NM(90), SITE(101763))) * 0.4)) > 0.4) ? TX(216) : TX(208))); Value{t151122}; })}; invoke(t151120, NM(312), SITE(101764), t151121, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t151126 = get(q2_68019, NM(283), SITE(101765)); (num(t151126) - num(get(K_68018, NM(283), SITE(101766)))); })) < 60.0) && less(({ const Value t151127 = T4_68020; ({ const Value t151128[] = {Value(5.0)}; invoke(t151127, NM(313), SITE(101767), t151128, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t151129 = K_68018; ({ const Value t151130[] = {add(get(q2_68019, NM(283), SITE(101768)), Value(3.2)), Value((num(get(q2_68019, NM(298), SITE(101769))) - 0.4)), ({ Obj* t151131 = object(2); copyInto(t151131, ({ const Value t151132 = K_68018; ({ const Value t151133[] = {add(get(q2_68019, NM(302), SITE(101770)), Value(8.0))}; invoke(t151132, NM(466), SITE(101771), t151133, uint32_t(1)); }); })); t151131->put(NM(94), TX(970)); Value{t151131}; })}; invoke(t151129, NM(312), SITE(101772), t151130, uint32_t(3)); }); });
}
(void)({ const Value t151134 = P14_68021; ({ const Value t151135[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t151136 = T4_68020; ({ const Value t151137[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t151136, NM(74), SITE(101773), t151137, uint32_t(1)); }); })}; invoke(t151134, NM(259), SITE(101774), t151135, uint32_t(5)); }); });
return undefined;
}
// safaristop 84017
Value w11227(const Call& c) { Globals& G = *now_; (void)c;     Value K_68167 = c[0]; Value q2_68168 = c[1]; Value T4_68169 = c[2]; 
(void)({ const Value t151720[] = {K_68167, q2_68168, made(SHAPE(1761), {TX(375), get(q2_68168, NM(283), SITE(102146)), Value(5.4), TX(2079)})}; call(G.van_2644, undefined, t151720, uint32_t(3)); });
Value P14_68170 = ({ const Value t151721[] = {K_68167, q2_68168, T4_68169}; call(G.straight2_2630, undefined, t151721, uint32_t(3)); });
{ double j_68171 = 0.0;
for (; (j_68171 < 3.0); (j_68171 = (j_68171 + 1.0))) {
{
Value a2_68172 = ({ Value t151723 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t151723, j_68171); }); Value up6_68173 = ({ Value t151724 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t151724, j_68171); });
(void)({ const Value t151725 = P14_68170; ({ const Value t151726[] = {listed({listed({Value((num(a2_68172) - 0.2)), Value((num(up6_68173) - 0.98))}), listed({Value((num(a2_68172) - 0.21)), Value((num(up6_68173) - 0.26))}), listed({Value((num(a2_68172) - 0.1)), Value((num(up6_68173) - 0.13))}), listed({add(a2_68172, Value(0.1)), Value((num(up6_68173) - 0.13))}), listed({add(a2_68172, Value(0.2)), Value((num(up6_68173) - 0.28))}), listed({add(a2_68172, Value(0.34)), Value((num(up6_68173) - 0.62))}), listed({add(a2_68172, Value(0.3)), Value((num(up6_68173) - 0.7))}), listed({add(a2_68172, Value(0.16)), Value((num(up6_68173) - 0.5))}), listed({add(a2_68172, Value(0.18)), Value((num(up6_68173) - 0.98))})}), ({ const Value t151727 = T4_68169; ({ const Value t151728[] = {({ Value t151730 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t151730, Jmod(double(i32(num(({ double t151729 = j_68171; add(Value(t151729), get(q2_68168, NM(302), SITE(102147))); }))) & i32(7.0)), 3.0)); })}; invoke(t151727, NM(74), SITE(102148), t151728, uint32_t(1)); }); })}; invoke(t151725, NM(129), SITE(102149), t151726, uint32_t(2)); }); });
(void)({ const Value t151731 = P14_68170; ({ const Value t151732[] = {a2_68172, ({ Value t151733 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t151733, j_68171); }), Value(0.13), ({ const Value t151734 = T4_68169; ({ const Value t151735[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t151734, NM(74), SITE(102150), t151735, uint32_t(1)); }); }), Value(true)}; invoke(t151731, NM(130), SITE(102151), t151732, uint32_t(5)); }); });
(void)({ const Value t151736 = P14_68170; ({ const Value t151737[] = {listed({listed({Value((num(a2_68172) - 0.2)), Value((2.36 - (j_68171 * 0.1)))}), listed({Value((num(a2_68172) - 0.12)), Value((2.48 - (j_68171 * 0.1)))}), listed({add(a2_68172, Value(0.12)), Value((2.48 - (j_68171 * 0.1)))}), listed({add(a2_68172, Value(0.2)), Value((2.36 - (j_68171 * 0.1)))})}), ({ const Value t151738 = T4_68169; ({ const Value t151739[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t151738, NM(74), SITE(102152), t151739, uint32_t(1)); }); })}; invoke(t151736, NM(129), SITE(102153), t151737, uint32_t(2)); }); });
}
} }
(void)({ const Value t151740 = K_68167; ({ const Value t151741[] = {add(get(q2_68168, NM(283), SITE(102154)), Value(3.6)), Value((num(get(q2_68168, NM(298), SITE(102155))) - 0.2)), ({ Obj* t151742 = object(6); copyInto(t151742, ({ const Value t151743 = K_68167; ({ const Value t151744[] = {get(q2_68168, NM(302), SITE(102156))}; invoke(t151743, NM(466), SITE(102157), t151744, uint32_t(1)); }); })); t151742->put(NM(116), TX(7446)); t151742->put(NM(115), TX(441)); t151742->put(NM(183), Value(2.0)); t151742->put(NM(168), TX(441)); t151742->put(NM(94), ((Jmod(num(get(K_68167, NM(90), SITE(102158))), 7.0) < 3.0) ? TX(970) : TX(208))); Value{t151742}; })}; invoke(t151740, NM(312), SITE(102159), t151741, uint32_t(3)); }); });
return undefined;
}
// function 85687
Value w11392(const Call& c) { (void)c;   const Value P14_68983 = c.fn->held_()[0]; const Value K_68985 = c.fn->held_()[1]; const Value S37_68982 = c.fn->held_()[2]; const Value cane2_68986 = c.fn->held_()[3]; const Value mat5_68984 = c.fn->held_()[4];   
{ double e_68987 = 0.0;
for (; (e_68987 < 3.0); (e_68987 = (e_68987 + 1.0))) {
{
double x_68988 = ((-1.6) + (e_68987 * 1.35));
(void)({ const Value t154129 = P14_68983; ({ const Value t154130[] = {listed({listed({Value((x_68988 - 0.56)), Value(0.0)}), listed({Value((x_68988 - 0.54)), Value(0.4)}), listed({Value((x_68988 - 0.3)), Value(0.68)}), listed({Value((x_68988 + 0.3)), Value(0.68)}), listed({Value((x_68988 + 0.54)), Value(0.4)}), listed({Value((x_68988 + 0.56)), Value(0.0)})}), ({ const Value t154131 = K_68985; ({ const Value t154132[] = {({ const Value t154133 = get(K_68985, NM(97), SITE(103752)); ({ const Value t154134[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t154133, NM(393), SITE(103753), t154134, uint32_t(1)); }); }), Value(0.35)}; invoke(t154131, NM(359), SITE(103754), t154132, uint32_t(2)); }); })}; invoke(t154129, NM(129), SITE(103755), t154130, uint32_t(2)); }); });
(void)({ const Value t154135 = K_68985; ({ const Value t154136[] = {TX(1039), Value((num(add(get(S37_68982, NM(300), SITE(103756)), Value(x_68988))) - 0.14)), get(S37_68982, NM(298), SITE(103757)), made(SHAPE(1765), {Value((truthy(double(i32(e_68987) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t154137 = (num(get(K_68985, NM(90), SITE(103758))) * 1.6); (t154137 + (e_68987 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t154139 = listed({TX(7433), TX(166), TX(7426)}); element(t154139, Jmod(num(({ double t154138 = e_68987; add(Value(t154138), get(S37_68982, NM(302), SITE(103759))); })), 3.0)); })})}; invoke(t154135, NM(923), SITE(103760), t154136, uint32_t(4)); }); });
(void)({ const Value t154140 = P14_68983; ({ const Value t154141[] = {({ const Value t154144 = ({ const Value t154142 = global(NM(319), SITE(103761)); ({ const Value t154143[] = {made(SHAPE(14), {Value(5.0)}), Value(function(w11393, "", 2, {Value(x_68988)}, 2))}; invoke(t154142, NM(320), SITE(103762), t154143, uint32_t(2)); }); }); ({ const Value t154145[] = {listed({listed({listed({Value((x_68988 - 0.56)), Value(0.3)}), listed({Value((x_68988 + 0.56)), Value(0.3)})}), listed({listed({Value((x_68988 - 0.3)), Value(0.68)}), listed({Value((x_68988 + 0.3)), Value(0.68)})})})}; invoke(t154144, NM(503), SITE(103763), t154145, uint32_t(1)); }); }), cane2_68986, Value(1.0)}; invoke(t154140, NM(372), SITE(103764), t154141, uint32_t(3)); }); });
}
} }
{ double e_68991 = 0.0;
for (; (e_68991 < 2.0); (e_68991 = (e_68991 + 1.0))) {
{
double t_68992 = ({ double t154147 = (num(get(K_68985, NM(90), SITE(103765))) * 0.3); (t154147 + (e_68991 * 2.0)); });
(void)({ const Value t154148 = K_68985; ({ const Value t154149[] = {TX(1039), add(({ Value t154150 = add(get(S37_68982, NM(300), SITE(103766)), Value(2.1)); add(t154150, Value((e_68991 * 0.8))); }), Value((0.4 * std::sin(t_68992)))), Value((num(get(S37_68982, NM(298), SITE(103767))) - 0.8)), made(SHAPE(1765), {Value(((std::cos(t_68992) > 0.0) ? 1.0 : (-1.0))), Value((t_68992 * 6.0)), Value(((std::sin(({ double t154151 = (num(get(K_68985, NM(90), SITE(103768))) * 1.9); (t154151 + e_68991); })) > 0.1) ? 1.0 : 0.0)), ({ Value t154152 = listed({TX(7493), TX(149)}); element(t154152, e_68991); })})}; invoke(t154148, NM(923), SITE(103769), t154149, uint32_t(4)); }); });
}
} }
(void)({ const Value t154153 = P14_68983; ({ const Value t154154[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t154155[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_68984, undefined, t154155, uint32_t(1)); })}; invoke(t154153, NM(129), SITE(103770), t154154, uint32_t(2)); }); });
return undefined;
}
// function 85780
Value w11407(const Call& c) { (void)c;   const Value P14_69023 = c.fn->held_()[0]; const Value mat5_69024 = c.fn->held_()[1];   
{ double e_69033 = 0.0;
for (; (e_69033 < 3.0); (e_69033 = (e_69033 + 1.0))) {
(void)({ const Value t154324 = P14_69023; ({ const Value t154325[] = {listed({listed({Value((2.1 + (e_69033 * 0.06))), Value((0.2 * e_69033))}), listed({Value((1.9 + (e_69033 * 0.06))), Value(((0.2 * e_69033) + 0.24))}), listed({Value((2.7 + (e_69033 * 0.06))), Value(((0.2 * e_69033) + 0.24))}), listed({Value((2.5 + (e_69033 * 0.06))), Value((0.2 * e_69033))})}), ({ const Value t154326[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_69024, undefined, t154326, uint32_t(1)); })}; invoke(t154324, NM(129), SITE(103882), t154325, uint32_t(2)); }); });
} }
return undefined;
}
// tapper 87655
Value w11536(const Call& c) { Globals& G = *now_; (void)c;     Value K_69915 = c[0]; Value q2_69916 = c[1]; Value T4_69917 = c[2]; 
Value f3_69918 = get(T4_69917, NM(74), SITE(105406)); const Value t156932 = K_69915; needObject(t156932); Value L2_69919 = get(t156932, NM(97), SITE(105407)); const Value t156934 = listOf(({ const Value t156933[] = {K_69915, get(q2_69916, NM(283), SITE(105408)), get(q2_69916, NM(298), SITE(105409))}; call(G.foot3_1608, undefined, t156933, uint32_t(3)); })); Value x_69920 = element(t156934, 0.0); Value y_69921 = element(t156934, 1.0); Value m3_69922 = element(t156934, 2.0); Value P14_69923 = ({ const Value t156935[] = {K_69915, x_69920, y_69921, m3_69922, get(T4_69917, NM(365), SITE(105410))}; call(G.pen3_1566, undefined, t156935, uint32_t(5)); });
(void)({ const Value t156936 = K_69915; ({ const Value t156937[] = {get(q2_69916, NM(283), SITE(105411)), get(q2_69916, NM(298), SITE(105412)), ({ Obj* t156938 = object(4); copyInto(t156938, ({ const Value t156939 = K_69915; ({ const Value t156940[] = {get(q2_69916, NM(302), SITE(105413))}; invoke(t156939, NM(466), SITE(105414), t156940, uint32_t(1)); }); })); t156938->put(NM(94), TX(640)); t156938->put(NM(121), Value(1.0)); t156938->put(NM(183), Value(1.0)); Value{t156938}; })}; invoke(t156936, NM(312), SITE(105415), t156937, uint32_t(3)); }); });
(void)({ const Value t156941 = P14_69923; ({ const Value t156942[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t156943[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_69918, undefined, t156943, uint32_t(1)); })}; invoke(t156941, NM(129), SITE(105416), t156942, uint32_t(2)); }); });
(void)({ const Value t156944 = P14_69923; ({ const Value t156945[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t156946[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_69918, undefined, t156946, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_69922))))}; invoke(t156944, NM(372), SITE(105417), t156945, uint32_t(3)); }); });
{ double e_69924 = 0.0;
for (; (e_69924 < 6.0); (e_69924 = (e_69924 + 1.0))) {
(void)({ const Value t156948 = P14_69923; ({ const Value t156949[] = {Value(((-1.7) + (e_69924 * 1.0))), Value(({ double t156952 = (9.9 + (1.5 * std::sin((((e_69924 + 0.5) / 6.0) * M_PI)))); (t156952 + (0.4 * num(({ const Value t156950 = T4_69917; ({ const Value t156951[] = {Value((20.0 + e_69924))}; invoke(t156950, NM(313), SITE(105418), t156951, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t156953 = T4_69917; ({ const Value t156954[] = {Value((30.0 + e_69924))}; invoke(t156953, NM(313), SITE(105419), t156954, uint32_t(1)); }); }))))), ({ const Value t156955[] = {listed({Value(72.0), Value(104.0), Value(52.0)})}; call(f3_69918, undefined, t156955, uint32_t(1)); }), Value(false)}; invoke(t156948, NM(130), SITE(105420), t156949, uint32_t(5)); }); });
} }
(void)({ const Value t156956 = P14_69923; ({ const Value t156957[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t156958[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_69918, undefined, t156958, uint32_t(1)); }), Value(1.4)}; invoke(t156956, NM(372), SITE(105421), t156957, uint32_t(3)); }); });
(void)({ const Value t156959 = P14_69923; ({ const Value t156960[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t156961[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_69918, undefined, t156961, uint32_t(1)); })}; invoke(t156959, NM(259), SITE(105422), t156960, uint32_t(5)); }); });
(void)({ const Value t156962 = P14_69923; ({ const Value t156963[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t156964[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_69918, undefined, t156964, uint32_t(1)); })}; invoke(t156962, NM(129), SITE(105423), t156963, uint32_t(2)); }); });
if (less(({ const Value t156965 = T4_69917; ({ const Value t156966[] = {Value(1.0)}; invoke(t156965, NM(313), SITE(105424), t156966, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156967 = K_69915; ({ const Value t156968[] = {made(SHAPE(534), {TX(1173), Value((num(get(q2_69916, NM(283), SITE(105425))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t156970 = G.BIKES_1619; element(t156970, ({ double t156969 = Jmod(num(get(q2_69916, NM(302), SITE(105426))), 7.0); (t156969 + ((Jmod(num(get(q2_69916, NM(302), SITE(105427))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_69916, NM(298), SITE(105428)), ({ const Value t156971[] = {K_69915, q2_69916}; call(G.verge3_2730, undefined, t156971, uint32_t(2)); })}; invoke(t156967, NM(1450), SITE(105429), t156968, uint32_t(3)); }); });
}
if (less(get(L2_69919, NM(79), SITE(105430)), Value(0.01), 1)) {
{
(void)({ const Value t156972[] = {K_69915, ({ const Value t156973 = P14_69923; ({ const Value t156974[] = {Value(0.55)}; invoke(t156973, NM(300), SITE(105431), t156974, uint32_t(1)); }); }), ({ const Value t156975 = P14_69923; ({ const Value t156976[] = {Value(1.3)}; invoke(t156975, NM(367), SITE(105432), t156976, uint32_t(1)); }); }), Value((1.9 * num(m3_69922))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L2_69919, NM(79), SITE(105433)))))}; call(G.glow_1567, undefined, t156972, uint32_t(6)); });
(void)({ const Value t156977[] = {K_69915, P14_69923, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_1616, undefined, t156977, uint32_t(6)); });
}
}
return undefined;
}
// squarefire 88683
Value w11613(const Call& c) { Globals& G = *now_; (void)c;     Value K_70442 = c[0]; Value i_70443 = c[1]; Value T4_70444 = c[2]; 
Value P14_70445 = ({ const Value t158327[] = {K_70442, i_70443, T4_70444}; call(G.PT2_2743, undefined, t158327, uint32_t(3)); }); const Value t158328 = K_70442; needObject(t158328); Value L2_70446 = get(t158328, NM(97), SITE(106190)); Value c2_70447 = get(t158328, NM(127), SITE(106191)); Value time_70448 = get(t158328, NM(90), SITE(106192)); double t_70449 = Jmod((Jmod(num(get(get(K_70442, NM(310), SITE(106193)), NM(89), SITE(106194))), 24.0) + 24.0), 24.0); Value eve6_70450 = ({ Value t158331 = ({ const Value t158329[] = {Value(t_70449), Value(16.5), Value(18.5)}; call(G.ease_27, undefined, t158329, uint32_t(3)); }); add(t158331, Value(((t_70449 < 6.0) ? (1.0 - num(({ const Value t158330[] = {Value(t_70449), Value(0.6), Value(2.0)}; call(G.ease_27, undefined, t158330, uint32_t(3)); }))) : 0.0))); });
{ double y_70451 = 1.0;
for (; (y_70451 >= 0.0); (y_70451 = (y_70451 - 1.0))) {
{ double e_70452 = 0.0;
for (; (e_70452 < 7.0); (e_70452 = (e_70452 + 1.0))) {
{
double a2_70453 = ({ double t158334 = ((-23.0) + (e_70452 * 6.6)); (t158334 + (y_70451 * 3.0)); }); double b_70454 = (y_70451 * 1.5);
(void)({ const Value t158335 = P14_70445; ({ const Value t158336[] = {listed({listed({listed({Value(a2_70453), Value(b_70454)}), listed({Value(a2_70453), Value((b_70454 + 2.4))})}), listed({listed({Value((a2_70453 + 5.0)), Value(b_70454)}), listed({Value((a2_70453 + 5.0)), Value((b_70454 + 2.4))})})}), ({ const Value t158337 = T4_70444; ({ const Value t158338[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t158337, NM(366), SITE(106195), t158338, uint32_t(1)); }); }), Value(1.0)}; invoke(t158335, NM(372), SITE(106196), t158336, uint32_t(3)); }); });
(void)({ const Value t158339 = P14_70445; ({ const Value t158340[] = {listed({listed({Value((a2_70453 - 0.3)), Value((b_70454 + 2.3))}), listed({Value(a2_70453), Value((b_70454 + 3.0))}), listed({Value((a2_70453 + 5.0)), Value((b_70454 + 3.0))}), listed({Value((a2_70453 + 5.3)), Value((b_70454 + 2.3))})}), ({ const Value t158341 = T4_70444; ({ const Value t158342[] = {({ Value t158344 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t158344, Jmod(({ double t158343 = e_70452; (t158343 + y_70451); }), 3.0)); })}; invoke(t158341, NM(366), SITE(106197), t158342, uint32_t(1)); }); })}; invoke(t158339, NM(129), SITE(106198), t158340, uint32_t(2)); }); });
(void)({ const Value t158345 = P14_70445; ({ const Value t158346[] = {Value((a2_70453 + 0.3)), Value(b_70454), Value(4.4), Value(0.9), ({ const Value t158347 = T4_70444; ({ const Value t158348[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t158347, NM(366), SITE(106199), t158348, uint32_t(1)); }); })}; invoke(t158345, NM(259), SITE(106200), t158346, uint32_t(5)); }); });
{ double k_70455 = 0.0;
for (; (k_70455 < 7.0); (k_70455 = (k_70455 + 1.0))) {
(void)({ const Value t158350 = P14_70445; ({ const Value t158351[] = {Value(((a2_70453 + 0.6) + (k_70455 * 0.62))), Value((b_70454 + 1.08)), Value(0.2), ({ const Value t158352 = T4_70444; ({ const Value t158353[] = {({ Value t158355 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(160.0), Value(80.0)})}); element(t158355, Jmod(({ double t158354 = e_70452; (t158354 + double(i32(k_70455) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t158352, NM(366), SITE(106201), t158353, uint32_t(1)); }); }), Value(false)}; invoke(t158350, NM(130), SITE(106202), t158351, uint32_t(5)); }); });
} }
if (less(get(L2_70446, NM(79), SITE(106203)), Value(0.01), 1)) {
{
(void)({ const Value t158359 = ({ const Value t158356 = K_70442; ({ const Value t158357[] = {G.WARM17_2738, Value(({ double t158358 = (0.3 * num(eve6_70450)); (t158358 * num(get(L2_70446, NM(79), SITE(106204)))); }))}; invoke(t158356, NM(359), SITE(106205), t158357, uint32_t(2)); }); }); set(c2_70447, NM(49), t158359, SITE(106206)); t158359; });
(void)({ const Value t158360 = c2_70447; ({ const Value t158361[] = {({ const Value t158362 = P14_70445; ({ const Value t158363[] = {Value(a2_70453)}; invoke(t158362, NM(300), SITE(106207), t158363, uint32_t(1)); }); }), ({ const Value t158364 = P14_70445; ({ const Value t158365[] = {Value((b_70454 + 2.3))}; invoke(t158364, NM(367), SITE(106208), t158365, uint32_t(1)); }); }), Value((5.0 * num(get(T4_70444, NM(361), SITE(106209))))), Value((2.3 * num(get(T4_70444, NM(361), SITE(106210)))))}; invoke(t158360, NM(73), SITE(106211), t158361, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_70450, Value(0.05), 1)) {
{ double j_70456 = 0.0;
for (; (j_70456 < 4.0); (j_70456 = (j_70456 + 1.0))) {
{ double e_70457 = 0.0;
for (; (e_70457 < 6.0); (e_70457 = (e_70457 + 1.0))) {
{
Value u_70458 = ({ double t158368 = e_70457; f22(time_70448, 0.13, t158368, Value(6.0), Value((j_70456 * 0.1))); });
(void)({ Value t158378 = ({ const Value t158369 = P14_70445; ({ const Value t158370[] = {Value(({ double t158371 = ((-18.0) + (j_70456 * 12.0)); (t158371 + (3.0 * num(u_70458))); }))}; invoke(t158369, NM(300), SITE(106212), t158370, uint32_t(1)); }); }); Value t158379 = ({ const Value t158372 = P14_70445; ({ const Value t158373[] = {Value((2.6 + (9.0 * num(u_70458))))}; invoke(t158372, NM(367), SITE(106213), t158373, uint32_t(1)); }); }); double t158380 = ({ double t158374 = (0.6 + (2.8 * num(u_70458))); (t158374 * num(get(T4_70444, NM(361), SITE(106214)))); }); Value t158381 = ({ const Value t158375 = K_70442; ({ const Value t158376[] = {get(L2_70446, NM(399), SITE(106215)), G.WARM17_2738, Value((0.4 * num(get(L2_70446, NM(79), SITE(106216)))))}; invoke(t158375, NM(360), SITE(106217), t158376, uint32_t(3)); }); }); double t158382 = ({ double t158377 = (0.4 * num(eve6_70450)); (t158377 * (1.0 - num(u_70458))); }); f191(c2_70447, t158378, t158379, t158380, t158381, Value(t158382), Value(e_70457)); });
}
} }
} }
}
{ double e_70459 = 0.0;
for (; (e_70459 < 11.0); (e_70459 = (e_70459 + 1.0))) {
(void)({ double t158390 = ({ double t158386 = ({ double t158384 = (num(get(i_70443, NM(283), SITE(106218))) - 24.0); (t158384 + (e_70459 * 4.8)); }); (t158386 + (1.8 * std::sin(({ double t158385 = (num(time_70448) * 0.14); (t158385 + (e_70459 * 2.0)); })))); }); double t158391 = (num(get(i_70443, NM(298), SITE(106219))) - 2.0); Value t158392 = ({ Value t158387 = get(i_70443, NM(296), SITE(106220)); add(t158387, Value(e_70459)); }); double t158393 = ((std::cos(({ double t158388 = (num(time_70448) * 0.14); (t158388 + (e_70459 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3612(K_70442, Value(t158390), Value(t158391), t158392, Value(t158393), (truthy(Jmod(e_70459, 3.0)) ? Value(({ double t158389 = (num(time_70448) * 2.4); (t158389 + e_70459); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L2_70446, NM(79), SITE(106221)), Value(0.01), 1)) {
{
(void)({ const Value t158394[] = {K_70442, P14_70445, ({ const Value t158395 = global(NM(319), SITE(106222)); ({ const Value t158396[] = {made(SHAPE(14), {Value(7.0)}), Value(function(w11614, "", 2, {}, 2))}; invoke(t158395, NM(320), SITE(106223), t158396, uint32_t(2)); }); }), G.WARM17_2738, eve6_70450, Value(2.4)}; call(G.lampRow_1616, undefined, t158394, uint32_t(6)); });
(void)({ const Value t158397[] = {K_70442, ({ const Value t158398 = P14_70445; ({ const Value t158399[] = {Value(0.0)}; invoke(t158398, NM(300), SITE(106224), t158399, uint32_t(1)); }); }), ({ const Value t158400 = P14_70445; ({ const Value t158401[] = {Value(4.0)}; invoke(t158400, NM(367), SITE(106225), t158401, uint32_t(1)); }); }), Value((27.0 * num(get(T4_70444, NM(361), SITE(106226))))), G.WARM17_2738, Value(({ double t158402 = (0.3 * num(eve6_70450)); (t158402 * num(get(L2_70446, NM(79), SITE(106227)))); }))}; call(G.glow_1567, undefined, t158397, uint32_t(6)); });
}
}
return undefined;
}
// dry 89475
Value w11705(const Call& c) { Globals& G = *now_; (void)c;     Value d_70988 = c[0]; 
return Value(((0.24 * num(({ const Value t159739[] = {d_70988}; call(G.green3_2776, undefined, t159739, uint32_t(1)); }))) - 0.52));
}
// ground 91169
Value w11834(const Call& c) { Globals& G = *now_; (void)c;     Value d_71372 = c[0]; 
return ({ const Value t160634[] = {d_71372}; call(G.rice_1573, undefined, t160634, uint32_t(1)); });
}
// species 91557
Value w11847(const Call& c) { (void)c;     Value r_71386 = c[0]; 
return (less(r_71386, Value(0.34), 0) ? listed({TX(6986), Value(7.0), Value(13.0)}) : (less(r_71386, Value(0.62), 0) ? listed({TX(7569), Value(6.0), Value(12.0)}) : (less(r_71386, Value(0.8), 0) ? listed({TX(1047), Value(2.4), Value(4.4)}) : listed({TX(7571), Value(1.0), Value(2.4)}))));
}
// sawgrass 92105
Value w11893(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160914[] = {G.sawgrass_2887}; call(G.soft6_2889, undefined, t160914, uint32_t(1)); });
}
// parasol2 93372
Value w11974(const Call& c) { (void)c;     Value K_72189 = c[0]; Value P14_72190 = c[1]; Value a2_72191 = c[2]; Value h4_72192 = c[3]; Value col_72193 = c[4]; Value t163042 = c[5]; if (t163042.undef()) t163042 = Value(0.12); Value lean4_72194 = t163042; 
(void)({ const Value t163043 = P14_72190; ({ const Value t163044[] = {listed({listed({listed({a2_72191, Value(0.0)}), listed({add(a2_72191, Value((num(lean4_72194) * num(h4_72192)))), h4_72192})})}), ({ const Value t163045 = K_72189; ({ const Value t163046[] = {({ const Value t163047 = K_72189; ({ const Value t163048[] = {({ const Value t163049 = get(K_72189, NM(97), SITE(108930)); ({ const Value t163050[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t163049, NM(393), SITE(108931), t163050, uint32_t(1)); }); }), get(get(K_72189, NM(97), SITE(108932)), NM(287), SITE(108933)), Value(0.15)}; invoke(t163047, NM(360), SITE(108934), t163048, uint32_t(3)); }); })}; invoke(t163045, NM(359), SITE(108935), t163046, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_72190, NM(361), SITE(108936))))))}; invoke(t163043, NM(372), SITE(108937), t163044, uint32_t(3)); }); });
Value x_72195 = add(a2_72191, Value((num(lean4_72194) * num(h4_72192)))); Value l_72196 = Value(array());
{ double e_72197 = 0.0;
for (; (e_72197 <= 6.0); (e_72197 = (e_72197 + 1.0))) {
{
double u_72198 = (((e_72197 / 6.0) * 2.0) - 1.0);
(void)({ const Value t163052 = l_72196; ({ const Value t163053[] = {listed({add(x_72195, Value((u_72198 * 1.35))), Value(({ double t163054 = ((num(h4_72192) - 0.12) + (0.42 * (1.0 - (u_72198 * u_72198)))); (t163054 - ((num(lean4_72194) * u_72198) * 0.9)); }))})}; invoke(t163052, NM(5), SITE(108938), t163053, uint32_t(1)); }); });
}
} }
(void)({ const Value t163055 = P14_72190; ({ const Value t163056[] = {({ Arr* t163057 = array(4); spread(t163057, l_72196); t163057->push(listed({add(x_72195, Value(1.0)), Value(({ double t163058 = (num(h4_72192) - 0.02); (t163058 - (num(lean4_72194) * 0.9)); }))})); t163057->push(listed({x_72195, add(h4_72192, Value(0.02))})); t163057->push(listed({Value((num(x_72195) - 1.0)), Value(({ double t163059 = (num(h4_72192) - 0.02); (t163059 + (num(lean4_72194) * 0.9)); }))})); Value{t163057}; }), col_72193}; invoke(t163055, NM(129), SITE(108939), t163056, uint32_t(2)); }); });
return undefined;
}
// levOf 94455
Value w12083(const Call& c) { (void)c;     Value K_72870 = c[0]; Value X_72871 = c[1]; 
return ({ Value t164832 = ({ const Value t164829 = ({ const Value t164828 = ({ Value t164821; t164821 = ({ const Value t164823 = get(({ Value t164822 = get(K_72870, NM(487), SITE(110105)); element(t164822, get(K_72870, NM(488), SITE(110106))); }), NM(536), SITE(110107)); if (t164823.none()) goto L164820; get(t164823, NM(537), SITE(110108)); }); L164820: t164821; }); truthy(t164828) ? t164828 : ({ Value t164825; t164825 = ({ const Value t164827 = get(({ Value t164826 = get(K_72870, NM(487), SITE(110109)); element(t164826, get(K_72870, NM(490), SITE(110110))); }), NM(536), SITE(110111)); if (t164827.none()) goto L164824; get(t164827, NM(537), SITE(110112)); }); L164824: t164825; }); }); truthy(t164829) ? t164829 : Value(0.0); }); add(t164832, Value(Jmax(0.0, (num(({ const Value t164830 = get(K_72870, NM(308), SITE(110113)); ({ const Value t164831[] = {X_72871}; invoke(t164830, NM(481), SITE(110114), t164831, uint32_t(1)); }); })) - 5.5)))); });
}
// function 95653
Value w12146(const Call& c) { (void)c;   const double H5_73356 = num(c.fn->held_()[0]);  Value __73359 = c[0]; Value e_73360 = c[1]; 
return listed({listed({Value((-num(f12145((num(e_73360) * 5.0), H5_73356)))), Value((num(e_73360) * 5.0))}), listed({f12145(((num(e_73360) * 5.0) + 5.0), H5_73356), Value(((num(e_73360) * 5.0) + 5.0))})});
}
// t 96029
Value f12189(Value x_73641, Value y_73642) { 
return listed({Value(({ double t167380 = (num(x_73641) * 0.998); (t167380 - (num(y_73642) * 0.05)); })), add(add(y_73642, Value((num(x_73641) * 0.05))), Value(3.4))});
}
// manateesign 96194
Value w12207(const Call& c) { Globals& G = *now_; (void)c;     Value K_73747 = c[0]; Value q2_73748 = c[1]; Value T4_73749 = c[2]; 
Value P14_73750 = ({ const Value t167690[] = {K_73747, T4_73749}; call(G.S0_2977, undefined, t167690, uint32_t(2)); }); Value f3_73751 = get(T4_73749, NM(74), SITE(111628));
(void)({ const Value t167691 = P14_73750; ({ const Value t167692[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t167693[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_73751, undefined, t167693, uint32_t(1)); }), Value(1.7)}; invoke(t167691, NM(372), SITE(111629), t167692, uint32_t(3)); }); });
(void)({ const Value t167694 = P14_73750; ({ const Value t167695[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t167696[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_73751, undefined, t167696, uint32_t(1)); })}; invoke(t167694, NM(259), SITE(111630), t167695, uint32_t(5)); }); });
(void)({ const Value t167697 = P14_73750; ({ const Value t167698[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t167699[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_73751, undefined, t167699, uint32_t(1)); }), Value(false)}; invoke(t167697, NM(259), SITE(111631), t167698, uint32_t(6)); }); });
(void)({ const Value t167700 = P14_73750; ({ const Value t167701[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t167702[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_73751, undefined, t167702, uint32_t(1)); })}; invoke(t167700, NM(596), SITE(111632), t167701, uint32_t(2)); }); });
(void)({ const Value t167703 = P14_73750; ({ const Value t167704[] = {TX(7784), Value(0.0), Value(1.66), Value(0.46), ({ const Value t167705 = K_73747; ({ const Value t167706[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t167705, NM(359), SITE(111633), t167706, uint32_t(1)); }); })}; invoke(t167703, NM(60), SITE(111634), t167704, uint32_t(5)); }); });
if (truthy(({ const Value t167707[] = {K_73747}; call(G.day13_2940, undefined, t167707, uint32_t(1)); }))) {
(void)({ const Value t167708 = K_73747; ({ const Value t167709[] = {add(get(q2_73748, NM(283), SITE(111635)), Value(2.0)), get(q2_73748, NM(298), SITE(111636)), ({ Obj* t167710 = object(3); copyInto(t167710, ({ const Value t167711 = K_73747; ({ const Value t167712[] = {get(q2_73748, NM(302), SITE(111637))}; invoke(t167711, NM(466), SITE(111638), t167712, uint32_t(1)); }); })); t167710->put(NM(121), Value(1.0)); t167710->put(NM(10), TX(639)); Value{t167710}; })}; invoke(t167708, NM(312), SITE(111639), t167709, uint32_t(3)); }); });
}
return undefined;
}
// back2 96619
Value w12248(const Call& c) { Globals& G = *now_; (void)c;     Value K_73995 = c[0]; Value z_73996 = c[1]; 
if (!equal(z_73996, Value(95.0))) {
return undefined;
}
(void)({ const Value t168362[] = {K_73995, Value(88.0), Value(36.0), Value(function(w12249, "", 3, {K_73995}, 2))}; call(G.each3_2997, undefined, t168362, uint32_t(4)); });
return undefined;
}
// species 97238
Value w12304(const Call& c) { (void)c;     Value r_74149 = c[0]; 
return (less(r_74149, Value(0.5), 0) ? listed({TX(2138), Value(10.0), Value(15.0)}) : (less(r_74149, Value(0.8), 0) ? listed({TX(2137), Value(7.0), Value(11.0)}) : listed({TX(2139), Value(7.0), Value(10.0)})));
}
// lattice2 97986
Value w12350(const Call& c) { Globals& G = *now_; (void)c;     Value K_74269 = c[0]; Value P14_74270 = c[1]; Value a2_74271 = c[2]; Value b_74272 = c[3]; Value w_74273 = c[4]; Value h4_74274 = c[5]; Value wood4_74275 = c[6]; Value s2_74276 = c[7]; Value t168830 = c[8]; if (t168830.undef()) t168830 = Value(0.16); Value step3_74277 = t168830; 
Value on13_74278 = ({ const Value t168831[] = {K_74269, ({ const Value t168832[] = {s2_74276, Value(5.0)}; call(G.hash_28, undefined, t168832, uint32_t(2)); }), Value(0.4)}; call(G.windows2_1653, undefined, t168831, uint32_t(3)); });
(void)({ const Value t168833 = P14_74270; ({ const Value t168834[] = {a2_74271, b_74272, w_74273, h4_74274, ({ const Value t168835 = K_74269; ({ const Value t168836[] = {({ const Value t168837 = K_74269; ({ const Value t168838[] = {({ const Value t168839 = get(K_74269, NM(97), SITE(112285)); ({ const Value t168840[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t168839, NM(393), SITE(112286), t168840, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on13_74278)))}; invoke(t168837, NM(360), SITE(112287), t168838, uint32_t(3)); }); })}; invoke(t168835, NM(359), SITE(112288), t168836, uint32_t(1)); }); })}; invoke(t168833, NM(259), SITE(112289), t168834, uint32_t(5)); }); });
Value l_74279 = Value(array()); double n3_74280 = Jmax(4.0, ({ double t168841 = Jround((num(w_74273) / num(step3_74277))); Jmin(t168841, Jround(((num(w_74273) * num(get(P14_74270, NM(361), SITE(112290)))) / 2.6))); }));
{ double e_74281 = 0.0;
for (; (e_74281 <= n3_74280); (e_74281 = (e_74281 + 1.0))) {
(void)({ const Value t168843 = l_74279; ({ const Value t168844[] = {listed({listed({add(a2_74271, Value(((num(w_74273) * e_74281) / n3_74280))), b_74272}), listed({add(a2_74271, Value(((num(w_74273) * e_74281) / n3_74280))), add(b_74272, h4_74274)})})}; invoke(t168843, NM(5), SITE(112291), t168844, uint32_t(1)); }); });
} }
(void)({ const Value t168845 = l_74279; ({ const Value t168846[] = {listed({listed({a2_74271, add(b_74272, Value((num(h4_74274) * 0.6)))}), listed({add(a2_74271, w_74273), add(b_74272, Value((num(h4_74274) * 0.6)))})})}; invoke(t168845, NM(5), SITE(112292), t168846, uint32_t(1)); }); });
(void)({ const Value t168847 = P14_74270; ({ const Value t168848[] = {l_74279, wood4_74275, Value(Jmax(0.7, (0.06 * num(get(P14_74270, NM(361), SITE(112293))))))}; invoke(t168847, NM(372), SITE(112294), t168848, uint32_t(3)); }); });
return undefined;
}
// pick7 98359
Value f12373(double q2_74436, Value seed2_74424) { Globals& G = *now_; 
return ({ Value t169166 = G.BAND2_1639; element(t169166, ({ const Value t169165[] = {add(Value((q2_74436 * 5.0)), seed2_74424), Value(8.0)}; call(G.mod2_1706, undefined, t169165, uint32_t(2)); })); });
}
// squiddry 100892
Value w12564(const Call& c) { Globals& G = *now_; (void)c;     Value K_75775 = c[0]; Value q2_75776 = c[1]; Value T4_75777 = c[2]; 
Value P14_75778 = ({ const Value t173090[] = {K_75775, T4_75777}; call(G.at7_3092, undefined, t173090, uint32_t(2)); }); Value f3_75779 = ({ const Value t173091[] = {K_75775}; call(G.near6_1563, undefined, t173091, uint32_t(1)); });
for (Walk t173092(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t173092.next();) { Value a2_75780 = t173092.now();
(void)({ const Value t173093 = P14_75778; ({ const Value t173094[] = {listed({listed({listed({a2_75780, Value(0.0)}), listed({a2_75780, Value(1.9)})})}), ({ const Value t173095[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_75779, undefined, t173095, uint32_t(1)); }), Value(1.4)}; invoke(t173093, NM(372), SITE(114618), t173094, uint32_t(3)); }); });
}
(void)({ const Value t173096 = P14_75778; ({ const Value t173097[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T4_75777, NM(365), SITE(114619)), Value(0.8)}; invoke(t173096, NM(372), SITE(114620), t173097, uint32_t(3)); }); });
{ double e_75781 = 0.0;
for (; (e_75781 < 26.0); (e_75781 = (e_75781 + 1.0))) {
{
double a2_75782 = ((-2.9) + (Jmod(e_75781, 13.0) * 0.47)); double y_75783 = ((e_75781 < 13.0) ? 1.8 : 1.1); double sw_75784 = (0.05 * std::sin(({ double t173099 = (num(get(K_75775, NM(90), SITE(114621))) * 2.2); (t173099 + e_75781); })));
(void)({ const Value t173100 = P14_75778; ({ const Value t173101[] = {listed({listed({Value((a2_75782 - 0.1)), Value(y_75783)}), listed({Value((a2_75782 + 0.1)), Value(y_75783)}), listed({Value(((a2_75782 + 0.16) + sw_75784)), Value((y_75783 - 0.14))}), listed({Value(((a2_75782 + 0.07) + sw_75784)), Value((y_75783 - 0.42))}), listed({Value(((a2_75782 - 0.05) + sw_75784)), Value((y_75783 - 0.42))}), listed({Value(((a2_75782 - 0.14) + sw_75784)), Value((y_75783 - 0.14))})}), ({ const Value t173102[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_75779, undefined, t173102, uint32_t(1)); }), Value(false)}; invoke(t173100, NM(129), SITE(114622), t173101, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 101346
Value w12613(const Call& c) { (void)c;   const Value P14_76060 = c.fn->held_()[0]; const Value K_76055 = c.fn->held_()[1]; const Value T4_76058 = c.fn->held_()[2];  const Value t173874 = listOf(c[0]); Value t_76066 = element(t173874, 0.0); Value p_76067 = element(t173874, 1.0); Value q2_76068 = element(t173874, 2.0); Value e_76069 = c[1]; 
double y_76070 = (4.9 - (num(e_76069) * 1.14));
(void)({ const Value t173875 = P14_76060; ({ const Value t173876[] = {Value((-1.7)), Value(y_76070), Value(3.4), Value(1.06), f12611(listed({Value(24.0), Value(26.0), Value(30.0)}), K_76055, T4_76058)}; invoke(t173875, NM(259), SITE(115016), t173876, uint32_t(5)); }); });
(void)({ const Value t173877 = P14_76060; ({ const Value t173878[] = {t_76066, Value((-1.55)), Value((y_76070 + 0.34)), Value(0.32), ({ const Value t173879 = K_76055; ({ const Value t173880[] = {q2_76068, Value(1.0)}; invoke(t173879, NM(359), SITE(115017), t173880, uint32_t(2)); }); }), TX(35)}; invoke(t173877, NM(60), SITE(115018), t173878, uint32_t(6)); }); });
(void)({ const Value t173881 = P14_76060; ({ const Value t173882[] = {f12612(p_76067), Value(1.55), Value((y_76070 + 0.18)), Value(0.78), ({ const Value t173883 = K_76055; ({ const Value t173884[] = {listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.98)}; invoke(t173883, NM(359), SITE(115019), t173884, uint32_t(2)); }); }), TX(32)}; invoke(t173881, NM(60), SITE(115020), t173882, uint32_t(6)); }); });
return undefined;
}
// function 101566
Value w12630(const Call& c) { (void)c;   const Value a2_76095 = c.fn->held_()[0]; const Value b_76096 = c.fn->held_()[1]; const Value f3_76097 = c.fn->held_()[2];  Value e_76098 = c[0]; 
Value d_76099 = ({ const Value t173899 = ({ const Value t173898 = get(e_76098, NM(389), SITE(115039)); !t173898.none() ? t173898 : get(e_76098, NM(446), SITE(115040)); }); !t173899.none() ? t173899 : Value(0.0); });
return ({ const bool t173901 = (less(a2_76095, b_76096, 2) ? (less(d_76099, a2_76095, 3) && less(d_76099, b_76096, 2)) : (less(d_76099, a2_76095, 3) || less(d_76099, b_76096, 2))); !t173901 ? Value(t173901) : ({ const Value t173900[] = {e_76098}; call(f3_76097, undefined, t173900, uint32_t(1)); }); });
}
// sec 103795
Value w12752(const Call& c) { (void)c;     Value p_76595 = restArgs(c, 0); 
Value o_76596 = Value(array());
(void)({ const Value t174836 = p_76595; ({ const Value t174837[] = {Value(function(w12753, "", 2, {p_76595, o_76596}, 2))}; invoke(t174836, NM(12), SITE(115762), t174837, uint32_t(1)); }); });
return o_76596;
}
// pipe2 103894
Value w12763(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76632 = c[0]; Value x_76633 = c[1]; Value y_76634 = c[2]; Value t174929 = c[3]; if (t174929.undef()) t174929 = Value(2.6); Value r_76635 = t174929; 
(void)({ const Value t174930 = P14_76632; ({ const Value t174931[] = {({ const Value t174932[] = {x_76633, y_76634, r_76635}; call(G.ov_3205, undefined, t174932, uint32_t(3)); }), TX(2336)}; invoke(t174930, NM(101), SITE(115795), t174931, uint32_t(2)); }); });
(void)({ const Value t174933 = P14_76632; ({ const Value t174934[] = {({ const Value t174935[] = {x_76633, y_76634, Value((num(r_76635) * 0.74))}; call(G.ov_3205, undefined, t174935, uint32_t(3)); }), TX(1435)}; invoke(t174933, NM(101), SITE(115796), t174934, uint32_t(2)); }); });
(void)({ const Value t174936 = P14_76632; ({ const Value t174937[] = {({ const Value t174938[] = {x_76633, y_76634, r_76635}; call(G.ov_3205, undefined, t174938, uint32_t(3)); }), Value(0.3), TX(1435), Value(0.7)}; invoke(t174936, NM(330), SITE(115797), t174937, uint32_t(4)); }); });
return undefined;
}
// nose 104148
Value w12778(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76681 = c[0]; 
(void)f4053(P14_76681, TX(8045), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t175074 = P14_76681; ({ const Value t175075[] = {({ const Value t175076[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov_3205, undefined, t175076, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.8)}; invoke(t175074, NM(1710), SITE(115838), t175075, uint32_t(4)); }); });
(void)({ const Value t175077 = P14_76681; ({ const Value t175078[] = {TX(1738), TX(8046)}; invoke(t175077, NM(383), SITE(115839), t175078, uint32_t(2)); }); });
Value d_76682 = ({ const Value t175079[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan_3206, undefined, t175079, uint32_t(7)); });
(void)({ const Value t175080[] = {P14_76681, d_76682, Value(55.0), Value(65.0)}; call(G.hole2_3229, undefined, t175080, uint32_t(4)); });
(void)({ const Value t175081[] = {P14_76681, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_3228, undefined, t175081, uint32_t(6)); });
(void)({ const Value t175082[] = {P14_76681, ({ const Value t175083[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan_3206, undefined, t175083, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole2_3229, undefined, t175082, uint32_t(4)); });
(void)({ const Value t175084 = P14_76681; ({ const Value t175085[] = {({ const Value t175086[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov_3205, undefined, t175086, uint32_t(4)); }), TX(1435)}; invoke(t175084, NM(343), SITE(115840), t175085, uint32_t(2)); }); });
(void)f4065(P14_76681, 66.0, 32.0, 3.5);
return undefined;
}
// back 104252
Value w12785(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76691 = c[0]; 
(void)({ const Value t175161 = P14_76691; ({ const Value t175162[] = {TX(8051), Value(0.5), TX(2299), Value(0.7)}; invoke(t175161, NM(330), SITE(115861), t175162, uint32_t(4)); }); });
(void)({ const Value t175163[] = {P14_76691, TX(8052)}; call(G.line5_3227, undefined, t175163, uint32_t(2)); });
(void)({ const Value t175164 = P14_76691; ({ const Value t175165[] = {({ const Value t175166[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan_3206, undefined, t175166, uint32_t(5)); }), TX(1427), Value(0.8)}; invoke(t175164, NM(101), SITE(115862), t175165, uint32_t(3)); }); });
(void)({ const Value t175167 = P14_76691; ({ const Value t175168[] = {({ const Value t175169[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx_3204, undefined, t175169, uint32_t(4)); }), TX(2304), Value(0.6)}; invoke(t175167, NM(101), SITE(115863), t175168, uint32_t(3)); }); });
(void)({ const Value t175170[] = {P14_76691, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(8053), Value(false), Value(2.4)}; call(G.lam_5873, undefined, t175170, uint32_t(5)); });
(void)({ const Value t175171 = P14_76691; ({ const Value t175172[] = {TX(1432), ({ const Value t175173[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx_3204, undefined, t175173, uint32_t(5)); })}; invoke(t175171, NM(383), SITE(115864), t175172, uint32_t(2)); }); });
(void)({ const Value t175174 = P14_76691; ({ const Value t175175[] = {({ const Value t175176[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx_3204, undefined, t175176, uint32_t(5)); }), TX(8043)}; invoke(t175174, NM(343), SITE(115865), t175175, uint32_t(2)); }); });
return undefined;
}
// lid 104650
Value w12816(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76777 = c[0]; 
(void)({ const Value t175510[] = {P14_76777, ({ const Value t175511[] = {G.PICK_3254}; call(G.shell2_3209, undefined, t175511, uint32_t(1)); }), Value(function(w12817, "", 0, {P14_76777}, 2))}; call(G.inside7_3211, undefined, t175510, uint32_t(3)); });
(void)({ const Value t175512 = P14_76777; ({ const Value t175513[] = {({ const Value t175514[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx_3204, undefined, t175514, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(1427)}), listed({Value(1.0), TX(1368)})})}; invoke(t175512, NM(362), SITE(115968), t175513, uint32_t(4)); }); });
return undefined;
}
// stacks 106809
Value w12975(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77148 = c[0]; Value x_77149 = c[1]; Value y02_77150 = c[2]; Value y12_77151 = c[3]; 
Value d_77152 = ({ const Value t177845[] = {Value((num(x_77149) - 6.4)), y02_77150, add(x_77149, Value(6.4)), y12_77151, Value(2.0)}; call(G.bx_3204, undefined, t177845, uint32_t(5)); });
(void)({ const Value t177846 = P14_77148; ({ const Value t177847[] = {d_77152, TX(1434)}; invoke(t177846, NM(343), SITE(116632), t177847, uint32_t(2)); }); });
(void)({ const Value t177848 = P14_77148; ({ const Value t177849[] = {({ const Value t177850[] = {Value((num(x_77149) - 6.4)), y02_77150, Value((num(x_77149) - 2.6)), y12_77151, Value(1.0)}; call(G.bx_3204, undefined, t177850, uint32_t(5)); }), TX(1435), Value(0.4)}; invoke(t177848, NM(343), SITE(116633), t177849, uint32_t(3)); }); });
(void)({ const Value t177851 = P14_77148; ({ const Value t177852[] = {({ const Value t177853[] = {add(x_77149, Value(3.4)), y02_77150, add(x_77149, Value(6.4)), y12_77151, Value(1.0)}; call(G.bx_3204, undefined, t177853, uint32_t(5)); }), TX(1435), Value(0.3)}; invoke(t177851, NM(343), SITE(116634), t177852, uint32_t(3)); }); });
(void)({ const Value t177854 = P14_77148; ({ const Value t177855[] = {d_77152, Value(0.5), TX(1435), Value(0.7)}; invoke(t177854, NM(1710), SITE(116635), t177855, uint32_t(4)); }); });
{ Value y_77153 = add(y02_77150, Value(30.0));
for (; ({ Value t177857 = y_77153; less(t177857, add(y02_77150, Value(90.0)), 0); }); (void)(y_77153 = add(y_77153, Value(9.0)))) {
(void)({ const Value t177858 = P14_77148; ({ const Value t177859[] = {glue({TX(2295), Value((num(x_77149) - 4.6)), TX(25), y_77153, TX(2296), add(x_77149, Value(4.6)), TX(25), y_77153}), Value(2.2), TX(1435), Value(0.55)}; invoke(t177858, NM(1710), SITE(116636), t177859, uint32_t(4)); }); });
} }
return undefined;
}
// first 106891
Value w12979(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77159 = c[0]; 
(void)({ const Value t177876[] = {P14_77159, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_3295, undefined, t177876, uint32_t(4)); });
return undefined;
}
// back 106943
Value w12988(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77172 = c[0]; 
(void)({ const Value t177949[] = {P14_77172, ({ const Value t177950[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan_3206, undefined, t177950, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one5_3247, undefined, t177949, uint32_t(5)); });
(void)({ const Value t177951 = P14_77172; ({ const Value t177952[] = {({ const Value t177953[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx_3204, undefined, t177953, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.5)}; invoke(t177951, NM(330), SITE(116664), t177952, uint32_t(4)); }); });
(void)({ const Value t177954[] = {P14_77172}; call(G.bare2_3296, undefined, t177954, uint32_t(1)); });
return undefined;
}
// mooncar 107924
Value w13053(const Call& c) { (void)c;     Value q2_77375 = c[0]; 
return f4067(({ Obj* t179301 = object(4); t179301->put(NM(88), Value(0.7)); t179301->put(NM(152), Value(100.0)); copyInto(t179301, q2_77375); t179301->put(NM(1559), ({ Obj* t179302 = object(2); t179302->put(NM(1012), listed({TX(6481), TX(8320)})); copyInto(t179302, ({ const Value t179303 = get(q2_77375, NM(1559), SITE(117118)); truthy(t179303) ? t179303 : Value(object()); })); Value{t179302}; })); Value{t179301}; }));
}
// back 108024
Value w13059(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77391 = c[0]; 
(void)({ const Value t179392[] = {P14_77391, ({ const Value t179393[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_3206, undefined, t179393, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one5_3247, undefined, t179392, uint32_t(5)); });
(void)({ const Value t179394[] = {P14_77391, ({ const Value t179395[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_3206, undefined, t179395, uint32_t(7)); }), Value(function(w13060, "", 0, {P14_77391}, 2))}; call(G.inside7_3211, undefined, t179394, uint32_t(3)); });
(void)({ const Value t179396 = P14_77391; ({ const Value t179397[] = {({ const Value t179398[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan_3206, undefined, t179398, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t179396, NM(101), SITE(117156), t179397, uint32_t(2)); }); });
(void)({ const Value t179399[] = {P14_77391, TX(23), ({ const Value t179400[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx_3204, undefined, t179400, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179399, uint32_t(3)); });
(void)({ const Value t179401[] = {P14_77391, TX(1738), ({ const Value t179402[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx_3204, undefined, t179402, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179401, uint32_t(3)); });
(void)({ const Value t179403 = P14_77391; ({ const Value t179404[] = {TX(1432), ({ const Value t179405[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx_3204, undefined, t179405, uint32_t(5)); })}; invoke(t179403, NM(383), SITE(117157), t179404, uint32_t(2)); }); });
(void)({ const Value t179406[] = {P14_77391, Value(25.0), Value(48.0), TX(2318), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_5876, undefined, t179406, uint32_t(7)); });
(void)({ const Value t179407 = P14_77391; ({ const Value t179408[] = {({ const Value t179409[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan_3206, undefined, t179409, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.7)}; invoke(t179407, NM(330), SITE(117158), t179408, uint32_t(4)); }); });
(void)({ const Value t179410 = P14_77391; ({ const Value t179411[] = {({ const Value t179412[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx_3204, undefined, t179412, uint32_t(5)); }), TX(2349)}; invoke(t179410, NM(101), SITE(117159), t179411, uint32_t(2)); }); });
(void)({ const Value t179413 = P14_77391; ({ const Value t179414[] = {({ const Value t179415[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx_3204, undefined, t179415, uint32_t(5)); }), TX(1618), Value(0.6)}; invoke(t179413, NM(343), SITE(117160), t179414, uint32_t(3)); }); });
(void)({ const Value t179416 = P14_77391; ({ const Value t179417[] = {TX(2329), ({ const Value t179418[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx_3204, undefined, t179418, uint32_t(5)); })}; invoke(t179416, NM(383), SITE(117161), t179417, uint32_t(2)); }); });
return undefined;
}
// nose 108396
Value w13093(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77465 = c[0]; 
(void)({ const Value t179767 = P14_77465; ({ const Value t179768[] = {({ const Value t179769[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3204, undefined, t179769, uint32_t(5)); }), TX(2336)}; invoke(t179767, NM(101), SITE(117263), t179768, uint32_t(2)); }); });
(void)({ const Value t179770 = P14_77465; ({ const Value t179771[] = {({ const Value t179772[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3204, undefined, t179772, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1435), Value(0.0)})})}; invoke(t179770, NM(362), SITE(117264), t179771, uint32_t(4)); }); });
(void)({ Value t179774 = ({ const Value t179773[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx_3204, undefined, t179773, uint32_t(5)); }); f4053(P14_77465, t179774, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t179775 = P14_77465; ({ const Value t179776[] = {TX(1738), ({ const Value t179777[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx_3204, undefined, t179777, uint32_t(5)); })}; invoke(t179775, NM(383), SITE(117265), t179776, uint32_t(2)); }); });
(void)({ const Value t179778 = P14_77465; ({ const Value t179779[] = {({ const Value t179780[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx_3204, undefined, t179780, uint32_t(5)); }), TX(2349), Value(0.9)}; invoke(t179778, NM(101), SITE(117266), t179779, uint32_t(3)); }); });
return undefined;
}
// nose 108479
Value w13102(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77476 = c[0]; 
(void)({ Value t179858 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4073(P14_77476, t179858, TX(35), made(SHAPE(598), {Value(152.0), Value(30.0), Value(1.05), Value(1.0), Value(2.8)})); });
Value d_77477 = ({ const Value t179859[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan_3206, undefined, t179859, uint32_t(5)); });
(void)({ const Value t179860 = P14_77476; ({ const Value t179861[] = {d_77477, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t179860, NM(101), SITE(117285), t179861, uint32_t(2)); }); });
(void)({ const Value t179862[] = {P14_77476, TX(318), ({ const Value t179863[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx_3204, undefined, t179863, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179862, uint32_t(3)); });
(void)({ const Value t179864[] = {P14_77476, TX(1738), ({ const Value t179865[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx_3204, undefined, t179865, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179864, uint32_t(3)); });
(void)({ const Value t179866[] = {P14_77476, ({ const Value t179867[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx_3204, undefined, t179867, uint32_t(4)); }), Value(function(w13103, "", 0, {P14_77476}, 2))}; call(G.inside7_3211, undefined, t179866, uint32_t(3)); });
(void)({ const Value t179868 = P14_77476; ({ const Value t179869[] = {({ const Value t179870[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx_3204, undefined, t179870, uint32_t(5)); }), TX(2349)}; invoke(t179868, NM(101), SITE(117286), t179869, uint32_t(2)); }); });
for (Walk t179871(listed({Value(58.0)})); t179871.next();) { Value x_77478 = t179871.now();
(void)({ const Value t179872 = P14_77476; ({ const Value t179873[] = {glue({TX(2295), x_77478, TX(8240), add(x_77478, Value(18.0)), TX(8345)}), Value(5.0), TX(2318), Value(1.0)}; invoke(t179872, NM(1710), SITE(117287), t179873, uint32_t(4)); }); });
}
(void)f4107(P14_77476);
return undefined;
}
// function 108808
Value w13136(const Call& c) { Globals& G = *now_; (void)c;   const Value t_77537 = c.fn->held_()[0];   
Value shut3_77538 = ({ const Value t180167 = regex(TX(8356), ""); ({ const Value t180168[] = {t_77537}; invoke(t180167, NM(357), SITE(117376), t180168, uint32_t(1)); }); });
return f4109(({ const Value t180169[] = {({ const Value t180170 = t_77537; ({ const Value t180171[] = {regex(TX(8356), ""), TX(26)}; invoke(t180170, NM(1653), SITE(117377), t180171, uint32_t(2)); }); })}; call(G.pts2_3332, undefined, t180169, uint32_t(1)); }), shut3_77538);
}
// front 109239
Value w13158(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77642 = c[0]; 
Value B8_77643 = ({ const Value t181072[] = {G.S62_3342, TX(8576)}; call(G.hull4_3335, undefined, t181072, uint32_t(2)); });
(void)({ const Value t181073 = P14_77642; ({ const Value t181074[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t181073, NM(650), SITE(117686), t181074, uint32_t(3)); }); });
(void)({ const Value t181075 = P14_77642; ({ const Value t181076[] = {({ const Value t181077[] = {TX(8577)}; call(G.m_3334, undefined, t181077, uint32_t(1)); }), TX(1435)}; invoke(t181075, NM(101), SITE(117687), t181076, uint32_t(2)); }); });
(void)({ const Value t181078 = P14_77642; ({ const Value t181079[] = {B8_77643}; invoke(t181078, NM(101), SITE(117688), t181079, uint32_t(1)); }); });
(void)({ const Value t181080[] = {P14_77642, B8_77643, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round10_3338, undefined, t181080, uint32_t(6)); });
(void)({ const Value t181081 = P14_77642; ({ const Value t181082[] = {({ const Value t181083[] = {TX(8578)}; call(G.m_3334, undefined, t181083, uint32_t(1)); }), TX(1435)}; invoke(t181081, NM(101), SITE(117689), t181082, uint32_t(2)); }); });
(void)({ const Value t181084 = P14_77642; ({ const Value t181085[] = {({ const Value t181086[] = {TX(8579)}; call(G.m_3334, undefined, t181086, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(1421)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t181084, NM(362), SITE(117690), t181085, uint32_t(4)); }); });
(void)({ const Value t181087 = P14_77642; ({ const Value t181088[] = {({ const Value t181089[] = {TX(8580)}; call(G.s_3333, undefined, t181089, uint32_t(1)); }), Value(0.8), TX(1368), Value(0.55)}; invoke(t181087, NM(1710), SITE(117691), t181088, uint32_t(4)); }); });
(void)({ const Value t181090 = P14_77642; ({ const Value t181091[] = {({ const Value t181092[] = {Value(0.0), Value(118.6), Value(21.0), Value(6.0), Value(2.4)}; call(G.box4_3337, undefined, t181092, uint32_t(5)); }), TX(1435), Value(0.6)}; invoke(t181090, NM(101), SITE(117692), t181091, uint32_t(3)); }); });
(void)({ const Value t181093 = P14_77642; ({ const Value t181094[] = {({ const Value t181095[] = {TX(8581)}; call(G.s_3333, undefined, t181095, uint32_t(1)); }), Value(0.6), TX(1435), Value(0.9)}; invoke(t181093, NM(330), SITE(117693), t181094, uint32_t(4)); }); });
Value K_77644 = ({ const Value t181096[] = {TX(8582)}; call(G.m_3334, undefined, t181096, uint32_t(1)); });
(void)({ const Value t181097 = P14_77642; ({ const Value t181098[] = {K_77644, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(1368), Value(0.05)}), listed({Value(0.5), TX(1368), Value(0.14)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t181097, NM(362), SITE(117694), t181098, uint32_t(4)); }); });
(void)({ const Value t181099 = P14_77642; ({ const Value t181100[] = {({ const Value t181101[] = {TX(8583)}; call(G.s_3333, undefined, t181101, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.85)}; invoke(t181099, NM(1710), SITE(117695), t181100, uint32_t(4)); }); });
(void)({ const Value t181102 = P14_77642; ({ const Value t181103[] = {TX(8584), Value(0.5), TX(2299), Value(0.85)}; invoke(t181102, NM(330), SITE(117696), t181103, uint32_t(4)); }); });
(void)({ const Value t181104 = P14_77642; ({ const Value t181105[] = {({ const Value t181106[] = {TX(8585)}; call(G.m_3334, undefined, t181106, uint32_t(1)); }), TX(1435)}; invoke(t181104, NM(101), SITE(117697), t181105, uint32_t(2)); }); });
(void)({ const Value t181107 = P14_77642; ({ const Value t181108[] = {({ const Value t181109[] = {TX(8586)}; call(G.s_3333, undefined, t181109, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t181107, NM(1710), SITE(117698), t181108, uint32_t(4)); }); });
(void)({ const Value t181110 = P14_77642; ({ const Value t181111[] = {({ const Value t181112[] = {TX(8587)}; call(G.m_3334, undefined, t181112, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1427), Value(0.0)}), listed({Value(1.0), TX(1427), Value(0.28)})})}; invoke(t181110, NM(362), SITE(117699), t181111, uint32_t(4)); }); });
(void)({ const Value t181113 = P14_77642; ({ const Value t181114[] = {({ const Value t181115[] = {TX(8588)}; call(G.s_3333, undefined, t181115, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.5), TX(1368), Value(0.16)}), listed({Value(1.0), TX(1368), Value(0.46)})})}; invoke(t181113, NM(1711), SITE(117700), t181114, uint32_t(4)); }); });
(void)({ const Value t181116 = P14_77642; ({ const Value t181117[] = {({ const Value t181118[] = {TX(8589)}; call(G.s_3333, undefined, t181118, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1427), Value(0.38)})})}; invoke(t181116, NM(1711), SITE(117701), t181117, uint32_t(4)); }); });
(void)({ const Value t181119 = P14_77642; ({ const Value t181120[] = {({ const Value t181121[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring3_3336, undefined, t181121, uint32_t(4)); }), TX(1435)}; invoke(t181119, NM(343), SITE(117702), t181120, uint32_t(2)); }); });
(void)({ const Value t181122 = P14_77642; ({ const Value t181123[] = {({ const Value t181124[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring3_3336, undefined, t181124, uint32_t(4)); }), Value(0.6), TX(2336), Value(0.5)}; invoke(t181122, NM(1710), SITE(117703), t181123, uint32_t(4)); }); });
Value R3_77645 = ({ const Value t181125[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring3_3336, undefined, t181125, uint32_t(4)); });
(void)({ const Value t181126 = P14_77642; ({ const Value t181127[] = {TX(318), R3_77645, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t181126, NM(383), SITE(117704), t181127, uint32_t(3)); }); });
(void)({ const Value t181128 = P14_77642; ({ const Value t181129[] = {R3_77645, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t181128, NM(1711), SITE(117705), t181129, uint32_t(4)); }); });
(void)({ const Value t181130 = P14_77642; ({ const Value t181131[] = {({ const Value t181132[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring3_3336, undefined, t181132, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t181130, NM(343), SITE(117706), t181131, uint32_t(2)); }); });
(void)({ const Value t181133 = P14_77642; ({ const Value t181134[] = {({ const Value t181135[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring3_3336, undefined, t181135, uint32_t(4)); }), Value(0.45), TX(2336), Value(0.8)}; invoke(t181133, NM(1710), SITE(117707), t181134, uint32_t(4)); }); });
(void)({ const Value t181136 = P14_77642; ({ const Value t181137[] = {({ const Value t181138[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring3_3336, undefined, t181138, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t181136, NM(343), SITE(117708), t181137, uint32_t(3)); }); });
(void)({ const Value t181139 = P14_77642; ({ const Value t181140[] = {({ const Value t181141[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring3_3336, undefined, t181141, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t181139, NM(1710), SITE(117709), t181140, uint32_t(4)); }); });
(void)({ const Value t181142 = P14_77642; ({ const Value t181143[] = {({ const Value t181144[] = {TX(8590)}; call(G.s_3333, undefined, t181144, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.8)}; invoke(t181142, NM(1710), SITE(117710), t181143, uint32_t(4)); }); });
(void)({ const Value t181145[] = {P14_77642, B8_77643, Value(41.0), Value(56.0), TX(1368), Value(0.34)}; call(G.band3_3339, undefined, t181145, uint32_t(6)); });
(void)({ const Value t181146 = P14_77642; ({ const Value t181147[] = {({ const Value t181148[] = {TX(8591)}; call(G.s_3333, undefined, t181148, uint32_t(1)); }), TX(1435)}; invoke(t181146, NM(343), SITE(117711), t181147, uint32_t(2)); }); });
(void)({ const Value t181149 = P14_77642; ({ const Value t181150[] = {TX(1738), ({ const Value t181151[] = {TX(8592)}; call(G.s_3333, undefined, t181151, uint32_t(1)); })}; invoke(t181149, NM(383), SITE(117712), t181150, uint32_t(2)); }); });
(void)({ const Value t181152 = P14_77642; ({ const Value t181153[] = {TX(318), ({ const Value t181154[] = {TX(8593)}; call(G.s_3333, undefined, t181154, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t181152, NM(383), SITE(117713), t181153, uint32_t(3)); }); });
(void)({ const Value t181155 = P14_77642; ({ const Value t181156[] = {TX(8594), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t181155, NM(1710), SITE(117714), t181156, uint32_t(4)); }); });
(void)({ const Value t181157 = P14_77642; ({ const Value t181158[] = {({ const Value t181159[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring3_3336, undefined, t181159, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t181157, NM(1710), SITE(117715), t181158, uint32_t(4)); }); });
{ double x_77648 = 67.4;
for (; (x_77648 < 78.0); (void)(x_77648 = (x_77648 + 1.5))) {
(void)({ const Value t181161 = P14_77642; ({ const Value t181162[] = {glue({TX(2295), Value(x_77648), TX(8595)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t181161, NM(1710), SITE(117716), t181162, uint32_t(4)); }); });
} }
(void)({ const Value t181163 = P14_77642; ({ const Value t181164[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t181163, NM(676), SITE(117717), t181164, uint32_t(4)); }); });
Value O2_77646 = ({ const Value t181165[] = {TX(8596)}; call(G.m_3334, undefined, t181165, uint32_t(1)); });
(void)({ const Value t181166 = P14_77642; ({ const Value t181167[] = {O2_77646, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1648), Value(0.3)})})}; invoke(t181166, NM(362), SITE(117718), t181167, uint32_t(4)); }); });
(void)({ const Value t181168 = P14_77642; ({ const Value t181169[] = {O2_77646, Value(0.35), TX(2299), Value(0.4)}; invoke(t181168, NM(330), SITE(117719), t181169, uint32_t(4)); }); });
Value I2_77647 = ({ const Value t181170[] = {TX(8597)}; call(G.m_3334, undefined, t181170, uint32_t(1)); });
(void)({ const Value t181171 = P14_77642; ({ const Value t181172[] = {I2_77647, TX(1435)}; invoke(t181171, NM(101), SITE(117720), t181172, uint32_t(2)); }); });
(void)({ const Value t181173 = P14_77642; ({ const Value t181174[] = {({ const Value t181175[] = {TX(8598)}; call(G.m_3334, undefined, t181175, uint32_t(1)); }), TX(1457)}; invoke(t181173, NM(101), SITE(117721), t181174, uint32_t(2)); }); });
(void)({ const Value t181176 = P14_77642; ({ const Value t181177[] = {({ const Value t181178[] = {TX(8599)}; call(G.m_3334, undefined, t181178, uint32_t(1)); }), TX(1368), Value(0.6)}; invoke(t181176, NM(101), SITE(117722), t181177, uint32_t(3)); }); });
(void)({ const Value t181179 = P14_77642; ({ const Value t181180[] = {I2_77647, Value(0.4), TX(2299), Value(0.6)}; invoke(t181179, NM(330), SITE(117723), t181180, uint32_t(4)); }); });
(void)({ const Value t181181 = P14_77642; ({ const Value t181182[] = {({ const Value t181183[] = {TX(8600)}; call(G.s_3333, undefined, t181183, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.55)}; invoke(t181181, NM(1710), SITE(117724), t181182, uint32_t(4)); }); });
(void)({ const Value t181184 = P14_77642; ({ const Value t181185[] = {TX(8601), Value(0.4), TX(2299), Value(0.6)}; invoke(t181184, NM(1710), SITE(117725), t181185, uint32_t(4)); }); });
(void)({ const Value t181186 = P14_77642; ({ const Value t181187[] = {({ const Value t181188[] = {TX(8602)}; call(G.s_3333, undefined, t181188, uint32_t(1)); }), TX(1435)}; invoke(t181186, NM(343), SITE(117726), t181187, uint32_t(2)); }); });
for (Walk t181189(listed({Value(66.4), Value(69.6), Value(72.8)})); t181189.next();) { Value x_77649 = t181189.now();
(void)({ const Value t181190 = P14_77642; ({ const Value t181191[] = {glue({TX(2295), x_77649, TX(8603), add(x_77649, Value(1.6)), TX(8604)}), Value(0.4), TX(2304), Value(1.0)}; invoke(t181190, NM(1710), SITE(117727), t181191, uint32_t(4)); }); });
}
return undefined;
}
// h4 111040
double f13228(double j_78165, double k3_78163, double k2_78162, Value p_78146, Value k_78161, Value A3_78153, Value q2_78147, Value B8_78154) { 
return ({ double t184777 = ({ double t184776 = ({ double t184775 = ((((2.0 * k3_78163) - (3.0 * k2_78162)) + 1.0) * num(element(p_78146, j_78165))); (t184775 + ({ Value t184774 = add(Value((k3_78163 - (2.0 * k2_78162))), k_78161); (num(t184774) * num(element(A3_78153, j_78165))); })); }); (t184776 + (((3.0 * k2_78162) - (2.0 * k3_78163)) * num(element(q2_78147, j_78165)))); }); (t184777 + ((k3_78163 - k2_78162) * num(element(B8_78154, j_78165)))); });
}
// function 111100
Value w13243(const Call& c) { (void)c;   const Value a2_78230 = c.fn->held_()[0]; const Value n3_78237 = c.fn->held_()[1];  Value p_78243 = c[0]; Value i_78244 = c[1]; 
Value q2_78245 = element(a2_78230, Jmax(0.0, (num(i_78244) - 1.0))); Value v_78246 = element(a2_78230, ({ double t184907 = (num(n3_78237) - 1.0); Jmin(t184907, num(add(i_78244, Value(1.0)))); })); double l_78247 = ({ const double t184911 = ({ double t184910 = ({ Value t184908 = element(v_78246, 0.0); (num(t184908) - num(element(q2_78245, 0.0))); }); Jhypot(t184910, ({ Value t184909 = element(v_78246, 1.0); (num(t184909) - num(element(q2_78245, 1.0))); })); }); truthy(t184911) ? t184911 : 1.0; });
return listed({Value((({ Value t184912 = element(v_78246, 0.0); (num(t184912) - num(element(q2_78245, 0.0))); }) / l_78247)), Value((({ Value t184913 = element(v_78246, 1.0); (num(t184913) - num(element(q2_78245, 1.0))); }) / l_78247))});
}
// rear 112413
Value w13292(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78485 = c[0]; 
(void)({ const Value t187641 = P14_78485; ({ const Value t187642[] = {({ const Value t187643[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box5_3363, undefined, t187643, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(1435)}), listed({Value(1.0), TX(2304)})})}; invoke(t187641, NM(362), SITE(119916), t187642, uint32_t(4)); }); });
(void)({ const Value t187644 = P14_78485; ({ const Value t187645[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t187644, NM(650), SITE(119917), t187645, uint32_t(3)); }); });
(void)({ const Value t187646 = P14_78485; ({ const Value t187647[] = {({ const Value t187648[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box5_3363, undefined, t187648, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t187646, NM(362), SITE(119918), t187647, uint32_t(4)); }); });
(void)({ const Value t187649 = P14_78485; ({ const Value t187650[] = {({ const Value t187651[] = {TX(9832)}; call(G.shut_3360, undefined, t187651, uint32_t(1)); }), TX(2317)}; invoke(t187649, NM(101), SITE(119919), t187650, uint32_t(2)); }); });
(void)({ const Value t187652 = P14_78485; ({ const Value t187653[] = {({ const Value t187654[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov2_3362, undefined, t187654, uint32_t(4)); }), TX(1435)}; invoke(t187652, NM(101), SITE(119920), t187653, uint32_t(2)); }); });
Value b_78486 = ({ const Value t187655[] = {TX(9833)}; call(G.half2_3358, undefined, t187655, uint32_t(1)); });
(void)({ const Value t187656[] = {P14_78485, b_78486, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint2_3365, undefined, t187656, uint32_t(6)); });
(void)({ const Value t187657 = P14_78485; ({ const Value t187658[] = {({ const Value t187659[] = {TX(9834)}; call(G.half2_3358, undefined, t187659, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.25), TX(1368), Value(0.08)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t187657, NM(362), SITE(119921), t187658, uint32_t(4)); }); });
(void)({ const Value t187660 = P14_78485; ({ const Value t187661[] = {({ const Value t187662[] = {TX(9835)}; call(G.arch_3359, undefined, t187662, uint32_t(1)); }), Value(0.7), TX(1434), Value(0.55)}; invoke(t187660, NM(330), SITE(119922), t187661, uint32_t(4)); }); });
(void)({ const Value t187663 = P14_78485; ({ const Value t187664[] = {({ const Value t187665[] = {TX(9836)}; call(G.arch_3359, undefined, t187665, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.6)}; invoke(t187663, NM(330), SITE(119923), t187664, uint32_t(4)); }); });
(void)({ const Value t187666[] = {P14_78485, ({ const Value t187667[] = {TX(9837)}; call(G.half2_3358, undefined, t187667, uint32_t(1)); }), ({ const Value t187668[] = {TX(9838)}; call(G.half2_3358, undefined, t187668, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3367, undefined, t187666, uint32_t(5)); });
(void)({ const Value t187669 = P14_78485; ({ const Value t187670[] = {({ const Value t187671[] = {TX(9839)}; call(G.shut_3360, undefined, t187671, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.5)}; invoke(t187669, NM(343), SITE(119924), t187670, uint32_t(3)); }); });
(void)({ const Value t187672 = P14_78485; ({ const Value t187673[] = {({ const Value t187674[] = {TX(9840)}; call(G.shut_3360, undefined, t187674, uint32_t(1)); }), Value(1.1), TX(1435), Value(0.8)}; invoke(t187672, NM(330), SITE(119925), t187673, uint32_t(4)); }); });
(void)({ const Value t187675 = P14_78485; ({ const Value t187676[] = {({ const Value t187677[] = {TX(9841)}; call(G.arch_3359, undefined, t187677, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t187675, NM(330), SITE(119926), t187676, uint32_t(4)); }); });
(void)({ const Value t187678 = P14_78485; ({ const Value t187679[] = {({ const Value t187680[] = {TX(9842)}; call(G.half2_3358, undefined, t187680, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.36)})})}; invoke(t187678, NM(362), SITE(119927), t187679, uint32_t(4)); }); });
(void)({ const Value t187681 = P14_78485; ({ const Value t187682[] = {({ const Value t187683[] = {TX(9843)}; call(G.run4_3361, undefined, t187683, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t187681, NM(1710), SITE(119928), t187682, uint32_t(4)); }); });
(void)({ const Value t187684 = P14_78485; ({ const Value t187685[] = {({ const Value t187686[] = {TX(9844)}; call(G.half2_3358, undefined, t187686, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1368), Value(0.3)}), listed({Value(0.5), TX(1368), Value(0.06)}), listed({Value(1.0), TX(1648), Value(0.35)})})}; invoke(t187684, NM(362), SITE(119929), t187685, uint32_t(4)); }); });
(void)({ const Value t187687 = P14_78485; ({ const Value t187688[] = {({ const Value t187689[] = {TX(9845)}; call(G.arch_3359, undefined, t187689, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.35)}; invoke(t187687, NM(330), SITE(119930), t187688, uint32_t(4)); }); });
(void)({ const Value t187690 = P14_78485; ({ const Value t187691[] = {({ const Value t187692[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov2_3362, undefined, t187692, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(1434)})})}; invoke(t187690, NM(362), SITE(119931), t187691, uint32_t(4)); }); });
(void)({ const Value t187693 = P14_78485; ({ const Value t187694[] = {({ const Value t187695[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov2_3362, undefined, t187695, uint32_t(3)); }), TX(1435)}; invoke(t187693, NM(101), SITE(119932), t187694, uint32_t(2)); }); });
(void)({ const Value t187696 = P14_78485; ({ const Value t187697[] = {({ const Value t187698[] = {TX(9846)}; call(G.shut_3360, undefined, t187698, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t187696, NM(343), SITE(119933), t187697, uint32_t(2)); }); });
(void)({ const Value t187699 = P14_78485; ({ const Value t187700[] = {({ const Value t187701[] = {TX(9847)}; call(G.shut_3360, undefined, t187701, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t187699, NM(1711), SITE(119934), t187700, uint32_t(4)); }); });
(void)({ const Value t187702 = P14_78485; ({ const Value t187703[] = {TX(1738), ({ const Value t187704[] = {TX(9848)}; call(G.shut_3360, undefined, t187704, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t187702, NM(383), SITE(119935), t187703, uint32_t(3)); }); });
(void)({ const Value t187705 = P14_78485; ({ const Value t187706[] = {TX(23), ({ const Value t187707[] = {TX(9849)}; call(G.shut_3360, undefined, t187707, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t187705, NM(383), SITE(119936), t187706, uint32_t(3)); }); });
(void)({ const Value t187708 = P14_78485; ({ const Value t187709[] = {TX(294), ({ const Value t187710[] = {TX(9850)}; call(G.shut_3360, undefined, t187710, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t187708, NM(383), SITE(119937), t187709, uint32_t(3)); }); });
(void)({ const Value t187711 = P14_78485; ({ const Value t187712[] = {({ const Value t187713[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box5_3363, undefined, t187713, uint32_t(5)); }), TX(1435), Value(0.85)}; invoke(t187711, NM(343), SITE(119938), t187712, uint32_t(3)); }); });
(void)({ const Value t187714 = P14_78485; ({ const Value t187715[] = {({ const Value t187716[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box5_3363, undefined, t187716, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t187714, NM(343), SITE(119939), t187715, uint32_t(2)); }); });
(void)({ const Value t187717 = P14_78485; ({ const Value t187718[] = {({ const Value t187719[] = {TX(9851)}; call(G.shut_3360, undefined, t187719, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(1578), Value(0.02)}), listed({Value(1.0), TX(1578), Value(0.18)})})}; invoke(t187717, NM(1711), SITE(119940), t187718, uint32_t(4)); }); });
(void)({ const Value t187720 = P14_78485; ({ const Value t187721[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t187720, NM(676), SITE(119941), t187721, uint32_t(4)); }); });
(void)({ const Value t187722 = P14_78485; ({ const Value t187723[] = {({ const Value t187724[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box5_3363, undefined, t187724, uint32_t(5)); }), TX(1435)}; invoke(t187722, NM(101), SITE(119942), t187723, uint32_t(2)); }); });
(void)({ const Value t187725 = P14_78485; ({ const Value t187726[] = {({ const Value t187727[] = {TX(9852)}; call(G.arch_3359, undefined, t187727, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t187725, NM(330), SITE(119943), t187726, uint32_t(4)); }); });
Value u_78487 = ({ const Value t187728[] = {TX(9853)}; call(G.half2_3358, undefined, t187728, uint32_t(1)); });
(void)({ const Value t187729 = P14_78485; ({ const Value t187730[] = {u_78487, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1435)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t187729, NM(362), SITE(119944), t187730, uint32_t(4)); }); });
(void)({ const Value t187731 = P14_78485; ({ const Value t187732[] = {u_78487, Value(0.4), TX(1435), Value(0.7)}; invoke(t187731, NM(330), SITE(119945), t187732, uint32_t(4)); }); });
(void)({ const Value t187733 = P14_78485; ({ const Value t187734[] = {({ const Value t187735[] = {TX(9854)}; call(G.arch_3359, undefined, t187735, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.6)}; invoke(t187733, NM(330), SITE(119946), t187734, uint32_t(4)); }); });
(void)({ const Value t187736 = P14_78485; ({ const Value t187737[] = {({ const Value t187738[] = {TX(9855)}; call(G.run4_3361, undefined, t187738, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.65)}; invoke(t187736, NM(1710), SITE(119947), t187737, uint32_t(4)); }); });
return undefined;
}
// rear 116027
Value w13452(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79357 = c[0]; 
Value roof4_79358 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t194013 = P14_79357; ({ const Value t194014[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t194013, NM(650), SITE(122303), t194014, uint32_t(3)); }); });
(void)({ const Value t194015 = P14_79357; ({ const Value t194016[] = {TX(11082), TX(1435)}; invoke(t194015, NM(101), SITE(122304), t194016, uint32_t(2)); }); });
(void)({ const Value t194017[] = {P14_79357, ({ const Value t194018[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3442, undefined, t194018, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(1897), {Value(0.5), Value(0.3)})}; call(G.shell3_3446, undefined, t194017, uint32_t(5)); });
Value w_79359 = TX(11083);
(void)({ const Value t194019 = P14_79357; ({ const Value t194020[] = {w_79359, TX(1457)}; invoke(t194019, NM(343), SITE(122305), t194020, uint32_t(2)); }); });
(void)({ const Value t194021[] = {P14_79357, w_79359, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1648), Value(0.75)}), listed({Value(0.2), TX(1427), Value(0.2)}), listed({Value(0.45), TX(1368), Value(0.4)}), listed({Value(0.7), TX(1427), Value(0.15)}), listed({Value(1.0), TX(1648), Value(0.7)})})}; call(G.side4_3450, undefined, t194021, uint32_t(5)); });
(void)({ const Value t194022 = P14_79357; ({ const Value t194023[] = {w_79359, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1648), Value(0.6)}), listed({Value(0.4), TX(1648), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t194022, NM(1711), SITE(122306), t194023, uint32_t(4)); }); });
(void)({ const Value t194024 = P14_79357; ({ const Value t194025[] = {w_79359, Value(0.5), TX(2299), Value(0.7)}; invoke(t194024, NM(1710), SITE(122307), t194025, uint32_t(4)); }); });
(void)({ const Value t194026 = P14_79357; ({ const Value t194027[] = {TX(11084), Value(0.4), TX(1368), Value(0.5)}; invoke(t194026, NM(1710), SITE(122308), t194027, uint32_t(4)); }); });
(void)({ const Value t194028 = P14_79357; ({ const Value t194029[] = {({ const Value t194030[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_3445, undefined, t194030, uint32_t(4)); }), TX(1435), Value(0.6)}; invoke(t194028, NM(101), SITE(122309), t194029, uint32_t(3)); }); });
(void)({ const Value t194031 = P14_79357; ({ const Value t194032[] = {({ const Value t194033[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_3445, undefined, t194033, uint32_t(4)); }), TX(1434)}; invoke(t194031, NM(101), SITE(122310), t194032, uint32_t(2)); }); });
(void)({ const Value t194034 = P14_79357; ({ const Value t194035[] = {({ const Value t194036[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_3445, undefined, t194036, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(2317)}), listed({Value(1.0), TX(1578), Value(0.5)})})}; invoke(t194034, NM(362), SITE(122311), t194035, uint32_t(4)); }); });
Value c2_79360 = ({ const Value t194037[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull5_3442, undefined, t194037, uint32_t(1)); });
(void)({ const Value t194038 = P14_79357; ({ const Value t194039[] = {c2_79360, roof4_79358}; invoke(t194038, NM(101), SITE(122312), t194039, uint32_t(2)); }); });
(void)({ const Value t194040 = P14_79357; ({ const Value t194041[] = {c2_79360, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1435), Value(0.6)}), listed({Value(0.14), TX(1435), Value(0.0)}), listed({Value(0.86), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1435), Value(0.6)})})}; invoke(t194040, NM(1709), SITE(122313), t194041, uint32_t(4)); }); });
(void)({ const Value t194042 = P14_79357; ({ const Value t194043[] = {c2_79360, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(0.5), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t194042, NM(362), SITE(122314), t194043, uint32_t(4)); }); });
(void)({ const Value t194044 = P14_79357; ({ const Value t194045[] = {c2_79360, Value(0.5), TX(1435), Value(0.8)}; invoke(t194044, NM(330), SITE(122315), t194045, uint32_t(4)); }); });
(void)({ const Value t194046 = P14_79357; ({ const Value t194047[] = {TX(11085), Value(0.4), TX(1435), Value(0.5)}; invoke(t194046, NM(330), SITE(122316), t194047, uint32_t(4)); }); });
(void)({ const Value t194048 = P14_79357; ({ const Value t194049[] = {({ const Value t194050[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_3445, undefined, t194050, uint32_t(3)); }), TX(2336)}; invoke(t194048, NM(343), SITE(122317), t194049, uint32_t(2)); }); });
(void)({ const Value t194051 = P14_79357; ({ const Value t194052[] = {({ const Value t194053[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_3445, undefined, t194053, uint32_t(3)); }), TX(2336)}; invoke(t194051, NM(343), SITE(122318), t194052, uint32_t(2)); }); });
Value g_79361 = ({ const Value t194054[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull5_3442, undefined, t194054, uint32_t(1)); });
(void)({ const Value t194055 = P14_79357; ({ const Value t194056[] = {g_79361, TX(1435)}; invoke(t194055, NM(101), SITE(122319), t194056, uint32_t(2)); }); });
(void)({ const Value t194057 = P14_79357; ({ const Value t194058[] = {g_79361, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t194057, NM(362), SITE(122320), t194058, uint32_t(4)); }); });
(void)({ const Value t194059 = P14_79357; ({ const Value t194060[] = {({ const Value t194061[] = {Value(8.0), Value(115.0), Value(30.0), Value(5.4), Value(2.4)}; call(G.rr_3444, undefined, t194061, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t194059, NM(343), SITE(122321), t194060, uint32_t(3)); }); });
(void)({ const Value t194062 = P14_79357; ({ const Value t194063[] = {g_79361, Value(1.5), TX(1435), Value(1.0)}; invoke(t194062, NM(330), SITE(122322), t194063, uint32_t(4)); }); });
(void)({ const Value t194064 = P14_79357; ({ const Value t194065[] = {g_79361, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t194064, NM(330), SITE(122323), t194065, uint32_t(4)); }); });
Value l_79362 = TX(11086);
(void)({ const Value t194066 = P14_79357; ({ const Value t194067[] = {l_79362, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(1427), Value(0.25)}), listed({Value(0.5), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t194066, NM(362), SITE(122324), t194067, uint32_t(4)); }); });
(void)({ const Value t194068 = P14_79357; ({ const Value t194069[] = {l_79362, Value(0.55), TX(2299), Value(0.8)}; invoke(t194068, NM(330), SITE(122325), t194069, uint32_t(4)); }); });
(void)({ const Value t194070 = P14_79357; ({ const Value t194071[] = {TX(11087), TX(1434)}; invoke(t194070, NM(101), SITE(122326), t194071, uint32_t(2)); }); });
(void)({ const Value t194072 = P14_79357; ({ const Value t194073[] = {TX(11087), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(2317), Value(0.8)}), listed({Value(1.0), TX(1578), Value(0.4)})})}; invoke(t194072, NM(362), SITE(122327), t194073, uint32_t(4)); }); });
(void)({ const Value t194074 = P14_79357; ({ const Value t194075[] = {TX(11088), Value(0.4), TX(1435), Value(0.8)}; invoke(t194074, NM(330), SITE(122328), t194075, uint32_t(4)); }); });
for (Walk t194076(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t194076.next();) { Value x_79365 = t194076.now();
{
(void)({ const Value t194077 = P14_79357; ({ const Value t194078[] = {glue({TX(2295), Value((num(x_79365) - 0.8)), TX(11089), Value((num(x_79365) - 0.8)), TX(25), Value((truthy(x_79365) ? 65.0 : 74.0))}), Value(0.5), TX(1368), Value(0.6)}; invoke(t194077, NM(330), SITE(122329), t194078, uint32_t(4)); }); });
(void)({ const Value t194079 = P14_79357; ({ const Value t194080[] = {glue({TX(2295), add(x_79365, Value(0.8)), TX(11089), add(x_79365, Value(0.8)), TX(25), Value((truthy(x_79365) ? 65.0 : 74.0))}), Value(0.5), TX(1648), Value(0.6)}; invoke(t194079, NM(330), SITE(122330), t194080, uint32_t(4)); }); });
}
}
(void)({ const Value t194081 = P14_79357; ({ const Value t194082[] = {({ const Value t194083[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_3445, undefined, t194083, uint32_t(3)); }), TX(2317)}; invoke(t194081, NM(101), SITE(122331), t194082, uint32_t(2)); }); });
(void)({ const Value t194084 = P14_79357; ({ const Value t194085[] = {TX(11090), TX(1434)}; invoke(t194084, NM(101), SITE(122332), t194085, uint32_t(2)); }); });
(void)({ const Value t194086 = P14_79357; ({ const Value t194087[] = {TX(11090), Value(0.3), TX(1435), Value(0.5)}; invoke(t194086, NM(330), SITE(122333), t194087, uint32_t(4)); }); });
(void)({ const Value t194088 = P14_79357; ({ const Value t194089[] = {TX(11091), Value(0.4), TX(2299), Value(0.4)}; invoke(t194088, NM(330), SITE(122334), t194089, uint32_t(4)); }); });
(void)({ const Value t194090 = P14_79357; ({ const Value t194091[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t194090, NM(676), SITE(122335), t194091, uint32_t(4)); }); });
Value t_79363 = TX(11092);
(void)({ const Value t194092 = P14_79357; ({ const Value t194093[] = {t_79363, TX(1435)}; invoke(t194092, NM(343), SITE(122336), t194093, uint32_t(2)); }); });
(void)({ const Value t194094 = P14_79357; ({ const Value t194095[] = {TX(294), TX(11093)}; invoke(t194094, NM(383), SITE(122337), t194095, uint32_t(2)); }); });
(void)({ const Value t194096 = P14_79357; ({ const Value t194097[] = {TX(4490), TX(11094)}; invoke(t194096, NM(383), SITE(122338), t194097, uint32_t(2)); }); });
(void)({ const Value t194098 = P14_79357; ({ const Value t194099[] = {TX(1738), TX(11095)}; invoke(t194098, NM(383), SITE(122339), t194099, uint32_t(2)); }); });
{ double x_79366 = 34.6;
for (; (x_79366 < 47.6); (void)(x_79366 = (x_79366 + 1.4))) {
(void)({ const Value t194101 = P14_79357; ({ const Value t194102[] = {glue({TX(2295), Value(x_79366), TX(11096), Value(x_79366), TX(11097)}), Value(0.22), TX(1435), Value(0.35)}; invoke(t194101, NM(1710), SITE(122340), t194102, uint32_t(4)); }); });
} }
for (Walk t194103(listed({Value(53.0), Value(54.8)})); t194103.next();) { Value y_79367 = t194103.now();
(void)({ const Value t194104 = P14_79357; ({ const Value t194105[] = {glue({TX(10614), y_79367, TX(11098), y_79367}), Value(0.22), TX(1435), Value(0.3)}; invoke(t194104, NM(1710), SITE(122341), t194105, uint32_t(4)); }); });
}
(void)({ const Value t194106 = P14_79357; ({ const Value t194107[] = {t_79363, Value(0.4), TX(1435), Value(0.8)}; invoke(t194106, NM(1710), SITE(122342), t194107, uint32_t(4)); }); });
Value b_79364 = TX(11099);
(void)({ const Value t194108 = P14_79357; ({ const Value t194109[] = {b_79364, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t194108, NM(101), SITE(122343), t194109, uint32_t(2)); }); });
(void)({ const Value t194110 = P14_79357; ({ const Value t194111[] = {b_79364, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t194110, NM(362), SITE(122344), t194111, uint32_t(4)); }); });
(void)({ const Value t194112 = P14_79357; ({ const Value t194113[] = {b_79364, Value(0.45), TX(1435), Value(0.7)}; invoke(t194112, NM(330), SITE(122345), t194113, uint32_t(4)); }); });
for (Walk t194114(listed({Value(22.6), Value(29.6)})); t194114.next();) { Value x_79368 = t194114.now();
{
(void)({ const Value t194115 = P14_79357; ({ const Value t194116[] = {({ const Value t194117[] = {x_79368, Value(45.0), Value(0.9)}; call(G.el_3445, undefined, t194117, uint32_t(3)); }), TX(2317)}; invoke(t194115, NM(343), SITE(122346), t194116, uint32_t(2)); }); });
(void)({ const Value t194118 = P14_79357; ({ const Value t194119[] = {({ const Value t194120[] = {x_79368, Value(45.0), Value(0.9)}; call(G.el_3445, undefined, t194120, uint32_t(3)); }), Value(0.25), TX(1435), Value(0.7)}; invoke(t194118, NM(1710), SITE(122347), t194119, uint32_t(4)); }); });
}
}
return undefined;
}
// p 118153
Value f13524(double r_79954, double t_79955, double c2_79950, double s2_79951) { 
return glue({({ const Value t197743 = Value(((r_79954 * c2_79950) - (t_79955 * s2_79951))); ({ const Value t197744[] = {Value(2.0)}; invoke(t197743, NM(81), SITE(123765), t197744, uint32_t(1)); }); }), TX(25), ({ const Value t197745 = Value(((r_79954 * s2_79951) + (t_79955 * c2_79950))); ({ const Value t197746[] = {Value(2.0)}; invoke(t197745, NM(81), SITE(123766), t197746, uint32_t(1)); }); })});
}
// bonnet 118295
Value w13527(const Call& c) { (void)c;     Value P14_79980 = c[0]; 
Value N8_79981 = TX(11867); Value T4_79982 = ({ const Value t197951 = N8_79981; ({ const Value t197952[] = {Value(0.0), ({ const Value t197953 = N8_79981; ({ const Value t197954[] = {TX(11868)}; invoke(t197953, NM(471), SITE(123852), t197954, uint32_t(1)); }); })}; invoke(t197951, NM(358), SITE(123853), t197952, uint32_t(2)); }); });
(void)({ const Value t197955 = P14_79980; ({ const Value t197956[] = {N8_79981, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.55), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t197955, NM(362), SITE(123854), t197956, uint32_t(4)); }); });
(void)({ const Value t197957 = P14_79980; ({ const Value t197958[] = {T4_79982, Value(0.4), TX(2299), Value(0.6)}; invoke(t197957, NM(330), SITE(123855), t197958, uint32_t(4)); }); });
for (Walk t197959(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t197959.next();) { const Value t197960 = listOf(t197959.now()); Value a2_79983 = element(t197960, 0.0); Value b_79984 = element(t197960, 1.0);
{
Value V3_79985 = glue({TX(2295), Value((num(a2_79983) - (7.0 * num(b_79984)))), TX(11869), add(a2_79983, Value((7.0 * num(b_79984)))), TX(11870), add(a2_79983, Value((9.0 * num(b_79984)))), TX(11871), Value((num(a2_79983) - (6.0 * num(b_79984)))), TX(11872)});
(void)({ const Value t197961 = P14_79980; ({ const Value t197962[] = {V3_79985, TX(1435), Value(0.9)}; invoke(t197961, NM(101), SITE(123856), t197962, uint32_t(3)); }); });
}
}
(void)({ const Value t197963 = P14_79980; ({ const Value t197964[] = {TX(11873), Value(1.0), TX(1435), Value(0.95)}; invoke(t197963, NM(330), SITE(123857), t197964, uint32_t(4)); }); });
return undefined;
}
// bonnet 119441
Value w13567(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80216 = c[0]; 
Value d_80217 = ({ const Value t200223[] = {TX(12298)}; call(G.shut_3360, undefined, t200223, uint32_t(1)); });
(void)({ const Value t200224 = P14_80216; ({ const Value t200225[] = {d_80217}; invoke(t200224, NM(101), SITE(124621), t200225, uint32_t(1)); }); });
(void)({ const Value t200226 = P14_80216; ({ const Value t200227[] = {d_80217, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.55), TX(1368), Value(0.06)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t200226, NM(362), SITE(124622), t200227, uint32_t(4)); }); });
(void)({ const Value t200228 = P14_80216; ({ const Value t200229[] = {({ const Value t200230[] = {TX(12299)}; call(G.run4_3361, undefined, t200230, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t200228, NM(330), SITE(124623), t200229, uint32_t(4)); }); });
(void)({ const Value t200231 = P14_80216; ({ const Value t200232[] = {({ const Value t200233[] = {TX(12300)}; call(G.run4_3361, undefined, t200233, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t200231, NM(330), SITE(124624), t200232, uint32_t(4)); }); });
return undefined;
}
// draw 120109
Value w13592(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80389 = c[0]; 
Value c2_80390 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t201464[] = {P14_80389, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_80390}; call(G.spoke2_3370, undefined, t201464, uint32_t(5)); });
(void)({ const Value t201465[] = {P14_80389, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_80390}; call(G.spoke2_3370, undefined, t201465, uint32_t(5)); });
(void)({ const Value t201466[] = {P14_80389, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_80390}; call(G.spoke2_3370, undefined, t201466, uint32_t(5)); });
for (Walk t201467(listed({TX(12537), TX(12538), TX(12469)})); t201467.next();) { Value s2_80391 = t201467.now();
(void)({ const Value t201468 = P14_80389; ({ const Value t201469[] = {s2_80391, Value(0.5), TX(1578), Value(0.1)}; invoke(t201468, NM(330), SITE(125062), t201469, uint32_t(4)); }); });
}
(void)({ const Value t201470[] = {P14_80389, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim2_3369, undefined, t201470, uint32_t(4)); });
for (Walk t201471(listed({Value(1.0), Value((-1.0))})); t201471.next();) { Value s2_80392 = t201471.now();
{
Value q2_80393 = glue({TX(2295), Value((num(s2_80392) * 8.2)), TX(12539), Value((num(s2_80392) * 12.8)), TX(12540), Value((num(s2_80392) * 13.0)), TX(12541), Value((num(s2_80392) * 8.4)), TX(11894)});
(void)({ const Value t201472 = P14_80389; ({ const Value t201473[] = {q2_80393, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t201472, NM(101), SITE(125063), t201473, uint32_t(2)); }); });
(void)({ const Value t201474 = P14_80389; ({ const Value t201475[] = {glue({TX(2295), Value((num(s2_80392) * 9.2)), TX(12542), Value((num(s2_80392) * 12.0)), TX(10600)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t201474, NM(330), SITE(125064), t201475, uint32_t(4)); }); });
}
}
(void)({ const Value t201476 = P14_80389; ({ const Value t201477[] = {({ const Value t201478[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3362, undefined, t201478, uint32_t(3)); }), c2_80390}; invoke(t201476, NM(101), SITE(125065), t201477, uint32_t(2)); }); });
(void)({ const Value t201479 = P14_80389; ({ const Value t201480[] = {({ const Value t201481[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3362, undefined, t201481, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t201479, NM(330), SITE(125066), t201480, uint32_t(4)); }); });
{ double i_80394 = 0.0;
for (; (i_80394 < 6.0); (i_80394 = (i_80394 + 1.0))) {
{
double t_80395 = (((i_80394 * M_PI) / 3.0) + 0.52);
(void)({ const Value t201483 = P14_80389; ({ const Value t201484[] = {({ const Value t201485[] = {Value((std::cos(t_80395) * 4.2)), Value((std::sin(t_80395) * 4.2)), Value(0.5)}; call(G.ov2_3362, undefined, t201485, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t201483, NM(101), SITE(125067), t201484, uint32_t(2)); }); });
}
} }
(void)({ const Value t201486 = P14_80389; ({ const Value t201487[] = {({ const Value t201488[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3362, undefined, t201488, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t201486, NM(362), SITE(125068), t201487, uint32_t(4)); }); });
(void)({ const Value t201489 = P14_80389; ({ const Value t201490[] = {({ const Value t201491[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3362, undefined, t201491, uint32_t(3)); }), Value(0.35), TX(1435), Value(0.8)}; invoke(t201489, NM(330), SITE(125069), t201490, uint32_t(4)); }); });
(void)({ const Value t201492 = P14_80389; ({ const Value t201493[] = {({ const Value t201494[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov2_3362, undefined, t201494, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t201492, NM(101), SITE(125070), t201493, uint32_t(2)); }); });
(void)({ const Value t201495 = P14_80389; ({ const Value t201496[] = {({ const Value t201497[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov2_3362, undefined, t201497, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t201495, NM(101), SITE(125071), t201496, uint32_t(2)); }); });
return undefined;
}
// draw 120633
Value w13644(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80699 = c[0]; Value L2_80700 = c[1]; Value X_80701 = c[2]; 
const Value t202423 = listOf(({ const Value t202422[] = {P14_80699, L2_80700, X_80701, made(SHAPE(1903), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap2_3525, undefined, t202422, uint32_t(4)); })); Value x_80702 = element(t202423, 0.0); Value y_80703 = element(t202423, 1.0);
(void)({ const Value t202424[] = {P14_80699, ({ const Value t202425[] = {Value((num(x_80702) * 0.84)), Value(0.0), Value((num(x_80702) * 0.36)), Value((num(y_80703) - 2.0))}; call(G.between4_3535, undefined, t202425, uint32_t(4)); }), Value(0.0), y_80703, Value(0.08)}; call(G.raise_3528, undefined, t202424, uint32_t(5)); });
(void)({ const Value t202426[] = {P14_80699, ({ const Value t202427[] = {Value((num(x_80702) * 0.84)), Value(0.0), Value((num(x_80702) * 0.36)), Value((num(y_80703) - 2.0))}; call(G.two5_3533, undefined, t202427, uint32_t(4)); }), Value(0.34)}; call(G.fold_3527, undefined, t202426, uint32_t(3)); });
for (Walk t202428(listed({Value((-1.0)), Value(1.0)})); t202428.next();) { Value s2_80704 = t202428.now();
{
Value V3_80705 = glue({TX(2295), ({ const Value t202429[] = {Value(((num(s2_80704) * num(x_80702)) * 0.05))}; call(G.N5_3521, undefined, t202429, uint32_t(1)); }), TX(25), ({ const Value t202430[] = {Value((num(L2_80700) * 0.42))}; call(G.N5_3521, undefined, t202430, uint32_t(1)); }), TX(2296), ({ const Value t202431[] = {Value(((num(s2_80704) * num(x_80702)) * 0.46))}; call(G.N5_3521, undefined, t202431, uint32_t(1)); }), TX(25), ({ const Value t202432[] = {Value((num(L2_80700) * 0.36))}; call(G.N5_3521, undefined, t202432, uint32_t(1)); }), TX(2296), ({ const Value t202433[] = {Value(((num(s2_80704) * num(x_80702)) * 0.4))}; call(G.N5_3521, undefined, t202433, uint32_t(1)); }), TX(25), ({ const Value t202434[] = {Value((num(L2_80700) * 0.56))}; call(G.N5_3521, undefined, t202434, uint32_t(1)); }), TX(2296), ({ const Value t202435[] = {Value(((num(s2_80704) * num(x_80702)) * 0.05))}; call(G.N5_3521, undefined, t202435, uint32_t(1)); }), TX(25), ({ const Value t202436[] = {Value((num(L2_80700) * 0.6))}; call(G.N5_3521, undefined, t202436, uint32_t(1)); }), TX(2297)});
(void)({ const Value t202437 = P14_80699; ({ const Value t202438[] = {V3_80705, TX(1435), Value(0.94)}; invoke(t202437, NM(101), SITE(125306), t202438, uint32_t(3)); }); });
{ double i_80706 = 1.0;
for (; (i_80706 < 8.0); (i_80706 = (i_80706 + 1.0))) {
{
double u_80707 = (num(x_80702) * (0.05 + ((0.39 * i_80706) / 8.0)));
(void)({ const Value t202440 = P14_80699; ({ const Value t202441[] = {glue({TX(2295), ({ const Value t202442[] = {Value((num(s2_80704) * u_80707))}; call(G.N5_3521, undefined, t202442, uint32_t(1)); }), TX(25), ({ const Value t202443[] = {Value((num(L2_80700) * 0.41))}; call(G.N5_3521, undefined, t202443, uint32_t(1)); }), TX(2296), ({ const Value t202444[] = {Value(((num(s2_80704) * u_80707) * 0.96))}; call(G.N5_3521, undefined, t202444, uint32_t(1)); }), TX(25), ({ const Value t202445[] = {Value((num(L2_80700) * 0.57))}; call(G.N5_3521, undefined, t202445, uint32_t(1)); })}), Value(0.4), TX(1578), Value(0.16)}; invoke(t202440, NM(330), SITE(125307), t202441, uint32_t(4)); }); });
}
} }
(void)({ const Value t202446 = P14_80699; ({ const Value t202447[] = {V3_80705, Value(0.7), TX(2299), Value(0.7)}; invoke(t202446, NM(330), SITE(125308), t202447, uint32_t(4)); }); });
}
}
(void)({ const Value t202448 = P14_80699; ({ const Value t202449[] = {glue({TX(2295), ({ const Value t202450[] = {Value((num(x_80702) * 0.6))}; call(G.N5_3521, undefined, t202450, uint32_t(1)); }), TX(25), ({ const Value t202451[] = {Value((num(L2_80700) * 0.5))}; call(G.N5_3521, undefined, t202451, uint32_t(1)); }), TX(2296), ({ const Value t202452[] = {Value((num(x_80702) * 0.8))}; call(G.N5_3521, undefined, t202452, uint32_t(1)); }), TX(25), ({ const Value t202453[] = {Value((num(L2_80700) * 0.42))}; call(G.N5_3521, undefined, t202453, uint32_t(1)); }), TX(2296), ({ const Value t202454[] = {Value((num(x_80702) * 0.76))}; call(G.N5_3521, undefined, t202454, uint32_t(1)); }), TX(25), ({ const Value t202455[] = {Value((num(L2_80700) * 0.56))}; call(G.N5_3521, undefined, t202455, uint32_t(1)); }), TX(2297)}), TX(1435), Value(0.9)}; invoke(t202448, NM(101), SITE(125309), t202449, uint32_t(3)); }); });
return undefined;
}
// function 122215
Value w13803(const Call& c) { (void)c;     Value a2_81566 = c[0]; Value b_81567 = c[1]; 
return Value(({ Value t205253 = get(b_81567, NM(283), SITE(127693)); (num(t205253) - num(get(a2_81566, NM(283), SITE(127694)))); }));
}
// function 122721
Value w13856(const Call& c) { (void)c;   const Value c2_81834 = c.fn->held_()[0];  Value i_81836 = c[0]; 
return ({ const Value t205865[] = {({ const Value t205866 = c2_81834; ({ const Value t205867[] = {i_81836, add(i_81836, Value(2.0))}; invoke(t205866, NM(358), SITE(128282), t205867, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(128281)), undefined, t205865, uint32_t(2)); });
}
// S14 122751
Value w13870(const Call& c) { (void)c;     Value k_81858 = c[0]; Value x_81859 = c[1]; Value y_81860 = c[2]; Value r_81861 = c[3]; Value o_81862 = c[4]; 
return ({ Obj* t205889 = object(5); t205889->put(NM(88), k_81858); t205889->put(NM(0), x_81859); t205889->put(NM(33), y_81860); t205889->put(NM(313), r_81861); copyInto(t205889, o_81862); Value{t205889}; });
}
// door 123988
Value w14018(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82667 = c[0]; 
(void)({ const Value t207506 = D9_82667; ({ const Value t207507[] = {TX(12747), Value(0.4), TX(1435), Value(0.7)}; invoke(t207506, NM(330), SITE(129614), t207507, uint32_t(4)); }); });
(void)({ const Value t207508 = D9_82667; ({ const Value t207509[] = {({ const Value t207510 = D9_82667; ({ const Value t207511[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t207510, NM(259), SITE(129615), t207511, uint32_t(5)); }); }), TX(1435)}; invoke(t207508, NM(101), SITE(129616), t207509, uint32_t(2)); }); });
(void)({ const Value t207512 = D9_82667; ({ const Value t207513[] = {({ const Value t207514 = D9_82667; ({ const Value t207515[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t207514, NM(259), SITE(129617), t207515, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t207512, NM(450), SITE(129618), t207513, uint32_t(4)); }); });
(void)({ const Value t207516 = D9_82667; ({ const Value t207517[] = {({ const Value t207518 = D9_82667; ({ const Value t207519[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t207518, NM(259), SITE(129619), t207519, uint32_t(5)); }); }), TX(1434), Value(0.85), Value(1.2)}; invoke(t207516, NM(101), SITE(129620), t207517, uint32_t(4)); }); });
(void)({ const Value t207520 = D9_82667; ({ const Value t207521[] = {({ const Value t207522 = D9_82667; ({ const Value t207523[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t207522, NM(259), SITE(129621), t207523, uint32_t(5)); }); }), TX(22), Value(0.8), Value(1.2)}; invoke(t207520, NM(101), SITE(129622), t207521, uint32_t(4)); }); });
(void)({ const Value t207524 = D9_82667; ({ const Value t207525[] = {TX(12748), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t207524, NM(330), SITE(129623), t207525, uint32_t(5)); }); });
(void)({ const Value t207526 = D9_82667; ({ const Value t207527[] = {TX(12749), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t207526, NM(330), SITE(129624), t207527, uint32_t(5)); }); });
(void)({ const Value t207528 = D9_82667; ({ const Value t207529[] = {TX(12750), Value(0.4), TX(1435), Value(0.7)}; invoke(t207528, NM(450), SITE(129625), t207529, uint32_t(4)); }); });
(void)({ const Value t207530[] = {D9_82667, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_3639, undefined, t207530, uint32_t(4)); });
return undefined;
}
// door 124777
Value w14071(const Call& c) { (void)c;     Value D9_82827 = c[0]; 
(void)({ const Value t208503 = D9_82827; ({ const Value t208504[] = {({ const Value t208505 = D9_82827; ({ const Value t208506[] = {Value(0.0), Value(60.0)}; invoke(t208505, NM(1183), SITE(130085), t208506, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1435), Value(0.72)}), listed({Value(0.6), TX(1435), Value(0.34)}), listed({Value(1.0), TX(1435), Value(0.06)})})}; invoke(t208503, NM(362), SITE(130086), t208504, uint32_t(2)); }); });
Value I2_82828 = TX(12888);
(void)({ const Value t208507 = D9_82827; ({ const Value t208508[] = {I2_82828, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t208507, NM(101), SITE(130087), t208508, uint32_t(2)); }); });
(void)({ const Value t208509 = D9_82827; ({ const Value t208510[] = {I2_82828, listed({listed({Value(0.0), TX(1578), Value(0.1)}), listed({Value(0.4), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1435), Value(0.55)})})}; invoke(t208509, NM(362), SITE(130088), t208510, uint32_t(2)); }); });
(void)({ const Value t208511 = D9_82827; ({ const Value t208512[] = {I2_82828, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t208511, NM(450), SITE(130089), t208512, uint32_t(4)); }); });
(void)({ const Value t208513 = D9_82827; ({ const Value t208514[] = {TX(12889), Value(0.5), TX(1435), Value(0.7)}; invoke(t208513, NM(330), SITE(130090), t208514, uint32_t(4)); }); });
(void)({ const Value t208515 = D9_82827; ({ const Value t208516[] = {TX(12890), Value(0.5), TX(1435), Value(0.5)}; invoke(t208515, NM(330), SITE(130091), t208516, uint32_t(4)); }); });
(void)({ const Value t208517 = D9_82827; ({ const Value t208518[] = {TX(12891), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t208517, NM(330), SITE(130092), t208518, uint32_t(4)); }); });
(void)({ const Value t208519 = D9_82827; ({ const Value t208520[] = {({ const Value t208521 = D9_82827; ({ const Value t208522[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t208521, NM(40), SITE(130093), t208522, uint32_t(3)); }); }), TX(2317), Value(1.0), Value(1.0)}; invoke(t208519, NM(101), SITE(130094), t208520, uint32_t(4)); }); });
(void)({ const Value t208523 = D9_82827; ({ const Value t208524[] = {TX(12892), Value(1.1), TX(2317), Value(1.0), Value(2.0)}; invoke(t208523, NM(330), SITE(130095), t208524, uint32_t(5)); }); });
for (Walk t208525(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t208525.next();) { const Value t208526 = listOf(t208525.now()); Value b_82829 = element(t208526, 0.0); Value h4_82830 = element(t208526, 1.0);
(void)({ const Value t208527 = D9_82827; ({ const Value t208528[] = {({ const Value t208529 = D9_82827; ({ const Value t208530[] = {b_82829, h4_82830, Value(0.55)}; invoke(t208529, NM(40), SITE(130096), t208530, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t208527, NM(101), SITE(130097), t208528, uint32_t(2)); }); });
}
return undefined;
}
// caliper 126007
Value w14188(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_3712;
}
// dog 126014
Value w14195(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog2_3752;
}
// lying 126032
Value w14213(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying2_3711;
}
// hex9 126925
Value w14345(const Call& c) { (void)c;     Value r_83548 = c[0]; Value t210849 = c[1]; if (t210849.undef()) t210849 = Value(6.0); Value n3_83549 = t210849; 
return ({ const Value t210850 = global(NM(319), SITE(131550)); ({ const Value t210851[] = {made(SHAPE(14), {n3_83549}), Value(function(w14346, "", 2, {n3_83549, r_83548}, 2))}; invoke(t210850, NM(320), SITE(131551), t210851, uint32_t(2)); }); });
}
// hold 127952
Value w14451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_83945 = c[0]; Value what_83946 = c[1]; 
if (((((equal(what_83946, TX(705)) || equal(what_83946, TX(216))) || equal(what_83946, TX(1297))) || equal(what_83946, TX(777))) || equal(what_83946, TX(642)))) {
return undefined;
}
if (equal(get(self, NM(10), SITE(132038)), TX(705))) {
{
(void)({ const double t211738 = ((num(element(n3_83945, 11.0)) * 0.2) + 0.02); put(n3_83945, Value(11.0), Value(t211738)); t211738; });
(void)({ const double t211739 = (-0.655); put(n3_83945, Value(12.0), Value(t211739)); t211739; });
if (equal(what_83946, TX(218))) {
(void)({ const double t211740 = ((-3.0) * G.D5_3799); put(n3_83945, Value(1.0), Value(t211740)); t211740; });
}
}
} else {
if ((equal(get(self, NM(10), SITE(132039)), TX(2510)) || equal(get(self, NM(10), SITE(132040)), TX(209)))) {
{
if ((!equal(what_83946, TX(970)) && !equal(what_83946, TX(803)))) {
{
(void)({ const double t211741 = ((num(element(n3_83945, 9.0)) * 0.25) + 0.02); put(n3_83945, Value(9.0), Value(t211741)); t211741; });
(void)({ const double t211742 = (-0.6); put(n3_83945, Value(10.0), Value(t211742)); t211742; });
}
}
}
} else {
if (equal(get(self, NM(10), SITE(132041)), TX(2521))) {
{
(void)({ const Value t211743[] = {n3_83945, Value(0.0), TX(930)}; call(G.hand_3840, undefined, t211743, uint32_t(3)); });
(void)({ const Value t211744[] = {n3_83945, Value(1.0), TX(930)}; call(G.hand_3840, undefined, t211744, uint32_t(3)); });
}
}
}
}
return undefined;
}
// crashStep 128567
Value w14486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_84103 = c[0]; Value t_84104 = c[1]; 
Value c2_84105 = get(self, NM(2003), SITE(132460)); Value g_84106 = get(self, NM(2849), SITE(132461)); Value old2_84107 = get(c2_84105, NM(89), SITE(132462)); Value h4_84108 = get(c2_84105, NM(1135), SITE(132463)); Value ps_84109 = get(self, NM(2268), SITE(132464)); Value k_84110 = get(self, NM(9), SITE(132465)); bool bike_84111 = equal(k_84110, TX(1239));
(void)({ const Value t212166 = c2_84105; const Value t212168 = get(t212166, NM(89), SITE(132466)); const Value t212169 = add(t212168, dt_84103); set(t212166, NM(89), t212169, SITE(132467)); t212169; });
Value u_84112 = get(c2_84105, NM(89), SITE(132468));
(void)({ const Value t212171 = get(({ const Value t212170[] = {c2_84105, u_84112}; call(G.travel_2153, undefined, t212170, uint32_t(2)); }), NM(363), SITE(132469)); set(self, NM(363), t212171, SITE(132470)); t212171; });
if ((!truthy(get(c2_84105, NM(2653), SITE(132471))) && less(u_84112, Value((num(get(c2_84105, NM(807), SITE(132472))) * 0.3)), 1))) {
{
(void)({ const bool t212172 = true; set(c2_84105, NM(2653), Value(t212172), SITE(132473)); t212172; });
(void)({ const Value t212173 = self; ({ const Value t212174[] = {c2_84105}; invoke(t212173, NM(917), SITE(132474), t212174, uint32_t(1)); }); });
}
}
if (!bike_84111) {
{
if (less(u_84112, get(c2_84105, NM(287), SITE(132475)), 0)) {
(void)({ const Value t212176 = ({ const Value t212175[] = {c2_84105, u_84112, k_84110, get(self, NM(1095), SITE(132476))}; call(G.tail_2154, undefined, t212175, uint32_t(4)); }); set(ps_84109, NM(123), t212176, SITE(132477)); t212176; });
} else {
if (!truthy(get(c2_84105, NM(740), SITE(132478)))) {
{
(void)({ const bool t212177 = true; set(c2_84105, NM(740), Value(t212177), SITE(132479)); t212177; });
(void)({ const double t212178 = 0.0; set(ps_84109, NM(123), Value(t212178), SITE(132480)); t212178; });
(void)({ const double t212179 = ((-0.9) * Jmin(1.0, num(h4_84108))); set(ps_84109, NM(3199), Value(t212179), SITE(132481)); t212179; });
(void)({ const Value t212180 = ps_84109; const Value t212182 = get(t212180, NM(3200), SITE(132482)); const Value t212183 = add(t212182, Value((0.5 * num(h4_84108)))); set(t212180, NM(3200), t212183, SITE(132483)); t212183; });
{ double n3_84113 = 0.0;
for (; ({ double t212185 = n3_84113; (t212185 < ((6.0 * num(h4_84108)) + 1.0)); }); (n3_84113 = (n3_84113 + 1.0))) {
(void)({ const Value t212186 = self; ({ const Value t212187[] = {Value(5.0), ({ Value t212188 = get(self, NM(442), SITE(132484)); add(t212188, Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t212189 = get(self, NM(398), SITE(132485)); add(t212189, Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_2137, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t212186, NM(771), SITE(132486), t212187, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t212190 = get(c2_84105, NM(3209), SITE(132487)); equal(t212190, ({ 0.0; undefined; })); })) {
(void)({ const Value t212193 = ({ const Value t212191 = self; ({ const Value t212192[] = {get(c2_84105, NM(1739), SITE(132488)), h4_84108}; invoke(t212191, NM(3210), SITE(132489), t212192, uint32_t(2)); }); }); set(c2_84105, NM(3209), t212193, SITE(132490)); t212193; });
}
if (((less(get(c2_84105, NM(3209), SITE(132491)), Value(0.0), 1) && less(old2_84107, get(c2_84105, NM(3209), SITE(132492)), 0)) && less(u_84112, get(c2_84105, NM(3209), SITE(132493)), 3))) {
{
(void)({ const double t212194 = ((-0.42) * Jmin(1.0, num(h4_84108))); set(ps_84109, NM(3199), Value(t212194), SITE(132494)); t212194; });
(void)({ const Value t212195 = ps_84109; const Value t212197 = get(t212195, NM(3200), SITE(132495)); const double t212198 = (num(t212197) - (0.3 * Jmin(1.0, num(h4_84108)))); set(t212195, NM(3200), Value(t212198), SITE(132496)); t212198; });
{ double n3_84114 = 0.0;
for (; ({ double t212200 = n3_84114; (t212200 < ((4.0 * num(h4_84108)) + 1.0)); }); (n3_84114 = (n3_84114 + 1.0))) {
(void)({ const Value t212201 = self; ({ const Value t212202[] = {Value(5.0), ({ Value t212204 = ({ Value t212203 = get(self, NM(442), SITE(132497)); add(t212203, get(g_84106, NM(473), SITE(132498))); }); add(t212204, Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t212205 = get(self, NM(398), SITE(132499)); add(t212205, call(G.bi_2138, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_2137, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t212201, NM(771), SITE(132500), t212202, uint32_t(6)); }); });
} }
}
}
if (bike_84111) {
{
(void)({ const double t212209 = (less(u_84112, Value(0.85), 0) ? (({ double t212208 = std::sin((num(({ const Value t212206[] = {Value((num(u_84112) / 0.85))}; call(G.clamp18_3804, undefined, t212206, uint32_t(1)); })) * M_PI)); (t212208 * num(({ const Value t212207[] = {Value((num(h4_84108) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp18_3804, undefined, t212207, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_84109, NM(123), Value(t212209), SITE(132501)); t212209; });
if (truthy(get(c2_84105, NM(1838), SITE(132502)))) {
{
(void)({ const Value t212211 = ({ const Value t212210[] = {Value(((num(u_84112) - 0.75) / 0.45))}; call(G.ease9_3806, undefined, t212210, uint32_t(1)); }); set(c2_84105, NM(2692), t212211, SITE(132503)); t212211; });
if ((less(old2_84107, Value(1.2), 0) && less(u_84112, Value(1.2), 3))) {
{ double n3_84115 = 0.0;
for (; (n3_84115 < 5.0); (n3_84115 = (n3_84115 + 1.0))) {
(void)({ const Value t212213 = self; ({ const Value t212214[] = {Value(5.0), ({ Value t212215 = get(self, NM(442), SITE(132504)); add(t212215, Value((num(call(G.rnd2_2137, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_2138, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t212213, NM(771), SITE(132505), t212214, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t212218 = ({ const Value t212217 = ({ const Value t212216 = get(self, NM(3192), SITE(132506)); !truthy(t212216) ? t212216 : Value(less(h4_84108, Value(0.35), 1)); }); !truthy(t212217) ? t212217 : Value(less(u_84112, add(Value(0.12), get(c2_84105, NM(807), SITE(132507))), 1)); }); !truthy(t212218) ? t212218 : Value(equal(k_84110, TX(2311))); }))) {
{
(void)({ const bool t212219 = false; set(self, NM(3192), Value(t212219), SITE(132508)); t212219; });
(void)({ const Value t212225 = ({ const Value t212220 = self; ({ const Value t212221[] = {get(G.BIT_2145, NM(696), SITE(132509)), Value((num(({ Value t212222 = get(self, NM(442), SITE(132510)); add(t212222, get(g_84106, NM(473), SITE(132511))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t212223[] = {Value(1.9), Value(3.0)}; call(G.between2_2139, undefined, t212223, uint32_t(2)); }))) - num(h4_84108))), ({ const Value t212224[] = {Value(0.8), Value(2.0)}; call(G.between2_2139, undefined, t212224, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t212220, NM(2850), SITE(132512), t212221, uint32_t(8)); }); }); set(c2_84105, NM(696), t212225, SITE(132513)); t212225; });
}
}
if (((less(h4_84108, Value(0.25), 1) && less(u_84112, Value(0.7), 1)) && !truthy(({ const Value t212226 = G.AIR_89; ({ const Value t212227[] = {get(self, NM(302), SITE(132514))}; invoke(t212226, NM(10), SITE(132515), t212227, uint32_t(1)); }); })))) {
{
double s2_84116 = ((0.9 * Jmin(1.0, num(h4_84108))) * std::exp(((-(num(u_84112) - 0.7)) * 0.22)));
if ((s2_84116 > 0.06)) {
{ Value n3_84117 = ({ const Value t212229 = self; ({ const Value t212230[] = {Value(0.0), Value((26.0 * s2_84116)), dt_84103}; invoke(t212229, NM(2597), SITE(132516), t212230, uint32_t(3)); }); });
for (; truthy(({ const double t212231 = num(n3_84117); n3_84117 = Value((t212231 - 1.0)); t212231; })); ) {
(void)({ const Value t212232 = self; ({ const Value t212233[] = {Value(1.0), ({ Value t212239 = ({ Value t212238 = get(self, NM(442), SITE(132517)); add(t212238, Value((truthy(({ const Value t212236 = G.REAR_3814; ({ const Value t212237[] = {get(self, NM(302), SITE(132523))}; invoke(t212236, NM(10), SITE(132524), t212237, uint32_t(1)); }); })) ? (({ Value t212234 = get(g_84106, NM(646), SITE(132518)); (num(t212234) - num(get(c2_84105, NM(101), SITE(132519)))); }) - 0.4) : ({ Value t212235 = add(get(get(self, NM(127), SITE(132520)), NM(1805), SITE(132521)), Value(0.4)); (num(t212235) - (num(get(c2_84105, NM(101), SITE(132522))) * 0.6)); })))); }); add(t212239, Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_84106, NM(543), SITE(132525))) * 0.55)), Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_2137, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t212240[] = {Value(1.2), Value(2.4)}; call(G.between2_2139, undefined, t212240, uint32_t(2)); }), Value((0.5 + s2_84116))}; invoke(t212232, NM(771), SITE(132526), t212233, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2201), SITE(132527))) && less(get(t_84104, NM(1622), SITE(132528)), Value(4.0), 3)) && less(u_84112, Value((truthy(({ const bool t212243 = less(get(t_84104, NM(1219), SITE(132531)), Value(0.0), 1); t212243 ? Value(t212243) : ({ const Value t212241 = self; ({ const Value t212242[] = {t_84104}; invoke(t212241, NM(3211), SITE(132532), t212242, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_84105, NM(1838), SITE(132530)), Value(0.0)) ? 1.0 : (equal(get(c2_84105, NM(1838), SITE(132529)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t212244 = true; set(self, NM(2201), Value(t212244), SITE(132533)); t212244; });
(void)({ const Value t212245 = self; ({ const Value t212246[] = {TX(6566), t_84104}; invoke(t212245, NM(2724), SITE(132534), t212246, uint32_t(2)); }); });
}
}
return undefined;
}
// speed 130255
Value w14595(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_84924 = get(self, NM(361), SITE(134814));
return Value((truthy(m3_84924) ? ({ Value t214918 = get(m3_84924, NM(2364), SITE(134815)); Jhypot(num(t214918), num(get(m3_84924, NM(3249), SITE(134816)))); }) : 0.0));
}
// gate3 131263
Value f14675(Value m3_85543, Value c2_85544, Value name_85545, Value dash_85546, Value X_85510, Value w_85480, Value x_85479, Value sky2_85498, Value wide3_85486, Value h4_85481, Value lane3_85512, Value f3_85485, Value ve_85514, double eye3_85509, double k_85508) { Globals& G = *now_; 
double p_85547 = f14672(m3_85543, eye3_85509, k_85508);
if (((p_85547 < (-60.0)) || less(Value(p_85547), add(w_85480, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t216653 = c2_85544; set(x_85479, NM(146), t216653, SITE(136538)); t216653; });
(void)({ const double t216654 = 1.5; set(x_85479, NM(147), Value(t216654), SITE(136539)); t216654; });
(void)({ const Value t216655 = x_85479; ({ const Value t216656[] = {({ const Value t216657 = dash_85546; truthy(t216657) ? t216657 : Value(array()); })}; invoke(t216655, NM(1101), SITE(136540), t216656, uint32_t(1)); }); });
(void)({ const Value t216658 = x_85479; invoke(t216658, NM(148), SITE(136541), nullptr, uint32_t(0)); });
(void)({ const Value t216659 = x_85479; ({ const Value t216660[] = {Value(p_85547), sky2_85498}; invoke(t216659, NM(149), SITE(136542), t216660, uint32_t(2)); }); });
(void)({ const Value t216661 = x_85479; ({ const Value t216662[] = {Value(p_85547), (truthy(wide3_85486) ? Value(Jmin(num(h4_85481), num(add(element(lane3_85512, 1.0), Value(24.0))))) : h4_85481)}; invoke(t216661, NM(62), SITE(136543), t216662, uint32_t(2)); }); });
(void)({ const Value t216663 = x_85479; invoke(t216663, NM(150), SITE(136544), nullptr, uint32_t(0)); });
(void)({ const Value t216664 = x_85479; ({ const Value t216665[] = {Value(array())}; invoke(t216664, NM(1101), SITE(136545), t216665, uint32_t(1)); }); });
if (truthy(({ const Value t216666 = wide3_85486; !truthy(t216666) ? t216666 : Value((((p_85547 + 5.0) < (num(get(f3_85485, NM(3284), SITE(136546))) - 8.0)) || ((p_85547 + 40.0) > ((num(w_85480) - num(get(f3_85485, NM(3285), SITE(136547)))) + 8.0)))); }))) {
return undefined;
}
(void)({ const Value t216668 = ({ const Value t216667[] = {Value(12.0), Value(600.0)}; call(G.F_113, undefined, t216667, uint32_t(2)); }); set(x_85479, NM(48), t216668, SITE(136548)); t216668; });
if (truthy(ve_85514)) {
(void)({ const Value t216669 = ve_85514; ({ const Value t216670[] = {x_85479, name_85545, Value((p_85547 + 5.0)), add(sky2_85498, Value(10.0)), get(G.C_112, NM(60), SITE(136549))}; invoke(t216669, NM(60), SITE(136550), t216670, uint32_t(5)); }); });
} else {
{
(void)({ const Value t216671 = get(G.C_112, NM(59), SITE(136551)); set(x_85479, NM(49), t216671, SITE(136552)); t216671; });
(void)({ const Value t216672 = x_85479; ({ const Value t216673[] = {name_85545, Value((p_85547 + 5.0)), add(sky2_85498, Value(10.0))}; invoke(t216672, NM(53), SITE(136553), t216673, uint32_t(3)); }); });
}
}
return undefined;
}
// function 131504
Value w14700(const Call& c) { (void)c;     Value c2_85641 = c[0]; 
return get(c2_85641, NM(302), SITE(136684));
}
// sound 133046
static Sleeper g14880(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_86126 = c[0]; 
if (!truthy(({ const Value t218763 = self; invoke(t218763, NM(3379), SITE(138617), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t218764 = self; invoke(t218764, NM(3207), SITE(138618), nullptr, uint32_t(0)); });
Value c2_86127 = get(self, NM(3374), SITE(138619)); Value p_86128 = get(v_86126, NM(702), SITE(138620)); Value t0_86129 = get(self, NM(89), SITE(138621)); Value buf2_86130 = (co_await Wait{({ const Value t218765 = self; ({ const Value t218766[] = {get(v_86126, NM(1), SITE(138622))}; invoke(t218765, NM(3397), SITE(138623), t218766, uint32_t(1)); }); })});
if (truthy(({ const Value t218771 = ({ const Value t218770 = ({ const Value t218768 = ({ const bool t218767 = (!truthy(buf2_86130) || !equal(c2_86127, get(self, NM(3374), SITE(138624)))); t218767 ? Value(t218767) : get(v_86126, NM(1993), SITE(138625)); }); truthy(t218768) ? t218768 : Value(((num(get(self, NM(89), SITE(138626))) - num(t0_86129)) > 1.3)); }); truthy(t218770) ? t218770 : Value(!truthy(({ const Value t218769 = self; invoke(t218769, NM(3341), SITE(138627), nullptr, uint32_t(0)); }))); }); truthy(t218771) ? t218771 : Value(!equal(get(c2_86127, NM(633), SITE(138628)), TX(13484))); }))) {
co_return undefined;
}
Value over18_86131 = ({ const Value t218774 = get(get(p_86128, NM(127), SITE(138629)), NM(886), SITE(138630)); !truthy(t218774) ? t218774 : ({ const Value t218772 = get(self, NM(1331), SITE(138631)); ({ const Value t218773[] = {Value(function(w14881, "", 1, {}, 2))}; invoke(t218772, NM(8), SITE(138632), t218773, uint32_t(1)); }); }); });
Value s2_86132 = ({ const Value t218775 = c2_86127; invoke(t218775, NM(3398), SITE(138633), nullptr, uint32_t(0)); }); Value f3_86133 = ({ const Value t218776 = c2_86127; invoke(t218776, NM(3394), SITE(138634), nullptr, uint32_t(0)); }); Value g_86134 = ({ const Value t218777 = c2_86127; invoke(t218777, NM(3393), SITE(138635), nullptr, uint32_t(0)); }); Value at11_86135 = add(get(c2_86127, NM(3375), SITE(138636)), Value(0.01));
(void)({ const Value t218778 = buf2_86130; set(s2_86132, NM(1479), t218778, SITE(138637)); t218778; });
(void)({ Value t218780 = get(s2_86132, NM(3399), SITE(138639)); ({ const Value t218779 = get(p_86128, NM(1535), SITE(138638)); set(t218780, NM(610), t218779, SITE(138640)); t218779; }); });
(void)({ const Value t218781 = TX(13482); set(f3_86133, NM(291), t218781, SITE(138641)); t218781; });
(void)({ Value t218784 = get(f3_86133, NM(3395), SITE(138646)); ({ const double t218783 = (truthy(get(get(p_86128, NM(127), SITE(138644)), NM(886), SITE(138645))) ? ({ double t218782 = (2600.0 * (1.0 - num(get(p_86128, NM(449), SITE(138642))))); (t218782 + (truthy(over18_86131) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_86128, NM(449), SITE(138643)))), 1.5)) + 1700.0)); set(t218784, NM(610), Value(t218783), SITE(138647)); t218783; }); });
(void)({ const Value t218785 = get(g_86134, NM(720), SITE(138648)); ({ const Value t218786[] = {Value(0.0), at11_86135}; invoke(t218785, NM(3400), SITE(138649), t218786, uint32_t(2)); }); });
(void)({ const Value t218787 = get(g_86134, NM(720), SITE(138650)); ({ const Value t218788[] = {({ const Value t218789[] = {({ Value t218790 = get(p_86128, NM(880), SITE(138651)); add(t218790, Value((truthy(over18_86131) ? 12.0 : 0.0))); })}; call(G.db_3962, undefined, t218789, uint32_t(1)); }), add(at11_86135, Value(0.008))}; invoke(t218787, NM(3401), SITE(138652), t218788, uint32_t(2)); }); });
(void)({ const Value t218791 = s2_86132; ({ const Value t218792[] = {f3_86133}; invoke(t218791, NM(3385), SITE(138653), t218792, uint32_t(1)); }); });
(void)({ const Value t218793 = f3_86133; ({ const Value t218794[] = {g_86134}; invoke(t218793, NM(3385), SITE(138654), t218794, uint32_t(1)); }); });
(void)({ const Value t218795 = s2_86132; set(v_86126, NM(823), t218795, SITE(138655)); t218795; });
(void)({ const Value t218796 = g_86134; set(v_86126, NM(720), t218796, SITE(138656)); t218796; });
double len_86136 = ({ Value t218797 = get(buf2_86130, NM(3402), SITE(138657)); (num(t218797) / num(get(p_86128, NM(1535), SITE(138658)))); }); double held6_86137 = Jmin(len_86136, num(get(p_86128, NM(891), SITE(138659))));
(void)({ const Value t218798 = add(get(self, NM(89), SITE(138660)), Value(held6_86137)); set(v_86126, NM(618), t218798, SITE(138661)); t218798; });
Value till2_86138 = add(at11_86135, Value(held6_86137));
Box* end_86139 = box(g_86134);
if (truthy(({ const Value t218799 = get(c2_86127, NM(3403), SITE(138662)); !truthy(t218799) ? t218799 : Value((std::fabs(num(get(p_86128, NM(255), SITE(138663)))) > 0.05)); }))) {
{
(void)(end_86139->v = ({ const Value t218800 = c2_86127; invoke(t218800, NM(3403), SITE(138664), nullptr, uint32_t(0)); }));
(void)({ Value t218802 = get(end_86139->v, NM(255), SITE(138666)); ({ const Value t218801 = get(p_86128, NM(255), SITE(138665)); set(t218802, NM(610), t218801, SITE(138667)); t218801; }); });
(void)({ const Value t218803 = g_86134; ({ const Value t218804[] = {end_86139->v}; invoke(t218803, NM(3385), SITE(138668), t218804, uint32_t(1)); }); });
}
}
(void)({ const Value t218805 = end_86139->v; ({ const Value t218806[] = {(truthy(({ const Value t218808 = ({ const Value t218807 = get(v_86126, NM(355), SITE(138671)); !truthy(t218807) ? t218807 : Value(equal(get(buf2_86130, NM(3404), SITE(138672)), Value(1.0))); }); !truthy(t218808) ? t218808 : Value(less(get(get(p_86128, NM(127), SITE(138673)), NM(326), SITE(138674)), Value(1.0), 1)); })) ? get(self, NM(64), SITE(138669)) : get(self, NM(346), SITE(138670)))}; invoke(t218805, NM(3385), SITE(138675), t218806, uint32_t(1)); }); });
(void)({ const Value t218809 = Value(function(w14882, "", 0, {Value(reinterpret_cast<uint64_t>(end_86139), 0), g_86134, f3_86133, s2_86132}, 2)); set(s2_86132, NM(3405), t218809, SITE(138676)); t218809; });
(void)({ const Value t218810 = s2_86132; ({ const Value t218811[] = {at11_86135}; invoke(t218810, NM(909), SITE(138677), t218811, uint32_t(1)); }); });
if ((held6_86137 < (len_86136 - 0.3))) {
{
(void)({ const Value t218812 = get(g_86134, NM(720), SITE(138678)); ({ const Value t218813[] = {Value(0.0), Value((num(till2_86138) - 1.8)), Value(0.5)}; invoke(t218812, NM(3377), SITE(138679), t218813, uint32_t(3)); }); });
(void)({ const Value t218814 = s2_86132; ({ const Value t218815[] = {add(till2_86138, Value(0.3))}; invoke(t218814, NM(921), SITE(138680), t218815, uint32_t(1)); }); });
}
} else {
(void)({ const Value t218816 = get(g_86134, NM(720), SITE(138681)); ({ const Value t218817[] = {Value(0.0), Value((num(add(at11_86135, Value(len_86136))) - 0.025)), Value(0.006)}; invoke(t218816, NM(3377), SITE(138682), t218817, uint32_t(3)); }); });
}
co_return undefined;
}
Value w14880(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g14880(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 133229
Value w14910(const Call& c) { (void)c;     Value e_86207 = c[0]; 
return Value(({ double t219119 = (({ Value t219118 = ({ Value t219115 = ({ const Value t219111 = e_86207; ({ const Value t219112[] = {TX(253)}; invoke(t219111, NM(6), SITE(138918), t219112, uint32_t(1)); }); }); add(t219115, ({ const Value t219113 = e_86207; ({ const Value t219114[] = {Value(350.0)}; invoke(t219113, NM(346), SITE(138919), t219114, uint32_t(1)); }); })); }); (num(t219118) * num(({ const Value t219116 = e_86207; ({ const Value t219117[] = {Value(0.0), Value(5.0)}; invoke(t219116, NM(493), SITE(138920), t219117, uint32_t(2)); }); }))); }) * 0.7); (t219119 * double(less(get(e_86207, NM(103), SITE(138921)), Value(1700.0), 0))); }));
}
// function 133271
Value w14949(const Call& c) { Globals& G = *now_; (void)c;     Value e_86246 = c[0]; 
return Value(({ double t219436 = ({ double t219434 = ({ Value t219431 = ({ const Value t219427 = e_86246; ({ const Value t219428[] = {TX(13503)}; invoke(t219427, NM(6), SITE(139079), t219428, uint32_t(1)); }); }); (num(t219431) * num(({ Value t219430 = ({ Value t219429 = get(e_86246, NM(437), SITE(139080)); add(t219429, Value((0.7 * num(get(e_86246, NM(3414), SITE(139081)))))); }); add(t219430, Value((0.15 * num(get(e_86246, NM(389), SITE(139082)))))); }))); }); (t219434 * num(({ const Value t219432 = e_86246; ({ const Value t219433[] = {Value(62.0), Value(270.0)}; invoke(t219432, NM(510), SITE(139083), t219433, uint32_t(2)); }); }))); }); (t219436 * num(({ const Value t219435[] = {get(e_86246, NM(294), SITE(139084)), Value(16.0), Value(21.0)}; call(G.up3_3967, undefined, t219435, uint32_t(3)); }))); }));
}
// function 133330
Value w15005(const Call& c) { (void)c;     Value e_86302 = c[0]; 
return Value(({ double t219775 = ({ Value t219773 = ({ const Value t219770 = e_86302; ({ const Value t219771[] = {TX(7569), TX(320), TX(13171), TX(253)}; invoke(t219770, NM(6), SITE(139245), t219771, uint32_t(4)); }); }); (num(t219773) * (truthy(({ const Value t219772 = get(e_86302, NM(1298), SITE(139246)); truthy(t219772) ? t219772 : Value(less(get(e_86302, NM(293), SITE(139247)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t219775 * num(({ Value t219774 = get(e_86302, NM(437), SITE(139248)); add(t219774, Value((0.7 * num(get(e_86302, NM(3414), SITE(139249)))))); }))); }));
}
// function 133430
Value w15098(const Call& c) { Globals& G = *now_; (void)c;     Value e_86398 = c[0]; 
return ({ const Value t220433[] = {get(e_86398, NM(294), SITE(139554)), Value(2.0), Value(6.0)}; call(G.up3_3967, undefined, t220433, uint32_t(3)); });
}
// function 133566
Value w15174(const Call& c) { (void)c;     Value e_86479 = c[0]; 
return Value(({ Value t220878 = ({ const Value t220874 = e_86479; ({ const Value t220875[] = {TX(1681), TX(320), TX(253), TX(2013), TX(7455)}; invoke(t220874, NM(6), SITE(139770), t220875, uint32_t(5)); }); }); (num(t220878) * ({ double t220877 = ({ double t220876 = (num(get(e_86479, NM(3413), SITE(139771))) * 2.0); (t220876 + (num(get(e_86479, NM(3414), SITE(139772))) * 1.8)); }); (t220877 + (0.25 * num(get(e_86479, NM(389), SITE(139773))))); })); }));
}
// function 133625
Value w15229(const Call& c) { (void)c;     Value e_86534 = c[0]; 
return Value((({ double t221231 = ({ Value t221228 = ({ const Value t221223 = e_86534; ({ const Value t221224[] = {TX(253), TX(2136), TX(337)}; invoke(t221223, NM(6), SITE(139971), t221224, uint32_t(3)); }); }); (num(t221228) * num(({ Value t221227 = ({ const Value t221225 = e_86534; ({ const Value t221226[] = {Value((-4.0)), Value(1.0)}; invoke(t221225, NM(493), SITE(139972), t221226, uint32_t(2)); }); }); add(t221227, Value((0.12 * num(get(e_86534, NM(437), SITE(139973)))))); }))); }); (t221231 * num(add(Value(0.3), ({ const Value t221229 = e_86534; ({ const Value t221230[] = {Value(40.0), Value(220.0)}; invoke(t221229, NM(510), SITE(139974), t221230, uint32_t(2)); }); })))); }) * 1.1));
}
// thunder 134030
Value w15317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t222237 = c[0]; if (t222237.undef()) t222237 = Value(0.0); Value wait_86754 = t222237; 
(void)({ const Value t222238 = get(self, NM(1837), SITE(140810)); ({ const Value t222239[] = {made(SHAPE(2092), {add(get(self, NM(89), SITE(140811)), wait_86754), Value(function(w15318, "do", 0, {self}, 2))})}; invoke(t222238, NM(5), SITE(140812), t222239, uint32_t(1)); }); });
return undefined;
}
// function 134049
Value w15321(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_86775 = c[0]; Value b_86776 = c[1]; 
return Value(({ double t222300 = ({ double t222297 = ({ Value t222296 = get(a2_86775, NM(283), SITE(140855)); (num(t222296) - num(get(self, NM(1621), SITE(140856)))); }); Jhypot(t222297, num(get(a2_86775, NM(298), SITE(140857)))); }); (t222300 - ({ double t222299 = ({ Value t222298 = get(b_86776, NM(283), SITE(140858)); (num(t222298) - num(get(self, NM(1621), SITE(140859)))); }); Jhypot(t222299, num(get(b_86776, NM(298), SITE(140860)))); })); }));
}
// ring5 134053
Value w15322(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C3_86759 = c.fn->held_()[0];  Value k_86777 = c[0]; Value wait_86778 = c[1]; Value rate_86779 = c[2]; Value L2_86780 = c[3]; 
return ({ const Value t222301 = get(self, NM(1837), SITE(140861)); ({ const Value t222302[] = {made(SHAPE(2092), {add(get(self, NM(89), SITE(140862)), wait_86778), Value(function(w15323, "do", 0, {k_86777, C3_86759, L2_86780, rate_86779, self}, 2))})}; invoke(t222301, NM(5), SITE(140863), t222302, uint32_t(1)); }); });
}
// drone 134169
Value w15333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_86830 = c[0]; Value k_86831 = c[1]; Value x_86832 = c[2]; Value z_86833 = c[3]; Value L2_86834 = c[4]; Value t222461 = c[5]; if (t222461.undef()) t222461 = Value(1.0); Value on13_86835 = t222461; Value t222462 = c[6]; if (t222462.undef()) t222462 = Value(object()); Value more7_86836 = t222462; 
Value T4_86837 = (equal(k_86831, TX(3491)) ? listed({TX(3491)}) : ({ const Value t222463 = self; ({ const Value t222464[] = {k_86831}; invoke(t222463, NM(3443), SITE(141008), t222464, uint32_t(1)); }); }));
if ((less(on13_86835, Value(0.02), 2) || !truthy(lengthOf(T4_86837, SITE(141009))))) {
return ({ ({ const Value t222465 = get(self, NM(3417), SITE(141010)); ({ const Value t222466[] = {id_86830}; invoke(t222465, NM(611), SITE(141011), t222466, uint32_t(1)); }); }); undefined; });
}
double spl_86838 = ({ Value t222471 = ({ const Value t222467 = get(more7_86836, NM(38), SITE(141012)); !t222467.none() ? t222467 : Value(99.0); }); Jmin(num(t222471), num(add(({ const Value t222468 = self; ({ const Value t222469[] = {L2_86834, x_86832, z_86833, ({ const Value t222470 = get(more7_86836, NM(103), SITE(141013)); truthy(t222470) ? t222470 : Value(6.0); })}; invoke(t222468, NM(3442), SITE(141014), t222469, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on13_86835))))))); });
if ((spl_86838 < 17.0)) {
return ({ ({ const Value t222472 = get(self, NM(3417), SITE(141015)); ({ const Value t222473[] = {id_86830}; invoke(t222472, NM(611), SITE(141016), t222473, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t222474 = get(self, NM(1102), SITE(141017)); ({ const Value t222475[] = {id_86830}; invoke(t222474, NM(573), SITE(141018), t222475, uint32_t(1)); }); });
Value d_86839 = ({ const Value t222476 = get(self, NM(3417), SITE(141019)); ({ const Value t222477[] = {id_86830}; invoke(t222476, NM(325), SITE(141020), t222477, uint32_t(1)); }); });
if (truthy(d_86839)) {
(void)({ const Value t222478 = global(NM(2), SITE(141021)); ({ const Value t222479[] = {d_86839, made(SHAPE(2103), {x_86832, z_86833, Value(spl_86838), ({ const Value t222480 = get(more7_86836, NM(2364), SITE(141022)); truthy(t222480) ? t222480 : Value(0.0); }), ({ const Value t222481 = get(more7_86836, NM(64), SITE(141023)); truthy(t222481) ? t222481 : Value(0.0); })})}; invoke(t222478, NM(542), SITE(141024), t222479, uint32_t(2)); }); });
} else {
(void)({ const Value t222482 = get(self, NM(3417), SITE(141025)); ({ const Value t222483[] = {id_86830, made(SHAPE(2104), {id_86830, element(T4_86837, ({ double t222486 = double(i32(({ Value t222485 = ({ const Value t222484[] = {Value(double(i32(Jround(num(x_86832))) & i32(65535.0))), Value(48.0)}; call(G.hash_28, undefined, t222484, uint32_t(2)); }); (num(t222485) * num(lengthOf(T4_86837, SITE(141026)))); })) | i32(0.0)); Jmod(t222486, num(lengthOf(T4_86837, SITE(141027)))); })), x_86832, z_86833, ({ const Value t222487 = get(more7_86836, NM(103), SITE(141028)); truthy(t222487) ? t222487 : Value(6.0); }), Value(spl_86838), ({ const Value t222488 = get(more7_86836, NM(2364), SITE(141029)); truthy(t222488) ? t222488 : Value(0.0); }), ({ const Value t222489 = get(more7_86836, NM(64), SITE(141030)); truthy(t222489) ? t222489 : Value(0.0); }), ({ const Value t222490 = get(more7_86836, NM(1535), SITE(141031)); truthy(t222490) ? t222490 : Value(1.0); }), ({ const Value t222491 = get(more7_86836, NM(408), SITE(141032)); truthy(t222491) ? t222491 : Value(0.0); })})}; invoke(t222482, NM(328), SITE(141033), t222483, uint32_t(2)); }); });
}
return undefined;
}
// function 134813
Value w15403(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_87102 = c.fn->held_()[0]; const Value c2_87101 = c.fn->held_()[1]; const Value l_87100 = c.fn->held_()[2]; const Value top2_87099 = c.fn->held_()[3]; const Value dB_87098 = c.fn->held_()[4];  Value buf2_87103 = c[0]; 
if (truthy(({ const Value t223499 = ({ const bool t223498 = !truthy(buf2_87103); t223498 ? Value(t223498) : get(b_87102, NM(1993), SITE(142001)); }); truthy(t223499) ? t223499 : Value(!equal(c2_87101, get(self, NM(3374), SITE(142002)))); }))) {
return undefined;
}
Value s2_87104 = ({ const Value t223500 = c2_87101; invoke(t223500, NM(3398), SITE(142003), nullptr, uint32_t(0)); }); Value f3_87105 = ({ const Value t223501 = c2_87101; invoke(t223501, NM(3394), SITE(142004), nullptr, uint32_t(0)); }); Value g_87106 = ({ const Value t223502 = c2_87101; invoke(t223502, NM(3393), SITE(142005), nullptr, uint32_t(0)); }); const Value t223505 = listOf(({ const Value t223504 = get(({ Value t223503 = get(self, NM(3326), SITE(142006)); element(t223503, element(l_87100, 0.0)); }), NM(914), SITE(142007)); truthy(t223504) ? t223504 : listed({Value(0.0), get(buf2_87103, NM(3402), SITE(142008))}); })); Value u_87107 = element(t223505, 0.0); Value v_87108 = element(t223505, 1.0);
(void)({ const Value t223506 = buf2_87103; set(s2_87104, NM(1479), t223506, SITE(142009)); t223506; });
(void)({ const bool t223507 = true; set(s2_87104, NM(914), Value(t223507), SITE(142010)); t223507; });
(void)({ const Value t223508 = u_87107; set(s2_87104, NM(3407), t223508, SITE(142011)); t223508; });
(void)({ const Value t223509 = v_87108; set(s2_87104, NM(3408), t223509, SITE(142012)); t223509; });
(void)({ const Value t223510 = TX(13482); set(f3_87105, NM(291), t223510, SITE(142013)); t223510; });
(void)({ const Value t223511 = top2_87099; set(get(f3_87105, NM(3395), SITE(142014)), NM(610), t223511, SITE(142015)); t223511; });
(void)({ const double t223512 = 0.5; set(get(f3_87105, NM(1129), SITE(142016)), NM(610), Value(t223512), SITE(142017)); t223512; });
(void)({ const double t223513 = 0.0; set(get(g_87106, NM(720), SITE(142018)), NM(610), Value(t223513), SITE(142019)); t223513; });
(void)({ const Value t223514 = get(g_87106, NM(720), SITE(142020)); ({ const Value t223515[] = {Value(({ double t223518 = (({ Value t223517 = ({ const Value t223516[] = {add(dB_87098, Value(20.0))}; call(G.db2_4002, undefined, t223516, uint32_t(1)); }); (num(t223517) * num(get(self, NM(308), SITE(142021)))); }) / 0.8); (t223518 * num(get(self, NM(2188), SITE(142022)))); })), get(c2_87101, NM(3375), SITE(142023)), Value(0.5)}; invoke(t223514, NM(3377), SITE(142024), t223515, uint32_t(3)); }); });
(void)({ const Value t223519 = s2_87104; ({ const Value t223520[] = {f3_87105}; invoke(t223519, NM(3385), SITE(142025), t223520, uint32_t(1)); }); });
(void)({ const Value t223521 = f3_87105; ({ const Value t223522[] = {g_87106}; invoke(t223521, NM(3385), SITE(142026), t223522, uint32_t(1)); }); });
(void)({ const Value t223523 = g_87106; ({ const Value t223524[] = {get(c2_87101, NM(3383), SITE(142027))}; invoke(t223523, NM(3385), SITE(142028), t223524, uint32_t(1)); }); });
(void)({ const Value t223525 = Value(function(w15404, "", 0, {s2_87104, f3_87105, g_87106}, 2)); set(s2_87104, NM(3405), t223525, SITE(142029)); t223525; });
(void)({ const Value t223526 = s2_87104; ({ const Value t223527[] = {Value(0.0), u_87107}; invoke(t223526, NM(909), SITE(142030), t223527, uint32_t(2)); }); });
(void)({ const Value t223528 = s2_87104; set(b_87102, NM(823), t223528, SITE(142031)); t223528; });
(void)({ const Value t223529 = g_87106; set(b_87102, NM(720), t223529, SITE(142032)); t223529; });
return undefined;
}
// function 135857
Value w15540(const Call& c) { (void)c;     Value l_87618 = c[0]; 
return ({ const Value t225067 = l_87618; ({ const Value t225068[] = {Value(function(w15541, "", 1, {}, 2))}; invoke(t225067, NM(41), SITE(143477), t225068, uint32_t(1)); }); });
}
// boots 136121
Value w15561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87685 = c[0]; Value dt_87686 = c[1]; 
Value sc_87687 = get(self, NM(2108), SITE(143790)); Value open10_87688 = ({ const Value t225333 = ({ const Value t225330 = ({ const bool t225329 = less(get(t_87685, NM(1780), SITE(143791)), Value(0.0), 2); !t225329 ? Value(t225329) : get(sc_87687, NM(1884), SITE(143792)); }); !truthy(t225330) ? t225330 : Value(less(get(get(sc_87687, NM(1884), SITE(143793)), NM(997), SITE(143794)), Value(3.0), 0)); }); truthy(t225333) ? t225333 : ({ const Value t225332 = ({ const bool t225331 = less(get(t_87685, NM(1800), SITE(143795)), Value(0.0), 2); !t225331 ? Value(t225331) : get(sc_87687, NM(259), SITE(143796)); }); !truthy(t225332) ? t225332 : Value(equal(get(get(sc_87687, NM(259), SITE(143797)), NM(997), SITE(143798)), Value(1.0))); }); }); Value at11_87689 = ({ Value t225334 = get(sc_87687, NM(442), SITE(143799)); add(t225334, (less(get(t_87685, NM(1780), SITE(143803)), Value(0.0), 2) ? get(get(sc_87687, NM(127), SITE(143800)), NM(1805), SITE(143801)) : Value((num(get(sc_87687, NM(1095), SITE(143802))) * 0.5)))); });
if (!truthy(open10_87688)) {
{
(void)({ const double t225335 = 0.0; set(self, NM(1483), Value(t225335), SITE(143804)); t225335; });
(void)({ const Value t225336 = Value(array()); set(self, NM(719), t225336, SITE(143805)); t225336; });
(void)({ const Value t225337 = null; set(self, NM(2778), t225337, SITE(143806)); t225337; });
return undefined;
}
}
(void)({ const double t225340 = Jmin(1.0, num(({ Value t225339 = ({ const Value t225338 = get(self, NM(1483), SITE(143807)); truthy(t225338) ? t225338 : Value(0.0); }); add(t225339, Value((num(dt_87686) / 7.0))); }))); set(self, NM(1483), Value(t225340), SITE(143808)); t225340; });
(void)({ const Value t225341 = at11_87689; set(self, NM(3515), t225341, SITE(143809)); t225341; });
if (!truthy(get(self, NM(2778), SITE(143810)))) {
(void)({ const Value t225342 = construct(global(NM(511), SITE(143811)), nullptr, uint32_t(0)); set(self, NM(2778), t225342, SITE(143812)); t225342; });
}
Value m3_87690 = get(self, NM(1689), SITE(143813)); Value who4_87691 = ({ const Value t225345 = ({ const Value t225343 = get(sc_87687, NM(315), SITE(143814)); ({ const Value t225344[] = {Value(function(w15562, "", 1, {}, 2))}; invoke(t225343, NM(4), SITE(143815), t225344, uint32_t(1)); }); }); ({ const Value t225346[] = {Value(function(w15563, "", 1, {}, 2))}; invoke(t225345, NM(41), SITE(143816), t225346, uint32_t(1)); }); });
if (!equal(get(m3_87690, NM(0), SITE(143817)), null)) {
(void)({ const Value t225347 = who4_87691; ({ const Value t225348[] = {listed({m3_87690, get(m3_87690, NM(0), SITE(143818))})}; invoke(t225347, NM(5), SITE(143819), t225348, uint32_t(1)); }); });
}
for (Walk t225349(who4_87691); t225349.next();) { const Value t225350 = listOf(t225349.now()); Value a2_87694 = element(t225350, 0.0); Value x_87695 = element(t225350, 1.0);
{
Value f3_87696 = ({ const Value t225351 = get(self, NM(2778), SITE(143820)); ({ const Value t225352[] = {a2_87694}; invoke(t225351, NM(325), SITE(143821), t225352, uint32_t(1)); }); });
if (!truthy(f3_87696)) {
(void)({ const Value t225353 = get(self, NM(2778), SITE(143822)); ({ const Value t225354[] = {a2_87694, (f3_87696 = made(SHAPE(2170), {x_87695, Value(0.0), Value(0.0)}))}; invoke(t225353, NM(328), SITE(143823), t225354, uint32_t(2)); }); });
}
if (({ double t225355 = std::fabs((num(x_87695) - num(at11_87689))); (t225355 < (0.3 + (0.62 * num(get(self, NM(1483), SITE(143824)))))); })) {
(void)({ const double t225356 = 1.0; set(f3_87696, NM(603), Value(t225356), SITE(143825)); t225356; });
}
double d_87697 = (num(x_87695) - num(get(f3_87696, NM(0), SITE(143826))));
if ((std::fabs(d_87697) >= 0.68)) {
{
(void)({ const Value t225357 = x_87695; set(f3_87696, NM(0), t225357, SITE(143827)); t225357; });
(void)({ const Value t225358 = f3_87696; const Value t225360 = get(t225358, NM(301), SITE(143828)); const double t225361 = double(i32(num(t225360)) ^ i32(1.0)); set(t225358, NM(301), Value(t225361), SITE(143829)); t225361; });
if (less(get(f3_87696, NM(603), SITE(143830)), Value(0.1), 1)) {
{
(void)({ const Value t225362 = get(self, NM(719), SITE(143831)); ({ const Value t225363[] = {listed({x_87695, Value(Jsign(d_87697)), get(f3_87696, NM(301), SITE(143832)), get(f3_87696, NM(603), SITE(143833))})}; invoke(t225362, NM(5), SITE(143834), t225363, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(719), SITE(143835)), SITE(143836)), Value(60.0), 1)) {
(void)({ const Value t225364 = get(self, NM(719), SITE(143837)); invoke(t225364, NM(369), SITE(143838), nullptr, uint32_t(0)); });
}
(void)({ const Value t225365 = f3_87696; const Value t225367 = get(t225365, NM(603), SITE(143839)); const double t225368 = (num(t225367) * 0.86); set(t225365, NM(603), Value(t225368), SITE(143840)); t225368; });
}
}
}
}
}
}
return undefined;
}
// car 138365
Value w15740(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_88692 = c.fn->held_()[0]; const Value w_88690 = c.fn->held_()[1]; const double H5_88700 = num(c.fn->held_()[2]);  Value c2_88724 = c[0]; Value px3_88725 = c[1]; Value py2_88726 = c[2]; Value k_88727 = c[3]; Value pitch_88728 = c[4]; 
double half5_88729 = (({ Value t228564 = get(element(G.ART_1142, i_88692), NM(646), SITE(147067)); (num(t228564) - num(get(element(G.ART_1142, i_88692), NM(171), SITE(147068)))); }) / 2.0); Value sc_88730 = get(self, NM(2108), SITE(147069));
(void)({ const Value t228565 = c2_88724; invoke(t228565, NM(54), SITE(147070), nullptr, uint32_t(0)); });
(void)({ const Value t228566 = c2_88724; ({ const Value t228567[] = {px3_88725, py2_88726}; invoke(t228566, NM(120), SITE(147071), t228567, uint32_t(2)); }); });
(void)({ const Value t228568 = c2_88724; ({ const Value t228569[] = {Value((-num(pitch_88728)))}; invoke(t228568, NM(124), SITE(147072), t228569, uint32_t(1)); }); });
(void)({ const Value t228570 = c2_88724; ({ const Value t228571[] = {Value((-num(px3_88725))), Value((-num(py2_88726)))}; invoke(t228570, NM(120), SITE(147073), t228571, uint32_t(2)); }); });
Value o2_88731 = made(SHAPE(2032), {Value(function(w15741, "X", 1, {px3_88725, Value(half5_88729), k_88727, self}, 2)), py2_88726, k_88727, w_88690, Value(H5_88700)});
Value mo_88732 = get(self, NM(1310), SITE(147074)); Value A3_88733 = element(G.ART_1142, i_88692);
if (truthy(get(mo_88732, NM(84), SITE(147075)))) {
(void)({ const Value t228572 = mo_88732; ({ const Value t228573[] = {c2_88724, px3_88725, py2_88726, k_88727, lengthOf(A3_88733, SITE(147076)), ({ const Value t228574 = self; invoke(t228574, NM(385), SITE(147077), nullptr, uint32_t(0)); })}; invoke(t228572, NM(171), SITE(147078), t228573, uint32_t(6)); }); });
}
(void)({ const Value t228575 = sc_88730; ({ const Value t228576[] = {c2_88724, o2_88731}; invoke(t228575, NM(1359), SITE(147079), t228576, uint32_t(2)); }); });
(void)({ const Value t228577 = sc_88730; ({ const Value t228578[] = {c2_88724, o2_88731, made(SHAPE(2214), {({ const Value t228579 = self; invoke(t228579, NM(385), SITE(147080), nullptr, uint32_t(0)); }), Value(less(({ Value t228581; t228581 = ({ const Value t228582 = get(self, NM(384), SITE(147081)); if (t228582.none()) goto L228580; get(t228582, NM(647), SITE(147082)); }); L228580: t228581; }), Value(0.05), 1)), ({ const Value t228583 = get(self, NM(365), SITE(147083)); truthy(t228583) ? t228583 : get(G.C_112, NM(60), SITE(147084)); }), get(self, NM(408), SITE(147085)), get(self, NM(351), SITE(147086)), get(mo_88732, NM(1104), SITE(147087)), get(mo_88732, NM(574), SITE(147088))})}; invoke(t228577, NM(907), SITE(147089), t228578, uint32_t(3)); }); });
if (truthy(({ const Value t228584 = get(mo_88732, NM(84), SITE(147090)); !truthy(t228584) ? t228584 : get(self, NM(569), SITE(147091)); }))) {
(void)({ const Value t228585 = mo_88732; ({ const Value t228586[] = {c2_88724, px3_88725, py2_88726, k_88727, lengthOf(A3_88733, SITE(147092)), get(A3_88733, NM(481), SITE(147093)), get(self, NM(1621), SITE(147094))}; invoke(t228585, NM(3560), SITE(147095), t228586, uint32_t(7)); }); });
}
(void)({ const Value t228587 = sc_88730; ({ const Value t228588[] = {c2_88724, o2_88731}; invoke(t228587, NM(473), SITE(147096), t228588, uint32_t(2)); }); });
(void)({ const Value t228589 = c2_88724; invoke(t228589, NM(61), SITE(147097), nullptr, uint32_t(0)); });
return undefined;
}
// on13 138865
Value f15809(double a2_88894, double b_88895, Box* s2_88888, Box* w_88889) { 
(void)(s2_88888->v = Value(Jmax(num(s2_88888->v), a2_88894)));
(void)(w_88889->v = Value(Jmax(num(w_88889->v), b_88895)));
return undefined;
}
// sprayPrice 139809
Value w15876(const Call& c) { Globals& G = *now_; (void)c;     Value i_89039 = c[0]; Value v_89040 = c[1]; 
Value c2_89041 = element(G.CARS3_4135, i_89039); double base9_89042 = ({ Value t229285 = ({ const Value t229282[] = {Value((500.0 + (num(get(c2_89041, NM(1878), SITE(147670))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp28_4120, undefined, t229282, uint32_t(3)); }); (num(t229285) * num(({ const Value t229284 = ({ Value t229283 = made(SHAPE(2226), {Value(0.4), Value(0.12), Value(2.2)}); element(t229283, get(c2_89041, NM(9), SITE(147671))); }); truthy(t229284) ? t229284 : Value(1.0); }))); });
return ({ const Value t229286[] = {Value((base9_89042 * num((equal(Value(kindOf(v_89040)), TX(1608)) ? Value(1.15) : (truthy(({ const Value t229290 = v_89040; ({ const Value t229291[] = {TX(4174)}; invoke(t229290, NM(468), SITE(147674), t229291, uint32_t(1)); }); })) ? get(({ Value t229289 = G.WILD3_1094; element(t229289, ({ const Value t229287 = v_89040; ({ const Value t229288[] = {Value(2.0)}; invoke(t229287, NM(358), SITE(147672), t229288, uint32_t(1)); }); })); }), NM(88), SITE(147673)) : Value(1.0))))))}; call(G.round52_4125, undefined, t229286, uint32_t(1)); });
}
// trapOf 139845
Value w15883(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89051 = c[0]; Value et_89052 = c[1]; Value t229309 = c[2]; if (t229309.undef()) t229309 = Value(2.0); Value dist_89053 = t229309; 
return Value((({ Value t229312 = element(get(({ Value t229310 = G.T3_4140; element(t229310, get(car3_89051, NM(302), SITE(147700))); }), NM(1871), SITE(147701)), dist_89053); (num(t229312) * num(element(get(({ Value t229311 = G.T3_4140; element(t229311, get(car3_89051, NM(302), SITE(147702))); }), NM(1774), SITE(147703)), dist_89053))); }) / num(et_89052)));
}
// advert 139976
Value w15922(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89122 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t229441[] = {car3_89122}; call(G.told2_4240, undefined, t229441, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t229442[] = {car3_89122}; call(G.told2_4240, undefined, t229442, uint32_t(1)); })))))});
}
// ok 140371
Value w15991(const Call& c) { (void)c;     Value s2_89207 = c[0]; 
return Value(less(get(s2_89207, NM(1789), SITE(147925)), Value(2.0), 1));
}
// text 140377
Value w16014(const Call& c) { (void)c;      
return TX(13873);
}
// fits 141267
Value w16126(const Call& c) { (void)c;     Value i_89508 = c[0]; 
return Value(!truthy(({ const Value t230798 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t230799[] = {i_89508}; invoke(t230798, NM(401), SITE(148824), t230799, uint32_t(1)); }); })));
}
// function 142393
Value w16236(const Call& c) { Globals& G = *now_; (void)c;     const Value t231566 = listOf(c[0]); Value k_89739 = element(t231566, 0.0); Value v_89740 = element(t231566, 1.0); 
return listed({({ const Value t231567[] = {k_89739}; call(G.cap2_4188, undefined, t231567, uint32_t(1)); }), ({ const Value t231568[] = {v_89740}; call(G.plus_4193, undefined, t231568, uint32_t(1)); })});
}
// function 142393
Value w16237(const Call& c) { (void)c;     Value x_89741 = c[0]; 
return element(x_89741, 1.0);
}
// function 142396
Value w16240(const Call& c) { (void)c;     Value x_89747 = c[0]; Value y_89748 = c[1]; 
return Value(({ Value t231604 = element(y_89748, 1.0); (num(t231604) - num(element(x_89747, 1.0))); }));
}
// lampOf2 143328
Value w16391(const Call& c) { Globals& G = *now_; (void)c;     Value t_90047 = c[0]; Value s2_90048 = c[1]; 
return listed({({ const Value t232666 = get(s2_90048, NM(3646), SITE(150966)); !t232666.none() ? t232666 : ({ const Value t232665[] = {t_90047}; call(G.dying_4366, undefined, t232665, uint32_t(1)); }); }), ({ const Value t232667 = get(s2_90048, NM(3647), SITE(150967)); !t232667.none() ? t232667 : Value(1.0); })});
}
// function 143404
Value w16421(const Call& c) { (void)c;   const double e_90103 = num(c.fn->held_()[0]); const double u_90102 = num(c.fn->held_()[1]); const double q2_90101 = num(c.fn->held_()[2]); Box* n3_90100 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_90097 = c.fn->held_()[4];  Value p2_90104 = c[0]; 
return ({ const Value t232797 = p2_90104; ({ const Value t232798[] = {Value((0.04 + e_90103)), Value((0.02 + ((0.24 * u_90102) * (0.4 + (0.6 * q2_90101))))), Value((0.006 + (0.012 * Jmod((num(n3_90100->v) * 0.23), 1.0)))), get(get(c2_90097, NM(283), SITE(151112)), NM(277), SITE(151113)), Value(0.0)}; invoke(t232797, NM(133), SITE(151114), t232798, uint32_t(5)); }); });
}
// function 144819
Value w16608(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90563 = c.fn->held_()[0];  Value p_90564 = c[0]; 
return ({ const Value t233991[] = {p_90564, get(c2_90563, NM(89), SITE(152055)), get(c2_90563, NM(283), SITE(152056))}; call(G.stove_4439, undefined, t233991, uint32_t(3)); });
}
// function 144932
Value w16638(const Call& c) { Globals& G = *now_; (void)c;   const Value l_90661 = c.fn->held_()[0]; const Value V3_90658 = c.fn->held_()[1];  Value m3_90662 = c[0]; Value n3_90663 = c[1]; 
return ({ const Value t234183 = l_90661; ({ const Value t234184[] = {made(SHAPE(2339), {add(TX(1348), n3_90663), ({ const Value t234185 = V3_90658; ({ const Value t234186[] = {Value((num(m3_90662) - 0.25))}; invoke(t234185, NM(300), SITE(152254), t234186, uint32_t(1)); }); }), Value(({ Value t234188 = get(V3_90658, NM(808), SITE(152255)); (num(t234188) - ({ double t234187 = (G.HIGH5_4422 - 0.7); (t234187 * num(get(V3_90658, NM(88), SITE(152256)))); })); })), Value((0.5 * num(get(V3_90658, NM(88), SITE(152257))))), Value((0.3 * num(get(V3_90658, NM(88), SITE(152258)))))})}; invoke(t234183, NM(5), SITE(152259), t234184, uint32_t(1)); }); });
}
// function 145184
Value w16685(const Call& c) { (void)c;     Value q2_90770 = c[0]; 
return listed({q2_90770, TX(2520), Value(0.0), Value(0.2)});
}
// rng4 145288
Value w16747(const Call& c) { (void)c;     Box* s2_90805 = box(c[0]); 
return Value(function(w16748, "", 0, {Value(reinterpret_cast<uint64_t>(s2_90805), 0)}, 2));
}
// function 145293
Value w16750(const Call& c) { Globals& G = *now_; (void)c;   const Value b_90807 = c.fn->held_()[0]; const Value u_90808 = c.fn->held_()[1];  Value q2_90809 = c[0]; Value i_90810 = c[1]; 
return Value(double(i32(num(({ const Value t234586[] = {q2_90809, element(b_90807, i_90810), u_90808}; call(G.mix22_4484, undefined, t234586, uint32_t(3)); }))) | i32(0.0)));
}
// function 146760
Value w16918(const Call& c) { (void)c;     Value c2_91244 = c[0]; 
return Value((less(get(c2_91244, NM(292), SITE(153489)), Value(1.0), 3) && less(get(c2_91244, NM(292), SITE(153490)), Value(4.0), 0)));
}
// plan 147172
Value w16977(const Call& c) { (void)c;     Value i_91394 = c[0]; Value wide3_91395 = c[1]; Value G14_91396 = c[2]; 
return made(SHAPE(1982), {Value(array()), Value(object()), get(G14_91396, NM(127), SITE(153755)), Value((num(get(G14_91396, NM(127), SITE(153756))) - 2.2)), add(get(G14_91396, NM(127), SITE(153757)), Value(2.2)), Value((num(get(G14_91396, NM(127), SITE(153758))) - 2.6)), Value((num(get(G14_91396, NM(127), SITE(153759))) - 1.35))});
}
// lying4 147405
Value w17028(const Call& c) { Globals& G = *now_; (void)c;     Value d_91528 = c[0]; 
return (equal(get(d_91528, NM(88), SITE(153932)), TX(1298)) ? made(SHAPE(2373), {Value(G.CHIN_4577), Value(true)}) : (equal(get(d_91528, NM(88), SITE(153931)), TX(4106)) ? made(SHAPE(2374), {Value(G.UP_4580)}) : ({ const Value t236652[] = {d_91528}; call(G.low7_4578, undefined, t236652, uint32_t(1)); })));
}
// function 148474
Value w17078(const Call& c) { Globals& G = *now_; (void)c;     Value t_91692 = c[0]; 
return Value(less(t_91692, Value(G.HALF7_4629), 1));
}
// at 149063
Value w17177(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91944 = c.fn->held_()[0];  Value t_91945 = c[0]; 
return made(SHAPE(2353), {({ const Value t237503 = w_91944; ({ const Value t237504[] = {t_91945}; invoke(t237503, NM(6), SITE(154567), t237504, uint32_t(1)); }); }), made(SHAPE(2404), {Value((0.06 * (1.0 - num(({ const Value t237505[] = {t_91945, Value(2.0), Value(3.0)}; call(G.S23_4641, undefined, t237505, uint32_t(3)); })))))})});
}
// function 149199
Value w17228(const Call& c) { (void)c;   Box* s2_92047 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_92047->v = Value(Jmod((num(s2_92047->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// new_ 149651
Value w17272(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_92171 = c[0]; 
return ({ const Value t238131 = l2_92171; ({ const Value t238132[] = {Value(function(w17273, "", 1, {self}, 2))}; invoke(t238131, NM(4), SITE(155117), t238132, uint32_t(1)); }); });
}
// function 150473
Value w17392(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_92554 = num(c.fn->held_()[0]);  Value p2_92556 = c[0]; 
return ({ const Value t239606 = p2_92556; ({ const Value t239607[] = {Value(0.0), Value(0.02), Value(function(w17393, "", 1, {Value(w_92554), self}, 2)), Value(0.13)}; invoke(t239606, NM(546), SITE(156610), t239607, uint32_t(4)); }); });
}
// props 150870
Value w17477(const Call& c) { (void)c;     Value q2_92759 = c[0]; Value c2_92760 = c[1]; Value t_92761 = c[2]; Value kick_92762 = c[3]; 
return made(SHAPE(2446), {({ Arr* t240171 = array(2); t240171->push(Value(function(w17478, "", 1, {q2_92759, c2_92760, t_92761}, 2))); spread(t240171, (truthy(get(q2_92759, NM(1631), SITE(157124))) ? listed({Value(function(w17479, "", 1, {c2_92760, t_92761, kick_92762}, 2))}) : Value(array()))); Value{t240171}; }), (truthy(get(q2_92759, NM(3735), SITE(157126))) ? listed({Value(function(w17482, "", 1, {c2_92760}, 2))}) : (truthy(get(q2_92759, NM(2139), SITE(157125))) ? listed({Value(function(w17483, "", 1, {c2_92760, t_92761, kick_92762}, 2))}) : Value(array()))), (truthy(get(q2_92759, NM(3736), SITE(157136))) ? listed({made(SHAPE(921), {TX(4141), (truthy(get(get(get(c2_92760, NM(99), SITE(157133)), NM(6), SITE(157134)), NM(2098), SITE(157135))) ? add(get(get(get(get(c2_92760, NM(99), SITE(157127)), NM(6), SITE(157128)), NM(2098), SITE(157129)), NM(0), SITE(157130)), Value(0.42)) : get(get(c2_92760, NM(99), SITE(157131)), NM(313), SITE(157132))), Value(1.0), ((Jmod(num(t_92761), 6.0) < 4.4) ? TX(952) : TX(484)), Value(Jmod(num(t_92761), 6.0)), Value(1.0)})}) : Value(array()))});
}
// function 150947
Value w17496(const Call& c) { (void)c;     Value p2_92811 = c[0]; 
{ double n3_92812 = 0.0;
for (; (n3_92812 < 3.0); (n3_92812 = (n3_92812 + 1.0))) {
(void)({ const Value t240234 = p2_92811; ({ const Value t240235[] = {Value(0.0), Value((n3_92812 * 0.012)), Value(function(w17497, "", 1, {}, 2)), Value((0.1 * (n3_92812 - 1.0)))}; invoke(t240234, NM(546), SITE(157186), t240235, uint32_t(4)); }); });
} }
(void)({ const Value t240236 = p2_92811; ({ const Value t240237[] = {Value(0.0), Value(0.05), Value(0.016), TX(15168), Value(0.0)}; invoke(t240236, NM(133), SITE(157187), t240237, uint32_t(5)); }); });
return undefined;
}
// cam 151674
Value w17599(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93122 = c[0]; 
return made(SHAPE(187), {Value((0.62 + (0.1 * std::sin((num(get(c2_93122, NM(807), SITE(157647))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t240947[] = {get(c2_93122, NM(89), SITE(157648)), Value(4.2), Value(9.0)}; call(G.st_4754, undefined, t240947, uint32_t(3)); })))))});
}
// end 151860
Value w17622(const Call& c) { (void)c;     Value l_93245 = c[0]; 
return ({ Value t241232 = get(({ const Value t241228 = l_93245; ({ const Value t241229[] = {Value((-1.0))}; invoke(t241228, NM(6), SITE(157782), t241229, uint32_t(1)); }); }), NM(361), SITE(157783)); add(t241232, Value((num(lengthOf(get(({ const Value t241230 = l_93245; ({ const Value t241231[] = {Value((-1.0))}; invoke(t241230, NM(6), SITE(157784), t241231, uint32_t(1)); }); }), NM(1361), SITE(157785)), SITE(157786))) / 2.0))); });
}
// function 151916
Value w17630(const Call& c) { (void)c;     Value q2_93284 = c[0]; 
return ({ Value t241350 = get(q2_93284, NM(361), SITE(157854)); add(t241350, Value((num(lengthOf(get(q2_93284, NM(1361), SITE(157855)), SITE(157856))) * 0.28))); });
}
// sleep 152340
Value w17689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(84), SITE(158288)))) {
return Value(false);
}
(void)({ const Value t241957 = self; invoke(t241957, NM(1971), SITE(158289), nullptr, uint32_t(0)); });
(void)({ const Value t241958 = null; set(self, NM(84), t241958, SITE(158290)); t241958; });
(void)({ const Value t241959 = self; ({ const Value t241960[] = {TX(15394)}; invoke(t241959, NM(1012), SITE(158291), t241960, uint32_t(1)); }); });
(void)({ const bool t241961 = true; set(self, NM(1321), Value(t241961), SITE(158292)); t241961; });
(void)({ const Value t241962 = self; invoke(t241962, NM(1844), SITE(158293), nullptr, uint32_t(0)); });
return Value(true);
}
// turning 152457
Value w17700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_93500 = get(self, NM(89), SITE(158459));
return ({ const bool t242136 = (equal(get(self, NM(84), SITE(158460)), TX(2783)) && !truthy(get(self, NM(100), SITE(158461)))); !t242136 ? Value(t242136) : ({ const Value t242135 = ({ const Value t242133 = G.TRY2_4777; ({ const Value t242134[] = {Value(function(w17701, "", 1, {t_93500}, 2))}; invoke(t242133, NM(8), SITE(158462), t242134, uint32_t(1)); }); }); truthy(t242135) ? t242135 : Value(less(t_93500, Value(G.START3_4778), 3)); }); });
}
// goal 152512
Value w17705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242201 = self; needObject(t242201); Value w_93524 = get(t242201, NM(32), SITE(158550)); Value L2_93525 = get(t242201, NM(97), SITE(158551)); Value low9_93526 = get(t242201, NM(565), SITE(158552)); Value on13_93527 = get(t242201, NM(84), SITE(158553)); Value t_93528 = get(self, NM(89), SITE(158554)); Value P14_93530 = get(L2_93525, NM(2490), SITE(158555)); Value rest5_93531 = made(SHAPE(2468), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on13_93527)) {
return rest5_93531;
}
if (truthy(low9_93526)) {
return ({ Obj* t242202 = object(2); copyInto(t242202, rest5_93531); t242202->put(NM(827), Value(1.0)); Value{t242202}; });
}
if ((equal(on13_93527, TX(2785)) && less(t_93528, Value((G.RING2_4818 - 1.1)), 1))) {
{
if (less(t_93528, Value((num(get(G.END_4816, NM(1851), SITE(158556))) - 1.1)), 1)) {
return rest5_93531;
}
Value c2_93537 = get(L2_93525, NM(1097), SITE(158557)); double s2_93538 = ({ double t242203 = (num(w_93524) * 0.6); (t242203 / num(get(c2_93537, NM(32), SITE(158558)))); });
Value g_93539 = ({ Value t242206 = ({ Value t242204 = get(c2_93537, NM(0), SITE(158559)); add(t242204, Value((num(get(c2_93537, NM(32), SITE(158560))) / 2.0))); }); Value t242207 = ({ Value t242205 = get(c2_93537, NM(33), SITE(158561)); add(t242205, Value((num(get(c2_93537, NM(32), SITE(158562))) * 0.71))); }); double t242208 = (num(w_93524) / 2.0); f17706(Value(s2_93538), t242206, t242207, t242208, (num(get(L2_93525, NM(807), SITE(158563))) * 0.53)); });
return ({ Obj* t242209 = object(3); copyInto(t242209, g_93539); t242209->put(NM(0), Value(({ Value t242210 = get(g_93539, NM(0), SITE(158564)); Jmax(num(t242210), (num(w_93524) - (num(w_93524) * s2_93538))); }))); t242209->put(NM(827), Value(1.0)); Value{t242209}; });
}
}
return ({ Obj* t242211 = object(2); copyInto(t242211, ({ Value t242214 = get(L2_93525, NM(5), SITE(158565)); Value t242215 = ({ Value t242212 = get(P14_93530, NM(0), SITE(158566)); add(t242212, Value((num(get(P14_93530, NM(32), SITE(158567))) / 2.0))); }); Value t242216 = ({ Value t242213 = get(P14_93530, NM(33), SITE(158568)); add(t242213, get(P14_93530, NM(103), SITE(158569))); }); double t242217 = (num(w_93524) / 2.0); f17706(t242214, t242215, t242216, t242217, (num(get(L2_93525, NM(807), SITE(158570))) - 16.0)); })); t242211->put(NM(827), Value(1.0)); Value{t242211}; });
}
// function 152730
Value w17719(const Call& c) { (void)c;   const Value q2_93636 = c.fn->held_()[0]; const Value c2_93639 = c.fn->held_()[1];  Value p2_93653 = c[0]; 
return ({ const Value t242621 = q2_93636; ({ const Value t242622[] = {p2_93653, c2_93639}; invoke(t242621, NM(766), SITE(158981), t242622, uint32_t(2)); }); });
}
// function 153275
Value w17804(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_94001 = c.fn->held_()[0];   
return Value((num(till2_94001) - num(get(self, NM(89), SITE(159455)))));
}
// grip 153568
Value w17848(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94159 = c[0]; Value a2_94160 = c[1]; 
if (((({ double t243786 = (num(get(a2_94160, NM(33), SITE(159810))) - 0.156); (t243786 > G.TOP10_4841); }) || ({ Value t243787 = get(a2_94160, NM(0), SITE(159811)); less(t243787, Value((G.TIN5_4840 - 0.1)), 0); })) || ({ Value t243788 = get(a2_94160, NM(0), SITE(159812)); less(t243788, Value((G.TIN5_4840 + 0.1)), 1); }))) {
(void)({ const Value t243789 = self; ({ const Value t243790[] = {p_94159, a2_94160}; invoke(t243789, NM(1424), SITE(159813), t243790, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_94160, NM(98), SITE(159814)))), TX(1608))) {
{
(void)({ const Value t243791 = get(p_94159, NM(0), SITE(159815)); invoke(t243791, NM(54), SITE(159816), nullptr, uint32_t(0)); });
(void)({ const Value t243792 = get(p_94159, NM(0), SITE(159817)); invoke(t243792, NM(148), SITE(159818), nullptr, uint32_t(0)); });
(void)({ const Value t243793 = get(p_94159, NM(0), SITE(159819)); ({ const Value t243794[] = {Value((-1.0)), Value((G.TOP10_4841 + 0.004)), Value(4.0), Value(1.0)}; invoke(t243793, NM(391), SITE(159820), t243794, uint32_t(4)); }); });
(void)({ const Value t243795 = get(p_94159, NM(0), SITE(159821)); invoke(t243795, NM(414), SITE(159822), nullptr, uint32_t(0)); });
(void)({ const Value t243796 = self; ({ const Value t243797[] = {p_94159, a2_94160}; invoke(t243796, NM(1424), SITE(159823), t243797, uint32_t(2)); }); });
(void)({ const Value t243798 = get(p_94159, NM(0), SITE(159824)); invoke(t243798, NM(61), SITE(159825), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 154414
Value w17962(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94649 = c[0]; 
return ({ const Value t244939[] = {p3_94649, made(SHAPE(787), {TX(2505)})}; call(G.mug_3738, undefined, t244939, uint32_t(2)); });
}
// back 155461
Value w18150(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(623), SITE(161071)), NM(84), SITE(161072)))) {
{
(void)({ const Value t246257 = get(self, NM(623), SITE(161073)); invoke(t246257, NM(811), SITE(161074), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(({ const bool t246259 = !truthy(get(self, NM(283), SITE(161075))); !t246259 ? Value(t246259) : ({ const Value t246258 = get(self, NM(3757), SITE(161076)); invoke(t246258, NM(3761), SITE(161077), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_95096 = ({ const Value t246260 = get(self, NM(435), SITE(161078)); ({ const Value t246261[] = {TX(15909)}; invoke(t246260, NM(2232), SITE(161079), t246261, uint32_t(1)); }); });
(void)({ Value t246263; t246263 = ({ const Value t246264 = b_95096; if (t246264.none()) goto L246262; invoke(t246264, NM(3759), SITE(161080), nullptr, uint32_t(0)); }); L246262: t246263; });
return Value(!!truthy(b_95096));
}
// function 155921
Value w18275(const Call& c) { (void)c;     Value p_95374 = c[0]; Value k_95375 = c[1]; 
return (truthy(p_95374) ? listed({Value(((2.0 * num(k_95375)) + 2.0))}) : Value(array()));
}
// function 156081
Value w18313(const Call& c) { (void)c;   const Value c2_95435 = c.fn->held_()[0];  Value b_95436 = c[0]; 
return Value(({ Value t247532 = get(b_95436, NM(302), SITE(162445)); equal(t247532, get(c2_95435, NM(302), SITE(162446))); }));
}
// showBuild 156990
Value w18421(const Call& c) { Globals& G = *now_; (void)c;     Value dt_95528 = c[0]; 
Value q2_95529 = ((equal(get(G.S36_4958, NM(433), SITE(162967)), TX(2607)) && equal(get(G.S36_4958, NM(997), SITE(162968)), TX(2607))) ? ({ const Value t248111 = G.tour_5121; invoke(t248111, NM(1533), SITE(162963), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_4958, NM(433), SITE(162965)), TX(15)) && equal(get(G.S36_4958, NM(997), SITE(162966)), TX(15))) ? ({ const Value t248112 = G.strip3_4950; invoke(t248112, NM(1533), SITE(162964), nullptr, uint32_t(0)); }) : null)); Value r_95530 = ({ const Value t248113 = G.wait3_5059; ({ const Value t248114[] = {q2_95529, dt_95528}; invoke(t248113, NM(512), SITE(162969), t248114, uint32_t(2)); }); }); Value B8_95531 = G.build32_5060;
if (truthy(get(r_95530, NM(1591), SITE(162970)))) {
{
(void)({ const Value t248115 = G.wait3_5059; ({ const Value t248116[] = {TX(16230)}; invoke(t248115, NM(944), SITE(162971), t248116, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t248120 = ({ Value t248118; t248118 = ({ const Value t248119 = q2_95529; if (t248119.none()) goto L248117; get(t248119, NM(2353), SITE(162972)); }); L248117: t248118; }); truthy(t248120) ? t248120 : get(r_95530, NM(1591), SITE(162973)); }))) {
{
(void)({ const Value t248121 = G.tour_5121; ({ const Value t248122[] = {Value(false)}; invoke(t248121, NM(852), SITE(162974), t248122, uint32_t(1)); }); });
(void)({ const Value t248123 = TX(26); set(G.tour_5121, NM(3275), t248123, SITE(162975)); t248123; });
(void)f5411();
}
}
Value k_95532 = (truthy(get(r_95530, NM(900), SITE(162978))) ? add(({ const Value t248124 = Value((num(get(r_95530, NM(88), SITE(162976))) * 100.0)); ({ const Value t248125[] = {Value(1.0)}; invoke(t248124, NM(81), SITE(162977), t248125, uint32_t(1)); }); }), TX(4424)) : TX(26)); Value cls_95533 = (truthy(get(r_95530, NM(1012), SITE(162980))) ? (truthy(get(r_95530, NM(2353), SITE(162979))) ? TX(16231) : TX(2934)) : TX(26));
if (truthy(({ const bool t248127 = ({ Value t248126 = get(B8_95531, NM(60), SITE(162981)); !equal(t248126, get(r_95530, NM(60), SITE(162982))); }); !t248127 ? Value(t248127) : get(r_95530, NM(60), SITE(162983)); }))) {
(void)({ Value t248130 = get(get(B8_95531, NM(435), SITE(162986)), NM(3295), SITE(162987)); ({ const Value t248129 = ({ const Value t248128 = get(r_95530, NM(60), SITE(162984)); set(B8_95531, NM(60), t248128, SITE(162985)); t248128; }); set(t248130, NM(2172), t248129, SITE(162988)); t248129; }); });
}
if (!equal(get(B8_95531, NM(88), SITE(162989)), k_95532)) {
{
(void)({ const Value t248131 = k_95532; set(B8_95531, NM(88), t248131, SITE(162990)); t248131; });
if (truthy(k_95532)) {
(void)({ const Value t248132 = get(get(B8_95531, NM(435), SITE(162991)), NM(46), SITE(162992)); ({ const Value t248133[] = {TX(16232), k_95532}; invoke(t248132, NM(47), SITE(162993), t248133, uint32_t(2)); }); });
}
for (Walk t248134(listed({TX(4469), TX(4470)})); t248134.next();) { Value e_95534 = t248134.now();
{
Value b_95535 = ({ const Value t248135[] = {e_95534}; call(G.__4931, undefined, t248135, uint32_t(1)); });
if (truthy(k_95532)) {
{
(void)({ const double t248136 = 1.0; set(get(b_95535, NM(2224), SITE(162994)), NM(673), Value(t248136), SITE(162995)); t248136; });
(void)({ const Value t248137 = get(b_95535, NM(46), SITE(162996)); ({ const Value t248138[] = {TX(16232), k_95532}; invoke(t248137, NM(47), SITE(162997), t248138, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_95535, NM(2224), SITE(162998)), NM(673));
}
}
}
}
}
if (!equal(get(B8_95531, NM(1925), SITE(162999)), cls_95533)) {
{
(void)({ Value t248141 = get(B8_95531, NM(435), SITE(163001)); ({ const Value t248140 = ({ const Value t248139 = cls_95533; set(B8_95531, NM(1925), t248139, SITE(163000)); t248139; }); set(t248141, NM(2209), t248140, SITE(163002)); t248140; }); });
(void)({ const Value t248142 = get(G.body2_4932, NM(43), SITE(163003)); ({ const Value t248143[] = {TX(16233), Value(!!truthy(cls_95533))}; invoke(t248142, NM(44), SITE(163004), t248143, uint32_t(2)); }); });
}
}
if (truthy(cls_95533)) {
(void)({ const Value t248144[] = {get(B8_95531, NM(435), SITE(163005))}; call(G.atLine_5057, undefined, t248144, uint32_t(1)); });
}
return undefined;
}
// alive 157781
Value w18590(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t248990; t248990 = ({ const Value t248991 = get(G.host3_4939, NM(3374), SITE(163813)); if (t248991.none()) goto L248989; get(t248991, NM(633), SITE(163814)); }); L248989: t248990; }), TX(13484)));
}
// spoken 158023
Value w18661(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95755 = c[0]; 
for (Walk t249210(G.KEYS3_5147); t249210.next();) { const Value t249211 = listOf(t249210.now()); Value q2_95756 = element(t249211, 0.0); Value a2_95757 = element(t249211, 1.0); Value w_95758 = element(t249211, 2.0); Value t249212 = element(t249211, 3.0); if (t249212.undef()) t249212 = TX(26); Value z_95759 = t249212;
if (truthy(({ const Value t249213 = q2_95756; ({ const Value t249214[] = {s2_95755}; invoke(t249213, NM(357), SITE(163971), t249214, uint32_t(1)); }); }))) {
{
Value n3_95760 = ({ const Value t249215 = G.pad_5144; ({ const Value t249216[] = {element(({ const Value t249217[] = {element(get(G.pad_5144, NM(41), SITE(163972)), a2_95757)}; call(G.codes_4100, undefined, t249217, uint32_t(1)); }), 0.0)}; invoke(t249215, NM(18), SITE(163973), t249216, uint32_t(1)); }); });
return (truthy(n3_95760) ? ({ const Value t249218 = s2_95755; ({ const Value t249219[] = {q2_95756, add(add(w_95758, n3_95760), z_95759)}; invoke(t249218, NM(1653), SITE(163974), t249219, uint32_t(2)); }); }) : s2_95755);
}
}
}
return s2_95755;
}
// function 158625
Value w18680(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249334 = G.tour_5121; invoke(t249334, NM(622), SITE(164128), nullptr, uint32_t(0)); });
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)w41, "figure.js:151 function"},
{(const void*)w73, "figure.js:192 cone"},
{(const void*)f217, "leafwork.js:18 keep4"},
{(const void*)w292, "germanyview.js:107 function"},
{(const void*)w376, "germanyland.js:138 function"},
{(const void*)w466, "road.js:42 function"},
{(const void*)w475, "road.js:49 function"},
{(const void*)f487, "road.js:165 seek"},
{(const void*)f598, "fauna.js:101 limb2"},
{(const void*)f609, "fauna.js:159 at11"},
{(const void*)w614, "fauna.js:182 function"},
{(const void*)w771, "roadstop.js:72 function"},
{(const void*)f775, "roadstop.js:189 tint4"}, {(const void*)w775, "roadstop.js:189 tint4"},
{(const void*)w804, "restplace.js:44 function"},
{(const void*)w1046, "stationwild.js:18 function"},
{(const void*)g1184, "stationrest.js:45 each"}, {(const void*)w1184, "stationrest.js:45 each"},
{(const void*)g1191, "stationrest.js:49 function"}, {(const void*)w1191, "stationrest.js:49 function"},
{(const void*)g1194, "stationrest.js:51 function"}, {(const void*)w1194, "stationrest.js:51 function"},
{(const void*)w1347, "stationmoon.js:20 function"},
{(const void*)w1450, "africabeasts.js:109 function"},
{(const void*)f1546, "carart.js:1288 dir"},
{(const void*)f1719, "roadpaint.js:62 midOf"},
{(const void*)w1839, "weatherview.js:22 function"},
{(const void*)f1847, "light.js:103 col"},
{(const void*)f2001, "roadview.js:483 looks"}, {(const void*)w2001, "roadview.js:483 looks"},
{(const void*)f2034, "roadview.js:562 tall"},
{(const void*)f2080, "roadview.js:641 dim6"},
{(const void*)f2104, "roadview.js:149 PX"}, {(const void*)w2104, "roadview.js:149 PX"},
{(const void*)w2212, "roadview.js:720 tone"},
{(const void*)w2246, "mould.js:24 function"},
{(const void*)f2373, "asiaview.js:394 r"}, {(const void*)w2373, "asiaview.js:394 r"},
{(const void*)w2374, "asiaview.js:394 function"},
{(const void*)f2438, "japantokyo.js:70 redtower"},
{(const void*)w2447, "japantokyo.js:94 function"},
{(const void*)f3108, "fans.js:13 P14"},
{(const void*)w3190, "alpsvillage.js:35 function"},
{(const void*)f3302, "nevadaland.js:86 dim6"},
{(const void*)f3363, "nevadacanyon.js:34 wall4"},
{(const void*)f3408, "africahouses.js:16 q2"},
{(const void*)f3458, "africaview.js:110 path4"},
{(const void*)f3487, "stalls.js:45 hung"},
{(const void*)f3561, "asiaplaces.js:137 citystreet"},
{(const void*)f3562, "asiaplaces.js:139 r"}, {(const void*)w3562, "asiaplaces.js:139 r"},
{(const void*)w3648, "floridaview.js:302 function"},
{(const void*)w3665, "floridaview.js:323 function"},
{(const void*)w3792, "japansights.js:90 function"},
{(const void*)f3807, "japanroad.js:14 farwall"},
{(const void*)w3835, "skin.js:13 rear"},
{(const void*)f3862, "skin.js:26 add9"},
{(const void*)w3866, "skin.js:28 function"},
{(const void*)w3874, "skin.js:37 function"},
{(const void*)w3890, "solid.js:11 function"},
{(const void*)f3899, "solid.js:21 plain8"},
{(const void*)w3907, "solid.js:25 shape9"},
{(const void*)w3945, "solid.js:60 function"},
{(const void*)w3987, "solid.js:76 function"},
{(const void*)f3997, "solid.js:84 quad"},
{(const void*)w3999, "solid.js:85 function"},
{(const void*)w4019, "solid.js:111 function"},
{(const void*)w4024, "solid.js:115 function"},
{(const void*)w4145, "shopwrecks.js:30 function"},
{(const void*)w4189, "crash.js:143 function"},
{(const void*)f4257, "builder.js:62 fell"}, {(const void*)w4257, "builder.js:62 fell"},
{(const void*)f4259, "builder.js:64 amends"},
{(const void*)w4298, "builder.js:14 function"},
{(const void*)w4303, "builder.js:15 function"},
{(const void*)f4381, "career.js:185 makeCar"}, {(const void*)w4381, "career.js:185 makeCar"},
{(const void*)f4387, "career.js:236 on13"},
{(const void*)w4515, "career.js:732 function"},
{(const void*)f4518, "career.js:739 x"},
{(const void*)w4733, "shopunder.js:49 at"},
{(const void*)w4736, "shopollie.js:20 function"},
{(const void*)f4771, "shopollie.js:88 garden2"},
{(const void*)w4786, "shopollie.js:129 function"},
{(const void*)w4879, "shophome.js:56 function"},
{(const void*)w4914, "shophome.js:72 function"},
{(const void*)w4919, "shophome.js:110 function"},
{(const void*)w5014, "shopshed.js:216 view"},
{(const void*)w5017, "shopshed.js:219 function"},
{(const void*)f5071, "shopshed.js:268 push"},
{(const void*)w5098, "shopshed.js:294 view"},
{(const void*)w5151, "shopacts.js:39 function"},
{(const void*)f5211, "shopacts.js:128 patch3"}, {(const void*)w5211, "shopacts.js:128 patch3"},
{(const void*)w5216, "shopacts.js:139 at"},
{(const void*)w5228, "shopacts.js:162 function"},
{(const void*)f5283, "shopdeal.js:95 sold"},
{(const void*)w5298, "shopdeal.js:115 function"},
{(const void*)w5542, "motion.js:40 reset"},
{(const void*)w5546, "motion.js:72 both"},
{(const void*)w5731, "dials2.js:97 max"},
{(const void*)w5791, "dials2.js:260 back"},
{(const void*)w5825, "dials2.js:344 live"},
{(const void*)w5834, "dials2.js:365 function"},
{(const void*)f5883, "dials.js:30 W6"},
{(const void*)w5890, "dials.js:56 dots"},
{(const void*)w6076, "dials.js:392 live"},
{(const void*)f6114, "dials.js:475 put5"},
{(const void*)w6134, "form.js:40 rect"},
{(const void*)w6223, "figure.js:77 shove"},
{(const void*)w6224, "figure.js:78 tug"},
{(const void*)w6278, "figure.js:133 steady"},
{(const void*)w6284, "lineup.js:5 clamp4"},
{(const void*)w6292, "lineup.js:30 hold"},
{(const void*)f6479, "germanydom.js:42 at11"},
{(const void*)w6539, "alpsview.js:44 function"},
{(const void*)w6609, "alpsview.js:148 skiers"},
{(const void*)w6626, "alpsview.js:165 camp"},
{(const void*)w6720, "germanyland.js:10 port"},
{(const void*)w6788, "germanyland.js:160 function"},
{(const void*)w6803, "germanyregions.js:8 species"},
{(const void*)w6831, "germanylittles.js:22 pigeons"},
{(const void*)w6902, "europe.js:39 species"},
{(const void*)w6932, "roadcars.js:10 function"},
{(const void*)w6996, "roadfast.js:10 fresh"},
{(const void*)w7056, "roadclose.js:44 roomy"},
{(const void*)w7136, "roadhand.js:62 late"},
{(const void*)w7181, "traffic.js:89 third"},
{(const void*)f7202, "fauna.js:13 f3"},
{(const void*)w7363, "roadstop.js:11 hx3"},
{(const void*)w7433, "restplace.js:15 function"},
{(const void*)g7504, "stationplays.js:71 function"}, {(const void*)w7504, "stationplays.js:71 function"},
{(const void*)w7951, "carvents.js:42 function"},
{(const void*)w7962, "carart.js:1212 make3"},
{(const void*)f7990, "carart.js:1321 f3"},
{(const void*)f8076, "roadage.js:92 lanes2"},
{(const void*)w8115, "roadage.js:156 bumps"},
{(const void*)w8122, "roadpaint.js:8 path2"},
{(const void*)w8149, "cloudpaint.js:86 cu"},
{(const void*)w8229, "weather.js:33 film"},
{(const void*)w8232, "weather.js:40 constructor"},
{(const void*)w8321, "wild.js:115 herd"},
{(const void*)w8419, "light.js:17 lab"},
{(const void*)w8478, "roadview.js:78 stage"},
{(const void*)w8660, "stop.js:13 box"},
{(const void*)f8673, "asiaview.js:11 X"}, {(const void*)w8673, "asiaview.js:11 X"},
{(const void*)w8711, "asiaview.js:53 bamboo"},
{(const void*)w8785, "asiaview.js:309 function"},
{(const void*)w8859, "japankit.js:16 newyear"},
{(const void*)w8958, "japantokyo.js:152 function"},
{(const void*)w8977, "backs.js:4 own5"},
{(const void*)w9019, "moonlock.js:12 row3"},
{(const void*)w9047, "moonplace.js:28 hallAt"},
{(const void*)w9112, "moontown.js:9 charOf"},
{(const void*)w9131, "moontown.js:39 market"},
{(const void*)w9160, "moontown.js:66 shed"},
{(const void*)w9248, "mooncity.js:123 look"},
{(const void*)f9343, "moonstation.js:66 H5"}, {(const void*)w9343, "moonstation.js:66 H5"},
{(const void*)w9384, "dreamview.js:105 deepdish"},
{(const void*)w9409, "dreamview.js:136 hopper"},
{(const void*)w9563, "moon.js:79 function"},
{(const void*)f9611, "moon.js:118 mine4"},
{(const void*)w9647, "moon.js:143 function"},
{(const void*)f9697, "moon.js:155 at11"}, {(const void*)w9697, "moon.js:155 at11"},
{(const void*)w9783, "form3.js:87 hull3"},
{(const void*)f9890, "scene.js:71 stopAt"},
{(const void*)w9960, "scene.js:135 P14"},
{(const void*)w10031, "scene.js:220 throws"},
{(const void*)w10083, "moonview.js:59 far"},
{(const void*)w10125, "alpssights.js:4 river3"},
{(const void*)w10439, "nevadaview.js:39 function"},
{(const void*)w10538, "nevadaview.js:293 function"},
{(const void*)w10635, "nevadaregions.js:6 dusk2"},
{(const void*)w10680, "nevadasights.js:6 kit3"},
{(const void*)w10693, "nevadasights.js:21 liner"},
{(const void*)w10703, "nevadasights.js:29 function"},
{(const void*)w10755, "nevadasights.js:92 speedboats"},
{(const void*)w10768, "nevadasights.js:108 skihill"},
{(const void*)w10827, "nevadalittles.js:11 shore3"},
{(const void*)w10894, "nevadalittles.js:96 hoops"},
{(const void*)w10901, "nevadalittles.js:103 boatramp"},
{(const void*)w10906, "nevadalittles.js:109 oldwreck"},
{(const void*)w11198, "africalittles.js:63 busstop"},
{(const void*)w11227, "africalittles.js:88 safaristop"},
{(const void*)w11392, "africamarket.js:23 function"},
{(const void*)w11407, "africamarket.js:33 function"},
{(const void*)w11536, "asiaplaces.js:239 tapper"},
{(const void*)w11613, "africaplaces.js:158 squarefire"},
{(const void*)w11705, "africa.js:57 dry"},
{(const void*)w11834, "asia.js:35 ground"},
{(const void*)w11847, "asia.js:76 species"},
{(const void*)w11893, "floridaview.js:31 sawgrass"},
{(const void*)w11974, "floridaview.js:220 parasol2"},
{(const void*)w12083, "floridaplaces.js:42 levOf"},
{(const void*)w12146, "floridaplaces.js:206 function"},
{(const void*)f12189, "floridaplaces.js:240 t"},
{(const void*)w12207, "floridaplaces.js:260 manateesign"},
{(const void*)w12248, "floridacity.js:23 back2"},
{(const void*)w12304, "florida.js:67 species"},
{(const void*)w12350, "japantowns.js:7 lattice2"},
{(const void*)f12373, "japansights.js:26 pick7"},
{(const void*)w12564, "japanlittles.js:120 squiddry"},
{(const void*)w12613, "japancars.js:40 function"},
{(const void*)w12630, "japan.js:5 function"},
{(const void*)w12752, "traffic.js:14 sec"},
{(const void*)w12763, "traffic.js:38 pipe2"},
{(const void*)w12778, "traffic.js:88 nose"},
{(const void*)w12785, "traffic.js:101 back"},
{(const void*)w12816, "traffic.js:172 lid"},
{(const void*)w12975, "traffic.js:445 stacks"},
{(const void*)w12979, "traffic.js:463 first"},
{(const void*)w12988, "traffic.js:469 back"},
{(const void*)w13053, "traffic.js:587 mooncar"},
{(const void*)w13059, "traffic.js:600 back"},
{(const void*)w13093, "traffic.js:645 nose"},
{(const void*)w13102, "traffic.js:654 nose"},
{(const void*)w13136, "eight.js:12 function"},
{(const void*)w13158, "eight.js:184 front"},
{(const void*)f13228, "young.js:17 h4"},
{(const void*)w13243, "young.js:34 function"},
{(const void*)w13292, "young.js:499 rear"},
{(const void*)w13452, "icons.js:454 rear"},
{(const void*)f13524, "cars3.js:398 p"},
{(const void*)w13527, "cars3.js:440 bonnet"},
{(const void*)w13567, "cars2.js:373 bonnet"},
{(const void*)w13592, "groupc.js:141 draw"},
{(const void*)w13644, "hoods.js:74 draw"},
{(const void*)w13803, "view.js:47 function"},
{(const void*)w13856, "clocks.js:7 function"},
{(const void*)w13870, "clocks.js:26 S14"},
{(const void*)w14018, "young.js:15 door"},
{(const void*)w14071, "icons.js:22 door"},
{(const void*)w14188, "shopthings.js:1 caliper"},
{(const void*)w14195, "shopthings.js:1 dog"},
{(const void*)w14213, "shopthings.js:1 lying"},
{(const void*)w14345, "shopwrecks.js:6 hex9"},
{(const void*)w14451, "scene.js:178 hold"},
{(const void*)w14486, "scene.js:330 crashStep"},
{(const void*)w14595, "crash.js:43 speed"},
{(const void*)f14675, "strip.js:53 gate3"},
{(const void*)w14700, "order.js:15 function"},
{(const void*)g14880, "crowd.js:280 sound"}, {(const void*)w14880, "crowd.js:280 sound"},
{(const void*)w14910, "surroundlife.js:22 function"},
{(const void*)w14949, "surroundlife.js:63 function"},
{(const void*)w15005, "surroundlife.js:121 function"},
{(const void*)w15098, "surroundlife.js:208 function"},
{(const void*)w15174, "surround.js:89 function"},
{(const void*)w15229, "surround.js:147 function"},
{(const void*)w15317, "surround.js:247 thunder"},
{(const void*)w15321, "surround.js:252 function"},
{(const void*)w15322, "surround.js:253 ring5"},
{(const void*)w15333, "surround.js:278 drone"},
{(const void*)w15403, "station.js:142 function"},
{(const void*)w15540, "announcer.js:85 function"},
{(const void*)w15561, "stage.js:58 boots"},
{(const void*)w15740, "tour.js:155 car"},
{(const void*)f15809, "rumble.js:17 on13"},
{(const void*)w15876, "career.js:202 sprayPrice"},
{(const void*)w15883, "career.js:222 trapOf"},
{(const void*)w15922, "career.js:295 advert"},
{(const void*)w15991, "career.js:455 ok"},
{(const void*)w16014, "career.js:461 text"},
{(const void*)w16126, "career.js:594 fits"},
{(const void*)w16236, "career.js:915 function"},
{(const void*)w16237, "career.js:915 function"},
{(const void*)w16240, "career.js:916 function"},
{(const void*)w16391, "shoprudy.js:59 lampOf2"},
{(const void*)w16421, "shoprudy.js:71 function"},
{(const void*)w16608, "shopollie.js:104 function"},
{(const void*)w16638, "shopollie.js:125 function"},
{(const void*)w16685, "shopollie.js:184 function"},
{(const void*)w16747, "shopdrive.js:4 rng4"},
{(const void*)w16750, "shopdrive.js:6 function"},
{(const void*)w16918, "shophome.js:146 function"},
{(const void*)w16977, "shopshed.js:80 plan"},
{(const void*)w17028, "shopshed.js:150 lying4"},
{(const void*)w17078, "shopacts.js:169 function"},
{(const void*)w17177, "shoplife.js:41 at"},
{(const void*)w17228, "shoplife.js:70 function"},
{(const void*)w17272, "shopsound.js:30 new_"},
{(const void*)w17392, "shop.js:107 function"},
{(const void*)w17477, "shopdeal.js:53 props"},
{(const void*)w17496, "shopdeal.js:83 function"},
{(const void*)w17599, "firstplaces.js:61 cam"},
{(const void*)w17622, "firstplaces.js:103 end"},
{(const void*)w17630, "firstplaces.js:117 function"},
{(const void*)w17689, "firstevening.js:52 sleep"},
{(const void*)w17700, "firstevening.js:75 turning"},
{(const void*)w17705, "firstevening.js:86 goal"},
{(const void*)w17719, "firstevening.js:126 function"},
{(const void*)w17804, "tin.js:50 function"},
{(const void*)w17848, "tin.js:115 grip"},
{(const void*)w17962, "weekcard.js:99 function"},
{(const void*)w18150, "careerview.js:80 back"},
{(const void*)w18275, "careerview.js:235 function"},
{(const void*)w18313, "main.js:50 function"},
{(const void*)w18421, "main.js:244 showBuild"},
{(const void*)w18590, "main.js:407 alive"},
{(const void*)w18661, "main.js:440 spoken"},
{(const void*)w18680, "main.js:569 function"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
