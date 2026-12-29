#include "game.hpp"
// scatter 7908
Value f58(Value here3_6862, Value space2_6863) { if (missing(space2_6863)) space2_6863 = Value(0.0); 
double damp_6865 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t535 = get(here3_6862, NM(169), SITE(448)); !t535.none() ? t535 : Value(50000.0); })))))); double veil4_6866 = Jmax(0.0, Jmin(1.0, num(({ const Value t536 = get(here3_6862, NM(170), SITE(449)); truthy(t536) ? t536 : Value(0.0); })))); double cloud_6867 = f59(({ const Value t537 = get(here3_6862, NM(171), SITE(450)); truthy(t537) ? t537 : Value(0.0); }), 0.15, 0.75); double wet6_6868 = f59(({ const Value t538 = get(here3_6862, NM(83), SITE(451)); truthy(t538) ? t538 : Value(0.0); }), 0.0, 0.25); double a2_6869 = (1.0 - num(space2_6863));
return made(SHAPE(13), {Value((truthy(space2_6863) ? 0.01 : (0.038 + (a2_6869 * (((((0.05 * damp_6865) + (0.035 * veil4_6866)) + (0.06 * cloud_6867)) + (0.03 * wet6_6868)) + (0.04 * Jmin(1.0, num(({ const Value t539 = get(here3_6862, NM(175), SITE(452)); truthy(t539) ? t539 : Value(0.0); }))))))))), Value((truthy(space2_6863) ? 0.02 : 0.14)), Value((1.0 - (a2_6869 * Jmin(0.55, (((0.22 * damp_6865) + (0.16 * veil4_6866)) + (0.2 * cloud_6867))))))});
}
// function 8205
Value w86(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_7082 = num(c.fn->held_()[0]); Box* y02_6994 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_6990 = c.fn->held_()[2];  Value p_7090 = c[0]; 
return (truthy(({ Value t845 = element(p_7090, 0.0); f78(t845, element(p_7090, 1.0), y02_6994, leafy_6990); })) ? p_7090 : listed({({ const Value t843[] = {element(p_7090, 0.0), Value(mid6_7082), Value(0.12)}; call(G.mix_26, undefined, t843, uint32_t(3)); }), Value(({ Value t844 = y02_6994->v; Jmax(num(t844), num(element(p_7090, 1.0))); }))}));
}
// function 17410
Value w391(const Call& c) { (void)c;     Value R3_9231 = c[0]; 
return Value((truthy(get(R3_9231, NM(439), SITE(3227))) ? 1.0 : 0.0));
}
// follow 19969
Value f465(Value T4_9789, Value o_9790, Value dt_9791) { Globals& G = *now_; 
Value p_9792 = ({ const Value t6243[] = {o_9790}; call(G.partsOf_663, undefined, t6243, uint32_t(1)); }); double y_9793 = (-(num(({ const Value t6244 = get(T4_9789, NM(30), SITE(4203)); ({ const Value t6245[] = {get(o_9790, NM(64), SITE(4204)), get(o_9790, NM(6), SITE(4205)), get(o_9790, NM(96), SITE(4206))}; invoke(t6244, NM(88), SITE(4207), t6245, uint32_t(3)); }); })) - 30.0));
(void)({ Value t6254 = ({ const Value t6247 = o_9790; Value t6246 = get(t6247, NM(582), SITE(4208)); if (!truthy(t6246)) { t6246 = Value(object()); set(t6247, NM(582), t6246, SITE(4209)); } t6246; }); Value t6255 = get(o_9790, NM(64), SITE(4210)); Value t6256 = get(o_9790, NM(96), SITE(4211)); double t6257 = (0.28 * num((truthy(p_9792) ? get(element(p_9792, 0.0), NM(11), SITE(4212)) : get(o_9790, NM(11), SITE(4213))))); Value t6258 = ({ const Value t6248 = G.TWO_661; ({ const Value t6249[] = {get(o_9790, NM(117), SITE(4214))}; invoke(t6248, NM(10), SITE(4215), t6249, uint32_t(1)); }); }); f464(t6254, t6255, Value(y_9793), t6256, t6257, dt_9791, 0.0, Value(0.0), t6258, ({ const Value t6253 = ({ Value t6251; t6251 = ({ const Value t6252 = p_9792; if (t6252.none()) goto L6250; element(t6252, 1.0); }); L6250: t6251; }); truthy(t6253) ? t6253 : null; })); });
return get(o_9790, NM(582), SITE(4216));
}
// gascan 22940
Value w539(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4]; const Value c2_10194 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6];   
(void)({ double t7425 = (num(x_10205) - 0.14); double t7426 = (num(y_10206) - 0.34); f515(Value(t7425), Value(t7426), 0.3, 0.3, ({ const Value t7424[] = {TX(353)}; call(tint4_10197, undefined, t7424, uint32_t(1)); }), undefined, area5_10200); });
(void)f516(listed({listed({Value((num(x_10205) - 0.06)), Value((num(y_10206) - 0.04))}), listed({add(x_10205, Value(0.04)), Value((num(y_10206) - 0.04))})}), 0.03, undefined, line8_10198, c2_10194, w_10195);
return undefined;
}
// handfan 23039
Value w566(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value it_10207 = c.fn->held_()[3];   
(void)({ const Value t7525[] = {listed({listed({x_10205, y_10206}), listed({add(x_10205, Value(0.2)), add(y_10206, Value(0.14))}), listed({add(x_10205, Value(0.06)), add(y_10206, Value(0.24))}), listed({Value((num(x_10205) - 0.06)), add(y_10206, Value(0.2))})}), it_10207}; call(area5_10200, undefined, t7525, uint32_t(2)); });
return undefined;
}
// flute 23111
Value w584(const Call& c) { (void)c;   const Value S37_10202 = c.fn->held_()[0]; const Value tint4_10197 = c.fn->held_()[1]; const Value line8_10198 = c.fn->held_()[2]; const Value c2_10194 = c.fn->held_()[3]; const Value w_10195 = c.fn->held_()[4];   
return ({ Value t7621 = listed({listed({add(element(S37_10202, 0.0), Value(0.13)), add(element(S37_10202, 1.0), Value(0.17))}), listed({add(element(S37_10202, 0.0), Value(0.55)), add(element(S37_10202, 1.0), Value(0.02))})}); f516(t7621, 0.025, ({ const Value t7620[] = {TX(406)}; call(tint4_10197, undefined, t7620, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
}
// jerry 23199
Value w607(const Call& c) { (void)c;   const Value S37_10202 = c.fn->held_()[0]; const Value tint4_10197 = c.fn->held_()[1]; const Value area5_10200 = c.fn->held_()[2];   
(void)({ double t7737 = (num(element(S37_10202, 0.0)) - 0.16); Value t7738 = add(element(S37_10202, 1.0), Value(0.33)); f515(Value(t7737), t7738, 0.36, 0.36, ({ const Value t7736[] = {TX(428)}; call(tint4_10197, undefined, t7736, uint32_t(1)); }), undefined, area5_10200); });
return undefined;
}
// function 24645
Value w650(const Call& c) { (void)c;   const Value o_10644 = c.fn->held_()[0];  Value v_10728 = c[0]; 
return ({ const Value t9729 = o_10644; ({ const Value t9730[] = {v_10728}; invoke(t9729, NM(263), SITE(6352), t9730, uint32_t(1)); }); });
}
// function 25601
Value w684(const Call& c) { (void)c;   Box* c2_10952 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_10964 = c.fn->held_()[1]; Box* A3_10976 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_10957 = c.fn->held_()[3]; const Value f3_11001 = c.fn->held_()[4];  Value g_11002 = c[0]; 
Value k_11003 = c2_10952->v;
(void)(A3_10976->v = (equal(g_11002, c2_10952->v) ? al_10964 : Value(1.0)));
(void)(c2_10952->v = g_11002);
(void)({ const Value t10710 = K_10957; ({ const Value t10711[] = {g_11002}; invoke(t10710, NM(81), SITE(6825), t10711, uint32_t(1)); }); });
(void)call(f3_11001, undefined, nullptr, uint32_t(0));
(void)(c2_10952->v = k_11003);
(void)({ const Value t10712 = K_10957; ({ const Value t10713[] = {k_11003}; invoke(t10712, NM(81), SITE(6826), t10713, uint32_t(1)); }); });
return undefined;
}
// function 26291
Value w706(const Call& c) { (void)c;     Value q2_11219 = c[0]; Value i_11220 = c[1]; 
return (equal(i_11220, Value(2.0)) ? f700(q2_11219, false) : q2_11219);
}
// function 27248
Value w749(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_11369 = c.fn->held_()[0]; const Value p_11374 = c.fn->held_()[1]; const Value css11_11371 = c.fn->held_()[2]; const Value I2_11386 = c.fn->held_()[3]; const Value T4_11364 = c.fn->held_()[4]; const Value n3_11376 = c.fn->held_()[5];   
Value V3_11509 = ({ const Value t12184[] = {add(get(G.IN_911, NM(336), SITE(7777)), Value(0.3))}; call(box10_11369, undefined, t12184, uint32_t(1)); });
for (Walk t12185(listed({Value((-0.62)), Value(0.62)})); t12185.next();) { Value e_11510 = t12185.now();
{
(void)({ const Value t12186 = V3_11509; ({ const Value t12187[] = {Value((num(add(get(p_11374, NM(809), SITE(7778)), e_11510)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f729(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t12186, NM(235), SITE(7779), t12187, uint32_t(5)); }); });
(void)({ const Value t12188 = V3_11509; ({ const Value t12189[] = {Value((num(add(get(p_11374, NM(809), SITE(7780)), e_11510)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f729(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t12188, NM(235), SITE(7781), t12189, uint32_t(6)); }); });
}
}
return undefined;
}
// function 28763
static Sleeper g867(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12082 = c[0]; 
const Value t13687 = listOf(({ const Value t13686[] = {S37_12082, listed({TX(662), TX(669), TX(16)}), Value(2.0)}; call(G.group_968, undefined, t13686, uint32_t(3)); })); Value a2_12083 = element(t13687, 0.0); Value b_12084 = element(t13687, 1.0);
(void)(co_await Each{({ const Value t13688 = S37_12082; ({ const Value t13689[] = {({ const Value t13690 = a2_12083; ({ const Value t13691[] = {add(get(S37_12082, NM(0), SITE(8672)), Value(0.5)), get(S37_12082, NM(88), SITE(8673))}; invoke(t13690, NM(898), SITE(8674), t13691, uint32_t(2)); }); }), ({ const Value t13692 = b_12084; ({ const Value t13693[] = {Value((num(get(S37_12082, NM(0), SITE(8675))) - 0.5)), get(S37_12082, NM(88), SITE(8676))}; invoke(t13692, NM(898), SITE(8677), t13693, uint32_t(2)); }); })}; invoke(t13688, NM(240), SITE(8678), t13689, uint32_t(2)); }); })});
(void)({ const double t13694 = (-1.0); set(a2_12083, NM(96), Value(t13694), SITE(8679)); t13694; });
(void)({ const double t13695 = 1.0; set(b_12084, NM(96), Value(t13695), SITE(8680)); t13695; });
(void)({ const Value t13696 = S37_12082; ({ const Value t13697[] = {TX(921), Value((-20.0)), a2_12083}; invoke(t13696, NM(882), SITE(8681), t13697, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13698 = S37_12082; ({ const Value t13699[] = {({ const Value t13700 = a2_12083; ({ const Value t13701[] = {TX(925), Value(1.0), made(SHAPE(98), {TX(692)})}; invoke(t13700, NM(902), SITE(8682), t13701, uint32_t(3)); }); }), ({ const Value t13702 = b_12084; ({ const Value t13703[] = {TX(925), Value(1.0), made(SHAPE(98), {TX(692)})}; invoke(t13702, NM(902), SITE(8683), t13703, uint32_t(3)); }); })}; invoke(t13698, NM(240), SITE(8684), t13699, uint32_t(2)); }); })});
{ double i_12085 = 0.0;
for (; (i_12085 < 4.0); (i_12085 = (i_12085 + 1.0))) {
{
(void)(co_await Each{({ const Value t13705 = S37_12082; ({ const Value t13706[] = {({ const Value t13707 = a2_12083; ({ const Value t13708[] = {(truthy(double(i32(i_12085) & i32(1.0))) ? TX(721) : TX(664)), ({ const Value t13709 = S37_12082; ({ const Value t13710[] = {Value(3.0), Value(6.0)}; invoke(t13709, NM(97), SITE(8685), t13710, uint32_t(2)); }); }), made(SHAPE(98), {TX(692)})}; invoke(t13707, NM(902), SITE(8686), t13708, uint32_t(3)); }); }), ({ const Value t13711 = b_12084; ({ const Value t13712[] = {(truthy(double(i32(i_12085) & i32(1.0))) ? TX(664) : TX(48)), ({ const Value t13713 = S37_12082; ({ const Value t13714[] = {Value(3.0), Value(6.0)}; invoke(t13713, NM(97), SITE(8687), t13714, uint32_t(2)); }); }), made(SHAPE(98), {TX(692)})}; invoke(t13711, NM(902), SITE(8688), t13712, uint32_t(3)); }); })}; invoke(t13705, NM(240), SITE(8689), t13706, uint32_t(2)); }); })});
if (truthy(({ const Value t13715 = S37_12082; ({ const Value t13716[] = {Value(0.4)}; invoke(t13715, NM(584), SITE(8690), t13716, uint32_t(1)); }); }))) {
(void)({ const Value t13717 = S37_12082; ({ const Value t13718[] = {TX(722), Value((-20.0)), a2_12083}; invoke(t13717, NM(882), SITE(8691), t13718, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t13719 = a2_12083; ({ const Value t13720[] = {TX(664), Value(3.0), made(SHAPE(98), {TX(692)})}; invoke(t13719, NM(902), SITE(8692), t13720, uint32_t(3)); }); })});
(void)({ const Value t13721 = S37_12082; ({ const Value t13722[] = {TX(926), Value((-20.0)), a2_12083}; invoke(t13721, NM(882), SITE(8693), t13722, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13723 = S37_12082; ({ const Value t13724[] = {({ const Value t13725 = a2_12083; ({ const Value t13726[] = {Value(1.0)}; invoke(t13725, NM(904), SITE(8694), t13726, uint32_t(1)); }); }), ({ const Value t13727 = b_12084; ({ const Value t13728[] = {Value((-1.0))}; invoke(t13727, NM(904), SITE(8695), t13728, uint32_t(1)); }); })}; invoke(t13723, NM(240), SITE(8696), t13724, uint32_t(2)); }); })});
co_return undefined;
}
Value w867(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g867(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28940
static Sleeper g905(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12151 = c.fn->held_()[0]; Box* i_12163 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t14104 = S37_12151; ({ const Value t14105[] = {Value((num(i_12163->v) * 4.0))}; invoke(t14104, NM(835), SITE(8950), t14105, uint32_t(1)); }); })});
Value b_12164 = ({ const Value t14106 = S37_12151; ({ const Value t14107[] = {TX(674), TX(32)}; invoke(t14106, NM(900), SITE(8951), t14107, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14108 = b_12164; ({ const Value t14109[] = {({ Value t14110 = add(get(S37_12151, NM(0), SITE(8952)), Value(2.2)); add(t14110, Value((num(i_12163->v) * 0.7))); }), get(S37_12151, NM(88), SITE(8953))}; invoke(t14108, NM(898), SITE(8954), t14109, uint32_t(2)); }); })});
(void)({ const double t14111 = (-1.0); set(b_12164, NM(96), Value(t14111), SITE(8955)); t14111; });
(void)(co_await Each{({ const Value t14112 = b_12164; ({ const Value t14113[] = {({ const Value t14114 = S37_12151; ({ const Value t14115[] = {TX(963), TX(964), TX(965), TX(966)}; invoke(t14114, NM(899), SITE(8956), t14115, uint32_t(4)); }); }), ({ const Value t14116 = S37_12151; ({ const Value t14117[] = {Value(22.0), Value(34.0)}; invoke(t14116, NM(97), SITE(8957), t14117, uint32_t(2)); }); })}; invoke(t14112, NM(902), SITE(8958), t14113, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14118 = b_12164; ({ const Value t14119[] = {TX(964), Value(3.0)}; invoke(t14118, NM(902), SITE(8959), t14119, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14120 = b_12164; ({ const Value t14121[] = {Value(1.0)}; invoke(t14120, NM(904), SITE(8960), t14121, uint32_t(1)); }); })});
co_return undefined;
}
Value w905(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g905(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29695
static Sleeper g1027(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12413 = c[0]; 
Value a2_12414 = ({ const Value t15718 = S37_12413; ({ const Value t15719[] = {TX(902), TX(35)}; invoke(t15718, NM(900), SITE(10073), t15719, uint32_t(2)); }); }); Value b_12415 = ({ const Value t15720 = S37_12413; ({ const Value t15721[] = {TX(902), TX(32)}; invoke(t15720, NM(900), SITE(10074), t15721, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15722 = S37_12413; ({ const Value t15723[] = {({ const Value t15724 = a2_12414; ({ const Value t15725[] = {Value((num(get(S37_12413, NM(0), SITE(10075))) - 0.75)), get(S37_12413, NM(88), SITE(10076))}; invoke(t15724, NM(898), SITE(10077), t15725, uint32_t(2)); }); }), ({ const Value t15726 = b_12415; ({ const Value t15727[] = {add(get(S37_12413, NM(0), SITE(10078)), Value(0.75)), get(S37_12413, NM(88), SITE(10079))}; invoke(t15726, NM(898), SITE(10080), t15727, uint32_t(2)); }); })}; invoke(t15722, NM(240), SITE(10081), t15723, uint32_t(2)); }); })});
(void)({ const double t15728 = 1.0; set(a2_12414, NM(96), Value(t15728), SITE(10082)); t15728; });
(void)({ const double t15729 = (-1.0); set(b_12415, NM(96), Value(t15729), SITE(10083)); t15729; });
{ double i_12416 = 0.0;
for (; (i_12416 < 2.0); (i_12416 = (i_12416 + 1.0))) {
(void)(co_await Each{({ const Value t15731 = S37_12413; ({ const Value t15732[] = {({ const Value t15733 = a2_12414; ({ const Value t15734[] = {TX(898), Value(3.4)}; invoke(t15733, NM(902), SITE(10084), t15734, uint32_t(2)); }); }), ({ const Value t15735 = b_12415; ({ const Value t15736[] = {TX(898), Value(3.4)}; invoke(t15735, NM(902), SITE(10085), t15736, uint32_t(2)); }); })}; invoke(t15731, NM(240), SITE(10086), t15732, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t15737 = a2_12414; ({ const Value t15738[] = {TX(909), Value(1.6), made(SHAPE(98), {TX(683)})}; invoke(t15737, NM(902), SITE(10087), t15738, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15739[] = {S37_12413, a2_12414, b_12415, ({ const Value t15740 = S37_12413; ({ const Value t15741[] = {Value(8.0), Value(14.0)}; invoke(t15740, NM(97), SITE(10088), t15741, uint32_t(2)); }); })}; call(G.chat_5579, undefined, t15739, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15742 = S37_12413; ({ const Value t15743[] = {({ const Value t15744 = a2_12414; ({ const Value t15745[] = {TX(898), Value(3.4)}; invoke(t15744, NM(902), SITE(10089), t15745, uint32_t(2)); }); }), ({ const Value t15746 = b_12415; ({ const Value t15747[] = {TX(898), Value(3.4)}; invoke(t15746, NM(902), SITE(10090), t15747, uint32_t(2)); }); })}; invoke(t15742, NM(240), SITE(10091), t15743, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15748 = S37_12413; ({ const Value t15749[] = {({ const Value t15750 = a2_12414; ({ const Value t15751[] = {Value((-1.0))}; invoke(t15750, NM(904), SITE(10092), t15751, uint32_t(1)); }); }), ({ const Value t15752 = b_12415; ({ const Value t15753[] = {Value(1.0)}; invoke(t15752, NM(904), SITE(10093), t15753, uint32_t(1)); }); })}; invoke(t15748, NM(240), SITE(10094), t15749, uint32_t(2)); }); })});
co_return undefined;
}
Value w1027(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1027(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild 29862
Value f1055(Value P14_12471) { Globals& G = *now_; 
(void)({ const Value t16049[] = {TX(1058), Value(2.0), made(SHAPE(211), {G.NM_969, TX(668), Value(1.0), TX(17)}), Value(function(w1056, "", 1, {}, 0))}; call(P14_12471, undefined, t16049, uint32_t(4)); });
(void)({ const Value t16050[] = {TX(1059), Value(2.0), made(SHAPE(212), {G.NM_969, listed({TX(52), TX(659), TX(668)}), Value(5.0)}), Value(function(w1057, "", 1, {}, 0))}; call(P14_12471, undefined, t16050, uint32_t(4)); });
(void)({ const Value t16051[] = {TX(1060), Value(2.0), made(SHAPE(212), {G.NM_969, listed({TX(52), TX(659), TX(668)}), Value(4.0)}), Value(function(w1064, "", 1, {}, 0))}; call(P14_12471, undefined, t16051, uint32_t(4)); });
(void)({ const Value t16052[] = {TX(1061), Value(2.0), made(SHAPE(212), {G.NM_969, listed({TX(52), TX(668), TX(659)}), Value(4.0)}), Value(function(w1066, "", 1, {}, 0))}; call(P14_12471, undefined, t16052, uint32_t(4)); });
(void)({ const Value t16053[] = {TX(1062), Value(2.0), made(SHAPE(213), {G.NM_969, listed({TX(52), TX(659), TX(668)}), Value(5.0), Value(function(w1074, "when", 1, {}, 2))}), Value(function(w1075, "", 1, {}, 0))}; call(P14_12471, undefined, t16053, uint32_t(4)); });
(void)({ const Value t16054[] = {TX(1063), Value(2.0), made(SHAPE(212), {G.NM_969, listed({TX(668), TX(52), TX(659)}), Value(6.0)}), Value(function(w1076, "", 1, {}, 0))}; call(P14_12471, undefined, t16054, uint32_t(4)); });
(void)({ const Value t16055[] = {TX(1064), Value(2.0), made(SHAPE(212), {G.NM_969, listed({TX(52), TX(659)}), Value(4.0)}), Value(function(w1078, "", 1, {}, 0))}; call(P14_12471, undefined, t16055, uint32_t(4)); });
(void)({ const Value t16056[] = {TX(1065), Value(2.0), made(SHAPE(212), {G.NM_969, listed({TX(52), TX(668)}), Value(3.0)}), Value(function(w1079, "", 1, {}, 0))}; call(P14_12471, undefined, t16056, uint32_t(4)); });
(void)({ const Value t16057[] = {TX(1066), Value(2.0), made(SHAPE(212), {G.NM_969, listed({TX(52), TX(668), TX(659)}), Value(7.0)}), Value(function(w1080, "", 1, {}, 0))}; call(P14_12471, undefined, t16057, uint32_t(4)); });
(void)({ const Value t16058[] = {TX(1067), Value(2.0), made(SHAPE(214), {G.NM_969, TX(1068), Value(4.0), TX(17)}), Value(function(w1084, "", 1, {}, 0))}; call(P14_12471, undefined, t16058, uint32_t(4)); });
(void)({ const Value t16059[] = {TX(1069), Value(2.0), made(SHAPE(215), {G.NM_969, listed({TX(668), TX(659), TX(52)}), Value(6.0), Value(false)}), Value(function(w1085, "", 1, {}, 0))}; call(P14_12471, undefined, t16059, uint32_t(4)); });
(void)({ const Value t16060[] = {TX(1070), Value(2.0), made(SHAPE(211), {G.NM_969, TX(668), Value(1.0), TX(17)}), Value(function(w1086, "", 1, {}, 0))}; call(P14_12471, undefined, t16060, uint32_t(4)); });
(void)({ const Value t16061[] = {TX(1071), Value(2.0), made(SHAPE(216), {G.NM_969, TX(668), Value(1.0), TX(17), Value(true)}), Value(function(w1087, "", 1, {}, 0))}; call(P14_12471, undefined, t16061, uint32_t(4)); });
(void)({ const Value t16062[] = {TX(1072), Value(2.0), made(SHAPE(211), {G.NM_969, TX(668), Value(1.0), TX(17)}), Value(function(w1089, "", 1, {}, 0))}; call(P14_12471, undefined, t16062, uint32_t(4)); });
(void)({ const Value t16063[] = {TX(1073), Value(2.0), made(SHAPE(168), {listed({TX(11), TX(10)}), listed({TX(659), TX(668), TX(52)}), Value(5.0), Value(true)}), Value(function(w1090, "", 1, {}, 0))}; call(P14_12471, undefined, t16063, uint32_t(4)); });
(void)({ const Value t16064[] = {TX(1074), Value(2.0), made(SHAPE(217), {G.NM_969, listed({TX(652), TX(52), TX(659)}), Value(4.0), Value(true)}), Value(function(w1096, "", 1, {}, 0))}; call(P14_12471, undefined, t16064, uint32_t(4)); });
(void)({ const Value t16065[] = {TX(1075), Value(2.0), made(SHAPE(212), {G.NM_969, listed({TX(668), TX(52)}), Value(4.0)}), Value(function(w1099, "", 1, {}, 0))}; call(P14_12471, undefined, t16065, uint32_t(4)); });
(void)({ const Value t16066[] = {TX(1076), Value(2.0), made(SHAPE(218), {listed({TX(10), TX(12)}), listed({TX(52), TX(652), TX(659)}), Value(4.0), Value(true), Value(true)}), Value(function(w1100, "", 1, {}, 0))}; call(P14_12471, undefined, t16066, uint32_t(4)); });
(void)({ const Value t16067[] = {TX(1077), Value(3.0), made(SHAPE(219), {G.NM_969, TX(52), Value(1.0), TX(17), TX(1078), Value(true)}), Value(function(w1108, "", 1, {}, 0))}; call(P14_12471, undefined, t16067, uint32_t(4)); });
(void)({ const Value t16068[] = {TX(1079), Value(3.0), made(SHAPE(219), {G.NM_969, TX(668), Value(1.0), TX(17), TX(1078), Value(true)}), Value(function(w1128, "", 1, {}, 0))}; call(P14_12471, undefined, t16068, uint32_t(4)); });
(void)({ const Value t16069[] = {TX(1080), Value(3.0), made(SHAPE(220), {G.NM_969, listed({TX(659), TX(668), TX(52)}), Value(6.0), TX(1081)}), Value(function(w1131, "", 1, {}, 0))}; call(P14_12471, undefined, t16069, uint32_t(4)); });
(void)({ const Value t16070[] = {TX(1082), Value(3.0), made(SHAPE(221), {G.NM_969, TX(668), Value(1.0), TX(17), TX(1078)}), Value(function(w1132, "", 1, {}, 0))}; call(P14_12471, undefined, t16070, uint32_t(4)); });
(void)({ const Value t16071[] = {TX(1083), Value(3.0), made(SHAPE(221), {G.NM_969, TX(52), Value(1.0), TX(17), TX(1078)}), Value(function(w1133, "", 1, {}, 0))}; call(P14_12471, undefined, t16071, uint32_t(4)); });
(void)({ const Value t16072[] = {TX(1084), Value(3.0), made(SHAPE(220), {G.NM_969, listed({TX(668), TX(52), TX(659)}), Value(5.0), TX(1078)}), Value(function(w1135, "", 1, {}, 0))}; call(P14_12471, undefined, t16072, uint32_t(4)); });
(void)({ const Value t16073[] = {TX(1085), Value(3.0), made(SHAPE(220), {G.NM_969, listed({TX(52), TX(668)}), Value(5.0), TX(1078)}), Value(function(w1136, "", 1, {}, 0))}; call(P14_12471, undefined, t16073, uint32_t(4)); });
(void)({ const Value t16074[] = {TX(1086), Value(3.0), made(SHAPE(221), {G.NM_969, TX(689), Value(1.0), TX(17), TX(1078)}), Value(function(w1137, "", 1, {}, 0))}; call(P14_12471, undefined, t16074, uint32_t(4)); });
(void)({ const Value t16075[] = {TX(1087), Value(3.0), made(SHAPE(96), {listed({TX(41)}), listed({TX(52), TX(668)}), Value(6.0)}), Value(function(w1139, "", 1, {}, 0))}; call(P14_12471, undefined, t16075, uint32_t(4)); });
(void)({ const Value t16076[] = {TX(1088), Value(3.0), made(SHAPE(168), {listed({TX(41)}), listed({TX(668), TX(52)}), Value(7.0), Value(false)}), Value(function(w1144, "", 1, {}, 0))}; call(P14_12471, undefined, t16076, uint32_t(4)); });
(void)({ const Value t16077[] = {TX(1089), Value(3.0), made(SHAPE(116), {listed({TX(41)}), TX(689), Value(1.0)}), Value(function(w1152, "", 1, {}, 0))}; call(P14_12471, undefined, t16077, uint32_t(4)); });
(void)({ const Value t16078[] = {TX(1090), Value(3.0), made(SHAPE(222), {listed({TX(10)}), TX(52), Value(1.0), TX(17), Value(12.0)}), Value(function(w1159, "", 1, {}, 0))}; call(P14_12471, undefined, t16078, uint32_t(4)); });
(void)({ const Value t16079[] = {TX(1091), Value(3.0), made(SHAPE(96), {listed({TX(10)}), listed({TX(668), TX(52)}), Value(6.0)}), Value(function(w1163, "", 1, {}, 0))}; call(P14_12471, undefined, t16079, uint32_t(4)); });
(void)({ const Value t16080[] = {TX(1092), Value(3.0), made(SHAPE(96), {listed({TX(19), TX(11)}), listed({TX(652), TX(52), TX(659)}), Value(6.0)}), Value(function(w1165, "", 1, {}, 0))}; call(P14_12471, undefined, t16080, uint32_t(4)); });
(void)({ const Value t16081[] = {TX(1093), Value(3.0), made(SHAPE(96), {listed({TX(11), TX(12), TX(19), TX(41)}), listed({TX(668), TX(52)}), Value(7.0)}), Value(function(w1168, "", 1, {}, 0))}; call(P14_12471, undefined, t16081, uint32_t(4)); });
(void)({ const Value t16082[] = {TX(1094), Value(3.0), made(SHAPE(168), {listed({TX(60), TX(643)}), listed({TX(52), TX(668)}), Value(7.0), Value(false)}), Value(function(w1171, "", 1, {}, 0))}; call(P14_12471, undefined, t16082, uint32_t(4)); });
(void)({ const Value t16083[] = {TX(1095), Value(3.0), made(SHAPE(142), {listed({TX(60)}), TX(668), Value(1.0), TX(17)}), Value(function(w1177, "", 1, {}, 0))}; call(P14_12471, undefined, t16083, uint32_t(4)); });
(void)({ const Value t16084[] = {TX(1096), Value(3.0), made(SHAPE(116), {listed({TX(60)}), listed({TX(668), TX(652), TX(659)}), Value(1.0)}), Value(function(w1182, "", 1, {}, 0))}; call(P14_12471, undefined, t16084, uint32_t(4)); });
(void)({ const Value t16085[] = {TX(305), Value(3.0), made(SHAPE(223), {G.NM_969, TX(668), Value(1.0), TX(1078), Value(true)}), Value(function(w1185, "", 1, {}, 0))}; call(P14_12471, undefined, t16085, uint32_t(4)); });
(void)({ const Value t16086[] = {TX(1097), Value(3.0), made(SHAPE(173), {listed({TX(43)}), listed({TX(668), TX(52)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1191, "", 1, {}, 0))}; call(P14_12471, undefined, t16086, uint32_t(4)); });
return undefined;
}
// function 30998
static Sleeper g1185(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12758 = c[0]; 
Value a2_12759 = ({ const Value t18512 = S37_12758; ({ const Value t18513[] = {({ Obj* t18514 = object(6); copyInto(t18514, ({ const Value t18515 = S37_12758; ({ const Value t18516[] = {TX(662)}; invoke(t18515, NM(889), SITE(11989), t18516, uint32_t(1)); }); })); t18514->put(NM(112), TX(1151)); t18514->put(NM(113), TX(1151)); t18514->put(NM(122), Value(0.0)); t18514->put(NM(123), Value(0.0)); t18514->put(NM(125), Value(0.0)); Value{t18514}; }), TX(35)}; invoke(t18512, NM(900), SITE(11990), t18513, uint32_t(2)); }); }); Value c2_12760 = listed({({ const Value t18517 = S37_12758; ({ const Value t18518[] = {({ const Value t18519 = S37_12758; invoke(t18519, NM(932), SITE(11991), nullptr, uint32_t(0)); }), TX(35)}; invoke(t18517, NM(900), SITE(11992), t18518, uint32_t(2)); }); }), ({ const Value t18520 = S37_12758; ({ const Value t18521[] = {({ const Value t18522 = S37_12758; invoke(t18522, NM(932), SITE(11993), nullptr, uint32_t(0)); }), TX(35)}; invoke(t18520, NM(900), SITE(11994), t18521, uint32_t(2)); }); })});
(void)({ const Value t18523 = element(c2_12760, 0.0); const Value t18525 = get(t18523, NM(0), SITE(11995)); const double t18526 = (num(t18525) - 5.0); set(t18523, NM(0), Value(t18526), SITE(11996)); t18526; });
(void)({ const Value t18527 = element(c2_12760, 1.0); const Value t18529 = get(t18527, NM(0), SITE(11997)); const double t18530 = (num(t18529) - 7.0); set(t18527, NM(0), Value(t18530), SITE(11998)); t18530; });
(void)({ const Value t18531 = S37_12758; ({ const Value t18532[] = {TX(1043), Value((-8.0)), element(c2_12760, 0.0)}; invoke(t18531, NM(882), SITE(11999), t18532, uint32_t(3)); }); });
(void)({ const Value t18533 = S37_12758; ({ const Value t18534[] = {TX(1152), Value((-12.0)), a2_12759}; invoke(t18533, NM(882), SITE(12000), t18534, uint32_t(3)); }); });
Value hide_12761 = ({ const Value t18535 = S37_12758; ({ const Value t18536[] = {Value(0.5)}; invoke(t18535, NM(584), SITE(12001), t18536, uint32_t(1)); }); });
(void)({ const Value t18537 = S37_12758; ({ const Value t18538[] = {({ const Value t18539 = S37_12758; ({ Arr* t18540 = array(1); spread(t18540, ({ const Value t18541 = c2_12760; ({ const Value t18542[] = {Value(function(w1186, "", 2, {S37_12758}, 2))}; invoke(t18541, NM(41), SITE(12002), t18542, uint32_t(1)); }); })); const Value t18540r = invoke(t18539, NM(240), SITE(12003), t18540->a, uint32_t(t18540->n)); keep(t18540); t18540r; }); })}; invoke(t18537, NM(291), SITE(12004), t18538, uint32_t(1)); }); });
if (truthy(hide_12761)) {
{
(void)(co_await Each{({ const Value t18543 = a2_12759; ({ const Value t18544[] = {Value((num(get(S37_12758, NM(0), SITE(12005))) - 1.0)), get(S37_12758, NM(88), SITE(12006)), made(SHAPE(175), {Value(4.6)})}; invoke(t18543, NM(898), SITE(12007), t18544, uint32_t(3)); }); })});
Value b_12764 = ({ const Value t18545 = S37_12758; ({ const Value t18546[] = {TX(920), Value((num(get(S37_12758, NM(0), SITE(12008))) - 0.4)), Value((num(get(S37_12758, NM(88), SITE(12009))) - 0.1))}; invoke(t18545, NM(907), SITE(12010), t18546, uint32_t(3)); }); });
(void)({ const bool t18547 = true; set(a2_12759, NM(931), Value(t18547), SITE(12011)); t18547; });
(void)(co_await Each{({ const Value t18548 = S37_12758; ({ const Value t18549[] = {Value(4.5)}; invoke(t18548, NM(835), SITE(12012), t18549, uint32_t(1)); }); })});
(void)({ const Value t18550 = c2_12760; ({ const Value t18551[] = {Value(function(w1187, "", 2, {}, 2))}; invoke(t18550, NM(12), SITE(12013), t18551, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18552 = S37_12758; ({ Arr* t18553 = array(1); spread(t18553, ({ const Value t18554 = c2_12760; ({ const Value t18555[] = {Value(function(w1188, "", 1, {}, 2))}; invoke(t18554, NM(41), SITE(12014), t18555, uint32_t(1)); }); })); const Value t18553r = invoke(t18552, NM(240), SITE(12015), t18553->a, uint32_t(t18553->n)); keep(t18553); t18553r; }); })});
(void)({ const Value t18556 = S37_12758; ({ const Value t18557[] = {TX(1006), Value((-10.0)), b_12764}; invoke(t18556, NM(882), SITE(12016), t18557, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18558 = S37_12758; ({ const Value t18559[] = {Value(1.4)}; invoke(t18558, NM(835), SITE(12017), t18559, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18560 = S37_12758; ({ Arr* t18561 = array(1); spread(t18561, ({ const Value t18562 = c2_12760; ({ const Value t18563[] = {Value(function(w1189, "", 2, {b_12764, S37_12758}, 2))}; invoke(t18562, NM(41), SITE(12018), t18563, uint32_t(1)); }); })); const Value t18561r = invoke(t18560, NM(240), SITE(12019), t18561->a, uint32_t(t18561->n)); keep(t18561); t18561r; }); })});
(void)({ const bool t18564 = false; set(a2_12759, NM(931), Value(t18564), SITE(12020)); t18564; });
(void)({ const bool t18565 = true; set(b_12764, NM(908), Value(t18565), SITE(12021)); t18565; });
(void)({ const Value t18567 = ({ const Value t18566 = TX(780); set(a2_12759, NM(95), t18566, SITE(12022)); t18566; }); set(a2_12759, NM(438), t18567, SITE(12023)); t18567; });
(void)(co_await Each{({ const Value t18568 = S37_12758; ({ const Value t18569[] = {Value(1.6)}; invoke(t18568, NM(835), SITE(12024), t18569, uint32_t(1)); }); })});
(void)({ const double t18570 = 0.0; set(a2_12759, NM(438), Value(t18570), SITE(12025)); t18570; });
(void)(co_await Each{({ const Value t18571[] = {S37_12758, element(c2_12760, 0.0), a2_12759}; call(G.cuff_5564, undefined, t18571, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18572 = S37_12758; ({ const Value t18573[] = {({ const Value t18574 = a2_12759; ({ const Value t18575[] = {Value((-1.0)), made(SHAPE(180), {Value(true), Value(1.1)})}; invoke(t18574, NM(904), SITE(12026), t18575, uint32_t(2)); }); }), ({ const Value t18576 = element(c2_12760, 0.0); ({ const Value t18577[] = {Value((-1.0)), made(SHAPE(175), {Value(1.1)})}; invoke(t18576, NM(904), SITE(12027), t18577, uint32_t(2)); }); }), ({ const Value t18578 = element(c2_12760, 1.0); ({ const Value t18579[] = {Value((-1.0)), made(SHAPE(175), {Value(1.1)})}; invoke(t18578, NM(904), SITE(12028), t18579, uint32_t(2)); }); })}; invoke(t18572, NM(240), SITE(12029), t18573, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t18580 = S37_12758; ({ const Value t18581[] = {({ const Value t18582 = a2_12759; ({ const Value t18583[] = {Value(1.0), made(SHAPE(175), {Value(4.6)})}; invoke(t18582, NM(904), SITE(12030), t18583, uint32_t(2)); }); })}; invoke(t18580, NM(291), SITE(12031), t18581, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18584 = S37_12758; ({ const Value t18585[] = {Value(4.0)}; invoke(t18584, NM(835), SITE(12032), t18585, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18586 = element(c2_12760, 1.0); ({ const Value t18587[] = {TX(1030), Value(4.0)}; invoke(t18586, NM(902), SITE(12033), t18587, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18588 = element(c2_12760, 0.0); ({ const Value t18589[] = {TX(725), Value(4.0), made(SHAPE(98), {TX(49)})}; invoke(t18588, NM(902), SITE(12034), t18589, uint32_t(3)); }); })});
(void)({ const Value t18590 = S37_12758; ({ const Value t18591[] = {TX(1057), Value((-14.0)), element(c2_12760, 0.0)}; invoke(t18590, NM(882), SITE(12035), t18591, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18592 = S37_12758; ({ Arr* t18593 = array(1); spread(t18593, ({ const Value t18594 = c2_12760; ({ const Value t18595[] = {Value(function(w1190, "", 1, {}, 2))}; invoke(t18594, NM(41), SITE(12036), t18595, uint32_t(1)); }); })); const Value t18593r = invoke(t18592, NM(240), SITE(12037), t18593->a, uint32_t(t18593->n)); keep(t18593); t18593r; }); })});
}
}
co_return undefined;
}
Value w1185(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1185(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31285
Value w1215(const Call& c) { (void)c;   const Value l_12843 = c.fn->held_()[0]; const Value S37_12841 = c.fn->held_()[1];  Value a2_12847 = c[0]; Value i_12848 = c[1]; 
return ({ const Value t19012 = Value(function(w1216, "", 0, {a2_12847, i_12848, l_12843, S37_12841}, 0)); call(t19012, undefined, nullptr, uint32_t(0)); });
}
// O2 31817
Value f1280(Value id_13037, double r_13038, Value o_13039, Value f3_13040, Value P14_13033) { 
return ({ const Value t20162[] = {id_13037, Value(r_13038), ({ Obj* t20163 = object(5); t20163->put(NM(880), listed({TX(43)})); t20163->put(NM(299), Value(1.0)); t20163->put(NM(897), Value(1.0)); t20163->put(NM(468), Value(true)); copyInto(t20163, o_13039); Value{t20163}; }), f3_13040}; call(P14_13033, undefined, t20162, uint32_t(4)); });
}
// function 32057
Value w1305(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13116 = c[0]; 
return ({ const Value t20757 = a2_13116; ({ const Value t20758[] = {Value(0.0), G.slow_980}; invoke(t20757, NM(904), SITE(13392), t20758, uint32_t(2)); }); });
}
// visit 32330
static Sleeper g1333(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13205 = c[0]; Value car3_13206 = c[1]; 
Value N8_13207 = get(S37_13205, NM(919), SITE(13713)); Value work2_13208 = ({ const Value t21240 = listed({TX(1274), TX(936), TX(1275), TX(1276), TX(1277)}); ({ const Value t21241[] = {get(get(car3_13206, NM(201), SITE(13714)), NM(117), SITE(13715))}; invoke(t21240, NM(249), SITE(13716), t21241, uint32_t(1)); }); }); Value who4_13209 = (truthy(({ const Value t21248 = work2_13208; !truthy(t21248) ? t21248 : ({ const Value t21246 = S37_13205; ({ const Value t21247[] = {Value(0.6)}; invoke(t21246, NM(584), SITE(13719), t21247, uint32_t(1)); }); }); })) ? ({ const Value t21242 = S37_13205; ({ const Value t21243[] = {TX(669), TX(679), TX(977)}; invoke(t21242, NM(899), SITE(13717), t21243, uint32_t(3)); }); }) : ({ const Value t21244 = S37_13205; ({ const Value t21245[] = {TX(662), TX(876), TX(662), TX(876), TX(16), TX(661), TX(708), TX(902)}; invoke(t21244, NM(899), SITE(13718), t21245, uint32_t(8)); }); })); Value d_13210 = ({ const Value t21249 = car3_13206; ({ const Value t21250[] = {who4_13209}; invoke(t21249, NM(904), SITE(13720), t21250, uint32_t(1)); }); }); Value others_13211 = (((equal(get(get(car3_13206, NM(201), SITE(13722)), NM(117), SITE(13723)), TX(1278)) || equal(get(get(car3_13206, NM(201), SITE(13724)), NM(117), SITE(13725)), TX(1279))) || equal(get(get(car3_13206, NM(201), SITE(13726)), NM(117), SITE(13727)), TX(1150))) ? Value(0.0) : ({ const Value t21251 = S37_13205; ({ const Value t21252[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t21251, NM(899), SITE(13721), t21252, uint32_t(7)); }); })); Value more7_13212 = Value(array());
{ double i_13215 = 0.0;
for (; less(Value(i_13215), others_13211, 0); (i_13215 = (i_13215 + 1.0))) {
(void)({ const Value t21254 = more7_13212; ({ const Value t21255[] = {({ const Value t21256 = S37_13205; ({ const Value t21257[] = {({ const Value t21258[] = {S37_13205, car3_13206, Value(i_13215), d_13210}; call(G.rider2_5584, undefined, t21258, uint32_t(4)); })}; invoke(t21256, NM(291), SITE(13728), t21257, uint32_t(1)); }); })}; invoke(t21254, NM(5), SITE(13729), t21255, uint32_t(1)); }); });
} }
if (truthy(({ const Value t21262 = ({ const Value t21261 = ({ const Value t21259 = S37_13205; ({ const Value t21260[] = {Value(0.22)}; invoke(t21259, NM(584), SITE(13730), t21260, uint32_t(1)); }); }); !truthy(t21261) ? t21261 : Value(!truthy(work2_13208)); }); !truthy(t21262) ? t21262 : Value(!truthy(get(get(S37_13205, NM(852), SITE(13731)), NM(897), SITE(13732)))); }))) {
(void)({ const Value t21263 = more7_13212; ({ const Value t21264[] = {({ const Value t21265 = S37_13205; ({ const Value t21266[] = {({ const Value t21267[] = {S37_13205, car3_13206}; call(G.walkies_5585, undefined, t21267, uint32_t(2)); })}; invoke(t21265, NM(291), SITE(13733), t21266, uint32_t(1)); }); })}; invoke(t21263, NM(5), SITE(13734), t21264, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t21268 = d_13210; ({ const Value t21269[] = {({ const Value t21270 = S37_13205; ({ const Value t21271[] = {TX(720), TX(1044), TX(50), TX(51)}; invoke(t21270, NM(899), SITE(13735), t21271, uint32_t(4)); }); }), ({ const Value t21272 = S37_13205; ({ const Value t21273[] = {Value(1.0), Value(3.0)}; invoke(t21272, NM(97), SITE(13736), t21273, uint32_t(2)); }); })}; invoke(t21268, NM(902), SITE(13737), t21269, uint32_t(2)); }); })});
Value X_13213 = add(get(car3_13206, NM(513), SITE(13738)), Value(0.5)); Value F6_13214 = (less(get(car3_13206, NM(88), SITE(13741)), Value(18.0), 1) ? get(car3_13206, NM(91), SITE(13739)) : get(car3_13206, NM(91), SITE(13740)));
if (!equal(get(get(S37_13205, NM(909), SITE(13742)), NM(9), SITE(13743)), TX(18))) {
{
(void)(co_await Each{({ const Value t21274 = d_13210; ({ const Value t21275[] = {X_13213, F6_13214}; invoke(t21274, NM(898), SITE(13744), t21275, uint32_t(2)); }); })});
(void)({ const double t21276 = (-1.0); set(d_13210, NM(96), Value(t21276), SITE(13745)); t21276; });
(void)(co_await Each{({ const Value t21277 = d_13210; ({ const Value t21278[] = {TX(647), Value(1.5)}; invoke(t21277, NM(902), SITE(13746), t21278, uint32_t(2)); }); })});
Value T4_13216 = ({ const Value t21279 = S37_13205; ({ const Value t21280[] = {Value(16.0), Value(44.0)}; invoke(t21279, NM(97), SITE(13747), t21280, uint32_t(2)); }); });
if (truthy(({ const Value t21281 = S37_13205; ({ const Value t21282[] = {Value(0.3)}; invoke(t21281, NM(584), SITE(13748), t21282, uint32_t(1)); }); }))) {
{
Value t0_13217 = get(S37_13205, NM(104), SITE(13749));
(void)(co_await Each{({ const Value t21283 = d_13210; ({ const Value t21284[] = {Value((num(get(car3_13206, NM(336), SITE(13750))) - 0.8)), F6_13214}; invoke(t21283, NM(898), SITE(13751), t21284, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21285[] = {S37_13205, d_13210, car3_13206}; call(G.wash_5581, undefined, t21285, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21286 = S37_13205; ({ const Value t21287[] = {Value(function(w1334, "", 0, {S37_13205, t0_13217, T4_13216}, 2)), Value(60.0)}; invoke(t21286, NM(915), SITE(13752), t21287, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t21288 = S37_13205; ({ const Value t21289[] = {Value(0.2)}; invoke(t21288, NM(584), SITE(13753), t21289, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21290 = d_13210; ({ const Value t21291[] = {TX(647), Value((num(T4_13216) * 0.4)), made(SHAPE(98), {TX(1072)})}; invoke(t21290, NM(902), SITE(13754), t21291, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21292 = d_13210; ({ const Value t21293[] = {Value((num(get(car3_13206, NM(336), SITE(13755))) - 0.4)), F6_13214}; invoke(t21292, NM(898), SITE(13756), t21293, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21294[] = {S37_13205, d_13210, car3_13206}; call(G.oil_5582, undefined, t21294, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t21295 = d_13210; ({ const Value t21296[] = {TX(647), T4_13216, made(SHAPE(266), {TX(1072), Value(60.0)})}; invoke(t21295, NM(902), SITE(13757), t21296, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t21297 = S37_13205; ({ const Value t21298[] = {Value(0.12)}; invoke(t21297, NM(584), SITE(13758), t21298, uint32_t(1)); }); }))) {
{
(void)({ const Value t21299 = S37_13205; ({ const Value t21300[] = {TX(976), Value((-22.0)), d_13210}; invoke(t21299, NM(882), SITE(13759), t21300, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21301 = d_13210; ({ const Value t21302[] = {TX(916), Value(2.2)}; invoke(t21301, NM(902), SITE(13760), t21302, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t21303 = S37_13205; ({ const Value t21304[] = {Value(0.1)}; invoke(t21303, NM(584), SITE(13761), t21304, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21305 = d_13210; ({ const Value t21306[] = {TX(676), Value(2.0)}; invoke(t21305, NM(902), SITE(13762), t21306, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t21307 = S37_13205; ({ const Value t21308[] = {Value(0.75)}; invoke(t21307, NM(584), SITE(13763), t21308, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21309 = d_13210; ({ const Value t21310[] = {({ const Value t21311 = S37_13205; ({ const Value t21312[] = {Value(9.0), Value(34.0)}; invoke(t21311, NM(97), SITE(13764), t21312, uint32_t(2)); }); })}; invoke(t21309, NM(337), SITE(13765), t21310, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21313[] = {S37_13205, d_13210, car3_13206}; call(G.bought_5583, undefined, t21313, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t21314 = S37_13205; ({ const Value t21315[] = {Value(0.5)}; invoke(t21314, NM(584), SITE(13766), t21315, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21316 = d_13210; ({ const Value t21317[] = {({ const Value t21318 = S37_13205; ({ const Value t21319[] = {Value(14.0), Value(40.0)}; invoke(t21318, NM(97), SITE(13767), t21319, uint32_t(2)); }); })}; invoke(t21316, NM(337), SITE(13768), t21317, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t21320[] = {S37_13205, d_13210, ({ const Value t21321 = S37_13205; ({ const Value t21322[] = {Value(20.0), Value(60.0)}; invoke(t21321, NM(97), SITE(13769), t21322, uint32_t(2)); }); })}; call(G.idle_5578, undefined, t21320, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t21323 = S37_13205; ({ const Value t21324[] = {Value(function(w1335, "", 0, {more7_13212}, 2)), Value(150.0)}; invoke(t21323, NM(915), SITE(13770), t21324, uint32_t(2)); }); })});
if (truthy(({ const Value t21325 = S37_13205; ({ const Value t21326[] = {Value(0.15)}; invoke(t21325, NM(584), SITE(13771), t21326, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21327 = d_13210; ({ const Value t21328[] = {Value((num(get(car3_13206, NM(513), SITE(13772))) - 0.5)), F6_13214}; invoke(t21327, NM(898), SITE(13773), t21328, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21329 = d_13210; ({ const Value t21330[] = {TX(755), Value(1.6)}; invoke(t21329, NM(902), SITE(13774), t21330, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21331 = d_13210; ({ const Value t21332[] = {TX(752), Value(1.5)}; invoke(t21331, NM(902), SITE(13775), t21332, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21333 = car3_13206; ({ const Value t21334[] = {d_13210}; invoke(t21333, NM(911), SITE(13776), t21334, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21335 = S37_13205; ({ const Value t21336[] = {Value(1.0)}; invoke(t21335, NM(835), SITE(13777), t21336, uint32_t(1)); }); })});
(void)({ const Value t21337 = car3_13206; invoke(t21337, NM(912), SITE(13778), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21338 = S37_13205; ({ const Value t21339[] = {Value(1.4)}; invoke(t21338, NM(835), SITE(13779), t21339, uint32_t(1)); }); })});
(void)({ const Value t21340 = car3_13206; invoke(t21340, NM(913), SITE(13780), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1333(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1333(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33908
Value w1401(const Call& c) { (void)c;   const Value S37_13416 = c.fn->held_()[0];  Value a2_13420 = c[0]; Value i_13421 = c[1]; 
return ({ const Value t22573 = a2_13420; ({ const Value t22574[] = {Value(({ double t22575 = (num(get(S37_13416, NM(0), SITE(14578))) - 2.0); (t22575 + (num(i_13421) * 1.1)); })), get(S37_13416, NM(88), SITE(14579))}; invoke(t22573, NM(898), SITE(14580), t22574, uint32_t(2)); }); });
}
// foot 33994
Value f1416(Value a2_13442) { Globals& G = *now_; 
if (truthy(get(a2_13442, NM(916), SITE(14646)))) {
return ({ const Value t22681 = ({ Value t22680 = G.THING_1010; element(t22680, get(a2_13442, NM(916), SITE(14647))); }); truthy(t22681) ? t22681 : null; });
}
Value k_13443 = ({ const Value t22682 = get(a2_13442, NM(117), SITE(14648)); truthy(t22682) ? t22682 : Value(1.0); });
if (truthy(get(a2_13442, NM(926), SITE(14649)))) {
{
Value B12_13444 = ({ Value t22683 = G.BEASTS_812; element(t22683, get(a2_13442, NM(926), SITE(14650))); }); double h4_13445 = (truthy(B12_13444) ? (num(({ const Value t22685 = get(B12_13444, NM(271), SITE(14651)); truthy(t22685) ? t22685 : ({ const Value t22684[] = {Value(0.2), Value((num(get(B12_13444, NM(407), SITE(14652))) * 0.62))}; call(G.max7_1005, undefined, t22684, uint32_t(2)); }); })) * num(k_13443)) : 0.3);
return listed({Value(h4_13445), ({ const Value t22686[] = {Value(0.1), Value((h4_13445 * 0.3))}; call(G.max7_1005, undefined, t22686, uint32_t(2)); })});
}
}
return (((equal(get(a2_13442, NM(95), SITE(14653)), TX(1206)) || equal(get(a2_13442, NM(438), SITE(14654)), TX(1206))) || equal(get(a2_13442, NM(95), SITE(14655)), TX(619))) ? listed({Value((0.6 * num(k_13443))), Value(0.2)}) : listed({Value((0.22 * num(k_13443))), Value(0.16)}));
}
// function 41844
Value w1579(const Call& c) { (void)c;     Value p_14730 = c[0]; 
return element(p_14730, 1.0);
}
// polish 42316
Value f1615(double turn4_14933, double bright2_14934, Value ctx_14749) { Globals& G = *now_; 
Value g_14935 = ({ const Value t26111 = ctx_14749; ({ const Value t26112[] = {Value(turn4_14933), Value(0.0), Value(0.0)}; invoke(t26111, NM(1100), SITE(17293), t26112, uint32_t(3)); }); }); double a3_14936 = (0.18 + (0.42 * bright2_14934));
{ double n3_14937 = 0.0;
for (; (n3_14937 <= 12.0); (n3_14937 = (n3_14937 + 1.0))) {
{
double v_14938 = ({ double t26116 = (std::cos(((({ double t26114 = (n3_14937 / 12.0); (t26114 * G.TAU21_1139); }) * 2.0) - 2.2)) * 0.75); (t26116 + (0.25 * std::cos((({ double t26115 = (n3_14937 / 12.0); (t26115 * G.TAU21_1139); }) - 1.6)))); });
(void)({ const Value t26117 = g_14935; ({ const Value t26118[] = {Value((n3_14937 / 12.0)), ((v_14938 > 0.0) ? glue({TX(1512), ({ const Value t26119 = Value((v_14938 * a3_14936)); ({ const Value t26120[] = {Value(3.0)}; invoke(t26119, NM(157), SITE(17294), t26120, uint32_t(1)); }); }), TX(76)}) : glue({TX(1513), ({ const Value t26121 = Value(((-v_14938) * 0.55)); ({ const Value t26122[] = {Value(3.0)}; invoke(t26121, NM(157), SITE(17295), t26122, uint32_t(1)); }); }), TX(76)}))}; invoke(t26117, NM(234), SITE(17296), t26118, uint32_t(2)); }); });
}
} }
return g_14935;
}
// n3 46080
Value f1700(Value x_16099) { 
return (truthy(({ const Value t28526 = global(NM(1024), SITE(18652)); ({ const Value t28527[] = {x_16099}; invoke(t28526, NM(1203), SITE(18653), t28527, uint32_t(1)); }); })) ? x_16099 : Value(0.0));
}
// function 50269
Value w1871(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_17057 = c.fn->held_()[0];  Value i_17065 = c[0]; 
return ({ const Value t30299[] = {element(get(R3_17057, NM(1135), SITE(19689)), i_17065)}; call(G.farOf_43, undefined, t30299, uint32_t(1)); });
}
// pole2 50329
Value f1879(Value z_17137, Value X_17138, double high4_17139, double arm3_17140, Value out8_17112, Value f3_17121, Value dz_17122, Value PX_17114, Value PY_17115, Value world_17116, Value mixc14_17118, Value L2_17119, Value kind3_17127, Value smear_17126, Value css11_17117, Value c2_17113, Value BLACK22_17123, Value now3_17133) { 
return ({ const Value t30396 = out8_17112; ({ const Value t30397[] = {listed({z_17137, Value(function(w1880, "", 0, {f3_17121, z_17137, dz_17122, PX_17114, X_17138, PY_17115, world_17116, mixc14_17118, L2_17119, kind3_17127, smear_17126, css11_17117, c2_17113, Value(high4_17139), Value(arm3_17140), BLACK22_17123, now3_17133}, 2))})}; invoke(t30396, NM(5), SITE(19781), t30397, uint32_t(1)); }); });
}
// cone 51210
Value f1914(Value K_17634, Value x_17635, double y02_17636, double y12_17637, double w0_17638, double w1_17639, Value col_17640, double a2_17641) { 
if ((a2_17641 < 0.008)) {
return undefined;
}
const Value t31357 = K_17634; needObject(t31357); Value c2_17642 = get(t31357, NM(110), SITE(20158)); Value css11_17643 = get(t31357, NM(198), SITE(20159)); Value g_17644 = ({ const Value t31358 = c2_17642; ({ const Value t31359[] = {Value(0.0), Value(y02_17636), Value(0.0), Value(y12_17637)}; invoke(t31358, NM(233), SITE(20160), t31359, uint32_t(4)); }); });
double q2_17645 = ((a2_17641 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t31360 = g_17644; ({ const Value t31361[] = {Value(0.0), ({ const Value t31362[] = {col_17640, Value(((a2_17641 * 0.42) * q2_17645))}; call(css11_17643, undefined, t31362, uint32_t(2)); })}; invoke(t31360, NM(234), SITE(20161), t31361, uint32_t(2)); }); });
(void)({ const Value t31363 = g_17644; ({ const Value t31364[] = {Value(0.45), ({ const Value t31365[] = {col_17640, Value(((a2_17641 * 0.26) * q2_17645))}; call(css11_17643, undefined, t31365, uint32_t(2)); })}; invoke(t31363, NM(234), SITE(20162), t31364, uint32_t(2)); }); });
(void)({ const Value t31366 = g_17644; ({ const Value t31367[] = {Value(1.0), ({ const Value t31368[] = {col_17640, Value(((a2_17641 * 0.14) * q2_17645))}; call(css11_17643, undefined, t31368, uint32_t(2)); })}; invoke(t31366, NM(234), SITE(20163), t31367, uint32_t(2)); }); });
(void)({ const Value t31369 = g_17644; set(c2_17642, NM(49), t31369, SITE(20164)); t31369; });
double n3_17646 = ((a2_17641 > 0.04) ? 7.0 : 3.0);
{ double i_17647 = 1.0;
for (; (i_17647 <= n3_17646); (i_17647 = (i_17647 + 1.0))) {
{
double e_17648 = (i_17647 / n3_17646);
(void)({ const Value t31371 = c2_17642; invoke(t31371, NM(141), SITE(20165), nullptr, uint32_t(0)); });
(void)({ const Value t31372 = c2_17642; ({ const Value t31373[] = {Value((num(x_17635) - w0_17638)), Value(y02_17636)}; invoke(t31372, NM(148), SITE(20166), t31373, uint32_t(2)); }); });
(void)({ const Value t31374 = c2_17642; ({ const Value t31375[] = {add(x_17635, Value(w0_17638)), Value(y02_17636)}; invoke(t31374, NM(147), SITE(20167), t31375, uint32_t(2)); }); });
(void)({ const Value t31376 = c2_17642; ({ const Value t31377[] = {add(x_17635, Value((w1_17639 * e_17648))), Value(y12_17637)}; invoke(t31376, NM(147), SITE(20168), t31377, uint32_t(2)); }); });
(void)({ const Value t31378 = c2_17642; ({ const Value t31379[] = {Value((num(x_17635) - (w1_17639 * e_17648))), Value(y12_17637)}; invoke(t31378, NM(147), SITE(20169), t31379, uint32_t(2)); }); });
(void)({ const Value t31380 = c2_17642; invoke(t31380, NM(143), SITE(20170), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// thing2 53545
Value f2013(Value i_18680, Box* f3_17735, Box* dz_17727, Box* PX_17750, Box* PY_17751, Value world_17716, Box* land_17732, Box* airy2_17809, Box* tone3_17811, Box* L2_17771, Value MATS_17798, Value line__17808, Box* win3_17791, Box* c2_17714, Box* time_17729, Box* bot_17748, Box* big3_17815, Box* here3_17742, Box* turn4_17731, Value box10_17715, Box* right_17749, Box* hour_17787, Box* k_17734, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744, Value st4_17717, Box* ground4_17804, Box* gone__17730, Box* keep4_17822, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Box* v_17724, Box* vel_17723, Box* X02_17846, Box* X12_17847, Box* line8_17807, Box* pale2_17806, Box* white2_17765, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* frost_17801, Box* dry6_17802, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818) { Globals& G = *now_; 
double m3_18681 = (num(f3_17735->v) / num(add(get(i_18680, NM(88), SITE(22231)), dz_17727->v)));
Box* X_18682 = box(({ Value t34546 = get(i_18680, NM(64), SITE(22232)); f2154(t34546, get(i_18680, NM(88), SITE(22233)), carX_17745, s2_17737, f3_17735, dz_17727); })); Box* y_18683 = box(Value(({ Value t34555 = (truthy(({ Value t34552; t34552 = ({ const Value t34553 = get(get(world_17716, NM(63), SITE(22239)), NM(1407), SITE(22240)); if (t34553.none()) goto L34551; ({ const Value t34554[] = {get(i_18680, NM(149), SITE(22241))}; invoke(t34553, NM(10), SITE(22242), t34554, uint32_t(1)); }); }); L34551: t34552; })) ? ({ const Value t34547 = world_17716; ({ const Value t34548[] = {get(i_18680, NM(64), SITE(22234))}; invoke(t34547, NM(344), SITE(22235), t34548, uint32_t(1)); }); }) : ({ const Value t34549 = land_17732->v; ({ const Value t34550[] = {get(i_18680, NM(64), SITE(22236)), get(i_18680, NM(88), SITE(22237))}; invoke(t34549, NM(6), SITE(22238), t34550, uint32_t(2)); }); })); f2155(t34555, get(i_18680, NM(88), SITE(22243)), yh_17747, H0_17744, f3_17735, dz_17727); })));
Value r_18684 = Value(function(w2014, "r", 1, {i_18680}, 2)); double haze2_18685 = f2172(get(i_18680, NM(88), SITE(22244)), st4_17717, here3_17742); Value mat5_18686 = Value(function(w2015, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_17811), 0), i_18680, Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2)); Value sunny_18687 = ({ const Value t34556 = Value(function(w2016, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_17811), 0), i_18680, Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2)); set(mat5_18686, NM(230), t34556, SITE(22245)); t34556; }); Value col_18688 = (truthy(element(MATS_17798, get(i_18680, NM(149), SITE(22249)))) ? f2015(element(MATS_17798, get(i_18680, NM(149), SITE(22246))), undefined, tone3_17811, i_18680, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742) : ({ const Value t34557[] = {({ const Value t34558[] = {f2174(get(i_18680, NM(88), SITE(22247)), undefined, ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), get(L2_17771->v, NM(63), SITE(22248)), Value(0.5)}; call(G.mixc_1468, undefined, t34558, uint32_t(3)); })}; call(G.css_1467, undefined, t34557, uint32_t(1)); })); Value soil_18689 = ({ const Value t34559[] = {f2174(get(i_18680, NM(88), SITE(22250)), undefined, ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742)}; call(G.css_1467, undefined, t34559, uint32_t(1)); }); Value line9_18690 = ({ const Value t34560[] = {({ const Value t34561[] = {line__17808, get(L2_17771->v, NM(246), SITE(22251)), Value(haze2_18685)}; call(G.mixc_1468, undefined, t34561, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_18685)))}; call(G.css_1467, undefined, t34560, uint32_t(2)); }); Value lit6_18691 = Value(function(w2017, "lit6", 0, {Value(reinterpret_cast<uint64_t>(L2_17771), 0), r_18684, Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(haze2_18685), i_18680}, 2)); Value flood__18692 = ({ const Value t34562 = L2_17771->v; ({ const Value t34563[] = {f2014(Value(59.0), undefined, i_18680)}; invoke(t34562, NM(232), SITE(22252), t34563, uint32_t(1)); }); }); Value box__18693 = Value(function(w2018, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(X_18682), 0), Value(m3_18681), Value(reinterpret_cast<uint64_t>(y_18683), 0)}, 2));
(void)({ const double t34564 = 0.8; set(c2_17714->v, NM(144), Value(t34564), SITE(22253)); t34564; });
(void)({ const Value t34565 = line9_18690; set(c2_17714->v, NM(140), t34565, SITE(22254)); t34565; });
(void)({ const Value t34566 = col_18688; set(c2_17714->v, NM(49), t34566, SITE(22255)); t34566; });
Value done2_18694 = Value(function(w2019, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2)); double blink2_18695 = ((std::sin(((num(time_17729->v) * G.TAU32_1532) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_18696 = Value(function(w2020, "red", 2, {Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(m3_18681), Value(haze2_18685), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(X_18682), 0), Value(reinterpret_cast<uint64_t>(y_18683), 0)}, 2));
if ((({ Value t34567 = y_18683->v; less(t34567, add(bot_17748->v, Value(60.0)), 1); }) && !equal(get(i_18680, NM(149), SITE(22256)), TX(1757)))) {
return undefined;
}
{ const Value t34568 = get(i_18680, NM(149), SITE(22257)); int t34569 = -1; if (t34569 < 0 && equal(t34568, TX(175))) t34569 = 0; if (t34569 < 0 && equal(t34568, TX(1758))) t34569 = 1; if (t34569 < 0 && equal(t34568, TX(1759))) t34569 = 2; if (t34569 < 0 && equal(t34568, TX(177))) t34569 = 3; if (t34569 < 0 && equal(t34568, TX(1760))) t34569 = 4; if (t34569 < 0 && equal(t34568, TX(1761))) t34569 = 5; if (t34569 < 0 && equal(t34568, TX(1762))) t34569 = 6; if (t34569 < 0 && equal(t34568, TX(1763))) t34569 = 7; if (t34569 < 0 && equal(t34568, TX(1764))) t34569 = 8; if (t34569 < 0 && equal(t34568, TX(1281))) t34569 = 9; if (t34569 < 0 && equal(t34568, TX(1765))) t34569 = 10; if (t34569 < 0 && equal(t34568, TX(1766))) t34569 = 11; if (t34569 < 0 && equal(t34568, TX(1767))) t34569 = 12; if (t34569 < 0 && equal(t34568, TX(1757))) t34569 = 13; if (t34569 < 0 && equal(t34568, TX(179))) t34569 = 14; if (t34569 < 0 && equal(t34568, TX(1768))) t34569 = 15; if (t34569 < 0 && equal(t34568, TX(1769))) t34569 = 16; if (t34569 < 0 && equal(t34568, TX(1770))) t34569 = 17; if (t34569 < 0 && equal(t34568, TX(174))) t34569 = 18; if (t34569 < 0) t34569 = 19; switch (t34569) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_18712 = (equal(get(i_18680, NM(149), SITE(22259)), TX(175)) ? (9.0 + double(i32((num(f2014(Value(1.0), undefined, i_18680)) * 7.0)) | i32(0.0))) : (equal(get(i_18680, NM(149), SITE(22258)), TX(1759)) ? 2.0 : 1.0)); Value g_18713 = f2175(Value(0.42), Value(m3_18681), undefined, st4_17717, f3_17735); Value win4_18714 = Value(array());
{ double j_18715 = 0.0;
for (; (j_18715 < n3_18712); (j_18715 = (j_18715 + 1.0))) {
{
double a2_18716 = ({ double t34571 = (((j_18715 - (n3_18712 / 2.0)) * 15.0) * num(g_18713)); (t34571 + ((num(f2014(Value(2.0), Value(j_18715), i_18680)) * 9.0) * num(g_18713))); }); double W8_18717 = ((9.0 + (6.0 * num(f2014(Value(3.0), Value(j_18715), i_18680)))) * num(g_18713)); double hh_18718 = ((4.0 + (2.5 * num(f2014(Value(4.0), Value(j_18715), i_18680)))) * num(g_18713)); double rf_18719 = (3.2 * num(g_18713)); double up6_18720 = ((num(f2014(Value(5.0), Value(j_18715), i_18680)) * 5.0) * num(g_18713));
if (((std::fabs(a2_18716) < (9.0 * num(g_18713))) && (n3_18712 > 4.0))) {
continue;
}
(void)({ const Value t34572 = c2_17714->v; invoke(t34572, NM(141), SITE(22260), nullptr, uint32_t(0)); });
(void)({ const Value t34573 = c2_17714->v; ({ const Value t34574[] = {add(X_18682->v, Value((a2_18716 * m3_18681))), add(y_18683->v, Value(3.0))}; invoke(t34573, NM(148), SITE(22261), t34574, uint32_t(2)); }); });
(void)({ const Value t34575 = c2_17714->v; ({ const Value t34576[] = {add(X_18682->v, Value((a2_18716 * m3_18681))), Value((num(y_18683->v) - ((up6_18720 + hh_18718) * m3_18681)))}; invoke(t34575, NM(147), SITE(22262), t34576, uint32_t(2)); }); });
(void)({ const Value t34577 = c2_17714->v; ({ const Value t34578[] = {add(X_18682->v, Value(((a2_18716 + (W8_18717 * 0.5)) * m3_18681))), Value((num(y_18683->v) - (((up6_18720 + hh_18718) + rf_18719) * m3_18681)))}; invoke(t34577, NM(147), SITE(22263), t34578, uint32_t(2)); }); });
(void)({ const Value t34579 = c2_17714->v; ({ const Value t34580[] = {add(X_18682->v, Value(((a2_18716 + W8_18717) * m3_18681))), Value((num(y_18683->v) - ((up6_18720 + hh_18718) * m3_18681)))}; invoke(t34579, NM(147), SITE(22264), t34580, uint32_t(2)); }); });
(void)({ const Value t34581 = c2_17714->v; ({ const Value t34582[] = {add(X_18682->v, Value(((a2_18716 + W8_18717) * m3_18681))), add(y_18683->v, Value(3.0))}; invoke(t34581, NM(147), SITE(22265), t34582, uint32_t(2)); }); });
(void)f2019(c2_17714);
if (less(get(L2_17771->v, NM(231), SITE(22266)), Value(0.1), 1)) {
{
(void)({ const Value t34583 = c2_17714->v; invoke(t34583, NM(141), SITE(22267), nullptr, uint32_t(0)); });
(void)({ const Value t34584 = c2_17714->v; ({ const Value t34585[] = {add(X_18682->v, Value(((a2_18716 - 0.4) * m3_18681))), Value((num(y_18683->v) - ((up6_18720 + hh_18718) * m3_18681)))}; invoke(t34584, NM(148), SITE(22268), t34585, uint32_t(2)); }); });
(void)({ const Value t34586 = c2_17714->v; ({ const Value t34587[] = {add(X_18682->v, Value(((a2_18716 + (W8_18717 * 0.5)) * m3_18681))), Value((num(y_18683->v) - (((up6_18720 + hh_18718) + rf_18719) * m3_18681)))}; invoke(t34586, NM(147), SITE(22269), t34587, uint32_t(2)); }); });
(void)({ const Value t34588 = c2_17714->v; ({ const Value t34589[] = {add(X_18682->v, Value((((a2_18716 + W8_18717) + 0.4) * m3_18681))), Value((num(y_18683->v) - ((up6_18720 + hh_18718) * m3_18681)))}; invoke(t34588, NM(147), SITE(22270), t34589, uint32_t(2)); }); });
(void)({ const Value t34590 = c2_17714->v; invoke(t34590, NM(146), SITE(22271), nullptr, uint32_t(0)); });
(void)({ Value t34593 = c2_17714->v; ({ const Value t34592 = ({ const Value t34591[] = {(equal(get(i_18680, NM(149), SITE(22272)), TX(1759)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_18715, 3.0)) ? G.ROOF_1549 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_18687, undefined, t34591, uint32_t(1)); }); set(t34593, NM(49), t34592, SITE(22273)); t34592; }); });
(void)f2019(c2_17714);
(void)({ const Value t34594 = col_18688; set(c2_17714->v, NM(49), t34594, SITE(22274)); t34594; });
}
}
if (less(f2014(Value(6.0), Value(j_18715), i_18680), Value(0.7), 0)) {
(void)({ const Value t34595 = win4_18714; ({ const Value t34596[] = {listed({Value((a2_18716 + (W8_18717 * (0.2 + (0.5 * num(f2014(Value(7.0), Value(j_18715), i_18680))))))), Value((up6_18720 + (hh_18718 * 0.45)))})}; invoke(t34595, NM(5), SITE(22275), t34596, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_18680, NM(149), SITE(22276)), TX(1759))) {
{
double q2_18721 = (equal(get(i_18680, NM(149), SITE(22277)), TX(175)) ? (num(g_18713) * (1.0 + (0.3 * num(f2014(Value(8.0), undefined, i_18680))))) : 1.1);
(void)({ const Value t34597 = c2_17714->v; invoke(t34597, NM(141), SITE(22278), nullptr, uint32_t(0)); });
(void)f2018(Value(0.0), Value(0.0), Value((13.0 * q2_18721)), Value((8.0 * q2_18721)), c2_17714, X_18682, m3_18681, y_18683);
(void)f2018(Value(((-5.0) * q2_18721)), Value(0.0), Value((5.0 * q2_18721)), Value((17.0 * q2_18721)), c2_17714, X_18682, m3_18681, y_18683);
(void)f2019(c2_17714);
(void)({ const Value t34598 = c2_17714->v; invoke(t34598, NM(141), SITE(22279), nullptr, uint32_t(0)); });
(void)({ Value t34600 = c2_17714->v; ({ const Value t34599 = f2015(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_17811, i_18680, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); set(t34600, NM(49), t34599, SITE(22280)); t34599; }); });
(void)({ const Value t34601 = c2_17714->v; ({ const Value t34602[] = {Value((num(X_18682->v) - ((5.6 * q2_18721) * m3_18681))), Value((num(y_18683->v) - ((17.0 * q2_18721) * m3_18681)))}; invoke(t34601, NM(148), SITE(22281), t34602, uint32_t(2)); }); });
(void)({ const Value t34603 = c2_17714->v; ({ const Value t34604[] = {Value((num(X_18682->v) - ((2.5 * q2_18721) * m3_18681))), Value(({ Value t34605 = y_18683->v; (num(t34605) - (((less(f2014(Value(9.0), undefined, i_18680), Value(0.6), 0) ? 33.0 : 25.0) * q2_18721) * m3_18681)); }))}; invoke(t34603, NM(147), SITE(22282), t34604, uint32_t(2)); }); });
(void)({ const Value t34606 = c2_17714->v; ({ const Value t34607[] = {add(X_18682->v, Value(((0.6 * q2_18721) * m3_18681))), Value((num(y_18683->v) - ((17.0 * q2_18721) * m3_18681)))}; invoke(t34606, NM(147), SITE(22283), t34607, uint32_t(2)); }); });
(void)f2019(c2_17714);
(void)({ Value t34609 = c2_17714->v; ({ const Value t34608 = f2015(G.ROOF_1549, undefined, tone3_17811, i_18680, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); set(t34609, NM(49), t34608, SITE(22284)); t34608; }); });
(void)({ const Value t34610 = c2_17714->v; invoke(t34610, NM(141), SITE(22285), nullptr, uint32_t(0)); });
(void)({ const Value t34611 = c2_17714->v; ({ const Value t34612[] = {X_18682->v, Value((num(y_18683->v) - ((8.0 * q2_18721) * m3_18681)))}; invoke(t34611, NM(148), SITE(22286), t34612, uint32_t(2)); }); });
(void)({ const Value t34613 = c2_17714->v; ({ const Value t34614[] = {add(X_18682->v, Value(((6.5 * q2_18721) * m3_18681))), Value((num(y_18683->v) - ((13.0 * q2_18721) * m3_18681)))}; invoke(t34613, NM(147), SITE(22287), t34614, uint32_t(2)); }); });
(void)({ const Value t34615 = c2_17714->v; ({ const Value t34616[] = {add(X_18682->v, Value(((13.0 * q2_18721) * m3_18681))), Value((num(y_18683->v) - ((8.0 * q2_18721) * m3_18681)))}; invoke(t34615, NM(147), SITE(22288), t34616, uint32_t(2)); }); });
(void)f2019(c2_17714);
(void)({ const Value t34617 = win4_18714; ({ const Value t34618[] = {listed({Value((5.0 * q2_18721)), Value((4.0 * q2_18721))})}; invoke(t34617, NM(5), SITE(22289), t34618, uint32_t(1)); }); });
}
}
(void)({ const Value t34619 = win4_18714; ({ const Value t34620[] = {Value(function(w2021, "", 2, {Value(m3_18681), lit6_18691, Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(X_18682), 0), Value(reinterpret_cast<uint64_t>(y_18683), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), r_18684, Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(haze2_18685), i_18680}, 2))}; invoke(t34619, NM(12), SITE(22290), t34620, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_18726 = 1.5;
(void)({ const Value t34621 = soil_18689; set(c2_17714->v, NM(49), t34621, SITE(22291)); t34621; });
(void)({ const Value t34622 = c2_17714->v; invoke(t34622, NM(141), SITE(22292), nullptr, uint32_t(0)); });
(void)({ const Value t34623 = c2_17714->v; ({ const Value t34624[] = {Value((num(X_18682->v) - (95.0 * m3_18681))), add(y_18683->v, Value(4.0))}; invoke(t34623, NM(148), SITE(22293), t34624, uint32_t(2)); }); });
(void)({ const Value t34625 = c2_17714->v; ({ const Value t34626[] = {Value((num(X_18682->v) - (45.0 * m3_18681))), Value((num(y_18683->v) - (22.0 * m3_18681))), Value((num(X_18682->v) - (34.0 * m3_18681))), Value((num(y_18683->v) - (26.0 * m3_18681)))}; invoke(t34625, NM(329), SITE(22294), t34626, uint32_t(4)); }); });
(void)({ const Value t34627 = c2_17714->v; ({ const Value t34628[] = {add(X_18682->v, Value((40.0 * m3_18681))), Value((num(y_18683->v) - (26.0 * m3_18681)))}; invoke(t34627, NM(147), SITE(22295), t34628, uint32_t(2)); }); });
(void)({ const Value t34629 = c2_17714->v; ({ const Value t34630[] = {add(X_18682->v, Value((60.0 * m3_18681))), Value((num(y_18683->v) - (18.0 * m3_18681))), add(X_18682->v, Value((105.0 * m3_18681))), add(y_18683->v, Value(4.0))}; invoke(t34629, NM(329), SITE(22296), t34630, uint32_t(4)); }); });
(void)f2019(c2_17714);
(void)(y_18683->v = Value((num(y_18683->v) - (25.0 * m3_18681))));
(void)({ Value t34638 = c2_17714->v; ({ const Value t34637 = ({ const Value t34631[] = {({ const Value t34632[] = {({ const Value t34633[] = {({ Value t34636 = get(i_18680, NM(88), SITE(22297)); f2174(t34636, ({ const Value t34634 = L2_17771->v; ({ const Value t34635[] = {get(MATS_17798, NM(1408), SITE(22298))}; invoke(t34634, NM(237), SITE(22299), t34635, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742); }), get(L2_17771->v, NM(63), SITE(22300)), Value((0.5 * (1.0 - num(get(L2_17771->v, NM(231), SITE(22301))))))}; call(G.mixc_1468, undefined, t34633, uint32_t(3)); }), G.WARM7_1542, Value((0.16 * num(flood__18692)))}; call(G.mixc_1468, undefined, t34632, uint32_t(3)); })}; call(G.css_1467, undefined, t34631, uint32_t(1)); }); set(t34638, NM(49), t34637, SITE(22302)); t34637; }); });
(void)({ const Value t34639 = c2_17714->v; invoke(t34639, NM(141), SITE(22303), nullptr, uint32_t(0)); });
for (Walk t34640(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t34640.next();) { const Value t34641 = listOf(t34640.now()); Value a2_18727 = element(t34641, 0.0); Value b_18728 = element(t34641, 1.0); Value W8_18729 = element(t34641, 2.0);
(void)({ double t34642 = ((num(a2_18727) * q2_18726) * 0.8); double t34643 = ((num(W8_18729) * q2_18726) * 0.8); f2018(Value(t34642), Value(0.0), Value(t34643), Value(((num(b_18728) * q2_18726) * 0.8)), c2_17714, X_18682, m3_18681, y_18683); });
}
(void)f2019(c2_17714);
(void)({ Value t34645 = c2_17714->v; ({ const Value t34644 = f2015(G.ROOF_1549, undefined, tone3_17811, i_18680, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); set(t34645, NM(49), t34644, SITE(22304)); t34644; }); });
(void)({ const Value t34646 = c2_17714->v; invoke(t34646, NM(141), SITE(22305), nullptr, uint32_t(0)); });
(void)({ const Value t34647 = c2_17714->v; ({ const Value t34648[] = {Value((num(X_18682->v) - ((34.5 * 1.2) * m3_18681))), Value((num(y_18683->v) - ((22.0 * 1.2) * m3_18681)))}; invoke(t34647, NM(148), SITE(22306), t34648, uint32_t(2)); }); });
(void)({ const Value t34649 = c2_17714->v; ({ const Value t34650[] = {Value((num(X_18682->v) - ((29.5 * 1.2) * m3_18681))), Value((num(y_18683->v) - ((32.0 * 1.2) * m3_18681)))}; invoke(t34649, NM(147), SITE(22307), t34650, uint32_t(2)); }); });
(void)({ const Value t34651 = c2_17714->v; ({ const Value t34652[] = {Value((num(X_18682->v) - ((24.5 * 1.2) * m3_18681))), Value((num(y_18683->v) - ((22.0 * 1.2) * m3_18681)))}; invoke(t34651, NM(147), SITE(22308), t34652, uint32_t(2)); }); });
(void)f2019(c2_17714);
(void)({ const Value t34653 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t34654[] = {Value(function(w2022, "", 2, {lit6_18691, Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(X_18682), 0), Value(m3_18681), Value(reinterpret_cast<uint64_t>(y_18683), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), r_18684, Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(haze2_18685), i_18680}, 2))}; invoke(t34653, NM(12), SITE(22309), t34654, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_18733 = (3.0 + double(i32((num(f2014(Value(1.0), undefined, i_18680)) * 5.0)) | i32(0.0))); Value wind_18734 = get(here3_17742->v, NM(293), SITE(22310));
{ double j_18735 = 0.0;
for (; (j_18735 < n3_18733); (j_18735 = (j_18735 + 1.0))) {
{
double zz_18736 = ({ Value t34656 = get(i_18680, NM(88), SITE(22311)); (num(t34656) * (1.0 + (0.35 * num(f2014(Value(2.0), Value(j_18735), i_18680))))); }); double mm_18737 = (num(f3_17735->v) / num(add(Value(zz_18736), dz_17727->v))); Value gx_18738 = f2154(({ Value t34658 = ({ Value t34657 = get(i_18680, NM(64), SITE(22312)); add(t34657, Value(((j_18735 - (n3_18733 / 2.0)) * 430.0))); }); add(t34658, Value((num(f2014(Value(3.0), Value(j_18735), i_18680)) * 160.0))); }), Value(zz_18736), carX_17745, s2_17737, f3_17735, dz_17727); double gy_18739 = (less(get(i_18680, NM(88), SITE(22315)), Value(4500.0), 1) ? f2155(Value(0.0), Value(zz_18736), yh_17747, H0_17744, f3_17735, dz_17727) : f2155(({ const Value t34659 = land_17732->v; ({ const Value t34660[] = {({ Value t34661 = get(i_18680, NM(64), SITE(22313)); add(t34661, Value(((j_18735 - (n3_18733 / 2.0)) * 430.0))); }), Value(zz_18736)}; invoke(t34659, NM(6), SITE(22314), t34660, uint32_t(2)); }); }), Value(zz_18736), yh_17747, H0_17744, f3_17735, dz_17727)); double hub2_18740 = ((105.0 + (25.0 * num(f2014(Value(4.0), undefined, i_18680)))) * mm_18737); double R3_18741 = ((56.0 + (10.0 * num(f2014(Value(4.0), undefined, i_18680)))) * mm_18737); double a2_18742 = ({ double t34665 = ({ Value t34663 = f2153(TX(1771), Value((num(({ const Value t34662[] = {wind_18734, Value(3.0), Value(11.0)}; call(G.clamp_25, undefined, t34662, uint32_t(3)); })) * 0.115)), gone__17730); (num(t34663) * (0.9 + (0.2 * num(f2014(Value(6.0), Value(j_18735), i_18680))))); }); (t34665 + ({ Value t34664 = f2014(Value(5.0), Value(j_18735), i_18680); (num(t34664) * G.TAU32_1532); })); });
if ((less(gx_18738, Value((num(get(box10_17715, NM(0), SITE(22316))) - 60.0)), 0) || less(gx_18738, add(right_17749->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t34670 = c2_17714->v; ({ const Value t34669 = ({ const Value t34666[] = {({ const Value t34667[] = {({ const Value t34668[] = {get(L2_17771->v, NM(204), SITE(22317)), G.WHITE8_1543, Value(0.12)}; call(G.mixc_1468, undefined, t34668, uint32_t(3)); }), get(L2_17771->v, NM(246), SITE(22318)), Value(f2172(Value(zz_18736), st4_17717, here3_17742))}; call(G.mixc_1468, undefined, t34667, uint32_t(3)); }), Value(0.95)}; call(G.css_1467, undefined, t34666, uint32_t(2)); }); set(t34670, NM(140), t34669, SITE(22319)); t34669; }); });
(void)({ Value t34673 = c2_17714->v; ({ const Value t34672 = ({ const Value t34671[] = {Value((3.4 * mm_18737)), Value(0.9), Value(1.8)}; call(G.clamp_25, undefined, t34671, uint32_t(3)); }); set(t34673, NM(144), t34672, SITE(22320)); t34672; }); });
(void)({ const Value t34674 = c2_17714->v; invoke(t34674, NM(141), SITE(22321), nullptr, uint32_t(0)); });
(void)({ const Value t34675 = c2_17714->v; ({ const Value t34676[] = {gx_18738, Value((gy_18739 + 2.0))}; invoke(t34675, NM(148), SITE(22322), t34676, uint32_t(2)); }); });
(void)({ const Value t34677 = c2_17714->v; ({ const Value t34678[] = {gx_18738, Value((gy_18739 - hub2_18740))}; invoke(t34677, NM(147), SITE(22323), t34678, uint32_t(2)); }); });
(void)({ const Value t34679 = c2_17714->v; invoke(t34679, NM(145), SITE(22324), nullptr, uint32_t(0)); });
(void)({ Value t34682 = c2_17714->v; ({ const Value t34681 = ({ const Value t34680[] = {Value((2.0 * mm_18737)), Value(0.7), Value(1.3)}; call(G.clamp_25, undefined, t34680, uint32_t(3)); }); set(t34682, NM(144), t34681, SITE(22325)); t34681; }); });
(void)({ const Value t34683 = c2_17714->v; invoke(t34683, NM(141), SITE(22326), nullptr, uint32_t(0)); });
{ double b_18743 = 0.0;
for (; (b_18743 < 3.0); (b_18743 = (b_18743 + 1.0))) {
{
(void)({ const Value t34685 = c2_17714->v; ({ const Value t34686[] = {gx_18738, Value((gy_18739 - hub2_18740))}; invoke(t34685, NM(148), SITE(22327), t34686, uint32_t(2)); }); });
(void)({ const Value t34687 = c2_17714->v; ({ const Value t34688[] = {add(gx_18738, Value((std::sin((a2_18742 + (({ double t34689 = b_18743; (t34689 * G.TAU32_1532); }) / 3.0))) * R3_18741))), Value(((gy_18739 - hub2_18740) - (std::cos((a2_18742 + (({ double t34690 = b_18743; (t34690 * G.TAU32_1532); }) / 3.0))) * R3_18741)))}; invoke(t34687, NM(147), SITE(22328), t34688, uint32_t(2)); }); });
}
} }
(void)({ const Value t34691 = c2_17714->v; invoke(t34691, NM(145), SITE(22329), nullptr, uint32_t(0)); });
(void)(X_18682->v = gx_18738);
(void)(y_18683->v = Value(gy_18739));
if (less(get(L2_17771->v, NM(189), SITE(22330)), Value(0.02), 1)) {
{
(void)({ Value t34695 = c2_17714->v; ({ const Value t34694 = ({ const Value t34692[] = {G.RED5_1544, Value(({ double t34693 = (num(get(L2_17771->v, NM(189), SITE(22331))) * blink2_18695); (t34693 * (0.95 - (0.5 * f2172(Value(zz_18736), st4_17717, here3_17742)))); }))}; call(G.css_1467, undefined, t34692, uint32_t(2)); }); set(t34695, NM(49), t34694, SITE(22332)); t34694; }); });
(void)({ const Value t34696 = c2_17714->v; ({ const Value t34697[] = {Value((num(gx_18738) - 1.0)), Value(((gy_18739 - hub2_18740) - 1.0)), Value(2.2), Value(2.2)}; invoke(t34696, NM(243), SITE(22333), t34697, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T5_18744 = (150.0 + (90.0 * num(f2014(Value(1.0), undefined, i_18680))));
(void)({ const Value t34698 = c2_17714->v; invoke(t34698, NM(141), SITE(22334), nullptr, uint32_t(0)); });
(void)({ const Value t34699 = c2_17714->v; ({ const Value t34700[] = {Value((num(X_18682->v) - (1.4 * m3_18681))), add(y_18683->v, Value(2.0))}; invoke(t34699, NM(148), SITE(22335), t34700, uint32_t(2)); }); });
(void)({ const Value t34701 = c2_17714->v; ({ const Value t34702[] = {X_18682->v, Value((num(y_18683->v) - (T5_18744 * m3_18681)))}; invoke(t34701, NM(147), SITE(22336), t34702, uint32_t(2)); }); });
(void)({ const Value t34703 = c2_17714->v; ({ const Value t34704[] = {add(X_18682->v, Value((1.4 * m3_18681))), add(y_18683->v, Value(2.0))}; invoke(t34703, NM(147), SITE(22337), t34704, uint32_t(2)); }); });
(void)({ const Value t34705 = c2_17714->v; ({ const Value t34706[] = {X_18682->v, Value((num(y_18683->v) - ((T5_18744 * 0.9) * m3_18681)))}; invoke(t34705, NM(148), SITE(22338), t34706, uint32_t(2)); }); });
(void)({ const Value t34707 = c2_17714->v; ({ const Value t34708[] = {Value((num(X_18682->v) - ((T5_18744 * 0.4) * m3_18681))), y_18683->v}; invoke(t34707, NM(147), SITE(22339), t34708, uint32_t(2)); }); });
(void)({ const Value t34709 = c2_17714->v; ({ const Value t34710[] = {X_18682->v, Value((num(y_18683->v) - ((T5_18744 * 0.9) * m3_18681)))}; invoke(t34709, NM(148), SITE(22340), t34710, uint32_t(2)); }); });
(void)({ const Value t34711 = c2_17714->v; ({ const Value t34712[] = {add(X_18682->v, Value(((T5_18744 * 0.4) * m3_18681))), y_18683->v}; invoke(t34711, NM(147), SITE(22341), t34712, uint32_t(2)); }); });
(void)({ const Value t34713 = c2_17714->v; invoke(t34713, NM(54), SITE(22342), nullptr, uint32_t(0)); });
(void)({ const double t34714 = 0.55; set(c2_17714->v, NM(163), Value(t34714), SITE(22343)); t34714; });
(void)({ const Value t34715 = c2_17714->v; invoke(t34715, NM(145), SITE(22344), nullptr, uint32_t(0)); });
(void)({ const Value t34716 = c2_17714->v; invoke(t34716, NM(61), SITE(22345), nullptr, uint32_t(0)); });
(void)({ const Value t34717 = c2_17714->v; invoke(t34717, NM(141), SITE(22346), nullptr, uint32_t(0)); });
(void)({ const Value t34718 = c2_17714->v; ({ const Value t34719[] = {X_18682->v, y_18683->v}; invoke(t34718, NM(148), SITE(22347), t34719, uint32_t(2)); }); });
(void)({ const Value t34720 = c2_17714->v; ({ const Value t34721[] = {X_18682->v, Value((num(y_18683->v) - (T5_18744 * m3_18681)))}; invoke(t34720, NM(147), SITE(22348), t34721, uint32_t(2)); }); });
(void)({ const Value t34722 = c2_17714->v; invoke(t34722, NM(145), SITE(22349), nullptr, uint32_t(0)); });
(void)f2020(Value(0.0), Value(T5_18744), Value(blink2_18695), L2_17771, m3_18681, haze2_18685, c2_17714, X_18682, y_18683);
(void)f2020(Value(0.0), Value((T5_18744 * 0.66)), undefined, L2_17771, m3_18681, haze2_18685, c2_17714, X_18682, y_18683);
(void)f2020(Value(0.0), Value((T5_18744 * 0.33)), undefined, L2_17771, m3_18681, haze2_18685, c2_17714, X_18682, y_18683);
break;
}
}
case 6: {
{
(void)({ const Value t34723 = c2_17714->v; invoke(t34723, NM(141), SITE(22350), nullptr, uint32_t(0)); });
{ double j_18745 = 0.0;
for (; (j_18745 < 5.0); (j_18745 = (j_18745 + 1.0))) {
(void)f2018(Value((j_18745 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_17714, X_18682, m3_18681, y_18683);
} }
(void)f2018(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_17714, X_18682, m3_18681, y_18683);
(void)f2018(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_17714, X_18682, m3_18681, y_18683);
(void)f2019(c2_17714);
(void)({ Value t34726 = c2_17714->v; ({ const Value t34725 = f2017(Value(0.8), undefined, L2_17771, r_18684, win3_17791, haze2_18685, i_18680); set(t34726, NM(49), t34725, SITE(22351)); t34725; }); });
(void)({ const Value t34727 = c2_17714->v; ({ const Value t34728[] = {add(X_18682->v, Value((50.0 * m3_18681))), Value((num(y_18683->v) - (5.0 * m3_18681))), Value(1.6), Value(1.4)}; invoke(t34727, NM(243), SITE(22352), t34728, uint32_t(4)); }); });
(void)f2020(Value(15.0), Value(33.0), undefined, L2_17771, m3_18681, haze2_18685, c2_17714, X_18682, y_18683);
break;
}
}
case 7: {
{
(void)({ const Value t34729 = c2_17714->v; invoke(t34729, NM(141), SITE(22353), nullptr, uint32_t(0)); });
(void)({ const Value t34730 = c2_17714->v; ({ const Value t34731[] = {Value((num(X_18682->v) - (6.0 * m3_18681))), add(y_18683->v, Value(2.0))}; invoke(t34730, NM(148), SITE(22354), t34731, uint32_t(2)); }); });
(void)({ const Value t34732 = c2_17714->v; ({ const Value t34733[] = {Value((num(X_18682->v) - (4.5 * m3_18681))), Value((num(y_18683->v) - (24.0 * m3_18681)))}; invoke(t34732, NM(147), SITE(22355), t34733, uint32_t(2)); }); });
(void)({ const Value t34734 = c2_17714->v; ({ const Value t34735[] = {add(X_18682->v, Value((6.0 * m3_18681))), add(y_18683->v, Value(2.0))}; invoke(t34734, NM(148), SITE(22356), t34735, uint32_t(2)); }); });
(void)({ const Value t34736 = c2_17714->v; ({ const Value t34737[] = {add(X_18682->v, Value((4.5 * m3_18681))), Value((num(y_18683->v) - (24.0 * m3_18681)))}; invoke(t34736, NM(147), SITE(22357), t34737, uint32_t(2)); }); });
(void)({ const Value t34738 = c2_17714->v; ({ const Value t34739[] = {X_18682->v, add(y_18683->v, Value(2.0))}; invoke(t34738, NM(148), SITE(22358), t34739, uint32_t(2)); }); });
(void)({ const Value t34740 = c2_17714->v; ({ const Value t34741[] = {X_18682->v, Value((num(y_18683->v) - (24.0 * m3_18681)))}; invoke(t34740, NM(147), SITE(22359), t34741, uint32_t(2)); }); });
(void)({ const Value t34742 = c2_17714->v; ({ const Value t34743[] = {Value((num(X_18682->v) - (5.4 * m3_18681))), Value((num(y_18683->v) - (9.0 * m3_18681)))}; invoke(t34742, NM(148), SITE(22360), t34743, uint32_t(2)); }); });
(void)({ const Value t34744 = c2_17714->v; ({ const Value t34745[] = {add(X_18682->v, Value((5.4 * m3_18681))), Value((num(y_18683->v) - (9.0 * m3_18681)))}; invoke(t34744, NM(147), SITE(22361), t34745, uint32_t(2)); }); });
(void)({ const Value t34746 = c2_17714->v; invoke(t34746, NM(145), SITE(22362), nullptr, uint32_t(0)); });
(void)({ const Value t34747 = c2_17714->v; invoke(t34747, NM(141), SITE(22363), nullptr, uint32_t(0)); });
(void)({ const Value t34748 = c2_17714->v; ({ const Value t34749[] = {Value((num(X_18682->v) - (7.0 * m3_18681))), Value((num(y_18683->v) - (24.0 * m3_18681)))}; invoke(t34748, NM(148), SITE(22364), t34749, uint32_t(2)); }); });
(void)({ const Value t34750 = c2_17714->v; ({ const Value t34751[] = {Value((num(X_18682->v) - (7.0 * m3_18681))), Value((num(y_18683->v) - (33.0 * m3_18681)))}; invoke(t34750, NM(147), SITE(22365), t34751, uint32_t(2)); }); });
(void)({ const Value t34752 = c2_17714->v; ({ const Value t34753[] = {X_18682->v, Value((num(y_18683->v) - (38.0 * m3_18681)))}; invoke(t34752, NM(147), SITE(22366), t34753, uint32_t(2)); }); });
(void)({ const Value t34754 = c2_17714->v; ({ const Value t34755[] = {add(X_18682->v, Value((7.0 * m3_18681))), Value((num(y_18683->v) - (33.0 * m3_18681)))}; invoke(t34754, NM(147), SITE(22367), t34755, uint32_t(2)); }); });
(void)({ const Value t34756 = c2_17714->v; ({ const Value t34757[] = {add(X_18682->v, Value((7.0 * m3_18681))), Value((num(y_18683->v) - (24.0 * m3_18681)))}; invoke(t34756, NM(147), SITE(22368), t34757, uint32_t(2)); }); });
(void)({ const Value t34758 = c2_17714->v; ({ const Value t34759[] = {X_18682->v, Value((num(y_18683->v) - (20.0 * m3_18681))), Value((num(X_18682->v) - (7.0 * m3_18681))), Value((num(y_18683->v) - (24.0 * m3_18681)))}; invoke(t34758, NM(329), SITE(22369), t34759, uint32_t(4)); }); });
(void)f2019(c2_17714);
(void)f2020(Value(0.0), Value(39.0), undefined, L2_17771, m3_18681, haze2_18685, c2_17714, X_18682, y_18683);
break;
}
}
case 8: {
{
const Value t34760 = f52(i_18680, time_17729->v); needObject(t34760); Value X03_18746 = get(t34760, NM(0), SITE(22370)); Value dir_18747 = get(t34760, NM(96), SITE(22371)); Value n3_18748 = get(t34760, NM(97), SITE(22372)); double L1_18749 = 26.0;
{ double j_18750 = 0.0;
for (; less(Value(j_18750), n3_18748, 0); (j_18750 = (j_18750 + 1.0))) {
{
double wx_18751 = (num(X03_18746) - ((num(dir_18747) * j_18750) * (L1_18749 + 1.0))); double q2_18752 = (1.0 - num(({ const Value t34762[] = {Value(std::fabs((wx_18751 - num(get(i_18680, NM(64), SITE(22373)))))), Value(2500.0), Value(2900.0)}; call(G.ease_28, undefined, t34762, uint32_t(3)); }))); Value xa_18753 = f2154(Value(wx_18751), get(i_18680, NM(88), SITE(22374)), carX_17745, s2_17737, f3_17735, dz_17727); double W8_18754 = (L1_18749 * m3_18681);
if ((((q2_18752 <= 0.0) || less(xa_18753, Value((num(get(box10_17715, NM(0), SITE(22375))) - W8_18754)), 0)) || less(xa_18753, add(right_17749->v, Value(W8_18754)), 1))) {
continue;
}
double yy_18755 = (({ Value t34765 = ({ const Value t34763 = land_17732->v; ({ const Value t34764[] = {Value(wx_18751), get(i_18680, NM(88), SITE(22376))}; invoke(t34763, NM(6), SITE(22377), t34764, uint32_t(2)); }); }); f2155(t34765, get(i_18680, NM(88), SITE(22378)), yh_17747, H0_17744, f3_17735, dz_17727); }) - (2.2 * m3_18681)); double hh_18756 = (3.7 * m3_18681);
(void)({ const double t34766 = q2_18752; set(c2_17714->v, NM(163), Value(t34766), SITE(22379)); t34766; });
(void)({ const Value t34767 = col_18688; set(c2_17714->v, NM(49), t34767, SITE(22380)); t34767; });
(void)({ const Value t34768 = line9_18690; set(c2_17714->v, NM(140), t34768, SITE(22381)); t34768; });
(void)({ const Value t34769 = c2_17714->v; invoke(t34769, NM(141), SITE(22382), nullptr, uint32_t(0)); });
if (truthy(j_18750)) {
(void)({ const Value t34770 = c2_17714->v; ({ const Value t34771[] = {Value((num(xa_18753) - (W8_18754 / 2.0))), Value((yy_18755 - hh_18756)), Value(W8_18754), Value(hh_18756)}; invoke(t34770, NM(235), SITE(22383), t34771, uint32_t(4)); }); });
} else {
{
(void)({ const Value t34772 = c2_17714->v; ({ const Value t34773[] = {Value((num(xa_18753) - ((num(dir_18747) * W8_18754) / 2.0))), Value(yy_18755)}; invoke(t34772, NM(148), SITE(22384), t34773, uint32_t(2)); }); });
(void)({ const Value t34774 = c2_17714->v; ({ const Value t34775[] = {Value((num(xa_18753) - ((num(dir_18747) * W8_18754) / 2.0))), Value((yy_18755 - hh_18756))}; invoke(t34774, NM(147), SITE(22385), t34775, uint32_t(2)); }); });
(void)({ const Value t34776 = c2_17714->v; ({ const Value t34777[] = {add(xa_18753, Value(((num(dir_18747) * W8_18754) * 0.28))), Value((yy_18755 - hh_18756))}; invoke(t34776, NM(147), SITE(22386), t34777, uint32_t(2)); }); });
(void)({ const Value t34778 = c2_17714->v; ({ const Value t34779[] = {add(xa_18753, Value(((num(dir_18747) * W8_18754) / 2.0))), Value((yy_18755 - (hh_18756 * 0.25)))}; invoke(t34778, NM(147), SITE(22387), t34779, uint32_t(2)); }); });
(void)({ const Value t34780 = c2_17714->v; ({ const Value t34781[] = {add(xa_18753, Value(((num(dir_18747) * W8_18754) / 2.0))), Value(yy_18755)}; invoke(t34780, NM(147), SITE(22388), t34781, uint32_t(2)); }); });
(void)({ const Value t34782 = c2_17714->v; invoke(t34782, NM(146), SITE(22389), nullptr, uint32_t(0)); });
}
}
(void)f2019(c2_17714);
double wins2_18757 = Jmax(3.0, Jmin(8.0, double(i32((W8_18754 / 3.4)) | i32(0.0))));
(void)({ Value t34787 = c2_17714->v; ({ const Value t34786 = ({ const Value t34783[] = {({ const Value t34784[] = {get(L2_17771->v, NM(246), SITE(22390)), G.WARM7_1542, ({ const Value t34785[] = {get(L2_17771->v, NM(189), SITE(22391)), Value(0.15), Value(0.8)}; call(G.ease_28, undefined, t34785, uint32_t(3)); })}; call(G.mixc_1468, undefined, t34784, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L2_17771->v, NM(189), SITE(22392))))))}; call(G.css_1467, undefined, t34783, uint32_t(2)); }); set(t34787, NM(49), t34786, SITE(22393)); t34786; }); });
{ double e_18758 = 0.0;
for (; (e_18758 < wins2_18757); (e_18758 = (e_18758 + 1.0))) {
(void)({ const Value t34789 = c2_17714->v; ({ const Value t34790[] = {Value(({ double t34792 = (num(xa_18753) - (W8_18754 * 0.42)); (t34792 + ({ double t34791 = (((e_18758 * W8_18754) * 0.84) / wins2_18757); (t34791 * (truthy(j_18750) ? 1.0 : 0.7)); })); })), Value((yy_18755 - (hh_18756 * 0.72))), Value((((W8_18754 * 0.84) / wins2_18757) * 0.6)), Value(Jmax(1.0, (hh_18756 * 0.3)))}; invoke(t34789, NM(243), SITE(22394), t34790, uint32_t(4)); }); });
} }
if (!truthy(j_18750)) {
{
(void)({ Value t34795 = c2_17714->v; ({ const Value t34794 = ({ const Value t34793[] = {G.LAMP2_1545, Value((0.4 + (0.5 * num(get(L2_17771->v, NM(189), SITE(22395))))))}; call(G.css_1467, undefined, t34793, uint32_t(2)); }); set(t34795, NM(49), t34794, SITE(22396)); t34794; }); });
(void)({ const Value t34796 = c2_17714->v; ({ const Value t34797[] = {Value((num(add(xa_18753, Value(((num(dir_18747) * W8_18754) / 2.0)))) - 1.0)), Value((yy_18755 - 1.6)), Value(2.0), Value(1.6)}; invoke(t34796, NM(243), SITE(22397), t34797, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t34798 = 1.0; set(c2_17714->v, NM(163), Value(t34798), SITE(22398)); t34798; });
break;
}
}
case 9: {
{
double float2_18759 = ({ double t34801 = (1.0 - num(({ const Value t34799[] = {get(L2_17771->v, NM(189), SITE(22399)), Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t34799, uint32_t(3)); }))); (t34801 * (1.0 - num(({ const Value t34800[] = {get(here3_17742->v, NM(83), SITE(22400)), Value(0.05), Value(0.14)}; call(G.ease_28, undefined, t34800, uint32_t(3)); })))); });
if ((float2_18759 <= 0.0)) {
break;
}
(void)({ const double t34802 = float2_18759; set(c2_17714->v, NM(163), Value(t34802), SITE(22401)); t34802; });
double Y02_18760 = ({ double t34805 = ({ Value t34803 = y_18683->v; (num(t34803) - ((90.0 + (120.0 * num(f2014(Value(1.0), undefined, i_18680)))) * m3_18681)); }); (t34805 - (std::sin(num(({ double t34804 = (num(time_17729->v) * 0.07); add(Value(t34804), get(i_18680, NM(86), SITE(22402))); }))) * 6.0)); }); Value x12_18761 = ({ Value t34807 = X_18682->v; add(t34807, Value(((140.0 * std::sin(num(({ double t34806 = (num(time_17729->v) * 0.009); add(Value(t34806), get(i_18680, NM(86), SITE(22403))); })))) * m3_18681))); }); double R3_18762 = ((9.5 * m3_18681) * 1.4);
(void)({ const Value t34808 = c2_17714->v; invoke(t34808, NM(141), SITE(22404), nullptr, uint32_t(0)); });
(void)({ const Value t34809 = c2_17714->v; ({ const Value t34810[] = {x12_18761, Value(Y02_18760), Value(R3_18762), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t34809, NM(158), SITE(22405), t34810, uint32_t(5)); }); });
(void)({ const Value t34811 = c2_17714->v; ({ const Value t34812[] = {add(x12_18761, Value((R3_18762 * 0.5))), Value((Y02_18760 + (R3_18762 * 1.1))), add(x12_18761, Value((R3_18762 * 0.16))), Value((Y02_18760 + (R3_18762 * 1.45)))}; invoke(t34811, NM(329), SITE(22406), t34812, uint32_t(4)); }); });
(void)({ const Value t34813 = c2_17714->v; ({ const Value t34814[] = {Value((num(x12_18761) - (R3_18762 * 0.16))), Value((Y02_18760 + (R3_18762 * 1.45)))}; invoke(t34813, NM(147), SITE(22407), t34814, uint32_t(2)); }); });
(void)({ const Value t34815 = c2_17714->v; ({ const Value t34816[] = {Value((num(x12_18761) - (R3_18762 * 0.5))), Value((Y02_18760 + (R3_18762 * 1.1))), Value((num(x12_18761) - (R3_18762 * 0.93))), Value((Y02_18760 + (R3_18762 * 0.36)))}; invoke(t34815, NM(329), SITE(22408), t34816, uint32_t(4)); }); });
(void)f2019(c2_17714);
(void)({ const Value t34817 = c2_17714->v; invoke(t34817, NM(141), SITE(22409), nullptr, uint32_t(0)); });
(void)({ const Value t34818 = c2_17714->v; ({ const Value t34819[] = {x12_18761, Value(Y02_18760), Value((R3_18762 * 0.42)), Value(R3_18762), Value(0.0), Value(0.0), Value(G.TAU32_1532)}; invoke(t34818, NM(142), SITE(22410), t34819, uint32_t(7)); }); });
(void)({ Value t34821 = c2_17714->v; ({ const Value t34820 = f2015(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_17811, i_18680, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); set(t34821, NM(49), t34820, SITE(22411)); t34820; }); });
(void)({ const Value t34822 = c2_17714->v; invoke(t34822, NM(143), SITE(22412), nullptr, uint32_t(0)); });
(void)({ const Value t34823 = c2_17714->v; ({ const Value t34824[] = {x12_18761, Value((Y02_18760 - R3_18762))}; invoke(t34823, NM(148), SITE(22413), t34824, uint32_t(2)); }); });
(void)({ const Value t34825 = c2_17714->v; ({ const Value t34826[] = {x12_18761, Value((Y02_18760 + (R3_18762 * 1.4)))}; invoke(t34825, NM(147), SITE(22414), t34826, uint32_t(2)); }); });
(void)({ const Value t34827 = c2_17714->v; ({ const Value t34828[] = {Value((num(x12_18761) - 1.4)), Value((Y02_18760 + (R3_18762 * 1.75))), Value(2.8), Value(2.0)}; invoke(t34827, NM(235), SITE(22415), t34828, uint32_t(4)); }); });
(void)({ const Value t34829 = c2_17714->v; invoke(t34829, NM(145), SITE(22416), nullptr, uint32_t(0)); });
(void)({ const double t34830 = 1.0; set(c2_17714->v, NM(163), Value(t34830), SITE(22417)); t34830; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_18680, NM(149), SITE(22418)), TX(1766))) {
{
(void)({ const Value t34831 = c2_17714->v; invoke(t34831, NM(141), SITE(22419), nullptr, uint32_t(0)); });
(void)f2018(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_17714, X_18682, m3_18681, y_18683);
(void)f2018(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_17714, X_18682, m3_18681, y_18683);
(void)f2018(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_17714, X_18682, m3_18681, y_18683);
(void)f2019(c2_17714);
for (Walk t34832(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t34832.next();) { const Value t34833 = listOf(t34832.now()); Value a2_18766 = element(t34833, 0.0); Value T5_18767 = element(t34833, 1.0);
{
(void)({ const Value t34834 = col_18688; set(c2_17714->v, NM(49), t34834, SITE(22420)); t34834; });
(void)({ const Value t34835 = c2_17714->v; invoke(t34835, NM(141), SITE(22421), nullptr, uint32_t(0)); });
(void)({ const Value t34836 = c2_17714->v; ({ const Value t34837[] = {({ Value t34838 = X_18682->v; add(t34838, Value(((num(a2_18766) - 2.8) * m3_18681))); }), y_18683->v}; invoke(t34836, NM(148), SITE(22422), t34837, uint32_t(2)); }); });
(void)({ const Value t34839 = c2_17714->v; ({ const Value t34840[] = {({ Value t34841 = X_18682->v; add(t34841, Value(((num(a2_18766) - 1.7) * m3_18681))); }), Value(({ Value t34842 = y_18683->v; (num(t34842) - (num(T5_18767) * m3_18681)); }))}; invoke(t34839, NM(147), SITE(22423), t34840, uint32_t(2)); }); });
(void)({ const Value t34843 = c2_17714->v; ({ const Value t34844[] = {({ Value t34845 = X_18682->v; add(t34845, Value((num(add(a2_18766, Value(1.7))) * m3_18681))); }), Value(({ Value t34846 = y_18683->v; (num(t34846) - (num(T5_18767) * m3_18681)); }))}; invoke(t34843, NM(147), SITE(22424), t34844, uint32_t(2)); }); });
(void)({ const Value t34847 = c2_17714->v; ({ const Value t34848[] = {({ Value t34849 = X_18682->v; add(t34849, Value((num(add(a2_18766, Value(2.8))) * m3_18681))); }), y_18683->v}; invoke(t34847, NM(147), SITE(22425), t34848, uint32_t(2)); }); });
(void)f2019(c2_17714);
{ double e_18768 = 0.0;
for (; (e_18768 < 14.0); (e_18768 = (e_18768 + 1.0))) {
{
Value u_18769 = f47(time_17729->v, 0.05, e_18768, Value(14.0), undefined);
(void)({ Value t34858 = c2_17714->v; Value t34859 = ({ Value t34853 = ({ Value t34851 = X_18682->v; add(t34851, Value((num(a2_18766) * m3_18681))); }); add(t34853, Value(({ double t34852 = (num(u_18769) * 46.0); (t34852 * Jsign((num(get(here3_17742->v, NM(293), SITE(22426))) - 0.0))); }))); }); double t34860 = (({ double t34855 = ({ Value t34854 = y_18683->v; (num(t34854) - (num(T5_18767) * m3_18681)); }); (t34855 - (num(u_18769) * 13.0)); }) - 1.0); double t34861 = (1.6 + (num(u_18769) * 7.0)); Value t34862 = ({ const Value t34856[] = {get(L2_17771->v, NM(246), SITE(22427)), G.WHITE8_1543, Value(0.3)}; call(G.mixc_1468, undefined, t34856, uint32_t(3)); }); double t34863 = ({ double t34857 = (0.55 * (1.0 - num(u_18769))); (t34857 * Jmin(1.0, ((num(u_18769) * 9.0) + 0.4))); }); f55(t34858, t34859, Value(t34860), t34861, t34862, Value(t34863), Value(e_18768)); });
}
} }
(void)f2020(a2_18766, T5_18767, undefined, L2_17771, m3_18681, haze2_18685, c2_17714, X_18682, y_18683);
}
}
{ double e_18770 = 0.0;
for (; (e_18770 < 12.0); (e_18770 = (e_18770 + 1.0)), (void)({ Value t34865 = c2_17714->v; ({ const Value t34864 = f2017(Value((0.8 * (truthy(Jmod(e_18770, 3.0)) ? 1.0 : 0.8))), undefined, L2_17771, r_18684, win3_17791, haze2_18685, i_18680); set(t34865, NM(49), t34864, SITE(22428)); t34864; }); })) {
(void)({ const Value t34867 = c2_17714->v; ({ const Value t34868[] = {({ Value t34869 = X_18682->v; add(t34869, Value((((-55.0) + (e_18770 * 9.0)) * m3_18681))); }), Value(({ Value t34870 = y_18683->v; (num(t34870) - ((6.0 + (8.0 * num(f2014(Value(3.0), Value(e_18770), i_18680)))) * m3_18681)); })), Value(1.4), Value(1.2)}; invoke(t34867, NM(243), SITE(22429), t34868, uint32_t(4)); }); });
} }
break;
}
}
double n3_18763 = 22.0; Value q2_18764 = f2175(Value(0.17), Value(m3_18681), undefined, st4_17717, f3_17735); Value win4_18765 = Value(array());
(void)({ const Value t34871 = c2_17714->v; invoke(t34871, NM(141), SITE(22430), nullptr, uint32_t(0)); });
{ double j_18771 = 0.0;
for (; (j_18771 < n3_18763); (j_18771 = (j_18771 + 1.0))) {
{
double a2_18772 = ({ double t34873 = ((j_18771 - (n3_18763 / 2.0)) * 46.0); (t34873 + (num(f2014(Value(1.0), Value(j_18771), i_18680)) * 24.0)); }); double mid6_18773 = (1.0 - (std::fabs((j_18771 - (n3_18763 / 2.0))) / (n3_18763 / 2.0))); double hh_18774 = (({ double t34874 = (14.0 + (26.0 * num(f2014(Value(2.0), Value(j_18771), i_18680)))); (t34874 + (((90.0 * mid6_18773) * mid6_18773) * num(f2014(Value(3.0), Value(j_18771), i_18680)))); }) * num(q2_18764)); double W8_18775 = ((22.0 + (26.0 * num(f2014(Value(4.0), Value(j_18771), i_18680)))) * num(q2_18764));
(void)f2018(Value(a2_18772), Value(0.0), Value(W8_18775), Value(hh_18774), c2_17714, X_18682, m3_18681, y_18683);
{ double e_18776 = 0.0;
for (; (e_18776 < 9.0); (e_18776 = (e_18776 + 1.0))) {
if (less(({ double t34876 = (20.0 + e_18776); f2014(Value(t34876), Value(j_18771), i_18680); }), Value(0.55), 0)) {
(void)({ const Value t34877 = win4_18765; ({ const Value t34878[] = {listed({Value(((a2_18772 + ((W8_18775 * num(({ double t34879 = (30.0 + e_18776); f2014(Value(t34879), Value(j_18771), i_18680); }))) * 0.85)) + 2.0)), Value((hh_18774 * (0.12 + (0.8 * num(({ double t34880 = (40.0 + e_18776); f2014(Value(t34880), Value(j_18771), i_18680); }))))))})}; invoke(t34877, NM(5), SITE(22431), t34878, uint32_t(1)); }); });
}
} }
if ((hh_18774 > (85.0 * num(q2_18764)))) {
(void)f2020(Value((a2_18772 + (W8_18775 / 2.0))), Value((hh_18774 + 2.0)), Value(0.9), L2_17771, m3_18681, haze2_18685, c2_17714, X_18682, y_18683);
}
(void)({ const Value t34881 = col_18688; set(c2_17714->v, NM(49), t34881, SITE(22432)); t34881; });
}
} }
(void)f2019(c2_17714);
{ double e_18777 = 0.0;
for (; (e_18777 < 5.0); (e_18777 = (e_18777 + 1.0))) {
{
(void)({ Value t34887 = c2_17714->v; ({ const Value t34886 = ({ const Value t34883[] = {G.WARM7_1542, Value(((({ Value t34885 = ({ const Value t34884[] = {get(L2_17771->v, NM(328), SITE(22433)), Value(((e_18777 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_1503, undefined, t34884, uint32_t(5)); }); (num(t34885) * (less(hour_17787->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_18685))) * 0.8))}; call(G.css_1467, undefined, t34883, uint32_t(2)); }); set(t34887, NM(49), t34886, SITE(22434)); t34886; }); });
{ double j_18778 = e_18777;
for (; ({ double t34889 = j_18778; less(Value(t34889), lengthOf(win4_18765, SITE(22435)), 0); }); (void)(j_18778 = (j_18778 + 5.0))) {
(void)({ const Value t34890 = c2_17714->v; ({ const Value t34891[] = {({ Value t34892 = X_18682->v; add(t34892, Value((num(element(element(win4_18765, j_18778), 0.0)) * m3_18681))); }), Value(({ Value t34893 = y_18683->v; (num(t34893) - (num(element(element(win4_18765, j_18778), 1.0)) * m3_18681)); })), Value(1.1), Value(1.1)}; invoke(t34890, NM(243), SITE(22436), t34891, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_18779 = ({ Value t34894 = y_18683->v; Jmin(num(t34894), f2155(Value(6.0), get(i_18680, NM(88), SITE(22437)), yh_17747, H0_17744, f3_17735, dz_17727)); }); double T5_18780 = 34.0; Value tw_18781 = X_18682->v; double ty_18782 = gy_18779;
(void)(y_18683->v = Value(gy_18779));
(void)({ const Value t34895 = soil_18689; set(c2_17714->v, NM(49), t34895, SITE(22438)); t34895; });
(void)({ const Value t34896 = c2_17714->v; invoke(t34896, NM(141), SITE(22439), nullptr, uint32_t(0)); });
(void)({ const Value t34897 = c2_17714->v; ({ const Value t34898[] = {Value((num(X_18682->v) - (95.0 * m3_18681))), add(y_18683->v, Value((7.0 * m3_18681)))}; invoke(t34897, NM(148), SITE(22440), t34898, uint32_t(2)); }); });
(void)({ const Value t34899 = c2_17714->v; ({ const Value t34900[] = {Value((num(X_18682->v) - (40.0 * m3_18681))), Value((num(y_18683->v) - (1.0 * m3_18681))), X_18682->v, y_18683->v}; invoke(t34899, NM(329), SITE(22441), t34900, uint32_t(4)); }); });
(void)({ const Value t34901 = c2_17714->v; ({ const Value t34902[] = {add(X_18682->v, Value((60.0 * m3_18681))), y_18683->v, add(X_18682->v, Value((120.0 * m3_18681))), add(y_18683->v, Value((7.0 * m3_18681)))}; invoke(t34901, NM(329), SITE(22442), t34902, uint32_t(4)); }); });
(void)f2019(c2_17714);
(void)({ const Value t34903 = col_18688; set(c2_17714->v, NM(49), t34903, SITE(22443)); t34903; });
(void)({ const Value t34904 = c2_17714->v; invoke(t34904, NM(141), SITE(22444), nullptr, uint32_t(0)); });
(void)({ const Value t34905 = c2_17714->v; ({ const Value t34906[] = {Value((num(X_18682->v) - (3.6 * m3_18681))), y_18683->v}; invoke(t34905, NM(148), SITE(22445), t34906, uint32_t(2)); }); });
(void)({ const Value t34907 = c2_17714->v; ({ const Value t34908[] = {Value((num(X_18682->v) - (2.2 * m3_18681))), Value((num(y_18683->v) - (T5_18780 * m3_18681)))}; invoke(t34907, NM(147), SITE(22446), t34908, uint32_t(2)); }); });
(void)({ const Value t34909 = c2_17714->v; ({ const Value t34910[] = {add(X_18682->v, Value((2.2 * m3_18681))), Value((num(y_18683->v) - (T5_18780 * m3_18681)))}; invoke(t34909, NM(147), SITE(22447), t34910, uint32_t(2)); }); });
(void)({ const Value t34911 = c2_17714->v; ({ const Value t34912[] = {add(X_18682->v, Value((3.6 * m3_18681))), y_18683->v}; invoke(t34911, NM(147), SITE(22448), t34912, uint32_t(2)); }); });
(void)f2019(c2_17714);
(void)({ Value t34914 = c2_17714->v; ({ const Value t34913 = f2015(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_17811, i_18680, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); set(t34914, NM(49), t34913, SITE(22449)); t34913; }); });
(void)({ const Value t34915 = c2_17714->v; invoke(t34915, NM(141), SITE(22450), nullptr, uint32_t(0)); });
for (Walk t34916(listed({Value(0.24), Value(0.62)})); t34916.next();) { Value u_18783 = t34916.now();
{
double a2_18784 = (3.6 - (1.4 * num(u_18783))); double b_18785 = (3.6 - (1.4 * num(add(u_18783, Value(0.19)))));
(void)({ const Value t34917 = c2_17714->v; ({ const Value t34918[] = {Value((num(X_18682->v) - (a2_18784 * m3_18681))), Value(({ Value t34919 = y_18683->v; (num(t34919) - ((T5_18780 * num(u_18783)) * m3_18681)); }))}; invoke(t34917, NM(148), SITE(22451), t34918, uint32_t(2)); }); });
(void)({ const Value t34920 = c2_17714->v; ({ const Value t34921[] = {Value((num(X_18682->v) - (b_18785 * m3_18681))), Value(({ Value t34922 = y_18683->v; (num(t34922) - ((T5_18780 * num(add(u_18783, Value(0.19)))) * m3_18681)); }))}; invoke(t34920, NM(147), SITE(22452), t34921, uint32_t(2)); }); });
(void)({ const Value t34923 = c2_17714->v; ({ const Value t34924[] = {add(X_18682->v, Value((b_18785 * m3_18681))), Value(({ Value t34925 = y_18683->v; (num(t34925) - ((T5_18780 * num(add(u_18783, Value(0.19)))) * m3_18681)); }))}; invoke(t34923, NM(147), SITE(22453), t34924, uint32_t(2)); }); });
(void)({ const Value t34926 = c2_17714->v; ({ const Value t34927[] = {add(X_18682->v, Value((a2_18784 * m3_18681))), Value(({ Value t34928 = y_18683->v; (num(t34928) - ((T5_18780 * num(u_18783)) * m3_18681)); }))}; invoke(t34926, NM(147), SITE(22454), t34927, uint32_t(2)); }); });
}
}
(void)({ const Value t34929 = c2_17714->v; invoke(t34929, NM(143), SITE(22455), nullptr, uint32_t(0)); });
(void)({ const Value t34930 = c2_17714->v; invoke(t34930, NM(141), SITE(22456), nullptr, uint32_t(0)); });
(void)f2018(Value((-1.8)), Value(T5_18780), Value(3.6), Value(3.6), c2_17714, X_18682, m3_18681, y_18683);
(void)f2018(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_17714, X_18682, m3_18681, y_18683);
(void)f2019(c2_17714);
if (less(get(L2_17771->v, NM(189), SITE(22457)), Value(0.02), 1)) {
{
Value a2_18786 = ({ double t34931 = ((num(time_17729->v) * G.TAU32_1532) / 10.0); add(Value(t34931), get(i_18680, NM(86), SITE(22458))); }); double A4_18787 = ({ Value t34933 = ({ const Value t34932[] = {get(L2_17771->v, NM(328), SITE(22459)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_1503, undefined, t34932, uint32_t(5)); }); (num(t34933) * (1.0 - (0.3 * num(get(here3_17742->v, NM(171), SITE(22460)))))); });
for (Walk t34934(listed({Value(0.0), Value(M_PI)})); t34934.next();) { Value q2_18789 = t34934.now();
{
double reach6_18790 = std::cos(num(add(a2_18786, q2_18789))); double len2_18791 = (((190.0 * std::fabs(reach6_18790)) * num(k_17734->v)) / 6.0); double to_18792 = std::sin(num(add(a2_18786, q2_18789)));
Value gg_18793 = ({ const Value t34935 = c2_17714->v; ({ const Value t34936[] = {tw_18781, Value(0.0), add(tw_18781, Value((Jsign(reach6_18790) * Jmax(8.0, len2_18791)))), Value(0.0)}; invoke(t34935, NM(233), SITE(22461), t34936, uint32_t(4)); }); });
(void)({ const Value t34937 = gg_18793; ({ const Value t34938[] = {Value(0.0), ({ const Value t34939[] = {G.LAMP2_1545, Value(((A4_18787 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_17742->v, NM(169), SITE(22462))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to_18792)))))}; call(G.css_1467, undefined, t34939, uint32_t(2)); })}; invoke(t34937, NM(234), SITE(22463), t34938, uint32_t(2)); }); });
(void)({ const Value t34940 = gg_18793; ({ const Value t34941[] = {Value(1.0), ({ const Value t34942[] = {G.LAMP2_1545, Value(0.0)}; call(G.css_1467, undefined, t34942, uint32_t(2)); })}; invoke(t34940, NM(234), SITE(22464), t34941, uint32_t(2)); }); });
(void)({ const Value t34943 = gg_18793; set(c2_17714->v, NM(49), t34943, SITE(22465)); t34943; });
(void)({ const Value t34944 = c2_17714->v; invoke(t34944, NM(141), SITE(22466), nullptr, uint32_t(0)); });
(void)({ const Value t34945 = c2_17714->v; ({ const Value t34946[] = {tw_18781, Value((ty_18782 - ((T5_18780 + 1.8) * m3_18681)))}; invoke(t34945, NM(148), SITE(22467), t34946, uint32_t(2)); }); });
(void)({ const Value t34947 = c2_17714->v; ({ const Value t34948[] = {add(tw_18781, Value((Jsign(reach6_18790) * len2_18791))), Value((((ty_18782 - ((T5_18780 + 1.8) * m3_18681)) - 5.0) - (to_18792 * 3.0)))}; invoke(t34947, NM(147), SITE(22468), t34948, uint32_t(2)); }); });
(void)({ const Value t34949 = c2_17714->v; ({ const Value t34950[] = {add(tw_18781, Value((Jsign(reach6_18790) * len2_18791))), Value((((ty_18782 - ((T5_18780 + 1.8) * m3_18681)) + 5.0) - (to_18792 * 3.0)))}; invoke(t34949, NM(147), SITE(22469), t34950, uint32_t(2)); }); });
(void)({ const Value t34951 = c2_17714->v; invoke(t34951, NM(143), SITE(22470), nullptr, uint32_t(0)); });
}
}
double flash4_18788 = (Jpow(Jmax(0.0, std::sin(num(a2_18786))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_18786)))), 24.0));
(void)({ Value t34954 = c2_17714->v; ({ const Value t34953 = ({ const Value t34952[] = {G.LAMP2_1545, Value((A4_18787 * (0.45 + (0.55 * flash4_18788))))}; call(G.css_1467, undefined, t34952, uint32_t(2)); }); set(t34954, NM(49), t34953, SITE(22471)); t34953; }); });
(void)({ const Value t34955 = c2_17714->v; invoke(t34955, NM(141), SITE(22472), nullptr, uint32_t(0)); });
(void)({ const Value t34956 = c2_17714->v; ({ const Value t34957[] = {tw_18781, Value((ty_18782 - ((T5_18780 + 1.8) * m3_18681))), Value((1.4 + (2.4 * flash4_18788))), Value(0.0), Value(G.TAU32_1532)}; invoke(t34956, NM(158), SITE(22473), t34957, uint32_t(5)); }); });
(void)({ const Value t34958 = c2_17714->v; invoke(t34958, NM(143), SITE(22474), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_18794 = ((less(f2014(Value(1.0), undefined, i_18680), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_18795 = ({ Value t34960 = ({ Value t34959 = get(i_18680, NM(64), SITE(22475)); add(t34959, Value(((Jmod(num(time_17729->v), 3600.0) * u_18794) * 0.5))); }); f2154(t34960, get(i_18680, NM(88), SITE(22476)), carX_17745, s2_17737, f3_17735, dz_17727); }); double W8_18796 = Jmax((210.0 * m3_18681), 13.0); double y02_18797 = f2155(Value(0.0), get(i_18680, NM(88), SITE(22477)), yh_17747, H0_17744, f3_17735, dz_17727); double d_18798 = Jsign(u_18794); double q2_18799 = (W8_18796 / 210.0);
if (less(Value(y02_18797), bot_17748->v, 1)) {
break;
}
(void)(X_18682->v = x12_18795);
(void)({ const Value t34961 = c2_17714->v; invoke(t34961, NM(141), SITE(22478), nullptr, uint32_t(0)); });
(void)({ const Value t34962 = c2_17714->v; ({ const Value t34963[] = {Value((num(X_18682->v) - ((d_18798 * W8_18796) / 2.0))), Value(y02_18797)}; invoke(t34962, NM(148), SITE(22479), t34963, uint32_t(2)); }); });
(void)({ const Value t34964 = c2_17714->v; ({ const Value t34965[] = {Value((num(X_18682->v) - ((d_18798 * W8_18796) * 0.53))), Value((y02_18797 - (14.0 * q2_18799)))}; invoke(t34964, NM(147), SITE(22480), t34965, uint32_t(2)); }); });
(void)({ const Value t34966 = c2_17714->v; ({ const Value t34967[] = {add(X_18682->v, Value(((d_18798 * W8_18796) * 0.56))), Value((y02_18797 - (16.0 * q2_18799)))}; invoke(t34966, NM(147), SITE(22481), t34967, uint32_t(2)); }); });
(void)({ const Value t34968 = c2_17714->v; ({ const Value t34969[] = {add(X_18682->v, Value(((d_18798 * W8_18796) / 2.0))), Value(y02_18797)}; invoke(t34968, NM(147), SITE(22482), t34969, uint32_t(2)); }); });
(void)({ const Value t34970 = c2_17714->v; invoke(t34970, NM(146), SITE(22483), nullptr, uint32_t(0)); });
(void)f2019(c2_17714);
(void)({ Value t34972 = c2_17714->v; ({ const Value t34971 = f2015(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_17811, i_18680, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); set(t34972, NM(49), t34971, SITE(22484)); t34971; }); });
(void)({ const Value t34973 = c2_17714->v; invoke(t34973, NM(141), SITE(22485), nullptr, uint32_t(0)); });
(void)({ const Value t34974 = c2_17714->v; ({ const Value t34975[] = {Value(({ double t34976 = (num(X_18682->v) - ((d_18798 * W8_18796) * 0.47)); Jmin(t34976, (num(X_18682->v) - ((d_18798 * W8_18796) * 0.36))); })), Value((y02_18797 - (38.0 * q2_18799))), Value((W8_18796 * 0.11)), Value((24.0 * q2_18799))}; invoke(t34974, NM(235), SITE(22486), t34975, uint32_t(4)); }); });
if (less(f2014(Value(2.0), undefined, i_18680), Value(0.6), 0)) {
{ double e_18800 = 0.0;
for (; (e_18800 < 6.0); (e_18800 = (e_18800 + 1.0))) {
(void)({ const Value t34978 = c2_17714->v; ({ const Value t34979[] = {Value((num(({ Value t34980 = X_18682->v; add(t34980, Value(((d_18798 * W8_18796) * ((-0.3) + (e_18800 * 0.125))))); })) - (W8_18796 * 0.05))), Value((y02_18797 - ((22.0 + (9.0 * num(f2014(Value(3.0), Value(e_18800), i_18680)))) * q2_18799))), Value((W8_18796 * 0.1)), Value(((8.0 + (9.0 * num(f2014(Value(3.0), Value(e_18800), i_18680)))) * q2_18799))}; invoke(t34978, NM(235), SITE(22487), t34979, uint32_t(4)); }); });
} }
}
(void)f2019(c2_17714);
(void)({ Value t34982 = c2_17714->v; ({ const Value t34981 = f2017(Value(0.9), undefined, L2_17771, r_18684, win3_17791, haze2_18685, i_18680); set(t34982, NM(49), t34981, SITE(22488)); t34981; }); });
(void)({ const Value t34983 = c2_17714->v; ({ const Value t34984[] = {Value((num(X_18682->v) - ((d_18798 * W8_18796) * 0.43))), Value((y02_18797 - (33.0 * q2_18799))), Value(1.4), Value(1.2)}; invoke(t34983, NM(243), SITE(22489), t34984, uint32_t(4)); }); });
(void)({ Value t34987 = c2_17714->v; ({ const Value t34986 = ({ const Value t34985[] = {G.WHITE8_1543, Value((num(get(L2_17771->v, NM(300), SITE(22490))) * 0.8))}; call(G.css_1467, undefined, t34985, uint32_t(2)); }); set(t34987, NM(49), t34986, SITE(22491)); t34986; }); });
(void)({ const Value t34988 = c2_17714->v; ({ const Value t34989[] = {add(X_18682->v, Value(((d_18798 * W8_18796) * 0.46))), Value((y02_18797 - (30.0 * q2_18799))), Value(1.2), Value(1.2)}; invoke(t34988, NM(243), SITE(22492), t34989, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_18683->v = Value(f2155(Value(3.0), get(i_18680, NM(88), SITE(22493)), yh_17747, H0_17744, f3_17735, dz_17727)));
(void)({ const double t34990 = Jmax(1.0, (1.5 * m3_18681)); set(c2_17714->v, NM(144), Value(t34990), SITE(22494)); t34990; });
(void)({ Value t34992 = c2_17714->v; ({ const Value t34991 = f2015(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_17811, i_18680, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); set(t34992, NM(140), t34991, SITE(22495)); t34991; }); });
(void)({ const Value t34993 = c2_17714->v; invoke(t34993, NM(141), SITE(22496), nullptr, uint32_t(0)); });
(void)f2018(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_17714, X_18682, m3_18681, y_18683);
(void)f2019(c2_17714);
for (Walk t34994(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t34994.next();) { Value a2_18801 = t34994.now();
{
double up6_18802 = (less(f2014(Value(1.0), add(a2_18801, Value(200.0)), i_18680), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t34995 = c2_17714->v; invoke(t34995, NM(141), SITE(22497), nullptr, uint32_t(0)); });
(void)({ const Value t34996 = c2_17714->v; ({ const Value t34997[] = {({ Value t34998 = X_18682->v; add(t34998, Value(((num(a2_18801) - 9.0) * m3_18681))); }), y_18683->v}; invoke(t34996, NM(148), SITE(22498), t34997, uint32_t(2)); }); });
(void)({ const Value t34999 = c2_17714->v; ({ const Value t35000[] = {({ Value t35001 = X_18682->v; add(t35001, Value(((num(a2_18801) - 7.0) * m3_18681))); }), Value((num(y_18683->v) - (42.0 * m3_18681)))}; invoke(t34999, NM(147), SITE(22499), t35000, uint32_t(2)); }); });
(void)({ const Value t35002 = c2_17714->v; ({ const Value t35003[] = {({ Value t35004 = X_18682->v; add(t35004, Value((num(add(a2_18801, Value(9.0))) * m3_18681))); }), Value((num(y_18683->v) - (42.0 * m3_18681)))}; invoke(t35002, NM(147), SITE(22500), t35003, uint32_t(2)); }); });
(void)({ const Value t35005 = c2_17714->v; ({ const Value t35006[] = {({ Value t35007 = X_18682->v; add(t35007, Value((num(add(a2_18801, Value(11.0))) * m3_18681))); }), y_18683->v}; invoke(t35005, NM(147), SITE(22501), t35006, uint32_t(2)); }); });
(void)({ const Value t35008 = c2_17714->v; ({ const Value t35009[] = {({ Value t35010 = X_18682->v; add(t35010, Value(((num(a2_18801) - 30.0) * m3_18681))); }), Value((num(y_18683->v) - (42.0 * m3_18681)))}; invoke(t35008, NM(148), SITE(22502), t35009, uint32_t(2)); }); });
(void)({ const Value t35011 = c2_17714->v; ({ const Value t35012[] = {({ Value t35013 = X_18682->v; add(t35013, Value((num(add(a2_18801, Value(9.0))) * m3_18681))); }), Value((num(y_18683->v) - (42.0 * m3_18681)))}; invoke(t35011, NM(147), SITE(22503), t35012, uint32_t(2)); }); });
(void)({ const Value t35014 = c2_17714->v; ({ const Value t35015[] = {({ Value t35016 = X_18682->v; add(t35016, Value((num(add(a2_18801, Value((truthy(up6_18802) ? 26.0 : 58.0)))) * m3_18681))); }), Value((num(y_18683->v) - ((truthy(up6_18802) ? 88.0 : 42.0) * m3_18681)))}; invoke(t35014, NM(147), SITE(22504), t35015, uint32_t(2)); }); });
(void)({ const Value t35017 = c2_17714->v; ({ const Value t35018[] = {({ Value t35019 = X_18682->v; add(t35019, Value((num(add(a2_18801, Value(1.0))) * m3_18681))); }), Value((num(y_18683->v) - (42.0 * m3_18681)))}; invoke(t35017, NM(148), SITE(22505), t35018, uint32_t(2)); }); });
(void)({ const Value t35020 = c2_17714->v; ({ const Value t35021[] = {({ Value t35022 = X_18682->v; add(t35022, Value((num(add(a2_18801, Value(3.0))) * m3_18681))); }), Value((num(y_18683->v) - (62.0 * m3_18681)))}; invoke(t35020, NM(147), SITE(22506), t35021, uint32_t(2)); }); });
(void)({ const Value t35023 = c2_17714->v; ({ const Value t35024[] = {({ Value t35025 = X_18682->v; add(t35025, Value((num(add(a2_18801, Value((truthy(up6_18802) ? 20.0 : 40.0)))) * m3_18681))); }), Value((num(y_18683->v) - ((truthy(up6_18802) ? 72.0 : 42.0) * m3_18681)))}; invoke(t35023, NM(147), SITE(22507), t35024, uint32_t(2)); }); });
(void)({ const Value t35026 = c2_17714->v; invoke(t35026, NM(145), SITE(22508), nullptr, uint32_t(0)); });
(void)f2020(add(a2_18801, Value(3.0)), Value(63.0), Value(0.8), L2_17771, m3_18681, haze2_18685, c2_17714, X_18682, y_18683);
}
}
(void)({ Value t35028 = c2_17714->v; ({ const Value t35027 = f2017(Value(0.85), undefined, L2_17771, r_18684, win3_17791, haze2_18685, i_18680); set(t35028, NM(49), t35027, SITE(22509)); t35027; }); });
{ double e_18803 = 0.0;
for (; (e_18803 < 16.0); (e_18803 = (e_18803 + 1.0))) {
(void)({ const Value t35030 = c2_17714->v; ({ const Value t35031[] = {({ Value t35032 = X_18682->v; add(t35032, Value((((-150.0) + (e_18803 * 20.0)) * m3_18681))); }), Value(({ Value t35033 = y_18683->v; (num(t35033) - ((4.0 + (9.0 * num(f2014(Value(5.0), Value(e_18803), i_18680)))) * m3_18681)); })), Value(1.3), Value(1.2)}; invoke(t35030, NM(243), SITE(22510), t35031, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_18804 = listed({Value((num(X_18682->v) - (130.0 * m3_18681))), Value((num(y_18683->v) - (20.0 * m3_18681)))}); double gy_18805 = ({ Value t35036 = ({ const Value t35034 = land_17732->v; ({ const Value t35035[] = {add(get(i_18680, NM(64), SITE(22511)), Value(190.0)), get(i_18680, NM(88), SITE(22512))}; invoke(t35034, NM(6), SITE(22513), t35035, uint32_t(2)); }); }); f2155(t35036, get(i_18680, NM(88), SITE(22514)), yh_17747, H0_17744, f3_17735, dz_17727); }); Value M1_18806 = listed({add(X_18682->v, Value((190.0 * m3_18681))), Value(Jmin((gy_18805 - (46.0 * m3_18681)), (num(y_18683->v) - (60.0 * m3_18681))))}); Value M22_18807 = listed({add(X_18682->v, Value((520.0 * m3_18681))), Value((num(element(M1_18806, 1.0)) - (250.0 * m3_18681)))}); Value ga0_18809 = get(c2_17714->v, NM(163), SITE(22515));
(void)({ const Value t35037 = c2_17714->v; invoke(t35037, NM(141), SITE(22516), nullptr, uint32_t(0)); });
for (Walk t35038(listed({Value((-3.4)), Value(3.4)})); t35038.next();) { Value e_18816 = t35038.now();
{
(void)({ const Value t35039 = c2_17714->v; ({ const Value t35040[] = {({ Value t35041 = element(M1_18806, 0.0); add(t35041, Value((num(e_18816) * m3_18681))); }), Value((gy_18805 + (2.0 * m3_18681)))}; invoke(t35039, NM(148), SITE(22517), t35040, uint32_t(2)); }); });
(void)({ const Value t35042 = c2_17714->v; ({ const Value t35043[] = {add(element(M1_18806, 0.0), Value(((Jsign(num(e_18816)) * 0.9) * m3_18681))), Value((num(element(M1_18806, 1.0)) - (2.0 * m3_18681)))}; invoke(t35042, NM(147), SITE(22518), t35043, uint32_t(2)); }); });
}
}
{ double e_18817 = 0.0;
for (; (e_18817 < 5.0); (e_18817 = (e_18817 + 1.0))) {
{
double k0_18820 = (e_18817 / 5.0); double k1_18821 = ((e_18817 + 1.0) / 5.0);
(void)({ const Value t35045 = c2_17714->v; ({ const Value t35046[] = {Value(({ Value t35047 = element(M1_18806, 0.0); (num(t35047) - f2024(k0_18820, m3_18681)); })), Value(f2025(k0_18820, gy_18805, M1_18806))}; invoke(t35045, NM(148), SITE(22519), t35046, uint32_t(2)); }); });
(void)({ const Value t35048 = c2_17714->v; ({ const Value t35049[] = {({ Value t35050 = element(M1_18806, 0.0); add(t35050, Value(f2024(k1_18821, m3_18681))); }), Value(f2025(k1_18821, gy_18805, M1_18806))}; invoke(t35048, NM(147), SITE(22520), t35049, uint32_t(2)); }); });
(void)({ const Value t35051 = c2_17714->v; ({ const Value t35052[] = {({ Value t35053 = element(M1_18806, 0.0); add(t35053, Value(f2024(k0_18820, m3_18681))); }), Value(f2025(k0_18820, gy_18805, M1_18806))}; invoke(t35051, NM(148), SITE(22521), t35052, uint32_t(2)); }); });
(void)({ const Value t35054 = c2_17714->v; ({ const Value t35055[] = {Value(({ Value t35056 = element(M1_18806, 0.0); (num(t35056) - f2024(k1_18821, m3_18681)); })), Value(f2025(k1_18821, gy_18805, M1_18806))}; invoke(t35054, NM(147), SITE(22522), t35055, uint32_t(2)); }); });
}
} }
(void)({ const Value t35057 = c2_17714->v; ({ const Value t35058[] = {Value((num(element(M1_18806, 0.0)) - (4.0 * m3_18681))), element(M1_18806, 1.0)}; invoke(t35057, NM(148), SITE(22523), t35058, uint32_t(2)); }); });
(void)({ const Value t35059 = c2_17714->v; ({ const Value t35060[] = {add(element(M1_18806, 0.0), Value((4.0 * m3_18681))), element(M1_18806, 1.0)}; invoke(t35059, NM(147), SITE(22524), t35060, uint32_t(2)); }); });
(void)({ const Value t35061 = c2_17714->v; invoke(t35061, NM(145), SITE(22525), nullptr, uint32_t(0)); });
(void)({ const Value t35062 = c2_17714->v; invoke(t35062, NM(141), SITE(22526), nullptr, uint32_t(0)); });
{ double e_18824 = 0.0;
for (; (e_18824 <= 10.0); (e_18824 = (e_18824 + 1.0))) {
(void)({ const Value t35064 = c2_17714->v; ({ Arr* t35065 = array(1); spread(t35065, f2023(M0_18804, M1_18806, 12.0, (e_18824 / 10.0), m3_18681)); const Value t35065r = invoke(t35064, NM(147), SITE(22527), t35065->a, uint32_t(t35065->n)); keep(t35065); t35065r; }); });
} }
(void)({ const Value t35066 = c2_17714->v; invoke(t35066, NM(145), SITE(22528), nullptr, uint32_t(0)); });
{ double e_18825 = 0.0;
for (; (e_18825 < 12.0); (e_18825 = (e_18825 + 1.0))) {
{
(void)({ Value t35069 = c2_17714->v; ({ const double t35068 = (num(ga0_18809) * (1.0 - ((e_18825 + 0.5) / 12.0))); set(t35069, NM(163), Value(t35068), SITE(22529)); t35068; }); });
(void)({ const Value t35070 = c2_17714->v; invoke(t35070, NM(141), SITE(22530), nullptr, uint32_t(0)); });
(void)({ const Value t35071 = c2_17714->v; ({ Arr* t35072 = array(1); spread(t35072, f2023(M1_18806, M22_18807, 20.0, (e_18825 / 12.0), m3_18681)); const Value t35072r = invoke(t35071, NM(148), SITE(22531), t35072->a, uint32_t(t35072->n)); keep(t35072); t35072r; }); });
(void)({ const Value t35073 = c2_17714->v; ({ Arr* t35074 = array(1); spread(t35074, f2023(M1_18806, M22_18807, 20.0, ((e_18825 + 1.0) / 12.0), m3_18681)); const Value t35074r = invoke(t35073, NM(147), SITE(22532), t35074->a, uint32_t(t35074->n)); keep(t35074); t35074r; }); });
(void)({ const Value t35075 = c2_17714->v; invoke(t35075, NM(145), SITE(22533), nullptr, uint32_t(0)); });
}
} }
for (Walk t35076(listed({Value(0.0), Value(0.5)})); t35076.next();) { Value p_18826 = t35076.now();
{
double u_18827 = std::fabs(((Jmod(num(add(Value((num(time_17729->v) / 240.0)), p_18826)), 1.0) * 2.0) - 1.0)); const Value t35077 = listOf(((u_18827 < 0.5) ? f2023(M0_18804, M1_18806, 12.0, (u_18827 * 2.0), m3_18681) : f2023(M1_18806, M22_18807, 20.0, ((u_18827 * 2.0) - 1.0), m3_18681))); Value gx_18828 = element(t35077, 0.0); Value g1_18829 = element(t35077, 1.0);
(void)({ Value t35080 = c2_17714->v; ({ const double t35079 = (num(ga0_18809) * (1.0 - num(({ const Value t35078[] = {Value(u_18827), Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t35078, uint32_t(3)); })))); set(t35080, NM(163), Value(t35079), SITE(22534)); t35079; }); });
if (less(get(c2_17714->v, NM(163), SITE(22535)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t35081 = col_18688; set(c2_17714->v, NM(49), t35081, SITE(22536)); t35081; });
(void)({ const Value t35082 = c2_17714->v; invoke(t35082, NM(141), SITE(22537), nullptr, uint32_t(0)); });
(void)({ const Value t35083 = c2_17714->v; ({ const Value t35084[] = {gx_18828, g1_18829}; invoke(t35083, NM(148), SITE(22538), t35084, uint32_t(2)); }); });
(void)({ const Value t35085 = c2_17714->v; ({ const Value t35086[] = {gx_18828, add(g1_18829, Value(4.0))}; invoke(t35085, NM(147), SITE(22539), t35086, uint32_t(2)); }); });
(void)({ const Value t35087 = c2_17714->v; ({ const Value t35088[] = {Value((num(gx_18828) - 3.0)), add(g1_18829, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t35087, NM(235), SITE(22540), t35088, uint32_t(4)); }); });
(void)f2019(c2_17714);
(void)({ Value t35090 = c2_17714->v; ({ const Value t35089 = f2017(Value(0.9), undefined, L2_17771, r_18684, win3_17791, haze2_18685, i_18680); set(t35090, NM(49), t35089, SITE(22541)); t35089; }); });
(void)({ const Value t35091 = c2_17714->v; ({ const Value t35092[] = {Value((num(gx_18828) - 2.0)), add(g1_18829, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t35091, NM(243), SITE(22542), t35092, uint32_t(4)); }); });
}
}
(void)({ const Value t35093 = ga0_18809; set(c2_17714->v, NM(163), t35093, SITE(22543)); t35093; });
{
double yb_18830 = (({ double t35097 = ({ Value t35096 = ({ const Value t35094 = land_17732->v; ({ const Value t35095[] = {Value((num(get(i_18680, NM(64), SITE(22544))) - 131.0)), get(i_18680, NM(88), SITE(22545))}; invoke(t35094, NM(6), SITE(22546), t35095, uint32_t(2)); }); }); f2155(t35096, get(i_18680, NM(88), SITE(22547)), yh_17747, H0_17744, f3_17735, dz_17727); }); (t35097 - num(y_18683->v)); }) + 2.0);
(void)({ const Value t35098 = c2_17714->v; invoke(t35098, NM(141), SITE(22548), nullptr, uint32_t(0)); });
(void)({ Value t35100 = c2_17714->v; ({ const Value t35099 = f2015(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_17811, i_18680, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); set(t35100, NM(49), t35099, SITE(22549)); t35099; }); });
(void)f2018(Value((-142.0)), Value(((-yb_18830) / m3_18681)), Value(24.0), Value((17.0 + (yb_18830 / m3_18681))), c2_17714, X_18682, m3_18681, y_18683);
(void)f2019(c2_17714);
(void)({ const Value t35101 = c2_17714->v; invoke(t35101, NM(141), SITE(22550), nullptr, uint32_t(0)); });
(void)({ const Value t35102 = c2_17714->v; ({ const Value t35103[] = {Value((num(X_18682->v) - (145.0 * m3_18681))), Value((num(y_18683->v) - (17.0 * m3_18681)))}; invoke(t35102, NM(148), SITE(22551), t35103, uint32_t(2)); }); });
(void)({ const Value t35104 = c2_17714->v; ({ const Value t35105[] = {Value((num(X_18682->v) - (139.0 * m3_18681))), Value((num(y_18683->v) - (24.0 * m3_18681)))}; invoke(t35104, NM(147), SITE(22552), t35105, uint32_t(2)); }); });
(void)({ const Value t35106 = c2_17714->v; ({ const Value t35107[] = {Value((num(X_18682->v) - (115.0 * m3_18681))), Value((num(y_18683->v) - (21.0 * m3_18681)))}; invoke(t35106, NM(147), SITE(22553), t35107, uint32_t(2)); }); });
(void)({ const Value t35108 = c2_17714->v; ({ const Value t35109[] = {Value((num(X_18682->v) - (115.0 * m3_18681))), Value((num(y_18683->v) - (17.0 * m3_18681)))}; invoke(t35108, NM(147), SITE(22554), t35109, uint32_t(2)); }); });
(void)({ Value t35111 = c2_17714->v; ({ const Value t35110 = f2015(get(G.MAT_1548, NM(1409), SITE(22555)), undefined, tone3_17811, i_18680, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); set(t35111, NM(49), t35110, SITE(22556)); t35110; }); });
(void)f2019(c2_17714);
(void)({ Value t35113 = c2_17714->v; ({ const Value t35112 = f2017(Value(0.8), undefined, L2_17771, r_18684, win3_17791, haze2_18685, i_18680); set(t35113, NM(49), t35112, SITE(22557)); t35112; }); });
{ double e_18831 = 0.0;
for (; (e_18831 < 4.0); (e_18831 = (e_18831 + 1.0))) {
(void)({ const Value t35115 = c2_17714->v; ({ const Value t35116[] = {Value(({ Value t35117 = X_18682->v; (num(t35117) - ((138.0 - (e_18831 * 5.0)) * m3_18681)); })), Value((num(y_18683->v) - (8.0 * m3_18681))), Value((2.6 * m3_18681)), Value((2.4 * m3_18681))}; invoke(t35115, NM(243), SITE(22558), t35116, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W8_18832 = (260.0 + (420.0 * num(f2014(Value(1.0), undefined, i_18680)))); double T5_18833 = ({ double t35118 = (150.0 + (130.0 * num(f2014(Value(2.0), undefined, i_18680)))); (t35118 * (less(f2014(Value(3.0), undefined, i_18680), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_18834 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t35119 = c2_17714->v; invoke(t35119, NM(141), SITE(22559), nullptr, uint32_t(0)); });
(void)({ const Value t35120 = l_18834; ({ const Value t35121[] = {Value(function(w2026, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(X_18682), 0), Value(W8_18832), Value(m3_18681), Value(reinterpret_cast<uint64_t>(y_18683), 0), Value(T5_18833)}, 2))}; invoke(t35120, NM(12), SITE(22560), t35121, uint32_t(1)); }); });
(void)f2019(c2_17714);
(void)({ const Value t35122 = c2_17714->v; invoke(t35122, NM(54), SITE(22561), nullptr, uint32_t(0)); });
(void)({ const double t35123 = 0.4; set(c2_17714->v, NM(163), Value(t35123), SITE(22562)); t35123; });
(void)({ const Value t35124 = c2_17714->v; invoke(t35124, NM(141), SITE(22563), nullptr, uint32_t(0)); });
(void)({ const Value t35125 = c2_17714->v; ({ const Value t35126[] = {Value((num(X_18682->v) - (((0.8 * W8_18832) * 0.5) * m3_18681))), Value((num(y_18683->v) - ((0.8 * T5_18833) * m3_18681)))}; invoke(t35125, NM(148), SITE(22564), t35126, uint32_t(2)); }); });
(void)({ const Value t35127 = c2_17714->v; ({ const Value t35128[] = {add(X_18682->v, Value((((0.66 * W8_18832) * 0.5) * m3_18681))), Value((num(y_18683->v) - ((0.79 * T5_18833) * m3_18681)))}; invoke(t35127, NM(147), SITE(22565), t35128, uint32_t(2)); }); });
{ double e_18838 = 0.0;
for (; (e_18838 < 7.0); (e_18838 = (e_18838 + 1.0))) {
{
double a2_18839 = ((-0.7) + (1.3 * num(f2014(Value(5.0), Value(e_18838), i_18680))));
(void)({ const Value t35130 = c2_17714->v; ({ const Value t35131[] = {add(X_18682->v, Value((((a2_18839 * W8_18832) * 0.5) * m3_18681))), Value((num(y_18683->v) - ((0.78 * T5_18833) * m3_18681)))}; invoke(t35130, NM(148), SITE(22566), t35131, uint32_t(2)); }); });
(void)({ const Value t35132 = c2_17714->v; ({ const Value t35133[] = {add(X_18682->v, Value((((a2_18839 * W8_18832) * 0.5) * m3_18681))), Value(({ Value t35134 = y_18683->v; (num(t35134) - (((0.45 + (0.15 * num(f2014(Value(6.0), Value(e_18838), i_18680)))) * T5_18833) * m3_18681)); }))}; invoke(t35132, NM(147), SITE(22567), t35133, uint32_t(2)); }); });
}
} }
(void)({ const Value t35135 = c2_17714->v; invoke(t35135, NM(145), SITE(22568), nullptr, uint32_t(0)); });
(void)({ const Value t35136 = c2_17714->v; invoke(t35136, NM(61), SITE(22569), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_18840 = 0.0;
for (; (j_18840 < 4.0); (j_18840 = (j_18840 + 1.0))) {
{
double a2_18841 = ((j_18840 - 1.5) * 70.0); double R3_18842 = (12.5 * m3_18681);
(void)({ const Value t35138 = c2_17714->v; invoke(t35138, NM(141), SITE(22570), nullptr, uint32_t(0)); });
(void)({ const Value t35139 = c2_17714->v; ({ const Value t35140[] = {add(X_18682->v, Value(((a2_18841 - 5.0) * m3_18681))), add(y_18683->v, Value(2.0))}; invoke(t35139, NM(148), SITE(22571), t35140, uint32_t(2)); }); });
(void)({ const Value t35141 = c2_17714->v; ({ const Value t35142[] = {add(X_18682->v, Value((a2_18841 * m3_18681))), Value((num(y_18683->v) - (13.0 * m3_18681)))}; invoke(t35141, NM(147), SITE(22572), t35142, uint32_t(2)); }); });
(void)({ const Value t35143 = c2_17714->v; ({ const Value t35144[] = {add(X_18682->v, Value(((a2_18841 + 5.0) * m3_18681))), add(y_18683->v, Value(2.0))}; invoke(t35143, NM(147), SITE(22573), t35144, uint32_t(2)); }); });
(void)({ const Value t35145 = c2_17714->v; invoke(t35145, NM(145), SITE(22574), nullptr, uint32_t(0)); });
(void)({ const Value t35146 = c2_17714->v; invoke(t35146, NM(141), SITE(22575), nullptr, uint32_t(0)); });
(void)({ const Value t35147 = c2_17714->v; ({ const Value t35148[] = {add(X_18682->v, Value((a2_18841 * m3_18681))), Value((num(y_18683->v) - (17.0 * m3_18681))), Value(R3_18842), Value((R3_18842 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t35147, NM(142), SITE(22576), t35148, uint32_t(7)); }); });
(void)({ const Value t35149 = c2_17714->v; invoke(t35149, NM(146), SITE(22577), nullptr, uint32_t(0)); });
(void)f2019(c2_17714);
(void)({ const Value t35150 = c2_17714->v; invoke(t35150, NM(141), SITE(22578), nullptr, uint32_t(0)); });
(void)({ const Value t35151 = c2_17714->v; ({ const Value t35152[] = {add(X_18682->v, Value((a2_18841 * m3_18681))), Value((num(y_18683->v) - (17.0 * m3_18681)))}; invoke(t35151, NM(148), SITE(22579), t35152, uint32_t(2)); }); });
(void)({ const Value t35153 = c2_17714->v; ({ const Value t35154[] = {add(X_18682->v, Value(((a2_18841 - 7.0) * m3_18681))), Value((num(y_18683->v) - (25.0 * m3_18681)))}; invoke(t35153, NM(147), SITE(22580), t35154, uint32_t(2)); }); });
(void)({ const Value t35155 = c2_17714->v; invoke(t35155, NM(145), SITE(22581), nullptr, uint32_t(0)); });
}
} }
(void)f2020(Value((-105.0)), Value(30.0), undefined, L2_17771, m3_18681, haze2_18685, c2_17714, X_18682, y_18683);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t35157; t35157 = ({ const Value t35158 = get(get(world_17716, NM(63), SITE(22582)), NM(1344), SITE(22583)); if (t35158.none()) goto L35156; const Value t35159 = element(t35158, get(i_18680, NM(149), SITE(22584))); if (t35159.none()) goto L35156; ({ const Value t35160[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), i_18680, made(SHAPE(383), {X_18682->v, y_18683->v, Value(m3_18681), r_18684, Value(haze2_18685), mat5_18686, line9_18690, soil_18689, lit6_18691, done2_18694, red_18696, box__18693, Value(blink2_18695)})}; call(t35159, t35158, t35160, uint32_t(3)); }); }); L35156: t35157; });
}
} }
return undefined;
}
// function 51999
Value w2190(const Call& c) { (void)c;   const Value mk_19814 = c.fn->held_()[0]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17715 = c.fn->held_()[9]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17716 = c.fn->held_()[11]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17717 = c.fn->held_()[13]; Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_19818 = c[0]; 
Value K_19819 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); Value P15_19820 = ({ Value t37787; t37787 = ({ const Value t37788 = mk_19814; if (t37788.none()) goto L37786; ({ const Value t37789[] = {K_19819}; call(t37788, undefined, t37789, uint32_t(1)); }); }); L37786: t37787; });
for (Walk t37790(l_19818); t37790.next();) { Value f4_19821 = t37790.now();
(void)({ const Value t37791[] = {K_19819, P15_19820}; call(f4_19821, undefined, t37791, uint32_t(2)); });
}
return undefined;
}
// P14 57518
Value f2314(Value K_20441, Value x_20485, Value y_20486, double m3_20447, Value r_20482) { Globals& G = *now_; 
return f92(K_20441, made(SHAPE(31), {x_20485, y_20486, Value(m3_20447), ({ const Value t38907[] = {K_20441}; call(G.near_345, undefined, t38907, uint32_t(1)); }), get(K_20441, NM(205), SITE(24945)), r_20482}), undefined);
}
// function 60313
Value w2364(const Call& c) { (void)c;   const Value l_20834 = c.fn->held_()[0]; Box* i_20837 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_20840 = c[0]; 
return Value((((!equal(q2_20840, element(l_20834, (num(i_20837->v) - 1.0))) && !equal(q2_20840, element(l_20834, (num(i_20837->v) - 2.0)))) && !equal(q2_20840, element(l_20834, add(i_20837->v, Value(1.0))))) && !equal(q2_20840, element(l_20834, add(i_20837->v, Value(2.0))))));
}
// to 60655
Value f2379(Value q2_20949, Value w_20950, double bare6_20947) { 
return ({ const Value t39902 = q2_20949; ({ const Value t39903[] = {Value(function(w2380, "", 2, {w_20950, Value(bare6_20947)}, 2))}; invoke(t39902, NM(41), SITE(25537), t39903, uint32_t(1)); }); });
}
// function 66677
Value w2519(const Call& c) { (void)c;   const Value x_21881 = c.fn->held_()[0]; const Value w_21882 = c.fn->held_()[1]; const Value h4_21883 = c.fn->held_()[2];  Value a2_21896 = c[0]; 
return listed({listed({add(x_21881, Value((num(a2_21896) * num(w_21882)))), Value(0.0)}), listed({add(x_21881, Value((num(a2_21896) * num(w_21882)))), Value((num(h4_21883) - 0.3))})});
}
// function 68345
Value w2561(const Call& c) { (void)c;     Value q2_22177 = c[0]; 
return Value((truthy(get(q2_22177, NM(400), SITE(27154))) ? 1.0 : 0.0));
}
// function 69303
Value w2602(const Call& c) { (void)c;     Value v_22579 = c[0]; 
return Value((num(v_22579) * 0.8));
}
// seen2 70089
bool f2657(Value q2_22943, Value K_22900, double W8_22922) { 
return (({ Value t44062 = element(q2_22943, 0.0); less(t44062, Value((num(get(get(K_22900, NM(212), SITE(28121)), NM(0), SITE(28122))) - (W8_22922 * 1.5))), 1); }) && ({ Value t44063 = element(q2_22943, 0.0); less(t44063, add(get(K_22900, NM(272), SITE(28123)), Value((W8_22922 * 1.5))), 0); }));
}
// function 70193
Value w2666(const Call& c) { (void)c;   const Value c2_23018 = c.fn->held_()[0];  Value p_23043 = c[0]; Value i_23044 = c[1]; 
return ({ const Value t44209 = c2_23018; const Value t44210 = element(t44209, (truthy(i_23044) ? TX(89) : TX(90))); ({ const Value t44211[] = {element(p_23043, 0.0), element(p_23043, 1.0)}; call(t44210, t44209, t44211, uint32_t(2)); }); });
}
// fronts7 71781
Value f2689(Value K_23237) { Globals& G = *now_; 
const Value t44664 = K_23237; needObject(t44664); Value world_23238 = get(t44664, NM(101), SITE(28473)); Value right_23239 = get(t44664, NM(272), SITE(28474)); Value box10_23240 = get(t44664, NM(212), SITE(28475)); Value PX_23241 = get(t44664, NM(268), SITE(28476)); Value PY_23242 = get(t44664, NM(269), SITE(28477)); Value f3_23243 = get(t44664, NM(166), SITE(28478)); Value dz_23244 = get(t44664, NM(257), SITE(28479)); Value s2_23245 = get(t44664, NM(64), SITE(28480)); Value around_23246 = get(t44664, NM(183), SITE(28481)); Value clearOf_23247 = get(t44664, NM(277), SITE(28482)); Value c2_23248 = get(t44664, NM(110), SITE(28483)); double z_23249 = 60.0; double m3_23250 = (num(f3_23243) / num(add(Value(z_23249), dz_23244))); double G15_23251 = 5.2; double a2_23252 = std::floor(((num(s2_23245) - ((({ Value t44666 = ({ const Value t44665[] = {s2_23245, Value(z_23249)}; call(PX_23241, undefined, t44665, uint32_t(2)); }); (num(t44666) - num(get(box10_23240, NM(0), SITE(28484)))); }) + 40.0) / m3_23250)) / G15_23251)); double b_23253 = std::ceil((num(add(s2_23245, Value((((num(right_23239) - num(({ const Value t44667[] = {s2_23245, Value(z_23249)}; call(PX_23241, undefined, t44667, uint32_t(2)); }))) + 40.0) / m3_23250)))) / G15_23251)); Value mat5_23254 = ({ const Value t44668[] = {K_23237}; call(G.near6_2075, undefined, t44668, uint32_t(1)); }); Value ink_23255 = ({ const Value t44669 = K_23237; ({ const Value t44670[] = {get(K_23237, NM(204), SITE(28485)), Value(0.7)}; invoke(t44669, NM(198), SITE(28486), t44670, uint32_t(2)); }); }); Value wide4_23256 = made(SHAPE(440), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t44671 = 0.9; set(c2_23248, NM(144), Value(t44671), SITE(28487)); t44671; });
(void)({ const Value t44672 = ink_23255; set(c2_23248, NM(140), t44672, SITE(28488)); t44672; });
{ Box* i_23257 = box(Value(a2_23252));
for (bool t44673 = false;; t44673 = true) { if (t44673) { i_23257 = box(i_23257->v); (i_23257->v = Value((num(i_23257->v) + 1.0)));
 } if (!less(i_23257->v, Value(b_23253), 2)) break;
{
double X_23258 = (num(i_23257->v) * G15_23251); Value r_23259 = Value(function(w2690, "r", 1, {world_23238, Value(reinterpret_cast<uint64_t>(i_23257), 0)}, 2)); Value t_23260 = ({ const Value t44674[] = {K_23237, Value(X_23258)}; call(G.homeAt_212, undefined, t44674, uint32_t(2)); });
if (truthy(({ const bool t44678 = ((!truthy(t_23260) || less(f2690(Value(0.0), world_23238, i_23257), Value(0.9), 1)) || !truthy(({ const Value t44675[] = {Value((X_23258 + 2.6)), Value(24.0)}; call(clearOf_23247, undefined, t44675, uint32_t(2)); }))); t44678 ? Value(t44678) : ({ const Value t44676 = around_23246; ({ const Value t44677[] = {Value(function(w2691, "", 1, {Value(X_23258), wide4_23256}, 2))}; invoke(t44676, NM(8), SITE(28489), t44677, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t44684 = ({ const Value t44679[] = {K_23237, ({ const Value t44680[] = {Value(X_23258), Value(z_23249)}; call(PX_23241, undefined, t44680, uint32_t(2)); }), add(({ const Value t44681[] = {({ const Value t44682 = world_23238; ({ const Value t44683[] = {Value((X_23258 + 2.6))}; invoke(t44682, NM(344), SITE(28490), t44683, uint32_t(1)); }); }), Value(z_23249)}; call(PY_23242, undefined, t44681, uint32_t(2)); }), Value(2.0)), Value(m3_23250), ink_23255}; call(G.pen5_2078, undefined, t44679, uint32_t(5)); }); f2692(K_23237, t44684, r_23259, mat5_23254, i_23257->v, G15_23251, Value(X_23258)); });
}
} }
(void)f2694(K_23237);
return undefined;
}
Value w2689(const Call& c) { (void)c;  return Value(f2689(c[0])); }
// cables 71872
Value f2694(Value K_23301) { Globals& G = *now_; 
const Value t44854 = K_23301; needObject(t44854); Value c2_23302 = get(t44854, NM(110), SITE(28555)); Value world_23303 = get(t44854, NM(101), SITE(28556)); Value s2_23304 = get(t44854, NM(64), SITE(28557)); Value box10_23305 = get(t44854, NM(212), SITE(28558)); Value right_23306 = get(t44854, NM(272), SITE(28559)); Value PX_23307 = get(t44854, NM(268), SITE(28560)); Value PY_23308 = get(t44854, NM(269), SITE(28561)); Value f3_23309 = get(t44854, NM(166), SITE(28562)); Value dz_23310 = get(t44854, NM(257), SITE(28563)); double z_23311 = 57.5; double m3_23312 = (num(f3_23309) / num(add(Value(z_23311), dz_23310))); double G15_23313 = 27.0; double a2_23314 = (std::floor(((num(s2_23304) - (({ Value t44856 = ({ const Value t44855[] = {s2_23304, Value(z_23311)}; call(PX_23307, undefined, t44855, uint32_t(2)); }); (num(t44856) - num(get(box10_23305, NM(0), SITE(28564)))); }) / m3_23312)) / G15_23313)) - 1.0); double b_23315 = (std::ceil((num(add(s2_23304, Value(((num(right_23306) - num(({ const Value t44857[] = {s2_23304, Value(z_23311)}; call(PX_23307, undefined, t44857, uint32_t(2)); }))) / m3_23312)))) / G15_23313)) + 1.0);
(void)({ const Value t44858 = c2_23302; invoke(t44858, NM(141), SITE(28565), nullptr, uint32_t(0)); });
{ double i_23318 = a2_23314;
for (; (i_23318 < b_23315); (i_23318 = (i_23318 + 1.0))) {
{
double X_23319 = (i_23318 * G15_23313); double X2_23320 = (X_23319 + G15_23313);
if ((!truthy(f2695(X_23319, K_23301)) || !truthy(f2695(X2_23320, K_23301)))) {
continue;
}
Value x_23321 = ({ const Value t44860[] = {Value(X_23319), Value(z_23311)}; call(PX_23307, undefined, t44860, uint32_t(2)); }); Value x2_23322 = ({ const Value t44861[] = {Value(X2_23320), Value(z_23311)}; call(PX_23307, undefined, t44861, uint32_t(2)); }); Value y_23323 = ({ const Value t44862[] = {({ const Value t44863 = world_23303; ({ const Value t44864[] = {Value(X_23319)}; invoke(t44863, NM(344), SITE(28566), t44864, uint32_t(1)); }); }), Value(z_23311)}; call(PY_23308, undefined, t44862, uint32_t(2)); }); Value y2_23324 = ({ const Value t44865[] = {({ const Value t44866 = world_23303; ({ const Value t44867[] = {Value(X2_23320)}; invoke(t44866, NM(344), SITE(28567), t44867, uint32_t(1)); }); }), Value(z_23311)}; call(PY_23308, undefined, t44865, uint32_t(2)); });
{ double e_23325 = 0.0;
for (; (e_23325 < 7.0); (e_23325 = (e_23325 + 1.0))) {
{
double h4_23326 = ((6.9 - (e_23325 * 0.2)) * m3_23312); double sag_23327 = ((1.0 + (1.6 * num(({ const Value t44869[] = {Value(i_23318), Value(e_23325)}; call(G.hash_29, undefined, t44869, uint32_t(2)); })))) * m3_23312);
(void)({ const Value t44870 = c2_23302; ({ const Value t44871[] = {x_23321, Value((num(y_23323) - h4_23326))}; invoke(t44870, NM(148), SITE(28568), t44871, uint32_t(2)); }); });
(void)({ const Value t44872 = c2_23302; ({ const Value t44873[] = {Value((num(add(x_23321, x2_23322)) / 2.0)), Value((((num(add(y_23323, y2_23324)) / 2.0) - h4_23326) + sag_23327)), x2_23322, Value((num(y2_23324) - h4_23326))}; invoke(t44872, NM(329), SITE(28569), t44873, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t44878 = ({ const Value t44874 = K_23301; ({ const Value t44875[] = {({ const Value t44876 = K_23301; ({ const Value t44877[] = {G.BLACK11_2070, get(get(K_23301, NM(154), SITE(28570)), NM(204), SITE(28571)), Value(0.16)}; invoke(t44876, NM(199), SITE(28572), t44877, uint32_t(3)); }); }), Value(0.75)}; invoke(t44874, NM(198), SITE(28573), t44875, uint32_t(2)); }); }); set(c2_23302, NM(140), t44878, SITE(28574)); t44878; });
(void)({ const double t44879 = 0.8; set(c2_23302, NM(144), Value(t44879), SITE(28575)); t44879; });
(void)({ const Value t44880 = c2_23302; invoke(t44880, NM(145), SITE(28576), nullptr, uint32_t(0)); });
(void)({ const Value t44881 = c2_23302; invoke(t44881, NM(141), SITE(28577), nullptr, uint32_t(0)); });
{ double i_23328 = a2_23314;
for (; (i_23328 <= b_23315); (i_23328 = (i_23328 + 1.0))) {
{
double X_23329 = (i_23328 * G15_23313);
if (!truthy(f2695(X_23329, K_23301))) {
continue;
}
Value x_23330 = ({ const Value t44883[] = {Value(X_23329), Value(z_23311)}; call(PX_23307, undefined, t44883, uint32_t(2)); }); Value y_23331 = ({ const Value t44884[] = {({ const Value t44885 = world_23303; ({ const Value t44886[] = {Value(X_23329)}; invoke(t44885, NM(344), SITE(28578), t44886, uint32_t(1)); }); }), Value(z_23311)}; call(PY_23308, undefined, t44884, uint32_t(2)); });
(void)({ const Value t44887 = c2_23302; ({ const Value t44888[] = {Value((num(x_23330) - (0.16 * m3_23312))), Value((num(y_23331) - (8.0 * m3_23312))), Value((0.32 * m3_23312)), Value((8.0 * m3_23312))}; invoke(t44887, NM(235), SITE(28579), t44888, uint32_t(4)); }); });
(void)({ const Value t44889 = c2_23302; ({ const Value t44890[] = {Value((num(x_23330) - (0.8 * m3_23312))), Value((num(y_23331) - (7.2 * m3_23312))), Value((1.6 * m3_23312)), Value((0.16 * m3_23312))}; invoke(t44889, NM(235), SITE(28580), t44890, uint32_t(4)); }); });
(void)({ const Value t44891 = c2_23302; ({ const Value t44892[] = {add(x_23330, Value((0.2 * m3_23312))), Value((num(y_23331) - (6.6 * m3_23312))), Value((0.5 * m3_23312)), Value((0.8 * m3_23312))}; invoke(t44891, NM(235), SITE(28581), t44892, uint32_t(4)); }); });
(void)({ const Value t44893 = c2_23302; ({ const Value t44894[] = {add(x_23330, Value((0.3 * m3_23312))), Value((num(y_23331) - (5.4 * m3_23312)))}; invoke(t44893, NM(148), SITE(28582), t44894, uint32_t(2)); }); });
(void)({ const Value t44895 = c2_23302; ({ const Value t44896[] = {Value((num(x_23330) - (0.1 * m3_23312))), Value((num(y_23331) - (5.4 * m3_23312))), Value((0.42 * m3_23312)), Value(0.0), Value(G.TAU38_2067)}; invoke(t44895, NM(158), SITE(28583), t44896, uint32_t(5)); }); });
}
} }
(void)({ const Value t44903 = ({ const Value t44897 = K_23301; ({ const Value t44898[] = {({ const Value t44899 = K_23301; ({ const Value t44900[] = {({ const Value t44901 = get(K_23301, NM(154), SITE(28584)); ({ const Value t44902[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t44901, NM(237), SITE(28585), t44902, uint32_t(1)); }); }), get(get(K_23301, NM(154), SITE(28586)), NM(63), SITE(28587)), Value(0.15)}; invoke(t44899, NM(199), SITE(28588), t44900, uint32_t(3)); }); })}; invoke(t44897, NM(198), SITE(28589), t44898, uint32_t(1)); }); }); set(c2_23302, NM(49), t44903, SITE(28590)); t44903; });
(void)({ const Value t44904 = c2_23302; invoke(t44904, NM(143), SITE(28591), nullptr, uint32_t(0)); });
(void)({ const Value t44907 = ({ const Value t44905 = K_23301; ({ const Value t44906[] = {get(K_23301, NM(204), SITE(28592)), Value(0.5)}; invoke(t44905, NM(198), SITE(28593), t44906, uint32_t(2)); }); }); set(c2_23302, NM(140), t44907, SITE(28594)); t44907; });
(void)({ const double t44908 = 0.8; set(c2_23302, NM(144), Value(t44908), SITE(28595)); t44908; });
(void)({ const Value t44909 = c2_23302; invoke(t44909, NM(145), SITE(28596), nullptr, uint32_t(0)); });
return undefined;
}
// function 79961
Value w2833(const Call& c) { Globals& G = *now_; (void)c;     Value c2_24653 = c[0]; Value dim10_24654 = c[1]; Value put5_24655 = c[2]; 
(void)({ const Value t47616[] = {G.HEAP_2358, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put5_24655, undefined, t47616, uint32_t(2)); });
(void)({ const Value t47617[] = {G.TUB_2359, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put5_24655, undefined, t47617, uint32_t(2)); });
(void)({ const Value t47618 = c2_24653; invoke(t47618, NM(141), SITE(30137), nullptr, uint32_t(0)); });
{ double x_24656 = (-6.0);
for (; (x_24656 < 3.0); (void)(x_24656 = (x_24656 + 1.8))) {
{
(void)({ const Value t47620 = c2_24653; ({ const Value t47621[] = {Value(x_24656), Value(1.3)}; invoke(t47620, NM(148), SITE(30138), t47621, uint32_t(2)); }); });
(void)({ const Value t47622 = c2_24653; ({ const Value t47623[] = {Value(x_24656), Value(3.0)}; invoke(t47622, NM(147), SITE(30139), t47623, uint32_t(2)); }); });
}
} }
(void)({ const Value t47624 = c2_24653; invoke(t47624, NM(145), SITE(30140), nullptr, uint32_t(0)); });
return undefined;
}
// function 80742
Value w2880(const Call& c) { (void)c;     Value __25099 = c[0]; Value e_25100 = c[1]; 
return listed({Value((3.0 + (num(e_25100) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_25100) * 1.6)))))});
}
// stop2 83822
Value f2915(Value k_25425, Value dir_25426, Value free4_25427, Value shut3_25390, Value q2_25393, Box* S37_25394, Value under10_25401) { 
return ({ const Value t49674 = shut3_25390; ({ const Value t49675[] = {made(SHAPE(455), {({ Value t49676 = element(get(q2_25393, NM(1564), SITE(31261)), k_25425); add(t49676, Value((num(dir_25426) * 1.2))); }), Value(0.0), Value(less(dir_25426, Value(0.0), 1)), Value(less(dir_25426, Value(0.0), 0)), free4_25427, made(SHAPE(98), {Value(function(w2916, "has", 1, {free4_25427, Value(reinterpret_cast<uint64_t>(S37_25394), 0), k_25425, under10_25401}, 2))})})}; invoke(t49674, NM(5), SITE(31262), t49675, uint32_t(1)); }); });
}
// id 85354
double f2937(Value k_25587, Value Q_25574, Value i_25580) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t49849[] = {get(Q_25574, NM(86), SITE(31388)), add(Value(7950.0), k_25587), i_25580}; call(G.hash_29, undefined, t49849, uint32_t(3)); }))));
}
// function 86661
Value w3083(const Call& c) { (void)c;     Value x_26489 = c[0]; 
return listed({listed({x_26489, Value(1.6)}), listed({x_26489, Value(3.9)})});
}
// el2 89350
Value f3242(double k_27687, double ox_27688, double oy_27689, Value c2_27627, Value l_27669) { Globals& G = *now_; if (missing(ox_27688)) ox_27688 = 0.0; if (missing(oy_27689)) oy_27689 = 0.0; 
(void)({ const Value t54730 = c2_27627; invoke(t54730, NM(141), SITE(34393), nullptr, uint32_t(0)); });
for (Walk t54731(l_27669); t54731.next();) { const Value t54732 = listOf(t54731.now()); Value x_27690 = element(t54732, 0.0); Value y_27691 = element(t54732, 1.0); Value rx_27692 = element(t54732, 2.0); Value ry_27693 = element(t54732, 3.0);
{
(void)({ const Value t54733 = c2_27627; ({ const Value t54734[] = {({ Value t54735 = add(x_27690, Value((ox_27688 * num(rx_27692)))); add(t54735, Value((num(rx_27692) * k_27687))); }), add(y_27691, Value((oy_27689 * num(ry_27693))))}; invoke(t54733, NM(148), SITE(34394), t54734, uint32_t(2)); }); });
(void)({ const Value t54736 = c2_27627; ({ const Value t54737[] = {add(x_27690, Value((ox_27688 * num(rx_27692)))), add(y_27691, Value((oy_27689 * num(ry_27693)))), Value((num(rx_27692) * k_27687)), Value((num(ry_27693) * k_27687)), Value(0.0), Value(0.0), Value(G.TAU51_2724)}; invoke(t54736, NM(142), SITE(34395), t54737, uint32_t(7)); }); });
}
}
return undefined;
}
// r 89383
Value f3243(double q2_27715, Value sd_27646, Value n3_27619, Box* e_27707, Box* i_27706) { Globals& G = *now_; 
return ({ const Value t54738[] = {sd_27646, add(({ double t54739 = (3030.0 + (num(n3_27619) * 4.0)); add(Value(t54739), e_27707->v); }), Value((q2_27715 * 50.0))), i_27706->v}; call(G.hash_29, undefined, t54738, uint32_t(3)); });
}
// r 91302
Value f3321(double e_28301, Value sd_28288, Value n3_28273, Box* i_28291) { Globals& G = *now_; 
return ({ const Value t55918[] = {sd_28288, Value(((3560.0 + (num(n3_28273) * 10.0)) + e_28301)), i_28291->v}; call(G.hash_29, undefined, t55918, uint32_t(3)); });
}
// plazaCell 92338
Value f3418(Value K_29010, Value P14_29011, Value r_29012, Value i_29013, Value G15_29014, Value X_29015, Value l_29016) { Globals& G = *now_; 
double n3_29017 = ((std::fabs(num(i_29013)) * 4.0) + 11.0); Value f3_29018 = ({ const Value t57716[] = {K_29010}; call(G.near6_2075, undefined, t57716, uint32_t(1)); }); Value u_29019 = ({ const Value t57717[] = {Value(1.0)}; call(r_29012, undefined, t57717, uint32_t(1)); });
if (less(u_29019, Value(0.56), 0)) {
{
(void)({ const Value t57718[] = {K_29010, P14_29011, Value(0.4), Value(({ double t57720 = (num(G15_29014) - 3.0); (t57720 - (6.0 * num(({ const Value t57719[] = {Value(2.0)}; call(r_29012, undefined, t57719, uint32_t(1)); })))); })), Value(n3_29017), X_29015, Value((6.0 + double(i32((num(({ const Value t57721[] = {Value(3.0)}; call(r_29012, undefined, t57721, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_2880, undefined, t57718, uint32_t(7)); });
return undefined;
}
}
if (less(u_29019, Value(0.72), 0)) {
{
(void)({ const Value t57722[] = {K_29010, X_29015, G15_29014, Value(function(w3419, "", 0, {K_29010, P14_29011, G15_29014, Value(n3_29017), X_29015, r_29012}, 2)), Value(function(w3420, "", 0, {K_29010, P14_29011, G15_29014, Value(n3_29017), X_29015, r_29012}, 2))}; call(G.pair_2882, undefined, t57722, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t57723 = P14_29011; ({ const Value t57724[] = {Value(0.0), Value(0.0), G15_29014, Value(0.35), ({ const Value t57725[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_29018, undefined, t57725, uint32_t(1)); })}; invoke(t57723, NM(212), SITE(36009), t57724, uint32_t(5)); }); });
{ double e_29020 = 0.0;
for (; (e_29020 < 4.0); (e_29020 = (e_29020 + 1.0))) {
(void)({ const Value t57727[] = {K_29010, P14_29011, Value((3.0 + ((e_29020 * num(G15_29014)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t57728[] = {Value(n3_29017), Value(e_29020)}; call(G.hash_29, undefined, t57728, uint32_t(2)); }))))), (truthy(double(i32(e_29020) & i32(1.0))) ? TX(2244) : TX(2245)), ({ const Value t57729[] = {Value((n3_29017 + e_29020)), Value(6.0)}; call(G.mod2_2855, undefined, t57729, uint32_t(2)); })}; call(G.grow2_2842, undefined, t57727, uint32_t(6)); });
} }
if (less(u_29019, Value(0.86), 0)) {
{
(void)({ const Value t57730 = P14_29011; ({ const Value t57731[] = {listed({listed({Value((num(G15_29014) * 0.4)), Value(0.35)}), listed({Value((num(G15_29014) * 0.44)), Value(4.8)}), listed({Value((num(G15_29014) * 0.5)), Value(5.4)}), listed({Value((num(G15_29014) * 0.53)), Value(3.0)}), listed({Value((num(G15_29014) * 0.6)), Value(4.0)}), listed({Value((num(G15_29014) * 0.56)), Value(0.35)})}), ({ const Value t57732[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_29018, undefined, t57732, uint32_t(1)); })}; invoke(t57730, NM(211), SITE(36010), t57731, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t57733 = P14_29011; ({ const Value t57734[] = {Value((num(G15_29014) * 0.3)), Value(0.35), Value((num(G15_29014) * 0.4)), Value(0.5), ({ const Value t57735[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_29018, undefined, t57735, uint32_t(1)); })}; invoke(t57733, NM(212), SITE(36011), t57734, uint32_t(5)); }); });
{ double e_29021 = 0.0;
for (; (e_29021 < 7.0); (e_29021 = (e_29021 + 1.0))) {
{
double x_29022 = (num(G15_29014) * (0.33 + (0.055 * e_29021))); double k_29023 = (1.4 + (1.1 * Jpow(std::sin(({ double t57737 = (num(get(K_29010, NM(105), SITE(36012))) * 0.7); (t57737 + (e_29021 * 0.9)); })), 2.0)));
(void)({ const Value t57738 = P14_29011; ({ const Value t57739[] = {listed({listed({listed({Value(x_29022), Value(0.8)}), listed({Value(x_29022), Value((0.8 + k_29023))})})}), ({ const Value t57740 = K_29010; ({ const Value t57741[] = {({ const Value t57742 = K_29010; ({ const Value t57743[] = {get(get(K_29010, NM(154), SITE(36013)), NM(246), SITE(36014)), G.WHITE23_2781, Value(0.6)}; invoke(t57742, NM(199), SITE(36015), t57743, uint32_t(3)); }); }), Value(0.7)}; invoke(t57740, NM(198), SITE(36016), t57741, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_29011, NM(200), SITE(36017))))))}; invoke(t57738, NM(213), SITE(36018), t57739, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3418(const Call& c) { (void)c;  return Value(f3418(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// stationfront 93090
Value f3485(Value K_29462, Value i_29463, Value T4_29464) { Globals& G = *now_; 
Value P14_29465 = ({ const Value t58943[] = {K_29462, T4_29464}; call(G.at6_2906, undefined, t58943, uint32_t(2)); }); Value f3_29466 = ({ const Value t58944[] = {K_29462}; call(G.near6_2075, undefined, t58944, uint32_t(1)); }); const Value t58945 = K_29462; needObject(t58945); Value L2_29467 = get(t58945, NM(154), SITE(36622)); Value s2_29468 = get(i_29463, NM(86), SITE(36623)); Value wall4_29469 = ({ const Value t58946[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_29466, undefined, t58946, uint32_t(1)); }); Value band5_29470 = ({ const Value t58947[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_29466, undefined, t58947, uint32_t(1)); }); Value slate_29471 = ({ const Value t58948[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_29466, undefined, t58948, uint32_t(1)); });
(void)({ const Value t58949 = P14_29465; ({ const Value t58950[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall4_29469}; invoke(t58949, NM(212), SITE(36624), t58950, uint32_t(5)); }); });
for (Walk t58951(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t58951.next();) { Value y_29473 = t58951.now();
(void)({ const Value t58952 = P14_29465; ({ const Value t58953[] = {Value((-26.0)), y_29473, Value(52.0), Value(0.4), band5_29470, Value(false)}; invoke(t58952, NM(212), SITE(36625), t58953, uint32_t(6)); }); });
}
(void)({ const Value t58954[] = {K_29462, P14_29465, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_29468, made(SHAPE(530), {Value(0.4), Value(0.7)})}; call(G.panes4_2808, undefined, t58954, uint32_t(10)); });
(void)({ const Value t58955 = P14_29465; ({ const Value t58956[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_29471}; invoke(t58955, NM(211), SITE(36626), t58956, uint32_t(2)); }); });
for (Walk t58957(listed({Value((-19.0)), Value(19.0)})); t58957.next();) { Value x_29474 = t58957.now();
{
(void)({ const Value t58958 = P14_29465; ({ const Value t58959[] = {Value((num(x_29474) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall4_29469}; invoke(t58958, NM(212), SITE(36627), t58959, uint32_t(5)); }); });
for (Walk t58960(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t58960.next();) { Value y_29475 = t58960.now();
(void)({ const Value t58961 = P14_29465; ({ const Value t58962[] = {Value((num(x_29474) - 5.6)), y_29475, Value(11.2), Value(0.4), band5_29470, Value(false)}; invoke(t58961, NM(212), SITE(36628), t58962, uint32_t(6)); }); });
}
(void)({ const Value t58963[] = {K_29462, P14_29465, Value((num(x_29474) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_29468, x_29474), made(SHAPE(530), {Value(0.5), Value(0.66)})}; call(G.panes4_2808, undefined, t58963, uint32_t(10)); });
(void)({ const Value t58964 = P14_29465; ({ const Value t58965[] = {listed({listed({Value((num(x_29474) - 5.8)), Value(15.0)}), listed({Value((num(x_29474) - 5.4)), Value(19.0), Value((num(x_29474) - 1.6)), Value(20.6)}), listed({add(x_29474, Value(1.6)), Value(20.6)}), listed({add(x_29474, Value(5.4)), Value(19.0), add(x_29474, Value(5.8)), Value(15.0)})}), slate_29471}; invoke(t58964, NM(461), SITE(36629), t58965, uint32_t(2)); }); });
(void)({ const Value t58966 = P14_29465; ({ const Value t58967[] = {Value((num(x_29474) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band5_29470}; invoke(t58966, NM(212), SITE(36630), t58967, uint32_t(5)); }); });
(void)({ const Value t58968 = P14_29465; ({ const Value t58969[] = {listed({listed({Value((num(x_29474) - 1.6)), Value(22.0)}), listed({x_29474, Value(24.4)}), listed({add(x_29474, Value(1.6)), Value(22.0)})}), slate_29471}; invoke(t58968, NM(211), SITE(36631), t58969, uint32_t(2)); }); });
}
}
(void)({ const Value t58970 = P14_29465; ({ const Value t58971[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall4_29469}; invoke(t58970, NM(212), SITE(36632), t58971, uint32_t(5)); }); });
(void)({ const Value t58972 = P14_29465; ({ const Value t58973[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_29471}; invoke(t58972, NM(211), SITE(36633), t58973, uint32_t(2)); }); });
(void)({ const Value t58974 = P14_29465; ({ const Value t58975[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t58976 = K_29462; ({ const Value t58977[] = {({ const Value t58978 = K_29462; ({ const Value t58979[] = {({ const Value t58980 = L2_29467; ({ const Value t58981[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t58980, NM(237), SITE(36634), t58981, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t58982[] = {K_29462}; call(G.eve3_2801, undefined, t58982, uint32_t(1)); })}; invoke(t58978, NM(199), SITE(36635), t58979, uint32_t(3)); }); })}; invoke(t58976, NM(198), SITE(36636), t58977, uint32_t(1)); }); })}; invoke(t58974, NM(215), SITE(36637), t58975, uint32_t(4)); }); });
Value h4_29472 = ({ const Value t58983[] = {K_29462}; call(G.hourOf_2790, undefined, t58983, uint32_t(1)); });
(void)({ const Value t58984 = P14_29465; ({ const Value t58985[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t58986 = (num(h4_29472) / 12.0); (t58986 * G.TAU52_2780); })) * 0.6)), Value((11.0 + (std::cos(({ double t58987 = (num(h4_29472) / 12.0); (t58987 * G.TAU52_2780); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t58988 = Jmod(num(h4_29472), 1.0); (t58988 * G.TAU52_2780); })) * 0.95)), Value((11.0 + (std::cos(({ double t58989 = Jmod(num(h4_29472), 1.0); (t58989 * G.TAU52_2780); })) * 0.95)))})})}), ({ const Value t58990[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_29466, undefined, t58990, uint32_t(1)); }), Value(1.4)}; invoke(t58984, NM(213), SITE(36638), t58985, uint32_t(3)); }); });
(void)({ const Value t58991 = P14_29465; ({ const Value t58992[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t58993[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_29466, undefined, t58993, uint32_t(1)); })}; invoke(t58991, NM(212), SITE(36639), t58992, uint32_t(5)); }); });
(void)({ const Value t58994 = P14_29465; ({ const Value t58995[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t58996 = K_29462; ({ const Value t58997[] = {({ const Value t58998 = K_29462; ({ const Value t58999[] = {({ const Value t59000 = L2_29467; ({ const Value t59001[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t59000, NM(237), SITE(36640), t59001, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t59002[] = {K_29462}; call(G.eve3_2801, undefined, t59002, uint32_t(1)); })))))}; invoke(t58998, NM(199), SITE(36641), t58999, uint32_t(3)); }); })}; invoke(t58996, NM(198), SITE(36642), t58997, uint32_t(1)); }); })}; invoke(t58994, NM(212), SITE(36643), t58995, uint32_t(5)); }); });
(void)({ const Value t59003[] = {K_29462, P14_29465, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t59005 = listed({TX(2290), TX(2291), TX(2292)}); element(t59005, ({ const Value t59004[] = {s2_29468, Value(3.0)}; call(G.mod2_2855, undefined, t59004, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(524), {Value(0.9)})}; call(G.plate3_2807, undefined, t59003, uint32_t(9)); });
if (less(({ const Value t59006[] = {K_29462}; call(G.eve3_2801, undefined, t59006, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t59007(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t59007.next();) { Value x_29476 = t59007.now();
(void)({ const Value t59008[] = {K_29462, P14_29465, Value((num(x_29476) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_2806, undefined, t59008, uint32_t(8)); });
}
}
{ double e_29477 = 0.0;
for (; (e_29477 < 3.0); (e_29477 = (e_29477 + 1.0))) {
(void)({ const Value t59010[] = {K_29462, Value(({ double t59011 = (num(get(i_29463, NM(64), SITE(36644))) - 14.0); (t59011 - (e_29477 * 5.4)); })), Value((num(get(i_29463, NM(88), SITE(36645))) - 3.4)), TX(2293), Value(1.0), add(s2_29468, Value(e_29477))}; call(G.park3_2909, undefined, t59010, uint32_t(6)); });
} }
if ((less(h4_29472, Value(5.0), 1) || less(h4_29472, Value(1.0), 0))) {
{ double e_29478 = 0.0;
for (; (e_29478 < 5.0); (e_29478 = (e_29478 + 1.0))) {
(void)({ const Value t59013[] = {K_29462, add(get(i_29463, NM(64), SITE(36646)), Value(6.0)), Value((num(get(i_29463, NM(88), SITE(36647))) - 0.8)), Value(({ double t59014 = (num(s2_29468) * 7.0); (t59014 + e_29478); })), Value(40.0), Value((1.1 + (0.08 * e_29478))), made(SHAPE(98), {(truthy(double(i32(e_29478) & i32(1.0))) ? TX(62) : ({ 0.0; undefined; }))})}; call(G.goes_2910, undefined, t59013, uint32_t(7)); });
} }
}
return undefined;
}
Value w3485(const Call& c) { (void)c;  return Value(f3485(c[0], c[1], c[2])); }
// pt 98486
Value f3647(Value q2_30748, Value y_30749, double k_30750, Value side7_30738, Value out8_30628) { if (missing(k_30750)) k_30750 = 0.0; 
return listed({({ Value t61602 = get(get(q2_30748, NM(584), SITE(37916)), NM(0), SITE(37917)); add(t61602, Value(({ Value t61601 = get(get(q2_30748, NM(584), SITE(37918)), NM(110), SITE(37919)); (num(t61601) * num(({ Value t61600 = get(q2_30748, NM(94), SITE(37920)); add(t61600, Value((num(side7_30738) * k_30750))); }))); }))); }), add(Value(({ Value t61603 = get(get(q2_30748, NM(584), SITE(37921)), NM(186), SITE(37922)); (num(t61603) - num(get(out8_30628, NM(33), SITE(37923)))); })), y_30749), ({ Value t61606 = get(get(q2_30748, NM(584), SITE(37924)), NM(88), SITE(37925)); add(t61606, Value(({ Value t61605 = get(get(q2_30748, NM(584), SITE(37926)), NM(97), SITE(37927)); (num(t61605) * num(({ Value t61604 = get(q2_30748, NM(94), SITE(37928)); add(t61604, Value((num(side7_30738) * k_30750))); }))); }))); })});
}
// at_ 102295
double f3826(Value y2_31918, Value p_31894, Value q2_31895) { Globals& G = *now_; 
Value g_31919 = ({ const Value t63825[] = {p_31894, ({ const Value t63826[] = {y2_31918, add(get(q2_31895, NM(611), SITE(39543)), Value(0.02)), Value((num(get(q2_31895, NM(612), SITE(39544))) - 0.02))}; call(G.clamp_25, undefined, t63826, uint32_t(3)); })}; call(G.span5_3213, undefined, t63825, uint32_t(2)); });
return (truthy(g_31919) ? (({ Value t63827 = element(g_31919, 1.0); (num(t63827) - num(element(g_31919, 0.0))); }) / 2.0) : 0.0);
}
// function 102645
Value w3893(const Call& c) { (void)c;   const Value r_32259 = c.fn->held_()[0];  Value o_32261 = c[0]; 
return Value((({ Value t64222 = element(o_32261, 0.0); equal(t64222, element(r_32259, 0.0)); }) && ({ Value t64223 = element(o_32261, 1.0); equal(t64223, element(r_32259, 1.0)); })));
}
// heading 103496
Value w3951(const Call& c) { (void)c;   const Value a0_32631 = c.fn->held_()[0];   
return a0_32631;
}
// chute 103885
Value f3998(Value A3_32949, Value st4_32950, Value lit6_32951) { if (missing(lit6_32951)) lit6_32951 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_32952 = ({ Value t65395; t65395 = ({ const Value t65396 = get(st4_32950, NM(71), SITE(40632)); if (t65396.none()) goto L65394; get(t65396, NM(1725), SITE(40633)); }); L65394: t65395; }); Value me_32953 = get(get(A3_32949, NM(959), SITE(40634)), NM(825), SITE(40635));
if (((!truthy(q2_32952) || !less(get(q2_32952, NM(1656), SITE(40636)), Value(0.05), 1)) || !truthy(me_32953))) {
return undefined;
}
Value gl_32954 = get(A3_32949, NM(286), SITE(40637)); Value T4_32955 = ({ const Value t65398 = A3_32949; Value t65397 = get(t65398, NM(1635), SITE(40638)); if (!truthy(t65397)) { t65397 = ({ const Value t65399 = Value(function(w3999, "", 0, {gl_32954}, 2)); call(t65399, undefined, nullptr, uint32_t(0)); }); set(t65398, NM(1635), t65397, SITE(40639)); } t65397; }); Value f3_32956 = get(q2_32952, NM(1656), SITE(40640)); double r_32957 = Jmax(0.2, (num(get(q2_32952, NM(108), SITE(40641))) * num(f3_32956))); double s2_32958 = ({ double t65402 = ({ Value t65401 = ({ Value t65400 = get(get(get(A3_32949, NM(30), SITE(40642)), NM(71), SITE(40643)), NM(64), SITE(40644)); add(t65400, get(get(st4_32950, NM(71), SITE(40645)), NM(1716), SITE(40646))); }); (num(t65401) - num(get(st4_32950, NM(11), SITE(40647)))); }); (t65402 - num(get(q2_32952, NM(766), SITE(40648)))); }); Value c2_32959 = ({ const Value t65403 = get(A3_32949, NM(1415), SITE(40649)); ({ const Value t65404[] = {Value(s2_32958), ({ Value t65405 = get(get(A3_32949, NM(959), SITE(40650)), NM(91), SITE(40651)); add(t65405, Value((std::sin(num(get(q2_32952, NM(75), SITE(40652)))) * 2.0))); }), Value(Jmax((r_32957 * 0.97), num(({ Value t65406 = add(get(q2_32952, NM(167), SITE(40653)), Value(0.25)); add(t65406, Value((0.35 * num(f3_32956)))); }))))}; invoke(t65403, NM(805), SITE(40654), t65404, uint32_t(3)); }); }); Value e_32960 = get(A3_32949, NM(783), SITE(40655)); Value X_32961 = get(A3_32949, NM(1449), SITE(40656)); Value b_32962 = Value(array());
Value k_32965 = listed({({ const Value t65407 = get(A3_32949, NM(1415), SITE(40657)); ({ const Value t65408[] = {add(Value(s2_32958), get(q2_32952, NM(766), SITE(40658))), get(get(A3_32949, NM(959), SITE(40659)), NM(91), SITE(40660)), get(q2_32952, NM(167), SITE(40661))}; invoke(t65407, NM(805), SITE(40662), t65408, uint32_t(3)); }); })});
{ double i_32981 = 0.0;
for (; (i_32981 < 6.0); (i_32981 = (i_32981 + 1.0))) {
{
double t_32982 = (((i_32981 / 6.0) * M_PI) * 2.0);
(void)f4002(f4001(Value((std::cos(t_32982) * 0.92)), Value((std::sin(t_32982) * 0.92)), c2_32959, X_32961, r_32957), X_32961, k_32965, b_32962, e_32960);
}
} }
for (Walk t65410(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t65410.next();) { const Value t65411 = listOf(t65410.now()); Value x_32983 = element(t65411, 0.0); Value y_32984 = element(t65411, 1.0);
(void)({ Value t65412 = f4001(x_32983, y_32984, c2_32959, X_32961, r_32957); double t65413 = (0.5 + (num(x_32983) * 0.463)); f4000(t65412, t65413, (0.5 - (num(y_32984) * 0.463)), b_32962, e_32960); });
}
(void)({ const Value t65414 = gl_32954; ({ const Value t65415[] = {TX(2382), made(SHAPE(602), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t65416 = lit6_32951; ({ const Value t65417[] = {Value(function(w4004, "", 1, {}, 2))}; invoke(t65416, NM(41), SITE(40663), t65417, uint32_t(1)); }); })})}; invoke(t65414, NM(573), SITE(40664), t65415, uint32_t(2)); }); });
(void)({ const Value t65418 = gl_32954; ({ const Value t65419[] = {T4_32955}; invoke(t65418, NM(899), SITE(40665), t65419, uint32_t(1)); }); });
(void)({ const Value t65420 = get(gl_32954, NM(201), SITE(40666)); ({ const Value t65421[] = {element(get(get(get(get(gl_32954, NM(584), SITE(40667)), NM(1690), SITE(40668)), NM(832), SITE(40669)), NM(6), SITE(40670)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t65420, NM(1714), SITE(40671), t65421, uint32_t(4)); }); });
(void)({ const Value t65422 = gl_32954; ({ const Value t65423[] = {TX(2382), ({ const Value t65424[] = {b_32962}; construct(global(NM(490), SITE(40672)), t65424, uint32_t(1)); }), lengthOf(b_32962, SITE(40673))}; invoke(t65422, NM(768), SITE(40674), t65423, uint32_t(3)); }); });
return undefined;
}
Value w3998(const Call& c) { (void)c;  return Value(f3998(c[0], c[1], c[2])); }
// function 106941
Value w4205(const Call& c) { (void)c;   const double tw_33833 = num(c.fn->held_()[0]); const double kE_33835 = num(c.fn->held_()[1]); const double S37_33823 = num(c.fn->held_()[2]); const double sideY_33832 = num(c.fn->held_()[3]); const double th_33834 = num(c.fn->held_()[4]); const double TT_33825 = num(c.fn->held_()[5]);  Value p_34145 = c[0]; 
return ({ Value t67401 = element(p_34145, 0.0); f4186(t67401, element(p_34145, 1.0), Value(0.0), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); });
}
// function 107502
Value w4317(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_34686 = c.fn->held_()[0]; const Value P14_34695 = c.fn->held_()[1]; const Value v_34699 = c.fn->held_()[2]; const double w_34689 = num(c.fn->held_()[3]);   
if (!equal(get(q2_34686, NM(1757), SITE(42008)), Value(0.0))) {
(void)({ const Value t67862[] = {P14_34695, Value((num(element(v_34699, 1.0)) * 0.5)), add(element(v_34699, 0.0), Value(4.0)), Value(0.9)}; call(G.seat_3424, undefined, t67862, uint32_t(4)); });
}
(void)({ double t67875 = ({ Value t67868 = ({ const Value t67863[] = {P14_34695, q2_34686}; call(G.drv_3425, undefined, t67863, uint32_t(2)); }); (num(t67868) * num(({ const Value t67867 = ({ Value t67865; t67865 = ({ const Value t67866 = get(q2_34686, NM(520), SITE(42009)); if (t67866.none()) goto L67864; element(t67866, 0.0); }); L67864: t67865; }); !t67867.none() ? t67867 : Value((w_34689 * 0.42)); }))); }); f4299(P14_34695, Value(t67875), ({ const Value t67874 = ({ Value t67870; t67870 = ({ const Value t67871 = get(q2_34686, NM(520), SITE(42010)); if (t67871.none()) goto L67869; element(t67871, 1.0); }); L67869: t67870; }); !t67874.none() ? t67874 : ({ Value t67873 = element(v_34699, 0.0); add(t67873, Value((({ Value t67872 = element(v_34699, 2.0); (num(t67872) - num(element(v_34699, 0.0))); }) * 0.52))); }); }), Value(0.72), 0.45); });
return undefined;
}
// bag 134396
Value w4460(const Call& c) { Globals& G = *now_; (void)c;     Value x_35599 = c[0]; Value w_35600 = c[1]; const Value t69945 = c[2]; needObject(t69945); Value k_35601 = get(t69945, NM(117), SITE(43046)); Value X_35602 = get(t69945, NM(90), SITE(43047)); Value Y_35603 = get(t69945, NM(207), SITE(43048)); Value light4_35604 = get(t69945, NM(241), SITE(43049)); 
if ((((!less(get(get(w_35600, NM(110), SITE(43050)), NM(374), SITE(43051)), Value(1993.0), 3) || !equal(get(get(w_35600, NM(110), SITE(43052)), NM(9), SITE(43053)), TX(2441))) || !equal(get(w_35600, NM(9), SITE(43054)), TX(2547))) || less(({ Value t69947; t69947 = ({ const Value t69948 = get(w_35600, NM(1063), SITE(43055)); if (t69948.none()) goto L69946; get(t69948, NM(1777), SITE(43056)); }); L69946: t69947; }), Value(25.0), 0))) {
return undefined;
}
double u_35605 = (num(get(w_35600, NM(104), SITE(43057))) - 0.015);
if ((u_35605 < 0.0)) {
return undefined;
}
Value f3_35606 = ((u_35605 < 0.035) ? ({ const Value t69949[] = {Value((u_35605 / 0.035))}; call(G.ease10_4061, undefined, t69949, uint32_t(1)); }) : ({ const Value t69950[] = {Value(1.0), Value(0.42), ({ const Value t69951[] = {Value(((u_35605 - 0.1) / 1.1))}; call(G.ease10_4061, undefined, t69951, uint32_t(1)); })}; call(G.mix14_4060, undefined, t69950, uint32_t(3)); })); double R3_35607 = ((33.0 * num(k_35601)) * std::sqrt(num(f3_35606))); Value sag_35608 = ({ const Value t69952[] = {Value(((u_35605 - 0.12) / 1.2))}; call(G.ease10_4061, undefined, t69952, uint32_t(1)); }); Value c2_35609 = ({ const Value t69953 = light4_35604; ({ const Value t69954[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t69953, NM(237), SITE(43058), t69954, uint32_t(1)); }); }); Value d_35610 = ({ const Value t69955 = light4_35604; ({ const Value t69956[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t69955, NM(237), SITE(43059), t69956, uint32_t(1)); }); }); double rx_35611 = (R3_35607 * (1.0 + (0.06 * num(sag_35608)))); double ry_35612 = (R3_35607 * (1.0 - (0.38 * num(sag_35608)))); Value cy_35613 = add(Y_35603, Value(((13.0 * num(k_35601)) * num(sag_35608))));
if ((R3_35607 < 2.0)) {
return undefined;
}
(void)({ const Value t69957 = x_35599; invoke(t69957, NM(54), SITE(43060), nullptr, uint32_t(0)); });
(void)({ const Value t69958 = x_35599; invoke(t69958, NM(141), SITE(43061), nullptr, uint32_t(0)); });
double N8_35614 = 26.0;
{ double i_35616 = 0.0;
for (; (i_35616 <= N8_35614); (i_35616 = (i_35616 + 1.0))) {
{
double a2_35617 = ({ double t69960 = (i_35616 / N8_35614); (t69960 * G.TAU62_4062); }); double q2_35618 = (1.0 + (num(sag_35608) * ((0.05 * std::sin(((a2_35617 * 5.0) + (num(element(get(w_35600, NM(86), SITE(43062)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_35617 * 9.0) + 2.0))))));
(void)({ const Value t69961 = x_35599; const Value t69962 = element(t69961, (truthy(i_35616) ? TX(89) : TX(90))); ({ const Value t69963[] = {add(X_35602, Value(((std::cos(a2_35617) * rx_35611) * q2_35618))), add(cy_35613, Value(((std::sin(a2_35617) * ry_35612) * q2_35618)))}; call(t69962, t69961, t69963, uint32_t(2)); }); });
}
} }
(void)({ const Value t69964 = x_35599; invoke(t69964, NM(146), SITE(43063), nullptr, uint32_t(0)); });
Value g_35615 = ({ const Value t69965 = x_35599; ({ const Value t69966[] = {Value((num(X_35602) - (R3_35607 * 0.25))), Value((num(cy_35613) - (ry_35612 * 0.3))), Value((R3_35607 * 0.1)), X_35602, cy_35613, Value((R3_35607 * 1.12))}; invoke(t69965, NM(244), SITE(43064), t69966, uint32_t(6)); }); });
(void)({ const Value t69967 = g_35615; ({ const Value t69968[] = {Value(0.0), ({ const Value t69969[] = {({ const Value t69970 = c2_35609; ({ const Value t69971[] = {Value(function(w4461, "", 1, {}, 2))}; invoke(t69970, NM(41), SITE(43065), t69971, uint32_t(1)); }); })}; call(G.css7_4070, undefined, t69969, uint32_t(1)); })}; invoke(t69967, NM(234), SITE(43066), t69968, uint32_t(2)); }); });
(void)({ const Value t69972 = g_35615; ({ const Value t69973[] = {Value(0.6), ({ const Value t69974[] = {({ const Value t69975 = c2_35609; ({ const Value t69976[] = {Value(function(w4462, "", 1, {}, 2))}; invoke(t69975, NM(41), SITE(43067), t69976, uint32_t(1)); }); })}; call(G.css7_4070, undefined, t69974, uint32_t(1)); })}; invoke(t69972, NM(234), SITE(43068), t69973, uint32_t(2)); }); });
(void)({ const Value t69977 = g_35615; ({ const Value t69978[] = {Value(1.0), ({ const Value t69979[] = {({ const Value t69980 = d_35610; ({ const Value t69981[] = {Value(function(w4463, "", 1, {}, 2))}; invoke(t69980, NM(41), SITE(43069), t69981, uint32_t(1)); }); })}; call(G.css7_4070, undefined, t69979, uint32_t(1)); })}; invoke(t69977, NM(234), SITE(43070), t69978, uint32_t(2)); }); });
(void)({ const Value t69982 = g_35615; set(x_35599, NM(49), t69982, SITE(43071)); t69982; });
(void)({ const Value t69983 = x_35599; invoke(t69983, NM(143), SITE(43072), nullptr, uint32_t(0)); });
(void)({ const Value t69984 = TX(2551); set(x_35599, NM(140), t69984, SITE(43073)); t69984; });
(void)({ const double t69985 = Jmax(1.0, (0.2 * num(k_35601))); set(x_35599, NM(144), Value(t69985), SITE(43074)); t69985; });
(void)({ const Value t69986 = x_35599; invoke(t69986, NM(145), SITE(43075), nullptr, uint32_t(0)); });
(void)({ const Value t69987 = x_35599; invoke(t69987, NM(262), SITE(43076), nullptr, uint32_t(0)); });
(void)({ const Value t69991 = ({ const Value t69988[] = {({ const Value t69989 = d_35610; ({ const Value t69990[] = {Value(function(w4464, "", 1, {}, 2))}; invoke(t69989, NM(41), SITE(43077), t69990, uint32_t(1)); }); }), Value(0.55)}; call(G.css7_4070, undefined, t69988, uint32_t(2)); }); set(x_35599, NM(140), t69991, SITE(43078)); t69991; });
(void)({ const double t69992 = Jmax(0.7, (0.16 * num(k_35601))); set(x_35599, NM(144), Value(t69992), SITE(43079)); t69992; });
(void)({ const Value t69993 = x_35599; invoke(t69993, NM(141), SITE(43080), nullptr, uint32_t(0)); });
(void)({ const Value t69994 = x_35599; ({ const Value t69995[] = {X_35602, cy_35613, Value((rx_35611 * 0.78)), Value((ry_35612 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU62_4062)}; invoke(t69994, NM(142), SITE(43081), t69995, uint32_t(7)); }); });
{ double i_35623 = 0.0;
for (; (i_35623 < 8.0); (i_35623 = (i_35623 + 1.0))) {
{
double a2_35624 = (({ double t69997 = (i_35623 / 8.0); (t69997 * G.TAU62_4062); }) + 0.3); double r_35625 = (0.3 + (0.25 * num(({ const Value t69998[] = {Value((i_35623 + 4.0))}; call(G.rand_4065, undefined, t69998, uint32_t(1)); }))));
(void)({ const Value t69999 = x_35599; ({ const Value t70000[] = {add(X_35602, Value(((std::cos(a2_35624) * rx_35611) * 0.96))), add(cy_35613, Value(((std::sin(a2_35624) * ry_35612) * 0.96)))}; invoke(t69999, NM(148), SITE(43082), t70000, uint32_t(2)); }); });
(void)({ const Value t70001 = x_35599; ({ const Value t70002[] = {add(X_35602, Value(((std::cos((a2_35624 + 0.12)) * rx_35611) * 0.7))), add(cy_35613, Value(((std::sin((a2_35624 + 0.12)) * ry_35612) * 0.7))), add(X_35602, Value(((std::cos(a2_35624) * rx_35611) * num(({ const Value t70003[] = {Value(0.86), Value(r_35625), sag_35608}; call(G.mix14_4060, undefined, t70003, uint32_t(3)); }))))), add(cy_35613, Value(((std::sin(a2_35624) * ry_35612) * num(({ const Value t70004[] = {Value(0.86), Value(r_35625), sag_35608}; call(G.mix14_4060, undefined, t70004, uint32_t(3)); })))))}; invoke(t70001, NM(329), SITE(43083), t70002, uint32_t(4)); }); });
}
} }
(void)({ const Value t70005 = x_35599; invoke(t70005, NM(145), SITE(43084), nullptr, uint32_t(0)); });
(void)({ const Value t70006 = x_35599; invoke(t70006, NM(61), SITE(43085), nullptr, uint32_t(0)); });
return undefined;
}
// function 143384
Value w4530(const Call& c) { (void)c;   const Value step4_36028 = c.fn->held_()[0];  Value x2_36038 = c[0]; 
return Value(equal(get(x2_36038, NM(1), SITE(43602)), step4_36028));
}
// things20 143348
Value f4574(Value s2_36174) { 
return ({ const Value t71067 = ({ Value t71065; t71065 = ({ const Value t71066 = get(s2_36174, NM(1066), SITE(44051)); if (t71066.none()) goto L71064; get(t71066, NM(1344), SITE(44052)); }); L71064: t71065; }); truthy(t71067) ? t71067 : Value(array()); });
}
// function 143353
Value w4584(const Call& c) { (void)c;     Value x_36191 = c[0]; 
return get(x_36191, NM(619), SITE(44083));
}
// step 143500
Value w4613(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_35968 = c.fn->held_()[0]; Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_35939 = c.fn->held_()[2]; Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_35937 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_35936 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_35929 = c.fn->held_()[6]; Box* note2_35935 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_35955 = c.fn->held_()[8]; const Value hit2_35945 = c.fn->held_()[9]; const Value did_35993 = c.fn->held_()[10]; Box* HANDS2_35931 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show3_35971 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp51_35964 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_35963 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap3_35960 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_35954 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_35970 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_35990 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known4_35940 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_35972 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_35989 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_36259 = c[0]; Value id_36260 = c[1]; Value step4_36261 = c[2]; Value who4_36262 = c[3]; 
(void)({ const Value t71278[] = {s2_36259}; call(free4_35968, undefined, t71278, uint32_t(1)); });
Value c2_36263 = ({ const Value t71279[] = {s2_36259, id_36260}; call(own8_35943->v, undefined, t71279, uint32_t(2)); }); Value x_36264 = ({ const Value t71283 = ({ Value t71281; t71281 = ({ const Value t71282 = c2_36263; if (t71282.none()) goto L71280; get(t71282, NM(428), SITE(44238)); }); L71280: t71281; }); !truthy(t71283) ? t71283 : f4578(c2_36263); });
(void)({ const Value t71284[] = {({ const Value t71291 = ({ const Value t71287 = x_36264; !truthy(t71287) ? t71287 : Value(({ Value t71286 = get(c2_36263, NM(904), SITE(44239)); less(t71286, ({ const Value t71285[] = {s2_36259}; call(stamp3_35942->v, undefined, t71285, uint32_t(1)); }), 2); })); }); !truthy(t71291) ? t71291 : Value(equal(({ Value t71289; t71289 = ({ const Value t71290 = get(c2_36263, NM(1841), SITE(44240)); if (t71290.none()) goto L71288; get(t71290, NM(149), SITE(44241)); }); L71288: t71289; }), TX(2586))); }), TX(2655)}; call(need3_35939, undefined, t71284, uint32_t(2)); });
(void)({ const Value t71292[] = {Value(!truthy(get(get(c2_36263, NM(1841), SITE(44242)), NM(37), SITE(44243)))), TX(2774)}; call(need3_35939, undefined, t71292, uint32_t(2)); });
(void)({ const Value t71293[] = {Value(equal(get(x_36264, NM(1), SITE(44244)), step4_36261)), TX(2775)}; call(need3_35939, undefined, t71293, uint32_t(2)); });
if (equal(who4_36262, TX(2714))) {
{
(void)({ const Value t71294[] = {get(x_36264, NM(619), SITE(44245)), TX(2776)}; call(need3_35939, undefined, t71294, uint32_t(2)); });
Value p2_36269 = ({ const Value t71295 = get(get(x_36264, NM(619), SITE(44246)), NM(457), SITE(44247)); truthy(t71295) ? t71295 : Value(0.0); }); Value n3_36270 = ({ const Value t71296 = get(get(x_36264, NM(619), SITE(44248)), NM(1885), SITE(44249)); truthy(t71296) ? t71296 : Value(0.0); });
if (truthy(n3_36270)) {
{
(void)({ const Value t71297[] = {Value(less(get(s2_36259, NM(1885), SITE(44250)), Value(0.0), 1)), TX(2773)}; call(need3_35939, undefined, t71297, uint32_t(2)); });
(void)({ const Value t71298[] = {s2_36259, p2_36269}; call(cash3_35937->v, undefined, t71298, uint32_t(2)); });
if (truthy(p2_36269)) {
(void)({ const Value t71299[] = {s2_36259, Value((-num(p2_36269))), TX(2767)}; call(pay2_35936->v, undefined, t71299, uint32_t(3)); });
}
(void)({ const bool t71300 = true; set(get(c2_36263, NM(428), SITE(44251)), NM(619), Value(t71300), SITE(44252)); t71300; });
(void)({ const Value t71301 = global(NM(2), SITE(44253)); ({ const Value t71302[] = {get(c2_36263, NM(1841), SITE(44254)), made(SHAPE(699), {step4_36261, n3_36270, f4590(s2_36259, c2_36263, ({ Obj* t71303 = object(2); copyInto(t71303, x_36264); t71303->put(NM(1885), n3_36270); Value{t71303}; }), TX(2726), clamp51_35964, HANDS2_35931)})}; invoke(t71301, NM(406), SITE(44255), t71302, uint32_t(2)); }); });
(void)({ const Value t71304 = get(K_35929, NM(1904), SITE(44256)); ({ const Value t71305[] = {s2_36259, id_36260}; invoke(t71304, NM(1905), SITE(44257), t71305, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t71306 = true; set(get(c2_36263, NM(428), SITE(44258)), NM(619), Value(t71306), SITE(44259)); t71306; });
(void)({ const Value t71307 = get(get(c2_36263, NM(428), SITE(44260)), NM(838), SITE(44261)); ({ const Value t71308[] = {get(x_36264, NM(1), SITE(44262))}; invoke(t71307, NM(5), SITE(44263), t71308, uint32_t(1)); }); });
(void)({ const Value t71309[] = {s2_36259, glue({({ const Value t71310[] = {get(c2_36263, NM(92), SITE(44264))}; call(The2_35955, undefined, t71310, uint32_t(1)); }), TX(2777)})}; call(note2_35935->v, undefined, t71309, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t71311[] = {({ const Value t71312 = f4593(x_36264); ({ const Value t71313[] = {who4_36262}; invoke(t71312, NM(249), SITE(44265), t71313, uint32_t(1)); }); }), TX(2778)}; call(need3_35939, undefined, t71311, uint32_t(2)); });
Value p_36265 = f4591(x_36264, who4_36262, round53_35963, HANDS2_35931); Value q2_36266 = f4590(s2_36259, c2_36263, x_36264, who4_36262, clamp51_35964, HANDS2_35931);
(void)({ const Value t71314[] = {s2_36259, p_36265}; call(cash3_35937->v, undefined, t71314, uint32_t(2)); });
if (equal(get(x_36264, NM(1), SITE(44266)), TX(242))) {
(void)({ const bool t71315 = false; set(get(c2_36263, NM(428), SITE(44267)), NM(619), Value(t71315), SITE(44268)); t71315; });
}
if (equal(who4_36262, TX(2726))) {
{
(void)({ const Value t71316[] = {Value(less(get(s2_36259, NM(1885), SITE(44269)), Value(0.0), 1)), TX(2773)}; call(need3_35939, undefined, t71316, uint32_t(2)); });
if (truthy(p_36265)) {
(void)({ const Value t71317[] = {s2_36259, Value((-num(p_36265))), TX(2767)}; call(pay2_35936->v, undefined, t71317, uint32_t(3)); });
}
(void)({ const Value t71318 = global(NM(2), SITE(44270)); ({ const Value t71319[] = {get(c2_36263, NM(1841), SITE(44271)), made(SHAPE(699), {step4_36261, get(x_36264, NM(1885), SITE(44272)), q2_36266})}; invoke(t71318, NM(406), SITE(44273), t71319, uint32_t(2)); }); });
(void)({ const Value t71320 = get(K_35929, NM(1904), SITE(44274)); ({ const Value t71321[] = {s2_36259, id_36260}; invoke(t71320, NM(1905), SITE(44275), t71321, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t71322[] = {s2_36259, Value((-num(p_36265))), TX(2779)}; call(pay2_35936->v, undefined, t71322, uint32_t(3)); });
Value bad_36267 = ({ const Value t71323[] = {s2_36259, q2_36266}; call(hit2_35945, undefined, t71323, uint32_t(2)); }); Value t_36268 = f4529(s2_36259, c2_36263, step4_36261, bad_36267, who4_36262, FAULTS2_35932, cap3_35960, the2_35954, canHave2_35970, bodily_35990, known4_35940, stamp3_35942, sponsorOffers2_35972, OWNED2_35989);
(void)({ const Value t71325 = add(({ const Value t71324[] = {s2_36259}; call(stamp3_35942->v, undefined, t71324, uint32_t(1)); }), Value(1.0)); set(c2_36263, NM(904), t71325, SITE(44276)); t71325; });
(void)({ const Value t71326 = listed({who4_36262, get(c2_36263, NM(904), SITE(44277))}); set(c2_36263, NM(6), t71326, SITE(44278)); t71326; });
(void)({ const Value t71327 = glue({get(element(HANDS2_35931->v, who4_36262), NM(18), SITE(44279)), TX(2780), t_36268}); set(c2_36263, NM(1802), t71327, SITE(44280)); t71327; });
(void)({ const Value t71328[] = {s2_36259, who4_36262, (truthy(get(c2_36263, NM(428), SITE(44285))) ? get(({ Value t71329 = G.KITS_163; element(t71329, get(get(c2_36263, NM(428), SITE(44281)), NM(117), SITE(44282))); }), NM(32), SITE(44283)) : get(c2_36263, NM(92), SITE(44284))), get(x_36264, NM(18), SITE(44286)), get(x_36264, NM(511), SITE(44287)), Value(({ Value t71330 = get(x_36264, NM(1885), SITE(44288)); (num(t71330) * G.HOURS3_4323); })), bad_36267}; call(show3_35971->v, undefined, t71328, uint32_t(7)); });
return undefined;
}
// age 144287
Value f4681(Value s2_36479, Value car3_36480, double k_36481) { Globals& G = *now_; 
if (truthy(({ const Value t71933 = get(car3_36480, NM(1878), SITE(44774)); truthy(t71933) ? t71933 : Value(!truthy(({ Value t71932 = G.CARS4_4344; element(t71932, get(car3_36480, NM(92), SITE(44775))); }))); }))) {
return undefined;
}
for (Walk t71934(get(car3_36480, NM(1838), SITE(44776))); t71934.next();) { Value x_36482 = t71934.now();
if (!looseEqual(get(x_36482, NM(201), SITE(44777)), null)) {
(void)({ const double t71936 = Jmin(1.0, num(({ const Value t71935[] = {add(get(x_36482, NM(201), SITE(44778)), Value((0.035 * k_36481)))}; call(G.r3_4331, undefined, t71935, uint32_t(1)); }))); set(x_36482, NM(201), Value(t71936), SITE(44779)); t71936; });
}
}
if (truthy(({ const bool t71938 = less(lengthOf(get(car3_36480, NM(1838), SITE(44780)), SITE(44781)), Value(3.0), 0); !t71938 ? Value(t71938) : ({ const Value t71937[] = {s2_36479, Value((0.035 * k_36481))}; call(G.hit_4340, undefined, t71937, uint32_t(2)); }); }))) {
{
Value f3_36483 = ({ const Value t71939[] = {s2_36479, ({ const Value t71941 = ({ const Value t71940[] = {get(car3_36480, NM(92), SITE(44782))}; call(G.canHave_4365, undefined, t71940, uint32_t(1)); }); ({ const Value t71942[] = {Value(function(w4682, "", 1, {car3_36480}, 2))}; invoke(t71941, NM(4), SITE(44783), t71942, uint32_t(1)); }); })}; call(G.pick4_4338, undefined, t71939, uint32_t(2)); });
if (truthy(f3_36483)) {
(void)({ const Value t71943 = get(car3_36480, NM(1838), SITE(44784)); ({ const Value t71944[] = {made(SHAPE(722), {f3_36483, Value(false), Value(0.1)})}; invoke(t71943, NM(5), SITE(44785), t71944, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 145777
Value w4764(const Call& c) { (void)c;     Value x_36768 = c[0]; 
return get(x_36768, NM(97), SITE(45812));
}
// function 148531
Value w5005(const Call& c) { (void)c;   const Value t_37608 = c.fn->held_()[0];  Value q2_37616 = c[0]; 
return Value((less(t_37608, q2_37616, 0) ? 0.0 : std::exp(((-(num(t_37608) - num(q2_37616))) * 14.0))));
}
// at14 148540
Value f5009(Value t_37636, double T1_37634, Value y02_37629, double y12_37630, bool swap3_37625, Value X_37628, double end_37631, Value c2_37619, double mx_37632, Value up6_37627, Value i1_37623, Value i2_37624) { Globals& G = *now_; 
bool old3_37637 = less(t_37636, Value(T1_37634), 0); Value y_37638 = (old3_37637 ? ({ const Value t75609[] = {y02_37629, Value(y12_37630), ({ const Value t75610[] = {t_37636, Value(0.9), Value(2.1)}; call(G.S16_4620, undefined, t75610, uint32_t(3)); })}; call(G.mix21_4617, undefined, t75609, uint32_t(3)); }) : ({ const Value t75611[] = {Value(y12_37630), y02_37629, Value((num(({ Value t75616 = ({ Value t75614 = ({ const Value t75612[] = {t_37636, Value(5.14), Value(5.5)}; call(G.S16_4620, undefined, t75612, uint32_t(3)); }); add(t75614, ({ const Value t75613[] = {t_37636, Value(5.6), Value(5.96)}; call(G.S16_4620, undefined, t75613, uint32_t(3)); })); }); add(t75616, ({ const Value t75615[] = {t_37636, Value(6.06), Value(6.42)}; call(G.S16_4620, undefined, t75615, uint32_t(3)); })); })) / 3.0))}; call(G.mix21_4617, undefined, t75611, uint32_t(3)); })); Value u_37639 = (old3_37637 ? ({ const Value t75617[] = {t_37636, Value(2.3), Value((swap3_37625 ? 3.6 : 4.5))}; call(G.S16_4620, undefined, t75617, uint32_t(3)); }) : Value((1.0 - num(({ const Value t75618[] = {t_37636, Value(3.8), Value(5.0)}; call(G.S16_4620, undefined, t75618, uint32_t(3)); }))))); Value x_37640 = ({ const Value t75619[] = {X_37628, Value(end_37631), u_37639}; call(G.mix21_4617, undefined, t75619, uint32_t(3)); }); bool bolts2_37641 = (old3_37637 ? less(t_37636, Value(0.85), 0) : less(t_37636, Value(6.7), 1)); Value m3_37642 = (bolts2_37641 ? ({ const Value t75620[] = {t_37636, get(c2_37619, NM(889), SITE(48023)), Value(((num(X_37628) - 0.1) + 0.72)), Value(1.0), made(SHAPE(98), {TX(3677)})}; call(G.lies2_4627, undefined, t75620, uint32_t(5)); }) : made(SHAPE(812), {get(c2_37619, NM(889), SITE(48024)), Value((mx_37632 - 0.02)), Value(1.0), t_37636, TX(3679)}));
if (bolts2_37641) {
(void)({ const Value t75621[] = {m3_37642, add(X_37628, Value(0.1)), Value(({ double t75623 = Jmin(num(add(y02_37629, Value(0.03))), 0.69); (t75623 + (0.03 * num(({ const Value t75622[] = {(old3_37637 ? t_37636 : Value(Jmin(num(t_37636), 7.9))), Value((old3_37637 ? 0.02 : 6.72))}; call(G.swing2_4608, undefined, t75622, uint32_t(2)); })))); }))}; call(G.reach5_4623, undefined, t75621, uint32_t(3)); });
} else {
(void)({ double t75624 = Jmin((num(x_37640) - 0.5), (mx_37632 + 0.62)); f4981(m3_37642, Value(t75624), Value(0.36), made(SHAPE(813), {Value(1.0)})); });
}
double j_37643 = ((bolts2_37641 || (!old3_37637 && less(y_37638, Value((num(y02_37629) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t75625 = object(5); t75625->put(NM(910), made(SHAPE(241), {up6_37627})); t75625->put(NM(2084), listed({m3_37642})); t75625->put(NM(429), (bolts2_37641 ? listed({({ const Value t75626[] = {add(X_37628, Value(0.62)), Value(1.0)}; call(G.board7_4624, undefined, t75626, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_37639, Value(0.02), 1) ? TX(654) : TX(484))); t75625->put(k_, listed({Value(function(w5010, "", 1, {x_37640, y_37638, Value(old3_37637), i1_37623, i2_37624}, 2))})); } t75625->put(NM(2094), Value(j_37643)); Value{t75625}; });
}
Value w5009(const Call& c) { (void)c; const double T1_37634 = num(c.fn->held_()[0]); const Value y02_37629 = c.fn->held_()[1]; const double y12_37630 = num(c.fn->held_()[2]); const bool swap3_37625 = truthy(c.fn->held_()[3]); const Value X_37628 = c.fn->held_()[4]; const double end_37631 = num(c.fn->held_()[5]); const Value c2_37619 = c.fn->held_()[6]; const double mx_37632 = num(c.fn->held_()[7]); const Value up6_37627 = c.fn->held_()[8]; const Value i1_37623 = c.fn->held_()[9]; const Value i2_37624 = c.fn->held_()[10]; return Value(f5009(c[0], T1_37634, y02_37629, y12_37630, swap3_37625, X_37628, end_37631, c2_37619, mx_37632, up6_37627, i1_37623, i2_37624)); }
// function 148974
Value w5045(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37768 = c[0]; 
(void)({ const Value t75977 = p2_37768; ({ const Value t75978[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(3775)}; invoke(t75977, NM(108), SITE(48204), t75978, uint32_t(5)); }); });
(void)({ const Value t75979 = G.HAM_4667; ({ const Value t75980[] = {Value(function(w5046, "", 2, {p2_37768}, 2))}; invoke(t75979, NM(12), SITE(48205), t75980, uint32_t(1)); }); });
return undefined;
}
// function 149102
Value w5058(const Call& c) { (void)c;   const Value d_37788 = c.fn->held_()[0];  Value q2_37797 = c[0]; 
return Value((num(q2_37797) * (0.2 + (0.8 * num(d_37788)))));
}
// at 149389
Value w5082(const Call& c) { Globals& G = *now_; (void)c;   const double y02_37863 = num(c.fn->held_()[0]); const double y12_37864 = num(c.fn->held_()[1]); const Value mx_37865 = c.fn->held_()[2]; const double dir_37866 = num(c.fn->held_()[3]); const Value X_37862 = c.fn->held_()[4]; const double up6_37861 = num(c.fn->held_()[5]); const Value G15_37860 = c.fn->held_()[6]; const bool clu_37867 = truthy(c.fn->held_()[7]);  Value t_37868 = c[0]; 
double down5_37869 = ({ Value t76194 = ({ const Value t76190[] = {t_37868, Value(0.8), Value(1.8)}; call(G.S17_4636, undefined, t76190, uint32_t(3)); }); (num(t76194) * ({ double t76193 = (1.0 - (0.5 * num(({ const Value t76191[] = {t_37868, Value(3.48), Value(3.8)}; call(G.S17_4636, undefined, t76191, uint32_t(3)); })))); (t76193 - (0.5 * num(({ const Value t76192[] = {t_37868, Value(3.9), Value(4.22)}; call(G.S17_4636, undefined, t76192, uint32_t(3)); })))); })); }); Value y_37870 = ({ const Value t76195[] = {Value(y02_37863), Value(y12_37864), Value(down5_37869)}; call(G.mix22_4632, undefined, t76195, uint32_t(3)); }); Value show3_37871 = ({ const Value t76196[] = {t_37868, Value(1.85), Value(3.4)}; call(G.on4_4637, undefined, t76196, uint32_t(3)); }); double nose_37872 = ({ Value t76199 = ({ const Value t76197[] = {t_37868, Value(2.2), Value(2.5)}; call(G.S17_4636, undefined, t76197, uint32_t(3)); }); (num(t76199) * (1.0 - num(({ const Value t76198[] = {t_37868, Value(2.85), Value(3.1)}; call(G.S17_4636, undefined, t76198, uint32_t(3)); })))); }); bool fresh4_37873 = less(t_37868, Value(2.95), 1); Value m3_37874 = ({ Value t76200 = listed({listed({Value(0.0), mx_37865, TX(1408), made(SHAPE(98), {TX(3677)})}), listed({Value(0.85), mx_37865, TX(3827)}), listed({Value(1.85), mx_37865, TX(51)}), listed({Value(3.4), mx_37865, TX(3827)}), listed({Value(4.25), mx_37865, TX(1408), made(SHAPE(98), {TX(3677)})})}); f4980(t_37868, TX(2731), t76200, made(SHAPE(177), {Value(dir_37866)})); }); Value hx7_37875 = add(mx_37865, Value((dir_37866 * num(({ const Value t76201[] = {Value(0.38), Value(0.2), Value(nose_37872)}; call(G.mix22_4632, undefined, t76201, uint32_t(3)); }))))); Value hy2_37876 = ({ const Value t76202[] = {Value(1.36), Value(1.6), Value(nose_37872)}; call(G.mix22_4632, undefined, t76202, uint32_t(3)); });
if ((less(t_37868, Value(0.85), 0) || less(t_37868, Value(4.25), 1))) {
(void)({ double t76204 = (num(X_37862) - (dir_37866 * 0.22)); f4981(m3_37874, Value(t76204), Value((Jmin((y02_37863 + 0.06), 1.9) + (0.035 * num(({ const Value t76203[] = {t_37868, Value((less(t_37868, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_4608, undefined, t76203, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show3_37871)) {
{
(void)({ double t76205 = (num(hy2_37876) - 0.03); f4981(m3_37874, hx7_37875, Value(t76205), made(SHAPE(813), {Value(1.0)})); });
(void)({ const double t76206 = (0.1 + (0.25 * nose_37872)); set(get(m3_37874, NM(614), SITE(48328)), NM(578), Value(t76206), SITE(48329)); t76206; });
(void)({ const double t76207 = (0.06 * nose_37872); set(get(m3_37874, NM(614), SITE(48330)), NM(620), Value(t76207), SITE(48331)); t76207; });
}
} else {
(void)({ double t76208 = (num(X_37862) - (dir_37866 * 0.34)); Value t76209 = add(y_37870, Value(0.14)); f4981(m3_37874, Value(t76208), t76209, made(SHAPE(813), {Value(1.0)})); });
}
}
return made(SHAPE(823), {made(SHAPE(241), {Value(up6_37861)}), Value(up6_37861), listed({m3_37874}), listed({Value(function(w5083, "", 1, {X_37862, y_37870, G15_37860, Value(down5_37869), show3_37871, hx7_37875, Value(dir_37866), hy2_37876, Value(clu_37867), Value(fresh4_37873), Value(nose_37872), t_37868}, 2))})});
}
// function 150584
Value w5163(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38177 = c[0]; 
return ({ const Value t77248[] = {p2_38177, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(3964), TX(3598)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(3970), TX(3995)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(3996), TX(3752)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(3918), TX(3997)})})}; call(G.tins_1382, undefined, t77248, uint32_t(2)); });
}
// shedV10 151701
Value w5225(const Call& c) { Globals& G = *now_; (void)c;     const Value t77711 = c[0]; needObject(t77711); Value P14_38343 = get(t77711, NM(614), SITE(49110)); 
Value X_38344 = get(P14_38343, NM(110), SITE(49111)); Value r_38345 = ({ const Value t77712[] = {TX(2620), add(X_38344, Value(1.05))}; construct(G.Way2_4614, t77712, uint32_t(2)); }); Value z_38346 = ({ const Value t77713[] = {TX(2639), Value((num(X_38344) - 0.98))}; construct(G.Way2_4614, t77713, uint32_t(2)); }); Value y_38347 = ({ const Value t77714[] = {TX(2726), Value((num(X_38344) - 2.5))}; construct(G.Way2_4614, t77714, uint32_t(2)); });
(void)({ const Value t77725 = ({ const Value t77723 = ({ const Value t77721 = ({ const Value t77719 = ({ const Value t77717 = ({ const Value t77715 = r_38345; ({ const Value t77716[] = {Value((-1.0))}; invoke(t77715, NM(625), SITE(49112), t77716, uint32_t(1)); }); }); ({ const Value t77718[] = {TX(752), Value(2.7)}; invoke(t77717, NM(902), SITE(49113), t77718, uint32_t(2)); }); }); ({ const Value t77720[] = {TX(3679), Value(1.2), made(SHAPE(840), {made(SHAPE(841), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t77719, NM(902), SITE(49114), t77720, uint32_t(3)); }); }); ({ const Value t77722[] = {TX(909), Value(9.0)}; invoke(t77721, NM(902), SITE(49115), t77722, uint32_t(2)); }); }); ({ const Value t77724[] = {TX(51), Value(9.0)}; invoke(t77723, NM(902), SITE(49116), t77724, uint32_t(2)); }); }); invoke(t77725, NM(65), SITE(49117), nullptr, uint32_t(0)); });
(void)({ const Value t77736 = ({ const Value t77734 = ({ const Value t77732 = ({ const Value t77730 = ({ const Value t77728 = ({ const Value t77726 = z_38346; ({ const Value t77727[] = {Value((-1.0))}; invoke(t77726, NM(625), SITE(49118), t77727, uint32_t(1)); }); }); ({ const Value t77729[] = {TX(48), Value(2.4)}; invoke(t77728, NM(902), SITE(49119), t77729, uint32_t(2)); }); }); ({ const Value t77731[] = {Value(1.0)}; invoke(t77730, NM(625), SITE(49120), t77731, uint32_t(1)); }); }); ({ const Value t77733[] = {TX(780), Value(2.2)}; invoke(t77732, NM(902), SITE(49121), t77733, uint32_t(2)); }); }); ({ const Value t77735[] = {TX(459), Value(40.0)}; invoke(t77734, NM(902), SITE(49122), t77735, uint32_t(2)); }); }); invoke(t77736, NM(65), SITE(49123), nullptr, uint32_t(0)); });
(void)({ const Value t77745 = ({ const Value t77743 = ({ const Value t77741 = ({ const Value t77739 = ({ const Value t77737 = y_38347; ({ const Value t77738[] = {Value((num(X_38344) - 1.86)), Value(0.9)}; invoke(t77737, NM(898), SITE(49124), t77738, uint32_t(2)); }); }); ({ const Value t77740[] = {Value(1.0)}; invoke(t77739, NM(625), SITE(49125), t77740, uint32_t(1)); }); }); ({ const Value t77742[] = {TX(752), Value(5.4)}; invoke(t77741, NM(902), SITE(49126), t77742, uint32_t(2)); }); }); ({ const Value t77744[] = {TX(4109), Value(40.0)}; invoke(t77743, NM(902), SITE(49127), t77744, uint32_t(2)); }); }); invoke(t77745, NM(65), SITE(49128), nullptr, uint32_t(0)); });
return made(SHAPE(842), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w5226, "view", 1, {X_38344}, 2)), listed({listed({Value(0.2), TX(2639), TX(4110)}), listed({Value(4.0), TX(2639), TX(4111)}), listed({Value(8.1), TX(2620), TX(4112)}), listed({Value(13.3), TX(2639), TX(4113)})}), listed({listed({Value(2.87), TX(616), Value(5.0)}), listed({Value(10.9), TX(976)})}), Value(function(w5227, "at", 1, {z_38346, r_38345, y_38347, X_38344}, 0))});
}
// tells 152058
Value f5326(Value c2_38630, Value d_38631) { Globals& G = *now_; 
const Value t78296 = c2_38630; needObject(t78296); Value P14_38632 = get(t78296, NM(614), SITE(49473)); Value G15_38633 = get(t78296, NM(404), SITE(49474)); bool v_38634 = equal(get(d_38631, NM(117), SITE(49475)), TX(4125)); Value X_38635 = add(get(P14_38632, NM(108), SITE(49476)), Value(0.15)); Value r_38636 = ({ const Value t78297[] = {TX(2620), add(get(P14_38632, NM(272), SITE(49477)), Value(0.4))}; construct(G.Way2_4614, t78297, uint32_t(2)); }); Value z_38637 = ({ const Value t78298[] = {TX(2639), add(get(P14_38632, NM(272), SITE(49478)), Value(1.0))}; construct(G.Way2_4614, t78298, uint32_t(2)); });
(void)({ const Value t78307 = ({ const Value t78305 = ({ const Value t78303 = ({ const Value t78301 = ({ const Value t78299 = r_38636; ({ const Value t78300[] = {add(X_38635, Value(0.95)), Value(1.2)}; invoke(t78299, NM(898), SITE(49479), t78300, uint32_t(2)); }); }); ({ const Value t78302[] = {Value((-1.0))}; invoke(t78301, NM(625), SITE(49480), t78302, uint32_t(1)); }); }); ({ const Value t78304[] = {TX(51), Value(2.0), made(SHAPE(840), {made(SHAPE(864), {Value(0.2)})})}; invoke(t78303, NM(902), SITE(49481), t78304, uint32_t(3)); }); }); ({ const Value t78306[] = {TX(48), Value(9.0)}; invoke(t78305, NM(902), SITE(49482), t78306, uint32_t(2)); }); }); invoke(t78307, NM(65), SITE(49483), nullptr, uint32_t(0)); });
(void)({ const Value t78314 = ({ const Value t78312 = ({ const Value t78310 = ({ const Value t78308 = z_38637; ({ const Value t78309[] = {add(X_38635, Value(1.6)), Value(1.2)}; invoke(t78308, NM(898), SITE(49484), t78309, uint32_t(2)); }); }); ({ const Value t78311[] = {Value((-1.0))}; invoke(t78310, NM(625), SITE(49485), t78311, uint32_t(1)); }); }); ({ const Value t78313[] = {TX(51), Value(20.0), made(SHAPE(840), {made(SHAPE(864), {Value(0.3)})})}; invoke(t78312, NM(902), SITE(49486), t78313, uint32_t(3)); }); }); invoke(t78314, NM(65), SITE(49487), nullptr, uint32_t(0)); });
return made(SHAPE(877), {Value(6.2), listed({add(X_38635, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(2620), (truthy(({ const Value t78315[] = {d_38631}; call(G.eased_4809, undefined, t78315, uint32_t(1)); })) ? TX(4157) : TX(4158))})}), listed({listed({Value(0.1), TX(4144), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w5327, "at", 1, {r_38636, Value(v_38634), d_38631, G15_38633, z_38637, X_38635}, 2))});
}
// function 152433
Value w5416(const Call& c) { (void)c;   const Value wx_38948 = c.fn->held_()[0];  Value p3_38966 = c[0]; 
(void)({ const Value t78949 = p3_38966; ({ const Value t78950[] = {wx_38948, Value(1.12), Value(0.8), Value(0.82), ({ const Value t78951 = p3_38966; ({ const Value t78952[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4237)}), listed({Value(1.0), TX(4238)})}; invoke(t78951, NM(201), SITE(49934), t78952, uint32_t(6)); }); }), Value(0.0)}; invoke(t78949, NM(108), SITE(49935), t78950, uint32_t(6)); }); });
return undefined;
}
// function 152515
Value w5427(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_38977 = c.fn->held_()[0]; const Value n3_38978 = c.fn->held_()[1]; const Value nx_39003 = c.fn->held_()[2]; const double wait_38986 = num(c.fn->held_()[3]); const Value r_38983 = c.fn->held_()[4]; const Value c2_38976 = c.fn->held_()[5];  Value p2_39016 = c[0]; 
return ({ const Value t79039[] = {p2_39016, get(G15_38977, NM(92), SITE(49972)), n3_38978, Value(((-(num(nx_39003) - wait_38986)) / num(r_38983))), get(c2_38976, NM(1002), SITE(49973))}; call(G.wheel3_1343, undefined, t79039, uint32_t(5)); });
}
// at 152522
Value w5429(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_39019 = c.fn->held_()[0]; const Value cy_39020 = c.fn->held_()[1]; const Value c2_39017 = c.fn->held_()[2]; const Value mx_39021 = c.fn->held_()[3];  Value t_39022 = c[0]; 
double u_39023 = ({ Value t79049 = ({ const Value t79047[] = {t_39022, Value(0.7), Value(1.2)}; call(G.S21_4831, undefined, t79047, uint32_t(3)); }); (num(t79049) * (1.0 - num(({ const Value t79048[] = {t_39022, Value(2.6), Value(3.1)}; call(G.S21_4831, undefined, t79048, uint32_t(3)); })))); }); Value x_39024 = add(cx_39019, Value((0.13 * u_39023))); Value y_39025 = add(cy_39020, Value((0.05 * u_39023))); Value f3_39026 = ({ const Value t79050[] = {Value(((num(t_39022) - 1.4) / 0.32))}; call(G.clamp40_4828, undefined, t79050, uint32_t(1)); }); Value m3_39027 = ({ Value t79051 = get(c2_39017, NM(889), SITE(49984)); Value t79052 = listed({listed({Value(0.0), mx_39021, TX(4243), made(SHAPE(98), {TX(3677)})}), listed({Value(0.7), mx_39021, TX(3679)}), listed({Value(3.1), mx_39021, TX(4243), made(SHAPE(98), {TX(3677)})}), listed({Value(3.9), mx_39021, TX(3679)})}); f4980(t_39022, t79051, t79052, made(SHAPE(177), {Value((-1.0))})); });
(void)({ Value t79056 = add(x_39024, Value(0.05)); Value t79057 = add(y_39025, Value((less(t_39022, Value(0.7), 0) ? (0.03 * num(({ const Value t79053[] = {t_39022, Value(0.02)}; call(G.swing2_4608, undefined, t79053, uint32_t(2)); }))) : (truthy(({ const Value t79055[] = {t_39022, Value(3.1), Value(3.9)}; call(G.on8_4832, undefined, t79055, uint32_t(3)); })) ? (0.03 * num(({ const Value t79054[] = {t_39022, Value(3.12)}; call(G.swing2_4608, undefined, t79054, uint32_t(2)); }))) : 0.0)))); f4981(m3_39027, t79056, t79057, made(SHAPE(813), {Value(1.0)})); });
return made(SHAPE(814), {listed({m3_39027}), listed({Value(function(w5430, "", 1, {x_39024, y_39025, Value(u_39023), t_39022, f3_39026}, 2))})});
}
// brakes 152532
Value f5431(Value c2_39030) { Globals& G = *now_; 
if (truthy(get(get(c2_39030, NM(404), SITE(49987)), NM(1114), SITE(49988)))) {
return f5428(c2_39030);
}
const Value t79070 = c2_39030; needObject(t79070); Value G15_39031 = get(t79070, NM(404), SITE(49989)); Value n3_39032 = get(G15_39031, NM(518), SITE(49990)); Value w_39033 = get(G15_39031, NM(336), SITE(49991)); Value up6_39034 = ({ const Value t79071 = get(c2_39030, NM(616), SITE(49992)); !t79071.none() ? t79071 : Value((equal(get(c2_39030, NM(889), SITE(49993)), TX(2732)) ? 0.5 : 0.2)); }); Value hx7_39035 = get(w_39033, NM(0), SITE(49994)); Value hy2_39036 = add(up6_39034, get(w_39033, NM(108), SITE(49995))); double R3_39037 = (num(get(w_39033, NM(192), SITE(49996))) * 0.72); Value mx_39038 = add(add(hx7_39035, get(w_39033, NM(108), SITE(49997))), Value(0.24)); Value pose3_39039 = (equal(get(c2_39030, NM(889), SITE(49998)), TX(2732)) ? TX(173) : TX(4243)); double fl_39040 = ((num(hx7_39035) - num(get(w_39033, NM(108), SITE(49999)))) - 0.5);
return made(SHAPE(805), {TX(3830), listed({Value((num(hx7_39035) - 0.1)), Value((0.9 + (num(up6_39034) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_39030, NM(889), SITE(50000)), TX(3830)})}), ({ Arr* t79072 = array(3); spread(t79072, ({ const Value t79073[] = {({ const Value t79074[] = {Value(0.02), Value(0.7)}; call(G.backs2_4609, undefined, t79074, uint32_t(2)); }), TX(3677)}; call(G.cue_4613, undefined, t79073, uint32_t(2)); })); t79072->push(listed({Value(1.93), TX(1396)})); spread(t79072, (equal(get(c2_39030, NM(889), SITE(50001)), TX(2732)) ? listed({listed({Value(3.36), TX(4245)}), listed({Value(4.03), TX(4153)})}) : ({ const Value t79075[] = {({ const Value t79076[] = {Value(3.36), Value(4.4)}; call(G.backs2_4609, undefined, t79076, uint32_t(2)); }), TX(3677)}; call(G.cue_4613, undefined, t79075, uint32_t(2)); }))); Value{t79072}; }), Value(function(w5432, "at", 1, {hx7_39035, Value(fl_39040), hy2_39036, Value(R3_39037), c2_39030, mx_39038, pose3_39039, up6_39034, n3_39032, w_39033, G15_39031}, 0))});
}
Value w5431(const Call& c) { (void)c;  return Value(f5431(c[0])); }
// function 155298
Value w5553(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_39522 = c.fn->held_()[0]; const Value d_39517 = c.fn->held_()[1];  Value p_39540 = c[0]; 
return ({ const Value t79959[] = {p_39540, f3_39522, get(d_39517, NM(200), SITE(50555))}; call(G.tread2_4922, undefined, t79959, uint32_t(3)); });
}
// function 155412
Value w5580(const Call& c) { (void)c;   const Value l_39638 = c.fn->held_()[0];  Value c2_39648 = c[0]; 
return Value(({ Value t80189 = get(c2_39648, NM(1), SITE(50739)); equal(t80189, get(get(l_39638, NM(910), SITE(50740)), NM(1), SITE(50741))); }));
}
// say3 160707
Value w5667(const Call& c) { Globals& G = *now_; (void)c;     Value text2_39957 = c[0]; Value t80873 = c[1]; if (t80873.undef()) t80873 = TX(26); Value cls_39958 = t80873; Value t80874 = c[2]; if (t80874.undef()) t80874 = Value(0.0); Value hold4_39959 = t80874; 
Value p_39960 = ({ const Value t80875[] = {TX(4391)}; call(G.__5148, undefined, t80875, uint32_t(1)); });
if ((!truthy(hold4_39959) && ({ Value t80877 = ({ const Value t80876 = global(NM(1009), SITE(51431)); invoke(t80876, NM(919), SITE(51432), nullptr, uint32_t(0)); }); less(t80877, G.sayT_5206, 0); }))) {
return undefined;
}
if (truthy(({ const Value t80880 = text2_39957; !truthy(t80880) ? t80880 : ({ const Value t80878 = get(G.body2_5149, NM(43), SITE(51433)); ({ const Value t80879[] = {TX(4392)}; invoke(t80878, NM(2240), SITE(51434), t80879, uint32_t(1)); }); }); }))) {
(void)(text2_39957 = ({ const Value t80881[] = {text2_39957}; call(G.spoken_5375, undefined, t80881, uint32_t(1)); }));
}
if (({ Value t80882 = get(p_39960, NM(2205), SITE(51435)); !equal(t80882, text2_39957); })) {
{
Value l_39961 = ({ const Value t80883 = text2_39957; ({ const Value t80884[] = {regex(TX(4393), "")}; invoke(t80883, NM(45), SITE(51436), t80884, uint32_t(1)); }); });
(void)({ const Value t80885 = TX(26); set(p_39960, NM(2205), t80885, SITE(51437)); t80885; });
if (less(lengthOf(l_39961, SITE(51438)), Value(1.0), 1)) {
for (Walk t80886(l_39961); t80886.next();) { Value q2_39962 = t80886.now();
{
Value e_39963 = ({ const Value t80887 = global(NM(31), SITE(51439)); ({ const Value t80888[] = {TX(4394)}; invoke(t80887, NM(604), SITE(51440), t80888, uint32_t(1)); }); });
(void)({ const Value t80889 = q2_39962; set(e_39963, NM(2205), t80889, SITE(51441)); t80889; });
(void)({ const Value t80890 = p_39960; ({ const Value t80891[] = {e_39963}; invoke(t80890, NM(2241), SITE(51442), t80891, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t80892 = text2_39957; set(p_39960, NM(2205), t80892, SITE(51443)); t80892; });
}
}
}
(void)({ const Value t80893[] = {p_39960}; call(G.fitted_5205, undefined, t80893, uint32_t(1)); });
(void)({ const Value t80894 = cls_39958; set(p_39960, NM(2242), t80894, SITE(51444)); t80894; });
(void)(G.sayT_5206 = (truthy(hold4_39959) ? add(({ const Value t80895 = global(NM(1009), SITE(51445)); invoke(t80895, NM(919), SITE(51446), nullptr, uint32_t(0)); }), hold4_39959) : Value(0.0)));
return undefined;
}
// own 1131
Value w5855(const Call& c) { Globals& G = *now_; (void)c;     Value land_40760 = c[0]; Value year_40761 = c[1]; 
return (equal(land_40760, TX(4686)) ? (equal(year_40761, Value(1943.0)) ? ({ Obj* t83543 = object(3); copyInto(t83543, G.US_105); t83543->put(NM(41), get(G.MAN_101, NM(2404), SITE(54040))); t83543->put(NM(1840), get(G.MAN_101, NM(2405), SITE(54041))); Value{t83543}; }) : G.US_105) : (equal(land_40760, TX(4685)) ? (less(year_40761, Value(1975.0), 0) ? ({ Obj* t83544 = object(4); copyInto(t83544, G.US_105); t83544->put(NM(84), get(G.TEMP_94, NM(110), SITE(54042))); t83544->put(NM(1378), get(G.POWER_95, NM(2406), SITE(54043))); t83544->put(NM(2222), get(G.VOL_97, NM(2407), SITE(54044))); Value{t83544}; }) : ({ Obj* t83545 = object(8); copyInto(t83545, G.METRIC_104); t83545->put(NM(879), get(G.SPEED2_92, NM(2408), SITE(54045))); t83545->put(NM(2013), get(G.PRESS_93, NM(413), SITE(54046))); t83545->put(NM(41), get(G.PRESS_93, NM(413), SITE(54047))); t83545->put(NM(1840), get(G.PRESS_93, NM(413), SITE(54048))); t83545->put(NM(1378), get(G.POWER_95, NM(2406), SITE(54049))); t83545->put(NM(2409), get(G.TORQUE_96, NM(1753), SITE(54050))); t83545->put(NM(391), get(G.ROAD_100, NM(2410), SITE(54051))); Value{t83545}; })) : (equal(land_40760, TX(4684)) ? (less(year_40761, Value(2000.0), 0) ? ({ Obj* t83546 = object(6); copyInto(t83546, G.METRIC_104); t83546->put(NM(2013), get(G.PRESS_93, NM(2411), SITE(54052))); t83546->put(NM(41), get(G.PRESS_93, NM(2411), SITE(54053))); t83546->put(NM(1840), get(G.PRESS_93, NM(2411), SITE(54054))); t83546->put(NM(1378), get(G.POWER_95, NM(2304), SITE(54055))); t83546->put(NM(2409), get(G.TORQUE_96, NM(2412), SITE(54056))); Value{t83546}; }) : ({ Obj* t83547 = object(5); copyInto(t83547, G.METRIC_104); t83547->put(NM(2013), get(G.PRESS_93, NM(2413), SITE(54057))); t83547->put(NM(41), get(G.PRESS_93, NM(2413), SITE(54058))); t83547->put(NM(1840), get(G.PRESS_93, NM(2413), SITE(54059))); t83547->put(NM(1378), get(G.POWER_95, NM(2304), SITE(54060))); Value{t83547}; })) : (equal(land_40760, TX(4683)) ? ({ Obj* t83548 = object(3); copyInto(t83548, G.METRIC_104); t83548->put(NM(1378), get(G.POWER_95, NM(2304), SITE(54061))); copyInto(t83548, (less(year_40761, Value(1978.0), 0) ? made(SHAPE(1035), {get(G.TORQUE_96, NM(2412), SITE(54062))}) : Value(object()))); Value{t83548}; }) : (equal(land_40760, TX(4682)) ? ({ Obj* t83549 = object(2); copyInto(t83549, G.METRIC_104); t83549->put(NM(1378), get(G.POWER_95, NM(609), SITE(54063))); Value{t83549}; }) : G.METRIC_104)))));
}
// pos 1645
double f5911(Value q2_40963, Value low9_40950, Value top2_40947, double W8_40955) { Globals& G = *now_; 
return (num(({ const Value t84110[] = {Value(({ double t84111 = (num(q2_40963) - num(low9_40950)); (t84111 / (num(top2_40947) - num(low9_40950))); }))}; call(G.clamp2_117, undefined, t84110, uint32_t(1)); })) * W8_40955);
}
// constructor 1820
Value w5941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_41087 = c[0]; 
(void)({ const Value t84353 = ({ const Value t84352[] = {el2_41087}; construct(G.Surface_130, t84352, uint32_t(1)); }); set(self, NM(64), t84353, SITE(54817)); t84353; });
(void)({ const Value t84354 = construct(G.Calm_132, nullptr, uint32_t(0)); set(self, NM(737), t84354, SITE(54818)); t84354; });
(void)({ const double t84355 = 1100.0; set(self, NM(97), Value(t84355), SITE(54819)); t84355; });
(void)({ const Value t84356 = listed({TX(4761), TX(4762), TX(4763), TX(4528), TX(4539)}); set(self, NM(421), t84356, SITE(54820)); t84356; });
(void)({ const Value t84357 = Value(object()); set(self, NM(2449), t84357, SITE(54821)); t84357; });
(void)({ const Value t84358 = self; invoke(t84358, NM(161), SITE(54822), nullptr, uint32_t(0)); });
return self;
}
// function 2007
Value w5971(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H6_41168 = num(c.fn->held_()[0]); const Value w_41165 = c.fn->held_()[1]; const Value X_41169 = c.fn->held_()[2]; const Value t_41163 = c.fn->held_()[3]; const Value x_41164 = c.fn->held_()[4];  Value v_41209 = c[0]; Value k_41210 = c[1]; 
double y02_41211 = (H6_41168 * num(add(k_41210, Value(1.0)))); double py2_41212 = (y02_41211 - (num(({ const Value t84628[] = {Value((num(v_41209) / num(element(get(self, NM(38), SITE(55059)), k_41210))))}; call(G.clamp2_117, undefined, t84628, uint32_t(1)); })) * (H6_41168 - 20.0))); double px3_41213 = Jmin(num(w_41165), num(({ const Value t84629[] = {get(t_41163, NM(28), SITE(55060))}; call(X_41169, undefined, t84629, uint32_t(1)); })));
(void)({ const Value t84630 = TX(2385); set(x_41164, NM(140), t84630, SITE(55061)); t84630; });
(void)({ const double t84631 = 1.0; set(x_41164, NM(144), Value(t84631), SITE(55062)); t84631; });
(void)({ const Value t84632 = x_41164; invoke(t84632, NM(141), SITE(55063), nullptr, uint32_t(0)); });
(void)({ const Value t84633 = x_41164; ({ const Value t84634[] = {Value(px3_41213), Value(y02_41211)}; invoke(t84633, NM(148), SITE(55064), t84634, uint32_t(2)); }); });
(void)({ const Value t84635 = x_41164; ({ const Value t84636[] = {Value(px3_41213), Value(py2_41212)}; invoke(t84635, NM(147), SITE(55065), t84636, uint32_t(2)); }); });
(void)({ const Value t84637 = x_41164; invoke(t84637, NM(145), SITE(55066), nullptr, uint32_t(0)); });
(void)({ const Value t84638 = get(G.C_113, NM(60), SITE(55067)); set(x_41164, NM(49), t84638, SITE(55068)); t84638; });
(void)({ const Value t84639 = x_41164; invoke(t84639, NM(141), SITE(55069), nullptr, uint32_t(0)); });
(void)({ const Value t84640 = x_41164; ({ const Value t84641[] = {Value(px3_41213), Value(py2_41212), Value(3.5), Value(0.0), Value(G.TAU2_116)}; invoke(t84640, NM(158), SITE(55070), t84641, uint32_t(5)); }); });
(void)({ const Value t84642 = x_41164; invoke(t84642, NM(143), SITE(55071), nullptr, uint32_t(0)); });
return undefined;
}
// live 2601
Value w6024(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value clamp51_41244 = c.fn->held_()[1]; const Value fuel2_41248 = c.fn->held_()[2]; const Value water5_41247 = c.fn->held_()[3]; const Value oilP2_41245 = c.fn->held_()[4]; const Value volt2_41250 = c.fn->held_()[5]; const Value U2_41253 = c.fn->held_()[6]; const Value num22_41251 = c.fn->held_()[7]; const Value SANS3_41255 = c.fn->held_()[8];  Value p_41546 = c[0]; Value S37_41547 = c[1]; Value D9_41548 = c[2]; Value v_41549 = c[3]; 
Value t_41550 = get(v_41549, NM(104), SITE(55577)); Value R3_41551 = TX(5050); Value I2_41552 = TX(5051);
(void)({ const Value t85489 = p_41546; ({ const Value t85490[] = {Value((-105.0)), Value((-36.0)), ({ const Value t85491[] = {Value((320.0 - (100.0 * num(({ const Value t85492[] = {Value((1.0 - num(({ const Value t85493[] = {t_41550, D9_41548}; call(fuel2_41248, undefined, t85493, uint32_t(2)); }))))}; call(clamp51_41244, undefined, t85492, uint32_t(1)); })))))}; call(clk2_41242, undefined, t85491, uint32_t(1)); }), TX(924), Value(35.0), Value(2.0), R3_41551, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t85489, NM(527), SITE(55578), t85490, uint32_t(9)); }); });
(void)({ const Value t85494 = p_41546; ({ const Value t85495[] = {Value((-105.0)), Value((-36.0)), ({ const Value t85496[] = {Value((140.0 - (100.0 * num(({ const Value t85497[] = {({ const Value t85498[] = {t_41550}; call(water5_41247, undefined, t85498, uint32_t(1)); })}; call(clamp51_41244, undefined, t85497, uint32_t(1)); })))))}; call(clk2_41242, undefined, t85496, uint32_t(1)); }), TX(924), Value(35.0), Value(2.0), R3_41551, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t85494, NM(527), SITE(55579), t85495, uint32_t(9)); }); });
(void)({ const Value t85499 = p_41546; ({ const Value t85500[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1692)}; invoke(t85499, NM(215), SITE(55580), t85500, uint32_t(4)); }); });
(void)({ const Value t85501 = p_41546; ({ const Value t85502[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4276)}; invoke(t85501, NM(313), SITE(55581), t85502, uint32_t(5)); }); });
(void)({ const Value t85503 = p_41546; ({ const Value t85504[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t85505[] = {t_41550}; call(oilP2_41245, undefined, t85505, uint32_t(1)); }), R3_41551}; invoke(t85503, NM(2470), SITE(55582), t85504, uint32_t(7)); }); });
(void)({ const Value t85506 = p_41546; ({ const Value t85507[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t85508[] = {t_41550}; call(volt2_41250, undefined, t85508, uint32_t(1)); }), R3_41551}; invoke(t85506, NM(2470), SITE(55583), t85507, uint32_t(7)); }); });
if (truthy(get(v_41549, NM(81), SITE(55584)))) {
(void)({ const Value t85509 = p_41546; ({ const Value t85510[] = {Value(toStr(Value(Jround(num(({ const Value t85511 = U2_41253; ({ const Value t85512[] = {TX(4603), ({ const Value t85513 = get(t_41550, NM(2212), SITE(55585)); !t85513.none() ? t85513 : Value(20.0); })}; invoke(t85511, NM(274), SITE(55586), t85512, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(4790), TX(5052), made(SHAPE(1072), {Value(3.0), Value(32.0)})}; invoke(t85509, NM(2472), SITE(55587), t85510, uint32_t(7)); }); });
}
(void)({ const Value t85514[] = {p_41546, get(v_41549, NM(879), SITE(55588)), Value(105.0), Value((-7.0)), Value(13.5), I2_41552, Value(34.0)}; call(num22_41251, undefined, t85514, uint32_t(7)); });
(void)({ const Value t85515 = p_41546; ({ const Value t85516[] = {get(v_41549, NM(57), SITE(55589)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t85517 = v_41549; ({ const Value t85518[] = {I2_41552, TX(5053)}; invoke(t85517, NM(205), SITE(55590), t85518, uint32_t(2)); }); }), ({ Obj* t85519 = object(2); copyInto(t85519, SANS3_41255); t85519->put(NM(2435), Value(20.0)); Value{t85519}; })}; invoke(t85515, NM(2464), SITE(55591), t85516, uint32_t(6)); }); });
for (Walk t85520(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t85522[] = {Value(((-128.0) + (256.0 * num(f5984(v_41549, f5980(D9_41548), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t85522, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t85523 = p_41546; ({ const Value t85524[] = {S37_41547, get(v_41549, NM(28), SITE(55592))}; invoke(t85523, NM(1369), SITE(55593), t85524, uint32_t(2)); }); }), Value(54.0)})})); t85520.next();) { const Value t85521 = listOf(t85520.now()); Value x_41553 = element(t85521, 0.0); Value y_41554 = element(t85521, 1.0); Value w_41555 = element(t85521, 2.0); Value L2_41556 = element(t85521, 3.0);
{
(void)({ const Value t85525 = p_41546; ({ const Value t85526[] = {x_41553, y_41554, w_41555, TX(4837), L2_41556, Value(4.0), R3_41551, Value(0.0)}; invoke(t85525, NM(527), SITE(55594), t85526, uint32_t(8)); }); });
(void)({ const Value t85527 = p_41546; ({ const Value t85528[] = {x_41553, y_41554, Value((truthy(x_41553) ? 7.4 : 10.0)), TX(1692)}; invoke(t85527, NM(215), SITE(55595), t85528, uint32_t(4)); }); });
(void)({ const Value t85529 = p_41546; ({ const Value t85530[] = {x_41553, y_41554, Value((truthy(x_41553) ? 7.4 : 10.0)), Value(1.0), TX(4276)}; invoke(t85529, NM(313), SITE(55596), t85530, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3278
Value w6078(const Call& c) { (void)c;      
return Value(7000.0);
}
// function 3952
Value w6141(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_42381 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value O2_42386 = c.fn->held_()[3]; const Value hub2_42387 = c.fn->held_()[4];  Value f3_42388 = c[0]; Value i_42389 = c[1]; 
const Value t87569 = listOf(element(get(self, NM(1135), SITE(56780)), i_42389)); Value x_42390 = element(t87569, 0.0); Value y_42391 = element(t87569, 1.0);
(void)({ const Value t87570 = p_42381; ({ const Value t87571[] = {x_42390, add(y_42391, Value(9.0)), ({ const Value t87572[] = {Value(((-58.0) + (116.0 * num(({ const Value t87573[] = {f3_42388, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t87573, uint32_t(3)); })))))}; call(clk2_41242, undefined, t87572, uint32_t(1)); }), TX(4837), Value(21.0), Value(3.0), O2_42386, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t87570, NM(527), SITE(56781), t87571, uint32_t(9)); }); });
(void)({ const Value t87574 = p_42381; ({ const Value t87575[] = {x_42390, add(y_42391, Value(9.0)), Value(5.0), hub2_42387}; invoke(t87574, NM(215), SITE(56782), t87575, uint32_t(4)); }); });
return undefined;
}
// pos 5900
Value w6265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_43168 = c[0]; Value r_43169 = c[1]; 
Value f3_43170 = ({ const Value t89522[] = {Value((num(r_43169) / num(get(S37_43168, NM(260), SITE(58011)))))}; call(G.clamp3_169, undefined, t89522, uint32_t(1)); });
return listed({({ const Value t89523 = self; ({ const Value t89524[] = {f3_43170}; invoke(t89523, NM(90), SITE(58012), t89524, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t89525 = self; ({ const Value t89526[] = {f3_43170}; invoke(t89525, NM(616), SITE(58013), t89526, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// back 6635
Value w6332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43489 = c[0]; Value S37_43490 = c[1]; Value D9_43491 = c[2]; 
(void)({ const Value t90545 = p_43489; ({ const Value t90546[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(5852), TX(5853), Value(1.4)}; invoke(t90545, NM(250), SITE(58659), t90546, uint32_t(5)); }); });
(void)({ const Value t90547 = p_43489; ({ const Value t90548[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(5854), TX(5855)}; invoke(t90547, NM(212), SITE(58660), t90548, uint32_t(7)); }); });
(void)({ const Value t90549 = p_43489; ({ const Value t90550[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t90551 = p_43489; ({ const Value t90552[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(5856), TX(5857)}; invoke(t90551, NM(1043), SITE(58661), t90552, uint32_t(6)); }); }), TX(3800)}; invoke(t90549, NM(250), SITE(58662), t90550, uint32_t(4)); }); });
(void)({ const Value t90553 = get(p_43489, NM(0), SITE(58663)); invoke(t90553, NM(54), SITE(58664), nullptr, uint32_t(0)); });
(void)({ const Value t90554 = get(p_43489, NM(0), SITE(58665)); invoke(t90554, NM(262), SITE(58666), nullptr, uint32_t(0)); });
for (Walk t90555(listed({Value((-1.0)), Value(1.0)})); t90555.next();) { Value m3_43494 = t90555.now();
(void)({ const Value t90556 = p_43489; ({ const Value t90557[] = {TX(5858), Value(1.4), Value((num(m3_43494) * 12.0)), Value((-32.0)), Value((num(m3_43494) * 66.0)), Value(92.0)}; invoke(t90556, NM(204), SITE(58667), t90557, uint32_t(6)); }); });
}
(void)({ const Value t90558 = p_43489; ({ const Value t90559[] = {TX(5859), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t90558, NM(204), SITE(58668), t90559, uint32_t(6)); }); });
(void)({ const Value t90560 = get(p_43489, NM(0), SITE(58669)); invoke(t90560, NM(61), SITE(58670), nullptr, uint32_t(0)); });
(void)({ const Value t90561[] = {Value(26.0), Value(function(w6333, "", 2, {p_43489, S37_43490, self}, 2))}; call(G.rowOf_200, undefined, t90561, uint32_t(2)); });
(void)({ const Value t90562[] = {Value(14.0), Value(function(w6334, "", 2, {p_43489, self}, 2))}; call(G.rowOf_200, undefined, t90562, uint32_t(2)); });
double n3_43492 = ({ Value t90563 = get(S37_43490, NM(260), SITE(58671)); (num(t90563) / num(get(S37_43490, NM(2485), SITE(58672)))); }); double e_43493 = Jmax(num(({ const Value t90564 = p_43489; ({ const Value t90565[] = {S37_43490, Value((108.0 / n3_43492)), Value(9.0), Value(0.75)}; invoke(t90564, NM(276), SITE(58673), t90565, uint32_t(4)); }); })), 1.0);
{ double i_43499 = 0.0;
for (; (i_43499 <= n3_43492); (void)(i_43499 = (i_43499 + e_43493))) {
(void)({ const Value t90567 = p_43489; ({ const Value t90568[] = {Value(({ double t90570 = ({ double t90569 = i_43499; (t90569 * num(get(S37_43490, NM(2485), SITE(58674)))); }); (t90570 / num(get(S37_43490, NM(2467), SITE(58675)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_43499 / n3_43492)))) - 13.0)), Value((79.0 - (98.0 * (i_43499 / n3_43492)))), Value(9.0), (({ double t90572 = ({ double t90571 = i_43499; (t90571 * num(get(S37_43490, NM(2485), SITE(58676)))); }); less(Value(t90572), get(S37_43490, NM(1079), SITE(58677)), 3); }) ? TX(5860) : TX(5861)), ({ Obj* t90573 = object(2); copyInto(t90573, G.SQUARE_194); t90573->put(NM(242), Value(1.0)); Value{t90573}; })}; invoke(t90567, NM(2464), SITE(58678), t90568, uint32_t(6)); }); });
} }
(void)({ const Value t90574 = p_43489; ({ const Value t90575[] = {({ const Value t90576[] = {D9_43491}; call(G.two_185, undefined, t90576, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(5862), made(SHAPE(1071), {Value(32.0)})}; invoke(t90574, NM(570), SITE(58679), t90575, uint32_t(6)); }); });
return undefined;
}
// sightOf 7822
Value w6430(const Call& c) { Globals& G = *now_; (void)c;     Value land_43937 = c[0]; Value what_43938 = c[1]; 
return ({ const Value t91722 = ({ Value t91720; t91720 = ({ const Value t91721 = element(G.OWN_244, land_43937); if (t91721.none()) goto L91719; element(t91721, what_43938); }); L91719: t91720; }); truthy(t91722) ? t91722 : element(G.SIGHTS_246, what_43938); });
}
// function 7833
Value w6433(const Call& c) { (void)c;   const Value c2_43947 = c.fn->held_()[0];  const Value t91727 = listOf(c[0]); Value x_43949 = element(t91727, 0.0); Value y_43950 = element(t91727, 1.0); Value i_43951 = c[1]; 
return (truthy(i_43951) ? ({ const Value t91728 = c2_43947; ({ const Value t91729[] = {x_43949, y_43950}; invoke(t91728, NM(147), SITE(59614), t91729, uint32_t(2)); }); }) : ({ const Value t91730 = c2_43947; ({ const Value t91731[] = {x_43949, y_43950}; invoke(t91730, NM(148), SITE(59615), t91731, uint32_t(2)); }); }));
}
// chimney 13093
Value w6773(const Call& c) { (void)c;     Value P14_45961 = c[0]; Value a2_45962 = c[1]; Value h4_45963 = c[2]; Value w_45964 = c[3]; Value t96987 = c[4]; if (t96987.undef()) t96987 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_45965 = t96987; 
(void)({ const Value t96988 = P14_45961; ({ const Value t96989[] = {Value((num(a2_45962) - (num(w_45964) / 2.0))), Value(0.0), w_45964, h4_45963, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_45964) * 0.62))}; invoke(t96988, NM(223), SITE(63313), t96989, uint32_t(6)); }); });
{ double e_45966 = 0.0;
for (; (e_45966 < 3.0); (e_45966 = (e_45966 + 1.0))) {
{
double u_45967 = (0.8 + (e_45966 * 0.072)); double q2_45968 = ((num(w_45964) * (1.0 - (0.38 * u_45967))) / 2.0);
(void)({ const Value t96991 = P14_45961; ({ const Value t96992[] = {Value((num(a2_45962) - q2_45968)), Value((num(h4_45963) * u_45967)), Value((q2_45968 * 2.0)), Value((num(h4_45963) * 0.036)), bands_45965, Value(false)}; invoke(t96991, NM(212), SITE(63314), t96992, uint32_t(6)); }); });
}
} }
(void)({ const Value t96993 = P14_45961; ({ const Value t96994[] = {a2_45962, add(h4_45963, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t96993, NM(225), SITE(63315), t96994, uint32_t(6)); }); });
return undefined;
}
// abbey 13549
Value w6801(const Call& c) { Globals& G = *now_; (void)c;     Value K_46238 = c[0]; Value i_46239 = c[1]; Value T4_46240 = c[2]; 
Value P14_46241 = f92(K_46238, T4_46240, made(SHAPE(1191), {Value(1.0), Value((less(({ const Value t97753 = T4_46240; ({ const Value t97754[] = {Value(1.0)}; invoke(t97753, NM(108), SITE(63777), t97754, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_46242 = element(listed({(less(({ const Value t97755 = T4_46240; ({ const Value t97756[] = {Value(2.0)}; invoke(t97755, NM(108), SITE(63778), t97756, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap3_46243 = (less(({ const Value t97757 = T4_46240; ({ const Value t97758[] = {Value(3.0)}; invoke(t97757, NM(108), SITE(63779), t97758, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_458 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t97759 = P14_46241; ({ const Value t97760[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall4_46242, G.TILE_279, Value(3.0)}; invoke(t97759, NM(133), SITE(63780), t97760, uint32_t(8)); }); });
(void)({ const Value t97761 = P14_46241; ({ const Value t97762[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_46239, NM(86), SITE(63781))}; invoke(t97761, NM(222), SITE(63782), t97762, uint32_t(9)); }); });
(void)({ const Value t97763 = P14_46241; ({ const Value t97764[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall4_46242, G.TILE_279, Value(3.0)}; invoke(t97763, NM(133), SITE(63783), t97764, uint32_t(8)); }); });
(void)({ const Value t97765 = P14_46241; ({ const Value t97766[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_46239, NM(86), SITE(63784)), Value(1.0))}; invoke(t97765, NM(222), SITE(63785), t97766, uint32_t(9)); }); });
(void)({ const Value t97767 = P14_46241; ({ const Value t97768[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall4_46242, G.TILE_279, Value(0.0)}; invoke(t97767, NM(133), SITE(63786), t97768, uint32_t(8)); }); });
for (Walk t97769(listed({Value((-13.0)), Value(14.0)})); t97769.next();) { Value a2_46244 = t97769.now();
{
(void)({ const Value t97770 = P14_46241; ({ const Value t97771[] = {a2_46244, Value(0.0), Value(9.0), Value(38.0), wall4_46242}; invoke(t97770, NM(212), SITE(63787), t97771, uint32_t(5)); }); });
(void)({ const Value t97772 = P14_46241; ({ const Value t97773[] = {listed({listed({listed({Value((num(a2_46244) - 0.4)), Value(21.0)}), listed({add(a2_46244, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_46244) - 0.4)), Value(31.0)}), listed({add(a2_46244, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_46240, NM(200), SITE(63788))))))}; invoke(t97772, NM(213), SITE(63789), t97773, uint32_t(3)); }); });
(void)({ const Value t97774 = P14_46241; ({ const Value t97775[] = {listed({listed({Value((num(a2_46244) - 0.6)), Value(38.0)}), listed({Value((num(a2_46244) - 0.8)), Value(41.0)}), listed({add(a2_46244, Value(1.4)), Value(46.0)}), listed({add(a2_46244, Value(3.0)), Value(47.6)}), listed({add(a2_46244, Value(3.0)), Value(50.0)}), listed({add(a2_46244, Value(4.5)), Value(56.0)}), listed({add(a2_46244, Value(6.0)), Value(50.0)}), listed({add(a2_46244, Value(6.0)), Value(47.6)}), listed({add(a2_46244, Value(7.6)), Value(46.0)}), listed({add(a2_46244, Value(9.8)), Value(41.0)}), listed({add(a2_46244, Value(9.6)), Value(38.0)})}), cap3_46243}; invoke(t97774, NM(211), SITE(63790), t97775, uint32_t(2)); }); });
(void)({ const Value t97776 = P14_46241; ({ const Value t97777[] = {add(a2_46244, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_46239, NM(86), SITE(63791)), a2_46244), made(SHAPE(420), {Value(1.0), Value(0.5)})}; invoke(t97776, NM(222), SITE(63792), t97777, uint32_t(10)); }); });
(void)({ const Value t97778 = P14_46241; ({ const Value t97779[] = {add(a2_46244, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t97778, NM(215), SITE(63793), t97779, uint32_t(5)); }); });
}
}
(void)({ const Value t97780 = P14_46241; ({ const Value t97781[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall4_46242}; invoke(t97780, NM(211), SITE(63794), t97781, uint32_t(2)); }); });
(void)({ const Value t97782 = P14_46241; ({ const Value t97783[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t97782, NM(212), SITE(63795), t97783, uint32_t(5)); }); });
(void)({ const Value t97784 = P14_46241; ({ const Value t97785[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_46239, NM(86), SITE(63796)), made(SHAPE(420), {Value(1.0), Value(0.5)})}; invoke(t97784, NM(222), SITE(63797), t97785, uint32_t(10)); }); });
(void)({ const Value t97786 = P14_46241; ({ const Value t97787[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t97786, NM(220), SITE(63798), t97787, uint32_t(3)); }); });
(void)({ const Value t97788 = P14_46241; ({ const Value t97789[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t97788, NM(220), SITE(63799), t97789, uint32_t(3)); }); });
(void)({ const Value t97790 = P14_46241; ({ const Value t97791[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t97790, NM(220), SITE(63800), t97791, uint32_t(3)); }); });
return undefined;
}
// bavfarm 13571
Value w6802(const Call& c) { (void)c;     Value K_46245 = c[0]; Value i_46246 = c[1]; Value T4_46247 = c[2]; 
Value P14_46248 = f92(K_46245, T4_46247, made(SHAPE(1191), {Value(1.0), Value((less(({ const Value t97792 = T4_46247; ({ const Value t97793[] = {Value(1.0)}; invoke(t97792, NM(108), SITE(63801), t97793, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_46249 = ({ Value t97796 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t97796, double(i32((num(({ const Value t97794 = T4_46247; ({ const Value t97795[] = {Value(2.0)}; invoke(t97794, NM(108), SITE(63802), t97795, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_46250 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t97797 = P14_46248; ({ const Value t97798[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_46250, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t97797, NM(133), SITE(63803), t97798, uint32_t(9)); }); });
(void)({ const Value t97799 = P14_46248; ({ const Value t97800[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood4_46249}; invoke(t97799, NM(212), SITE(63804), t97800, uint32_t(5)); }); });
(void)({ const Value t97801 = P14_46248; ({ const Value t97802[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t97801, NM(212), SITE(63805), t97802, uint32_t(5)); }); });
(void)({ const Value t97803 = P14_46248; ({ const Value t97804[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_46250}; invoke(t97803, NM(211), SITE(63806), t97804, uint32_t(2)); }); });
(void)({ const Value t97805 = P14_46248; ({ const Value t97806[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood4_46249}; invoke(t97805, NM(211), SITE(63807), t97806, uint32_t(2)); }); });
(void)({ const Value t97807 = P14_46248; ({ const Value t97808[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_46246, NM(86), SITE(63808)), made(SHAPE(27), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t97807, NM(222), SITE(63809), t97808, uint32_t(10)); }); });
(void)({ const Value t97809 = P14_46248; ({ const Value t97810[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood4_46249}; invoke(t97809, NM(212), SITE(63810), t97810, uint32_t(5)); }); });
if ((less(get(get(K_46245, NM(154), SITE(63811)), NM(231), SITE(63812)), Value(0.1), 1) && less(get(K_46245, NM(307), SITE(63813)), Value(0.3), 0))) {
(void)({ const Value t97811 = P14_46248; ({ const Value t97812[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t97815 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t97815, double(i32((num(({ const Value t97813 = T4_46247; ({ const Value t97814[] = {Value(4.0)}; invoke(t97813, NM(108), SITE(63814), t97814, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t97811, NM(212), SITE(63815), t97812, uint32_t(6)); }); });
}
(void)({ const Value t97816 = P14_46248; ({ const Value t97817[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t97818 = P14_46248; ({ const Value t97819[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t97818, NM(217), SITE(63816), t97819, uint32_t(1)); }); })}; invoke(t97816, NM(211), SITE(63817), t97817, uint32_t(2)); }); });
(void)({ const Value t97820 = P14_46248; ({ const Value t97821[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t97820, NM(212), SITE(63818), t97821, uint32_t(5)); }); });
(void)({ const Value t97822 = P14_46248; ({ const Value t97823[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t97822, NM(211), SITE(63819), t97823, uint32_t(2)); }); });
(void)({ const Value t97824 = P14_46248; ({ const Value t97825[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(72), Value(Jmod(num(get(i_46246, NM(86), SITE(63820))), 6.0))}; invoke(t97824, NM(229), SITE(63821), t97825, uint32_t(5)); }); });
if (less(({ const Value t97826 = T4_46247; ({ const Value t97827[] = {Value(5.0)}; invoke(t97826, NM(108), SITE(63822), t97827, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_46251 = 0.0;
for (; (e_46251 < 5.0); (e_46251 = (e_46251 + 1.0))) {
(void)({ const Value t97829 = P14_46248; ({ const Value t97830[] = {Value((43.0 + (e_46251 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t97829, NM(212), SITE(63823), t97830, uint32_t(5)); }); });
} }
}
return undefined;
}
// farmshop 16027
Value w6997(const Call& c) { Globals& G = *now_; (void)c;     Value K_47416 = c[0]; Value q2_47417 = c[1]; Value T4_47418 = c[2]; 
Value P14_47419 = f92(K_47416, T4_47418, undefined);
(void)({ const Value t100795 = P14_47419; ({ const Value t100796[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_279, Value(0.5)}; invoke(t100795, NM(221), SITE(65615), t100796, uint32_t(8)); }); });
(void)({ const Value t100797 = P14_47419; ({ const Value t100798[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t100797, NM(212), SITE(65616), t100798, uint32_t(5)); }); });
(void)({ const Value t100799 = P14_47419; ({ const Value t100800[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_47417, NM(92), SITE(65617))}; invoke(t100799, NM(222), SITE(65618), t100800, uint32_t(9)); }); });
(void)({ const Value t100801 = P14_47419; ({ const Value t100802[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_47417, NM(92), SITE(65619)), Value(1.0))}; invoke(t100801, NM(222), SITE(65620), t100802, uint32_t(9)); }); });
(void)({ const Value t100803 = P14_47419; ({ const Value t100804[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t100803, NM(212), SITE(65621), t100804, uint32_t(5)); }); });
(void)({ const Value t100805 = P14_47419; ({ const Value t100806[] = {TX(6143), Value(0.0), Value(3.17), Value(0.56)}; invoke(t100805, NM(60), SITE(65622), t100806, uint32_t(4)); }); });
bool fall2_47420 = (less(({ const Value t100807[] = {K_47416}; call(G.doyOf_283, undefined, t100807, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t100808[] = {K_47416}; call(G.doyOf_283, undefined, t100808, uint32_t(1)); }), Value(325.0), 0));
{ double e_47421 = 0.0;
for (; (e_47421 < 5.0); (e_47421 = (e_47421 + 1.0))) {
if (fall2_47420) {
(void)({ const Value t100810 = P14_47419; ({ const Value t100811[] = {Value((3.7 + (e_47421 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t100812 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t100812, double(i32(e_47421) & i32(1.0))); })}; invoke(t100810, NM(216), SITE(65623), t100811, uint32_t(5)); }); });
} else {
if ((e_47421 < 3.0)) {
{
(void)({ const Value t100813 = P14_47419; ({ const Value t100814[] = {Value((3.4 + (e_47421 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t100813, NM(212), SITE(65624), t100814, uint32_t(5)); }); });
(void)({ const Value t100815[] = {({ Obj* t100816 = object(2); copyInto(t100816, P14_47419); t100816->put(NM(215), Value(function(w6998, "disc", 5, {P14_47419}, 2))); Value{t100816}; }), Value((3.52 + (e_47421 * 1.15))), Value(0.78), Value(6.0), ({ Value t100817 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t100817, e_47421); }), Value(0.11)}; call(G.heap_530, undefined, t100815, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t100818 = P14_47419; ({ const Value t100819[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t100818, NM(211), SITE(65625), t100819, uint32_t(2)); }); });
(void)({ const Value t100820 = P14_47419; ({ const Value t100821[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P14_47419, NM(205), SITE(65626)), Value(0.9)}; invoke(t100820, NM(213), SITE(65627), t100821, uint32_t(3)); }); });
if (truthy(({ const Value t100822[] = {K_47416}; call(G.out_521, undefined, t100822, uint32_t(1)); }))) {
{
(void)({ const Value t100823[] = {K_47416, q2_47417, Value(2.2), made(SHAPE(181), {Value((-1.0)), TX(613)})}; call(G.one2_523, undefined, t100823, uint32_t(4)); });
if (less(({ const Value t100824 = T4_47418; ({ const Value t100825[] = {Value(3.0)}; invoke(t100824, NM(108), SITE(65628), t100825, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t100826[] = {K_47416, q2_47417, Value((-4.8)), made(SHAPE(177), {Value(1.0)}), Value(2.0)}; call(G.one2_523, undefined, t100826, uint32_t(5)); });
}
}
}
return undefined;
}
// species 16668
Value w7045(const Call& c) { (void)c;     Value r_47703 = c[0]; 
return (less(r_47703, Value(0.4), 0) ? listed({TX(72), Value(6.0), Value(11.0)}) : listed({TX(79), Value(1.0), Value(3.0)}));
}
// at14 20335
Value f7266(Value k_48662, Value L2_48655, Value o_48642, Value m3_48657, Value e_48650, Value W8_48645) { 
return ({ Arr* t103921 = array(2); spread(t103921, L2_48655); t103921->push(({ Obj* t103922 = object(4); t103922->put(NM(529), o_48642); copyInto(t103922, ({ const Value t103923[] = {k_48662}; call(m3_48657, undefined, t103923, uint32_t(1)); })); t103922->put(NM(1119), get(e_48650, NM(1119), SITE(68411))); t103922->put(NM(1120), W8_48645); Value{t103922}; })); Value{t103921}; });
}
// band 20540
Value w7284(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48735 = c[0]; 
Value w_48736 = ({ const Value t104116 = self; ({ const Value t104117[] = {o_48735}; invoke(t104116, NM(887), SITE(68619), t104117, uint32_t(1)); }); });
return (truthy(({ const Value t104121 = w_48736; !truthy(t104121) ? t104121 : Value(less(element(w_48736, 0.0), Value(4.0), 0)); })) ? ({ Obj* t104118 = object(4); t104118->put(NM(529), get(self, NM(809), SITE(68620))); copyInto(t104118, ({ const Value t104119 = self; ({ const Value t104120[] = {element(w_48736, 0.0), element(w_48736, 1.0)}; invoke(t104119, NM(1150), SITE(68621), t104120, uint32_t(2)); }); })); t104118->put(NM(1119), element(w_48736, 0.0)); t104118->put(NM(1120), element(w_48736, 1.0)); Value{t104118}; }) : null);
}
// fiddle 22313
Value w7410(const Call& c) { Globals& G = *now_; (void)c;     Value t_49419 = c[0]; 
return made(SHAPE(1298), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t106322[] = {Value((num(t_49419) * 8.0))}; call(G.sin2_708, undefined, t106322, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t106323[] = {Value((num(t_49419) * 8.0))}; call(G.sin2_708, undefined, t106323, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t106324[] = {Value((num(t_49419) * 4.0))}; call(G.sin2_708, undefined, t106324, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t106325[] = {Value(0.0), ({ const Value t106326[] = {Value((num(t_49419) * 8.0))}; call(G.sin2_708, undefined, t106326, uint32_t(1)); })}; call(G.max2_711, undefined, t106325, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// write 22359
Value w7444(const Call& c) { Globals& G = *now_; (void)c;     Value t_49452 = c[0]; 
return made(SHAPE(1282), {listed({Value((0.3 + (0.02 * num(({ const Value t106377[] = {Value((num(t_49452) * 14.0))}; call(G.sin2_708, undefined, t106377, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// rgb 23217
Value w7489(const Call& c) { Globals& G = *now_; (void)c;     Value s2_49516 = c[0]; 
Value q2_49517 = ({ const Value t106476 = G.RGB_739; ({ const Value t106477[] = {s2_49516}; invoke(t106476, NM(159), SITE(71115), t106477, uint32_t(1)); }); });
if (truthy(q2_49517)) {
return q2_49517;
}
if (truthy(({ const Value t106478 = global(NM(136), SITE(71116)); ({ const Value t106479[] = {s2_49516}; invoke(t106478, NM(1445), SITE(71117), t106479, uint32_t(1)); }); }))) {
return s2_49516;
}
if (equal(element(s2_49516, 0.0), TX(1331))) {
(void)(q2_49517 = (less(lengthOf(s2_49516, SITE(71120)), Value(5.0), 0) ? ({ const Value t106480 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t106481[] = {Value(function(w7490, "", 1, {s2_49516}, 2))}; invoke(t106480, NM(41), SITE(71118), t106481, uint32_t(1)); }); }) : ({ const Value t106482 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t106483[] = {Value(function(w7491, "", 1, {s2_49516}, 2))}; invoke(t106482, NM(41), SITE(71119), t106483, uint32_t(1)); }); })));
} else {
(void)(q2_49517 = ({ const Value t106489 = ({ const Value t106487 = ({ const Value t106486 = ({ const Value t106484 = s2_49516; ({ const Value t106485[] = {regex(TX(6218), "g")}; invoke(t106484, NM(1026), SITE(71121), t106485, uint32_t(1)); }); }); truthy(t106486) ? t106486 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t106488[] = {Value(0.0), Value(3.0)}; invoke(t106487, NM(197), SITE(71122), t106488, uint32_t(2)); }); }); ({ const Value t106490[] = {global(NM(1024), SITE(71123))}; invoke(t106489, NM(41), SITE(71124), t106490, uint32_t(1)); }); }));
}
if (less(get(G.RGB_739, NM(160), SITE(71125)), Value(600.0), 1)) {
(void)({ const Value t106491 = G.RGB_739; invoke(t106491, NM(161), SITE(71126), nullptr, uint32_t(0)); });
}
(void)({ const Value t106492 = G.RGB_739; ({ const Value t106493[] = {s2_49516, q2_49517}; invoke(t106492, NM(162), SITE(71127), t106493, uint32_t(2)); }); });
return q2_49517;
}
// veil 25969
Value w7543(const Call& c) { (void)c;     Value c2_49763 = c[0]; Value q2_49764 = c[1]; 
if (!truthy(get(q2_49764, NM(815), SITE(71324)))) {
{
Value H6_49765 = get(q2_49764, NM(407), SITE(71325)); Value g_49766 = ({ const Value t106893 = ({ const Value t106891 = c2_49763; ({ const Value t106892[] = {Value(0.0), Value(0.0), Value(0.0), H6_49765}; invoke(t106891, NM(233), SITE(71326), t106892, uint32_t(4)); }); }); set(q2_49764, NM(815), t106893, SITE(71327)); t106893; });
(void)({ const Value t106894 = g_49766; ({ const Value t106895[] = {Value(0.0), TX(6233)}; invoke(t106894, NM(234), SITE(71328), t106895, uint32_t(2)); }); });
(void)({ const Value t106896 = g_49766; ({ const Value t106897[] = {Value(0.42), TX(6234)}; invoke(t106896, NM(234), SITE(71329), t106897, uint32_t(2)); }); });
(void)({ const Value t106898 = g_49766; ({ const Value t106899[] = {Value(0.62), TX(6235)}; invoke(t106898, NM(234), SITE(71330), t106899, uint32_t(2)); }); });
(void)({ const Value t106900 = g_49766; ({ const Value t106901[] = {Value(1.0), TX(6236)}; invoke(t106900, NM(234), SITE(71331), t106901, uint32_t(2)); }); });
}
}
return get(q2_49764, NM(815), SITE(71332));
}
// verge_ 26543
Value w7595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49988 = c[0]; Value side7_49989 = c[1]; 
if (truthy(get(get(self, NM(30), SITE(71640)), NM(71), SITE(71641)))) {
return Value(0.2);
}
Value q2_49990 = ({ const Value t107329 = get(self, NM(30), SITE(71642)); ({ const Value t107330[] = {s2_49988}; invoke(t107329, NM(98), SITE(71643), t107330, uint32_t(1)); }); });
if (truthy(({ const Value t107331 = self; ({ const Value t107332[] = {Value(std::floor((num(s2_49988) / G.STEP3_835))), side7_49989}; invoke(t107331, NM(81), SITE(71644), t107332, uint32_t(2)); }); }))) {
return Value((num(({ const Value t107333[] = {q2_49990, side7_49989}; call(G.railOff_843, undefined, t107333, uint32_t(2)); })) - 0.2));
}
Value k_49991 = ({ const Value t107334 = self; ({ const Value t107335[] = {s2_49988, side7_49989}; invoke(t107334, NM(362), SITE(71645), t107335, uint32_t(2)); }); });
if ((equal(k_49991, TX(40)) || equal(k_49991, TX(189)))) {
{
for (Walk t107336(({ const Value t107337 = self; ({ const Value t107338[] = {s2_49988, add(s2_49988, Value(0.01)), side7_49989}; invoke(t107337, NM(1412), SITE(71646), t107338, uint32_t(3)); }); })); t107336.next();) { Value b_49993 = t107336.now();
if (truthy(get(b_49993, NM(529), SITE(71647)))) {
return Value(0.2);
}
}
return Value((G.KERB_841 - 0.2));
}
}
if (truthy(({ const Value t107340 = ({ const Value t107339 = k_49991; !truthy(t107339) ? t107339 : Value(!equal(k_49991, TX(6238))); }); !truthy(t107340) ? t107340 : Value(!equal(k_49991, TX(165))); }))) {
return Value(0.2);
}
for (Walk t107341(({ const Value t107342 = self; ({ const Value t107343[] = {s2_49988, add(s2_49988, Value(0.01)), side7_49989}; invoke(t107342, NM(1412), SITE(71648), t107343, uint32_t(3)); }); })); t107341.next();) { Value b_49994 = t107341.now();
if (truthy(get(b_49994, NM(529), SITE(71649)))) {
return Value(0.2);
}
}
double free4_49992 = (num(({ const Value t107344[] = {q2_49990, side7_49989}; call(G.postOff_844, undefined, t107344, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t107350 = less(side7_49989, Value(0.0), 0); !t107350 ? Value(t107350) : ({ Value t107346; t107346 = lengthOf(({ const Value t107347 = get(self, NM(63), SITE(71650)); const Value t107348 = get(t107347, NM(1339), SITE(71651)); if (t107348.none()) goto L107345; ({ const Value t107349[] = {Value((num(s2_49988) - 1.0)), add(s2_49988, Value(1.0))}; call(t107348, t107347, t107349, uint32_t(2)); }); }), SITE(71652)); L107345: t107346; }); })) ? Jmin(free4_49992, 1.8) : free4_49992));
}
// behind 28011
Value w7720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_50427 = c[0]; Value i_50428 = c[1]; Value things20_50429 = c[2]; Value m3_50430 = c[3]; 
Value b_50431 = ({ const Value t108925 = self; ({ const Value t108926[] = {g_50427, i_50428, m3_50430}; invoke(t108925, NM(530), SITE(73075), t108926, uint32_t(3)); }); });
return Value(!truthy(({ const Value t108927 = things20_50429; ({ const Value t108928[] = {Value(function(w7721, "", 1, {b_50431}, 2))}; invoke(t108927, NM(8), SITE(73076), t108928, uint32_t(1)); }); })));
}
// busker 28512
Value w7752(const Call& c) { (void)c;     Value o_50535 = c[0]; 
return Value(function(w7753, "", 1, {o_50535}, 0));
}
// function 32563
static Sleeper g7803(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50663 = c[0]; 
Value a2_50664 = ({ const Value t109833 = S37_50663; ({ const Value t109834[] = {TX(674)}; invoke(t109833, NM(900), SITE(73759), t109834, uint32_t(1)); }); }); Value x_50665 = get(S37_50663, NM(0), SITE(73760));
(void)({ const Value t109835 = TX(49); set(a2_50664, NM(10), t109835, SITE(73761)); t109835; });
(void)({ const Value t109836 = TX(725); set(a2_50664, NM(438), t109836, SITE(73762)); t109836; });
(void)(co_await Each{({ const Value t109837 = a2_50664; ({ const Value t109838[] = {x_50665, get(S37_50663, NM(88), SITE(73763))}; invoke(t109837, NM(898), SITE(73764), t109838, uint32_t(2)); }); })});
{ double i_50666 = 0.0;
for (; ({ double t109842 = i_50666; less(Value(t109842), ({ const Value t109840 = S37_50663; ({ const Value t109841[] = {Value(3.0), Value(8.0)}; invoke(t109840, NM(97), SITE(73765), t109841, uint32_t(2)); }); }), 0); }); (i_50666 = (i_50666 + 1.0))) {
{
(void)({ const bool t109843 = true; set(a2_50664, NM(619), Value(t109843), SITE(73766)); t109843; });
(void)(co_await Each{({ const Value t109844 = a2_50664; ({ const Value t109845[] = {add(x_50665, ({ const Value t109846 = S37_50663; ({ const Value t109847[] = {Value((-1.8)), Value(1.8)}; invoke(t109846, NM(97), SITE(73767), t109847, uint32_t(2)); }); })), get(S37_50663, NM(88), SITE(73768)), made(SHAPE(196), {Value(0.7), Value(true)})}; invoke(t109844, NM(898), SITE(73769), t109845, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t109848 = a2_50664; ({ const Value t109849[] = {({ const Value t109850 = S37_50663; ({ const Value t109851[] = {TX(725), TX(725), TX(48)}; invoke(t109850, NM(899), SITE(73770), t109851, uint32_t(3)); }); }), ({ const Value t109852 = S37_50663; ({ const Value t109853[] = {Value(2.0), Value(6.0)}; invoke(t109852, NM(97), SITE(73771), t109853, uint32_t(2)); }); })}; invoke(t109848, NM(902), SITE(73772), t109849, uint32_t(2)); }); })});
if (truthy(({ const Value t109854 = S37_50663; ({ const Value t109855[] = {Value(0.15)}; invoke(t109854, NM(584), SITE(73773), t109855, uint32_t(1)); }); }))) {
{
(void)({ const Value t109856 = a2_50664; ({ const Value t109857[] = {(truthy(get(a2_50664, NM(118), SITE(73774))) ? TX(1024) : TX(722)), Value((-20.0))}; invoke(t109856, NM(947), SITE(73775), t109857, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t109858 = S37_50663; ({ const Value t109859[] = {Value(0.3)}; invoke(t109858, NM(584), SITE(73776), t109859, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t109860 = a2_50664; ({ const Value t109861[] = {TX(913), Value(4.0)}; invoke(t109860, NM(902), SITE(73777), t109861, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109862 = a2_50664; ({ const Value t109863[] = {TX(916), Value(2.0)}; invoke(t109862, NM(902), SITE(73778), t109863, uint32_t(2)); }); })});
}
}
(void)({ const Value t109864 = ({ 0.0; undefined; }); set(a2_50664, NM(10), t109864, SITE(73779)); t109864; });
(void)({ const double t109865 = 0.0; set(a2_50664, NM(438), Value(t109865), SITE(73780)); t109865; });
(void)(co_await Each{({ const Value t109866 = a2_50664; invoke(t109866, NM(904), SITE(73781), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7803(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7803(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// own3 34095
Value w7897(const Call& c) { (void)c;     Value a2_50942 = c[0]; Value b_50943 = c[1]; 
return Value(({ Value t111848 = get(a2_50942, NM(575), SITE(75185)); equal(t111848, get(b_50943, NM(575), SITE(75186))); }));
}
// function 34928
Value w7985(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51236 = c.fn->held_()[0];  Value a2_51240 = c[0]; Value b_51241 = c[1]; 
return Value(({ Value t112858 = ({ const Value t112856[] = {Value((num(get(a2_51240, NM(0), SITE(76100))) - num(x_51236)))}; call(G.abs7_1023, undefined, t112856, uint32_t(1)); }); (num(t112858) - num(({ const Value t112857[] = {Value((num(get(b_51241, NM(0), SITE(76101))) - num(x_51236)))}; call(G.abs7_1023, undefined, t112857, uint32_t(1)); }))); }));
}
// quiet 34958
Value w7993(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t112896 = ({ const Value t112895 = self; invoke(t112895, NM(2164), SITE(76151), nullptr, uint32_t(0)); }); less(t112896, get(self, NM(570), SITE(76152)), 0); }) && less(({ const Value t112897 = self; invoke(t112897, NM(1259), SITE(76153), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// function 34971
Value w7996(const Call& c) { (void)c;   const double h4_51255 = num(c.fn->held_()[0]);  Value q3_51262 = c[0]; 
return Value(less(element(q3_51262, 0.0), Value(h4_51255), 1));
}
// box 35492
Value w8099(const Call& c) { Globals& G = *now_; (void)c;     Value K_51733 = c[0]; Value a2_51734 = c[1]; Value x_51735 = c[2]; Value y_51736 = c[3]; Value m3_51737 = c[4]; Value t_51738 = c[5]; Value line8_51739 = c[6]; 
return ({ const Value t113785 = ({ const Value t113784[] = {K_51733, a2_51734, x_51735, y_51736, m3_51737, line8_51739}; call(G.pen2_1045, undefined, t113784, uint32_t(6)); }); ({ const Value t113786[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t113787[] = {TX(417)}; call(t_51738, undefined, t113787, uint32_t(1)); })}; invoke(t113785, NM(212), SITE(76815), t113786, uint32_t(5)); }); });
}
// siren 35675
Value w8126(const Call& c) { Globals& G = *now_; (void)c;     Value K_51953 = c[0]; Value a2_51954 = c[1]; Value x_51955 = c[2]; Value y_51956 = c[3]; Value m3_51957 = c[4]; 
Value P14_51958 = ({ const Value t114114[] = {K_51953, a2_51954, x_51955, y_51956, m3_51957}; call(G.pen2_1045, undefined, t114114, uint32_t(5)); }); bool b_51959 = (Jmod((num(get(K_51953, NM(105), SITE(76988))) * 3.0), 1.0) < 0.5);
for (Walk t114115(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_51959 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t114115.next();) { const Value t114116 = listOf(t114115.now()); Value d_51960 = element(t114116, 0.0); Value q2_51961 = element(t114116, 1.0);
{
(void)({ const Value t114117 = P14_51958; ({ const Value t114118[] = {d_51960, ({ const Value t114119 = get(a2_51954, NM(167), SITE(76989)); truthy(t114119) ? t114119 : Value(1.55); }), Value(0.5), ({ const Value t114120 = K_51953; ({ const Value t114121[] = {q2_51961, Value(((less(d_51960, Value(0.0), 1) == b_51959) ? 0.3 : 0.08))}; invoke(t114120, NM(198), SITE(76990), t114121, uint32_t(2)); }); }), Value(false)}; invoke(t114117, NM(215), SITE(76991), t114118, uint32_t(5)); }); });
(void)({ const Value t114122 = P14_51958; ({ const Value t114123[] = {d_51960, ({ const Value t114124 = get(a2_51954, NM(167), SITE(76992)); truthy(t114124) ? t114124 : Value(1.55); }), Value(0.09), ({ const Value t114125 = K_51953; ({ const Value t114126[] = {q2_51961, Value(((less(d_51960, Value(0.0), 1) == b_51959) ? 1.0 : 0.4))}; invoke(t114125, NM(198), SITE(76993), t114126, uint32_t(2)); }); }), Value(false)}; invoke(t114122, NM(215), SITE(76994), t114123, uint32_t(5)); }); });
}
}
return undefined;
}
// herd 37005
Value w8180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_52274 = c[0]; Value dt_52275 = c[1]; Value s2_52276 = c[2]; Value v_52277 = c[3]; Value len_52278 = c[4]; Value cars6_52279 = c[5]; Value honk_52280 = c[6]; 
(void)({ const Value t115044 = g_52274; const Value t115046 = get(t115044, NM(104), SITE(77708)); const Value t115047 = add(t115046, dt_52275); set(t115044, NM(104), t115047, SITE(77709)); t115047; });
const Value t115048 = g_52274; needObject(t115048); Value K_52281 = get(t115048, NM(968), SITE(77710)); double d_52282 = ({ double t115050 = ({ Value t115049 = get(g_52274, NM(64), SITE(77711)); (num(t115049) - num(get(g_52274, NM(321), SITE(77712)))); }); (t115050 - num(add(s2_52276, Value((num(len_52278) / 2.0))))); });
if ((((std::fabs(d_52282) < 60.0) && (std::fabs(num(v_52277)) < 4.0)) || less(get(g_52274, NM(104), SITE(77713)), Value(150.0), 1))) {
(void)({ const bool t115051 = true; set(g_52274, NM(1984), Value(t115051), SITE(77714)); t115051; });
}
if (truthy(({ const Value t115052 = honk_52280; !truthy(t115052) ? t115052 : Value((std::fabs((num(get(g_52274, NM(64), SITE(77715))) - num(s2_52276))) < 160.0)); }))) {
(void)({ const bool t115054 = ({ const bool t115053 = true; set(g_52274, NM(1003), Value(t115053), SITE(77716)); t115053; }); set(g_52274, NM(1984), Value(t115054), SITE(77717)); t115054; });
}
if (truthy(get(g_52274, NM(1984), SITE(77718)))) {
(void)({ const Value t115055 = g_52274; const Value t115057 = get(t115055, NM(2490), SITE(77719)); const Value t115058 = add(t115057, Value((num(dt_52275) * (truthy(({ const Value t115059 = get(g_52274, NM(1003), SITE(77721)); !truthy(t115059) ? t115059 : honk_52280; })) ? 3.0 : (truthy(get(g_52274, NM(1003), SITE(77720))) ? 1.6 : 1.0))))); set(t115055, NM(2490), t115058, SITE(77722)); t115058; });
}
Value soon2_52283 = Value(function(w8181, "soon2", 2, {s2_52276, v_52277, len_52278, cars6_52279, self}, 2));
double left_52284 = 0.0; bool ours3_52285 = false; bool other2_52286 = false;
Value all6_52287 = get(g_52274, NM(168), SITE(77723));
for (Walk t115060(all6_52287); t115060.next();) { Value q2_52297 = t115060.now();
{
Value want_52298 = (equal(get(q2_52297, NM(1000), SITE(77729)), TX(6208)) ? get(q2_52297, NM(88), SITE(77724)) : ((equal(get(q2_52297, NM(1000), SITE(77727)), TX(2587)) || equal(get(q2_52297, NM(1000), SITE(77728)), TX(3020))) ? get(q2_52297, NM(904), SITE(77725)) : get(q2_52297, NM(861), SITE(77726)))); double lane3_52299 = (({ double t115064 = std::fabs(({ Value t115063 = get(q2_52297, NM(88), SITE(77731)); (num(t115063) - G.OURS2_1071); })); (t115064 < G.CLEAR_1074); }) ? 1.0 : (({ double t115062 = std::fabs(({ Value t115061 = get(q2_52297, NM(88), SITE(77730)); (num(t115061) - G.THEIRS_1072); })); (t115062 < G.CLEAR_1074); }) ? 2.0 : 0.0));
Value fast_52300 = Value(({ Value t115066 = get(K_52281, NM(93), SITE(77732)); (num(t115066) * (truthy(({ const bool t115065 = equal(get(q2_52297, NM(1000), SITE(77733)), TX(2587)); !t115065 ? Value(t115065) : get(g_52274, NM(1003), SITE(77734)); })) ? 2.1 : 1.0)); })); Value goal_52301 = want_52298;
if (((equal(get(q2_52297, NM(1000), SITE(77735)), TX(6208)) && ({ Value t115067 = get(g_52274, NM(104), SITE(77736)); less(t115067, get(q2_52297, NM(6), SITE(77737)), 1); })) && !truthy(get(g_52274, NM(1984), SITE(77738))))) {
(void)({ const Value t115068 = TX(1338); set(q2_52297, NM(1000), t115068, SITE(77739)); t115068; });
}
if ((equal(get(q2_52297, NM(1000), SITE(77740)), TX(1338)) && (std::fabs(({ Value t115069 = get(q2_52297, NM(88), SITE(77741)); (num(t115069) - num(get(q2_52297, NM(861), SITE(77742)))); })) < 0.15))) {
(void)({ const Value t115070 = TX(51); set(q2_52297, NM(1000), t115070, SITE(77743)); t115070; });
}
if (((({ Value t115071 = get(g_52274, NM(2490), SITE(77744)); less(t115071, get(q2_52297, NM(898), SITE(77745)), 1); }) && !equal(get(q2_52297, NM(1000), SITE(77746)), TX(3020))) && (!equal(get(q2_52297, NM(1000), SITE(77747)), TX(6208)) || less(get(g_52274, NM(80), SITE(77748)), Value(0.0), 0)))) {
(void)({ const Value t115072 = TX(2587); set(q2_52297, NM(1000), t115072, SITE(77749)); t115072; });
}
if ((equal(get(q2_52297, NM(1000), SITE(77750)), TX(2587)) && (std::fabs(({ Value t115073 = get(q2_52297, NM(88), SITE(77751)); (num(t115073) - num(get(q2_52297, NM(904), SITE(77752)))); })) < 0.2))) {
(void)({ const Value t115074 = TX(3020); set(q2_52297, NM(1000), t115074, SITE(77753)); t115074; });
}
Value a2_52302 = (({ double t115077 = std::fabs(({ Value t115076 = get(q2_52297, NM(88), SITE(77755)); (num(t115076) - G.OURS2_1071); })); (t115077 < (G.CLEAR_1074 + 1.2)); }) ? ({ const Value t115075[] = {get(q2_52297, NM(90), SITE(77754)), Value(true)}; call(soon2_52283, undefined, t115075, uint32_t(2)); }) : Value(99.0)); Value b_52303 = (({ double t115080 = std::fabs(({ Value t115079 = get(q2_52297, NM(88), SITE(77757)); (num(t115079) - G.THEIRS_1072); })); (t115080 < (G.CLEAR_1074 + 1.2)); }) ? ({ const Value t115078[] = {get(q2_52297, NM(90), SITE(77756)), Value(false)}; call(soon2_52283, undefined, t115078, uint32_t(2)); }) : Value(99.0));
(void)({ const double t115081 = 0.0; set(q2_52297, NM(2619), Value(t115081), SITE(77758)); t115081; });
if (truthy(({ const bool t115083 = (Jmin(num(a2_52302), num(b_52303)) < 2.4); !t115083 ? Value(t115083) : ({ const double t115082 = lane3_52299; truthy(t115082) ? Value(t115082) : get(q2_52297, NM(998), SITE(77759)); }); }))) {
{
(void)({ const double t115084 = 1.0; set(q2_52297, NM(2619), Value(t115084), SITE(77760)); t115084; });
(void)(fast_52300 = get(K_52281, NM(311), SITE(77761)));
if (!truthy(get(q2_52297, NM(998), SITE(77762)))) {
{
double T4_52308 = Jmin(num(a2_52302), num(b_52303));
(void)({ const Value t115089 = element(({ const Value t115087 = listed({Value((({ double t115085 = G.OURS2_1071; (t115085 - G.CLEAR_1074); }) - 0.6)), Value(G.MID_1075), Value((({ double t115086 = G.THEIRS_1072; (t115086 + G.CLEAR_1074); }) + 0.5))}); ({ const Value t115088[] = {Value(function(w8184, "", 2, {q2_52297, a2_52302, b_52303, K_52281, Value(T4_52308)}, 2))}; invoke(t115087, NM(21), SITE(77763), t115088, uint32_t(1)); }); }), 0.0); set(q2_52297, NM(484), t115089, SITE(77764)); t115089; });
}
}
(void)(goal_52301 = get(q2_52297, NM(484), SITE(77765)));
(void)({ const double t115090 = 1.6; set(q2_52297, NM(998), Value(t115090), SITE(77766)); t115090; });
}
} else {
if (truthy(get(q2_52297, NM(998), SITE(77767)))) {
(void)(goal_52301 = get(q2_52297, NM(88), SITE(77768)));
} else {
if (({ Value t115091 = goal_52301; !equal(t115091, get(q2_52297, NM(88), SITE(77769))); })) {
{
double into2_52313 = (({ Value t115092 = goal_52301; less(t115092, get(q2_52297, NM(88), SITE(77770)), 1); }) ? 1.0 : (-1.0)); double stop1_52314 = ({ double t115093 = G.OURS2_1071; (t115093 - (into2_52313 * (G.CLEAR_1074 + 0.4))); }); double stop2_52315 = ({ double t115094 = G.THEIRS_1072; (t115094 - (into2_52313 * (G.CLEAR_1074 + 0.1))); });
if (!truthy(lane3_52299)) {
{
if (((((((num(get(q2_52297, NM(88), SITE(77771))) - stop1_52314) * into2_52313) <= 0.05) && (((num(goal_52301) - stop1_52314) * into2_52313) > 0.0)) && (std::fabs((num(get(q2_52297, NM(88), SITE(77772))) - stop1_52314)) < 0.5)) && less(({ const Value t115095[] = {get(q2_52297, NM(90), SITE(77773)), Value(true)}; call(soon2_52283, undefined, t115095, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_52301 = get(q2_52297, NM(88), SITE(77774)));
}
if ((((into2_52313 < 0.0) && (std::fabs((num(get(q2_52297, NM(88), SITE(77775))) - stop2_52315)) < 0.5)) && less(({ const Value t115096[] = {get(q2_52297, NM(90), SITE(77776)), Value(false)}; call(soon2_52283, undefined, t115096, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_52301 = get(q2_52297, NM(88), SITE(77777)));
}
}
}
}
}
}
}
(void)({ const double t115098 = Jmax(0.0, (num(({ const Value t115097 = get(q2_52297, NM(998), SITE(77778)); truthy(t115097) ? t115097 : Value(0.0); })) - num(dt_52275))); set(q2_52297, NM(998), Value(t115098), SITE(77779)); t115098; });
double dz_52304 = ({ Value t115099 = goal_52301; (num(t115099) - num(get(q2_52297, NM(88), SITE(77780)))); }); double st4_52305 = Jmin(std::fabs(dz_52304), (({ Value t115100 = fast_52300; (num(t115100) * (truthy(get(q2_52297, NM(2619), SITE(77781))) ? 1.0 : 0.72)); }) * num(dt_52275)));
(void)({ const Value t115101 = q2_52297; const Value t115103 = get(t115101, NM(88), SITE(77782)); const Value t115104 = add(t115103, Value((Jsign(dz_52304) * st4_52305))); set(t115101, NM(88), t115104, SITE(77783)); t115104; });
bool on13_52306 = (st4_52305 > 0.00001);
if (on13_52306) {
{
double x_52316 = (truthy(get(q2_52297, NM(2619), SITE(77784))) ? (0.35 * st4_52305) : (0.9 * st4_52305));
(void)({ const Value t115105 = q2_52297; const Value t115107 = get(t115105, NM(90), SITE(77785)); const Value t115108 = add(t115107, Value((num(get(q2_52297, NM(96), SITE(77786))) * x_52316))); set(t115105, NM(90), t115108, SITE(77787)); t115108; });
(void)({ const Value t115109 = q2_52297; const Value t115111 = get(t115109, NM(200), SITE(77788)); const Value t115112 = add(t115111, Value((st4_52305 + x_52316))); set(t115109, NM(200), t115112, SITE(77789)); t115112; });
(void)({ const Value t115115 = ({ const Value t115114 = get(q2_52297, NM(2619), SITE(77790)); truthy(t115114) ? t115114 : ({ const Value t115113 = get(g_52274, NM(1003), SITE(77791)); !truthy(t115113) ? t115113 : get(K_52281, NM(1001), SITE(77792)); }); }); set(q2_52297, NM(311), t115115, SITE(77793)); t115115; });
}
}
(void)({ const double t115117 = (truthy(({ const bool t115116 = on13_52306; !t115116 ? Value(t115116) : dt_52275; })) ? (st4_52305 / num(dt_52275)) : 0.0); set(q2_52297, NM(150), Value(t115117), SITE(77794)); t115117; });
(void)({ const bool t115118 = on13_52306; set(q2_52297, NM(81), Value(t115118), SITE(77795)); t115118; });
(void)({ const double t115121 = (truthy(get(q2_52297, NM(2619), SITE(77798))) ? Jmin(1.0, num(({ Value t115119 = get(q2_52297, NM(616), SITE(77796)); add(t115119, Value((num(dt_52275) * 7.0))); }))) : Jmax(0.0, ({ Value t115120 = get(q2_52297, NM(616), SITE(77797)); (num(t115120) - (num(dt_52275) * 4.0)); }))); set(q2_52297, NM(616), Value(t115121), SITE(77799)); t115121; });
if (!equal(get(q2_52297, NM(1000), SITE(77800)), TX(3020))) {
(left_52284 = (left_52284 + 1.0));
}

if (f8185(G.OURS2_1071, q2_52297)) {
(void)(ours3_52285 = true);
}
if (f8185(G.THEIRS_1072, q2_52297)) {
(void)(other2_52286 = true);
}
}
}
if (truthy(get(g_52274, NM(1638), SITE(77801)))) {
{
Value m3_52318 = get(g_52274, NM(1638), SITE(77802)); double last3_52319 = (num(({ const Value t115122 = global(NM(39), SITE(77803)); ({ Arr* t115123 = array(1); spread(t115123, ({ const Value t115124 = all6_52287; ({ const Value t115125[] = {Value(function(w8186, "", 1, {}, 2))}; invoke(t115124, NM(41), SITE(77804), t115125, uint32_t(1)); }); })); const Value t115123r = invoke(t115122, NM(259), SITE(77805), t115123->a, uint32_t(t115123->n)); keep(t115123); t115123r; }); })) - 1.6); Value z_52320 = (truthy(get(g_52274, NM(1984), SITE(77810))) ? ({ const Value t115126[] = {Value((num(({ const Value t115127 = global(NM(39), SITE(77806)); ({ Arr* t115128 = array(1); spread(t115128, ({ const Value t115129 = all6_52287; ({ const Value t115130[] = {Value(function(w8187, "", 1, {}, 2))}; invoke(t115129, NM(41), SITE(77807), t115130, uint32_t(1)); }); })); const Value t115128r = invoke(t115127, NM(259), SITE(77808), t115128->a, uint32_t(t115128->n)); keep(t115128); t115128r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp_25, undefined, t115126, uint32_t(3)); }) : get(m3_52318, NM(88), SITE(77809))); Value zz_52321 = ((({ double t115131 = std::fabs((num(z_52320) - G.OURS2_1071)); (t115131 < G.CLEAR_1074); }) && less(({ const Value t115132[] = {Value(last3_52319), Value(true)}; call(soon2_52283, undefined, t115132, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_52320); Value dz_52322 = ({ const Value t115133[] = {Value((num(zz_52321) - num(get(m3_52318, NM(88), SITE(77811))))), Value(((-3.0) * num(dt_52275))), Value((3.0 * num(dt_52275)))}; call(G.clamp_25, undefined, t115133, uint32_t(3)); }); Value dx_52323 = ({ const Value t115134[] = {Value((last3_52319 - num(get(m3_52318, NM(90), SITE(77812))))), Value(((-1.4) * num(dt_52275))), Value((1.4 * num(dt_52275)))}; call(G.clamp_25, undefined, t115134, uint32_t(3)); });
(void)({ const Value t115135 = m3_52318; const Value t115137 = get(t115135, NM(88), SITE(77813)); const Value t115138 = add(t115137, dz_52322); set(t115135, NM(88), t115138, SITE(77814)); t115138; });
(void)({ const Value t115139 = m3_52318; const Value t115141 = get(t115139, NM(90), SITE(77815)); const Value t115142 = add(t115141, dx_52323); set(t115139, NM(90), t115142, SITE(77816)); t115142; });
(void)({ const Value t115143 = m3_52318; const Value t115145 = get(t115143, NM(200), SITE(77817)); const Value t115146 = add(t115145, Value((std::fabs(num(dz_52322)) + std::fabs(num(dx_52323))))); set(t115143, NM(200), t115146, SITE(77818)); t115146; });
(void)({ const bool t115147 = ((std::fabs(num(dz_52322)) + std::fabs(num(dx_52323))) > (0.2 * num(dt_52275))); set(m3_52318, NM(81), Value(t115147), SITE(77819)); t115147; });
if ((std::fabs(({ Value t115148 = get(m3_52318, NM(88), SITE(77820)); (num(t115148) - G.OURS2_1071); })) < 1.8)) {
(void)(ours3_52285 = true);
}
}
}
(void)({ const double t115149 = left_52284; set(g_52274, NM(37), Value(t115149), SITE(77821)); t115149; });
(void)({ const bool t115150 = ours3_52285; set(g_52274, NM(85), Value(t115150), SITE(77822)); t115150; });
(void)({ const bool t115151 = other2_52286; set(g_52274, NM(1573), Value(t115151), SITE(77823)); t115151; });
if (!truthy(left_52284)) {
(void)({ const bool t115152 = true; set(g_52274, NM(450), Value(t115152), SITE(77824)); t115152; });
}
return undefined;
}
// function 38077
Value w8212(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_52401 = c.fn->held_()[0];  Value x_52402 = c[0]; 
double i_52403 = 0.0;
while ((({ double t115311 = i_52403; (t115311 < (num(lengthOf(P14_52401, SITE(77964))) - 2.0)); }) && less(x_52402, element(element(P14_52401, (i_52403 + 1.0)), 0.0), 1))) {
(i_52403 = (i_52403 + 1.0));
}
const Value t115312 = listOf(element(P14_52401, i_52403)); Value a2_52404 = element(t115312, 0.0); Value p_52405 = element(t115312, 1.0); const Value t115313 = listOf(element(P14_52401, (i_52403 + 1.0))); Value b_52406 = element(t115313, 0.0); Value q2_52407 = element(t115313, 1.0); Value t_52408 = ({ const Value t115314[] = {Value(({ double t115315 = (num(x_52402) - num(a2_52404)); (t115315 / (num(b_52406) - num(a2_52404))); }))}; call(G.clamp6_1093, undefined, t115314, uint32_t(1)); });
return add(p_52405, Value(({ double t115316 = (((num(q2_52407) - num(p_52405)) * num(t_52408)) * num(t_52408)); (t115316 * (3.0 - (2.0 * num(t_52408)))); })));
}
// gears 43251
Value w8347(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_1394;
}
// constructor 43342
Value w8385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_52794 = c[0]; 
(void)({ const Value t116098 = w_52794; set(self, NM(30), t116098, SITE(78364)); t116098; });
(void)({ const Value t116099 = get(w_52794, NM(63), SITE(78365)); set(self, NM(63), t116099, SITE(78366)); t116099; });
(void)({ const Value t116101 = (truthy(({ Value t116100 = G.KEEP4_1193; element(t116100, get(get(w_52794, NM(63), SITE(78369)), NM(1), SITE(78370))); })) ? get(get(w_52794, NM(63), SITE(78367)), NM(1), SITE(78368)) : TX(12)); set(self, NM(1), t116101, SITE(78371)); t116101; });
(void)({ const Value t116103 = ({ Value t116102 = G.KEEP4_1193; element(t116102, get(self, NM(1), SITE(78372))); }); set(self, NM(968), t116103, SITE(78373)); t116103; });
(void)({ const Value t116108 = ({ Value t116107 = get(w_52794, NM(86), SITE(78374)); add(t116107, Value(Jmod(num(({ const Value t116105 = ({ Arr* t116104 = array(1); spread(t116104, get(get(w_52794, NM(63), SITE(78375)), NM(1), SITE(78376))); Value{t116104}; }); ({ const Value t116106[] = {Value(function(w8386, "", 2, {}, 2)), Value(7.0)}; invoke(t116105, NM(478), SITE(78377), t116106, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(86), t116108, SITE(78378)); t116108; });
(void)({ const Value t116110 = ({ Value t116109 = G.T_1191; element(t116109, get(self, NM(1), SITE(78379))); }); set(self, NM(809), t116110, SITE(78380)); t116110; });
(void)({ const Value t116111 = construct(global(NM(375), SITE(78381)), nullptr, uint32_t(0)); set(self, NM(154), t116111, SITE(78382)); t116111; });
(void)({ const Value t116112 = construct(global(NM(375), SITE(78383)), nullptr, uint32_t(0)); set(self, NM(1283), t116112, SITE(78384)); t116112; });
(void)({ const Value t116113 = construct(global(NM(375), SITE(78385)), nullptr, uint32_t(0)); set(self, NM(2462), t116113, SITE(78386)); t116113; });
(void)({ const Value t116114 = construct(global(NM(375), SITE(78387)), nullptr, uint32_t(0)); set(self, NM(614), t116114, SITE(78388)); t116114; });
(void)({ const Value t116115 = construct(global(NM(375), SITE(78389)), nullptr, uint32_t(0)); set(self, NM(777), t116115, SITE(78390)); t116115; });
return self;
}
// keep 43355
Value w8387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_52797 = c[0]; Value k_52798 = c[1]; Value f3_52799 = c[2]; Value most_52800 = c[3]; 
Value v_52801 = ({ const Value t116119 = m3_52797; ({ const Value t116120[] = {k_52798}; invoke(t116119, NM(159), SITE(78392), t116120, uint32_t(1)); }); });
if (({ Value t116121 = v_52801; equal(t116121, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_52797, NM(160), SITE(78393)), most_52800, 1)) {
(void)({ const Value t116122 = m3_52797; invoke(t116122, NM(161), SITE(78394), nullptr, uint32_t(0)); });
}
(void)({ const Value t116123 = m3_52797; ({ const Value t116124[] = {k_52798, (v_52801 = call(f3_52799, undefined, nullptr, uint32_t(0)))}; invoke(t116123, NM(162), SITE(78395), t116124, uint32_t(2)); }); });
}
}
return v_52801;
}
// function 43681
Value w8460(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_53146 = c.fn->held_()[0]; const Value dirt2_53153 = c.fn->held_()[1]; const Value j_53145 = c.fn->held_()[2]; const Value line8_53150 = c.fn->held_()[3];  Value h4_53159 = c[0]; 
Value X_53160 = add(S03_53146, Value(({ Value t116792 = ({ const Value t116791[] = {Value(0.0)}; call(h4_53159, undefined, t116791, uint32_t(1)); }); (num(t116792) * G.CELL7_1181); })));
double n3_53161 = double(i32((10.0 + (12.0 * num(({ const Value t116793[] = {Value(1.0)}; call(h4_53159, undefined, t116793, uint32_t(1)); }))))) | i32(0.0)); double c2_53162 = (less(({ const Value t116794[] = {Value(2.0)}; call(h4_53159, undefined, t116794, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_32); double u_53163 = (0.55 + (0.28 * num(({ const Value t116795[] = {Value(3.0)}; call(h4_53159, undefined, t116795, uint32_t(1)); }))));
if ((!truthy(({ const Value t116796[] = {X_53160}; call(dirt2_53153, undefined, t116796, uint32_t(1)); })) || !truthy(({ const Value t116797[] = {add(X_53160, Value((n3_53161 * u_53163)))}; call(dirt2_53153, undefined, t116797, uint32_t(1)); })))) {
return undefined;
}
{ double i_53164 = 0.0;
for (; (i_53164 < n3_53161); (i_53164 = (i_53164 + 1.0))) {
{
Value m3_53165 = ({ const Value t116799[] = {Value(((M_PI * (i_53164 + 0.5)) / n3_53161))}; call(G.sin8_1190, undefined, t116799, uint32_t(1)); }); double a2_53166 = ({ double t116802 = (1.5 * (0.5 + (0.5 * num(m3_53165)))); (t116802 * (0.8 + (0.3 * num(({ const Value t116800 = self; ({ const Value t116801[] = {Value(207.0), j_53145, Value(i_53164)}; invoke(t116800, NM(167), SITE(78664), t116801, uint32_t(3)); }); }))))); });
(void)({ const Value t116803[] = {listed({listed({X_53160, Value((c2_53162 - a2_53166))}), listed({({ Value t116806 = X_53160; add(t116806, Value(((num(({ const Value t116804 = self; ({ const Value t116805[] = {Value(208.0), j_53145, Value(i_53164)}; invoke(t116804, NM(167), SITE(78665), t116805, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_53162 + (a2_53166 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1423), {Value(1.0)})}; call(line8_53150, undefined, t116803, uint32_t(4)); });
(void)(X_53160 = ({ Value t116809 = X_53160; add(t116809, Value((u_53163 * (0.85 + (0.3 * num(({ const Value t116807 = self; ({ const Value t116808[] = {Value(209.0), j_53145, Value(i_53164)}; invoke(t116807, NM(167), SITE(78666), t116808, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// function 43970
Value w8491(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_53289 = c.fn->held_()[0]; const Value ox_53301 = c.fn->held_()[1]; const Value oy_53302 = c.fn->held_()[2]; const Value foot7_53294 = c.fn->held_()[3]; const Value torn_53296 = c.fn->held_()[4]; const Value crisp_53295 = c.fn->held_()[5]; const Value base9_53299 = c.fn->held_()[6]; const Value hazy2_53300 = c.fn->held_()[7]; const Value Z6_53290 = c.fn->held_()[8]; const Value dark4_53297 = c.fn->held_()[9]; const Value high4_53298 = c.fn->held_()[10]; const Value C4_53291 = c.fn->held_()[11];  Value x_53303 = c[0]; Value y_53304 = c[1]; Value o_53305 = c[2]; 
Value s2_53306 = element(S37_53289, o_53305);
if (less(s2_53306, Value((-0.075)), 0)) {
{
(void)(G.A_1221 = (G.H2_1222 = (G.O_1223 = Value(0.0))));
(void)(G.F__1224 = Value(0.0));
return undefined;
}
}
(void)(G.F__1224 = ({ const Value t116989[] = {s2_53306, Value((-0.012)), Value(0.035)}; call(G.ease_28, undefined, t116989, uint32_t(3)); }));
Value g_53307 = ({ const Value t116990[] = {add(Value((num(x_53303) * 0.95)), ox_53301), add(Value((num(y_53304) * 0.95)), oy_53302)}; call(G.wo_1220, undefined, t116990, uint32_t(2)); }); Value f3_53308 = ({ const Value t116991[] = {add(Value((num(x_53303) * 1.3)), ox_53301), add(Value((num(y_53304) * 1.3)), oy_53302)}; call(G.fb_1219, undefined, t116991, uint32_t(2)); }); Value f22_53309 = ({ const Value t116992[] = {add(Value((num(x_53303) * 4.3)), oy_53302), add(Value((num(y_53304) * 4.3)), ox_53301)}; call(G.fb_1219, undefined, t116992, uint32_t(2)); }); Value f32_53310 = ({ const Value t116993[] = {add(Value((num(x_53303) * 9.1)), ox_53301), add(Value((num(y_53304) * 9.1)), oy_53302)}; call(G.fb_1219, undefined, t116993, uint32_t(2)); }); double low9_53311 = (1.0 - num(({ const Value t116994[] = {y_53304, foot7_53294, add(foot7_53294, Value(0.22))}; call(G.ease_28, undefined, t116994, uint32_t(3)); }))); Value t_53312 = ({ const Value t116995[] = {add(torn_53296, Value((0.5 * low9_53311)))}; call(G.clamp_25, undefined, t116995, uint32_t(1)); }); double q2_53313 = (num(({ Value t116998 = ({ Value t116997 = ({ Value t116996 = add(s2_53306, Value((0.012 * (num(g_53307) - 0.52)))); add(t116996, Value(((0.012 + (0.022 * num(t_53312))) * num(f22_53309)))); }); add(t116997, Value(((0.008 + (0.008 * num(t_53312))) * num(f32_53310)))); }); add(t116998, Value((num(torn_53296) * ((0.05 * num(f3_53308)) - 0.012)))); })) - (0.01 * low9_53311)); double e_53314 = ({ double t116999 = ((0.022 + (0.035 * (1.0 - num(crisp_53295)))) + (0.055 * low9_53311)); (t116999 + (0.045 * num(torn_53296))); });
(void)(G.A_1221 = Value(({ double t117013 = ({ double t117010 = ({ Value t117006 = ({ const Value t117000[] = {Value(q2_53313), Value((-0.004)), Value(e_53314)}; call(G.ease_28, undefined, t117000, uint32_t(3)); }); Jmax(num(t117006), ({ double t117005 = (0.42 * num(({ const Value t117001[] = {({ Value t117002 = add(s2_53306, Value((0.03 * num(f3_53308)))); add(t117002, Value((0.034 * num(f22_53309)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_28, undefined, t117001, uint32_t(3)); }))); (t117005 * num(({ const Value t117003[] = {({ Value t117004 = add(Value(0.55), f3_53308); add(t117004, Value((0.8 * num(f22_53309)))); })}; call(G.clamp_25, undefined, t117003, uint32_t(1)); }))); })); }); (t117010 * num(({ const Value t117007[] = {y_53304, Value(({ double t117008 = (num(foot7_53294) - 0.016); (t117008 + (num(base9_53299) * num(f3_53308))); })), ({ Value t117009 = add(foot7_53294, Value(0.03)); add(t117009, Value((num(base9_53299) * num(add(Value(1.4), f3_53308))))); })}; call(G.ease_28, undefined, t117007, uint32_t(3)); }))); }); (t117013 * num(({ const Value t117011[] = {Value((1.0 - num(hazy2_53300))), Value(1.0), ({ const Value t117012[] = {y_53304, foot7_53294, add(foot7_53294, Value(0.3))}; call(G.ease_28, undefined, t117012, uint32_t(3)); })}; call(G.mix_26, undefined, t117011, uint32_t(3)); }))); })));
(void)(G.H2_1222 = ({ Value t117015 = ({ Value t117014 = element(Z6_53290, o_53305); add(t117014, Value((0.004 * num(g_53307)))); }); add(t117015, Value((0.01 * num(f3_53308)))); }));
(void)(G.O_1223 = ({ const Value t117016[] = {({ Value t117022 = ({ Value t117021 = ({ Value t117020 = ({ double t117019 = (num(dark4_53297) * (1.0 - num(({ const Value t117017[] = {y_53304, foot7_53294, add(foot7_53294, high4_53298)}; call(G.ease_28, undefined, t117017, uint32_t(3)); })))); add(Value(t117019), ({ const Value t117018[] = {element(C4_53291, o_53305)}; call(G.clamp_25, undefined, t117018, uint32_t(1)); })); }); add(t117020, Value((0.5 * Jmin(0.0, num(element(C4_53291, o_53305)))))); }); add(t117021, Value((0.05 * (1.0 - num(g_53307))))); }); add(t117022, Value((0.1 * num(f3_53308)))); })}; call(G.clamp_25, undefined, t117016, uint32_t(1)); }));
return undefined;
}
// pour 44128
Value w8500(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53399 = c[0]; Value seed2_53400 = c[1]; Value ph_53401 = c[2]; 
Value r_53402 = ({ const Value t117165[] = {seed2_53400, Value(18.0)}; call(G.dice3_1225, undefined, t117165, uint32_t(2)); }); Value s2_53403 = ({ const Value t117166[] = {seed2_53400, Value(5.0)}; call(G.hash_29, undefined, t117166, uint32_t(2)); }); Value lean5_53404 = ({ const Value t117167[] = {Value(0.1), Value(0.42)}; call(r_53402, undefined, t117167, uint32_t(2)); }); double n3_53405 = (less(call(r_53402, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C4_53406 = Value(array());
{ double i_53408 = 0.0;
for (; (i_53408 < n3_53405); (i_53408 = (i_53408 + 1.0))) {
(void)({ const Value t117169 = C4_53406; ({ const Value t117170[] = {listed({Value(({ double t117172 = (num(W8_53399) * ((n3_53405 > 1.0) ? (0.33 + (0.34 * i_53408)) : 0.48)); (t117172 + (num(({ const Value t117171[] = {Value((-0.05)), Value(0.05)}; call(r_53402, undefined, t117171, uint32_t(2)); })) * num(W8_53399))); })), Value((num(W8_53399) * num(({ const Value t117173[] = {Value(0.09), Value(0.15)}; call(r_53402, undefined, t117173, uint32_t(2)); })))), ({ const Value t117174[] = {Value(0.7), Value(1.0)}; call(r_53402, undefined, t117174, uint32_t(2)); })})}; invoke(t117169, NM(5), SITE(78732), t117170, uint32_t(1)); }); });
} }
double reach6_53407 = ({ Value t117176 = ({ const Value t117175[] = {Value(0.0), Value(0.35)}; call(r_53402, undefined, t117175, uint32_t(2)); }); (num(t117176) * (less(call(r_53402, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w8501, "", 2, {lean5_53404, s2_53403, ph_53401, C4_53406, Value(reach6_53407)}, 2));
}
// function 44353
Value w8530(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_53739 = c.fn->held_()[0]; const Value s1_53740 = c.fn->held_()[1]; const Value ph_53738 = c.fn->held_()[2];  Value U2_53741 = c[0]; Value Z6_53742 = c[1]; Value lod_53743 = c[2]; 
Value m3_53744 = ({ const Value t117576[] = {add(Value((num(U2_53741) * 0.034)), s0_53739), ({ Value t117577 = add(Value((num(Z6_53742) * 0.05)), s1_53740); add(t117577, Value((num(ph_53738) * 0.004))); })}; call(G.fb_1219, undefined, t117576, uint32_t(2)); }); Value n3_53745 = ({ const Value t117578[] = {({ Value t117579 = add(Value((num(U2_53741) * 0.1)), s1_53740); add(t117579, Value((0.1 * num(m3_53744)))); }), Value((num(Z6_53742) * 0.15))}; call(G.fb_1219, undefined, t117578, uint32_t(2)); }); Value f3_53746 = ({ const Value t117580[] = {Value(({ double t117581 = (num(U2_53741) * 0.27); (t117581 + (0.1 * num(n3_53745))); })), add(Value((num(Z6_53742) * 0.4)), s0_53739)}; call(G.fb_1219, undefined, t117580, uint32_t(2)); });
(void)(G.A_1221 = ({ const Value t117582[] = {Value((0.95 + (0.25 * num(m3_53744))))}; call(G.clamp_25, undefined, t117582, uint32_t(1)); }));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = ({ const Value t117583[] = {Value(({ double t117585 = (0.52 + (0.75 * num(m3_53744))); (t117585 + (({ double t117584 = (0.42 * num(n3_53745)); (t117584 + (0.26 * num(f3_53746))); }) * num(lod_53743))); }))}; call(G.clamp_25, undefined, t117583, uint32_t(1)); }));
return undefined;
}
// herd 46842
Value w8667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_54456 = c[0]; 
Value q2_54457 = ({ const Value t120059 = get(self, NM(529), SITE(80853)); truthy(t120059) ? t120059 : ({ const Value t120057 = self; ({ const Value t120058[] = {o_54456}; invoke(t120057, NM(499), SITE(80854), t120058, uint32_t(1)); }); }); });
return made(SHAPE(1468), {({ const Value t120060[] = {Value(({ Value t120064 = ({ const Value t120061[] = {get(q2_54457, NM(103), SITE(80855)), Value(0.2), Value(0.5)}; call(G.ease_28, undefined, t120061, uint32_t(3)); }); Jmax(num(t120064), (0.9 * num(({ const Value t120062[] = {({ Value t120063 = get(q2_54457, NM(83), SITE(80856)); add(t120063, get(q2_54457, NM(209), SITE(80857))); }), Value(0.35), Value(0.75)}; call(G.ease_28, undefined, t120062, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t120060, uint32_t(1)); }), Value((less(get(o_54456, NM(245), SITE(80858)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// function 46960
Value w8680(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_54526 = c.fn->held_()[0]; const Value z_54533 = c.fn->held_()[1]; const Value here3_54528 = c.fn->held_()[2]; const double X_54532 = num(c.fn->held_()[3]); const Value S37_54530 = c.fn->held_()[4]; Box* i_54531 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_54534 = ({ Value t120240 = get(K_54526, NM(166), SITE(81048)); (num(t120240) / num(add(z_54533, get(K_54526, NM(257), SITE(81049))))); }); const Value t120241 = K_54526; needObject(t120241); Value c2_54535 = get(t120241, NM(110), SITE(81050));
(void)({ const Value t120242 = c2_54535; invoke(t120242, NM(54), SITE(81051), nullptr, uint32_t(0)); });
(void)({ const Value t120244 = ({ const Value t120243[] = {get(here3_54528, NM(2721), SITE(81052)), Value(1.4), Value(2.4)}; call(G.ease_28, undefined, t120243, uint32_t(3)); }); set(c2_54535, NM(163), t120244, SITE(81053)); t120244; });
(void)({ const Value t120245 = c2_54535; ({ const Value t120246[] = {({ const Value t120247 = K_54526; ({ const Value t120248[] = {Value(X_54532), z_54533}; invoke(t120247, NM(268), SITE(81054), t120248, uint32_t(2)); }); }), ({ const Value t120249 = K_54526; ({ const Value t120250[] = {({ const Value t120251 = get(self, NM(30), SITE(81055)); ({ const Value t120252[] = {Value(X_54532)}; invoke(t120251, NM(344), SITE(81056), t120252, uint32_t(1)); }); }), z_54533}; invoke(t120249, NM(269), SITE(81057), t120250, uint32_t(2)); }); })}; invoke(t120245, NM(165), SITE(81058), t120246, uint32_t(2)); }); });
(void)({ const Value t120253 = c2_54535; ({ const Value t120254[] = {Value(m3_54534), Value((-m3_54534))}; invoke(t120253, NM(137), SITE(81059), t120254, uint32_t(2)); }); });
(void)({ const double t120255 = (0.9 / m3_54534); set(c2_54535, NM(144), Value(t120255), SITE(81060)); t120255; });
(void)({ const Value t120257 = ({ const Value t120256 = TX(72); set(c2_54535, NM(139), t120256, SITE(81061)); t120256; }); set(c2_54535, NM(138), t120257, SITE(81062)); t120257; });
(void)({ const Value t120258 = get(K_54526, NM(205), SITE(81063)); set(c2_54535, NM(140), t120258, SITE(81064)); t120258; });
(void)({ const Value t120259 = self; ({ const Value t120260[] = {c2_54535, Value(function(w8681, "", 2, {K_54526, z_54533, self}, 2)), ({ const Value t120261[] = {S37_54530, Value(1342.0), i_54531->v}; call(G.hash_29, undefined, t120261, uint32_t(3)); }), Value(1.0)}; invoke(t120259, NM(2100), SITE(81065), t120260, uint32_t(4)); }); });
(void)({ const Value t120262 = c2_54535; invoke(t120262, NM(61), SITE(81066), nullptr, uint32_t(0)); });
return undefined;
}
// lamp3 48844
Value w8861(const Call& c) { Globals& G = *now_; (void)c;     Value p_55875 = c[0]; 
(void)({ const Value t123006 = p_55875; ({ const Value t123007[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(3817)}; invoke(t123006, NM(108), SITE(83096), t123007, uint32_t(5)); }); });
(void)({ const Value t123008 = p_55875; ({ const Value t123009[] = {TX(6652), TX(6653), TX(1618), Value(0.01)}; invoke(t123008, NM(766), SITE(83097), t123009, uint32_t(4)); }); });
(void)({ const Value t123010 = p_55875; ({ const Value t123011[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU27_1327), G.STEEL3_1336, Value(0.008)}; invoke(t123010, NM(158), SITE(83098), t123011, uint32_t(7)); }); });
return undefined;
}
// lift 48857
Value w8866(const Call& c) { (void)c;      
return undefined;
}
// hump 49026
Value w8879(const Call& c) { (void)c;     Value p_55904 = c[0]; Value G15_55905 = c[1]; Value t123063 = c[2]; if (t123063.undef()) t123063 = Value(0.0); Value pitch_55906 = t123063; Value t123064 = c[3]; if (t123064.undef()) t123064 = Value(0.0); Value j_55907 = t123064; Value t123065 = c[4]; if (t123065.undef()) t123065 = Value(object()); Value o_55908 = t123065; 
if (truthy(get(o_55908, NM(248), SITE(83120)))) {
return undefined;
}
const Value t123066 = listOf(listed({Value(1.66), Value(0.963)})); Value hx7_55909 = element(t123066, 0.0); Value hy2_55910 = element(t123066, 1.0); double a2_55911 = (((num(({ const Value t123067 = get(o_55908, NM(1260), SITE(83121)); truthy(t123067) ? t123067 : Value(0.0); })) * 47.0) * M_PI) / 180.0);
(void)({ const Value t123068 = p_55904; ({ const Value t123069[] = {Value(0.0), get(G15_55905, NM(108), SITE(83122)), Value(function(w8882, "", 1, {G15_55905, p_55904, hx7_55909, hy2_55910, Value(a2_55911)}, 2)), pitch_55906}; invoke(t123068, NM(410), SITE(83123), t123069, uint32_t(4)); }); });
return undefined;
}
// plan 49178
Value w8908(const Call& c) { (void)c;     Value i_56002 = c[0]; Value wide4_56003 = c[1]; Value G15_56004 = c[2]; 
return made(SHAPE(1480), {Value(array()), Value(object()), add(get(G15_56004, NM(110), SITE(83230)), Value(0.2)), Value((num(get(G15_56004, NM(514), SITE(83231))) - 0.5)), add(get(G15_56004, NM(512), SITE(83232)), Value(0.9)), add(get(G15_56004, NM(512), SITE(83233)), Value(1.4)), add(get(G15_56004, NM(512), SITE(83234)), Value(0.02))});
}
// function 49892
Value w8951(const Call& c) { (void)c;     Value p_56240 = c[0]; Value q3_56241 = c[1]; 
return (({ double t123700 = ({ Value t123698 = get(q3_56241, NM(76), SITE(83585)); (num(t123698) - num(get(q3_56241, NM(75), SITE(83586)))); }); (t123700 > ({ Value t123699 = get(p_56240, NM(76), SITE(83587)); (num(t123699) - num(get(p_56240, NM(75), SITE(83588)))); })); }) ? q3_56241 : p_56240);
}
// function 51746
Value w9050(const Call& c) { (void)c;   const Value l_56734 = c.fn->held_()[0];  Value a2_56735 = c[0]; Value p_56736 = c[1]; Value i_56737 = c[2]; 
Value q2_56738 = element(l_56734, ({ Value t124648 = add(i_56737, Value(1.0)); Jmod(num(t124648), num(lengthOf(l_56734, SITE(84163)))); }));
return Value(({ Value t124651 = add(a2_56735, Value(({ Value t124649 = element(p_56736, 0.0); (num(t124649) * num(element(q2_56738, 1.0))); }))); (num(t124651) - ({ Value t124650 = element(q2_56738, 0.0); (num(t124650) * num(element(p_56736, 1.0))); })); }));
}
// function 56926
Value w9163(const Call& c) { (void)c;     Value a2_57500 = c[0]; 
return listed({listed({a2_57500, Value((-2.9))}), listed({add(a2_57500, Value(0.04)), Value((-1.75))})});
}
// function 57071
Value w9174(const Call& c) { (void)c;   const Value a2_57535 = c.fn->held_()[0];  Value __57538 = c[0]; Value e_57539 = c[1]; 
return listed({listed({({ Value t126869 = add(a2_57535, Value(0.44)); add(t126869, Value((num(e_57539) * 0.62))); }), Value(0.0)}), listed({({ Value t126870 = add(a2_57535, Value(0.4)); add(t126870, Value((num(e_57539) * 0.62))); }), Value(1.66)})});
}
// H6 57096
Value f9179(double u_57559, Value K_57547, Value i_57548, double d_57550) { 
return add(add(({ const Value t126951 = get(K_57547, NM(63), SITE(85544)); ({ const Value t126952[] = {f9178(u_57559, i_57548, d_57550), Value(f9177(u_57559))}; invoke(t126951, NM(6), SITE(85545), t126952, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_57559 * 21.0))))));
}
// function 57196
Value w9189(const Call& c) { (void)c;   const double a2_57611 = num(c.fn->held_()[0]);  Value __57612 = c[0]; Value e_57613 = c[1]; 
return listed({listed({Value(((a2_57611 + 0.3) + (num(e_57613) * 0.3))), Value(0.0)}), listed({Value(((a2_57611 + 0.22) + (num(e_57613) * 0.31))), Value(1.74)})});
}
// near23 57265
Value w9204(const Call& c) { (void)c;     Value K_57681 = c[0]; Value z_57682 = c[1]; 
const Value t127137 = K_57681; needObject(t127137); Value css11_57683 = get(t127137, NM(198), SITE(85634)); Value mixc14_57684 = get(t127137, NM(199), SITE(85635)); Value L2_57685 = get(t127137, NM(154), SITE(85636)); double dark4_57686 = (0.5 * (1.0 - num(get(L2_57685, NM(231), SITE(85637))))); Value mat5_57687 = Value(function(w9205, "mat5", 1, {css11_57683, mixc14_57684, K_57681, z_57682, L2_57685, Value(dark4_57686)}, 2));
(void)({ const Value t127138 = Value(function(w9206, "", 1, {K_57681, mat5_57687, css11_57683, mixc14_57684, z_57682, L2_57685, Value(dark4_57686)}, 2)); set(mat5_57687, NM(230), t127138, SITE(85638)); t127138; });
return mat5_57687;
}
// larchwood 57577
Value w9248(const Call& c) { Globals& G = *now_; (void)c;     Value doy_57853 = c[0]; 
double y_57854 = Jmod((Jmod(num(doy_57853), 365.0) + 365.0), 365.0); Value k_57855 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_57856 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_57857 = ({ const Value t127476 = k_57855; ({ const Value t127477[] = {Value(function(w9249, "", 2, {Value(y_57854), k_57855}, 2))}; invoke(t127476, NM(480), SITE(85876), t127477, uint32_t(1)); }); });
return ({ const Value t127478[] = {element(c2_57856, element(element(k_57855, i_57857), 1.0)), element(c2_57856, element(element(k_57855, add(i_57857, Value(1.0))), 1.0)), Value(({ double t127480 = (y_57854 - num(element(element(k_57855, i_57857), 0.0))); (t127480 / ({ Value t127479 = element(element(k_57855, add(i_57857, Value(1.0))), 0.0); (num(t127479) - num(element(element(k_57855, i_57857), 0.0))); })); }))}; call(G.between2_1686, undefined, t127478, uint32_t(3)); });
}
// warm6 58318
Value w9319(const Call& c) { (void)c;     Value e_58179 = c[0]; 
return Value(less(get(e_58179, NM(307), SITE(86313)), Value(0.25), 0));
}
// arch 59815
Value w9431(const Call& c) { Globals& G = *now_; (void)c;     Value K_58737 = c[0]; Value i_58738 = c[1]; Value T4_58739 = c[2]; 
const Value t129707 = T4_58739; needObject(t129707); Value r_58740 = get(t129707, NM(108), SITE(87183)); const Value t129708 = K_58737; needObject(t129708); Value c2_58741 = get(t129708, NM(110), SITE(87184)); Value L2_58742 = get(t129708, NM(154), SITE(87185)); double m3_58743 = (num(get(T4_58739, NM(200), SITE(87186))) * 1.5); Value P14_58744 = ({ const Value t129709[] = {K_58737, get(T4_58739, NM(90), SITE(87187)), add(get(T4_58739, NM(33), SITE(87188)), Value(2.0)), Value(m3_58743), get(T4_58739, NM(204), SITE(87189)), ({ const Value t129710[] = {K_58737}; call(G.sunSide_1756, undefined, t129710, uint32_t(1)); })}; call(G.pen4_1730, undefined, t129709, uint32_t(6)); }); Value g_58745 = ({ const Value t129711[] = {K_58737}; call(G.dusk_1757, undefined, t129711, uint32_t(1)); });
(void)({ const double t129712 = 0.9; set(c2_58741, NM(144), Value(t129712), SITE(87190)); t129712; });
(void)({ const Value t129713 = c2_58741; invoke(t129713, NM(141), SITE(87191), nullptr, uint32_t(0)); });
Value l_58747 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_58748 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t129714 = l_58747; ({ const Value t129715[] = {Value(function(w9433, "", 2, {c2_58741, P14_58744}, 2))}; invoke(t129714, NM(12), SITE(87192), t129715, uint32_t(1)); }); });
(void)({ const Value t129716 = c2_58741; invoke(t129716, NM(146), SITE(87193), nullptr, uint32_t(0)); });
(void)({ const Value t129717 = q2_58748; ({ const Value t129718[] = {Value(function(w9434, "", 2, {c2_58741, P14_58744}, 2))}; invoke(t129717, NM(12), SITE(87194), t129718, uint32_t(1)); }); });
(void)({ const Value t129719 = c2_58741; invoke(t129719, NM(146), SITE(87195), nullptr, uint32_t(0)); });
(void)({ const Value t129720 = f9432(listed({Value(188.0), Value(104.0), Value(70.0)}), K_58737, i_58738, L2_58742, g_58745); set(c2_58741, NM(49), t129720, SITE(87196)); t129720; });
(void)({ const Value t129721 = c2_58741; ({ const Value t129722[] = {TX(201)}; invoke(t129721, NM(143), SITE(87197), t129722, uint32_t(1)); }); });
(void)({ const Value t129723 = get(T4_58739, NM(204), SITE(87198)); set(c2_58741, NM(140), t129723, SITE(87199)); t129723; });
(void)({ const Value t129724 = c2_58741; invoke(t129724, NM(145), SITE(87200), nullptr, uint32_t(0)); });
(void)({ const Value t129725 = P14_58744; ({ const Value t129726[] = {listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}), ({ const Value t129727 = K_58737; ({ const Value t129728[] = {({ const Value t129729 = get(K_58737, NM(154), SITE(87201)); ({ const Value t129730[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t129729, NM(237), SITE(87202), t129730, uint32_t(1)); }); }), Value((0.5 * (0.3 + (0.7 * num(get(L2_58742, NM(230), SITE(87203)))))))}; invoke(t129727, NM(198), SITE(87204), t129728, uint32_t(2)); }); }), Value(false)}; invoke(t129725, NM(211), SITE(87205), t129726, uint32_t(3)); }); });
(void)({ const Value t129731 = P14_58744; ({ const Value t129732[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t129733 = K_58737; ({ const Value t129734[] = {({ const Value t129735 = get(K_58737, NM(154), SITE(87206)); ({ const Value t129736[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t129735, NM(237), SITE(87207), t129736, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L2_58742, NM(230), SITE(87208)))))))}; invoke(t129733, NM(198), SITE(87209), t129734, uint32_t(2)); }); }), Value(false)}; invoke(t129731, NM(211), SITE(87210), t129732, uint32_t(3)); }); });
(void)({ const Value t129737 = P14_58744; ({ const Value t129738[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t129739 = K_58737; ({ const Value t129740[] = {({ const Value t129741 = get(K_58737, NM(154), SITE(87211)); ({ const Value t129742[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t129741, NM(237), SITE(87212), t129742, uint32_t(1)); }); }), Value(0.6)}; invoke(t129739, NM(198), SITE(87213), t129740, uint32_t(2)); }); }), Value(0.8)}; invoke(t129737, NM(213), SITE(87214), t129738, uint32_t(3)); }); });
(void)({ r_58740; undefined; });
return undefined;
}
// d 59964
Value f9451(Value q2_58863, Value K_58850, Value L2_58856) { 
return ({ const Value t130123 = K_58850; ({ const Value t130124[] = {({ const Value t130125 = K_58850; ({ const Value t130126[] = {({ const Value t130127 = L2_58856; ({ const Value t130128[] = {({ const Value t130129 = K_58850; ({ const Value t130130[] = {q2_58863}; invoke(t130129, NM(1452), SITE(87500), t130130, uint32_t(1)); }); })}; invoke(t130127, NM(237), SITE(87501), t130128, uint32_t(1)); }); }), get(L2_58856, NM(63), SITE(87502)), Value((0.2 * num(get(L2_58856, NM(189), SITE(87503)))))}; invoke(t130125, NM(199), SITE(87504), t130126, uint32_t(3)); }); })}; invoke(t130123, NM(198), SITE(87505), t130124, uint32_t(1)); }); });
}
// function 60529
Value w9517(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_59182 = c.fn->held_()[0]; const Value off3_59181 = c.fn->held_()[1]; const Value b_59178 = c.fn->held_()[2]; const double on13_59180 = num(c.fn->held_()[3]);  Value q2_59185 = c[0]; Value i_59186 = c[1]; 
return ({ const Value t131023[] = {({ const Value t131024[] = {q2_59185, element(dry6_59182, i_59186), ({ const Value t131025[] = {off3_59181}; call(G.clamp_25, undefined, t131025, uint32_t(1)); })}; call(G.mix_26, undefined, t131024, uint32_t(3)); }), element(b_59178, i_59186), Value(on13_59180)}; call(G.mix_26, undefined, t131023, uint32_t(3)); });
}
// species 61457
Value w9599(const Call& c) { (void)c;     Value r_59492 = c[0]; 
return (less(r_59492, Value(0.74), 0) ? listed({TX(7235), Value(3.6), Value(9.5)}) : (less(r_59492, Value(0.86), 0) ? listed({TX(7056), Value(1.0), Value(2.2)}) : (less(r_59492, Value(0.94), 0) ? listed({TX(7057), Value(0.8), Value(1.7)}) : listed({TX(7236), Value(2.0), Value(4.0)}))));
}
// function 61701
Value w9607(const Call& c) { Globals& G = *now_; (void)c;     Value e_59502 = c[0]; 
return ({ const Value t131437 = ({ const Value t131436[] = {e_59502}; call(G.warm7_1842, undefined, t131436, uint32_t(1)); }); !truthy(t131437) ? t131437 : Value(less(get(get(e_59502, NM(102), SITE(88345)), NM(84), SITE(88346)), Value(19.0), 1)); });
}
// marina 63049
Value w9710(const Call& c) { Globals& G = *now_; (void)c;     Value K_60070 = c[0]; Value i_60071 = c[1]; Value T4_60072 = c[2]; 
Value o_60073 = ({ const Value t132817[] = {K_60070, i_60071, T4_60072, Value(0.0), Value(1.0)}; call(G.afloat2_1610, undefined, t132817, uint32_t(5)); });
if (!truthy(o_60073)) {
return undefined;
}
Value P14_60074 = ({ const Value t132818[] = {K_60070, get(o_60073, NM(809), SITE(89142)), made(SHAPE(765), {Value(Jmax(1.0, (2.6 / num(get(o_60073, NM(200), SITE(89143))))))})}; call(G.kit3_1879, undefined, t132818, uint32_t(3)); });
(void)({ const Value t132819 = P14_60074; ({ const Value t132820[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t132819, NM(212), SITE(89144), t132820, uint32_t(5)); }); });
{ double e_60075 = 0.0;
for (; (e_60075 < 3.0); (e_60075 = (e_60075 + 1.0))) {
{
double a2_60076 = ((-44.0) + (e_60075 * 19.0));
(void)({ const Value t132822 = P14_60074; ({ const Value t132823[] = {({ const Value t132824 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t132825[] = {Value(function(w9711, "", 1, {Value(a2_60076)}, 2))}; invoke(t132824, NM(41), SITE(89145), t132825, uint32_t(1)); }); }), get(P14_60074, NM(205), SITE(89146)), Value(1.0)}; invoke(t132822, NM(213), SITE(89147), t132823, uint32_t(3)); }); });
(void)({ const Value t132826 = P14_60074; ({ const Value t132827[] = {listed({listed({Value((a2_60076 - 1.0)), Value(4.0)}), listed({Value((a2_60076 + 8.4)), Value(5.2)}), listed({Value((a2_60076 + 17.8)), Value(4.0)}), listed({Value((a2_60076 + 17.8)), Value(3.6)}), listed({Value((a2_60076 - 1.0)), Value(3.6)})}), ({ const Value t132828 = P14_60074; ({ const Value t132829[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t132828, NM(217), SITE(89148), t132829, uint32_t(1)); }); })}; invoke(t132826, NM(211), SITE(89149), t132827, uint32_t(2)); }); });
{ double q2_60078 = 0.0;
for (; (q2_60078 < 3.0); (q2_60078 = (q2_60078 + 1.0))) {
{
double b_60079 = ((a2_60076 + 0.6) + (q2_60078 * 5.7)); double h4_60080 = (0.9 + (0.3 * num(({ const Value t132831[] = {get(i_60071, NM(86), SITE(89150)), Value(e_60075), Value(q2_60078)}; call(G.hash_29, undefined, t132831, uint32_t(3)); }))));
(void)({ const Value t132832 = P14_60074; ({ const Value t132833[] = {listed({listed({Value(b_60079), Value(0.1)}), listed({Value((b_60079 - 0.2)), Value(h4_60080)}), listed({Value((b_60079 + 3.4)), Value(h4_60080)}), listed({Value((b_60079 + 4.8)), Value(0.8)}), listed({Value((b_60079 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t132832, NM(211), SITE(89151), t132833, uint32_t(2)); }); });
(void)({ const Value t132834 = P14_60074; ({ const Value t132835[] = {listed({listed({Value((b_60079 + 0.9)), Value(h4_60080)}), listed({Value((b_60079 + 1.3)), Value((h4_60080 + 0.8))}), listed({Value((b_60079 + 2.8)), Value((h4_60080 + 0.7))}), listed({Value((b_60079 + 3.4)), Value(h4_60080)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t132834, NM(211), SITE(89152), t132835, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t132836 = P14_60074; ({ const Value t132837[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t132836, NM(212), SITE(89153), t132837, uint32_t(5)); }); });
(void)({ const Value t132838 = P14_60074; ({ const Value t132839[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t132838, NM(212), SITE(89154), t132839, uint32_t(5)); }); });
(void)({ const Value t132840 = P14_60074; ({ const Value t132841[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_60071, NM(86), SITE(89155)), made(SHAPE(428), {Value(0.9)})}; invoke(t132840, NM(222), SITE(89156), t132841, uint32_t(10)); }); });
(void)({ const Value t132842 = P14_60074; ({ const Value t132843[] = {TX(7295), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t132842, NM(60), SITE(89157), t132843, uint32_t(5)); }); });
{ double e_60081 = 0.0;
for (; (e_60081 < 6.0); (e_60081 = (e_60081 + 1.0))) {
(void)({ const Value t132845 = P14_60074; ({ const Value t132846[] = {Value((17.0 + (e_60081 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t132845, NM(225), SITE(89158), t132846, uint32_t(4)); }); });
} }
for (Walk t132847(listed({Value(36.0), Value(41.0)})); t132847.next();) { Value a2_60082 = t132847.now();
(void)({ const Value t132848 = P14_60074; ({ const Value t132849[] = {listed({listed({listed({a2_60082, Value(0.0)}), listed({a2_60082, Value(11.0)})}), listed({listed({a2_60082, Value(2.0)}), listed({add(a2_60082, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t132848, NM(213), SITE(89159), t132849, uint32_t(3)); }); });
}
(void)({ const Value t132850 = P14_60074; ({ const Value t132851[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t132850, NM(211), SITE(89160), t132851, uint32_t(2)); }); });
(void)({ const Value t132852 = P14_60074; ({ const Value t132853[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t132852, NM(211), SITE(89161), t132853, uint32_t(2)); }); });
(void)({ const Value t132854[] = {K_60070, P14_60074, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror_286, undefined, t132854, uint32_t(5)); });
(void)({ const double t132855 = 1.0; set(get(K_60070, NM(110), SITE(89162)), NM(163), Value(t132855), SITE(89163)); t132855; });
return undefined;
}
// sheepwagon 63206
Value w9724(const Call& c) { Globals& G = *now_; (void)c;     Value K_60156 = c[0]; Value i_60157 = c[1]; Value T4_60158 = c[2]; 
Value P14_60159 = ({ const Value t133094[] = {K_60156, T4_60158}; call(G.kit3_1879, undefined, t133094, uint32_t(2)); });
(void)({ const Value t133095 = P14_60159; ({ const Value t133096[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t133095, NM(212), SITE(89320), t133096, uint32_t(5)); }); });
(void)({ const Value t133097 = P14_60159; ({ const Value t133098[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t133097, NM(211), SITE(89321), t133098, uint32_t(2)); }); });
(void)({ const Value t133099 = P14_60159; ({ const Value t133100[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t133099, NM(213), SITE(89322), t133100, uint32_t(3)); }); });
(void)({ const Value t133101 = P14_60159; ({ const Value t133102[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_60157, NM(86), SITE(89323)), made(SHAPE(423), {Value(1.0)})}; invoke(t133101, NM(222), SITE(89324), t133102, uint32_t(10)); }); });
for (Walk t133103(listed({Value((-1.6)), Value(1.6)})); t133103.next();) { Value a2_60160 = t133103.now();
{
(void)({ const Value t133104 = P14_60159; ({ const Value t133105[] = {a2_60160, Value(0.6), Value(0.6), null}; invoke(t133104, NM(215), SITE(89325), t133105, uint32_t(4)); }); });
(void)({ const Value t133106 = P14_60159; ({ const Value t133107[] = {({ const Value t133108 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t133109[] = {Value(function(w9725, "", 1, {a2_60160}, 2))}; invoke(t133108, NM(41), SITE(89326), t133109, uint32_t(1)); }); }), get(P14_60159, NM(205), SITE(89327)), Value(0.9)}; invoke(t133106, NM(213), SITE(89328), t133107, uint32_t(3)); }); });
}
}
(void)({ const Value t133110 = P14_60159; ({ const Value t133111[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P14_60159, NM(205), SITE(89329))}; invoke(t133110, NM(212), SITE(89330), t133111, uint32_t(5)); }); });
if (less(get(get(K_60156, NM(102), SITE(89331)), NM(84), SITE(89332)), Value(14.0), 0)) {
(void)({ const Value t133112 = P14_60159; ({ const Value t133113[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t133112, NM(228), SITE(89333), t133113, uint32_t(7)); }); });
}
(void)({ const Value t133114 = K_60156; ({ const Value t133115[] = {({ Obj* t133116 = object(4); copyInto(t133116, i_60157); t133116->put(NM(64), add(get(i_60157, NM(64), SITE(89334)), Value(22.0))); t133116->put(NM(92), get(i_60157, NM(86), SITE(89335))); t133116->put(NM(108), get(T4_60158, NM(108), SITE(89336))); Value{t133116}; }), TX(1225), made(SHAPE(1174), {Value(14.0), Value(22.0)})}; invoke(t133114, NM(1429), SITE(89337), t133115, uint32_t(3)); }); });
if (truthy(({ const Value t133117[] = {K_60156}; call(G.day6_1880, undefined, t133117, uint32_t(1)); }))) {
{
(void)({ const Value t133118 = K_60156; ({ const Value t133119[] = {Value((num(get(i_60157, NM(64), SITE(89338))) - 5.0)), get(i_60157, NM(88), SITE(89339)), ({ Obj* t133120 = object(4); copyInto(t133120, ({ const Value t133121 = K_60156; ({ const Value t133122[] = {get(i_60157, NM(86), SITE(89340))}; invoke(t133121, NM(330), SITE(89341), t133122, uint32_t(1)); }); })); t133120->put(NM(10), TX(924)); t133120->put(NM(125), Value(2.0)); t133120->put(NM(96), Value(1.0)); Value{t133120}; })}; invoke(t133118, NM(107), SITE(89342), t133119, uint32_t(3)); }); });
(void)({ const Value t133123 = K_60156; ({ const Value t133124[] = {TX(502), Value((num(get(i_60157, NM(64), SITE(89343))) - 3.6)), get(i_60157, NM(88), SITE(89344)), made(SHAPE(1553), {Value(1.0), TX(7297), Value((num(get(K_60156, NM(105), SITE(89345))) * 5.0))})}; invoke(t133123, NM(926), SITE(89346), t133124, uint32_t(4)); }); });
}
}
return undefined;
}
// function 63725
Value w9774(const Call& c) { (void)c;   const double a2_60485 = num(c.fn->held_()[0]); const Value h4_60487 = c.fn->held_()[1]; const double w_60486 = num(c.fn->held_()[2]);  Value __60488 = c[0]; Value k_60489 = c[1]; 
return listed({listed({Value(a2_60485), Value(((num(k_60489) * num(h4_60487)) / 6.0))}), listed({Value((a2_60485 + w_60486)), Value(((num(k_60489) * num(h4_60487)) / 6.0))})});
}
// oldtower 65521
Value w9975(const Call& c) { Globals& G = *now_; (void)c;     Value K_61645 = c[0]; Value i_61646 = c[1]; Value T4_61647 = c[2]; 
Value P14_61648 = ({ const Value t136973[] = {K_61645, T4_61647}; call(G.kit4_1921, undefined, t136973, uint32_t(2)); }); double H6_61649 = 92.0; Value d_61650 = get(get(K_61645, NM(154), SITE(91708)), NM(189), SITE(91709)); Value C4_61651 = ({ Value t136975 = G.NEON2_1727; element(t136975, ({ Value t136974 = G.COLS2_1760; element(t136974, Jmod(num(get(i_61646, NM(86), SITE(91710))), 6.0)); })); });
(void)({ const Value t136976 = P14_61648; ({ const Value t136977[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H6_61649 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t136976, NM(212), SITE(91711), t136977, uint32_t(5)); }); });
(void)({ const Value t136978 = P14_61648; ({ const Value t136979[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_61646, NM(86), SITE(91712))}; invoke(t136978, NM(222), SITE(91713), t136979, uint32_t(9)); }); });
(void)({ const Value t136980 = P14_61648; ({ const Value t136981[] = {Value((-16.0)), Value((H6_61649 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t136980, NM(212), SITE(91714), t136981, uint32_t(5)); }); });
(void)({ const Value t136982[] = {K_61645, P14_61648, ({ Value t136983 = listed({TX(7414), TX(7415), TX(7416)}); element(t136983, Jmod(num(get(i_61646, NM(86), SITE(91715))), 3.0)); }), Value(0.0), Value((H6_61649 + 1.4)), Value(5.2), C4_61651}; call(G.word_1928, undefined, t136982, uint32_t(7)); });
(void)({ const Value t136984[] = {K_61645, P14_61648, listed({listed({listed({Value((-16.0)), Value((H6_61649 + 8.0))}), listed({Value(16.0), Value((H6_61649 + 8.0))})}), listed({listed({Value((-16.0)), Value((H6_61649 - 1.0))}), listed({Value(16.0), Value((H6_61649 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H6_61649 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H6_61649 - 1.0))})})}), C4_61651, Value(1.8)}; call(G.tube3_1732, undefined, t136984, uint32_t(5)); });
(void)({ const Value t136985[] = {K_61645, P14_61648, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H6_61649)}), listed({Value(15.0), Value(H6_61649)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_1926, undefined, t136985, uint32_t(5)); });
(void)({ const Value t136986 = P14_61648; ({ const Value t136987[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t136986, NM(212), SITE(91716), t136987, uint32_t(5)); }); });
{ double e_61652 = 0.0;
for (; (e_61652 < 4.0); (e_61652 = (e_61652 + 1.0))) {
(void)({ const Value t136989[] = {K_61645, P14_61648, Value((-39.0)), Value((1.6 + (e_61652 * 1.7))), Value(39.0), Value((1.6 + (e_61652 * 1.7))), Value(34.0), (truthy(double(i32(e_61652) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_1927, undefined, t136989, uint32_t(9)); });
} }
(void)({ const Value t136990 = P14_61648; ({ const Value t136991[] = {Value(0.0), Value((H6_61649 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t136990, NM(225), SITE(91717), t136991, uint32_t(5)); }); });
if (less(d_61650, Value(0.02), 1)) {
(void)({ const Value t136992 = P14_61648; ({ const Value t136993[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM3_275, Value(0.3)}; invoke(t136992, NM(227), SITE(91718), t136993, uint32_t(5)); }); });
}
return undefined;
}
// h4 65657
Value f9988(double q2_61749, Value i_61725, Box* e_61745, Value z_61731) { Globals& G = *now_; 
return ({ const Value t137259[] = {get(i_61725, NM(86), SITE(91876)), e_61745->v, add(add(Value(q2_61749), z_61731), Value(40.0))}; call(G.hash_29, undefined, t137259, uint32_t(3)); });
}
// h4 66422
Value f10028(double n4_61905, Value s2_61890) { Globals& G = *now_; 
return ({ const Value t137506[] = {s2_61890, Value(n4_61905)}; call(G.hash_29, undefined, t137506, uint32_t(2)); });
}
// maize 66594
Value w10071(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137696[] = {Value(5.0), G.maize_1970}; call(G.set5_1954, undefined, t137696, uint32_t(2)); });
}
// jackal 67021
Value w10131(const Call& c) { Globals& G = *now_; (void)c;     Value K_62318 = c[0]; Value q2_62319 = c[1]; Value T4_62320 = c[2]; 
(void)f2529(K_62318, q2_62319, T4_62320, TX(7467), ({ const Value t138054[] = {T4_62320, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_1999, undefined, t138054, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// hipponight 67081
Value w10147(const Call& c) { Globals& G = *now_; (void)c;     Value K_62380 = c[0]; Value q2_62381 = c[1]; Value T4_62382 = c[2]; 
(void)({ Value t138164 = ({ const Value t138163[] = {T4_62382, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1999, undefined, t138163, uint32_t(4)); }); f2527(K_62380, q2_62381, T4_62382, TX(7477), t138164, 14.0, made(SHAPE(1642), {Value(1.2)})); });
return undefined;
}
// P26 69422
Value w10397(const Call& c) { (void)c;     Value t_63553 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(348)))), TX(24)) ? t_63553 : ({ const Value t141858[] = {t_63553}; construct(global(NM(348), SITE(94710)), t141858, uint32_t(1)); }));
}
// pane3 69428
Value w10401(const Call& c) { Globals& G = *now_; (void)c;     Value K_63557 = c[0]; Value h4_63558 = c[1]; Value t141866 = c[2]; if (t141866.undef()) t141866 = G.WARM11_2069; Value col_63559 = t141866; 
return ({ const Value t141867 = K_63557; ({ const Value t141868[] = {({ const Value t141869 = K_63557; ({ const Value t141870[] = {({ const Value t141871 = K_63557; ({ const Value t141872[] = {({ const Value t141873 = get(K_63557, NM(154), SITE(94721)); ({ const Value t141874[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t141873, NM(237), SITE(94722), t141874, uint32_t(1)); }); }), get(get(K_63557, NM(154), SITE(94723)), NM(63), SITE(94724)), Value(0.3)}; invoke(t141871, NM(199), SITE(94725), t141872, uint32_t(3)); }); }), col_63559, Value((0.92 * num(({ const Value t141875 = get(K_63557, NM(154), SITE(94726)); ({ const Value t141876[] = {h4_63558, Value(Jmod((num(h4_63558) * 7.31), 1.0))}; invoke(t141875, NM(239), SITE(94727), t141876, uint32_t(2)); }); }))))}; invoke(t141869, NM(199), SITE(94728), t141870, uint32_t(3)); }); })}; invoke(t141867, NM(198), SITE(94729), t141868, uint32_t(1)); }); });
}
// function 72794
Value w10595(const Call& c) { (void)c;   const Value r_65013 = c.fn->held_()[0]; const double W8_65016 = num(c.fn->held_()[1]); const double H6_65017 = num(c.fn->held_()[2]);  Value __65032 = c[0]; Value e_65033 = c[1]; 
double a2_65034 = (((num(({ const Value t145876[] = {add(Value(60.0), e_65033)}; call(r_65013, undefined, t145876, uint32_t(1)); })) - 0.5) * 1.8) * W8_65016); double b_65035 = (H6_65017 * (0.2 + (0.6 * num(({ const Value t145877[] = {add(Value(75.0), e_65033)}; call(r_65013, undefined, t145877, uint32_t(1)); })))));
return listed({listed({Value(a2_65034), Value(b_65035)}), listed({Value((a2_65034 + 0.3)), Value(((b_65035 - 2.0) - (2.0 * num(({ const Value t145878[] = {add(Value(90.0), e_65033)}; call(r_65013, undefined, t145878, uint32_t(1)); })))))})});
}
// gable 73030
Value f10618(double a2_65210, double w_65211, double y_65212, double h4_65213, Value P14_65203, Value wall4_65205, double k_65202, Value beam2_65206, Value T4_65200, Value roof4_65207, Value K_65198, Value r_65201) { Globals& G = *now_; 
(void)({ const Value t146478 = P14_65203; ({ const Value t146479[] = {listed({listed({Value((a2_65210 - w_65211)), Value(y_65212)}), listed({Value((a2_65210 - w_65211)), Value((y_65212 + 3.2))}), listed({Value(a2_65210), Value(((y_65212 + 3.2) + h4_65213))}), listed({Value((a2_65210 + w_65211)), Value((y_65212 + 3.2))}), listed({Value((a2_65210 + w_65211)), Value(y_65212)})}), wall4_65205}; invoke(t146478, NM(211), SITE(97626), t146479, uint32_t(2)); }); });
if (!(k_65202 == 1.0)) {
(void)({ const Value t146480 = P14_65203; ({ const Value t146481[] = {listed({listed({listed({Value((a2_65210 - w_65211)), Value((y_65212 + 3.2))}), listed({Value((a2_65210 + w_65211)), Value((y_65212 + 3.2))})}), listed({listed({Value((a2_65210 - (w_65211 * 0.5))), Value(y_65212)}), listed({Value((a2_65210 - (w_65211 * 0.5))), Value(((y_65212 + 3.2) + (h4_65213 * 0.5)))})}), listed({listed({Value((a2_65210 + (w_65211 * 0.5))), Value(y_65212)}), listed({Value((a2_65210 + (w_65211 * 0.5))), Value(((y_65212 + 3.2) + (h4_65213 * 0.5)))})}), listed({listed({Value(a2_65210), Value((y_65212 + 3.2))}), listed({Value(a2_65210), Value(((y_65212 + 3.2) + h4_65213))})}), listed({listed({Value((a2_65210 - w_65211)), Value((y_65212 + 1.0))}), listed({Value((a2_65210 - (w_65211 * 0.5))), Value((y_65212 + 3.2))})}), listed({listed({Value((a2_65210 + w_65211)), Value((y_65212 + 1.0))}), listed({Value((a2_65210 + (w_65211 * 0.5))), Value((y_65212 + 3.2))})})}), beam2_65206, Value(Jmax(1.0, (0.18 * num(get(T4_65200, NM(200), SITE(97627))))))}; invoke(t146480, NM(213), SITE(97628), t146481, uint32_t(3)); }); });
}
(void)({ const Value t146482 = P14_65203; ({ const Value t146483[] = {listed({listed({listed({Value(((a2_65210 - w_65211) - 0.7)), Value((y_65212 + 2.6))}), listed({Value(a2_65210), Value(((y_65212 + 3.4) + h4_65213))}), listed({Value(((a2_65210 + w_65211) + 0.7)), Value((y_65212 + 2.6))})})}), roof4_65207, Value(Jmax(1.6, (0.5 * num(get(T4_65200, NM(200), SITE(97629))))))}; invoke(t146482, NM(213), SITE(97630), t146483, uint32_t(3)); }); });
(void)({ const Value t146484 = P14_65203; ({ const Value t146485[] = {Value((a2_65210 - 0.8)), Value((y_65212 + 0.8)), Value(1.6), Value(1.6), ({ const Value t146486[] = {K_65198, ({ const Value t146487[] = {Value(double(i32((30.0 + a2_65210)) | i32(0.0)))}; call(r_65201, undefined, t146487, uint32_t(1)); })}; call(G.pane3_2077, undefined, t146486, uint32_t(2)); })}; invoke(t146484, NM(212), SITE(97631), t146485, uint32_t(5)); }); });
return undefined;
}
// brickshrines 73143
Value w10628(const Call& c) { Globals& G = *now_; (void)c;     Value K_65288 = c[0]; Value i_65289 = c[1]; Value T4_65290 = c[2]; 
const Value t146697 = T4_65290; needObject(t146697); Value r_65291 = get(t146697, NM(108), SITE(97764)); Value P14_65292 = ({ const Value t146698[] = {K_65288, T4_65290, Value((less(({ const Value t146699[] = {Value(1.0)}; call(r_65291, undefined, t146699, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2148, undefined, t146698, uint32_t(4)); }); double n3_65293 = (3.0 + double(i32((num(({ const Value t146700[] = {Value(2.0)}; call(r_65291, undefined, t146700, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_65294 = (n3_65293 - 1.0);
for (; (e_65294 >= 0.0); (e_65294 = (e_65294 - 1.0))) {
(void)({ double t146709 = ({ double t146703 = ((e_65294 - ((n3_65293 - 1.0) / 2.0)) * 10.5); (t146703 + (2.0 * num(({ const Value t146702[] = {Value((3.0 + e_65294))}; call(r_65291, undefined, t146702, uint32_t(1)); })))); }); double t146710 = ((e_65294 == 1.0) ? (13.0 + (4.0 * num(({ const Value t146704[] = {Value(10.0)}; call(r_65291, undefined, t146704, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t146705[] = {Value((11.0 + e_65294))}; call(r_65291, undefined, t146705, uint32_t(1)); }))))); Value t146711 = ((e_65294 == 1.0) ? Value((less(({ const Value t146706[] = {Value(12.0)}; call(r_65291, undefined, t146706, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t146708 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t146708, Jmod(num(({ double t146707 = e_65294; add(Value(t146707), get(i_65289, NM(86), SITE(97765))); })), 5.0)); })); Value t146712 = get(T4_65290, NM(206), SITE(97766)); f2698(K_65288, P14_65292, t146709, Value(t146710), t146711, t146712, r_65291, (20.0 + (e_65294 * 3.0)), true); });
} }
if (((less(get(T4_65290, NM(200), SITE(97767)), Value(3.0), 1) && less(get(get(K_65288, NM(154), SITE(97768)), NM(189), SITE(97769)), Value(0.7), 0)) && less(({ const Value t146713[] = {Value(5.0)}; call(r_65291, undefined, t146713, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_65295 = ({ Value t146714 = get(i_65289, NM(64), SITE(97770)); add(t146714, Value((num(get(P14_65292, NM(96), SITE(97771))) * 16.0))); });
(void)({ const Value t146715 = K_65288; ({ const Value t146716[] = {X_65295, Value((num(get(i_65289, NM(88), SITE(97772))) - 1.5)), ({ Obj* t146717 = object(3); copyInto(t146717, ({ const Value t146718 = K_65288; ({ const Value t146719[] = {get(i_65289, NM(86), SITE(97773))}; invoke(t146718, NM(330), SITE(97774), t146719, uint32_t(1)); }); })); t146717->put(NM(96), Value((-num(get(P14_65292, NM(96), SITE(97775)))))); t146717->put(NM(10), TX(614)); Value{t146717}; })}; invoke(t146715, NM(107), SITE(97776), t146716, uint32_t(3)); }); });
(void)({ const Value t146720[] = {K_65288, add(X_65295, Value(3.0)), Value((num(get(i_65289, NM(88), SITE(97777))) - 1.5)), Value(double(i32(num(get(i_65289, NM(86), SITE(97778)))) & i32(7.0)))}; call(G.scoot_2135, undefined, t146720, uint32_t(4)); });
}
}
return undefined;
}
// capefarm 74268
Value w10705(const Call& c) { Globals& G = *now_; (void)c;     Value K_65876 = c[0]; Value i_65877 = c[1]; Value T4_65878 = c[2]; 
const Value t148188 = T4_65878; needObject(t148188); Value r_65879 = get(t148188, NM(108), SITE(98664)); Value d_65880 = ({ const Value t148189[] = {T4_65878}; call(G.flip_2189, undefined, t148189, uint32_t(1)); }); double k_65881 = double(i32((num(({ const Value t148190[] = {Value(2.0)}; call(r_65879, undefined, t148190, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_65883 = ({ const Value t148191[] = {K_65876, T4_65878, d_65880}; call(G.P02_2186, undefined, t148191, uint32_t(3)); });
for (Walk t148192(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t148192.next();) { Value a2_65887 = t148192.now();
(void)({ Value t148195 = ({ Value t148193 = get(i_65877, NM(64), SITE(98665)); add(t148193, Value((num(d_65880) * num(a2_65887)))); }); Value t148196 = add(get(i_65877, NM(88), SITE(98666)), Value(2.0)); double t148197 = (11.0 + (3.0 * num(({ const Value t148194[] = {add(a2_65887, Value(60.0))}; call(r_65879, undefined, t148194, uint32_t(1)); })))); double t148198 = double(i32(num(add(get(i_65877, NM(86), SITE(98667)), a2_65887))) & i32(63.0)); f2526(K_65876, TX(7506), t148195, t148196, Value(t148197), Value(t148198), get(T4_65878, NM(206), SITE(98668)), undefined, undefined); });
}
(void)({ Value t148200 = get(T4_65878, NM(206), SITE(98669)); f2765(K_65876, P14_65883, t148200, r_65879, (19.0 + (4.0 * num(({ const Value t148199[] = {Value(3.0)}; call(r_65879, undefined, t148199, uint32_t(1)); })))), k_65881); });
Value Q_65884 = ({ const Value t148201[] = {K_65876, f10706(24.0, K_65876, i_65877, d_65880), add(get(T4_65878, NM(33), SITE(98670)), Value(1.0)), get(T4_65878, NM(200), SITE(98671)), get(T4_65878, NM(204), SITE(98672)), d_65880}; call(G.pen5_2078, undefined, t148201, uint32_t(6)); });
(void)({ Value t148202 = get(T4_65878, NM(206), SITE(98673)); f2765(K_65876, Q_65884, t148202, Value(function(w10707, "", 1, {r_65879}, 2)), 11.0, Jmod((k_65881 + 1.0), 3.0)); });
Value w_65885 = ({ const Value t148203 = T4_65878; ({ const Value t148204[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t148203, NM(206), SITE(98674), t148204, uint32_t(1)); }); });
(void)({ const Value t148205 = P14_65883; ({ const Value t148206[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_65885}; invoke(t148205, NM(212), SITE(98675), t148206, uint32_t(5)); }); });
(void)({ const Value t148207 = P14_65883; ({ const Value t148208[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_65885}; invoke(t148207, NM(212), SITE(98676), t148208, uint32_t(5)); }); });
(void)({ const Value t148209 = P14_65883; ({ const Value t148210[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_65885}; invoke(t148209, NM(461), SITE(98677), t148210, uint32_t(2)); }); });
(void)({ const Value t148211 = P14_65883; ({ const Value t148212[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t148213 = T4_65878; ({ const Value t148214[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t148213, NM(206), SITE(98678), t148214, uint32_t(1)); }); })}; invoke(t148211, NM(211), SITE(98679), t148212, uint32_t(2)); }); });
(void)({ const Value t148215 = P14_65883; ({ const Value t148216[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_65885, Value(Jmax(1.0, (0.3 * num(get(T4_65878, NM(200), SITE(98680))))))}; invoke(t148215, NM(213), SITE(98681), t148216, uint32_t(3)); }); });
if (less(get(get(K_65876, NM(154), SITE(98682)), NM(189), SITE(98683)), Value(0.01), 1)) {
(void)({ const Value t148217[] = {K_65876, P14_65883, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM13_2182, Value(1.0), Value(2.6)}; call(G.lampRow_2128, undefined, t148217, uint32_t(6)); });
}
return undefined;
}
// woolstore 74922
Value w10769(const Call& c) { Globals& G = *now_; (void)c;     Value K_66353 = c[0]; Value i_66354 = c[1]; Value T4_66355 = c[2]; 
Value P14_66356 = ({ const Value t149789[] = {K_66353, T4_66355, ({ const Value t149790[] = {T4_66355}; call(G.flip_2189, undefined, t149790, uint32_t(1)); })}; call(G.P02_2186, undefined, t149789, uint32_t(3)); }); const Value t149791 = T4_66355; needObject(t149791); Value r_66357 = get(t149791, NM(108), SITE(99588));
(void)({ const Value t149792 = P14_66356; ({ const Value t149793[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t149794 = T4_66355; ({ const Value t149795[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t149794, NM(206), SITE(99589), t149795, uint32_t(1)); }); })}; invoke(t149792, NM(212), SITE(99590), t149793, uint32_t(5)); }); });
(void)({ const Value t149796 = P14_66356; ({ const Value t149797[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t149798 = T4_66355; ({ const Value t149799[] = {({ Value t149801 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t149801, double(i32((num(({ const Value t149800[] = {Value(1.0)}; call(r_66357, undefined, t149800, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t149798, NM(206), SITE(99591), t149799, uint32_t(1)); }); })}; invoke(t149796, NM(211), SITE(99592), t149797, uint32_t(2)); }); });
(void)({ const Value t149802 = P14_66356; ({ const Value t149803[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t149804[] = {K_66353, Value(0.5)}; call(G.shade6_2188, undefined, t149804, uint32_t(2)); })}; invoke(t149802, NM(212), SITE(99593), t149803, uint32_t(5)); }); });
(void)({ const Value t149805 = P14_66356; ({ const Value t149806[] = {TX(7630), Value(0.0), Value(4.4), Value(1.1), ({ const Value t149807 = K_66353; ({ const Value t149808[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t149807, NM(198), SITE(99594), t149808, uint32_t(2)); }); })}; invoke(t149805, NM(60), SITE(99595), t149806, uint32_t(5)); }); });
(void)({ const Value t149809 = P14_66356; ({ const Value t149810[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t149811[] = {K_66353, Value(0.3)}; call(G.pane3_2077, undefined, t149811, uint32_t(2)); })}; invoke(t149809, NM(212), SITE(99596), t149810, uint32_t(5)); }); });
(void)({ const Value t149812 = P14_66356; ({ const Value t149813[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t149814[] = {K_66353, Value(0.6)}; call(G.pane3_2077, undefined, t149814, uint32_t(2)); })}; invoke(t149812, NM(212), SITE(99597), t149813, uint32_t(5)); }); });
{ double e_66358 = 0.0;
for (; (e_66358 < 7.0); (e_66358 = (e_66358 + 1.0))) {
(void)({ const Value t149816 = P14_66356; ({ const Value t149817[] = {listed({listed({Value(((-15.0) + (Jmod(e_66358, 4.0) * 1.4))), Value((double(i32(e_66358) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_66358, 4.0) * 1.4))), Value((1.0 + double(i32(e_66358) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_66358, 4.0) * 1.4))), Value((1.0 + double(i32(e_66358) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_66358, 4.0) * 1.4))), Value((1.0 + double(i32(e_66358) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_66358, 4.0) * 1.4))), Value((double(i32(e_66358) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t149818 = T4_66355; ({ const Value t149819[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t149818, NM(206), SITE(99598), t149819, uint32_t(1)); }); })}; invoke(t149816, NM(461), SITE(99599), t149817, uint32_t(2)); }); });
} }
(void)({ const Value t149820 = P14_66356; ({ const Value t149821[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t149822 = T4_66355; ({ const Value t149823[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t149822, NM(206), SITE(99600), t149823, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_66355, NM(200), SITE(99601))))))}; invoke(t149820, NM(213), SITE(99602), t149821, uint32_t(3)); }); });
(void)({ const Value t149824[] = {K_66353, ({ const Value t149825[] = {K_66353, get(i_66354, NM(86), SITE(99603))}; call(G.day10_1981, undefined, t149825, uint32_t(2)); }), Value(function(w10770, "", 0, {K_66353, i_66354, P14_66356}, 2))}; call(G.show_1983, undefined, t149824, uint32_t(3)); });
return undefined;
}
// clothes 76688
Value w10896(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66820 = c[0]; 
const Value t150800 = S37_66820; needObject(t150800); Value P14_66821 = get(t150800, NM(614), SITE(100198));
(void)({ const Value t150801 = P14_66821; ({ const Value t150802[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t150803 = S37_66820; ({ const Value t150804[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t150803, NM(206), SITE(100199), t150804, uint32_t(1)); }); }), get(S37_66820, NM(792), SITE(100200))}; invoke(t150801, NM(213), SITE(100201), t150802, uint32_t(3)); }); });
(void)({ const Value t150805 = S37_66820; ({ const Value t150806[] = {Value(function(w10897, "", 0, {S37_66820}, 2))}; invoke(t150805, NM(1015), SITE(100202), t150806, uint32_t(1)); }); });
(void)({ const Value t150807[] = {S37_66820, Value(2.6)}; call(G.seller2_2254, undefined, t150807, uint32_t(2)); });
(void)({ const Value t150808[] = {S37_66820, listed({Value((-0.8))})}; call(G.buyers2_2255, undefined, t150808, uint32_t(2)); });
(void)({ const Value t150809 = S37_66820; ({ const Value t150810[] = {Value(0.0), Value(2.25)}; invoke(t150809, NM(1526), SITE(100203), t150810, uint32_t(2)); }); });
return undefined;
}
// function 76858
Value w10921(const Call& c) { (void)c;     const Value t151005 = listOf(c[0]); Value k_66899 = element(t151005, 0.0); Value f3_66900 = element(t151005, 1.0); 
return listed({k_66899, Value(function(w10922, "", 1, {f3_66900}, 2))});
}
// fair 77027
Value w10946(const Call& c) { Globals& G = *now_; (void)c;     Value e_67012 = c[0]; 
return ({ const Value t151327 = ({ const Value t151326[] = {e_67012}; call(G.day12_2279, undefined, t151326, uint32_t(1)); }); !truthy(t151327) ? t151327 : Value(less(get(get(e_67012, NM(102), SITE(100491)), NM(83), SITE(100492)), Value(0.15), 0)); });
}
// function 77389
Value w10972(const Call& c) { (void)c;     Value q2_67099 = c[0]; 
return Value(!equal(element(q2_67099, 0.0), TX(836)));
}
// function 78766
Value w11058(const Call& c) { (void)c;     Value x_67562 = c[0]; 
return listed({listed({x_67562, Value(5.4)}), listed({x_67562, Value(9.0)})});
}
// pondfountain 79912
Value w11172(const Call& c) { Globals& G = *now_; (void)c;     Value K_68393 = c[0]; Value q2_68394 = c[1]; Value T4_68395 = c[2]; 
Value P14_68396 = ({ const Value t155187[] = {K_68393, T4_68395}; call(G.small5_2316, undefined, t155187, uint32_t(2)); }); const Value t155188 = K_68393; needObject(t155188); Value c2_68397 = get(t155188, NM(110), SITE(102850)); Value css11_68398 = get(t155188, NM(198), SITE(102851)); Value L2_68399 = get(t155188, NM(154), SITE(102852)); Value time_68400 = get(t155188, NM(105), SITE(102853));
(void)({ const Value t155189 = c2_68397; invoke(t155189, NM(141), SITE(102854), nullptr, uint32_t(0)); });
(void)({ const Value t155190 = c2_68397; ({ const Value t155191[] = {get(T4_68395, NM(0), SITE(102855)), get(T4_68395, NM(33), SITE(102856)), Value((13.0 * num(get(T4_68395, NM(200), SITE(102857))))), Value((1.5 * num(get(T4_68395, NM(200), SITE(102858))))), Value(0.0), Value(0.0), Value(G.TAU41_2303)}; invoke(t155190, NM(142), SITE(102859), t155191, uint32_t(7)); }); });
(void)({ const Value t155195 = ({ const Value t155192[] = {({ const Value t155193 = K_68393; ({ const Value t155194[] = {get(L2_68399, NM(246), SITE(102860)), get(L2_68399, NM(38), SITE(102861)), Value(0.3)}; invoke(t155193, NM(199), SITE(102862), t155194, uint32_t(3)); }); })}; call(css11_68398, undefined, t155192, uint32_t(1)); }); set(c2_68397, NM(49), t155195, SITE(102863)); t155195; });
(void)({ const Value t155196 = c2_68397; invoke(t155196, NM(143), SITE(102864), nullptr, uint32_t(0)); });
(void)({ const Value t155198 = ({ const Value t155197[] = {get(K_68393, NM(204), SITE(102865)), Value(0.4)}; call(css11_68398, undefined, t155197, uint32_t(2)); }); set(c2_68397, NM(140), t155198, SITE(102866)); t155198; });
(void)({ const Value t155199 = c2_68397; invoke(t155199, NM(145), SITE(102867), nullptr, uint32_t(0)); });
double h4_68401 = (3.4 + (0.3 * std::sin((num(time_68400) * 1.3))));
(void)({ const Value t155200 = P14_68396; ({ const Value t155201[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_68401 * 1.2)), Value(0.0), Value(h4_68401)}), listed({Value(1.6), Value((h4_68401 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_68401 * 0.5)), Value(0.0), Value((h4_68401 * 0.7))}), listed({Value((-0.9)), Value((h4_68401 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t155202[] = {({ const Value t155203 = K_68393; ({ const Value t155204[] = {get(L2_68399, NM(246), SITE(102868)), G.WHITE15_2304, Value(((0.4 * num(get(L2_68399, NM(231), SITE(102869)))) + 0.1))}; invoke(t155203, NM(199), SITE(102870), t155204, uint32_t(3)); }); }), Value(0.55)}; call(css11_68398, undefined, t155202, uint32_t(2)); }), Value(false)}; invoke(t155200, NM(461), SITE(102871), t155201, uint32_t(3)); }); });
return undefined;
}
// swamp 80399
Value w11207(const Call& c) { Globals& G = *now_; (void)c;     Value X_68562 = c[0]; Value z_68563 = c[1]; Value base9_68564 = c[2]; Value k_68565 = c[3]; Value sd_68566 = c[4]; 
double up6_68567 = Jmax(0.0, (num(base9_68564) - 5.5)); Value q2_68568 = ({ const Value t155567[] = {sd_68566, add(Value(1440.0), k_68565), Value((num(X_68562) / ((num(z_68563) * 0.3) + 60.0)))}; call(G.noise_30, undefined, t155567, uint32_t(3)); });
return Value((less(z_68563, Value(57.0), 0) ? ((G.SWAMP_2400 + up6_68567) + 0.65) : ((less(z_68563, Value(70.0), 0) && less(({ const Value t155571[] = {sd_68566, X_68562}; call(G.slough_2404, undefined, t155571, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_2400 + up6_68567) - 0.5) : ({ double t155570 = (({ double t155569 = G.SWAMP_2400; (t155569 + (up6_68567 * num(({ const Value t155568[] = {z_68563, Value(700.0), Value(90.0)}; call(G.ease_28, undefined, t155568, uint32_t(3)); })))); }) + 0.74); (t155570 + (0.4 * num(q2_68568))); }))));
}
// function 80953
Value w11218(const Call& c) { (void)c;   const Value a2_68609 = c.fn->held_()[0]; const Value b_68610 = c.fn->held_()[1]; const Value n3_68611 = c.fn->held_()[2]; const Value y02_68612 = c.fn->held_()[3]; const Value y12_68613 = c.fn->held_()[4];  Value __68614 = c[0]; Value e_68615 = c[1]; 
return listed({listed({add(a2_68609, Value((((num(b_68610) - num(a2_68609)) * num(e_68615)) / num(n3_68611)))), y02_68612}), listed({add(a2_68609, Value((((num(b_68610) - num(a2_68609)) * num(e_68615)) / num(n3_68611)))), y12_68613})});
}
// r 82601
Value w11381(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_69726 = c.fn->held_()[0];  Value n3_69731 = c[0]; 
return ({ const Value t159170[] = {seed2_69726, n3_69731}; call(G.hash_29, undefined, t159170, uint32_t(2)); });
}
// function 82831
Value w11411(const Call& c) { (void)c;     Value e_69845 = c[0]; 
return Value((less(get(e_69845, NM(308), SITE(105160)), Value(90.0), 1) && less(get(e_69845, NM(308), SITE(105161)), Value(300.0), 0)));
}
// species 82924
Value w11416(const Call& c) { (void)c;     Value r_69849 = c[0]; 
return (less(r_69849, Value(0.6), 0) ? listed({TX(2032), Value(8.0), Value(13.0)}) : (less(r_69849, Value(0.85), 0) ? listed({TX(2033), Value(11.0), Value(16.0)}) : listed({TX(2043), Value(6.0), Value(9.0)})));
}
// species 83588
Value w11456(const Call& c) { (void)c;     Value r_69889 = c[0]; 
return (less(r_69889, Value(0.4), 0) ? listed({TX(2043), Value(5.0), Value(10.0)}) : (less(r_69889, Value(0.64), 0) ? listed({TX(7920), Value(8.0), Value(15.0)}) : (less(r_69889, Value(0.84), 0) ? listed({TX(7918), Value(3.0), Value(5.0)}) : listed({TX(7916), Value(1.0), Value(2.0)}))));
}
// roofOver 84070
Value w11497(const Call& c) { Globals& G = *now_; (void)c;     Value w_70021 = c[0]; Value s2_70022 = c[1]; 
Value c2_70023 = ({ const Value t159653[] = {w_70021, s2_70022}; call(G.chapter_2500, undefined, t159653, uint32_t(2)); }); Value q2_70024 = ({ const Value t159654 = get(c2_70023, NM(1271), SITE(105388)); truthy(t159654) ? t159654 : get(c2_70023, NM(823), SITE(105389)); });
if (!truthy(q2_70024)) {
return TX(26);
}
Value l_70025 = get(q2_70024, NM(2864), SITE(105390));
return ((less(s2_70022, element(get(element(l_70025, 0.0), NM(1564), SITE(105392)), 0.0), 1) && less(s2_70022, ({ const Value t159657 = get(({ const Value t159655 = l_70025; ({ const Value t159656[] = {Value((-1.0))}; invoke(t159655, NM(6), SITE(105393), t159656, uint32_t(1)); }); }), NM(1564), SITE(105394)); ({ const Value t159658[] = {Value((-1.0))}; invoke(t159657, NM(6), SITE(105395), t159658, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_70023, NM(1271), SITE(105391))) ? TX(1743) : TX(1400)) : TX(26));
}
// text 84261
Value w11523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_70164 = c[0]; Value x_70165 = c[1]; Value y_70166 = c[2]; Value h4_70167 = c[3]; Value v_70168 = c[4]; Value t159887 = c[5]; if (t159887.undef()) t159887 = Value(700.0); Value w_70169 = t159887; Value t159888 = c[6]; if (t159888.undef()) t159888 = TX(34); Value al_70170 = t159888; 
const Value t159889 = self; needObject(t159889); Value c2_70171 = get(t159889, NM(110), SITE(105534));
(void)({ const Value t159890 = c2_70171; invoke(t159890, NM(54), SITE(105535), nullptr, uint32_t(0)); });
(void)({ const Value t159891 = c2_70171; ({ const Value t159892[] = {x_70165, y_70166}; invoke(t159891, NM(165), SITE(105536), t159892, uint32_t(2)); }); });
(void)({ const Value t159893 = c2_70171; ({ const Value t159894[] = {Value(1.0), Value((-1.0))}; invoke(t159893, NM(137), SITE(105537), t159894, uint32_t(2)); }); });
(void)({ const Value t159895 = glue({w_70169, TX(190), h4_70167, TX(4690)}); set(c2_70171, NM(48), t159895, SITE(105538)); t159895; });
(void)({ const Value t159896 = al_70170; set(c2_70171, NM(52), t159896, SITE(105539)); t159896; });
if (truthy(get(self, NM(97), SITE(105540)))) {
{
(void)({ const Value t159898 = ({ const Value t159897[] = {v_70168, Value(0.8)}; call(G.css2_2517, undefined, t159897, uint32_t(2)); }); set(c2_70171, NM(55), t159898, SITE(105541)); t159898; });
(void)({ const double t159899 = 5.0; set(c2_70171, NM(56), Value(t159899), SITE(105542)); t159899; });
}
}
(void)({ const Value t159902 = ({ const Value t159900 = self; ({ const Value t159901[] = {v_70168, Value(1.0), Value(0.8)}; invoke(t159900, NM(81), SITE(105543), t159901, uint32_t(3)); }); }); set(c2_70171, NM(49), t159902, SITE(105544)); t159902; });
(void)({ const Value t159903 = c2_70171; ({ const Value t159904[] = {t_70164, Value(0.0), Value(0.0)}; invoke(t159903, NM(53), SITE(105545), t159904, uint32_t(3)); }); });
(void)({ const Value t159905 = c2_70171; invoke(t159905, NM(61), SITE(105546), nullptr, uint32_t(0)); });
return undefined;
}
// r 84435
Value f11543(double q3_70256, Value sd_70248, Box* i_70251) { Globals& G = *now_; 
return ({ const Value t160057[] = {sd_70248, Value((6.0 + q3_70256)), i_70251->v}; call(G.hash_29, undefined, t160057, uint32_t(3)); });
}
// dim 84628
Value w11565(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70399 = c[0]; Value q2_70400 = c[1]; Value t160323 = c[2]; if (t160323.undef()) t160323 = Value(0.6); Value k_70401 = t160323; 
return (truthy(get(B12_70399, NM(97), SITE(105714))) ? ({ const Value t160324[] = {({ const Value t160325 = q2_70400; ({ const Value t160326[] = {Value(function(w11566, "", 1, {k_70401}, 2))}; invoke(t160325, NM(41), SITE(105713), t160326, uint32_t(1)); }); })}; call(G.css3_2544, undefined, t160324, uint32_t(1)); }) : q2_70400);
}
// function 84628
Value w11566(const Call& c) { (void)c;   const Value k_70401 = c.fn->held_()[0];  Value v_70402 = c[0]; 
return Value(((num(v_70402) * num(k_70401)) + 14.0));
}
// man4 84807
Value f11583(Value x_70540, Value y_70541, double a2_70542, Value B12_70528, Value F6_70538) { if (missing(a2_70542)) a2_70542 = 0.0; 
(void)({ const Value t160659 = B12_70528; ({ const Value t160660[] = {x_70540, add(y_70541, Value(1.5)), Value(0.14), F6_70538}; invoke(t160659, NM(215), SITE(105844), t160660, uint32_t(4)); }); });
(void)({ const Value t160661 = B12_70528; ({ const Value t160662[] = {listed({listed({x_70540, add(y_70541, Value(1.35))}), listed({add(x_70540, Value((a2_70542 * 0.2))), add(y_70541, Value(0.7))})}), F6_70538, Value(0.26)}; invoke(t160661, NM(204), SITE(105845), t160662, uint32_t(3)); }); });
(void)({ const Value t160663 = B12_70528; ({ const Value t160664[] = {listed({listed({add(x_70540, Value((a2_70542 * 0.2))), add(y_70541, Value(0.7))}), listed({Value((num(x_70540) - 0.2)), y_70541})}), F6_70538, Value(0.13)}; invoke(t160663, NM(204), SITE(105846), t160664, uint32_t(3)); }); });
(void)({ const Value t160665 = B12_70528; ({ const Value t160666[] = {listed({listed({add(x_70540, Value((a2_70542 * 0.2))), add(y_70541, Value(0.7))}), listed({add(x_70540, Value(0.25)), add(y_70541, Value(0.05))})}), F6_70538, Value(0.13)}; invoke(t160665, NM(204), SITE(105847), t160666, uint32_t(3)); }); });
(void)({ const Value t160667 = B12_70528; ({ const Value t160668[] = {listed({listed({x_70540, add(y_70541, Value(1.25))}), listed({add(x_70540, Value(0.45)), add(add(y_70541, Value(1.5)), Value((a2_70542 * 0.2)))})}), F6_70538, Value(0.1)}; invoke(t160667, NM(204), SITE(105848), t160668, uint32_t(3)); }); });
return undefined;
}
// shell5 88378
Value f11796(Value x_71280, double w_71281, double H6_71282, Value c2_71271, Value P14_71269, Value wall4_71274, Value mat5_71270) { 
(void)({ const Value t162282 = c2_71271; invoke(t162282, NM(54), SITE(106836), nullptr, uint32_t(0)); });
(void)({ const Value t162283 = c2_71271; invoke(t162283, NM(141), SITE(106837), nullptr, uint32_t(0)); });
(void)({ const Value t162284 = c2_71271; ({ const Value t162285[] = {({ const Value t162286 = P14_71269; ({ const Value t162287[] = {Value(((num(x_71280) - w_71281) - 1.0))}; invoke(t162286, NM(90), SITE(106838), t162287, uint32_t(1)); }); }), ({ const Value t162288 = P14_71269; ({ const Value t162289[] = {Value(H6_71282)}; invoke(t162288, NM(207), SITE(106839), t162289, uint32_t(1)); }); }), Value((((2.0 * w_71281) + 2.0) * num(get(P14_71269, NM(200), SITE(106840))))), Value(((H6_71282 * num(get(P14_71269, NM(200), SITE(106841)))) + 2.0))}; invoke(t162284, NM(235), SITE(106842), t162285, uint32_t(4)); }); });
(void)({ const Value t162290 = c2_71271; invoke(t162290, NM(262), SITE(106843), nullptr, uint32_t(0)); });
(void)({ const Value t162291 = P14_71269; ({ const Value t162292[] = {listed({listed({Value((num(x_71280) - w_71281)), Value(0.0)}), listed({Value((num(x_71280) - w_71281)), Value(4.6), Value((num(x_71280) - (w_71281 * 0.5))), Value(6.2)}), listed({x_71280, Value(7.2), add(x_71280, Value((w_71281 * 0.5))), Value(6.2)}), listed({add(x_71280, Value(w_71281)), Value(4.6), add(x_71280, Value(w_71281)), Value(0.0)})}), wall4_71274}; invoke(t162291, NM(461), SITE(106844), t162292, uint32_t(2)); }); });
(void)({ const Value t162293 = c2_71271; const Value t162295 = get(t162293, NM(163), SITE(106845)); const double t162296 = (num(t162295) * 0.4); set(t162293, NM(163), Value(t162296), SITE(106846)); t162296; });
(void)({ const Value t162297 = P14_71269; ({ const Value t162298[] = {({ const Value t162299 = global(NM(136), SITE(106847)); ({ const Value t162300[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w11797, "", 2, {x_71280, Value(w_71281)}, 2))}; invoke(t162299, NM(80), SITE(106848), t162300, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t162297, NM(213), SITE(106849), t162298, uint32_t(3)); }); });
(void)({ const Value t162301 = c2_71271; const Value t162303 = get(t162301, NM(163), SITE(106850)); const double t162304 = (num(t162303) / 0.4); set(t162301, NM(163), Value(t162304), SITE(106851)); t162304; });
(void)({ const Value t162305 = c2_71271; invoke(t162305, NM(61), SITE(106852), nullptr, uint32_t(0)); });
if ((H6_71282 < 6.4)) {
(void)({ const Value t162306 = P14_71269; ({ const Value t162307[] = {listed({listed({listed({Value((num(x_71280) - (w_71281 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_71282 / 7.4), 2.0))))))), Value(H6_71282)}), listed({add(x_71280, Value((w_71281 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_71282 / 7.4), 2.0))))))), Value(H6_71282)})})}), ({ const Value t162308[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_71270, undefined, t162308, uint32_t(1)); }), Value(1.6)}; invoke(t162306, NM(213), SITE(106853), t162307, uint32_t(3)); }); });
}
return undefined;
}
// lampsUnder 89046
Value w11835(const Call& c) { Globals& G = *now_; (void)c;     Value K_71599 = c[0]; Value B12_71600 = c[1]; Value H6_71601 = c[2]; Value w_71602 = c[3]; Value t163413 = c[4]; if (t163413.undef()) t163413 = G.COOL2_2693; Value q2_71603 = t163413; 
if (less(get(get(K_71599, NM(154), SITE(107478)), NM(189), SITE(107479)), Value(0.01), 0)) {
return undefined;
}
const Value t163414 = K_71599; needObject(t163414); Value c2_71604 = get(t163414, NM(110), SITE(107480));
(void)({ const Value t163420 = ({ const Value t163415 = K_71599; ({ const Value t163416[] = {({ const Value t163417 = K_71599; ({ const Value t163418[] = {q2_71603, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t163417, NM(199), SITE(107481), t163418, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t163419[] = {get(get(K_71599, NM(154), SITE(107482)), NM(189), SITE(107483)), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t163419, uint32_t(3)); }))))}; invoke(t163415, NM(198), SITE(107484), t163416, uint32_t(2)); }); }); set(c2_71604, NM(49), t163420, SITE(107485)); t163420; });
{ double e_71605 = (-10.0);
for (; (e_71605 <= 10.0); (void)(e_71605 = (e_71605 + 4.0))) {
(void)({ const Value t163422 = c2_71604; ({ const Value t163423[] = {({ const Value t163424 = B12_71600; ({ const Value t163425[] = {Value(e_71605)}; invoke(t163424, NM(90), SITE(107486), t163425, uint32_t(1)); }); }), ({ const Value t163426 = B12_71600; ({ const Value t163427[] = {Value((num(({ const Value t163428[] = {Value((e_71605 / num(w_71602)))}; call(H6_71601, undefined, t163428, uint32_t(1)); })) - 0.12))}; invoke(t163426, NM(207), SITE(107487), t163427, uint32_t(1)); }); }), Value((1.7 * num(get(B12_71600, NM(200), SITE(107488))))), Value(1.7)}; invoke(t163422, NM(243), SITE(107489), t163423, uint32_t(4)); }); });
} }
return undefined;
}
// habitat 89751
Value w11885(const Call& c) { Globals& G = *now_; (void)c;     Value K_71818 = c[0]; Value i_71819 = c[1]; Value T4_71820 = c[2]; 
Value P14_71821 = ({ const Value t163930[] = {K_71818, i_71819, T4_71820}; call(G.begin2_2736, undefined, t163930, uint32_t(3)); }); Value mat5_71822 = ({ const Value t163931[] = {K_71818, T4_71820}; call(G.matOf_2753, undefined, t163931, uint32_t(2)); }); const Value t163932 = K_71818; needObject(t163932); Value L2_71823 = get(t163932, NM(154), SITE(107810)); bool red_71824 = false; Value wall4_71825 = ({ const Value t163933[] = {({ Value t163934 = G.HULL4_2733; element(t163934, Jmod(num(get(i_71819, NM(86), SITE(107811))), 3.0)); })}; call(mat5_71822, undefined, t163933, uint32_t(1)); }); double n3_71826 = (2.0 + Jmod(num(get(i_71819, NM(86), SITE(107812))), 2.0));
{ double e_71828 = 0.0;
for (; (e_71828 < n3_71826); (e_71828 = (e_71828 + 1.0))) {
{
double x2_71829 = ((-15.0) + (e_71828 * 12.0));
(void)({ const Value t163936 = P14_71821; ({ const Value t163937[] = {listed({listed({Value((x2_71829 - 5.4)), Value(1.2)}), listed({Value((x2_71829 - 5.4)), Value(4.6)}), listed({Value((x2_71829 - 5.0)), Value(6.4), Value(x2_71829), Value(6.4)}), listed({Value((x2_71829 + 5.0)), Value(6.4), Value((x2_71829 + 5.4)), Value(4.6)}), listed({Value((x2_71829 + 5.4)), Value(1.2)})}), wall4_71825}; invoke(t163936, NM(461), SITE(107813), t163937, uint32_t(2)); }); });
(void)({ const Value t163938 = P14_71821; ({ const Value t163939[] = {listed({listed({listed({Value((x2_71829 - 5.4)), Value(3.6)}), listed({Value((x2_71829 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_71829 - 2.6)), Value(1.2)}), listed({Value((x2_71829 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_71829 + 2.6)), Value(1.2)}), listed({Value((x2_71829 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t163938, NM(213), SITE(107814), t163939, uint32_t(3)); }); });
(void)({ const Value t163940 = P14_71821; ({ const Value t163941[] = {Value(x2_71829), Value(4.6), Value(0.8), ({ const Value t163942[] = {K_71818, ({ const Value t163943[] = {get(i_71819, NM(86), SITE(107815)), Value(e_71828)}; call(G.hash_29, undefined, t163943, uint32_t(2)); })}; call(G.pane3_2077, undefined, t163942, uint32_t(2)); }), Value(true)}; invoke(t163940, NM(215), SITE(107816), t163941, uint32_t(5)); }); });
if (truthy(e_71828)) {
(void)({ const Value t163944 = P14_71821; ({ const Value t163945[] = {Value((x2_71829 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t163946[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_71822, undefined, t163946, uint32_t(1)); })}; invoke(t163944, NM(212), SITE(107817), t163945, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t163947 = P14_71821; ({ const Value t163948[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t163949[] = {(red_71824 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_71822, undefined, t163949, uint32_t(1)); })}; invoke(t163947, NM(461), SITE(107818), t163948, uint32_t(2)); }); });
double x_71827 = (((-15.0) + (n3_71826 * 12.0)) - 3.0);
(void)({ const Value t163950 = P14_71821; ({ const Value t163951[] = {Value(x_71827), Value(0.0), Value(4.4), Value(3.6), ({ const Value t163952[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_71822, undefined, t163952, uint32_t(1)); })}; invoke(t163950, NM(212), SITE(107819), t163951, uint32_t(5)); }); });
(void)({ const Value t163953 = P14_71821; ({ const Value t163954[] = {Value((x_71827 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t163955 = K_71818; ({ const Value t163956[] = {({ const Value t163957 = K_71818; ({ const Value t163958[] = {({ const Value t163959 = mat5_71822; ({ const Value t163960[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t163959, NM(1610), SITE(107820), t163960, uint32_t(1)); }); }), G.WARM20_2725, Value((0.8 * num(get(L2_71823, NM(189), SITE(107821)))))}; invoke(t163957, NM(199), SITE(107822), t163958, uint32_t(3)); }); })}; invoke(t163955, NM(198), SITE(107823), t163956, uint32_t(1)); }); })}; invoke(t163953, NM(212), SITE(107824), t163954, uint32_t(5)); }); });
if (less(get(L2_71823, NM(189), SITE(107825)), Value(0.02), 1)) {
(void)({ const Value t163961[] = {K_71818, ({ const Value t163962 = P14_71821; ({ const Value t163963[] = {Value((x_71827 + 2.2))}; invoke(t163962, NM(90), SITE(107826), t163963, uint32_t(1)); }); }), ({ const Value t163964 = P14_71821; ({ const Value t163965[] = {Value(2.0)}; invoke(t163964, NM(207), SITE(107827), t163965, uint32_t(1)); }); }), Value((3.4 * num(get(P14_71821, NM(200), SITE(107828))))), G.WARM20_2725, Value((0.6 * num(get(L2_71823, NM(189), SITE(107829)))))}; call(G.glow2_2079, undefined, t163961, uint32_t(6)); });
}
(void)({ Value t163968 = ({ const Value t163966[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_71822, undefined, t163966, uint32_t(1)); }); f3260(K_71818, P14_71821, (-24.0), Value(6.0), Value(2.2), Value(0.7), t163968, ({ const Value t163967[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_71822, undefined, t163967, uint32_t(1)); })); });
(void)({ const Value t163969 = P14_71821; ({ const Value t163970[] = {listed({listed({listed({Value((x_71827 + 7.0)), Value(0.0)}), listed({Value((x_71827 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t163969, NM(213), SITE(107830), t163970, uint32_t(3)); }); });
(void)({ const Value t163971[] = {K_71818, P14_71821, Value((x_71827 + 7.0)), Value(9.2)}; call(G.blinker_2754, undefined, t163971, uint32_t(4)); });
(void)({ const Value t163972[] = {K_71818, add(add(get(i_71819, NM(64), SITE(107831)), Value(x_71827)), Value(9.0)), Value((num(get(i_71819, NM(88), SITE(107832))) - 2.0)), ({ Obj* t163973 = object(2); t163973->put(NM(96), Value((-1.0))); copyInto(t163973, ({ const Value t163974[] = {K_71818, get(i_71819, NM(64), SITE(107833)), Value(Jmod(num(get(i_71819, NM(86), SITE(107834))), 5.0))}; call(G.leap2_2747, undefined, t163974, uint32_t(3)); })); Value{t163973}; })}; call(G.who_2746, undefined, t163972, uint32_t(4)); });
return undefined;
}
// function 90856
Value w12010(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_72509 = c.fn->held_()[0]; const Value f3_72508 = c.fn->held_()[1];  Value set__72510 = c[0]; Value h4_72511 = c[1]; Value all6_72512 = c[2]; 
(void)(G.POOL3_2835 = all6_72512);
return ({ const Value t165293[] = {n3_72509, f3_72508}; call(set__72510, undefined, t165293, uint32_t(2)); });
}
// function 92040
Value w12069(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72794 = c.fn->held_()[0]; const Value P14_72795 = c.fn->held_()[1]; const Value G15_72798 = c.fn->held_()[2]; const double n3_72801 = num(c.fn->held_()[3]); const Value X_72799 = c.fn->held_()[4];   
return ({ const Value t165757[] = {K_72794, P14_72795, Value((num(G15_72798) * 0.5)), Value((num(G15_72798) * 0.5)), Value((n3_72801 + 1.0)), X_72799}; call(G.townhouse2_2885, undefined, t165757, uint32_t(6)); });
}
// low9 93630
double f12112(Value x_73082, Box* l_73074) { Globals& G = *now_; 
Value e_73083 = ({ const Value t166295[] = {Value(((num(x_73082) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp_25, undefined, t166295, uint32_t(3)); }); double n3_73084 = std::floor(num(e_73083));
return (({ double t166298 = ({ Value t166297 = ({ const Value t166296[] = {element(get(l_73074->v, NM(201), SITE(109010)), n3_73084), element(get(l_73074->v, NM(201), SITE(109011)), (n3_73084 + 1.0)), Value((num(e_73083) - n3_73084))}; call(G.mix_26, undefined, t166296, uint32_t(3)); }); (num(t166297) - (num(get(l_73074->v, NM(117), SITE(109012))) * num(x_73082))); }); (t166298 - num(get(l_73074->v, NM(616), SITE(109013)))); }) - 1.0);
}
Value w12112(const Call& c) { (void)c; Box* l_73074 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f12112(c[0], l_73074)); }
// y 94295
double f12175(Value x_73574) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_73574) / 13.0), 2.0))));
}
// veil3 94631
Value w12196(const Call& c) { (void)c;     Value K_73747 = c[0]; 
(void)f3532(K_73747);
(void)f3534(K_73747);
return undefined;
}
// function 94888
Value w12234(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73917 = c.fn->held_()[0]; const Value q2_73918 = c.fn->held_()[1]; const bool small9_73920 = truthy(c.fn->held_()[2]);  Value X_73922 = c[0]; Value j_73923 = c[1]; Value dir_73924 = c[2]; Value u_73925 = c[3]; 
return ({ const Value t168724 = K_73917; ({ const Value t168725[] = {X_73922, ({ Value t168726 = get(q2_73918, NM(88), SITE(110276)); add(t168726, Value((0.3 * double(i32(num(j_73923)) & i32(1.0))))); }), (small9_73920 ? ({ Obj* t168727 = object(8); copyInto(t168727, ({ const Value t168728 = K_73917; ({ const Value t168729[] = {add(get(q2_73918, NM(92), SITE(110277)), j_73923)}; invoke(t168728, NM(330), SITE(110278), t168729, uint32_t(1)); }); })); t168727->put(NM(117), Value(0.68)); t168727->put(NM(96), dir_73924); t168727->put(NM(93), Value((num(({ const Value t168730[] = {u_73925}; call(G.step3_2950, undefined, t168730, uint32_t(1)); })) / 0.68))); t168727->put(NM(125), Value(1.0)); t168727->put(NM(126), TX(8146)); t168727->put(NM(10), TX(62)); t168727->put(NM(129), ({ Value t168731 = listed({TX(8147), TX(8148), TX(8149), TX(8150)}); element(t168731, Jmod(num(j_73923), 4.0)); })); Value{t168727}; }) : ({ Obj* t168732 = object(4); copyInto(t168732, ({ const Value t168733[] = {K_73917, get(q2_73918, NM(92), SITE(110279)), j_73923}; call(G.uni_2951, undefined, t168733, uint32_t(3)); })); t168732->put(NM(117), Value(0.94)); t168732->put(NM(96), dir_73924); t168732->put(NM(93), add(({ const Value t168734[] = {u_73925}; call(G.step3_2950, undefined, t168734, uint32_t(1)); }), j_73923)); Value{t168732}; }))}; invoke(t168724, NM(107), SITE(110280), t168725, uint32_t(3)); }); });
}
// buskers 95311
Value w12278(const Call& c) { Globals& G = *now_; (void)c;     Value K_74240 = c[0]; Value q2_74241 = c[1]; Value T4_74242 = c[2]; 
Value P14_74243 = ({ const Value t169732[] = {K_74240, T4_74242}; call(G.at7_2945, undefined, t169732, uint32_t(2)); }); Value f3_74244 = ({ const Value t169733[] = {K_74240}; call(G.near6_2075, undefined, t169733, uint32_t(1)); });
(void)({ const Value t169734 = T4_74242; ({ const Value t169735[] = {get(T4_74242, NM(0), SITE(110861)), get(T4_74242, NM(33), SITE(110862)), Value(1.2)}; invoke(t169734, NM(289), SITE(110863), t169735, uint32_t(3)); }); });
(void)({ const Value t169736 = K_74240; ({ const Value t169737[] = {get(q2_74241, NM(64), SITE(110864)), get(q2_74241, NM(88), SITE(110865)), ({ Obj* t169738 = object(3); copyInto(t169738, ({ const Value t169739 = K_74240; ({ const Value t169740[] = {get(q2_74241, NM(92), SITE(110866))}; invoke(t169739, NM(330), SITE(110867), t169740, uint32_t(1)); }); })); t169738->put(NM(95), TX(647)); t169738->put(NM(96), Value(1.0)); Value{t169738}; })}; invoke(t169736, NM(107), SITE(110868), t169737, uint32_t(3)); }); });
(void)({ const Value t169741 = P14_74243; ({ const Value t169742[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t169743[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_74244, undefined, t169743, uint32_t(1)); })}; invoke(t169741, NM(461), SITE(110869), t169742, uint32_t(2)); }); });
(void)({ const Value t169744 = P14_74243; ({ const Value t169745[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t169746[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_74244, undefined, t169746, uint32_t(1)); }), Value(1.4)}; invoke(t169744, NM(213), SITE(110870), t169745, uint32_t(3)); }); });
(void)({ const Value t169747 = P14_74243; ({ const Value t169748[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t169749[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_74244, undefined, t169749, uint32_t(1)); })}; invoke(t169747, NM(212), SITE(110871), t169748, uint32_t(5)); }); });
(void)({ const Value t169750 = P14_74243; ({ const Value t169751[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t169752[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_74244, undefined, t169752, uint32_t(1)); }), Value(0.9)}; invoke(t169750, NM(213), SITE(110872), t169751, uint32_t(3)); }); });
(void)({ const Value t169753[] = {K_74240, Value((num(get(q2_74241, NM(64), SITE(110873))) - 2.4)), Value((num(get(q2_74241, NM(88), SITE(110874))) - 0.2)), Value(3.0), get(q2_74241, NM(92), SITE(110875)), Value(2.0), made(SHAPE(177), {Value(1.0)})}; call(G.crowd_2908, undefined, t169753, uint32_t(7)); });
return undefined;
}
// road5 95945
Value w12345(const Call& c) { Globals& G = *now_; (void)c;     Value K_74648 = c[0]; Value o_74649 = c[1]; 
(void)({ const Value t170861[] = {K_74648, o_74649}; call(G.centre_6053, undefined, t170861, uint32_t(2)); });
(void)f3424(K_74648, o_74649);
(void)f3433(K_74648);
return undefined;
}
// gable 98907
Value w12540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_75514 = c[0]; Value X12_75515 = c[1]; Value d0_75516 = c[2]; Value d1_75517 = c[3]; Value y02_75518 = c[4]; Value y12_75519 = c[5]; Value up6_75520 = c[6]; Value c2_75521 = c[7]; Value roof4_75522 = c[8]; Value t172093 = c[9]; if (t172093.undef()) t172093 = Value(0.4); Value over21_75523 = t172093; 
double m3_75524 = (num(add(d0_75516, d1_75517)) / 2.0);
(void)({ const Value t172094 = self; ({ const Value t172095[] = {X02_75514, X12_75515, d0_75516, d1_75517, y02_75518, y12_75519, c2_75521}; invoke(t172094, NM(212), SITE(112370), t172095, uint32_t(7)); }); });
for (Walk t172096(listed({X02_75514, X12_75515})); t172096.next();) { Value X_75525 = t172096.now();
(void)({ const Value t172097 = self; ({ const Value t172098[] = {listed({listed({X_75525, y12_75519, d0_75516}), listed({X_75525, y12_75519, d1_75517}), listed({X_75525, add(y12_75519, up6_75520), Value(m3_75524)}), listed({X_75525, add(y12_75519, up6_75520), Value(m3_75524)})}), ({ const Value t172099[] = {c2_75521, Value(0.74)}; call(G.dim5_3127, undefined, t172099, uint32_t(2)); })}; invoke(t172097, NM(625), SITE(112371), t172098, uint32_t(2)); }); });
}
(void)({ const Value t172100 = self; ({ const Value t172101[] = {Value((num(X02_75514) - num(over21_75523))), add(X12_75515, over21_75523), Value((num(d0_75516) - num(over21_75523))), Value(m3_75524), Value((num(y12_75519) - ({ double t172102 = (num(over21_75523) * num(up6_75520)); (t172102 / (m3_75524 - num(d0_75516))); }))), add(y12_75519, up6_75520), roof4_75522}; invoke(t172100, NM(397), SITE(112372), t172101, uint32_t(7)); }); });
(void)({ const Value t172103 = self; ({ const Value t172104[] = {Value((num(X02_75514) - num(over21_75523))), add(X12_75515, over21_75523), add(d1_75517, over21_75523), Value(m3_75524), Value((num(y12_75519) - ({ double t172105 = (num(over21_75523) * num(up6_75520)); (t172105 / (m3_75524 - num(d0_75516))); }))), add(y12_75519, up6_75520), ({ const Value t172106[] = {roof4_75522, Value(0.8)}; call(G.dim5_3127, undefined, t172106, uint32_t(2)); })}; invoke(t172103, NM(397), SITE(112373), t172104, uint32_t(7)); }); });
return undefined;
}
// crowdOn 99118
Value w12566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_75694 = c[0]; Value X12_75695 = c[1]; Value d_75696 = c[2]; Value y_75697 = c[3]; 
{ Value X_75698 = add(X02_75694, Value(0.3));
for (; less(X_75698, X12_75695, 0); (void)(X_75698 = add(X_75698, Value(0.62)))) {
if (({ Value t172443 = ({ const Value t172441 = self; invoke(t172441, NM(108), SITE(112555), nullptr, uint32_t(0)); }); less(t172443, Value((0.82 * num(({ const Value t172442 = get(self, NM(1656), SITE(112556)); !t172442.none() ? t172442 : Value(1.0); })))), 0); })) {
(void)({ const Value t172444 = self; ({ const Value t172445[] = {({ Value t172447 = X_75698; add(t172447, Value((0.12 * (num(({ const Value t172446 = self; invoke(t172446, NM(108), SITE(112557), nullptr, uint32_t(0)); })) - 0.5)))); }), d_75696, y_75697, Value(1.0)}; invoke(t172444, NM(1638), SITE(112558), t172445, uint32_t(4)); }); });
}
} }
return undefined;
}
// siteOf 99838
Value w12598(const Call& c) { Globals& G = *now_; (void)c;     Value w_75887 = c[0]; 
return (truthy(({ Value t173233; t173233 = ({ const Value t173235 = ({ const Value t173234 = w_75887; if (t173234.none()) goto L173232; get(t173234, NM(1702), SITE(112982)); }); if (t173235.none()) goto L173232; get(t173235, NM(428), SITE(112983)); }); L173232: t173233; })) ? get(w_75887, NM(1702), SITE(112977)) : ({ const Value t173231 = ({ const Value t173230 = ({ Value t173224 = G.SITES_3136; element(t173224, ({ Value t173222; t173222 = ({ const Value t173223 = w_75887; if (t173223.none()) goto L173221; get(t173223, NM(1702), SITE(112978)); }); L173221: t173222; })); }); truthy(t173230) ? t173230 : ({ Value t173229 = G.SITES_3136; element(t173229, ({ Value t173228 = G.LANDS2_3137; element(t173228, ({ Value t173226; t173226 = get(({ const Value t173227 = w_75887; if (t173227.none()) goto L173225; get(t173227, NM(63), SITE(112979)); }), NM(1), SITE(112980)); L173225: t173226; })); })); }); }); truthy(t173231) ? t173231 : get(G.SITES_3136, NM(426), SITE(112981)); }));
}
// cell 100316
Value w12629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_75994 = c[0]; Value pick7_75995 = c[1]; Value draw4_75996 = c[2]; Value t173405 = c[3]; if (t173405.undef()) t173405 = Value(1.0); Value wide4_75997 = t173405; 
Value key7_75998 = add(name_75994, pick7_75995);
Value q2_75999 = ({ const Value t173406 = get(self, NM(1590), SITE(113116)); ({ const Value t173407[] = {key7_75998}; invoke(t173406, NM(159), SITE(113117), t173407, uint32_t(1)); }); });
if (truthy(q2_75999)) {
return q2_75999;
}
Value n3_76000 = get(get(self, NM(1590), SITE(113118)), NM(160), SITE(113119));
if (less(n3_76000, Value(({ double t173408 = G.ROW4_3182; (t173408 * G.ROW4_3182); })), 3)) {
return get(({ const Value t173410 = ({ const Value t173409 = get(self, NM(1590), SITE(113120)); invoke(t173409, NM(1277), SITE(113121), nullptr, uint32_t(0)); }); invoke(t173410, NM(474), SITE(113122), nullptr, uint32_t(0)); }), NM(475), SITE(113123));
}
Value c2_76001 = get(self, NM(110), SITE(113124)); double k_76002 = ((G.CELL13_3181 / Jmax(num(wide4_75997), 1.02)) * 0.97);
(void)({ const Value t173411 = c2_76001; ({ const Value t173412[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t173411, NM(1020), SITE(113125), t173412, uint32_t(6)); }); });
(void)({ const Value t173413 = c2_76001; ({ const Value t173414[] = {Value(0.0), Value(0.0), Value(G.CELL13_3181), Value(G.CELL13_3181)}; invoke(t173413, NM(1723), SITE(113126), t173414, uint32_t(4)); }); });
(void)({ const Value t173415 = c2_76001; ({ const Value t173416[] = {Value(k_76002), Value(0.0), Value(0.0), Value((-k_76002)), Value((G.CELL13_3181 / 2.0)), Value((G.CELL13_3181 - 1.0))}; invoke(t173415, NM(1020), SITE(113127), t173416, uint32_t(6)); }); });
(void)({ const Value t173418 = ({ const Value t173417 = TX(72); set(c2_76001, NM(139), t173417, SITE(113128)); t173417; }); set(c2_76001, NM(138), t173418, SITE(113129)); t173418; });
(void)({ const Value t173419[] = {c2_76001, pick7_75995}; call(draw4_75996, undefined, t173419, uint32_t(2)); });
(void)(q2_75999 = made(SHAPE(1855), {Value(({ double t173420 = Jmod(num(n3_76000), G.ROW4_3182); (t173420 / G.ROW4_3182); })), Value(({ double t173421 = double(i32((num(n3_76000) / G.ROW4_3182)) | i32(0.0)); (t173421 / G.ROW4_3182); })), Value((G.CELL13_3181 / k_76002)), Value((G.CELL13_3181 / k_76002))}));
(void)({ const Value t173422 = get(self, NM(1590), SITE(113130)); ({ const Value t173423[] = {key7_75998, q2_75999}; invoke(t173422, NM(162), SITE(113131), t173423, uint32_t(2)); }); });
(void)({ const Value t173424 = get(self, NM(286), SITE(113132)); ({ const Value t173425[] = {get(self, NM(1302), SITE(113133)), get(c2_76001, NM(1476), SITE(113134)), Value(({ double t173426 = Jmod(num(n3_76000), G.ROW4_3182); (t173426 * G.CELL13_3181); })), Value(({ double t173427 = double(i32((num(n3_76000) / G.ROW4_3182)) | i32(0.0)); (t173427 * G.CELL13_3181); })), Value(false)}; invoke(t173424, NM(143), SITE(113135), t173425, uint32_t(5)); }); });
(void)({ const bool t173428 = true; set(self, NM(1335), Value(t173428), SITE(113136)); t173428; });
return q2_75999;
}
// put 100457
Value w12645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_76059 = c[0]; Value y_76060 = c[1]; Value z_76061 = c[2]; Value cx_76062 = c[3]; Value cz_76063 = c[4]; Value q2_76064 = c[5]; Value h4_76065 = c[6]; Value col_76066 = c[7]; Value sway_76067 = c[8]; Value flip4_76068 = c[9]; 
double W8_76069 = ((num(get(q2_76064, NM(30), SITE(113226))) * num(h4_76065)) / 2.0); double H6_76070 = (num(get(q2_76064, NM(167), SITE(113227))) * num(h4_76065)); Value u0_76071 = ({ Value t173571 = get(q2_76064, NM(832), SITE(113228)); add(t173571, Value((truthy(flip4_76068) ? 0.1235 : 0.0015))); }); Value u1_76072 = ({ Value t173572 = get(q2_76064, NM(832), SITE(113229)); add(t173572, Value((truthy(flip4_76068) ? 0.0015 : 0.1235))); }); Value v0_76073 = add(get(q2_76064, NM(150), SITE(113230)), Value(0.1245)); Value v1_76074 = add(get(q2_76064, NM(150), SITE(113231)), Value(0.001)); Value V3_76075 = listed({listed({Value((-1.0)), Value(0.0), u0_76071, v0_76073}), listed({Value(1.0), Value(0.0), u1_76072, v0_76073}), listed({Value(1.0), Value(1.0), u1_76072, v1_76074}), listed({Value((-1.0)), Value(0.0), u0_76071, v0_76073}), listed({Value(1.0), Value(1.0), u1_76072, v1_76074}), listed({Value((-1.0)), Value(1.0), u0_76071, v1_76074})});
if (({ double t173573 = (num(add(get(self, NM(97), SITE(113232)), Value(6.0))) * 24.0); less(Value(t173573), get(get(self, NM(76), SITE(113233)), NM(2941), SITE(113234)), 1); })) {
return undefined;
}
for (Walk t173574(V3_76075); t173574.next();) { const Value t173575 = listOf(t173574.now()); Value a2_76076 = element(t173575, 0.0); Value b_76077 = element(t173575, 1.0); Value u_76078 = element(t173575, 2.0); Value v_76079 = element(t173575, 3.0);
{
double i_76080 = (num(get(self, NM(97), SITE(113235))) * 6.0); double j_76081 = ((num(get(self, NM(97), SITE(113236))) * 24.0) + 20.0);
(void)({ Value t173577 = get(self, NM(166), SITE(113237)); ({ const Value t173576 = add(x_76059, Value(((num(cx_76062) * num(a2_76076)) * W8_76069))); put(t173577, Value(i_76080), t173576); t173576; }); });
(void)({ Value t173579 = get(self, NM(166), SITE(113238)); ({ const Value t173578 = add(y_76060, Value((num(b_76077) * H6_76070))); put(t173579, Value((i_76080 + 1.0)), t173578); t173578; }); });
(void)({ Value t173581 = get(self, NM(166), SITE(113239)); ({ const Value t173580 = add(z_76061, Value(((num(cz_76063) * num(a2_76076)) * W8_76069))); put(t173581, Value((i_76080 + 2.0)), t173580); t173580; }); });
(void)({ const Value t173582 = u_76078; put(get(self, NM(166), SITE(113240)), Value((i_76080 + 3.0)), t173582); t173582; });
(void)({ const Value t173583 = v_76079; put(get(self, NM(166), SITE(113241)), Value((i_76080 + 4.0)), t173583); t173583; });
(void)({ Value t173586 = get(self, NM(832), SITE(113242)); ({ const Value t173585 = ({ const Value t173584[] = {element(col_76066, 0.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t173584, uint32_t(3)); }); put(t173586, Value(j_76081), t173585); t173585; }); });
(void)({ Value t173589 = get(self, NM(832), SITE(113243)); ({ const Value t173588 = ({ const Value t173587[] = {element(col_76066, 1.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t173587, uint32_t(3)); }); put(t173589, Value((j_76081 + 1.0)), t173588); t173588; }); });
(void)({ Value t173592 = get(self, NM(832), SITE(113244)); ({ const Value t173591 = ({ const Value t173590[] = {element(col_76066, 2.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t173590, uint32_t(3)); }); put(t173592, Value((j_76081 + 2.0)), t173591); t173591; }); });
(void)({ Value t173594 = get(self, NM(832), SITE(113245)); ({ const double t173593 = ((num(b_76077) * num(sway_76067)) * 255.0); put(t173594, Value((j_76081 + 3.0)), Value(t173593)); t173593; }); });
({ const Value t173595 = self; const Value t173597 = get(t173595, NM(97), SITE(113246)); const double t173598 = (num(t173597) + 1.0); set(t173595, NM(97), Value(t173598), SITE(113247)); t173598; });
}
}
return undefined;
}
// function 100630
Value w12673(const Call& c) { (void)c;   const Value s2_76224 = c.fn->held_()[0];  Value q2_76226 = c[0]; 
return Value((less(s2_76224, Value((num(get(q2_76226, NM(75), SITE(113456))) - 2.0)), 1) && less(s2_76224, add(get(q2_76226, NM(76), SITE(113457)), Value(2.0)), 0)));
}
// sheet 100681
Value w12683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_76270 = c[0]; 
Value id_76271 = (truthy(get(q2_76270, NM(1564), SITE(113523))) ? add(TX(1878), get(q2_76270, NM(1), SITE(113519))) : ({ double t173927 = Jround(num(({ const Value t173925 = get(q2_76270, NM(75), SITE(113520)); !t173925.none() ? t173925 : get(q2_76270, NM(64), SITE(113521)); }))); add(Value(t173927), (({ Value t173926 = get(q2_76270, NM(75), SITE(113522)); !equal(t173926, ({ 0.0; undefined; })); }) ? TX(511) : TX(5423))); }));
Value A3_76272 = ({ const Value t173928 = get(self, NM(2326), SITE(113524)); ({ const Value t173929[] = {id_76271}; invoke(t173928, NM(159), SITE(113525), t173929, uint32_t(1)); }); });
if (!truthy(A3_76272)) {
(void)({ const Value t173930 = get(self, NM(2326), SITE(113526)); ({ const Value t173931[] = {id_76271, (A3_76272 = (truthy(get(q2_76270, NM(1564), SITE(113527))) ? ({ const Value t173932[] = {self, id_76271, q2_76270}; construct(G.LockSheet_3210, t173932, uint32_t(3)); }) : ({ const Value t173933[] = {self, id_76271, q2_76270}; construct(G.Sheet_3209, t173933, uint32_t(3)); })))}; invoke(t173930, NM(162), SITE(113528), t173931, uint32_t(2)); }); });
}
return A3_76272;
}
// function 100781
Value w12711(const Call& c) { (void)c;     Value f3_76403 = c[0]; 
return Value(((-num(get(f3_76403, NM(1646), SITE(113666)))) - 0.5));
}
// own 100904
Value w12750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76583 = c[0]; Value q2_76584 = c[1]; Value l_76585 = c[2]; Value a2_76586 = c[3]; Value b_76587 = c[4]; Value u3_76588 = c[5]; 
(void)({ const Value t174431 = u3_76588; set(self, NM(2959), t174431, SITE(113765)); t174431; });
bool hall3_76589 = ({ Value t174432 = get(q2_76584, NM(75), SITE(113766)); !equal(t174432, ({ 0.0; undefined; })); }); Value sum5_76590 = (hall3_76589 ? ({ Value t174433 = get(q2_76584, NM(75), SITE(113767)); add(t174433, get(q2_76584, NM(76), SITE(113768))); }) : Value((2.0 * num(get(q2_76584, NM(1039), SITE(113769))))));
for (Walk t174434(listed({Value((-1.0)), Value(1.0)})); t174434.next();) { Value side7_76591 = t174434.now();
{
Value Q_76592 = ({ const Value t174435[] = {get(self, NM(30), SITE(113770)), q2_76584, side7_76591}; call(G.place32_2618, undefined, t174435, uint32_t(3)); }); Value hits2_76593 = Value(array());
(void)({ Value t174436 = get(self, NM(30), SITE(113771)); Value t174437 = (less(side7_76591, Value(0.0), 0) ? a2_76586 : Value((num(sum5_76590) - num(b_76587)))); Value t174438 = (less(side7_76591, Value(0.0), 0) ? b_76587 : Value((num(sum5_76590) - num(a2_76586)))); f3134(t174436, Q_76592, t174437, t174438, Value(function(w12751, "", 2, {hits2_76593}, 2)), undefined); });
for (Walk t174439(hits2_76593); t174439.next();) { const Value t174440 = listOf(t174439.now()); Value what_76596 = element(t174440, 0.0); Value e_76597 = element(t174440, 1.0);
(void)({ Value t174442; t174442 = ({ const Value t174443 = self; const Value t174444 = element(t174443, what_76596); if (t174444.none()) goto L174441; ({ const Value t174445[] = {k_76583, (hall3_76589 ? q2_76584 : made(SHAPE(1865), {Value((num(({ const Value t174446 = Q_76592; ({ const Value t174447[] = {get(e_76597, NM(88), SITE(113772))}; invoke(t174446, NM(75), SITE(113773), t174447, uint32_t(1)); }); })) - 8.0)), add(({ const Value t174448 = Q_76592; ({ const Value t174449[] = {get(e_76597, NM(88), SITE(113774))}; invoke(t174448, NM(76), SITE(113775), t174449, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q_76592, l_76585, e_76597, a2_76586, b_76587}; call(t174444, t174443, t174445, uint32_t(7)); }); }); L174441: t174442; });
}
}
}
return undefined;
}
// function 101088
Value w12797(const Call& c) { (void)c;   const Value f3_76859 = c.fn->held_()[0];  Value q2_76862 = c[0]; 
return Value((({ Value t174765 = get(f3_76859, NM(64), SITE(113936)); less(t174765, Value((num(get(q2_76862, NM(75), SITE(113937))) - 0.05)), 1); }) && ({ Value t174766 = get(f3_76859, NM(64), SITE(113938)); less(t174766, add(get(q2_76862, NM(76), SITE(113939)), Value(0.05)), 0); })));
}
// repaint 101481
Value w12898(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t175387 = self; ({ const Value t175388[] = {({ const Value t175389 = get(self, NM(1616), SITE(114489)); invoke(t175389, NM(188), SITE(114490), nullptr, uint32_t(0)); })}; invoke(t175387, NM(427), SITE(114491), t175388, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1616), SITE(114492)), SITE(114493)))) {
(void)({ const Value t175390 = get(get(self, NM(1283), SITE(114494)), NM(286), SITE(114495)); ({ const Value t175391[] = {get(self, NM(104), SITE(114496))}; invoke(t175390, NM(2913), SITE(114497), t175391, uint32_t(1)); }); });
}
return undefined;
}
// dark3 102221
Value w12964(const Call& c) { (void)c;     Value c2_77640 = c[0]; Value k_77641 = c[1]; 
return ({ const Value t175897 = c2_77640; ({ const Value t175898[] = {Value(function(w12965, "", 1, {k_77641}, 2))}; invoke(t175897, NM(41), SITE(114916), t175898, uint32_t(1)); }); });
}
// aside2 103199
Value w13010(const Call& c) { Globals& G = *now_; (void)c;     Value n3_77720 = c[0]; 
double a2_77722 = ((f13011(1.0, n3_77720) * 2.0) - 1.0);
return listed({Value((a2_77722 * 0.75)), Value(((a2_77722 * 1.2) + (((f13011(2.0, n3_77720) * 2.0) - 1.0) * 1.6))), Value(({ double t176027 = f13011(3.0, n3_77720); (t176027 * G.TAU55_3267); }))});
}
// function 104016
Value w13035(const Call& c) { (void)c;   const Value k_77867 = c.fn->held_()[0];  Value v_77868 = c[0]; 
return Value((num(v_77868) * num(k_77867)));
}
// levelOf 104242
Value w13054(const Call& c) { (void)c;     Value sc_77904 = c[0]; Value X_77905 = c[1]; 
const Value t176444 = listOf(({ const Value t176442 = get(sc_77904, NM(30), SITE(115241)); ({ const Value t176443[] = {X_77905}; invoke(t176442, NM(379), SITE(115242), t176443, uint32_t(1)); }); })); Value a2_77906 = element(t176444, 0.0); Value b_77907 = element(t176444, 1.0); Value R3_77908 = get(get(sc_77904, NM(63), SITE(115243)), NM(351), SITE(115244));
return ({ Value t176455 = ({ const Value t176452 = ({ const Value t176451 = ({ Value t176446; t176446 = ({ const Value t176447 = get(element(R3_77908, a2_77906), NM(400), SITE(115245)); if (t176447.none()) goto L176445; get(t176447, NM(401), SITE(115246)); }); L176445: t176446; }); truthy(t176451) ? t176451 : ({ Value t176449; t176449 = ({ const Value t176450 = get(element(R3_77908, b_77907), NM(400), SITE(115247)); if (t176450.none()) goto L176448; get(t176450, NM(401), SITE(115248)); }); L176448: t176449; }); }); truthy(t176452) ? t176452 : Value(0.0); }); add(t176455, Value(Jmax(0.0, (num(({ const Value t176453 = get(sc_77904, NM(30), SITE(115249)); ({ const Value t176454[] = {X_77905}; invoke(t176453, NM(344), SITE(115250), t176454, uint32_t(1)); }); })) - 5.5)))); });
}
// left_ 104477
Value w13072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77963 = c[0]; Value z_77964 = c[1]; 
Value h4_77965 = ({ const Value t176633 = self; ({ const Value t176634[] = {X_77963, z_77964, Value((-1.0)), (truthy(({ const bool t176646 = (less(z_77964, Value(57.0), 1) && less(z_77964, Value(83.0), 0)); !t176646 ? Value(t176646) : ({ const Value t176645[] = {get(self, NM(30), SITE(115432)), X_77963}; call(G.ditch_3350, undefined, t176645, uint32_t(2)); }); })) ? Value(({ Value t176642 = ({ const Value t176635 = self; ({ const Value t176636[] = {X_77963, z_77964}; invoke(t176635, NM(2986), SITE(115430), t176636, uint32_t(2)); }); }); Jmin(num(t176642), ({ Value t176641 = ({ const Value t176637[] = {self, X_77963}; call(G.levelOf_3351, undefined, t176637, uint32_t(2)); }); (num(t176641) - ({ double t176640 = (0.9 * num(({ const Value t176638[] = {z_77964, Value(57.0), Value(63.0)}; call(G.ease_28, undefined, t176638, uint32_t(3)); }))); (t176640 * (1.0 - num(({ const Value t176639[] = {z_77964, Value(74.0), Value(83.0)}; call(G.ease_28, undefined, t176639, uint32_t(3)); })))); })); })); })) : ({ const Value t176643 = self; ({ const Value t176644[] = {X_77963, z_77964}; invoke(t176643, NM(2986), SITE(115431), t176644, uint32_t(2)); }); }))}; invoke(t176633, NM(1271), SITE(115433), t176634, uint32_t(4)); }); });
return ((less(z_77964, Value(30.0), 1) && less(z_77964, Value(340.0), 0)) ? ({ Value t176650 = get(self, NM(30), SITE(115434)); double t176651 = (num(z_77964) - num(({ const Value t176647[] = {({ const Value t176648 = get(self, NM(30), SITE(115435)); ({ const Value t176649[] = {X_77963}; invoke(t176648, NM(98), SITE(115436), t176649, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t176647, uint32_t(1)); }))); f3630(t176650, X_77963, Value(t176651), (less(z_77964, Value(230.0), 0) ? f3614(get(self, NM(30), SITE(115437)), X_77963, z_77964, h4_77965) : h4_77965), Value((-1.0))); }) : h4_77965);
}
// dim10 104905
Value f13177(Value c2_78398, double k_78399) { 
return listed({Value((num(element(c2_78398, 0.0)) * k_78399)), Value((num(element(c2_78398, 1.0)) * k_78399)), Value((num(element(c2_78398, 2.0)) * k_78399))});
}
// function 105058
Value w13204(const Call& c) { (void)c;     Value i_78560 = c[0]; 
return Value(equal(get(i_78560, NM(9), SITE(116552)), TX(44)));
}
// function 105201
Value w13233(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value S03_78767 = c.fn->held_()[0]; const Value S110_78768 = c.fn->held_()[1]; const Value side7_78774 = c.fn->held_()[2]; const Value sd_78773 = c.fn->held_()[3]; const Value tun_78769 = c.fn->held_()[4]; const Value out8_78766 = c.fn->held_()[5]; const Value st4_78772 = c.fn->held_()[6]; const Value all6_78770 = c.fn->held_()[7];  Value z0_78775 = c[0]; Value e_78776 = c[1]; 
double G15_78777 = (9.0 + (num(e_78776) * 1.5));
{ double i_78778 = std::ceil((num(S03_78767) / G15_78777));
for (; less(Value((i_78778 * G15_78777)), S110_78768, 0); (i_78778 = (i_78778 + 1.0))) {
{
Value j_78779 = ({ Value t178154 = add(Value((i_78778 * 9.0)), e_78776); add(t178154, Value((less(side7_78774, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_78780 = ({ double t178157 = (num(S110_78768) - 0.01); Jmin(t178157, (({ double t178156 = i_78778; (t178156 + (0.8 * num(({ const Value t178155[] = {sd_78773, Value(86.0), j_78779}; call(G.hash_29, undefined, t178155, uint32_t(3)); })))); }) * G15_78777)); });
if (truthy(({ const Value t178161 = ({ const Value t178158 = tun_78769; ({ const Value t178159[] = {Value(function(w13234, "", 1, {Value(X_78780)}, 2))}; invoke(t178158, NM(8), SITE(116768), t178159, uint32_t(1)); }); }); truthy(t178161) ? t178161 : Value(less(({ const Value t178160 = get(out8_78766, NM(2999), SITE(116769)); truthy(t178160) ? t178160 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_78781 = (num(z0_78775) * (1.0 + (0.12 * num(({ const Value t178162[] = {sd_78773, Value(87.0), j_78779}; call(G.hash_29, undefined, t178162, uint32_t(3)); }))))); Value p_78782 = ({ const Value t178163 = self; ({ const Value t178164[] = {Value(X_78780), out8_78766}; invoke(t178163, NM(156), SITE(116770), t178164, uint32_t(2)); }); }); double lat2_78783 = (less(side7_78774, Value(0.0), 0) ? (30.0 - z_78781) : (num(add(get(p_78782, NM(1647), SITE(116771)), Value(z_78781))) - 47.5)); Value h4_78784 = ({ const Value t178165 = self; ({ const Value t178166[] = {p_78782, side7_78774, Value(std::fabs(lat2_78783)), Value(X_78780)}; invoke(t178165, NM(1147), SITE(116772), t178166, uint32_t(4)); }); });
if (((f3585(self, Value(X_78780), Value(z_78781), h4_78784, side7_78774) < 0.5) || (less(side7_78774, Value(0.0), 0) && !equal(({ const Value t178167 = self; ({ const Value t178168[] = {Value(X_78780), Value(z_78781), h4_78784}; invoke(t178167, NM(1450), SITE(116773), t178168, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_78785 = ({ const Value t178169[] = {Value(z_78781)}; call(G.rowOf2_3046, undefined, t178169, uint32_t(1)); }); double x__78786 = (X_78780 + (less(side7_78774, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_78787 = less(({ Value t178174 = ({ Value t178172 = ({ const Value t178170[] = {sd_78773, add(Value(3585.0), n3_78785), Value((x__78786 / 130.0))}; call(G.noise_30, undefined, t178170, uint32_t(3)); }); add(t178172, Value((0.3 * num(({ const Value t178171[] = {sd_78773, add(Value(3586.0), n3_78785), Value((x__78786 / 40.0))}; call(G.noise_30, undefined, t178171, uint32_t(3)); }))))); }); add(t178174, Value((0.4 * (num(({ const Value t178173[] = {sd_78773, Value(88.0), j_78779}; call(G.hash_29, undefined, t178173, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_78788 = ({ const Value t178175[] = {sd_78773, Value(89.0), j_78779}; call(G.hash_29, undefined, t178175, uint32_t(3)); }); Value q2_78789 = ({ const Value t178176 = st4_78772; ({ const Value t178177[] = {(leafy_78787 ? (less(k_78788, Value(0.7), 0) ? TX(8064) : TX(2244)) : TX(2314)), Value(std::floor((num(k_78788) * 4.0))), Value(double(i32(i_78778) & i32(1.0))), ({ Value t178179 = (less(get(self, NM(307), SITE(116774)), Value(0.25), 1) ? TX(2084) : TX(26)); add(t178179, ({ const Value t178178 = get(st4_78772, NM(1329), SITE(116775)); truthy(t178178) ? t178178 : TX(26); })); })}; invoke(t178176, NM(229), SITE(116776), t178177, uint32_t(4)); }); }); double T4_78790 = ({ double t178180 = (leafy_78787 ? (11.0 + (6.0 * num(k_78788))) : (17.0 + (9.0 * num(k_78788)))); (t178180 * (1.0 + (0.05 * num(e_78776)))); }); double half5_78791 = ((T4_78790 * 0.5) / num(get(q2_78789, NM(160), SITE(116777)))); Value lb_78792 = ({ const Value t178181[] = {p_78782, Value(lat2_78783)}; call(G.bow2_3027, undefined, t178181, uint32_t(2)); }); Value x_78793 = ({ Value t178182 = get(p_78782, NM(0), SITE(116778)); add(t178182, Value((num(get(p_78782, NM(110), SITE(116779))) * num(lb_78792)))); }); Value zq_78794 = ({ Value t178183 = get(p_78782, NM(88), SITE(116780)); add(t178183, Value((num(get(p_78782, NM(97), SITE(116781))) * num(lb_78792)))); }); double y02_78795 = (({ double t178184 = (num(h4_78784) - num(get(out8_78766, NM(33), SITE(116782)))); (t178184 - ((T4_78790 * 0.06) / num(get(q2_78789, NM(160), SITE(116783))))); }) - 0.15); double y12_78796 = (y02_78795 + (T4_78790 / num(get(q2_78789, NM(160), SITE(116784))))); Value a2_78797 = listed({Value((num(x_78793) - (num(get(p_78782, NM(110), SITE(116785))) * half5_78791))), Value(y02_78795), Value((num(zq_78794) - (num(get(p_78782, NM(97), SITE(116786))) * half5_78791)))}); Value b_78798 = listed({add(x_78793, Value((num(get(p_78782, NM(110), SITE(116787))) * half5_78791))), Value(y02_78795), add(zq_78794, Value((num(get(p_78782, NM(97), SITE(116788))) * half5_78791)))}); Value u0_78799 = add(get(q2_78789, NM(832), SITE(116789)), Value(0.001)); Value u1_78800 = add(get(q2_78789, NM(832), SITE(116790)), Value(0.124)); Value v0_78801 = add(get(q2_78789, NM(150), SITE(116791)), Value(0.124)); Value v1_78802 = add(get(q2_78789, NM(150), SITE(116792)), Value(0.001));
(void)({ const Value t178186 = add(({ const Value t178185 = get(out8_78766, NM(2999), SITE(116793)); truthy(t178185) ? t178185 : Value(0.0); }), Value(1.0)); set(out8_78766, NM(2999), t178186, SITE(116794)); t178186; });
(void)({ const Value t178187 = all6_78770; ({ const Value t178188[] = {listed({Value(X_78780), ({ Arr* t178189 = array(24); spread(t178189, a2_78797); t178189->push(u0_78799); t178189->push(v0_78801); spread(t178189, b_78798); t178189->push(u1_78800); t178189->push(v0_78801); t178189->push(element(b_78798, 0.0)); t178189->push(Value(y12_78796)); t178189->push(element(b_78798, 2.0)); t178189->push(u1_78800); t178189->push(v1_78802); spread(t178189, a2_78797); t178189->push(u0_78799); t178189->push(v0_78801); t178189->push(element(b_78798, 0.0)); t178189->push(Value(y12_78796)); t178189->push(element(b_78798, 2.0)); t178189->push(u1_78800); t178189->push(v1_78802); t178189->push(element(a2_78797, 0.0)); t178189->push(Value(y12_78796)); t178189->push(element(a2_78797, 2.0)); t178189->push(u0_78799); t178189->push(v1_78802); Value{t178189}; })})}; invoke(t178187, NM(5), SITE(116795), t178188, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 105278
Value w13245(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_78866 = c.fn->held_()[0]; const Value W8_78861 = c.fn->held_()[1];  Value e_78867 = c[0]; 
return Value(({ double t178369 = std::fabs((num(get(e_78867, NM(64), SITE(116977))) - num(m3_78866))); less(Value(t178369), ({ Value t178368 = get(G.STOP_553, NM(80), SITE(116978)); add(t178368, Value((num(W8_78861) / 2.0))); }), 0); }));
}
// function 105307
Value w13248(const Call& c) { (void)c;     Value i_78891 = c[0]; 
return Value(((equal(get(i_78891, NM(9), SITE(117039)), TX(45)) || equal(get(i_78891, NM(9), SITE(117040)), TX(158))) || equal(get(i_78891, NM(9), SITE(117041)), TX(46))));
}
// function 105411
Value w13267(const Call& c) { (void)c;   const Value i_78906 = c.fn->held_()[0];  Value p2_78975 = c[0]; 
return (less(get(i_78906, NM(91), SITE(117491)), Value(0.0), 0) ? Value(({ double t178728 = (-num(get(p2_78975, NM(1646), SITE(117487)))); (t178728 - num(({ const Value t178727 = get(i_78906, NM(833), SITE(117488)); truthy(t178727) ? t178727 : Value(11.0); }))); })) : ({ Value t178730 = get(p2_78975, NM(1647), SITE(117489)); add(t178730, ({ const Value t178729 = get(i_78906, NM(833), SITE(117490)); truthy(t178729) ? t178729 : Value(11.0); })); }));
}
// function 105411
Value w13269(const Call& c) { (void)c;   const Value w_78913 = c.fn->held_()[0]; const Value X2_78969 = c.fn->held_()[1]; const Value H7_78972 = c.fn->held_()[2];  Value x_78977 = c[0]; 
return Value((num(({ const Value t178731 = w_78913; ({ const Value t178732[] = {add(X2_78969, x_78977)}; invoke(t178731, NM(344), SITE(117493), t178732, uint32_t(1)); }); })) - num(H7_78972)));
}
// draw 106119
Value w13339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_79470 = c[0]; const Value t179779 = c[1]; needObject(t179779); Value yaw_79471 = get(t179779, NM(576), SITE(118626)); Value f3_79472 = get(t179779, NM(166), SITE(118627)); Value w_79473 = get(t179779, NM(30), SITE(118628)); Value h4_79474 = get(t179779, NM(167), SITE(118629)); Value yh_79475 = get(t179779, NM(587), SITE(118630)); Value t179780 = get(t179779, NM(521), SITE(118631)); if (t179780.undef()) t179780 = Value(0.0); Value roll4_79476 = t179780; Value t179781 = get(t179779, NM(528), SITE(118632)); if (t179781.undef()) t179781 = Value(0.0); Value mid6_79477 = t179781; Value hor_79478 = get(t179779, NM(246), SITE(118633)); Value t179782 = get(t179779, NM(1311), SITE(118634)); if (t179782.undef()) t179782 = Value(0.0); Value mist5_79479 = t179782; Value t179783 = get(t179779, NM(105), SITE(118635)); if (t179783.undef()) t179783 = Value(0.0); Value time_79480 = t179783; Value t179784 = get(t179779, NM(189), SITE(118636)); if (t179784.undef()) t179784 = Value(0.0); Value dark4_79481 = t179784; 
(void)({ const double t179785 = std::atan(((num(w_79473) / 2.0) / num(f3_79472))); set(self, NM(321), Value(t179785), SITE(118637)); t179785; });
const Value t179786 = listOf(get(self, NM(117), SITE(118638))); Value p_79482 = element(t179786, 0.0); Value q2_79483 = element(t179786, 1.0);
Value A3_79486 = ({ Value t179788; t179788 = ({ const Value t179789 = p_79482; if (t179789.none()) goto L179787; get(t179789, NM(104), SITE(118639)); }); L179787: t179788; }); Value B12_79487 = ({ Value t179791; t179791 = ({ const Value t179792 = q2_79483; if (t179792.none()) goto L179790; get(t179792, NM(104), SITE(118640)); }); L179790: t179791; });
if (!truthy(A3_79486)) {
return Value(false);
}
Value g_79488 = get(gl_79470, NM(201), SITE(118641)); Value lean5_79489 = listed({Value(std::sin(num(roll4_79476))), Value(std::cos(num(roll4_79476))), Value((num(w_79473) / num(h4_79474))), mid6_79477});
(void)({ const Value t179793 = g_79488; ({ const Value t179794[] = {get(g_79488, NM(3030), SITE(118642))}; invoke(t179793, NM(3029), SITE(118643), t179794, uint32_t(1)); }); });
(void)({ const Value t179795 = g_79488; ({ const Value t179796[] = {get(g_79488, NM(1711), SITE(118644))}; invoke(t179795, NM(3029), SITE(118645), t179796, uint32_t(1)); }); });
(void)({ const Value t179797 = gl_79470; ({ const Value t179798[] = {A3_79486, Value(0.0)}; invoke(t179797, NM(899), SITE(118646), t179798, uint32_t(2)); }); });
(void)({ const Value t179799 = gl_79470; ({ const Value t179800[] = {({ const Value t179801 = B12_79487; truthy(t179801) ? t179801 : A3_79486; }), Value(1.0)}; invoke(t179799, NM(899), SITE(118647), t179800, uint32_t(2)); }); });
(void)({ const Value t179802 = gl_79470; ({ const Value t179803[] = {TX(1258), made(SHAPE(1925), {Value(0.0), Value(1.0), (truthy(B12_79487) ? get(self, NM(104), SITE(118648)) : Value(0.0)), f13340(p_79482, yaw_79471), f13340((truthy(B12_79487) ? q2_79483 : p_79482), yaw_79471), listed({Value(f13341(p_79482)), Value(f13341((truthy(B12_79487) ? q2_79483 : p_79482)))}), listed({Value(((num(w_79473) / 2.0) / num(f3_79472))), Value(((num(h4_79474) / 2.0) / num(f3_79472))), Value((1.0 - ((2.0 * num(yh_79475)) / num(h4_79474))))}), hor_79478, listed({Value((1.0 - ((2.0 * num(yh_79475)) / num(h4_79474)))), mist5_79479}), lean5_79489})}; invoke(t179802, NM(573), SITE(118649), t179803, uint32_t(2)); }); });
(void)({ const Value t179804 = g_79488; ({ const Value t179805[] = {get(get(gl_79470, NM(1605), SITE(118650)), NM(150), SITE(118651))}; invoke(t179804, NM(3031), SITE(118652), t179805, uint32_t(1)); }); });
(void)({ const Value t179806 = g_79488; ({ const Value t179807[] = {get(g_79488, NM(3032), SITE(118653)), Value(0.0), Value(4.0)}; invoke(t179806, NM(3033), SITE(118654), t179807, uint32_t(3)); }); });
(void)({ const Value t179808 = g_79488; ({ const Value t179809[] = {get(g_79488, NM(1711), SITE(118655))}; invoke(t179808, NM(1712), SITE(118656), t179809, uint32_t(1)); }); });
(void)({ const Value t179810 = g_79488; ({ const Value t179811[] = {get(g_79488, NM(3040), SITE(118657)), get(g_79488, NM(3041), SITE(118658)), get(g_79488, NM(3042), SITE(118659)), get(g_79488, NM(3040), SITE(118660))}; invoke(t179810, NM(3043), SITE(118661), t179811, uint32_t(4)); }); });
Value see3_79490 = made(SHAPE(1926), {listed({Value(((num(w_79473) / 2.0) / num(f3_79472))), Value(((num(h4_79474) / 2.0) / num(f3_79472))), Value((1.0 - ((2.0 * num(yh_79475)) / num(h4_79474))))}), hor_79478, listed({Value((1.0 - ((2.0 * num(yh_79475)) / num(h4_79474)))), mist5_79479}), lean5_79489});
if (truthy(({ Value t179813; t179813 = ({ const Value t179814 = get(self, NM(3022), SITE(118662)); if (t179814.none()) goto L179812; get(t179814, NM(160), SITE(118663)); }); L179812: t179813; }))) {
{
Value net4_79493 = ({ const Value t179816 = self; Value t179815 = get(t179816, NM(1257), SITE(118664)); if (!truthy(t179815)) { t179815 = ({ const Value t179817 = Value(function(w13342, "", 0, {gl_79470}, 2)); call(t179817, undefined, nullptr, uint32_t(0)); }); set(t179816, NM(1257), t179815, SITE(118665)); } t179815; });
(void)({ const Value t179818 = gl_79470; ({ const Value t179819[] = {TX(6473), ({ Obj* t179820 = object(3); copyInto(t179820, see3_79490); t179820->put(NM(75), Value(0.0)); t179820->put(NM(76), Value(1.0)); Value{t179820}; })}; invoke(t179818, NM(573), SITE(118666), t179819, uint32_t(2)); }); });
for (Walk t179821(({ const Value t179824 = ({ Arr* t179822 = array(1); spread(t179822, ({ const Value t179823 = get(self, NM(3022), SITE(118667)); invoke(t179823, NM(1277), SITE(118668), nullptr, uint32_t(0)); })); Value{t179822}; }); ({ const Value t179825[] = {Value(function(w13343, "", 2, {}, 2))}; invoke(t179824, NM(21), SITE(118669), t179825, uint32_t(1)); }); })); t179821.next();) { Value e_79499 = t179821.now();
{
Value d_79500 = ({ const Value t179826[] = {Value((num(get(e_79499, NM(1369), SITE(118670))) - num(yaw_79471)))}; call(G.wrap_3379, undefined, t179826, uint32_t(1)); }); double g1_79501 = (0.8 + (0.2 * num(get(e_79499, NM(852), SITE(118671))))); double wide4_79502 = (({ Value t179827 = get(e_79499, NM(30), SITE(118672)); (num(t179827) / num(get(e_79499, NM(88), SITE(118673)))); }) * g1_79501); double o_79503 = ({ Value t179828 = get(e_79499, NM(94), SITE(118674)); (num(t179828) * num(get(e_79499, NM(852), SITE(118675)))); });
if (((o_79503 < 0.004) || less(Value((std::fabs(num(d_79500)) - (wide4_79502 / 2.0))), add(get(self, NM(321), SITE(118676)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t179829 = gl_79470; ({ const Value t179830[] = {get(e_79499, NM(104), SITE(118677)), Value(0.0)}; invoke(t179829, NM(899), SITE(118678), t179830, uint32_t(2)); }); });
(void)({ const Value t179831 = gl_79470; ({ const Value t179832[] = {({ const Value t179833 = get(e_79499, NM(3035), SITE(118679)); truthy(t179833) ? t179833 : get(e_79499, NM(104), SITE(118680)); }), Value(1.0)}; invoke(t179831, NM(899), SITE(118681), t179832, uint32_t(2)); }); });
(void)({ const Value t179834 = gl_79470; ({ const Value t179835[] = {TX(6473), made(SHAPE(1927), {listed({d_79500, Value(({ Value t179836 = get(e_79499, NM(1178), SITE(118682)); (num(t179836) / num(get(e_79499, NM(88), SITE(118683)))); })), Value(wide4_79502), Value((({ Value t179837 = get(e_79499, NM(167), SITE(118684)); (num(t179837) / num(get(e_79499, NM(88), SITE(118685)))); }) * g1_79501))}), get(e_79499, NM(200), SITE(118686)), Value(o_79503), (truthy(get(e_79499, NM(1156), SITE(118688))) ? ({ const Value t179838 = self; ({ const Value t179839[] = {e_79499, time_79480, dark4_79481}; invoke(t179838, NM(2977), SITE(118687), t179839, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t179834, NM(573), SITE(118689), t179835, uint32_t(2)); }); });
(void)({ const Value t179840 = gl_79470; ({ const Value t179841[] = {net4_79493}; invoke(t179840, NM(279), SITE(118690), t179841, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(p_79482, NM(167), SITE(118691)))) {
{
Value q22_79506 = (truthy(({ Value t179843; t179843 = ({ const Value t179844 = q2_79483; if (t179844.none()) goto L179842; get(t179844, NM(167), SITE(118692)); }); L179842: t179843; })) ? q2_79483 : p_79482);
(void)({ const Value t179845 = gl_79470; ({ const Value t179846[] = {get(p_79482, NM(167), SITE(118693)), Value(0.0)}; invoke(t179845, NM(899), SITE(118694), t179846, uint32_t(2)); }); });
(void)({ const Value t179847 = gl_79470; ({ const Value t179848[] = {get(q22_79506, NM(167), SITE(118695)), Value(1.0)}; invoke(t179847, NM(899), SITE(118696), t179848, uint32_t(2)); }); });
(void)({ const Value t179849 = gl_79470; ({ const Value t179850[] = {TX(7508), ({ Obj* t179851 = object(7); copyInto(t179851, see3_79490); t179851->put(NM(75), Value(0.0)); t179851->put(NM(76), Value(1.0)); t179851->put(NM(104), (truthy(q2_79483) ? get(self, NM(104), SITE(118697)) : Value(0.0))); t179851->put(NM(2226), f13344(p_79482, yaw_79471)); t179851->put(NM(3038), f13344(q22_79506, yaw_79471)); t179851->put(NM(3039), listed({Value(f13345(p_79482)), Value(f13345(q22_79506))})); Value{t179851}; })}; invoke(t179849, NM(573), SITE(118698), t179850, uint32_t(2)); }); });
(void)({ const Value t179852 = g_79488; ({ const Value t179853[] = {get(get(gl_79470, NM(1605), SITE(118699)), NM(150), SITE(118700))}; invoke(t179852, NM(3031), SITE(118701), t179853, uint32_t(1)); }); });
(void)({ const Value t179854 = g_79488; ({ const Value t179855[] = {get(g_79488, NM(3032), SITE(118702)), Value(0.0), Value(4.0)}; invoke(t179854, NM(3033), SITE(118703), t179855, uint32_t(3)); }); });
}
}
return Value(true);
}
// nose 108670
Value w13496(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79989 = c[0]; 
(void)({ const Value t181478 = P14_79989; ({ const Value t181479[] = {({ const Value t181480[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx_3413, undefined, t181480, uint32_t(5)); }), TX(1414), Value(0.06)}; invoke(t181478, NM(166), SITE(119251), t181479, uint32_t(3)); }); });
(void)({ const Value t181481[] = {P14_79989, ({ const Value t181482[] = {G.BOXC_3470}; call(G.shell2_3418, undefined, t181482, uint32_t(1)); }), Value(function(w13497, "", 0, {P14_79989}, 2))}; call(G.inside9_3420, undefined, t181481, uint32_t(3)); });
Value c2_79990 = ({ const Value t181483[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_3412, undefined, t181483, uint32_t(10)); });
(void)({ const Value t181484 = P14_79989; ({ const Value t181485[] = {c2_79990}; invoke(t181484, NM(166), SITE(119252), t181485, uint32_t(1)); }); });
(void)({ const Value t181486 = P14_79989; ({ const Value t181487[] = {c2_79990, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_3421, Value(0.55)}), listed({Value(0.3), G.SH_3421, Value(0.0)}), listed({Value(0.8), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.35)})})}; invoke(t181486, NM(201), SITE(119253), t181487, uint32_t(4)); }); });
(void)({ const Value t181488 = P14_79989; ({ const Value t181489[] = {c2_79990, Value(0.6), TX(2429), Value(0.6)}; invoke(t181488, NM(168), SITE(119254), t181489, uint32_t(4)); }); });
(void)({ const Value t181490[] = {P14_79989, ({ const Value t181491[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx_3413, undefined, t181491, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one5_3456, undefined, t181490, uint32_t(5)); });
(void)({ Value t181492 = listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}); f4330(P14_79989, t181492, TX(35), made(SHAPE(1930), {Value(202.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t181493 = P14_79989; ({ const Value t181494[] = {({ const Value t181495[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_3415, undefined, t181495, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.5), TX(1345), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t181493, NM(201), SITE(119255), t181494, uint32_t(4)); }); });
(void)({ const Value t181496 = P14_79989; ({ const Value t181497[] = {({ const Value t181498[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_3415, undefined, t181498, uint32_t(5)); }), Value(0.5), TX(2429), Value(0.6)}; invoke(t181496, NM(168), SITE(119256), t181497, uint32_t(4)); }); });
Value d_79991 = ({ const Value t181499[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx_3413, undefined, t181499, uint32_t(5)); });
(void)({ const Value t181500[] = {P14_79989, d_79991, Value(98.0), Value(124.0)}; call(G.hole2_3438, undefined, t181500, uint32_t(4)); });
(void)({ const Value t181501[] = {P14_79989, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(2448), Value(0.8), Value(1.8)}; call(G.slats_3437, undefined, t181501, uint32_t(9)); });
(void)({ Value t181503 = ({ const Value t181502[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx_3413, undefined, t181502, uint32_t(5)); }); f4310(P14_79989, t181503, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t181504 = P14_79989; ({ const Value t181505[] = {TX(1838), ({ const Value t181506[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx_3413, undefined, t181506, uint32_t(5)); })}; invoke(t181504, NM(225), SITE(119257), t181505, uint32_t(2)); }); });
(void)({ const Value t181507[] = {P14_79989, Value(66.0), Value(92.0), TX(2434), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump2_6159, undefined, t181507, uint32_t(7)); });
(void)({ const Value t181508 = P14_79989; ({ const Value t181509[] = {TX(8402), Value(3.6), TX(2434), Value(1.0)}; invoke(t181508, NM(168), SITE(119258), t181509, uint32_t(4)); }); });
for (Walk t181510(listed({Value(24.0)})); t181510.next();) { Value x_79992 = t181510.now();
(void)({ const Value t181511 = P14_79989; ({ const Value t181512[] = {glue({TX(1625), x_79992, TX(8403), x_79992, TX(8404)}), Value(2.4), TX(2434), Value(1.0)}; invoke(t181511, NM(1753), SITE(119259), t181512, uint32_t(4)); }); });
}
(void)({ const Value t181513[] = {P14_79989, Value(78.0), TX(1812)}; call(G.plate4_6160, undefined, t181513, uint32_t(3)); });
(void)({ const Value t181514 = P14_79989; ({ const Value t181515[] = {({ const Value t181516[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx_3413, undefined, t181516, uint32_t(5)); }), TX(1578), Value(0.7)}; invoke(t181514, NM(76), SITE(119260), t181515, uint32_t(3)); }); });
return undefined;
}
// trailer 109569
Value w13570(const Call& c) { Globals& G = *now_; (void)c;     Value q2_80132 = c[0]; 
return f4324(({ Obj* t182464 = object(8); t182464->put(NM(117), Value(0.2)); t182464->put(NM(424), G.BOX5_3435); t182464->put(NM(104), G.ART2_3493); t182464->put(NM(636), Value(260.0)); t182464->put(NM(402), Value(80.0)); t182464->put(NM(1271), Value(26.0)); t182464->put(NM(512), Value(function(w13571, "nose", 1, {q2_80132}, 0))); copyInto(t182464, q2_80132); Value{t182464}; }));
}
// front 111079
Value w13687(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80446 = c[0]; 
(void)({ const Value t184034[] = {P14_80446, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3515}; call(G.arm_3518, undefined, t184034, uint32_t(5)); });
(void)({ const Value t184035[] = {P14_80446, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_3515}; call(G.leg_3517, undefined, t184035, uint32_t(5)); });
(void)({ const Value t184036[] = {P14_80446, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_3515}; call(G.trunk2_3519, undefined, t184036, uint32_t(6)); });
(void)({ const Value t184037 = P14_80446; ({ const Value t184038[] = {TX(8547), Value(0.8), TX(1414), Value(0.7)}; invoke(t184037, NM(168), SITE(120019), t184038, uint32_t(4)); }); });
(void)({ const Value t184039 = P14_80446; ({ const Value t184040[] = {({ const Value t184041[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov_3414, undefined, t184041, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t184039, NM(76), SITE(120020), t184040, uint32_t(2)); }); });
(void)({ const Value t184042 = P14_80446; ({ const Value t184043[] = {({ const Value t184044[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov_3414, undefined, t184044, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t184042, NM(76), SITE(120021), t184043, uint32_t(2)); }); });
(void)({ const Value t184045[] = {P14_80446, Value(31.0), Value(13.0)}; call(G.tyre_3514, undefined, t184045, uint32_t(3)); });
(void)({ const Value t184046 = P14_80446; ({ const Value t184047[] = {TX(8548), Value(4.6), TX(2447), Value(1.0)}; invoke(t184046, NM(1753), SITE(120022), t184047, uint32_t(4)); }); });
(void)({ const Value t184048 = P14_80446; ({ const Value t184049[] = {TX(8549), Value(1.2), TX(1414), Value(0.4)}; invoke(t184048, NM(1753), SITE(120023), t184049, uint32_t(4)); }); });
(void)({ const Value t184050 = P14_80446; ({ const Value t184051[] = {({ const Value t184052[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx_3413, undefined, t184052, uint32_t(5)); }), TX(2466)}; invoke(t184050, NM(76), SITE(120024), t184051, uint32_t(2)); }); });
(void)({ const Value t184053 = P14_80446; ({ const Value t184054[] = {({ const Value t184055[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx_3413, undefined, t184055, uint32_t(5)); }), TX(2434)}; invoke(t184053, NM(76), SITE(120025), t184054, uint32_t(2)); }); });
(void)({ const Value t184056 = P14_80446; ({ const Value t184057[] = {TX(8550), TX(1436)}; invoke(t184056, NM(166), SITE(120026), t184057, uint32_t(2)); }); });
(void)({ const Value t184058[] = {P14_80446, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3523, undefined, t184058, uint32_t(4)); });
Value f3_80447 = ({ const Value t184059[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_3412, undefined, t184059, uint32_t(6)); });
(void)({ const Value t184060 = P14_80446; ({ const Value t184061[] = {f3_80447, TX(1436)}; invoke(t184060, NM(166), SITE(120027), t184061, uint32_t(2)); }); });
(void)({ const Value t184062 = P14_80446; ({ const Value t184063[] = {f3_80447, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(0.5), G.SH_3421, Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t184062, NM(201), SITE(120028), t184063, uint32_t(4)); }); });
(void)({ const Value t184064 = P14_80446; ({ const Value t184065[] = {f3_80447, Value(0.6), TX(2429), Value(0.7)}; invoke(t184064, NM(168), SITE(120029), t184065, uint32_t(4)); }); });
Value s2_80448 = ({ const Value t184066[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_3412, undefined, t184066, uint32_t(4)); });
(void)({ const Value t184067 = P14_80446; ({ const Value t184068[] = {s2_80448, G.SKY3_3423, Value(0.75)}; invoke(t184067, NM(166), SITE(120030), t184068, uint32_t(3)); }); });
(void)({ const Value t184069 = P14_80446; ({ const Value t184070[] = {s2_80448, Value(0.7), TX(2434), Value(0.9)}; invoke(t184069, NM(168), SITE(120031), t184070, uint32_t(4)); }); });
(void)({ const Value t184071 = P14_80446; ({ const Value t184072[] = {({ const Value t184073[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov_3414, undefined, t184073, uint32_t(4)); }), TX(1414)}; invoke(t184071, NM(166), SITE(120032), t184072, uint32_t(2)); }); });
(void)({ const Value t184074 = P14_80446; ({ const Value t184075[] = {TX(173), ({ const Value t184076[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov_3414, undefined, t184076, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t184074, NM(225), SITE(120033), t184075, uint32_t(3)); }); });
(void)({ const Value t184077 = P14_80446; ({ const Value t184078[] = {TX(1838), ({ const Value t184079[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov_3414, undefined, t184079, uint32_t(4)); })}; invoke(t184077, NM(225), SITE(120034), t184078, uint32_t(2)); }); });
(void)({ const Value t184080 = P14_80446; ({ const Value t184081[] = {TX(8551), Value(1.4), TX(2434), Value(1.0)}; invoke(t184080, NM(1753), SITE(120035), t184081, uint32_t(4)); }); });
(void)({ const Value t184082[] = {P14_80446, Value(150.0), TX(1436), Value(1.0)}; call(G.lid2_3520, undefined, t184082, uint32_t(4)); });
return undefined;
}
// once2 114527
Value w13858(const Call& c) { (void)c;     Value n3_81218 = c[0]; Value f3_81219 = c[1]; 
return Value(function(w13859, "", 1, {n3_81218, f3_81219}, 2));
}
// X 119646
double f14101(double x_82496, Value s2_82493) { 
return (33.0 + (num(s2_82493) * x_82496));
}
// rear 119713
Value w14104(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82511 = c[0]; 
(void)({ const Value t199585 = P14_82511; ({ const Value t199586[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t199585, NM(518), SITE(125519), t199586, uint32_t(3)); }); });
(void)({ const Value t199587 = P14_82511; ({ const Value t199588[] = {TX(11407), TX(1414)}; invoke(t199587, NM(166), SITE(125520), t199588, uint32_t(2)); }); });
(void)({ const Value t199589[] = {P14_82511, ({ const Value t199590[] = {G.S322_3675}; call(G.hull5_3650, undefined, t199590, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(1955), {Value(0.3)})}; call(G.shell3_3654, undefined, t199589, uint32_t(5)); });
(void)({ const Value t199591[] = {P14_82511, ({ const Value t199592[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull5_3650, undefined, t199592, uint32_t(1)); }), ({ const Value t199593[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull5_3650, undefined, t199593, uint32_t(1)); }), Value(91.0), Value(126.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(14.0)})})}; call(G.pane7_3655, undefined, t199591, uint32_t(6)); });
Value l_82512 = ({ const Value t199594[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull5_3650, undefined, t199594, uint32_t(1)); });
(void)({ const Value t199595 = P14_82511; ({ const Value t199596[] = {l_82512, TX(1436)}; invoke(t199595, NM(166), SITE(125521), t199596, uint32_t(2)); }); });
(void)({ const Value t199597 = P14_82511; ({ const Value t199598[] = {l_82512, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(0.5), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t199597, NM(201), SITE(125522), t199598, uint32_t(4)); }); });
(void)({ const Value t199599 = P14_82511; ({ const Value t199600[] = {l_82512, Value(0.4), TX(2429), Value(0.7)}; invoke(t199599, NM(168), SITE(125523), t199600, uint32_t(4)); }); });
(void)({ const Value t199601 = P14_82511; ({ const Value t199602[] = {({ const Value t199603[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull5_3650, undefined, t199603, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.7), TX(1345), Value(0.15)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t199601, NM(201), SITE(125524), t199602, uint32_t(4)); }); });
(void)({ const Value t199604 = P14_82511; ({ const Value t199605[] = {TX(11408), Value(0.5), TX(2429), Value(0.8)}; invoke(t199604, NM(1753), SITE(125525), t199605, uint32_t(4)); }); });
(void)({ const Value t199606 = P14_82511; ({ const Value t199607[] = {TX(11409), Value(0.45), TX(2429), Value(0.6)}; invoke(t199606, NM(168), SITE(125526), t199607, uint32_t(4)); }); });
(void)({ const Value t199608 = P14_82511; ({ const Value t199609[] = {({ const Value t199610[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_3653, undefined, t199610, uint32_t(3)); }), TX(1414)}; invoke(t199608, NM(166), SITE(125527), t199609, uint32_t(2)); }); });
(void)({ const Value t199611 = P14_82511; ({ const Value t199612[] = {({ const Value t199613[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_3653, undefined, t199613, uint32_t(3)); }), TX(2466)}; invoke(t199611, NM(166), SITE(125528), t199612, uint32_t(2)); }); });
(void)({ const Value t199614 = P14_82511; ({ const Value t199615[] = {({ const Value t199616[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull5_3650, undefined, t199616, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(1.0), TX(1748), Value(0.1)})})}; invoke(t199614, NM(201), SITE(125529), t199615, uint32_t(4)); }); });
(void)({ const Value t199617 = P14_82511; ({ const Value t199618[] = {TX(11410), TX(1406)}; invoke(t199617, NM(166), SITE(125530), t199618, uint32_t(2)); }); });
(void)({ const Value t199619 = P14_82511; ({ const Value t199620[] = {TX(11410), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(0.5), TX(1406), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.85)})})}; invoke(t199619, NM(201), SITE(125531), t199620, uint32_t(4)); }); });
(void)({ const Value t199621 = P14_82511; ({ const Value t199622[] = {TX(11411), Value(0.4), TX(2429), Value(0.6)}; invoke(t199621, NM(1753), SITE(125532), t199622, uint32_t(4)); }); });
(void)({ const Value t199623 = P14_82511; ({ const Value t199624[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t199623, NM(547), SITE(125533), t199624, uint32_t(4)); }); });
Value L2_82513 = TX(11412);
(void)({ const Value t199625 = P14_82511; ({ const Value t199626[] = {L2_82513, TX(1414)}; invoke(t199625, NM(76), SITE(125534), t199626, uint32_t(2)); }); });
(void)({ const Value t199627 = P14_82511; ({ const Value t199628[] = {TX(11413), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t199627, NM(76), SITE(125535), t199628, uint32_t(2)); }); });
(void)({ const Value t199629 = P14_82511; ({ const Value t199630[] = {TX(148), TX(11414), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t199629, NM(225), SITE(125536), t199630, uint32_t(3)); }); });
(void)({ const Value t199631 = P14_82511; ({ const Value t199632[] = {TX(2459), TX(11415), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t199631, NM(225), SITE(125537), t199632, uint32_t(3)); }); });
(void)({ const Value t199633 = P14_82511; ({ const Value t199634[] = {TX(4528), TX(11416)}; invoke(t199633, NM(225), SITE(125538), t199634, uint32_t(2)); }); });
(void)({ const Value t199635 = P14_82511; ({ const Value t199636[] = {TX(1838), TX(11417)}; invoke(t199635, NM(225), SITE(125539), t199636, uint32_t(2)); }); });
for (Walk t199637(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t199637.next();) { Value y_82515 = t199637.now();
{
(void)({ const Value t199638 = P14_82511; ({ const Value t199639[] = {glue({TX(11418), y_82515, TX(8594), y_82515}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t199638, NM(1753), SITE(125540), t199639, uint32_t(4)); }); });
(void)({ const Value t199640 = P14_82511; ({ const Value t199641[] = {glue({TX(11418), add(y_82515, Value(0.55)), TX(8594), add(y_82515, Value(0.55))}), Value(0.25), TX(1557), Value(0.22)}; invoke(t199640, NM(1753), SITE(125541), t199641, uint32_t(4)); }); });
}
}
(void)({ const Value t199642 = P14_82511; ({ const Value t199643[] = {L2_82513, Value(0.4), TX(1414), Value(0.8)}; invoke(t199642, NM(1753), SITE(125542), t199643, uint32_t(4)); }); });
(void)({ const Value t199644 = P14_82511; ({ const Value t199645[] = {({ const Value t199646[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3650, undefined, t199646, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.05)}), listed({Value(0.85), TX(1345), Value(0.55)}), listed({Value(1.0), TX(1345), Value(0.15)})})}; invoke(t199644, NM(201), SITE(125543), t199645, uint32_t(4)); }); });
(void)({ const Value t199647 = P14_82511; ({ const Value t199648[] = {TX(11419), Value(0.8), TX(1414), Value(0.8)}; invoke(t199647, NM(168), SITE(125544), t199648, uint32_t(4)); }); });
(void)({ const Value t199649 = P14_82511; ({ const Value t199650[] = {TX(11420), Value(0.7), TX(2429), Value(0.8)}; invoke(t199649, NM(168), SITE(125545), t199650, uint32_t(4)); }); });
(void)({ const Value t199651 = P14_82511; ({ const Value t199652[] = {({ const Value t199653[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull5_3650, undefined, t199653, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1748), Value(0.15)}), listed({Value(1.0), TX(1748), Value(0.75)})})}; invoke(t199651, NM(201), SITE(125546), t199652, uint32_t(4)); }); });
Value s2_82514 = TX(11421);
(void)({ const Value t199654 = P14_82511; ({ const Value t199655[] = {s2_82514, TX(1406)}; invoke(t199654, NM(166), SITE(125547), t199655, uint32_t(2)); }); });
(void)({ const Value t199656 = P14_82511; ({ const Value t199657[] = {s2_82514, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.5), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.75)})})}; invoke(t199656, NM(201), SITE(125548), t199657, uint32_t(4)); }); });
(void)({ const Value t199658 = P14_82511; ({ const Value t199659[] = {TX(11422), Value(0.4), TX(2429), Value(0.6)}; invoke(t199658, NM(168), SITE(125549), t199659, uint32_t(4)); }); });
(void)({ const Value t199660 = P14_82511; ({ const Value t199661[] = {TX(11423), TX(1414)}; invoke(t199660, NM(166), SITE(125550), t199661, uint32_t(2)); }); });
(void)({ const Value t199662 = P14_82511; ({ const Value t199663[] = {({ const Value t199664[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_3653, undefined, t199664, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t199662, NM(166), SITE(125551), t199663, uint32_t(2)); }); });
(void)({ const Value t199665 = P14_82511; ({ const Value t199666[] = {({ const Value t199667[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_3653, undefined, t199667, uint32_t(4)); }), TX(1414)}; invoke(t199665, NM(166), SITE(125552), t199666, uint32_t(2)); }); });
(void)({ const Value t199668 = P14_82511; ({ const Value t199669[] = {({ const Value t199670[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_3653, undefined, t199670, uint32_t(4)); }), Value(0.5), TX(2466), Value(0.7)}; invoke(t199668, NM(168), SITE(125553), t199669, uint32_t(4)); }); });
(void)({ const Value t199671 = P14_82511; ({ const Value t199672[] = {TX(11424), Value(0.4), TX(2429), Value(0.4)}; invoke(t199671, NM(1753), SITE(125554), t199672, uint32_t(4)); }); });
(void)({ const Value t199673[] = {P14_82511, TX(11425), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; call(G.side4_3658, undefined, t199673, uint32_t(5)); });
if (!truthy(get(get(P14_82511, NM(94), SITE(125555)), NM(958), SITE(125556)))) {
{
Value u_82516 = TX(11426);
(void)({ const Value t199674 = P14_82511; ({ const Value t199675[] = {u_82516, TX(1436)}; invoke(t199674, NM(76), SITE(125557), t199675, uint32_t(2)); }); });
(void)({ const Value t199676 = P14_82511; ({ const Value t199677[] = {u_82516, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(0.2), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.4)})})}; invoke(t199676, NM(1754), SITE(125558), t199677, uint32_t(4)); }); });
(void)({ const Value t199678 = P14_82511; ({ const Value t199679[] = {u_82516, Value(0.45), TX(2429), Value(0.8)}; invoke(t199678, NM(1753), SITE(125559), t199679, uint32_t(4)); }); });
(void)({ const Value t199680 = P14_82511; ({ const Value t199681[] = {TX(11427), Value(0.5), TX(1345), Value(0.45)}; invoke(t199680, NM(1753), SITE(125560), t199681, uint32_t(4)); }); });
Value b_82517 = TX(11428);
(void)({ const Value t199682 = P14_82511; ({ const Value t199683[] = {b_82517, TX(1436)}; invoke(t199682, NM(166), SITE(125561), t199683, uint32_t(2)); }); });
(void)({ const Value t199684 = P14_82511; ({ const Value t199685[] = {b_82517, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(0.5), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.75)})})}; invoke(t199684, NM(201), SITE(125562), t199685, uint32_t(4)); }); });
(void)({ const Value t199686 = P14_82511; ({ const Value t199687[] = {b_82517, Value(0.45), TX(2429), Value(0.8)}; invoke(t199686, NM(168), SITE(125563), t199687, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 120321
Value w14128(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82690 = c[0]; 
Value D9_82691 = ({ const Value t200596[] = {G.B36_3679}; call(G.sym_3618, undefined, t200596, uint32_t(1)); });
(void)({ const Value t200597 = P14_82690; ({ const Value t200598[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t200597, NM(518), SITE(125916), t200598, uint32_t(3)); }); });
(void)({ const Value t200599[] = {P14_82690, Value(130.0), Value(14.0), Value(38.0)}; call(G.under5_3624, undefined, t200599, uint32_t(4)); });
(void)({ const Value t200600 = P14_82690; ({ const Value t200601[] = {({ const Value t200602[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_3621, undefined, t200602, uint32_t(5)); }), TX(2447)}; invoke(t200600, NM(76), SITE(125917), t200601, uint32_t(2)); }); });
(void)({ const Value t200603 = P14_82690; ({ const Value t200604[] = {({ const Value t200605[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box7_3621, undefined, t200605, uint32_t(5)); }), TX(1414)}; invoke(t200603, NM(76), SITE(125918), t200604, uint32_t(2)); }); });
(void)({ const Value t200606 = P14_82690; ({ const Value t200607[] = {({ const Value t200608[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_3621, undefined, t200608, uint32_t(5)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t200606, NM(1753), SITE(125919), t200607, uint32_t(4)); }); });
(void)({ const Value t200609 = P14_82690; ({ const Value t200610[] = {D9_82691}; invoke(t200609, NM(166), SITE(125920), t200610, uint32_t(1)); }); });
(void)({ const Value t200611[] = {P14_82690, D9_82691, Value(97.3), Value(40.0), Value(135.1)}; call(G.round11_3622, undefined, t200611, uint32_t(5)); });
Value W8_82692 = TX(11597);
(void)({ const Value t200612 = P14_82690; ({ const Value t200613[] = {TX(11598), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.7), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.15)})})}; invoke(t200612, NM(1754), SITE(125921), t200613, uint32_t(4)); }); });
(void)({ const Value t200614 = P14_82690; ({ const Value t200615[] = {TX(11599), Value(0.6), TX(1406), Value(0.55)}; invoke(t200614, NM(1753), SITE(125922), t200615, uint32_t(4)); }); });
(void)({ const Value t200616[] = {P14_82690, W8_82692, TX(11600), Value(101.0), Value(125.0), listed({listed({Value(25.0), Value(107.0), Value(20.0), Value(8.6)})})}; call(G.pane6_3625, undefined, t200616, uint32_t(6)); });
(void)({ const Value t200617 = P14_82690; ({ const Value t200618[] = {W8_82692, Value(1.0), TX(1413), Value(0.95)}; invoke(t200617, NM(168), SITE(125923), t200618, uint32_t(4)); }); });
(void)({ const Value t200619 = P14_82690; ({ const Value t200620[] = {W8_82692, Value(0.3), TX(2429), Value(0.45)}; invoke(t200619, NM(168), SITE(125924), t200620, uint32_t(4)); }); });
Value L2_82693 = TX(11601);
(void)({ const Value t200621 = P14_82690; ({ const Value t200622[] = {L2_82693, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(1345), Value(0.55)}), listed({Value(0.4), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.2)})})}; invoke(t200621, NM(201), SITE(125925), t200622, uint32_t(4)); }); });
(void)({ const Value t200623 = P14_82690; ({ const Value t200624[] = {TX(11602), Value(0.5), TX(2429), Value(0.85)}; invoke(t200623, NM(1753), SITE(125926), t200624, uint32_t(4)); }); });
(void)({ const Value t200625 = P14_82690; ({ const Value t200626[] = {TX(11603), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(1406), Value(0.25)}), listed({Value(0.4), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t200625, NM(201), SITE(125927), t200626, uint32_t(4)); }); });
Value cap3_82694 = TX(11604);
(void)({ const Value t200627 = P14_82690; ({ const Value t200628[] = {cap3_82694, TX(1413)}; invoke(t200627, NM(166), SITE(125928), t200628, uint32_t(2)); }); });
(void)({ const Value t200629 = P14_82690; ({ const Value t200630[] = {cap3_82694, Value(0.4), TX(2429), Value(0.7)}; invoke(t200629, NM(168), SITE(125929), t200630, uint32_t(4)); }); });
(void)({ const Value t200631 = P14_82690; ({ const Value t200632[] = {TX(11605), Value(0.5), TX(2448), Value(0.8)}; invoke(t200631, NM(168), SITE(125930), t200632, uint32_t(4)); }); });

(void)({ const Value t200633 = P14_82690; ({ const Value t200634[] = {f14129(1.0), TX(1413)}; invoke(t200633, NM(166), SITE(125931), t200634, uint32_t(2)); }); });
(void)({ const Value t200635 = P14_82690; ({ const Value t200636[] = {f14129(1.1), Value(0.35), TX(2429), Value(0.7)}; invoke(t200635, NM(168), SITE(125932), t200636, uint32_t(4)); }); });
(void)({ const Value t200637 = P14_82690; ({ const Value t200638[] = {f14129(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t200637, NM(166), SITE(125933), t200638, uint32_t(2)); }); });
(void)({ const Value t200639 = P14_82690; ({ const Value t200640[] = {f14129(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.72), TX(1414), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t200639, NM(201), SITE(125934), t200640, uint32_t(4)); }); });

(void)({ const Value t200641 = P14_82690; ({ const Value t200642[] = {f14130(0.9), TX(1413)}; invoke(t200641, NM(76), SITE(125935), t200642, uint32_t(2)); }); });
(void)({ const Value t200643 = P14_82690; ({ const Value t200644[] = {f14130(1.0), Value(0.3), TX(2429), Value(0.8)}; invoke(t200643, NM(1753), SITE(125936), t200644, uint32_t(4)); }); });
(void)({ const Value t200645 = P14_82690; ({ const Value t200646[] = {f14130(0.1), TX(1414)}; invoke(t200645, NM(76), SITE(125937), t200646, uint32_t(2)); }); });
(void)({ const Value t200647 = P14_82690; ({ const Value t200648[] = {TX(23), f14130((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t200647, NM(225), SITE(125938), t200648, uint32_t(3)); }); });
(void)({ const Value t200649 = P14_82690; ({ const Value t200650[] = {TX(11606), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t200649, NM(1753), SITE(125939), t200650, uint32_t(4)); }); });
{ double x_82701 = 18.0;
for (; (x_82701 < 80.0); (void)(x_82701 = (x_82701 + 2.4))) {
(void)({ const Value t200652 = P14_82690; ({ const Value t200653[] = {glue({TX(1625), Value(x_82701), TX(10830), Value(x_82701), TX(11607)}), Value(0.2), TX(8325), Value(0.5)}; invoke(t200652, NM(1753), SITE(125940), t200653, uint32_t(4)); }); });
} }
(void)({ const Value t200654 = P14_82690; ({ const Value t200655[] = {({ const Value t200656[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_3620, undefined, t200656, uint32_t(3)); }), TX(2466)}; invoke(t200654, NM(166), SITE(125941), t200655, uint32_t(2)); }); });
(void)({ const Value t200657 = P14_82690; ({ const Value t200658[] = {({ const Value t200659[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_3620, undefined, t200659, uint32_t(3)); }), TX(1414)}; invoke(t200657, NM(166), SITE(125942), t200658, uint32_t(2)); }); });
Value V3_82697 = ({ const Value t200660[] = {TX(11608)}; call(G.sym_3618, undefined, t200660, uint32_t(1)); });
(void)({ const Value t200661 = P14_82690; ({ const Value t200662[] = {V3_82697, TX(1436)}; invoke(t200661, NM(166), SITE(125943), t200662, uint32_t(2)); }); });
(void)({ const Value t200663 = P14_82690; ({ const Value t200664[] = {V3_82697, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(0.6), TX(1414), Value(0.06)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t200663, NM(201), SITE(125944), t200664, uint32_t(4)); }); });
(void)({ const Value t200665 = P14_82690; ({ const Value t200666[] = {({ const Value t200667[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3620, undefined, t200667, uint32_t(4)); }), TX(1413)}; invoke(t200665, NM(76), SITE(125945), t200666, uint32_t(2)); }); });
(void)({ const Value t200668 = P14_82690; ({ const Value t200669[] = {({ const Value t200670[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3620, undefined, t200670, uint32_t(4)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t200668, NM(1753), SITE(125946), t200669, uint32_t(4)); }); });
(void)({ const Value t200671 = P14_82690; ({ const Value t200672[] = {({ const Value t200673[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_3620, undefined, t200673, uint32_t(4)); }), TX(2448)}; invoke(t200671, NM(76), SITE(125947), t200672, uint32_t(2)); }); });
(void)({ const Value t200674 = P14_82690; ({ const Value t200675[] = {TX(2459), ({ const Value t200676[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_3620, undefined, t200676, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t200674, NM(225), SITE(125948), t200675, uint32_t(3)); }); });
Value M7_82698 = ({ const Value t200677[] = {TX(11609)}; call(G.sym_3618, undefined, t200677, uint32_t(1)); });
(void)({ const Value t200678 = P14_82690; ({ const Value t200679[] = {M7_82698, TX(1413)}; invoke(t200678, NM(166), SITE(125949), t200679, uint32_t(2)); }); });
(void)({ const Value t200680 = P14_82690; ({ const Value t200681[] = {M7_82698, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(2429), Value(0.8)}), listed({Value(0.2), TX(2448), Value(0.7)}), listed({Value(0.42), TX(2429), Value(0.4)}), listed({Value(0.56), TX(2448), Value(0.3)}), listed({Value(0.66), TX(1557), Value(0.75)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t200680, NM(201), SITE(125950), t200681, uint32_t(4)); }); });
(void)({ const Value t200682 = P14_82690; ({ const Value t200683[] = {M7_82698, Value(0.4), TX(2429), Value(0.8)}; invoke(t200682, NM(168), SITE(125951), t200683, uint32_t(4)); }); });
(void)({ const Value t200684 = P14_82690; ({ const Value t200685[] = {TX(11610), Value(0.4), TX(2429), Value(0.45)}; invoke(t200684, NM(1753), SITE(125952), t200685, uint32_t(4)); }); });
(void)({ const Value t200686 = P14_82690; ({ const Value t200687[] = {({ const Value t200688[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_3621, undefined, t200688, uint32_t(5)); }), TX(1414)}; invoke(t200686, NM(166), SITE(125953), t200687, uint32_t(2)); }); });
(void)({ const Value t200689 = P14_82690; ({ const Value t200690[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t200689, NM(547), SITE(125954), t200690, uint32_t(4)); }); });
(void)({ const Value t200691 = P14_82690; ({ const Value t200692[] = {TX(11611), TX(1413)}; invoke(t200691, NM(76), SITE(125955), t200692, uint32_t(2)); }); });
(void)({ const Value t200693 = P14_82690; ({ const Value t200694[] = {TX(11612), Value(0.4), TX(2429), Value(0.7)}; invoke(t200693, NM(1753), SITE(125956), t200694, uint32_t(4)); }); });
(void)({ const Value t200695 = P14_82690; ({ const Value t200696[] = {TX(11613), Value(0.5), TX(2448), Value(0.7)}; invoke(t200695, NM(1753), SITE(125957), t200696, uint32_t(4)); }); });
return undefined;
}
// rear 122444
Value w14201(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83214 = c[0]; 
(void)({ const Value t204461 = P14_83214; ({ const Value t204462[] = {({ const Value t204463[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box6_3572, undefined, t204463, uint32_t(4)); }), TX(1414)}; invoke(t204461, NM(166), SITE(127379), t204462, uint32_t(2)); }); });
(void)({ const Value t204464 = P14_83214; ({ const Value t204465[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t204464, NM(518), SITE(127380), t204465, uint32_t(3)); }); });
(void)({ const Value t204466[] = {P14_83214, ({ const Value t204467[] = {G.E48r_3711}; call(G.half2_3567, undefined, t204467, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint2_3574, undefined, t204466, uint32_t(6)); });
(void)({ const Value t204468[] = {P14_83214, ({ const Value t204469[] = {TX(12374)}; call(G.half2_3567, undefined, t204469, uint32_t(1)); }), ({ const Value t204470[] = {TX(12375)}; call(G.half2_3567, undefined, t204470, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane5_3576, undefined, t204468, uint32_t(5)); });
for (Walk t204471(listed({Value((-30.0)), Value(30.0)})); t204471.next();) { Value x_83218 = t204471.now();
(void)({ const Value t204472 = P14_83214; ({ const Value t204473[] = {({ const Value t204474[] = {glue({Value((num(x_83218) - 9.0)), TX(12376), Value((num(x_83218) - 8.0)), TX(12377), Value((num(x_83218) - 4.6)), TX(12378), add(x_83218, Value(4.6)), TX(12378), add(x_83218, Value(8.0)), TX(12377), add(x_83218, Value(9.0)), TX(12379)})}; call(G.shut_3569, undefined, t204474, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t204472, NM(76), SITE(127381), t204473, uint32_t(3)); }); });
}
for (Walk t204475(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t204475.next();) { Value y_83219 = t204475.now();
(void)({ const Value t204476 = P14_83214; ({ const Value t204477[] = {({ const Value t204478[] = {glue({TX(8913), add(y_83219, Value(0.5)), TX(190), Value((64.0 - ((num(y_83219) - 97.0) * 0.6))), TX(25), y_83219})}; call(G.arch2_3568, undefined, t204478, uint32_t(1)); }), Value(0.2), TX(2448), Value(0.3)}; invoke(t204476, NM(168), SITE(127382), t204477, uint32_t(4)); }); });
}
(void)({ const Value t204479 = P14_83214; ({ const Value t204480[] = {({ const Value t204481[] = {TX(12380)}; call(G.run4_3570, undefined, t204481, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.95)}; invoke(t204479, NM(168), SITE(127383), t204480, uint32_t(4)); }); });
(void)({ const Value t204482 = P14_83214; ({ const Value t204483[] = {({ const Value t204484[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov2_3571, undefined, t204484, uint32_t(4)); }), TX(1414)}; invoke(t204482, NM(166), SITE(127384), t204483, uint32_t(2)); }); });
Value B12_83215 = ({ const Value t204485[] = {TX(12381)}; call(G.half2_3567, undefined, t204485, uint32_t(1)); });
(void)({ const Value t204486 = P14_83214; ({ const Value t204487[] = {B12_83215, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t204486, NM(166), SITE(127385), t204487, uint32_t(2)); }); });
(void)({ const Value t204488 = P14_83214; ({ const Value t204489[] = {B12_83215, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t204488, NM(201), SITE(127386), t204489, uint32_t(4)); }); });
(void)({ const Value t204490 = P14_83214; ({ const Value t204491[] = {({ const Value t204492[] = {TX(12382)}; call(G.arch2_3568, undefined, t204492, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.7)}; invoke(t204490, NM(168), SITE(127387), t204491, uint32_t(4)); }); });
(void)({ const Value t204493 = P14_83214; ({ const Value t204494[] = {({ const Value t204495[] = {TX(12383)}; call(G.half2_3567, undefined, t204495, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.5), TX(1345), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t204493, NM(201), SITE(127388), t204494, uint32_t(4)); }); });
(void)({ const Value t204496 = P14_83214; ({ const Value t204497[] = {({ const Value t204498[] = {TX(12384)}; call(G.arch2_3568, undefined, t204498, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t204496, NM(168), SITE(127389), t204497, uint32_t(4)); }); });
(void)({ const Value t204499 = P14_83214; ({ const Value t204500[] = {TX(12385), Value(0.4), TX(2429), Value(0.7)}; invoke(t204499, NM(1753), SITE(127390), t204500, uint32_t(4)); }); });
(void)({ const Value t204501 = P14_83214; ({ const Value t204502[] = {({ const Value t204503[] = {TX(12386)}; call(G.run4_3570, undefined, t204503, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.35)}; invoke(t204501, NM(1753), SITE(127391), t204502, uint32_t(4)); }); });
(void)({ const Value t204504 = P14_83214; ({ const Value t204505[] = {({ const Value t204506[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov2_3571, undefined, t204506, uint32_t(3)); }), TX(1414), Value(0.8)}; invoke(t204504, NM(166), SITE(127392), t204505, uint32_t(3)); }); });
Value L2_83216 = ({ const Value t204507[] = {TX(12387)}; call(G.shut_3569, undefined, t204507, uint32_t(1)); });
(void)({ const Value t204508 = P14_83214; ({ const Value t204509[] = {L2_83216, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t204508, NM(76), SITE(127393), t204509, uint32_t(2)); }); });
(void)({ const Value t204510 = P14_83214; ({ const Value t204511[] = {TX(148), ({ const Value t204512[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box6_3572, undefined, t204512, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t204510, NM(225), SITE(127394), t204511, uint32_t(3)); }); });
(void)({ const Value t204513 = P14_83214; ({ const Value t204514[] = {TX(2459), ({ const Value t204515[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box6_3572, undefined, t204515, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t204513, NM(225), SITE(127395), t204514, uint32_t(3)); }); });
(void)({ const Value t204516 = P14_83214; ({ const Value t204517[] = {TX(1838), ({ const Value t204518[] = {TX(12388)}; call(G.shut_3569, undefined, t204518, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t204516, NM(225), SITE(127396), t204517, uint32_t(3)); }); });
(void)({ const Value t204519 = P14_83214; ({ const Value t204520[] = {TX(23), ({ const Value t204521[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box6_3572, undefined, t204521, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t204519, NM(225), SITE(127397), t204520, uint32_t(3)); }); });
(void)({ const Value t204522 = P14_83214; ({ const Value t204523[] = {TX(23), ({ const Value t204524[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box6_3572, undefined, t204524, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t204522, NM(225), SITE(127398), t204523, uint32_t(3)); }); });
(void)({ const Value t204525 = P14_83214; ({ const Value t204526[] = {TX(148), ({ const Value t204527[] = {TX(12389)}; call(G.shut_3569, undefined, t204527, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t204525, NM(225), SITE(127399), t204526, uint32_t(3)); }); });
(void)({ const Value t204528 = P14_83214; ({ const Value t204529[] = {L2_83216, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(1414), Value(0.26)}), listed({Value(0.55), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t204528, NM(1754), SITE(127400), t204529, uint32_t(4)); }); });
{ double y_83220 = 61.6;
for (; (y_83220 < 75.0); (void)(y_83220 = (y_83220 + 1.7))) {
(void)({ const Value t204531 = P14_83214; ({ const Value t204532[] = {glue({TX(11985), Value(y_83220), TX(12390)}), Value(0.18), TX(1414), Value(0.35)}; invoke(t204531, NM(1753), SITE(127401), t204532, uint32_t(4)); }); });
} }
(void)({ const Value t204533 = P14_83214; ({ const Value t204534[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t204533, NM(547), SITE(127402), t204534, uint32_t(4)); }); });
for (Walk t204535(listed({Value(51.4), Value(53.4), Value(55.4)})); t204535.next();) { Value y_83221 = t204535.now();
(void)({ const Value t204536 = P14_83214; ({ const Value t204537[] = {({ const Value t204538[] = {glue({TX(8913), y_83221, TX(12391), y_83221})}; call(G.arch2_3568, undefined, t204538, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.6)}; invoke(t204536, NM(168), SITE(127403), t204537, uint32_t(4)); }); });
}
(void)({ const Value t204539 = P14_83214; ({ const Value t204540[] = {({ const Value t204541[] = {TX(12392)}; call(G.half2_3567, undefined, t204541, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.0)})})}; invoke(t204539, NM(201), SITE(127404), t204540, uint32_t(4)); }); });
Value R3_83217 = ({ const Value t204542[] = {TX(12393)}; call(G.half2_3567, undefined, t204542, uint32_t(1)); });
(void)({ const Value t204543 = P14_83214; ({ const Value t204544[] = {R3_83217, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t204543, NM(166), SITE(127405), t204544, uint32_t(2)); }); });
(void)({ const Value t204545 = P14_83214; ({ const Value t204546[] = {R3_83217, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t204545, NM(201), SITE(127406), t204546, uint32_t(4)); }); });
(void)({ const Value t204547 = P14_83214; ({ const Value t204548[] = {({ const Value t204549[] = {TX(12394)}; call(G.half2_3567, undefined, t204549, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(1406), Value(0.35)}), listed({Value(1.0), TX(1406), Value(0.55)})})}; invoke(t204547, NM(201), SITE(127407), t204548, uint32_t(4)); }); });
(void)({ const Value t204550 = P14_83214; ({ const Value t204551[] = {({ const Value t204552[] = {TX(12395)}; call(G.half2_3567, undefined, t204552, uint32_t(1)); }), TX(1414)}; invoke(t204550, NM(166), SITE(127408), t204551, uint32_t(2)); }); });
(void)({ const Value t204553 = P14_83214; ({ const Value t204554[] = {({ const Value t204555[] = {TX(12396)}; call(G.half2_3567, undefined, t204555, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(0.7), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t204553, NM(201), SITE(127409), t204554, uint32_t(4)); }); });
(void)({ const Value t204556 = P14_83214; ({ const Value t204557[] = {({ const Value t204558[] = {TX(12397)}; call(G.run4_3570, undefined, t204558, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t204556, NM(1753), SITE(127410), t204557, uint32_t(4)); }); });
(void)({ const Value t204559 = P14_83214; ({ const Value t204560[] = {({ const Value t204561[] = {TX(12398)}; call(G.shut_3569, undefined, t204561, uint32_t(1)); }), TX(1414)}; invoke(t204559, NM(166), SITE(127411), t204560, uint32_t(2)); }); });
(void)({ const Value t204562 = P14_83214; ({ const Value t204563[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t204562, NM(720), SITE(127412), t204563, uint32_t(5)); }); });
(void)({ const Value t204564 = P14_83214; ({ const Value t204565[] = {({ const Value t204566[] = {TX(12399)}; call(G.run4_3570, undefined, t204566, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.6)}; invoke(t204564, NM(1753), SITE(127413), t204565, uint32_t(4)); }); });
return undefined;
}
// rounded 124472
Value w14355(const Call& c) { (void)c;     Value w_84084 = c[0]; Value y02_84085 = c[1]; Value y12_84086 = c[2]; Value z_84087 = c[3]; Value t208242 = c[4]; if (t208242.undef()) t208242 = Value(0.3); Value r_84088 = t208242; 
return listed({listed({Value((-num(w_84084))), y02_84085, z_84087}), listed({w_84084, y02_84085, z_84087}), listed({w_84084, Value((num(y12_84086) - ((num(y12_84086) - num(y02_84085)) * num(r_84088)))), z_84087}), listed({Value((num(w_84084) * (1.0 - (num(r_84088) * 0.6)))), y12_84086, z_84087}), listed({Value(({ double t208243 = (-num(w_84084)); (t208243 * (1.0 - (num(r_84088) * 0.6))); })), y12_84086, z_84087}), listed({Value((-num(w_84084))), Value((num(y12_84086) - ((num(y12_84086) - num(y02_84085)) * num(r_84088)))), z_84087})});
}
// P14 125715
Value w14503(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_84753 = num(c.fn->held_()[0]); const double jr_84752 = num(c.fn->held_()[1]);  Value x_84763 = c[0]; 
return listed({({ const Value t209827 = self; ({ const Value t209828[] = {x_84763, Value(jl_84753), Value(0.24)}; invoke(t209827, NM(6), SITE(129923), t209828, uint32_t(3)); }); }), ({ const Value t209829 = self; ({ const Value t209830[] = {x_84763, Value(jl_84753), Value(6.14)}; invoke(t209829, NM(6), SITE(129924), t209830, uint32_t(3)); }); }), ({ const Value t209831 = self; ({ const Value t209832[] = {x_84763, Value(jr_84752), Value(6.14)}; invoke(t209831, NM(6), SITE(129925), t209832, uint32_t(3)); }); }), ({ const Value t209833 = self; ({ const Value t209834[] = {x_84763, Value(jr_84752), Value(0.24)}; invoke(t209833, NM(6), SITE(129926), t209834, uint32_t(3)); }); })});
}
// matrix 126848
Value w14590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_85375 = c[0]; 
double k__85376 = (0.3 * num(({ const Value t211479 = get(L2_85375, NM(594), SITE(131425)); truthy(t211479) ? t211479 : Value(0.0); }))); Value z_85378 = f14591(listed({Value(0.0), Value(0.0), Value(0.0)}), L2_85375, k__85376); Value m3_85379 = ({ const Value t211481 = self; Value t211480 = get(t211481, NM(190), SITE(131426)); if (!truthy(t211480)) { t211480 = ({ const Value t211482[] = {Value(16.0)}; construct(global(NM(490), SITE(131428)), t211482, uint32_t(1)); }); set(t211481, NM(190), t211480, SITE(131427)); } t211480; });
(void)({ const Value t211483 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t211484[] = {Value(function(w14593, "", 2, {z_85378, m3_85379, L2_85375, Value(k__85376)}, 2))}; invoke(t211483, NM(12), SITE(131429), t211484, uint32_t(1)); }); });
{ double k_85387 = 0.0;
for (; (k_85387 < 3.0); (k_85387 = (k_85387 + 1.0))) {
(void)({ double t211487 = (12.0 + k_85387); ({ const double t211486 = (num(element(z_85378, k_85387)) / 255.0); put(m3_85379, Value(t211487), Value(t211486)); t211486; }); });
} }
(void)({ const double t211488 = 1.0; put(m3_85379, Value(15.0), Value(t211488)); t211488; });
return m3_85379;
}
// function 127495
Value w14649(const Call& c) { (void)c;     Value l2_85768 = c[0]; 
return Value((equal(get(l2_85768, NM(9), SITE(132640)), TX(173)) || equal(get(l2_85768, NM(9), SITE(132641)), TX(1481))));
}
// on 127770
Value w14693(const Call& c) { Globals& G = *now_; (void)c;     Value p_85953 = c[0]; Value v_85954 = c[1]; 
(void)f4409(p_85953, 0.0, 0.0, 5.0, ({ Value t213076 = get(v_85954, NM(879), SITE(132860)); (num(t213076) / num(get(v_85954, NM(2972), SITE(132861)))); }), TX(259), TX(12953));
(void)({ const Value t213077 = p_85953; ({ const Value t213078[] = {get(v_85954, NM(879), SITE(132862)), Value(0.0), Value(0.1), Value(2.2), TX(259)}; invoke(t213077, NM(2415), SITE(132863), t213078, uint32_t(5)); }); });
(void)({ const Value t213079 = p_85953; ({ const Value t213080[] = {get(G.U_107, NM(97), SITE(132864)), Value(0.0), Value(2.7), Value(1.05), TX(5514)}; invoke(t213079, NM(3092), SITE(132865), t213080, uint32_t(5)); }); });
return undefined;
}
// on 127939
Value w14705(const Call& c) { Globals& G = *now_; (void)c;     Value p_86015 = c[0]; Value v_86016 = c[1]; 
(void)({ const Value t213189[] = {p_86015, v_86016, Value((-8.4)), Value((-2.9)), Value(16.4), TX(3816), TX(12963), Value(2.9)}; call(G.TEMPS_3889, undefined, t213189, uint32_t(8)); });
return undefined;
}
// function 128109
Value w14724(const Call& c) { (void)c;     Value c3_86086 = c[0]; 
return ({ const bool t213311 = equal(get(c3_86086, NM(117), SITE(133067)), TX(12987)); !t213311 ? Value(t213311) : get(c3_86086, NM(1889), SITE(133068)); });
}
// felt 128725
Value w14799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t214284 = c[0]; if (t214284.undef()) t214284 = Value(0.9); Value w_86535 = t214284; Value t214285 = c[1]; if (t214285.undef()) t214285 = TX(1414); Value col_86536 = t214285; 
Value e_86537 = Value(array());
{ Value u_86538 = ({ Value t214288 = element(get(get(self, NM(529), SITE(133912)), NM(173), SITE(133913)), 0.0); add(t214288, Value((num(element(({ const Value t214287 = get(get(self, NM(529), SITE(133914)), NM(271), SITE(133915)); truthy(t214287) ? t214287 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_86538, Value(104.0), 2); (void)(u_86538 = add(u_86538, Value(6.0)))) {
(void)({ const Value t214289 = e_86537; ({ const Value t214290[] = {listed({u_86538, ({ Value t214293 = ({ const Value t214291 = self; ({ const Value t214292[] = {u_86538}; invoke(t214291, NM(38), SITE(133916), t214292, uint32_t(1)); }); }); add(t214293, Value((num(w_86535) * 0.3))); })})}; invoke(t214289, NM(5), SITE(133917), t214290, uint32_t(1)); }); });
} }
(void)({ const Value t214294 = get(self, NM(614), SITE(133918)); ({ const Value t214295[] = {({ const Value t214296 = self; ({ const Value t214297[] = {e_86537, Value(false)}; invoke(t214296, NM(584), SITE(133919), t214297, uint32_t(2)); }); }), w_86535, col_86536, Value(0.95)}; invoke(t214294, NM(168), SITE(133920), t214295, uint32_t(4)); }); });
return undefined;
}
// door 128915
Value w14826(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86673 = c[0]; 
(void)({ const Value t214622 = D9_86673; ({ const Value t214623[] = {TX(13028), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t214622, NM(168), SITE(134113), t214623, uint32_t(4)); }); });
(void)({ const Value t214624 = D9_86673; ({ const Value t214625[] = {({ const Value t214626 = D9_86673; ({ const Value t214627[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t214626, NM(212), SITE(134114), t214627, uint32_t(5)); }); }), TX(1414)}; invoke(t214624, NM(166), SITE(134115), t214625, uint32_t(2)); }); });
(void)({ const Value t214628 = D9_86673; ({ const Value t214629[] = {({ const Value t214630 = D9_86673; ({ const Value t214631[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t214630, NM(212), SITE(134116), t214631, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t214628, NM(313), SITE(134117), t214629, uint32_t(4)); }); });
(void)({ const Value t214632 = D9_86673; ({ const Value t214633[] = {({ const Value t214634 = D9_86673; ({ const Value t214635[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t214634, NM(212), SITE(134118), t214635, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t214632, NM(166), SITE(134119), t214633, uint32_t(4)); }); });
{ double h4_86676 = 8.6;
for (; (h4_86676 < 17.0); (void)(h4_86676 = (h4_86676 + 1.5))) {
(void)({ const Value t214637 = D9_86673; ({ const Value t214638[] = {listed({listed({Value(2.0), Value(h4_86676)}), listed({Value(11.4), Value(h4_86676)})}), Value(0.45), TX(1414), Value(0.8)}; invoke(t214637, NM(168), SITE(134120), t214638, uint32_t(4)); }); });
} }
Value I2_86674 = TX(13032);
(void)({ const Value t214639 = D9_86673; ({ const Value t214640[] = {I2_86674, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t214639, NM(166), SITE(134121), t214640, uint32_t(2)); }); });
(void)({ const Value t214641 = D9_86673; ({ const Value t214642[] = {I2_86674, listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t214641, NM(201), SITE(134122), t214642, uint32_t(2)); }); });
(void)({ const Value t214643 = D9_86673; ({ const Value t214644[] = {I2_86674, Value(0.35), TX(1414), Value(0.7)}; invoke(t214643, NM(313), SITE(134123), t214644, uint32_t(4)); }); });
(void)({ const Value t214645 = D9_86673; ({ const Value t214646[] = {TX(13033), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t214645, NM(166), SITE(134124), t214646, uint32_t(4)); }); });
(void)({ const Value t214647 = D9_86673; ({ const Value t214648[] = {TX(13034), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t214647, NM(168), SITE(134125), t214648, uint32_t(5)); }); });
Value C4_86675 = TX(13035);
(void)({ const Value t214649 = D9_86673; ({ const Value t214650[] = {C4_86675, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t214649, NM(166), SITE(134126), t214650, uint32_t(2)); }); });
(void)({ const Value t214651 = D9_86673; ({ const Value t214652[] = {C4_86675, listed({listed({Value(0.0), TX(1414), Value(0.8)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t214651, NM(201), SITE(134127), t214652, uint32_t(2)); }); });
(void)({ const Value t214653 = D9_86673; ({ const Value t214654[] = {TX(13036), Value(0.4), TX(1414), Value(0.8)}; invoke(t214653, NM(168), SITE(134128), t214654, uint32_t(4)); }); });
(void)({ const Value t214655[] = {D9_86673, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_3911, undefined, t214655, uint32_t(4)); });
return undefined;
}
// before 129015
Value w14830(const Call& c) { (void)c;     Value D9_86683 = c[0]; Value P14_86684 = c[1]; Value far6_86685 = c[2]; 
if (truthy(far6_86685)) {
return undefined;
}
for (Walk t214737(listed({Value(8.4), Value((-11.4))})); t214737.next();) { Value v_86686 = t214737.now();
{
(void)({ const Value t214738 = P14_86684; ({ const Value t214739[] = {({ const Value t214740 = D9_86683; ({ const Value t214741[] = {listed({listed({Value(58.0), Value((num(v_86686) - 1.0))}), listed({Value(78.0), v_86686})}), Value(false)}; invoke(t214740, NM(584), SITE(134168), t214741, uint32_t(2)); }); }), Value(1.6), TX(1414), Value(0.8)}; invoke(t214738, NM(168), SITE(134169), t214739, uint32_t(4)); }); });
(void)({ const Value t214742 = P14_86684; ({ const Value t214743[] = {({ const Value t214744 = D9_86683; ({ const Value t214745[] = {listed({listed({Value(58.0), Value((num(v_86686) - 1.0))}), listed({Value(78.0), v_86686})}), Value(false)}; invoke(t214744, NM(584), SITE(134170), t214745, uint32_t(2)); }); }), Value(1.0), TX(1413), Value(1.0)}; invoke(t214742, NM(168), SITE(134171), t214743, uint32_t(4)); }); });
}
}
return undefined;
}
// foot5 130399
Value w14925(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86965 = c[0]; Value i_86966 = c[1]; Value C4_86967 = c[2]; 
Value w_86968 = get(C4_86967, NM(518), SITE(134995)); Value y_86969 = ({ const Value t216405 = G.Cab_3948; ({ const Value t216406[] = {i_86966}; invoke(t216405, NM(3205), SITE(134996), t216406, uint32_t(1)); }); });
if (!equal(i_86966, Value(5.0))) {
{
Value d_86970 = glue({TX(1625), Value((num(get(w_86968, NM(0), SITE(134997))) - 4.2)), TX(25), y_86969, TX(2426), add(get(w_86968, NM(0), SITE(134998)), Value(4.2)), TX(25), y_86969, TX(2426), add(get(w_86968, NM(0), SITE(134999)), Value(5.4)), TX(13275), Value((num(get(w_86968, NM(0), SITE(135000))) - 5.4)), TX(13276)});
(void)({ const Value t216407 = P14_86965; ({ const Value t216408[] = {d_86970, Value((num(get(w_86968, NM(0), SITE(135001))) - 5.0)), add(get(w_86968, NM(0), SITE(135002)), Value(5.0)), listed({listed({Value(0.0), TX(1414)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t216407, NM(1752), SITE(135003), t216408, uint32_t(4)); }); });
}
}
(void)({ const Value t216409 = P14_86965; ({ const Value t216410[] = {TX(13277), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(0.22), TX(1414), Value(0.3)}), listed({Value(0.44), TX(1414), Value(0.93)}), listed({Value(0.6), TX(1414), Value(1.0)}), listed({Value(1.0), TX(1414), Value(1.0)})})}; invoke(t216409, NM(201), SITE(135004), t216410, uint32_t(4)); }); });
return undefined;
}
// card 134251
Value w15195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_88755 = c[0]; Value key7_88756 = c[1]; Value W8_88757 = c[2]; Value H6_88758 = c[3]; Value m3_88759 = c[4]; Value draw4_88760 = c[5]; Value p_88761 = c[6]; Value lit6_88762 = c[7]; Value over21_88763 = c[8]; 
Value gl_88764 = get(A3_88755, NM(286), SITE(139207)); Value g_88765 = get(gl_88764, NM(201), SITE(139208)); Value o_88766 = ({ const Value t221427 = ({ const Value t221430 = A3_88755; Value t221429 = get(t221430, NM(2326), SITE(139209)); if (!truthy(t221429)) { t221429 = Value(object()); set(t221430, NM(2326), t221429, SITE(139210)); } t221429; }); const Value t221428 = key7_88756; Value t221426 = element(t221427, t221428); if (!truthy(t221426)) { t221426 = made(SHAPE(2087), {({ const Value t221431 = gl_88764; ({ const Value t221432[] = {W8_88757, H6_88758}; invoke(t221431, NM(1302), SITE(139211), t221432, uint32_t(2)); }); }), ({ const Value t221437 = ({ const Value t221433 = global(NM(2), SITE(139212)); ({ const Value t221434[] = {({ const Value t221435 = global(NM(31), SITE(139213)); ({ const Value t221436[] = {TX(310)}; invoke(t221435, NM(604), SITE(139214), t221436, uint32_t(1)); }); }), made(SHAPE(601), {W8_88757, H6_88758})}; invoke(t221433, NM(406), SITE(139215), t221434, uint32_t(2)); }); }); ({ const Value t221438[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t221437, NM(605), SITE(139216), t221438, uint32_t(2)); }); }), Value(0.0)}); put(t221427, t221428, t221426); } t221426; });
if ((Jmod(({ const Value t221439 = o_88766; const double t221441 = num(get(t221439, NM(97), SITE(139217))); const double t221442 = (t221441 + 1.0); set(t221439, NM(97), Value(t221442), SITE(139218)); t221441; }), 2.0) == 0.0)) {
{
(void)({ const Value t221443 = get(o_88766, NM(110), SITE(139219)); ({ const Value t221444[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t221443, NM(1020), SITE(139220), t221444, uint32_t(6)); }); });
(void)({ const Value t221445 = get(o_88766, NM(110), SITE(139221)); ({ const Value t221446[] = {Value(0.0), Value(0.0), W8_88757, H6_88758}; invoke(t221445, NM(1723), SITE(139222), t221446, uint32_t(4)); }); });
(void)({ const Value t221447[] = {get(o_88766, NM(110), SITE(139223))}; call(draw4_88760, undefined, t221447, uint32_t(1)); });
(void)({ const Value t221448 = gl_88764; ({ const Value t221449[] = {get(o_88766, NM(104), SITE(139224)), get(get(o_88766, NM(110), SITE(139225)), NM(1476), SITE(139226))}; invoke(t221448, NM(143), SITE(139227), t221449, uint32_t(2)); }); });
}
}
Value e_88767 = get(A3_88755, NM(783), SITE(139228)); double x_88768 = ({ Value t221450 = element(p_88761, 0.0); (num(t221450) - num(element(e_88767, 0.0))); }); double y_88769 = ({ Value t221451 = element(p_88761, 1.0); (num(t221451) - num(element(e_88767, 1.0))); }); double z_88770 = ({ Value t221452 = element(p_88761, 2.0); (num(t221452) - num(element(e_88767, 2.0))); }); double deep4_88771 = ({ double t221453 = (x_88768 * num(element(get(A3_88755, NM(2259), SITE(139229)), 0.0))); (t221453 + (z_88770 * num(element(get(A3_88755, NM(2259), SITE(139230)), 2.0)))); });
if ((deep4_88771 < 0.3)) {
return undefined;
}
double far6_88772 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_88771))); Value X_88773 = get(A3_88755, NM(1449), SITE(139231)); double w_88774 = ((num(W8_88757) / num(m3_88759)) / 2.0); double h4_88775 = (num(H6_88758) / num(m3_88759)); Value l_88776 = ({ const Value t221455 = self; Value t221454 = get(t221455, NM(3317), SITE(139232)); if (!truthy(t221454)) { t221454 = ({ const Value t221456[] = {Value(30.0)}; construct(global(NM(490), SITE(139234)), t221456, uint32_t(1)); }); set(t221455, NM(3317), t221454, SITE(139233)); } t221454; });
double j_88777 = 0.0;
for (Walk t221457(G.CORN3_4068); t221457.next();) { const Value t221458 = listOf(t221457.now()); Value u_88778 = element(t221458, 0.0); Value v_88779 = element(t221458, 1.0);
{
double s2_88780 = (less(v_88779, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t221461 = ({ const double t221459 = j_88777; j_88777 = (t221459 + 1.0); t221459; }); ({ const double t221460 = ((x_88768 + ((num(element(X_88773, 0.0)) * num(u_88778)) * w_88774)) * far6_88772); put(l_88776, Value(t221461), Value(t221460)); t221460; }); });
(void)({ const double t221463 = ((y_88769 + (s2_88780 * h4_88775)) * far6_88772); put(l_88776, Value(({ const double t221462 = j_88777; j_88777 = (t221462 + 1.0); t221462; })), Value(t221463)); t221463; });
(void)({ double t221466 = ({ const double t221464 = j_88777; j_88777 = (t221464 + 1.0); t221464; }); ({ const double t221465 = ((z_88770 + ((num(element(X_88773, 2.0)) * num(u_88778)) * w_88774)) * far6_88772); put(l_88776, Value(t221466), Value(t221465)); t221465; }); });
(void)({ double t221469 = ({ const double t221467 = j_88777; j_88777 = (t221467 + 1.0); t221467; }); ({ const double t221468 = (0.5 + (num(u_88778) * 0.5)); put(l_88776, Value(t221469), Value(t221468)); t221468; }); });
(void)({ const double t221471 = (1.0 - s2_88780); put(l_88776, Value(({ const double t221470 = j_88777; j_88777 = (t221470 + 1.0); t221470; })), Value(t221471)); t221471; });
}
}
(void)({ const Value t221472 = g_88765; ({ const Value t221473[] = {get(g_88765, NM(1711), SITE(139235))}; invoke(t221472, NM(1712), SITE(139236), t221473, uint32_t(1)); }); });
(void)({ const Value t221474 = g_88765; ({ const Value t221475[] = {Value(false)}; invoke(t221474, NM(1713), SITE(139237), t221475, uint32_t(1)); }); });
if (truthy(over21_88763)) {
(void)({ const Value t221476 = g_88765; ({ const Value t221477[] = {get(g_88765, NM(3030), SITE(139238))}; invoke(t221476, NM(3029), SITE(139239), t221477, uint32_t(1)); }); });
}
(void)({ const Value t221478 = gl_88764; ({ const Value t221479[] = {TX(2382), made(SHAPE(602), {Value(0.0), listed({Value((truthy(lit6_88762) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t221480 = lit6_88762; truthy(t221480) ? t221480 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t221478, NM(573), SITE(139240), t221479, uint32_t(2)); }); });
(void)({ const Value t221481 = g_88765; ({ const Value t221482[] = {element(get(get(get(get(gl_88764, NM(584), SITE(139241)), NM(1690), SITE(139242)), NM(832), SITE(139243)), NM(625), SITE(139244)), 0.0), Value(0.0), Value(0.0)}; invoke(t221481, NM(3318), SITE(139245), t221482, uint32_t(3)); }); });
(void)({ const Value t221483 = g_88765; ({ const Value t221484[] = {element(get(get(get(get(gl_88764, NM(584), SITE(139246)), NM(1690), SITE(139247)), NM(832), SITE(139248)), NM(6), SITE(139249)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t221483, NM(1714), SITE(139250), t221484, uint32_t(4)); }); });
(void)({ const Value t221485 = gl_88764; ({ const Value t221486[] = {get(o_88766, NM(104), SITE(139251))}; invoke(t221485, NM(899), SITE(139252), t221486, uint32_t(1)); }); });
(void)({ const Value t221487 = gl_88764; ({ const Value t221488[] = {TX(2382), l_88776, Value(30.0)}; invoke(t221487, NM(768), SITE(139253), t221488, uint32_t(3)); }); });
(void)({ const Value t221489 = g_88765; ({ const Value t221490[] = {Value(true)}; invoke(t221489, NM(1713), SITE(139254), t221490, uint32_t(1)); }); });
if (truthy(over21_88763)) {
(void)({ const Value t221491 = g_88765; ({ const Value t221492[] = {get(g_88765, NM(3030), SITE(139255))}; invoke(t221491, NM(1712), SITE(139256), t221492, uint32_t(1)); }); });
}
return undefined;
}
// X 135071
double f15271(Value m3_89121, double P14_89114, Value FIN_89110, Value end_89109, double W8_89115) { Globals& G = *now_; 
return (P14_89114 + ((less(m3_89121, FIN_89110, 2) ? (num(({ const Value t222628[] = {Value((num(m3_89121) / num(FIN_89110)))}; call(G.clamp21_4080, undefined, t222628, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t222629[] = {Value(({ double t222630 = (num(m3_89121) - num(FIN_89110)); (t222630 / (num(end_89109) - num(FIN_89110))); }))}; call(G.clamp21_4080, undefined, t222629, uint32_t(1)); })) * 0.2))) * W8_89115));
}
// naming 135564
Value w15357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_89306 = ({ Value t223206 = get(get(self, NM(3339), SITE(141056)), NM(1375), SITE(141057)); element(t223206, get(self, NM(92), SITE(141058))); }); Value s2_89307 = get(c2_89306, NM(1150), SITE(141059)); Value el2_89308 = ({ const Value t223207 = get(self, NM(212), SITE(141060)); ({ const Value t223208[] = {TX(13493)}; invoke(t223207, NM(2264), SITE(141061), t223208, uint32_t(1)); }); });
(void)({ const Value t223212 = glue({TX(13494), Value(G.LONG6_4109), TX(13495), ({ const Value t223209[] = {get(s2_89307, NM(18), SITE(141062))}; call(G.h_4114, undefined, t223209, uint32_t(1)); }), TX(13496), ({ const Value t223210[] = {({ const Value t223211[] = {get(c2_89306, NM(92), SITE(141063))}; call(G.own6_4112, undefined, t223211, uint32_t(1)); })}; call(G.h_4114, undefined, t223210, uint32_t(1)); }), TX(4440)}); set(el2_89308, NM(2246), t223212, SITE(141064)); t223212; });
Value f3_89309 = get(el2_89308, NM(3354), SITE(141065));
Box* over21_89310 = box(Value(false));
(void)({ const Value t223213 = f3_89309; invoke(t223213, NM(3228), SITE(141066), nullptr, uint32_t(0)); });
(void)({ const Value t223214 = f3_89309; invoke(t223214, NM(3376), SITE(141067), nullptr, uint32_t(0)); });
Value done2_89311 = Value(function(w15358, "done2", 1, {Value(reinterpret_cast<uint64_t>(over21_89310), 0), c2_89306, f3_89309, self}, 2));
(void)({ const Value t223215 = Value(function(w15359, "", 1, {done2_89311}, 2)); set(f3_89309, NM(3377), t223215, SITE(141068)); t223215; });
(void)({ const Value t223216 = Value(function(w15360, "", 0, {done2_89311}, 2)); set(f3_89309, NM(3378), t223216, SITE(141069)); t223216; });
return undefined;
}
// lim3 136849
Value w15484(const Call& c) { (void)c;     Value x_89703 = c[0]; Value t224883 = c[1]; if (t224883.undef()) t224883 = Value(0.0); Value a2_89704 = t224883; Value t224884 = c[2]; if (t224884.undef()) t224884 = Value(1.0); Value b_89705 = t224884; 
return (less(x_89703, a2_89704, 0) ? a2_89704 : (less(x_89703, b_89705, 1) ? b_89705 : x_89703));
}
// function 136870
Value w15498(const Call& c) { (void)c;     Value e_89728 = c[0]; 
return Value((({ double t224967 = ({ Value t224964 = ({ const Value t224960 = e_89728; ({ const Value t224961[] = {TX(1781), TX(13547), TX(1835)}; invoke(t224960, NM(6), SITE(142765), t224961, uint32_t(3)); }); }); (num(t224964) * num(({ const Value t224962 = e_89728; ({ const Value t224963[] = {Value(0.0), Value(5.0)}; invoke(t224962, NM(357), SITE(142766), t224963, uint32_t(2)); }); }))); }); (t224967 * num(add(Value(0.1), ({ const Value t224965 = e_89728; ({ const Value t224966[] = {Value(55.0), Value(165.0)}; invoke(t224965, NM(374), SITE(142767), t224966, uint32_t(2)); }); })))); }) * 0.6));
}
// function 136957
Value w15580(const Call& c) { Globals& G = *now_; (void)c;     Value e_89810 = c[0]; 
return Value((({ Value t225569 = ({ const Value t225566[] = {e_89810, TX(7508), TX(13572), TX(40), TX(1887), TX(13574), TX(13570), TX(13576), TX(13577)}; call(G.at11_4146, undefined, t225566, uint32_t(9)); }); (num(t225569) * num(({ const Value t225567 = e_89810; ({ const Value t225568[] = {Value((-3.0)), Value(2.0)}; invoke(t225567, NM(357), SITE(143064), t225568, uint32_t(2)); }); }))); }) * 0.9));
}
// function 136968
Value w15590(const Call& c) { (void)c;     Value e_89820 = c[0]; 
return Value((({ Value t225630 = ({ Value t225628 = ({ const Value t225624 = e_89820; ({ const Value t225625[] = {TX(7673)}; invoke(t225624, NM(6), SITE(143092), t225625, uint32_t(1)); }); }); add(t225628, Value((0.4 * num(({ const Value t225626 = e_89820; ({ const Value t225627[] = {TX(175)}; invoke(t225626, NM(6), SITE(143093), t225627, uint32_t(1)); }); }))))); }); (num(t225630) * num(({ Value t225629 = get(e_89820, NM(300), SITE(143094)); add(t225629, Value((0.7 * num(get(e_89820, NM(3473), SITE(143095)))))); }))); }) * 0.7));
}
// function 137100
Value w15706(const Call& c) { (void)c;     Value e_89939 = c[0]; 
return Value(1.0);
}
// up4 137114
Value w15713(const Call& c) { Globals& G = *now_; (void)c;     Value x_89948 = c[0]; Value a2_89949 = c[1]; Value b_89950 = c[2]; 
Value t_89951 = ({ const Value t226358[] = {Value(({ double t226359 = (num(x_89948) - num(a2_89949)); (t226359 / (num(b_89950) - num(a2_89949))); }))}; call(G.lim4_4165, undefined, t226358, uint32_t(1)); });
return Value(({ double t226360 = (num(t_89951) * num(t_89951)); (t226360 * (3.0 - (2.0 * num(t_89951)))); }));
}
// function 137175
Value w15733(const Call& c) { (void)c;     Value e_89971 = c[0]; 
return Value((({ double t226516 = ({ Value t226513 = ({ const Value t226510 = e_89971; ({ const Value t226511[] = {TX(1835), TX(1781)}; invoke(t226510, NM(6), SITE(143493), t226511, uint32_t(2)); }); }); (num(t226513) * num(({ Value t226512 = get(e_89971, NM(300), SITE(143494)); add(t226512, get(e_89971, NM(3473), SITE(143495))); }))); }); (t226516 * num(({ const Value t226514 = e_89971; ({ const Value t226515[] = {Value(120.0), Value(235.0)}; invoke(t226514, NM(374), SITE(143496), t226515, uint32_t(2)); }); }))); }) * 0.4));
}
// function 137189
Value w15747(const Call& c) { (void)c;     Value e_89985 = c[0]; 
return Value((({ double t226636 = ({ double t226635 = ({ Value t226632 = ({ const Value t226630 = e_89985; ({ const Value t226631[] = {Value(1100.0)}; invoke(t226630, NM(183), SITE(143559), t226631, uint32_t(1)); }); }); (num(t226632) * double((less(get(e_89985, NM(82), SITE(143560)), Value(13.5), 1) && less(get(e_89985, NM(82), SITE(143561)), Value(19.0), 0)))); }); (t226635 * num(({ const Value t226633 = e_89985; ({ const Value t226634[] = {Value(2.0), Value(8.0)}; invoke(t226633, NM(357), SITE(143562), t226634, uint32_t(2)); }); }))); }); (t226636 * double(less(get(e_89985, NM(84), SITE(143563)), Value(8.0), 1))); }) * 0.7));
}
// function 139375
Value w16091(const Call& c) { (void)c;   const Value n3_91029 = c.fn->held_()[0];  Value e_91030 = c[0]; 
return ({ const Value t230688 = global(NM(2184), SITE(147128)); ({ const Value t230689[] = {TX(13671), n3_91029, e_91030}; invoke(t230688, NM(58), SITE(147129), t230689, uint32_t(3)); }); });
}
// function 139471
Value w16122(const Call& c) { (void)c;     Value c2_91107 = c[0]; 
return (equal(Value(kindOf(c2_91107)), TX(1736)) ? c2_91107 : get(c2_91107, NM(1), SITE(147277)));
}
// stand 140125
Value w16176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91372 = c[0]; Value c2_91373 = c[1]; Value B12_91374 = c[2]; Value k_91375 = c[3]; Value box10_91376 = c[4]; Value foot7_91377 = c[5]; 
(void)({ const Value t231714[] = {c2_91373, B12_91374, Value((0.6 * num(k_91375)))}; call(foot7_91377, undefined, t231714, uint32_t(3)); });
(void)({ const Value t231715 = G.DARK10_4225; set(x_91372, NM(140), t231715, SITE(148013)); t231715; });
(void)({ const double t231716 = Jmax(1.5, (0.06 * num(k_91375))); set(x_91372, NM(144), Value(t231716), SITE(148014)); t231716; });
(void)({ const Value t231717 = x_91372; invoke(t231717, NM(141), SITE(148015), nullptr, uint32_t(0)); });
(void)({ const Value t231718 = x_91372; ({ const Value t231719[] = {Value((num(c2_91373) - (0.5 * num(k_91375)))), Value((num(B12_91374) - (0.05 * num(k_91375))))}; invoke(t231718, NM(148), SITE(148016), t231719, uint32_t(2)); }); });
(void)({ const Value t231720 = x_91372; ({ const Value t231721[] = {add(c2_91373, Value((0.5 * num(k_91375)))), Value((num(B12_91374) - (0.05 * num(k_91375))))}; invoke(t231720, NM(147), SITE(148017), t231721, uint32_t(2)); }); });
(void)({ const Value t231722 = x_91372; ({ const Value t231723[] = {add(c2_91373, Value((0.4 * num(k_91375)))), Value((num(B12_91374) - (0.05 * num(k_91375))))}; invoke(t231722, NM(148), SITE(148018), t231723, uint32_t(2)); }); });
(void)({ const Value t231724 = x_91372; ({ const Value t231725[] = {add(c2_91373, Value((0.4 * num(k_91375)))), Value((num(B12_91374) - (0.85 * num(k_91375))))}; invoke(t231724, NM(147), SITE(148019), t231725, uint32_t(2)); }); });
(void)({ const Value t231726 = x_91372; ({ const Value t231727[] = {add(c2_91373, Value((0.28 * num(k_91375)))), Value((num(B12_91374) - (0.85 * num(k_91375))))}; invoke(t231726, NM(147), SITE(148020), t231727, uint32_t(2)); }); });
(void)({ const Value t231728 = x_91372; invoke(t231728, NM(145), SITE(148021), nullptr, uint32_t(0)); });
(void)({ const Value t231729 = G.INK8_4221; set(x_91372, NM(49), t231729, SITE(148022)); t231729; });
for (Walk t231730(listed({Value((-0.48)), Value(0.48)})); t231730.next();) { Value d_91378 = t231730.now();
{
(void)({ const Value t231731 = x_91372; invoke(t231731, NM(141), SITE(148023), nullptr, uint32_t(0)); });
(void)({ const Value t231732 = x_91372; ({ const Value t231733[] = {add(c2_91373, Value((num(d_91378) * num(k_91375)))), Value((num(B12_91374) - (0.03 * num(k_91375)))), Value((0.05 * num(k_91375))), Value(0.0), Value(G.TAU64_4219)}; invoke(t231732, NM(158), SITE(148024), t231733, uint32_t(5)); }); });
(void)({ const Value t231734 = x_91372; invoke(t231734, NM(143), SITE(148025), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t231735[] = {Value((num(c2_91373) - (0.45 * num(k_91375)))), Value((num(B12_91374) - (1.02 * num(k_91375)))), Value((0.74 * num(k_91375))), Value((0.34 * num(k_91375))), TX(3638), G.INK8_4221, Value(0.9), Value(1.0)}; call(box10_91376, undefined, t231735, uint32_t(8)); });
(void)({ const Value t231736[] = {Value((num(c2_91373) - (0.42 * num(k_91375)))), Value((num(B12_91374) - (0.68 * num(k_91375)))), Value((0.66 * num(k_91375))), Value((0.13 * num(k_91375))), TX(3659), G.INK8_4221, Value(0.8), Value(1.5)}; call(box10_91376, undefined, t231736, uint32_t(8)); });
(void)({ const Value t231737[] = {Value((num(c2_91373) - (0.43 * num(k_91375)))), Value((num(B12_91374) - (1.17 * num(k_91375)))), Value((0.7 * num(k_91375))), Value((0.15 * num(k_91375))), TX(1611), G.INK8_4221, Value(0.8), Value(1.5)}; call(box10_91376, undefined, t231737, uint32_t(8)); });
{ double n3_91379 = 0.0;
for (; (n3_91379 < 6.0); (n3_91379 = (n3_91379 + 1.0))) {
{
(void)({ const Value t231739 = TX(1643); set(x_91372, NM(49), t231739, SITE(148026)); t231739; });
(void)({ const Value t231740 = x_91372; ({ const Value t231741[] = {Value(({ double t231742 = (num(c2_91373) - (0.38 * num(k_91375))); (t231742 + ((n3_91379 * 0.115) * num(k_91375))); })), Value((num(B12_91374) - (1.23 * num(k_91375)))), Value((0.035 * num(k_91375))), Value((0.06 * num(k_91375)))}; invoke(t231740, NM(243), SITE(148027), t231741, uint32_t(4)); }); });
}
} }
(void)({ const Value t231743 = TX(1611); set(x_91372, NM(49), t231743, SITE(148028)); t231743; });
(void)({ const Value t231744 = G.INK8_4221; set(x_91372, NM(140), t231744, SITE(148029)); t231744; });
(void)({ const Value t231745 = x_91372; invoke(t231745, NM(141), SITE(148030), nullptr, uint32_t(0)); });
(void)({ const Value t231746 = x_91372; ({ const Value t231747[] = {Value((num(c2_91373) - (0.47 * num(k_91375)))), Value((num(B12_91374) - (0.78 * num(k_91375)))), Value((0.1 * num(k_91375))), Value(0.0), Value(G.TAU64_4219)}; invoke(t231746, NM(158), SITE(148031), t231747, uint32_t(5)); }); });
(void)({ const Value t231748 = x_91372; invoke(t231748, NM(143), SITE(148032), nullptr, uint32_t(0)); });
(void)({ const Value t231749 = x_91372; invoke(t231749, NM(145), SITE(148033), nullptr, uint32_t(0)); });
return undefined;
}
// draw 140643
Value w16206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91597 = c[0]; Value light4_91598 = c[1]; 
if (!truthy(get(get(self, NM(64), SITE(148513)), NM(0), SITE(148514)))) {
return undefined;
}
if (!truthy(get(G.CHIP_126, NM(1849), SITE(148515)))) {
(void)({ Value t232374; t232374 = ({ const Value t232376 = ({ const Value t232375 = get(G.CHIP_126, NM(255), SITE(148516)); if (t232375.none()) goto L232373; get(t232375, NM(2086), SITE(148517)); }); if (t232376.none()) goto L232373; ({ const Value t232377[] = {Value(false)}; invoke(t232376, NM(2310), SITE(148518), t232377, uint32_t(1)); }); }); L232373: t232374; });
}
(void)({ Value t232379; t232379 = ({ const Value t232380 = get(self, NM(64), SITE(148519)); const Value t232381 = get(t232380, NM(2310), SITE(148520)); if (t232381.none()) goto L232378; ({ const Value t232382[] = {get(G.CHIP_126, NM(1849), SITE(148521))}; call(t232381, t232380, t232382, uint32_t(1)); }); }); L232378: t232379; });
{ Finally fin_232383([&] {
(void)({ Value t232385; t232385 = ({ const Value t232386 = get(self, NM(64), SITE(148522)); const Value t232387 = get(t232386, NM(65), SITE(148523)); if (t232387.none()) goto L232384; call(t232387, t232386, nullptr, uint32_t(0)); }); L232384: t232385; });
});
{
(void)({ const Value t232388 = self; ({ const Value t232389[] = {t_91597, light4_91598}; invoke(t232388, NM(237), SITE(148524), t232389, uint32_t(2)); }); });
}
}
return undefined;
}
// function 140799
Value w16215(const Call& c) { (void)c;   const Value h4_91646 = c.fn->held_()[0];  Value i_91647 = c[0]; 
return ({ const Value t232536[] = {({ const Value t232537 = h4_91646; ({ const Value t232538[] = {i_91647, add(i_91647, Value(2.0))}; invoke(t232537, NM(197), SITE(148669), t232538, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(148668)), undefined, t232536, uint32_t(2)); });
}
// dry 140924
Value w16238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_91702 = get(self, NM(102), SITE(148863));
return ({ const Value t232748 = ({ const Value t232747 = get(self, NM(1142), SITE(148864)); truthy(t232747) ? t232747 : Value(!truthy(h4_91702)); }); truthy(t232748) ? t232748 : Value(!((((((less(get(h4_91702, NM(83), SITE(148865)), Value(0.02), 1) || less(get(h4_91702, NM(468), SITE(148866)), Value(0.13), 1)) || less(get(h4_91702, NM(2727), SITE(148867)), Value(0.02), 1)) || less(get(h4_91702, NM(2707), SITE(148868)), Value(0.02), 1)) || less(get(h4_91702, NM(1236), SITE(148869)), Value(0.02), 1)) || less(get(h4_91702, NM(1162), SITE(148870)), Value(0.1), 1)) || less(get(h4_91702, NM(245), SITE(148871)), Value((-4.0)), 0))); });
}
// dark 140929
Value w16239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(968), SITE(148874))) ? less(get(get(self, NM(968), SITE(148872)), NM(190), SITE(148873)), Value(0.3), 1) : true));
}
// function 141225
Value w16283(const Call& c) { (void)c;     Value v_92028 = c[0]; 
return Value((num(v_92028) * 40.0));
}
// air 141557
Value w16317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_92180 = c[0]; 
double q2_92181 = (num(v_92180) / Jmax(6.0, num(({ const Value t233697 = get(self, NM(3593), SITE(149782)); truthy(t233697) ? t233697 : Value(20.0); }))));
return Value(({ double t233700 = ({ double t233699 = Jmin(num(get(self, NM(3590), SITE(149783))), 0.35); (t233699 * num(({ const Value t233698[] = {Value((num(v_92180) / 6.0))}; call(G.clamp24_4271, undefined, t233698, uint32_t(1)); }))); }); (t233700 + (Jmax(0.0, (num(get(self, NM(3590), SITE(149784))) - 0.35)) * Jmin(1.2, (q2_92181 * q2_92181)))); }));
}
// load 142042
Value w16355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t234276 = ({ const Value t234275 = get(self, NM(2268), SITE(150422)); !truthy(t234275) ? t234275 : Value(!truthy(get(self, NM(1453), SITE(150423)))); }); !truthy(t234276) ? t234276 : Value(!truthy(get(self, NM(2541), SITE(150424)))); }))) {
(void)({ const Value t234281 = ({ const Value t234279 = ({ const Value t234277 = global(NM(2773), SITE(150425)); ({ const Value t234278[] = {G.ride_exports_3788}; invoke(t234277, NM(2774), SITE(150426), t234278, uint32_t(1)); }); }); ({ const Value t234280[] = {Value(function(w16356, "", 1, {self}, 2)), Value(function(w16357, "", 1, {self}, 2))}; invoke(t234279, NM(1200), SITE(150427), t234280, uint32_t(2)); }); }); set(self, NM(2541), t234281, SITE(150428)); t234281; });
}
return undefined;
}
// wide_ 142548
Value f16413(Value q2_92593, Value x_92473) { 
return ({ double t235183 = (truthy(element(q2_92593, 4.0)) ? 16.0 : 0.0); add(Value(t235183), get(({ const Value t235181 = x_92473; ({ const Value t235182[] = {element(q2_92593, 1.0)}; invoke(t235181, NM(50), SITE(151597), t235182, uint32_t(1)); }); }), NM(51), SITE(151598))); });
}
// function 142628
Value w16420(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t235212 = self; invoke(t235212, NM(2905), SITE(151614), nullptr, uint32_t(0)); });
}
// hit 143118
Value w16478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_92763 = c[0]; Value s2_92764 = c[1]; Value w_92765 = c[2]; Value t235779 = c[3]; if (t235779.undef()) t235779 = Value(0.0); Value after_92766 = t235779; 
(void)({ const Value t235780 = get(self, NM(2621), SITE(152090)); ({ const Value t235781[] = {made(SHAPE(2294), {({ Value t235782 = get(self, NM(809), SITE(152091)); add(t235782, Value((num(after_92766) / 1000.0))); }), ({ Value t235783 = get(self, NM(809), SITE(152092)); add(t235783, Value((num(add(after_92766, ms_92763)) / 1000.0))); }), s2_92764, w_92765})}; invoke(t235780, NM(5), SITE(152093), t235781, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2621), SITE(152094)), SITE(152095)), Value(12.0), 1)) {
(void)({ const Value t235784 = get(self, NM(2621), SITE(152096)); invoke(t235784, NM(208), SITE(152097), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 143230
Value w16487(const Call& c) { (void)c;      
return undefined;
}
// sell 144930
Value w16741(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93205 = c[0]; Value id_93206 = c[1]; 
(void)({ const Value t236707[] = {s2_93205}; call(G.free2_4494, undefined, t236707, uint32_t(1)); });
Value c2_93207 = ({ const Value t236708[] = {s2_93205, id_93206}; call(G.own7_4430, undefined, t236708, uint32_t(2)); });
(void)({ const Value t236709[] = {Value(!truthy(({ Value t236711; t236711 = ({ const Value t236712 = c2_93207; if (t236712.none()) goto L236710; get(t236712, NM(1855), SITE(152790)); }); L236710: t236711; }))), TX(13999)}; call(G.need2_4493, undefined, t236709, uint32_t(2)); });
(void)({ const Value t236713[] = {({ const Value t236717 = ({ const Value t236714 = c2_93207; !truthy(t236714) ? t236714 : Value(!truthy(get(c2_93207, NM(1841), SITE(152791)))); }); !truthy(t236717) ? t236717 : Value(({ Value t236716 = get(c2_93207, NM(904), SITE(152792)); less(t236716, ({ const Value t236715[] = {s2_93205}; call(G.stamp2_4429, undefined, t236715, uint32_t(1)); }), 2); })); }), TX(14000)}; call(G.need2_4493, undefined, t236713, uint32_t(2)); });
(void)({ const Value t236718[] = {Value(!truthy(get(c2_93207, NM(1990), SITE(152793)))), G.NOTYOURS_4535}; call(G.need2_4493, undefined, t236718, uint32_t(2)); });
Value v_93208 = ({ const Value t236719[] = {c2_93207, ({ const Value t236720[] = {c2_93207}; call(G.dealer_4453, undefined, t236720, uint32_t(1)); })}; call(G.ofWorth_4455, undefined, t236719, uint32_t(2)); });
(void)f4660(s2_93205, v_93208, TX(3166));
(void)({ const Value t236723 = ({ const Value t236721 = get(s2_93205, NM(1375), SITE(152794)); ({ const Value t236722[] = {Value(function(w16742, "", 1, {c2_93207}, 2))}; invoke(t236721, NM(4), SITE(152795), t236722, uint32_t(1)); }); }); set(s2_93205, NM(1375), t236723, SITE(152796)); t236723; });
(void)({ const Value t236726 = ({ const Value t236724 = get(s2_93205, NM(1861), SITE(152797)); ({ const Value t236725[] = {Value(function(w16743, "", 1, {c2_93207}, 2))}; invoke(t236724, NM(4), SITE(152798), t236725, uint32_t(1)); }); }); set(s2_93205, NM(1861), t236726, SITE(152799)); t236726; });
(void)({ const Value t236727[] = {s2_93205, ({ const Value t236728[] = {s2_93205, TX(4335), listed({glue({TX(2786), ({ const Value t236729[] = {get(c2_93207, NM(92), SITE(152800))}; call(G.the_4354, undefined, t236729, uint32_t(1)); }), TX(14001), ({ const Value t236730[] = {v_93208}; call(G.money_4333, undefined, t236730, uint32_t(1)); }), TX(14002)}), glue({({ const Value t236731[] = {get(c2_93207, NM(92), SITE(152801))}; call(G.The_4355, undefined, t236731, uint32_t(1)); }), TX(14003), ({ const Value t236732[] = {v_93208}; call(G.money_4333, undefined, t236732, uint32_t(1)); }), TX(14004)})})}; call(G.say2_4342, undefined, t236728, uint32_t(3)); })}; call(G.note_4400, undefined, t236727, uint32_t(2)); });
return undefined;
}
// enter 145458
Value w16787(const Call& c) { (void)c;     Value s2_93362 = c[0]; Value key7_93363 = c[1]; Value ref_93364 = c[2]; Value t237487 = c[3]; if (t237487.undef()) t237487 = Value(0.0); Value cover3_93365 = t237487; 
(void)f4762(s2_93362, key7_93363, ref_93364, num(cover3_93365));
return undefined;
}
// price 145577
Value w16805(const Call& c) { Globals& G = *now_; (void)c;     Value i_93406 = c[0]; 
return ({ const Value t237627[] = {Value((num(get(element(G.CARS4_4344, i_93406), NM(727), SITE(153477))) * 1.3))}; call(G.round52_4334, undefined, t237627, uint32_t(1)); });
}
// tuneLimits 145909
Value w16837(const Call& c) { (void)c;     Value car3_93469 = c[0]; 
return made(SHAPE(2322), {listed({Value(0.8), Value((truthy(get(get(car3_93469, NM(511), SITE(153587)), NM(1840), SITE(153588))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t237743 = get(get(car3_93469, NM(511), SITE(153589)), NM(1953), SITE(153590)); !truthy(t237743) ? t237743 : Value(less(({ const Value t237742 = get(car3_93469, NM(654), SITE(153591)); truthy(t237742) ? t237742 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t237744 = get(car3_93469, NM(1848), SITE(153592)); truthy(t237744) ? t237744 : Value(1.0); }), ({ const Value t237745 = get(car3_93469, NM(1848), SITE(153593)); truthy(t237745) ? t237745 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// result 147115
Value w17045(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93920 = c[0]; 
const Value t239458 = get(self, NM(3339), SITE(155559)); needObject(t239458); Value S37_93921 = get(t239458, NM(575), SITE(155560)); Value r_93922 = get(S37_93921, NM(311), SITE(155561)); bool left_93923 = ((!looseEqual(get(r_93922, NM(1954), SITE(155562)), null) || less(lengthOf(get(r_93922, NM(2232), SITE(155563)), SITE(155564)), Value(0.0), 1)) || less(get(t_93920, NM(1716), SITE(155565)), Value(0.4), 1));
return made(SHAPE(2397), {({ const Value t239459 = get(r_93922, NM(1954), SITE(155566)); !t239459.none() ? t239459 : null; }), ({ const Value t239460 = get(r_93922, NM(1907), SITE(155567)); !t239460.none() ? t239460 : null; }), ((left_93923 || less(get(t_93920, NM(1715), SITE(155569)), Value(0.0), 1)) ? get(t_93920, NM(1449), SITE(155568)) : Value(0.0)), get(t_93920, NM(1817), SITE(155570)), get(t_93920, NM(1837), SITE(155571)), get(t_93920, NM(1664), SITE(155572)), Value((less(get(t_93920, NM(1847), SITE(155573)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_93920, NM(1974), SITE(155574)), Value(0.0), 1)), ({ const Value t239461 = get(r_93922, NM(2039), SITE(155575)); truthy(t239461) ? t239461 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_93920, NM(654), SITE(155576))) / 100.0)))), get(get(S37_93921, NM(2191), SITE(155577)), NM(1972), SITE(155578)), get(get(S37_93921, NM(2191), SITE(155579)), NM(3702), SITE(155580)), ({ const Value t239462 = get(self, NM(3339), SITE(155581)); invoke(t239462, NM(3714), SITE(155582), nullptr, uint32_t(0)); })});
}
// mixc11 147360
Value w17066(const Call& c) { (void)c;     Value a2_93952 = c[0]; Value b_93953 = c[1]; Value u_93954 = c[2]; 
return ({ const Value t239583 = a2_93952; ({ const Value t239584[] = {Value(function(w17067, "", 2, {b_93953, u_93954}, 2))}; invoke(t239583, NM(41), SITE(155723), t239584, uint32_t(1)); }); });
}
// sheet9 147931
Value f17127(Value a2_94096, Value b_94097, Value c2_94098, Value d_94099, Value main_94100, Value u_94101, Value paper2_94088, Value p_94094) { 
if (!truthy(paper2_94088)) {
{
(void)({ const Value t239983 = p_94094; ({ const Value t239984[] = {a2_94096, b_94097, Value((num(c2_94098) - num(a2_94096))), Value((num(d_94099) - num(b_94097))), TX(14668), Value(0.0)}; invoke(t239983, NM(108), SITE(156146), t239984, uint32_t(6)); }); });
{ Value y_94102 = add(b_94097, Value(0.09));
for (; less(y_94102, d_94099, 0); (void)(y_94102 = add(y_94102, Value(0.13)))) {
(void)({ const Value t239986 = p_94094; ({ const Value t239987[] = {listed({listed({a2_94096, y_94102}), listed({c2_94098, add(y_94102, Value(0.015))})}), TX(14672), Value(0.006)}; invoke(t239986, NM(168), SITE(156147), t239987, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t239988 = p_94094; ({ const Value t239989[] = {a2_94096, b_94097, Value((num(c2_94098) - num(a2_94096))), Value((num(d_94099) - num(b_94097))), (truthy(double(i32(num(u_94101)) & i32(1.0))) ? TX(14673) : TX(14667)), Value(0.0)}; invoke(t239988, NM(108), SITE(156148), t239989, uint32_t(6)); }); });
{ double y_94103 = (num(d_94099) - 0.05);
for (; less(Value(y_94103), b_94097, 1); (void)(y_94103 = (y_94103 - 0.034))) {
{ Value q2_94104 = add(a2_94096, Value(0.03));
for (; less(q2_94104, c2_94098, 0); (void)(q2_94104 = add(q2_94104, Value(0.15)))) {
if ((((!truthy(main_94100) || ({ double t239992 = y_94103; (t239992 < (num(element(main_94100, 1.0)) - 0.02)); })) || ({ double t239993 = y_94103; less(Value(t239993), add(element(main_94100, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t239994 = add(q2_94104, Value(0.06)); (num(t239994) - num(element(main_94100, 0.0))); })) > 0.36))) {
(void)({ const Value t239995 = p_94094; ({ const Value t239996[] = {listed({listed({q2_94104, Value(y_94103)}), listed({add(q2_94104, Value(0.12)), Value(y_94103)})}), TX(14674), Value(0.009)}; invoke(t239995, NM(168), SITE(156149), t239996, uint32_t(3)); }); });
}
} }
} }
{ Value q2_94105 = add(a2_94096, Value(0.5));
for (; less(q2_94105, c2_94098, 0); (void)(q2_94105 = add(q2_94105, Value(0.5)))) {
(void)({ const Value t239998 = p_94094; ({ const Value t239999[] = {listed({listed({q2_94105, b_94097}), listed({add(q2_94105, Value(0.02)), d_94099})}), TX(14675), Value(0.008)}; invoke(t239998, NM(168), SITE(156150), t239999, uint32_t(3)); }); });
} }
if (truthy(main_94100)) {
{
(void)({ const Value t240000 = p_94094; ({ const Value t240001[] = {Value((num(element(main_94100, 0.0)) - 0.34)), Value((num(element(main_94100, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(14667), Value(0.0)}; invoke(t240000, NM(108), SITE(156151), t240001, uint32_t(6)); }); });
(void)({ const Value t240002 = p_94094; ({ const Value t240003[] = {TX(14676), element(main_94100, 0.0), add(element(main_94100, 1.0), Value(0.092)), Value(0.086), TX(6606)}; invoke(t240002, NM(104), SITE(156152), t240003, uint32_t(5)); }); });
(void)({ const Value t240004 = p_94094; ({ const Value t240005[] = {TX(14677), element(main_94100, 0.0), add(element(main_94100, 1.0), Value(0.012)), Value(0.086), TX(6606)}; invoke(t240004, NM(104), SITE(156153), t240005, uint32_t(5)); }); });
}
}
return undefined;
}
// function 147949
Value w17128(const Call& c) { (void)c;   const Value B12_94106 = c.fn->held_()[0];  Value a2_94108 = c[0]; Value b_94109 = c[1]; Value i_94110 = c[2]; 
return (({ double t240012 = ({ double t240008 = ({ Value t240006 = element(b_94109, 2.0); (num(t240006) - num(element(b_94109, 0.0))); }); (t240008 * ({ Value t240007 = element(b_94109, 3.0); (num(t240007) - num(element(b_94109, 1.0))); })); }); (t240012 > ({ double t240011 = ({ Value t240009 = element(element(B12_94106, a2_94108), 2.0); (num(t240009) - num(element(element(B12_94106, a2_94108), 0.0))); }); (t240011 * ({ Value t240010 = element(element(B12_94106, a2_94108), 3.0); (num(t240010) - num(element(element(B12_94106, a2_94108), 1.0))); })); })); }) ? i_94110 : a2_94108);
}
// function 148212
Value w17147(const Call& c) { (void)c;     Value c2_94185 = c[0]; 
return ({ const Value t240166 = c2_94185; ({ const Value t240167[] = {TX(630), Value(function(w17148, "", 1, {c2_94185}, 2))}; invoke(t240166, NM(2107), SITE(156288), t240167, uint32_t(2)); }); });
}
// handchain 149414
Value w17334(const Call& c) { (void)c;     Value x_94615 = c[0]; Value a2_94616 = c[1]; Value t_94617 = c[2]; 
return Value(function(w17335, "", 1, {t_94617, x_94615, a2_94616}, 2));
}
// HIGH 149649
Value w17416(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH6_4704);
}
// key5 149709
Value w17436(const Call& c) { (void)c;     Value s2_94731 = c[0]; 
return ({ const Value t241520 = listed({TX(2587), Value(Jround((num(({ const Value t241519 = get(s2_94731, NM(82), SITE(157293)); !t241519.none() ? t241519 : Value(14.0); })) * 3.0))), get(s2_94731, NM(468), SITE(157294)), get(s2_94731, NM(1329), SITE(157295)), get(s2_94731, NM(26), SITE(157296))}); invoke(t241520, NM(42), SITE(157297), nullptr, uint32_t(0)); });
}
// function 150037
Value w17443(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94742 = c.fn->held_()[0]; const Value P14_94744 = c.fn->held_()[1]; const double L2_94747 = num(c.fn->held_()[2]); const double u_94743 = num(c.fn->held_()[3]);  Value p_94750 = c[0]; 
return ({ const Value t241570 = p_94750; ({ const Value t241571[] = {({ Value t241572 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t241572, Jmod(std::floor((num(get(c2_94742, NM(104), SITE(157347))) / 27.0)), 5.0)); }), ({ const Value t241573[] = {Value((num(get(P14_94744, NM(37), SITE(157348))) - 2.6)), add(add(get(P14_94744, NM(37), SITE(157349)), Value(L2_94747)), Value(1.0)), Value(u_94743)}; call(G.mix23_4701, undefined, t241573, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1477), {Value(0.0), Value(1.0), Value((u_94743 * 60.0))})}; invoke(t241570, NM(910), SITE(157350), t241571, uint32_t(5)); }); });
}
// function 150064
Value w17449(const Call& c) { Globals& G = *now_; (void)c;   const Value u_94763 = c.fn->held_()[0]; Box* n3_94762 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_94765 = c[0]; 
(void)({ const Value t241622 = get(p_94765, NM(0), SITE(157392)); invoke(t241622, NM(54), SITE(157393), nullptr, uint32_t(0)); });
(void)({ const Value t241623 = get(p_94765, NM(0), SITE(157394)); invoke(t241623, NM(141), SITE(157395), nullptr, uint32_t(0)); });
(void)({ const Value t241624 = get(p_94765, NM(0), SITE(157396)); ({ const Value t241625[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_94763)))), Value(0.6), Value(1.0)}; invoke(t241624, NM(235), SITE(157397), t241625, uint32_t(4)); }); });
(void)({ const Value t241626 = get(p_94765, NM(0), SITE(157398)); invoke(t241626, NM(262), SITE(157399), nullptr, uint32_t(0)); });
(void)({ const Value t241627 = p_94765; ({ const Value t241628[] = {TX(14853), ({ Value t241629 = listed({TX(14854), TX(3596), TX(3886)}); element(t241629, n3_94762->v); }), G.INK12_4702, Value(0.01)}; invoke(t241627, NM(766), SITE(157400), t241628, uint32_t(4)); }); });
(void)({ const Value t241630 = p_94765; ({ const Value t241631[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t241632 = listed({TX(14855), TX(3888), TX(3578)}); element(t241632, n3_94762->v); }), G.INK12_4702, Value(0.01)}; invoke(t241630, NM(94), SITE(157401), t241631, uint32_t(6)); }); });
(void)({ const Value t241633 = p_94765; ({ const Value t241634[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t241635 = listed({TX(14856), TX(14857), TX(4217)}); element(t241635, n3_94762->v); }), Value(0.05)}; invoke(t241633, NM(158), SITE(157402), t241634, uint32_t(7)); }); });
(void)({ const Value t241636 = get(p_94765, NM(0), SITE(157403)); invoke(t241636, NM(61), SITE(157404), nullptr, uint32_t(0)); });
return undefined;
}
// state2 150179
Value w17469(const Call& c) { (void)c;     Value shop2_94834 = c[0]; Value s2_94835 = c[1]; 
return ({ Obj* t241780 = object(2); t241780->put(NM(26), Value(1.0)); copyInto(t241780, (({ Value t241781 = get(get(shop2_94834, NM(529), SITE(157551)), NM(468), SITE(157552)); !equal(t241781, ({ 0.0; undefined; })); }) ? made(SHAPE(1479), {get(get(shop2_94834, NM(529), SITE(157549)), NM(468), SITE(157550))}) : Value(0.0))); Value{t241780}; });
}
// function 150822
Value w17532(const Call& c) { (void)c;     Value c2_94991 = c[0]; 
double u_94992 = Jmod((num(get(c2_94991, NM(104), SITE(157850))) * 0.7), 1.0); Value q2_94993 = get(get(get(c2_94991, NM(614), SITE(157851)), NM(6), SITE(157852)), NM(3750), SITE(157853));
(void)({ const Value t242284 = get(c2_94991, NM(584), SITE(157854)); ({ const Value t242285[] = {({ const Value t242286 = c2_94991; ({ const Value t242287[] = {add(get(q2_94993, NM(0), SITE(157855)), Value(0.32))}; invoke(t242286, NM(90), SITE(157856), t242287, uint32_t(1)); }); }), Value(({ Value t242289 = get(get(c2_94991, NM(2101), SITE(157857)), NM(67), SITE(157858)); (num(t242289) - ({ double t242288 = (num(get(q2_94993, NM(33), SITE(157859))) - 0.32); (t242288 * num(get(get(c2_94991, NM(2101), SITE(157860)), NM(117), SITE(157861)))); })); })), Value(function(w17533, "", 1, {c2_94991, Value(u_94992)}, 2))}; invoke(t242284, NM(6), SITE(157862), t242285, uint32_t(3)); }); });
(void)({ const Value t242290 = get(c2_94991, NM(584), SITE(157863)); ({ const Value t242291[] = {({ const Value t242292 = c2_94991; ({ const Value t242293[] = {add(get(q2_94993, NM(0), SITE(157864)), Value(0.33))}; invoke(t242292, NM(90), SITE(157865), t242293, uint32_t(1)); }); }), Value(({ Value t242294 = get(get(c2_94991, NM(2101), SITE(157866)), NM(67), SITE(157867)); (num(t242294) - (0.85 * num(get(get(c2_94991, NM(2101), SITE(157868)), NM(117), SITE(157869))))); })), Value(function(w17534, "", 1, {Value(u_94992)}, 2))}; invoke(t242290, NM(6), SITE(157870), t242291, uint32_t(3)); }); });
return undefined;
}
// at 151113
Value w17592(const Call& c) { (void)c;   const Value h4_95140 = c.fn->held_()[0]; const Value g_95139 = c.fn->held_()[1];  Value t_95142 = c[0]; 
return made(SHAPE(2426), {({ const Value t242746 = h4_95140; ({ const Value t242747[] = {t_95142}; invoke(t242746, NM(6), SITE(158215), t242747, uint32_t(1)); }); }), listed({({ const Value t242748 = g_95139; ({ const Value t242749[] = {t_95142}; invoke(t242748, NM(6), SITE(158216), t242749, uint32_t(1)); }); })})});
}
// function 151459
Value w17647(const Call& c) { (void)c;     Value p2_95263 = c[0]; 
return ({ const Value t243144 = p2_95263; ({ const Value t243145[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4200), Value(0.0)}; invoke(t243144, NM(584), SITE(158442), t243145, uint32_t(3)); }); });
}
// wiper 151672
Value w17686(const Call& c) { Globals& G = *now_; (void)c;     Value p_95404 = c[0]; Value G15_95405 = c[1]; 
Value w_95406 = ({ const Value t243496[] = {G15_95405}; call(G.screen4_4791, undefined, t243496, uint32_t(1)); });
(void)({ const Value t243497 = p_95404; ({ const Value t243498[] = {element(w_95406, 0.0), element(w_95406, 1.0), Value(function(w17687, "", 1, {}, 2)), Value((-num(element(w_95406, 2.0))))}; invoke(t243497, NM(410), SITE(158645), t243498, uint32_t(4)); }); });
return undefined;
}
// no 151690
Value w17693(const Call& c) { (void)c;     Value d_95424 = c[0]; 
return made(SHAPE(2447), {TX(15093), listed({({ Obj* t243539 = object(6); copyInto(t243539, d_95424); t243539->put(NM(398), TX(2185)); t243539->put(NM(909), TX(3112)); t243539->put(NM(82), Value(18.6)); t243539->put(NM(468), Value(0.0)); t243539->put(NM(869), Value(function(w17694, "play", 1, {}, 0))); Value{t243539}; })})});
}
// play 151697
Value w17701(const Call& c) { Globals& G = *now_; (void)c;   const Value d_95434 = c.fn->held_()[0];  Value c2_95435 = c[0]; 
return ({ const Value t243565 = made(SHAPE(849), {G.seizes_6350, G.folds2_6351, G.cooks_6354, G.leaves3_6356}); const Value t243566 = element(t243565, get(d_95434, NM(117), SITE(158686))); ({ const Value t243567[] = {c2_95435, d_95434}; call(t243566, t243565, t243567, uint32_t(2)); }); });
}
// function 151863
Value w17722(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_95475 = c.fn->held_()[0];  Value p2_95476 = c[0]; 
(void)({ const Value t243623 = p2_95476; ({ const Value t243624[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(15105), G.INK14_4772, Value(0.12)}; invoke(t243623, NM(108), SITE(158725), t243624, uint32_t(7)); }); });
(void)({ const Value t243625 = p2_95476; ({ const Value t243626[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(15106), Value(0.0), Value(0.06)}; invoke(t243625, NM(108), SITE(158726), t243626, uint32_t(7)); }); });
{ double a2_95477 = (-0.24);
for (; (a2_95477 < 0.3); (void)(a2_95477 = (a2_95477 + 0.12))) {
{
(void)({ const Value t243628 = p2_95476; ({ const Value t243629[] = {listed({listed({Value(a2_95477), Value((-0.25))}), listed({Value(a2_95477), Value(0.29)})}), TX(15107), Value(0.016)}; invoke(t243628, NM(168), SITE(158727), t243629, uint32_t(3)); }); });
(void)({ const Value t243630 = p2_95476; ({ const Value t243631[] = {listed({listed({Value((-0.29)), Value(a2_95477)}), listed({Value(0.29), Value(a2_95477)})}), TX(15108), Value(0.009)}; invoke(t243630, NM(168), SITE(158728), t243631, uint32_t(3)); }); });
}
} }
(void)({ const Value t243632 = p2_95476; ({ const Value t243633[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(204), G.INK14_4772, Value(0.03)}; invoke(t243632, NM(108), SITE(158729), t243633, uint32_t(7)); }); });
(void)({ const Value t243634 = p2_95476; ({ const Value t243635[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4188), G.INK14_4772, Value(0.01)}; invoke(t243634, NM(108), SITE(158730), t243635, uint32_t(7)); }); });
if (truthy(bottle2_95475)) {
(void)({ const Value t243636 = p2_95476; ({ const Value t243637[] = {Value((-0.02)), Value(0.02), Value(function(w17723, "", 1, {}, 2)), Value(0.4)}; invoke(t243636, NM(410), SITE(158731), t243637, uint32_t(4)); }); });
} else {
(void)({ const Value t243638 = p2_95476; ({ const Value t243639[] = {Value(0.02), Value(0.02), Value(function(w17724, "", 1, {}, 2)), Value(0.5)}; invoke(t243638, NM(410), SITE(158732), t243639, uint32_t(4)); }); });
}
return undefined;
}
// function 153224
Value w17790(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95663 = c[0]; 
return ({ const Value t243924[] = {p2_95663, Value(0.14), TX(3822)}; call(G.spanner_1369, undefined, t243924, uint32_t(3)); });
}
// at 153282
Value w17811(const Call& c) { (void)c;   const Value w_95716 = c.fn->held_()[0]; const Value c2_95715 = c.fn->held_()[1];  Value t_95717 = c[0]; 
Value m3_95718 = ({ const Value t244051 = w_95716; ({ const Value t244052[] = {t_95717}; invoke(t244051, NM(6), SITE(159019), t244052, uint32_t(1)); }); });
if (less(t_95717, Value(7.0), 0)) {
(void)({ Value t244054 = get(m3_95718, NM(614), SITE(159020)); ({ const double t244053 = (0.55 + (0.2 * std::sin((num(t_95717) * 1.6)))); set(t244054, NM(578), Value(t244053), SITE(159021)); t244053; }); });
}
return made(SHAPE(2467), {m3_95718, made(SHAPE(2468), {Value(less(t_95717, Value(6.6), 1))}), (less(t_95717, Value(6.6), 0) ? listed({add(get(get(c2_95715, NM(614), SITE(159022)), NM(426), SITE(159023)), Value(0.2)), Value(1.75)}) : null)});
}
// wetOf 153569
Value w17908(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_95958 = c[0]; Value w_95959 = c[1]; 
double r_95960 = Jmod(std::fabs((std::sin(((num(stamp3_95958) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_95961 = ({ const Value t244629[] = {w_95959}; call(G.season4_4866, undefined, t244629, uint32_t(1)); });
return Value((equal(z_95961, TX(3807)) ? ((r_95960 < 0.3) ? 2.0 : ((r_95960 < 0.45) ? 1.0 : ((r_95960 < 0.55) ? 3.0 : 0.0))) : (equal(z_95961, TX(3809)) ? ((r_95960 < 0.14) ? 1.0 : 0.0) : ((r_95960 < 0.34) ? 1.0 : ((r_95960 < 0.44) ? 3.0 : 0.0)))));
}
// part 153710
Value w17921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_95986 = c[0]; 
return ({ const Value t244722 = get(self, NM(903), SITE(159586)); const Value t244723 = k_95986; Value t244721 = element(t244722, t244723); if (!truthy(t244721)) { t244721 = ({ const Value t244724 = self; ({ const Value t244725[] = {get(self, NM(41), SITE(159587)), element(get(get(self, NM(41), SITE(159588)), NM(511), SITE(159589)), k_95986), k_95986}; invoke(t244724, NM(1023), SITE(159590), t244725, uint32_t(3)); }); }); put(t244722, t244723, t244721); } t244721; });
}
// function 154159
Value w17973(const Call& c) { (void)c;   const Value v_96149 = c.fn->held_()[0]; const Value s2_96154 = c.fn->held_()[1]; const Value g_96152 = c.fn->held_()[2]; const Value p_96153 = c.fn->held_()[3];   
(void)({ const bool t245263 = true; set(v_96149, NM(908), Value(t245263), SITE(160052)); t245263; });
for (Walk t245264(listed({s2_96154, g_96152, p_96153})); t245264.next();) { Value q2_96160 = t245264.now();
{ try {
(void)({ Value t245267; t245267 = ({ const Value t245268 = q2_96160; if (t245268.none()) goto L245266; invoke(t245268, NM(3371), SITE(160053), nullptr, uint32_t(0)); }); L245266: t245267; });
}
 catch (Thrown& t245265) { (void)t245265; 
} }
}
return undefined;
}
// wideOf 154277
Value w17983(const Call& c) { Globals& G = *now_; (void)c;     Value x_96180 = c[0]; Value text2_96181 = c[1]; 
(void)({ const Value t245377 = ({ const Value t245376[] = {Value(12.0), Value(500.0)}; call(G.F_114, undefined, t245376, uint32_t(2)); }); set(x_96180, NM(48), t245377, SITE(160188)); t245377; });
Value all6_96182 = get(({ const Value t245378 = x_96180; ({ const Value t245379[] = {text2_96181}; invoke(t245378, NM(50), SITE(160189), t245379, uint32_t(1)); }); }), NM(51), SITE(160190));
if (less(all6_96182, Value(118.0), 0)) {
return Value(128.0);
}
Value w_96183 = ({ const Value t245380 = text2_96181; ({ const Value t245381[] = {TX(190)}; invoke(t245380, NM(45), SITE(160191), t245381, uint32_t(1)); }); });
double best2_96184 = 1000000000.0;
{ double i_96185 = 1.0;
for (; ({ double t245383 = i_96185; less(Value(t245383), lengthOf(w_96183, SITE(160192)), 0); }); (i_96185 = (i_96185 + 1.0))) {
(void)(best2_96184 = ({ double t245397 = best2_96184; Jmin(t245397, ({ Value t245396 = get(({ const Value t245384 = x_96180; ({ const Value t245385[] = {({ const Value t245388 = ({ const Value t245386 = w_96183; ({ const Value t245387[] = {Value(0.0), Value(i_96185)}; invoke(t245386, NM(197), SITE(160193), t245387, uint32_t(2)); }); }); ({ const Value t245389[] = {TX(190)}; invoke(t245388, NM(42), SITE(160194), t245389, uint32_t(1)); }); })}; invoke(t245384, NM(50), SITE(160195), t245385, uint32_t(1)); }); }), NM(51), SITE(160196)); Jmax(num(t245396), num(get(({ const Value t245390 = x_96180; ({ const Value t245391[] = {({ const Value t245394 = ({ const Value t245392 = w_96183; ({ const Value t245393[] = {Value(i_96185)}; invoke(t245392, NM(197), SITE(160197), t245393, uint32_t(1)); }); }); ({ const Value t245395[] = {TX(190)}; invoke(t245394, NM(42), SITE(160198), t245395, uint32_t(1)); }); })}; invoke(t245390, NM(50), SITE(160199), t245391, uint32_t(1)); }); }), NM(51), SITE(160200)))); })); }));
} }
return Value((best2_96184 + 1.0));
}
// shows 154964
Value w18104(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_96535 = c[0]; 
return ({ const Value t246718 = ({ const bool t246717 = equal(({ Value t246712; t246712 = ({ const Value t246713 = v_96535; if (t246713.none()) goto L246711; get(t246713, NM(1881), SITE(161521)); }); L246711: t246712; }), TX(185)); t246717 ? Value(t246717) : ({ Value t246715; t246715 = ({ const Value t246716 = v_96535; if (t246716.none()) goto L246714; get(t246716, NM(398), SITE(161522)); }); L246714: t246715; }); }); !truthy(t246718) ? t246718 : Value(!looseEqual(get(v_96535, NM(92), SITE(161523)), null)); });
}
// function 155035
Value w18126(const Call& c) { (void)c;   const Value id_96581 = c.fn->held_()[0];  Value c3_96596 = c[0]; 
return Value(({ Value t246919 = get(c3_96596, NM(1), SITE(161720)); equal(t246919, Value(num(id_96581))); }));
}
// tractor 155893
Value w18266(const Call& c) { Globals& G = *now_; (void)c;     Value p_96949 = c[0]; Value t247684 = c[1]; if (t247684.undef()) t247684 = Value(object()); Value o_96950 = t247684; 
Value red_96951 = ({ const Value t247685 = get(o_96950, NM(1079), SITE(162337)); truthy(t247685) ? t247685 : TX(15308); }); Value cream_96952 = TX(15309);
(void)({ const Value t247686 = p_96949; ({ const Value t247687[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5239)}; invoke(t247686, NM(584), SITE(162338), t247687, uint32_t(2)); }); });
(void)({ const Value t247688 = p_96949; ({ const Value t247689[] = {TX(15310), red_96951}; invoke(t247688, NM(766), SITE(162339), t247689, uint32_t(2)); }); });
(void)({ const Value t247690 = p_96949; ({ const Value t247691[] = {TX(15311), TX(4276)}; invoke(t247690, NM(766), SITE(162340), t247691, uint32_t(2)); }); });
for (Walk t247692(listed({Value(0.86), Value(0.97), Value(1.08)})); t247692.next();) { Value y_96959 = t247692.now();
(void)({ const Value t247693 = p_96949; ({ const Value t247694[] = {listed({listed({Value(1.1), y_96959}), listed({Value(2.05), y_96959})}), TX(15312), Value(0.03)}; invoke(t247693, NM(168), SITE(162341), t247694, uint32_t(3)); }); });
}
(void)({ const Value t247695 = p_96949; ({ const Value t247696[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5239), Value(0.07)}; invoke(t247695, NM(223), SITE(162342), t247696, uint32_t(3)); }); });
(void)({ const Value t247697 = p_96949; ({ const Value t247698[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4276), Value(0.04)}; invoke(t247697, NM(223), SITE(162343), t247698, uint32_t(3)); }); });
(void)({ const Value t247699 = p_96949; ({ const Value t247700[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK17_4967, Value(0.05)}; invoke(t247699, NM(168), SITE(162344), t247700, uint32_t(3)); }); });
(void)({ const Value t247701 = p_96949; ({ const Value t247702[] = {TX(15313), TX(4276)}; invoke(t247701, NM(766), SITE(162345), t247702, uint32_t(2)); }); });
(void)({ const Value t247703 = p_96949; ({ const Value t247704[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4276), Value(0.06)}; invoke(t247703, NM(168), SITE(162346), t247704, uint32_t(3)); }); });
(void)f18267(0.0, 0.72, 16.0, p_96949, cream_96952, red_96951, o_96950);
(void)f18267(2.05, 0.4, 12.0, p_96949, cream_96952, red_96951, o_96950);
(void)({ const Value t247705 = p_96949; ({ const Value t247706[] = {TX(15314), red_96951}; invoke(t247705, NM(766), SITE(162347), t247706, uint32_t(2)); }); });
(void)({ const Value t247707 = p_96949; ({ const Value t247708[] = {Value(2.5), Value(1.2), Value(0.09), TX(15315)}; invoke(t247707, NM(94), SITE(162348), t247708, uint32_t(4)); }); });
return undefined;
}
// clock 157209
Value w18408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t249649 = self; needObject(t249649); Value x_97640 = get(t249649, NM(0), SITE(163831)); Value L2_97641 = get(t249649, NM(154), SITE(163832)); Value T4_97642 = get(t249649, NM(809), SITE(163833)); Value q2_97643 = get(L2_97641, NM(2490), SITE(163834)); Value p_97644 = ({ const Value t249650[] = {x_97640, get(q2_97643, NM(108), SITE(163835))}; construct(G.Pen5_5021, t249650, uint32_t(2)); });
(void)({ const Value t249651 = p_97644; ({ const Value t249652[] = {add(get(q2_97643, NM(0), SITE(163836)), Value(2.0)), add(get(q2_97643, NM(33), SITE(163837)), Value(3.0)), Value(function(w18409, "", 1, {}, 2))}; invoke(t249651, NM(6), SITE(163838), t249652, uint32_t(3)); }); });
(void)({ const Value t249653 = p_97644; ({ const Value t249654[] = {get(q2_97643, NM(0), SITE(163839)), get(q2_97643, NM(33), SITE(163840)), Value(function(w18410, "", 1, {T4_97642}, 2))}; invoke(t249653, NM(6), SITE(163841), t249654, uint32_t(3)); }); });
return undefined;
}
// make6 158109
Value f18545(double w_98134, double h4_98135) { 
Value c2_98143 = ({ const Value t250908 = global(NM(31), SITE(164688)); ({ const Value t250909[] = {TX(310)}; invoke(t250908, NM(604), SITE(164689), t250909, uint32_t(1)); }); });
(void)({ const double t250910 = w_98134; set(c2_98143, NM(51), Value(t250910), SITE(164690)); t250910; });
(void)({ const double t250911 = h4_98135; set(c2_98143, NM(344), Value(t250911), SITE(164691)); t250911; });
return c2_98143;
}
// back 159313
Value w18732(const Call& c) { Globals& G = *now_; (void)c;     Value p_98788 = c[0]; Value w_98789 = c[1]; Value h4_98790 = c[2]; 
(void)({ const Value t252476[] = {p_98788, Value((-0.1)), add(w_98789, Value(0.2)), h4_98790, TX(15895), TX(15896), Value(0.11), Value(0.34)}; call(G.block5_5117, undefined, t252476, uint32_t(8)); });
(void)({ const Value t252477 = p_98788; ({ const Value t252478[] = {Value((-0.1)), Value(0.0), add(w_98789, Value(0.2)), Value(0.42), TX(15069), Value(0.0)}; invoke(t252477, NM(108), SITE(165389), t252478, uint32_t(6)); }); });
for (Walk t252479(listed({Value(2.3), Value(4.6), Value(6.9)})); t252479.next();) { Value a2_98791 = t252479.now();
{
(void)({ const Value t252480 = p_98788; ({ const Value t252481[] = {Value((num(a2_98791) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(3862)}; invoke(t252480, NM(108), SITE(165390), t252481, uint32_t(5)); }); });
{ double i_98792 = 0.0;
for (; (i_98792 < 3.0); (i_98792 = (i_98792 + 1.0))) {
(void)({ const Value t252483 = p_98788; ({ const Value t252484[] = {add(a2_98791, Value((i_98792 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t252485 = p_98788; ({ const Value t252486[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(15897)}), listed({Value(1.0), TX(1706)})}; invoke(t252485, NM(201), SITE(165391), t252486, uint32_t(6)); }); }), G.INK21_5095}; invoke(t252483, NM(108), SITE(165392), t252484, uint32_t(6)); }); });
} }
{ Box* i_98793 = box(Value(0.0));
for (bool t252487 = false;; t252487 = true) { if (t252487) { i_98793 = box(i_98793->v); (i_98793->v = Value((num(i_98793->v) + 1.0)));
 } if (!less(i_98793->v, Value(4.0), 0)) break;
(void)({ const Value t252488 = p_98788; ({ const Value t252489[] = {({ Value t252490 = add(a2_98791, Value(0.14)); add(t252490, Value((num(i_98793->v) * 0.42))); }), Value(1.36), Value(function(w18733, "", 1, {Value(reinterpret_cast<uint64_t>(i_98793), 0), a2_98791}, 2))}; invoke(t252488, NM(410), SITE(165393), t252489, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t252491 = p_98788; ({ const Value t252492[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(15898), G.INK21_5095}; invoke(t252491, NM(108), SITE(165394), t252492, uint32_t(6)); }); });
(void)({ const Value t252493 = p_98788; ({ const Value t252494[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(15899), G.INK21_5095}; invoke(t252493, NM(108), SITE(165395), t252494, uint32_t(6)); }); });
(void)({ const Value t252495 = p_98788; ({ const Value t252496[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(15899), G.INK21_5095}; invoke(t252495, NM(108), SITE(165396), t252496, uint32_t(6)); }); });
(void)({ const Value t252497 = p_98788; ({ const Value t252498[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK21_5095, Value(0.02)}; invoke(t252497, NM(168), SITE(165397), t252498, uint32_t(3)); }); });
(void)({ const Value t252499[] = {p_98788, w_98789, TX(15900), Value(0.3)}; call(G.tarmac2_5116, undefined, t252499, uint32_t(4)); });
(void)({ const Value t252500 = p_98788; ({ const Value t252501[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(15901), Value(0.04)}; invoke(t252500, NM(158), SITE(165398), t252501, uint32_t(7)); }); });
return undefined;
}
// function 159349
Value w18737(const Call& c) { (void)c;     Value p2_98813 = c[0]; 
(void)({ const Value t252540 = p2_98813; ({ const Value t252541[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t252540, NM(289), SITE(165403), t252541, uint32_t(3)); }); });
for (Walk t252542(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t252542.next();) { Value a2_98814 = t252542.now();
(void)({ const Value t252543 = p2_98813; ({ const Value t252544[] = {Value((num(a2_98814) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(15914)}; invoke(t252543, NM(108), SITE(165404), t252544, uint32_t(5)); }); });
}
(void)({ const Value t252545 = p2_98813; ({ const Value t252546[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(15048)}; invoke(t252545, NM(108), SITE(165405), t252546, uint32_t(5)); }); });
(void)({ const Value t252547 = p2_98813; ({ const Value t252548[] = {Value(0.0), Value(0.13), Value(function(w18738, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t252547, NM(410), SITE(165406), t252548, uint32_t(5)); }); });
return undefined;
}
// live 159483
Value w18758(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98855 = c.fn->held_()[0]; const bool T4_98856 = truthy(c.fn->held_()[1]); const Value y02_98858 = c.fn->held_()[2]; const Value draw4_98857 = c.fn->held_()[3]; const Value big3_98859 = c.fn->held_()[4]; const double foot7_98862 = num(c.fn->held_()[5]); const Value bw_98860 = c.fn->held_()[6]; const Value bh_98861 = c.fn->held_()[7];  Value p_98872 = c[0]; Value t_98873 = c[1]; 
(void)({ const Value t252726 = p_98872; ({ const Value t252727[] = {Value(3.3), Value(0.0), Value(function(w18759, "", 1, {q2_98855, Value(T4_98856), y02_98858, draw4_98857, big3_98859, t_98873, Value(foot7_98862), bw_98860, bh_98861}, 2))}; invoke(t252726, NM(410), SITE(165471), t252727, uint32_t(3)); }); });
(void)({ const Value t252728[] = {p_98872, Value(4.75), TX(2620), ({ Obj* t252729 = object(3); t252729->put(NM(104), t_98873); t252729->put(NM(96), Value((-1.0))); copyInto(t252729, (T4_98856 ? ({ Obj* t252730 = object(2); t252730->put(NM(95), (less(t_98873, Value(3.0), 0) ? TX(931) : TX(459))); copyInto(t252730, (less(t_98873, Value(3.0), 3) ? made(SHAPE(840), {made(SHAPE(1282), {listed({({ const Value t252731[] = {Value(0.2), Value(0.52), ({ const Value t252732[] = {t_98873, Value(3.0), Value(3.5)}; call(G.st3_5052, undefined, t252732, uint32_t(3)); })}; call(G.mix38_5097, undefined, t252731, uint32_t(3)); }), ({ const Value t252733[] = {Value((-0.22)), Value((-0.26)), ({ const Value t252734[] = {t_98873, Value(3.0), Value(3.5)}; call(G.st3_5052, undefined, t252734, uint32_t(3)); })}; call(G.mix38_5097, undefined, t252733, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t252730}; }) : (less(t_98873, Value(4.4), 0) ? made(SHAPE(840), {made(SHAPE(597), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t252735[] = {Value(((num(t_98873) - 2.4) / 2.0))}; call(G.clamp50_5096, undefined, t252735, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(547), {TX(931)})))); Value{t252729}; })}; call(G.man2_5105, undefined, t252728, uint32_t(4)); });
(void)({ const Value t252736[] = {p_98872, Value(1.95), TX(2726), made(SHAPE(2573), {add(t_98873, Value(1.0)), TX(50)})}; call(G.man2_5105, undefined, t252736, uint32_t(4)); });
return undefined;
}
// over 159507
Value w18764(const Call& c) { (void)c;     Value p_98881 = c[0]; 
(void)({ const Value t252763 = p_98881; ({ const Value t252764[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1692), Value(0.015)}; invoke(t252763, NM(168), SITE(165484), t252764, uint32_t(3)); }); });
(void)({ const Value t252765 = p_98881; ({ const Value t252766[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t252765, NM(288), SITE(165485), t252766, uint32_t(5)); }); });
(void)({ const Value t252767 = p_98881; ({ const Value t252768[] = {Value(3.3), Value(1.94), Value(0.055), TX(15940), Value(0.0)}; invoke(t252767, NM(94), SITE(165486), t252768, uint32_t(5)); }); });
return undefined;
}
// began 160042
Value w18856(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(64), SITE(166139)), NM(1934), SITE(166140)))) {
(void)({ const bool t253461 = true; set(get(get(self, NM(64), SITE(166141)), NM(1934), SITE(166142)), NM(1271), Value(t253461), SITE(166143)); t253461; });
}
(void)({ const Value t253462 = self; invoke(t253462, NM(54), SITE(166144), nullptr, uint32_t(0)); });
return undefined;
}
// event 160201
Value w18906(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_99169 = c[0]; 
Value s2_99170 = get(self, NM(64), SITE(166613)); Value cars6_99171 = get(v_99169, NM(1883), SITE(166614)); Value out8_99172 = listed({({ const Value t253870 = self; invoke(t253870, NM(1976), SITE(166615), nullptr, uint32_t(0)); }), glue({TX(16088), ({ const Value t253871[] = {get(v_99169, NM(60), SITE(166616))}; call(G.h3_5140, undefined, t253871, uint32_t(1)); }), TX(4474)})}); Value can5_99173 = ({ const Value t253874 = ({ const Value t253872 = cars6_99171; ({ const Value t253873[] = {Value(function(w18907, "", 1, {}, 2))}; invoke(t253872, NM(452), SITE(166617), t253873, uint32_t(1)); }); }); ({ const Value t253875[] = {Value(function(w18908, "", 1, {}, 2))}; invoke(t253874, NM(8), SITE(166618), t253875, uint32_t(1)); }); });
Box* main_99174 = box(null);
for (Walk t253876(cars6_99171); t253876.next();) { Value g_99177 = t253876.now();
{
Value enter2_99178 = ({ const Value t253877 = get(g_99177, NM(1879), SITE(166619)); ({ const Value t253878[] = {Value(function(w18909, "", 1, {}, 2))}; invoke(t253877, NM(332), SITE(166620), t253878, uint32_t(1)); }); }); Value rest5_99179 = ({ const Value t253879 = get(g_99177, NM(1879), SITE(166621)); ({ const Value t253880[] = {Value(function(w18910, "", 1, {enter2_99178}, 2))}; invoke(t253879, NM(4), SITE(166622), t253880, uint32_t(1)); }); });
if (truthy(({ const Value t253882 = ({ const Value t253881 = enter2_99178; !truthy(t253881) ? t253881 : Value(!truthy(main_99174->v)); }); !truthy(t253882) ? t253882 : Value(!truthy(get(enter2_99178, NM(833), SITE(166623)))); }))) {
{
(void)(main_99174->v = enter2_99178);
}
}
if (truthy(({ const bool t253888 = (!truthy(can5_99173) && !truthy(main_99174->v)); !t253888 ? Value(t253888) : ({ const Value t253883 = regex(TX(3402), ""); ({ const Value t253884[] = {({ Value t253886; t253886 = ({ const Value t253887 = enter2_99178; if (t253887.none()) goto L253885; get(t253887, NM(833), SITE(166624)); }); L253885: t253886; })}; invoke(t253883, NM(196), SITE(166625), t253884, uint32_t(1)); }); }); }))) {
(void)(main_99174->v = ({ const Value t253891 = ({ const Value t253889 = get(g_99177, NM(1879), SITE(166626)); ({ const Value t253890[] = {Value(function(w18911, "", 1, {}, 2))}; invoke(t253889, NM(332), SITE(166627), t253890, uint32_t(1)); }); }); truthy(t253891) ? t253891 : null; }));
}
(void)({ const Value t253892 = out8_99172; ({ const Value t253893[] = {glue({TX(16057), (!looseEqual(get(g_99177, NM(92), SITE(166628)), null) ? glue({TX(16096), ({ const Value t253894[] = {g_99177}; call(G.pic_5133, undefined, t253894, uint32_t(1)); }), TX(4426)}) : TX(26)), (truthy(get(g_99177, NM(1865), SITE(166630))) ? glue({TX(16097), ({ const Value t253895[] = {get(g_99177, NM(1865), SITE(166629))}; call(G.h3_5140, undefined, t253895, uint32_t(1)); }), TX(16046)}) : TX(26)), (truthy(get(g_99177, NM(60), SITE(166632))) ? glue({TX(14632), ({ const Value t253896[] = {get(g_99177, NM(60), SITE(166631))}; call(G.h3_5140, undefined, t253896, uint32_t(1)); }), TX(4474)}) : TX(26)), (truthy(({ const Value t253899 = enter2_99178; !truthy(t253899) ? t253899 : Value(!equal(enter2_99178, main_99174->v)); })) ? ({ const Value t253897 = self; ({ const Value t253898[] = {enter2_99178}; invoke(t253897, NM(1363), SITE(166633), t253898, uint32_t(1)); }); }) : TX(26)), ({ const Value t253904 = ({ const Value t253902 = ({ const Value t253900 = rest5_99179; ({ const Value t253901[] = {Value(function(w18912, "", 1, {Value(reinterpret_cast<uint64_t>(main_99174), 0)}, 2))}; invoke(t253900, NM(4), SITE(166634), t253901, uint32_t(1)); }); }); ({ const Value t253903[] = {Value(function(w18913, "", 1, {self}, 2))}; invoke(t253902, NM(41), SITE(166635), t253903, uint32_t(1)); }); }); ({ const Value t253905[] = {TX(26)}; invoke(t253904, NM(42), SITE(166636), t253905, uint32_t(1)); }); }), TX(4426)})}; invoke(t253892, NM(5), SITE(166637), t253893, uint32_t(1)); }); });
}
}
return made(SHAPE(2621), {get(v_99169, NM(1865), SITE(166638)), get(v_99169, NM(1495), SITE(166639)), listed({TX(2738)}), ({ const Value t253906 = out8_99172; ({ const Value t253907[] = {TX(26)}; invoke(t253906, NM(42), SITE(166640), t253907, uint32_t(1)); }); }), (truthy(main_99174->v) ? ({ const Value t253908 = self; ({ const Value t253909[] = {main_99174->v, get(main_99174->v, NM(456), SITE(166641))}; invoke(t253908, NM(1889), SITE(166642), t253909, uint32_t(2)); }); }) : glue({TX(16098)}))});
}
// function 160223
Value w18922(const Call& c) { (void)c;     Value g_99201 = c[0]; 
return get(g_99201, NM(1879), SITE(166735));
}
// aDown 161293
Value w19070(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_5261 = (truthy(call(G.off2_5259, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S36_5175, NM(1000), SITE(167643)), TX(15)) && equal(call(G.phase_5274, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_5261 == 4.0)) {
(void)({ const Value t254949[] = {Value(!less(get(get(G.host3_5156, NM(919), SITE(167644)), NM(1378), SITE(167645)), Value(0.0), 1))}; call(G.power_5260, undefined, t254949, uint32_t(1)); });
}
if ((G.holdA_5261 == 1.0)) {
{
if ((equal(get(get(G.host3_5156, NM(919), SITE(167646)), NM(57), SITE(167647)), Value(0.0)) && less(call(G.boxNow_5225, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t254950 = G.host3_5156; ({ const Value t254951[] = {TX(4568), made(SHAPE(58), {Value(1.0)})}; invoke(t254950, NM(2207), SITE(167648), t254951, uint32_t(2)); }); });
}
(void)({ const Value t254952 = G.host3_5156; ({ const Value t254953[] = {TX(2576), made(SHAPE(993), {Value(6.0), Value(1.0)})}; invoke(t254952, NM(2207), SITE(167649), t254953, uint32_t(2)); }); });
(void)({ const Value t254954 = G.pa_5157; ({ const Value t254955[] = {Value(0.0), Value(0.8), TX(13536)}; invoke(t254954, NM(947), SITE(167650), t254955, uint32_t(3)); }); });
}
}
if (((G.holdA_5261 == 3.0) && less(get(get(G.host3_5156, NM(919), SITE(167651)), NM(1777), SITE(167652)), Value(4.0), 1))) {
{
(void)(G.holdA_5261 = 5.0);
(void)call(G.handDown_5238, undefined, nullptr, uint32_t(0));
}
} else {
if (((G.holdA_5261 == 3.0) && !equal(get(G.S36_5175, NM(1000), SITE(167653)), TX(15)))) {
(void)({ const Value t254956[] = {Value(false)}; call(G.power_5260, undefined, t254956, uint32_t(1)); });
}
}
return undefined;
}
// function 161672
Value w19159(const Call& c) { (void)c;     const Value t255334 = listOf(c[0]); Value k_99521 = element(t255334, 0.0); Value n3_99522 = element(t255334, 1.0); 
return listed({k_99521, n3_99522});
}
// function 161710
Value w19183(const Call& c) { Globals& G = *now_; (void)c;     Value p_99558 = c[0]; Value i_99559 = c[1]; 
return ({ const Value t255521[] = {p_99558, i_99559, TX(32)}; call(G.padPart_5323, undefined, t255521, uint32_t(3)); });
}
// function 162372
Value w19324(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_5257, undefined, nullptr, uint32_t(0));
}
// function 162387
Value w19337(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256175 = G.host3_5156; ({ const Value t256176[] = {TX(2830)}; invoke(t256175, NM(2207), SITE(168762), t256176, uint32_t(1)); }); });
}
// function 162897
Value w19365(const Call& c) { Globals& G = *now_; (void)c;   const Value k_99725 = c.fn->held_()[0];   
(void)({ const Value t256299 = k_99725; set(G.WARM_120, NM(117), t256299, SITE(168882)); t256299; });
return undefined;
}
// function 163021
Value w19371(const Call& c) { (void)c;     Value w_99729 = c[0]; 
return ({ const Value t256332 = get(global(NM(31), SITE(168932)), NM(3800), SITE(168933)); ({ const Value t256333[] = {add(w_99729, TX(16774))}; invoke(t256332, NM(544), SITE(168934), t256333, uint32_t(1)); }); });
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)f58, "shadows.js:5 scatter"},
{(const void*)w86, "leafwork.js:31 function"},
{(const void*)w391, "road.js:192 function"},
{(const void*)f465, "roadsolid.js:19 follow"},
{(const void*)w539, "figure.js:193 gascan"},
{(const void*)w566, "figure.js:197 handfan"},
{(const void*)w584, "figure.js:198 flute"},
{(const void*)w607, "figure.js:200 jerry"},
{(const void*)w650, "fauna.js:275 function"},
{(const void*)w684, "wildkin.js:99 function"},
{(const void*)w706, "nature.js:22 function"},
{(const void*)w749, "stationroom.js:99 function"},
{(const void*)g867, "stationlocal.js:58 function"}, {(const void*)w867, "stationlocal.js:58 function"},
{(const void*)g905, "stationlocal.js:80 function"}, {(const void*)w905, "stationlocal.js:80 function"},
{(const void*)g1027, "stationlocal.js:158 function"}, {(const void*)w1027, "stationlocal.js:158 function"},
{(const void*)f1055, "stationwild.js:14 wild"},
{(const void*)g1185, "stationwild.js:64 function"}, {(const void*)w1185, "stationwild.js:64 function"},
{(const void*)w1215, "stationrest.js:51 function"},
{(const void*)f1280, "stationmoonrest.js:13 O2"},
{(const void*)w1305, "stationmoonrest.js:35 function"},
{(const void*)g1333, "stationplays.js:28 visit"}, {(const void*)w1333, "stationplays.js:28 visit"},
{(const void*)w1401, "stationmoon.js:33 function"},
{(const void*)f1416, "stationway.js:13 foot"},
{(const void*)w1579, "carart.js:1299 function"},
{(const void*)f1615, "carart.js:1389 polish"},
{(const void*)f1700, "weather.js:169 n3"},
{(const void*)w1871, "roadpaint.js:90 function"},
{(const void*)f1879, "roadpaint.js:106 pole2"},
{(const void*)f1914, "lightview.js:28 cone"},
{(const void*)f2013, "roadview.js:429 thing2"},
{(const void*)w2190, "roadview.js:181 function"},
{(const void*)f2314, "alpsland.js:70 P14"},
{(const void*)w2364, "nevadaview.js:309 function"},
{(const void*)f2379, "nevadaland.js:35 to"},
{(const void*)w2519, "africahouses.js:26 function"},
{(const void*)w2561, "africaview.js:107 function"},
{(const void*)w2602, "africamarket.js:64 function"},
{(const void*)f2657, "asiaview.js:137 seen2"},
{(const void*)w2666, "asiaview.js:155 function"},
{(const void*)f2689, "asiaview.js:392 fronts7"}, {(const void*)w2689, "asiaview.js:392 fronts7"},
{(const void*)f2694, "asiaview.js:409 cables"},
{(const void*)w2833, "floridaview.js:304 function"},
{(const void*)w2880, "floridaplaces.js:98 function"},
{(const void*)f2915, "moonlock.js:42 stop2"},
{(const void*)f2937, "moontown.js:138 id"},
{(const void*)w3083, "mooncity.js:180 function"},
{(const void*)f3242, "dreamview.js:37 el2"},
{(const void*)f3243, "dreamview.js:40 r"},
{(const void*)f3321, "japankit.js:182 r"},
{(const void*)f3418, "japantokyo.js:201 plazaCell"}, {(const void*)w3418, "japantokyo.js:201 plazaCell"},
{(const void*)f3485, "japansights.js:46 stationfront"}, {(const void*)w3485, "japansights.js:46 stationfront"},
{(const void*)f3647, "portal.js:53 pt"},
{(const void*)f3826, "form3.js:137 at_"},
{(const void*)w3893, "form3.js:180 function"},
{(const void*)w3951, "meet.js:10 heading"},
{(const void*)f3998, "meet.js:94 chute"}, {(const void*)w3998, "meet.js:94 chute"},
{(const void*)w4205, "solid.js:64 function"},
{(const void*)w4317, "traffic.js:52 function"},
{(const void*)w4460, "crash.js:141 bag"},
{(const void*)w4530, "builder.js:28 function"},
{(const void*)f4574, "builder.js:14 things20"},
{(const void*)w4584, "builder.js:15 function"},
{(const void*)w4613, "builder.js:47 step"},
{(const void*)f4681, "career.js:305 age"},
{(const void*)w4764, "career.js:670 function"},
{(const void*)w5005, "shopunder.js:39 function"},
{(const void*)f5009, "shopunder.js:46 at14"}, {(const void*)w5009, "shopunder.js:46 at14"},
{(const void*)w5045, "shopollie.js:70 function"},
{(const void*)w5058, "shopollie.js:89 function"},
{(const void*)w5082, "shopollie.js:141 at"},
{(const void*)w5163, "shophome.js:57 function"},
{(const void*)w5225, "shopshed.js:119 shedV10"},
{(const void*)f5326, "shopshed.js:245 tells"},
{(const void*)w5416, "shoppaint.js:65 function"},
{(const void*)w5427, "shopacts.js:23 function"},
{(const void*)w5429, "shopacts.js:29 at"},
{(const void*)f5431, "shopacts.js:34 brakes"}, {(const void*)w5431, "shopacts.js:34 brakes"},
{(const void*)w5553, "shopdeal.js:68 function"},
{(const void*)w5580, "shopdeal.js:114 function"},
{(const void*)w5667, "main.js:116 say3"},
{(const void*)w5855, "units.js:11 own"},
{(const void*)f5911, "draw.js:133 pos"},
{(const void*)w5941, "draw.js:187 constructor"},
{(const void*)w5971, "draw.js:242 function"},
{(const void*)w6024, "dials2.js:115 live"},
{(const void*)w6078, "dials2.js:261 max"},
{(const void*)w6141, "dials2.js:406 function"},
{(const void*)w6265, "dials.js:247 pos"},
{(const void*)w6332, "dials.js:363 back"},
{(const void*)w6430, "sightnames.js:46 sightOf"},
{(const void*)w6433, "sightnames.js:48 function"},
{(const void*)w6773, "germanysights.js:7 chimney"},
{(const void*)w6801, "germanysights.js:79 abbey"},
{(const void*)w6802, "germanysights.js:81 bavfarm"},
{(const void*)w6997, "germanylittles.js:71 farmshop"},
{(const void*)w7045, "europe.js:50 species"},
{(const void*)f7266, "roadroom.js:57 at14"},
{(const void*)w7284, "roadhand.js:41 band"},
{(const void*)w7410, "figure.js:59 fiddle"},
{(const void*)w7444, "figure.js:93 write"},
{(const void*)w7489, "fauna.js:10 rgb"},
{(const void*)w7543, "roadbeasts.js:40 veil"},
{(const void*)w7595, "roadside.js:96 verge_"},
{(const void*)w7720, "roadstop.js:180 behind"},
{(const void*)w7752, "stationlocal.js:23 busker"},
{(const void*)g7803, "stationplays.js:71 function"}, {(const void*)w7803, "stationplays.js:71 function"},
{(const void*)w7897, "stationway.js:34 own3"},
{(const void*)w7985, "stationlife.js:142 function"},
{(const void*)w7993, "stationlife.js:149 quiet"},
{(const void*)w7996, "stationlife.js:153 function"},
{(const void*)w8099, "stationlife.js:256 box"},
{(const void*)w8126, "stationlife.js:260 siren"},
{(const void*)w8180, "roadherd.js:37 herd"},
{(const void*)w8212, "bodylight.js:6 function"},
{(const void*)w8347, "shopthings.js:1 gears"},
{(const void*)w8385, "roadage.js:49 constructor"},
{(const void*)w8387, "roadage.js:50 keep"},
{(const void*)w8460, "roadage.js:141 function"},
{(const void*)w8491, "cloudpaint.js:64 function"},
{(const void*)w8500, "cloudpaint.js:115 pour"},
{(const void*)w8530, "cloudpaint.js:173 function"},
{(const void*)w8667, "wild.js:115 herd"},
{(const void*)w8680, "wild.js:139 function"},
{(const void*)w8861, "shopthings.js:139 lamp3"},
{(const void*)w8866, "shopwrecks.js:4 lift"},
{(const void*)w8879, "shopwrecks.js:67 hump"},
{(const void*)w8908, "shopwrecks.js:107 plan"},
{(const void*)w8951, "roadpaint.js:14 function"},
{(const void*)w9050, "roadview.js:117 function"},
{(const void*)w9163, "alpsvillage.js:26 function"},
{(const void*)w9174, "alpsvillage.js:57 function"},
{(const void*)f9179, "alpsvillage.js:67 H6"},
{(const void*)w9189, "alpsvillage.js:82 function"},
{(const void*)w9204, "alpsland.js:17 near23"},
{(const void*)w9248, "alpsregions.js:7 larchwood"},
{(const void*)w9319, "alps.js:4 warm6"},
{(const void*)w9431, "nevadaview.js:227 arch"},
{(const void*)f9451, "nevadaview.js:254 d"},
{(const void*)w9517, "nevadaland.js:6 function"},
{(const void*)w9599, "nevadaregions.js:17 species"},
{(const void*)w9607, "nevadaregions.js:47 function"},
{(const void*)w9710, "nevadasights.js:88 marina"},
{(const void*)w9724, "nevadasights.js:104 sheepwagon"},
{(const void*)w9774, "nevadasights.js:159 function"},
{(const void*)w9975, "nevadacity.js:82 oldtower"},
{(const void*)f9988, "nevadacity.js:110 h4"},
{(const void*)f10028, "africaplants.js:12 h4"},
{(const void*)w10071, "africaplants.js:32 maize"},
{(const void*)w10131, "africalittles.js:44 jackal"},
{(const void*)w10147, "africalittles.js:54 hipponight"},
{(const void*)w10397, "asiaview.js:7 P26"},
{(const void*)w10401, "asiaview.js:10 pane3"},
{(const void*)w10595, "asiaplaces.js:159 function"},
{(const void*)f10618, "asiaplaces.js:184 gable"},
{(const void*)w10628, "asiaplaces.js:195 brickshrines"},
{(const void*)w10705, "africaplaces.js:116 capefarm"},
{(const void*)w10769, "africaplaces.js:186 woolstore"},
{(const void*)w10896, "asiabazaar.js:26 clothes"},
{(const void*)w10921, "asiabazaar.js:55 function"},
{(const void*)w10946, "asia.js:5 fair"},
{(const void*)w10972, "asia.js:62 function"},
{(const void*)w11058, "floridaview.js:164 function"},
{(const void*)w11172, "floridaview.js:294 pondfountain"},
{(const void*)w11207, "floridaplaces.js:36 swamp"},
{(const void*)w11218, "floridaplaces.js:142 function"},
{(const void*)w11381, "floridacity.js:25 r"},
{(const void*)w11411, "florida.js:21 function"},
{(const void*)w11416, "florida.js:35 species"},
{(const void*)w11456, "florida.js:108 species"},
{(const void*)w11497, "moonplace.js:30 roofOver"},
{(const void*)w11523, "moonstamp.js:30 text"},
{(const void*)f11543, "moonstamp.js:64 r"},
{(const void*)w11565, "moontown.js:13 dim"},
{(const void*)w11566, "moontown.js:13 function"},
{(const void*)f11583, "moontown.js:42 man4"},
{(const void*)f11796, "moonsights.js:15 shell5"},
{(const void*)w11835, "moonstation.js:68 lampsUnder"},
{(const void*)w11885, "dreamview.js:114 habitat"},
{(const void*)w12010, "japankit.js:104 function"},
{(const void*)w12069, "japantokyo.js:155 function"},
{(const void*)f12112, "japanplaces.js:23 low9"}, {(const void*)w12112, "japanplaces.js:23 low9"},
{(const void*)f12175, "japanplaces.js:80 y"},
{(const void*)w12196, "japanroad.js:27 veil3"},
{(const void*)w12234, "japanlittles.js:61 function"},
{(const void*)w12278, "japanlittles.js:104 buskers"},
{(const void*)w12345, "japanview.js:18 road5"},
{(const void*)w12540, "sites.js:25 gable"},
{(const void*)w12566, "sites.js:57 crowdOn"},
{(const void*)w12598, "sites.js:169 siteOf"},
{(const void*)w12629, "close.js:9 cell"},
{(const void*)w12645, "close.js:21 put"},
{(const void*)w12673, "moon.js:26 function"},
{(const void*)w12683, "moon.js:39 sheet"},
{(const void*)w12711, "moon.js:67 function"},
{(const void*)w12750, "moon.js:96 own"},
{(const void*)w12797, "moon.js:127 function"},
{(const void*)w12898, "moon.js:192 repaint"},
{(const void*)w12964, "form3.js:95 dark3"},
{(const void*)w13010, "loose.js:23 aside2"},
{(const void*)w13035, "tokyo.js:4 function"},
{(const void*)w13054, "wetland.js:8 levelOf"},
{(const void*)w13072, "scene.js:34 left_"},
{(const void*)f13177, "scene.js:116 dim10"},
{(const void*)w13204, "scene.js:149 function"},
{(const void*)w13233, "scene.js:183 function"},
{(const void*)w13245, "scene.js:198 function"},
{(const void*)w13248, "scene.js:205 function"},
{(const void*)w13267, "scene.js:217 function"},
{(const void*)w13269, "scene.js:217 function"},
{(const void*)w13339, "sky.js:64 draw"},
{(const void*)w13496, "traffic.js:232 nose"},
{(const void*)w13570, "traffic.js:345 trailer"},
{(const void*)w13687, "traffic.js:549 front"},
{(const void*)w13858, "young.js:5 once2"},
{(const void*)f14101, "icons.js:496 X"},
{(const void*)w14104, "icons.js:521 rear"},
{(const void*)w14128, "cars3.js:41 rear"},
{(const void*)w14201, "cars2.js:214 rear"},
{(const void*)w14355, "out.js:37 rounded"},
{(const void*)w14503, "moonview.js:90 P14"},
{(const void*)w14590, "view.js:13 matrix"},
{(const void*)w14649, "view.js:118 function"},
{(const void*)w14693, "clocks.js:73 on"},
{(const void*)w14705, "clocks.js:140 on"},
{(const void*)w14724, "clocks.js:216 function"},
{(const void*)w14799, "room.js:43 felt"},
{(const void*)w14826, "young.js:21 door"},
{(const void*)w14830, "young.js:45 before"},
{(const void*)w14925, "cab.js:23 foot5"},
{(const void*)w15195, "crash.js:116 card"},
{(const void*)f15271, "strip.js:79 X"},
{(const void*)w15357, "garage.js:69 naming"},
{(const void*)w15484, "surroundlife.js:6 lim3"},
{(const void*)w15498, "surroundlife.js:18 function"},
{(const void*)w15580, "surroundlife.js:103 function"},
{(const void*)w15590, "surroundlife.js:114 function"},
{(const void*)w15706, "surroundlife.js:211 function"},
{(const void*)w15713, "surround.js:6 up4"},
{(const void*)w15733, "surround.js:54 function"},
{(const void*)w15747, "surround.js:68 function"},
{(const void*)w16091, "announcer.js:40 function"},
{(const void*)w16122, "announcer.js:70 function"},
{(const void*)w16176, "stage.js:109 stand"},
{(const void*)w16206, "stage.js:164 draw"},
{(const void*)w16215, "venue.js:7 function"},
{(const void*)w16238, "venue.js:45 dry"},
{(const void*)w16239, "venue.js:46 dark"},
{(const void*)w16283, "venue.js:112 function"},
{(const void*)w16317, "roadaid.js:13 air"},
{(const void*)w16355, "tour.js:56 load"},
{(const void*)f16413, "tour.js:194 wide_"},
{(const void*)w16420, "tilt.js:10 function"},
{(const void*)w16478, "rumble.js:11 hit"},
{(const void*)w16487, "rumble.js:41 function"},
{(const void*)w16741, "career.js:527 sell"},
{(const void*)w16787, "career.js:584 enter"},
{(const void*)w16805, "career.js:600 price"},
{(const void*)w16837, "career.js:712 tuneLimits"},
{(const void*)w17045, "careerrun.js:96 result"},
{(const void*)w17066, "shopyard.js:4 mixc11"},
{(const void*)f17127, "shopcar.js:28 sheet9"},
{(const void*)w17128, "shopcar.js:33 function"},
{(const void*)w17147, "shopmarta.js:35 function"},
{(const void*)w17334, "shopollie.js:151 handchain"},
{(const void*)w17416, "shopdrive.js:1 HIGH"},
{(const void*)w17436, "shopdrive.js:25 key5"},
{(const void*)w17443, "shopdrive.js:58 function"},
{(const void*)w17449, "shopdrive.js:60 function"},
{(const void*)w17469, "shopdrive.js:69 state2"},
{(const void*)w17532, "shophome.js:94 function"},
{(const void*)w17592, "shophome.js:139 at"},
{(const void*)w17647, "shopshed.js:58 function"},
{(const void*)w17686, "shopshed.js:102 wiper"},
{(const void*)w17693, "shopshed.js:111 no"},
{(const void*)w17701, "shopshed.js:114 play"},
{(const void*)w17722, "shopshed.js:177 function"},
{(const void*)w17790, "shoplife.js:21 function"},
{(const void*)w17811, "shoplife.js:27 at"},
{(const void*)w17908, "shoplife.js:68 wetOf"},
{(const void*)w17921, "shopvoice.js:44 part"},
{(const void*)w17973, "shopsound.js:51 function"},
{(const void*)w17983, "shop.js:12 wideOf"},
{(const void*)w18104, "shopview.js:21 shows"},
{(const void*)w18126, "shopview.js:44 function"},
{(const void*)w18266, "firstplaces.js:21 tractor"},
{(const void*)w18408, "firstevening.js:143 clock"},
{(const void*)f18545, "lastweek.js:51 make6"},
{(const void*)w18732, "weekcard.js:157 back"},
{(const void*)w18737, "weekcard.js:163 function"},
{(const void*)w18758, "weekcard.js:175 live"},
{(const void*)w18764, "weekcard.js:177 over"},
{(const void*)w18856, "careerview.js:122 began"},
{(const void*)w18906, "careerview.js:181 event"},
{(const void*)w18922, "careerview.js:189 function"},
{(const void*)w19070, "main.js:240 aDown"},
{(const void*)w19159, "main.js:312 function"},
{(const void*)w19183, "main.js:332 function"},
{(const void*)w19324, "main.js:442 function"},
{(const void*)w19337, "main.js:442 function"},
{(const void*)w19365, "main.js:556 function"},
{(const void*)w19371, "main.js:583 function"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
