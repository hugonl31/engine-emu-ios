#include "game.hpp"
// scatter 9813
Value f69(Value here3_7480, Value space2_7481) { if (missing(space2_7481)) space2_7481 = Value(0.0); 
double damp_7483 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t646 = get(here3_7480, NM(184), SITE(507)); !t646.none() ? t646 : Value(50000.0); })))))); double veil4_7484 = Jmax(0.0, Jmin(1.0, num(({ const Value t647 = get(here3_7480, NM(185), SITE(508)); truthy(t647) ? t647 : Value(0.0); })))); double cloud2_7485 = f70(({ const Value t648 = get(here3_7480, NM(186), SITE(509)); truthy(t648) ? t648 : Value(0.0); }), 0.15, 0.75); double wet7_7486 = f70(({ const Value t649 = get(here3_7480, NM(103), SITE(510)); truthy(t649) ? t649 : Value(0.0); }), 0.0, 0.25); double a2_7487 = (1.0 - num(space2_7481));
return made(SHAPE(14), {Value((truthy(space2_7481) ? 0.01 : (0.038 + (a2_7487 * (((((0.05 * damp_7483) + (0.035 * veil4_7484)) + (0.06 * cloud2_7485)) + (0.03 * wet7_7486)) + (0.04 * Jmin(1.0, num(({ const Value t650 = get(here3_7480, NM(189), SITE(511)); truthy(t650) ? t650 : Value(0.0); }))))))))), Value((truthy(space2_7481) ? 0.02 : 0.14)), Value((1.0 - (a2_7487 * Jmin(0.55, (((0.22 * damp_7483) + (0.16 * veil4_7484)) + (0.2 * cloud2_7485))))))});
}
// turn5 9906
double f82(Value o_7572, Value a2_7573, Value b_7574) { 
return ({ double t756 = ({ double t752 = ({ Value t750 = element(a2_7573, 0.0); (num(t750) - num(element(o_7572, 0.0))); }); (t752 * ({ Value t751 = element(b_7574, 1.0); (num(t751) - num(element(o_7572, 1.0))); })); }); (t756 - ({ double t755 = ({ Value t753 = element(a2_7573, 1.0); (num(t753) - num(element(o_7572, 1.0))); }); (t755 * ({ Value t754 = element(b_7574, 0.0); (num(t754) - num(element(o_7572, 0.0))); })); })); });
}
// X 13272
Value f233(Value a2_8883, Value x_8848, Value m3_8850) { 
return add(x_8848, Value((num(a2_8883) * num(m3_8850))));
}
// nameOf2 19071
Value f392(Value t_9882) { Globals& G = *now_; 
return ({ const Value t5114 = element(G.SAME_367, t_9882); truthy(t5114) ? t5114 : t_9882; });
}
// function 26730
Value w678(const Call& c) { (void)c;   Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_11078 = c.fn->held_()[1];   
(void)({ const Value t9135 = c2_11072->v; ({ const Value t9136[] = {get(q2_11078, NM(799), SITE(5919))}; invoke(t9135, NM(163), SITE(5920), t9136, uint32_t(1)); }); });
if (truthy(get(q2_11078, NM(62), SITE(5921)))) {
{
(void)f677(q2_11078, c2_11072);
(void)({ const Value t9137 = c2_11072->v; invoke(t9137, NM(163), SITE(5922), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rows3 29921
Value f785(Value V3_12249, Value x_12250, double y_12251, double w_12252, double h4_12253, double m3_12254, Value id_12255, Value tall2_12256, Value r_12177, Value heap5_12205) { Globals& G = *now_; if (missing(tall2_12256)) tall2_12256 = Value(0.0); 
{ double e_12257 = 0.0;
for (; (e_12257 < m3_12254); (e_12257 = (e_12257 + 1.0))) {
{
double y02_12258 = (y_12251 + ((e_12257 * h4_12253) / m3_12254));
Value u_12259 = add(x_12250, Value(0.04)); double k_12260 = 0.0; double col_12261 = double(i32((num(({ const Value t12596[] = {id_12255, Value(e_12257)}; call(r_12177, undefined, t12596, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t12597 = u_12259; less(t12597, Value((num(add(x_12250, Value(w_12252))) - 0.07)), 0); })) {
{
if ((Jmod(k_12260, 4.0) == 0.0)) {
(void)(col_12261 = double(i32((num(({ const Value t12598[] = {id_12255, Value(e_12257), Value(k_12260)}; call(r_12177, undefined, t12598, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_12262 = (truthy(tall2_12256) ? 0.085 : (0.1 + (0.12 * num(({ const Value t12599[] = {id_12255, Value(e_12257), Value(double(i32(k_12260) >> (u32(2.0) & 31))), Value(3.0)}; call(r_12177, undefined, t12599, uint32_t(4)); }))))); double t_12263 = ((h4_12253 / m3_12254) * (truthy(tall2_12256) ? 0.7 : (0.42 + (0.38 * num(({ const Value t12600[] = {id_12255, Value(e_12257), Value(double(i32(k_12260) >> (u32(2.0) & 31))), Value(4.0)}; call(r_12177, undefined, t12600, uint32_t(4)); }))))));
if (less(({ const Value t12601[] = {id_12255, Value(e_12257), Value(k_12260), Value(5.0)}; call(r_12177, undefined, t12601, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t12604 = col_12261; Value t12605 = u_12259; f781(V3_12249, t12604, t12605, (y02_12258 + 0.03), (num(({ const Value t12602[] = {Value(g_12262), Value(({ double t12603 = (num(add(x_12250, Value(w_12252))) - 0.04); (t12603 - num(u_12259)); }))}; call(G.min6_1042, undefined, t12602, uint32_t(2)); })) - 0.015), t_12263, heap5_12205); });
}
(void)(u_12259 = add(u_12259, Value((g_12262 + 0.008))));
(k_12260 = (k_12260 + 1.0));
}
}
}
} }
return undefined;
}
// function 30201
Value w809(const Call& c) { (void)c;   const Value f3_12420 = c.fn->held_()[0]; const Value dz_12421 = c.fn->held_()[1]; const Value PX_12418 = c.fn->held_()[2]; const Value i_12411 = c.fn->held_()[3]; const Value PY_12419 = c.fn->held_()[4]; const Value K_12410 = c.fn->held_()[5]; const Value c2_12414 = c.fn->held_()[6]; const Value css12_12416 = c.fn->held_()[7]; const Value ink_12412 = c.fn->held_()[8]; const Value mixc16_12417 = c.fn->held_()[9]; const Value line8_12422 = c.fn->held_()[10]; const Value level2_12413 = c.fn->held_()[11]; const Value world_12415 = c.fn->held_()[12];  Value z_12425 = c[0]; 
double m3_12426 = (num(f3_12420) / num(add(z_12425, dz_12421)));
return made(SHAPE(97), {Value(m3_12426), z_12425, Value(function(w810, "X", 1, {PX_12418, i_12411, z_12425}, 2)), Value(function(w811, "Y", 1, {PY_12419, i_12411, z_12425, Value(m3_12426), level2_12413, world_12415}, 2)), Value(function(w812, "see", 2, {PX_12418, i_12411, z_12425, K_12410}, 2)), Value(function(w813, "rect", 5, {c2_12414, Value(m3_12426), css12_12416, ink_12412}, 0)), Value(function(w814, "poly", 2, {c2_12414, css12_12416, ink_12412}, 0)), Value(function(w816, "lines", 1, {c2_12414, css12_12416, mixc16_12417, line8_12422}, 0)), Value(function(w818, "disc", 4, {c2_12414, Value(m3_12426), css12_12416}, 0)), Value(function(w819, "text", 5, {K_12410, Value(m3_12426), c2_12414}, 0))});
}
// function 31017
Value w872(const Call& c) { (void)c;   const Value K_12626 = c.fn->held_()[0]; const Value r_12640 = c.fn->held_()[1]; const Value i_12627 = c.fn->held_()[2];  Value q2_12695 = c[0]; Value e_12696 = c[1]; 
return ({ const Value t13391 = ({ Value t13390 = get(K_12626, NM(372), SITE(8599)); element(t13390, get(K_12626, NM(373), SITE(8600))); }); ({ const Value t13392[] = {Value(Jmod(num(add(q2_12695, f850(Value(40.0), i_12627))), 1.0)), Value(0.0), ({ const Value t13393 = get(i_12627, NM(428), SITE(8601)); !t13393.none() ? t13393 : Value(200.0); })}; invoke(t13391, NM(892), SITE(8602), t13392, uint32_t(3)); }); });
}
// function 31433
static Sleeper g896(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12856 = c[0]; 
Value o_12857 = ({ const Value t13887 = S37_12856; ({ const Value t13888[] = {({ Obj* t13889 = object(3); copyInto(t13889, ({ const Value t13890 = S37_12856; ({ const Value t13891[] = {TX(671)}; invoke(t13890, NM(909), SITE(8812), t13891, uint32_t(1)); }); })); t13889->put(NM(143), Value(2.0)); t13889->put(NM(144), TX(922)); Value{t13889}; }), ({ const Value t13892 = S37_12856; ({ const Value t13893[] = {TX(12), TX(9)}; invoke(t13892, NM(919), SITE(8813), t13893, uint32_t(2)); }); })}; invoke(t13887, NM(920), SITE(8814), t13888, uint32_t(2)); }); }); Value d_12858 = ({ const Value t13894 = S37_12856; ({ const Value t13895[] = {TX(695), o_12857}; invoke(t13894, NM(921), SITE(8815), t13895, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13896 = o_12857; ({ const Value t13897[] = {get(S37_12856, NM(7), SITE(8816)), get(S37_12856, NM(108), SITE(8817)), made(SHAPE(181), {Value(0.8)})}; invoke(t13896, NM(918), SITE(8818), t13897, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13898[] = {S37_12856, d_12858, Value(2.0)}; call(G.sniff_6073, undefined, t13898, uint32_t(3)); })});
(void)(co_await Each{({ const Value t13899[] = {S37_12856, d_12858, Value(true)}; call(G.pee_6074, undefined, t13899, uint32_t(3)); })});
(void)(co_await Each{({ const Value t13900 = o_12857; ({ const Value t13901[] = {TX(789), Value(3.0), made(SHAPE(104), {TX(781)})}; invoke(t13900, NM(922), SITE(8819), t13901, uint32_t(3)); }); })});
Value big3_12859 = ({ const Value t13902 = S37_12856; ({ const Value t13903[] = {TX(684), TX(9)}; invoke(t13902, NM(920), SITE(8820), t13903, uint32_t(2)); }); }); Value e_12860 = ({ const Value t13904 = S37_12856; ({ const Value t13905[] = {({ const Value t13906[] = {S37_12856}; call(G.breed_1130, undefined, t13906, uint32_t(1)); }), big3_12859}; invoke(t13904, NM(921), SITE(8821), t13905, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13907 = big3_12859; ({ const Value t13908[] = {add(get(S37_12856, NM(7), SITE(8822)), Value(2.2)), get(S37_12856, NM(108), SITE(8823))}; invoke(t13907, NM(918), SITE(8824), t13908, uint32_t(2)); }); })});
(void)({ const Value t13909[] = {S37_12856, d_12858, Value((-14.0))}; call(G.bark_1131, undefined, t13909, uint32_t(3)); });
(void)({ const bool t13910 = true; set(d_12858, NM(923), Value(t13910), SITE(8825)); t13910; });
{ double i_12861 = 0.0;
for (; (i_12861 < 3.0); (i_12861 = (i_12861 + 1.0))) {
{
(void)(co_await Each{({ const Value t13912 = d_12858; ({ const Value t13913[] = {add(get(S37_12856, NM(7), SITE(8826)), Value(0.9)), Value((num(get(S37_12856, NM(108), SITE(8827))) - 0.1)), made(SHAPE(181), {Value(2.0)})}; invoke(t13912, NM(918), SITE(8828), t13913, uint32_t(3)); }); })});
(void)({ const Value t13914[] = {S37_12856, d_12858, Value((-16.0))}; call(G.bark_1131, undefined, t13914, uint32_t(3)); });
(void)(co_await Each{({ const Value t13915 = d_12858; ({ const Value t13916[] = {add(get(S37_12856, NM(7), SITE(8829)), Value(0.5)), Value((num(get(S37_12856, NM(108), SITE(8830))) - 0.1))}; invoke(t13915, NM(918), SITE(8831), t13916, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t13917 = S37_12856; ({ const Value t13918[] = {({ const Value t13919 = big3_12859; ({ const Value t13920[] = {TX(792), Value(2.0)}; invoke(t13919, NM(922), SITE(8832), t13920, uint32_t(2)); }); }), ({ const Value t13921 = o_12857; ({ const Value t13922[] = {TX(923), Value(2.0)}; invoke(t13921, NM(922), SITE(8833), t13922, uint32_t(2)); }); })}; invoke(t13917, NM(270), SITE(8834), t13918, uint32_t(2)); }); })});
(void)({ const bool t13923 = false; set(d_12858, NM(923), Value(t13923), SITE(8835)); t13923; });
(void)({ const Value t13924 = S37_12856; ({ const Value t13925[] = {({ const Value t13926 = big3_12859; ({ const Value t13927[] = {Value(1.0)}; invoke(t13926, NM(924), SITE(8836), t13927, uint32_t(1)); }); })}; invoke(t13924, NM(317), SITE(8837), t13925, uint32_t(1)); }); });
(void)({ e_12860; undefined; });
(void)(co_await Each{({ const Value t13928 = o_12857; ({ const Value t13929[] = {Value((-1.0)), made(SHAPE(181), {Value(0.9)})}; invoke(t13928, NM(924), SITE(8838), t13929, uint32_t(2)); }); })});
co_return undefined;
}
Value w896(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g896(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31685
static Sleeper g936(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12947 = c[0]; 
Value l_12948 = ({ const Value t14446[] = {S37_12947, Value(function(w937, "", 1, {}, 2)), Value(2.0)}; call(G.group_1109, undefined, t14446, uint32_t(3)); });
(void)(co_await Each{({ const Value t14447 = S37_12947; ({ Arr* t14448 = array(1); spread(t14448, ({ const Value t14449 = l_12948; ({ const Value t14450[] = {Value(function(w938, "", 2, {S37_12947}, 2))}; invoke(t14449, NM(16), SITE(9182), t14450, uint32_t(1)); }); })); const Value t14448r = invoke(t14447, NM(270), SITE(9183), t14448->a, uint32_t(t14448->n)); keep(t14448); t14448r; }); })});
(void)(co_await Each{({ const Value t14451 = element(l_12948, 0.0); ({ const Value t14452[] = {TX(960), Value(5.0), made(SHAPE(104), {TX(960)})}; invoke(t14451, NM(922), SITE(9184), t14452, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14453 = element(l_12948, 1.0); ({ const Value t14454[] = {TX(470), Value(3.0)}; invoke(t14453, NM(922), SITE(9185), t14454, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14455 = S37_12947; ({ Arr* t14456 = array(1); spread(t14456, ({ const Value t14457 = l_12948; ({ const Value t14458[] = {Value(function(w939, "", 1, {}, 2))}; invoke(t14457, NM(16), SITE(9186), t14458, uint32_t(1)); }); })); const Value t14456r = invoke(t14455, NM(270), SITE(9187), t14456->a, uint32_t(t14456->n)); keep(t14456); t14456r; }); })});
(void)(co_await Each{({ const Value t14459 = S37_12947; ({ Arr* t14460 = array(1); spread(t14460, ({ const Value t14461 = l_12948; ({ const Value t14462[] = {Value(function(w940, "", 1, {}, 2))}; invoke(t14461, NM(16), SITE(9188), t14462, uint32_t(1)); }); })); const Value t14460r = invoke(t14459, NM(270), SITE(9189), t14460->a, uint32_t(t14460->n)); keep(t14460); t14460r; }); })});
(void)(co_await Each{({ const Value t14463 = S37_12947; ({ Arr* t14464 = array(1); spread(t14464, ({ const Value t14465 = l_12948; ({ const Value t14466[] = {Value(function(w941, "", 1, {}, 2))}; invoke(t14465, NM(16), SITE(9190), t14466, uint32_t(1)); }); })); const Value t14464r = invoke(t14463, NM(270), SITE(9191), t14464->a, uint32_t(t14464->n)); keep(t14464); t14464r; }); })});
co_return undefined;
}
Value w936(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g936(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32205
Value w1029(const Call& c) { (void)c;     Value c2_13133 = c[0]; 
return Value(({ const double t15567 = 0.0; set(c2_13133, NM(761), Value(t15567), SITE(9959)); t15567; }));
}
// n 32369
Value w1054(const Call& c) { (void)c;     Value S37_13186 = c[0]; 
return ({ const Value t15924 = S37_13186; ({ const Value t15925[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t15924, NM(919), SITE(10215), t15925, uint32_t(3)); }); });
}
// function 33619
static Sleeper g1209(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13527 = c[0]; 
Value a2_13528 = ({ const Value t18653 = S37_13527; ({ const Value t18654[] = {({ Obj* t18655 = object(5); copyInto(t18655, ({ const Value t18656 = S37_13527; ({ const Value t18657[] = {TX(672)}; invoke(t18656, NM(909), SITE(12058), t18657, uint32_t(1)); }); })); t18655->put(NM(141), Value(1.0)); t18655->put(NM(276), Value(1.0)); t18655->put(NM(139), Value(1.0)); t18655->put(NM(667), Value(1.0)); Value{t18655}; }), TX(12)}; invoke(t18653, NM(920), SITE(12059), t18654, uint32_t(2)); }); }); Value g_13529 = ({ const Value t18658 = S37_13527; ({ const Value t18659[] = {TX(996), a2_13528, made(SHAPE(149), {Value(0.55)})}; invoke(t18658, NM(921), SITE(12060), t18659, uint32_t(3)); }); });
(void)({ const Value t18660 = TX(694); set(a2_13528, NM(57), t18660, SITE(12061)); t18660; });
(void)(co_await Each{({ const Value t18661 = a2_13528; ({ const Value t18662[] = {get(S37_13527, NM(7), SITE(12062)), get(S37_13527, NM(108), SITE(12063)), made(SHAPE(181), {Value(0.9)})}; invoke(t18661, NM(918), SITE(12064), t18662, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18663 = a2_13528; ({ const Value t18664[] = {TX(674), Value(4.0), made(SHAPE(104), {TX(694)})}; invoke(t18663, NM(922), SITE(12065), t18664, uint32_t(3)); }); })});
(void)({ const Value t18665 = S37_13527; ({ const Value t18666[] = {TX(936), Value((-10.0)), a2_13528}; invoke(t18665, NM(902), SITE(12066), t18666, uint32_t(3)); }); });
Value b_13530 = ({ const Value t18667 = S37_13527; ({ const Value t18668[] = {TX(684), TX(9)}; invoke(t18667, NM(920), SITE(12067), t18668, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18669 = b_13530; ({ const Value t18670[] = {add(get(S37_13527, NM(7), SITE(12068)), Value(2.4)), get(S37_13527, NM(108), SITE(12069))}; invoke(t18669, NM(918), SITE(12070), t18670, uint32_t(2)); }); })});
(void)({ const Value t18671 = S37_13527; ({ const Value t18672[] = {TX(986), Value((-12.0)), b_13530}; invoke(t18671, NM(902), SITE(12071), t18672, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18673 = S37_13527; ({ const Value t18674[] = {({ const Value t18675 = b_13530; ({ const Value t18676[] = {TX(926), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t18675, NM(922), SITE(12072), t18676, uint32_t(3)); }); }), ({ const Value t18677 = a2_13528; ({ const Value t18678[] = {TX(959), Value(2.0)}; invoke(t18677, NM(922), SITE(12073), t18678, uint32_t(2)); }); })}; invoke(t18673, NM(270), SITE(12074), t18674, uint32_t(2)); }); })});
(void)({ const bool t18679 = true; set(g_13529, NM(923), Value(t18679), SITE(12075)); t18679; });
(void)(co_await Each{({ const Value t18680 = g_13529; ({ const Value t18681[] = {add(get(S37_13527, NM(7), SITE(12076)), Value(1.5)), Value((num(get(S37_13527, NM(108), SITE(12077))) - 0.1)), made(SHAPE(181), {Value(1.6)})}; invoke(t18680, NM(918), SITE(12078), t18681, uint32_t(3)); }); })});
(void)({ const Value t18682 = S37_13527; ({ const Value t18683[] = {({ const Value t18684 = b_13530; ({ const Value t18685[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18684, NM(924), SITE(12079), t18685, uint32_t(2)); }); })}; invoke(t18682, NM(317), SITE(12080), t18683, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18686 = a2_13528; ({ const Value t18687[] = {TX(731), Value(2.4)}; invoke(t18686, NM(922), SITE(12081), t18687, uint32_t(2)); }); })});
(void)({ const Value t18688 = S37_13527; ({ const Value t18689[] = {TX(732), Value((-12.0)), a2_13528}; invoke(t18688, NM(902), SITE(12082), t18689, uint32_t(3)); }); });
(void)({ const bool t18690 = false; set(g_13529, NM(923), Value(t18690), SITE(12083)); t18690; });
if (({ Value t18691 = get(get(S37_13527, NM(929), SITE(12084)), NM(861), SITE(12085)); !equal(t18691, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t18692 = S37_13527; ({ const Value t18693[] = {({ const Value t18694 = Value(function(w1210, "", 0, {S37_13527}, 0)); call(t18694, undefined, nullptr, uint32_t(0)); })}; invoke(t18692, NM(317), SITE(12086), t18693, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18695 = a2_13528; ({ const Value t18696[] = {Value(14.0), made(SHAPE(240), {Value(false)})}; invoke(t18695, NM(360), SITE(12087), t18696, uint32_t(2)); }); })});
(void)({ const Value t18697 = TX(694); set(a2_13528, NM(57), t18697, SITE(12088)); t18697; });
}
}
(void)(co_await Each{({ const Value t18698 = a2_13528; ({ const Value t18699[] = {Value(1.0), made(SHAPE(181), {Value(1.0)})}; invoke(t18698, NM(924), SITE(12089), t18699, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18700 = S37_13527; ({ const Value t18701[] = {Value(12.0)}; invoke(t18700, NM(856), SITE(12090), t18701, uint32_t(1)); }); })});
co_return undefined;
}
Value w1209(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1209(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34617
static Sleeper g1329(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13860 = c[0]; 
Value from3_13861 = ({ const Value t20651 = S37_13860; ({ const Value t20652[] = {TX(12), TX(9)}; invoke(t20651, NM(919), SITE(13347), t20652, uint32_t(2)); }); }); Value o_13862 = ({ const Value t20653 = S37_13860; ({ const Value t20654[] = {({ const Value t20655 = S37_13860; ({ const Value t20656[] = {TX(886), TX(672), TX(718), TX(671), TX(39)}; invoke(t20655, NM(919), SITE(13348), t20656, uint32_t(5)); }); }), from3_13861}; invoke(t20653, NM(920), SITE(13349), t20654, uint32_t(2)); }); }); Value d_13863 = ({ const Value t20657 = S37_13860; ({ const Value t20658[] = {({ const Value t20659 = S37_13860; ({ const Value t20660[] = {G.DOGS_1122}; invoke(t20659, NM(919), SITE(13350), t20660, uint32_t(1)); }); }), o_13862}; invoke(t20657, NM(921), SITE(13351), t20658, uint32_t(2)); }); });
(void)({ const Value t20661 = ({ 0.0; undefined; }); set(o_13862, NM(57), t20661, SITE(13352)); t20661; });
(void)(co_await Each{({ const Value t20662 = o_13862; ({ const Value t20663[] = {get(S37_13860, NM(7), SITE(13353)), get(S37_13860, NM(108), SITE(13354)), G.slow2_1121}; invoke(t20662, NM(918), SITE(13355), t20663, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20664 = S37_13860; ({ const Value t20665[] = {({ const Value t20666[] = {S37_13860, d_13863, ({ const Value t20667 = S37_13860; ({ const Value t20668[] = {Value(2.0), Value(3.0)}; invoke(t20667, NM(919), SITE(13356), t20668, uint32_t(2)); }); })}; call(G.sniff_6073, undefined, t20666, uint32_t(3)); }), ({ const Value t20669 = o_13862; ({ const Value t20670[] = {({ const Value t20671 = S37_13860; ({ const Value t20672[] = {TX(59), TX(762), TX(60)}; invoke(t20671, NM(919), SITE(13357), t20672, uint32_t(3)); }); }), Value(6.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t20669, NM(922), SITE(13358), t20670, uint32_t(3)); }); })}; invoke(t20664, NM(270), SITE(13359), t20665, uint32_t(2)); }); })});
if (truthy(({ const Value t20673 = S37_13860; ({ const Value t20674[] = {Value(0.5)}; invoke(t20673, NM(221), SITE(13360), t20674, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20675 = o_13862; ({ const Value t20676[] = {({ Value t20677 = get(S37_13860, NM(7), SITE(13361)); add(t20677, Value((num(get(o_13862, NM(114), SITE(13362))) * 1.6))); }), get(S37_13860, NM(108), SITE(13363)), G.slow2_1121}; invoke(t20675, NM(918), SITE(13364), t20676, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20678 = S37_13860; ({ const Value t20679[] = {({ const Value t20680[] = {S37_13860, d_13863, Value(2.0)}; call(G.sniff_6073, undefined, t20680, uint32_t(3)); }), ({ const Value t20681 = o_13862; ({ const Value t20682[] = {TX(682), Value(5.0)}; invoke(t20681, NM(922), SITE(13365), t20682, uint32_t(2)); }); })}; invoke(t20678, NM(270), SITE(13366), t20679, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t20683 = S37_13860; ({ const Value t20684[] = {Value(0.4)}; invoke(t20683, NM(221), SITE(13367), t20684, uint32_t(1)); }); }))) {
{
(void)({ const bool t20685 = true; set(d_13863, NM(923), Value(t20685), SITE(13368)); t20685; });
(void)(co_await Each{({ const Value t20686 = o_13862; ({ const Value t20687[] = {TX(789), Value(3.0)}; invoke(t20686, NM(922), SITE(13369), t20687, uint32_t(2)); }); })});
(void)({ const bool t20688 = false; set(d_13863, NM(923), Value(t20688), SITE(13370)); t20688; });
}
}
(void)(co_await Each{({ const Value t20689 = o_13862; ({ const Value t20690[] = {Value((equal(from3_13861, TX(12)) ? 1.0 : (-1.0))), G.slow2_1121}; invoke(t20689, NM(924), SITE(13371), t20690, uint32_t(2)); }); })});
co_return undefined;
}
Value w1329(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1329(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34925
Value w1368(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13967 = c[0]; 
return ({ const Value t21431 = a2_13967; ({ const Value t21432[] = {Value((-1.0)), G.slow2_1121}; invoke(t21431, NM(924), SITE(13834), t21432, uint32_t(2)); }); });
}
// function 36470
static Sleeper g1408(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14142 = c[0]; 
Value r_14143 = ({ const Value t22483 = S37_14142; ({ const Value t22484[] = {TX(1277), Value((num(element(get(S37_14142, NM(322), SITE(14518)), 0.0)) - 2.0)), get(S37_14142, NM(108), SITE(14519)), made(SHAPE(183), {Value(1.0)})}; invoke(t22483, NM(927), SITE(14520), t22484, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22485 = S37_14142; ({ const Value t22486[] = {r_14143, get(S37_14142, NM(7), SITE(14521)), Value(0.9)}; invoke(t22485, NM(969), SITE(14522), t22486, uint32_t(3)); }); })});
Box* t_14144 = box(Value(0.0));
(void)({ const Value t22487 = S37_14142; ({ const Value t22488[] = {({ const Value t22489 = Value(function(w1409, "", 0, {r_14143, Value(reinterpret_cast<uint64_t>(t_14144), 0), S37_14142}, 0)); call(t22489, undefined, nullptr, uint32_t(0)); })}; invoke(t22487, NM(317), SITE(14523), t22488, uint32_t(1)); }); });
Value a2_14145 = ({ const Value t22490 = S37_14142; ({ const Value t22491[] = {TX(679), TX(9)}; invoke(t22490, NM(920), SITE(14524), t22491, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22492 = a2_14145; ({ const Value t22493[] = {add(get(S37_14142, NM(7), SITE(14525)), Value(0.9)), get(S37_14142, NM(108), SITE(14526)), G.slow3_1137}; invoke(t22492, NM(918), SITE(14527), t22493, uint32_t(3)); }); })});
(void)({ const double t22494 = (-1.0); set(a2_14145, NM(114), Value(t22494), SITE(14528)); t22494; });
(void)(co_await Each{({ const Value t22495 = a2_14145; ({ const Value t22496[] = {TX(762), Value(2.5)}; invoke(t22495, NM(922), SITE(14529), t22496, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22497 = a2_14145; ({ const Value t22498[] = {TX(1115), Value(5.0)}; invoke(t22497, NM(922), SITE(14530), t22498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22499 = a2_14145; ({ const Value t22500[] = {TX(988), Value(2.0)}; invoke(t22499, NM(922), SITE(14531), t22500, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22501 = a2_14145; ({ const Value t22502[] = {TX(1147), Value(1.6)}; invoke(t22501, NM(922), SITE(14532), t22502, uint32_t(2)); }); })});
(void)({ const bool t22503 = true; set(r_14143, NM(470), Value(t22503), SITE(14533)); t22503; });
(void)(co_await Each{({ const Value t22504 = S37_14142; ({ const Value t22505[] = {({ const Value t22506 = S37_14142; ({ const Value t22507[] = {r_14143, add(element(get(S37_14142, NM(322), SITE(14534)), 1.0), Value(2.0)), Value(1.5)}; invoke(t22506, NM(969), SITE(14535), t22507, uint32_t(3)); }); }), ({ const Value t22508 = Value(function(w1410, "", 0, {a2_14145}, 0)); call(t22508, undefined, nullptr, uint32_t(0)); })}; invoke(t22504, NM(270), SITE(14536), t22505, uint32_t(2)); }); })});
(void)({ const bool t22509 = true; set(r_14143, NM(928), Value(t22509), SITE(14537)); t22509; });
co_return undefined;
}
Value w1408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36712
Value w1449(const Call& c) { (void)c;   const Value S37_14230 = c.fn->held_()[0];  Value a2_14237 = c[0]; 
return ({ const Value t23065 = a2_14237; ({ const Value t23066[] = {({ const Value t23067 = S37_14230; ({ const Value t23068[] = {TX(1115), TX(789), TX(1331)}; invoke(t23067, NM(919), SITE(14914), t23068, uint32_t(3)); }); }), Value(7.0)}; invoke(t23065, NM(922), SITE(14915), t23066, uint32_t(2)); }); });
}
// function 39556
Value w1512(const Call& c) { (void)c;   const Value C5_14504 = c.fn->held_()[0]; const Value c2_14495 = c.fn->held_()[1]; const Value q2_14501 = c.fn->held_()[2];   
(void)({ const Value t23961 = get(C5_14504, NM(181), SITE(15696)); set(c2_14495, NM(25), t23961, SITE(15697)); t23961; });
(void)({ const Value t23962 = c2_14495; ({ const Value t23963[] = {get(q2_14501, NM(96), SITE(15698))}; invoke(t23962, NM(161), SITE(15699), t23963, uint32_t(1)); }); });
return undefined;
}
// go4 44339
Value f1589(Value P14_15338, Value Q2_15339, double d2_15340) { 
double l_15341 = ({ const double t25475 = ({ double t25474 = ({ Value t25472 = element(Q2_15339, 0.0); (num(t25472) - num(element(P14_15338, 0.0))); }); Jhypot(t25474, ({ Value t25473 = element(Q2_15339, 1.0); (num(t25473) - num(element(P14_15338, 1.0))); })); }); truthy(t25475) ? t25475 : 1.0; }); double m3_15342 = (Jmin(d2_15340, (l_15341 * 0.4)) / l_15341);
return listed({({ Value t25477 = element(P14_15338, 0.0); add(t25477, Value((({ Value t25476 = element(Q2_15339, 0.0); (num(t25476) - num(element(P14_15338, 0.0))); }) * m3_15342))); }), ({ Value t25479 = element(P14_15338, 1.0); add(t25479, Value((({ Value t25478 = element(Q2_15339, 1.0); (num(t25478) - num(element(P14_15338, 1.0))); }) * m3_15342))); })});
}
// f3 44393
Value f1594(Value x_15372, Value y_15373, double c2_15369, double d_15370) { 
return listed({Value(({ double t25563 = (num(x_15372) * c2_15369); (t25563 - (num(y_15373) * d_15370)); })), Value(({ double t25564 = (num(x_15372) * d_15370); (t25564 + (num(y_15373) * c2_15369)); }))});
}
// coat_ 44971
Value f1651(Value q2_15704, double w_15705, double al_15706, Value c2_15707, Value P14_15580, Value fill_15583, Value base10_15591, Value ctx_15563, Value o_15568, Value lv_15576, Value d_15570, Value edge5_15596, Value grey_15602, Value ink_15582, double u_15589, Value sun_15585, Value lum2_15584, Value topL_15594, Value footL_15595, Value rgb10_15601) { 
if (!truthy(P14_15580)) {
return f1636(q2_15704, fill_15583, Value(w_15705), Value(al_15706), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589);
}
if (!truthy(q2_15704)) {
return undefined;
}
(void)({ const Value t26390 = base10_15591; set(ctx_15563, NM(45), t26390, SITE(17425)); t26390; });
(void)({ const Value t26392 = ({ const Value t26391 = c2_15707; truthy(t26391) ? t26391 : fill_15583; }); set(ctx_15563, NM(25), t26392, SITE(17426)); t26392; });
(void)({ const Value t26393 = ctx_15563; ({ const Value t26394[] = {q2_15704}; invoke(t26393, NM(161), SITE(17427), t26394, uint32_t(1)); }); });
{
Value m3_15708 = ({ const Value t26397 = ({ const Value t26395 = get(o_15568, NM(1034), SITE(17428)); !truthy(t26395) ? t26395 : lv_15576; }); !truthy(t26397) ? t26397 : ({ double t26396 = Jmin(3.0, (1500.0 / num(get(d_15570, NM(58), SITE(17429))))); f1548(q2_15704, d_15570, t26396, Value(((less(get(d_15570, NM(58), SITE(17430)), Value(800.0), 1) && !truthy(get(d_15570, NM(769), SITE(17431)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_15708)) {
(void)f1647(m3_15708, 1.0, ctx_15563, base10_15591, o_15568, P14_15580, sun_15585, lum2_15584);
} else {
(void)f1646(q2_15704, MISSING, ctx_15563, topL_15594, footL_15595, P14_15580, o_15568, rgb10_15601, lum2_15584, base10_15591);
}
}
(void)f1635(Value(w_15705), Value(al_15706), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26398 = edge5_15596; set(ctx_15563, NM(158), t26398, SITE(17432)); t26398; });
(void)({ const Value t26399 = ctx_15563; ({ const Value t26400[] = {q2_15704}; invoke(t26399, NM(163), SITE(17433), t26400, uint32_t(1)); }); });
return undefined;
}
// pane9 45056
Value f1659(Value q2_15741, Value P14_15580, Value lv_15576, double W8_15588, Value ctx_15563, Value d_15570, Value o_15568, Value tone3_15581, Value base10_15591, double fin2_15578, Value p_15571, Value a2_15569, Value rgb10_15601, double fin_15577, Value edge5_15596, Value grey_15602, Value ink_15582, double u_15589, Value i_15564) { Globals& G = *now_; 
if (!truthy(P14_15580)) {
return ({ Value t26473 = G.GLASS2_1289; double t26474 = (truthy(lv_15576) ? (W8_15588 * 0.75) : (W8_15588 * 0.8)); f1636(q2_15741, t26473, Value(t26474), Value((truthy(lv_15576) ? 0.8 : 0.75)), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589); });
}
if (!truthy(q2_15741)) {
return undefined;
}
Value g_15742 = ({ const Value t26475 = ctx_15563; ({ const Value t26476[] = {Value(0.0), get(d_15570, NM(428), SITE(17490)), Value(0.0), Value((num(get(d_15570, NM(428), SITE(17491))) * 0.5))}; invoke(t26475, NM(265), SITE(17492), t26476, uint32_t(4)); }); });
for (Walk t26477((truthy(get(o_15568, NM(1034), SITE(17493))) ? listed({listed({Value(0.0), TX(1508)}), listed({Value(0.22), TX(1509)}), listed({Value(0.42), TX(1510)}), listed({Value(0.5), TX(1511)}), listed({Value(0.62), TX(1512)}), listed({Value(1.0), TX(1513)})}) : listed({listed({Value(0.0), TX(1514)}), listed({Value(0.4), TX(1515)}), listed({Value(1.0), TX(1516)})}))); t26477.next();) { const Value t26478 = listOf(t26477.now()); Value t_15743 = element(t26478, 0.0); Value h4_15744 = element(t26478, 1.0);
(void)({ const Value t26479 = g_15742; ({ const Value t26480[] = {t_15743, ({ const Value t26481[] = {h4_15744}; call(tone3_15581, undefined, t26481, uint32_t(1)); })}; invoke(t26479, NM(43), SITE(17494), t26480, uint32_t(2)); }); });
}
(void)({ const Value t26482 = base10_15591; set(ctx_15563, NM(45), t26482, SITE(17495)); t26482; });
(void)({ const Value t26483 = g_15742; set(ctx_15563, NM(25), t26483, SITE(17496)); t26483; });
(void)({ const Value t26484 = ctx_15563; ({ const Value t26485[] = {q2_15741}; invoke(t26484, NM(161), SITE(17497), t26485, uint32_t(1)); }); });
if (equal(lv_15576, Value(2.0))) {
{
(void)({ const Value t26486 = ctx_15563; invoke(t26486, NM(31), SITE(17498), nullptr, uint32_t(0)); });
(void)({ const Value t26487 = ctx_15563; ({ const Value t26488[] = {q2_15741}; invoke(t26487, NM(290), SITE(17499), t26488, uint32_t(1)); }); });
(void)({ const Value t26489 = ctx_15563; invoke(t26489, NM(31), SITE(17500), nullptr, uint32_t(0)); });
(void)({ const Value t26490 = ctx_15563; ({ const Value t26491[] = {Value(0.0), Value((-0.8))}; invoke(t26490, NM(180), SITE(17501), t26491, uint32_t(2)); }); });
(void)({ const Value t26492 = TX(1517); set(ctx_15563, NM(158), t26492, SITE(17502)); t26492; });
(void)({ const double t26493 = (num(base10_15591) * fin2_15578); set(ctx_15563, NM(45), Value(t26493), SITE(17503)); t26493; });
(void)({ const double t26494 = 4.2; set(ctx_15563, NM(162), Value(t26494), SITE(17504)); t26494; });
(void)({ const Value t26495 = ctx_15563; ({ const Value t26496[] = {q2_15741}; invoke(t26495, NM(163), SITE(17505), t26496, uint32_t(1)); }); });
(void)({ const Value t26497 = ctx_15563; invoke(t26497, NM(38), SITE(17506), nullptr, uint32_t(0)); });
if (truthy(get(p_15571, NM(431), SITE(17507)))) {
{
(void)({ const Value t26498 = TX(1518); set(ctx_15563, NM(25), t26498, SITE(17508)); t26498; });
(void)({ const Value t26499 = ctx_15563; ({ const Value t26500[] = {get(p_15571, NM(431), SITE(17509))}; invoke(t26499, NM(161), SITE(17510), t26500, uint32_t(1)); }); });
(void)f1635(Value(0.6), Value((0.22 * fin2_15578)), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26502 = ({ const Value t26501[] = {TX(1519)}; call(tone3_15581, undefined, t26501, uint32_t(1)); }); set(ctx_15563, NM(158), t26502, SITE(17511)); t26502; });
(void)({ const Value t26503 = ctx_15563; ({ const Value t26504[] = {get(p_15571, NM(431), SITE(17512))}; invoke(t26503, NM(163), SITE(17513), t26504, uint32_t(1)); }); });
}
}
(void)f1656(fin2_15578, o_15568, a2_15569, i_15564, d_15570, tone3_15581, grey_15602, base10_15591, ctx_15563, W8_15588, u_15589);
Value H6_15745 = get(d_15570, NM(428), SITE(17514)); double m3_15746 = (num(get(a2_15569, NM(1114), SITE(17515))) * 50.0);
(void)({ const Value t26505 = (truthy(P14_15580) ? glue({TX(85), rgb10_15601, TX(1), Value((truthy(get(o_15568, NM(1034), SITE(17516))) ? 0.09 : 0.035)), TX(21)}) : TX(1520)); set(ctx_15563, NM(25), t26505, SITE(17517)); t26505; });
(void)({ const double t26506 = (num(base10_15591) * fin2_15578); set(ctx_15563, NM(45), Value(t26506), SITE(17518)); t26506; });
(void)({ const Value t26507 = ctx_15563; invoke(t26507, NM(159), SITE(17519), nullptr, uint32_t(0)); });
for (Walk t26508(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t26508.next();) { const Value t26509 = listOf(t26508.now()); Value e_15747 = element(t26509, 0.0); Value w_15748 = element(t26509, 1.0);
{
(void)({ const Value t26510 = ctx_15563; ({ const Value t26511[] = {add(Value(m3_15746), e_15747), Value((num(H6_15745) * 0.4))}; invoke(t26510, NM(166), SITE(17520), t26511, uint32_t(2)); }); });
(void)({ const Value t26512 = ctx_15563; ({ const Value t26513[] = {({ Value t26514 = add(Value(m3_15746), e_15747); add(t26514, Value((num(H6_15745) * 0.42))); }), H6_15745}; invoke(t26512, NM(165), SITE(17521), t26513, uint32_t(2)); }); });
(void)({ const Value t26515 = ctx_15563; ({ const Value t26516[] = {add(({ Value t26517 = add(Value(m3_15746), e_15747); add(t26517, Value((num(H6_15745) * 0.42))); }), w_15748), H6_15745}; invoke(t26515, NM(165), SITE(17522), t26516, uint32_t(2)); }); });
(void)({ const Value t26518 = ctx_15563; ({ const Value t26519[] = {add(add(Value(m3_15746), e_15747), w_15748), Value((num(H6_15745) * 0.4))}; invoke(t26518, NM(165), SITE(17523), t26519, uint32_t(2)); }); });
(void)({ const Value t26520 = ctx_15563; invoke(t26520, NM(164), SITE(17524), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26521 = ctx_15563; invoke(t26521, NM(161), SITE(17525), nullptr, uint32_t(0)); });
(void)({ const Value t26522 = ctx_15563; invoke(t26522, NM(38), SITE(17526), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t26523 = lv_15576; !truthy(t26523) ? t26523 : get(o_15568, NM(1102), SITE(17527)); }))) {
{
(void)({ const Value t26524 = ctx_15563; invoke(t26524, NM(31), SITE(17528), nullptr, uint32_t(0)); });
(void)({ const Value t26525 = ctx_15563; ({ const Value t26526[] = {q2_15741}; invoke(t26525, NM(290), SITE(17529), t26526, uint32_t(1)); }); });
(void)f1656(fin_15577, o_15568, a2_15569, i_15564, d_15570, tone3_15581, grey_15602, base10_15591, ctx_15563, W8_15588, u_15589);
(void)({ const Value t26527 = ctx_15563; invoke(t26527, NM(38), SITE(17530), nullptr, uint32_t(0)); });
}
}
}
(void)({ double t26528 = (truthy(lv_15576) ? (W8_15588 * 0.75) : (W8_15588 * 0.8)); f1635(Value(t26528), Value((truthy(lv_15576) ? 0.8 : 0.75)), u_15589, ctx_15563, base10_15591); });
(void)({ const Value t26529 = (truthy(get(o_15568, NM(1034), SITE(17531))) ? TX(1521) : edge5_15596); set(ctx_15563, NM(158), t26529, SITE(17532)); t26529; });
(void)({ const Value t26530 = ctx_15563; ({ const Value t26531[] = {q2_15741}; invoke(t26530, NM(163), SITE(17533), t26531, uint32_t(1)); }); });
return undefined;
}
// rimOf 45287
Value f1668(Value sp_15791, Value m3_15792, Value roll4_15590, Value dir_15572, Value base10_15591, Value ctx_15563, Value o_15568, Value tone3_15581, Value lv_15576, double fin2_15578, Value P14_15580) { Globals& G = *now_; 
double back5_15793 = (num(roll4_15590) * num(dir_15572));
(void)({ const Value t26738 = base10_15591; set(ctx_15563, NM(45), t26738, SITE(17711)); t26738; });
(void)({ const Value t26739 = ctx_15563; invoke(t26739, NM(159), SITE(17712), nullptr, uint32_t(0)); });
(void)({ const Value t26740 = ctx_15563; ({ const Value t26741[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1286)}; invoke(t26740, NM(175), SITE(17713), t26741, uint32_t(5)); }); });
(void)({ const Value t26742 = G.VOID_1291; set(ctx_15563, NM(25), t26742, SITE(17714)); t26742; });
(void)({ const Value t26743 = ctx_15563; invoke(t26743, NM(161), SITE(17715), nullptr, uint32_t(0)); });
if (({ Value t26744 = get(o_15568, NM(295), SITE(17716)); !equal(t26744, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t26746 = ({ const Value t26745[] = {TX(1536)}; call(tone3_15581, undefined, t26745, uint32_t(1)); }); set(ctx_15563, NM(158), t26746, SITE(17717)); t26746; });
(void)({ const double t26747 = 0.12; set(ctx_15563, NM(162), Value(t26747), SITE(17718)); t26747; });
(void)({ const Value t26748 = ctx_15563; invoke(t26748, NM(159), SITE(17719), nullptr, uint32_t(0)); });
(void)({ const Value t26749 = ctx_15563; ({ const Value t26750[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU22_1286)}; invoke(t26749, NM(175), SITE(17720), t26750, uint32_t(5)); }); });
(void)({ const Value t26751 = ctx_15563; invoke(t26751, NM(163), SITE(17721), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_15791, NM(1068), SITE(17722)))) {
{
double C5_15795 = (({ Value t26752 = element(get(get(sp_15791, NM(1068), SITE(17723)), NM(1120), SITE(17724)), 0.0); (num(t26752) * G.TAU22_1286); }) / 360.0);
(void)({ const Value t26754 = ({ const Value t26753[] = {TX(1537)}; call(tone3_15581, undefined, t26753, uint32_t(1)); }); set(ctx_15563, NM(25), t26754, SITE(17725)); t26754; });
(void)({ const Value t26755 = ctx_15563; invoke(t26755, NM(159), SITE(17726), nullptr, uint32_t(0)); });
(void)({ const Value t26756 = ctx_15563; ({ const Value t26757[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU22_1286)}; invoke(t26756, NM(175), SITE(17727), t26757, uint32_t(5)); }); });
(void)({ const Value t26758 = ctx_15563; invoke(t26758, NM(161), SITE(17728), nullptr, uint32_t(0)); });
if (truthy(({ const Value t26759 = get(o_15568, NM(1034), SITE(17729)); !truthy(t26759) ? t26759 : get(ctx_15563, NM(1119), SITE(17730)); }))) {
{
(void)({ const Value t26760 = f1664((back5_15793 + 0.7), 0.12, ctx_15563); set(ctx_15563, NM(25), t26760, SITE(17731)); t26760; });
(void)({ const Value t26761 = ctx_15563; invoke(t26761, NM(161), SITE(17732), nullptr, uint32_t(0)); });
}
}
if (equal(lv_15576, Value(2.0))) {
{
(void)({ const Value t26763 = ({ const Value t26762[] = {TX(1538)}; call(tone3_15581, undefined, t26762, uint32_t(1)); }); set(ctx_15563, NM(25), t26763, SITE(17733)); t26763; });
(void)({ const Value t26764 = ctx_15563; invoke(t26764, NM(159), SITE(17734), nullptr, uint32_t(0)); });
{ double k2_15797 = 0.0;
for (; (k2_15797 < 72.0); (k2_15797 = (k2_15797 + 1.0))) {
{
Value R3_15798 = ({ Value t26766 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t26766, Jmod(k2_15797, 4.0)); }); double t_15799 = (({ double t26767 = k2_15797; (t26767 * G.TAU22_1286); }) / 72.0);
(void)({ const Value t26768 = ctx_15563; ({ const Value t26769[] = {Value(((num(R3_15798) * std::cos(t_15799)) + 0.009)), Value((num(R3_15798) * std::sin(t_15799)))}; invoke(t26768, NM(166), SITE(17735), t26769, uint32_t(2)); }); });
(void)({ const Value t26770 = ctx_15563; ({ const Value t26771[] = {Value((num(R3_15798) * std::cos(t_15799))), Value((num(R3_15798) * std::sin(t_15799))), Value(0.009), Value(0.0), Value(G.TAU22_1286)}; invoke(t26770, NM(175), SITE(17736), t26771, uint32_t(5)); }); });
}
} }
(void)({ const double t26772 = (num(base10_15591) * fin2_15578); set(ctx_15563, NM(45), Value(t26772), SITE(17737)); t26772; });
(void)({ const Value t26773 = ctx_15563; invoke(t26773, NM(161), SITE(17738), nullptr, uint32_t(0)); });
(void)({ const Value t26774 = base10_15591; set(ctx_15563, NM(45), t26774, SITE(17739)); t26774; });
}
}
(void)({ const Value t26776 = ({ const Value t26775[] = {TX(1539)}; call(tone3_15581, undefined, t26775, uint32_t(1)); }); set(ctx_15563, NM(25), t26776, SITE(17740)); t26776; });
(void)({ const Value t26777 = ctx_15563; invoke(t26777, NM(159), SITE(17741), nullptr, uint32_t(0)); });
(void)({ const Value t26778 = ctx_15563; ({ const Value t26779[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU22_1286)}; invoke(t26778, NM(175), SITE(17742), t26779, uint32_t(5)); }); });
(void)({ const Value t26780 = ctx_15563; invoke(t26780, NM(161), SITE(17743), nullptr, uint32_t(0)); });
(void)({ const Value t26781 = ctx_15563; invoke(t26781, NM(31), SITE(17744), nullptr, uint32_t(0)); });
(void)({ const Value t26782 = ctx_15563; ({ const Value t26783[] = {Value(((back5_15793 + (less(dir_15572, Value(0.0), 0) ? 0.0 : 0.0)) + C5_15795))}; invoke(t26782, NM(556), SITE(17745), t26783, uint32_t(1)); }); });
(void)({ const Value t26784 = TX(666); set(ctx_15563, NM(157), t26784, SITE(17746)); t26784; });

(void)({ const Value t26785 = TX(82); set(ctx_15563, NM(156), t26785, SITE(17747)); t26785; });
(void)f1669(0.5, 0.775, 0.74, TX(1447), MISSING, ctx_15563, tone3_15581, base10_15591);
(void)f1669(0.6, 0.755, 0.71, ({ const Value t26786[] = {get(P14_15580, NM(535), SITE(17748)), TX(1492), Value(0.3)}; call(G.mix5_1318, undefined, t26786, uint32_t(3)); }), MISSING, ctx_15563, tone3_15581, base10_15591);
(void)f1669(0.515, 0.755, 0.56, get(P14_15580, NM(535), SITE(17749)), MISSING, ctx_15563, tone3_15581, base10_15591);
(void)f1669(0.7, 0.755, 0.53, ({ const Value t26787[] = {get(P14_15580, NM(535), SITE(17750)), TX(265), Value(0.45)}; call(G.mix5_1318, undefined, t26787, uint32_t(3)); }), MISSING, ctx_15563, tone3_15581, base10_15591);
(void)f1669(0.515, 0.56, 0.53, ({ const Value t26788[] = {get(P14_15580, NM(535), SITE(17751)), TX(1492), Value(0.42)}; call(G.mix5_1318, undefined, t26788, uint32_t(3)); }), MISSING, ctx_15563, tone3_15581, base10_15591);
if (equal(lv_15576, Value(2.0))) {
{
for (Walk t26789(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t26789.next();) { Value e_15805 = t26789.now();
{
(void)({ const Value t26790 = ctx_15563; invoke(t26790, NM(159), SITE(17752), nullptr, uint32_t(0)); });
(void)({ const Value t26791 = ctx_15563; ({ const Value t26792[] = {Value((0.6 * std::cos(num(e_15805)))), Value((0.6 * std::sin(num(e_15805)))), Value(0.062), Value(0.0), Value(G.TAU22_1286)}; invoke(t26791, NM(175), SITE(17753), t26792, uint32_t(5)); }); });
(void)({ const Value t26795 = ({ const Value t26793[] = {({ const Value t26794[] = {get(P14_15580, NM(535), SITE(17754)), TX(1492), Value(0.2)}; call(G.mix5_1318, undefined, t26794, uint32_t(3)); })}; call(tone3_15581, undefined, t26793, uint32_t(1)); }); set(ctx_15563, NM(25), t26795, SITE(17755)); t26795; });
(void)({ const double t26796 = ((num(base10_15591) * fin2_15578) * 0.8); set(ctx_15563, NM(45), Value(t26796), SITE(17756)); t26796; });
(void)({ const Value t26797 = ctx_15563; invoke(t26797, NM(161), SITE(17757), nullptr, uint32_t(0)); });
(void)({ const Value t26798 = ctx_15563; invoke(t26798, NM(159), SITE(17758), nullptr, uint32_t(0)); });
(void)({ const Value t26799 = ctx_15563; ({ const Value t26800[] = {Value((0.608 * std::cos(num(e_15805)))), Value((0.608 * std::sin(num(e_15805)))), Value(0.046), Value(0.0), Value(G.TAU22_1286)}; invoke(t26799, NM(175), SITE(17759), t26800, uint32_t(5)); }); });
(void)({ const Value t26803 = ({ const Value t26801[] = {({ const Value t26802[] = {get(P14_15580, NM(535), SITE(17760)), TX(265), Value(0.18)}; call(G.mix5_1318, undefined, t26802, uint32_t(3)); })}; call(tone3_15581, undefined, t26801, uint32_t(1)); }); set(ctx_15563, NM(25), t26803, SITE(17761)); t26803; });
(void)({ const Value t26804 = ctx_15563; invoke(t26804, NM(161), SITE(17762), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26806 = ({ const Value t26805[] = {TX(1447)}; call(tone3_15581, undefined, t26805, uint32_t(1)); }); set(ctx_15563, NM(25), t26806, SITE(17763)); t26806; });
for (Walk t26807(listed({Value((-0.63)), Value(0.63)})); t26807.next();) { Value e_15806 = t26807.now();
{
(void)({ const Value t26808 = ctx_15563; invoke(t26808, NM(159), SITE(17764), nullptr, uint32_t(0)); });
(void)({ const Value t26809 = ctx_15563; ({ const Value t26810[] = {Value((0.68 * std::cos(num(e_15806)))), Value((0.68 * std::sin(num(e_15806)))), Value(0.024), Value(0.0), Value(G.TAU22_1286)}; invoke(t26809, NM(175), SITE(17765), t26810, uint32_t(5)); }); });
(void)({ const Value t26811 = ctx_15563; invoke(t26811, NM(161), SITE(17766), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t26812 = base10_15591; set(ctx_15563, NM(45), t26812, SITE(17767)); t26812; });
(void)({ const Value t26813 = ctx_15563; invoke(t26813, NM(38), SITE(17768), nullptr, uint32_t(0)); });
(void)({ const Value t26814 = TX(82); set(ctx_15563, NM(157), t26814, SITE(17769)); t26814; });
}
} else {
if (truthy(({ const Value t26815 = element(sp_15791, 3.0); truthy(t26815) ? t26815 : element(sp_15791, 4.0); }))) {
{
(void)({ const Value t26817 = ({ const Value t26816[] = {TX(1540)}; call(tone3_15581, undefined, t26816, uint32_t(1)); }); set(ctx_15563, NM(25), t26817, SITE(17770)); t26817; });
(void)({ const Value t26818 = ctx_15563; invoke(t26818, NM(159), SITE(17771), nullptr, uint32_t(0)); });
(void)({ const Value t26819 = ctx_15563; ({ const Value t26820[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU22_1286)}; invoke(t26819, NM(175), SITE(17772), t26820, uint32_t(5)); }); });
(void)({ const Value t26821 = ctx_15563; invoke(t26821, NM(161), SITE(17773), nullptr, uint32_t(0)); });
if (truthy(({ const Value t26822 = get(o_15568, NM(1034), SITE(17774)); !truthy(t26822) ? t26822 : get(ctx_15563, NM(1119), SITE(17775)); }))) {
{
(void)({ const Value t26823 = f1664((back5_15793 + 0.7), 0.8, ctx_15563); set(ctx_15563, NM(25), t26823, SITE(17776)); t26823; });
(void)({ const Value t26824 = ctx_15563; invoke(t26824, NM(161), SITE(17777), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26826 = ({ const Value t26825[] = {TX(1541)}; call(tone3_15581, undefined, t26825, uint32_t(1)); }); set(ctx_15563, NM(25), t26826, SITE(17778)); t26826; });
(void)({ const Value t26827 = ctx_15563; invoke(t26827, NM(159), SITE(17779), nullptr, uint32_t(0)); });
(void)({ const Value t26828 = ctx_15563; ({ const Value t26829[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU22_1286)}; invoke(t26828, NM(175), SITE(17780), t26829, uint32_t(5)); }); });
(void)({ const Value t26830 = ctx_15563; invoke(t26830, NM(161), SITE(17781), nullptr, uint32_t(0)); });
(void)({ const Value t26831 = ctx_15563; invoke(t26831, NM(31), SITE(17782), nullptr, uint32_t(0)); });
(void)({ const Value t26832 = ctx_15563; ({ const Value t26833[] = {Value(back5_15793)}; invoke(t26832, NM(556), SITE(17783), t26833, uint32_t(1)); }); });
(void)({ const Value t26835 = ({ const Value t26834[] = {get(P14_15580, NM(535), SITE(17784))}; call(tone3_15581, undefined, t26834, uint32_t(1)); }); set(ctx_15563, NM(158), t26835, SITE(17785)); t26835; });
(void)({ const Value t26836 = TX(666); set(ctx_15563, NM(157), t26836, SITE(17786)); t26836; });
(void)({ const double t26837 = 0.24; set(ctx_15563, NM(162), Value(t26837), SITE(17787)); t26837; });
(void)({ const Value t26838 = ctx_15563; invoke(t26838, NM(159), SITE(17788), nullptr, uint32_t(0)); });
(void)({ const Value t26839 = ctx_15563; ({ const Value t26840[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t26839, NM(175), SITE(17789), t26840, uint32_t(5)); }); });
(void)({ const Value t26841 = ctx_15563; invoke(t26841, NM(163), SITE(17790), nullptr, uint32_t(0)); });
(void)({ const Value t26842 = ctx_15563; invoke(t26842, NM(38), SITE(17791), nullptr, uint32_t(0)); });
(void)({ const Value t26843 = TX(82); set(ctx_15563, NM(157), t26843, SITE(17792)); t26843; });
}
}
}
}
Value g_15794 = ({ const Value t26844 = ctx_15563; ({ const Value t26845[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t26844, NM(42), SITE(17793), t26845, uint32_t(6)); }); });
(void)({ const Value t26846 = g_15794; ({ const Value t26847[] = {Value(0.0), ({ const Value t26848[] = {({ const Value t26849[] = {m3_15792, TX(1492), Value(0.3)}; call(G.mix5_1318, undefined, t26849, uint32_t(3)); })}; call(tone3_15581, undefined, t26848, uint32_t(1)); })}; invoke(t26846, NM(43), SITE(17794), t26847, uint32_t(2)); }); });
(void)({ const Value t26850 = g_15794; ({ const Value t26851[] = {Value(0.35), ({ const Value t26852[] = {m3_15792}; call(tone3_15581, undefined, t26852, uint32_t(1)); })}; invoke(t26850, NM(43), SITE(17795), t26851, uint32_t(2)); }); });
(void)({ const Value t26853 = g_15794; ({ const Value t26854[] = {Value(0.82), ({ const Value t26855[] = {({ const Value t26856[] = {m3_15792, TX(1492), Value(0.18)}; call(G.mix5_1318, undefined, t26856, uint32_t(3)); })}; call(tone3_15581, undefined, t26855, uint32_t(1)); })}; invoke(t26853, NM(43), SITE(17796), t26854, uint32_t(2)); }); });
(void)({ const Value t26857 = g_15794; ({ const Value t26858[] = {Value(0.93), ({ const Value t26859[] = {({ const Value t26860[] = {m3_15792, TX(265), Value(0.28)}; call(G.mix5_1318, undefined, t26860, uint32_t(3)); })}; call(tone3_15581, undefined, t26859, uint32_t(1)); })}; invoke(t26857, NM(43), SITE(17797), t26858, uint32_t(2)); }); });
(void)({ const Value t26861 = g_15794; ({ const Value t26862[] = {Value(1.0), ({ const Value t26863[] = {({ const Value t26864[] = {m3_15792, TX(1492), Value(0.4)}; call(G.mix5_1318, undefined, t26864, uint32_t(3)); })}; call(tone3_15581, undefined, t26863, uint32_t(1)); })}; invoke(t26861, NM(43), SITE(17798), t26862, uint32_t(2)); }); });
if (truthy(element(sp_15791, 4.0))) {
{
(void)({ const Value t26865 = g_15794; set(ctx_15563, NM(158), t26865, SITE(17799)); t26865; });
(void)({ const Value t26866 = TX(666); set(ctx_15563, NM(157), t26866, SITE(17800)); t26866; });
(void)({ const Value t26867 = element(sp_15791, 4.0); set(ctx_15563, NM(162), t26867, SITE(17801)); t26867; });
(void)({ const Value t26868 = ctx_15563; ({ const Value t26869[] = {element(sp_15791, 0.0)}; invoke(t26868, NM(163), SITE(17802), t26869, uint32_t(1)); }); });
(void)({ const double t26870 = 0.11; set(ctx_15563, NM(162), Value(t26870), SITE(17803)); t26870; });
(void)({ const Value t26871 = ctx_15563; invoke(t26871, NM(159), SITE(17804), nullptr, uint32_t(0)); });
(void)({ const Value t26872 = ctx_15563; ({ const Value t26873[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU22_1286)}; invoke(t26872, NM(175), SITE(17805), t26873, uint32_t(5)); }); });
(void)({ const Value t26874 = ctx_15563; invoke(t26874, NM(163), SITE(17806), nullptr, uint32_t(0)); });
(void)({ const Value t26875 = TX(82); set(ctx_15563, NM(157), t26875, SITE(17807)); t26875; });
(void)({ const Value t26878 = ({ const Value t26876[] = {({ const Value t26877[] = {m3_15792, TX(1492), Value(0.25)}; call(G.mix5_1318, undefined, t26877, uint32_t(3)); })}; call(tone3_15581, undefined, t26876, uint32_t(1)); }); set(ctx_15563, NM(25), t26878, SITE(17808)); t26878; });
(void)({ const Value t26879 = ctx_15563; invoke(t26879, NM(159), SITE(17809), nullptr, uint32_t(0)); });
(void)({ const Value t26880 = ctx_15563; ({ const Value t26881[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU22_1286)}; invoke(t26880, NM(175), SITE(17810), t26881, uint32_t(5)); }); });
(void)({ const Value t26882 = ctx_15563; invoke(t26882, NM(161), SITE(17811), nullptr, uint32_t(0)); });
(void)({ const Value t26885 = ({ const Value t26883[] = {({ const Value t26884[] = {m3_15792, TX(1492), Value(0.7)}; call(G.mix5_1318, undefined, t26884, uint32_t(3)); })}; call(tone3_15581, undefined, t26883, uint32_t(1)); }); set(ctx_15563, NM(25), t26885, SITE(17812)); t26885; });
(void)({ const Value t26886 = ctx_15563; invoke(t26886, NM(159), SITE(17813), nullptr, uint32_t(0)); });
(void)({ const Value t26887 = ctx_15563; ({ const Value t26888[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU22_1286)}; invoke(t26887, NM(175), SITE(17814), t26888, uint32_t(5)); }); });
(void)({ const Value t26889 = ctx_15563; invoke(t26889, NM(161), SITE(17815), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t26890 = g_15794; set(ctx_15563, NM(25), t26890, SITE(17816)); t26890; });
if (truthy(element(sp_15791, 3.0))) {
{
(void)({ const Value t26891 = ctx_15563; ({ const Value t26892[] = {element(sp_15791, 3.0), TX(207)}; invoke(t26891, NM(161), SITE(17817), t26892, uint32_t(2)); }); });
if (truthy(({ const Value t26893 = get(o_15568, NM(1034), SITE(17818)); !truthy(t26893) ? t26893 : get(ctx_15563, NM(1119), SITE(17819)); }))) {
{
(void)({ const Value t26894 = ctx_15563; invoke(t26894, NM(31), SITE(17820), nullptr, uint32_t(0)); });
(void)({ const Value t26895 = ctx_15563; invoke(t26895, NM(159), SITE(17821), nullptr, uint32_t(0)); });
(void)({ const Value t26896 = ctx_15563; ({ const Value t26897[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1286)}; invoke(t26896, NM(175), SITE(17822), t26897, uint32_t(5)); }); });
double hub2_15807 = (truthy(get(sp_15791, NM(1068), SITE(17823))) ? 0.1 : 0.3);
(void)({ const Value t26898 = ctx_15563; ({ const Value t26899[] = {Value(hub2_15807), Value(0.0)}; invoke(t26898, NM(166), SITE(17824), t26899, uint32_t(2)); }); });
(void)({ const Value t26900 = ctx_15563; ({ const Value t26901[] = {Value(0.0), Value(0.0), Value(hub2_15807), Value(0.0), Value(G.TAU22_1286)}; invoke(t26900, NM(175), SITE(17825), t26901, uint32_t(5)); }); });
(void)({ const Value t26902 = ctx_15563; ({ const Value t26903[] = {TX(207)}; invoke(t26902, NM(290), SITE(17826), t26903, uint32_t(1)); }); });
(void)({ const Value t26906 = f1664(back5_15793, ({ Value t26905 = ({ const Value t26904[] = {m3_15792}; call(G.lumOf_1330, undefined, t26904, uint32_t(1)); }); (num(t26905) * (truthy(get(sp_15791, NM(1068), SITE(17827))) ? 0.6 : 1.0)); }), ctx_15563); set(ctx_15563, NM(25), t26906, SITE(17828)); t26906; });
(void)({ const Value t26907 = ctx_15563; ({ const Value t26908[] = {element(sp_15791, 3.0), TX(207)}; invoke(t26907, NM(161), SITE(17829), t26908, uint32_t(2)); }); });
(void)({ const Value t26909 = ctx_15563; invoke(t26909, NM(38), SITE(17830), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_15791, NM(1068), SITE(17831)))) {
{
Value S37_15808 = get(sp_15791, NM(1068), SITE(17832)); Value up6_15810 = listed({Value(std::sin(back5_15793)), Value(std::cos(back5_15793))});
if (equal(lv_15576, Value(2.0))) {
{
(void)({ const Value t26910 = ctx_15563; invoke(t26910, NM(31), SITE(17833), nullptr, uint32_t(0)); });
(void)({ const Value t26911 = ctx_15563; ({ const Value t26912[] = {element(sp_15791, 3.0), TX(207)}; invoke(t26911, NM(290), SITE(17834), t26912, uint32_t(2)); }); });
(void)({ const Value t26915 = ({ const Value t26913[] = {({ const Value t26914[] = {m3_15792, TX(1492), Value(0.62)}; call(G.mix5_1318, undefined, t26914, uint32_t(3)); })}; call(tone3_15581, undefined, t26913, uint32_t(1)); }); set(ctx_15563, NM(158), t26915, SITE(17835)); t26915; });
for (Walk t26916(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t26916.next();) { const Value t26917 = listOf(t26916.now()); Value w_15823 = element(t26917, 0.0); Value v_15824 = element(t26917, 1.0);
{
(void)({ const Value t26918 = w_15823; set(ctx_15563, NM(162), t26918, SITE(17836)); t26918; });
(void)({ const double t26919 = ((num(base10_15591) * fin2_15578) * num(v_15824)); set(ctx_15563, NM(45), Value(t26919), SITE(17837)); t26919; });
(void)({ const Value t26920 = ctx_15563; ({ const Value t26921[] = {element(sp_15791, 0.0)}; invoke(t26920, NM(163), SITE(17838), t26921, uint32_t(1)); }); });
}
}
(void)({ const double t26922 = (num(base10_15591) * fin2_15578); set(ctx_15563, NM(45), Value(t26922), SITE(17839)); t26922; });
for (Walk t26923(listed({listed({Value(0.91), Value(0.04), TX(1542), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(211), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(265), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(211), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(265), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(1542), Value(0.6)})})); t26923.next();) { const Value t26924 = listOf(t26923.now()); Value R4_15825 = element(t26924, 0.0); Value w_15826 = element(t26924, 1.0); Value h4_15827 = element(t26924, 2.0); Value v_15828 = element(t26924, 3.0);
{
(void)({ const Value t26925 = ctx_15563; invoke(t26925, NM(159), SITE(17840), nullptr, uint32_t(0)); });
{ double k2_15829 = 0.0;
for (; (k2_15829 < 5.0); (k2_15829 = (k2_15829 + 1.0))) {
{
double t_15830 = ({ double t26928 = ((G.TAU22_1286 / 4.0) - (back5_15793 * 0.0)); (t26928 + (({ double t26927 = k2_15829; (t26927 * G.TAU22_1286); }) / 5.0)); }); double e_15831 = 0.0;
(void)({ const Value t26929 = ctx_15563; ({ const Value t26930[] = {Value((num(R4_15825) * std::cos((t_15830 + e_15831)))), Value((num(R4_15825) * std::sin((t_15830 + e_15831))))}; invoke(t26929, NM(166), SITE(17841), t26930, uint32_t(2)); }); });
(void)({ const Value t26931 = ctx_15563; ({ const Value t26932[] = {Value(0.0), Value(0.0), R4_15825, Value((t_15830 + e_15831)), Value(((t_15830 + (G.TAU22_1286 / 5.0)) - e_15831))}; invoke(t26931, NM(175), SITE(17842), t26932, uint32_t(5)); }); });
}
} }
(void)({ const Value t26934 = ({ const Value t26933[] = {h4_15827}; call(tone3_15581, undefined, t26933, uint32_t(1)); }); set(ctx_15563, NM(158), t26934, SITE(17843)); t26934; });
(void)({ const Value t26935 = w_15826; set(ctx_15563, NM(162), t26935, SITE(17844)); t26935; });
(void)({ const Value t26936 = TX(666); set(ctx_15563, NM(157), t26936, SITE(17845)); t26936; });
(void)({ const double t26937 = ((num(base10_15591) * fin2_15578) * num(v_15828)); set(ctx_15563, NM(45), Value(t26937), SITE(17846)); t26937; });
(void)({ const Value t26938 = ctx_15563; invoke(t26938, NM(163), SITE(17847), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26939 = TX(82); set(ctx_15563, NM(157), t26939, SITE(17848)); t26939; });
(void)({ const Value t26940 = ctx_15563; invoke(t26940, NM(38), SITE(17849), nullptr, uint32_t(0)); });
(void)({ const double t26941 = (num(base10_15591) * fin2_15578); set(ctx_15563, NM(45), Value(t26941), SITE(17850)); t26941; });
(void)({ const Value t26942 = g_15794; set(ctx_15563, NM(25), t26942, SITE(17851)); t26942; });
(void)({ const Value t26943 = ctx_15563; ({ const Value t26944[] = {get(S37_15808, NM(560), SITE(17852))}; invoke(t26943, NM(161), SITE(17853), t26944, uint32_t(1)); }); });
if (truthy(get(ctx_15563, NM(1119), SITE(17854)))) {
{
(void)({ const Value t26946 = f1664(back5_15793, (num(({ const Value t26945[] = {m3_15792}; call(G.lumOf_1330, undefined, t26945, uint32_t(1)); })) * 0.6), ctx_15563); set(ctx_15563, NM(25), t26946, SITE(17855)); t26946; });
(void)({ const Value t26947 = ctx_15563; ({ const Value t26948[] = {get(S37_15808, NM(560), SITE(17856))}; invoke(t26947, NM(161), SITE(17857), t26948, uint32_t(1)); }); });
}
}
(void)({ const double t26949 = 0.012; set(ctx_15563, NM(162), Value(t26949), SITE(17858)); t26949; });
(void)({ const Value t26952 = ({ const Value t26950[] = {({ const Value t26951[] = {m3_15792, TX(1492), Value(0.6)}; call(G.mix5_1318, undefined, t26951, uint32_t(3)); })}; call(tone3_15581, undefined, t26950, uint32_t(1)); }); set(ctx_15563, NM(158), t26952, SITE(17859)); t26952; });
(void)({ const double t26953 = ((num(base10_15591) * fin2_15578) * 0.6); set(ctx_15563, NM(45), Value(t26953), SITE(17860)); t26953; });
(void)({ const Value t26954 = ctx_15563; ({ const Value t26955[] = {get(S37_15808, NM(1067), SITE(17861))}; invoke(t26954, NM(163), SITE(17862), t26955, uint32_t(1)); }); });
for (Walk t26956(listed({listed({Value(0.042), TX(265), Value(0.2)}), listed({Value(0.013), TX(265), Value(0.55)})})); t26956.next();) { const Value t26957 = listOf(t26956.now()); Value w_15832 = element(t26957, 0.0); Value h4_15833 = element(t26957, 1.0); Value v_15834 = element(t26957, 2.0);
{
(void)({ const Value t26958 = w_15832; set(ctx_15563, NM(162), t26958, SITE(17863)); t26958; });
(void)({ const Value t26960 = ({ const Value t26959[] = {h4_15833}; call(tone3_15581, undefined, t26959, uint32_t(1)); }); set(ctx_15563, NM(158), t26960, SITE(17864)); t26960; });
(void)({ const double t26961 = ((num(base10_15591) * fin2_15578) * num(v_15834)); set(ctx_15563, NM(45), Value(t26961), SITE(17865)); t26961; });
(void)({ const Value t26962 = ctx_15563; ({ const Value t26963[] = {get(S37_15808, NM(1066), SITE(17866))}; invoke(t26962, NM(163), SITE(17867), t26963, uint32_t(1)); }); });
}
}
(void)({ const Value t26965 = ({ const Value t26964[] = {TX(211)}; call(tone3_15581, undefined, t26964, uint32_t(1)); }); set(ctx_15563, NM(158), t26965, SITE(17868)); t26965; });
(void)({ const double t26966 = 0.036; set(ctx_15563, NM(162), Value(t26966), SITE(17869)); t26966; });
(void)({ const double t26967 = ((num(base10_15591) * fin2_15578) * 0.3); set(ctx_15563, NM(45), Value(t26967), SITE(17870)); t26967; });
(void)({ const Value t26968 = ctx_15563; invoke(t26968, NM(159), SITE(17871), nullptr, uint32_t(0)); });
{ double k2_15835 = 0.0;
for (; (k2_15835 < 5.0); (k2_15835 = (k2_15835 + 1.0))) {
{
double t_15836 = ({ double t26971 = (G.TAU22_1286 / 4.0); (t26971 + (({ double t26970 = k2_15835; (t26970 * G.TAU22_1286); }) / 5.0)); });
(void)({ const Value t26972 = ctx_15563; ({ const Value t26973[] = {Value((0.36 * std::cos(t_15836))), Value((0.36 * std::sin(t_15836)))}; invoke(t26972, NM(166), SITE(17872), t26973, uint32_t(2)); }); });
(void)({ const Value t26974 = ctx_15563; ({ const Value t26975[] = {Value((0.21 * std::cos(t_15836))), Value((0.21 * std::sin(t_15836)))}; invoke(t26974, NM(165), SITE(17873), t26975, uint32_t(2)); }); });
}
} }
(void)({ const Value t26976 = ctx_15563; invoke(t26976, NM(163), SITE(17874), nullptr, uint32_t(0)); });
}
}
const Value t26977 = listOf(get(S37_15808, NM(1121), SITE(17875))); Value N8_15811 = element(t26977, 0.0); Value R3_15812 = element(t26977, 1.0); Value size3_15813 = element(t26977, 2.0); Value from3_15814 = element(t26977, 3.0);
(void)({ const double t26978 = (num(base10_15591) * (equal(lv_15576, Value(2.0)) ? fin2_15578 : 0.6)); set(ctx_15563, NM(45), Value(t26978), SITE(17876)); t26978; });
{ double k2_15837 = 0.0;
for (; less(Value(k2_15837), N8_15811, 0); (k2_15837 = (k2_15837 + 1.0))) {
{
double t_15838 = (({ Value t26980 = add(from3_15814, Value(((k2_15837 * 360.0) / num(N8_15811)))); (num(t26980) * G.TAU22_1286); }) / 360.0); double x2_15839 = ((num(R3_15812) / 100.0) * std::cos(t_15838)); double y2_15840 = ((num(R3_15812) / 100.0) * std::sin(t_15838)); double z_15841 = (num(size3_15813) / 100.0);
(void)({ const Value t26981 = ctx_15563; invoke(t26981, NM(159), SITE(17877), nullptr, uint32_t(0)); });
(void)({ const Value t26982 = ctx_15563; ({ const Value t26983[] = {Value(x2_15839), Value(y2_15840), Value((z_15841 * 1.25)), Value(0.0), Value(G.TAU22_1286)}; invoke(t26982, NM(175), SITE(17878), t26983, uint32_t(5)); }); });
(void)({ const Value t26985 = ({ const Value t26984[] = {TX(1543)}; call(tone3_15581, undefined, t26984, uint32_t(1)); }); set(ctx_15563, NM(25), t26985, SITE(17879)); t26985; });
(void)({ const Value t26986 = ctx_15563; invoke(t26986, NM(161), SITE(17880), nullptr, uint32_t(0)); });
(void)({ const Value t26987 = ctx_15563; invoke(t26987, NM(159), SITE(17881), nullptr, uint32_t(0)); });
(void)({ const Value t26988 = ctx_15563; ({ const Value t26989[] = {Value(x2_15839), Value(y2_15840), Value((z_15841 * 0.86)), Value(0.0), Value(G.TAU22_1286)}; invoke(t26988, NM(175), SITE(17882), t26989, uint32_t(5)); }); });
(void)({ const Value t26992 = ({ double t26990 = (x2_15839 + ((num(element(up6_15810, 0.0)) * z_15841) * 0.3)); double t26991 = (y2_15840 + ((num(element(up6_15810, 1.0)) * z_15841) * 0.3)); f1670(t26990, t26991, z_15841, listed({listed({Value(0.0), TX(1544)}), listed({Value(0.55), TX(1545)}), listed({Value(1.0), TX(1546)})}), ctx_15563, tone3_15581); }); set(ctx_15563, NM(25), t26992, SITE(17883)); t26992; });
(void)({ const Value t26993 = ctx_15563; invoke(t26993, NM(161), SITE(17884), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t26994 = base10_15591; set(ctx_15563, NM(45), t26994, SITE(17885)); t26994; });
double c2_15815 = (num(element(get(S37_15808, NM(596), SITE(17886)), 0.0)) / 100.0);
(void)({ const Value t26995 = ctx_15563; invoke(t26995, NM(159), SITE(17887), nullptr, uint32_t(0)); });
(void)({ const Value t26996 = ctx_15563; ({ const Value t26997[] = {Value(0.0), Value(0.0), Value((c2_15815 * 1.12)), Value(0.0), Value(G.TAU22_1286)}; invoke(t26996, NM(175), SITE(17888), t26997, uint32_t(5)); }); });
(void)({ const Value t27000 = ({ const Value t26998[] = {({ const Value t26999[] = {m3_15792, TX(1492), Value(0.55)}; call(G.mix5_1318, undefined, t26999, uint32_t(3)); })}; call(tone3_15581, undefined, t26998, uint32_t(1)); }); set(ctx_15563, NM(25), t27000, SITE(17889)); t27000; });
(void)({ const Value t27001 = ctx_15563; invoke(t27001, NM(161), SITE(17890), nullptr, uint32_t(0)); });
(void)({ const Value t27002 = ctx_15563; invoke(t27002, NM(159), SITE(17891), nullptr, uint32_t(0)); });
(void)({ const Value t27003 = ctx_15563; ({ const Value t27004[] = {Value(0.0), Value(0.0), Value(c2_15815), Value(0.0), Value(G.TAU22_1286)}; invoke(t27003, NM(175), SITE(17892), t27004, uint32_t(5)); }); });
(void)({ const Value t27009 = ({ double t27007 = ((num(element(up6_15810, 0.0)) * c2_15815) * 0.4); double t27008 = ((num(element(up6_15810, 1.0)) * c2_15815) * 0.4); f1670(t27007, t27008, (c2_15815 * 1.5), listed({listed({Value(0.0), ({ const Value t27005[] = {element(get(S37_15808, NM(596), SITE(17893)), 1.0), TX(265), Value(0.25)}; call(G.mix5_1318, undefined, t27005, uint32_t(3)); })}), listed({Value(0.6), element(get(S37_15808, NM(596), SITE(17894)), 1.0)}), listed({Value(1.0), ({ const Value t27006[] = {element(get(S37_15808, NM(596), SITE(17895)), 1.0), TX(1492), Value(0.3)}; call(G.mix5_1318, undefined, t27006, uint32_t(3)); })})}), ctx_15563, tone3_15581); }); set(ctx_15563, NM(25), t27009, SITE(17896)); t27009; });
(void)({ const Value t27010 = ctx_15563; invoke(t27010, NM(161), SITE(17897), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t27011 = ctx_15563; invoke(t27011, NM(159), SITE(17898), nullptr, uint32_t(0)); });
(void)({ const Value t27012 = ctx_15563; ({ const Value t27013[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1286)}; invoke(t27012, NM(175), SITE(17899), t27013, uint32_t(5)); }); });
(void)({ const Value t27014 = ctx_15563; invoke(t27014, NM(161), SITE(17900), nullptr, uint32_t(0)); });
if (less(element(sp_15791, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t27015 = G.VOID_1291; set(ctx_15563, NM(25), t27015, SITE(17901)); t27015; });
(void)({ const Value t27016 = ctx_15563; ({ const Value t27017[] = {element(sp_15791, 0.0)}; invoke(t27016, NM(161), SITE(17902), t27017, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 51345
Value w1768(const Call& c) { Globals& G = *now_; (void)c;   const Value C5_17019 = c.fn->held_()[0];  Value p2_17025 = c[0]; 
(void)({ const Value t29326 = p2_17025; ({ const Value t29327[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C5_17019}; invoke(t29326, NM(126), SITE(19163), t29327, uint32_t(5)); }); });
{ double e_17026 = 0.0;
for (; (e_17026 < 5.0); (e_17026 = (e_17026 + 1.0))) {
(void)({ const Value t29329 = p2_17025; ({ const Value t29330[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_17026 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_17026 * 0.05)))})}), G.BLACK5_1502, Value(0.008)}; invoke(t29329, NM(183), SITE(19164), t29330, uint32_t(3)); }); });
} }
return undefined;
}
// wash4 52967
Value f1847(Value l_17568, Value q2_17569, Value c2_17522, Value K_17520, Value R3_17521, Value PX_17523, Value css12_17526, double shown3_17536, Value parts4_17543) { Globals& G = *now_; 
Value k_17570 = f1845(Value((num(({ Value t30424 = get(q2_17569, NM(95), SITE(19796)); add(t30424, get(q2_17569, NM(96), SITE(19797))); })) / 2.0)), parts4_17543); Value C5_17571 = f1840(({ const Value t30425 = get(k_17570, NM(291), SITE(19798)); ({ const Value t30426[] = {Value(function(w1848, "", 2, {q2_17569}, 2))}; invoke(t30425, NM(16), SITE(19799), t30426, uint32_t(1)); }); }), K_17520);
(void)({ const Value t30427 = c2_17522; invoke(t30427, NM(159), SITE(19800), nullptr, uint32_t(0)); });
for (Walk t30428(l_17568); t30428.next();) { Value e_17574 = t30428.now();
(void)({ const Value t30429[] = {K_17520, R3_17521, get(e_17574, NM(95), SITE(19801)), get(e_17574, NM(96), SITE(19802)), get(e_17574, NM(1297), SITE(19803)), get(e_17574, NM(1295), SITE(19804))}; call(G.piece_1614, undefined, t30429, uint32_t(6)); });
}
if (({ Value t30430 = get(q2_17569, NM(1294), SITE(19805)); !equal(t30430, ({ 0.0; undefined; })); })) {
{
Value x02_17575 = ({ const Value t30431[] = {get(q2_17569, NM(221), SITE(19806)), Value(30.0)}; call(PX_17523, undefined, t30431, uint32_t(2)); }); Value x12_17576 = ({ const Value t30432[] = {get(q2_17569, NM(126), SITE(19807)), Value(30.0)}; call(PX_17523, undefined, t30432, uint32_t(2)); }); Value g_17577 = ({ const Value t30433 = c2_17522; ({ const Value t30434[] = {x02_17575, Value(0.0), x12_17576, Value(0.0)}; invoke(t30433, NM(265), SITE(19808), t30434, uint32_t(4)); }); });
(void)({ const Value t30435 = g_17577; ({ const Value t30436[] = {Value(0.0), ({ const Value t30437[] = {C5_17571, Value(((0.9 * num(get(q2_17569, NM(1294), SITE(19809)))) * shown3_17536))}; call(css12_17526, undefined, t30437, uint32_t(2)); })}; invoke(t30435, NM(43), SITE(19810), t30436, uint32_t(2)); }); });
(void)({ const Value t30438 = g_17577; ({ const Value t30439[] = {Value(1.0), ({ const Value t30440[] = {C5_17571, Value(((0.9 * num(get(q2_17569, NM(1298), SITE(19811)))) * shown3_17536))}; call(css12_17526, undefined, t30440, uint32_t(2)); })}; invoke(t30438, NM(43), SITE(19812), t30439, uint32_t(2)); }); });
(void)({ const Value t30441 = g_17577; set(c2_17522, NM(25), t30441, SITE(19813)); t30441; });
}
} else {
(void)({ const Value t30443 = ({ const Value t30442[] = {C5_17571, Value(shown3_17536)}; call(css12_17526, undefined, t30442, uint32_t(2)); }); set(c2_17522, NM(25), t30443, SITE(19814)); t30443; });
}
(void)({ const Value t30444 = c2_17522; invoke(t30444, NM(161), SITE(19815), nullptr, uint32_t(0)); });
return undefined;
}
// max12 53219
double f1883(Value k_17822, Value M7_17734, Value Q2_17733) { 
double n3_17823 = 0.0;
{ double i_17824 = 0.0;
for (; less(Value(i_17824), M7_17734, 2); (void)(i_17824 = (i_17824 + 8.0))) {
(void)(n3_17823 = ({ double t30797 = n3_17823; Jmax(t30797, num(element(element(Q2_17733, i_17824), k_17822))); }));
} }
return std::ceil((n3_17823 - 0.02));
}
// share6 53869
double f1945(double s2_18275, double k_18276) { 
return (s2_18275 / (s2_18275 + k_18276));
}
// function 53898
Value w1953(const Call& c) { Globals& G = *now_; (void)c;   const Value one8_18110 = c.fn->held_()[0]; const Value own__18108 = c.fn->held_()[1]; const Value sun9_18071 = c.fn->held_()[2]; const Value sun2_18070 = c.fn->held_()[3]; const Value L3_18079 = c.fn->held_()[4]; const Value az_18047 = c.fn->held_()[5]; const Value angle_18041 = c.fn->held_()[6]; const Value el2_18043 = c.fn->held_()[7]; const double fog_18059 = num(c.fn->held_()[8]); const Value deck4_18081 = c.fn->held_()[9]; const Value rain2_18049 = c.fn->held_()[10]; const double low9_18060 = num(c.fn->held_()[11]); const double cw_18113 = num(c.fn->held_()[12]); const Value mood_18088 = c.fn->held_()[13]; const Value half5_18044 = c.fn->held_()[14]; const double D9_18040 = num(c.fn->held_()[15]);  Value x_18294 = c[0]; Value ve_18295 = c[1]; Value lay3_18296 = c[2]; 
(void)f1938(x_18294, one8_18110, 0.0, own__18108, az_18047, angle_18041, D9_18040);
Value s2_18297 = f1939(0.0, ({ const Value t31685[] = {ve_18295, Value(0.5), Value(45.0)}; call(G.clamp4_222, undefined, t31685, uint32_t(3)); }), one8_18110); Value src_18298 = (truthy(lay3_18296) ? sun9_18071 : sun2_18070); Value F6_18299 = element(get(L3_18079, NM(1206), SITE(20370)), lay3_18296);
double da_18300 = ({ double t31687 = std::fabs((num(az_18047) - num(({ const Value t31686[] = {x_18294}; call(angle_18041, undefined, t31686, uint32_t(1)); })))); Jmod(t31687, G.TAU31_1630); });
if ((da_18300 > M_PI)) {
(void)(da_18300 = ({ double t31688 = G.TAU31_1630; (t31688 - da_18300); }));
}
double c2_18301 = (0.5 + (0.5 * std::cos(da_18300))); double k_18302 = (num(F6_18299) * (0.24 + ((0.76 * c2_18301) * c2_18301))); Value day_2_18303 = ({ const Value t31689[] = {el2_18043, Value(1.0), Value(12.0)}; call(G.ease_225, undefined, t31689, uint32_t(3)); }); Value a1_18304 = ({ const Value t31690[] = {element(src_18298, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp4_222, undefined, t31690, uint32_t(3)); }); Value b1_18305 = ({ const Value t31691[] = {element(src_18298, 2.0), Value(0.0), Value(0.11)}; call(G.clamp4_222, undefined, t31691, uint32_t(3)); }); double fl_18306 = (1.0 - fog_18059);
double dusk4_18307 = (1.0 - num(day_2_18303)); Value under12_18308 = listed({Value(({ Value t31696 = ({ Value t31695 = element(s2_18297, 0.0); add(t31695, Value(((({ double t31694 = ({ double t31692 = (0.045 * num(day_2_18303)); (t31692 * (1.0 - (0.9 * num(deck4_18081)))); }); (t31694 - (((0.055 * dusk4_18307) * (1.0 - k_18302)) * num(({ const Value t31693[] = {el2_18043, Value((-7.0)), Value((-2.0))}; call(G.ease_225, undefined, t31693, uint32_t(3)); })))); }) + (0.075 * k_18302)) * fl_18306))); }); (num(t31696) - (0.05 * num(rain2_18049))); })), ({ const Value t31697[] = {Value((num(element(s2_18297, 1.0)) * 0.5)), Value((num(a1_18304) * 0.6)), Value(((0.72 * k_18302) * fl_18306))}; call(G.mix3_223, undefined, t31697, uint32_t(3)); }), ({ const Value t31698[] = {Value(((num(element(s2_18297, 2.0)) * 0.5) - 0.004)), Value((num(b1_18305) * 0.56)), Value(((0.7 * k_18302) * fl_18306))}; call(G.mix3_223, undefined, t31698, uint32_t(3)); })}); Value rim4_18309 = listed({({ Value t31701 = element(s2_18297, 0.0); add(t31701, Value((({ double t31700 = (({ double t31699 = (0.115 * num(day_2_18303)); (t31699 * (1.0 - (0.55 * num(deck4_18081)))); }) + (0.135 * k_18302)); (t31700 + (0.02 * num(get(L3_18079, NM(325), SITE(20371))))); }) * fl_18306))); }), ({ const Value t31702[] = {Value((num(element(s2_18297, 1.0)) * 0.4)), Value((num(a1_18304) * 0.7)), Value((((0.82 * k_18302) * fl_18306) + (((0.25 * num(day_2_18303)) * low9_18060) * fl_18306)))}; call(G.mix3_223, undefined, t31702, uint32_t(3)); }), ({ const Value t31703[] = {Value((num(element(s2_18297, 2.0)) * 0.35)), Value((num(b1_18305) * 0.76)), Value((((0.82 * k_18302) * fl_18306) + (((0.25 * num(day_2_18303)) * low9_18060) * fl_18306)))}; call(G.mix3_223, undefined, t31703, uint32_t(3)); })});
if ((cw_18113 < 0.01)) {
return listed({({ Arr* t31704 = array(1); spread(t31704, under12_18308); const Value t31704r = call(G.rgb5_1640, undefined, t31704->a, uint32_t(t31704->n)); keep(t31704); t31704r; }), ({ Arr* t31705 = array(1); spread(t31705, rim4_18309); const Value t31705r = call(G.rgb5_1640, undefined, t31705->a, uint32_t(t31705->n)); keep(t31705); t31705r; })});
}
double hu_18310 = (({ Value t31710 = ({ Value t31708 = ({ const Value t31706[] = {Value(4.0), Value((truthy(lay3_18296) ? 54.0 : 62.0)), ({ const Value t31707[] = {el2_18043, Value((truthy(lay3_18296) ? (-5.0) : (-3.0))), Value((truthy(lay3_18296) ? 3.0 : 4.0))}; call(G.ease_225, undefined, t31707, uint32_t(3)); })}; call(G.mix3_223, undefined, t31706, uint32_t(3)); }); add(t31708, Value((8.0 * num(mood_18088)))); }); (num(t31710) - (12.0 * num(({ const Value t31709[] = {Value((-num(half5_18044))), Value((-0.4)), Value(0.4)}; call(G.ease_225, undefined, t31709, uint32_t(3)); })))); }) * D9_18040); double C5_18311 = ((0.05 + (0.088 * k_18302)) * (truthy(lay3_18296) ? 0.82 : 1.0)); double g_18312 = (cw_18113 * num(({ const Value t31711[] = {Value(k_18302), Value(0.0), Value(0.6)}; call(G.ease_225, undefined, t31711, uint32_t(3)); }))); double l0_18313 = ((Jmax(num(element(s2_18297, 0.0)), 0.3) - 0.13) + (0.05 * k_18302)); Value l1_18314 = ({ const Value t31712[] = {element(s2_18297, 0.0), Value(Jmin(0.82, ({ Value t31714 = add(element(s2_18297, 0.0), Value(0.2)); Jmax(num(t31714), (0.6 + (0.1 * num(({ const Value t31713[] = {el2_18043, Value((-3.0)), Value(3.0)}; call(G.ease_225, undefined, t31713, uint32_t(3)); }))))); }))), Value(k_18302)}; call(G.mix3_223, undefined, t31712, uint32_t(3)); });
return listed({({ const Value t31715[] = {({ const Value t31716[] = {element(under12_18308, 0.0), Value(l0_18313), Value(g_18312)}; call(G.mix3_223, undefined, t31716, uint32_t(3)); }), ({ const Value t31717[] = {element(under12_18308, 1.0), Value(((num(element(s2_18297, 1.0)) * 0.5) + 0.012)), Value(g_18312)}; call(G.mix3_223, undefined, t31717, uint32_t(3)); }), ({ const Value t31718[] = {element(under12_18308, 2.0), Value(((num(element(s2_18297, 2.0)) * 0.35) - 0.022)), Value(g_18312)}; call(G.mix3_223, undefined, t31718, uint32_t(3)); })}; call(G.rgb5_1640, undefined, t31715, uint32_t(3)); }), ({ const Value t31719[] = {({ const Value t31720[] = {element(rim4_18309, 0.0), l1_18314, Value(g_18312)}; call(G.mix3_223, undefined, t31720, uint32_t(3)); }), ({ const Value t31721[] = {element(rim4_18309, 1.0), Value((C5_18311 * std::cos(hu_18310))), Value(g_18312)}; call(G.mix3_223, undefined, t31721, uint32_t(3)); }), ({ const Value t31722[] = {element(rim4_18309, 2.0), Value((C5_18311 * std::sin(hu_18310))), Value(g_18312)}; call(G.mix3_223, undefined, t31722, uint32_t(3)); })}; call(G.rgb5_1640, undefined, t31719, uint32_t(3)); })});
}
// at14 55397
Value f1986(double i_18945, double N8_18943, Value band5_18942) { Globals& G = *now_; 
double u_18946 = ((i_18945 / N8_18943) * 5.0); double k2_18947 = Jmin(4.0, double(i32(u_18946) | i32(0.0))); Value p_18948 = element(band5_18942, k2_18947); Value n3_18949 = element(band5_18942, (k2_18947 + 1.0));
return listed({({ Value t33692 = element(p_18948, 0.0); add(t33692, Value((({ Value t33691 = element(n3_18949, 0.0); (num(t33691) - num(element(p_18948, 0.0))); }) * (u_18946 - k2_18947)))); }), ({ const Value t33693[] = {({ const Value t33694[] = {element(p_18948, 1.0)}; call(G.hex3_1627, undefined, t33694, uint32_t(1)); }), ({ const Value t33695[] = {element(n3_18949, 1.0)}; call(G.hex3_1627, undefined, t33695, uint32_t(1)); }), Value((u_18946 - k2_18947))}; call(G.mixc2_1629, undefined, t33693, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_18945 + 0.5)) / (N8_18943 + 1.0))), 0.6))});
}
// H6 55904
Value f1997(double q2_19057, Box* PY_18610, Box* land_18591, Value z_19042, Value z2_19044, double u_19050, Box* yh_18606, Box* H0_18603, Box* f3_18594, Box* dz_18586) { Globals& G = *now_; 
return ({ const Value t33945[] = {Value(f2217(({ const Value t33946 = land_18591->v; ({ const Value t33947[] = {Value(q2_19057), z_19042}; invoke(t33946, NM(53), SITE(21944), t33947, uint32_t(2)); }); }), z_19042, yh_18606, H0_18603, f3_18594, dz_18586)), Value(f2217(({ const Value t33948 = land_18591->v; ({ const Value t33949[] = {Value(q2_19057), z2_19044}; invoke(t33948, NM(53), SITE(21945), t33949, uint32_t(2)); }); }), z2_19044, yh_18606, H0_18603, f3_18594, dz_18586)), Value(u_19050)}; call(G.mix3_223, undefined, t33945, uint32_t(3)); });
}
// function 56772
Value w2074(const Call& c) { (void)c;   const Value lit6_19578 = c.fn->held_()[0]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_19569 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_19568 = num(c.fn->held_()[3]); Box* y_19570 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_19571 = c.fn->held_()[6]; Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_19572 = num(c.fn->held_()[8]); const Value i_19567 = c.fn->held_()[9];  const Value t35836 = listOf(c[0]); Value a2_19617 = element(t35836, 0.0); Value b_19618 = element(t35836, 1.0); Value j_19619 = c[1]; 
(void)({ Value t35838 = c2_18573->v; ({ const Value t35837 = f2069(Value(0.9), j_19619, L3_18630, r_19571, win3_18652, haze2_19572, i_19567); set(t35838, NM(25), t35837, SITE(23010)); t35837; }); });
(void)({ const Value t35839 = c2_18573->v; ({ const Value t35840[] = {({ Value t35841 = X_19569->v; add(t35841, Value(((num(a2_19617) * 1.2) * m3_19568))); }), Value(({ Value t35842 = y_19570->v; (num(t35842) - ((num(b_19618) * 1.2) * m3_19568)); })), Value(1.3), Value(1.6)}; invoke(t35839, NM(44), SITE(23011), t35840, uint32_t(4)); }); });
return undefined;
}
// fits3 57168
bool f2080(double X_19733, Value z_19734, Value what_19735, bool far7_19736, Value RR_19737, Value world_18575, Box* land_18591, Value rill_18653, Box* seaNow_18697) { 
return (!truthy(({ const Value t35897 = ({ const bool t35889 = less(z_19734, Value(45.0), 1); !t35889 ? Value(t35889) : (truthy(({ Value t35886; t35886 = ({ const Value t35887 = get(get(world_18575, NM(78), SITE(23025)), NM(1429), SITE(23026)); if (t35887.none()) goto L35885; ({ const Value t35888[] = {what_19735}; invoke(t35887, NM(57), SITE(23027), t35888, uint32_t(1)); }); }); L35885: t35886; })) ? Value(({ Value t35862 = ({ const Value t35859 = land_18591->v; ({ const Value t35860[] = {Value(X_19733), z_19734}; invoke(t35859, NM(53), SITE(23015), t35860, uint32_t(2)); }); }); less(t35862, Value((num(({ const Value t35861 = rill_18653; truthy(t35861) ? t35861 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t35882; t35882 = ({ const Value t35883 = get(get(world_18575, NM(78), SITE(23022)), NM(1428), SITE(23023)); if (t35883.none()) goto L35881; ({ const Value t35884[] = {what_19735}; invoke(t35883, NM(57), SITE(23024), t35884, uint32_t(1)); }); }); L35881: t35882; })) ? Value(({ Value t35866 = ({ const Value t35863 = land_18591->v; ({ const Value t35864[] = {Value(X_19733), z_19734}; invoke(t35863, NM(53), SITE(23016), t35864, uint32_t(2)); }); }); less(t35866, add(({ const Value t35865 = rill_18653; truthy(t35865) ? t35865 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t35880 = ({ const Value t35877 = ({ const Value t35874 = ({ const Value t35869 = seaNow_18697->v; !truthy(t35869) ? t35869 : Value(less(({ const Value t35867 = land_18591->v; ({ const Value t35868[] = {Value(X_19733), z_19734}; invoke(t35867, NM(53), SITE(23017), t35868, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t35874) ? t35874 : ({ const Value t35873 = rill_18653; !truthy(t35873) ? t35873 : Value(({ Value t35872 = ({ const Value t35870 = land_18591->v; ({ const Value t35871[] = {Value(X_19733), z_19734}; invoke(t35870, NM(53), SITE(23018), t35871, uint32_t(2)); }); }); less(t35872, add(rill_18653, Value(1.0)), 0); })); }); }); truthy(t35877) ? t35877 : Value(less(({ const Value t35875 = land_18591->v; ({ const Value t35876[] = {Value(X_19733), z_19734}; invoke(t35875, NM(306), SITE(23019), t35876, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t35880) ? t35880 : ({ const Value t35878 = get(land_18591->v, NM(334), SITE(23020)); ({ const Value t35879[] = {Value(X_19733), z_19734}; invoke(t35878, NM(488), SITE(23021), t35879, uint32_t(2)); }); }); }))); }); truthy(t35897) ? t35897 : ({ const Value t35896 = get(RR_19737, NM(63), SITE(23028)); !truthy(t35896) ? t35896 : Value((truthy(({ const Value t35894 = what_19735; ({ const Value t35895[] = {TX(201)}; invoke(t35894, NM(354), SITE(23031), t35895, uint32_t(1)); }); })) ? less(({ const Value t35890 = land_18591->v; ({ const Value t35891[] = {Value(X_19733)}; invoke(t35890, NM(63), SITE(23029), t35891, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_19735, TX(1790)) && less(({ const Value t35892 = land_18591->v; ({ const Value t35893[] = {Value(X_19733)}; invoke(t35892, NM(63), SITE(23030), t35893, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_19734, Value(52.0), 1) && far7_19736) && !truthy(({ Value t35899; t35899 = ({ const Value t35900 = get(get(world_18575, NM(78), SITE(23032)), NM(1429), SITE(23033)); if (t35900.none()) goto L35898; ({ const Value t35901[] = {what_19735}; invoke(t35900, NM(57), SITE(23034), t35901, uint32_t(1)); }); }); L35898: t35899; }))) && f2079(X_19733, z_19734, world_18575, land_18591)));
}
// put6 57251
Value f2092(Value n3_19795, Value x2_19796, Value y2_19797, Value col_19798, Value o_19799, Box* c2_18573, double m3_19776, Value ink_19779, Value fill_19780, Box* tone3_18672, Value z_19773, Box* L3_18630, Box* ground5_18665, Box* airy2_18670, Value st4_18576, Box* here3_18601) { if (missing(o_19799)) o_19799 = Value(object()); 
return ({ Value t36235 = c2_18573->v; f507(t36235, n3_19795, x2_19796, y2_19797, Value(m3_19776), ({ Obj* t36234 = object(4); t36234->put(NM(48), ink_19779); t36234->put(NM(161), f2090(col_19798, undefined, tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601)); t36234->put(NM(4), Value(1.0)); copyInto(t36234, o_19799); Value{t36234}; })); });
}
Value w2092(const Call& c) { (void)c; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_19776 = num(c.fn->held_()[1]); const Value ink_19779 = c.fn->held_()[2]; const Value fill_19780 = c.fn->held_()[3]; Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_19773 = c.fn->held_()[5]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st4_18576 = c.fn->held_()[9]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2092(c[0], c[1], c[2], c[3], c[4], c2_18573, m3_19776, ink_19779, fill_19780, tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601)); }
// blinkOn 57469
bool f2107(Value p_19943, Box* time_18588) { 
return ({ double t36461 = Jmod(num(time_18588->v), num(p_19943)); (t36461 < (num(p_19943) / 2.0)); });
}
Value w2107(const Call& c) { (void)c; Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2107(c[0], time_18588)); }
// function 58512
Value w2187(const Call& c) { (void)c;     Value v2_20448 = c[0]; 
return Value(double(i32(num(v2_20448)) | i32(0.0)));
}
// toSun 55012
Value f2219(Value x_20719, Box* sunX_18615, Box* w_18578) { Globals& G = *now_; 
return ({ const Value t38514[] = {Value(({ double t38515 = (num(sunX_18615->v) - num(x_20719)); (t38515 / (num(w_18578->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t38514, uint32_t(3)); });
}
// get 55049
Value w2244(const Call& c) { (void)c;   Box* moves_20756 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_20756->v = Value(true));
return time_18588->v;
}
// tracks 57772
Value w2313(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__18714 = c.fn->held_()[0]; const double M7_18709 = num(c.fn->held_()[1]);   
Value q2_21118 = element(Q__18714, double(i32(M7_18709) >> (u32(1.0) & 31))); Value out11_21119 = Value(array());
{ double k2_21120 = 0.0;
for (; ({ double t38931 = k2_21120; less(Value(t38931), ({ const Value t38930[] = {q2_21118}; call(G.tracksOf_259, undefined, t38930, uint32_t(1)); }), 0); }); (k2_21120 = (k2_21120 + 1.0))) {
{
Value l_21121 = Value(array());
{ double i_21122 = 0.0;
for (; (i_21122 <= M7_18709); (i_21122 = (i_21122 + 1.0))) {
(void)({ const Value t38933 = l_21121; ({ const Value t38934[] = {({ const Value t38935[] = {element(Q__18714, i_21122), Value(k2_21120)}; call(G.trackZ_258, undefined, t38935, uint32_t(2)); })}; invoke(t38933, NM(2), SITE(24819), t38934, uint32_t(1)); }); });
} }
(void)({ const Value t38936 = out11_21119; ({ const Value t38937[] = {l_21121}; invoke(t38936, NM(2), SITE(24820), t38937, uint32_t(1)); }); });
}
} }
return out11_21119;
}
// function 58566
Value w2324(const Call& c) { (void)c;   Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_18575 = c.fn->held_()[2]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value s3_21145 = c[0]; Value z_21146 = c[1]; 
return listed({f2216(s3_21145, z_21146, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t38971 = world_18575; ({ const Value t38972[] = {s3_21145}; invoke(t38971, NM(40), SITE(24834), t38972, uint32_t(1)); }); }), z_21146, yh_18606, H0_18603, f3_18594, dz_18586))});
}
// function 62415
Value w2409(const Call& c) { (void)c;     Value q2_21648 = c[0]; 
return ({ const Value t40036 = get(q2_21648, NM(1515), SITE(25655)); truthy(t40036) ? t40036 : Value(0.0); });
}
// function 64576
Value w2522(const Call& c) { (void)c;   const double w_22446 = num(c.fn->held_()[0]); const double h4_22445 = num(c.fn->held_()[1]); const Value K3_22449 = c.fn->held_()[2];  Value e_22451 = c[0]; 
return listed({Value((((10.0 - (w_22446 / 2.0)) + 0.5) + (num(e_22451) * 1.07))), Value((h4_22445 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K3_22449, NM(123), SITE(26651))) * 2.0) - num(e_22451))))))});
}
// function 69267
Value w2577(const Call& c) { (void)c;   const double W8_22833 = num(c.fn->held_()[0]); const double H6_22835 = num(c.fn->held_()[1]); const Value r_22831 = c.fn->held_()[2]; Box* g_22830 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_22808 = c.fn->held_()[4]; const Value sd_22811 = c.fn->held_()[5];  Value K2_22841 = c[0]; Value P14_22842 = c[1]; 
return ({ Value t42602 = ({ Value t42601 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t42601, double(i32((num(f2575(Value(4.0), sd_22811, zr_22808, g_22830)) * 5.0)) | i32(0.0))); }); f2493(K2_22841, P14_22842, Value(W8_22833), Value(H6_22835), t42602, double(i32(num(add(Value((num(g_22830->v) * 7.0)), zr_22808))) & i32(1023.0)), undefined); });
}
// function 71845
Value w2654(const Call& c) { (void)c;     Value R3_23361 = c[0]; 
return ({ const Value t43790 = get(R3_23361, NM(420), SITE(27915)); truthy(t43790) ? t43790 : Value(0.0); });
}
// function 75670
Value w2800(const Call& c) { (void)c;   const Value css12_24601 = c.fn->held_()[0]; const Value mixc16_24602 = c.fn->held_()[1]; const Value tone3_24603 = c.fn->held_()[2]; const Value z_24592 = c.fn->held_()[3]; const Value L3_24600 = c.fn->held_()[4];  Value q2_24609 = c[0]; 
return ({ const Value t46292[] = {({ const Value t46293[] = {({ const Value t46294[] = {z_24592, ({ const Value t46295 = L3_24600; ({ const Value t46296[] = {q2_24609}; invoke(t46295, NM(267), SITE(29450), t46296, uint32_t(1)); }); })}; call(tone3_24603, undefined, t46294, uint32_t(2)); }), get(L3_24600, NM(78), SITE(29451)), Value((0.1 + (0.42 * (1.0 - num(get(L3_24600, NM(263), SITE(29452)))))))}; call(mixc16_24602, undefined, t46293, uint32_t(3)); })}; call(css12_24601, undefined, t46292, uint32_t(1)); });
}
// cityblock 77567
Value f2864(Value K_25200, Value P14_25201, Value r_25202, Value mat5_25203, Value i_25204, Value W8_25205, Value X_25206) { Globals& G = *now_; 
const Value t47542 = K_25200; needObject(t47542); Value L3_25207 = get(t47542, NM(171), SITE(30073)); Value c2_25208 = get(t47542, NM(128), SITE(30074)); Value town2_25209 = ({ const Value t47543 = get(K_25200, NM(197), SITE(30075)); ({ const Value t47544[] = {Value(function(w2865, "", 1, {X_25206}, 2))}; invoke(t47543, NM(355), SITE(30076), t47544, uint32_t(1)); }); }); Value named_25210 = (truthy(town2_25209) ? ({ const Value t47546 = ({ const Value t47545[] = {get(K_25200, NM(119), SITE(30077)), town2_25209, W8_25205, Value(5.0), Value(6.0)}; call(G.once_368, undefined, t47545, uint32_t(5)); }); ({ const Value t47547[] = {i_25204}; invoke(t47546, NM(357), SITE(30078), t47547, uint32_t(1)); }); }) : Value((-1.0))); Value u_25211 = (equal(named_25210, Value(4.0)) ? Value(0.6) : (less(named_25210, Value(0.0), 3) ? Value(0.1) : ({ const Value t47548[] = {Value(function(w2866, "", 1, {K_25200}, 2)), i_25204}; call(G.lot_2372, undefined, t47548, uint32_t(2)); }))); double w_25212 = (num(W8_25205) - 2.4);

if (less(u_25211, Value(0.28), 0)) {
{
double fl_25237 = (9.0 + double(i32((num(({ const Value t47549[] = {Value(2.0)}; call(r_25202, undefined, t47549, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_25238 = (3.4 + (fl_25237 * 3.3)); Value wall4_25239 = ({ const Value t47550[] = {({ Value t47552 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t47552, double(i32((num(({ const Value t47551[] = {Value(3.0)}; call(r_25202, undefined, t47551, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25203, undefined, t47550, uint32_t(1)); });
(void)({ const Value t47553 = P14_25201; ({ const Value t47554[] = {Value(0.0), Value(0.0), Value(w_25212), Value(h4_25238), wall4_25239}; invoke(t47553, NM(82), SITE(30079), t47554, uint32_t(5)); }); });
(void)f2868(0.0, w_25212, 4.0, i_25204, P14_25201, K_25200, L3_25207, mat5_25203);
(void)f2867(0.4, 3.6, (w_25212 - 0.8), (h4_25238 - 4.0), 7.0, fl_25237, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_25204, c2_25208, P14_25201, K_25200, L3_25207);
if (less(named_25210, Value(0.0), 3)) {
{
(void)({ const Value t47555 = P14_25201; ({ const Value t47556[] = {Value((w_25212 * 0.3)), Value(h4_25238), Value((w_25212 * 0.4)), Value(2.6), wall4_25239}; invoke(t47555, NM(82), SITE(30080), t47556, uint32_t(5)); }); });
(void)({ const Value t47557 = P14_25201; ({ const Value t47558[] = {Value((w_25212 * 0.1)), Value((h4_25238 + 2.6)), Value((w_25212 * 0.8)), Value(2.4), ({ const Value t47559[] = {({ Value t47561 = G.STRONG_2152; element(t47561, double(i32((num(({ const Value t47560[] = {Value(5.0)}; call(r_25202, undefined, t47560, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_25203, undefined, t47559, uint32_t(1)); })}; invoke(t47557, NM(82), SITE(30081), t47558, uint32_t(5)); }); });
(void)({ const Value t47562 = P14_25201; ({ const Value t47563[] = {element(listed({TX(2026), TX(2027), TX(2028), TX(2029)}), named_25210), Value((w_25212 / 2.0)), Value((h4_25238 + 3.1)), Value(1.5), ({ const Value t47564 = K_25200; ({ const Value t47565[] = {G.WHITE14_2345, Value(0.95)}; invoke(t47564, NM(233), SITE(30082), t47565, uint32_t(2)); }); })}; invoke(t47562, NM(37), SITE(30083), t47563, uint32_t(5)); }); });
if (less(get(L3_25207, NM(203), SITE(30084)), Value(0.01), 1)) {
(void)({ const Value t47566[] = {K_25200, ({ const Value t47567 = P14_25201; ({ const Value t47568[] = {Value((w_25212 / 2.0))}; invoke(t47567, NM(83), SITE(30085), t47568, uint32_t(1)); }); }), ({ const Value t47569 = P14_25201; ({ const Value t47570[] = {Value((h4_25238 + 3.8))}; invoke(t47569, NM(241), SITE(30086), t47570, uint32_t(1)); }); }), Value((9.0 * num(get(P14_25201, NM(235), SITE(30087))))), G.WARM14_2346, Value((0.3 * num(get(L3_25207, NM(203), SITE(30088)))))}; call(G.glow2_2242, undefined, t47566, uint32_t(6)); });
}
}
} else {
(void)({ const Value t47571 = P14_25201; ({ const Value t47572[] = {listed({listed({listed({Value((w_25212 / 2.0)), Value(h4_25238)}), listed({Value((w_25212 / 2.0)), Value((h4_25238 + 9.0))})})}), ({ const Value t47573[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_25203, undefined, t47573, uint32_t(1)); }), Value(1.2)}; invoke(t47571, NM(246), SITE(30089), t47572, uint32_t(3)); }); });
}
}
} else {
if (less(u_25211, Value(0.46), 0)) {
{
double h4_25240 = (46.0 + (40.0 * num(({ const Value t47574[] = {Value(2.0)}; call(r_25202, undefined, t47574, uint32_t(1)); })))); Value glass3_25241 = ({ const Value t47575[] = {({ Value t47577 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t47577, double(i32((num(({ const Value t47576[] = {Value(3.0)}; call(r_25202, undefined, t47576, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25203, undefined, t47575, uint32_t(1)); });
(void)({ const Value t47578 = P14_25201; ({ const Value t47579[] = {Value((-0.6)), Value(0.0), Value((w_25212 + 1.2)), Value(5.0), ({ const Value t47580[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_25203, undefined, t47580, uint32_t(1)); })}; invoke(t47578, NM(82), SITE(30090), t47579, uint32_t(5)); }); });
(void)f2868((-0.4), (w_25212 + 0.8), 3.0, i_25204, P14_25201, K_25200, L3_25207, mat5_25203);
(void)({ const Value t47581 = P14_25201; ({ const Value t47582[] = {(less(({ const Value t47583[] = {Value(4.0)}; call(r_25202, undefined, t47583, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_25240)}), listed({Value((w_25212 * 0.55)), Value((h4_25240 + 5.0))}), listed({Value((w_25212 - 1.0)), Value(h4_25240)}), listed({Value((w_25212 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_25240)}), listed({Value((w_25212 - 1.0)), Value((h4_25240 + 7.0))}), listed({Value((w_25212 - 1.0)), Value(5.0)})})), glass3_25241}; invoke(t47581, NM(245), SITE(30091), t47582, uint32_t(2)); }); });
(void)f2867(1.4, 5.4, (w_25212 - 2.8), (h4_25240 - 7.0), 6.0, double(i32((h4_25240 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_25204, c2_25208, P14_25201, K_25200, L3_25207);
(void)({ const Value t47584 = P14_25201; ({ const Value t47585[] = {({ const Value t47586 = global(NM(154), SITE(30092)); ({ const Value t47587[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2869, "", 2, {Value(w_25212), Value(h4_25240)}, 2))}; invoke(t47586, NM(100), SITE(30093), t47587, uint32_t(2)); }); }), ({ const Value t47588 = K_25200; ({ const Value t47589[] = {get(K_25200, NM(48), SITE(30094)), Value(0.22)}; invoke(t47588, NM(233), SITE(30095), t47589, uint32_t(2)); }); }), Value(0.7)}; invoke(t47584, NM(246), SITE(30096), t47585, uint32_t(3)); }); });
}
} else {
if (less(u_25211, Value(0.66), 0)) {
{
Value wall4_25244 = ({ const Value t47590[] = {({ Value t47592 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t47592, double(i32((num(({ const Value t47591[] = {Value(2.0)}; call(r_25202, undefined, t47591, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25203, undefined, t47590, uint32_t(1)); }); Value rim4_25245 = ({ const Value t47593[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_25203, undefined, t47593, uint32_t(1)); }); double h4_25246 = 13.4;
(void)({ const Value t47594 = P14_25201; ({ const Value t47595[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_25246)}), listed({Value((w_25212 - 3.0)), Value(h4_25246)}), listed({Value(w_25212), Value(h4_25246), Value(w_25212), Value((h4_25246 - 3.0))}), listed({Value(w_25212), Value(0.0)})}), wall4_25244}; invoke(t47594, NM(481), SITE(30097), t47595, uint32_t(2)); }); });
(void)f2868(0.0, w_25212, 4.0, i_25204, P14_25201, K_25200, L3_25207, mat5_25203);
{ double f3_25247 = 1.0;
for (; (f3_25247 < 4.0); (f3_25247 = (f3_25247 + 1.0))) {
{
(void)({ const Value t47597 = P14_25201; ({ const Value t47598[] = {Value((-0.3)), Value(((f3_25247 * 3.3) + 0.2)), Value((w_25212 + 0.5)), Value(0.4), rim4_25245, Value(false)}; invoke(t47597, NM(82), SITE(30098), t47598, uint32_t(6)); }); });
(void)({ double t47599 = ((f3_25247 * 3.3) + 0.8); Value t47600 = listed({Value(70.0), Value(80.0), Value(88.0)}); f2867(0.6, t47599, (w_25212 - 1.4), 2.5, 7.0, 1.0, t47600, (20.0 + f3_25247), i_25204, c2_25208, P14_25201, K_25200, L3_25207); });
}
} }
(void)({ const Value t47601 = P14_25201; ({ const Value t47602[] = {Value((w_25212 * 0.36)), Value(h4_25246), Value((w_25212 * 0.22)), Value(3.4), wall4_25244}; invoke(t47601, NM(82), SITE(30099), t47602, uint32_t(5)); }); });
(void)({ const Value t47603 = P14_25201; ({ const Value t47604[] = {listed({listed({listed({Value((w_25212 * 0.47)), Value((h4_25246 + 3.4))}), listed({Value((w_25212 * 0.47)), Value((h4_25246 + 7.0))})})}), ({ const Value t47605[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_25203, undefined, t47605, uint32_t(1)); }), Value(1.2)}; invoke(t47603, NM(246), SITE(30100), t47604, uint32_t(3)); }); });
if (equal(named_25210, Value(4.0))) {
(void)({ const Value t47606 = P14_25201; ({ const Value t47607[] = {TX(2030), Value((w_25212 * 0.47)), Value((h4_25246 + 1.0)), Value(1.0), ({ const Value t47608 = K_25200; ({ const Value t47609[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t47608, NM(233), SITE(30101), t47609, uint32_t(2)); }); })}; invoke(t47606, NM(37), SITE(30102), t47607, uint32_t(5)); }); });
}
}
} else {
if (less(u_25211, Value(0.82), 0)) {
{
{ double e_25248 = 0.0;
for (; (e_25248 < 3.0); (e_25248 = (e_25248 + 1.0))) {
{
double a2_25249 = (e_25248 * 7.2); Value q2_25250 = ({ Value t47612 = G.STRONG_2152; element(t47612, double(i32((num(({ const Value t47611[] = {Value((10.0 + e_25248))}; call(r_25202, undefined, t47611, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t47613 = P14_25201; ({ const Value t47614[] = {Value(a2_25249), Value(0.1), Value(6.2), Value(2.6), ({ const Value t47615[] = {q2_25250}; call(mat5_25203, undefined, t47615, uint32_t(1)); })}; invoke(t47613, NM(82), SITE(30103), t47614, uint32_t(5)); }); });
if (less(get(P14_25201, NM(235), SITE(30104)), Value(4.0), 1)) {
(void)({ const Value t47616 = P14_25201; ({ const Value t47617[] = {({ const Value t47618 = global(NM(154), SITE(30105)); ({ const Value t47619[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w2870, "", 2, {Value(a2_25249)}, 2))}; invoke(t47618, NM(100), SITE(30106), t47619, uint32_t(2)); }); }), ({ const Value t47620[] = {K_25200, Value(0.13)}; call(G.shade6_2352, undefined, t47620, uint32_t(2)); }), Value(0.6)}; invoke(t47616, NM(246), SITE(30107), t47617, uint32_t(3)); }); });
}
(void)({ const Value t47621 = P14_25201; ({ const Value t47622[] = {Value((a2_25249 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t47623 = K_25200; ({ const Value t47624[] = {({ const Value t47625 = K_25200; ({ const Value t47626[] = {({ const Value t47627 = L3_25207; ({ const Value t47628[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t47627, NM(267), SITE(30108), t47628, uint32_t(1)); }); }), G.WARM14_2346, Value((0.75 * num(get(L3_25207, NM(203), SITE(30109)))))}; invoke(t47625, NM(234), SITE(30110), t47626, uint32_t(3)); }); })}; invoke(t47623, NM(233), SITE(30111), t47624, uint32_t(1)); }); })}; invoke(t47621, NM(82), SITE(30112), t47622, uint32_t(5)); }); });
(void)({ const Value t47629 = P14_25201; ({ const Value t47630[] = {listed({listed({Value((a2_25249 + 0.3)), Value(2.2)}), listed({Value(a2_25249), Value(2.9)}), listed({Value((a2_25249 + 3.9)), Value(2.9)}), listed({Value((a2_25249 + 3.7)), Value(2.2)})}), ({ const Value t47631[] = {({ Value t47633 = G.STRONG_2152; element(t47633, double(i32((num(({ const Value t47632[] = {Value((20.0 + e_25248))}; call(r_25202, undefined, t47632, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_25203, undefined, t47631, uint32_t(1)); })}; invoke(t47629, NM(245), SITE(30113), t47630, uint32_t(2)); }); });
(void)({ const Value t47634 = P14_25201; ({ const Value t47635[] = {Value((a2_25249 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t47636[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_25203, undefined, t47636, uint32_t(1)); })}; invoke(t47634, NM(82), SITE(30114), t47635, uint32_t(5)); }); });
(void)({ const Value t47637 = P14_25201; ({ const Value t47638[] = {({ Value t47639 = listed({TX(2031), TX(2032), TX(2033), TX(2034), TX(2035), TX(2036)}); element(t47639, Jmod(double(i32(num(add(i_25204, Value(e_25248)))) & i32(255.0)), 6.0)); }), Value((a2_25249 + 3.1)), Value(2.82), Value(0.5), ({ const Value t47640 = K_25200; ({ const Value t47641[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t47640, NM(233), SITE(30115), t47641, uint32_t(2)); }); })}; invoke(t47637, NM(37), SITE(30116), t47638, uint32_t(5)); }); });
if ((less(({ const Value t47642[] = {Value((30.0 + e_25248))}; call(r_25202, undefined, t47642, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t47643[] = {K_25200, add(i_25204, Value(e_25248))}; call(G.day10_2144, undefined, t47643, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t47644 = K_25200; ({ const Value t47645[] = {add(add(X_25206, Value(a2_25249)), Value(1.8)), Value(60.0), ({ Obj* t47646 = object(2); copyInto(t47646, ({ const Value t47647 = K_25200; ({ const Value t47648[] = {add(i_25204, Value(e_25248))}; invoke(t47647, NM(353), SITE(30117), t47648, uint32_t(1)); }); })); t47646->put(NM(114), Value((truthy(double(i32(e_25248) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t47646}; })}; invoke(t47644, NM(125), SITE(30118), t47645, uint32_t(3)); }); });
}
}
} }
(void)({ Value t47651 = add(add(X_25206, Value(w_25212)), Value(0.6)); Value t47652 = ({ 0.0; undefined; }); f2608(K_25200, TX(1978), t47651, Value(61.0), Value(8.0), i_25204, mat5_25203, t47652, ({ const Value t47649 = P14_25201; ({ const Value t47650[] = {Value(0.0)}; invoke(t47649, NM(241), SITE(30119), t47650, uint32_t(1)); }); })); });
}
} else {
if (less(u_25211, Value(0.93), 0)) {
{
double fl_25253 = (5.0 + double(i32((num(({ const Value t47653[] = {Value(2.0)}; call(r_25202, undefined, t47653, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall4_25254 = ({ const Value t47654[] = {({ Value t47656 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t47656, double(i32((num(({ const Value t47655[] = {Value(3.0)}; call(r_25202, undefined, t47655, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25203, undefined, t47654, uint32_t(1)); });
(void)({ const Value t47657 = P14_25201; ({ const Value t47658[] = {Value(0.0), Value(0.0), Value(w_25212), Value(((fl_25253 * 3.0) + 0.4)), wall4_25254}; invoke(t47657, NM(82), SITE(30120), t47658, uint32_t(5)); }); });
(void)f2867(0.5, 0.4, (w_25212 - 1.0), (fl_25253 * 3.0), 6.0, fl_25253, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_25204, c2_25208, P14_25201, K_25200, L3_25207);
{ double f3_25255 = 0.0;
for (; (f3_25255 < fl_25253); (f3_25255 = (f3_25255 + 1.0))) {
{
(void)({ const Value t47660 = P14_25201; ({ const Value t47661[] = {Value(0.4), Value(((f3_25255 * 3.0) + 0.3)), Value((w_25212 * 0.4)), Value(0.9), ({ const Value t47662[] = {({ Value t47664 = G.STRONG_2152; element(t47664, double(i32((num(({ const Value t47663[] = {Value(4.0)}; call(r_25202, undefined, t47663, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_25203, undefined, t47662, uint32_t(1)); }), Value(less(get(P14_25201, NM(235), SITE(30121)), Value(4.0), 1))}; invoke(t47660, NM(82), SITE(30122), t47661, uint32_t(6)); }); });
(void)({ const Value t47665 = P14_25201; ({ const Value t47666[] = {Value((w_25212 * 0.56)), Value(((f3_25255 * 3.0) + 0.3)), Value((w_25212 * 0.4)), Value(0.9), ({ const Value t47667[] = {({ Value t47669 = G.STRONG_2152; element(t47669, double(i32((num(({ const Value t47668[] = {Value(4.0)}; call(r_25202, undefined, t47668, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_25203, undefined, t47667, uint32_t(1)); }), Value(less(get(P14_25201, NM(235), SITE(30123)), Value(4.0), 1))}; invoke(t47665, NM(82), SITE(30124), t47666, uint32_t(6)); }); });
}
} }
{ double e_25256 = 0.0;
for (; (e_25256 < 4.0); (e_25256 = (e_25256 + 1.0))) {
(void)({ const Value t47671 = P14_25201; ({ const Value t47672[] = {listed({listed({listed({Value((w_25212 * (0.1 + (0.24 * e_25256)))), Value(((fl_25253 * 3.0) + 0.4))}), listed({Value((w_25212 * (0.1 + (0.24 * e_25256)))), Value(((fl_25253 * 3.0) + 1.6))})})}), ({ const Value t47673[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_25203, undefined, t47673, uint32_t(1)); }), Value(1.0)}; invoke(t47671, NM(246), SITE(30125), t47672, uint32_t(3)); }); });
} }
}
} else {
for (Walk t47674(listed({Value(4.0), Value(12.0), Value(19.0)})); t47674.next();) { Value a2_25257 = t47674.now();
(void)({ Value t47678 = (equal(a2_25257, Value(12.0)) ? TX(1978) : TX(1979)); Value t47679 = add(X_25206, a2_25257); double t47680 = (8.0 + (2.0 * num(({ const Value t47675[] = {a2_25257}; call(r_25202, undefined, t47675, uint32_t(1)); })))); Value t47681 = add(i_25204, a2_25257); Value t47682 = ({ 0.0; undefined; }); f2608(K_25200, t47678, t47679, Value(61.0), Value(t47680), t47681, mat5_25203, t47682, ({ const Value t47676 = P14_25201; ({ const Value t47677[] = {Value(0.0)}; invoke(t47676, NM(241), SITE(30126), t47677, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w2864(const Call& c) { (void)c;  return Value(f2864(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 77650
Value w2875(const Call& c) { Globals& G = *now_; (void)c;   const Value x_25284 = c.fn->held_()[0]; const Value y_25285 = c.fn->held_()[1]; const double m3_25275 = num(c.fn->held_()[2]); const Value ink_25279 = c.fn->held_()[3];  Value K2_25290 = c[0]; 
return ({ const Value t47767[] = {K2_25290, x_25284, y_25285, Value(m3_25275), ink_25279}; call(G.pen5_2241, undefined, t47767, uint32_t(5)); });
}
// function 83532
Value w2943(const Call& c) { (void)c;   const double a2_25893 = num(c.fn->held_()[0]); const double w_25894 = num(c.fn->held_()[1]); const double y_25913 = num(c.fn->held_()[2]);  Value __25915 = c[0]; Value v_25916 = c[1]; 
return listed({listed({Value(((a2_25893 - 0.5) + ((num(v_25916) * (w_25894 + 1.0)) / 16.0))), Value((y_25913 + 0.1))}), listed({Value(((a2_25893 - 0.5) + ((num(v_25916) * (w_25894 + 1.0)) / 16.0))), Value((y_25913 + 0.95))})});
}
// H6 83965
double f2957(double X_26070, Value sd_26058, Value F6_26057, Value n3_26040) { Globals& G = *now_; 
Value q2_26071 = f2956(X_26070, sd_26058, n3_26040, F6_26057);
return (less(q2_26071, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t49359[] = {sd_26058, Value(1767.0), Value(std::floor((X_26070 / num(F6_26057))))}; call(G.hash_226, undefined, t49359, uint32_t(3)); })))) : (less(q2_26071, Value(0.74), 0) ? 0.5 : 0.0));
}
// function 84252
Value w2975(const Call& c) { (void)c;     Value v_26281 = c[0]; 
return Value(((num(v_26281) * 0.6) + 70.0));
}
// P14 87209
Value f3000(Value i2_26491, Value lo_26486, Value q2_26484, Value hi_26487, Value S37_26485) { 
return (less(i2_26491, Value(0.0), 0) ? lo_26486 : (less(i2_26491, get(q2_26484, NM(1586), SITE(31642)), 3) ? hi_26487 : element(get(S37_26485, NM(221), SITE(31641)), i2_26491)));
}
// t 89220
Value f3073(Value q2_27046, Value K_27034) { 
return ({ const Value t51685 = K_27034; ({ const Value t51686[] = {({ const Value t51687 = K_27034; ({ const Value t51688[] = {({ const Value t51689 = get(K_27034, NM(171), SITE(32561)); ({ const Value t51690[] = {q2_27046}; invoke(t51689, NM(267), SITE(32562), t51690, uint32_t(1)); }); }), get(get(K_27034, NM(171), SITE(32563)), NM(78), SITE(32564)), Value(0.1)}; invoke(t51687, NM(234), SITE(32565), t51688, uint32_t(3)); }); })}; invoke(t51685, NM(233), SITE(32566), t51686, uint32_t(1)); }); });
}
// function 89398
Value w3092(const Call& c) { Globals& G = *now_; (void)c;   const double h4_27154 = num(c.fn->held_()[0]); const double sd_27155 = num(c.fn->held_()[1]); const bool rock3_27122 = truthy(c.fn->held_()[2]); const Value i_27151 = c.fn->held_()[3]; const Value Q2_27114 = c.fn->held_()[4];  Value B12_27159 = c[0]; 
return f3078(B12_27159, 14.4, h4_27154, sd_27155, rock3_27122, add(i_27151, Value(std::floor((num(({ const Value t52050[] = {get(Q2_27114, NM(106), SITE(32773)), Value(7450.0)}; call(G.hash_226, undefined, t52050, uint32_t(2)); })) * 22.0)))));
}
// function 89489
Value w3102(const Call& c) { (void)c;   const double X_27201 = num(c.fn->held_()[0]); const Value K_27113 = c.fn->held_()[1]; const Value Q2_27114 = c.fn->held_()[2]; const double z_27203 = num(c.fn->held_()[3]); const Value r_27200 = c.fn->held_()[4]; const Value busy3_27120 = c.fn->held_()[5];   
{ double e_27211 = 0.0;
for (; (e_27211 < 2.0); (e_27211 = (e_27211 + 1.0))) {
{
double x_27212 = ((X_27201 + (e_27211 * 3.0)) - 1.5);
(void)f3121(K_27113, Q2_27114, x_27212, z_27203, less(({ const Value t52088[] = {Value((5.0 + e_27211))}; call(r_27200, undefined, t52088, uint32_t(1)); }), busy3_27120, 0));
}
} }
return undefined;
}
// function 89516
Value w3106(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_27123 = c.fn->held_()[0]; const double X_27201 = num(c.fn->held_()[1]); const Value thing2_27125 = c.fn->held_()[2]; const Value r_27200 = c.fn->held_()[3]; const Value busy3_27120 = c.fn->held_()[4]; const Value K_27113 = c.fn->held_()[5]; const Value i_27199 = c.fn->held_()[6]; const Value Q2_27114 = c.fn->held_()[7];   
if (!f3085(Value(X_27201), Value(43.0), undefined, K_27113, Q2_27114)) {
return undefined;
}
(void)f3088(TX(1814), Value(X_27201), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH_2766, seen2_27123, K_27113, Q2_27114);
if (less(({ const Value t52117[] = {Value(21.0)}; call(r_27200, undefined, t52117, uint32_t(1)); }), busy3_27120, 0)) {
(void)f3070(K_27113, Value((X_27201 - 0.4)), Value(42.9), ({ Obj* t52118 = object(4); copyInto(t52118, f3067(Value(std::floor((num(({ const Value t52119[] = {Value(22.0)}; call(r_27200, undefined, t52119, uint32_t(1)); })) * 1000000.0))))); t52118->put(NM(113), ({ Value t52121 = listed({TX(866), TX(1009), TX(1010), TX(866)}); element(t52121, double(i32((num(({ const Value t52120[] = {Value(23.0)}; call(r_27200, undefined, t52120, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t52118->put(NM(114), Value(1.0)); t52118->put(NM(49), i_27199); Value{t52118}; }), MISSING);
}
if (({ Value t52123 = ({ const Value t52122[] = {Value(24.0)}; call(r_27200, undefined, t52122, uint32_t(1)); }); less(t52123, Value((num(busy3_27120) * 0.5)), 0); })) {
(void)f3070(K_27113, Value((X_27201 + 0.5)), Value(42.9), ({ Obj* t52124 = object(4); copyInto(t52124, f3067(Value(std::floor((num(({ const Value t52125[] = {Value(25.0)}; call(r_27200, undefined, t52125, uint32_t(1)); })) * 1000000.0))))); t52124->put(NM(113), TX(1010)); t52124->put(NM(114), Value((-1.0))); t52124->put(NM(49), add(i_27199, Value(4.0))); Value{t52124}; }), MISSING);
}
return undefined;
}
// cyclists 89536
Value f3117(Value K_27229, Value Q2_27230, double z_27231, Value v_27232, Value G16_27233, double share6_27234, Value key7_27235) { Globals& G = *now_; 
if (truthy(get(K_27229, NM(1595), SITE(32816)))) {
return undefined;
}
double off3_27236 = (num(v_27232) * num(get(K_27229, NM(123), SITE(32817)))); const Value t52136 = listOf(({ const Value t52135[] = {K_27229, Value(z_27231), Value(4.0)}; call(G.span3_2740, undefined, t52135, uint32_t(3)); })); Value x02_27237 = element(t52136, 0.0); Value x12_27238 = element(t52136, 1.0);
{ Box* i_27239 = box(Value((std::floor(((num(x02_27237) - off3_27236) / num(G16_27233))) - 1.0)));
for (bool t52137 = false;; t52137 = true) { if (t52137) { i_27239 = box(i_27239->v); (i_27239->v = Value((num(i_27239->v) + 1.0)));
 } if (!({ Value t52138 = i_27239->v; less(t52138, Value(std::ceil(((num(x12_27238) - off3_27236) / num(G16_27233)))), 2); })) break;
{

if (less(f3118(0.0, Q2_27230, key7_27235, i_27239), Value(share6_27234), 1)) {
continue;
}
double X_27241 = ((num(({ Value t52139 = i_27239->v; add(t52139, Value((0.7 * num(f3118(1.0, Q2_27230, key7_27235, i_27239))))); })) * num(G16_27233)) + off3_27236);
if ((less(Value(X_27241), add(({ const Value t52140 = Q2_27230; ({ const Value t52141[] = {Value(z_27231)}; invoke(t52140, NM(95), SITE(32818), t52141, uint32_t(1)); }); }), Value(12.0)), 0) || (X_27241 > (num(({ const Value t52142 = Q2_27230; ({ const Value t52143[] = {Value(z_27231)}; invoke(t52142, NM(96), SITE(32819), t52143, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t52144 = K_27229; ({ const Value t52145[] = {made(SHAPE(476), {TX(1969), Value(Jmod(std::fabs(num(i_27239->v)), 7.0)), Value(X_27241), Value(Jsign(num(v_27232))), Value(std::fabs(num(v_27232))), Value(1.8), ({ Value t52146 = listed({TX(2132), TX(2133), TX(2134), TX(2135)}); element(t52146, Jmod(std::fabs(num(i_27239->v)), 4.0)); }), Value(std::fabs(X_27241)), Value(0.0), Value(true)}), Value(z_27231), Value(function(w3119, "", 1, {Q2_27230}, 2))}; invoke(t52144, NM(1476), SITE(32820), t52145, uint32_t(3)); }); });
double m3_27242 = ({ Value t52147 = get(K_27229, NM(181), SITE(32821)); (num(t52147) / num(add(Value(z_27231), get(K_27229, NM(285), SITE(32822))))); }); double n3_27243 = (0.74 * num(get(get(K_27229, NM(171), SITE(32823)), NM(203), SITE(32824))));
(void)({ Value t52157 = ({ const Value t52148[] = {K_27229, ({ const Value t52149 = K_27229; ({ const Value t52150[] = {Value(X_27241), Value(z_27231)}; invoke(t52149, NM(296), SITE(32825), t52150, uint32_t(2)); }); }), ({ const Value t52151 = K_27229; ({ const Value t52152[] = {add(({ const Value t52153 = Q2_27230; ({ const Value t52154[] = {Value(X_27241)}; invoke(t52153, NM(364), SITE(32826), t52154, uint32_t(1)); }); }), Value(0.3)), Value(z_27231)}; invoke(t52151, NM(297), SITE(32827), t52152, uint32_t(2)); }); }), Value(m3_27242), ({ const Value t52155 = K_27229; ({ const Value t52156[] = {get(K_27229, NM(48), SITE(32828)), Value(0.6)}; invoke(t52155, NM(233), SITE(32829), t52156, uint32_t(2)); }); }), Value(Jsign(num(v_27232)))}; call(G.pen5_2241, undefined, t52148, uint32_t(6)); }); Value t52158 = f3067(Value(std::floor((num(f3118(2.0, Q2_27230, key7_27235, i_27239)) * 1000000.0)))); f2593(t52157, std::fabs(X_27241), t52158, Value(function(w3120, "", 1, {K_27229, Value(n3_27243)}, 2)), undefined); });
}
} }
return undefined;
}
// y 89753
Value f3146(double X_27402, double h4_27403, Value K_27388, Value Q2_27389, double z_27391) { 
return ({ const Value t52635 = K_27388; ({ const Value t52636[] = {add(({ const Value t52637 = Q2_27389; ({ const Value t52638[] = {Value(X_27402)}; invoke(t52637, NM(364), SITE(33066), t52638, uint32_t(1)); }); }), Value(h4_27403)), Value(z_27391)}; invoke(t52635, NM(297), SITE(33067), t52636, uint32_t(2)); }); });
}
// night7 90665
Value w3249(const Call& c) { Globals& G = *now_; (void)c;     Value c2_28042 = c[0]; Value r_28043 = c[1]; const Value t54075 = listOf(c[2]); Value a2_28044 = element(t54075, 0.0); Value k_28045 = element(t54075, 1.0); Value t54076 = c[3]; if (t54076.undef()) t54076 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark5_28046 = t54076; Value t54077 = c[4]; if (t54077.undef()) t54077 = Value(0.95); Value deep4_28047 = t54077; 
(void)({ const Value t54078 = c2_28042; invoke(t54078, NM(31), SITE(34025), nullptr, uint32_t(0)); });
(void)({ const Value t54079 = c2_28042; ({ const Value t54080[] = {a2_28044}; invoke(t54079, NM(556), SITE(34026), t54080, uint32_t(1)); }); });
{ double i_28048 = 0.0;
for (; (i_28048 < 6.0); (i_28048 = (i_28048 + 1.0))) {
{
Value e_28049 = ({ const Value t54082[] = {Value(({ double t54083 = (1.0 - (2.0 * num(k_28045))); (t54083 + ((i_28048 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t54082, uint32_t(3)); });
(void)({ const Value t54084 = c2_28042; invoke(t54084, NM(159), SITE(34027), nullptr, uint32_t(0)); });
(void)({ const Value t54085 = c2_28042; ({ const Value t54086[] = {Value(0.0), Value(0.0), add(r_28043, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t54085, NM(175), SITE(34028), t54086, uint32_t(5)); }); });
(void)({ const Value t54087 = c2_28042; ({ const Value t54088[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_28049)) * num(add(r_28043, Value(0.7))))), add(r_28043, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_28049, Value(0.0), 0))}; invoke(t54087, NM(160), SITE(34029), t54088, uint32_t(8)); }); });
(void)({ const Value t54090 = ({ const Value t54089[] = {dark5_28046, Value((1.0 - Jpow((1.0 - num(deep4_28047)), (1.0 / 5.0))))}; call(G.css2_1628, undefined, t54089, uint32_t(2)); }); set(c2_28042, NM(25), t54090, SITE(34030)); t54090; });
(void)({ const Value t54091 = c2_28042; invoke(t54091, NM(161), SITE(34031), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t54092 = c2_28042; invoke(t54092, NM(38), SITE(34032), nullptr, uint32_t(0)); });
return undefined;
}
// function 91514
Value w3282(const Call& c) { (void)c;   const Value K_28432 = c.fn->held_()[0]; const Value q2_28436 = c.fn->held_()[1];   
return f3286(K_28432, q2_28436);
}
// extra 92139
Value f3308(Value K_28602, Value o_28603, Value z_28604, Value H6_28605) { Globals& G = *now_; 
const Value t55267 = K_28602; needObject(t55267); Value c2_28606 = get(t55267, NM(128), SITE(34688)); Value L3_28607 = get(t55267, NM(171), SITE(34689)); Value time_28608 = get(t55267, NM(123), SITE(34690)); double m3_28609 = ({ Value t55268 = get(K_28602, NM(181), SITE(34691)); (num(t55268) / num(add(z_28604, get(K_28602, NM(285), SITE(34692))))); });
if ((m3_28609 < 5.0)) {
return undefined;
}
if (equal(get(o_28603, NM(135), SITE(34693)), TX(2193))) {
{
Value x_28611 = ({ const Value t55269 = K_28602; ({ const Value t55270[] = {get(o_28603, NM(77), SITE(34694)), z_28604}; invoke(t55269, NM(296), SITE(34695), t55270, uint32_t(2)); }); }); Value y_28612 = ({ const Value t55271 = K_28602; ({ const Value t55272[] = {({ const Value t55273[] = {get(o_28603, NM(77), SITE(34696))}; call(H6_28605, undefined, t55273, uint32_t(1)); }), z_28604}; invoke(t55271, NM(297), SITE(34697), t55272, uint32_t(2)); }); }); double a2_28613 = (0.55 + (0.25 * std::sin(num(({ double t55275 = (num(time_28608) * 1.3); add(Value(t55275), ({ const Value t55274 = get(o_28603, NM(49), SITE(34698)); truthy(t55274) ? t55274 : Value(0.0); })); })))));
(void)({ const Value t55276 = c2_28606; invoke(t55276, NM(31), SITE(34699), nullptr, uint32_t(0)); });
(void)({ const Value t55277 = c2_28606; ({ const Value t55278[] = {x_28611, y_28612}; invoke(t55277, NM(180), SITE(34700), t55278, uint32_t(2)); }); });
(void)({ const Value t55279 = c2_28606; ({ const Value t55280[] = {Value(1.0), Value(0.16)}; invoke(t55279, NM(155), SITE(34701), t55280, uint32_t(2)); }); });
(void)({ const Value t55281[] = {K_28602, Value(0.0), Value(0.0), Value((3.4 * m3_28609)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L3_28607, NM(203), SITE(34702))))) * a2_28613) + 0.12))}; call(G.glow2_2242, undefined, t55281, uint32_t(6)); });
(void)({ const Value t55282 = c2_28606; invoke(t55282, NM(38), SITE(34703), nullptr, uint32_t(0)); });
(void)f2395(K_28602, o_28603, z_28604, H6_28605, 0.0, Value(function(w3309, "", 1, {K_28602, Value(a2_28613), Value(m3_28609)}, 2)));
return undefined;
}
}
Value seats2_28610 = ({ Value t55283 = made(SHAPE(513), {row({-5.0, -4.2, -2.6, -1.1, -0.3, 0.3, 1.6, 3.1, 3.9}), listed({Value((-1.05)), Value(0.72)}), listed({Value((-5.2)), Value((-3.3)), Value((-1.5)), Value(0.2), Value(2.0)})}); element(t55283, get(o_28603, NM(135), SITE(34704))); });
if ((equal(get(o_28603, NM(135), SITE(34705)), TX(2194)) && less(get(L3_28607, NM(203), SITE(34706)), Value(0.05), 1))) {
(void)f2395(K_28602, o_28603, z_28604, H6_28605, 0.0, Value(function(w3310, "", 1, {K_28602, L3_28607}, 2)));
}
if (truthy(seats2_28610)) {
(void)f2395(K_28602, o_28603, z_28604, H6_28605, 0.0, Value(function(w3311, "", 2, {L3_28607, K_28602, o_28603, seats2_28610}, 2)));
}
if ((equal(get(o_28603, NM(135), SITE(34707)), TX(208)) || equal(get(o_28603, NM(135), SITE(34708)), TX(2195)))) {
{
Value x_28628 = ({ const Value t55284 = K_28602; ({ const Value t55285[] = {get(o_28603, NM(77), SITE(34709)), z_28604}; invoke(t55284, NM(296), SITE(34710), t55285, uint32_t(2)); }); }); Value y_28629 = ({ const Value t55286 = K_28602; ({ const Value t55287[] = {({ Value t55289 = ({ const Value t55288[] = {get(o_28603, NM(77), SITE(34711))}; call(H6_28605, undefined, t55288, uint32_t(1)); }); add(t55289, Value((equal(get(o_28603, NM(135), SITE(34712)), TX(208)) ? 3.5 : 2.3))); }), z_28604}; invoke(t55286, NM(297), SITE(34713), t55287, uint32_t(2)); }); });
if ((Jmod((num(time_28608) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t55290[] = {K_28602, add(x_28628, Value((({ Value t55291 = get(o_28603, NM(114), SITE(34714)); (num(t55291) * (equal(get(o_28603, NM(135), SITE(34715)), TX(208)) ? 2.4 : 1.0)); }) * m3_28609))), y_28629, Value((2.6 * m3_28609)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L3_28607, NM(203), SITE(34716))))))}; call(G.glow2_2242, undefined, t55290, uint32_t(6)); });
}
}
}
(void)({ G.clamp4_222; undefined; });
return undefined;
}
// function 93004
Value w3352(const Call& c) { (void)c;   const Value x_28939 = c.fn->held_()[0]; const Value u_28960 = c.fn->held_()[1]; const Value R3_28940 = c.fn->held_()[2]; const Value h4_28946 = c.fn->held_()[3];  Value __28961 = c[0]; Value i_28962 = c[1]; 
double a2_28963 = (((num(i_28962) / 8.0) * M_PI) / 2.0);
return listed({add(x_28939, Value(((num(u_28960) * num(R3_28940)) * std::cos(a2_28963)))), Value(((std::sin(a2_28963) * num(R3_28940)) * num(h4_28946)))});
}
// dishOn 93019
Value f3353(Value K_28965, Value P14_28966, double x_28967, Value y_28968, Value R3_28969, Value a2_28970, Value fill_28971, Value foot8_28972) { 
double u_28973 = std::cos(num(a2_28970)); double v_28974 = std::sin(num(a2_28970));
if (truthy(foot8_28972)) {
(void)({ const Value t56121 = P14_28966; ({ const Value t56122[] = {listed({listed({Value((x_28967 - (num(R3_28969) * 0.32))), Value(0.0)}), listed({Value((x_28967 - (num(R3_28969) * 0.1))), y_28968}), listed({Value((x_28967 + (num(R3_28969) * 0.1))), y_28968}), listed({Value((x_28967 + (num(R3_28969) * 0.32))), Value(0.0)})}), foot8_28972}; invoke(t56121, NM(245), SITE(35265), t56122, uint32_t(2)); }); });
}
Value l_28976 = Value(array());
{ double i_28979 = 0.0;
for (; (i_28979 <= 14.0); (i_28979 = (i_28979 + 1.0))) {
{
double e_28980 = ((i_28979 / 7.0) - 1.0);
(void)({ const Value t56124 = l_28976; ({ const Value t56125[] = {({ double t56126 = (((num(R3_28969) * 0.34) * e_28980) * e_28980); f3354(t56126, Value((e_28980 * num(R3_28969))), x_28967, u_28973, v_28974, y_28968); })}; invoke(t56124, NM(2), SITE(35266), t56125, uint32_t(1)); }); });
}
} }
(void)({ const Value t56127 = P14_28966; ({ const Value t56128[] = {l_28976, fill_28971}; invoke(t56127, NM(245), SITE(35267), t56128, uint32_t(2)); }); });
(void)({ const Value t56129 = P14_28966; ({ const Value t56130[] = {listed({listed({({ double t56131 = (num(R3_28969) * 0.34); f3354(t56131, Value((-num(R3_28969))), x_28967, u_28973, v_28974, y_28968); }), f3354((num(R3_28969) * 0.8), Value(0.0), x_28967, u_28973, v_28974, y_28968), f3354((num(R3_28969) * 0.34), R3_28969, x_28967, u_28973, v_28974, y_28968)}), listed({f3354(0.0, Value(0.0), x_28967, u_28973, v_28974, y_28968), f3354((num(R3_28969) * 0.8), Value(0.0), x_28967, u_28973, v_28974, y_28968)})}), null, Value(0.8)}; invoke(t56129, NM(246), SITE(35268), t56130, uint32_t(3)); }); });
(void)({ const Value t56132 = P14_28966; ({ Arr* t56133 = array(4); spread(t56133, f3354((num(R3_28969) * 0.8), Value(0.0), x_28967, u_28973, v_28974, y_28968)); t56133->push(Value((num(R3_28969) * 0.06))); t56133->push(fill_28971); t56133->push(Value(false)); const Value t56133r = invoke(t56132, NM(231), SITE(35269), t56133->a, uint32_t(t56133->n)); keep(t56133); t56133r; }); });
return undefined;
}
// rubble 93629
Value f3376(Value s2_29099, double flat__29100) { Globals& G = *now_; 
Value l_29101 = Value(array());
{ double i_29102 = 0.0;
for (; (i_29102 <= 7.0); (i_29102 = (i_29102 + 1.0))) {
{
double a2_29103 = (M_PI * (1.0 - (i_29102 / 7.0))); double r_29104 = (0.74 + (0.36 * num(({ const Value t56365[] = {s2_29099, Value(i_29102), Value(3.0)}; call(G.hash_226, undefined, t56365, uint32_t(3)); }))));
(void)({ const Value t56366 = l_29101; ({ const Value t56367[] = {listed({Value(((std::cos(a2_29103) * r_29104) * (0.8 + (0.4 * num(({ const Value t56368[] = {s2_29099, Value(20.0)}; call(G.hash_226, undefined, t56368, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_29103), 0.7) * r_29104) * flat__29100)))})}; invoke(t56366, NM(2), SITE(35392), t56367, uint32_t(1)); }); });
}
} }
return l_29101;
}
// there2 94688
Value f3411(double i_29388, double q2_29389, double a2_29339, double b_29340, Value TH2_29348, Value all6_29347, Value sd_29337, Value n3_29319, Value top2_29345) { Globals& G = *now_; 
Value o_29390 = ({ const Value t57013[] = {Value((i_29388 - a2_29339)), Value(0.0), Value((b_29340 - a2_29339))}; call(G.clamp4_222, undefined, t57013, uint32_t(3)); }); double at14_29391 = ((((q2_29389 * ((b_29340 - a2_29339) + 3.0)) + i_29388) - a2_29339) + 1.0);
if (({ Value t57014 = element(TH2_29348, at14_29391); !equal(t57014, ({ 0.0; undefined; })); })) {
return element(TH2_29348, at14_29391);
}
Value D9_29392 = element(all6_29347, o_29390); Value way3_29393 = (((i_29388 < a2_29339) || (i_29388 > b_29340)) ? ({ const Value t57015[] = {sd_29337, add(Value(3587.0), n3_29319), Value(((i_29388 * 0.09) + (q2_29389 * 1.3)))}; call(G.noise_227, undefined, t57015, uint32_t(3)); }) : ({ const Value t57017 = get(D9_29392, NM(80), SITE(35786)); const Value t57018 = Value(q2_29389); Value t57016 = element(t57017, t57018); if (t57016.none()) { t57016 = ({ const Value t57019[] = {sd_29337, add(Value(3587.0), n3_29319), Value(((i_29388 * 0.09) + (q2_29389 * 1.3)))}; call(G.noise_227, undefined, t57019, uint32_t(3)); }); put(t57017, t57018, t57016); } t57016; }));
return Value(({ const double t57026 = ({ double t57025 = ({ Value t57021 = element(top2_29345, o_29390); Jmin(num(t57021), num(element(top2_29345, ({ const Value t57020[] = {add(o_29390, Value(Jround((11.0 * num(way3_29393))))), Value(0.0), Value((b_29340 - a2_29339))}; call(G.clamp4_222, undefined, t57020, uint32_t(3)); })))); }); (t57025 * (truthy(q2_29389) ? 1.0 : ({ double t57024 = (0.55 + (0.45 * num(({ const Value t57022 = element(top2_29345, Jmax(0.0, (num(o_29390) - 2.0))); truthy(t57022) ? t57022 : Value(0.0); })))); Jmin(Jmin(1.0, t57024), (0.55 + (0.45 * num(({ const Value t57023 = element(top2_29345, Jmin((b_29340 - a2_29339), num(add(o_29390, Value(2.0))))); truthy(t57023) ? t57023 : Value(0.0); }))))); }))); }); put(TH2_29348, Value(at14_29391), Value(t57026)); t57026; }));
}
// flats_ 95355
Value f3462(Value K_29839, Value P14_29840, Value a2_29841, Value w_29842, Value s2_29843, Value X_29844, Value fl_29845, Value Z6_29846) { Globals& G = *now_; if (missing(Z6_29846)) Z6_29846 = Value(G.FZ_3018); 
const Value t57989 = K_29839; needObject(t57989); Value L3_29847 = get(t57989, NM(171), SITE(36304)); Value f3_29848 = ({ const Value t57990[] = {K_29839}; call(G.near6_2238, undefined, t57990, uint32_t(1)); }); double h4_29850 = 2.95; double g_29851 = 3.6; double top2_29852 = (g_29851 + (num(fl_29845) * h4_29850)); Value ti_29853 = ({ Value t57991 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t57991, double(i32((num(f3463(1.0, s2_29843)) * 5.0)) | i32(0.0))); }); double n3_29854 = Jmax(2.0, double(i32((num(w_29842) / 3.4)) | i32(0.0))); bool fine_29855 = ((less(get(get(K_29839, NM(120), SITE(36305)), NM(103), SITE(36306)), Value(0.05), 0) && less(get(L3_29847, NM(263), SITE(36307)), Value(0.4), 1)) && less(({ const Value t57992[] = {K_29839}; call(G.hourOf_2954, undefined, t57992, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t57993[] = {K_29839, P14_29840, X_29844, a2_29841, w_29842, Value(top2_29852), Z6_29846, Value(11.0), ({ const Value t57994[] = {({ const Value t57995 = ti_29853; ({ const Value t57996[] = {Value(function(w3464, "", 1, {}, 2))}; invoke(t57995, NM(16), SITE(36308), t57996, uint32_t(1)); }); })}; call(f3_29848, undefined, t57994, uint32_t(1)); })}; call(G.flank2_3026, undefined, t57993, uint32_t(9)); });
(void)({ const Value t57997 = P14_29840; ({ const Value t57998[] = {a2_29841, Value(0.0), w_29842, Value(top2_29852), ({ const Value t57999[] = {ti_29853}; call(f3_29848, undefined, t57999, uint32_t(1)); })}; invoke(t57997, NM(82), SITE(36309), t57998, uint32_t(5)); }); });
(void)({ const Value t58000[] = {K_29839, P14_29840, add(a2_29841, Value(0.2)), Value(g_29851), Value((num(w_29842) - 0.4)), Value((num(fl_29845) * h4_29850)), Value((n3_29854 * 2.0)), fl_29845, s2_29843, made(SHAPE(531), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_2972, undefined, t58000, uint32_t(10)); });
Value rail3_29856 = ({ const Value t58001[] = {({ const Value t58002 = ti_29853; ({ const Value t58003[] = {Value(function(w3465, "", 1, {}, 2))}; invoke(t58002, NM(16), SITE(36310), t58003, uint32_t(1)); }); })}; call(f3_29848, undefined, t58001, uint32_t(1)); });
{ double e_29860 = 0.0;
for (; less(Value(e_29860), fl_29845, 0); (e_29860 = (e_29860 + 1.0))) {
{
(void)({ const Value t58005 = P14_29840; ({ const Value t58006[] = {add(a2_29841, Value(0.1)), Value(((g_29851 + (e_29860 * h4_29850)) + 0.08)), Value((num(w_29842) - 0.2)), Value(0.92), rail3_29856, Value(false)}; invoke(t58005, NM(82), SITE(36311), t58006, uint32_t(6)); }); });
if (less(get(P14_29840, NM(235), SITE(36312)), Value(5.0), 1)) {
{ double k_29861 = 0.0;
for (; (k_29861 < n3_29854); (k_29861 = (k_29861 + 1.0))) {
{
Value v_29862 = ({ const Value t58008[] = {s2_29843, Value(e_29860), Value((k_29861 + 9.0))}; call(G.hash_226, undefined, t58008, uint32_t(3)); });
if ((fine_29855 && less(v_29862, Value(0.22), 0))) {
(void)({ const Value t58009 = P14_29840; ({ const Value t58010[] = {({ Value t58011 = add(a2_29841, Value(0.4)); add(t58011, Value(((k_29861 * num(w_29842)) / n3_29854))); }), Value(((g_29851 + (e_29860 * h4_29850)) + 0.2)), Value(((num(w_29842) / n3_29854) * 0.5)), Value(0.9), ({ const Value t58012[] = {({ const Value t58013[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_29862) * 4.5))}; call(G.pickOf2_3020, undefined, t58013, uint32_t(2)); })}; call(f3_29848, undefined, t58012, uint32_t(1)); }), Value(false)}; invoke(t58009, NM(82), SITE(36313), t58010, uint32_t(6)); }); });
} else {
if (less(v_29862, Value(0.8), 1)) {
(void)({ const Value t58014 = P14_29840; ({ const Value t58015[] = {({ Value t58016 = add(a2_29841, Value(0.3)); add(t58016, Value((((k_29861 + 0.6) * num(w_29842)) / n3_29854))); }), Value(((g_29851 + (e_29860 * h4_29850)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t58017[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_29848, undefined, t58017, uint32_t(1)); }), Value(false)}; invoke(t58014, NM(82), SITE(36314), t58015, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t58018 = P14_29840; ({ const Value t58019[] = {({ const Value t58022 = ({ const Value t58020 = global(NM(154), SITE(36315)); ({ const Value t58021[] = {made(SHAPE(11), {Value((n3_29854 + 1.0))}), Value(function(w3466, "", 2, {a2_29841, w_29842, Value(n3_29854), Value(g_29851), Value(top2_29852)}, 2))}; invoke(t58020, NM(100), SITE(36316), t58021, uint32_t(2)); }); }); ({ const Value t58023[] = {({ const Value t58024 = global(NM(154), SITE(36317)); ({ const Value t58025[] = {made(SHAPE(11), {fl_29845}), Value(function(w3467, "", 2, {a2_29841, Value(g_29851), Value(h4_29850), w_29842}, 2))}; invoke(t58024, NM(100), SITE(36318), t58025, uint32_t(2)); }); })}; invoke(t58022, NM(386), SITE(36319), t58023, uint32_t(1)); }); }), ({ const Value t58026[] = {K_29839, Value(0.22)}; call(G.shade7_2973, undefined, t58026, uint32_t(2)); }), Value(0.7)}; invoke(t58018, NM(246), SITE(36320), t58019, uint32_t(3)); }); });
(void)({ const Value t58027 = P14_29840; ({ const Value t58028[] = {Value((num(a2_29841) - 0.05)), Value(top2_29852), add(w_29842, Value(0.1)), Value(0.5), ({ const Value t58029[] = {({ const Value t58030 = ti_29853; ({ const Value t58031[] = {Value(function(w3468, "", 1, {}, 2))}; invoke(t58030, NM(16), SITE(36321), t58031, uint32_t(1)); }); })}; call(f3_29848, undefined, t58029, uint32_t(1)); })}; invoke(t58027, NM(82), SITE(36322), t58028, uint32_t(5)); }); });
if (less(f3463(2.0, s2_29843), Value(0.5), 0)) {
(void)({ const Value t58032 = P14_29840; ({ const Value t58033[] = {add(a2_29841, Value((num(w_29842) * 0.3))), Value((top2_29852 + 0.5)), Value(2.6), Value(2.1), ({ const Value t58034[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_29848, undefined, t58034, uint32_t(1)); })}; invoke(t58032, NM(82), SITE(36323), t58033, uint32_t(5)); }); });
}
if (less(f3463(3.0, s2_29843), Value(0.5), 0)) {
{
(void)({ Value t58035 = add(a2_29841, Value(0.2)); double t58036 = (num(w_29842) * 0.5); f3446(K_29839, P14_29840, t58035, t58036, g_29851, add(s2_29843, Value(5.0)), X_29844, undefined); });
(void)({ const Value t58037 = P14_29840; ({ const Value t58038[] = {add(a2_29841, Value((num(w_29842) * 0.56))), Value(0.0), Value((num(w_29842) * 0.4)), Value((g_29851 - 0.6)), ({ const Value t58039 = K_29839; ({ const Value t58040[] = {({ const Value t58041 = K_29839; ({ const Value t58042[] = {({ const Value t58043 = L3_29847; ({ const Value t58044[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t58043, NM(267), SITE(36324), t58044, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t58045[] = {K_29839}; call(G.eve3_2965, undefined, t58045, uint32_t(1)); }))))}; invoke(t58041, NM(234), SITE(36325), t58042, uint32_t(3)); }); })}; invoke(t58039, NM(233), SITE(36326), t58040, uint32_t(1)); }); })}; invoke(t58037, NM(82), SITE(36327), t58038, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t58046 = P14_29840; ({ const Value t58047[] = {add(a2_29841, Value(0.2)), Value(0.0), Value((num(w_29842) - 0.4)), Value((g_29851 - 0.3)), ({ const Value t58048[] = {({ const Value t58049 = ti_29853; ({ const Value t58050[] = {Value(function(w3469, "", 1, {}, 2))}; invoke(t58049, NM(16), SITE(36328), t58050, uint32_t(1)); }); })}; call(f3_29848, undefined, t58048, uint32_t(1)); })}; invoke(t58046, NM(82), SITE(36329), t58047, uint32_t(5)); }); });
(void)({ const Value t58051 = P14_29840; ({ const Value t58052[] = {add(a2_29841, Value((num(w_29842) * 0.4))), Value(0.0), Value((num(w_29842) * 0.2)), Value(2.5), ({ const Value t58053 = K_29839; ({ const Value t58054[] = {({ const Value t58055 = K_29839; ({ const Value t58056[] = {({ const Value t58057 = L3_29847; ({ const Value t58058[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t58057, NM(267), SITE(36330), t58058, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t58059[] = {K_29839}; call(G.eve3_2965, undefined, t58059, uint32_t(1)); }))))}; invoke(t58055, NM(234), SITE(36331), t58056, uint32_t(3)); }); })}; invoke(t58053, NM(233), SITE(36332), t58054, uint32_t(1)); }); })}; invoke(t58051, NM(82), SITE(36333), t58052, uint32_t(5)); }); });
{ double e_29869 = 0.0;
for (; (e_29869 < 3.0); (e_29869 = (e_29869 + 1.0))) {
(void)({ const Value t58061 = P14_29840; ({ const Value t58062[] = {({ const Value t58063[] = {Value(({ double t58064 = (num(s2_29843) * 3.0); (t58064 + e_29869); })), add(a2_29841, Value((num(w_29842) * (0.1 + (0.12 * e_29869))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t58063, uint32_t(7)); }), ({ const Value t58065[] = {listed({Value(91.0), Value(108.0), Value(69.0)})}; call(f3_29848, undefined, t58065, uint32_t(1)); }), Value(false)}; invoke(t58061, NM(245), SITE(36334), t58062, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3462(const Call& c) { (void)c;  return Value(f3462(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// area5 95888
Value f3526(Value l_30248, Value col_30249, Value c2_30215) { 
(void)({ const Value t59088 = c2_30215; invoke(t59088, NM(159), SITE(36801), nullptr, uint32_t(0)); });
(void)({ const Value t59089 = l_30248; ({ const Value t59090[] = {Value(function(w3527, "", 2, {c2_30215}, 2))}; invoke(t59089, NM(21), SITE(36802), t59090, uint32_t(1)); }); });
(void)({ const Value t59091 = c2_30215; invoke(t59091, NM(164), SITE(36803), nullptr, uint32_t(0)); });
(void)({ const Value t59092 = col_30249; set(c2_30215, NM(25), t59092, SITE(36804)); t59092; });
(void)({ const Value t59093 = c2_30215; invoke(t59093, NM(161), SITE(36805), nullptr, uint32_t(0)); });
return undefined;
}
// warehouses 96942
Value f3606(Value K_30898, Value i_30899, Value T4_30900) { Globals& G = *now_; 
Value P14_30901 = ({ const Value t61002[] = {K_30898, T4_30900}; call(G.at6_3072, undefined, t61002, uint32_t(2)); }); Value f3_30902 = ({ const Value t61003[] = {K_30898}; call(G.near6_2238, undefined, t61003, uint32_t(1)); }); Value s2_30903 = get(i_30899, NM(106), SITE(37717));
{ double e_30904 = 0.0;
for (; (e_30904 < 3.0); (e_30904 = (e_30904 + 1.0))) {
{
double a2_30905 = ((-25.0) + (e_30904 * 17.0));
(void)({ const Value t61005 = P14_30901; ({ const Value t61006[] = {Value(a2_30905), Value(0.0), Value(16.0), Value(7.0), ({ const Value t61007[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_30902, undefined, t61007, uint32_t(1)); })}; invoke(t61005, NM(82), SITE(37718), t61006, uint32_t(5)); }); });
(void)({ const Value t61008 = P14_30901; ({ const Value t61009[] = {listed({listed({Value((a2_30905 - 0.4)), Value(7.0)}), listed({Value((a2_30905 + 8.0)), Value(10.4)}), listed({Value((a2_30905 + 16.4)), Value(7.0)})}), ({ const Value t61010[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_30902, undefined, t61010, uint32_t(1)); })}; invoke(t61008, NM(245), SITE(37719), t61009, uint32_t(2)); }); });
(void)({ const Value t61011 = P14_30901; ({ const Value t61012[] = {Value((a2_30905 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t61013[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_30902, undefined, t61013, uint32_t(1)); })}; invoke(t61011, NM(82), SITE(37720), t61012, uint32_t(5)); }); });
for (Walk t61014(listed({Value(1.6), Value(12.4)})); t61014.next();) { Value x_30906 = t61014.now();
(void)({ const Value t61015 = P14_30901; ({ const Value t61016[] = {add(Value(a2_30905), x_30906), Value(3.4), Value(2.0), Value(1.8), ({ const Value t61017 = K_30898; ({ const Value t61018[] = {({ const Value t61019 = K_30898; ({ const Value t61020[] = {({ const Value t61021 = get(K_30898, NM(171), SITE(37721)); ({ const Value t61022[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t61021, NM(267), SITE(37722), t61022, uint32_t(1)); }); }), G.WARM22_2946, Value((0.8 * num(({ const Value t61023[] = {K_30898, ({ const Value t61024[] = {s2_30903, Value(e_30904), x_30906}; call(G.hash_226, undefined, t61024, uint32_t(3)); }), Value(0.6)}; call(G.windows2_2966, undefined, t61023, uint32_t(3)); }))))}; invoke(t61019, NM(234), SITE(37723), t61020, uint32_t(3)); }); })}; invoke(t61017, NM(233), SITE(37724), t61018, uint32_t(1)); }); })}; invoke(t61015, NM(82), SITE(37725), t61016, uint32_t(5)); }); });
}
(void)({ const Value t61025 = P14_30901; ({ const Value t61026[] = {Value(a2_30905), Value(5.6), Value(16.0), Value(0.3), ({ const Value t61027[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_30902, undefined, t61027, uint32_t(1)); }), Value(false)}; invoke(t61025, NM(82), SITE(37726), t61026, uint32_t(6)); }); });
(void)({ const Value t61028 = P14_30901; ({ const Value t61029[] = {add(({ Value t61030 = listed({TX(2351), TX(2352), TX(2353)}); element(t61030, e_30904); }), TX(2354)), Value((a2_30905 + 8.0)), Value(7.4), Value(1.0), ({ const Value t61031[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_30902, undefined, t61031, uint32_t(1)); })}; invoke(t61028, NM(37), SITE(37727), t61029, uint32_t(5)); }); });
}
} }
{ double e_30907 = 0.0;
for (; (e_30907 < 4.0); (e_30907 = (e_30907 + 1.0))) {
(void)({ const Value t61033 = P14_30901; ({ const Value t61034[] = {Value(((-26.0) + (e_30907 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t61035[] = {({ Value t61037 = G.BAND_2952; element(t61037, ({ const Value t61036[] = {add(s2_30903, Value((e_30907 * 3.0))), Value(8.0)}; call(G.mod2_3019, undefined, t61036, uint32_t(2)); })); })}; call(f3_30902, undefined, t61035, uint32_t(1)); })}; invoke(t61033, NM(82), SITE(37728), t61034, uint32_t(5)); }); });
} }
(void)({ const Value t61038[] = {K_30898, add(get(i_30899, NM(77), SITE(37729)), Value(17.0)), Value((num(get(i_30899, NM(108), SITE(37730))) - 2.4)), TX(1997), Value(1.0), s2_30903}; call(G.park3_3075, undefined, t61038, uint32_t(6)); });
return undefined;
}
Value w3606(const Call& c) { (void)c;  return Value(f3606(c[0], c[1], c[2])); }
// function 100942
Value w3659(const Call& c) { (void)c;     Value q2_31305 = c[0]; 
return Value((truthy(get(q2_31305, NM(1555), SITE(38186))) ? 1.0 : 0.0));
}
// function 100970
Value w3664(const Call& c) { (void)c;   const Value w_31337 = c.fn->held_()[0]; const double S03_31334 = num(c.fn->held_()[1]); const Value len2_31335 = c.fn->held_()[2];  Value u_31340 = c[0]; 
return Value(less(({ const Value t61993 = w_31337; ({ const Value t61994[] = {Value((S03_31334 + (num(u_31340) * num(len2_31335)))), Value(function(w3665, "", 1, {}, 2))}; invoke(t61993, NM(302), SITE(38210), t61994, uint32_t(2)); }); }), Value(0.1), 1));
}
// function 108092
Value w4068(const Call& c) { (void)c;     Value s2_34168 = c[0]; Value i_34169 = c[1]; 
(void)({ const Value t66591 = i_34169; set(s2_34168, NM(1730), t66591, SITE(41144)); t66591; });
return undefined;
}
// turn3 108962
Value f4132(Value K_34598, Value i0_34599, Value X_34600, Value d_34601, double a2_34602) { 
double u_34603 = std::cos(a2_34602); double v_34604 = std::sin(a2_34602);
{ Value i_34605 = i0_34599;
for (; ({ Value t67279 = i_34605; less(t67279, lengthOf(get(K_34598, NM(181), SITE(41683)), SITE(41684)), 0); }); (i_34605 = Value((num(i_34605) + 1.0)))) {
{
Value f3_34606 = ({ Value t67280 = get(K_34598, NM(181), SITE(41685)); element(t67280, i_34605); });
(void)({ const Value t67283 = ({ const Value t67281 = get(f3_34606, NM(221), SITE(41686)); ({ const Value t67282[] = {Value(function(w4133, "", 1, {X_34600, Value(u_34603), d_34601, Value(v_34604)}, 2))}; invoke(t67281, NM(16), SITE(41687), t67282, uint32_t(1)); }); }); set(f3_34606, NM(221), t67283, SITE(41688)); t67283; });
(void)({ const double t67287 = ({ Value t67284 = element(element(get(f3_34606, NM(221), SITE(41689)), 0.0), 2.0); Value t67285 = element(element(get(f3_34606, NM(221), SITE(41690)), 1.0), 2.0); Value t67286 = element(element(get(f3_34606, NM(221), SITE(41691)), 2.0), 2.0); Jmin(Jmin(Jmin(num(t67284), num(t67285)), num(t67286)), num(element(element(get(f3_34606, NM(221), SITE(41692)), 3.0), 2.0))); }); set(f3_34606, NM(217), Value(t67287), SITE(41693)); t67287; });
}
} }
return undefined;
}
// function 113047
Value w4387(const Call& c) { (void)c;     Value p_36094 = c[0]; 
return ({ const Value t69648 = ({ const Value t69646 = p_36094; ({ const Value t69647[] = {Value(function(w4388, "", 1, {}, 2))}; invoke(t69646, NM(16), SITE(43145), t69647, uint32_t(1)); }); }); ({ const Value t69649[] = {TX(1)}; invoke(t69648, NM(17), SITE(43146), t69649, uint32_t(1)); }); });
}
// wideH 113196
double f4407(Value y_36211, double zH_36132, Value E2_36100, Value w_36110, Value len2_36112, Value Ol_36120) { Globals& G = *now_; 
Value z_36212 = add(Value(zH_36132), y_36211); Value t_36213 = f4406(z_36212, Ol_36120, len2_36112); Value s2_36214 = get(E2_36100, NM(1791), SITE(43675));
Value q2_36215 = Value(0.0);
{ double i_36216 = 1.0;
for (; ({ double t70579 = i_36216; less(Value(t70579), lengthOf(s2_36214, SITE(43676)), 0); }); (i_36216 = (i_36216 + 1.0))) {
if (({ double t70580 = (num(t_36213) - 3.0); less(Value(t70580), element(element(s2_36214, i_36216), 1.0), 2); })) {
{
(void)(q2_36215 = ({ const Value t70581[] = {element(element(s2_36214, (i_36216 - 1.0)), 0.0), element(element(s2_36214, i_36216), 0.0), ({ const Value t70582[] = {Value(({ double t70585 = ({ double t70583 = (num(t_36213) - 3.0); (t70583 - num(element(element(s2_36214, (i_36216 - 1.0)), 1.0))); }); (t70585 / Jmax(0.01, ({ Value t70584 = element(element(s2_36214, i_36216), 1.0); (num(t70584) - num(element(element(s2_36214, (i_36216 - 1.0)), 1.0))); }))); }))}; call(G.clamp4_222, undefined, t70582, uint32_t(1)); })}; call(G.mix3_223, undefined, t70581, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t70588 = ({ const Value t70586 = q2_36215; truthy(t70586) ? t70586 : Value((num(w_36110) / 2.0)); }); (num(t70588) * num(({ const Value t70587[] = {get(E2_36100, NM(445), SITE(43677)), Value((num(z_36212) / num(len2_36112)))}; call(G.line4_3621, undefined, t70587, uint32_t(2)); }))); });
}
Value w4407(const Call& c) { (void)c; const double zH_36132 = num(c.fn->held_()[0]); const Value E2_36100 = c.fn->held_()[1]; const Value w_36110 = c.fn->held_()[2]; const Value len2_36112 = c.fn->held_()[3]; const Value Ol_36120 = c.fn->held_()[4]; return Value(f4407(c[0], zH_36132, E2_36100, w_36110, len2_36112, Ol_36120)); }
// function 113574
Value w4493(const Call& c) { (void)c;     Value p_36655 = c[0]; Value q2_36656 = c[1]; 
return ((!truthy(p_36655) || ({ Value t70997 = element(q2_36656, 0.0); less(t70997, element(p_36655, 0.0), 1); })) ? q2_36656 : p_36655);
}
// P14 113578
Value f4494(double t_36670, double x_36671, Value sx_36662, Value r_36660, Value a2_36645) { 
return listed({Value((num(sx_36662) * x_36671)), add(r_36660, Value((num(r_36660) * std::sin(t_36670)))), ({ Value t70998 = get(a2_36645, NM(7), SITE(43863)); add(t70998, Value((num(r_36660) * std::cos(t_36670)))); })});
}
// function 113746
Value w4521(const Call& c) { (void)c;     Value v_36915 = c[0]; 
return Value((num(v_36915) * 0.001));
}
// tone3 140817
Value f4720(double v_38135, Value light4_38121, Value c2_38129) { 
return ({ const Value t73729 = light4_38121; ({ const Value t73730[] = {({ const Value t73731 = c2_38129; ({ const Value t73732[] = {Value(function(w4721, "", 1, {Value(v_38135)}, 2))}; invoke(t73731, NM(16), SITE(45372), t73732, uint32_t(1)); }); })}; invoke(t73729, NM(267), SITE(45373), t73730, uint32_t(1)); }); });
}
// function 141930
Value w4753(const Call& c) { (void)c;   const Value l_38266 = c.fn->held_()[0];  Value head6_38282 = c[0]; 
return made(SHAPE(679), {head6_38282, ({ const Value t74048 = ({ const Value t74046 = l_38266; ({ const Value t74047[] = {Value(function(w4754, "", 1, {head6_38282}, 2))}; invoke(t74046, NM(52), SITE(45581), t74047, uint32_t(1)); }); }); ({ const Value t74049[] = {f4748(TX(2709))}; invoke(t74048, NM(67), SITE(45582), t74049, uint32_t(1)); }); })});
}
// idle 151301
Value w4904(const Call& c) { (void)c;   const Value free4_38603 = c.fn->held_()[0]; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38574 = c.fn->held_()[2]; Box* ready7_38579 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_38633 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_38933 = c[0]; Value id_38934 = c[1]; 
(void)({ const Value t75436[] = {s2_38933}; call(free4_38603, undefined, t75436, uint32_t(1)); });
Value c2_38935 = ({ const Value t75437[] = {s2_38933, id_38934}; call(own8_38578->v, undefined, t75437, uint32_t(2)); });
(void)({ const Value t75438[] = {({ const Value t75443 = ({ Value t75440; t75440 = ({ const Value t75441 = c2_38935; if (t75441.none()) goto L75439; get(t75441, NM(1929), SITE(46835)); }); L75439: t75440; }); !truthy(t75443) ? t75443 : ({ const Value t75442[] = {s2_38933, c2_38935}; call(ready7_38579->v, undefined, t75442, uint32_t(2)); }); }), TX(2945)}; call(need3_38574, undefined, t75438, uint32_t(2)); });
(void)f4819(s2_38933, c2_38935, TX(2904), stamp3_38577, note2_38570);
return undefined;
}
// standings 153122
Value f4997(Value s2_39249, Value cls_39250) { 
Value l_39251 = ({ const Value t76189 = ({ const Value t76187 = global(NM(50), SITE(47531)); ({ const Value t76188[] = {element(get(s2_39249, NM(2031), SITE(47532)), cls_39250)}; invoke(t76187, NM(51), SITE(47533), t76188, uint32_t(1)); }); }); ({ const Value t76190[] = {Value(function(w4998, "", 1, {s2_39249}, 2))}; invoke(t76189, NM(16), SITE(47534), t76190, uint32_t(1)); }); });
return ({ const Value t76191 = l_39251; ({ const Value t76192[] = {Value(function(w4999, "", 2, {}, 2))}; invoke(t76191, NM(67), SITE(47535), t76192, uint32_t(1)); }); });
}
// function 153279
Value w5025(const Call& c) { (void)c;   const Value trip3_39304 = c.fn->held_()[0];  Value k2_39337 = c[0]; 
return ({ const Value t76613 = ({ const Value t76612 = get(trip3_39304, NM(1903), SITE(47891)); truthy(t76612) ? t76612 : Value(array()); }); ({ const Value t76614[] = {k2_39337}; invoke(t76613, NM(277), SITE(47892), t76614, uint32_t(1)); }); });
}
// function 155555
Value w5172(const Call& c) { Globals& G = *now_; (void)c;     Value j_39874 = c[0]; 
return Value((!truthy(({ const Value t78763 = G.GONE_4320; ({ const Value t78764[] = {get(j_39874, NM(110), SITE(50070))}; invoke(t78763, NM(57), SITE(50071), t78764, uint32_t(1)); }); })) && !truthy(({ const Value t78765 = G.GONE_4320; ({ const Value t78766[] = {({ Value t78768; t78768 = ({ const Value t78769 = get(j_39874, NM(930), SITE(50072)); if (t78769.none()) goto L78767; get(t78769, NM(110), SITE(50073)); }); L78767: t78768; })}; invoke(t78765, NM(57), SITE(50074), t78766, uint32_t(1)); }); }))));
}
// function 155613
Value w5194(const Call& c) { (void)c;   const Value can5_39922 = c.fn->held_()[0];  Value r_39926 = c[0]; 
return Value(!equal(r_39926, element(can5_39922, 0.0)));
}
// view9 155669
Value w5214(const Call& c) { Globals& G = *now_; (void)c;     Value s2_39957 = c[0]; Value t79067 = c[1]; if (t79067.undef()) t79067 = TX(2892); Value screen5_39958 = t79067; Value arg_39959 = c[2]; 
Value v_39960 = (truthy(get(s2_39957, NM(1994), SITE(50361))) ? ({ const Value t79068 = G.V2_4869; ({ const Value t79069[] = {s2_39957}; invoke(t79068, NM(1994), SITE(50352), t79069, uint32_t(1)); }); }) : (truthy(get(s2_39957, NM(479), SITE(50360))) ? ({ const Value t79070 = G.V2_4869; ({ const Value t79071[] = {s2_39957}; invoke(t79070, NM(1346), SITE(50353), t79071, uint32_t(1)); }); }) : (truthy(get(s2_39957, NM(2035), SITE(50359))) ? (equal(get(get(s2_39957, NM(2035), SITE(50356)), NM(1756), SITE(50357)), TX(512)) ? ({ const Value t79072 = G.V2_4869; ({ const Value t79073[] = {s2_39957}; invoke(t79072, NM(48), SITE(50354), t79073, uint32_t(1)); }); }) : ({ const Value t79074 = G.V2_4869; ({ const Value t79075[] = {s2_39957}; invoke(t79074, NM(2165), SITE(50355), t79075, uint32_t(1)); }); })) : ({ const Value t79077 = ({ const Value t79076 = element(G.V2_4869, screen5_39958); truthy(t79076) ? t79076 : get(G.V2_4869, NM(1901), SITE(50358)); }); ({ const Value t79078[] = {s2_39957, arg_39959}; call(t79077, undefined, t79078, uint32_t(2)); }); }))));
(void)({ const Value t79080 = v_39960; Value t79079 = get(t79080, NM(1836), SITE(50362)); if (!truthy(t79079)) { t79079 = ({ const Value t79081[] = {s2_39957}; call(G.base9_4865, undefined, t79081, uint32_t(1)); }); set(t79080, NM(1836), t79079, SITE(50363)); } t79079; });
(void)({ const Value t79083 = v_39960; Value t79082 = get(t79083, NM(1956), SITE(50364)); if (!truthy(t79082)) { t79082 = Value(array()); set(t79083, NM(1956), t79082, SITE(50365)); } t79082; });
for (Walk t79084(get(v_39960, NM(1956), SITE(50366))); t79084.next();) { Value g_39961 = t79084.now();
(void)({ const Value t79087 = ({ const Value t79085 = get(g_39961, NM(1953), SITE(50367)); ({ const Value t79086[] = {Value(function(w5215, "", 1, {s2_39957}, 2))}; invoke(t79085, NM(16), SITE(50368), t79086, uint32_t(1)); }); }); set(g_39961, NM(1953), t79087, SITE(50369)); t79087; });
}
return v_39960;
}
// still6 156575
Value f5244(Value x_40129, Value V3_40130, Value P14_40131, Value s2_40132) { Globals& G = *now_; 
const Value t79474 = V3_40130; needObject(t79474); Value k_40133 = get(t79474, NM(135), SITE(50604)); Value X_40134 = get(t79474, NM(83), SITE(50605)); Value g_40135 = get(t79474, NM(8), SITE(50606)); Value w_40136 = get(t79474, NM(4), SITE(50607)); Value h4_40137 = get(t79474, NM(182), SITE(50608)); Value B12_40138 = get(V3_40130, NM(88), SITE(50609)); Value p_40139 = ({ const Value t79475[] = {x_40129, k_40133}; construct(G.Pen2_1496, t79475, uint32_t(2)); }); Value R3_40140 = ({ const Value t79476[] = {Value(11.0)}; call(G.rng2_4897, undefined, t79476, uint32_t(1)); }); double top2_40141 = ({ double t79477 = (num(g_40135) - (0.42 * num(k_40133))); (t79477 - (G.HIGH5_4895 * num(k_40133))); }); double y02_40142 = Jmax(0.0, top2_40141);
Value G16_40143 = undefined;
(void)({ const Value t79478 = TX(3804); set(x_40129, NM(25), t79478, SITE(50610)); t79478; });
(void)({ const Value t79479 = x_40129; ({ const Value t79480[] = {Value(0.0), Value(0.0), w_40136, B12_40138}; invoke(t79479, NM(44), SITE(50611), t79480, uint32_t(4)); }); });
double bh_40144 = (0.075 * num(k_40133)); double bw_40145 = (0.25 * num(k_40133)); double rows3_40146 = std::ceil(((num(B12_40138) - y02_40142) / bh_40144));
{ double r_40149 = 0.0;
for (; (r_40149 < rows3_40146); (r_40149 = (r_40149 + 1.0))) {
{ double q2_40150 = (-1.0);
for (; ({ double t79483 = (q2_40150 * bw_40145); less(Value(t79483), add(w_40136, Value(bw_40145)), 0); }); (q2_40150 = (q2_40150 + 1.0))) {
{
double a2_40151 = ({ double t79484 = (q2_40150 * bw_40145); (t79484 + (truthy(double(i32(r_40149) & i32(1.0))) ? (bw_40145 / 2.0) : 0.0)); }); double b_40152 = (num(B12_40138) - ((r_40149 + 1.0) * bh_40144)); Value u_40153 = call(R3_40140, undefined, nullptr, uint32_t(0)); bool low9_40154 = ((r_40149 * 0.075) < 1.24);
(void)({ const Value t79485 = (low9_40154 ? glue({TX(2404), Value(double(i32((52.0 + (num(u_40153) * 15.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_40153) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((64.0 + (num(u_40153) * 12.0))) | i32(0.0))), TX(21)}) : glue({TX(2404), Value(double(i32((104.0 + (num(u_40153) * 34.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_40153) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((54.0 + (num(u_40153) * 16.0))) | i32(0.0))), TX(21)})); set(x_40129, NM(25), t79485, SITE(50612)); t79485; });
(void)({ const Value t79486 = x_40129; ({ const Value t79487[] = {Value((a2_40151 + 0.5)), Value((b_40152 + 0.5)), Value((bw_40145 - 1.0)), Value((bh_40144 - 1.0))}; invoke(t79486, NM(44), SITE(50613), t79487, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t79488 = TX(3805); set(x_40129, NM(25), t79488, SITE(50614)); t79488; });
(void)({ const Value t79489 = x_40129; ({ const Value t79490[] = {Value(0.0), Value((num(B12_40138) - (1.24 * num(k_40133)))), w_40136, Value(Jmax(1.0, (0.012 * num(k_40133))))}; invoke(t79489, NM(44), SITE(50615), t79490, uint32_t(4)); }); });
(void)(G16_40143 = ({ const Value t79491 = x_40129; ({ const Value t79492[] = {Value(0.0), Value(y02_40142), Value(0.0), B12_40138}; invoke(t79491, NM(265), SITE(50616), t79492, uint32_t(4)); }); }));
(void)({ const Value t79493 = G16_40143; ({ const Value t79494[] = {Value(0.0), TX(3806)}; invoke(t79493, NM(43), SITE(50617), t79494, uint32_t(2)); }); });
(void)({ const Value t79495 = G16_40143; ({ const Value t79496[] = {Value(0.35), TX(3807)}; invoke(t79495, NM(43), SITE(50618), t79496, uint32_t(2)); }); });
(void)({ const Value t79497 = G16_40143; ({ const Value t79498[] = {Value(0.8), TX(3808)}; invoke(t79497, NM(43), SITE(50619), t79498, uint32_t(2)); }); });
(void)({ const Value t79499 = G16_40143; ({ const Value t79500[] = {Value(1.0), TX(3809)}; invoke(t79499, NM(43), SITE(50620), t79500, uint32_t(2)); }); });
(void)({ const Value t79501 = G16_40143; set(x_40129, NM(25), t79501, SITE(50621)); t79501; });
(void)({ const Value t79502 = x_40129; ({ const Value t79503[] = {Value(0.0), Value(y02_40142), w_40136, Value((num(B12_40138) - y02_40142))}; invoke(t79502, NM(44), SITE(50622), t79503, uint32_t(4)); }); });
{ double n3_40155 = 0.0;
for (; (n3_40155 < 7.0); (n3_40155 = (n3_40155 + 1.0))) {
{
double a2_40156 = (num(call(R3_40140, undefined, nullptr, uint32_t(0))) * num(w_40136)); double z_40157 = ((0.04 + (num(call(R3_40140, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_40133));
(void)(G16_40143 = ({ const Value t79505 = x_40129; ({ const Value t79506[] = {Value(0.0), Value(y02_40142), Value(0.0), Value((y02_40142 + (num(add(Value(1.0), call(R3_40140, undefined, nullptr, uint32_t(0)))) * num(k_40133))))}; invoke(t79505, NM(265), SITE(50623), t79506, uint32_t(4)); }); }));
(void)({ const Value t79507 = G16_40143; ({ const Value t79508[] = {Value(0.0), TX(3810)}; invoke(t79507, NM(43), SITE(50624), t79508, uint32_t(2)); }); });
(void)({ const Value t79509 = G16_40143; ({ const Value t79510[] = {Value(1.0), TX(3811)}; invoke(t79509, NM(43), SITE(50625), t79510, uint32_t(2)); }); });
(void)({ const Value t79511 = G16_40143; set(x_40129, NM(25), t79511, SITE(50626)); t79511; });
(void)({ const Value t79512 = x_40129; ({ const Value t79513[] = {Value(a2_40156), Value(y02_40142), Value(z_40157), Value((2.2 * num(k_40133)))}; invoke(t79512, NM(44), SITE(50627), t79513, uint32_t(4)); }); });
}
} }
if ((top2_40141 > 0.0)) {
{
(void)({ const Value t79514 = TX(3812); set(x_40129, NM(25), t79514, SITE(50628)); t79514; });
(void)({ const Value t79515 = x_40129; ({ const Value t79516[] = {Value(0.0), Value(0.0), w_40136, Value(top2_40141)}; invoke(t79515, NM(44), SITE(50629), t79516, uint32_t(4)); }); });
(void)({ const Value t79517 = p_40139; ({ const Value t79518[] = {Value(0.0), Value(top2_40141), Value(function(w5245, "", 1, {w_40136, k_40133, Value(top2_40141), X_40134, P14_40131}, 2))}; invoke(t79517, NM(53), SITE(50630), t79518, uint32_t(3)); }); });
if ((top2_40141 > (0.5 * num(k_40133)))) {
{
(void)({ const Value t79519 = p_40139; ({ const Value t79520[] = {({ const Value t79521[] = {Value((num(get(P14_40131, NM(128), SITE(50631))) - 1.7))}; call(X_40134, undefined, t79521, uint32_t(1)); }), Value((top2_40141 - (0.1 * num(k_40133)))), Value(function(w5246, "", 1, {}, 2))}; invoke(t79519, NM(53), SITE(50632), t79520, uint32_t(3)); }); });
(void)({ const Value t79522 = p_40139; ({ const Value t79523[] = {({ const Value t79524[] = {add(get(P14_40131, NM(128), SITE(50633)), Value(0.7))}; call(X_40134, undefined, t79524, uint32_t(1)); }), Value((top2_40141 - (0.1 * num(k_40133)))), Value(function(w5247, "", 1, {}, 2))}; invoke(t79522, NM(53), SITE(50634), t79523, uint32_t(3)); }); });
}
}
}
}
(void)(G16_40143 = ({ const Value t79525 = x_40129; ({ const Value t79526[] = {Value(0.0), B12_40138, Value(0.0), g_40135}; invoke(t79525, NM(265), SITE(50635), t79526, uint32_t(4)); }); }));
(void)({ const Value t79527 = G16_40143; ({ const Value t79528[] = {Value(0.0), TX(3813)}; invoke(t79527, NM(43), SITE(50636), t79528, uint32_t(2)); }); });
(void)({ const Value t79529 = G16_40143; ({ const Value t79530[] = {Value(1.0), TX(3814)}; invoke(t79529, NM(43), SITE(50637), t79530, uint32_t(2)); }); });
(void)({ const Value t79531 = G16_40143; set(x_40129, NM(25), t79531, SITE(50638)); t79531; });
(void)({ const Value t79532 = x_40129; ({ const Value t79533[] = {Value(0.0), B12_40138, w_40136, Value((num(g_40135) - num(B12_40138)))}; invoke(t79532, NM(44), SITE(50639), t79533, uint32_t(4)); }); });
for (Walk t79534(listed({listed({add(get(P14_40131, NM(128), SITE(50640)), Value(0.7)), Value(0.34)}), listed({add(get(P14_40131, NM(183), SITE(50641)), Value(0.3)), Value(0.2)}), listed({add(get(P14_40131, NM(126), SITE(50642)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P14_40131, NM(128), SITE(50643))) - 1.3)), Value(0.18)})})); t79534.next();) { const Value t79535 = listOf(t79534.now()); Value a2_40165 = element(t79535, 0.0); Value r_40166 = element(t79535, 1.0);
{
(void)({ const Value t79536 = TX(3815); set(x_40129, NM(25), t79536, SITE(50644)); t79536; });
(void)({ const Value t79537 = x_40129; invoke(t79537, NM(159), SITE(50645), nullptr, uint32_t(0)); });
(void)({ const Value t79538 = x_40129; ({ const Value t79539[] = {({ const Value t79540[] = {a2_40165}; call(X_40134, undefined, t79540, uint32_t(1)); }), Value((num(g_40135) - (0.17 * num(k_40133)))), Value((num(r_40166) * num(k_40133))), Value((0.055 * num(k_40133))), Value(0.0), Value(0.0), G.TAU68_4889}; invoke(t79538, NM(160), SITE(50646), t79539, uint32_t(7)); }); });
(void)({ const Value t79541 = x_40129; ({ const Value t79542[] = {({ Value t79544 = ({ const Value t79543[] = {a2_40165}; call(X_40134, undefined, t79543, uint32_t(1)); }); add(t79544, Value(((num(r_40166) * 0.7) * num(k_40133)))); }), Value((num(g_40135) - (0.13 * num(k_40133)))), Value(((num(r_40166) * 0.5) * num(k_40133))), Value((0.035 * num(k_40133))), Value(0.0), Value(0.0), G.TAU68_4889}; invoke(t79541, NM(160), SITE(50647), t79542, uint32_t(7)); }); });
(void)({ const Value t79545 = x_40129; invoke(t79545, NM(161), SITE(50648), nullptr, uint32_t(0)); });
(void)({ const Value t79546 = TX(3816); set(x_40129, NM(158), t79546, SITE(50649)); t79546; });
(void)({ const double t79547 = 1.0; set(x_40129, NM(162), Value(t79547), SITE(50650)); t79547; });
(void)({ const Value t79548 = x_40129; invoke(t79548, NM(159), SITE(50651), nullptr, uint32_t(0)); });
(void)({ const Value t79549 = x_40129; ({ const Value t79550[] = {Value(({ Value t79552 = ({ const Value t79551[] = {a2_40165}; call(X_40134, undefined, t79551, uint32_t(1)); }); (num(t79552) - ((num(r_40166) * 0.15) * num(k_40133))); })), Value((num(g_40135) - (0.175 * num(k_40133)))), Value(((num(r_40166) * 0.6) * num(k_40133))), Value((0.03 * num(k_40133))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t79549, NM(160), SITE(50652), t79550, uint32_t(7)); }); });
(void)({ const Value t79553 = x_40129; invoke(t79553, NM(163), SITE(50653), nullptr, uint32_t(0)); });
}
}
(void)f5286(x_40129, V3_40130, P14_40131, s2_40132, p_40139, R3_40140);

(void)f5249(TX(3786), Value(function(w5250, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3785), Value(function(w5251, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3787), Value(function(w5252, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3788), Value(function(w5256, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3792), Value(function(w5257, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(150), Value(function(w5260, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3789), Value(function(w5261, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3790), Value(function(w5262, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3795), Value(function(w5263, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
if (!equal(get(s2_40132, NM(2170), SITE(50654)), TX(3817))) {
(void)f5249(TX(3794), Value(function(w5264, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
}
(void)f5249(TX(3800), Value(function(w5265, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3802), Value(function(w5266, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(687), Value(function(w5268, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(1814), Value(function(w5269, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3781), G.vice_1526, undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3782), Value(function(w5270, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3784), Value(function(w5271, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(809), Value(function(w5272, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(2151), Value(function(w5273, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3801), Value(function(w5275, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3803), Value(function(w5277, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3799), Value(function(w5278, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3783), Value(function(w5280, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
if (truthy(({ Value t79555; t79555 = ({ const Value t79556 = get(s2_40132, NM(2171), SITE(50655)); if (t79556.none()) goto L79554; get(t79556, NM(1122), SITE(50656)); }); L79554: t79555; }))) {
(void)f5249(TX(3783), Value(function(w5282, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
}
(void)f5249(TX(3798), Value(function(w5284, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
return undefined;
}
Value w5244(const Call& c) { (void)c;  return Value(f5244(c[0], c[1], c[2], c[3])); }
// frame3 156717
Value f5285(Value p_40213) { 
(void)({ const Value t79675 = p_40213; ({ const Value t79676[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(3857)}; invoke(t79675, NM(126), SITE(50723), t79676, uint32_t(5)); }); });
(void)({ const Value t79677 = p_40213; ({ const Value t79678[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(3769)}; invoke(t79677, NM(126), SITE(50724), t79678, uint32_t(5)); }); });
return undefined;
}
// function 158199
Value w5398(const Call& c) { (void)c;   const Value d_40644 = c.fn->held_()[0];  Value q2_40651 = c[0]; 
return Value(double(i32((num(q2_40651) * (0.2 + (0.8 * num(d_40644))))) | i32(0.0)));
}
// function 159591
Value w5490(const Call& c) { (void)c;   const Value w_40973 = c.fn->held_()[0]; const Value k_40970 = c.fn->held_()[1]; const Value X_40971 = c.fn->held_()[2]; const Value P14_40967 = c.fn->held_()[3];  Value p2_41008 = c[0]; 
double L3_41009 = (num(w_40973) / num(k_40970));
(void)({ const Value t81793 = p2_41008; ({ const Value t81794[] = {Value(0.0), Value(0.0), Value(L3_41009), Value(0.13), TX(3820)}; invoke(t81793, NM(126), SITE(51907), t81794, uint32_t(5)); }); });
(void)({ const Value t81795 = p2_41008; ({ const Value t81796[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L3_41009), Value(0.015)})}), TX(4231), Value(0.01)}; invoke(t81795, NM(183), SITE(51908), t81796, uint32_t(3)); }); });
{ double a2_41010 = (Jmod((num(({ const Value t81798[] = {get(P14_40967, NM(128), SITE(51909))}; call(X_40971, undefined, t81798, uint32_t(1)); })) / num(k_40970)), 1.2) - 1.2);
for (; (a2_41010 < L3_41009); (void)(a2_41010 = (a2_41010 + 1.2))) {
(void)({ const Value t81799 = p2_41008; ({ const Value t81800[] = {Value(a2_41010), Value((-0.02)), Value(0.07), Value(0.15), TX(4232)}; invoke(t81799, NM(126), SITE(51910), t81800, uint32_t(5)); }); });
} }
return undefined;
}
// function 159811
Value w5536(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41084 = c[0]; 
return ({ const Value t82054[] = {p2_41084, Value(object())}; call(G.compressor_1525, undefined, t82054, uint32_t(2)); });
}
// function 160291
Value w5559(const Call& c) { (void)c;     Value p3_41155 = c[0]; 
return ({ const Value t82236 = p3_41155; ({ const Value t82237[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4352), Value(0.005)}; invoke(t82236, NM(183), SITE(52148), t82237, uint32_t(3)); }); });
}
// function 160868
Value w5595(const Call& c) { (void)c;     Value p2_41250 = c[0]; 
return f1784(p2_41250, undefined);
}
// function 161450
Value w5745(const Call& c) { (void)c;     Value v_41743 = c[0]; 
return Value(double(i32((num(v_41743) * 0.52)) | i32(0.0)));
}
// function 161450
Value w5746(const Call& c) { Globals& G = *now_; (void)c;     Value v_41744 = c[0]; 
return Value(double(i32(num(({ const Value t83392[] = {v_41744, Value(255.0), Value(0.55)}; call(G.mix26_5130, undefined, t83392, uint32_t(3)); }))) | i32(0.0)));
}
// function 161477
Value w5753(const Call& c) { (void)c;   const Value X_41777 = c.fn->held_()[0]; const double py2_41778 = num(c.fn->held_()[1]); const Value hot3_41776 = c.fn->held_()[2];  Value x_41784 = c[0]; Value V3_41785 = c[1]; Value X__41786 = c[2]; 
(void)({ const Value t83432 = x_41784; invoke(t83432, NM(31), SITE(52934), nullptr, uint32_t(0)); });
(void)({ const Value t83433 = TX(296); set(x_41784, NM(220), t83433, SITE(52935)); t83433; });
Value cx_41787 = ({ const Value t83434[] = {Value((num(X_41777) - 1.05))}; call(X__41786, undefined, t83434, uint32_t(1)); }); double y_41788 = ({ Value t83435 = get(V3_41785, NM(8), SITE(52936)); (num(t83435) - ((py2_41778 - 0.3) * num(get(V3_41785, NM(135), SITE(52937))))); });
(void)({ double t83436 = (0.85 * num(get(V3_41785, NM(135), SITE(52938)))); double t83437 = (0.5 * num(get(V3_41785, NM(135), SITE(52939)))); Value t83438 = listed({Value(255.0), Value(96.0), Value(30.0)}); f1760(x_41784, cx_41787, Value(y_41788), Value(t83436), Value(t83437), t83438, Value((0.4 * num(hot3_41776)))); });
(void)({ double t83440 = ({ Value t83439 = get(V3_41785, NM(8), SITE(52940)); (num(t83439) - ((py2_41778 - 0.06) * num(get(V3_41785, NM(135), SITE(52941))))); }); double t83441 = (0.55 * num(get(V3_41785, NM(135), SITE(52942)))); double t83442 = (0.12 * num(get(V3_41785, NM(135), SITE(52943)))); Value t83443 = listed({Value(255.0), Value(170.0), Value(90.0)}); f1760(x_41784, cx_41787, Value(t83440), Value(t83441), Value(t83442), t83443, Value((0.55 * num(hot3_41776)))); });
(void)({ const Value t83444 = x_41784; invoke(t83444, NM(38), SITE(52944), nullptr, uint32_t(0)); });
return undefined;
}
// engineOut 161727
Value f5801(Value c2_41978) { Globals& G = *now_; 
const Value t83835 = c2_41978; needObject(t83835); Value G16_41979 = get(t83835, NM(425), SITE(53142));
if (truthy(({ const Value t83836 = get(G16_41979, NM(2169), SITE(53143)); !truthy(t83836) ? t83836 : Value(!equal(get(G16_41979, NM(56), SITE(53144)), TX(1285))); }))) {
return f5804(c2_41978, TX(1110));
}
double y02_41980 = (equal(get(G16_41979, NM(56), SITE(53145)), TX(1285)) ? 0.7 : 0.24); Value clear2_41981 = add(get(G16_41979, NM(2181), SITE(53146)), Value(0.12)); const Value t83838 = ({ const Value t83837[] = {G16_41979}; call(G.arch3_5155, undefined, t83837, uint32_t(1)); }); needObject(t83838); Value d_41982 = get(t83838, NM(217), SITE(53147)); Value i_41983 = get(G16_41979, NM(110), SITE(53148));
return made(SHAPE(848), {TX(1110), listed({({ Value t83839 = get(G16_41979, NM(1916), SITE(53149)); add(t83839, Value((num(d_41982) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_41978, NM(909), SITE(53150)), TX(1110)})}), ({ Arr* t83840 = array(3); t83840->push(listed({Value(0.3), TX(4511), Value((-4.0))})); spread(t83840, ({ const Value t83841[] = {({ const Value t83842[] = {Value(0.0), Value(2.5)}; call(G.strokes2_4925, undefined, t83842, uint32_t(2)); }), TX(204)}; call(G.cue_4928, undefined, t83841, uint32_t(2)); })); t83840->push(listed({Value(2.97), TX(3939), Value(0.0), Value(0.5), Value(4.24)})); Value{t83840}; }), Value(function(w5802, "at", 1, {Value(y02_41980), clear2_41981, c2_41978, G16_41979, d_41982, i_41983}, 0))});
}
Value w5801(const Call& c) { (void)c;  return Value(f5801(c[0])); }
// lowAt 173269
Value f6045(Value e_42988) { Globals& G = *now_; 
if (!truthy(({ const Value t86016 = get(G.body2_5558, NM(18), SITE(54946)); ({ const Value t86017[] = {TX(1743)}; invoke(t86016, NM(2345), SITE(54947), t86017, uint32_t(1)); }); }))) {
return null;
}
Value l_42989 = ({ const Value t86019 = ({ const Value t86018[] = {TX(4806)}; call(G.__5557, undefined, t86018, uint32_t(1)); }); invoke(t86019, NM(11), SITE(54948), nullptr, uint32_t(0)); }); Value r_42990 = ({ const Value t86021 = ({ const Value t86020[] = {TX(4807)}; call(G.__5557, undefined, t86020, uint32_t(1)); }); invoke(t86021, NM(11), SITE(54949), nullptr, uint32_t(0)); }); bool wide4_42991 = ({ Value t86022 = global(NM(9), SITE(54950)); less(t86022, global(NM(10), SITE(54951)), 1); }); bool swap3_42992 = ({ Value t86023 = get(l_42989, NM(12), SITE(54952)); less(t86023, get(r_42990, NM(12), SITE(54953)), 1); }); Value first3_42993 = (swap3_42992 ? r_42990 : l_42989); Value last4_42994 = (swap3_42992 ? l_42989 : r_42990); Value w_42995 = (wide4_42991 ? get(first3_42993, NM(300), SITE(54954)) : Value((num(global(NM(9), SITE(54955))) * 0.38)));
Value at14_42996 = (less(get(e_42988, NM(2352), SITE(54959)), w_42995, 0) ? (swap3_42992 ? ({ const Value t86024[] = {TX(4808)}; call(G.__5557, undefined, t86024, uint32_t(1)); }) : ({ const Value t86025[] = {TX(4809)}; call(G.__5557, undefined, t86025, uint32_t(1)); })) : (({ Value t86028 = get(e_42988, NM(2352), SITE(54956)); less(t86028, (wide4_42991 ? get(last4_42994, NM(12), SITE(54957)) : Value((num(global(NM(9), SITE(54958))) - num(w_42995)))), 1); }) ? (swap3_42992 ? ({ const Value t86026[] = {TX(4809)}; call(G.__5557, undefined, t86026, uint32_t(1)); }) : ({ const Value t86027[] = {TX(4808)}; call(G.__5557, undefined, t86027, uint32_t(1)); })) : null));
if (!truthy(at14_42996)) {
return null;
}
Value q2_42997 = ({ const Value t86029 = at14_42996; invoke(t86029, NM(11), SITE(54960), nullptr, uint32_t(0)); }); bool left_42998 = equal(at14_42996, (swap3_42992 ? ({ const Value t86030[] = {TX(4808)}; call(G.__5557, undefined, t86030, uint32_t(1)); }) : ({ const Value t86031[] = {TX(4809)}; call(G.__5557, undefined, t86031, uint32_t(1)); })));
return ((({ Value t86032 = get(e_42988, NM(2353), SITE(54961)); less(t86032, Value((num(get(first3_42993, NM(1870), SITE(54962))) - 1.0)), 1); }) || (({ Value t86033 = get(e_42988, NM(2353), SITE(54963)); less(t86033, get(q2_42997, NM(13), SITE(54964)), 1); }) && (left_42998 ? ({ Value t86034 = get(e_42988, NM(2352), SITE(54965)); less(t86034, get(q2_42997, NM(300), SITE(54966)), 0); }) : ({ Value t86035 = get(e_42988, NM(2352), SITE(54967)); less(t86035, get(q2_42997, NM(12), SITE(54968)), 1); })))) ? at14_42996 : null);
}
// pedal 173277
Value f6046(Value el2_42999, Value key7_43000) { 
Box* id_43001 = box(null); Box* box10_43002 = box(Value(false));
Value set7_43003 = Value(function(w6047, "set7", 1, {key7_43000, el2_42999}, 2));

(void)({ const Value t86036 = el2_42999; ({ const Value t86037[] = {TX(4810), Value(function(w6049, "", 1, {Value(reinterpret_cast<uint64_t>(id_43001), 0), el2_42999, Value(reinterpret_cast<uint64_t>(box10_43002), 0), key7_43000, set7_43003}, 2))}; invoke(t86036, NM(2354), SITE(54969), t86037, uint32_t(2)); }); });
(void)({ const Value t86038 = el2_42999; ({ const Value t86039[] = {TX(4811), Value(function(w6050, "", 1, {Value(reinterpret_cast<uint64_t>(id_43001), 0), el2_42999, key7_43000, Value(reinterpret_cast<uint64_t>(box10_43002), 0), set7_43003}, 2))}; invoke(t86038, NM(2354), SITE(54970), t86039, uint32_t(2)); }); });
for (Walk t86040(listed({TX(4812), TX(4813), TX(4814)})); t86040.next();) { Value n3_43013 = t86040.now();
(void)({ const Value t86041 = el2_42999; ({ const Value t86042[] = {n3_43013, Value(function(w6051, "", 1, {Value(reinterpret_cast<uint64_t>(id_43001), 0), key7_43000, set7_43003, el2_42999}, 2))}; invoke(t86041, NM(2354), SITE(54971), t86042, uint32_t(2)); }); });
}
return set7_43003;
}
// function 429
Value w6156(const Call& c) { (void)c;   const Value a2_43283 = c.fn->held_()[0]; Box* l_43281 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_43284 = c[0]; Value i_43285 = c[1]; 
if (equal(q2_43284, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_43286 = ({ const Value t87759 = element(a2_43283, (num(i_43285) - 1.0)); !t87759.none() ? t87759 : q2_43284; }); Value r_43287 = ({ const Value t87760 = element(a2_43283, add(i_43285, Value(1.0))); !t87760.none() ? t87760 : q2_43284; });
(void)({ Value t87762 = l_43281->v; ({ const double t87761 = (num(add(add(p_43286, Value((2.0 * num(q2_43284)))), r_43287)) / 4.0); put(t87762, i_43285, Value(t87761)); t87761; }); });
return undefined;
}
// constructor 507
Value w6168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43329 = c[0]; 
(void)({ const Value t87860 = ({ const Value t87859[] = {el2_43329}; construct(G.Surface_48, t87859, uint32_t(1)); }); set(self, NM(77), t87860, SITE(56973)); t87860; });
(void)({ const Value t87861 = Value(object()); set(self, NM(2468), t87861, SITE(56974)); t87861; });
(void)({ const Value t87862 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t87862, SITE(56975)); t87862; });
return self;
}
// function 556
Value w6179(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_43363 = c.fn->held_()[0]; const Value cw_43361 = c.fn->held_()[1]; const double pad3_43364 = num(c.fn->held_()[2]); const Value row7_43362 = c.fn->held_()[3]; const double base10_43369 = num(c.fn->held_()[4]); const Value small11_43367 = c.fn->held_()[5]; const double foot8_43368 = num(c.fn->held_()[6]);  Value b_43370 = c[0]; 
for (Walk t87950(out10_43363); t87950.next();) { Value i_43371 = t87950.now();
{
double px3_43372 = ((num(get(i_43371, NM(173), SITE(57046))) * num(cw_43361)) + pad3_43364); double W8_43373 = (num(cw_43361) - (pad3_43364 * 2.0)); Value y_43374 = get(i_43371, NM(8), SITE(57047));
if (truthy(get(i_43371, NM(115), SITE(57048)))) {
{
(void)({ const Value t87951[] = {b_43370, get(i_43371, NM(115), SITE(57049)), Value(px3_43372), Value((num(add(y_43374, Value((num(row7_43362) * 0.72)))) - 6.0)), Value(12.0), get(G.C_30, NM(37), SITE(57050)), TX(12), Value(600.0)}; call(G.label_52, undefined, t87951, uint32_t(8)); });
continue;
}
}
(void)({ const Value t87952[] = {b_43370, element(get(i_43371, NM(128), SITE(57051)), 1.0), Value(px3_43372), Value((num(add(y_43374, row7_43362)) - base10_43369)), small11_43367, get(G.C_30, NM(250), SITE(57052))}; call(G.label_52, undefined, t87952, uint32_t(6)); });
(void)({ const Value t87954 = ({ const Value t87953[] = {Value(Jmin(11.0, num(small11_43367))), Value(500.0)}; call(G.F_31, undefined, t87953, uint32_t(2)); }); set(b_43370, NM(24), t87954, SITE(57053)); t87954; });
(void)({ const Value t87955 = get(G.C_30, NM(250), SITE(57054)); set(b_43370, NM(25), t87955, SITE(57055)); t87955; });
(void)({ const Value t87956 = TX(9); set(b_43370, NM(28), t87956, SITE(57056)); t87956; });
(void)({ const Value t87957 = b_43370; ({ const Value t87958[] = {element(get(i_43371, NM(128), SITE(57057)), 2.0), Value((px3_43372 + W8_43373)), Value((num(add(y_43374, row7_43362)) - base10_43369))}; invoke(t87957, NM(29), SITE(57058), t87958, uint32_t(3)); }); });
(void)({ const Value t87959 = TX(12); set(b_43370, NM(28), t87959, SITE(57059)); t87959; });
(void)({ const Value t87960 = get(G.C_30, NM(48), SITE(57060)); set(b_43370, NM(25), t87960, SITE(57061)); t87960; });
(void)({ const Value t87961 = b_43370; ({ const Value t87962[] = {Value(px3_43372), Value((num(add(y_43374, row7_43362)) - foot8_43368)), Value(W8_43373), Value(2.0)}; invoke(t87961, NM(44), SITE(57062), t87962, uint32_t(4)); }); });
{ double k_43375 = 0.0;
for (; (k_43375 <= 10.0); (k_43375 = (k_43375 + 1.0))) {
{
(void)({ const Value t87964 = (truthy(Jmod(k_43375, 5.0)) ? TX(5095) : TX(5096)); set(b_43370, NM(25), t87964, SITE(57063)); t87964; });
(void)({ const Value t87965 = b_43370; ({ const Value t87966[] = {Value((px3_43372 + (((W8_43373 - 1.0) * k_43375) / 10.0))), Value(((num(add(y_43374, row7_43362)) - foot8_43368) + 2.0)), Value(1.0), Value((truthy(Jmod(k_43375, 5.0)) ? 1.0 : 2.0))}; invoke(t87965, NM(44), SITE(57064), t87966, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 873
Value w6224(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L3_43556 = num(c.fn->held_()[0]); const double lh_43555 = num(c.fn->held_()[1]); const Value w_43553 = c.fn->held_()[2]; const double R3_43557 = num(c.fn->held_()[3]); const double W8_43558 = num(c.fn->held_()[4]); const Value h4_43554 = c.fn->held_()[5];  Value b_43561 = c[0]; 
(void)({ const Value t88328 = get(self, NM(401), SITE(57429)); ({ const Value t88329[] = {Value(function(w6225, "", 2, {b_43561, Value(L3_43556), Value(lh_43555), w_43553, Value(R3_43557)}, 2))}; invoke(t88328, NM(21), SITE(57430), t88329, uint32_t(1)); }); });
(void)({ const Value t88330 = TX(5110); set(b_43561, NM(25), t88330, SITE(57431)); t88330; });
{ double s2_43564 = 1.0;
for (; (s2_43564 < 11.0); (s2_43564 = (s2_43564 + 1.0))) {
(void)({ const Value t88332 = b_43561; ({ const Value t88333[] = {Value((W8_43558 - ((W8_43558 * s2_43564) / 11.7))), Value(0.0), Value(1.0), h4_43554}; invoke(t88332, NM(44), SITE(57432), t88333, uint32_t(4)); }); });
} }
return undefined;
}
// live 1363
Value w6288(const Call& c) { (void)c;   const Value press3_43705 = c.fn->held_()[0]; const Value oilP2_43701 = c.fn->held_()[1]; const Value water5_43703 = c.fn->held_()[2]; const Value fuel2_43704 = c.fn->held_()[3]; const Value clamp52_43700 = c.fn->held_()[4]; const Value TALL9_43713 = c.fn->held_()[5]; const Value num22_43707 = c.fn->held_()[6]; const Value clk2_43698 = c.fn->held_()[7]; const Value TOP13_43720 = c.fn->held_()[8]; const Value bodyOf3_43710 = c.fn->held_()[9]; const Value U2_43709 = c.fn->held_()[10];  Value p_43897 = c[0]; Value S37_43898 = c[1]; Value D9_43899 = c[2]; Value v_43900 = c[3]; 
Value t_43901 = get(v_43900, NM(122), SITE(57911));
(void)({ const Value t89032 = listed({({ const Value t89028[] = {t_43901, D9_43899}; call(press3_43705, undefined, t89028, uint32_t(2)); }), ({ const Value t89029[] = {t_43901}; call(oilP2_43701, undefined, t89029, uint32_t(1)); }), ({ const Value t89030[] = {t_43901}; call(water5_43703, undefined, t89030, uint32_t(1)); }), ({ const Value t89031[] = {t_43901, D9_43899}; call(fuel2_43704, undefined, t89031, uint32_t(2)); })}); ({ const Value t89033[] = {Value(function(w6289, "", 2, {clamp52_43700, p_43897}, 2))}; invoke(t89032, NM(21), SITE(57912), t89033, uint32_t(1)); }); });
(void)({ const Value t89034 = p_43897; ({ const Value t89035[] = {get(v_43900, NM(35), SITE(57913)), Value((-68.0)), Value(36.0), Value(15.0), ({ const Value t89036 = v_43900; ({ const Value t89037[] = {TX(4528), TX(5274)}; invoke(t89036, NM(239), SITE(57914), t89037, uint32_t(2)); }); }), ({ Obj* t89038 = object(2); copyInto(t89038, TALL9_43713); t89038->put(NM(2461), Value(20.0)); Value{t89038}; })}; invoke(t89034, NM(2508), SITE(57915), t89035, uint32_t(6)); }); });
(void)({ const Value t89039[] = {p_43897, get(v_43900, NM(899), SITE(57916)), Value(68.0), Value(37.0), Value(18.0), TX(4528), Value(40.0)}; call(num22_43707, undefined, t89039, uint32_t(7)); });
for (Walk t89040(listed({listed({Value(68.0), ({ const Value t89042[] = {Value(((-130.0) + (260.0 * num(f6262(v_43900, f6258(D9_43899, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89042, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t89043 = p_43897; ({ const Value t89044[] = {S37_43898, get(v_43900, NM(0), SITE(57917))}; invoke(t89043, NM(1385), SITE(57918), t89044, uint32_t(2)); }); })})})); t89040.next();) { const Value t89041 = listOf(t89040.now()); Value x_43905 = element(t89041, 0.0); Value w_43906 = element(t89041, 1.0);
{
(void)({ const Value t89045 = p_43897; ({ const Value t89046[] = {x_43905, Value((-12.0)), w_43906, TX(5207), Value(56.0), Value(4.0), TX(5275), Value(0.0)}; invoke(t89045, NM(552), SITE(57919), t89046, uint32_t(8)); }); });
(void)({ const Value t89047 = p_43897; ({ const Value t89048[] = {x_43905, Value((-12.0)), Value(10.0), TX(1538)}; invoke(t89047, NM(231), SITE(57920), t89048, uint32_t(4)); }); });
(void)({ const Value t89049 = p_43897; ({ const Value t89050[] = {x_43905, Value((-12.0)), Value(10.0), Value(1.0), TX(1679)}; invoke(t89049, NM(47), SITE(57921), t89050, uint32_t(5)); }); });
}
}
return undefined;
}
// back 1584
Value w6303(const Call& c) { (void)c;   const Value TAU87_43708 = c.fn->held_()[0];  Value p_43997 = c[0]; Value S37_43998 = c[1]; Value D9_43999 = c[2]; 
Value x_44000 = get(p_43997, NM(7), SITE(58088)); Value W8_44001 = TX(2626);
(void)({ const Value t89342 = p_43997; ({ const Value t89343[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t89344 = p_43997; ({ const Value t89345[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5350), TX(5351), TX(5352)}; invoke(t89344, NM(1062), SITE(58089), t89345, uint32_t(7)); }); }), TX(5353), Value(1.4)}; invoke(t89342, NM(278), SITE(58090), t89343, uint32_t(5)); }); });
(void)({ const Value t89346 = p_43997; ({ const Value t89347[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5354), TX(5355), Value(1.0)}; invoke(t89346, NM(278), SITE(58091), t89347, uint32_t(5)); }); });
for (Walk t89348(listed({Value((-1.0)), Value(1.0)})); t89348.next();) { Value m3_44002 = t89348.now();
{
(void)({ const Value t89349 = p_43997; ({ const Value t89350[] = {Value(((num(m3_44002) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(5356), TX(5357), Value(1.0)}; invoke(t89349, NM(82), SITE(58092), t89350, uint32_t(8)); }); });
{ double i_44003 = 0.0;
for (; (i_44003 < 3.0); (i_44003 = (i_44003 + 1.0))) {
{
double Y_44004 = ((-30.0) + (i_44003 * 37.0));
(void)({ const Value t89352 = p_43997; ({ const Value t89353[] = {Value(((num(m3_44002) * 141.0) - 6.0)), Value((Y_44004 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t89354 = p_43997; ({ const Value t89355[] = {Value(((num(m3_44002) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_44002) * 141.0) + 6.0)), Value(0.0), TX(5358), TX(5359), TX(4230)}; invoke(t89354, NM(1062), SITE(58093), t89355, uint32_t(7)); }); }), TX(5360), Value(0.8)}; invoke(t89352, NM(82), SITE(58094), t89353, uint32_t(8)); }); });
(void)({ const Value t89356 = p_43997; ({ const Value t89357[] = {Value((num(m3_44002) * 141.0)), Value(Y_44004), Value(5.4), TX(245)}; invoke(t89356, NM(231), SITE(58095), t89357, uint32_t(4)); }); });
(void)({ const Value t89358 = p_43997; ({ const Value t89359[] = {Value((num(m3_44002) * 141.0)), Value(Y_44004), Value(4.6), Value(1.0), TX(5361)}; invoke(t89358, NM(47), SITE(58096), t89359, uint32_t(5)); }); });
(void)({ const Value t89360 = p_43997; ({ const Value t89361[] = {TX(5359), Value(1.1), Value((num(m3_44002) * 141.0)), Value(Y_44004), Value(((num(m3_44002) * 141.0) + 2.0)), Value((Y_44004 - 3.6))}; invoke(t89360, NM(48), SITE(58097), t89361, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t89362 = p_43997; ({ const Value t89363[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(245)}; invoke(t89362, NM(231), SITE(58098), t89363, uint32_t(4)); }); });
{ double i_44005 = 0.0;
for (; (i_44005 < 150.0); (i_44005 = (i_44005 + 1.0))) {
{
double a2_44006 = ((i_44005 * num(TAU87_43708)) / 150.0); double c2_44007 = std::cos(a2_44006); double s2_44008 = std::sin(a2_44006);
(void)({ const Value t89365 = p_43997; ({ const Value t89366[] = {(truthy(Jmod(i_44005, 2.0)) ? TX(5362) : TX(5325)), Value(1.6), Value((c2_44007 * 92.0)), Value(((-2.0) + (s2_44008 * 92.0))), Value((c2_44007 * 96.4)), Value(((-2.0) + (s2_44008 * 96.4)))}; invoke(t89365, NM(48), SITE(58099), t89366, uint32_t(6)); }); });
}
} }
(void)({ const Value t89367 = p_43997; ({ const Value t89368[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(5363)}; invoke(t89367, NM(47), SITE(58100), t89368, uint32_t(5)); }); });
(void)({ const Value t89369 = p_43997; ({ const Value t89370[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_44000, NM(42), SITE(58102))) ? ({ const Value t89371 = p_43997; ({ const Value t89372[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5168), TX(5364)}; invoke(t89371, NM(1062), SITE(58101), t89372, uint32_t(6)); }); }) : TX(5365))}; invoke(t89369, NM(231), SITE(58103), t89370, uint32_t(4)); }); });
(void)({ const Value t89373 = p_43997; ({ const Value t89374[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(376), TX(5366)}; invoke(t89373, NM(683), SITE(58104), t89374, uint32_t(5)); }); });
(void)({ const Value t89375 = p_43997; ({ const Value t89376[] = {S37_43998, get(S37_43998, NM(1097), SITE(58105)), get(S37_43998, NM(288), SITE(58106)), Value(78.0), Value(3.4), TX(5367)}; invoke(t89375, NM(901), SITE(58107), t89376, uint32_t(6)); }); });
(void)({ const Value t89377 = p_43997; ({ const Value t89378[] = {S37_43998, Value(79.0), made(SHAPE(1111), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W8_44001, TX(5368), W8_44001}), TX(5369)})}; invoke(t89377, NM(2509), SITE(58108), t89378, uint32_t(3)); }); });
(void)({ const Value t89379 = p_43997; ({ const Value t89380[] = {S37_43998, Value(60.0), Value(10.6), W8_44001, made(SHAPE(1126), {made(SHAPE(1085), {Value(0.8), Value(0.17), Value(0.35)}), TX(5289), Value(1000.0)})}; invoke(t89379, NM(2510), SITE(58109), t89380, uint32_t(5)); }); });
(void)({ const Value t89381 = p_43997; ({ const Value t89382[] = {TX(5173), Value(0.0), Value(21.0), Value(8.0), TX(5370), made(SHAPE(1127), {Value(700.0)})}; invoke(t89381, NM(596), SITE(58110), t89382, uint32_t(6)); }); });
(void)({ const Value t89383 = p_43997; ({ const Value t89384[] = {add(TX(5175), get(S37_43998, NM(2511), SITE(58111))), Value(0.0), Value(30.0), Value(6.6), TX(5368), made(SHAPE(108), {Value(5.4)})}; invoke(t89383, NM(596), SITE(58112), t89384, uint32_t(6)); }); });
return undefined;
}
// function 1911
Value w6324(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_44156 = c.fn->held_()[0]; const Value N8_44161 = c.fn->held_()[1];  Value f3_44165 = c[0]; Value i_44166 = c[1]; 
return ({ const Value t89829 = p_44156; ({ const Value t89830[] = {element(element(get(self, NM(1154), SITE(58373)), i_44166), 0.0), element(element(get(self, NM(1154), SITE(58374)), i_44166), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_44165, N8_44161}; invoke(t89829, NM(2514), SITE(58375), t89830, uint32_t(7)); }); });
}
// back 2721
Value w6393(const Call& c) { (void)c; Value self = c.self;  const Value clk2_43698 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1];  Value p_44669 = c[0]; Value S37_44670 = c[1]; Value D9_44671 = c[2]; 
Value Y_44672 = TX(5667); Value st4_44673 = made(SHAPE(1085), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t91055 = p_44669; ({ const Value t91056[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(5180), TX(5668), Value(1.4)}; invoke(t91055, NM(82), SITE(59092), t91056, uint32_t(8)); }); });
(void)({ const Value t91057 = p_44669; ({ const Value t91058[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t91059 = p_44669; ({ const Value t91060[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5669), TX(5670), TX(5671)}; invoke(t91059, NM(1062), SITE(59093), t91060, uint32_t(7)); }); }), TX(5185), Value(1.6)}; invoke(t91057, NM(82), SITE(59094), t91058, uint32_t(8)); }); });
(void)({ const Value t91061 = p_44669; ({ const Value t91062[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t91063 = p_44669; ({ const Value t91064[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5669), TX(5670), TX(5671)}; invoke(t91063, NM(1062), SITE(59095), t91064, uint32_t(7)); }); }), TX(5185), Value(1.6)}; invoke(t91061, NM(82), SITE(59096), t91062, uint32_t(8)); }); });
for (Walk t91065(listed({Value((-1.0)), Value(1.0)})); t91065.next();) { Value k_44677 = t91065.now();
{
(void)({ const Value t91066 = p_44669; ({ const Value t91067[] = {Value((num(k_44677) * 74.0)), Value(8.0), Value(53.0), TX(5634)}; invoke(t91066, NM(231), SITE(59097), t91067, uint32_t(4)); }); });
(void)({ const Value t91068 = p_44669; ({ const Value t91069[] = {Value((num(k_44677) * 74.0)), Value(8.0), Value(51.4), TX(5672), TX(5673)}; invoke(t91068, NM(683), SITE(59098), t91069, uint32_t(5)); }); });
(void)({ const Value t91070 = p_44669; ({ const Value t91071[] = {Value((num(k_44677) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(5674)}; invoke(t91070, NM(47), SITE(59099), t91071, uint32_t(5)); }); });
(void)({ const Value t91072 = p_44669; ({ const Value t91073[] = {Value((num(k_44677) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_44672}; invoke(t91072, NM(47), SITE(59100), t91073, uint32_t(5)); }); });
(void)({ const Value t91074 = p_44669; ({ const Value t91075[] = {Value((num(k_44677) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_44672}; invoke(t91074, NM(47), SITE(59101), t91075, uint32_t(5)); }); });
}
}
for (Walk t91076(listed({Value((-1.0)), Value(1.0)})); t91076.next();) { Value k_44678 = t91076.now();
{
(void)({ const Value t91077 = p_44669; ({ const Value t91078[] = {Y_44672, Value(0.8), Value(((num(k_44678) * 74.0) - 27.0)), Value(8.0), Value(((num(k_44678) * 74.0) + 27.0)), Value(8.0)}; invoke(t91077, NM(48), SITE(59102), t91078, uint32_t(6)); }); });
(void)({ const Value t91079 = p_44669; ({ const Value t91080[] = {Y_44672, Value(0.8), Value((num(k_44678) * 74.0)), Value((-19.0)), Value((num(k_44678) * 74.0)), Value(35.0)}; invoke(t91079, NM(48), SITE(59103), t91080, uint32_t(6)); }); });
}
}

{ double i_44687 = 0.0;
for (; (i_44687 <= 36.0); (i_44687 = (i_44687 + 1.0))) {
(void)({ double t91083 = (90.0 + ((270.0 * i_44687) / 36.0)); bool t91084 = ({ double t91082 = (i_44687 * 250.0); less(Value(t91082), get(S37_44670, NM(1097), SITE(59104)), 3); }); f6394(74.0, t91083, Value(t91084), (Jmod(i_44687, 12.0) == 0.0), clk2_43698, p_44669, Y_44672); });
} }
{ double i_44688 = 0.0;
for (; (i_44688 <= 9.0); (i_44688 = (i_44688 + 1.0))) {
{
Value g_44689 = ({ const Value t91086[] = {Value((90.0 + (i_44688 * 30.0)))}; call(clk2_43698, undefined, t91086, uint32_t(1)); });
(void)({ const Value t91087 = p_44669; ({ const Value t91088[] = {Value((i_44688 * 10.0)), Value((74.0 + (std::cos(num(g_44689)) * 35.4))), Value((8.0 + (std::sin(num(g_44689)) * 35.4))), Value((truthy(Jmod(i_44688, 3.0)) ? 7.0 : 8.6)), (({ double t91089 = (i_44688 * 1000.0); less(Value(t91089), get(S37_44670, NM(1097), SITE(59105)), 3); }) ? TX(5435) : Y_44672), ({ Obj* t91090 = object(2); copyInto(t91090, st4_44673); t91090->put(NM(2461), Value(15.0)); Value{t91090}; })}; invoke(t91087, NM(2508), SITE(59106), t91088, uint32_t(6)); }); });
}
} }
(void)({ const Value t91091 = p_44669; ({ const Value t91092[] = {TX(5675), Value(74.0), Value((-5.0)), Value(5.0), Y_44672, made(SHAPE(1115), {Value(34.0)})}; invoke(t91091, NM(596), SITE(59107), t91092, uint32_t(6)); }); });
Value top2_44675 = f6261(Value(240.0), U2_43709); double n3_44676 = (num(top2_44675) / 5.0);
{ double i_44690 = 0.0;
for (; (i_44690 <= n3_44676); (i_44690 = (i_44690 + 1.0))) {
(void)({ double t91094 = ((-90.0) + ((270.0 * i_44690) / n3_44676)); f6394((-74.0), t91094, Value(0.0), ((Jmod(i_44690, (n3_44676 / 3.0)) < 0.01) || (Jmod((i_44690 * 5.0), 40.0) == 0.0)), clk2_43698, p_44669, Y_44672); });
} }
{ double i_44691 = 0.0;
for (; ({ double t91096 = i_44691; (t91096 <= (num(top2_44675) / 40.0)); }); (i_44691 = (i_44691 + 1.0))) {
{
Value g_44692 = ({ const Value t91097[] = {Value(((-90.0) + (((270.0 * i_44691) * 40.0) / num(top2_44675))))}; call(clk2_43698, undefined, t91097, uint32_t(1)); });
(void)({ const Value t91098 = p_44669; ({ const Value t91099[] = {Value((i_44691 * 40.0)), Value(((-74.0) + (std::cos(num(g_44692)) * 34.6))), Value((8.0 + (std::sin(num(g_44692)) * 34.6))), Value(8.0), Y_44672, ({ Obj* t91100 = object(2); copyInto(t91100, st4_44673); t91100->put(NM(2461), Value(18.0)); Value{t91100}; })}; invoke(t91098, NM(2508), SITE(59108), t91099, uint32_t(6)); }); });
}
} }
(void)({ const Value t91101 = p_44669; ({ const Value t91102[] = {get(U2_43709, NM(115), SITE(59109)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_44672, made(SHAPE(1115), {Value(26.0)})}; invoke(t91101, NM(596), SITE(59110), t91102, uint32_t(6)); }); });
(void)({ const Value t91103 = get(self, NM(1154), SITE(59111)); ({ const Value t91104[] = {Value(function(w6395, "", 2, {p_44669, clk2_43698, Y_44672}, 2))}; invoke(t91103, NM(21), SITE(59112), t91104, uint32_t(1)); }); });
return undefined;
}
// function 2883
Value w6408(const Call& c) { (void)c;   const Value p_44772 = c.fn->held_()[0];  const Value t91328 = listOf(c[0]); Value c2_44784 = element(t91328, 0.0); Value on13_44785 = element(t91328, 1.0); Value i_44786 = c[1]; 
return ({ const Value t91329 = p_44772; ({ const Value t91330[] = {Value(((-22.0) + (num(i_44786) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on13_44785) ? c2_44784 : TX(5442))}; invoke(t91329, NM(82), SITE(59236), t91330, uint32_t(6)); }); });
}
// W8 3957
double f6464(Value c2_45133, Value t_45116, Value r_45117, Value w_45115, Box* h4_45110) { 
return ({ Value t92038 = (equal(c2_45133, TX(2801)) ? t_45116 : ((equal(c2_45133, TX(4600)) && less(r_45117, Value(0.5), 1)) ? Value((num(w_45115) * 0.62)) : w_45115)); (num(t92038) * num(h4_45110->v)); });
}
// dim12 6559
Value w6728(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_46466 = c.fn->held_()[0]; const Value x_46454 = c.fn->held_()[1];  Value f3_46494 = c[0]; 
if (less(f3_46494, Value(0.995), 1)) {
return undefined;
}
double m3_46495 = num(({ const Value t95877 = global(NM(14), SITE(62303)); ({ Arr* t95878 = array(2); spread(t95878, get(A3_46466, NM(490), SITE(62304))); t95878->push(Value(0.01)); const Value t95878r = invoke(t95877, NM(288), SITE(62305), t95878->a, uint32_t(t95878->n)); keep(t95878); t95878r; }); }));
(void)({ const Value t95879 = TX(6315); set(x_46454, NM(220), t95879, SITE(62306)); t95879; });
(void)({ const Value t95885 = glue({TX(85), ({ const Value t95882 = ({ const Value t95880 = get(A3_46466, NM(490), SITE(62307)); ({ const Value t95881[] = {Value(function(w6729, "", 1, {Value(m3_46495)}, 2))}; invoke(t95880, NM(16), SITE(62308), t95881, uint32_t(1)); }); }); invoke(t95882, NM(17), SITE(62309), nullptr, uint32_t(0)); }), TX(1), ({ const Value t95883 = Value((1.0 - num(f3_46494))); ({ const Value t95884[] = {Value(3.0)}; invoke(t95883, NM(174), SITE(62310), t95884, uint32_t(1)); }); }), TX(21)}); set(x_46454, NM(25), t95885, SITE(62311)); t95885; });
(void)({ const Value t95886 = x_46454; ({ const Value t95887[] = {Value(0.0), Value(0.0), get(get(self, NM(77), SITE(62312)), NM(4), SITE(62313)), get(get(self, NM(77), SITE(62314)), NM(182), SITE(62315))}; invoke(t95886, NM(44), SITE(62316), t95887, uint32_t(4)); }); });
(void)({ const Value t95888 = TX(97); set(x_46454, NM(220), t95888, SITE(62317)); t95888; });
return undefined;
}
// v 6928
Value w6763(const Call& c) { (void)c;     Value t_46664 = c[0]; Value s2_46665 = c[1]; 
return Value(({ Value t96226 = ({ const Value t96220 = get(t_46664, NM(2378), SITE(62663)); truthy(t96220) ? t96220 : Value(0.0); }); (num(t96226) / num(({ const Value t96225 = ({ const Value t96224 = ({ Value t96222; t96222 = ({ const Value t96223 = get(s2_46665, NM(518), SITE(62664)); if (t96223.none()) goto L96221; get(t96223, NM(288), SITE(62665)); }); L96221: t96222; }); truthy(t96224) ? t96224 : get(s2_46665, NM(518), SITE(62666)); }); truthy(t96225) ? t96225 : Value(60.0); }))); }));
}
// function 7424
Value w6819(const Call& c) { (void)c;     Value c2_46883 = c[0]; 
return listed({get(c2_46883, NM(135), SITE(62958)), Value(({ Value t96576 = get(c2_46883, NM(7), SITE(62959)); (num(t96576) - num(get(c2_46883, NM(126), SITE(62960)))); })), ({ Value t96577 = get(c2_46883, NM(7), SITE(62961)); add(t96577, get(c2_46883, NM(126), SITE(62962))); })});
}
// w 7716
double f6866(Value q2_47090, Value r_47063, Value kc_47066) { 
return ({ double t97126 = (num(r_47063) * num(q2_47090)); Jmax(t97126, (0.75 / num(kc_47066))); });
}
// function 8066
Value w6905(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t97633 = self; invoke(t97633, NM(48), SITE(64009), nullptr, uint32_t(0)); });
(void)({ const Value t97634 = self; ({ const Value t97635[] = {Value(true)}; invoke(t97634, NM(2318), SITE(64010), t97635, uint32_t(1)); }); });
return undefined;
}
// now 8251
Value w6931(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t97898 = get(G.TICK_206, NM(122), SITE(64272)); !t97898.none() ? t97898 : ({ const Value t97897 = global(NM(1028), SITE(64273)); invoke(t97897, NM(939), SITE(64274), nullptr, uint32_t(0)); }); });
}
// n 9579
Value w7046(const Call& c) { (void)c;      
return Value(11.0);
}
// function 9820
Value w7061(const Call& c) { (void)c;   const Value n3_48062 = c.fn->held_()[0];  Value _2_48063 = c[0]; Value j_48064 = c[1]; 
return Value((less(n3_48062, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_48064, Value(0.5)))) / num(n3_48062)) - 1.0))) / (M_PI / 2.0))));
}
// townAt 9963
Value w7067(const Call& c) { (void)c;     Value K_48079 = c[0]; Value X_48080 = c[1]; 
return ({ const Value t99220 = get(K_48079, NM(197), SITE(65319)); ({ const Value t99221[] = {Value(function(w7068, "", 1, {X_48080}, 2))}; invoke(t99220, NM(355), SITE(65320), t99221, uint32_t(1)); }); });
}
// spikes 12575
Value w7237(const Call& c) { (void)c;     Value P14_48960 = c[0]; Value l_48961 = c[1]; Value q2_48962 = c[2]; 
const Value t101188 = P14_48960; needObject(t101188); Value c2_48963 = get(t101188, NM(128), SITE(66618));
(void)({ const Value t101189 = c2_48963; invoke(t101189, NM(159), SITE(66619), nullptr, uint32_t(0)); });
for (Walk t101190(l_48961); t101190.next();) { const Value t101191 = listOf(t101190.now()); Value a2_48964 = element(t101191, 0.0); Value b_48965 = element(t101191, 1.0); Value w_48966 = element(t101191, 2.0); Value h4_48967 = element(t101191, 3.0);
{
(void)({ const Value t101192 = c2_48963; ({ const Value t101193[] = {({ const Value t101194 = P14_48960; ({ const Value t101195[] = {Value((num(a2_48964) - (num(w_48966) / 2.0)))}; invoke(t101194, NM(83), SITE(66620), t101195, uint32_t(1)); }); }), ({ const Value t101196 = P14_48960; ({ const Value t101197[] = {b_48965}; invoke(t101196, NM(241), SITE(66621), t101197, uint32_t(1)); }); })}; invoke(t101192, NM(166), SITE(66622), t101193, uint32_t(2)); }); });
(void)({ const Value t101198 = c2_48963; ({ const Value t101199[] = {({ const Value t101200 = P14_48960; ({ const Value t101201[] = {Value((num(a2_48964) - (num(w_48966) * 0.4)))}; invoke(t101200, NM(83), SITE(66623), t101201, uint32_t(1)); }); }), ({ const Value t101202 = P14_48960; ({ const Value t101203[] = {add(b_48965, Value((num(h4_48967) * 0.34)))}; invoke(t101202, NM(241), SITE(66624), t101203, uint32_t(1)); }); })}; invoke(t101198, NM(165), SITE(66625), t101199, uint32_t(2)); }); });
(void)({ const Value t101204 = c2_48963; ({ const Value t101205[] = {({ const Value t101206 = P14_48960; ({ const Value t101207[] = {Value((num(a2_48964) - (num(w_48966) * 0.62)))}; invoke(t101206, NM(83), SITE(66626), t101207, uint32_t(1)); }); }), ({ const Value t101208 = P14_48960; ({ const Value t101209[] = {add(b_48965, Value((num(h4_48967) * 0.36)))}; invoke(t101208, NM(241), SITE(66627), t101209, uint32_t(1)); }); })}; invoke(t101204, NM(165), SITE(66628), t101205, uint32_t(2)); }); });
(void)({ const Value t101210 = c2_48963; ({ const Value t101211[] = {({ const Value t101212 = P14_48960; ({ const Value t101213[] = {a2_48964}; invoke(t101212, NM(83), SITE(66629), t101213, uint32_t(1)); }); }), ({ const Value t101214 = P14_48960; ({ const Value t101215[] = {add(b_48965, h4_48967)}; invoke(t101214, NM(241), SITE(66630), t101215, uint32_t(1)); }); })}; invoke(t101210, NM(165), SITE(66631), t101211, uint32_t(2)); }); });
(void)({ const Value t101216 = c2_48963; ({ const Value t101217[] = {({ const Value t101218 = P14_48960; ({ const Value t101219[] = {add(a2_48964, Value((num(w_48966) * 0.62)))}; invoke(t101218, NM(83), SITE(66632), t101219, uint32_t(1)); }); }), ({ const Value t101220 = P14_48960; ({ const Value t101221[] = {add(b_48965, Value((num(h4_48967) * 0.36)))}; invoke(t101220, NM(241), SITE(66633), t101221, uint32_t(1)); }); })}; invoke(t101216, NM(165), SITE(66634), t101217, uint32_t(2)); }); });
(void)({ const Value t101222 = c2_48963; ({ const Value t101223[] = {({ const Value t101224 = P14_48960; ({ const Value t101225[] = {add(a2_48964, Value((num(w_48966) * 0.4)))}; invoke(t101224, NM(83), SITE(66635), t101225, uint32_t(1)); }); }), ({ const Value t101226 = P14_48960; ({ const Value t101227[] = {add(b_48965, Value((num(h4_48967) * 0.34)))}; invoke(t101226, NM(241), SITE(66636), t101227, uint32_t(1)); }); })}; invoke(t101222, NM(165), SITE(66637), t101223, uint32_t(2)); }); });
(void)({ const Value t101228 = c2_48963; ({ const Value t101229[] = {({ const Value t101230 = P14_48960; ({ const Value t101231[] = {add(a2_48964, Value((num(w_48966) / 2.0)))}; invoke(t101230, NM(83), SITE(66638), t101231, uint32_t(1)); }); }), ({ const Value t101232 = P14_48960; ({ const Value t101233[] = {b_48965}; invoke(t101232, NM(241), SITE(66639), t101233, uint32_t(1)); }); })}; invoke(t101228, NM(165), SITE(66640), t101229, uint32_t(2)); }); });
(void)({ const Value t101234 = c2_48963; invoke(t101234, NM(164), SITE(66641), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101237 = ({ const Value t101235 = P14_48960; ({ const Value t101236[] = {q2_48962}; invoke(t101235, NM(173), SITE(66642), t101236, uint32_t(1)); }); }); set(c2_48963, NM(25), t101237, SITE(66643)); t101237; });
(void)({ const Value t101238 = c2_48963; invoke(t101238, NM(161), SITE(66644), nullptr, uint32_t(0)); });
if (less(get(P14_48960, NM(235), SITE(66645)), Value(1.2), 1)) {
{
(void)({ const Value t101239 = get(P14_48960, NM(358), SITE(66646)); set(c2_48963, NM(158), t101239, SITE(66647)); t101239; });
(void)({ const double t101240 = 0.7; set(c2_48963, NM(162), Value(t101240), SITE(66648)); t101240; });
(void)({ const Value t101241 = c2_48963; invoke(t101241, NM(163), SITE(66649), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// gondola 13737
Value w7324(const Call& c) { (void)c;     Value K_49507 = c[0]; Value i_49508 = c[1]; Value T4_49509 = c[2]; 
(void)f242(K_49507, i_49508, T4_49509, 0.0);
return undefined;
}
// rim4 13800
Value f7338(Value q2_49585, double d_49586, double n3_49572, Value c2_49560, Value X_49564, double w_49568, Value m3_49563, Value y_49565) { 
{ double e_49587 = 0.0;
for (; (e_49587 <= n3_49572); (e_49587 = (e_49587 + 1.0))) {
{
double u_49588 = (((((d_49586 > 0.0) ? e_49587 : (n3_49572 - e_49587)) / n3_49572) * 2.0) - 1.0);
(void)({ const Value t102833 = c2_49560; ({ const Value t102834[] = {add(X_49564, Value(((u_49588 * w_49568) * num(m3_49563)))), Value((num(y_49565) - (num(({ const Value t102835[] = {Value(u_49588)}; call(q2_49585, undefined, t102835, uint32_t(1)); })) * num(m3_49563))))}; invoke(t102833, NM(165), SITE(67756), t102834, uint32_t(2)); }); });
}
} }
return undefined;
}
// fences 13965
Value w7346(const Call& c) { (void)c;     Value K_49648 = c[0]; Value i_49649 = c[1]; Value T4_49650 = c[2]; 
const Value t102937 = K_49648; needObject(t102937); Value c2_49651 = get(t102937, NM(128), SITE(67823)); const Value t102938 = T4_49650; needObject(t102938); Value m3_49652 = get(t102938, NM(235), SITE(67824)); Value X_49653 = get(t102938, NM(83), SITE(67825)); Value y_49654 = get(t102938, NM(8), SITE(67826)); double W8_49655 = 210.0;
(void)({ const Value t102939 = c2_49651; invoke(t102939, NM(159), SITE(67827), nullptr, uint32_t(0)); });
{ double e_49658 = 0.0;
for (; (e_49658 <= 30.0); (e_49658 = (e_49658 + 1.0))) {
{
double u_49659 = ((e_49658 / 15.0) - 1.0);
(void)({ const Value t102941 = c2_49651; ({ const Value t102942[] = {add(X_49653, Value(((u_49659 * W8_49655) * num(m3_49652)))), Value((num(y_49654) - ((f7347(u_49659, i_49649) - 2.0) * num(m3_49652))))}; invoke(t102941, NM(165), SITE(67828), t102942, uint32_t(2)); }); });
}
} }
(void)({ const Value t102943 = c2_49651; ({ const Value t102944[] = {add(X_49653, Value((W8_49655 * num(m3_49652)))), add(y_49654, Value((12.0 * num(m3_49652))))}; invoke(t102943, NM(165), SITE(67829), t102944, uint32_t(2)); }); });
(void)({ const Value t102945 = c2_49651; ({ const Value t102946[] = {Value((num(X_49653) - (W8_49655 * num(m3_49652)))), add(y_49654, Value((12.0 * num(m3_49652))))}; invoke(t102945, NM(165), SITE(67830), t102946, uint32_t(2)); }); });
(void)({ const Value t102947 = c2_49651; invoke(t102947, NM(164), SITE(67831), nullptr, uint32_t(0)); });
(void)({ const Value t102952 = ({ const Value t102948 = K_49648; ({ const Value t102949[] = {({ const Value t102950 = K_49648; ({ const Value t102951[] = {get(K_49648, NM(364), SITE(67832)), get(get(K_49648, NM(171), SITE(67833)), NM(274), SITE(67834)), get(T4_49650, NM(365), SITE(67835))}; invoke(t102950, NM(234), SITE(67836), t102951, uint32_t(3)); }); })}; invoke(t102948, NM(233), SITE(67837), t102949, uint32_t(1)); }); }); set(c2_49651, NM(25), t102952, SITE(67838)); t102952; });
(void)({ const Value t102953 = c2_49651; invoke(t102953, NM(161), SITE(67839), nullptr, uint32_t(0)); });
(void)({ const Value t102954 = get(T4_49650, NM(48), SITE(67840)); set(c2_49651, NM(158), t102954, SITE(67841)); t102954; });
(void)({ const double t102955 = 0.7; set(c2_49651, NM(162), Value(t102955), SITE(67842)); t102955; });
(void)({ const Value t102956 = c2_49651; invoke(t102956, NM(163), SITE(67843), nullptr, uint32_t(0)); });
(void)({ const Value t102957 = get(T4_49650, NM(48), SITE(67844)); set(c2_49651, NM(158), t102957, SITE(67845)); t102957; });
(void)({ const double t102958 = Jmax(0.7, (0.3 * num(m3_49652))); set(c2_49651, NM(162), Value(t102958), SITE(67846)); t102958; });
(void)({ const Value t102959 = c2_49651; invoke(t102959, NM(159), SITE(67847), nullptr, uint32_t(0)); });
{ double j_49660 = 0.0;
for (; (j_49660 < 7.0); (j_49660 = (j_49660 + 1.0))) {
{
double a2_49661 = ((num(({ const Value t102961 = T4_49650; ({ const Value t102962[] = {Value(1.0), Value(j_49660)}; invoke(t102961, NM(126), SITE(67848), t102962, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_49662 = add(X_49653, Value((a2_49661 * num(m3_49652)))); double Y02_49663 = (num(y_49654) - (({ double t102963 = (f7347(((a2_49661 + 12.0) / W8_49655), i_49649) - 8.0); Jmin(t102963, (10.0 + (j_49660 * 5.0))); }) * num(m3_49652)));
{ double e_49664 = 0.0;
for (; (e_49664 < 7.0); (e_49664 = (e_49664 + 1.0))) {
{
(void)({ const Value t102965 = c2_49651; ({ const Value t102966[] = {add(x_49662, Value(((e_49664 * 4.0) * num(m3_49652)))), Value(Y02_49663)}; invoke(t102965, NM(166), SITE(67849), t102966, uint32_t(2)); }); });
(void)({ const Value t102967 = c2_49651; ({ const Value t102968[] = {add(x_49662, Value((((e_49664 * 4.0) - 0.8) * num(m3_49652)))), Value((Y02_49663 - (3.6 * num(m3_49652))))}; invoke(t102967, NM(165), SITE(67850), t102968, uint32_t(2)); }); });
}
} }
for (Walk t102969(listed({Value(1.2), Value(2.4), Value(3.4)})); t102969.next();) { Value b_49665 = t102969.now();
{
(void)({ const Value t102970 = c2_49651; ({ const Value t102971[] = {Value((num(x_49662) - (0.8 * num(m3_49652)))), Value((Y02_49663 - (num(b_49665) * num(m3_49652))))}; invoke(t102970, NM(166), SITE(67851), t102971, uint32_t(2)); }); });
(void)({ const Value t102972 = c2_49651; ({ const Value t102973[] = {add(x_49662, Value((24.0 * num(m3_49652)))), Value((Y02_49663 - (num(b_49665) * num(m3_49652))))}; invoke(t102972, NM(165), SITE(67852), t102973, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t102980 = ({ const Value t102974 = K_49648; ({ const Value t102975[] = {({ const Value t102976 = K_49648; ({ const Value t102977[] = {({ const Value t102978 = get(K_49648, NM(171), SITE(67853)); ({ const Value t102979[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t102978, NM(267), SITE(67854), t102979, uint32_t(1)); }); }), get(get(K_49648, NM(171), SITE(67855)), NM(274), SITE(67856)), get(T4_49650, NM(365), SITE(67857))}; invoke(t102976, NM(234), SITE(67858), t102977, uint32_t(3)); }); })}; invoke(t102974, NM(233), SITE(67859), t102975, uint32_t(1)); }); }); set(c2_49651, NM(158), t102980, SITE(67860)); t102980; });
(void)({ const Value t102981 = c2_49651; invoke(t102981, NM(163), SITE(67861), nullptr, uint32_t(0)); });
return undefined;
}
// function 14277
Value w7362(const Call& c) { (void)c;   const Value T4_49742 = c.fn->held_()[0];  Value a2_49744 = c[0]; 
return ({ const Value t103214 = T4_49742; ({ const Value t103215[] = {a2_49744}; invoke(t103214, NM(161), SITE(68047), t103215, uint32_t(1)); }); });
}
// function 16431
Value w7485(const Call& c) { Globals& G = *now_; (void)c;     Value K_50807 = c[0]; Value i_50808 = c[1]; Value T4_50809 = c[2]; 
Value y_50810 = ({ const Value t106750 = K_50807; ({ const Value t106751[] = {Value(0.0), get(i_50808, NM(108), SITE(70372))}; invoke(t106750, NM(297), SITE(70373), t106751, uint32_t(2)); }); });
if (less(y_50810, get(K_50807, NM(294), SITE(70374)), 1)) {
return undefined;
}
double k_50811 = double(i32((num(({ const Value t106752 = T4_50809; ({ const Value t106753[] = {Value(1.0)}; invoke(t106752, NM(126), SITE(70375), t106753, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_50812 = (less(({ const Value t106754 = T4_50809; ({ const Value t106755[] = {Value(2.0)}; invoke(t106754, NM(126), SITE(70376), t106755, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_50813 = ({ Value t106761 = get(i_50808, NM(77), SITE(70377)); add(t106761, ({ const Value t106756[] = {K_50807, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t106757 = T4_50809; ({ const Value t106758[] = {Value(3.0)}; invoke(t106757, NM(126), SITE(70378), t106758, uint32_t(1)); }); }))))), ({ const Value t106759 = T4_50809; ({ const Value t106760[] = {Value(4.0)}; invoke(t106759, NM(126), SITE(70379), t106760, uint32_t(1)); }); }), Value(dir_50812)}; call(G.run_400, undefined, t106756, uint32_t(5)); })); }); Value g_50814 = ({ const Value t106762 = K_50807; ({ const Value t106763[] = {Value(0.11), get(T4_50809, NM(235), SITE(70380))}; invoke(t106762, NM(30), SITE(70381), t106763, uint32_t(2)); }); }); Value P14_50815 = ({ Value t106767 = ({ Obj* t106764 = object(3); copyInto(t106764, T4_50809); t106764->put(NM(83), ({ const Value t106765 = K_50807; ({ const Value t106766[] = {x_50813, get(i_50808, NM(108), SITE(70382))}; invoke(t106765, NM(296), SITE(70383), t106766, uint32_t(2)); }); })); t106764->put(NM(8), y_50810); Value{t106764}; }); f126(K_50807, t106767, made(SHAPE(1274), {g_50814, Value(dir_50812)})); }); Value len2_50816 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_50811);
if ((std::fabs((({ Value t106770 = ({ const Value t106768 = P14_50815; ({ const Value t106769[] = {Value(0.0)}; invoke(t106768, NM(83), SITE(70384), t106769, uint32_t(1)); }); }); (num(t106770) - num(get(get(K_50807, NM(82), SITE(70385)), NM(7), SITE(70386)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_50811 < 2.0)) {
{
(void)({ const Value t106771[] = {P14_50815, len2_50816, Value(13.0), ({ Value t106774 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t106774, double(i32((num(({ const Value t106772 = T4_50809; ({ const Value t106773[] = {Value(5.0)}; invoke(t106772, NM(126), SITE(70387), t106773, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull2_574, undefined, t106771, uint32_t(5)); });
(void)({ const Value t106775 = P14_50815; ({ const Value t106776[] = {Value(((-num(len2_50816)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t106775, NM(82), SITE(70388), t106776, uint32_t(5)); }); });
(void)({ const Value t106777 = P14_50815; ({ const Value t106778[] = {Value(((-num(len2_50816)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t106777, NM(82), SITE(70389), t106778, uint32_t(5)); }); });
(void)({ const Value t106779 = P14_50815; ({ const Value t106780[] = {Value(((-num(len2_50816)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_50808, NM(106), SITE(70390))}; invoke(t106779, NM(254), SITE(70391), t106780, uint32_t(9)); }); });
(void)({ const Value t106781 = P14_50815; ({ const Value t106782[] = {Value(((-num(len2_50816)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t106781, NM(82), SITE(70392), t106782, uint32_t(6)); }); });
if (!truthy(k_50811)) {
{ double e_50817 = 0.0;
for (; (e_50817 < 9.0); (e_50817 = (e_50817 + 1.0))) {
{
double h4_50818 = (1.0 + double(i32((num(({ const Value t106784 = T4_50809; ({ const Value t106785[] = {Value(6.0), Value(e_50817)}; invoke(t106784, NM(126), SITE(70393), t106785, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_50819 = 0.0;
for (; (q2_50819 < h4_50818); (q2_50819 = (q2_50819 + 1.0))) {
(void)({ const Value t106787 = P14_50815; ({ const Value t106788[] = {Value(({ double t106789 = ((-num(len2_50816)) * 0.34); (t106789 + (e_50817 * 14.4)); })), Value((13.4 + (q2_50819 * 5.0))), Value(13.4), Value(5.0), ({ Value t106793 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t106793, double(i32((num(({ const Value t106790 = T4_50809; ({ const Value t106791[] = {Value(7.0), Value(({ double t106792 = (e_50817 * 5.0); (t106792 + q2_50819); }))}; invoke(t106790, NM(126), SITE(70394), t106791, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T4_50809, NM(235), SITE(70395)), Value(0.5), 1))}; invoke(t106787, NM(82), SITE(70396), t106788, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t106794 = P14_50815; ({ const Value t106795[] = {listed({listed({listed({Value(((-num(len2_50816)) * 0.34)), Value(15.6)}), listed({Value((num(len2_50816) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len2_50816) * 0.3)), Value(13.0)}), listed({Value((num(len2_50816) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T4_50809, NM(235), SITE(70397))))))}; invoke(t106794, NM(246), SITE(70398), t106795, uint32_t(3)); }); });
}
(void)({ const Value t106796 = P14_50815; ({ const Value t106797[] = {listed({listed({listed({Value((num(len2_50816) * 0.44)), Value(14.0)}), listed({Value((num(len2_50816) * 0.44)), Value(28.0)})})}), get(P14_50815, NM(239), SITE(70399)), Value(0.7)}; invoke(t106796, NM(246), SITE(70400), t106797, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t106798[] = {P14_50815, len2_50816, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull2_574, undefined, t106798, uint32_t(5)); });
(void)({ const Value t106799 = P14_50815; ({ const Value t106800[] = {Value(((-num(len2_50816)) * 0.42)), Value(11.0), Value((num(len2_50816) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t106799, NM(82), SITE(70401), t106800, uint32_t(5)); }); });
(void)({ const Value t106801 = P14_50815; ({ const Value t106802[] = {Value(((-num(len2_50816)) * 0.36)), Value(21.0), Value((num(len2_50816) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t106801, NM(82), SITE(70402), t106802, uint32_t(5)); }); });
(void)({ const Value t106803 = P14_50815; ({ const Value t106804[] = {Value(((-num(len2_50816)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len2_50816) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_50808, NM(106), SITE(70403)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t106803, NM(254), SITE(70404), t106804, uint32_t(10)); }); });
(void)({ const Value t106805 = P14_50815; ({ const Value t106806[] = {Value(((-num(len2_50816)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t106805, NM(82), SITE(70405), t106806, uint32_t(5)); }); });
(void)({ const Value t106807 = P14_50815; ({ const Value t106808[] = {Value(((-num(len2_50816)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t106807, NM(260), SITE(70406), t106808, uint32_t(8)); }); });
}
}
(void)({ const Value t106809 = P14_50815; ({ const Value t106810[] = {Value((num(len2_50816) * 0.44)), Value(28.0), Value(1.7), G.WHITE2_393, Value(0.9)}; invoke(t106809, NM(257), SITE(70407), t106810, uint32_t(5)); }); });
(void)({ const Value t106811 = P14_50815; ({ const Value t106812[] = {Value(((-num(len2_50816)) * 0.4)), Value(38.0), Value(1.7), G.WHITE2_393, Value(0.9)}; invoke(t106811, NM(257), SITE(70408), t106812, uint32_t(5)); }); });
return undefined;
}
// hall 16770
Value w7520(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51071 = c[0]; Value r_51072 = c[1]; Value s2_51073 = c[2]; 
(void)({ const Value t107303 = P14_51071; ({ const Value t107304[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t107306 = G.BRICKS_596; element(t107306, double(i32((num(({ const Value t107305[] = {Value(2.0)}; call(r_51072, undefined, t107305, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t107303, NM(82), SITE(70674), t107304, uint32_t(5)); }); });
(void)({ const Value t107307 = P14_51071; ({ const Value t107308[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_51073, made(SHAPE(424), {Value(1.0), Value(0.4)})}; invoke(t107307, NM(254), SITE(70675), t107308, uint32_t(10)); }); });
(void)({ const Value t107309 = P14_51071; ({ const Value t107310[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t107309, NM(82), SITE(70676), t107310, uint32_t(5)); }); });
if (less(({ const Value t107311[] = {Value(3.0)}; call(r_51072, undefined, t107311, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t107312 = P14_51071; ({ const Value t107313[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P14_51071, NM(235), SITE(70677))))))}; invoke(t107312, NM(246), SITE(70678), t107313, uint32_t(3)); }); });
(void)({ const Value t107314 = P14_51071; ({ const Value t107315[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t107314, NM(231), SITE(70679), t107315, uint32_t(4)); }); });
(void)({ const Value t107316 = P14_51071; ({ const Value t107317[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t107316, NM(246), SITE(70680), t107317, uint32_t(3)); }); });
}
} else {
(void)({ const Value t107318 = P14_51071; ({ const Value t107319[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t107318, NM(255), SITE(70681), t107319, uint32_t(6)); }); });
}
return undefined;
}
// function 16809
Value w7527(const Call& c) { (void)c;   const Value K_51095 = c.fn->held_()[0]; const Value mat5_51101 = c.fn->held_()[1]; const Value css12_51097 = c.fn->held_()[2]; const Value mixc16_51098 = c.fn->held_()[3]; const Value z_51096 = c.fn->held_()[4]; const Value L3_51099 = c.fn->held_()[5]; const double dark5_51100 = num(c.fn->held_()[6]);  Value q2_51104 = c[0]; 
return (less(get(K_51095, NM(332), SITE(70736)), Value(0.3), 1) ? f7526(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_51097, mixc16_51098, K_51095, z_51096, L3_51099, dark5_51100) : ({ const Value t107372[] = {({ const Value t107373[] = {({ const Value t107374 = K_51095; ({ const Value t107375[] = {z_51096, ({ const Value t107376 = L3_51099; ({ const Value t107377[] = {q2_51104}; invoke(t107376, NM(377), SITE(70733), t107377, uint32_t(1)); }); })}; invoke(t107374, NM(284), SITE(70734), t107375, uint32_t(2)); }); }), get(L3_51099, NM(78), SITE(70735)), Value(dark5_51100)}; call(mixc16_51098, undefined, t107373, uint32_t(3)); })}; call(css12_51097, undefined, t107372, uint32_t(1)); }));
}
// signpost 18109
Value w7625(const Call& c) { Globals& G = *now_; (void)c;     Value K_51511 = c[0]; Value q2_51512 = c[1]; Value T4_51513 = c[2]; 
Value P14_51514 = f126(K_51511, T4_51513, undefined);
(void)({ const Value t108232 = P14_51514; ({ const Value t108233[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t108232, NM(246), SITE(71306), t108233, uint32_t(3)); }); });
for (Walk t108234(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t108234.next();) { const Value t108235 = listOf(t108234.now()); Value b_51515 = element(t108235, 0.0); Value d_51516 = element(t108235, 1.0);
(void)({ const Value t108236 = P14_51514; ({ const Value t108237[] = {(less(d_51516, Value(0.0), 1) ? listed({listed({Value(0.1), b_51515}), listed({Value(1.4), b_51515}), listed({Value(1.7), add(b_51515, Value(0.16))}), listed({Value(1.4), add(b_51515, Value(0.32))}), listed({Value(0.1), add(b_51515, Value(0.32))})}) : listed({listed({Value((-0.1)), b_51515}), listed({Value((-1.4)), b_51515}), listed({Value((-1.7)), add(b_51515, Value(0.16))}), listed({Value((-1.4)), add(b_51515, Value(0.32))}), listed({Value((-0.1)), add(b_51515, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t108236, NM(245), SITE(71307), t108237, uint32_t(2)); }); });
}
if (truthy(({ const Value t108238[] = {K_51511}; call(G.out_642, undefined, t108238, uint32_t(1)); }))) {
{
(void)({ const Value t108239[] = {K_51511, q2_51512, Value(1.9), made(SHAPE(1297), {TX(72), Value((-1.0)), Value(2.0), TX(6610), TX(380)})}; call(G.one2_644, undefined, t108239, uint32_t(4)); });
(void)({ const Value t108240[] = {K_51511, q2_51512, Value(2.8), made(SHAPE(1298), {TX(619), Value((-1.0)), TX(61), TX(6564)}), Value(1.0)}; call(G.one2_644, undefined, t108240, uint32_t(5)); });
}
}
return undefined;
}
// pinkpipes 18249
Value w7637(const Call& c) { Globals& G = *now_; (void)c;     Value K_51597 = c[0]; Value q2_51598 = c[1]; Value T4_51599 = c[2]; 
Value P14_51600 = f126(K_51597, T4_51599, undefined); Value l_51601 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t108459 = P14_51600; ({ const Value t108460[] = {listed({l_51601}), get(T4_51599, NM(239), SITE(71433)), Value(Jmax(3.4, (0.5 * num(get(T4_51599, NM(235), SITE(71434))))))}; invoke(t108459, NM(246), SITE(71435), t108460, uint32_t(3)); }); });
(void)({ const Value t108461 = P14_51600; ({ const Value t108462[] = {listed({l_51601}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T4_51599, NM(235), SITE(71436))))))}; invoke(t108461, NM(246), SITE(71437), t108462, uint32_t(3)); }); });
for (Walk t108463(({ const Value t108465 = l_51601; ({ const Value t108466[] = {Value(1.0), Value((-1.0))}; invoke(t108465, NM(211), SITE(71438), t108466, uint32_t(2)); }); })); t108463.next();) { const Value t108464 = listOf(t108463.now()); Value a2_51602 = element(t108464, 0.0); Value b_51603 = element(t108464, 1.0);
(void)({ const Value t108467 = P14_51600; ({ const Value t108468[] = {a2_51602, b_51603, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t108467, NM(231), SITE(71439), t108468, uint32_t(4)); }); });
}
(void)({ const Value t108469 = P14_51600; ({ const Value t108470[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t108469, NM(82), SITE(71440), t108470, uint32_t(5)); }); });
(void)({ const Value t108471 = P14_51600; ({ const Value t108472[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t108471, NM(82), SITE(71441), t108472, uint32_t(5)); }); });
{ double e_51604 = 0.0;
for (; (e_51604 < 4.0); (e_51604 = (e_51604 + 1.0))) {
{
(void)({ const Value t108474 = P14_51600; ({ const Value t108475[] = {Value(((-4.0) + (e_51604 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_51604) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t108474, NM(82), SITE(71442), t108475, uint32_t(6)); }); });
(void)({ const Value t108476 = P14_51600; ({ const Value t108477[] = {listed({listed({listed({Value(((-3.9) + (e_51604 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_51604 * 1.5))), Value(0.7)})})}), get(P14_51600, NM(239), SITE(71443)), Value(0.9)}; invoke(t108476, NM(246), SITE(71444), t108477, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t108478[] = {K_51597}; call(G.out_642, undefined, t108478, uint32_t(1)); }))) {
(void)({ const Value t108479 = K_51597; ({ const Value t108480[] = {Value((num(get(q2_51598, NM(77), SITE(71445))) - 0.6)), get(q2_51598, NM(108), SITE(71446)), made(SHAPE(1255), {TX(6612), TX(6612), Value(4.0), TX(6616), TX(625), Value(1.0)})}; invoke(t108479, NM(125), SITE(71447), t108480, uint32_t(3)); }); });
}
return undefined;
}
// birch 18629
Value w7672(const Call& c) { (void)c;     Value set7_51816 = c[0]; Value h4_51817 = c[1]; 
return ({ const Value t109126[] = {Value(6.0), Value(function(w7673, "", 1, {h4_51817}, 2))}; call(set7_51816, undefined, t109126, uint32_t(2)); });
}
// function 18629
Value w7673(const Call& c) { (void)c;   const Value h4_51817 = c.fn->held_()[0];  Value s2_51818 = c[0]; 
Value l_51819 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_51820 = 17.0; Value L3_51821 = Value(array()); Value R3_51822 = Value(array());
{ double i_51823 = 0.0;
for (; (i_51823 <= n3_51820); (i_51823 = (i_51823 + 1.0))) {
{
double y_51824 = (0.2 + ((0.8 * i_51823) / n3_51820)); double w_51825 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_51823) / n3_51820)))), 0.8));
(void)({ const Value t109128 = L3_51821; ({ const Value t109129[] = {listed({Value(((-w_51825) * (0.8 + (0.3 * num(({ const Value t109130[] = {s2_51818, Value(i_51823)}; call(h4_51817, undefined, t109130, uint32_t(2)); })))))), Value((y_51824 - (0.02 * num(({ const Value t109131[] = {s2_51818, Value(i_51823), Value(5.0)}; call(h4_51817, undefined, t109131, uint32_t(3)); })))))})}; invoke(t109128, NM(2), SITE(71848), t109129, uint32_t(1)); }); });
(void)({ const Value t109132 = R3_51822; ({ const Value t109133[] = {listed({Value((w_51825 * (0.8 + (0.3 * num(({ const Value t109134[] = {s2_51818, Value(i_51823), Value(2.0)}; call(h4_51817, undefined, t109134, uint32_t(3)); })))))), Value((y_51824 - (0.03 * num(({ const Value t109135[] = {s2_51818, Value(i_51823), Value(6.0)}; call(h4_51817, undefined, t109135, uint32_t(3)); })))))})}; invoke(t109132, NM(974), SITE(71849), t109133, uint32_t(1)); }); });
}
} }
return ({ Arr* t109136 = array(5); spread(t109136, l_51819); spread(t109136, L3_51821); spread(t109136, R3_51822); t109136->push(listed({Value(0.01), Value(0.2)})); t109136->push(listed({Value(0.012), Value(0.0)})); Value{t109136}; });
}
// function 21573
Value w7812(const Call& c) { (void)c;     Value q2_52294 = c[0]; 
return get(q2_52294, NM(49), SITE(72949));
}
// function 21603
Value w7822(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_52307 = c.fn->held_()[0]; const Value t_52308 = c.fn->held_()[1];  Value q2_52322 = c[0]; 
if (less(get(q2_52322, NM(115), SITE(73001)), Value(0.0), 1)) {
{
({ const Value t110374 = q2_52322; const Value t110376 = get(t110374, NM(115), SITE(73002)); const double t110377 = (num(t110376) - 1.0); set(t110374, NM(115), Value(t110377), SITE(73003)); t110377; });
(void)({ const Value t110378 = out10_52307; ({ const Value t110379[] = {made(SHAPE(1324), {get(q2_52322, NM(49), SITE(73004)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t110378, NM(2), SITE(73005), t110379, uint32_t(1)); }); });
}
}
if ((((num(t_52308) - num(get(q2_52322, NM(122), SITE(73006)))) < 0.7) && less(t_52308, get(q2_52322, NM(122), SITE(73007)), 3))) {
return Value(true);
}
(void)({ const Value t110380 = get(self, NM(470), SITE(73008)); ({ const Value t110381[] = {get(q2_52322, NM(49), SITE(73009))}; invoke(t110380, NM(2), SITE(73010), t110381, uint32_t(1)); }); });
return Value(false);
}
// past 23345
Value w7972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53214 = c[0]; Value c2_53215 = c[1]; Value more7_53216 = c[2]; 
return Value(({ double t112656 = ({ double t112654 = ({ Value t112653 = get(o_53214, NM(77), SITE(75416)); (num(t112653) - num(get(c2_53215, NM(77), SITE(75417)))); }); (t112654 * num(get(o_53214, NM(114), SITE(75418)))); }); less(Value(t112656), add(Value((num(({ Value t112655 = get(o_53214, NM(58), SITE(75419)); add(t112655, get(c2_53215, NM(58), SITE(75420))); })) / 2.0)), more7_53216), 1); }));
}
// walls 23638
Value w8003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53349 = c[0]; Value v_53350 = c[1]; Value t113150 = c[2]; if (t113150.undef()) t113150 = ({ const Value t113151 = get(self, NM(4), SITE(75923)); ({ const Value t113152[] = {s2_53349}; invoke(t113151, NM(116), SITE(75924), t113152, uint32_t(1)); }); }); Value q2_53351 = t113150; 
Value W8_53352 = get(self, NM(80), SITE(75925)); double d_53353 = (less(v_53350, Value(0.0), 0) ? (-1.0) : 1.0); double ahead3_53354 = (70.0 + (std::fabs(num(v_53350)) * 3.5));
bool near13_53355 = false;
{ double x_53359 = (-80.0);
for (; ((x_53359 <= ahead3_53354) && !near13_53355); (void)(x_53359 = (x_53359 + 10.0))) {
(void)(near13_53355 = !!truthy(get(({ const Value t113154 = W8_53352; ({ const Value t113155[] = {add(s2_53349, Value((d_53353 * x_53359)))}; invoke(t113154, NM(53), SITE(75926), t113155, uint32_t(1)); }); }), NM(453), SITE(75927))));
} }
if (!near13_53355) {
return null;
}
Value a2_53356 = ({ const Value t113156[] = {q2_53351}; call(G.nearOf_239, undefined, t113156, uint32_t(1)); }); Value b_53357 = ({ const Value t113157[] = {q2_53351}; call(G.farOf_240, undefined, t113157, uint32_t(1)); });
for (Walk t113158(listed({Value(12.0), Value(28.0), Value(std::fabs(num(v_53350))), Value((std::fabs(num(v_53350)) * 2.2))})); t113158.next();) { Value x_53360 = t113158.now();
{
Value p_53361 = ({ const Value t113159 = get(self, NM(4), SITE(75928)); ({ const Value t113160[] = {add(s2_53349, Value((d_53353 * num(x_53360))))}; invoke(t113159, NM(116), SITE(75929), t113160, uint32_t(1)); }); });
(void)(a2_53356 = Value(({ Value t113162 = a2_53356; Jmax(num(t113162), num(({ const Value t113161[] = {p_53361}; call(G.nearOf_239, undefined, t113161, uint32_t(1)); }))); })));
(void)(b_53357 = Value(({ Value t113164 = b_53357; Jmin(num(t113164), num(({ const Value t113163[] = {p_53361}; call(G.farOf_240, undefined, t113163, uint32_t(1)); }))); })));
}
}
Value h4_53358 = add(({ const Value t113165[] = {self}; call(G.halfOf_800, undefined, t113165, uint32_t(1)); }), Value(0.08));
return listed({Value(Jmin(0.0, ((-((30.0 - num(a2_53356)) - num(h4_53358))) / 2.4))), Value(Jmax(0.0, num(({ const Value t113166 = get(self, NM(552), SITE(75930)); ({ const Value t113167[] = {Value((((num(b_53357) - 30.0) - num(h4_53358)) / 3.7)), q2_53351}; invoke(t113166, NM(924), SITE(75931), t113167, uint32_t(2)); }); }))))});
}
// partner 24949
Value w8088(const Call& c) { Globals& G = *now_; (void)c;     Value t_53800 = c[0]; 
double b_53801 = (num(t_53800) * 3.4);
return made(SHAPE(1381), {Value((0.08 * num(({ const Value t114660[] = {Value(b_53801)}; call(G.sin2_846, undefined, t114660, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t114661[] = {Value(0.0), ({ const Value t114662[] = {Value(b_53801)}; call(G.sin2_846, undefined, t114662, uint32_t(1)); })}; call(G.max2_849, undefined, t114661, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t114663[] = {Value(0.0), Value((-num(({ const Value t114664[] = {Value(b_53801)}; call(G.sin2_846, undefined, t114664, uint32_t(1)); }))))}; call(G.max2_849, undefined, t114663, uint32_t(2)); }))))})})});
}
// tug 24986
Value w8110(const Call& c) { Globals& G = *now_; (void)c;     Value t_53827 = c[0]; 
return made(SHAPE(1389), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t114716[] = {Value((num(t_53827) * 6.0))}; call(G.sin2_846, undefined, t114716, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// function 26179
Value w8187(const Call& c) { (void)c;     Value a2_53988 = c[0]; Value b_53989 = c[1]; 
return add(Value((num(a2_53988) * 7.0)), b_53989);
}
// curveTo 27415
Value w8194(const Call& c) { (void)c;     Value c2_54029 = c[0]; Value a2_54030 = c[1]; Value b_54031 = c[2]; Value d_54032 = c[3]; 
return ({ const Value t115038 = c2_54029; ({ Arr* t115039 = array(3); t115039->push(a2_54030); t115039->push(b_54031); spread(t115039, d_54032); const Value t115039r = invoke(t115038, NM(212), SITE(77790), t115039->a, uint32_t(t115039->n)); keep(t115039); t115039r; }); });
}
// function 30576
Value w8390(const Call& c) { (void)c;     Value q2_54726 = c[0]; 
return Value(equal(Value(kindOf(element(q2_54726, 0.0))), TX(100)));
}
// function 31346
Value w8440(const Call& c) { (void)c;     Value q2_54945 = c[0]; 
return Value(!truthy(get(q2_54945, NM(860), SITE(80026))));
}
// function 35356
static Sleeper g8486(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55056 = c[0]; 
Value a2_55057 = ({ const Value t118191 = S37_55056; ({ const Value t118192[] = {({ const Value t118193 = S37_55056; ({ const Value t118194[] = {TX(672), TX(886), TX(714), TX(679), TX(39)}; invoke(t118193, NM(919), SITE(80334), t118194, uint32_t(5)); }); })}; invoke(t118191, NM(920), SITE(80335), t118192, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118195 = a2_55057; ({ const Value t118196[] = {get(S37_55056, NM(7), SITE(80336)), get(S37_55056, NM(108), SITE(80337))}; invoke(t118195, NM(918), SITE(80338), t118196, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118197[] = {S37_55056, a2_55057, ({ const Value t118198 = S37_55056; ({ const Value t118199[] = {Value(18.0), Value(40.0)}; invoke(t118198, NM(115), SITE(80339), t118199, uint32_t(2)); }); })}; call(G.smoker_6077, undefined, t118197, uint32_t(3)); })});
(void)(co_await Each{({ const Value t118200 = a2_55057; invoke(t118200, NM(924), SITE(80340), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8486(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8486(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35429
static Sleeper g8493(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_55073 = c.fn->held_()[0]; const Value c2_55074 = c.fn->held_()[1];  
while ((!truthy(get(a2_55073, NM(928), SITE(80430))) && !truthy(get(a2_55073, NM(952), SITE(80431))))) {
{
(void)({ const Value t118325 = ({ Value t118324 = get(a2_55073, NM(7), SITE(80432)); add(t118324, Value((num(get(a2_55073, NM(114), SITE(80433))) * 0.5))); }); set(c2_55074, NM(7), t118325, SITE(80434)); t118325; });
(void)({ const Value t118326 = get(a2_55073, NM(114), SITE(80435)); set(c2_55074, NM(114), t118326, SITE(80436)); t118326; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w8493(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8493(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35542
static Sleeper g8500(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55106 = c[0]; 
Value o_55107 = ({ const Value t118557 = S37_55106; ({ const Value t118558[] = {TX(684)}; invoke(t118557, NM(920), SITE(80604), t118558, uint32_t(1)); }); }); Value k_55108 = ({ const Value t118559[] = {S37_55106}; call(G.breed_1130, undefined, t118559, uint32_t(1)); }); Value d_55109 = ({ const Value t118560 = S37_55106; ({ const Value t118561[] = {k_55108, o_55107}; invoke(t118560, NM(921), SITE(80605), t118561, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118562 = o_55107; ({ const Value t118563[] = {get(S37_55106, NM(7), SITE(80606)), get(S37_55106, NM(108), SITE(80607))}; invoke(t118562, NM(918), SITE(80608), t118563, uint32_t(2)); }); })});
(void)({ const bool t118564 = true; set(d_55109, NM(923), Value(t118564), SITE(80609)); t118564; });
(void)(co_await Each{({ const Value t118565 = o_55107; ({ const Value t118566[] = {TX(789), Value(2.2)}; invoke(t118565, NM(922), SITE(80610), t118566, uint32_t(2)); }); })});
(void)({ const bool t118567 = true; set(d_55109, NM(470), Value(t118567), SITE(80611)); t118567; });
(void)({ const bool t118568 = false; set(d_55109, NM(926), Value(t118568), SITE(80612)); t118568; });
double t_55110 = 90.0;
Value buy2_55111 = ({ const Value t118569 = S37_55106; ({ const Value t118570[] = {({ const Value t118571 = o_55107; ({ const Value t118572[] = {({ const Value t118573 = S37_55106; ({ const Value t118574[] = {Value(16.0), Value(40.0)}; invoke(t118573, NM(115), SITE(80613), t118574, uint32_t(2)); }); })}; invoke(t118571, NM(360), SITE(80614), t118572, uint32_t(1)); }); })}; invoke(t118569, NM(317), SITE(80615), t118570, uint32_t(1)); }); });
while (((t_55110 > 0.0) && !truthy(get(buy2_55111, NM(860), SITE(80616))))) {
{
Value s2_55112 = ({ const Value t118575 = S37_55106; ({ const Value t118576[] = {Value(2.0), Value(6.0)}; invoke(t118575, NM(115), SITE(80617), t118576, uint32_t(2)); }); });
(void)(t_55110 = (t_55110 - num(s2_55112)));
Value m3_55113 = ({ const Value t118577 = S37_55106; ({ const Value t118578[] = {TX(178), TX(6732), TX(2724), TX(4409), TX(2755), (truthy(({ const Value t118579 = S37_55106; ({ const Value t118580[] = {Value(0.3)}; invoke(t118579, NM(221), SITE(80618), t118580, uint32_t(1)); }); })) ? TX(6733) : TX(178))}; invoke(t118577, NM(919), SITE(80619), t118578, uint32_t(6)); }); });
(void)({ const bool t118581 = equal(m3_55113, TX(2724)); set(d_55109, NM(764), Value(t118581), SITE(80620)); t118581; });
(void)({ const double t118582 = (equal(m3_55113, TX(4409)) ? 1.0 : 0.0); set(d_55109, NM(761), Value(t118582), SITE(80621)); t118582; });
if (equal(m3_55113, TX(6732))) {
(void)({ const Value t118583[] = {S37_55106, d_55109}; call(G.bark_1131, undefined, t118583, uint32_t(2)); });
}
if (equal(m3_55113, TX(2755))) {
(void)({ const Value t118584 = S37_55106; ({ const Value t118585[] = {TX(1146), Value((-24.0)), d_55109}; invoke(t118584, NM(902), SITE(80622), t118585, uint32_t(3)); }); });
}
if (equal(m3_55113, TX(6733))) {
(void)({ const Value t118586 = S37_55106; ({ const Value t118587[] = {TX(6733), Value((-18.0)), d_55109}; invoke(t118586, NM(902), SITE(80623), t118587, uint32_t(3)); }); });
}
if (truthy(({ const Value t118588 = S37_55106; ({ const Value t118589[] = {Value(0.4)}; invoke(t118588, NM(221), SITE(80624), t118589, uint32_t(1)); }); }))) {
(void)({ const double t118590 = (-num(get(d_55109, NM(114), SITE(80625)))); set(d_55109, NM(114), Value(t118590), SITE(80626)); t118590; });
}
(void)(co_await Each{({ const Value t118591 = S37_55106; ({ const Value t118592[] = {s2_55112}; invoke(t118591, NM(856), SITE(80627), t118592, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t118593 = S37_55106; ({ const Value t118594[] = {Value(function(w8501, "", 0, {buy2_55111}, 2)), Value(60.0)}; invoke(t118593, NM(935), SITE(80628), t118594, uint32_t(2)); }); })});
(void)({ const bool t118595 = false; set(d_55109, NM(764), Value(t118595), SITE(80629)); t118595; });
(void)({ const double t118596 = 0.0; set(d_55109, NM(761), Value(t118596), SITE(80630)); t118596; });
(void)({ const double t118597 = 14.0; set(d_55109, NM(754), Value(t118597), SITE(80631)); t118597; });
(void)({ const Value t118598[] = {S37_55106, d_55109, Value((-20.0))}; call(G.bark_1131, undefined, t118598, uint32_t(3)); });
(void)({ const Value t118599 = S37_55106; ({ const Value t118600[] = {TX(6734), Value((-28.0)), d_55109, Value(1.2)}; invoke(t118599, NM(902), SITE(80632), t118600, uint32_t(4)); }); });
(void)({ const double t118601 = 1.0; set(o_55107, NM(145), Value(t118601), SITE(80633)); t118601; });
(void)(co_await Each{({ const Value t118602 = o_55107; ({ const Value t118603[] = {get(S37_55106, NM(7), SITE(80634)), get(S37_55106, NM(108), SITE(80635))}; invoke(t118602, NM(918), SITE(80636), t118603, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118604 = o_55107; ({ const Value t118605[] = {TX(789), Value(2.0)}; invoke(t118604, NM(922), SITE(80637), t118605, uint32_t(2)); }); })});
(void)({ const bool t118607 = ({ const bool t118606 = false; set(d_55109, NM(923), Value(t118606), SITE(80638)); t118606; }); set(d_55109, NM(470), Value(t118607), SITE(80639)); t118607; });
(void)({ const bool t118608 = true; set(d_55109, NM(926), Value(t118608), SITE(80640)); t118608; });
(void)(co_await Each{({ const Value t118609 = o_55107; invoke(t118609, NM(924), SITE(80641), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35870
static Sleeper g8524(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55177 = c[0]; 
Value a2_55178 = ({ const Value t119178 = S37_55177; ({ const Value t119179[] = {TX(684)}; invoke(t119178, NM(920), SITE(81044), t119179, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119180 = a2_55178; ({ const Value t119181[] = {get(S37_55177, NM(7), SITE(81045)), get(S37_55177, NM(108), SITE(81046))}; invoke(t119180, NM(918), SITE(81047), t119181, uint32_t(2)); }); })});
(void)({ const Value t119182 = S37_55177; ({ const Value t119183[] = {TX(951), Value((-24.0)), a2_55178}; invoke(t119182, NM(902), SITE(81048), t119183, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119184 = a2_55178; ({ const Value t119185[] = {TX(692), Value(2.2)}; invoke(t119184, NM(922), SITE(81049), t119185, uint32_t(2)); }); })});
if (truthy(({ const Value t119186 = S37_55177; ({ const Value t119187[] = {Value(0.35)}; invoke(t119186, NM(221), SITE(81050), t119187, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119188 = a2_55178; ({ const Value t119189[] = {TX(762), Value(2.0)}; invoke(t119188, NM(922), SITE(81051), t119189, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119190 = a2_55178; ({ const Value t119191[] = {TX(1148), Value(1.6)}; invoke(t119190, NM(922), SITE(81052), t119191, uint32_t(2)); }); })});
(void)({ const Value t119192 = S37_55177; ({ const Value t119193[] = {TX(984), Value((-16.0)), a2_55178}; invoke(t119192, NM(902), SITE(81053), t119193, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119194 = a2_55178; ({ const Value t119195[] = {TX(765), Value(1.6)}; invoke(t119194, NM(922), SITE(81054), t119195, uint32_t(2)); }); })});
(void)({ const Value t119196 = S37_55177; ({ const Value t119197[] = {TX(984), Value((-16.0)), a2_55178}; invoke(t119196, NM(902), SITE(81055), t119197, uint32_t(3)); }); });
}
}
(void)({ const Value t119198 = S37_55177; ({ const Value t119199[] = {TX(1055), Value((-18.0)), a2_55178, Value(0.4)}; invoke(t119198, NM(902), SITE(81056), t119199, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119200 = a2_55178; ({ const Value t119201[] = {TX(788), Value(1.8)}; invoke(t119200, NM(922), SITE(81057), t119201, uint32_t(2)); }); })});
(void)({ const Value t119202 = S37_55177; ({ const Value t119203[] = {TX(784), Value((-24.0)), a2_55178, Value(0.6)}; invoke(t119202, NM(902), SITE(81058), t119203, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119204 = a2_55178; ({ const Value t119205[] = {TX(674), ({ const Value t119206 = S37_55177; ({ const Value t119207[] = {Value(5.0), Value(10.0)}; invoke(t119206, NM(115), SITE(81059), t119207, uint32_t(2)); }); }), made(SHAPE(104), {TX(694)})}; invoke(t119204, NM(922), SITE(81060), t119205, uint32_t(3)); }); })});
if (truthy(({ const Value t119208 = S37_55177; ({ const Value t119209[] = {Value(0.15)}; invoke(t119208, NM(221), SITE(81061), t119209, uint32_t(1)); }); }))) {
(void)({ const Value t119210 = S37_55177; ({ const Value t119211[] = {TX(936), Value((-22.0)), a2_55178}; invoke(t119210, NM(902), SITE(81062), t119211, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t119212 = a2_55178; invoke(t119212, NM(924), SITE(81063), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8524(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8524(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// also 37451
Value w8628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_55528 = c[0]; 
Value q2_55529 = made(SHAPE(1455), {gen_55528, Value(false)});
(void)({ const Value t120809 = get(self, NM(1495), SITE(82274)); ({ const Value t120810[] = {q2_55529}; invoke(t120809, NM(2), SITE(82275), t120810, uint32_t(1)); }); });
if (truthy(get(({ const Value t120811 = get(q2_55529, NM(942), SITE(82276)); invoke(t120811, NM(494), SITE(82277), nullptr, uint32_t(0)); }), NM(860), SITE(82278)))) {
(void)({ const bool t120812 = true; set(q2_55529, NM(860), Value(t120812), SITE(82279)); t120812; });
}
return q2_55529;
}
// z 37478
double f8635(Value g_55536) { 
return (30.0 - num(get(g_55536, NM(854), SITE(82299))));
}
// function 37527
Value w8648(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_55554 = c.fn->held_()[0];   
return ({ const Value t120907 = get(get(self, NM(873), SITE(82352)), NM(2845), SITE(82353)); ({ const Value t120908[] = {q2_55554}; invoke(t120907, NM(496), SITE(82354), t120908, uint32_t(1)); }); });
}
// trolley 38424
Value w8805(const Call& c) { Globals& G = *now_; (void)c;     Value K_56299 = c[0]; Value a2_56300 = c[1]; Value x_56301 = c[2]; Value y_56302 = c[3]; Value m3_56303 = c[4]; Value t_56304 = c[5]; Value line8_56305 = c[6]; 
Value P14_56306 = ({ const Value t122427[] = {K_56299, a2_56300, x_56301, y_56302, m3_56303, line8_56305}; call(G.pen2_1186, undefined, t122427, uint32_t(6)); });
(void)({ const Value t122428 = P14_56306; ({ const Value t122429[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t122430[] = {TX(394)}; call(t_56304, undefined, t122430, uint32_t(1)); }), Value(0.035)}; invoke(t122428, NM(48), SITE(83554), t122429, uint32_t(3)); }); });
(void)({ const Value t122431 = P14_56306; ({ const Value t122432[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_56300, NM(524), SITE(83555))) ? ({ const Value t122433[] = {TX(429)}; call(t_56304, undefined, t122433, uint32_t(1)); }) : null)}; invoke(t122431, NM(278), SITE(83556), t122432, uint32_t(2)); }); });
(void)({ const Value t122434[] = {P14_56306, t_56304, Value((-0.32)), Value(0.08)}; call(G.wheel2_1187, undefined, t122434, uint32_t(4)); });
(void)({ const Value t122435[] = {P14_56306, t_56304, Value(0.32), Value(0.08)}; call(G.wheel2_1187, undefined, t122435, uint32_t(4)); });
return undefined;
}
// VISOR 44611
Value w8961(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t124332 = G.visor_1305; if (t124332.none()) { t124332 = ({ const Value t124333[] = {TX(6919)}; call(G.make3_1298, undefined, t124333, uint32_t(1)); }); G.visor_1305 = t124332; } t124332; });
}
// function 44747
Value w8976(const Call& c) { (void)c;     Value a2_57155 = c[0]; 
return element(a2_57155, 0.0);
}
// function 44752
Value w8981(const Call& c) { (void)c;   const Value y_57162 = c.fn->held_()[0]; const Value t_57159 = c.fn->held_()[1];  Value v_57165 = c[0]; Value n3_57166 = c[1]; 
return ({ const Value t124433 = ({ const Value t124431 = Value(Jround(num(add(v_57165, Value(((num(element(y_57162, n3_57166)) - num(v_57165)) * num(t_57159))))))); ({ const Value t124432[] = {Value(16.0)}; invoke(t124431, NM(986), SITE(84967), t124432, uint32_t(1)); }); }); ({ const Value t124434[] = {Value(2.0), TX(10)}; invoke(t124433, NM(987), SITE(84968), t124434, uint32_t(2)); }); });
}
// fires 46176
Value w9060(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_1515;
}
// on13 46452
Value f9150(Value a2_57475, Value b_57476, Value free4_57406, Value N8_57399) { 
Value k_57477 = ({ const Value t125057[] = {a2_57475, b_57476}; call(free4_57406, undefined, t125057, uint32_t(2)); });
return (truthy(({ const Value t125060 = ({ const Value t125059 = ({ const Value t125058 = k_57477; !truthy(t125058) ? t125058 : Value(less(get(k_57477, NM(1590), SITE(85325)), Value(0.0), 1)); }); !truthy(t125059) ? t125059 : Value(!equal(get(k_57477, NM(56), SITE(85326)), TX(28))); }); !truthy(t125060) ? t125060 : Value(!truthy(f9143(a2_57475, b_57476, 9.0, N8_57399))); })) ? k_57477 : null);
}
Value w9150(const Call& c) { (void)c; const Value free4_57406 = c.fn->held_()[0]; const Value N8_57399 = c.fn->held_()[1]; return Value(f9150(c[0], c[1], free4_57406, N8_57399)); }
// fall 47187
Value w9231(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58079 = c[0]; Value seed2_58080 = c[1]; Value ph_58081 = c[2]; 
Value r_58082 = ({ const Value t126009[] = {seed2_58080, Value(20.0)}; call(G.dice3_1384, undefined, t126009, uint32_t(2)); }); double d_58083 = ({ call(r_58082, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_58084 = (num(W8_58079) * num(((d_58083 > 0.0) ? ({ const Value t126010[] = {Value(0.5), Value(0.62)}; call(r_58082, undefined, t126010, uint32_t(2)); }) : ({ const Value t126011[] = {Value(0.38), Value(0.5)}; call(r_58082, undefined, t126011, uint32_t(2)); })))); double wide4_58085 = (num(W8_58079) * num(({ const Value t126012[] = {Value(0.16), Value(0.23)}; call(r_58082, undefined, t126012, uint32_t(2)); }))); Value top2_58086 = ({ const Value t126013[] = {Value(0.72), Value(0.84)}; call(r_58082, undefined, t126013, uint32_t(2)); }); Value long5_58087 = ({ const Value t126014[] = {Value(0.46), Value(0.62)}; call(r_58082, undefined, t126014, uint32_t(2)); }); Value slant_58088 = ({ const Value t126015[] = {Value(0.5), Value(0.95)}; call(r_58082, undefined, t126015, uint32_t(2)); }); Value s2_58089 = ({ const Value t126016[] = {Value(0.0), Value(9.0)}; call(r_58082, undefined, t126016, uint32_t(2)); });
return Value(function(w9232, "", 2, {s2_58089, ph_58081, top2_58086, long5_58087, Value(x02_58084), Value(d_58083), slant_58088, Value(wide4_58085)}, 2));
}
// show 48144
Value w9289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_58364 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_58451 = c[0]; Value d_58452 = c[1]; 
if (truthy(get(d_58452, NM(1149), SITE(85945)))) {
{
if (!truthy(get(q2_58451, NM(1273), SITE(85946)))) {
{
Value e_58453 = ({ Value t126684 = get(q2_58451, NM(619), SITE(85947)); Value t126685 = get(q2_58451, NM(1153), SITE(85948)); Value t126686 = get(q2_58451, NM(675), SITE(85949)); f1715(t126684, t126685, t126686, get(q2_58451, NM(236), SITE(85950))); });
(void)({ const Value t126687 = get(e_58453, NM(675), SITE(85951)); set(q2_58451, NM(675), t126687, SITE(85952)); t126687; });
(void)({ const Value t126688 = get(e_58453, NM(236), SITE(85953)); set(q2_58451, NM(236), t126688, SITE(85954)); t126688; });
}
}
(void)({ const Value t126689 = get(q2_58451, NM(236), SITE(85955)); ({ const Value t126690[] = {get(d_58452, NM(1149), SITE(85956)), Value(0.0), Value(0.0)}; invoke(t126689, NM(630), SITE(85957), t126690, uint32_t(3)); }); });
}
}
if (truthy(get(q2_58451, NM(1273), SITE(85958)))) {
{
(void)({ const bool t126691 = false; set(q2_58451, NM(1273), Value(t126691), SITE(85959)); t126691; });
(void)({ const Value t126695 = (truthy(({ const Value t126694 = get(_Heaven_58364->v, NM(949), SITE(85961)); truthy(t126694) ? t126694 : Value(({ Value t126693 = get(self, NM(115), SITE(85962)); less(t126693, add(({ const Value t126692 = get(self, NM(2605), SITE(85963)); truthy(t126692) ? t126692 : Value(0.0); }), Value(6.0)), 0); })); })) ? Value((-9.0)) : get(self, NM(123), SITE(85960))); set(q2_58451, NM(1204), t126695, SITE(85964)); t126695; });
}
}
(void)({ const Value t126696 = get(d_58452, NM(115), SITE(85965)); set(q2_58451, NM(115), t126696, SITE(85966)); t126696; });
(void)({ const Value t126697 = get(self, NM(115), SITE(85967)); set(q2_58451, NM(53), t126697, SITE(85968)); t126697; });
(void)({ const Value t126698 = get(self, NM(123), SITE(85969)); set(q2_58451, NM(2877), t126698, SITE(85970)); t126698; });
if (less(get(d_58452, NM(853), SITE(85971)), Value(1.0), 3)) {
{
(void)({ const Value t126699 = get(q2_58451, NM(96), SITE(85972)); set(q2_58451, NM(95), t126699, SITE(85973)); t126699; });
(void)({ const Value t126700 = null; set(q2_58451, NM(96), t126700, SITE(85974)); t126700; });
({ const Value t126701 = q2_58451; const Value t126703 = get(t126701, NM(2645), SITE(85975)); const double t126704 = (num(t126703) + 1.0); set(t126701, NM(2645), Value(t126704), SITE(85976)); t126704; });
(void)({ const Value t126705 = self; const Value t126707 = get(t126705, NM(1444), SITE(85977)); const double t126708 = (num(t126707) - ({ Value t126709 = get(q2_58451, NM(619), SITE(85978)); (num(t126709) * num(get(q2_58451, NM(1153), SITE(85979)))); })); set(t126705, NM(1444), Value(t126708), SITE(85980)); t126708; });
}
}
return undefined;
}
// function 49941
Value w9405(const Call& c) { (void)c;   const Value time_59025 = c.fn->held_()[0];  Value e_59031 = c[0]; 
return Value((({ double t128900 = (num(time_59025) - num(get(e_59031, NM(1138), SITE(87811)))); less(Value(t128900), get(e_59031, NM(830), SITE(87812)), 0); }) && less(time_59025, get(e_59031, NM(1138), SITE(87813)), 3)));
}
// dress 50309
Value w9435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59248 = c[0]; Value X_59249 = c[1]; Value o_59250 = c[2]; 
return ({ const Value t129376 = get(self, NM(1041), SITE(88230)); ({ const Value t129377[] = {o_59250, X_59249, K_59248}; invoke(t129376, NM(1443), SITE(88231), t129377, uint32_t(3)); }); });
}
// function 50630
Value w9463(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_59540 = c.fn->held_()[0]; const Value world_59541 = c.fn->held_()[1]; const Value o_59552 = c.fn->held_()[2]; const Value z_59553 = c.fn->held_()[3]; const Value time_59544 = c.fn->held_()[4]; const Value c2_59534 = c.fn->held_()[5]; const Value x_59555 = c.fn->held_()[6]; const double m3_59554 = num(c.fn->held_()[7]); const double big3_59556 = num(c.fn->held_()[8]); const Value cloud2_59550 = c.fn->held_()[9]; const double a2_59557 = num(c.fn->held_()[10]);   
Value y_59558 = ({ const Value t129952[] = {({ const Value t129953 = world_59541; ({ const Value t129954[] = {get(o_59552, NM(77), SITE(88734))}; invoke(t129953, NM(40), SITE(88735), t129954, uint32_t(1)); }); }), z_59553}; call(PY_59540, undefined, t129952, uint32_t(2)); });
{ double j_59559 = 0.0;
for (; (j_59559 < 4.0); (j_59559 = (j_59559 + 1.0))) {
{
Value go4_59560 = ({ double t129959 = ({ double t129957 = (num(time_59544) * 2.0); (t129957 * (0.8 + (0.4 * num(({ const Value t129956[] = {Value(j_59559), Value(91.0)}; call(G.hash_226, undefined, t129956, uint32_t(2)); }))))); }); add(Value(t129959), ({ const Value t129958[] = {Value(j_59559), Value(92.0)}; call(G.hash_226, undefined, t129958, uint32_t(2)); })); }); Value u_59561 = ({ const Value t129960[] = {go4_59560}; call(G.frac2_1478, undefined, t129960, uint32_t(1)); }); Value w_59562 = ({ const Value t129961[] = {Value(j_59559), Value(93.0), Value(std::floor(num(go4_59560)))}; call(G.hash_226, undefined, t129961, uint32_t(3)); });
(void)({ double t129965 = (num(x_59555) - (({ Value t129962 = get(o_59552, NM(114), SITE(88736)); (num(t129962) * (0.6 + ((num(u_59561) * num(get(o_59552, NM(167), SITE(88737)))) * 0.16))); }) * m3_59554)); double t129966 = (num(y_59558) - ((({ double t129963 = (0.15 + (0.2 * num(w_59562))); (t129963 + ((0.4 + (0.6 * num(w_59562))) * num(u_59561))); }) * m3_59554) * big3_59556)); double t129967 = ((({ double t129964 = (0.55 + (0.5 * num(w_59562))); (t129964 + (num(add(Value(1.2), w_59562)) * num(u_59561))); }) * m3_59554) * big3_59556); double t129968 = (((0.5 + (0.8 * num(u_59561))) * m3_59554) * big3_59556); f1760(c2_59534, Value(t129965), Value(t129966), Value(t129967), Value(t129968), cloud2_59550, Value(((0.42 * (1.0 - num(u_59561))) * a2_59557))); });
}
} }
return undefined;
}
// in 51093
Value w9493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60034 = c[0]; Value b_60035 = c[1]; Value f3_60036 = c[2]; Value t130695 = c[3]; if (t130695.undef()) t130695 = Value(0.0); Value rot_60037 = t130695; Value t130696 = c[4]; if (t130696.undef()) t130696 = Value(1.0); Value sx_60038 = t130696; Value t130697 = c[5]; if (t130697.undef()) t130697 = sx_60038; Value sy_60039 = t130697; 
Value x_60040 = get(self, NM(7), SITE(89336));
(void)({ const Value t130698 = x_60040; invoke(t130698, NM(31), SITE(89337), nullptr, uint32_t(0)); });
(void)({ const Value t130699 = x_60040; ({ const Value t130700[] = {a2_60034, b_60035}; invoke(t130699, NM(180), SITE(89338), t130700, uint32_t(2)); }); });
if (truthy(rot_60037)) {
(void)({ const Value t130701 = x_60040; ({ const Value t130702[] = {rot_60037}; invoke(t130701, NM(556), SITE(89339), t130702, uint32_t(1)); }); });
}
if ((!equal(sx_60038, Value(1.0)) || !equal(sy_60039, Value(1.0)))) {
(void)({ const Value t130703 = x_60040; ({ const Value t130704[] = {sx_60038, sy_60039}; invoke(t130703, NM(155), SITE(89340), t130704, uint32_t(2)); }); });
}
Value was_60041 = get(self, NM(135), SITE(89341));
(void)({ const Value t130705 = self; const Value t130707 = get(t130705, NM(135), SITE(89342)); const double t130708 = (num(t130707) * std::fabs(num(sx_60038))); set(t130705, NM(135), Value(t130708), SITE(89343)); t130708; });
(void)({ const Value t130709[] = {self}; call(f3_60036, undefined, t130709, uint32_t(1)); });
(void)({ const Value t130710 = was_60041; set(self, NM(135), t130710, SITE(89344)); t130710; });
(void)({ const Value t130711 = x_60040; invoke(t130711, NM(38), SITE(89345), nullptr, uint32_t(0)); });
return undefined;
}
// ink 51108
Value w9495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60043 = c[0]; Value lw_60044 = c[1]; 
if (!truthy(s2_60043)) {
return undefined;
}
Value x_60045 = get(self, NM(7), SITE(89348));
(void)({ const Value t130714 = (equal(s2_60043, Value(1.0)) ? G.INK3_1492 : s2_60043); set(x_60045, NM(158), t130714, SITE(89349)); t130714; });
(void)({ const Value t130717 = ({ const Value t130715 = self; ({ const Value t130716[] = {lw_60044}; invoke(t130715, NM(4), SITE(89350), t130716, uint32_t(1)); }); }); set(x_60045, NM(162), t130717, SITE(89351)); t130717; });
(void)({ const Value t130718 = x_60045; invoke(t130718, NM(163), SITE(89352), nullptr, uint32_t(0)); });
return undefined;
}
// function 51694
Value w9557(const Call& c) { (void)c;     Value p3_60301 = c[0]; 
return ({ const Value t131418 = p3_60301; ({ const Value t131419[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(7065), Value(0.0)}; invoke(t131418, NM(216), SITE(89751), t131419, uint32_t(6)); }); });
}
// snowy 60128
Value w9877(const Call& c) { (void)c;     Value K_61970 = c[0]; 
return Value(less(get(K_61970, NM(332), SITE(92119)), Value(0.4), 1));
}
// function 60759
Value w9968(const Call& c) { (void)c;   const Value w_62382 = c.fn->held_()[0]; const double H6_62383 = num(c.fn->held_()[1]);  Value __62395 = c[0]; Value e_62396 = c[1]; 
return listed({Value(((num(w_62382) * num(e_62396)) / 40.0)), Value(((H6_62383 * 0.62) + (double(i32(num(e_62396)) & i32(1.0)) * 0.35)))});
}
// Pk 61167
Value w10012(const Call& c) { (void)c;     Value K_62503 = c[0]; Value T4_62504 = c[1]; 
return ({ const Value t136348 = global(NM(50), SITE(92832)); ({ const Value t136349[] = {f126(K_62503, T4_62504, undefined), made(SHAPE(421), {K_62503})}; invoke(t136348, NM(427), SITE(92833), t136349, uint32_t(2)); }); });
}
// drivein 63049
Value w10165(const Call& c) { Globals& G = *now_; (void)c;     Value K_63296 = c[0]; Value i_63297 = c[1]; Value T4_63298 = c[2]; 
const Value t138348 = T4_63298; needObject(t138348); Value r_63299 = get(t138348, NM(126), SITE(93964)); const Value t138349 = K_63296; needObject(t138349); Value c2_63300 = get(t138349, NM(128), SITE(93965)); Value css12_63301 = get(t138349, NM(233), SITE(93966)); Value L3_63302 = get(t138349, NM(171), SITE(93967)); Value time_63303 = get(t138349, NM(123), SITE(93968)); Value P14_63304 = ({ const Value t138350[] = {K_63296, get(T4_63298, NM(83), SITE(93969)), add(get(T4_63298, NM(8), SITE(93970)), Value(1.0)), get(T4_63298, NM(235), SITE(93971)), get(T4_63298, NM(48), SITE(93972))}; call(G.pen4_1892, undefined, t138350, uint32_t(5)); }); double W8_63305 = 24.0; double H6_63306 = 11.0; double b_63307 = 5.0; double on13_63308 = ({ Value t138352 = ({ const Value t138351[] = {get(L3_63302, NM(203), SITE(93973)), Value(0.5), Value(0.8)}; call(G.ease_225, undefined, t138351, uint32_t(3)); }); (num(t138352) * (less(get(get(K_63296, NM(120), SITE(93974)), NM(103), SITE(93975)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t138353 = 0.9; set(c2_63300, NM(162), Value(t138353), SITE(93976)); t138353; });
(void)({ const Value t138354 = P14_63304; ({ const Value t138355[] = {({ const Value t138358 = ({ const Value t138356 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t138357[] = {Value(function(w10166, "", 1, {Value(b_63307)}, 2))}; invoke(t138356, NM(16), SITE(93977), t138357, uint32_t(1)); }); }); ({ const Value t138359[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_63307)})}), listed({listed({Value(5.0), Value(b_63307)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t138358, NM(386), SITE(93978), t138359, uint32_t(1)); }); }), get(T4_63298, NM(48), SITE(93979)), Value(1.0)}; invoke(t138354, NM(246), SITE(93980), t138355, uint32_t(3)); }); });
(void)({ const Value t138360 = P14_63304; ({ const Value t138361[] = {Value(((-W8_63305) / 2.0)), Value(b_63307), Value(W8_63305), Value(H6_63306), (truthy(on13_63308) ? ({ const Value t138362[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css12_63301, undefined, t138362, uint32_t(1)); }) : ({ const Value t138363 = T4_63298; ({ const Value t138364[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t138363, NM(240), SITE(93981), t138364, uint32_t(1)); }); }))}; invoke(t138360, NM(82), SITE(93982), t138361, uint32_t(5)); }); });
if ((on13_63308 > 0.05)) {
{
(void)({ const Value t138365 = c2_63300; invoke(t138365, NM(31), SITE(93983), nullptr, uint32_t(0)); });
(void)({ const Value t138366 = c2_63300; invoke(t138366, NM(159), SITE(93984), nullptr, uint32_t(0)); });
(void)({ const Value t138367 = c2_63300; ({ const Value t138368[] = {add(({ const Value t138369 = P14_63304; ({ const Value t138370[] = {Value(((-W8_63305) / 2.0))}; invoke(t138369, NM(83), SITE(93985), t138370, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t138371 = P14_63304; ({ const Value t138372[] = {Value((b_63307 + H6_63306))}; invoke(t138371, NM(241), SITE(93986), t138372, uint32_t(1)); }); }), Value(1.0)), Value(((W8_63305 * num(get(T4_63298, NM(235), SITE(93987)))) - 2.0)), Value(((H6_63306 * num(get(T4_63298, NM(235), SITE(93988)))) - 2.0))}; invoke(t138367, NM(214), SITE(93989), t138368, uint32_t(4)); }); });
(void)({ const Value t138373 = c2_63300; invoke(t138373, NM(290), SITE(93990), nullptr, uint32_t(0)); });
Value n3_63310 = ({ double t138374 = std::floor((num(time_63303) / 7.0)); add(Value(t138374), get(i_63297, NM(106), SITE(93991))); }); double k_63311 = Jmod(num(n3_63310), 4.0); double u_63312 = Jmod((num(time_63303) / 7.0), 1.0); Value g_63313 = ({ const Value t138375 = c2_63300; ({ const Value t138376[] = {Value(0.0), ({ const Value t138377 = P14_63304; ({ const Value t138378[] = {Value((b_63307 + H6_63306))}; invoke(t138377, NM(241), SITE(93992), t138378, uint32_t(1)); }); }), Value(0.0), ({ const Value t138379 = P14_63304; ({ const Value t138380[] = {Value(b_63307)}; invoke(t138379, NM(241), SITE(93993), t138380, uint32_t(1)); }); })}; invoke(t138375, NM(265), SITE(93994), t138376, uint32_t(4)); }); }); Value col_63314 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_63311);
(void)({ const Value t138381 = g_63313; ({ const Value t138382[] = {Value(0.0), ({ const Value t138383[] = {element(col_63314, 0.0), Value(on13_63308)}; call(css12_63301, undefined, t138383, uint32_t(2)); })}; invoke(t138381, NM(43), SITE(93995), t138382, uint32_t(2)); }); });
(void)({ const Value t138384 = g_63313; ({ const Value t138385[] = {Value(1.0), ({ const Value t138386[] = {element(col_63314, 1.0), Value(on13_63308)}; call(css12_63301, undefined, t138386, uint32_t(2)); })}; invoke(t138384, NM(43), SITE(93996), t138385, uint32_t(2)); }); });
(void)({ const Value t138387 = g_63313; set(c2_63300, NM(25), t138387, SITE(93997)); t138387; });
(void)({ const Value t138388 = c2_63300; ({ const Value t138389[] = {({ const Value t138390 = P14_63304; ({ const Value t138391[] = {Value((-12.0))}; invoke(t138390, NM(83), SITE(93998), t138391, uint32_t(1)); }); }), ({ const Value t138392 = P14_63304; ({ const Value t138393[] = {Value((b_63307 + H6_63306))}; invoke(t138392, NM(241), SITE(93999), t138393, uint32_t(1)); }); }), Value((W8_63305 * num(get(T4_63298, NM(235), SITE(94000))))), Value((H6_63306 * num(get(T4_63298, NM(235), SITE(94001)))))}; invoke(t138388, NM(44), SITE(94002), t138389, uint32_t(4)); }); });
Value B12_63315 = ({ const Value t138394[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css12_63301, undefined, t138394, uint32_t(2)); });
if ((k_63311 == 0.0)) {
{
(void)({ const Value t138395 = P14_63304; ({ const Value t138396[] = {listed({listed({Value((-12.0)), Value(b_63307)}), listed({Value((-12.0)), Value((b_63307 + 3.0))}), listed({Value((-6.0)), Value((b_63307 + 5.5))}), listed({Value((-3.0)), Value((b_63307 + 3.0))}), listed({Value(2.0), Value((b_63307 + 6.4))}), listed({Value(6.0), Value((b_63307 + 3.0))}), listed({Value(12.0), Value((b_63307 + 4.4))}), listed({Value(12.0), Value(b_63307)})}), B12_63315, Value(false)}; invoke(t138395, NM(245), SITE(94003), t138396, uint32_t(3)); }); });
(void)({ const Value t138397 = P14_63304; ({ const Value t138398[] = {Value(4.0), Value((b_63307 + 8.0)), Value(1.2), ({ const Value t138399[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on13_63308)}; call(css12_63301, undefined, t138399, uint32_t(2)); })}; invoke(t138397, NM(231), SITE(94004), t138398, uint32_t(4)); }); });
}
} else {
if ((k_63311 == 1.0)) {
{
(void)({ const Value t138400 = P14_63304; ({ const Value t138401[] = {Value(((-3.4) + u_63312)), Value((b_63307 + 6.0)), Value(1.7), B12_63315}; invoke(t138400, NM(231), SITE(94005), t138401, uint32_t(4)); }); });
(void)({ const Value t138402 = P14_63304; ({ const Value t138403[] = {Value((2.6 - u_63312)), Value((b_63307 + 5.6)), Value(1.6), B12_63315}; invoke(t138402, NM(231), SITE(94006), t138403, uint32_t(4)); }); });
(void)({ const Value t138404 = P14_63304; ({ const Value t138405[] = {listed({listed({Value(((-6.0) + u_63312)), Value(b_63307)}), listed({Value(((-5.0) + u_63312)), Value((b_63307 + 4.4))}), listed({Value(((-1.6) + u_63312)), Value((b_63307 + 4.4))}), listed({Value(((-1.0) + u_63312)), Value(b_63307)})}), B12_63315, Value(false)}; invoke(t138404, NM(245), SITE(94007), t138405, uint32_t(3)); }); });
(void)({ const Value t138406 = P14_63304; ({ const Value t138407[] = {listed({listed({Value((0.6 - u_63312)), Value(b_63307)}), listed({Value((1.2 - u_63312)), Value((b_63307 + 4.0))}), listed({Value((4.4 - u_63312)), Value((b_63307 + 4.0))}), listed({Value((5.4 - u_63312)), Value(b_63307)})}), B12_63315, Value(false)}; invoke(t138406, NM(245), SITE(94008), t138407, uint32_t(3)); }); });
}
} else {
if ((k_63311 == 2.0)) {
{
(void)({ const Value t138408 = B12_63315; set(c2_63300, NM(25), t138408, SITE(94009)); t138408; });
(void)({ const Value t138409 = c2_63300; ({ const Value t138410[] = {({ const Value t138411 = P14_63304; ({ const Value t138412[] = {Value((-12.0))}; invoke(t138411, NM(83), SITE(94010), t138412, uint32_t(1)); }); }), ({ const Value t138413 = P14_63304; ({ const Value t138414[] = {Value((b_63307 + 2.0))}; invoke(t138413, NM(241), SITE(94011), t138414, uint32_t(1)); }); }), Value((W8_63305 * num(get(T4_63298, NM(235), SITE(94012))))), Value((2.0 * num(get(T4_63298, NM(235), SITE(94013)))))}; invoke(t138409, NM(44), SITE(94014), t138410, uint32_t(4)); }); });
(void)({ Value t138419 = ({ const Value t138415 = P14_63304; ({ const Value t138416[] = {Value(((-9.0) + (17.0 * u_63312)))}; invoke(t138415, NM(83), SITE(94015), t138416, uint32_t(1)); }); }); Value t138420 = ({ const Value t138417 = P14_63304; ({ const Value t138418[] = {Value((b_63307 + 1.8))}; invoke(t138417, NM(241), SITE(94016), t138418, uint32_t(1)); }); }); double t138421 = (2.2 * num(get(T4_63298, NM(235), SITE(94017)))); f737(c2_63300, TX(977), t138419, t138420, Value(t138421), made(SHAPE(1622), {Value(1.0), Value((num(time_63303) * 9.0)), B12_63315, B12_63315})); });
(void)({ const Value t138422 = P14_63304; ({ const Value t138423[] = {Value(((-8.9) + (17.0 * u_63312))), Value((b_63307 + 7.4)), Value(0.6), B12_63315}; invoke(t138422, NM(231), SITE(94018), t138423, uint32_t(4)); }); });
(void)({ const Value t138424 = P14_63304; ({ const Value t138425[] = {listed({listed({Value(((-9.5) + (17.0 * u_63312))), Value((b_63307 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_63312))), Value((b_63307 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_63312))), Value((b_63307 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_63312))), Value((b_63307 + 5.0))})}), B12_63315, Value(false)}; invoke(t138424, NM(245), SITE(94019), t138425, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t138426 = P14_63304; ({ const Value t138427[] = {listed({listed({Value(((-3.0) + (2.0 * u_63312))), Value((b_63307 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_63312))), Value((b_63307 + 8.4))}), listed({Value((1.0 + (2.0 * u_63312))), Value((b_63307 + 8.4))}), listed({Value((3.0 + (2.0 * u_63312))), Value((b_63307 + 7.0))}), listed({Value((1.0 + (2.0 * u_63312))), Value((b_63307 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_63312))), Value((b_63307 + 6.4))})}), B12_63315, Value(false)}; invoke(t138426, NM(245), SITE(94020), t138427, uint32_t(3)); }); });
(void)({ const Value t138428 = P14_63304; ({ const Value t138429[] = {listed({listed({Value(((-1.0) + (2.0 * u_63312))), Value((b_63307 + 6.4))}), listed({Value((1.0 + (2.0 * u_63312))), Value((b_63307 + 6.4))}), listed({Value((3.0 + (2.0 * u_63312))), Value(b_63307)}), listed({Value(((-3.0) + (2.0 * u_63312))), Value(b_63307)})}), ({ const Value t138430[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css12_63301, undefined, t138430, uint32_t(2)); }), Value(false)}; invoke(t138428, NM(245), SITE(94021), t138429, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t138431 = c2_63300; invoke(t138431, NM(38), SITE(94022), nullptr, uint32_t(0)); });
(void)({ const Value t138432[] = {K_63296, get(T4_63298, NM(83), SITE(94023)), ({ const Value t138433 = P14_63304; ({ const Value t138434[] = {Value(b_63307)}; invoke(t138433, NM(241), SITE(94024), t138434, uint32_t(1)); }); }), Value((26.0 * num(get(T4_63298, NM(235), SITE(94025))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on13_63308) * (0.8 + (0.2 * num(({ const Value t138435[] = {Value(4.0), Value(1.0), Value((num(time_63303) * 5.0))}; call(G.noise_227, undefined, t138435, uint32_t(3)); }))))))}; call(G.glow_1893, undefined, t138432, uint32_t(6)); });
}
}
if ((on13_63308 > 0.3)) {
{
{ double e_63316 = 0.0;
for (; (e_63316 < 7.0); (e_63316 = (e_63316 + 1.0))) {
if (less(({ const Value t138437[] = {Value((20.0 + e_63316))}; call(r_63299, undefined, t138437, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_63317 = ({ double t138438 = (num(get(i_63297, NM(77), SITE(94026))) - 22.0); (t138438 + (e_63316 * 7.0)); });
(void)({ const Value t138439 = K_63296; ({ const Value t138440[] = {made(SHAPE(1262), {({ Value t138442 = listed({TX(1959), TX(1284), TX(2056), TX(2058), TX(6554)}); element(t138442, double(i32((num(({ const Value t138441[] = {Value((30.0 + e_63316))}; call(r_63299, undefined, t138441, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_63317), Value(((e_63316 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t138444 = listed({TX(1963), TX(1960), TX(362), TX(7410)}); element(t138444, double(i32((num(({ const Value t138443[] = {Value((40.0 + e_63316))}; call(r_63299, undefined, t138443, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_63297, NM(108), SITE(94027))) - 9.0)), Value(function(w10167, "", 1, {K_63296, i_63297}, 2))}; invoke(t138439, NM(1476), SITE(94028), t138440, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t138445 = P14_63304; ({ const Value t138446[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t138447 = T4_63298; ({ const Value t138448[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t138447, NM(240), SITE(94029), t138448, uint32_t(1)); }); })}; invoke(t138445, NM(82), SITE(94030), t138446, uint32_t(5)); }); });
(void)({ const Value t138449 = P14_63304; ({ const Value t138450[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t138451 = T4_63298; ({ const Value t138452[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t138451, NM(240), SITE(94031), t138452, uint32_t(1)); }); })}; invoke(t138449, NM(82), SITE(94032), t138450, uint32_t(5)); }); });
(void)({ const Value t138453[] = {K_63296, P14_63304, TX(7423), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_1889, NM(896), SITE(94033)), ({ const Value t138454[] = {K_63296, get(i_63297, NM(106), SITE(94034))}; call(G.flick_1896, undefined, t138454, uint32_t(2)); })}; call(G.neonText_1895, undefined, t138453, uint32_t(8)); });
return undefined;
}
// post 63303
Value w10195(const Call& c) { (void)c;     Value K_63471 = c[0]; Value P14_63472 = c[1]; Value a2_63473 = c[2]; Value h4_63474 = c[3]; 
double w_63475 = Jmax((1.4 / num(get(P14_63472, NM(235), SITE(94429)))), 0.09);
(void)({ const Value t138992 = P14_63472; ({ const Value t138993[] = {Value((num(a2_63473) - (w_63475 / 2.0))), Value(0.0), Value(w_63475), h4_63474, ({ const Value t138994 = K_63471; ({ const Value t138995[] = {({ const Value t138996 = K_63471; ({ const Value t138997[] = {({ const Value t138998 = get(K_63471, NM(171), SITE(94430)); ({ const Value t138999[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t138998, NM(267), SITE(94431), t138999, uint32_t(1)); }); }), get(get(K_63471, NM(171), SITE(94432)), NM(78), SITE(94433)), Value(0.15)}; invoke(t138996, NM(234), SITE(94434), t138997, uint32_t(3)); }); })}; invoke(t138994, NM(233), SITE(94435), t138995, uint32_t(1)); }); })}; invoke(t138992, NM(82), SITE(94436), t138993, uint32_t(5)); }); });
return undefined;
}
// stall 63469
Value w10224(const Call& c) { Globals& G = *now_; (void)c;     Value K_63612 = c[0]; Value q2_63613 = c[1]; Value T4_63614 = c[2]; 
Value P14_63615 = ({ const Value t139347[] = {K_63612, q2_63613, T4_63614}; call(G.straight_1929, undefined, t139347, uint32_t(3)); }); Value wood4_63616 = ({ const Value t139348 = T4_63614; ({ const Value t139349[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t139348, NM(161), SITE(94674), t139349, uint32_t(1)); }); });
(void)({ const Value t139350 = P14_63615; ({ const Value t139351[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood4_63616, Value(Jmax(1.5, (0.09 * num(get(T4_63614, NM(235), SITE(94675))))))}; invoke(t139350, NM(246), SITE(94676), t139351, uint32_t(3)); }); });
(void)({ const Value t139352 = P14_63615; ({ const Value t139353[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t139354 = T4_63614; ({ const Value t139355[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t139354, NM(161), SITE(94677), t139355, uint32_t(1)); }); })}; invoke(t139352, NM(245), SITE(94678), t139353, uint32_t(2)); }); });
(void)({ const Value t139356 = P14_63615; ({ const Value t139357[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood4_63616}; invoke(t139356, NM(82), SITE(94679), t139357, uint32_t(5)); }); });
{ double e_63617 = 0.0;
for (; (e_63617 < 5.0); (e_63617 = (e_63617 + 1.0))) {
(void)({ const Value t139359 = P14_63615; ({ const Value t139360[] = {Value(((-2.0) + (e_63617 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t139361 = T4_63614; ({ const Value t139362[] = {({ Value t139363 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t139363, Jmod(e_63617, 3.0)); })}; invoke(t139361, NM(161), SITE(94680), t139362, uint32_t(1)); }); }), Value(false)}; invoke(t139359, NM(82), SITE(94681), t139360, uint32_t(6)); }); });
} }
{ double e_63618 = 0.0;
for (; (e_63618 < 9.0); (e_63618 = (e_63618 + 1.0))) {
(void)({ const Value t139365 = P14_63615; ({ const Value t139366[] = {Value(((-1.9) + (e_63618 * 0.46))), Value(0.86), Value(0.06), ({ const Value t139367 = T4_63614; ({ const Value t139368[] = {(truthy(double(i32(e_63618) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t139367, NM(161), SITE(94682), t139368, uint32_t(1)); }); })}; invoke(t139365, NM(231), SITE(94683), t139366, uint32_t(4)); }); });
} }
(void)({ const Value t139369 = P14_63615; ({ const Value t139370[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t139371 = T4_63614; ({ const Value t139372[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t139371, NM(161), SITE(94684), t139372, uint32_t(1)); }); })}; invoke(t139369, NM(82), SITE(94685), t139370, uint32_t(5)); }); });
(void)({ const Value t139373 = P14_63615; ({ const Value t139374[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t139375 = T4_63614; ({ const Value t139376[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t139375, NM(161), SITE(94686), t139376, uint32_t(1)); }); }), Value(1.2)}; invoke(t139373, NM(246), SITE(94687), t139374, uint32_t(3)); }); });
(void)({ const Value t139377 = K_63612; ({ const Value t139378[] = {Value((num(get(q2_63613, NM(77), SITE(94688))) - 1.2)), add(get(q2_63613, NM(108), SITE(94689)), Value(0.5)), ({ Obj* t139379 = object(4); copyInto(t139379, ({ const Value t139380 = K_63612; ({ const Value t139381[] = {get(q2_63613, NM(110), SITE(94690))}; invoke(t139380, NM(353), SITE(94691), t139381, uint32_t(1)); }); })); t139379->put(NM(132), TX(448)); t139379->put(NM(113), TX(866)); t139379->put(NM(538), TX(928)); Value{t139379}; })}; invoke(t139377, NM(125), SITE(94692), t139378, uint32_t(3)); }); });
if (less(({ const Value t139382 = T4_63614; ({ const Value t139383[] = {Value(1.0)}; invoke(t139382, NM(126), SITE(94693), t139383, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t139384 = K_63612; ({ const Value t139385[] = {add(get(q2_63613, NM(77), SITE(94694)), Value(3.4)), Value((num(get(q2_63613, NM(108), SITE(94695))) - 0.4)), ({ Obj* t139386 = object(3); copyInto(t139386, ({ const Value t139387 = K_63612; ({ const Value t139388[] = {add(get(q2_63613, NM(110), SITE(94696)), Value(9.0))}; invoke(t139387, NM(353), SITE(94697), t139388, uint32_t(1)); }); })); t139386->put(NM(114), Value((-1.0))); t139386->put(NM(57), TX(624)); Value{t139386}; })}; invoke(t139384, NM(125), SITE(94698), t139385, uint32_t(3)); }); });
}
return undefined;
}
// jeffrey 63957
Value w10286(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139977[] = {Value(6.0), G.jeffrey_1962}; call(G.set4_1957, undefined, t139977, uint32_t(2)); });
}
// function 64228
Value w10292(const Call& c) { (void)c;     Value R3_63947 = c[0]; 
return Value((truthy(get(R3_63947, NM(1158), SITE(95035))) ? 1.0 : 0.0));
}
// cars2 65712
Value w10382(const Call& c) { (void)c;     Value K_64218 = c[0]; Value i_64219 = c[1]; Value z_64220 = c[2]; Value l_64221 = c[3]; 
for (Walk t140404(l_64221); t140404.next();) { const Value t140405 = listOf(t140404.now()); Value d_64222 = element(t140405, 0.0); Value k_64223 = element(t140405, 1.0); Value paint4_64224 = element(t140405, 2.0); Value t140406 = element(t140405, 3.0); if (t140406.undef()) t140406 = Value(1.0); Value dir_64225 = t140406; Value t140407 = element(t140405, 4.0); if (t140407.undef()) t140407 = Value(4.7); Value len2_64226 = t140407;
(void)({ const Value t140408 = K_64218; ({ const Value t140409[] = {made(SHAPE(434), {k_64223, add(get(i_64219, NM(77), SITE(95290)), d_64222), dir_64225, Value(0.0), len2_64226, paint4_64224, Value(0.0), Value(1.0), Value(true)}), z_64220, Value(function(w10383, "", 1, {K_64218, z_64220}, 2))}; invoke(t140408, NM(1476), SITE(95291), t140409, uint32_t(3)); }); });
}
return undefined;
}
// function 65845
Value w10402(const Call& c) { (void)c;   const double x_64338 = num(c.fn->held_()[0]); const double d_64337 = num(c.fn->held_()[1]);  const Value t140696 = listOf(c[0]); Value a2_64346 = element(t140696, 0.0); Value b_64347 = element(t140696, 1.0); 
return listed({Value((x_64338 + (num(a2_64346) * d_64337))), Value((num(b_64347) - 0.4))});
}
// function 67046
Value w10511(const Call& c) { (void)c;   const Value K_65060 = c.fn->held_()[0]; const Value i_65061 = c.fn->held_()[1];  Value X_65075 = c[0]; 
return ({ const Value t142815 = get(K_65060, NM(78), SITE(96715)); ({ const Value t142816[] = {X_65075, Value((num(get(i_65061, NM(108), SITE(96716))) - 1.0))}; invoke(t142815, NM(53), SITE(96717), t142816, uint32_t(2)); }); });
}
// petroglyphs 67454
Value w10566(const Call& c) { Globals& G = *now_; (void)c;     Value K_65361 = c[0]; Value q2_65362 = c[1]; Value T4_65363 = c[2]; 
Value P14_65364 = f126(K_65361, T4_65363, undefined);
(void)({ const Value t143500 = P14_65364; ({ const Value t143501[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t143500, NM(245), SITE(97196), t143501, uint32_t(2)); }); });
Value c2_65365 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_65366 = Jmax(1.0, (0.09 * num(get(T4_65363, NM(235), SITE(97197)))));
(void)({ const Value t143502 = P14_65364; ({ const Value t143503[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_65365, Value(w_65366)}; invoke(t143502, NM(246), SITE(97198), t143503, uint32_t(3)); }); });
Value s2_65367 = Value(array());
{ double e_65368 = 0.0;
for (; (e_65368 < 18.0); (e_65368 = (e_65368 + 1.0))) {
(void)({ const Value t143505 = s2_65367; ({ const Value t143506[] = {listed({Value((0.1 + (({ double t143507 = std::cos((e_65368 * 0.62)); (t143507 * e_65368); }) * 0.035))), Value((2.1 + (({ double t143508 = std::sin((e_65368 * 0.62)); (t143508 * e_65368); }) * 0.035)))})}; invoke(t143505, NM(2), SITE(97199), t143506, uint32_t(1)); }); });
} }
(void)({ const Value t143509 = P14_65364; ({ const Value t143510[] = {listed({s2_65367}), c2_65365, Value(w_65366)}; invoke(t143509, NM(246), SITE(97200), t143510, uint32_t(3)); }); });
if (truthy(({ const Value t143511[] = {K_65361}; call(G.out5_2065, undefined, t143511, uint32_t(1)); }))) {
(void)({ const Value t143512[] = {K_65361, q2_65362, Value((-5.0)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2068, undefined, t143512, uint32_t(4)); });
}
return undefined;
}
// golfcart 67740
Value w10597(const Call& c) { Globals& G = *now_; (void)c;     Value K_65535 = c[0]; Value q2_65536 = c[1]; Value T4_65537 = c[2]; 
Value g_65538 = ({ const Value t143901[] = {K_65535, Value(60.0), Value(4.2), Value((num(({ const Value t143902 = T4_65537; ({ const Value t143903[] = {Value(1.0)}; invoke(t143902, NM(126), SITE(97443), t143903, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t143901, uint32_t(4)); }); const Value t143907 = listOf(({ const Value t143904 = T4_65537; ({ const Value t143905[] = {({ Value t143906 = get(q2_65536, NM(77), SITE(97444)); add(t143906, get(g_65538, NM(7), SITE(97445))); })}; invoke(t143904, NM(53), SITE(97446), t143905, uint32_t(1)); }); })); Value x_65539 = element(t143907, 0.0); Value y_65540 = element(t143907, 1.0); Value P14_65541 = ({ Value t143909 = ({ Obj* t143908 = object(3); copyInto(t143908, T4_65537); t143908->put(NM(7), x_65539); t143908->put(NM(8), y_65540); Value{t143908}; }); f126(K_65535, t143909, made(SHAPE(183), {get(g_65538, NM(114), SITE(97447))})); });
(void)({ const Value t143910 = T4_65537; ({ const Value t143911[] = {x_65539, y_65540, Value(1.4)}; invoke(t143910, NM(315), SITE(97448), t143911, uint32_t(3)); }); });
(void)({ const Value t143912 = P14_65541; ({ const Value t143913[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t143912, NM(82), SITE(97449), t143913, uint32_t(5)); }); });
(void)({ const Value t143914[] = {K_65535, get(q2_65536, NM(108), SITE(97450)), ({ const Value t143915 = P14_65541; ({ const Value t143916[] = {Value((-0.3))}; invoke(t143915, NM(83), SITE(97451), t143916, uint32_t(1)); }); }), ({ const Value t143917 = P14_65541; ({ const Value t143918[] = {Value(0.36)}; invoke(t143917, NM(241), SITE(97452), t143918, uint32_t(1)); }); }), get(q2_65536, NM(110), SITE(97453)), made(SHAPE(1291), {TX(2201), ({ const Value t143919 = get(g_65538, NM(114), SITE(97454)); truthy(t143919) ? t143919 : Value(1.0); }), Value(1.0), TX(2097)})}; call(G.manAt_2069, undefined, t143914, uint32_t(6)); });
(void)({ const Value t143920 = P14_65541; ({ const Value t143921[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P14_65541, NM(239), SITE(97455)), Value(1.0)}; invoke(t143920, NM(246), SITE(97456), t143921, uint32_t(3)); }); });
(void)({ const Value t143922 = P14_65541; ({ const Value t143923[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t143922, NM(245), SITE(97457), t143923, uint32_t(2)); }); });
(void)({ const Value t143924 = P14_65541; ({ const Value t143925[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P14_65541, NM(239), SITE(97458)), Value(1.0)}; invoke(t143924, NM(246), SITE(97459), t143925, uint32_t(3)); }); });
(void)({ const Value t143926 = P14_65541; ({ const Value t143927[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t143926, NM(82), SITE(97460), t143927, uint32_t(5)); }); });
for (Walk t143928(listed({Value((-0.8)), Value(0.85)})); t143928.next();) { Value a2_65542 = t143928.now();
(void)({ const Value t143929 = P14_65541; ({ const Value t143930[] = {a2_65542, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143929, NM(231), SITE(97461), t143930, uint32_t(4)); }); });
}
return undefined;
}
// arc2 68756
Value f10709(double u_66189, double W8_66175, double vx_66177, double vy_66178) { Globals& G = *now_; 
return ({ const Value t145751[] = {Value(16.0), Value(function(w10710, "", 1, {Value(W8_66175), Value(u_66189), Value(vx_66177), Value(vy_66178)}, 2))}; call(G.ring_2093, undefined, t145751, uint32_t(2)); });
}
// h4 69001
Value f10728(double q2_66351, Value i_66332, Box* e_66343, Value z_66338) { Globals& G = *now_; 
return ({ const Value t146114[] = {get(i_66332, NM(106), SITE(98781)), e_66343->v, add(Value(q2_66351), z_66338)}; call(G.hash_226, undefined, t146114, uint32_t(3)); });
}
// camel 69815
Value w10773(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66554 = c[0]; 
Value L3_66556 = Value(array()); Value W8_66557 = listed({({ const Value t146381[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_2119, undefined, t146381, uint32_t(6)); })}); double n3_66558 = 5.0;
{ double i_66560 = 0.0;
for (; (i_66560 < n3_66558); (i_66560 = (i_66560 + 1.0))) {
{
double u_66561 = (((i_66560 / (n3_66558 - 1.0)) * 2.0) - 1.0); double x_66562 = (u_66561 * 0.56); double y_66563 = ((0.66 + (0.16 * (1.0 - (u_66561 * u_66561)))) + (0.06 * num(f10774((4.0 + i_66560), s2_66554))));
(void)({ const Value t146383 = W8_66557; ({ const Value t146384[] = {({ const Value t146385[] = {Value(0.05), Value(0.28), Value((x_66562 * 0.5)), Value((y_66563 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_2119, undefined, t146385, uint32_t(6)); }), ({ const Value t146386[] = {Value((x_66562 * 0.5)), Value((y_66563 - 0.2)), Value(x_66562), Value(y_66563), Value(0.02), Value(0.008)}; call(G.stick2_2119, undefined, t146386, uint32_t(6)); })}; invoke(t146383, NM(2), SITE(98923), t146384, uint32_t(2)); }); });
(void)({ const Value t146387 = L3_66556; ({ const Value t146388[] = {({ const Value t146389[] = {Value(({ double t146390 = (num(s2_66554) * 9.0); (t146390 + i_66560); })), Value(x_66562), Value((y_66563 - 0.04)), Value((0.25 + (0.06 * num(f10774((20.0 + i_66560), s2_66554))))), Value((0.2 + (0.06 * num(f10774((30.0 + i_66560), s2_66554)))))}; call(G.cushion_2121, undefined, t146389, uint32_t(5)); })}; invoke(t146387, NM(2), SITE(98924), t146388, uint32_t(1)); }); });
}
} }
return ({ const Value t146391[] = {({ const Value t146392[] = {L3_66556, W8_66557}; call(G.many2_2118, undefined, t146392, uint32_t(2)); }), G.flat3_2123}; call(G.far3_2122, undefined, t146391, uint32_t(2)); });
}
// fever 69824
Value w10775(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66564 = c[0]; 
Value L3_66566 = Value(array()); Value W8_66567 = listed({({ const Value t146394[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_2119, undefined, t146394, uint32_t(6)); })}); double n3_66568 = 6.0;
{ double i_66570 = 0.0;
for (; (i_66570 < n3_66568); (i_66570 = (i_66570 + 1.0))) {
{
double u_66571 = (((i_66570 / (n3_66568 - 1.0)) * 2.0) - 1.0); double x_66572 = (u_66571 * 0.36); double y_66573 = ((0.62 + (0.28 * num(({ const Value t146396[] = {s2_66564, Value(i_66570), Value(5.0)}; call(G.hash_226, undefined, t146396, uint32_t(3)); })))) - (0.1 * std::fabs(u_66571)));
(void)({ const Value t146397 = W8_66567; ({ const Value t146398[] = {({ const Value t146399[] = {Value(0.02), Value(0.34), Value((x_66572 * 0.6)), Value((y_66573 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_2119, undefined, t146399, uint32_t(6)); }), ({ const Value t146400[] = {Value((x_66572 * 0.6)), Value((y_66573 - 0.12)), Value(x_66572), Value(y_66573), Value(0.01), Value(0.005)}; call(G.stick2_2119, undefined, t146400, uint32_t(6)); })}; invoke(t146397, NM(2), SITE(98925), t146398, uint32_t(2)); }); });
(void)({ const Value t146401 = L3_66566; ({ const Value t146402[] = {({ const Value t146403[] = {Value(({ double t146404 = (num(s2_66564) * 9.0); (t146404 + i_66570); })), Value(x_66572), Value(y_66573), Value((0.17 + (0.08 * num(f10776((20.0 + i_66570), s2_66564))))), Value((0.1 + (0.05 * num(f10776((30.0 + i_66570), s2_66564))))), Value(7.0)}; call(G.cushion_2121, undefined, t146403, uint32_t(6)); })}; invoke(t146401, NM(2), SITE(98926), t146402, uint32_t(1)); }); });
}
} }
return ({ const Value t146405[] = {({ const Value t146406[] = {L3_66566, W8_66567}; call(G.many2_2118, undefined, t146406, uint32_t(2)); }), G.ball2_2124}; call(G.far3_2122, undefined, t146405, uint32_t(2)); });
}
// maize 69946
Value w10812(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146552[] = {Value(5.0), G.maize_2133}; call(G.set5_2117, undefined, t146552, uint32_t(2)); });
}
// baboons 70328
Value w10864(const Call& c) { Globals& G = *now_; (void)c;     Value K_66880 = c[0]; Value q2_66881 = c[1]; Value T4_66882 = c[2]; 
Value n3_66883 = ({ const Value t146816[] = {T4_66882, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2162, undefined, t146816, uint32_t(4)); }); Value P14_66884 = ({ const Value t146817[] = {K_66880, q2_66881, T4_66882}; call(G.straight2_2161, undefined, t146817, uint32_t(3)); });
if (less(({ const Value t146818 = T4_66882; ({ const Value t146819[] = {Value(6.0)}; invoke(t146818, NM(126), SITE(99090), t146819, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146820 = P14_66884; ({ const Value t146821[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t146822 = T4_66882; ({ const Value t146823[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t146822, NM(161), SITE(99091), t146823, uint32_t(1)); }); })}; invoke(t146820, NM(245), SITE(99092), t146821, uint32_t(2)); }); });
}
{ Box* j_66885 = box(Value(0.0));
for (bool t146824 = false;; t146824 = true) { if (t146824) { j_66885 = box(j_66885->v); (j_66885->v = Value((num(j_66885->v) + 1.0)));
 } if (!less(j_66885->v, n3_66883, 0)) break;
{
bool sit2_66887 = less(f10865(1.0, T4_66882, j_66885), Value(0.6), 0); Value X_66888 = ({ Value t146827 = ({ Value t146826 = get(q2_66881, NM(77), SITE(99093)); add(t146826, Value((({ Value t146825 = j_66885->v; (num(t146825) - (num(n3_66883) / 2.0)); }) * 1.7))); }); add(t146827, f10865(2.0, T4_66882, j_66885)); }); Value z_66889 = ({ Value t146828 = get(q2_66881, NM(108), SITE(99094)); add(t146828, Value((1.6 * (num(f10865(3.0, T4_66882, j_66885)) - 0.4)))); });
if (sit2_66887) {
(void)({ const Value t146829 = K_66880; ({ const Value t146830[] = {TX(1150), X_66888, z_66889, made(SHAPE(1724), {Value((less(f10865(4.0, T4_66882, j_66885), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f10865(5.0, T4_66882, j_66885), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t146831 = (num(get(K_66880, NM(123), SITE(99095))) * 0.8); (t146831 + (num(j_66885->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t146829, NM(946), SITE(99096), t146830, uint32_t(4)); }); });
} else {
{
double u_66891 = Jmod(num(({ double t146832 = (num(get(K_66880, NM(123), SITE(99097))) / 24.0); add(Value(t146832), f10865(4.0, T4_66882, j_66885)); })), 2.0); double go4_66892 = (((u_66891 < 1.0) ? u_66891 : (2.0 - u_66891)) * 16.0);
(void)({ const Value t146833 = K_66880; ({ const Value t146834[] = {TX(1149), Value((num(add(X_66888, Value(go4_66892))) - 8.0)), z_66889, made(SHAPE(1725), {Value(((u_66891 < 1.0) ? 1.0 : (-1.0))), Value(go4_66892), Value((less(f10865(5.0, T4_66882, j_66885), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t146833, NM(946), SITE(99098), t146834, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 70630
Value w10917(const Call& c) { (void)c;   const Value K_67133 = c.fn->held_()[0]; const Value q2_67134 = c.fn->held_()[1];   
(void)({ const Value t147523 = K_67133; ({ const Value t147524[] = {add(get(q2_67134, NM(77), SITE(99525)), Value(2.8)), get(q2_67134, NM(108), SITE(99526)), ({ Obj* t147525 = object(4); copyInto(t147525, ({ const Value t147526 = K_67133; ({ const Value t147527[] = {get(q2_67134, NM(110), SITE(99527))}; invoke(t147526, NM(353), SITE(99528), t147527, uint32_t(1)); }); })); t147525->put(NM(113), TX(866)); t147525->put(NM(538), TX(928)); t147525->put(NM(114), Value((-1.0))); Value{t147525}; })}; invoke(t147523, NM(125), SITE(99529), t147524, uint32_t(3)); }); });
return undefined;
}
// ducks 74738
Value w11271(const Call& c) { Globals& G = *now_; (void)c;     Value K_69172 = c[0]; Value q2_69173 = c[1]; Value T4_69174 = c[2]; 
double n3_69175 = 22.0; double u_69176 = (Jmod(({ double t153445 = (num(get(K_69172, NM(123), SITE(103332))) * 0.35); (t153445 + (30.0 * num(({ const Value t153443 = T4_69174; ({ const Value t153444[] = {Value(2.0)}; invoke(t153443, NM(126), SITE(103333), t153444, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_69177 = (less(({ const Value t153446 = T4_69174; ({ const Value t153447[] = {Value(1.0)}; invoke(t153446, NM(126), SITE(103334), t153447, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_69178 = add(get(q2_69173, NM(77), SITE(103335)), Value((dir_69177 * (u_69176 - 7.0)))); const Value t153449 = listOf(({ const Value t153448[] = {K_69172, X_69178, get(q2_69173, NM(108), SITE(103336))}; call(G.foot4_2283, undefined, t153448, uint32_t(3)); })); Value x_69179 = element(t153449, 0.0); Value y_69180 = element(t153449, 1.0); Value m3_69181 = element(t153449, 2.0);
{ double j_69182 = 0.0;
for (; (j_69182 < n3_69175); (j_69182 = (j_69182 + 1.0))) {
(void)({ const Value t153451 = K_69172; ({ const Value t153452[] = {TX(1030), ({ Value t153455 = get(q2_69173, NM(77), SITE(103337)); add(t153455, Value((dir_69177 * (u_69176 + ((num(({ const Value t153453 = T4_69174; ({ const Value t153454[] = {Value((3.0 + j_69182))}; invoke(t153453, NM(126), SITE(103338), t153454, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t153457 = get(q2_69173, NM(108), SITE(103339)); (num(t153457) - (1.6 * num(({ const Value t153456[] = {get(q2_69173, NM(110), SITE(103340)), Value(j_69182), Value(7.0)}; call(G.hash_226, undefined, t153456, uint32_t(3)); })))); })), made(SHAPE(1608), {Value(dir_69177), Value(({ double t153458 = (num(get(K_69172, NM(123), SITE(103341))) * 7.0); (t153458 + (j_69182 * 1.7)); })), (truthy(Jmod(j_69182, 4.0)) ? TX(8065) : TX(8066))})}; invoke(t153451, NM(946), SITE(103342), t153452, uint32_t(4)); }); });
} }
(void)({ const Value t153459[] = {K_69172, X_69178, get(q2_69173, NM(108), SITE(103343)), get(q2_69173, NM(110), SITE(103344)), made(SHAPE(1776), {Value((num(get(K_69172, NM(123), SITE(103345))) * 2.6)), Value(dir_69177), Value(0.85)})}; call(G.farmer_2285, undefined, t153459, uint32_t(5)); });
(void)({ const Value t153461 = ({ const Value t153460[] = {K_69172, x_69179, y_69180, m3_69181, get(T4_69174, NM(239), SITE(103346)), Value(dir_69177)}; call(G.pen5_2241, undefined, t153460, uint32_t(6)); }); ({ const Value t153462[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K_69172, NM(123), SITE(103347))) * 2.0)))))})})}), get(T4_69174, NM(239), SITE(103348)), Value(1.0)}; invoke(t153461, NM(246), SITE(103349), t153462, uint32_t(3)); }); });
return undefined;
}
// lookout 74923
Value w11285(const Call& c) { Globals& G = *now_; (void)c;     Value K_69311 = c[0]; Value q2_69312 = c[1]; Value T4_69313 = c[2]; 
Value P14_69314 = ({ const Value t153827[] = {K_69311, get(T4_69313, NM(7), SITE(103633)), get(T4_69313, NM(8), SITE(103634)), get(T4_69313, NM(235), SITE(103635)), get(T4_69313, NM(239), SITE(103636))}; call(G.pen5_2241, undefined, t153827, uint32_t(5)); }); Value f3_69315 = get(T4_69313, NM(161), SITE(103637)); const Value t153828 = T4_69313; needObject(t153828); Value r_69316 = get(t153828, NM(126), SITE(103638)); Value l_69317 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t153829 = 0.9; set(get(K_69311, NM(128), SITE(103639)), NM(162), Value(t153829), SITE(103640)); t153829; });
{ double a2_69318 = (-7.0);
for (; (a2_69318 <= 7.0); (void)(a2_69318 = (a2_69318 + 2.0))) {
(void)({ const Value t153831 = l_69317; ({ const Value t153832[] = {listed({listed({Value(a2_69318), Value(0.0)}), listed({Value(a2_69318), Value(0.95)})})}; invoke(t153831, NM(2), SITE(103641), t153832, uint32_t(1)); }); });
} }
(void)({ const Value t153833 = K_69311; ({ const Value t153834[] = {Value((num(get(q2_69312, NM(77), SITE(103642))) - 5.0)), add(get(q2_69312, NM(108), SITE(103643)), Value(0.2)), ({ Obj* t153835 = object(3); copyInto(t153835, ({ const Value t153836 = K_69311; ({ const Value t153837[] = {add(get(q2_69312, NM(110), SITE(103644)), Value(1.0))}; invoke(t153836, NM(353), SITE(103645), t153837, uint32_t(1)); }); })); t153835->put(NM(113), TX(959)); t153835->put(NM(114), Value(1.0)); Value{t153835}; })}; invoke(t153833, NM(125), SITE(103646), t153834, uint32_t(3)); }); });
(void)({ const Value t153838 = K_69311; ({ const Value t153839[] = {Value((num(get(q2_69312, NM(77), SITE(103647))) - 5.8)), add(get(q2_69312, NM(108), SITE(103648)), Value(0.2)), ({ Obj* t153840 = object(3); copyInto(t153840, ({ const Value t153841 = K_69311; ({ const Value t153842[] = {add(get(q2_69312, NM(110), SITE(103649)), Value(2.0))}; invoke(t153841, NM(353), SITE(103650), t153842, uint32_t(1)); }); })); t153840->put(NM(113), TX(61)); t153840->put(NM(114), Value(1.0)); Value{t153840}; })}; invoke(t153838, NM(125), SITE(103651), t153839, uint32_t(3)); }); });
(void)({ const Value t153843 = P14_69314; ({ const Value t153844[] = {l_69317, ({ const Value t153845[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_69315, undefined, t153845, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T4_69313, NM(235), SITE(103652))))))}; invoke(t153843, NM(246), SITE(103653), t153844, uint32_t(3)); }); });
(void)({ const Value t153846 = K_69311; ({ const Value t153847[] = {Value((num(get(q2_69312, NM(77), SITE(103654))) - 3.0)), Value((num(get(q2_69312, NM(108), SITE(103655))) - 0.4)), ({ Obj* t153848 = object(3); copyInto(t153848, ({ const Value t153849 = K_69311; ({ const Value t153850[] = {get(q2_69312, NM(110), SITE(103656))}; invoke(t153849, NM(353), SITE(103657), t153850, uint32_t(1)); }); })); t153848->put(NM(57), TX(624)); t153848->put(NM(114), Value((-1.0))); Value{t153848}; })}; invoke(t153846, NM(125), SITE(103658), t153847, uint32_t(3)); }); });
{ double e_69319 = 0.0;
for (; (e_69319 < 3.0); (e_69319 = (e_69319 + 1.0))) {
(void)({ const Value t153852[] = {K_69311, ({ Value t153853 = add(get(q2_69312, NM(77), SITE(103659)), Value(1.0)); add(t153853, Value((e_69319 * 1.1))); }), Value((num(get(q2_69312, NM(108), SITE(103660))) - 0.6)), Value(({ double t153855 = double(i32((num(({ const Value t153854[] = {Value(3.0)}; call(r_69316, undefined, t153854, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t153855 + e_69319); }))}; call(G.scoot_2299, undefined, t153852, uint32_t(4)); });
} }
if (less(({ const Value t153856[] = {Value(1.0)}; call(r_69316, undefined, t153856, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t153857 = P14_69314; ({ const Value t153858[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t153859[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_69315, undefined, t153859, uint32_t(1)); })}; invoke(t153857, NM(82), SITE(103661), t153858, uint32_t(5)); }); });
(void)({ const Value t153860 = P14_69314; ({ const Value t153861[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T4_69313, NM(239), SITE(103662)), Value(1.2)}; invoke(t153860, NM(246), SITE(103663), t153861, uint32_t(3)); }); });
(void)({ const Value t153862 = P14_69314; ({ const Value t153863[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t153864[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_69315, undefined, t153864, uint32_t(1)); })}; invoke(t153862, NM(245), SITE(103664), t153863, uint32_t(2)); }); });
(void)({ const Value t153865 = K_69311; ({ const Value t153866[] = {add(get(q2_69312, NM(77), SITE(103665)), Value(7.2)), get(q2_69312, NM(108), SITE(103666)), ({ Obj* t153867 = object(3); copyInto(t153867, ({ const Value t153868 = K_69311; ({ const Value t153869[] = {add(get(q2_69312, NM(110), SITE(103667)), Value(5.0))}; invoke(t153868, NM(353), SITE(103668), t153869, uint32_t(1)); }); })); t153867->put(NM(113), TX(61)); t153867->put(NM(114), Value((-1.0))); Value{t153867}; })}; invoke(t153865, NM(125), SITE(103669), t153866, uint32_t(3)); }); });
}
}
return undefined;
}
// function 75229
Value w11295(const Call& c) { Globals& G = *now_; (void)c;     Value K_69401 = c[0]; Value i_69402 = c[1]; Value T4_69403 = c[2]; 
Value P14_69404 = ({ const Value t154075[] = {K_69401, get(T4_69403, NM(83), SITE(103832)), add(({ const Value t154076 = K_69401; ({ const Value t154077[] = {({ const Value t154078 = get(K_69401, NM(119), SITE(103833)); ({ const Value t154079[] = {get(i_69402, NM(77), SITE(103834))}; invoke(t154078, NM(40), SITE(103835), t154079, uint32_t(1)); }); }), get(i_69402, NM(108), SITE(103836))}; invoke(t154076, NM(297), SITE(103837), t154077, uint32_t(2)); }); }), Value(1.0)), get(T4_69403, NM(235), SITE(103838)), get(T4_69403, NM(48), SITE(103839))}; call(G.pen5_2241, undefined, t154075, uint32_t(5)); }); Value br_69405 = ({ const Value t154080 = T4_69403; ({ const Value t154081[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t154080, NM(240), SITE(103840), t154081, uint32_t(1)); }); }); Value pale2_69406 = ({ const Value t154082 = T4_69403; ({ const Value t154083[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t154082, NM(240), SITE(103841), t154083, uint32_t(1)); }); }); Value dk_69407 = ({ const Value t154084 = K_69401; ({ const Value t154085[] = {G.BLACK11_2233, Value(0.55)}; invoke(t154084, NM(233), SITE(103842), t154085, uint32_t(2)); }); }); Value rows3_69408 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t154086 = 0.9; set(get(K_69401, NM(128), SITE(103843)), NM(162), Value(t154086), SITE(103844)); t154086; });
(void)({ const Value t154087 = P14_69404; ({ const Value t154088[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t154089 = T4_69403; ({ const Value t154090[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t154089, NM(240), SITE(103845), t154090, uint32_t(1)); }); })}; invoke(t154087, NM(245), SITE(103846), t154088, uint32_t(2)); }); });
(void)({ const Value t154091 = P14_69404; ({ const Value t154092[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t154093 = T4_69403; ({ const Value t154094[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t154093, NM(240), SITE(103847), t154094, uint32_t(1)); }); })}; invoke(t154091, NM(82), SITE(103848), t154092, uint32_t(5)); }); });
for (Walk t154095(listed({Value((-16.0)), Value((-12.6))})); t154095.next();) { Value a2_69409 = t154095.now();
(void)({ const Value t154096 = P14_69404; ({ const Value t154097[] = {a2_69409, Value(1.4), Value(1.5), Value(0.45), dk_69407, Value(false)}; invoke(t154096, NM(82), SITE(103849), t154097, uint32_t(6)); }); });
}
(void)({ const Value t154098 = P14_69404; ({ const Value t154099[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_69405}; invoke(t154098, NM(82), SITE(103850), t154099, uint32_t(5)); }); });
(void)({ const Value t154100 = P14_69404; ({ const Value t154101[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_69405}; invoke(t154100, NM(245), SITE(103851), t154101, uint32_t(2)); }); });
(void)({ const Value t154102 = P14_69404; ({ const Value t154103[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_69407}; invoke(t154102, NM(481), SITE(103852), t154103, uint32_t(2)); }); });
(void)({ const Value t154104 = P14_69404; ({ const Value t154105[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_69406, Value(Jmax(1.2, (0.22 * num(get(T4_69403, NM(235), SITE(103853))))))}; invoke(t154104, NM(246), SITE(103854), t154105, uint32_t(3)); }); });
(void)({ const Value t154106 = P14_69404; ({ const Value t154107[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_69406}; invoke(t154106, NM(82), SITE(103855), t154107, uint32_t(5)); }); });
(void)({ const Value t154108 = P14_69404; ({ const Value t154109[] = {({ const Value t154112 = ({ const Value t154110 = rows3_69408; ({ const Value t154111[] = {Value(function(w11296, "", 1, {}, 2))}; invoke(t154110, NM(16), SITE(103856), t154111, uint32_t(1)); }); }); ({ const Value t154113[] = {({ const Value t154114 = rows3_69408; ({ const Value t154115[] = {Value(function(w11297, "", 1, {}, 2))}; invoke(t154114, NM(16), SITE(103857), t154115, uint32_t(1)); }); })}; invoke(t154112, NM(386), SITE(103858), t154113, uint32_t(1)); }); }), ({ const Value t154116 = K_69401; ({ const Value t154117[] = {G.BLACK11_2233, Value(0.16)}; invoke(t154116, NM(233), SITE(103859), t154117, uint32_t(2)); }); }), Value(0.6)}; invoke(t154108, NM(246), SITE(103860), t154109, uint32_t(3)); }); });
(void)({ const Value t154118 = P14_69404; ({ const Value t154119[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t154120 = T4_69403; ({ const Value t154121[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t154120, NM(240), SITE(103861), t154121, uint32_t(1)); }); })}; invoke(t154118, NM(82), SITE(103862), t154119, uint32_t(5)); }); });
(void)({ const Value t154122 = P14_69404; ({ const Value t154123[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_69407, Value(false)}; invoke(t154122, NM(82), SITE(103863), t154123, uint32_t(6)); }); });
(void)({ const Value t154124 = P14_69404; ({ const Value t154125[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_69407, Value(false)}; invoke(t154124, NM(82), SITE(103864), t154125, uint32_t(6)); }); });
for (Walk t154126(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t154126.next();) { const Value t154127 = listOf(t154126.now()); Value a2_69412 = element(t154127, 0.0); Value b_69413 = element(t154127, 1.0); Value w_69414 = element(t154127, 2.0);
(void)({ const Value t154128 = P14_69404; ({ const Value t154129[] = {({ const Value t154130[] = {Value(double(i32((num(a2_69412) * 10.0)) | i32(0.0))), a2_69412, b_69413, w_69414, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2255, undefined, t154130, uint32_t(7)); }), ({ const Value t154131 = T4_69403; ({ const Value t154132[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t154131, NM(240), SITE(103865), t154132, uint32_t(1)); }); }), Value(false)}; invoke(t154128, NM(245), SITE(103866), t154129, uint32_t(3)); }); });
}
{ double e_69415 = 0.0;
for (; (e_69415 < 3.0); (e_69415 = (e_69415 + 1.0))) {
(void)({ const Value t154134[] = {K_69401, ({ Value t154135 = add(get(i_69402, NM(77), SITE(103867)), Value(14.0)); add(t154135, Value((e_69415 * 2.1))); }), Value(50.6), Value(({ double t154136 = e_69415; (t154136 + double(i32(num(get(i_69402, NM(106), SITE(103868)))) & i32(3.0))); }))}; call(G.scoot_2299, undefined, t154134, uint32_t(4)); });
} }
(void)({ const Value t154137 = K_69401; ({ const Value t154138[] = {Value((num(get(i_69402, NM(77), SITE(103869))) - 7.6)), Value(50.8), ({ Obj* t154139 = object(3); copyInto(t154139, ({ const Value t154140 = K_69401; ({ const Value t154141[] = {get(i_69402, NM(106), SITE(103870))}; invoke(t154140, NM(353), SITE(103871), t154141, uint32_t(1)); }); })); t154139->put(NM(57), TX(624)); t154139->put(NM(114), Value(1.0)); Value{t154139}; })}; invoke(t154137, NM(125), SITE(103872), t154138, uint32_t(3)); }); });
return undefined;
}
// cones 75467
Value w11321(const Call& c) { (void)c;     Value sd_69499 = c[0]; Value X_69500 = c[1]; 
double i_69501 = std::floor((num(X_69500) / 19000.0));
return ({ const Value t154352 = listed({Value((i_69501 - 1.0)), Value(i_69501), Value((i_69501 + 1.0))}); ({ const Value t154353[] = {Value(function(w11322, "", 1, {sd_69499}, 2))}; invoke(t154352, NM(16), SITE(104005), t154353, uint32_t(1)); }); });
}
// species 79119
Value w11587(const Call& c) { (void)c;     Value r_71328 = c[0]; 
return (less(r_71328, Value(0.3), 0) ? listed({TX(1979), Value(6.0), Value(10.0)}) : (less(r_71328, Value(0.56), 0) ? listed({TX(8128), Value(2.6), Value(4.6)}) : (less(r_71328, Value(0.74), 0) ? listed({TX(7998), Value(9.0), Value(16.0)}) : (less(r_71328, Value(0.9), 0) ? listed({TX(1978), Value(6.0), Value(10.0)}) : listed({TX(88), Value(1.0), Value(2.2)})))));
}
// snowline 79833
Value w11609(const Call& c) { Globals& G = *now_; (void)c;     Value d_71352 = c[0]; 
return Value(((less(d_71352, Value(150.0), 1) && less(d_71352, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t159392[] = {Value(std::fabs((num(d_71352) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_225, undefined, t159392, uint32_t(3)); })))) : 9000.0));
}
// to 79904
Value f11613(Value n3_71361, Value dry6_71362, double u_71363, Value l_71359, Value g_71358) { Globals& G = *now_; if (missing(u_71363)) u_71363 = 1.0; 
if (truthy(element(l_71359, n3_71361))) {
(void)({ const Value t159407 = ({ const Value t159406[] = {element(l_71359, n3_71361), dry6_71362, Value(((1.0 - num(g_71358)) * u_71363))}; call(G.rgb6_2385, undefined, t159406, uint32_t(3)); }); put(l_71359, n3_71361, t159407); t159407; });
}
return undefined;
}
// sit 79967
Value w11615(const Call& c) { (void)c;     Value S37_71365 = c[0]; Value x_71366 = c[1]; Value e_71367 = c[2]; Value t159410 = c[3]; if (t159410.undef()) t159410 = Value(object()); Value q2_71368 = t159410; 
return ({ const Value t159411 = get(S37_71365, NM(988), SITE(106963)); ({ const Value t159412[] = {add(get(S37_71365, NM(83), SITE(106964)), x_71366), Value(({ Value t159414 = get(S37_71365, NM(108), SITE(106965)); (num(t159414) - num(({ const Value t159413 = get(q2_71368, NM(197), SITE(106966)); truthy(t159413) ? t159413 : Value(0.3); }))); })), ({ Obj* t159415 = object(4); copyInto(t159415, ({ const Value t159416 = get(S37_71365, NM(988), SITE(106967)); ({ const Value t159417[] = {Value(double(i32(num(add(Value((num(get(S37_71365, NM(110), SITE(106968))) * 7.0)), e_71367))) & i32(4095.0)))}; invoke(t159416, NM(353), SITE(106969), t159417, uint32_t(1)); }); })); t159415->put(NM(113), TX(866)); t159415->put(NM(538), TX(1044)); copyInto(t159415, q2_71368); Value{t159415}; })}; invoke(t159411, NM(125), SITE(106970), t159412, uint32_t(3)); }); });
}
// function 80388
Value w11678(const Call& c) { (void)c;     Value __71585 = c[0]; Value e_71586 = c[1]; 
return listed({Value(((-16.0) + (num(e_71586) * 4.0))), Value(2.4)});
}
// wood 80462
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value X_71647 = c[0]; Value z_71648 = c[1]; Value base10_71649 = c[2]; Value k_71650 = c[3]; Value sd_71651 = c[4]; 
Value n3_71652 = ({ const Value t160214[] = {sd_71651, k_71650, X_71647, Value(((num(z_71648) * 0.42) + 200.0)), Value(((num(z_71648) * 0.15) + 60.0)), Value(((num(z_71648) * 0.05) + 20.0))}; call(G.N3_2449, undefined, t160214, uint32_t(6)); }); double off3_71653 = Jmax(0.0, (num(z_71648) - 40.0)); Value r_71654 = ({ const Value t160215[] = {sd_71651, add(k_71650, Value(100.0)), X_71647, Value(((num(z_71648) * 0.3) + 260.0))}; call(G.ridge5_2450, undefined, t160215, uint32_t(4)); });
return add(base10_71649, Value((less(z_71648, Value(60.0), 0) ? 0.0 : ({ double t160219 = ((Jmin(off3_71653, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_71652)))); (t160219 + ({ double t160218 = ((Jmin(num(z_71648), 9000.0) * 0.034) * num(({ const Value t160216[] = {z_71648, Value(90.0), Value(900.0)}; call(G.ease_225, undefined, t160216, uint32_t(3)); }))); (t160218 * ({ double t160217 = (0.2 + ((0.9 * num(r_71654)) * num(r_71654))); (t160217 + (0.7 * num(n3_71652))); })); })); }))));
}
// function 81972
Value w11784(const Call& c) { (void)c;     Value y_71987 = c[0]; 
return listed({listed({Value((-138.0)), y_71987}), listed({Value((88.0 - ((num(y_71987) - 18.0) * 0.6))), y_71987})});
}
// function 82262
Value w11807(const Call& c) { (void)c;     Value x_72223 = c[0]; 
return listed({listed({listed({x_72223, Value(2.3)}), listed({Value((num(x_72223) - 1.2)), Value(1.7)}), listed({Value((num(x_72223) - 1.0)), Value(0.6)})}), listed({listed({add(x_72223, Value(0.4)), Value(2.3)}), listed({add(x_72223, Value(1.0)), Value(1.5)}), listed({add(x_72223, Value(1.4)), Value(0.6)})})});
}
// watertank 82480
Value w11825(const Call& c) { Globals& G = *now_; (void)c;     Value K_72346 = c[0]; Value i_72347 = c[1]; Value T4_72348 = c[2]; 
Value P14_72349 = ({ const Value t162106[] = {K_72346, i_72347, T4_72348}; call(G.begin_2479, undefined, t162106, uint32_t(3)); }); Value q2_72350 = ({ const Value t162107 = T4_72348; ({ const Value t162108[] = {(truthy(double(i32(num(get(i_72347, NM(106), SITE(108494)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t162107, NM(240), SITE(108495), t162108, uint32_t(1)); }); }); const Value t162109 = K_72346; needObject(t162109); Value c2_72351 = get(t162109, NM(128), SITE(108496));
(void)({ const Value t162110 = P14_72349; ({ const Value t162111[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t162112 = T4_72348; ({ const Value t162113[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t162112, NM(240), SITE(108497), t162113, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P14_72349, NM(235), SITE(108498))))))}; invoke(t162110, NM(246), SITE(108499), t162111, uint32_t(3)); }); });
(void)({ const Value t162114 = P14_72349; ({ const Value t162115[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_72350}; invoke(t162114, NM(481), SITE(108500), t162115, uint32_t(2)); }); });
(void)({ const Value t162116 = P14_72349; ({ const Value t162117[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P14_72349, NM(239), SITE(108501)), Value(1.1)}; invoke(t162116, NM(246), SITE(108502), t162117, uint32_t(3)); }); });
(void)({ const Value t162118 = P14_72349; ({ const Value t162119[] = {({ const Value t162122 = ({ const Value t162121 = get(i_72347, NM(64), SITE(108503)); truthy(t162121) ? t162121 : ({ Value t162120 = listed({TX(8252), TX(8253), TX(8254)}); element(t162120, Jmod(num(get(i_72347, NM(106), SITE(108504))), 3.0)); }); }); invoke(t162122, NM(1564), SITE(108505), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t162123 = K_72346; ({ const Value t162124[] = {({ const Value t162125 = K_72346; ({ const Value t162126[] = {({ const Value t162127 = get(K_72346, NM(171), SITE(108506)); ({ const Value t162128[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t162127, NM(267), SITE(108507), t162128, uint32_t(1)); }); }), get(get(K_72346, NM(171), SITE(108508)), NM(78), SITE(108509)), Value(0.1)}; invoke(t162125, NM(234), SITE(108510), t162126, uint32_t(3)); }); })}; invoke(t162123, NM(233), SITE(108511), t162124, uint32_t(1)); }); })}; invoke(t162118, NM(37), SITE(108512), t162119, uint32_t(5)); }); });
if ((Jmod(num(get(i_72347, NM(106), SITE(108513))), 5.0) < 2.0)) {
{
(void)({ const Value t162129 = P14_72349; ({ const Value t162130[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t162131 = T4_72348; ({ const Value t162132[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t162131, NM(240), SITE(108514), t162132, uint32_t(1)); }); })}; invoke(t162129, NM(231), SITE(108515), t162130, uint32_t(4)); }); });
}
}
(void)({ const Value t162133[] = {K_72346, P14_72349, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_72346, NM(123), SITE(108516))) * 1.9)))))}; call(G.lampRow_2292, undefined, t162133, uint32_t(5)); });
(void)({ c2_72351; undefined; });
return undefined;
}
// ranch 82513
Value w11829(const Call& c) { Globals& G = *now_; (void)c;     Value K_72370 = c[0]; Value i_72371 = c[1]; Value T4_72372 = c[2]; 
const Value t162183 = T4_72372; needObject(t162183); Value r_72373 = get(t162183, NM(126), SITE(108557)); Value P14_72374 = ({ const Value t162184[] = {K_72370, i_72371, T4_72372}; call(G.begin_2479, undefined, t162184, uint32_t(3)); }); Value q2_72375 = ({ const Value t162185 = T4_72372; ({ const Value t162186[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t162185, NM(240), SITE(108558), t162186, uint32_t(1)); }); });
(void)({ const Value t162187 = P14_72374; ({ const Value t162188[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t162189 = T4_72372; ({ const Value t162190[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t162189, NM(240), SITE(108559), t162190, uint32_t(1)); }); })}; invoke(t162187, NM(82), SITE(108560), t162188, uint32_t(5)); }); });
(void)({ const Value t162191 = P14_72374; ({ const Value t162192[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t162193 = T4_72372; ({ const Value t162194[] = {element(G.TIN3_2477, 1.0)}; invoke(t162193, NM(240), SITE(108561), t162194, uint32_t(1)); }); })}; invoke(t162191, NM(245), SITE(108562), t162192, uint32_t(2)); }); });
(void)({ const Value t162195 = P14_72374; ({ const Value t162196[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t162197 = T4_72372; ({ const Value t162198[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t162197, NM(240), SITE(108563), t162198, uint32_t(1)); }); })}; invoke(t162195, NM(82), SITE(108564), t162196, uint32_t(5)); }); });
(void)({ const Value t162199 = P14_72374; ({ const Value t162200[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_72375, Value(1.0)}; invoke(t162199, NM(246), SITE(108565), t162200, uint32_t(3)); }); });
(void)({ const Value t162201 = P14_72374; ({ const Value t162202[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_72375}; invoke(t162201, NM(82), SITE(108566), t162202, uint32_t(5)); }); });
(void)({ const Value t162203 = P14_72374; ({ const Value t162204[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t162205 = T4_72372; ({ const Value t162206[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t162205, NM(240), SITE(108567), t162206, uint32_t(1)); }); })}; invoke(t162203, NM(245), SITE(108568), t162204, uint32_t(2)); }); });
(void)({ const Value t162207 = P14_72374; ({ const Value t162208[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t162209[] = {K_72370, ({ const Value t162210[] = {Value(1.0)}; call(r_72373, undefined, t162210, uint32_t(1)); })}; call(G.pane3_2240, undefined, t162209, uint32_t(2)); })}; invoke(t162207, NM(82), SITE(108569), t162208, uint32_t(5)); }); });
(void)({ const Value t162211 = P14_72374; ({ const Value t162212[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t162213[] = {K_72370, ({ const Value t162214[] = {Value(2.0)}; call(r_72373, undefined, t162214, uint32_t(1)); })}; call(G.pane3_2240, undefined, t162213, uint32_t(2)); })}; invoke(t162211, NM(82), SITE(108570), t162212, uint32_t(5)); }); });
(void)({ const Value t162215 = P14_72374; ({ const Value t162216[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t162217 = T4_72372; ({ const Value t162218[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t162217, NM(240), SITE(108571), t162218, uint32_t(1)); }); })}; invoke(t162215, NM(82), SITE(108572), t162216, uint32_t(5)); }); });
Value l_72376 = Value(array());
{ double x_72377 = (-34.0);
for (; (x_72377 <= 34.0); (void)(x_72377 = (x_72377 + 3.4))) {
(void)({ const Value t162220 = l_72376; ({ const Value t162221[] = {listed({listed({Value(x_72377), Value((-1.4))}), listed({Value(x_72377), Value(0.1)})})}; invoke(t162220, NM(2), SITE(108573), t162221, uint32_t(1)); }); });
} }
for (Walk t162222(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t162222.next();) { Value y_72378 = t162222.now();
(void)({ const Value t162223 = l_72376; ({ const Value t162224[] = {listed({listed({Value((-34.0)), y_72378}), listed({Value(34.0), y_72378})})}; invoke(t162223, NM(2), SITE(108574), t162224, uint32_t(1)); }); });
}
(void)({ const Value t162225 = P14_72374; ({ const Value t162226[] = {l_72376, q2_72375, Value(1.2)}; invoke(t162225, NM(246), SITE(108575), t162226, uint32_t(3)); }); });
if (less(get(get(K_72370, NM(171), SITE(108576)), NM(203), SITE(108577)), Value(0.7), 0)) {
{ double e_72379 = 0.0;
for (; (e_72379 < 4.0); (e_72379 = (e_72379 + 1.0))) {
(void)({ const Value t162228 = K_72370; ({ const Value t162229[] = {TX(977), Value(({ double t162232 = ({ double t162230 = (num(get(i_72371, NM(77), SITE(108578))) - 26.0); (t162230 + (e_72379 * 14.0)); }); (t162232 + (2.0 * std::sin(({ double t162231 = (num(get(K_72370, NM(123), SITE(108579))) * 0.05); (t162231 + e_72379); })))); })), Value((num(get(i_72371, NM(108), SITE(108580))) - 3.0)), made(SHAPE(1621), {Value((less(({ const Value t162233[] = {Value((10.0 + e_72379))}; call(r_72373, undefined, t162233, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t162234 = (num(get(K_72370, NM(123), SITE(108581))) * 0.2); (t162234 + (e_72379 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t162235 = listed({TX(7420), TX(7421), TX(7422), TX(8255)}); element(t162235, e_72379); }), TX(570), Value(({ double t162236 = (num(get(K_72370, NM(123), SITE(108582))) * 1.3); (t162236 + e_72379); }))})}; invoke(t162228, NM(946), SITE(108583), t162229, uint32_t(4)); }); });
} }
}
(void)({ Value t162239 = get(i_72371, NM(106), SITE(108584)); f2912(K_72370, P14_72374, Value(25.0), Value(12.0), t162239, ({ const Value t162237 = T4_72372; ({ const Value t162238[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t162237, NM(240), SITE(108585), t162238, uint32_t(1)); }); }), TX(2050)); });
return undefined;
}
// S_2 83304
Value f11909(Value l_72989, double k_72986) { 
return ({ const Value t163987 = l_72989; ({ const Value t163988[] = {Value(function(w11910, "", 1, {Value(k_72986)}, 2))}; invoke(t163987, NM(16), SITE(109720), t163988, uint32_t(1)); }); });
}
// season2 83725
Value w11932(const Call& c) { Globals& G = *now_; (void)c;     Value K_73069 = c[0]; 
Value d_73070 = ({ const Value t164253[] = {K_73069}; call(G.doyOf2_2546, undefined, t164253, uint32_t(1)); });
return Value(({ double t164256 = (1.0 - num(({ const Value t164254[] = {d_73070, Value(95.0), Value(112.0)}; call(G.ease_225, undefined, t164254, uint32_t(3)); }))); Jmax(t164256, num(({ const Value t164255[] = {d_73070, Value(285.0), Value(300.0)}; call(G.ease_225, undefined, t164255, uint32_t(3)); }))); }));
}
// assembly 85305
Value w12045(const Call& c) { Globals& G = *now_; (void)c;     Value K_73877 = c[0]; Value i_73878 = c[1]; Value T4_73879 = c[2]; 
Value P14_73880 = ({ const Value t166698[] = {K_73877, T4_73879}; call(G.P04_2543, undefined, t166698, uint32_t(2)); }); const Value t166699 = T4_73879; needObject(t166699); Value mat5_73881 = get(t166699, NM(240), SITE(111159)); Value m3_73882 = get(t166699, NM(235), SITE(111160)); Value w_73883 = ({ const Value t166700[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_73881, undefined, t166700, uint32_t(1)); }); Value g_73884 = ({ const Value t166701[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_73881, undefined, t166701, uint32_t(1)); }); Value dk_73885 = ({ const Value t166702[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_73881, undefined, t166702, uint32_t(1)); });
(void)({ const Value t166703 = P14_73880; ({ const Value t166704[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_73884}; invoke(t166703, NM(82), SITE(111161), t166704, uint32_t(5)); }); });
(void)({ const Value t166705 = P14_73880; ({ const Value t166706[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_73883}; invoke(t166705, NM(82), SITE(111162), t166706, uint32_t(5)); }); });
(void)({ const Value t166707 = P14_73880; ({ const Value t166708[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_73884}; invoke(t166707, NM(82), SITE(111163), t166708, uint32_t(5)); }); });
for (Walk t166709(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t166709.next();) { Value x_73886 = t166709.now();
(void)({ const Value t166710 = P14_73880; ({ const Value t166711[] = {Value((num(x_73886) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_73886, Value(0.0), 0) ? g_73884 : dk_73885), Value(less(m3_73882, Value(0.4), 1))}; invoke(t166710, NM(82), SITE(111164), t166711, uint32_t(6)); }); });
}
(void)({ const Value t166712 = P14_73880; ({ const Value t166713[] = {({ const Value t166714 = global(NM(154), SITE(111165)); ({ const Value t166715[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12046, "", 2, {}, 2))}; invoke(t166714, NM(100), SITE(111166), t166715, uint32_t(2)); }); }), w_73883, Value(1.0)}; invoke(t166712, NM(246), SITE(111167), t166713, uint32_t(3)); }); });
(void)({ const Value t166716 = P14_73880; ({ const Value t166717[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t166718[] = {K_73877, Value(0.1)}; call(G.dark2_2545, undefined, t166718, uint32_t(2)); }), Value(false)}; invoke(t166716, NM(245), SITE(111168), t166717, uint32_t(3)); }); });
(void)({ const Value t166719 = P14_73880; ({ const Value t166720[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t166721[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_73881, undefined, t166721, uint32_t(1)); })}; invoke(t166719, NM(231), SITE(111169), t166720, uint32_t(4)); }); });
(void)({ const Value t166722 = P14_73880; ({ const Value t166723[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t166724[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_73881, undefined, t166724, uint32_t(1)); }), Value(false)}; invoke(t166722, NM(481), SITE(111170), t166723, uint32_t(3)); }); });
(void)({ const Value t166725 = P14_73880; ({ const Value t166726[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t166727[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73881, undefined, t166727, uint32_t(1)); }), Value(false)}; invoke(t166725, NM(231), SITE(111171), t166726, uint32_t(5)); }); });
(void)({ const Value t166728 = P14_73880; ({ const Value t166729[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t166730[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73881, undefined, t166730, uint32_t(1)); }), Value(false)}; invoke(t166728, NM(231), SITE(111172), t166729, uint32_t(5)); }); });
(void)({ const Value t166731 = P14_73880; ({ const Value t166732[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_73883}; invoke(t166731, NM(82), SITE(111173), t166732, uint32_t(5)); }); });
(void)({ const Value t166733 = P14_73880; ({ const Value t166734[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t166735[] = {K_73877, Value(0.3)}; call(G.glass_2551, undefined, t166735, uint32_t(2)); })}; invoke(t166733, NM(82), SITE(111174), t166734, uint32_t(5)); }); });
(void)({ const Value t166736 = P14_73880; ({ const Value t166737[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_73884}; invoke(t166736, NM(82), SITE(111175), t166737, uint32_t(5)); }); });
if (less(get(get(K_73877, NM(171), SITE(111176)), NM(203), SITE(111177)), Value(0.01), 1)) {
{
for (Walk t166738(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t166738.next();) { Value x_73889 = t166738.now();
(void)({ const Value t166739[] = {K_73877, ({ const Value t166740 = P14_73880; ({ const Value t166741[] = {x_73889}; invoke(t166740, NM(83), SITE(111178), t166741, uint32_t(1)); }); }), ({ const Value t166742 = P14_73880; ({ const Value t166743[] = {Value(10.0)}; invoke(t166742, NM(241), SITE(111179), t166743, uint32_t(1)); }); }), Value((70.0 * num(m3_73882))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K_73877, NM(171), SITE(111180)), NM(203), SITE(111181)))))}; call(G.glow2_2242, undefined, t166739, uint32_t(6)); });
}
(void)({ const Value t166744[] = {K_73877, P14_73880, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED13_2538}; call(G.lampRow_2292, undefined, t166744, uint32_t(4)); });
if (truthy(double(i32(num(get(i_73878, NM(106), SITE(111182)))) & i32(1.0)))) {
(void)({ const Value t166745 = P14_73880; ({ const Value t166746[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t166747 = K_73877; ({ const Value t166748[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K_73877, NM(171), SITE(111183)), NM(203), SITE(111184)))))}; invoke(t166747, NM(233), SITE(111185), t166748, uint32_t(2)); }); }), Value(false)}; invoke(t166745, NM(82), SITE(111186), t166746, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 87493
Value w12238(const Call& c) { (void)c;   const Value s2_74629 = c.fn->held_()[0];  Value h4_74630 = c[0]; 
return Value((less(s2_74629, get(h4_74630, NM(95), SITE(112288)), 3) && less(s2_74629, get(h4_74630, NM(96), SITE(112289)), 2)));
}
// q 87576
Value w12253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_74690 = c[0]; Value a2_74691 = c[1]; 
return ({ const Value t168590[] = {(truthy(get(self, NM(115), SITE(112345))) ? listed({Value(((num(element(v_74690, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_74690, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_74690, 2.0)) * 0.25) + 17.0))}) : v_74690), a2_74691}; call(G.css3_2681, undefined, t168590, uint32_t(2)); });
}
// basalt 88006
Value w12299(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74971 = c[0]; Value w_74972 = c[1]; Value h4_74973 = c[2]; Value sd_74974 = c[3]; 
double x_74975 = ((-num(w_74972)) / 2.0); double i_74976 = 0.0;
while (({ double t169120 = x_74975; (t169120 < (num(w_74972) / 2.0)); })) {
{
double W8_74977 = (2.0 + (1.6 * num(({ const Value t169121[] = {sd_74974, Value(1.0), Value(i_74976)}; call(G.hash_226, undefined, t169121, uint32_t(3)); })))); double H6_74978 = ({ double t169124 = (num(h4_74973) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t169122[] = {sd_74974, Value(2.0), Value((x_74975 / 11.0))}; call(G.noise_227, undefined, t169122, uint32_t(3)); }))))))); (t169124 + (1.4 * num(({ const Value t169123[] = {sd_74974, Value(3.0), Value(i_74976)}; call(G.hash_226, undefined, t169123, uint32_t(3)); })))); }); Value q2_74979 = ({ const Value t169125[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t169126[] = {sd_74974, Value(4.0), Value(i_74976)}; call(G.hash_226, undefined, t169126, uint32_t(3)); })}; call(G.mixc3_2682, undefined, t169125, uint32_t(3)); });
(void)({ const Value t169127 = B12_74971; ({ const Value t169128[] = {Value(x_74975), Value((-1.0)), Value((W8_74977 * 0.62)), Value((H6_74978 + 1.0)), q2_74979, Value(0.0)}; invoke(t169127, NM(82), SITE(112589), t169128, uint32_t(6)); }); });
(void)({ const Value t169129 = B12_74971; ({ const Value t169130[] = {Value((x_74975 + (W8_74977 * 0.62))), Value((-1.0)), Value((W8_74977 * 0.38)), Value((H6_74978 + 0.6)), ({ const Value t169131[] = {q2_74979, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc3_2682, undefined, t169131, uint32_t(3)); }), Value(0.0)}; invoke(t169129, NM(82), SITE(112590), t169130, uint32_t(6)); }); });
(void)({ const Value t169132 = B12_74971; ({ const Value t169133[] = {listed({listed({Value(x_74975), Value(H6_74978)}), listed({Value((x_74975 + (W8_74977 * 0.3))), Value((H6_74978 + 0.7))}), listed({Value((x_74975 + (W8_74977 * 0.8))), Value((H6_74978 + 0.6))}), listed({Value((x_74975 + W8_74977)), Value((H6_74978 - 0.3))}), listed({Value((x_74975 + (W8_74977 * 0.62))), Value((H6_74978 - 0.1))})}), ({ const Value t169134[] = {q2_74979, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc3_2682, undefined, t169134, uint32_t(3)); }), Value(0.0)}; invoke(t169132, NM(245), SITE(112591), t169133, uint32_t(3)); }); });
(void)(x_74975 = (x_74975 + W8_74977));
(i_74976 = (i_74976 + 1.0));
}
}
return undefined;
}
// tiles2 88068
Value w12311(const Call& c) { (void)c;     Value B12_75026 = c[0]; Value l_75027 = c[1]; Value q2_75028 = c[2]; 
(void)({ const Value t169209 = B12_75026; ({ const Value t169210[] = {l_75027, q2_75028, Value(0.5)}; invoke(t169209, NM(245), SITE(112629), t169210, uint32_t(3)); }); });
const Value t169211 = B12_75026; needObject(t169211); Value c2_75029 = get(t169211, NM(128), SITE(112630)); Value xs_75030 = ({ const Value t169212 = l_75027; ({ const Value t169213[] = {Value(function(w12312, "", 1, {}, 2))}; invoke(t169212, NM(16), SITE(112631), t169213, uint32_t(1)); }); }); Value ys_75031 = ({ const Value t169214 = l_75027; ({ const Value t169215[] = {Value(function(w12313, "", 1, {}, 2))}; invoke(t169214, NM(16), SITE(112632), t169215, uint32_t(1)); }); }); double x02_75032 = num(({ const Value t169216 = global(NM(14), SITE(112633)); ({ Arr* t169217 = array(1); spread(t169217, xs_75030); const Value t169217r = invoke(t169216, NM(287), SITE(112634), t169217->a, uint32_t(t169217->n)); keep(t169217); t169217r; }); })); double x12_75033 = num(({ const Value t169218 = global(NM(14), SITE(112635)); ({ Arr* t169219 = array(1); spread(t169219, xs_75030); const Value t169219r = invoke(t169218, NM(288), SITE(112636), t169219->a, uint32_t(t169219->n)); keep(t169219); t169219r; }); })); double y02_75034 = num(({ const Value t169220 = global(NM(14), SITE(112637)); ({ Arr* t169221 = array(1); spread(t169221, ys_75031); const Value t169221r = invoke(t169220, NM(287), SITE(112638), t169221->a, uint32_t(t169221->n)); keep(t169221); t169221r; }); })); double y12_75035 = num(({ const Value t169222 = global(NM(14), SITE(112639)); ({ Arr* t169223 = array(1); spread(t169223, ys_75031); const Value t169223r = invoke(t169222, NM(288), SITE(112640), t169223->a, uint32_t(t169223->n)); keep(t169223); t169223r; }); }));
(void)({ const Value t169224 = c2_75029; invoke(t169224, NM(31), SITE(112641), nullptr, uint32_t(0)); });
(void)({ const Value t169225 = B12_75026; ({ const Value t169226[] = {l_75027}; invoke(t169225, NM(244), SITE(112642), t169226, uint32_t(1)); }); });
(void)({ const Value t169227 = c2_75029; invoke(t169227, NM(164), SITE(112643), nullptr, uint32_t(0)); });
(void)({ const Value t169228 = c2_75029; invoke(t169228, NM(290), SITE(112644), nullptr, uint32_t(0)); });
{ double y_75038 = (y02_75034 + 0.34);
for (; (y_75038 < y12_75035); (void)(y_75038 = (y_75038 + 0.34))) {
(void)({ const Value t169230 = B12_75026; ({ const Value t169231[] = {listed({listed({Value(x02_75032), Value(y_75038)}), listed({Value(x12_75033), Value(y_75038)})}), null, Value(0.0), Value(0.22)}; invoke(t169230, NM(48), SITE(112645), t169231, uint32_t(4)); }); });
} }
(void)({ const Value t169232 = c2_75029; invoke(t169232, NM(38), SITE(112646), nullptr, uint32_t(0)); });
return undefined;
}
// function 88070
Value w12312(const Call& c) { (void)c;     Value p_75036 = c[0]; 
return element(p_75036, 0.0);
}
// remember 88901
Value w12406(const Call& c) { Globals& G = *now_; (void)c;     Value w_75458 = c[0]; Value k_75459 = c[1]; Value make6_75460 = c[2]; 
Value m3_75461 = ({ const Value t170252 = G.places_2745; ({ const Value t170253[] = {w_75458}; invoke(t170252, NM(176), SITE(113201), t170253, uint32_t(1)); }); });
if (!truthy(m3_75461)) {
(void)({ const Value t170254 = G.places_2745; ({ const Value t170255[] = {w_75458, (m3_75461 = construct(global(NM(396), SITE(113202)), nullptr, uint32_t(0)))}; invoke(t170254, NM(179), SITE(113203), t170255, uint32_t(2)); }); });
}
Value q2_75462 = ({ const Value t170256 = m3_75461; ({ const Value t170257[] = {k_75459}; invoke(t170256, NM(176), SITE(113204), t170257, uint32_t(1)); }); });
if (!truthy(q2_75462)) {
{
if (less(get(m3_75461, NM(177), SITE(113205)), Value(24.0), 1)) {
(void)({ const Value t170258 = m3_75461; ({ const Value t170259[] = {get(({ const Value t170261 = ({ const Value t170260 = m3_75461; invoke(t170260, NM(442), SITE(113206), nullptr, uint32_t(0)); }); invoke(t170261, NM(494), SITE(113207), nullptr, uint32_t(0)); }), NM(495), SITE(113208))}; invoke(t170258, NM(496), SITE(113209), t170259, uint32_t(1)); }); });
}
(void)({ const Value t170262 = m3_75461; ({ const Value t170263[] = {k_75459, (q2_75462 = call(make6_75460, undefined, nullptr, uint32_t(0)))}; invoke(t170262, NM(179), SITE(113210), t170263, uint32_t(2)); }); });
}
}
return q2_75462;
}
// css 89625
Value w12447(const Call& c) { (void)c;     Value q2_75561 = c[0]; Value t170433 = c[1]; if (t170433.undef()) t170433 = Value(1.0); Value a2_75562 = t170433; 
return glue({TX(85), Value(double(i32(num(element(q2_75561, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75561, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75561, 2.0))) | i32(0.0))), TX(1), a2_75562, TX(21)});
}
// function 90545
Value w12470(const Call& c) { (void)c;      
return undefined;
}
// crash 91897
Value w12544(const Call& c) { Globals& G = *now_; (void)c;     Value K_75942 = c[0]; Value i_75943 = c[1]; Value T4_75944 = c[2]; 
const Value t171294 = K_75942; needObject(t171294); Value c2_75945 = get(t171294, NM(128), SITE(113834)); Value L3_75946 = get(t171294, NM(171), SITE(113835)); Value time_75947 = get(t171294, NM(123), SITE(113836)); Value P14_75948 = ({ const Value t171295[] = {K_75942, i_75943, T4_75944}; call(G.begin2_2900, undefined, t171295, uint32_t(3)); }); Value mat5_75949 = ({ const Value t171296[] = {K_75942, T4_75944}; call(G.matOf_2917, undefined, t171296, uint32_t(2)); }); Value n3_75950 = get(L3_75946, NM(203), SITE(113837)); double d_75951 = (truthy(double(i32(num(get(i_75943, NM(106), SITE(113838)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_75953 = ({ const Value t171297 = K_75942; ({ const Value t171298[] = {get(i_75943, NM(108), SITE(113839)), get(K_75942, NM(364), SITE(113840))}; invoke(t171297, NM(284), SITE(113841), t171298, uint32_t(2)); }); }); Value low9_75954 = ({ const Value t171299 = K_75942; ({ const Value t171300[] = {({ const Value t171301 = K_75942; ({ const Value t171302[] = {dust2_75953, G.BLACK18_2845, Value(0.42)}; invoke(t171301, NM(234), SITE(113842), t171302, uint32_t(3)); }); })}; invoke(t171299, NM(233), SITE(113843), t171300, uint32_t(1)); }); }); Value high4_75955 = ({ const Value t171303 = K_75942; ({ const Value t171304[] = {({ const Value t171305 = K_75942; ({ const Value t171306[] = {dust2_75953, G.WHITE20_2844, Value(0.12)}; invoke(t171305, NM(234), SITE(113844), t171306, uint32_t(3)); }); })}; invoke(t171303, NM(233), SITE(113845), t171304, uint32_t(1)); }); });
(void)({ const double t171307 = 0.9; set(c2_75945, NM(162), Value(t171307), SITE(113846)); t171307; });
(void)({ const Value t171308 = P14_75948; ({ const Value t171309[] = {listed({listed({Value(f12545((-150.0), d_75951)), Value(0.0)}), listed({Value(f12545((-96.0), d_75951)), Value(1.4), Value(f12545((-46.0), d_75951)), Value(8.0)}), listed({Value(f12545((-34.0), d_75951)), Value(4.0), Value(f12545((-30.0), d_75951)), Value(0.0)})}), high4_75955}; invoke(t171308, NM(481), SITE(113847), t171309, uint32_t(2)); }); });
(void)({ const Value t171310 = P14_75948; ({ const Value t171311[] = {listed({listed({Value(f12545((-138.0), d_75951)), Value(0.1)}), listed({Value(f12545((-90.0), d_75951)), Value(1.2), Value(f12545((-44.0), d_75951)), Value(5.4)}), listed({Value(f12545((-36.0), d_75951)), Value(2.0), Value(f12545((-32.0), d_75951)), Value(0.1)})}), low9_75954, Value(false)}; invoke(t171310, NM(481), SITE(113848), t171311, uint32_t(3)); }); });
(void)({ const Value t171312 = c2_75945; invoke(t171312, NM(31), SITE(113849), nullptr, uint32_t(0)); });
(void)({ const Value t171313 = c2_75945; invoke(t171313, NM(159), SITE(113850), nullptr, uint32_t(0)); });
(void)({ const Value t171314 = c2_75945; ({ const Value t171315[] = {({ const Value t171316 = P14_75948; ({ const Value t171317[] = {Value((-90.0))}; invoke(t171316, NM(83), SITE(113851), t171317, uint32_t(1)); }); }), ({ const Value t171318 = P14_75948; ({ const Value t171319[] = {Value(70.0)}; invoke(t171318, NM(241), SITE(113852), t171319, uint32_t(1)); }); }), Value((180.0 * num(get(P14_75948, NM(235), SITE(113853))))), Value((70.0 * num(get(P14_75948, NM(235), SITE(113854)))))}; invoke(t171314, NM(214), SITE(113855), t171315, uint32_t(4)); }); });
(void)({ const Value t171320 = c2_75945; invoke(t171320, NM(290), SITE(113856), nullptr, uint32_t(0)); });
(void)({ const Value t171321 = c2_75945; ({ const Value t171322[] = {({ const Value t171323 = P14_75948; ({ const Value t171324[] = {Value(f12545(4.0, d_75951))}; invoke(t171323, NM(83), SITE(113857), t171324, uint32_t(1)); }); }), ({ const Value t171325 = P14_75948; ({ const Value t171326[] = {Value(6.0)}; invoke(t171325, NM(241), SITE(113858), t171326, uint32_t(1)); }); })}; invoke(t171321, NM(180), SITE(113859), t171322, uint32_t(2)); }); });
(void)({ const Value t171327 = c2_75945; ({ const Value t171328[] = {Value(((-0.34) * d_75951))}; invoke(t171327, NM(556), SITE(113860), t171328, uint32_t(1)); }); });
double R3_75956 = (42.0 * num(get(P14_75948, NM(235), SITE(113861)))); Value g_75957 = ({ const Value t171329 = c2_75945; ({ const Value t171330[] = {Value(0.0), Value(((-R3_75956) * 0.32)), Value(0.0), Value((R3_75956 * 0.24))}; invoke(t171329, NM(265), SITE(113862), t171330, uint32_t(4)); }); });
(void)({ const Value t171331 = g_75957; ({ const Value t171332[] = {Value(0.0), ({ const Value t171333 = K_75942; ({ const Value t171334[] = {({ const Value t171335 = K_75942; ({ const Value t171336[] = {({ const Value t171337 = mat5_75949; ({ const Value t171338[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t171337, NM(1631), SITE(113863), t171338, uint32_t(1)); }); }), G.WHITE20_2844, Value((0.25 * num(get(L3_75946, NM(263), SITE(113864)))))}; invoke(t171335, NM(234), SITE(113865), t171336, uint32_t(3)); }); })}; invoke(t171333, NM(233), SITE(113866), t171334, uint32_t(1)); }); })}; invoke(t171331, NM(43), SITE(113867), t171332, uint32_t(2)); }); });
(void)({ const Value t171339 = g_75957; ({ const Value t171340[] = {Value(0.55), ({ const Value t171341 = K_75942; ({ const Value t171342[] = {({ const Value t171343 = mat5_75949; ({ const Value t171344[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t171343, NM(1631), SITE(113868), t171344, uint32_t(1)); }); })}; invoke(t171341, NM(233), SITE(113869), t171342, uint32_t(1)); }); })}; invoke(t171339, NM(43), SITE(113870), t171340, uint32_t(2)); }); });
(void)({ const Value t171345 = g_75957; ({ const Value t171346[] = {Value(0.62), ({ const Value t171347 = K_75942; ({ const Value t171348[] = {({ const Value t171349 = mat5_75949; ({ const Value t171350[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t171349, NM(1631), SITE(113871), t171350, uint32_t(1)); }); })}; invoke(t171347, NM(233), SITE(113872), t171348, uint32_t(1)); }); })}; invoke(t171345, NM(43), SITE(113873), t171346, uint32_t(2)); }); });
(void)({ const Value t171351 = g_75957; ({ const Value t171352[] = {Value(1.0), ({ const Value t171353 = K_75942; ({ const Value t171354[] = {({ const Value t171355 = mat5_75949; ({ const Value t171356[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t171355, NM(1631), SITE(113874), t171356, uint32_t(1)); }); })}; invoke(t171353, NM(233), SITE(113875), t171354, uint32_t(1)); }); })}; invoke(t171351, NM(43), SITE(113876), t171352, uint32_t(2)); }); });
(void)({ const Value t171357 = c2_75945; invoke(t171357, NM(159), SITE(113877), nullptr, uint32_t(0)); });
(void)({ const Value t171358 = c2_75945; ({ const Value t171359[] = {Value((-R3_75956)), Value(0.0)}; invoke(t171358, NM(166), SITE(113878), t171359, uint32_t(2)); }); });
(void)({ const Value t171360 = c2_75945; ({ const Value t171361[] = {Value(((-R3_75956) * 0.7)), Value(((-R3_75956) * 0.13)), Value(((-R3_75956) * 0.5)), Value(((-R3_75956) * 0.2)), Value(((-R3_75956) * 0.3)), Value(((-R3_75956) * 0.22))}; invoke(t171360, NM(213), SITE(113879), t171361, uint32_t(6)); }); });
(void)({ const Value t171362 = c2_75945; ({ const Value t171363[] = {Value(((-R3_75956) * 0.22)), Value(((-R3_75956) * 0.38)), Value((R3_75956 * 0.22)), Value(((-R3_75956) * 0.38)), Value((R3_75956 * 0.3)), Value(((-R3_75956) * 0.22))}; invoke(t171362, NM(213), SITE(113880), t171363, uint32_t(6)); }); });
(void)({ const Value t171364 = c2_75945; ({ const Value t171365[] = {Value((R3_75956 * 0.5)), Value(((-R3_75956) * 0.2)), Value((R3_75956 * 0.7)), Value(((-R3_75956) * 0.13)), Value(R3_75956), Value(0.0)}; invoke(t171364, NM(213), SITE(113881), t171365, uint32_t(6)); }); });
(void)({ const Value t171366 = c2_75945; ({ const Value t171367[] = {Value((R3_75956 * 0.6)), Value((R3_75956 * 0.15)), Value((R3_75956 * 0.3)), Value((R3_75956 * 0.2)), Value(0.0), Value((R3_75956 * 0.2))}; invoke(t171366, NM(213), SITE(113882), t171367, uint32_t(6)); }); });
(void)({ const Value t171368 = c2_75945; ({ const Value t171369[] = {Value(((-R3_75956) * 0.3)), Value((R3_75956 * 0.2)), Value(((-R3_75956) * 0.6)), Value((R3_75956 * 0.15)), Value((-R3_75956)), Value(0.0)}; invoke(t171368, NM(213), SITE(113883), t171369, uint32_t(6)); }); });
(void)({ const Value t171370 = c2_75945; invoke(t171370, NM(164), SITE(113884), nullptr, uint32_t(0)); });
(void)({ const Value t171371 = g_75957; set(c2_75945, NM(25), t171371, SITE(113885)); t171371; });
(void)({ const Value t171372 = c2_75945; invoke(t171372, NM(161), SITE(113886), nullptr, uint32_t(0)); });
(void)({ const Value t171375 = ({ const Value t171373 = K_75942; ({ const Value t171374[] = {get(K_75942, NM(48), SITE(113887)), Value(0.85)}; invoke(t171373, NM(233), SITE(113888), t171374, uint32_t(2)); }); }); set(c2_75945, NM(158), t171375, SITE(113889)); t171375; });
(void)({ const Value t171376 = c2_75945; invoke(t171376, NM(163), SITE(113890), nullptr, uint32_t(0)); });
(void)({ const Value t171377 = c2_75945; invoke(t171377, NM(159), SITE(113891), nullptr, uint32_t(0)); });
(void)({ const Value t171378 = c2_75945; ({ const Value t171379[] = {Value(((-R3_75956) * 0.3)), Value(((-R3_75956) * 0.22))}; invoke(t171378, NM(166), SITE(113892), t171379, uint32_t(2)); }); });
(void)({ const Value t171380 = c2_75945; ({ const Value t171381[] = {Value(0.0), Value(((-R3_75956) * 0.15)), Value((R3_75956 * 0.3)), Value(((-R3_75956) * 0.22))}; invoke(t171380, NM(212), SITE(113893), t171381, uint32_t(4)); }); });
(void)({ const Value t171382 = c2_75945; ({ const Value t171383[] = {Value((-R3_75956)), Value(0.0)}; invoke(t171382, NM(166), SITE(113894), t171383, uint32_t(2)); }); });
(void)({ const Value t171384 = c2_75945; ({ const Value t171385[] = {Value(0.0), Value((R3_75956 * 0.1)), Value(R3_75956), Value(0.0)}; invoke(t171384, NM(212), SITE(113895), t171385, uint32_t(4)); }); });
{ double e_75961 = 0.0;
for (; (e_75961 < 9.0); (e_75961 = (e_75961 + 1.0))) {
{
double u_75962 = ((e_75961 - 4.0) / 4.6);
(void)({ const Value t171387 = c2_75945; ({ const Value t171388[] = {Value(((R3_75956 * u_75962) * 0.34)), Value((((-R3_75956) * 0.19) + ((R3_75956 * 0.04) * (1.0 - (u_75962 * u_75962)))))}; invoke(t171387, NM(166), SITE(113896), t171388, uint32_t(2)); }); });
(void)({ const Value t171389 = c2_75945; ({ const Value t171390[] = {Value(((R3_75956 * u_75962) * 0.86)), Value(((R3_75956 * 0.03) * (1.0 - (u_75962 * u_75962))))}; invoke(t171389, NM(165), SITE(113897), t171390, uint32_t(2)); }); });
}
} }
(void)({ const double t171391 = 0.7; set(c2_75945, NM(162), Value(t171391), SITE(113898)); t171391; });
(void)({ const Value t171396 = ({ const Value t171392 = K_75942; ({ const Value t171393[] = {({ const Value t171394 = K_75942; ({ const Value t171395[] = {get(K_75942, NM(48), SITE(113899)), G.BLACK18_2845, Value(0.3)}; invoke(t171394, NM(234), SITE(113900), t171395, uint32_t(3)); }); }), Value(0.5)}; invoke(t171392, NM(233), SITE(113901), t171393, uint32_t(2)); }); }); set(c2_75945, NM(158), t171396, SITE(113902)); t171396; });
(void)({ const Value t171397 = c2_75945; invoke(t171397, NM(163), SITE(113903), nullptr, uint32_t(0)); });
(void)({ const Value t171398 = c2_75945; invoke(t171398, NM(159), SITE(113904), nullptr, uint32_t(0)); });
(void)({ const Value t171399 = c2_75945; ({ const Value t171400[] = {Value((R3_75956 * 0.34)), Value(((-R3_75956) * 0.12))}; invoke(t171399, NM(166), SITE(113905), t171400, uint32_t(2)); }); });
(void)({ const Value t171401 = c2_75945; ({ const Value t171402[] = {Value((R3_75956 * 0.5)), Value(((-R3_75956) * 0.15))}; invoke(t171401, NM(165), SITE(113906), t171402, uint32_t(2)); }); });
(void)({ const Value t171403 = c2_75945; ({ const Value t171404[] = {Value((R3_75956 * 0.58)), Value(((-R3_75956) * 0.05))}; invoke(t171403, NM(165), SITE(113907), t171404, uint32_t(2)); }); });
(void)({ const Value t171405 = c2_75945; ({ const Value t171406[] = {Value((R3_75956 * 0.47)), Value(((-R3_75956) * 0.01))}; invoke(t171405, NM(165), SITE(113908), t171406, uint32_t(2)); }); });
(void)({ const Value t171407 = c2_75945; ({ const Value t171408[] = {Value((R3_75956 * 0.4)), Value(((-R3_75956) * 0.05))}; invoke(t171407, NM(165), SITE(113909), t171408, uint32_t(2)); }); });
(void)({ const Value t171409 = c2_75945; invoke(t171409, NM(164), SITE(113910), nullptr, uint32_t(0)); });
(void)({ const Value t171412 = ({ const Value t171410 = K_75942; ({ const Value t171411[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t171410, NM(233), SITE(113911), t171411, uint32_t(1)); }); }); set(c2_75945, NM(25), t171412, SITE(113912)); t171412; });
(void)({ const Value t171413 = c2_75945; invoke(t171413, NM(161), SITE(113913), nullptr, uint32_t(0)); });
double a2_75958 = (0.3 + ({ double t171414 = (0.22 * std::sin((num(time_75947) * 0.31))); (t171414 * std::sin((num(time_75947) * 0.083))); }));
{ double e_75963 = 0.0;
for (; (e_75963 < 7.0); (e_75963 = (e_75963 + 1.0))) {
{
double u_75964 = ((e_75963 - 3.0) / 3.4); Value q2_75965 = ({ const Value t171416[] = {Value((a2_75958 + (0.6 * ((std::sin(({ double t171417 = (num(time_75947) * 0.5); (t171417 - e_75963); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp4_222, undefined, t171416, uint32_t(1)); });
(void)({ const Value t171420 = ({ const Value t171418 = K_75942; ({ const Value t171419[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_75965}; invoke(t171418, NM(233), SITE(113914), t171419, uint32_t(2)); }); }); set(c2_75945, NM(25), t171420, SITE(113915)); t171420; });
(void)({ const Value t171421 = c2_75945; ({ const Value t171422[] = {Value((((R3_75956 * u_75964) * 0.8) - 1.2)), Value((((R3_75956 * 0.035) * (1.0 - (u_75964 * u_75964))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t171421, NM(44), SITE(113916), t171422, uint32_t(4)); }); });
if (less(n3_75950, Value(0.1), 1)) {
(void)({ const Value t171423[] = {K_75942, Value(((R3_75956 * u_75964) * 0.8)), Value((R3_75956 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_75965)) * num(n3_75950)))}; call(G.glow2_2242, undefined, t171423, uint32_t(6)); });
}
}
} }
(void)({ const Value t171424 = c2_75945; invoke(t171424, NM(38), SITE(113917), nullptr, uint32_t(0)); });
(void)({ const Value t171425 = P14_75948; ({ const Value t171426[] = {listed({listed({Value(f12545((-52.0), d_75951)), Value(0.0)}), listed({Value(f12545((-34.0), d_75951)), Value(11.0), Value(f12545((-8.0), d_75951)), Value(5.6)}), listed({Value(f12545(12.0, d_75951)), Value(2.2), Value(f12545(34.0, d_75951)), Value(7.4)}), listed({Value(f12545(52.0, d_75951)), Value(9.0), Value(f12545(70.0, d_75951)), Value(0.0)})}), ({ const Value t171427 = K_75942; ({ const Value t171428[] = {dust2_75953}; invoke(t171427, NM(233), SITE(113918), t171428, uint32_t(1)); }); }), Value(false)}; invoke(t171425, NM(481), SITE(113919), t171426, uint32_t(3)); }); });
(void)({ const Value t171429 = P14_75948; ({ const Value t171430[] = {listed({listed({Value(f12545((-52.0), d_75951)), Value(0.0)}), listed({Value(f12545((-34.0), d_75951)), Value(11.0), Value(f12545((-8.0), d_75951)), Value(5.6)}), listed({Value(f12545(12.0, d_75951)), Value(2.2), Value(f12545(34.0, d_75951)), Value(7.4)}), listed({Value(f12545(52.0, d_75951)), Value(9.0), Value(f12545(70.0, d_75951)), Value(0.0)})}), null}; invoke(t171429, NM(481), SITE(113920), t171430, uint32_t(2)); }); });
Value posts3_75959 = Value(array());
{ double e_75966 = (-6.0);
for (; (e_75966 <= 6.0); (e_75966 = (e_75966 + 1.0))) {
(void)({ const Value t171432 = posts3_75959; ({ const Value t171433[] = {listed({listed({Value((e_75966 * 13.0)), Value(0.0)}), listed({Value((e_75966 * 13.0)), Value(1.7)})})}; invoke(t171432, NM(2), SITE(113921), t171433, uint32_t(1)); }); });
} }
(void)({ const Value t171434 = P14_75948; ({ const Value t171435[] = {posts3_75959, ({ const Value t171436[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_75949, undefined, t171436, uint32_t(1)); }), Value(1.4)}; invoke(t171434, NM(246), SITE(113922), t171435, uint32_t(3)); }); });
(void)({ const Value t171437 = P14_75948; ({ const Value t171438[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t171439[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_75949, undefined, t171439, uint32_t(1)); }), Value(0.9)}; invoke(t171437, NM(246), SITE(113923), t171438, uint32_t(3)); }); });
for (Walk t171440(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t171440.next();) { Value X_75967 = t171440.now();
{
(void)({ const Value t171441 = P14_75948; ({ const Value t171442[] = {listed({listed({listed({X_75967, Value(0.0)}), listed({X_75967, Value(10.0)})})}), null, Value(1.1)}; invoke(t171441, NM(246), SITE(113924), t171442, uint32_t(3)); }); });
(void)({ const Value t171443 = P14_75948; ({ const Value t171444[] = {Value((num(X_75967) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t171445[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_75949, undefined, t171445, uint32_t(1)); })}; invoke(t171443, NM(82), SITE(113925), t171444, uint32_t(5)); }); });
if (less(n3_75950, Value(0.02), 1)) {
{
(void)({ const Value t171446[] = {K_75942, ({ const Value t171447 = P14_75948; ({ const Value t171448[] = {X_75967}; invoke(t171447, NM(83), SITE(113926), t171448, uint32_t(1)); }); }), ({ const Value t171449 = P14_75948; ({ const Value t171450[] = {Value(10.0)}; invoke(t171449, NM(241), SITE(113927), t171450, uint32_t(1)); }); }), Value((13.0 * num(get(P14_75948, NM(235), SITE(113928))))), G.COOL2_2684, Value((0.8 * num(n3_75950)))}; call(G.glow2_2242, undefined, t171446, uint32_t(6)); });
(void)({ const Value t171453 = ({ const Value t171451 = K_75942; ({ const Value t171452[] = {G.COOL2_2684, Value((0.1 * num(n3_75950)))}; invoke(t171451, NM(233), SITE(113929), t171452, uint32_t(2)); }); }); set(c2_75945, NM(25), t171453, SITE(113930)); t171453; });
(void)({ const Value t171454 = c2_75945; invoke(t171454, NM(159), SITE(113931), nullptr, uint32_t(0)); });
(void)({ const Value t171455 = c2_75945; ({ const Value t171456[] = {({ const Value t171457 = P14_75948; ({ const Value t171458[] = {X_75967}; invoke(t171457, NM(83), SITE(113932), t171458, uint32_t(1)); }); }), ({ const Value t171459 = P14_75948; ({ const Value t171460[] = {Value(10.0)}; invoke(t171459, NM(241), SITE(113933), t171460, uint32_t(1)); }); })}; invoke(t171455, NM(166), SITE(113934), t171456, uint32_t(2)); }); });
(void)({ const Value t171461 = c2_75945; ({ const Value t171462[] = {({ const Value t171463 = P14_75948; ({ const Value t171464[] = {Value(((num(X_75967) * 0.4) - 18.0))}; invoke(t171463, NM(83), SITE(113935), t171464, uint32_t(1)); }); }), ({ const Value t171465 = P14_75948; ({ const Value t171466[] = {Value(0.0)}; invoke(t171465, NM(241), SITE(113936), t171466, uint32_t(1)); }); })}; invoke(t171461, NM(165), SITE(113937), t171462, uint32_t(2)); }); });
(void)({ const Value t171467 = c2_75945; ({ const Value t171468[] = {({ const Value t171469 = P14_75948; ({ const Value t171470[] = {Value(((num(X_75967) * 0.4) + 16.0))}; invoke(t171469, NM(83), SITE(113938), t171470, uint32_t(1)); }); }), ({ const Value t171471 = P14_75948; ({ const Value t171472[] = {Value(0.0)}; invoke(t171471, NM(241), SITE(113939), t171472, uint32_t(1)); }); })}; invoke(t171467, NM(165), SITE(113940), t171468, uint32_t(2)); }); });
(void)({ const Value t171473 = c2_75945; invoke(t171473, NM(161), SITE(113941), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t171474 = P14_75948; ({ const Value t171475[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t171476[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_75949, undefined, t171476, uint32_t(1)); })}; invoke(t171474, NM(481), SITE(113942), t171475, uint32_t(2)); }); });
(void)({ const Value t171477 = P14_75948; ({ const Value t171478[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t171479 = K_75942; ({ const Value t171480[] = {({ const Value t171481 = K_75942; ({ const Value t171482[] = {({ const Value t171483 = mat5_75949; ({ const Value t171484[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t171483, NM(1631), SITE(113943), t171484, uint32_t(1)); }); }), G.WARM18_2683, Value((0.9 * num(n3_75950)))}; invoke(t171481, NM(234), SITE(113944), t171482, uint32_t(3)); }); })}; invoke(t171479, NM(233), SITE(113945), t171480, uint32_t(1)); }); })}; invoke(t171477, NM(82), SITE(113946), t171478, uint32_t(5)); }); });
for (Walk t171485(listed({listed({Value((-40.0)), TX(2194)}), listed({Value(44.0), TX(2194)}), listed({Value(84.0), TX(2202)})})); t171485.next();) { const Value t171486 = listOf(t171485.now()); Value X_75968 = element(t171486, 0.0); Value k_75969 = element(t171486, 1.0);
(void)({ const Value t171487 = K_75942; ({ const Value t171488[] = {made(SHAPE(477), {k_75969, add(Value(Jmod(num(get(i_75943, NM(106), SITE(113947))), 90.0)), X_75968), add(get(i_75943, NM(77), SITE(113948)), X_75968), Value((less(X_75968, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(7778), Value(0.0), Value(1.0)}), Value((num(get(i_75943, NM(108), SITE(113949))) - 6.0)), Value(function(w12546, "", 1, {K_75942, i_75943}, 2))}; invoke(t171487, NM(1476), SITE(113950), t171488, uint32_t(3)); }); });
}
{ double e_75971 = 0.0;
for (; (e_75971 < 6.0); (e_75971 = (e_75971 + 1.0))) {
(void)({ const Value t171490[] = {K_75942, Value(({ double t171493 = ({ double t171491 = (num(get(i_75943, NM(77), SITE(113951))) - 22.0); (t171491 + (e_75971 * 9.4)); }); (t171493 + (1.5 * std::sin(({ double t171492 = (num(time_75947) * 0.1); (t171492 + e_75971); })))); })), Value((num(get(i_75943, NM(108), SITE(113952))) - 9.0)), made(SHAPE(1877), {Value((truthy(double(i32(e_75971) & i32(1.0))) ? (-1.0) : 1.0)), ((e_75971 == 2.0) ? TX(625) : ({ 0.0; undefined; })), element(G.HUE2_2909, 2.0)})}; call(G.standing_2846, undefined, t171490, uint32_t(4)); });
} }
return undefined;
}
// function 93016
Value w12612(const Call& c) { (void)c;   const Value K_76325 = c.fn->held_()[0];  Value q2_76329 = c[0]; 
return ({ const Value t172452 = K_76325; ({ const Value t172453[] = {({ const Value t172454 = get(K_76325, NM(171), SITE(114514)); ({ const Value t172455[] = {q2_76329}; invoke(t172454, NM(267), SITE(114515), t172455, uint32_t(1)); }); }), get(get(K_76325, NM(171), SITE(114516)), NM(78), SITE(114517)), Value((0.3 * num(get(get(K_76325, NM(171), SITE(114518)), NM(203), SITE(114519)))))}; invoke(t172452, NM(234), SITE(114520), t172453, uint32_t(3)); }); });
}
// ajisai 93956
Value w12689(const Call& c) { Globals& G = *now_; (void)c;     Value d_76786 = c[0]; 
return ({ const Value t173588[] = {d_76786, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_2957, undefined, t173588, uint32_t(5)); });
}
// schoolkids 98367
Value w12978(const Call& c) { Globals& G = *now_; (void)c;     Value K_78533 = c[0]; Value q2_78534 = c[1]; Value T4_78535 = c[2]; 
bool small11_78536 = less(({ const Value t177600 = T4_78535; ({ const Value t177601[] = {Value(5.0)}; invoke(t177600, NM(126), SITE(117207), t177601, uint32_t(1)); }); }), Value(0.45), 0); double n3_78537 = (2.0 + double(i32((num(({ const Value t177602 = T4_78535; ({ const Value t177603[] = {Value(3.0)}; invoke(t177602, NM(126), SITE(117208), t177603, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t177604[] = {K_78533, q2_78534, T4_78535, Value(n3_78537), Value(60.0), Value((small11_78536 ? 0.95 : 1.25)), Value(function(w12979, "", 4, {K_78533, q2_78534, Value(small11_78536)}, 2))}; call(G.walkers3_3115, undefined, t177604, uint32_t(7)); });
return undefined;
}
// potplants 98739
Value w13018(const Call& c) { Globals& G = *now_; (void)c;     Value K_78818 = c[0]; Value q2_78819 = c[1]; Value T4_78820 = c[2]; 
Value P14_78821 = ({ const Value t178481[] = {K_78818, T4_78820}; call(G.at7_3111, undefined, t178481, uint32_t(2)); }); Value f3_78822 = ({ const Value t178482[] = {K_78818}; call(G.near6_2238, undefined, t178482, uint32_t(1)); }); double n3_78823 = 6.0; Value d_78824 = ({ const Value t178483[] = {K_78818}; call(G.dayOf2_2953, undefined, t178483, uint32_t(1)); });
(void)({ const Value t178484 = T4_78820; ({ const Value t178485[] = {get(T4_78820, NM(7), SITE(117711)), get(T4_78820, NM(8), SITE(117712)), Value(1.7)}; invoke(t178484, NM(315), SITE(117713), t178485, uint32_t(3)); }); });
{ double e_78825 = 0.0;
for (; (e_78825 < n3_78823); (e_78825 = (e_78825 + 1.0))) {
{
double a2_78826 = ((e_78825 - ((n3_78823 - 1.0) / 2.0)) * 0.55); double h4_78827 = (0.5 + (0.6 * num(({ const Value t178487[] = {get(q2_78819, NM(110), SITE(117714)), Value(e_78825)}; call(G.hash_226, undefined, t178487, uint32_t(2)); }))));
(void)({ const Value t178488 = P14_78821; ({ const Value t178489[] = {Value((a2_78826 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t178490[] = {({ Value t178493 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t178493, ({ const Value t178491[] = {({ Value t178492 = get(q2_78819, NM(110), SITE(117715)); add(t178492, Value(e_78825)); }), Value(3.0)}; call(G.mod2_3019, undefined, t178491, uint32_t(2)); })); })}; call(f3_78822, undefined, t178490, uint32_t(1)); })}; invoke(t178488, NM(82), SITE(117716), t178489, uint32_t(5)); }); });
(void)({ const Value t178494 = P14_78821; ({ const Value t178495[] = {({ const Value t178496[] = {({ Value t178497 = get(q2_78819, NM(110), SITE(117717)); add(t178497, Value(e_78825)); }), Value(a2_78826), Value((0.28 + (h4_78827 * 0.5))), Value(0.26), Value((h4_78827 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_2255, undefined, t178496, uint32_t(7)); }), ({ const Value t178498[] = {({ Value t178499 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t178499, Jmod(e_78825, 3.0)); })}; call(f3_78822, undefined, t178498, uint32_t(1)); }), Value(less(get(P14_78821, NM(235), SITE(117718)), Value(12.0), 1))}; invoke(t178494, NM(245), SITE(117719), t178495, uint32_t(3)); }); });
if ((less(({ const Value t178500[] = {get(q2_78819, NM(110), SITE(117720)), Value(e_78825), Value(4.0)}; call(G.hash_226, undefined, t178500, uint32_t(3)); }), Value(0.6), 0) && less(get(K_78818, NM(332), SITE(117721)), Value(0.3), 0))) {
{ double k_78828 = 0.0;
for (; (k_78828 < 4.0); (k_78828 = (k_78828 + 1.0))) {
(void)({ const Value t178502 = P14_78821; ({ const Value t178503[] = {Value((a2_78826 + (0.28 * (num(({ const Value t178504[] = {get(q2_78819, NM(110), SITE(117722)), Value(e_78825), Value((k_78828 + 5.0))}; call(G.hash_226, undefined, t178504, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_78827 * (0.25 + (0.5 * num(({ const Value t178505[] = {get(q2_78819, NM(110), SITE(117723)), Value(e_78825), Value((k_78828 + 9.0))}; call(G.hash_226, undefined, t178505, uint32_t(3)); }))))))), Value(0.055), ({ const Value t178506[] = {((less(d_78824, Value(154.0), 1) && less(d_78824, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_78824, Value(200.0), 1) && less(d_78824, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t178507 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t178507, Jmod(k_78828, 3.0)); })))}; call(f3_78822, undefined, t178506, uint32_t(1)); }), Value(false)}; invoke(t178502, NM(231), SITE(117724), t178503, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// mat5 99395
Value f13086(Value q2_79253, Value K_79244, Value T4_79247) { 
return ({ const Value t179718 = K_79244; ({ const Value t179719[] = {({ const Value t179720 = T4_79247; ({ const Value t179721[] = {q2_79253}; invoke(t179720, NM(633), SITE(118417), t179721, uint32_t(1)); }); })}; invoke(t179718, NM(233), SITE(118418), t179719, uint32_t(1)); }); });
}
// species 100178
Value w13137(const Call& c) { (void)c;     Value r_79411 = c[0]; 
return (less(r_79411, Value(0.4), 0) ? listed({TX(2293), Value(5.0), Value(9.0)}) : (less(r_79411, Value(0.7), 0) ? listed({TX(2330), Value(12.0), Value(22.0)}) : listed({TX(8545), Value(7.0), Value(12.0)})));
}
// function 101548
Value w13248(const Call& c) { Globals& G = *now_; (void)c;   const Value b_79912 = c.fn->held_()[0]; const Value t_79913 = c.fn->held_()[1];  Value v_79914 = c[0]; Value i_79915 = c[1]; 
return ({ const Value t180736[] = {v_79914, element(b_79912, i_79915), t_79913}; call(G.mix3_223, undefined, t180736, uint32_t(3)); });
}
// P14 103064
Value f13328(Value u_80394, Value v_80395, Value across2_80385, Value X_80380, Value y_80381, Value d_80382, Value S37_80388) { 
return (truthy(across2_80385) ? listed({X_80380, add(y_80381, v_80395), add(d_80382, Value((num(S37_80388) * num(u_80394))))}) : listed({Value((num(X_80380) - (num(S37_80388) * num(u_80394)))), add(y_80381, v_80395), d_80382}));
}
// perch 103396
Value w13357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80642 = c[0]; Value w_80643 = c[1]; Value d_80644 = c[2]; Value rows3_80645 = c[3]; 
(void)({ const Value t181965 = self; ({ const Value t181966[] = {add(X_80642, Value((num(w_80643) / 2.0))), d_80644}; invoke(t181965, NM(53), SITE(119781), t181966, uint32_t(2)); }); });
Value bam_80646 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value brick2_80647 = listed({Value(150.0), Value(84.0), Value(62.0)});
{ double r_80650 = 0.0;
for (; less(Value(r_80650), rows3_80645, 0); (r_80650 = (r_80650 + 1.0))) {
{
double y2_80651 = (0.5 + (r_80650 * 0.44)); Value e2_80652 = add(d_80644, Value((r_80650 * 0.85)));
double n3_80653 = std::ceil((num(w_80643) / 2.4));
{ double i_80654 = 0.0;
for (; (i_80654 <= n3_80653); (i_80654 = (i_80654 + 1.0))) {
{
Value q2_80655 = add(X_80642, Value(((i_80654 * num(w_80643)) / n3_80653)));
if ((r_80650 < 2.0)) {
{ double j_80656 = 0.0;
for (; (j_80656 < Jround((y2_80651 / 0.11))); (j_80656 = (j_80656 + 1.0))) {
(void)({ const Value t181970 = self; ({ const Value t181971[] = {Value(({ double t181972 = (num(q2_80655) - 0.14); (t181972 + (0.02 * double(i32(j_80656) & i32(1.0)))); })), ({ Value t181973 = add(q2_80655, Value(0.14)); add(t181973, Value((0.02 * double(i32(j_80656) & i32(1.0))))); }), Value((j_80656 * 0.11)), Value(((j_80656 * 0.11) + 0.1)), add(e2_80652, Value(0.02)), ({ const Value t181974[] = {brick2_80647, Value((0.84 + (0.3 * num(({ const Value t181975 = self; invoke(t181975, NM(126), SITE(119782), nullptr, uint32_t(0)); })))))}; call(G.dim6_3307, undefined, t181974, uint32_t(2)); })}; invoke(t181970, NM(341), SITE(119783), t181971, uint32_t(6)); }); });
} }
} else {
(void)({ const Value t181976 = self; ({ const Value t181977[] = {q2_80655, add(e2_80652, Value(0.1)), Value(0.0), Value((y2_80651 + 0.5)), Value(0.09), ({ const Value t181978[] = {bam_80646, Value((0.9 + (0.2 * num(({ const Value t181979 = self; invoke(t181979, NM(126), SITE(119784), nullptr, uint32_t(0)); })))))}; call(G.dim6_3307, undefined, t181978, uint32_t(2)); })}; invoke(t181976, NM(460), SITE(119785), t181977, uint32_t(6)); }); });
}
}
} }
{ double i_80657 = 0.0;
for (; (i_80657 < 3.0); (i_80657 = (i_80657 + 1.0))) {
{
Value a2_80658 = add(X_80642, Value(((num(w_80643) * i_80657) / 3.0))); Value b_80659 = ({ Value t181982 = add(X_80642, Value(((num(w_80643) * (i_80657 + 1.0)) / 3.0))); add(t181982, Value((0.25 * num(({ const Value t181981 = self; invoke(t181981, NM(126), SITE(119786), nullptr, uint32_t(0)); }))))); }); double g_80660 = (0.03 * (num(({ const Value t181983 = self; invoke(t181983, NM(126), SITE(119787), nullptr, uint32_t(0)); })) - 0.5));
(void)({ const Value t181984 = self; ({ const Value t181985[] = {listed({listed({a2_80658, Value((y2_80651 - 0.07)), e2_80652}), listed({b_80659, Value(((y2_80651 - 0.07) + g_80660)), e2_80652}), listed({b_80659, Value((y2_80651 + g_80660)), e2_80652}), listed({a2_80658, Value(y2_80651), e2_80652})}), ({ const Value t181986[] = {get(G.C2_3308, NM(621), SITE(119788)), Value((0.86 + (0.4 * num(({ const Value t181987 = self; invoke(t181987, NM(126), SITE(119789), nullptr, uint32_t(0)); })))))}; call(G.dim6_3307, undefined, t181986, uint32_t(2)); })}; invoke(t181984, NM(644), SITE(119790), t181985, uint32_t(2)); }); });
(void)({ const Value t181988 = self; ({ const Value t181989[] = {a2_80658, b_80659, e2_80652, add(e2_80652, Value(0.36)), Value(y2_80651), Value(y2_80651), ({ const Value t181990[] = {get(G.C2_3308, NM(621), SITE(119791)), Value((1.0 + (0.3 * num(({ const Value t181991 = self; invoke(t181991, NM(126), SITE(119792), nullptr, uint32_t(0)); })))))}; call(G.dim6_3307, undefined, t181990, uint32_t(2)); })}; invoke(t181988, NM(418), SITE(119793), t181989, uint32_t(7)); }); });
}
} }
(void)({ const Value t181992 = self; ({ const Value t181993[] = {add(X_80642, Value(0.2)), Value((num(add(X_80642, w_80643)) - 0.2)), add(e2_80652, Value(0.16)), Value(y2_80651)}; invoke(t181992, NM(3104), SITE(119794), t181993, uint32_t(4)); }); });
}
} }
double y_80648 = (0.5 + (num(rows3_80645) * 0.44)); Value e_80649 = add(d_80644, Value((num(rows3_80645) * 0.85)));
if (less(rows3_80645, Value(2.0), 1)) {
{
{ double i_80661 = 0.0;
for (; (i_80661 <= 3.0); (i_80661 = (i_80661 + 1.0))) {
(void)({ const Value t181995 = self; ({ const Value t181996[] = {add(X_80642, Value(((num(w_80643) * i_80661) / 3.0))), e_80649, Value(0.0), Value((y_80648 + 1.1)), Value(0.09), bam_80646}; invoke(t181995, NM(460), SITE(119795), t181996, uint32_t(6)); }); });
} }
(void)({ const Value t181997 = self; ({ const Value t181998[] = {X_80642, Value((y_80648 + 0.5)), e_80649, add(X_80642, w_80643), Value((y_80648 + 0.62)), e_80649, Value(0.07), bam_80646}; invoke(t181997, NM(576), SITE(119796), t181998, uint32_t(8)); }); });
(void)({ const Value t181999 = self; ({ const Value t182000[] = {X_80642, Value(0.4), e_80649, add(X_80642, Value((num(w_80643) * 0.33))), Value(y_80648), e_80649, Value(0.07), bam_80646}; invoke(t181999, NM(576), SITE(119797), t182000, uint32_t(8)); }); });
(void)({ const Value t182001 = self; ({ const Value t182002[] = {add(X_80642, Value((num(w_80643) * 0.66))), Value(y_80648), e_80649, add(X_80642, w_80643), Value(0.4), e_80649, Value(0.07), bam_80646}; invoke(t182001, NM(576), SITE(119798), t182002, uint32_t(8)); }); });
}
}
return undefined;
}
// function 106007
Value w13573(const Call& c) { (void)c;   const Value fine_81754 = c.fn->held_()[0];  Value f3_81787 = c[0]; 
return f13567(f3_81787, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_81754);
}
// function 106281
Value w13633(const Call& c) { (void)c;     Value q3_82163 = c[0]; 
return listed({Value((num(get(q3_82163, NM(95), SITE(121622))) - 0.3)), get(q3_82163, NM(95), SITE(121623)), get(q3_82163, NM(96), SITE(121624)), add(get(q3_82163, NM(96), SITE(121625)), Value(0.3))});
}
// function 106281
Value w13635(const Call& c) { (void)c;     Value z_82165 = c[0]; Value i_82166 = c[1]; 
return listed({add(z_82165, Value(24.0)), ((Jmod(num(i_82166), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_82166), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// crane 106435
Value w13676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82371 = c[0]; Value h4_82372 = c[1]; Value Q2_82373 = c[2]; Value l_82374 = c[3]; const Value t185521 = c[4]; needObject(t185521); Value z_82375 = get(t185521, NM(108), SITE(121789)); Value H6_82376 = get(t185521, NM(200), SITE(121790)); Value a2_82377 = c[5]; Value b_82378 = c[6]; 
const Value t185522 = k_82371; needObject(t185522); Value L3_82379 = get(t185522, NM(171), SITE(121791)); Value F6_82380 = get(t185522, NM(283), SITE(121792)); Value pt_82381 = get(t185522, NM(3137), SITE(121793)); Value band5_82382 = get(t185522, NM(568), SITE(121794)); Value sc_82383 = get(t185522, NM(1146), SITE(121795)); Value o_82384 = Value(function(w13677, "o", 1, {Q2_82373, z_82375, self}, 2)); Value st4_82385 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at14_82386 = Value(function(w13678, "at14", 3, {pt_82381}, 2)); Value m3_82387 = ({ const Value t185523 = l_82374; ({ const Value t185524[] = {Value(function(w13679, "", 1, {h4_82372}, 2))}; invoke(t185523, NM(52), SITE(121796), t185524, uint32_t(1)); }); });
if (less(lengthOf(m3_82387, SITE(121797)), Value(2.0), 0)) {
return undefined;
}
double e_82388 = (less(H6_82376, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t185525[] = {m3_82387, Value(function(w13680, "", 1, {o_82384, Value(e_82388)}, 2)), Value((num(H6_82376) - e_82388)), Value(function(w13681, "", 1, {o_82384, Value(e_82388)}, 2)), add(H6_82376, Value(e_82388)), st4_82385, get(self, NM(3143), SITE(121798))}; call(band5_82382, undefined, t185525, uint32_t(7)); });
(void)({ const Value t185526[] = {m3_82387, Value(function(w13682, "", 1, {o_82384, Value(e_82388)}, 2)), Value((num(H6_82376) - e_82388)), Value(function(w13683, "", 1, {o_82384, Value(e_82388)}, 2)), add(H6_82376, Value(e_82388)), st4_82385, get(self, NM(3143), SITE(121799))}; call(band5_82382, undefined, t185526, uint32_t(7)); });
(void)({ const Value t185527[] = {m3_82387, Value(function(w13684, "", 1, {o_82384, Value(e_82388)}, 2)), Value((num(H6_82376) - e_82388)), Value(function(w13685, "", 1, {o_82384, Value(e_82388)}, 2)), Value((num(H6_82376) - e_82388)), ({ const Value t185528[] = {st4_82385, Value(0.5)}; call(G.dim7_3384, undefined, t185528, uint32_t(2)); }), get(self, NM(3143), SITE(121800))}; call(band5_82382, undefined, t185527, uint32_t(7)); });
{ double s2_82400 = (std::ceil((num(a2_82377) / 64.0)) * 64.0);
for (; less(Value(s2_82400), b_82378, 0); (void)(s2_82400 = (s2_82400 + 64.0))) {
if ((({ double t185530 = s2_82400; less(Value(t185530), add(get(h4_82372, NM(95), SITE(121801)), Value(26.0)), 1); }) && ({ double t185531 = s2_82400; (t185531 < (num(get(h4_82372, NM(96), SITE(121802))) - 26.0)); }))) {
(void)({ const Value t185532 = sc_82383; ({ const Value t185533[] = {L3_82379, ({ const Value t185534[] = {Value(s2_82400)}; call(F6_82380, undefined, t185534, uint32_t(1)); }), at14_82386, ({ const Value t185535[] = {({ const Value t185536[] = {Value(s2_82400)}; call(F6_82380, undefined, t185536, uint32_t(1)); })}; call(o_82384, undefined, t185535, uint32_t(1)); }), Value((e_82388 * 1.5)), H6_82376, Value((e_82388 * 1.5)), st4_82385, Value((-0.4)), get(self, NM(3143), SITE(121803))}; invoke(t185532, NM(882), SITE(121804), t185533, uint32_t(10)); }); });
}
} }
{ double i_82401 = std::floor((num(a2_82377) / 230.0));
for (; less(Value(((i_82401 + 0.5) * 230.0)), b_82378, 0); (i_82401 = (i_82401 + 1.0))) {
{
double s2_82402 = ({ double t185539 = ((i_82401 + 0.5) * 230.0); (t185539 + (74.0 * std::sin((num(({ const Value t185538[] = {get(Q2_82373, NM(106), SITE(121805)), Value(7670.0), Value(double(i32(num(z_82375)) | i32(0.0))), Value(i_82401)}; call(G.hash_226, undefined, t185538, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_82402), a2_82377, 0) || less(Value(s2_82402), b_82378, 3)) || less(Value(s2_82402), add(get(h4_82372, NM(95), SITE(121806)), Value(30.0)), 0)) || (s2_82402 > (num(get(h4_82372, NM(96), SITE(121807))) - 30.0)))) {
continue;
}
Value p_82403 = ({ const Value t185540[] = {Value(s2_82402)}; call(F6_82380, undefined, t185540, uint32_t(1)); }); double dn_82404 = (num(H6_82376) * (0.35 + (0.3 * num(({ const Value t185541[] = {get(Q2_82373, NM(106), SITE(121808)), Value(7671.0), Value(i_82401)}; call(G.hash_226, undefined, t185541, uint32_t(3)); })))));
(void)({ const Value t185542 = sc_82383; ({ const Value t185543[] = {L3_82379, p_82403, at14_82386, ({ const Value t185544[] = {p_82403}; call(o_82384, undefined, t185544, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H6_82376) - 1.4)), get(self, NM(3143), SITE(121809))}; invoke(t185542, NM(882), SITE(121810), t185543, uint32_t(10)); }); });
for (Walk t185545(listed({Value((-2.0)), Value(2.0)})); t185545.next();) { Value q2_82405 = t185545.now();
(void)({ const Value t185546 = sc_82383; ({ const Value t185547[] = {L3_82379, p_82403, at14_82386, add(({ const Value t185548[] = {p_82403}; call(o_82384, undefined, t185548, uint32_t(1)); }), q2_82405), Value(0.16), Value(dn_82404), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H6_82376) - 1.4) - dn_82404)), get(self, NM(3143), SITE(121811))}; invoke(t185546, NM(882), SITE(121812), t185547, uint32_t(10)); }); });
}
(void)({ const Value t185549 = sc_82383; ({ const Value t185550[] = {L3_82379, p_82403, at14_82386, ({ const Value t185551[] = {p_82403}; call(o_82384, undefined, t185551, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t185552 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t185552, Jmod(std::fabs(i_82401), 3.0)); }), Value(((num(H6_82376) - 4.2) - dn_82404)), get(self, NM(3143), SITE(121813))}; invoke(t185549, NM(882), SITE(121814), t185550, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 106467
Value w13701(const Call& c) { (void)c;   const Value o_82444 = c.fn->held_()[0];  Value f3_82451 = c[0]; 
return add(({ const Value t185623[] = {f3_82451}; call(o_82444, undefined, t185623, uint32_t(1)); }), Value(0.9));
}
// add10 106918
Value f13778(Value key7_82846, double w_82847, double lo_82848, double hi_82849, double want_82850, Value paint4_82851, Value sun_82852, Value D9_82842) { if (missing(sun_82852)) sun_82852 = Value(false); 
if (!truthy(({ const Value t186214 = D9_82842; ({ const Value t186215[] = {key7_82846}; invoke(t186214, NM(57), SITE(122438), t186215, uint32_t(1)); }); }))) {
(void)({ const Value t186216 = D9_82842; ({ const Value t186217[] = {key7_82846, made(SHAPE(1986), {key7_82846, Value(w_82847), Value(lo_82848), Value(hi_82849), Value(30.0), Value(want_82850), paint4_82851, TX(162), sun_82852})}; invoke(t186216, NM(179), SITE(122439), t186217, uint32_t(2)); }); });
}
return undefined;
}
// constructor 107480
Value w13818(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t186451 = c[0]; if (t186451.undef()) t186451 = Value(400.0); Value n3_83036 = t186451; 
(void)({ const Value t186453 = ({ const Value t186452[] = {Value((num(n3_83036) * 32.0))}; construct(global(NM(1749), SITE(122615)), t186452, uint32_t(1)); }); set(self, NM(96), t186453, SITE(122616)); t186453; });
(void)({ const Value t186455 = ({ const Value t186454[] = {get(self, NM(96), SITE(122617))}; construct(global(NM(510), SITE(122618)), t186454, uint32_t(1)); }); set(self, NM(181), t186455, SITE(122619)); t186455; });
(void)({ const Value t186457 = ({ const Value t186456[] = {get(self, NM(96), SITE(122620))}; construct(global(NM(1137), SITE(122621)), t186456, uint32_t(1)); }); set(self, NM(853), t186457, SITE(122622)); t186457; });
(void)({ const double t186458 = 0.0; set(self, NM(115), Value(t186458), SITE(122623)); t186458; });
return self;
}
// function 108041
Value w13831(const Call& c) { (void)c;     Value v_83083 = c[0]; 
return Value(Jround((num(v_83083) * 6.0)));
}
// travel 108675
Value w13884(const Call& c) { Globals& G = *now_; (void)c;     Value c2_83166 = c[0]; Value u_83167 = c[1]; 
if (less(u_83167, get(c2_83166, NM(830), SITE(122782)), 0)) {
{
double s2_83168 = std::sin((((num(u_83167) / num(get(c2_83166, NM(830), SITE(122783)))) * M_PI) / 2.0));
(void)({ const double t186673 = (num(get(c2_83166, NM(270), SITE(122784))) * s2_83168); set(c2_83166, NM(237), Value(t186673), SITE(122785)); t186673; });
(void)({ const double t186674 = (num(get(c2_83166, NM(1829), SITE(122786))) * s2_83168); set(c2_83166, NM(181), Value(t186674), SITE(122787)); t186674; });
(void)({ const double t186675 = (num(get(c2_83166, NM(2700), SITE(122788))) * s2_83168); set(c2_83166, NM(236), Value(t186675), SITE(122789)); t186675; });
}
} else {
{
double w_83169 = (num(u_83167) - num(get(c2_83166, NM(830), SITE(122790)))); double tb_83170 = std::sqrt(({ double t186676 = (2.0 * num(get(c2_83166, NM(533), SITE(122791)))); (t186676 / (0.55 * G.G11_3463)); })); double q2_83171 = Jmin(w_83169, tb_83170);
(void)({ const double t186677 = (num(get(c2_83166, NM(1829), SITE(122792))) * 0.93); set(c2_83166, NM(181), Value(t186677), SITE(122793)); t186677; });
(void)({ const Value t186679 = ({ const Value t186678[] = {get(c2_83166, NM(2700), SITE(122794)), get(c2_83166, NM(914), SITE(122795)), Value((1.0 - std::exp(((-w_83169) * 5.0))))}; call(G.mix9_3465, undefined, t186678, uint32_t(3)); }); set(c2_83166, NM(236), t186679, SITE(122796)); t186679; });
(void)({ const double t186681 = ({ Value t186680 = get(c2_83166, NM(270), SITE(122797)); (num(t186680) - ((0.55 * G.G11_3463) * ((tb_83170 * q2_83171) - ((q2_83171 * q2_83171) / 2.0)))); }); set(c2_83166, NM(237), Value(t186681), SITE(122798)); t186681; });
}
}
return c2_83166;
}
// clear 108751
Value w13887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t186705 = get(self, NM(601), SITE(122824)); ({ const Value t186706[] = {Value(0.0)}; invoke(t186705, NM(161), SITE(122825), t186706, uint32_t(1)); }); });
(void)({ const Value t186707 = get(self, NM(988), SITE(122826)); ({ const Value t186708[] = {Value(0.0)}; invoke(t186707, NM(161), SITE(122827), t186708, uint32_t(1)); }); });
(void)({ const Value t186709 = get(self, NM(799), SITE(122828)); ({ const Value t186710[] = {Value(0.0)}; invoke(t186709, NM(161), SITE(122829), t186710, uint32_t(1)); }); });
(void)({ const double t186713 = ({ const double t186712 = ({ const double t186711 = 0.0; set(self, NM(3154), Value(t186711), SITE(122830)); t186711; }); set(self, NM(3155), Value(t186712), SITE(122831)); t186712; }); set(self, NM(2552), Value(t186713), SITE(122832)); t186713; });
(void)({ const Value t186714 = get(self, NM(2718), SITE(122833)); ({ const Value t186715[] = {Value(0.0)}; invoke(t186714, NM(161), SITE(122834), t186715, uint32_t(1)); }); });
return undefined;
}
// frost 110714
Value w13986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_83650 = c[0]; Value t187828 = c[1]; if (t187828.undef()) t187828 = Value(1.0); Value k_83651 = t187828; 
return (less(get(self, NM(332), SITE(123668)), Value(0.01), 1) ? ({ const Value t187829[] = {c2_83650, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(332), SITE(123667))) * 0.88) * num(k_83651)))}; call(G.mixc10_3575, undefined, t187829, uint32_t(3)); }) : c2_83650);
}
// function 111550
Value w14162(const Call& c) { (void)c;      
return Value(0.0);
}
// function 111868
Value w14195(const Call& c) { (void)c;   const double k_84810 = num(c.fn->held_()[0]);  Value v_84811 = c[0]; 
return Value((num(v_84811) * k_84810));
}
// at14 111901
Value w14201(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_84828 = c.fn->held_()[0]; const double Y02_84843 = num(c.fn->held_()[1]); const Value up6_84842 = c.fn->held_()[2];  Value X_84852 = c[0]; Value l_84853 = c[1]; 
Value p_84854 = ({ const Value t190323 = self; ({ const Value t190324[] = {X_84852, out10_84828}; invoke(t190323, NM(173), SITE(126243), t190324, uint32_t(2)); }); }); Value o_84855 = ({ const Value t190325[] = {p_84854, l_84853}; call(G.bow2_3193, undefined, t190325, uint32_t(2)); });
return listed({({ Value t190326 = get(p_84854, NM(7), SITE(126244)); add(t190326, Value((num(get(p_84854, NM(128), SITE(126245))) * num(o_84855)))); }), ({ Value t190327 = get(p_84854, NM(108), SITE(126246)); add(t190327, Value((num(get(p_84854, NM(115), SITE(126247))) * num(o_84855)))); }), add(Value(Y02_84843), ({ const Value t190328[] = {X_84852}; call(up6_84842, undefined, t190328, uint32_t(1)); }))});
}
// u 111980
double f14211(Value m3_84971, Value c2_84960) { 
return ({ double t190518 = (num(m3_84971) - num(get(c2_84960, NM(222), SITE(126420)))); (t190518 / ({ Value t190517 = get(c2_84960, NM(223), SITE(126421)); (num(t190517) - num(get(c2_84960, NM(222), SITE(126422)))); })); });
}
Value w14211(const Call& c) { (void)c; const Value c2_84960 = c.fn->held_()[0]; return Value(f14211(c[0], c2_84960)); }
// bigear 114725
Value w14381(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85646 = c[0]; Value x_85647 = c[1]; Value y_85648 = c[2]; Value w_85649 = c[3]; Value h4_85650 = c[4]; Value back5_85651 = c[5]; Value t192318 = c[6]; if (t192318.undef()) t192318 = Value(6.0); Value arm3_85652 = t192318; 
(void)({ const Value t192319 = P14_85646; ({ const Value t192320[] = {glue({TX(1643), Value((num(x_85647) - 6.0)), TX(1), add(y_85648, Value((num(h4_85650) * 0.42))), TX(2502), add(add(x_85647, arm3_85652), Value(3.0)), TX(1), add(y_85648, Value((num(h4_85650) * 0.42)))}), Value(2.6), TX(2510), Value(1.0)}; invoke(t192319, NM(1805), SITE(127691), t192320, uint32_t(4)); }); });
(void)({ const Value t192321 = P14_85646; ({ const Value t192322[] = {glue({TX(1643), Value((num(x_85647) - 6.0)), TX(1), Value((num(y_85648) - (num(h4_85650) * 0.42))), TX(2502), add(add(x_85647, arm3_85652), Value(3.0)), TX(1), Value((num(y_85648) - (num(h4_85650) * 0.4)))}), Value(2.2), TX(2510), Value(1.0)}; invoke(t192321, NM(1805), SITE(127692), t192322, uint32_t(4)); }); });
Value d_85653 = ({ const Value t192323[] = {add(x_85647, arm3_85652), Value((num(y_85648) - (num(h4_85650) / 2.0))), add(add(x_85647, arm3_85652), w_85649), add(y_85648, Value((num(h4_85650) / 2.0))), Value(4.0)}; call(G.bx_3628, undefined, t192323, uint32_t(5)); });
(void)({ const Value t192324 = P14_85646; ({ const Value t192325[] = {d_85653, TX(2510)}; invoke(t192324, NM(96), SITE(127693), t192325, uint32_t(2)); }); });
if (truthy(back5_85651)) {
{
(void)({ const Value t192326 = P14_85646; ({ const Value t192327[] = {({ const Value t192328[] = {add(add(x_85647, arm3_85652), Value(2.0)), Value((num(y_85648) - (num(h4_85650) * 0.12))), Value((num(add(add(x_85647, arm3_85652), w_85649)) - 2.0)), Value((num(add(y_85648, Value((num(h4_85650) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx_3628, undefined, t192328, uint32_t(5)); }), Value((num(y_85648) - (num(h4_85650) * 0.12))), add(y_85648, Value((num(h4_85650) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t192326, NM(1806), SITE(127694), t192327, uint32_t(4)); }); });
(void)({ const Value t192329 = P14_85646; ({ const Value t192330[] = {({ const Value t192331[] = {add(add(x_85647, arm3_85652), Value(2.0)), Value(((num(y_85648) - (num(h4_85650) / 2.0)) + 2.4)), Value((num(add(add(x_85647, arm3_85652), w_85649)) - 2.0)), Value((num(y_85648) - (num(h4_85650) * 0.16))), Value(2.0)}; call(G.bx_3628, undefined, t192331, uint32_t(5)); }), Value((num(y_85648) - (num(h4_85650) / 2.0))), Value((num(y_85648) - (num(h4_85650) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t192329, NM(1806), SITE(127695), t192330, uint32_t(4)); }); });
}
} else {
(void)({ const Value t192332 = P14_85646; ({ const Value t192333[] = {d_85653, Value((num(y_85648) - (num(h4_85650) / 2.0))), add(y_85648, Value((num(h4_85650) / 2.0))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t192332, NM(1806), SITE(127696), t192333, uint32_t(4)); }); });
}
return undefined;
}
// back 116184
Value w14492(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85899 = c[0]; 
(void)f4588(P14_85899, 121.0, 122.0, 392.0, made(SHAPE(2056), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t193993[] = {P14_85899, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_3706, undefined, t193993, uint32_t(4)); });
(void)f4589(P14_85899, 118.0, undefined);
(void)({ const Value t193994[] = {P14_85899, Value(128.0)}; call(G.sheets_3705, undefined, t193994, uint32_t(2)); });
(void)({ const Value t193995[] = {P14_85899, Value(118.0), Value(393.4)}; call(G.tops_3707, undefined, t193995, uint32_t(3)); });
return undefined;
}
// back 116791
Value w14535(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85998 = c[0]; 
(void)({ const Value t194524 = P14_85998; ({ const Value t194525[] = {({ const Value t194526[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov_3629, undefined, t194526, uint32_t(4)); }), Value(1.0), TX(2505), Value(0.5)}; invoke(t194524, NM(183), SITE(128309), t194525, uint32_t(4)); }); });
(void)({ const Value t194527 = P14_85998; ({ const Value t194528[] = {({ const Value t194529[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov_3629, undefined, t194529, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t194527, NM(181), SITE(128310), t194528, uint32_t(2)); }); });
Value f3_85999 = ({ const Value t194530[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_3627, undefined, t194530, uint32_t(4)); });
(void)({ const Value t194531 = P14_85998; ({ const Value t194532[] = {f3_85999, TX(2532)}; invoke(t194531, NM(181), SITE(128311), t194532, uint32_t(2)); }); });
(void)({ const Value t194533 = P14_85998; ({ const Value t194534[] = {f3_85999, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t194533, NM(236), SITE(128312), t194534, uint32_t(4)); }); });
(void)({ const Value t194535 = P14_85998; ({ const Value t194536[] = {f3_85999, Value(0.8), TX(1424), Value(0.7)}; invoke(t194535, NM(183), SITE(128313), t194536, uint32_t(4)); }); });
(void)({ const Value t194537 = P14_85998; ({ const Value t194538[] = {({ const Value t194539[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx_3628, undefined, t194539, uint32_t(5)); }), TX(2531)}; invoke(t194537, NM(181), SITE(128314), t194538, uint32_t(2)); }); });
(void)({ const Value t194540 = P14_85998; ({ const Value t194541[] = {TX(9006), Value(6.0), TX(2562), Value(1.0)}; invoke(t194540, NM(1805), SITE(128315), t194541, uint32_t(4)); }); });
(void)({ const Value t194542 = P14_85998; ({ const Value t194543[] = {TX(9006), Value(0.8), TX(1424), Value(0.5)}; invoke(t194542, NM(1805), SITE(128316), t194543, uint32_t(4)); }); });
(void)({ const Value t194544 = P14_85998; ({ const Value t194545[] = {TX(9007), Value(4.0), TX(2562), Value(1.0)}; invoke(t194544, NM(1805), SITE(128317), t194545, uint32_t(4)); }); });
Value g_86000 = ({ const Value t194546[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_3627, undefined, t194546, uint32_t(4)); });
(void)({ const Value t194547 = P14_85998; ({ const Value t194548[] = {g_86000, TX(2531)}; invoke(t194547, NM(181), SITE(128318), t194548, uint32_t(2)); }); });
(void)({ const Value t194549 = P14_85998; ({ const Value t194550[] = {g_86000, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t194549, NM(236), SITE(128319), t194550, uint32_t(4)); }); });
(void)({ const Value t194551 = P14_85998; ({ const Value t194552[] = {g_86000, Value(0.8), TX(1424), Value(0.7)}; invoke(t194551, NM(183), SITE(128320), t194552, uint32_t(4)); }); });
Value h4_86001 = ({ const Value t194553[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_3627, undefined, t194553, uint32_t(4)); });
(void)({ const Value t194554 = P14_85998; ({ const Value t194555[] = {h4_86001, TX(2532)}; invoke(t194554, NM(181), SITE(128321), t194555, uint32_t(2)); }); });
(void)({ const Value t194556 = P14_85998; ({ const Value t194557[] = {h4_86001, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t194556, NM(236), SITE(128322), t194557, uint32_t(4)); }); });
(void)({ const Value t194558 = P14_85998; ({ const Value t194559[] = {h4_86001, Value(0.8), TX(1424), Value(0.7)}; invoke(t194558, NM(183), SITE(128323), t194559, uint32_t(4)); }); });
(void)({ const Value t194560[] = {P14_85998, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(2531)}; call(G.rungs_3672, undefined, t194560, uint32_t(7)); });
(void)f4602(P14_85998, 98.0, made(SHAPE(2067), {TX(2529), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// nose 117106
Value w14562(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86070 = c[0]; 
{ double x_86071 = 14.0;
for (; (x_86071 < 116.0); (void)(x_86071 = (x_86071 + 25.0))) {
(void)({ const Value t194849 = P14_86070; ({ const Value t194850[] = {glue({TX(1643), Value(x_86071), TX(9019), ({ const Value t194851[] = {Value((x_86071 * 1.07))}; call(G.N4_3625, undefined, t194851, uint32_t(1)); }), TX(9020)}), Value(3.0), TX(1416), Value(0.8)}; invoke(t194849, NM(1805), SITE(128413), t194850, uint32_t(4)); }); });
} }
(void)({ const Value t194852 = P14_86070; ({ const Value t194853[] = {({ const Value t194854[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3628, undefined, t194854, uint32_t(5)); }), TX(1355)}; invoke(t194852, NM(181), SITE(128414), t194853, uint32_t(2)); }); });
return undefined;
}
// face 117390
Value w14585(const Call& c) { (void)c;     Value P14_86122 = c[0]; 
(void)({ const Value t195190 = P14_86122; ({ const Value t195191[] = {TX(9040), TX(2562), Value(0.92)}; invoke(t195190, NM(181), SITE(128520), t195191, uint32_t(3)); }); });
(void)({ const Value t195192 = P14_86122; ({ const Value t195193[] = {TX(9041), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t195192, NM(181), SITE(128521), t195193, uint32_t(3)); }); });
return undefined;
}
// nose 118207
Value w14632(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86285 = c[0]; 
(void)({ const Value t196313 = P14_86285; ({ const Value t196314[] = {({ const Value t196315[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3628, undefined, t196315, uint32_t(5)); }), TX(2562), Value(0.8)}; invoke(t196313, NM(181), SITE(128911), t196314, uint32_t(3)); }); });
(void)f4564(P14_86285, TX(180), Value(54.0), 74.0, 11.0, TX(2549), undefined);
(void)f4564(P14_86285, TX(1857), Value(54.0), 54.0, 4.6, TX(2510), undefined);
(void)({ const Value t196316 = P14_86285; ({ const Value t196317[] = {({ const Value t196318[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan2_3630, undefined, t196318, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.7)}; invoke(t196316, NM(183), SITE(128912), t196317, uint32_t(4)); }); });
(void)({ const Value t196319 = P14_86285; ({ const Value t196320[] = {({ const Value t196321[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx_3628, undefined, t196321, uint32_t(5)); }), TX(2510)}; invoke(t196319, NM(181), SITE(128913), t196320, uint32_t(2)); }); });
(void)({ const Value t196322[] = {P14_86285, Value(29.0), Value(42.0), TX(2532), Value(73.0), Value(66.0)}; call(G.bump2_6676, undefined, t196322, uint32_t(6)); });
return undefined;
}
// nose 118604
Value w14670(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86362 = c[0]; 
(void)({ Value t196709 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4585(P14_86362, t196709, TX(12), made(SHAPE(665), {Value(152.0), Value(30.0), Value(1.05), Value(1.0), Value(2.8)})); });
Value d_86363 = ({ const Value t196710[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan2_3630, undefined, t196710, uint32_t(5)); });
(void)({ const Value t196711 = P14_86362; ({ const Value t196712[] = {d_86363, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196711, NM(181), SITE(129021), t196712, uint32_t(2)); }); });
(void)({ const Value t196713[] = {P14_86362, TX(180), ({ const Value t196714[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx_3628, undefined, t196714, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196713, uint32_t(3)); });
(void)({ const Value t196715[] = {P14_86362, TX(1857), ({ const Value t196716[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx_3628, undefined, t196716, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196715, uint32_t(3)); });
(void)({ const Value t196717[] = {P14_86362, ({ const Value t196718[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx_3628, undefined, t196718, uint32_t(4)); }), Value(function(w14671, "", 0, {P14_86362}, 2))}; call(G.inside9_3635, undefined, t196717, uint32_t(3)); });
(void)({ const Value t196719 = P14_86362; ({ const Value t196720[] = {({ const Value t196721[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx_3628, undefined, t196721, uint32_t(5)); }), TX(2562)}; invoke(t196719, NM(181), SITE(129022), t196720, uint32_t(2)); }); });
for (Walk t196722(listed({Value(58.0)})); t196722.next();) { Value x_86364 = t196722.now();
(void)({ const Value t196723 = P14_86362; ({ const Value t196724[] = {glue({TX(1643), x_86364, TX(9036), add(x_86364, Value(18.0)), TX(9141)}), Value(5.0), TX(2532), Value(1.0)}; invoke(t196723, NM(1805), SITE(129023), t196724, uint32_t(4)); }); });
}
(void)f4619(P14_86362);
return undefined;
}
// dash 120287
Value w14754(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86753 = c[0]; 
(void)({ const Value t199870 = P14_86753; ({ const Value t199871[] = {({ const Value t199872[] = {TX(9777)}; call(G.s_3757, undefined, t199872, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t199870, NM(181), SITE(130098), t199871, uint32_t(2)); }); });
(void)({ const Value t199873 = P14_86753; ({ const Value t199874[] = {({ const Value t199875[] = {TX(9778)}; call(G.s_3757, undefined, t199875, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t199873, NM(181), SITE(130099), t199874, uint32_t(2)); }); });
(void)({ const Value t199876 = P14_86753; ({ const Value t199877[] = {({ const Value t199878[] = {TX(9778)}; call(G.s_3757, undefined, t199878, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t199876, NM(236), SITE(130100), t199877, uint32_t(4)); }); });
(void)({ const Value t199879 = P14_86753; ({ const Value t199880[] = {({ const Value t199881[] = {TX(9779)}; call(G.s_3757, undefined, t199881, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t199879, NM(183), SITE(130101), t199880, uint32_t(4)); }); });
Value R3_86754 = ({ const Value t199882[] = {TX(9780)}; call(G.s_3757, undefined, t199882, uint32_t(1)); });
(void)({ const Value t199883 = P14_86753; ({ const Value t199884[] = {R3_86754, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t199883, NM(181), SITE(130102), t199884, uint32_t(2)); }); });
(void)({ const Value t199885 = P14_86753; ({ const Value t199886[] = {R3_86754, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t199885, NM(236), SITE(130103), t199886, uint32_t(4)); }); });
for (Walk t199887(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t199887.next();) { Value x_86756 = t199887.now();
(void)({ const Value t199888 = P14_86753; ({ const Value t199889[] = {glue({TX(1643), x_86756, TX(9781)}), Value(0.3), TX(1424), Value(0.6)}; invoke(t199888, NM(183), SITE(130104), t199889, uint32_t(4)); }); });
}
Value A3_86755 = ({ const Value t199890[] = {TX(9782)}; call(G.s_3757, undefined, t199890, uint32_t(1)); });
(void)({ const Value t199891 = P14_86753; ({ const Value t199892[] = {A3_86755, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t199891, NM(181), SITE(130105), t199892, uint32_t(2)); }); });
(void)({ const Value t199893 = P14_86753; ({ const Value t199894[] = {A3_86755, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t199893, NM(236), SITE(130106), t199894, uint32_t(4)); }); });
(void)({ const Value t199895 = P14_86753; ({ const Value t199896[] = {A3_86755, Value(0.4), TX(1424), Value(0.7)}; invoke(t199895, NM(183), SITE(130107), t199896, uint32_t(4)); }); });
(void)({ const Value t199897 = P14_86753; ({ const Value t199898[] = {({ const Value t199899[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_3761, undefined, t199899, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t199897, NM(181), SITE(130108), t199898, uint32_t(2)); }); });
(void)({ const Value t199900 = P14_86753; ({ const Value t199901[] = {({ const Value t199902[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_3761, undefined, t199902, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t199900, NM(236), SITE(130109), t199901, uint32_t(4)); }); });
(void)({ const Value t199903 = P14_86753; ({ const Value t199904[] = {({ const Value t199905[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring3_3760, undefined, t199905, uint32_t(3)); }), TX(1424)}; invoke(t199903, NM(181), SITE(130110), t199904, uint32_t(2)); }); });
(void)({ const Value t199906 = P14_86753; ({ const Value t199907[] = {({ const Value t199908[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring3_3760, undefined, t199908, uint32_t(3)); }), TX(45)}; invoke(t199906, NM(181), SITE(130111), t199907, uint32_t(2)); }); });
(void)({ const Value t199909 = P14_86753; ({ const Value t199910[] = {({ const Value t199911[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring3_3760, undefined, t199911, uint32_t(3)); }), TX(1424)}; invoke(t199909, NM(181), SITE(130112), t199910, uint32_t(2)); }); });
(void)({ const Value t199912 = P14_86753; ({ const Value t199913[] = {TX(9783), Value(0.9), TX(1423), Value(1.0)}; invoke(t199912, NM(183), SITE(130113), t199913, uint32_t(4)); }); });
(void)({ const Value t199914 = P14_86753; ({ const Value t199915[] = {({ const Value t199916[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring3_3760, undefined, t199916, uint32_t(3)); }), TX(1424)}; invoke(t199914, NM(181), SITE(130114), t199915, uint32_t(2)); }); });
(void)({ const Value t199917 = P14_86753; ({ const Value t199918[] = {({ const Value t199919[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring3_3760, undefined, t199919, uint32_t(3)); }), TX(1423)}; invoke(t199917, NM(181), SITE(130115), t199918, uint32_t(2)); }); });
for (Walk t199920(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t199920.next();) { const Value t199921 = listOf(t199920.now()); Value x_86757 = element(t199921, 0.0); Value y_86758 = element(t199921, 1.0);
(void)({ const Value t199922 = P14_86753; ({ const Value t199923[] = {({ const Value t199924[] = {x_86757, y_86758, Value(0.5)}; call(G.ring3_3760, undefined, t199924, uint32_t(3)); }), TX(1424)}; invoke(t199922, NM(181), SITE(130116), t199923, uint32_t(2)); }); });
}
for (Walk t199925(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t199925.next();) { Value x_86759 = t199925.now();
{
(void)({ const Value t199926 = P14_86753; ({ const Value t199927[] = {({ const Value t199928[] = {x_86759, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_3761, undefined, t199928, uint32_t(5)); }), TX(1424)}; invoke(t199926, NM(181), SITE(130117), t199927, uint32_t(2)); }); });
(void)({ const Value t199929 = P14_86753; ({ const Value t199930[] = {({ const Value t199931[] = {x_86759, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_3761, undefined, t199931, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t199929, NM(183), SITE(130118), t199930, uint32_t(4)); }); });
}
}
(void)({ const Value t199932 = P14_86753; ({ const Value t199933[] = {({ const Value t199934[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring3_3760, undefined, t199934, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t199932, NM(181), SITE(130119), t199933, uint32_t(2)); }); });
(void)({ const Value t199935 = P14_86753; ({ const Value t199936[] = {({ const Value t199937[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3760, undefined, t199937, uint32_t(3)); }), TX(1424)}; invoke(t199935, NM(181), SITE(130120), t199936, uint32_t(2)); }); });
(void)({ const Value t199938 = P14_86753; ({ const Value t199939[] = {({ const Value t199940[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3760, undefined, t199940, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t199938, NM(183), SITE(130121), t199939, uint32_t(4)); }); });
(void)({ const Value t199941 = P14_86753; ({ const Value t199942[] = {({ const Value t199943[] = {TX(9784)}; call(G.s_3757, undefined, t199943, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t199941, NM(181), SITE(130122), t199942, uint32_t(2)); }); });
(void)({ const Value t199944 = P14_86753; ({ const Value t199945[] = {({ const Value t199946[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_3761, undefined, t199946, uint32_t(5)); }), TX(2531)}; invoke(t199944, NM(181), SITE(130123), t199945, uint32_t(2)); }); });
(void)({ const Value t199947 = P14_86753; ({ const Value t199948[] = {({ const Value t199949[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_3761, undefined, t199949, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t199947, NM(183), SITE(130124), t199948, uint32_t(4)); }); });
(void)({ const Value t199950 = P14_86753; ({ const Value t199951[] = {({ const Value t199952[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3760, undefined, t199952, uint32_t(3)); }), TX(1423)}; invoke(t199950, NM(181), SITE(130125), t199951, uint32_t(2)); }); });
(void)({ const Value t199953 = P14_86753; ({ const Value t199954[] = {({ const Value t199955[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3760, undefined, t199955, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.4), TX(1424), Value(0.15)}), listed({Value(0.62), TX(1575), Value(0.5)}), listed({Value(0.78), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t199953, NM(236), SITE(130126), t199954, uint32_t(4)); }); });
(void)({ const Value t199956 = P14_86753; ({ const Value t199957[] = {({ const Value t199958[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3760, undefined, t199958, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t199956, NM(183), SITE(130127), t199957, uint32_t(4)); }); });
(void)({ const Value t199959 = P14_86753; ({ const Value t199960[] = {({ const Value t199961[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring3_3760, undefined, t199961, uint32_t(3)); }), TX(1424)}; invoke(t199959, NM(181), SITE(130128), t199960, uint32_t(2)); }); });
(void)({ const Value t199962 = P14_86753; ({ const Value t199963[] = {({ const Value t199964[] = {TX(9785)}; call(G.s_3757, undefined, t199964, uint32_t(1)); }), TX(1424)}; invoke(t199962, NM(181), SITE(130129), t199963, uint32_t(2)); }); });
(void)({ const Value t199965 = P14_86753; ({ const Value t199966[] = {({ const Value t199967[] = {TX(9786)}; call(G.s_3757, undefined, t199967, uint32_t(1)); }), TX(1424)}; invoke(t199965, NM(181), SITE(130130), t199966, uint32_t(2)); }); });
(void)({ const Value t199968 = P14_86753; ({ const Value t199969[] = {({ const Value t199970[] = {TX(9787)}; call(G.s_3757, undefined, t199970, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t199968, NM(181), SITE(130131), t199969, uint32_t(2)); }); });
return undefined;
}
// under6 121275
Value w14818(const Call& c) { (void)c;     Value P14_87161 = c[0]; 
const Value t201774 = listOf(get(get(P14_87161, NM(135), SITE(130760)), NM(6), SITE(130761))); Value r_87162 = element(t201774, 0.0); Value g_87163 = element(t201774, 1.0); Value b_87164 = element(t201774, 2.0);
return (less(b_87164, add(r_87162, Value(50.0)), 1) ? listed({Value(166.0), Value(173.0), Value(177.0)}) : (less(r_87162, add(g_87163, Value(80.0)), 1) ? listed({Value(214.0), Value(217.0), Value(218.0)}) : get(get(P14_87161, NM(135), SITE(130762)), NM(6), SITE(130763))));
}
// dash 122455
Value w14855(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87349 = c[0]; 
(void)({ const Value t204323 = P14_87349; ({ const Value t204324[] = {({ const Value t204325[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_3787, undefined, t204325, uint32_t(5)); }), TX(1424)}; invoke(t204323, NM(181), SITE(131603), t204324, uint32_t(2)); }); });
(void)({ const Value t204326 = P14_87349; ({ const Value t204327[] = {({ const Value t204328[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_3787, undefined, t204328, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t204326, NM(236), SITE(131604), t204327, uint32_t(4)); }); });
(void)({ const Value t204329 = P14_87349; ({ const Value t204330[] = {({ const Value t204331[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box6_3787, undefined, t204331, uint32_t(4)); }), TX(1424)}; invoke(t204329, NM(181), SITE(131605), t204330, uint32_t(2)); }); });
Value d_87350 = ({ const Value t204332[] = {TX(10604)}; call(G.shut_3784, undefined, t204332, uint32_t(1)); });
(void)({ const Value t204333 = P14_87349; ({ const Value t204334[] = {d_87350, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t204333, NM(181), SITE(131606), t204334, uint32_t(2)); }); });
(void)({ const Value t204335 = P14_87349; ({ const Value t204336[] = {d_87350, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t204335, NM(236), SITE(131607), t204336, uint32_t(4)); }); });
(void)({ const Value t204337 = P14_87349; ({ const Value t204338[] = {({ const Value t204339[] = {TX(10605)}; call(G.shut_3784, undefined, t204339, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t204337, NM(236), SITE(131608), t204338, uint32_t(4)); }); });
(void)({ const Value t204340[] = {P14_87349, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent3_3795, undefined, t204340, uint32_t(7)); });
(void)({ const Value t204341 = P14_87349; ({ const Value t204342[] = {({ const Value t204343[] = {TX(10606)}; call(G.shut_3784, undefined, t204343, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t204341, NM(181), SITE(131609), t204342, uint32_t(2)); }); });
(void)({ const Value t204344 = P14_87349; ({ const Value t204345[] = {({ const Value t204346[] = {TX(10607)}; call(G.run4_3785, undefined, t204346, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t204344, NM(183), SITE(131610), t204345, uint32_t(4)); }); });
(void)({ const Value t204347 = P14_87349; ({ const Value t204348[] = {({ const Value t204349[] = {TX(10608)}; call(G.shut_3784, undefined, t204349, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t204347, NM(236), SITE(131611), t204348, uint32_t(4)); }); });
(void)({ const Value t204350[] = {P14_87349, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent3_3795, undefined, t204350, uint32_t(7)); });
(void)({ const Value t204351 = P14_87349; ({ const Value t204352[] = {({ const Value t204353[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box6_3787, undefined, t204353, uint32_t(5)); }), TX(1424)}; invoke(t204351, NM(181), SITE(131612), t204352, uint32_t(2)); }); });
for (Walk t204354(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t204354.next();) { Value x_87351 = t204354.now();
(void)({ const Value t204355 = P14_87349; ({ const Value t204356[] = {({ const Value t204357[] = {x_87351, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box6_3787, undefined, t204357, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t204355, NM(181), SITE(131613), t204356, uint32_t(2)); }); });
}
(void)({ const Value t204358 = P14_87349; ({ const Value t204359[] = {TX(10609), Value(0.4), TX(2532), Value(0.8)}; invoke(t204358, NM(183), SITE(131614), t204359, uint32_t(4)); }); });
(void)({ const Value t204360 = P14_87349; ({ const Value t204361[] = {({ const Value t204362[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box6_3787, undefined, t204362, uint32_t(4)); }), TX(2549), Value(0.8)}; invoke(t204360, NM(181), SITE(131615), t204361, uint32_t(3)); }); });
(void)({ const Value t204363 = P14_87349; ({ const Value t204364[] = {({ const Value t204365[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box6_3787, undefined, t204365, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t204363, NM(181), SITE(131616), t204364, uint32_t(2)); }); });
(void)({ const Value t204366 = P14_87349; ({ const Value t204367[] = {({ const Value t204368[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box6_3787, undefined, t204368, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t204366, NM(181), SITE(131617), t204367, uint32_t(3)); }); });
(void)({ const Value t204369 = P14_87349; ({ const Value t204370[] = {({ const Value t204371[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box6_3787, undefined, t204371, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t204369, NM(181), SITE(131618), t204370, uint32_t(2)); }); });
(void)({ const Value t204372 = P14_87349; ({ const Value t204373[] = {({ const Value t204374[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box6_3787, undefined, t204374, uint32_t(5)); }), TX(45), Value(0.9)}; invoke(t204372, NM(181), SITE(131619), t204373, uint32_t(3)); }); });
(void)({ const Value t204375 = P14_87349; ({ const Value t204376[] = {({ const Value t204377[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3787, undefined, t204377, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t204375, NM(181), SITE(131620), t204376, uint32_t(2)); }); });
(void)({ const Value t204378 = P14_87349; ({ const Value t204379[] = {({ const Value t204380[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3787, undefined, t204380, uint32_t(5)); }), Value(0.35), TX(2532), Value(0.5)}; invoke(t204378, NM(183), SITE(131621), t204379, uint32_t(4)); }); });
(void)({ const Value t204381 = P14_87349; ({ const Value t204382[] = {({ const Value t204383[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3787, undefined, t204383, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t204381, NM(181), SITE(131622), t204382, uint32_t(2)); }); });
(void)({ const Value t204384 = P14_87349; ({ const Value t204385[] = {({ const Value t204386[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3787, undefined, t204386, uint32_t(5)); }), Value(0.35), TX(2532), Value(0.5)}; invoke(t204384, NM(183), SITE(131623), t204385, uint32_t(4)); }); });
(void)({ const Value t204387[] = {P14_87349, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent3_3795, undefined, t204387, uint32_t(7)); });
return undefined;
}
// bonnet 126766
Value w15036(const Call& c) { (void)c;     Value P14_88371 = c[0]; 
Value d_88372 = TX(12095);
(void)({ const Value t211918 = P14_88371; ({ const Value t211919[] = {d_88372, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t211918, NM(236), SITE(134472), t211919, uint32_t(4)); }); });
(void)({ const Value t211920 = P14_88371; ({ const Value t211921[] = {d_88372, Value(0.35), TX(2505), Value(0.6)}; invoke(t211920, NM(183), SITE(134473), t211921, uint32_t(4)); }); });
(void)({ const Value t211922 = P14_88371; ({ const Value t211923[] = {TX(12096), Value(0.8), TX(1355), Value(0.6)}; invoke(t211922, NM(183), SITE(134474), t211923, uint32_t(4)); }); });
(void)({ const Value t211924 = P14_88371; ({ const Value t211925[] = {TX(12097), Value(0.8), TX(1355), Value(0.6)}; invoke(t211924, NM(183), SITE(134475), t211925, uint32_t(4)); }); });
(void)({ const Value t211926 = P14_88371; ({ const Value t211927[] = {TX(12098), Value(1.0), TX(1424), Value(0.9)}; invoke(t211926, NM(183), SITE(134476), t211927, uint32_t(4)); }); });
return undefined;
}
// rear 128516
Value w15104(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88889 = c[0]; 
(void)({ const Value t214842 = P14_88889; ({ const Value t214843[] = {({ const Value t214844[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_3787, undefined, t214844, uint32_t(4)); }), TX(1424)}; invoke(t214842, NM(181), SITE(135622), t214843, uint32_t(2)); }); });
(void)({ const Value t214845 = P14_88889; ({ const Value t214846[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t214845, NM(539), SITE(135623), t214846, uint32_t(3)); }); });
(void)({ const Value t214847[] = {P14_88889, ({ const Value t214848[] = {G.E45r_3924}; call(G.half2_3782, undefined, t214848, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint2_3789, undefined, t214847, uint32_t(6)); });
Value T4_88890 = ({ const Value t214849[] = {TX(12668)}; call(G.half2_3782, undefined, t214849, uint32_t(1)); });
(void)({ const Value t214850 = P14_88889; ({ const Value t214851[] = {T4_88890, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t214850, NM(181), SITE(135624), t214851, uint32_t(2)); }); });
(void)({ const Value t214852 = P14_88889; ({ const Value t214853[] = {T4_88890, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t214852, NM(236), SITE(135625), t214853, uint32_t(4)); }); });
(void)({ const Value t214854 = P14_88889; ({ const Value t214855[] = {({ const Value t214856[] = {TX(12669)}; call(G.shut_3784, undefined, t214856, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214854, NM(1806), SITE(135626), t214855, uint32_t(4)); }); });
(void)({ const Value t214857 = P14_88889; ({ const Value t214858[] = {({ const Value t214859[] = {TX(12670)}; call(G.shut_3784, undefined, t214859, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t214857, NM(1806), SITE(135627), t214858, uint32_t(4)); }); });
(void)({ const Value t214860 = P14_88889; ({ const Value t214861[] = {({ const Value t214862[] = {TX(12671)}; call(G.run4_3785, undefined, t214862, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t214860, NM(1805), SITE(135628), t214861, uint32_t(4)); }); });
(void)({ const Value t214863 = P14_88889; ({ const Value t214864[] = {({ const Value t214865[] = {TX(12672)}; call(G.half2_3782, undefined, t214865, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t214863, NM(181), SITE(135629), t214864, uint32_t(2)); }); });
(void)({ const Value t214866 = P14_88889; ({ const Value t214867[] = {({ const Value t214868[] = {TX(12673)}; call(G.half2_3782, undefined, t214868, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t214866, NM(236), SITE(135630), t214867, uint32_t(4)); }); });
(void)({ const Value t214869 = P14_88889; ({ const Value t214870[] = {({ const Value t214871[] = {TX(12674)}; call(G.shut_3784, undefined, t214871, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)}), Value(0.75)}; invoke(t214869, NM(96), SITE(135631), t214870, uint32_t(3)); }); });
(void)({ const Value t214872 = P14_88889; ({ const Value t214873[] = {({ const Value t214874[] = {Value((-9.6)), Value(98.6), Value(19.2), Value(4.2), Value(1.8)}; call(G.box6_3787, undefined, t214874, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t214872, NM(181), SITE(135632), t214873, uint32_t(3)); }); });
Value l_88891 = ({ const Value t214875[] = {TX(12675)}; call(G.half2_3782, undefined, t214875, uint32_t(1)); });
(void)({ const Value t214876 = P14_88889; ({ const Value t214877[] = {l_88891, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t214876, NM(236), SITE(135633), t214877, uint32_t(4)); }); });
(void)({ const Value t214878 = P14_88889; ({ const Value t214879[] = {({ const Value t214880[] = {TX(12676)}; call(G.run4_3785, undefined, t214880, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t214878, NM(183), SITE(135634), t214879, uint32_t(4)); }); });
(void)({ const Value t214881 = P14_88889; ({ const Value t214882[] = {({ const Value t214883[] = {TX(12677)}; call(G.shut_3784, undefined, t214883, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t214881, NM(96), SITE(135635), t214882, uint32_t(2)); }); });
for (Walk t214884(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t214884.next();) { Value y_88896 = t214884.now();
(void)({ const Value t214885 = P14_88889; ({ const Value t214886[] = {glue({TX(12678), y_88896, TX(12679)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t214885, NM(1805), SITE(135636), t214886, uint32_t(4)); }); });
}
Value lip_88892 = ({ const Value t214887[] = {TX(12680)}; call(G.half2_3782, undefined, t214887, uint32_t(1)); });
(void)({ const Value t214888 = P14_88889; ({ const Value t214889[] = {lip_88892}; invoke(t214888, NM(181), SITE(135637), t214889, uint32_t(1)); }); });
(void)({ const Value t214890 = P14_88889; ({ const Value t214891[] = {lip_88892, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t214890, NM(236), SITE(135638), t214891, uint32_t(4)); }); });
(void)({ const Value t214892 = P14_88889; ({ const Value t214893[] = {({ const Value t214894[] = {TX(12681)}; call(G.arch2_3783, undefined, t214894, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.8)}; invoke(t214892, NM(183), SITE(135639), t214893, uint32_t(4)); }); });
(void)({ const Value t214895 = P14_88889; ({ const Value t214896[] = {({ const Value t214897[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box6_3787, undefined, t214897, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t214895, NM(96), SITE(135640), t214896, uint32_t(3)); }); });
(void)({ const Value t214898 = P14_88889; ({ const Value t214899[] = {TX(1421), ({ const Value t214900[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box6_3787, undefined, t214900, uint32_t(5)); }), TX(8814)}; invoke(t214898, NM(257), SITE(135641), t214899, uint32_t(3)); }); });
Value h4_88893 = ({ const Value t214901[] = {TX(12682)}; call(G.half2_3782, undefined, t214901, uint32_t(1)); });
(void)({ const Value t214902 = P14_88889; ({ const Value t214903[] = {h4_88893, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(1355), Value(0.14)}), listed({Value(0.5), TX(1416), Value(0.06)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t214902, NM(236), SITE(135642), t214903, uint32_t(4)); }); });
(void)({ const Value t214904 = P14_88889; ({ const Value t214905[] = {({ const Value t214906[] = {TX(12683)}; call(G.arch2_3783, undefined, t214906, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t214904, NM(183), SITE(135643), t214905, uint32_t(4)); }); });
for (Walk t214907(listed({listed({Value(55.6), Value(71.6), TX(46)}), listed({Value(40.0), Value(72.6), TX(1857)})})); t214907.next();) { const Value t214908 = listOf(t214907.now()); Value x_88897 = element(t214908, 0.0); Value y_88898 = element(t214908, 1.0); Value k_88899 = element(t214908, 2.0);
{
(void)({ const Value t214909 = P14_88889; ({ const Value t214910[] = {({ const Value t214911[] = {x_88897, y_88898, Value(7.0)}; call(G.ov2_3786, undefined, t214911, uint32_t(3)); }), listed({Value(12.0), Value(12.0), Value(13.0)})}; invoke(t214909, NM(96), SITE(135644), t214910, uint32_t(2)); }); });
(void)({ const Value t214912 = P14_88889; ({ const Value t214913[] = {TX(160), ({ const Value t214914[] = {x_88897, y_88898, Value(5.9)}; call(G.ov2_3786, undefined, t214914, uint32_t(3)); }), listed({Value(122.0), Value(8.0), Value(12.0)})}; invoke(t214912, NM(257), SITE(135645), t214913, uint32_t(3)); }); });
if (equal(k_88899, TX(46))) {
(void)({ const Value t214915 = P14_88889; ({ const Value t214916[] = {TX(4892), ({ const Value t214917[] = {x_88897, y_88898, Value(3.5)}; call(G.ov2_3786, undefined, t214917, uint32_t(3)); }), listed({Value(158.0), Value(14.0), Value(18.0)})}; invoke(t214915, NM(257), SITE(135646), t214916, uint32_t(3)); }); });
} else {
(void)({ const Value t214918 = P14_88889; ({ const Value t214919[] = {TX(1857), ({ const Value t214920[] = {x_88897, y_88898, Value(3.2)}; call(G.ov2_3786, undefined, t214920, uint32_t(3)); }), listed({Value(150.0), Value(34.0), Value(26.0)})}; invoke(t214918, NM(257), SITE(135647), t214919, uint32_t(3)); }); });
}
(void)({ const Value t214921 = P14_88889; ({ const Value t214922[] = {({ const Value t214923[] = {x_88897, y_88898, Value(4.2)}; call(G.ov2_3786, undefined, t214923, uint32_t(3)); }), Value(0.7), listed({Value(54.0), Value(4.0), Value(8.0)}), Value(0.9)}; invoke(t214921, NM(1805), SITE(135648), t214922, uint32_t(4)); }); });
(void)({ const Value t214924 = P14_88889; ({ const Value t214925[] = {({ const Value t214926[] = {x_88897, y_88898, Value(5.9)}; call(G.ov2_3786, undefined, t214926, uint32_t(3)); }), Value((num(y_88898) - 6.0)), add(y_88898, Value(6.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.55), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t214924, NM(1806), SITE(135649), t214925, uint32_t(4)); }); });
(void)({ const Value t214927 = P14_88889; ({ const Value t214928[] = {({ const Value t214929[] = {Value((num(x_88897) - 1.8)), add(y_88898, Value(2.8)), Value(1.5), Value(0.8)}; call(G.ov2_3786, undefined, t214929, uint32_t(4)); }), TX(1575), Value(0.4)}; invoke(t214927, NM(96), SITE(135650), t214928, uint32_t(3)); }); });
}
}
(void)({ const Value t214930 = P14_88889; ({ const Value t214931[] = {({ const Value t214932[] = {TX(12684)}; call(G.run4_3785, undefined, t214932, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t214930, NM(183), SITE(135651), t214931, uint32_t(4)); }); });
(void)({ const Value t214933 = P14_88889; ({ const Value t214934[] = {({ const Value t214935[] = {TX(12685)}; call(G.run4_3785, undefined, t214935, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t214933, NM(183), SITE(135652), t214934, uint32_t(4)); }); });
Value M7_88894 = ({ const Value t214936[] = {TX(12686)}; call(G.half2_3782, undefined, t214936, uint32_t(1)); });
(void)({ const Value t214937 = P14_88889; ({ const Value t214938[] = {M7_88894, TX(1424)}; invoke(t214937, NM(181), SITE(135653), t214938, uint32_t(2)); }); });
(void)({ const Value t214939 = P14_88889; ({ const Value t214940[] = {M7_88894, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t214939, NM(236), SITE(135654), t214940, uint32_t(4)); }); });
(void)({ const Value t214941 = P14_88889; ({ const Value t214942[] = {({ const Value t214943[] = {TX(12687)}; call(G.arch2_3783, undefined, t214943, uint32_t(1)); }), Value(0.8), TX(1355), Value(0.3)}; invoke(t214941, NM(183), SITE(135655), t214942, uint32_t(4)); }); });
(void)({ const Value t214944 = P14_88889; ({ const Value t214945[] = {({ const Value t214946[] = {TX(12688)}; call(G.arch2_3783, undefined, t214946, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.9)}; invoke(t214944, NM(183), SITE(135656), t214945, uint32_t(4)); }); });
{ double y_88900 = 31.0;
for (; (y_88900 < 53.0); (void)(y_88900 = (y_88900 + 1.7))) {
{
double w_88901 = ((y_88900 < 42.0) ? (60.0 - ((y_88900 - 31.0) * 0.42)) : (55.0 - ((y_88900 - 42.0) * 2.1)));
if ((w_88901 > 27.0)) {
(void)({ const Value t214948 = P14_88889; ({ const Value t214949[] = {glue({TX(12689), Value(y_88900), TX(9242), Value(Jround(w_88901))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t214948, NM(1805), SITE(135657), t214949, uint32_t(4)); }); });
}
}
} }
{ double x_88902 = 29.0;
for (; (x_88902 < 58.0); (void)(x_88902 = (x_88902 + 2.2))) {
(void)({ const Value t214951 = P14_88889; ({ const Value t214952[] = {glue({TX(1643), Value(x_88902), TX(12690), Value(Jround(((x_88902 < 44.0) ? 51.0 : (50.0 - ((x_88902 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t214951, NM(1805), SITE(135658), t214952, uint32_t(4)); }); });
} }
(void)({ const Value t214953 = P14_88889; ({ const Value t214954[] = {TX(12691), ({ const Value t214955[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_3787, undefined, t214955, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t214953, NM(257), SITE(135659), t214954, uint32_t(3)); }); });
(void)({ const Value t214956 = P14_88889; ({ const Value t214957[] = {TX(12691), ({ const Value t214958[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_3787, undefined, t214958, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t214956, NM(257), SITE(135660), t214957, uint32_t(3)); }); });
(void)({ const Value t214959 = P14_88889; ({ const Value t214960[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t214959, NM(573), SITE(135661), t214960, uint32_t(4)); }); });
Value D9_88895 = ({ const Value t214961[] = {TX(12692)}; call(G.half2_3782, undefined, t214961, uint32_t(1)); });
(void)({ const Value t214962 = P14_88889; ({ const Value t214963[] = {D9_88895, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t214962, NM(236), SITE(135662), t214963, uint32_t(4)); }); });
(void)({ const Value t214964 = P14_88889; ({ const Value t214965[] = {({ const Value t214966[] = {TX(12692)}; call(G.half2_3782, undefined, t214966, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.8)}; invoke(t214964, NM(183), SITE(135663), t214965, uint32_t(4)); }); });
for (Walk t214967(listed({Value(18.0), Value(32.0), Value(46.0)})); t214967.next();) { Value x_88903 = t214967.now();
(void)({ const Value t214968 = P14_88889; ({ const Value t214969[] = {glue({TX(1643), x_88903, TX(12693), Value((num(x_88903) - 0.6)), TX(1), Value((less(x_88903, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t214968, NM(1805), SITE(135664), t214969, uint32_t(4)); }); });
}
(void)({ const Value t214970 = P14_88889; ({ const Value t214971[] = {({ const Value t214972[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box6_3787, undefined, t214972, uint32_t(5)); }), TX(1424)}; invoke(t214970, NM(181), SITE(135665), t214971, uint32_t(2)); }); });
(void)({ const Value t214973 = P14_88889; ({ const Value t214974[] = {Value((-4.1)), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t214973, NM(743), SITE(135666), t214974, uint32_t(5)); }); });
(void)({ const Value t214975 = P14_88889; ({ const Value t214976[] = {Value(4.1), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t214975, NM(743), SITE(135667), t214976, uint32_t(5)); }); });
(void)({ const Value t214977 = P14_88889; ({ const Value t214978[] = {({ const Value t214979[] = {TX(12694)}; call(G.half2_3782, undefined, t214979, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t214977, NM(181), SITE(135668), t214978, uint32_t(3)); }); });
(void)({ const Value t214980 = P14_88889; ({ const Value t214981[] = {({ const Value t214982[] = {TX(12695)}; call(G.run4_3785, undefined, t214982, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t214980, NM(1805), SITE(135669), t214981, uint32_t(4)); }); });
return undefined;
}
// screws 129778
Value w15147(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89143 = c[0]; Value l_89144 = c[1]; Value t217429 = c[2]; if (t217429.undef()) t217429 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_89145 = t217429; 
for (Walk t217430(l_89144); t217430.next();) { const Value t217431 = listOf(t217430.now()); Value x_89146 = element(t217431, 0.0); Value y_89147 = element(t217431, 1.0);
(void)({ const Value t217432 = P14_89143; ({ const Value t217433[] = {({ const Value t217434[] = {x_89146, y_89147, Value(0.45)}; call(G.ov2_3786, undefined, t217434, uint32_t(3)); }), c2_89145}; invoke(t217432, NM(181), SITE(136491), t217433, uint32_t(2)); }); });
}
return undefined;
}
// bonnet 130347
Value w15170(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89298 = c[0]; 
for (Walk t218445(listed({Value(1.0), Value((-1.0))})); t218445.next();) { Value s2_89300 = t218445.now();
{
(void)({ const Value t218446[] = {P14_89298, Value((num(s2_89300) * 14.0)), Value((-15.0)), Value((num(s2_89300) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod_3947, undefined, t218446, uint32_t(6)); });
(void)({ const Value t218447[] = {P14_89298, Value((num(s2_89300) * 15.0)), Value((-21.0)), Value((num(s2_89300) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod_3947, undefined, t218447, uint32_t(6)); });
Value T4_89301 = ({ const Value t218448[] = {glue({Value((num(s2_89300) * 33.0)), TX(13344), Value((num(s2_89300) * 33.0)), TX(13345), Value((num(s2_89300) * 34.4)), TX(10671), Value((num(s2_89300) * 47.0)), TX(10671), Value((num(s2_89300) * 48.4)), TX(13345), Value((num(s2_89300) * 48.4)), TX(13346)})}; call(G.shut_3784, undefined, t218448, uint32_t(1)); });
(void)({ const Value t218449 = P14_89298; ({ const Value t218450[] = {T4_89301, TX(2551)}; invoke(t218449, NM(181), SITE(136873), t218450, uint32_t(2)); }); });
(void)({ const Value t218451 = P14_89298; ({ const Value t218452[] = {T4_89301, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t218451, NM(236), SITE(136874), t218452, uint32_t(4)); }); });
{ double y_89302 = (-42.0);
for (; (y_89302 < (-7.0)); (void)(y_89302 = (y_89302 + 2.6))) {
for (Walk t218454(listed({Value(35.4), Value(40.4)})); t218454.next();) { Value x_89303 = t218454.now();
(void)({ const Value t218455 = P14_89298; ({ const Value t218456[] = {glue({TX(1643), Value((num(s2_89300) * num(x_89303))), TX(1), Value(y_89302), TX(2506), Value((num(s2_89300) * 2.5)), TX(13347), Value((num(s2_89300) * 2.5))}), Value(0.5), TX(1424), Value(0.7)}; invoke(t218455, NM(183), SITE(136875), t218456, uint32_t(4)); }); });
}
} }
}
}
Value N8_89299 = ({ const Value t218457[] = {TX(13348)}; call(G.half2_3782, undefined, t218457, uint32_t(1)); });
(void)({ const Value t218458 = P14_89298; ({ const Value t218459[] = {N8_89299, TX(1446)}; invoke(t218458, NM(181), SITE(136876), t218459, uint32_t(2)); }); });
(void)({ const Value t218460 = P14_89298; ({ const Value t218461[] = {N8_89299, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t218460, NM(236), SITE(136877), t218461, uint32_t(4)); }); });
(void)({ const Value t218462 = P14_89298; ({ const Value t218463[] = {N8_89299, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.28), TX(1575), Value(0.1)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(0.72), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.45)})})}; invoke(t218462, NM(1804), SITE(136878), t218463, uint32_t(4)); }); });
(void)({ const Value t218464 = P14_89298; ({ const Value t218465[] = {({ const Value t218466[] = {TX(13349)}; call(G.half2_3782, undefined, t218466, uint32_t(1)); }), ({ const Value t218467[] = {P14_89298}; call(G.T44_3946, undefined, t218467, uint32_t(1)); })}; invoke(t218464, NM(181), SITE(136879), t218465, uint32_t(2)); }); });
(void)({ const Value t218468 = P14_89298; ({ const Value t218469[] = {({ const Value t218470[] = {TX(13349)}; call(G.half2_3782, undefined, t218470, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t218468, NM(236), SITE(136880), t218469, uint32_t(4)); }); });
(void)({ const Value t218471 = P14_89298; ({ const Value t218472[] = {({ const Value t218473[] = {TX(13350)}; call(G.shut_3784, undefined, t218473, uint32_t(1)); }), TX(1424)}; invoke(t218471, NM(181), SITE(136881), t218472, uint32_t(2)); }); });
(void)({ const Value t218474 = P14_89298; ({ const Value t218475[] = {({ const Value t218476[] = {TX(13351)}; call(G.run4_3785, undefined, t218476, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.5)}; invoke(t218474, NM(183), SITE(136882), t218475, uint32_t(4)); }); });
return undefined;
}
// draw 130394
Value w15172(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89311 = c[0]; 
Value c2_89312 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t218530(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t218530.next();) { Value q2_89313 = t218530.now();
{
(void)({ const Value t218531[] = {P14_89311, q2_89313, Value(5.0), Value(4.0), c2_89312}; call(G.spoke2_3794, undefined, t218531, uint32_t(5)); });
const Value t218532 = listOf(q2_89313); const Value t218533 = listOf(element(t218532, 0.0)); Value a2_89314 = element(t218533, 0.0); Value b_89315 = element(t218533, 1.0); const Value t218534 = listOf(element(t218532, 1.0)); Value d_89316 = element(t218534, 0.0); Value e_89317 = element(t218534, 1.0);
(void)({ const Value t218535 = P14_89311; ({ const Value t218536[] = {glue({TX(1643), Value((num(a2_89314) * 1.8)), TX(1), Value(({ double t218537 = (num(b_89315) * 1.8); (t218537 + (truthy(a2_89314) ? 0.4 : 0.0)); })), TX(2502), Value((num(d_89316) * 0.86)), TX(1), Value(({ double t218538 = (num(e_89317) * 0.86); (t218538 + (truthy(a2_89314) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t218535, NM(183), SITE(136902), t218536, uint32_t(4)); }); });
}
}
(void)({ const Value t218539[] = {P14_89311, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim2_3793, undefined, t218539, uint32_t(4)); });
(void)({ const Value t218540 = P14_89311; ({ const Value t218541[] = {({ const Value t218542[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3786, undefined, t218542, uint32_t(3)); }), c2_89312}; invoke(t218540, NM(181), SITE(136903), t218541, uint32_t(2)); }); });
(void)({ const Value t218543 = P14_89311; ({ const Value t218544[] = {({ const Value t218545[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3786, undefined, t218545, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218543, NM(236), SITE(136904), t218544, uint32_t(4)); }); });
(void)({ const Value t218546 = P14_89311; ({ const Value t218547[] = {({ const Value t218548[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3786, undefined, t218548, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t218546, NM(183), SITE(136905), t218547, uint32_t(4)); }); });
{ double i_89318 = 0.0;
for (; (i_89318 < 6.0); (i_89318 = (i_89318 + 1.0))) {
{
double t_89319 = ((i_89318 * M_PI) / 3.0);
(void)({ const Value t218550 = P14_89311; ({ const Value t218551[] = {({ const Value t218552[] = {Value((std::cos(t_89319) * 3.8)), Value((std::sin(t_89319) * 3.8)), Value(0.4)}; call(G.ov2_3786, undefined, t218552, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t218550, NM(181), SITE(136906), t218551, uint32_t(2)); }); });
}
} }
(void)({ const Value t218553 = P14_89311; ({ const Value t218554[] = {({ const Value t218555[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3786, undefined, t218555, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t218553, NM(181), SITE(136907), t218554, uint32_t(2)); }); });
(void)({ const Value t218556 = P14_89311; ({ const Value t218557[] = {({ const Value t218558[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov2_3786, undefined, t218558, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t218556, NM(181), SITE(136908), t218557, uint32_t(2)); }); });
return undefined;
}
// function 131019
Value w15259(const Call& c) { (void)c;   const Value b_89770 = c.fn->held_()[0];  Value v_89771 = c[0]; Value i_89772 = c[1]; 
return Value((num(v_89771) - num(element(b_89770, i_89772))));
}
// rod 131094
Value w15283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_89851 = c[0]; Value r_89852 = c[1]; Value col_89853 = c[2]; Value t219655 = c[3]; if (t219655.undef()) t219655 = Value(object()); const Value t219656 = t219655; needObject(t219656); Value t219657 = get(t219656, NM(115), SITE(137155)); if (t219657.undef()) t219657 = Value(8.0); Value n3_89854 = t219657; Value t219658 = get(t219656, NM(503), SITE(137156)); if (t219658.undef()) t219658 = Value(true); Value ends4_89855 = t219658; Value t219659 = get(t219656, NM(3249), SITE(137157)); if (t219659.undef()) t219659 = Value(false); Value fins_89856 = t219659; Value cap4_89857 = get(t219656, NM(596), SITE(137158)); 
Box* u_89858 = box(null);
Value R3_89859 = ({ const Value t219660 = l_89851; ({ const Value t219661[] = {Value(function(w15284, "", 2, {l_89851, Value(reinterpret_cast<uint64_t>(u_89858), 0), r_89852, n3_89854}, 2))}; invoke(t219660, NM(16), SITE(137159), t219661, uint32_t(1)); }); });
{ double i_89870 = 0.0;
for (; ({ double t219663 = i_89870; (t219663 < (num(lengthOf(R3_89859, SITE(137160))) - 1.0)); }); (i_89870 = (i_89870 + 1.0))) {
{ double j_89871 = 0.0;
for (; less(Value(j_89871), n3_89854, 0); (j_89871 = (j_89871 + 1.0))) {
{
double k_89872 = Jmod((j_89871 + 1.0), num(n3_89854)); Value a2_89873 = element(R3_89859, i_89870); Value b_89874 = element(R3_89859, (i_89870 + 1.0)); Value uv_89875 = ({ const Value t219665 = fins_89856; !truthy(t219665) ? t219665 : listed({listed({element(get(self, NM(1632), SITE(137161)), 0.0), element(get(self, NM(1632), SITE(137162)), 2.0)}), listed({element(get(self, NM(1632), SITE(137163)), 0.0), element(get(self, NM(1632), SITE(137164)), 2.0)}), listed({element(get(self, NM(1632), SITE(137165)), 1.0), element(get(self, NM(1632), SITE(137166)), 2.0)}), listed({element(get(self, NM(1632), SITE(137167)), 1.0), element(get(self, NM(1632), SITE(137168)), 2.0)})}); });
(void)({ const Value t219666 = self; ({ const Value t219667[] = {listed({({ const Value t219668[] = {get(a2_89873, NM(221), SITE(137169)), ({ Value t219669 = get(a2_89873, NM(183), SITE(137170)); element(t219669, j_89871); }), get(a2_89873, NM(554), SITE(137171))}; call(G.add9_3975, undefined, t219668, uint32_t(3)); }), ({ const Value t219670[] = {get(a2_89873, NM(221), SITE(137172)), element(get(a2_89873, NM(183), SITE(137173)), k_89872), get(a2_89873, NM(554), SITE(137174))}; call(G.add9_3975, undefined, t219670, uint32_t(3)); }), ({ const Value t219671[] = {get(b_89874, NM(221), SITE(137175)), element(get(b_89874, NM(183), SITE(137176)), k_89872), get(b_89874, NM(554), SITE(137177))}; call(G.add9_3975, undefined, t219671, uint32_t(3)); }), ({ const Value t219672[] = {get(b_89874, NM(221), SITE(137178)), ({ Value t219673 = get(b_89874, NM(183), SITE(137179)); element(t219673, j_89871); }), get(b_89874, NM(554), SITE(137180))}; call(G.add9_3975, undefined, t219672, uint32_t(3)); })}), listed({({ Value t219674 = get(a2_89873, NM(183), SITE(137181)); element(t219674, j_89871); }), element(get(a2_89873, NM(183), SITE(137182)), k_89872), element(get(b_89874, NM(183), SITE(137183)), k_89872), ({ Value t219675 = get(b_89874, NM(183), SITE(137184)); element(t219675, j_89871); })}), col_89853, ({ const Value t219676 = uv_89875; truthy(t219676) ? t219676 : ({ 0.0; undefined; }); })}; invoke(t219666, NM(1626), SITE(137185), t219667, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_89855)) {
for (Walk t219677(listed({listed({element(R3_89859, 0.0), Value((-1.0))}), listed({({ const Value t219679 = R3_89859; ({ const Value t219680[] = {Value((-1.0))}; invoke(t219679, NM(53), SITE(137186), t219680, uint32_t(1)); }); }), Value(1.0)})})); t219677.next();) { const Value t219678 = listOf(t219677.now()); Value e_89876 = element(t219678, 0.0); Value s2_89877 = element(t219678, 1.0);
{
Value f3_89878 = ({ const Value t219681 = get(e_89876, NM(217), SITE(137187)); ({ const Value t219682[] = {Value(function(w15288, "", 1, {s2_89877}, 2))}; invoke(t219681, NM(16), SITE(137188), t219682, uint32_t(1)); }); });
{ double j_89880 = 1.0;
for (; ({ double t219684 = j_89880; (t219684 < (num(n3_89854) - 1.0)); }); (j_89880 = (j_89880 + 1.0))) {
(void)({ const Value t219685 = self; ({ const Value t219686[] = {({ const Value t219687 = listed({Value(0.0), Value(j_89880), Value((j_89880 + 1.0))}); ({ const Value t219688[] = {Value(function(w15289, "", 1, {e_89876}, 2))}; invoke(t219687, NM(16), SITE(137189), t219688, uint32_t(1)); }); }), listed({f3_89878, f3_89878, f3_89878}), (truthy(({ const Value t219689 = cap4_89857; !truthy(t219689) ? t219689 : Value(less(s2_89877, Value(0.0), 1)); })) ? cap4_89857 : col_89853)}; invoke(t219685, NM(3247), SITE(137190), t219686, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t219690 = self; invoke(t219690, NM(663), SITE(137191), nullptr, uint32_t(0)); });
return undefined;
}
// function 131098
Value w15285(const Call& c) { Globals& G = *now_; (void)c;   Box* u_89858 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_89862 = c.fn->held_()[1];  Value v_89865 = c[0]; 
return Value((num(v_89865) * num(({ const Value t219705[] = {u_89858->v, d_89862}; call(G.dot2_3977, undefined, t219705, uint32_t(2)); }))));
}
// specOf 131294
Value w15316(const Call& c) { (void)c;     Value o_90006 = c[0]; Value land_90007 = c[1]; 
return (truthy(get(o_90006, NM(1393), SITE(137268))) ? listed({glue({TX(1433), get(o_90006, NM(135), SITE(137249)), TX(115), Value(Jmod(num(({ const Value t219859 = get(o_90006, NM(49), SITE(137250)); truthy(t219859) ? t219859 : Value(0.0); })), 60.0)), (truthy(get(o_90006, NM(1784), SITE(137251))) ? TX(1390) : TX(2))}), made(SHAPE(2114), {get(o_90006, NM(135), SITE(137252)), Value(Jmod(num(({ const Value t219860 = get(o_90006, NM(49), SITE(137253)); truthy(t219860) ? t219860 : Value(0.0); })), 60.0)), Value(!!truthy(get(o_90006, NM(1784), SITE(137254))))})}) : listed({({ const Value t219865 = listed({get(o_90006, NM(135), SITE(137255)), ({ const Value t219861 = get(o_90006, NM(555), SITE(137256)); truthy(t219861) ? t219861 : TX(2); }), get(o_90006, NM(267), SITE(137257)), ({ const Value t219862 = get(o_90006, NM(934), SITE(137258)); truthy(t219862) ? t219862 : TX(2); }), ({ const Value t219863 = get(o_90006, NM(564), SITE(137259)); truthy(t219863) ? t219863 : TX(2); }), ({ const Value t219864 = get(o_90006, NM(568), SITE(137260)); truthy(t219864) ? t219864 : TX(2); })}); ({ const Value t219866[] = {TX(488)}; invoke(t219865, NM(17), SITE(137261), t219866, uint32_t(1)); }); }), made(SHAPE(2115), {get(o_90006, NM(135), SITE(137262)), get(o_90006, NM(555), SITE(137263)), get(o_90006, NM(267), SITE(137264)), get(o_90006, NM(934), SITE(137265)), get(o_90006, NM(564), SITE(137266)), get(o_90006, NM(568), SITE(137267)), land_90007})}));
}
// side7 132103
Value f15416(double a2_90399, double b_90400, Value y03_90401, Value y13_90402, Value c2_90403, Value q2_90404, double o_90405, Value k_90385, Value L3_90370, double near13_90378, Value W8_90381, Value C5_90375, Value U2_90373, Value V3_90374) { if (missing(q2_90404)) q2_90404 = k_90385; if (missing(o_90405)) o_90405 = 0.0; 
return ({ const Value t220915 = L3_90370; ({ const Value t220916[] = {f15415(a2_90399, y03_90401, Value((near13_90378 * num(add(W8_90381, Value(o_90405))))), C5_90375, U2_90373, V3_90374), f15415(b_90400, y03_90401, Value((near13_90378 * num(add(W8_90381, Value(o_90405))))), C5_90375, U2_90373, V3_90374), f15415(b_90400, y13_90402, Value((near13_90378 * num(add(W8_90381, Value(o_90405))))), C5_90375, U2_90373, V3_90374), f15415(a2_90399, y13_90402, Value((near13_90378 * num(add(W8_90381, Value(o_90405))))), C5_90375, U2_90373, V3_90374), c2_90403, q2_90404}; invoke(t220915, NM(1626), SITE(138306), t220916, uint32_t(6)); }); });
}
// sheet 132256
Value w15434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1321), SITE(138425)))) {
return get(self, NM(1321), SITE(138426));
}
Value c2_90476 = ({ const Value t221055 = ({ const Value t221053 = ({ const Value t221051 = global(NM(5), SITE(138427)); ({ const Value t221052[] = {TX(18)}; invoke(t221051, NM(39), SITE(138428), t221052, uint32_t(1)); }); }); ({ const Value t221054[] = {TX(19)}; invoke(t221053, NM(41), SITE(138429), t221054, uint32_t(1)); }); }); set(self, NM(128), t221055, SITE(138430)); t221055; });
(void)({ const Value t221058 = ({ const Value t221056 = get(self, NM(312), SITE(138431)); ({ const Value t221057[] = {Value(1024.0), Value(1024.0)}; invoke(t221056, NM(1321), SITE(138432), t221057, uint32_t(2)); }); }); set(self, NM(1321), t221058, SITE(138433)); t221058; });
for (Walk t221059(listed({Value(0.0), Value(1.0)})); t221059.next();) { Value inner2_90477 = t221059.now();
{
(void)({ const double t221060 = 512.0; set(get(c2_90476, NM(1498), SITE(138434)), NM(27), Value(t221060), SITE(138435)); t221060; });
(void)({ const double t221061 = 280.0; set(get(c2_90476, NM(1498), SITE(138436)), NM(40), Value(t221061), SITE(138437)); t221061; });
(void)({ const Value t221062 = c2_90476; ({ const Value t221063[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t221062, NM(1039), SITE(138438), t221063, uint32_t(6)); }); });
(void)f3302(({ const Value t221064[] = {c2_90476, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2693, t221064, uint32_t(3)); }), 10.3, 5.6, inner2_90477);
(void)({ const Value t221065 = get(self, NM(312), SITE(138439)); ({ const Value t221066[] = {get(self, NM(1321), SITE(138440)), get(c2_90476, NM(1498), SITE(138441)), Value((num(inner2_90477) * 512.0)), Value(744.0), Value(false)}; invoke(t221065, NM(161), SITE(138442), t221066, uint32_t(5)); }); });
}
}
(void)({ const Value t221067 = get(self, NM(312), SITE(138443)); ({ const Value t221068[] = {get(self, NM(1321), SITE(138444))}; invoke(t221067, NM(3091), SITE(138445), t221068, uint32_t(1)); }); });
return get(self, NM(1321), SITE(138446));
}
// peek 133995
Value w15562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_91363 = c[0]; Value a2_91364 = c[1]; 
(void)({ const Value t223364 = ({ Value t223361 = get(self, NM(3268), SITE(140414)); Value t223362 = made(SHAPE(1927), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t223363 = get(self, NM(4), SITE(140415)); f1974(t223361, t223362, t223363, ({ Obj* t223360 = object(9); copyInto(t223360, st4_91363); t223360->put(NM(1339), null); t223360->put(NM(53), Value(0.5)); t223360->put(NM(322), a2_91364); t223360->put(NM(155), Value(14.0)); t223360->put(NM(1340), Value(1.0)); t223360->put(NM(197), Value(0.0)); t223360->put(NM(91), Value(0.0)); t223360->put(NM(1342), Value(function(w15563, "stamp", 1, {self}, 2))); Value{t223360}; })); }); set(self, NM(988), t223364, SITE(140416)); t223364; });
return get(self, NM(988), SITE(140417));
}
// function 134500
Value w15622(const Call& c) { (void)c;     Value i_91661 = c[0]; 
return ({ Value t224417; t224417 = ({ const Value t224418 = i_91661; if (t224418.none()) goto L224416; get(t224418, NM(444), SITE(141352)); }); L224416: t224417; });
}
// function 135015
Value w15690(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H6_92106 = num(c.fn->held_()[0]); const Value k_92116 = c.fn->held_()[1]; const Value base10_92108 = c.fn->held_()[2]; const Value g_92118 = c.fn->held_()[3]; const Value vf_92103 = c.fn->held_()[4]; const Value o_92117 = c.fn->held_()[5];  const Value t225389 = listOf(c[0]); Value h4_92119 = element(t225389, 0.0); Value m3_92120 = element(t225389, 1.0); 
Value e_92121 = ({ const Value t225390 = self; ({ const Value t225391[] = {Value((num(h4_92119) / H6_92106)), k_92116}; invoke(t225390, NM(859), SITE(142093), t225391, uint32_t(2)); }); }); Value y_92122 = (truthy(h4_92119) ? element(e_92121, 1.0) : ({ const Value t225392[] = {Value((num(element(e_92121, 0.0)) - num(g_92118)))}; call(base10_92108, undefined, t225392, uint32_t(1)); })); double u_92123 = ({ Value t225395 = add((truthy(h4_92119) ? element(e_92121, 0.0) : element(({ const Value t225393 = self; ({ const Value t225394[] = {Value(((num(y_92122) - num(vf_92103)) / H6_92106)), k_92116}; invoke(t225393, NM(859), SITE(142094), t225394, uint32_t(2)); }); }), 0.0)), o_92117); (num(t225395) - (num(g_92118) * num(m3_92120))); });
return listed({Value(u_92123), y_92122});
}
// door 135147
Value w15708(const Call& c) { (void)c;     Value D9_92219 = c[0]; 
(void)({ const Value t225590 = D9_92219; ({ const Value t225591[] = {TX(13457), Value(0.4), TX(1424), Value(0.7)}; invoke(t225590, NM(183), SITE(142226), t225591, uint32_t(4)); }); });
Value I2_92220 = TX(13458);
(void)({ const Value t225592 = D9_92219; ({ const Value t225593[] = {I2_92220, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t225592, NM(181), SITE(142227), t225593, uint32_t(2)); }); });
(void)({ const Value t225594 = D9_92219; ({ const Value t225595[] = {I2_92220, listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t225594, NM(236), SITE(142228), t225595, uint32_t(2)); }); });
{ double b_92221 = 8.0;
for (; (b_92221 < 60.0); (void)(b_92221 = (b_92221 + 2.6))) {
(void)({ const Value t225597 = D9_92219; ({ const Value t225598[] = {listed({listed({Value(b_92221), Value(8.0)}), listed({Value((b_92221 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t225597, NM(183), SITE(142229), t225598, uint32_t(4)); }); });
} }
(void)({ const Value t225599 = D9_92219; ({ const Value t225600[] = {I2_92220, Value(0.4), TX(1424), Value(0.8)}; invoke(t225599, NM(47), SITE(142230), t225600, uint32_t(4)); }); });
(void)({ const Value t225601 = D9_92219; ({ const Value t225602[] = {({ const Value t225603 = D9_92219; ({ const Value t225604[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t225603, NM(82), SITE(142231), t225604, uint32_t(5)); }); }), TX(1424)}; invoke(t225601, NM(181), SITE(142232), t225602, uint32_t(2)); }); });
(void)({ const Value t225605 = D9_92219; ({ const Value t225606[] = {({ const Value t225607 = D9_92219; ({ const Value t225608[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t225607, NM(82), SITE(142233), t225608, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.2)}; invoke(t225605, NM(181), SITE(142234), t225606, uint32_t(4)); }); });
(void)({ const Value t225609 = D9_92219; ({ const Value t225610[] = {TX(13459), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t225609, NM(183), SITE(142235), t225610, uint32_t(5)); }); });
(void)({ const Value t225611 = D9_92219; ({ const Value t225612[] = {TX(13460), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t225611, NM(183), SITE(142236), t225612, uint32_t(5)); }); });
for (Walk t225613(listed({Value(27.0), Value(45.0)})); t225613.next();) { Value b_92222 = t225613.now();
(void)({ const Value t225614 = D9_92219; ({ const Value t225615[] = {({ const Value t225616 = D9_92219; ({ const Value t225617[] = {b_92222, Value(12.8), Value(0.9)}; invoke(t225616, NM(15), SITE(142237), t225617, uint32_t(3)); }); }), TX(2549), Value(1.0), Value(3.0)}; invoke(t225614, NM(181), SITE(142238), t225615, uint32_t(4)); }); });
}
(void)({ const Value t225618 = D9_92219; ({ const Value t225619[] = {TX(13461), Value(0.4), TX(1424), Value(0.7)}; invoke(t225618, NM(47), SITE(142239), t225619, uint32_t(4)); }); });
return undefined;
}
// wide 141070
Value w16134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94531 = c[0]; Value box10_94532 = c[1]; Value q2_94533 = c[2]; 
double more7_94534 = (truthy(get(q2_94533, NM(1784), SITE(147893))) ? 0.5 : 1.0); double base10_94535 = (truthy(get(q2_94533, NM(1972), SITE(147894))) ? 0.33 : 0.29); Value C5_94536 = ({ const bool t233048 = equal(get(q2_94533, NM(1343), SITE(147895)), Value(2.0)); !t233048 ? Value(t233048) : ({ Value t233046; t233046 = ({ const Value t233047 = element(G.ENDS_3971, i_94531); if (t233047.none()) goto L233045; get(t233047, NM(1451), SITE(147896)); }); L233045: t233046; }); });
if (!truthy(C5_94536)) {
return Value((base10_94535 + (more7_94534 * (equal(get(q2_94533, NM(1343), SITE(147901)), Value(0.0)) ? (truthy(get(q2_94533, NM(1972), SITE(147897))) ? 0.11 : 0.025) : (truthy(({ const bool t233050 = equal(get(q2_94533, NM(1343), SITE(147900)), Value(1.0)); !t233050 ? Value(t233050) : ({ const Value t233049[] = {i_94531}; call(G.lensOf_4188, undefined, t233049, uint32_t(1)); }); })) ? (truthy(get(q2_94533, NM(1972), SITE(147898))) ? 0.09 : 0.07) : (truthy(get(q2_94533, NM(1972), SITE(147899))) ? 0.17 : 0.13))))));
}
return ({ const Value t233051[] = {Value(({ double t233055 = (-num(({ const Value t233052 = G.Cab_4172; ({ const Value t233053[] = {i_94531, box10_94532, ({ const Value t233054[] = {box10_94532}; call(G.scaleOf_4299, undefined, t233054, uint32_t(1)); }), q2_94533}; invoke(t233052, NM(3513), SITE(147902), t233053, uint32_t(4)); }); }))); (t233055 / num(get(box10_94532, NM(182), SITE(147903)))); })), Value(base10_94535), Value((truthy(get(q2_94533, NM(1972), SITE(147904))) ? 0.48 : 0.42))}; call(G.clamp20_4297, undefined, t233051, uint32_t(3)); });
}
// ahead 141266
Value w16166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_94645 = c[0]; Value FIN_94646 = c[1]; Value end_94647 = c[2]; 
(void)({ const bool t233395 = !!truthy(ve_94645); set(self, NM(2159), Value(t233395), SITE(148283)); t233395; });
if ((!truthy(get(self, NM(1701), SITE(148284))) || !truthy(ve_94645))) {
{
if (truthy(({ const Value t233399 = get(self, NM(1475), SITE(148285)); !truthy(t233399) ? t233399 : Value(!truthy(({ const Value t233398 = ve_94645; !truthy(t233398) ? t233398 : ({ const Value t233396 = get(self, NM(1475), SITE(148286)); ({ const Value t233397[] = {Value((1.0 / 60.0))}; invoke(t233396, NM(458), SITE(148287), t233397, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t233400 = self; invoke(t233400, NM(2373), SITE(148288), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1475), SITE(148289)))) {
{
if (!truthy(get(self, NM(2696), SITE(148290)))) {
(void)({ const Value t233411 = ({ const Value t233409 = ({ const Value t233401 = global(NM(2949), SITE(148291)); ({ const Value t233402[] = {listed({({ const Value t233403 = global(NM(2949), SITE(148292)); ({ const Value t233404[] = {G.ride_exports_4017}; invoke(t233403, NM(2950), SITE(148293), t233404, uint32_t(1)); }); }), ({ const Value t233405 = global(NM(2949), SITE(148294)); ({ const Value t233406[] = {G.meet_exports_3443}; invoke(t233405, NM(2950), SITE(148295), t233406, uint32_t(1)); }); }), ({ const Value t233407 = global(NM(2949), SITE(148296)); ({ const Value t233408[] = {G.crash_exports_4189}; invoke(t233407, NM(2950), SITE(148297), t233408, uint32_t(1)); }); })})}; invoke(t233401, NM(270), SITE(148298), t233402, uint32_t(1)); }); }); ({ const Value t233410[] = {Value(function(w16167, "", 1, {self}, 2)), Value(function(w16168, "", 1, {self}, 2))}; invoke(t233409, NM(1219), SITE(148299), t233410, uint32_t(2)); }); }); set(self, NM(2696), t233411, SITE(148300)); t233411; });
}
return null;
}
}
Value R3_94648 = get(self, NM(90), SITE(148301)); double s2_94649 = (Jround((num(get(ve_94645, NM(77), SITE(148302))) / 100.0)) * 100.0);
if (((((({ Value t233412 = get(R3_94648, NM(88), SITE(148303)); !equal(t233412, get(ve_94645, NM(1125), SITE(148304))); }) || !equal(get(R3_94648, NM(77), SITE(148305)), Value(s2_94649))) || !equal(get(R3_94648, NM(1632), SITE(148306)), FIN_94646)) || !equal(get(R3_94648, NM(75), SITE(148307)), end_94647)) || ({ Value t233413 = get(R3_94648, NM(909), SITE(148308)); !equal(t233413, get(ve_94645, NM(909), SITE(148309))); }))) {
{
(void)({ const Value t233414 = global(NM(50), SITE(148310)); ({ const Value t233415[] = {R3_94648, made(SHAPE(2234), {get(ve_94645, NM(1125), SITE(148311)), Value(s2_94649), FIN_94646, end_94647, get(ve_94645, NM(909), SITE(148312))})}; invoke(t233414, NM(427), SITE(148313), t233415, uint32_t(2)); }); });
Value w_94654 = ({ const Value t233419 = ({ const Value t233416 = self; ({ const Value t233417[] = {get(ve_94645, NM(1125), SITE(148314)), made(SHAPE(2235), {Value(s2_94649), FIN_94646, end_94647, ({ const Value t233418 = get(ve_94645, NM(909), SITE(148315)); truthy(t233418) ? t233418 : TX(2); })})}; invoke(t233416, NM(92), SITE(148316), t233417, uint32_t(2)); }); }); set(R3_94648, NM(119), t233419, SITE(148317)); t233419; });
(void)({ const Value t233420 = Value(function(w16169, "", 1, {ve_94645}, 2)); set(w_94654, NM(490), t233420, SITE(148318)); t233420; });
}
}
return get(self, NM(1475), SITE(148319));
}
// map 141667
Value w16188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94837 = c[0]; Value w_94838 = c[1]; Value H6_94839 = c[2]; Value end_94840 = c[3]; Value FIN_94841 = c[4]; Value t_94842 = c[5]; Value rival_94843 = c[6]; Value air_94844 = c[7]; Value brief_94845 = c[8]; 
double P14_94846 = 6.0; double W8_94847 = ((num(w_94838) - (P14_94846 * 2.0)) - 4.0); Value ys_94849 = (truthy(air_94844) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H6_94839) * 0.42)), Value(({ double t234220 = (num(H6_94839) * 0.72); Jmin(t234220, (num(H6_94839) - 17.0)); }))}));
if (truthy(air_94844)) {
{
(void)({ const Value t234221 = TX(1871); set(x_94837, NM(33), t234221, SITE(149125)); t234221; });
(void)({ const double t234222 = 5.0; set(x_94837, NM(34), Value(t234222), SITE(149126)); t234222; });
}
}
(void)({ const Value t234224 = ({ const Value t234223[] = {Value(11.0)}; call(G.F_31, undefined, t234223, uint32_t(1)); }); set(x_94837, NM(24), t234224, SITE(149127)); t234224; });
double free4_94850 = 1000000000.0;
(void)({ const Value t234225 = TX(11); set(x_94837, NM(28), t234225, SITE(149128)); t234225; });
for (Walk t234226(({ const Value t234231 = ({ const Value t234229 = ({ Arr* t234228 = array(2); t234228->push(listed({TX(2), Value(0.0)})); spread(t234228, G.SPLITS_26); Value{t234228}; }); ({ const Value t234230[] = {Value(function(w16190, "", 1, {FIN_94841}, 2))}; invoke(t234229, NM(52), SITE(149129), t234230, uint32_t(1)); }); }); invoke(t234231, NM(201), SITE(149130), nullptr, uint32_t(0)); })); t234226.next();) { const Value t234227 = listOf(t234226.now()); Value n3_94855 = element(t234227, 0.0); Value m3_94856 = element(t234227, 1.0);
{
bool last4_94857 = (std::fabs((num(m3_94856) - num(FIN_94841))) < 3.0);
(void)({ const Value t234232 = (last4_94857 ? get(G.C_30, NM(37), SITE(149131)) : (truthy(air_94844) ? TX(13804) : get(G.C_30, NM(1502), SITE(149132)))); set(x_94837, NM(25), t234232, SITE(149133)); t234232; });
(void)({ const Value t234233 = x_94837; ({ const Value t234234[] = {Value(f16189(m3_94856, P14_94846, FIN_94841, end_94840, W8_94847)), Value(({ Value t234235 = element(ys_94849, 0.0); (num(t234235) - (truthy(air_94844) ? 4.0 : 7.0)); })), Value((last4_94857 ? 2.0 : 1.0)), Value(({ double t234237 = ({ Value t234236 = element(ys_94849, 1.0); (num(t234236) - num(element(ys_94849, 0.0))); }); (t234237 + (truthy(air_94844) ? 8.0 : 14.0)); }))}; invoke(t234233, NM(44), SITE(149134), t234234, uint32_t(4)); }); });
if (truthy(({ const bool t234239 = (({ double t234238 = f16189(m3_94856, P14_94846, FIN_94841, end_94840, W8_94847); (t234238 < free4_94850); }) && (f16189(m3_94856, P14_94846, FIN_94841, end_94840, W8_94847) > 22.0)); !t234239 ? Value(t234239) : n3_94855; }))) {
{
(void)({ const Value t234240 = (truthy(air_94844) ? get(G.C_30, NM(857), SITE(149135)) : get(G.C_30, NM(250), SITE(149136))); set(x_94837, NM(25), t234240, SITE(149137)); t234240; });
(void)({ const Value t234241 = x_94837; ({ const Value t234242[] = {n3_94855, Value(f16189(m3_94856, P14_94846, FIN_94841, end_94840, W8_94847)), Value((truthy(air_94844) ? 10.0 : 11.0))}; invoke(t234241, NM(29), SITE(149138), t234242, uint32_t(3)); }); });
(void)(free4_94850 = (f16189(m3_94856, P14_94846, FIN_94841, end_94840, W8_94847) - 58.0));
}
}
}
}
(void)({ const Value t234243 = TX(12); set(x_94837, NM(28), t234243, SITE(149139)); t234243; });
(void)({ const Value t234244 = ys_94849; ({ const Value t234245[] = {Value(function(w16191, "", 2, {air_94844, x_94837, FIN_94841, end_94840, Value(P14_94846), Value(W8_94847)}, 2))}; invoke(t234244, NM(21), SITE(149140), t234245, uint32_t(1)); }); });
(void)({ const Value t234246 = get(G.C_30, NM(1097), SITE(149141)); set(x_94837, NM(25), t234246, SITE(149142)); t234246; });
(void)({ const Value t234247 = x_94837; ({ const Value t234248[] = {Value(f16189(end_94840, P14_94846, FIN_94841, end_94840, W8_94847)), Value(({ Value t234249 = element(ys_94849, 0.0); (num(t234249) - (truthy(air_94844) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t234251 = ({ Value t234250 = element(ys_94849, 1.0); (num(t234250) - num(element(ys_94849, 0.0))); }); (t234251 + (truthy(air_94844) ? 8.0 : 14.0)); }))}; invoke(t234247, NM(44), SITE(149143), t234248, uint32_t(4)); }); });

if (truthy(rival_94843)) {
(void)({ Value t234252 = get(rival_94843, NM(1755), SITE(149144)); Value t234253 = element(ys_94849, 0.0); f16192(t234252, t234253, (truthy(air_94844) ? TX(13805) : TX(13806)), undefined, x_94837, P14_94846, FIN_94841, end_94840, W8_94847); });
}
(void)({ Value t234255 = ({ const Value t234254 = get(t_94842, NM(1755), SITE(149145)); truthy(t234254) ? t234254 : Value(0.0); }); Value t234256 = element(ys_94849, 1.0); f16192(t234255, t234256, get(G.C_30, NM(37), SITE(149146)), Value(true), x_94837, P14_94846, FIN_94841, end_94840, W8_94847); });
double left_94852 = (equal(get(t_94842, NM(1756), SITE(149149)), Value(3.0)) ? (num(end_94840) - num(get(t_94842, NM(1755), SITE(149147)))) : (num(FIN_94841) - num(get(t_94842, NM(1755), SITE(149148)))));
if ((!truthy(brief_94845) && (equal(get(t_94842, NM(1756), SITE(149150)), Value(2.0)) || equal(get(t_94842, NM(1756), SITE(149151)), Value(3.0))))) {
{
(void)({ const Value t234258 = ({ const Value t234257[] = {Value((truthy(air_94844) ? 13.0 : 12.0)), Value((truthy(air_94844) ? 600.0 : 500.0))}; call(G.F_31, undefined, t234257, uint32_t(2)); }); set(x_94837, NM(24), t234258, SITE(149152)); t234258; });
(void)({ const Value t234259 = ((equal(get(t_94842, NM(1756), SITE(149156)), Value(3.0)) && (left_94852 < 80.0)) ? get(G.C_30, NM(1097), SITE(149153)) : (truthy(air_94844) ? get(G.C_30, NM(37), SITE(149154)) : get(G.C_30, NM(250), SITE(149155)))); set(x_94837, NM(25), t234259, SITE(149157)); t234259; });
(void)({ const Value t234260 = TX(9); set(x_94837, NM(28), t234260, SITE(149158)); t234260; });
(void)({ const Value t234261 = x_94837; ({ const Value t234262[] = {glue({({ const Value t234263 = Value(Jmax(0.0, left_94852)); ({ const Value t234264[] = {Value(0.0)}; invoke(t234263, NM(174), SITE(149159), t234264, uint32_t(1)); }); }), TX(13807), (equal(get(t_94842, NM(1756), SITE(149160)), Value(3.0)) ? TX(13808) : TX(13809))}), Value(({ double t234265 = f16189((equal(get(t_94842, NM(1756), SITE(149161)), Value(3.0)) ? end_94840 : FIN_94841), P14_94846, FIN_94841, end_94840, W8_94847); (t234265 - (equal(get(t_94842, NM(1756), SITE(149162)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_94844) ? 43.0 : (num(H6_94839) - 1.0)))}; invoke(t234261, NM(29), SITE(149163), t234262, uint32_t(3)); }); });
(void)({ const Value t234266 = TX(12); set(x_94837, NM(28), t234266, SITE(149164)); t234266; });
}
}
(void)({ const Value t234267 = TX(101); set(x_94837, NM(33), t234267, SITE(149165)); t234267; });
(void)({ const double t234268 = 0.0; set(x_94837, NM(34), Value(t234268), SITE(149166)); t234268; });
return undefined;
}
// again 142936
Value w16328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235388 = self; invoke(t235388, NM(1273), SITE(150254), nullptr, uint32_t(0)); });
(void)({ const double t235389 = 0.0; set(self, NM(2138), Value(t235389), SITE(150255)); t235389; });
(void)({ const double t235390 = 0.0; set(self, NM(3583), Value(t235390), SITE(150256)); t235390; });
(void)({ const Value t235393 = ({ const Value t235391 = get(self, NM(445), SITE(150257)); ({ const Value t235392[] = {Value(function(w16329, "", 1, {}, 2))}; invoke(t235391, NM(52), SITE(150258), t235392, uint32_t(1)); }); }); set(self, NM(445), t235393, SITE(150259)); t235393; });
double one8_95195 = 0.0;
for (Walk t235394(({ Arr* t235395 = array(1); spread(t235395, get(self, NM(1358), SITE(150260))); Value{t235395}; })); t235394.next();) { Value v_95197 = t235394.now();
if ((({ Value t235396 = get(v_95197, NM(504), SITE(150261)); (num(t235396) - num(get(self, NM(122), SITE(150262)))); }) > 2.5)) {
(void)({ const Value t235397 = self; ({ const Value t235398[] = {v_95197, Value((truthy(({ const double t235399 = one8_95195; one8_95195 = (t235399 + 1.0); t235399; })) ? 0.9 : 2.5))}; invoke(t235397, NM(913), SITE(150263), t235398, uint32_t(2)); }); });
}
}
return undefined;
}
// mix 143651
Value w16413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95466 = c[0]; Value dt_95467 = c[1]; 
if ((!truthy(({ const Value t236547 = self; invoke(t236547, NM(3629), SITE(151387), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(182), SITE(151388)), NM(1992), SITE(151389)), NM(520), SITE(151390)), TX(13999)))) {
return undefined;
}
(void)({ const Value t236548 = self; invoke(t236548, NM(3449), SITE(151391), nullptr, uint32_t(0)); });
Value here3_95468 = ({ const Value t236549 = self; invoke(t236549, NM(120), SITE(151392), nullptr, uint32_t(0)); }); Value S37_95469 = get(self, NM(3579), SITE(151393)); Value c2_95470 = get(self, NM(1992), SITE(151394)); Value a2_95471 = get(c2_95470, NM(3625), SITE(151395));
double x_95472 = (Jmax(0.0, (std::fabs((num(({ const Value t236550 = get(t_95466, NM(1755), SITE(151396)); truthy(t236550) ? t236550 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near13_95473 = Jmax(0.42, (1.0 / (1.0 + (x_95472 * x_95472)))); double loud_95474 = (truthy(get(t_95466, NM(2322), SITE(151400))) ? ({ Value t236557 = ({ const Value t236551[] = {Value(({ Value t236554 = ({ const Value t236552 = get(t_95466, NM(0), SITE(151397)); truthy(t236552) ? t236552 : Value(0.0); }); (num(t236554) / num(({ const Value t236553 = get(t_95466, NM(1845), SITE(151398)); truthy(t236553) ? t236553 : Value(7000.0); }))); }))}; call(G.lim2_4383, undefined, t236551, uint32_t(1)); }); (num(t236557) * (0.3 + (0.7 * num(({ const Value t236555[] = {({ const Value t236556 = get(t_95466, NM(2646), SITE(151399)); truthy(t236556) ? t236556 : Value(0.0); })}; call(G.lim2_4383, undefined, t236555, uint32_t(1)); }))))); }) : 0.0); bool talk3_95475 = less(({ const Value t236558 = get(t_95466, NM(2286), SITE(151401)); truthy(t236558) ? t236558 : Value(0.0); }), Value(0.0), 1); double open11_95476 = (equal(get(self, NM(726), SITE(151402)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t236560 = add(({ const Value t236559 = get(self, NM(378), SITE(151403)); truthy(t236559) ? t236559 : Value(0.0); }), dt_95467); set(self, NM(378), t236560, SITE(151404)); t236560; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t236561 = 0.0; set(self, NM(378), Value(t236561), SITE(151405)); t236561; });
(void)({ const double t236563 = (num(({ const Value t236562 = get(self, NM(409), SITE(151406)); !t236562.none() ? t236562 : Value(0.0); })) - 0.05); set(self, NM(409), Value(t236563), SITE(151407)); t236563; });
if (less(get(self, NM(409), SITE(151408)), Value(0.0), 2)) {
{
(void)({ const double t236564 = (1.5 + (3.0 * chance())); set(self, NM(409), Value(t236564), SITE(151409)); t236564; });
(void)({ const double t236565 = ((chance() * 2.0) - 1.0); set(self, NM(3661), Value(t236565), SITE(151410)); t236565; });
}
}
(void)({ const Value t236571 = ({ Value t236570 = ({ const Value t236566 = get(self, NM(1256), SITE(151411)); truthy(t236566) ? t236566 : Value(0.0); }); add(t236570, Value((({ Value t236569 = ({ const Value t236567 = get(self, NM(3661), SITE(151412)); truthy(t236567) ? t236567 : Value(0.0); }); (num(t236569) - num(({ const Value t236568 = get(self, NM(1256), SITE(151413)); truthy(t236568) ? t236568 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1256), t236571, SITE(151414)); t236571; });
Value w_95477 = get(self, NM(1256), SITE(151415));
(void)({ const Value t236572 = get(get(self, NM(924), SITE(151416)), NM(627), SITE(151417)); ({ const Value t236573[] = {Value(({ double t236575 = (((((num(get(self, NM(2329), SITE(151418))) * open11_95476) * (0.35 + (0.65 * near13_95473))) * (talk3_95475 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_95474))) * 1.4); (t236575 * num(({ const Value t236574[] = {Value((2.6 * num(w_95477)))}; call(G.db_4384, undefined, t236574, uint32_t(1)); }))); })), a2_95471, Value(0.12)}; invoke(t236572, NM(3627), SITE(151419), t236573, uint32_t(3)); }); });
(void)({ const Value t236576 = get(get(self, NM(284), SITE(151420)), NM(3645), SITE(151421)); ({ const Value t236577[] = {Value(({ double t236578 = ((equal(get(self, NM(726), SITE(151422)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near13_95473))); (t236578 * (1.0 + (0.3 * num(w_95477)))); })), a2_95471, Value(0.15)}; invoke(t236576, NM(3627), SITE(151423), t236577, uint32_t(3)); }); });
Value kind3_95478 = (truthy(here3_95468) ? element(listed({TX(2), TX(1013), TX(14000), TX(72)}), S37_95469) : TX(2));
if (truthy(({ const bool t236586 = !equal(({ const Value t236582 = ({ Value t236580; t236580 = ({ const Value t236581 = get(self, NM(571), SITE(151424)); if (t236581.none()) goto L236579; get(t236581, NM(56), SITE(151425)); }); L236579: t236580; }); truthy(t236582) ? t236582 : TX(2); }), kind3_95478); t236586 ? Value(t236586) : ({ Value t236584; t236584 = ({ const Value t236585 = get(self, NM(571), SITE(151426)); if (t236585.none()) goto L236583; get(t236585, NM(2132), SITE(151427)); }); L236583: t236584; }); }))) {
{
if (truthy(get(self, NM(571), SITE(151428)))) {
{
(void)({ const Value t236587 = self; ({ const Value t236588[] = {get(self, NM(571), SITE(151429)), Value(0.0), Value(2.0), Value(true)}; invoke(t236587, NM(984), SITE(151430), t236588, uint32_t(4)); }); });
if (truthy(get(get(self, NM(571), SITE(151431)), NM(2132), SITE(151432)))) {
(void)({ const Value t236589 = add(get(self, NM(122), SITE(151433)), Value(20.0)); set(self, NM(3662), t236589, SITE(151434)); t236589; });
}
(void)({ const Value t236590 = null; set(self, NM(571), t236590, SITE(151435)); t236590; });
}
}
if (truthy(({ const Value t236594 = ({ const Value t236591 = kind3_95478; !truthy(t236591) ? t236591 : Value(!truthy(get(self, NM(3209), SITE(151436)))); }); !truthy(t236594) ? t236594 : Value(({ Value t236593 = get(self, NM(122), SITE(151437)); less(t236593, ({ const Value t236592 = get(self, NM(3662), SITE(151438)); truthy(t236592) ? t236592 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t236595 = true; set(self, NM(3209), Value(t236595), SITE(151439)); t236595; });
(void)({ const Value t236598 = ({ const Value t236596 = self; ({ const Value t236597[] = {kind3_95478}; invoke(t236596, NM(937), SITE(151440), t236597, uint32_t(1)); }); }); ({ const Value t236599[] = {Value(function(w16414, "", 1, {self}, 2))}; invoke(t236598, NM(1219), SITE(151441), t236599, uint32_t(1)); }); });
}
}
}
}
Value want_95479 = ({ const Value t236600 = self; invoke(t236600, NM(289), SITE(151442), nullptr, uint32_t(0)); });
if (truthy(({ Value t236602; t236602 = ({ const Value t236603 = get(self, NM(571), SITE(151443)); if (t236603.none()) goto L236601; get(t236603, NM(627), SITE(151444)); }); L236601: t236602; }))) {
(void)({ const Value t236604 = get(get(get(self, NM(571), SITE(151445)), NM(627), SITE(151446)), NM(627), SITE(151447)); ({ const Value t236605[] = {get(want_95479, NM(571), SITE(151448)), a2_95471, Value((less(get(self, NM(2138), SITE(151450)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3583), SITE(151449))) ? 0.5 : 0.6)))}; invoke(t236604, NM(3627), SITE(151451), t236605, uint32_t(3)); }); });
}
for (Keys t236606(G.LAYER_4385); t236606.next();) { Value k_95481 = t236606.now();
{
Value L3_95482 = ({ const Value t236608 = get(self, NM(490), SITE(151452)); const Value t236609 = k_95481; Value t236607 = element(t236608, t236609); if (!truthy(t236607)) { t236607 = made(SHAPE(2286), {null, Value(0.0), Value((-99.0))}); put(t236608, t236609, t236607); } t236607; }); Value up6_95483 = element(want_95479, k_95481); Value soon2_95484 = ({ const bool t236614 = less(up6_95483, Value(0.003), 1); t236614 ? Value(t236614) : ({ const Value t236613 = here3_95468; !truthy(t236613) ? t236613 : ({ const Value t236610 = G.LAYER_4385; const Value t236611 = element(t236610, k_95481); ({ const Value t236612[] = {self}; call(t236611, t236610, t236612, uint32_t(1)); }); }); }); });
if (truthy(({ Value t236616; t236616 = ({ const Value t236617 = get(L3_95482, NM(96), SITE(151453)); if (t236617.none()) goto L236615; get(t236617, NM(2132), SITE(151454)); }); L236615: t236616; }))) {
{
(void)({ const Value t236618 = null; set(L3_95482, NM(96), t236618, SITE(151455)); t236618; });
(void)({ const Value t236619 = add(get(self, NM(122), SITE(151456)), Value(20.0)); set(L3_95482, NM(1559), t236619, SITE(151457)); t236619; });
}
}
if (truthy(({ const Value t236623 = ({ const Value t236621 = ({ const Value t236620 = soon2_95484; !truthy(t236620) ? t236620 : Value(!truthy(get(L3_95482, NM(96), SITE(151458)))); }); !truthy(t236621) ? t236621 : Value(!truthy(get(L3_95482, NM(923), SITE(151459)))); }); !truthy(t236623) ? t236623 : Value(({ Value t236622 = get(self, NM(122), SITE(151460)); less(t236622, get(L3_95482, NM(1559), SITE(151461)), 1); })); }))) {
{
(void)({ const bool t236624 = true; set(L3_95482, NM(923), Value(t236624), SITE(151462)); t236624; });
(void)({ const Value t236627 = ({ const Value t236625 = self; ({ const Value t236626[] = {k_95481}; invoke(t236625, NM(937), SITE(151463), t236626, uint32_t(1)); }); }); ({ const Value t236628[] = {Value(function(w16415, "", 1, {L3_95482, self}, 2))}; invoke(t236627, NM(1219), SITE(151464), t236628, uint32_t(1)); }); });
}
}
if (truthy(({ Value t236630; t236630 = ({ const Value t236631 = get(L3_95482, NM(96), SITE(151465)); if (t236631.none()) goto L236629; get(t236631, NM(627), SITE(151466)); }); L236629: t236630; }))) {
{
(void)({ const Value t236632 = get(get(get(L3_95482, NM(96), SITE(151467)), NM(627), SITE(151468)), NM(627), SITE(151469)); ({ const Value t236633[] = {up6_95483, a2_95471, Value(0.5)}; invoke(t236632, NM(3627), SITE(151470), t236633, uint32_t(3)); }); });
if (truthy(soon2_95484)) {
(void)({ const Value t236634 = get(self, NM(122), SITE(151471)); set(L3_95482, NM(53), t236634, SITE(151472)); t236634; });
} else {
if ((({ Value t236635 = get(self, NM(122), SITE(151473)); (num(t236635) - num(get(L3_95482, NM(53), SITE(151474)))); }) > 25.0)) {
{
(void)({ const Value t236636 = self; ({ const Value t236637[] = {get(L3_95482, NM(96), SITE(151475)), Value(0.0), Value(0.5), Value(true)}; invoke(t236636, NM(984), SITE(151476), t236637, uint32_t(4)); }); });
(void)({ const Value t236638 = null; set(L3_95482, NM(96), t236638, SITE(151477)); t236638; });
}
}
}
}
}
}
}
return undefined;
}
// function 143844
Value w16535(const Call& c) { Globals& G = *now_; (void)c;     Value e_95616 = c[0]; 
return Value(({ double t237476 = ({ double t237474 = ({ Value t237471 = ({ const Value t237468 = e_95616; ({ const Value t237469[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t237468, NM(395), SITE(151892), t237469, uint32_t(3)); }); }); (num(t237471) * num(({ Value t237470 = get(e_95616, NM(326), SITE(151893)); add(t237470, Value((0.5 * num(get(e_95616, NM(3664), SITE(151894)))))); }))); }); (t237474 * num(({ const Value t237472 = e_95616; ({ const Value t237473[] = {TX(3334), TX(199), TX(182)}; invoke(t237472, NM(53), SITE(151895), t237473, uint32_t(3)); }); }))); }); (t237476 * num(({ const Value t237475[] = {get(e_95616, NM(104), SITE(151896)), Value(11.0), Value(16.0)}; call(G.up3_4389, undefined, t237475, uint32_t(3)); }))); }));
}
// function 143919
Value w16609(const Call& c) { Globals& G = *now_; (void)c;     Value e_95690 = c[0]; 
return Value((({ double t238052 = ({ Value t238051 = ({ const Value t238049 = get(e_95690, NM(1620), SITE(152150)); truthy(t238049) ? t238049 : ({ const Value t238048[] = {e_95690, TX(1875), TX(14003)}; call(G.at12_4391, undefined, t238048, uint32_t(3)); }); }); (num(t238051) * num(({ const Value t238050[] = {get(e_95690, NM(273), SITE(152151)), Value(1.0), Value(4.0)}; call(G.up3_4389, undefined, t238050, uint32_t(3)); }))); }); (t238052 * double(less(get(e_95690, NM(104), SITE(152152)), Value((-2.0)), 1))); }) * 0.9));
}
// function 143962
Value w16638(const Call& c) { (void)c;     Value e_95722 = c[0]; 
return Value(1.0);
}
// function 144020
Value w16648(const Call& c) { (void)c;     Value e_95737 = c[0]; 
return Value(({ double t238147 = ({ double t238146 = ({ Value t238143 = ({ const Value t238139 = e_95737; ({ const Value t238140[] = {TX(1854), TX(1799), TX(14005)}; invoke(t238139, NM(53), SITE(152190), t238140, uint32_t(3)); }); }); (num(t238143) * num(({ const Value t238141 = e_95737; ({ const Value t238142[] = {Value((-6.0)), Value(0.0)}; invoke(t238141, NM(377), SITE(152191), t238142, uint32_t(2)); }); }))); }); (t238146 * num(({ const Value t238144 = e_95737; ({ const Value t238145[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t238144, NM(395), SITE(152192), t238145, uint32_t(3)); }); }))); }); (t238147 * (truthy(get(e_95737, NM(3092), SITE(152193))) ? 0.5 : 1.2)); }));
}
// function 144126
Value w16748(const Call& c) { (void)c;     Value e_95837 = c[0]; 
return Value((({ double t238848 = ({ Value t238846 = ({ const Value t238844 = e_95837; ({ const Value t238845[] = {TX(52)}; invoke(t238844, NM(53), SITE(152577), t238845, uint32_t(1)); }); }); (num(t238846) * double(!equal(get(e_95837, NM(376), SITE(152578)), TX(14041)))); }); (t238848 * num(({ Value t238847 = get(e_95837, NM(263), SITE(152579)); add(t238847, get(e_95837, NM(3664), SITE(152580))); }))); }) * 0.7));
}
// function 144138
Value w16759(const Call& c) { (void)c;     Value e_95848 = c[0]; 
return Value((({ Value t238919 = ({ Value t238916 = ({ Value t238915 = get(e_95848, NM(326), SITE(152612)); add(t238915, Value((0.5 * num(get(e_95848, NM(3664), SITE(152613)))))); }); add(t238916, Value((0.5 * num(get(e_95848, NM(3663), SITE(152614)))))); }); (num(t238919) * num(({ const Value t238917 = e_95848; ({ const Value t238918[] = {TX(14018)}; invoke(t238917, NM(53), SITE(152615), t238918, uint32_t(1)); }); }))); }) * 0.8));
}
// function 144141
Value w16762(const Call& c) { (void)c;     Value e_95851 = c[0]; 
return Value((({ Value t238944 = ({ Value t238942 = ({ const Value t238938 = e_95851; ({ const Value t238939[] = {TX(199)}; invoke(t238938, NM(53), SITE(152629), t238939, uint32_t(1)); }); }); add(t238942, Value((0.8 * num(({ const Value t238940 = e_95851; ({ const Value t238941[] = {TX(14001)}; invoke(t238940, NM(53), SITE(152630), t238941, uint32_t(1)); }); }))))); }); (num(t238944) * num(({ Value t238943 = get(e_95851, NM(263), SITE(152631)); add(t238943, Value((0.4 * num(get(e_95851, NM(3664), SITE(152632)))))); }))); }) * 0.5));
}
// step 146681
Value w17131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97085 = c[0]; Value dt_97086 = c[1]; 
Value v_97087 = (equal(get(get(self, NM(1989), SITE(156484)), NM(56), SITE(156485)), TX(8796)) ? Value(0.0) : ({ const Value t243237 = get(t_97085, NM(1402), SITE(156483)); !t243237.none() ? t243237 : Value(0.0); })); double spin_97088 = (equal(get(get(self, NM(1989), SITE(156487)), NM(56), SITE(156488)), TX(8796)) ? 0.0 : Jmax(0.0, ((num(({ const Value t243238 = get(t_97085, NM(2550), SITE(156486)); truthy(t243238) ? t243238 : Value(0.0); })) / 3.6) - std::fabs(num(v_97087)))));
(void)({ const Value t243239 = self; const Value t243241 = get(t243239, NM(123), SITE(156489)); const Value t243242 = add(t243241, dt_97086); set(t243239, NM(123), t243242, SITE(156490)); t243242; });
(void)({ const Value t243243 = self; const Value t243245 = get(t243243, NM(80), SITE(156491)); const Value t243246 = add(t243245, Value((num(v_97087) * num(dt_97086)))); set(t243243, NM(80), t243246, SITE(156492)); t243246; });
(void)({ const double t243247 = std::fabs(num(v_97087)); set(self, NM(899), Value(t243247), SITE(156493)); t243247; });
(void)({ const Value t243248 = self; const Value t243250 = get(t243248, NM(490), SITE(156494)); const Value t243251 = add(t243250, Value(({ double t243254 = ({ Value t243253 = ({ const Value t243252[] = {Value((num(get(self, NM(899), SITE(156495))) / 30.0))}; call(G.clamp22_4466, undefined, t243252, uint32_t(1)); }); (num(t243253) - num(get(self, NM(490), SITE(156496)))); }); (t243254 * Jmin(1.0, (num(dt_97086) * 0.9))); }))); set(t243248, NM(490), t243251, SITE(156497)); t243251; });
(void)({ const Value t243255 = self; const Value t243257 = get(t243255, NM(2156), SITE(156498)); const Value t243258 = add(t243257, Value((({ double t243259 = (2.0 + (34.0 * num(get(self, NM(490), SITE(156499))))); (t243259 * (less(get(self, NM(490), SITE(156500)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_97086)))); set(t243255, NM(2156), t243258, SITE(156501)); t243258; });
{
Value b_97095 = ({ const Value t243260[] = {Value((num(get(self, NM(490), SITE(156502))) * 1.5))}; call(G.clamp22_4466, undefined, t243260, uint32_t(1)); });
(void)({ const Value t243263 = ({ Value t243262 = ({ const Value t243261 = get(self, NM(928), SITE(156503)); truthy(t243261) ? t243261 : Value(0.0); }); add(t243262, Value(((9.0 * num(b_97095)) * num(dt_97086)))); }); set(self, NM(928), t243263, SITE(156504)); t243263; });
(void)({ const Value t243266 = ({ Value t243265 = ({ const Value t243264 = get(self, NM(3763), SITE(156505)); truthy(t243264) ? t243264 : Value(0.0); }); add(t243265, Value(((7.0 + (15.0 * num(b_97095))) * num(dt_97086)))); }); set(self, NM(3763), t243266, SITE(156506)); t243266; });
}
Value push_97089 = ({ const Value t243267[] = {Value((Jmax(0.0, num(({ const Value t243268 = get(t_97085, NM(2), SITE(156507)); truthy(t243268) ? t243268 : Value(0.0); }))) / 0.5))}; call(G.clamp22_4466, undefined, t243267, uint32_t(1)); });
(void)({ const Value t243269 = self; const Value t243271 = get(t243269, NM(570), SITE(156508)); const Value t243272 = add(t243271, Value(({ double t243273 = (num(push_97089) - num(get(self, NM(570), SITE(156509)))); (t243273 * Jmin(1.0, (num(dt_97086) * 6.0))); }))); set(t243269, NM(570), t243272, SITE(156510)); t243272; });
(void)({ const Value t243274 = self; const Value t243276 = get(t243274, NM(314), SITE(156511)); const Value t243277 = add(t243276, Value(({ double t243282 = ({ Value t243281 = ({ const Value t243278[] = {Value((({ Value t243280 = ({ const Value t243279 = get(t_97085, NM(1842), SITE(156512)); truthy(t243279) ? t243279 : Value(0.0); }); (num(t243280) * (less(get(self, NM(899), SITE(156513)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp22_4466, undefined, t243278, uint32_t(1)); }); (num(t243281) - num(get(self, NM(314), SITE(156514)))); }); (t243282 * Jmin(1.0, (num(dt_97086) / (less(get(t_97085, NM(1842), SITE(156515)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t243274, NM(314), t243277, SITE(156516)); t243277; });
Value want_97090 = (equal(get(get(self, NM(1989), SITE(156518)), NM(56), SITE(156519)), TX(8796)) ? Value(0.0) : ({ const Value t243283[] = {Value((num(({ const Value t243284 = get(t_97085, NM(2), SITE(156517)); truthy(t243284) ? t243284 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp22_4466, undefined, t243283, uint32_t(3)); })); double n3_97091 = Jmax(1.0, std::ceil((num(dt_97086) / 0.004))); double e_97092 = (num(dt_97086) / n3_97091);
{ double i_97096 = 0.0;
for (; (i_97096 < n3_97091); (i_97096 = (i_97096 + 1.0))) {
{
(void)({ const Value t243286 = self; const Value t243288 = get(t243286, NM(2751), SITE(156520)); const Value t243289 = add(t243288, Value((({ double t243290 = ((num(want_97090) - num(get(self, NM(53), SITE(156521)))) * 380.0); (t243290 - (num(get(self, NM(2751), SITE(156522))) * 11.0)); }) * e_97092))); set(t243286, NM(2751), t243289, SITE(156523)); t243289; });
(void)({ const Value t243291 = self; const Value t243293 = get(t243291, NM(53), SITE(156524)); const Value t243294 = add(t243293, Value((num(get(self, NM(2751), SITE(156525))) * e_97092))); set(t243291, NM(53), t243294, SITE(156526)); t243294; });
}
} }
(void)({ const Value t243295 = v_97087; set(get(self, NM(1989), SITE(156527)), NM(3447), t243295, SITE(156528)); t243295; });
(void)({ Value t243297 = get(self, NM(1989), SITE(156530)); ({ const bool t243296 = less(get(self, NM(899), SITE(156529)), Value(0.5), 1); set(t243297, NM(1444), Value(t243296), SITE(156531)); t243296; }); });
(void)({ Value t243299 = get(self, NM(1989), SITE(156533)); ({ const double t243298 = (num(get(self, NM(490), SITE(156532))) * 6.5); set(t243299, NM(3470), Value(t243298), SITE(156534)); t243298; }); });
(void)({ const Value t243300 = get(self, NM(1989), SITE(156535)); ({ const Value t243301[] = {({ Obj* t243302 = object(7); copyInto(t243302, t_97085); t243302->put(NM(1830), Value(0.0)); t243302->put(NM(1402), Value(0.0)); t243302->put(NM(2550), Value((spin_97088 * 3.6))); t243302->put(NM(236), ({ const Value t243303[] = {Value((num(({ const Value t243304 = get(t_97085, NM(2), SITE(156536)); truthy(t243304) ? t243304 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp22_4466, undefined, t243303, uint32_t(3)); })); t243302->put(NM(977), Value(0.0)); t243302->put(NM(1756), Value(0.0)); Value{t243302}; }), dt_97086, ({ Value t243306 = get(({ Value t243305 = G.ART_1315; element(t243305, get(self, NM(110), SITE(156537))); }), NM(532), SITE(156538)); add(t243306, get(self, NM(53), SITE(156539))); })}; invoke(t243300, NM(397), SITE(156540), t243301, uint32_t(3)); }); });
bool full_97093 = (((less(({ const Value t243308 = ({ const Value t243307 = get(t_97085, NM(547), SITE(156541)); !t243307.none() ? t243307 : get(t_97085, NM(2646), SITE(156542)); }); !t243308.none() ? t243308 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(1989), SITE(156543)), NM(56), SITE(156544)), TX(8796)) || (less(get(t_97085, NM(35), SITE(156545)), Value(0.0), 1) && (spin_97088 < 4.0)))) && !less(get(t_97085, NM(2387), SITE(156546)), Value(0.0), 1)) && less(get(t_97085, NM(2322), SITE(156547)), Value(0.0), 1));
if (full_97093) {
{
if (!truthy(get(self, NM(524), SITE(156548)))) {
{
if (less(lengthOf(({ const Value t243309 = get(self, NM(2194), SITE(156549)); ({ const Value t243310[] = {Value(function(w17132, "", 1, {}, 2))}; invoke(t243309, NM(52), SITE(156550), t243310, uint32_t(1)); }); }), SITE(156551)), Value(10.0), 1)) {
(void)({ const Value t243311 = get(self, NM(2194), SITE(156552)); set(self, NM(1271), t243311, SITE(156553)); t243311; });
}
(void)({ const Value t243312 = Value(array()); set(self, NM(2194), t243312, SITE(156554)); t243312; });
}
}
(void)({ const Value t243313 = (truthy(get(self, NM(524), SITE(156556))) ? add(get(self, NM(2303), SITE(156555)), dt_97086) : Value(0.0)); set(self, NM(2303), t243313, SITE(156557)); t243313; });
double n4_97097 = Jround((num(get(t_97085, NM(0), SITE(156558))) / 100.0));
if ((less(get(t_97085, NM(1842), SITE(156559)), Value(0.0), 1) && less(get(self, NM(2303), SITE(156560)), Value(0.3), 1))) {
(void)({ Value t243316 = get(self, NM(2194), SITE(156565)); ({ const Value t243315 = (truthy(element(get(self, NM(2194), SITE(156564)), n4_97097)) ? Value(({ double t243314 = (num(element(get(self, NM(2194), SITE(156561)), n4_97097)) * 0.7); (t243314 + (num(get(t_97085, NM(1842), SITE(156562))) * 0.3)); })) : get(t_97085, NM(1842), SITE(156563))); put(t243316, Value(n4_97097), t243315); t243315; }); });
}
}
}
(void)({ const bool t243317 = full_97093; set(self, NM(524), Value(t243317), SITE(156566)); t243317; });
(void)({ const double t243319 = ((less(get(t_97085, NM(2322), SITE(156568)), Value(0.0), 1) && (full_97093 || ({ Value t243318 = get(t_97085, NM(0), SITE(156569)); less(t243318, Value((num(get(t_97085, NM(1845), SITE(156570))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(3682), SITE(156567))) - num(dt_97086)))); set(self, NM(3682), Value(t243319), SITE(156571)); t243319; });
Value m3_97094 = get(self, NM(1659), SITE(156572));
(void)({ const Value t243320 = m3_97094; const Value t243322 = get(t243320, NM(122), SITE(156573)); const double t243323 = (num(t243322) - num(dt_97086)); set(t243320, NM(122), Value(t243323), SITE(156574)); t243323; });
(void)({ const Value t243324 = self; ({ const Value t243325[] = {t_97085, dt_97086}; invoke(t243324, NM(3764), SITE(156575), t243325, uint32_t(2)); }); });
(void)({ const Value t243326 = self; ({ const Value t243327[] = {t_97085, dt_97086}; invoke(t243326, NM(3765), SITE(156576), t243327, uint32_t(2)); }); });
if (((!truthy(get(m3_97094, NM(1559), SITE(156577))) && !truthy(lengthOf(get(m3_97094, NM(554), SITE(156578)), SITE(156579)))) && less(get(m3_97094, NM(122), SITE(156580)), Value(0.0), 2))) {
{
(void)({ const Value t243330 = (truthy(get(self, NM(860), SITE(156582))) ? TX(816) : (less(get(self, NM(899), SITE(156581)), Value(12.0), 1) ? ({ const Value t243328[] = {listed({TX(762), TX(941), TX(93), TX(3906)})}; call(G.any_4475, undefined, t243328, uint32_t(1)); }) : ({ const Value t243329[] = {listed({TX(941), TX(93), TX(762), TX(3906), TX(621), TX(93), TX(988)})}; call(G.any_4475, undefined, t243329, uint32_t(1)); }))); set(m3_97094, NM(113), t243330, SITE(156583)); t243330; });
(void)({ const double t243331 = (truthy(get(self, NM(860), SITE(156584))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_97094, NM(122), Value(t243331), SITE(156585)); t243331; });
(void)({ const bool t243332 = false; set(self, NM(860), Value(t243332), SITE(156586)); t243332; });
}
}
if (truthy(({ const Value t243336 = ({ const Value t243335 = ({ const bool t243333 = !full_97093; !t243333 ? Value(t243333) : lengthOf(get(self, NM(2194), SITE(156587)), SITE(156588)); }); !truthy(t243335) ? t243335 : Value(({ Value t243334 = get(t_97085, NM(0), SITE(156589)); less(t243334, Value((num(get(t_97085, NM(1845), SITE(156590))) * 0.9)), 1); })); }); !truthy(t243336) ? t243336 : Value(!truthy(get(self, NM(2340), SITE(156591)))); }))) {
{
(void)({ const bool t243338 = ({ const bool t243337 = true; set(self, NM(2340), Value(t243337), SITE(156592)); t243337; }); set(self, NM(860), Value(t243338), SITE(156593)); t243338; });
(void)({ const double t243339 = Jmin(num(get(m3_97094, NM(122), SITE(156594))), 0.6); set(m3_97094, NM(122), Value(t243339), SITE(156595)); t243339; });
}
}
if (full_97093) {
(void)({ const bool t243340 = false; set(self, NM(2340), Value(t243340), SITE(156596)); t243340; });
}
return undefined;
}
// say5 147245
Value w17171(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_97315 = c.fn->held_()[0]; const Value t_97294 = c.fn->held_()[1]; const Value tops2_97302 = c.fn->held_()[2]; const Value best2_97316 = c.fn->held_()[3]; const Value x_97293 = c.fn->held_()[4]; const Value Y02_97296 = c.fn->held_()[5];  Value n3_97345 = c[0]; Value at14_97346 = c[1]; 
Value kind3_97347 = (truthy(n3_97345) ? TX(2672) : TX(2669)); Value v_97348 = (truthy(live3_97315) ? ({ const Value t244044 = get(self, NM(760), SITE(157178)); ({ const Value t244045[] = {kind3_97347, Value(Jmax(0.0, num(({ const Value t244046 = G.U_21; ({ const Value t244047[] = {kind3_97347, ({ const Value t244048 = (less(get(t_97294, NM(2322), SITE(157181)), Value(0.0), 1) ? (truthy(n3_97345) ? get(t_97294, NM(1), SITE(157179)) : get(t_97294, NM(1842), SITE(157180))) : Value(0.0)); truthy(t244048) ? t244048 : Value(0.0); })}; invoke(t244046, NM(302), SITE(157182), t244047, uint32_t(2)); }); })))), element(tops2_97302, n3_97345), Value(0.0)}; invoke(t244044, NM(53), SITE(157183), t244045, uint32_t(4)); }); }) : ({ const Value t244049 = G.U_21; ({ const Value t244050[] = {kind3_97347, element(element(best2_97316, n3_97345), 1.0)}; invoke(t244049, NM(302), SITE(157184), t244050, uint32_t(2)); }); }));
(void)({ const Value t244051 = TX(12); set(x_97293, NM(28), t244051, SITE(157185)); t244051; });
(void)({ const Value t244052 = (truthy(n3_97345) ? TX(421) : TX(14170)); set(x_97293, NM(25), t244052, SITE(157186)); t244052; });
(void)({ const Value t244054 = ({ const Value t244053[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t244053, uint32_t(2)); }); set(x_97293, NM(24), t244054, SITE(157187)); t244054; });
Value s2_97349 = ({ const Value t244055 = v_97348; ({ const Value t244056[] = {Value(0.0)}; invoke(t244055, NM(174), SITE(157188), t244056, uint32_t(1)); }); }); double room8_97350 = ({ Value t244059 = get(({ const Value t244057 = x_97293; ({ const Value t244058[] = {TX(10)}; invoke(t244057, NM(26), SITE(157189), t244058, uint32_t(1)); }); }), NM(27), SITE(157190)); (num(t244059) * Jmax(3.0, num(lengthOf(s2_97349, SITE(157191))))); });
(void)({ const Value t244060 = TX(9); set(x_97293, NM(28), t244060, SITE(157192)); t244060; });
(void)({ const Value t244061 = x_97293; ({ const Value t244062[] = {s2_97349, add(at14_97346, Value(room8_97350)), add(Y02_97296, Value(15.0))}; invoke(t244061, NM(29), SITE(157193), t244062, uint32_t(3)); }); });
(void)({ const Value t244063 = TX(12); set(x_97293, NM(28), t244063, SITE(157194)); t244063; });
(void)({ const Value t244064 = get(G.C_30, NM(250), SITE(157195)); set(x_97293, NM(25), t244064, SITE(157196)); t244064; });
(void)({ const Value t244066 = ({ const Value t244065[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t244065, uint32_t(2)); }); set(x_97293, NM(24), t244066, SITE(157197)); t244066; });
(void)({ const Value t244067 = x_97293; ({ const Value t244068[] = {({ const Value t244069 = G.U_21; ({ const Value t244070[] = {kind3_97347}; invoke(t244069, NM(64), SITE(157198), t244070, uint32_t(1)); }); }), add(add(at14_97346, Value(room8_97350)), Value(3.0)), add(Y02_97296, Value(15.0))}; invoke(t244067, NM(29), SITE(157199), t244068, uint32_t(3)); }); });
return ({ Value t244075 = add(add(at14_97346, Value(room8_97350)), Value(6.0)); add(t244075, get(({ const Value t244071 = x_97293; ({ const Value t244072[] = {({ const Value t244073 = G.U_21; ({ const Value t244074[] = {kind3_97347}; invoke(t244073, NM(64), SITE(157200), t244074, uint32_t(1)); }); })}; invoke(t244071, NM(26), SITE(157201), t244072, uint32_t(1)); }); }), NM(27), SITE(157202))); });
}
// slow 147995
Value w17230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_97628 = c[0]; Value i_97629 = c[1]; 
Value h4_97630 = get(self, NM(120), SITE(158026)); Value dry6_97631 = get(self, NM(350), SITE(158027));
return ({ const Value t245055[] = {g_97628, get(self, NM(364), SITE(158028)), made(SHAPE(2385), {i_97629, (truthy(dry6_97631) ? null : Value(function(w17231, "", 1, {self}, 2))), (truthy(dry6_97631) ? Value(0.0) : ({ const Value t245056 = get(h4_97630, NM(273), SITE(158029)); truthy(t245056) ? t245056 : Value(0.0); })), (truthy(dry6_97631) ? Value(0.0) : ({ const Value t245057 = get(h4_97630, NM(1857), SITE(158030)); truthy(t245057) ? t245057 : Value(0.0); }))})}; call(G.slowed_6744, undefined, t245055, uint32_t(3)); });
}
// storeys 148376
Value w17281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value PX_97999 = c[0]; Value PY_98000 = c[1]; Value m3_98001 = c[2]; Value foot8_98002 = c[3]; 
const Value t245783 = get(self, NM(988), SITE(158641)); needObject(t245783); Value c2_98003 = get(t245783, NM(128), SITE(158642)); Value box10_98004 = get(t245783, NM(82), SITE(158643)); Value right_98005 = get(t245783, NM(300), SITE(158644)); Value L3_98006 = get(t245783, NM(171), SITE(158645)); Value s2_98007 = get(t245783, NM(77), SITE(158646)); Value H6_98008 = get(get(G.SITES_3322, NM(2094), SITE(158647)), NM(249), SITE(158648)); Value top2_98009 = ({ const Value t245784[] = {H6_98008, Value(0.0)}; call(PY_98000, undefined, t245784, uint32_t(2)); }); double up6_98010 = (3.3 * num(m3_98001)); double slab2_98011 = (0.42 * num(m3_98001)); double D9_98012 = (26.0 * num(m3_98001)); Value x02_98013 = ({ const Value t245785[] = {Value(((std::floor((num(s2_98007) / 8.0)) * 8.0) - 80.0)), Value(6.0)}; call(PX_97999, undefined, t245785, uint32_t(2)); }); double P82_98014 = ({ Value t245788 = ({ const Value t245786[] = {Value(8.0), Value(6.0)}; call(PX_97999, undefined, t245786, uint32_t(2)); }); (num(t245788) - num(({ const Value t245787[] = {Value(0.0), Value(6.0)}; call(PX_97999, undefined, t245787, uint32_t(2)); }))); });
{ double i_98015 = 0.0; Value y_98016 = top2_98009;
for (; (({ Value t245790 = y_98016; less(t245790, Value((num(get(box10_98004, NM(8), SITE(158649))) - up6_98010)), 1); }) && (i_98015 < 9.0)); (i_98015 = (i_98015 + 1.0)), (void)(y_98016 = Value((num(y_98016) - up6_98010)))) {
{
double k_98017 = Jpow(0.62, (i_98015 + 1.0));
(void)({ const Value t245795 = ({ const Value t245791[] = {({ const Value t245792[] = {get(L3_98006, NM(13), SITE(158650)), ({ const Value t245793 = L3_98006; ({ const Value t245794[] = {listed({Value(96.0), Value(99.0), Value(97.0)})}; invoke(t245793, NM(267), SITE(158651), t245794, uint32_t(1)); }); }), Value(k_98017)}; call(G.mixc2_1629, undefined, t245792, uint32_t(3)); })}; call(G.css2_1628, undefined, t245791, uint32_t(1)); }); set(c2_98003, NM(25), t245795, SITE(158652)); t245795; });
(void)({ const Value t245796 = c2_98003; ({ const Value t245797[] = {get(box10_98004, NM(7), SITE(158653)), Value((num(y_98016) - up6_98010)), get(box10_98004, NM(4), SITE(158654)), Value(((up6_98010 - slab2_98011) + 1.0))}; invoke(t245796, NM(44), SITE(158655), t245797, uint32_t(4)); }); });
Value lamp8_98018 = ({ const Value t245798[] = {listed({Value(222.0), Value(234.0), Value(226.0)}), Value(((0.75 * k_98017) + 0.12))}; call(G.css2_1628, undefined, t245798, uint32_t(2)); }); Value far7_98019 = ({ const Value t245799[] = {({ const Value t245800[] = {get(L3_98006, NM(13), SITE(158656)), ({ const Value t245801 = L3_98006; ({ const Value t245802[] = {listed({Value(112.0), Value(116.0), Value(114.0)})}; invoke(t245801, NM(267), SITE(158657), t245802, uint32_t(1)); }); }), Value(k_98017)}; call(G.mixc2_1629, undefined, t245800, uint32_t(3)); })}; call(G.css2_1628, undefined, t245799, uint32_t(1)); }); Value car3_98020 = ({ const Value t245803[] = {({ const Value t245804[] = {get(L3_98006, NM(13), SITE(158658)), ({ const Value t245805 = L3_98006; ({ const Value t245806[] = {listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t245805, NM(267), SITE(158659), t245806, uint32_t(1)); }); }), Value(k_98017)}; call(G.mixc2_1629, undefined, t245804, uint32_t(3)); })}; call(G.css2_1628, undefined, t245803, uint32_t(1)); });
(void)({ D9_98012; undefined; });
{ double n3_98021 = 0.0;
for (; (n3_98021 < 24.0); (n3_98021 = (n3_98021 + 1.0))) {
{
Value x_98022 = add(x02_98013, Value((n3_98021 * P82_98014))); double id_98023 = ({ double t245808 = (std::floor((num(s2_98007) / 8.0)) - 10.0); (t245808 + n3_98021); });
if ((less(x_98022, add(right_98005, Value(P82_98014)), 1) || less(x_98022, Value((num(get(box10_98004, NM(7), SITE(158660))) - P82_98014)), 0))) {
continue;
}
(void)({ const Value t245809 = far7_98019; set(c2_98003, NM(25), t245809, SITE(158661)); t245809; });
(void)({ const Value t245810 = c2_98003; ({ const Value t245811[] = {x_98022, Value((num(y_98016) - up6_98010)), Value((0.5 * num(m3_98001))), Value((up6_98010 - slab2_98011))}; invoke(t245810, NM(44), SITE(158662), t245811, uint32_t(4)); }); });
if (less(({ const Value t245812[] = {Value(83.0), Value(i_98015), Value(id_98023)}; call(G.hash_226, undefined, t245812, uint32_t(3)); }), Value(0.75), 0)) {
{
(void)({ const Value t245813 = lamp8_98018; set(c2_98003, NM(25), t245813, SITE(158663)); t245813; });
(void)({ const Value t245814 = c2_98003; ({ const Value t245815[] = {Value(({ Value t245816 = add(x_98022, Value((P82_98014 * 0.5))); (num(t245816) - (1.1 * num(m3_98001))); })), Value(({ double t245817 = (num(y_98016) - up6_98010); (t245817 + (0.16 * num(m3_98001))); })), Value((2.2 * num(m3_98001))), Value(Jmax(1.0, (0.09 * num(m3_98001))))}; invoke(t245814, NM(44), SITE(158664), t245815, uint32_t(4)); }); });
}
}
(void)({ const Value t245818 = car3_98020; set(c2_98003, NM(25), t245818, SITE(158665)); t245818; });
{ double e_98024 = 0.0;
for (; (e_98024 < 3.0); (e_98024 = (e_98024 + 1.0))) {
if (less(({ const Value t245820[] = {Value(84.0), Value(i_98015), Value(id_98023), Value(e_98024)}; call(G.hash_226, undefined, t245820, uint32_t(4)); }), Value(0.42), 0)) {
{
Value q2_98025 = add(x_98022, Value((({ double t245821 = (((0.9 + (e_98024 * 2.05)) * num(m3_98001)) * P82_98014); (t245821 / (8.0 * num(m3_98001))); }) * 1.02))); double w_98026 = (((1.5 * P82_98014) / 8.0) / 1.0); double g_98027 = (num(y_98016) - slab2_98011);
(void)({ const Value t245822 = c2_98003; invoke(t245822, NM(159), SITE(158666), nullptr, uint32_t(0)); });
(void)({ const Value t245823 = c2_98003; ({ const Value t245824[] = {q2_98025, Value((g_98027 - (0.1 * num(m3_98001))))}; invoke(t245823, NM(166), SITE(158667), t245824, uint32_t(2)); }); });
(void)({ const Value t245825 = c2_98003; ({ const Value t245826[] = {q2_98025, Value((g_98027 - (0.72 * num(m3_98001))))}; invoke(t245825, NM(165), SITE(158668), t245826, uint32_t(2)); }); });
(void)({ const Value t245827 = c2_98003; ({ const Value t245828[] = {add(q2_98025, Value((w_98026 * 0.14))), Value((g_98027 - (0.8 * num(m3_98001))))}; invoke(t245827, NM(165), SITE(158669), t245828, uint32_t(2)); }); });
(void)({ const Value t245829 = c2_98003; ({ const Value t245830[] = {add(q2_98025, Value((w_98026 * 0.24))), Value((g_98027 - (1.36 * num(m3_98001))))}; invoke(t245829, NM(165), SITE(158670), t245830, uint32_t(2)); }); });
(void)({ const Value t245831 = c2_98003; ({ const Value t245832[] = {add(q2_98025, Value((w_98026 * 0.76))), Value((g_98027 - (1.36 * num(m3_98001))))}; invoke(t245831, NM(165), SITE(158671), t245832, uint32_t(2)); }); });
(void)({ const Value t245833 = c2_98003; ({ const Value t245834[] = {add(q2_98025, Value((w_98026 * 0.86))), Value((g_98027 - (0.8 * num(m3_98001))))}; invoke(t245833, NM(165), SITE(158672), t245834, uint32_t(2)); }); });
(void)({ const Value t245835 = c2_98003; ({ const Value t245836[] = {add(q2_98025, Value(w_98026)), Value((g_98027 - (0.72 * num(m3_98001))))}; invoke(t245835, NM(165), SITE(158673), t245836, uint32_t(2)); }); });
(void)({ const Value t245837 = c2_98003; ({ const Value t245838[] = {add(q2_98025, Value(w_98026)), Value((g_98027 - (0.1 * num(m3_98001))))}; invoke(t245837, NM(165), SITE(158674), t245838, uint32_t(2)); }); });
(void)({ const Value t245839 = c2_98003; invoke(t245839, NM(161), SITE(158675), nullptr, uint32_t(0)); });
}
}
} }
}
} }
(void)({ const Value t245845 = ({ const Value t245840[] = {({ const Value t245841 = L3_98006; ({ const Value t245842[] = {({ const Value t245843 = listed({Value(128.0), Value(131.0), Value(128.0)}); ({ const Value t245844[] = {Value(function(w17282, "", 1, {Value(k_98017)}, 2))}; invoke(t245843, NM(16), SITE(158676), t245844, uint32_t(1)); }); })}; invoke(t245841, NM(267), SITE(158677), t245842, uint32_t(1)); }); })}; call(G.css2_1628, undefined, t245840, uint32_t(1)); }); set(c2_98003, NM(25), t245845, SITE(158678)); t245845; });
(void)({ const Value t245846 = c2_98003; ({ const Value t245847[] = {get(box10_98004, NM(7), SITE(158679)), Value((num(y_98016) - slab2_98011)), get(box10_98004, NM(4), SITE(158680)), Value(slab2_98011)}; invoke(t245846, NM(44), SITE(158681), t245847, uint32_t(4)); }); });
(void)({ const Value t245853 = ({ const Value t245848[] = {({ const Value t245849 = L3_98006; ({ const Value t245850[] = {({ const Value t245851 = listed({Value(92.0), Value(95.0), Value(93.0)}); ({ const Value t245852[] = {Value(function(w17283, "", 1, {Value(k_98017)}, 2))}; invoke(t245851, NM(16), SITE(158682), t245852, uint32_t(1)); }); })}; invoke(t245849, NM(267), SITE(158683), t245850, uint32_t(1)); }); })}; call(G.css2_1628, undefined, t245848, uint32_t(1)); }); set(c2_98003, NM(25), t245853, SITE(158684)); t245853; });
(void)({ const Value t245854 = c2_98003; ({ const Value t245855[] = {get(box10_98004, NM(7), SITE(158685)), Value((num(y_98016) - (slab2_98011 * 0.16))), get(box10_98004, NM(4), SITE(158686)), Value((slab2_98011 * 0.16))}; invoke(t245854, NM(44), SITE(158687), t245855, uint32_t(4)); }); });
}
} }
return undefined;
}
// marks 148517
Value w17299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value finish2_98115 = c[0]; Value k_98116 = c[1]; 
Value K_98117 = get(self, NM(988), SITE(158890));
if ((!truthy(({ Value t246061; t246061 = ({ const Value t246062 = K_98117; if (t246062.none()) goto L246060; get(t246062, NM(423), SITE(158891)); }); L246060: t246061; })) || less(get(get(K_98117, NM(120), SITE(158892)), NM(2906), SITE(158893)), Value(0.5), 1))) {
return undefined;
}
const Value t246063 = K_98117; needObject(t246063); Value c2_98118 = get(t246063, NM(128), SITE(158894)); Value box10_98119 = get(t246063, NM(82), SITE(158895)); Value right_98120 = get(t246063, NM(300), SITE(158896)); Value s2_98121 = get(t246063, NM(77), SITE(158897)); Value L3_98122 = get(t246063, NM(171), SITE(158898)); Value S37_98123 = get(t246063, NM(1746), SITE(158899)); double y02_98124 = (num(element(get(K_98117, NM(423), SITE(158900)), 0.0)) - 3.0); Value y12_98125 = element(get(K_98117, NM(423), SITE(158901)), 1.0); Value near13_98127 = ({ const Value t246064 = get(self, NM(197), SITE(158902)); !t246064.none() ? t246064 : Value((y02_98124 + 60.0)); }); Value far7_98128 = ({ const Value t246065 = get(self, NM(337), SITE(158903)); !t246065.none() ? t246065 : Value((y02_98124 + 14.0)); }); double edge5_98129 = Jmin(num(y12_98125), num(add(near13_98127, Value(((3.25 * (num(near13_98127) - num(far7_98128))) / 3.7))))); Value pale2_98130 = (equal(get(S37_98123, NM(66), SITE(158904)), Value(1.0)) ? listed({Value(226.0), Value(224.0), Value(216.0)}) : listed({Value(224.0), Value(226.0), Value(224.0)})); Value ink_98131 = Value(function(w17301, "ink", 1, {L3_98122, K_98117}, 2)); Value flat10_98132 = Value(function(w17302, "flat10", 1, {self}, 2));
(void)({ const Value t246066 = c2_98118; invoke(t246066, NM(31), SITE(158905), nullptr, uint32_t(0)); });
(void)({ const Value t246067 = c2_98118; const Value t246069 = get(t246067, NM(45), SITE(158906)); const double t246070 = (num(t246069) * 0.86); set(t246067, NM(45), Value(t246070), SITE(158907)); t246070; });
if ((!equal(get(S37_98123, NM(483), SITE(158908)), TX(458)) && !equal(get(S37_98123, NM(483), SITE(158909)), TX(2409)))) {
{
if (f17303(Value((-0.4)), Value(0.1), box10_98119, right_98120, K_98117, s2_98121, k_98116)) {
{
(void)({ const Value t246072 = ({ const Value t246071[] = {pale2_98130}; call(flat10_98132, undefined, t246071, uint32_t(1)); }); set(c2_98118, NM(25), t246072, SITE(158910)); t246072; });
(void)({ const Value t246073 = c2_98118; ({ const Value t246074[] = {f17300(Value((-0.09)), box10_98119, K_98117, s2_98121, k_98116), Value(y02_98124), Value(Jmax(2.0, (0.18 * num(k_98116)))), Value((edge5_98129 - y02_98124))}; invoke(t246073, NM(44), SITE(158911), t246074, uint32_t(4)); }); });
(void)({ const Value t246075 = c2_98118; const Value t246077 = get(t246075, NM(45), SITE(158912)); const double t246078 = (num(t246077) * 0.8); set(t246075, NM(45), Value(t246078), SITE(158913)); t246078; });
(void)({ const Value t246079 = c2_98118; ({ const Value t246080[] = {f17300(Value((-0.33)), box10_98119, K_98117, s2_98121, k_98116), Value(y02_98124), Value(Jmax(1.0, (0.06 * num(k_98116)))), Value((edge5_98129 - y02_98124))}; invoke(t246079, NM(44), SITE(158914), t246080, uint32_t(4)); }); });
(void)({ const Value t246081 = c2_98118; const Value t246083 = get(t246081, NM(45), SITE(158915)); const double t246084 = (num(t246083) / 0.8); set(t246081, NM(45), Value(t246084), SITE(158916)); t246084; });
}
}
if (f17303(finish2_98115, add(finish2_98115, Value(1.7)), box10_98119, right_98120, K_98117, s2_98121, k_98116)) {
{ double i_98143 = 0.0;
for (; (i_98143 < 16.0); (i_98143 = (i_98143 + 1.0))) {
for (Walk t246086(listed({Value(0.0), Value(1.0)})); t246086.next();) { Value j_98144 = t246086.now();
{
double a2_98145 = (y02_98124 + (((edge5_98129 - y02_98124) * i_98143) / 16.0));
(void)({ const Value t246088 = ({ const Value t246087[] = {(truthy(double(i32(num(add(Value(i_98143), j_98144))) & i32(1.0))) ? pale2_98130 : listed({Value(30.0), Value(32.0), Value(34.0)}))}; call(flat10_98132, undefined, t246087, uint32_t(1)); }); set(c2_98118, NM(25), t246088, SITE(158917)); t246088; });
(void)({ const Value t246089 = c2_98118; ({ const Value t246090[] = {f17300(add(finish2_98115, Value((num(j_98144) * 0.8))), box10_98119, K_98117, s2_98121, k_98116), Value(a2_98145), Value(((0.8 * num(k_98116)) + 0.5)), Value((((edge5_98129 - y02_98124) / 16.0) + 0.5))}; invoke(t246089, NM(44), SITE(158918), t246090, uint32_t(4)); }); });
}
}
} }
}
}
}
(void)({ const Value t246091 = c2_98118; invoke(t246091, NM(38), SITE(158919), nullptr, uint32_t(0)); });
if (less(get(c2_98118, NM(45), SITE(158920)), Value(0.98), 1)) {
{
double m4_98147 = (num(k_98116) * 0.62);
for (Walk t246092(({ const Value t246093 = get(self, NM(101), SITE(158921)); truthy(t246093) ? t246093 : Value(array()); })); t246092.next();) { Value f3_98149 = t246092.now();
{
if (!({ double t246094 = (num(element(element(get(f3_98149, NM(221), SITE(158922)), 0.0), 0.0)) - 1.0); f17303(Value(t246094), add(element(element(get(f3_98149, NM(221), SITE(158923)), 2.0), 0.0), Value(1.0)), box10_98119, right_98120, K_98117, s2_98121, k_98116); })) {
continue;
}
Value base10_98150 = ({ const Value t246095[] = {f17304(((-7.15) - num(element(get(f3_98149, NM(236), SITE(158924)), 1.0))), far7_98128, y02_98124, near13_98127), Value(y02_98124), y12_98125}; call(G.clamp4_222, undefined, t246095, uint32_t(3)); });
(void)({ const Value t246098 = ({ const Value t246096 = self; ({ const Value t246097[] = {get(f3_98149, NM(128), SITE(158925)), get(f3_98149, NM(135), SITE(158926)), get(f3_98149, NM(122), SITE(158927))}; invoke(t246096, NM(284), SITE(158928), t246097, uint32_t(3)); }); }); set(c2_98118, NM(25), t246098, SITE(158929)); t246098; });
(void)({ const Value t246099 = c2_98118; invoke(t246099, NM(159), SITE(158930), nullptr, uint32_t(0)); });
if (truthy(get(f3_98149, NM(112), SITE(158931)))) {
{
double r_98151 = (({ Value t246100 = element(element(get(f3_98149, NM(221), SITE(158932)), 1.0), 0.0); (num(t246100) - num(element(element(get(f3_98149, NM(221), SITE(158933)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t246101 = c2_98118; ({ const Value t246102[] = {f17300(add(element(element(get(f3_98149, NM(221), SITE(158934)), 0.0), 0.0), Value(r_98151)), box10_98119, K_98117, s2_98121, k_98116), Value(({ double t246104 = (num(base10_98150) - (num(add(element(element(get(f3_98149, NM(221), SITE(158935)), 0.0), 1.0), Value(r_98151))) * m4_98147)); (t246104 + ((({ Value t246103 = element(get(f3_98149, NM(236), SITE(158936)), 1.0); (num(t246103) - num(get(f3_98149, NM(217), SITE(158937)))); }) * m4_98147) * 0.25)); })), Value(Jmax(0.3, (r_98151 * m4_98147))), Value(0.0), Value(G.TAU66_4480)}; invoke(t246101, NM(175), SITE(158938), t246102, uint32_t(5)); }); });
(void)({ const Value t246105 = c2_98118; invoke(t246105, NM(161), SITE(158939), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t246106 = get(f3_98149, NM(221), SITE(158940)); ({ const Value t246107[] = {Value(function(w17305, "", 2, {base10_98150, Value(m4_98147), f3_98149, c2_98118, box10_98119, K_98117, s2_98121, k_98116}, 2))}; invoke(t246106, NM(21), SITE(158941), t246107, uint32_t(1)); }); });
(void)({ const Value t246108 = c2_98118; invoke(t246108, NM(161), SITE(158942), nullptr, uint32_t(0)); });
}
}
if (({ double t246109 = (G.TREE4_4490 - 1.0); f17303(Value(t246109), Value((G.TREE4_4490 + 1.0)), box10_98119, right_98120, K_98117, s2_98121, k_98116); })) {
(void)({ const Value t246110 = self; ({ const Value t246111[] = {f17300(Value(G.TREE4_4490), box10_98119, K_98117, s2_98121, k_98116), f17304((-1.85), far7_98128, y02_98124, near13_98127), Value((num(k_98116) * 0.8)), ink_98131, S37_98123}; invoke(t246110, NM(3786), SITE(158943), t246111, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t246113 = get(S37_98123, NM(249), SITE(158944)); truthy(t246113) ? t246113 : Value(!({ double t246112 = (num(finish2_98115) - 6.0); f17303(Value(t246112), add(finish2_98115, Value(6.0)), box10_98119, right_98120, K_98117, s2_98121, k_98116); })); }))) {
return undefined;
}
double foot8_98134 = y02_98124; double m3_98135 = (num(k_98116) * 0.6);
if (truthy(get(S37_98123, NM(552), SITE(158945)))) {
{
Value bam_98165 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold_98166 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
for (Walk t246114(listed({Value(0.0), Value(0.13)})); t246114.next();) { Value e_98167 = t246114.now();
(void)({ Value t246116 = listed({listed({Value((num(e_98167) - 0.05)), Value(0.0)}), listed({add(e_98167, Value(0.05)), Value(0.0)}), listed({add(e_98167, Value(0.09)), Value(5.3)}), listed({e_98167, Value(5.3)})}); f17307(t246116, ({ const Value t246115[] = {bam_98165, Value((truthy(e_98167) ? 0.84 : 1.0))}; call(G.dim11_4489, undefined, t246115, uint32_t(2)); }), ink_98131, c2_98118, L3_98122, K_98117, finish2_98115, m3_98135, foot8_98134, box10_98119, s2_98121, k_98116); });
}
(void)({ Value t246117 = listed({listed({Value((-0.1)), Value(4.3)}), listed({Value((-0.02)), Value(4.25)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f17307(t246117, listed({Value(218.0), Value(212.0), Value(196.0)}), ink_98131, c2_98118, L3_98122, K_98117, finish2_98115, m3_98135, foot8_98134, box10_98119, s2_98121, k_98116); });
(void)({ Value t246118 = listed({listed({Value((-0.1)), Value(4.72)}), listed({Value((-0.02)), Value(4.7)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f17307(t246118, listed({Value(44.0), Value(46.0), Value(48.0)}), ink_98131, c2_98118, L3_98122, K_98117, finish2_98115, m3_98135, foot8_98134, box10_98119, s2_98121, k_98116); });
{ double i_98168 = 0.0;
for (; (i_98168 < 26.0); (i_98168 = (i_98168 + 1.0))) {
{
const Value t246121 = listOf(({ double t246120 = (0.06 + (0.1 * std::sin((i_98168 * 1.1)))); f17306(Value(t246120), Value((0.5 + (i_98168 * 0.16))), finish2_98115, m3_98135, foot8_98134, box10_98119, K_98117, s2_98121, k_98116); })); Value x_98169 = element(t246121, 0.0); Value y_98170 = element(t246121, 1.0);
(void)({ const Value t246122 = f17301(element(gold_98166, (truthy(Jmod(i_98168, 4.0)) ? 0.0 : 1.0)), L3_98122, K_98117); set(c2_98118, NM(25), t246122, SITE(158946)); t246122; });
(void)({ const Value t246123 = c2_98118; invoke(t246123, NM(159), SITE(158947), nullptr, uint32_t(0)); });
(void)({ const Value t246124 = c2_98118; ({ const Value t246125[] = {x_98169, y_98170, Value(Jmax(1.0, (0.1 * m3_98135))), Value(0.0), Value(G.TAU66_4480)}; invoke(t246124, NM(175), SITE(158948), t246125, uint32_t(5)); }); });
(void)({ const Value t246126 = c2_98118; invoke(t246126, NM(161), SITE(158949), nullptr, uint32_t(0)); });
}
} }
}
} else {
{
Value steel_98171 = listed({Value(128.0), Value(133.0), Value(137.0)});
(void)f17307(listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value((-0.3)), Value(7.5)})}), steel_98171, ink_98131, c2_98118, L3_98122, K_98117, finish2_98115, m3_98135, foot8_98134, box10_98119, s2_98121, k_98116);
(void)({ Value t246128 = listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value(0.12), Value(7.5)})}); f17307(t246128, ({ const Value t246127[] = {steel_98171, Value(0.8)}; call(G.dim11_4489, undefined, t246127, uint32_t(2)); }), ink_98131, c2_98118, L3_98122, K_98117, finish2_98115, m3_98135, foot8_98134, box10_98119, s2_98121, k_98116); });
(void)({ Value t246129 = listed({listed({Value((-0.34)), Value(5.9)}), listed({Value(0.34), Value(5.9)}), listed({Value(0.34), Value(7.2)}), listed({Value((-0.34)), Value(7.2)})}); f17307(t246129, listed({Value(30.0), Value(33.0), Value(36.0)}), ink_98131, c2_98118, L3_98122, K_98117, finish2_98115, m3_98135, foot8_98134, box10_98119, s2_98121, k_98116); });
{ double j_98172 = 0.0;
for (; (j_98172 < 3.0); (j_98172 = (j_98172 + 1.0))) {
(void)({ Value t246131 = listed({listed({Value(((-0.34) + (double(i32(j_98172) & i32(1.0)) * 0.34))), Value((5.9 + (j_98172 * 0.43)))}), listed({Value((double(i32(j_98172) & i32(1.0)) * 0.34)), Value((5.9 + (j_98172 * 0.43)))}), listed({Value((double(i32(j_98172) & i32(1.0)) * 0.34)), Value((6.33 + (j_98172 * 0.43)))}), listed({Value(((-0.34) + (double(i32(j_98172) & i32(1.0)) * 0.34))), Value((6.33 + (j_98172 * 0.43)))})}); f17307(t246131, listed({Value(228.0), Value(230.0), Value(228.0)}), ink_98131, c2_98118, L3_98122, K_98117, finish2_98115, m3_98135, foot8_98134, box10_98119, s2_98121, k_98116); });
} }
}
}
return undefined;
}
// function 150179
Value w17464(const Call& c) { (void)c;   const Value x_98703 = c.fn->held_()[0];  Value s2_98863 = c[0]; Value q3_98864 = c[1]; 
return add(add(s2_98863, f17460(q3_98864, x_98703)), Value(7.0));
}
// side7 150666
bool f17515(Value c2_99020, Value p_99012) { 
return (!equal(element(c2_99020, 0.0), TX(1433)) || ({ double t249113 = std::fabs(num(({ const Value t249108 = ({ Value t249107 = get(p_99012, NM(3849), SITE(162207)); element(t249107, num(({ const Value t249105 = c2_99020; ({ const Value t249106[] = {Value(1.0), Value((-1.0))}; invoke(t249105, NM(211), SITE(162208), t249106, uint32_t(2)); }); }))); }); !t249108.none() ? t249108 : Value(0.0); }))); (t249113 >= std::fabs(num(({ const Value t249112 = ({ Value t249111 = get(p_99012, NM(3849), SITE(162209)); element(t249111, double(i32(num(({ const Value t249109 = c2_99020; ({ const Value t249110[] = {Value(1.0), Value((-1.0))}; invoke(t249109, NM(211), SITE(162210), t249110, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t249112.none() ? t249112 : Value(0.0); })))); }));
}
Value w17515(const Call& c) { (void)c; const Value p_99012 = c.fn->held_()[0]; return Value(f17515(c[0], p_99012)); }
// on13 150839
Value f17538(double a2_99076, double b_99077, Box* s2_99070, Box* w_99071) { 
(void)(s2_99070->v = Value(Jmax(num(s2_99070->v), a2_99076)));
(void)(w_99071->v = Value(Jmax(num(w_99071->v), b_99077)));
return undefined;
}
// lines 151547
Value w17560(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14353)}), listed({TX(2452), TX(14354), TX(14355)}), listed({TX(2452), TX(14356), TX(14355)}), listed({TX(2), TX(14357)}), listed({TX(2452), TX(14358), TX(14359)}), listed({TX(2452), TX(14360), TX(1355)}), listed({TX(2), TX(14361)}), listed({TX(14362), TX(14363), TX(13737)}), listed({TX(2452), TX(14364), TX(14365)}), listed({TX(2452), TX(14366), TX(180)}), listed({TX(14362), TX(14367), TX(13737)}), listed({TX(2452), TX(14368), TX(3950)})});
}
// lines 151796
Value w17633(const Call& c) { Globals& G = *now_; (void)c;     Value x_99189 = c[0]; 
return ({ Arr* t249396 = array(10); t249396->push(listed({TX(2), TX(14639)})); t249396->push(listed({TX(2886), TX(14640), TX(14391)})); t249396->push(listed({TX(14385), TX(14641), TX(14477)})); t249396->push(listed({TX(2886), TX(14642), TX(14391)})); t249396->push(listed({TX(2885), TX(14396), TX(14643)})); t249396->push(listed({TX(2), TX(14644)})); t249396->push(listed({TX(14645), TX(14646), TX(14450)})); t249396->push(listed({TX(2), TX(14647), TX(14648)})); spread(t249396, (truthy(({ const Value t249399 = get(x_99189, NM(447), SITE(162501)); !truthy(t249399) ? t249399 : get(x_99189, NM(337), SITE(162502)); })) ? listed({listed({TX(2), glue({TX(14649), ({ const Value t249397[] = {get(x_99189, NM(447), SITE(162499))}; call(G.sec4_4577, undefined, t249397, uint32_t(1)); }), TX(14650), ({ const Value t249398[] = {get(x_99189, NM(337), SITE(162500))}; call(G.sec4_4577, undefined, t249398, uint32_t(1)); }), TX(14651)})})}) : Value(array()))); t249396->push(listed({TX(14385), TX(14652), TX(14653)})); Value{t249396}; });
}
// ask 151808
Value w17634(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2482), TX(14654), TX(14655)}), listed({TX(8484), TX(14656), TX(14657)}), listed({TX(38), TX(14658), TX(14659)})})});
}
// act 151810
Value w17636(const Call& c) { (void)c;     Value x_99192 = c[0]; Value k_99193 = c[1]; 
if (equal(k_99193, TX(38))) {
(void)({ Value t249403 = get(x_99192, NM(181), SITE(162505)); ({ const double t249402 = ({ const double t249401 = 1.0; set(get(x_99192, NM(181), SITE(162503)), NM(3864), Value(t249401), SITE(162504)); t249401; }); set(t249403, NM(2001), Value(t249402), SITE(162506)); t249402; }); });
}
return undefined;
}
// then 151966
Value w17687(const Call& c) { (void)c;     Value x_99236 = c[0]; Value k_99237 = c[1]; 
return (equal(k_99237, TX(2957)) ? listed({listed({TX(1392), TX(14809)}), listed({TX(2), TX(14798)}), listed({TX(2453), TX(14721), TX(14539)}), listed({TX(2453), TX(14799), TX(14539)})}) : listed({listed({TX(2453), TX(14860), TX(6407)}), listed({TX(2), TX(14861)})}));
}
// lines 151980
Value w17693(const Call& c) { (void)c;      
return listed({listed({TX(2453), TX(14866), TX(162)}), listed({TX(2), TX(14867)}), listed({TX(2453), TX(14868), TX(162)})});
}
// then 152238
Value w17759(const Call& c) { Globals& G = *now_; (void)c;     Value x_99312 = c[0]; Value k_99313 = c[1]; 
return (equal(k_99313, TX(15166)) ? listed({listed({TX(15133), TX(15170), TX(14661)})}) : (equal(k_99313, TX(2868)) ? listed({listed({TX(15133), TX(15171), TX(14688)})}) : listed({listed({TX(2), (truthy(({ const Value t249500[] = {x_99312}; call(G.moved_4581, undefined, t249500, uint32_t(1)); })) ? TX(15172) : TX(15173))})})));
}
// function 152402
Value w17808(const Call& c) { (void)c;     Value x_99358 = c[0]; 
return Value(equal(get(get(x_99358, NM(181), SITE(162745)), NM(1982), SITE(162746)), TX(2959)));
}
// clean 153528
Value w18004(const Call& c) { (void)c;     Value s2_99699 = c[0]; Value t250109 = c[1]; if (t250109.undef()) t250109 = Value(6.0); Value n3_99700 = t250109; 
return made(SHAPE(2467), {TX(3173), n3_99700, glue({n3_99700, TX(15372)}), Value(true)});
}
// function 153592
Value w18017(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99721 = c.fn->held_()[0];  Value c3_99723 = c[0]; 
return ({ const Value t250143 = ({ const Value t250142[] = {s2_99721, c3_99723}; call(G.fit_4783, undefined, t250142, uint32_t(2)); }); !truthy(t250143) ? t250143 : Value((f4985(c3_99723) > 1200.0)); });
}
// text 153598
Value w18025(const Call& c) { (void)c;      
return TX(15386);
}
// title 153606
Value w18042(const Call& c) { (void)c;      
return TX(15400);
}
// function 153875
Value w18131(const Call& c) { (void)c;   const Value c2_99855 = c.fn->held_()[0];  Value x_99857 = c[0]; 
return Value(!equal(x_99857, c2_99855));
}
// gain 154829
Value w18237(const Call& c) { (void)c;     Value s2_100139 = c[0]; Value e_100140 = c[1]; Value id_100141 = c[2]; Value p_100142 = c[3]; 
Value l_100143 = ({ Value t251579; t251579 = ({ const Value t251581 = ({ Value t251580 = get(s2_100139, NM(2031), SITE(164306)); element(t251580, get(e_100140, NM(2058), SITE(164307))); }); if (t251581.none()) goto L251578; element(t251581, id_100141); }); L251578: t251579; }); double k_100144 = (std::ceil((num(get(s2_100139, NM(1901), SITE(164308))) / 2.0)) - 1.0);
if (truthy(l_100143)) {
(void)({ const Value t251583 = add(({ const Value t251582 = element(l_100143, k_100144); truthy(t251582) ? t251582 : Value(0.0); }), p_100142); put(l_100143, Value(k_100144), t251583); t251583; });
}
return undefined;
}
// function 155692
Value w18287(const Call& c) { (void)c;   const Value day17_100247 = c.fn->held_()[0];  Value x_100251 = c[0]; 
return Value(equal(get(get(x_100251, NM(554), SITE(164641)), NM(263), SITE(164642)), day17_100247));
}
// short 155913
Value w18430(const Call& c) { Globals& G = *now_; (void)c;     Value i_100519 = c[0]; 
return ({ const Value t253122[] = {i_100519}; call(G.shortK_4707, undefined, t253122, uint32_t(1)); });
}
// function 156902
Value w18544(const Call& c) { Globals& G = *now_; (void)c;   const double u_100781 = num(c.fn->held_()[0]);  Value p_100784 = c[0]; 
if ((u_100781 < 0.52)) {
(void)({ const Value t253868 = p_100784; ({ const Value t253869[] = {Value(0.0), Value((0.16 - ((4.9 * u_100781) * u_100781))), Value(0.008), Value(0.014), TX(16215), Value(0.0)}; invoke(t253868, NM(216), SITE(166850), t253869, uint32_t(6)); }); });
} else {
if ((u_100781 < 1.1)) {
{
double f3_100785 = ((u_100781 - 0.52) / 0.58);
(void)({ const Value t253870 = p_100784; ({ const Value t253871[] = {Value(0.0), Value(((-G.DEEP5_4894) + 0.2)), Value((0.12 * f3_100785)), Value((0.02 * f3_100785)), Value(0.0), glue({TX(16216), Value((0.6 * (1.0 - f3_100785))), TX(21)})}; invoke(t253870, NM(216), SITE(166851), t253871, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 157373
Value w18599(const Call& c) { (void)c;     Value c2_100963 = c[0]; 
return ({ const Value t254364 = get(c2_100963, NM(221), SITE(167333)); ({ const Value t254365[] = {({ const Value t254366 = c2_100963; ({ const Value t254367[] = {add(get(get(get(get(c2_100963, NM(633), SITE(167334)), NM(53), SITE(167335)), NM(3129), SITE(167336)), NM(7), SITE(167337)), Value(0.52))}; invoke(t254366, NM(83), SITE(167338), t254367, uint32_t(1)); }); }), get(get(c2_100963, NM(2206), SITE(167339)), NM(88), SITE(167340)), Value(function(w18600, "", 1, {c2_100963}, 2))}; invoke(t254364, NM(53), SITE(167341), t254365, uint32_t(3)); }); });
}
// folds 157811
Value w18682(const Call& c) { (void)c;     Value p_101095 = c[0]; Value l_101096 = c[1]; Value t254668 = c[2]; if (t254668.undef()) t254668 = TX(16280); Value c2_101097 = t254668; 
for (Walk t254669(l_101096); t254669.next();) { Value q2_101098 = t254669.now();
(void)({ const Value t254670 = p_101095; ({ const Value t254671[] = {q2_101098, Value(0.0), c2_101097, Value(0.009)}; invoke(t254670, NM(217), SITE(167521), t254671, uint32_t(4)); }); });
}
return undefined;
}
// function 158282
Value w18722(const Call& c) { (void)c;   const Value o_101218 = c.fn->held_()[0];  Value p2_101221 = c[0]; 
(void)({ const Value t255011 = p2_101221; ({ const Value t255012[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(6162), Value(0.014)}; invoke(t255011, NM(183), SITE(167734), t255012, uint32_t(3)); }); });
(void)({ const Value t255013 = p2_101221; ({ const Value t255014[] = {TX(16345), TX(16346)}; invoke(t255013, NM(217), SITE(167735), t255014, uint32_t(2)); }); });
(void)({ const Value t255015 = p2_101221; ({ const Value t255016[] = {TX(16347), (less(o_101218, Value(0.1), 1) ? TX(16348) : TX(16203))}; invoke(t255015, NM(217), SITE(167736), t255016, uint32_t(2)); }); });
if (less(o_101218, Value(0.1), 1)) {
{
(void)({ const Value t255017 = p2_101221; ({ const Value t255018[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_101218))), Value(0.5)}; invoke(t255017, NM(314), SITE(167737), t255018, uint32_t(6)); }); });
(void)({ const Value t255019 = p2_101221; ({ const Value t255020[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_101218))), Value(1.4)}; invoke(t255019, NM(314), SITE(167738), t255020, uint32_t(6)); }); });
}
}
return undefined;
}
// function 158309
Value w18732(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101234 = c[0]; 
double a2_101235 = (truthy(get(get(c2_101234, NM(77), SITE(167770)), NM(3435), SITE(167771))) ? 0.5 : (num(get(c2_101234, NM(122), SITE(167769))) * 1.9)); double R3_101236 = 1.08; double Y_101237 = ({ Value t255045 = get(get(c2_101234, NM(2206), SITE(167772)), NM(88), SITE(167773)); (num(t255045) - ({ double t255044 = (G.HIGH6_4954 - 0.45); (t255044 * num(get(get(c2_101234, NM(2206), SITE(167774)), NM(135), SITE(167775)))); })); });
(void)({ const Value t255046 = get(c2_101234, NM(221), SITE(167776)); ({ const Value t255047[] = {({ const Value t255048 = c2_101234; ({ const Value t255049[] = {get(get(c2_101234, NM(633), SITE(167777)), NM(2156), SITE(167778))}; invoke(t255048, NM(83), SITE(167779), t255049, uint32_t(1)); }); }), Value(Y_101237), Value(function(w18733, "", 1, {Value(a2_101235), Value(R3_101236)}, 2))}; invoke(t255046, NM(53), SITE(167780), t255047, uint32_t(3)); }); });
return undefined;
}
// function 158599
Value w18782(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101386 = c[0]; 
const Value t255357 = c2_101386; needObject(t255357); Value P14_101387 = get(t255357, NM(633), SITE(168028)); Value w_101388 = ({ const Value t255358[] = {TX(2885), get(P14_101387, NM(447), SITE(168029))}; construct(G.Way2_4929, t255358, uint32_t(2)); });
(void)({ const Value t255361 = ({ const Value t255359 = w_101388; ({ const Value t255360[] = {Value((-1.0))}; invoke(t255359, NM(644), SITE(168030), t255360, uint32_t(1)); }); }); ({ const Value t255362[] = {TX(180), Value(4.6), made(SHAPE(883), {made(SHAPE(2585), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t255361, NM(922), SITE(168031), t255362, uint32_t(3)); }); });
Value t0_101389 = get(w_101388, NM(122), SITE(168032));
(void)({ const Value t255369 = ({ const Value t255367 = ({ const Value t255365 = ({ const Value t255363 = w_101388; ({ const Value t255364[] = {TX(925), Value(2.6), made(SHAPE(883), {made(SHAPE(907), {Value(0.3)})})}; invoke(t255363, NM(922), SITE(168033), t255364, uint32_t(3)); }); }); ({ const Value t255366[] = {TX(180), Value(1.8), made(SHAPE(883), {made(SHAPE(2585), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t255365, NM(922), SITE(168034), t255366, uint32_t(3)); }); }); ({ const Value t255368[] = {TX(816), Value(1.4)}; invoke(t255367, NM(922), SITE(168035), t255368, uint32_t(2)); }); }); invoke(t255369, NM(75), SITE(168036), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101388, NM(122), SITE(168037)), listed({listed({add(t0_101389, Value(0.7)), TX(2885), TX(16374)})}), listed({listed({Value(0.4), TX(3940), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_101389, Value(2.8)), TX(3940), Value(0.0), Value(0.1), add(t0_101389, Value(4.2))})}), Value(function(w18783, "at", 1, {w_101388, t0_101389, P14_101387}, 2))});
}
// function 158604
Value w18785(const Call& c) { (void)c;     Value p2_101392 = c[0]; 
(void)({ const Value t255378 = p2_101392; ({ const Value t255379[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(4228)}; invoke(t255378, NM(126), SITE(168041), t255379, uint32_t(5)); }); });
(void)({ const Value t255380 = p2_101392; ({ const Value t255381[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(16257), Value(0.014)}; invoke(t255380, NM(175), SITE(168042), t255381, uint32_t(7)); }); });
(void)({ const Value t255382 = p2_101392; ({ const Value t255383[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(16257)}; invoke(t255382, NM(126), SITE(168043), t255383, uint32_t(5)); }); });
return undefined;
}
// function 158632
Value w18794(const Call& c) { (void)c;   const double x_101407 = num(c.fn->held_()[0]);  Value p_101411 = c[0]; 
return ({ const Value t255435 = p_101411; ({ const Value t255436[] = {listed({listed({Value((x_101407 + 0.18)), Value(1.86)}), listed({Value((x_101407 + 0.34)), Value(3.35)})}), TX(4045), Value(0.026)}; invoke(t255435, NM(255), SITE(168084), t255436, uint32_t(3)); }); });
}
// PLACES 158749
Value w18853(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES6_5026;
}
// function 159233
Value w18896(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101553 = c[0]; 
const Value t255833 = c2_101553; needObject(t255833); Value P14_101554 = get(t255833, NM(633), SITE(168430)); Value V3_101555 = get(t255833, NM(2206), SITE(168431)); Value s2_101556 = get(c2_101553, NM(77), SITE(168432));
if (equal(get(s2_101556, NM(1346), SITE(168433)), TX(4060))) {
{ Box* n3_101557 = box(Value(0.0));
for (bool t255834 = false;; t255834 = true) { if (t255834) { n3_101557 = box(n3_101557->v); (n3_101557->v = Value((num(n3_101557->v) + 1.0)));
 } if (!less(n3_101557->v, Value(5.0), 0)) break;
{
const Value t255836 = listOf(({ Value t255835 = get(c2_101553, NM(122), SITE(168434)); f59(t255835, Value(0.09), n3_101557->v, Value(7.0)); })); Value u_101558 = element(t255836, 0.0); Value r_101559 = element(t255836, 1.0); Value a2_101560 = ({ Value t255841 = ({ const Value t255837[] = {get(P14_101554, NM(12), SITE(168435)), get(P14_101554, NM(300), SITE(168436)), Value(({ double t255839 = (num(({ const Value t255838[] = {Value(1.0)}; call(r_101559, undefined, t255838, uint32_t(1)); })) * 0.8); (t255839 + (num(u_101558) * 0.2)); }))}; call(G.mix23_5016, undefined, t255837, uint32_t(3)); }); add(t255841, Value((0.2 * std::sin(num(({ Value t255840 = get(c2_101553, NM(122), SITE(168437)); add(t255840, n3_101557->v); })))))); }); double y_101561 = (3.4 * (1.0 - num(u_101558)));
(void)({ const Value t255842 = get(c2_101553, NM(221), SITE(168438)); ({ const Value t255843[] = {({ const Value t255844 = c2_101553; ({ const Value t255845[] = {a2_101560}; invoke(t255844, NM(83), SITE(168439), t255845, uint32_t(1)); }); }), Value(({ Value t255846 = get(V3_101555, NM(8), SITE(168440)); (num(t255846) - (y_101561 * num(get(V3_101555, NM(135), SITE(168441))))); })), Value(function(w18897, "", 1, {r_101559, c2_101553, Value(reinterpret_cast<uint64_t>(n3_101557), 0)}, 2))}; invoke(t255842, NM(53), SITE(168442), t255843, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 159444
Value w18931(const Call& c) { (void)c;     Value p2_101643 = c[0]; 
(void)({ const Value t256126 = p2_101643; ({ const Value t256127[] = {TX(16472), TX(16473)}; invoke(t256126, NM(217), SITE(168609), t256127, uint32_t(2)); }); });
(void)({ const Value t256128 = p2_101643; ({ const Value t256129[] = {TX(16472), Value(0.0), TX(16474), Value(0.003)}; invoke(t256128, NM(217), SITE(168610), t256129, uint32_t(4)); }); });
return undefined;
}
// at 160223
Value w19030(const Call& c) { (void)c;   const Value w_101896 = c.fn->held_()[0];  Value t_101897 = c[0]; 
return made(SHAPE(2584), {({ const Value t256904 = w_101896; ({ const Value t256905[] = {t_101897}; invoke(t256904, NM(53), SITE(169170), t256905, uint32_t(1)); }); })});
}
// function 160738
Value w19107(const Call& c) { (void)c;   const Value what_102106 = c.fn->held_()[0];  Value p3_102112 = c[0]; 
return ({ const Value t257537[] = {p3_102112}; call(what_102106, undefined, t257537, uint32_t(1)); });
}
// fumes2 161078
Value w19165(const Call& c) { (void)c;     Value x_102246 = c[0]; Value V3_102247 = c[1]; Value G16_102248 = c[2]; Value t_102249 = c[3]; Value a2_102250 = c[4]; Value t257796 = c[5]; if (t257796.undef()) t257796 = Value(0.0); Value dx_102251 = t257796; 
{ double q2_102252 = 0.0;
for (; (q2_102252 < 9.0); (q2_102252 = (q2_102252 + 1.0))) {
{
Value f3_102253 = f58(t_102249, 0.42, q2_102252, Value(9.0), undefined);
(void)({ Value t257806 = ({ const Value t257798 = V3_102247; ({ const Value t257799[] = {Value(({ Value t257801 = ({ Value t257800 = add(Value((num(get(G16_102248, NM(532), SITE(169679))) - 0.1)), dx_102251); add(t257800, Value((0.14 * std::sin((q2_102252 * 5.0))))); }); (num(t257801) - (num(f3_102253) * 0.3)); }))}; invoke(t257798, NM(83), SITE(169680), t257799, uint32_t(1)); }); }); double t257807 = ({ Value t257804 = get(V3_102247, NM(8), SITE(169681)); (num(t257804) - ({ double t257803 = ({ double t257802 = (0.5 + (Jmod(q2_102252, 4.0) * 0.24)); (t257802 + (num(f3_102253) * 0.9)); }); (t257803 * num(get(V3_102247, NM(135), SITE(169682)))); })); }); double t257808 = ({ double t257805 = (0.07 + (num(f3_102253) * 0.3)); (t257805 * num(get(V3_102247, NM(135), SITE(169683)))); }); Value t257809 = (truthy(double(i32(q2_102252) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t257810 = (num(a2_102250) * (1.0 - num(f3_102253))); f66(x_102246, t257806, Value(t257807), t257808, t257809, Value(t257810), Value(q2_102252)); });
}
} }
return undefined;
}
// function 162410
Value w19255(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102489 = c[0]; 
const Value t258211 = c2_102489; needObject(t258211); Value P14_102490 = get(t258211, NM(633), SITE(170001)); Value G16_102491 = get(t258211, NM(425), SITE(170002)); double d_102492 = (truthy(get(G16_102491, NM(555), SITE(170003))) ? (-1.0) : 1.0); double x_102493 = (truthy(get(G16_102491, NM(555), SITE(170008))) ? ({ double t258212 = (num(get(G16_102491, NM(1916), SITE(170004))) - 0.55); Jmax(t258212, num(get(P14_102490, NM(447), SITE(170005)))); }) : ({ double t258213 = (num(get(G16_102491, NM(532), SITE(170006))) - 0.15); Jmin(t258213, num(add(get(G16_102491, NM(1916), SITE(170007)), Value(0.62)))); })); Value w_102494 = ({ const Value t258214[] = {TX(2884), get(P14_102490, NM(447), SITE(170009))}; construct(G.Way2_4929, t258214, uint32_t(2)); });
(void)({ const Value t258217 = ({ const Value t258215 = w_102494; ({ const Value t258216[] = {Value(x_102493)}; invoke(t258215, NM(918), SITE(170010), t258216, uint32_t(1)); }); }); ({ const Value t258218[] = {Value((-d_102492))}; invoke(t258217, NM(644), SITE(170011), t258218, uint32_t(1)); }); });
Value t0_102495 = get(w_102494, NM(122), SITE(170012));
(void)({ const Value t258227 = ({ const Value t258225 = ({ const Value t258223 = ({ const Value t258221 = ({ const Value t258219 = w_102494; ({ const Value t258220[] = {TX(1110), Value(2.6), made(SHAPE(883), {made(SHAPE(979), {Value(0.62)})})}; invoke(t258219, NM(922), SITE(170013), t258220, uint32_t(3)); }); }); ({ const Value t258222[] = {TX(926), Value(1.8), made(SHAPE(883), {made(SHAPE(979), {Value(0.1)})})}; invoke(t258221, NM(922), SITE(170014), t258222, uint32_t(3)); }); }); ({ const Value t258224[] = {TX(988), Value(1.8)}; invoke(t258223, NM(922), SITE(170015), t258224, uint32_t(2)); }); }); ({ const Value t258226[] = {get(P14_102490, NM(447), SITE(170016))}; invoke(t258225, NM(918), SITE(170017), t258226, uint32_t(1)); }); }); invoke(t258227, NM(75), SITE(170018), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102494, NM(122), SITE(170019)), listed({listed({add(t0_102495, Value(2.9)), TX(2884), TX(16686)})}), listed({listed({add(t0_102495, Value(2.7)), TX(3937), Value(0.0), Value(0.6)})}), Value(function(w19256, "at", 1, {w_102494, t0_102495}, 2))});
}
// function 162670
Value w19343(const Call& c) { (void)c;   Box* s2_102705 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_102705->v = Value(Jmod((num(s2_102705->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 163164
Value w19396(const Call& c) { (void)c;   Box* top2_102848 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_102856 = c[0]; 
return Value(less(s2_102856, Value((num(top2_102848->v) * 0.0251)), 1));
}
// frame 163613
Value w19450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t259920 = listOf(c[0]); Value m3_103007 = element(t259920, 0.0); Value y_103008 = element(t259920, 1.0); Value z_103009 = element(t259920, 2.0); 
Value V3_103010 = get(self, NM(2206), SITE(171567)); Value X_103011 = ({ const Value t259921 = V3_103010; ({ const Value t259922[] = {m3_103007}; invoke(t259921, NM(83), SITE(171568), t259922, uint32_t(1)); }); }); double Y_103012 = ({ Value t259923 = get(V3_103010, NM(8), SITE(171569)); (num(t259923) - (num(y_103008) * num(get(V3_103010, NM(135), SITE(171570))))); });
(void)(z_103009 = Value(({ Value t259925 = z_103009; Jmin(num(t259925), (({ Value t259924 = get(V3_103010, NM(4), SITE(171571)); (num(t259924) / num(get(V3_103010, NM(135), SITE(171572)))); }) / 3.4)); })));
return made(SHAPE(2656), {z_103009, ({ const Value t259926[] = {X_103011, Value(({ double t259927 = (num(get(V3_103010, NM(4), SITE(171573))) / 2.0); (t259927 / num(z_103009)); })), Value(({ Value t259929 = get(V3_103010, NM(4), SITE(171574)); (num(t259929) - ({ double t259928 = (num(get(V3_103010, NM(4), SITE(171575))) / 2.0); (t259928 / num(z_103009)); })); }))}; call(G.clamp42_5211, undefined, t259926, uint32_t(3)); }), ({ const Value t259930[] = {Value(Y_103012), Value(({ double t259931 = (num(get(V3_103010, NM(182), SITE(171576))) / 2.0); (t259931 / num(z_103009)); })), Value(({ Value t259933 = get(V3_103010, NM(182), SITE(171577)); (num(t259933) - ({ double t259932 = (num(get(V3_103010, NM(182), SITE(171578))) / 2.0); (t259932 / num(z_103009)); })); }))}; call(G.clamp42_5211, undefined, t259930, uint32_t(3)); })});
}
// floor9 163778
Value f19481(Value f3_103118, Value p_103101, Value X_103102, Value V3_103081) { 
return ({ const Value t260500 = p_103101; ({ const Value t260501[] = {({ const Value t260502[] = {Value(0.0)}; call(X_103102, undefined, t260502, uint32_t(1)); }), get(V3_103081, NM(8), SITE(172124)), f3_103118}; invoke(t260500, NM(53), SITE(172125), t260501, uint32_t(3)); }); });
}
Value w19481(const Call& c) { (void)c; const Value p_103101 = c.fn->held_()[0]; const Value X_103102 = c.fn->held_()[1]; const Value V3_103081 = c.fn->held_()[2]; return Value(f19481(c[0], p_103101, X_103102, V3_103081)); }
// function 164094
Value w19547(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now4_103294 = c.fn->held_()[0];  Value r_103295 = c[0]; 
return glue({TX(16770), r_103295, TX(13906), Value(equal(r_103295, now4_103294)), TX(13924), (truthy(({ const Value t260909 = get(self, NM(977), SITE(172545)); !truthy(t260909) ? t260909 : Value(!equal(r_103295, get(self, NM(977), SITE(172546)))); })) ? TX(13925) : TX(2)), TX(16771), element(G.ROOM12_5217, r_103295), TX(4798), element(G.SHORT5_5218, r_103295), TX(4841)});
}
// back 164304
Value w19583(const Call& c) { (void)c;     Value p_103402 = c[0]; Value P14_103403 = c[1]; 
{ Box* n3_103404 = box(Value(0.0));
for (bool t261169 = false;; t261169 = true) { if (t261169) { n3_103404 = box(n3_103404->v); (n3_103404->v = Value((num(n3_103404->v) + 1.0)));
 } if (!less(n3_103404->v, Value(4.0), 0)) break;
(void)({ const Value t261170 = p_103402; ({ const Value t261171[] = {Value((num(get(P14_103403, NM(300), SITE(172799))) - 0.5)), Value((0.02 + (num(n3_103404->v) * 0.075))), Value(function(w19584, "", 1, {Value(reinterpret_cast<uint64_t>(n3_103404), 0)}, 2))}; invoke(t261170, NM(431), SITE(172800), t261171, uint32_t(3)); }); });
} }
return undefined;
}
// ends 164812
Value w19661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t261534 = get(self, NM(336), SITE(173084)); invoke(t261534, NM(918), SITE(173085), nullptr, uint32_t(0)); });
return undefined;
}
// now 164832
Value w19664(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(939), SITE(173113));
}
// function 165256
Value w19726(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103844 = c.fn->held_()[0]; const double jolt_103851 = num(c.fn->held_()[1]); const Value car3_103847 = c.fn->held_()[2]; const Value c2_103843 = c.fn->held_()[3]; const double u_103848 = num(c.fn->held_()[4]); const Value T4_103845 = c.fn->held_()[5]; const Value L3_103846 = c.fn->held_()[6];  Value p2_103852 = c[0]; 
(void)({ const Value t262188 = p2_103852; ({ const Value t262189[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t262188, NM(315), SITE(173455), t262189, uint32_t(4)); }); });
double door4_103853 = ({ Value t262192 = ({ const Value t262190[] = {t_103844, Value(3.35), Value(3.75)}; call(G.st_5288, undefined, t262190, uint32_t(3)); }); (num(t262192) - num(({ const Value t262191[] = {t_103844, Value((G.SIT2_5310 + 0.1)), Value((G.SIT2_5310 + 0.35))}; call(G.st_5288, undefined, t262191, uint32_t(3)); }))); }); bool sat_103854 = less(t_103844, Value(G.SIT2_5310), 1);
(void)({ const Value t262193[] = {p2_103852, Value(0.0), Value(0.0), Value(function(w19727, "", 2, {Value(jolt_103851), car3_103847, Value(door4_103853), Value(sat_103854), c2_103843}, 2))}; call(G.px2_5295, undefined, t262193, uint32_t(4)); });
if (((u_103848 < 1.0) || less(t_103844, Value(G.PULL_5309), 1))) {
(void)({ const Value t262194[] = {p2_103852, Value((less(t_103844, Value(0.0), 2) ? 0.0 : u_103848)), T4_103845}; call(G.cloth3_5317, undefined, t262194, uint32_t(3)); });
}
(void)({ const Value t262195[] = {p2_103852, c2_103843, Value(false)}; call(G.hens_5320, undefined, t262195, uint32_t(3)); });
if ((less(t_103844, Value(G.SIT2_5310), 0) && less(L3_103846, Value(0.01), 1))) {
{
Value m3_103860 = undefined;
if (less(t_103844, Value(2.75), 0)) {
{
double x_103861 = ((-1.36) - (0.28 * u_103848));
(void)(m3_103860 = made(SHAPE(2699), {Value(x_103861), Value(1.0), (less(t_103844, Value(G.PULL_5309), 0) ? TX(61) : TX(927)), t_103844, Value((-0.04))}));
if ((u_103848 < 0.97)) {
(void)({ Value t262196 = m3_103860; f5323(t262196, Value(((-1.1) - (0.3 * u_103848))), Value(1.04), made(SHAPE(856), {Value(1.0)})); });
} else {
(void)({ const Value t262197 = TX(762); set(m3_103860, NM(113), t262197, SITE(173456)); t262197; });
}
}
} else {
(void)(m3_103860 = ({ Value t262198 = listed({listed({Value(2.75), Value((-1.64)), TX(61)}), listed({Value(3.95), Value(1.05), TX(61), made(SHAPE(183), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(61), made(SHAPE(183), {Value(1.0)})})}); f5322(t_103844, TX(3014), t262198, made(SHAPE(2700), {Value((-0.06))})); }));
}
if (less(t_103844, Value(3.95), 1)) {
{
Value q2_103862 = ({ const Value t262199[] = {t_103844, Value(3.95), Value(G.SIT2_5310)}; call(G.st_5288, undefined, t262199, uint32_t(3)); });
(void)(m3_103860 = made(SHAPE(2701), {Value((1.05 + (0.2 * num(q2_103862)))), Value(((-0.06) + (0.1 * num(q2_103862)))), Value(1.0), TX(61), made(SHAPE(2702), {({ const Value t262200[] = {Value(0.9), Value(0.62), q2_103862}; call(G.mix34_5286, undefined, t262200, uint32_t(3)); }), Value((0.45 * num(q2_103862))), listed({listed({Value((0.1 + (0.2 * num(q2_103862)))), Value((0.12 * num(q2_103862)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t262201[] = {p2_103852, m3_103860, G.UNCLE_5308, T4_103845}; call(G.who3_5297, undefined, t262201, uint32_t(4)); });
}
}
if (less(L3_103846, Value(1.0), 0)) {
{
(void)({ Value t262203 = get(p2_103852, NM(7), SITE(173457)); ({ const Value t262202 = glue({TX(16934), Value((0.93 * (1.0 - num(L3_103846)))), TX(21)}); set(t262203, NM(25), t262202, SITE(173458)); t262202; }); });
(void)({ const Value t262204 = get(p2_103852, NM(7), SITE(173459)); ({ const Value t262205[] = {Value(G.D0_5313), Value(G.FLOOR2_5316), Value(({ double t262206 = G.D1_5314; (t262206 - G.D0_5313); })), Value(({ double t262207 = G.DH_5315; (t262207 - G.FLOOR2_5316); }))}; invoke(t262204, NM(44), SITE(173460), t262205, uint32_t(4)); }); });
}
}
return undefined;
}
// tone3 165431
Value f19758(Value q2_103989, Value G16_103975) { 
return glue({TX(2404), ({ const Value t262506 = q2_103989; ({ const Value t262507[] = {Value(function(w19759, "", 2, {G16_103975}, 2))}; invoke(t262506, NM(16), SITE(173631), t262507, uint32_t(1)); }); }), TX(21)});
}
// function 166357
Value w19852(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_104424 = num(c.fn->held_()[0]); const Value on13_104423 = c.fn->held_()[1]; const Value T4_104419 = c.fn->held_()[2];  Value p2_104426 = c[0]; 
(void)({ const Value t263835 = p2_104426; ({ const Value t263836[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(17095), Value(1.0), Value(0.0), Value(0.006)}; invoke(t263835, NM(126), SITE(174841), t263836, uint32_t(8)); }); });
(void)({ const Value t263837 = p2_104426; ({ const Value t263838[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t263839 = p2_104426; ({ const Value t263840[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(17096)}), listed({Value(1.0), TX(17097)})}; invoke(t263839, NM(236), SITE(174842), t263840, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t263837, NM(126), SITE(174843), t263838, uint32_t(8)); }); });
(void)({ const Value t263841 = p2_104426; ({ const Value t263842[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(17098), Value(1.0), Value(0.0), Value(0.006)}; invoke(t263841, NM(126), SITE(174844), t263842, uint32_t(8)); }); });
(void)({ const Value t263843 = p2_104426; ({ const Value t263844[] = {TX(17099), Value(0.5), Value((-0.19)), Value(0.15), TX(17100)}; invoke(t263843, NM(122), SITE(174845), t263844, uint32_t(5)); }); });
(void)({ const Value t263845 = p2_104426; ({ const Value t263846[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(16688), Value(0.0)}; invoke(t263845, NM(126), SITE(174846), t263846, uint32_t(6)); }); });
(void)({ const Value t263847 = p2_104426; ({ const Value t263848[] = {Value(0.5), Value(0.012), Value(0.016), TX(7000), G.INK17_5340, Value(0.006)}; invoke(t263847, NM(112), SITE(174847), t263848, uint32_t(6)); }); });
double W8_104427 = (0.92 / 4.0); double H6_104428 = (1.06 / 5.0);
{ double i_104436 = 0.0;
for (; ({ double t263850 = i_104436; (t263850 < G.weeksOf_5362); }); (i_104436 = (i_104436 + 1.0))) {
{
double a2_104437 = (0.04 + (Jmod(i_104436, 4.0) * W8_104427)); double b_104438 = ((-0.32) - (double(i32((i_104436 / 4.0)) | i32(0.0)) * H6_104428));
(void)({ const Value t263851 = p2_104426; ({ const Value t263852[] = {Value(a2_104437), Value((b_104438 - H6_104428)), Value(W8_104427), Value(H6_104428), Value(0.0), TX(17101), Value(0.0), Value(0.007)}; invoke(t263851, NM(126), SITE(174848), t263852, uint32_t(8)); }); });
if ((z_104424 > 70.0)) {
(void)({ const Value t263853 = p2_104426; ({ const Value t263854[] = {Value(toStr(Value((i_104436 + 1.0)))), Value((a2_104437 + (W8_104427 / 2.0))), Value(((b_104438 - (H6_104428 * 0.5)) - 0.036)), Value(0.1), TX(17102)}; invoke(t263853, NM(122), SITE(174849), t263854, uint32_t(5)); }); });
}
}
} }
{ Box* i_104439 = box(Value(0.0));
for (bool t263855 = false;; t263855 = true) { if (t263855) { i_104439 = box(i_104439->v); (i_104439->v = Value((num(i_104439->v) + 1.0)));
 } if (!({ Value t263856 = i_104439->v; less(t263856, Value(G.weeksOf_5362), 0); })) break;
{
Value u_104440 = ({ const Value t263857[] = {on13_104423, Value(({ double t263859 = G.RING2_5353; (t263859 + ({ Value t263858 = i_104439->v; (num(t263858) * G.STEP11_5354); })); })), Value(({ double t263862 = ({ double t263861 = G.RING2_5353; (t263861 + ({ Value t263860 = i_104439->v; (num(t263860) * G.STEP11_5354); })); }); (t263862 + (G.STEP11_5354 * 0.92)); }))}; call(G.st2_5344, undefined, t263857, uint32_t(3)); });
if (less(u_104440, Value(0.0), 2)) {
break;
}
double a2_104441 = (0.04 + ((Jmod(num(i_104439->v), 4.0) + 0.5) * W8_104427)); double b_104442 = ((-0.32) - ((double(i32((num(i_104439->v) / 4.0)) | i32(0.0)) + 0.5) * H6_104428)); Value q2_104443 = ({ const Value t263863[] = {Value(function(w19853, "", 1, {Value(reinterpret_cast<uint64_t>(i_104439), 0), Value(a2_104441), Value(b_104442)}, 2))}; call(G.curve4_5358, undefined, t263863, uint32_t(1)); });
Value tip3_104444 = ({ const Value t263864[] = {p2_104426, q2_104443, u_104440, TX(17103), Value(0.017)}; call(G.inked_5357, undefined, t263864, uint32_t(5)); });
if (less(u_104440, Value(1.0), 0)) {
(void)({ const Value t263865 = tip3_104444; set(self, NM(793), t263865, SITE(174850)); t263865; });
}
}
} }
double busy3_104429 = ({ Value t263872 = ({ const Value t263866[] = {on13_104423, Value((G.RING2_5353 - 0.5)), Value((G.RING2_5353 - 0.05))}; call(G.st2_5344, undefined, t263866, uint32_t(3)); }); (num(t263872) * (1.0 - num(({ const Value t263867[] = {on13_104423, Value((({ double t263869 = G.RING2_5353; (t263869 + ({ double t263868 = G.weeksOf_5362; (t263868 * G.STEP11_5354); })); }) + 0.1)), Value((({ double t263871 = G.RING2_5353; (t263871 + ({ double t263870 = G.weeksOf_5362; (t263870 * G.STEP11_5354); })); }) + 0.7))}; call(G.st2_5344, undefined, t263867, uint32_t(3)); })))); }); Value hang2_104430 = listed({Value((1.035 + (0.006 * std::sin((num(T4_104419) * 0.8))))), Value((-0.78))}); Value tip2_104431 = (truthy(({ const Value t263874 = ({ const bool t263873 = (busy3_104429 > 0.0); !t263873 ? Value(t263873) : get(self, NM(793), SITE(174852)); }); !truthy(t263874) ? t263874 : Value(less(on13_104423, Value(G.RING2_5353), 1)); })) ? get(self, NM(793), SITE(174851)) : listed({Value(0.15), Value((-0.42))})); Value A3_104432 = listed({({ const Value t263875[] = {element(hang2_104430, 0.0), element(tip2_104431, 0.0), Value(busy3_104429)}; call(G.mix35_5342, undefined, t263875, uint32_t(3)); }), ({ const Value t263876[] = {element(hang2_104430, 1.0), element(tip2_104431, 1.0), Value(busy3_104429)}; call(G.mix35_5342, undefined, t263876, uint32_t(3)); })}); double l_104433 = 0.3; Value rot_104434 = ({ const Value t263877[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T4_104419) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_104429)}; call(G.mix35_5342, undefined, t263877, uint32_t(3)); }); Value B12_104435 = listed({Value((num(element(A3_104432, 0.0)) - (std::cos(num(rot_104434)) * l_104433))), Value((num(element(A3_104432, 1.0)) - (std::sin(num(rot_104434)) * l_104433)))});
(void)({ const Value t263878 = TX(17104); set(get(p2_104426, NM(7), SITE(174853)), NM(158), t263878, SITE(174854)); t263878; });
(void)({ const double t263879 = 0.008; set(get(p2_104426, NM(7), SITE(174855)), NM(162), Value(t263879), SITE(174856)); t263879; });
(void)({ const Value t263880 = get(p2_104426, NM(7), SITE(174857)); invoke(t263880, NM(159), SITE(174858), nullptr, uint32_t(0)); });
(void)({ const Value t263881 = get(p2_104426, NM(7), SITE(174859)); ({ const Value t263882[] = {Value(0.99), Value(0.0)}; invoke(t263881, NM(166), SITE(174860), t263882, uint32_t(2)); }); });
(void)({ const Value t263883 = get(p2_104426, NM(7), SITE(174861)); ({ Arr* t263884 = array(3); t263884->push(Value(((num(add(Value(0.99), element(B12_104435, 0.0))) / 2.0) + (0.1 * busy3_104429)))); t263884->push(Value(((num(element(B12_104435, 1.0)) / 2.0) - (0.22 * busy3_104429)))); spread(t263884, B12_104435); const Value t263884r = invoke(t263883, NM(212), SITE(174862), t263884->a, uint32_t(t263884->n)); keep(t263884); t263884r; }); });
(void)({ const Value t263885 = get(p2_104426, NM(7), SITE(174863)); invoke(t263885, NM(163), SITE(174864), nullptr, uint32_t(0)); });
(void)({ const Value t263886 = p2_104426; ({ Arr* t263887 = array(3); spread(t263887, B12_104435); t263887->push(Value(function(w19854, "", 1, {Value(l_104433)}, 2))); t263887->push(rot_104434); const Value t263887r = invoke(t263886, NM(431), SITE(174865), t263887->a, uint32_t(t263887->n)); keep(t263887); t263887r; }); });
return undefined;
}
// cross 167231
Value w19980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104878 = c[0]; Value n3_104879 = c[1]; Value u_104880 = c[2]; 
const Value t265009 = listOf(({ const Value t265008[] = {n3_104879}; call(G.cell2_5407, undefined, t265008, uint32_t(1)); })); Value x_104881 = element(t265009, 0.0); Value y_104882 = element(t265009, 1.0); Value W8_104883 = element(t265009, 2.0); Value h4_104884 = element(t265009, 3.0); double a2_104885 = (num(W8_104883) * 0.3); double b_104886 = (num(h4_104884) * 0.28);
for (Walk t265010(listed({listed({({ const Value t265012[] = {Value((num(u_104880) / 0.4))}; call(G.clamp49_5392, undefined, t265012, uint32_t(1)); }), listed({Value(({ double t265013 = (num(x_104881) - a2_104885); (t265013 + f19981(1.0, n3_104879, W8_104883)); })), ({ Value t265014 = add(y_104882, Value(b_104886)); add(t265014, Value(f19981(2.0, n3_104879, W8_104883))); })}), listed({({ Value t265015 = add(x_104881, Value(a2_104885)); add(t265015, Value(f19981(3.0, n3_104879, W8_104883))); }), Value(({ double t265016 = (num(y_104882) - b_104886); (t265016 + f19981(4.0, n3_104879, W8_104883)); }))})}), listed({({ const Value t265017[] = {Value(((num(u_104880) - 0.6) / 0.4))}; call(G.clamp49_5392, undefined, t265017, uint32_t(1)); }), listed({({ Value t265018 = add(x_104881, Value(a2_104885)); add(t265018, Value(f19981(5.0, n3_104879, W8_104883))); }), ({ Value t265019 = add(y_104882, Value(b_104886)); add(t265019, Value(f19981(6.0, n3_104879, W8_104883))); })}), listed({Value(({ double t265020 = (num(x_104881) - a2_104885); (t265020 + f19981(7.0, n3_104879, W8_104883)); })), Value(({ double t265021 = (num(y_104882) - b_104886); (t265021 + f19981(8.0, n3_104879, W8_104883)); }))})})})); t265010.next();) { const Value t265011 = listOf(t265010.now()); Value q2_104889 = element(t265011, 0.0); Value s2_104890 = element(t265011, 1.0); Value e_104891 = element(t265011, 2.0);
if (less(q2_104889, Value(0.0), 1)) {
(void)({ const Value t265022 = p_104878; ({ const Value t265023[] = {listed({s2_104890, listed({({ const Value t265024[] = {element(s2_104890, 0.0), element(e_104891, 0.0), q2_104889}; call(G.mix37_5393, undefined, t265024, uint32_t(3)); }), ({ const Value t265025[] = {element(s2_104890, 1.0), element(e_104891, 1.0), q2_104889}; call(G.mix37_5393, undefined, t265025, uint32_t(3)); })})}), TX(17248), Value(0.0042)}; invoke(t265022, NM(183), SITE(175648), t265023, uint32_t(3)); }); });
}
}
return undefined;
}
// garden 167236
Value w19982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_104892 = std::ceil(({ Value t265027 = element(G.PANE3_5396, 2.0); (num(t265027) * num(get(self, NM(135), SITE(175649)))); })); double h4_104893 = std::ceil(({ Value t265028 = element(G.PANE3_5396, 3.0); (num(t265028) * num(get(self, NM(135), SITE(175650)))); })); double g_104894 = ({ const double t265029 = (w_104892 / G.ACROSS_5397); set(self, NM(236), Value(t265029), SITE(175651)); t265029; }); Value bare6_104896 = ({ const Value t265030 = f19983(w_104892, h4_104893); set(self, NM(276), t265030, SITE(175652)); t265030; }); Value snow2_104897 = ({ const Value t265031 = f19983(w_104892, h4_104893); set(self, NM(243), t265031, SITE(175653)); t265031; }); Value b_104898 = ({ const Value t265032 = get(G.PLACES7_5335, NM(2924), SITE(175654)); ({ const Value t265033[] = {Value(G.ACROSS_5397)}; invoke(t265032, NM(82), SITE(175655), t265033, uint32_t(1)); }); }); Value W8_104900 = TX(17249);
(void)f19984(bare6_104896, Value(function(w19985, "", 1, {b_104898}, 2)), g_104894, w_104892, h4_104893);
if (truthy(get(get(self, NM(217), SITE(175656)), NM(3157), SITE(175657)))) {
{
Value sky2_104905 = ({ const Value t265034 = f19983(w_104892, h4_104893); set(self, NM(359), t265034, SITE(175658)); t265034; }); Value q2_104906 = ({ const Value t265037 = ({ const Value t265035 = bare6_104896; ({ const Value t265036[] = {TX(19)}; invoke(t265035, NM(41), SITE(175659), t265036, uint32_t(1)); }); }); ({ const Value t265038[] = {Value(0.0), Value(0.0), Value(w_104892), Value(h4_104893)}; invoke(t265037, NM(1040), SITE(175660), t265038, uint32_t(4)); }); }); Value z_104907 = get(q2_104906, NM(629), SITE(175661)); Value tone3_104908 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_104909 = 0.0;
for (; (j_104909 < h4_104893); (j_104909 = (j_104909 + 1.0))) {
{
Value row7_104910 = Value(array());
{ double i_104914 = 0.0;
for (; (i_104914 < w_104892); (i_104914 = (i_104914 + 1.0))) {
(void)({ const Value t265041 = row7_104910; ({ const Value t265042[] = {Value((({ double t265043 = (j_104909 * w_104892); (t265043 + i_104914); }) * 4.0))}; invoke(t265041, NM(2), SITE(175662), t265042, uint32_t(1)); }); });
} }
Value lum2_104911 = ({ const Value t265046 = ({ const Value t265044 = row7_104910; ({ const Value t265045[] = {Value(function(w19986, "", 1, {z_104907}, 2))}; invoke(t265044, NM(16), SITE(175663), t265045, uint32_t(1)); }); }); ({ const Value t265047[] = {Value(function(w19987, "", 2, {}, 2))}; invoke(t265046, NM(67), SITE(175664), t265047, uint32_t(1)); }); }); Value top2_104912 = element(lum2_104911, double(i32((w_104892 * 0.97)) | i32(0.0))); Value o_104913 = ({ const Value t265048 = row7_104910; ({ const Value t265049[] = {Value(function(w19988, "", 1, {z_104907, top2_104912}, 2))}; invoke(t265048, NM(355), SITE(175665), t265049, uint32_t(1)); }); });
if ((j_104909 < (h4_104893 * 0.5))) {
{ double c2_104919 = 0.0;
for (; (c2_104919 < 3.0); (c2_104919 = (c2_104919 + 1.0))) {
(void)({ double t265052 = c2_104919; ({ const Value t265051 = element(z_104907, add(o_104913, Value(c2_104919))); put(tone3_104908, Value(t265052), t265051); t265051; }); });
} }
}
for (Walk t265053(row7_104910); t265053.next();) { Value o2_104920 = t265053.now();
{
double far7_104921 = ({ double t265058 = ({ double t265056 = std::fabs(({ Value t265054 = element(z_104907, o2_104920); (num(t265054) - num(element(tone3_104908, 0.0))); })); (t265056 + std::fabs(({ Value t265055 = element(z_104907, add(o2_104920, Value(1.0))); (num(t265055) - num(element(tone3_104908, 1.0))); }))); }); (t265058 + std::fabs(({ Value t265057 = element(z_104907, add(o2_104920, Value(2.0))); (num(t265057) - num(element(tone3_104908, 2.0))); }))); });
(void)({ Value t265061 = add(o2_104920, Value(3.0)); ({ const double t265060 = ((j_104909 < (h4_104893 * 0.62)) ? (num(({ const Value t265059[] = {Value(((far7_104921 - 14.0) / 40.0))}; call(G.clamp49_5392, undefined, t265059, uint32_t(1)); })) * 255.0) : 255.0); put(z_104907, t265061, Value(t265060)); t265060; }); });
}
}
}
} }
(void)({ const Value t265064 = ({ const Value t265062 = sky2_104905; ({ const Value t265063[] = {TX(19)}; invoke(t265062, NM(41), SITE(175666), t265063, uint32_t(1)); }); }); ({ const Value t265065[] = {q2_104906, Value(0.0), Value(0.0)}; invoke(t265064, NM(630), SITE(175667), t265065, uint32_t(3)); }); });
}
}
(void)f19984(snow2_104897, Value(function(w19989, "", 1, {W8_104900, b_104898}, 2)), g_104894, w_104892, h4_104893);
return undefined;
}
// function 168334
Value w20146(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105508 = c[0]; 
(void)({ const Value t266479 = p2_105508; ({ const Value t266480[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(7021), G.INK20_5413, Value(0.01)}; invoke(t266479, NM(126), SITE(176323), t266480, uint32_t(7)); }); });
{ Box* i_105509 = box(Value(0.0));
for (bool t266481 = false;; t266481 = true) { if (t266481) { i_105509 = box(i_105509->v); (i_105509->v = Value((num(i_105509->v) + 1.0)));
 } if (!less(i_105509->v, Value(7.0), 0)) break;
(void)({ const Value t266482 = p2_105508; ({ const Value t266483[] = {Value((0.12 + (num(i_105509->v) * 0.15))), Value(0.16), Value(function(w20147, "", 1, {Value(reinterpret_cast<uint64_t>(i_105509), 0)}, 2)), Value(0.0)}; invoke(t266482, NM(431), SITE(176324), t266483, uint32_t(4)); }); });
} }
return undefined;
}
// live 168641
Value w20199(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105626 = c.fn->held_()[0]; const bool T4_105627 = truthy(c.fn->held_()[1]); const Value y02_105629 = c.fn->held_()[2]; const Value draw4_105628 = c.fn->held_()[3]; const Value big3_105630 = c.fn->held_()[4]; const double foot8_105633 = num(c.fn->held_()[5]); const Value bw_105631 = c.fn->held_()[6]; const Value bh_105632 = c.fn->held_()[7];  Value p_105643 = c[0]; Value t_105644 = c[1]; 
(void)({ const Value t266924 = p_105643; ({ const Value t266925[] = {Value(3.3), Value(0.0), Value(function(w20200, "", 1, {q2_105626, Value(T4_105627), y02_105629, draw4_105628, big3_105630, t_105644, Value(foot8_105633), bw_105631, bh_105632}, 2))}; invoke(t266924, NM(431), SITE(176470), t266925, uint32_t(3)); }); });
(void)({ const Value t266926[] = {p_105643, Value(4.75), TX(2776), ({ Obj* t266927 = object(3); t266927->put(NM(122), t_105644); t266927->put(NM(114), Value((-1.0))); copyInto(t266927, (T4_105627 ? ({ Obj* t266928 = object(2); t266928->put(NM(113), (less(t_105644, Value(3.0), 0) ? TX(941) : TX(470))); copyInto(t266928, (less(t_105644, Value(3.0), 3) ? made(SHAPE(883), {made(SHAPE(1367), {listed({({ const Value t266929[] = {Value(0.2), Value(0.52), ({ const Value t266930[] = {t_105644, Value(3.0), Value(3.5)}; call(G.st3_5370, undefined, t266930, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266929, uint32_t(3)); }), ({ const Value t266931[] = {Value((-0.22)), Value((-0.26)), ({ const Value t266932[] = {t_105644, Value(3.0), Value(3.5)}; call(G.st3_5370, undefined, t266932, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266931, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t266928}; }) : (less(t_105644, Value(4.4), 0) ? made(SHAPE(883), {made(SHAPE(608), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t266933[] = {Value(((num(t_105644) - 2.4) / 2.0))}; call(G.clamp50_5414, undefined, t266933, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(551), {TX(941)})))); Value{t266927}; })}; call(G.man2_5423, undefined, t266926, uint32_t(4)); });
(void)({ const Value t266934[] = {p_105643, Value(1.95), TX(2880), made(SHAPE(1044), {add(t_105644, Value(1.0)), TX(60)})}; call(G.man2_5423, undefined, t266934, uint32_t(4)); });
return undefined;
}
// at14 168763
Value f20222(double sx_105689, Value f3_105690, Value p_105666, double X_105668, double Y_105669) { 
return ({ const Value t267095 = p_105666; ({ const Value t267096[] = {Value(X_105668), Value(Y_105669), f3_105690, Value(0.0), Value(sx_105689), Value(1.0)}; invoke(t267095, NM(431), SITE(176538), t267096, uint32_t(6)); }); });
}
// palm4 169128
Value w20247(const Call& c) { Globals& G = *now_; (void)c;     Value p_105776 = c[0]; Value k_105777 = c[1]; 
return ({ const Value t267242 = p_105776; ({ const Value t267243[] = {TX(17542), k_105777, G.INK3_1492, Value(0.002)}; invoke(t267242, NM(217), SITE(176705), t267243, uint32_t(4)); }); });
}
// LOOK7 169151
Value w20250(const Call& c) { Globals& G = *now_; (void)c;     Value who4_105789 = c[0]; 
return ({ const Value t267267 = ({ const Value t267266 = ({ const Value t267265 = ({ const Value t267264 = element(G.OWN10_5474, who4_105789); truthy(t267264) ? t267264 : element(made(SHAPE(2768), {get(G.LOOKS4_5175, NM(4014), SITE(176710)), get(G.LOOKS4_5175, NM(1627), SITE(176711)), get(G.LOOKS4_5175, NM(2085), SITE(176712))}), who4_105789); }); truthy(t267265) ? t267265 : element(G.WHO2_5422, who4_105789); }); truthy(t267266) ? t267266 : element(G.LOOKS4_5175, who4_105789); }); truthy(t267267) ? t267267 : get(G.LOOKS4_5175, NM(910), SITE(176713)); });
}
// function 169361
Value w20288(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105981 = c[0]; 
return ({ const Value t267640[] = {p2_105981, made(SHAPE(570), {TX(4073)})}; call(G.mug_1532, undefined, t267640, uint32_t(2)); });
}
// HALL4 169418
Value w20300(const Call& c) { (void)c;     Value kind3_106005 = c[0]; 
return made(SHAPE(1036), {Value(7.4), Value(0.5), listed({Value(158.0), Value(154.0), Value(148.0)}), listed({listed({Value(3.7), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(240.0), Value(212.0)}), Value(0.5)})}), listed({listed({Value(1.0), TX(4404), Value((-16.0)), Value(0.8), Value(0.4)})}), Value(function(w20301, "back", 4, {}, 2)), Value(function(w20304, "live", 3, {kind3_106005}, 2)), Value(function(w20305, "over", 1, {}, 2))});
}
// function 169453
Value w20307(const Call& c) { (void)c;   const Value s2_106027 = c.fn->held_()[0];  Value p2_106029 = c[0]; 
(void)({ const Value t267766 = p2_106029; ({ const Value t267767[] = {s2_106027, Value(0.25), Value(0.02), Value(0.2), TX(17620), TX(11), Value(500.0)}; invoke(t267766, NM(122), SITE(176950), t267767, uint32_t(7)); }); });
return undefined;
}
// function 169919
Value w20388(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106210 = c[0]; 
(void)({ const Value t268433 = p3_106210; ({ const Value t268434[] = {listed({listed({Value((-0.09)), Value(0.0)}), listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value(0.035)}), listed({Value(0.045), Value(0.035)}), listed({Value(0.045), Value(0.11)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.045)), Value(0.035)}), listed({Value((-0.09)), Value(0.035)})}), TX(4044)}; invoke(t268433, NM(221), SITE(177240), t268434, uint32_t(2)); }); });
for (Walk t268435(listed({Value((-0.07)), Value(0.07)})); t268435.next();) { Value a3_106211 = t268435.now();
(void)({ const Value t268436 = p3_106210; ({ const Value t268437[] = {a3_106211, Value(0.018), Value(0.008), TX(1636), Value(0.0)}; invoke(t268436, NM(112), SITE(177241), t268437, uint32_t(5)); }); });
}
(void)({ const Value t268438 = p3_106210; ({ const Value t268439[] = {Value((-0.035)), Value(0.04), Value(0.07), Value(0.26), TX(17272), G.INK21_5468, Value(0.015)}; invoke(t268438, NM(126), SITE(177242), t268439, uint32_t(7)); }); });
(void)({ const Value t268440 = p3_106210; ({ const Value t268441[] = {Value((-0.03)), Value(0.3), Value(0.06), Value(0.05), TX(1661)}; invoke(t268440, NM(126), SITE(177243), t268441, uint32_t(5)); }); });
return undefined;
}
// function 170081
Value w20419(const Call& c) { (void)c;     Value p2_106283 = c[0]; 
(void)({ const Value t268643 = p2_106283; ({ const Value t268644[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.015), TX(16864)}; invoke(t268643, NM(126), SITE(177321), t268644, uint32_t(5)); }); });
(void)({ const Value t268645 = p2_106283; ({ const Value t268646[] = {Value(0.05), Value(0.015), Value(0.22), Value(0.012), TX(16864)}; invoke(t268645, NM(126), SITE(177322), t268646, uint32_t(5)); }); });
return undefined;
}
// function 170775
Value w20540(const Call& c) { Globals& G = *now_; (void)c;     Value p_106651 = c[0]; Value w_106652 = c[1]; Value h4_106653 = c[2]; 
(void)({ const Value t269636[] = {p_106651, w_106652, h4_106653, ({ Obj* t269637 = object(3); copyInto(t269637, G.NIGHTFIELD_5510); t269637->put(NM(8), Value(0.34)); t269637->put(NM(412), TX(16655)); Value{t269637}; })}; call(G.FAR13_5519, undefined, t269636, uint32_t(4)); });
for (Walk t269638(listed({listed({Value(1.36), Value(0.62), Value(0.09)}), listed({Value(1.52), Value(0.46), Value(0.05)}), listed({Value(0.16), Value(0.5), Value(0.06)})})); t269638.next();) { const Value t269639 = listOf(t269638.now()); Value a2_106654 = element(t269639, 0.0); Value b_106655 = element(t269639, 1.0); Value r_106656 = element(t269639, 2.0);
(void)({ const Value t269640 = p_106651; ({ const Value t269641[] = {a2_106654, Value((num(h4_106653) * num(b_106655))), r_106656, TX(17949), Value(0.0)}; invoke(t269640, NM(112), SITE(177780), t269641, uint32_t(5)); }); });
}
return undefined;
}
// close 171658
Value w20703(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(178722)))) {
return undefined;
}
(void)({ const bool t270950 = false; set(self, NM(101), Value(t270950), SITE(178723)); t270950; });
(void)({ Value t270952; t270952 = ({ const Value t270953 = get(get(self, NM(3526), SITE(178724)), NM(902), SITE(178725)); if (t270953.none()) goto L270951; invoke(t270953, NM(3966), SITE(178726), nullptr, uint32_t(0)); }); L270951: t270952; });
(void)({ Value t270955; t270955 = ({ const Value t270956 = get(get(self, NM(3526), SITE(178727)), NM(2158), SITE(178728)); if (t270956.none()) goto L270954; invoke(t270956, NM(944), SITE(178729), nullptr, uint32_t(0)); }); L270954: t270955; });
(void)({ const Value t270957 = get(get(self, NM(324), SITE(178730)), NM(18), SITE(178731)); ({ const Value t270958[] = {TX(18080)}; invoke(t270957, NM(2375), SITE(178732), t270958, uint32_t(1)); }); });
(void)({ const Value t270959 = get(self, NM(82), SITE(178733)); invoke(t270959, NM(2375), SITE(178734), nullptr, uint32_t(0)); });
(void)({ Value t270961; t270961 = ({ const Value t270962 = get(self, NM(3526), SITE(178735)); const Value t270963 = get(t270962, NM(2274), SITE(178736)); if (t270963.none()) goto L270960; ({ const Value t270964[] = {get(self, NM(2340), SITE(178737))}; call(t270963, t270962, t270964, uint32_t(1)); }); }); L270960: t270961; });
return undefined;
}
// function 171684
Value w20714(const Call& c) { Globals& G = *now_; (void)c;     Value __107146 = c[0]; Value n3_107147 = c[1]; 
return glue({TX(15333), ({ const Value t270991 = Value(({ double t270990 = num(n3_107147); (t270990 / num(element(get(get(G.U_21, NM(554), SITE(178764)), NM(2330), SITE(178765)), 0.0))); })); ({ const Value t270992[] = {Value(2.0)}; invoke(t270991, NM(174), SITE(178766), t270992, uint32_t(1)); }); }), TX(18108)});
}
// function 172211
Value w20812(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_107326 = c.fn->held_()[0];  Value g_107336 = c[0]; 
return glue({TX(18219), get(get(now4_107326, NM(2158), SITE(179802)), NM(49), SITE(179803)), TX(18071), ({ const Value t271934[] = {get(g_107336, NM(1939), SITE(179804))}; call(G.h3_5544, undefined, t271934, uint32_t(1)); }), TX(18220)});
}
// box10 172310
Value w20857(const Call& c) { (void)c;   const Value on13_107436 = c.fn->held_()[0];  Value x_107440 = c[0]; const Value t272205 = listOf(c[1]); Value y_107441 = element(t272205, 0.0); Value hh_107442 = element(t272205, 1.0); Value id_107443 = c[2]; Value t_107444 = c[3]; 
return glue({TX(4876), x_107440, TX(4877), y_107441, TX(18300), hh_107442, TX(18301), (truthy(({ const Value t272213 = on13_107436; ({ const Value t272214[] = {id_107443}; invoke(t272213, NM(277), SITE(180049), t272214, uint32_t(1)); }); })) ? TX(2415) : (truthy(({ const Value t272212 = ({ const Value t272208 = ({ const Value t272206 = on13_107436; ({ const Value t272207[] = {TX(2489)}; invoke(t272206, NM(277), SITE(180047), t272207, uint32_t(1)); }); }); !truthy(t272208) ? t272208 : Value(equal(id_107443, TX(572))); }); truthy(t272212) ? t272212 : ({ const Value t272211 = ({ const Value t272209 = on13_107436; ({ const Value t272210[] = {TX(5767)}; invoke(t272209, NM(277), SITE(180048), t272210, uint32_t(1)); }); }); !truthy(t272211) ? t272211 : Value(equal(id_107443, TX(2386))); }); })) ? TX(3235) : TX(2))), TX(4880), (truthy(t_107444) ? glue({TX(18302), add(x_107440, Value(15.0)), TX(4877), add(add(y_107441, Value((num(hh_107442) / 2.0))), Value(3.0)), TX(4840), (truthy(({ const Value t272215 = on13_107436; ({ const Value t272216[] = {id_107443}; invoke(t272215, NM(277), SITE(180050), t272216, uint32_t(1)); }); })) ? TX(2415) : TX(2)), TX(4798), t_107444, TX(18303)}) : TX(2))});
}
// function 174233
Value w21153(const Call& c) { (void)c;     Value n3_107837 = c[0]; Value v_107838 = c[1]; 
return listed({v_107838, n3_107837});
}
// function 174241
Value w21156(const Call& c) { Globals& G = *now_; (void)c;     Value k_107843 = c[0]; 
return glue({({ const Value t274027 = ({ Value t274025; t274025 = ({ const Value t274026 = element(G.SAY2_3312, k_107843); if (t274026.none()) goto L274024; element(t274026, 0.0); }); L274024: t274025; }); truthy(t274027) ? t274027 : TX(2); }), TX(2765), ({ Value t274031 = ({ const Value t274028 = element(get(element(G.SITES_3322, k_107843), NM(64), SITE(181856)), 0.0); invoke(t274028, NM(1980), SITE(181857), nullptr, uint32_t(0)); }); add(t274031, ({ const Value t274029 = get(element(G.SITES_3322, k_107843), NM(64), SITE(181858)); ({ const Value t274030[] = {Value(1.0)}; invoke(t274029, NM(211), SITE(181859), t274030, uint32_t(1)); }); })); }), (truthy(({ const Value t274032 = element(G.LANDOF_5586, k_107843); truthy(t274032) ? t274032 : get(element(G.SITES_3322, k_107843), NM(78), SITE(181860)); })) ? TX(2) : TX(18621))});
}
// main 174332
Value w21202(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t274297 = 1.0; set(G.S36_5584, NM(422), Value(t274297), SITE(182094)); t274297; });
(void)({ const Value t274298 = G.RESET_5821; invoke(t274298, NM(2327), SITE(182095), nullptr, uint32_t(0)); });
(void)({ const double t274299 = 2.0; set(G.S36_5584, NM(337), Value(t274299), SITE(182096)); t274299; });
(void)({ const Value t274300[] = {made(SHAPE(2903), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put5_5816, undefined, t274300, uint32_t(1)); });
(void)({ const Value t274301[] = {made(SHAPE(2904), {({ Obj* t274302 = object(4); copyInto(t274302, get(G.S36_5584, NM(1034), SITE(182097))); t274302->put(NM(865), Value(0.0)); t274302->put(NM(4058), Value(0.0)); t274302->put(NM(4059), Value(0.0)); Value{t274302}; }), ({ Obj* t274303 = object(2); copyInto(t274303, get(G.S36_5584, NM(2360), SITE(182098))); copyInto(t274303, ({ const Value t274304[] = {G.CONTROLS_5582, G.TOUCH_5819}; call(G.only_5820, undefined, t274304, uint32_t(2)); })); Value{t274303}; })})}; call(G.put5_5816, undefined, t274301, uint32_t(1)); });
for (Walk t274305(listed({TX(14222), TX(14220), TX(1763), TX(14227)})); t274305.next();) { Value k_107913 = t274305.now();
(void)({ const Value t274306 = G.tour_5829; ({ const Value t274307[] = {k_107913, element(G.TOUR_4523, k_107913)}; invoke(t274306, NM(448), SITE(182099), t274307, uint32_t(2)); }); });
}
(void)({ const Value t274308 = G.tour_5829; invoke(t274308, NM(371), SITE(182100), nullptr, uint32_t(0)); });
(void)f6025();
(void)f6017(undefined);
(void)f6060();
return undefined;
}
// function 174976
Value w21322(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t274882 = equal(get(G.S36_5584, NM(1019), SITE(182591)), TX(2787)); !t274882 ? Value(t274882) : call(G.togDemo_5770, undefined, nullptr, uint32_t(0)); });
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)f69, "shadows.js:5 scatter"},
{(const void*)f82, "shadows.js:40 turn5"},
{(const void*)f233, "alpsview.js:14 X"},
{(const void*)f392, "road.js:48 nameOf2"},
{(const void*)w678, "fauna.js:195 function"},
{(const void*)f785, "stationroom.js:84 rows3"},
{(const void*)w809, "roadstop.js:34 function"},
{(const void*)w872, "restplace.js:49 function"},
{(const void*)g896, "stationlocal.js:49 function"}, {(const void*)w896, "stationlocal.js:49 function"},
{(const void*)g936, "stationlocal.js:70 function"}, {(const void*)w936, "stationlocal.js:70 function"},
{(const void*)w1029, "stationlocal.js:125 function"},
{(const void*)w1054, "stationlocal.js:141 n"},
{(const void*)g1209, "stationwild.js:58 function"}, {(const void*)w1209, "stationwild.js:58 function"},
{(const void*)g1329, "stationmoonrest.js:15 function"}, {(const void*)w1329, "stationmoonrest.js:15 function"},
{(const void*)w1368, "stationmoonrest.js:41 function"},
{(const void*)g1408, "stationmoon.js:19 function"}, {(const void*)w1408, "stationmoon.js:19 function"},
{(const void*)w1449, "stationmoon.js:33 function"},
{(const void*)w1512, "africabeasts.js:107 function"},
{(const void*)f1589, "carart.js:1224 go4"},
{(const void*)f1594, "carart.js:1236 f3"},
{(const void*)f1651, "carart.js:1381 coat_"},
{(const void*)f1659, "carart.js:1393 pane9"},
{(const void*)f1668, "carart.js:1415 rimOf"},
{(const void*)w1768, "shopthings.js:72 function"},
{(const void*)f1847, "roadpaint.js:22 wash4"},
{(const void*)f1883, "roadpaint.js:64 max12"},
{(const void*)f1945, "light.js:119 share6"},
{(const void*)w1953, "light.js:134 function"},
{(const void*)f1986, "roadview.js:238 at14"},
{(const void*)f1997, "roadview.js:329 H6"},
{(const void*)w2074, "roadview.js:452 function"},
{(const void*)f2080, "roadview.js:478 fits3"},
{(const void*)f2092, "roadview.js:491 put6"}, {(const void*)w2092, "roadview.js:491 put6"},
{(const void*)f2107, "roadview.js:521 blinkOn"}, {(const void*)w2107, "roadview.js:521 blinkOn"},
{(const void*)w2187, "roadview.js:683 function"},
{(const void*)f2219, "roadview.js:161 toSun"},
{(const void*)w2244, "roadview.js:183 get"},
{(const void*)w2313, "roadview.js:576 tracks"},
{(const void*)w2324, "roadview.js:698 function"},
{(const void*)w2409, "nevadaview.js:94 function"},
{(const void*)w2522, "nevadaland.js:159 function"},
{(const void*)w2577, "nevadacity.js:154 function"},
{(const void*)w2654, "africaview.js:133 function"},
{(const void*)w2800, "asiaplaces.js:70 function"},
{(const void*)f2864, "africaplaces.js:96 cityblock"}, {(const void*)w2864, "africaplaces.js:96 cityblock"},
{(const void*)w2875, "africaplaces.js:108 function"},
{(const void*)w2943, "floridaview.js:346 function"},
{(const void*)f2957, "floridaplaces.js:70 H6"},
{(const void*)w2975, "floridaplaces.js:116 function"},
{(const void*)f3000, "moonlock.js:33 P14"},
{(const void*)f3073, "mooncity.js:66 t"},
{(const void*)w3092, "mooncity.js:97 function"},
{(const void*)w3102, "mooncity.js:108 function"},
{(const void*)w3106, "mooncity.js:109 function"},
{(const void*)f3117, "mooncity.js:115 cyclists"},
{(const void*)f3146, "mooncity.js:142 y"},
{(const void*)w3249, "moonsky.js:37 night7"},
{(const void*)w3282, "moonlockview.js:90 function"},
{(const void*)f3308, "mooncars.js:28 extra"},
{(const void*)w3352, "dreamview.js:92 function"},
{(const void*)f3353, "dreamview.js:97 dishOn"},
{(const void*)f3376, "dreamview.js:190 rubble"},
{(const void*)f3411, "japankit.js:176 there2"},
{(const void*)f3462, "japantokyo.js:135 flats_"}, {(const void*)w3462, "japantokyo.js:135 flats_"},
{(const void*)f3526, "japantokyo.js:217 area5"},
{(const void*)f3606, "japansights.js:87 warehouses"}, {(const void*)w3606, "japansights.js:87 warehouses"},
{(const void*)w3659, "coarse.js:23 function"},
{(const void*)w3664, "coarse.js:40 function"},
{(const void*)w4068, "houses.js:13 function"},
{(const void*)f4132, "storypeople.js:13 turn3"},
{(const void*)w4387, "solid.js:23 function"},
{(const void*)f4407, "solid.js:43 wideH"}, {(const void*)w4407, "solid.js:43 wideH"},
{(const void*)w4493, "solid.js:93 function"},
{(const void*)f4494, "solid.js:93 P14"},
{(const void*)w4521, "solid.js:131 function"},
{(const void*)f4720, "crash.js:129 tone3"},
{(const void*)w4753, "order.js:13 function"},
{(const void*)w4904, "builder.js:57 idle"},
{(const void*)f4997, "career.js:288 standings"},
{(const void*)w5025, "career.js:369 function"},
{(const void*)w5172, "career.js:898 function"},
{(const void*)w5194, "career.js:924 function"},
{(const void*)w5214, "career.js:953 view9"},
{(const void*)f5244, "shoprudy.js:18 still6"}, {(const void*)w5244, "shoprudy.js:18 still6"},
{(const void*)f5285, "shoprudy.js:43 frame3"},
{(const void*)w5398, "shopollie.js:89 function"},
{(const void*)w5490, "shophome.js:49 function"},
{(const void*)w5536, "shophome.js:70 function"},
{(const void*)w5559, "shopshed.js:17 function"},
{(const void*)w5595, "shopshed.js:145 function"},
{(const void*)w5745, "shoppaint.js:35 function"},
{(const void*)w5746, "shoppaint.js:35 function"},
{(const void*)w5753, "shoppaint.js:47 function"},
{(const void*)f5801, "shopacts.js:63 engineOut"}, {(const void*)w5801, "shopacts.js:63 engineOut"},
{(const void*)f6045, "main.js:206 lowAt"},
{(const void*)f6046, "main.js:210 pedal"},
{(const void*)w6156, "draw.js:83 function"},
{(const void*)w6168, "draw.js:112 constructor"},
{(const void*)w6179, "draw.js:132 function"},
{(const void*)w6224, "draw.js:219 function"},
{(const void*)w6288, "dials2.js:64 live"},
{(const void*)w6303, "dials2.js:105 back"},
{(const void*)w6324, "dials2.js:171 function"},
{(const void*)w6393, "dials2.js:345 back"},
{(const void*)w6408, "dials2.js:377 function"},
{(const void*)f6464, "dials.js:46 W8"},
{(const void*)w6728, "dials.js:527 dim12"},
{(const void*)w6763, "clocks.js:16 v"},
{(const void*)w6819, "clocks.js:208 function"},
{(const void*)f6866, "clocks.js:275 w"},
{(const void*)w6905, "report.js:18 function"},
{(const void*)w6931, "beat.js:6 now"},
{(const void*)w7046, "trains.js:7 n"},
{(const void*)w7061, "shadows.js:10 function"},
{(const void*)w7067, "many.js:27 townAt"},
{(const void*)w7237, "germanydom.js:11 spikes"},
{(const void*)w7324, "alpsview.js:70 gondola"},
{(const void*)f7338, "alpsview.js:78 rim4"},
{(const void*)w7346, "alpsview.js:95 fences"},
{(const void*)w7362, "alpsview.js:130 function"},
{(const void*)w7485, "germanysights.js:180 function"},
{(const void*)w7520, "germanyland.js:50 hall"},
{(const void*)w7527, "germanyland.js:57 function"},
{(const void*)w7625, "germanylittles.js:59 signpost"},
{(const void*)w7637, "germanylittles.js:80 pinkpipes"},
{(const void*)w7672, "europe.js:23 birch"},
{(const void*)w7673, "europe.js:23 function"},
{(const void*)w7812, "roadfast.js:77 function"},
{(const void*)w7822, "roadfast.js:83 function"},
{(const void*)w7972, "roadround.js:28 past"},
{(const void*)w8003, "traffic.js:59 walls"},
{(const void*)w8088, "figure.js:58 partner"},
{(const void*)w8110, "figure.js:80 tug"},
{(const void*)w8187, "fauna.js:114 function"},
{(const void*)w8194, "fauna.js:272 curveTo"},
{(const void*)w8390, "roadstop.js:136 function"},
{(const void*)w8440, "stationlocal.js:26 function"},
{(const void*)g8486, "stationplays.js:70 function"}, {(const void*)w8486, "stationplays.js:70 function"},
{(const void*)g8493, "stationplays.js:75 function"}, {(const void*)w8493, "stationplays.js:75 function"},
{(const void*)g8500, "stationplays.js:81 function"}, {(const void*)w8500, "stationplays.js:81 function"},
{(const void*)g8524, "stationplays.js:96 function"}, {(const void*)w8524, "stationplays.js:96 function"},
{(const void*)w8628, "stationlife.js:100 also"},
{(const void*)f8635, "stationlife.js:105 z"},
{(const void*)w8648, "stationlife.js:109 function"},
{(const void*)w8805, "stationlife.js:263 trolley"},
{(const void*)w8961, "carart.js:1284 VISOR"},
{(const void*)w8976, "carart.js:1320 function"},
{(const void*)w8981, "carart.js:1322 function"},
{(const void*)w9060, "shopthings.js:1 fires"},
{(const void*)f9150, "roadage.js:100 on13"}, {(const void*)w9150, "roadage.js:100 on13"},
{(const void*)w9231, "cloudpaint.js:147 fall"},
{(const void*)w9289, "clouds.js:158 show"},
{(const void*)w9405, "wild.js:135 function"},
{(const void*)w9435, "weatherview.js:56 dress"},
{(const void*)w9463, "weatherview.js:108 function"},
{(const void*)w9493, "shopthings.js:22 in"},
{(const void*)w9495, "shopthings.js:24 ink"},
{(const void*)w9557, "shopthings.js:114 function"},
{(const void*)w9877, "alpsvillage.js:7 snowy"},
{(const void*)w9968, "alpsland.js:65 function"},
{(const void*)w10012, "alpslittles.js:9 Pk"},
{(const void*)w10165, "nevadaview.js:215 drivein"},
{(const void*)w10195, "nevadaview.js:258 post"},
{(const void*)w10224, "nevadaview.js:286 stall"},
{(const void*)w10286, "nevadaland.js:31 jeffrey"},
{(const void*)w10292, "nevadaland.js:77 function"},
{(const void*)w10382, "nevadasights.js:8 cars2"},
{(const void*)w10402, "nevadasights.js:29 function"},
{(const void*)w10511, "nevadasights.js:155 function"},
{(const void*)w10566, "nevadalittles.js:60 petroglyphs"},
{(const void*)w10597, "nevadalittles.js:99 golfcart"},
{(const void*)f10709, "nevadacity.js:65 arc2"},
{(const void*)f10728, "nevadacity.js:110 h4"},
{(const void*)w10773, "africaplants.js:17 camel"},
{(const void*)w10775, "africaplants.js:18 fever"},
{(const void*)w10812, "africaplants.js:32 maize"},
{(const void*)w10864, "africalittles.js:39 baboons"},
{(const void*)w10917, "africalittles.js:77 function"},
{(const void*)w11271, "asiaview.js:334 ducks"},
{(const void*)w11285, "asiaview.js:358 lookout"},
{(const void*)w11295, "asiaview.js:409 function"},
{(const void*)w11321, "asiaplaces.js:23 cones"},
{(const void*)w11587, "africa.js:86 species"},
{(const void*)w11609, "africa.js:169 snowline"},
{(const void*)f11613, "africa.js:193 to"},
{(const void*)w11615, "asiabazaar.js:8 sit"},
{(const void*)w11678, "asiabazaar.js:72 function"},
{(const void*)w11695, "asia.js:11 wood"},
{(const void*)w11784, "floridaview.js:145 function"},
{(const void*)w11807, "floridaview.js:176 function"},
{(const void*)w11825, "floridaview.js:197 watertank"},
{(const void*)w11829, "floridaview.js:200 ranch"},
{(const void*)f11909, "floridaview.js:293 S_2"},
{(const void*)w11932, "floridaplaces.js:9 season2"},
{(const void*)w12045, "floridaplaces.js:229 assembly"},
{(const void*)w12238, "moonplace.js:28 function"},
{(const void*)w12253, "moonstamp.js:11 q"},
{(const void*)w12299, "moonstamp.js:80 basalt"},
{(const void*)w12311, "moontown.js:16 tiles2"},
{(const void*)w12312, "moontown.js:16 function"},
{(const void*)w12406, "mooncity.js:14 remember"},
{(const void*)w12447, "mooncity.js:127 css"},
{(const void*)w12470, "mooncity.js:244 function"},
{(const void*)w12544, "moonsights.js:24 crash"},
{(const void*)w12612, "dreamview.js:95 function"},
{(const void*)w12689, "japankit.js:15 ajisai"},
{(const void*)w12978, "japanlittles.js:61 schoolkids"},
{(const void*)w13018, "japanlittles.js:98 potplants"},
{(const void*)f13086, "japancars.js:40 mat5"},
{(const void*)w13137, "japan.js:86 species"},
{(const void*)w13248, "rails.js:51 function"},
{(const void*)f13328, "sites.js:67 P14"},
{(const void*)w13357, "sites.js:111 perch"},
{(const void*)w13573, "moon.js:74 function"},
{(const void*)w13633, "moon.js:127 function"},
{(const void*)w13635, "moon.js:127 function"},
{(const void*)w13676, "moon.js:155 crane"},
{(const void*)w13701, "moon.js:158 function"},
{(const void*)f13778, "moon.js:234 add10"},
{(const void*)w13818, "form3.js:95 constructor"},
{(const void*)w13831, "houses.js:4 function"},
{(const void*)w13884, "loose.js:28 travel"},
{(const void*)w13887, "loose.js:41 clear"},
{(const void*)w13986, "scene.js:95 frost"},
{(const void*)w14162, "scene.js:245 function"},
{(const void*)w14195, "scene.js:295 function"},
{(const void*)w14201, "scene.js:303 at14"},
{(const void*)f14211, "scene.js:324 u"}, {(const void*)w14211, "scene.js:324 u"},
{(const void*)w14381, "traffic.js:160 bigear"},
{(const void*)w14492, "traffic.js:353 back"},
{(const void*)w14535, "traffic.js:430 back"},
{(const void*)w14562, "traffic.js:471 nose"},
{(const void*)w14585, "traffic.js:509 face"},
{(const void*)w14632, "traffic.js:606 nose"},
{(const void*)w14670, "traffic.js:654 nose"},
{(const void*)w14754, "eight.js:494 dash"},
{(const void*)w14818, "young.js:50 under6"},
{(const void*)w14855, "young.js:476 dash"},
{(const void*)w15036, "icons.js:704 bonnet"},
{(const void*)w15104, "cars2.js:16 rear"},
{(const void*)w15147, "groupc.js:3 screws"},
{(const void*)w15170, "groupc.js:186 bonnet"},
{(const void*)w15172, "groupc.js:203 draw"},
{(const void*)w15259, "out.js:6 function"},
{(const void*)w15283, "out.js:28 rod"},
{(const void*)w15285, "out.js:29 function"},
{(const void*)w15316, "fleet.js:14 specOf"},
{(const void*)f15416, "moonview.js:19 side7"},
{(const void*)w15434, "moonview.js:66 sheet"},
{(const void*)w15562, "view.js:9 peek"},
{(const void*)w15622, "view.js:90 function"},
{(const void*)w15690, "room.js:51 function"},
{(const void*)w15708, "young.js:9 door"},
{(const void*)w16134, "ride.js:40 wide"},
{(const void*)w16166, "strip.js:22 ahead"},
{(const void*)w16188, "strip.js:83 map"},
{(const void*)w16328, "crowd.js:99 again"},
{(const void*)w16413, "crowd.js:302 mix"},
{(const void*)w16535, "surroundlife.js:128 function"},
{(const void*)w16609, "surroundlife.js:200 function"},
{(const void*)w16638, "surroundlife.js:211 function"},
{(const void*)w16648, "surround.js:37 function"},
{(const void*)w16748, "surround.js:141 function"},
{(const void*)w16759, "surround.js:153 function"},
{(const void*)w16762, "surround.js:156 function"},
{(const void*)w17131, "stage.js:28 step"},
{(const void*)w17171, "stage.js:122 say5"},
{(const void*)w17230, "venue.js:71 slow"},
{(const void*)w17281, "venue.js:143 storeys"},
{(const void*)w17299, "venue.js:163 marks"},
{(const void*)w17464, "tour.js:221 function"},
{(const void*)f17515, "pad.js:43 side7"}, {(const void*)w17515, "pad.js:43 side7"},
{(const void*)f17538, "rumble.js:17 on13"},
{(const void*)w17560, "story.js:30 lines"},
{(const void*)w17633, "story.js:169 lines"},
{(const void*)w17634, "story.js:174 ask"},
{(const void*)w17636, "story.js:178 act"},
{(const void*)w17687, "story.js:269 then"},
{(const void*)w17693, "story.js:276 lines"},
{(const void*)w17759, "story.js:384 then"},
{(const void*)w17808, "story.js:480 function"},
{(const void*)w18004, "career.js:456 clean"},
{(const void*)w18017, "career.js:482 function"},
{(const void*)w18025, "career.js:486 text"},
{(const void*)w18042, "career.js:491 title"},
{(const void*)w18131, "career.js:562 function"},
{(const void*)w18237, "career.js:735 gain"},
{(const void*)w18287, "career.js:966 function"},
{(const void*)w18430, "career.js:1065 short"},
{(const void*)w18544, "shoprudy.js:74 function"},
{(const void*)w18599, "shopmarta.js:45 function"},
{(const void*)w18682, "shopollie.js:34 folds"},
{(const void*)w18722, "shopollie.js:103 function"},
{(const void*)w18732, "shopollie.js:108 function"},
{(const void*)w18782, "shopollie.js:180 function"},
{(const void*)w18785, "shopollie.js:180 function"},
{(const void*)w18794, "shopollie.js:182 function"},
{(const void*)w18853, "shopdrive.js:1 PLACES"},
{(const void*)w18896, "shopdrive.js:67 function"},
{(const void*)w18931, "shophome.js:33 function"},
{(const void*)w19030, "shophome.js:141 at"},
{(const void*)w19107, "shopshed.js:94 function"},
{(const void*)w19165, "shopshed.js:211 fumes2"},
{(const void*)w19255, "shoplife.js:30 function"},
{(const void*)w19343, "shoplife.js:70 function"},
{(const void*)w19396, "shopsound.js:36 function"},
{(const void*)w19450, "shop.js:55 frame"},
{(const void*)f19481, "shop.js:84 floor9"}, {(const void*)w19481, "shop.js:84 floor9"},
{(const void*)w19547, "shopview.js:31 function"},
{(const void*)w19583, "shopdeal.js:42 back"},
{(const void*)w19661, "shopfilm.js:30 ends"},
{(const void*)w19664, "shopfilm.js:37 now"},
{(const void*)w19726, "firstplaces.js:79 function"},
{(const void*)f19758, "firstplaces.js:122 tone3"},
{(const void*)w19852, "firstevening.js:148 function"},
{(const void*)w19980, "lastweek.js:48 cross"},
{(const void*)w19982, "lastweek.js:50 garden"},
{(const void*)w20146, "weekcard.js:146 function"},
{(const void*)w20199, "weekcard.js:182 live"},
{(const void*)f20222, "weekcard.js:193 at14"},
{(const void*)w20247, "storynear.js:100 palm4"},
{(const void*)w20250, "storyart.js:18 LOOK7"},
{(const void*)w20288, "storyart.js:57 function"},
{(const void*)w20300, "storyart.js:67 HALL4"},
{(const void*)w20307, "storyart.js:70 function"},
{(const void*)w20388, "storyart.js:119 function"},
{(const void*)w20419, "storyart.js:131 function"},
{(const void*)w20540, "storyart.js:194 function"},
{(const void*)w20703, "storyview.js:67 close"},
{(const void*)w20714, "careerview.js:13 function"},
{(const void*)w20812, "careerview.js:178 function"},
{(const void*)w20857, "careerview.js:228 box10"},
{(const void*)w21153, "main.js:366 function"},
{(const void*)w21156, "main.js:367 function"},
{(const void*)w21202, "main.js:408 main"},
{(const void*)w21322, "main.js:501 function"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
