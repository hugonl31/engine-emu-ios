#include "game.hpp"
// h4 524
Value f6(Value e_6213, Value seed2_6191, Value id_6192, Box* k_6207) { Globals& G = *now_; 
return ({ const Value t50[] = {seed2_6191, add(Value(960.0), e_6213), id_6192, k_6207->v}; call(G.hash_29, undefined, t50, uint32_t(4)); });
}
// X 11111
Value f202(double a2_7872, Value x_7849, Value m3_7851) { 
return add(x_7849, Value((a2_7872 * num(m3_7851))));
}
// function 16908
Value w294(const Call& c) { (void)c;   Box* x2_8540 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8560 = c[0]; 
return Value((std::fabs(({ Value t4398 = element(q2_8560, 1.0); (num(t4398) - num(x2_8540->v)); })) < 150.0));
}
// belt2 21380
Value f459(Value h4_9444, double rag_9445, double id_9446, Value col_9447, double holes2_9448, Value bot_9399, Value K_9390, Value c2_9400, double N8_9395, double i0_9394, Value sd_9408, double n3_9391, Value Y_9398, double SP_9397, Value css11_9401, double g_9407, Value x02_9396) { Globals& G = *now_; if (missing(holes2_9448)) holes2_9448 = 0.0; 
double top2_9449 = f454(add(h4_9444, Value(rag_9445)), K_9390, g_9407);
if (less(Value(top2_9449), bot_9399, 3)) {
return undefined;
}
double big3_9450 = Jmax(1.0, (num(get(K_9390, NM(154), SITE(4332))) / 900.0));
Value was_9451 = null;
(void)({ const Value t6269 = c2_9400; invoke(t6269, NM(132), SITE(4333), nullptr, uint32_t(0)); });
(void)({ const Value t6270 = c2_9400; ({ const Value t6271[] = {f455(0.0, x02_9396, SP_9397), bot_9399}; invoke(t6270, NM(139), SITE(4334), t6271, uint32_t(2)); }); });
{ double i_9452 = 0.0;
for (; (i_9452 < N8_9395); (i_9452 = (i_9452 + 1.0))) {
{
double j_9453 = (i0_9394 + i_9452); double l_9454 = f454(Value(({ Value t6279 = ({ Value t6275 = add(h4_9444, Value((rag_9445 * num(({ const Value t6273[] = {sd_9408, Value((id_9446 + n3_9391)), Value((j_9453 / 6.3))}; call(G.noise_30, undefined, t6273, uint32_t(3)); }))))); add(t6275, Value(((rag_9445 * 0.45) * (num(({ const Value t6274[] = {sd_9408, Value(((id_9446 + n3_9391) + 20.0)), Value(j_9453)}; call(G.hash_29, undefined, t6274, uint32_t(3)); })) - 0.5)))); }); (num(t6279) - (truthy(holes2_9448) ? ({ double t6278 = ((1.9 * rag_9445) * (0.6 - num(({ const Value t6276[] = {sd_9408, Value(((id_9446 + n3_9391) + 110.0)), Value((j_9453 / 11.0))}; call(G.noise_30, undefined, t6276, uint32_t(3)); })))); (t6278 + ((0.5 * rag_9445) * num(({ const Value t6277[] = {sd_9408, Value(((id_9446 + n3_9391) + 120.0)), Value(std::floor((j_9453 / 1.7)))}; call(G.hash_29, undefined, t6277, uint32_t(3)); })))); }) : 0.0)); })), K_9390, g_9407); Value gap3_9455 = (truthy(holes2_9448) ? ({ const Value t6280[] = {({ Value t6285 = ({ Value t6283 = ({ const Value t6281[] = {sd_9408, Value(((id_9446 + n3_9391) + 40.0)), Value((j_9453 / 14.0))}; call(G.noise_30, undefined, t6281, uint32_t(3)); }); add(t6283, Value((0.26 * num(({ const Value t6282[] = {sd_9408, Value(((id_9446 + n3_9391) + 60.0)), Value((j_9453 / 2.1))}; call(G.noise_30, undefined, t6282, uint32_t(3)); }))))); }); add(t6285, Value((0.22 * (num(({ const Value t6284[] = {sd_9408, Value(((id_9446 + n3_9391) + 80.0)), Value(j_9453)}; call(G.hash_29, undefined, t6284, uint32_t(3)); })) - 0.5)))); }), Value((holes2_9448 - 0.55)), Value((holes2_9448 + 0.75))}; call(G.ease_28, undefined, t6280, uint32_t(3)); }) : Value(0.0));
double yy_9456 = ({ double t6288 = ({ double t6286 = Jmax(num(element(Y_9398, i_9452)), l_9454); (t6286 + (((num(gap3_9455) * num(gap3_9455)) * 46.0) * big3_9450)); }); (t6288 + ((less(gap3_9455, Value(0.03), 1) && less(gap3_9455, Value(0.8), 0)) ? (5.0 * num(({ const Value t6287[] = {sd_9408, Value(((id_9446 + n3_9391) + 90.0)), Value(j_9453)}; call(G.hash_29, undefined, t6287, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t6290 = ({ const double t6289 = holes2_9448; !truthy(t6289) ? Value(t6289) : Value(!equal(was_9451, null)); }); !truthy(t6290) ? t6290 : Value(less(Value(yy_9456), bot_9399, 0)); }))) {
{
double T4_9457 = Jmax(2.0, Jmin(9.0, Jround((SP_9397 / 2.6))));
{ double k_9458 = 1.0;
for (; (k_9458 < T4_9457); (k_9458 = (k_9458 + 1.0))) {
(void)({ const Value t6292 = c2_9400; ({ const Value t6293[] = {({ Value t6294 = f455((i_9452 - 1.0), x02_9396, SP_9397); add(t6294, Value(((SP_9397 * k_9458) / T4_9457))); }), ({ Value t6298 = ({ const Value t6295[] = {was_9451, Value(yy_9456), Value((k_9458 / T4_9457))}; call(G.mix_26, undefined, t6295, uint32_t(3)); }); add(t6298, Value(({ double t6297 = ((truthy(double(i32(k_9458) & i32(1.0))) ? (-1.0) : 0.7) * big3_9450); (t6297 * (0.5 + (1.5 * num(({ const Value t6296[] = {sd_9408, Value(((id_9446 + n3_9391) + 130.0)), Value(j_9453), Value(k_9458)}; call(G.hash_29, undefined, t6296, uint32_t(4)); }))))); }))); })}; invoke(t6292, NM(138), SITE(4335), t6293, uint32_t(2)); }); });
} }
}
}
(void)(was_9451 = Value(yy_9456));
(void)({ const Value t6299 = c2_9400; ({ const Value t6300[] = {f455(i_9452, x02_9396, SP_9397), Value(yy_9456)}; invoke(t6299, NM(138), SITE(4336), t6300, uint32_t(2)); }); });
}
} }
(void)({ const Value t6301 = c2_9400; ({ const Value t6302[] = {f455((N8_9395 - 1.0), x02_9396, SP_9397), bot_9399}; invoke(t6301, NM(138), SITE(4337), t6302, uint32_t(2)); }); });
(void)({ const Value t6304 = ({ const Value t6303[] = {col_9447}; call(css11_9401, undefined, t6303, uint32_t(1)); }); set(c2_9400, NM(49), t6304, SITE(4338)); t6304; });
(void)({ const Value t6305 = c2_9400; invoke(t6305, NM(134), SITE(4339), nullptr, uint32_t(0)); });
return undefined;
}
// box 22581
Value w577(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value o_9748 = c.fn->held_()[3]; const Value area5_9745 = c.fn->held_()[4];   
return ({ Value t7326 = add(element(S37_9747, 0.0), Value(0.12)); double t7327 = (num(y_9751) - 0.06); f494(t7326, Value(t7327), 0.42, 0.34, ({ const Value t7324[] = {({ const Value t7325 = get(o_9748, NM(121), SITE(4842)); truthy(t7325) ? t7325 : TX(410); })}; call(tint4_9742, undefined, t7324, uint32_t(1)); }), undefined, area5_9745); });
}
// tyre 22615
Value w584(const Call& c) { (void)c;   const Value disc_9746 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3];   
(void)({ const Value t7368[] = {add(x_9750, Value(0.06)), Value((num(y_9751) - 0.1)), Value(0.31), ({ const Value t7369[] = {TX(418)}; call(tint4_9742, undefined, t7369, uint32_t(1)); })}; call(disc_9746, undefined, t7368, uint32_t(4)); });
(void)({ const Value t7370[] = {add(x_9750, Value(0.06)), Value((num(y_9751) - 0.1)), Value(0.16), ({ const Value t7371[] = {TX(69)}; call(tint4_9742, undefined, t7371, uint32_t(1)); }), Value(false)}; call(disc_9746, undefined, t7370, uint32_t(5)); });
return undefined;
}
// trace_ 23271
Value f607(Value l_10062, Box* c2_9824) { 
(void)({ const Value t8196 = c2_9824->v; ({ const Value t8197[] = {element(element(l_10062, 0.0), 0.0), element(element(l_10062, 0.0), 1.0)}; invoke(t8196, NM(139), SITE(5324), t8197, uint32_t(2)); }); });
{ double i_10063 = 1.0;
for (; ({ double t8199 = i_10063; less(Value(t8199), lengthOf(l_10062, SITE(5325)), 2); }); (i_10063 = (i_10063 + 1.0))) {
{
Value a2_10064 = element(l_10062, ({ double t8200 = i_10063; Jmod(t8200, num(lengthOf(l_10062, SITE(5326)))); })); Value b_10065 = element(l_10062, ({ double t8201 = (i_10063 + 1.0); Jmod(t8201, num(lengthOf(l_10062, SITE(5327)))); }));
if ((i_10063 < 7.0)) {
(void)({ const Value t8202 = c2_9824->v; ({ const Value t8203[] = {element(a2_10064, 0.0), element(a2_10064, 1.0), Value((num(({ Value t8204 = element(a2_10064, 0.0); add(t8204, element(b_10065, 0.0)); })) / 2.0)), Value((num(({ Value t8205 = element(a2_10064, 1.0); add(t8205, element(b_10065, 1.0)); })) / 2.0))}; invoke(t8202, NM(322), SITE(5328), t8203, uint32_t(4)); }); });
} else {
(void)({ const Value t8206 = c2_9824->v; ({ const Value t8207[] = {element(a2_10064, 0.0), element(a2_10064, 1.0)}; invoke(t8206, NM(138), SITE(5329), t8207, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t8208 = c2_9824->v; invoke(t8208, NM(137), SITE(5330), nullptr, uint32_t(0)); });
return undefined;
}
// function 26498
Value w712(const Call& c) { Globals& G = *now_; (void)c;   const double light4_10958 = num(c.fn->held_()[0]);  Value v_10962 = c[0]; 
return ({ const Value t11732[] = {Value(255.0), Value((num(v_10962) * light4_10958))}; call(G.min6_856, undefined, t11732, uint32_t(2)); });
}
// Y 26788
Value w739(const Call& c) { (void)c;   const Value PY_11132 = c.fn->held_()[0]; const Value i_11125 = c.fn->held_()[1]; const Value z_11138 = c.fn->held_()[2]; const double m3_11139 = num(c.fn->held_()[3]); const Value world_11128 = c.fn->held_()[4];  Value y_11141 = c[0]; Value t11921 = c[1]; if (t11921.undef()) t11921 = Value(0.0); Value x_11142 = t11921; 
return Value(({ Value t11923 = ({ const Value t11922[] = {f736(add(get(i_11125, NM(81), SITE(7650)), x_11142), world_11128), z_11138}; call(PY_11132, undefined, t11922, uint32_t(2)); }); (num(t11923) - (num(y_11141) * m3_11139)); }));
}
// function 27578
Value w793(const Call& c) { (void)c;   const Value look7_11344 = c.fn->held_()[0]; const Value P14_11345 = c.fn->held_()[1]; const Value r_11346 = c.fn->held_()[2];  Value K2_11393 = c[0]; Value B8_11394 = c[1]; 
return f815(K2_11393, B8_11394, look7_11344, P14_11345, r_11346);
}
// function 29063
Value w1001(const Call& c) { (void)c;   const Value S37_11923 = c.fn->held_()[0];  Value a2_11925 = c[0]; Value i_11926 = c[1]; 
return ({ const Value t15371 = a2_11925; ({ const Value t15372[] = {({ Value t15373 = get(S37_11923, NM(0), SITE(9867)); add(t15373, Value((1.4 * (num(i_11926) - 1.0)))); }), ({ Value t15374 = get(S37_11923, NM(74), SITE(9868)); add(t15374, Value((0.06 * Jmod(num(i_11926), 2.0)))); })}; invoke(t15371, NM(886), SITE(9869), t15372, uint32_t(2)); }); });
}
// function 29615
static Sleeper g1075(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12089 = c.fn->held_()[0]; const Value l_12091 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16619 = S37_12089; ({ const Value t16620[] = {Value(1.4)}; invoke(t16619, NM(822), SITE(10689), t16620, uint32_t(1)); }); })});
(void)({ const Value t16621 = l_12091; ({ const Value t16622[] = {Value(function(w1076, "", 1, {}, 2))}; invoke(t16621, NM(12), SITE(10690), t16622, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16623 = S37_12089; ({ Arr* t16624 = array(1); spread(t16624, ({ const Value t16625 = l_12091; ({ const Value t16626[] = {Value(function(w1077, "", 1, {S37_12089}, 2))}; invoke(t16625, NM(41), SITE(10691), t16626, uint32_t(1)); }); })); const Value t16624r = invoke(t16623, NM(232), SITE(10692), t16624->a, uint32_t(t16624->n)); keep(t16624); t16624r; }); })});
(void)({ const Value t16627 = l_12091; ({ const Value t16628[] = {Value(function(w1078, "", 1, {}, 2))}; invoke(t16627, NM(12), SITE(10693), t16628, uint32_t(1)); }); });
co_return undefined;
}
Value w1075(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1075(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30028
Value w1112(const Call& c) { (void)c;   const Value S37_12183 = c.fn->held_()[0]; const Value s2_12184 = c.fn->held_()[1];  Value a2_12192 = c[0]; 
return (({ Value t17501 = get(get(S37_12183, NM(897), SITE(11289)), NM(826), SITE(11290)); !equal(t17501, ({ 0.0; undefined; })); }) ? ({ const Value t17497 = a2_12192; ({ const Value t17498[] = {made(SHAPE(179), {Value(true)})}; invoke(t17497, NM(420), SITE(11287), t17498, uint32_t(1)); }); }) : ({ const Value t17499 = a2_12192; ({ const Value t17500[] = {s2_12184, made(SHAPE(179), {Value(true)})}; invoke(t17499, NM(892), SITE(11288), t17500, uint32_t(2)); }); }));
}
// function 30656
static Sleeper g1189(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12358 = c[0]; 
Value a2_12359 = ({ const Value t18636 = S37_12358; ({ const Value t18637[] = {TX(665), ({ const Value t18638 = S37_12358; ({ const Value t18639[] = {TX(35), TX(32)}; invoke(t18638, NM(887), SITE(12060), t18639, uint32_t(2)); }); })}; invoke(t18636, NM(888), SITE(12061), t18637, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18640 = a2_12359; ({ const Value t18641[] = {({ Value t18644 = get(G.WC_898, NM(826), SITE(12062)); add(t18644, Value((num(({ const Value t18642 = S37_12358; ({ const Value t18643[] = {Value((-1.0)), Value(1.0)}; invoke(t18642, NM(887), SITE(12063), t18643, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_938, NM(310), SITE(12064)), made(SHAPE(179), {({ const Value t18645 = S37_12358; ({ const Value t18646[] = {Value(0.4)}; invoke(t18645, NM(571), SITE(12065), t18646, uint32_t(1)); }); })})}; invoke(t18640, NM(886), SITE(12066), t18641, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18647[] = {S37_12358, a2_12359}; call(G.toilet_5337, undefined, t18647, uint32_t(2)); })});
if (truthy(({ const Value t18648 = S37_12358; ({ const Value t18649[] = {Value(0.4)}; invoke(t18648, NM(571), SITE(12067), t18649, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t18650 = a2_12359; ({ const Value t18651[] = {TX(711), Value(3.0)}; invoke(t18650, NM(890), SITE(12068), t18651, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t18652 = a2_12359; invoke(t18652, NM(892), SITE(12069), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1189(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1189(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32995
Value w1326(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12815 = c[0]; 
return ({ const Value t21498 = a2_12815; ({ const Value t21499[] = {Value(1.0), G.slow2_948}; invoke(t21498, NM(892), SITE(13891), t21499, uint32_t(2)); }); });
}
// function 33119
Value w1349(const Call& c) { (void)c;   const Value S37_12854 = c.fn->held_()[0]; const Value p_12860 = c.fn->held_()[1];  Value a2_12861 = c[0]; Value i_12862 = c[1]; 
return ({ const Value t21802 = Value(function(w1350, "", 0, {S37_12854, i_12862, a2_12861, p_12860}, 0)); call(t21802, undefined, nullptr, uint32_t(0)); });
}
// plate 38298
Value f1489(Value c2_13807, Value q2_13808, Value A3_13809, Value tone3_13810) { 
const Value t24179 = listOf(get(q2_13808, NM(33), SITE(15870))); Value y02_13811 = element(t24179, 0.0); Value y12_13812 = element(t24179, 1.0); Value g_13813 = ({ const Value t24180 = c2_13807; ({ const Value t24181[] = {Value(0.0), y12_13812, Value(0.0), y02_13811}; invoke(t24180, NM(225), SITE(15871), t24181, uint32_t(4)); }); });
for (Walk t24182(listed({listed({Value(0.0), TX(1364)}), listed({Value(0.3), TX(1365)}), listed({Value(0.5), TX(1366)}), listed({Value(0.6), TX(1367)}), listed({Value(0.78), TX(1368)}), listed({Value(1.0), TX(1369)})})); t24182.next();) { const Value t24183 = listOf(t24182.now()); Value t_13814 = element(t24183, 0.0); Value n3_13815 = element(t24183, 1.0);
(void)({ const Value t24184 = g_13813; ({ const Value t24185[] = {t_13814, ({ const Value t24186[] = {n3_13815}; call(tone3_13810, undefined, t24186, uint32_t(1)); })}; invoke(t24184, NM(226), SITE(15872), t24185, uint32_t(2)); }); });
}
(void)({ const Value t24187 = A3_13809; set(c2_13807, NM(151), t24187, SITE(15873)); t24187; });
(void)({ const Value t24188 = g_13813; set(c2_13807, NM(49), t24188, SITE(15874)); t24188; });
(void)({ const Value t24189 = c2_13807; ({ const Value t24190[] = {get(q2_13808, NM(571), SITE(15875))}; invoke(t24189, NM(134), SITE(15876), t24190, uint32_t(1)); }); });
return undefined;
}
// through 41964
Value f1594(Value sp_14516, double r_14517, Value blur3_14518, double turn4_14519, Value ctx_14255, Value tone3_14273, double u_14281, Value base9_14283, Value lv_14268, double fin2_14270, Value P14_14272) { Globals& G = *now_; 
Value m3_14520 = get(sp_14516, NM(1041), SITE(17291)); Value line8_14524 = TX(1504); bool fine_14525 = ((r_14517 * u_14281) > 9.0);

if (truthy(blur3_14518)) {
{
(void)({ const Value t26080 = ctx_14255; invoke(t26080, NM(132), SITE(17292), nullptr, uint32_t(0)); });
(void)({ const Value t26081 = ctx_14255; ({ const Value t26082[] = {Value(0.0), Value(0.0), Value((r_14517 - num(get(m3_14520, NM(182), SITE(17293))))), Value(0.0), Value(G.TAU21_1091)}; invoke(t26081, NM(146), SITE(17294), t26082, uint32_t(5)); }); });
(void)({ const Value t26084 = ({ const Value t26083[] = {(truthy(get(m3_14520, NM(1042), SITE(17295))) ? TX(1523) : f1606(P14_14272))}; call(tone3_14273, undefined, t26083, uint32_t(1)); }); set(ctx_14255, NM(49), t26084, SITE(17296)); t26084; });
(void)({ const double t26085 = ((num(base9_14283) * (truthy(get(m3_14520, NM(1042), SITE(17297))) ? 0.16 : 0.42)) * num(blur3_14518)); set(ctx_14255, NM(151), Value(t26085), SITE(17298)); t26085; });
(void)({ const Value t26086 = ctx_14255; invoke(t26086, NM(134), SITE(17299), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t26087 = get(m3_14520, NM(207), SITE(17300)); !truthy(t26087) ? t26087 : Value(!truthy(element(get(m3_14520, NM(207), SITE(17301)), 2.0))); }))) {
(void)f1599(m3_14520, fine_14525, base9_14283, ctx_14255, line8_14524, lv_14268, tone3_14273, fin2_14270, blur3_14518, turn4_14519, u_14281);
}
if (truthy(get(m3_14520, NM(1042), SITE(17302)))) {
{
(void)({ const Value t26088 = ctx_14255; invoke(t26088, NM(54), SITE(17303), nullptr, uint32_t(0)); });
(void)({ const Value t26089 = ctx_14255; ({ const Value t26090[] = {Value(r_14517), Value(r_14517)}; invoke(t26089, NM(128), SITE(17304), t26090, uint32_t(2)); }); });
(void)({ const Value t26092 = ({ const Value t26091[] = {TX(1524)}; call(tone3_14273, undefined, t26091, uint32_t(1)); }); set(ctx_14255, NM(131), t26092, SITE(17305)); t26092; });
(void)({ const double t26094 = ({ double t26093 = (num(base9_14283) * (fine_14525 ? 0.95 : 0.7)); (t26093 * (1.0 - (num(blur3_14518) * 0.9))); }); set(ctx_14255, NM(151), Value(t26094), SITE(17306)); t26094; });
if (equal(lv_14268, Value(2.0))) {
{
(void)({ const Value t26096 = ({ const Value t26095[] = {TX(1525)}; call(tone3_14273, undefined, t26095, uint32_t(1)); }); set(ctx_14255, NM(131), t26096, SITE(17307)); t26096; });
(void)({ const double t26097 = (Jmax(0.62, (1.1 / u_14281)) / r_14517); set(ctx_14255, NM(135), Value(t26097), SITE(17308)); t26097; });
(void)({ const Value t26098 = ctx_14255; ({ const Value t26099[] = {element(sp_14516, 0.0)}; invoke(t26098, NM(136), SITE(17309), t26099, uint32_t(1)); }); });
(void)({ const Value t26101 = ({ const Value t26100[] = {TX(1524)}; call(tone3_14273, undefined, t26100, uint32_t(1)); }); set(ctx_14255, NM(131), t26101, SITE(17310)); t26101; });
}
}
(void)({ const double t26102 = (Jmax(0.3, (0.55 / u_14281)) / r_14517); set(ctx_14255, NM(135), Value(t26102), SITE(17311)); t26102; });
(void)({ const Value t26103 = ctx_14255; ({ const Value t26104[] = {element(sp_14516, (fine_14525 ? 0.0 : 1.0))}; invoke(t26103, NM(136), SITE(17312), t26104, uint32_t(1)); }); });
(void)({ const Value t26105 = ctx_14255; invoke(t26105, NM(61), SITE(17313), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t26106 = ctx_14255; invoke(t26106, NM(54), SITE(17314), nullptr, uint32_t(0)); });
(void)({ const Value t26107 = ctx_14255; ({ const Value t26108[] = {Value(r_14517), Value(r_14517)}; invoke(t26107, NM(128), SITE(17315), t26108, uint32_t(2)); }); });
(void)({ const Value t26111 = f1597(listed({({ const Value t26109[] = {f1606(P14_14272), TX(252), Value(0.3)}; call(G.mix4_1122, undefined, t26109, uint32_t(3)); }), f1606(P14_14272), ({ const Value t26110[] = {f1606(P14_14272), TX(1476), Value(0.35)}; call(G.mix4_1122, undefined, t26110, uint32_t(3)); })}), Value(1.0), ctx_14255, tone3_14273); set(ctx_14255, NM(49), t26111, SITE(17316)); t26111; });
(void)({ const double t26112 = (num(base9_14283) * (1.0 - (num(blur3_14518) * 0.85))); set(ctx_14255, NM(151), Value(t26112), SITE(17317)); t26112; });
(void)({ const Value t26113 = ctx_14255; ({ const Value t26114[] = {get(m3_14520, NM(542), SITE(17318)), TX(194)}; invoke(t26113, NM(134), SITE(17319), t26114, uint32_t(2)); }); });
(void)({ const Value t26117 = (less(({ const Value t26116[] = {f1606(P14_14272)}; call(G.lumOf_1130, undefined, t26116, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t26115[] = {TX(1526)}; call(tone3_14273, undefined, t26115, uint32_t(1)); }) : line8_14524); set(ctx_14255, NM(131), t26117, SITE(17320)); t26117; });
(void)({ const double t26118 = ((equal(lv_14268, Value(2.0)) ? 0.8 : 0.6) / (u_14281 * r_14517)); set(ctx_14255, NM(135), Value(t26118), SITE(17321)); t26118; });
(void)({ const double t26120 = ({ double t26119 = (num(base9_14283) * 0.8); (t26119 * (1.0 - num(blur3_14518))); }); set(ctx_14255, NM(151), Value(t26120), SITE(17322)); t26120; });
(void)({ const Value t26121 = ctx_14255; ({ const Value t26122[] = {get(m3_14520, NM(542), SITE(17323))}; invoke(t26121, NM(136), SITE(17324), t26122, uint32_t(1)); }); });
(void)({ const Value t26123 = ctx_14255; invoke(t26123, NM(61), SITE(17325), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t26124 = get(m3_14520, NM(207), SITE(17326)); !truthy(t26124) ? t26124 : element(get(m3_14520, NM(207), SITE(17327)), 2.0); }))) {
(void)f1599(m3_14520, fine_14525, base9_14283, ctx_14255, line8_14524, lv_14268, tone3_14273, fin2_14270, blur3_14518, turn4_14519, u_14281);
}
(void)f1595(Value(function(w1601, "", 0, {m3_14520, Value(r_14517), base9_14283, ctx_14255, lv_14268, tone3_14273, line8_14524, Value(fine_14525), P14_14272, Value(u_14281)}, 2)), ctx_14255, turn4_14519);
return undefined;
}
// function 42593
Value w1623(const Call& c) { Globals& G = *now_; (void)c;   const double v_14710 = num(c.fn->held_()[0]); const Value sd_14685 = c.fn->held_()[1]; const Value m3_14675 = c.fn->held_()[2];  Value p_14711 = c[0]; 
return Value(({ Value t26852 = element(p_14711, 1.0); (num(t26852) - ((v_14710 + (0.5 * num(({ const Value t26851[] = {sd_14685, Value(1010.0), Value((num(element(p_14711, 3.0)) / 13.0))}; call(G.noise_30, undefined, t26851, uint32_t(3)); })))) * num(m3_14675))); }));
}
// function 43756
Value w1689(const Call& c) { (void)c;   const Value R3_15161 = c.fn->held_()[0]; const Value a2_15162 = c.fn->held_()[1]; const Value b_15163 = c.fn->held_()[2];  Value i_15176 = c[0]; 
Value X_15177 = ({ Value t27429 = get(R3_15161, NM(88), SITE(18167)); add(t27429, Value((num(i_15176) * num(get(R3_15161, NM(1118), SITE(18168)))))); });
return Value((less(X_15177, a2_15162, 3) && less(X_15177, b_15163, 2)));
}
// function 43911
Value w1716(const Call& c) { (void)c;   const Value Q_15262 = c.fn->held_()[0];  Value i_15356 = c[0]; 
return Value((28.35 - (Jmin(0.0, num(get(element(Q_15262, i_15356), NM(1127), SITE(18353)))) * 0.9)));
}
// function 43911
Value w1717(const Call& c) { (void)c;     Value q2_15357 = c[0]; 
return Value(less(get(q2_15357, NM(160), SITE(18354)), Value(0.3), 1));
}
// function 43922
Value w1732(const Call& c) { (void)c;   const Value K0_15369 = c.fn->held_()[0]; const Value S37_15269 = c.fn->held_()[1];  Value q2_15381 = c[0]; 
return Value((f1727(q2_15381, K0_15369, S37_15269) && f1725(q2_15381)));
}
// function 43938
Value w1733(const Call& c) { (void)c;     Value q2_15387 = c[0]; 
return Value(less(get(q2_15387, NM(480), SITE(18368)), Value(0.02), 1));
}
// high4 45796
double f1798(Value e_16293, Value plane2_16272, Value r_16259, Value f3_16194, double T1_16279) { 
return (truthy(plane2_16272) ? (({ Value t29329 = get(get(e_16293, NM(571), SITE(19148)), NM(1146), SITE(19149)); (num(t29329) - num(element(get(r_16259, NM(93), SITE(19150)), 0.0))); }) * num(f3_16194)) : T1_16279);
}
// flyer 50222
Value f1881(Value turn5_17423, double clear_17424, Box* time_17108, Value world_17095, Box* view10_17127, Box* here3_17117, Value box10_17094, Box* w_17098, Box* f3_17114, Value st4_17096, Box* yh_17122, Box* L2_17146, Box* c2_17093, Value h4_17099) { Globals& G = *now_; 
double P15_17425 = 260.0; double n3_17426 = std::floor((num(time_17108->v) / P15_17425)); double u_17427 = ((((num(time_17108->v) / P15_17425) - n3_17426) * 1.9) - 0.1); Value r_17428 = (truthy(get(get(world_17095, NM(62), SITE(20889)), NM(1308), SITE(20890))) ? Value(1.0) : ({ const Value t32131[] = {get(world_17095, NM(72), SITE(20888)), Value(850.0), Value(n3_17426)}; call(G.hash_29, undefined, t32131, uint32_t(3)); })); Value jet_17429 = (equal(({ Value t32134; t32134 = ({ const Value t32135 = get(world_17095, NM(1377), SITE(20893)); if (t32135.none()) goto L32133; get(t32135, NM(86), SITE(20894)); }); L32133: t32134; }), Value(n3_17426)) ? get(world_17095, NM(1377), SITE(20891)) : ({ const Value t32132 = made(SHAPE(365), {Value(n3_17426), view10_17127->v}); set(world_17095, NM(1377), t32132, SITE(20892)); t32132; }));
if (((((u_17427 > 0.0) && (u_17427 < 1.0)) && less(r_17428, Value(0.75), 0)) && less(get(here3_17117->v, NM(159), SITE(20895)), Value(0.7), 0))) {
{
double dir_17432 = (less(r_17428, Value(0.37), 0) ? 1.0 : (-1.0)); Value way2_17433 = add(({ const Value t32136 = Value(function(w1882, "", 1, {}, 2)); ({ const Value t32137[] = {Value((num(get(jet_17429, NM(288), SITE(20896))) - num(view10_17127->v)))}; call(t32136, undefined, t32137, uint32_t(1)); }); }), Value(((dir_17432 * (u_17427 - 0.5)) * 1.7))); Value X_17434 = ({ Value t32140 = ({ Value t32138 = get(box10_17094, NM(0), SITE(20897)); add(t32138, Value((num(w_17098->v) / 2.0))); }); add(t32140, Value((num(f3_17114->v) * num((truthy(get(st4_17096, NM(40), SITE(20898))) ? way2_17433 : Value(std::tan(num(({ const Value t32139[] = {way2_17433, Value((-1.3)), Value(1.3)}; call(G.clamp_25, undefined, t32139, uint32_t(3)); }))))))))); }); double Y2_17435 = (num(yh_17122->v) - ({ double t32143 = (num(f3_17114->v) * std::tan((0.19 + (0.15 * num(({ const Value t32141[] = {get(world_17095, NM(72), SITE(20899)), Value(851.0), Value(n3_17426)}; call(G.hash_29, undefined, t32141, uint32_t(3)); })))))); (t32143 / (truthy(get(st4_17096, NM(40), SITE(20900))) ? 1.0 : std::cos(num(({ const Value t32142[] = {way2_17433, Value((-1.3)), Value(1.3)}; call(G.clamp_25, undefined, t32142, uint32_t(3)); }))))); }));
if (less(get(L2_17146->v, NM(179), SITE(20901)), Value(0.98), 0)) {
{
double len2_17437 = ({ double t32145 = (num(f3_17114->v) * 0.135); (t32145 * num(add(Value(0.4), ({ const Value t32144[] = {get(world_17095, NM(72), SITE(20902)), Value(852.0), Value(n3_17426)}; call(G.hash_29, undefined, t32144, uint32_t(3)); })))); }); Value g_17438 = ({ const Value t32146 = c2_17093->v; ({ const Value t32147[] = {X_17434, Value(0.0), Value((num(X_17434) - (dir_17432 * len2_17437))), Value(0.0)}; invoke(t32146, NM(225), SITE(20903), t32147, uint32_t(4)); }); });
Value tint4_17439 = element(({ const Value t32148 = L2_17146->v; ({ const Value t32149[] = {Value((({ double t32150 = (num(X_17434) - num(get(box10_17094, NM(0), SITE(20904)))); (t32150 - (num(w_17098->v) / 2.0)); }) / num(f3_17114->v))), Value(({ double t32151 = std::atan(((num(yh_17122->v) - Y2_17435) / num(f3_17114->v))); (t32151 / G.RAD7_1376); })), Value(1.0)}; invoke(t32148, NM(159), SITE(20905), t32149, uint32_t(3)); }); }), 1.0);
(void)({ const Value t32152 = g_17438; ({ const Value t32153[] = {Value(0.0), ({ const Value t32154[] = {tint4_17439, Value((0.8 * (1.0 - num(get(L2_17146->v, NM(179), SITE(20906))))))}; call(G.css_1312, undefined, t32154, uint32_t(2)); })}; invoke(t32152, NM(226), SITE(20907), t32153, uint32_t(2)); }); });
(void)({ const Value t32155 = g_17438; ({ const Value t32156[] = {Value(1.0), ({ const Value t32157[] = {tint4_17439, Value(0.0)}; call(G.css_1312, undefined, t32157, uint32_t(2)); })}; invoke(t32155, NM(226), SITE(20908), t32156, uint32_t(2)); }); });
(void)({ const Value t32158 = g_17438; set(c2_17093->v, NM(131), t32158, SITE(20909)); t32158; });
(void)({ const double t32159 = 1.0; set(c2_17093->v, NM(135), Value(t32159), SITE(20910)); t32159; });
(void)({ const Value t32160 = c2_17093->v; invoke(t32160, NM(132), SITE(20911), nullptr, uint32_t(0)); });
(void)({ const Value t32161 = c2_17093->v; ({ const Value t32162[] = {Value((num(X_17434) - (dir_17432 * 3.0))), Value(Y2_17435)}; invoke(t32161, NM(139), SITE(20912), t32162, uint32_t(2)); }); });
(void)({ const Value t32163 = c2_17093->v; ({ const Value t32164[] = {Value((num(X_17434) - (dir_17432 * len2_17437))), Value((Y2_17435 + (len2_17437 * 0.03)))}; invoke(t32163, NM(138), SITE(20913), t32164, uint32_t(2)); }); });
(void)({ const Value t32165 = c2_17093->v; invoke(t32165, NM(136), SITE(20914), nullptr, uint32_t(0)); });
(void)({ Value t32168 = c2_17093->v; ({ const Value t32167 = ({ const Value t32166[] = {G.WHITE8_1386, Value((0.6 * (1.0 - num(get(L2_17146->v, NM(179), SITE(20915))))))}; call(G.css_1312, undefined, t32166, uint32_t(2)); }); set(t32168, NM(49), t32167, SITE(20916)); t32167; }); });
(void)({ const Value t32169 = c2_17093->v; ({ const Value t32170[] = {Value((num(X_17434) - 1.0)), Value((Y2_17435 - 0.5)), Value(2.2), Value(1.0)}; invoke(t32169, NM(235), SITE(20917), t32170, uint32_t(4)); }); });
}
}
if (less(get(L2_17146->v, NM(179), SITE(20918)), Value(0.05), 1)) {
{
double b_17440 = Jmod(num(time_17108->v), 1.2);
(void)({ Value t32174 = c2_17093->v; ({ const Value t32173 = ({ const Value t32171[] = {((b_17440 < 0.09) ? G.WHITE8_1386 : G.RED4_1387), Value((num(({ const Value t32172[] = {get(L2_17146->v, NM(179), SITE(20919)), Value(0.05), Value(0.9)}; call(G.ease_28, undefined, t32172, uint32_t(3)); })) * ((b_17440 < 0.09) ? 0.95 : 0.55)))}; call(G.css_1312, undefined, t32171, uint32_t(2)); }); set(t32174, NM(49), t32173, SITE(20920)); t32173; }); });
(void)({ const Value t32175 = c2_17093->v; ({ const Value t32176[] = {Value((num(X_17434) - 0.8)), Value((Y2_17435 - 0.8)), Value(1.6), Value(1.6)}; invoke(t32175, NM(235), SITE(20921), t32176, uint32_t(4)); }); });
}
}
}
}
double m3_17430 = std::floor((num(time_17108->v) / 700.0)); double q2_17431 = (({ double t32178 = ((num(time_17108->v) - (m3_17430 * 700.0)) - 80.0); (t32178 - (500.0 * num(({ const Value t32177[] = {get(world_17095, NM(72), SITE(20922)), Value(853.0), Value(m3_17430)}; call(G.hash_29, undefined, t32177, uint32_t(3)); })))); }) / 0.7);
if (((((q2_17431 > 0.0) && (q2_17431 < 1.0)) && (clear_17424 > 0.05)) && !truthy(get(get(world_17095, NM(62), SITE(20923)), NM(1308), SITE(20924))))) {
{
Value X_17441 = add(({ Value t32180 = get(box10_17094, NM(0), SITE(20925)); add(t32180, Value((num(w_17098->v) * (0.2 + (0.6 * num(({ const Value t32179[] = {get(world_17095, NM(72), SITE(20926)), Value(854.0), Value(m3_17430)}; call(G.hash_29, undefined, t32179, uint32_t(3)); }))))))); }), Value((q2_17431 * 70.0))); Value Y2_17442 = add(({ Value t32181 = get(box10_17094, NM(33), SITE(20927)); add(t32181, Value((num(h4_17099) * 0.12))); }), Value((q2_17431 * 26.0)));
(void)({ Value t32185 = c2_17093->v; ({ const Value t32184 = ({ const Value t32182[] = {G.WHITE8_1386, Value(((0.7 * std::sin((q2_17431 * M_PI))) * num(({ const Value t32183[] = {Value((clear_17424 * 1.4))}; call(G.clamp_25, undefined, t32183, uint32_t(1)); }))))}; call(G.css_1312, undefined, t32182, uint32_t(2)); }); set(t32185, NM(131), t32184, SITE(20928)); t32184; }); });
(void)({ const double t32186 = 1.0; set(c2_17093->v, NM(135), Value(t32186), SITE(20929)); t32186; });
(void)({ const Value t32187 = c2_17093->v; invoke(t32187, NM(132), SITE(20930), nullptr, uint32_t(0)); });
(void)({ const Value t32188 = c2_17093->v; ({ const Value t32189[] = {X_17441, Y2_17442}; invoke(t32188, NM(139), SITE(20931), t32189, uint32_t(2)); }); });
(void)({ const Value t32190 = c2_17093->v; ({ const Value t32191[] = {Value((num(X_17441) - 26.0)), Value((num(Y2_17442) - 9.6))}; invoke(t32190, NM(138), SITE(20932), t32191, uint32_t(2)); }); });
(void)({ const Value t32192 = c2_17093->v; invoke(t32192, NM(136), SITE(20933), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 50970
Value w1920(const Call& c) { (void)c;   const Value world_17095 = c.fn->held_()[0]; const Value x12_17743 = c.fn->held_()[1]; const Value yj_17739 = c.fn->held_()[2]; const double m3_17731 = num(c.fn->held_()[3]); Box* i_17734 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_17724 = num(c.fn->held_()[5]); const Value z_17725 = c.fn->held_()[6]; const double X_17735 = num(c.fn->held_()[7]); const bool awake_17741 = truthy(c.fn->held_()[8]); const double on13_17740 = num(c.fn->held_()[9]); const Value r_17736 = c.fn->held_()[10]; const double p_17737 = num(c.fn->held_()[11]);  Value K_17752 = c[0]; 
return ({ const Value t32954 = get(world_17095, NM(62), SITE(21335)); ({ const Value t32955[] = {K_17752, x12_17743, add(yj_17739, Value(1.5)), Value(m3_17731), made(SHAPE(370), {i_17734->v, Value(n3_17724), z_17725, Value(X_17735), Value((awake_17741 ? on13_17740 : 0.0)), Value(less(r_17736, Value((p_17737 * 0.5)), 0))})}; invoke(t32954, NM(1385), SITE(21336), t32955, uint32_t(5)); }); });
}
// seaAt 49947
bool f2132(Value X_19150, Box* land_17111, Value world_17095, Box* RG_17107) { 
if (f2131(X_19150, world_17095, RG_17107)) {
return true;
}
for (Walk t36785(({ const Value t36790 = ({ Value t36788; t36788 = ({ const Value t36789 = get(land_17111->v, NM(1315), SITE(23558)); if (t36789.none()) goto L36787; get(t36789, NM(1126), SITE(23559)); }); L36787: t36788; }); truthy(t36790) ? t36790 : Value(array()); })); t36785.next();) { const Value t36786 = listOf(t36785.now()); Value a2_19151 = element(t36786, 0.0); Value b_19152 = element(t36786, 1.0);
if ((less(X_19150, a2_19151, 3) && less(X_19150, b_19152, 2))) {
return true;
}
}
return false;
}
Value w2132(const Call& c) { (void)c; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_17095 = c.fn->held_()[1]; Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2132(c[0], land_17111, world_17095, RG_17107)); }
// function 54791
Value w2220(const Call& c) { (void)c;   const Value c2_19625 = c.fn->held_()[0];  Value p_19645 = c[0]; Value n3_19646 = c[1]; 
return ({ const Value t37607 = c2_19625; const Value t37608 = element(t37607, (truthy(n3_19646) ? TX(87) : TX(88))); ({ Arr* t37609 = array(1); spread(t37609, p_19645); const Value t37609r = call(t37608, t37607, t37609->a, uint32_t(t37609->n)); keep(t37609); t37609r; }); });
}
// function 58920
Value w2360(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_20581 = c.fn->held_()[0]; const Value W6_20610 = c.fn->held_()[1]; const Value H5_20611 = c.fn->held_()[2]; const double s2_20614 = num(c.fn->held_()[3]); const Value world_20582 = c.fn->held_()[4]; const double X_20609 = num(c.fn->held_()[5]); const Value towns2_20585 = c.fn->held_()[6]; const Value G14_20597 = c.fn->held_()[7]; Box* g_20607 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_20583 = c.fn->held_()[9];  Value K2_20617 = c[0]; Value P14_20618 = c[1]; 
if (equal(zr_20581, Value(150.0))) {
(void)f2362(K2_20617, P14_20618, W6_20610, H5_20611, s2_20614);
} else {
{
Value l_20619 = (equal(zr_20581, Value(480.0)) ? ({ const Value t39420[] = {world_20582, ({ const Value t39422 = ({ const Value t39421[] = {K2_20617, Value((X_20609 + (num(W6_20610) / 2.0)))}; call(G.townAt_250, undefined, t39421, uint32_t(2)); }); truthy(t39422) ? t39422 : element(towns2_20585, 0.0); }), G14_20597, Value(5.0), Value(3.0)}; call(G.once_249, undefined, t39420, uint32_t(5)); }) : Value(array())); Value o_20620 = ({ const Value t39423 = l_20619; ({ const Value t39424[] = {g_20607->v}; invoke(t39423, NM(328), SITE(25309), t39424, uint32_t(1)); }); });
(void)({ Value t39427 = (equal(o_20620, Value(4.0)) ? Value(4.0) : (less(o_20620, Value(0.0), 3) ? Value(0.0) : ({ Value t39426 = G.TOWER_1660; element(t39426, Jmod((Jmod(num(({ Value t39425 = add(g_20607->v, sd_20583); add(t39425, Value((equal(zr_20581, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2343(K2_20617, P14_20618, W6_20610, H5_20611, t39427, s2_20614, element(listed({TX(1769), TX(1770), TX(1771), TX(1772)}), o_20620)); });
}
}
return undefined;
}
// mk 63723
Value f2426(Value K2_21071, Value x_21067, Value y_21068, double m3_21050, Value z_21045, Value L2_21043, Value zr_21039, Value r_21062) { Globals& G = *now_; 
return f89(K2_21071, made(SHAPE(29), {x_21067, y_21068, Value(m3_21050), ({ const Value t40553[] = {K2_21071, z_21045}; call(G.near23_1502, undefined, t40553, uint32_t(2)); }), ({ const Value t40554 = K2_21071; ({ const Value t40555[] = {({ const Value t40556 = K2_21071; ({ const Value t40557[] = {get(K2_21071, NM(195), SITE(25989)), get(L2_21043, NM(238), SITE(25990)), ({ const Value t40558 = K2_21071; ({ const Value t40559[] = {z_21045}; invoke(t40558, NM(256), SITE(25991), t40559, uint32_t(1)); }); })}; invoke(t40556, NM(189), SITE(25992), t40557, uint32_t(3)); }); }), Value((less(zr_21039, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t40554, NM(188), SITE(25993), t40555, uint32_t(2)); }); }), r_21062}), undefined);
}
Value w2426(const Call& c) { (void)c; const Value x_21067 = c.fn->held_()[0]; const Value y_21068 = c.fn->held_()[1]; const double m3_21050 = num(c.fn->held_()[2]); const Value z_21045 = c.fn->held_()[3]; const Value L2_21043 = c.fn->held_()[4]; const Value zr_21039 = c.fn->held_()[5]; const Value r_21062 = c.fn->held_()[6]; return Value(f2426(c[0], x_21067, y_21068, m3_21050, z_21045, L2_21043, zr_21039, r_21062)); }
// h4 63754
double f2437(Value X_21115, Value K_21092) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t40658[] = {get(get(K_21092, NM(90), SITE(26071)), NM(72), SITE(26072)), Value(1931.0), Value((num(X_21115) / 300.0))}; call(G.noise_30, undefined, t40658, uint32_t(3)); }))));
}
// r 64676
Value f2460(Value e_21282, Value q2_21257, Box* j_21264) { Globals& G = *now_; 
return ({ const Value t41000[] = {get(q2_21257, NM(78), SITE(26253)), add(Value(340.0), e_21282), j_21264->v}; call(G.hash_29, undefined, t41000, uint32_t(3)); });
}
Value w2460(const Call& c) { (void)c; const Value q2_21257 = c.fn->held_()[0]; Box* j_21264 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2460(c[0], q2_21257, j_21264)); }
// weaver 65269
Value f2468(Value K_21333, Value P14_21334, Value mat5_21335, double x_21336, double y_21337, double w_21338, double h4_21339, Value s2_21340) { Globals& G = *now_; 
Value l_21341 = Value(array());
{ double i_21342 = 0.0;
for (; (i_21342 <= 14.0); (i_21342 = (i_21342 + 1.0))) {
{
double a2_21343 = (M_PI * (1.0 - (i_21342 / 14.0)));
(void)({ const Value t41098 = l_21341; ({ const Value t41099[] = {listed({Value((x_21336 + ((std::cos(a2_21343) * w_21338) * (0.9 + (0.16 * num(({ const Value t41100[] = {s2_21340, Value(i_21342)}; call(G.hash_29, undefined, t41100, uint32_t(2)); }))))))), Value((y_21337 + ((std::sin(a2_21343) * h4_21339) * (0.88 + (0.2 * num(({ const Value t41101[] = {s2_21340, Value(i_21342), Value(2.0)}; call(G.hash_29, undefined, t41101, uint32_t(3)); })))))))})}; invoke(t41098, NM(5), SITE(26318), t41099, uint32_t(1)); }); });
}
} }
{ double i_21344 = 7.0;
for (; (i_21344 >= 0.0); (i_21344 = (i_21344 - 1.0))) {
(void)({ const Value t41103 = l_21341; ({ const Value t41104[] = {listed({Value(((x_21336 - (w_21338 * 0.9)) + (((1.8 * w_21338) * i_21344) / 7.0))), Value((y_21337 - ((truthy(double(i32(i_21344) & i32(1.0))) ? 0.3 : 0.06) * h4_21339)))})}; invoke(t41103, NM(5), SITE(26319), t41104, uint32_t(1)); }); });
} }
(void)({ const Value t41105 = P14_21334; ({ const Value t41106[] = {l_21341, ({ const Value t41107[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_21335, undefined, t41107, uint32_t(1)); })}; invoke(t41105, NM(203), SITE(26320), t41106, uint32_t(2)); }); });
if (less(get(P14_21334, NM(191), SITE(26321)), Value(4.0), 1)) {
{
(void)({ const Value t41108 = P14_21334; ({ const Value t41109[] = {({ const Value t41110 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t41111[] = {Value(function(w2469, "", 1, {Value(x_21336), Value(w_21338), Value(y_21337), Value(h4_21339)}, 2))}; invoke(t41110, NM(41), SITE(26322), t41111, uint32_t(1)); }); }), ({ const Value t41112 = K_21333; ({ const Value t41113[] = {G.BLACK8_1826, Value(0.2)}; invoke(t41112, NM(188), SITE(26323), t41113, uint32_t(2)); }); }), Value(0.8)}; invoke(t41108, NM(205), SITE(26324), t41109, uint32_t(3)); }); });
{ double e_21346 = 0.0;
for (; (e_21346 < 5.0); (e_21346 = (e_21346 + 1.0))) {
(void)({ const Value t41115 = P14_21334; ({ const Value t41116[] = {Value(((x_21336 - (w_21338 * 0.66)) + ((e_21346 * w_21338) * 0.33))), Value((y_21337 - (0.06 * h4_21339))), Value(0.07), ({ const Value t41117 = K_21333; ({ const Value t41118[] = {G.BLACK8_1826, Value(0.6)}; invoke(t41117, NM(188), SITE(26325), t41118, uint32_t(2)); }); })}; invoke(t41115, NM(207), SITE(26326), t41116, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K_21333, NM(190), SITE(26327)), NM(223), SITE(26328)), Value(0.3), 1)) {
{ double j_21347 = 0.0;
for (; (j_21347 < 5.0); (j_21347 = (j_21347 + 1.0))) {
{
double t_21348 = ({ double t41122 = ({ Value t41121 = get(K_21333, NM(94), SITE(26329)); (num(t41121) * (0.5 + (0.2 * num(({ const Value t41120[] = {s2_21340, Value(j_21347), Value(7.0)}; call(G.hash_29, undefined, t41120, uint32_t(3)); }))))); }); (t41122 + (j_21347 * 3.0)); });
(void)({ Value t41126 = get(K_21333, NM(99), SITE(26331)); ({ const Value t41125 = ({ const Value t41123 = K_21333; ({ const Value t41124[] = {G.BLACK8_1826, Value(0.7)}; invoke(t41123, NM(188), SITE(26330), t41124, uint32_t(2)); }); }); set(t41126, NM(49), t41125, SITE(26332)); t41125; }); });
(void)({ const Value t41127 = get(K_21333, NM(99), SITE(26333)); invoke(t41127, NM(132), SITE(26334), nullptr, uint32_t(0)); });
(void)({ const Value t41128 = get(K_21333, NM(99), SITE(26335)); ({ const Value t41129[] = {({ const Value t41130 = P14_21334; ({ const Value t41131[] = {Value((x_21336 + (std::cos(t_21348) * ((w_21338 + 0.8) + (j_21347 * 0.3)))))}; invoke(t41130, NM(76), SITE(26336), t41131, uint32_t(1)); }); }), ({ const Value t41132 = P14_21334; ({ const Value t41133[] = {Value(((y_21337 + (0.4 * h4_21339)) + ((std::sin((t_21348 * 1.7)) * h4_21339) * 0.8)))}; invoke(t41132, NM(198), SITE(26337), t41133, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P14_21334, NM(191), SITE(26338)))))), Value(0.0), Value(G.TAU34_1823)}; invoke(t41128, NM(146), SITE(26339), t41129, uint32_t(5)); }); });
(void)({ const Value t41134 = get(K_21333, NM(99), SITE(26340)); invoke(t41134, NM(134), SITE(26341), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// door4 66075
Value f2480(double a2_21387, Value P14_21364, Value mat5_21366, Value col_21370) { 
return ({ const Value t41298 = P14_21364; ({ const Value t41299[] = {Value(a2_21387), Value(0.0), Value(1.0), Value(2.1), ({ const Value t41300[] = {(f2477(col_21370) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_21366, undefined, t41300, uint32_t(1)); })}; invoke(t41298, NM(204), SITE(26420), t41299, uint32_t(5)); }); });
}
// function 66127
Value w2487(const Call& c) { (void)c;   const double X_21419 = num(c.fn->held_()[0]);  Value q2_21424 = c[0]; 
return Value(((equal(get(q2_21424, NM(9), SITE(26445)), TX(97)) && less(Value(X_21419), add(get(q2_21424, NM(81), SITE(26446)), Value(120.0)), 1)) && (X_21419 < (num(get(q2_21424, NM(82), SITE(26447))) - 140.0))));
}
// function 67878
Value w2584(const Call& c) { (void)c;   const Value z_22193 = c.fn->held_()[0];  Value q2_22220 = c[0]; 
return Value((((!equal(get(q2_22220, NM(9), SITE(27494)), TX(97)) && !equal(get(q2_22220, NM(9), SITE(27495)), TX(1212))) && !equal(get(q2_22220, NM(9), SITE(27496)), TX(160))) && !(equal(get(q2_22220, NM(9), SITE(27497)), TX(159)) && ({ Value t42967 = get(q2_22220, NM(74), SITE(27498)); less(t42967, add(z_22193, Value(20.0)), 1); }))));
}
// function 68012
Value w2601(const Call& c) { (void)c;   const Value c2_22310 = c.fn->held_()[0];  Value p_22339 = c[0]; Value i_22340 = c[1]; 
return ({ const Value t43127 = c2_22310; const Value t43128 = element(t43127, (truthy(i_22340) ? TX(87) : TX(88))); ({ const Value t43129[] = {element(p_22339, 0.0), element(p_22339, 1.0)}; call(t43128, t43127, t43129, uint32_t(2)); }); });
}
// ranks 70011
Value f2642(Value K_22721, Value z_22722, Value i0_22723, Value N8_22724, Value x02_22725, Value dx_22726, Value SP_22727, Value Y_22728) { Globals& G = *now_; 
const Value t43978 = K_22721; needObject(t43978); Value c2_22729 = get(t43978, NM(99), SITE(28097)); Value L2_22730 = get(t43978, NM(190), SITE(28098)); Value css11_22731 = get(t43978, NM(188), SITE(28099)); Value mixc12_22732 = get(t43978, NM(189), SITE(28100)); Value tone3_22733 = get(t43978, NM(248), SITE(28101)); Value world_22734 = get(t43978, NM(90), SITE(28102)); Value PX_22735 = get(t43978, NM(260), SITE(28103)); Value PY_22736 = get(t43978, NM(261), SITE(28104)); Value sd_22737 = get(world_22734, NM(72), SITE(28105)); Value sets2_22738 = element(made(SHAPE(426), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_22722);

for (Walk t43979(sets2_22738); t43979.next();) { Value zz_22749 = t43979.now();
{
double m3_22750 = ({ Value t43980 = get(K_22721, NM(154), SITE(28106)); (num(t43980) / num(add(zz_22749, get(K_22721, NM(249), SITE(28107))))); }); double G14_22751 = 6.6; double a2_22752 = (std::floor((num(({ Value t43983 = get(K_22721, NM(81), SITE(28108)); add(t43983, Value((({ Value t43982 = get(get(K_22721, NM(204), SITE(28109)), NM(0), SITE(28110)); (num(t43982) - num(({ const Value t43981[] = {get(K_22721, NM(81), SITE(28111)), zz_22749}; call(PX_22735, undefined, t43981, uint32_t(2)); }))); }) / m3_22750))); })) / G14_22751)) - 1.0); double b_22753 = (std::ceil((num(({ Value t43986 = get(K_22721, NM(81), SITE(28112)); add(t43986, Value((({ Value t43985 = get(K_22721, NM(264), SITE(28113)); (num(t43985) - num(({ const Value t43984[] = {get(K_22721, NM(81), SITE(28114)), zz_22749}; call(PX_22735, undefined, t43984, uint32_t(2)); }))); }) / m3_22750))); })) / G14_22751)) + 1.0); Value crowns_22754 = Value(array()); Value palms2_22755 = Value(array()); Value bark2_22756 = Value(array()); Value cups2_22757 = Value(array());
{ double i_22762 = a2_22752;
for (; (i_22762 <= b_22753); (i_22762 = (i_22762 + 1.0))) {
{
double X_22763 = ({ double t43988 = (i_22762 * G14_22751); (t43988 + Jmod((num(zz_22749) * 1.7), G14_22751)); });
if (!truthy(f2645(X_22763, world_22734, sd_22737, K_22721, z_22722))) {
continue;
}
Value x_22764 = ({ const Value t43989[] = {Value(X_22763), zz_22749}; call(PX_22735, undefined, t43989, uint32_t(2)); }); Value y_22765 = (equal(zz_22749, z_22722) ? f2643(X_22763, dx_22726, i0_22723, N8_22724, Y_22728) : ({ Value t43997 = f2643(X_22763, dx_22726, i0_22723, N8_22724, Y_22728); add(t43997, Value(({ Value t43996 = ({ const Value t43990[] = {({ const Value t43991 = get(K_22721, NM(90), SITE(28115)); ({ const Value t43992[] = {Value(X_22763)}; invoke(t43991, NM(338), SITE(28116), t43992, uint32_t(1)); }); }), zz_22749}; call(PY_22736, undefined, t43990, uint32_t(2)); }); (num(t43996) - num(({ const Value t43993[] = {({ const Value t43994 = get(K_22721, NM(90), SITE(28117)); ({ const Value t43995[] = {Value(X_22763)}; invoke(t43994, NM(338), SITE(28118), t43995, uint32_t(1)); }); }), z_22722}; call(PY_22736, undefined, t43993, uint32_t(2)); }))); }))); })); double k_22766 = f2644(X_22763, sd_22737); double t_22767 = (0.92 + (0.16 * num(({ const Value t43998[] = {sd_22737, Value(2322.0), Value(i_22762), Value(double(i32(num(zz_22749)) | i32(0.0)))}; call(G.hash_29, undefined, t43998, uint32_t(4)); }))));
(void)({ const Value t43999 = ((k_22766 == 1.0) ? crowns_22754 : palms2_22755); ({ const Value t44000[] = {listed({x_22764, y_22765, Value(t_22767), Value(i_22762)})}; invoke(t43999, NM(5), SITE(28119), t44000, uint32_t(1)); }); });
if ((k_22766 == 1.0)) {
{
(void)({ const Value t44001 = bark2_22756; ({ const Value t44002[] = {listed({x_22764, y_22765, Value(t_22767)})}; invoke(t44001, NM(5), SITE(28120), t44002, uint32_t(1)); }); });
if (less(({ const Value t44003[] = {sd_22737, Value(2323.0), Value(i_22762)}; call(G.hash_29, undefined, t44003, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t44004 = cups2_22757; ({ const Value t44005[] = {listed({x_22764, y_22765})}; invoke(t44004, NM(5), SITE(28121), t44005, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_22758 = ({ double t44006 = (equal(z_22722, Value(150.0)) ? 0.5 : (equal(z_22722, Value(95.0)) ? 0.3 : 0.12)); (t44006 + (0.3 * (1.0 - num(get(L2_22730, NM(223), SITE(28122)))))); }); Value leaf4_22759 = ({ const Value t44007[] = {({ const Value t44008[] = {({ const Value t44009[] = {z_22722, ({ const Value t44010 = L2_22730; ({ const Value t44011[] = {listed({Value(72.0), Value(104.0), Value(52.0)})}; invoke(t44010, NM(229), SITE(28123), t44011, uint32_t(1)); }); })}; call(tone3_22733, undefined, t44009, uint32_t(2)); }), get(L2_22730, NM(62), SITE(28124)), Value(deep4_22758)}; call(mixc12_22732, undefined, t44008, uint32_t(3)); })}; call(css11_22731, undefined, t44007, uint32_t(1)); }); Value stem2_22760 = ({ const Value t44012[] = {({ const Value t44013[] = {({ const Value t44014[] = {z_22722, ({ const Value t44015 = L2_22730; ({ const Value t44016[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t44015, NM(229), SITE(28125), t44016, uint32_t(1)); }); })}; call(tone3_22733, undefined, t44014, uint32_t(2)); }), get(L2_22730, NM(62), SITE(28126)), Value(deep4_22758)}; call(mixc12_22732, undefined, t44013, uint32_t(3)); })}; call(css11_22731, undefined, t44012, uint32_t(1)); }); Value frondy_22761 = ({ const Value t44017[] = {({ const Value t44018[] = {({ const Value t44019[] = {z_22722, ({ const Value t44020 = L2_22730; ({ const Value t44021[] = {listed({Value(84.0), Value(118.0), Value(56.0)})}; invoke(t44020, NM(229), SITE(28127), t44021, uint32_t(1)); }); })}; call(tone3_22733, undefined, t44019, uint32_t(2)); }), get(L2_22730, NM(62), SITE(28128)), Value(deep4_22758)}; call(mixc12_22732, undefined, t44018, uint32_t(3)); })}; call(css11_22731, undefined, t44017, uint32_t(1)); });
if (truthy(lengthOf(crowns_22754, SITE(28129)))) {
{
(void)({ const Value t44022 = c2_22729; invoke(t44022, NM(132), SITE(28130), nullptr, uint32_t(0)); });
for (Walk t44023(bark2_22756); t44023.next();) { const Value t44024 = listOf(t44023.now()); Value x_22768 = element(t44024, 0.0); Value y_22769 = element(t44024, 1.0); Value t_22770 = element(t44024, 2.0);
{
(void)({ const Value t44025 = c2_22729; ({ const Value t44026[] = {Value((num(x_22768) - (0.17 * m3_22750))), add(y_22769, Value(1.0))}; invoke(t44025, NM(139), SITE(28131), t44026, uint32_t(2)); }); });
(void)({ const Value t44027 = c2_22729; ({ const Value t44028[] = {Value((num(x_22768) - (0.1 * m3_22750))), Value((num(y_22769) - ((9.0 * m3_22750) * num(t_22770))))}; invoke(t44027, NM(138), SITE(28132), t44028, uint32_t(2)); }); });
(void)({ const Value t44029 = c2_22729; ({ const Value t44030[] = {add(x_22768, Value((0.1 * m3_22750))), Value((num(y_22769) - ((9.0 * m3_22750) * num(t_22770))))}; invoke(t44029, NM(138), SITE(28133), t44030, uint32_t(2)); }); });
(void)({ const Value t44031 = c2_22729; ({ const Value t44032[] = {add(x_22768, Value((0.19 * m3_22750))), add(y_22769, Value(1.0))}; invoke(t44031, NM(138), SITE(28134), t44032, uint32_t(2)); }); });
(void)({ const Value t44033 = c2_22729; ({ const Value t44034[] = {x_22768, Value((num(y_22769) - (6.4 * m3_22750)))}; invoke(t44033, NM(139), SITE(28135), t44034, uint32_t(2)); }); });
(void)({ const Value t44035 = c2_22729; ({ const Value t44036[] = {Value((num(x_22768) - (1.7 * m3_22750))), Value((num(y_22769) - (9.6 * m3_22750)))}; invoke(t44035, NM(138), SITE(28136), t44036, uint32_t(2)); }); });
(void)({ const Value t44037 = c2_22729; ({ const Value t44038[] = {Value((num(x_22768) - (1.5 * m3_22750))), Value((num(y_22769) - (9.7 * m3_22750)))}; invoke(t44037, NM(138), SITE(28137), t44038, uint32_t(2)); }); });
(void)({ const Value t44039 = c2_22729; ({ const Value t44040[] = {add(x_22768, Value((0.1 * m3_22750))), Value((num(y_22769) - (6.8 * m3_22750)))}; invoke(t44039, NM(138), SITE(28138), t44040, uint32_t(2)); }); });
(void)({ const Value t44041 = c2_22729; ({ const Value t44042[] = {x_22768, Value((num(y_22769) - (6.9 * m3_22750)))}; invoke(t44041, NM(139), SITE(28139), t44042, uint32_t(2)); }); });
(void)({ const Value t44043 = c2_22729; ({ const Value t44044[] = {add(x_22768, Value((1.6 * m3_22750))), Value((num(y_22769) - (10.0 * m3_22750)))}; invoke(t44043, NM(138), SITE(28140), t44044, uint32_t(2)); }); });
(void)({ const Value t44045 = c2_22729; ({ const Value t44046[] = {add(x_22768, Value((1.8 * m3_22750))), Value((num(y_22769) - (9.9 * m3_22750)))}; invoke(t44045, NM(138), SITE(28141), t44046, uint32_t(2)); }); });
(void)({ const Value t44047 = c2_22729; ({ const Value t44048[] = {add(x_22768, Value((0.1 * m3_22750))), Value((num(y_22769) - (6.3 * m3_22750)))}; invoke(t44047, NM(138), SITE(28142), t44048, uint32_t(2)); }); });
}
}
(void)({ const Value t44049 = stem2_22760; set(c2_22729, NM(49), t44049, SITE(28143)); t44049; });
(void)({ const Value t44050 = c2_22729; invoke(t44050, NM(134), SITE(28144), nullptr, uint32_t(0)); });
(void)({ const Value t44051 = c2_22729; invoke(t44051, NM(132), SITE(28145), nullptr, uint32_t(0)); });
for (Walk t44052(crowns_22754); t44052.next();) { const Value t44053 = listOf(t44052.now()); Value x_22771 = element(t44053, 0.0); Value y_22772 = element(t44053, 1.0); Value t_22773 = element(t44053, 2.0); Value i_22774 = element(t44053, 3.0);
{ double e_22775 = 0.0;
for (; (e_22775 < 5.0); (e_22775 = (e_22775 + 1.0))) {
{
Value px3_22776 = ({ Value t44056 = add(x_22771, Value((((e_22775 - 2.0) * 1.7) * m3_22750))); add(t44056, Value(((0.8 * m3_22750) * (num(({ const Value t44055[] = {sd_22737, i_22774, Value(e_22775)}; call(G.hash_29, undefined, t44055, uint32_t(3)); })) - 0.5)))); }); double py2_22777 = (num(y_22772) - ((({ double t44058 = (10.6 + (1.5 * (1.0 - (std::fabs((e_22775 - 2.0)) / 2.0)))); (t44058 + (0.8 * num(({ const Value t44057[] = {sd_22737, i_22774, Value(e_22775), Value(3.0)}; call(G.hash_29, undefined, t44057, uint32_t(4)); })))); }) * m3_22750) * num(t_22773))); double w_22778 = ((1.7 + (0.5 * num(({ const Value t44059[] = {sd_22737, i_22774, Value(e_22775), Value(5.0)}; call(G.hash_29, undefined, t44059, uint32_t(4)); })))) * m3_22750);
(void)({ const Value t44060 = c2_22729; ({ const Value t44061[] = {add(px3_22776, Value(w_22778)), Value(py2_22777)}; invoke(t44060, NM(139), SITE(28146), t44061, uint32_t(2)); }); });
(void)({ const Value t44062 = c2_22729; ({ const Value t44063[] = {px3_22776, Value(py2_22777), Value(w_22778), Value((1.45 * m3_22750)), Value(0.0), Value(0.0), Value(G.TAU37_1981)}; invoke(t44062, NM(133), SITE(28147), t44063, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t44064 = leaf4_22759; set(c2_22729, NM(49), t44064, SITE(28148)); t44064; });
(void)({ const Value t44065 = c2_22729; invoke(t44065, NM(134), SITE(28149), nullptr, uint32_t(0)); });
if (less(z_22722, Value(150.0), 0)) {
{
(void)({ const Value t44066 = c2_22729; invoke(t44066, NM(132), SITE(28150), nullptr, uint32_t(0)); });
for (Walk t44067(crowns_22754); t44067.next();) { const Value t44068 = listOf(t44067.now()); Value x_22779 = element(t44068, 0.0); Value y_22780 = element(t44068, 1.0); Value t_22781 = element(t44068, 2.0); Value i_22782 = element(t44068, 3.0);
{ double e_22783 = 0.0;
for (; (e_22783 < 5.0); (e_22783 = (e_22783 + 1.0))) {
{
Value px3_22784 = ({ Value t44071 = add(x_22779, Value((((e_22783 - 2.0) * 1.7) * m3_22750))); add(t44071, Value(((0.8 * m3_22750) * (num(({ const Value t44070[] = {sd_22737, i_22782, Value(e_22783)}; call(G.hash_29, undefined, t44070, uint32_t(3)); })) - 0.5)))); }); double py2_22785 = (num(y_22780) - ((({ double t44073 = (10.6 + (1.5 * (1.0 - (std::fabs((e_22783 - 2.0)) / 2.0)))); (t44073 + (0.8 * num(({ const Value t44072[] = {sd_22737, i_22782, Value(e_22783), Value(3.0)}; call(G.hash_29, undefined, t44072, uint32_t(4)); })))); }) * m3_22750) * num(t_22781))); double w_22786 = ((1.7 + (0.5 * num(({ const Value t44074[] = {sd_22737, i_22782, Value(e_22783), Value(5.0)}; call(G.hash_29, undefined, t44074, uint32_t(4)); })))) * m3_22750);
(void)({ const Value t44075 = c2_22729; ({ const Value t44076[] = {Value((num(px3_22784) - (w_22786 * 0.7))), Value((py2_22785 - (1.03 * m3_22750)))}; invoke(t44075, NM(139), SITE(28151), t44076, uint32_t(2)); }); });
(void)({ const Value t44077 = c2_22729; ({ const Value t44078[] = {px3_22784, Value(py2_22785), Value(w_22786), Value((1.45 * m3_22750)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t44077, NM(133), SITE(28152), t44078, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t44080 = ({ const Value t44079[] = {get(K_22721, NM(195), SITE(28153)), Value(0.3)}; call(css11_22731, undefined, t44079, uint32_t(2)); }); set(c2_22729, NM(131), t44080, SITE(28154)); t44080; });
(void)({ const double t44081 = 0.7; set(c2_22729, NM(135), Value(t44081), SITE(28155)); t44081; });
(void)({ const Value t44082 = c2_22729; invoke(t44082, NM(136), SITE(28156), nullptr, uint32_t(0)); });
}
}
if (equal(z_22722, Value(68.0))) {
{
(void)({ const Value t44083 = c2_22729; invoke(t44083, NM(132), SITE(28157), nullptr, uint32_t(0)); });
for (Walk t44084(cups2_22757); t44084.next();) { const Value t44085 = listOf(t44084.now()); Value x_22787 = element(t44085, 0.0); Value y_22788 = element(t44085, 1.0);
(void)({ const Value t44086 = c2_22729; ({ const Value t44087[] = {add(x_22787, Value((0.1 * m3_22750))), Value((num(y_22788) - (1.35 * m3_22750))), Value((0.26 * m3_22750)), Value((0.2 * m3_22750))}; invoke(t44086, NM(227), SITE(28158), t44087, uint32_t(4)); }); });
}
(void)({ const Value t44091 = ({ const Value t44088[] = {({ const Value t44089 = L2_22730; ({ const Value t44090[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t44089, NM(229), SITE(28159), t44090, uint32_t(1)); }); }), Value(0.9)}; call(css11_22731, undefined, t44088, uint32_t(2)); }); set(c2_22729, NM(49), t44091, SITE(28160)); t44091; });
(void)({ const Value t44092 = c2_22729; invoke(t44092, NM(134), SITE(28161), nullptr, uint32_t(0)); });
(void)({ const Value t44093 = c2_22729; invoke(t44093, NM(132), SITE(28162), nullptr, uint32_t(0)); });
for (Walk t44094(cups2_22757); t44094.next();) { const Value t44095 = listOf(t44094.now()); Value x_22789 = element(t44095, 0.0); Value y_22790 = element(t44095, 1.0);
{
(void)({ const Value t44096 = c2_22729; ({ const Value t44097[] = {Value((num(x_22789) - (0.14 * m3_22750))), Value((num(y_22790) - (1.9 * m3_22750)))}; invoke(t44096, NM(139), SITE(28163), t44097, uint32_t(2)); }); });
(void)({ const Value t44098 = c2_22729; ({ const Value t44099[] = {add(x_22789, Value((0.14 * m3_22750))), Value((num(y_22790) - (1.4 * m3_22750)))}; invoke(t44098, NM(138), SITE(28164), t44099, uint32_t(2)); }); });
}
}
(void)({ const Value t44103 = ({ const Value t44100[] = {({ const Value t44101 = L2_22730; ({ const Value t44102[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t44101, NM(229), SITE(28165), t44102, uint32_t(1)); }); }), Value(0.8)}; call(css11_22731, undefined, t44100, uint32_t(2)); }); set(c2_22729, NM(131), t44103, SITE(28166)); t44103; });
(void)({ const double t44104 = 0.9; set(c2_22729, NM(135), Value(t44104), SITE(28167)); t44104; });
(void)({ const Value t44105 = c2_22729; invoke(t44105, NM(136), SITE(28168), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_22755, SITE(28169)))) {
{
Value SH3_22791 = get(get(K_22721, NM(239), SITE(28170)), NM(1529), SITE(28171));
for (Walk t44106(palms2_22755); t44106.next();) { const Value t44107 = listOf(t44106.now()); Value x_22792 = element(t44107, 0.0); Value y_22793 = element(t44107, 1.0); Value t_22794 = element(t44107, 2.0); Value i_22795 = element(t44107, 3.0);
if (truthy(({ const double t44108 = Jmod(num(i_22795), 9.0); !truthy(t44108) ? Value(t44108) : Value((Jmod(num(add(i_22795, Value(double(i32(num(zz_22749)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_22796 = element(SH3_22791, Jmod((Jmod(num(i_22795), 6.0) + 6.0), 6.0)); Value q2_22797 = (truthy(({ const bool t44109 = less(z_22722, Value(68.0), 1); !t44109 ? Value(t44109) : get(g_22796, NM(523), SITE(28173)); })) ? get(g_22796, NM(523), SITE(28172)) : g_22796); double H5_22798 = ((10.4 * m3_22750) * num(t_22794));
(void)({ const Value t44110 = c2_22729; invoke(t44110, NM(132), SITE(28174), nullptr, uint32_t(0)); });
(void)({ const Value t44111 = K_22721; ({ const Value t44112[] = {c2_22729, q2_22797, x_22792, add(y_22793, Value(1.0)), Value(H5_22798)}; invoke(t44111, NM(242), SITE(28175), t44112, uint32_t(5)); }); });
(void)({ const Value t44113 = frondy_22761; set(c2_22729, NM(49), t44113, SITE(28176)); t44113; });
(void)({ const Value t44114 = c2_22729; invoke(t44114, NM(134), SITE(28177), nullptr, uint32_t(0)); });
(void)({ const Value t44116 = ({ const Value t44115[] = {get(K_22721, NM(195), SITE(28178)), Value((equal(z_22722, Value(68.0)) ? 0.34 : 0.16))}; call(css11_22731, undefined, t44115, uint32_t(2)); }); set(c2_22729, NM(131), t44116, SITE(28179)); t44116; });
(void)({ const double t44117 = 0.6; set(c2_22729, NM(135), Value(t44117), SITE(28180)); t44117; });
(void)({ const Value t44118 = c2_22729; invoke(t44118, NM(136), SITE(28181), nullptr, uint32_t(0)); });
if (truthy(get(g_22796, NM(185), SITE(28182)))) {
{
(void)({ const Value t44119 = c2_22729; invoke(t44119, NM(132), SITE(28183), nullptr, uint32_t(0)); });
(void)({ const Value t44120 = K_22721; ({ const Value t44121[] = {c2_22729, get(g_22796, NM(185), SITE(28184)), x_22792, add(y_22793, Value(1.0)), Value(H5_22798)}; invoke(t44120, NM(242), SITE(28185), t44121, uint32_t(5)); }); });
(void)({ const Value t44127 = ({ const Value t44122[] = {({ const Value t44123[] = {({ const Value t44124[] = {z_22722, ({ const Value t44125 = L2_22730; ({ const Value t44126[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t44125, NM(229), SITE(28186), t44126, uint32_t(1)); }); })}; call(tone3_22733, undefined, t44124, uint32_t(2)); }), get(L2_22730, NM(62), SITE(28187)), Value((deep4_22758 * 0.6))}; call(mixc12_22732, undefined, t44123, uint32_t(3)); })}; call(css11_22731, undefined, t44122, uint32_t(1)); }); set(c2_22729, NM(49), t44127, SITE(28188)); t44127; });
if (equal(z_22722, Value(68.0))) {
(void)({ const Value t44128 = c2_22729; invoke(t44128, NM(134), SITE(28189), nullptr, uint32_t(0)); });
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
return undefined;
}
// shops 70331
Value f2669(double a2_22981, double w_22982, double h4_22983, double i_22954, Value P14_22951, Value K_22950, Value L2_22957, bool big3_22960, double X_22956) { Globals& G = *now_; if (missing(h4_22983)) h4_22983 = 3.4; 
double n3_22984 = Jmax(2.0, double(i32((w_22982 / 4.6)) | i32(0.0)));
{ double e_22985 = 0.0;
for (; (e_22985 < n3_22984); (e_22985 = (e_22985 + 1.0))) {
{
double x_22986 = (a2_22981 + ((w_22982 * e_22985) / n3_22984)); double ww_22987 = ((w_22982 / n3_22984) - 0.15); Value q2_22988 = ({ Value t44662 = G.NEON3_1911; element(t44662, ({ Value t44661 = G.COLS3_1912; element(t44661, Jmod(double(i32((i_22954 + e_22985)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t44663 = P14_22951; ({ const Value t44664[] = {Value(x_22986), Value(0.0), Value(ww_22987), Value(h4_22983), ({ const Value t44665 = K_22950; ({ const Value t44666[] = {({ const Value t44667 = K_22950; ({ const Value t44668[] = {({ const Value t44669 = L2_22957; ({ const Value t44670[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t44669, NM(229), SITE(28427), t44670, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t44673 = (0.8 * num(get(L2_22957, NM(179), SITE(28428)))); (t44673 * num(({ const Value t44671 = L2_22957; ({ const Value t44672[] = {Value(0.3), Value(0.6)}; invoke(t44671, NM(231), SITE(28429), t44672, uint32_t(2)); }); }))); }))}; invoke(t44667, NM(189), SITE(28430), t44668, uint32_t(3)); }); })}; invoke(t44665, NM(188), SITE(28431), t44666, uint32_t(1)); }); })}; invoke(t44663, NM(204), SITE(28432), t44664, uint32_t(5)); }); });
(void)({ const Value t44674 = P14_22951; ({ const Value t44675[] = {Value(x_22986), Value((h4_22983 - 0.75)), Value(ww_22987), Value(0.75), ({ const Value t44676 = K_22950; ({ const Value t44677[] = {({ const Value t44678 = K_22950; ({ const Value t44679[] = {({ const Value t44680 = L2_22957; ({ const Value t44681[] = {({ const Value t44682 = K_22950; ({ const Value t44683[] = {q2_22988, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t44682, NM(189), SITE(28433), t44683, uint32_t(3)); }); })}; invoke(t44680, NM(229), SITE(28434), t44681, uint32_t(1)); }); }), q2_22988, Value((0.55 * num(get(L2_22957, NM(179), SITE(28435)))))}; invoke(t44678, NM(189), SITE(28436), t44679, uint32_t(3)); }); })}; invoke(t44676, NM(188), SITE(28437), t44677, uint32_t(1)); }); })}; invoke(t44674, NM(204), SITE(28438), t44675, uint32_t(5)); }); });
if (big3_22960) {
{
(void)({ const Value t44684 = P14_22951; ({ const Value t44685[] = {({ Value t44686 = listed({TX(1864), TX(630), TX(1865), TX(1866), TX(1867), TX(1868), TX(1869), TX(1870)}); element(t44686, Jmod(double(i32(((i_22954 * 3.0) + e_22985)) & i32(255.0)), 8.0)); }), Value((x_22986 + (ww_22987 / 2.0))), Value((h4_22983 - 0.58)), Value(0.44), ({ const Value t44687 = K_22950; ({ const Value t44688[] = {G.WHITE13_1982, Value(0.95)}; invoke(t44687, NM(188), SITE(28439), t44688, uint32_t(2)); }); })}; invoke(t44684, NM(60), SITE(28440), t44685, uint32_t(5)); }); });
if (less(({ const Value t44689[] = {Value(i_22954), Value(e_22985), Value(4.0)}; call(G.hash_29, undefined, t44689, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t44690 = K_22950; ({ const Value t44691[] = {Value(((X_22956 + x_22986) + (ww_22987 * 0.5))), Value(60.0), ({ Obj* t44692 = object(3); copyInto(t44692, ({ const Value t44693 = K_22950; ({ const Value t44694[] = {Value(((i_22954 * 5.0) + e_22985))}; invoke(t44693, NM(323), SITE(28441), t44694, uint32_t(1)); }); })); t44692->put(NM(84), (less(({ const Value t44695[] = {Value(i_22954), Value(e_22985), Value(5.0)}; call(G.hash_29, undefined, t44695, uint32_t(3)); }), Value(0.4), 0) ? TX(46) : TX(48))); t44692->put(NM(85), Value((truthy(double(i32(e_22985) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t44692}; })}; invoke(t44690, NM(96), SITE(28442), t44691, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// either3 71830
Value f2701(Value k_23287, Value A3_23284, Value B8_23285) { 
return ({ const Value t45136 = element(A3_23284, k_23287); truthy(t45136) ? t45136 : element(B8_23285, k_23287); });
}
// rooster 78663
Value f2829(Value P14_24475, Value mat5_24476, Value a2_24477, double h4_24478, Value i_24479) { Globals& G = *now_; 
double k_24480 = (h4_24478 / 1.9); Value q2_24481 = ({ Value t47731 = G.LOUD_2251; element(t47731, Jmod(double(i32(num(i_24479)) & i32(1023.0)), 8.0)); });
(void)({ const Value t47732 = P14_24475; ({ const Value t47733[] = {Value((num(a2_24477) - (0.4 * k_24480))), Value(0.0), Value((0.8 * k_24480)), Value((0.25 * k_24480)), ({ const Value t47734[] = {G.CREAM3_2216}; call(mat5_24476, undefined, t47734, uint32_t(1)); })}; invoke(t47732, NM(204), SITE(30111), t47733, uint32_t(5)); }); });
(void)({ const Value t47735 = P14_24475; ({ const Value t47736[] = {listed({listed({f2830((-0.1), 0.25, a2_24477, k_24480), f2830((-0.05), 0.7, a2_24477, k_24480)}), listed({f2830(0.12, 0.25, a2_24477, k_24480), f2830(0.05, 0.7, a2_24477, k_24480)})}), ({ const Value t47737[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_24476, undefined, t47737, uint32_t(1)); }), Value(1.6)}; invoke(t47735, NM(205), SITE(30112), t47736, uint32_t(3)); }); });
(void)({ const Value t47738 = P14_24475; ({ const Value t47739[] = {listed({f2830(0.3, 1.25, a2_24477, k_24480), f2830(0.1, 0.6, a2_24477, k_24480), ({ Arr* t47740 = array(2); spread(t47740, f2830((-0.4), 0.55, a2_24477, k_24480)); spread(t47740, f2830((-0.45), 1.0, a2_24477, k_24480)); Value{t47740}; }), ({ Arr* t47741 = array(2); spread(t47741, f2830((-0.9), 1.1, a2_24477, k_24480)); spread(t47741, f2830((-0.8), 1.7, a2_24477, k_24480)); Value{t47741}; }), ({ Arr* t47742 = array(2); spread(t47742, f2830((-0.4), 1.5, a2_24477, k_24480)); spread(t47742, f2830((-0.3), 1.15, a2_24477, k_24480)); Value{t47742}; }), ({ Arr* t47743 = array(2); spread(t47743, f2830(0.0, 1.1, a2_24477, k_24480)); spread(t47743, f2830(0.1, 1.65, a2_24477, k_24480)); Value{t47743}; }), f2830(0.4, 1.7, a2_24477, k_24480)}), ({ const Value t47744[] = {q2_24481}; call(mat5_24476, undefined, t47744, uint32_t(1)); })}; invoke(t47738, NM(456), SITE(30113), t47739, uint32_t(2)); }); });
(void)({ const Value t47745 = P14_24475; ({ const Value t47746[] = {add(a2_24477, Value((0.24 * k_24480))), Value((1.68 * k_24480)), Value((0.17 * k_24480)), ({ const Value t47747[] = {q2_24481}; call(mat5_24476, undefined, t47747, uint32_t(1)); })}; invoke(t47745, NM(207), SITE(30114), t47746, uint32_t(4)); }); });
(void)({ const Value t47748 = P14_24475; ({ const Value t47749[] = {listed({f2830(0.12, 1.82, a2_24477, k_24480), f2830(0.16, 2.0, a2_24477, k_24480), f2830(0.24, 1.86, a2_24477, k_24480), f2830(0.32, 2.0, a2_24477, k_24480), f2830(0.38, 1.8, a2_24477, k_24480)}), ({ const Value t47750[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_24476, undefined, t47750, uint32_t(1)); })}; invoke(t47748, NM(203), SITE(30115), t47749, uint32_t(2)); }); });
(void)({ const Value t47751 = P14_24475; ({ const Value t47752[] = {listed({f2830(0.38, 1.72, a2_24477, k_24480), f2830(0.56, 1.64, a2_24477, k_24480), f2830(0.38, 1.6, a2_24477, k_24480)}), ({ const Value t47753[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_24476, undefined, t47753, uint32_t(1)); })}; invoke(t47751, NM(203), SITE(30116), t47752, uint32_t(2)); }); });
return undefined;
}
// lockSounds 81798
Value f2869(Value w_24814, Value s2_24815) { Globals& G = *now_; 
Value q2_24816 = ({ const Value t48637[] = {w_24814, s2_24815}; call(G.lockAt_2322, undefined, t48637, uint32_t(2)); }); Value S37_24817 = ({ const Value t48639 = q2_24816; !truthy(t48639) ? t48639 : ({ const Value t48638[] = {w_24814, q2_24816}; call(G.stateOf_2329, undefined, t48638, uint32_t(2)); }); });
return (truthy(S37_24817) ? ({ const Value t48642 = ({ const Value t48640 = get(S37_24817, NM(892), SITE(30717)); ({ const Value t48641[] = {Value(0.0)}; invoke(t48640, NM(284), SITE(30718), t48641, uint32_t(1)); }); }); ({ const Value t48643[] = {Value(function(w2870, "", 1, {s2_24815}, 2))}; invoke(t48642, NM(41), SITE(30719), t48643, uint32_t(1)); }); }) : Value(array()));
}
Value w2869(const Call& c) { (void)c;  return Value(f2869(c[0], c[1])); }
// function 83159
Value w2879(const Call& c) { (void)c;     Value v_24889 = c[0]; 
return Value((num(v_24889) * 0.7));
}
// function 84021
Value w2987(const Call& c) { (void)c;   const Value K_25474 = c.fn->held_()[0]; const Value Q_25475 = c.fn->held_()[1];   
return f2997(K_25474, Q_25475, 51.4, (-1.0), 3.6, 96.0);
}
// r 84328
Value f3010(double n3_25678, Value Q_25666, double z_25667, Box* i_25672) { Globals& G = *now_; 
return ({ const Value t50637[] = {get(Q_25666, NM(72), SITE(31937)), Value((7600.0 + n3_25678)), Value(double(i32(z_25667) | i32(0.0))), i_25672->v}; call(G.hash_29, undefined, t50637, uint32_t(4)); });
}
// rocket 87407
Value f3204(Value K_27154, Value P14_27155, Value x_27156, Value h4_27157, Value mat5_27158, Value o_27159) { Globals& G = *now_; if (missing(o_27159)) o_27159 = Value(object()); 
double w_27160 = (num(h4_27157) * 0.085);
(void)({ const Value t53915 = P14_27155; ({ const Value t53916[] = {listed({listed({Value((num(x_27156) - w_27160)), Value((num(h4_27157) * 0.1))}), listed({Value((num(x_27156) - w_27160)), Value((num(h4_27157) * 0.72))}), listed({Value((num(x_27156) - w_27160)), Value((num(h4_27157) * 0.93)), x_27156, h4_27157}), listed({add(x_27156, Value(w_27160)), Value((num(h4_27157) * 0.93)), add(x_27156, Value(w_27160)), Value((num(h4_27157) * 0.72))}), listed({add(x_27156, Value(w_27160)), Value((num(h4_27157) * 0.1))})}), ({ const Value t53917[] = {({ const Value t53918 = get(o_27159, NM(31), SITE(34012)); truthy(t53918) ? t53918 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_27158, undefined, t53917, uint32_t(1)); })}; invoke(t53915, NM(456), SITE(34013), t53916, uint32_t(2)); }); });
for (Walk t53919(listed({Value((-1.0)), Value(1.0)})); t53919.next();) { Value s2_27161 = t53919.now();
{
(void)({ const Value t53920 = P14_27155; ({ const Value t53921[] = {listed({listed({add(x_27156, Value((num(s2_27161) * w_27160))), Value((num(h4_27157) * 0.3))}), listed({add(x_27156, Value(((num(s2_27161) * w_27160) * 2.5))), Value((num(h4_27157) * 0.04))}), listed({add(x_27156, Value(((num(s2_27161) * w_27160) * 2.5))), Value(0.0)}), listed({add(x_27156, Value(((num(s2_27161) * w_27160) * 1.9))), Value(0.0)}), listed({add(x_27156, Value((num(s2_27161) * w_27160))), Value((num(h4_27157) * 0.12))})}), ({ const Value t53922[] = {({ const Value t53923 = get(o_27159, NM(1594), SITE(34014)); truthy(t53923) ? t53923 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_27158, undefined, t53922, uint32_t(1)); })}; invoke(t53920, NM(203), SITE(34015), t53921, uint32_t(2)); }); });
(void)({ const Value t53924 = P14_27155; ({ const Value t53925[] = {listed({listed({add(x_27156, Value((num(s2_27161) * w_27160))), Value((num(h4_27157) * 0.8))}), listed({add(x_27156, Value(((num(s2_27161) * w_27160) * 1.7))), Value((num(h4_27157) * 0.72))}), listed({add(x_27156, Value((num(s2_27161) * w_27160))), Value((num(h4_27157) * 0.7))})}), ({ const Value t53926[] = {({ const Value t53927 = get(o_27159, NM(1594), SITE(34016)); truthy(t53927) ? t53927 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_27158, undefined, t53926, uint32_t(1)); })}; invoke(t53924, NM(203), SITE(34017), t53925, uint32_t(2)); }); });
}
}
(void)({ const Value t53928 = P14_27155; ({ const Value t53929[] = {Value((num(x_27156) - w_27160)), Value((num(h4_27157) * 0.46)), Value((2.0 * w_27160)), Value((num(h4_27157) * 0.04)), ({ const Value t53930[] = {({ const Value t53931 = get(o_27159, NM(1594), SITE(34018)); truthy(t53931) ? t53931 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_27158, undefined, t53930, uint32_t(1)); }), Value(false)}; invoke(t53928, NM(204), SITE(34019), t53929, uint32_t(6)); }); });
for (Walk t53932(listed({Value(0.56), Value(0.64)})); t53932.next();) { Value y_27162 = t53932.now();
(void)({ const Value t53933 = P14_27155; ({ const Value t53934[] = {x_27156, Value((num(h4_27157) * num(y_27162))), Value((w_27160 * 0.3)), ({ const Value t53935 = K_27154; ({ const Value t53936[] = {({ const Value t53937 = K_27154; ({ const Value t53938[] = {({ const Value t53939 = mat5_27158; ({ const Value t53940[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t53939, NM(1593), SITE(34020), t53940, uint32_t(1)); }); }), G.WARM20_2563, Value((0.8 * num(get(get(K_27154, NM(190), SITE(34021)), NM(179), SITE(34022)))))}; invoke(t53937, NM(189), SITE(34023), t53938, uint32_t(3)); }); })}; invoke(t53935, NM(188), SITE(34024), t53936, uint32_t(1)); }); }), Value(true)}; invoke(t53933, NM(207), SITE(34025), t53934, uint32_t(5)); }); });
}
(void)({ const Value t53941 = P14_27155; ({ const Value t53942[] = {listed({listed({Value((num(x_27156) - (w_27160 * 0.6))), Value((num(h4_27157) * 0.1))}), listed({add(x_27156, Value((w_27160 * 0.6))), Value((num(h4_27157) * 0.1))}), listed({add(x_27156, Value((w_27160 * 0.8))), Value((num(h4_27157) * 0.04))}), listed({Value((num(x_27156) - (w_27160 * 0.8))), Value((num(h4_27157) * 0.04))})}), ({ const Value t53943[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_27158, undefined, t53943, uint32_t(1)); })}; invoke(t53941, NM(203), SITE(34026), t53942, uint32_t(2)); }); });
return undefined;
}
// function 87917
Value w3214(const Call& c) { (void)c;   const double X_27211 = num(c.fn->held_()[0]); const double G14_27205 = num(c.fn->held_()[1]);  Value q2_27217 = c[0]; 
return Value(((equal(get(q2_27217, NM(9), SITE(34086)), TX(159)) && less(get(q2_27217, NM(74), SITE(34087)), Value(90.0), 0)) && (std::fabs(((X_27211 + (G14_27205 / 2.0)) - num(get(q2_27217, NM(81), SITE(34088))))) < 26.0)));
}
// wetlight 90285
Value f3370(Value K_28416) { Globals& G = *now_; 
Value l_28417 = get(K_28416, NM(1608), SITE(35588)); const Value t56878 = K_28416; needObject(t56878); Value c2_28418 = get(t56878, NM(99), SITE(35589)); Value L2_28419 = get(t56878, NM(190), SITE(35590)); Value PX_28420 = get(t56878, NM(260), SITE(35591)); Value PY_28421 = get(t56878, NM(261), SITE(35592)); Value world_28422 = get(t56878, NM(90), SITE(35593)); Value f3_28423 = get(t56878, NM(154), SITE(35594)); Value dz_28424 = get(t56878, NM(249), SITE(35595));
if ((!truthy(l_28417) || less(({ const Value t56879[] = {K_28416}; call(G.eve3_2639, undefined, t56879, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet6_28425 = ({ const Value t56880[] = {Value((num(get(get(K_28416, NM(91), SITE(35596)), NM(463), SITE(35597))) * 1.3))}; call(G.clamp_25, undefined, t56880, uint32_t(1)); }); Value sm_28426 = ({ const Value t56881[] = {get(K_28416, NM(343), SITE(35598)), Value(0.0), Value(3.0)}; call(G.clamp_25, undefined, t56881, uint32_t(3)); });
(void)({ const Value t56882 = c2_28418; invoke(t56882, NM(54), SITE(35599), nullptr, uint32_t(0)); });
(void)({ const Value t56883 = TX(283); set(c2_28418, NM(273), t56883, SITE(35600)); t56883; });
Value seen2_28428 = ({ const Value t56886 = ({ const Value t56884 = l_28417; ({ const Value t56885[] = {Value(function(w3372, "", 1, {PX_28420, K_28416}, 2))}; invoke(t56884, NM(4), SITE(35601), t56885, uint32_t(1)); }); }); ({ const Value t56887[] = {Value(0.0), Value(26.0)}; invoke(t56886, NM(187), SITE(35602), t56887, uint32_t(2)); }); });
for (Walk t56888(seen2_28428); t56888.next();) { const Value t56889 = listOf(t56888.now()); Value X_28432 = element(t56889, 0.0); Value q2_28433 = element(t56889, 1.0); Value k_28434 = element(t56889, 2.0);
{
double z_28435 = 40.5; double m3_28436 = (num(f3_28423) / num(add(Value(z_28435), dz_28424))); Value x_28437 = ({ const Value t56890[] = {X_28432, Value(z_28435)}; call(PX_28420, undefined, t56890, uint32_t(2)); }); Value y_28438 = ({ const Value t56891[] = {f3371(X_28432, world_28422), Value(z_28435)}; call(PY_28421, undefined, t56891, uint32_t(2)); }); double R3_28439 = (5.4 * m3_28436);
(void)({ const Value t56892 = c2_28418; invoke(t56892, NM(54), SITE(35603), nullptr, uint32_t(0)); });
(void)({ const Value t56893 = c2_28418; ({ const Value t56894[] = {x_28437, y_28438}; invoke(t56893, NM(153), SITE(35604), t56894, uint32_t(2)); }); });
(void)({ const Value t56895 = c2_28418; ({ const Value t56896[] = {Value((1.0 + (0.5 * num(sm_28426)))), Value(0.2)}; invoke(t56895, NM(128), SITE(35605), t56896, uint32_t(2)); }); });
(void)({ const Value t56897[] = {K_28416, Value(0.0), Value(0.0), Value(R3_28439), q2_28433, Value(({ double t56899 = (0.3 * num(k_28434)); (t56899 * num(({ const Value t56898[] = {K_28416}; call(G.eve3_2639, undefined, t56898, uint32_t(1)); }))); }))}; call(G.glow2_1917, undefined, t56897, uint32_t(6)); });
(void)({ const Value t56900 = c2_28418; invoke(t56900, NM(61), SITE(35606), nullptr, uint32_t(0)); });
if (less(wet6_28425, Value(0.08), 1)) {
{
Value y02_28440 = ({ const Value t56901[] = {f3371(X_28432, world_28422), Value(45.0)}; call(PY_28421, undefined, t56901, uint32_t(2)); }); Value y12_28441 = ({ const Value t56902[] = {f3371(X_28432, world_28422), Value(27.6)}; call(PY_28421, undefined, t56902, uint32_t(2)); }); double w_28442 = ({ double t56903 = ((1.5 * m3_28436) * (1.0 + (0.4 * num(sm_28426)))); (t56903 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K_28416, NM(94), SITE(35607))) * 1.3)), X_28432)))))); }); Value xx_28443 = ({ const Value t56904[] = {X_28432, Value(34.0)}; call(PX_28420, undefined, t56904, uint32_t(2)); }); Value g_28444 = ({ const Value t56905 = c2_28418; ({ const Value t56906[] = {Value(0.0), y02_28440, Value(0.0), y12_28441}; invoke(t56905, NM(225), SITE(35608), t56906, uint32_t(4)); }); }); double a2_28445 = ({ double t56908 = ((0.5 * num(k_28434)) * num(wet6_28425)); (t56908 * num(({ const Value t56907[] = {K_28416}; call(G.eve3_2639, undefined, t56907, uint32_t(1)); }))); });
(void)({ const Value t56909 = g_28444; ({ const Value t56910[] = {Value(0.0), ({ const Value t56911 = K_28416; ({ const Value t56912[] = {q2_28433, Value(a2_28445)}; invoke(t56911, NM(188), SITE(35609), t56912, uint32_t(2)); }); })}; invoke(t56909, NM(226), SITE(35610), t56910, uint32_t(2)); }); });
(void)({ const Value t56913 = g_28444; ({ const Value t56914[] = {Value(0.5), ({ const Value t56915 = K_28416; ({ const Value t56916[] = {q2_28433, Value((a2_28445 * 0.55))}; invoke(t56915, NM(188), SITE(35611), t56916, uint32_t(2)); }); })}; invoke(t56913, NM(226), SITE(35612), t56914, uint32_t(2)); }); });
(void)({ const Value t56917 = g_28444; ({ const Value t56918[] = {Value(1.0), ({ const Value t56919 = K_28416; ({ const Value t56920[] = {q2_28433, Value(0.0)}; invoke(t56919, NM(188), SITE(35613), t56920, uint32_t(2)); }); })}; invoke(t56917, NM(226), SITE(35614), t56918, uint32_t(2)); }); });
(void)({ const Value t56921 = g_28444; set(c2_28418, NM(49), t56921, SITE(35615)); t56921; });
(void)({ const Value t56922 = c2_28418; invoke(t56922, NM(132), SITE(35616), nullptr, uint32_t(0)); });
(void)({ const Value t56923 = c2_28418; ({ const Value t56924[] = {Value((num(xx_28443) - (w_28442 * 0.5))), y02_28440}; invoke(t56923, NM(139), SITE(35617), t56924, uint32_t(2)); }); });
double n3_28446 = 7.0;
{ double e_28447 = 1.0;
for (; (e_28447 <= n3_28446); (e_28447 = (e_28447 + 1.0))) {
(void)({ const Value t56926 = c2_28418; ({ const Value t56927[] = {add(xx_28443, Value((w_28442 * (0.5 + (0.22 * std::sin(num(({ Value t56928 = add(Value((e_28447 * 2.3)), X_28432); add(t56928, Value((num(get(K_28416, NM(94), SITE(35618))) * 0.9))); })))))))), ({ const Value t56929[] = {y02_28440, y12_28441, Value((e_28447 / n3_28446))}; call(G.mix_26, undefined, t56929, uint32_t(3)); })}; invoke(t56926, NM(138), SITE(35619), t56927, uint32_t(2)); }); });
} }
{ double e_28448 = n3_28446;
for (; (e_28448 >= 0.0); (e_28448 = (e_28448 - 1.0))) {
(void)({ const Value t56931 = c2_28418; ({ const Value t56932[] = {Value((num(xx_28443) - (w_28442 * (0.5 + (0.22 * std::sin(({ double t56934 = ({ double t56933 = (e_28448 * 1.9); (t56933 + (num(X_28432) * 2.0)); }); (t56934 + (num(get(K_28416, NM(94), SITE(35620))) * 0.8)); }))))))), ({ const Value t56935[] = {y02_28440, y12_28441, Value((e_28448 / n3_28446))}; call(G.mix_26, undefined, t56935, uint32_t(3)); })}; invoke(t56931, NM(138), SITE(35621), t56932, uint32_t(2)); }); });
} }
(void)({ const Value t56936 = c2_28418; invoke(t56936, NM(137), SITE(35622), nullptr, uint32_t(0)); });
(void)({ const Value t56937 = c2_28418; invoke(t56937, NM(134), SITE(35623), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t56938 = c2_28418; invoke(t56938, NM(61), SITE(35624), nullptr, uint32_t(0)); });
return undefined;
}
// stationfront 90919
Value f3422(Value K_28760, Value i_28761, Value T4_28762) { Globals& G = *now_; 
Value P14_28763 = ({ const Value t57888[] = {K_28760, T4_28762}; call(G.at6_2743, undefined, t57888, uint32_t(2)); }); Value f3_28764 = ({ const Value t57889[] = {K_28760}; call(G.near6_1913, undefined, t57889, uint32_t(1)); }); const Value t57890 = K_28760; needObject(t57890); Value L2_28765 = get(t57890, NM(190), SITE(36057)); Value s2_28766 = get(i_28761, NM(72), SITE(36058)); Value wall4_28767 = ({ const Value t57891[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_28764, undefined, t57891, uint32_t(1)); }); Value band5_28768 = ({ const Value t57892[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_28764, undefined, t57892, uint32_t(1)); }); Value slate_28769 = ({ const Value t57893[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_28764, undefined, t57893, uint32_t(1)); });
(void)({ const Value t57894 = P14_28763; ({ const Value t57895[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall4_28767}; invoke(t57894, NM(204), SITE(36059), t57895, uint32_t(5)); }); });
for (Walk t57896(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t57896.next();) { Value y_28771 = t57896.now();
(void)({ const Value t57897 = P14_28763; ({ const Value t57898[] = {Value((-26.0)), y_28771, Value(52.0), Value(0.4), band5_28768, Value(false)}; invoke(t57897, NM(204), SITE(36060), t57898, uint32_t(6)); }); });
}
(void)({ const Value t57899[] = {K_28760, P14_28763, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_28766, made(SHAPE(515), {Value(0.4), Value(0.7)})}; call(G.panes4_2646, undefined, t57899, uint32_t(10)); });
(void)({ const Value t57900 = P14_28763; ({ const Value t57901[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_28769}; invoke(t57900, NM(203), SITE(36061), t57901, uint32_t(2)); }); });
for (Walk t57902(listed({Value((-19.0)), Value(19.0)})); t57902.next();) { Value x_28772 = t57902.now();
{
(void)({ const Value t57903 = P14_28763; ({ const Value t57904[] = {Value((num(x_28772) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall4_28767}; invoke(t57903, NM(204), SITE(36062), t57904, uint32_t(5)); }); });
for (Walk t57905(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t57905.next();) { Value y_28773 = t57905.now();
(void)({ const Value t57906 = P14_28763; ({ const Value t57907[] = {Value((num(x_28772) - 5.6)), y_28773, Value(11.2), Value(0.4), band5_28768, Value(false)}; invoke(t57906, NM(204), SITE(36063), t57907, uint32_t(6)); }); });
}
(void)({ const Value t57908[] = {K_28760, P14_28763, Value((num(x_28772) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_28766, x_28772), made(SHAPE(515), {Value(0.5), Value(0.66)})}; call(G.panes4_2646, undefined, t57908, uint32_t(10)); });
(void)({ const Value t57909 = P14_28763; ({ const Value t57910[] = {listed({listed({Value((num(x_28772) - 5.8)), Value(15.0)}), listed({Value((num(x_28772) - 5.4)), Value(19.0), Value((num(x_28772) - 1.6)), Value(20.6)}), listed({add(x_28772, Value(1.6)), Value(20.6)}), listed({add(x_28772, Value(5.4)), Value(19.0), add(x_28772, Value(5.8)), Value(15.0)})}), slate_28769}; invoke(t57909, NM(456), SITE(36064), t57910, uint32_t(2)); }); });
(void)({ const Value t57911 = P14_28763; ({ const Value t57912[] = {Value((num(x_28772) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band5_28768}; invoke(t57911, NM(204), SITE(36065), t57912, uint32_t(5)); }); });
(void)({ const Value t57913 = P14_28763; ({ const Value t57914[] = {listed({listed({Value((num(x_28772) - 1.6)), Value(22.0)}), listed({x_28772, Value(24.4)}), listed({add(x_28772, Value(1.6)), Value(22.0)})}), slate_28769}; invoke(t57913, NM(203), SITE(36066), t57914, uint32_t(2)); }); });
}
}
(void)({ const Value t57915 = P14_28763; ({ const Value t57916[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall4_28767}; invoke(t57915, NM(204), SITE(36067), t57916, uint32_t(5)); }); });
(void)({ const Value t57917 = P14_28763; ({ const Value t57918[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_28769}; invoke(t57917, NM(203), SITE(36068), t57918, uint32_t(2)); }); });
(void)({ const Value t57919 = P14_28763; ({ const Value t57920[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t57921 = K_28760; ({ const Value t57922[] = {({ const Value t57923 = K_28760; ({ const Value t57924[] = {({ const Value t57925 = L2_28765; ({ const Value t57926[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t57925, NM(229), SITE(36069), t57926, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t57927[] = {K_28760}; call(G.eve3_2639, undefined, t57927, uint32_t(1)); })}; invoke(t57923, NM(189), SITE(36070), t57924, uint32_t(3)); }); })}; invoke(t57921, NM(188), SITE(36071), t57922, uint32_t(1)); }); })}; invoke(t57919, NM(207), SITE(36072), t57920, uint32_t(4)); }); });
Value h4_28770 = ({ const Value t57928[] = {K_28760}; call(G.hourOf_2628, undefined, t57928, uint32_t(1)); });
(void)({ const Value t57929 = P14_28763; ({ const Value t57930[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t57931 = (num(h4_28770) / 12.0); (t57931 * G.TAU50_2618); })) * 0.6)), Value((11.0 + (std::cos(({ double t57932 = (num(h4_28770) / 12.0); (t57932 * G.TAU50_2618); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t57933 = Jmod(num(h4_28770), 1.0); (t57933 * G.TAU50_2618); })) * 0.95)), Value((11.0 + (std::cos(({ double t57934 = Jmod(num(h4_28770), 1.0); (t57934 * G.TAU50_2618); })) * 0.95)))})})}), ({ const Value t57935[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_28764, undefined, t57935, uint32_t(1)); }), Value(1.4)}; invoke(t57929, NM(205), SITE(36073), t57930, uint32_t(3)); }); });
(void)({ const Value t57936 = P14_28763; ({ const Value t57937[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t57938[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_28764, undefined, t57938, uint32_t(1)); })}; invoke(t57936, NM(204), SITE(36074), t57937, uint32_t(5)); }); });
(void)({ const Value t57939 = P14_28763; ({ const Value t57940[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t57941 = K_28760; ({ const Value t57942[] = {({ const Value t57943 = K_28760; ({ const Value t57944[] = {({ const Value t57945 = L2_28765; ({ const Value t57946[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t57945, NM(229), SITE(36075), t57946, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t57947[] = {K_28760}; call(G.eve3_2639, undefined, t57947, uint32_t(1)); })))))}; invoke(t57943, NM(189), SITE(36076), t57944, uint32_t(3)); }); })}; invoke(t57941, NM(188), SITE(36077), t57942, uint32_t(1)); }); })}; invoke(t57939, NM(204), SITE(36078), t57940, uint32_t(5)); }); });
(void)({ const Value t57948[] = {K_28760, P14_28763, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t57950 = listed({TX(2163), TX(2164), TX(2165)}); element(t57950, ({ const Value t57949[] = {s2_28766, Value(3.0)}; call(G.mod2_2693, undefined, t57949, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(509), {Value(0.9)})}; call(G.plate2_2645, undefined, t57948, uint32_t(9)); });
if (less(({ const Value t57951[] = {K_28760}; call(G.eve3_2639, undefined, t57951, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t57952(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t57952.next();) { Value x_28774 = t57952.now();
(void)({ const Value t57953[] = {K_28760, P14_28763, Value((num(x_28774) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_2644, undefined, t57953, uint32_t(8)); });
}
}
{ double e_28775 = 0.0;
for (; (e_28775 < 3.0); (e_28775 = (e_28775 + 1.0))) {
(void)({ const Value t57955[] = {K_28760, Value(({ double t57956 = (num(get(i_28761, NM(81), SITE(36079))) - 14.0); (t57956 - (e_28775 * 5.4)); })), Value((num(get(i_28761, NM(74), SITE(36080))) - 3.4)), TX(2166), Value(1.0), add(s2_28766, Value(e_28775))}; call(G.park3_2746, undefined, t57955, uint32_t(6)); });
} }
if ((less(h4_28770, Value(5.0), 1) || less(h4_28770, Value(1.0), 0))) {
{ double e_28776 = 0.0;
for (; (e_28776 < 5.0); (e_28776 = (e_28776 + 1.0))) {
(void)({ const Value t57958[] = {K_28760, add(get(i_28761, NM(81), SITE(36081)), Value(6.0)), Value((num(get(i_28761, NM(74), SITE(36082))) - 0.8)), Value(({ double t57959 = (num(s2_28766) * 7.0); (t57959 + e_28776); })), Value(40.0), Value((1.1 + (0.08 * e_28776))), made(SHAPE(92), {(truthy(double(i32(e_28776) & i32(1.0))) ? TX(60) : ({ 0.0; undefined; }))})}; call(G.goes_2747, undefined, t57958, uint32_t(7)); });
} }
}
return undefined;
}
Value w3422(const Call& c) { (void)c;  return Value(f3422(c[0], c[1], c[2])); }
// at11 94834
Value f3488(Value c2_29353, Value x_29354, Value y_29355, Box* M6_29343) { 
(void)({ Value t59550 = M6_29343->v; if (!truthy(t59550)) { t59550 = ({ const Value t59551 = c2_29353; invoke(t59551, NM(1291), SITE(36890), nullptr, uint32_t(0)); }); M6_29343->v = t59550; } t59550; });
return listed({({ double t59553 = ({ double t59552 = (num(get(M6_29343->v, NM(100), SITE(36891))) * num(x_29354)); (t59552 + (num(get(M6_29343->v, NM(99), SITE(36892))) * num(y_29355))); }); add(Value(t59553), get(M6_29343->v, NM(586), SITE(36893))); }), ({ double t59555 = ({ double t59554 = (num(get(M6_29343->v, NM(169), SITE(36894))) * num(x_29354)); (t59554 + (num(get(M6_29343->v, NM(755), SITE(36895))) * num(y_29355))); }); add(Value(t59555), get(M6_29343->v, NM(154), SITE(36896))); })});
}
// function 97841
Value w3572(const Call& c) { (void)c;     Value s2_29982 = c[0]; 
return get(s2_29982, NM(1108), SITE(37666));
}
// dl 98709
double f3702(Value x_30669, Value b_30670, double sn_30636, Value sg_30626, double cs2_30635) { 
return ({ double t61922 = (num(x_30669) * sn_30636); (t61922 + (num((less(sg_30626, Value(0.0), 0) ? Value((-num(b_30670))) : b_30670)) * cs2_30635)); });
}
// across 99610
Value w3767(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3075;
}
// function 101835
Value w3843(const Call& c) { (void)c;   const Value z_31526 = c.fn->held_()[0]; const double d_31527 = num(c.fn->held_()[1]); Box* y_31532 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_31440 = c.fn->held_()[3]; const Value high4_31439 = c.fn->held_()[4]; const Value S37_31438 = c.fn->held_()[5];  Value e_31533 = c[0]; 
return Value(({ Value t63329 = f3829(add(z_31526, Value(((d_31527 * num(e_31533)) * 0.6))), A3_31440); f3828(t63329, f3830(y_31532->v, A3_31440), high4_31439, S37_31438); }));
}
// wing 101976
Value w3860(const Call& c) { (void)c;   const Value A3_31666 = c.fn->held_()[0];  Value v_31668 = c[0]; 
return Value((num(v_31668) - (num(get(A3_31666, NM(509), SITE(39604))) * 100.0)));
}
// wide 102461
Value w3967(const Call& c) { (void)c;   const Value X__31992 = c.fn->held_()[0]; const Value skin2_31993 = c.fn->held_()[1]; const Value W6_31971 = c.fn->held_()[2]; const Value E2_31755 = c.fn->held_()[3]; const Value len_31766 = c.fn->held_()[4];  Value y_32176 = c[0]; 
return f3944(y_32176, ({ const Value t64467 = skin2_31993; ({ const Value t64468[] = {y_32176}; invoke(t64467, NM(330), SITE(40172), t64468, uint32_t(1)); }); }), W6_31971, E2_31755, len_31766);
}
// tex3 102507
Value f3981(Value v_32261, double kS_31768, double S37_31760, double sideY_31769, double TT_31762) { 
return ({ Value t64511 = element(v_32261, 2.0); f3915(t64511, element(v_32261, 1.0), kS_31768, S37_31760, sideY_31769, TT_31762); });
}
Value w3981(const Call& c) { (void)c; const double kS_31768 = num(c.fn->held_()[0]); const double S37_31760 = num(c.fn->held_()[1]); const double sideY_31769 = num(c.fn->held_()[2]); const double TT_31762 = num(c.fn->held_()[3]); return Value(f3981(c[0], kS_31768, S37_31760, sideY_31769, TT_31762)); }
// up6 102659
Value f4011(double d_32485, Box* topH_31798, Value len_31766, Value m3_32483, Value liftH_31796, Value Ol_31774) { 
return ({ Value t64580 = ({ const Value t64575 = ({ const Value t64574[] = {Value(((num(len_31766) - num(m3_32483)) + d_32485))}; call(topH_31798->v, undefined, t64574, uint32_t(1)); }); !t64575.none() ? t64575 : f3902(Value(((num(len_31766) - num(m3_32483)) + d_32485)), Ol_31774, len_31766); }); add(t64580, ({ const Value t64576 = global(NM(39), SITE(40215)); ({ Arr* t64577 = array(1); spread(t64577, ({ const Value t64578 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t64579[] = {Value(function(w4012, "", 1, {liftH_31796, Value(d_32485)}, 2))}; invoke(t64578, NM(41), SITE(40216), t64579, uint32_t(1)); }); })); const Value t64577r = invoke(t64576, NM(252), SITE(40217), t64577->a, uint32_t(t64577->n)); keep(t64577); t64577r; }); })); });
}
// function 131527
Value w4200(const Call& c) { (void)c;     Value g2_33593 = c[0]; 
return lengthOf(get(g2_33593, NM(1363), SITE(41617)), SITE(41618));
}
// function 139457
Value w4272(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_33993 = c.fn->held_()[0]; const Value s2_33992 = c.fn->held_()[1];  Value k2_34000 = c[0]; 
return ({ const bool t68067 = ({ Value t68066 = get(element(G.KITS_161, k2_34000), NM(31), SITE(42298)); equal(t68066, get(c2_33993, NM(78), SITE(42299))); }); !t68067 ? Value(t68067) : element(f4299(s2_33992), k2_34000); });
}
// dreamFor 139078
Value f4307(Value s2_34094, Value c2_34095, Box* die2_33842) { 
Value k_34096 = ({ const Value t68311 = f4304(s2_34094, die2_33842); ({ const Value t68312[] = {Value(function(w4308, "", 1, {c2_34095}, 2))}; invoke(t68311, NM(326), SITE(42572), t68312, uint32_t(1)); }); });
return (truthy(({ const Value t68315 = k_34096; !truthy(t68315) ? t68315 : Value(!truthy(({ const Value t68314 = get(get(s2_34094, NM(1815), SITE(42573)), NM(1818), SITE(42574)); !truthy(t68314) ? t68314 : Value(({ Value t68313 = get(get(get(s2_34094, NM(1815), SITE(42575)), NM(1818), SITE(42576)), NM(1), SITE(42577)); !equal(t68313, get(c2_34095, NM(1), SITE(42578))); })); }))); })) ? k_34096 : TX(26));
}
// function 140052
Value w4407(const Call& c) { Globals& G = *now_; (void)c;     Value c2_34391 = c[0]; 
return Value(equal(get(({ Value t69194 = G.CARS3_4143; element(t69194, get(c2_34391, NM(78), SITE(43287))); }), NM(9), SITE(43288)), TX(1209)));
}
// function 140248
Value w4432(const Call& c) { (void)c;   const Value now3_34476 = c.fn->held_()[0];  Value l_34482 = c[0]; 
return Value(less(get(l_34482, NM(837), SITE(43669)), now3_34476, 3));
}
// mk 140335
Value f4450(Value by2_34531, Value g_34532, double base9_34533, Value s2_34523, double k_34524) { Globals& G = *now_; 
Value o_34534 = ({ const Value t69698 = G.GOALS_4277; const Value t69699 = element(t69698, g_34532); ({ const Value t69700[] = {s2_34523}; call(t69699, t69698, t69700, uint32_t(1)); }); });
return ({ Obj* t69701 = object(6); t69701->put(NM(1752), by2_34531); copyInto(t69701, o_34534); t69701->put(NM(907), Value(0.0)); t69701->put(NM(828), ({ const Value t69702[] = {Value((base9_34533 * k_34524))}; call(G.round52_4133, undefined, t69702, uint32_t(1)); })); t69701->put(NM(603), ({ const Value t69703[] = {Value(((base9_34533 * k_34524) * 0.2))}; call(G.round52_4133, undefined, t69703, uint32_t(1)); })); t69701->put(NM(837), Value(({ double t69705 = G.LAST_RACE_4179; Jmin(t69705, num(({ Value t69704 = get(s2_34523, NM(1789), SITE(43749)); add(t69704, Value((equal(g_34532, TX(2934)) ? 9.0 : 8.0))); }))); }))); Value{t69701}; });
}
// endWeek 142043
Value f4536(Value s2_34871) { Globals& G = *now_; 
if ((!truthy(get(s2_34871, NM(1889), SITE(45276))) && (Jmod(num(get(s2_34871, NM(1789), SITE(45277))), 2.0) == 0.0))) {
for (Walk t71140(({ const Value t71141 = global(NM(2), SITE(45278)); ({ const Value t71142[] = {G.CLASSES_4169}; invoke(t71141, NM(415), SITE(45279), t71142, uint32_t(1)); }); })); t71140.next();) { Value c2_34872 = t71140.now();
{
Value w_34873 = f4398(s2_34871, c2_34872);
if (truthy(({ const Value t71146 = ({ const bool t71144 = equal(c2_34872, ({ const Value t71143[] = {s2_34871}; call(G.classFor_4278, undefined, t71143, uint32_t(1)); })); !t71144 ? Value(t71144) : lengthOf(get(s2_34871, NM(1363), SITE(45280)), SITE(45281)); }); !truthy(t71146) ? t71146 : ({ const Value t71145[] = {s2_34871, Value(0.4)}; call(G.hit_4139, undefined, t71145, uint32_t(2)); }); }))) {
(void)({ const Value t71147[] = {s2_34871, glue({TX(3280), ({ const Value t71148[] = {s2_34871, w_34873}; call(G.nameOf_4231, undefined, t71148, uint32_t(2)); }), TX(3281), get(element(G.CLASSES_4169, c2_34872), NM(18), SITE(45282)), TX(2621)})}; call(G.note_4199, undefined, t71147, uint32_t(2)); });
}
}
}
}
(void)({ Value t71152 = get(s2_34871, NM(1815), SITE(45285)); ({ const Value t71151 = ({ const Value t71149[] = {Value((num(({ const Value t71150 = get(get(s2_34871, NM(1815), SITE(45283)), NM(1507), SITE(45284)); truthy(t71150) ? t71150 : Value(0.0); })) * 0.88))}; call(G.r2_4129, undefined, t71149, uint32_t(1)); }); set(t71152, NM(1507), t71151, SITE(45286)); t71151; }); });
(void)({ const Value t71153 = null; set(s2_34871, NM(1890), t71153, SITE(45287)); t71153; });
if (truthy(get(s2_34871, NM(1851), SITE(45288)))) {
{
double v_34874 = ({ Value t71155 = get(get(s2_34871, NM(1851), SITE(45289)), NM(37), SITE(45290)); Jmin(num(t71155), num(({ const Value t71154[] = {get(s2_34871, NM(1851), SITE(45291))}; call(G.weekly_4301, undefined, t71154, uint32_t(1)); }))); });
(void)({ const Value t71156 = get(s2_34871, NM(1851), SITE(45292)); const Value t71158 = get(t71156, NM(37), SITE(45293)); const double t71159 = (num(t71158) - v_34874); set(t71156, NM(37), Value(t71159), SITE(45294)); t71159; });
(void)f4379(s2_34871, Value((-v_34874)), TX(2793));
if (less(get(get(s2_34871, NM(1851), SITE(45295)), NM(37), SITE(45296)), Value(0.0), 2)) {
{
(void)({ const Value t71160 = null; set(s2_34871, NM(1851), t71160, SITE(45297)); t71160; });
(void)({ const Value t71161[] = {s2_34871, TX(3282), TX(2606)}; call(G.note_4199, undefined, t71161, uint32_t(3)); });
}
}
}
}
if (less(lengthOf(get(s2_34871, NM(1363), SITE(45298)), SITE(45299)), Value(1.0), 1)) {
(void)f4379(s2_34871, Value(((-20.0) * (num(lengthOf(get(s2_34871, NM(1363), SITE(45300)), SITE(45301))) - 1.0))), TX(3283));
}
(void)({ const Value t71162[] = {s2_34871, Value((less(get(s2_34871, NM(18), SITE(45302)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known2_4203, undefined, t71162, uint32_t(2)); });
for (Keys t71163(get(s2_34871, NM(1841), SITE(45303))); t71163.next();) { Value id_34875 = t71163.now();
{
Value m3_34876 = element(get(s2_34871, NM(1841), SITE(45304)), id_34875); Value r_34877 = element(G.RIVALS_4186, id_34875);
(void)({ const double t71166 = ({ Value t71165 = get(r_34877, NM(1882), SITE(45305)); Jmin(num(t71165), num(({ Value t71164 = get(m3_34876, NM(1882), SITE(45306)); add(t71164, Value((num(get(r_34877, NM(1882), SITE(45307))) * 0.08))); }))); }); set(m3_34876, NM(1882), Value(t71166), SITE(45308)); t71166; });
double p_34878 = (equal(id_34875, TX(2928)) ? 0.1 : ((equal(id_34875, TX(3284)) || equal(id_34875, TX(2930))) ? 0.05 : 0.018));
if (truthy(({ const bool t71170 = ({ Value t71168 = get(m3_34876, NM(892), SITE(45309)); less(t71168, ({ const Value t71167[] = {s2_34871}; call(G.stamp2_4225, undefined, t71167, uint32_t(1)); }), 2); }); !t71170 ? Value(t71170) : ({ const Value t71169[] = {s2_34871, Value(p_34878)}; call(G.hit_4139, undefined, t71169, uint32_t(2)); }); }))) {
{
(void)({ const Value t71173 = ({ Value t71172 = add(({ const Value t71171[] = {s2_34871}; call(G.stamp2_4225, undefined, t71171, uint32_t(1)); }), Value(1.0)); add(t71172, Value(std::floor((f4367(s2_34871) * 3.0)))); }); set(m3_34876, NM(892), t71173, SITE(45310)); t71173; });
if (truthy(({ const bool t71176 = less(({ Value t71174 = get(m3_34876, NM(32), SITE(45311)); add(t71174, get(m3_34876, NM(156), SITE(45312))); }), Value(0.0), 1); !t71176 ? Value(t71176) : ({ const Value t71175[] = {s2_34871, Value(0.5)}; call(G.hit_4139, undefined, t71175, uint32_t(2)); }); }))) {
(void)({ const Value t71177[] = {s2_34871, ({ const Value t71178[] = {s2_34871, TX(3285), listed({glue({get(r_34877, NM(86), SITE(45313)), TX(3232), ({ const Value t71179[] = {get(r_34877, NM(78), SITE(45314))}; call(G.carName_4149, undefined, t71179, uint32_t(1)); }), TX(3286)}), glue({TX(3287), get(r_34877, NM(86), SITE(45315)), TX(3288)}), glue({get(r_34877, NM(86), SITE(45316)), TX(3289), ({ const Value t71180[] = {get(r_34877, NM(78), SITE(45317))}; call(G.carName_4149, undefined, t71180, uint32_t(1)); }), TX(3290)})})}; call(G.say2_4141, undefined, t71178, uint32_t(3)); })}; call(G.note_4199, undefined, t71177, uint32_t(2)); });
}
}
}
}
}
for (Walk t71181(({ Arr* t71182 = array(1); spread(t71182, get(s2_34871, NM(1363), SITE(45318))); Value{t71182}; })); t71181.next();) { Value c2_34879 = t71181.now();
if (truthy(({ const Value t71185 = get(c2_34879, NM(1850), SITE(45319)); !truthy(t71185) ? t71185 : Value(({ Value t71184 = get(c2_34879, NM(1850), SITE(45320)); less(t71184, ({ const Value t71183[] = {s2_34871}; call(G.stamp2_4225, undefined, t71183, uint32_t(1)); }), 2); })); }))) {
{
Value v_34880 = ({ const Value t71186[] = {c2_34879, ({ Arr* t71187 = array(2); t71187->push(s2_34871); spread(t71187, ({ const Value t71188[] = {c2_34879}; call(G.advert_4250, undefined, t71188, uint32_t(1)); })); const Value t71187r = call(G.between5_4138, undefined, t71187->a, uint32_t(t71187->n)); keep(t71187); t71187r; })}; call(G.ofWorth_4251, undefined, t71186, uint32_t(2)); });
(void)f4379(s2_34871, v_34880, TX(3132));
(void)({ const Value t71191 = ({ const Value t71189 = get(s2_34871, NM(1363), SITE(45321)); ({ const Value t71190[] = {Value(function(w4537, "", 1, {c2_34879}, 2))}; invoke(t71189, NM(4), SITE(45322), t71190, uint32_t(1)); }); }); set(s2_34871, NM(1363), t71191, SITE(45323)); t71191; });
(void)({ const Value t71192[] = {s2_34871, ({ const Value t71193[] = {s2_34871, TX(3291), listed({glue({TX(2762), ({ const Value t71194[] = {get(c2_34879, NM(78), SITE(45324))}; call(G.the_4153, undefined, t71194, uint32_t(1)); }), TX(2889), ({ const Value t71195[] = {v_34880}; call(G.money_4132, undefined, t71195, uint32_t(1)); }), TX(3292)}), glue({({ const Value t71196[] = {get(c2_34879, NM(78), SITE(45325))}; call(G.The_4154, undefined, t71196, uint32_t(1)); }), TX(3293), ({ const Value t71197[] = {v_34880}; call(G.money_4132, undefined, t71197, uint32_t(1)); }), TX(3294)}), glue({({ const Value t71198[] = {v_34880}; call(G.money_4132, undefined, t71198, uint32_t(1)); }), TX(2889), ({ const Value t71199[] = {get(c2_34879, NM(78), SITE(45326))}; call(G.the_4153, undefined, t71199, uint32_t(1)); }), TX(3295)})})}; call(G.say2_4141, undefined, t71193, uint32_t(3)); })}; call(G.note_4199, undefined, t71192, uint32_t(2)); });
}
}
}
(void)f4451(s2_34871, TX(2713), undefined);
(void)({ const Value t71200 = G.W5_4348; ({ const Value t71201[] = {s2_34871}; invoke(t71200, NM(1607), SITE(45327), t71201, uint32_t(1)); }); });
(void)({ const Value t71202 = null; set(s2_34871, NM(735), t71202, SITE(45328)); t71202; });
if (({ Value t71203 = get(s2_34871, NM(1789), SITE(45329)); less(t71203, Value(G.WEEKS_4126), 3); })) {
{
(void)f4538(s2_34871);
return undefined;
}
}
({ const Value t71204 = s2_34871; const Value t71206 = get(t71204, NM(1789), SITE(45330)); const double t71207 = (num(t71206) + 1.0); set(t71204, NM(1789), Value(t71207), SITE(45331)); t71207; });
(void)f4431(s2_34871);
return undefined;
}
// function 142215
Value w4555(const Call& c) { Globals& G = *now_; (void)c;     Value j_34922 = c[0]; 
return Value((!truthy(({ const Value t71397 = G.GONE_3916; ({ const Value t71398[] = {get(j_34922, NM(78), SITE(45519))}; invoke(t71397, NM(10), SITE(45520), t71398, uint32_t(1)); }); })) && !truthy(({ const Value t71399 = G.GONE_3916; ({ const Value t71400[] = {({ Value t71402; t71402 = ({ const Value t71403 = get(j_34922, NM(898), SITE(45521)); if (t71403.none()) goto L71401; get(t71403, NM(78), SITE(45522)); }); L71401: t71402; })}; invoke(t71399, NM(10), SITE(45523), t71400, uint32_t(1)); }); }))));
}
// function 144113
Value w4704(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_35428 = c.fn->held_()[0]; const double v_35438 = num(c.fn->held_()[1]);  Value p2_35446 = c[0]; 
return ({ const Value t72645[] = {p2_35446, made(SHAPE(760), {get(G14_35428, NM(87), SITE(46396)), Value((v_35438 > 0.5))})}; call(G.gearbox_3729, undefined, t72645, uint32_t(2)); });
}
// function 144174
Value w4724(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35500 = c[0]; 
return ({ const Value t72741[] = {p2_35500, made(SHAPE(761), {Value(1.0)})}; call(G.silencer_3732, undefined, t72741, uint32_t(2)); });
}
// function 145040
Value w4802(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_35742 = c.fn->held_()[0]; const double down5_35751 = num(c.fn->held_()[1]);  Value p2_35761 = c[0]; 
return ({ const Value t73373[] = {p2_35761, made(SHAPE(760), {get(G14_35742, NM(87), SITE(46775)), Value((down5_35751 > 0.5))})}; call(G.gearbox_3729, undefined, t73373, uint32_t(2)); });
}
// act3 145087
Value f4809(Value id_35802, Value c2_35803, Value ACTS2_35804) { Globals& G = *now_; 
Value G14_35805 = get(c2_35803, NM(398), SITE(46808));
if (truthy(get(G14_35805, NM(1140), SITE(46809)))) {
return null;
}
if (!truthy(({ const Value t73437[] = {G14_35805}; call(G.fits_4443, undefined, t73437, uint32_t(1)); }))) {
return f4699(id_35802, c2_35803, ACTS2_35804);
}
Value up6_35806 = ({ const Value t73438[] = {G14_35805}; call(G.raised_4476, undefined, t73438, uint32_t(1)); }); Value on__35807 = ({ Obj* t73439 = object(2); copyInto(t73439, c2_35803); t73439->put(NM(398), up6_35806); Value{t73439}; });
if ((equal(id_35802, TX(2547)) || equal(id_35802, TX(2548)))) {
return f4798(c2_35803, id_35802);
}
if ((equal(id_35802, TX(1091)) || equal(id_35802, TX(2562)))) {
return (truthy(get(G14_35805, NM(2027), SITE(46810))) ? ({ const Value t73440[] = {({ const Value t73441 = ACTS2_35804; const Value t73442 = element(t73441, id_35802); ({ const Value t73443[] = {({ Obj* t73444 = object(2); copyInto(t73444, c2_35803); t73444->put(NM(877), TX(2707)); Value{t73444}; })}; call(t73442, t73441, t73443, uint32_t(1)); }); })}; call(G.mine3_4477, undefined, t73440, uint32_t(1)); }) : ({ const Value t73445 = (equal(id_35802, TX(1091)) ? G.engine2_6050 : G.swap_6051); ({ const Value t73446[] = {c2_35803}; call(t73445, undefined, t73446, uint32_t(1)); }); }));
}
if (equal(id_35802, TX(3640))) {
{
Value a2_35808 = ({ const Value t73447[] = {({ const Value t73448 = ACTS2_35804; ({ const Value t73449[] = {({ Obj* t73450 = object(3); copyInto(t73450, c2_35803); t73450->put(NM(877), TX(2707)); t73450->put(NM(398), ({ Obj* t73451 = object(2); copyInto(t73451, G14_35805); t73451->put(NM(2040), ({ Value t73452 = get(G14_35805, NM(2040), SITE(46811)); add(t73452, Value(G.DECK3_4434)); })); Value{t73451}; })); Value{t73450}; })}; invoke(t73448, NM(2055), SITE(46812), t73449, uint32_t(1)); }); })}; call(G.mine3_4477, undefined, t73447, uint32_t(1)); });
return a2_35808;
}
}
if (equal(id_35802, TX(3641))) {
return ({ const Value t73453[] = {({ const Value t73454 = ACTS2_35804; ({ const Value t73455[] = {({ Obj* t73456 = object(2); copyInto(t73456, c2_35803); t73456->put(NM(877), TX(2707)); Value{t73456}; })}; invoke(t73454, NM(1018), SITE(46813), t73455, uint32_t(1)); }); })}; call(G.mine3_4477, undefined, t73453, uint32_t(1)); });
}
if ((equal(id_35802, TX(2863)) || equal(id_35802, TX(3795)))) {
return ({ const Value t73457[] = {({ const Value t73458 = ACTS2_35804; const Value t73459 = element(t73458, id_35802); ({ const Value t73460[] = {({ Obj* t73461 = object(3); copyInto(t73461, c2_35803); t73461->put(NM(877), TX(2707)); t73461->put(NM(603), Value(0.6)); Value{t73461}; })}; call(t73459, t73458, t73460, uint32_t(1)); }); }), made(SHAPE(785), {Value(0.5)})}; call(G.mine3_4477, undefined, t73457, uint32_t(2)); });
}
if (equal(id_35802, TX(440))) {
{
double h4_35809 = 0.45; Value a2_35810 = ({ const Value t73462 = ACTS2_35804; ({ const Value t73463[] = {({ Obj* t73464 = object(2); copyInto(t73464, c2_35803); t73464->put(NM(398), ({ Obj* t73465 = object(2); copyInto(t73465, G14_35805); t73465->put(NM(503), add(get(G14_35805, NM(503), SITE(46814)), Value(h4_35809))); Value{t73465}; })); Value{t73464}; })}; invoke(t73462, NM(981), SITE(46815), t73463, uint32_t(1)); }); });
return ({ Obj* t73466 = object(2); copyInto(t73466, a2_35810); t73466->put(NM(6), Value(function(w4810, "at", 1, {a2_35810, Value(h4_35809)}, 2))); Value{t73466}; });
}
}
return (truthy(element(ACTS2_35804, id_35802)) ? ({ const Value t73467 = ACTS2_35804; const Value t73468 = element(t73467, id_35802); ({ const Value t73469[] = {on__35807}; call(t73468, t73467, t73469, uint32_t(1)); }); }) : null);
}
Value w4809(const Call& c) { (void)c;  return Value(f4809(c[0], c[1], c[2])); }
// function 146207
Value w4873(const Call& c) { (void)c;   const Value s2_35994 = c.fn->held_()[0];  Value p2_36050 = c[0]; 
return ({ const Value t74368 = p2_36050; ({ const Value t74369[] = {Value(0.0), Value(0.0), Value(function(w4874, "", 1, {s2_35994}, 2)), Value(0.0), Value(0.95)}; invoke(t74368, NM(404), SITE(47291), t74369, uint32_t(5)); }); });
}
// function 146306
Value w4899(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_36088 = c.fn->held_()[0];  Value p3_36089 = c[0]; 
return ({ const Value t74521[] = {p3_36089, L2_36088}; call(G.spanner_3742, undefined, t74521, uint32_t(2)); });
}
// ribbonAt 147424
Value f4974(Value G14_36280) { 
return listed({Value((({ double t75110 = (num(get(G14_36280, NM(507), SITE(47649))) - 1.2); Jmin(t75110, ((num(({ Value t75109 = get(get(G14_36280, NM(330), SITE(47650)), NM(0), SITE(47651)); add(t75109, get(G14_36280, NM(99), SITE(47652))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// filmOf 147895
Value f5107(Value a2_36689, Value s2_36690, Value n3_36691, Value coat3_36692) { Globals& G = *now_; 
Value d0_36693 = ({ Value t75797; t75797 = ({ const Value t75798 = get(s2_36690, NM(1815), SITE(48157)); if (t75798.none()) goto L75796; get(t75798, NM(1818), SITE(48158)); }); L75796: t75797; }); Value d1_36694 = ({ Value t75800; t75800 = ({ const Value t75801 = get(n3_36691, NM(1815), SITE(48159)); if (t75801.none()) goto L75799; get(t75801, NM(1818), SITE(48160)); }); L75799: t75800; }); Value k_36695 = ({ const Value t75808 = ({ Value t75803; t75803 = ({ const Value t75804 = d1_36694; if (t75804.none()) goto L75802; get(t75804, NM(107), SITE(48161)); }); L75802: t75803; }); truthy(t75808) ? t75808 : ({ Value t75806; t75806 = ({ const Value t75807 = d0_36693; if (t75807.none()) goto L75805; get(t75807, NM(107), SITE(48162)); }); L75805: t75806; }); }); Value c2_36696 = ({ const Value t75813 = ({ const Value t75809 = get(n3_36691, NM(1363), SITE(48163)); ({ const Value t75810[] = {Value(function(w5108, "", 1, {d1_36694, d0_36693}, 2))}; invoke(t75809, NM(326), SITE(48164), t75810, uint32_t(1)); }); }); truthy(t75813) ? t75813 : ({ const Value t75811 = get(s2_36690, NM(1363), SITE(48165)); ({ const Value t75812[] = {Value(function(w5109, "", 1, {d1_36694, d0_36693}, 2))}; invoke(t75811, NM(326), SITE(48166), t75812, uint32_t(1)); }); }); }); Value was_36697 = ({ const Value t75814 = get(s2_36690, NM(1363), SITE(48167)); ({ const Value t75815[] = {Value(function(w5110, "", 1, {c2_36696}, 2))}; invoke(t75814, NM(326), SITE(48168), t75815, uint32_t(1)); }); }); Value base9_36698 = ({ const Value t75818 = c2_36696; !truthy(t75818) ? t75818 : made(SHAPE(847), {k_36695, get(c2_36696, NM(78), SITE(48169)), ({ const Value t75816[] = {c2_36696}; call(coat3_36692, undefined, t75816, uint32_t(1)); }), get(n3_36691, NM(1789), SITE(48170)), ({ double t75817 = ((num(get(n3_36691, NM(368), SITE(48171))) - 1.0) * 20.0); add(Value(t75817), get(n3_36691, NM(1789), SITE(48172))); })}); });
if (!truthy(k_36695)) {
return null;
}
if ((equal(({ Value t75820; t75820 = ({ const Value t75821 = get(n3_36691, NM(735), SITE(48173)); if (t75821.none()) goto L75819; get(t75821, NM(107), SITE(48174)); }); L75819: t75820; }), TX(2587)) && !equal(({ Value t75823; t75823 = ({ const Value t75824 = get(s2_36690, NM(735), SITE(48175)); if (t75824.none()) goto L75822; get(t75824, NM(107), SITE(48176)); }); L75822: t75823; }), TX(2587)))) {
return made(SHAPE(848), {TX(3644), base9_36698});
}
if ((equal(({ Value t75826; t75826 = ({ const Value t75827 = get(s2_36690, NM(735), SITE(48177)); if (t75827.none()) goto L75825; get(t75827, NM(107), SITE(48178)); }); L75825: t75826; }), TX(2587)) && equal(({ Value t75829; t75829 = ({ const Value t75830 = d1_36694; if (t75830.none()) goto L75828; get(t75830, NM(1459), SITE(48179)); }); L75828: t75829; }), TX(2603)))) {
return (truthy(({ const Value t75831[] = {made(SHAPE(137), {k_36695})}; call(G.kin2_4568, undefined, t75831, uint32_t(1)); })) ? made(SHAPE(848), {TX(2603), base9_36698}) : null);
}
if ((equal(({ Value t75833; t75833 = ({ const Value t75834 = get(n3_36691, NM(735), SITE(48180)); if (t75834.none()) goto L75832; get(t75834, NM(107), SITE(48181)); }); L75832: t75833; }), TX(2589)) && !equal(({ Value t75836; t75836 = ({ const Value t75837 = get(s2_36690, NM(735), SITE(48182)); if (t75837.none()) goto L75835; get(t75837, NM(107), SITE(48183)); }); L75835: t75836; }), TX(2589)))) {
return made(SHAPE(848), {TX(4168), base9_36698});
}
if (truthy(({ const Value t75846 = ({ const Value t75845 = ({ const Value t75844 = ({ Value t75839; t75839 = ({ const Value t75840 = c2_36696; if (t75840.none()) goto L75838; get(t75840, NM(1818), SITE(48184)); }); L75838: t75839; }); !truthy(t75844) ? t75844 : ({ Value t75842; t75842 = ({ const Value t75843 = was_36697; if (t75843.none()) goto L75841; get(t75843, NM(1818), SITE(48185)); }); L75841: t75842; }); }); !truthy(t75845) ? t75845 : get(was_36697, NM(892), SITE(48186)); }); !truthy(t75846) ? t75846 : Value(!truthy(get(c2_36696, NM(892), SITE(48187)))); }))) {
return made(SHAPE(848), {TX(4169), base9_36698});
}
if ((equal(({ Value t75848; t75848 = ({ const Value t75849 = d0_36693; if (t75849.none()) goto L75847; get(t75849, NM(1459), SITE(48188)); }); L75847: t75848; }), TX(643)) && equal(({ Value t75851; t75851 = ({ const Value t75852 = d1_36694; if (t75852.none()) goto L75850; get(t75852, NM(1459), SITE(48189)); }); L75850: t75851; }), TX(2573)))) {
return made(SHAPE(848), {TX(2573), ({ Obj* t75853 = object(2); copyInto(t75853, base9_36698); t75853->put(NM(2105), (equal(a2_36689, TX(4170)) ? TX(2607) : (equal(a2_36689, TX(2553)) ? TX(2553) : (truthy(({ const Value t75854 = listed({TX(2727), TX(1278)}); ({ const Value t75855[] = {a2_36689}; invoke(t75854, NM(241), SITE(48190), t75855, uint32_t(1)); }); })) ? TX(2727) : (equal(a2_36689, TX(2795)) ? TX(15) : TX(2607)))))); Value{t75853}; })});
}
if ((equal(({ Value t75857; t75857 = ({ const Value t75858 = get(n3_36691, NM(735), SITE(48191)); if (t75858.none()) goto L75856; get(t75858, NM(107), SITE(48192)); }); L75856: t75857; }), TX(2602)) && !equal(({ Value t75860; t75860 = ({ const Value t75861 = get(s2_36690, NM(735), SITE(48193)); if (t75861.none()) goto L75859; get(t75861, NM(107), SITE(48194)); }); L75859: t75860; }), TX(2602)))) {
return made(SHAPE(848), {TX(4171), base9_36698});
}
if (truthy(({ const Value t75863 = ({ const Value t75862 = d0_36693; !truthy(t75862) ? t75862 : Value(!truthy(d1_36694)); }); !truthy(t75863) ? t75863 : Value(equal(get(d0_36693, NM(1459), SITE(48195)), TX(2573))); }))) {
return made(SHAPE(848), {TX(4172), base9_36698});
}
return null;
}
// at 148470
Value w5225(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37181 = c.fn->held_()[0]; const Value d_37185 = c.fn->held_()[1]; const Value G14_37184 = c.fn->held_()[2]; const Value far6_37193 = c.fn->held_()[3]; const double y02_37189 = num(c.fn->held_()[4]); const double y12_37190 = num(c.fn->held_()[5]); const double s2_37191 = num(c.fn->held_()[6]); const double away3_37194 = num(c.fn->held_()[7]); const Value mx_37192 = c.fn->held_()[8]; const double F6_37187 = num(c.fn->held_()[9]); const Value X_37188 = c.fn->held_()[10]; const double up6_37186 = num(c.fn->held_()[11]); const Value i1_37182 = c.fn->held_()[12]; const Value i2_37183 = c.fn->held_()[13];  Value t_37196 = c[0]; 
bool old2_37197 = less(t_37196, Value(3.75), 0); Value o_37198 = ({ const Value t76676[] = {t_37196, c2_37181, d_37185, Value(({ Value t76677 = (less(d_37185, Value(0.0), 1) ? get(G14_37184, NM(509), SITE(48687)) : get(G14_37184, NM(507), SITE(48688))); (num(t76677) - (num(d_37185) * 0.5)); }))}; call(G.onlooker_4636, undefined, t76676, uint32_t(4)); }); bool run9_37199 = less(t_37196, Value(10.6), 1); Value turn4_37200 = ({ const Value t76678[] = {t_37196, Value(9.7), Value(10.6)}; call(G.on8_4623, undefined, t76678, uint32_t(3)); });
if (less(t_37196, Value(8.7), 3)) {
return made(SHAPE(899), {made(SHAPE(900), {Value((truthy(turn4_37200) ? (std::sin((num(t_37196) * 24.0)) * 0.018) : (run9_37199 ? ({ double t76679 = (std::sin((num(t_37196) * 61.0)) * 0.012); (t76679 * (1.0 + (2.0 * std::exp(((-(num(t_37196) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_37199)}), listed({({ const Value t76680[] = {t_37196, c2_37181, far6_37193, d_37185}; call(G.standBack_4635, undefined, t76680, uint32_t(4)); }), o_37198}), (run9_37199 ? made(SHAPE(687), {Value((num(t_37196) - 10.6))}) : null)});
}
Value y_37201 = (old2_37197 ? ({ const Value t76681[] = {Value(y02_37189), Value(y12_37190), ({ const Value t76682[] = {t_37196, Value(0.9), Value(2.1)}; call(G.S21_4622, undefined, t76682, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76681, uint32_t(3)); }) : ({ const Value t76683[] = {Value(y12_37190), Value(y02_37189), Value((num(({ Value t76688 = ({ Value t76686 = ({ const Value t76684[] = {t_37196, Value(5.14), Value(5.5)}; call(G.S21_4622, undefined, t76684, uint32_t(3)); }); add(t76686, ({ const Value t76685[] = {t_37196, Value(5.6), Value(5.96)}; call(G.S21_4622, undefined, t76685, uint32_t(3)); })); }); add(t76688, ({ const Value t76687[] = {t_37196, Value(6.06), Value(6.42)}; call(G.S21_4622, undefined, t76687, uint32_t(3)); })); })) / 3.0))}; call(G.mix26_4618, undefined, t76683, uint32_t(3)); })); double u_37202 = ((s2_37191 * away3_37194) * num((old2_37197 ? ({ const Value t76689[] = {t_37196, Value(2.3), Value(3.6)}; call(G.S21_4622, undefined, t76689, uint32_t(3)); }) : Value((1.0 - num(({ const Value t76690[] = {t_37196, Value(3.8), Value(5.0)}; call(G.S21_4622, undefined, t76690, uint32_t(3)); }))))))); double jack2_37203 = ((old2_37197 || less(t_37196, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t76691[] = {t_37196, Value(7.9), Value(8.5)}; call(G.S21_4622, undefined, t76691, uint32_t(3)); })) * s2_37191) * 0.5)); bool bolts2_37204 = (old2_37197 ? less(t_37196, Value(0.85), 0) : less(t_37196, Value(6.7), 1)); Value m3_37205 = made(SHAPE(901), {get(c2_37181, NM(877), SITE(48689)), add(add(mx_37192, Value(u_37202)), Value(jack2_37203)), Value((-s2_37191)), t_37196, Value(F6_37187), (bolts2_37204 ? TX(1402) : TX(3792)), (bolts2_37204 ? TX(3642) : ({ 0.0; undefined; }))});
if (bolts2_37204) {
(void)({ Value t76693 = add(X_37188, Value((s2_37191 * 0.24))); f4698(m3_37205, t76693, Value((Jmin((y02_37189 + 0.06), (F6_37187 + 1.9)) + (0.035 * num(({ const Value t76692[] = {t_37196, Value((old2_37197 ? 0.02 : 6.72))}; call(G.swing2_4399, undefined, t76692, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t76694 = add(add(X_37188, Value(u_37202)), Value((s2_37191 * 0.42))); Value t76695 = add(y_37201, Value(0.14)); f4698(m3_37205, t76694, t76695, made(SHAPE(766), {Value(1.0)})); });
}
if (truthy(({ const Value t76698 = ({ const Value t76696[] = {t_37196, Value(2.3), Value(3.6)}; call(G.on8_4623, undefined, t76696, uint32_t(3)); }); truthy(t76698) ? t76698 : ({ const Value t76697[] = {t_37196, Value(3.8), Value(5.0)}; call(G.on8_4623, undefined, t76697, uint32_t(3)); }); }))) {
(void)({ const double t76699 = ((-u_37202) * 4.2); set(m3_37205, NM(79), Value(t76699), SITE(48690)); t76699; });
}
return made(SHAPE(878), {made(SHAPE(235), {Value(up6_37186)}), Value(up6_37186), Value(!truthy(up6_37186)), listed({m3_37205, o_37198}), listed({Value(function(w5226, "", 1, {X_37188, Value(u_37202), Value(jack2_37203), Value(F6_37187), Value(y02_37189), Value(y12_37190), t_37196, y_37201, Value(old2_37197), i1_37182, i2_37183, c2_37181, G14_37184}, 2))})});
}
// at11 149262
Value f5247(double k_37296, Value v_37297, Value s2_37298) { 
return (truthy(Jmod(k_37296, 2.0)) ? Value((((k_37296 + 1.0) * num(s2_37298)) - num(v_37297))) : add(Value((k_37296 * num(s2_37298))), v_37297));
}
// function 150740
Value w5255(const Call& c) { (void)c;   const Value cx_37335 = c.fn->held_()[0]; const Value cy_37336 = c.fn->held_()[1];  Value a2_37342 = c[0]; Value r_37343 = c[1]; 
return listed({add(cx_37335, Value((std::cos(num(a2_37342)) * num(r_37343)))), add(cy_37336, Value((std::sin(num(a2_37342)) * num(r_37343))))});
}
// function 151126
Value w5319(const Call& c) { Globals& G = *now_; (void)c;   const double h4_37585 = num(c.fn->held_()[0]); const bool open10_37610 = truthy(c.fn->held_()[1]); const bool first3_37583 = truthy(c.fn->held_()[2]);  Value p2_37613 = c[0]; 
return ({ const Value t77423[] = {p2_37613, Value(h4_37585), made(SHAPE(932), {Value(open10_37610), (first3_37583 ? TX(4312) : TX(4313))})}; call(G.trophy_4738, undefined, t77423, uint32_t(3)); });
}
// function 156002
Value w5360(const Call& c) { (void)c;   const Value l_37775 = c.fn->held_()[0];   
return ({ const Value t77733 = l_37775; const Value t77734 = element(t77733, get(global(NM(2156), SITE(49482)), NM(2157), SITE(49483))); call(t77734, t77733, nullptr, uint32_t(0)); });
}
// function 156234
Value w5376(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_37814 = c.fn->held_()[0]; Box* n3_37815 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t77921 = call(G.mutedHere_4986, undefined, nullptr, uint32_t(0)); !truthy(t77921) ? t77921 : ({ const Value t77919 = G.host3_4947; ({ const Value t77920[] = {TX(2552), made(SHAPE(946), {Value(26.0), Value((num(own8_37814) * (1.0 - (num(n3_37815->v) / 6.0))))})}; invoke(t77919, NM(2174), SITE(49751), t77920, uint32_t(2)); }); }); });
}
// function 156663
Value w5397(const Call& c) { (void)c;   Box* id_37888 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_37887 = c.fn->held_()[1]; const Value set7_37889 = c.fn->held_()[2]; const Value el2_37886 = c.fn->held_()[3];  Value e_37897 = c[0]; 
if (({ Value t78201 = get(e_37897, NM(2220), SITE(50046)); equal(t78201, id_37888->v); })) {
{
(void)(id_37888->v = null);
if (equal(key7_37887, TX(4426))) {
(void)f5398(Value(false));
}
(void)f5393(Value(0.0), key7_37887, el2_37886);
}
}
return undefined;
}
// hud 158153
Value f5429(Value t_37959) { Globals& G = *now_; 
bool st4_37960 = equal(get(G.S36_4966, NM(988), SITE(50519)), TX(15)); Value ph_37961 = get(t_37959, NM(1681), SITE(50520)); Value tn_37962 = get(get(G.S36_4966, NM(898), SITE(50521)), NM(1983), SITE(50522)); Value moving_37963 = (st4_37960 ? ({ const bool t78675 = ((less(ph_37961, Value(1.0), 3) && less(ph_37961, Value(3.0), 2)) && !truthy(get(get(G.S36_4966, NM(304), SITE(50523)), NM(295), SITE(50524)))); t78675 ? Value(t78675) : ({ const Value t78674 = ({ const bool t78671 = (!truthy(ph_37961) && !truthy(G.sheet8_5089)); !t78671 ? Value(t78671) : ({ const Value t78669 = get(G.body2_4940, NM(43), SITE(50525)); ({ const Value t78670[] = {TX(4360)}; invoke(t78669, NM(2207), SITE(50526), t78670, uint32_t(1)); }); }); }); !truthy(t78674) ? t78674 : Value((({ Value t78673 = ({ const Value t78672 = global(NM(997), SITE(50527)); invoke(t78672, NM(907), SITE(50528), nullptr, uint32_t(0)); }); (num(t78673) - num(G.woke_5061)); }) > 5000.0)); }); }) : Value(((less(get(t_37959, NM(1739), SITE(50529)), Value(4.0), 1) || less(get(G.S36_4966, NM(1751), SITE(50530)), Value(0.1), 1)) || ((equal(get(G.S36_4966, NM(288), SITE(50531)), TX(2607)) && !truthy(G.sheet8_5089)) && (({ Value t78677 = ({ const Value t78676 = global(NM(997), SITE(50532)); invoke(t78676, NM(907), SITE(50533), nullptr, uint32_t(0)); }); (num(t78677) - num(G.woke_5061)); }) > 5000.0)))));
(void)({ const Value t78678 = get(G.body2_4940, NM(43), SITE(50534)); ({ const Value t78679[] = {TX(4427), ({ const bool t78680 = !truthy(call(G.away2_5128, undefined, nullptr, uint32_t(0))); !t78680 ? Value(t78680) : moving_37963; })}; invoke(t78678, NM(44), SITE(50535), t78679, uint32_t(2)); }); });
(void)({ const Value t78681 = get(G.body2_4940, NM(43), SITE(50536)); ({ const Value t78682[] = {TX(1650), Value(less(get(t_37959, NM(1739), SITE(50537)), Value(4.0), 1))}; invoke(t78681, NM(44), SITE(50538), t78682, uint32_t(2)); }); });
(void)f5399();
(void)({ const Value t78683 = get(G.body2_4940, NM(43), SITE(50539)); ({ const Value t78684[] = {TX(4525), Value((equal(get(get(G.S36_4966, NM(2184), SITE(50540)), NM(2185), SITE(50541)), Value(0.0)) || ((less(get(t_37959, NM(1780), SITE(50542)), Value(99.0), 1) && less(get(t_37959, NM(1800), SITE(50543)), Value(99.0), 1)) && less(get(t_37959, NM(1824), SITE(50544)), Value(99.0), 1))))}; invoke(t78683, NM(44), SITE(50545), t78684, uint32_t(2)); }); });
Value tips_37964 = get(get(G.S36_4966, NM(2184), SITE(50546)), NM(1017), SITE(50547)); Value light4_37965 = get(get(G.S36_4966, NM(2184), SITE(50548)), NM(233), SITE(50549));
if (truthy(({ const Value t78685 = G.cranking_5050; !truthy(t78685) ? t78685 : Value(less(get(t_37959, NM(2178), SITE(50550)), Value(0.0), 1)); }))) {
(void)({ const Value t78686[] = {Value(false)}; call(G.crank6_5051, undefined, t78686, uint32_t(1)); });
}
if (((((((((st4_37960 && equal(ph_37961, Value(0.0))) && less(get(t_37959, NM(2178), SITE(50551)), Value(0.0), 1)) && !equal(get(t_37959, NM(57), SITE(50552)), Value(1.0))) && less(get(t_37959, NM(57), SITE(50553)), Value(0.0), 3)) && !truthy(get(t_37959, NM(2248), SITE(50554)))) && less(get(G.S36_4966, NM(510), SITE(50555)), Value(0.4), 1)) && !truthy(call(G.pro_5011, undefined, nullptr, uint32_t(0)))) && ({ Value t78689 = ({ const Value t78687 = global(NM(997), SITE(50556)); invoke(t78687, NM(907), SITE(50557), nullptr, uint32_t(0)); }); less(t78689, ({ const Value t78688 = get(G.S36_4966, NM(431), SITE(50558)); truthy(t78688) ? t78688 : Value(0.0); }), 1); }))) {
{
(void)({ Value t78692 = G.S36_4966; ({ const Value t78691 = add(({ const Value t78690 = global(NM(997), SITE(50559)); invoke(t78690, NM(907), SITE(50560), nullptr, uint32_t(0)); }), Value(600.0)); set(t78692, NM(431), t78691, SITE(50561)); t78691; }); });
(void)({ const Value t78693 = G.host3_4947; ({ const Value t78694[] = {TX(4526), made(SHAPE(55), {Value((less(get(t_37959, NM(57), SITE(50562)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t78693, NM(2174), SITE(50563), t78694, uint32_t(2)); }); });
}
}
bool dead2_37966 = less(get(t_37959, NM(1780), SITE(50564)), Value(0.0), 2); bool idle5_37967 = (!less(get(t_37959, NM(2178), SITE(50565)), Value(0.0), 1) && !dead2_37966);
(void)({ const Value t78695 = get(G.body2_4940, NM(43), SITE(50566)); ({ const Value t78696[] = {TX(4527), Value(dead2_37966)}; invoke(t78695, NM(44), SITE(50567), t78696, uint32_t(2)); }); });
(void)({ const Value t78697 = get(G.body2_4940, NM(43), SITE(50568)); ({ const Value t78698[] = {TX(4528), Value(!less(get(t_37959, NM(1366), SITE(50569)), Value(0.0), 1))}; invoke(t78697, NM(44), SITE(50570), t78698, uint32_t(2)); }); });
(void)({ const Value t78699 = get(G.body2_4940, NM(43), SITE(50571)); ({ const Value t78700[] = {TX(166), Value(((!st4_37960 && less(get(t_37959, NM(2249), SITE(50572)), Value(30.0), 0)) && less(get(t_37959, NM(1739), SITE(50573)), Value(3.0), 0)))}; invoke(t78699, NM(44), SITE(50574), t78700, uint32_t(2)); }); });
(void)({ const Value t78702 = get(({ const Value t78701[] = {TX(4529)}; call(G.__4939, undefined, t78701, uint32_t(1)); }), NM(43), SITE(50575)); ({ const Value t78703[] = {TX(2984), Value((idle5_37967 && !truthy(G.cranking_5050)))}; invoke(t78702, NM(44), SITE(50576), t78703, uint32_t(2)); }); });
if (less(get(t_37959, NM(474), SITE(50577)), Value(0.0), 1)) {
{
double m3_37974 = Jround((Jmin(0.97, num(get(t_37959, NM(474), SITE(50578)))) * 100.0));
if (!equal(Value(m3_37974), get(G.S36_4966, NM(723), SITE(50579)))) {
{
(void)({ const double t78704 = m3_37974; set(G.S36_4966, NM(723), Value(t78704), SITE(50580)); t78704; });
(void)({ Value t78707 = get(({ const Value t78705[] = {TX(4530)}; call(G.__4939, undefined, t78705, uint32_t(1)); }), NM(46), SITE(50581)); ({ const Value t78706 = add(Value(m3_37974), TX(4424)); set(t78707, NM(1756), t78706, SITE(50582)); t78706; }); });
}
}
}
}
if (idle5_37967) {
{
(void)({ const Value t78708[] = {G.slotA_5157, (less(get(t_37959, NM(1366), SITE(50583)), Value(0.0), 1) ? TX(4531) : TX(4532))}; call(G.text_5162, undefined, t78708, uint32_t(2)); });
(void)({ const bool t78709 = false; set(G.slotA_5157, NM(2250), Value(t78709), SITE(50584)); t78709; });
(void)({ const Value t78710 = get(G.slotA_5157, NM(43), SITE(50585)); ({ const Value t78711[] = {TX(4435), Value(!less(get(t_37959, NM(1366), SITE(50586)), Value(0.0), 1))}; invoke(t78710, NM(44), SITE(50587), t78711, uint32_t(2)); }); });
}
} else {
if ((st4_37960 && equal(ph_37961, Value(0.0)))) {
{
(void)({ const Value t78712[] = {G.slotA_5157, TX(4533)}; call(G.text_5162, undefined, t78712, uint32_t(2)); });
(void)({ Value t78714 = G.slotA_5157; ({ const bool t78713 = less(get(t_37959, NM(1780), SITE(50588)), Value(0.0), 2); set(t78714, NM(2250), Value(t78713), SITE(50589)); t78713; }); });
(void)({ const Value t78715 = get(G.slotA_5157, NM(43), SITE(50590)); ({ const Value t78716[] = {TX(4435), Value((!!truthy(tips_37964) && equal(({ const Value t78717[] = {t_37959}; call(G.warmth_4996, undefined, t78717, uint32_t(1)); }), Value(0.0))))}; invoke(t78715, NM(44), SITE(50591), t78716, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t78718[] = {G.slotA_5157, TX(4534)}; call(G.text_5162, undefined, t78718, uint32_t(2)); });
(void)({ const bool t78719 = st4_37960; set(G.slotA_5157, NM(2250), Value(t78719), SITE(50592)); t78719; });
(void)({ const Value t78720 = get(G.slotA_5157, NM(43), SITE(50593)); ({ const Value t78721[] = {TX(4435)}; invoke(t78720, NM(2240), SITE(50594), t78721, uint32_t(1)); }); });
}
}
}
if (((!idle5_37967 && !(st4_37960 && equal(ph_37961, Value(0.0)))) && less(get(t_37959, NM(1739), SITE(50595)), Value(4.0), 1))) {
{
(void)({ const Value t78722[] = {G.slotA_5157, call(G.handName_5016, undefined, nullptr, uint32_t(0))}; call(G.text_5162, undefined, t78722, uint32_t(2)); });
(void)({ const bool t78723 = false; set(G.slotA_5157, NM(2250), Value(t78723), SITE(50596)); t78723; });
}
}
(void)({ Value t78725 = G.slotA_5157; ({ const bool t78724 = ((((st4_37960 && less(ph_37961, Value(0.0), 1)) && !idle5_37967) || ((idle5_37967 && !truthy(get(G.S36_4966, NM(2213), SITE(50597)))) && !less(get(t_37959, NM(1366), SITE(50598)), Value(0.0), 1))) || (!!truthy(get(get(G.S36_4966, NM(898), SITE(50599)), NM(895), SITE(50600))) && less(get(t_37959, NM(1739), SITE(50601)), Value(4.0), 1))); set(t78725, NM(919), Value(t78724), SITE(50602)); t78724; }); });
Value am_37968 = call(G.auto2_5054, undefined, nullptr, uint32_t(0)); Value bot_37969 = ({ const bool t78726 = less(get(tn_37962, NM(1918), SITE(50603)), Value(0.0), 1); !t78726 ? Value(t78726) : call(G.nosNow_5004, undefined, nullptr, uint32_t(0)); });
(void)({ Value t78732 = G.up5_5159; ({ const Value t78731 = ({ const Value t78730 = ({ const bool t78729 = !!truthy(get(get(G.S36_4966, NM(898), SITE(50604)), NM(895), SITE(50605))); t78729 ? Value(t78729) : ({ const Value t78728 = ({ const Value t78727 = am_37968; !truthy(t78727) ? t78727 : Value(less(get(t_37959, NM(57), SITE(50606)), Value(0.0), 1)); }); !truthy(t78728) ? t78728 : Value(!truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0)))); }); }); truthy(t78730) ? t78730 : Value(((idle5_37967 && !truthy(G.cranking_5050)) && !truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0))))); }); set(t78732, NM(919), t78731, SITE(50607)); t78731; }); });
bool ch2_37970 = (st4_37960 && less(get(get(get(G.S36_4966, NM(898), SITE(50608)), NM(1405), SITE(50609)), NM(2251), SITE(50610)), Value(0.0), 1));
if (truthy(get(G.pad_5152, NM(171), SITE(50611)))) {
{
(void)({ const Value t78733[] = {G.slotA_5157, (truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0))) ? ((st4_37960 && equal(ph_37961, Value(0.0))) ? TX(4501) : TX(2806)) : (idle5_37967 ? TX(4288) : ((st4_37960 && equal(ph_37961, Value(0.0))) ? TX(4501) : (st4_37960 ? TX(26) : TX(4288)))))}; call(G.hint2_5154, undefined, t78733, uint32_t(2)); });
(void)({ const Value t78734[] = {G.slotB_5158, (truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0))) ? TX(2544) : (idle5_37967 ? TX(4288) : (truthy(bot_37969) ? TX(4501) : ((ch2_37970 && less(ph_37961, Value(2.0), 3)) ? TX(2806) : TX(2544)))))}; call(G.hint2_5154, undefined, t78734, uint32_t(2)); });
}
}
if (idle5_37967) {
{
(void)({ const Value t78735[] = {G.slotB_5158, (less(get(t_37959, NM(2252), SITE(50612)), Value(0.0), 1) ? TX(4535) : (truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0))) ? TX(4536) : TX(4537)))}; call(G.text_5162, undefined, t78735, uint32_t(2)); });
(void)({ const bool t78736 = false; set(G.slotB_5158, NM(2250), Value(t78736), SITE(50613)); t78736; });
(void)({ const Value t78737 = get(G.slotB_5158, NM(43), SITE(50614)); ({ const Value t78738[] = {TX(1410)}; invoke(t78737, NM(432), SITE(50615), t78738, uint32_t(1)); }); });
}
} else {
if (truthy(bot_37969)) {
{
(void)({ const Value t78739[] = {G.slotB_5158, (less(get(t_37959, NM(643), SITE(50617)), Value(0.0), 1) ? (less(get(t_37959, NM(1918), SITE(50616)), Value(0.1), 1) ? TX(4538) : TX(4539)) : TX(4540))}; call(G.text_5162, undefined, t78739, uint32_t(2)); });
(void)({ const bool t78740 = false; set(G.slotB_5158, NM(2250), Value(t78740), SITE(50618)); t78740; });
(void)({ const Value t78741 = get(G.slotB_5158, NM(43), SITE(50619)); ({ const Value t78742[] = {TX(1410), Value(less(get(t_37959, NM(1918), SITE(50620)), Value(0.1), 1))}; invoke(t78741, NM(44), SITE(50621), t78742, uint32_t(2)); }); });
(void)({ Value t78744 = get(get(G.slotB_5158, NM(2226), SITE(50623)), NM(46), SITE(50624)); ({ const Value t78743 = add(get(t_37959, NM(643), SITE(50622)), TX(4424)); set(t78744, NM(51), t78743, SITE(50625)); t78743; }); });
}
} else {
{
if (truthy(get(G.slotB_5158, NM(2226), SITE(50626)))) { (void)({ const double t78745 = 0.0; set(get(get(G.slotB_5158, NM(2226), SITE(50627)), NM(46), SITE(50628)), NM(51), Value(t78745), SITE(50629)); t78745; });
 }
(void)({ const Value t78746[] = {G.slotB_5158, ((ch2_37970 && less(ph_37961, Value(2.0), 3)) ? (equal(get(t_37959, NM(1689), SITE(50631)), Value(1.0)) ? TX(4541) : (equal(get(t_37959, NM(1689), SITE(50630)), Value(2.0)) ? TX(4542) : TX(4543))) : ({ const Value t78747[] = {t_37959, am_37968}; call(G.lower_5166, undefined, t78747, uint32_t(2)); }))}; call(G.text_5162, undefined, t78746, uint32_t(2)); });
(void)({ const Value t78748 = get(G.slotB_5158, NM(43), SITE(50632)); ({ const Value t78749[] = {TX(1410), Value(((((!!truthy(tips_37964) && ch2_37970) && equal(ph_37961, Value(3.0))) && equal(get(t_37959, NM(1689), SITE(50633)), Value(0.0))) && ({ Value t78750 = get(t_37959, NM(1739), SITE(50634)); less(t78750, get(get(get(G.S36_4966, NM(898), SITE(50635)), NM(1405), SITE(50636)), NM(2251), SITE(50637)), 0); })))}; invoke(t78748, NM(44), SITE(50638), t78749, uint32_t(2)); }); });
(void)({ Value t78754 = G.slotB_5158; ({ const Value t78753 = ({ const bool t78752 = ((ch2_37970 && less(ph_37961, Value(2.0), 3)) && less(get(t_37959, NM(1689), SITE(50639)), Value(0.0), 1)); t78752 ? Value(t78752) : ({ const Value t78751 = am_37968; !truthy(t78751) ? t78751 : Value(less(get(t_37959, NM(57), SITE(50640)), Value(0.0), 0)); }); }); set(t78754, NM(2250), t78753, SITE(50641)); t78753; }); });
}
}
}
if (truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0)))) {
{
Value k_37975 = ({ const Value t78755[] = {TX(4497)}; call(G.__4939, undefined, t78755, uint32_t(1)); }); bool pw_37976 = less(get(t_37959, NM(1366), SITE(50642)), Value(0.0), 1);
(void)({ const Value t78756[] = {k_37975, ((dead2_37966 && !truthy(get(G.S36_4966, NM(2158), SITE(50647)))) ? ((st4_37960 && less(get(get(G.S36_4966, NM(2184), SITE(50643)), NM(2185), SITE(50644)), Value(2.0), 0)) ? TX(4544) : TX(4545)) : (less(get(t_37959, NM(2252), SITE(50646)), Value(0.0), 1) ? TX(4535) : ((!pw_37976 && !truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0)))) ? TX(4546) : (less(get(t_37959, NM(2178), SITE(50645)), Value(0.0), 1) ? TX(4534) : (truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0))) ? TX(4536) : TX(4537))))))}; call(G.text_5162, undefined, t78756, uint32_t(2)); });
(void)({ const Value t78757 = get(k_37975, NM(43), SITE(50648)); ({ const Value t78758[] = {TX(4435), Value((!pw_37976 || !less(get(t_37959, NM(2178), SITE(50649)), Value(0.0), 1)))}; invoke(t78757, NM(44), SITE(50650), t78758, uint32_t(2)); }); });
(void)({ const Value t78759 = get(k_37975, NM(43), SITE(50651)); ({ const Value t78760[] = {TX(1410), Value(less(get(t_37959, NM(2252), SITE(50652)), Value(0.0), 1))}; invoke(t78759, NM(44), SITE(50653), t78760, uint32_t(2)); }); });
bool burn_37977 = ((st4_37960 && equal(ph_37961, Value(0.0))) && !truthy(call(G.weak_5048, undefined, nullptr, uint32_t(0))));
(void)({ Value t78762 = G.slotA_5157; ({ const bool t78761 = (!burn_37977 && !((ch2_37970 && less(ph_37961, Value(2.0), 3)) && less(ph_37961, Value(4.0), 0))); set(t78762, NM(919), Value(t78761), SITE(50654)); t78761; }); });
if (burn_37977) {
{
(void)({ const Value t78763[] = {G.slotA_5157, TX(4533)}; call(G.text_5162, undefined, t78763, uint32_t(2)); });
(void)({ Value t78765 = G.slotA_5157; ({ const bool t78764 = less(get(t_37959, NM(1780), SITE(50655)), Value(0.0), 2); set(t78765, NM(2250), Value(t78764), SITE(50656)); t78764; }); });
(void)({ const Value t78766 = get(G.slotA_5157, NM(43), SITE(50657)); ({ const Value t78767[] = {TX(4435), Value((!!truthy(tips_37964) && less(({ const Value t78768[] = {t_37959}; call(G.warmth_4996, undefined, t78768, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t78766, NM(44), SITE(50658), t78767, uint32_t(2)); }); });
(void)({ const Value t78769 = get(G.slotA_5157, NM(43), SITE(50659)); ({ const Value t78770[] = {TX(2241), Value(less(get(t_37959, NM(220), SITE(50660)), Value(0.2), 1))}; invoke(t78769, NM(44), SITE(50661), t78770, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_5157, NM(919), SITE(50662)))) {
{
(void)({ const Value t78771[] = {G.slotA_5157, (equal(get(t_37959, NM(1689), SITE(50664)), Value(1.0)) ? TX(4541) : (equal(get(t_37959, NM(1689), SITE(50663)), Value(2.0)) ? TX(4542) : TX(4543)))}; call(G.text_5162, undefined, t78771, uint32_t(2)); });
(void)({ Value t78773 = G.slotA_5157; ({ const bool t78772 = less(get(t_37959, NM(1689), SITE(50665)), Value(0.0), 1); set(t78773, NM(2250), Value(t78772), SITE(50666)); t78772; }); });
(void)({ const Value t78774 = get(G.slotA_5157, NM(43), SITE(50667)); ({ const Value t78775[] = {TX(4435), Value((((!!truthy(tips_37964) && equal(ph_37961, Value(3.0))) && equal(get(t_37959, NM(1689), SITE(50668)), Value(0.0))) && ({ Value t78776 = get(t_37959, NM(1739), SITE(50669)); less(t78776, get(get(get(G.S36_4966, NM(898), SITE(50670)), NM(1405), SITE(50671)), NM(2251), SITE(50672)), 0); })))}; invoke(t78774, NM(44), SITE(50673), t78775, uint32_t(2)); }); });
}
}
}
(void)({ Value t78779 = ({ const Value t78777[] = {TX(4496)}; call(G.__4939, undefined, t78777, uint32_t(1)); }); ({ const bool t78778 = (!truthy(get(G.slotA_5157, NM(919), SITE(50674))) || !!truthy(get(get(G.S36_4966, NM(898), SITE(50675)), NM(895), SITE(50676)))); set(t78779, NM(919), Value(t78778), SITE(50677)); t78778; }); });
(void)({ Value t78781 = G.slotB_5158; ({ const bool t78780 = !!truthy(get(get(G.S36_4966, NM(898), SITE(50678)), NM(895), SITE(50679))); set(t78781, NM(919), Value(t78780), SITE(50680)); t78780; }); });
(void)({ const Value t78782[] = {G.slotB_5158, ({ const Value t78783[] = {t_37959, am_37968}; call(G.lower_5166, undefined, t78783, uint32_t(2)); })}; call(G.text_5162, undefined, t78782, uint32_t(2)); });
(void)({ Value t78786 = G.slotB_5158; ({ const Value t78785 = ({ const Value t78784 = am_37968; !truthy(t78784) ? t78784 : Value(less(get(t_37959, NM(57), SITE(50681)), Value(0.0), 0)); }); set(t78786, NM(2250), t78785, SITE(50682)); t78785; }); });
(void)({ const Value t78787 = get(G.slotB_5158, NM(43), SITE(50683)); ({ const Value t78788[] = {TX(1410)}; invoke(t78787, NM(2240), SITE(50684), t78788, uint32_t(1)); }); });
(void)({ const Value t78790 = get(({ const Value t78789[] = {TX(4529)}; call(G.__4939, undefined, t78789, uint32_t(1)); }), NM(43), SITE(50685)); ({ const Value t78791[] = {TX(2984)}; invoke(t78790, NM(2240), SITE(50686), t78791, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t78793 = true; set(({ const Value t78792[] = {TX(4496)}; call(G.__4939, undefined, t78792, uint32_t(1)); }), NM(919), Value(t78793), SITE(50687)); t78793; });
(void)({ const bool t78794 = false; set(G.slotB_5158, NM(919), Value(t78794), SITE(50688)); t78794; });
}
}
(void)({ Value t78797 = G.up5_5159; ({ const Value t78796 = ({ const Value t78795 = am_37968; !truthy(t78795) ? t78795 : Value(less(get(t_37959, NM(57), SITE(50689)), Value(0.0), 1)); }); set(t78797, NM(2250), t78796, SITE(50690)); t78796; }); });
(void)({ const Value t78798 = get(G.up5_5159, NM(43), SITE(50691)); ({ const Value t78799[] = {TX(4547), ({ const Value t78800 = am_37968; !truthy(t78800) ? t78800 : Value(less(get(t_37959, NM(57), SITE(50692)), Value(0.0), 1)); })}; invoke(t78798, NM(44), SITE(50693), t78799, uint32_t(2)); }); });
(void)({ Value t78803 = ({ const Value t78801[] = {TX(4497)}; call(G.__4939, undefined, t78801, uint32_t(1)); }); ({ const bool t78802 = !truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0))); set(t78803, NM(919), Value(t78802), SITE(50694)); t78802; }); });
{
Value l_37978 = ({ const Value t78804[] = {TX(4548)}; call(G.__4939, undefined, t78804, uint32_t(1)); });
(void)({ const bool t78805 = ((!equal(get(G.S36_4966, NM(988), SITE(50695)), TX(2607)) || !!truthy(get(G.S36_4966, NM(2158), SITE(50696)))) || less(get(t_37959, NM(1739), SITE(50697)), Value(15.0), 1)); set(l_37978, NM(919), Value(t78805), SITE(50698)); t78805; });
if (({ Value t78807 = get(get(l_37978, NM(2224), SITE(50699)), NM(81), SITE(50700)); !equal(t78807, ({ Value t78806 = G.LANDS4_4090; element(t78806, get(get(G.tour_5129, NM(150), SITE(50701)), NM(62), SITE(50702))); })); })) {
{
(void)({ Value t78810 = get(l_37978, NM(2224), SITE(50705)); ({ const Value t78809 = ({ Value t78808 = G.LANDS4_4090; element(t78808, get(get(G.tour_5129, NM(150), SITE(50703)), NM(62), SITE(50704))); }); set(t78810, NM(81), t78809, SITE(50706)); t78809; }); });
(void)({ Value t78812 = get(l_37978, NM(2253), SITE(50709)); ({ const Value t78811 = get(get(l_37978, NM(2224), SITE(50707)), NM(81), SITE(50708)); set(t78812, NM(2172), t78811, SITE(50710)); t78811; }); });
}
}
}
(void)({ Value t78815 = ({ const Value t78813[] = {TX(4498)}; call(G.__4939, undefined, t78813, uint32_t(1)); }); ({ const bool t78814 = !!truthy(get(get(G.S36_4966, NM(898), SITE(50711)), NM(895), SITE(50712))); set(t78815, NM(919), Value(t78814), SITE(50713)); t78814; }); });
(void)({ const Value t78816[] = {({ const Value t78817[] = {TX(4496)}; call(G.__4939, undefined, t78817, uint32_t(1)); }), call(G.handName_5016, undefined, nullptr, uint32_t(0))}; call(G.text_5162, undefined, t78816, uint32_t(2)); });
(void)({ const Value t78819 = get(({ const Value t78818[] = {TX(4496)}; call(G.__4939, undefined, t78818, uint32_t(1)); }), NM(43), SITE(50714)); ({ const Value t78820[] = {TX(2241), G.handOn_5017}; invoke(t78819, NM(44), SITE(50715), t78820, uint32_t(2)); }); });
(void)({ const Value t78821 = get(G.slotA_5157, NM(43), SITE(50716)); ({ const Value t78822[] = {TX(2241), ({ const Value t78824 = ({ const bool t78823 = !truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0))); !t78823 ? Value(t78823) : G.handOn_5017; }); !truthy(t78824) ? t78824 : Value(!idle5_37967); })}; invoke(t78821, NM(44), SITE(50717), t78822, uint32_t(2)); }); });
if (({ Value t78828 = get(get(G.up5_5159, NM(2224), SITE(50718)), NM(81), SITE(50719)); !equal(t78828, ({ Value t78827 = get(G.up5_5159, NM(2224), SITE(50720)); ({ const Value t78826 = ({ const Value t78825[] = {t_37959, am_37968}; call(G.higher_5167, undefined, t78825, uint32_t(2)); }); set(t78827, NM(81), t78826, SITE(50721)); t78826; }); })); })) {
(void)({ Value t78830 = get(G.up5_5159, NM(2253), SITE(50724)); ({ const Value t78829 = get(get(G.up5_5159, NM(2224), SITE(50722)), NM(81), SITE(50723)); set(t78830, NM(2172), t78829, SITE(50725)); t78829; }); });
}
(void)({ const Value t78832 = get(({ const Value t78831[] = {TX(4500)}; call(G.__4939, undefined, t78831, uint32_t(1)); }), NM(43), SITE(50726)); ({ const Value t78833[] = {TX(2241), Value(less(get(t_37959, NM(220), SITE(50727)), Value(0.2), 1))}; invoke(t78832, NM(44), SITE(50728), t78833, uint32_t(2)); }); });
if (less(get(tn_37962, NM(1918), SITE(50729)), Value(0.0), 1)) {
{
Value g_37979 = ({ const Value t78834[] = {TX(4549)}; call(G.__4939, undefined, t78834, uint32_t(1)); }); Value s2_37980 = (truthy(({ const Value t78835 = call(G.live2_5015, undefined, nullptr, uint32_t(0)); !truthy(t78835) ? t78835 : bot_37969; })) ? (less(get(t_37959, NM(643), SITE(50731)), Value(0.0), 1) ? (less(get(t_37959, NM(1918), SITE(50730)), Value(0.1), 1) ? TX(4538) : TX(4539)) : TX(4540)) : TX(4550));
if (!equal(get(g_37979, NM(2172), SITE(50732)), s2_37980)) {
(void)({ const Value t78836 = s2_37980; set(g_37979, NM(2172), t78836, SITE(50733)); t78836; });
}
}
}
(void)({ const Value t78837 = get(G.up5_5159, NM(43), SITE(50734)); ({ const Value t78838[] = {TX(4551), Value((((!!truthy(light4_37965) && less(get(t_37959, NM(2254), SITE(50735)), Value(0.0), 1)) && ({ Value t78840 = get(t_37959, NM(28), SITE(50736)); less(t78840, Value(({ Value t78839 = get(t_37959, NM(2254), SITE(50737)); (num(t78839) - (num(get(t_37959, NM(1749), SITE(50738))) * 0.02)); })), 1); })) && !truthy(get(t_37959, NM(2248), SITE(50739)))))}; invoke(t78837, NM(44), SITE(50740), t78838, uint32_t(2)); }); });
if (((!st4_37960 && equal(get(get(G.S36_4966, NM(2184), SITE(50741)), NM(2185), SITE(50742)), Value(0.0))) && ((dead2_37966 || less(get(t_37959, NM(1800), SITE(50743)), Value(0.0), 2)) || less(get(t_37959, NM(1939), SITE(50744)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S36_4966, NM(2255), SITE(50745)))) {
(void)({ Value t78842 = G.S36_4966; ({ const Value t78841 = get(t_37959, NM(93), SITE(50746)); set(t78842, NM(2255), t78841, SITE(50747)); t78841; }); });
} else {
if ((({ double t78844 = ({ Value t78843 = get(t_37959, NM(93), SITE(50748)); (num(t78843) - num(get(G.S36_4966, NM(2255), SITE(50749)))); }); (t78844 > (truthy(get(get(G.S36_4966, NM(1003), SITE(50750)), NM(2230), SITE(50751))) ? 14.0 : 4.0)); }) || ({ Value t78845 = get(t_37959, NM(93), SITE(50752)); less(t78845, get(G.S36_4966, NM(2255), SITE(50753)), 0); }))) {
{
(void)({ const double t78846 = 0.0; set(G.S36_4966, NM(2255), Value(t78846), SITE(50754)); t78846; });
(void)f5372();
if (dead2_37966) {
(void)({ const Value t78847 = G.host3_4947; ({ const Value t78848[] = {TX(2939), made(SHAPE(947), {Value(false)})}; invoke(t78847, NM(2174), SITE(50755), t78848, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t78849 = 0.0; set(G.S36_4966, NM(2255), Value(t78849), SITE(50756)); t78849; });
}
Value fixIt_37971 = (equal(get(get(G.S36_4966, NM(2184), SITE(50759)), NM(2185), SITE(50760)), Value(0.0)) ? TX(4552) : ((equal(get(get(G.S36_4966, NM(2184), SITE(50757)), NM(2185), SITE(50758)), Value(1.0)) && st4_37960) ? TX(4553) : TX(4554)));
if (st4_37960) {
{
if (less(get(t_37959, NM(1780), SITE(50761)), Value(0.0), 2)) {
(void)({ const Value t78850[] = {add(TX(4555), fixIt_37971), TX(2574)}; call(G.say3_6156, undefined, t78850, uint32_t(2)); });
} else {
if (less(get(t_37959, NM(1800), SITE(50762)), Value(0.0), 2)) {
(void)({ const Value t78851[] = {add(TX(4556), fixIt_37971), TX(2574)}; call(G.say3_6156, undefined, t78851, uint32_t(2)); });
} else {
if (truthy(({ const bool t78852 = (((equal(ph_37961, Value(0.0)) && !idle5_37967) && !equal(get(t_37959, NM(57), SITE(50763)), Value(1.0))) && !truthy(get(t_37959, NM(2248), SITE(50764)))); !t78852 ? Value(t78852) : call(G.pro_5011, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t78853[] = {TX(4557), TX(26)}; call(G.say3_6156, undefined, t78853, uint32_t(2)); });
} else {
if ((equal(ph_37961, Value(0.0)) && idle5_37967)) {
(void)({ const Value t78854[] = {({ const Value t78855[] = {t_37959}; call(G.wake4_5168, undefined, t78855, uint32_t(1)); }), (less(get(t_37959, NM(2252), SITE(50765)), Value(0.0), 1) ? TX(2606) : TX(26))}; call(G.say3_6156, undefined, t78854, uint32_t(2)); });
} else {
if ((idle5_37967 && less(ph_37961, Value(4.0), 0))) {
(void)({ const Value t78856[] = {(less(get(t_37959, NM(2243), SITE(50766)), Value(0.0), 2) ? TX(4558) : TX(4559)), TX(2574)}; call(G.say3_6156, undefined, t78856, uint32_t(2)); });
} else {
if (truthy(({ const bool t78858 = (equal(ph_37961, Value(0.0)) && less(get(t_37959, NM(220), SITE(50767)), Value(0.1), 0)); !t78858 ? Value(t78858) : ({ const Value t78857[] = {get(t_37959, NM(2256), SITE(50768)), get(get(G.S36_4966, NM(2184), SITE(50769)), NM(2186), SITE(50770))}; call(G.word2_3037, undefined, t78857, uint32_t(2)); }); }))) {
(void)({ Arr* t78859 = array(1); spread(t78859, ({ const Value t78860[] = {get(t_37959, NM(2256), SITE(50771)), get(get(G.S36_4966, NM(2184), SITE(50772)), NM(2186), SITE(50773))}; call(G.word2_3037, undefined, t78860, uint32_t(2)); })); const Value t78859r = call(G.say3_6156, undefined, t78859->a, uint32_t(t78859->n)); keep(t78859); t78859r; });
} else {
if (!truthy(tips_37964)) {
(void)({ const Value t78861[] = {(equal(ph_37961, Value(0.0)) ? glue({TX(4560), ({ const Value t78862 = G.U_107; ({ const Value t78863[] = {TX(4561), get(t_37959, NM(2257), SITE(50774))}; invoke(t78862, NM(81), SITE(50775), t78863, uint32_t(2)); }); })}) : ((equal(ph_37961, Value(3.0)) && less(get(t_37959, NM(952), SITE(50776)), Value(0.8), 0)) ? TX(4562) : TX(26))), (equal(ph_37961, Value(3.0)) ? TX(4563) : TX(26))}; call(G.say3_6156, undefined, t78861, uint32_t(2)); });
} else {
if (equal(ph_37961, Value(0.0))) {
{
Value w_37982 = ({ const Value t78864[] = {t_37959}; call(G.warmth_4996, undefined, t78864, uint32_t(1)); }); Value T4_37983 = glue({TX(4560), ({ const Value t78865 = G.U_107; ({ const Value t78866[] = {TX(4561), get(t_37959, NM(2257), SITE(50777))}; invoke(t78865, NM(81), SITE(50778), t78866, uint32_t(2)); }); })});
(void)({ const Value t78867[] = {(truthy(({ const bool t78871 = less(w_37982, Value(0.0), 0); !t78871 ? Value(t78871) : call(G.weak_5048, undefined, nullptr, uint32_t(0)); })) ? glue({T4_37983, TX(4564)}) : (less(w_37982, Value(0.0), 0) ? glue({T4_37983, TX(4565), ({ const Value t78868 = G.U_107; ({ const Value t78869[] = {TX(4561), Value(std::ceil(num(({ const Value t78870 = get(t_37959, NM(2258), SITE(50779)); !t78870.none() ? t78870 : Value(78.0); }))))}; invoke(t78868, NM(81), SITE(50780), t78869, uint32_t(2)); }); }), TX(4566)}) : (less(w_37982, Value(0.0), 1) ? glue({T4_37983, TX(4567)}) : glue({T4_37983, TX(4568)})))), (truthy(w_37982) ? TX(26) : TX(2606))}; call(G.say3_6156, undefined, t78867, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t78874 = equal(ph_37961, Value(1.0)); !t78874 ? Value(t78874) : ({ const Value t78872 = G.runs3_5135; ({ const Value t78873[] = {t_37959}; invoke(t78872, NM(1476), SITE(50781), t78873, uint32_t(1)); }); }); }))) {
(void)({ const Value t78875[] = {({ const Value t78876 = G.runs3_5135; ({ const Value t78877[] = {t_37959}; invoke(t78876, NM(1476), SITE(50782), t78877, uint32_t(1)); }); }), TX(4563)}; call(G.say3_6156, undefined, t78875, uint32_t(2)); });
} else {
if (equal(ph_37961, Value(1.0))) {
(void)({ const Value t78878[] = {TX(4569)}; call(G.say3_6156, undefined, t78878, uint32_t(1)); });
} else {
if (equal(ph_37961, Value(2.0))) {
(void)({ const Value t78879[] = {((equal(get(t_37959, NM(57), SITE(50783)), Value(0.0)) && !truthy(get(t_37959, NM(2248), SITE(50784)))) ? TX(4570) : TX(26))}; call(G.say3_6156, undefined, t78879, uint32_t(1)); });
} else {
if (equal(ph_37961, Value(3.0))) {
(void)({ const Value t78880[] = {((ch2_37970 && equal(get(t_37959, NM(1689), SITE(50798)), Value(0.0))) ? (({ Value t78883 = get(t_37959, NM(1739), SITE(50790)); less(t78883, get(get(get(G.S36_4966, NM(898), SITE(50791)), NM(1405), SITE(50792)), NM(2251), SITE(50793)), 1); }) ? glue({TX(4571), ({ const Value t78881 = G.U_107; ({ const Value t78882[] = {get(get(get(G.S36_4966, NM(898), SITE(50785)), NM(1405), SITE(50786)), NM(2251), SITE(50787))}; invoke(t78881, NM(141), SITE(50788), t78882, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(50789)), TX(4572)}) : TX(4573)) : (less(get(t_37959, NM(1939), SITE(50797)), Value(0.0), 1) ? TX(4574) : ((less(get(t_37959, NM(945), SITE(50795)), Value(0.4), 1) && !truthy(get(t_37959, NM(2259), SITE(50796)))) ? TX(4575) : (less(get(t_37959, NM(952), SITE(50794)), Value(0.8), 0) ? TX(4562) : TX(4576))))), ((less(get(t_37959, NM(945), SITE(50799)), Value(0.4), 1) || less(get(t_37959, NM(952), SITE(50800)), Value(0.8), 0)) ? TX(4563) : TX(26))}; call(G.say3_6156, undefined, t78880, uint32_t(2)); });
} else {
if (less(ph_37961, Value(4.0), 3)) {
(void)({ const Value t78884[] = {TX(26)}; call(G.say3_6156, undefined, t78884, uint32_t(1)); });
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
if ((equal(ph_37961, Value(0.0)) && !idle5_37967)) {
(void)({ const Value t78885 = G.pa_4948; ({ const Value t78886[] = {TX(47), TX(4577), TX(3796), (less(get(t_37959, NM(2179), SITE(50801)), Value(45.0), 0) ? TX(4578) : TX(4579))}; invoke(t78885, NM(1748), SITE(50802), t78886, uint32_t(4)); }); });
}
if ((((equal(ph_37961, Value(2.0)) && !truthy(get(get(G.S36_4966, NM(2201), SITE(50803)), NM(820), SITE(50804)))) && less(get(t_37959, NM(1680), SITE(50805)), Value(1.0), 1)) && less(get(t_37959, NM(1680), SITE(50806)), Value(25.0), 0))) {
{
if (less(get(t_37959, NM(1900), SITE(50807)), Value(0.6), 1)) {
{
(void)({ const double t78887 = 1.0; set(get(G.S36_4966, NM(2201), SITE(50808)), NM(820), Value(t78887), SITE(50809)); t78887; });
(void)({ const Value t78888 = G.pa_4948; ({ const Value t78889[] = {Value(0.0), TX(4580)}; invoke(t78888, NM(935), SITE(50810), t78889, uint32_t(2)); }); });
}
} else {
if ((({ Value t78890 = get(t_37959, NM(28), SITE(50811)); less(t78890, Value((num(get(get(G.S36_4966, NM(898), SITE(50812)), NM(1748), SITE(50813))) * 1.25)), 0); }) && less(get(t_37959, NM(517), SITE(50814)), Value(0.5), 1))) {
{
(void)({ const double t78891 = 1.0; set(get(G.S36_4966, NM(2201), SITE(50815)), NM(820), Value(t78891), SITE(50816)); t78891; });
(void)({ const Value t78892 = G.pa_4948; ({ const Value t78893[] = {Value(0.0), TX(4581)}; invoke(t78892, NM(935), SITE(50817), t78893, uint32_t(2)); }); });
}
}
}
}
}
if ((((((equal(ph_37961, Value(0.0)) && !idle5_37967) && !truthy(get(get(G.S36_4966, NM(2201), SITE(50818)), NM(1459), SITE(50819)))) && less(get(G.S36_4966, NM(510), SITE(50820)), Value(0.3), 1)) && less(get(t_37959, NM(1680), SITE(50821)), Value((-3.0)), 1)) && less(get(t_37959, NM(1739), SITE(50822)), Value(0.3), 1))) {
{
(void)({ const double t78894 = 1.0; set(get(G.S36_4966, NM(2201), SITE(50823)), NM(1459), Value(t78894), SITE(50824)); t78894; });
(void)({ const Value t78895 = G.pa_4948; ({ const Value t78896[] = {Value(0.0), TX(4582)}; invoke(t78895, NM(935), SITE(50825), t78896, uint32_t(2)); }); });
}
}
if (less(ph_37961, Value(1.0), 3)) {
(void)f5427(t_37959);
}
bool over18_37981 = (((less(ph_37961, Value(1.0), 3) && less(ph_37961, Value(4.0), 0)) && less(get(t_37959, NM(1739), SITE(50826)), Value(1.0), 0)) && ((dead2_37966 || less(get(t_37959, NM(1800), SITE(50827)), Value(0.0), 2)) || less(get(t_37959, NM(2243), SITE(50828)), Value(0.0), 2)));
if (((equal(ph_37961, Value(3.0)) && !truthy(get(get(G.S36_4966, NM(2201), SITE(50829)), NM(2260), SITE(50830)))) && !truthy(get(get(G.S36_4966, NM(304), SITE(50831)), NM(295), SITE(50832))))) {
{
double left_37984 = ({ Value t78898 = ({ Value t78897 = get(get(get(G.S36_4966, NM(898), SITE(50833)), NM(1405), SITE(50834)), NM(1668), SITE(50835)); add(t78897, get(get(get(G.S36_4966, NM(898), SITE(50836)), NM(1405), SITE(50837)), NM(2203), SITE(50838))); }); (num(t78898) - num(get(t_37959, NM(1680), SITE(50839)))); }); double v_37985 = (num(get(t_37959, NM(1739), SITE(50840))) / 3.6);
if ((((((v_37985 * v_37985) / 2.0) / Jmax(1.0, left_37984)) > ((less(get(get(get(G.S36_4966, NM(898), SITE(50841)), NM(1405), SITE(50842)), NM(2261), SITE(50843)), Value(1.0), 0) && !equal(get(t_37959, NM(1689), SITE(50844)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_37959, NM(1739), SITE(50845)), Value(60.0), 1))) {
{
(void)({ const double t78899 = 1.0; set(get(G.S36_4966, NM(2201), SITE(50846)), NM(2260), Value(t78899), SITE(50847)); t78899; });
(void)({ const Value t78900 = G.pa_4948; ({ const Value t78901[] = {Value(0.0), TX(3795)}; invoke(t78900, NM(935), SITE(50848), t78901, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t78903 = ({ const bool t78902 = equal(ph_37961, Value(2.0)); !t78902 ? Value(t78902) : get(G.S36_4966, NM(2204), SITE(50849)); }); !truthy(t78903) ? t78903 : Value(!looseEqual(get(get(G.S36_4966, NM(304), SITE(50850)), NM(267), SITE(50851)), null)); }))) {
{
double q2_37986 = ({ Value t78904 = get(t_37959, NM(1680), SITE(50852)); (num(t78904) / num(get(get(get(G.S36_4966, NM(898), SITE(50853)), NM(1405), SITE(50854)), NM(1668), SITE(50855)))); });
Value d0_37987 = get(get(G.S36_4966, NM(304), SITE(50856)), NM(267), SITE(50857)); double side7_37988 = ((std::fabs(num(d0_37987)) < 0.04) ? 0.0 : (less(d0_37987, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t78905 = side7_37988; !truthy(t78905) ? Value(t78905) : Value(less(get(t_37959, NM(1680), SITE(50858)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t78906 = get(get(G.S36_4966, NM(2201), SITE(50859)), NM(77), SITE(50860)); !truthy(t78906) ? t78906 : Value(!equal(get(get(G.S36_4966, NM(2201), SITE(50861)), NM(77), SITE(50862)), Value(side7_37988))); }))) {
(void)({ const Value t78907 = G.pa_4948; ({ const Value t78908[] = {Value(0.0), ((side7_37988 > 0.0) ? TX(4583) : TX(3085))}; invoke(t78907, NM(935), SITE(50863), t78908, uint32_t(2)); }); });
}
(void)({ const double t78909 = side7_37988; set(get(G.S36_4966, NM(2201), SITE(50864)), NM(77), Value(t78909), SITE(50865)); t78909; });
}
}
if (((q2_37986 > 0.8) && !truthy(get(get(G.S36_4966, NM(2201), SITE(50866)), NM(349), SITE(50867))))) {
{
(void)({ const double t78910 = 1.0; set(get(G.S36_4966, NM(2201), SITE(50868)), NM(349), Value(t78910), SITE(50869)); t78910; });
(void)({ const Value t78911 = G.pa_4948; ({ const Value t78912[] = {Value(0.0), TX(4584)}; invoke(t78911, NM(935), SITE(50870), t78912, uint32_t(2)); }); });
}
}
if (((q2_37986 > 0.5) && !truthy(get(get(G.S36_4966, NM(2201), SITE(50871)), NM(314), SITE(50872))))) {
{
(void)({ const double t78913 = 1.0; set(get(G.S36_4966, NM(2201), SITE(50873)), NM(314), Value(t78913), SITE(50874)); t78913; });
Value d_37989 = get(get(G.S36_4966, NM(304), SITE(50875)), NM(267), SITE(50876));
(void)({ const Value t78914 = G.pa_4948; ({ const Value t78915[] = {Value(0.0), ((std::fabs(num(d_37989)) < 0.08) ? TX(4585) : (less(d_37989, Value(0.0), 0) ? TX(4466) : TX(4521)))}; invoke(t78914, NM(935), SITE(50877), t78915, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_37961, Value(4.0), 3) || over18_37981) && !truthy(get(get(G.S36_4966, NM(304), SITE(50878)), NM(295), SITE(50879))))) {
{
(void)({ const Value t78917 = get(G.S36_4966, NM(304), SITE(50882)); Value t78916 = get(t78917, NM(822), SITE(50880)); if (!truthy(t78916)) { t78916 = ({ const Value t78918 = global(NM(997), SITE(50883)); invoke(t78918, NM(907), SITE(50884), nullptr, uint32_t(0)); }); set(t78917, NM(822), t78916, SITE(50881)); } t78916; });
double w_37990 = ({ Value t78920 = ({ const Value t78919 = global(NM(997), SITE(50885)); invoke(t78919, NM(907), SITE(50886), nullptr, uint32_t(0)); }); (num(t78920) - num(get(get(G.S36_4966, NM(304), SITE(50887)), NM(822), SITE(50888)))); });
if (((w_37990 > (truthy(({ const Value t78921 = get(get(G.S36_4966, NM(304), SITE(50889)), NM(2003), SITE(50890)); truthy(t78921) ? t78921 : Value(over18_37981); })) ? 4300.0 : 850.0)) && !truthy(({ const Value t78925 = ({ const bool t78924 = ({ Value t78922 = global(NM(34), SITE(50891)); less(t78922, global(NM(35), SITE(50892)), 1); }); !t78924 ? Value(t78924) : ({ const Value t78923 = G.strip3_4958; invoke(t78923, NM(891), SITE(50893), nullptr, uint32_t(0)); }); }); !truthy(t78925) ? t78925 : Value((w_37990 < 11000.0)); })))) {
(void)f5386(t_37959);
}
}
}
}
} else {
(void)f5428(t_37959);
}
{
bool o_37991 = (equal(get(G.S36_4966, NM(988), SITE(50894)), TX(2607)) && !!truthy(get(G.tour_5129, NM(892), SITE(50895))));
if (!(o_37991 == G.shut2_4976)) {
{
(void)(G.shut2_4976 = o_37991);
(void)({ const Value t78926 = get(G.body2_4940, NM(43), SITE(50896)); ({ const Value t78927[] = {TX(49), Value(o_37991)}; invoke(t78926, NM(44), SITE(50897), t78927, uint32_t(2)); }); });
if (!o_37991) {
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
}
}
}
if (truthy(({ const Value t78930 = ({ const Value t78929 = ({ const bool t78928 = (!o_37991 && G.handSelf_5020); !t78928 ? Value(t78928) : G.handOn_5017; }); !truthy(t78929) ? t78929 : Value(less(get(G.S36_4966, NM(1751), SITE(50898)), Value(0.05), 1)); }); !truthy(t78930) ? t78930 : Value(!truthy(G.aided_4998)); }))) {
{
(void)(G.handSelf_5020 = false);
(void)({ const Value t78931[] = {Value(false)}; call(G.hand4_5021, undefined, t78931, uint32_t(1)); });
}
}
}
Value place6_37972 = ({ const bool t78933 = equal(get(G.S36_4966, NM(988), SITE(50899)), TX(2607)); !t78933 ? Value(t78933) : ({ const Value t78932 = get(G.tour_5129, NM(892), SITE(50900)); truthy(t78932) ? t78932 : get(G.tour_5129, NM(2245), SITE(50901)); }); }); Value tw_37973 = (truthy(({ const bool t78937 = equal(get(G.S36_4966, NM(988), SITE(50903)), TX(2607)); !t78937 ? Value(t78937) : ({ const Value t78936 = place6_37972; truthy(t78936) ? t78936 : Value(((!idle5_37967 && !dead2_37966) && less(get(t_37959, NM(1800), SITE(50904)), Value(0.0), 1))); }); })) ? ({ const Value t78934 = G.tour_5129; ({ const Value t78935[] = {t_37959}; invoke(t78934, NM(1476), SITE(50902), t78935, uint32_t(1)); }); }) : null);
if (equal(get(G.S36_4966, NM(988), SITE(50905)), TX(2607))) {
{
Value fs_37992 = get(get(G.tour_5129, NM(414), SITE(50906)), NM(494), SITE(50907)); bool rs_37993 = ((equal(({ Value t78939; t78939 = ({ const Value t78940 = get(get(G.tour_5129, NM(414), SITE(50908)), NM(496), SITE(50909)); if (t78940.none()) goto L78938; get(t78940, NM(9), SITE(50910)); }); L78938: t78939; }), TX(18)) && !equal(fs_37992, TX(189))) && less(get(t_37959, NM(2243), SITE(50911)), Value(0.0), 1)); Value w_37994 = (truthy(get(G.tour_5129, NM(892), SITE(50913))) ? TX(4586) : (truthy(get(G.tour_5129, NM(2245), SITE(50912))) ? TX(3359) : (rs_37993 ? TX(4587) : TX(4483)))); Value f3_37995 = ({ const Value t78941[] = {TX(4485)}; call(G.__4939, undefined, t78941, uint32_t(1)); });
if (!equal(get(f3_37995, NM(2172), SITE(50914)), w_37994)) {
(void)({ const Value t78942 = w_37994; set(f3_37995, NM(2172), t78942, SITE(50915)); t78942; });
}
bool on13_37996 = (!!truthy(({ Value t78944; t78944 = ({ const Value t78945 = get(G.tour_5129, NM(850), SITE(50916)); if (t78945.none()) goto L78943; get(t78945, NM(335), SITE(50917)); }); L78943: t78944; })) && !truthy(get(get(G.tour_5129, NM(850), SITE(50918)), NM(404), SITE(50919))));
if (!equal(({ const Value t78946 = get(f3_37995, NM(43), SITE(50920)); ({ const Value t78947[] = {TX(4588)}; invoke(t78946, NM(2207), SITE(50921), t78947, uint32_t(1)); }); }), Value(on13_37996))) {
{
(void)({ const Value t78948 = get(f3_37995, NM(43), SITE(50922)); ({ const Value t78949[] = {TX(4588), Value(on13_37996)}; invoke(t78948, NM(44), SITE(50923), t78949, uint32_t(2)); }); });
(void)({ const Value t78950 = f3_37995; ({ const Value t78951[] = {TX(4452), Value(on13_37996)}; invoke(t78950, NM(2217), SITE(50924), t78951, uint32_t(2)); }); });
}
}
(void)({ const Value t78952 = get(f3_37995, NM(43), SITE(50925)); ({ const Value t78953[] = {TX(4435), ({ const Value t78957 = ({ const Value t78956 = ({ const Value t78954 = listed({TX(191), TX(3), TX(190), TX(192), TX(2568), TX(637), TX(18)}); ({ const Value t78955[] = {fs_37992}; invoke(t78954, NM(241), SITE(50926), t78955, uint32_t(1)); }); }); truthy(t78956) ? t78956 : Value(!!truthy(get(G.tour_5129, NM(892), SITE(50927)))); }); truthy(t78957) ? t78957 : Value(less(get(t_37959, NM(2243), SITE(50928)), Value(0.0), 2)); })}; invoke(t78952, NM(44), SITE(50929), t78953, uint32_t(2)); }); });
}
}
if (truthy(tw_37973)) {
(void)({ const Value t78958[] = {element(tw_37973, 0.0), element(tw_37973, 1.0)}; call(G.say3_6156, undefined, t78958, uint32_t(2)); });
} else {
if (!st4_37960) {
(void)({ const Value t78959[] = {(equal(get(G.host3_4947, NM(1982), SITE(50945)), TX(4595)) ? TX(4589) : (less(get(t_37959, NM(1780), SITE(50944)), Value(0.0), 2) ? add(TX(4590), fixIt_37971) : (less(get(t_37959, NM(1800), SITE(50943)), Value(0.0), 2) ? add(TX(4591), fixIt_37971) : (truthy(get(get(G.S36_4966, NM(898), SITE(50941)), NM(895), SITE(50942))) ? TX(26) : (idle5_37967 ? ({ const Value t78960[] = {t_37959}; call(G.wake4_5168, undefined, t78960, uint32_t(1)); }) : (truthy(({ const Value t78972 = ({ const Value t78970 = tips_37964; !truthy(t78970) ? t78970 : Value(less(get(t_37959, NM(2179), SITE(50938)), Value(45.0), 0)); }); !truthy(t78972) ? t78972 : Value(({ Value t78971 = get(t_37959, NM(28), SITE(50939)); less(t78971, Value((num(get(t_37959, NM(1749), SITE(50940))) * 0.6)), 1); })); })) ? TX(4592) : (truthy(({ const Value t78969 = ({ const Value t78968 = ({ const Value t78967 = ({ const Value t78966 = tips_37964; !truthy(t78966) ? t78966 : Value(equal(get(t_37959, NM(57), SITE(50935)), Value(0.0))); }); !truthy(t78967) ? t78967 : get(t_37959, NM(2178), SITE(50936)); }); !truthy(t78968) ? t78968 : Value(!equal(call(G.boxNow_5009, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t78969) ? t78969 : Value(less(get(t_37959, NM(1739), SITE(50937)), Value(2.0), 0)); })) ? TX(4593) : (truthy(({ const Value t78965 = ({ const Value t78964 = ({ const Value t78963 = ({ const Value t78962 = ({ const Value t78961 = tips_37964; !truthy(t78961) ? t78961 : Value(equal(get(t_37959, NM(57), SITE(50930)), Value(0.0))); }); !truthy(t78962) ? t78962 : get(t_37959, NM(2178), SITE(50931)); }); !truthy(t78963) ? t78963 : Value(less(get(t_37959, NM(1739), SITE(50932)), Value(2.0), 0)); }); !truthy(t78964) ? t78964 : Value(equal(get(G.S36_4966, NM(988), SITE(50933)), TX(2058))); }); !truthy(t78965) ? t78965 : Value(!truthy(get(G.S36_4966, NM(2181), SITE(50934)))); })) ? TX(4594) : TX(26))))))))), ((less(get(t_37959, NM(1780), SITE(50946)), Value(0.0), 2) || less(get(t_37959, NM(1800), SITE(50947)), Value(0.0), 2)) ? TX(2574) : TX(26))}; call(G.say3_6156, undefined, t78959, uint32_t(2)); });
}
}
return undefined;
}
// function 88
Value w5464(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_38055 = c[0]; 
return ({ const Value t79398 = self; ({ const Value t79399[] = {TX(4626), Value(toStr(({ const Value t79403 = ({ Value t79401; t79401 = ({ const Value t79402 = get(e_38055, NM(2319), SITE(51380)); if (t79402.none()) goto L79400; get(t79402, NM(1458), SITE(51381)); }); L79400: t79401; }); truthy(t79403) ? t79403 : get(e_38055, NM(2319), SITE(51382)); })))}; invoke(t79398, NM(2315), SITE(51383), t79399, uint32_t(2)); }); });
}
// fault 122
Value w5472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38061 = c[0]; Value t_38062 = c[1]; 
(void)(t_38062 = ({ const Value t79425 = Value(toStr(t_38062)); ({ const Value t79426[] = {Value(0.0), Value(900.0)}; invoke(t79425, NM(187), SITE(51404), t79426, uint32_t(2)); }); }));
Value id_38063 = ({ const Value t79427 = t_38062; ({ const Value t79428[] = {Value(0.0), Value(120.0)}; invoke(t79427, NM(187), SITE(51405), t79428, uint32_t(2)); }); }); Value n3_38064 = add(({ const Value t79431 = ({ const Value t79429 = get(self, NM(2201), SITE(51406)); ({ const Value t79430[] = {id_38063}; invoke(t79429, NM(147), SITE(51407), t79430, uint32_t(1)); }); }); truthy(t79431) ? t79431 : Value(0.0); }), Value(1.0));
(void)({ const Value t79432 = get(self, NM(2201), SITE(51408)); ({ const Value t79433[] = {id_38063, n3_38064}; invoke(t79432, NM(150), SITE(51409), t79433, uint32_t(2)); }); });
if ((((equal(n3_38064, Value(1.0)) || equal(n3_38064, Value(10.0))) || equal(n3_38064, Value(100.0))) || equal(n3_38064, Value(1000.0)))) {
(void)({ const Value t79434 = self; ({ const Value t79435[] = {k_38061, made(SHAPE(971), {n3_38064, t_38062})}; invoke(t79434, NM(1899), SITE(51410), t79435, uint32_t(2)); }); });
}
return undefined;
}
// built 352
Value w5500(const Call& c) { (void)c;     Value q2_38145 = c[0]; 
if (!truthy(get(q2_38145, NM(86), SITE(51707)))) {
return Value(1.0);
}
double n3_38146 = 0.0;
for (Walk t79729(get(q2_38145, NM(413), SITE(51708))); t79729.next();) { Value i_38147 = t79729.now();
if (!equal(i_38147, ({ 0.0; undefined; }))) {
(n3_38146 = (n3_38146 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t79730 = n3_38146; (t79730 / num(get(q2_38145, NM(86), SITE(51709)))); })));
}
// live 2202
Value w5711(const Call& c) { (void)c;   const Value fuel2_39116 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value DIN3_39122 = c.fn->held_()[2]; const Value num22_39119 = c.fn->held_()[3]; const Value U2_39121 = c.fn->held_()[4]; const Value clk2_39110 = c.fn->held_()[5]; const Value clamp50_39112 = c.fn->held_()[6];  Value p_39244 = c[0]; Value S37_39245 = c[1]; Value D9_39246 = c[2]; Value v_39247 = c[3]; 
Value t_39248 = get(v_39247, NM(93), SITE(53639)); Value R3_39249 = TX(4846);
(void)({ const Value t82027 = p_39244; ({ const Value t82028[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t82029[] = {t_39248, D9_39246}; call(fuel2_39116, undefined, t82029, uint32_t(2)); }), R3_39249}; invoke(t82027, NM(2436), SITE(53640), t82028, uint32_t(7)); }); });
(void)({ const Value t82030 = p_39244; ({ const Value t82031[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t82032[] = {t_39248}; call(water5_39115, undefined, t82032, uint32_t(1)); }), R3_39249}; invoke(t82030, NM(2436), SITE(53641), t82031, uint32_t(7)); }); });
(void)({ const Value t82033 = p_39244; ({ const Value t82034[] = {get(v_39247, NM(57), SITE(53642)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t82035 = v_39247; ({ const Value t82036[] = {TX(4847), TX(4848)}; invoke(t82035, NM(196), SITE(53643), t82036, uint32_t(2)); }); }), ({ Obj* t82037 = object(2); copyInto(t82037, DIN3_39122); t82037->put(NM(2400), Value(20.0)); Value{t82037}; })}; invoke(t82033, NM(2430), SITE(53644), t82034, uint32_t(6)); }); });
(void)({ const Value t82038[] = {p_39244, get(v_39247, NM(867), SITE(53645)), Value((-90.0)), Value(28.0), Value(19.0), TX(4847), Value(44.0)}; call(num22_39119, undefined, t82038, uint32_t(7)); });
(void)({ const Value t82039 = p_39244; ({ const Value t82040[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(4849), ({ const Value t82041 = get(v_39247, NM(171), SITE(53646)); !truthy(t82041) ? t82041 : Value(!truthy(get(t_39248, NM(2178), SITE(53647)))); }), TX(4850)}; invoke(t82039, NM(217), SITE(53648), t82040, uint32_t(6)); }); });
if (truthy(get(v_39247, NM(171), SITE(53649)))) {
(void)({ const Value t82042 = p_39244; ({ const Value t82043[] = {glue({Value(Jround(num(({ const Value t82044 = U2_39121; ({ const Value t82045[] = {TX(4561), ({ const Value t82046 = get(t_39248, NM(2179), SITE(53650)); !t82046.none() ? t82046 : Value(20.0); })}; invoke(t82044, NM(266), SITE(53651), t82045, uint32_t(2)); }); })))), TX(4851)}), Value(77.0), Value(79.0), Value(9.0), TX(4847), made(SHAPE(1026), {Value(1.0), Value(100.0)})}; invoke(t82042, NM(60), SITE(53652), t82043, uint32_t(6)); }); });
}
for (Walk t82047(listed({listed({Value((-90.0)), ({ const Value t82049[] = {Value(((-126.0) + (252.0 * num(f5698(v_39247, f5694(D9_39246), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t82049, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t82050 = p_39244; ({ const Value t82051[] = {S37_39245, get(v_39247, NM(28), SITE(53653))}; invoke(t82050, NM(1353), SITE(53654), t82051, uint32_t(2)); }); })})})); t82047.next();) { const Value t82048 = listOf(t82047.now()); Value x_39250 = element(t82048, 0.0); Value w_39251 = element(t82048, 1.0);
{
(void)({ const Value t82052 = p_39244; ({ const Value t82053[] = {x_39250, Value((-14.0)), w_39251, TX(915), Value(57.0), Value(3.0), R3_39249, Value(0.0)}; invoke(t82052, NM(522), SITE(53655), t82053, uint32_t(8)); }); });
(void)({ const Value t82054 = p_39244; ({ const Value t82055[] = {x_39250, Value((-14.0)), Value(10.5), TX(4852)}; invoke(t82054, NM(207), SITE(53656), t82055, uint32_t(4)); }); });
(void)({ const Value t82056 = p_39244; ({ const Value t82057[] = {x_39250, Value((-14.0)), Value(10.5), Value(1.0), TX(4853)}; invoke(t82056, NM(306), SITE(53657), t82057, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2738
Value w5746(const Call& c) { (void)c;     Value r_39483 = c[0]; 
return Value((std::ceil(((num(r_39483) * 1.05) / 1000.0)) * 1000.0));
}
// function 2880
Value w5759(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_39564 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_39569 = c.fn->held_()[3]; const Value hub2_39570 = c.fn->held_()[4];  Value f3_39571 = c[0]; Value i_39572 = c[1]; 
const Value t83019 = listOf(element(get(self, NM(1121), SITE(54214)), i_39572)); Value X_39573 = element(t83019, 0.0); Value y_39574 = element(t83019, 1.0);
(void)({ const Value t83020 = p_39564; ({ const Value t83021[] = {X_39573, add(y_39574, Value(4.0)), ({ const Value t83022[] = {Value(((-60.0) + (120.0 * num(({ const Value t83023[] = {f3_39571, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t83023, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83022, uint32_t(1)); }), TX(4797), Value(23.0), Value(2.6), N8_39569, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t83020, NM(522), SITE(54215), t83021, uint32_t(9)); }); });
(void)({ const Value t83024 = p_39564; ({ const Value t83025[] = {X_39573, add(y_39574, Value(4.0)), Value(5.4), hub2_39570}; invoke(t83024, NM(207), SITE(54216), t83025, uint32_t(4)); }); });
return undefined;
}
// function 4041
Value w5865(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value p_40322 = c.fn->held_()[1]; const Value W6_40325 = c.fn->held_()[2]; const Value st4_40326 = c.fn->held_()[3];  const Value t84792 = listOf(c[0]); Value X_40337 = element(t84792, 0.0); Value y_40338 = element(t84792, 1.0); Value d_40339 = element(t84792, 2.0); Value a2_40340 = element(t84792, 3.0); Value b_40341 = element(t84792, 4.0); Value n3_40342 = element(t84792, 5.0); Value i_40343 = c[1]; 
{ double k_40344 = 0.0;
for (; (k_40344 <= 8.0); (k_40344 = (k_40344 + 1.0))) {
{
Value w_40345 = ({ const Value t84794[] = {Value((num(d_40339) * ((-6.0) + (12.0 * k_40344))))}; call(clk2_39110, undefined, t84794, uint32_t(1)); }); double c2_40346 = std::cos(num(w_40345)); double s2_40347 = std::sin(num(w_40345)); bool e_40348 = ((k_40344 == 0.0) || (k_40344 == 8.0));
(void)({ const Value t84795 = p_40322; ({ const Value t84796[] = {((truthy(i_40343) ? (k_40344 == 0.0) : (k_40344 == 8.0)) ? TX(5361) : W6_40325), Value((e_40348 ? 2.0 : (truthy(Jmod(k_40344, 4.0)) ? 0.8 : 1.6))), add(X_40337, Value((c2_40346 * 30.0))), add(y_40338, Value((s2_40347 * 30.0))), add(X_40337, Value((c2_40346 * ((e_40348 || (k_40344 == 4.0)) ? 24.0 : 27.0)))), add(y_40338, Value((s2_40347 * ((e_40348 || (k_40344 == 4.0)) ? 24.0 : 27.0))))}; invoke(t84795, NM(195), SITE(55229), t84796, uint32_t(6)); }); });
}
} }
(void)({ const Value t84797 = p_40322; ({ const Value t84798[] = {b_40341, add(X_40337, Value((num(d_40339) * (-1.0)))), Value((num(y_40338) - 36.0)), Value(6.4), W6_40325, st4_40326}; invoke(t84797, NM(2430), SITE(55230), t84798, uint32_t(6)); }); });
(void)({ const Value t84799 = p_40322; ({ const Value t84800[] = {a2_40340, add(X_40337, Value((num(d_40339) * 36.0))), add(y_40338, Value(1.0)), Value(6.4), W6_40325, st4_40326}; invoke(t84799, NM(2430), SITE(55231), t84800, uint32_t(6)); }); });
(void)({ const Value t84801 = p_40322; ({ const Value t84802[] = {n3_40342, X_40337, add(y_40338, Value(16.0)), Value(5.8), TX(5323), made(SHAPE(1024), {Value(28.0)})}; invoke(t84801, NM(565), SITE(55232), t84802, uint32_t(6)); }); });
return undefined;
}
// line 4861
Value w5895(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_40559 = c[0]; Value w_40560 = c[1]; Value q2_40561 = restArgs(c, 2); 
Value x_40562 = get(self, NM(0), SITE(55472));
(void)({ const Value t85177 = c2_40559; set(x_40562, NM(131), t85177, SITE(55473)); t85177; });
(void)({ const Value t85178 = w_40560; set(x_40562, NM(135), t85178, SITE(55474)); t85178; });
(void)({ const Value t85179 = x_40562; invoke(t85179, NM(132), SITE(55475), nullptr, uint32_t(0)); });
(void)({ const Value t85180 = x_40562; ({ const Value t85181[] = {element(q2_40561, 0.0), element(q2_40561, 1.0)}; invoke(t85180, NM(139), SITE(55476), t85181, uint32_t(2)); }); });
{ double i_40563 = 2.0;
for (; ({ double t85183 = i_40563; less(Value(t85183), lengthOf(q2_40561, SITE(55477)), 0); }); (void)(i_40563 = (i_40563 + 2.0))) {
(void)({ const Value t85184 = x_40562; ({ const Value t85185[] = {element(q2_40561, i_40563), element(q2_40561, (i_40563 + 1.0))}; invoke(t85184, NM(138), SITE(55478), t85185, uint32_t(2)); }); });
} }
(void)({ const Value t85186 = x_40562; invoke(t85186, NM(136), SITE(55479), nullptr, uint32_t(0)); });
return undefined;
}
// box 4874
Value w5897(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_40569 = c[0]; Value t_40570 = c[1]; Value w_40571 = c[2]; Value h4_40572 = c[3]; Value r_40573 = c[4]; Value c2_40574 = c[5]; Value e_40575 = c[6]; Value t85190 = c[7]; if (t85190.undef()) t85190 = Value(1.0); Value ew_40576 = t85190; 
Value x_40577 = get(self, NM(0), SITE(55484));
(void)({ const Value t85191 = x_40577; invoke(t85191, NM(132), SITE(55485), nullptr, uint32_t(0)); });
if (truthy(get(x_40577, NM(1468), SITE(55486)))) { (void)({ const Value t85192 = x_40577; ({ const Value t85193[] = {l_40569, t_40570, w_40571, h4_40572, r_40573}; invoke(t85192, NM(1468), SITE(55487), t85193, uint32_t(5)); }); });
 } else { (void)({ const Value t85194 = x_40577; ({ const Value t85195[] = {l_40569, t_40570, w_40571, h4_40572}; invoke(t85194, NM(227), SITE(55488), t85195, uint32_t(4)); }); });
 }
if (truthy(c2_40574)) {
{
(void)({ const Value t85196 = c2_40574; set(x_40577, NM(49), t85196, SITE(55489)); t85196; });
(void)({ const Value t85197 = x_40577; invoke(t85197, NM(134), SITE(55490), nullptr, uint32_t(0)); });
}
}
if (truthy(e_40575)) {
{
(void)({ const Value t85198 = e_40575; set(x_40577, NM(131), t85198, SITE(55491)); t85198; });
(void)({ const Value t85199 = ew_40576; set(x_40577, NM(135), t85199, SITE(55492)); t85199; });
(void)({ const Value t85200 = x_40577; invoke(t85200, NM(136), SITE(55493), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// live 5944
Value w5991(const Call& c) { Globals& G = *now_; (void)c;     Value p_41090 = c[0]; Value S37_41091 = c[1]; Value D9_41092 = c[2]; Value v_41093 = c[3]; 
(void)({ const Value t86798 = p_41090; ({ const Value t86799[] = {get(v_41093, NM(57), SITE(56500)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t86800 = v_41093; ({ const Value t86801[] = {TX(5657), TX(4969)}; invoke(t86800, NM(196), SITE(56501), t86801, uint32_t(2)); }); }), ({ Obj* t86802 = object(2); copyInto(t86802, G.AIR2_194); t86802->put(NM(2400), Value(16.0)); Value{t86802}; })}; invoke(t86798, NM(2430), SITE(56502), t86799, uint32_t(6)); }); });
(void)({ const Value t86803 = p_41090; ({ const Value t86804[] = {get(v_41093, NM(867), SITE(56503)), Value(1.0), Value(86.5), Value(15.0), TX(5657), ({ Obj* t86805 = object(2); copyInto(t86805, G.AIR2_194); t86805->put(NM(2400), Value(46.0)); Value{t86805}; })}; invoke(t86803, NM(2430), SITE(56504), t86804, uint32_t(6)); }); });
(void)({ const Value t86806 = p_41090; ({ const Value t86807[] = {get(v_41093, NM(2439), SITE(56505)), Value(38.0), Value(87.5), Value(7.6), TX(5658), made(SHAPE(1024), {Value(23.0)})}; invoke(t86806, NM(60), SITE(56506), t86807, uint32_t(6)); }); });
(void)({ const Value t86808 = p_41090; ({ const Value t86809[] = {Value(0.0), Value((-11.0)), ({ const Value t86810 = p_41090; ({ const Value t86811[] = {S37_41091, get(v_41093, NM(28), SITE(56507))}; invoke(t86810, NM(1353), SITE(56508), t86811, uint32_t(2)); }); }), TX(4873), Value(72.0), Value(7.0), TX(5659), Value(24.0)}; invoke(t86808, NM(522), SITE(56509), t86809, uint32_t(8)); }); });
(void)({ const Value t86812 = p_41090; ({ const Value t86813[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(5660)}; invoke(t86812, NM(207), SITE(56510), t86813, uint32_t(4)); }); });
(void)({ const Value t86814 = p_41090; ({ const Value t86815[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(5661)}; invoke(t86814, NM(207), SITE(56511), t86815, uint32_t(4)); }); });
return undefined;
}
// side7 5963
Value f5994(double x02_41103, double y02_41104, double x12_41105, double y12_41106, double n3_41107, Value edge5_41099, Box* s2_41097) { Globals& G = *now_; 
{ double i_41108 = 0.0;
for (; (i_41108 < n3_41107); (i_41108 = (i_41108 + 1.0))) {
(void)({ const Value t86883 = edge5_41099; ({ const Value t86884[] = {({ Value t86886 = ({ const Value t86885[] = {Value(x02_41103), Value(x12_41105), Value((i_41108 / n3_41107))}; call(G.mix2_169, undefined, t86885, uint32_t(3)); }); add(t86886, Value((f5993(s2_41097) * 5.0))); }), ({ Value t86888 = ({ const Value t86887[] = {Value(y02_41104), Value(y12_41106), Value((i_41108 / n3_41107))}; call(G.mix2_169, undefined, t86887, uint32_t(3)); }); add(t86888, Value((f5993(s2_41097) * 5.0))); })}; invoke(t86883, NM(5), SITE(56553), t86884, uint32_t(2)); }); });
} }
return undefined;
}
// X 6326
Value w6019(const Call& c) { (void)c;     Value f3_41255 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_41255))));
}
// function 6588
Value w6053(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41385 = c.fn->held_()[0]; const Value S37_41383 = c.fn->held_()[1]; const Value p_41382 = c.fn->held_()[2];  Value i_41393 = c[0]; Value f3_41394 = c[1]; 
if (truthy(({ const Value t87723 = v_41385; ({ const Value t87724[] = {Value((num(f3_41394) * num(get(S37_41383, NM(252), SITE(57093)))))}; invoke(t87723, NM(180), SITE(57094), t87724, uint32_t(1)); }); }))) {
(void)({ const Value t87725 = self; ({ const Value t87726[] = {p_41382, Value((-1.0)), f3_41394, (({ double t87727 = (num(f3_41394) * num(get(S37_41383, NM(252), SITE(57095)))); less(Value(t87727), get(S37_41383, NM(1067), SITE(57096)), 3); }) ? TX(4827) : TX(5827))}; invoke(t87725, NM(1564), SITE(57097), t87726, uint32_t(4)); }); });
}
return undefined;
}
// col 6876
Value f6090(double x_41529, Value l_41530, Value p_41520, Value g_41525, Value G14_41524) { 
return ({ const Value t88145 = l_41530; ({ const Value t88146[] = {Value(function(w6091, "", 2, {p_41520, Value(x_41529), g_41525, G14_41524}, 2))}; invoke(t88145, NM(12), SITE(57392), t88146, uint32_t(1)); }); });
}
// function 9040
Value w6208(const Call& c) { (void)c;   const Value l_42040 = c.fn->held_()[0];  Value q2_42048 = c[0]; Value n3_42049 = c[1]; 
return Value(!truthy(({ const Value t89157 = l_42040; ({ const Value t89158[] = {Value(function(w6209, "", 2, {n3_42049, q2_42048}, 2))}; invoke(t89157, NM(8), SITE(58229), t89158, uint32_t(1)); }); })));
}
// ground 9686
Value w6254(const Call& c) { (void)c;     Value K_42353 = c[0]; Value X_42354 = c[1]; 
Value h4_42355 = Value(array());
{ double e_42356 = 0.0;
for (; (e_42356 < 7.0); (e_42356 = (e_42356 + 1.0))) {
(void)({ const Value t89956 = h4_42355; ({ const Value t89957[] = {({ const Value t89958 = get(K_42353, NM(62), SITE(58782)); ({ const Value t89959[] = {Value(({ double t89960 = (num(X_42354) - 27.0); (t89960 + (e_42356 * 9.0)); })), Value(53.0)}; invoke(t89958, NM(6), SITE(58783), t89959, uint32_t(2)); }); })}; invoke(t89956, NM(5), SITE(58784), t89957, uint32_t(1)); }); });
} }
return Value(function(w6255, "", 1, {X_42354, K_42353, h4_42355}, 2));
}
// squares 10570
Value w6339(const Call& c) { Globals& G = *now_; (void)c;     Value K_42788 = c[0]; 
for (Walk t90991(get(K_42788, NM(173), SITE(59416))); t90991.next();) { Value i_42789 = t90991.now();
if (equal(get(i_42789, NM(9), SITE(59417)), TX(159))) {
{
if (equal(get(i_42789, NM(140), SITE(59418)), TX(103))) {
(void)({ const Value t90992[] = {K_42788, i_42789, Value(63.0), Value(150.0)}; call(G.before_396, undefined, t90992, uint32_t(4)); });
} else {
if (equal(get(i_42789, NM(140), SITE(59419)), TX(5969))) {
(void)({ const Value t90993[] = {K_42788, i_42789, Value(63.0), Value(142.0), Value(function(w6340, "", 1, {K_42788, i_42789}, 2))}; call(G.before_396, undefined, t90993, uint32_t(5)); });
} else {
if (equal(get(i_42789, NM(140), SITE(59420)), TX(5970))) {
(void)({ const Value t90994[] = {K_42788, i_42789, Value(63.0), Value(118.0), Value(function(w6342, "", 1, {i_42789, K_42788}, 2))}; call(G.before_396, undefined, t90994, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// function 11202
Value w6373(const Call& c) { (void)c;   const Value c2_43034 = c.fn->held_()[0]; const Value x_43028 = c.fn->held_()[1]; const Value m3_43030 = c.fn->held_()[2]; const Value y_43029 = c.fn->held_()[3];  const Value t91644 = listOf(c[0]); Value a2_43043 = element(t91644, 0.0); Value b_43044 = element(t91644, 1.0); Value i_43045 = c[1]; 
return ({ const Value t91645 = c2_43034; const Value t91646 = element(t91645, (truthy(i_43045) ? TX(87) : TX(88))); ({ const Value t91647[] = {f6370(a2_43043, x_43028, m3_43030), Value(f6371(b_43044, y_43029, m3_43030))}; call(t91646, t91645, t91647, uint32_t(2)); }); });
}
// haydry 12000
Value w6438(const Call& c) { (void)c;     Value K_43458 = c[0]; Value q2_43459 = c[1]; Value T4_43460 = c[2]; 
const Value t92763 = K_43458; needObject(t92763); Value c2_43461 = get(t92763, NM(99), SITE(60656)); const Value t92764 = T4_43460; needObject(t92764); Value m3_43462 = get(t92764, NM(191), SITE(60657)); Value fill_43463 = get(t92764, NM(134), SITE(60658)); Value ink_43464 = get(t92764, NM(196), SITE(60659));
{ double j_43465 = 0.0;
for (; (j_43465 < 8.0); (j_43465 = (j_43465 + 1.0))) {
{
const Value t92772 = listOf(({ const Value t92766 = T4_43460; ({ const Value t92767[] = {({ Value t92771 = ({ Value t92768 = get(q2_43459, NM(81), SITE(60660)); add(t92768, Value(((j_43465 - 4.0) * 3.1))); }); add(t92771, Value((num(({ const Value t92769 = T4_43460; ({ const Value t92770[] = {Value(j_43465)}; invoke(t92769, NM(97), SITE(60661), t92770, uint32_t(1)); }); })) * 1.2))); })}; invoke(t92766, NM(6), SITE(60662), t92767, uint32_t(1)); }); })); Value x_43466 = element(t92772, 0.0); Value y_43467 = element(t92772, 1.0); double h4_43468 = ((1.5 + (0.3 * num(({ const Value t92773 = T4_43460; ({ const Value t92774[] = {Value((j_43465 + 9.0))}; invoke(t92773, NM(97), SITE(60663), t92774, uint32_t(1)); }); })))) * num(m3_43462));
(void)({ const Value t92775 = T4_43460; ({ const Value t92776[] = {x_43466, y_43467, Value(0.6)}; invoke(t92775, NM(281), SITE(60664), t92776, uint32_t(3)); }); });
(void)({ const Value t92778 = ({ const Value t92777[] = {listed({Value(150.0), Value(146.0), Value(84.0)})}; call(fill_43463, undefined, t92777, uint32_t(1)); }); set(c2_43461, NM(49), t92778, SITE(60665)); t92778; });
(void)({ const Value t92779 = ink_43464; set(c2_43461, NM(131), t92779, SITE(60666)); t92779; });
(void)({ const double t92780 = 0.7; set(c2_43461, NM(135), Value(t92780), SITE(60667)); t92780; });
(void)({ const Value t92781 = c2_43461; invoke(t92781, NM(132), SITE(60668), nullptr, uint32_t(0)); });
(void)({ const Value t92782 = c2_43461; ({ const Value t92783[] = {Value((num(x_43466) - (0.6 * num(m3_43462)))), y_43467}; invoke(t92782, NM(139), SITE(60669), t92783, uint32_t(2)); }); });
(void)({ const Value t92784 = c2_43461; ({ const Value t92785[] = {Value((num(x_43466) - (0.75 * num(m3_43462)))), Value((num(y_43467) - (h4_43468 * 0.6))), Value((num(x_43466) - (0.1 * num(m3_43462)))), Value((num(y_43467) - h4_43468))}; invoke(t92784, NM(322), SITE(60670), t92785, uint32_t(4)); }); });
(void)({ const Value t92786 = c2_43461; ({ const Value t92787[] = {add(x_43466, Value((0.1 * num(m3_43462)))), Value((num(y_43467) - h4_43468))}; invoke(t92786, NM(138), SITE(60671), t92787, uint32_t(2)); }); });
(void)({ const Value t92788 = c2_43461; ({ const Value t92789[] = {add(x_43466, Value((0.75 * num(m3_43462)))), Value((num(y_43467) - (h4_43468 * 0.6))), add(x_43466, Value((0.6 * num(m3_43462)))), y_43467}; invoke(t92788, NM(322), SITE(60672), t92789, uint32_t(4)); }); });
(void)({ const Value t92790 = c2_43461; invoke(t92790, NM(137), SITE(60673), nullptr, uint32_t(0)); });
(void)({ const Value t92791 = c2_43461; invoke(t92791, NM(134), SITE(60674), nullptr, uint32_t(0)); });
(void)({ const Value t92792 = c2_43461; invoke(t92792, NM(54), SITE(60675), nullptr, uint32_t(0)); });
(void)({ const Value t92793 = c2_43461; const Value t92795 = get(t92793, NM(151), SITE(60676)); const double t92796 = (num(t92795) * 0.6); set(t92793, NM(151), Value(t92796), SITE(60677)); t92796; });
(void)({ const Value t92797 = c2_43461; invoke(t92797, NM(136), SITE(60678), nullptr, uint32_t(0)); });
(void)({ const Value t92798 = c2_43461; invoke(t92798, NM(61), SITE(60679), nullptr, uint32_t(0)); });
(void)({ const Value t92799 = c2_43461; invoke(t92799, NM(132), SITE(60680), nullptr, uint32_t(0)); });
(void)({ const Value t92800 = c2_43461; ({ const Value t92801[] = {x_43466, Value((num(y_43467) - h4_43468))}; invoke(t92800, NM(139), SITE(60681), t92801, uint32_t(2)); }); });
(void)({ const Value t92802 = c2_43461; ({ const Value t92803[] = {x_43466, Value(({ double t92804 = (num(y_43467) - h4_43468); (t92804 - (0.35 * num(m3_43462))); }))}; invoke(t92802, NM(138), SITE(60682), t92803, uint32_t(2)); }); });
(void)({ const Value t92805 = c2_43461; invoke(t92805, NM(136), SITE(60683), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_43458, NM(190), SITE(60684)), NM(321), SITE(60685)), Value((-2.5)), 1)) {
(void)({ const Value t92806 = K_43458; ({ const Value t92807[] = {add(get(q2_43459, NM(81), SITE(60686)), Value(14.0)), get(q2_43459, NM(74), SITE(60687)), ({ Obj* t92808 = object(6); copyInto(t92808, ({ const Value t92809 = K_43458; ({ const Value t92810[] = {get(q2_43459, NM(78), SITE(60688))}; invoke(t92809, NM(323), SITE(60689), t92810, uint32_t(1)); }); })); t92808->put(NM(84), TX(608)); t92808->put(NM(10), TX(609)); t92808->put(NM(115), Value(2.0)); t92808->put(NM(116), TX(6031)); t92808->put(NM(85), Value((-1.0))); Value{t92808}; })}; invoke(t92806, NM(96), SITE(60690), t92807, uint32_t(3)); }); });
}
return undefined;
}
// saw 14272
Value w6582(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44710 = c[0]; Value r_44711 = c[1]; Value s2_44712 = c[2]; 
double n3_44713 = (4.0 + double(i32((num(({ const Value t96714[] = {Value(2.0)}; call(r_44711, undefined, t96714, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_44714 = 9.0; double a2_44715 = (((-n3_44713) * w_44714) / 2.0); Value q2_44716 = ({ Value t96716 = G.BRICKS_452; element(t96716, double(i32((num(({ const Value t96715[] = {Value(3.0)}; call(r_44711, undefined, t96715, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_44717 = 0.0;
for (; (e_44717 < n3_44713); (e_44717 = (e_44717 + 1.0))) {
{
(void)({ const Value t96718 = P14_44710; ({ const Value t96719[] = {listed({listed({Value((a2_44715 + (e_44717 * w_44714))), Value((-1.0))}), listed({Value((a2_44715 + (e_44717 * w_44714))), Value(11.0)}), listed({Value((a2_44715 + ((e_44717 + 1.0) * w_44714))), Value(7.0)}), listed({Value((a2_44715 + ((e_44717 + 1.0) * w_44714))), Value((-1.0))})}), q2_44716}; invoke(t96718, NM(203), SITE(63236), t96719, uint32_t(2)); }); });
(void)({ const Value t96720 = P14_44710; ({ const Value t96721[] = {Value(((a2_44715 + (e_44717 * w_44714)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_44712, Value(e_44717)), made(SHAPE(408), {Value(1.0)})}; invoke(t96720, NM(214), SITE(63237), t96721, uint32_t(10)); }); });
}
} }
if (less(({ const Value t96722[] = {Value(4.0)}; call(r_44711, undefined, t96722, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t96723 = P14_44710; ({ const Value t96724[] = {Value((a2_44715 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t96725[] = {Value(5.0)}; call(r_44711, undefined, t96725, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t96723, NM(215), SITE(63238), t96724, uint32_t(6)); }); });
if (less(({ const Value t96726[] = {Value(6.0)}; call(r_44711, undefined, t96726, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t96727 = P14_44710; ({ const Value t96728[] = {Value((a2_44715 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t96729[] = {Value(5.0)}; call(r_44711, undefined, t96729, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t96727, NM(220), SITE(63239), t96728, uint32_t(7)); }); });
}
}
}
return undefined;
}
// glass 14345
Value w6590(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44767 = c[0]; Value r_44768 = c[1]; Value s2_44769 = c[2]; 
{ double e_44770 = 0.0;
for (; (e_44770 < 3.0); (e_44770 = (e_44770 + 1.0))) {
{
double a2_44771 = ((-34.0) + (e_44770 * 24.0)); double f3_44772 = (5.0 + double(i32((num(({ const Value t96826[] = {s2_44769, Value(e_44770)}; call(G.hash_29, undefined, t96826, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_44773 = (17.0 + (4.0 * num(({ const Value t96827[] = {s2_44769, Value(e_44770), Value(2.0)}; call(G.hash_29, undefined, t96827, uint32_t(3)); })))); Value q2_44774 = ({ Value t96828 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t96828, Jmod(num(add(Value(e_44770), s2_44769)), 3.0)); });
(void)({ const Value t96829 = P14_44767; ({ const Value t96830[] = {Value(a2_44771), Value((-1.0)), Value(w_44773), Value(((f3_44772 * 3.6) + 1.0)), q2_44774}; invoke(t96829, NM(204), SITE(63272), t96830, uint32_t(5)); }); });
(void)({ const Value t96831 = P14_44767; ({ const Value t96832[] = {Value((a2_44771 + 0.8)), Value(1.0), Value(5.0), Value(f3_44772), Value((w_44773 / 5.0)), Value(3.6), Value(((w_44773 / 5.0) - 0.9)), Value(2.5), add(s2_44769, Value(e_44770)), made(SHAPE(413), {Value(0.8)})}; invoke(t96831, NM(214), SITE(63273), t96832, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 19833
Value w6957(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_46394 = c[0]; 
return ({ const Value t100774 = self; ({ const Value t100775[] = {o_46394}; invoke(t100774, NM(537), SITE(66515), t100775, uint32_t(1)); }); });
}
// wrong 19867
Value w6963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(107), SITE(66540)), null) || ({ Value t100802 = get(get(self, NM(798), SITE(66541)), NM(892), SITE(66542)); less(t100802, Value((num(({ const Value t100801 = ({ Value t100799; t100799 = ({ const Value t100800 = get(self, NM(524), SITE(66543)); if (t100800.none()) goto L100798; get(t100800, NM(86), SITE(66544)); }); L100798: t100799; }); !t100801.none() ? t100801 : get(self, NM(86), SITE(66545)); })) - 0.5)), 1); })));
}
// rail 19872
Value w6964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46402 = c[0]; Value far6_46403 = c[1]; 
Value w_46404 = get(get(self, NM(798), SITE(66546)), NM(32), SITE(66547));
{ double i_46405 = std::floor(({ double t100804 = (num(s2_46402) - 4.0); (t100804 / G.CELL3_641); })); double e_46406 = std::floor(({ Value t100805 = add(s2_46402, far6_46403); (num(t100805) / G.CELL3_641); }));
for (; (i_46405 <= e_46406); (i_46405 = (i_46405 + 1.0))) {
{
Value r_46407 = ({ const Value t100806 = get(self, NM(2443), SITE(66548)); ({ const Value t100807[] = {Value(i_46405)}; invoke(t100806, NM(147), SITE(66549), t100807, uint32_t(1)); }); });
if (({ Value t100808 = r_46407; equal(t100808, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(2443), SITE(66550)), NM(148), SITE(66551)), Value(900.0), 1)) {
(void)({ const Value t100809 = get(self, NM(2443), SITE(66552)); invoke(t100809, NM(149), SITE(66553), nullptr, uint32_t(0)); });
}
(void)(r_46407 = Value((less(get(({ const Value t100810 = w_46404; ({ const Value t100811[] = {Value(({ double t100812 = i_46405; (t100812 * G.CELL3_641); }))}; invoke(t100810, NM(87), SITE(66554), t100811, uint32_t(1)); }); }), NM(480), SITE(66555)), Value(0.02), 1) || less(get(({ const Value t100813 = w_46404; ({ const Value t100814[] = {Value((({ double t100816 = ({ double t100815 = i_46405; (t100815 * G.CELL3_641); }); (t100816 + G.CELL3_641); }) - 1.0))}; invoke(t100813, NM(87), SITE(66556), t100814, uint32_t(1)); }); }), NM(480), SITE(66557)), Value(0.02), 1))));
(void)({ const Value t100817 = get(self, NM(2443), SITE(66558)); ({ const Value t100818[] = {Value(i_46405), r_46407}; invoke(t100817, NM(150), SITE(66559), t100818, uint32_t(2)); }); });
}
}
if (truthy(r_46407)) {
return Value(Jmax(0.0, (({ double t100819 = i_46405; (t100819 * G.CELL3_641); }) - num(s2_46402))));
}
}
} }
return null;
}
// soft 20118
Value w6981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46529 = c[0]; Value t101111 = c[1]; if (t101111.undef()) t101111 = Value(1.0); Value dir_46530 = t101111; Value t101112 = c[2]; if (t101112.undef()) t101112 = Value(0.0); Value v_46531 = t101112; 
return Value((!truthy(get(({ const Value t101113 = get(get(self, NM(798), SITE(66862)), NM(1204), SITE(66863)); ({ const Value t101114[] = {s2_46529}; invoke(t101113, NM(6), SITE(66864), t101114, uint32_t(1)); }); }), NM(427), SITE(66865))) && less(({ const Value t101115 = get(self, NM(798), SITE(66866)); ({ const Value t101116[] = {made(SHAPE(1217), {s2_46529, dir_46530, v_46531})}; invoke(t101115, NM(392), SITE(66867), t101116, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// isMassif 21351
Value w7041(const Call& c) { (void)c;     Value land_47045 = c[0]; Value z_47046 = c[1]; 
return ({ Value t102925; t102925 = element(({ const Value t102926 = get(land_47045, NM(572), SITE(69097)); if (t102926.none()) goto L102924; get(t102926, NM(573), SITE(69098)); }), z_47046); L102924: t102925; });
}
// torque 21848
Value w7169(const Call& c) { Globals& G = *now_; (void)c;     Value t_47212 = c[0]; 
double u_47213 = (0.5 - (0.5 * num(({ const Value t103188[] = {Value((num(t_47212) * 3.0))}; call(G.cos2_669, undefined, t103188, uint32_t(1)); }))));
return made(SHAPE(1240), {Value(0.5), Value((0.2 + (0.1 * u_47213))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_47213)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// function 22847
Value w7195(const Call& c) { (void)c;     Value x_47328 = c[0]; Value i_47329 = c[1]; 
return glue({TX(2295), x_47328, TX(6185), add(x_47328, Value(0.06)), TX(6186), Value((num(x_47328) - 0.03)), TX(183), Value((0.56 + (0.05 * double(i32(num(i_47329)) & i32(1.0))))), TX(1501), add(x_47328, Value(0.14)), TX(6186), add(x_47328, Value(0.09)), TX(6187)});
}
// runs 25797
Value w7252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_47588 = c[0]; Value b_47589 = c[1]; Value side7_47590 = c[2]; 
Value w_47591 = get(self, NM(32), SITE(69458)); Value cut3_47592 = Value(array()); Value cap3_47593 = Value(function(w7253, "cap3", 2, {side7_47590, self}, 2));
for (Walk t103821(({ const Value t103823 = self; ({ const Value t103824[] = {a2_47588, b_47589, side7_47590}; invoke(t103823, NM(1037), SITE(69459), t103824, uint32_t(3)); }); })); t103821.next();) { const Value t103822 = listOf(t103821.now()); Value x02_47596 = element(t103822, 0.0); Value x12_47597 = element(t103822, 1.0);
{ Value x_47598 = x02_47596;
for (; less(x_47598, x12_47597, 0); ) {
{
Value R3_47599 = ({ Value t103828 = get(get(w_47591, NM(62), SITE(69460)), NM(365), SITE(69461)); element(t103828, get(({ const Value t103826 = w_47591; ({ const Value t103827[] = {add(x_47598, Value(10.0))}; invoke(t103826, NM(64), SITE(69462), t103827, uint32_t(1)); }); }), NM(67), SITE(69463))); }); Value e_47600 = (truthy(get(R3_47599, NM(405), SITE(69464))) ? Value(Jmin(num(x12_47597), ((std::floor((num(add(x_47598, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_47597); Value k_47601 = (truthy(get(R3_47599, NM(405), SITE(69466))) ? ({ const Value t103829[] = {get(w_47591, NM(72), SITE(69465)), Value(646.0), Value(std::floor((num(add(x_47598, Value(10.0))) / 2600.0)))}; call(G.hash_29, undefined, t103829, uint32_t(3)); }) : Value(0.0)); Value A3_47602 = x_47598; Value B8_47603 = e_47600; Value l_47604 = ({ const bool t103831 = equal(x_47598, x02_47596); !t103831 ? Value(t103831) : ({ const Value t103830[] = {x_47598, Value((-6.0))}; call(cap3_47593, undefined, t103830, uint32_t(2)); }); }); Value r_47605 = ({ const bool t103833 = equal(e_47600, x12_47597); !t103833 ? Value(t103833) : ({ const Value t103832[] = {e_47600, Value(6.0)}; call(cap3_47593, undefined, t103832, uint32_t(2)); }); });
(void)({ const Value t103834 = cut3_47592; ({ const Value t103835[] = {made(SHAPE(1276), {A3_47602, B8_47603, Value((less(k_47601, Value(0.4), 0) ? 0.0 : (less(k_47601, Value(0.7), 0) ? 1.0 : 2.0))), Value(function(w7254, "up", 1, {l_47604, A3_47602, r_47605, B8_47603}, 2))})}; invoke(t103834, NM(5), SITE(69467), t103835, uint32_t(1)); }); });
(void)(x_47598 = e_47600);
}
} }
}
return cut3_47592;
}
// guest 26407
static Sleeper g7340(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_47871 = c[0]; Value there2_47872 = c[1]; Value t104618 = c[2]; if (t104618.undef()) t104618 = Value(0.0); Value i_47873 = t104618; 
Value p_47874 = get(self, NM(571), SITE(70111));
Value a2_47875 = undefined;
if (truthy(there2_47872)) {
{
(void)(a2_47875 = ({ const Value t104619 = S37_47871; ({ const Value t104620[] = {({ const Value t104621 = S37_47871; ({ const Value t104622[] = {TX(665)}; invoke(t104621, NM(877), SITE(70112), t104622, uint32_t(1)); }); }), ({ Value t104623 = get(p_47874, NM(827), SITE(70113)); add(t104623, Value((truthy(double(i32(num(i_47873)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_865, NM(330), SITE(70114))}; invoke(t104619, NM(421), SITE(70115), t104620, uint32_t(3)); }); }));
(void)({ const bool t104624 = true; set(a2_47875, NM(404), Value(t104624), SITE(70116)); t104624; });
if (equal(get(a2_47875, NM(10), SITE(70117)), TX(6206))) {
(void)({ Value t104626 = a2_47875; ({ const Value t104625 = ({ 0.0; undefined; }); set(t104626, NM(10), t104625, SITE(70118)); t104625; }); });
}
if (truthy(({ const Value t104633 = ({ const bool t104630 = !looseEqual(get(p_47874, NM(798), SITE(70119)), null); !t104630 ? Value(t104630) : ({ const bool t104629 = equal(i_47873, Value(0.0)); t104629 ? Value(t104629) : ({ const Value t104627 = S37_47871; ({ const Value t104628[] = {Value(0.35)}; invoke(t104627, NM(571), SITE(70120), t104628, uint32_t(1)); }); }); }); }); !truthy(t104633) ? t104633 : ({ const Value t104631 = get(self, NM(926), SITE(70121)); ({ const Value t104632[] = {null}; invoke(t104631, NM(241), SITE(70122), t104632, uint32_t(1)); }); }); }))) {
{
(void)({ Value t104636 = a2_47875; ({ const Value t104635 = ({ Value t104634 = get(p_47874, NM(798), SITE(70123)); add(t104634, Value((truthy(element(get(self, NM(926), SITE(70124)), 0.0)) ? 0.62 : (-0.62)))); }); set(t104636, NM(0), t104635, SITE(70125)); t104635; }); });
(void)({ Value t104638 = a2_47875; ({ const Value t104637 = add(get(G.IN_865, NM(330), SITE(70126)), Value(0.3)); set(t104638, NM(74), t104637, SITE(70127)); t104637; }); });
(void)(co_await Each{({ const Value t104639 = self; ({ const Value t104640[] = {a2_47875, ({ const Value t104641 = S37_47871; ({ const Value t104642[] = {Value(20.0), Value(80.0)}; invoke(t104641, NM(86), SITE(70128), t104642, uint32_t(2)); }); })}; invoke(t104639, NM(735), SITE(70129), t104640, uint32_t(2)); }); })});
}
} else {
{
Value q2_47876 = ({ const Value t104643 = self; ({ const Value t104644[] = {S37_47871}; invoke(t104643, NM(794), SITE(70130), t104644, uint32_t(1)); }); });
(void)({ Value t104646 = a2_47875; ({ const Value t104645 = get(q2_47876, NM(0), SITE(70131)); set(t104646, NM(0), t104645, SITE(70132)); t104645; }); });
(void)({ Value t104648 = a2_47875; ({ const Value t104647 = get(q2_47876, NM(74), SITE(70133)); set(t104648, NM(74), t104647, SITE(70134)); t104647; }); });
(void)(co_await Each{({ const Value t104649 = a2_47875; ({ const Value t104650[] = {({ const Value t104651 = S37_47871; ({ const Value t104652[] = {TX(166), TX(969), TX(743)}; invoke(t104651, NM(887), SITE(70135), t104652, uint32_t(3)); }); }), ({ const Value t104653 = S37_47871; ({ const Value t104654[] = {Value(1.0), Value(5.0)}; invoke(t104653, NM(86), SITE(70136), t104654, uint32_t(2)); }); })}; invoke(t104649, NM(890), SITE(70137), t104650, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_47875 = ({ const Value t104655 = S37_47871; ({ const Value t104656[] = {TX(665), ({ const Value t104657 = S37_47871; ({ const Value t104658[] = {TX(35), TX(32)}; invoke(t104657, NM(887), SITE(70138), t104658, uint32_t(2)); }); }), Value(23.7)}; invoke(t104655, NM(888), SITE(70139), t104656, uint32_t(3)); }); }));
}
if (!truthy(there2_47872)) {
{
(void)(co_await Each{({ const Value t104659 = a2_47875; ({ const Value t104660[] = {get(p_47874, NM(827), SITE(70140)), Value(24.2)}; invoke(t104659, NM(886), SITE(70141), t104660, uint32_t(2)); }); })});
(void)({ const Value t104661 = S37_47871; ({ const Value t104662[] = {TX(1117), Value((-20.0)), a2_47875}; invoke(t104661, NM(870), SITE(70142), t104662, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t104663 = self; ({ const Value t104664[] = {a2_47875, ({ const Value t104665 = S37_47871; ({ const Value t104666[] = {Value(9.0), Value(38.0)}; invoke(t104665, NM(86), SITE(70143), t104666, uint32_t(2)); }); })}; invoke(t104663, NM(2618), SITE(70144), t104664, uint32_t(2)); }); })});
if (truthy(({ const bool t104669 = !truthy(there2_47872); !t104669 ? Value(t104669) : ({ const Value t104667 = S37_47871; ({ const Value t104668[] = {Value(0.6)}; invoke(t104667, NM(571), SITE(70145), t104668, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t104670 = self; ({ const Value t104671[] = {a2_47875, ({ const Value t104672 = S37_47871; ({ const Value t104673[] = {Value(40.0), Value(150.0)}; invoke(t104672, NM(86), SITE(70146), t104673, uint32_t(2)); }); })}; invoke(t104670, NM(735), SITE(70147), t104671, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t104674 = a2_47875; ({ const Value t104675[] = {get(p_47874, NM(827), SITE(70148)), Value(24.2)}; invoke(t104674, NM(886), SITE(70149), t104675, uint32_t(2)); }); })});
(void)({ const Value t104676 = S37_47871; ({ const Value t104677[] = {TX(1117), Value((-22.0)), a2_47875}; invoke(t104676, NM(870), SITE(70150), t104677, uint32_t(3)); }); });
if (truthy(({ const Value t104678 = S37_47871; ({ const Value t104679[] = {Value(0.25)}; invoke(t104678, NM(571), SITE(70151), t104679, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t104680 = a2_47875; ({ const Value t104681[] = {({ const Value t104682 = S37_47871; ({ const Value t104683[] = {TX(655), TX(46), TX(656), TX(711)}; invoke(t104682, NM(887), SITE(70152), t104683, uint32_t(4)); }); }), ({ const Value t104684 = S37_47871; ({ const Value t104685[] = {Value(3.0), Value(9.0)}; invoke(t104684, NM(86), SITE(70153), t104685, uint32_t(2)); }); }), made(SHAPE(92), {({ const Value t104686 = S37_47871; ({ const Value t104687[] = {TX(606), TX(46), TX(657)}; invoke(t104686, NM(887), SITE(70154), t104687, uint32_t(3)); }); })})}; invoke(t104680, NM(890), SITE(70155), t104681, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t104688 = a2_47875; ({ const Value t104689[] = {Value(0.0), made(SHAPE(455), {Value(23.7)})}; invoke(t104688, NM(892), SITE(70156), t104689, uint32_t(2)); }); })});
co_return undefined;
}
Value w7340(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7340(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// steps 27761
Value w7416(const Call& c) { (void)c;     Value who4_48178 = c[0]; Value list4_48179 = c[1]; Value t105750 = c[2]; if (t105750.undef()) t105750 = Value(object()); Value o_48180 = t105750; 
return Value(function(w7417, "", 1, {who4_48178, o_48180, list4_48179}, 0));
}
// deepIn 33481
Value w7578(const Call& c) { Globals& G = *now_; (void)c;     Value L2_48648 = c[0]; Value x_48649 = c[1]; Value z_48650 = c[2]; Value w_48651 = c[3]; Value d_48652 = c[4]; 
return ({ const Value t108569 = ({ const Value t108566 = ({ const Value t108563 = get(L2_48648, NM(815), SITE(73163)); !truthy(t108563) ? t108563 : Value(!equal(get(get(L2_48648, NM(897), SITE(73164)), NM(9), SITE(73165)), TX(18))); }); !truthy(t108566) ? t108566 : Value(({ Value t108565 = ({ const Value t108564[] = {Value((num(x_48649) - num(get(get(L2_48648, NM(815), SITE(73166)), NM(0), SITE(73167)))))}; call(G.abs6_955, undefined, t108564, uint32_t(1)); }); less(t108565, add(Value((num(get(get(L2_48648, NM(815), SITE(73168)), NM(11), SITE(73169))) / 2.0)), w_48651), 0); })); }); !truthy(t108569) ? t108569 : Value(({ Value t108568 = ({ const Value t108567[] = {Value((num(z_48650) - num(get(get(L2_48648, NM(815), SITE(73170)), NM(74), SITE(73171)))))}; call(G.abs6_955, undefined, t108567, uint32_t(1)); }); less(t108568, add(Value(0.8), d_48652), 0); })); });
}
// wheel2 34709
Value w7754(const Call& c) { (void)c;     Value P14_49224 = c[0]; Value t_49225 = c[1]; Value x_49226 = c[2]; Value r_49227 = c[3]; Value t110252 = c[4]; if (t110252.undef()) t110252 = TX(418); Value col_49228 = t110252; 
(void)({ const Value t110253 = P14_49224; ({ const Value t110254[] = {x_49226, r_49227, r_49227, ({ const Value t110255[] = {col_49228}; call(t_49225, undefined, t110255, uint32_t(1)); })}; invoke(t110253, NM(207), SITE(74689), t110254, uint32_t(4)); }); });
(void)({ const Value t110256 = P14_49224; ({ const Value t110257[] = {x_49226, r_49227, Value((num(r_49227) * 0.55)), ({ const Value t110258[] = {TX(69)}; call(t_49225, undefined, t110258, uint32_t(1)); }), Value(false)}; invoke(t110256, NM(207), SITE(74690), t110257, uint32_t(5)); }); });
return undefined;
}
// chair 34809
Value w7769(const Call& c) { Globals& G = *now_; (void)c;     Value K_49356 = c[0]; Value a2_49357 = c[1]; Value x_49358 = c[2]; Value y_49359 = c[3]; Value m3_49360 = c[4]; Value t_49361 = c[5]; Value line8_49362 = c[6]; 
Value P14_49363 = ({ const Value t110433[] = {K_49356, a2_49357, x_49358, y_49359, m3_49360, line8_49362}; call(G.pen2_997, undefined, t110433, uint32_t(6)); }); Value q2_49364 = ({ const Value t110434[] = {({ const Value t110435 = get(a2_49357, NM(121), SITE(74765)); truthy(t110435) ? t110435 : TX(6299); })}; call(t_49361, undefined, t110434, uint32_t(1)); });
(void)({ const Value t110436 = P14_49363; ({ const Value t110437[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_49364, Value(0.06)}; invoke(t110436, NM(195), SITE(74766), t110437, uint32_t(3)); }); });
(void)({ const Value t110438 = P14_49363; ({ const Value t110439[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t110440[] = {TX(376)}; call(t_49361, undefined, t110440, uint32_t(1)); }), Value(0.025)}; invoke(t110438, NM(195), SITE(74767), t110439, uint32_t(3)); }); });
(void)({ const Value t110441 = P14_49363; ({ const Value t110442[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t110443[] = {TX(376)}; call(t_49361, undefined, t110443, uint32_t(1)); }), Value(0.025)}; invoke(t110441, NM(195), SITE(74768), t110442, uint32_t(3)); }); });
return undefined;
}
// ready3 35873
Value w7841(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49878 = c[0]; 
if (truthy(get(q2_49878, NM(1220), SITE(75522)))) {
return q2_49878;
}
if (equal(Value(kindOf(get(q2_49878, NM(753), SITE(75523)))), TX(86))) {
(void)({ const Value t111606 = ({ const Value t111604 = ({ const Value t111602 = ({ const Value t111600 = get(q2_49878, NM(753), SITE(75524)); ({ const Value t111601[] = {regex(TX(6319), "g")}; invoke(t111600, NM(1014), SITE(75525), t111601, uint32_t(1)); }); }); ({ const Value t111603[] = {Value(0.0), Value(2.0)}; invoke(t111602, NM(187), SITE(75526), t111603, uint32_t(2)); }); }); ({ const Value t111605[] = {global(NM(1012), SITE(75527))}; invoke(t111604, NM(41), SITE(75528), t111605, uint32_t(1)); }); }); set(q2_49878, NM(972), t111606, SITE(75529)); t111606; });
}
for (Walk t111607(listed({TX(555), TX(504), TX(6320), TX(6321), TX(302), TX(6191), TX(6322), TX(6323), TX(6324), TX(1582), TX(6325), TX(6326)})); t111607.next();) { Value k_49879 = t111607.now();
if (equal(Value(kindOf(element(q2_49878, k_49879))), TX(86))) {
(void)({ const Value t111609 = ({ const Value t111608[] = {element(q2_49878, k_49879)}; call(G.P8_1009, undefined, t111608, uint32_t(1)); }); put(q2_49878, k_49879, t111609); t111609; });
}
}
if (truthy(get(q2_49878, NM(746), SITE(75530)))) {
(void)({ const Value t111611 = listed({({ const Value t111610[] = {element(get(q2_49878, NM(746), SITE(75531)), 0.0)}; call(G.P8_1009, undefined, t111610, uint32_t(1)); }), element(get(q2_49878, NM(746), SITE(75532)), 1.0)}); set(q2_49878, NM(746), t111611, SITE(75533)); t111611; });
}
if (truthy(get(q2_49878, NM(980), SITE(75534)))) {
(void)({ const Value t111614 = ({ const Value t111612 = get(q2_49878, NM(980), SITE(75535)); ({ const Value t111613[] = {Value(function(w7842, "", 1, {}, 2))}; invoke(t111612, NM(41), SITE(75536), t111613, uint32_t(1)); }); }); set(q2_49878, NM(980), t111614, SITE(75537)); t111614; });
}
(void)({ const bool t111615 = true; set(q2_49878, NM(1220), Value(t111615), SITE(75538)); t111615; });
return q2_49878;
}
// soon2 36366
Value w7860(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_49971 = c.fn->held_()[0]; const Value v_49972 = c.fn->held_()[1]; const Value len_49973 = c.fn->held_()[2]; const Value cars6_49974 = c.fn->held_()[3];  Value X_49983 = c[0]; Value own8_49984 = c[1]; 
Box* t_49985 = box(Value(99.0));

if (!equal(own8_49984, get(self, NM(454), SITE(75801)))) {
(void)f7861((({ double t111869 = ({ double t111868 = (num(X_49983) - num(s2_49971)); (t111868 * Jsign(num(({ const Value t111867 = v_49972; truthy(t111867) ? t111867 : Value(1.0); })))); }); (t111869 - (num(len_49973) / 2.0)); }) - 1.2), Value(std::fabs(num(v_49972))), len_49973, t_49985);
}
for (Walk t111870(cars6_49974); t111870.next();) { Value o_49991 = t111870.now();
if (((!truthy(get(o_49991, NM(497), SITE(75802))) && equal(Value((less(get(o_49991, NM(85), SITE(75803)), Value(0.0), 1) && less(({ const Value t111871 = get(o_49991, NM(6), SITE(75804)); truthy(t111871) ? t111871 : Value(0.0); }), Value((-0.5)), 1))), own8_49984)) && (std::fabs((num(get(o_49991, NM(81), SITE(75805))) - num(X_49983))) < 420.0))) {
(void)({ double t111874 = (({ double t111873 = ({ double t111872 = (num(X_49983) - num(get(o_49991, NM(81), SITE(75806)))); (t111872 * num(get(o_49991, NM(85), SITE(75807)))); }); (t111873 - (num(get(o_49991, NM(11), SITE(75808))) / 2.0)); }) - 1.2); Value t111875 = get(o_49991, NM(141), SITE(75809)); f7861(t111874, t111875, get(o_49991, NM(11), SITE(75810)), t_49985); });
}
}
return t_49985->v;
}
// marks 43286
Value w8042(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_50720 = c[0]; 
return ({ const Value t113257 = self; ({ const Value t113258[] = {get(self, NM(1122), SITE(76717)), j_50720, Value(function(w8043, "", 0, {j_50720, self}, 2)), Value(160.0)}; invoke(t113257, NM(606), SITE(76718), t113258, uint32_t(4)); }); });
}
// function 43448
Value w8073(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50729 = num(c.fn->held_()[0]); const Value someLane_50743 = c.fn->held_()[1]; const Value on13_50752 = c.fn->held_()[2]; const Value area5_50735 = c.fn->held_()[3]; const Value j_50725 = c.fn->held_()[4]; const bool slabs2_50745 = truthy(c.fn->held_()[5]); const Value w_50727 = c.fn->held_()[6]; const Value free4_50737 = c.fn->held_()[7]; const Value N8_50730 = c.fn->held_()[8]; const Value out7_50726 = c.fn->held_()[9];  Value h4_50895 = c[0]; 
double X_50896 = (S03_50729 + ({ Value t113620 = ({ const Value t113619[] = {Value(0.0)}; call(h4_50895, undefined, t113619, uint32_t(1)); }); (num(t113620) * G.CELL7_1145); })); double o_50897 = ({ double t113623 = f8055(Value(X_50896), ({ const Value t113621[] = {Value(1.0)}; call(h4_50895, undefined, t113621, uint32_t(1)); }), w_50727); (t113623 + ((num(({ const Value t113622[] = {Value(2.0)}; call(h4_50895, undefined, t113622, uint32_t(1)); })) - 0.5) * 0.5)); });
if (truthy(f8057(Value((X_50896 - 2.0)), Value((X_50896 + 2.0)), free4_50737, N8_50730))) {
(void)({ Value t113631 = ({ const Value t113624 = self; ({ const Value t113625[] = {Value(X_50896), Value(o_50897), Value((0.16 + (0.2 * num(({ const Value t113626[] = {Value(3.0)}; call(h4_50895, undefined, t113626, uint32_t(1)); }))))), Value((1.5 + (2.2 * num(({ const Value t113627[] = {Value(4.0)}; call(h4_50895, undefined, t113627, uint32_t(1)); }))))), ({ double t113630 = (num(j_50725) * 5.0); add(Value(t113630), ({ const Value t113628[] = {Value((num(({ const Value t113629[] = {Value(5.0)}; call(h4_50895, undefined, t113629, uint32_t(1)); })) * 900.0))}; call(G.floor4_1149, undefined, t113628, uint32_t(1)); })); })}; invoke(t113624, NM(1701), SITE(76843), t113625, uint32_t(5)); }); }); f8045(t113631, Value((slabs2_50745 ? 0.76 : 0.82)), made(SHAPE(184), {Value(0.5)}), out7_50726); });
}
return undefined;
}
// perlin 44170
Value w8110(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51113 = c[0]; Value seed2_51114 = c[1]; 
Value g_51115 = ({ const Value t113963[] = {Value(((num(P14_51113) * num(P14_51113)) * 2.0))}; construct(global(NM(485), SITE(76972)), t113963, uint32_t(1)); });
{ double i_51116 = 0.0;
for (; ({ double t113965 = i_51116; (t113965 < (num(P14_51113) * num(P14_51113))); }); (i_51116 = (i_51116 + 1.0))) {
{
double a2_51117 = ({ double t113967 = G.TAU23_1186; (t113967 * num(({ const Value t113966[] = {seed2_51114, P14_51113, Value(i_51116)}; call(G.hash_29, undefined, t113966, uint32_t(3)); }))); });
(void)({ const double t113968 = std::cos(a2_51117); put(g_51115, Value((i_51116 * 2.0)), Value(t113968)); t113968; });
(void)({ const double t113969 = std::sin(a2_51117); put(g_51115, Value(((i_51116 * 2.0) + 1.0)), Value(t113969)); t113969; });
}
} }
return Value(function(w8111, "", 2, {P14_51113, g_51115}, 2));
}
// edge5 46401
double f8231(double dir_52045, Value w_52030, Box* d_52032, Value top2_52033) { 
double x_52046 = 0.0;
while (((x_52046 < 110.0) && less(({ const Value t115928 = w_52030; ({ const Value t115929[] = {({ Value t115930 = get(d_52032->v, NM(81), SITE(78224)); add(t115930, Value((dir_52045 * x_52046))); })}; invoke(t115928, NM(338), SITE(78225), t115929, uint32_t(1)); }); }), top2_52033, 0))) {
(void)(x_52046 = (x_52046 + 2.0));
}
return x_52046;
}
// begin 47571
Value w8332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_52539 = c[0]; Value L2_52540 = c[1]; Value time_52541 = c[2]; Value s2_52542 = c[3]; 
Value dt_52543 = (equal(get(self, NM(94), SITE(79481)), null) ? Value(0.0) : ({ const Value t117527[] = {Value((num(time_52541) - num(get(self, NM(94), SITE(79480))))), Value(0.0), Value(0.2)}; call(G.clamp_25, undefined, t117527, uint32_t(3)); }));
if ((less(dt_52543, Value(0.0), 1) && less(dt_52543, Value(0.2), 0))) {
{
(void)({ const Value t117531 = ({ Value t117530 = ({ const Value t117528 = get(self, NM(925), SITE(79482)); !t117528.none() ? t117528 : Value((1.0 / 60.0)); }); add(t117530, Value(((num(dt_52543) - num(({ const Value t117529 = get(self, NM(925), SITE(79483)); !t117529.none() ? t117529 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(925), t117531, SITE(79484)); t117531; });
(void)({ const Value t117534 = ({ const Value t117532[] = {({ Value t117533 = get(self, NM(863), SITE(79485)); add(t117533, Value(((less(get(self, NM(925), SITE(79486)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_52543)))); }), Value(0.35), Value(1.0)}; call(G.clamp_25, undefined, t117532, uint32_t(3)); }); set(self, NM(863), t117534, SITE(79487)); t117534; });
}
}
(void)({ const Value t117535 = dt_52543; set(self, NM(2273), t117535, SITE(79488)); t117535; });
(void)({ const Value t117536 = time_52541; set(self, NM(94), t117536, SITE(79489)); t117536; });
(void)({ const Value t117537 = s2_52542; set(self, NM(81), t117537, SITE(79490)); t117537; });
(void)({ const Value t117538 = here3_52539; set(self, NM(91), t117538, SITE(79491)); t117538; });
(void)({ const Value t117539 = L2_52540; set(self, NM(190), t117539, SITE(79492)); t117539; });
(void)({ const Value t117540 = self; const Value t117542 = get(t117540, NM(1197), SITE(79493)); const Value t117543 = add(t117542, Value((num(get(here3_52539, NM(237), SITE(79494))) * num(dt_52543)))); set(t117540, NM(1197), t117543, SITE(79495)); t117543; });
(void)({ const Value t117544 = self; const Value t117546 = get(t117544, NM(1819), SITE(79496)); const Value t117547 = add(t117546, Value((num(dt_52543) * (less(get(here3_52539, NM(856), SITE(79499)), Value(0.5), 1) ? (1.3 + ({ double t117548 = (1.1 * num(get(here3_52539, NM(856), SITE(79497)))); (t117548 * num(get(here3_52539, NM(1187), SITE(79498)))); })) : 8.5)))); set(t117544, NM(1819), t117547, SITE(79500)); t117547; });
Value day17_52544 = get(L2_52540, NM(223), SITE(79501)); double r_52545 = ({ Value t117549 = get(here3_52539, NM(69), SITE(79502)); (num(t117549) * (1.0 - num(get(here3_52539, NM(856), SITE(79503))))); }); double sn_52546 = ({ Value t117550 = get(here3_52539, NM(69), SITE(79504)); (num(t117550) * num(get(here3_52539, NM(856), SITE(79505)))); });
Value heavy_52547 = ({ const Value t117551[] = {here3_52539}; call(G.heavyOf_1302, undefined, t117551, uint32_t(1)); }); Value sand3_52548 = get(here3_52539, NM(163), SITE(79506)); Value fog_52549 = ({ const Value t117552[] = {get(here3_52539, NM(1154), SITE(79507)), Value(0.15), Value(0.8)}; call(G.ease_28, undefined, t117552, uint32_t(3)); });
(void)({ const Value t117553 = heavy_52547; set(self, NM(562), t117553, SITE(79508)); t117553; });
(void)({ const Value t117554 = fog_52549; set(self, NM(805), t117554, SITE(79509)); t117554; });
(void)({ day17_52544; undefined; });
(void)({ r_52545; undefined; });
(void)({ sand3_52548; undefined; });
(void)({ const Value t117555 = get(here3_52539, NM(634), SITE(79510)); set(self, NM(2726), t117555, SITE(79511)); t117555; });
(void)({ const double t117559 = ({ double t117558 = Jpow(num(({ const Value t117556[] = {Value((({ double t117557 = std::fabs(num(get(here3_52539, NM(237), SITE(79512)))); Jmax(t117557, (0.5 * num(get(here3_52539, NM(285), SITE(79513))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp_25, undefined, t117556, uint32_t(3)); })), 1.3); (t117558 * (less(get(here3_52539, NM(237), SITE(79514)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2137), Value(t117559), SITE(79515)); t117559; });
(void)({ const double t117560 = sn_52546; set(self, NM(2727), Value(t117560), SITE(79516)); t117560; });
(void)({ const Value t117562 = ({ const Value t117561 = get(here3_52539, NM(1175), SITE(79517)); truthy(t117561) ? t117561 : Value(0.0); }); set(self, NM(1175), t117562, SITE(79518)); t117562; });
{
Value q2_52550 = get(get(get(get(self, NM(32), SITE(79519)), NM(383), SITE(79520)), NM(336), SITE(79521)), NM(212), SITE(79522));
(void)({ const double t117564 = (1.0 + (num(({ const Value t117563[] = {q2_52550, Value(2.0), Value(22.0)}; call(G.ease_28, undefined, t117563, uint32_t(3)); })) * 0.9)); set(self, NM(1384), Value(t117564), SITE(79523)); t117564; });
(void)({ const double t117566 = (1.1 * num(({ const Value t117565[] = {q2_52550, Value(2.0), Value(24.0)}; call(G.ease_28, undefined, t117565, uint32_t(3)); }))); set(self, NM(354), Value(t117566), SITE(79524)); t117566; });
}
(void)({ const Value t117567 = get(self, NM(1010), SITE(79525)); ({ const Value t117568[] = {dt_52543, here3_52539}; invoke(t117567, NM(2270), SITE(79526), t117568, uint32_t(2)); }); });
(void)({ const bool t117569 = true; set(self, NM(1313), Value(t117569), SITE(79527)); t117569; });
return undefined;
}
// function 47834
Value w8357(const Call& c) { (void)c;   const Value R3_52690 = c.fn->held_()[0];  Value i_52745 = c[0]; 
return element(get(R3_52690, NM(1354), SITE(79902)), i_52745);
}
// tintOf 48433
Value w8399(const Call& c) { (void)c;     Value a2_53412 = c[0]; Value b_53413 = c[1]; Value k_53414 = c[2]; 
double l_53415 = Jpow(({ double t118999 = (0.75 + (0.3963377774 * num(a2_53412))); (t118999 + (0.2158037573 * num(b_53413))); }), 3.0); double m3_53416 = Jpow(({ double t119000 = (0.75 - (0.1055613458 * num(a2_53412))); (t119000 - (0.0638541728 * num(b_53413))); }), 3.0); double s2_53417 = Jpow(({ double t119001 = (0.75 - (0.0894841775 * num(a2_53412))); (t119001 - (1.291485548 * num(b_53413))); }), 3.0); double r_53418 = Jmax(0.02, (((4.0767416621 * l_53415) - (3.3077115913 * m3_53416)) + (0.2309699292 * s2_53417))); double g_53419 = Jmax(0.02, ((((-1.2684380046) * l_53415) + (2.6097574011 * m3_53416)) - (0.3413193965 * s2_53417))); double c2_53420 = Jmax(0.02, ((((-0.0041960863) * l_53415) - (0.7034186147 * m3_53416)) + (1.707614701 * s2_53417))); double y_53421 = (((0.2126 * r_53418) + (0.7152 * g_53419)) + (0.0722 * c2_53420));
return listed({Value(Jpow((r_53418 / y_53421), num(k_53414))), Value(Jpow((g_53419 / y_53421), num(k_53414))), Value(Jpow((c2_53420 / y_53421), num(k_53414)))});
}
// function 49341
Value w8444(const Call& c) { (void)c;      
return made(SHAPE(1430), {({ const Value t119411 = ({ const Value t119410[] = {Value(1024.0)}; construct(global(NM(1104), SITE(80972)), t119410, uint32_t(1)); }); ({ const Value t119412[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t119411, NM(134), SITE(80973), t119412, uint32_t(1)); }); }), ({ const Value t119413[] = {Value(1024.0)}; construct(global(NM(485), SITE(80974)), t119413, uint32_t(1)); }), ({ const Value t119414[] = {Value(1024.0)}; construct(global(NM(1144), SITE(80975)), t119414, uint32_t(1)); })});
}
// function 54742
Value w8596(const Call& c) { (void)c;     Value a2_54619 = c[0]; 
return listed({listed({a2_54619, Value((-2.9))}), listed({add(a2_54619, Value(0.04)), Value((-1.75))})});
}
// H5 54912
Value f8612(double u_54678, Value K_54666, Value i_54667, double d_54669) { 
return add(add(({ const Value t122181 = get(K_54666, NM(62), SITE(82665)); ({ const Value t122182[] = {f8611(u_54678, i_54667, d_54669), Value(f8610(u_54678))}; invoke(t122181, NM(6), SITE(82666), t122182, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_54678 * 21.0))))));
}
// function 55012
Value w8622(const Call& c) { (void)c;   const double a2_54730 = num(c.fn->held_()[0]);  Value __54731 = c[0]; Value e_54732 = c[1]; 
return listed({listed({Value(((a2_54730 + 0.3) + (num(e_54732) * 0.3))), Value(0.0)}), listed({Value(((a2_54730 + 0.22) + (num(e_54732) * 0.31))), Value(1.74)})});
}
// function 55196
Value w8658(const Call& c) { (void)c;   const Value c2_54847 = c.fn->held_()[0];   
return ({ const Value t122574 = c2_54847; invoke(t122574, NM(134), SITE(82895), nullptr, uint32_t(0)); });
}
// function 55856
Value w8722(const Call& c) { Globals& G = *now_; (void)c;   const double t_55131 = num(c.fn->held_()[0]);  Value e_55134 = c[0]; 
double u_55135 = (t_55131 + ((num(e_55134) * G.TAU6_260) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_55135) * 0.75))), Value((1.5 - (std::sin(u_55135) * 0.75)))}), listed({Value((3.0 + (std::cos(u_55135) * 0.75))), Value((1.5 + (std::sin(u_55135) * 0.75)))})});
}
// snowcat 56111
Value w8750(const Call& c) { Globals& G = *now_; (void)c;     Value K_55286 = c[0]; Value q2_55287 = c[1]; Value T4_55288 = c[2]; 
if (!truthy(({ const Value t123348[] = {K_55286}; call(G.snowy3_1535, undefined, t123348, uint32_t(1)); }))) {
return undefined;
}
Value g_55289 = (less(get(get(K_55286, NM(190), SITE(83411)), NM(321), SITE(83412)), Value((-1.0)), 0) ? ({ const Value t123349[] = {K_55286, Value(50.0), Value(2.4), Value((num(({ const Value t123350 = T4_55288; ({ const Value t123351[] = {Value(1.0)}; invoke(t123350, NM(97), SITE(83410), t123351, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t123349, uint32_t(4)); }) : made(SHAPE(1460), {Value(0.0), Value(1.0)})); const Value t123355 = listOf(({ const Value t123352 = T4_55288; ({ const Value t123353[] = {({ Value t123354 = get(q2_55287, NM(81), SITE(83413)); add(t123354, get(g_55289, NM(0), SITE(83414))); })}; invoke(t123352, NM(6), SITE(83415), t123353, uint32_t(1)); }); })); Value x_55290 = element(t123355, 0.0); Value y_55291 = element(t123355, 1.0); Value P14_55292 = ({ Value t123357 = ({ Obj* t123356 = object(3); copyInto(t123356, T4_55288); t123356->put(NM(0), x_55290); t123356->put(NM(33), y_55291); Value{t123356}; }); f89(K_55286, t123357, made(SHAPE(171), {get(g_55289, NM(85), SITE(83416))})); });
(void)({ const Value t123358 = P14_55292; ({ const Value t123359[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t123358, NM(203), SITE(83417), t123359, uint32_t(2)); }); });
(void)({ const Value t123360 = P14_55292; ({ const Value t123361[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t123360, NM(204), SITE(83418), t123361, uint32_t(5)); }); });
(void)({ const Value t123362 = P14_55292; ({ const Value t123363[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t123364 = K_55286; ({ const Value t123365[] = {({ const Value t123366 = K_55286; ({ const Value t123367[] = {({ const Value t123368 = get(K_55286, NM(190), SITE(83419)); ({ const Value t123369[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t123368, NM(229), SITE(83420), t123369, uint32_t(1)); }); }), G.WARM3_262, Value((0.4 * num(get(get(K_55286, NM(190), SITE(83421)), NM(179), SITE(83422)))))}; invoke(t123366, NM(189), SITE(83423), t123367, uint32_t(3)); }); })}; invoke(t123364, NM(188), SITE(83424), t123365, uint32_t(1)); }); })}; invoke(t123362, NM(203), SITE(83425), t123363, uint32_t(2)); }); });
(void)({ const Value t123370 = P14_55292; ({ const Value t123371[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P14_55292, NM(191), SITE(83426))))))}; invoke(t123370, NM(205), SITE(83427), t123371, uint32_t(3)); }); });
(void)({ const Value t123372 = P14_55292; ({ const Value t123373[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t123372, NM(203), SITE(83428), t123373, uint32_t(2)); }); });
(void)({ const Value t123374 = P14_55292; ({ const Value t123375[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t123374, NM(204), SITE(83429), t123375, uint32_t(5)); }); });
(void)({ const Value t123376 = P14_55292; ({ const Value t123377[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t123376, NM(217), SITE(83430), t123377, uint32_t(6)); }); });
(void)({ const Value t123378 = P14_55292; ({ const Value t123379[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t123378, NM(219), SITE(83431), t123379, uint32_t(6)); }); });
return undefined;
}
// area 56577
Value w8793(const Call& c) { (void)c;   const Value c2_55405 = c.fn->held_()[0]; const Value X_55406 = c.fn->held_()[1]; const Value Y_55407 = c.fn->held_()[2]; const Value ink_55403 = c.fn->held_()[3]; const Value x_55400 = c.fn->held_()[4]; const Value m3_55402 = c.fn->held_()[5]; const Value dir_55404 = c.fn->held_()[6]; const Value y_55401 = c.fn->held_()[7];  Value l_55410 = c[0]; Value f3_55411 = c[1]; Value t123631 = c[2]; if (t123631.undef()) t123631 = Value(true); Value s2_55412 = t123631; 
(void)({ const Value t123632 = c2_55405; invoke(t123632, NM(132), SITE(83576), nullptr, uint32_t(0)); });
{ double i_55413 = 0.0;
for (; ({ double t123634 = i_55413; less(Value(t123634), lengthOf(l_55410, SITE(83577)), 0); }); (i_55413 = (i_55413 + 1.0))) {
(void)({ const Value t123635 = c2_55405; const Value t123636 = element(t123635, (truthy(i_55413) ? TX(87) : TX(88))); ({ const Value t123637[] = {f8791(element(element(l_55410, i_55413), 0.0), x_55400, m3_55402, dir_55404), Value(f8792(element(element(l_55410, i_55413), 1.0), y_55401, m3_55402))}; call(t123636, t123635, t123637, uint32_t(2)); }); });
} }
(void)({ const Value t123638 = c2_55405; invoke(t123638, NM(137), SITE(83578), nullptr, uint32_t(0)); });
(void)({ const Value t123639 = f3_55411; set(c2_55405, NM(49), t123639, SITE(83579)); t123639; });
(void)({ const Value t123640 = c2_55405; invoke(t123640, NM(134), SITE(83580), nullptr, uint32_t(0)); });
if (truthy(s2_55412)) {
{
(void)({ const Value t123641 = ink_55403; set(c2_55405, NM(131), t123641, SITE(83581)); t123641; });
(void)({ const Value t123642 = c2_55405; invoke(t123642, NM(136), SITE(83582), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lines 56588
Value w8794(const Call& c) { (void)c;   const Value c2_55405 = c.fn->held_()[0]; const Value X_55406 = c.fn->held_()[1]; const Value Y_55407 = c.fn->held_()[2]; const Value ink_55403 = c.fn->held_()[3]; const Value x_55400 = c.fn->held_()[4]; const Value m3_55402 = c.fn->held_()[5]; const Value dir_55404 = c.fn->held_()[6]; const Value y_55401 = c.fn->held_()[7];  Value l_55414 = c[0]; Value col_55415 = c[1]; Value w_55416 = c[2]; 
(void)({ const Value t123643 = c2_55405; invoke(t123643, NM(132), SITE(83583), nullptr, uint32_t(0)); });
for (Walk t123644(l_55414); t123644.next();) { Value q2_55418 = t123644.now();
{ double i_55419 = 0.0;
for (; ({ double t123646 = i_55419; less(Value(t123646), lengthOf(q2_55418, SITE(83584)), 0); }); (i_55419 = (i_55419 + 1.0))) {
(void)({ const Value t123647 = c2_55405; const Value t123648 = element(t123647, (truthy(i_55419) ? TX(87) : TX(88))); ({ const Value t123649[] = {f8791(element(element(q2_55418, i_55419), 0.0), x_55400, m3_55402, dir_55404), Value(f8792(element(element(q2_55418, i_55419), 1.0), y_55401, m3_55402))}; call(t123648, t123647, t123649, uint32_t(2)); }); });
} }
}
(void)({ const Value t123651 = ({ const Value t123650 = col_55415; truthy(t123650) ? t123650 : ink_55403; }); set(c2_55405, NM(131), t123651, SITE(83585)); t123651; });
Value o_55417 = get(c2_55405, NM(135), SITE(83586));
(void)({ const Value t123653 = ({ const Value t123652 = w_55416; truthy(t123652) ? t123652 : o_55417; }); set(c2_55405, NM(135), t123653, SITE(83587)); t123653; });
(void)({ const Value t123654 = c2_55405; invoke(t123654, NM(136), SITE(83588), nullptr, uint32_t(0)); });
(void)({ const Value t123655 = o_55417; set(c2_55405, NM(135), t123655, SITE(83589)); t123655; });
return undefined;
}
// function 56757
Value w8826(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55570 = c[0]; 
Value l_55571 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double i_55572 = 0.0;
for (; (i_55572 <= 15.0); (i_55572 = (i_55572 + 1.0))) {
{
double a2_55573 = ((-1.62) + ((3.24 * i_55572) / 15.0)); double k_55574 = ({ double t123872 = (truthy(double(i32(i_55572) & i32(1.0))) ? 0.93 : 1.04); (t123872 * (0.86 + (0.28 * num(({ const Value t123871[] = {s2_55570, Value(i_55572)}; call(G.hash_29, undefined, t123871, uint32_t(2)); }))))); });
(void)({ const Value t123873 = l_55571; ({ const Value t123874[] = {listed({Value(((std::sin(a2_55573) * 0.46) * k_55574)), Value(Jmax(0.05, (0.4 + ((std::cos(a2_55573) * 0.58) * k_55574))))})}; invoke(t123873, NM(5), SITE(83680), t123874, uint32_t(1)); }); });
}
} }
(void)({ const Value t123875 = l_55571; ({ const Value t123876[] = {listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.0), Value(0.0)})}; invoke(t123875, NM(5), SITE(83681), t123876, uint32_t(3)); }); });
(void)({ const bool t123877 = true; set(l_55571, NM(59), Value(t123877), SITE(83682)); t123877; });
return l_55571;
}
// thick 57778
Value f8886(Value l_55982, Value col_55983, double t_55984, Value c2_55972, Value P14_55968, Value w_55975) { 
(void)({ const Value t125355 = ({ const Value t125354 = TX(70); set(c2_55972, NM(129), t125354, SITE(84627)); t125354; }); set(c2_55972, NM(130), t125355, SITE(84628)); t125355; });
(void)({ const Value t125356 = P14_55968; ({ const Value t125357[] = {listed({l_55982}), get(P14_55968, NM(196), SITE(84629)), Value(((t_55984 * num(w_55975)) + 1.2))}; invoke(t125356, NM(205), SITE(84630), t125357, uint32_t(3)); }); });
(void)({ const Value t125358 = P14_55968; ({ const Value t125359[] = {listed({l_55982}), col_55983, Value((t_55984 * num(w_55975)))}; invoke(t125358, NM(205), SITE(84631), t125359, uint32_t(3)); }); });
return undefined;
}
// function 58978
Value w9004(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56539 = c.fn->held_()[0]; const Value T4_56538 = c.fn->held_()[1];  Value K3_56542 = c[0]; Value P15_56543 = c[1]; 
return ({ const Value t126546 = P15_56543; ({ const Value t126547[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t126548[] = {K3_56542, Value((double(i32(num(({ Value t126549 = get(p_56539, NM(78), SITE(85357)); add(t126549, get(T4_56538, NM(192), SITE(85358))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue_1652, undefined, t126548, uint32_t(3)); }), Value(0.16)}; invoke(t126546, NM(219), SITE(85359), t126547, uint32_t(5)); }); });
}
// function 60253
Value w9090(const Call& c) { (void)c;   const Value R3_56816 = c.fn->held_()[0];  Value p_56821 = c[0]; 
return ({ Arr* t126969 = array(1); spread(t126969, p_56821); const Value t126969r = call(R3_56816, undefined, t126969->a, uint32_t(t126969->n)); keep(t126969); t126969r; });
}
// stripmall 60704
Value w9131(const Call& c) { Globals& G = *now_; (void)c;     Value K_57114 = c[0]; Value i_57115 = c[1]; Value T4_57116 = c[2]; 
Value P14_57117 = ({ const Value t127781[] = {K_57114, T4_57116}; call(G.kit3_1717, undefined, t127781, uint32_t(2)); }); Value Q_57118 = ({ const Value t127782[] = {K_57114, get(T4_57116, NM(76), SITE(86088)), get(T4_57116, NM(33), SITE(86089)), get(T4_57116, NM(191), SITE(86090)), get(T4_57116, NM(195), SITE(86091))}; call(G.pen3_1569, undefined, t127782, uint32_t(5)); }); Value W6_57119 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_57120 = listed({TX(6979), TX(6980), TX(6981), TX(1814), TX(6982), TX(6983), TX(6984), TX(6985), TX(6986), TX(6987)});
(void)({ const Value t127783 = P14_57117; ({ const Value t127784[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W6_57119}; invoke(t127783, NM(204), SITE(86092), t127784, uint32_t(5)); }); });
(void)({ const Value t127785 = P14_57117; ({ const Value t127786[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t127785, NM(203), SITE(86093), t127786, uint32_t(2)); }); });
(void)({ const Value t127787 = P14_57117; ({ const Value t127788[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W6_57119}; invoke(t127787, NM(203), SITE(86094), t127788, uint32_t(2)); }); });
{ double e_57121 = 0.0;
for (; (e_57121 < 6.0); (e_57121 = (e_57121 + 1.0))) {
{
double a2_57122 = ((-23.4) + (e_57121 * 8.0)); Value w_57123 = element(n3_57120, Jmod(num(({ Value t127790 = get(i_57115, NM(72), SITE(86095)); add(t127790, Value((e_57121 * 3.0))); })), 10.0));
(void)({ const Value t127791 = P14_57117; ({ const Value t127792[] = {Value(a2_57122), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t127793 = get(i_57115, NM(72), SITE(86096)); add(t127793, Value(e_57121)); }), made(SHAPE(413), {Value(0.85)})}; invoke(t127791, NM(214), SITE(86097), t127792, uint32_t(10)); }); });
(void)({ const Value t127794 = P14_57117; ({ const Value t127795[] = {Value((a2_57122 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t127794, NM(204), SITE(86098), t127795, uint32_t(5)); }); });
(void)({ const Value t127796[] = {K_57114, Q_57118, w_57123, Value((a2_57122 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_57123, SITE(86099)))))), ({ Value t127798 = listed({get(G.NEON2_1566, NM(1067), SITE(86100)), get(G.NEON2_1566, NM(1498), SITE(86101)), get(G.NEON2_1566, NM(864), SITE(86102)), get(G.NEON2_1566, NM(775), SITE(86103)), get(G.NEON2_1566, NM(25), SITE(86104)), get(G.NEON2_1566, NM(300), SITE(86105))}); element(t127798, Jmod(num(({ double t127797 = e_57121; add(Value(t127797), get(i_57115, NM(72), SITE(86106))); })), 6.0)); })}; call(G.neonText_1572, undefined, t127796, uint32_t(7)); });
}
} }
(void)({ const Value t127799[] = {P14_57117, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm_1452, undefined, t127799, uint32_t(5)); });
(void)({ const Value t127800[] = {P14_57117, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm_1452, undefined, t127800, uint32_t(5)); });
(void)({ const Value t127801[] = {K_57114, i_57115, Value((num(get(i_57115, NM(74), SITE(86107))) - 1.0)), listed({listed({Value((-20.0)), TX(1913), ({ Value t127802 = G.PAINT_1727; element(t127802, Jmod(num(get(i_57115, NM(72), SITE(86108))), 7.0)); })}), listed({Value((-13.0)), TX(1816), ({ Value t127803 = G.PAINT_1727; element(t127803, Jmod(num(add(get(i_57115, NM(72), SITE(86109)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1267), ({ Value t127804 = G.PAINT_1727; element(t127804, Jmod(num(add(get(i_57115, NM(72), SITE(86110)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(1914), ({ Value t127805 = G.PAINT_1727; element(t127805, Jmod(num(add(get(i_57115, NM(72), SITE(86111)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(927), TX(6988)})})}; call(G.cars2_1724, undefined, t127801, uint32_t(4)); });
(void)({ const Value t127806[] = {K_57114, i_57115, Value((num(get(i_57115, NM(74), SITE(86112))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(198), {TX(606), Value(1.0)})}), listed({Value(10.0), made(SHAPE(175), {Value((-1.0)), TX(308)})})})}; call(G.people3_1723, undefined, t127806, uint32_t(4)); });
return undefined;
}
// function 61501
Value w9203(const Call& c) { (void)c;     Value a2_57584 = c[0]; 
return listed({listed({a2_57584, Value(0.0)}), listed({a2_57584, Value(8.4)})});
}
// function 61637
Value w9218(const Call& c) { (void)c;   const Value c2_57646 = c.fn->held_()[0]; const Value x_57648 = c.fn->held_()[1]; const Value d_57644 = c.fn->held_()[2]; const double m3_57647 = num(c.fn->held_()[3]); const Value y_57649 = c.fn->held_()[4];  const Value t129427 = listOf(c[0]); Value a2_57655 = element(t129427, 0.0); Value b_57656 = element(t129427, 1.0); Value e_57657 = c[1]; 
return ({ const Value t129428 = c2_57646; const Value t129429 = element(t129428, (truthy(e_57657) ? TX(87) : TX(88))); ({ const Value t129430[] = {add(x_57648, Value(((num(a2_57655) * num(d_57644)) * m3_57647))), Value((num(y_57649) - (num(b_57656) * m3_57647)))}; call(t129429, t129428, t129430, uint32_t(2)); }); });
}
// boattrailer 62279
Value w9297(const Call& c) { Globals& G = *now_; (void)c;     Value K_58086 = c[0]; Value q2_58087 = c[1]; Value T4_58088 = c[2]; 
Value P14_58089 = f89(K_58086, T4_58088, undefined);
(void)({ const Value t130399[] = {K_58086, q2_58087, Value(3.6), TX(1913), Value(4.9), ({ Value t130400 = G.PAINT2_1747; element(t130400, Jmod((std::fabs(num(get(q2_58087, NM(78), SITE(87738)))) + 2.0), 7.0)); })}; call(G.lying_1748, undefined, t130399, uint32_t(6)); });
(void)({ const Value t130401 = P14_58089; ({ const Value t130402[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P14_58089, NM(196), SITE(87739)), Value(1.6)}; invoke(t130401, NM(205), SITE(87740), t130402, uint32_t(3)); }); });
(void)({ const Value t130403 = P14_58089; ({ const Value t130404[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t130403, NM(207), SITE(87741), t130404, uint32_t(4)); }); });
(void)({ const Value t130405 = P14_58089; ({ const Value t130406[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t130405, NM(203), SITE(87742), t130406, uint32_t(2)); }); });
(void)({ const Value t130407 = P14_58089; ({ const Value t130408[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T4_58088, NM(191), SITE(87743))))))}; invoke(t130407, NM(205), SITE(87744), t130408, uint32_t(3)); }); });
(void)({ const Value t130409 = P14_58089; ({ const Value t130410[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t130409, NM(203), SITE(87745), t130410, uint32_t(2)); }); });
if (truthy(({ const Value t130411[] = {K_58086}; call(G.out4_1740, undefined, t130411, uint32_t(1)); }))) {
(void)({ const Value t130412[] = {K_58086, q2_58087, Value(6.8), made(SHAPE(175), {Value((-1.0)), TX(606)})}; call(G.one4_1743, undefined, t130412, uint32_t(4)); });
}
return undefined;
}
// cropduster 62787
Value w9359(const Call& c) { Globals& G = *now_; (void)c;     Value K_58418 = c[0]; Value q2_58419 = c[1]; Value T4_58420 = c[2]; 
Value D9_58421 = ({ const Value t131199[] = {({ Value t131202 = get(K_58418, NM(94), SITE(88215)); add(t131202, Value((num(({ const Value t131200 = T4_58420; ({ const Value t131201[] = {Value(1.0)}; invoke(t131200, NM(97), SITE(88216), t131201, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_1714, undefined, t131199, uint32_t(1)); }); Value z_58422 = ({ Value t131203 = get(q2_58419, NM(74), SITE(88217)); add(t131203, get(D9_58421, NM(820), SITE(88218))); }); Value x_58423 = ({ const Value t131204 = K_58418; ({ const Value t131205[] = {({ Value t131206 = get(q2_58419, NM(81), SITE(88219)); add(t131206, get(D9_58421, NM(0), SITE(88220))); }), z_58422}; invoke(t131204, NM(260), SITE(88221), t131205, uint32_t(2)); }); }); Value y_58424 = ({ const Value t131207 = K_58418; ({ const Value t131208[] = {({ Value t131210 = ({ const Value t131209[] = {K_58418, get(q2_58419, NM(81), SITE(88222)), z_58422}; call(G.floorOf_1715, undefined, t131209, uint32_t(3)); }); add(t131210, get(D9_58421, NM(603), SITE(88223))); }), z_58422}; invoke(t131207, NM(261), SITE(88224), t131208, uint32_t(2)); }); }); Value k_58425 = ({ const Value t131211[] = {get(D9_58421, NM(155), SITE(88225)), Value(0.3)}; call(G.broad_1713, undefined, t131211, uint32_t(2)); }); Value P14_58426 = ({ Value t131213 = ({ Obj* t131212 = object(3); copyInto(t131212, T4_58420); t131212->put(NM(0), Value(0.0)); t131212->put(NM(33), Value(0.0)); Value{t131212}; }); f89(K_58418, t131213, made(SHAPE(171), {k_58425})); });
if ((less(x_58423, Value(({ Value t131214 = get(get(K_58418, NM(204), SITE(88226)), NM(0), SITE(88227)); (num(t131214) - (60.0 * num(get(T4_58420, NM(191), SITE(88228))))); })), 0) || less(x_58423, ({ Value t131215 = get(K_58418, NM(264), SITE(88229)); add(t131215, Value((60.0 * num(get(T4_58420, NM(191), SITE(88230)))))); }), 1))) {
return undefined;
}
(void)({ const Value t131216 = get(K_58418, NM(99), SITE(88231)); invoke(t131216, NM(54), SITE(88232), nullptr, uint32_t(0)); });
(void)({ const Value t131217 = get(K_58418, NM(99), SITE(88233)); ({ const Value t131218[] = {x_58423, y_58424}; invoke(t131217, NM(153), SITE(88234), t131218, uint32_t(2)); }); });
(void)({ const Value t131219 = get(K_58418, NM(99), SITE(88235)); ({ const Value t131220[] = {Value(({ double t131221 = (less(k_58425, Value(0.0), 0) ? 1.0 : (-1.0)); (t131221 * num(get(D9_58421, NM(2798), SITE(88236)))); }))}; invoke(t131219, NM(526), SITE(88237), t131220, uint32_t(1)); }); });
if (less(get(D9_58421, NM(1194), SITE(88238)), Value(0.02), 1)) {
{ double e_58427 = 12.0;
for (; (e_58427 > 0.0); (e_58427 = (e_58427 - 1.0))) {
(void)({ Value t131231 = get(K_58418, NM(99), SITE(88239)); Value t131232 = ({ const Value t131223 = P14_58426; ({ const Value t131224[] = {Value(((-4.0) - (e_58427 * 3.4)))}; invoke(t131223, NM(76), SITE(88240), t131224, uint32_t(1)); }); }); Value t131233 = ({ const Value t131225 = P14_58426; ({ const Value t131226[] = {Value(((-0.6) - (e_58427 * 0.06)))}; invoke(t131225, NM(198), SITE(88241), t131226, uint32_t(1)); }); }); double t131234 = ({ double t131227 = (1.0 + (e_58427 * 0.22)); (t131227 * num(get(P14_58426, NM(191), SITE(88242)))); }); Value t131235 = ({ const Value t131228 = K_58418; ({ const Value t131229[] = {get(get(K_58418, NM(190), SITE(88243)), NM(238), SITE(88244)), G.WHITE2_261, Value((0.3 * num(get(get(K_58418, NM(190), SITE(88245)), NM(223), SITE(88246)))))}; invoke(t131228, NM(189), SITE(88247), t131229, uint32_t(3)); }); }); double t131236 = ({ double t131230 = (0.3 * num(get(D9_58421, NM(1194), SITE(88248)))); (t131230 * (1.0 - (e_58427 / 13.0))); }); f52(t131231, t131232, t131233, t131234, t131235, Value(t131236), Value(e_58427)); });
} }
}
(void)({ const Value t131237 = P14_58426; ({ const Value t131238[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t131237, NM(203), SITE(88249), t131238, uint32_t(2)); }); });
(void)({ const Value t131239 = P14_58426; ({ const Value t131240[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t131239, NM(203), SITE(88250), t131240, uint32_t(2)); }); });
(void)({ const Value t131241 = P14_58426; ({ const Value t131242[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t131241, NM(203), SITE(88251), t131242, uint32_t(2)); }); });
(void)({ const Value t131243 = P14_58426; ({ const Value t131244[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t131243, NM(204), SITE(88252), t131244, uint32_t(5)); }); });
(void)({ const Value t131245 = P14_58426; ({ const Value t131246[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t131245, NM(207), SITE(88253), t131246, uint32_t(4)); }); });
(void)({ const Value t131247 = P14_58426; ({ const Value t131248[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t131249 = K_58418; ({ const Value t131250[] = {get(get(K_58418, NM(190), SITE(88254)), NM(62), SITE(88255)), Value(0.35)}; invoke(t131249, NM(188), SITE(88256), t131250, uint32_t(2)); }); }), Value(false)}; invoke(t131247, NM(208), SITE(88257), t131248, uint32_t(6)); }); });
(void)({ const Value t131251 = get(K_58418, NM(99), SITE(88258)); invoke(t131251, NM(61), SITE(88259), nullptr, uint32_t(0)); });
return undefined;
}
// dep 63216
double f9401(double e_58699) { 
return (1.0 - (1.0 / (1.0 + (e_58699 * 0.62))));
}
// wing2 63407
Value f9417(double a2_58823, double w_58824, double f3_58825, Value P14_58818, Value st4_58820, Value log_58819, Value i_58816, Value rf_58821) { 
(void)({ const Value t132366 = P14_58818; ({ const Value t132367[] = {Value(a2_58823), Value(0.0), Value(w_58824), Value(2.6), st4_58820}; invoke(t132366, NM(204), SITE(88925), t132367, uint32_t(5)); }); });
(void)({ const Value t132368 = P14_58818; ({ const Value t132369[] = {Value(a2_58823), Value(2.6), Value(w_58824), Value((3.0 * f3_58825)), log_58819}; invoke(t132368, NM(204), SITE(88926), t132369, uint32_t(5)); }); });
if (less(get(P14_58818, NM(191), SITE(88927)), Value(5.0), 1)) {
(void)({ const Value t132370 = P14_58818; ({ const Value t132371[] = {({ const Value t132372 = global(NM(126), SITE(88928)); ({ const Value t132373[] = {made(SHAPE(9), {Value((6.0 * f3_58825))}), Value(function(w9418, "", 2, {Value(a2_58823), Value(w_58824)}, 2))}; invoke(t132372, NM(127), SITE(88929), t132373, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t132370, NM(205), SITE(88930), t132371, uint32_t(3)); }); });
}
{ double e_58828 = 0.0;
for (; (e_58828 < f3_58825); (e_58828 = (e_58828 + 1.0))) {
(void)({ const Value t132375 = P14_58818; ({ const Value t132376[] = {Value((a2_58823 + 1.3)), Value((3.3 + (e_58828 * 3.0))), Value(std::floor(((w_58824 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t132377 = add(get(i_58816, NM(72), SITE(88931)), Value(a2_58823)); add(t132377, Value(e_58828)); }), made(SHAPE(25), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t132375, NM(214), SITE(88932), t132376, uint32_t(10)); }); });
} }
(void)({ const Value t132378 = P14_58818; ({ const Value t132379[] = {Value((a2_58823 + 1.3)), Value(0.6), Value(std::floor(((w_58824 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_58816, NM(72), SITE(88933)), Value(a2_58823)), Value(9.0)), made(SHAPE(25), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t132378, NM(214), SITE(88934), t132379, uint32_t(10)); }); });
(void)({ const Value t132380 = P14_58818; ({ const Value t132381[] = {listed({listed({Value((a2_58823 - 1.1)), Value(((2.6 + (3.0 * f3_58825)) - 0.4))}), listed({Value((a2_58823 + 1.6)), Value(((2.6 + (3.0 * f3_58825)) + 3.2))}), listed({Value(((a2_58823 + w_58824) - 1.6)), Value(((2.6 + (3.0 * f3_58825)) + 3.2))}), listed({Value(((a2_58823 + w_58824) + 1.1)), Value(((2.6 + (3.0 * f3_58825)) - 0.4))})}), ({ const Value t132382 = P14_58818; ({ const Value t132383[] = {rf_58821}; invoke(t132382, NM(209), SITE(88935), t132383, uint32_t(1)); }); })}; invoke(t132380, NM(203), SITE(88936), t132381, uint32_t(2)); }); });
for (Walk t132384(listed({Value(0.22), Value(0.78)})); t132384.next();) { Value e_58829 = t132384.now();
(void)({ const Value t132385 = P14_58818; ({ const Value t132386[] = {Value(((a2_58823 + (num(e_58829) * w_58824)) - 1.2)), Value(((2.6 + (3.0 * f3_58825)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_58819, rf_58821, Value(0.3)}; invoke(t132385, NM(213), SITE(88937), t132386, uint32_t(8)); }); });
}
return undefined;
}
// sausage 64404
Value w9493(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132909[] = {Value(5.0), Value(function(w9494, "", 1, {}, 2))}; call(G.set5_1792, undefined, t132909, uint32_t(2)); });
}
// tuft 64404
Value w9507(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132923[] = {({ const Value t132924[] = {Value(8.0), G.tuft_1810}; call(G.set5_1792, undefined, t132924, uint32_t(2)); })}; call(G.bare_1816, undefined, t132923, uint32_t(1)); });
}
// donkeycart 64982
Value w9596(const Call& c) { Globals& G = *now_; (void)c;     Value K_59575 = c[0]; Value q2_59576 = c[1]; Value T4_59577 = c[2]; 
double v_59578 = 1.5; double far6_59579 = 110.0; double u_59580 = Jmod(num(({ double t133612 = ((num(get(K_59575, NM(94), SITE(89569))) * v_59578) / far6_59579); add(Value(t133612), ({ const Value t133610 = T4_59577; ({ const Value t133611[] = {Value(1.0)}; invoke(t133610, NM(97), SITE(89570), t133611, uint32_t(1)); }); })); })), 2.0); double dir_59581 = ((u_59580 < 1.0) ? 1.0 : (-1.0)); double a2_59582 = (((u_59580 < 1.0) ? u_59580 : (2.0 - u_59580)) * far6_59579); double X_59583 = (num(add(get(q2_59576, NM(81), SITE(89571)), Value(a2_59582))) - (far6_59579 / 2.0)); Value P14_59584 = ({ const Value t133613[] = {K_59575, Value(X_59583), get(q2_59576, NM(74), SITE(89572)), get(T4_59577, NM(196), SITE(89573)), Value(dir_59581)}; call(G.spot_1830, undefined, t133613, uint32_t(5)); }); Value wood4_59585 = ({ const Value t133614 = T4_59577; ({ const Value t133615[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t133614, NM(134), SITE(89574), t133615, uint32_t(1)); }); });
(void)({ const Value t133616 = T4_59577; ({ const Value t133617[] = {({ const Value t133618 = P14_59584; ({ const Value t133619[] = {Value(0.0)}; invoke(t133618, NM(76), SITE(89575), t133619, uint32_t(1)); }); }), ({ const Value t133620 = P14_59584; ({ const Value t133621[] = {Value(0.0)}; invoke(t133620, NM(198), SITE(89576), t133621, uint32_t(1)); }); }), Value(1.6)}; invoke(t133616, NM(281), SITE(89577), t133617, uint32_t(3)); }); });
(void)({ const Value t133622 = K_59575; ({ const Value t133623[] = {TX(7193), Value((X_59583 + (dir_59581 * 2.7))), add(get(q2_59576, NM(74), SITE(89578)), Value(0.5)), made(SHAPE(1589), {Value(dir_59581), Value((a2_59582 + 0.6)), Value((num(get(K_59575, NM(94), SITE(89579))) * 2.0))})}; invoke(t133622, NM(914), SITE(89580), t133623, uint32_t(4)); }); });
(void)({ const Value t133624 = P14_59584; ({ const Value t133625[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood4_59585, Value(Jmax(1.4, (0.08 * num(get(P14_59584, NM(191), SITE(89581))))))}; invoke(t133624, NM(205), SITE(89582), t133625, uint32_t(3)); }); });
(void)({ const Value t133626 = P14_59584; ({ const Value t133627[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood4_59585}; invoke(t133626, NM(203), SITE(89583), t133627, uint32_t(2)); }); });
(void)({ const Value t133628 = P14_59584; ({ const Value t133629[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t133630 = K_59575; ({ const Value t133631[] = {G.BLACK8_1826, Value(0.25)}; invoke(t133630, NM(188), SITE(89584), t133631, uint32_t(2)); }); }), Value(0.7)}; invoke(t133628, NM(205), SITE(89585), t133629, uint32_t(3)); }); });
if (less(({ const Value t133632 = T4_59577; ({ const Value t133633[] = {Value(2.0)}; invoke(t133632, NM(97), SITE(89586), t133633, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_59587 = 0.0;
for (; (e_59587 < 3.0); (e_59587 = (e_59587 + 1.0))) {
(void)({ const Value t133635 = P14_59584; ({ const Value t133636[] = {listed({listed({Value(((-1.4) + (e_59587 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_59587 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_59587 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_59587 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_59587 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_59587 * 0.5))), Value(1.12)})}), ({ const Value t133637 = T4_59577; ({ const Value t133638[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t133637, NM(134), SITE(89587), t133638, uint32_t(1)); }); })}; invoke(t133635, NM(203), SITE(89588), t133636, uint32_t(2)); }); });
} }
} else {
{ double e_59588 = 0.0;
for (; (e_59588 < 5.0); (e_59588 = (e_59588 + 1.0))) {
(void)({ const Value t133640 = P14_59584; ({ const Value t133641[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_59588 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_59588 * 0.08)))})})}), ({ const Value t133642 = T4_59577; ({ const Value t133643[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t133642, NM(134), SITE(89589), t133643, uint32_t(1)); }); }), Value(1.6)}; invoke(t133640, NM(205), SITE(89590), t133641, uint32_t(3)); }); });
} }
}
Value S37_59586 = ({ const Value t133644[] = {K_59575, Value((X_59583 + (dir_59581 * 0.7))), get(q2_59576, NM(74), SITE(89591)), get(T4_59577, NM(196), SITE(89592)), Value(dir_59581), ({ const Value t133645 = P14_59584; ({ const Value t133646[] = {Value(0.72)}; invoke(t133645, NM(198), SITE(89593), t133646, uint32_t(1)); }); })}; call(G.spot_1830, undefined, t133644, uint32_t(6)); });
(void)({ const Value t133647 = K_59575; ({ const Value t133648[] = {get(K_59575, NM(99), SITE(89594)), ({ const Value t133649 = S37_59586; ({ const Value t133650[] = {Value(0.0)}; invoke(t133649, NM(76), SITE(89595), t133650, uint32_t(1)); }); }), ({ const Value t133651 = S37_59586; ({ const Value t133652[] = {Value(0.0)}; invoke(t133651, NM(198), SITE(89596), t133652, uint32_t(1)); }); }), get(S37_59586, NM(191), SITE(89597)), ({ Obj* t133653 = object(5); copyInto(t133653, ({ const Value t133654 = K_59575; ({ const Value t133655[] = {get(q2_59576, NM(78), SITE(89598))}; invoke(t133654, NM(323), SITE(89599), t133655, uint32_t(1)); }); })); t133653->put(NM(85), Value(dir_59581)); t133653->put(NM(195), get(T4_59577, NM(196), SITE(89600))); t133653->put(NM(94), get(K_59575, NM(94), SITE(89601))); t133653->put(NM(84), TX(847)); Value{t133653}; })}; invoke(t133647, NM(1452), SITE(89602), t133648, uint32_t(5)); }); });
(void)({ const Value t133656 = P14_59584; ({ const Value t133657[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t133658 = T4_59577; ({ const Value t133659[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t133658, NM(134), SITE(89603), t133659, uint32_t(1)); }); }), Value(true)}; invoke(t133656, NM(207), SITE(89604), t133657, uint32_t(5)); }); });
(void)({ const Value t133660 = P14_59584; ({ const Value t133661[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t133662 = T4_59577; ({ const Value t133663[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t133662, NM(134), SITE(89605), t133663, uint32_t(1)); }); })}; invoke(t133660, NM(207), SITE(89606), t133661, uint32_t(4)); }); });
(void)({ const Value t133664 = K_59575; ({ const Value t133665[] = {TX(7193), Value((X_59583 + (dir_59581 * 2.6))), Value((num(get(q2_59576, NM(74), SITE(89607))) - 0.5)), made(SHAPE(1590), {Value(dir_59581), Value(a2_59582), Value((num(get(K_59575, NM(94), SITE(89608))) * 2.2)), made(SHAPE(1091), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t133664, NM(914), SITE(89609), t133665, uint32_t(4)); }); });
if (less(({ const Value t133666 = T4_59577; ({ const Value t133667[] = {Value(3.0)}; invoke(t133666, NM(97), SITE(89610), t133667, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t133668 = K_59575; ({ const Value t133669[] = {TX(495), Value((X_59583 - (dir_59581 * 3.0))), get(q2_59576, NM(74), SITE(89611)), made(SHAPE(383), {Value(dir_59581), Value((a2_59582 / 0.3)), TX(7194), Value((num(get(K_59575, NM(94), SITE(89612))) * 5.0))})}; invoke(t133668, NM(914), SITE(89613), t133669, uint32_t(4)); }); });
}
return undefined;
}
// bigfive 65184
Value w9621(const Call& c) { (void)c;     Value K_59710 = c[0]; Value q2_59711 = c[1]; Value T4_59712 = c[2]; 
Value l_59713 = ({ Value t134163 = listed({listed({TX(1022), Value(1.0)}), listed({TX(1328), Value(1.0)}), listed({TX(1329), Value(3.0)}), listed({TX(856), Value(2.0)}), listed({TX(7175), Value(2.0)})}); element(t134163, double(i32((num(({ const Value t134161 = T4_59712; ({ const Value t134162[] = {Value(1.0)}; invoke(t134161, NM(97), SITE(89919), t134162, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t134165 = ({ Obj* t134164 = object(2); copyInto(t134164, q2_59711); t134164->put(NM(74), Value(Jmax(num(get(q2_59711, NM(74), SITE(89920))), 41.0))); Value{t134164}; }); Value t134166 = element(l_59713, 0.0); Value t134167 = element(l_59713, 1.0); f2459(K_59710, t134165, T4_59712, t134166, t134167, 9.0, made(SHAPE(1595), {Value(0.0), Value(1.0)})); });
return undefined;
}
// church 65643
Value w9679(const Call& c) { Globals& G = *now_; (void)c;     Value K_60017 = c[0]; Value i_60018 = c[1]; Value T4_60019 = c[2]; 
if (!truthy(({ const Value t135029[] = {K_60017, i_60018, Value((-18.0)), Value(18.0)}; call(G.wide2_1857, undefined, t135029, uint32_t(4)); }))) {
return undefined;
}
Value w_60020 = ({ const Value t135030 = T4_60019; ({ const Value t135031[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t135030, NM(197), SITE(90509), t135031, uint32_t(1)); }); }); Value roof4_60021 = ({ const Value t135032 = T4_60019; ({ const Value t135033[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t135032, NM(197), SITE(90510), t135033, uint32_t(1)); }); }); Value P14_60022 = ({ const Value t135034[] = {K_60017, i_60018, T4_60019}; call(G.at5_1856, undefined, t135034, uint32_t(3)); }); Value lit6_60023 = ({ const Value t135035[] = {K_60017, get(i_60018, NM(72), SITE(90511))}; call(G.inside4_1855, undefined, t135035, uint32_t(2)); });
(void)({ const Value t135036 = P14_60022; ({ const Value t135037[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_60020}; invoke(t135036, NM(204), SITE(90512), t135037, uint32_t(5)); }); });
(void)({ const Value t135038 = P14_60022; ({ const Value t135039[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof4_60021}; invoke(t135038, NM(203), SITE(90513), t135039, uint32_t(2)); }); });
for (Walk t135040(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t135040.next();) { Value x_60024 = t135040.now();
(void)({ const Value t135041 = P14_60022; ({ const Value t135042[] = {listed({listed({x_60024, Value(1.3)}), listed({x_60024, Value(3.0)}), listed({add(x_60024, Value(0.5)), Value(3.7)}), listed({add(x_60024, Value(1.0)), Value(3.0)}), listed({add(x_60024, Value(1.0)), Value(1.3)})}), ({ const Value t135043 = T4_60019; ({ const Value t135044[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t135043, NM(197), SITE(90514), t135044, uint32_t(1)); }); })}; invoke(t135041, NM(203), SITE(90515), t135042, uint32_t(2)); }); });
if (less(lit6_60023, Value(0.02), 1)) { (void)({ const Value t135045 = P14_60022; ({ const Value t135046[] = {listed({listed({x_60024, Value(1.3)}), listed({x_60024, Value(3.0)}), listed({add(x_60024, Value(0.5)), Value(3.7)}), listed({add(x_60024, Value(1.0)), Value(3.0)}), listed({add(x_60024, Value(1.0)), Value(1.3)})}), ({ const Value t135047 = K_60017; ({ const Value t135048[] = {G.WARM9_1825, Value((0.8 * num(lit6_60023)))}; invoke(t135047, NM(188), SITE(90516), t135048, uint32_t(2)); }); }), Value(false)}; invoke(t135045, NM(203), SITE(90517), t135046, uint32_t(3)); }); });
 }
}
(void)({ const Value t135049 = P14_60022; ({ const Value t135050[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_60020}; invoke(t135049, NM(204), SITE(90518), t135050, uint32_t(5)); }); });
(void)({ const Value t135051 = P14_60022; ({ const Value t135052[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof4_60021}; invoke(t135051, NM(203), SITE(90519), t135052, uint32_t(2)); }); });
(void)({ const Value t135053 = P14_60022; ({ const Value t135054[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T4_60019, NM(195), SITE(90520)), Value(1.0)}; invoke(t135053, NM(205), SITE(90521), t135054, uint32_t(3)); }); });
(void)({ const Value t135055 = P14_60022; ({ const Value t135056[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t135057 = T4_60019; ({ const Value t135058[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t135057, NM(197), SITE(90522), t135058, uint32_t(1)); }); })}; invoke(t135055, NM(204), SITE(90523), t135056, uint32_t(5)); }); });
(void)({ const Value t135059 = P14_60022; ({ const Value t135060[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t135061 = T4_60019; ({ const Value t135062[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t135061, NM(197), SITE(90524), t135062, uint32_t(1)); }); })}; invoke(t135059, NM(203), SITE(90525), t135060, uint32_t(2)); }); });
(void)({ double t135063 = (num(get(i_60018, NM(81), SITE(90526))) - 12.0); Value t135064 = add(get(i_60018, NM(74), SITE(90527)), Value(2.0)); Value t135065 = get(i_60018, NM(72), SITE(90528)); f2458(K_60017, TX(7224), Value(t135063), t135064, Value(14.0), t135065, get(T4_60019, NM(197), SITE(90529)), undefined, undefined); });
(void)({ const Value t135066[] = {K_60017, ({ const Value t135067[] = {K_60017, get(i_60018, NM(72), SITE(90530)), Value(0.8)}; call(G.day10_1819, undefined, t135067, uint32_t(3)); }), Value(function(w9680, "", 0, {K_60017, i_60018}, 2))}; call(G.show_1821, undefined, t135066, uint32_t(3)); });
return undefined;
}
// X 66542
double f9733(Value e_60372, Value i_60362, Value w_60364, double n3_60367) { 
return ({ double t136199 = (num(get(i_60362, NM(81), SITE(91308))) - num(w_60364)); (t136199 + (((2.0 * num(w_60364)) * num(e_60372)) / n3_60367)); });
}
// buyers 66724
Value w9763(const Call& c) { (void)c;     Value S37_60456 = c[0]; Value l_60457 = c[1]; 
return ({ const Value t136364 = S37_60456; ({ const Value t136365[] = {Value(function(w9764, "", 0, {l_60457, S37_60456}, 2))}; invoke(t136364, NM(1003), SITE(91415), t136365, uint32_t(1)); }); });
}
// buddha 68428
Value w9909(const Call& c) { Globals& G = *now_; (void)c;     Value K_61132 = c[0]; Value i_61133 = c[1]; Value T4_61134 = c[2]; 
const Value t138067 = T4_61134; needObject(t138067); Value r_61135 = get(t138067, NM(97), SITE(92417)); double m3_61136 = (num(get(T4_61134, NM(191), SITE(92418))) * 1.5); Value P14_61137 = ({ const Value t138068[] = {K_61132, get(T4_61134, NM(76), SITE(92419)), add(get(T4_61134, NM(33), SITE(92420)), Value(2.0)), Value(m3_61136), get(T4_61134, NM(195), SITE(92421))}; call(G.pen4_1916, undefined, t138068, uint32_t(5)); }); Value q2_61138 = ({ const Value t138069 = T4_61134; ({ const Value t138070[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t138069, NM(197), SITE(92422), t138070, uint32_t(1)); }); }); const Value t138071 = K_61132; needObject(t138071); Value c2_61139 = get(t138071, NM(99), SITE(92423));
(void)({ const double t138072 = 0.9; set(c2_61139, NM(135), Value(t138072), SITE(92424)); t138072; });
(void)({ const Value t138073 = P14_61137; ({ const Value t138074[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t138075 = T4_61134; ({ const Value t138076[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t138075, NM(197), SITE(92425), t138076, uint32_t(1)); }); })}; invoke(t138073, NM(204), SITE(92426), t138074, uint32_t(5)); }); });
(void)({ const Value t138077 = P14_61137; ({ const Value t138078[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_61138}; invoke(t138077, NM(456), SITE(92427), t138078, uint32_t(2)); }); });
{
Value curls_61140 = ({ const Value t138079 = T4_61134; ({ const Value t138080[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t138079, NM(197), SITE(92428), t138080, uint32_t(1)); }); }); Value dk_61141 = ({ const Value t138081 = K_61132; ({ const Value t138082[] = {G.BLACK10_1908, Value(0.34)}; invoke(t138081, NM(188), SITE(92429), t138082, uint32_t(2)); }); });
(void)({ const Value t138083 = P14_61137; ({ const Value t138084[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_61140}; invoke(t138083, NM(456), SITE(92430), t138084, uint32_t(2)); }); });
for (Walk t138085(listed({Value((-1.0)), Value(1.0)})); t138085.next();) { Value d_61142 = t138085.now();
{
(void)({ const Value t138086 = P14_61137; ({ const Value t138087[] = {listed({listed({Value((num(d_61142) * 2.6)), Value(23.9)}), listed({Value((num(d_61142) * 3.2)), Value(23.4), Value((num(d_61142) * 2.95)), Value(21.2)}), listed({Value((num(d_61142) * 2.6)), Value(20.6), Value((num(d_61142) * 2.45)), Value(21.6)})}), q2_61138}; invoke(t138086, NM(456), SITE(92431), t138087, uint32_t(2)); }); });
if ((m3_61136 > 1.2)) {
(void)({ const Value t138088 = P14_61137; ({ const Value t138089[] = {listed({listed({Value((num(d_61142) * 0.55)), Value(23.1)}), listed({Value((num(d_61142) * 1.15)), Value(22.7), Value((num(d_61142) * 1.8)), Value(23.2)})}), null, dk_61141}; invoke(t138088, NM(456), SITE(92432), t138089, uint32_t(3)); }); });
}
if ((m3_61136 > 1.2)) {
(void)({ const Value t138090 = P14_61137; ({ const Value t138091[] = {listed({listed({Value((num(d_61142) * 0.4)), Value(23.8)}), listed({Value((num(d_61142) * 1.1)), Value(24.4), Value((num(d_61142) * 1.95)), Value(23.8)})}), null, dk_61141}; invoke(t138090, NM(456), SITE(92433), t138091, uint32_t(3)); }); });
}
}
}
if ((m3_61136 > 1.2)) {
{
(void)({ const Value t138092 = P14_61137; ({ const Value t138093[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_61141}; invoke(t138092, NM(456), SITE(92434), t138093, uint32_t(3)); }); });
(void)({ const Value t138094 = P14_61137; ({ const Value t138095[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_61141, Value(0.8)}; invoke(t138094, NM(205), SITE(92435), t138095, uint32_t(3)); }); });
}
}
}
if ((m3_61136 > 0.7)) {
(void)({ const Value t138096 = P14_61137; ({ const Value t138097[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t138098 = K_61132; ({ const Value t138099[] = {G.BLACK10_1908, Value(0.28)}; invoke(t138098, NM(188), SITE(92436), t138099, uint32_t(2)); }); }), Value(0.8)}; invoke(t138096, NM(205), SITE(92437), t138097, uint32_t(3)); }); });
}
if (less(get(get(K_61132, NM(190), SITE(92438)), NM(179), SITE(92439)), Value(0.01), 1)) {
{
(void)({ const Value t138100[] = {K_61132, ({ const Value t138101 = P14_61137; ({ const Value t138102[] = {Value(0.0)}; invoke(t138101, NM(76), SITE(92440), t138102, uint32_t(1)); }); }), ({ const Value t138103 = P14_61137; ({ const Value t138104[] = {Value(15.0)}; invoke(t138103, NM(198), SITE(92441), t138104, uint32_t(1)); }); }), Value((20.0 * m3_61136)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K_61132, NM(190), SITE(92442)), NM(179), SITE(92443)))))}; call(G.glow2_1917, undefined, t138100, uint32_t(6)); });
(void)({ const Value t138107 = ({ const Value t138105 = K_61132; ({ const Value t138106[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K_61132, NM(190), SITE(92444)), NM(179), SITE(92445)))))}; invoke(t138105, NM(188), SITE(92446), t138106, uint32_t(2)); }); }); set(c2_61139, NM(49), t138107, SITE(92447)); t138107; });
(void)({ const Value t138108 = c2_61139; ({ const Value t138109[] = {({ const Value t138110 = P14_61137; ({ const Value t138111[] = {Value((-6.0))}; invoke(t138110, NM(76), SITE(92448), t138111, uint32_t(1)); }); }), ({ const Value t138112 = P14_61137; ({ const Value t138113[] = {Value(26.0)}; invoke(t138112, NM(198), SITE(92449), t138113, uint32_t(1)); }); }), Value((12.0 * m3_61136)), Value((22.0 * m3_61136))}; invoke(t138108, NM(235), SITE(92450), t138109, uint32_t(4)); }); });
}
}
(void)({ r_61135; undefined; });
return undefined;
}
// function 69742
Value w9996(const Call& c) { (void)c;   const Value a2_61942 = c.fn->held_()[0];  const Value t140569 = listOf(c[0]); Value x_61944 = element(t140569, 0.0); Value y_61945 = element(t140569, 1.0); 
return listed({({ Value t140570 = add(a2_61942, Value(0.1)); add(t140570, Value((num(x_61944) * 3.4))); }), Value((0.5 + (num(y_61945) * 3.2)))});
}
// silk 70176
Value w10021(const Call& c) { Globals& G = *now_; (void)c;     Value K_62062 = c[0]; Value P14_62063 = c[1]; Value a2_62064 = c[2]; Value b_62065 = c[3]; Value q2_62066 = c[4]; Value t140768 = c[5]; if (t140768.undef()) t140768 = Value(0.3); Value s2_62067 = t140768; 
const Value t140769 = K_62062; needObject(t140769); Value c2_62068 = get(t140769, NM(99), SITE(94222)); Value x_62069 = ({ const Value t140770 = P14_62063; ({ const Value t140771[] = {a2_62064}; invoke(t140770, NM(76), SITE(94223), t140771, uint32_t(1)); }); }); Value y_62070 = ({ Value t140775 = ({ const Value t140772 = P14_62063; ({ const Value t140773[] = {b_62065}; invoke(t140772, NM(198), SITE(94224), t140773, uint32_t(1)); }); }); add(t140775, Value((0.5 * std::sin(({ double t140774 = (num(get(K_62062, NM(94), SITE(94225))) * 1.3); (t140774 + (num(a2_62064) * 2.0)); }))))); }); Value n3_62071 = get(get(K_62062, NM(190), SITE(94226)), NM(179), SITE(94227));
if (less(n3_62071, Value(0.02), 1)) {
(void)({ const Value t140776[] = {K_62062, x_62069, y_62070, Value((1.3 * num(get(P14_62063, NM(191), SITE(94228))))), q2_62066, Value((0.4 * num(n3_62071)))}; call(G.glow2_1917, undefined, t140776, uint32_t(6)); });
}
(void)({ const Value t140777 = c2_62068; invoke(t140777, NM(132), SITE(94229), nullptr, uint32_t(0)); });
(void)({ const Value t140778 = c2_62068; ({ const Value t140779[] = {x_62069, y_62070, Value(({ double t140780 = (num(s2_62067) * 0.82); (t140780 * num(get(P14_62063, NM(191), SITE(94230)))); })), Value((num(s2_62067) * num(get(P14_62063, NM(191), SITE(94231))))), Value(0.0), Value(0.0), Value(G.TAU37_1981)}; invoke(t140778, NM(133), SITE(94232), t140779, uint32_t(7)); }); });
(void)({ const Value t140789 = ({ const Value t140781 = K_62062; ({ const Value t140782[] = {({ const Value t140783 = K_62062; ({ const Value t140784[] = {({ const Value t140785 = get(K_62062, NM(190), SITE(94233)); ({ const Value t140786[] = {q2_62066}; invoke(t140785, NM(229), SITE(94234), t140786, uint32_t(1)); }); }), ({ const Value t140787 = K_62062; ({ const Value t140788[] = {q2_62066, G.WHITE13_1982, Value(0.25)}; invoke(t140787, NM(189), SITE(94235), t140788, uint32_t(3)); }); }), n3_62071}; invoke(t140783, NM(189), SITE(94236), t140784, uint32_t(3)); }); }), Value(0.96)}; invoke(t140781, NM(188), SITE(94237), t140782, uint32_t(2)); }); }); set(c2_62068, NM(49), t140789, SITE(94238)); t140789; });
(void)({ const Value t140790 = c2_62068; invoke(t140790, NM(134), SITE(94239), nullptr, uint32_t(0)); });
if (less(get(P14_62063, NM(191), SITE(94240)), Value(5.0), 1)) {
{
(void)({ const Value t140791 = get(P14_62063, NM(196), SITE(94241)); set(c2_62068, NM(131), t140791, SITE(94242)); t140791; });
(void)({ const Value t140792 = c2_62068; invoke(t140792, NM(136), SITE(94243), nullptr, uint32_t(0)); });
(void)({ const Value t140793 = P14_62063; ({ const Value t140794[] = {listed({listed({listed({a2_62064, Value((num(b_62065) - num(s2_62067)))}), listed({a2_62064, Value(((num(b_62065) - num(s2_62067)) - 0.28))})})}), ({ const Value t140795 = K_62062; ({ const Value t140796[] = {({ const Value t140797 = get(K_62062, NM(190), SITE(94244)); ({ const Value t140798[] = {q2_62066}; invoke(t140797, NM(229), SITE(94245), t140798, uint32_t(1)); }); })}; invoke(t140795, NM(188), SITE(94246), t140796, uint32_t(1)); }); }), Value(0.8)}; invoke(t140793, NM(205), SITE(94247), t140794, uint32_t(3)); }); });
}
}
return undefined;
}
// r 70967
Value f10064(double e_62435, Value i_62415, Box* j_62423) { Globals& G = *now_; 
return ({ const Value t142010[] = {get(i_62415, NM(72), SITE(94956)), Value(((num(j_62423->v) * 9.0) + e_62435))}; call(G.hash_29, undefined, t142010, uint32_t(2)); });
}
// function 72663
Value w10197(const Call& c) { (void)c;     Value a2_63429 = c[0]; 
return listed({a2_63429, Value(4.0)});
}
// function 72982
Value w10232(const Call& c) { Globals& G = *now_; (void)c;   const double n3_63653 = num(c.fn->held_()[0]); const Value q2_63651 = c.fn->held_()[1]; const double dir_63654 = num(c.fn->held_()[2]); const Value u_63656 = c.fn->held_()[3]; const Value K_63650 = c.fn->held_()[4]; const Value T4_63652 = c.fn->held_()[5]; const bool run9_63655 = truthy(c.fn->held_()[6]); const Value f3_63658 = c.fn->held_()[7];   
{ double j_63659 = 0.0;
for (; (j_63659 < n3_63653); (j_63659 = (j_63659 + 1.0))) {
{
Value X_63660 = ({ Value t145505 = get(q2_63651, NM(81), SITE(97080)); add(t145505, Value((dir_63654 * (num(u_63656) - (j_63659 * 3.3))))); }); const Value t145507 = listOf(({ const Value t145506[] = {K_63650, X_63660, get(q2_63651, NM(74), SITE(97081))}; call(G.foot4_1958, undefined, t145506, uint32_t(3)); })); Value x_63661 = element(t145507, 0.0); Value y_63662 = element(t145507, 1.0); Value m3_63663 = element(t145507, 2.0); Value P14_63664 = ({ const Value t145508[] = {K_63650, x_63661, y_63662, m3_63663, get(T4_63652, NM(196), SITE(97082)), Value(dir_63654)}; call(G.pen4_1916, undefined, t145508, uint32_t(6)); }); double b_63665 = (run9_63655 ? (0.03 * std::sin(({ double t145509 = (num(u_63656) * 3.0); (t145509 + j_63659); }))) : 0.0); Value w_63666 = ({ Value t145511 = G.WOOL_2051; element(t145511, Jmod(double(i32(num(({ Value t145510 = get(q2_63651, NM(78), SITE(97083)); add(t145510, Value(j_63659)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t145512 = K_63650; ({ const Value t145513[] = {TX(958), X_63660, get(q2_63651, NM(74), SITE(97084)), made(SHAPE(1652), {Value(dir_63654), (run9_63655 ? Value(({ double t145514 = (num(u_63656) * 1.5); (t145514 + j_63659); })) : ({ 0.0; undefined; })), Value((run9_63655 ? 0.0 : (0.7 * double(i32(j_63659) & i32(1.0))))), ({ Value t145515 = get(K_63650, NM(94), SITE(97085)); add(t145515, Value(j_63659)); }), ({ Value t145517 = listed({TX(7319), TX(6111), TX(7320), TX(6663)}); element(t145517, Jmod(double(i32(num(({ Value t145516 = get(q2_63651, NM(78), SITE(97086)); add(t145516, Value(j_63659)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t145512, NM(914), SITE(97087), t145513, uint32_t(4)); }); });
(void)({ const Value t145518 = P14_63664; ({ const Value t145519[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_63665))}), listed({Value(0.26), Value((1.12 + b_63665))}), listed({Value(0.18), Value((0.74 + b_63665))})})}), ({ const Value t145520[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_63658, undefined, t145520, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_63663))))}; invoke(t145518, NM(205), SITE(97088), t145519, uint32_t(3)); }); });
(void)({ const Value t145521 = P14_63664; ({ const Value t145522[] = {Value(0.02), Value((2.12 + b_63665)), Value(0.13), ({ const Value t145523[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_63658, undefined, t145523, uint32_t(1)); })}; invoke(t145521, NM(207), SITE(97089), t145522, uint32_t(4)); }); });
(void)({ const Value t145524 = P14_63664; ({ const Value t145525[] = {listed({listed({Value((-0.4)), Value((1.04 + b_63665))}), listed({Value((-0.26)), Value((1.92 + b_63665))}), listed({Value(0.02), Value((2.02 + b_63665))}), listed({Value(0.24), Value((1.88 + b_63665))}), listed({Value(0.36), Value((1.1 + b_63665))})}), ({ const Value t145526[] = {w_63666}; call(f3_63658, undefined, t145526, uint32_t(1)); })}; invoke(t145524, NM(203), SITE(97090), t145525, uint32_t(2)); }); });
if (less(m3_63663, Value(4.0), 1)) {
(void)({ const Value t145527 = P14_63664; ({ const Value t145528[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_63665))}), listed({Value(0.34), Value((1.24 + b_63665))})}), listed({listed({Value((-0.36)), Value((1.36 + b_63665))}), listed({Value(0.32), Value((1.4 + b_63665))})})}), ({ const Value t145529[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_63658, undefined, t145529, uint32_t(1)); }), Value(1.0)}; invoke(t145527, NM(205), SITE(97091), t145528, uint32_t(3)); }); });
}
(void)({ const Value t145530[] = {K_63650, P14_63664, Value(0.03), Value((2.18 + b_63665))}; call(G.strawhat_2050, undefined, t145530, uint32_t(4)); });
}
} }
return undefined;
}
// stream2 73066
Value w10253(const Call& c) { Globals& G = *now_; (void)c;     Value X_63756 = c[0]; Value z_63757 = c[1]; Value base9_63758 = c[2]; Value k_63759 = c[3]; Value sd_63760 = c[4]; Value w_63761 = c[5]; Value land_63762 = c[6]; 
if (less(z_63757, Value(45.0), 0)) {
return base9_63758;
}
double T4_63763 = 0.0;
if (less(z_63757, Value(200.0), 0)) {
{
(void)({ const Value t145662 = land_63762; ({ const Value t145663[] = {X_63756, Value(1000000000.0), Value(0.0)}; invoke(t145662, NM(311), SITE(97151), t145663, uint32_t(3)); }); });
for (Walk t145664(get(land_63762, NM(149), SITE(97152))); t145664.next();) { Value i_63769 = t145664.now();
if (truthy(({ const Value t145665 = G.DRY2_2072; ({ const Value t145666[] = {get(i_63769, NM(140), SITE(97153))}; invoke(t145665, NM(10), SITE(97154), t145666, uint32_t(1)); }); }))) {
(void)(T4_63763 = ({ double t145668 = T4_63763; Jmax(t145668, (1.0 - num(({ const Value t145667[] = {Value(std::fabs((num(X_63756) - num(get(i_63769, NM(81), SITE(97155)))))), Value(70.0), Value(170.0)}; call(G.ease_28, undefined, t145667, uint32_t(3)); })))); }));
}
}
}
}
double bend3_63764 = (34.0 * num(({ const Value t145669[] = {sd_63760, Value(615.0), Value((num(X_63756) / 1500.0))}; call(G.noise_30, undefined, t145669, uint32_t(3)); }))); Value n3_63765 = ({ const Value t145670[] = {sd_63760, k_63759, X_63756, z_63757}; call(G.roll2_2067, undefined, t145670, uint32_t(4)); }); double a2_63766 = (84.0 + (bend3_63764 * 0.4)); double b_63767 = (330.0 + (bend3_63764 * 2.4)); Value bank6_63768 = ({ const Value t145671[] = {({ const Value t145672[] = {base9_63758, Value((G.RIVER3_2071 - 3.0)), Value(Jpow(num(({ const Value t145673[] = {z_63757, Value(45.0), Value(a2_63766)}; call(G.ease_28, undefined, t145673, uint32_t(3)); })), 0.55))}; call(G.mix_26, undefined, t145672, uint32_t(3)); }), ({ const Value t145674[] = {Value((num(base9_63758) - (1.2 * num(({ const Value t145675[] = {z_63757, Value(45.0), Value(60.0)}; call(G.ease_28, undefined, t145675, uint32_t(3)); }))))), Value((G.RIVER3_2071 - 3.0)), ({ const Value t145676[] = {z_63757, Value(86.0), Value(126.0)}; call(G.ease_28, undefined, t145676, uint32_t(3)); })}; call(G.mix_26, undefined, t145674, uint32_t(3)); }), Value(T4_63763)}; call(G.mix_26, undefined, t145671, uint32_t(3)); });
if (less(z_63757, Value(b_63767), 0)) {
return bank6_63768;
}
return Value(({ double t145684 = (G.RIVER3_2071 + 1.2); Jmax(t145684, ({ double t145683 = ({ double t145680 = ({ double t145677 = (G.RIVER3_2071 + 2.6); (t145677 + (1.4 * num(n3_63765))); }); (t145680 + ({ Value t145679 = ({ const Value t145678[] = {z_63757, Value(420.0), Value(2600.0)}; call(G.ease_28, undefined, t145678, uint32_t(3)); }); (num(t145679) * (24.0 + (40.0 * num(n3_63765)))); })); }); (t145683 + ({ Value t145682 = ({ const Value t145681[] = {z_63757, Value(3000.0), Value(16000.0)}; call(G.ease_28, undefined, t145681, uint32_t(3)); }); (num(t145682) * (150.0 + (260.0 * num(n3_63765)))); })); })); }));
}
// byNorth 73097
Value w10262(const Call& c) { (void)c;     Value a2_63814 = c[0]; Value b_63815 = c[1]; Value t145726 = c[2]; if (t145726.undef()) t145726 = Value(1.0); Value most_63816 = t145726; 
return Value(function(w10263, "", 1, {a2_63814, b_63815, most_63816}, 2));
}
// ground 75087
Value w10403(const Call& c) { Globals& G = *now_; (void)c;     Value d_64214 = c[0]; 
return ({ const Value t146630[] = {d_64214, Value(26.0), Value(1.0)}; call(G.rice_1923, undefined, t146630, uint32_t(3)); });
}
// species 75469
Value w10414(const Call& c) { (void)c;     Value r_64225 = c[0]; 
return (less(r_64225, Value(0.5), 0) ? listed({TX(91), Value(10.0), Value(20.0)}) : (less(r_64225, Value(0.72), 0) ? listed({TX(7383), Value(2.6), Value(5.0)}) : listed({TX(7380), Value(8.0), Value(14.0)})));
}
// function 77208
Value w10543(const Call& c) { (void)c;     Value __65077 = c[0]; Value e_65078 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_65078) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_65078) * 0.18)))})});
}
// icecream 77319
Value w10553(const Call& c) { Globals& G = *now_; (void)c;     Value K_65177 = c[0]; Value q2_65178 = c[1]; Value T4_65179 = c[2]; 
(void)({ const Value t149417[] = {K_65177, made(SHAPE(1135), {TX(696), get(q2_65178, NM(81), SITE(99285)), Value(1.0), Value(0.0), Value(5.4), TX(7518), Value(0.0), Value(1.0)}), Value((num(get(q2_65178, NM(74), SITE(99286))) - 1.2)), (less(get(q2_65178, NM(74), SITE(99289)), Value(52.0), 0) ? get(get(K_65177, NM(90), SITE(99287)), NM(338), SITE(99288)) : Value(function(w10554, "", 1, {K_65177, q2_65178}, 2)))}; call(G.park_2157, undefined, t149417, uint32_t(4)); });
double n3_65180 = (2.0 + double(i32((num(({ const Value t149418 = T4_65179; ({ const Value t149419[] = {Value(1.0)}; invoke(t149418, NM(97), SITE(99290), t149419, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_65182 = 0.0;
for (; (j_65182 < n3_65180); (j_65182 = (j_65182 + 1.0))) {
(void)({ const Value t149421 = K_65177; ({ const Value t149422[] = {Value(({ double t149423 = (num(get(q2_65178, NM(81), SITE(99291))) - 1.6); (t149423 - (j_65182 * 0.9)); })), add(get(q2_65178, NM(74), SITE(99292)), Value(0.8)), ({ Obj* t149424 = object(3); copyInto(t149424, ({ const Value t149425 = K_65177; ({ const Value t149426[] = {({ Value t149427 = get(q2_65178, NM(78), SITE(99293)); add(t149427, Value((j_65182 * 3.0))); })}; invoke(t149425, NM(323), SITE(99294), t149426, uint32_t(1)); }); })); t149424->put(NM(107), Value((truthy(double(i32(j_65182) & i32(1.0))) ? 0.68 : 1.0))); t149424->put(NM(85), Value(1.0)); Value{t149424}; })}; invoke(t149421, NM(96), SITE(99295), t149422, uint32_t(3)); }); });
} }
if (less(get(get(K_65177, NM(190), SITE(99296)), NM(179), SITE(99297)), Value(0.02), 1)) {
{
Value P14_65183 = ({ const Value t149428[] = {K_65177, T4_65179}; call(G.small5_2154, undefined, t149428, uint32_t(2)); });
(void)({ const Value t149429[] = {K_65177, P14_65183, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_1911, NM(775), SITE(99298)), Value(1.2)}; call(G.tube4_1918, undefined, t149429, uint32_t(5)); });
}
}
return undefined;
}
// t 79803
Value f10753(Value x_66477, Value y_66478) { 
return listed({Value(({ double t153374 = (num(x_66477) * 0.998); (t153374 - (num(y_66478) * 0.05)); })), add(add(y_66478, Value((num(x_66477) * 0.05))), Value(3.4))});
}
// canoes 79934
Value w10767(const Call& c) { Globals& G = *now_; (void)c;     Value K_66558 = c[0]; Value q2_66559 = c[1]; Value T4_66560 = c[2]; 
Value f3_66561 = get(T4_66560, NM(134), SITE(101718)); const Value t153629 = listOf(({ const Value t153628[] = {K_66558, T4_66560, Value(1.1), Value(34.0)}; call(G.pace3_2260, undefined, t153628, uint32_t(4)); })); Value u_66562 = element(t153629, 0.0); Value a2_66563 = element(t153629, 1.0); double dir_66564 = (less(({ const Value t153630 = T4_66560; ({ const Value t153631[] = {Value(1.0)}; invoke(t153630, NM(97), SITE(101719), t153631, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t153632[] = {K_66558, a2_66563, Value(function(w10768, "", 0, {q2_66559, Value(dir_66564), u_66562, K_66558, T4_66560, f3_66561}, 2))}; call(G.faded2_2261, undefined, t153632, uint32_t(3)); });
return undefined;
}
// back2 80393
Value w10812(const Call& c) { Globals& G = *now_; (void)c;     Value K_66831 = c[0]; Value z_66832 = c[1]; 
if (!equal(z_66832, Value(95.0))) {
return undefined;
}
(void)({ const Value t154356[] = {K_66831, Value(88.0), Value(36.0), Value(function(w10813, "", 3, {K_66831}, 2))}; call(G.each3_2279, undefined, t154356, uint32_t(4)); });
return undefined;
}
// basket 83010
Value w11073(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67864 = c[0]; 
(void)({ const Value t156411 = E2_67864; ({ const Value t156412[] = {TX(7724), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t156411, NM(421), SITE(103285), t156412, uint32_t(5)); }); });
if (less(get(E2_67864, NM(891), SITE(103286)), Value(0.25), 0)) {
return undefined;
}
double T4_67865 = 7.0; double u_67866 = Jmod(num(({ Value t156415 = get(E2_67864, NM(93), SITE(103287)); add(t156415, Value((3.0 * num(({ const Value t156413 = E2_67864; ({ const Value t156414[] = {Value(4.0)}; invoke(t156413, NM(97), SITE(103288), t156414, uint32_t(1)); }); }))))); })), T4_67865);
Value fly3_67867 = ({ const Value t156416[] = {Value(((u_67866 - 2.0) / 3.2))}; call(G.clamp_25, undefined, t156416, uint32_t(1)); }); double up6_67868 = (((u_67866 > 2.0) && (u_67866 < 5.2)) ? ({ double t156417 = ((((G.G6_2376 / 2.0) * 3.2) * 3.2) * num(fly3_67867)); (t156417 * (1.0 - num(fly3_67867))); }) : 0.0); Value x_67869 = ((u_67866 < 2.0) ? ({ const Value t156418[] = {Value((-3.0)), Value(1.6), Value((u_67866 / 2.0))}; call(G.mix_26, undefined, t156418, uint32_t(3)); }) : ((u_67866 < 5.2) ? ({ const Value t156419[] = {Value(1.6), Value(3.4), fly3_67867}; call(G.mix_26, undefined, t156419, uint32_t(3)); }) : ({ const Value t156420[] = {Value(3.4), Value(1.4), Value(((u_67866 - 5.2) / 1.8))}; call(G.mix_26, undefined, t156420, uint32_t(3)); })));
(void)({ const Value t156421 = E2_67864; ({ const Value t156422[] = {Value(1.0), x_67869, made(SHAPE(1706), {(truthy(up6_67868) ? TX(771) : ({ 0.0; undefined; })), Value(!truthy(up6_67868)), (truthy(up6_67868) ? ({ 0.0; undefined; }) : Value((num(get(E2_67864, NM(93), SITE(103289))) * 7.0))), Value(((u_67866 > 5.2) ? (-1.0) : 1.0)), TX(7725), TX(6630), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_67868)})}; invoke(t156421, NM(877), SITE(103290), t156422, uint32_t(3)); }); });
bool held6_67870 = (u_67866 < 3.6); Value bu_67871 = ({ const Value t156423[] = {Value(((u_67866 - 3.6) / 1.4))}; call(G.clamp_25, undefined, t156423, uint32_t(1)); });
if (held6_67870) {
(void)({ const Value t156424[] = {E2_67864, add(x_67869, Value(0.2)), Value((truthy(up6_67868) ? (up6_67868 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_67864, NM(93), SITE(103291))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball2_2402, undefined, t156424, uint32_t(5)); });
} else {
(void)({ const Value t156425[] = {E2_67864, Value((3.9 + (0.2 * num(bu_67871)))), Value((6.2 - ((6.0 * num(bu_67871)) * num(bu_67871)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball2_2402, undefined, t156425, uint32_t(5)); });
}
(void)({ const Value t156426 = E2_67864; ({ const Value t156427[] = {Value(2.0), Value((-1.2)), made(SHAPE(1707), {TX(743), Value(1.0), TX(7726), TX(7067), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t156426, NM(877), SITE(103292), t156427, uint32_t(3)); }); });
return undefined;
}
// function 83595
Value w11119(const Call& c) { Globals& G = *now_; (void)c;     Value k_68003 = c[0]; 
return element(G.BEASTS_772, k_68003);
}
// s 84915
Value w11153(const Call& c) { (void)c;     Value X_68106 = c[0]; 
return X_68106;
}
// soft5 85406
Value w11173(const Call& c) { (void)c;     Value K_68144 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K_68144, NM(190), SITE(103664)), NM(179), SITE(103665))))));
}
// stage 85453
Value w11186(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68183 = c[0]; Value w_68184 = c[1]; Value h4_68185 = c[2]; Value sd_68186 = c[3]; 
(void)({ const Value t156992[] = {B8_68183, G.HULL2_2497, G.DADO_2498}; call(G.base5_2496, undefined, t156992, uint32_t(3)); });
(void)({ const Value t156993[] = {B8_68183, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_2500, undefined, t156993, uint32_t(5)); });
(void)({ const Value t156994 = B8_68183; ({ const Value t156995[] = {add(TX(7738), Value((Jmod(num(sd_68186), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(35)}; invoke(t156994, NM(60), SITE(103707), t156995, uint32_t(7)); }); });
(void)({ const Value t156996 = B8_68183; ({ const Value t156997[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t156996, NM(204), SITE(103708), t156997, uint32_t(6)); }); });
(void)({ const Value t156998[] = {B8_68183, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2495, undefined, t156998, uint32_t(2)); });
(void)({ const Value t156999[] = {B8_68183, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe_2499, undefined, t156999, uint32_t(4)); });
return undefined;
}
// iceworks 86251
Value w11236(const Call& c) { Globals& G = *now_; (void)c;     Value K_68437 = c[0]; Value i_68438 = c[1]; Value T4_68439 = c[2]; 
Value P14_68440 = ({ const Value t157619[] = {K_68437, i_68438, T4_68439}; call(G.begin2_2574, undefined, t157619, uint32_t(3)); }); Value mat5_68441 = ({ const Value t157620[] = {K_68437, T4_68439}; call(G.matOf_2591, undefined, t157620, uint32_t(2)); }); const Value t157621 = K_68437; needObject(t157621); Value L2_68442 = get(t157621, NM(190), SITE(104040)); Value c2_68443 = get(t157621, NM(99), SITE(104041)); Value time_68444 = get(t157621, NM(94), SITE(104042));
{ double e_68445 = 0.0;
for (; (e_68445 < 4.0); (e_68445 = (e_68445 + 1.0))) {
{
double x_68446 = ((-26.0) + (e_68445 * 9.0)); double R3_68447 = 3.8;
(void)({ const Value t157623 = P14_68440; ({ const Value t157624[] = {Value(x_68446), Value(5.2), Value(R3_68447), ({ const Value t157625[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_68441, undefined, t157625, uint32_t(1)); }), Value(true)}; invoke(t157623, NM(207), SITE(104043), t157624, uint32_t(5)); }); });
(void)({ const Value t157626 = P14_68440; ({ const Value t157627[] = {listed({listed({listed({Value((x_68446 - 3.0)), Value(0.0)}), listed({Value((x_68446 - 2.0)), Value(2.4)})}), listed({listed({Value((x_68446 + 3.0)), Value(0.0)}), listed({Value((x_68446 + 2.0)), Value(2.4)})}), listed({listed({Value((x_68446 - R3_68447)), Value(5.2)}), listed({Value((x_68446 + R3_68447)), Value(5.2)})})}), null, Value(1.0)}; invoke(t157626, NM(205), SITE(104044), t157627, uint32_t(3)); }); });
}
} }
(void)({ const Value t157628 = P14_68440; ({ const Value t157629[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t157630[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_68441, undefined, t157630, uint32_t(1)); })}; invoke(t157628, NM(204), SITE(104045), t157629, uint32_t(5)); }); });
(void)({ const Value t157631 = P14_68440; ({ const Value t157632[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t157633 = K_68437; ({ const Value t157634[] = {({ const Value t157635 = K_68437; ({ const Value t157636[] = {({ const Value t157637 = mat5_68441; ({ const Value t157638[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t157637, NM(1593), SITE(104046), t157638, uint32_t(1)); }); }), G.WARM17_2357, Value((0.8 * num(get(L2_68442, NM(179), SITE(104047)))))}; invoke(t157635, NM(189), SITE(104048), t157636, uint32_t(3)); }); })}; invoke(t157633, NM(188), SITE(104049), t157634, uint32_t(1)); }); })}; invoke(t157631, NM(204), SITE(104050), t157632, uint32_t(5)); }); });
(void)({ const Value t157639 = P14_68440; ({ const Value t157640[] = {f3202(P14_68440, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t157639, NM(205), SITE(104051), t157640, uint32_t(3)); }); });
(void)({ const Value t157641 = P14_68440; ({ const Value t157642[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t157643[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_68441, undefined, t157643, uint32_t(1)); }), Value(1.8)}; invoke(t157641, NM(205), SITE(104052), t157642, uint32_t(3)); }); });
(void)({ const Value t157644 = P14_68440; ({ const Value t157645[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t157646[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_68441, undefined, t157646, uint32_t(1)); })}; invoke(t157644, NM(456), SITE(104053), t157645, uint32_t(2)); }); });
{ double e_68448 = 0.0;
for (; (e_68448 < 6.0); (e_68448 = (e_68448 + 1.0))) {
{
double u_68449 = Jmod(({ double t157648 = (num(time_68444) * 0.12); (t157648 + (e_68448 / 6.0)); }), 1.0);
(void)({ const Value t157649 = P14_68440; ({ const Value t157650[] = {({ const Value t157651[] = {Value((-40.0)), Value(12.0), Value(u_68449)}; call(G.mix_26, undefined, t157651, uint32_t(3)); }), ({ const Value t157652[] = {Value(3.4), Value(8.8), Value(u_68449)}; call(G.mix_26, undefined, t157652, uint32_t(3)); }), Value(0.5), ({ const Value t157653[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_68441, undefined, t157653, uint32_t(1)); }), Value(false)}; invoke(t157649, NM(207), SITE(104054), t157650, uint32_t(5)); }); });
}
} }
(void)({ const Value t157654[] = {K_68437, P14_68440, Value(32.0), Value(25.6)}; call(G.blinker_2592, undefined, t157654, uint32_t(4)); });
if (less(get(L2_68442, NM(179), SITE(104055)), Value(0.02), 1)) {
for (Walk t157655(listed({Value((-10.0)), Value(20.0)})); t157655.next();) { Value x_68450 = t157655.now();
(void)({ const Value t157656[] = {K_68437, ({ const Value t157657 = P14_68440; ({ const Value t157658[] = {x_68450}; invoke(t157657, NM(76), SITE(104056), t157658, uint32_t(1)); }); }), ({ const Value t157659 = P14_68440; ({ const Value t157660[] = {Value(6.0)}; invoke(t157659, NM(198), SITE(104057), t157660, uint32_t(1)); }); }), Value((18.0 * num(get(P14_68440, NM(191), SITE(104058))))), G.COOL_2358, Value((0.3 * num(get(L2_68442, NM(179), SITE(104059)))))}; call(G.glow2_1917, undefined, t157656, uint32_t(6)); });
}
}
(void)({ const double t157661 = 1.0; set(c2_68443, NM(151), Value(t157661), SITE(104060)); t157661; });
return undefined;
}
// oldrover 87778
Value w11341(const Call& c) { Globals& G = *now_; (void)c;     Value K_69109 = c[0]; Value q2_69110 = c[1]; 
(void)({ const Value t159560 = K_69109; ({ const Value t159561[] = {made(SHAPE(457), {TX(2059), get(q2_69110, NM(78), SITE(105167)), get(q2_69110, NM(81), SITE(105168)), Value((less(({ const Value t159562 = q2_69110; ({ const Value t159563[] = {Value(1.0)}; invoke(t159562, NM(97), SITE(105169), t159563, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(7760), Value(0.0), Value(1.0), Value(true)}), get(q2_69110, NM(74), SITE(105170)), Value(function(w11342, "", 1, {q2_69110, K_69109}, 2))}; invoke(t159560, NM(1442), SITE(105171), t159561, uint32_t(3)); }); });
if (less(({ const Value t159564 = q2_69110; ({ const Value t159565[] = {Value(2.0)}; invoke(t159564, NM(97), SITE(105172), t159565, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t159566[] = {K_69109, add(get(q2_69110, NM(81), SITE(105173)), Value(3.4)), get(q2_69110, NM(74), SITE(105174)), made(SHAPE(1161), {Value((-1.0)), TX(608)})}; call(G.who_2584, undefined, t159566, uint32_t(4)); });
}
return undefined;
}
// plate2 88412
Value w11410(const Call& c) { Globals& G = *now_; (void)c;     Value K_69369 = c[0]; Value P14_69370 = c[1]; Value a2_69371 = c[2]; Value b_69372 = c[3]; Value w_69373 = c[4]; Value h4_69374 = c[5]; Value t_69375 = c[6]; Value q2_69376 = c[7]; Value t160086 = c[8]; if (t160086.undef()) t160086 = Value(object()); Value o_69377 = t160086; 
Value ink_69378 = ({ const Value t160089 = get(o_69377, NM(196), SITE(105478)); truthy(t160089) ? t160089 : (less(({ Value t160088 = ({ Value t160087 = element(q2_69376, 0.0); add(t160087, element(q2_69376, 1.0)); }); add(t160088, element(q2_69376, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on13_69379 = ({ const Value t160090 = get(o_69377, NM(171), SITE(105479)); !t160090.none() ? t160090 : Value(1.0); });
if (!equal(get(o_69377, NM(1190), SITE(105480)), Value(0.0))) {
(void)({ const Value t160091[] = {K_69369, P14_69370, a2_69371, b_69372, w_69373, h4_69374, q2_69376, Value(((num(({ const Value t160092 = get(o_69377, NM(1190), SITE(105481)); !t160092.none() ? t160092 : Value(1.0); })) * 0.5) * num(on13_69379)))}; call(G.halo4_2644, undefined, t160091, uint32_t(8)); });
}
(void)({ const Value t160093[] = {Value(function(w11411, "", 0, {P14_69370, a2_69371, b_69372, w_69373, h4_69374, K_69369, q2_69376, on13_69379, o_69377}, 2))}; call(G.plain_308, undefined, t160093, uint32_t(1)); });
if (!truthy(t_69375)) {
return undefined;
}
Value col_69380 = ({ const Value t160094 = K_69369; ({ const Value t160095[] = {({ const Value t160096 = K_69369; ({ const Value t160097[] = {({ const Value t160098 = get(K_69369, NM(190), SITE(105482)); ({ const Value t160099[] = {ink_69378}; invoke(t160098, NM(229), SITE(105483), t160099, uint32_t(1)); }); }), ink_69378, Value((num(({ const Value t160100[] = {K_69369}; call(G.eve3_2639, undefined, t160100, uint32_t(1)); })) * num(on13_69379)))}; invoke(t160096, NM(189), SITE(105484), t160097, uint32_t(3)); }); }), Value(0.97)}; invoke(t160094, NM(188), SITE(105485), t160095, uint32_t(2)); }); });
if (truthy(get(o_69377, NM(730), SITE(105486)))) {
{
Value n3_69381 = lengthOf(({ Arr* t160101 = array(1); spread(t160101, t_69375); Value{t160101}; }), SITE(105487)); double e_69382 = ({ double t160102 = (num(w_69373) * 0.82); Jmin(t160102, ((num(h4_69374) / num(n3_69381)) / 1.1)); });
(void)({ const Value t160103[] = {K_69369, P14_69370, t_69375, add(a2_69371, Value((num(w_69373) / 2.0))), Value(({ Value t160104 = add(b_69372, h4_69374); (num(t160104) - ((num(h4_69374) - ((num(n3_69381) * e_69382) * 1.08)) / 2.0)); })), Value(e_69382), col_69380, get(o_69377, NM(32), SITE(105488))}; call(G.down2_2638, undefined, t160103, uint32_t(8)); });
}
} else {
{
Value n3_69383 = ({ const Value t160106 = ({ Arr* t160105 = array(1); spread(t160105, t_69375); Value{t160105}; }); ({ const Value t160107[] = {Value(function(w11412, "", 2, {}, 2)), Value(0.0)}; invoke(t160106, NM(473), SITE(105489), t160107, uint32_t(2)); }); }); double e_69384 = ({ double t160108 = (num(h4_69374) * 0.74); Jmin(t160108, ((num(w_69373) * 0.92) / num(n3_69383))); });
(void)({ const Value t160109 = P14_69370; ({ const Value t160110[] = {t_69375, add(a2_69371, Value((num(w_69373) / 2.0))), Value((num(add(b_69372, Value((num(h4_69374) / 2.0)))) - (e_69384 * 0.36))), Value(e_69384), col_69380, TX(34), ({ const Value t160111 = get(o_69377, NM(32), SITE(105490)); truthy(t160111) ? t160111 : Value(700.0); })}; invoke(t160109, NM(60), SITE(105491), t160110, uint32_t(7)); }); });
}
}
return undefined;
}
// gassho 92156
Value w11611(const Call& c) { Globals& G = *now_; (void)c;     Value K_70709 = c[0]; Value i_70710 = c[1]; Value T4_70711 = c[2]; 
Value P14_70712 = ({ const Value t163134[] = {K_70709, T4_70711}; call(G.at6_2743, undefined, t163134, uint32_t(2)); }); Value s2_70713 = get(i_70710, NM(72), SITE(107004));
for (Walk t163135(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t163135.next();) { const Value t163136 = listOf(t163135.now()); Value a2_70714 = element(t163136, 0.0); Value k_70715 = element(t163136, 1.0); Value e_70716 = element(t163136, 2.0);
(void)f3463(K_70709, P14_70712, a2_70714, k_70715, add(s2_70713, e_70716));
}
(void)({ const Value t163137[] = {K_70709, P14_70712, listed({listed({Value((-24.0)), Value(15.0), TX(2187)}), listed({Value(25.0), Value(17.0), TX(2187)}), listed({Value(9.0), Value(5.0), TX(2213)})}), s2_70713}; call(G.trees_2748, undefined, t163137, uint32_t(4)); });
return undefined;
}
// P27 92466
Value w11631(const Call& c) { (void)c;     Value o_70870 = c[0]; 
for (Keys t163503(o_70870); t163503.next();) { Value k_70871 = t163503.now();
if ((((((((equal(k_70871, TX(555)) || equal(k_70871, TX(504))) || equal(k_70871, TX(1377))) || equal(k_70871, TX(302))) || equal(k_70871, TX(6191))) || equal(k_70871, TX(476))) && equal(Value(kindOf(element(o_70870, k_70871))), TX(86))) && !equal(Value(kindOf(globalOr(NM(342)))), TX(24)))) {
{
(void)({ const Value t163505 = o_70870; Value t163504 = get(t163505, NM(814), SITE(107185)); if (!truthy(t163504)) { t163504 = get(o_70870, NM(155), SITE(107187)); set(t163505, NM(814), t163504, SITE(107186)); } t163504; });
(void)({ const Value t163507 = ({ const Value t163506[] = {element(o_70870, k_70871)}; construct(global(NM(342), SITE(107188)), t163506, uint32_t(1)); }); put(o_70870, k_70871, t163507); t163507; });
}
}
}
return o_70870;
}
// function 93757
Value w11778(const Call& c) { Globals& G = *now_; (void)c;     Value K_71766 = c[0]; Value X_71767 = c[1]; 
double m3_71768 = ({ Value t166086 = get(K_71766, NM(154), SITE(108650)); (num(t166086) / num(add(Value(62.0), get(K_71766, NM(249), SITE(108651))))); }); Value P14_71769 = ({ const Value t166087[] = {K_71766, ({ const Value t166088 = K_71766; ({ const Value t166089[] = {X_71767, Value(62.0)}; invoke(t166088, NM(260), SITE(108652), t166089, uint32_t(2)); }); }), ({ const Value t166090 = K_71766; ({ const Value t166091[] = {({ const Value t166092 = get(K_71766, NM(90), SITE(108653)); ({ const Value t166093[] = {X_71767}; invoke(t166092, NM(338), SITE(108654), t166093, uint32_t(1)); }); }), Value(62.0)}; invoke(t166090, NM(261), SITE(108655), t166091, uint32_t(2)); }); }), Value(m3_71768)}; call(G.pen5_2630, undefined, t166087, uint32_t(4)); });
(void)({ const double t166094 = 0.9; set(get(K_71766, NM(99), SITE(108656)), NM(135), Value(t166094), SITE(108657)); t166094; });
(void)f3385(K_71766, P14_71769, 0.0, 28.0, made(SHAPE(539), {Value(1.0), TX(2171)}));
return undefined;
}
// function 94685
Value w11833(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_71924 = c[0]; Value d_71925 = c[1]; 
double k_71926 = Jround(num(d_71925));
if (!(k_71926 == G.bloomed_2857)) {
{
(void)(G.bloomed_2857 = k_71926);
double u_71927 = ({ Value t166230 = ({ const Value t166228[] = {Value(k_71926), Value(78.0), Value(112.0)}; call(G.ease_28, undefined, t166228, uint32_t(3)); }); (num(t166230) * (1.0 - num(({ const Value t166229[] = {Value(k_71926), Value(284.0), Value(322.0)}; call(G.ease_28, undefined, t166229, uint32_t(3)); })))); });
for (Walk t166231(G.bloom3_2855); t166231.next();) { const Value t166232 = listOf(t166231.now()); Value r_71928 = element(t166232, 0.0); Value b_71929 = element(t166232, 1.0);
(void)({ const double t166233 = (num(b_71929) * u_71927); set(r_71928, NM(1107), Value(t166233), SITE(108683)); t166233; });
}
}
}
return ({ const Value t166234[] = {leaf4_71924, d_71925}; call(G.leaves2_2856, undefined, t166234, uint32_t(2)); });
}
// at 94739
Value w11838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_71946 = c[0]; Value t166298 = c[1]; if (t166298.undef()) t166298 = Value(object()); Value o_71947 = t166298; 
double u_71948 = ({ double t166299 = (num(s2_71946) - num(get(self, NM(324), SITE(108736)))); (t166299 / G.STEP9_2859); });
if ((u_71948 < 0.0)) {
{
Value a2_71949 = element(get(self, NM(1353), SITE(108737)), 0.0);
(void)({ const Value t166302 = ({ Value t166301 = element(get(self, NM(76), SITE(108738)), 0.0); add(t166301, Value(({ double t166300 = (std::sin(num(a2_71949)) * u_71948); (t166300 * G.STEP9_2859); }))); }); set(o_71947, NM(0), t166302, SITE(108739)); t166302; });
(void)({ const double t166305 = ({ Value t166304 = element(get(self, NM(585), SITE(108740)), 0.0); (num(t166304) - ({ double t166303 = (std::cos(num(a2_71949)) * u_71948); (t166303 * G.STEP9_2859); })); }); set(o_71947, NM(74), Value(t166305), SITE(108741)); t166305; });
(void)({ const Value t166306 = a2_71949; set(o_71947, NM(100), t166306, SITE(108742)); t166306; });
(void)({ const double t166307 = 0.0; set(o_71947, NM(107), Value(t166307), SITE(108743)); t166307; });
}
} else {
{
double i_71950 = std::floor(u_71948);
if (less(Value((i_71950 + 2.0)), get(self, NM(86), SITE(108744)), 1)) {
(void)({ const Value t166308 = self; ({ const Value t166309[] = {Value((i_71950 + 60.0))}; invoke(t166308, NM(1389), SITE(108745), t166309, uint32_t(1)); }); });
}
(void)(u_71948 = (u_71948 - i_71950));
(void)({ const Value t166313 = ({ Value t166312 = element(get(self, NM(76), SITE(108746)), i_71950); add(t166312, Value(({ double t166311 = ({ Value t166310 = element(get(self, NM(76), SITE(108747)), (i_71950 + 1.0)); (num(t166310) - num(element(get(self, NM(76), SITE(108748)), i_71950))); }); (t166311 * u_71948); }))); }); set(o_71947, NM(0), t166313, SITE(108749)); t166313; });
(void)({ const Value t166317 = ({ Value t166316 = element(get(self, NM(585), SITE(108750)), i_71950); add(t166316, Value(({ double t166315 = ({ Value t166314 = element(get(self, NM(585), SITE(108751)), (i_71950 + 1.0)); (num(t166314) - num(element(get(self, NM(585), SITE(108752)), i_71950))); }); (t166315 * u_71948); }))); }); set(o_71947, NM(74), t166317, SITE(108753)); t166317; });
(void)({ const Value t166321 = ({ Value t166320 = element(get(self, NM(1353), SITE(108754)), i_71950); add(t166320, Value(({ double t166319 = ({ Value t166318 = element(get(self, NM(1353), SITE(108755)), (i_71950 + 1.0)); (num(t166318) - num(element(get(self, NM(1353), SITE(108756)), i_71950))); }); (t166319 * u_71948); }))); }); set(o_71947, NM(100), t166321, SITE(108757)); t166321; });
(void)({ const Value t166322 = element(get(self, NM(956), SITE(108758)), i_71950); set(o_71947, NM(107), t166322, SITE(108759)); t166322; });
}
}
(void)({ const Value t166325 = ({ const Value t166323 = get(self, NM(32), SITE(108760)); ({ const Value t166324[] = {s2_71946}; invoke(t166323, NM(338), SITE(108761), t166324, uint32_t(1)); }); }); set(o_71947, NM(33), t166325, SITE(108762)); t166325; });
return o_71947;
}
// function 96885
Value w12094(const Call& c) { (void)c;     Value f3_73202 = c[0]; 
return add(get(f3_73202, NM(1630), SITE(110185)), Value(0.5));
}
// function 97202
Value w12199(const Call& c) { (void)c;   const Value k_73664 = c.fn->held_()[0];  Value p_73677 = c[0]; Value o2_73678 = c[1]; Value y_73679 = c[2]; 
return ({ const Value t168915 = k_73664; ({ const Value t168916[] = {p_73677, o2_73678, Value((num(y_73679) - num(get(p_73677, NM(176), SITE(110528)))))}; invoke(t168915, NM(2903), SITE(110529), t168916, uint32_t(3)); }); });
}
// area4 97674
Value w12272(const Call& c) { (void)c;     Value p_74104 = c[0]; 
double a2_74105 = 0.0;
{ double i_74106 = 0.0; double j_74107 = (num(lengthOf(p_74104, SITE(111141))) - 1.0);
for (; ({ double t169534 = i_74106; less(Value(t169534), lengthOf(p_74104, SITE(111142)), 0); }); (void)(j_74107 = ({ const double t169532 = i_74106; i_74106 = (t169532 + 1.0); t169532; }))) {
(void)(a2_74105 = ({ double t169538 = a2_74105; (t169538 + ({ double t169537 = ({ Value t169535 = element(element(p_74104, j_74107), 0.0); (num(t169535) * num(element(element(p_74104, i_74106), 1.0))); }); (t169537 - ({ Value t169536 = element(element(p_74104, i_74106), 0.0); (num(t169536) * num(element(element(p_74104, j_74107), 1.0))); })); })); }));
} }
return Value((a2_74105 / 2.0));
}
// put 98140
Value w12295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_74192 = c[0]; Value uv_74193 = c[1]; Value c2_74194 = c[2]; Value k_74195 = c[3]; Value n3_74196 = c[4]; Value w_74197 = c[5]; 
if (({ double t169687 = (num(add(get(self, NM(86), SITE(111240)), Value(1.0))) * 32.0); less(Value(t169687), get(get(self, NM(169), SITE(111241)), NM(2892), SITE(111242)), 1); })) {
{
Value b_74200 = ({ const Value t169688[] = {Value((num(get(get(self, NM(169), SITE(111243)), NM(2892), SITE(111244))) * 2.0))}; construct(global(NM(1669), SITE(111245)), t169688, uint32_t(1)); });
(void)({ const Value t169690 = ({ const Value t169689[] = {b_74200}; construct(global(NM(1144), SITE(111246)), t169689, uint32_t(1)); }); ({ const Value t169691[] = {get(self, NM(818), SITE(111247))}; invoke(t169690, NM(150), SITE(111248), t169691, uint32_t(1)); }); });
(void)({ const Value t169692 = b_74200; set(self, NM(169), t169692, SITE(111249)); t169692; });
(void)({ const Value t169694 = ({ const Value t169693[] = {b_74200}; construct(global(NM(485), SITE(111250)), t169693, uint32_t(1)); }); set(self, NM(154), t169694, SITE(111251)); t169694; });
(void)({ const Value t169696 = ({ const Value t169695[] = {b_74200}; construct(global(NM(1144), SITE(111252)), t169695, uint32_t(1)); }); set(self, NM(818), t169696, SITE(111253)); t169696; });
}
}
double i_74198 = (num(get(self, NM(86), SITE(111254))) * 8.0); double j_74199 = ((num(get(self, NM(86), SITE(111255))) * 32.0) + 20.0);
(void)({ const Value t169697 = get(self, NM(154), SITE(111256)); ({ const Value t169698[] = {p_74192, Value(i_74198)}; invoke(t169697, NM(150), SITE(111257), t169698, uint32_t(2)); }); });
(void)({ Value t169700 = get(self, NM(154), SITE(111258)); ({ const Value t169699 = element(uv_74193, 0.0); put(t169700, Value((i_74198 + 3.0)), t169699); t169699; }); });
(void)({ Value t169702 = get(self, NM(154), SITE(111259)); ({ const Value t169701 = element(uv_74193, 1.0); put(t169702, Value((i_74198 + 4.0)), t169701); t169701; }); });
{ double e_74201 = 0.0;
for (; (e_74201 < 3.0); (e_74201 = (e_74201 + 1.0))) {
{
(void)({ Value t169706 = get(self, NM(818), SITE(111260)); double t169707 = (j_74199 + e_74201); ({ const Value t169705 = ({ const Value t169704[] = {element(c2_74194, e_74201), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t169704, uint32_t(3)); }); put(t169706, Value(t169707), t169705); t169705; }); });
(void)({ Value t169709 = get(self, NM(818), SITE(111261)); double t169710 = ((j_74199 + 4.0) + e_74201); ({ const double t169708 = Jround(((num(element(n3_74196, e_74201)) * 127.0) + 127.5)); put(t169709, Value(t169710), Value(t169708)); t169708; }); });
}
} }
(void)({ const Value t169711 = k_74195; put(get(self, NM(818), SITE(111262)), Value((j_74199 + 3.0)), t169711); t169711; });
(void)({ const double t169712 = 255.0; put(get(self, NM(818), SITE(111263)), Value((j_74199 + 7.0)), Value(t169712)); t169712; });
{ double e_74202 = 0.0;
for (; (e_74202 < 4.0); (e_74202 = (e_74202 + 1.0))) {
(void)({ Value t169716 = get(self, NM(818), SITE(111264)); double t169717 = ((j_74199 + 8.0) + e_74202); ({ const Value t169715 = (truthy(w_74197) ? ({ const Value t169714[] = {element(w_74197, e_74202), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t169714, uint32_t(3)); }) : Value(0.0)); put(t169716, Value(t169717), t169715); t169715; }); });
} }
({ const Value t169718 = self; const Value t169720 = get(t169718, NM(86), SITE(111265)); const double t169721 = (num(t169720) + 1.0); set(t169718, NM(86), Value(t169721), SITE(111266)); t169721; });
return undefined;
}
// mixc6 99983
Value w12368(const Call& c) { (void)c;     Value a2_74425 = c[0]; Value b_74426 = c[1]; Value t_74427 = c[2]; 
return listed({({ Value t170248 = element(a2_74425, 0.0); add(t170248, Value((({ Value t170247 = element(b_74426, 0.0); (num(t170247) - num(element(a2_74425, 0.0))); }) * num(t_74427)))); }), ({ Value t170250 = element(a2_74425, 1.0); add(t170250, Value((({ Value t170249 = element(b_74426, 1.0); (num(t170249) - num(element(a2_74425, 1.0))); }) * num(t_74427)))); }), ({ Value t170252 = element(a2_74425, 2.0); add(t170252, Value((({ Value t170251 = element(b_74426, 2.0); (num(t170251) - num(element(a2_74425, 2.0))); }) * num(t_74427)))); })});
}
// frost 100229
Value w12403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74595 = c[0]; Value t170593 = c[1]; if (t170593.undef()) t170593 = Value(1.0); Value k_74596 = t170593; 
return (less(get(self, NM(300), SITE(111858)), Value(0.01), 1) ? ({ const Value t170594[] = {c2_74595, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(300), SITE(111857))) * 0.88) * num(k_74596)))}; call(G.mixc6_3112, undefined, t170594, uint32_t(3)); }) : c2_74595);
}
// R02 100437
Value w12455(const Call& c) { (void)c;   const Value at11_74813 = c.fn->held_()[0];  Value p_74827 = c[0]; Value o_74828 = c[1]; Value h4_74829 = c[2]; 
return ({ const Value t171268[] = {p_74827, o_74828, add(get(p_74827, NM(176), SITE(112448)), h4_74829)}; call(at11_74813, undefined, t171268, uint32_t(3)); });
}
// function 101029
Value w12549(const Call& c) { (void)c;   const Value r0_75406 = c.fn->held_()[0];   
return r0_75406;
}
// draw 101541
Value w12599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_75733 = c[0]; const Value t173084 = c[1]; needObject(t173084); Value yaw_75734 = get(t173084, NM(819), SITE(114430)); Value f3_75735 = get(t173084, NM(154), SITE(114431)); Value w_75736 = get(t173084, NM(32), SITE(114432)); Value h4_75737 = get(t173084, NM(155), SITE(114433)); Value yh_75738 = get(t173084, NM(574), SITE(114434)); Value t173085 = get(t173084, NM(516), SITE(114435)); if (t173085.undef()) t173085 = Value(0.0); Value roll4_75739 = t173085; Value t173086 = get(t173084, NM(523), SITE(114436)); if (t173086.undef()) t173086 = Value(0.0); Value mid6_75740 = t173086; Value hor_75741 = get(t173084, NM(238), SITE(114437)); Value t173087 = get(t173084, NM(1292), SITE(114438)); if (t173087.undef()) t173087 = Value(0.0); Value mist5_75742 = t173087; Value t173088 = get(t173084, NM(94), SITE(114439)); if (t173088.undef()) t173088 = Value(0.0); Value time_75743 = t173088; Value t173089 = get(t173084, NM(179), SITE(114440)); if (t173089.undef()) t173089 = Value(0.0); Value dark4_75744 = t173089; 
(void)({ const double t173090 = std::atan(((num(w_75736) / 2.0) / num(f3_75735))); set(self, NM(314), Value(t173090), SITE(114441)); t173090; });
const Value t173091 = listOf(get(self, NM(107), SITE(114442))); Value p_75745 = element(t173091, 0.0); Value q2_75746 = element(t173091, 1.0);
Value A3_75749 = ({ Value t173093; t173093 = ({ const Value t173094 = p_75745; if (t173094.none()) goto L173092; get(t173094, NM(93), SITE(114443)); }); L173092: t173093; }); Value B8_75750 = ({ Value t173096; t173096 = ({ const Value t173097 = q2_75746; if (t173097.none()) goto L173095; get(t173097, NM(93), SITE(114444)); }); L173095: t173096; });
if (!truthy(A3_75749)) {
return Value(false);
}
Value g_75751 = get(gl_75733, NM(192), SITE(114445)); Value lean5_75752 = listed({Value(std::sin(num(roll4_75739))), Value(std::cos(num(roll4_75739))), Value((num(w_75736) / num(h4_75737))), mid6_75740});
(void)({ const Value t173098 = g_75751; ({ const Value t173099[] = {get(g_75751, NM(2979), SITE(114446))}; invoke(t173098, NM(2978), SITE(114447), t173099, uint32_t(1)); }); });
(void)({ const Value t173100 = g_75751; ({ const Value t173101[] = {get(g_75751, NM(1675), SITE(114448))}; invoke(t173100, NM(2978), SITE(114449), t173101, uint32_t(1)); }); });
(void)({ const Value t173102 = gl_75733; ({ const Value t173103[] = {A3_75749, Value(0.0)}; invoke(t173102, NM(887), SITE(114450), t173103, uint32_t(2)); }); });
(void)({ const Value t173104 = gl_75733; ({ const Value t173105[] = {({ const Value t173106 = B8_75750; truthy(t173106) ? t173106 : A3_75749; }), Value(1.0)}; invoke(t173104, NM(887), SITE(114451), t173105, uint32_t(2)); }); });
(void)({ const Value t173107 = gl_75733; ({ const Value t173108[] = {TX(1251), made(SHAPE(1858), {Value(0.0), Value(1.0), (truthy(B8_75750) ? get(self, NM(93), SITE(114452)) : Value(0.0)), f12600(p_75745, yaw_75734), f12600((truthy(B8_75750) ? q2_75746 : p_75745), yaw_75734), listed({Value(f12601(p_75745)), Value(f12601((truthy(B8_75750) ? q2_75746 : p_75745)))}), listed({Value(((num(w_75736) / 2.0) / num(f3_75735))), Value(((num(h4_75737) / 2.0) / num(f3_75735))), Value((1.0 - ((2.0 * num(yh_75738)) / num(h4_75737))))}), hor_75741, listed({Value((1.0 - ((2.0 * num(yh_75738)) / num(h4_75737)))), mist5_75742}), lean5_75752})}; invoke(t173107, NM(568), SITE(114453), t173108, uint32_t(2)); }); });
(void)({ const Value t173109 = g_75751; ({ const Value t173110[] = {get(get(gl_75733, NM(1588), SITE(114454)), NM(141), SITE(114455))}; invoke(t173109, NM(2980), SITE(114456), t173110, uint32_t(1)); }); });
(void)({ const Value t173111 = g_75751; ({ const Value t173112[] = {get(g_75751, NM(2981), SITE(114457)), Value(0.0), Value(4.0)}; invoke(t173111, NM(2982), SITE(114458), t173112, uint32_t(3)); }); });
(void)({ const Value t173113 = g_75751; ({ const Value t173114[] = {get(g_75751, NM(1675), SITE(114459))}; invoke(t173113, NM(1676), SITE(114460), t173114, uint32_t(1)); }); });
(void)({ const Value t173115 = g_75751; ({ const Value t173116[] = {get(g_75751, NM(2989), SITE(114461)), get(g_75751, NM(2990), SITE(114462)), get(g_75751, NM(2991), SITE(114463)), get(g_75751, NM(2989), SITE(114464))}; invoke(t173115, NM(2992), SITE(114465), t173116, uint32_t(4)); }); });
Value see3_75753 = made(SHAPE(1859), {listed({Value(((num(w_75736) / 2.0) / num(f3_75735))), Value(((num(h4_75737) / 2.0) / num(f3_75735))), Value((1.0 - ((2.0 * num(yh_75738)) / num(h4_75737))))}), hor_75741, listed({Value((1.0 - ((2.0 * num(yh_75738)) / num(h4_75737)))), mist5_75742}), lean5_75752});
if (truthy(({ Value t173118; t173118 = ({ const Value t173119 = get(self, NM(2971), SITE(114466)); if (t173119.none()) goto L173117; get(t173119, NM(148), SITE(114467)); }); L173117: t173118; }))) {
{
Value net4_75756 = ({ const Value t173121 = self; Value t173120 = get(t173121, NM(1422), SITE(114468)); if (!truthy(t173120)) { t173120 = ({ const Value t173122 = Value(function(w12602, "", 0, {gl_75733}, 2)); call(t173122, undefined, nullptr, uint32_t(0)); }); set(t173121, NM(1422), t173120, SITE(114469)); } t173120; });
(void)({ const Value t173123 = gl_75733; ({ const Value t173124[] = {TX(6437), ({ Obj* t173125 = object(3); copyInto(t173125, see3_75753); t173125->put(NM(100), Value(0.0)); t173125->put(NM(169), Value(1.0)); Value{t173125}; })}; invoke(t173123, NM(568), SITE(114470), t173124, uint32_t(2)); }); });
for (Walk t173126(({ const Value t173129 = ({ Arr* t173127 = array(1); spread(t173127, ({ const Value t173128 = get(self, NM(2971), SITE(114471)); invoke(t173128, NM(1114), SITE(114472), nullptr, uint32_t(0)); })); Value{t173127}; }); ({ const Value t173130[] = {Value(function(w12603, "", 2, {}, 2))}; invoke(t173129, NM(21), SITE(114473), t173130, uint32_t(1)); }); })); t173126.next();) { Value e_75762 = t173126.now();
{
Value d_75763 = ({ const Value t173131[] = {Value((num(get(e_75762, NM(1353), SITE(114474))) - num(yaw_75734)))}; call(G.wrap_3129, undefined, t173131, uint32_t(1)); }); double g1_75764 = (0.8 + (0.2 * num(get(e_75762, NM(839), SITE(114475))))); double wide3_75765 = (({ Value t173132 = get(e_75762, NM(32), SITE(114476)); (num(t173132) / num(get(e_75762, NM(74), SITE(114477)))); }) * g1_75764); double o_75766 = ({ Value t173133 = get(e_75762, NM(80), SITE(114478)); (num(t173133) * num(get(e_75762, NM(839), SITE(114479)))); });
if (((o_75766 < 0.004) || less(Value((std::fabs(num(d_75763)) - (wide3_75765 / 2.0))), add(get(self, NM(314), SITE(114480)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t173134 = gl_75733; ({ const Value t173135[] = {get(e_75762, NM(93), SITE(114481)), Value(0.0)}; invoke(t173134, NM(887), SITE(114482), t173135, uint32_t(2)); }); });
(void)({ const Value t173136 = gl_75733; ({ const Value t173137[] = {({ const Value t173138 = get(e_75762, NM(2984), SITE(114483)); truthy(t173138) ? t173138 : get(e_75762, NM(93), SITE(114484)); }), Value(1.0)}; invoke(t173136, NM(887), SITE(114485), t173137, uint32_t(2)); }); });
(void)({ const Value t173139 = gl_75733; ({ const Value t173140[] = {TX(6437), made(SHAPE(1860), {listed({d_75763, Value(({ Value t173141 = get(e_75762, NM(1202), SITE(114486)); (num(t173141) / num(get(e_75762, NM(74), SITE(114487)))); })), Value(wide3_75765), Value((({ Value t173142 = get(e_75762, NM(155), SITE(114488)); (num(t173142) / num(get(e_75762, NM(74), SITE(114489)))); }) * g1_75764))}), get(e_75762, NM(191), SITE(114490)), Value(o_75766), (truthy(get(e_75762, NM(1181), SITE(114492))) ? ({ const Value t173143 = self; ({ const Value t173144[] = {e_75762, time_75743, dark4_75744}; invoke(t173143, NM(2929), SITE(114491), t173144, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t173139, NM(568), SITE(114493), t173140, uint32_t(2)); }); });
(void)({ const Value t173145 = gl_75733; ({ const Value t173146[] = {net4_75756}; invoke(t173145, NM(271), SITE(114494), t173146, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(p_75745, NM(155), SITE(114495)))) {
{
Value q22_75769 = (truthy(({ Value t173148; t173148 = ({ const Value t173149 = q2_75746; if (t173149.none()) goto L173147; get(t173149, NM(155), SITE(114496)); }); L173147: t173148; })) ? q2_75746 : p_75745);
(void)({ const Value t173150 = gl_75733; ({ const Value t173151[] = {get(p_75745, NM(155), SITE(114497)), Value(0.0)}; invoke(t173150, NM(887), SITE(114498), t173151, uint32_t(2)); }); });
(void)({ const Value t173152 = gl_75733; ({ const Value t173153[] = {get(q22_75769, NM(155), SITE(114499)), Value(1.0)}; invoke(t173152, NM(887), SITE(114500), t173153, uint32_t(2)); }); });
(void)({ const Value t173154 = gl_75733; ({ const Value t173155[] = {TX(7215), ({ Obj* t173156 = object(7); copyInto(t173156, see3_75753); t173156->put(NM(100), Value(0.0)); t173156->put(NM(169), Value(1.0)); t173156->put(NM(93), (truthy(q2_75746) ? get(self, NM(93), SITE(114501)) : Value(0.0))); t173156->put(NM(2194), f12604(p_75745, yaw_75734)); t173156->put(NM(2987), f12604(q22_75769, yaw_75734)); t173156->put(NM(2988), listed({Value(f12605(p_75745)), Value(f12605(q22_75769))})); Value{t173156}; })}; invoke(t173154, NM(568), SITE(114502), t173155, uint32_t(2)); }); });
(void)({ const Value t173157 = g_75751; ({ const Value t173158[] = {get(get(gl_75733, NM(1588), SITE(114503)), NM(141), SITE(114504))}; invoke(t173157, NM(2980), SITE(114505), t173158, uint32_t(1)); }); });
(void)({ const Value t173159 = g_75751; ({ const Value t173160[] = {get(g_75751, NM(2981), SITE(114506)), Value(0.0), Value(4.0)}; invoke(t173159, NM(2982), SITE(114507), t173160, uint32_t(3)); }); });
}
}
return Value(true);
}
// up6 101574
double f12605(Value e_75771) { 
return ({ double t173176 = ({ Value t173175 = get(e_75771, NM(574), SITE(114525)); (num(t173175) - num(get(e_75771, NM(38), SITE(114526)))); }); (t173176 / num(get(e_75771, NM(2967), SITE(114527)))); });
}
// mix7 101614
Value w12610(const Call& c) { (void)c;     Value a2_75788 = c[0]; Value b_75789 = c[1]; Value t_75790 = c[2]; 
return add(a2_75788, Value(((num(b_75789) - num(a2_75788)) * num(t_75790))));
}
// l 101648
Value w12620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75817 = c[0]; Value t173238 = c[1]; if (t173238.undef()) t173238 = Value(0.5); Value w_75818 = t173238; Value t173239 = c[2]; if (t173239.undef()) t173239 = TX(2299); Value col_75819 = t173239; Value t173240 = c[3]; if (t173240.undef()) t173240 = Value(0.8); Value a2_75820 = t173240; 
(void)({ const Value t173241 = self; ({ const Value t173242[] = {element(({ const Value t173243[] = {d_75817}; call(G.path3_3142, undefined, t173243, uint32_t(1)); }), 0.0), w_75818, col_75819, a2_75820}; invoke(t173241, NM(195), SITE(114565), t173242, uint32_t(4)); }); });
return undefined;
}
// round8 101741
Value w12638(const Call& c) { Globals& G = *now_; (void)c;     Value g_75900 = c[0]; Value y_75901 = c[1]; 
double d_75902 = ({ double t173383 = (num(element(get(g_75900, NM(33), SITE(114633)), 0.0)) - num(y_75901)); Jmax(t173383, (num(y_75901) - num(element(get(g_75900, NM(33), SITE(114634)), 1.0)))); });
return ((d_75902 <= 0.0) ? Value(1.0) : ({ const Value t173384[] = {Value((d_75902 / 11.0))}; call(G.soft8_3149, undefined, t173384, uint32_t(1)); }));
}
// nose 104259
Value w12774(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76279 = c[0]; 
(void)({ Value t174986 = listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4056(P14_76279, t174986, TX(35), made(SHAPE(1863), {Value(184.0), Value(42.0), Value(1.0)})); });
(void)({ const Value t174987 = P14_76279; ({ const Value t174988[] = {({ const Value t174989[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3164, undefined, t174989, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t174987, NM(192), SITE(115095), t174988, uint32_t(4)); }); });
(void)({ const Value t174990 = P14_76279; ({ const Value t174991[] = {({ const Value t174992[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3164, undefined, t174992, uint32_t(7)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t174990, NM(156), SITE(115096), t174991, uint32_t(4)); }); });
Value d_76280 = ({ const Value t174993[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan_3164, undefined, t174993, uint32_t(5)); });
(void)({ const Value t174994[] = {P14_76279, d_76280, Value(76.0), Value(100.0)}; call(G.hole2_3187, undefined, t174994, uint32_t(4)); });
(void)({ const Value t174995[] = {P14_76279, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(2336), Value(0.7), Value(1.0)}; call(G.slats_3186, undefined, t174995, uint32_t(9)); });
(void)({ const Value t174996 = P14_76279; ({ const Value t174997[] = {d_76280, Value(1.2), TX(1407), Value(0.8)}; invoke(t174996, NM(156), SITE(115097), t174997, uint32_t(4)); }); });
(void)f4035(P14_76279, TX(166), Value(72.0), 90.0, 10.4, TX(1407), undefined);
(void)({ const Value t174998 = P14_76279; ({ const Value t174999[] = {TX(1711), ({ const Value t175000[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx_3162, undefined, t175000, uint32_t(5)); })}; invoke(t174998, NM(217), SITE(115098), t174999, uint32_t(2)); }); });
(void)({ const Value t175001[] = {P14_76279, Value(40.0), Value(60.0), TX(1407), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_5881, undefined, t175001, uint32_t(7)); });
(void)({ const Value t175002 = P14_76279; ({ const Value t175003[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t175002, NM(542), SITE(115099), t175003, uint32_t(4)); }); });
return undefined;
}
// nose 104709
Value w12814(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76359 = c[0]; 
(void)f4036(P14_76359, TX(8141), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t175571 = P14_76359; ({ const Value t175572[] = {TX(1711), TX(8142)}; invoke(t175571, NM(217), SITE(115263), t175572, uint32_t(2)); }); });
(void)({ const Value t175573[] = {P14_76359, ({ const Value t175574[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan_3164, undefined, t175574, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole2_3187, undefined, t175573, uint32_t(4)); });
(void)({ const Value t175575[] = {P14_76359, ({ const Value t175576[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan_3164, undefined, t175576, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3187, undefined, t175575, uint32_t(4)); });
(void)({ const Value t175577[] = {P14_76359, Value(51.0)}; call(G.keip_3233, undefined, t175577, uint32_t(2)); });
(void)({ const Value t175578 = P14_76359; ({ const Value t175579[] = {({ const Value t175580[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov_3163, undefined, t175580, uint32_t(4)); }), TX(1408)}; invoke(t175578, NM(169), SITE(115264), t175579, uint32_t(2)); }); });
(void)f4048(P14_76359, 57.0, 37.0, 2.8);
return undefined;
}
// L2 106005
Value w12913(const Call& c) { (void)c;   const Value P14_76597 = c.fn->held_()[0]; const Value dx_76600 = c.fn->held_()[1]; const Value y_76601 = c.fn->held_()[2]; const Value c2_76602 = c.fn->held_()[3];  Value q2_76606 = restArgs(c, 0); 
return ({ const Value t176782 = P14_76597; ({ const Value t176783[] = {add(TX(2295), ({ const Value t176786 = ({ const Value t176784 = q2_76606; ({ const Value t176785[] = {Value(function(w12914, "", 1, {dx_76600, y_76601}, 2))}; invoke(t176784, NM(41), SITE(115626), t176785, uint32_t(1)); }); }); ({ const Value t176787[] = {TX(2296)}; invoke(t176786, NM(42), SITE(115627), t176787, uint32_t(1)); }); })), Value(3.0), c2_76602, Value(1.0)}; invoke(t176782, NM(156), SITE(115628), t176783, uint32_t(4)); }); });
}
// front 106641
Value w12952(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76726 = c[0]; 
Value sk_76727 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t177629[] = {P14_76726, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_76727, Value(7.4), sk_76727}; call(G.arm_3267, undefined, t177629, uint32_t(7)); });
(void)({ const Value t177630[] = {P14_76726, Value(74.0), Value(132.0), Value(16.0), Value(21.0), TX(2349)}; call(G.trunk2_3268, undefined, t177630, uint32_t(6)); });
(void)({ const Value t177631 = P14_76726; ({ const Value t177632[] = {TX(8275), Value(10.4), TX(2349), Value(1.0)}; invoke(t177631, NM(1709), SITE(115918), t177632, uint32_t(4)); }); });
(void)({ const Value t177633 = P14_76726; ({ const Value t177634[] = {TX(8276), Value(0.7), TX(1408), Value(0.5)}; invoke(t177633, NM(156), SITE(115919), t177634, uint32_t(4)); }); });
(void)({ const Value t177635[] = {P14_76726, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), G.JEANS_3265, Value(13.0)}; call(G.leg_3266, undefined, t177635, uint32_t(6)); });
(void)({ const Value t177636[] = {P14_76726, Value(22.0), Value(11.0)}; call(G.tyre_3263, undefined, t177636, uint32_t(3)); });
Value s2_76728 = ({ const Value t177637[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_3161, undefined, t177637, uint32_t(8)); });
(void)({ const Value t177638 = P14_76726; ({ const Value t177639[] = {s2_76728, TX(1430)}; invoke(t177638, NM(154), SITE(115920), t177639, uint32_t(2)); }); });
(void)({ const Value t177640 = P14_76726; ({ const Value t177641[] = {s2_76728, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t177640, NM(192), SITE(115921), t177641, uint32_t(4)); }); });
(void)({ const Value t177642 = P14_76726; ({ const Value t177643[] = {s2_76728, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_3170, Value(0.34)}), listed({Value(0.3), G.SH_3170, Value(0.0)}), listed({Value(0.7), G.SH_3170, Value(0.0)}), listed({Value(1.0), G.SH_3170, Value(0.34)})})}; invoke(t177642, NM(1708), SITE(115922), t177643, uint32_t(4)); }); });
(void)({ const Value t177644 = P14_76726; ({ const Value t177645[] = {s2_76728, Value(0.6), TX(2299), Value(0.7)}; invoke(t177644, NM(156), SITE(115923), t177645, uint32_t(4)); }); });
(void)({ const Value t177646 = P14_76726; ({ const Value t177647[] = {({ const Value t177648[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx_3162, undefined, t177648, uint32_t(5)); }), TX(2349), Value(0.8)}; invoke(t177646, NM(154), SITE(115924), t177647, uint32_t(3)); }); });
(void)({ const Value t177649 = P14_76726; ({ const Value t177650[] = {({ const Value t177651[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx_3162, undefined, t177651, uint32_t(5)); }), TX(1408), Value(0.5)}; invoke(t177649, NM(169), SITE(115925), t177650, uint32_t(3)); }); });
Value f3_76729 = TX(8277);
(void)({ const Value t177652 = P14_76726; ({ const Value t177653[] = {f3_76729, TX(1430)}; invoke(t177652, NM(154), SITE(115926), t177653, uint32_t(2)); }); });
(void)({ const Value t177654 = P14_76726; ({ const Value t177655[] = {f3_76729, Value(0.5), TX(2299), Value(0.7)}; invoke(t177654, NM(156), SITE(115927), t177655, uint32_t(4)); }); });
(void)({ const Value t177656 = P14_76726; ({ const Value t177657[] = {TX(8278), Value(2.6), TX(2317), Value(1.0)}; invoke(t177656, NM(1709), SITE(115928), t177657, uint32_t(4)); }); });
(void)({ const Value t177658[] = {P14_76726, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3272, undefined, t177658, uint32_t(4)); });
Value h4_76730 = ({ const Value t177659[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_3161, undefined, t177659, uint32_t(4)); });
(void)({ const Value t177660 = P14_76726; ({ const Value t177661[] = {h4_76730, TX(1430)}; invoke(t177660, NM(154), SITE(115929), t177661, uint32_t(2)); }); });
(void)({ const Value t177662 = P14_76726; ({ const Value t177663[] = {h4_76730, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_3170, Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t177662, NM(192), SITE(115930), t177663, uint32_t(4)); }); });
(void)({ const Value t177664 = P14_76726; ({ const Value t177665[] = {h4_76730, Value(0.5), TX(2299), Value(0.7)}; invoke(t177664, NM(156), SITE(115931), t177665, uint32_t(4)); }); });
(void)({ const Value t177666 = P14_76726; ({ const Value t177667[] = {({ const Value t177668[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3163, undefined, t177668, uint32_t(3)); }), TX(1407)}; invoke(t177666, NM(154), SITE(115932), t177667, uint32_t(2)); }); });
(void)({ const Value t177669 = P14_76726; ({ const Value t177670[] = {({ const Value t177671[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3163, undefined, t177671, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t177669, NM(156), SITE(115933), t177670, uint32_t(4)); }); });
(void)({ const Value t177672 = P14_76726; ({ const Value t177673[] = {TX(166), glue({TX(8279)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t177672, NM(217), SITE(115934), t177673, uint32_t(3)); }); });
(void)({ const Value t177674 = P14_76726; ({ const Value t177675[] = {TX(1711), ({ const Value t177676[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov_3163, undefined, t177676, uint32_t(4)); })}; invoke(t177674, NM(217), SITE(115935), t177675, uint32_t(2)); }); });
(void)({ const Value t177677[] = {P14_76726, Value(145.0), Value(1.0), sk_76727, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head3_3270, undefined, t177677, uint32_t(5)); });
return undefined;
}
// function 106955
Value w12969(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76785 = c.fn->held_()[0];   
(void)({ const Value t178061[] = {P14_76785, Value(28.0), Value(112.0), Value(0.8)}; call(G.seat_3173, undefined, t178061, uint32_t(4)); });
(void)f4025(P14_76785, Value((-28.0)), Value(126.0), Value(0.66), 0.5);
return undefined;
}
// beacon2 107193
Value w12990(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76821 = c[0]; Value x_76822 = c[1]; Value y_76823 = c[2]; 
(void)({ const Value t178251 = P14_76821; ({ const Value t178252[] = {({ const Value t178253[] = {Value((num(x_76822) - 6.0)), y_76823, add(x_76822, Value(6.0)), add(y_76823, Value(4.0)), Value(1.0)}; call(G.bx_3162, undefined, t178253, uint32_t(5)); }), TX(2304)}; invoke(t178251, NM(154), SITE(116119), t178252, uint32_t(2)); }); });
Value d_76824 = ({ const Value t178254[] = {Value((num(x_76822) - 5.0)), add(y_76823, Value(3.0)), add(x_76822, Value(5.0)), add(y_76823, Value(14.0)), Value(4.0)}; call(G.bx_3162, undefined, t178254, uint32_t(5)); });
(void)({ const Value t178255 = P14_76821; ({ const Value t178256[] = {d_76824, TX(1410)}; invoke(t178255, NM(154), SITE(116120), t178256, uint32_t(2)); }); });
(void)({ const Value t178257 = P14_76821; ({ const Value t178258[] = {d_76824, add(y_76823, Value(3.0)), add(y_76823, Value(14.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t178257, NM(192), SITE(116121), t178258, uint32_t(4)); }); });
return undefined;
}
// back 107550
Value w13025(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76898 = c[0]; 
(void)({ const Value t178649 = P14_76898; ({ const Value t178650[] = {({ const Value t178651[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx_3162, undefined, t178651, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.6)}; invoke(t178649, NM(156), SITE(116235), t178650, uint32_t(4)); }); });
(void)({ const Value t178652[] = {P14_76898, ({ const Value t178653[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx_3162, undefined, t178653, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one5_3205, undefined, t178652, uint32_t(5)); });
(void)({ const Value t178654 = P14_76898; ({ const Value t178655[] = {({ const Value t178656[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx_3162, undefined, t178656, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t178654, NM(154), SITE(116236), t178655, uint32_t(2)); }); });
(void)({ const Value t178657 = P14_76898; ({ const Value t178658[] = {({ const Value t178659[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3163, undefined, t178659, uint32_t(4)); }), TX(2318)}; invoke(t178657, NM(154), SITE(116237), t178658, uint32_t(2)); }); });
(void)({ const Value t178660 = P14_76898; ({ const Value t178661[] = {({ const Value t178662[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3163, undefined, t178662, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t178660, NM(192), SITE(116238), t178661, uint32_t(4)); }); });
(void)({ const Value t178663 = P14_76898; ({ const Value t178664[] = {({ const Value t178665[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx_3162, undefined, t178665, uint32_t(4)); }), TX(1408)}; invoke(t178663, NM(154), SITE(116239), t178664, uint32_t(2)); }); });
(void)({ const Value t178666[] = {P14_76898, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_3225, undefined, t178666, uint32_t(6)); });
(void)({ const Value t178667[] = {P14_76898, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_3225, undefined, t178667, uint32_t(6)); });
(void)({ const Value t178668[] = {P14_76898, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_3284, undefined, t178668, uint32_t(5)); });
(void)({ const Value t178669[] = {P14_76898, Value(108.0), Value(82.0)}; call(G.moontail_3282, undefined, t178669, uint32_t(3)); });
return undefined;
}
// first 107577
Value w13027(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76900 = c[0]; 
(void)({ const Value t178672 = P14_76900; ({ const Value t178673[] = {TX(8333), Value(2.8), TX(2336), Value(1.0)}; invoke(t178672, NM(156), SITE(116240), t178673, uint32_t(4)); }); });
(void)({ const Value t178674 = P14_76900; ({ const Value t178675[] = {({ const Value t178676[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_3161, undefined, t178676, uint32_t(4)); }), TX(2304)}; invoke(t178674, NM(169), SITE(116241), t178675, uint32_t(2)); }); });
return undefined;
}
// front 108353
Value w13072(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77071 = c[0]; 
Value B8_77072 = ({ const Value t180100[] = {G.S32_3301, TX(8643)}; call(G.hull4_3293, undefined, t180100, uint32_t(2)); });
(void)({ const Value t180101 = P14_77071; ({ const Value t180102[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t180101, NM(513), SITE(116725), t180102, uint32_t(3)); }); });
(void)({ const Value t180103 = P14_77071; ({ const Value t180104[] = {({ const Value t180105[] = {TX(8644)}; call(G.m_3292, undefined, t180105, uint32_t(1)); }), TX(1408)}; invoke(t180103, NM(154), SITE(116726), t180104, uint32_t(2)); }); });
(void)({ const Value t180106 = P14_77071; ({ const Value t180107[] = {B8_77072}; invoke(t180106, NM(154), SITE(116727), t180107, uint32_t(1)); }); });
(void)({ const Value t180108[] = {P14_77071, B8_77072, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round10_3296, undefined, t180108, uint32_t(6)); });
(void)({ const Value t180109 = P14_77071; ({ const Value t180110[] = {({ const Value t180111[] = {TX(8645)}; call(G.m_3292, undefined, t180111, uint32_t(1)); }), TX(1408)}; invoke(t180109, NM(154), SITE(116728), t180110, uint32_t(2)); }); });
(void)({ const Value t180112 = P14_77071; ({ const Value t180113[] = {({ const Value t180114[] = {TX(8646)}; call(G.m_3292, undefined, t180114, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t180112, NM(192), SITE(116729), t180113, uint32_t(4)); }); });
(void)({ const Value t180115 = P14_77071; ({ const Value t180116[] = {({ const Value t180117[] = {TX(8647)}; call(G.s_3291, undefined, t180117, uint32_t(1)); }), Value(0.6), TX(1408), Value(0.85)}; invoke(t180115, NM(156), SITE(116730), t180116, uint32_t(4)); }); });
(void)({ const Value t180118 = P14_77071; ({ const Value t180119[] = {({ const Value t180120[] = {TX(8648)}; call(G.m_3292, undefined, t180120, uint32_t(1)); }), TX(1408), Value(0.55)}; invoke(t180118, NM(154), SITE(116731), t180119, uint32_t(3)); }); });
(void)({ const Value t180121 = P14_77071; ({ const Value t180122[] = {({ const Value t180123[] = {TX(8649)}; call(G.s_3291, undefined, t180123, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t180121, NM(1709), SITE(116732), t180122, uint32_t(4)); }); });
Value K_77073 = ({ const Value t180124[] = {TX(8650)}; call(G.m_3292, undefined, t180124, uint32_t(1)); });
(void)({ const Value t180125 = P14_77071; ({ const Value t180126[] = {K_77073, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(1400), Value(0.12)}), listed({Value(0.4), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t180125, NM(192), SITE(116733), t180126, uint32_t(4)); }); });
(void)({ const Value t180127 = P14_77071; ({ const Value t180128[] = {({ const Value t180129[] = {TX(8651)}; call(G.s_3291, undefined, t180129, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.85)}; invoke(t180127, NM(156), SITE(116734), t180128, uint32_t(4)); }); });
(void)({ const Value t180130 = P14_77071; ({ const Value t180131[] = {({ const Value t180132[] = {TX(8652)}; call(G.s_3291, undefined, t180132, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1400), Value(0.5)})})}; invoke(t180130, NM(1710), SITE(116735), t180131, uint32_t(4)); }); });
(void)({ const Value t180133 = P14_77071; ({ const Value t180134[] = {({ const Value t180135[] = {TX(8653)}; call(G.s_3291, undefined, t180135, uint32_t(1)); }), Value(0.5), TX(1339), Value(0.5)}; invoke(t180133, NM(1709), SITE(116736), t180134, uint32_t(4)); }); });
(void)({ const Value t180136 = P14_77071; ({ const Value t180137[] = {({ const Value t180138[] = {TX(8654)}; call(G.s_3291, undefined, t180138, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.14)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t180136, NM(1710), SITE(116737), t180137, uint32_t(4)); }); });
(void)({ const Value t180139 = P14_77071; ({ const Value t180140[] = {({ const Value t180141[] = {TX(8655)}; call(G.s_3291, undefined, t180141, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t180139, NM(1709), SITE(116738), t180140, uint32_t(4)); }); });
Value L2_77074 = ({ const Value t180142[] = {TX(8656)}; call(G.s_3291, undefined, t180142, uint32_t(1)); });
(void)({ const Value t180143 = P14_77071; ({ const Value t180144[] = {L2_77074, TX(1408)}; invoke(t180143, NM(169), SITE(116739), t180144, uint32_t(2)); }); });
(void)({ const Value t180145 = P14_77071; ({ const Value t180146[] = {({ const Value t180147[] = {TX(8657)}; call(G.s_3291, undefined, t180147, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t180145, NM(169), SITE(116740), t180146, uint32_t(2)); }); });
(void)({ const Value t180148 = P14_77071; ({ const Value t180149[] = {({ const Value t180150[] = {TX(8657)}; call(G.s_3291, undefined, t180150, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t180148, NM(1710), SITE(116741), t180149, uint32_t(4)); }); });
(void)({ const Value t180151 = P14_77071; ({ const Value t180152[] = {TX(166), ({ const Value t180153[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring3_3294, undefined, t180153, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t180151, NM(217), SITE(116742), t180152, uint32_t(3)); }); });
(void)({ const Value t180154 = P14_77071; ({ const Value t180155[] = {TX(166), ({ const Value t180156[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring3_3294, undefined, t180156, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t180154, NM(217), SITE(116743), t180155, uint32_t(3)); }); });
(void)({ const Value t180157 = P14_77071; ({ const Value t180158[] = {TX(8000), ({ const Value t180159[] = {TX(8658)}; call(G.s_3291, undefined, t180159, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t180157, NM(217), SITE(116744), t180158, uint32_t(3)); }); });
(void)({ const Value t180160 = P14_77071; ({ const Value t180161[] = {TX(8000), ({ const Value t180162[] = {TX(8659)}; call(G.s_3291, undefined, t180162, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t180160, NM(217), SITE(116745), t180161, uint32_t(3)); }); });
(void)({ const Value t180163 = P14_77071; ({ const Value t180164[] = {TX(1711), ({ const Value t180165[] = {TX(8660)}; call(G.s_3291, undefined, t180165, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t180163, NM(217), SITE(116746), t180164, uint32_t(3)); }); });
(void)({ const Value t180166[] = {P14_77071, B8_77072, Value(32.0), Value(44.0), TX(1339), Value(0.3)}; call(G.band3_3297, undefined, t180166, uint32_t(6)); });
(void)({ const Value t180167 = P14_77071; ({ const Value t180168[] = {({ const Value t180169[] = {TX(8661)}; call(G.m_3292, undefined, t180169, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(1400), Value(0.32)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t180167, NM(192), SITE(116747), t180168, uint32_t(4)); }); });
(void)({ const Value t180170 = P14_77071; ({ const Value t180171[] = {({ const Value t180172[] = {TX(8662)}; call(G.s_3291, undefined, t180172, uint32_t(1)); }), Value(0.3), TX(1339), Value(0.45)}; invoke(t180170, NM(156), SITE(116748), t180171, uint32_t(4)); }); });
Value M6_77075 = ({ const Value t180173[] = {TX(8663)}; call(G.m_3292, undefined, t180173, uint32_t(1)); });
(void)({ const Value t180174 = P14_77071; ({ const Value t180175[] = {M6_77075, TX(1408)}; invoke(t180174, NM(154), SITE(116749), t180175, uint32_t(2)); }); });
(void)({ const Value t180176 = P14_77071; ({ const Value t180177[] = {M6_77075, Value(0.4), TX(2299), Value(0.8)}; invoke(t180176, NM(156), SITE(116750), t180177, uint32_t(4)); }); });
(void)({ const Value t180178 = P14_77071; ({ const Value t180179[] = {({ const Value t180180[] = {TX(8664)}; call(G.s_3291, undefined, t180180, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t180178, NM(1710), SITE(116751), t180179, uint32_t(4)); }); });
{ double r_77077 = 0.0;
for (; (r_77077 < 8.0); (r_77077 = (r_77077 + 1.0))) {
{ double q2_77078 = 0.0;
for (; (q2_77078 < 12.0); (q2_77078 = (q2_77078 + 1.0))) {
{
double x_77079 = (40.0 + (q2_77078 * 3.8)); double y_77080 = ({ double t180183 = (20.6 + (r_77077 * 2.2)); (t180183 + (truthy(double(i32(q2_77078) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_77080 < (28.6 - ((x_77079 - 38.0) * 0.47))) || (y_77080 > (29.4 + ((x_77079 - 38.0) * 0.2)))) || (x_77079 > (83.4 - (Jmax(0.0, (y_77080 - 25.0)) * 0.86)))) || (y_77080 < 21.6))) {
continue;
}
(void)({ const Value t180184 = P14_77071; ({ const Value t180185[] = {glue({TX(2295), Value((x_77079 - 1.4)), TX(25), Value((y_77080 + 1.1)), TX(2296), Value((x_77079 + 1.4)), TX(25), Value((y_77080 + 1.1)), TX(2296), Value((x_77079 + 2.4)), TX(25), Value(y_77080), TX(2296), Value((x_77079 + 1.4)), TX(25), Value((y_77080 - 1.1)), TX(2296), Value((x_77079 - 1.4)), TX(25), Value((y_77080 - 1.1)), TX(2296), Value((x_77079 - 2.4)), TX(25), Value(y_77080), TX(2297)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t180184, NM(1709), SITE(116752), t180185, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t180186 = P14_77071; ({ const Value t180187[] = {({ const Value t180188[] = {TX(8665)}; call(G.m_3292, undefined, t180188, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t180186, NM(154), SITE(116753), t180187, uint32_t(2)); }); });
{ double x_77081 = 2.0;
for (; (x_77081 < 32.0); (void)(x_77081 = (x_77081 + 3.0))) {
(void)({ const Value t180190 = P14_77071; ({ const Value t180191[] = {glue({TX(2295), Value(x_77081), TX(8666)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t180190, NM(1709), SITE(116754), t180191, uint32_t(4)); }); });
} }
(void)({ const Value t180192 = P14_77071; ({ const Value t180193[] = {({ const Value t180194[] = {TX(8667)}; call(G.s_3291, undefined, t180194, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t180192, NM(1709), SITE(116755), t180193, uint32_t(4)); }); });
{ double y_77082 = 17.0;
for (; (y_77082 < 24.6); (void)(y_77082 = (y_77082 + 2.2))) {
(void)({ const Value t180196 = P14_77071; ({ const Value t180197[] = {glue({TX(2295), Value((-(48.0 - ((y_77082 - 14.0) * 1.5)))), TX(25), Value(y_77082), TX(8427), Value((48.0 - ((y_77082 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t180196, NM(156), SITE(116756), t180197, uint32_t(4)); }); });
} }
{ double x_77083 = 3.0;
for (; (x_77083 < 44.0); (void)(x_77083 = (x_77083 + 4.0))) {
(void)({ const Value t180199 = P14_77071; ({ const Value t180200[] = {glue({TX(2295), Value(x_77083), TX(8668), Value(Jmin(24.4, (15.6 + ((46.0 - x_77083) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t180199, NM(1709), SITE(116757), t180200, uint32_t(4)); }); });
} }
Value F6_77076 = ({ const Value t180201[] = {TX(8669)}; call(G.s_3291, undefined, t180201, uint32_t(1)); });
(void)({ const Value t180202 = P14_77071; ({ const Value t180203[] = {F6_77076}; invoke(t180202, NM(169), SITE(116758), t180203, uint32_t(1)); }); });
(void)({ const Value t180204 = P14_77071; ({ const Value t180205[] = {F6_77076, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1400), Value(0.45)}), listed({Value(0.35), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t180204, NM(1710), SITE(116759), t180205, uint32_t(4)); }); });
(void)({ const Value t180206 = P14_77071; ({ const Value t180207[] = {({ const Value t180208[] = {TX(8670)}; call(G.s_3291, undefined, t180208, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t180206, NM(1709), SITE(116760), t180207, uint32_t(4)); }); });
(void)({ const Value t180209 = P14_77071; ({ const Value t180210[] = {({ const Value t180211[] = {TX(8671)}; call(G.s_3291, undefined, t180211, uint32_t(1)); }), Value(0.35), TX(1339), Value(0.5)}; invoke(t180209, NM(1709), SITE(116761), t180210, uint32_t(4)); }); });
(void)({ const Value t180212 = P14_77071; ({ const Value t180213[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t180212, NM(542), SITE(116762), t180213, uint32_t(4)); }); });
(void)({ const Value t180214 = P14_77071; ({ const Value t180215[] = {({ const Value t180216[] = {TX(8672)}; call(G.m_3292, undefined, t180216, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t180214, NM(154), SITE(116763), t180215, uint32_t(2)); }); });
(void)({ const Value t180217 = P14_77071; ({ const Value t180218[] = {({ const Value t180219[] = {TX(8673)}; call(G.s_3291, undefined, t180219, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t180217, NM(156), SITE(116764), t180218, uint32_t(4)); }); });
return undefined;
}
// ov2 109959
Value w13132(const Call& c) { (void)c;     Value x_77526 = c[0]; Value y_77527 = c[1]; Value a2_77528 = c[2]; Value t183388 = c[3]; if (t183388.undef()) t183388 = a2_77528; Value b_77529 = t183388; 
return glue({TX(2295), Value((num(x_77526) - num(a2_77528))), TX(25), y_77527, TX(8007), a2_77528, TX(25), b_77529, TX(6182), Value((2.0 * num(a2_77528))), TX(8008), a2_77528, TX(25), b_77529, TX(6182), Value(((-2.0) * num(a2_77528))), TX(8009)});
}
// function 110033
Value w13153(const Call& c) { (void)c;   const Value L2_77632 = c.fn->held_()[0]; const Value u_77634 = c.fn->held_()[1]; const Value Q_77633 = c.fn->held_()[2];  const Value t183556 = listOf(c[0]); Value x_77642 = element(t183556, 0.0); Value y_77643 = element(t183556, 1.0); Value r_77644 = element(t183556, 2.0); Value i_77645 = c[1]; 
(void)({ const Value t183557 = L2_77632; ({ const Value t183558[] = {listed({Value((num(x_77642) - (num(element(element(u_77634, i_77645), 1.0)) * num(r_77644)))), add(y_77643, Value((num(element(element(u_77634, i_77645), 0.0)) * num(r_77644))))})}; invoke(t183557, NM(5), SITE(117913), t183558, uint32_t(1)); }); });
(void)({ const Value t183559 = Q_77633; ({ const Value t183560[] = {listed({add(x_77642, Value((num(element(element(u_77634, i_77645), 1.0)) * num(r_77644)))), Value((num(y_77643) - (num(element(element(u_77634, i_77645), 0.0)) * num(r_77644))))})}; invoke(t183559, NM(942), SITE(117914), t183560, uint32_t(1)); }); });
return undefined;
}
// hat2 110053
Value w13156(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77651 = c[0]; Value y_77652 = c[1]; Value front5_77653 = c[2]; Value peak3_77654 = c[3]; 
if (truthy(get(get(P14_77651, NM(80), SITE(117921)), NM(514), SITE(117922)))) {
return undefined;
}
Value c2_77655 = listed({Value(169.0), Value(178.0), Value(184.0)}); Value d_77656 = ({ const Value t183569[] = {glue({TX(8615), Value((num(y_77652) - 13.4)), TX(9258), Value((num(y_77652) - 13.0)), TX(9259), Value((num(y_77652) - 10.0)), TX(9260), Value((num(y_77652) - 3.0)), TX(9261), add(y_77652, Value(4.0)), TX(2347), add(y_77652, Value(11.0)), TX(9262), add(y_77652, Value(14.0)), TX(2344), add(y_77652, Value(14.8))})}; call(G.half2_3316, undefined, t183569, uint32_t(1)); });
(void)({ const Value t183570 = P14_77651; ({ const Value t183571[] = {d_77656, c2_77655}; invoke(t183570, NM(154), SITE(117923), t183571, uint32_t(2)); }); });
(void)({ const Value t183572 = P14_77651; ({ const Value t183573[] = {d_77656, Value((num(y_77652) - 13.0)), add(y_77652, Value(15.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.75)}), listed({Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.3)}), listed({Value(0.7), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t183572, NM(192), SITE(117924), t183573, uint32_t(4)); }); });
(void)({ const Value t183574 = P14_77651; ({ const Value t183575[] = {d_77656, Value((-12.4)), Value(12.4), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)}), listed({Value(0.25), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(0.75), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)})})}; invoke(t183574, NM(1708), SITE(117925), t183575, uint32_t(4)); }); });
(void)({ const Value t183576 = P14_77651; ({ const Value t183577[] = {d_77656, Value(0.4), TX(1408), Value(0.6)}; invoke(t183576, NM(156), SITE(117926), t183577, uint32_t(4)); }); });
if (!truthy(front5_77653)) {
{
(void)({ const Value t183578 = P14_77651; ({ const Value t183579[] = {({ const Value t183580[] = {glue({TX(8615), Value((num(y_77652) - 13.6)), TX(9258), Value((num(y_77652) - 13.2)), TX(9259), Value((num(y_77652) - 10.2)), TX(9263), Value((num(y_77652) - 10.6)), TX(2344), Value((num(y_77652) - 11.6))})}; call(G.half2_3316, undefined, t183580, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t183578, NM(154), SITE(117927), t183579, uint32_t(3)); }); });
return undefined;
}
}
Value v_77657 = ({ const Value t183581[] = {glue({TX(8615), Value((num(y_77652) - 5.4)), TX(9264), Value((num(y_77652) - 5.0)), TX(9265), Value((num(y_77652) - 3.0)), TX(9266), add(y_77652, Value(1.0)), TX(9265), add(y_77652, Value(5.4)), TX(9264), add(y_77652, Value(7.0)), TX(2344), add(y_77652, Value(7.4))})}; call(G.half2_3316, undefined, t183581, uint32_t(1)); });
(void)({ const Value t183582 = P14_77651; ({ const Value t183583[] = {v_77657, listed({Value(14.0), Value(18.0), Value(21.0)})}; invoke(t183582, NM(154), SITE(117928), t183583, uint32_t(2)); }); });
(void)({ const Value t183584 = P14_77651; ({ const Value t183585[] = {v_77657, Value((num(y_77652) - 5.0)), add(y_77652, Value(7.4)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(0.6), listed({Value(80.0), Value(96.0), Value(106.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(120.0), Value(140.0), Value(152.0)}), Value(0.5)})})}; invoke(t183584, NM(192), SITE(117929), t183585, uint32_t(4)); }); });
(void)({ const Value t183586 = P14_77651; ({ const Value t183587[] = {v_77657, Value(0.5), TX(1408), Value(0.7)}; invoke(t183586, NM(156), SITE(117930), t183587, uint32_t(4)); }); });
(void)({ const Value t183588 = P14_77651; ({ const Value t183589[] = {({ const Value t183590[] = {glue({TX(8615), Value((num(y_77652) - 10.4)), TX(9267), Value((num(y_77652) - 10.2)), TX(9268), Value((num(y_77652) - 8.8)), TX(2344), Value((num(y_77652) - 8.6))})}; call(G.half2_3316, undefined, t183590, uint32_t(1)); }), TX(1408), Value(0.7)}; invoke(t183588, NM(154), SITE(117931), t183589, uint32_t(3)); }); });
if (truthy(peak3_77654)) {
{
Value q2_77658 = ({ const Value t183591[] = {glue({TX(8615), add(y_77652, Value(5.4)), TX(9269), add(y_77652, Value(4.4)), TX(9270), add(y_77652, Value(5.6)), TX(9271), add(y_77652, Value(9.0)), TX(9272), add(y_77652, Value(12.0)), TX(2344), add(y_77652, Value(13.0))})}; call(G.half2_3316, undefined, t183591, uint32_t(1)); });
(void)({ const Value t183592 = P14_77651; ({ const Value t183593[] = {q2_77658, c2_77655}; invoke(t183592, NM(154), SITE(117932), t183593, uint32_t(2)); }); });
(void)({ const Value t183594 = P14_77651; ({ const Value t183595[] = {q2_77658, add(y_77652, Value(4.0)), add(y_77652, Value(13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.8)}), listed({Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.15)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t183594, NM(192), SITE(117933), t183595, uint32_t(4)); }); });
(void)({ const Value t183596 = P14_77651; ({ const Value t183597[] = {q2_77658, Value(0.4), TX(1408), Value(0.6)}; invoke(t183596, NM(156), SITE(117934), t183597, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 111322
Value w13200(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77876 = c[0]; 
Value c2_77877 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t186266[] = {P14_77876, Value(5.0), Value(25.0)}; call(G.stalks_3330, undefined, t186266, uint32_t(3)); });
Value h4_77878 = ({ const Value t186267[] = {TX(9810)}; call(G.half2_3316, undefined, t186267, uint32_t(1)); });
(void)({ const Value t186268 = P14_77876; ({ const Value t186269[] = {h4_77878, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_77877}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t186268, NM(192), SITE(118818), t186269, uint32_t(4)); }); });
(void)({ const Value t186270 = P14_77876; ({ const Value t186271[] = {({ const Value t186272[] = {TX(9811)}; call(G.run4_3319, undefined, t186272, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.5)}; invoke(t186270, NM(1709), SITE(118819), t186271, uint32_t(4)); }); });
(void)({ const Value t186273 = P14_77876; ({ const Value t186274[] = {({ const Value t186275[] = {TX(9812)}; call(G.arch_3317, undefined, t186275, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.4)}; invoke(t186273, NM(156), SITE(118820), t186274, uint32_t(4)); }); });
(void)({ const Value t186276[] = {P14_77876, Value(18.8), Value(3.2), c2_77877}; call(G.rim2_3327, undefined, t186276, uint32_t(4)); });
(void)({ const Value t186277 = P14_77876; ({ const Value t186278[] = {({ const Value t186279[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov2_3320, undefined, t186279, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t186277, NM(156), SITE(118821), t186278, uint32_t(4)); }); });
(void)({ const Value t186280 = P14_77876; ({ const Value t186281[] = {({ const Value t186282[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov2_3320, undefined, t186282, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t186280, NM(192), SITE(118822), t186281, uint32_t(4)); }); });
return undefined;
}
// draw 113884
Value w13302(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78447 = c[0]; 
Value o_78448 = TX(10719);
for (Walk t190775(listed({TX(10720), TX(10721), TX(10722)})); t190775.next();) { Value s2_78449 = t190775.now();
{
(void)({ const Value t190776 = P14_78447; ({ const Value t190777[] = {s2_78449, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t190776, NM(154), SITE(120503), t190777, uint32_t(2)); }); });
(void)({ const Value t190778 = P14_78447; ({ const Value t190779[] = {s2_78449, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t190778, NM(156), SITE(120504), t190779, uint32_t(4)); }); });
}
}
(void)({ const Value t190780 = P14_78447; ({ const Value t190781[] = {o_78448, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t190780, NM(156), SITE(120505), t190781, uint32_t(4)); }); });
(void)({ const Value t190782 = P14_78447; ({ const Value t190783[] = {o_78448, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t190782, NM(156), SITE(120506), t190783, uint32_t(4)); }); });
(void)({ const Value t190784 = P14_78447; ({ const Value t190785[] = {({ const Value t190786[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3370, undefined, t190786, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t190784, NM(154), SITE(120507), t190785, uint32_t(2)); }); });
(void)({ const Value t190787 = P14_78447; ({ const Value t190788[] = {({ const Value t190789[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3370, undefined, t190789, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t190787, NM(156), SITE(120508), t190788, uint32_t(4)); }); });
(void)({ const Value t190790 = P14_78447; ({ const Value t190791[] = {({ const Value t190792[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3370, undefined, t190792, uint32_t(3)); }), TX(1408)}; invoke(t190790, NM(154), SITE(120509), t190791, uint32_t(2)); }); });
(void)({ const Value t190793 = P14_78447; ({ const Value t190794[] = {({ const Value t190795[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3370, undefined, t190795, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.8)}; invoke(t190793, NM(156), SITE(120510), t190794, uint32_t(4)); }); });
for (Walk t190796(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t190796.next();) { const Value t190797 = listOf(t190796.now()); Value x_78450 = element(t190797, 0.0); Value y_78451 = element(t190797, 1.0);
(void)({ const Value t190798 = P14_78447; ({ const Value t190799[] = {({ const Value t190800[] = {x_78450, y_78451, Value(0.6)}; call(G.ell_3370, undefined, t190800, uint32_t(3)); }), TX(2336)}; invoke(t190798, NM(154), SITE(120511), t190799, uint32_t(2)); }); });
}
return undefined;
}
// hull5 113915
Value w13306(const Call& c) { Globals& G = *now_; (void)c;     Value p_78471 = c[0]; 
Value e_78472 = element(p_78471, (num(lengthOf(p_78471, SITE(120516))) - 1.0)); Value all6_78473 = ({ Arr* t190827 = array(2); spread(t190827, p_78471); spread(t190827, ({ const Value t190831 = ({ const Value t190830 = ({ const Value t190828 = p_78471; ({ const Value t190829[] = {Value(0.0), Value((-1.0))}; invoke(t190828, NM(187), SITE(120517), t190829, uint32_t(2)); }); }); invoke(t190830, NM(177), SITE(120518), nullptr, uint32_t(0)); }); ({ const Value t190832[] = {Value(function(w13307, "", 1, {}, 2))}; invoke(t190831, NM(41), SITE(120519), t190832, uint32_t(1)); }); })); Value{t190827}; });
if ((std::fabs(num(element(e_78472, 0.0))) > 0.01)) {
(void)({ const Value t190833 = all6_78473; ({ const Value t190834[] = {lengthOf(p_78471, SITE(120520)), Value(0.0), listed({Value((-num(element(e_78472, 0.0)))), element(e_78472, 1.0), element(e_78472, 2.0)})}; invoke(t190833, NM(284), SITE(120521), t190834, uint32_t(3)); }); });
}
Value s2_78474 = element(p_78471, 0.0);
return glue({TX(2295), element(s2_78474, 0.0), TX(25), element(s2_78474, 1.0), ({ const Value t190835[] = {all6_78473}; call(G.seg_3399, undefined, t190835, uint32_t(1)); }), TX(3404)});
}
// one6 113942
Value w13318(const Call& c) { (void)c;     Value P14_78519 = c[0]; Value kind3_78520 = c[1]; Value d_78521 = c[2]; Value col_78522 = c[3]; Value t190879 = c[4]; if (t190879.undef()) t190879 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow3_78523 = t190879; 
Value v_78524 = (equal(get(get(P14_78519, NM(80), SITE(120544)), NM(180), SITE(120545)), TX(8001)) ? Value(1.0) : ({ const Value t190883 = ({ Value t190881; t190881 = ({ const Value t190882 = get(get(P14_78519, NM(80), SITE(120542)), NM(180), SITE(120543)); if (t190882.none()) goto L190880; element(t190882, kind3_78520); }); L190880: t190881; }); truthy(t190883) ? t190883 : Value(0.0); }));
(void)({ const Value t190884 = P14_78519; ({ const Value t190885[] = {d_78521, col_78522}; invoke(t190884, NM(154), SITE(120546), t190885, uint32_t(2)); }); });
(void)({ const Value t190886 = P14_78519; ({ const Value t190887[] = {d_78521, Value(0.35), TX(1408), Value(0.55)}; invoke(t190886, NM(156), SITE(120547), t190887, uint32_t(4)); }); });
if (less(v_78524, Value(0.01), 1)) {
{
(void)({ const Value t190888 = P14_78519; ({ const Value t190889[] = {d_78521, glow3_78523, v_78524}; invoke(t190888, NM(154), SITE(120548), t190889, uint32_t(3)); }); });
(void)({ const Value t190890 = P14_78519; ({ const Value t190891[] = {d_78521, TX(1551), Value((0.3 * num(v_78524)))}; invoke(t190890, NM(154), SITE(120549), t190891, uint32_t(3)); }); });
}
}
return undefined;
}
// bonnet 115882
Value w13397(const Call& c) { (void)c;     Value P14_79003 = c[0]; 
Value N8_79004 = TX(11373);
(void)({ const Value t194210 = P14_79003; ({ const Value t194211[] = {N8_79004, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t194210, NM(192), SITE(121822), t194211, uint32_t(4)); }); });
(void)({ const Value t194212 = P14_79003; ({ const Value t194213[] = {TX(11374), Value(0.4), TX(2299), Value(0.6)}; invoke(t194212, NM(156), SITE(121823), t194213, uint32_t(4)); }); });
(void)({ const Value t194214 = P14_79003; ({ const Value t194215[] = {TX(11375), Value(0.9), TX(1400), Value(0.3)}; invoke(t194214, NM(156), SITE(121824), t194215, uint32_t(4)); }); });
(void)({ const Value t194216 = P14_79003; ({ const Value t194217[] = {TX(11376), Value(0.4), TX(2299), Value(0.4)}; invoke(t194216, NM(156), SITE(121825), t194217, uint32_t(4)); }); });
for (Walk t194218(listed({Value(6.0), Value(46.0)})); t194218.next();) { Value x_79005 = t194218.now();
(void)({ const Value t194219 = P14_79003; ({ const Value t194220[] = {glue({TX(2295), Value((num(x_79005) - 6.0)), TX(11377), add(x_79005, Value(6.0)), TX(11377), add(x_79005, Value(7.0)), TX(11378), Value((num(x_79005) - 7.0)), TX(11379)}), TX(1408), Value(0.55)}; invoke(t194219, NM(154), SITE(121826), t194220, uint32_t(3)); }); });
}
(void)({ const Value t194221 = P14_79003; ({ const Value t194222[] = {TX(11380), Value(0.8), TX(2336), Value(0.9)}; invoke(t194221, NM(156), SITE(121827), t194222, uint32_t(4)); }); });
return undefined;
}
// front 116247
Value w13409(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79107 = c[0]; 
Value D9_79108 = ({ const Value t194874[] = {G.F38_3443}; call(G.sym_3368, undefined, t194874, uint32_t(1)); });
(void)({ const Value t194875 = P14_79107; ({ const Value t194876[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t194875, NM(513), SITE(122074), t194876, uint32_t(3)); }); });
(void)({ const Value t194877[] = {P14_79107, Value(100.0), Value(13.0), Value(26.0)}; call(G.under5_3374, undefined, t194877, uint32_t(4)); });
(void)({ const Value t194878 = P14_79107; ({ const Value t194879[] = {({ const Value t194880[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box6_3371, undefined, t194880, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t194878, NM(154), SITE(122075), t194879, uint32_t(2)); }); });
(void)({ const Value t194881 = P14_79107; ({ const Value t194882[] = {D9_79108}; invoke(t194881, NM(154), SITE(122076), t194882, uint32_t(1)); }); });
(void)({ const Value t194883[] = {P14_79107, D9_79108, Value(82.8), Value(24.0), Value(122.2)}; call(G.round11_3372, undefined, t194883, uint32_t(5)); });
Value W6_79109 = TX(11507);
(void)({ const Value t194884[] = {P14_79107, W6_79109, TX(11508), Value(86.0), Value(117.0), listed({listed({Value(33.0), Value(97.0), Value(18.0), Value(11.0)})})}; call(G.pane6_3375, undefined, t194884, uint32_t(6)); });
(void)({ const Value t194885 = P14_79107; ({ const Value t194886[] = {W6_79109, Value(0.9), TX(1407), Value(0.95)}; invoke(t194885, NM(156), SITE(122077), t194886, uint32_t(4)); }); });
(void)({ const Value t194887 = P14_79107; ({ const Value t194888[] = {W6_79109, Value(0.25), TX(2299), Value(0.45)}; invoke(t194887, NM(156), SITE(122078), t194888, uint32_t(4)); }); });
(void)({ const Value t194889 = P14_79107; ({ const Value t194890[] = {({ const Value t194891[] = {Value(0.0), Value(108.4), Value(16.0), Value(5.0), Value(1.4)}; call(G.box6_3371, undefined, t194891, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t194889, NM(154), SITE(122079), t194890, uint32_t(3)); }); });
for (Walk t194892(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t194892.next();) { Value x_79116 = t194892.now();
{
(void)({ const Value t194893 = P14_79107; ({ const Value t194894[] = {glue({TX(2295), x_79116, TX(11509), Value((num(x_79116) - 21.0)), TX(11510)}), Value(0.7), TX(2336), Value(1.0)}; invoke(t194893, NM(156), SITE(122080), t194894, uint32_t(4)); }); });
(void)({ const Value t194895 = P14_79107; ({ const Value t194896[] = {glue({TX(2295), Value((num(x_79116) - 24.0)), TX(11511), Value((num(x_79116) - 2.0)), TX(11512)}), Value(0.5), TX(1408), Value(0.8)}; invoke(t194895, NM(156), SITE(122081), t194896, uint32_t(4)); }); });
}
}
Value N8_79110 = TX(11513);
(void)({ const Value t194897 = P14_79107; ({ const Value t194898[] = {N8_79110}; invoke(t194897, NM(154), SITE(122082), t194898, uint32_t(1)); }); });
(void)({ const Value t194899 = P14_79107; ({ const Value t194900[] = {N8_79110, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t194899, NM(192), SITE(122083), t194900, uint32_t(4)); }); });
(void)({ const Value t194901 = P14_79107; ({ const Value t194902[] = {TX(11514), Value(0.45), TX(2299), Value(0.55)}; invoke(t194901, NM(156), SITE(122084), t194902, uint32_t(4)); }); });
(void)({ const Value t194903 = P14_79107; ({ const Value t194904[] = {TX(11515), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1400), Value(0.04)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t194903, NM(1710), SITE(122085), t194904, uint32_t(4)); }); });
(void)({ const Value t194905 = P14_79107; ({ const Value t194906[] = {TX(11516), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(1400), Value(0.04)}), listed({Value(1.0), TX(1400), Value(0.26)})})}; invoke(t194905, NM(1710), SITE(122086), t194906, uint32_t(4)); }); });
(void)({ const Value t194907 = P14_79107; ({ const Value t194908[] = {TX(11517), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t194907, NM(192), SITE(122087), t194908, uint32_t(4)); }); });
(void)({ const Value t194909 = P14_79107; ({ const Value t194910[] = {TX(11518), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t194909, NM(1710), SITE(122088), t194910, uint32_t(4)); }); });
{ double i_79117 = 0.0;
for (; (i_79117 < 5.0); (i_79117 = (i_79117 + 1.0))) {
(void)({ const Value t194912 = P14_79107; ({ const Value t194913[] = {glue({TX(11519), Value((80.0 + (i_79117 * 1.0))), TX(11520), Value((79.0 + (i_79117 * 0.95)))}), Value(0.4), TX(1400), Value(0.75)}; invoke(t194912, NM(1709), SITE(122089), t194913, uint32_t(4)); }); });
} }
(void)({ const Value t194914 = P14_79107; ({ const Value t194915[] = {TX(11521), Value(0.3), TX(1400), Value(0.3)}; invoke(t194914, NM(1709), SITE(122090), t194915, uint32_t(4)); }); });
Value M6_79111 = TX(11522);
(void)({ const Value t194916 = P14_79107; ({ const Value t194917[] = {TX(11523), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(1339), Value(0.4)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1400), Value(0.34)})})}; invoke(t194916, NM(192), SITE(122091), t194917, uint32_t(4)); }); });
(void)({ const Value t194918 = P14_79107; ({ const Value t194919[] = {M6_79111, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t194918, NM(154), SITE(122092), t194919, uint32_t(2)); }); });
(void)({ const Value t194920 = P14_79107; ({ const Value t194921[] = {M6_79111, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(1.0)})})}; invoke(t194920, NM(192), SITE(122093), t194921, uint32_t(4)); }); });
(void)({ const Value t194922 = P14_79107; ({ const Value t194923[] = {M6_79111, Value(0.5), TX(2299), Value(0.85)}; invoke(t194922, NM(156), SITE(122094), t194923, uint32_t(4)); }); });
(void)({ const Value t194924 = P14_79107; ({ const Value t194925[] = {TX(11524), TX(1407)}; invoke(t194924, NM(154), SITE(122095), t194925, uint32_t(2)); }); });
(void)({ const Value t194926 = P14_79107; ({ const Value t194927[] = {TX(11525), Value(0.3), TX(2299), Value(0.7)}; invoke(t194926, NM(156), SITE(122096), t194927, uint32_t(4)); }); });
(void)({ const Value t194928 = P14_79107; ({ const Value t194929[] = {({ const Value t194930[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3370, undefined, t194930, uint32_t(3)); }), TX(1407)}; invoke(t194928, NM(154), SITE(122097), t194929, uint32_t(2)); }); });
(void)({ const Value t194931 = P14_79107; ({ const Value t194932[] = {({ const Value t194933[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_3370, undefined, t194933, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t194931, NM(154), SITE(122098), t194932, uint32_t(2)); }); });
(void)({ const Value t194934 = P14_79107; ({ const Value t194935[] = {({ const Value t194936[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3370, undefined, t194936, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t194934, NM(156), SITE(122099), t194935, uint32_t(4)); }); });
Value G14_79112 = TX(11526);
(void)({ const Value t194937 = P14_79107; ({ const Value t194938[] = {G14_79112, TX(1407)}; invoke(t194937, NM(169), SITE(122100), t194938, uint32_t(2)); }); });
(void)({ const Value t194939 = P14_79107; ({ const Value t194940[] = {G14_79112, Value(0.4), TX(2299), Value(0.8)}; invoke(t194939, NM(1709), SITE(122101), t194940, uint32_t(4)); }); });
Value H5_79113 = TX(11527);
(void)({ const Value t194941 = P14_79107; ({ const Value t194942[] = {H5_79113, TX(1430)}; invoke(t194941, NM(169), SITE(122102), t194942, uint32_t(2)); }); });
(void)({ const Value t194943 = P14_79107; ({ const Value t194944[] = {H5_79113, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1400), Value(0.15)}), listed({Value(0.5), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t194943, NM(1710), SITE(122103), t194944, uint32_t(4)); }); });
(void)({ const Value t194945 = P14_79107; ({ const Value t194946[] = {({ const Value t194947[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3370, undefined, t194947, uint32_t(3)); }), TX(1407)}; invoke(t194945, NM(169), SITE(122104), t194946, uint32_t(2)); }); });
(void)({ const Value t194948 = P14_79107; ({ const Value t194949[] = {({ const Value t194950[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3370, undefined, t194950, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t194948, NM(1709), SITE(122105), t194949, uint32_t(4)); }); });
(void)({ const Value t194951 = P14_79107; ({ const Value t194952[] = {TX(166), ({ const Value t194953[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_3370, undefined, t194953, uint32_t(3)); })}; invoke(t194951, NM(217), SITE(122106), t194952, uint32_t(2)); }); });
{ double x_79118 = 52.0;
for (; (x_79118 < 64.0); (void)(x_79118 = (x_79118 + 1.7))) {
(void)({ const Value t194955 = P14_79107; ({ const Value t194956[] = {glue({TX(2295), Value(x_79118), TX(11528), Value(x_79118), TX(11529)}), Value(0.18), TX(2318), Value(0.55)}; invoke(t194955, NM(1709), SITE(122107), t194956, uint32_t(4)); }); });
} }
(void)({ const Value t194957 = P14_79107; ({ const Value t194958[] = {H5_79113, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(0.55), TX(1551), Value(0.06)}), listed({Value(0.6), TX(1551), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t194957, NM(1710), SITE(122108), t194958, uint32_t(4)); }); });
(void)({ const Value t194959 = P14_79107; ({ const Value t194960[] = {TX(11530), Value(0.5), TX(1551), Value(0.7)}; invoke(t194959, NM(1709), SITE(122109), t194960, uint32_t(4)); }); });
Value U2_79114 = TX(11531);
(void)({ const Value t194961 = P14_79107; ({ const Value t194962[] = {U2_79114, TX(1407)}; invoke(t194961, NM(169), SITE(122110), t194962, uint32_t(2)); }); });
(void)({ const Value t194963 = P14_79107; ({ const Value t194964[] = {U2_79114, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(2299), Value(0.7)}), listed({Value(0.3), TX(2318), Value(0.5)}), listed({Value(0.6), TX(1551), Value(0.8)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t194963, NM(1710), SITE(122111), t194964, uint32_t(4)); }); });
(void)({ const Value t194965 = P14_79107; ({ const Value t194966[] = {U2_79114, Value(0.4), TX(2299), Value(0.7)}; invoke(t194965, NM(1709), SITE(122112), t194966, uint32_t(4)); }); });
Value I2_79115 = TX(11532);
(void)({ const Value t194967 = P14_79107; ({ const Value t194968[] = {I2_79115, TX(1407)}; invoke(t194967, NM(169), SITE(122113), t194968, uint32_t(2)); }); });
(void)({ const Value t194969 = P14_79107; ({ const Value t194970[] = {I2_79115, Value(0.35), TX(2299), Value(0.7)}; invoke(t194969, NM(1709), SITE(122114), t194970, uint32_t(4)); }); });
(void)({ const Value t194971 = P14_79107; ({ const Value t194972[] = {TX(1711), TX(11533), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t194971, NM(217), SITE(122115), t194972, uint32_t(3)); }); });
(void)({ const Value t194973 = P14_79107; ({ const Value t194974[] = {TX(8000), TX(11534)}; invoke(t194973, NM(217), SITE(122116), t194974, uint32_t(2)); }); });
(void)({ const Value t194975[] = {P14_79107, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_3444, undefined, t194975, uint32_t(4)); });
(void)({ const Value t194976 = P14_79107; ({ const Value t194977[] = {TX(11535), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1400), Value(0.05)})})}; invoke(t194976, NM(1710), SITE(122117), t194977, uint32_t(4)); }); });
(void)({ const Value t194978 = P14_79107; ({ const Value t194979[] = {({ const Value t194980[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box6_3371, undefined, t194980, uint32_t(5)); }), TX(1408)}; invoke(t194978, NM(154), SITE(122118), t194979, uint32_t(2)); }); });
(void)({ const Value t194981 = P14_79107; ({ const Value t194982[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t194981, NM(542), SITE(122119), t194982, uint32_t(4)); }); });
return undefined;
}
// rear 116870
Value w13426(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79267 = c[0]; 
Value D9_79268 = ({ const Value t195988[] = {G.B42_3445}; call(G.sym_3368, undefined, t195988, uint32_t(1)); });
(void)({ const Value t195989 = P14_79267; ({ const Value t195990[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t195989, NM(513), SITE(122517), t195990, uint32_t(3)); }); });
(void)({ const Value t195991[] = {P14_79267, Value(122.0), Value(13.0), Value(34.0)}; call(G.under5_3374, undefined, t195991, uint32_t(4)); });
(void)({ const Value t195992 = P14_79267; ({ const Value t195993[] = {D9_79268}; invoke(t195992, NM(154), SITE(122518), t195993, uint32_t(1)); }); });
(void)({ const Value t195994[] = {P14_79267, D9_79268, Value(91.0), Value(21.0), Value(113.6)}; call(G.round11_3372, undefined, t195994, uint32_t(5)); });
(void)({ const Value t195995[] = {P14_79267, D9_79268, Value(76.0), Value(84.0), Value(90.0), TX(1339), Value(0.4)}; call(G.band4_3373, undefined, t195995, uint32_t(7)); });
(void)({ const Value t195996 = P14_79267; ({ const Value t195997[] = {TX(11728), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t195996, NM(169), SITE(122519), t195997, uint32_t(2)); }); });
(void)({ const Value t195998 = P14_79267; ({ const Value t195999[] = {TX(11729), Value(0.5), TX(2299), Value(0.5)}; invoke(t195998, NM(1709), SITE(122520), t195999, uint32_t(4)); }); });
Value V3_79269 = TX(11730);
(void)({ const Value t196000 = P14_79267; ({ const Value t196001[] = {V3_79269, TX(1408)}; invoke(t196000, NM(169), SITE(122521), t196001, uint32_t(2)); }); });
(void)({ const Value t196002 = P14_79267; ({ const Value t196003[] = {V3_79269, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t196002, NM(1710), SITE(122522), t196003, uint32_t(4)); }); });
(void)({ const Value t196004 = P14_79267; ({ const Value t196005[] = {V3_79269, Value(0.7), TX(1408), Value(0.95)}; invoke(t196004, NM(1709), SITE(122523), t196005, uint32_t(4)); }); });
{ double y_79274 = 91.0;
for (; (y_79274 < 107.0); (void)(y_79274 = (y_79274 + 2.6))) {
(void)({ const Value t196007 = P14_79267; ({ const Value t196008[] = {glue({TX(2295), Value((12.0 - ((y_79274 - 89.0) * 0.16))), TX(25), Value(y_79274), TX(2296), Value((53.0 - ((y_79274 - 90.0) * 0.62))), TX(25), Value((y_79274 + 0.3))}), Value(0.2), TX(1408), Value(0.5)}; invoke(t196007, NM(1709), SITE(122524), t196008, uint32_t(4)); }); });
} }
Value K_79270 = TX(11731);
(void)({ const Value t196009 = P14_79267; ({ const Value t196010[] = {K_79270}; invoke(t196009, NM(154), SITE(122525), t196010, uint32_t(1)); }); });
(void)({ const Value t196011 = P14_79267; ({ const Value t196012[] = {K_79270, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196011, NM(192), SITE(122526), t196012, uint32_t(4)); }); });
(void)({ const Value t196013 = P14_79267; ({ const Value t196014[] = {TX(11732), Value(0.4), TX(2299), Value(0.6)}; invoke(t196013, NM(156), SITE(122527), t196014, uint32_t(4)); }); });
for (Walk t196015(listed({Value(95.0), Value(102.4)})); t196015.next();) { Value y_79275 = t196015.now();
(void)({ const Value t196016 = P14_79267; ({ const Value t196017[] = {glue({TX(11733), y_79275, TX(11734), y_79275, TX(11735), add(y_79275, Value(4.6)), TX(11736), add(y_79275, Value(4.6)), TX(2297)}), TX(1408), Value(0.92)}; invoke(t196016, NM(154), SITE(122528), t196017, uint32_t(3)); }); });
}
Value J4_79271 = TX(11737);
(void)({ const Value t196018 = P14_79267; ({ const Value t196019[] = {J4_79271, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t196018, NM(154), SITE(122529), t196019, uint32_t(2)); }); });
{ double x_79276 = (-23.0);
for (; (x_79276 < 24.0); (void)(x_79276 = (x_79276 + 1.8))) {
(void)({ const Value t196021 = P14_79267; ({ const Value t196022[] = {glue({TX(2295), Value(x_79276), TX(11738), Value((x_79276 * 1.03)), TX(11739)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t196021, NM(156), SITE(122530), t196022, uint32_t(4)); }); });
} }
(void)({ const Value t196023 = P14_79267; ({ const Value t196024[] = {J4_79271, Value(0.4), TX(2299), Value(0.7)}; invoke(t196023, NM(156), SITE(122531), t196024, uint32_t(4)); }); });
for (Walk t196025(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t196025.next();) { const Value t196026 = listOf(t196025.now()); Value a2_79277 = element(t196026, 0.0); Value b_79278 = element(t196026, 1.0);
(void)({ const Value t196027 = P14_79267; ({ const Value t196028[] = {glue({TX(2295), a2_79277, TX(11740), b_79278, TX(11741), Value((num(b_79278) - 1.0)), TX(11742), add(a2_79277, Value(1.0)), TX(11743)}), TX(1408), Value(0.85)}; invoke(t196027, NM(169), SITE(122532), t196028, uint32_t(3)); }); });
}
(void)({ const Value t196029 = P14_79267; ({ const Value t196030[] = {TX(11744), Value(0.55), TX(2299), Value(0.7)}; invoke(t196029, NM(156), SITE(122533), t196030, uint32_t(4)); }); });
Value G14_79272 = ({ const Value t196031[] = {TX(11745)}; call(G.sym_3368, undefined, t196031, uint32_t(1)); });
(void)({ const Value t196032 = P14_79267; ({ const Value t196033[] = {G14_79272, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t196032, NM(154), SITE(122534), t196033, uint32_t(2)); }); });
(void)({ const Value t196034 = P14_79267; ({ const Value t196035[] = {G14_79272, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(1.0)})})}; invoke(t196034, NM(192), SITE(122535), t196035, uint32_t(4)); }); });
{ double y_79279 = 64.0;
for (; (y_79279 < 80.0); (void)(y_79279 = (y_79279 + 1.5))) {
(void)({ const Value t196037 = P14_79267; ({ const Value t196038[] = {glue({TX(11746), Value(y_79279), TX(11079), Value(y_79279)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t196037, NM(156), SITE(122536), t196038, uint32_t(4)); }); });
} }
{ double x_79280 = 6.0;
for (; (x_79280 < 47.0); (void)(x_79280 = (x_79280 + 8.0))) {
(void)({ const Value t196040 = P14_79267; ({ const Value t196041[] = {glue({TX(2295), Value(x_79280), TX(11747), Value(x_79280), TX(11748)}), Value(0.4), TX(1408), Value(0.8)}; invoke(t196040, NM(1709), SITE(122537), t196041, uint32_t(4)); }); });
} }
(void)({ const Value t196042 = P14_79267; ({ const Value t196043[] = {G14_79272, Value(0.5), TX(2299), Value(0.8)}; invoke(t196042, NM(156), SITE(122538), t196043, uint32_t(4)); }); });
for (Walk t196044(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(23)}), listed({Value(73.4), listed({Value(206.0), Value(82.0), Value(38.0)}), TX(1711)})})); t196044.next();) { const Value t196045 = listOf(t196044.now()); Value x_79281 = element(t196045, 0.0); Value col_79282 = element(t196045, 1.0); Value on13_79283 = element(t196045, 2.0);
{
(void)({ const Value t196046 = P14_79267; ({ const Value t196047[] = {({ const Value t196048[] = {x_79281, Value(71.6), Value(7.9)}; call(G.ell_3370, undefined, t196048, uint32_t(3)); }), TX(1408)}; invoke(t196046, NM(169), SITE(122539), t196047, uint32_t(2)); }); });
(void)({ const Value t196049 = P14_79267; ({ const Value t196050[] = {on13_79283, ({ const Value t196051[] = {x_79281, Value(71.6), Value(7.3)}; call(G.ell_3370, undefined, t196051, uint32_t(3)); }), col_79282}; invoke(t196049, NM(217), SITE(122540), t196050, uint32_t(3)); }); });
if (equal(on13_79283, TX(1711))) {
(void)({ const Value t196052 = P14_79267; ({ const Value t196053[] = {TX(23), ({ const Value t196054[] = {x_79281, Value(71.6), Value(3.4)}; call(G.ell_3370, undefined, t196054, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t196052, NM(217), SITE(122541), t196053, uint32_t(3)); }); });
}
(void)({ const Value t196055 = P14_79267; ({ const Value t196056[] = {({ const Value t196057[] = {x_79281, Value(71.6), Value(7.3)}; call(G.ell_3370, undefined, t196057, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.55), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t196055, NM(1710), SITE(122542), t196056, uint32_t(4)); }); });
(void)({ const Value t196058 = P14_79267; ({ const Value t196059[] = {({ const Value t196060[] = {x_79281, Value(71.6), Value(7.3)}; call(G.ell_3370, undefined, t196060, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t196058, NM(1709), SITE(122543), t196059, uint32_t(4)); }); });
(void)({ const Value t196061 = P14_79267; ({ const Value t196062[] = {({ const Value t196063[] = {x_79281, Value(71.6), Value(4.6)}; call(G.ell_3370, undefined, t196063, uint32_t(3)); }), Value(0.25), TX(1408), Value(0.4)}; invoke(t196061, NM(1709), SITE(122544), t196062, uint32_t(4)); }); });
(void)({ const Value t196064 = P14_79267; ({ const Value t196065[] = {({ const Value t196066[] = {Value((num(x_79281) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_3370, undefined, t196066, uint32_t(4)); }), TX(1551), Value(0.3)}; invoke(t196064, NM(169), SITE(122545), t196065, uint32_t(3)); }); });
}
}
(void)({ const Value t196067 = P14_79267; ({ const Value t196068[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t196067, NM(542), SITE(122546), t196068, uint32_t(4)); }); });
for (Walk t196069(listed({Value(57.6), Value(52.0)})); t196069.next();) { Value y_79284 = t196069.now();
{
for (Walk t196070(listed({listed({Value(4.0), Value(40.0)}), listed({Value(45.0), Value(80.0)})})); t196070.next();) { const Value t196071 = listOf(t196070.now()); Value a2_79285 = element(t196071, 0.0); Value b_79286 = element(t196071, 1.0);
{
(void)({ const Value t196072 = P14_79267; ({ const Value t196073[] = {glue({TX(2295), add(a2_79285, Value(1.0)), TX(25), Value((num(y_79284) - 1.5)), TX(2296), Value((num(b_79286) - (less(y_79284, Value(55.0), 0) ? 1.6 : 0.6))), TX(25), Value((num(y_79284) - 1.5)), TX(2312), add(b_79286, Value(0.6)), TX(25), Value((num(y_79284) - 0.6)), TX(183), add(b_79286, Value(0.6)), TX(25), add(y_79284, Value(0.8)), TX(183), Value((num(b_79286) - 0.4)), TX(25), add(y_79284, Value(1.5)), TX(2296), add(a2_79285, Value(1.0)), TX(25), add(y_79284, Value(1.5)), TX(2312), Value((num(a2_79285) - 0.4)), TX(25), add(y_79284, Value(0.8)), TX(183), Value((num(a2_79285) - 0.4)), TX(25), Value((num(y_79284) - 0.8)), TX(183), add(a2_79285, Value(1.0)), TX(25), Value((num(y_79284) - 1.5)), TX(2297)}), TX(1408), Value(0.94)}; invoke(t196072, NM(169), SITE(122547), t196073, uint32_t(3)); }); });
(void)({ const Value t196074 = P14_79267; ({ const Value t196075[] = {glue({TX(2295), add(a2_79285, Value(1.0)), TX(25), Value((num(y_79284) - 1.7)), TX(2296), Value((num(b_79286) - 1.0)), TX(25), Value((num(y_79284) - 1.7))}), Value(0.35), TX(1339), Value(0.7)}; invoke(t196074, NM(1709), SITE(122548), t196075, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t196076 = P14_79267; ({ const Value t196077[] = {TX(2329), ({ const Value t196078[] = {Value(75.4), Value(57.6), Value(7.0), Value(2.0), Value(0.6)}; call(G.box6_3371, undefined, t196078, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t196076, NM(217), SITE(122549), t196077, uint32_t(3)); }); });
(void)({ const Value t196079 = P14_79267; ({ const Value t196080[] = {({ const Value t196081[] = {Value((-75.4)), Value(57.6), Value(7.0), Value(2.0), Value(0.6)}; call(G.box6_3371, undefined, t196081, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t196079, NM(154), SITE(122550), t196080, uint32_t(2)); }); });
(void)({ const Value t196082 = P14_79267; ({ const Value t196083[] = {({ const Value t196084[] = {Value(75.4), Value(52.0), Value(7.0), Value(2.0), Value(0.6)}; call(G.box6_3371, undefined, t196084, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t196082, NM(169), SITE(122551), t196083, uint32_t(2)); }); });
(void)({ const Value t196085 = P14_79267; ({ const Value t196086[] = {({ const Value t196087[] = {TX(11749)}; call(G.sym_3368, undefined, t196087, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t196085, NM(192), SITE(122552), t196086, uint32_t(4)); }); });
Value U2_79273 = ({ const Value t196088[] = {TX(11750)}; call(G.sym_3368, undefined, t196088, uint32_t(1)); });
(void)({ const Value t196089 = P14_79267; ({ const Value t196090[] = {U2_79273, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t196089, NM(154), SITE(122553), t196090, uint32_t(2)); }); });
(void)({ const Value t196091 = P14_79267; ({ const Value t196092[] = {U2_79273, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.9)})})}; invoke(t196091, NM(192), SITE(122554), t196092, uint32_t(4)); }); });
(void)({ const Value t196093 = P14_79267; ({ const Value t196094[] = {U2_79273, Value(0.5), TX(2299), Value(0.8)}; invoke(t196093, NM(156), SITE(122555), t196094, uint32_t(4)); }); });
for (Walk t196095(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t196095.next();) { Value x_79287 = t196095.now();
(void)({ const Value t196096 = P14_79267; ({ const Value t196097[] = {x_79287, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t196096, NM(709), SITE(122556), t196097, uint32_t(5)); }); });
}
for (Walk t196098(listed({Value(6.0), Value(38.0)})); t196098.next();) { Value x_79288 = t196098.now();
(void)({ const Value t196099 = P14_79267; ({ const Value t196100[] = {glue({TX(2295), x_79288, TX(11169), x_79288, TX(11751)}), Value(0.8), TX(1408), Value(0.9)}; invoke(t196099, NM(1709), SITE(122557), t196100, uint32_t(4)); }); });
}
(void)({ const Value t196101 = P14_79267; ({ const Value t196102[] = {TX(11752), Value(0.4), TX(2299), Value(0.28)}; invoke(t196101, NM(1709), SITE(122558), t196102, uint32_t(4)); }); });
return undefined;
}
// dash 118562
Value w13482(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79651 = c[0]; 
(void)({ const Value t199257[] = {P14_79651, Value(1.0), Value((-52.0)), Value((-80.0)), Value(120.0), Value(136.0)}; call(G.pillars_3332, undefined, t199257, uint32_t(6)); });
(void)({ const Value t199258 = P14_79651; ({ const Value t199259[] = {({ const Value t199260[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box5_3321, undefined, t199260, uint32_t(5)); }), TX(1408)}; invoke(t199258, NM(154), SITE(123659), t199259, uint32_t(2)); }); });
(void)({ const Value t199261 = P14_79651; ({ const Value t199262[] = {({ const Value t199263[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box5_3321, undefined, t199263, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t199261, NM(192), SITE(123660), t199262, uint32_t(4)); }); });
(void)({ const Value t199264 = P14_79651; ({ const Value t199265[] = {({ const Value t199266[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box5_3321, undefined, t199266, uint32_t(4)); }), TX(1408)}; invoke(t199264, NM(154), SITE(123661), t199265, uint32_t(2)); }); });
Value d_79652 = ({ const Value t199267[] = {TX(12351)}; call(G.shut_3318, undefined, t199267, uint32_t(1)); });
(void)({ const Value t199268 = P14_79651; ({ const Value t199269[] = {d_79652, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t199268, NM(154), SITE(123662), t199269, uint32_t(2)); }); });
(void)({ const Value t199270 = P14_79651; ({ const Value t199271[] = {d_79652, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t199270, NM(192), SITE(123663), t199271, uint32_t(4)); }); });
(void)({ const Value t199272 = P14_79651; ({ const Value t199273[] = {({ const Value t199274[] = {TX(12352)}; call(G.shut_3318, undefined, t199274, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t199272, NM(192), SITE(123664), t199273, uint32_t(4)); }); });
(void)({ const Value t199275 = P14_79651; ({ const Value t199276[] = {({ const Value t199277[] = {TX(12353)}; call(G.run4_3319, undefined, t199277, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.7)}; invoke(t199275, NM(156), SITE(123665), t199276, uint32_t(4)); }); });
(void)({ const Value t199278 = P14_79651; ({ const Value t199279[] = {({ const Value t199280[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box5_3321, undefined, t199280, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t199278, NM(154), SITE(123666), t199279, uint32_t(3)); }); });
(void)({ const Value t199281 = P14_79651; ({ const Value t199282[] = {({ const Value t199283[] = {TX(12354)}; call(G.shut_3318, undefined, t199283, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t199281, NM(154), SITE(123667), t199282, uint32_t(2)); }); });
(void)({ const Value t199284 = P14_79651; ({ const Value t199285[] = {({ const Value t199286[] = {TX(12355)}; call(G.shut_3318, undefined, t199286, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t199284, NM(192), SITE(123668), t199285, uint32_t(4)); }); });
(void)({ const Value t199287 = P14_79651; ({ const Value t199288[] = {({ const Value t199289[] = {TX(12356)}; call(G.run4_3319, undefined, t199289, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t199287, NM(156), SITE(123669), t199288, uint32_t(4)); }); });
for (Walk t199290(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t199290.next();) { const Value t199291 = listOf(t199290.now()); Value x_79654 = element(t199291, 0.0); Value k_79655 = element(t199291, 1.0);
{
(void)({ const Value t199292 = P14_79651; ({ const Value t199293[] = {({ const Value t199294[] = {Value((num(x_79654) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box5_3321, undefined, t199294, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t199292, NM(192), SITE(123670), t199293, uint32_t(4)); }); });
for (Walk t199295(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t199295.next();) { Value y_79656 = t199295.now();
(void)({ const Value t199296 = P14_79651; ({ const Value t199297[] = {({ const Value t199298[] = {Value((num(x_79654) - 3.2)), Value((num(y_79656) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box5_3321, undefined, t199298, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t199296, NM(154), SITE(123671), t199297, uint32_t(3)); }); });
}
(void)({ k_79655; undefined; });
}
}
Value c2_79653 = ({ const Value t199299[] = {TX(12357)}; call(G.shut_3318, undefined, t199299, uint32_t(1)); });
(void)({ const Value t199300 = P14_79651; ({ const Value t199301[] = {c2_79653, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t199300, NM(154), SITE(123672), t199301, uint32_t(2)); }); });
(void)({ const Value t199302 = P14_79651; ({ const Value t199303[] = {c2_79653, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t199302, NM(192), SITE(123673), t199303, uint32_t(4)); }); });
if (truthy(get(P14_79651, NM(1709), SITE(123674)))) { (void)({ const Value t199304 = P14_79651; ({ const Value t199305[] = {({ const Value t199306[] = {TX(12358)}; call(G.run4_3319, undefined, t199306, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t199304, NM(156), SITE(123675), t199305, uint32_t(4)); }); });
 }
(void)({ const Value t199307[] = {P14_79651, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_3329, undefined, t199307, uint32_t(7)); });
(void)({ const Value t199308[] = {P14_79651, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_3329, undefined, t199308, uint32_t(7)); });
(void)({ const Value t199309 = P14_79651; ({ const Value t199310[] = {({ const Value t199311[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box5_3321, undefined, t199311, uint32_t(5)); }), TX(1408)}; invoke(t199309, NM(154), SITE(123676), t199310, uint32_t(2)); }); });
(void)({ const Value t199312 = P14_79651; ({ const Value t199313[] = {({ const Value t199314[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box5_3321, undefined, t199314, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t199312, NM(154), SITE(123677), t199313, uint32_t(3)); }); });
(void)({ const Value t199315 = P14_79651; ({ const Value t199316[] = {({ const Value t199317[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box5_3321, undefined, t199317, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t199315, NM(154), SITE(123678), t199316, uint32_t(2)); }); });
{ double k_79657 = 0.0;
for (; (k_79657 < 6.0); (k_79657 = (k_79657 + 1.0))) {
(void)({ const Value t199319 = P14_79651; ({ const Value t199320[] = {({ const Value t199321[] = {Value((45.4 + (k_79657 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box5_3321, undefined, t199321, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t199319, NM(154), SITE(123679), t199320, uint32_t(2)); }); });
} }
(void)({ const Value t199322 = P14_79651; ({ const Value t199323[] = {({ const Value t199324[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box5_3321, undefined, t199324, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t199322, NM(154), SITE(123680), t199323, uint32_t(3)); }); });
(void)({ const Value t199325 = P14_79651; ({ const Value t199326[] = {({ const Value t199327[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov2_3320, undefined, t199327, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199325, NM(154), SITE(123681), t199326, uint32_t(2)); }); });
(void)({ const Value t199328 = P14_79651; ({ const Value t199329[] = {({ const Value t199330[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box5_3321, undefined, t199330, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t199328, NM(154), SITE(123682), t199329, uint32_t(2)); }); });
(void)({ const Value t199331 = P14_79651; ({ const Value t199332[] = {({ const Value t199333[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box5_3321, undefined, t199333, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t199331, NM(154), SITE(123683), t199332, uint32_t(3)); }); });
for (Walk t199334(listed({Value(46.8), Value(65.8)})); t199334.next();) { Value x_79658 = t199334.now();
{
(void)({ const Value t199335 = P14_79651; ({ const Value t199336[] = {({ const Value t199337[] = {x_79658, Value((-52.2)), Value(1.7)}; call(G.ov2_3320, undefined, t199337, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t199335, NM(154), SITE(123684), t199336, uint32_t(2)); }); });
(void)({ const Value t199338 = P14_79651; ({ const Value t199339[] = {({ const Value t199340[] = {x_79658, Value((-52.2)), Value(0.8)}; call(G.ov2_3320, undefined, t199340, uint32_t(3)); }), TX(1408)}; invoke(t199338, NM(154), SITE(123685), t199339, uint32_t(2)); }); });
}
}
(void)({ const Value t199341 = P14_79651; ({ const Value t199342[] = {({ const Value t199343[] = {TX(12359)}; call(G.shut_3318, undefined, t199343, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t199341, NM(192), SITE(123686), t199342, uint32_t(4)); }); });
(void)({ const Value t199344 = P14_79651; ({ const Value t199345[] = {TX(12360), Value(1.4), TX(2317), Value(1.0)}; invoke(t199344, NM(156), SITE(123687), t199345, uint32_t(4)); }); });
(void)({ const Value t199346 = P14_79651; ({ const Value t199347[] = {({ const Value t199348[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov2_3320, undefined, t199348, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t199346, NM(192), SITE(123688), t199347, uint32_t(4)); }); });
return undefined;
}
// constructor 119928
Value w13595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set7_80286 = c[0]; Value say5_80287 = c[1]; 
(void)({ const Value t201535 = ({ const Value t201534[] = {say5_80287}; construct(G.Pen3_3504, t201534, uint32_t(1)); }); set(self, NM(278), t201535, SITE(124330)); t201535; });
(void)({ const Value t201536 = say5_80287; set(self, NM(935), t201536, SITE(124331)); t201536; });
Value land_80288 = ({ const Value t201542 = ({ Value t201538; t201538 = ({ const Value t201539 = get(set7_80286, NM(90), SITE(124332)); if (t201539.none()) goto L201537; get(t201539, NM(62), SITE(124333)); }); L201537: t201538; }); truthy(t201542) ? t201542 : ({ const Value t201540 = G.LANDS_2858; ({ const Value t201541[] = {Value(function(w13596, "", 1, {set7_80286}, 2))}; invoke(t201540, NM(326), SITE(124334), t201541, uint32_t(1)); }); }); });
(void)({ const Value t201545 = ({ const Value t201544 = get(set7_80286, NM(90), SITE(124335)); truthy(t201544) ? t201544 : ({ Value t201543 = get(set7_80286, NM(72), SITE(124336)); f251(t201543, made(SHAPE(1910), {land_80288, get(set7_80286, NM(223), SITE(124337)), get(set7_80286, NM(368), SITE(124338))})); }); }); set(self, NM(32), t201545, SITE(124339)); t201545; });
if (truthy(({ const Value t201546 = get(set7_80286, NM(63), SITE(124340)); !truthy(t201546) ? t201546 : Value(!truthy(get(set7_80286, NM(90), SITE(124341)))); }))) {
(void)({ const Value t201548 = ({ Value t201547 = get(self, NM(32), SITE(124342)); f3763(t201547, get(set7_80286, NM(63), SITE(124343))); }); set(self, NM(32), t201548, SITE(124344)); t201548; });
}
if (!truthy(get(set7_80286, NM(90), SITE(124345)))) {
(void)({ const Value t201549 = self; ({ const Value t201550[] = {set7_80286}; invoke(t201549, NM(465), SITE(124346), t201550, uint32_t(1)); }); });
}
(void)({ const Value t201552 = ({ const Value t201551[] = {get(self, NM(32), SITE(124347))}; construct(G.Track_2862, t201551, uint32_t(1)); }); set(self, NM(1405), t201552, SITE(124348)); t201552; });
(void)({ const double t201553 = 0.0; set(self, NM(2331), Value(t201553), SITE(124349)); t201553; });
(void)({ const Value t201555 = ({ const Value t201554[] = {get(self, NM(278), SITE(124350)), get(self, NM(32), SITE(124351))}; construct(G.SkyPaint_3136, t201554, uint32_t(2)); }); set(self, NM(287), t201555, SITE(124352)); t201555; });
if (!truthy(get(set7_80286, NM(287), SITE(124353)))) {
{
(void)({ const Value t201557 = ({ const Value t201556[] = {get(self, NM(278), SITE(124354)), get(self, NM(32), SITE(124355))}; construct(G.Stamps_2878, t201556, uint32_t(2)); }); set(self, NM(3003), t201557, SITE(124356)); t201557; });
(void)({ const Value t201558[] = {TX(12593), get(get(get(self, NM(3003), SITE(124357)), NM(2352), SITE(124358)), NM(1), SITE(124359))}; call(say5_80287, undefined, t201558, uint32_t(2)); });
}
}
(void)({ const Value t201559 = null; set(self, NM(2108), t201559, SITE(124360)); t201559; });
(void)({ const Value t201560 = null; set(self, NM(1205), t201560, SITE(124361)); t201560; });
(void)({ const Value t201561 = construct(global(NM(369), SITE(124362)), nullptr, uint32_t(0)); set(self, NM(2201), t201561, SITE(124363)); t201561; });
(void)({ const double t201562 = 0.0; set(self, NM(86), Value(t201562), SITE(124364)); t201562; });
return self;
}
// function 121694
Value w13748(const Call& c) { (void)c;   const Value o_81155 = c.fn->held_()[0];  Value p_81164 = c[0]; 
return listed({glue({TX(1417), get(o_81155, NM(107), SITE(126568)), TX(102), get(p_81164, NM(86), SITE(126569)), get(p_81164, NM(99), SITE(126570))}), made(SHAPE(1941), {get(o_81155, NM(107), SITE(126571)), ({ Obj* t204010 = object(1); copyInto(t204010, p_81164); Value{t204010}; })})});
}
// h4 121952
double f13780(double q3_81394, Box* i_81384, Value seed2_81378) { 
double s2_81395 = (std::sin(({ double t204422 = ((num(add(i_81384->v, Value(1.0))) * 12.99) + (q3_81394 * 78.23)); (t204422 + (num(seed2_81378) * 3.7)); })) * 43758.5);
return (s2_81395 - std::floor(s2_81395));
}
// function 122076
Value w13798(const Call& c) { (void)c;   const double q2_81463 = num(c.fn->held_()[0]);  Value k_81465 = c[0]; 
return Value((num(k_81465) * q2_81463));
}
// function 122328
Value w13816(const Call& c) { Globals& G = *now_; (void)c;     Value v2_81611 = c[0]; 
return ({ const Value t205314[] = {v2_81611, Value(0.4), Value(2.5)}; call(G.clamp_25, undefined, t205314, uint32_t(3)); });
}
// gap 123885
Value w13999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t207285 = c[0]; if (t207285.undef()) t207285 = Value(0.5); Value deep4_82564 = t207285; Value t207286 = c[1]; if (t207286.undef()) t207286 = Value(0.9); Value w_82565 = t207286; 
Value e_82566 = ({ const Value t207287[] = {get(self, NM(730), SITE(129496))}; call(G.list2_3641, undefined, t207287, uint32_t(1)); }); Value n3_82567 = lengthOf(e_82566, SITE(129497)); Value q2_82568 = ({ Arr* t207288 = array(2); spread(t207288, e_82566); spread(t207288, ({ const Value t207291 = ({ const Value t207290 = ({ Arr* t207289 = array(1); spread(t207289, e_82566); Value{t207289}; }); invoke(t207290, NM(177), SITE(129498), nullptr, uint32_t(0)); }); ({ const Value t207292[] = {Value(function(w14000, "", 1, {}, 2))}; invoke(t207291, NM(41), SITE(129499), t207292, uint32_t(1)); }); })); Value{t207288}; });
(void)({ const Value t207293 = get(self, NM(601), SITE(129500)); ({ const Value t207294[] = {({ const Value t207295 = self; ({ const Value t207296[] = {q2_82568}; invoke(t207295, NM(571), SITE(129501), t207296, uint32_t(1)); }); }), Value(({ Value t207297 = get(self, NM(81), SITE(129502)); (num(t207297) * (num(element(element(e_82566, 0.0), 0.0)) - 5.0)); })), Value(({ Value t207298 = get(self, NM(81), SITE(129503)); (num(t207298) * num(add(element(element(e_82566, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), deep4_82564})})}; invoke(t207293, NM(1708), SITE(129504), t207294, uint32_t(4)); }); });
(void)({ const Value t207299 = get(self, NM(601), SITE(129505)); ({ const Value t207300[] = {({ const Value t207301 = self; ({ const Value t207302[] = {e_82566, Value(false)}; invoke(t207301, NM(571), SITE(129506), t207302, uint32_t(2)); }); }), w_82565, TX(1408), Value(0.95)}; invoke(t207299, NM(156), SITE(129507), t207300, uint32_t(4)); }); });
(void)({ const Value t207303 = get(self, NM(601), SITE(129508)); ({ const Value t207304[] = {({ const Value t207305 = self; ({ const Value t207306[] = {({ const Value t207307 = e_82566; ({ const Value t207308[] = {Value(function(w14001, "", 1, {w_82565}, 2))}; invoke(t207307, NM(41), SITE(129509), t207308, uint32_t(1)); }); }), Value(false)}; invoke(t207305, NM(571), SITE(129510), t207306, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t207303, NM(156), SITE(129511), t207304, uint32_t(4)); }); });
(void)({ n3_82567; undefined; });
return undefined;
}
// sh2 123897
Value w14007(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_82600 = c[0]; Value b_82601 = c[1]; 
return ({ const Value t207367[] = {({ Arr* t207368 = array(2); spread(t207368, ({ const Value t207369 = a2_82600; ({ const Value t207370[] = {Value(function(w14008, "", 2, {a2_82600, self}, 2))}; invoke(t207369, NM(41), SITE(129540), t207370, uint32_t(1)); }); })); spread(t207368, ({ const Value t207373 = ({ const Value t207372 = ({ Arr* t207371 = array(1); spread(t207371, b_82601); Value{t207371}; }); invoke(t207372, NM(177), SITE(129541), nullptr, uint32_t(0)); }); ({ const Value t207374[] = {Value(function(w14009, "", 2, {b_82601, self}, 2))}; invoke(t207373, NM(41), SITE(129542), t207374, uint32_t(1)); }); })); Value{t207368}; }), Value(true)}; call(G.curve3_3642, undefined, t207367, uint32_t(2)); });
}
// clamp12 125458
Value w14108(const Call& c) { (void)c;     Value x_82947 = c[0]; Value t209298 = c[1]; if (t209298.undef()) t209298 = Value(0.0); Value a2_82948 = t209298; Value t209299 = c[2]; if (t209299.undef()) t209299 = Value(1.0); Value b_82949 = t209299; 
return (less(x_82947, a2_82948, 0) ? a2_82948 : (less(x_82947, b_82949, 1) ? b_82949 : x_82947));
}
// state 125507
Value w14121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// foot5 125524
Value w14126(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82982 = c[0]; Value i_82983 = c[1]; Value C3_82984 = c[2]; 
Value w_82985 = get(C3_82984, NM(513), SITE(130542)); Value y_82986 = ({ const Value t209356 = G.Cab_3680; ({ const Value t209357[] = {i_82983}; invoke(t209356, NM(3151), SITE(130543), t209357, uint32_t(1)); }); });
if (!equal(i_82983, Value(5.0))) {
{
Value d_82987 = glue({TX(2295), Value((num(get(w_82985, NM(0), SITE(130544))) - 4.2)), TX(25), y_82986, TX(2296), add(get(w_82985, NM(0), SITE(130545)), Value(4.2)), TX(25), y_82986, TX(2296), add(get(w_82985, NM(0), SITE(130546)), Value(5.4)), TX(12992), Value((num(get(w_82985, NM(0), SITE(130547))) - 5.4)), TX(12993)});
(void)({ const Value t209358 = P14_82982; ({ const Value t209359[] = {d_82987, Value((num(get(w_82985, NM(0), SITE(130548))) - 5.0)), add(get(w_82985, NM(0), SITE(130549)), Value(5.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t209358, NM(1708), SITE(130550), t209359, uint32_t(4)); }); });
}
}
(void)({ const Value t209360 = P14_82982; ({ const Value t209361[] = {TX(12994), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(0.22), TX(1408), Value(0.3)}), listed({Value(0.44), TX(1408), Value(0.93)}), listed({Value(0.6), TX(1408), Value(1.0)}), listed({Value(1.0), TX(1408), Value(1.0)})})}; invoke(t209360, NM(192), SITE(130551), t209361, uint32_t(4)); }); });
return undefined;
}
// function 125630
Value w14139(const Call& c) { (void)c;   const double u_83081 = num(c.fn->held_()[0]);  Value v_83082 = c[0]; 
return Value((num(v_83082) - u_83081));
}
// draw 125776
Value w14151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83131 = c[0]; Value box10_83132 = c[1]; Value q2_83133 = c[2]; 
if (({ Value t209734 = get(self, NM(77), SITE(130908)); !equal(t209734, get(q2_83133, NM(77), SITE(130909))); })) {
{
(void)({ const Value t209735 = get(q2_83133, NM(77), SITE(130910)); set(self, NM(77), t209735, SITE(130911)); t209735; });
(void)({ const Value t209736 = get(self, NM(827), SITE(130912)); ({ const Value t209737[] = {Value(0.0)}; invoke(t209736, NM(134), SITE(130913), t209737, uint32_t(1)); }); });
(void)({ const double t209740 = ({ const double t209739 = ({ const double t209738 = 0.0; set(self, NM(886), Value(t209738), SITE(130914)); t209738; }); set(self, NM(93), Value(t209739), SITE(130915)); t209739; }); set(self, NM(6), Value(t209740), SITE(130916)); t209740; });
}
}
(void)({ const Value t209741 = self; ({ const Value t209742[] = {q2_83133}; invoke(t209741, NM(370), SITE(130917), t209742, uint32_t(1)); }); });
Value D9_83134 = get(self, NM(827), SITE(130918)); Value k_83135 = get(q2_83133, NM(107), SITE(130919)); Value cx_83136 = ({ Value t209744 = get(box10_83132, NM(0), SITE(130920)); add(t209744, ({ const Value t209743 = get(q2_83133, NM(523), SITE(130921)); !t209743.none() ? t209743 : Value((num(get(box10_83132, NM(32), SITE(130922))) / 2.0)); })); }); Value cy_83137 = ({ Value t209745 = get(box10_83132, NM(33), SITE(130923)); add(t209745, get(q2_83133, NM(1732), SITE(130924))); }); Value L2_83138 = get(q2_83133, NM(233), SITE(130925)); Value sky2_83139 = ({ const Value t209746[] = {get(L2_83138, NM(238), SITE(130926)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L2_83138, NM(223), SITE(130927)))))}; call(G.mix10_3690, undefined, t209746, uint32_t(3)); }); Value lamp8_83140 = listed({Value(92.0), Value(90.0), Value(84.0)}); Value hi_83141 = ({ const Value t209747 = sky2_83139; ({ const Value t209748[] = {Value(function(w14152, "", 2, {lamp8_83140, q2_83133}, 2))}; invoke(t209747, NM(41), SITE(130928), t209748, uint32_t(1)); }); }); Value low9_83142 = ({ const Value t209749 = L2_83138; ({ const Value t209750[] = {listed({Value(54.0), Value(60.0), Value(58.0)})}; invoke(t209749, NM(229), SITE(130929), t209750, uint32_t(1)); }); });
(void)({ const Value t209751 = x_83131; invoke(t209751, NM(54), SITE(130930), nullptr, uint32_t(0)); });
(void)({ const Value t209752 = x_83131; invoke(t209752, NM(132), SITE(130931), nullptr, uint32_t(0)); });
(void)({ const Value t209753 = x_83131; ({ const Value t209754[] = {get(box10_83132, NM(0), SITE(130932)), get(box10_83132, NM(33), SITE(130933)), get(box10_83132, NM(32), SITE(130934)), get(box10_83132, NM(155), SITE(130935))}; invoke(t209753, NM(227), SITE(130936), t209754, uint32_t(4)); }); });
(void)({ const Value t209755 = x_83131; invoke(t209755, NM(254), SITE(130937), nullptr, uint32_t(0)); });

(void)f14153(Value(function(w14154, "", 4, {x_83131}, 2)), x_83131, D9_83134, cx_83136, k_83135, cy_83137);
(void)({ const Value t209757 = ({ const Value t209756[] = {low9_83142, Value(0.26)}; call(G.css6_3691, undefined, t209756, uint32_t(2)); }); set(x_83131, NM(49), t209757, SITE(130938)); t209757; });
(void)({ const Value t209758 = x_83131; invoke(t209758, NM(134), SITE(130939), nullptr, uint32_t(0)); });
(void)f14153(Value(function(w14155, "", 4, {x_83131}, 2)), x_83131, D9_83134, cx_83136, k_83135, cy_83137);
(void)({ const Value t209760 = ({ const Value t209759[] = {hi_83141, Value(0.56)}; call(G.css6_3691, undefined, t209759, uint32_t(2)); }); set(x_83131, NM(49), t209760, SITE(130940)); t209760; });
(void)({ const Value t209761 = x_83131; invoke(t209761, NM(134), SITE(130941), nullptr, uint32_t(0)); });
(void)f14153(Value(function(w14156, "", 4, {x_83131}, 2)), x_83131, D9_83134, cx_83136, k_83135, cy_83137);
(void)({ const Value t209765 = ({ const Value t209762[] = {({ const Value t209763 = low9_83142; ({ const Value t209764[] = {Value(function(w14157, "", 1, {}, 2))}; invoke(t209763, NM(41), SITE(130942), t209764, uint32_t(1)); }); }), Value(0.42)}; call(G.css6_3691, undefined, t209762, uint32_t(2)); }); set(x_83131, NM(131), t209765, SITE(130943)); t209765; });
(void)({ const double t209766 = 0.7; set(x_83131, NM(135), Value(t209766), SITE(130944)); t209766; });
(void)({ const Value t209767 = x_83131; invoke(t209767, NM(136), SITE(130945), nullptr, uint32_t(0)); });
if (truthy(({ const Value t209768 = get(self, NM(886), SITE(130946)); truthy(t209768) ? t209768 : Value(less(get(self, NM(463), SITE(130947)), Value(0.02), 1)); }))) {
for (Walk t209769(({ const Value t209771 = self; ({ const Value t209772[] = {get(q2_83133, NM(77), SITE(130948))}; invoke(t209771, NM(1074), SITE(130949), t209772, uint32_t(1)); }); })); t209769.next();) { const Value t209770 = listOf(t209769.now()); Value fx2_83162 = element(t209770, 0.0); Value fy2_83163 = element(t209770, 1.0); Value r0_83164 = element(t209770, 2.0); Value r12_83165 = element(t209770, 3.0); Value dir_83166 = element(t209770, 4.0); Value u0_83167 = element(t209770, 5.0); Value u1_83168 = element(t209770, 6.0);
{
double w_83169 = ({ Value t209774 = add(u0_83167, Value(({ double t209773 = (num(u1_83168) - num(u0_83167)); (t209773 * num(get(self, NM(6), SITE(130950)))); }))); (num(t209774) * G.RAD9_3689); });
(void)({ const Value t209775 = TX(70); set(x_83131, NM(130), t209775, SITE(130951)); t209775; });
(void)({ const Value t209776 = TX(12997); set(x_83131, NM(131), t209776, SITE(130952)); t209776; });
(void)({ const double t209777 = Jmax(1.2, (0.95 * num(k_83135))); set(x_83131, NM(135), Value(t209777), SITE(130953)); t209777; });
(void)({ const Value t209778 = x_83131; invoke(t209778, NM(132), SITE(130954), nullptr, uint32_t(0)); });
(void)({ const Value t209779 = x_83131; ({ const Value t209780[] = {f14158(r0_83164, cx_83136, fx2_83162, w_83169, dir_83166, k_83135), Value(f14159(r0_83164, cy_83137, fy2_83163, w_83169, k_83135))}; invoke(t209779, NM(139), SITE(130955), t209780, uint32_t(2)); }); });
(void)({ const Value t209781 = x_83131; ({ const Value t209782[] = {f14158(r12_83165, cx_83136, fx2_83162, w_83169, dir_83166, k_83135), Value(f14159(r12_83165, cy_83137, fy2_83163, w_83169, k_83135))}; invoke(t209781, NM(138), SITE(130956), t209782, uint32_t(2)); }); });
(void)({ const Value t209783 = x_83131; invoke(t209783, NM(136), SITE(130957), nullptr, uint32_t(0)); });
(void)({ const double t209784 = Jmax(1.6, (1.5 * num(k_83135))); set(x_83131, NM(135), Value(t209784), SITE(130958)); t209784; });
(void)({ const Value t209785 = x_83131; invoke(t209785, NM(132), SITE(130959), nullptr, uint32_t(0)); });
(void)({ const Value t209786 = x_83131; ({ const Value t209787[] = {f14158(Value(0.0), cx_83136, fx2_83162, w_83169, dir_83166, k_83135), Value(f14159(Value(0.0), cy_83137, fy2_83163, w_83169, k_83135))}; invoke(t209786, NM(139), SITE(130960), t209787, uint32_t(2)); }); });
(void)({ const Value t209788 = x_83131; ({ const Value t209789[] = {f14158(Value((num(add(r0_83164, r12_83165)) / 2.0)), cx_83136, fx2_83162, w_83169, dir_83166, k_83135), Value(f14159(Value((num(add(r0_83164, r12_83165)) / 2.0)), cy_83137, fy2_83163, w_83169, k_83135))}; invoke(t209788, NM(138), SITE(130961), t209789, uint32_t(2)); }); });
(void)({ const Value t209790 = x_83131; invoke(t209790, NM(136), SITE(130962), nullptr, uint32_t(0)); });
(void)({ const Value t209792 = ({ const Value t209791[] = {hi_83141, Value(0.16)}; call(G.css6_3691, undefined, t209791, uint32_t(2)); }); set(x_83131, NM(131), t209792, SITE(130963)); t209792; });
(void)({ const double t209793 = 0.7; set(x_83131, NM(135), Value(t209793), SITE(130964)); t209793; });
(void)({ const Value t209794 = x_83131; invoke(t209794, NM(132), SITE(130965), nullptr, uint32_t(0)); });
(void)({ const Value t209795 = x_83131; ({ const Value t209796[] = {f14158(Value(2.0), cx_83136, fx2_83162, w_83169, dir_83166, k_83135), Value(({ double t209797 = f14159(Value(2.0), cy_83137, fy2_83163, w_83169, k_83135); (t209797 - (0.45 * num(k_83135))); }))}; invoke(t209795, NM(139), SITE(130966), t209796, uint32_t(2)); }); });
(void)({ const Value t209798 = x_83131; ({ const Value t209799[] = {f14158(Value((num(add(r0_83164, r12_83165)) / 2.0)), cx_83136, fx2_83162, w_83169, dir_83166, k_83135), Value(({ double t209800 = f14159(Value((num(add(r0_83164, r12_83165)) / 2.0)), cy_83137, fy2_83163, w_83169, k_83135); (t209800 - (0.45 * num(k_83135))); }))}; invoke(t209798, NM(138), SITE(130967), t209799, uint32_t(2)); }); });
(void)({ const Value t209801 = x_83131; invoke(t209801, NM(136), SITE(130968), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t209802 = x_83131; invoke(t209802, NM(61), SITE(130969), nullptr, uint32_t(0)); });
return undefined;
}
// compressor 126038
Value w14198(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_3737;
}
// gearbox 126048
Value w14208(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_3729;
}
// bench 126617
Value w14295(const Call& c) { Globals& G = *now_; (void)c;     Value p_83405 = c[0]; Value t210355 = c[1]; if (t210355.undef()) t210355 = Value(object()); Value s2_83406 = t210355; 
(void)({ const Value t210356 = p_83405; ({ const Value t210357[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t210356, NM(281), SITE(131293), t210357, uint32_t(3)); }); });
for (Walk t210358(listed({Value(0.06), Value(1.46)})); t210358.next();) { Value a2_83407 = t210358.now();
(void)({ const Value t210359 = p_83405; ({ const Value t210360[] = {a2_83407, Value(0.0), Value(0.08), Value(0.8), G.OLD2_3712}; invoke(t210359, NM(97), SITE(131294), t210360, uint32_t(5)); }); });
}
(void)({ const Value t210361 = p_83405; ({ const Value t210362[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(13046)}; invoke(t210361, NM(97), SITE(131295), t210362, uint32_t(5)); }); });
(void)({ const Value t210363 = p_83405; ({ const Value t210364[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t210365 = p_83405; ({ const Value t210366[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(13047)}), listed({Value(1.0), TX(3949)})}; invoke(t210365, NM(192), SITE(131296), t210366, uint32_t(6)); }); })}; invoke(t210363, NM(97), SITE(131297), t210364, uint32_t(5)); }); });
for (Walk t210367(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t210367.next();) { const Value t210368 = listOf(t210367.now()); Value a2_83408 = element(t210368, 0.0); Value b_83409 = element(t210368, 1.0);
(void)({ const Value t210369 = p_83405; ({ const Value t210370[] = {listed({listed({a2_83408, Value(0.868)}), listed({b_83409, Value(0.866)})}), TX(13048), Value(0.012)}; invoke(t210369, NM(156), SITE(131298), t210370, uint32_t(3)); }); });
}
(void)({ const Value t210371 = p_83405; ({ const Value t210372[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(3544)}; invoke(t210371, NM(97), SITE(131299), t210372, uint32_t(5)); }); });
(void)({ const Value t210373 = p_83405; ({ const Value t210374[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK21_3714}; invoke(t210373, NM(80), SITE(131300), t210374, uint32_t(4)); }); });
return undefined;
}
// function 126819
Value w14322(const Call& c) { (void)c;     Value p2_83506 = c[0]; 
(void)({ const Value t210714 = p2_83506; ({ const Value t210715[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(13057), Value(1.0)}; invoke(t210714, NM(97), SITE(131488), t210715, uint32_t(6)); }); });
(void)({ const Value t210716 = p2_83506; ({ const Value t210717[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(13116), TX(3710), Value(0.01), Value(0.012)}; invoke(t210716, NM(97), SITE(131489), t210717, uint32_t(8)); }); });
(void)({ const Value t210718 = p2_83506; ({ const Value t210719[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(13117), Value(0.0)}; invoke(t210718, NM(586), SITE(131490), t210719, uint32_t(6)); }); });
return undefined;
}
// blown 127121
Value w14364(const Call& c) { (void)c;     Value p_83597 = c[0]; Value G14_83598 = c[1]; Value t210949 = c[2]; if (t210949.undef()) t210949 = Value(0.0); Value pitch_83599 = t210949; Value t210950 = c[3]; if (t210950.undef()) t210950 = Value(0.0); Value j_83600 = t210950; Value t210951 = c[4]; if (t210951.undef()) t210951 = Value(object()); Value o_83601 = t210951; 
return ({ const Value t210952 = p_83597; ({ const Value t210953[] = {Value(0.0), get(G14_83598, NM(97), SITE(131617)), Value(function(w14365, "", 1, {G14_83598, j_83600, o_83601}, 2)), pitch_83599}; invoke(t210952, NM(404), SITE(131618), t210953, uint32_t(4)); }); });
}
// at11 127287
Value f14390(double y_83688, Value x_83683, Value push_83684, double y12_83686, Value near11_83685) { Globals& G = *now_; 
return ({ Value t211159 = add(x_83683, Value((num(push_83684) * Jpow(std::sin((M_PI * num(({ const Value t211158[] = {Value((y_83688 / y12_83686))}; call(G.clamp16_3771, undefined, t211158, uint32_t(1)); })))), 0.7)))); add(t211159, Value((truthy(near11_83685) ? (-0.05) : 0.12))); });
}
// fy 128063
Value w14461(const Call& c) { Globals& G = *now_; (void)c;     Value y_84005 = c[0]; 
return Value(({ double t211840 = G.Fy_3857; (t211840 - (num(y_84005) * num(G.Fk_3858))); }));
}
// panelled 129674
Value w14553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84664 = c[0]; Value ox_84665 = c[1]; Value y_84666 = c[2]; Value k_84667 = c[3]; 
Value q2_84668 = get(self, NM(841), SITE(134106)); Value up6_84669 = get(q2_84668, NM(603), SITE(134107)); double a2_84670 = ({ double t214114 = ({ Value t214113 = get(self, NM(3187), SITE(134108)); (num(t214113) * (truthy(up6_84669) ? 58.0 : 64.0)); }); (t214114 * G.D5_3805); }); double C1_84671 = std::cos(a2_84670); double S110_84672 = std::sin(a2_84670); Value hx7_84673 = add(ox_84665, Value((num(get(q2_84668, NM(1736), SITE(134109))) * num(k_84667)))); double hy2_84674 = (num(y_84666) - ((truthy(up6_84669) ? (num(get(q2_84668, NM(625), SITE(134110))) - 0.12) : (num(({ Value t214115 = get(q2_84668, NM(503), SITE(134111)); add(t214115, get(q2_84668, NM(625), SITE(134112))); })) / 2.0)) * num(k_84667))); double g_84675 = (1.0 + (0.05 * S110_84672));
Box* m3_84676 = box(undefined);
if (truthy(up6_84669)) {
{
double s2_84682 = (0.82 + (0.18 * C1_84671));
(void)(m3_84676->v = listed({Value((C1_84671 * s2_84682)), Value((S110_84672 * s2_84682)), Value((-S110_84672)), Value(C1_84671), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_84676->v = listed({Value(C1_84671), Value(0.0), Value(0.0), Value(g_84675), Value(0.0), Value(0.0)}));
}
(void)({ Value t214118 = m3_84676->v; ({ const double t214117 = ({ double t214116 = (num(hx7_84673) - (num(element(m3_84676->v, 0.0)) * num(hx7_84673))); (t214116 - (num(element(m3_84676->v, 2.0)) * hy2_84674)); }); put(t214118, Value(4.0), Value(t214117)); t214117; }); });
(void)({ Value t214121 = m3_84676->v; ({ const double t214120 = ({ double t214119 = (hy2_84674 - (num(element(m3_84676->v, 1.0)) * num(hx7_84673))); (t214119 - (num(element(m3_84676->v, 3.0)) * hy2_84674)); }); put(t214121, Value(5.0), Value(t214120)); t214120; }); });
Value T4_84677 = Value(function(w14554, "T4", 1, {ox_84665, k_84667, y_84666, Value(reinterpret_cast<uint64_t>(m3_84676), 0)}, 2)); Value l_84678 = ({ const Value t214122 = get(q2_84668, NM(156), SITE(134113)); ({ const Value t214123[] = {T4_84677}; invoke(t214122, NM(41), SITE(134114), t214123, uint32_t(1)); }); }); Value r_84679 = ({ const Value t214124 = get(q2_84668, NM(97), SITE(134115)); ({ const Value t214125[] = {T4_84677}; invoke(t214124, NM(41), SITE(134116), t214125, uint32_t(1)); }); });
(void)({ const Value t214126 = x_84664; invoke(t214126, NM(54), SITE(134117), nullptr, uint32_t(0)); });
(void)({ const Value t214127 = TX(70); set(x_84664, NM(129), t214127, SITE(134118)); t214127; });
if (less(get(self, NM(913), SITE(134119)), Value(0.0), 1)) {
{
double f3_84688 = Jpow(Jmin(1.0, (num(get(self, NM(913), SITE(134120))) / 0.5)), 2.0); double z_84689 = (1.0 - (0.86 * f3_84688));
(void)({ const Value t214128 = x_84664; ({ const Value t214129[] = {Value((((-0.12) * f3_84688) * num(k_84667))), Value(({ double t214130 = (num(add(y_84666, Value((0.03 * num(k_84667))))) * (1.0 - z_84689)); (t214130 + (((num(get(q2_84668, NM(503), SITE(134121))) * num(k_84667)) * f3_84688) * z_84689)); }))}; invoke(t214128, NM(153), SITE(134122), t214129, uint32_t(2)); }); });
(void)({ const Value t214131 = x_84664; ({ const Value t214132[] = {Value(1.0), Value(z_84689)}; invoke(t214131, NM(128), SITE(134123), t214132, uint32_t(2)); }); });
}
}
if ((!truthy(up6_84669) && (S110_84672 > 0.1))) {
{
Value n3_84690 = ({ const Value t214133 = get(q2_84668, NM(156), SITE(134124)); ({ const Value t214134[] = {Value(function(w14556, "", 1, {q2_84668}, 2))}; invoke(t214133, NM(475), SITE(134125), t214134, uint32_t(1)); }); }); Value e_84691 = (less(n3_84690, Value(0.0), 0) ? lengthOf(l_84678, SITE(134126)) : n3_84690); double w_84692 = ((0.12 * S110_84672) * num(k_84667)); double f3_84693 = ((0.045 * S110_84672) * num(k_84667));
(void)({ const Value t214135 = x_84664; invoke(t214135, NM(132), SITE(134127), nullptr, uint32_t(0)); });
{ double i_84699 = 0.0;
for (; less(Value(i_84699), e_84691, 0); (i_84699 = (i_84699 + 1.0))) {
(void)({ const Value t214137 = x_84664; ({ const Value t214138[] = {element(element(l_84678, i_84699), 0.0), element(element(l_84678, i_84699), 1.0)}; invoke(t214137, NM(138), SITE(134128), t214138, uint32_t(2)); }); });
} }
{ Value i_84700 = e_84691;
for (; truthy(({ const double t214140 = num(i_84700); i_84700 = Value((t214140 - 1.0)); t214140; })); ) {
(void)({ const Value t214141 = x_84664; ({ const Value t214142[] = {Value((num(element(element(l_84678, i_84700), 0.0)) - w_84692)), element(element(l_84678, i_84700), 1.0)}; invoke(t214141, NM(138), SITE(134129), t214142, uint32_t(2)); }); });
} }
(void)({ const Value t214143 = x_84664; invoke(t214143, NM(137), SITE(134130), nullptr, uint32_t(0)); });
(void)({ const Value t214145 = ({ const Value t214144 = get(self, NM(990), SITE(134131)); truthy(t214144) ? t214144 : G.FILL2_3808; }); set(x_84664, NM(49), t214145, SITE(134132)); t214145; });
(void)({ const Value t214146 = x_84664; invoke(t214146, NM(134), SITE(134133), nullptr, uint32_t(0)); });
(void)({ const Value t214147 = TX(13258); set(x_84664, NM(49), t214147, SITE(134134)); t214147; });
(void)({ const Value t214148 = x_84664; invoke(t214148, NM(134), SITE(134135), nullptr, uint32_t(0)); });
(void)({ const Value t214150 = ({ const Value t214149 = self; invoke(t214149, NM(459), SITE(134136), nullptr, uint32_t(0)); }); set(x_84664, NM(131), t214150, SITE(134137)); t214150; });
(void)({ const double t214151 = 1.0; set(x_84664, NM(135), Value(t214151), SITE(134138)); t214151; });
(void)({ const Value t214152 = x_84664; invoke(t214152, NM(136), SITE(134139), nullptr, uint32_t(0)); });
if (less(e_84691, lengthOf(l_84678, SITE(134140)), 0)) {
{
(void)({ const Value t214153 = x_84664; invoke(t214153, NM(132), SITE(134141), nullptr, uint32_t(0)); });
{ double i_84701 = (num(e_84691) - 1.0);
for (; ({ double t214155 = i_84701; less(Value(t214155), lengthOf(l_84678, SITE(134142)), 0); }); (i_84701 = (i_84701 + 1.0))) {
(void)({ const Value t214156 = x_84664; ({ const Value t214157[] = {element(element(l_84678, i_84701), 0.0), element(element(l_84678, i_84701), 1.0)}; invoke(t214156, NM(138), SITE(134143), t214157, uint32_t(2)); }); });
} }
{ Value i_84702 = lengthOf(l_84678, SITE(134144));
for (; ({ double t214160 = ({ const double t214159 = num(i_84702); i_84702 = Value((t214159 - 1.0)); t214159; }); (t214160 > (num(e_84691) - 1.0)); }); ) {
(void)({ const Value t214161 = x_84664; ({ const Value t214162[] = {Value((num(element(element(l_84678, i_84702), 0.0)) - f3_84693)), element(element(l_84678, i_84702), 1.0)}; invoke(t214161, NM(138), SITE(134145), t214162, uint32_t(2)); }); });
} }
(void)({ const Value t214163 = x_84664; invoke(t214163, NM(137), SITE(134146), nullptr, uint32_t(0)); });
(void)({ const Value t214164 = TX(2519); set(x_84664, NM(49), t214164, SITE(134147)); t214164; });
(void)({ const Value t214165 = x_84664; invoke(t214165, NM(134), SITE(134148), nullptr, uint32_t(0)); });
(void)({ const Value t214166 = x_84664; invoke(t214166, NM(136), SITE(134149), nullptr, uint32_t(0)); });
}
}
Value lh_84694 = ({ const Value t214167[] = {get(q2_84668, NM(503), SITE(134150)), get(q2_84668, NM(625), SITE(134151)), Value(0.58)}; call(G.mix13_3811, undefined, t214167, uint32_t(3)); }); double li_84695 = Jmax(1.0, num(({ const Value t214168 = get(q2_84668, NM(156), SITE(134152)); ({ const Value t214169[] = {Value(function(w14557, "", 1, {lh_84694}, 2))}; invoke(t214168, NM(475), SITE(134153), t214169, uint32_t(1)); }); }))); Value lu_84696 = ({ const Value t214170[] = {Value(({ double t214173 = (num(lh_84694) - num(element(element(get(q2_84668, NM(156), SITE(134154)), (li_84695 - 1.0)), 1.0))); (t214173 / ({ const double t214172 = ({ Value t214171 = element(element(get(q2_84668, NM(156), SITE(134155)), li_84695), 1.0); (num(t214171) - num(element(element(get(q2_84668, NM(156), SITE(134156)), (li_84695 - 1.0)), 1.0))); }); truthy(t214172) ? t214172 : 1.0; })); }))}; call(G.clamp18_3810, undefined, t214170, uint32_t(1)); }); Value s2_84697 = listed({({ const Value t214174[] = {element(element(l_84678, (li_84695 - 1.0)), 0.0), element(element(l_84678, li_84695), 0.0), lu_84696}; call(G.mix13_3811, undefined, t214174, uint32_t(3)); }), ({ const Value t214175[] = {element(element(l_84678, (li_84695 - 1.0)), 1.0), element(element(l_84678, li_84695), 1.0), lu_84696}; call(G.mix13_3811, undefined, t214175, uint32_t(3)); })});
(void)({ const Value t214176 = TX(13259); set(x_84664, NM(49), t214176, SITE(134157)); t214176; });
(void)({ const Value t214177 = x_84664; ({ const Value t214178[] = {Value((num(element(s2_84697, 0.0)) - (w_84692 * 0.68))), Value(({ Value t214179 = element(s2_84697, 1.0); (num(t214179) - (0.045 * num(k_84667))); })), Value((w_84692 * 0.36)), Value((0.09 * num(k_84667)))}; invoke(t214177, NM(235), SITE(134158), t214178, uint32_t(4)); }); });
}
}
(void)({ const Value t214180 = x_84664; invoke(t214180, NM(54), SITE(134159), nullptr, uint32_t(0)); });
(void)f14555(x_84664, l_84678, r_84679);
(void)({ const Value t214181 = x_84664; invoke(t214181, NM(254), SITE(134160), nullptr, uint32_t(0)); });
(void)({ const Value t214182 = x_84664; ({ Arr* t214183 = array(1); spread(t214183, m3_84676->v); const Value t214183r = invoke(t214182, NM(1462), SITE(134161), t214183->a, uint32_t(t214183->n)); keep(t214183); t214183r; }); });
Value o_84681 = ({ Obj* t214184 = object(3); copyInto(t214184, get(self, NM(2159), SITE(134162))); t214184->put(NM(1072), Value(false)); t214184->put(NM(1058), Value(0.0)); Value{t214184}; });
(void)f1558(x_84664, get(self, NM(78), SITE(134163)), ox_84665, y_84666, k_84667, o_84681);
(void)({ const Value t214185 = x_84664; invoke(t214185, NM(61), SITE(134164), nullptr, uint32_t(0)); });
(void)f14555(x_84664, l_84678, r_84679);
(void)({ const Value t214186 = glue({TX(13260), Value((0.2 * S110_84672)), TX(74)}); set(x_84664, NM(49), t214186, SITE(134165)); t214186; });
(void)({ const Value t214187 = x_84664; invoke(t214187, NM(134), SITE(134166), nullptr, uint32_t(0)); });
(void)({ const Value t214189 = ({ const Value t214188 = self; invoke(t214188, NM(459), SITE(134167), nullptr, uint32_t(0)); }); set(x_84664, NM(131), t214189, SITE(134168)); t214189; });
(void)({ const double t214190 = 1.2; set(x_84664, NM(135), Value(t214190), SITE(134169)); t214190; });
(void)({ const Value t214191 = x_84664; invoke(t214191, NM(136), SITE(134170), nullptr, uint32_t(0)); });
(void)({ const Value t214192 = x_84664; invoke(t214192, NM(61), SITE(134171), nullptr, uint32_t(0)); });
return undefined;
}
// at11 131761
Value w14741(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t217054 = get(self, NM(204), SITE(136929)); ({ const Value t217055[] = {TX(13333)}; invoke(t217054, NM(2232), SITE(136930), t217055, uint32_t(1)); }); });
}
// function 131882
Value w14763(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_85782 = c.fn->held_()[0]; Box* was_85783 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now3_85784 = ({ Value t217283 = add(get(t2_85782, NM(3272), SITE(137153)), TX(2288)); add(t217283, get(t2_85782, NM(3312), SITE(137154))); });
if (truthy(({ const bool t217284 = !equal(now3_85784, was_85783->v); !t217284 ? Value(t217284) : get(t2_85782, NM(3272), SITE(137155)); }))) {
{
(void)(was_85783->v = now3_85784);
(void)({ const Value t217285 = self; invoke(t217285, NM(77), SITE(137156), nullptr, uint32_t(0)); });
(void)({ Value t217287; t217287 = ({ const Value t217290 = ({ const Value t217288 = get(self, NM(83), SITE(137157)); ({ const Value t217289[] = {TX(13340)}; invoke(t217288, NM(2232), SITE(137158), t217289, uint32_t(1)); }); }); if (t217290.none()) goto L217286; ({ const Value t217291[] = {made(SHAPE(2058), {TX(13341), TX(34)})}; invoke(t217290, NM(3309), SITE(137159), t217291, uint32_t(1)); }); }); L217286: t217287; });
}
}
return undefined;
}
// function 133299
Value w14955(const Call& c) { Globals& G = *now_; (void)c;     Value e_86262 = c[0]; 
return Value((({ double t219483 = ({ Value t219480 = ({ const Value t219478[] = {e_86262, TX(13504), TX(6936), TX(6206), TX(13501)}; call(G.at9_3975, undefined, t219478, uint32_t(5)); }); (num(t219480) * num(({ Value t219479 = get(e_86262, NM(292), SITE(139122)); add(t219479, Value((0.5 * num(get(e_86262, NM(3415), SITE(139123)))))); }))); }); (t219483 * num(({ const Value t219481 = e_86262; ({ const Value t219482[] = {Value(75.0), Value(262.0)}; invoke(t219481, NM(368), SITE(139124), t219482, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133364
Value w15016(const Call& c) { Globals& G = *now_; (void)c;     Value e_86323 = c[0]; 
return Value(({ double t219866 = ({ double t219864 = ({ Value t219861 = ({ const Value t219858 = e_86323; ({ const Value t219859[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t219858, NM(368), SITE(139307), t219859, uint32_t(3)); }); }); (num(t219861) * num(({ Value t219860 = get(e_86323, NM(292), SITE(139308)); add(t219860, Value((0.5 * num(get(e_86323, NM(3415), SITE(139309)))))); }))); }); (t219864 * num(({ const Value t219862 = e_86323; ({ const Value t219863[] = {TX(13171), TX(185), TX(168)}; invoke(t219862, NM(6), SITE(139310), t219863, uint32_t(3)); }); }))); }); (t219866 * num(({ const Value t219865[] = {get(e_86323, NM(70), SITE(139311)), Value(11.0), Value(16.0)}; call(G.up3_3973, undefined, t219865, uint32_t(3)); }))); }));
}
// function 133471
Value w15109(const Call& c) { Globals& G = *now_; (void)c;     Value e_86419 = c[0]; 
return Value(({ Value t220494 = get(e_86419, NM(816), SITE(139596)); (num(t220494) * num(({ const Value t220492 = ({ const Value t220491[] = {Value(14.5), Value(21.5)}; call(G.run6_3992, undefined, t220491, uint32_t(2)); }); ({ const Value t220493[] = {e_86419}; call(t220492, undefined, t220493, uint32_t(1)); }); }))); }));
}
// function 133553
Value w15142(const Call& c) { (void)c;     Value e_86457 = c[0]; 
return Value((({ Value t220643 = ({ const Value t220639 = e_86457; ({ const Value t220640[] = {TX(137)}; invoke(t220639, NM(6), SITE(139656), t220640, uint32_t(1)); }); }); (num(t220643) * num(add(({ const Value t220641 = e_86457; ({ const Value t220642[] = {Value((-7.0)), Value((-2.0))}; invoke(t220641, NM(350), SITE(139657), t220642, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 133608
Value w15194(const Call& c) { (void)c;     Value e_86509 = c[0]; 
return Value(({ Value t221007 = ({ const Value t221003 = e_86509; ({ const Value t221004[] = {TX(1760)}; invoke(t221003, NM(6), SITE(139855), t221004, uint32_t(1)); }); }); (num(t221007) * num(({ Value t221006 = ({ Value t221005 = get(e_86509, NM(3415), SITE(139856)); add(t221005, get(e_86509, NM(292), SITE(139857))); }); add(t221006, Value((0.5 * num(get(e_86509, NM(223), SITE(139858)))))); }))); }));
}
// function 134840
Value w15408(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_87117 = c.fn->held_()[0]; const Value c2_87116 = c.fn->held_()[1]; const Value l_87115 = c.fn->held_()[2]; const Value top2_87114 = c.fn->held_()[3]; const Value dB_87113 = c.fn->held_()[4];  Value buf2_87118 = c[0]; 
if (truthy(({ const Value t223540 = ({ const bool t223539 = !truthy(buf2_87118); t223539 ? Value(t223539) : get(b_87117, NM(1993), SITE(142038)); }); truthy(t223540) ? t223540 : Value(!equal(c2_87116, get(self, NM(3375), SITE(142039)))); }))) {
return undefined;
}
Value s2_87119 = ({ const Value t223541 = c2_87116; invoke(t223541, NM(3399), SITE(142040), nullptr, uint32_t(0)); }); Value f3_87120 = ({ const Value t223542 = c2_87116; invoke(t223542, NM(3395), SITE(142041), nullptr, uint32_t(0)); }); Value g_87121 = ({ const Value t223543 = c2_87116; invoke(t223543, NM(3394), SITE(142042), nullptr, uint32_t(0)); }); const Value t223546 = listOf(({ const Value t223545 = get(({ Value t223544 = get(self, NM(3327), SITE(142043)); element(t223544, element(l_87115, 0.0)); }), NM(905), SITE(142044)); truthy(t223545) ? t223545 : listed({Value(0.0), get(buf2_87118, NM(3403), SITE(142045))}); })); Value u_87122 = element(t223546, 0.0); Value v_87123 = element(t223546, 1.0);
(void)({ const Value t223547 = buf2_87118; set(s2_87119, NM(1626), t223547, SITE(142046)); t223547; });
(void)({ const bool t223548 = true; set(s2_87119, NM(905), Value(t223548), SITE(142047)); t223548; });
(void)({ const Value t223549 = u_87122; set(s2_87119, NM(3408), t223549, SITE(142048)); t223549; });
(void)({ const Value t223550 = v_87123; set(s2_87119, NM(3409), t223550, SITE(142049)); t223550; });
(void)({ const Value t223551 = TX(13482); set(f3_87120, NM(67), t223551, SITE(142050)); t223551; });
(void)({ const Value t223552 = top2_87114; set(get(f3_87120, NM(3396), SITE(142051)), NM(470), t223552, SITE(142052)); t223552; });
(void)({ const double t223553 = 0.5; set(get(f3_87120, NM(1121), SITE(142053)), NM(470), Value(t223553), SITE(142054)); t223553; });
(void)({ const double t223554 = 0.0; set(get(g_87121, NM(590), SITE(142055)), NM(470), Value(t223554), SITE(142056)); t223554; });
(void)({ const Value t223555 = get(g_87121, NM(590), SITE(142057)); ({ const Value t223556[] = {Value(({ double t223559 = (({ Value t223558 = ({ const Value t223557[] = {add(dB_87113, Value(20.0))}; call(G.db2_4008, undefined, t223557, uint32_t(1)); }); (num(t223558) * num(get(self, NM(90), SITE(142058)))); }) / 0.8); (t223559 * num(get(self, NM(2188), SITE(142059)))); })), get(c2_87116, NM(3376), SITE(142060)), Value(0.5)}; invoke(t223555, NM(3378), SITE(142061), t223556, uint32_t(3)); }); });
(void)({ const Value t223560 = s2_87119; ({ const Value t223561[] = {f3_87120}; invoke(t223560, NM(3386), SITE(142062), t223561, uint32_t(1)); }); });
(void)({ const Value t223562 = f3_87120; ({ const Value t223563[] = {g_87121}; invoke(t223562, NM(3386), SITE(142063), t223563, uint32_t(1)); }); });
(void)({ const Value t223564 = g_87121; ({ const Value t223565[] = {get(c2_87116, NM(3384), SITE(142064))}; invoke(t223564, NM(3386), SITE(142065), t223565, uint32_t(1)); }); });
(void)({ const Value t223566 = Value(function(w15409, "", 0, {s2_87119, f3_87120, g_87121}, 2)); set(s2_87119, NM(3406), t223566, SITE(142066)); t223566; });
(void)({ const Value t223567 = s2_87119; ({ const Value t223568[] = {Value(0.0), u_87122}; invoke(t223567, NM(900), SITE(142067), t223568, uint32_t(2)); }); });
(void)({ const Value t223569 = s2_87119; set(b_87117, NM(814), t223569, SITE(142068)); t223569; });
(void)({ const Value t223570 = g_87121; set(b_87117, NM(590), t223570, SITE(142069)); t223570; });
return undefined;
}
// R3 136420
double f15584(Box* s2_87780) { 
return (num((s2_87780->v = Value(Jmod((num(s2_87780->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// function 137971
Value w15698(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* go4_88531 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at11_88528 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_88527 = c.fn->held_()[2];  Value e_88534 = c[0]; 
if (!truthy(get(self, NM(2620), SITE(146004)))) {
{
(void)(go4_88531->v = made(SHAPE(2193), {get(e_88534, NM(2220), SITE(146005)), get(e_88534, NM(2391), SITE(146006)), get(e_88534, NM(2218), SITE(146007))}));
return undefined;
}
}
if (truthy(at11_88528->v)) {
return undefined;
}
(void)(at11_88528->v = made(SHAPE(2194), {get(e_88534, NM(2220), SITE(146008)), get(e_88534, NM(2391), SITE(146009)), get(self, NM(3533), SITE(146010)), ({ const Value t227798 = global(NM(997), SITE(146011)); invoke(t227798, NM(907), SITE(146012), nullptr, uint32_t(0)); })}));
{ try {
(void)({ const Value t227800 = el2_88527; ({ const Value t227801[] = {get(e_88534, NM(2220), SITE(146013))}; invoke(t227800, NM(2221), SITE(146014), t227801, uint32_t(1)); }); });
}
 catch (Thrown& t227799) { (void)t227799; 
} }
return undefined;
}
// get 138632
Value w15779(const Call& c) { (void)c;      
return ({ const Value t228775 = ({ Value t228772; t228772 = ({ const Value t228773 = global(NM(2283), SITE(147250)); const Value t228774 = get(t228773, NM(3571), SITE(147251)); if (t228774.none()) goto L228771; call(t228774, t228773, nullptr, uint32_t(0)); }); L228771: t228772; }); truthy(t228775) ? t228775 : Value(array()); });
}
// menu 138793
Value w15801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88867 = c[0]; Value dt_88868 = c[1]; 
Value x_88870 = ({ const Value t228949 = element(get(p_88867, NM(3577), SITE(147419)), 0.0); !t228949.none() ? t228949 : Value(0.0); }); Value y_88871 = ({ const Value t228950 = element(get(p_88867, NM(3577), SITE(147420)), 1.0); !t228950.none() ? t228950 : Value(0.0); }); Value dir_88872 = ((f15802(Value(12.0), p_88867) || less(y_88871, Value((-0.6)), 0)) ? TX(771) : ((f15802(Value(13.0), p_88867) || less(y_88871, Value(0.6), 1)) ? TX(2544) : ((f15802(Value(14.0), p_88867) || less(x_88870, Value((-0.6)), 0)) ? TX(35) : ((f15802(Value(15.0), p_88867) || less(x_88870, Value(0.6), 1)) ? TX(32) : null)))); Value m3_88873 = ({ const Value t228951 = get(self, NM(191), SITE(147421)); truthy(t228951) ? t228951 : Value(object()); }); Value n3_88874 = made(SHAPE(2217), {Value(f15802(({ const Value t228952 = self; invoke(t228952, NM(1836), SITE(147422), nullptr, uint32_t(0)); }), p_88867)), Value(f15802(({ const Value t228953 = self; invoke(t228953, NM(1192), SITE(147423), nullptr, uint32_t(0)); }), p_88867)), Value(f15802(Value(4.0), p_88867)), Value(f15802(Value(5.0), p_88867)), Value((f15802(Value(9.0), p_88867) || f15802(Value(8.0), p_88867))), dir_88872});
if (truthy(({ const Value t228954 = dir_88872; !truthy(t228954) ? t228954 : Value(!equal(dir_88872, get(m3_88873, NM(85), SITE(147424)))); }))) {
{
(void)({ const Value t228955 = get(self, NM(155), SITE(147425)); ({ const Value t228956[] = {dir_88872}; invoke(t228955, NM(3583), SITE(147426), t228956, uint32_t(1)); }); });
(void)({ const double t228957 = 0.38; set(self, NM(3570), Value(t228957), SITE(147427)); t228957; });
}
} else {
if (truthy(({ const Value t228962 = dir_88872; !truthy(t228962) ? t228962 : Value((({ const Value t228958 = self; const Value t228960 = get(t228958, NM(3570), SITE(147428)); const double t228961 = (num(t228960) - num(dt_88868)); set(t228958, NM(3570), Value(t228961), SITE(147429)); t228961; }) < 0.0)); }))) {
{
(void)({ const Value t228963 = get(self, NM(155), SITE(147430)); ({ const Value t228964[] = {dir_88872}; invoke(t228963, NM(3583), SITE(147431), t228964, uint32_t(1)); }); });
(void)({ const double t228965 = 0.09; set(self, NM(3570), Value(t228965), SITE(147432)); t228965; });
}
}
}
if (truthy(({ const Value t228966 = get(n3_88874, NM(1836), SITE(147433)); !truthy(t228966) ? t228966 : Value(!truthy(get(m3_88873, NM(1836), SITE(147434)))); }))) {
(void)({ const Value t228967 = get(self, NM(155), SITE(147435)); invoke(t228967, NM(1978), SITE(147436), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t228968 = get(n3_88874, NM(1192), SITE(147437)); !truthy(t228968) ? t228968 : Value(!truthy(get(m3_88873, NM(1192), SITE(147438)))); }))) {
(void)({ const Value t228969 = get(self, NM(155), SITE(147439)); invoke(t228969, NM(508), SITE(147440), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t228970 = get(n3_88874, NM(156), SITE(147441)); !truthy(t228970) ? t228970 : Value(!truthy(get(m3_88873, NM(156), SITE(147442)))); }))) {
(void)({ const Value t228971 = get(self, NM(155), SITE(147443)); ({ const Value t228972[] = {Value((-1.0))}; invoke(t228971, NM(1793), SITE(147444), t228972, uint32_t(1)); }); });
}
if (truthy(({ const Value t228973 = get(n3_88874, NM(97), SITE(147445)); !truthy(t228973) ? t228973 : Value(!truthy(get(m3_88873, NM(97), SITE(147446)))); }))) {
(void)({ const Value t228974 = get(self, NM(155), SITE(147447)); ({ const Value t228975[] = {Value(1.0)}; invoke(t228974, NM(1793), SITE(147448), t228975, uint32_t(1)); }); });
}
if (truthy(({ const Value t228976 = get(n3_88874, NM(150), SITE(147449)); !truthy(t228976) ? t228976 : Value(!truthy(get(m3_88873, NM(150), SITE(147450)))); }))) {
(void)({ const Value t228977 = get(self, NM(155), SITE(147451)); invoke(t228977, NM(508), SITE(147452), nullptr, uint32_t(0)); });
}
(void)({ const Value t228978 = n3_88874; set(self, NM(191), t228978, SITE(147453)); t228978; });
return undefined;
}
// function 138813
Value w15804(const Call& c) { (void)c;      
return undefined;
}
// whose 139663
Value w15849(const Call& c) { Globals& G = *now_; (void)c;     Value i_88987 = c[0]; Value f3_88988 = c[1]; 
return (truthy(({ const Value t229212 = listed({TX(2571), TX(2572)}); ({ const Value t229213[] = {get(element(G.FAULTS_4159, f3_88988), NM(1693), SITE(147605))}; invoke(t229212, NM(241), SITE(147606), t229213, uint32_t(1)); }); })) ? ({ const Value t229210[] = {i_88987}; call(G.engineOf_159, undefined, t229210, uint32_t(1)); }) : ({ const Value t229211[] = {i_88987}; call(G.bodyOf_158, undefined, t229211, uint32_t(1)); }));
}
// setting 139861
Value w15886(const Call& c) { (void)c;     Value car3_89055 = c[0]; 
return glue({({ const Value t229323 = ({ Value t229321; t229321 = ({ const Value t229322 = get(car3_89055, NM(150), SITE(147700)); if (t229322.none()) goto L229320; get(t229322, NM(1918), SITE(147701)); }); L229320: t229321; }); truthy(t229323) ? t229323 : Value(0.0); }), TX(1381), ({ const Value t229327 = ({ Value t229325; t229325 = ({ const Value t229326 = get(car3_89055, NM(150), SITE(147702)); if (t229326.none()) goto L229324; get(t229326, NM(1803), SITE(147703)); }); L229324: t229325; }); truthy(t229327) ? t229327 : Value(1.0); }), TX(1381), get(get(car3_89055, NM(1824), SITE(147704)), NM(9), SITE(147705))});
}
// isRival 139920
Value w15901(const Call& c) { Globals& G = *now_; (void)c;     Value id_89085 = c[0]; 
return Value(!!truthy(element(G.RIVALS_4186, id_89085)));
}
// order 140617
Value w16067(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89305 = c[0]; Value i_89306 = c[1]; Value v_89307 = c[2]; 
(void)({ const Value t229871[] = {s2_89305}; call(G.free2_4290, undefined, t229871, uint32_t(1)); });
(void)(i_89306 = Value(num(i_89306)));
(void)({ const Value t229872[] = {({ const Value t229877 = ({ const Value t229873[] = {i_89306}; call(G.forNew_4215, undefined, t229873, uint32_t(1)); }); !truthy(t229877) ? t229877 : Value(({ Value t229876 = get(({ Value t229874 = G.CARS3_4143; element(t229874, i_89306); }), NM(1838), SITE(148127)); less(t229876, ({ const Value t229875[] = {s2_89305}; call(G.tier_4272, undefined, t229875, uint32_t(1)); }), 2); })); }), TX(13896)}; call(G.need2_4289, undefined, t229872, uint32_t(2)); });
(void)({ const Value t229878[] = {Value(less(lengthOf(get(s2_89305, NM(1363), SITE(148128)), SITE(148129)), Value(4.0), 0)), TX(13879)}; call(G.need2_4289, undefined, t229878, uint32_t(2)); });
(void)({ const Value t229879[] = {element(({ Value t229880 = G.PAINTS_1068; element(t229880, i_89306); }), v_89307), TX(13897)}; call(G.need2_4289, undefined, t229879, uint32_t(2)); });
Value p_89308 = ({ const Value t229881[] = {s2_89305, i_89306}; call(G.newPrice_4214, undefined, t229881, uint32_t(2)); });
(void)({ const Value t229882[] = {s2_89305, p_89308}; call(G.cash_4292, undefined, t229882, uint32_t(2)); });
(void)f4379(s2_89305, Value((-num(p_89308))), TX(3132));
Value car3_89309 = f4381(s2_89305, i_89306, Value(0.0));
(void)({ const Value t229883 = global(NM(2), SITE(148130)); ({ const Value t229884[] = {car3_89309, made(SHAPE(2239), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_89308, Value(num(v_89307)), add(({ const Value t229885[] = {s2_89305}; call(G.stamp2_4225, undefined, t229885, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(669), {get(({ Value t229886 = G.CARS3_4143; element(t229886, i_89306); }), NM(1115), SITE(148131)), Value(98.0)}), glue({TX(13898), ({ const Value t229887[] = {i_89306}; call(G.carName_4149, undefined, t229887, uint32_t(1)); }), TX(2677), ({ const Value t229889 = get(element(({ Value t229888 = G.PAINTS_1068; element(t229888, i_89306); }), v_89307), NM(86), SITE(148132)); invoke(t229889, NM(1872), SITE(148133), nullptr, uint32_t(0)); }), TX(13899)})})}; invoke(t229883, NM(400), SITE(148134), t229884, uint32_t(2)); }); });
(void)({ const Value t229890 = get(s2_89305, NM(1363), SITE(148135)); ({ const Value t229891[] = {car3_89309}; invoke(t229890, NM(5), SITE(148136), t229891, uint32_t(1)); }); });
(void)({ Value t229894 = get(s2_89305, NM(1815), SITE(148139)); ({ const Value t229893 = add(({ const Value t229892 = get(get(s2_89305, NM(1815), SITE(148137)), NM(1986), SITE(148138)); truthy(t229892) ? t229892 : Value(0.0); }), Value(1.0)); set(t229894, NM(1986), t229893, SITE(148140)); t229893; }); });
(void)({ const Value t229895[] = {s2_89305, glue({TX(13900), ({ const Value t229896[] = {i_89306}; call(G.carName_4149, undefined, t229896, uint32_t(1)); }), TX(3203), ({ const Value t229898 = get(element(({ Value t229897 = G.PAINTS_1068; element(t229897, i_89306); }), v_89307), NM(86), SITE(148141)); invoke(t229898, NM(1872), SITE(148142), nullptr, uint32_t(0)); }), TX(2582), ({ const Value t229899[] = {p_89308}; call(G.money_4132, undefined, t229899, uint32_t(1)); }), TX(13901)})}; call(G.note_4199, undefined, t229895, uint32_t(2)); });
return undefined;
}
// sell 140645
Value w16070(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89316 = c[0]; Value id_89317 = c[1]; 
(void)({ const Value t229917[] = {s2_89316}; call(G.free2_4290, undefined, t229917, uint32_t(1)); });
Value c2_89318 = ({ const Value t229918[] = {s2_89316, id_89317}; call(G.own7_4226, undefined, t229918, uint32_t(2)); });
(void)({ const Value t229919[] = {Value(!truthy(({ Value t229921; t229921 = ({ const Value t229922 = c2_89318; if (t229922.none()) goto L229920; get(t229922, NM(1818), SITE(148161)); }); L229920: t229921; }))), TX(13905)}; call(G.need2_4289, undefined, t229919, uint32_t(2)); });
(void)({ const Value t229923[] = {({ const Value t229927 = ({ const Value t229924 = c2_89318; !truthy(t229924) ? t229924 : Value(!truthy(get(c2_89318, NM(1804), SITE(148162)))); }); !truthy(t229927) ? t229927 : Value(({ Value t229926 = get(c2_89318, NM(892), SITE(148163)); less(t229926, ({ const Value t229925[] = {s2_89316}; call(G.stamp2_4225, undefined, t229925, uint32_t(1)); }), 2); })); }), TX(13906)}; call(G.need2_4289, undefined, t229923, uint32_t(2)); });
(void)({ const Value t229928[] = {Value(!truthy(get(c2_89318, NM(1955), SITE(148164)))), G.NOTYOURS_4326}; call(G.need2_4289, undefined, t229928, uint32_t(2)); });
Value v_89319 = ({ const Value t229929[] = {c2_89318, ({ const Value t229930[] = {c2_89318}; call(G.dealer_4249, undefined, t229930, uint32_t(1)); })}; call(G.ofWorth_4251, undefined, t229929, uint32_t(2)); });
(void)f4379(s2_89316, v_89319, TX(3132));
(void)({ const Value t229933 = ({ const Value t229931 = get(s2_89316, NM(1363), SITE(148165)); ({ const Value t229932[] = {Value(function(w16071, "", 1, {c2_89318}, 2))}; invoke(t229931, NM(4), SITE(148166), t229932, uint32_t(1)); }); }); set(s2_89316, NM(1363), t229933, SITE(148167)); t229933; });
(void)({ const Value t229936 = ({ const Value t229934 = get(s2_89316, NM(1825), SITE(148168)); ({ const Value t229935[] = {Value(function(w16072, "", 1, {c2_89318}, 2))}; invoke(t229934, NM(4), SITE(148169), t229935, uint32_t(1)); }); }); set(s2_89316, NM(1825), t229936, SITE(148170)); t229936; });
(void)({ const Value t229937[] = {s2_89316, ({ const Value t229938[] = {s2_89316, TX(4302), listed({glue({TX(2762), ({ const Value t229939[] = {get(c2_89318, NM(78), SITE(148171))}; call(G.the_4153, undefined, t229939, uint32_t(1)); }), TX(13907), ({ const Value t229940[] = {v_89319}; call(G.money_4132, undefined, t229940, uint32_t(1)); }), TX(13908)}), glue({({ const Value t229941[] = {get(c2_89318, NM(78), SITE(148172))}; call(G.The_4154, undefined, t229941, uint32_t(1)); }), TX(13909), ({ const Value t229942[] = {v_89319}; call(G.money_4132, undefined, t229942, uint32_t(1)); }), TX(13910)})})}; call(G.say2_4141, undefined, t229938, uint32_t(3)); })}; call(G.note_4199, undefined, t229937, uint32_t(2)); });
return undefined;
}
// runin 140876
Value w16091(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89411 = c[0]; Value id_89412 = c[1]; 
(void)({ const Value t230309[] = {s2_89411}; call(G.free2_4290, undefined, t230309, uint32_t(1)); });
Value c2_89413 = ({ const Value t230310[] = {s2_89411, id_89412}; call(G.own7_4226, undefined, t230310, uint32_t(2)); });
(void)({ const Value t230311[] = {Value(!truthy(({ Value t230313; t230313 = ({ const Value t230314 = c2_89413; if (t230314.none()) goto L230312; get(t230314, NM(1818), SITE(148411)); }); L230312: t230313; }))), TX(13957)}; call(G.need2_4289, undefined, t230311, uint32_t(2)); });
(void)({ const Value t230315[] = {({ const Value t230318 = ({ const Value t230317 = c2_89413; !truthy(t230317) ? t230317 : ({ const Value t230316[] = {s2_89411, c2_89413}; call(G.ready5_4223, undefined, t230316, uint32_t(2)); }); }); !truthy(t230318) ? t230318 : Value(less(get(c2_89413, NM(1463), SITE(148412)), Value(800.0), 0)); }), TX(13957)}; call(G.need2_4289, undefined, t230315, uint32_t(2)); });
(void)({ const Value t230319[] = {s2_89411, Value(G.RUNIN_4185)}; call(G.cash_4292, undefined, t230319, uint32_t(2)); });
(void)({ const Value t230320[] = {s2_89411}; call(G.evening_4291, undefined, t230320, uint32_t(1)); });
(void)({ const Value t230321 = c2_89413; const Value t230323 = get(t230321, NM(1463), SITE(148413)); const Value t230324 = add(t230323, Value(270.0)); set(t230321, NM(1463), t230324, SITE(148414)); t230324; });
if (truthy(get(c2_89413, NM(1822), SITE(148415)))) {
(void)({ const Value t230325 = c2_89413; const Value t230327 = get(t230325, NM(1822), SITE(148416)); const Value t230328 = add(t230327, Value(270.0)); set(t230325, NM(1822), t230328, SITE(148417)); t230328; });
}
(void)({ const Value t230329[] = {c2_89413, Value(0.05)}; call(G.learn_4244, undefined, t230329, uint32_t(2)); });
(void)f4379(s2_89411, Value((-G.RUNIN_4185)), TX(17));
if (less(get(c2_89413, NM(1463), SITE(148418)), Value(800.0), 3)) {
{
(void)({ const double t230330 = 9999.0; set(c2_89413, NM(1463), Value(t230330), SITE(148419)); t230330; });
(void)({ const Value t230331[] = {s2_89411, glue({({ const Value t230332[] = {get(c2_89413, NM(78), SITE(148420))}; call(G.The_4154, undefined, t230332, uint32_t(1)); }), TX(13958), ({ const Value t230333[] = {s2_89411, TX(4175), listed({TX(13959), TX(13960), TX(13961)})}; call(G.say2_4141, undefined, t230333, uint32_t(3)); })}), TX(2606)}; call(G.note_4199, undefined, t230331, uint32_t(3)); });
}
}
return undefined;
}
// shortly 142252
Value w16179(const Call& c) { Globals& G = *now_; (void)c;     Value q2_89609 = c[0]; Value s2_89610 = c[1]; 
return (equal(get(q2_89609, NM(9), SITE(149011)), TX(511)) ? glue({TX(14087), ({ const Value t230978[] = {({ const Value t230979[] = {s2_89610, element(get(q2_89609, NM(1882), SITE(148993)), 0.0)}; call(G.pays_4335, undefined, t230979, uint32_t(2)); })}; call(G.money_4132, undefined, t230978, uint32_t(1)); }), TX(14088)}) : (equal(get(q2_89609, NM(9), SITE(149010)), TX(2925)) ? glue({TX(14089), ({ const Value t230980[] = {({ const Value t230981[] = {s2_89610, element(get(q2_89609, NM(1882), SITE(148994)), 0.0)}; call(G.pays_4335, undefined, t230981, uint32_t(2)); })}; call(G.money_4132, undefined, t230980, uint32_t(1)); }), TX(14088)}) : (equal(get(q2_89609, NM(167), SITE(149009)), TX(2997)) ? glue({TX(14090), ({ const Value t230982[] = {({ const Value t230983[] = {s2_89610, element(get(q2_89609, NM(1882), SITE(148995)), 0.0)}; call(G.pays_4335, undefined, t230983, uint32_t(2)); })}; call(G.money_4132, undefined, t230982, uint32_t(1)); }), TX(14088)}) : (equal(get(q2_89609, NM(9), SITE(149008)), TX(2796)) ? glue({TX(14091), ({ const Value t230984[] = {({ const Value t230985[] = {s2_89610, element(get(q2_89609, NM(1882), SITE(148996)), 0.0)}; call(G.pays_4335, undefined, t230985, uint32_t(2)); })}; call(G.money_4132, undefined, t230984, uint32_t(1)); }), TX(14088)}) : (equal(get(q2_89609, NM(9), SITE(149007)), TX(3002)) ? glue({Value(Jpow(2.0, num(get(q2_89609, NM(930), SITE(148997))))), TX(14092), ({ const Value t230986[] = {({ const Value t230987[] = {s2_89610, element(get(q2_89609, NM(1882), SITE(148998)), 0.0)}; call(G.pays_4335, undefined, t230987, uint32_t(2)); })}; call(G.money_4132, undefined, t230986, uint32_t(1)); }), TX(14088)}) : (truthy(get(q2_89609, NM(192), SITE(149006))) ? (truthy(get(get(q2_89609, NM(192), SITE(149001)), NM(775), SITE(149002))) ? TX(14093) : glue({({ const Value t230988[] = {get(get(q2_89609, NM(192), SITE(148999)), NM(1934), SITE(149000))}; call(G.money_4132, undefined, t230988, uint32_t(1)); }), TX(14094)})) : (equal(get(q2_89609, NM(9), SITE(149005)), TX(2981)) ? (equal(get(q2_89609, NM(167), SITE(149003)), TX(3025)) ? TX(14095) : TX(14096)) : get(q2_89609, NM(60), SITE(149004)))))))));
}
// event 142338
Value w16211(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89664 = c[0]; Value key7_89665 = c[1]; 
Value q2_89666 = f4466(s2_89664, key7_89665);
if (!truthy(q2_89666)) {
return ({ const Value t231168 = G.V2_4347; ({ const Value t231169[] = {s2_89664}; invoke(t231168, NM(1789), SITE(149244), t231169, uint32_t(1)); }); });
}
Value refs_89667 = ({ Arr* t231170 = array(3); spread(t231170, ({ const Value t231171 = get(s2_89664, NM(1363), SITE(149245)); ({ const Value t231172[] = {Value(function(w16212, "", 1, {}, 2))}; invoke(t231171, NM(41), SITE(149246), t231172, uint32_t(1)); }); })); spread(t231170, (truthy(get(s2_89664, NM(1890), SITE(149247))) ? listed({TX(3037)}) : Value(array()))); spread(t231170, ({ const Value t231173 = get(s2_89664, NM(1897), SITE(149248)); ({ const Value t231174[] = {Value(function(w16213, "", 2, {}, 2))}; invoke(t231173, NM(41), SITE(149249), t231174, uint32_t(1)); }); })); Value{t231170}; }); Value g_89668 = Value(array());
if (truthy(get(q2_89666, NM(878), SITE(149250)))) {
(void)({ const Value t231175 = g_89668; ({ const Value t231176[] = {made(SHAPE(2258), {get(q2_89666, NM(878), SITE(149251)), TX(26), listed({({ const Value t231177[] = {glue({TX(14143), ({ const Value t231178[] = {get(q2_89666, NM(878), SITE(149252))}; call(G.carName_4149, undefined, t231178, uint32_t(1)); })}), listed({TX(14144), key7_89665, TX(3060)}), made(SHAPE(2259), {TX(14145), Value(true)})}; call(G.ch_4341, undefined, t231177, uint32_t(3)); })})})}; invoke(t231175, NM(5), SITE(149253), t231176, uint32_t(1)); }); });
}
if (truthy(get(q2_89666, NM(192), SITE(149254)))) {
{
Value r_89672 = ({ Value t231179 = G.RIVALS_4186; element(t231179, get(get(q2_89666, NM(192), SITE(149255)), NM(1682), SITE(149256))); }); Value m3_89673 = ({ Value t231180 = get(s2_89664, NM(1841), SITE(149257)); element(t231180, get(get(q2_89666, NM(192), SITE(149258)), NM(1682), SITE(149259))); }); double k_89674 = num(element(({ const Value t231181 = key7_89665; ({ const Value t231182[] = {TX(102)}; invoke(t231181, NM(45), SITE(149260), t231182, uint32_t(1)); }); }), 1.0));
(void)({ const Value t231183 = g_89668; ({ const Value t231184[] = {made(SHAPE(2260), {get(r_89672, NM(86), SITE(149261)), glue({get(r_89672, NM(86), SITE(149262)), TX(2677), ({ const Value t231185[] = {get(r_89672, NM(78), SITE(149263))}; call(G.carName_4149, undefined, t231185, uint32_t(1)); })}), glue({get(r_89672, NM(195), SITE(149264)), TX(14146), ({ const Value t231186[] = {r_89672}; call(G.his_4195, undefined, t231186, uint32_t(1)); }), TX(14147), ({ const Value t231187[] = {get(get(q2_89666, NM(192), SITE(149265)), NM(1956), SITE(149266))}; call(G.sec4_4134, undefined, t231187, uint32_t(1)); }), TX(14148), (truthy(get(m3_89673, NM(1094), SITE(149276))) ? glue({TX(14149), ({ const Value t231188[] = {(({ Value t231194 = get(m3_89673, NM(1094), SITE(149273)); less(t231194, Value((num(element(get(({ Value t231193 = G.T3_4148; element(t231193, get(r_89672, NM(78), SITE(149274))); }), NM(1774), SITE(149275)), 0.0)) * 1.3)), 1); }) ? Value(({ double t231192 = ({ Value t231190 = get(m3_89673, NM(1094), SITE(149267)); (num(t231190) * num(element(get(({ Value t231189 = G.T3_4148; element(t231189, get(r_89672, NM(78), SITE(149268))); }), NM(1774), SITE(149269)), 0.0))); }); (t231192 / num(element(get(({ Value t231191 = G.T3_4148; element(t231191, get(r_89672, NM(78), SITE(149270))); }), NM(1774), SITE(149271)), 2.0))); })) : get(m3_89673, NM(1094), SITE(149272)))}; call(G.sec4_4134, undefined, t231188, uint32_t(1)); }), TX(2621)}) : TX(26)), TX(183), (truthy(({ Value t231195 = get(m3_89673, NM(32), SITE(149280)); add(t231195, get(m3_89673, NM(156), SITE(149281))); })) ? glue({TX(14150), get(m3_89673, NM(156), SITE(149277)), TX(2677), (equal(get(r_89672, NM(3593), SITE(149278)), TX(1330)) ? TX(13794) : TX(13795)), TX(183), get(m3_89673, NM(32), SITE(149279)), TX(2621)}) : TX(14151)), (truthy(get(m3_89673, NM(1912), SITE(149285))) ? add(({ Value t231201 = add(add(TX(183), ({ const Value t231196[] = {({ const Value t231197[] = {r_89672}; call(G.he_4194, undefined, t231197, uint32_t(1)); })}; call(G.cap2_4196, undefined, t231196, uint32_t(1)); })), TX(14152)); add(t231201, ({ const Value t231198[] = {Value(({ Value t231200 = element(get(({ Value t231199 = G.T3_4148; element(t231199, get(r_89672, NM(78), SITE(149282))); }), NM(1774), SITE(149283)), 0.0); (num(t231200) * num(get(r_89672, NM(820), SITE(149284)))); }))}; call(G.sec4_4134, undefined, t231198, uint32_t(1)); })); }), TX(2621)) : TX(26)), (truthy(get(get(q2_89666, NM(192), SITE(149288)), NM(1192), SITE(149289))) ? add(add(TX(14153), get(get(q2_89666, NM(192), SITE(149286)), NM(1192), SITE(149287))), TX(14154)) : TX(26))}), get(r_89672, NM(78), SITE(149290)), ({ Arr* t231202 = array(3); t231202->push(({ const Value t231203[] = {TX(14155), listed({TX(14156), Value(k_89674), TX(2570)}), made(SHAPE(644), {TX(14157), (less(get(get(q2_89666, NM(192), SITE(149291)), NM(1854), SITE(149292)), Value(2.0), 3) ? TX(14158) : TX(26))})}; call(G.ch_4341, undefined, t231203, uint32_t(3)); })); spread(t231202, (truthy(get(get(q2_89666, NM(192), SITE(149298)), NM(775), SITE(149299))) ? Value(array()) : listed({({ const Value t231204[] = {TX(14159), listed({TX(14156), Value(k_89674), TX(14160)}), made(SHAPE(700), {(less(get(get(q2_89666, NM(192), SITE(149296)), NM(1854), SITE(149297)), Value(2.0), 3) ? TX(14158) : (({ double t231205 = (num(get(get(q2_89666, NM(192), SITE(149293)), NM(1934), SITE(149294))) * 2.0); less(Value(t231205), get(m3_89673, NM(1882), SITE(149295)), 1); }) ? TX(14057) : TX(26)))})}; call(G.ch_4341, undefined, t231204, uint32_t(3)); })}))); t231202->push(({ const Value t231206[] = {TX(14161), listed({TX(2603), Value(k_89674)})}; call(G.ch_4341, undefined, t231206, uint32_t(2)); })); Value{t231202}; })})}; invoke(t231183, NM(5), SITE(149300), t231184, uint32_t(1)); }); });
}
}
for (Walk t231207((truthy(get(q2_89666, NM(878), SITE(149301))) ? Value(array()) : refs_89667)); t231207.next();) { Value ref_89675 = t231207.now();
{
Value m3_89676 = f4474(s2_89664, key7_89665, ref_89675);
if (truthy(({ const bool t231210 = !truthy(get(m3_89676, NM(898), SITE(149302))); t231210 ? Value(t231210) : ({ const Value t231208 = regex(TX(14162), ""); ({ const Value t231209[] = {get(m3_89676, NM(820), SITE(149303))}; invoke(t231208, NM(186), SITE(149304), t231209, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_89677 = get(m3_89676, NM(898), SITE(149305)); bool own__89678 = (!truthy(get(c2_89677, NM(1842), SITE(149306))) && !truthy(get(m3_89676, NM(1962), SITE(149307)))); Value l_89679 = ({ const Value t231211[] = {c2_89677, get(q2_89666, NM(1300), SITE(149308))}; call(G.lastRuns_4221, undefined, t231211, uint32_t(2)); }); Value txt_89680 = glue({(truthy(get(m3_89676, NM(1962), SITE(149314))) ? glue({get(({ Value t231212 = G.RIVALS_4186; element(t231212, get(get(m3_89676, NM(1962), SITE(149309)), NM(1682), SITE(149310))); }), NM(86), SITE(149311)), TX(14163), ({ const Value t231213[] = {get(get(m3_89676, NM(1962), SITE(149312)), NM(1891), SITE(149313))}; call(G.money_4132, undefined, t231213, uint32_t(1)); }), TX(14164)}) : TX(26)), TX(14165), ({ const Value t231214[] = {({ const Value t231215[] = {c2_89677, get(q2_89666, NM(1300), SITE(149315))}; call(G.expected_4222, undefined, t231215, uint32_t(2)); })}; call(G.sec4_4134, undefined, t231214, uint32_t(1)); }), (less(lengthOf(l_89679, SITE(149316)), Value(2.0), 0) ? TX(14166) : TX(26)), TX(14167), ({ const Value t231216[] = {get(c2_89677, NM(1780), SITE(149317))}; call(G.cond_4340, undefined, t231216, uint32_t(1)); }), TX(2677), ({ const Value t231218 = get(({ Value t231217 = G.TYRES2_4157; element(t231217, get(get(c2_89677, NM(1824), SITE(149318)), NM(9), SITE(149319))); }), NM(18), SITE(149320)); invoke(t231218, NM(1872), SITE(149321), nullptr, uint32_t(0)); }), TX(14168), Value(Jround(num(get(get(c2_89677, NM(1824), SITE(149322)), NM(37), SITE(149323))))), TX(14169), (truthy(({ const Value t231220 = get(q2_89666, NM(192), SITE(149328)); !truthy(t231220) ? t231220 : get(get(q2_89666, NM(192), SITE(149329)), NM(900), SITE(149330)); })) ? glue({TX(183), (less(get(get(q2_89666, NM(192), SITE(149324)), NM(900), SITE(149325)), Value(0.0), 1) ? TX(14170) : TX(14171)), TX(183), ({ const Value t231219[] = {Value(std::fabs(num(get(get(q2_89666, NM(192), SITE(149326)), NM(900), SITE(149327)))))}; call(G.sec4_4134, undefined, t231219, uint32_t(1)); }), TX(3153)}) : TX(26))}); Value ch__89681 = Value(array());
Value fee_89682 = (truthy(get(m3_89676, NM(1962), SITE(149332))) ? Value(0.0) : get(m3_89676, NM(1963), SITE(149331))); Value r_89683 = Value(toStr(ref_89675));
if (!truthy(get(m3_89676, NM(1964), SITE(149333)))) {
(void)({ const Value t231221 = ch__89681; ({ const Value t231222[] = {({ const Value t231223[] = {(truthy(({ const bool t231224 = equal(get(q2_89666, NM(223), SITE(149334)), TX(2985)); !t231224 ? Value(t231224) : get(q2_89666, NM(192), SITE(149335)); })) ? TX(14172) : TX(13436)), listed({TX(14144), key7_89665, r_89683}), made(SHAPE(2261), {fee_89682, get(m3_89676, NM(820), SITE(149336)), Value((equal(get(q2_89666, NM(223), SITE(149337)), TX(2985)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_89666, NM(192), SITE(149343))) ? (truthy(get(get(q2_89666, NM(192), SITE(149340)), NM(775), SITE(149341))) ? TX(14173) : glue({TX(14174), ({ const Value t231225[] = {get(get(q2_89666, NM(192), SITE(149338)), NM(1934), SITE(149339))}; call(G.money_4132, undefined, t231225, uint32_t(1)); }), TX(2621)})) : ({ const Value t231226[] = {get(m3_89676, NM(506), SITE(149342))}; call(G.partsText_4312, undefined, t231226, uint32_t(1)); }))})}; call(G.ch_4341, undefined, t231223, uint32_t(3)); })}; invoke(t231221, NM(5), SITE(149344), t231222, uint32_t(1)); }); });
}
if ((((own__89678 && !truthy(get(q2_89666, NM(192), SITE(149345)))) && !equal(get(q2_89666, NM(9), SITE(149346)), TX(2981))) && !truthy(({ const Value t231227 = regex(TX(14175), ""); ({ const Value t231228[] = {get(m3_89676, NM(820), SITE(149347))}; invoke(t231227, NM(186), SITE(149348), t231228, uint32_t(1)); }); })))) {
(void)({ const Value t231229 = ch__89681; ({ const Value t231230[] = {({ const Value t231231[] = {TX(14176), listed({TX(14144), key7_89665, r_89683, Value(1.0)}), made(SHAPE(2262), {add(fee_89682, ({ const Value t231232[] = {s2_89664, c2_89677}; call(G.premiumOf_4304, undefined, t231232, uint32_t(2)); })), get(m3_89676, NM(1964), SITE(149349)), ({ const Value t231235 = get(m3_89676, NM(820), SITE(149350)); truthy(t231235) ? t231235 : (({ Value t231234 = get(s2_89664, NM(1894), SITE(149351)); less(t231234, ({ const Value t231233[] = {s2_89664}; call(G.stamp2_4225, undefined, t231233, uint32_t(1)); }), 1); }) ? TX(3058) : TX(26)); }), glue({({ const Value t231236[] = {({ Arr* t231237 = array(2); spread(t231237, get(m3_89676, NM(506), SITE(149352))); t231237->push(listed({TX(14177), ({ const Value t231238[] = {s2_89664, c2_89677}; call(G.premiumOf_4304, undefined, t231238, uint32_t(2)); })})); Value{t231237}; })}; call(G.partsText_4312, undefined, t231236, uint32_t(1)); }), TX(2582), (truthy(get(m3_89676, NM(1964), SITE(149353))) ? TX(14178) : TX(26)), TX(14179), ({ const Value t231239[] = {({ const Value t231240[] = {s2_89664, c2_89677}; call(G.riskOf_4305, undefined, t231240, uint32_t(2)); })}; call(G.money_4132, undefined, t231239, uint32_t(1)); }), TX(14180)})})}; call(G.ch_4341, undefined, t231231, uint32_t(3)); })}; invoke(t231229, NM(5), SITE(149354), t231230, uint32_t(1)); }); });
}
for (Walk t231241((truthy(({ const Value t231242 = regex(TX(3367), ""); ({ const Value t231243[] = {get(m3_89676, NM(820), SITE(149356))}; invoke(t231242, NM(186), SITE(149357), t231243, uint32_t(1)); }); })) ? get(m3_89676, NM(1775), SITE(149355)) : Value(array()))); t231241.next();) { Value k_89684 = t231241.now();
(void)({ const Value t231244 = ch__89681; ({ const Value t231245[] = {({ const Value t231246[] = {get(element(G.GEAR_4227, k_89684), NM(18), SITE(149358)), listed({TX(2520), k_89684, get(c2_89677, NM(1), SITE(149359))}), made(SHAPE(2263), {get(element(G.GEAR_4227, k_89684), NM(452), SITE(149360)), ({ const Value t231247 = get(element(G.GEAR_4227, k_89684), NM(1849), SITE(149361)); truthy(t231247) ? t231247 : Value(0.0); }), glue({TX(14181), get(element(G.GEAR_4227, k_89684), NM(1922), SITE(149362)), TX(2621)})})}; call(G.ch_4341, undefined, t231246, uint32_t(3)); })}; invoke(t231244, NM(5), SITE(149363), t231245, uint32_t(1)); }); });
}
(void)({ const Value t231248 = g_89668; ({ const Value t231249[] = {made(SHAPE(2264), {get(c2_89677, NM(78), SITE(149364)), ({ const Value t231250[] = {c2_89677}; call(G.coatOf_4212, undefined, t231250, uint32_t(1)); }), get(c2_89677, NM(1), SITE(149365)), ({ const Value t231251[] = {get(c2_89677, NM(78), SITE(149366))}; call(G.ours2_4152, undefined, t231251, uint32_t(1)); }), add(txt_89680, (truthy(({ const Value t231252[] = {s2_89664, q2_89666, c2_89677}; call(G.isThere_4310, undefined, t231252, uint32_t(3)); })) ? TX(14182) : TX(26))), ch__89681})}; invoke(t231248, NM(5), SITE(149367), t231249, uint32_t(1)); }); });
}
}
if (truthy(get(q2_89666, NM(1420), SITE(149368)))) {
{
for (Walk t231253(get(s2_89664, NM(1363), SITE(149369))); t231253.next();) { Value c2_89685 = t231253.now();
if (truthy(({ const Value t231258 = ({ const Value t231256 = ({ const Value t231254[] = {get(c2_89685, NM(78), SITE(149370))}; call(G.roadable_4209, undefined, t231254, uint32_t(1)); }); !truthy(t231256) ? t231256 : ({ const Value t231255[] = {s2_89664, c2_89685}; call(G.ready5_4223, undefined, t231255, uint32_t(2)); }); }); !truthy(t231258) ? t231258 : Value(!truthy(({ const Value t231257[] = {s2_89664, q2_89666, c2_89685}; call(G.isThere_4310, undefined, t231257, uint32_t(3)); }))); }))) {
(void)({ Value t231260; t231260 = ({ const Value t231264 = ({ const Value t231263 = ({ const Value t231261 = g_89668; ({ const Value t231262[] = {Value(function(w16214, "", 1, {c2_89685}, 2))}; invoke(t231261, NM(326), SITE(149371), t231262, uint32_t(1)); }); }); if (t231263.none()) goto L231259; get(t231263, NM(1843), SITE(149372)); }); ({ const Value t231265[] = {made(SHAPE(2265), {TX(14183), get(c2_89685, NM(1), SITE(149373)), get(q2_89666, NM(1420), SITE(149374)), Value(1.0), glue({({ const Value t231266[] = {Value((num(get(q2_89666, NM(1463), SITE(149375))) * 2.0))}; call(G.kms_4339, undefined, t231266, uint32_t(1)); }), TX(14184), ({ const Value t231267[] = {({ const Value t231268[] = {s2_89664, c2_89685, Value((num(get(q2_89666, NM(1463), SITE(149376))) * 2.0)), get(q2_89666, NM(1420), SITE(149377))}; call(G.fuelBill_4264, undefined, t231268, uint32_t(4)); })}; call(G.money_4132, undefined, t231267, uint32_t(1)); }), TX(14185), ({ const Value t231269[] = {Value(6.0)}; call(G.kms_4339, undefined, t231269, uint32_t(1)); }), TX(14186)}), (truthy(get(s2_89664, NM(1849), SITE(149378))) ? TX(26) : TX(2749))})}; invoke(t231264, NM(5), SITE(149379), t231265, uint32_t(1)); }); }); L231259: t231260; });
}
}
}
}
if ((!truthy(lengthOf(g_89668, SITE(149380))) || (!truthy(lengthOf(refs_89667, SITE(149381))) && !truthy(get(q2_89666, NM(878), SITE(149382)))))) {
(void)({ const Value t231270 = g_89668; ({ const Value t231271[] = {made(SHAPE(634), {TX(14187), TX(14188), listed({({ const Value t231272[] = {TX(1791), listed({TX(3344)})}; call(G.go_4342, undefined, t231272, uint32_t(2)); }), ({ const Value t231273[] = {TX(14189), listed({TX(3344)})}; call(G.go_4342, undefined, t231273, uint32_t(2)); })})})}; invoke(t231270, NM(5), SITE(149383), t231271, uint32_t(1)); }); });
}
return made(SHAPE(2266), {TX(3369), get(q2_89666, NM(18), SITE(149384)), get(q2_89666, NM(223), SITE(149385)), ({ const Value t231275 = glue({get(q2_89666, NM(60), SITE(149386)), TX(183), ({ const Value t231274[] = {q2_89666, s2_89664}; call(G.paid_4346, undefined, t231274, uint32_t(2)); })}); invoke(t231275, NM(1025), SITE(149387), nullptr, uint32_t(0)); }), listed({listed({TX(14190), (truthy(get(q2_89666, NM(1881), SITE(149389))) ? ({ const Value t231276[] = {get(q2_89666, NM(1881), SITE(149388))}; call(G.money_4132, undefined, t231276, uint32_t(1)); }) : TX(189))}), listed({TX(3361), ({ const Value t231277[] = {get(s2_89664, NM(852), SITE(149390))}; call(G.money_4132, undefined, t231277, uint32_t(1)); })})}), g_89668});
}
// function 142401
Value w16231(const Call& c) { (void)c;   const Value k_89730 = c.fn->held_()[0];  Value d_89731 = c[0]; 
return Value(equal(element(d_89731, 0.0), k_89730));
}
// function 142427
Value w16261(const Call& c) { (void)c;   const Value c2_89767 = c.fn->held_()[0]; const Value k_89768 = c.fn->held_()[1];  Value j_89782 = c[0]; 
return Value((((((((!(equal(j_89782, TX(2964)) && (less(get(c2_89767, NM(1780), SITE(149931)), Value(75.0), 1) || less(get(c2_89767, NM(1780), SITE(149932)), Value(0.0), 2))) && !(equal(j_89782, TX(2955)) && less(get(c2_89767, NM(1780), SITE(149933)), Value(90.0), 1))) && !truthy(({ const bool t231887 = equal(j_89782, TX(2954)); !t231887 ? Value(t231887) : ({ const bool t231886 = (less(get(c2_89767, NM(1780), SITE(149934)), Value(45.0), 1) || less(get(k_89768, NM(1878), SITE(149935)), Value(100000.0), 1)); t231886 ? Value(t231886) : get(c2_89767, NM(359), SITE(149936)); }); }))) && !truthy(({ const Value t231890 = get(c2_89767, NM(1866), SITE(149937)); !truthy(t231890) ? t231890 : ({ const Value t231888 = listed({TX(2964), TX(2955)}); ({ const Value t231889[] = {j_89782}; invoke(t231888, NM(241), SITE(149938), t231889, uint32_t(1)); }); }); }))) && !truthy(({ const Value t231893 = get(c2_89767, NM(376), SITE(149939)); !truthy(t231893) ? t231893 : ({ const Value t231891 = listed({TX(2964), TX(2955)}); ({ const Value t231892[] = {j_89782}; invoke(t231891, NM(241), SITE(149940), t231892, uint32_t(1)); }); }); }))) && !(equal(j_89782, TX(235)) && less(get(c2_89767, NM(1800), SITE(149941)), Value(80.0), 1))) && !(equal(j_89782, TX(2548)) && less(get(c2_89767, NM(1808), SITE(149942)), Value(75.0), 1))) && !(equal(j_89782, TX(2546)) && less(get(c2_89767, NM(1810), SITE(149943)), Value(75.0), 1))));
}
// function 142479
Value w16305(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89854 = c.fn->held_()[0];  const Value t232112 = listOf(c[0]); Value id_89855 = element(t232112, 0.0); Value r_89856 = element(t232112, 1.0); 
Value m3_89857 = element(get(s2_89854, NM(1841), SITE(150216)), id_89855);
return made(SHAPE(2305), {TX(4339), get(r_89856, NM(86), SITE(150217)), get(r_89856, NM(86), SITE(150218)), ({ const Value t232113[] = {get(r_89856, NM(78), SITE(150219))}; call(G.carName_4149, undefined, t232113, uint32_t(1)); }), glue({get(r_89856, NM(195), SITE(150220)), TX(183), (truthy(({ Value t232114 = get(m3_89857, NM(32), SITE(150224)); add(t232114, get(m3_89857, NM(156), SITE(150225))); })) ? glue({TX(14150), get(m3_89857, NM(156), SITE(150221)), TX(2677), (equal(get(r_89856, NM(3593), SITE(150222)), TX(1330)) ? TX(13794) : TX(13795)), TX(183), get(m3_89857, NM(32), SITE(150223)), TX(2621)}) : TX(14458)), (({ Value t232116 = get(m3_89857, NM(892), SITE(150226)); less(t232116, ({ const Value t232115[] = {s2_89854}; call(G.stamp2_4225, undefined, t232115, uint32_t(1)); }), 1); }) ? TX(14459) : TX(26)), (less(get(m3_89857, NM(1909), SITE(150227)), Value(3.0), 3) ? glue({TX(183), ({ const Value t232117[] = {({ const Value t232118[] = {r_89856}; call(G.he_4194, undefined, t232118, uint32_t(1)); })}; call(G.cap2_4196, undefined, t232117, uint32_t(1)); }), TX(2852), ({ const Value t232119[] = {r_89856}; call(G.his_4195, undefined, t232119, uint32_t(1)); }), TX(14460)}) : TX(26)), (truthy(get(m3_89857, NM(1912), SITE(150228))) ? glue({TX(183), ({ const Value t232120[] = {({ const Value t232121[] = {r_89856}; call(G.he_4194, undefined, t232121, uint32_t(1)); })}; call(G.cap2_4196, undefined, t232120, uint32_t(1)); }), TX(2883)}) : TX(26))}), get(r_89856, NM(78), SITE(150229)), Value(array())});
}
// drive 142562
Value w16339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_89911 = c[0]; const Value t232276 = c[1]; needObject(t232276); Value done2_89912 = get(t232276, NM(825), SITE(150393)); Value home2_89913 = get(t232276, NM(420), SITE(150394)); Value t232277 = get(t232276, NM(1577), SITE(150395)); if (t232277.undef()) t232277 = Value(object()); Value more7_89914 = t232277; 
const Value t232278 = get(self, NM(3283), SITE(150396)); needObject(t232278); Value S37_89915 = get(t232278, NM(616), SITE(150397)); Value go4_89916 = get(t232278, NM(886), SITE(150398));
(void)({ const Value t232279 = self; ({ const Value t232280[] = {made(SHAPE(2313), {Value(true), car3_89911, done2_89912, home2_89913, more7_89914, construct(global(NM(428), SITE(150399)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t232279, NM(425), SITE(150400), t232280, uint32_t(1)); }); });
(void)({ const Value t232282 = ({ Obj* t232281 = object(3); copyInto(t232281, get(S37_89915, NM(2184), SITE(150401))); t232281->put(NM(2185), Value(2.0)); t232281->put(NM(414), Value(1.0)); Value{t232281}; }); set(S37_89915, NM(2184), t232282, SITE(150402)); t232282; });
(void)({ const Value t232283 = TX(26); set(S37_89915, NM(988), t232283, SITE(150403)); t232283; });
Value t_89917 = ({ const Value t232284 = get(self, NM(3283), SITE(150404)); invoke(t232284, NM(3275), SITE(150405), nullptr, uint32_t(0)); });
(void)({ Value t232286 = get(self, NM(1344), SITE(150409)); ({ const Value t232285 = made(SHAPE(2314), {get(t_89917, NM(1680), SITE(150406)), get(t_89917, NM(3140), SITE(150407)), get(t_89917, NM(68), SITE(150408))}); set(t232286, NM(385), t232285, SITE(150410)); t232285; }); });
if (truthy(({ const Value t232289 = ({ const Value t232287 = get(more7_89914, NM(62), SITE(150411)); !truthy(t232287) ? t232287 : Value(less(lengthOf(G.LANDS5_4350, SITE(150412)), Value(1.0), 1)); }); !truthy(t232289) ? t232289 : Value(({ Value t232288 = get(self, NM(62), SITE(150413)); !equal(t232288, get(more7_89914, NM(62), SITE(150414))); })); }))) {
{
Value k_89918 = ({ const Value t232290 = G.LANDS5_4350; ({ const Value t232291[] = {Value(function(w16340, "", 1, {more7_89914}, 2))}; invoke(t232290, NM(475), SITE(150415), t232291, uint32_t(1)); }); }); Value was_89919 = get(get(t_89917, NM(150), SITE(150416)), NM(62), SITE(150417));
if (less(k_89918, Value(0.0), 3)) {
{
(void)({ Value t232293 = get(self, NM(1344), SITE(150418)); ({ const Value t232292 = made(SHAPE(55), {was_89919}); set(t232293, NM(62), t232292, SITE(150419)); t232292; }); });
(void)({ const Value t232294 = self; ({ const Value t232295[] = {(equal(Value(kindOf(was_89919)), TX(1581)) ? k_89918 : get(element(G.LANDS5_4350, k_89918), NM(1), SITE(150420)))}; invoke(t232294, NM(3637), SITE(150421), t232295, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t232296[] = {TX(2607)}; call(go4_89916, undefined, t232296, uint32_t(1)); });
(void)({ const Value t232297 = global(NM(2), SITE(150422)); ({ const Value t232298[] = {get(S37_89915, NM(2158), SITE(150423)), made(SHAPE(2315), {get(t_89917, NM(3140), SITE(150424)), Value(true)})}; invoke(t232297, NM(400), SITE(150425), t232298, uint32_t(2)); }); });
return undefined;
}
// function 143392
Value w16413(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90087 = c.fn->held_()[0];  Value p2_90089 = c[0]; 
return ({ const Value t232774[] = {p2_90089, made(SHAPE(2325), {Value((num(get(c2_90087, NM(93), SITE(151062))) * 13.0)), get(c2_90087, NM(93), SITE(151063))})}; call(G.wallfan_3750, undefined, t232774, uint32_t(2)); });
}
// strokes 143978
Value w16496(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90329 = c[0]; Value b_90330 = c[1]; 
Value l_90331 = Value(array());
{ double q2_90332 = (M_PI / 18.0);
for (; ({ double t233386 = q2_90332; (t233386 < (num(b_90330) - 0.25)); }); (void)(q2_90332 = ({ double t233384 = q2_90332; (t233384 + G.TICK2_4398); }))) {
if (less(Value(q2_90332), a2_90329, 3)) {
(void)({ const Value t233387 = l_90331; ({ const Value t233388[] = {Value(q2_90332)}; invoke(t233387, NM(5), SITE(151676), t233388, uint32_t(1)); }); });
}
} }
return l_90331;
}
// stove 144066
Value w16540(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_4447;
}
// function 144083
Value w16549(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90379 = c[0]; 
(void)({ const Value t233455 = p2_90379; ({ const Value t233456[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t233455, NM(281), SITE(151742), t233456, uint32_t(3)); }); });
(void)({ const Value t233457[] = {p2_90379}; call(G.creeper_3723, undefined, t233457, uint32_t(1)); });
return undefined;
}
// function 144649
Value w16581(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90478 = c.fn->held_()[0]; const Value id_90479 = c.fn->held_()[1];  Value p2_90483 = c[0]; 
return ({ const Value t233759[] = {p2_90483, made(SHAPE(787), {({ Value t233762 = listed({TX(3565), TX(3540), TX(3993), TX(14655), TX(14656)}); element(t233762, ({ const Value t233760 = q2_90478; ({ const Value t233761[] = {Value(function(w16582, "", 1, {id_90479}, 2))}; invoke(t233760, NM(475), SITE(151897), t233761, uint32_t(1)); }); })); })})}; call(G.mug_3744, undefined, t233759, uint32_t(2)); });
}
// lidAt 144924
Value w16637(const Call& c) { (void)c;     Value shop2_90636 = c[0]; Value x_90637 = c[1]; 
Value L2_90638 = get(get(get(shop2_90636, NM(898), SITE(152190)), NM(1153), SITE(152191)), NM(841), SITE(152192)); Value q2_90639 = ({ const Value t234146 = L2_90638; !truthy(t234146) ? t234146 : (truthy(get(get(shop2_90636, NM(398), SITE(152195)), NM(525), SITE(152196))) ? get(L2_90638, NM(742), SITE(152193)) : get(L2_90638, NM(1696), SITE(152194))); });
Value y_90640 = Value(0.0); double r_90641 = 0.0;
if (truthy(q2_90639)) {
{ double n3_90642 = 1.0;
for (; ({ double t234148 = n3_90642; less(Value(t234148), lengthOf(q2_90639, SITE(152197)), 0); }); (n3_90642 = (n3_90642 + 1.0))) {
{
const Value t234149 = listOf(element(q2_90639, (n3_90642 - 1.0))); Value a2_90643 = element(t234149, 0.0); Value b_90644 = element(t234149, 1.0); const Value t234150 = listOf(element(q2_90639, n3_90642)); Value c2_90645 = element(t234150, 0.0); Value d_90646 = element(t234150, 1.0);
if ((((std::fabs((num(c2_90645) - num(a2_90643))) > 0.01) && less(x_90637, Value(Jmin(num(a2_90643), num(c2_90645))), 3)) && less(x_90637, Value(Jmax(num(a2_90643), num(c2_90645))), 2))) {
{
Value v_90647 = add(b_90644, Value(({ double t234152 = ({ double t234151 = (num(d_90646) - num(b_90644)); (t234151 * (num(x_90637) - num(a2_90643))); }); (t234152 / (num(c2_90645) - num(a2_90643))); })));
if (less(v_90647, y_90640, 1)) {
{
(void)(y_90640 = v_90647);
(void)(r_90641 = std::atan(({ double t234153 = (num(d_90646) - num(b_90644)); (t234153 / (num(c2_90645) - num(a2_90643))); })));
}
}
}
}
}
} }
}
return (less(y_90640, Value(0.3), 1) ? listed({y_90640, Value(r_90641)}) : null);
}
// answer 144953
Value w16643(const Call& c) { (void)c;     Value shop2_90669 = c[0]; Value id_90670 = c[1]; Value n3_90671 = c[2]; Value S37_90672 = c[3]; 
if ((equal(id_90670, TX(891)) || equal(id_90670, TX(3660)))) {
{
(void)({ const Value t234208[] = {TX(6235)}; call(S37_90672, undefined, t234208, uint32_t(1)); });
if ((equal(n3_90671, Value(3.0)) && !truthy(get(shop2_90669, NM(1904), SITE(152266))))) {
(void)({ const Value t234209 = shop2_90669; ({ const Value t234210[] = {TX(2706), TX(14716), Value(0.6)}; invoke(t234209, NM(3673), SITE(152267), t234210, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_90670, TX(3653))) {
{
(void)({ const Value t234211[] = {TX(4120), Value((-6.0))}; call(S37_90672, undefined, t234211, uint32_t(2)); });
if ((!truthy(get(shop2_90669, NM(1904), SITE(152268))) && equal(n3_90671, Value(1.0)))) {
(void)({ const Value t234212 = shop2_90669; ({ const Value t234213[] = {TX(2706), TX(14717), Value(0.5)}; invoke(t234212, NM(3673), SITE(152269), t234213, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_90670, TX(3657))) {
{
(void)({ const Value t234214[] = {TX(3647), Value((-8.0))}; call(S37_90672, undefined, t234214, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_90670, TX(3658))) {
{
(void)({ const Value t234215[] = {TX(1113), Value((-6.0))}; call(S37_90672, undefined, t234215, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_90670, TX(3656)) || equal(id_90670, TX(3654)))) {
{
(void)({ const Value t234216[] = {TX(14718)}; call(S37_90672, undefined, t234216, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t234217 = id_90670; ({ const Value t234218[] = {TX(1318)}; invoke(t234217, NM(325), SITE(152270), t234218, uint32_t(1)); }); }))) {
{
(void)({ const Value t234219[] = {TX(283)}; call(S37_90672, undefined, t234219, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// function 145126
Value w16664(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90720 = c[0]; 
const Value t234291 = c2_90720; needObject(t234291); Value P14_90721 = get(t234291, NM(601), SITE(152310)); double x_90722 = (num(get(get(get(P14_90721, NM(6), SITE(152311)), NM(2069), SITE(152312)), NM(0), SITE(152313))) - 0.1); Value w_90723 = ({ const Value t234292[] = {TX(2706), get(P14_90721, NM(420), SITE(152314)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t234292, uint32_t(3)); });
(void)({ const Value t234295 = ({ const Value t234293 = w_90723; ({ const Value t234294[] = {Value(x_90722), Value(1.0)}; invoke(t234293, NM(886), SITE(152315), t234294, uint32_t(2)); }); }); ({ const Value t234296[] = {Value(1.0)}; invoke(t234295, NM(613), SITE(152316), t234296, uint32_t(1)); }); });
Value t0_90724 = get(w_90723, NM(93), SITE(152317));
(void)({ const Value t234305 = ({ const Value t234303 = ({ const Value t234301 = ({ const Value t234299 = ({ const Value t234297 = w_90723; ({ const Value t234298[] = {TX(452), Value(1.4), made(SHAPE(793), {made(SHAPE(2343), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t234297, NM(890), SITE(152318), t234298, uint32_t(3)); }); }); ({ const Value t234300[] = {TX(906), Value(2.6), made(SHAPE(793), {made(SHAPE(2343), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t234299, NM(890), SITE(152319), t234300, uint32_t(3)); }); }); ({ const Value t234302[] = {TX(969), Value(1.4)}; invoke(t234301, NM(890), SITE(152320), t234302, uint32_t(2)); }); }); ({ const Value t234304[] = {get(P14_90721, NM(420), SITE(152321)), Value(1.0)}; invoke(t234303, NM(886), SITE(152322), t234304, uint32_t(2)); }); }); invoke(t234305, NM(82), SITE(152323), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90723, NM(93), SITE(152324)), listed({listed({add(t0_90724, Value(3.2)), TX(2706), TX(14717)})}), listed({listed({add(t0_90724, Value(4.0)), TX(4120), Value((-8.0))})}), Value(function(w16665, "at", 1, {w_90723, t0_90724, Value(x_90722)}, 2))});
}
// brought 147337
Value w17019(const Call& c) { (void)c;     Value d_91520 = c[0]; 
return made(SHAPE(2372), {TX(14994), listed({({ Obj* t236649 = object(6); copyInto(t236649, d_91520); t236649->put(NM(392), TX(2058)); t236649->put(NM(897), TX(3796)); t236649->put(NM(68), Value(3.4)); t236649->put(NM(463), Value(0.0)); t236649->put(NM(857), Value(function(w17020, "play", 1, {d_91520}, 2))); Value{t236649}; }), ({ Obj* t236650 = object(6); copyInto(t236650, d_91520); t236650->put(NM(392), TX(2058)); t236650->put(NM(897), TX(3796)); t236650->put(NM(68), Value(7.6)); t236650->put(NM(463), Value(0.0)); t236650->put(NM(857), Value(function(w17021, "play", 1, {d_91520}, 2))); Value{t236650}; })})});
}
// close2 147917
Value w17061(const Call& c) { (void)c;     Value G14_91617 = c[0]; 
return Value(({ double t236818 = (Jmax(3.9, num(get(G14_91617, NM(11), SITE(154013)))) + 4.5); (t236818 / (({ Value t236817 = get(G14_91617, NM(11), SITE(154014)); Jmax(num(t236817), (num(get(G14_91617, NM(401), SITE(154015))) * 1.72)); }) + 1.75)); }));
}
// far6 148931
Value f17135(Value t_91818, Value a2_91812, double v_91813) { 
return add(a2_91812, Value(({ double t237161 = ((v_91813 * 1.9) * num(t_91818)); (t237161 * (1.0 - Jmin(0.12, (num(t_91818) * 0.02)))); })));
}
// function 149048
Value w17171(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91919 = c[0]; 
const Value t237418 = c2_91919; needObject(t237418); Value P14_91920 = get(t237418, NM(601), SITE(154493)); double a2_91921 = ({ Value t237419 = get(P14_91920, NM(99), SITE(154494)); (num(t237419) - (num(get(get(c2_91919, NM(398), SITE(154495)), NM(11), SITE(154496))) * 0.2)); }); Value k_91922 = ({ const Value t237420[] = {TX(925), Value((num(get(P14_91920, NM(37), SITE(154497))) - 0.5)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237420, uint32_t(3)); }); Value h4_91923 = ({ const Value t237421[] = {TX(2707), get(P14_91920, NM(420), SITE(154498))}; construct(G.Way2_4405, t237421, uint32_t(2)); }); double n13_91924 = double(i32(num(get(c2_91919, NM(86), SITE(154499)))) & i32(1.0));
(void)({ const Value t237424 = ({ const Value t237422 = k_91922; ({ const Value t237423[] = {Value(a2_91921), Value(1.2), made(SHAPE(92), {TX(1107)})}; invoke(t237422, NM(886), SITE(154500), t237423, uint32_t(3)); }); }); ({ const Value t237425[] = {Value(1.0)}; invoke(t237424, NM(613), SITE(154501), t237425, uint32_t(1)); }); });
Value t0_91925 = get(k_91922, NM(93), SITE(154502));
(void)({ const Value t237432 = ({ const Value t237430 = ({ const Value t237428 = ({ const Value t237426 = k_91922; ({ const Value t237427[] = {TX(907), Value(1.4)}; invoke(t237426, NM(890), SITE(154503), t237427, uint32_t(2)); }); }); ({ const Value t237429[] = {TX(769), Value(1.0)}; invoke(t237428, NM(890), SITE(154504), t237429, uint32_t(2)); }); }); ({ const Value t237431[] = {Value((num(get(P14_91920, NM(37), SITE(154505))) - 0.5)), Value(1.5), made(SHAPE(92), {TX(1107)})}; invoke(t237430, NM(886), SITE(154506), t237431, uint32_t(3)); }); }); ({ const Value t237433[] = {Value(1.0)}; invoke(t237432, NM(82), SITE(154507), t237433, uint32_t(1)); }); });
(void)({ const Value t237438 = ({ const Value t237436 = ({ const Value t237434 = h4_91923; ({ const Value t237435[] = {Value(1.0)}; invoke(t237434, NM(613), SITE(154508), t237435, uint32_t(1)); }); }); ({ const Value t237437[] = {TX(901), get(k_91922, NM(93), SITE(154509)), made(SHAPE(92), {TX(82)})}; invoke(t237436, NM(890), SITE(154510), t237437, uint32_t(3)); }); }); invoke(t237438, NM(82), SITE(154511), nullptr, uint32_t(0)); });
return made(SHAPE(2402), {add(get(k_91922, NM(93), SITE(154512)), Value(0.2)), listed({listed({add(t0_91925, Value(0.7)), TX(2707), (truthy(n13_91924) ? TX(15045) : TX(15046))}), listed({add(t0_91925, Value(1.9)), TX(925), TX(15047)})}), listed({listed({add(t0_91925, Value(0.34)), (truthy(n13_91924) ? TX(14888) : TX(15048)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w17172, "at", 1, {t0_91925, h4_91923, k_91922, Value(a2_91921)}, 0))});
}
// at 149054
Value w17172(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_91925 = c.fn->held_()[0]; const Value h4_91923 = c.fn->held_()[1]; const Value k_91922 = c.fn->held_()[2]; const double a2_91921 = num(c.fn->held_()[3]);  Value t_91926 = c[0]; 
Value f3_91927 = ({ const Value t237439[] = {Value(((num(t_91926) - num(t0_91925)) / 0.34))}; call(G.clamp40_4645, undefined, t237439, uint32_t(1)); }); double b_91928 = (less(t_91926, add(t0_91925, Value(0.34)), 1) ? ({ double t237440 = (std::fabs(std::sin((((num(t_91926) - num(t0_91925)) - 0.34) * 11.0))) * 0.16); (t237440 * std::exp(((-((num(t_91926) - num(t0_91925)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2360), {({ const Value t237441 = h4_91923; ({ const Value t237442[] = {t_91926}; invoke(t237441, NM(6), SITE(154513), t237442, uint32_t(1)); }); }), listed({({ const Value t237443 = k_91922; ({ const Value t237444[] = {t_91926}; invoke(t237443, NM(6), SITE(154514), t237444, uint32_t(1)); }); })}), (truthy(({ const Value t237445[] = {t_91926, t0_91925, add(t0_91925, Value(2.0))}; call(G.on9_4650, undefined, t237445, uint32_t(3)); })) ? listed({Value(function(w17173, "", 1, {Value(a2_91921), f3_91927, Value(b_91928)}, 2))}) : Value(array()))});
}
// function 149056
Value w17173(const Call& c) { (void)c;   const double a2_91921 = num(c.fn->held_()[0]); const Value f3_91927 = c.fn->held_()[1]; const double b_91928 = num(c.fn->held_()[2]);  Value p_91929 = c[0]; 
return ({ const Value t237446 = p_91929; ({ const Value t237447[] = {Value((a2_91921 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_91927) * num(f3_91927))))) + b_91928)), Value(function(w17174, "", 1, {f3_91927}, 2))}; invoke(t237446, NM(404), SITE(154515), t237447, uint32_t(3)); }); });
}
// function 149154
Value w17200(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92007 = c[0]; 
const Value t237663 = c2_92007; needObject(t237663); Value P14_92008 = get(t237663, NM(601), SITE(154688)); Value G14_92009 = get(t237663, NM(398), SITE(154689)); double d_92010 = (truthy(get(G14_92009, NM(525), SITE(154690))) ? 1.0 : (-1.0)); Value x_92011 = add(get(G14_92009, NM(99), SITE(154691)), Value((d_92010 * 0.95))); double b_92012 = 1.0; double UP3_92013 = 3.62; double t1_92014 = (b_92012 + UP3_92013); Value w_92015 = ({ const Value t237664[] = {TX(2707), get(P14_92008, NM(420), SITE(154692))}; construct(G.Way2_4405, t237664, uint32_t(2)); });
(void)({ const Value t237671 = ({ const Value t237669 = ({ const Value t237667 = ({ const Value t237665 = w_92015; ({ const Value t237666[] = {Value((-1.0))}; invoke(t237665, NM(613), SITE(154693), t237666, uint32_t(1)); }); }); ({ const Value t237668[] = {TX(3792), Value((t1_92014 + 0.3)), made(SHAPE(92), {TX(82)})}; invoke(t237667, NM(890), SITE(154694), t237668, uint32_t(3)); }); }); ({ const Value t237670[] = {add(x_92011, Value(0.5)), Value(1.2)}; invoke(t237669, NM(886), SITE(154695), t237670, uint32_t(2)); }); }); ({ const Value t237672[] = {Value((-1.0))}; invoke(t237671, NM(613), SITE(154696), t237672, uint32_t(1)); }); });
(void)({ const Value t237679 = ({ const Value t237677 = ({ const Value t237675 = ({ const Value t237673 = w_92015; ({ const Value t237674[] = {TX(166), Value(2.8), made(SHAPE(92), {TX(6241)})}; invoke(t237673, NM(890), SITE(154697), t237674, uint32_t(3)); }); }); ({ const Value t237676[] = {TX(743), Value(0.6)}; invoke(t237675, NM(890), SITE(154698), t237676, uint32_t(2)); }); }); ({ const Value t237678[] = {get(P14_92008, NM(420), SITE(154699)), Value(1.2)}; invoke(t237677, NM(886), SITE(154700), t237678, uint32_t(2)); }); }); ({ const Value t237680[] = {Value((-1.0))}; invoke(t237679, NM(613), SITE(154701), t237680, uint32_t(1)); }); });
Value t3_92016 = add(get(w_92015, NM(93), SITE(154702)), Value(0.3)); double DOWN4_92017 = 2.4;
(void)({ const Value t237683 = ({ const Value t237681 = w_92015; ({ const Value t237682[] = {TX(3792), Value((DOWN4_92017 + 1.1)), made(SHAPE(92), {TX(82)})}; invoke(t237681, NM(890), SITE(154703), t237682, uint32_t(3)); }); }); invoke(t237683, NM(82), SITE(154704), nullptr, uint32_t(0)); });

return made(SHAPE(2340), {get(w_92015, NM(93), SITE(154705)), Value(array()), listed({listed({Value(b_92012), TX(4134), Value(0.0), Value(0.5)}), listed({add(t3_92016, Value(0.15)), TX(3643), Value(0.0), Value(0.5), Value((num(add(t3_92016, Value(DOWN4_92017))) - 0.08))})}), Value(function(w17202, "at", 1, {w_92015, Value(b_92012), Value(UP3_92013), t3_92016, Value(DOWN4_92017)}, 2))});
}
// function 149694
Value w17283(const Call& c) { (void)c;      
return null;
}
// see 150218
Value w17354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92382 = c[0]; Value t239031 = c[1]; if (t239031.undef()) t239031 = Value(7.0); Value s2_92383 = t239031; 
Value V3_92384 = get(self, NM(2067), SITE(156006)); Value z_92385 = ({ const Value t239032[] = {Value(({ double t239035 = ({ double t239033 = (num(get(V3_92384, NM(32), SITE(156007))) * 0.5); (t239033 / num(get(q2_92382, NM(32), SITE(156008)))); }); Jmin(t239035, ({ double t239034 = (num(get(V3_92384, NM(155), SITE(156009))) * 0.56); (t239034 / num(get(q2_92382, NM(155), SITE(156010)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp41_4687, undefined, t239032, uint32_t(3)); });
(void)({ const Value t239042 = made(SHAPE(2426), {get(q2_92382, NM(1), SITE(156011)), z_92385, ({ const Value t239036[] = {({ Value t239037 = get(q2_92382, NM(0), SITE(156012)); add(t239037, Value((num(get(q2_92382, NM(32), SITE(156013))) / 2.0))); }), Value(((num(get(V3_92384, NM(32), SITE(156014))) / 2.0) / num(z_92385))), Value(({ Value t239038 = get(V3_92384, NM(32), SITE(156015)); (num(t239038) - ((num(get(V3_92384, NM(32), SITE(156016))) / 2.0) / num(z_92385))); }))}; call(G.clamp41_4687, undefined, t239036, uint32_t(3)); }), ({ const Value t239039[] = {({ Value t239040 = get(q2_92382, NM(33), SITE(156017)); add(t239040, Value((num(get(q2_92382, NM(155), SITE(156018))) / 2.0))); }), Value(((num(get(V3_92384, NM(155), SITE(156019))) / 2.0) / num(z_92385))), Value(({ Value t239041 = get(V3_92384, NM(155), SITE(156020)); (num(t239041) - ((num(get(V3_92384, NM(155), SITE(156021))) / 2.0) / num(z_92385))); }))}; call(G.clamp41_4687, undefined, t239039, uint32_t(3)); }), s2_92383}); set(self, NM(479), t239042, SITE(156022)); t239042; });
(void)({ const double t239045 = ({ Value t239044 = ({ Value t239043 = get(q2_92382, NM(0), SITE(156023)); add(t239043, Value((num(get(q2_92382, NM(32), SITE(156024))) / 2.0))); }); (num(t239044) / num(get(V3_92384, NM(32), SITE(156025)))); }); set(self, NM(3715), Value(t239045), SITE(156026)); t239045; });
(void)({ const Value t239046 = self; ({ const Value t239047[] = {get(q2_92382, NM(1), SITE(156027))}; invoke(t239046, NM(1790), SITE(156028), t239047, uint32_t(1)); }); });
return get(q2_92382, NM(1), SITE(156029));
}
// smoke 150495
Value w17398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92563 = c[0]; Value V3_92564 = c[1]; Value q2_92565 = c[2]; 
Value k_92566 = get(V3_92564, NM(107), SITE(156622)); Value G14_92567 = get(self, NM(398), SITE(156623)); Value E2_92568 = ({ Value t239634; t239634 = ({ const Value t239636 = get(({ Value t239635 = G.ART_1119; element(t239635, get(get(self, NM(524), SITE(156624)), NM(78), SITE(156625))); }), NM(1018), SITE(156626)); if (t239636.none()) goto L239633; element(t239636, 0.0); }); L239633: t239634; }); Value ex_92569 = (truthy(E2_92568) ? get(E2_92568, NM(0), SITE(156627)) : get(G14_92567, NM(509), SITE(156628))); Value ey_92570 = (truthy(E2_92568) ? get(E2_92568, NM(33), SITE(156629)) : Value(0.3));
{ double n3_92571 = 0.0;
for (; (n3_92571 < 9.0); (n3_92571 = (n3_92571 + 1.0))) {
{
double f3_92572 = ({ double t239638 = (num(get(q2_92565, NM(93), SITE(156630))) * 0.55); (t239638 - (n3_92571 * 0.09)); });
if (((f3_92572 < 0.0) || (f3_92572 > 1.4))) {
continue;
}
(void)({ double t239643 = ({ Value t239641 = ({ const Value t239639 = V3_92564; ({ const Value t239640[] = {ex_92569}; invoke(t239639, NM(76), SITE(156631), t239640, uint32_t(1)); }); }); (num(t239641) - ((0.15 + (f3_92572 * 1.1)) * num(k_92566))); }); double t239644 = ({ Value t239642 = get(V3_92564, NM(33), SITE(156632)); (num(t239642) - (num(add(ey_92570, Value((f3_92572 * 0.55)))) * num(k_92566))); }); double t239645 = ((0.1 + (f3_92572 * 0.42)) * num(k_92566)); Value t239646 = listed({Value(190.0), Value(192.0), Value(190.0)}); f52(x_92563, Value(t239643), Value(t239644), t239645, t239646, Value((0.5 * (1.0 - (f3_92572 / 1.4)))), Value(n3_92571)); });
}
} }
return undefined;
}
// function 150511
Value w17402(const Call& c) { Globals& G = *now_; (void)c;     Value p3_92589 = c[0]; 
return ({ const Value t239696[] = {p3_92589}; call(G.brick_3769, undefined, t239696, uint32_t(1)); });
}
// haggle 151039
Value w17505(const Call& c) { Globals& G = *now_; (void)c;     Value d_92822 = c[0]; 
return made(SHAPE(2372), {({ Value t240268 = made(SHAPE(915), {TX(15160), TX(15161), TX(15162), TX(15163)}); element(t240268, get(d_92822, NM(82), SITE(157199))); }), listed({({ const Value t240269[] = {d_92822, Value(function(w17506, "", 1, {d_92822}, 2)), Value(15.6)}; call(G.scene2_4721, undefined, t240269, uint32_t(3)); })})});
}
// function 152495
Value w17707(const Call& c) { (void)c;   const bool low9_93511 = truthy(c.fn->held_()[0]); const double col_93513 = num(c.fn->held_()[1]); const bool big3_93512 = truthy(c.fn->held_()[2]);  Value i_93518 = c[0]; 
return Value((low9_93511 ? ((num(add(i_93518, Value(0.27))) * col_93513) + (big3_93512 ? 0.0 : 4.0)) : ({ double t242214 = (num(add(i_93518, Value(0.5))) * col_93513); (t242214 + (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_93518)) * col_93513)); })));
}
// function 152850
Value w17732(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_93729 = c.fn->held_()[0];  Value p2_93733 = c[0]; 
(void)({ const Value t242752 = p2_93733; ({ const Value t242753[] = {Value(0.0), Value(0.0), Value(1.0), TX(15444)}; invoke(t242752, NM(80), SITE(159088), t242753, uint32_t(4)); }); });
(void)({ const Value t242754 = p2_93733; ({ const Value t242755[] = {Value(0.0), Value(0.0), Value(0.86), TX(3749), G.INK18_4814, Value(0.02)}; invoke(t242754, NM(80), SITE(159089), t242755, uint32_t(6)); }); });
{ double n3_93738 = 0.0;
for (; (n3_93738 < 12.0); (n3_93738 = (n3_93738 + 1.0))) {
{
double a2_93739 = (({ double t242757 = n3_93738; (t242757 * num(G.TAU79_4813)); }) / 12.0); double l_93740 = (truthy(Jmod(n3_93738, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t242758 = p2_93733; ({ const Value t242759[] = {listed({listed({Value((std::sin(a2_93739) * 0.8)), Value((std::cos(a2_93739) * 0.8))}), listed({Value((std::sin(a2_93739) * (0.8 - l_93740))), Value((std::cos(a2_93739) * (0.8 - l_93740)))})}), TX(15445), Value((truthy(Jmod(n3_93738, 3.0)) ? 0.04 : 0.07))}; invoke(t242758, NM(156), SITE(159090), t242759, uint32_t(3)); }); });
}
} }
double sec6_93734 = std::floor(num(T4_93729)); double f3_93735 = (num(T4_93729) - sec6_93734); double m3_93736 = (47.0 + (sec6_93734 / 60.0));
(void)f17733(((9.0 + (m3_93736 / 60.0)) / 12.0), 0.46, 0.1, TX(15446), MISSING, p2_93733);
(void)f17733((m3_93736 / 60.0), 0.7, 0.07, TX(15446), MISSING, p2_93733);
(void)f17733(((sec6_93734 + ((f3_93735 < 0.12) ? ((f3_93735 / 0.12) + (0.25 * std::sin(((f3_93735 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(3851), 0.16, p2_93733);
(void)({ const Value t242760 = p2_93733; ({ const Value t242761[] = {Value(0.0), Value(0.0), Value(0.055), TX(15446), Value(0.0)}; invoke(t242760, NM(80), SITE(159091), t242761, uint32_t(5)); }); });
return undefined;
}
// function 153072
Value w17777(const Call& c) { (void)c;   const double w_93916 = num(c.fn->held_()[0]); const double h4_93917 = num(c.fn->held_()[1]); const Value col_93946 = c.fn->held_()[2]; const Value more7_93948 = c.fn->held_()[3]; const Value r_93945 = c.fn->held_()[4];  Value p_93949 = c[0]; 
return ({ const Value t243158 = p_93949; ({ const Value t243159[] = {Value((-0.012)), Value(0.0), Value(function(w17778, "", 1, {Value(w_93916), Value(h4_93917), col_93946, more7_93948}, 2)), r_93945}; invoke(t243158, NM(404), SITE(159323), t243159, uint32_t(4)); }); });
}
// function 153923
Value w17890(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94370 = c[0]; 
(void)({ const Value t244282 = p3_94370; ({ const Value t244283[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(15609), G.INK20_4864, Value(0.001), Value(0.0014)}; invoke(t244282, NM(97), SITE(160128), t244283, uint32_t(8)); }); });
(void)({ const Value t244284 = p3_94370; ({ const Value t244285[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(15457), G.INK20_4864, Value(0.0012)}; invoke(t244284, NM(571), SITE(160129), t244285, uint32_t(4)); }); });
(void)({ const Value t244286 = p3_94370; ({ const Value t244287[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(15610), Value(0.0)}; invoke(t244286, NM(571), SITE(160130), t244287, uint32_t(3)); }); });
return undefined;
}
// live 154194
Value w17929(const Call& c) { Globals& G = *now_; (void)c;   const double T4_94560 = num(c.fn->held_()[0]); const double C3_94562 = num(c.fn->held_()[1]); const Value q2_94558 = c.fn->held_()[2]; const bool big3_94559 = truthy(c.fn->held_()[3]); const double V3_94561 = num(c.fn->held_()[4]);  Value p_94569 = c[0]; Value t_94570 = c[1]; 
for (Walk t244685(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t244685.next();) { const Value t244686 = listOf(t244685.now()); Value a2_94572 = element(t244686, 0.0); Value b_94573 = element(t244686, 1.0); Value i_94574 = element(t244686, 2.0); Value y_94575 = element(t244686, 3.0);
{
double u_94576 = ((num(t_94570) - num(a2_94572)) / 1.5);
if (((u_94576 > 0.0) && (u_94576 < 1.0))) {
(void)({ const Value t244687 = p_94569; ({ const Value t244688[] = {i_94574, (less(b_94573, Value(0.0), 1) ? ({ const Value t244689[] = {Value((-3.0)), Value(14.0), Value(u_94576)}; call(G.mix37_4888, undefined, t244689, uint32_t(3)); }) : ({ const Value t244690[] = {Value(14.0), Value((-3.0)), Value(u_94576)}; call(G.mix37_4888, undefined, t244690, uint32_t(3)); })), y_94575, Value(0.9), made(SHAPE(2485), {Value(1.0), b_94573, Value(1.0), Value((num(t_94570) * 40.0)), Value(1.0)})}; invoke(t244687, NM(898), SITE(160289), t244688, uint32_t(5)); }); });
}
}
}
(void)({ const Value t244691 = p_94569; ({ const Value t244692[] = {Value(T4_94560), Value(2.4), Value(0.5), Value(0.07)}; invoke(t244691, NM(281), SITE(160290), t244692, uint32_t(4)); }); });
double lean5_94571 = 0.03;
(void)({ const Value t244693 = p_94569; ({ const Value t244694[] = {Value((T4_94560 + 0.3)), Value(0.3), Value(function(w17930, "", 1, {Value(C3_94562), q2_94558}, 2)), Value((-lean5_94571))}; invoke(t244693, NM(404), SITE(160291), t244694, uint32_t(4)); }); });
(void)({ const Value t244695 = p_94569; ({ const Value t244696[] = {Value((T4_94560 + 0.1)), Value(0.0), Value(function(w17931, "", 1, {}, 2))}; invoke(t244695, NM(404), SITE(160292), t244696, uint32_t(3)); }); });
if (big3_94559) {
(void)({ const Value t244697[] = {p_94569, get(q2_94558, NM(3004), SITE(160293)), Value((V3_94561 + (num(({ const Value t244698[] = {get(q2_94558, NM(3004), SITE(160294))}; call(G.long2_4898, undefined, t244698, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_4900, undefined, t244697, uint32_t(4)); });
} else {
{
(void)({ const Value t244699 = p_94569; ({ const Value t244700[] = {Value((V3_94561 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t244699, NM(281), SITE(160295), t244700, uint32_t(4)); }); });
(void)({ const Value t244701 = p_94569; ({ const Value t244702[] = {glue({TX(2295), Value(V3_94561), TX(15681), Value((V3_94561 + 5.0)), TX(15682), Value((V3_94561 + 0.12)), TX(1501), Value(V3_94561), TX(15683), Value(V3_94561), TX(15684)}), ({ const Value t244703 = p_94569; ({ const Value t244704[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(15685)}), listed({Value(0.6), TX(14929)}), listed({Value(1.0), TX(15643)})}; invoke(t244703, NM(192), SITE(160296), t244704, uint32_t(7)); }); })}; invoke(t244701, NM(755), SITE(160297), t244702, uint32_t(2)); }); });
(void)({ const Value t244705 = p_94569; ({ const Value t244706[] = {Value(V3_94561), Value(0.34), Value(5.0), Value(0.14), TX(5191)}; invoke(t244705, NM(97), SITE(160298), t244706, uint32_t(5)); }); });
(void)({ const Value t244707 = p_94569; ({ const Value t244708[] = {Value((V3_94561 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(15686), G.INK21_4886, Value(0.04)}; invoke(t244707, NM(97), SITE(160299), t244708, uint32_t(7)); }); });
(void)({ const Value t244709 = p_94569; ({ const Value t244710[] = {listed({listed({Value((V3_94561 + 1.7)), Value(0.5)}), listed({Value((V3_94561 + 1.7)), Value(2.1)})}), TX(3822), Value(0.015)}; invoke(t244709, NM(156), SITE(160300), t244710, uint32_t(3)); }); });
(void)({ const Value t244711 = p_94569; ({ const Value t244712[] = {Value((V3_94561 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(3532)}; invoke(t244711, NM(97), SITE(160301), t244712, uint32_t(5)); }); });
(void)({ const Value t244713 = p_94569; ({ const Value t244714[] = {Value((V3_94561 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(15687)}; invoke(t244713, NM(97), SITE(160302), t244714, uint32_t(5)); }); });
(void)({ const Value t244715 = p_94569; ({ const Value t244716[] = {Value((V3_94561 + 1.25)), Value(0.33), Value(0.33), TX(4844)}; invoke(t244715, NM(80), SITE(160303), t244716, uint32_t(4)); }); });
(void)({ const Value t244717 = p_94569; ({ const Value t244718[] = {Value((V3_94561 + 1.25)), Value(0.33), Value(0.18), TX(2464)}; invoke(t244717, NM(80), SITE(160304), t244718, uint32_t(4)); }); });
}
}
(void)({ const Value t244719[] = {p_94569, Value((big3_94559 ? 2.75 : 6.35)), get(q2_94558, NM(1), SITE(160305)), ({ Obj* t244720 = object(5); t244720->put(NM(93), t_94570); t244720->put(NM(84), ((less(t_94570, Value(4.1), 1) && less(t_94570, Value(6.2), 0)) ? TX(690) : TX(716))); t244720->put(NM(10), TX(46)); t244720->put(NM(85), Value((-1.0))); copyInto(t244720, ((less(t_94570, Value(4.1), 1) && less(t_94570, Value(6.2), 0)) ? made(SHAPE(2486), {TX(716), made(SHAPE(2487), {Value(({ double t244723 = (0.3 * num(({ const Value t244721[] = {t_94570, Value(4.1), Value(4.6)}; call(G.st3_4843, undefined, t244721, uint32_t(3)); }))); (t244723 * (1.0 - num(({ const Value t244722[] = {t_94570, Value(5.7), Value(6.2)}; call(G.st3_4843, undefined, t244722, uint32_t(3)); })))); })), Value(({ double t244726 = (0.12 * num(({ const Value t244724[] = {t_94570, Value(4.1), Value(4.6)}; call(G.st3_4843, undefined, t244724, uint32_t(3)); }))); (t244726 * (1.0 - num(({ const Value t244725[] = {t_94570, Value(5.7), Value(6.2)}; call(G.st3_4843, undefined, t244725, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t244720}; })}; call(G.man2_4896, undefined, t244719, uint32_t(4)); });
(void)({ const Value t244727[] = {p_94569, t_94570, Value(11.0), Value(26.0)}; call(G.splash_4902, undefined, t244727, uint32_t(4)); });
(void)({ const Value t244728[] = {p_94569, t_94570, Value(11.0), Value(2.8), Value(90.0), get(q2_94558, NM(72), SITE(160306))}; call(G.rain_4901, undefined, t244728, uint32_t(6)); });
return undefined;
}
// back 154799
Value w18026(const Call& c) { Globals& G = *now_; (void)c;     Value p_94814 = c[0]; Value w_94815 = c[1]; Value h4_94816 = c[2]; 
(void)({ const Value t245349[] = {p_94814, Value((-0.1)), add(w_94815, Value(0.2)), h4_94816, TX(15759)}; call(G.block5_4908, undefined, t245349, uint32_t(5)); });
(void)({ const Value t245350 = p_94814; ({ const Value t245351[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(15760), G.INK21_4886}; invoke(t245350, NM(97), SITE(160560), t245351, uint32_t(6)); }); });
(void)({ const Value t245352 = p_94814; ({ const Value t245353[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(15761), Value(0.0)}; invoke(t245352, NM(97), SITE(160561), t245353, uint32_t(6)); }); });
for (Walk t245354(listed({Value(0.86), Value(1.32)})); t245354.next();) { Value y_94817 = t245354.now();
{
(void)({ const Value t245355 = p_94814; ({ const Value t245356[] = {Value(0.2), y_94817, Value(2.9), Value(0.04), TX(15762)}; invoke(t245355, NM(97), SITE(160562), t245356, uint32_t(5)); }); });
for (Walk t245357(listed({Value(0.4), Value(2.8)})); t245357.next();) { Value a2_94818 = t245357.now();
(void)({ const Value t245358 = p_94814; ({ const Value t245359[] = {listed({listed({a2_94818, y_94817}), listed({add(a2_94818, Value(0.04)), y_94817}), listed({add(a2_94818, Value(0.04)), Value((num(y_94817) - 0.14))})}), TX(13046)}; invoke(t245358, NM(571), SITE(160563), t245359, uint32_t(2)); }); });
}
}
}
{ double i_94819 = 0.0;
for (; (i_94819 < 17.0); (i_94819 = (i_94819 + 1.0))) {
{
double r_94820 = ((i_94819 > 8.0) ? 1.0 : 0.0); double a2_94821 = (0.28 + ((i_94819 - (r_94820 * 9.0)) * (truthy(r_94820) ? 0.35 : 0.31))); double H5_94822 = (0.17 + (0.07 * num(({ const Value t245361[] = {Value(2.0), Value(i_94819)}; call(G.hash_29, undefined, t245361, uint32_t(2)); })))); double y_94823 = (truthy(r_94820) ? 1.36 : 0.9);
(void)({ const Value t245362 = p_94814; ({ const Value t245363[] = {Value(a2_94821), Value(y_94823), Value(0.19), Value(H5_94822), ({ const Value t245364 = p_94814; ({ const Value t245365[] = {Value(a2_94821), Value(0.0), Value((a2_94821 + 0.19)), Value(0.0), listed({Value(0.0), TX(4960)}), listed({Value(0.35), ({ Value t245367 = listed({TX(15631), TX(15763), TX(15764), TX(15765), TX(15766)}); element(t245367, double(i32((num(({ const Value t245366[] = {Value(i_94819), Value(6.0)}; call(G.hash_29, undefined, t245366, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(15767)})}; invoke(t245364, NM(192), SITE(160564), t245365, uint32_t(7)); }); }), G.INK21_4886, Value(0.012)}; invoke(t245362, NM(97), SITE(160565), t245363, uint32_t(7)); }); });
(void)({ const Value t245368 = p_94814; ({ const Value t245369[] = {Value((a2_94821 + 0.02)), Value((y_94823 + (H5_94822 * 0.32))), Value(0.15), Value((H5_94822 * 0.34)), TX(15768), Value(0.0)}; invoke(t245368, NM(97), SITE(160566), t245369, uint32_t(6)); }); });
(void)({ const Value t245370 = p_94814; ({ const Value t245371[] = {Value((a2_94821 - 0.005)), Value(((y_94823 + H5_94822) - 0.03)), Value(0.2), Value(0.035), TX(3874), G.INK21_4886, Value(0.008)}; invoke(t245370, NM(97), SITE(160567), t245371, uint32_t(7)); }); });
}
} }
(void)({ const Value t245372 = p_94814; ({ const Value t245373[] = {Value(3.45), Value(0.95), Value(function(w18027, "", 1, {}, 2))}; invoke(t245372, NM(404), SITE(160568), t245373, uint32_t(3)); }); });
(void)({ const Value t245374[] = {p_94814, w_94815, TX(15769), Value(0.08)}; call(G.tarmac2_4907, undefined, t245374, uint32_t(4)); });
(void)({ const Value t245375 = p_94814; ({ const Value t245376[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(13046), G.INK21_4886}; invoke(t245375, NM(97), SITE(160569), t245376, uint32_t(6)); }); });
(void)({ const Value t245377 = p_94814; ({ const Value t245378[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(15770), Value(0.0)}; invoke(t245377, NM(97), SITE(160570), t245378, uint32_t(6)); }); });
(void)({ const Value t245379 = p_94814; ({ const Value t245380[] = {Value(5.2), Value(0.98), Value(function(w18029, "", 1, {}, 2))}; invoke(t245379, NM(404), SITE(160571), t245380, uint32_t(3)); }); });
return undefined;
}
// function 154857
Value w18039(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94844 = c[0]; 
return ({ const Value t245454[] = {p2_94844, made(SHAPE(2441), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_4900, undefined, t245454, uint32_t(6)); });
}
// count 155420
Value w18144(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_95085 = c.fn->held_()[0];  Value v_95091 = c[0]; 
Value b_95092 = ({ const Value t246208 = el2_95085; ({ const Value t246209[] = {TX(15894)}; invoke(t246208, NM(2232), SITE(161012), t246209, uint32_t(1)); }); });
if (truthy(b_95092)) {
{
(void)({ const Value t246211 = ({ const Value t246210[] = {v_95091}; call(G.___4932, undefined, t246210, uint32_t(1)); }); set(b_95092, NM(2172), t246211, SITE(161013)); t246211; });
(void)({ const Value t246212 = get(b_95092, NM(43), SITE(161014)); ({ const Value t246213[] = {TX(15895), Value(less(v_95091, Value(0.0), 0))}; invoke(t246212, NM(44), SITE(161015), t246213, uint32_t(2)); }); });
}
}
return undefined;
}
// function 155429
Value w18146(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_95085 = c.fn->held_()[0];   
return ({ const bool t246217 = !truthy(get(el2_95085, NM(919), SITE(161017))); !t246217 ? Value(t246217) : ({ const Value t246216 = self; invoke(t246216, NM(3708), SITE(161018), nullptr, uint32_t(0)); }); });
}
// function 155842
Value w18231(const Call& c) { (void)c;     Value c2_95267 = c[0]; 
return get(c2_95267, NM(1852), SITE(161894));
}
// function 156959
Value w18412(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_95518 = c.fn->held_()[0];   
(void)(G.woke_5061 = ({ const Value t248077 = global(NM(997), SITE(162923)); invoke(t248077, NM(907), SITE(162924), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t248080 = equal(q2_95518, TX(13303)); !t248080 ? Value(t248080) : ({ const Value t248078 = get(G.body2_4940, NM(43), SITE(162925)); ({ const Value t248079[] = {TX(4360)}; invoke(t248078, NM(2207), SITE(162926), t248079, uint32_t(1)); }); }); }))) {
(void)call(G.peek_5062, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 157228
Value w18457(const Call& c) { (void)c;     Value c2_95570 = c[0]; 
return glue({TX(13322), ({ const Value t248272 = c2_95570; ({ const Value t248273[] = {Value(0.0)}; invoke(t248272, NM(122), SITE(163118), t248273, uint32_t(1)); }); }), TX(1371)});
}
// inMenu 157875
Value w18604(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249073 = ({ const Value t249072 = ({ const bool t249071 = !truthy(get(G.S36_4966, NM(2198), SITE(163864))); t249071 ? Value(t249071) : call(G.away2_5128, undefined, nullptr, uint32_t(0)); }); truthy(t249072) ? t249072 : Value(!!truthy(G.sheet8_5089)); }); truthy(t249073) ? t249073 : call(G.open8_5138, undefined, nullptr, uint32_t(0)); });
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)f6, "roadshape.js:54 h4"},
{(const void*)f202, "alpsview.js:27 X"},
{(const void*)w294, "road.js:138 function"},
{(const void*)f459, "massif.js:26 belt2"},
{(const void*)w577, "figure.js:200 box"},
{(const void*)w584, "figure.js:200 tyre"},
{(const void*)f607, "fauna.js:187 trace_"},
{(const void*)w712, "stationroom.js:83 function"},
{(const void*)w739, "roadstop.js:34 Y"},
{(const void*)w793, "restplace.js:44 function"},
{(const void*)w1001, "stationlocal.js:159 function"},
{(const void*)g1075, "stationwild.js:33 function"}, {(const void*)w1075, "stationwild.js:33 function"},
{(const void*)w1112, "stationwild.js:54 function"},
{(const void*)g1189, "stationrest.js:52 function"}, {(const void*)w1189, "stationrest.js:52 function"},
{(const void*)w1326, "stationmoon.js:16 function"},
{(const void*)w1349, "stationmoon.js:25 function"},
{(const void*)f1489, "carpipes.js:41 plate"},
{(const void*)f1594, "carart.js:1411 through"},
{(const void*)w1623, "roadcut.js:18 function"},
{(const void*)w1689, "roadpaint.js:41 function"},
{(const void*)w1716, "roadpaint.js:66 function"},
{(const void*)w1717, "roadpaint.js:66 function"},
{(const void*)w1732, "roadpaint.js:75 function"},
{(const void*)w1733, "roadpaint.js:80 function"},
{(const void*)f1798, "clouds.js:204 high4"},
{(const void*)f1881, "roadview.js:219 flyer"},
{(const void*)w1920, "roadview.js:349 function"},
{(const void*)f2132, "roadview.js:177 seaAt"}, {(const void*)w2132, "roadview.js:177 seaAt"},
{(const void*)w2220, "alpsvillage.js:35 function"},
{(const void*)w2360, "nevadaland.js:127 function"},
{(const void*)f2426, "nevadacity.js:154 mk"}, {(const void*)w2426, "nevadacity.js:154 mk"},
{(const void*)f2437, "nevadacity.js:160 h4"},
{(const void*)f2460, "africalittles.js:8 r"}, {(const void*)w2460, "africalittles.js:8 r"},
{(const void*)f2468, "africalittles.js:104 weaver"},
{(const void*)f2480, "africaview.js:87 door4"},
{(const void*)w2487, "africaview.js:97 function"},
{(const void*)w2584, "asiaview.js:134 function"},
{(const void*)w2601, "asiaview.js:155 function"},
{(const void*)f2642, "asiaplaces.js:57 ranks"},
{(const void*)f2669, "asiaplaces.js:112 shops"},
{(const void*)f2701, "africaplaces.js:58 either3"},
{(const void*)f2829, "floridaplaces.js:122 rooster"},
{(const void*)f2869, "moonlock.js:77 lockSounds"}, {(const void*)w2869, "moonlock.js:77 lockSounds"},
{(const void*)w2879, "moontown.js:138 function"},
{(const void*)w2987, "mooncity.js:129 function"},
{(const void*)f3010, "mooncity.js:172 r"},
{(const void*)f3204, "dreamview.js:98 rocket"},
{(const void*)w3214, "dreamview.js:169 function"},
{(const void*)f3370, "japantokyo.js:217 wetlight"},
{(const void*)f3422, "japansights.js:46 stationfront"}, {(const void*)w3422, "japansights.js:46 stationfront"},
{(const void*)f3488, "mould.js:11 at11"},
{(const void*)w3572, "form3.js:36 function"},
{(const void*)f3702, "houses.js:16 dl"},
{(const void*)w3767, "meet.js:9 across"},
{(const void*)w3843, "skin.js:24 function"},
{(const void*)w3860, "solid.js:8 wing"},
{(const void*)w3967, "solid.js:74 wide"},
{(const void*)f3981, "solid.js:84 tex3"}, {(const void*)w3981, "solid.js:84 tex3"},
{(const void*)f4011, "solid.js:120 up6"},
{(const void*)w4200, "order.js:12 function"},
{(const void*)w4272, "builder.js:104 function"},
{(const void*)f4307, "builder.js:16 dreamFor"},
{(const void*)w4407, "career.js:329 function"},
{(const void*)w4432, "career.js:383 function"},
{(const void*)f4450, "career.js:429 mk"},
{(const void*)f4536, "career.js:793 endWeek"},
{(const void*)w4555, "career.js:825 function"},
{(const void*)w4704, "shopunder.js:19 function"},
{(const void*)w4724, "shopunder.js:39 function"},
{(const void*)w4802, "shopollie.js:144 function"},
{(const void*)f4809, "shopollie.js:168 act3"}, {(const void*)w4809, "shopollie.js:168 act3"},
{(const void*)w4873, "shophome.js:55 function"},
{(const void*)w4899, "shophome.js:64 function"},
{(const void*)f4974, "shopshed.js:151 ribbonAt"},
{(const void*)f5107, "shopshed.js:300 filmOf"},
{(const void*)w5225, "shopacts.js:158 at"},
{(const void*)f5247, "shopvoice.js:21 at11"},
{(const void*)w5255, "shopdeal.js:9 function"},
{(const void*)w5319, "shopbig.js:34 function"},
{(const void*)w5360, "main.js:19 function"},
{(const void*)w5376, "main.js:90 function"},
{(const void*)w5397, "main.js:191 function"},
{(const void*)f5429, "main.js:469 hud"},
{(const void*)w5464, "report.js:17 function"},
{(const void*)w5472, "report.js:23 fault"},
{(const void*)w5500, "ready.js:7 built"},
{(const void*)w5711, "dials2.js:41 live"},
{(const void*)w5746, "dials2.js:143 max"},
{(const void*)w5759, "dials2.js:175 function"},
{(const void*)w5865, "dials2.js:428 function"},
{(const void*)w5895, "dials.js:63 line"},
{(const void*)w5897, "dials.js:65 box"},
{(const void*)w5991, "dials.js:272 live"},
{(const void*)f5994, "dials.js:276 side7"},
{(const void*)w6019, "dials.js:334 X"},
{(const void*)w6053, "dials.js:369 function"},
{(const void*)f6090, "dials.js:406 col"},
{(const void*)w6208, "water.js:64 function"},
{(const void*)w6254, "germanyview.js:87 ground"},
{(const void*)w6339, "germanydom.js:58 squares"},
{(const void*)w6373, "alpsview.js:33 function"},
{(const void*)w6438, "alpsview.js:131 haydry"},
{(const void*)w6582, "germanyland.js:36 saw"},
{(const void*)w6590, "germanyland.js:44 glass"},
{(const void*)w6957, "roadhand.js:10 function"},
{(const void*)w6963, "roadhand.js:16 wrong"},
{(const void*)w6964, "roadhand.js:18 rail"},
{(const void*)w6981, "roadhand.js:60 soft"},
{(const void*)w7041, "massif.js:17 isMassif"},
{(const void*)w7169, "figure.js:134 torque"},
{(const void*)w7195, "fauna.js:119 function"},
{(const void*)w7252, "roadside.js:58 runs"},
{(const void*)g7340, "stationroom.js:62 guest"}, {(const void*)w7340, "stationroom.js:62 guest"},
{(const void*)w7416, "stationlocal.js:5 steps"},
{(const void*)w7578, "stationway.js:47 deepIn"},
{(const void*)w7754, "stationlife.js:242 wheel2"},
{(const void*)w7769, "stationlife.js:255 chair"},
{(const void*)w7841, "africabeasts.js:78 ready3"},
{(const void*)w7860, "roadherd.js:40 soon2"},
{(const void*)w8042, "roadage.js:85 marks"},
{(const void*)w8073, "roadage.js:124 function"},
{(const void*)w8110, "cloudpaint.js:10 perlin"},
{(const void*)f8231, "weather.js:137 edge5"},
{(const void*)w8332, "weatherview.js:32 begin"},
{(const void*)w8357, "weatherview.js:83 function"},
{(const void*)w8399, "light.js:21 tintOf"},
{(const void*)w8444, "roadview.js:39 function"},
{(const void*)w8596, "alpsvillage.js:26 function"},
{(const void*)f8612, "alpsvillage.js:67 H5"},
{(const void*)w8622, "alpsvillage.js:82 function"},
{(const void*)w8658, "alpsland.js:34 function"},
{(const void*)w8722, "alpslittles.js:38 function"},
{(const void*)w8750, "alpslittles.js:83 snowcat"},
{(const void*)w8793, "nevadaview.js:12 area"},
{(const void*)w8794, "nevadaview.js:13 lines"},
{(const void*)w8826, "nevadaview.js:39 function"},
{(const void*)f8886, "nevadaview.js:252 thick"},
{(const void*)w9004, "nevadaland.js:139 function"},
{(const void*)w9090, "nevadasights.js:22 function"},
{(const void*)w9131, "nevadasights.js:73 stripmall"},
{(const void*)w9203, "nevadasights.js:155 function"},
{(const void*)w9218, "nevadalittles.js:9 function"},
{(const void*)w9297, "nevadalittles.js:106 boattrailer"},
{(const void*)w9359, "nevadalittles.js:178 cropduster"},
{(const void*)f9401, "nevadacity.js:65 dep"},
{(const void*)f9417, "nevadacity.js:101 wing2"},
{(const void*)w9493, "africaplants.js:32 sausage"},
{(const void*)w9507, "africaplants.js:32 tuft"},
{(const void*)w9596, "africalittles.js:67 donkeycart"},
{(const void*)w9621, "africalittles.js:89 bigfive"},
{(const void*)w9679, "africaview.js:47 church"},
{(const void*)f9733, "stalls.js:9 X"},
{(const void*)w9763, "africamarket.js:6 buyers"},
{(const void*)w9909, "asiaview.js:233 buddha"},
{(const void*)w9996, "asiaview.js:418 function"},
{(const void*)w10021, "asiaplaces.js:84 silk"},
{(const void*)f10064, "asiaplaces.js:197 r"},
{(const void*)w10197, "africaplaces.js:178 function"},
{(const void*)w10232, "africaplaces.js:227 function"},
{(const void*)w10253, "africa.js:20 stream2"},
{(const void*)w10262, "africa.js:32 byNorth"},
{(const void*)w10403, "asia.js:50 ground"},
{(const void*)w10414, "asia.js:91 species"},
{(const void*)w10543, "floridaview.js:226 function"},
{(const void*)w10553, "floridaview.js:238 icecream"},
{(const void*)f10753, "floridaplaces.js:240 t"},
{(const void*)w10767, "floridaplaces.js:256 canoes"},
{(const void*)w10812, "floridacity.js:23 back2"},
{(const void*)w11073, "moontown.js:104 basket"},
{(const void*)w11119, "mooncity.js:65 function"},
{(const void*)w11153, "mooncity.js:240 s"},
{(const void*)w11173, "moonlockview.js:8 soft5"},
{(const void*)w11186, "moonlockview.js:21 stage"},
{(const void*)w11236, "moonsights.js:22 iceworks"},
{(const void*)w11341, "dreamview.js:144 oldrover"},
{(const void*)w11410, "japankit.js:50 plate2"},
{(const void*)w11611, "japanplaces.js:82 gassho"},
{(const void*)w11631, "japanlittles.js:4 P27"},
{(const void*)w11778, "japanview.js:7 function"},
{(const void*)w11833, "japan.js:130 function"},
{(const void*)w11838, "track.js:14 at"},
{(const void*)w12094, "moon.js:100 function"},
{(const void*)w12199, "moon.js:150 function"},
{(const void*)w12272, "form3.js:7 area4"},
{(const void*)w12295, "form3.js:90 put"},
{(const void*)w12368, "scene.js:9 mixc6"},
{(const void*)w12403, "scene.js:66 frost"},
{(const void*)w12455, "scene.js:101 R02"},
{(const void*)w12549, "scene.js:213 function"},
{(const void*)w12599, "sky.js:61 draw"},
{(const void*)f12605, "sky.js:67 up6"},
{(const void*)w12610, "pen.js:13 mix7"},
{(const void*)w12620, "pen.js:23 l"},
{(const void*)w12638, "skin.js:8 round8"},
{(const void*)w12774, "traffic.js:260 nose"},
{(const void*)w12814, "traffic.js:309 nose"},
{(const void*)w12913, "traffic.js:493 L2"},
{(const void*)w12952, "traffic.js:561 front"},
{(const void*)w12969, "traffic.js:600 function"},
{(const void*)w12990, "traffic.js:630 beacon2"},
{(const void*)w13025, "traffic.js:667 back"},
{(const void*)w13027, "traffic.js:669 first"},
{(const void*)w13072, "eight.js:251 front"},
{(const void*)w13132, "young.js:14 ov2"},
{(const void*)w13153, "young.js:34 function"},
{(const void*)w13156, "young.js:37 hat2"},
{(const void*)w13200, "young.js:490 draw"},
{(const void*)w13302, "street.js:544 draw"},
{(const void*)w13306, "icons.js:4 hull5"},
{(const void*)w13318, "icons.js:17 one6"},
{(const void*)w13397, "cars3.js:81 bonnet"},
{(const void*)w13409, "cars3.js:181 front"},
{(const void*)w13426, "cars3.js:337 rear"},
{(const void*)w13482, "cars2.js:429 dash"},
{(const void*)w13595, "maker.js:14 constructor"},
{(const void*)w13748, "others.js:40 function"},
{(const void*)f13780, "fall.js:36 h4"},
{(const void*)w13798, "view.js:18 function"},
{(const void*)w13816, "view.js:61 function"},
{(const void*)w13999, "room.js:45 gap"},
{(const void*)w14007, "room.js:48 sh2"},
{(const void*)w14108, "cab.js:4 clamp12"},
{(const void*)w14121, "cab.js:18 state"},
{(const void*)w14126, "cab.js:22 foot5"},
{(const void*)w14139, "cab.js:46 function"},
{(const void*)w14151, "glass.js:17 draw"},
{(const void*)w14198, "shopthings.js:1 compressor"},
{(const void*)w14208, "shopthings.js:1 gearbox"},
{(const void*)w14295, "shopthings.js:100 bench"},
{(const void*)w14322, "shopthings.js:121 function"},
{(const void*)w14364, "shopwrecks.js:67 blown"},
{(const void*)f14390, "shopwrecks.js:105 at11"},
{(const void*)w14461, "scene.js:199 fy"},
{(const void*)w14553, "scene.js:587 panelled"},
{(const void*)w14741, "garage.js:33 at11"},
{(const void*)w14763, "garage.js:64 function"},
{(const void*)w14955, "surroundlife.js:64 function"},
{(const void*)w15016, "surroundlife.js:128 function"},
{(const void*)w15109, "surroundlife.js:210 function"},
{(const void*)w15142, "surround.js:50 function"},
{(const void*)w15194, "surround.js:104 function"},
{(const void*)w15408, "station.js:142 function"},
{(const void*)f15584, "stage.js:98 R3"},
{(const void*)w15698, "tour.js:43 function"},
{(const void*)w15779, "pad.js:18 get"},
{(const void*)w15801, "pad.js:49 menu"},
{(const void*)w15804, "pad.js:54 function"},
{(const void*)w15849, "career.js:105 whose"},
{(const void*)w15886, "career.js:221 setting"},
{(const void*)w15901, "career.js:254 isRival"},
{(const void*)w16067, "career.js:521 order"},
{(const void*)w16070, "career.js:523 sell"},
{(const void*)w16091, "career.js:545 runin"},
{(const void*)w16179, "career.js:839 shortly"},
{(const void*)w16211, "career.js:882 event"},
{(const void*)w16231, "career.js:910 function"},
{(const void*)w16261, "career.js:920 function"},
{(const void*)w16305, "career.js:949 function"},
{(const void*)w16339, "careerrun.js:35 drive"},
{(const void*)w16413, "shoprudy.js:67 function"},
{(const void*)w16496, "shopway.js:13 strokes"},
{(const void*)w16540, "shopollie.js:1 stove"},
{(const void*)w16549, "shopunder.js:8 function"},
{(const void*)w16581, "shopollie.js:77 function"},
{(const void*)w16637, "shopollie.js:118 lidAt"},
{(const void*)w16643, "shopollie.js:126 answer"},
{(const void*)w16664, "shopollie.js:178 function"},
{(const void*)w17019, "shopshed.js:113 brought"},
{(const void*)w17061, "shoppaint.js:6 close2"},
{(const void*)f17135, "shoplife.js:28 far6"},
{(const void*)w17171, "shoplife.js:38 function"},
{(const void*)w17172, "shoplife.js:38 at"},
{(const void*)w17173, "shoplife.js:38 function"},
{(const void*)w17200, "shoplife.js:48 function"},
{(const void*)w17283, "shopsound.js:33 function"},
{(const void*)w17354, "shop.js:62 see"},
{(const void*)w17398, "shop.js:108 smoke"},
{(const void*)w17402, "shop.js:112 function"},
{(const void*)w17505, "shopdeal.js:105 haggle"},
{(const void*)w17707, "firstevening.js:79 function"},
{(const void*)w17732, "firstevening.js:143 function"},
{(const void*)w17777, "firstevening.js:184 function"},
{(const void*)w17890, "lastweek.js:87 function"},
{(const void*)w17929, "weekcard.js:63 live"},
{(const void*)w18026, "weekcard.js:139 back"},
{(const void*)w18039, "weekcard.js:143 function"},
{(const void*)w18144, "careerview.js:70 count"},
{(const void*)w18146, "careerview.js:70 function"},
{(const void*)w18231, "careerview.js:183 function"},
{(const void*)w18412, "main.js:237 function"},
{(const void*)w18457, "main.js:288 function"},
{(const void*)w18604, "main.js:418 inMenu"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
